#include "game.hpp"
// q2 9111
Value f10(double i_8607, double k_8608, Value s2_8591) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8591) * 17.0) + i_8607)), Value(k_8608)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// front 12104
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9360 = c.fn->held_()[0]; const Value low9_9364 = c.fn->held_()[1]; const Value s2_9361 = c.fn->held_()[2];  Value P15_9368 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9360, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9360, NM(174), SITE(617)); })); t1299.next();) { Value t_9369 = t1299.now();
(void)({ const Value t1301 = P15_9368; ({ Arr* t1302 = array(1); spread(t1302, t_9369); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9360, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9360, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9368, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9360, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9360, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9360, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9360, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9360, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9364) - 8.0)); }), ({ const Value t1309 = get(q2_9360, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9360; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9368, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9368; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9361}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9360, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9368, ({ const Value t1319[] = {s2_9361}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9360, P15_9368}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9368, s2_9361, ({ const Value t1320 = get(q2_9360, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9360; ({ const Value t1322[] = {P15_9368}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9360, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9368); spread(t1323, ({ const Value t1324 = get(q2_9360, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9360, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9360, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9368; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9361}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9360; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9368, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// function 23446
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10325 = c.fn->held_()[0];  Value t_10361 = c[0]; 
if (equal(element(t_10361, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10361; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10368 = element(t3360, 0.0); Value R6_10369 = element(t3360, 1.0); Value a2_10370 = element(t3360, 2.0); Value b_10371 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10372 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10373 = t3362; Value c3_10374 = element(ax2_10325, (equal(n3_10368, TX(250)) ? (num(lengthOf(ax2_10325, SITE(1698))) - 1.0) : (equal(n3_10368, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10374, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10372)); })), Value(({ double t3364 = (num(get(c3_10374, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10373)); })), Value(num(R6_10369)), Value(num(a2_10370)), Value(num(b_10371))});
}
}
Value e_10362 = ({ const Value t3365 = t_10361; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10363 = ({ const Value t3367 = t_10361; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10364 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10361; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10362, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10363; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10362, Value(0.0), 1) ? ({ const Value t3374 = t_10361; ({ const Value t3375[] = {Value(0.0), e_10362}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10364) ? ({ const Value t3376 = t_10361; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10361))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10365 = element(t3378, 0.0); Value y_10366 = element(t3378, 1.0); Value r4_10367 = element(t3378, 2.0);
return made(SHAPE(32), {x_10365, y_10366, r4_10367, on14_10363, Value((less(e_10362, Value(0.0), 1) ? num(({ const Value t3379 = t_10361; ({ const Value t3380[] = {add(e_10362, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10364; truthy(t3381) ? t3381 : Value(less(r4_10367, Value(0.0), 1)); })});
}
// windows 23549
Value f250(Value p_10425, Value q2_10426, Value spec2_10427, Value bare6_10428) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10427; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10429 = element(t3462, 0.0); Value b_10430 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10429; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10431 = element(t3467, 0.0); Value sp_10432 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10431; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10433 = element(t3472, 0.0); Value r0_10434 = element(t3472, 1.0); Value r12_10435 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10436 = t3473; Value S44_10437 = ({ const Value t3474 = sp_10432; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10438 = Value(array());
{ double i_10454 = 0.0;
for (; less(Value(i_10454), n3_10433, 0); (i_10454 = (i_10454 + 1.0))) {
for (Walk t3477(S44_10437); t3477.next();) { Value s2_10455 = t3477.now();
(void)({ const Value t3478 = L5_10438; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10455); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10454; add(Value(t3481), get(s2_10455, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10433)); (t3483 + ((num(turn8_10436) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10438; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10438, r12_10435, p_10425, q2_10426, r0_10434}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10428)) {
return undefined;
}
(void)({ const Value t3486 = p_10425; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10425; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10443 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10430; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10506 = 0.0;
for (; ({ double t3499 = i_10506; less(Value(t3499), lengthOf(o_10443, SITE(1808)), 0); }); (void)(i_10506 = (i_10506 + 3.0))) {
{ double j_10507 = 0.0;
for (; ({ double t3501 = j_10507; less(Value(t3501), element(o_10443, i_10506), 0); }); (j_10507 = (j_10507 + 1.0))) {
{
double t_10508 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10507 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10443, i_10506))); }); (t3504 + ((num(turn8_10436) * G.TAU6_678) / 360.0)); }); double x_10509 = (num(element(o_10443, (i_10506 + 1.0))) * std::cos(t_10508)); double y_10510 = (num(element(o_10443, (i_10506 + 1.0))) * std::sin(t_10508));
(void)({ const Value t3505 = p_10425; ({ const Value t3506[] = {add(Value(x_10509), element(o_10443, (i_10506 + 2.0))), Value(y_10510)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10425; ({ const Value t3508[] = {Value(x_10509), Value(y_10510), element(o_10443, (i_10506 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// m3 23894
Value f283(Value s2_10675, Value ax2_10667) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10675, ax2_10667}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// kits 24354
Value f328(Value L5_10917, Value lv_10735, bool tiny_10746, Value o_10727, double fin2_10737, double fin_10736, bool bare6_10738, double W9_10747, Value ink2_10741, Value ctx_10722, Value P15_10739, Value fill_10742, Value base11_10750, Value d_10729, Value tone3_10740, Value p_10730, Value inked2_10779, double u_10748, Value grey2_10761, Value edge7_10755, Value sun_10744, Value lum2_10743, Value topL_10753, Value footL_10754, Value rgb12_10760, Value night11_10777) { Globals& G = *now_; 
if (!truthy(L5_10917)) {
return undefined;
}
for (Walk t4725(L5_10917); t4725.next();) { Value q2_10918 = t4725.now();
{
if (truthy(({ const Value t4731 = ({ const Value t4729 = ({ const bool t4727 = less(get(q2_10918, NM(429), SITE(2716)), lv_10735, 1); t4727 ? Value(t4727) : ({ const bool t4726 = tiny_10746; !t4726 ? Value(t4726) : get(q2_10918, NM(429), SITE(2717)); }); }); truthy(t4729) ? t4729 : ({ const Value t4728 = get(o_10727, NM(430), SITE(2718)); !truthy(t4728) ? t4728 : get(q2_10918, NM(366), SITE(2719)); }); }); truthy(t4731) ? t4731 : ({ const Value t4730 = get(o_10727, NM(431), SITE(2720)); !truthy(t4730) ? t4730 : get(q2_10918, NM(432), SITE(2721)); }); }))) {
continue;
}
double al_10919 = (equal(get(q2_10918, NM(429), SITE(2723)), Value(2.0)) ? fin2_10737 : (truthy(get(q2_10918, NM(429), SITE(2722))) ? fin_10736 : 1.0));
if ((al_10919 <= 0.0)) {
continue;
}
if (bare6_10738) {
{
(void)f303(Value((W9_10747 * 0.8)), Value(0.8), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4732 = ink2_10741; set(ctx_10722, NM(289), t4732, SITE(2724)); t4732; });
(void)({ const Value t4733 = ctx_10722; ({ const Value t4734[] = {get(q2_10918, NM(124), SITE(2725))}; invoke(t4733, NM(291), SITE(2726), t4734, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_10918, NM(4), SITE(2727)))) {
{
if (!truthy(P15_10739)) {
{
if (!truthy(({ const Value t4735 = regex(TX(390), ""); ({ const Value t4736[] = {get(q2_10918, NM(364), SITE(2728))}; invoke(t4735, NM(72), SITE(2729), t4736, uint32_t(1)); }); }))) {
(void)f304(get(q2_10918, NM(124), SITE(2730)), fill_10742, Value((W9_10747 * 0.7)), Value((0.6 * al_10919)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}
continue;
}
}
if (equal(get(q2_10918, NM(364), SITE(2731)), TX(304))) {
{
(void)f319(get(q2_10918, NM(124), SITE(2732)), (W9_10747 * 0.8), (0.9 * al_10919), undefined, P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760);
continue;
}
}
if (equal(get(q2_10918, NM(364), SITE(2733)), TX(198))) {
{
(void)({ const double t4737 = (num(base11_10750) * al_10919); set(ctx_10722, NM(30), Value(t4737), SITE(2734)); t4737; });
(void)({ const Value t4738 = TX(391); set(ctx_10722, NM(27), t4738, SITE(2735)); t4738; });
(void)({ const Value t4739 = ctx_10722; ({ const Value t4740[] = {get(q2_10918, NM(124), SITE(2736))}; invoke(t4739, NM(204), SITE(2737), t4740, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t4742 = ({ const bool t4741 = equal(element(get(q2_10918, NM(364), SITE(2738)), 0.0), TX(392)); !t4741 ? Value(t4741) : get(o_10727, NM(233), SITE(2739)); }); !truthy(t4742) ? t4742 : get(d_10729, NM(189), SITE(2740)); }))) {
{
(void)({ const Value t4743 = ctx_10722; invoke(t4743, NM(35), SITE(2741), nullptr, uint32_t(0)); });
(void)({ const Value t4744 = base11_10750; set(ctx_10722, NM(30), t4744, SITE(2742)); t4744; });
(void)({ const Value t4748 = ({ const Value t4745[] = {({ const Value t4746 = get(q2_10918, NM(364), SITE(2743)); ({ const Value t4747[] = {Value(1.0)}; invoke(t4746, NM(74), SITE(2744), t4747, uint32_t(1)); }); })}; call(tone3_10740, undefined, t4745, uint32_t(1)); }); set(ctx_10722, NM(27), t4748, SITE(2745)); t4748; });
(void)({ const Value t4749 = ctx_10722; ({ const Value t4750[] = {get(q2_10918, NM(124), SITE(2746))}; invoke(t4749, NM(204), SITE(2747), t4750, uint32_t(1)); }); });
(void)({ const Value t4751 = ctx_10722; ({ const Value t4752[] = {get(q2_10918, NM(124), SITE(2748))}; invoke(t4751, NM(121), SITE(2749), t4752, uint32_t(1)); }); });
Value m3_10924 = ({ Value t4753 = get(p_10730, NM(143), SITE(2750)); f183(t4753, d_10729, Jmin(3.0, (1500.0 / num(get(d_10729, NM(85), SITE(2751))))), undefined, MISSING); });
if (truthy(m3_10924)) {
(void)f315(m3_10924, 1.0, ctx_10722, base11_10750, o_10727, P15_10739, sun_10744, lum2_10743);
}
(void)({ const Value t4754 = ctx_10722; invoke(t4754, NM(40), SITE(2752), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_10918, NM(364), SITE(2753)), 0.0), TX(392))) {
{
(void)({ Value t4758 = get(q2_10918, NM(124), SITE(2754)); f319(t4758, (W9_10747 * 0.5), (0.35 * al_10919), ({ const Value t4755[] = {({ const Value t4756 = get(q2_10918, NM(364), SITE(2755)); ({ const Value t4757[] = {Value(1.0)}; invoke(t4756, NM(74), SITE(2756), t4757, uint32_t(1)); }); })}; call(tone3_10740, undefined, t4755, uint32_t(1)); }), P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760); });
continue;
}
}
if (equal(get(q2_10918, NM(364), SITE(2757)), TX(393))) {
{
if (truthy(get(P15_10739, NM(433), SITE(2758)))) {
(void)({ Value t4760 = get(q2_10918, NM(124), SITE(2759)); f319(t4760, (W9_10747 * 0.8), (0.9 * al_10919), ({ const Value t4759[] = {get(P15_10739, NM(433), SITE(2760))}; call(tone3_10740, undefined, t4759, uint32_t(1)); }), P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760); });
}
continue;
}
}
if (equal(get(q2_10918, NM(364), SITE(2761)), TX(394))) {
{
(void)({ Value t4763 = get(q2_10918, NM(124), SITE(2762)); f319(t4763, (W9_10747 * 0.8), (0.9 * al_10919), ({ const Value t4761[] = {({ const Value t4762 = get(P15_10739, NM(328), SITE(2763)); truthy(t4762) ? t4762 : TX(395); })}; call(tone3_10740, undefined, t4761, uint32_t(1)); }), P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760); });
continue;
}
}
(void)({ const double t4765 = ({ double t4764 = (num(base11_10750) * al_10919); (t4764 * (equal(get(q2_10918, NM(364), SITE(2765)), TX(396)) ? 0.62 : (equal(get(q2_10918, NM(364), SITE(2764)), TX(118)) ? 0.34 : 1.0))); }); set(ctx_10722, NM(30), Value(t4765), SITE(2766)); t4765; });
(void)({ const Value t4766 = f326(get(q2_10918, NM(364), SITE(2767)), q2_10918, night11_10777, ctx_10722, tone3_10740); set(ctx_10722, NM(27), t4766, SITE(2768)); t4766; });
(void)({ const Value t4767 = ctx_10722; ({ const Value t4768[] = {get(q2_10918, NM(124), SITE(2769))}; invoke(t4767, NM(204), SITE(2770), t4768, uint32_t(1)); }); });
(void)({ double t4769 = (W9_10747 * (equal(get(q2_10918, NM(429), SITE(2771)), Value(2.0)) ? 0.5 : 0.65)); f303(Value(t4769), Value(((equal(get(q2_10918, NM(429), SITE(2772)), Value(2.0)) ? 0.6 : 0.8) * al_10919)), u_10748, ctx_10722, base11_10750); });
(void)({ const Value t4772 = (truthy(({ const Value t4770 = regex(TX(398), ""); ({ const Value t4771[] = {get(q2_10918, NM(364), SITE(2773))}; invoke(t4770, NM(72), SITE(2774), t4771, uint32_t(1)); }); })) ? inked2_10779 : TX(397)); set(ctx_10722, NM(289), t4772, SITE(2775)); t4772; });
(void)({ const Value t4773 = ctx_10722; ({ const Value t4774[] = {get(q2_10918, NM(124), SITE(2776))}; invoke(t4773, NM(291), SITE(2777), t4774, uint32_t(1)); }); });
continue;
}
}
if (equal(get(q2_10918, NM(364), SITE(2778)), TX(198))) {
{
if (truthy(P15_10739)) {
{
(void)({ const double t4775 = (num(base11_10750) * al_10919); set(ctx_10722, NM(30), Value(t4775), SITE(2779)); t4775; });
(void)({ const Value t4776 = TX(241); set(ctx_10722, NM(325), t4776, SITE(2780)); t4776; });
(void)({ const Value t4777 = TX(399); set(ctx_10722, NM(289), t4777, SITE(2781)); t4777; });
(void)({ const Value t4778 = get(q2_10918, NM(4), SITE(2782)); set(ctx_10722, NM(290), t4778, SITE(2783)); t4778; });
(void)({ const Value t4779 = ctx_10722; ({ const Value t4780[] = {get(q2_10918, NM(124), SITE(2784))}; invoke(t4779, NM(291), SITE(2785), t4780, uint32_t(1)); }); });
(void)({ const Value t4781 = TX(225); set(ctx_10722, NM(325), t4781, SITE(2786)); t4781; });
}
}
continue;
}
}
double px4_10920 = (num(get(q2_10918, NM(4), SITE(2787))) * u_10748); Value dark5_10921 = ({ const Value t4782 = regex(TX(398), ""); ({ const Value t4783[] = {get(q2_10918, NM(364), SITE(2788))}; invoke(t4782, NM(72), SITE(2789), t4783, uint32_t(1)); }); }); Value T6_10922 = ({ const Value t4793 = ({ Value t4785; t4785 = ({ const Value t4787 = ({ Value t4786 = G.STUFF_691; element(t4786, get(q2_10918, NM(364), SITE(2790))); }); if (t4787.none()) goto L4784; element(t4787, 1.0); }); L4784: t4785; }); truthy(t4793) ? t4793 : (equal(get(q2_10918, NM(364), SITE(2797)), TX(304)) ? (truthy(P15_10739) ? listed({({ const Value t4788[] = {get(P15_10739, NM(186), SITE(2791)), TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4788, uint32_t(3)); }), ({ const Value t4789[] = {get(P15_10739, NM(186), SITE(2792)), TX(365), Value(0.12)}; call(G.mix4_712, undefined, t4789, uint32_t(3)); }), ({ const Value t4790[] = {get(P15_10739, NM(186), SITE(2793)), TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4790, uint32_t(3)); })}) : null) : listed({({ const Value t4791[] = {get(q2_10918, NM(364), SITE(2794)), TX(365), Value(0.5)}; call(G.mix4_712, undefined, t4791, uint32_t(3)); }), get(q2_10918, NM(364), SITE(2795)), ({ const Value t4792[] = {get(q2_10918, NM(364), SITE(2796)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4792, uint32_t(3)); })})); });
(void)({ const Value t4794 = (truthy(get(q2_10918, NM(15), SITE(2798))) ? TX(225) : TX(241)); set(ctx_10722, NM(325), t4794, SITE(2799)); t4794; });
(void)({ const double t4795 = (num(base11_10750) * al_10919); set(ctx_10722, NM(30), Value(t4795), SITE(2800)); t4795; });
if (!truthy(P15_10739)) {
{
if ((px4_10920 > 2.2)) {
{
(void)({ const Value t4796 = ink2_10741; set(ctx_10722, NM(289), t4796, SITE(2801)); t4796; });
(void)({ const Value t4797 = get(q2_10918, NM(4), SITE(2802)); set(ctx_10722, NM(290), t4797, SITE(2803)); t4797; });
(void)({ const Value t4798 = ctx_10722; ({ const Value t4799[] = {get(q2_10918, NM(124), SITE(2804))}; invoke(t4798, NM(291), SITE(2805), t4799, uint32_t(1)); }); });
(void)({ const Value t4800 = fill_10742; set(ctx_10722, NM(289), t4800, SITE(2806)); t4800; });
(void)({ const double t4801 = (num(get(q2_10918, NM(4), SITE(2807))) - (1.2 / u_10748)); set(ctx_10722, NM(290), Value(t4801), SITE(2808)); t4801; });
(void)({ const Value t4802 = ctx_10722; ({ const Value t4803[] = {get(q2_10918, NM(124), SITE(2809))}; invoke(t4802, NM(291), SITE(2810), t4803, uint32_t(1)); }); });
}
} else {
{
(void)f303(Value(0.8), Value((0.6 * al_10919)), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4804 = ink2_10741; set(ctx_10722, NM(289), t4804, SITE(2811)); t4804; });
(void)({ const Value t4805 = ctx_10722; ({ const Value t4806[] = {get(q2_10918, NM(124), SITE(2812))}; invoke(t4805, NM(291), SITE(2813), t4806, uint32_t(1)); }); });
}
}
(void)({ const Value t4807 = TX(225); set(ctx_10722, NM(325), t4807, SITE(2814)); t4807; });
continue;
}
}
if ((px4_10920 < 1.7)) {
{
(void)({ const Value t4809 = ({ const Value t4808[] = {element(T6_10922, 1.0)}; call(tone3_10740, undefined, t4808, uint32_t(1)); }); set(ctx_10722, NM(289), t4809, SITE(2815)); t4809; });
(void)({ const double t4810 = Jmax(num(get(q2_10918, NM(4), SITE(2816))), (0.55 / u_10748)); set(ctx_10722, NM(290), Value(t4810), SITE(2817)); t4810; });
(void)({ const Value t4811 = ctx_10722; ({ const Value t4812[] = {get(q2_10918, NM(124), SITE(2818))}; invoke(t4811, NM(291), SITE(2819), t4812, uint32_t(1)); }); });
(void)({ const Value t4813 = TX(225); set(ctx_10722, NM(325), t4813, SITE(2820)); t4813; });
continue;
}
}
(void)({ const Value t4815 = (truthy(dark5_10921) ? inked2_10779 : ({ const Value t4814[] = {TX(362)}; call(tone3_10740, undefined, t4814, uint32_t(1)); })); set(ctx_10722, NM(289), t4815, SITE(2821)); t4815; });
(void)({ const Value t4816 = add(get(q2_10918, NM(4), SITE(2822)), Value(Jmin(0.5, (0.9 / u_10748)))); set(ctx_10722, NM(290), t4816, SITE(2823)); t4816; });
(void)({ const Value t4817 = ctx_10722; ({ const Value t4818[] = {get(q2_10918, NM(124), SITE(2824))}; invoke(t4817, NM(291), SITE(2825), t4818, uint32_t(1)); }); });
(void)({ const Value t4820 = ({ const Value t4819[] = {element(T6_10922, 0.0)}; call(tone3_10740, undefined, t4819, uint32_t(1)); }); set(ctx_10722, NM(289), t4820, SITE(2826)); t4820; });
(void)({ const Value t4821 = get(q2_10918, NM(4), SITE(2827)); set(ctx_10722, NM(290), t4821, SITE(2828)); t4821; });
(void)({ const Value t4822 = ctx_10722; ({ const Value t4823[] = {get(q2_10918, NM(124), SITE(2829))}; invoke(t4822, NM(291), SITE(2830), t4823, uint32_t(1)); }); });
double h4_10923 = (num(get(q2_10918, NM(4), SITE(2831))) * 0.13);
(void)({ const Value t4824 = ctx_10722; invoke(t4824, NM(35), SITE(2832), nullptr, uint32_t(0)); });
(void)({ const Value t4825 = ctx_10722; ({ const Value t4826[] = {Value((num(element(get(q2_10918, NM(126), SITE(2833)), 0.0)) * h4_10923)), Value((num(element(get(q2_10918, NM(126), SITE(2834)), 1.0)) * h4_10923))}; invoke(t4825, NM(187), SITE(2835), t4826, uint32_t(2)); }); });
(void)({ const Value t4828 = ({ const Value t4827[] = {element(T6_10922, 1.0)}; call(tone3_10740, undefined, t4827, uint32_t(1)); }); set(ctx_10722, NM(289), t4828, SITE(2836)); t4828; });
(void)({ const double t4829 = (num(get(q2_10918, NM(4), SITE(2837))) * 0.66); set(ctx_10722, NM(290), Value(t4829), SITE(2838)); t4829; });
(void)({ const Value t4830 = ctx_10722; ({ const Value t4831[] = {get(q2_10918, NM(124), SITE(2839))}; invoke(t4830, NM(291), SITE(2840), t4831, uint32_t(1)); }); });
if ((px4_10920 > 3.0)) {
{
(void)({ const Value t4832 = ctx_10722; ({ const Value t4833[] = {Value(((num(element(get(q2_10918, NM(126), SITE(2841)), 0.0)) * h4_10923) * 0.7)), Value(((num(element(get(q2_10918, NM(126), SITE(2842)), 1.0)) * h4_10923) * 0.7))}; invoke(t4832, NM(187), SITE(2843), t4833, uint32_t(2)); }); });
(void)({ const Value t4835 = ({ const Value t4834[] = {element(T6_10922, 2.0)}; call(tone3_10740, undefined, t4834, uint32_t(1)); }); set(ctx_10722, NM(289), t4835, SITE(2844)); t4835; });
(void)({ const double t4836 = (num(get(q2_10918, NM(4), SITE(2845))) * 0.24); set(ctx_10722, NM(290), Value(t4836), SITE(2846)); t4836; });
(void)({ const Value t4837 = ctx_10722; ({ const Value t4838[] = {get(q2_10918, NM(124), SITE(2847))}; invoke(t4837, NM(291), SITE(2848), t4838, uint32_t(1)); }); });
}
}
(void)({ const Value t4839 = ctx_10722; invoke(t4839, NM(40), SITE(2849), nullptr, uint32_t(0)); });
(void)({ const Value t4840 = TX(225); set(ctx_10722, NM(325), t4840, SITE(2850)); t4840; });
}
}
return undefined;
}
// trend 48630
Value w675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13578 = c.fn->held_()[0]; const Value Ha_13507 = c.fn->held_()[1]; const double a2_13580 = num(c.fn->held_()[2]); const Value Hb_13508 = c.fn->held_()[3]; const Value L5_13506 = c.fn->held_()[4]; const double b_13581 = num(c.fn->held_()[5]);  Value x2_13583 = c[0]; 
return ({ Value t10432 = add(V5_13578, Value(({ double t10429 = (num(Ha_13507) - num(V5_13578)); (t10429 * (1.0 - num(({ const Value t10428[] = {x2_13583, Value(0.0), Value(a2_13580)}; call(G.ease_267, undefined, t10428, uint32_t(3)); })))); }))); add(t10432, Value(({ double t10431 = (num(Hb_13508) - num(V5_13578)); (t10431 * (1.0 - num(({ const Value t10430[] = {Value((num(L5_13506) - num(x2_13583))), Value(0.0), Value(b_13581)}; call(G.ease_267, undefined, t10430, uint32_t(3)); })))); }))); });
}
// function 48947
Value w723(const Call& c) { (void)c;     Value z_13784 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13784, 0.0)))), element(z_13784, 2.0)});
}
// function 48563
Value w749(const Call& c) { (void)c;     Value a2_13881 = c[0]; Value b_13882 = c[1]; 
return add(a2_13881, b_13882);
}
// each4 49165
Value f812(double a2_14063, Value b_14064, Value f3_14065, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
Value c2_14066 = f783(Value(a2_14063), here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469);
while (true) {
{
(void)({ const Value t11009[] = {c2_14066}; call(f3_14065, undefined, t11009, uint32_t(1)); });
if (less(get(c2_14066, NM(101), SITE(6927)), b_14064, 3)) {
break;
}
(void)(c2_14066 = f783(add(get(c2_14066, NM(101), SITE(6928)), Value(0.01)), here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469));
}
}
return undefined;
}
// area6 56888
Value f946(Value p_15253, Value col_15254, Value ink2_15255, Value c2_15162, bool big4_15175, Value line10_15172, double w_15169, Value got_15189) { if (missing(ink2_15255)) ink2_15255 = Value(true); 
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13471 = c2_15162; invoke(t13471, NM(119), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13472 = p_15253; ({ const Value t13473[] = {Value(function(w947, "", 2, {c2_15162}, 2))}; invoke(t13472, NM(21), SITE(8787), t13473, uint32_t(1)); }); });
(void)({ const Value t13474 = c2_15162; invoke(t13474, NM(277), SITE(8788), nullptr, uint32_t(0)); });
(void)({ const Value t13475 = col_15254; set(c2_15162, NM(27), t13475, SITE(8789)); t13475; });
(void)({ const Value t13476 = c2_15162; invoke(t13476, NM(204), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13477 = ink2_15255; !truthy(t13477) ? t13477 : Value(big4_15175); }))) {
{
(void)({ const Value t13478 = line10_15172; set(c2_15162, NM(289), t13478, SITE(8791)); t13478; });
(void)({ const double t13479 = (0.8 * w_15169); set(c2_15162, NM(290), Value(t13479), SITE(8792)); t13479; });
(void)({ const Value t13480 = c2_15162; invoke(t13480, NM(291), SITE(8793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w946(const Call& c) { (void)c; const Value c2_15162 = c.fn->held_()[0]; const bool big4_15175 = truthy(c.fn->held_()[1]); const Value line10_15172 = c.fn->held_()[2]; const double w_15169 = num(c.fn->held_()[3]); const Value got_15189 = c.fn->held_()[4]; return Value(f946(c[0], c[1], c[2], c2_15162, big4_15175, line10_15172, w_15169, got_15189)); }
// rod 57508
Value w1016(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14091 = listed({listed({Value((num(x_15338) - 0.3)), Value((num(y_15339) - 0.3))}), listed({add(x_15338, Value(0.5)), add(y_15339, Value(1.2))})}); f964(t14091, 0.018, ({ const Value t14090[] = {TX(849)}; call(tint4_15330, undefined, t14090, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// basket 57555
Value w1030(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value disc2_15334 = c.fn->held_()[4];   
(void)({ const Value t14144[] = {listed({listed({Value((num(x_15338) - 0.16)), add(y_15339, Value(0.04))}), listed({add(x_15338, Value(0.2)), add(y_15339, Value(0.04))}), listed({add(x_15338, Value(0.14)), Value((num(y_15339) - 0.14))}), listed({Value((num(x_15338) - 0.1)), Value((num(y_15339) - 0.14))})}), ({ const Value t14145[] = {TX(862)}; call(tint4_15330, undefined, t14145, uint32_t(1)); })}; call(area6_15333, undefined, t14144, uint32_t(2)); });
for (Walk t14146(listed({listed({Value((-0.08)), TX(863)}), listed({Value(0.02), TX(864)}), listed({Value(0.12), TX(865)})})); t14146.next();) { const Value t14147 = listOf(t14146.now()); Value a2_15388 = element(t14147, 0.0); Value q2_15389 = element(t14147, 1.0);
(void)({ const Value t14148[] = {add(x_15338, a2_15388), add(y_15339, Value(0.07)), Value(0.055), ({ const Value t14149[] = {q2_15389}; call(tint4_15330, undefined, t14149, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14148, uint32_t(5)); });
}
return undefined;
}
// function 63984
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17390 = c[0]; 
Value l_17391 = ({ const Value t20697[] = {S44_17390, listed({TX(1399), TX(1165), TX(1119), TX(1168)}), Value(3.0)}; call(G.group2_2133, undefined, t20697, uint32_t(3)); }); Value b_17392 = ({ const Value t20698 = S44_17390; ({ const Value t20699[] = {TX(1400), get(S44_17390, NM(7), SITE(13064)), Value((num(get(S44_17390, NM(493), SITE(13065))) - 0.1))}; invoke(t20698, NM(411), SITE(13066), t20699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20700 = S44_17390; ({ Arr* t20701 = array(1); spread(t20701, ({ const Value t20702 = l_17391; ({ const Value t20703[] = {Value(function(w1349, "", 2, {S44_17390}, 2))}; invoke(t20702, NM(16), SITE(13067), t20703, uint32_t(1)); }); })); const Value t20701r = invoke(t20700, NM(292), SITE(13068), t20701->a, uint32_t(t20701->n)); keep(t20701); t20701r; }); })});
double at19_17393 = 0.0;
{ double i_17396 = 0.0;
for (; (i_17396 < 9.0); (i_17396 = (i_17396 + 1.0))) {
{
double to2_17397 = Jmod(({ double t20707 = (at19_17393 + 1.0); (t20707 + (truthy(({ const Value t20705 = S44_17390; ({ const Value t20706[] = {Value(0.5)}; invoke(t20705, NM(124), SITE(13069), t20706, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17398 = element(l_17391, at19_17393); Value q2_17399 = element(l_17391, to2_17397);
(void)(co_await Each{({ const Value t20708 = p_17398; ({ const Value t20709[] = {({ Value t20711 = get(b_17392, NM(7), SITE(13070)); add(t20711, Value((({ Value t20710 = get(q2_17399, NM(7), SITE(13071)); less(t20710, get(p_17398, NM(7), SITE(13072)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17390, NM(493), SITE(13073)), made(SHAPE(281), {Value(true)})}; invoke(t20708, NM(1127), SITE(13074), t20709, uint32_t(3)); }); })});
(void)({ const double t20713 = (({ Value t20712 = get(q2_17399, NM(7), SITE(13075)); less(t20712, get(p_17398, NM(7), SITE(13076)), 1); }) ? 1.0 : (-1.0)); set(p_17398, NM(370), Value(t20713), SITE(13077)); t20713; });
(void)({ const Value t20714 = S44_17390; ({ const Value t20715[] = {TX(1400), Value((-20.0)), p_17398}; invoke(t20714, NM(1113), SITE(13078), t20715, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20716 = p_17398; ({ const Value t20717[] = {TX(1212), Value(0.5)}; invoke(t20716, NM(1131), SITE(13079), t20717, uint32_t(2)); }); })});
Value x02_17400 = get(b_17392, NM(7), SITE(13080));
double t_17401 = 0.0;
while ((t_17401 < 1.0)) {
{
(void)(t_17401 = ({ double t20718 = t_17401; (t20718 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20721 = add(x02_17400, Value(({ double t20720 = (({ Value t20719 = get(q2_17399, NM(7), SITE(13081)); (num(t20719) - (less(get(q2_17399, NM(7), SITE(13082)), x02_17400, 1) ? 0.4 : (-0.4))); }) - num(x02_17400)); (t20720 * Jmin(1.0, t_17401)); }))); set(b_17392, NM(7), t20721, SITE(13083)); t20721; });
(void)({ const double t20726 = Jmax(0.0, ({ double t20725 = ({ double t20724 = (num(({ const Value t20722 = S44_17390; ({ const Value t20723[] = {Value(0.9), Value(1.0)}; invoke(t20722, NM(126), SITE(13084), t20723, uint32_t(2)); }); })) * 2.2); (t20724 * t_17401); }); (t20725 * (1.0 - t_17401)); })); set(b_17392, NM(145), Value(t20726), SITE(13085)); t20726; });
}
}
(void)({ const double t20727 = 0.0; set(b_17392, NM(145), Value(t20727), SITE(13086)); t20727; });
(void)(at19_17393 = to2_17397);
if (truthy(({ const Value t20728 = S44_17390; ({ const Value t20729[] = {Value(0.12)}; invoke(t20728, NM(124), SITE(13087), t20729, uint32_t(1)); }); }))) {
{
(void)({ const Value t20730 = S44_17390; ({ const Value t20731[] = {TX(1236), Value((-18.0)), q2_17399}; invoke(t20730, NM(1113), SITE(13088), t20731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20732 = q2_17399; ({ const Value t20733[] = {TX(1236), Value(2.0)}; invoke(t20732, NM(1131), SITE(13089), t20733, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20734 = true; set(b_17392, NM(1135), Value(t20734), SITE(13090)); t20734; });
(void)(co_await Each{({ const Value t20735 = S44_17390; ({ Arr* t20736 = array(1); spread(t20736, ({ const Value t20737 = l_17391; ({ const Value t20738[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t20737, NM(16), SITE(13091), t20738, uint32_t(1)); }); })); const Value t20736r = invoke(t20735, NM(292), SITE(13092), t20736->a, uint32_t(t20736->n)); keep(t20736); t20736r; }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64056
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17422 = c[0]; 
Value l_17423 = ({ const Value t20846[] = {S44_17422, Value(function(w1365, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t20846, uint32_t(3)); });
(void)(co_await Each{({ const Value t20847 = S44_17422; ({ Arr* t20848 = array(1); spread(t20848, ({ const Value t20849 = l_17423; ({ const Value t20850[] = {Value(function(w1366, "", 2, {S44_17422}, 2))}; invoke(t20849, NM(16), SITE(13164), t20850, uint32_t(1)); }); })); const Value t20848r = invoke(t20847, NM(292), SITE(13165), t20848->a, uint32_t(t20848->n)); keep(t20848); t20848r; }); })});
(void)(co_await Each{({ const Value t20851 = element(l_17423, 0.0); ({ const Value t20852[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t20851, NM(1131), SITE(13166), t20852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20853 = element(l_17423, 1.0); ({ const Value t20854[] = {TX(925), Value(3.0)}; invoke(t20853, NM(1131), SITE(13167), t20854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20855 = S44_17422; ({ Arr* t20856 = array(1); spread(t20856, ({ const Value t20857 = l_17423; ({ const Value t20858[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20857, NM(16), SITE(13168), t20858, uint32_t(1)); }); })); const Value t20856r = invoke(t20855, NM(292), SITE(13169), t20856->a, uint32_t(t20856->n)); keep(t20856); t20856r; }); })});
(void)(co_await Each{({ const Value t20859 = S44_17422; ({ Arr* t20860 = array(1); spread(t20860, ({ const Value t20861 = l_17423; ({ const Value t20862[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20861, NM(16), SITE(13170), t20862, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(292), SITE(13171), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)(co_await Each{({ const Value t20863 = S44_17422; ({ Arr* t20864 = array(1); spread(t20864, ({ const Value t20865 = l_17423; ({ const Value t20866[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t20865, NM(16), SITE(13172), t20866, uint32_t(1)); }); })); const Value t20864r = invoke(t20863, NM(292), SITE(13173), t20864->a, uint32_t(t20864->n)); keep(t20864); t20864r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64358
Value w1415(const Call& c) { (void)c;     Value S45_17526 = c[0]; 
return ({ Obj* t21506 = object(5); copyInto(t21506, ({ const Value t21507 = S45_17526; ({ const Value t21508[] = {({ const Value t21509 = S45_17526; ({ const Value t21510[] = {TX(53), TX(1118)}; invoke(t21509, NM(1128), SITE(13616), t21510, uint32_t(2)); }); })}; invoke(t21507, NM(425), SITE(13617), t21508, uint32_t(1)); }); })); t21506->put(NM(286), Value(1.0)); t21506->put(NM(297), Value(2.0)); t21506->put(NM(469), TX(1462)); t21506->put(NM(462), Value(1.0)); Value{t21506}; });
}
// function 65446
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17884 = c.fn->held_()[0]; const Value i_17903 = c.fn->held_()[1]; const Value a2_17902 = c.fn->held_()[2]; const Value D11_17886 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24071 = S44_17884; ({ const Value t24072[] = {Value((num(i_17903) * 0.5))}; invoke(t24071, NM(1069), SITE(15333), t24072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24073 = a2_17902; ({ const Value t24074[] = {D11_17886, get(G.Z_2151, NM(621), SITE(15334)), made(SHAPE(281), {Value(true)})}; invoke(t24073, NM(1127), SITE(15335), t24074, uint32_t(3)); }); })});
if (truthy(get(get(S44_17884, NM(1083), SITE(15336)), NM(673), SITE(15337)))) {
(void)(co_await Each{({ const Value t24075 = a2_17902; ({ const Value t24076[] = {Value(({ Value t24077 = get(get(get(get(S44_17884, NM(1083), SITE(15338)), NM(673), SITE(15339)), NM(124), SITE(15340)), NM(1075), SITE(15341)); (num(t24077) - ((num(get(get(get(get(S44_17884, NM(1083), SITE(15342)), NM(673), SITE(15343)), NM(124), SITE(15344)), NM(103), SITE(15345))) * num(i_17903)) * 0.8)); })), Value(26.4), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t24075, NM(1127), SITE(15346), t24076, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65554
Value w1600(const Call& c) { (void)c;   Box* busy3_17889 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_17889->v, NM(1072), SITE(15384));
}
// function 65945
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17999 = c.fn->held_()[0]; const Value D11_17997 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25001 = a2_17999; ({ const Value t25002[] = {add(D11_17997, Value(0.4)), Value(25.6), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t25001, NM(1127), SITE(16008), t25002, uint32_t(3)); }); })});
(void)({ const double t25003 = (-1.0); set(a2_17999, NM(370), Value(t25003), SITE(16009)); t25003; });
(void)({ const Value t25005 = ({ const Value t25004 = TX(1382); set(a2_17999, NM(723), t25004, SITE(16010)); t25004; }); set(a2_17999, NM(361), t25005, SITE(16011)); t25005; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66423
static Sleeper g1685(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18131 = c[0]; 
Value a2_18132 = ({ const Value t25819 = S44_18131; ({ const Value t25820[] = {({ const Value t25821 = S44_18131; ({ const Value t25822[] = {TX(1135), TX(1119), TX(1342)}; invoke(t25821, NM(1128), SITE(16532), t25822, uint32_t(3)); }); }), ({ const Value t25823 = S44_18131; ({ const Value t25824[] = {TX(13), TX(9)}; invoke(t25823, NM(1128), SITE(16533), t25824, uint32_t(2)); }); })}; invoke(t25819, NM(1129), SITE(16534), t25820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25825 = a2_18132; ({ const Value t25826[] = {add(get(G.WC_2107, NM(129), SITE(16535)), Value(0.85)), get(G.Z_2151, NM(621), SITE(16536))}; invoke(t25825, NM(1127), SITE(16537), t25826, uint32_t(2)); }); })});
(void)({ const double t25827 = (-1.0); set(a2_18132, NM(370), Value(t25827), SITE(16538)); t25827; });
(void)(co_await Each{({ const Value t25828 = a2_18132; ({ const Value t25829[] = {TX(117), Value(2.0)}; invoke(t25828, NM(1131), SITE(16539), t25829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25830 = a2_18132; ({ const Value t25831[] = {TX(1122), ({ const Value t25832 = S44_18131; ({ const Value t25833[] = {Value(7.0), Value(12.0)}; invoke(t25832, NM(126), SITE(16540), t25833, uint32_t(2)); }); }), made(SHAPE(181), {TX(1211)})}; invoke(t25830, NM(1131), SITE(16541), t25831, uint32_t(3)); }); })});
(void)({ const Value t25834 = S44_18131; ({ const Value t25835[] = {TX(1437), Value((-26.0)), a2_18132}; invoke(t25834, NM(1113), SITE(16542), t25835, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25836 = a2_18132; ({ const Value t25837[] = {TX(1234), Value(1.8)}; invoke(t25836, NM(1131), SITE(16543), t25837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25838 = a2_18132; ({ const Value t25839[] = {TX(1138), Value(1.6), made(SHAPE(181), {TX(1227)})}; invoke(t25838, NM(1131), SITE(16544), t25839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25840 = a2_18132; invoke(t25840, NM(143), SITE(16545), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66555
Value w1710(const Call& c) { (void)c;   const Value at19_18188 = c.fn->held_()[0]; const Value S44_18184 = c.fn->held_()[1];  Value a2_18189 = c[0]; Value i_18190 = c[1]; 
return ({ const Value t26177 = a2_18189; ({ const Value t26178[] = {add(at19_18188, Value(((num(i_18190) - 1.0) * 0.9))), ({ Value t26179 = get(S44_18184, NM(493), SITE(16750)); add(t26179, Value(((num(i_18190) - 1.0) * 0.14))); }), made(SHAPE(281), {Value(true)})}; invoke(t26177, NM(1127), SITE(16751), t26178, uint32_t(3)); }); });
}
// function 67068
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18364 = c[0]; 
Value T6_18365 = ({ const Value t27218 = get(S44_18364, NM(1083), SITE(17448)); ({ const Value t27219[] = {S44_18364, get(S44_18364, NM(7), SITE(17449))}; invoke(t27218, NM(1165), SITE(17450), t27219, uint32_t(2)); }); });
if (!truthy(T6_18365)) {
co_return undefined;
}
Value m3_18366 = ({ const Value t27220 = S44_18364; ({ const Value t27221[] = {({ const Value t27222 = S44_18364; ({ const Value t27223[] = {TX(1342), TX(1119)}; invoke(t27222, NM(1128), SITE(17451), t27223, uint32_t(2)); }); }), TX(13)}; invoke(t27220, NM(1129), SITE(17452), t27221, uint32_t(2)); }); }); Value k_18367 = ({ const Value t27224 = S44_18364; ({ const Value t27225[] = {TX(1574), TX(13)}; invoke(t27224, NM(1129), SITE(17453), t27225, uint32_t(2)); }); }); const Value t27227 = listOf(({ const Value t27226[] = {T6_18365}; call(G.seats2_2139, undefined, t27226, uint32_t(1)); })); Value p_18368 = element(t27227, 0.0); Value q2_18369 = element(t27227, 1.0);
(void)({ const Value t27228 = ({ 0.0; undefined; }); set(m3_18366, NM(84), t27228, SITE(17454)); t27228; });
(void)({ const Value t27229 = k_18367; const Value t27231 = get(t27229, NM(7), SITE(17455)); const double t27232 = (num(t27231) - 0.7); set(t27229, NM(7), Value(t27232), SITE(17456)); t27232; });
(void)(co_await Each{({ const Value t27233 = S44_18364; ({ const Value t27234[] = {({ const Value t27235 = m3_18366; ({ const Value t27236[] = {element(p_18368, 0.0), element(p_18368, 1.0), G.slow2_2145}; invoke(t27235, NM(1127), SITE(17457), t27236, uint32_t(3)); }); }), ({ const Value t27237 = k_18367; ({ const Value t27238[] = {add(get(T6_18365, NM(7), SITE(17458)), Value(1.7)), Value((G.TZ_2106 - 0.3)), G.slow2_2145}; invoke(t27237, NM(1127), SITE(17459), t27238, uint32_t(3)); }); })}; invoke(t27233, NM(292), SITE(17460), t27234, uint32_t(2)); }); })});
(void)({ const Value t27239 = element(p_18368, 2.0); set(m3_18366, NM(370), t27239, SITE(17461)); t27239; });
(void)({ const Value t27241 = ({ const Value t27240 = TX(1320); set(m3_18366, NM(361), t27240, SITE(17462)); t27240; }); set(m3_18366, NM(723), t27241, SITE(17463)); t27241; });
(void)({ const double t27242 = (-1.0); set(k_18367, NM(370), Value(t27242), SITE(17464)); t27242; });
{ double i_18370 = 0.0;
for (; (i_18370 < 4.0); (i_18370 = (i_18370 + 1.0))) {
{
(void)(co_await Each{({ const Value t27244 = S44_18364; ({ const Value t27245[] = {({ const Value t27246 = m3_18366; ({ const Value t27247[] = {({ const Value t27248 = S44_18364; ({ const Value t27249[] = {TX(1724), TX(1464), TX(1320)}; invoke(t27248, NM(1128), SITE(17465), t27249, uint32_t(3)); }); }), Value(4.0), made(SHAPE(184), {TX(1140), TX(1725)})}; invoke(t27246, NM(1131), SITE(17466), t27247, uint32_t(3)); }); }), ({ const Value t27250 = k_18367; ({ const Value t27251[] = {({ const Value t27252 = S44_18364; ({ const Value t27253[] = {TX(1404), TX(1072), TX(1236), TX(117)}; invoke(t27252, NM(1128), SITE(17467), t27253, uint32_t(4)); }); }), Value(4.0), made(SHAPE(184), {(truthy(({ const Value t27254 = S44_18364; ({ const Value t27255[] = {Value(0.5)}; invoke(t27254, NM(124), SITE(17468), t27255, uint32_t(1)); }); })) ? TX(1140) : ({ 0.0; undefined; })), TX(1726)})}; invoke(t27250, NM(1131), SITE(17469), t27251, uint32_t(3)); }); })}; invoke(t27244, NM(292), SITE(17470), t27245, uint32_t(2)); }); })});
if (truthy(({ const Value t27256 = S44_18364; ({ const Value t27257[] = {Value(0.6)}; invoke(t27256, NM(124), SITE(17471), t27257, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27258[] = {S44_18364, k_18367, ({ Value t27261 = get(T6_18365, NM(7), SITE(17472)); add(t27261, ({ const Value t27259 = S44_18364; ({ const Value t27260[] = {Value(1.7), Value(3.2)}; invoke(t27259, NM(126), SITE(17473), t27260, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7497, undefined, t27258, uint32_t(4)); })});
}
}
} }
(void)({ q2_18369; undefined; });
(void)({ const double t27262 = 0.0; set(m3_18366, NM(723), Value(t27262), SITE(17474)); t27262; });
(void)({ const Value t27263 = TX(500); set(m3_18366, NM(361), t27263, SITE(17475)); t27263; });
(void)(co_await Each{({ const Value t27264 = m3_18366; ({ const Value t27265[] = {add(get(T6_18365, NM(7), SITE(17476)), Value(1.2)), Value(24.2), G.slow2_2145}; invoke(t27264, NM(1127), SITE(17477), t27265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27266 = S44_18364; ({ const Value t27267[] = {({ const Value t27268 = m3_18366; ({ const Value t27269[] = {Value(1.0), G.slow2_2145}; invoke(t27268, NM(143), SITE(17478), t27269, uint32_t(2)); }); }), ({ const Value t27270 = k_18367; ({ const Value t27271[] = {Value(1.0), G.slow2_2145}; invoke(t27270, NM(143), SITE(17479), t27271, uint32_t(2)); }); })}; invoke(t27266, NM(292), SITE(17480), t27267, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67180
Value w1772(const Call& c) { (void)c;     Value a2_18396 = c[0]; Value i_18397 = c[1]; 
return Value(({ const double t27482 = (truthy(i_18397) ? (-1.0) : 1.0); set(a2_18396, NM(370), Value(t27482), SITE(17605)); t27482; }));
}
// deepOurs 69375
Value f1911(Value x_18889, Value z_18890, Value L5_18840, Value w_18853, Value d_18854) { Globals& G = *now_; 
return ({ const Value t29821[] = {L5_18840, x_18889, z_18890, Value((num(w_18853) * 0.5)), Value((num(d_18854) * 0.6))}; call(G.deepIn_2184, undefined, t29821, uint32_t(5)); });
}
// function 70492
Value w1918(const Call& c) { (void)c;      
return undefined;
}
// ink2 79913
Value f2150(Value k_21193, Value mixc18_21154, Value WHITE36_21156, Value L5_21155, Value BLACK23_21157, Value white2_21172) { Globals& G = *now_; 
return (equal(k_21193, TX(58)) ? ({ const Value t34368[] = {f2149(G.YELLOW2_2533, mixc18_21154, L5_21155), WHITE36_21156, Value((0.12 * num(get(L5_21155, NM(576), SITE(22143)))))}; call(mixc18_21154, undefined, t34368, uint32_t(3)); }) : (equal(k_21193, TX(1959)) ? f2149(G.ORANGE3_2534, mixc18_21154, L5_21155) : (equal(k_21193, TX(70)) ? ({ const Value t34369[] = {f2149(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21154, L5_21155), BLACK23_21157, Value(0.3)}; call(mixc18_21154, undefined, t34369, uint32_t(3)); }) : white2_21172)));
}
// at19 79913
Value f2151(Value X_21194, Value Q6_21161, Value X0_21163, Value dX_21165, Value M7_21162) { Globals& G = *now_; 
return ({ const Value t34371 = element(Q6_21161, ({ const Value t34370[] = {Value(Jround(((num(X_21194) - num(X0_21163)) / num(dX_21165)))), Value(0.0), M7_21162}; call(G.clamp11_2535, undefined, t34370, uint32_t(3)); })); truthy(t34371) ? t34371 : element(Q6_21161, 0.0); });
}
Value w2151(const Call& c) { (void)c; const Value Q6_21161 = c.fn->held_()[0]; const Value X0_21163 = c.fn->held_()[1]; const Value dX_21165 = c.fn->held_()[2]; const Value M7_21162 = c.fn->held_()[3]; return Value(f2151(c[0], Q6_21161, X0_21163, dX_21165, M7_21162)); }
// function 80120
Value w2208(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21350 = c.fn->held_()[0];  Value i_21358 = c[0]; 
return ({ const Value t34542[] = {element(get(R6_21350, NM(1253), SITE(22246)), i_21358)}; call(G.farOf_299, undefined, t34542, uint32_t(1)); });
}
// beams 81041
Value f2250(Value K2_21888, double wood5_21889) { Globals& G = *now_; 
const Value t35584 = K2_21888; needObject(t35584); Value c2_21890 = get(t35584, NM(186), SITE(22660)); Value css12_21891 = get(t35584, NM(555), SITE(22661)); Value L5_21892 = get(t35584, NM(207), SITE(22662)); Value here3_21893 = get(t35584, NM(501), SITE(22663)); Value PX_21894 = get(t35584, NM(592), SITE(22664)); Value PY_21895 = get(t35584, NM(593), SITE(22665)); Value s2_21896 = get(t35584, NM(103), SITE(22666)); Value f3_21897 = get(t35584, NM(116), SITE(22667)); Value dz_21898 = get(t35584, NM(587), SITE(22668)); Value box11_21899 = get(t35584, NM(476), SITE(22669)); Value right2_21900 = get(t35584, NM(595), SITE(22670)); Value world_21901 = get(t35584, NM(500), SITE(22671)); double thick_21902 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_21893, NM(531), SITE(22672))))) * 260.0))); double a2_21903 = ({ double t35595 = ({ double t35593 = ({ double t35591 = ({ double t35588 = ({ double t35586 = (wood5_21889 * num(get(L5_21892, NM(585), SITE(22673)))); (t35586 * num(({ const Value t35585[] = {get(L5_21892, NM(605), SITE(22674)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35585, uint32_t(3)); }))); }); (t35588 * (1.0 - num(({ const Value t35587[] = {get(L5_21892, NM(605), SITE(22675)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35587, uint32_t(3)); })))); }); (t35591 * num(({ const Value t35589[] = {Value((((thick_21902 - 0.03) * 2.2) + (0.5 * num(({ const Value t35590 = get(K2_21888, NM(1442), SITE(22676)); truthy(t35590) ? t35590 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35589, uint32_t(1)); }))); }); (t35593 * (1.0 - num(({ const Value t35592[] = {get(L5_21892, NM(1246), SITE(22677)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35592, uint32_t(3)); })))); }); (t35595 * (1.0 - num(({ const Value t35594[] = {get(K2_21888, NM(296), SITE(22678)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35594, uint32_t(3)); })))); });
if ((a2_21903 < 0.02)) {
return undefined;
}
if (truthy(get(K2_21888, NM(1400), SITE(22679)))) {
return undefined;
}
Value V5_21904 = f2249(K2_21888); double z_21905 = 64.0; Value Z7_21906 = add(Value(z_21905), dz_21898); double m3_21907 = (num(f3_21897) / num(Z7_21906)); double G22_21908 = 13.0; double i0_21909 = (std::floor(((num(s2_21896) - (({ Value t35597 = ({ const Value t35596[] = {s2_21896, Value(z_21905)}; call(PX_21894, undefined, t35596, uint32_t(2)); }); (num(t35597) - num(get(box11_21899, NM(7), SITE(22680)))); }) / m3_21907)) / G22_21908)) - 9.0); double i1_21910 = (std::ceil((num(add(s2_21896, Value(((num(right2_21900) - num(({ const Value t35598[] = {s2_21896, Value(z_21905)}; call(PX_21894, undefined, t35598, uint32_t(2)); }))) / m3_21907)))) / G22_21908)) + 9.0); double si_21911 = std::sin(Jmax(num(get(V5_21904, NM(605), SITE(22681))), 0.02)); bool toward3_21912 = less(get(V5_21904, NM(1127), SITE(22682)), Value(0.0), 1); double wide4_21913 = ((num(right2_21900) - num(get(box11_21899, NM(7), SITE(22683)))) * 0.75);
{ double i_21914 = i0_21909;
for (; (i_21914 <= i1_21910); (i_21914 = (i_21914 + 1.0))) {
{
Value r4_21915 = ({ const Value t35600[] = {get(world_21901, NM(492), SITE(22684)), Value(891.0), Value(i_21914)}; call(G.hash_268, undefined, t35600, uint32_t(3)); });
if (less(r4_21915, Value(0.62), 1)) {
continue;
}
double X_21916 = (num(({ double t35602 = i_21914; add(Value(t35602), ({ const Value t35601[] = {get(world_21901, NM(492), SITE(22685)), Value(892.0), Value(i_21914)}; call(G.hash_268, undefined, t35601, uint32_t(3)); })); })) * G22_21908); double high4_21917 = (4.0 + (6.0 * num(({ const Value t35603[] = {get(world_21901, NM(492), SITE(22686)), Value(893.0), Value(i_21914)}; call(G.hash_268, undefined, t35603, uint32_t(3)); }))));
if (less(({ Value t35605; t35605 = ({ const Value t35606 = get(K2_21888, NM(104), SITE(22687)); if (t35606.none()) goto L35604; const Value t35607 = get(t35606, NM(599), SITE(22688)); if (t35607.none()) goto L35604; ({ const Value t35608[] = {Value(X_21916), Value(z_21905)}; call(t35607, t35606, t35608, uint32_t(2)); }); }); L35604: t35605; }), Value(3.0), 1)) {
continue;
}
Value x02_21918 = ({ const Value t35609[] = {Value(X_21916), Value(z_21905)}; call(PX_21894, undefined, t35609, uint32_t(2)); }); Value y02_21919 = ({ const Value t35610[] = {add(({ const Value t35611 = world_21901; ({ const Value t35612[] = {Value(X_21916)}; invoke(t35611, NM(42), SITE(22689), t35612, uint32_t(1)); }); }), Value(high4_21917)), Value(z_21905)}; call(PY_21895, undefined, t35610, uint32_t(2)); }); double t_21920 = Jmin(Jmin((high4_21917 / si_21911), 75.0), (toward3_21912 ? ({ double t35613 = (num(Z7_21906) - 24.0); (t35613 / num(get(V5_21904, NM(1127), SITE(22690)))); }) : 75.0)); double k_21921 = (num(Z7_21906) / (num(Z7_21906) - (t_21920 * num(get(V5_21904, NM(1127), SITE(22691)))))); Value x12_21922 = ({ Value t35614 = get(V5_21904, NM(7), SITE(22692)); add(t35614, Value(((num(x02_21918) - num(get(V5_21904, NM(7), SITE(22693)))) * k_21921))); }); Value y12_21923 = ({ Value t35615 = get(V5_21904, NM(8), SITE(22694)); add(t35615, Value(((num(y02_21919) - num(get(V5_21904, NM(8), SITE(22695)))) * k_21921))); }); double w_21924 = ((0.5 + (1.9 * num(r4_21915))) * m3_21907);
if (((Jmax(num(x02_21918), num(x12_21922)) < (num(get(box11_21899, NM(7), SITE(22696))) - 40.0)) || less(Value(Jmin(num(x02_21918), num(x12_21922))), add(right2_21900, Value(40.0)), 1))) {
continue;
}
double dx_21925 = (num(x12_21922) - num(x02_21918)); double dy_21926 = (num(y12_21923) - num(y02_21919)); double len3_21927 = Jhypot(dx_21925, dy_21926);
if ((len3_21927 < 6.0)) {
continue;
}
double nx_21928 = ((-dy_21926) / len3_21927); double ny_21929 = (dx_21925 / len3_21927); double far8_21930 = (({ double t35616 = (num(x02_21918) - num(get(V5_21904, NM(7), SITE(22697)))); Jhypot(t35616, (num(y02_21919) - num(get(V5_21904, NM(8), SITE(22698))))); }) / wide4_21913); double al_21931 = (a2_21903 * (toward3_21912 ? (0.35 + (0.65 * std::exp(((-far8_21930) * far8_21930)))) : 0.3)); Value g_21932 = ({ const Value t35617 = c2_21890; ({ const Value t35618[] = {x02_21918, y02_21919, x12_21922, y12_21923}; invoke(t35617, NM(301), SITE(22699), t35618, uint32_t(4)); }); });
for (Walk t35619(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35619.next();) { const Value t35620 = listOf(t35619.now()); Value u_21933 = element(t35620, 0.0); Value q2_21934 = element(t35620, 1.0);
(void)({ const Value t35621 = g_21932; ({ const Value t35622[] = {u_21933, ({ const Value t35623[] = {get(L5_21892, NM(349), SITE(22700)), Value((num(q2_21934) * al_21931))}; call(css12_21891, undefined, t35623, uint32_t(2)); })}; invoke(t35621, NM(45), SITE(22701), t35622, uint32_t(2)); }); });
}
(void)({ const Value t35624 = g_21932; set(c2_21890, NM(27), t35624, SITE(22702)); t35624; });
for (Walk t35625(listed({Value(1.0), Value(0.55)})); t35625.next();) { Value e_21935 = t35625.now();
{
double p_21936 = (w_21924 * num(e_21935)); double q2_21937 = (p_21936 * k_21921);
(void)({ const Value t35626 = c2_21890; invoke(t35626, NM(119), SITE(22703), nullptr, uint32_t(0)); });
(void)({ const Value t35627 = c2_21890; ({ const Value t35628[] = {Value((num(x02_21918) - (nx_21928 * p_21936))), Value((num(y02_21919) - (ny_21929 * p_21936)))}; invoke(t35627, NM(326), SITE(22704), t35628, uint32_t(2)); }); });
(void)({ const Value t35629 = c2_21890; ({ const Value t35630[] = {add(x02_21918, Value((nx_21928 * p_21936))), add(y02_21919, Value((ny_21929 * p_21936)))}; invoke(t35629, NM(276), SITE(22705), t35630, uint32_t(2)); }); });
(void)({ const Value t35631 = c2_21890; ({ const Value t35632[] = {add(x12_21922, Value((nx_21928 * q2_21937))), add(y12_21923, Value((ny_21929 * q2_21937)))}; invoke(t35631, NM(276), SITE(22706), t35632, uint32_t(2)); }); });
(void)({ const Value t35633 = c2_21890; ({ const Value t35634[] = {Value((num(x12_21922) - (nx_21928 * q2_21937))), Value((num(y12_21923) - (ny_21929 * q2_21937)))}; invoke(t35633, NM(276), SITE(22707), t35634, uint32_t(2)); }); });
(void)({ const Value t35635 = c2_21890; invoke(t35635, NM(277), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35636 = c2_21890; invoke(t35636, NM(204), SITE(22709), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// h4 81827
Value f2260(double q2_22021, Value world_22012, double n3_22017) { Globals& G = *now_; 
return ({ const Value t35768[] = {get(world_22012, NM(492), SITE(22818)), Value(q2_22021), Value(n3_22017)}; call(G.hash_268, undefined, t35768, uint32_t(3)); });
}
// lean_ 83010
double f2301(double X_22666, Value i_22667, Value way5_22668, Value R6_22604, Box* land2_22040, double n3_22594, Box* f3_22043, double i0_22597, double dx_22596, Value z_22595, Value z2_22611, Value R22_22613, double dx2_22612, Value world_22024) { Globals& G = *now_; 
double a3_22669 = ((({ Value t37997 = ({ Value t37993 = get(R6_22604, NM(140), SITE(24296)); element(t37993, ({ const Value t37991 = land2_22040->v; ({ const Value t37992[] = {Value(n3_22594), f3_22043->v, add(add(Value(i0_22597), i_22667), Value(1.0))}; invoke(t37991, NM(1494), SITE(24297), t37992, uint32_t(3)); }); })); }); (num(t37997) - num(({ Value t37996 = get(R6_22604, NM(140), SITE(24298)); element(t37996, ({ const Value t37994 = land2_22040->v; ({ const Value t37995[] = {Value(n3_22594), f3_22043->v, Value((num(add(Value(i0_22597), i_22667)) - 1.0))}; invoke(t37994, NM(1494), SITE(24299), t37995, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22596)) * num(way5_22668)); double t_22670 = ({ double t38004 = Jmax(0.0, ({ double t38002 = ({ Value t38001 = ({ Value t38000 = get(R6_22604, NM(140), SITE(24300)); element(t38000, ({ const Value t37998 = land2_22040->v; ({ const Value t37999[] = {Value(n3_22594), f3_22043->v, add(Value(i0_22597), i_22667)}; invoke(t37998, NM(1494), SITE(24301), t37999, uint32_t(3)); }); })); }); (num(t38001) - num(f2298(X_22666, R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024))); }); (t38002 / Jmax(4.0, (num(z_22595) - num(z2_22611)))); })); (t38004 * (1.0 + (0.9 * num(({ const Value t38003[] = {Value((num(z_22595) - num(z2_22611))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38003, uint32_t(3)); }))))); });
return ((a3_22669 < 0.0) ? 0.0 : Jhypot(a3_22669, t_22670));
}
// face8 83433
Value f2338(double a3_22963, double b_22964, double m3_22959, Box* B14_22191, Box* Y_22190, Value RIM3_22194, Box* RG_22036, Box* ra_22075, Box* rb_22076, Value world_22024, double n3_22953, double i0_22956, Box* c2_22022, Value x02_22958, Box* SP_22125, Value r4_22960, Value z_22954, Box* airy2_22121, Box* time_22037, Box* L5_22080, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
if (((b_22964 - a3_22963) < 2.0)) {
return undefined;
}
Value cap6_22965 = ({ const Value t38545[] = {Value((3.4 * m3_22959)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38545, uint32_t(3)); });
(void)({ const Value t38546 = c2_22022->v; invoke(t38546, NM(119), SITE(24560), nullptr, uint32_t(0)); });
{ double i_22969 = a3_22963;
for (; (i_22969 <= b_22964); (i_22969 = (i_22969 + 1.0))) {
(void)({ const Value t38548 = c2_22022->v; ({ const Value t38549[] = {add(x02_22958, Value(({ double t38550 = i_22969; (t38550 * num(SP_22125->v)); }))), f2339(i_22969, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956)}; invoke(t38548, NM(276), SITE(24561), t38549, uint32_t(2)); }); });
} }
{ double i_22970 = b_22964;
for (; (i_22970 >= a3_22963); (i_22970 = (i_22970 - 1.0))) {
(void)({ const Value t38552 = c2_22022->v; ({ const Value t38553[] = {add(x02_22958, Value(({ double t38554 = i_22970; (t38554 * num(SP_22125->v)); }))), element(B14_22191->v, i_22970)}; invoke(t38552, NM(276), SITE(24562), t38553, uint32_t(2)); }); });
} }
(void)({ const Value t38555 = c2_22022->v; invoke(t38555, NM(277), SITE(24563), nullptr, uint32_t(0)); });
(void)({ Value t38558 = c2_22022->v; ({ const Value t38557 = ({ const Value t38556[] = {r4_22960}; call(G.css2_2554, undefined, t38556, uint32_t(1)); }); set(t38558, NM(27), t38557, SITE(24564)); t38557; }); });
(void)({ const Value t38559[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.row_1084, undefined, t38559, uint32_t(1)); });
(void)({ const Value t38560 = c2_22022->v; invoke(t38560, NM(119), SITE(24565), nullptr, uint32_t(0)); });
{ double e_22971 = 1.0;
for (; (e_22971 < 6.0); (e_22971 = (e_22971 + 1.0))) {
{
bool pen7_22972 = false;
{ double i_22973 = a3_22963;
for (; (i_22973 <= b_22964); (i_22973 = (i_22973 + 1.0))) {
{
double hh_22974 = ({ Value t38563 = element(B14_22191->v, i_22973); (num(t38563) - num(f2339(i_22973, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956))); }); double d_22975 = ({ double t38566 = ({ double t38564 = ((e_22971 / 6.0) * 34.0); (t38564 * (less(z_22954, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_22954)) + 0.25))); }); (t38566 + (3.0 * num(({ const Value t38565[] = {get(world_22024, NM(492), SITE(24566)), Value((744.0 + e_22971)), Value(((i0_22956 + i_22973) / 6.0))}; call(G.noise_269, undefined, t38565, uint32_t(3)); })))); });
if (((d_22975 > (hh_22974 - 1.5)) || less(({ const Value t38567[] = {get(world_22024, NM(492), SITE(24567)), Value((750.0 + e_22971)), Value((((i0_22956 + i_22973) / 7.0) + (n3_22953 * 9.0)))}; call(G.noise_269, undefined, t38567, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_22972 = false);
continue;
}
}
if (pen7_22972) { (void)({ const Value t38568 = c2_22022->v; ({ const Value t38569[] = {add(x02_22958, Value(({ double t38570 = i_22973; (t38570 * num(SP_22125->v)); }))), add(f2339(i_22973, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956), Value(d_22975))}; invoke(t38568, NM(276), SITE(24568), t38569, uint32_t(2)); }); });
 } else { (void)({ const Value t38571 = c2_22022->v; ({ const Value t38572[] = {add(x02_22958, Value(({ double t38573 = i_22973; (t38573 * num(SP_22125->v)); }))), add(f2339(i_22973, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956), Value(d_22975))}; invoke(t38571, NM(326), SITE(24569), t38572, uint32_t(2)); }); });
 }
(void)(pen7_22972 = true);
}
} }
}
} }
{ double i_22976 = (a3_22963 + 1.0);
for (; (i_22976 < b_22964); (i_22976 = (i_22976 + 1.0))) {
if (less(({ const Value t38575[] = {get(world_22024, NM(492), SITE(24570)), Value(757.0), Value((i0_22956 + i_22976)), Value(n3_22953)}; call(G.hash_268, undefined, t38575, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_22977 = ({ Value t38576 = element(B14_22191->v, i_22976); (num(t38576) - num(f2339(i_22976, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956))); });
(void)({ const Value t38577 = c2_22022->v; ({ const Value t38578[] = {add(x02_22958, Value(({ double t38579 = i_22976; (t38579 * num(SP_22125->v)); }))), add(f2339(i_22976, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956), Value((hh_22977 * 0.1)))}; invoke(t38577, NM(326), SITE(24571), t38578, uint32_t(2)); }); });
(void)({ const Value t38580 = c2_22022->v; ({ const Value t38581[] = {add(add(x02_22958, Value(({ double t38582 = i_22976; (t38582 * num(SP_22125->v)); }))), Value(2.0)), ({ Value t38584 = f2339(i_22976, B14_22191, Y_22190, RIM3_22194, cap6_22965, RG_22036, ra_22075, rb_22076, world_22024, n3_22953, i0_22956); add(t38584, Value((hh_22977 * (0.3 + (0.5 * num(({ const Value t38583[] = {get(world_22024, NM(492), SITE(24572)), Value(758.0), Value((i0_22956 + i_22976))}; call(G.hash_268, undefined, t38583, uint32_t(3)); }))))))); })}; invoke(t38580, NM(276), SITE(24573), t38581, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38588 = c2_22022->v; ({ const Value t38587 = ({ const Value t38585[] = {({ const Value t38586[] = {r4_22960, G.BLACK8_2634, Value(0.55)}; call(G.mixc3_2555, undefined, t38586, uint32_t(3)); }), Value((0.5 * (1.0 - f2590(z_22954, st6_22025, here3_22050))))}; call(G.css2_2554, undefined, t38585, uint32_t(2)); }); set(t38588, NM(289), t38587, SITE(24574)); t38587; }); });
(void)({ const double t38589 = 0.8; set(c2_22022->v, NM(290), Value(t38589), SITE(24575)); t38589; });
(void)({ const Value t38590 = c2_22022->v; invoke(t38590, NM(291), SITE(24576), nullptr, uint32_t(0)); });
(void)({ const Value t38591 = c2_22022->v; invoke(t38591, NM(119), SITE(24577), nullptr, uint32_t(0)); });

{ double i_22979 = a3_22963;
for (; (i_22979 <= b_22964); (i_22979 = (i_22979 + 1.0))) {
(void)({ const Value t38593 = c2_22022->v; ({ const Value t38594[] = {add(x02_22958, Value(({ double t38595 = i_22979; (t38595 * num(SP_22125->v)); }))), Value(({ Value t38596 = element(B14_22191->v, i_22979); (num(t38596) - (f2341(i_22979, world_22024, n3_22953, i0_22956, time_22037, z_22954) * 1.5)); }))}; invoke(t38593, NM(276), SITE(24578), t38594, uint32_t(2)); }); });
} }
{ double i_22980 = b_22964;
for (; (i_22980 >= a3_22963); (i_22980 = (i_22980 - 1.0))) {
(void)({ const Value t38598 = c2_22022->v; ({ const Value t38599[] = {add(x02_22958, Value(({ double t38600 = i_22980; (t38600 * num(SP_22125->v)); }))), ({ Value t38601 = element(B14_22191->v, i_22980); add(t38601, Value((f2341(i_22980, world_22024, n3_22953, i0_22956, time_22037, z_22954) * 0.5))); })}; invoke(t38598, NM(276), SITE(24579), t38599, uint32_t(2)); }); });
} }
(void)({ const Value t38602 = c2_22022->v; invoke(t38602, NM(277), SITE(24580), nullptr, uint32_t(0)); });
(void)({ Value t38606 = c2_22022->v; ({ const Value t38605 = ({ const Value t38603[] = {({ const Value t38604[] = {get(L5_22080->v, NM(49), SITE(24581)), G.WHITE10_2631, Value((0.8 * num(get(L5_22080->v, NM(576), SITE(24582)))))}; call(G.mixc3_2555, undefined, t38604, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22080->v, NM(576), SITE(24583))))))}; call(G.css2_2554, undefined, t38603, uint32_t(2)); }); set(t38606, NM(27), t38605, SITE(24584)); t38605; }); });
(void)({ const Value t38607 = c2_22022->v; invoke(t38607, NM(204), SITE(24585), nullptr, uint32_t(0)); });
return undefined;
}
// yard3 83670
Value f2364(Box* near15_22174, Box* X1_22159, Box* X0_22158, Box* FARS2_22153, Value world_22024, double dX_22157, double M7_22160, Value P15_22161, Box* along4_22254, Box* frost_22113, Box* L5_22080, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* smear_22124, Box* line10_22119, Value box11_22023, Box* right2_22057, Box* tone3_22123, Box* airy2_22121, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Value st6_22025, Box* here3_22050) { 
for (Walk t38938(near15_22174->v); t38938.next();) { Value t_23132 = t38938.now();
if ((((equal(get(t_23132, NM(83), SITE(24752)), TX(492)) && !truthy(get(t_23132, NM(484), SITE(24753)))) && ({ Value t38939 = add(get(t_23132, NM(103), SITE(24754)), Value(60.0)); less(t38939, add(X1_22159->v, Value(12.0)), 0); })) && ({ double t38940 = (num(get(t_23132, NM(101), SITE(24755))) - 80.0); (t38940 > (num(X0_22158->v) - 12.0)); }))) {
(void)f2365(t_23132, X0_22158, dX_22157, M7_22160, P15_22161, X1_22159, along4_22254, world_22024, frost_22113, L5_22080, FARS2_22153, c2_22022, PX_22058, PY_22059, smear_22124, line10_22119, snowy7_22112, white2_22074, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
}
}
(void)({ Value t38941 = add(FARS2_22153->v, Value(0.3)); Value t38942 = get(world_22024, NM(42), SITE(24756)); f2321(Value(60.5), t38941, t38942, get(world_22024, NM(42), SITE(24757)), near15_22174, box11_22023, right2_22057, c2_22022, tone3_22123, line10_22119, L5_22080, airy2_22121, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, frost_22113, snowy7_22112, white2_22074, ground8_22116, st6_22025, here3_22050); });
return undefined;
}
// outdoors 85489
Value f2491(Value f4_24055, Box* inTunnel_22140, Box* tunnels_22176, Box* c2_22022, Value box11_22023, Box* right2_22057, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* PX_22058, Box* PY_22059, Value world_22024, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 
Value l_24056 = (truthy(inTunnel_22140->v) ? Value(array()) : ({ const Value t41555 = ({ const Value t41553 = ({ const Value t41551 = tunnels_22176->v; ({ const Value t41552[] = {Value(function(w2492, "", 1, {}, 2))}; invoke(t41551, NM(70), SITE(26284), t41552, uint32_t(1)); }); }); ({ const Value t41554[] = {Value(function(w2493, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t41553, NM(16), SITE(26285), t41554, uint32_t(1)); }); }); ({ const Value t41556[] = {Value(function(w2494, "", 1, {}, 2))}; invoke(t41555, NM(70), SITE(26286), t41556, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24056, SITE(26287)))) {
return ({ call(f4_24055, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41557 = c2_22022->v; invoke(t41557, NM(35), SITE(26288), nullptr, uint32_t(0)); });
(void)({ const Value t41558 = c2_22022->v; invoke(t41558, NM(119), SITE(26289), nullptr, uint32_t(0)); });
(void)({ const Value t41559 = c2_22022->v; ({ const Value t41560[] = {get(box11_22023, NM(7), SITE(26290)), get(box11_22023, NM(8), SITE(26291))}; invoke(t41559, NM(326), SITE(26292), t41560, uint32_t(2)); }); });
(void)({ const Value t41561 = c2_22022->v; ({ const Value t41562[] = {right2_22057->v, get(box11_22023, NM(8), SITE(26293))}; invoke(t41561, NM(276), SITE(26294), t41562, uint32_t(2)); }); });
(void)({ const Value t41563 = c2_22022->v; ({ const Value t41564[] = {right2_22057->v, add(bot_22056->v, Value(2.0))}; invoke(t41563, NM(276), SITE(26295), t41564, uint32_t(2)); }); });
(void)({ const Value t41565 = c2_22022->v; ({ const Value t41566[] = {get(box11_22023, NM(7), SITE(26296)), add(bot_22056->v, Value(2.0))}; invoke(t41565, NM(276), SITE(26297), t41566, uint32_t(2)); }); });
(void)({ const Value t41567 = c2_22022->v; invoke(t41567, NM(277), SITE(26298), nullptr, uint32_t(0)); });
for (Walk t41568(l_24056); t41568.next();) { Value q2_24060 = t41568.now();
{
(void)({ const Value t41569 = c2_22022->v; ({ const Value t41570[] = {element(element(q2_24060, 0.0), 0.0), add(bot_22056->v, Value(2.0))}; invoke(t41569, NM(326), SITE(26299), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = c2_22022->v; ({ const Value t41572[] = {element(element(q2_24060, (num(lengthOf(q2_24060, SITE(26300))) - 1.0)), 0.0), add(bot_22056->v, Value(2.0))}; invoke(t41571, NM(276), SITE(26301), t41572, uint32_t(2)); }); });
{ double i_24061 = (num(lengthOf(q2_24060, SITE(26302))) - 1.0);
for (; (i_24061 >= 0.0); (i_24061 = (i_24061 - 1.0))) {
(void)({ const Value t41574 = c2_22022->v; ({ const Value t41575[] = {element(element(q2_24060, i_24061), 0.0), element(element(q2_24060, i_24061), 1.0)}; invoke(t41574, NM(276), SITE(26303), t41575, uint32_t(2)); }); });
} }
(void)({ const Value t41576 = c2_22022->v; invoke(t41576, NM(277), SITE(26304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41577 = c2_22022->v; invoke(t41577, NM(121), SITE(26305), nullptr, uint32_t(0)); });
(void)call(f4_24055, undefined, nullptr, uint32_t(0));
(void)({ const Value t41578 = c2_22022->v; invoke(t41578, NM(40), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// cutOf 85509
Value f2495(Value t_24062, Box* X0_22158, Box* X1_22159, Box* PX_22058, Box* PY_22059, Value world_22024, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double TZ2_24063 = 29.0; Value a2_24064 = get(t_24062, NM(103), SITE(26308)); Value b_24065 = get(t_24062, NM(101), SITE(26309)); double xa_24066 = Jmax(num(X0_22158->v), (num(a2_24064) - 8.0)); double xb_24067 = Jmin(num(X1_22159->v), num(add(b_24065, Value(8.0))));
if ((xb_24067 <= xa_24066)) {
return null;
}
double n3_24068 = Jmax(2.0, std::ceil(((xb_24067 - xa_24066) / 2.5))); Value top3_24069 = Value(array());
{ double i_24070 = 0.0;
for (; (i_24070 <= n3_24068); (i_24070 = (i_24070 + 1.0))) {
{
double X_24071 = (xa_24066 + (((xb_24067 - xa_24066) * i_24070) / n3_24068)); double q2_24072 = (less(Value(X_24071), a2_24064, 0) ? ((X_24071 - num(a2_24064)) + 8.0) : (less(Value(X_24071), b_24065, 1) ? (num(add(b_24065, Value(8.0))) - X_24071) : 0.0));
(void)({ const Value t41580 = top3_24069; ({ const Value t41581[] = {listed({f2571(Value(X_24071), Value(TZ2_24063), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(({ Value t41587 = ({ const Value t41582 = world_22024; ({ const Value t41583[] = {Value(X_24071)}; invoke(t41582, NM(42), SITE(26310), t41583, uint32_t(1)); }); }); add(t41587, Value(((less(Value(X_24071), a2_24064, 0) || less(Value(X_24071), b_24065, 1)) ? (q2_24072 * 0.95) : ({ double t41586 = (8.0 + (({ double t41584 = (X_24071 - num(a2_24064)); Jmin(t41584, (num(b_24065) - X_24071)); }) * 1.15)); (t41586 + (2.2 * num(({ const Value t41585[] = {get(world_22024, NM(492), SITE(26311)), Value(670.0), Value((X_24071 / 9.0))}; call(G.noise_269, undefined, t41585, uint32_t(3)); })))); })))); }), Value(TZ2_24063), yh_22055, H0_22052, f3_22043, dz_22035))})}; invoke(t41580, NM(2), SITE(26312), t41581, uint32_t(1)); }); });
}
} }
return top3_24069;
}
// function 85531
Value w2499(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41781 = c2_22022->v; invoke(t41781, NM(204), SITE(26431), nullptr, uint32_t(0)); });
}
// veh 85995
Value f2528(Value o_24337_p, Value z_24338, Value H7_24339, Value beam2_24340, Box* note2_22128, Box* c2_22022, Box* rests_22026, Box* f3_22043, Box* dz_22035, Value world_22024, Box* tone3_22123, Box* L5_22080, Box* airy2_22121, Box* pale2_22118, Box* time_22037, Box* PX_22058, Box* PY_22059, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* near15_22174, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Box* facing_22067, Box* sunX_22064, Box* w_22027, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; Box* o_24337 = box(o_24337_p); 
if (truthy(note2_22128->v)) {
return ({ ({ const Value t42353 = note2_22128->v; ({ const Value t42354[] = {listed({TX(2052), get(o_24337->v, NM(103), SITE(26803)), z_24338, o_24337->v, get(c2_22022->v, NM(30), SITE(26804))})}; invoke(t42353, NM(2), SITE(26805), t42354, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42355 = rests_22026->v; !truthy(t42355) ? t42355 : Value(!truthy(get(o_24337->v, NM(296), SITE(26806)))); }))) {
(void)(o_24337->v = ({ Obj* t42356 = object(2); copyInto(t42356, o_24337->v); t42356->put(NM(370), rests_22026->v); Value{t42356}; }));
}
(void)({ const Value t42357[] = {Value(function(w2529, "", 0, {Value(reinterpret_cast<uint64_t>(o_24337), 0), z_24338, H7_24339, beam2_24340, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), world_22024, Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))}; call(G.plain2_1087, undefined, t42357, uint32_t(1)); });
return undefined;
}
Value w2528(const Call& c) { (void)c; Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22024 = c.fn->held_()[5]; Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22025 = c.fn->held_()[24]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22023 = c.fn->held_()[31]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2528(c[0], c[1], c[2], c[3], note2_22128, c2_22022, rests_22026, f3_22043, dz_22035, world_22024, tone3_22123, L5_22080, airy2_22121, pale2_22118, time_22037, PX_22058, PY_22059, mo_22029, need3_22088, LIT6_22165, near15_22174, carX_22053, s2_22045, yh_22055, H0_22052, facing_22067, sunX_22064, w_22027, st6_22025, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130)); }
// function 86181
Value w2549(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24433 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24442 = c[0]; 
return Value(((((equal(get(i_24442, NM(83), SITE(26972)), TX(61)) || equal(get(i_24442, NM(83), SITE(26973)), TX(495))) && ({ Value t42634 = X_24433->v; less(t42634, Value((num(get(i_24442, NM(103), SITE(26974))) - 5.0)), 1); })) && ({ Value t42635 = X_24433->v; less(t42635, add(get(i_24442, NM(101), SITE(26975)), Value(5.0)), 0); })) || (equal(get(i_24442, NM(83), SITE(26976)), TX(54)) && ({ double t42637 = std::fabs(({ Value t42636 = X_24433->v; (num(t42636) - num(get(i_24442, NM(103), SITE(26977)))); })); less(Value(t42637), add(get(G.STOP_1480, NM(123), SITE(26978)), Value(8.0)), 0); }))));
}
// RZ 85115
Value f2660(double i_24987, Value z_24988) { 
return (equal(Value(kindOf(z_24988)), TX(1960)) ? z_24988 : element(z_24988, i_24987));
}
// function 89566
Value w2755(const Call& c) { (void)c;   const Value x_25496 = c.fn->held_()[0];  const Value t44404 = listOf(c[0]); Value a2_25498 = element(t44404, 0.0); Value r4_25499 = element(t44404, 1.0); 
return listed({Value((num(a2_25498) - num(x_25496))), r4_25499});
}
// wash2 90169
Value f2794(Value K2_25762, Value Y_25763, Value i0_25764, Value N8_25765, Value x02_25766, Value dx_25767, Value SP_25768) { Globals& G = *now_; 
const Value t44916 = K2_25762; needObject(t44916); Value c2_25769 = get(t44916, NM(186), SITE(28507)); Value css12_25770 = get(t44916, NM(555), SITE(28508)); Value mixc18_25771 = get(t44916, NM(556), SITE(28509)); Value L5_25772 = get(t44916, NM(207), SITE(28510)); Value busy3_25773 = ({ const Value t44917 = get(K2_25762, NM(450), SITE(28511)); ({ const Value t44918[] = {Value(function(w2795, "", 1, {}, 2))}; invoke(t44917, NM(70), SITE(28512), t44918, uint32_t(1)); }); }); Value sd_25775 = get(get(K2_25762, NM(500), SITE(28513)), NM(492), SITE(28514)); double z_25776 = 62.0; double m3_25777 = ({ Value t44919 = get(K2_25762, NM(116), SITE(28515)); (num(t44919) / num(add(Value(z_25776), get(K2_25762, NM(587), SITE(28516))))); }); Value wet7_25778 = ({ const Value t44920[] = {get(get(K2_25762, NM(501), SITE(28517)), NM(754), SITE(28518)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t44920, uint32_t(3)); }); Value top3_25779 = Value(array()); Value low9_25780 = Value(array());
{ double i_25797 = 0.0;
for (; less(Value(i_25797), N8_25765, 0); (i_25797 = (i_25797 + 1.0))) {
{
double X_25798 = (num(add(i0_25764, Value(i_25797))) * num(dx_25767)); double on14_25799 = ({ Value t44924 = ({ const Value t44922[] = {({ const Value t44923[] = {sd_25775, Value(1810.0), Value((X_25798 / 900.0))}; call(G.noise_269, undefined, t44923, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t44922, uint32_t(3)); }); (num(t44924) * num(f2796(X_25798, busy3_25773))); });
if ((on14_25799 < 0.05)) {
{
(void)f2798(top3_25779, c2_25769, low9_25780, css12_25770, K2_25762, z_25776, L5_25772, mixc18_25771, wet7_25778, sd_25775, m3_25777);
continue;
}
}
Value x_25800 = add(x02_25766, Value((i_25797 * num(SP_25768)))); Value y_25801 = ({ Value t44926 = element(Y_25763, i_25797); add(t44926, Value(((1.4 + (1.3 * num(({ const Value t44925[] = {sd_25775, Value(1811.0), Value((X_25798 / 46.0))}; call(G.noise_269, undefined, t44925, uint32_t(3)); })))) * m3_25777))); }); double w_25802 = ((((2.2 + (1.2 * num(({ const Value t44927[] = {sd_25775, Value(1813.0), Value((X_25798 / 31.0))}; call(G.noise_269, undefined, t44927, uint32_t(3)); })))) * m3_25777) * 0.62) * on14_25799);
(void)({ const Value t44928 = top3_25779; ({ const Value t44929[] = {listed({x_25800, y_25801, Value(X_25798), Value(on14_25799)})}; invoke(t44928, NM(2), SITE(28519), t44929, uint32_t(1)); }); });
(void)({ const Value t44930 = low9_25780; ({ const Value t44931[] = {listed({x_25800, add(add(y_25801, Value(w_25802)), Value(((0.5 * m3_25777) * on14_25799)))})}; invoke(t44930, NM(2), SITE(28520), t44931, uint32_t(1)); }); });
}
} }
(void)f2798(top3_25779, c2_25769, low9_25780, css12_25770, K2_25762, z_25776, L5_25772, mixc18_25771, wet7_25778, sd_25775, m3_25777);
return undefined;
}
// function 90174
Value w2800(const Call& c) { (void)c;   const Value c2_25769 = c.fn->held_()[0]; const double d_25787 = num(c.fn->held_()[1]);  Value p_25788 = c[0]; Value i_25789 = c[1]; 
return ({ const Value t44987 = c2_25769; const Value t44988 = element(t44987, (truthy(i_25789) ? TX(257) : TX(258))); ({ const Value t44989[] = {element(p_25788, 0.0), Value((num(element(p_25788, 1.0)) - d_25787))}; call(t44988, t44987, t44989, uint32_t(2)); }); });
}
// boards12 91223
Value f2812(double a2_25884, double b_25885, double h0_25886, double h1_25887, bool all6_25879, Value P15_25868, Value K2_25867) { Globals& G = *now_; 
if (!all6_25879) {
return undefined;
}
Value l_25888 = Value(array());
{ double y_25889 = (h0_25886 + 0.4);
for (; (y_25889 < h1_25887); (void)(y_25889 = (y_25889 + 0.5))) {
(void)({ const Value t45330 = l_25888; ({ const Value t45331[] = {listed({listed({Value(a2_25884), Value(y_25889)}), listed({Value(b_25885), Value(y_25889)})})}; invoke(t45330, NM(2), SITE(28726), t45331, uint32_t(1)); }); });
} }
(void)({ const Value t45332 = P15_25868; ({ const Value t45333[] = {l_25888, ({ const Value t45334 = K2_25867; ({ const Value t45335[] = {G.BLACK9_2820, Value(0.13)}; invoke(t45334, NM(555), SITE(28727), t45335, uint32_t(2)); }); }), Value(0.6)}; invoke(t45332, NM(210), SITE(28728), t45333, uint32_t(3)); }); });
return undefined;
}
// granite 91704
Value f2840(Value K2_26098, Value n3_26099, Value z_26100, Value i0_26101, Value N8_26102, Value x02_26103, Value dx_26104) { Globals& G = *now_; 
const Value t45644 = K2_26098; needObject(t45644); Value c2_26105 = get(t45644, NM(186), SITE(28935)); Value css12_26106 = get(t45644, NM(555), SITE(28936)); Value mixc18_26107 = get(t45644, NM(556), SITE(28937)); Value L5_26108 = get(t45644, NM(207), SITE(28938)); Value sd_26109 = get(get(K2_26098, NM(500), SITE(28939)), NM(492), SITE(28940)); double G22_26110 = (num(z_26100) * 0.34); double m3_26111 = ({ Value t45645 = get(K2_26098, NM(116), SITE(28941)); (num(t45645) / num(add(z_26100, get(K2_26098, NM(587), SITE(28942))))); }); Value on14_26112 = ({ const Value t45646[] = {K2_26098, TX(2099)}; call(G.share3_2893, undefined, t45646, uint32_t(2)); }); double a2_26113 = (std::floor(((num(i0_26101) * num(dx_26104)) / G22_26110)) - 1.0); double b_26114 = (std::ceil(((num(add(i0_26101, N8_26102)) * num(dx_26104)) / G22_26110)) + 1.0); Value base11_26115 = ({ const Value t45647 = K2_26098; ({ const Value t45648[] = {z_26100, ({ const Value t45649 = K2_26098; ({ const Value t45650[] = {({ const Value t45651 = L5_26108; ({ const Value t45652[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45651, NM(193), SITE(28943), t45652, uint32_t(1)); }); }), Value(0.5)}; invoke(t45649, NM(584), SITE(28944), t45650, uint32_t(2)); }); })}; invoke(t45647, NM(372), SITE(28945), t45648, uint32_t(2)); }); }); Value dark5_26116 = ({ const Value t45653[] = {base11_26115, get(L5_26108, NM(104), SITE(28946)), Value(0.45)}; call(mixc18_26107, undefined, t45653, uint32_t(3)); }); Value sun_26117 = ({ const Value t45654[] = {K2_26098}; call(G.sunSide_1153, undefined, t45654, uint32_t(1)); });
{ Box* g_26118 = box(Value(a2_26113));
for (bool t45655 = false;; t45655 = true) { if (t45655) { g_26118 = box(g_26118->v); (g_26118->v = Value((num(g_26118->v) + 1.0)));
 } if (!less(g_26118->v, Value(b_26114), 2)) break;
{

if (less(f2841(0.0, sd_26109, g_26118, n3_26099), Value(0.5), 1)) {
continue;
}
double X_26120 = (num(({ Value t45656 = add(g_26118->v, Value(0.2)); add(t45656, Value((0.6 * num(f2841(1.0, sd_26109, g_26118, n3_26099))))); })) * G22_26110);
if (less(({ const Value t45657[] = {Value(X_26120)}; call(on14_26112, undefined, t45657, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26121 = add(({ const Value t45658 = K2_26098; ({ const Value t45659[] = {({ const Value t45660 = get(K2_26098, NM(104), SITE(28947)); ({ const Value t45661[] = {Value(X_26120), z_26100}; invoke(t45660, NM(81), SITE(28948), t45661, uint32_t(2)); }); }), z_26100}; invoke(t45658, NM(593), SITE(28949), t45659, uint32_t(2)); }); }), Value(2.0)); Value x_26122 = ({ const Value t45662 = K2_26098; ({ const Value t45663[] = {Value(X_26120), z_26100}; invoke(t45662, NM(592), SITE(28950), t45663, uint32_t(2)); }); }); double w_26123 = ((num(z_26100) * (0.07 + (0.1 * num(f2841(2.0, sd_26109, g_26118, n3_26099))))) * m3_26111); double h4_26124 = (w_26123 * (0.24 + (0.3 * num(f2841(3.0, sd_26109, g_26118, n3_26099))))); double k_26125 = 9.0;
if (((({ Value t45664 = add(x_26122, Value(w_26123)); less(t45664, get(get(K2_26098, NM(476), SITE(28951)), NM(7), SITE(28952)), 0); }) || ({ double t45665 = (num(x_26122) - w_26123); less(Value(t45665), get(K2_26098, NM(595), SITE(28953)), 1); })) || (w_26123 < 5.0))) {
continue;
}
Value l_26126 = Value(array());
{ double e_26128 = 0.0;
for (; (e_26128 < k_26125); (e_26128 = (e_26128 + 1.0))) {
{
double u_26129 = ((((e_26128 + 0.5) / k_26125) * 2.0) - 1.0); double up6_26130 = (std::sqrt((1.0 - (u_26129 * u_26129))) * (0.5 + (0.5 * num(({ const Value t45667[] = {sd_26109, g_26118->v, Value(e_26128), n3_26099}; call(G.hash_268, undefined, t45667, uint32_t(4)); })))));
{ double q2_26131 = 0.0;
for (; (q2_26131 < 2.0); (q2_26131 = (q2_26131 + 1.0))) {
(void)({ const Value t45669 = l_26126; ({ const Value t45670[] = {listed({add(x_26122, Value(((u_26129 * w_26123) * 0.9))), Value((num(y02_26121) - ((h4_26124 * up6_26130) * (truthy(q2_26131) ? 0.42 : 0.86)))), Value((w_26123 * (0.13 + (0.1 * num(({ const Value t45671[] = {sd_26109, g_26118->v, Value(({ double t45672 = e_26128; (t45672 + (20.0 * q2_26131)); }))}; call(G.hash_268, undefined, t45671, uint32_t(3)); })))))), Value((h4_26124 * (0.2 + (0.16 * num(({ const Value t45673[] = {sd_26109, g_26118->v, Value(({ double t45674 = (e_26128 + 50.0); (t45674 + q2_26131); }))}; call(G.hash_268, undefined, t45673, uint32_t(3)); }))))))})}; invoke(t45669, NM(2), SITE(28954), t45670, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45675 = l_26126; ({ const Value t45676[] = {Value(function(w2842, "", 2, {}, 2))}; invoke(t45675, NM(78), SITE(28955), t45676, uint32_t(1)); }); });
for (Walk t45677(l_26126); t45677.next();) { const Value t45678 = listOf(t45677.now()); Value cx_26134 = element(t45678, 0.0); Value cy_26135 = element(t45678, 1.0); Value rx_26136 = element(t45678, 2.0); Value ry_26137 = element(t45678, 3.0);
{
(void)({ const Value t45679 = c2_26105; invoke(t45679, NM(119), SITE(28956), nullptr, uint32_t(0)); });
(void)({ const Value t45680 = c2_26105; ({ const Value t45681[] = {cx_26134, cy_26135, rx_26136, ry_26137, Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45680, NM(324), SITE(28957), t45681, uint32_t(7)); }); });
(void)({ const Value t45682 = c2_26105; ({ const Value t45683[] = {Value((num(cx_26134) - num(rx_26136))), cy_26135, Value((2.0 * num(rx_26136))), Value(Jmax(0.0, (num(y02_26121) - num(cy_26135))))}; invoke(t45682, NM(120), SITE(28958), t45683, uint32_t(4)); }); });
(void)({ const Value t45685 = ({ const Value t45684[] = {base11_26115}; call(css12_26106, undefined, t45684, uint32_t(1)); }); set(c2_26105, NM(27), t45685, SITE(28959)); t45685; });
(void)({ const Value t45686 = c2_26105; invoke(t45686, NM(204), SITE(28960), nullptr, uint32_t(0)); });
(void)({ const Value t45687 = c2_26105; invoke(t45687, NM(119), SITE(28961), nullptr, uint32_t(0)); });
(void)({ const Value t45688 = c2_26105; ({ const Value t45689[] = {Value((num(cx_26134) - ((num(sun_26117) * num(rx_26136)) * 0.3))), add(cy_26135, Value((num(ry_26137) * 0.28))), Value((num(rx_26136) * 0.7)), Value((num(ry_26137) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45688, NM(324), SITE(28962), t45689, uint32_t(7)); }); });
(void)({ const Value t45691 = ({ const Value t45690[] = {dark5_26116, Value(0.42)}; call(css12_26106, undefined, t45690, uint32_t(2)); }); set(c2_26105, NM(27), t45691, SITE(28963)); t45691; });
(void)({ const Value t45692 = c2_26105; invoke(t45692, NM(204), SITE(28964), nullptr, uint32_t(0)); });
if (less(rx_26136, Value(6.0), 1)) {
{
(void)({ const Value t45693 = c2_26105; invoke(t45693, NM(119), SITE(28965), nullptr, uint32_t(0)); });
(void)({ const Value t45694 = c2_26105; ({ const Value t45695[] = {cx_26134, cy_26135, rx_26136, ry_26137, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45694, NM(324), SITE(28966), t45695, uint32_t(7)); }); });
(void)({ const Value t45698 = ({ const Value t45696[] = {({ const Value t45697[] = {base11_26115, G.BLACK3_1158, Value(0.5)}; call(mixc18_26107, undefined, t45697, uint32_t(3)); }), Value(0.45)}; call(css12_26106, undefined, t45696, uint32_t(2)); }); set(c2_26105, NM(289), t45698, SITE(28967)); t45698; });
(void)({ const double t45699 = 0.8; set(c2_26105, NM(290), Value(t45699), SITE(28968)); t45699; });
(void)({ const Value t45700 = c2_26105; invoke(t45700, NM(291), SITE(28969), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// podium 92055
Value f2878(Value K2_26358, Value P15_26359, Value W9_26360, Value H7_26361, double s2_26362) { Globals& G = *now_; 
double k_26363 = Jmod(s2_26362, 5.0); Value wall6_26364 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26363);
(void)({ const Value t46088 = P15_26359; ({ const Value t46089[] = {Value(0.0), Value((-8.0)), W9_26360, add(H7_26361, Value(8.0)), wall6_26364}; invoke(t46088, NM(476), SITE(29203), t46089, uint32_t(5)); }); });
if ((k_26363 == 0.0)) {
{
{ double a3_26367 = 2.0;
for (; ({ double t46091 = a3_26367; (t46091 < (num(W9_26360) - 1.0)); }); (void)(a3_26367 = (a3_26367 + 4.6))) {
{
(void)({ const Value t46092 = P15_26359; ({ const Value t46093[] = {Value(a3_26367), Value(0.0), Value(1.3), Value((num(H7_26361) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46092, NM(476), SITE(29204), t46093, uint32_t(6)); }); });
(void)({ const Value t46094 = P15_26359; ({ const Value t46095[] = {Value((a3_26367 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26361) - 2.6)), Value(0.2)}; invoke(t46094, NM(566), SITE(29205), t46095, uint32_t(5)); }); });
}
} }
(void)({ const Value t46096 = P15_26359; ({ const Value t46097[] = {Value((-1.0)), Value((num(H7_26361) - 2.6)), add(W9_26360, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46096, NM(476), SITE(29206), t46097, uint32_t(5)); }); });
(void)({ const Value t46098 = P15_26359; ({ const Value t46099[] = {listed({listed({Value((num(W9_26360) * 0.3)), H7_26361}), listed({Value((num(W9_26360) * 0.5)), add(H7_26361, Value(4.6))}), listed({Value((num(W9_26360) * 0.7)), H7_26361})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46098, NM(562), SITE(29207), t46099, uint32_t(2)); }); });
(void)({ const Value t46100 = P15_26359; ({ const Value t46101[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26361}), listed({W9_26360, H7_26361}), listed({W9_26360, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46100, NM(567), SITE(29208), t46101, uint32_t(3)); }); });
}
} else {
if (((k_26363 == 1.0) || (k_26363 == 3.0))) {
(void)({ const Value t46102[] = {K2_26358, P15_26359, Value(function(w2879, "", 2, {W9_26360, H7_26361, Value(s2_26362)}, 2))}; call(G.alive_2608, undefined, t46102, uint32_t(3)); });
} else {
{
(void)({ const Value t46103 = P15_26359; ({ const Value t46104[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26360) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26361) * 0.5)), Value(s2_26362), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t46103, NM(569), SITE(29209), t46104, uint32_t(10)); }); });
(void)({ const Value t46105 = P15_26359; ({ const Value t46106[] = {Value((-0.6)), Value((num(H7_26361) - 1.4)), add(W9_26360, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46105, NM(476), SITE(29210), t46106, uint32_t(5)); }); });
(void)({ const Value t46107[] = {K2_26358, P15_26359, listed({listed({listed({Value(0.0), H7_26361}), listed({W9_26360, H7_26361})}), listed({listed({Value(0.0), Value((num(H7_26361) - 1.6))}), listed({W9_26360, Value((num(H7_26361) - 1.6))})})}), ({ Value t46108 = G.NEON2_2822; element(t46108, element(G.COLS2_2857, Jmod(s2_26362, 6.0))); })}; call(G.lightLine_2913, undefined, t46107, uint32_t(4)); });
}
}
}
double a2_26365 = (num(W9_26360) * 0.68); double w_26366 = (num(W9_26360) * 0.3);
(void)({ const Value t46109 = P15_26359; ({ const Value t46110[] = {Value(a2_26365), Value(4.6), Value(w_26366), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46109, NM(476), SITE(29211), t46110, uint32_t(5)); }); });
for (Walk t46111(listed({Value(0.06), Value(0.94)})); t46111.next();) { Value u_26384 = t46111.now();
(void)({ const Value t46112 = P15_26359; ({ const Value t46113[] = {Value(((a2_26365 + (w_26366 * num(u_26384))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46112, NM(476), SITE(29212), t46113, uint32_t(6)); }); });
}
if (less(get(get(K2_26358, NM(207), SITE(29213)), NM(65), SITE(29214)), Value(0.02), 1)) {
(void)({ const Value t46114[] = {K2_26358, P15_26359, Value(function(w2880, "", 2, {Value(a2_26365), Value(w_26366)}, 2))}; call(G.alive_2608, undefined, t46114, uint32_t(3)); });
}
return undefined;
}
// function 92091
Value w2880(const Call& c) { (void)c;   const double a2_26365 = num(c.fn->held_()[0]); const double w_26366 = num(c.fn->held_()[1]);  Value K3_26385 = c[0]; Value P16_26386 = c[1]; 
(void)({ const Value t46160 = P16_26386; ({ const Value t46161[] = {Value(14.0), Value(function(w2881, "", 1, {Value(a2_26365), Value(w_26366), K3_26385}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46160, NM(197), SITE(29247), t46161, uint32_t(4)); }); });
(void)({ const Value t46162 = P16_26386; ({ const Value t46163[] = {Value((a2_26365 + (w_26366 / 2.0))), Value(3.0), Value((w_26366 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46162, NM(572), SITE(29248), t46163, uint32_t(5)); }); });
return undefined;
}
// X 99372
Value w3005(const Call& c) { (void)c;   const Value P15_27171 = c.fn->held_()[0];  Value a2_27206 = c[0]; 
return ({ const Value t48093 = P15_27171; ({ const Value t48094[] = {a2_27206}; invoke(t48093, NM(477), SITE(30350), t48094, uint32_t(1)); }); });
}
// path4 99429
Value f3017(Value c2_27248, Value top3_27262, Value y12_27265) { 
(void)({ const Value t48258 = c2_27248; invoke(t48258, NM(119), SITE(30466), nullptr, uint32_t(0)); });
(void)({ const Value t48259 = c2_27248; ({ const Value t48260[] = {element(element(top3_27262, 0.0), 0.0), y12_27265}; invoke(t48259, NM(326), SITE(30467), t48260, uint32_t(2)); }); });
for (Walk t48261(top3_27262); t48261.next();) { const Value t48262 = listOf(t48261.now()); Value x_27282 = element(t48262, 0.0); Value y_27283 = element(t48262, 1.0);
(void)({ const Value t48263 = c2_27248; ({ const Value t48264[] = {x_27282, y_27283}; invoke(t48263, NM(276), SITE(30468), t48264, uint32_t(2)); }); });
}
(void)({ const Value t48265 = c2_27248; ({ const Value t48266[] = {element(({ const Value t48267 = top3_27262; ({ const Value t48268[] = {Value((-1.0))}; invoke(t48267, NM(81), SITE(30469), t48268, uint32_t(1)); }); }), 0.0), y12_27265}; invoke(t48265, NM(276), SITE(30470), t48266, uint32_t(2)); }); });
(void)({ const Value t48269 = c2_27248; invoke(t48269, NM(277), SITE(30471), nullptr, uint32_t(0)); });
return undefined;
}
// tower3 101002
Value f3084(Value K2_27794, Value x_27795, Value y_27796, double w_27797, Value h4_27798, Value o_27799) { Globals& G = *now_; 
const Value t49235 = K2_27794; needObject(t49235); Value c2_27800 = get(t49235, NM(186), SITE(31082)); Value L5_27801 = get(t49235, NM(207), SITE(31083)); Value css12_27802 = get(t49235, NM(555), SITE(31084)); Value mixc18_27803 = get(t49235, NM(556), SITE(31085)); double air_27805 = ({ double t49239 = (num(({ const Value t49236 = K2_27794; ({ const Value t49237[] = {get(o_27799, NM(493), SITE(31086))}; invoke(t49236, NM(589), SITE(31087), t49237, uint32_t(1)); }); })) * 0.82); (t49239 + (0.1 * num(({ const Value t49238[] = {get(o_27799, NM(493), SITE(31088)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49238, uint32_t(3)); })))); }); double n3_27807 = (less(h4_27798, Value(26.0), 1) ? 26.0 : 16.0); Value l_27808 = Value(array()); Value sh4_27809 = ({ const Value t49240[] = {Value(2.2), Value(5.0), f3085(1.0, MISSING, o_27799)}; call(G.mix3_265, undefined, t49240, uint32_t(3)); }); double lean6_27810 = ((num(f3085(2.0, MISSING, o_27799)) - 0.5) * 0.3); double step5_27811 = (less(f3085(3.0, MISSING, o_27799), Value(0.5), 0) ? (0.3 + (0.3 * num(f3085(4.0, MISSING, o_27799)))) : 0.0);
{ double i_27819 = 0.0;
for (; (i_27819 <= n3_27807); (i_27819 = (i_27819 + 1.0))) {
{
double a2_27820 = ((-1.0) + ((2.0 * i_27819) / n3_27807));
double v_27821 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27820), num(sh4_27809)))), 0.62);
if (truthy(({ const double t49242 = step5_27811; !truthy(t49242) ? Value(t49242) : Value(((a2_27820 * (less(f3085(5.0, MISSING, o_27799), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27821 = (v_27821 * (1.0 - step5_27811)));
}
(void)({ const Value t49243 = l_27808; ({ const Value t49244[] = {listed({add(x_27795, Value((((a2_27820 + ((lean6_27810 * v_27821) * 0.5)) * w_27797) / 2.0))), Value(({ double t49246 = (num(y_27796) - ({ double t49245 = (num(h4_27798) * v_27821); (t49245 * (1.0 + (0.07 * (num(f3085(10.0, i_27819, o_27799)) - 0.5)))); })); (t49246 - (truthy(double(i32(i_27819) & i32(1.0))) ? Jmin(1.8, (num(h4_27798) * 0.03)) : 0.0)); }))})}; invoke(t49243, NM(2), SITE(31089), t49244, uint32_t(1)); }); });
}
} }

(void)f3087(c2_27800, l_27808);
Value leaf4_27813 = f3086(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27803, L5_27801, air_27805);
(void)({ const Value t49248 = ({ const Value t49247[] = {leaf4_27813}; call(css12_27802, undefined, t49247, uint32_t(1)); }); set(c2_27800, NM(27), t49248, SITE(31090)); t49248; });
(void)({ const Value t49249 = c2_27800; invoke(t49249, NM(204), SITE(31091), nullptr, uint32_t(0)); });
if (less(h4_27798, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49250 = c2_27800; invoke(t49250, NM(35), SITE(31092), nullptr, uint32_t(0)); });
(void)f3087(c2_27800, l_27808);
(void)({ const Value t49251 = c2_27800; invoke(t49251, NM(121), SITE(31093), nullptr, uint32_t(0)); });
(void)({ const Value t49252 = c2_27800; invoke(t49252, NM(119), SITE(31094), nullptr, uint32_t(0)); });
Value m3_27814 = ({ const Value t49253[] = {Value(Jround((w_27797 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49253, uint32_t(3)); });
{ double i_27824 = 0.0;
for (; less(Value(i_27824), m3_27814, 0); (i_27824 = (i_27824 + 1.0))) {
{
double a2_27825 = ((-0.86) + ((1.72 * ({ double t49255 = (i_27824 + 0.5); (t49255 + (0.5 * (num(f3085(20.0, i_27824, o_27799)) - 0.5))); })) / num(m3_27814))); double top3_27826 = ((0.8 - ((0.34 * a2_27825) * a2_27825)) - (0.22 * num(f3085(21.0, i_27824, o_27799)))); double bot_27827 = (0.1 + (0.3 * num(f3085(22.0, i_27824, o_27799)))); double b_27828 = (w_27797 * (0.045 + (0.05 * num(f3085(23.0, i_27824, o_27799))))); Value X_27829 = add(x_27795, Value((((a2_27825 + (lean6_27810 * 0.3)) * w_27797) / 2.0)));
if (less(f3085(24.0, i_27824, o_27799), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49256 = c2_27800; ({ const Value t49257[] = {Value((num(X_27829) - (b_27828 * 0.7))), Value((num(y_27796) - (num(h4_27798) * top3_27826)))}; invoke(t49256, NM(326), SITE(31095), t49257, uint32_t(2)); }); });
(void)({ const Value t49258 = c2_27800; ({ const Value t49259[] = {add(X_27829, Value((b_27828 * 0.4))), Value((num(y_27796) - (num(h4_27798) * (top3_27826 + 0.06))))}; invoke(t49258, NM(276), SITE(31096), t49259, uint32_t(2)); }); });
(void)({ const Value t49260 = c2_27800; ({ const Value t49261[] = {add(X_27829, Value(b_27828)), Value((num(y_27796) - (num(h4_27798) * num(({ const Value t49262[] = {Value(top3_27826), Value(bot_27827), Value(0.35)}; call(G.mix3_265, undefined, t49262, uint32_t(3)); })))))}; invoke(t49260, NM(276), SITE(31097), t49261, uint32_t(2)); }); });
(void)({ const Value t49263 = c2_27800; ({ const Value t49264[] = {add(X_27829, Value((b_27828 * 0.7))), Value((num(y_27796) - (num(h4_27798) * num(({ const Value t49265[] = {Value(top3_27826), Value(bot_27827), Value(0.6)}; call(G.mix3_265, undefined, t49265, uint32_t(3)); })))))}; invoke(t49263, NM(276), SITE(31098), t49264, uint32_t(2)); }); });
(void)({ const Value t49266 = c2_27800; ({ const Value t49267[] = {add(X_27829, Value((b_27828 * 0.9))), Value((num(y_27796) - (num(h4_27798) * bot_27827)))}; invoke(t49266, NM(276), SITE(31099), t49267, uint32_t(2)); }); });
(void)({ const Value t49268 = c2_27800; ({ const Value t49269[] = {Value((num(X_27829) - (b_27828 * 0.5))), Value((num(y_27796) - (num(h4_27798) * (bot_27827 - 0.03))))}; invoke(t49268, NM(276), SITE(31100), t49269, uint32_t(2)); }); });
(void)({ const Value t49270 = c2_27800; ({ const Value t49271[] = {Value((num(X_27829) - (b_27828 * 1.1))), Value((num(y_27796) - (num(h4_27798) * num(({ const Value t49272[] = {Value(top3_27826), Value(bot_27827), Value(0.7)}; call(G.mix3_265, undefined, t49272, uint32_t(3)); })))))}; invoke(t49270, NM(276), SITE(31101), t49271, uint32_t(2)); }); });
(void)({ const Value t49273 = c2_27800; ({ const Value t49274[] = {Value((num(X_27829) - (b_27828 * 0.5))), Value((num(y_27796) - (num(h4_27798) * num(({ const Value t49275[] = {Value(top3_27826), Value(bot_27827), Value(0.3)}; call(G.mix3_265, undefined, t49275, uint32_t(3)); })))))}; invoke(t49273, NM(276), SITE(31102), t49274, uint32_t(2)); }); });
(void)({ const Value t49276 = c2_27800; invoke(t49276, NM(277), SITE(31103), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49278 = ({ const Value t49277[] = {f3086(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27803, L5_27801, air_27805), Value(0.92)}; call(css12_27802, undefined, t49277, uint32_t(2)); }); set(c2_27800, NM(27), t49278, SITE(31104)); t49278; });
(void)({ const Value t49279 = c2_27800; invoke(t49279, NM(204), SITE(31105), nullptr, uint32_t(0)); });
if (less(h4_27798, Value(16.0), 1)) {
{
(void)({ const Value t49281 = ({ const Value t49280[] = {f3086(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27803, L5_27801, air_27805), Value(0.5)}; call(css12_27802, undefined, t49280, uint32_t(2)); }); set(c2_27800, NM(289), t49281, SITE(31106)); t49281; });
(void)({ const double t49282 = 0.7; set(c2_27800, NM(290), Value(t49282), SITE(31107)); t49282; });
(void)({ const Value t49283 = c2_27800; invoke(t49283, NM(291), SITE(31108), nullptr, uint32_t(0)); });
}
}
if (less(h4_27798, Value(16.0), 1)) {
{
(void)({ const Value t49284 = c2_27800; invoke(t49284, NM(119), SITE(31109), nullptr, uint32_t(0)); });
{ double i_27830 = 0.0;
for (; ({ double t49286 = i_27830; (t49286 < (num(m3_27814) * 3.0)); }); (i_27830 = (i_27830 + 1.0))) {
{
Value X_27831 = add(x_27795, Value(((((-0.9) + (1.8 * num(f3085(30.0, i_27830, o_27799)))) * w_27797) / 2.0))); double y02_27832 = (num(y_27796) - (num(h4_27798) * (0.2 + (0.55 * num(f3085(31.0, i_27830, o_27799))))));
(void)({ const Value t49287 = c2_27800; ({ const Value t49288[] = {X_27831, Value(y02_27832)}; invoke(t49287, NM(326), SITE(31110), t49288, uint32_t(2)); }); });
(void)({ const Value t49289 = c2_27800; ({ const Value t49290[] = {add(X_27831, Value(((num(f3085(32.0, i_27830, o_27799)) - 0.5) * 2.0))), Value((y02_27832 + (num(h4_27798) * (0.08 + (0.16 * num(f3085(33.0, i_27830, o_27799)))))))}; invoke(t49289, NM(276), SITE(31111), t49290, uint32_t(2)); }); });
}
} }
(void)({ const Value t49292 = ({ const Value t49291[] = {f3086(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27803, L5_27801, air_27805), Value(0.45)}; call(css12_27802, undefined, t49291, uint32_t(2)); }); set(c2_27800, NM(289), t49292, SITE(31112)); t49292; });
(void)({ const double t49293 = 0.8; set(c2_27800, NM(290), Value(t49293), SITE(31113)); t49293; });
(void)({ const Value t49294 = c2_27800; invoke(t49294, NM(291), SITE(31114), nullptr, uint32_t(0)); });
}
}
double hard_27815 = ({ double t49295 = (0.2 + (0.5 * num(get(L5_27801, NM(575), SITE(31115))))); (t49295 * (0.35 + (0.65 * num(get(L5_27801, NM(576), SITE(31116)))))); });
(void)({ const Value t49296[] = {get(o_27799, NM(575), SITE(31117)), Value(function(w3089, "", 2, {c2_27800, x_27795, Value(w_27797), y_27796, h4_27798, css12_27802, mixc18_27803, L5_27801, Value(hard_27815), Value(air_27805)}, 2))}; call(G.halves_1154, undefined, t49296, uint32_t(2)); });
(void)({ const Value t49297 = c2_27800; invoke(t49297, NM(119), SITE(31118), nullptr, uint32_t(0)); });
{ double i_27835 = 0.0;
for (; (i_27835 <= 12.0); (i_27835 = (i_27835 + 1.0))) {
(void)({ const Value t49299 = c2_27800; ({ const Value t49300[] = {Value(({ double t49301 = (num(x_27795) - (w_27797 * 0.6)); (t49301 + (((w_27797 * 1.2) * i_27835) / 12.0)); })), Value((num(y_27796) - (num(h4_27798) * (0.09 + (0.07 * num(f3085(40.0, i_27835, o_27799)))))))}; invoke(t49299, NM(276), SITE(31119), t49300, uint32_t(2)); }); });
} }
(void)({ const Value t49302 = c2_27800; ({ const Value t49303[] = {add(x_27795, Value(w_27797)), add(y_27796, Value(3.0))}; invoke(t49302, NM(276), SITE(31120), t49303, uint32_t(2)); }); });
(void)({ const Value t49304 = c2_27800; ({ const Value t49305[] = {Value((num(x_27795) - w_27797)), add(y_27796, Value(3.0))}; invoke(t49304, NM(276), SITE(31121), t49305, uint32_t(2)); }); });
(void)({ const Value t49306 = c2_27800; invoke(t49306, NM(277), SITE(31122), nullptr, uint32_t(0)); });
(void)({ const Value t49308 = ({ const Value t49307[] = {f3086((truthy(get(o_27799, NM(724), SITE(31123))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27803, L5_27801, air_27805)}; call(css12_27802, undefined, t49307, uint32_t(1)); }); set(c2_27800, NM(27), t49308, SITE(31124)); t49308; });
(void)({ const Value t49309 = c2_27800; invoke(t49309, NM(204), SITE(31125), nullptr, uint32_t(0)); });
(void)({ const Value t49310 = c2_27800; invoke(t49310, NM(40), SITE(31126), nullptr, uint32_t(0)); });
(void)({ const Value t49311 = c2_27800; invoke(t49311, NM(119), SITE(31127), nullptr, uint32_t(0)); });
(void)({ const Value t49312 = l_27808; ({ const Value t49313[] = {Value(function(w3090, "", 2, {c2_27800}, 2))}; invoke(t49312, NM(21), SITE(31128), t49313, uint32_t(1)); }); });
(void)({ const Value t49316 = ({ const Value t49314[] = {({ const Value t49315[] = {get(K2_27794, NM(49), SITE(31129)), get(L5_27801, NM(579), SITE(31130)), Value(air_27805)}; call(mixc18_27803, undefined, t49315, uint32_t(3)); }), Value(0.6)}; call(css12_27802, undefined, t49314, uint32_t(2)); }); set(c2_27800, NM(289), t49316, SITE(31131)); t49316; });
(void)({ const double t49317 = 0.9; set(c2_27800, NM(290), Value(t49317), SITE(31132)); t49317; });
(void)({ const Value t49318 = c2_27800; invoke(t49318, NM(291), SITE(31133), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 101110
bool f3096(double X_27920, bool tea2_27892, Value world_27886) { 
return (tea2_27892 && less(({ const Value t49610 = world_27886; ({ const Value t49611[] = {Value(X_27920), Value(function(w3097, "", 1, {}, 2))}; invoke(t49610, NM(267), SITE(31281), t49611, uint32_t(2)); }); }), Value(0.5), 1));
}
// at19 105109
Value f3211(Value X_28966, Value z_28967, Value PX_28959, Value PY_28960, Value H7_28963) { 
return listed({({ const Value t51851[] = {X_28966, z_28967}; call(PX_28959, undefined, t51851, uint32_t(2)); }), ({ const Value t51852[] = {H7_28963, z_28967}; call(PY_28960, undefined, t51852, uint32_t(2)); })});
}
// airboat 110561
Value f3288(Value K2_29763, Value P15_29764, Value mat5_29765, Value seed2_29766, Value run9_29767, bool on14_29768) { Globals& G = *now_; 
const Value t53400 = K2_29763; needObject(t53400); Value c2_29769 = get(t53400, NM(186), SITE(33431)); Value css12_29770 = get(t53400, NM(555), SITE(33432)); Value time_29771 = get(t53400, NM(502), SITE(33433));
(void)({ const Value t53401 = P15_29764; ({ const Value t53402[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53403[] = {({ Value t53404 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53404, Jmod(num(seed2_29766), 3.0)); })}; call(mat5_29765, undefined, t53403, uint32_t(1)); })}; invoke(t53401, NM(747), SITE(33434), t53402, uint32_t(2)); }); });
(void)({ const Value t53405 = P15_29764; ({ const Value t53406[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53407[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29765, undefined, t53407, uint32_t(1)); }), Value(1.2)}; invoke(t53405, NM(210), SITE(33435), t53406, uint32_t(3)); }); });
(void)({ const Value t53408 = P15_29764; ({ const Value t53409[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53410[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29765, undefined, t53410, uint32_t(1)); })}; invoke(t53408, NM(476), SITE(33436), t53409, uint32_t(5)); }); });
(void)({ const Value t53411 = c2_29769; invoke(t53411, NM(119), SITE(33437), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_29769; ({ const Value t53413[] = {({ const Value t53414 = P15_29764; ({ const Value t53415[] = {Value((-2.3))}; invoke(t53414, NM(477), SITE(33438), t53415, uint32_t(1)); }); }), ({ const Value t53416 = P15_29764; ({ const Value t53417[] = {Value(1.7)}; invoke(t53416, NM(560), SITE(33439), t53417, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29764, NM(302), SITE(33440))))), Value((1.12 * num(get(P15_29764, NM(302), SITE(33441))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53412, NM(324), SITE(33442), t53413, uint32_t(7)); }); });
(void)({ const Value t53418 = get(P15_29764, NM(190), SITE(33443)); set(c2_29769, NM(289), t53418, SITE(33444)); t53418; });
(void)({ const Value t53424 = ({ const Value t53419[] = {({ const Value t53420 = K2_29763; ({ const Value t53421[] = {({ const Value t53422 = get(K2_29763, NM(207), SITE(33445)); ({ const Value t53423[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53422, NM(193), SITE(33446), t53423, uint32_t(1)); }); }), get(get(K2_29763, NM(207), SITE(33447)), NM(104), SITE(33448)), Value(0.1)}; invoke(t53420, NM(556), SITE(33449), t53421, uint32_t(3)); }); }), Value((on14_29768 ? 0.5 : 0.18))}; call(css12_29770, undefined, t53419, uint32_t(2)); }); set(c2_29769, NM(27), t53424, SITE(33450)); t53424; });
(void)({ const Value t53425 = c2_29769; invoke(t53425, NM(204), SITE(33451), nullptr, uint32_t(0)); });
(void)({ const Value t53426 = c2_29769; invoke(t53426, NM(291), SITE(33452), nullptr, uint32_t(0)); });
if (!on14_29768) {
(void)({ const Value t53427 = P15_29764; ({ const Value t53428[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53429[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29765, undefined, t53429, uint32_t(1)); }), Value(1.4)}; invoke(t53427, NM(210), SITE(33453), t53428, uint32_t(3)); }); });
}
(void)({ const Value t53430 = P15_29764; ({ const Value t53431[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53432[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29765, undefined, t53432, uint32_t(1)); })}; invoke(t53430, NM(562), SITE(33454), t53431, uint32_t(2)); }); });
if (on14_29768) {
{
(void)({ const Value t53433 = P15_29764; ({ const Value t53434[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53435[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29765, undefined, t53435, uint32_t(1)); }), Value(false)}; invoke(t53433, NM(349), SITE(33455), t53434, uint32_t(5)); }); });
(void)({ const Value t53436 = P15_29764; ({ const Value t53437[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53438[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29765, undefined, t53438, uint32_t(1)); }), Value(false)}; invoke(t53436, NM(476), SITE(33456), t53437, uint32_t(6)); }); });
for (Walk t53439(listed({Value(0.55), Value(0.95)})); t53439.next();) { Value x_29772 = t53439.now();
{
(void)({ const Value t53440 = P15_29764; ({ const Value t53441[] = {x_29772, Value(1.85), Value(0.14), ({ const Value t53442[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29765, undefined, t53442, uint32_t(1)); }), Value(false)}; invoke(t53440, NM(349), SITE(33457), t53441, uint32_t(5)); }); });
(void)({ const Value t53443 = P15_29764; ({ const Value t53444[] = {Value((num(x_29772) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53445[] = {({ Value t53446 = G.SHADE_3417; element(t53446, Jmod(num(add(seed2_29766, Value((less(x_29772, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29765, undefined, t53445, uint32_t(1)); }), Value(false)}; invoke(t53443, NM(476), SITE(33458), t53444, uint32_t(6)); }); });
}
}
(void)({ const Value t53447 = P15_29764; ({ const Value t53448[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53449[] = {({ const Value t53450 = K2_29763; ({ const Value t53451[] = {get(get(K2_29763, NM(207), SITE(33459)), NM(579), SITE(33460)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_29763, NM(207), SITE(33461)), NM(576), SITE(33462)))))}; invoke(t53450, NM(556), SITE(33463), t53451, uint32_t(3)); }); }), Value(0.5)}; call(css12_29770, undefined, t53449, uint32_t(2)); }), Value(false)}; invoke(t53447, NM(562), SITE(33464), t53448, uint32_t(3)); }); });
}
}
(void)({ run9_29767; undefined; });
(void)({ time_29771; undefined; });
return undefined;
}
// function 112135
Value w3355(const Call& c) { (void)c;   const Value c2_30345 = c.fn->held_()[0]; const Value PX_30327 = c.fn->held_()[1]; const double z_30335 = num(c.fn->held_()[2]); const double h1_30352 = num(c.fn->held_()[3]); const double m3_30336 = num(c.fn->held_()[4]); const Value PY_30328 = c.fn->held_()[5]; const Value world_30334 = c.fn->held_()[6];  Value X_30355 = c[0]; Value e_30356 = c[1]; 
return ({ const Value t54781 = c2_30345; const Value t54782 = element(t54781, (truthy(e_30356) ? TX(257) : TX(258))); ({ const Value t54783[] = {({ const Value t54784[] = {X_30355, Value(z_30335)}; call(PX_30327, undefined, t54784, uint32_t(2)); }), Value((num(f3353(X_30355, PY_30328, world_30334, z_30335)) - (h1_30352 * m3_30336)))}; call(t54782, t54781, t54783, uint32_t(2)); }); });
}
// function 117369
Value w3484(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const Value v_31249 = c.fn->held_()[2]; const Value st6_31143 = c.fn->held_()[3]; const Value G22_31250 = c.fn->held_()[4]; const Value busy3_31148 = c.fn->held_()[5]; const Value k_31251 = c.fn->held_()[6];   
return ({ double t56896 = (less(v_31249, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31143, NM(1736), SITE(35515))) ? 1.0 : 0.0))); f3489(K2_31141, Q6_31142, t56896, v_31249, G22_31250, ((num(get(st6_31143, NM(1739), SITE(35516))) * num(busy3_31148)) * 0.8), k_31251); });
}
// function 117370
Value w3485(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; Box* e_31252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31148 = c.fn->held_()[3];   
return ({ double t56897 = (40.0 + (num(e_31252->v) * 0.7)); double t56898 = (3.0 + (num(e_31252->v) * 0.35)); double t56899 = (0.7 * num(busy3_31148)); Value t56900 = add(Value(10.0), e_31252->v); f3448(K2_31141, Q6_31142, t56897, t56898, 34.0, t56899, num(t56900), made(SHAPE(561), {Value(true), Value(0.4), Value(0.0), Value(function(w3486, "look", 1, {}, 2))})); });
}
// G22 118061
Value f3558(Value X_31743, Value world_31729) { 
return ({ const Value t58204 = world_31729; ({ const Value t58205[] = {X_31743}; invoke(t58204, NM(42), SITE(36253), t58205, uint32_t(1)); }); });
}
// apron 118145
Value f3568(Value K2_31788, Value t_31789) { 
for (Walk t58308(get(t_31789, NM(102), SITE(36311))); t58308.next();) { Value h4_31790 = t58308.now();
(void)f3569(K2_31788, h4_31790);
}
return undefined;
}
Value w3568(const Call& c) { (void)c;  return Value(f3568(c[0], c[1])); }
// pond 118325
Value f3584(Value K2_31926, Value Q6_31927, Value z_31928) { Globals& G = *now_; 
double X_31929 = ({ Value t58603 = get(get(Q6_31927, NM(550), SITE(36519)), NM(331), SITE(36520)); (num(t58603) - (num(get(get(Q6_31927, NM(550), SITE(36521)), NM(329), SITE(36522))) * 0.3)); });
if (truthy(get(K2_31926, NM(1720), SITE(36523)))) {
{
(void)({ const Value t58604 = K2_31926; ({ const Value t58605[] = {TX(2345), made(SHAPE(576), {Value(X_31929), z_31928, Value(150.0)})}; invoke(t58604, NM(1720), SITE(36524), t58605, uint32_t(2)); }); });
return undefined;
}
}
double m3_31930 = ({ Value t58606 = get(K2_31926, NM(116), SITE(36525)); (num(t58606) / num(add(z_31928, get(K2_31926, NM(587), SITE(36526))))); }); double w_31931 = 150.0; Value x_31932 = ({ const Value t58607 = K2_31926; ({ const Value t58608[] = {Value(X_31929), z_31928}; invoke(t58607, NM(592), SITE(36527), t58608, uint32_t(2)); }); }); Value y_31933 = ({ const Value t58609 = K2_31926; ({ const Value t58610[] = {({ const Value t58611 = Q6_31927; ({ const Value t58612[] = {Value(X_31929)}; invoke(t58611, NM(640), SITE(36528), t58612, uint32_t(1)); }); }), z_31928}; invoke(t58609, NM(593), SITE(36529), t58610, uint32_t(2)); }); });
if ((less(x_31932, Value((num(get(get(K2_31926, NM(476), SITE(36530)), NM(7), SITE(36531))) - (w_31931 * m3_31930))), 0) || less(x_31932, add(get(K2_31926, NM(595), SITE(36532)), Value((w_31931 * m3_31930))), 1))) {
return undefined;
}
(void)({ const Value t58613 = get(K2_31926, NM(186), SITE(36533)); invoke(t58613, NM(119), SITE(36534), nullptr, uint32_t(0)); });
(void)({ const Value t58614 = get(K2_31926, NM(186), SITE(36535)); ({ const Value t58615[] = {x_31932, add(y_31933, Value((3.0 * m3_31930))), Value((w_31931 * m3_31930)), Value(Jmax(2.0, (9.0 * m3_31930))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t58614, NM(324), SITE(36536), t58615, uint32_t(7)); }); });
(void)({ Value t58623 = get(K2_31926, NM(186), SITE(36541)); ({ const Value t58622 = ({ const Value t58616 = K2_31926; ({ const Value t58617[] = {({ const Value t58618 = K2_31926; ({ const Value t58619[] = {({ const Value t58620 = get(K2_31926, NM(207), SITE(36537)); ({ const Value t58621[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58620, NM(193), SITE(36538), t58621, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58618, NM(556), SITE(36539), t58619, uint32_t(3)); }); })}; invoke(t58616, NM(555), SITE(36540), t58617, uint32_t(1)); }); }); set(t58623, NM(27), t58622, SITE(36542)); t58622; }); });
(void)({ const Value t58624 = get(K2_31926, NM(186), SITE(36543)); invoke(t58624, NM(204), SITE(36544), nullptr, uint32_t(0)); });
return undefined;
}
// heaven3 118672
Value f3627(Value E2_32152) { Globals& G = *now_; 
const Value t59013 = E2_32152; needObject(t59013); Value w_32153 = get(t59013, NM(500), SITE(36805)); Value s2_32154 = get(t59013, NM(103), SITE(36806)); Value c2_32155 = get(t59013, NM(186), SITE(36807)); Value L5_32156 = get(t59013, NM(207), SITE(36808)); Value box11_32157 = get(t59013, NM(476), SITE(36809)); Value right2_32158 = get(t59013, NM(595), SITE(36810)); Value yh_32159 = get(t59013, NM(856), SITE(36811)); Value turn8_32160 = get(t59013, NM(639), SITE(36812)); Value f3_32161 = get(t59013, NM(116), SITE(36813)); Value time_32162 = get(t59013, NM(502), SITE(36814)); double view10_32163 = (num(({ const Value t59014 = w_32153; ({ const Value t59015[] = {s2_32154}; invoke(t59014, NM(694), SITE(36815), t59015, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32164 = (num(f3_32161) / 444.0); double near15_32165 = M_PI;
if (less(get(L5_32156, NM(607), SITE(36816)), Value(0.02), 1)) {
{
Value el2_32171 = f3625(get(w_32153, NM(492), SITE(36817))); double px3_32172 = (truthy(get(get(E2_32152, NM(268), SITE(36820)), NM(15), SITE(36821))) ? Jmin((M_PI * 0.99), (((num(right2_32158) - num(get(box11_32157, NM(7), SITE(36818)))) / 2.0) / num(f3_32161))) : std::atan((((num(right2_32158) - num(get(box11_32157, NM(7), SITE(36819)))) / 2.0) / num(f3_32161)))); double top3_32173 = std::atan(((num(yh_32159) - num(get(box11_32157, NM(8), SITE(36822)))) / num(f3_32161)));
if (truthy(el2_32171)) {
{
double X0_32174 = ({ double t59016 = Jmod((Jmod(((view10_32163 - px3_32172) / G.TAU50_3726), 1.0) + 1.0), 1.0); (t59016 * G.NW_3740); }); double W9_32175 = ({ double t59017 = ((2.0 * px3_32172) / G.TAU50_3726); (t59017 * G.NW_3740); }); double y02_32176 = Jmax(0.0, ((0.5 - (top3_32173 / 2.2)) * G.NH_3741)); double y12_32177 = (0.5 * G.NH_3741); double one11_32178 = Jmin(W9_32175, (G.NW_3740 - X0_32174)); double cut3_32179 = ((one11_32178 / W9_32175) * (num(right2_32158) - num(get(box11_32157, NM(7), SITE(36823)))));
(void)({ const double t59018 = (0.8 * num(get(L5_32156, NM(607), SITE(36824)))); set(c2_32155, NM(30), Value(t59018), SITE(36825)); t59018; });
(void)({ const Value t59019 = TX(742); set(c2_32155, NM(517), t59019, SITE(36826)); t59019; });
(void)({ const bool t59020 = true; set(c2_32155, NM(1254), Value(t59020), SITE(36827)); t59020; });
(void)({ const Value t59021 = c2_32155; ({ const Value t59022[] = {el2_32171, Value(X0_32174), Value(y02_32176), Value(one11_32178), Value((y12_32177 - y02_32176)), get(box11_32157, NM(7), SITE(36828)), get(box11_32157, NM(8), SITE(36829)), Value(cut3_32179), Value((num(yh_32159) - num(get(box11_32157, NM(8), SITE(36830)))))}; invoke(t59021, NM(47), SITE(36831), t59022, uint32_t(9)); }); });
if ((one11_32178 < (W9_32175 - 0.01))) {
(void)({ const Value t59023 = c2_32155; ({ const Value t59024[] = {el2_32171, Value(0.0), Value(y02_32176), Value((W9_32175 - one11_32178)), Value((y12_32177 - y02_32176)), add(get(box11_32157, NM(7), SITE(36832)), Value(cut3_32179)), get(box11_32157, NM(8), SITE(36833)), Value(((num(right2_32158) - num(get(box11_32157, NM(7), SITE(36834)))) - cut3_32179)), Value((num(yh_32159) - num(get(box11_32157, NM(8), SITE(36835)))))}; invoke(t59023, NM(47), SITE(36836), t59024, uint32_t(9)); }); });
}
(void)({ const double t59025 = 1.0; set(c2_32155, NM(30), Value(t59025), SITE(36837)); t59025; });
(void)({ const Value t59026 = TX(524); set(c2_32155, NM(517), t59026, SITE(36838)); t59026; });
}
}
}
}
{
double sway2_32180 = ({ double t59029 = ({ double t59027 = ((num(get(get(E2_32152, NM(268), SITE(36839)), NM(174), SITE(36840))) / 24.0) / 27.3); (t59027 * G.TAU50_3726); }); (t59029 + (6.0 * num(({ const Value t59028[] = {get(w_32153, NM(492), SITE(36841)), Value(1.0)}; call(G.hash_268, undefined, t59028, uint32_t(2)); })))); }); double az_32181 = (f3628((near15_32165 + (0.06 * std::sin(sway2_32180))), MISSING, view10_32163) - 0.1); double el2_32182 = (0.245 + (0.035 * std::cos(sway2_32180))); Value p_32183 = ({ const Value t59030[] = {Value(az_32181), Value(el2_32182)}; call(turn8_32160, undefined, t59030, uint32_t(2)); }); double r4_32184 = (19.0 * big4_32164);
if (truthy(p_32183)) {
{
Value sun_32185 = get(get(E2_32152, NM(602), SITE(36842)), NM(575), SITE(36843)); Value li_32186 = f3620(made(SHAPE(585), {made(SHAPE(586), {({ Obj* t59031 = object(2); copyInto(t59031, sun_32185); t59031->put(NM(608), Value((view10_32163 + (1.35 * std::atan((1.5 * ({ double t59034 = (num(get(sun_32185, NM(608), SITE(36844))) - view10_32163); (t59034 - ({ double t59033 = G.TAU50_3726; (t59033 * Jround(({ double t59032 = (num(get(sun_32185, NM(608), SITE(36845))) - view10_32163); (t59032 / G.TAU50_3726); }))); })); }))))))); Value{t59031}; })})}), az_32181, el2_32182, undefined);
(void)({ const double t59035 = Jmax(0.2, num(element(li_32186, 1.0))); put(li_32186, Value(1.0), Value(t59035)); t59035; });
(void)({ Value t59038 = glue({TX(2349), Value(Jround((r4_32184 * 4.0))), TX(254), ({ const Value t59036 = element(li_32186, 0.0); ({ const Value t59037[] = {Value(2.0)}; invoke(t59036, NM(437), SITE(36846), t59037, uint32_t(1)); }); }), TX(254), element(li_32186, 1.0)}); Value t59039 = element(p_32183, 0.0); Value t59040 = element(p_32183, 1.0); f3619(E2_32152, t59038, t59039, t59040, (56.0 * big4_32164), (56.0 * big4_32164), 1.0, Value(function(w3629, "", 1, {Value(r4_32184), li_32186}, 2))); });
}
}
}
Value C7_32167 = f3617(w_32153, s2_32154);
if (truthy(C7_32167)) {
{
double az_32189 = f3628((near15_32165 + ({ double t59041 = (less(f3630(2.0, C7_32167), Value(0.5), 0) ? (-1.0) : 1.0); (t59041 * (0.5 + (0.4 * num(f3630(3.0, C7_32167))))); })), MISSING, view10_32163); double el2_32190 = (0.26 + (0.1 * num(f3630(4.0, C7_32167)))); Value p_32191 = ({ const Value t59042[] = {Value(az_32189), Value(el2_32190)}; call(turn8_32160, undefined, t59042, uint32_t(2)); }); Value q2_32192 = ({ const Value t59043[] = {get(get(get(E2_32152, NM(602), SITE(36847)), NM(575), SITE(36848)), NM(608), SITE(36849)), get(get(get(E2_32152, NM(602), SITE(36850)), NM(575), SITE(36851)), NM(605), SITE(36852))}; call(turn8_32160, undefined, t59043, uint32_t(2)); }); const Value t59044 = listOf(f3620(E2_32152, az_32189, el2_32190, undefined)); Value a2_32193 = element(t59044, 0.0);
if (truthy(p_32191)) {
{
Value away3_32195 = (truthy(q2_32192) ? Value(({ double t59047 = ({ Value t59045 = element(p_32191, 1.0); (num(t59045) - num(element(q2_32192, 1.0))); }); std::atan2(t59047, ({ Value t59046 = element(p_32191, 0.0); (num(t59046) - num(element(q2_32192, 0.0))); })); })) : add(a2_32193, Value(M_PI)));
{
double x_32197 = std::cos(num(away3_32195)); double y_32198 = std::sin(num(away3_32195)); double low9_32199 = 0.42;
if ((y_32198 > low9_32199)) {
(void)(away3_32195 = Value((((x_32197 < 0.0) || ((x_32197 == 0.0) && less(f3630(7.0, C7_32167), Value(0.5), 0))) ? (M_PI - std::asin(low9_32199)) : std::asin(low9_32199))));
}
}
(void)({ const Value t59048 = c2_32155; invoke(t59048, NM(35), SITE(36853), nullptr, uint32_t(0)); });
(void)({ const Value t59049 = c2_32155; ({ const Value t59050[] = {element(p_32191, 0.0), element(p_32191, 1.0)}; invoke(t59049, NM(187), SITE(36854), t59050, uint32_t(2)); }); });
(void)({ const Value t59051 = c2_32155; ({ const Value t59052[] = {away3_32195}; invoke(t59051, NM(279), SITE(36855), t59052, uint32_t(1)); }); });
double W9_32196 = ((110.0 + (70.0 * num(f3630(5.0, C7_32167)))) * big4_32164);
(void)({ const Value t59054 = ({ const Value t59053[] = {Value(0.7), Value(1.0), get(L5_32156, NM(607), SITE(36856))}; call(G.mix3_265, undefined, t59053, uint32_t(3)); }); set(c2_32155, NM(30), t59054, SITE(36857)); t59054; });
if (less(f3630(6.0, C7_32167), Value(0.5), 0)) {
(void)({ const Value t59055 = c2_32155; ({ const Value t59056[] = {Value(1.0), Value((-1.0))}; invoke(t59055, NM(188), SITE(36858), t59056, uint32_t(2)); }); });
}
(void)f3623(c2_32155, W9_32196);
(void)({ const Value t59057 = c2_32155; invoke(t59057, NM(40), SITE(36859), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3631(E2_32152, view10_32163, turn8_32160, big4_32164);
return undefined;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0])); }
// live 119161
Value f3640(Value K2_32344, Value q2_32345, Value S44_32346, Value i_32347, Value k_32348, Value X_32349, Value x_32350, Value y_32351, double m3_32352, Value p_32353, Value T6_32354) { Globals& G = *now_; 
Value P15_32355 = ({ const Value t59371[] = {K2_32344, x_32350, y_32351, Value(m3_32352), ({ const Value t59372 = K2_32344; ({ const Value t59373[] = {G.BLACK18_3752, Value(0.5)}; invoke(t59372, NM(555), SITE(37032), t59373, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t59371, uint32_t(5)); }); const Value t59374 = K2_32344; needObject(t59374); Value c2_32356 = get(t59374, NM(186), SITE(37033)); Value time_32357 = get(t59374, NM(502), SITE(37034)); Value d_32358 = element(get(S44_32346, NM(550), SITE(37035)), i_32347); bool pump_32359 = (std::fabs(num(d_32358)) > 0.012); double h4_32360 = Jround((1013.0 * num(p_32353)));
(void)({ const double t59375 = 0.8; set(c2_32356, NM(290), Value(t59375), SITE(37036)); t59375; });
if (equal(k_32348, TX(2355))) {
{
bool on14_32361 = ((pump_32359 && (Jmod((num(time_32357) * 2.0), 1.0) < 0.7)) || !pump_32359); Value u_32362 = ({ const Value t59376[] = {q2_32345, i_32347}; call(G.role_3759, undefined, t59376, uint32_t(2)); }); Value t1_32363 = (truthy(get(q2_32345, NM(271), SITE(37037))) ? add(Value(h4_32360), TX(2292)) : TX(2357)); Value t2_32364 = (truthy(get(q2_32345, NM(271), SITE(37039))) ? (pump_32359 ? (less(d_32358, Value(0.0), 1) ? TX(2358) : TX(2359)) : (less(p_32353, Value(0.97), 1) ? TX(2360) : (less(p_32353, Value(0.06), 0) ? TX(2361) : TX(2362)))) : (less(element(get(S44_32346, NM(1717), SITE(37038)), i_32347), Value(0.3), 1) ? TX(2363) : TX(2362)));
(void)({ const Value t59377 = P15_32355; ({ const Value t59378[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59379 = K2_32344; ({ const Value t59380[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59379, NM(555), SITE(37040), t59380, uint32_t(2)); }); }), Value(true)}; invoke(t59377, NM(476), SITE(37041), t59378, uint32_t(6)); }); });
if (on14_32361) {
(void)({ const Value t59381 = P15_32355; ({ const Value t59382[] = {t2_32364, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59383 = K2_32344; ({ const Value t59384[] = {T6_32354}; invoke(t59383, NM(555), SITE(37042), t59384, uint32_t(1)); }); })}; invoke(t59381, NM(39), SITE(37043), t59382, uint32_t(5)); }); });
}
(void)({ const Value t59385 = P15_32355; ({ const Value t59386[] = {t1_32363, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59387 = K2_32344; ({ const Value t59388[] = {({ const Value t59389 = K2_32344; ({ const Value t59390[] = {T6_32354, G.WHITE21_3751, Value(0.4)}; invoke(t59389, NM(556), SITE(37044), t59390, uint32_t(3)); }); })}; invoke(t59387, NM(555), SITE(37045), t59388, uint32_t(1)); }); })}; invoke(t59385, NM(39), SITE(37046), t59386, uint32_t(5)); }); });
double w_32365 = 3.7;
(void)({ const Value t59391 = P15_32355; ({ const Value t59392[] = {Value(1.3), Value(3.0), Value(w_32365), Value(0.18), ({ const Value t59393 = K2_32344; ({ const Value t59394[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59393, NM(555), SITE(37047), t59394, uint32_t(1)); }); }), Value(false)}; invoke(t59391, NM(476), SITE(37048), t59392, uint32_t(6)); }); });
(void)({ const Value t59395 = P15_32355; ({ const Value t59396[] = {Value(1.3), Value(3.0), Value((w_32365 * num(({ const Value t59397[] = {p_32353}; call(G.clamp4_264, undefined, t59397, uint32_t(1)); })))), Value(0.18), ({ const Value t59398 = K2_32344; ({ const Value t59399[] = {T6_32354}; invoke(t59398, NM(555), SITE(37049), t59399, uint32_t(1)); }); }), Value(false)}; invoke(t59395, NM(476), SITE(37050), t59396, uint32_t(6)); }); });
(void)({ u_32362; undefined; });
Value dark5_32367 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32368 = (less(get(q2_32345, NM(271), SITE(37051)), Value(0.0), 0) ? ({ const Value t59400[] = {K2_32344, q2_32345}; call(G.nextAir_3773, undefined, t59400, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59402 = less(({ const Value t59401[] = {q2_32345, i_32347}; call(G.role_3759, undefined, t59401, uint32_t(2)); }), Value(2.0), 0); !t59402 ? Value(t59402) : get(q2_32345, NM(271), SITE(37052)); }))) {
(void)f3641((less(get(q2_32345, NM(271), SITE(37055)), Value(0.0), 1) ? ({ const Value t59403 = get(q2_32345, NM(91), SITE(37053)); invoke(t59403, NM(1689), SITE(37054), nullptr, uint32_t(0)); }) : ({ const Value t59404 = far8_32368; truthy(t59404) ? t59404 : TX(2364); })), 0.6, dark5_32367, P15_32355, K2_32344);
} else {
(void)f3641((less(get(q2_32345, NM(271), SITE(37063)), Value(0.0), 0) ? (equal(u_32362, Value(3.0)) ? TX(2365) : TX(2364)) : (truthy(get(q2_32345, NM(271), SITE(37062))) ? add(TX(2366), ({ const Value t59405 = get(q2_32345, NM(91), SITE(37056)); invoke(t59405, NM(1689), SITE(37057), nullptr, uint32_t(0)); })) : (equal(({ Value t59411; t59411 = ({ const Value t59412 = get(q2_32345, NM(1709), SITE(37060)); if (t59412.none()) goto L59410; get(t59412, NM(83), SITE(37061)); }); L59410: t59411; }), TX(1992)) ? TX(2367) : add(TX(2368), ({ Value t59409 = made(SHAPE(588), {TX(2369), TX(2370), TX(2371)}); element(t59409, ({ Value t59407; t59407 = ({ const Value t59408 = get(q2_32345, NM(1709), SITE(37058)); if (t59408.none()) goto L59406; get(t59408, NM(83), SITE(37059)); }); L59406: t59407; })); }))))), 0.54, dark5_32367, P15_32355, K2_32344);
}
}
} else {
if (equal(k_32348, TX(2372))) {
{
double a2_32372 = (M_PI * (1.25 - (1.5 * num(({ const Value t59413[] = {Value((num(p_32353) * 1.013))}; call(G.clamp4_264, undefined, t59413, uint32_t(1)); }))))); double sh4_32373 = (pump_32359 ? (0.012 * std::sin((num(time_32357) * 31.0))) : 0.0);
(void)({ const Value t59414 = P15_32355; ({ const Value t59415[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32372)))), Value((3.2 - (0.25 * std::sin(a2_32372))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32372 + sh4_32373))))), Value((3.2 + (1.18 * std::sin((a2_32372 + sh4_32373)))))})})}), ({ const Value t59416 = K2_32344; ({ const Value t59417[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59416, NM(555), SITE(37064), t59417, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32352)))}; invoke(t59414, NM(210), SITE(37065), t59415, uint32_t(3)); }); });
(void)({ const Value t59418 = P15_32355; ({ const Value t59419[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59420 = K2_32344; ({ const Value t59421[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59420, NM(555), SITE(37066), t59421, uint32_t(1)); }); }), Value(false)}; invoke(t59418, NM(349), SITE(37067), t59419, uint32_t(5)); }); });
for (Walk t59422(listed({listed({Value(0.0), Value(less(p_32353, Value(0.1), 0)), G.RED16_3753}), listed({Value(1.0), Value(pump_32359), G.AMBER_3628}), listed({Value(2.0), Value(less(p_32353, Value(0.95), 1)), G.GREEN6_3754})})); t59422.next();) { const Value t59423 = listOf(t59422.now()); Value e_32374 = element(t59423, 0.0); Value on14_32375 = element(t59423, 1.0); Value q__32376 = element(t59423, 2.0);
{
(void)({ const Value t59424 = P15_32355; ({ const Value t59425[] = {add(Value(2.2), e_32374), Value(3.9), Value(0.22), ({ const Value t59426 = K2_32344; ({ const Value t59427[] = {q__32376, Value((truthy(on14_32375) ? 1.0 : 0.22))}; invoke(t59426, NM(555), SITE(37068), t59427, uint32_t(2)); }); }), Value(false)}; invoke(t59424, NM(349), SITE(37069), t59425, uint32_t(5)); }); });
if (truthy(on14_32375)) {
(void)({ const Value t59428[] = {K2_32344, ({ const Value t59429 = P15_32355; ({ const Value t59430[] = {add(Value(2.2), e_32374)}; invoke(t59429, NM(477), SITE(37070), t59430, uint32_t(1)); }); }), ({ const Value t59431 = P15_32355; ({ const Value t59432[] = {Value(3.9)}; invoke(t59431, NM(560), SITE(37071), t59432, uint32_t(1)); }); }), Value((1.1 * m3_32352)), q__32376, Value(0.5)}; call(G.glow3_3175, undefined, t59428, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32348, TX(2373))) {
for (Walk t59433(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59433.next();) { Value e_32377 = t59433.now();
{
Value a2_32378 = add(Value((num(time_32357) * (pump_32359 ? 16.0 : 1.2))), e_32377);
(void)({ const Value t59434 = P15_32355; ({ const Value t59435[] = {listed({listed({listed({Value((num(e_32377) - (0.5 * std::cos(num(a2_32378))))), Value((2.5 - (0.5 * std::sin(num(a2_32378)))))}), listed({add(e_32377, Value((0.5 * std::cos(num(a2_32378))))), Value((2.5 + (0.5 * std::sin(num(a2_32378)))))})})}), ({ const Value t59436 = K2_32344; ({ const Value t59437[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59436, NM(555), SITE(37072), t59437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32352)))}; invoke(t59434, NM(210), SITE(37073), t59435, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32348, TX(2374))) {
{
Value id_32379 = add(Value((num(({ const Value t59438[] = {q2_32345}; call(G.sum2_3771, undefined, t59438, uint32_t(1)); })) * 7.0)), i_32347); bool near15_32380 = (std::fabs((num(get(K2_32344, NM(1062), SITE(37074))) - num(X_32349))) < 16.0); Value L5_32381 = f3439(id_32379);
(void)({ const Value t59439 = c2_32356; invoke(t59439, NM(35), SITE(37075), nullptr, uint32_t(0)); });
(void)({ const Value t59440 = c2_32356; invoke(t59440, NM(119), SITE(37076), nullptr, uint32_t(0)); });
(void)({ const Value t59441 = c2_32356; ({ const Value t59442[] = {({ const Value t59443 = P15_32355; ({ const Value t59444[] = {Value((-4.2))}; invoke(t59443, NM(477), SITE(37077), t59444, uint32_t(1)); }); }), ({ const Value t59445 = P15_32355; ({ const Value t59446[] = {Value(4.3)}; invoke(t59445, NM(560), SITE(37078), t59446, uint32_t(1)); }); }), Value((8.4 * m3_32352)), Value((2.86 * m3_32352))}; invoke(t59441, NM(120), SITE(37079), t59442, uint32_t(4)); }); });
(void)({ const Value t59447 = c2_32356; invoke(t59447, NM(121), SITE(37080), nullptr, uint32_t(0)); });
(void)({ Value t59455 = ({ const Value t59448 = P15_32355; ({ const Value t59449[] = {Value((-0.7))}; invoke(t59448, NM(477), SITE(37081), t59449, uint32_t(1)); }); }); Value t59456 = ({ const Value t59450 = P15_32355; ({ const Value t59451[] = {Value(0.62)}; invoke(t59450, NM(560), SITE(37082), t59451, uint32_t(1)); }); }); f931(c2_32356, t59455, t59456, Value(m3_32352), ({ Obj* t59452 = object(9); copyInto(t59452, L5_32381); t59452->put(NM(152), Value(1.0)); t59452->put(NM(370), Value(1.0)); t59452->put(NM(361), (near15_32380 ? TX(1413) : TX(1121))); t59452->put(NM(84), (near15_32380 ? ({ 0.0; undefined; }) : TX(1074))); t59452->put(NM(168), Value(function(w3642, "tint", 1, {K2_32344}, 2))); t59452->put(NM(49), ({ const Value t59453 = K2_32344; ({ const Value t59454[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59453, NM(555), SITE(37083), t59454, uint32_t(2)); }); })); t59452->put(NM(174), add(time_32357, id_32379)); t59452->put(NM(502), add(time_32357, id_32379)); Value{t59452}; })); });
(void)({ const Value t59457 = c2_32356; invoke(t59457, NM(40), SITE(37084), nullptr, uint32_t(0)); });
if (less(({ const Value t59458[] = {id_32379, Value(3.0)}; call(G.hash_268, undefined, t59458, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59463 = ({ const Value t59459 = P15_32355; ({ const Value t59460[] = {Value(2.9)}; invoke(t59459, NM(477), SITE(37085), t59460, uint32_t(1)); }); }); f3447(K2_32344, t59463, (num(({ const Value t59461 = P15_32355; ({ const Value t59462[] = {Value(1.44)}; invoke(t59461, NM(560), SITE(37086), t59462, uint32_t(1)); }); })) - (0.8 * m3_32352)), m3_32352, id_32379); });
}
}
} else {
if ((equal(k_32348, TX(2375)) && pump_32359)) {
for (Walk t59464(listed({Value((-2.6)), Value(2.4)})); t59464.next();) { Value e_32383 = t59464.now();
(void)({ const Value t59465 = P15_32355; ({ const Value t59466[] = {Value((num(e_32383) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59467 = K2_32344; ({ const Value t59468[] = {G.AMBER_3628, Value(((Jmod((num(time_32357) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59467, NM(555), SITE(37087), t59468, uint32_t(2)); }); }), Value(false)}; invoke(t59465, NM(476), SITE(37088), t59466, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 121385
Value w3743(const Call& c) { (void)c;   const Value u_33100 = c.fn->held_()[0];  Value __33101 = c[0]; Value e_33102 = c[1]; 
double a2_33103 = ((M_PI * num(e_33102)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33103) * 9.0) * num(u_33100)))), Value(((std::sin(a2_33103) * 9.2) * num(u_33100)))});
}
// function 122652
Value w3790(const Call& c) { (void)c;   const double G22_33482 = num(c.fn->held_()[0]); const Value s2_33493 = c.fn->held_()[1];  Value p_33506 = c[0]; Value q2_33507 = c[1]; 
return Value(({ double t61851 = std::fabs(((num(add(q2_33507, Value(0.5))) * G22_33482) - num(s2_33493))); (t61851 - std::fabs(((num(add(p_33506, Value(0.5))) * G22_33482) - num(s2_33493)))); }));
}
// function 124100
Value w3936(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34508 = c[0]; Value P15_34509 = c[1]; Value r4_34510 = c[2]; Value i_34511 = c[3]; Value G22_34512 = c[4]; Value X_34513 = c[5]; 
double n3_34514 = std::fabs(num(i_34511));
if (less(({ const Value t64397[] = {Value(1.0)}; call(r4_34510, undefined, t64397, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64398[] = {K3_34508, P15_34509, Value((num(G22_34512) * 0.4)), Value(7.0), TX(2477), ({ const Value t64399[] = {Value(n3_34514), Value(6.0)}; call(G.mod2_3958, undefined, t64399, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64398, uint32_t(6)); });
(void)({ const Value t64400[] = {K3_34508, P15_34509, Value((num(G22_34512) * 0.78)), Value(2.0)}; call(G.lantern_4006, undefined, t64400, uint32_t(4)); });
(void)({ const Value t64401 = P15_34509; ({ const Value t64402[] = {({ Arr* t64403 = array(3); t64403->push(listed({listed({Value(0.0), Value(0.5)}), listed({G22_34512, Value(0.5)})})); t64403->push(listed({listed({Value(0.0), Value(1.0)}), listed({G22_34512, Value(1.0)})})); spread(t64403, ({ const Value t64404 = global(NM(122), SITE(39761)); ({ const Value t64405[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3937, "", 2, {G22_34512}, 2))}; invoke(t64404, NM(123), SITE(39762), t64405, uint32_t(2)); }); })); Value{t64403}; }), ({ const Value t64407 = ({ const Value t64406[] = {K3_34508}; call(G.near6_3171, undefined, t64406, uint32_t(1)); }); ({ const Value t64408[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64407, undefined, t64408, uint32_t(1)); }); }), Value(1.3)}; invoke(t64401, NM(210), SITE(39763), t64402, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64409[] = {Value(1.0)}; call(r4_34510, undefined, t64409, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64410[] = {K3_34508, P15_34509, Value(0.6), Value((num(G22_34512) - 1.4)), Value(n3_34514)}; call(G.storehouse_4011, undefined, t64410, uint32_t(5)); });
} else {
(void)f3930(K3_34508, P15_34509, 0.2, (num(G22_34512) - 0.5), n3_34514, X_34513);
}
}
return undefined;
}
// function 124324
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34584 = num(c.fn->held_()[0]); const Value st6_34588 = c.fn->held_()[1]; const Value P15_34583 = c.fn->held_()[2]; const Value K2_34582 = c.fn->held_()[3]; const Value f3_34587 = c.fn->held_()[4];  Value q2_34589 = c[0]; Value e_34590 = c[1]; 
double x_34591 = ((a2_34584 + 1.44) + (num(e_34590) * 0.46)); bool on14_34592 = equal(st6_34588, e_34590);
(void)({ const Value t64693 = P15_34583; ({ const Value t64694[] = {Value(x_34591), Value(5.53), Value(0.16), (on14_34592 ? ({ const Value t64695 = K2_34582; ({ const Value t64696[] = {q2_34589}; invoke(t64695, NM(555), SITE(39884), t64696, uint32_t(1)); }); }) : ({ const Value t64697[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34587, undefined, t64697, uint32_t(1)); })), Value(false)}; invoke(t64693, NM(349), SITE(39885), t64694, uint32_t(5)); }); });
if (on14_34592) {
(void)({ const Value t64698[] = {K2_34582, ({ const Value t64699 = P15_34583; ({ const Value t64700[] = {Value(x_34591)}; invoke(t64699, NM(477), SITE(39886), t64700, uint32_t(1)); }); }), ({ const Value t64701 = P15_34583; ({ const Value t64702[] = {Value(5.53)}; invoke(t64701, NM(560), SITE(39887), t64702, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34583, NM(302), SITE(39888))))), q2_34589, Value((0.25 + (0.4 * num(({ const Value t64703[] = {K2_34582}; call(G.eve3_3904, undefined, t64703, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64698, uint32_t(6)); });
}
return undefined;
}
// bigferry 124723
Value f3974(Value K2_34888, Value i_34889, Value T6_34890) { Globals& G = *now_; 
const Value t65612 = listOf(({ const Value t65608[] = {({ Value t65611 = get(K2_34888, NM(502), SITE(40314)); add(t65611, Value((500.0 * num(({ const Value t65609 = T6_34890; ({ const Value t65610[] = {Value(1.0)}; invoke(t65609, NM(61), SITE(40315), t65610, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2972, undefined, t65608, uint32_t(4)); })); Value u_34891 = element(t65612, 0.0); Value off3_34892 = element(t65612, 1.0); Value h4_34893 = element(t65612, 2.0); Value z_34894 = add(get(i_34889, NM(493), SITE(40316)), off3_34892); Value P15_34895 = ({ const Value t65613[] = {K2_34888, ({ const Value t65614 = K2_34888; ({ const Value t65615[] = {add(get(i_34889, NM(103), SITE(40317)), u_34891), z_34894}; invoke(t65614, NM(592), SITE(40318), t65615, uint32_t(2)); }); }), ({ const Value t65616 = K2_34888; ({ const Value t65617[] = {Value(0.0), z_34894}; invoke(t65616, NM(593), SITE(40319), t65617, uint32_t(2)); }); }), Value(({ Value t65618 = get(K2_34888, NM(116), SITE(40320)); (num(t65618) / num(add(z_34894, get(K2_34888, NM(587), SITE(40321))))); })), get(T6_34890, NM(49), SITE(40322)), ({ const Value t65619[] = {h4_34893, Value(0.2)}; call(G.broad_2974, undefined, t65619, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65613, uint32_t(6)); }); Value q2_34896 = get(T6_34890, NM(559), SITE(40323)); const Value t65620 = K2_34888; needObject(t65620); Value L5_34897 = get(t65620, NM(207), SITE(40324));
if ((({ Value t65624 = ({ const Value t65621 = P15_34895; ({ const Value t65622[] = {Value(0.0)}; invoke(t65621, NM(477), SITE(40325), t65622, uint32_t(1)); }); }); less(t65624, Value(({ Value t65623 = get(get(K2_34888, NM(476), SITE(40326)), NM(7), SITE(40327)); (num(t65623) - (160.0 * num(get(P15_34895, NM(302), SITE(40328))))); })), 0); }) || ({ Value t65628 = ({ const Value t65625 = P15_34895; ({ const Value t65626[] = {Value(0.0)}; invoke(t65625, NM(477), SITE(40329), t65626, uint32_t(1)); }); }); less(t65628, ({ Value t65627 = get(K2_34888, NM(595), SITE(40330)); add(t65627, Value((160.0 * num(get(P15_34895, NM(302), SITE(40331)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65629 = P15_34895; ({ const Value t65630[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65631[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_34896, undefined, t65631, uint32_t(1)); })}; invoke(t65629, NM(562), SITE(40332), t65630, uint32_t(2)); }); });
(void)({ const Value t65632 = P15_34895; ({ const Value t65633[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65634[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_34896, undefined, t65634, uint32_t(1)); })}; invoke(t65632, NM(562), SITE(40333), t65633, uint32_t(2)); }); });
(void)({ const Value t65635 = P15_34895; ({ const Value t65636[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65637[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34896, undefined, t65637, uint32_t(1)); })}; invoke(t65635, NM(476), SITE(40334), t65636, uint32_t(5)); }); });
(void)({ const Value t65638 = P15_34895; ({ const Value t65639[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65640[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34896, undefined, t65640, uint32_t(1)); })}; invoke(t65638, NM(476), SITE(40335), t65639, uint32_t(5)); }); });
(void)({ const Value t65641 = P15_34895; ({ const Value t65642[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65643[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34896, undefined, t65643, uint32_t(1)); })}; invoke(t65641, NM(476), SITE(40336), t65642, uint32_t(5)); }); });
(void)({ const Value t65644 = P15_34895; ({ const Value t65645[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65646[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34896, undefined, t65646, uint32_t(1)); })}; invoke(t65644, NM(476), SITE(40337), t65645, uint32_t(5)); }); });
(void)({ const Value t65647 = P15_34895; ({ const Value t65648[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65649[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34896, undefined, t65649, uint32_t(1)); }), Value(false)}; invoke(t65647, NM(476), SITE(40338), t65648, uint32_t(6)); }); });
(void)({ const Value t65650[] = {K2_34888, P15_34895, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_34889, NM(492), SITE(40339)), made(SHAPE(615), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3911, undefined, t65650, uint32_t(10)); });
(void)({ const Value t65651 = P15_34895; ({ const Value t65652[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65653[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_34896, undefined, t65653, uint32_t(1)); }), Value(false)}; invoke(t65651, NM(476), SITE(40340), t65652, uint32_t(6)); }); });
if (less(({ const Value t65654[] = {K2_34888}; call(G.eve3_3904, undefined, t65654, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65655 = P15_34895; ({ const Value t65656[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65657 = K2_34888; ({ const Value t65658[] = {({ const Value t65659 = K2_34888; ({ const Value t65660[] = {get(L5_34897, NM(579), SITE(40341)), G.WHITE25_3884, Value(0.5)}; invoke(t65659, NM(556), SITE(40342), t65660, uint32_t(3)); }); }), Value(0.4)}; invoke(t65657, NM(555), SITE(40343), t65658, uint32_t(2)); }); }), Value(false)}; invoke(t65655, NM(562), SITE(40344), t65656, uint32_t(3)); }); });
}
(void)({ const Value t65661[] = {K2_34888, P15_34895, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_34889, NM(492), SITE(40345)), ({ const Value t65662 = K2_34888; ({ const Value t65663[] = {get(L5_34897, NM(579), SITE(40346)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65662, NM(556), SITE(40347), t65663, uint32_t(3)); }); })}; call(G.steam_3953, undefined, t65661, uint32_t(9)); });
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// function 128962
Value w4023(const Call& c) { (void)c;   const double n3_35302 = num(c.fn->held_()[0]); const Value top3_35299 = c.fn->held_()[1];  Value __35311 = c[0]; Value i_35312 = c[1]; 
double v_35313 = 1000000000.0;
{ Value e_35314 = i_35312;
for (; ({ Value t66643 = e_35314; less(t66643, add(i_35312, Value(n3_35302)), 0); }); (e_35314 = Value((num(e_35314) + 1.0)))) {
(void)(v_35313 = ({ double t66645 = v_35313; Jmin(t66645, num(element(top3_35299, ({ Value t66644 = e_35314; Jmin(num(t66644), (num(lengthOf(top3_35299, SITE(40900))) - 1.0)); })))); }));
} }
return Value(v_35313);
}
// h4 129154
Value f4050(double q2_35506, Value w_35497, double k_35502, Value n3_35498) { Globals& G = *now_; 
return ({ const Value t66872[] = {get(w_35497, NM(492), SITE(40981)), Value((1400.0 + q2_35506)), Value(k_35502), n3_35498}; call(G.hash_268, undefined, t66872, uint32_t(4)); });
}
// brush2 130213
Value w4235(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36755 = c[0]; Value out10_36756 = c[1]; Value S03_36757 = c[2]; Value S110_36758 = c[3]; Value all6_36759 = c[4]; const Value t68917 = c[5]; needObject(t68917); Value tun_36760 = get(t68917, NM(1793), SITE(42521)); Value bri_36761 = get(t68917, NM(1810), SITE(42522)); Value town2_36762 = get(t68917, NM(487), SITE(42523)); Value stops2_36763 = get(t68917, NM(1811), SITE(42524)); Value rl2_36764 = c[6]; 
Value w_36765 = get(sc_36755, NM(4), SITE(42525)); Value sd_36766 = get(w_36765, NM(492), SITE(42526)); Value was_36767 = ({ const Value t68918 = get(out10_36756, NM(1806), SITE(42527)); truthy(t68918) ? t68918 : Value(0.0); }); Value keep4_36768 = ({ const Value t68927 = ({ const Value t68921 = ({ const Value t68920 = out10_36756; Value t68919 = get(t68920, NM(400), SITE(42528)); if (!truthy(t68919)) { t68919 = construct(global(NM(679), SITE(42530)), nullptr, uint32_t(0)); set(t68920, NM(400), t68919, SITE(42529)); } t68919; }); ({ const Value t68922[] = {S03_36757}; invoke(t68921, NM(75), SITE(42531), t68922, uint32_t(1)); }); }); truthy(t68927) ? t68927 : ({ const Value t68925 = ({ const Value t68923 = get(out10_36756, NM(400), SITE(42532)); ({ const Value t68924[] = {S03_36757, f4222(sc_36755, S03_36757, S110_36758)}; invoke(t68923, NM(76), SITE(42533), t68924, uint32_t(2)); }); }); ({ const Value t68926[] = {S03_36757}; invoke(t68925, NM(75), SITE(42534), t68926, uint32_t(1)); }); }); }); Value look7_36769 = ({ Value t68929 = (less(get(sc_36755, NM(613), SITE(42535)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68929, ({ const Value t68928 = get(get(sc_36755, NM(268), SITE(42536)), NM(1460), SITE(42537)); truthy(t68928) ? t68928 : TX(2); })); });
for (Walk t68930(bri_36761); t68930.next();) { Value b_36770 = t68930.now();
{
if (truthy(({ const Value t68933 = ({ const Value t68932 = ({ const Value t68931 = get(b_36770, NM(137), SITE(42538)); truthy(t68931) ? t68931 : Value(less(get(b_36770, NM(718), SITE(42539)), Value(7.0), 0)); }); truthy(t68932) ? t68932 : Value(less(S110_36758, Value((num(get(b_36770, NM(103), SITE(42540))) - 45.0)), 0)); }); truthy(t68933) ? t68933 : Value(less(S03_36757, add(get(b_36770, NM(101), SITE(42541)), Value(45.0)), 1)); }))) {
continue;
}
const Value t68937 = listOf(({ const Value t68934 = w_36765; ({ const Value t68935[] = {Value((num(({ Value t68936 = get(b_36770, NM(103), SITE(42542)); add(t68936, get(b_36770, NM(101), SITE(42543))); })) / 2.0))}; invoke(t68934, NM(684), SITE(42544), t68935, uint32_t(1)); }); })); Value ra_36771 = element(t68937, 0.0); Value rb_36772 = element(t68937, 1.0); Value rt_36773 = element(t68937, 2.0); Value L5_36774 = ({ Value t68940 = G.BRUSH_4243; element(t68940, (truthy(({ const bool t68939 = equal(get(get(w_36765, NM(104), SITE(42547)), NM(80), SITE(42548)), TX(509)); !t68939 ? Value(t68939) : get(({ Value t68938 = get(get(sc_36755, NM(104), SITE(42549)), NM(646), SITE(42550)); element(t68938, (less(rt_36773, Value(0.5), 0) ? ra_36771 : rb_36772)); }), NM(1671), SITE(42551)); })) ? TX(1289) : get(get(w_36765, NM(104), SITE(42545)), NM(80), SITE(42546)))); });
{ Box* j_36775 = box(Value(0.0)); double d_36776 = 3.6;
for (bool t68942 = false;; t68942 = true) { if (t68942) { j_36775 = box(j_36775->v); (j_36775->v = Value((num(j_36775->v) + 1.0)));
(void)(d_36776 = ({ double t68941 = d_36776; (t68941 + (1.8 + (d_36776 * 0.1))); }));
 } if (!(d_36776 < 27.0)) break;
for (Walk t68943(listed({Value((-1.0)), Value(1.0)})); t68943.next();) { Value side8_36777 = t68943.now();
{
double G22_36778 = (1.8 + (d_36776 * 0.07));
{ Box* i_36779 = box(Value(std::ceil((Jmax(num(S03_36757), (num(get(b_36770, NM(103), SITE(42552))) - 45.0)) / G22_36778))));
for (bool t68944 = false;; t68944 = true) { if (t68944) { i_36779 = box(i_36779->v); (i_36779->v = Value((num(i_36779->v) + 1.0)));
 } if (!({ double t68945 = (num(i_36779->v) * G22_36778); (t68945 < Jmin(num(S110_36758), num(add(get(b_36770, NM(101), SITE(42553)), Value(45.0))))); })) break;
{
if (((num(({ const Value t68946 = get(out10_36756, NM(1806), SITE(42554)); truthy(t68946) ? t68946 : Value(0.0); })) - num(was_36767)) > 1000.0)) {
return undefined;
}
Value r4_36780 = Value(function(w4236, "r4", 1, {sd_36766, Value(reinterpret_cast<uint64_t>(i_36779), 0), Value(reinterpret_cast<uint64_t>(j_36775), 0), side8_36777}, 2)); double X_36781 = ({ double t68948 = (num(S110_36758) - 0.01); Jmin(t68948, (num(({ Value t68947 = i_36779->v; add(t68947, Value((0.9 * num(f4236(Value(0.0), sd_36766, i_36779, j_36775, side8_36777))))); })) * G22_36778)); }); double D11_36782 = ({ double t68949 = d_36776; (t68949 + ((num(f4236(Value(1.0), sd_36766, i_36779, j_36775, side8_36777)) - 0.3) * 1.4)); }); double away3_36783 = ({ double t68950 = (num(get(b_36770, NM(103), SITE(42555))) - X_36781); Jmax(t68950, (X_36781 - num(get(b_36770, NM(101), SITE(42556))))); }); double z_36784 = ((less(side8_36777, Value(0.0), 0) ? 36.0 : 49.0) + D11_36782);
if (truthy(({ const Value t68967 = ({ const Value t68965 = ({ const Value t68962 = ({ const bool t68958 = (((away3_36783 < 1.5) && (D11_36782 < 7.0)) || ({ Value t68955 = f4236(Value(2.0), sd_36766, i_36779, j_36775, side8_36777); less(t68955, Value(({ double t68954 = (0.9 * (1.0 - num(({ const Value t68951[] = {Value(away3_36783), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t68951, uint32_t(3)); })))); (t68954 * num(({ const Value t68952[] = {({ const Value t68953[] = {sd_36766, Value(1731.0), Value((X_36781 / 13.0)), Value((z_36784 / 9.0))}; call(G.noise2_270, undefined, t68953, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t68952, uint32_t(3)); }))); })), 1); })); t68958 ? Value(t68958) : ({ const Value t68956 = tun_36760; ({ const Value t68957[] = {Value(function(w4237, "", 1, {Value(X_36781)}, 2))}; invoke(t68956, NM(73), SITE(42557), t68957, uint32_t(1)); }); }); }); truthy(t68962) ? t68962 : ({ const bool t68961 = less(side8_36777, Value(0.0), 1); !t68961 ? Value(t68961) : ({ const Value t68959 = stops2_36763; ({ const Value t68960[] = {Value(function(w4238, "", 1, {Value(X_36781)}, 2))}; invoke(t68959, NM(73), SITE(42558), t68960, uint32_t(1)); }); }); }); }); truthy(t68965) ? t68965 : ({ const Value t68963 = town2_36762; ({ const Value t68964[] = {Value(function(w4239, "", 1, {Value(X_36781)}, 2))}; invoke(t68963, NM(73), SITE(42559), t68964, uint32_t(1)); }); }); }); truthy(t68967) ? t68967 : ({ const Value t68966[] = {keep4_36768, Value(X_36781), Value(D11_36782), side8_36777}; call(G.held3_4242, undefined, t68966, uint32_t(4)); }); }))) {
continue;
}
Value p_36785 = ({ const Value t68968 = sc_36755; ({ const Value t68969[] = {Value(X_36781), out10_36756}; invoke(t68968, NM(178), SITE(42560), t68969, uint32_t(2)); }); }); Value o_36786 = add((less(side8_36777, Value(0.0), 0) ? get(p_36785, NM(1784), SITE(42561)) : get(p_36785, NM(1785), SITE(42562))), Value(D11_36782)); Value h4_36787 = ({ const Value t68970 = sc_36755; ({ const Value t68971[] = {p_36785, side8_36777, o_36786, Value(X_36781)}; invoke(t68970, NM(1264), SITE(42563), t68971, uint32_t(4)); }); }); double hx7_36788 = (num(({ const Value t68972 = sc_36755; ({ const Value t68973[] = {({ const Value t68974 = sc_36755; ({ const Value t68975[] = {Value((X_36781 + 2.0)), out10_36756}; invoke(t68974, NM(178), SITE(42564), t68975, uint32_t(2)); }); }), side8_36777, o_36786, Value((X_36781 + 2.0))}; invoke(t68972, NM(1264), SITE(42565), t68973, uint32_t(4)); }); })) - num(h4_36787)); double hd_36789 = (num(({ const Value t68976 = sc_36755; ({ const Value t68977[] = {p_36785, side8_36777, add(o_36786, Value(2.0)), Value(X_36781)}; invoke(t68976, NM(1264), SITE(42566), t68977, uint32_t(4)); }); })) - num(h4_36787)); Value at19_36790 = f4086(get(sc_36755, NM(104), SITE(42567)), b_36770, z_36784, side8_36777);
if (truthy(({ const Value t68990 = ({ const bool t68987 = (((Jhypot(hx7_36788, hd_36789) > 3.0) || ((!equal(at19_36790, null) && (std::fabs((X_36781 - num(at19_36790))) < 9.0)) && ({ double t68978 = (num(get(p_36785, NM(542), SITE(42568))) - num(h4_36787)); (t68978 > (num(get(b_36770, NM(718), SITE(42569))) * 0.5)); }))) || !equal(({ const Value t68979 = sc_36755; ({ const Value t68980[] = {Value(X_36781), ({ const Value t68981 = sc_36755; ({ const Value t68982[] = {p_36785, Value((num(side8_36777) * num(o_36786)))}; invoke(t68981, NM(1807), SITE(42570), t68982, uint32_t(2)); }); }), h4_36787}; invoke(t68979, NM(1592), SITE(42571), t68980, uint32_t(3)); }); }), null)); t68987 ? Value(t68987) : ({ const Value t68986 = ({ const bool t68983 = less(side8_36777, Value(0.0), 0); !t68983 ? Value(t68983) : lengthOf(rl2_36764, SITE(42572)); }); !truthy(t68986) ? t68986 : Value(less(({ const Value t68984 = get(sc_36755, NM(342), SITE(42573)); ({ const Value t68985[] = {rl2_36764, Value(X_36781), add(Value(30.0), o_36786)}; invoke(t68984, NM(530), SITE(42574), t68985, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68990) ? t68990 : get(({ const Value t68988 = sc_36755; ({ const Value t68989[] = {Value(X_36781), Value(z_36784), h4_36787, side8_36777}; invoke(t68988, NM(1787), SITE(42575), t68989, uint32_t(4)); }); }), NM(586), SITE(42576)); }))) {
continue;
}
Value hb_36791 = ({ const Value t68991 = sc_36755; ({ const Value t68992[] = {p_36785, side8_36777, o_36786, Value(X_36781)}; invoke(t68991, NM(1809), SITE(42577), t68992, uint32_t(4)); }); });
if (equal(hb_36791, null)) {
continue;
}
Value u_36792 = f4236(Value(4.0), sd_36766, i_36779, j_36775, side8_36777); const Value t68995 = listOf(({ const Value t68993 = L5_36774; ({ const Value t68994[] = {Value(function(w4240, "", 1, {u_36792}, 2))}; invoke(t68993, NM(208), SITE(42578), t68994, uint32_t(1)); }); })); Value name_36793 = element(t68995, 0.0); Value low9_36794 = element(t68995, 2.0);
for (Walk t68996(((Jhypot(hx7_36788, hd_36789) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t68996.next();) { Value cross6_36800 = t68996.now();
(void)({ Value t69001 = get(sc_36755, NM(268), SITE(42579)); double t69002 = ({ double t68998 = (num(low9_36794) * (1.0 + (0.9 * num(f4236(Value(5.0), sd_36766, i_36779, j_36775, side8_36777))))); (t68998 * (0.75 + (0.5 * num(({ const Value t68997[] = {Value(D11_36782), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t68997, uint32_t(3)); }))))); }); double t69003 = (truthy(({ const Value t68999 = G.SHRUB_4236; ({ const Value t69000[] = {name_36793}; invoke(t68999, NM(84), SITE(42580), t69000, uint32_t(1)); }); })) ? 0.16 : (equal(name_36793, TX(2387)) ? 0.1 : 0.04)); f4226(out10_36756, all6_36759, t69001, p_36785, side8_36777, o_36786, Value(X_36781), hb_36791, (hx7_36788 * 1.5), (hd_36789 * 1.5), name_36793, Value(t69002), Value(t69003), r4_36780, num(i_36779->v), look7_36769, cross6_36800, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// quad2 130533
Value f4304(Value a2_37205, Value b_37206, Value c2_37207, Value d_37208, Value col_37209, Value wa_37210, Value wb_37211, Value wc2_37212, Value wd_37213, Value c22_37214, Value side8_37202, Value L5_37177) { 
return (less(side8_37202, Value(0.0), 0) ? ({ const Value t69783 = L5_37177; ({ const Value t69784[] = {a2_37205, b_37206, c2_37207, d_37208, col_37209, Value(0.0), wa_37210, wb_37211, wc2_37212, wd_37213, c22_37214}; invoke(t69783, NM(1749), SITE(43144), t69784, uint32_t(11)); }); }) : ({ const Value t69785 = L5_37177; ({ const Value t69786[] = {b_37206, a2_37205, d_37208, c2_37207, ({ const Value t69787 = c22_37214; truthy(t69787) ? t69787 : col_37209; }), Value(0.0), wb_37211, wa_37210, wd_37213, wc2_37212, (truthy(c22_37214) ? col_37209 : ({ 0.0; undefined; }))}; invoke(t69785, NM(1749), SITE(43145), t69786, uint32_t(11)); }); }));
}
// run9 131173
Value f4344(double x02_37572, double x12_37573, Value m3_37568, Value tar5_37563, Value i_37562, Value up6_37567, Value L5_37561, Value a2_37566, double H7_37569, Value c2_37570) { Globals& G = *now_; 
double N8_37574 = Jmax(1.0, Jround(((x12_37573 - x02_37572) / 13.0)));
{ double n3_37575 = 0.0;
for (; (n3_37575 < N8_37574); (n3_37575 = (n3_37575 + 1.0))) {
{
Value p_37576 = ({ const Value t70228[] = {Value(x02_37572), Value(x12_37573), Value((n3_37575 / N8_37574))}; call(G.mix3_265, undefined, t70228, uint32_t(3)); }); Value q2_37577 = ({ const Value t70229[] = {Value(x02_37572), Value(x12_37573), Value(((n3_37575 + 1.0) / N8_37574))}; call(G.mix3_265, undefined, t70229, uint32_t(3)); }); Value s2_37578 = add(m3_37568, p_37576); Value t_37579 = add(m3_37568, q2_37577); Value o_37580 = add(({ const Value t70230[] = {i_37562, s2_37578}; call(tar5_37563, undefined, t70230, uint32_t(2)); }), Value(2.05)); Value r4_37581 = add(({ const Value t70231[] = {i_37562, t_37579}; call(tar5_37563, undefined, t70231, uint32_t(2)); }), Value(2.05)); double k_37582 = (truthy(double(i32(n3_37575) & i32(1.0))) ? 1.0 : 0.965); double f3_37583 = (({ Value t70234 = ({ const Value t70232[] = {s2_37578, add(o_37580, Value(0.2))}; call(up6_37567, undefined, t70232, uint32_t(2)); }); Jmin(Jmin(num(t70234), num(({ const Value t70233[] = {t_37579, add(r4_37581, Value(0.2))}; call(up6_37567, undefined, t70233, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70235 = L5_37561; ({ const Value t70236[] = {({ const Value t70237[] = {s2_37578, o_37580, Value((-0.02))}; call(a2_37566, undefined, t70237, uint32_t(3)); }), ({ const Value t70238[] = {t_37579, r4_37581, Value((-0.02))}; call(a2_37566, undefined, t70238, uint32_t(3)); }), ({ const Value t70239[] = {t_37579, r4_37581, Value(H7_37569)}; call(a2_37566, undefined, t70239, uint32_t(3)); }), ({ const Value t70240[] = {s2_37578, o_37580, Value(H7_37569)}; call(a2_37566, undefined, t70240, uint32_t(3)); }), ({ const Value t70241[] = {c2_37570, Value((0.9 * k_37582))}; call(G.dim6_4271, undefined, t70241, uint32_t(2)); }), Value(3.0)}; invoke(t70235, NM(1749), SITE(43435), t70236, uint32_t(6)); }); });
(void)({ const Value t70242 = L5_37561; ({ const Value t70243[] = {({ const Value t70244[] = {t_37579, add(r4_37581, Value(0.18)), Value(f3_37583)}; call(a2_37566, undefined, t70244, uint32_t(3)); }), ({ const Value t70245[] = {s2_37578, add(o_37580, Value(0.18)), Value(f3_37583)}; call(a2_37566, undefined, t70245, uint32_t(3)); }), ({ const Value t70246[] = {s2_37578, add(o_37580, Value(0.18)), Value(H7_37569)}; call(a2_37566, undefined, t70246, uint32_t(3)); }), ({ const Value t70247[] = {t_37579, add(r4_37581, Value(0.18)), Value(H7_37569)}; call(a2_37566, undefined, t70247, uint32_t(3)); }), ({ const Value t70248[] = {c2_37570, Value((0.8 * k_37582))}; call(G.dim6_4271, undefined, t70248, uint32_t(2)); }), Value(3.0)}; invoke(t70242, NM(1749), SITE(43436), t70243, uint32_t(6)); }); });
(void)({ const Value t70249 = L5_37561; ({ const Value t70250[] = {({ const Value t70251[] = {s2_37578, Value((num(o_37580) - 0.04)), Value(H7_37569)}; call(a2_37566, undefined, t70251, uint32_t(3)); }), ({ const Value t70252[] = {t_37579, Value((num(r4_37581) - 0.04)), Value(H7_37569)}; call(a2_37566, undefined, t70252, uint32_t(3)); }), ({ const Value t70253[] = {t_37579, add(r4_37581, Value(0.22)), Value(H7_37569)}; call(a2_37566, undefined, t70253, uint32_t(3)); }), ({ const Value t70254[] = {s2_37578, add(o_37580, Value(0.22)), Value(H7_37569)}; call(a2_37566, undefined, t70254, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70249, NM(1749), SITE(43437), t70250, uint32_t(6)); }); });
if (!truthy(n3_37575)) {
(void)({ const Value t70255 = L5_37561; ({ const Value t70256[] = {({ const Value t70257[] = {s2_37578, o_37580, Value(f3_37583)}; call(a2_37566, undefined, t70257, uint32_t(3)); }), ({ const Value t70258[] = {s2_37578, add(o_37580, Value(0.18)), Value(f3_37583)}; call(a2_37566, undefined, t70258, uint32_t(3)); }), ({ const Value t70259[] = {s2_37578, add(o_37580, Value(0.18)), Value(H7_37569)}; call(a2_37566, undefined, t70259, uint32_t(3)); }), ({ const Value t70260[] = {s2_37578, o_37580, Value(H7_37569)}; call(a2_37566, undefined, t70260, uint32_t(3)); }), c2_37570, Value(3.0)}; invoke(t70255, NM(1749), SITE(43438), t70256, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// frost 131395
Value f4354(Value c2_37676, Value sc_37648) { 
return ({ const Value t70461 = sc_37648; ({ const Value t70462[] = {c2_37676, Value(0.9)}; invoke(t70461, NM(584), SITE(43537), t70462, uint32_t(2)); }); });
}
// line10 135246
Value f4544(double s0_39172, Value s1_39173, Value f3_39174, double w_39175, Value c2_39176, bool seen4_39164, Value S03_39159, Value S110_39160, Value flat12_39157) { Globals& G = *now_; if (missing(w_39175)) w_39175 = 0.07; if (missing(c2_39176)) c2_39176 = G.WHITE29_4439; 
if (seen4_39164) {
{ double s2_39177 = Jmax(s0_39172, num(S03_39159));
for (; (s2_39177 < (Jmin(num(s1_39173), num(S110_39160)) - 0.01)); (void)(s2_39177 = (s2_39177 + 5.0))) {
{
double e_39178 = Jmin(Jmin((s2_39177 + 5.0), num(s1_39173)), num(S110_39160)); Value o_39179 = ({ const Value t72700[] = {Value(s2_39177)}; call(f3_39174, undefined, t72700, uint32_t(1)); }); Value q2_39180 = ({ const Value t72701[] = {Value(e_39178)}; call(f3_39174, undefined, t72701, uint32_t(1)); });
if ((equal(o_39179, null) || equal(q2_39180, null))) {
continue;
}
(void)({ const Value t72702[] = {Value(s2_39177), Value(e_39178), Value((num(o_39179) - w_39175)), add(o_39179, Value(w_39175)), c2_39176, Value(0.03), Value(3.0), Value((num(q2_39180) - w_39175)), add(q2_39180, Value(w_39175))}; call(flat12_39157, undefined, t72702, uint32_t(9)); });
}
} }
}
return undefined;
}
// stand6 139116
Value f4791(Value K2_40709, Value l_40710) { Globals& G = *now_; 
if (less(get(K2_40709, NM(103), SITE(46917)), Value(0.0), 1)) {
{
if (equal(get(K2_40709, NM(126), SITE(46918)), Value((-1.0)))) {
(void)({ Value t75467 = get(K2_40709, NM(116), SITE(46921)); ({ const double t75466 = ({ const double t75465 = 0.0; set(get(K2_40709, NM(505), SITE(46919)), NM(82), Value(t75465), SITE(46920)); t75465; }); set(t75467, NM(82), Value(t75466), SITE(46922)); t75466; }); });
}
return undefined;
}
}
for (Walk t75468(l_40710); t75468.next();) { Value q2_40711 = t75468.now();
if (({ double t75470 = std::floor(({ Value t75469 = add(get(q2_40711, NM(477), SITE(46923)), Value(5.0)); (num(t75469) / G.G13_4377); })); equal(Value(t75470), get(K2_40709, NM(126), SITE(46924))); })) {
{
Value i0_40712 = lengthOf(get(K2_40709, NM(116), SITE(46925)), SITE(46926));
(void)({ const Value t75471 = q2_40711; ({ const Value t75472[] = {K2_40709, q2_40711}; invoke(t75471, NM(716), SITE(46927), t75472, uint32_t(2)); }); });
if (truthy(get(q2_40711, NM(639), SITE(46928)))) {
(void)({ Value t75473 = get(q2_40711, NM(477), SITE(46929)); f4792(K2_40709, i0_40712, t75473, get(q2_40711, NM(550), SITE(46930)), (-0.95)); });
}
}
}
}
return undefined;
}
// heading 139530
Value w4818(const Call& c) { (void)c;   const Value a0_40861 = c.fn->held_()[0];   
return a0_40861;
}
// slab4 140152
Value f4903(Value X0_41418, Value X1_41419, Value o0_41420, Value o1_41421, double y_41422, Value c2_41423, double k_41424, Value L5_41377, Value out10_41378, Value cache2_41383, Value sc_41376) { if (missing(k_41424)) k_41424 = 3.0; 
return ({ const Value t76975 = L5_41377; ({ const Value t76976[] = {f4899(X0_41418, o0_41420, Value(y_41422), out10_41378, cache2_41383, sc_41376), f4899(X0_41418, o1_41421, Value(y_41422), out10_41378, cache2_41383, sc_41376), f4899(X1_41419, o1_41421, Value(y_41422), out10_41378, cache2_41383, sc_41376), f4899(X1_41419, o0_41420, Value(y_41422), out10_41378, cache2_41383, sc_41376), c2_41423, Value(k_41424)}; invoke(t76975, NM(1749), SITE(47847), t76976, uint32_t(6)); }); });
}
// function 143844
Value w5014(const Call& c) { (void)c;   const Value poly2_42100 = c.fn->held_()[0]; const Value v_42102 = c.fn->held_()[1]; const Value a2_42103 = c.fn->held_()[2]; const Value b_42104 = c.fn->held_()[3];  Value q2_42108 = c[0]; Value i_42109 = c[1]; 
Value r4_42110 = element(poly2_42100, ({ Value t77712 = add(i_42109, Value(1.0)); Jmod(num(t77712), num(lengthOf(poly2_42100, SITE(48285)))); })); Value s2_42111 = element(v_42102, i_42109); Value t_42112 = element(v_42102, ({ Value t77713 = add(i_42109, Value(1.0)); Jmod(num(t77713), num(lengthOf(poly2_42100, SITE(48286)))); }));
if (less(s2_42111, Value(0.0), 2)) {
(void)({ const Value t77714 = a2_42103; ({ const Value t77715[] = {q2_42108}; invoke(t77714, NM(2), SITE(48287), t77715, uint32_t(1)); }); });
}
if (less(s2_42111, Value(0.0), 3)) {
(void)({ const Value t77716 = b_42104; ({ const Value t77717[] = {q2_42108}; invoke(t77716, NM(2), SITE(48288), t77717, uint32_t(1)); }); });
}
if (((num(s2_42111) * num(t_42112)) < 0.0)) {
{
double k_42113 = (num(s2_42111) / (num(s2_42111) - num(t_42112))); Value m3_42114 = made(SHAPE(741), {({ const Value t77718 = get(q2_42108, NM(124), SITE(48289)); ({ const Value t77719[] = {Value(function(w5015, "", 2, {r4_42110, Value(k_42113)}, 2))}; invoke(t77718, NM(16), SITE(48290), t77719, uint32_t(1)); }); }), ({ const Value t77720 = get(q2_42108, NM(126), SITE(48291)); ({ const Value t77721[] = {Value(function(w5016, "", 2, {r4_42110, Value(k_42113)}, 2))}; invoke(t77720, NM(16), SITE(48292), t77721, uint32_t(1)); }); })});
(void)({ const Value t77722 = a2_42103; ({ const Value t77723[] = {m3_42114}; invoke(t77722, NM(2), SITE(48293), t77723, uint32_t(1)); }); });
(void)({ const Value t77724 = b_42104; ({ const Value t77725[] = {m3_42114}; invoke(t77724, NM(2), SITE(48294), t77725, uint32_t(1)); }); });
}
}
return undefined;
}
// U2 144437
Value f5115(Value p_42712, double xA_42493, double tw_42479, double kA_42492, double S44_42469, double sideY_42478, double TT_42471) { 
return listed({Value((((xA_42493 + (tw_42479 / 2.0)) + (num(element(p_42712, 0.0)) * kA_42492)) / S44_42469)), Value((((sideY_42478 - 2.0) - (num(element(p_42712, 1.0)) * kA_42492)) / TT_42471))});
}
// function 144466
Value w5122(const Call& c) { (void)c;     Value p_42773 = c[0]; Value q2_42774 = c[1]; 
return Value((num(p_42773) - num(q2_42774)));
}
// function 147145
Value w5303(const Call& c) { (void)c;   const double cr_43699 = num(c.fn->held_()[0]); Box* X_43701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43700 = num(c.fn->held_()[2]);  Value q2_43711 = c[0]; Value i_43712 = c[1]; 
return Value(({ double t80150 = (num(q2_43711) * cr_43699); (t80150 - (num(element(X_43701->v, i_43712)) * sr_43700)); }));
}
// sheetOf2 157238
Value f5444(Value i_44880) { Globals& G = *now_; 
Value q2_44881 = ({ const Value t82603 = G.KNOWN3_5246; ({ const Value t82604[] = {i_44880}; invoke(t82603, NM(75), SITE(51369), t82604, uint32_t(1)); }); });
if (truthy(q2_44881)) {
return q2_44881;
}
Value c2_44882 = ({ const Value t82605[] = {i_44880}; call(G.carOf_5244, undefined, t82605, uint32_t(1)); }); Value p_44883 = element(G.PACE5_5223, i_44880);
if ((!truthy(c2_44882) || !truthy(p_44883))) {
return null;
}
Value f3_44884 = get(c2_44882, NM(735), SITE(51370)); Value rpm_44885 = get(get(c2_44882, NM(2050), SITE(51371)), NM(0), SITE(51372)); Value nm_44886 = get(get(c2_44882, NM(2050), SITE(51373)), NM(1), SITE(51374)); Value tq_44887 = ({ const Value t82606[] = {Value((G.GRID2_5241 + 1.0))}; construct(global(NM(205), SITE(51375)), t82606, uint32_t(1)); }); Value n3_44888 = lengthOf(rpm_44885, SITE(51376));
{ double k_44889 = 0.0; double j_44890 = 0.0;
for (; ({ double t82608 = k_44889; (t82608 <= G.GRID2_5241); }); (k_44889 = (k_44889 + 1.0))) {
{
double r4_44891 = ({ double t82610 = ({ double t82609 = (num(get(f3_44884, NM(2005), SITE(51377))) * 1.05); (t82609 * k_44889); }); (t82610 / G.GRID2_5241); });
while ((({ double t82611 = j_44890; (t82611 < (num(n3_44888) - 2.0)); }) && less(element(rpm_44885, (j_44890 + 1.0)), Value(r4_44891), 0))) {
(j_44890 = (j_44890 + 1.0));
}
double x_44892 = ({ double t82613 = (r4_44891 - num(element(rpm_44885, j_44890))); (t82613 / ({ Value t82612 = element(rpm_44885, (j_44890 + 1.0)); (num(t82612) - num(element(rpm_44885, j_44890))); })); });
(void)({ double t82620 = k_44889; ({ const double t82619 = Jmax(0.0, num((less(Value(r4_44891), element(rpm_44885, 0.0), 0) ? Value(({ Value t82614 = element(nm_44886, 0.0); (num(t82614) * (0.45 + ((0.55 * r4_44891) / num(element(rpm_44885, 0.0))))); })) : (less(Value(r4_44891), element(rpm_44885, (num(n3_44888) - 1.0)), 1) ? element(nm_44886, (num(n3_44888) - 1.0)) : ({ Value t82618 = element(nm_44886, j_44890); add(t82618, Value(({ double t82617 = ({ Value t82615 = element(nm_44886, (j_44890 + 1.0)); (num(t82615) - num(element(nm_44886, j_44890))); }); (t82617 * num(({ const Value t82616[] = {Value(x_44892)}; call(G.clamp25_5240, undefined, t82616, uint32_t(1)); }))); }))); }))))); put(tq_44887, Value(t82620), Value(t82619)); t82619; }); });
}
} }
(void)(q2_44881 = made(SHAPE(803), {i_44880, get(f3_44884, NM(91), SITE(51378)), tq_44887, Value(({ double t82621 = (num(get(f3_44884, NM(2005), SITE(51379))) * 1.05); (t82621 / G.GRID2_5241); })), get(f3_44884, NM(2005), SITE(51380)), get(f3_44884, NM(2024), SITE(51381)), get(f3_44884, NM(2025), SITE(51382)), lengthOf(get(f3_44884, NM(2025), SITE(51383)), SITE(51384)), get(c2_44882, NM(2053), SITE(51385)), (equal(get(f3_44884, NM(2058), SITE(51387)), TX(2875)) ? get(f3_44884, NM(2054), SITE(51386)) : Value(0.0)), element(p_44883, 0.0), Value((0.602 * num(element(p_44883, 1.0)))), element(p_44883, 2.0), element(p_44883, 3.0), element(p_44883, 4.0), Value((0.6 * num(element(p_44883, 5.0)))), element(p_44883, 6.0), element(p_44883, 7.0), element(p_44883, 8.0), element(p_44883, 9.0), Value(({ Value t82622 = element(p_44883, 10.0); (num(t82622) * num(get(f3_44884, NM(183), SITE(51388)))); })), element(p_44883, 11.0), element(p_44883, 12.0), element(p_44883, 13.0)}));
(void)({ const Value t82623 = G.KNOWN3_5246; ({ const Value t82624[] = {i_44880, q2_44881}; invoke(t82623, NM(76), SITE(51389), t82624, uint32_t(2)); }); });
return q2_44881;
}
// function 164540
Value w5474(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45079 = c[0]; 
return ({ const Value t83003[] = {get(q2_45079, NM(91), SITE(51700))}; call(G.first2_5438, undefined, t83003, uint32_t(1)); });
}
// function 170696
Value w5554(const Call& c) { (void)c;   const Value f3_45596 = c.fn->held_()[0]; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45580 = c.fn->held_()[2];  Value x2_45597 = c[0]; 
return ({ const Value t83843 = ({ const bool t83842 = (equal(get(x2_45597, NM(116), SITE(52508)), f3_45596) && equal(get(element(FAULTS2_45481->v, f3_45596), NM(1945), SITE(52509)), TX(178))); !t83842 ? Value(t83842) : get(b_45580, NM(400), SITE(52510)); }); !truthy(t83843) ? t83843 : Value(!truthy(f5601(b_45580))); });
}
// chance 170649
Value f5608(Value s2_45753, Value c2_45754, Value x_45755, Value who3_45756, Box* clamp64_45513, Box* HANDS3_45480) { 
return (equal(who3_45756, TX(3154)) ? ({ const Value t84285[] = {Value(({ double t84288 = ({ double t84286 = (0.21 * (1.0 - (num(get(s2_45753, NM(260), SITE(53003))) / 100.0))); (t84286 * (less(get(x_45755, NM(2173), SITE(53004)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84288 * (1.0 - ((0.4 * num(({ const Value t84287 = get(c2_45754, NM(2186), SITE(53005)); truthy(t84287) ? t84287 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp64_45513->v, undefined, t84285, uint32_t(3)); }) : Value(({ Value t84289 = get(element(HANDS3_45480->v, who3_45756), NM(2187), SITE(53006)); (num(t84289) * (equal(who3_45756, TX(3158)) ? 0.6 : 1.0)); })));
}
// waiting 172042
Value f5693(Value s2_46003, Box* n3_45898, Box* ctx_45899, Value D11_45897) { Globals& G = *now_; 
if ((!truthy(get(s2_46003, NM(2197), SITE(53600))) || (f5687(s2_46003, D11_45897) < 1.0))) {
return null;
}
Value x_46004 = f5688(s2_46003, n3_45898, D11_45897); Value p_46005 = ({ const bool t84915 = less(get(x_46004, NM(126), SITE(53601)), Value(18.0), 0); !t84915 ? Value(t84915) : get(get(s2_46003, NM(2197), SITE(53602)), NM(142), SITE(53603)); }); Value k_46006 = ({ const Value t84916 = G.ORDER2_5672; ({ const Value t84917[] = {Value(function(w5694, "", 1, {p_46005, x_46004}, 2))}; invoke(t84916, NM(208), SITE(53604), t84917, uint32_t(1)); }); });
return ({ const Value t84918 = k_46006; truthy(t84918) ? t84918 : null; });
}
Value w5693(const Call& c) { (void)c; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; return Value(f5693(c[0], n3_45898, ctx_45899, D11_45897)); }
// useCars2 172590
Value f5756(Value list5_46225, Value mixed_46226) { Globals& G = *now_; if (missing(mixed_46226)) mixed_46226 = Value(array()); 
(void)(G.T5_5725 = ({ const Value t85422 = global(NM(50), SITE(54099)); ({ const Value t85423[] = {({ const Value t85427 = ({ const Value t85425 = ({ Arr* t85424 = array(2); spread(t85424, list5_46225); spread(t85424, mixed_46226); Value{t85424}; }); ({ const Value t85426[] = {G.withShort_8185}; invoke(t85425, NM(16), SITE(54100), t85426, uint32_t(1)); }); }); ({ const Value t85428[] = {Value(function(w5757, "", 1, {}, 2))}; invoke(t85427, NM(16), SITE(54101), t85428, uint32_t(1)); }); })}; invoke(t85422, NM(1380), SITE(54102), t85423, uint32_t(1)); }); }));
for (Keys t85429(G.LATER2_5721); t85429.next();) { Value i_46231 = t85429.now();
if (truthy(element(G.T5_5725, i_46231))) {
{
(void)({ Value t85431 = G.CARS6_5720; ({ const Value t85430 = element(G.LATER2_5721, i_46231); put(t85431, i_46231, t85430); t85430; }); });
Value g_46232 = ({ Value t85433; t85433 = ({ const Value t85435 = ({ Value t85434 = G.GROUPS2_5758; element(t85434, element(G.LATERGROUP_5723, i_46231)); }); if (t85435.none()) goto L85432; get(t85435, NM(1508), SITE(54103)); }); L85432: t85433; });
if (truthy(({ const Value t85438 = g_46232; !truthy(t85438) ? t85438 : Value(!truthy(({ const Value t85436 = g_46232; ({ const Value t85437[] = {Value(num(i_46231))}; invoke(t85436, NM(443), SITE(54104), t85437, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85439 = g_46232; ({ const Value t85440[] = {Value(num(i_46231))}; invoke(t85439, NM(2), SITE(54105), t85440, uint32_t(1)); }); });
}
}
}
}
for (Keys t85441(G.LATERGUESTS_5722); t85441.next();) { Value i_46233 = t85441.now();
if (truthy(element(G.T5_5725, i_46233))) {
(void)({ Value t85443 = G.GUESTS_5724; ({ const Value t85442 = element(G.LATERGUESTS_5722, i_46233); put(t85443, i_46233, t85442); t85442; }); });
}
}
for (Walk t85444(mixed_46226); t85444.next();) { const Value t85445 = t85444.now(); needObject(t85445); Value i_46234 = get(t85445, NM(495), SITE(54106));
{
Value b_46235 = ({ Value t85447 = G.CARS6_5720; element(t85447, ({ const Value t85446[] = {i_46234}; call(G.bodyOf_127, undefined, t85446, uint32_t(1)); })); }); Value k_46236 = ({ const Value t85448[] = {i_46234}; call(G.kitOf_132, undefined, t85448, uint32_t(1)); }); Value q2_46237 = element(G.KITS_130, k_46236); bool d_46238 = !truthy(q2_46237);
if (!truthy(b_46235)) {
continue;
}
double more8_46239 = (truthy(({ Value t85451; t85451 = ({ const Value t85452 = q2_46237; if (t85452.none()) goto L85450; get(t85452, NM(2261), SITE(54108)); }); L85450: t85451; })) ? ((-num(get(b_46235, NM(2247), SITE(54107)))) * 0.4) : (truthy(q2_46237) ? Jround((num(({ const Value t85449[] = {k_46236}; call(G.partsOf2_5660, undefined, t85449, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46240 = ({ Value t85454; t85454 = ({ const Value t85455 = q2_46237; if (t85455.none()) goto L85453; get(t85455, NM(1494), SITE(54109)); }); L85453: t85454; }); bool keep4_46241 = equal(({ Value t85457; t85457 = ({ const Value t85458 = q2_46237; if (t85458.none()) goto L85456; get(t85458, NM(1308), SITE(54110)); }); L85456: t85457; }), i_46234);
(void)({ const Value t85459 = global(NM(50), SITE(54111)); ({ const Value t85460[] = {G.CARS6_5720, i_46234, made(SHAPE(902), {Value(false), Value(true), (d_46238 ? ({ const Value t85461[] = {get(b_46235, NM(2246), SITE(54112)), Value((num(get(b_46235, NM(2247), SITE(54113))) * 0.3)), get(b_46235, NM(2134), SITE(54114)), get(b_46235, NM(476), SITE(54115)), get(b_46235, NM(2264), SITE(54116)), get(b_46235, NM(2136), SITE(54117)), get(b_46235, NM(979), SITE(54118)), Value(9.0), get(b_46235, NM(678), SITE(54119)), get(b_46235, NM(83), SITE(54120)), get(b_46235, NM(484), SITE(54121)), get(b_46235, NM(504), SITE(54122)), Value(1.0), Value(0.0)}; call(G.row7_5719, undefined, t85461, uint32_t(14)); }) : ({ const Value t85462[] = {add(get(b_46235, NM(2246), SITE(54123)), Value(more8_46239)), add(get(b_46235, NM(2247), SITE(54124)), Value(more8_46239)), get(x_46240, NM(2134), SITE(54125)), (keep4_46241 ? (truthy(({ Value t85464; t85464 = get(({ const Value t85467 = ({ const Value t85465 = get(q2_46237, NM(869), SITE(54128)); ({ const Value t85466[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t85465, NM(208), SITE(54129), t85466, uint32_t(1)); }); }); if (t85467.none()) goto L85463; get(t85467, NM(400), SITE(54130)); }), NM(2185), SITE(54131)); L85463: t85464; })) ? Value(Jround((num(get(x_46240, NM(476), SITE(54126))) * 0.6))) : get(b_46235, NM(476), SITE(54127))) : get(x_46240, NM(476), SITE(54132))), get(x_46240, NM(2264), SITE(54133)), get(x_46240, NM(2136), SITE(54134)), get(b_46235, NM(979), SITE(54135)), Value(9.0), get(b_46235, NM(678), SITE(54136)), get(b_46235, NM(83), SITE(54137)), get(b_46235, NM(484), SITE(54138)), get(x_46240, NM(504), SITE(54139)), Value(1.0), Value(0.0)}; call(G.row7_5719, undefined, t85462, uint32_t(14)); }))})}; invoke(t85459, NM(1610), SITE(54140), t85460, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46226, SITE(54141)))) {
(void)({ Value t85473 = G.GROUPS2_5758; ({ const Value t85472 = made(SHAPE(903), {TX(3342), ({ const Value t85470 = ({ const Value t85468 = mixed_46226; ({ const Value t85469[] = {Value(function(w5762, "", 1, {}, 2))}; invoke(t85468, NM(70), SITE(54142), t85469, uint32_t(1)); }); }); ({ const Value t85471[] = {Value(function(w5763, "", 1, {}, 2))}; invoke(t85470, NM(16), SITE(54143), t85471, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85473, NM(2265), t85472, SITE(54144)); t85472; }); });
}
return undefined;
}
// entrants 172951
Value f5780(Value s2_46342, Value cls_46343) { Globals& G = *now_; 
Value n3_46344 = ({ const Value t85770 = ({ const Value t85768 = global(NM(50), SITE(54384)); ({ const Value t85769[] = {G.RIVALS_5773}; invoke(t85768, NM(112), SITE(54385), t85769, uint32_t(1)); }); }); ({ const Value t85771[] = {Value(function(w5781, "", 1, {cls_46343, s2_46342}, 2))}; invoke(t85770, NM(70), SITE(54386), t85771, uint32_t(1)); }); });
return ({ const Value t85776 = ({ Arr* t85772 = array(2); spread(t85772, n3_46344); spread(t85772, ({ const Value t85774 = ({ const Value t85773[] = {s2_46342, element(get(s2_46342, NM(2160), SITE(54387)), cls_46343)}; call(G.shuffle_5717, undefined, t85773, uint32_t(2)); }); ({ const Value t85775[] = {Value(function(w5782, "", 1, {}, 2))}; invoke(t85774, NM(16), SITE(54388), t85775, uint32_t(1)); }); })); Value{t85772}; }); ({ const Value t85777[] = {Value(0.0), Value(16.0)}; invoke(t85776, NM(74), SITE(54389), t85777, uint32_t(2)); }); });
}
// function 173275
Value w5824(const Call& c) { (void)c;   const Value here3_46474 = c.fn->held_()[0]; const Value had_46473 = c.fn->held_()[1];  Value t_46481 = c[0]; 
return Value((!truthy(({ const Value t86269 = here3_46474; ({ const Value t86270[] = {t_46481}; invoke(t86269, NM(443), SITE(54796), t86270, uint32_t(1)); }); })) && !truthy(({ const Value t86271 = had_46473; ({ const Value t86272[] = {t_46481}; invoke(t86271, NM(443), SITE(54797), t86272, uint32_t(1)); }); }))));
}
// function 173389
Value w5843(const Call& c) { (void)c;   const Value s2_46532 = c.fn->held_()[0];  Value n3_46538 = c[0]; 
return Value((!truthy(({ Value t86453 = get(s2_46532, NM(2143), SITE(54957)); element(t86453, add(TX(3058), n3_46538)); })) && !truthy(({ const Value t86454 = get(s2_46532, NM(2145), SITE(54958)); ({ const Value t86455[] = {Value(function(w5844, "", 1, {n3_46538}, 2))}; invoke(t86454, NM(73), SITE(54959), t86455, uint32_t(1)); }); }))));
}
// function 174533
Value w5875(const Call& c) { (void)c;     Value x_46658 = c[0]; 
return element(x_46658, 1.0);
}
// function 175463
Value w5965(const Call& c) { (void)c;     Value x_47000 = c[0]; Value y_47001 = c[1]; 
return Value(({ double t88544 = f5772(x_47000, undefined, undefined); (t88544 - f5772(y_47001, undefined, undefined)); }));
}
// function 175470
Value w5980(const Call& c) { (void)c;   const Value can5_47021 = c.fn->held_()[0];  Value r4_47025 = c[0]; 
return Value(!equal(r4_47025, element(can5_47021, 0.0)));
}
// function 176577
Value w6036(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47271 = c[0]; 
return f6071(p2_47271);
}
// function 176597
Value w6046(const Call& c) { (void)c;     Value p2_47286 = c[0]; 
(void)({ const Value t89219 = p2_47286; ({ const Value t89220[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4144)}; invoke(t89219, NM(61), SITE(57571), t89220, uint32_t(5)); }); });
for (Walk t89221(listed({Value(0.12), Value(1.1)})); t89221.next();) { Value a2_47287 = t89221.now();
(void)({ const Value t89222 = p2_47286; ({ const Value t89223[] = {listed({listed({a2_47287, Value(0.0)}), listed({a2_47287, Value((-0.16))}), listed({add(a2_47287, Value(0.001)), Value(0.0)})}), TX(1840), Value(0.02)}; invoke(t89222, NM(117), SITE(57572), t89223, uint32_t(3)); }); });
}
return undefined;
}
// function 176640
Value w6069(const Call& c) { (void)c;     Value p3_47310 = c[0]; 
return ({ const Value t89283 = p3_47310; ({ const Value t89284[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4165), Value(0.014)}; invoke(t89283, NM(275), SITE(57601), t89284, uint32_t(7)); }); });
}
// function 176713
Value w6082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47354 = c[0]; 
return ({ const Value t89395[] = {p3_47354, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1832), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4164), TX(2)})})}; call(G.tins_2452, undefined, t89395, uint32_t(2)); });
}
// function 178157
Value w6193(const Call& c) { (void)c;     Value p3_47769 = c[0]; 
(void)({ const Value t90340 = p3_47769; ({ const Value t90341[] = {Value(0.0), Value(0.08), Value(0.08), TX(4380), TX(4353), Value(0.005)}; invoke(t90340, NM(171), SITE(58213), t90341, uint32_t(6)); }); });
(void)({ const Value t90342 = p3_47769; ({ const Value t90343[] = {Value(0.0), Value(0.2), Value(0.055), TX(4380), TX(4353), Value(0.005)}; invoke(t90342, NM(171), SITE(58214), t90343, uint32_t(6)); }); });
(void)({ const Value t90344 = p3_47769; ({ const Value t90345[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4294), Value(0.0)}; invoke(t90344, NM(61), SITE(58215), t90345, uint32_t(6)); }); });
(void)({ const Value t90346 = p3_47769; ({ const Value t90347[] = {Value(0.02), Value(0.2), Value(function(w6194, "", 1, {}, 2)), Value((-1.5))}; invoke(t90346, NM(664), SITE(58216), t90347, uint32_t(4)); }); });
return undefined;
}
// function 180842
Value w6390(const Call& c) { (void)c;   const Value G22_48357 = c.fn->held_()[0]; const double dx_48372 = num(c.fn->held_()[1]);  Value m3_48375 = c[0]; Value n3_48376 = c[1]; 
(void)({ const double t92235 = (({ Value t92234 = get(G22_48357, NM(394), SITE(59208)); (num(t92234) - (truthy(n3_48376) ? 0.28 : 0.62)); }) + dx_48372); set(m3_48375, NM(7), Value(t92235), SITE(59209)); t92235; });
(void)({ const double t92236 = 1.0; set(m3_48375, NM(370), Value(t92236), SITE(59210)); t92236; });
(void)({ const double t92237 = (((dx_48372 / 0.42) * 1.0) + (num(n3_48376) * 1.3)); set(m3_48375, NM(496), Value(t92237), SITE(59211)); t92237; });
(void)({ const Value t92238 = made(SHAPE(1046), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48375, NM(876), t92238, SITE(59212)); t92238; });
(void)({ const double t92239 = 1.0; set(m3_48375, NM(400), Value(t92239), SITE(59213)); t92239; });
(void)({ const Value t92240 = TX(1600); set(m3_48375, NM(361), t92240, SITE(59214)); t92240; });
(void)({ const double t92241 = (truthy(n3_48376) ? 0.0 : 1.0); set(m3_48375, NM(493), Value(t92241), SITE(59215)); t92241; });
return undefined;
}
// function 181163
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48658 = c.fn->held_()[0]; const Value t_48668 = c.fn->held_()[1]; const double hit3_48660 = num(c.fn->held_()[2]);  Value p_48676 = c[0]; 
return ({ const Value t92690[] = {p_48676, get(P15_48658, NM(621), SITE(59565)), f6482(t_48668, hit3_48660), Value(0.0)}; call(G.mesh2_2490, undefined, t92690, uint32_t(4)); });
}
// ditched 181179
Value f6491(Value c2_48686) { 
const Value t92716 = c2_48686; needObject(t92716); Value P15_48687 = get(t92716, NM(876), SITE(59578)); Value G22_48688 = get(t92716, NM(703), SITE(59579)); Value X_48689 = get(P15_48687, NM(7), SITE(59580)); double len3_48690 = 13.0;

return made(SHAPE(1041), {Value(len3_48690), listed({Value(6.8)}), Value(function(w6493, "view", 1, {P15_48687}, 2)), listed({listed({Value(2.6), TX(3051), TX(4731)}), listed({Value(8.6), TX(3636), TX(4732)})}), listed({listed({Value(0.1), TX(4726), Value(0.0), Value(0.5), Value(len3_48690)}), listed({Value(1.0), TX(4733), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4727), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2059), Value(0.0), Value(0.2), Value(len3_48690)})}), Value(function(w6494, "at", 1, {P15_48687, X_48689}, 0))});
}
Value w6491(const Call& c) { (void)c;  return Value(f6491(c[0])); }
// at 181393
Value w6537(const Call& c) { Globals& G = *now_; (void)c;   const double B14_48855 = num(c.fn->held_()[0]); const Value way4_48856 = c.fn->held_()[1]; const Value base11_48858 = c.fn->held_()[2]; const double A3_48854 = num(c.fn->held_()[3]); const Value from4_48850 = c.fn->held_()[4]; const Value scene3_48863 = c.fn->held_()[5]; const Value host5_48862 = c.fn->held_()[6]; const Value G22_48852 = c.fn->held_()[7]; const Value col_48853 = c.fn->held_()[8]; const Value lx2_48861 = c.fn->held_()[9];  Value t_48872 = c[0]; 
if (less(t_48872, Value(B14_48855), 0)) {
{
Value q2_48879 = ({ Obj* t93026 = object(2); copyInto(t93026, ({ const Value t93027 = way4_48856; ({ const Value t93028[] = {t_48872}; invoke(t93027, NM(81), SITE(59803), t93028, uint32_t(1)); }); })); t93026->put(NM(174), t_48872); Value{t93026}; }); Value m4_48880 = f6524(TX(1530), q2_48879, t_48872, 0.0, base11_48858); Value go4_48881 = ({ const Value t93031 = ({ const Value t93029[] = {t_48872, Value(0.14), Value((A3_48854 - 0.02))}; call(G.on8_6241, undefined, t93029, uint32_t(3)); }); truthy(t93031) ? t93031 : ({ const Value t93030[] = {t_48872, Value((A3_48854 + 0.06)), Value((B14_48855 - 0.06))}; call(G.on8_6241, undefined, t93030, uint32_t(3)); }); });
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48850, get(q2_48879, NM(1054), SITE(59804)), made(SHAPE(1115), {Value(2.0)})})}), scene3_48863, listed({host5_48862, m4_48880}), listed({({ const Value t93032[] = {m4_48880, Value((num(get(G22_48852, NM(394), SITE(59805))) - 2.4)), Value(1.1), TX(4284)}; call(G.hose_6248, undefined, t93032, uint32_t(4)); })}), (truthy(go4_48881) ? ({ const Value t93033[] = {q2_48879, col_48853, Value(true)}; call(G.mist4_6247, undefined, t93033, uint32_t(3)); }) : null)});
}
}
double u_48873 = (num(t_48872) - B14_48855); Value r4_48874 = ({ const Value t93034[] = {Value(u_48873), Value(0.1), Value(0.85)}; call(G.S38_6240, undefined, t93034, uint32_t(3)); }); Value hot3_48875 = ({ const Value t93035[] = {Value(u_48873), Value(0.95), Value(1.35)}; call(G.S38_6240, undefined, t93035, uint32_t(3)); }); Value X_48876 = ({ const Value t93036[] = {add(lx2_48861, Value(0.5)), lx2_48861, r4_48874}; call(G.mix25_6237, undefined, t93036, uint32_t(3)); }); double py2_48877 = (truthy(get(G22_48852, NM(461), SITE(59808))) ? ((num(get(G22_48852, NM(227), SITE(59806))) * 0.95) + 0.42) : Jmax(num(add(get(G22_48852, NM(2406), SITE(59807)), Value(0.55))), 1.35)); Value m3_48878 = ({ Value t93038 = listed({listed({Value(0.0), add(lx2_48861, Value(1.06)), TX(1383)}), listed({Value(0.9), add(lx2_48861, Value(0.56)), TX(1383)}), listed({Value(1.05), add(lx2_48861, Value(0.56)), TX(1209)})}); f6108(Value(u_48873), TX(1530), t93038, ({ Obj* t93037 = object(3); copyInto(t93037, base11_48858); t93037->put(NM(370), Value((-1.0))); t93037->put(NM(84), null); Value{t93037}; })); });
if ((u_48873 < 1.0)) {
{
(void)({ const double t93039 = (-1.0); set(m3_48878, NM(370), Value(t93039), SITE(59809)); t93039; });
(void)({ Value t93040 = add(X_48876, Value(0.06)); f6109(m3_48878, t93040, Value(1.05), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const Value t93041 = ((u_48873 < 0.85) ? Value((num(get(m3_48878, NM(7), SITE(59810))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_48878, NM(496), t93041, SITE(59811)); t93041; });
if (({ Value t93042 = get(m3_48878, NM(496), SITE(59812)); !equal(t93042, ({ 0.0; undefined; })); })) {
(void)({ const double t93043 = 1.0; set(m3_48878, NM(400), Value(t93043), SITE(59813)); t93043; });
}
}
}
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48850, null, made(SHAPE(1115), {Value(2.0)})})}), scene3_48863, listed({host5_48862, m3_48878}), listed({Value(function(w6538, "", 1, {X_48876, Value(py2_48877), hot3_48875, G22_48852}, 2))}), (less(hot3_48875, Value(0.02), 1) ? Value(function(w6539, "", 3, {X_48876, Value(py2_48877), hot3_48875}, 2)) : null)});
}
// function 181573
Value w6565(const Call& c) { (void)c;   const Value w_48988 = c.fn->held_()[0]; const Value G22_48986 = c.fn->held_()[1]; const Value n3_48987 = c.fn->held_()[2]; const Value c2_48985 = c.fn->held_()[3];  Value p2_49007 = c[0]; 
(void)({ const Value t93336 = p2_49007; ({ const Value t93337[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93336, NM(239), SITE(59964), t93337, uint32_t(3)); }); });
(void)({ const Value t93338 = p2_49007; ({ const Value t93339[] = {Value(0.0), get(w_48988, NM(61), SITE(59965)), Value(function(w6566, "", 1, {G22_48986, n3_48987, c2_48985}, 2))}; invoke(t93338, NM(664), SITE(59966), t93339, uint32_t(3)); }); });
return undefined;
}
// function 184850
Value w6761(const Call& c) { (void)c;   const Value f3_49787 = c.fn->held_()[0];  Value c3_49789 = c[0]; 
return Value(({ Value t94682 = get(c3_49789, NM(495), SITE(60919)); equal(t94682, get(get(f3_49787, NM(550), SITE(60920)), NM(495), SITE(60921))); }));
}
// head5 188830
Value f6770(Value p_49844, Value f3_49845, Value o_49846) { Globals& G = *now_; 
Value t_49847 = ({ const Value t94812 = get(o_49846, NM(174), SITE(61008)); truthy(t94812) ? t94812 : Value(0.0); }); Value L5_49848 = ({ const Value t94813 = get(f3_49845, NM(49), SITE(61009)); truthy(t94813) ? t94813 : TX(4936); }); Value q2_49849 = get(f3_49845, NM(1236), SITE(61010)); bool shut3_49850 = (equal(get(o_49846, NM(287), SITE(61011)), TX(4937)) || (!equal(get(o_49846, NM(287), SITE(61012)), TX(4835)) && (Jmod(num(add(t_49847, Value((num(get(f3_49845, NM(166), SITE(61013))) * 9.0)))), 4.7) < 0.13))); double talk3_49851 = (truthy(get(o_49846, NM(2503), SITE(61014))) ? (0.5 + ({ double t94816 = (0.5 * num(({ const Value t94814[] = {Value((num(t_49847) * 11.0))}; call(G.sin11_6560, undefined, t94814, uint32_t(1)); }))); (t94816 * num(({ const Value t94815[] = {Value(((num(t_49847) * 3.7) + 1.0))}; call(G.sin11_6560, undefined, t94815, uint32_t(1)); }))); })) : 0.0); double w_49852 = 0.013;
if (equal(get(f3_49845, NM(283), SITE(61015)), TX(4938))) {
{
double v_49859 = ({ double t94821 = (0.03 * num(({ const Value t94817[] = {Value((num(t_49847) * 1.3))}; call(G.sin11_6560, undefined, t94817, uint32_t(1)); }))); (t94821 + ({ double t94820 = (num(({ const Value t94818 = get(o_49846, NM(578), SITE(61016)); truthy(t94818) ? t94818 : Value(0.0); })) * 0.1); (t94820 * (1.0 + (0.4 * num(({ const Value t94819[] = {Value((num(t_49847) * 2.1))}; call(G.sin11_6560, undefined, t94819, uint32_t(1)); }))))); })); });
(void)({ const Value t94822 = p_49844; ({ const Value t94823[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_49859)), Value((-0.12))}), listed({Value(((-0.6) - (v_49859 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_49859 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_49859 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_49859)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_49845, NM(178), SITE(61017)), Value(1.0), Value(w_49852)}; invoke(t94822, NM(124), SITE(61018), t94823, uint32_t(4)); }); });
(void)({ const Value t94824 = p_49844; ({ const Value t94825[] = {listed({listed({Value(((-0.45) - (v_49859 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_49859 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_49859 * 2.2))), Value((-0.7))})}), get(f3_49845, NM(1268), SITE(61019)), Value(0.022)}; invoke(t94824, NM(117), SITE(61020), t94825, uint32_t(3)); }); });
}
}
if (equal(get(f3_49845, NM(283), SITE(61021)), TX(508))) {
{
(void)({ const Value t94826 = p_49844; ({ const Value t94827[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_49845, NM(178), SITE(61022)), Value(1.0), Value(w_49852)}; invoke(t94826, NM(171), SITE(61023), t94827, uint32_t(6)); }); });
(void)({ const Value t94828 = p_49844; ({ const Value t94829[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_49845, NM(1268), SITE(61024)), Value(0.02)}; invoke(t94828, NM(275), SITE(61025), t94829, uint32_t(7)); }); });
}
}
(void)({ const Value t94830 = p_49844; ({ const Value t94831[] = {(truthy(get(f3_49845, NM(211), SITE(61026))) ? G.SOFT10_6568 : ({ const Value t94832[] = {f3_49845}; call(G.FACE4_6567, undefined, t94832, uint32_t(1)); })), get(f3_49845, NM(284), SITE(61027)), Value(1.0), Value(w_49852)}; invoke(t94830, NM(550), SITE(61028), t94831, uint32_t(4)); }); });
(void)({ const Value t94833 = p_49844; ({ const Value t94834[] = {(truthy(get(f3_49845, NM(211), SITE(61029))) ? TX(4939) : TX(4940)), TX(4941), Value(0.0)}; invoke(t94833, NM(550), SITE(61030), t94834, uint32_t(3)); }); });
(void)({ const Value t94835 = p_49844; ({ const Value t94836[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4942), Value(0.0)}; invoke(t94835, NM(549), SITE(61031), t94836, uint32_t(6)); }); });
double wide4_49853 = (equal(get(o_49846, NM(287), SITE(61032)), TX(4835)) ? 0.012 : 0.0); bool down5_49854 = equal(get(o_49846, NM(287), SITE(61033)), TX(3002));
if (shut3_49850) {
(void)({ const Value t94837[] = {p_49844, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_49848, TX(4943)}), Value(0.016)}; call(G.curve7_6565, undefined, t94837, uint32_t(9)); });
} else {
{
(void)({ const Value t94838 = p_49844; ({ const Value t94839[] = {TX(4944), TX(4945), Value(0.0)}; invoke(t94838, NM(550), SITE(61034), t94839, uint32_t(3)); }); });
(void)({ const Value t94840 = p_49844; ({ const Value t94841[] = {Value((down5_49854 ? 0.292 : 0.3)), Value((down5_49854 ? 0.038 : 0.053)), Value(0.023), TX(4946), Value(0.0)}; invoke(t94840, NM(171), SITE(61035), t94841, uint32_t(5)); }); });
(void)({ const Value t94842[] = {p_49844, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_49853) - (0.02 * num(q2_49849))) - (down5_49854 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_49848, TX(4943)}), Value(0.017)}; call(G.curve7_6565, undefined, t94842, uint32_t(9)); });
(void)({ const Value t94843[] = {p_49844, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_49848, TX(4947)}), Value(0.008)}; call(G.curve7_6565, undefined, t94843, uint32_t(9)); });
}
}
if (truthy(get(f3_49845, NM(211), SITE(61036)))) {
{
(void)({ const Value t94844 = p_49844; ({ const Value t94845[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_49848, TX(4943)}), Value(0.012)}; invoke(t94844, NM(117), SITE(61037), t94845, uint32_t(3)); }); });
(void)({ const Value t94846 = p_49844; ({ const Value t94847[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_49848, TX(4943)}), Value(0.01)}; invoke(t94846, NM(117), SITE(61038), t94847, uint32_t(3)); }); });
(void)({ const Value t94848[] = {p_49844, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_49848, TX(4947)}), Value(0.007)}; call(G.curve7_6565, undefined, t94848, uint32_t(9)); });
}
}
double br_49855 = (num(({ const Value t94849 = get(o_49846, NM(1959), SITE(61039)); truthy(t94849) ? t94849 : Value(0.0); })) * 0.03);
(void)({ const Value t94850 = p_49844; ({ const Value t94851[] = {listed({listed({Value(0.185), Value((0.128 - (br_49855 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_49845, NM(211), SITE(61040))) ? 0.172 : 0.162) + br_49855))}), listed({Value(0.35), Value((0.135 + (br_49855 * 1.4)))})}), (truthy(({ const Value t94852 = get(f3_49845, NM(440), SITE(61044)); truthy(t94852) ? t94852 : Value(equal(get(f3_49845, NM(283), SITE(61045)), TX(4951))); })) ? get(f3_49845, NM(178), SITE(61041)) : (less(get(f3_49845, NM(1236), SITE(61043)), Value(0.6), 1) ? TX(4948) : (less(get(f3_49845, NM(1236), SITE(61042)), Value(0.4), 1) ? TX(4949) : TX(4950)))), Value((truthy(get(f3_49845, NM(116), SITE(61046))) ? 0.02 : 0.034))}; invoke(t94850, NM(117), SITE(61047), t94851, uint32_t(3)); }); });
if (truthy(get(f3_49845, NM(211), SITE(61048)))) {
{
(void)({ const Value t94853 = p_49844; ({ const Value t94854[] = {TX(4952), TX(4953), Value(0.0)}; invoke(t94853, NM(550), SITE(61049), t94854, uint32_t(3)); }); });
(void)({ const Value t94855 = p_49844; ({ const Value t94856[] = {TX(4954), TX(4955), Value(0.0)}; invoke(t94855, NM(550), SITE(61050), t94856, uint32_t(3)); }); });
}
}
double m3_49856 = (0.02 * talk3_49851); double sm_49857 = (equal(get(o_49846, NM(1028), SITE(61052)), TX(4957)) ? 0.03 : (equal(get(o_49846, NM(1028), SITE(61051)), TX(4956)) ? (-0.02) : 0.0)); double X_49858 = (truthy(get(f3_49845, NM(116), SITE(61053))) ? 0.37 : 0.39);
if ((talk3_49851 > 0.15)) {
(void)({ const Value t94857 = p_49844; ({ const Value t94858[] = {listed({listed({Value((X_49858 + 0.02)), Value((-0.25))}), listed({Value((X_49858 - 0.07)), Value(((-0.262) + sm_49857))}), listed({Value((X_49858 + 0.01)), Value(((-0.275) - (m3_49856 * 1.6)))})}), TX(4958), Value(0.0)}; invoke(t94857, NM(124), SITE(61054), t94858, uint32_t(3)); }); });
}
(void)({ const Value t94859[] = {p_49844, Value((X_49858 + 0.012)), Value((-0.262)), Value((X_49858 - 0.05)), Value(((-0.268) - (sm_49857 * 0.4))), Value((X_49858 - 0.1)), Value(((-0.262) + sm_49857)), glue({L5_49848, TX(4959)}), Value(0.013)}; call(G.curve7_6565, undefined, t94859, uint32_t(9)); });
(void)({ const Value t94860[] = {p_49844, Value((X_49858 + 0.035)), Value((-0.166)), Value((X_49858 + 0.0)), Value((-0.15)), Value((X_49858 + 0.012)), Value((-0.12)), glue({L5_49848, TX(4960)}), Value(0.01)}; call(G.curve7_6565, undefined, t94860, uint32_t(9)); });
if (less(q2_49849, Value(0.3), 1)) {
{
double a2_49860 = (Jmin(1.0, num(q2_49849)) * 0.62);
for (Walk t94861(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t94861.next();) { const Value t94862 = listOf(t94861.now()); Value u_49861 = element(t94862, 0.0); Value v_49862 = element(t94862, 1.0);
(void)({ const Value t94863[] = {p_49844, Value(0.19), Value((0.05 + (num(v_49862) * 0.2))), Value(0.15), add(u_49861, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_49849))))), add(u_49861, Value((num(v_49862) * 0.4))), glue({L5_49848, Value((a2_49860 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6565, undefined, t94863, uint32_t(9)); });
}
(void)({ const Value t94864[] = {p_49844, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_49848, Value((a2_49860 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6565, undefined, t94864, uint32_t(9)); });
(void)({ const Value t94865[] = {p_49844, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_49848, Value(a2_49860), TX(22)}), Value(0.012)}; call(G.curve7_6565, undefined, t94865, uint32_t(9)); });
if (!truthy(get(f3_49845, NM(440), SITE(61055)))) {
for (Walk t94866(listed({Value(0.24), Value(0.3)})); t94866.next();) { Value v_49863 = t94866.now();
(void)({ const Value t94867[] = {p_49844, Value(0.2), v_49863, Value(0.29), add(v_49863, Value(0.02)), Value(0.36), Value((num(v_49863) - 0.015)), glue({L5_49848, Value((a2_49860 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6565, undefined, t94867, uint32_t(9)); });
}
}
(void)({ const Value t94868[] = {p_49844, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_49848, Value((a2_49860 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6565, undefined, t94868, uint32_t(9)); });
}
}
if (less(q2_49849, Value(0.65), 1)) {
{
(void)({ const Value t94869[] = {p_49844, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_49848, TX(4947)}), Value(0.011)}; call(G.curve7_6565, undefined, t94869, uint32_t(9)); });
(void)({ const Value t94870[] = {p_49844, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_49848, TX(4947)}), Value(0.01)}; call(G.curve7_6565, undefined, t94870, uint32_t(9)); });
for (Walk t94871(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t94871.next();) { const Value t94872 = listOf(t94871.now()); Value u_49864 = element(t94872, 0.0); Value v_49865 = element(t94872, 1.0);
(void)({ const Value t94873 = p_49844; ({ const Value t94874[] = {u_49864, v_49865, Value(0.014), Value(0.01), TX(4961), Value(0.0)}; invoke(t94873, NM(549), SITE(61056), t94874, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_49845, NM(2504), SITE(61057)))) {
{ double i_49866 = 0.0;
for (; (i_49866 < 26.0); (i_49866 = (i_49866 + 1.0))) {
(void)({ const Value t94876 = p_49844; ({ const Value t94877[] = {Value((0.06 + ((Jmod((i_49866 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_49866 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4962), Value(0.0)}; invoke(t94876, NM(61), SITE(61058), t94877, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_49845, NM(506), SITE(61059)))) {
{
(void)({ const Value t94878 = p_49844; ({ const Value t94879[] = {TX(4963), get(f3_49845, NM(178), SITE(61060)), Value(0.0)}; invoke(t94878, NM(550), SITE(61061), t94879, uint32_t(3)); }); });
(void)({ const Value t94880 = p_49844; ({ const Value t94881[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4964), Value(0.012)}; invoke(t94880, NM(117), SITE(61062), t94881, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49845, NM(901), SITE(61063)))) {
(void)({ const Value t94882 = p_49844; ({ const Value t94883[] = {TX(4965), get(f3_49845, NM(901), SITE(61064)), TX(4966), Value(0.008)}; invoke(t94882, NM(550), SITE(61065), t94883, uint32_t(4)); }); });
}
if (((!equal(get(f3_49845, NM(283), SITE(61066)), TX(507)) && !equal(get(f3_49845, NM(283), SITE(61067)), TX(4967))) && !equal(get(f3_49845, NM(283), SITE(61068)), TX(2594)))) {
{
(void)({ const Value t94884 = p_49844; ({ const Value t94885[] = {TX(4968), get(f3_49845, NM(284), SITE(61069)), glue({L5_49848, TX(4969)}), Value(0.011)}; invoke(t94884, NM(550), SITE(61070), t94885, uint32_t(4)); }); });
(void)({ const Value t94886[] = {p_49844, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_49848, TX(4970)}), Value(0.01)}; call(G.curve7_6565, undefined, t94886, uint32_t(9)); });
}
}
if (truthy(({ Value t94887 = G.HAIR5_6569; element(t94887, get(f3_49845, NM(283), SITE(61071))); }))) {
{
(void)({ const Value t94888 = p_49844; ({ const Value t94889[] = {({ Value t94890 = G.HAIR5_6569; element(t94890, get(f3_49845, NM(283), SITE(61072))); }), get(f3_49845, NM(178), SITE(61073)), Value(1.0), Value(w_49852)}; invoke(t94888, NM(550), SITE(61074), t94889, uint32_t(4)); }); });
Value g_49867 = get(f3_49845, NM(1268), SITE(61075));
if (truthy(g_49867)) {
for (Walk t94891(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t94891.next();) { const Value t94892 = listOf(t94891.now()); Value a2_49868 = element(t94892, 0.0); Value b_49869 = element(t94892, 1.0); Value c2_49870 = element(t94892, 2.0); Value d_49871 = element(t94892, 3.0); Value u_49872 = element(t94892, 4.0); Value v_49873 = element(t94892, 5.0);
(void)({ const Value t94893[] = {p_49844, a2_49868, b_49869, c2_49870, d_49871, u_49872, v_49873, g_49867, Value(0.02)}; call(G.curve7_6565, undefined, t94893, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_49845, NM(283), SITE(61076)), TX(4951))) {
(void)({ const Value t94894 = p_49844; ({ const Value t94895[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4971), Value(0.012)}; invoke(t94894, NM(117), SITE(61077), t94895, uint32_t(3)); }); });
}
if (truthy(get(f3_49845, NM(440), SITE(61078)))) {
{
(void)({ const Value t94896 = p_49844; ({ const Value t94897[] = {TX(4972), get(f3_49845, NM(440), SITE(61079)), Value(1.0), Value(w_49852)}; invoke(t94896, NM(550), SITE(61080), t94897, uint32_t(4)); }); });
(void)({ const Value t94898 = p_49844; ({ const Value t94899[] = {TX(4973), get(f3_49845, NM(440), SITE(61081)), Value(1.0), Value(w_49852)}; invoke(t94898, NM(550), SITE(61082), t94899, uint32_t(4)); }); });
(void)({ const Value t94900[] = {p_49844, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4974), Value(0.014)}; call(G.curve7_6565, undefined, t94900, uint32_t(9)); });
}
}
if (equal(get(f3_49845, NM(283), SITE(61083)), TX(4967))) {
{
(void)({ const Value t94901 = p_49844; ({ const Value t94902[] = {TX(4975), get(f3_49845, NM(1223), SITE(61084)), Value(1.0), Value(w_49852)}; invoke(t94901, NM(550), SITE(61085), t94902, uint32_t(4)); }); });
(void)({ const Value t94903 = p_49844; ({ const Value t94904[] = {TX(4976), get(f3_49845, NM(65), SITE(61086)), Value(0.0)}; invoke(t94903, NM(550), SITE(61087), t94904, uint32_t(3)); }); });
}
}
if (equal(get(f3_49845, NM(283), SITE(61088)), TX(2594))) {
{
(void)({ const Value t94905 = p_49844; ({ const Value t94906[] = {TX(4977), get(f3_49845, NM(1223), SITE(61089)), Value(1.0), Value(w_49852)}; invoke(t94905, NM(550), SITE(61090), t94906, uint32_t(4)); }); });
(void)({ const Value t94907[] = {p_49844, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4978), Value(0.024)}; call(G.curve7_6565, undefined, t94907, uint32_t(9)); });
(void)({ const Value t94908 = p_49844; ({ const Value t94909[] = {TX(4979), get(f3_49845, NM(178), SITE(61091)), Value(0.0)}; invoke(t94908, NM(550), SITE(61092), t94909, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49845, NM(211), SITE(61093)))) {
{
(void)({ const Value t94910 = p_49844; ({ const Value t94911[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4980), Value(0.008)}; invoke(t94910, NM(117), SITE(61094), t94911, uint32_t(3)); }); });
(void)({ const Value t94912 = p_49844; ({ const Value t94913[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4541), Value(1.0), Value(0.006)}; invoke(t94912, NM(171), SITE(61095), t94913, uint32_t(6)); }); });
}
}
if (truthy(get(f3_49845, NM(1107), SITE(61096)))) {
(void)({ const Value t94914 = p_49844; ({ const Value t94915[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4978), Value(1.0), Value(0.008)}; invoke(t94914, NM(171), SITE(61097), t94915, uint32_t(6)); }); });
}
if (truthy(get(f3_49845, NM(2505), SITE(61098)))) {
{
(void)({ const Value t94916 = p_49844; ({ const Value t94917[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6566, TX(4981), Value(0.016)}; invoke(t94916, NM(171), SITE(61099), t94917, uint32_t(6)); }); });
(void)({ const Value t94918 = p_49844; ({ const Value t94919[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4981), Value(0.014)}; invoke(t94918, NM(117), SITE(61100), t94919, uint32_t(3)); }); });
(void)({ const Value t94920 = p_49844; ({ const Value t94921[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4981), Value(0.014)}; invoke(t94920, NM(117), SITE(61101), t94921, uint32_t(3)); }); });
(void)({ const Value t94922 = p_49844; ({ const Value t94923[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4808), Value(0.014)}; invoke(t94922, NM(117), SITE(61102), t94923, uint32_t(3)); }); });
}
}
if (truthy(get(o_49846, NM(754), SITE(61103)))) {
{ double i_49874 = 0.0;
for (; (i_49874 < 4.0); (i_49874 = (i_49874 + 1.0))) {
{
double u_49875 = Jmod(({ double t94925 = (num(t_49847) * 0.5); (t94925 + (i_49874 * 0.27)); }), 1.0);
(void)({ const Value t94926 = p_49844; ({ const Value t94927[] = {Value((0.24 + (0.05 * i_49874))), Value((0.3 - (0.8 * u_49875))), Value(0.008), Value(0.018), TX(4982), Value(0.0)}; invoke(t94926, NM(549), SITE(61104), t94927, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_49846, NM(2506), SITE(61105)))) {
{
Value u_49876 = ({ const Value t94928[] = {Value(((num(t_49847) - 0.6) / 5.0))}; call(G.clamp8_2398, undefined, t94928, uint32_t(1)); });
(void)({ const Value t94929 = p_49844; ({ const Value t94930[] = {Value((0.27 - (0.01 * num(u_49876)))), Value((0.0 - (0.3 * num(u_49876)))), Value(0.011), Value(0.018), TX(4983), Value(0.0)}; invoke(t94929, NM(549), SITE(61106), t94930, uint32_t(6)); }); });
}
}
return undefined;
}
// function 191617
Value w6805(const Call& c) { (void)c;   const Value o_49994 = c.fn->held_()[0];  Value q3_49995 = c[0]; 
return Value(({ Value t95189 = get(get(q3_49995, NM(425), SITE(61279)), NM(91), SITE(61280)); equal(t95189, get(get(o_49994, NM(425), SITE(61281)), NM(91), SITE(61282))); }));
}
// applyCar 193473
Value f6816(Value load_50024) { Globals& G = *now_; if (missing(load_50024)) load_50024 = Value(true); 
{
Value k_50026 = call(G.seated2_6781, undefined, nullptr, uint32_t(0));
if ((!equal(k_50026, ({ 0.0; undefined; })) && !equal(get(G.S43_6763, NM(495), SITE(61352)), k_50026))) {
{
(void)({ const Value t95257 = k_50026; set(G.S43_6763, NM(495), t95257, SITE(61353)); t95257; });
(void)({ const Value t95258[] = {TX(5045), TX(2), Value(3000.0)}; call(G.say4_8459, undefined, t95258, uint32_t(3)); });
return undefined;
}
}
}
(void)f6810();
(void)call(G.mineNow_6780, undefined, nullptr, uint32_t(0));
if (truthy(load_50024)) {
(void)f6876();
}
Value car3_50025 = ({ Value t95261 = G.S43_6763; ({ const Value t95260 = ({ Value t95259 = get(G.S43_6763, NM(495), SITE(61354)); f6813(t95259, get(G.S43_6763, NM(1221), SITE(61355))); }); set(t95261, NM(1137), t95260, SITE(61356)); t95260; }); });
(void)({ Value t95265 = G.S43_6763; ({ const Value t95264 = ({ const Value t95262 = G.BIKE_6859; ({ const Value t95263[] = {get(G.S43_6763, NM(495), SITE(61357))}; invoke(t95262, NM(443), SITE(61358), t95263, uint32_t(1)); }); }); set(t95265, NM(1904), t95264, SITE(61359)); t95264; }); });
if (!truthy(get(G.S43_6763, NM(680), SITE(61360)))) {
(void)({ const Value t95266 = G.store4_5146; ({ const Value t95267[] = {TX(2743), get(G.S43_6763, NM(495), SITE(61361))}; invoke(t95266, NM(76), SITE(61362), t95267, uint32_t(2)); }); });
}
(void)({ const Value t95268 = G.U_21; ({ const Value t95269[] = {get(get(G.S43_6763, NM(233), SITE(61363)), NM(1077), SITE(61364)), ({ Value t95270 = G.cars5_6741; element(t95270, get(G.S43_6763, NM(495), SITE(61365))); })}; invoke(t95268, NM(76), SITE(61366), t95269, uint32_t(2)); }); });
(void)({ Value t95272 = G.mini_6751; ({ const Value t95271 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t95272, NM(2526), t95271, SITE(61367)); t95271; }); });
for (Walk t95273(listed({G.tach_6749, G.mini_6751, G.chan_6750, G.traces2_6752, G.cyl_6753})); t95273.next();) { Value g_50027 = t95273.now();
(void)({ const Value t95274 = g_50027; ({ const Value t95275[] = {car3_50025, get(get(car3_50025, NM(2346), SITE(61368)), NM(2006), SITE(61369))}; invoke(t95274, NM(2527), SITE(61370), t95275, uint32_t(2)); }); });
}
(void)({ Value t95277 = G.chan_6750; ({ const Value t95276 = (truthy(get(get(G.mini_6751, NM(103), SITE(61372)), NM(4), SITE(61373))) ? get(G.mini_6751, NM(112), SITE(61371)) : null); set(t95277, NM(432), t95276, SITE(61374)); t95276; }); });
(void)({ const Value t95278 = G.curve8_6754; ({ const Value t95279[] = {car3_50025, get(car3_50025, NM(2050), SITE(61375)), get(car3_50025, NM(2087), SITE(61376))}; invoke(t95278, NM(76), SITE(61377), t95279, uint32_t(3)); }); });
(void)({ const Value t95280 = G.strip5_6755; ({ const Value t95281[] = {get(G.S43_6763, NM(495), SITE(61378)), car3_50025, get(car3_50025, NM(1556), SITE(61379))}; invoke(t95280, NM(2527), SITE(61380), t95281, uint32_t(3)); }); });
(void)({ const Value t95282 = G.stage_6756; ({ const Value t95283[] = {get(G.S43_6763, NM(495), SITE(61381)), car3_50025}; invoke(t95282, NM(2527), SITE(61382), t95283, uint32_t(2)); }); });
(void)({ Value t95286 = ({ const Value t95284[] = {TX(5046)}; call(G.__6736, undefined, t95284, uint32_t(1)); }); ({ const Value t95285 = get(car3_50025, NM(91), SITE(61383)); set(t95286, NM(109), t95285, SITE(61384)); t95285; }); });
(void)({ Value t95291 = ({ const Value t95289[] = {TX(5047)}; call(G.__6736, undefined, t95289, uint32_t(1)); }); ({ const Value t95290 = (truthy(({ const Value t95288 = get(G.S43_6763, NM(680), SITE(61389)); !truthy(t95288) ? t95288 : Value(!truthy(get(get(G.S43_6763, NM(680), SITE(61390)), NM(2179), SITE(61391)))); })) ? ({ const Value t95287 = G.runs4_7089; invoke(t95287, NM(107), SITE(61385), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6763, NM(1221), SITE(61387)), TX(3062)) || equal(get(G.S43_6763, NM(1221), SITE(61388)), TX(52))) ? TX(2) : get(car3_50025, NM(1993), SITE(61386)))); set(t95291, NM(109), t95290, SITE(61392)); t95290; }); });
(void)({ const Value t95292 = get(G.body2_6737, NM(18), SITE(61393)); ({ const Value t95293[] = {TX(5048), Value(!!truthy(get(G.S43_6763, NM(680), SITE(61394))))}; invoke(t95292, NM(19), SITE(61395), t95293, uint32_t(2)); }); });
(void)({ const Value t95294 = get(G.body2_6737, NM(18), SITE(61396)); ({ const Value t95295[] = {TX(5049), Value(!truthy(get(get(G.S43_6763, NM(233), SITE(61397)), NM(91), SITE(61398))))}; invoke(t95294, NM(19), SITE(61399), t95295, uint32_t(2)); }); });
if (({ Value t95296 = G.wasCar_6981; !equal(t95296, get(G.S43_6763, NM(495), SITE(61400))); })) {
{
if (less(G.wasCar_6981, Value(0.0), 3)) {
(void)call(G.showName_6982, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6981 = get(G.S43_6763, NM(495), SITE(61401)));
}
}
if ((!equal(get(G.S43_6763, NM(1221), SITE(61402)), TX(3062)) && G.handSelf_6865)) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t95297[] = {Value(false)}; call(G.hand6_6866, undefined, t95297, uint32_t(1)); });
}
}
if (truthy(load_50024)) {
{
(void)f6818(car3_50025);
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95298 = G.host4_6744; ({ const Value t95299[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50025, NM(2346), SITE(61403)), NM(979), SITE(61404)), get(get(car3_50025, NM(2346), SITE(61405)), NM(62), SITE(61406))})}; invoke(t95298, NM(2528), SITE(61407), t95299, uint32_t(2)); }); });
(void)({ const Value t95300 = G.host4_6744; ({ const Value t95301[] = {TX(5050), made(SHAPE(1207), {get(car3_50025, NM(2346), SITE(61408)), get(car3_50025, NM(2053), SITE(61409))})}; invoke(t95300, NM(2528), SITE(61410), t95301, uint32_t(2)); }); });
}
}
(void)f6824();
(void)f6832();
(void)f6866();
return undefined;
}
Value w6816(const Call& c) { (void)c;  return Value(f6816(c[0])); }
// set8 194186
Value f6846(Value v_50143, Value key7_50138, Value el2_50137) { Globals& G = *now_; 
(void)({ const Value t95758 = v_50143; put(G.S43_6763, key7_50138, t95758); t95758; });
(void)({ const Value t95759 = get(el2_50137, NM(18), SITE(61933)); ({ const Value t95760[] = {TX(3232), Value(less(v_50143, Value(0.0), 1))}; invoke(t95759, NM(19), SITE(61934), t95760, uint32_t(2)); }); });
(void)({ Value t95762 = get(get(el2_50137, NM(2562), SITE(61935)), NM(22), SITE(61936)); ({ const Value t95761 = add(Value((num(v_50143) * 100.0)), TX(5113)); set(t95762, NM(42), t95761, SITE(61937)); t95761; }); });
(void)({ const Value t95763 = el2_50137; ({ const Value t95764[] = {TX(5114), Value(Jround((num(v_50143) * 100.0)))}; invoke(t95763, NM(106), SITE(61938), t95764, uint32_t(2)); }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6846(const Call& c) { (void)c; const Value key7_50138 = c.fn->held_()[0]; const Value el2_50137 = c.fn->held_()[1]; return Value(f6846(c[0], key7_50138, el2_50137)); }
// function 196110
Value w6872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96230 = get(G.body2_6737, NM(18), SITE(62419)); ({ const Value t96231[] = {TX(3231)}; invoke(t96230, NM(2582), SITE(62420), t96231, uint32_t(1)); }); });
}
// clock7 196993
Value f6901(Value t_50295) { Globals& G = *now_; 
Value time_50296 = ({ const Value t96665 = ({ const Value t96664 = get(get(G.S43_6763, NM(617), SITE(62902)), NM(2090), SITE(62903)); !t96664.none() ? t96664 : get(t_50295, NM(2614), SITE(62904)); }); ({ const Value t96666[] = {Value((truthy(get(get(G.S43_6763, NM(617), SITE(62905)), NM(2090), SITE(62906))) ? 3.0 : 2.0))}; invoke(t96665, NM(437), SITE(62907), t96666, uint32_t(1)); }); }); Value r4_50297 = call(G.rivalData_6796, undefined, nullptr, uint32_t(0)); Value R6_50298 = get(G.HUD_71, NM(617), SITE(62908)); Value up__50299 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50300 = TX(2);
(void)({ const Value t96667[] = {r4_50297}; call(G.beside7_7164, undefined, t96667, uint32_t(1)); });
if (truthy(({ const Value t96671 = ({ const Value t96669 = ({ const Value t96668 = r4_50297; !truthy(t96668) ? t96668 : Value(less(get(t_50295, NM(1912), SITE(62909)), Value(2.0), 3)); }); !truthy(t96669) ? t96669 : Value(less(get(t_50295, NM(1911), SITE(62910)), Value(1.0), 1)); }); !truthy(t96671) ? t96671 : Value(!truthy(({ const Value t96670 = get(r4_50297, NM(1015), SITE(62911)); !truthy(t96670) ? t96670 : Value(less(lengthOf(get(r4_50297, NM(1911), SITE(62912)), SITE(62913)), Value(2.0), 0)); }))); }))) {
{
Value g_50301 = get(r4_50297, NM(1911), SITE(62914)); Value FIN_50302 = get(get(get(G.S43_6763, NM(1137), SITE(62915)), NM(1556), SITE(62916)), NM(1852), SITE(62917)); double p_50303 = Jmin(num(get(t_50295, NM(1911), SITE(62918))), num(FIN_50302));
if ((looseEqual(get(get(G.S43_6763, NM(617), SITE(62919)), NM(359), SITE(62920)), null) || less(get(t_50295, NM(1911), SITE(62921)), FIN_50302, 0))) {
{
double k_50305 = 1.0;
while ((({ double t96672 = k_50305; (t96672 < (num(lengthOf(g_50301, SITE(62922))) - 1.0)); }) && less(element(g_50301, k_50305), Value(p_50303), 0))) {
(k_50305 = (k_50305 + 1.0));
}
(void)({ Value t96680 = get(G.S43_6763, NM(617), SITE(62925)); ({ const double t96679 = ({ double t96678 = ({ Value t96674 = get(t_50295, NM(97), SITE(62923)); (num(t96674) - num(({ const Value t96673 = get(r4_50297, NM(1069), SITE(62924)); truthy(t96673) ? t96673 : Value(0.0); }))); }); (t96678 - (({ double t96677 = (k_50305 - 1.0); (t96677 + ({ double t96676 = (p_50303 - num(element(g_50301, (k_50305 - 1.0)))); (t96676 / Jmax(0.01, ({ Value t96675 = element(g_50301, k_50305); (num(t96675) - num(element(g_50301, (k_50305 - 1.0)))); }))); })); }) / 10.0)); }); set(t96680, NM(359), Value(t96679), SITE(62926)); t96679; }); });
}
}
Value d_50304 = get(get(G.S43_6763, NM(617), SITE(62927)), NM(359), SITE(62928));
(void)(s2_50300 = glue({(truthy(({ const Value t96683 = get(r4_50297, NM(1015), SITE(62930)); !truthy(t96683) ? t96683 : Value(less(d_50304, Value((-9.99)), 0)); })) ? TX(5246) : glue({({ const Value t96681 = Value(std::fabs(num(d_50304))); ({ const Value t96682[] = {Value(2.0)}; invoke(t96681, NM(437), SITE(62929), t96682, uint32_t(1)); }); }), TX(5075), (less(d_50304, Value(0.0), 0) ? TX(5247) : TX(2906))})), TX(67), ({ const Value t96685 = get(G.S43_6763, NM(617), SITE(62933)); Value t96684 = get(t96685, NM(425), SITE(62931)); if (!truthy(t96684)) { t96684 = (equal(get(r4_50297, NM(91), SITE(62937)), TX(5055)) ? TX(5248) : (truthy(({ const Value t96686 = get(G.S43_6763, NM(680), SITE(62935)); truthy(t96686) ? t96686 : get(r4_50297, NM(1015), SITE(62936)); })) ? get(r4_50297, NM(91), SITE(62934)) : TX(5249))); set(t96685, NM(425), t96684, SITE(62932)); } t96684; })}));
}
}
(void)({ Value t96688 = G.ck_7162; ({ const Value t96687 = (equal(get(t_50295, NM(1912), SITE(62938)), Value(1.0)) ? TX(5250) : (truthy(up__50299) ? TX(2) : time_50296)); set(t96688, NM(109), t96687, SITE(62939)); t96687; }); });
(void)({ Value t96690 = G.cs_7163; ({ const Value t96689 = (truthy(up__50299) ? TX(2) : s2_50300); set(t96690, NM(109), t96689, SITE(62940)); t96689; }); });
(void)({ const Value t96691 = get(G.cs_7163, NM(18), SITE(62941)); ({ const Value t96692[] = {TX(272), Value((!equal(s2_50300, TX(2)) && less(get(get(G.S43_6763, NM(617), SITE(62942)), NM(359), SITE(62943)), Value(0.0), 3)))}; invoke(t96691, NM(19), SITE(62944), t96692, uint32_t(2)); }); });
(void)({ const Value t96693 = time_50296; set(R6_50298, NM(502), t96693, SITE(62945)); t96693; });
(void)({ const Value t96696 = (truthy(s2_50300) ? ({ const Value t96694 = Value(std::fabs(num(get(get(G.S43_6763, NM(617), SITE(62946)), NM(359), SITE(62947))))); ({ const Value t96695[] = {Value(2.0)}; invoke(t96694, NM(437), SITE(62948), t96695, uint32_t(1)); }); }) : TX(2)); set(R6_50298, NM(359), t96696, SITE(62949)); t96696; });
(void)({ const bool t96697 = (!equal(s2_50300, TX(2)) && less(get(get(G.S43_6763, NM(617), SITE(62950)), NM(359), SITE(62951)), Value(0.0), 3)); set(R6_50298, NM(1499), Value(t96697), SITE(62952)); t96697; });
return undefined;
}
// function 599
Value w7010(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50605 = c.fn->held_()[0]; const Value cw_50603 = c.fn->held_()[1]; const double pad3_50606 = num(c.fn->held_()[2]); const Value row9_50604 = c.fn->held_()[3]; const double base11_50611 = num(c.fn->held_()[4]); const Value small11_50609 = c.fn->held_()[5]; const double foot8_50610 = num(c.fn->held_()[6]);  Value b_50612 = c[0]; 
for (Walk t98250(out10_50605); t98250.next();) { Value i_50613 = t98250.now();
{
double px3_50614 = ((num(get(i_50613, NM(178), SITE(64613))) * num(cw_50603)) + pad3_50606); double W9_50615 = (num(cw_50603) - (pad3_50606 * 2.0)); Value y_50616 = get(i_50613, NM(8), SITE(64614));
if (truthy(get(i_50613, NM(126), SITE(64615)))) {
{
(void)({ const Value t98251[] = {b_50612, get(i_50613, NM(126), SITE(64616)), Value(px3_50614), Value((num(add(y_50616, Value((num(row9_50604) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64617)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98251, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98252[] = {b_50612, element(get(i_50613, NM(186), SITE(64618)), 1.0), Value(px3_50614), Value((num(add(y_50616, row9_50604)) - base11_50611)), small11_50609, get(G.C_30, NM(215), SITE(64619))}; call(G.label_60, undefined, t98252, uint32_t(6)); });
(void)({ const Value t98254 = ({ const Value t98253[] = {Value(Jmin(11.0, num(small11_50609))), Value(500.0)}; call(G.F_31, undefined, t98253, uint32_t(2)); }); set(b_50612, NM(26), t98254, SITE(64620)); t98254; });
(void)({ const Value t98255 = get(G.C_30, NM(215), SITE(64621)); set(b_50612, NM(27), t98255, SITE(64622)); t98255; });
(void)({ const Value t98256 = TX(9); set(b_50612, NM(31), t98256, SITE(64623)); t98256; });
(void)({ const Value t98257 = b_50612; ({ const Value t98258[] = {element(get(i_50613, NM(186), SITE(64624)), 2.0), Value((px3_50614 + W9_50615)), Value((num(add(y_50616, row9_50604)) - base11_50611))}; invoke(t98257, NM(33), SITE(64625), t98258, uint32_t(3)); }); });
(void)({ const Value t98259 = TX(13); set(b_50612, NM(31), t98259, SITE(64626)); t98259; });
(void)({ const Value t98260 = get(G.C_30, NM(49), SITE(64627)); set(b_50612, NM(27), t98260, SITE(64628)); t98260; });
(void)({ const Value t98261 = b_50612; ({ const Value t98262[] = {Value(px3_50614), Value((num(add(y_50616, row9_50604)) - foot8_50610)), Value(W9_50615), Value(2.0)}; invoke(t98261, NM(46), SITE(64629), t98262, uint32_t(4)); }); });
{ double k_50617 = 0.0;
for (; (k_50617 <= 10.0); (k_50617 = (k_50617 + 1.0))) {
{
(void)({ const Value t98264 = (truthy(Jmod(k_50617, 5.0)) ? TX(5440) : TX(2925)); set(b_50612, NM(27), t98264, SITE(64630)); t98264; });
(void)({ const Value t98265 = b_50612; ({ const Value t98266[] = {Value((px3_50614 + (((W9_50615 - 1.0) * k_50617) / 10.0))), Value(((num(add(y_50616, row9_50604)) - foot8_50610) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50617, 5.0)) ? 1.0 : 2.0))}; invoke(t98265, NM(46), SITE(64631), t98266, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// band 722
Value w7022(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98318 = ({ const Value t98316 = ({ const bool t98315 = (equal(get(G.HUD_71, NM(551), SITE(64709)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64710)), Value(2.0))); !t98315 ? Value(t98315) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98316) ? t98316 : get(G.upright_67, NM(2568), SITE(64711)); }); !truthy(t98318) ? t98318 : ({ const Value t98317 = get(G.HUD_71, NM(539), SITE(64712)); truthy(t98317) ? t98317 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// value 905
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50781 = c[0]; Value t_50782 = c[1]; Value calm2_50783 = c[2]; 
const Value t98613 = listOf(c2_50781); Value k_50784 = element(t98613, 0.0); Value name_50785 = element(t98613, 1.0); Value unit5_50786 = element(t98613, 2.0); Value dec_50787 = element(t98613, 3.0); Value top3_50788 = element(t98613, 4.0); Value t98614 = element(t98613, 5.0); if (t98614.undef()) t98614 = Value(0.0); Value warn_50789 = t98614; Value t98615 = element(t98613, 6.0); if (t98615.undef()) t98615 = Value(0.0); Value alarm_50790 = t98615; Value t98616 = element(t98613, 7.0); if (t98616.undef()) t98616 = Value(0.0); Value low__50791 = t98616; Value t98617 = element(t98613, 8.0); if (t98617.undef()) t98617 = Value(1.0); Value mul3_50792 = t98617; Value t98618 = element(t98613, 9.0); if (t98618.undef()) t98618 = Value(0.0); Value plus2_50793 = t98618; Value v_50794 = add(Value((num(({ const Value t98619 = element(t_50782, k_50784); !t98619.none() ? t98619 : Value(0.0); })) * num(mul3_50792))), plus2_50793); Value q2_50795 = ({ const Value t98620[] = {k_50784, v_50794, warn_50789, alarm_50790}; call(G.worry_119, undefined, t98620, uint32_t(4)); }); Value a2_50796 = ({ const Value t98621[] = {top3_50788, dec_50787}; call(G.fix_32, undefined, t98621, uint32_t(2)); }); Value b_50797 = ({ const Value t98622[] = {low__50791, dec_50787}; call(G.fix_32, undefined, t98622, uint32_t(2)); });
return listed({name_50785, ({ const Value t98623[] = {({ const Value t98624 = calm2_50783; ({ const Value t98625[] = {k_50784, v_50794, Value((num(top3_50788) - num(low__50791))), dec_50787}; invoke(t98624, NM(81), SITE(64911), t98625, uint32_t(4)); }); }), dec_50787}; call(G.fix_32, undefined, t98623, uint32_t(2)); }), unit5_50786, ((equal(k_50784, TX(5417)) && less(element(t_50782, k_50784), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(64912)) : (equal(q2_50795, get(G.C_30, NM(211), SITE(64914))) ? get(G.C_30, NM(39), SITE(64913)) : q2_50795)), (({ Value t98626 = lengthOf(b_50797, SITE(64915)); less(t98626, lengthOf(a2_50796, SITE(64916)), 1); }) ? b_50797 : a2_50796)});
}
// function 1000
Value w7086(const Call& c) { (void)c;     Value c2_50883 = c[0]; 
return ({ Value t98893 = ({ Value t98891 = get(c2_50883, NM(126), SITE(65231)); add(t98891, get(c2_50883, NM(174), SITE(65232))); }); add(t98893, ({ const Value t98892 = get(c2_50883, NM(186), SITE(65233)); truthy(t98892) ? t98892 : TX(2); })); });
}
// classics 1491
Value w7151(const Call& c) { (void)c;     const Value t99552 = c[0]; needObject(t99552); Value clk2_51218 = get(t99552, NM(2706), SITE(65788)); Value mix40_51219 = get(t99552, NM(829), SITE(65789)); Value clamp64_51220 = get(t99552, NM(1602), SITE(65790)); Value oilP2_51221 = get(t99552, NM(2695), SITE(65791)); Value oilT2_51222 = get(t99552, NM(2533), SITE(65792)); Value water5_51223 = get(t99552, NM(1592), SITE(65793)); Value fuel2_51224 = get(t99552, NM(710), SITE(65794)); Value press3_51225 = get(t99552, NM(2341), SITE(65795)); Value volt2_51226 = get(t99552, NM(2707), SITE(65796)); Value num22_51227 = get(t99552, NM(2708), SITE(65797)); Value TAU90_51228 = get(t99552, NM(2709), SITE(65798)); Value U2_51229 = get(t99552, NM(1071), SITE(65799)); Value bodyOf3_51230 = get(t99552, NM(2130), SITE(65800)); 
Value DIN3_51231 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51232 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51233 = made(SHAPE(1269), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51234 = ({ Obj* t99553 = object(2); copyInto(t99553, SANS3_51232); t99553->put(NM(2710), Value(0.14)); Value{t99553}; }); Value ITAL_51235 = made(SHAPE(1269), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51236 = made(SHAPE(1270), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE16_51237 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51238 = made(SHAPE(1271), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51240 = made(SHAPE(1272), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51243 = TX(5481); double PI42_51244 = (M_PI / 4.0);

Value figured_51248 = Value(function(w7158, "figured", 6, {SANS3_51232, clk2_51218, mix40_51219, U2_51229}, 2));

return listed({made(SHAPE(1273), {Value(1.5), TX(3560), TX(5482), made(SHAPE(1274), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7166, "back", 3, {DIN3_51231, U2_51229, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7167, "live", 4, {fuel2_51224, oilP2_51221, water5_51223, num22_51227, clk2_51218, SOFT11_51236, TOP17_51240, bodyOf3_51230, clamp64_51220, U2_51229}, 0))}), made(SHAPE(1275), {Value(1.56), TX(3560), TX(5483), Value(function(w7169, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7170, "bend", 1, {}, 2))}), Value(function(w7171, "back", 3, {LEAN4_51234}, 0)), Value(function(w7172, "live", 4, {clamp64_51220, press3_51225, U2_51229, oilT2_51222, oilP2_51221, water5_51223}, 0))}), made(SHAPE(1277), {Value(1.62), TX(3560), TX(5482), made(SHAPE(1274), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7175, "back", 3, {DIN3_51231, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7176, "live", 4, {fuel2_51224, water5_51223, DIN3_51231, num22_51227, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, clamp64_51220}, 0))}), made(SHAPE(1278), {Value(1.46), TX(3560), TX(5485), TX(5482), Value(function(w7177, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7178, "back", 2, {ITAL_51235}, 0)), Value(function(w7180, "live", 4, {oilT2_51222, water5_51223, fuel2_51224, oilP2_51221, volt2_51226, ITAL_51235}, 0))}), made(SHAPE(1273), {Value(1.5), TX(3560), TX(5483), made(SHAPE(1274), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7182, "back", 3, {TALL10_51233, U2_51229, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7184, "live", 4, {press3_51225, oilP2_51221, water5_51223, fuel2_51224, clamp64_51220, TALL10_51233, num22_51227, clk2_51218, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1279), {Value(1.66), TX(3560), TX(5482), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7186, "back", 3, {ITAL_51235}, 0)), Value(function(w7188, "live", 4, {water5_51223, oilP2_51221, fuel2_51224, oilT2_51222, volt2_51226, num22_51227, ITAL_51235}, 0))}), made(SHAPE(1280), {Value(1.44), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7190, "back", 2, {SOFT11_51236, clk2_51218}, 0)), Value(function(w7191, "live", 4, {fuel2_51224, clk2_51218, clamp64_51220, volt2_51226, SOFT11_51236}, 0))}), made(SHAPE(1281), {Value(1.62), TX(3560), TX(5486), made(SHAPE(1274), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7192, "back", 3, {DIN3_51231, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7193, "live", 4, {fuel2_51224, water5_51223, clk2_51218, clamp64_51220, num22_51227, DIN3_51231, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1282), {Value(1.62), TX(3560), TX(5483), made(SHAPE(1274), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7194, "back", 3, {SANS3_51232, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7196, "live", 4, {clk2_51218, clamp64_51220, water5_51223, fuel2_51224, oilP2_51221, oilT2_51222, volt2_51226, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3560), TX(3355), Value(function(w7198, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7199, "back", 3, {TAU90_51228}, 0)), Value(function(w7200, "live", 4, {U2_51229, oilT2_51222, water5_51223, fuel2_51224, clamp64_51220, num22_51227}, 0))}), made(SHAPE(1283), {Value(1.56), TX(3560), TX(5483), Value(1000.0), made(SHAPE(1274), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7202, "back", 3, {SANS3_51232, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7203, "live", 4, {clk2_51218, clamp64_51220, fuel2_51224, water5_51223, oilP2_51221, volt2_51226, U2_51229, num22_51227, SANS3_51232, TOP17_51240, bodyOf3_51230}, 0))}), made(SHAPE(1284), {Value(1.6), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7204, "back", 3, {LEAN4_51234, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7206, "live", 4, {clk2_51218, clamp64_51220, water5_51223, fuel2_51224, LEAN4_51234, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1285), {Value(1.96), TX(3560), TX(5482), Value(function(w7207, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4146)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7208, "back", 3, {TALL10_51233, TAU90_51228, U2_51229, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7209, "live", 4, {fuel2_51224, water5_51223, oilP2_51221, clamp64_51220, TAU90_51228, clk2_51218, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(100.0), Value(function(w7211, "max", 1, {}, 2)), made(SHAPE(1274), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4146)})}), Value(function(w7212, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7215, "live", 4, {fuel2_51224, water5_51223, oilP2_51221, clk2_51218, clamp64_51220, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1287), {Value(1.5), TX(3560), TX(5482), Value(function(w7217, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1274), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4146)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7218, "back", 3, {DIN3_51231, U2_51229, TAU90_51228, TOP17_51240, bodyOf3_51230, figured_51248, LEAN0_51238}, 0)), Value(function(w7219, "live", 4, {water5_51223, oilP2_51221, fuel2_51224, TAU90_51228, clk2_51218, SOFT11_51236, TOP17_51240, bodyOf3_51230, clamp64_51220, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7221, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7222, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7223, "live", 4, {water5_51223, fuel2_51224, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(2.0), TX(3560), TX(5486), Value(1000.0), Value(function(w7226, "max", 0, {}, 2)), made(SHAPE(1274), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2091), TX(1827), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1387), TX(2089), TX(5492)})}), Value(function(w7227, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7228, "live", 4, {fuel2_51224, water5_51223, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1288), {Value(1.46), TX(2161), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1274), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7231, "back", 3, {DIN3_51231, clk2_51218}, 0)), Value(function(w7233, "live", 4, {num22_51227, U2_51229, DIN3_51231, fuel2_51224, water5_51223, clamp64_51220, clk2_51218}, 0))}), made(SHAPE(1289), {Value(1.8), TX(3560), TX(5486), Value(1000.0), Value(function(w7235, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7236, "back", 3, {figured_51248, U2_51229, clk2_51218}, 0)), Value(function(w7238, "live", 4, {water5_51223, fuel2_51224, oilP2_51221, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, U2_51229}, 0))}), made(SHAPE(1290), {Value(1.5), TX(3560), TX(3355), Value(1000.0), Value(function(w7241, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7242, "back", 3, {LEAN4_51234}, 0)), Value(function(w7243, "live", 4, {water5_51223, fuel2_51224, clamp64_51220, LEAN4_51234, num22_51227, U2_51229}, 0))}), made(SHAPE(1290), {Value(1.7), TX(3560), TX(5482), Value(1000.0), Value(function(w7245, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7246, "back", 3, {clk2_51218, SANS3_51232, U2_51229}, 0)), Value(function(w7247, "live", 4, {SANS3_51232, clk2_51218, clamp64_51220}, 0))}), made(SHAPE(1291), {Value(1.68), TX(3560), TX(5486), Value(1000.0), Value(function(w7248, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7249, "back", 3, {figured_51248, U2_51229}, 0)), Value(function(w7250, "live", 4, {fuel2_51224, clamp64_51220, water5_51223, clk2_51218, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7252, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7253, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7255, "live", 4, {oilT2_51222, volt2_51226, water5_51223, fuel2_51224, clk2_51218, clamp64_51220, SANS3_51232, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1289), {Value(1.76), TX(3560), TX(5482), Value(1000.0), Value(function(w7257, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7258, "back", 3, {SANS3_51232, figured_51248, U2_51229, clk2_51218}, 0)), Value(function(w7259, "live", 4, {clk2_51218, clamp64_51220, fuel2_51224, SOFT11_51236, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.94), TX(3560), TX(5486), Value(1000.0), Value(function(w7261, "max", 1, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7262, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7263, "live", 4, {water5_51223, fuel2_51224, oilP2_51221, volt2_51226, clk2_51218, clamp64_51220, press3_51225, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1292), {Value(1.82), TX(3560), TX(5482), Value(1000.0), Value(function(w7266, "max", 1, {}, 2)), made(SHAPE(1274), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4146)})}), Value(function(w7267, "back", 3, {U2_51229, clk2_51218, SANS3_51232}, 0)), Value(function(w7269, "live", 4, {water5_51223, clamp64_51220, clk2_51218}, 0))}), made(SHAPE(1290), {Value(1.74), TX(3560), TX(5482), Value(1000.0), Value(function(w7271, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7272, "back", 3, {clk2_51218, SANS3_51232, U2_51229}, 0)), Value(function(w7274, "live", 4, {clk2_51218, clamp64_51220}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(100.0), Value(function(w7276, "max", 0, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4146), TX(4347), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4347), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4146), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4904), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2091), TX(1827), Value(19.0)})}), Value(function(w7277, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7279, "live", 4, {oilT2_51222, water5_51223, oilP2_51221, clamp64_51220, press3_51225, fuel2_51224, clk2_51218, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.98), TX(3560), TX(5486), Value(100.0), Value(function(w7282, "max", 1, {}, 2)), made(SHAPE(1274), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4146), TX(4347), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4347), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2091), TX(1827), Value(25.0)})}), Value(function(w7283, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7285, "live", 4, {volt2_51226, oilT2_51222, oilP2_51221, water5_51223, fuel2_51224, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1285), {Value(1.98), TX(3560), TX(5486), Value(function(w7288, "max", 0, {}, 2)), made(SHAPE(1274), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3364), TX(2033)}), listed({Value((-25.6)), Value(51.0), TX(1826), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4904)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7289, "back", 3, {clk2_51218, U2_51229}, 0)), Value(function(w7292, "live", 4, {clamp64_51220, volt2_51226, fuel2_51224, water5_51223, clk2_51218, SANS3_51232, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(1000.0), Value(function(w7294, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4146), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7295, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7296, "live", 4, {oilP2_51221, volt2_51226, water5_51223, fuel2_51224, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7299, "max", 1, {}, 2)), made(SHAPE(1274), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2091), TX(1827)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1387), TX(2089)})}), Value(function(w7300, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7302, "live", 4, {fuel2_51224, water5_51223, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1285), {Value(1.72), TX(3560), TX(5486), Value(function(w7305, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2091), TX(1827)}), listed({Value(138.0), Value(34.0), TX(1387), TX(2089)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7306, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7308, "live", 4, {fuel2_51224, water5_51223, oilP2_51221, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(100.0), Value(function(w7311, "max", 1, {}, 2)), made(SHAPE(1274), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7312, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7314, "live", 4, {water5_51223, fuel2_51224, clk2_51218, clamp64_51220, SANS3_51232, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1293), {Value(1.72), TX(3560), TX(5486), Value(100.0), made(SHAPE(1274), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7317, "back", 3, {figured_51248, U2_51229, clk2_51218, TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7319, "live", 4, {oilP2_51221, fuel2_51224, oilT2_51222, water5_51223, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(1000.0), Value(function(w7322, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1826)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2918), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2918), TX(10), TX(4146)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1827), TX(2091), TX(5491)})}), Value(function(w7323, "back", 3, {figured_51248, clk2_51218, TOP17_51240, bodyOf3_51230, U2_51229}, 0)), Value(function(w7325, "live", 4, {volt2_51226, water5_51223, oilP2_51221, fuel2_51224, clk2_51218, clamp64_51220, SOFT11_51236, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7328, "max", 1, {}, 2)), made(SHAPE(1274), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2091), TX(1827), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1387), TX(2089), TX(5492)})}), Value(function(w7329, "back", 3, {clk2_51218, figured_51248, U2_51229}, 0)), Value(function(w7331, "live", 4, {fuel2_51224, water5_51223, clk2_51218, clamp64_51220, SANS3_51232, SOFT11_51236, U2_51229}, 0))}), made(SHAPE(1280), {Value(1.58), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7334, "back", 3, {figured_51248, SOFT11_51236, U2_51229, Value(PI42_51244), TOP17_51240, bodyOf3_51230}, 0)), Value(function(w7335, "live", 4, {clamp64_51220, fuel2_51224, W0_51243, SOFT11_51236, clk2_51218, TOP17_51240, bodyOf3_51230, U2_51229}, 0))}), null, made(SHAPE(1290), {Value(1.66), TX(3560), TX(5482), Value(1000.0), Value(function(w7336, "max", 0, {}, 2)), made(SHAPE(1274), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7337, "back", 3, {figured_51248, U2_51229}, 0)), Value(function(w7338, "live", 4, {SANS3_51232, clk2_51218, SOFT11_51236, clamp64_51220, U2_51229}, 0))}), made(SHAPE(1290), {Value(1.34), TX(3560), TX(5482), Value(1000.0), Value(function(w7339, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7340, "back", 3, {}, 0)), Value(function(w7341, "live", 4, {SANS3_51232}, 0))})});
}
// speedo 1563
Value f7164(Value p_51323, double x_51324, double y_51325, double r4_51326, Value max13_51327, Value o_51328, Value figured_51248, Value LEAN0_51238, Value U2_51229) { if (missing(o_51328)) o_51328 = Value(object()); 
Value top3_51329 = f7156(max13_51327, U2_51229); Value a0_51330 = ({ const Value t99628 = get(o_51328, NM(2730), SITE(65841)); !t99628.none() ? t99628 : Value((-130.0)); }); Value a1_51331 = ({ const Value t99629 = get(o_51328, NM(2731), SITE(65842)); !t99629.none() ? t99629 : Value(130.0); }); double q2_51332 = 0.6; double h4_51333 = Jmax((r4_51326 * 0.15), (7.0 / num(get(p_51323, NM(152), SITE(65843))))); double room9_51334 = (((((num(a1_51331) - num(a0_51330)) / 180.0) * M_PI) * r4_51326) * q2_51332); Value every2_51335 = ({ const Value t99632 = ({ const Value t99630 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99631[] = {Value(function(w7165, "", 1, {Value(room9_51334), top3_51329, Value(h4_51333)}, 2))}; invoke(t99630, NM(208), SITE(65844), t99631, uint32_t(1)); }); }); truthy(t99632) ? t99632 : Value(100.0); });
(void)({ const Value t99633[] = {p_51323, Value(x_51324), Value(y_51325), Value((r4_51326 * 0.92)), max13_51327, made(SHAPE(1294), {a0_51330, a1_51331, every2_51335, Value(h4_51333), ({ const Value t99634 = get(o_51328, NM(190), SITE(65845)); truthy(t99634) ? t99634 : TX(5521); }), LEAN0_51238, Value((q2_51332 / 0.92)), get(o_51328, NM(1757), SITE(65846)), get(o_51328, NM(481), SITE(65847)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51326 * 0.042)), Value((r4_51326 * 0.024))}), Value(0.38)})}; call(figured_51248, undefined, t99633, uint32_t(6)); });
return undefined;
}
// function 1780
Value w7185(const Call& c) { (void)c;   const Value clamp64_51220 = c.fn->held_()[0]; const Value p_51423 = c.fn->held_()[1];  Value f3_51428 = c[0]; Value i_51429 = c[1]; 
double x_51430 = ({ double t99989 = ((-119.0) + (num(i_51429) * 66.0)); (t99989 + (40.0 * num(({ const Value t99988[] = {f3_51428}; call(clamp64_51220, undefined, t99988, uint32_t(1)); })))); });
(void)({ const Value t99990 = p_51423; ({ const Value t99991[] = {TX(5636), Value(2.4), Value(x_51430), Value(71.0), Value(x_51430), Value(83.0)}; invoke(t99990, NM(49), SITE(66053), t99991, uint32_t(6)); }); });
return undefined;
}
// live 2324
Value w7219(const Call& c) { (void)c; Value self = c.self;  const Value water5_51223 = c.fn->held_()[0]; const Value oilP2_51221 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value TAU90_51228 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value clamp64_51220 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_51682 = c[0]; Value S44_51683 = c[1]; Value D11_51684 = c[2]; Value v_51685 = c[3]; 
Value t_51686 = get(v_51685, NM(174), SITE(66486)); Value N8_51687 = TX(5819); Value d_51688 = construct(global(NM(768), SITE(66487)), nullptr, uint32_t(0));
(void)({ const Value t100742 = listed({({ const Value t100739[] = {t_51686}; call(water5_51223, undefined, t100739, uint32_t(1)); }), ({ const Value t100740[] = {t_51686}; call(oilP2_51221, undefined, t100740, uint32_t(1)); }), ({ const Value t100741[] = {t_51686, D11_51684}; call(fuel2_51224, undefined, t100741, uint32_t(2)); }), Value((truthy(get(t_51686, NM(2532), SITE(66489))) ? 0.56 : (truthy(get(v_51685, NM(220), SITE(66488))) ? 0.36 : 0.5)))}); ({ const Value t100743[] = {Value(function(w7220, "", 2, {p_51682, N8_51687, self}, 2))}; invoke(t100742, NM(21), SITE(66490), t100743, uint32_t(1)); }); });
double h4_51689 = ({ double t100746 = Jmod(num(({ const Value t100744 = d_51688; invoke(t100744, NM(1381), SITE(66491), nullptr, uint32_t(0)); })), 12.0); (t100746 + (num(({ const Value t100745 = d_51688; invoke(t100745, NM(1382), SITE(66492), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51690 = ({ const Value t100747 = d_51688; invoke(t100747, NM(1382), SITE(66493), nullptr, uint32_t(0)); });
(void)({ const Value t100748 = p_51682; ({ const Value t100749[] = {Value(70.0), Value(6.0), Value((((h4_51689 / 12.0) * num(TAU90_51228)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51687, Value(0.0)}; invoke(t100748, NM(1512), SITE(66494), t100749, uint32_t(8)); }); });
(void)({ const Value t100750 = p_51682; ({ const Value t100751[] = {Value(70.0), Value(6.0), Value((((num(m3_51690) / 60.0) * num(TAU90_51228)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51687, Value(0.0)}; invoke(t100750, NM(1512), SITE(66495), t100751, uint32_t(8)); }); });
(void)f7152(p_51682, get(v_51685, NM(1110), SITE(66496)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ Value t100754 = get(v_51685, NM(38), SITE(66497)); f7152(p_51682, t100754, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t100752 = v_51685; ({ const Value t100753[] = {TX(5515), TX(5536)}; invoke(t100752, NM(190), SITE(66498), t100753, uint32_t(2)); }); }), undefined, SOFT11_51236); });
for (Walk t100755(listed({listed({Value((-70.0)), ({ const Value t100757[] = {Value(((-130.0) + (260.0 * num(f7157(v_51685, f7153(D11_51684, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100757, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t100758 = p_51682; ({ const Value t100759[] = {S44_51683, get(v_51685, NM(0), SITE(66499))}; invoke(t100758, NM(1502), SITE(66500), t100759, uint32_t(2)); }); })})})); t100755.next();) { const Value t100756 = listOf(t100755.now()); Value X_51693 = element(t100756, 0.0); Value w_51694 = element(t100756, 1.0);
{
(void)({ const Value t100760 = p_51682; ({ const Value t100761[] = {X_51693, Value((-30.0)), w_51694, TX(5613), Value(54.0), Value(3.4), N8_51687, Value(10.0)}; invoke(t100760, NM(1512), SITE(66501), t100761, uint32_t(8)); }); });
(void)({ const Value t100762 = p_51682; ({ const Value t100763[] = {X_51693, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t100762, NM(349), SITE(66502), t100763, uint32_t(4)); }); });
(void)({ const Value t100764 = p_51682; ({ const Value t100765[] = {X_51693, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t100764, NM(349), SITE(66503), t100765, uint32_t(4)); }); });
}
}
return undefined;
}
// pump 4349
Value w7352(const Call& c) { (void)c;     Value p_52582 = c[0]; Value x_52583 = c[1]; Value y_52584 = c[2]; Value h4_52585 = c[3]; Value c2_52586 = c[4]; Value w_52587 = c[5]; 
double q2_52588 = (num(h4_52585) / 2.0);
(void)({ const Value t102921 = p_52582; ({ const Value t102922[] = {c2_52586, w_52587, Value((num(x_52583) - (q2_52588 * 0.62))), add(y_52584, Value(q2_52588)), add(x_52583, Value((q2_52588 * 0.3))), add(y_52584, Value(q2_52588))}; invoke(t102921, NM(49), SITE(67760), t102922, uint32_t(6)); }); });
(void)({ const Value t102923 = get(p_52582, NM(7), SITE(67761)); ({ const Value t102924[] = {Value((num(x_52583) - (q2_52588 * 0.5))), Value((num(y_52584) - q2_52588)), Value((q2_52588 * 0.68)), Value((q2_52588 * 2.0))}; invoke(t102923, NM(637), SITE(67762), t102924, uint32_t(4)); }); });
(void)({ const Value t102925 = p_52582; ({ const Value t102926[] = {c2_52586, w_52587, Value((num(x_52583) - (q2_52588 * 0.5))), Value((num(y_52584) - (q2_52588 * 0.2))), add(x_52583, Value((q2_52588 * 0.18))), Value((num(y_52584) - (q2_52588 * 0.2)))}; invoke(t102925, NM(49), SITE(67763), t102926, uint32_t(6)); }); });
(void)({ const Value t102927 = p_52582; ({ const Value t102928[] = {c2_52586, w_52587, add(x_52583, Value((q2_52588 * 0.18))), Value((num(y_52584) - (q2_52588 * 0.1))), add(x_52583, Value((q2_52588 * 0.5))), y_52584, add(x_52583, Value((q2_52588 * 0.5))), add(y_52584, Value((q2_52588 * 0.6))), add(x_52583, Value((q2_52588 * 0.82))), add(y_52584, Value((q2_52588 * 0.6))), add(x_52583, Value((q2_52588 * 0.82))), Value((num(y_52584) - (q2_52588 * 0.45))), add(x_52583, Value((q2_52588 * 0.45))), Value((num(y_52584) - (q2_52588 * 0.85)))}; invoke(t102927, NM(49), SITE(67764), t102928, uint32_t(14)); }); });
return undefined;
}
// live 5648
Value w7487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53356 = c[0]; Value S44_53357 = c[1]; Value D11_53358 = c[2]; Value v_53359 = c[3]; 
Value f3_53360 = ({ const Value t104792[] = {Value(({ Value t104793 = get(v_53359, NM(0), SITE(68976)); (num(t104793) / num(get(S44_53357, NM(130), SITE(68977)))); }))}; call(G.clamp2_136, undefined, t104792, uint32_t(1)); }); double R6_53361 = ({ Value t104794 = get(S44_53357, NM(24), SITE(68978)); (num(t104794) / num(get(S44_53357, NM(130), SITE(68979)))); }); Value t_53362 = get(v_53359, NM(174), SITE(68980));
(void)({ const Value t104795 = self; ({ const Value t104796[] = {p_53356, Value(0.0), Value(Jmin(num(f3_53360), R6_53361)), (truthy(get(v_53359, NM(457), SITE(68981))) ? TX(6366) : TX(309))}; invoke(t104795, NM(417), SITE(68982), t104796, uint32_t(4)); }); });
if (less(f3_53360, Value(R6_53361), 1)) {
(void)({ const Value t104797 = self; ({ const Value t104798[] = {p_53356, Value(R6_53361), f3_53360, TX(6367)}; invoke(t104797, NM(417), SITE(68983), t104798, uint32_t(4)); }); });
}
(void)({ const Value t104799[] = {p_53356, get(v_53359, NM(1110), SITE(68984)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1358), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t104799, uint32_t(8)); });
(void)({ const Value t104800 = p_53356; ({ const Value t104801[] = {get(v_53359, NM(2740), SITE(68985)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1359), {TX(13), Value(1.0), Value(27.0)})}; invoke(t104800, NM(39), SITE(68986), t104801, uint32_t(6)); }); });
if (!truthy(get(p_53356, NM(1890), SITE(68987)))) {
(void)({ const Value t104802 = p_53356; ({ const Value t104803[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t104804 = v_53359; ({ const Value t104805[] = {TX(6368), TX(6369)}; invoke(t104804, NM(190), SITE(68988), t104805, uint32_t(2)); }); })}; invoke(t104802, NM(476), SITE(68989), t104803, uint32_t(6)); }); });
}
(void)({ const Value t104806 = p_53356; ({ const Value t104807[] = {get(v_53359, NM(38), SITE(68990)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1360), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t104806, NM(39), SITE(68991), t104807, uint32_t(6)); }); });
Value s2_53363 = ({ const Value t104808[] = {Value((std::fabs(num(({ const Value t104809 = get(t_53362, NM(2207), SITE(68992)); truthy(t104809) ? t104809 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t104808, uint32_t(1)); });
(void)({ const Value t104810 = p_53356; ({ const Value t104811[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53363)))), Value(7.0), (less(s2_53363, Value(0.66), 1) ? TX(6367) : (less(s2_53363, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t104810, NM(120), SITE(68993), t104811, uint32_t(5)); }); });
(void)({ const Value t104812 = p_53356; ({ const Value t104813[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t104814[] = {({ const Value t104815 = get(t_53362, NM(803), SITE(68994)); truthy(t104815) ? t104815 : Value(0.0); })}; call(G.clamp2_136, undefined, t104814, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t104812, NM(120), SITE(68995), t104813, uint32_t(5)); }); });
(void)({ const Value t104816 = p_53356; ({ const Value t104817[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53359, NM(224), SITE(68996)), TX(6221)}; invoke(t104816, NM(133), SITE(68997), t104817, uint32_t(6)); }); });
for (Walk t104818(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53359, NM(38), SITE(68998)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53362, NM(2761), SITE(68999))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53362, NM(1799), SITE(69000))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53362, NM(2695), SITE(69001)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53362, NM(2694), SITE(69002)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53362, NM(2585), SITE(69003)), Value(1.5), 0))})})); t104818.next();) { const Value t104819 = listOf(t104818.now()); Value px3_53364 = element(t104819, 0.0); Value py2_53365 = element(t104819, 1.0); Value c2_53366 = element(t104819, 2.0); Value on14_53367 = element(t104819, 3.0);
(void)({ const Value t104820 = p_53356; ({ const Value t104821[] = {px3_53364, py2_53365, Value(5.0), (truthy(({ const Value t104823 = get(v_53359, NM(220), SITE(69004)); !truthy(t104823) ? t104823 : ({ const Value t104822 = on14_53367; truthy(t104822) ? t104822 : get(v_53359, NM(72), SITE(69005)); }); })) ? c2_53366 : TX(6373))}; invoke(t104820, NM(349), SITE(69006), t104821, uint32_t(4)); }); });
}
return undefined;
}
// bend 5809
Value w7500(const Call& c) { (void)c;     Value r4_53425 = c[0]; 
return (less(r4_53425, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// live 5978
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_53493 = c[0]; Value S44_53494 = c[1]; Value D11_53495 = c[2]; Value v_53496 = c[3]; 
(void)({ const Value t105261 = p_53493; ({ const Value t105262[] = {get(v_53496, NM(38), SITE(69273)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105263 = v_53496; ({ const Value t105264[] = {TX(6454), TX(6455)}; invoke(t105263, NM(190), SITE(69274), t105264, uint32_t(2)); }); }), TX(6456), made(SHAPE(1299), {Value(52.0)})}; invoke(t105261, NM(1041), SITE(69275), t105262, uint32_t(7)); }); });
(void)({ const Value t105265 = p_53493; ({ const Value t105266[] = {get(v_53496, NM(1110), SITE(69276)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1300), {Value(3.0), Value(60.0)})}; invoke(t105265, NM(1041), SITE(69277), t105266, uint32_t(7)); }); });
(void)({ const Value t105267 = p_53493; ({ const Value t105268[] = {get(v_53496, NM(2740), SITE(69278)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105267, NM(39), SITE(69279), t105268, uint32_t(5)); }); });
(void)({ const Value t105269 = p_53493; ({ const Value t105270[] = {Value(55.0), Value((-52.0)), ({ const Value t105271[] = {Value(((-70.0) + (140.0 * num(({ const Value t105272[] = {({ const Value t105273[] = {get(v_53496, NM(174), SITE(69280))}; call(G.water_156, undefined, t105273, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105272, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105271, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105269, NM(1512), SITE(69281), t105270, uint32_t(9)); }); });
(void)({ const Value t105274 = p_53493; ({ const Value t105275[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105274, NM(349), SITE(69282), t105275, uint32_t(4)); }); });
(void)({ const Value t105276 = p_53493; ({ const Value t105277[] = {Value(105.0), Value((-35.0)), ({ const Value t105278[] = {Value(((-70.0) + (140.0 * num(({ const Value t105279[] = {get(v_53496, NM(174), SITE(69283)), D11_53495}; call(G.fuel_157, undefined, t105279, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105278, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105276, NM(1512), SITE(69284), t105277, uint32_t(9)); }); });
(void)({ const Value t105280 = p_53493; ({ const Value t105281[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105280, NM(349), SITE(69285), t105281, uint32_t(4)); }); });
(void)({ const Value t105282 = p_53493; ({ const Value t105283[] = {Value((-42.0)), Value(6.0), ({ const Value t105284 = p_53493; ({ const Value t105285[] = {S44_53494, get(v_53496, NM(0), SITE(69286))}; invoke(t105284, NM(1502), SITE(69287), t105285, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105282, NM(1512), SITE(69288), t105283, uint32_t(8)); }); });
(void)({ const Value t105286 = p_53493; ({ const Value t105287[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105286, NM(349), SITE(69289), t105287, uint32_t(4)); }); });
(void)({ const Value t105288 = p_53493; ({ const Value t105289[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105288, NM(48), SITE(69290), t105289, uint32_t(5)); }); });
return undefined;
}
// X 6234
Value w7533(const Call& c) { (void)c;     Value f3_53623 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53623))));
}
// live 6674
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53842 = c[0]; Value S44_53843 = c[1]; Value D11_53844 = c[2]; Value v_53845 = c[3]; 
Value x_53846 = get(p_53842, NM(7), SITE(69944));
(void)({ const Value t106283 = x_53846; invoke(t106283, NM(35), SITE(69945), nullptr, uint32_t(0)); });
(void)({ const Value t106284 = x_53846; invoke(t106284, NM(119), SITE(69946), nullptr, uint32_t(0)); });
(void)({ const Value t106285 = x_53846; ({ const Value t106286[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106285, NM(120), SITE(69947), t106286, uint32_t(4)); }); });
(void)({ const Value t106287 = x_53846; invoke(t106287, NM(121), SITE(69948), nullptr, uint32_t(0)); });
(void)({ const Value t106288 = p_53842; ({ const Value t106289[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106290 = p_53842; ({ const Value t106291[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106290, NM(335), SITE(69949), t106291, uint32_t(9)); }); })}; invoke(t106288, NM(120), SITE(69950), t106289, uint32_t(5)); }); });
{ double q2_53847 = 0.0;
for (; ({ double t106294 = q2_53847; less(Value(t106294), add(get(S44_53843, NM(130), SITE(69952)), Value(1.0)), 2); }); (void)(q2_53847 = ({ double t106292 = q2_53847; (t106292 + (num(get(S44_53843, NM(2755), SITE(69951))) / 5.0)); }))) {
{
const Value t106297 = listOf(({ const Value t106295 = self; ({ const Value t106296[] = {S44_53843, Value(q2_53847), get(v_53845, NM(0), SITE(69953))}; invoke(t106295, NM(560), SITE(69954), t106296, uint32_t(3)); }); })); Value a2_53848 = element(t106297, 0.0); Value y_53849 = element(t106297, 1.0);
if ((std::fabs(num(a2_53848)) > 1.4)) {
continue;
}
double c2_53850 = std::cos(num(a2_53848)); bool b_53851 = (Jmod(Jround(({ double t106298 = q2_53847; (t106298 / (num(get(S44_53843, NM(2755), SITE(69955))) / 5.0)); })), 5.0) == 0.0); bool red_53852 = ({ double t106299 = q2_53847; (t106299 >= (num(get(S44_53843, NM(24), SITE(69956))) - 1.0)); });
(void)({ const double t106300 = (0.25 + (0.75 * c2_53850)); set(x_53846, NM(30), Value(t106300), SITE(69957)); t106300; });
(void)({ const Value t106301 = p_53842; ({ const Value t106302[] = {Value((-83.0)), Value((num(y_53849) - (1.4 * c2_53850))), Value((b_53851 ? 22.0 : 11.0)), Value((2.8 * c2_53850)), (red_53852 ? TX(5856) : TX(6634))}; invoke(t106301, NM(120), SITE(69958), t106302, uint32_t(5)); }); });
if ((b_53851 && (((c2_53850 * 34.0) * num(get(p_53842, NM(152), SITE(69959)))) > 9.0))) {
{
(void)({ const Value t106303 = x_53846; invoke(t106303, NM(35), SITE(69960), nullptr, uint32_t(0)); });
(void)({ const Value t106304 = x_53846; ({ const Value t106305[] = {Value((-16.0)), y_53849}; invoke(t106304, NM(187), SITE(69961), t106305, uint32_t(2)); }); });
(void)({ const Value t106306 = x_53846; ({ const Value t106307[] = {Value(1.0), Value(c2_53850)}; invoke(t106306, NM(188), SITE(69962), t106307, uint32_t(2)); }); });
(void)({ const Value t106308 = p_53842; ({ const Value t106309[] = {Value(({ double t106310 = q2_53847; (t106310 / num(get(S44_53843, NM(2735), SITE(69963)))); })), Value(0.0), Value(0.0), Value(34.0), (red_53852 ? TX(6635) : TX(6634)), ({ Obj* t106311 = object(2); copyInto(t106311, G.SANS_166); t106311->put(NM(1960), Value(46.0)); Value{t106311}; })}; invoke(t106308, NM(2732), SITE(69964), t106309, uint32_t(6)); }); });
(void)({ const Value t106312 = x_53846; invoke(t106312, NM(40), SITE(69965), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106313 = 1.0; set(x_53846, NM(30), Value(t106313), SITE(69966)); t106313; });
(void)({ const Value t106314 = x_53846; invoke(t106314, NM(40), SITE(69967), nullptr, uint32_t(0)); });
(void)({ const Value t106315 = p_53842; ({ const Value t106316[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106315, NM(49), SITE(69968), t106316, uint32_t(6)); }); });
(void)({ const Value t106317 = p_53842; ({ const Value t106318[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106317, NM(581), SITE(69969), t106318, uint32_t(3)); }); });
(void)({ const Value t106319 = p_53842; ({ const Value t106320[] = {get(v_53845, NM(38), SITE(69970)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106321 = v_53845; ({ const Value t106322[] = {TX(6634), TX(6633)}; invoke(t106321, NM(190), SITE(69971), t106322, uint32_t(2)); }); }), ({ Obj* t106323 = object(2); copyInto(t106323, G.SANS_166); t106323->put(NM(1960), Value(40.0)); Value{t106323}; })}; invoke(t106319, NM(2732), SITE(69972), t106320, uint32_t(6)); }); });
(void)({ const Value t106324 = p_53842; ({ const Value t106325[] = {get(v_53845, NM(1110), SITE(69973)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106326 = object(2); copyInto(t106326, G.SANS_166); t106326->put(NM(1960), Value(52.0)); Value{t106326}; })}; invoke(t106324, NM(2732), SITE(69974), t106325, uint32_t(6)); }); });
(void)({ const Value t106327 = p_53842; ({ const Value t106328[] = {get(v_53845, NM(2740), SITE(69975)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1299), {Value(50.0)})}; invoke(t106327, NM(39), SITE(69976), t106328, uint32_t(6)); }); });
return undefined;
}
// function 6959
Value w7618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53959 = c[0]; 
return Value(({ Value t106689 = get(e_53959, NM(80), SITE(70225)); equal(t106689, get(self, NM(814), SITE(70226))); }));
}
// bar 7525
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value p_54307 = c[0]; Value x_54308 = c[1]; Value y_54309 = c[2]; Value w_54310 = c[3]; Value h4_54311 = c[4]; Value f3_54312 = c[5]; Value on14_54313 = c[6]; Value t107445 = c[7]; if (t107445.undef()) t107445 = TX(2783); Value off3_54314 = t107445; 
(void)({ const Value t107446 = p_54307; ({ const Value t107447[] = {x_54308, y_54309, w_54310, h4_54311, off3_54314}; invoke(t107446, NM(120), SITE(71083), t107447, uint32_t(5)); }); });
(void)({ const Value t107448 = p_54307; ({ const Value t107449[] = {x_54308, y_54309, Value((num(w_54310) * num(({ const Value t107450[] = {f3_54312}; call(G.clamp3_188, undefined, t107450, uint32_t(1)); })))), h4_54311, on14_54313}; invoke(t107448, NM(120), SITE(71084), t107449, uint32_t(5)); }); });
return undefined;
}
// say 8937
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55020 = c[0]; 
(void)({ const Value t109201 = self; invoke(t109201, NM(442), SITE(72769), nullptr, uint32_t(0)); });
(void)({ const Value t109202 = words2_55020; set(self, NM(2854), t109202, SITE(72770)); t109202; });
(void)({ const double t109203 = 6.0; set(self, NM(12), Value(t109203), SITE(72771)); t109203; });
return undefined;
}
// function 11206
Value w8056(const Call& c) { (void)c;   const Value K2_56063 = c.fn->held_()[0];  Value s2_56080 = c[0]; 
return ({ const Value t111145 = K2_56063; ({ const Value t111146[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56080) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56080) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111145, NM(570), SITE(73937), t111146, uint32_t(5)); }); });
}
// nose 11679
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56235 = c[0]; 
(void)f97(P15_56235, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111514 = P15_56235; ({ const Value t111515[] = {({ const Value t111516[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111516, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111514, NM(128), SITE(74038), t111515, uint32_t(4)); }); });
(void)({ const Value t111517 = P15_56235; ({ const Value t111518[] = {TX(143), TX(6950)}; invoke(t111517, NM(133), SITE(74039), t111518, uint32_t(2)); }); });
Value d_56236 = ({ const Value t111519[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111519, uint32_t(7)); });
(void)({ const Value t111520[] = {P15_56235, d_56236, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111520, uint32_t(4)); });
(void)({ const Value t111521[] = {P15_56235, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111521, uint32_t(6)); });
(void)({ const Value t111522[] = {P15_56235, ({ const Value t111523[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111523, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111522, uint32_t(4)); });
(void)({ const Value t111524 = P15_56235; ({ const Value t111525[] = {({ const Value t111526[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111526, uint32_t(4)); }), TX(70)}; invoke(t111524, NM(129), SITE(74040), t111525, uint32_t(2)); }); });
(void)f107(P15_56235, 66.0, 32.0, 3.5);
return undefined;
}
// nose 11755
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56242 = c[0]; 
(void)({ Value t111581 = ({ const Value t111580[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111580, uint32_t(4)); }); f97(P15_56242, t111581, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111582 = P15_56242; ({ const Value t111583[] = {({ const Value t111584[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111584, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111582, NM(128), SITE(74056), t111583, uint32_t(4)); }); });
(void)({ const Value t111585 = P15_56242; ({ const Value t111586[] = {TX(143), ({ const Value t111587[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111587, uint32_t(4)); })}; invoke(t111585, NM(133), SITE(74057), t111586, uint32_t(2)); }); });
Value d_56243 = ({ const Value t111588[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111588, uint32_t(7)); });
(void)({ const Value t111589[] = {P15_56242, d_56243, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111589, uint32_t(4)); });
(void)({ const Value t111590[] = {P15_56242, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111590, uint32_t(8)); });
(void)({ const Value t111591 = P15_56242; ({ const Value t111592[] = {d_56243, Value(1.1), TX(152), Value(0.8)}; invoke(t111591, NM(117), SITE(74058), t111592, uint32_t(4)); }); });
(void)({ const Value t111593[] = {P15_56242, ({ const Value t111594[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111594, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111593, uint32_t(4)); });
(void)({ const Value t111595 = P15_56242; ({ const Value t111596[] = {({ const Value t111597[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111597, uint32_t(4)); }), TX(70)}; invoke(t111595, NM(129), SITE(74059), t111596, uint32_t(2)); }); });
(void)f107(P15_56242, 70.0, 32.0, 3.5);
return undefined;
}
// over 12020
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56288 = c[0]; 
(void)({ Arr* t111845 = array(5); t111845->push(P15_56288); t111845->push(Value(56.0)); t111845->push(Value(151.0)); t111845->push(Value(160.0)); spread(t111845, get(G.LTS_482, NM(2874), SITE(74137))); const Value t111845r = call(G.beam_479, undefined, t111845->a, uint32_t(t111845->n)); keep(t111845); t111845r; });
return undefined;
}
// spare 12141
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56323 = c[0]; Value x_56324 = c[1]; Value y_56325 = c[2]; Value r4_56326 = c[3]; Value t111923 = c[4]; if (t111923.undef()) t111923 = TX(152); Value hub2_56327 = t111923; 
(void)({ const Value t111924 = P15_56323; ({ const Value t111925[] = {({ const Value t111926[] = {x_56324, y_56325, r4_56326}; call(G.ov3_446, undefined, t111926, uint32_t(3)); }), TX(154)}; invoke(t111924, NM(116), SITE(74169), t111925, uint32_t(2)); }); });
(void)({ const Value t111927 = P15_56323; ({ const Value t111928[] = {({ const Value t111929[] = {x_56324, y_56325, Value((num(r4_56326) * 0.97))}; call(G.ov3_446, undefined, t111929, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t111927, NM(117), SITE(74170), t111928, uint32_t(4)); }); });
(void)({ const Value t111930 = P15_56323; ({ const Value t111931[] = {({ const Value t111932[] = {x_56324, y_56325, Value((num(r4_56326) * 0.8))}; call(G.ov3_446, undefined, t111932, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t111930, NM(117), SITE(74171), t111931, uint32_t(4)); }); });
(void)({ const Value t111933 = P15_56323; ({ const Value t111934[] = {({ const Value t111935[] = {x_56324, y_56325, Value((num(r4_56326) * 0.6))}; call(G.ov3_446, undefined, t111935, uint32_t(3)); }), hub2_56327}; invoke(t111933, NM(116), SITE(74172), t111934, uint32_t(2)); }); });
(void)({ const Value t111936 = P15_56323; ({ const Value t111937[] = {({ const Value t111938[] = {x_56324, y_56325, Value((num(r4_56326) * 0.6))}; call(G.ov3_446, undefined, t111938, uint32_t(3)); }), Value((num(y_56325) - (num(r4_56326) * 0.6))), add(y_56325, Value((num(r4_56326) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t111936, NM(127), SITE(74173), t111937, uint32_t(4)); }); });
(void)({ const Value t111939 = P15_56323; ({ const Value t111940[] = {({ const Value t111941[] = {x_56324, y_56325, Value((num(r4_56326) * 0.2))}; call(G.ov3_446, undefined, t111941, uint32_t(3)); }), TX(119)}; invoke(t111939, NM(116), SITE(74174), t111940, uint32_t(2)); }); });
{ double i_56328 = 0.0;
for (; (i_56328 < 5.0); (i_56328 = (i_56328 + 1.0))) {
{
double a2_56329 = ((i_56328 * 1.2566) + 0.3);
(void)({ const Value t111943 = P15_56323; ({ const Value t111944[] = {({ const Value t111945[] = {add(x_56324, Value(((std::cos(a2_56329) * num(r4_56326)) * 0.34))), add(y_56325, Value(((std::sin(a2_56329) * num(r4_56326)) * 0.34))), Value((num(r4_56326) * 0.055))}; call(G.ov3_446, undefined, t111945, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t111943, NM(116), SITE(74175), t111944, uint32_t(3)); }); });
}
} }
return undefined;
}
// nose 12408
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56368 = c[0]; 
(void)({ const Value t112238 = P15_56368; ({ const Value t112239[] = {({ const Value t112240[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112240, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112238, NM(127), SITE(74252), t112239, uint32_t(4)); }); });
(void)({ const Value t112241 = P15_56368; ({ const Value t112242[] = {({ const Value t112243[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112243, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112241, NM(127), SITE(74253), t112242, uint32_t(4)); }); });
(void)({ const Value t112244[] = {P15_56368, TX(7008), TX(7009)}; call(G.line_468, undefined, t112244, uint32_t(3)); });
(void)f115(P15_56368, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112245[] = {P15_56368, Value(94.0)}; call(G.vanface_498, undefined, t112245, uint32_t(2)); });
Value d_56369 = ({ const Value t112246[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112246, uint32_t(7)); });
(void)({ const Value t112247[] = {P15_56368, d_56369, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112247, uint32_t(4)); });
(void)({ const Value t112248[] = {P15_56368, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112248, uint32_t(9)); });
(void)({ const Value t112249[] = {P15_56368, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7235, undefined, t112249, uint32_t(7)); });
(void)({ const Value t112250[] = {P15_56368, ({ const Value t112251[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112251, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112250, uint32_t(4)); });
(void)({ const Value t112252 = P15_56368; ({ const Value t112253[] = {({ const Value t112254[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112254, uint32_t(4)); }), TX(70)}; invoke(t112252, NM(129), SITE(74254), t112253, uint32_t(2)); }); });
(void)({ const Value t112255[] = {P15_56368, Value(61.0), TX(121)}; call(G.plate_7236, undefined, t112255, uint32_t(3)); });
return undefined;
}
// lid 13159
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56491 = c[0]; 
(void)({ const Value t113170 = P15_56491; ({ const Value t113171[] = {({ const Value t113172[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113172, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113170, NM(116), SITE(74516), t113171, uint32_t(3)); }); });
return undefined;
}
// first 13996
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56620 = c[0]; Value back6_56621 = c[1]; 
if (truthy(back6_56621)) {
{
Value c2_56622 = ({ const Value t113872[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t113872, uint32_t(5)); });
(void)({ const Value t113873 = P15_56620; ({ const Value t113874[] = {c2_56622, TX(165)}; invoke(t113873, NM(116), SITE(74714), t113874, uint32_t(2)); }); });
(void)({ const Value t113875 = P15_56620; ({ const Value t113876[] = {c2_56622, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113875, NM(127), SITE(74715), t113876, uint32_t(4)); }); });
(void)({ const Value t113877[] = {P15_56620, ({ const Value t113878[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t113878, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t113877, uint32_t(5)); });
Value b_56623 = ({ const Value t113879[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t113879, uint32_t(5)); });
(void)({ const Value t113880 = P15_56620; ({ const Value t113881[] = {b_56623, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t113880, NM(116), SITE(74716), t113881, uint32_t(2)); }); });
(void)({ const Value t113882 = P15_56620; ({ const Value t113883[] = {b_56623, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113882, NM(127), SITE(74717), t113883, uint32_t(4)); }); });
}
}
for (Walk t113884(listed({Value(60.0)})); t113884.next();) { Value x_56624 = t113884.now();
{
(void)({ const Value t113885 = P15_56620; ({ const Value t113886[] = {({ const Value t113887[] = {Value((num(x_56624) - 7.0)), Value(296.0), add(x_56624, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), TX(119)}; invoke(t113885, NM(129), SITE(74718), t113886, uint32_t(2)); }); });
(void)({ const Value t113888 = P15_56620; ({ const Value t113889[] = {({ const Value t113890[] = {Value((num(x_56624) - 6.0)), Value(301.0), add(x_56624, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113890, uint32_t(5)); }), TX(149)}; invoke(t113888, NM(129), SITE(74719), t113889, uint32_t(2)); }); });
(void)({ const Value t113891 = P15_56620; ({ const Value t113892[] = {({ const Value t113893[] = {Value((num(x_56624) - 6.0)), Value(301.0), add(x_56624, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113893, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t113891, NM(135), SITE(74720), t113892, uint32_t(4)); }); });
}
}
if (!truthy(back6_56621)) {
(void)({ const Value t113894 = P15_56620; ({ const Value t113895[] = {({ const Value t113896[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t113896, uint32_t(4)); }), TX(120)}; invoke(t113894, NM(116), SITE(74721), t113895, uint32_t(2)); }); });
}
return undefined;
}
// ustape 14301
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56691 = c[0]; Value x_56692 = c[1]; Value y02_56693 = c[2]; Value y12_56694 = c[3]; 
{ double q2_56695 = 0.0;
for (; ({ double t114230 = q2_56695; (t114230 < (num(x_56692) - 14.0)); }); (void)(q2_56695 = (q2_56695 + 30.0))) {
{
(void)({ const Value t114231 = P15_56691; ({ const Value t114232[] = {({ const Value t114233[] = {Value(({ double t114234 = q2_56695; (t114234 + (truthy(q2_56695) ? 0.0 : 1.0)); })), y02_56693, Value((q2_56695 + 15.0)), add(y02_56693, Value(5.0))}; call(G.bx3_445, undefined, t114233, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114231, NM(129), SITE(74833), t114232, uint32_t(2)); }); });
(void)({ const Value t114235 = P15_56691; ({ const Value t114236[] = {({ const Value t114237[] = {Value((q2_56695 + 15.0)), y02_56693, Value(Jmin((q2_56695 + 30.0), num(x_56692))), add(y02_56693, Value(5.0))}; call(G.bx3_445, undefined, t114237, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114235, NM(129), SITE(74834), t114236, uint32_t(2)); }); });
}
} }
(void)({ const Value t114238 = P15_56691; ({ const Value t114239[] = {({ const Value t114240[] = {Value((num(x_56692) - 26.0)), Value((num(y12_56694) - 5.0)), x_56692, y12_56694}; call(G.bx3_445, undefined, t114240, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114238, NM(129), SITE(74835), t114239, uint32_t(3)); }); });
(void)({ const Value t114241 = P15_56691; ({ const Value t114242[] = {({ const Value t114243[] = {Value((num(x_56692) - 5.0)), Value((num(y12_56694) - 28.0)), x_56692, Value((num(y12_56694) - 5.0))}; call(G.bx3_445, undefined, t114243, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114241, NM(129), SITE(74836), t114242, uint32_t(3)); }); });
return undefined;
}
// function 15392
Value w8375(const Call& c) { (void)c;     Value __56931 = c[0]; Value i_56932 = c[1]; 
return Value(double(i32(num(i_56932)) & i32(1.0)));
}
// function 15928
Value w8420(const Call& c) { (void)c;   const Value P15_57023 = c.fn->held_()[0];   
return f132(P15_57023, 48.0, 60.0, 82.0);
}
// lines 19775
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57794 = c[0]; Value t121168 = c[1]; if (t121168.undef()) t121168 = Value(object()); Value o_57795 = t121168; 
double m3_57796 = (truthy(get(o_57795, NM(802), SITE(77286))) ? 3.0 : 5.0); Value L5_57797 = ({ const Value t121169 = f188(J4_57794, o_57795); ({ const Value t121170[] = {Value(function(w8573, "", 1, {Value(m3_57796), o_57795}, 2))}; invoke(t121169, NM(16), SITE(77287), t121170, uint32_t(1)); }); }); Value runs5_57798 = Value(array());
{ double i_57804 = 0.0;
for (; ({ double t121172 = i_57804; less(Value(t121172), lengthOf(L5_57797, SITE(77288)), 0); }); ) {
{
Value a2_57805 = element(L5_57797, i_57804);
double j_57806 = (i_57804 + 1.0);
while ((((((({ double t121173 = j_57806; less(Value(t121173), lengthOf(L5_57797, SITE(77289)), 0); }) && ({ Value t121174 = get(element(L5_57797, j_57806), NM(271), SITE(77290)); equal(t121174, get(a2_57805, NM(271), SITE(77291))); })) && ({ bool t121175 = !truthy(get(element(L5_57797, j_57806), NM(270), SITE(77292))); (t121175 == !truthy(get(a2_57805, NM(270), SITE(77293)))); })) && !equal(get(element(L5_57797, j_57806), NM(267), SITE(77294)), TX(201))) && !equal(get(a2_57805, NM(267), SITE(77295)), TX(201))) && !truthy(get(element(L5_57797, j_57806), NM(269), SITE(77296))))) {
(j_57806 = (j_57806 + 1.0));
}
Value run9_57807 = ({ const Value t121176 = L5_57797; ({ const Value t121177[] = {Value(i_57804), Value(j_57806)}; invoke(t121176, NM(74), SITE(77297), t121177, uint32_t(2)); }); }); Value on14_57808 = Value(array()); Value lit8_57809 = ({ const Value t121180 = ({ const Value t121178 = run9_57807; ({ const Value t121179[] = {Value(function(w8576, "", 1, {}, 2))}; invoke(t121178, NM(70), SITE(77298), t121179, uint32_t(1)); }); }); ({ const Value t121181[] = {Value(function(w8577, "", 1, {}, 2))}; invoke(t121180, NM(16), SITE(77299), t121181, uint32_t(1)); }); });
(void)(i_57804 = j_57806);
for (Walk t121182(run9_57807); t121182.next();) { Value q2_57812 = t121182.now();
{
Value e_57813 = element(on14_57808, (num(lengthOf(on14_57808, SITE(77300))) - 1.0));
if (truthy(({ const Value t121186 = ({ const Value t121184 = e_57813; !truthy(t121184) ? t121184 : Value(({ Value t121183 = get(e_57813, NM(267), SITE(77301)); equal(t121183, get(q2_57812, NM(267), SITE(77302))); })); }); !truthy(t121186) ? t121186 : Value(({ bool t121185 = !truthy(lengthOf(get(e_57813, NM(2880), SITE(77303)), SITE(77304))); (t121185 == !truthy(get(q2_57812, NM(295), SITE(77305)))); })); }))) {
{
(void)({ const Value t121187 = get(e_57813, NM(117), SITE(77306)); ({ const Value t121188[] = {get(q2_57812, NM(124), SITE(77307))}; invoke(t121187, NM(2), SITE(77308), t121188, uint32_t(1)); }); });
if (truthy(get(q2_57812, NM(295), SITE(77309)))) {
(void)({ const Value t121189 = get(e_57813, NM(2880), SITE(77310)); ({ const Value t121190[] = {get(q2_57812, NM(295), SITE(77311))}; invoke(t121189, NM(2), SITE(77312), t121190, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121191 = on14_57808; ({ const Value t121192[] = {made(SHAPE(1441), {get(q2_57812, NM(267), SITE(77313)), listed({get(q2_57812, NM(124), SITE(77314))}), (truthy(get(q2_57812, NM(295), SITE(77316))) ? listed({get(q2_57812, NM(295), SITE(77315))}) : Value(array()))})}; invoke(t121191, NM(2), SITE(77317), t121192, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121193 = runs5_57798; ({ const Value t121194[] = {made(SHAPE(1442), {run9_57807, construct(global(NM(679), SITE(77318)), nullptr, uint32_t(0)), ({ const Value t121195 = on14_57808; ({ const Value t121196[] = {Value(function(w8578, "", 1, {}, 2))}; invoke(t121195, NM(16), SITE(77319), t121196, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57809, SITE(77320))) ? ({ const Value t121197[] = {lit8_57809}; call(G.over_645, undefined, t121197, uint32_t(1)); }) : null)})}; invoke(t121193, NM(2), SITE(77321), t121194, uint32_t(1)); }); });
}
} }
return made(SHAPE(1443), {runs5_57798, ({ const Value t121198[] = {({ const Value t121199 = L5_57797; ({ const Value t121200[] = {Value(function(w8579, "", 1, {}, 2))}; invoke(t121199, NM(16), SITE(77322), t121200, uint32_t(1)); }); })}; call(G.over_645, undefined, t121198, uint32_t(1)); })});
}
// function 20217
Value w8623(const Call& c) { (void)c;     Value q2_57924 = c[0]; 
return ({ const Value t121451 = q2_57924; invoke(t121451, NM(328), SITE(77456), nullptr, uint32_t(0)); });
}
// PEAK 23852
Value w8644(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121621 = G.peak_698; if (t121621.none()) { t121621 = ({ const Value t121622[] = {TX(8170)}; call(G.make2_690, undefined, t121622, uint32_t(1)); }); G.peak_698 = t121621; } t121621; });
}
// function 24028
Value w8675(const Call& c) { (void)c;     Value t_58080 = c[0]; 
return ({ const Value t121799 = regex(TX(466), ""); ({ const Value t121800[] = {t_58080}; invoke(t121799, NM(72), SITE(77667), t121800, uint32_t(1)); }); });
}
// list 25404
Value w8696(const Call& c) { (void)c;     Value s2_58125 = c[0]; 
return ({ const Value t121893 = ({ const Value t121891 = ({ const Value t121890 = s2_58125; invoke(t121890, NM(328), SITE(77709), nullptr, uint32_t(0)); }); ({ const Value t121892[] = {regex(TX(244), "")}; invoke(t121891, NM(20), SITE(77710), t121892, uint32_t(1)); }); }); ({ const Value t121894[] = {Value(function(w8697, "", 1, {}, 2))}; invoke(t121893, NM(16), SITE(77711), t121894, uint32_t(1)); }); });
}
// beside 27543
Value w8815(const Call& c) { (void)c;     Value i_58684 = c[0]; 
return Value(function(w8816, "", 5, {i_58684}, 2));
}
// function 29769
Value w8915(const Call& c) { (void)c;     const Value t129142 = listOf(c[0]); Value x_59193 = element(t129142, 0.0); Value y_59194 = element(t129142, 1.0); Value c2_59195 = element(t129142, 2.0); 
return listed({Value((-num(x_59193))), y_59194, c2_59195});
}
// rr 29775
Value w8918(const Call& c) { (void)c;     Value x_59199 = c[0]; Value y_59200 = c[1]; Value w_59201 = c[2]; Value h4_59202 = c[3]; Value t129146 = c[4]; if (t129146.undef()) t129146 = Value(1.0); Value r4_59203 = t129146; 
return glue({TX(89), add(x_59199, r4_59203), TX(1), y_59200, TX(69), Value((num(add(x_59199, w_59201)) - num(r4_59203))), TX(1), y_59200, TX(90), add(x_59199, w_59201), TX(1), y_59200, TX(67), add(x_59199, w_59201), TX(1), add(y_59200, r4_59203), TX(69), add(x_59199, w_59201), TX(1), Value((num(add(y_59200, h4_59202)) - num(r4_59203))), TX(90), add(x_59199, w_59201), TX(1), add(y_59200, h4_59202), TX(67), Value((num(add(x_59199, w_59201)) - num(r4_59203))), TX(1), add(y_59200, h4_59202), TX(69), add(x_59199, r4_59203), TX(1), add(y_59200, h4_59202), TX(90), x_59199, TX(1), add(y_59200, h4_59202), TX(67), x_59199, TX(1), Value((num(add(y_59200, h4_59202)) - num(r4_59203))), TX(69), x_59199, TX(1), add(y_59200, r4_59203), TX(90), x_59199, TX(1), y_59200, TX(67), add(x_59199, r4_59203), TX(1), y_59200, TX(91)});
}
// door 36397
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61370 = c[0]; 
(void)({ const Value t140685 = D11_61370; ({ const Value t140686[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140685, NM(117), SITE(84601), t140686, uint32_t(4)); }); });
(void)({ const Value t140687 = D11_61370; ({ const Value t140688[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140687, NM(116), SITE(84602), t140688, uint32_t(2)); }); });
(void)({ const Value t140689 = D11_61370; ({ const Value t140690[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t140689, NM(48), SITE(84603), t140690, uint32_t(4)); }); });
(void)({ const Value t140691 = D11_61370; ({ const Value t140692[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140691, NM(117), SITE(84604), t140692, uint32_t(4)); }); });
(void)({ const Value t140693 = D11_61370; ({ const Value t140694[] = {({ const Value t140695 = D11_61370; ({ const Value t140696[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t140695, NM(476), SITE(84605), t140696, uint32_t(5)); }); }), TX(70)}; invoke(t140693, NM(116), SITE(84606), t140694, uint32_t(2)); }); });
(void)({ const Value t140697 = D11_61370; ({ const Value t140698[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140697, NM(127), SITE(84607), t140698, uint32_t(3)); }); });
(void)({ const Value t140699 = D11_61370; ({ const Value t140700[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t140699, NM(116), SITE(84608), t140700, uint32_t(4)); }); });
(void)({ const Value t140701 = D11_61370; ({ const Value t140702[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t140701, NM(117), SITE(84609), t140702, uint32_t(5)); }); });
return undefined;
}
// door 36709
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61442 = c[0]; 
(void)({ const Value t141102 = D11_61442; ({ const Value t141103[] = {({ const Value t141104 = D11_61442; ({ const Value t141105[] = {Value(0.0), Value(60.0)}; invoke(t141104, NM(1266), SITE(84802), t141105, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141102, NM(127), SITE(84803), t141103, uint32_t(2)); }); });
(void)({ const Value t141106 = D11_61442; ({ const Value t141107[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141106, NM(117), SITE(84804), t141107, uint32_t(4)); }); });
Value I2_61443 = TX(11490);
(void)({ const Value t141108 = D11_61442; ({ const Value t141109[] = {I2_61443, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141108, NM(116), SITE(84805), t141109, uint32_t(2)); }); });
(void)({ const Value t141110 = D11_61442; ({ const Value t141111[] = {I2_61443, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141110, NM(127), SITE(84806), t141111, uint32_t(2)); }); });
(void)({ const Value t141112 = D11_61442; ({ const Value t141113[] = {I2_61443, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141112, NM(48), SITE(84807), t141113, uint32_t(4)); }); });
(void)({ const Value t141114 = D11_61442; ({ const Value t141115[] = {({ const Value t141116 = D11_61442; ({ const Value t141117[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141116, NM(476), SITE(84808), t141117, uint32_t(5)); }); }), TX(70)}; invoke(t141114, NM(116), SITE(84809), t141115, uint32_t(2)); }); });
(void)({ const Value t141118 = D11_61442; ({ const Value t141119[] = {({ const Value t141120 = D11_61442; ({ const Value t141121[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141120, NM(476), SITE(84810), t141121, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141118, NM(48), SITE(84811), t141119, uint32_t(4)); }); });
(void)({ const Value t141122 = D11_61442; ({ const Value t141123[] = {({ const Value t141124 = D11_61442; ({ const Value t141125[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141124, NM(476), SITE(84812), t141125, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141122, NM(116), SITE(84813), t141123, uint32_t(4)); }); });
for (Walk t141126(listed({Value(22.0), Value(24.4)})); t141126.next();) { Value h4_61444 = t141126.now();
(void)({ const Value t141127 = D11_61442; ({ const Value t141128[] = {listed({listed({Value(22.0), h4_61444}), listed({Value(60.0), h4_61444})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141127, NM(117), SITE(84814), t141128, uint32_t(4)); }); });
}
(void)({ const Value t141129[] = {D11_61442, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141129, uint32_t(6)); });
return undefined;
}
// function 40209
Value w9577(const Call& c) { (void)c;     Value q2_62496 = c[0]; 
return Value(less(get(q2_62496, NM(450), SITE(86335)), Value(1200.0), 0));
}
// river 40770
Value w9606(const Call& c) { (void)c;     Value K2_62717 = c[0]; 
return ({ const Value t144035 = get(({ Value t144033 = get(K2_62717, NM(646), SITE(86769)); element(t144033, get(K2_62717, NM(647), SITE(86770))); }), NM(701), SITE(86771)); truthy(t144035) ? t144035 : get(({ Value t144034 = get(K2_62717, NM(646), SITE(86772)); element(t144034, get(K2_62717, NM(649), SITE(86773))); }), NM(701), SITE(86774)); });
}
// function 42220
Value w9776(const Call& c) { (void)c;   const Value c2_63483 = c.fn->held_()[0]; const Value B14_63472 = c.fn->held_()[1];  const Value t145924 = listOf(c[0]); Value x_63504 = element(t145924, 0.0); Value y2_63505 = element(t145924, 1.0); Value n3_63506 = c[1]; 
return ({ const Value t145925 = c2_63483; const Value t145926 = element(t145925, (truthy(n3_63506) ? TX(257) : TX(258))); ({ const Value t145927[] = {({ const Value t145928 = B14_63472; ({ const Value t145929[] = {x_63504}; invoke(t145928, NM(477), SITE(87977), t145929, uint32_t(1)); }); }), ({ const Value t145930 = B14_63472; ({ const Value t145931[] = {y2_63505}; invoke(t145930, NM(560), SITE(87978), t145931, uint32_t(1)); }); })}; call(t145926, t145925, t145927, uint32_t(2)); }); });
}
// shine 42290
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63560 = c[0]; Value B14_63561 = c[1]; Value T6_63562 = c[2]; Value x_63563 = c[3]; Value y_63564 = c[4]; Value w_63565 = c[5]; Value h4_63566 = c[6]; 
return ({ const Value t146055 = B14_63561; ({ const Value t146056[] = {x_63563, y_63564, w_63565, h4_63566, ({ const Value t146057 = K2_63560; ({ const Value t146058[] = {({ const Value t146059 = K2_63560; ({ const Value t146060[] = {({ const Value t146061 = T6_63562; ({ const Value t146062[] = {G.CREAM3_1283}; invoke(t146061, NM(876), SITE(88076), t146062, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63560, NM(207), SITE(88077)), NM(65), SITE(88078)))))}; invoke(t146059, NM(556), SITE(88079), t146060, uint32_t(3)); }); })}; invoke(t146057, NM(555), SITE(88080), t146058, uint32_t(1)); }); })}; invoke(t146055, NM(120), SITE(88081), t146056, uint32_t(5)); }); });
}
// function 43122
Value w9865(const Call& c) { (void)c;   const Value K2_63966 = c.fn->held_()[0]; const Value i_63967 = c.fn->held_()[1]; const Value P15_63969 = c.fn->held_()[2];  Value q2_63999 = c[0]; 
return Value(({ Value t147306 = element(q2_63999, 1.0); less(t147306, Value((f9862(element(q2_63999, 0.0), K2_63966, i_63967, P15_63969) + 24.0)), 1); }));
}
// chairlift 43175
Value w9878(const Call& c) { (void)c;     Value K2_64042 = c[0]; Value i_64043 = c[1]; Value T6_64044 = c[2]; 
(void)f594(K2_64042, i_64043, T6_64044, 1.0);
return undefined;
}
// hull4 44653
Value w9959(const Call& c) { (void)c;     Value P15_64628 = c[0]; Value len3_64629 = c[1]; Value up6_64630 = c[2]; Value col_64631 = c[3]; Value low9_64632 = c[4]; 
double h4_64633 = (num(len3_64629) / 2.0);
(void)({ const Value t149298 = P15_64628; ({ const Value t149299[] = {listed({listed({Value((-h4_64633)), Value(0.0)}), listed({Value(((-h4_64633) - (num(len3_64629) * 0.004))), up6_64630}), listed({Value((h4_64633 - (num(len3_64629) * 0.03))), Value((num(up6_64630) * 1.02))}), listed({Value((h4_64633 + (num(len3_64629) * 0.02))), Value((num(up6_64630) * 1.25))}), listed({Value((h4_64633 - (num(len3_64629) * 0.035))), Value(0.0)})}), col_64631}; invoke(t149298, NM(562), SITE(90353), t149299, uint32_t(2)); }); });
if (truthy(low9_64632)) {
(void)({ const Value t149300 = P15_64628; ({ const Value t149301[] = {listed({listed({Value((-h4_64633)), Value(0.0)}), listed({Value((-h4_64633)), Value((num(up6_64630) * 0.16))}), listed({Value((h4_64633 - (num(len3_64629) * 0.03))), Value((num(up6_64630) * 0.16))}), listed({Value((h4_64633 - (num(len3_64629) * 0.035))), Value(0.0)})}), low9_64632, Value(false)}; invoke(t149300, NM(562), SITE(90354), t149301, uint32_t(3)); }); });
}
return undefined;
}
// marshchurch 45060
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64881 = c[0]; Value i_64882 = c[1]; Value T6_64883 = c[2]; 
Value P15_64884 = f477(K2_64881, T6_64883, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149988 = T6_64883; ({ const Value t149989[] = {Value(1.0)}; invoke(t149988, NM(61), SITE(90765), t149989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64885 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149990 = P15_64884; ({ const Value t149991[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.0)}; invoke(t149990, NM(282), SITE(90766), t149991, uint32_t(8)); }); });
(void)({ const Value t149992 = P15_64884; ({ const Value t149993[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64882, NM(492), SITE(90767)), made(SHAPE(1562), {Value(1.0), white2_64885})}; invoke(t149992, NM(569), SITE(90768), t149993, uint32_t(10)); }); });
(void)({ const Value t149994 = P15_64884; ({ const Value t149995[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149994, NM(476), SITE(90769), t149995, uint32_t(5)); }); });
Value l_64886 = Value(array());
{ double e_64887 = 1.0;
for (; (e_64887 < 8.0); (e_64887 = (e_64887 + 1.0))) {
(void)({ const Value t149997 = l_64886; ({ const Value t149998[] = {listed({listed({Value(((-13.0) + e_64887)), Value(0.0)}), listed({Value(((-13.0) + e_64887)), Value(11.0)})})}; invoke(t149997, NM(2), SITE(90770), t149998, uint32_t(1)); }); });
} }
(void)({ const Value t149999 = P15_64884; ({ const Value t150000[] = {l_64886, get(P15_64884, NM(190), SITE(90771)), Value(0.5)}; invoke(t149999, NM(210), SITE(90772), t150000, uint32_t(3)); }); });
(void)({ const Value t150001 = P15_64884; ({ const Value t150002[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t150003 = P15_64884; ({ const Value t150004[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t150003, NM(565), SITE(90773), t150004, uint32_t(1)); }); })}; invoke(t150001, NM(562), SITE(90774), t150002, uint32_t(2)); }); });
(void)({ const Value t150005 = P15_64884; ({ const Value t150006[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64884, NM(190), SITE(90775)), Value(0.9)}; invoke(t150005, NM(210), SITE(90776), t150006, uint32_t(3)); }); });
(void)({ const Value t150007 = P15_64884; ({ const Value t150008[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64885, Value(false)}; invoke(t150007, NM(349), SITE(90777), t150008, uint32_t(5)); }); });
(void)({ const Value t150009 = P15_64884; ({ const Value t150010[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t150009, NM(567), SITE(90778), t150010, uint32_t(3)); }); });
(void)({ const Value t150011 = P15_64884; ({ const Value t150012[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150011, NM(574), SITE(90779), t150012, uint32_t(5)); }); });
(void)({ const Value t150013 = P15_64884; ({ const Value t150014[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150013, NM(574), SITE(90780), t150014, uint32_t(5)); }); });
return undefined;
}
// merlons 45780
Value f10033(double a2_65303, double b_65304, double w_65305, Value q2_65306, Value P15_65295, Value T6_65289, double g_65290) { 
{ double e_65307 = 0.0;
for (; (e_65307 <= std::floor(((w_65305 / 2.4) - 0.5))); (e_65307 = (e_65307 + 1.0))) {
(void)({ const Value t151448 = P15_65295; ({ const Value t151449[] = {Value(((a2_65303 + (e_65307 * 2.4)) + 0.2)), Value((b_65304 - 0.1)), Value(1.3), Value(1.5), q2_65306, Value(((num(get(T6_65289, NM(302), SITE(91643))) * g_65290) > 1.2))}; invoke(t151448, NM(476), SITE(91644), t151449, uint32_t(6)); }); });
} }
return undefined;
}
// wood 46215
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65606 = c[0]; Value r4_65607 = c[1]; Value s2_65608 = c[2]; 
{ double e_65609 = 0.0;
for (; (e_65609 < 9.0); (e_65609 = (e_65609 + 1.0))) {
(void)({ const Value t152115 = P15_65606; ({ const Value t152116[] = {Value(({ double t152118 = ((-40.0) + (e_65609 * 10.0)); (t152118 + (4.0 * num(({ const Value t152117[] = {s2_65608, Value(e_65609)}; call(G.hash_268, undefined, t152117, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t152119[] = {s2_65608, Value(e_65609), Value(1.0)}; call(G.hash_268, undefined, t152119, uint32_t(3)); }))))), (less(({ const Value t152120[] = {s2_65608, Value(e_65609), Value(2.0)}; call(G.hash_268, undefined, t152120, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11733)), Value(e_65609)}; invoke(t152115, NM(574), SITE(92002), t152116, uint32_t(5)); }); });
} }
return undefined;
}
// firstOld 46618
Value w10107(const Call& c) { (void)c;     Value world_65756 = c[0]; Value s2_65757 = c[1]; 
Value c2_65758 = ({ const Value t152346 = world_65756; ({ const Value t152347[] = {s2_65757}; invoke(t152346, NM(480), SITE(92164), t152347, uint32_t(1)); }); });
while (less(get(c2_65758, NM(486), SITE(92165)), Value(0.0), 1)) {
{
(void)(c2_65758 = ({ const Value t152348 = world_65756; ({ const Value t152349[] = {Value((num(get(c2_65758, NM(486), SITE(92166))) - 1.0))}; invoke(t152348, NM(480), SITE(92167), t152349, uint32_t(1)); }); }));
if (equal(get(c2_65758, NM(199), SITE(92168)), TX(11741))) {
return Value(false);
}
}
}
return Value(true);
}
// species 46950
Value w10139(const Call& c) { (void)c;     Value r4_65840 = c[0]; 
return (less(r4_65840, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65840, Value(0.85), 0) ? listed({TX(537), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// umbrella 47258
Value w10155(const Call& c) { (void)c;     Value P15_65875 = c[0]; Value a2_65876 = c[1]; Value h4_65877 = c[2]; Value w_65878 = c[3]; Value q2_65879 = c[4]; 
(void)({ const Value t152569 = P15_65875; ({ const Value t152570[] = {listed({listed({listed({a2_65876, Value(0.0)}), listed({a2_65876, h4_65877})})}), get(P15_65875, NM(190), SITE(92349)), Value(1.0)}; invoke(t152569, NM(210), SITE(92350), t152570, uint32_t(3)); }); });
(void)({ const Value t152571 = P15_65875; ({ const Value t152572[] = {listed({listed({Value((num(a2_65876) - num(w_65878))), Value((num(h4_65877) - 0.5))}), listed({Value((num(a2_65876) - (num(w_65878) * 0.5))), Value((num(h4_65877) - 0.05))}), listed({a2_65876, add(h4_65877, Value(0.15))}), listed({add(a2_65876, Value((num(w_65878) * 0.5))), Value((num(h4_65877) - 0.05))}), listed({add(a2_65876, w_65878), Value((num(h4_65877) - 0.5))})}), q2_65879}; invoke(t152571, NM(562), SITE(92351), t152572, uint32_t(2)); }); });
return undefined;
}
// steers 49764
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value x_66546 = c[0]; Value y_66547 = c[1]; 
return ({ const Value t154146[] = {get(({ const Value t154147[] = {Value(1.0), Value(0.0)}; call(G.sits_1557, undefined, t154147, uint32_t(2)); }), NM(800), SITE(93270)), x_66546, y_66547}; call(G.placed2_1558, undefined, t154146, uint32_t(3)); });
}
// function 52649
Value w10535(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_67586 = c.fn->held_()[0]; const Value e_67583 = c.fn->held_()[1]; const Value m3_67590 = c.fn->held_()[2]; const Value W9_67578 = c.fn->held_()[3]; const Value h4_67587 = c.fn->held_()[4]; const Value L5_67588 = c.fn->held_()[5]; const Value o_67575 = c.fn->held_()[6];   
return ({ const Value t156725 = ({ const Value t156721 = ({ const Value t156715 = self; ({ const Value t156716[] = {q2_67586, get(e_67583, NM(1237), SITE(95773)), ({ const Value t156717[] = {Value(1.85)}; call(m3_67590, undefined, t156717, uint32_t(1)); }), W9_67578, f10534(Value(1.85), L5_67588, o_67575, m3_67590, e_67583, W9_67578)}; invoke(t156715, NM(208), SITE(95774), t156716, uint32_t(5)); }); }); truthy(t156721) ? t156721 : ({ const Value t156718 = self; ({ const Value t156719[] = {q2_67586, get(e_67583, NM(1237), SITE(95775)), ({ const Value t156720[] = {Value(1.6)}; call(m3_67590, undefined, t156720, uint32_t(1)); }), W9_67578, f10534(h4_67587, L5_67588, o_67575, m3_67590, e_67583, W9_67578)}; invoke(t156718, NM(86), SITE(95776), t156719, uint32_t(5)); }); }); }); truthy(t156725) ? t156725 : ({ const Value t156722 = self; ({ const Value t156723[] = {q2_67586, get(e_67583, NM(1237), SITE(95777)), ({ const Value t156724[] = {h4_67587}; call(m3_67590, undefined, t156724, uint32_t(1)); }), W9_67578, f10534(h4_67587, L5_67588, o_67575, m3_67590, e_67583, W9_67578)}; invoke(t156722, NM(86), SITE(95778), t156723, uint32_t(5)); }); }); });
}
// need 53825
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68147 = c[0]; Value t158375 = c[1]; if (t158375.undef()) t158375 = Value((truthy(({ const Value t158376[] = {o_68147}; call(G.heavy_1729, undefined, t158376, uint32_t(1)); })) ? (G.AIR4_1725 + 0.1) : G.AIR4_1725)); Value air_68148 = t158375; 
return Value(({ Value t158379 = add(({ Value t158378 = get(self, NM(1314), SITE(97510)); add(t158378, ({ const Value t158377[] = {o_68147}; call(G.halfOf_1700, undefined, t158377, uint32_t(1)); })); }), air_68148); (num(t158379) / G.LANE4_1723); }));
}
// function 56471
Value w10844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69389 = c.fn->held_()[0]; const Value k_69390 = c.fn->held_()[1];   
Value out10_69391 = Value(array()); double S03_69392 = (num(j_69389) * G.CELL6_1813);
Value from4_69393 = null;
{ double s2_69394 = S03_69392;
for (; ({ double t161866 = s2_69394; (t161866 <= ((S03_69392 + G.CELL6_1813) + 0.01)); }); (void)(s2_69394 = (s2_69394 + 0.5))) {
{
bool gone2_69395 = (({ double t161867 = s2_69394; (t161867 < (S03_69392 + G.CELL6_1813)); }) && ({ Value t161872 = ({ const Value t161868[] = {Value(s2_69394), k_69390}; call(G.worn2_1834, undefined, t161868, uint32_t(2)); }); less(t161872, Value((1.0 - num(({ const Value t161869[] = {get(({ const Value t161870 = self; ({ const Value t161871[] = {Value(s2_69394)}; invoke(t161870, NM(256), SITE(100965), t161871, uint32_t(1)); }); }), NM(193), SITE(100966))}; call(G.lost_1835, undefined, t161869, uint32_t(1)); })))), 1); }));
if ((gone2_69395 && equal(from4_69393, null))) {
(void)(from4_69393 = Value(s2_69394));
}
if ((!gone2_69395 && !equal(from4_69393, null))) {
{
(void)({ const Value t161873 = out10_69391; ({ const Value t161874[] = {listed({from4_69393, Value(s2_69394)})}; invoke(t161873, NM(2), SITE(100967), t161874, uint32_t(1)); }); });
(void)(from4_69393 = null);
}
}
}
} }
return out10_69391;
}
// lick 56570
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value t_69479 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t162017[] = {Value((num(t_69479) * 3.0))}; call(G.sin3_1842, undefined, t162017, uint32_t(1)); })))))}), G.E_1856, Value((0.08 * num(({ const Value t162018[] = {Value((num(t_69479) * 3.0))}; call(G.sin3_1842, undefined, t162018, uint32_t(1)); }))))});
}
// cry 56670
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value t_69543 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t162137[] = {Value((num(t_69543) * 8.0))}; call(G.sin3_1842, undefined, t162137, uint32_t(1)); }))))), Value(0.35)});
}
// aim 56677
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value t_69548 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t162141[] = {Value((num(t_69548) * 3.0))}; call(G.sin3_1842, undefined, t162141, uint32_t(1)); }))))});
}
// function 59693
Value w11023(const Call& c) { (void)c;   const Value x_69796 = c.fn->held_()[0]; const Value k_69795 = c.fn->held_()[1]; const Value y_69797 = c.fn->held_()[2];  Value p_69798 = c[0]; 
return listed({add(x_69796, Value(((num(element(p_69798, 0.0)) - num(x_69796)) * num(k_69795)))), (less(element(p_69798, 1.0), Value(0.01), 0) ? element(p_69798, 1.0) : add(y_69797, Value(((num(element(p_69798, 1.0)) - num(y_69797)) * num(k_69795)))))});
}
// eye3 60451
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69879 = c[0]; Value e_69880 = c[1]; Value m3_69881 = c[2]; Value o_69882 = c[3]; 
const Value t162687 = listOf(e_69880); Value X_69883 = element(t162687, 0.0); Value Y_69884 = element(t162687, 1.0); Value r4_69885 = element(t162687, 2.0); Value T6_69886 = ({ Value t162690 = ({ const Value t162688 = get(o_69882, NM(502), SITE(101248)); truthy(t162688) ? t162688 : Value(0.0); }); add(t162690, Value((num(({ const Value t162689 = get(o_69882, NM(80), SITE(101249)); truthy(t162689) ? t162689 : Value(0.0); })) * 1.7))); }); double R6_69887 = Jmax(num(r4_69885), (0.55 / num(m3_69881)));
(void)({ const Value t162691 = c2_69879; invoke(t162691, NM(119), SITE(101250), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_69886), 4.3) < 0.13)) {
{
(void)({ const Value t162692 = c2_69879; ({ const Value t162693[] = {Value((num(X_69883) - R6_69887)), Y_69884}; invoke(t162692, NM(326), SITE(101251), t162693, uint32_t(2)); }); });
(void)({ const Value t162694 = c2_69879; ({ const Value t162695[] = {add(X_69883, Value(R6_69887)), Y_69884}; invoke(t162694, NM(276), SITE(101252), t162695, uint32_t(2)); }); });
(void)({ const Value t162696 = TX(11871); set(c2_69879, NM(289), t162696, SITE(101253)); t162696; });
(void)({ const double t162697 = (R6_69887 * 0.6); set(c2_69879, NM(290), Value(t162697), SITE(101254)); t162697; });
(void)({ const Value t162698 = c2_69879; invoke(t162698, NM(291), SITE(101255), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t162699 = c2_69879; ({ const Value t162700[] = {X_69883, Y_69884, Value(R6_69887), Value(0.0), Value(G.TAU19_1945)}; invoke(t162699, NM(275), SITE(101256), t162700, uint32_t(5)); }); });
(void)({ const Value t162701 = TX(11871); set(c2_69879, NM(27), t162701, SITE(101257)); t162701; });
(void)({ const Value t162702 = c2_69879; invoke(t162702, NM(204), SITE(101258), nullptr, uint32_t(0)); });
if (((num(r4_69885) * num(m3_69881)) > 1.1)) {
{
(void)({ const Value t162703 = c2_69879; invoke(t162703, NM(119), SITE(101259), nullptr, uint32_t(0)); });
(void)({ const Value t162704 = c2_69879; ({ const Value t162705[] = {add(X_69883, Value((num(r4_69885) * 0.3))), add(Y_69884, Value((num(r4_69885) * 0.35))), Value((num(r4_69885) * 0.3)), Value(0.0), Value(G.TAU19_1945)}; invoke(t162704, NM(275), SITE(101260), t162705, uint32_t(5)); }); });
(void)({ const Value t162706 = TX(980); set(c2_69879, NM(27), t162706, SITE(101261)); t162706; });
(void)({ const Value t162707 = c2_69879; invoke(t162707, NM(204), SITE(101262), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60951
Value w11084(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70045 = c.fn->held_()[0]; const Value X_70038 = c.fn->held_()[1]; const Value R6_70041 = c.fn->held_()[2];  Value d_70046 = c[0]; 
return Value(({ double t163015 = std::fabs(((({ Value t163014 = get(i_70045, NM(103), SITE(101493)); (num(t163014) - num(get(G.STOP_1480, NM(123), SITE(101494)))); }) - num(d_70046)) - num(X_70038))); less(Value(t163015), add(R6_70041, Value(8.0)), 0); }));
}
// function 61415
Value w11157(const Call& c) { (void)c;     Value a2_70275 = c[0]; 
return Value((equal(get(a2_70275, NM(1184), SITE(101868)), Value(2.0)) && !truthy(get(a2_70275, NM(1135), SITE(101869)))));
}
// others 62888
Value w11252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(495), SITE(102852))) ? ({ const Value t165138 = get(self, NM(117), SITE(102850)); ({ const Value t165139[] = {Value(function(w11253, "", 1, {}, 2))}; invoke(t165138, NM(70), SITE(102851), t165139, uint32_t(1)); }); }) : Value(array()));
}
// function 62919
Value w11260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_70757 = c.fn->held_()[0]; const Value row9_70762 = c.fn->held_()[1];  Value g_70771 = c[0]; 
return listed({(less(get(g_70771, NM(174), SITE(102958)), Value(0.0), 0) ? get(g_70771, NM(1123), SITE(102956)) : get(g_70771, NM(103), SITE(102957))), get(g_70771, NM(85), SITE(102959)), (truthy(({ const bool t165242 = less(get(g_70771, NM(174), SITE(102961)), Value(0.0), 0); !t165242 ? Value(t165242) : ({ const Value t165241 = ({ const Value t165238 = ({ const Value t165236 = ({ const Value t165234 = get(self, NM(1062), SITE(102962)); !truthy(t165234) ? t165234 : Value(equal(lane3_70757, row9_70762)); }); !truthy(t165236) ? t165236 : Value(({ Value t165235 = get(get(self, NM(1062), SITE(102963)), NM(103), SITE(102964)); less(t165235, get(g_70771, NM(103), SITE(102965)), 1); })); }); !truthy(t165238) ? t165238 : Value(({ Value t165237 = get(get(self, NM(1062), SITE(102966)), NM(103), SITE(102967)); less(t165237, get(g_70771, NM(1123), SITE(102968)), 0); })); }); truthy(t165241) ? t165241 : ({ const Value t165239 = get(self, NM(117), SITE(102969)); ({ const Value t165240[] = {Value(function(w11261, "", 1, {g_70771, lane3_70757}, 2))}; invoke(t165239, NM(73), SITE(102970), t165240, uint32_t(1)); }); }); }); })) ? ({ const Value t165233[] = {get(g_70771, NM(85), SITE(102960))}; call(G.into_2025, undefined, t165233, uint32_t(1)); }) : Value(0.0))});
}
// gap 62948
Value w11274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70805 = c[0]; Value U2_70806 = c[1]; 
Value y_70807 = ({ const Value t165331[] = {Value(({ Value t165332 = get(g_70805, NM(103), SITE(103053)); (num(t165332) - num(get(get(self, NM(495), SITE(103054)), NM(103), SITE(103055)))); })), U2_70806}; call(G.lat_2008, undefined, t165331, uint32_t(2)); });
for (Walk t165333(({ Arr* t165334 = array(2); spread(t165334, get(self, NM(117), SITE(103056))); t165334->push(get(self, NM(1062), SITE(103057))); Value{t165334}; })); t165333.next();) { Value o_70808 = t165333.now();
if (truthy(({ const Value t165338 = ({ const Value t165336 = ({ const Value t165335 = o_70808; !truthy(t165335) ? t165335 : Value(!equal(o_70808, g_70805)); }); !truthy(t165336) ? t165336 : Value((std::fabs(num(get(o_70808, NM(296), SITE(103058)))) > 0.4)); }); !truthy(t165338) ? t165338 : Value(({ Value t165337 = get(o_70808, NM(103), SITE(103059)); less(t165337, add(get(g_70805, NM(103), SITE(103060)), Value(1.0)), 0); })); }))) {
{
double w_70809 = ((num(({ Value t165341 = ({ const Value t165339[] = {o_70808}; call(G.width_2015, undefined, t165339, uint32_t(1)); }); add(t165341, ({ const Value t165340[] = {g_70805}; call(G.width_2015, undefined, t165340, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_70810 = ({ const Value t165342[] = {Value(({ Value t165343 = get(o_70808, NM(103), SITE(103061)); (num(t165343) - num(get(get(self, NM(495), SITE(103062)), NM(103), SITE(103063)))); })), get(o_70808, NM(442), SITE(103064))}; call(G.lat_2008, undefined, t165342, uint32_t(2)); });
if (truthy(({ const Value t165353 = ({ const bool t165348 = (std::fabs((num(oy_70810) - num(y_70807))) < w_70809); t165348 ? Value(t165348) : ({ const Value t165347 = get(o_70808, NM(428), SITE(103065)); !truthy(t165347) ? t165347 : Value((std::fabs((num(({ const Value t165344[] = {Value(({ Value t165345 = get(g_70805, NM(103), SITE(103066)); (num(t165345) - num(get(get(self, NM(495), SITE(103067)), NM(103), SITE(103068)))); })), ({ Value t165346 = G.YARD_2000; element(t165346, get(o_70808, NM(428), SITE(103069))); })}; call(G.lat_2008, undefined, t165344, uint32_t(2)); })) - num(y_70807))) < w_70809)); }); }); !truthy(t165353) ? t165353 : Value(({ double t165352 = ({ double t165351 = ({ Value t165349 = get(g_70805, NM(103), SITE(103070)); (num(t165349) - num(get(o_70808, NM(103), SITE(103071)))); }); (t165351 - (num(({ Value t165350 = get(g_70805, NM(85), SITE(103072)); add(t165350, get(o_70808, NM(85), SITE(103073))); })) / 2.0)); }); (t165352 < ((num(get(o_70808, NM(296), SITE(103074))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 63587
static Sleeper g11306(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70969 = c.fn->held_()[0]; const Value kind3_70968 = c.fn->held_()[1]; Value S44_70970 = c[0]; 
Value n3_70971 = (equal(Value(kindOf(get(o_70969, NM(126), SITE(103663)))), TX(543)) ? ({ const Value t165891 = o_70969; ({ const Value t165892[] = {S44_70970}; invoke(t165891, NM(126), SITE(103661), t165892, uint32_t(1)); }); }) : ({ const Value t165893 = get(o_70969, NM(126), SITE(103662)); truthy(t165893) ? t165893 : Value(1.0); })); Value s2_70972 = ({ const Value t165894 = S44_70970; ({ const Value t165895[] = {Value((-1.0)), Value(1.0)}; invoke(t165894, NM(1128), SITE(103664), t165895, uint32_t(2)); }); }); const Value t165896 = listOf(get(S44_70970, NM(603), SITE(103665))); Value a2_70973 = element(t165896, 0.0); Value b_70974 = element(t165896, 1.0); Value l_70975 = Value(array());
{ double i_70979 = 0.0;
for (; less(Value(i_70979), n3_70971, 0); (i_70979 = (i_70979 + 1.0))) {
{
Value c2_70980 = ({ const Value t165898 = S44_70970; ({ const Value t165899[] = {(truthy(({ const Value t165902 = global(NM(122), SITE(103667)); ({ const Value t165903[] = {kind3_70968}; invoke(t165902, NM(785), SITE(103668), t165903, uint32_t(1)); }); })) ? ({ const Value t165900 = S44_70970; ({ const Value t165901[] = {kind3_70968}; invoke(t165900, NM(1128), SITE(103666), t165901, uint32_t(1)); }); }) : kind3_70968), null, ({ Obj* t165904 = object(5); t165904->put(NM(7), (less(s2_70972, Value(0.0), 1) ? Value(({ double t165907 = (num(a2_70973) - 1.0); (t165907 - ({ double t165906 = i_70979; (t165906 * num(({ const Value t165905 = get(o_70969, NM(359), SITE(103669)); truthy(t165905) ? t165905 : Value(1.2); }))); })); })) : ({ Value t165910 = add(b_70974, Value(1.0)); add(t165910, Value(({ double t165909 = i_70979; (t165909 * num(({ const Value t165908 = get(o_70969, NM(359), SITE(103670)); truthy(t165908) ? t165908 : Value(1.2); }))); }))); }))); t165904->put(NM(493), ({ Value t165913 = get(S44_70970, NM(493), SITE(103671)); add(t165913, ({ const Value t165911 = S44_70970; ({ const Value t165912[] = {Value((-0.25)), Value(0.25)}; invoke(t165911, NM(126), SITE(103672), t165912, uint32_t(2)); }); })); })); t165904->put(NM(152), Value(({ Value t165917 = ({ const Value t165914 = S44_70970; ({ const Value t165915[] = {Value(0.9), Value(1.1)}; invoke(t165914, NM(126), SITE(103673), t165915, uint32_t(2)); }); }); (num(t165917) * (truthy(({ const double t165916 = i_70979; !truthy(t165916) ? Value(t165916) : get(o_70969, NM(1050), SITE(103674)); })) ? 0.6 : 1.0)); }))); copyInto(t165904, ({ const Value t165920 = get(o_70969, NM(178), SITE(103675)); !truthy(t165920) ? t165920 : made(SHAPE(578), {({ const Value t165918 = S44_70970; ({ const Value t165919[] = {get(o_70969, NM(178), SITE(103676))}; invoke(t165918, NM(1128), SITE(103677), t165919, uint32_t(1)); }); })}); })); copyInto(t165904, ({ const Value t165921 = get(o_70969, NM(986), SITE(103678)); !truthy(t165921) ? t165921 : made(SHAPE(1764), {get(o_70969, NM(986), SITE(103679))}); })); Value{t165904}; })}; invoke(t165898, NM(1130), SITE(103680), t165899, uint32_t(3)); }); });
(void)({ const Value t165922 = s2_70972; set(c2_70980, NM(370), t165922, SITE(103681)); t165922; });
(void)({ const Value t165923 = l_70975; ({ const Value t165924[] = {c2_70980}; invoke(t165923, NM(2), SITE(103682), t165924, uint32_t(1)); }); });
}
} }
Value v_70976 = ({ const Value t165925 = get(o_70969, NM(296), SITE(103683)); truthy(t165925) ? t165925 : Value(0.8); }); double gap3_70977 = ({ Value t165929 = ({ const Value t165926 = get(o_70969, NM(359), SITE(103684)); truthy(t165926) ? t165926 : Value(1.1); }); Jmax(num(t165929), ((2.0 * num(({ const Value t165927 = S44_70970; ({ const Value t165928[] = {element(l_70975, 0.0)}; invoke(t165927, NM(295), SITE(103685), t165928, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t165930 = l_70975; ({ const Value t165931[] = {Value(function(w11307, "", 2, {s2_70972, a2_70973, Value(gap3_70977), b_70974}, 2))}; invoke(t165930, NM(21), SITE(103686), t165931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t165932 = S44_70970; ({ Arr* t165933 = array(1); spread(t165933, ({ const Value t165934 = l_70975; ({ const Value t165935[] = {Value(function(w11308, "", 2, {S44_70970, s2_70972, Value(gap3_70977), v_70976}, 2))}; invoke(t165934, NM(16), SITE(103687), t165935, uint32_t(1)); }); })); const Value t165933r = invoke(t165932, NM(292), SITE(103688), t165933->a, uint32_t(t165933->n)); keep(t165933); t165933r; }); })});
if (truthy(get(o_70969, NM(1113), SITE(103689)))) {
(void)({ const Value t165936 = S44_70970; ({ const Value t165937[] = {({ const Value t165938 = S44_70970; ({ const Value t165939[] = {get(o_70969, NM(1113), SITE(103690))}; invoke(t165938, NM(1128), SITE(103691), t165939, uint32_t(1)); }); }), ({ const Value t165940 = get(o_70969, NM(1114), SITE(103692)); truthy(t165940) ? t165940 : Value((-20.0)); }), element(l_70975, 0.0)}; invoke(t165936, NM(1113), SITE(103693), t165937, uint32_t(3)); }); });
}
{ double r4_70985 = 0.0;
for (; ({ double t165943 = r4_70985; less(Value(t165943), ({ const Value t165942 = get(o_70969, NM(1123), SITE(103694)); truthy(t165942) ? t165942 : Value(3.0); }), 0); }); (r4_70985 = (r4_70985 + 1.0))) {
{
(void)(co_await Each{({ const Value t165944 = S44_70970; ({ Arr* t165945 = array(1); spread(t165945, ({ const Value t165946 = l_70975; ({ const Value t165947[] = {Value(function(w11309, "", 1, {S44_70970, v_70976}, 2))}; invoke(t165946, NM(16), SITE(103695), t165947, uint32_t(1)); }); })); const Value t165945r = invoke(t165944, NM(292), SITE(103696), t165945->a, uint32_t(t165945->n)); keep(t165945); t165945r; }); })});
if (truthy(({ const bool t165948 = less(get(get(S44_70970, NM(219), SITE(103697)), NM(1153), SITE(103698)), Value(0.5), 1); t165948 ? Value(t165948) : get(get(S44_70970, NM(219), SITE(103699)), NM(1012), SITE(103700)); }))) {
{
if (truthy(get(o_70969, NM(1113), SITE(103701)))) {
(void)({ const Value t165949 = S44_70970; ({ const Value t165950[] = {({ const Value t165951 = S44_70970; ({ const Value t165952[] = {get(o_70969, NM(1113), SITE(103702))}; invoke(t165951, NM(1128), SITE(103703), t165952, uint32_t(1)); }); }), ({ const Value t165953 = get(o_70969, NM(1114), SITE(103704)); truthy(t165953) ? t165953 : Value((-18.0)); }), element(l_70975, 0.0)}; invoke(t165949, NM(1113), SITE(103705), t165950, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_70978 = ({ const bool t165954 = less(get(get(S44_70970, NM(219), SITE(103706)), NM(1153), SITE(103707)), Value(0.5), 1); t165954 ? Value(t165954) : get(get(S44_70970, NM(219), SITE(103708)), NM(1012), SITE(103709)); });
(void)(co_await Each{({ const Value t165955 = S44_70970; ({ Arr* t165956 = array(1); spread(t165956, ({ const Value t165957 = l_70975; ({ const Value t165958[] = {Value(function(w11311, "", 2, {S44_70970, s2_70972, scared_70978, v_70976}, 2))}; invoke(t165957, NM(16), SITE(103710), t165958, uint32_t(1)); }); })); const Value t165956r = invoke(t165955, NM(292), SITE(103711), t165956->a, uint32_t(t165956->n)); keep(t165956); t165956r; }); })});
co_return undefined;
}
Value w11306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70117
Value w11547(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_71710 = c.fn->held_()[0];  Value g_71713 = c[0]; 
return ({ const Value t169722 = ({ const bool t169718 = less(get(g_71713, NM(174), SITE(106594)), Value(0.0), 0); t169718 ? Value(t169718) : get(g_71713, NM(1135), SITE(106595)); }); !truthy(t169722) ? t169722 : ({ const Value t169719[] = {g_71713, ({ Value t169720 = get(a2_71710, NM(7), SITE(106596)); add(t169720, get(get(self, NM(1136), SITE(106597)), NM(103), SITE(106598))); }), get(a2_71710, NM(493), SITE(106599)), Value(((num(({ const Value t169721[] = {g_71713}; call(G.width_2015, undefined, t169721, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_2206, undefined, t169719, uint32_t(5)); }); });
}
// poly 70548
Value w11640(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value line10_71987 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value m3_71986 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value p_72000 = c[0]; Value col_72001 = c[1]; Value t170431 = c[2]; if (t170431.undef()) t170431 = Value(true); Value ink2_72002 = t170431; 
(void)({ const Value t170432 = c2_71988; invoke(t170432, NM(119), SITE(107262), nullptr, uint32_t(0)); });
(void)({ const Value t170433 = p_72000; ({ const Value t170434[] = {Value(function(w11641, "", 2, {c2_71988, X_71990, Y_71991, x_71984, m3_71986, d_71989, y_71985}, 2))}; invoke(t170433, NM(21), SITE(107263), t170434, uint32_t(1)); }); });
(void)({ const Value t170435 = c2_71988; invoke(t170435, NM(277), SITE(107264), nullptr, uint32_t(0)); });
if (truthy(col_72001)) {
{
(void)({ const Value t170436 = col_72001; set(c2_71988, NM(27), t170436, SITE(107265)); t170436; });
(void)({ const Value t170437 = c2_71988; invoke(t170437, NM(204), SITE(107266), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72002)) {
{
(void)({ const Value t170438 = line10_71987; set(c2_71988, NM(289), t170438, SITE(107267)); t170438; });
(void)({ const double t170439 = 0.8; set(c2_71988, NM(290), Value(t170439), SITE(107268)); t170439; });
(void)({ const Value t170440 = c2_71988; invoke(t170440, NM(291), SITE(107269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// table 70674
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72131 = c[0]; Value a2_72132 = c[1]; Value x_72133 = c[2]; Value y_72134 = c[3]; Value m3_72135 = c[4]; Value t_72136 = c[5]; Value line10_72137 = c[6]; 
Value P15_72138 = ({ const Value t170620[] = {K2_72131, a2_72132, x_72133, y_72134, m3_72135, line10_72137}; call(G.pen2_2212, undefined, t170620, uint32_t(6)); }); Value w_72139 = ({ const Value t170621[] = {({ const Value t170622 = get(a2_72132, NM(512), SITE(107350)); truthy(t170622) ? t170622 : TX(11989); })}; call(t_72136, undefined, t170621, uint32_t(1)); });
(void)({ const Value t170623 = P15_72138; ({ const Value t170624[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72139}; invoke(t170623, NM(476), SITE(107351), t170624, uint32_t(5)); }); });
(void)({ const Value t170625 = P15_72138; ({ const Value t170626[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72139, Value(0.07)}; invoke(t170625, NM(49), SITE(107352), t170626, uint32_t(3)); }); });
(void)({ const Value t170627 = P15_72138; ({ const Value t170628[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72139, Value(0.07)}; invoke(t170627, NM(49), SITE(107353), t170628, uint32_t(3)); }); });
(void)({ const Value t170629 = P15_72138; ({ const Value t170630[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72139}; invoke(t170629, NM(476), SITE(107354), t170630, uint32_t(5)); }); });
if (truthy(get(a2_72132, NM(1169), SITE(107355)))) {
for (Walk t170631(({ const Value t170633 = listed({listed({Value((-0.5)), TX(11990), Value(0.07)}), listed({Value((-0.2)), TX(519), Value(0.14)}), listed({Value(0.05), TX(887), Value(0.09)}), listed({Value(0.3), TX(11991), Value(0.06)}), listed({Value(0.55), TX(11721), Value(0.18)})}); ({ const Value t170634[] = {Value(0.0), get(a2_72132, NM(1169), SITE(107356))}; invoke(t170633, NM(74), SITE(107357), t170634, uint32_t(2)); }); })); t170631.next();) { const Value t170632 = listOf(t170631.now()); Value u_72140 = element(t170632, 0.0); Value q2_72141 = element(t170632, 1.0); Value h4_72142 = element(t170632, 2.0);
(void)({ const Value t170635 = P15_72138; ({ const Value t170636[] = {u_72140, Value(0.76), Value(0.14), h4_72142, ({ const Value t170637[] = {q2_72141}; call(t_72136, undefined, t170637, uint32_t(1)); })}; invoke(t170635, NM(476), SITE(107358), t170636, uint32_t(5)); }); });
}
}
return undefined;
}
// can 70728
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72233 = c[0]; Value a2_72234 = c[1]; Value x_72235 = c[2]; Value y_72236 = c[3]; Value m3_72237 = c[4]; Value t_72238 = c[5]; Value line10_72239 = c[6]; 
return ({ const Value t170723 = ({ const Value t170722[] = {K2_72233, a2_72234, x_72235, y_72236, m3_72237, line10_72239}; call(G.pen2_2212, undefined, t170722, uint32_t(6)); }); ({ const Value t170724[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t170725[] = {({ const Value t170726 = get(a2_72234, NM(512), SITE(107390)); truthy(t170726) ? t170726 : TX(1277); })}; call(t_72238, undefined, t170725, uint32_t(1)); })}; invoke(t170723, NM(476), SITE(107391), t170724, uint32_t(5)); }); });
}
// paraglider 71163
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72590 = c[0]; Value x_72591 = c[1]; Value y_72592 = c[2]; Value m3_72593 = c[3]; Value d_72594 = c[4]; Value o_72595 = c[5]; 
double k_72596 = Jmax(num(m3_72593), 0.55); double R6_72597 = (5.0 * k_72596);
(void)({ const Value t171404 = ({ const Value t171401 = o_72595; ({ const Value t171402[] = {({ Value t171403 = G.HUES_2219; element(t171403, double(i32((num(get(o_72595, NM(1197), SITE(107858))) * 5.0)) | i32(0.0))); })}; invoke(t171401, NM(178), SITE(107859), t171402, uint32_t(1)); }); }); set(c2_72590, NM(27), t171404, SITE(107860)); t171404; });
(void)({ const Value t171405 = get(o_72595, NM(190), SITE(107861)); set(c2_72590, NM(289), t171405, SITE(107862)); t171405; });
(void)({ const double t171406 = 0.6; set(c2_72590, NM(290), Value(t171406), SITE(107863)); t171406; });
(void)({ const Value t171407 = c2_72590; invoke(t171407, NM(119), SITE(107864), nullptr, uint32_t(0)); });
(void)({ const Value t171408 = c2_72590; ({ const Value t171409[] = {Value((num(x_72591) - R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171408, NM(326), SITE(107865), t171409, uint32_t(2)); }); });
(void)({ const Value t171410 = c2_72590; ({ const Value t171411[] = {x_72591, Value((num(y_72592) - (10.4 * k_72596))), add(x_72591, Value(R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171410, NM(327), SITE(107866), t171411, uint32_t(4)); }); });
(void)({ const Value t171412 = c2_72590; ({ const Value t171413[] = {x_72591, Value((num(y_72592) - (8.4 * k_72596))), Value((num(x_72591) - R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171412, NM(327), SITE(107867), t171413, uint32_t(4)); }); });
(void)({ const Value t171414 = c2_72590; invoke(t171414, NM(204), SITE(107868), nullptr, uint32_t(0)); });
(void)({ const Value t171415 = c2_72590; invoke(t171415, NM(119), SITE(107869), nullptr, uint32_t(0)); });
for (Walk t171416(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t171416.next();) { Value e_72598 = t171416.now();
{
(void)({ const Value t171417 = c2_72590; ({ const Value t171418[] = {add(x_72591, Value((num(e_72598) * R6_72597))), Value((num(y_72592) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72598))))) * k_72596)))}; invoke(t171417, NM(326), SITE(107870), t171418, uint32_t(2)); }); });
(void)({ const Value t171419 = c2_72590; ({ const Value t171420[] = {x_72591, y_72592}; invoke(t171419, NM(276), SITE(107871), t171420, uint32_t(2)); }); });
}
}
(void)({ const double t171421 = 0.5; set(c2_72590, NM(30), Value(t171421), SITE(107872)); t171421; });
(void)({ const Value t171422 = c2_72590; invoke(t171422, NM(291), SITE(107873), nullptr, uint32_t(0)); });
(void)({ const double t171423 = 1.0; set(c2_72590, NM(30), Value(t171423), SITE(107874)); t171423; });
(void)({ const Value t171424 = get(o_72595, NM(190), SITE(107875)); set(c2_72590, NM(27), t171424, SITE(107876)); t171424; });
(void)({ const Value t171425 = c2_72590; invoke(t171425, NM(119), SITE(107877), nullptr, uint32_t(0)); });
(void)({ const Value t171426 = c2_72590; ({ const Value t171427[] = {x_72591, Value((num(y_72592) - (0.3 * k_72596))), Value(Jmax(0.6, (0.17 * k_72596))), Value(0.0), Value(G.TAU21_2218)}; invoke(t171426, NM(275), SITE(107878), t171427, uint32_t(5)); }); });
(void)({ const Value t171428 = c2_72590; ({ const Value t171429[] = {Value((num(x_72591) - ((num(d_72594) * 0.1) * k_72596))), add(y_72592, Value((0.25 * k_72596))), Value(Jmax(0.7, (0.28 * k_72596))), Value(Jmax(1.0, (0.42 * k_72596))), Value(0.0), Value(0.0), Value(G.TAU21_2218)}; invoke(t171428, NM(324), SITE(107879), t171429, uint32_t(7)); }); });
(void)({ const Value t171430 = c2_72590; ({ const Value t171431[] = {x_72591, add(y_72592, Value((0.35 * k_72596))), Value(((num(d_72594) * 0.75) * k_72596)), Value(Jmax(0.6, (0.18 * k_72596)))}; invoke(t171430, NM(120), SITE(107880), t171431, uint32_t(4)); }); });
(void)({ const Value t171432 = c2_72590; invoke(t171432, NM(204), SITE(107881), nullptr, uint32_t(0)); });
return undefined;
}
// function 72178
Value w11743(const Call& c) { Globals& G = *now_; (void)c;   const double s2_72712 = num(c.fn->held_()[0]);  Value q3_72717 = c[0]; 
return Value((((!equal(get(q3_72717, NM(83), SITE(108199)), TX(616)) && !equal(get(q3_72717, NM(83), SITE(108200)), TX(642))) && !equal(get(q3_72717, NM(83), SITE(108201)), TX(623))) || (equal(get(q3_72717, NM(83), SITE(108202)), TX(642)) && (std::fabs(({ double t171897 = (num(get(q3_72717, NM(103), SITE(108203))) - s2_72712); (t171897 + G.SIGN2_2240); })) < 40.0))));
}
// pieces 72342
Value w11761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72829 = c[0]; 
Value out10_72830 = Value(array());
for (Walk t172130(({ const Value t172131 = get(self, NM(1015), SITE(108458)); invoke(t172131, NM(1411), SITE(108459), nullptr, uint32_t(0)); })); t172130.next();) { Value g_72831 = t172130.now();
{
double X_72832 = ({ Value t172132 = get(g_72831, NM(103), SITE(108460)); (num(t172132) - G.SIGN2_2240); });
if ((std::fabs((X_72832 - num(get(K2_72829, NM(103), SITE(108461))))) < 80.0)) {
(void)({ const Value t172133 = out10_72830; ({ const Value t172134[] = {listed({Value(36.9), Value(function(w11762, "", 0, {K2_72829, Value(X_72832), g_72831}, 2))})}; invoke(t172133, NM(2), SITE(108462), t172134, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172135 = get(g_72831, NM(103), SITE(108463)); (num(t172135) - num(get(K2_72829, NM(103), SITE(108464)))); })) > 90.0)) {
continue;
}
const Value t172136 = g_72831; needObject(t172136); Value T6_72833 = get(t172136, NM(1195), SITE(108465));
for (Walk t172137(get(g_72831, NM(117), SITE(108466))); t172137.next();) { Value q2_72835 = t172137.now();
{
Value p_72836 = f1945(g_72831, q2_72835, K2_72829);
if (truthy(p_72836)) {
(void)({ const Value t172138 = out10_72830; ({ const Value t172139[] = {listed({get(q2_72835, NM(493), SITE(108467)), Value(function(w11763, "", 0, {K2_72829, p_72836, q2_72835}, 2))})}; invoke(t172138, NM(2), SITE(108468), t172139, uint32_t(1)); }); });
}
}
}
double up6_72834 = (truthy(get(g_72831, NM(1778), SITE(108472))) ? (1.0 - num(({ const Value t172140 = get(K2_72829, NM(207), SITE(108469)); ({ const Value t172141[] = {({ const Value t172142[] = {Value(double(i32(num(get(g_72831, NM(103), SITE(108470)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172142, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172140, NM(220), SITE(108471), t172141, uint32_t(4)); }); }))) : 0.0);
if ((up6_72834 > 0.01)) {
{
Value m3_72837 = get(g_72831, NM(1778), SITE(108473));
(void)({ const Value t172143 = out10_72830; ({ const Value t172144[] = {listed({get(m3_72837, NM(493), SITE(108474)), Value(function(w11764, "", 0, {K2_72829, Value(up6_72834), m3_72837}, 2))})}; invoke(t172143, NM(2), SITE(108475), t172144, uint32_t(1)); }); });
}
}
}
}
return out10_72830;
}
// grown3 72887
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value l_72944 = c[0]; Value p_72945 = c[1]; Value x_72946 = c[2]; Value foot8_72947 = c[3]; 
if (({ Value t172262 = ({ Value t172260; t172260 = ({ const Value t172261 = p_72945; if (t172261.none()) goto L172259; get(t172261, NM(1050), SITE(108509)); }); L172259: t172260; }); equal(t172262, ({ 0.0; undefined; })); })) {
return l_72944;
}
Value up6_72948 = ({ const Value t172263[] = {Value(0.17), Value(1.0), get(p_72945, NM(1050), SITE(108510))}; call(G.mix3_265, undefined, t172263, uint32_t(3)); }); Value out10_72949 = ({ const Value t172264[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_72945, NM(1050), SITE(108511))), 0.8))}; call(G.mix3_265, undefined, t172264, uint32_t(3)); }); double R6_72950 = std::sqrt((num(up6_72948) * num(out10_72949)));
return ({ const Value t172265 = l_72944; ({ const Value t172266[] = {Value(function(w11857, "", 1, {x_72946, out10_72949, foot8_72947, up6_72948, Value(R6_72950)}, 2))}; invoke(t172265, NM(16), SITE(108512), t172266, uint32_t(1)); }); });
}
// function 72890
Value w11857(const Call& c) { (void)c;   const Value x_72946 = c.fn->held_()[0]; const Value out10_72949 = c.fn->held_()[1]; const Value foot8_72947 = c.fn->held_()[2]; const Value up6_72948 = c.fn->held_()[3]; const double R6_72950 = num(c.fn->held_()[4]);  Value q2_72951 = c[0]; 
return listed({add(x_72946, Value(((num(element(q2_72951, 0.0)) - num(x_72946)) * num(out10_72949)))), add(foot8_72947, Value(((num(element(q2_72951, 1.0)) - num(foot8_72947)) * num(up6_72948)))), Value((num(element(q2_72951, 2.0)) * num(out10_72949))), Value((num(element(q2_72951, 3.0)) * R6_72950))});
}
// function 76896
Value w12128(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74690 = c[0]; 
return Value((num(element(get(R6_74633, NM(1502), SITE(111917)), i_74690)) - 0.7));
}
// mirror 77090
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74880 = c[0]; Value front7_74881 = c[1]; Value rear2_74882 = c[2]; Value y_74883 = c[3]; Value m3_74884 = c[4]; 
const Value t177127 = K2_74880; needObject(t177127); Value c2_74885 = get(t177127, NM(186), SITE(112189)); Value css12_74886 = get(t177127, NM(555), SITE(112190)); Value LAMP11_74887 = get(t177127, NM(1443), SITE(112191)); Value RED22_74888 = get(t177127, NM(1445), SITE(112192)); Value L5_74889 = get(t177127, NM(207), SITE(112193)); Value here3_74890 = get(t177127, NM(501), SITE(112194)); double a2_74891 = ({ double t177129 = (0.8 * num(({ const Value t177128[] = {Value((num(get(L5_74889, NM(65), SITE(112195))) * 1.2))}; call(G.clamp4_264, undefined, t177128, uint32_t(1)); }))); (t177129 * num(get(here3_74890, NM(754), SITE(112196)))); }); double h4_74892 = Jmin(9.0, (0.5 * num(m3_74884))); double wob_74893 = (std::sin(num(add(Value((num(get(K2_74880, NM(502), SITE(112197))) * 9.0)), front7_74881))) * 0.5);
for (Walk t177130(listed({listed({front7_74881, LAMP11_74887, Value(0.8)}), listed({rear2_74882, RED22_74888, Value(0.75)})})); t177130.next();) { const Value t177131 = listOf(t177130.now()); Value x_74894 = element(t177131, 0.0); Value col_74895 = element(t177131, 1.0); Value k_74896 = element(t177131, 2.0);
{
Value g_74897 = ({ const Value t177132 = c2_74885; ({ const Value t177133[] = {Value(0.0), y_74883, Value(0.0), add(y_74883, Value(h4_74892))}; invoke(t177132, NM(301), SITE(112198), t177133, uint32_t(4)); }); });
(void)({ const Value t177134 = g_74897; ({ const Value t177135[] = {Value(0.0), ({ const Value t177136[] = {col_74895, Value((num(k_74896) * a2_74891))}; call(css12_74886, undefined, t177136, uint32_t(2)); })}; invoke(t177134, NM(45), SITE(112199), t177135, uint32_t(2)); }); });
(void)({ const Value t177137 = g_74897; ({ const Value t177138[] = {Value(1.0), ({ const Value t177139[] = {col_74895, Value(0.0)}; call(css12_74886, undefined, t177139, uint32_t(2)); })}; invoke(t177137, NM(45), SITE(112200), t177138, uint32_t(2)); }); });
(void)({ const Value t177140 = g_74897; set(c2_74885, NM(27), t177140, SITE(112201)); t177140; });
(void)({ const Value t177141 = c2_74885; ({ const Value t177142[] = {Value(((num(x_74894) - 0.9) + wob_74893)), y_74883, Value(1.8), Value(h4_74892)}; invoke(t177141, NM(46), SITE(112202), t177142, uint32_t(4)); }); });
(void)({ const double t177143 = 0.4; set(c2_74885, NM(30), Value(t177143), SITE(112203)); t177143; });
(void)({ const Value t177144 = c2_74885; ({ const Value t177145[] = {Value(((num(x_74894) - 2.6) + wob_74893)), y_74883, Value(5.2), Value((h4_74892 * 0.7))}; invoke(t177144, NM(46), SITE(112204), t177145, uint32_t(4)); }); });
(void)({ const double t177146 = 1.0; set(c2_74885, NM(30), Value(t177146), SITE(112205)); t177146; });
}
}
return undefined;
}
// constructor 77536
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75344 = c[0]; Value k_75345 = c[1]; 
(void)({ const Value t177832 = x_75344; set(self, NM(7), t177832, SITE(112767)); t177832; });
(void)({ const Value t177833 = k_75345; set(self, NM(152), t177833, SITE(112768)); t177833; });
(void)({ const bool t177834 = less(k_75345, Value(74.0), 1); set(self, NM(285), Value(t177834), SITE(112769)); t177834; });
return self;
}
// stand2 77768
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value p_75494 = c[0]; Value t178102 = c[1]; if (t178102.undef()) t178102 = Value(0.36); Value h4_75495 = t178102; 
(void)({ const Value t178103 = p_75494; ({ const Value t178104[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12076)}; invoke(t178103, NM(124), SITE(112958), t178104, uint32_t(2)); }); });
(void)({ const Value t178105 = p_75494; ({ const Value t178106[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12077), Value(0.0)}; invoke(t178105, NM(124), SITE(112959), t178106, uint32_t(3)); }); });
(void)({ const Value t178107 = p_75494; ({ const Value t178108[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75495) - 0.2))), G.STEEL4_2406}; invoke(t178107, NM(61), SITE(112960), t178108, uint32_t(5)); }); });
(void)({ const Value t178109 = p_75494; ({ const Value t178110[] = {glue({TX(12088), h4_75495, TX(12089), Value((num(h4_75495) - 0.035)), TX(12090), h4_75495, TX(12091), Value((num(h4_75495) - 0.012)), TX(12092)}), TX(1840)}; invoke(t178109, NM(550), SITE(112961), t178110, uint32_t(2)); }); });
return undefined;
}
// function 78074
Value w12222(const Call& c) { (void)c;     Value p2_75586 = c[0]; 
return ({ const Value t178449 = p2_75586; ({ const Value t178450[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12133), TX(12134)}; invoke(t178449, NM(61), SITE(113131), t178450, uint32_t(6)); }); });
}
// plate4 78183
Value w12232(const Call& c) { (void)c;     Value p_75625 = c[0]; Value lines7_75626 = c[1]; Value t178614 = c[2]; if (t178614.undef()) t178614 = Value(object()); Value s2_75627 = t178614; 
Value w_75628 = ({ const Value t178615 = get(s2_75627, NM(4), SITE(113223)); truthy(t178615) ? t178615 : Value(0.74); }); Value h4_75629 = ({ const Value t178616 = get(s2_75627, NM(140), SITE(113224)); truthy(t178616) ? t178616 : Value(0.3); });
(void)({ const Value t178617 = p_75625; ({ const Value t178618[] = {Value(0.0), Value(0.0), w_75628, h4_75629, ({ const Value t178619 = get(s2_75627, NM(186), SITE(113225)); truthy(t178619) ? t178619 : TX(12175); }), ({ const Value t178620 = get(s2_75627, NM(68), SITE(113226)); truthy(t178620) ? t178620 : TX(12176); }), Value(0.015), Value(0.014)}; invoke(t178617, NM(61), SITE(113227), t178618, uint32_t(8)); }); });
for (Walk t178621(listed({Value(0.03), Value((num(w_75628) - 0.03))})); t178621.next();) { Value a2_75630 = t178621.now();
(void)({ const Value t178622 = p_75625; ({ const Value t178623[] = {a2_75630, Value((num(h4_75629) - 0.03)), Value(0.009), TX(12177), Value(0.0)}; invoke(t178622, NM(171), SITE(113228), t178623, uint32_t(5)); }); });
}
(void)({ const Value t178624 = lines7_75626; ({ const Value t178625[] = {Value(function(w12233, "", 1, {p_75625, w_75628}, 2))}; invoke(t178624, NM(21), SITE(113229), t178625, uint32_t(1)); }); });
return undefined;
}
// function 78326
Value w12260(const Call& c) { (void)c;   const Value p_75712 = c.fn->held_()[0];  const Value t178865 = listOf(c[0]); Value a2_75713 = element(t178865, 0.0); Value r4_75714 = element(t178865, 1.0); 
(void)({ const Value t178866 = p_75712; ({ const Value t178867[] = {a2_75713, Value((-num(r4_75714))), Value(0.028), Value((num(r4_75714) * 2.0)), TX(4353)}; invoke(t178866, NM(61), SITE(113366), t178867, uint32_t(5)); }); });
(void)({ const Value t178868 = p_75712; ({ const Value t178869[] = {listed({listed({add(a2_75713, Value(0.009)), Value((-num(r4_75714)))}), listed({add(a2_75713, Value(0.009)), r4_75714})}), TX(1840), Value(0.004)}; invoke(t178868, NM(117), SITE(113367), t178869, uint32_t(3)); }); });
(void)({ const Value t178870 = p_75712; ({ const Value t178871[] = {listed({listed({add(a2_75713, Value(0.019)), Value((-num(r4_75714)))}), listed({add(a2_75713, Value(0.019)), r4_75714})}), TX(1840), Value(0.004)}; invoke(t178870, NM(117), SITE(113368), t178871, uint32_t(3)); }); });
return undefined;
}
// function 78516
Value w12281(const Call& c) { (void)c;   const Value hx7_75749 = c.fn->held_()[0]; const Value G22_75745 = c.fn->held_()[1]; const Value hy2_75750 = c.fn->held_()[2]; const Value f3_75753 = c.fn->held_()[3];  Value p2_75754 = c[0]; 
return ({ const Value t178938 = p2_75754; ({ const Value t178939[] = {Value((-num(hx7_75749))), Value((num(get(G22_75745, NM(61), SITE(113399))) - num(hy2_75750))), f3_75753}; invoke(t178938, NM(664), SITE(113400), t178939, uint32_t(3)); }); });
}
// function 81800
Value w12515(const Call& c) { (void)c;   const Value w_76967 = c.fn->held_()[0];  Value a3_76974 = c[0]; Value b_76975 = c[1]; 
return ({ const Value t181329 = get(w_76967, NM(1507), SITE(114883)); ({ const Value t181330[] = {a3_76974, b_76975}; invoke(t181329, NM(2985), SITE(114884), t181330, uint32_t(2)); }); });
}
// function 87404
Value w12575(const Call& c) { (void)c;     Value __77463 = c[0]; Value e_77464 = c[1]; 
return listed({Value(((-134.0) + (num(e_77464) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77464)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 89345
Value w12795(const Call& c) { (void)c;     Value e_78445 = c[0]; 
return Value(less(get(get(e_78445, NM(501), SITE(117003)), NM(42), SITE(117004)), Value(1700.0), 0));
}
// disc 89629
Value w12824(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value m3_78519 = c.fn->held_()[3]; const Value ink2_78520 = c.fn->held_()[4]; const Value x_78517 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value a2_78543 = c[0]; Value b_78544 = c[1]; Value r4_78545 = c[2]; Value f3_78546 = c[3]; Value s2_78547 = c[4]; 
(void)({ const Value t185033 = c2_78522; invoke(t185033, NM(119), SITE(117156), nullptr, uint32_t(0)); });
(void)({ const Value t185034 = c2_78522; ({ const Value t185035[] = {f12819(a2_78543, x_78517, m3_78519, dir_78521), Value(f12820(b_78544, y_78518, m3_78519)), Value((num(r4_78545) * num(m3_78519))), Value(0.0), Value(G.TAU36_2817)}; invoke(t185034, NM(275), SITE(117157), t185035, uint32_t(5)); }); });
if (truthy(f3_78546)) {
{
(void)({ const Value t185036 = f3_78546; set(c2_78522, NM(27), t185036, SITE(117158)); t185036; });
(void)({ const Value t185037 = c2_78522; invoke(t185037, NM(204), SITE(117159), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78547)) {
{
(void)({ const Value t185038 = ink2_78520; set(c2_78522, NM(289), t185038, SITE(117160)); t185038; });
(void)({ const Value t185039 = c2_78522; invoke(t185039, NM(291), SITE(117161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bikers 91001
Value w12948(const Call& c) { (void)c;     Value K2_79256 = c[0]; Value q2_79257 = c[1]; Value T6_79258 = c[2]; 
double n3_79259 = (2.0 + double(i32((num(({ const Value t187101 = T6_79258; ({ const Value t187102[] = {Value(1.0)}; invoke(t187101, NM(61), SITE(118428), t187102, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79260 = 0.0;
for (; (j_79260 < n3_79259); (j_79260 = (j_79260 + 1.0))) {
(void)({ const Value t187104 = K2_79256; ({ const Value t187105[] = {made(SHAPE(520), {TX(259), ({ Value t187106 = get(q2_79257, NM(103), SITE(118429)); add(t187106, Value((j_79260 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187109 = listed({TX(12582), TX(12583), TX(11752), TX(12584)}); element(t187109, double(i32((num(({ const Value t187107 = T6_79258; ({ const Value t187108[] = {Value((10.0 + j_79260))}; invoke(t187107, NM(61), SITE(118430), t187108, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79257, NM(493), SITE(118431)), get(get(K2_79256, NM(500), SITE(118432)), NM(42), SITE(118433))}; invoke(t187104, NM(1596), SITE(118434), t187105, uint32_t(3)); }); });
} }
{ double j_79261 = 0.0;
for (; (j_79261 < Jmin(3.0, n3_79259)); (j_79261 = (j_79261 + 1.0))) {
(void)({ const Value t187111 = K2_79256; ({ const Value t187112[] = {Value(({ double t187113 = (num(get(q2_79257, NM(103), SITE(118435))) - 1.4); (t187113 + (j_79261 * 2.9)); })), Value((num(get(q2_79257, NM(493), SITE(118436))) - 0.6)), ({ Obj* t187114 = object(7); copyInto(t187114, ({ const Value t187115 = K2_79256; ({ const Value t187116[] = {({ Value t187117 = get(q2_79257, NM(495), SITE(118437)); add(t187117, Value(j_79261)); })}; invoke(t187115, NM(631), SITE(118438), t187116, uint32_t(1)); }); })); t187114->put(NM(460), TX(11773)); t187114->put(NM(258), TX(12585)); t187114->put(NM(283), (truthy(double(i32(j_79261) & i32(1.0))) ? TX(12586) : TX(12472))); t187114->put(NM(361), ({ Value t187118 = listed({TX(500), TX(498), TX(500)}); element(t187118, j_79261); })); t187114->put(NM(84), ((j_79261 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t187114->put(NM(370), Value((truthy(double(i32(j_79261) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187114}; })}; invoke(t187111, NM(505), SITE(118439), t187112, uint32_t(3)); }); });
} }
return undefined;
}
// r4 91384
Value f12977(double n3_79440, Value i_79430) { Globals& G = *now_; 
return ({ const Value t187632[] = {get(i_79430, NM(492), SITE(118782)), Value(n3_79440)}; call(G.hash_268, undefined, t187632, uint32_t(2)); });
}
// y 94572
Value f13231(double a2_80665) { Globals& G = *now_; 
return ((a2_80665 < 0.0) ? ({ const Value t190423[] = {Value(0.0), Value(36.0), ({ const Value t190424[] = {Value(a2_80665), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t190424, uint32_t(3)); })}; call(G.mix3_265, undefined, t190423, uint32_t(3)); }) : ({ const Value t190425[] = {Value(38.0), Value(0.0), ({ const Value t190426[] = {Value(a2_80665), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t190426, uint32_t(3)); })}; call(G.mix3_265, undefined, t190425, uint32_t(3)); }));
}
// grainbins 94761
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80786 = c[0]; Value i_80787 = c[1]; Value T6_80788 = c[2]; 
Value P15_80789 = ({ const Value t190760[] = {K2_80786, T6_80788, made(SHAPE(272), {Value((less(({ const Value t190761 = T6_80788; ({ const Value t190762[] = {Value(1.0)}; invoke(t190761, NM(61), SITE(120578), t190762, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190760, uint32_t(3)); }); Value q2_80790 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_80791 = 0.0;
for (; (e_80791 < 4.0); (e_80791 = (e_80791 + 1.0))) {
{
double a2_80792 = ((-20.0) + (e_80791 * 8.6)); double w_80793 = 7.6; Value h4_80794 = ({ Value t190764 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t190764, e_80791); });
(void)({ const Value t190765 = P15_80789; ({ const Value t190766[] = {Value(a2_80792), Value((-0.5)), Value(w_80793), h4_80794, q2_80790}; invoke(t190765, NM(570), SITE(120579), t190766, uint32_t(5)); }); });
(void)({ const Value t190767 = P15_80789; ({ const Value t190768[] = {({ const Value t190769 = global(NM(122), SITE(120580)); ({ const Value t190770[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13250, "", 2, {Value(a2_80792), h4_80794, Value(w_80793)}, 2))}; invoke(t190769, NM(123), SITE(120581), t190770, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t190767, NM(210), SITE(120582), t190768, uint32_t(3)); }); });
(void)({ const Value t190771 = P15_80789; ({ const Value t190772[] = {listed({listed({Value((a2_80792 - 0.2)), Value((num(h4_80794) - 0.5))}), listed({Value((a2_80792 + (w_80793 * 0.42))), add(h4_80794, Value(2.6))}), listed({Value((a2_80792 + (w_80793 * 0.58))), add(h4_80794, Value(2.6))}), listed({Value(((a2_80792 + w_80793) + 0.2)), Value((num(h4_80794) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t190771, NM(562), SITE(120583), t190772, uint32_t(2)); }); });
}
} }
(void)({ const Value t190773 = P15_80789; ({ const Value t190774[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t190773, NM(476), SITE(120584), t190774, uint32_t(5)); }); });
(void)({ const Value t190775 = P15_80789; ({ const Value t190776[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t190775, NM(210), SITE(120585), t190776, uint32_t(3)); }); });
(void)({ const Value t190777 = P15_80789; ({ const Value t190778[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t190777, NM(133), SITE(120586), t190778, uint32_t(4)); }); });
(void)({ const Value t190779 = P15_80789; ({ const Value t190780[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t190779, NM(476), SITE(120587), t190780, uint32_t(5)); }); });
(void)({ const Value t190781 = P15_80789; ({ const Value t190782[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t190783 = P15_80789; ({ const Value t190784[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t190783, NM(565), SITE(120588), t190784, uint32_t(1)); }); })}; invoke(t190781, NM(562), SITE(120589), t190782, uint32_t(2)); }); });
(void)({ const Value t190785 = K2_80786; ({ const Value t190786[] = {made(SHAPE(1553), {TX(12528), Value((num(get(i_80787, NM(103), SITE(120590))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2080), Value(0.0), Value(1.0)}), Value((num(get(i_80787, NM(493), SITE(120591))) - 1.0)), Value(function(w13251, "", 1, {K2_80786, i_80787}, 2))}; invoke(t190785, NM(1596), SITE(120592), t190786, uint32_t(3)); }); });
return undefined;
}
// newlyweds 95287
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81153 = c[0]; Value q2_81154 = c[1]; Value T6_81155 = c[2]; 
if (less(get(get(K2_81153, NM(501), SITE(121155)), NM(489), SITE(121156)), Value(0.4), 1)) {
return undefined;
}
Value P15_81156 = f477(K2_81153, T6_81155, undefined);
(void)({ const Value t191585[] = {K2_81153, q2_81154, Value((-0.5)), made(SHAPE(1974), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3004, undefined, t191585, uint32_t(4)); });
(void)({ const Value t191586[] = {K2_81153, q2_81154, Value(0.5), made(SHAPE(1975), {Value((-1.0)), TX(12899), TX(12899), TX(840)}), Value(1.0)}; call(G.one7_3004, undefined, t191586, uint32_t(5)); });
(void)({ const Value t191587 = P15_81156; ({ const Value t191588[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t191587, NM(562), SITE(121157), t191588, uint32_t(2)); }); });
(void)({ const Value t191589 = P15_81156; ({ const Value t191590[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t191591 = K2_81153; ({ const Value t191592[] = {({ const Value t191593 = get(K2_81153, NM(207), SITE(121158)); ({ const Value t191594[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t191593, NM(193), SITE(121159), t191594, uint32_t(1)); }); }), Value(0.6)}; invoke(t191591, NM(555), SITE(121160), t191592, uint32_t(2)); }); }), Value(false)}; invoke(t191589, NM(562), SITE(121161), t191590, uint32_t(3)); }); });
(void)({ const Value t191595[] = {K2_81153, q2_81154, Value(2.0), made(SHAPE(1976), {Value((-1.0)), TX(816), TX(816), TX(12900), TX(1076)}), Value(2.0)}; call(G.one7_3004, undefined, t191595, uint32_t(5)); });
{ double e_81157 = 0.0;
for (; (e_81157 < 3.0); (e_81157 = (e_81157 + 1.0))) {
(void)({ const Value t191597[] = {K2_81153, q2_81154, Value(((-2.4) - (e_81157 * 0.9))), made(SHAPE(1912), {Value(1.0), (truthy(e_81157) ? TX(1413) : TX(500)), (truthy(e_81157) ? ({ 0.0; undefined; }) : TX(1075))}), Value((3.0 + e_81157))}; call(G.one7_3004, undefined, t191597, uint32_t(5)); });
} }
if (truthy(({ const Value t191598[] = {K2_81153}; call(G.day7_3003, undefined, t191598, uint32_t(1)); }))) {
{ double e_81158 = 0.0;
for (; (e_81158 < 12.0); (e_81158 = (e_81158 + 1.0))) {
{
Value u_81159 = ({ Value t191600 = get(K2_81153, NM(502), SITE(121162)); f417(t191600, 0.4, e_81158, Value(12.0), undefined); });
(void)({ const Value t191601 = P15_81156; ({ const Value t191602[] = {Value(((-1.4) + (2.8 * num(({ const Value t191603[] = {Value(e_81158), Value(5.0)}; call(G.hash_268, undefined, t191603, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81159)))), Value(0.04), ({ Value t191604 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t191604, double(i32(e_81158) & i32(1.0))); }), Value(false)}; invoke(t191601, NM(349), SITE(121163), t191602, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// chipmunk 95670
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81376 = c[0]; Value q2_81377 = c[1]; Value T6_81378 = c[2]; 
double u_81379 = Jmod((num(get(K2_81376, NM(502), SITE(121494))) * 0.3), 1.0); double a2_81380 = ((-2.0) + (4.0 * num(({ const Value t192173[] = {Value(u_81379), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192173, uint32_t(3)); }))));
Value P15_81381 = f477(K2_81376, T6_81378, undefined); double h4_81382 = (((u_81379 > 0.3) && (u_81379 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81376, NM(502), SITE(121495))) * 20.0)))) : 0.0); double up6_81383 = ((u_81379 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192174 = T6_81378; ({ const Value t192175[] = {({ Value t192176 = get(T6_81378, NM(7), SITE(121496)); add(t192176, Value((a2_81380 * num(get(T6_81378, NM(302), SITE(121497)))))); }), get(T6_81378, NM(8), SITE(121498)), Value(0.16)}; invoke(t192174, NM(239), SITE(121499), t192175, uint32_t(3)); }); });
(void)({ const Value t192177 = P15_81381; ({ const Value t192178[] = {Value(a2_81380), Value(function(w13360, "", 0, {P15_81381, Value(h4_81382), T6_81378, Value(up6_81383)}, 2))}; invoke(t192177, NM(224), SITE(121500), t192178, uint32_t(2)); }); });
return undefined;
}
// bison 95894
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81516 = c[0]; Value q2_81517 = c[1]; Value T6_81518 = c[2]; 
(void)({ const Value t192510[] = {K2_81516, q2_81517, TX(931), Value((5.0 + double(i32((num(({ const Value t192511 = T6_81518; ({ const Value t192512[] = {Value(1.0)}; invoke(t192511, NM(61), SITE(121706), t192512, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2007), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3014, undefined, t192510, uint32_t(6)); });
return undefined;
}
// down 96153
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81713 = c[0]; Value P15_81714 = c[1]; Value t_81715 = c[2]; Value a2_81716 = c[3]; Value top3_81717 = c[4]; Value h4_81718 = c[5]; Value col_81719 = c[6]; Value t192963 = c[7]; if (t192963.undef()) t192963 = Value(1.0); Value on14_81720 = t192963; 
{ double e_81721 = 0.0;
for (; ({ double t192965 = e_81721; less(Value(t192965), lengthOf(t_81715, SITE(122007)), 0); }); (e_81721 = (e_81721 + 1.0))) {
(void)({ const Value t192966[] = {K2_81713, P15_81714, element(t_81715, e_81721), a2_81716, Value((num(top3_81717) - (((e_81721 + 1.0) * num(h4_81718)) * 1.02))), h4_81718, col_81719, on14_81720}; call(G.neonText_2828, undefined, t192966, uint32_t(8)); });
} }
return undefined;
}
// function 96369
Value w13437(const Call& c) { Globals& G = *now_; (void)c;   const double s2_81837 = num(c.fn->held_()[0]);  Value u_81841 = c[0]; 
return listed({Value((s2_81837 * ({ Value t193390 = f13434((num(u_81841) * 56.0)); (num(t193390) - num(({ const Value t193389[] = {Value(11.0), Value(7.0), u_81841}; call(G.mix3_265, undefined, t193389, uint32_t(3)); }))); }))), Value(({ double t193391 = (num(u_81841) * 56.0); (t193391 - (truthy(u_81841) ? 0.0 : 8.0)); }))});
}
// oldtower 96564
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81954 = c[0]; Value i_81955 = c[1]; Value T6_81956 = c[2]; 
Value P15_81957 = ({ const Value t193723[] = {K2_81954, T6_81956}; call(G.kit4_3020, undefined, t193723, uint32_t(2)); }); double H7_81958 = 92.0; Value d_81959 = get(get(K2_81954, NM(207), SITE(122446)), NM(65), SITE(122447)); Value C7_81960 = ({ Value t193725 = G.NEON2_2822; element(t193725, ({ Value t193724 = G.COLS2_2857; element(t193724, Jmod(num(get(i_81955, NM(492), SITE(122448))), 6.0)); })); });
(void)({ const Value t193726 = P15_81957; ({ const Value t193727[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_81958 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t193726, NM(476), SITE(122449), t193727, uint32_t(5)); }); });
(void)({ const Value t193728 = P15_81957; ({ const Value t193729[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_81955, NM(492), SITE(122450))}; invoke(t193728, NM(569), SITE(122451), t193729, uint32_t(9)); }); });
(void)({ const Value t193730 = P15_81957; ({ const Value t193731[] = {Value((-16.0)), Value((H7_81958 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t193730, NM(476), SITE(122452), t193731, uint32_t(5)); }); });
(void)({ const Value t193732[] = {K2_81954, P15_81957, ({ Value t193733 = listed({TX(12983), TX(12984), TX(12985)}); element(t193733, Jmod(num(get(i_81955, NM(492), SITE(122453))), 3.0)); }), Value(0.0), Value((H7_81958 + 1.4)), Value(5.2), C7_81960}; call(G.word2_3027, undefined, t193732, uint32_t(7)); });
(void)({ const Value t193734[] = {K2_81954, P15_81957, listed({listed({listed({Value((-16.0)), Value((H7_81958 + 8.0))}), listed({Value(16.0), Value((H7_81958 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_81958 - 1.0))}), listed({Value(16.0), Value((H7_81958 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_81958 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_81958 - 1.0))})})}), C7_81960, Value(1.8)}; call(G.tube5_2827, undefined, t193734, uint32_t(5)); });
(void)({ const Value t193735[] = {K2_81954, P15_81957, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_81958)}), listed({Value(15.0), Value(H7_81958)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193735, uint32_t(5)); });
(void)({ const Value t193736 = P15_81957; ({ const Value t193737[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t193736, NM(476), SITE(122454), t193737, uint32_t(5)); }); });
{ double e_81961 = 0.0;
for (; (e_81961 < 4.0); (e_81961 = (e_81961 + 1.0))) {
(void)({ const Value t193739[] = {K2_81954, P15_81957, Value((-39.0)), Value((1.6 + (e_81961 * 1.7))), Value(39.0), Value((1.6 + (e_81961 * 1.7))), Value(34.0), (truthy(double(i32(e_81961) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3026, undefined, t193739, uint32_t(9)); });
} }
(void)({ const Value t193740 = P15_81957; ({ const Value t193741[] = {Value(0.0), Value((H7_81958 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t193740, NM(133), SITE(122455), t193741, uint32_t(5)); }); });
if (less(d_81959, Value(0.02), 1)) {
(void)({ const Value t193742 = P15_81957; ({ const Value t193743[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_1157, Value(0.3)}; invoke(t193742, NM(572), SITE(122456), t193743, uint32_t(5)); }); });
}
return undefined;
}
// function 96597
Value w13456(const Call& c) { (void)c;     Value __81983 = c[0]; Value e_81984 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_81984) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_81984) * 1.8))), Value(1.05)})});
}
// hipponight 98143
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82717 = c[0]; Value q2_82718 = c[1]; Value T6_82719 = c[2]; 
(void)({ Value t194928 = ({ const Value t194927[] = {T6_82719, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194927, uint32_t(4)); }); f2981(K2_82717, q2_82718, T6_82719, TX(13045), t194928, 14.0, made(SHAPE(2042), {Value(1.2)})); });
return undefined;
}
// goats 98250
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82808 = c[0]; Value q2_82809 = c[1]; Value T6_82810 = c[2]; 
(void)({ const Value t195209 = K2_82808; ({ const Value t195210[] = {q2_82809, TX(1142), made(SHAPE(1544), {({ const Value t195211[] = {T6_82810, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t195211, uint32_t(4)); }), Value(11.0)})}; invoke(t195209, NM(1570), SITE(123229), t195210, uint32_t(3)); }); });
if (less(({ const Value t195212 = T6_82810; ({ const Value t195213[] = {Value(5.0)}; invoke(t195212, NM(61), SITE(123230), t195213, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195214[] = {K2_82808, ({ const Value t195215[] = {K2_82808, get(q2_82809, NM(495), SITE(123231)), Value((-0.6))}; call(G.day10_3080, undefined, t195215, uint32_t(3)); }), Value(function(w13643, "", 0, {K2_82808, q2_82809}, 2))}; call(G.show_3082, undefined, t195214, uint32_t(3)); });
}
return undefined;
}
// inside6 98566
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82995 = c[0]; Value s2_82996 = c[1]; 
return ({ const Value t195847 = get(K2_82995, NM(207), SITE(123622)); ({ const Value t195848[] = {({ const Value t195849[] = {s2_82996, Value(773.0)}; call(G.hash_268, undefined, t195849, uint32_t(2)); }), ({ const Value t195850[] = {s2_82996, Value(774.0)}; call(G.hash_268, undefined, t195850, uint32_t(2)); })}; invoke(t195847, NM(154), SITE(123623), t195848, uint32_t(2)); }); });
}
// function 99846
Value w13792(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value i_83614 = c.fn->held_()[1];   
return ({ const Value t197870 = get(K2_83613, NM(500), SITE(125014)); ({ const Value t197871[] = {get(i_83614, NM(103), SITE(125015))}; invoke(t197870, NM(42), SITE(125016), t197871, uint32_t(1)); }); });
}
// function 100084
Value w13826(const Call& c) { (void)c;     Value v_83733 = c[0]; 
return Value((num(v_83733) * 0.88));
}
// function 100128
Value w13832(const Call& c) { (void)c;   const double x_83757 = num(c.fn->held_()[0]);  Value __83758 = c[0]; Value k_83759 = c[1]; 
return listed({listed({Value(((x_83757 - 0.46) + (num(k_83759) * 0.23))), Value(0.0)}), listed({Value(((x_83757 - 0.3) + (num(k_83759) * 0.15))), Value(0.66)})});
}
// kinds 100382
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value R6_83863 = c[0]; 
return ({ Value t198563 = G.SETS2_3156; element(t198563, get(R6_83863, NM(1667), SITE(125407))); });
}
// tusam 100890
Value w13942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199220[] = {Value(6.0), ({ const Value t199221[] = {Value(function(w13943, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t199221, uint32_t(1)); })}; call(G.set7_3181, undefined, t199220, uint32_t(2)); });
}
// oilpalm 103286
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85358 = c[0]; 
Value bark2_85359 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85360 = listed({bark2_85359});
{ double i_85362 = 0.0;
for (; (i_85362 < 13.0); (i_85362 = (i_85362 + 1.0))) {
{
double u_85363 = (i_85362 / 12.0); Value a2_85364 = ({ Value t202484 = ({ const Value t202482[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85363)}; call(G.mix3_265, undefined, t202482, uint32_t(3)); }); add(t202484, Value((0.1 * (num(({ const Value t202483[] = {s2_85358, Value(i_85362)}; call(G.hash_268, undefined, t202483, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202485 = m3_85360; ({ const Value t202486[] = {({ const Value t202487[] = {Value(0.0), Value(0.48), a2_85364, Value((0.5 + (0.08 * num(({ const Value t202488[] = {s2_85358, Value(i_85362), Value(2.0)}; call(G.hash_268, undefined, t202488, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85364)))))), Value(0.055), Value(4.0)}; call(G.frond_3188, undefined, t202487, uint32_t(7)); })}; invoke(t202485, NM(2), SITE(127915), t202486, uint32_t(1)); }); });
}
} }
Value g_85361 = ({ const Value t202489[] = {m3_85360}; call(G.many3_3183, undefined, t202489, uint32_t(1)); });
(void)({ const Value t202490 = bark2_85359; set(g_85361, NM(52), t202490, SITE(127916)); t202490; });
(void)({ const double t202491 = 14.0; set(g_85361, NM(56), Value(t202491), SITE(127917)); t202491; });
(void)({ const Value t202492 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85361, NM(57), t202492, SITE(127918)); t202492; });
return g_85361;
}
// brickshrines 104363
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85769 = c[0]; Value i_85770 = c[1]; Value T6_85771 = c[2]; 
const Value t203711 = T6_85771; needObject(t203711); Value r4_85772 = get(t203711, NM(61), SITE(128591)); Value P15_85773 = ({ const Value t203712[] = {K2_85769, T6_85771, Value((less(({ const Value t203713[] = {Value(1.0)}; call(r4_85772, undefined, t203713, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203712, uint32_t(4)); }); double n3_85774 = (3.0 + double(i32((num(({ const Value t203714[] = {Value(2.0)}; call(r4_85772, undefined, t203714, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_85775 = (n3_85774 - 1.0);
for (; (e_85775 >= 0.0); (e_85775 = (e_85775 - 1.0))) {
(void)({ double t203723 = ({ double t203717 = ((e_85775 - ((n3_85774 - 1.0) / 2.0)) * 10.5); (t203717 + (2.0 * num(({ const Value t203716[] = {Value((3.0 + e_85775))}; call(r4_85772, undefined, t203716, uint32_t(1)); })))); }); double t203724 = ((e_85775 == 1.0) ? (13.0 + (4.0 * num(({ const Value t203718[] = {Value(10.0)}; call(r4_85772, undefined, t203718, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t203719[] = {Value((11.0 + e_85775))}; call(r4_85772, undefined, t203719, uint32_t(1)); }))))); Value t203725 = ((e_85775 == 1.0) ? Value((less(({ const Value t203720[] = {Value(12.0)}; call(r4_85772, undefined, t203720, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t203722 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t203722, Jmod(num(({ double t203721 = e_85775; add(Value(t203721), get(i_85770, NM(492), SITE(128592))); })), 5.0)); })); Value t203726 = get(T6_85771, NM(559), SITE(128593)); f3155(K2_85769, P15_85773, t203723, Value(t203724), t203725, t203726, r4_85772, (20.0 + (e_85775 * 3.0)), true); });
} }
if (((less(get(T6_85771, NM(302), SITE(128594)), Value(3.0), 1) && less(get(get(K2_85769, NM(207), SITE(128595)), NM(65), SITE(128596)), Value(0.7), 0)) && less(({ const Value t203727[] = {Value(5.0)}; call(r4_85772, undefined, t203727, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_85776 = ({ Value t203728 = get(i_85770, NM(103), SITE(128597)); add(t203728, Value((num(get(P15_85773, NM(370), SITE(128598))) * 16.0))); });
(void)({ const Value t203729 = K2_85769; ({ const Value t203730[] = {X_85776, Value((num(get(i_85770, NM(493), SITE(128599))) - 1.5)), ({ Obj* t203731 = object(3); copyInto(t203731, ({ const Value t203732 = K2_85769; ({ const Value t203733[] = {get(i_85770, NM(492), SITE(128600))}; invoke(t203732, NM(631), SITE(128601), t203733, uint32_t(1)); }); })); t203731->put(NM(370), Value((-num(get(P15_85773, NM(370), SITE(128602)))))); t203731->put(NM(84), TX(1075)); Value{t203731}; })}; invoke(t203729, NM(505), SITE(128603), t203730, uint32_t(3)); }); });
(void)({ const Value t203734[] = {K2_85769, add(X_85776, Value(3.0)), Value((num(get(i_85770, NM(493), SITE(128604))) - 1.5)), Value(double(i32(num(get(i_85770, NM(492), SITE(128605)))) & i32(7.0)))}; call(G.scoot_3241, undefined, t203734, uint32_t(4)); });
}
}
return undefined;
}
// function 104445
Value w14148(const Call& c) { (void)c;     Value __85837 = c[0]; Value e_85838 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_85838) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_85838) * 2.2))), Value(10.8)})});
}
// tukrank 104924
Value w14186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86178 = c[0]; Value q2_86179 = c[1]; Value T6_86180 = c[2]; 
double n3_86181 = (3.0 + double(i32((num(({ const Value t204914 = T6_86180; ({ const Value t204915[] = {Value(1.0)}; invoke(t204914, NM(61), SITE(129349), t204915, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86182 = 0.0;
for (; (e_86182 < n3_86181); (e_86182 = (e_86182 + 1.0))) {
(void)({ const Value t204917 = K2_86178; ({ const Value t204918[] = {made(SHAPE(2095), {TX(175), ({ const Value t204919[] = {get(K2_86178, NM(500), SITE(129350)), get(q2_86179, NM(103), SITE(129351))}; call(G.tukAt_993, undefined, t204919, uint32_t(2)); }), ({ Value t204920 = get(q2_86179, NM(495), SITE(129352)); add(t204920, Value(e_86182)); }), ({ Value t204921 = get(q2_86179, NM(103), SITE(129353)); add(t204921, Value(((e_86182 - (n3_86181 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t204923 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t204923, Jmod(double(i32(num(({ Value t204922 = get(q2_86179, NM(495), SITE(129354)); add(t204922, Value(e_86182)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86179, NM(493), SITE(129355)), ({ const Value t204924[] = {K2_86178, q2_86179}; call(G.verge3_3278, undefined, t204924, uint32_t(2)); })}; invoke(t204917, NM(1596), SITE(129356), t204918, uint32_t(3)); }); });
} }
(void)({ const Value t204925 = K2_86178; ({ const Value t204926[] = {Value(((num(get(q2_86179, NM(103), SITE(129357))) - (n3_86181 * 2.4)) - 1.0)), get(q2_86179, NM(493), SITE(129358)), ({ Obj* t204927 = object(4); copyInto(t204927, ({ const Value t204928 = K2_86178; ({ const Value t204929[] = {get(q2_86179, NM(495), SITE(129359))}; invoke(t204928, NM(631), SITE(129360), t204929, uint32_t(1)); }); })); t204927->put(NM(361), TX(1320)); t204927->put(NM(801), TX(1497)); t204927->put(NM(370), Value(1.0)); Value{t204927}; })}; invoke(t204925, NM(505), SITE(129361), t204926, uint32_t(3)); }); });
(void)({ const Value t204930 = K2_86178; ({ const Value t204931[] = {Value(((num(get(q2_86179, NM(103), SITE(129362))) - (n3_86181 * 2.4)) - 2.6)), get(q2_86179, NM(493), SITE(129363)), ({ Obj* t204932 = object(3); copyInto(t204932, ({ const Value t204933 = K2_86178; ({ const Value t204934[] = {add(get(q2_86179, NM(495), SITE(129364)), Value(1.0))}; invoke(t204933, NM(631), SITE(129365), t204934, uint32_t(1)); }); })); t204932->put(NM(361), TX(498)); t204932->put(NM(370), Value(1.0)); Value{t204932}; })}; invoke(t204930, NM(505), SITE(129366), t204931, uint32_t(3)); }); });
return undefined;
}
// granaries 105964
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86686 = c[0]; Value i_86687 = c[1]; Value T6_86688 = c[2]; 
const Value t206241 = T6_86688; needObject(t206241); Value r4_86689 = get(t206241, NM(61), SITE(130070)); Value P15_86690 = ({ const Value t206242[] = {K2_86686, T6_86688, ({ const Value t206243[] = {T6_86688}; call(G.flip2_3293, undefined, t206243, uint32_t(1)); })}; call(G.P02_3290, undefined, t206242, uint32_t(3)); }); Value hat3_86691 = ({ const Value t206244 = T6_86688; ({ const Value t206245[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206244, NM(559), SITE(130071), t206245, uint32_t(1)); }); });
{ Box* e_86692 = box(Value(0.0));
for (bool t206246 = false;; t206246 = true) { if (t206246) { e_86692 = box(e_86692->v); (e_86692->v = Value((num(e_86692->v) + 1.0)));
 } if (!less(e_86692->v, Value(4.0), 0)) break;
{
Value Q6_86693 = ({ const Value t206247[] = {K2_86686, ({ const Value t206248 = P15_86690; ({ const Value t206249[] = {Value(((-26.0) + (num(e_86692->v) * 17.0)))}; invoke(t206248, NM(477), SITE(130072), t206249, uint32_t(1)); }); }), ({ const Value t206250 = P15_86690; ({ const Value t206251[] = {Value(0.0)}; invoke(t206250, NM(560), SITE(130073), t206251, uint32_t(1)); }); }), get(T6_86688, NM(302), SITE(130074)), get(T6_86688, NM(49), SITE(130075))}; call(G.pen5_3174, undefined, t206247, uint32_t(5)); });
(void)({ Value t206256 = get(T6_86688, NM(559), SITE(130076)); Value t206257 = Value(function(w14261, "", 1, {r4_86689, Value(reinterpret_cast<uint64_t>(e_86692), 0)}, 2)); double t206258 = (7.0 + (2.0 * num(({ const Value t206252[] = {e_86692->v}; call(r4_86689, undefined, t206252, uint32_t(1)); })))); Value t206259 = add(Value(3.0), ({ const Value t206253[] = {add(e_86692->v, Value(5.0))}; call(r4_86689, undefined, t206253, uint32_t(1)); })); f3227(K2_86686, Q6_86693, t206256, t206257, Value(t206258), t206259, ({ Value t206255 = G.MUD_3307; element(t206255, double(i32((num(({ const Value t206254[] = {add(e_86692->v, Value(10.0))}; call(r4_86689, undefined, t206254, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_86695 = 0.0;
for (; (e_86695 < 8.0); (e_86695 = (e_86695 + 1.0))) {
{
double a2_86696 = ({ double t206262 = ((-30.0) + (e_86695 * 8.4)); (t206262 + (2.0 * num(({ const Value t206261[] = {Value((e_86695 + 20.0))}; call(r4_86689, undefined, t206261, uint32_t(1)); })))); }); double h4_86697 = (2.6 + (1.4 * num(({ const Value t206263[] = {Value((e_86695 + 30.0))}; call(r4_86689, undefined, t206263, uint32_t(1)); })))); double w_86698 = (1.3 + (0.3 * num(({ const Value t206264[] = {Value((e_86695 + 40.0))}; call(r4_86689, undefined, t206264, uint32_t(1)); }))));
(void)({ const Value t206265 = P15_86690; ({ const Value t206266[] = {listed({listed({listed({Value((a2_86696 - (w_86698 * 0.7))), Value(0.0)}), listed({Value((a2_86696 - (w_86698 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_86696 + (w_86698 * 0.7))), Value(0.0)}), listed({Value((a2_86696 + (w_86698 * 0.7))), Value(0.5)})})}), ({ const Value t206267 = T6_86688; ({ const Value t206268[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206267, NM(559), SITE(130077), t206268, uint32_t(1)); }); }), Value(1.6)}; invoke(t206265, NM(210), SITE(130078), t206266, uint32_t(3)); }); });
(void)({ const Value t206269 = P15_86690; ({ const Value t206270[] = {listed({listed({Value((a2_86696 - w_86698)), Value(0.4)}), listed({Value((a2_86696 - (w_86698 * 1.15))), Value((h4_86697 * 0.7)), Value((a2_86696 - (w_86698 * 0.8))), Value(h4_86697)}), listed({Value((a2_86696 + (w_86698 * 0.8))), Value(h4_86697)}), listed({Value((a2_86696 + (w_86698 * 1.15))), Value((h4_86697 * 0.7)), Value((a2_86696 + w_86698)), Value(0.4)})}), ({ const Value t206271 = T6_86688; ({ const Value t206272[] = {({ Value t206274 = G.MUD_3307; element(t206274, double(i32((num(({ const Value t206273[] = {Value((e_86695 + 50.0))}; call(r4_86689, undefined, t206273, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206271, NM(559), SITE(130079), t206272, uint32_t(1)); }); })}; invoke(t206269, NM(747), SITE(130080), t206270, uint32_t(2)); }); });
(void)({ const Value t206275 = P15_86690; ({ const Value t206276[] = {listed({listed({Value((a2_86696 - (w_86698 * 1.3))), Value((h4_86697 - 0.3))}), listed({Value(a2_86696), Value((h4_86697 + 2.1))}), listed({Value((a2_86696 + (w_86698 * 1.3))), Value((h4_86697 - 0.3))})}), hat3_86691}; invoke(t206275, NM(562), SITE(130081), t206276, uint32_t(2)); }); });
(void)({ const Value t206277 = P15_86690; ({ const Value t206278[] = {Value((a2_86696 - 0.25)), Value((h4_86697 * 0.6)), Value(0.5), Value(0.5), ({ const Value t206279[] = {K2_86686, Value(0.5)}; call(G.shade8_3292, undefined, t206279, uint32_t(2)); })}; invoke(t206277, NM(476), SITE(130082), t206278, uint32_t(5)); }); });
}
} }
(void)({ Value t206281 = ({ Value t206280 = get(i_86687, NM(103), SITE(130083)); add(t206280, Value((num(get(P15_86690, NM(370), SITE(130084))) * 36.0))); }); Value t206282 = add(get(i_86687, NM(493), SITE(130085)), Value(1.0)); double t206283 = double(i32(num(get(i_86687, NM(492), SITE(130086)))) & i32(7.0)); f2980(K2_86686, TX(512), t206281, t206282, Value(8.0), Value(t206283), get(T6_86688, NM(559), SITE(130087)), undefined, undefined); });
(void)({ const Value t206284[] = {K2_86686, ({ const Value t206285[] = {K2_86686, get(i_86687, NM(492), SITE(130088))}; call(G.day10_3080, undefined, t206285, uint32_t(2)); }), Value(function(w14262, "", 0, {K2_86686, i_86687}, 2))}; call(G.show_3082, undefined, t206284, uint32_t(3)); });
return undefined;
}
// berghouse 106174
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86834 = c[0]; Value i_86835 = c[1]; Value T6_86836 = c[2]; 
Value P15_86837 = ({ const Value t206776[] = {K2_86834, T6_86836, ({ const Value t206777[] = {T6_86836}; call(G.flip2_3293, undefined, t206777, uint32_t(1)); })}; call(G.P02_3290, undefined, t206776, uint32_t(3)); }); const Value t206778 = T6_86836; needObject(t206778); Value r4_86838 = get(t206778, NM(61), SITE(130404)); Value st6_86839 = ({ const Value t206779 = T6_86836; ({ const Value t206780[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t206779, NM(559), SITE(130405), t206780, uint32_t(1)); }); }); Value roof6_86840 = ({ const Value t206781 = T6_86836; ({ const Value t206782[] = {({ Value t206784 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t206784, double(i32((num(({ const Value t206783[] = {Value(2.0)}; call(r4_86838, undefined, t206783, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206781, NM(559), SITE(130406), t206782, uint32_t(1)); }); });
(void)({ const Value t206785 = P15_86837; ({ const Value t206786[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_86839}; invoke(t206785, NM(476), SITE(130407), t206786, uint32_t(5)); }); });
(void)({ const Value t206787 = P15_86837; ({ const Value t206788[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_86840}; invoke(t206787, NM(562), SITE(130408), t206788, uint32_t(2)); }); });
for (Walk t206789(listed({Value((-7.5)), Value(7.5)})); t206789.next();) { Value a2_86841 = t206789.now();
{
(void)({ const Value t206790 = P15_86837; ({ const Value t206791[] = {listed({listed({Value((num(a2_86841) - 3.0)), Value(0.0)}), listed({Value((num(a2_86841) - 3.0)), Value(3.6)}), listed({a2_86841, Value(6.6)}), listed({add(a2_86841, Value(3.0)), Value(3.6)}), listed({add(a2_86841, Value(3.0)), Value(0.0)})}), st6_86839}; invoke(t206790, NM(562), SITE(130409), t206791, uint32_t(2)); }); });
(void)({ const Value t206792 = P15_86837; ({ const Value t206793[] = {listed({listed({listed({Value((num(a2_86841) - 3.5)), Value(3.2)}), listed({a2_86841, Value(6.9)}), listed({add(a2_86841, Value(3.5)), Value(3.2)})})}), roof6_86840, Value(Jmax(1.4, (0.4 * num(get(T6_86836, NM(302), SITE(130410))))))}; invoke(t206792, NM(210), SITE(130411), t206793, uint32_t(3)); }); });
(void)({ const Value t206794 = P15_86837; ({ const Value t206795[] = {Value((num(a2_86841) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t206796[] = {K2_86834, ({ const Value t206797[] = {add(a2_86841, Value(20.0))}; call(r4_86838, undefined, t206797, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206796, uint32_t(2)); })}; invoke(t206794, NM(476), SITE(130412), t206795, uint32_t(5)); }); });
}
}
(void)({ const Value t206798 = P15_86837; ({ const Value t206799[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_86840}; invoke(t206798, NM(562), SITE(130413), t206799, uint32_t(2)); }); });
(void)({ const Value t206800 = P15_86837; ({ const Value t206801[] = {({ const Value t206802 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t206803[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t206802, NM(16), SITE(130414), t206803, uint32_t(1)); }); }), ({ const Value t206804 = T6_86836; ({ const Value t206805[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t206804, NM(559), SITE(130415), t206805, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86836, NM(302), SITE(130416))))))}; invoke(t206800, NM(210), SITE(130417), t206801, uint32_t(3)); }); });
(void)({ const Value t206806 = P15_86837; ({ const Value t206807[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t206808 = T6_86836; ({ const Value t206809[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t206808, NM(559), SITE(130418), t206809, uint32_t(1)); }); })}; invoke(t206806, NM(476), SITE(130419), t206807, uint32_t(5)); }); });
(void)({ const Value t206810 = P15_86837; ({ const Value t206811[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t206812[] = {K2_86834, ({ const Value t206813[] = {Value(5.0)}; call(r4_86838, undefined, t206813, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206812, uint32_t(2)); })}; invoke(t206810, NM(476), SITE(130420), t206811, uint32_t(5)); }); });
(void)({ const Value t206814 = P15_86837; ({ const Value t206815[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_86839}; invoke(t206814, NM(476), SITE(130421), t206815, uint32_t(5)); }); });
(void)({ const Value t206816[] = {K2_86834, P15_86837, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3093, undefined, t206816, uint32_t(6)); });
for (Walk t206817(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t206817.next();) { Value a2_86843 = t206817.now();
(void)({ Value t206820 = ({ Value t206818 = get(i_86835, NM(103), SITE(130422)); add(t206818, Value((num(get(P15_86837, NM(370), SITE(130423))) * num(a2_86843)))); }); Value t206821 = add(get(i_86835, NM(493), SITE(130424)), Value(1.0)); double t206822 = (12.0 + (3.0 * num(({ const Value t206819[] = {add(a2_86843, Value(60.0))}; call(r4_86838, undefined, t206819, uint32_t(1)); })))); double t206823 = double(i32(num(a2_86843)) & i32(7.0)); f2980(K2_86834, TX(13083), t206820, t206821, Value(t206822), Value(t206823), get(T6_86836, NM(559), SITE(130425)), undefined, undefined); });
}
if (less(get(get(K2_86834, NM(207), SITE(130426)), NM(65), SITE(130427)), Value(0.01), 1)) {
(void)({ const Value t206824[] = {K2_86834, P15_86837, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206824, uint32_t(6)); });
}
return undefined;
}
// function 106557
Value w14341(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87183 = c.fn->held_()[0]; const Value b_87184 = c.fn->held_()[1]; const Value most2_87185 = c.fn->held_()[2];  Value d_87186 = c[0]; 
return ({ const Value t207535[] = {a2_87183, b_87184, Value((num(({ const Value t207536[] = {d_87186}; call(G.capeGreen_3344, undefined, t207536, uint32_t(1)); })) * num(most2_87185)))}; call(G.rgb8_3325, undefined, t207535, uint32_t(3)); });
}
// soup 107845
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87266 = c[0]; 
const Value t207640 = S44_87266; needObject(t207640); Value P15_87267 = get(t207640, NM(876), SITE(130927)); Value mat5_87268 = get(t207640, NM(559), SITE(130928)); Value K2_87269 = get(t207640, NM(1195), SITE(130929));
(void)({ const Value t207641[] = {S44_87266, Value((-1.2)), ({ const Value t207642 = S44_87266; ({ const Value t207643[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207642, NM(1128), SITE(130930), t207643, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7677, undefined, t207641, uint32_t(4)); });
(void)({ const Value t207644[] = {S44_87266, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3361, undefined, t207644, uint32_t(4)); });
(void)({ const Value t207645 = P15_87267; ({ const Value t207646[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t207647 = K2_87269; ({ const Value t207648[] = {({ const Value t207649 = K2_87269; ({ const Value t207650[] = {({ const Value t207651 = get(K2_87269, NM(207), SITE(130931)); ({ const Value t207652[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t207651, NM(193), SITE(130932), t207652, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207653 = (0.7 * num(get(S44_87266, NM(66), SITE(130933)))); (t207653 * num(get(S44_87266, NM(143), SITE(130934)))); }))}; invoke(t207649, NM(556), SITE(130935), t207650, uint32_t(3)); }); }), Value(0.7)}; invoke(t207647, NM(555), SITE(130936), t207648, uint32_t(2)); }); })}; invoke(t207645, NM(476), SITE(130937), t207646, uint32_t(5)); }); });
(void)({ const Value t207654 = P15_87267; ({ const Value t207655[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t207656[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87268, undefined, t207656, uint32_t(1)); })}; invoke(t207654, NM(562), SITE(130938), t207655, uint32_t(2)); }); });
(void)({ const Value t207657 = S44_87266; ({ const Value t207658[] = {Value(function(w14394, "", 0, {S44_87266}, 2))}; invoke(t207657, NM(233), SITE(130939), t207658, uint32_t(1)); }); });
(void)f3050(S44_87266, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t207659 = S44_87266; ({ const Value t207660[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t207659, NM(1664), SITE(130940), t207660, uint32_t(3)); }); });
return undefined;
}
// function 108126
Value w14432(const Call& c) { (void)c;     Value e_87386 = c[0]; 
return Value(!equal(e_87386, TX(13218)));
}
// vn 108354
Value w14476(const Call& c) { (void)c;     Value k_87580 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87580, TX(2100)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87580, TX(13265)) || equal(k_87580, TX(622))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87580, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// function 109091
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value k_87605 = c[0]; 
return listed({k_87605, ({ const Value t208444 = G.TOWNS3_3405; const Value t208445 = element(t208444, ({ const Value t208446[] = {TX(509), k_87605}; call(G.peopleOf_986, undefined, t208446, uint32_t(2)); })); ({ const Value t208447[] = {k_87605}; call(t208445, t208444, t208447, uint32_t(1)); }); })});
}
// palmetto 109295
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87723 = c[0]; 
Value m3_87724 = Value(array());
{ double i_87725 = 0.0;
for (; (i_87725 < 6.0); (i_87725 = (i_87725 + 1.0))) {
{
Value a2_87726 = ({ Value t208656 = ({ const Value t208654[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_87725 / 5.0))}; call(G.mix3_265, undefined, t208654, uint32_t(3)); }); add(t208656, Value((0.2 * (num(({ const Value t208655[] = {s2_87723, Value(i_87725)}; call(G.hash_268, undefined, t208655, uint32_t(2)); })) - 0.5)))); }); double L5_87727 = (0.5 + (0.24 * num(({ const Value t208657[] = {s2_87723, Value(i_87725), Value(2.0)}; call(G.hash_268, undefined, t208657, uint32_t(3)); })))); double x_87728 = ((std::cos(num(a2_87726)) * L5_87727) * 0.9); double y_87729 = (std::sin(num(a2_87726)) * L5_87727); Value fan2_87730 = listed({listed({Value((x_87728 * 0.9)), Value((y_87729 * 0.9))})});
(void)({ const Value t208658 = m3_87724; ({ const Value t208659[] = {({ const Value t208660[] = {Value(0.0), Value(0.0), Value(x_87728), Value(y_87729), Value(0.012), Value(0.008)}; call(G.stick3_3184, undefined, t208660, uint32_t(6)); })}; invoke(t208658, NM(2), SITE(131494), t208659, uint32_t(1)); }); });
{ double e_87731 = 0.0;
for (; (e_87731 <= 8.0); (e_87731 = (e_87731 + 1.0))) {
{
Value b_87732 = add(a2_87726, Value(((e_87731 - 4.0) * 0.32))); double r4_87733 = (truthy(double(i32(e_87731) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t208662 = fan2_87730; ({ const Value t208663[] = {listed({Value((x_87728 + (std::cos(num(b_87732)) * r4_87733))), Value(Jmax(0.01, (y_87729 + ((std::sin(num(b_87732)) * r4_87733) * 0.9))))})}; invoke(t208662, NM(2), SITE(131495), t208663, uint32_t(1)); }); });
}
} }
(void)({ const Value t208664 = m3_87724; ({ const Value t208665[] = {fan2_87730}; invoke(t208664, NM(2), SITE(131496), t208665, uint32_t(1)); }); });
}
} }
return ({ const Value t208666[] = {m3_87724}; call(G.many3_3183, undefined, t208666, uint32_t(1)); });
}
// caneman 110987
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88717 = c[0]; Value q2_88718 = c[1]; Value T6_88719 = c[2]; 
(void)({ const Value t211731 = K2_88717; ({ const Value t211732[] = {get(q2_88718, NM(103), SITE(133354)), get(q2_88718, NM(493), SITE(133355)), ({ Obj* t211733 = object(5); copyInto(t211733, ({ const Value t211734 = K2_88717; ({ const Value t211735[] = {get(q2_88718, NM(495), SITE(133356))}; invoke(t211734, NM(631), SITE(133357), t211735, uint32_t(1)); }); })); t211733->put(NM(361), TX(1320)); t211733->put(NM(801), TX(178)); t211733->put(NM(297), Value(2.0)); t211733->put(NM(469), TX(13093)); Value{t211733}; })}; invoke(t211731, NM(505), SITE(133358), t211732, uint32_t(3)); }); });
Value P15_88720 = ({ const Value t211736[] = {K2_88717, T6_88719}; call(G.small6_3422, undefined, t211736, uint32_t(2)); });
(void)({ const Value t211737 = P15_88720; ({ const Value t211738[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_88719, NM(190), SITE(133359)), Value(0.9)}; invoke(t211737, NM(210), SITE(133360), t211738, uint32_t(3)); }); });
(void)({ const Value t211739 = P15_88720; ({ const Value t211740[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t211741 = T6_88719; ({ const Value t211742[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t211741, NM(204), SITE(133361), t211742, uint32_t(1)); }); })}; invoke(t211739, NM(476), SITE(133362), t211740, uint32_t(5)); }); });
return undefined;
}
// gatorfloat 111033
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88756 = c[0]; Value q2_88757 = c[1]; Value T6_88758 = c[2]; 
Value lev_88759 = (truthy(get(({ Value t211826 = get(K2_88756, NM(646), SITE(133421)); element(t211826, get(K2_88756, NM(647), SITE(133422))); }), NM(3326), SITE(133423))) ? ({ const Value t211825[] = {K2_88756, get(q2_88757, NM(103), SITE(133420))}; call(G.lev__3460, undefined, t211825, uint32_t(2)); }) : Value(0.0)); Value z_88760 = get(q2_88757, NM(493), SITE(133424)); double m3_88761 = ({ Value t211827 = get(K2_88756, NM(116), SITE(133425)); (num(t211827) / num(add(z_88760, get(K2_88756, NM(587), SITE(133426))))); }); Value y_88762 = add(lev_88759, Value((0.05 * std::sin((num(get(K2_88756, NM(502), SITE(133427))) * 1.2))))); Value P15_88763 = ({ const Value t211828[] = {K2_88756, ({ const Value t211829 = K2_88756; ({ const Value t211830[] = {({ Value t211831 = get(q2_88757, NM(103), SITE(133428)); add(t211831, Value((2.0 * std::sin((num(get(K2_88756, NM(502), SITE(133429))) * 0.07))))); }), z_88760}; invoke(t211829, NM(592), SITE(133430), t211830, uint32_t(2)); }); }), ({ const Value t211832 = K2_88756; ({ const Value t211833[] = {y_88762, z_88760}; invoke(t211832, NM(593), SITE(133431), t211833, uint32_t(2)); }); }), Value((m3_88761 * 1.15)), get(T6_88758, NM(190), SITE(133432))}; call(G.pen5_3174, undefined, t211828, uint32_t(5)); }); Value pink_88764 = ({ const Value t211834 = T6_88758; ({ const Value t211835[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t211834, NM(204), SITE(133433), t211835, uint32_t(1)); }); });
(void)({ const Value t211836 = P15_88763; ({ const Value t211837[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_88764}; invoke(t211836, NM(747), SITE(133434), t211837, uint32_t(2)); }); });
(void)({ const Value t211838 = P15_88763; ({ const Value t211839[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t211840 = T6_88758; ({ const Value t211841[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t211840, NM(204), SITE(133435), t211841, uint32_t(1)); }); }), Value(false)}; invoke(t211838, NM(562), SITE(133436), t211839, uint32_t(3)); }); });
(void)({ const Value t211842 = P15_88763; ({ const Value t211843[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t211844 = K2_88756; ({ const Value t211845[] = {G.BLACK15_3412}; invoke(t211844, NM(555), SITE(133437), t211845, uint32_t(1)); }); }), Value(false)}; invoke(t211842, NM(349), SITE(133438), t211843, uint32_t(5)); }); });
(void)({ const Value t211846 = K2_88756; ({ const Value t211847[] = {TX(1450), Value((num(({ Value t211848 = get(q2_88757, NM(103), SITE(133439)); add(t211848, Value((2.0 * std::sin((num(get(K2_88756, NM(502), SITE(133440))) * 0.07))))); })) - 0.3)), z_88760, made(SHAPE(2125), {({ const Value t211849 = P15_88763; ({ const Value t211850[] = {Value(0.66)}; invoke(t211849, NM(560), SITE(133441), t211850, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t211846, NM(1152), SITE(133442), t211847, uint32_t(4)); }); });
return undefined;
}
// tortoise 111058
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88780 = c[0]; Value q2_88781 = c[1]; Value T6_88782 = c[2]; 
const Value t211910 = listOf(({ const Value t211909[] = {get(K2_88780, NM(502), SITE(133479)), Value(0.06), Value(3.0)}; call(G.turn_3453, undefined, t211909, uint32_t(3)); })); Value at19_88783 = element(t211910, 0.0); Value dir_88784 = element(t211910, 1.0);
(void)({ const Value t211911 = K2_88780; ({ const Value t211912[] = {TX(1473), add(get(q2_88781, NM(103), SITE(133480)), at19_88783), get(q2_88781, NM(493), SITE(133481)), made(SHAPE(2124), {dir_88784, TX(749), Value(1.7)})}; invoke(t211911, NM(1152), SITE(133482), t211912, uint32_t(4)); }); });
return undefined;
}
// stadiumbowl 112332
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89178 = c[0]; Value i_89179 = c[1]; Value T6_89180 = c[2]; 
Value P15_89181 = ({ const Value t212917[] = {K2_89178, i_89179, T6_89180}; call(G.PT3_3485, undefined, t212917, uint32_t(3)); }); const Value t212918 = T6_89180; needObject(t212918); Value r4_89182 = get(t212918, NM(61), SITE(134078)); Value mat5_89183 = get(T6_89180, NM(559), SITE(134079)); double W9_89184 = 64.0; Value w_89185 = ({ const Value t212919[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89183, undefined, t212919, uint32_t(1)); }); Value gl_89186 = ({ const Value t212920 = K2_89178; ({ const Value t212921[] = {({ const Value t212922 = K2_89178; ({ const Value t212923[] = {({ const Value t212924 = get(K2_89178, NM(207), SITE(134080)); ({ const Value t212925[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t212924, NM(193), SITE(134081), t212925, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89178, NM(207), SITE(134082)), NM(65), SITE(134083)))))}; invoke(t212922, NM(556), SITE(134084), t212923, uint32_t(3)); }); })}; invoke(t212920, NM(555), SITE(134085), t212921, uint32_t(1)); }); });
(void)({ const Value t212926 = P15_89181; ({ const Value t212927[] = {listed({listed({Value((-W9_89184)), Value(0.0)}), listed({Value(((-W9_89184) - 3.0)), Value(14.0)}), listed({Value(((-W9_89184) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89184 - 4.0)), Value(24.0), Value((W9_89184 + 3.0)), Value(14.0)}), listed({Value(W9_89184), Value(0.0)})}), w_89185}; invoke(t212926, NM(747), SITE(134086), t212927, uint32_t(2)); }); });
(void)({ const Value t212928 = P15_89181; ({ const Value t212929[] = {listed({listed({Value(((-W9_89184) + 5.0)), Value(3.0)}), listed({Value(((-W9_89184) + 3.0)), Value(14.0)}), listed({Value(((-W9_89184) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89184 - 8.0)), Value(20.0), Value((W9_89184 - 3.0)), Value(14.0)}), listed({Value((W9_89184 - 5.0)), Value(3.0)})}), gl_89186}; invoke(t212928, NM(747), SITE(134087), t212929, uint32_t(2)); }); });
(void)({ const Value t212930 = P15_89181; ({ const Value t212931[] = {({ const Value t212932 = global(NM(122), SITE(134088)); ({ const Value t212933[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14747, "", 2, {Value(W9_89184)}, 2))}; invoke(t212932, NM(123), SITE(134089), t212933, uint32_t(2)); }); }), w_89185, Value(Jmax(1.4, (1.0 * num(get(P15_89181, NM(302), SITE(134090))))))}; invoke(t212930, NM(210), SITE(134091), t212931, uint32_t(3)); }); });
(void)({ const Value t212934 = P15_89181; ({ const Value t212935[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t212936[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89183, undefined, t212936, uint32_t(1)); })}; invoke(t212934, NM(476), SITE(134092), t212935, uint32_t(5)); }); });
Value on14_89187 = ({ Value t212938 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t212938, Jmod(std::floor(num(({ double t212937 = (num(get(K2_89178, NM(502), SITE(134093))) / 6.0); add(Value(t212937), get(i_89179, NM(492), SITE(134094))); }))), 3.0)); });
(void)({ const Value t212939 = P15_89181; ({ const Value t212940[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t212941 = K2_89178; ({ const Value t212942[] = {({ const Value t212943 = K2_89178; ({ const Value t212944[] = {({ const Value t212945 = get(K2_89178, NM(207), SITE(134095)); ({ const Value t212946[] = {on14_89187}; invoke(t212945, NM(193), SITE(134096), t212946, uint32_t(1)); }); }), on14_89187, get(get(K2_89178, NM(207), SITE(134097)), NM(65), SITE(134098))}; invoke(t212943, NM(556), SITE(134099), t212944, uint32_t(3)); }); })}; invoke(t212941, NM(555), SITE(134100), t212942, uint32_t(1)); }); }), Value(false)}; invoke(t212939, NM(476), SITE(134101), t212940, uint32_t(6)); }); });
(void)({ const Value t212947 = P15_89181; ({ const Value t212948[] = {({ Value t212950 = listed({TX(13454), TX(13455), TX(13456)}); element(t212950, Jmod(std::floor(num(({ double t212949 = (num(get(K2_89178, NM(502), SITE(134102))) / 6.0); add(Value(t212949), get(i_89179, NM(492), SITE(134103))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t212951 = K2_89178; ({ const Value t212952[] = {G.WHITE18_3476, Value(0.95)}; invoke(t212951, NM(555), SITE(134104), t212952, uint32_t(2)); }); })}; invoke(t212947, NM(39), SITE(134105), t212948, uint32_t(5)); }); });
(void)({ const Value t212953[] = {K2_89178, P15_89181, i_89179, Value(((-W9_89184) - 8.0)), Value((W9_89184 + 8.0)), mat5_89183}; call(G.quay2_3490, undefined, t212953, uint32_t(6)); });
(void)({ const Value t212954 = P15_89181; ({ const Value t212955[] = {Value(((-W9_89184) - 8.0)), Value(0.0), Value(((W9_89184 * 2.0) + 16.0)), Value(1.0), ({ const Value t212956[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89183, undefined, t212956, uint32_t(1)); })}; invoke(t212954, NM(476), SITE(134106), t212955, uint32_t(5)); }); });
for (Walk t212957(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t212957.next();) { Value x_89192 = t212957.now();
(void)({ double t212960 = (9.0 + (3.0 * num(({ const Value t212958[] = {add(x_89192, Value(90.0))}; call(r4_89182, undefined, t212958, uint32_t(1)); })))); double t212961 = double(i32(num(add(get(i_89179, NM(492), SITE(134107)), x_89192))) & i32(1023.0)); f3284(K2_89178, P15_89181, x_89192, Value(t212960), Value(t212961), ({ const Value t212959[] = {G.LEAF2_3480}; call(mat5_89183, undefined, t212959, uint32_t(1)); }), TX(2240)); });
}
double n3_89188 = ((less(get(get(K2_89178, NM(268), SITE(134108)), NM(174), SITE(134109)), Value(16.0), 1) && less(get(get(K2_89178, NM(268), SITE(134110)), NM(174), SITE(134111)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89193 = 0.0;
for (; (e_89193 < n3_89188); (e_89193 = (e_89193 + 1.0))) {
{
Value X_89194 = ({ Value t212964 = get(i_89179, NM(103), SITE(134112)); add(t212964, Value(((num(({ const Value t212963[] = {Value((20.0 + e_89193))}; call(r4_89182, undefined, t212963, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89195 = (num(get(i_89179, NM(493), SITE(134113))) - 1.0);
(void)({ const Value t212965 = get(K2_89178, NM(186), SITE(134114)); invoke(t212965, NM(35), SITE(134115), nullptr, uint32_t(0)); });
(void)({ const Value t212966 = get(K2_89178, NM(186), SITE(134116)); ({ const Value t212967[] = {Value(0.0), Value(({ double t212975 = ({ Value t212974 = ({ const Value t212968 = P15_89181; ({ const Value t212969[] = {Value(0.0)}; invoke(t212968, NM(560), SITE(134117), t212969, uint32_t(1)); }); }); (num(t212974) - num(({ const Value t212970 = K2_89178; ({ const Value t212971[] = {({ const Value t212972 = get(K2_89178, NM(104), SITE(134118)); ({ const Value t212973[] = {X_89194, Value(z_89195)}; invoke(t212972, NM(81), SITE(134119), t212973, uint32_t(2)); }); }), Value(z_89195)}; invoke(t212970, NM(593), SITE(134120), t212971, uint32_t(2)); }); }))); }); (t212975 + Jmod(e_89193, 3.0)); }))}; invoke(t212966, NM(187), SITE(134121), t212967, uint32_t(2)); }); });
(void)({ const Value t212976[] = {K2_89178, X_89194, Value(z_89195), ({ Value t212977 = get(i_89179, NM(492), SITE(134122)); add(t212977, Value(e_89193)); }), Value((less(({ const Value t212978[] = {Value((40.0 + e_89193))}; call(r4_89182, undefined, t212978, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t212979[] = {({ Value t212981 = get(K2_89178, NM(502), SITE(134123)); add(t212981, Value((30.0 * num(({ const Value t212980[] = {Value((60.0 + e_89193))}; call(r4_89182, undefined, t212980, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3453, undefined, t212979, uint32_t(3)); }), 0.0)}; call(G.walk2_3427, undefined, t212976, uint32_t(6)); });
(void)({ const Value t212982 = get(K2_89178, NM(186), SITE(134124)); invoke(t212982, NM(40), SITE(134125), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89178, NM(207), SITE(134126)), NM(65), SITE(134127)), Value(0.01), 1)) {
(void)({ const Value t212983[] = {K2_89178, ({ const Value t212984 = P15_89181; ({ const Value t212985[] = {Value((-11.0))}; invoke(t212984, NM(477), SITE(134128), t212985, uint32_t(1)); }); }), ({ const Value t212986 = P15_89181; ({ const Value t212987[] = {Value(14.0)}; invoke(t212986, NM(560), SITE(134129), t212987, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89181, NM(302), SITE(134130))))), on14_89187, Value((0.35 * num(get(get(K2_89178, NM(207), SITE(134131)), NM(65), SITE(134132)))))}; call(G.glow3_3175, undefined, t212983, uint32_t(6)); });
}
return undefined;
}
// function 112842
Value w14790(const Call& c) { (void)c;     Value __89528 = c[0]; Value k_89529 = c[1]; 
return listed({Value(((-7.6) + (num(k_89529) * 0.66))), Value((truthy(double(i32(num(k_89529)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 112874
Value w14795(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89556 = c[0]; Value e_89557 = c[1]; 
return listed({listed({f14793((num(e_89557) * 5.0), H7_89551), Value((num(e_89557) * 5.0))}), listed({Value((-num(f14793(((num(e_89557) * 5.0) + 5.0), H7_89551)))), Value(((num(e_89557) * 5.0) + 5.0))})});
}
// son 113520
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90032 = c[0]; Value q2_90033 = c[1]; Value T6_90034 = c[2]; 
Value P15_90035 = ({ const Value t215721[] = {K2_90032, T6_90034}; call(G.S02_3526, undefined, t215721, uint32_t(2)); }); Value f3_90036 = get(T6_90034, NM(204), SITE(135583)); double w_90037 = (num(get(K2_90032, NM(502), SITE(135584))) * 3.4);
{ double e_90038 = 0.0;
for (; (e_90038 < 2.0); (e_90038 = (e_90038 + 1.0))) {
{
(void)({ const Value t215723 = P15_90035; ({ const Value t215724[] = {listed({listed({Value((0.5 + (e_90038 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90038 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90038 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90038 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90038 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90038 * 0.5))), Value(0.0)})}), ({ const Value t215725[] = {(truthy(e_90038) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90036, undefined, t215725, uint32_t(1)); })}; invoke(t215723, NM(747), SITE(135585), t215724, uint32_t(2)); }); });
(void)({ const Value t215726 = P15_90035; ({ const Value t215727[] = {Value((0.42 + (e_90038 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t215728[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90036, undefined, t215728, uint32_t(1)); }), Value(false)}; invoke(t215726, NM(476), SITE(135586), t215727, uint32_t(6)); }); });
}
} }
(void)({ const Value t215729 = K2_90032; ({ const Value t215730[] = {get(q2_90033, NM(103), SITE(135587)), get(q2_90033, NM(493), SITE(135588)), ({ Obj* t215731 = object(5); copyInto(t215731, ({ const Value t215732 = K2_90032; ({ const Value t215733[] = {get(q2_90033, NM(495), SITE(135589))}; invoke(t215732, NM(631), SITE(135590), t215733, uint32_t(1)); }); })); t215731->put(NM(361), TX(1076)); t215731->put(NM(370), Value(1.0)); t215731->put(NM(297), Value(1.0)); t215731->put(NM(469), TX(13485)); Value{t215731}; })}; invoke(t215729, NM(505), SITE(135591), t215730, uint32_t(3)); }); });
(void)({ const Value t215734 = K2_90032; ({ const Value t215735[] = {add(get(q2_90033, NM(103), SITE(135592)), Value(2.4)), get(q2_90033, NM(493), SITE(135593)), ({ Obj* t215736 = object(5); copyInto(t215736, ({ const Value t215737 = K2_90032; ({ const Value t215738[] = {add(get(q2_90033, NM(495), SITE(135594)), Value(1.0))}; invoke(t215737, NM(631), SITE(135595), t215738, uint32_t(1)); }); })); t215736->put(NM(370), Value(1.0)); t215736->put(NM(361), TX(500)); t215736->put(NM(297), Value(1.0)); t215736->put(NM(469), TX(12506)); Value{t215736}; })}; invoke(t215734, NM(505), SITE(135596), t215735, uint32_t(3)); }); });
(void)({ const Value t215739 = P15_90035; ({ const Value t215740[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90037))))})})}), ({ const Value t215741[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90036, undefined, t215741, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90034, NM(302), SITE(135597))))))}; invoke(t215739, NM(210), SITE(135598), t215740, uint32_t(3)); }); });
(void)({ const Value t215742 = P15_90035; ({ const Value t215743[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t215744[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90036, undefined, t215744, uint32_t(1)); })}; invoke(t215742, NM(562), SITE(135599), t215743, uint32_t(2)); }); });
(void)({ const Value t215745 = K2_90032; ({ const Value t215746[] = {add(get(q2_90033, NM(103), SITE(135600)), Value(4.4)), get(q2_90033, NM(493), SITE(135601)), ({ Obj* t215747 = object(2); copyInto(t215747, ({ const Value t215748 = K2_90032; ({ const Value t215749[] = {add(get(q2_90033, NM(495), SITE(135602)), Value(2.0))}; invoke(t215748, NM(631), SITE(135603), t215749, uint32_t(1)); }); })); t215747->put(NM(370), Value((-1.0))); Value{t215747}; })}; invoke(t215745, NM(505), SITE(135604), t215746, uint32_t(3)); }); });
(void)({ const Value t215750 = P15_90035; ({ const Value t215751[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t215752[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90036, undefined, t215752, uint32_t(1)); })}; invoke(t215750, NM(747), SITE(135605), t215751, uint32_t(2)); }); });
(void)({ const Value t215753 = P15_90035; ({ const Value t215754[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t215755[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90036, undefined, t215755, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90034, NM(302), SITE(135606))))))}; invoke(t215753, NM(210), SITE(135607), t215754, uint32_t(3)); }); });
for (Walk t215756(listed({Value((-1.0)), Value(1.0)})); t215756.next();) { Value d_90039 = t215756.now();
(void)({ const Value t215757 = K2_90032; ({ const Value t215758[] = {Value((({ double t215759 = (num(get(q2_90033, NM(103), SITE(135608))) - 3.0); (t215759 + (num(d_90039) * 0.42)); }) + (0.16 * std::sin((w_90037 * 0.5))))), get(q2_90033, NM(493), SITE(135609)), ({ Obj* t215760 = object(3); copyInto(t215760, ({ const Value t215761 = K2_90032; ({ const Value t215762[] = {add(add(get(q2_90033, NM(495), SITE(135610)), Value(5.0)), d_90039)}; invoke(t215761, NM(631), SITE(135611), t215762, uint32_t(1)); }); })); t215760->put(NM(370), ((std::sin((w_90037 * 0.25)) > 0.0) ? Value((-num(d_90039))) : d_90039)); t215760->put(NM(361), ((std::sin(num(add(Value((w_90037 * 0.5)), d_90039))) > 0.0) ? TX(1413) : TX(500))); Value{t215760}; })}; invoke(t215757, NM(505), SITE(135612), t215758, uint32_t(3)); }); });
}
return undefined;
}
// warm11 114055
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value e_90281 = c[0]; 
return ({ const Value t216399 = ({ const Value t216398[] = {e_90281}; call(G.fair3_3561, undefined, t216398, uint32_t(1)); }); !truthy(t216399) ? t216399 : Value(less(get(get(e_90281, NM(501), SITE(135976)), NM(490), SITE(135977)), Value(19.0), 1)); });
}
// choose 116765
Value w15200(const Call& c) { (void)c;     Value l_91352 = c[0]; Value r4_91353 = c[1]; 
double q2_91354 = (num(r4_91353) * num(({ const Value t218439 = l_91352; ({ const Value t218440[] = {Value(function(w15201, "", 2, {}, 2)), Value(0.0)}; invoke(t218439, NM(132), SITE(137157), t218440, uint32_t(2)); }); })));
for (Walk t218441(l_91352); t218441.next();) { Value e_91357 = t218441.now();
if (((q2_91354 = ({ double t218442 = q2_91354; (t218442 - num(element(e_91357, 1.0))); })) < 0.0)) {
return element(e_91357, 0.0);
}
}
return element(element(l_91352, 0.0), 0.0);
}
// function 116766
Value w15201(const Call& c) { (void)c;     Value a2_91355 = c[0]; Value e_91356 = c[1]; 
return add(a2_91355, element(e_91356, 1.0));
}
// s 118375
Value w15238(const Call& c) { (void)c;     Value X_91466 = c[0]; 
return X_91466;
}
// mystery 119821
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91843 = c[0]; Value i_91844 = c[1]; Value T6_91845 = c[2]; 
const Value t219655 = K2_91843; needObject(t219655); Value c2_91846 = get(t219655, NM(186), SITE(137874)); Value L5_91847 = get(t219655, NM(207), SITE(137875)); Value time_91848 = get(t219655, NM(502), SITE(137876)); Value box11_91849 = get(t219655, NM(476), SITE(137877)); Value m3_91850 = get(T6_91845, NM(302), SITE(137878)); Value X_91851 = get(T6_91845, NM(477), SITE(137879)); Value y_91852 = get(T6_91845, NM(8), SITE(137880)); double k_91853 = Jmod(num(get(i_91844, NM(492), SITE(137881))), 5.0); double W9_91854 = (130.0 * num(m3_91850)); double q2_91855 = (0.34 + (0.66 * num(get(L5_91847, NM(65), SITE(137882))))); Value col_91856 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_91853);
if ((less(X_91851, Value((num(get(box11_91849, NM(7), SITE(137883))) - (W9_91854 * 2.4))), 0) || less(X_91851, add(get(K2_91843, NM(595), SITE(137884)), Value((W9_91854 * 2.4))), 1))) {
return undefined;
}
Value foot8_91858 = add(y_91852, Value((14.0 * num(m3_91850))));
if ((k_91853 == 0.0)) {
{
double a2_91863 = ((Jpow(Jmax(0.0, std::sin((num(time_91848) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t219656[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.6)), col_91856, Value(((0.85 * q2_91855) * a2_91863))}; call(G.glow3_3175, undefined, t219656, uint32_t(6)); });
(void)({ const Value t219657[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 0.6)), G.WHITE22_3785, Value(((0.5 * q2_91855) * a2_91863))}; call(G.glow3_3175, undefined, t219657, uint32_t(6)); });
}
} else {
if ((k_91853 == 1.0)) {
{
double a2_91864 = f15327(5.0, 34.0, 46.0, time_91848, i_91844);
(void)({ const Value t219658[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.4)), col_91856, Value((0.5 * q2_91855))}; call(G.glow3_3175, undefined, t219658, uint32_t(6)); });
Value g_91865 = ({ const Value t219659 = c2_91846; ({ const Value t219660[] = {Value(0.0), foot8_91858, Value(0.0), get(box11_91849, NM(8), SITE(137885))}; invoke(t219659, NM(301), SITE(137886), t219660, uint32_t(4)); }); });
(void)({ const Value t219661 = g_91865; ({ const Value t219662[] = {Value(0.0), ({ const Value t219663 = K2_91843; ({ const Value t219664[] = {col_91856, Value(((0.5 * a2_91864) * q2_91855))}; invoke(t219663, NM(555), SITE(137887), t219664, uint32_t(2)); }); })}; invoke(t219661, NM(45), SITE(137888), t219662, uint32_t(2)); }); });
(void)({ const Value t219665 = g_91865; ({ const Value t219666[] = {Value(1.0), ({ const Value t219667 = K2_91843; ({ const Value t219668[] = {col_91856, Value(0.0)}; invoke(t219667, NM(555), SITE(137889), t219668, uint32_t(2)); }); })}; invoke(t219665, NM(45), SITE(137890), t219666, uint32_t(2)); }); });
(void)({ const Value t219669 = g_91865; set(c2_91846, NM(27), t219669, SITE(137891)); t219669; });
(void)({ const Value t219670 = c2_91846; invoke(t219670, NM(119), SITE(137892), nullptr, uint32_t(0)); });
(void)({ const Value t219671 = c2_91846; ({ const Value t219672[] = {Value((num(X_91851) - (5.0 * num(m3_91850)))), foot8_91858}; invoke(t219671, NM(326), SITE(137893), t219672, uint32_t(2)); }); });
(void)({ const Value t219673 = c2_91846; ({ const Value t219674[] = {add(X_91851, Value((5.0 * num(m3_91850)))), foot8_91858}; invoke(t219673, NM(276), SITE(137894), t219674, uint32_t(2)); }); });
(void)({ const Value t219675 = c2_91846; ({ const Value t219676[] = {add(X_91851, Value((12.0 * num(m3_91850)))), get(box11_91849, NM(8), SITE(137895))}; invoke(t219675, NM(276), SITE(137896), t219676, uint32_t(2)); }); });
(void)({ const Value t219677 = c2_91846; ({ const Value t219678[] = {Value((num(X_91851) - (12.0 * num(m3_91850)))), get(box11_91849, NM(8), SITE(137897))}; invoke(t219677, NM(276), SITE(137898), t219678, uint32_t(2)); }); });
(void)({ const Value t219679 = c2_91846; invoke(t219679, NM(204), SITE(137899), nullptr, uint32_t(0)); });
}
} else {
if ((k_91853 == 2.0)) {
{
(void)({ const Value t219680[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.7)), col_91856, Value((0.7 * q2_91855))}; call(G.glow3_3175, undefined, t219680, uint32_t(6)); });
(void)({ const Value t219683 = ({ const Value t219681 = K2_91843; ({ const Value t219682[] = {G.BLACK19_3786, Value(0.8)}; invoke(t219681, NM(555), SITE(137900), t219682, uint32_t(2)); }); }); set(c2_91846, NM(27), t219683, SITE(137901)); t219683; });
{ double e_91866 = 0.0;
for (; (e_91866 < 3.0); (e_91866 = (e_91866 + 1.0))) {
{
double u_91867 = ((Jmod(({ double t219685 = (num(time_91848) * 0.012); (t219685 + (e_91866 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_91868 = add(X_91851, Value(((u_91867 * W9_91854) * 1.1))); double h4_91869 = ((30.0 + (16.0 * e_91866)) * num(m3_91850)); Value a2_91870 = ({ const Value t219686[] = {Value((1.0 - std::fabs(u_91867))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219686, uint32_t(3)); });
(void)({ const double t219687 = (num(a2_91870) * 0.85); set(c2_91846, NM(30), Value(t219687), SITE(137902)); t219687; });
(void)({ const Value t219688 = c2_91846; invoke(t219688, NM(119), SITE(137903), nullptr, uint32_t(0)); });
(void)({ const Value t219689 = c2_91846; ({ const Value t219690[] = {Value((num(x_91868) - (7.0 * num(m3_91850)))), foot8_91858}; invoke(t219689, NM(326), SITE(137904), t219690, uint32_t(2)); }); });
(void)({ const Value t219691 = c2_91846; ({ const Value t219692[] = {Value((num(x_91868) - (6.0 * num(m3_91850)))), Value((num(foot8_91858) - (h4_91869 * 0.8))), Value((num(x_91868) - (1.6 * num(m3_91850)))), Value((num(foot8_91858) - h4_91869))}; invoke(t219691, NM(327), SITE(137905), t219692, uint32_t(4)); }); });
(void)({ const Value t219693 = c2_91846; ({ const Value t219694[] = {x_91868, Value((num(foot8_91858) - (h4_91869 * 1.12))), add(x_91868, Value((1.6 * num(m3_91850)))), Value((num(foot8_91858) - h4_91869))}; invoke(t219693, NM(327), SITE(137906), t219694, uint32_t(4)); }); });
(void)({ const Value t219695 = c2_91846; ({ const Value t219696[] = {add(x_91868, Value((6.0 * num(m3_91850)))), Value((num(foot8_91858) - (h4_91869 * 0.8))), add(x_91868, Value((7.0 * num(m3_91850)))), foot8_91858}; invoke(t219695, NM(327), SITE(137907), t219696, uint32_t(4)); }); });
(void)({ const Value t219697 = c2_91846; invoke(t219697, NM(204), SITE(137908), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t219698 = 1.0; set(c2_91846, NM(30), Value(t219698), SITE(137909)); t219698; });
}
} else {
if ((k_91853 == 3.0)) {
{
{ double e_91871 = 0.0;
for (; (e_91871 < 5.0); (e_91871 = (e_91871 + 1.0))) {
{
double u_91872 = Jmod(std::floor((num(time_91848) * 0.9)), 8.0); double on14_91873 = (({ Value t219700 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_91872); equal(t219700, Value(e_91871)); }) ? 1.0 : 0.16); Value x_91874 = add(X_91851, Value((((e_91871 - 2.0) * 22.0) * num(m3_91850))));
(void)({ const Value t219701[] = {K2_91843, x_91874, foot8_91858, Value((W9_91854 * 0.5)), ({ Value t219702 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t219702, e_91871); }), Value(((0.85 * on14_91873) * q2_91855))}; call(G.glow3_3175, undefined, t219701, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t219703[] = {K2_91843, X_91851, foot8_91858, Value(W9_91854), col_91856, Value((0.45 * q2_91855))}; call(G.glow3_3175, undefined, t219703, uint32_t(6)); });
Value d_91875 = ({ const Value t219704 = L5_91847; ({ const Value t219705[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t219704, NM(193), SITE(137910), t219705, uint32_t(1)); }); });
{ double e_91876 = 0.0;
for (; (e_91876 < 46.0); (e_91876 = (e_91876 + 1.0))) {
{
const Value t219708 = listOf(({ double t219707 = e_91876; f418(time_91848, Value(0.035), Value(t219707), get(i_91844, NM(492), SITE(137911))); })); Value u_91877 = element(t219708, 0.0); Value r4_91878 = element(t219708, 1.0); double a2_91879 = ({ double t219711 = ({ Value t219710 = ({ const Value t219709[] = {Value(1.0)}; call(r4_91878, undefined, t219709, uint32_t(1)); }); (num(t219710) * G.TAU51_3784); }); (t219711 + (num(time_91848) * 0.16)); }); double R6_91880 = (({ double t219713 = (6.0 + (8.0 * num(({ const Value t219712[] = {Value(2.0)}; call(r4_91878, undefined, t219712, uint32_t(1)); })))); (t219713 + (46.0 * num(u_91877))); }) * num(m3_91850));
(void)({ const Value t219718 = ({ const Value t219714 = K2_91843; ({ const Value t219715[] = {({ const Value t219716 = K2_91843; ({ const Value t219717[] = {d_91875, col_91856, Value(0.3)}; invoke(t219716, NM(556), SITE(137912), t219717, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_91877)))))}; invoke(t219714, NM(555), SITE(137913), t219715, uint32_t(2)); }); }); set(c2_91846, NM(27), t219718, SITE(137914)); t219718; });
(void)({ const Value t219719 = c2_91846; ({ const Value t219720[] = {add(X_91851, Value((std::cos(a2_91879) * R6_91880))), Value(((num(foot8_91858) - ((150.0 * num(m3_91850)) * num(u_91877))) + ((std::sin(a2_91879) * R6_91880) * 0.2))), Value(1.6), Value(1.6)}; invoke(t219719, NM(46), SITE(137915), t219720, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// open 120049
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91956 = c[0]; Value i_91957 = c[1]; Value B14_91958 = c[2]; Value T6_91959 = c[3]; Value P15_91960 = c[4]; Value mat5_91961 = c[5]; 
const Value t219916 = K2_91956; needObject(t219916); Value L5_91962 = get(t219916, NM(207), SITE(138038)); Value sd_91963 = ({ const Value t219917 = get(i_91957, NM(492), SITE(138039)); truthy(t219917) ? t219917 : Value(1.0); }); bool dome3_91964 = less(({ const Value t219918[] = {sd_91963, Value(8811.0)}; call(G.hash_268, undefined, t219918, uint32_t(2)); }), Value(0.5), 0); Value hull6_91965 = ({ const Value t219919[] = {i_91957, G.HULL3_3800, Value(1.0)}; call(G.pickOf2_3804, undefined, t219919, uint32_t(3)); });
(void)({ const Value t219920 = P15_91960; ({ const Value t219921[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t219922[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_91961, undefined, t219922, uint32_t(1)); })}; invoke(t219920, NM(747), SITE(138040), t219921, uint32_t(2)); }); });
(void)({ const Value t219923 = P15_91960; ({ const Value t219924[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t219923, NM(210), SITE(138041), t219924, uint32_t(3)); }); });
if (dome3_91964) {
{
(void)({ const Value t219925 = get(K2_91956, NM(186), SITE(138042)); invoke(t219925, NM(35), SITE(138043), nullptr, uint32_t(0)); });
(void)({ const Value t219926 = get(K2_91956, NM(186), SITE(138044)); invoke(t219926, NM(119), SITE(138045), nullptr, uint32_t(0)); });
(void)({ const Value t219927 = get(K2_91956, NM(186), SITE(138046)); ({ const Value t219928[] = {({ const Value t219929 = P15_91960; ({ const Value t219930[] = {Value((-30.0))}; invoke(t219929, NM(477), SITE(138047), t219930, uint32_t(1)); }); }), ({ const Value t219931 = P15_91960; ({ const Value t219932[] = {Value(30.0)}; invoke(t219931, NM(560), SITE(138048), t219932, uint32_t(1)); }); }), Value((60.0 * num(get(P15_91960, NM(302), SITE(138049))))), Value(({ Value t219937 = ({ const Value t219933 = P15_91960; ({ const Value t219934[] = {Value(6.5)}; invoke(t219933, NM(560), SITE(138050), t219934, uint32_t(1)); }); }); (num(t219937) - num(({ const Value t219935 = P15_91960; ({ const Value t219936[] = {Value(30.0)}; invoke(t219935, NM(560), SITE(138051), t219936, uint32_t(1)); }); }))); }))}; invoke(t219927, NM(120), SITE(138052), t219928, uint32_t(4)); }); });
(void)({ const Value t219938 = get(K2_91956, NM(186), SITE(138053)); invoke(t219938, NM(121), SITE(138054), nullptr, uint32_t(0)); });
(void)({ const Value t219939 = get(K2_91956, NM(186), SITE(138055)); ({ const Value t219940[] = {Value(0.0), Value(((-5.2) * num(get(P15_91960, NM(302), SITE(138056)))))}; invoke(t219939, NM(187), SITE(138057), t219940, uint32_t(2)); }); });
(void)f3718(K2_91956, P15_91960, Value((-2.4)), Value(4.6), made(SHAPE(602), {mat5_91961, sd_91963, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t219941 = get(K2_91956, NM(186), SITE(138058)); invoke(t219941, NM(40), SITE(138059), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t219942 = P15_91960; ({ const Value t219943[] = {f3724(P15_91960, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t219942, NM(210), SITE(138060), t219943, uint32_t(3)); }); });
(void)f3722(K2_91956, P15_91960, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t219944[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_91961, undefined, t219944, uint32_t(1)); }), undefined);
(void)({ const Value t219945 = P15_91960; ({ const Value t219946[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t219947[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_91961, undefined, t219947, uint32_t(1)); })}; invoke(t219945, NM(476), SITE(138061), t219946, uint32_t(5)); }); });
(void)({ const Value t219948 = P15_91960; ({ const Value t219949[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t219948, NM(210), SITE(138062), t219949, uint32_t(1)); }); });
}
}
(void)({ const Value t219950 = P15_91960; ({ const Value t219951[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t219952[] = {hull6_91965}; call(mat5_91961, undefined, t219952, uint32_t(1)); })}; invoke(t219950, NM(747), SITE(138063), t219951, uint32_t(2)); }); });
for (Walk t219953(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t219953.next();) { Value x_91966 = t219953.now();
(void)({ const Value t219954 = P15_91960; ({ const Value t219955[] = {x_91966, Value(0.0), Value(0.3), Value(((less(x_91966, Value((-9.0)), 1) && less(x_91966, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t219956[] = {({ const Value t219957 = hull6_91965; ({ const Value t219958[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t219957, NM(16), SITE(138064), t219958, uint32_t(1)); }); })}; call(mat5_91961, undefined, t219956, uint32_t(1)); })}; invoke(t219954, NM(476), SITE(138065), t219955, uint32_t(5)); }); });
}
(void)({ const Value t219959 = P15_91960; ({ const Value t219960[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t219959, NM(210), SITE(138066), t219960, uint32_t(3)); }); });
(void)({ const Value t219961 = P15_91960; ({ const Value t219962[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t219963[] = {get(T6_91959, NM(1079), SITE(138067))}; call(mat5_91961, undefined, t219963, uint32_t(1)); })}; invoke(t219961, NM(476), SITE(138068), t219962, uint32_t(5)); }); });
(void)({ const Value t219964 = P15_91960; ({ const Value t219965[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t219966[] = {get(T6_91959, NM(1079), SITE(138069))}; call(mat5_91961, undefined, t219966, uint32_t(1)); })}; invoke(t219964, NM(476), SITE(138070), t219965, uint32_t(5)); }); });
(void)({ const Value t219967 = T6_91959; ({ const Value t219968[] = {B14_91958}; invoke(t219967, NM(673), SITE(138071), t219968, uint32_t(1)); }); });
(void)({ const Value t219969 = P15_91960; ({ const Value t219970[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219971[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t219971, uint32_t(1)); })}; invoke(t219969, NM(476), SITE(138072), t219970, uint32_t(5)); }); });
(void)({ const Value t219972 = P15_91960; ({ const Value t219973[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219974[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t219974, uint32_t(1)); })}; invoke(t219972, NM(476), SITE(138073), t219973, uint32_t(5)); }); });
(void)({ const Value t219975 = P15_91960; ({ const Value t219976[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t219977[] = {get(T6_91959, NM(1079), SITE(138074))}; call(mat5_91961, undefined, t219977, uint32_t(1)); })}; invoke(t219975, NM(747), SITE(138075), t219976, uint32_t(2)); }); });
(void)({ const Value t219978 = P15_91960; ({ const Value t219979[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t219980[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_91961, undefined, t219980, uint32_t(1)); }), Value(2.0)}; invoke(t219978, NM(210), SITE(138076), t219979, uint32_t(3)); }); });
{
Value R6_91968 = ({ Value t219982; t219982 = ({ const Value t219983 = get(T6_91959, NM(1015), SITE(138077)); if (t219983.none()) goto L219981; get(t219983, NM(673), SITE(138078)); }); L219981: t219982; }); Value busy3_91969 = ({ const Value t219988 = R6_91968; !truthy(t219988) ? t219988 : ({ const Value t219987 = ({ Value t219985; t219985 = ({ const Value t219986 = get(R6_91968, NM(1084), SITE(138079)); if (t219986.none()) goto L219984; lengthOf(t219986, SITE(138080)); }); L219984: t219985; }); truthy(t219987) ? t219987 : Value(less(get(R6_91968, NM(137), SITE(138081)), Value(0.02), 1)); }); }); Value q2_91970 = (truthy(busy3_91969) ? G.AMBER2_3797 : G.MINT_3798);
for (Walk t219989(listed({Value(0.55), Value(1.75)})); t219989.next();) { Value x_91971 = t219989.now();
{
(void)({ const Value t219990 = P15_91960; ({ const Value t219991[] = {x_91971, Value(3.1), Value(0.13), ({ const Value t219992 = K2_91956; ({ const Value t219993[] = {q2_91970}; invoke(t219992, NM(555), SITE(138082), t219993, uint32_t(1)); }); })}; invoke(t219990, NM(349), SITE(138083), t219991, uint32_t(4)); }); });
(void)({ const Value t219994[] = {K2_91956, ({ const Value t219995 = P15_91960; ({ const Value t219996[] = {x_91971}; invoke(t219995, NM(477), SITE(138084), t219996, uint32_t(1)); }); }), ({ const Value t219997 = P15_91960; ({ const Value t219998[] = {Value(3.1)}; invoke(t219997, NM(560), SITE(138085), t219998, uint32_t(1)); }); }), Value((0.9 * num(get(P15_91960, NM(302), SITE(138086))))), q2_91970, Value((0.2 + (0.4 * num(get(L5_91962, NM(65), SITE(138087))))))}; call(G.glow3_3175, undefined, t219994, uint32_t(6)); });
}
}
}
(void)({ const Value t219999 = P15_91960; ({ const Value t220000[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220001[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_91961, undefined, t220001, uint32_t(1)); })}; invoke(t219999, NM(476), SITE(138088), t220000, uint32_t(5)); }); });
(void)({ const Value t220002 = P15_91960; ({ const Value t220003[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220004[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91961, undefined, t220004, uint32_t(1)); })}; invoke(t220002, NM(476), SITE(138089), t220003, uint32_t(5)); }); });
(void)({ const Value t220005[] = {({ Obj* t220006 = object(2); copyInto(t220006, K2_91956); t220006->put(NM(207), ({ const Value t220007[] = {L5_91962, Value(0.55)}; call(G.bright2_3802, undefined, t220007, uint32_t(2)); })); Value{t220006}; }), P15_91960, ({ const Value t220008[] = {i_91957, get(G.NAMES8_3805, NM(137), SITE(138090))}; call(G.pickOf2_3804, undefined, t220008, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220009[] = {i_91957, listed({G.CYAN_3796, G.AMBER2_3797, G.MINT_3798}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220009, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220005, uint32_t(7)); });
(void)({ const Value t220010 = P15_91960; ({ const Value t220011[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220012[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91961, undefined, t220012, uint32_t(1)); })}; invoke(t220010, NM(476), SITE(138091), t220011, uint32_t(5)); }); });
(void)({ const Value t220013 = P15_91960; ({ const Value t220014[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220015 = K2_91956; ({ const Value t220016[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220015, NM(555), SITE(138092), t220016, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220013, NM(39), SITE(138093), t220014, uint32_t(7)); }); });
(void)({ const Value t220017 = P15_91960; ({ const Value t220018[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220019[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_91961, undefined, t220019, uint32_t(1)); })}; invoke(t220017, NM(476), SITE(138094), t220018, uint32_t(5)); }); });
for (Walk t220020(listed({Value((-17.5)), Value((-10.8))})); t220020.next();) { Value x_91972 = t220020.now();
(void)({ const Value t220021 = P15_91960; ({ const Value t220022[] = {x_91972, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220023[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t220023, uint32_t(1)); })}; invoke(t220021, NM(476), SITE(138095), t220022, uint32_t(5)); }); });
}
for (Walk t220024(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220024.next();) { const Value t220025 = listOf(t220024.now()); Value x_91973 = element(t220025, 0.0); Value q2_91974 = element(t220025, 1.0); Value t_91975 = element(t220025, 2.0);
{
(void)({ const Value t220026 = P15_91960; ({ const Value t220027[] = {listed({listed({Value((num(x_91973) - 0.9)), Value(0.3)}), listed({Value((num(x_91973) - 0.9)), Value(3.6)}), listed({Value((num(x_91973) - 0.9)), Value(4.5), x_91973, Value(4.5)}), listed({add(x_91973, Value(0.9)), Value(4.5), add(x_91973, Value(0.9)), Value(3.6)}), listed({add(x_91973, Value(0.9)), Value(0.3)})}), ({ const Value t220028[] = {q2_91974}; call(mat5_91961, undefined, t220028, uint32_t(1)); })}; invoke(t220026, NM(747), SITE(138096), t220027, uint32_t(2)); }); });
(void)({ const Value t220029 = P15_91960; ({ const Value t220030[] = {listed({listed({listed({Value((num(x_91973) - 0.9)), Value(1.2)}), listed({add(x_91973, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_91973) - 0.9)), Value(3.2)}), listed({add(x_91973, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220029, NM(210), SITE(138097), t220030, uint32_t(3)); }); });
(void)({ const Value t220031 = P15_91960; ({ const Value t220032[] = {t_91975, x_91973, Value(1.9), Value(0.7), get(T6_91959, NM(190), SITE(138098))}; invoke(t220031, NM(39), SITE(138099), t220032, uint32_t(5)); }); });
}
}
(void)({ const Value t220033 = P15_91960; ({ const Value t220034[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220035[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t220035, uint32_t(1)); }), Value(3.0)}; invoke(t220033, NM(210), SITE(138100), t220034, uint32_t(3)); }); });
{ double e_91976 = 0.0;
for (; (e_91976 < 5.0); (e_91976 = (e_91976 + 1.0))) {
(void)({ const Value t220037 = P15_91960; ({ const Value t220038[] = {Value((11.2 + (e_91976 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220039[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_91961, undefined, t220039, uint32_t(1)); })}; invoke(t220037, NM(476), SITE(138101), t220038, uint32_t(5)); }); });
} }
(void)({ const Value t220040 = P15_91960; ({ const Value t220041[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220040, NM(210), SITE(138102), t220041, uint32_t(3)); }); });
for (Walk t220042(listed({Value(11.6), Value(16.6)})); t220042.next();) { Value x_91977 = t220042.now();
(void)({ const Value t220043 = P15_91960; ({ const Value t220044[] = {x_91977, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220045[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91961, undefined, t220045, uint32_t(1)); })}; invoke(t220043, NM(476), SITE(138103), t220044, uint32_t(5)); }); });
}
(void)({ const Value t220046[] = {K2_91956, P15_91960, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3795, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t220046, uint32_t(6)); });
return undefined;
}
// H7 120237
double f15355(Value u_92069) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92069) * M_PI) / 2.0)), 0.8)));
}
Value w15355(const Call& c) { (void)c;  return Value(f15355(c[0])); }
// habitat 120987
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92299 = c[0]; Value i_92300 = c[1]; Value T6_92301 = c[2]; 
Value P15_92302 = ({ const Value t220944[] = {K2_92299, i_92300, T6_92301}; call(G.begin2_3838, undefined, t220944, uint32_t(3)); }); Value mat5_92303 = ({ const Value t220945[] = {K2_92299, T6_92301}; call(G.matOf_3855, undefined, t220945, uint32_t(2)); }); const Value t220946 = K2_92299; needObject(t220946); Value L5_92304 = get(t220946, NM(207), SITE(138633)); bool red_92305 = false; Value wall6_92306 = ({ const Value t220947[] = {({ Value t220948 = G.HULL4_3835; element(t220948, Jmod(num(get(i_92300, NM(492), SITE(138634))), 3.0)); })}; call(mat5_92303, undefined, t220947, uint32_t(1)); }); double n3_92307 = (2.0 + Jmod(num(get(i_92300, NM(492), SITE(138635))), 2.0));
{ double e_92309 = 0.0;
for (; (e_92309 < n3_92307); (e_92309 = (e_92309 + 1.0))) {
{
double x2_92310 = ((-15.0) + (e_92309 * 12.0));
(void)({ const Value t220950 = P15_92302; ({ const Value t220951[] = {listed({listed({Value((x2_92310 - 5.4)), Value(1.2)}), listed({Value((x2_92310 - 5.4)), Value(4.6)}), listed({Value((x2_92310 - 5.0)), Value(6.4), Value(x2_92310), Value(6.4)}), listed({Value((x2_92310 + 5.0)), Value(6.4), Value((x2_92310 + 5.4)), Value(4.6)}), listed({Value((x2_92310 + 5.4)), Value(1.2)})}), wall6_92306}; invoke(t220950, NM(747), SITE(138636), t220951, uint32_t(2)); }); });
(void)({ const Value t220952 = P15_92302; ({ const Value t220953[] = {listed({listed({listed({Value((x2_92310 - 5.4)), Value(3.6)}), listed({Value((x2_92310 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92310 - 2.6)), Value(1.2)}), listed({Value((x2_92310 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92310 + 2.6)), Value(1.2)}), listed({Value((x2_92310 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t220952, NM(210), SITE(138637), t220953, uint32_t(3)); }); });
(void)({ const Value t220954 = P15_92302; ({ const Value t220955[] = {Value(x2_92310), Value(4.6), Value(0.8), ({ const Value t220956[] = {K2_92299, ({ const Value t220957[] = {get(i_92300, NM(492), SITE(138638)), Value(e_92309)}; call(G.hash_268, undefined, t220957, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220956, uint32_t(2)); }), Value(true)}; invoke(t220954, NM(349), SITE(138639), t220955, uint32_t(5)); }); });
if (truthy(e_92309)) {
(void)({ const Value t220958 = P15_92302; ({ const Value t220959[] = {Value((x2_92310 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t220960[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92303, undefined, t220960, uint32_t(1)); })}; invoke(t220958, NM(476), SITE(138640), t220959, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t220961 = P15_92302; ({ const Value t220962[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t220963[] = {(red_92305 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92303, undefined, t220963, uint32_t(1)); })}; invoke(t220961, NM(747), SITE(138641), t220962, uint32_t(2)); }); });
double x_92308 = (((-15.0) + (n3_92307 * 12.0)) - 3.0);
(void)({ const Value t220964 = P15_92302; ({ const Value t220965[] = {Value(x_92308), Value(0.0), Value(4.4), Value(3.6), ({ const Value t220966[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92303, undefined, t220966, uint32_t(1)); })}; invoke(t220964, NM(476), SITE(138642), t220965, uint32_t(5)); }); });
(void)({ const Value t220967 = P15_92302; ({ const Value t220968[] = {Value((x_92308 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t220969 = K2_92299; ({ const Value t220970[] = {({ const Value t220971 = K2_92299; ({ const Value t220972[] = {({ const Value t220973 = mat5_92303; ({ const Value t220974[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t220973, NM(1750), SITE(138643), t220974, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92304, NM(65), SITE(138644)))))}; invoke(t220971, NM(556), SITE(138645), t220972, uint32_t(3)); }); })}; invoke(t220969, NM(555), SITE(138646), t220970, uint32_t(1)); }); })}; invoke(t220967, NM(476), SITE(138647), t220968, uint32_t(5)); }); });
if (less(get(L5_92304, NM(65), SITE(138648)), Value(0.02), 1)) {
(void)({ const Value t220975[] = {K2_92299, ({ const Value t220976 = P15_92302; ({ const Value t220977[] = {Value((x_92308 + 2.2))}; invoke(t220976, NM(477), SITE(138649), t220977, uint32_t(1)); }); }), ({ const Value t220978 = P15_92302; ({ const Value t220979[] = {Value(2.0)}; invoke(t220978, NM(560), SITE(138650), t220979, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92302, NM(302), SITE(138651))))), G.WARM24_3827, Value((0.6 * num(get(L5_92304, NM(65), SITE(138652)))))}; call(G.glow3_3175, undefined, t220975, uint32_t(6)); });
}
(void)({ Value t220982 = ({ const Value t220980[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92303, undefined, t220980, uint32_t(1)); }); f3722(K2_92299, P15_92302, (-24.0), Value(6.0), Value(2.2), Value(0.7), t220982, ({ const Value t220981[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92303, undefined, t220981, uint32_t(1)); })); });
(void)({ const Value t220983 = P15_92302; ({ const Value t220984[] = {listed({listed({listed({Value((x_92308 + 7.0)), Value(0.0)}), listed({Value((x_92308 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t220983, NM(210), SITE(138653), t220984, uint32_t(3)); }); });
(void)({ const Value t220985[] = {K2_92299, P15_92302, Value((x_92308 + 7.0)), Value(9.2)}; call(G.blinker_3856, undefined, t220985, uint32_t(4)); });
(void)({ const Value t220986[] = {K2_92299, add(add(get(i_92300, NM(103), SITE(138654)), Value(x_92308)), Value(9.0)), Value((num(get(i_92300, NM(493), SITE(138655))) - 2.0)), ({ Obj* t220987 = object(2); t220987->put(NM(370), Value((-1.0))); copyInto(t220987, ({ const Value t220988[] = {K2_92299, get(i_92300, NM(103), SITE(138656)), Value(Jmod(num(get(i_92300, NM(492), SITE(138657))), 5.0))}; call(G.leap2_3849, undefined, t220988, uint32_t(3)); })); Value{t220987}; })}; call(G.who_3848, undefined, t220986, uint32_t(4)); });
return undefined;
}
// panes4 121868
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92754 = c[0]; Value P15_92755 = c[1]; Value a2_92756 = c[2]; Value b_92757 = c[3]; Value w_92758 = c[4]; Value h4_92759 = c[5]; Value cols3_92760 = c[6]; Value rows6_92761 = c[7]; Value seed2_92762 = c[8]; Value t221915 = c[9]; if (t221915.undef()) t221915 = Value(object()); Value o_92763 = t221915; 
const Value t221916 = K2_92754; needObject(t221916); Value c2_92764 = get(t221916, NM(186), SITE(139199)); Value L5_92765 = get(t221916, NM(207), SITE(139200)); Value q2_92766 = Value(object()); double ww_92767 = (num(w_92758) / num(cols3_92760)); double hh_92768 = (num(h4_92759) / num(rows6_92761)); double W9_92769 = ({ double t221918 = (ww_92767 * num(({ const Value t221917 = get(o_92763, NM(4), SITE(139201)); truthy(t221917) ? t221917 : Value(0.66); }))); (t221918 * num(get(P15_92755, NM(302), SITE(139202)))); }); double H7_92770 = ({ double t221920 = (hh_92768 * num(({ const Value t221919 = get(o_92763, NM(140), SITE(139203)); truthy(t221919) ? t221919 : Value(0.52); }))); (t221920 * num(get(P15_92755, NM(302), SITE(139204)))); });
if (((W9_92769 < 0.6) || (H7_92770 < 0.5))) {
return undefined;
}
{ double e_92773 = 0.0;
for (; less(Value(e_92773), rows6_92761, 0); (e_92773 = (e_92773 + 1.0))) {
{ double k_92774 = 0.0;
for (; less(Value(k_92774), cols3_92760, 0); (k_92774 = (k_92774 + 1.0))) {
{
Value v_92775 = ({ const Value t221923[] = {seed2_92762, Value(((e_92773 * 31.0) + 7.0)), Value(k_92774)}; call(G.hash_268, undefined, t221923, uint32_t(3)); }); double g_92776 = std::floor((num(v_92775) * 6.0));
(void)({ const Value t221927 = ({ const Value t221925 = q2_92766; const Value t221926 = Value(g_92776); Value t221924 = element(t221925, t221926); if (!truthy(t221924)) { t221924 = Value(array()); put(t221925, t221926, t221924); } t221924; }); ({ const Value t221928[] = {Value((num(({ const Value t221929 = P15_92755; ({ const Value t221930[] = {add(a2_92756, Value((ww_92767 * (k_92774 + 0.5))))}; invoke(t221929, NM(477), SITE(139205), t221930, uint32_t(1)); }); })) - (W9_92769 / 2.0))), ({ const Value t221931 = P15_92755; ({ const Value t221932[] = {add(b_92757, Value((hh_92768 * ({ double t221934 = (e_92773 + 0.5); (t221934 + (num(({ const Value t221933 = get(o_92763, NM(140), SITE(139206)); truthy(t221933) ? t221933 : Value(0.52); })) / 2.0)); }))))}; invoke(t221931, NM(560), SITE(139207), t221932, uint32_t(1)); }); })}; invoke(t221927, NM(2), SITE(139208), t221928, uint32_t(2)); }); });
}
} }
} }
Value dark5_92771 = ({ const Value t221935 = get(o_92763, NM(65), SITE(139209)); truthy(t221935) ? t221935 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_92772 = ({ const Value t221936 = get(o_92763, NM(1764), SITE(139210)); !t221936.none() ? t221936 : Value(0.5); });
for (Keys t221937(q2_92766); t221937.next();) { Value g_92777 = t221937.now();
{
Value on14_92778 = ({ const Value t221938[] = {K2_92754, Value(((num(g_92777) + 0.5) / 6.0)), Value((0.1 + (num(late3_92772) * (0.2 + (0.13 * num(g_92777))))))}; call(G.windows2_3905, undefined, t221938, uint32_t(3)); });
(void)({ const Value t221939 = c2_92764; invoke(t221939, NM(119), SITE(139211), nullptr, uint32_t(0)); });
{ double i_92779 = 0.0;
for (; ({ double t221941 = i_92779; less(Value(t221941), lengthOf(element(q2_92766, g_92777), SITE(139212)), 0); }); (void)(i_92779 = (i_92779 + 2.0))) {
(void)({ const Value t221942 = c2_92764; ({ const Value t221943[] = {({ Value t221944 = element(q2_92766, g_92777); element(t221944, i_92779); }), ({ Value t221945 = element(q2_92766, g_92777); element(t221945, (i_92779 + 1.0)); }), Value(W9_92769), Value(H7_92770)}; invoke(t221942, NM(120), SITE(139213), t221943, uint32_t(4)); }); });
} }
(void)({ const Value t221956 = ({ const Value t221946 = K2_92754; ({ const Value t221947[] = {({ const Value t221948 = K2_92754; ({ const Value t221949[] = {({ const Value t221950 = K2_92754; ({ const Value t221951[] = {({ const Value t221952 = L5_92765; ({ const Value t221953[] = {dark5_92771}; invoke(t221952, NM(193), SITE(139214), t221953, uint32_t(1)); }); }), get(L5_92765, NM(579), SITE(139215)), ({ Value t221955 = ({ const Value t221954 = get(o_92763, NM(602), SITE(139216)); !t221954.none() ? t221954 : Value(0.2); }); add(t221955, Value((0.06 * num(g_92777)))); })}; invoke(t221950, NM(556), SITE(139217), t221951, uint32_t(3)); }); }), ((Jmod(num(g_92777), 3.0) == 1.0) ? G.COOL5_3886 : (looseEqual(g_92777, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3885)), Value((0.92 * num(on14_92778)))}; invoke(t221948, NM(556), SITE(139218), t221949, uint32_t(3)); }); })}; invoke(t221946, NM(555), SITE(139219), t221947, uint32_t(1)); }); }); set(c2_92764, NM(27), t221956, SITE(139220)); t221956; });
(void)({ const Value t221957[] = {Value(function(w15501, "", 0, {c2_92764}, 2))}; call(G.plain2_1087, undefined, t221957, uint32_t(1)); });
}
}
return undefined;
}
// goldhall 125527
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94017 = c[0]; Value i_94018 = c[1]; Value T6_94019 = c[2]; 
Value P15_94020 = ({ const Value t224730[] = {K2_94017, T6_94019}; call(G.at10_4012, undefined, t224730, uint32_t(2)); }); Value f3_94021 = ({ const Value t224731[] = {K2_94017}; call(G.near6_3171, undefined, t224731, uint32_t(1)); }); Value gold2_94022 = ({ const Value t224732[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94021, undefined, t224732, uint32_t(1)); }); Value dk_94023 = ({ const Value t224733[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94021, undefined, t224733, uint32_t(1)); }); Value top3_94024 = ({ const Value t224734[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94021, undefined, t224734, uint32_t(1)); }); double w_94025 = 14.0;
(void)({ const Value t224735 = P15_94020; ({ const Value t224736[] = {({ const Value t224737 = global(NM(122), SITE(140578)); ({ const Value t224738[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15694, "", 2, {}, 2))}; invoke(t224737, NM(123), SITE(140579), t224738, uint32_t(2)); }); }), ({ const Value t224739 = K2_94017; ({ const Value t224740[] = {({ const Value t224741 = K2_94017; ({ const Value t224742[] = {get(get(K2_94017, NM(207), SITE(140580)), NM(579), SITE(140581)), ({ const Value t224743 = get(K2_94017, NM(207), SITE(140582)); ({ const Value t224744[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t224743, NM(193), SITE(140583), t224744, uint32_t(1)); }); }), Value(0.42)}; invoke(t224741, NM(556), SITE(140584), t224742, uint32_t(3)); }); })}; invoke(t224739, NM(555), SITE(140585), t224740, uint32_t(1)); }); }), Value(false)}; invoke(t224735, NM(562), SITE(140586), t224736, uint32_t(3)); }); });
(void)({ const Value t224745[] = {K2_94017, P15_94020, listed({listed({Value((-22.0)), Value(15.0), TX(2387)}), listed({Value((-16.0)), Value(13.0), TX(2388)}), listed({Value(14.0), Value(14.0), TX(2387)}), listed({Value(21.0), Value(11.0), TX(2477)}), listed({Value(26.0), Value(13.0), TX(2439)})}), get(i_94018, NM(492), SITE(140587))}; call(G.trees_4017, undefined, t224745, uint32_t(4)); });
(void)({ const Value t224746 = P15_94020; ({ const Value t224747[] = {Value((((-w_94025) / 2.0) - 0.7)), Value((-0.1)), Value((w_94025 + 1.4)), Value(0.5), ({ const Value t224748[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94021, undefined, t224748, uint32_t(1)); })}; invoke(t224746, NM(476), SITE(140588), t224747, uint32_t(5)); }); });
(void)({ const Value t224749 = P15_94020; ({ const Value t224750[] = {Value(((-w_94025) / 2.0)), Value(0.4), Value(w_94025), Value(3.4), ({ const Value t224751[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94021, undefined, t224751, uint32_t(1)); })}; invoke(t224749, NM(476), SITE(140589), t224750, uint32_t(5)); }); });
(void)({ const Value t224752 = P15_94020; ({ const Value t224753[] = {({ const Value t224754 = global(NM(122), SITE(140590)); ({ const Value t224755[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15695, "", 2, {Value(w_94025)}, 2))}; invoke(t224754, NM(123), SITE(140591), t224755, uint32_t(2)); }); }), ({ const Value t224756[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94021, undefined, t224756, uint32_t(1)); }), Value(1.6)}; invoke(t224752, NM(210), SITE(140592), t224753, uint32_t(3)); }); });
(void)({ const Value t224757 = P15_94020; ({ const Value t224758[] = {Value((((-w_94025) / 2.0) - 1.2)), Value(3.8), Value((w_94025 + 2.4)), Value(0.3), gold2_94022, Value(false)}; invoke(t224757, NM(476), SITE(140593), t224758, uint32_t(6)); }); });
(void)({ const Value t224759 = P15_94020; ({ const Value t224760[] = {Value(((-w_94025) / 2.0)), Value(4.1), Value(w_94025), Value(3.0), gold2_94022}; invoke(t224759, NM(476), SITE(140594), t224760, uint32_t(5)); }); });
(void)({ const Value t224761 = P15_94020; ({ const Value t224762[] = {({ const Value t224763 = global(NM(122), SITE(140595)); ({ const Value t224764[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15696, "", 2, {Value(w_94025)}, 2))}; invoke(t224763, NM(123), SITE(140596), t224764, uint32_t(2)); }); }), dk_94023, Value(1.2)}; invoke(t224761, NM(210), SITE(140597), t224762, uint32_t(3)); }); });
(void)({ const Value t224765 = P15_94020; ({ const Value t224766[] = {listed({listed({listed({Value((((-w_94025) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94025 / 2.0) + 1.2)), Value(4.9)})})}), dk_94023, Value(1.0)}; invoke(t224765, NM(210), SITE(140598), t224766, uint32_t(3)); }); });
(void)({ const Value t224767[] = {K2_94017, P15_94020, Value(0.0), Value(w_94025), Value(7.0), Value(1.7), top3_94024, made(SHAPE(629), {TX(607), Value(2.0), Value(0.6)})}; call(G.roof4_3913, undefined, t224767, uint32_t(8)); });
(void)({ const Value t224768 = P15_94020; ({ const Value t224769[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94022}; invoke(t224768, NM(476), SITE(140599), t224769, uint32_t(5)); }); });
(void)({ const Value t224770 = P15_94020; ({ const Value t224771[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94023, Value(1.0)}; invoke(t224770, NM(210), SITE(140600), t224771, uint32_t(3)); }); });
(void)({ const Value t224772[] = {K2_94017, P15_94020, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94024, made(SHAPE(629), {TX(607), Value(1.7), Value(0.5)})}; call(G.roof4_3913, undefined, t224772, uint32_t(8)); });
(void)({ const Value t224773 = P15_94020; ({ const Value t224774[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94022}; invoke(t224773, NM(562), SITE(140601), t224774, uint32_t(2)); }); });
(void)({ const Value t224775[] = {K2_94017, ({ const Value t224776[] = {K2_94017, ({ const Value t224777 = P15_94020; ({ const Value t224778[] = {Value(0.0)}; invoke(t224777, NM(477), SITE(140602), t224778, uint32_t(1)); }); }), ({ const Value t224779 = P15_94020; ({ const Value t224780[] = {Value((-0.4))}; invoke(t224779, NM(560), SITE(140603), t224780, uint32_t(1)); }); }), get(P15_94020, NM(302), SITE(140604)), get(T6_94019, NM(49), SITE(140605))}; call(G.pen6_3895, undefined, t224776, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4034, undefined, t224775, uint32_t(5)); });
if (less(({ const Value t224781[] = {K2_94017}; call(G.eve3_3904, undefined, t224781, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224782[] = {K2_94017, P15_94020, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3909, undefined, t224782, uint32_t(8)); });
}
return undefined;
}
// function 126030
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value v_94282 = c[0]; 
return ({ const Value t225383 = ({ const Value t225381 = Value(Jround(num(({ const Value t225380[] = {v_94282, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t225380, uint32_t(3)); })))); ({ const Value t225382[] = {Value(16.0)}; invoke(t225381, NM(1193), SITE(140917), t225382, uint32_t(1)); }); }); ({ const Value t225384[] = {Value(2.0), TX(10)}; invoke(t225383, NM(1194), SITE(140918), t225384, uint32_t(2)); }); });
}
// truckshow 126696
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94768 = c[0]; Value q2_94769 = c[1]; Value T6_94770 = c[2]; 
Value H7_94771 = get(get(K2_94768, NM(500), SITE(141751)), NM(42), SITE(141752)); Value P15_94772 = get(get(get(get(K2_94768, NM(500), SITE(141753)), NM(104), SITE(141754)), NM(827), SITE(141755)), NM(193), SITE(141756));
{ double e_94773 = 0.0;
for (; (e_94773 < 1.0); (e_94773 = (e_94773 + 1.0))) {
(void)({ const Value t226860 = K2_94768; ({ const Value t226861[] = {made(SHAPE(563), {TX(13786), add(Value(40.0), ({ const Value t226862[] = {get(q2_94769, NM(495), SITE(141757)), Value(60.0)}; call(G.mod2_3958, undefined, t226862, uint32_t(2)); })), ({ Value t226863 = get(q2_94769, NM(103), SITE(141758)); add(t226863, Value((e_94773 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_94772, ({ const Value t226864[] = {get(q2_94769, NM(495), SITE(141759)), lengthOf(P15_94772, SITE(141760))}; call(G.mod2_3958, undefined, t226864, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_94769, NM(493), SITE(141761)), H7_94771}; invoke(t226860, NM(1596), SITE(141762), t226861, uint32_t(3)); }); });
} }
return undefined;
}
// hoshigaki 127048
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95043 = c[0]; Value q2_95044 = c[1]; Value T6_95045 = c[2]; 
Value P15_95046 = ({ const Value t227619[] = {K2_95043, T6_95045}; call(G.at11_4051, undefined, t227619, uint32_t(2)); }); Value f3_95047 = ({ const Value t227620[] = {K2_95043}; call(G.near6_3171, undefined, t227620, uint32_t(1)); });
for (Walk t227621(listed({Value((-2.4)), Value(2.4)})); t227621.next();) { Value a2_95048 = t227621.now();
(void)({ const Value t227622 = P15_95046; ({ const Value t227623[] = {listed({listed({listed({a2_95048, Value(0.0)}), listed({a2_95048, Value(2.6)})})}), ({ const Value t227624[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95047, undefined, t227624, uint32_t(1)); }), Value(1.8)}; invoke(t227622, NM(210), SITE(142182), t227623, uint32_t(3)); }); });
}
(void)({ const Value t227625 = P15_95046; ({ const Value t227626[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t227627[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95047, undefined, t227627, uint32_t(1)); }), Value(1.8)}; invoke(t227625, NM(210), SITE(142183), t227626, uint32_t(3)); }); });
{ double e_95049 = 0.0;
for (; (e_95049 < 11.0); (e_95049 = (e_95049 + 1.0))) {
{
double a2_95050 = ((-2.2) + (e_95049 * 0.44));
(void)({ const Value t227629 = P15_95046; ({ const Value t227630[] = {listed({listed({listed({Value(a2_95050), Value(2.5)}), listed({Value(a2_95050), Value(0.9)})})}), get(T6_95045, NM(190), SITE(142184)), Value(0.5)}; invoke(t227629, NM(210), SITE(142185), t227630, uint32_t(3)); }); });
{ double k_95051 = 0.0;
for (; (k_95051 < 5.0); (k_95051 = (k_95051 + 1.0))) {
(void)({ const Value t227632 = P15_95046; ({ const Value t227633[] = {Value(a2_95050), Value((2.2 - (k_95051 * 0.3))), Value(0.1), ({ const Value t227634[] = {({ const Value t227635[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t227636[] = {get(q2_95044, NM(495), SITE(142186)), Value(e_95049), Value(k_95051)}; call(G.hash_268, undefined, t227636, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227635, uint32_t(3)); })}; call(f3_95047, undefined, t227634, uint32_t(1)); }), Value(false)}; invoke(t227632, NM(349), SITE(142187), t227633, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// knolls2 127554
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value X_95263 = c[0]; Value z_95264 = c[1]; Value base11_95265 = c[2]; Value k_95266 = c[3]; Value sd_95267 = c[4]; 
Value n3_95268 = ({ const Value t228018[] = {sd_95267, k_95266, X_95263, Value(((num(z_95264) * 0.42) + 190.0)), Value(((num(z_95264) * 0.15) + 60.0)), Value(((num(z_95264) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228018, uint32_t(6)); }); double off3_95269 = Jmax(0.0, (num(z_95264) - 40.0)); Value r4_95270 = ({ const Value t228019[] = {sd_95267, add(k_95266, Value(100.0)), X_95263, Value(((num(z_95264) * 0.3) + 210.0))}; call(G.ridge6_4102, undefined, t228019, uint32_t(4)); });
return ({ Value t228022 = ({ Value t228021 = add(base11_95265, Value(((Jmin(off3_95269, 340.0) * 0.15) * ({ double t228020 = (0.35 + (0.95 * num(r4_95270))); (t228020 + (0.3 * num(n3_95268))); })))); add(t228021, Value((less(z_95264, Value(500.0), 1) ? ((Jmin(num(z_95264), 5000.0) * 0.02) * num(r4_95270)) : 0.0))); }); add(t228022, Value((less(z_95264, Value(5000.0), 1) ? (160.0 * num(r4_95270)) : 0.0))); });
}
// tools 128626
Value w15978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95558 = c[0]; Value f3_95559 = c[1]; Value t228624 = c[2]; if (t228624.undef()) t228624 = Value(900.0); Value w_95560 = t228624; Value t228625 = c[3]; if (t228625.undef()) t228625 = Value(3.0); Value scale_95561 = t228625; 
(void)({ const Value t228626 = get(self, NM(256), SITE(142760)); invoke(t228626, NM(35), SITE(142761), nullptr, uint32_t(0)); });
{ Finally fin_228627([&] {
(void)({ const Value t228628 = get(self, NM(256), SITE(142762)); invoke(t228628, NM(40), SITE(142763), nullptr, uint32_t(0)); });
});
{
return ({ const Value t228629 = self; ({ const Value t228630[] = {get(self, NM(256), SITE(142764)), w_95560, Value(300.0), made(SHAPE(2234), {s2_95558, scale_95561}), f3_95559}; invoke(t228629, NM(2040), SITE(142765), t228630, uint32_t(5)); }); });
}
}
}
// again 128774
Value w15999(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95598 = c.fn->held_()[0]; const Value t_95603 = c.fn->held_()[1]; const Value out10_95593 = c.fn->held_()[2];  Value time_95678 = c[0]; 
(void)({ const Value t228796[] = {time_95678}; call(go4_95598, undefined, t228796, uint32_t(1)); });
(void)({ const Value t228797 = get(self, NM(522), SITE(142907)); ({ const Value t228798[] = {t_95603, get(out10_95593, NM(1618), SITE(142908))}; invoke(t228797, NM(204), SITE(142909), t228798, uint32_t(2)); }); });
return undefined;
}
// grow 128872
Value w16010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228885 = c[0]; if (t228885.undef()) t228885 = Value(3.0); Value most2_95717 = t228885; 
double n3_95718 = 0.0;
while (truthy(({ const Value t228886 = lengthOf(get(self, NM(3378), SITE(142995)), SITE(142996)); !truthy(t228886) ? t228886 : Value(less(Value(n3_95718), most2_95717, 0)); }))) {
{
Value q2_95719 = ({ const Value t228887 = get(self, NM(3378), SITE(142997)); invoke(t228887, NM(224), SITE(142998), nullptr, uint32_t(0)); });
(void)({ const Value t228888 = self; ({ const Value t228889[] = {q2_95719}; invoke(t228888, NM(844), SITE(142999), t228889, uint32_t(1)); }); });
(n3_95718 = (n3_95718 + 1.0));
}
}
if (truthy(n3_95718)) {
(void)({ const Value t228890 = get(self, NM(522), SITE(143000)); ({ const Value t228891[] = {get(self, NM(2852), SITE(143001))}; invoke(t228890, NM(3386), SITE(143002), t228891, uint32_t(1)); }); });
}
return Value(n3_95718);
}
// plain_ 128900
Value f16015(Value o_95748, Value W9_95743) { 
return ({ const Value t228968 = o_95748; ({ const Value t228969[] = {Value(function(w16016, "", 2, {W9_95743}, 2))}; invoke(t228968, NM(16), SITE(143077), t228969, uint32_t(1)); }); });
}
// function 128921
Value w16021(const Call& c) { (void)c;   const Value faces3_95745 = c.fn->held_()[0];  Value g_95760 = c[0]; Value i_95761 = c[1]; 
(void)({ const Value t228974 = g_95760; put(faces3_95745, i_95761, t228974); t228974; });
return undefined;
}
// function 129011
Value w16022(const Call& c) { (void)c; Value self = c.self;    Value n3_95763 = c[0]; Value s2_95764 = c[1]; 
Value Z7_95765 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_95766 = ({ Value t228975 = add(n3_95763, TX(67)); add(t228975, Value(Jround((num(s2_95764) / 100.0)))); });
if (({ Value t228976 = get(self, NM(3387), SITE(143080)); !equal(t228976, Value(Jround((num(s2_95764) / 100.0)))); })) {
{
(void)({ const double t228977 = Jround((num(s2_95764) / 100.0)); set(self, NM(3387), Value(t228977), SITE(143081)); t228977; });
(void)({ const Value t228978 = Value(object()); set(self, NM(3388), t228978, SITE(143082)); t228978; });
(void)({ const Value t228979 = self; ({ const Value t228980[] = {get(self, NM(256), SITE(143083)), Value(600.0), Value(300.0), made(SHAPE(2242), {s2_95764, Value(3.0), Value(1.0)}), Value(function(w16023, "", 1, {Z7_95765, self}, 2))}; invoke(t228979, NM(2040), SITE(143084), t228980, uint32_t(5)); }); });
}
}
(void)({ id_95766; undefined; });
return element(get(self, NM(3388), SITE(143085)), n3_95763);
}
// flying 130810
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96119 = c[0]; Value sc_96120 = c[1]; Value L5_96121 = c[2]; Value i_96122 = c[3]; 
const Value t229404 = T6_96119; needObject(t229404); Value a2_96123 = get(t229404, NM(60), SITE(143323)); Value box11_96124 = get(t229404, NM(476), SITE(143324)); Value m3_96125 = get(i_96122, NM(103), SITE(143325)); Value W9_96126 = G.FLYING_1288; Value V5_96127 = ({ Arr* t229405 = array(2); spread(t229405, ({ const Value t229408 = ({ const Value t229407 = ({ const Value t229406 = get(W9_96126, NM(68), SITE(143326)); invoke(t229406, NM(74), SITE(143327), nullptr, uint32_t(0)); }); invoke(t229407, NM(59), SITE(143328), nullptr, uint32_t(0)); }); ({ const Value t229409[] = {Value(function(w16100, "", 1, {}, 2))}; invoke(t229408, NM(16), SITE(143329), t229409, uint32_t(1)); }); })); spread(t229405, get(W9_96126, NM(68), SITE(143330))); Value{t229405}; }); Value N8_96129 = lengthOf(V5_96127, SITE(143331)); Value white2_96130 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96131 = ({ const Value t229410[] = {get(sc_96120, NM(4), SITE(143332)), i_96122}; call(G.capColour_1314, undefined, t229410, uint32_t(2)); }); Value leg3_96132 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96133 = add(m3_96125, get(W9_96126, NM(407), SITE(143333)));
{ double n3_96141 = 1.0;
for (; ({ double t229412 = n3_96141; (t229412 < (num(N8_96129) - 2.0)); }); (void)(n3_96141 = (n3_96141 + 2.0))) {
{
(void)({ const Value t229413 = L5_96121; ({ const Value t229414[] = {({ Value t229415 = element(V5_96127, 0.0); f16101(t229415, get(W9_96126, NM(174), SITE(143334)), a2_96123, m3_96125, W9_96126); }), ({ Value t229416 = element(V5_96127, n3_96141); f16101(t229416, get(W9_96126, NM(174), SITE(143335)), a2_96123, m3_96125, W9_96126); }), ({ Value t229417 = element(V5_96127, (n3_96141 + 1.0)); f16101(t229417, get(W9_96126, NM(174), SITE(143336)), a2_96123, m3_96125, W9_96126); }), ({ Value t229418 = element(V5_96127, (n3_96141 + 2.0)); f16101(t229418, get(W9_96126, NM(174), SITE(143337)), a2_96123, m3_96125, W9_96126); }), ({ const Value t229419 = sc_96120; ({ const Value t229420[] = {white2_96130}; invoke(t229419, NM(584), SITE(143338), t229420, uint32_t(1)); }); }), Value(3.0)}; invoke(t229413, NM(1749), SITE(143339), t229414, uint32_t(6)); }); });
(void)({ const Value t229421[] = {T6_96119, L5_96121, m3_96125, listed({element(V5_96127, (n3_96141 + 2.0)), element(V5_96127, (n3_96141 + 1.0)), element(V5_96127, n3_96141), element(V5_96127, 0.0)}), Value(function(w16102, "", 2, {W9_96126}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4276, undefined, t229421, uint32_t(8)); });
}
} }
{ double n3_96144 = 0.0;
for (; less(Value(n3_96144), N8_96129, 0); (n3_96144 = (n3_96144 + 1.0))) {
{
Value p_96145 = element(V5_96127, n3_96144); Value q2_96146 = element(V5_96127, Jmod((n3_96144 + 1.0), num(N8_96129)));
(void)({ const Value t229423 = L5_96121; ({ const Value t229424[] = {f16101(p_96145, Value(0.0), a2_96123, m3_96125, W9_96126), f16101(q2_96146, Value(0.0), a2_96123, m3_96125, W9_96126), f16101(q2_96146, get(W9_96126, NM(174), SITE(143340)), a2_96123, m3_96125, W9_96126), f16101(p_96145, get(W9_96126, NM(174), SITE(143341)), a2_96123, m3_96125, W9_96126), ({ const Value t229425[] = {white2_96130, Value(0.88)}; call(G.dim6_4271, undefined, t229425, uint32_t(2)); }), Value(3.0)}; invoke(t229423, NM(1749), SITE(143342), t229424, uint32_t(6)); }); });
(void)({ const Value t229426 = L5_96121; ({ const Value t229427[] = {f16101(f16103(p_96145, 1.0), Value(0.09), a2_96123, m3_96125, W9_96126), f16101(f16103(q2_96146, 1.0), Value(0.09), a2_96123, m3_96125, W9_96126), f16101(f16103(q2_96146, 1.0), Value(0.19), a2_96123, m3_96125, W9_96126), f16101(f16103(p_96145, 1.0), Value(0.19), a2_96123, m3_96125, W9_96126), neon_96131, Value(G.UNDER3_4273)}; invoke(t229426, NM(1749), SITE(143343), t229427, uint32_t(6)); }); });
}
} }
(void)({ const Value t229428[] = {Value((num(g_96133) - 0.22)), add(g_96133, Value(0.22)), Value((G.P13_4270 - 0.22)), Value((G.P13_4270 + 0.22)), Value(0.15), Value(3.7), leg3_96132}; call(box11_96124, undefined, t229428, uint32_t(7)); });
Value y_96134 = add(({ const Value t229429 = W9_96126; ({ const Value t229430[] = {Value(G.P13_4270)}; invoke(t229429, NM(140), SITE(143344), t229430, uint32_t(1)); }); }), Value(0.02)); double r4_96135 = 1.1; Value f3_96136 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96150 = 0.0;
for (; (n3_96150 < 4.0); (n3_96150 = (n3_96150 + 1.0))) {
{
Value p_96151 = element(f3_96136, n3_96150); Value q2_96152 = element(f3_96136, Jmod((n3_96150 + 1.0), 4.0));
(void)({ const Value t229432 = L5_96121; ({ const Value t229433[] = {({ const Value t229434[] = {add(g_96133, Value((num(element(p_96151, 0.0)) * 0.22))), Value(({ double t229435 = G.P13_4270; (t229435 + (num(element(p_96151, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96123, undefined, t229434, uint32_t(3)); }), ({ const Value t229436[] = {add(g_96133, Value((num(element(q2_96152, 0.0)) * 0.22))), Value(({ double t229437 = G.P13_4270; (t229437 + (num(element(q2_96152, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96123, undefined, t229436, uint32_t(3)); }), ({ const Value t229438[] = {add(g_96133, Value((num(element(q2_96152, 0.0)) * r4_96135))), Value(({ double t229439 = G.P13_4270; (t229439 + (num(element(q2_96152, 1.0)) * r4_96135)); })), y_96134}; call(a2_96123, undefined, t229438, uint32_t(3)); }), ({ const Value t229440[] = {add(g_96133, Value((num(element(p_96151, 0.0)) * r4_96135))), Value(({ double t229441 = G.P13_4270; (t229441 + (num(element(p_96151, 1.0)) * r4_96135)); })), y_96134}; call(a2_96123, undefined, t229440, uint32_t(3)); }), ({ const Value t229442[] = {leg3_96132, Value((truthy(double(i32(n3_96150) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim6_4271, undefined, t229442, uint32_t(2)); }), Value(3.0)}; invoke(t229432, NM(1749), SITE(143345), t229433, uint32_t(6)); }); });
}
} }
{
double y2_96153 = 4.17; Value U2_96154 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t229443(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t229443.next();) { Value l_96158 = t229443.now();
{
Value p_96159 = ({ const Value t229444 = l_96158; ({ const Value t229445[] = {Value(function(w16105, "", 1, {U2_96154}, 2))}; invoke(t229444, NM(16), SITE(143346), t229445, uint32_t(1)); }); });
(void)({ const Value t229446 = L5_96121; ({ const Value t229447[] = {({ Value t229448 = element(p_96159, 0.0); f16104(t229448, get(W9_96126, NM(174), SITE(143347)), a2_96123, m3_96125, y2_96153); }), ({ Value t229449 = element(p_96159, 1.0); f16104(t229449, get(W9_96126, NM(174), SITE(143348)), a2_96123, m3_96125, y2_96153); }), ({ Value t229450 = element(p_96159, 2.0); f16104(t229450, get(W9_96126, NM(174), SITE(143349)), a2_96123, m3_96125, y2_96153); }), ({ Value t229451 = element(p_96159, 3.0); f16104(t229451, get(W9_96126, NM(174), SITE(143350)), a2_96123, m3_96125, y2_96153); }), ({ const Value t229452 = sc_96120; ({ const Value t229453[] = {white2_96130}; invoke(t229452, NM(584), SITE(143351), t229453, uint32_t(1)); }); }), Value(3.0)}; invoke(t229446, NM(1749), SITE(143352), t229447, uint32_t(6)); }); });
(void)({ const Value t229454[] = {T6_96119, L5_96121, m3_96125, listed({element(p_96159, 3.0), element(p_96159, 2.0), element(p_96159, 1.0), element(p_96159, 0.0)}), Value(function(w16106, "", 0, {Value(y2_96153)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4276, undefined, t229454, uint32_t(7)); });
}
}
{ double n3_96161 = 0.0;
for (; (n3_96161 < 5.0); (n3_96161 = (n3_96161 + 1.0))) {
{
Value p_96162 = element(U2_96154, n3_96161); Value q2_96163 = element(U2_96154, (n3_96161 + 1.0));
(void)({ const Value t229456 = L5_96121; ({ const Value t229457[] = {f16104(p_96162, Value(0.0), a2_96123, m3_96125, y2_96153), f16104(q2_96163, Value(0.0), a2_96123, m3_96125, y2_96153), f16104(q2_96163, get(W9_96126, NM(174), SITE(143353)), a2_96123, m3_96125, y2_96153), f16104(p_96162, get(W9_96126, NM(174), SITE(143354)), a2_96123, m3_96125, y2_96153), ({ const Value t229458[] = {white2_96130, Value(0.88)}; call(G.dim6_4271, undefined, t229458, uint32_t(2)); }), Value(3.0)}; invoke(t229456, NM(1749), SITE(143355), t229457, uint32_t(6)); }); });
(void)({ const Value t229459 = L5_96121; ({ const Value t229460[] = {f16104(f16107(p_96162), Value(0.09), a2_96123, m3_96125, y2_96153), f16104(f16107(q2_96163), Value(0.09), a2_96123, m3_96125, y2_96153), f16104(f16107(q2_96163), Value(0.19), a2_96123, m3_96125, y2_96153), f16104(f16107(p_96162), Value(0.19), a2_96123, m3_96125, y2_96153), neon_96131, Value(G.UNDER3_4273)}; invoke(t229459, NM(1749), SITE(143356), t229460, uint32_t(6)); }); });
}
} }
}
return y_96134;
}
// at19 130874
Value f16114(Value x_96230, Value o2_96231, Value d_96232, Value a2_96212, Value m3_96214, Value S44_96215) { if (missing(d_96232)) d_96232 = Value(0.0); 
return ({ const Value t229644[] = {add(m3_96214, x_96230), o2_96231, add(({ const Value t229645 = S44_96215; ({ const Value t229646[] = {x_96230, o2_96231}; invoke(t229645, NM(140), SITE(143480), t229646, uint32_t(2)); }); }), d_96232)}; call(a2_96212, undefined, t229644, uint32_t(3)); });
}
// function 131505
Value w16169(const Call& c) { (void)c;   const Value z_96497 = c.fn->held_()[0];  Value i_96498 = c[0]; 
return Value((equal(get(i_96498, NM(478), SITE(143680)), TX(627)) ? less(z_96497, Value((num(get(i_96498, NM(493), SITE(143678))) - 120.0)), 1) : (std::fabs((num(get(i_96498, NM(493), SITE(143679))) - num(z_96497))) < 42.0)));
}
// sheet3 135562
Value w16428(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98044 = ({ const Value t233327 = global(NM(5), SITE(145421)); ({ const Value t233328[] = {TX(19)}; invoke(t233327, NM(41), SITE(145422), t233328, uint32_t(1)); }); });
(void)({ const double t233330 = ({ const double t233329 = G.CELL16_4466; set(k_98044, NM(42), Value(t233329), SITE(145423)); t233329; }); set(k_98044, NM(29), Value(t233330), SITE(145424)); t233330; });
return ({ const Value t233331 = k_98044; ({ const Value t233332[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233331, NM(43), SITE(145425), t233332, uint32_t(2)); }); });
}
// flower 135628
Value w16435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98075 = c[0]; 
return ({ const Value t233411 = self; ({ const Value t233412[] = {TX(11599), pick7_98075, Value(function(w16436, "", 2, {}, 2)), Value(1.4)}; invoke(t233411, NM(1726), SITE(145479), t233412, uint32_t(4)); }); });
}
// field 136060
Value w16505(const Call& c) { (void)c; Value self = c.self;    Value f3_98450 = c[0]; Value u_98451 = c[1]; Value t234070 = c[2]; if (t234070.undef()) t234070 = Value(0.0); Value d_98452 = t234070; 
return Value(function(w16506, "ARC", 2, {}, 2));
}
// function 136160
Value w16533(const Call& c) { (void)c;     Value v_98566 = c[0]; 
return Value((num(v_98566) / 255.0));
}
// function 136277
Value w16560(const Call& c) { (void)c;     Value f3_98756 = c[0]; 
return add(get(f3_98756, NM(1788), SITE(146212)), Value(0.5));
}
// mine7 136391
bool f16588(Value X_98911, Value S03_98853, Value S110_98854) { 
return (less(X_98911, S03_98853, 3) && less(X_98911, S110_98854, 0));
}
// function 136545
Value w16633(const Call& c) { (void)c;   const Value h4_99127 = c.fn->held_()[0];  Value s2_99142 = c[0]; 
return Value((less(s2_99142, add(get(h4_99127, NM(60), SITE(146511)), Value(18.0)), 1) && less(s2_99142, Value((num(get(h4_99127, NM(129), SITE(146512))) - 18.0)), 0)));
}
// o 136645
Value w16674(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99307 = c.fn->held_()[0]; const Value z_99309 = c.fn->held_()[1];  Value f3_99324 = c[0]; 
return ({ const Value t235283 = self; ({ const Value t235284[] = {get(Q6_99307, NM(271), SITE(146638)), f3_99324, z_99309}; invoke(t235283, NM(677), SITE(146639), t235284, uint32_t(3)); }); });
}
// lights 138508
Value w16804(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8115;
}
// k 138671
double f16820(double q2_99870, Value dt_99858) { 
return (1.0 - std::exp(((-num(dt_99858)) * q2_99870)));
}
// dale 141169
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100400 = c[0]; 
Value M7_100401 = ({ const Value t237438 = self; Value t237437 = get(t237438, NM(3474), SITE(148383)); if (t237437.none()) { t237437 = construct(global(NM(679), SITE(148385)), nullptr, uint32_t(0)); set(t237438, NM(3474), t237437, SITE(148384)); } t237437; });
Value v_100402 = ({ const Value t237439 = M7_100401; ({ const Value t237440[] = {k_100400}; invoke(t237439, NM(75), SITE(148386), t237440, uint32_t(1)); }); });
if (({ Value t237441 = v_100402; equal(t237441, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100401, NM(111), SITE(148387)), Value(900.0), 1)) {
(void)({ const Value t237442 = M7_100401; invoke(t237442, NM(530), SITE(148388), nullptr, uint32_t(0)); });
}
double a2_100403 = (num(k_100400) * G.PIECE_4679);
(void)({ const Value t237443 = M7_100401; ({ const Value t237444[] = {k_100400, (v_100402 = ({ const bool t237449 = !truthy(get(get(self, NM(4), SITE(148389)), NM(482), SITE(148390))); !t237449 ? Value(t237449) : ({ const Value t237447 = ({ const Value t237445 = get(self, NM(4), SITE(148391)); ({ const Value t237446[] = {Value((a2_100403 - 700.0)), Value(((a2_100403 + G.PIECE_4679) + 700.0)), TX(495)}; invoke(t237445, NM(100), SITE(148392), t237446, uint32_t(3)); }); }); ({ const Value t237448[] = {Value(function(w16946, "", 1, {Value(a2_100403)}, 2))}; invoke(t237447, NM(73), SITE(148393), t237448, uint32_t(1)); }); }); }))}; invoke(t237443, NM(76), SITE(148394), t237444, uint32_t(2)); }); });
}
}
return v_100402;
}
// function 142260
Value w17138(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101457 = c[0]; 
return Value((equal(get(q3_101457, NM(83), SITE(150231)), TX(775)) && (({ double t239590 = std::fabs((num(X_101434) - num(get(q3_101457, NM(103), SITE(150232))))); Jmin(t239590, std::fabs((num(X_101434) - num(get(q3_101457, NM(101), SITE(150233)))))); }) < 36.0)));
}
// relight 142518
Value w17174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4917(self);
for (Walk t240036(({ const Value t240037 = get(self, NM(450), SITE(150653)); invoke(t240037, NM(1411), SITE(150654), nullptr, uint32_t(0)); })); t240036.next();) { Value q2_101709 = t240036.now();
for (Walk t240038(get(q2_101709, NM(663), SITE(150655))); t240038.next();) { Value i_101710 = t240038.now();
if (truthy(get(i_101710, NM(1072), SITE(150656)))) {
(void)({ const Value t240042 = ({ const bool t240041 = !equal(get(i_101710, NM(83), SITE(150657)), TX(132)); t240041 ? Value(t240041) : ({ const Value t240039 = get(self, NM(606), SITE(150658)); ({ const Value t240040[] = {i_101710}; invoke(t240039, NM(2569), SITE(150659), t240040, uint32_t(1)); }); }); }); set(i_101710, NM(456), t240042, SITE(150660)); t240042; });
}
}
}
for (Walk t240043(({ const Value t240044 = get(self, NM(721), SITE(150661)); invoke(t240044, NM(1411), SITE(150662), nullptr, uint32_t(0)); })); t240043.next();) { Value q2_101711 = t240043.now();
if (truthy(get(q2_101711, NM(1072), SITE(150663)))) {
(void)({ const bool t240045 = true; set(q2_101711, NM(456), Value(t240045), SITE(150664)); t240045; });
}
}
return undefined;
}
// function 142642
Value w17194(const Call& c) { (void)c;   const Value st6_101721 = c.fn->held_()[0];  Value K2_101778 = c[0]; 
return ({ const Value t240494 = get(get(st6_101721, NM(4), SITE(151274)), NM(104), SITE(151275)); ({ const Value t240495[] = {K2_101778}; invoke(t240494, NM(1499), SITE(151276), t240495, uint32_t(1)); }); });
}
// run9 142879
double f17211(double d_101987) { 
return (1.0 + (d_101987 * 1.5));
}
// u 142998
double f17232(Value m3_102163, Value c2_102152) { 
return ({ double t241034 = (num(m3_102163) - num(get(c2_102152, NM(321), SITE(151839)))); (t241034 / ({ Value t241033 = get(c2_102152, NM(322), SITE(151840)); (num(t241033) - num(get(c2_102152, NM(321), SITE(151841)))); })); });
}
Value w17232(const Call& c) { (void)c; const Value c2_102152 = c.fn->held_()[0]; return Value(f17232(c[0], c2_102152)); }
// lifeOf 143184
Value w17253(const Call& c) { Globals& G = *now_; (void)c;     Value p_102282 = c[0]; 
return Value(({ Value t241287 = ({ const Value t241285[] = {Value((num(p_102282) / 0.16))}; call(G.soft7_4730, undefined, t241285, uint32_t(1)); }); (num(t241287) * num(({ const Value t241286[] = {Value(((1.0 - num(p_102282)) / 0.2))}; call(G.soft7_4730, undefined, t241286, uint32_t(1)); }))); }));
}
// making 143207
static Sleeper g17257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102289 = c[0]; 
Box* kind3_102300 = box();
Value c2_102290 = get(self, NM(186), SITE(152109)); const Value t241302 = q2_102289; needObject(t241302); Value a2_102291 = get(t241302, NM(60), SITE(152110)); Value W9_102292 = get(t241302, NM(997), SITE(152111)); Value H7_102293 = get(t241302, NM(542), SITE(152112)); Value F6_102294 = get(t241302, NM(586), SITE(152113)); Value B14_102295 = (truthy(({ const Value t241305 = get(self, NM(481), SITE(152119)); !truthy(t241305) ? t241305 : Value((std::fabs(({ Value t241304 = get(get(q2_102289, NM(268), SITE(152120)), NM(103), SITE(152121)); (num(t241304) - num(get(get(self, NM(481), SITE(152122)), NM(81), SITE(152123)))); })) < 6000.0)); })) ? get(self, NM(481), SITE(152114)) : ({ const Value t241303 = made(SHAPE(2353), {a2_102291, Value(0.0), get(get(q2_102289, NM(268), SITE(152115)), NM(103), SITE(152116)), construct(global(NM(679), SITE(152117)), nullptr, uint32_t(0))}); set(self, NM(481), t241303, SITE(152118)); t241303; }));
(void)({ const Value t241306 = B14_102295; const Value t241308 = get(t241306, NM(1289), SITE(152124)); const Value t241309 = add(t241308, ({ const Value t241310[] = {Value((num(a2_102291) - num(get(B14_102295, NM(60), SITE(152125)))))}; call(G.wrap_4723, undefined, t241310, uint32_t(1)); })); set(t241306, NM(1289), t241309, SITE(152126)); t241309; });
(void)({ const Value t241311 = a2_102291; set(B14_102295, NM(60), t241311, SITE(152127)); t241311; });
(void)({ const Value t241312 = get(get(q2_102289, NM(268), SITE(152128)), NM(103), SITE(152129)); set(B14_102295, NM(81), t241312, SITE(152130)); t241312; });
Value stay_102296 = made(SHAPE(2354), {get(B14_102295, NM(103), SITE(152131)), get(B14_102295, NM(1289), SITE(152132)), get(get(q2_102289, NM(268), SITE(152133)), NM(103), SITE(152134)), get(B14_102295, NM(855), SITE(152135)), ({ const Value t241313 = get(get(q2_102289, NM(268), SITE(152136)), NM(502), SITE(152137)); truthy(t241313) ? t241313 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102289, NM(1390), SITE(152138))))}); double low9_102297 = (({ double t241314 = (num(H7_102293) - (G.DOWN_4721 * num(F6_102294))); (t241314 + ((num(F6_102294) / 30.0) * 4.6)); }) / num(H7_102293));
if ((!equal(get(self, NM(997), SITE(152139)), W9_102292) || !equal(get(self, NM(542), SITE(152140)), H7_102293))) {
{
(void)({ const Value t241315 = W9_102292; set(self, NM(997), t241315, SITE(152141)); t241315; });
(void)({ const Value t241316 = H7_102293; set(self, NM(542), t241316, SITE(152142)); t241316; });
(void)({ const Value t241317 = W9_102292; set(get(c2_102290, NM(1618), SITE(152143)), NM(29), t241317, SITE(152144)); t241317; });
(void)({ const Value t241318 = H7_102293; set(get(c2_102290, NM(1618), SITE(152145)), NM(42), t241318, SITE(152146)); t241318; });
}
}
Box* r4_102298 = box(undefined);
Value one11_102299 = Value(function(w17258, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102300), 0), stay_102296, c2_102290, W9_102292, H7_102293, q2_102289, F6_102294, a2_102291, Value(low9_102297), Value(reinterpret_cast<uint64_t>(r4_102298), 0), self}, 2)); kind3_102300->v = get(({ const Value t241319[] = {get(self, NM(4), SITE(152147))}; call(G.heavenOf_2335, undefined, t241319, uint32_t(1)); }), NM(1251), SITE(152148));
Value d0_102301 = Value(0.0);
{ double i_102312 = 0.0;
for (; (i_102312 < 40.0); (i_102312 = (i_102312 + 1.0))) {
{
(void)({ const Value t241321[] = {Value(true)}; call(one11_102299, undefined, t241321, uint32_t(1)); });
if (((i_102312 > 1.0) && !truthy(get(({ const Value t241322[] = {get(self, NM(4), SITE(152149))}; call(G.heavenOf_2335, undefined, t241322, uint32_t(1)); }), NM(1132), SITE(152150))))) {
break;
}
(void)({ Value t241323 = d0_102301; if (!truthy(t241323)) { t241323 = ({ const Value t241325 = get(({ const Value t241324[] = {get(self, NM(4), SITE(152151))}; call(G.heavenOf_2335, undefined, t241324, uint32_t(1)); }), NM(3159), SITE(152152)); truthy(t241325) ? t241325 : Value(1.0); }); d0_102301 = t241323; } t241323; });
(void)(co_await Rest{Value(({ double t241329 = (0.05 + (0.15 * (1.0 - ({ Value t241327 = get(({ const Value t241326[] = {get(self, NM(4), SITE(152153))}; call(G.heavenOf_2335, undefined, t241326, uint32_t(1)); }), NM(3159), SITE(152154)); (num(t241327) / num(d0_102301)); })))); (t241329 + ({ double t241328 = (0.3 * i_102312); (t241328 / (i_102312 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152155)), NM(104), SITE(152156)), NM(1064), SITE(152157)))) {
{
(void)(co_await Each{({ const Value t241331 = ({ const Value t241330[] = {get(self, NM(4), SITE(152158))}; call(G.heavenOf_2335, undefined, t241330, uint32_t(1)); }); invoke(t241331, NM(3519), SITE(152159), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102299, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t241334 = ({ const bool t241332 = !truthy(get(self, NM(1461), SITE(152160))); t241332 ? Value(t241332) : get(q2_102289, NM(1390), SITE(152161)); }); truthy(t241334) ? t241334 : Value((std::fabs(({ Value t241333 = get(get(q2_102289, NM(268), SITE(152162)), NM(103), SITE(152163)); (num(t241333) - num(get(get(self, NM(1461), SITE(152164)), NM(103), SITE(152165)))); })) > 5200.0)); }))) {
(void)({ const Value t241335 = made(SHAPE(2355), {get(get(q2_102289, NM(268), SITE(152166)), NM(103), SITE(152167)), a2_102291}); set(self, NM(1461), t241335, SITE(152168)); t241335; });
}
double off3_102302 = ((-num(({ const Value t241336[] = {Value((num(a2_102291) - num(get(get(self, NM(1461), SITE(152169)), NM(60), SITE(152170)))))}; call(G.wrap_4723, undefined, t241336, uint32_t(1)); }))) * num(F6_102294));
double top3_102303 = Jmax(0.0, std::floor(({ Value t241337 = get(r4_102298->v, NM(856), SITE(152171)); (num(t241337) - (0.62 * num(F6_102294))); }))); double HH2_102304 = (num(H7_102293) - top3_102303); Value far8_102305 = ({ const Value t241339 = self; Value t241338 = get(t241339, NM(57), SITE(152172)); if (!truthy(t241338)) { t241338 = ({ const Value t241342 = ({ const Value t241340 = global(NM(5), SITE(152174)); ({ const Value t241341[] = {TX(19)}; invoke(t241340, NM(41), SITE(152175), t241341, uint32_t(1)); }); }); ({ const Value t241343[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241342, NM(43), SITE(152176), t241343, uint32_t(2)); }); }); set(t241339, NM(57), t241338, SITE(152173)); } t241338; });
if ((!equal(get(get(far8_102305, NM(1618), SITE(152177)), NM(29), SITE(152178)), W9_102292) || !equal(get(get(far8_102305, NM(1618), SITE(152179)), NM(42), SITE(152180)), Value(HH2_102304)))) {
{
(void)({ const Value t241344 = W9_102292; set(get(far8_102305, NM(1618), SITE(152181)), NM(29), t241344, SITE(152182)); t241344; });
(void)({ const double t241345 = HH2_102304; set(get(far8_102305, NM(1618), SITE(152183)), NM(42), Value(t241345), SITE(152184)); t241345; });
}
} else {
{
(void)({ const Value t241346 = far8_102305; ({ const Value t241347[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241346, NM(118), SITE(152185), t241347, uint32_t(6)); }); });
(void)({ const Value t241348 = far8_102305; ({ const Value t241349[] = {Value(0.0), Value(0.0), W9_102292, Value(HH2_102304)}; invoke(t241348, NM(1927), SITE(152186), t241349, uint32_t(4)); }); });
}
}
(void)({ Value t241351 = made(SHAPE(2233), {Value(0.0), Value((-top3_102303)), W9_102292, H7_102293}); Value t241352 = get(self, NM(4), SITE(152187)); f2261(far8_102305, t241351, t241352, ({ Obj* t241350 = object(15); copyInto(t241350, get(q2_102289, NM(268), SITE(152188))); t241350->put(NM(502), get(self, NM(2212), SITE(152189))); t241350->put(NM(103), get(get(self, NM(1461), SITE(152190)), NM(103), SITE(152191))); t241350->put(NM(1452), null); t241350->put(NM(81), Value(0.5)); t241350->put(NM(188), Value((num(F6_102294) / 30.0))); t241350->put(NM(1453), Value(1.0)); t241350->put(NM(450), Value(0.0)); t241350->put(NM(256), Value(0.0)); t241350->put(NM(442), Value(0.0)); t241350->put(NM(603), a2_102291); t241350->put(NM(382), TX(1969)); t241350->put(NM(15), Value(true)); t241350->put(NM(971), Value(off3_102302)); t241350->put(NM(433), Value(low9_102297)); Value{t241350}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102306 = Value(function(w17259, "sheet10", 2, {self}, 2));
Value all6_102307 = ({ const Value t241354 = self; Value t241353 = get(t241354, NM(1919), SITE(152192)); if (!truthy(t241353)) { t241353 = construct(global(NM(306), SITE(152194)), nullptr, uint32_t(0)); set(t241354, NM(1919), t241353, SITE(152193)); } t241353; }); Value clouds2_102308 = Value(array()); Value old3_102309 = ({ const Value t241356 = self; Value t241355 = get(t241356, NM(456), SITE(152195)); if (!truthy(t241355)) { t241355 = Value(array()); set(t241356, NM(456), t241355, SITE(152196)); } t241355; });
{ Value i_102318 = lengthOf(old3_102309, SITE(152197));
for (; truthy(({ const double t241358 = num(i_102318); i_102318 = Value((t241358 - 1.0)); t241358; })); ) {
if (!truthy(({ Value t241360; t241360 = ({ const Value t241361 = get(q2_102289, NM(400), SITE(152198)); if (t241361.none()) goto L241359; ({ const Value t241362[] = {get(element(old3_102309, i_102318), NM(80), SITE(152199))}; invoke(t241361, NM(443), SITE(152200), t241362, uint32_t(1)); }); }); L241359: t241360; }))) {
{
(void)({ const Value t241363 = get(self, NM(522), SITE(152201)); ({ const Value t241364[] = {element(old3_102309, i_102318)}; invoke(t241363, NM(1135), SITE(152202), t241364, uint32_t(1)); }); });
(void)({ const Value t241365 = old3_102309; ({ const Value t241366[] = {i_102318, Value(1.0)}; invoke(t241365, NM(526), SITE(152203), t241366, uint32_t(2)); }); });
}
}
} }
for (Walk t241367(get(stay_102296, NM(100), SITE(152204))); t241367.next();) { Value e_102319 = t241367.now();
{
Value p_102320 = get(e_102319, NM(806), SITE(152205));
if (!truthy(get(p_102320, NM(907), SITE(152206)))) {
continue;
}
if ((({ Value t241368 = get(p_102320, NM(2319), SITE(152207)); !equal(t241368, get(p_102320, NM(81), SITE(152208))); }) || !truthy(get(p_102320, NM(1434), SITE(152209))))) {
{
Value t_102321 = ({ const Value t241369 = get(self, NM(522), SITE(152210)); ({ const Value t241370[] = {get(p_102320, NM(863), SITE(152211)), get(p_102320, NM(1252), SITE(152212)), Value(false)}; invoke(t241369, NM(1434), SITE(152213), t241370, uint32_t(3)); }); });
(void)({ const Value t241371 = get(self, NM(522), SITE(152214)); ({ const Value t241372[] = {t_102321, get(p_102320, NM(907), SITE(152215)), Value(0.0), Value(0.0), Value(false)}; invoke(t241371, NM(204), SITE(152216), t241372, uint32_t(5)); }); });
if (truthy(get(p_102320, NM(1434), SITE(152217)))) {
(void)({ const Value t241373 = old3_102309; ({ const Value t241374[] = {get(p_102320, NM(1434), SITE(152218))}; invoke(t241373, NM(2), SITE(152219), t241374, uint32_t(1)); }); });
}
(void)({ const Value t241375 = t_102321; set(p_102320, NM(1434), t241375, SITE(152220)); t241375; });
(void)({ const Value t241376 = get(p_102320, NM(81), SITE(152221)); set(p_102320, NM(2319), t241376, SITE(152222)); t241376; });
(void)({ const Value t241377 = all6_102307; ({ const Value t241378[] = {p_102320}; invoke(t241377, NM(307), SITE(152223), t241378, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102308, SITE(152224))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t241379 = clouds2_102308; ({ const Value t241380[] = {made(SHAPE(2356), {get(e_102319, NM(80), SITE(152225)), get(get(p_102320, NM(1434), SITE(152226)), NM(80), SITE(152227)), get(e_102319, NM(1315), SITE(152228)), get(e_102319, NM(493), SITE(152229)), get(e_102319, NM(1297), SITE(152230)), get(e_102319, NM(4), SITE(152231)), get(e_102319, NM(140), SITE(152232)), get(e_102319, NM(265), SITE(152233)), get(e_102319, NM(124), SITE(152234)), get(e_102319, NM(527), SITE(152235)), get(e_102319, NM(1272), SITE(152236)), get(e_102319, NM(83), SITE(152237))})}; invoke(t241379, NM(2), SITE(152238), t241380, uint32_t(1)); }); });
}
}
for (Walk t241381(all6_102307); t241381.next();) { Value p_102322 = t241381.now();
if (!truthy(get(p_102322, NM(907), SITE(152239)))) {
{
if (truthy(get(p_102322, NM(1434), SITE(152240)))) {
(void)({ const Value t241382 = old3_102309; ({ const Value t241383[] = {get(p_102322, NM(1434), SITE(152241))}; invoke(t241382, NM(2), SITE(152242), t241383, uint32_t(1)); }); });
}
(void)({ const Value t241384 = null; set(p_102322, NM(1434), t241384, SITE(152243)); t241384; });
(void)({ const Value t241385 = all6_102307; ({ const Value t241386[] = {p_102322}; invoke(t241385, NM(115), SITE(152244), t241386, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2357), {({ const Value t241387[] = {get(self, NM(152), SITE(152245)), get(c2_102290, NM(1618), SITE(152246))}; call(sheet10_102306, undefined, t241387, uint32_t(2)); }), a2_102291, get(r4_102298->v, NM(856), SITE(152247)), W9_102292, H7_102293, F6_102294, ({ const Value t241388[] = {({ const Value t241390 = self; Value t241389 = get(t241390, NM(3521), SITE(152248)); if (!truthy(t241389)) { t241389 = Value(array()); set(t241390, NM(3521), t241389, SITE(152249)); } t241389; }), get(far8_102305, NM(1618), SITE(152250))}; call(sheet10_102306, undefined, t241388, uint32_t(2)); }), Value(top3_102303), Value(HH2_102304), clouds2_102308, get(get(q2_102289, NM(268), SITE(152251)), NM(103), SITE(152252)), ({ const Value t241392 = get(({ const Value t241391[] = {get(self, NM(4), SITE(152253))}; call(G.heavenOf_2335, undefined, t241391, uint32_t(1)); }), NM(1369), SITE(152254)); truthy(t241392) ? t241392 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t241393[] = {get(self, NM(4), SITE(152255))}; call(G.heavenOf_2335, undefined, t241393, uint32_t(1)); }), NM(485), SITE(152256))});
}
Value w17257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lb 143674
Value w17297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102493 = c[0]; Value t242001 = c[1]; if (t242001.undef()) t242001 = Value(0.5); Value w_102494 = t242001; Value t242002 = c[2]; if (t242002.undef()) t242002 = TX(123); Value col_102495 = t242002; Value t242003 = c[3]; if (t242003.undef()) t242003 = Value(0.8); Value a2_102496 = t242003; 
(void)({ const Value t242004 = self; ({ const Value t242005[] = {element(({ const Value t242006[] = {d_102493}; call(G.path3_4737, undefined, t242006, uint32_t(1)); }), 1.0), w_102494, col_102495, a2_102496}; invoke(t242004, NM(49), SITE(152859), t242005, uint32_t(4)); }); });
return undefined;
}
// function 145122
Value w17356(const Call& c) { (void)c;   const Value m3_102708 = c.fn->held_()[0];  Value r4_102710 = c[0]; 
return ({ const Value t242392 = r4_102710; ({ const Value t242393[] = {Value(function(w17357, "", 2, {m3_102708}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242392, NM(132), SITE(153101), t242393, uint32_t(2)); }); });
}
// tidy 145675
Value w17439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243009 = c[0]; if (t243009.undef()) t243009 = Value(26.0); Value most2_103000 = t243009; 
if (less(get(get(self, NM(1508), SITE(153700)), NM(111), SITE(153701)), most2_103000, 2)) {
return undefined;
}
Value now4_103001 = ({ const Value t243010 = global(NM(218), SITE(153702)); invoke(t243010, NM(219), SITE(153703), nullptr, uint32_t(0)); }); Value l_103002 = ({ const Value t243014 = ({ const Value t243012 = ({ Arr* t243011 = array(1); spread(t243011, get(self, NM(1508), SITE(153704))); Value{t243011}; }); ({ const Value t243013[] = {Value(function(w17440, "", 1, {now4_103001}, 2))}; invoke(t243012, NM(70), SITE(153705), t243013, uint32_t(1)); }); }); ({ const Value t243015[] = {Value(function(w17441, "", 2, {}, 2))}; invoke(t243014, NM(78), SITE(153706), t243015, uint32_t(1)); }); });
while (truthy(({ const bool t243016 = less(get(get(self, NM(1508), SITE(153707)), NM(111), SITE(153708)), most2_103000, 1); !t243016 ? Value(t243016) : lengthOf(l_103002, SITE(153709)); }))) {
{
const Value t243018 = listOf(({ const Value t243017 = l_103002; invoke(t243017, NM(224), SITE(153710), nullptr, uint32_t(0)); })); Value k_103006 = element(t243018, 0.0); Value q2_103007 = element(t243018, 1.0);
for (Walk t243019(get(q2_103007, NM(798), SITE(153711))); t243019.next();) { Value p_103008 = t243019.now();
{
(void)({ const Value t243020 = get(self, NM(522), SITE(153712)); ({ const Value t243021[] = {get(p_103008, NM(1889), SITE(153713))}; invoke(t243020, NM(735), SITE(153714), t243021, uint32_t(1)); }); });
(void)({ const Value t243022 = get(self, NM(522), SITE(153715)); ({ const Value t243023[] = {get(p_103008, NM(1434), SITE(153716))}; invoke(t243022, NM(1135), SITE(153717), t243023, uint32_t(1)); }); });
}
}
(void)({ const Value t243024 = get(self, NM(1508), SITE(153718)); ({ const Value t243025[] = {k_103006}; invoke(t243024, NM(115), SITE(153719), t243025, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145925
Value w17464(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103082 = c.fn->held_()[0];  const Value t243289 = listOf(c[0]); Value k_103084 = element(t243289, 0.0); Value n3_103085 = element(t243289, 3.0); 
return listed({n3_103085, (truthy(({ const Value t243291 = listed({TX(1563), TX(13953), TX(3302)}); ({ const Value t243292[] = {k_103084}; invoke(t243291, NM(443), SITE(153944), t243292, uint32_t(1)); }); })) ? ({ Value t243290 = G.DAMAGE_4791; element(t243290, element(r4_103082, k_103084)); }) : (equal(k_103084, TX(54)) ? Value((1.0 - num(element(r4_103082, k_103084)))) : element(r4_103082, k_103084)))});
}
// A_2 146127
Value w17488(const Call& c) { (void)c;     Value K2_103196 = c[0]; Value X_103197 = c[1]; 
return ({ const Value t243592 = get(K2_103196, NM(500), SITE(154236)); ({ const Value t243593[] = {X_103197}; invoke(t243592, NM(42), SITE(154237), t243593, uint32_t(1)); }); });
}
// trail 148082
Value w17632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104186 = c[0]; Value p_104187 = c[1]; Value v_104188 = c[2]; const Value t246073 = c[3]; needObject(t246073); Value len3_104189 = get(t246073, NM(85), SITE(156352)); Value w_104190 = get(t246073, NM(4), SITE(156353)); Value much2_104191 = get(t246073, NM(551), SITE(156354)); Value col_104192 = get(t246073, NM(178), SITE(156355)); Value time_104193 = get(t246073, NM(502), SITE(156356)); Value wind_104194 = get(t246073, NM(578), SITE(156357)); Value t246074 = get(t246073, NM(227), SITE(156358)); if (t246074.undef()) t246074 = Value(1.0); Value high4_104195 = t246074; Value t246075 = get(t246073, NM(492), SITE(156359)); if (t246075.undef()) t246075 = Value(0.0); Value seed2_104196 = t246075; 
double speed_104197 = ({ Value t246076 = element(v_104188, 0.0); Jhypot(num(t246076), num(element(v_104188, 2.0))); });
if ((less(much2_104191, Value(0.02), 0) || (speed_104197 < 5.0))) {
return undefined;
}
double N8_104198 = 11.0; double life_104199 = (0.95 + (0.35 * num(high4_104195))); double dx_104200 = (num(element(v_104188, 0.0)) / speed_104197); double dz_104201 = (num(element(v_104188, 2.0)) / speed_104197);
{ Box* i_104202 = box(Value(0.0));
for (bool t246077 = false;; t246077 = true) { if (t246077) { i_104202 = box(i_104202->v); (i_104202->v = Value((num(i_104202->v) + 1.0)));
 } if (!less(i_104202->v, Value(N8_104198), 0)) break;
{
double u_104204 = ({ double t246079 = ({ double t246078 = (num(time_104193) / life_104199); (t246078 * (0.85 + (0.3 * f17633(1.0, i_104202, seed2_104196)))); }); (t246079 + f17633(2.0, i_104202, seed2_104196)); }); double k_104205 = std::floor(u_104204); double q2_104206 = (u_104204 - k_104205); Value h22_104207 = ({ const Value t246080 = Value(function(w17634, "", 1, {}, 2)); ({ const Value t246081[] = {Value((std::sin(num(add(Value(((k_104205 * 7.13) + (num(i_104202->v) * 3.1))), seed2_104196))) * 9137.3))}; call(t246080, undefined, t246081, uint32_t(1)); }); }); double age2_104208 = (q2_104206 * life_104199); double back6_104209 = (({ double t246082 = (num(len3_104189) * 0.5); (t246082 * (truthy(Jmod(num(i_104202->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104197 * age2_104208) * (1.0 - (0.32 * std::exp(((-age2_104208) * 3.0)))))); double side8_104210 = ({ double t246084 = ({ double t246083 = ((truthy(double(i32(num(i_104202->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104190)); (t246083 * (0.32 + (0.25 * num(h22_104207)))); }); (t246084 + (((num(h22_104207) - 0.5) * age2_104208) * 2.2)); }); double up6_104211 = (0.12 + ((num(high4_104195) * (0.35 + (0.75 * num(h22_104207)))) * (1.0 - std::exp(((-age2_104208) * 3.2))))); double r4_104212 = ((0.3 + (1.5 * Jpow(age2_104208, 0.75))) * (0.65 + (0.35 * num(high4_104195))));
(void)({ const Value t246085 = self; ({ const Value t246086[] = {Value(({ double t246087 = ((num(element(p_104187, 0.0)) - (dx_104200 * back6_104209)) - (dz_104201 * side8_104210)); (t246087 + ((num(element(wind_104194, 0.0)) * age2_104208) * 0.55)); })), add(element(p_104187, 1.0), Value(Jmax(up6_104211, (r4_104212 * 0.85)))), Value(({ double t246088 = ((num(element(p_104187, 2.0)) - (dz_104201 * back6_104209)) + (dx_104200 * side8_104210)); (t246088 + ((num(element(wind_104194, 2.0)) * age2_104208) * 0.55)); })), Value(r4_104212), col_104192, Value((((num(much2_104191) * 0.3) * Jpow((1.0 - q2_104206), 1.4)) * Jmin(1.0, (q2_104206 * 9.0))))}; invoke(t246085, NM(261), SITE(156360), t246086, uint32_t(6)); }); });
}
} }
(void)({ id_104186; undefined; });
return undefined;
}
// function 148594
Value w17656(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4941, G.FAR12_4942});
}
// shine 148701
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104386 = c[0]; Value r4_104387 = c[1]; Value c2_104388 = c[2]; Value a2_104389 = c[3]; 
Value e_104390 = get(self, NM(287), SITE(156686)); double x_104391 = ({ Value t246506 = element(p_104386, 0.0); (num(t246506) - num(element(e_104390, 0.0))); }); double y_104392 = ({ Value t246507 = element(p_104386, 1.0); (num(t246507) - num(element(e_104390, 1.0))); }); double z_104393 = ({ Value t246508 = element(p_104386, 2.0); (num(t246508) - num(element(e_104390, 2.0))); }); double k_104394 = (1.0 - Jmin(0.12, (0.9 / ({ const double t246509 = Jhypot({x_104391, y_104392, z_104393}); truthy(t246509) ? t246509 : 1.0; }))));
(void)({ const Value t246510 = self; ({ const Value t246511[] = {listed({add(element(e_104390, 0.0), Value((x_104391 * k_104394))), add(element(e_104390, 1.0), Value((y_104392 * k_104394))), add(element(e_104390, 2.0), Value((z_104393 * k_104394)))}), Value((num(r4_104387) * k_104394)), c2_104388, a2_104389}; invoke(t246510, NM(1044), SITE(156687), t246511, uint32_t(4)); }); });
return undefined;
}
// function 148923
Value w17695(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1];  Value q2_104567 = c[0]; 
return Value(({ Value t247457 = ({ Value t247456 = get(q2_104567, NM(103), SITE(157552)); add(t247456, Value(G.PIECE_4679)); }); less(t247457, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); }));
}
// mix12 151135
Value w17891(const Call& c) { (void)c;     Value a2_105836 = c[0]; Value b_105837 = c[1]; Value f3_105838 = c[2]; 
return add(a2_105836, Value(((num(b_105837) - num(a2_105836)) * num(f3_105838))));
}
// dust 151336
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value o_105898 = c[0]; Value u_105899 = c[1]; 
bool leg3_105900 = (Jmod(num(u_105899), 2.2) > 1.1); double w_105901 = (std::sin(((num(u_105899) * G.TAU63_5010) * 2.6)) * 0.06);
(void)({ const Value t250308[] = {o_105898, Value((G.STAND2_5034 - (0.03 * double(leg3_105900)))), Value((leg3_105900 ? 26.0 : 6.0)), Value((leg3_105900 ? 30.0 : 22.0)), (leg3_105900 ? TX(14026) : TX(4209)), (leg3_105900 ? TX(14027) : TX(4209))}; call(G.pose3_5050, undefined, t250308, uint32_t(6)); });
(void)({ const Value t250309 = o_105898; const Value t250310 = Value(10.0); const Value t250311 = element(t250309, t250310); const Value t250312 = add(t250311, Value(w_105901)); put(t250309, t250310, t250312); t250312; });
(void)({ const Value t250313 = o_105898; const Value t250314 = Value(12.0); const Value t250315 = element(t250313, t250314); const double t250316 = (num(t250315) - w_105901); put(t250313, t250314, Value(t250316)); t250316; });
return undefined;
}
// step 151534
Value w17938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105973 = c[0]; 
Value p_105974 = get(self, NM(124), SITE(160076));
if (!truthy(p_105974)) {
{
(void)({ const bool t250543 = true; set(self, NM(1072), Value(t250543), SITE(160077)); t250543; });
return undefined;
}
}
(void)({ const Value t250544 = self; const Value t250546 = get(t250544, NM(174), SITE(160078)); const Value t250547 = add(t250546, dt_105973); set(t250544, NM(174), t250547, SITE(160079)); t250547; });
Value u_105975 = get(self, NM(174), SITE(160080)); Value n3_105976 = get(self, NM(126), SITE(160081)); Value s2_105977 = get(self, NM(103), SITE(160082));
(void)({ const double t250548 = 0.0; put(n3_105976, Value(13.0), Value(t250548)); t250548; });
if (equal(get(p_105974, NM(1127), SITE(160083)), TX(1183))) {
{
(void)({ const Value t250549 = p_105974; ({ const Value t250550[] = {self}; invoke(t250549, NM(116), SITE(160084), t250550, uint32_t(1)); }); });
(void)({ const Value t250551 = self; invoke(t250551, NM(113), SITE(160085), nullptr, uint32_t(0)); });
return ({ const Value t250552 = self; ({ const Value t250553[] = {Value(0.0)}; invoke(t250552, NM(681), SITE(160086), t250553, uint32_t(1)); }); });
}
}
if (equal(get(p_105974, NM(1127), SITE(160087)), TX(143))) {
{
(void)({ const Value t250557 = ({ const Value t250554[] = {get(self, NM(3733), SITE(160088)), Value(({ Value t250555 = get(p_105974, NM(428), SITE(160089)); (num(t250555) * G.D6_5011); })), ({ const Value t250556[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160090)))))}; call(G.ease10_5017, undefined, t250556, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250554, uint32_t(3)); }); set(self, NM(169), t250557, SITE(160091)); t250557; });
(void)({ const Value t250558 = s2_105977; ({ const Value t250559[] = {get(self, NM(171), SITE(160092))}; invoke(t250558, NM(76), SITE(160093), t250559, uint32_t(1)); }); });
(void)({ const double t250560 = 0.0; put(s2_105977, Value(13.0), Value(t250560)); t250560; });
double l_105978 = (std::sin(({ Value t250562 = ({ const Value t250561[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160094)))))}; call(G.clamp19_5015, undefined, t250561, uint32_t(1)); }); (num(t250562) * G.TAU63_5010); })) * 0.05);
(void)({ const Value t250563 = add(element(get(self, NM(171), SITE(160095)), 4.0), Value(Jmax(0.0, l_105978))); put(s2_105977, Value(4.0), t250563); t250563; });
(void)({ const Value t250564 = add(element(get(self, NM(171), SITE(160096)), 7.0), Value(Jmax(0.0, (-l_105978)))); put(s2_105977, Value(7.0), t250564); t250564; });
if (less(u_105975, get(p_105974, NM(550), SITE(160097)), 3)) {
(void)({ const Value t250565 = self; invoke(t250565, NM(113), SITE(160098), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160099)), TX(14031))) {
{
(void)({ const Value t250566 = G.DO_5052; const Value t250567 = element(t250566, get(p_105974, NM(126), SITE(160100))); ({ const Value t250568[] = {n3_105976, u_105975, get(p_105974, NM(550), SITE(160101))}; call(t250567, t250566, t250568, uint32_t(3)); }); });
(void)({ const Value t250569 = self; ({ const Value t250570[] = {n3_105976, get(p_105974, NM(126), SITE(160102))}; invoke(t250569, NM(761), SITE(160103), t250570, uint32_t(2)); }); });
(void)({ const Value t250571 = self; ({ const Value t250572[] = {Value((num(u_105975) / 0.3))}; invoke(t250571, NM(684), SITE(160104), t250572, uint32_t(1)); }); });
if (less(u_105975, get(p_105974, NM(550), SITE(160105)), 3)) {
(void)({ const Value t250573 = self; invoke(t250573, NM(113), SITE(160106), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160107)), TX(501))) {
{
double want_105979 = (less(get(p_105974, NM(370), SITE(160108)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_105980 = ({ const Value t250576 = get(p_105974, NM(3734), SITE(160109)); truthy(t250576) ? t250576 : Value(({ const double t250575 = ((std::fabs(({ Value t250574 = get(self, NM(3733), SITE(160110)); (num(t250574) - (want_105979 * G.D6_5011)); })) > 1.0) ? 0.4 : 0.2); set(p_105974, NM(3734), Value(t250575), SITE(160111)); t250575; })); });
(void)({ const Value t250579 = (less(u_105975, turn8_105980, 0) ? ({ const Value t250577[] = {get(self, NM(3733), SITE(160112)), Value((want_105979 * G.D6_5011)), ({ const Value t250578[] = {Value((num(u_105975) / num(turn8_105980)))}; call(G.ease10_5017, undefined, t250578, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250577, uint32_t(3)); }) : Value((want_105979 * G.D6_5011))); set(self, NM(169), t250579, SITE(160113)); t250579; });
if (less(u_105975, Value((num(turn8_105980) * 0.5)), 0)) {
{
(void)({ const Value t250580 = self; ({ const Value t250581[] = {Value(0.0)}; invoke(t250580, NM(684), SITE(160114), t250581, uint32_t(1)); }); });
return undefined;
}
}
double dp_105981 = (truthy(get(p_105974, NM(617), SITE(160118))) ? ({ double t250584 = ({ double t250582 = (num(get(p_105974, NM(296), SITE(160115))) * num(dt_105973)); (t250582 / G.RUNLONG_5038); }); (t250584 * num(({ const Value t250583[] = {Value((0.25 + ((num(u_105975) - (num(turn8_105980) * 0.5)) * 1.6)))}; call(G.clamp19_5015, undefined, t250583, uint32_t(1)); }))); }) : ({ double t250585 = (num(get(p_105974, NM(296), SITE(160116))) * num(dt_105973)); (t250585 / num(get(p_105974, NM(207), SITE(160117)))); })); double go4_105982 = (truthy(get(p_105974, NM(617), SITE(160120))) ? (G.RUNLONG_5038 * dp_105981) : (num(get(p_105974, NM(207), SITE(160119))) * dp_105981));
(void)({ const Value t250586 = p_105974; const Value t250588 = get(t250586, NM(124), SITE(160121)); const Value t250589 = add(t250588, Value(dp_105981)); set(t250586, NM(124), t250589, SITE(160122)); t250589; });
(void)({ const Value t250590 = p_105974; const Value t250592 = get(t250590, NM(1135), SITE(160123)); const Value t250593 = add(t250592, Value(go4_105982)); set(t250590, NM(1135), t250593, SITE(160124)); t250593; });
(void)({ const Value t250594 = self; const Value t250596 = get(t250594, NM(7), SITE(160125)); const Value t250597 = add(t250596, Value((go4_105982 * num(get(p_105974, NM(370), SITE(160126)))))); set(t250594, NM(7), t250597, SITE(160127)); t250597; });
(void)({ Value t250598 = get(p_105974, NM(124), SITE(160128)); Value t250599 = get(p_105974, NM(739), SITE(160129)); f5355(t250598, t250599, get(p_105974, NM(617), SITE(160130)), n3_105976); });
(void)({ const Value t250600 = self; ({ const Value t250601[] = {n3_105976, TX(501)}; invoke(t250600, NM(761), SITE(160131), t250601, uint32_t(2)); }); });
(void)({ const Value t250602 = self; ({ const Value t250603[] = {Value(((num(u_105975) - (num(turn8_105980) * 0.5)) / 0.28))}; invoke(t250602, NM(684), SITE(160132), t250603, uint32_t(1)); }); });
if ((truthy(get(p_105974, NM(617), SITE(160138))) ? (({ Value t250604 = get(p_105974, NM(1135), SITE(160133)); less(t250604, Value((num(get(p_105974, NM(85), SITE(160134))) - 0.35)), 3); }) && (Jmod((num(get(p_105974, NM(124), SITE(160135))) * 2.0), 1.0) < 0.24)) : ({ Value t250605 = get(p_105974, NM(124), SITE(160136)); less(t250605, Value((0.13 + (num(get(p_105974, NM(869), SITE(160137))) * 0.5))), 3); }))) {
{
double c2_105983 = ({ Value t250606 = get(p_105974, NM(124), SITE(160139)); (num(t250606) - std::floor(num(get(p_105974, NM(124), SITE(160140))))); });
(void)({ const Value t250609 = made(SHAPE(2448), {TX(5330), Value(0.42), ({ Value t250608 = get(self, NM(7), SITE(160141)); add(t250608, Value(({ Value t250607 = get(p_105974, NM(370), SITE(160142)); (num(t250607) * num(element(n3_105976, ((c2_105983 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t250609, SITE(160143)); t250609; });
(void)({ const Value t250610 = get(self, NM(171), SITE(160144)); ({ const Value t250611[] = {s2_105977}; invoke(t250610, NM(76), SITE(160145), t250611, uint32_t(1)); }); });
(void)({ const Value t250612 = get(self, NM(7), SITE(160146)); set(self, NM(321), t250612, SITE(160147)); t250612; });
(void)({ const double t250613 = 0.0; set(self, NM(174), Value(t250613), SITE(160148)); t250613; });
}
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160149)), TX(5330))) {
{
(void)({ const Value t250614 = G.DO_5052; ({ const Value t250615[] = {n3_105976, Value(0.0)}; invoke(t250614, NM(875), SITE(160150), t250615, uint32_t(2)); }); });
(void)({ const Value t250616 = self; ({ const Value t250617[] = {n3_105976, TX(500)}; invoke(t250616, NM(761), SITE(160151), t250617, uint32_t(2)); }); });
(void)({ const Value t250620 = ({ const Value t250618[] = {get(self, NM(321), SITE(160152)), get(p_105974, NM(7), SITE(160153)), ({ const Value t250619[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160154)))))}; call(G.ease10_5017, undefined, t250619, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250618, uint32_t(3)); }); set(self, NM(7), t250620, SITE(160155)); t250620; });
(void)({ const Value t250621 = self; ({ const Value t250622[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160156)))))}; invoke(t250621, NM(684), SITE(160157), t250622, uint32_t(1)); }); });
(void)({ const Value t250623 = s2_105977; const Value t250624 = Value((({ Value t250627 = element(get(self, NM(171), SITE(160158)), 3.0); less(t250627, element(get(self, NM(171), SITE(160159)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t250625 = element(t250623, t250624); const Value t250626 = add(t250625, Value((std::sin((num(({ const Value t250628[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160160)))))}; call(G.clamp19_5015, undefined, t250628, uint32_t(1)); })) * M_PI)) * 0.045))); put(t250623, t250624, t250626); t250626; });
if (less(u_105975, get(p_105974, NM(550), SITE(160161)), 3)) {
(void)({ const Value t250629 = self; invoke(t250629, NM(113), SITE(160162), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160163)), TX(14032))) {
{
(void)({ const Value t250630 = self; ({ const Value t250631[] = {p_105974, u_105975}; invoke(t250630, NM(121), SITE(160164), t250631, uint32_t(2)); }); });
if (less(u_105975, get(p_105974, NM(101), SITE(160165)), 3)) {
(void)({ const Value t250632 = self; invoke(t250632, NM(113), SITE(160166), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// marshal 152300
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106176 = c[0]; 
Value a2_106177 = ({ const Value t251213[] = {TX(2775), x_106176, Value(1.0)}; construct(G.Actor2_5055, t251213, uint32_t(3)); });
(void)({ const Value t251214 = get(self, NM(200), SITE(160729)); ({ const Value t251215[] = {a2_106177}; invoke(t251214, NM(2), SITE(160730), t251215, uint32_t(1)); }); });
return a2_106177;
}
// function 154225
Value w18100(const Call& c) { (void)c;   const Value k_107234 = c.fn->held_()[0];  Value n3_107235 = c[0]; 
return Value((num(n3_107235) * num(k_107234)));
}
// ahead 154715
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107486 = c[0]; Value box11_107487 = c[1]; Value st6_107488 = c[2]; Value q2_107489 = c[3]; 
if (truthy(({ const Value t254942 = get(q2_107489, NM(1456), SITE(163949)); !truthy(t254942) ? t254942 : ({ const Value t254941 = ({ Value t254936; t254936 = ({ const Value t254937 = get(q2_107489, NM(1563), SITE(163950)); if (t254937.none()) goto L254935; get(t254937, NM(1394), SITE(163951)); }); L254935: t254936; }); truthy(t254941) ? t254941 : Value(((equal(get(q2_107489, NM(1456), SITE(163952)), Value(1.0)) && equal(({ Value t254939; t254939 = ({ const Value t254940 = get(q2_107489, NM(1563), SITE(163953)); if (t254940.none()) goto L254938; get(t254940, NM(83), SITE(163954)); }); L254938: t254939; }), TX(2787))) && equal(get(get(get(q2_107489, NM(1563), SITE(163955)), NM(186), SITE(163956)), NM(83), SITE(163957)), TX(772)))); }); }))) {
(void)(q2_107489 = ({ Obj* t254943 = object(2); copyInto(t254943, q2_107489); t254943->put(NM(1456), Value(0.0)); Value{t254943}; }));
}
(void)({ const double t254944 = 0.0; set(self, NM(2024), Value(t254944), SITE(163958)); t254944; });
Value t_107490 = get(self, NM(174), SITE(163959)); Value now4_107491 = ({ const Value t254945 = G.TICK_248; invoke(t254945, NM(219), SITE(163960), nullptr, uint32_t(0)); }); Value dt_107492 = ({ const Value t254946[] = {Value(((num(now4_107491) - num(get(self, NM(1286), SITE(163961)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_5103, undefined, t254946, uint32_t(3)); });
(void)({ const Value t254947 = now4_107491; set(self, NM(1286), t254947, SITE(163962)); t254947; });
if (truthy(get(self, NM(2360), SITE(163963)))) {
return null;
}
if (truthy(({ const Value t254951 = get(self, NM(1502), SITE(163964)); !truthy(t254951) ? t254951 : ({ const bool t254950 = ({ Value t254948 = get(get(self, NM(1502), SITE(163965)), NM(4), SITE(163966)); !equal(t254948, get(t_107490, NM(500), SITE(163967))); }); t254950 ? Value(t254950) : ({ const Value t254949 = get(get(self, NM(1502), SITE(163968)), NM(522), SITE(163969)); invoke(t254949, NM(441), SITE(163970), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t254952 = get(get(self, NM(1502), SITE(163971)), NM(522), SITE(163972)); invoke(t254952, NM(441), SITE(163973), nullptr, uint32_t(0)); }))) {
(void)({ const Value t254953 = self; ({ const Value t254954[] = {now4_107491}; invoke(t254953, NM(441), SITE(163974), t254954, uint32_t(1)); }); });
}
(void)({ const Value t254955 = self; invoke(t254955, NM(101), SITE(163975), nullptr, uint32_t(0)); });
(void)({ const Value t254956 = now4_107491; set(self, NM(1683), t254956, SITE(163976)); t254956; });
}
}
if (truthy(({ const Value t254957 = get(self, NM(1683), SITE(163977)); !truthy(t254957) ? t254957 : Value(((num(now4_107491) - num(get(self, NM(1683), SITE(163978)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t254958 = false; set(self, NM(2246), Value(t254958), SITE(163979)); t254958; });
Value want_107493 = ({ const Value t254959 = self; invoke(t254959, NM(1522), SITE(163980), nullptr, uint32_t(0)); });
if (!truthy(want_107493)) {
{
(void)({ const double t254960 = 0.0; set(self, NM(152), Value(t254960), SITE(163981)); t254960; });
(void)({ const Value t254961 = self; invoke(t254961, NM(993), SITE(163982), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1502), SITE(163983)))) {
{
{ try {
(void)({ const Value t254964 = ({ const Value t254963[] = {get(t_107490, NM(500), SITE(163984))}; construct(G.Ahead_4954, t254963, uint32_t(1)); }); set(self, NM(1502), t254964, SITE(163985)); t254964; });
}
 catch (Thrown& t254962) { (void)t254962; Value e2_107512 = t254962.v;
(void)({ const Value t254965 = global(NM(2498), SITE(163986)); ({ const Value t254966[] = {TX(14085), get(e2_107512, NM(2817), SITE(163987))}; invoke(t254965, NM(32), SITE(163988), t254966, uint32_t(2)); }); });
(void)({ const Value t254967 = TX(14086); set(self, NM(2360), t254967, SITE(163989)); t254967; });
return null;
} }
}
}
(void)({ const Value t254968 = get(self, NM(746), SITE(163990)); ({ const Value t254969[] = {({ const Value t254970 = G.TICK_248; invoke(t254970, NM(81), SITE(163991), nullptr, uint32_t(0)); })}; invoke(t254968, NM(681), SITE(163992), t254969, uint32_t(1)); }); });
Value bare6_107494 = ({ const Value t254972 = ({ const Value t254971 = get(self, NM(280), SITE(163993)); !truthy(t254971) ? t254971 : Value(!equal(get(x_107486, NM(522), SITE(163994)), Value(true))); }); !truthy(t254972) ? t254972 : Value(!!truthy(get(get(x_107486, NM(1618), SITE(163995)), NM(3839), SITE(163996)))); });
Value i_107495 = ({ const Value t254974 = ({ const Value t254973[] = {get(st6_107488, NM(83), SITE(163997))}; call(G.bodyOf_127, undefined, t254973, uint32_t(1)); }); set(self, NM(1137), t254974, SITE(163998)); t254974; }); Value A3_107496 = element(G.ART2_708, i_107495); Value p_107497 = ({ const Value t254975[] = {get(st6_107488, NM(83), SITE(163999))}; call(G.worn_383, undefined, t254975, uint32_t(1)); }); Value id_107498 = ({ Value t254985 = ({ Value t254983 = ({ Value t254980 = ({ Value t254979 = add(({ Value t254977 = add(TX(1083), i_107495); add(t254977, (truthy(({ Value t254976 = G.OUT2_2492; element(t254976, get(st6_107488, NM(83), SITE(164001))); })) ? add(TX(2686), get(st6_107488, NM(83), SITE(164000))) : TX(2))); }), TX(115)); add(t254979, ({ const Value t254978 = get(p_107497, NM(126), SITE(164002)); truthy(t254978) ? t254978 : TX(2); })); }); add(t254980, get(p_107497, NM(186), SITE(164003))); }); add(t254983, ({ const Value t254982 = ({ const Value t254981 = get(p_107497, NM(13), SITE(164004)); truthy(t254981) ? t254981 : get(p_107497, NM(760), SITE(164005)); }); truthy(t254982) ? t254982 : TX(2); })); }); add(t254985, (truthy(({ const Value t254984 = get(A3_107496, NM(378), SITE(164006)); !truthy(t254984) ? t254984 : get(st6_107488, NM(482), SITE(164007)); })) ? TX(246) : TX(2))); }); Value len3_107499 = lengthOf(A3_107496, SITE(164008));
if (({ Value t254986 = get(self, NM(3840), SITE(164009)); !equal(t254986, get(p_107497, NM(186), SITE(164010))); })) {
{
(void)({ const Value t254987 = get(p_107497, NM(186), SITE(164011)); set(self, NM(3840), t254987, SITE(164012)); t254987; });
Value n3_107513 = ({ const Value t254988[] = {({ const Value t254989 = get(p_107497, NM(186), SITE(164014)); ({ const Value t254990[] = {Value(1.0)}; invoke(t254989, NM(74), SITE(164015), t254990, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164013)), undefined, t254988, uint32_t(2)); });
(void)({ const double t254995 = ({ Value t254994 = ({ const Value t254991 = element(G.NOSE_5108, i_107495); truthy(t254991) ? t254991 : Value(0.0); }); Jmax(num(t254994), (({ double t254993 = ({ double t254992 = (double(i32(num(n3_107513)) >> (u32(16.0) & 31)) * 0.3); (t254992 + (double(i32(double(i32(num(n3_107513)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t254993 + (double(i32(num(n3_107513)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1223), Value(t254995), SITE(164016)); t254995; });
}
}
(void)({ const Value t254996 = id_107498; set(self, NM(221), t254996, SITE(164017)); t254996; });
(void)({ const Value t254997 = get(st6_107488, NM(103), SITE(164018)); set(self, NM(3830), t254997, SITE(164019)); t254997; });
double dpr2_107500 = ({ Value t255000 = get(get(self, NM(746), SITE(164020)), NM(3), SITE(164021)); Jmin(num(t255000), ({ Value t254999 = get(get(x_107486, NM(1618), SITE(164022)), NM(29), SITE(164023)); (num(t254999) / Jmax(1.0, num(({ const Value t254998 = get(get(x_107486, NM(1618), SITE(164024)), NM(3841), SITE(164025)); truthy(t254998) ? t254998 : get(box11_107487, NM(4), SITE(164026)); })))); })); });
(void)({ const Value t255001 = null; set(self, NM(527), t255001, SITE(164027)); t255001; });
(void)({ const Value t255004 = (less(get(self, NM(152), SITE(164031)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107489, NM(735), SITE(164028))))) : ({ const Value t255002[] = {({ Value t255003 = get(self, NM(654), SITE(164029)); add(t255003, Value((num((truthy(get(q2_107489, NM(735), SITE(164030))) ? dt_107492 : Value((-num(dt_107492))))) / 0.6))); })}; call(G.clamp21_5103, undefined, t255002, uint32_t(1)); })); set(self, NM(654), t255004, SITE(164032)); t255004; });
Value near15_107501 = (truthy(get(q2_107489, NM(1456), SITE(164034))) ? Value(0.0) : ({ const Value t255005 = get(q2_107489, NM(450), SITE(164033)); truthy(t255005) ? t255005 : Value(0.0); })); Value l0_107502 = (truthy(get(q2_107489, NM(1456), SITE(164036))) ? Value(0.0) : ({ const Value t255006 = get(q2_107489, NM(3842), SITE(164035)); truthy(t255006) ? t255006 : Value(0.0); })); Value e_107503 = ({ const Value t255007[] = {Value(((std::fabs(num(({ const Value t255008 = get(st6_107488, NM(296), SITE(164037)); truthy(t255008) ? t255008 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_5103, undefined, t255007, uint32_t(1)); });
(void)({ const Value t255009 = l0_107502; set(get(get(self, NM(1502), SITE(164038)), NM(602), SITE(164039)), NM(481), t255009, SITE(164040)); t255009; });
Value pane__107504 = (truthy(({ const Value t255016 = ({ const bool t255013 = equal(get(q2_107489, NM(1456), SITE(164042)), Value(2.0)); !t255013 ? Value(t255013) : ({ Value t255011; t255011 = ({ const Value t255012 = element(G.ENDS_940, i_107495); if (t255012.none()) goto L255010; get(t255012, NM(1573), SITE(164043)); }); L255010: t255011; }); }); !truthy(t255016) ? t255016 : Value(!truthy(({ const Value t255015 = ({ const Value t255014 = get(element(G.ENDS_940, i_107495), NM(212), SITE(164044)); truthy(t255014) ? t255014 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164045)), NM(137), SITE(164046)); }); truthy(t255015) ? t255015 : get(A3_107496, NM(137), SITE(164047)); }))); })) ? get(self, NM(228), SITE(164041)) : null);
if (truthy(pane__107504)) {
{
Value k_107514 = ({ const Value t255017[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255017, uint32_t(1)); }); double v_107515 = std::fabs(num(({ const Value t255018 = get(st6_107488, NM(296), SITE(164048)); truthy(t255018) ? t255018 : Value(0.0); })));
(void)({ const Value t255019 = pane__107504; ({ const Value t255020[] = {made(SHAPE(2488), {i_107495, k_107514, get(box11_107487, NM(4), SITE(164049)), ({ const Value t255021 = get(get(self, NM(1573), SITE(164050)), NM(852), SITE(164051)); truthy(t255021) ? t255021 : Value((num(get(box11_107487, NM(140), SITE(164052))) / 2.0)); }), Value(({ double t255023 = (num(get(box11_107487, NM(4), SITE(164053))) / 2.0); (t255023 - (num(({ const Value t255022[] = {i_107495, box11_107487, k_107514}; call(G.aside5_4967, undefined, t255022, uint32_t(3)); })) * num(k_107514))); })), Value(dpr2_107500), dt_107492, Value(v_107515), get(t_107490, NM(2639), SITE(164054)), ({ const Value t255024 = self; ({ const Value t255025[] = {Value(v_107515)}; invoke(t255024, NM(1800), SITE(164055), t255025, uint32_t(1)); }); }), ({ const Value t255029 = ({ Value t255027; t255027 = ({ const Value t255028 = get(t_107490, NM(2639), SITE(164056)); if (t255028.none()) goto L255026; get(t255028, NM(2529), SITE(164057)); }); L255026: t255027; }); !t255029.none() ? t255029 : Value(1.0); })})}; invoke(t255019, NM(76), SITE(164058), t255020, uint32_t(1)); }); });
}
} else {
(void)({ const Value t255030 = get(self, NM(228), SITE(164059)); ({ const Value t255031[] = {made(SHAPE(2383), {Value((-1.0))})}; invoke(t255030, NM(76), SITE(164060), t255031, uint32_t(1)); }); });
}
Value r4_107505 = ({ const Value t255032 = get(self, NM(1502), SITE(164061)); ({ const Value t255033[] = {x_107486, box11_107487, ({ Obj* t255034 = object(19); copyInto(t255034, st6_107488); t255034->put(NM(2939), pane__107504); copyInto(t255034, (truthy(l0_107502) ? made(SHAPE(1371), {Value(({ double t255036 = (num(l0_107502) * (1.0 - ({ double t255035 = ((0.15 * num(e_107503)) * num(e_107503)); (t255035 * (3.0 - (2.0 * num(e_107503)))); }))); (t255036 * (1.0 + (0.28 * num(near15_107501)))); }))}) : Value(object()))); t255034->put(NM(2811), Value(dpr2_107500)); t255034->put(NM(294), bare6_107494); t255034->put(NM(1015), Value(1.0)); t255034->put(NM(450), near15_107501); t255034->put(NM(287), ((equal(get(q2_107489, NM(1456), SITE(164063)), Value(2.0)) && !truthy(({ Value t255040; t255040 = ({ const Value t255041 = element(G.ENDS_940, i_107495); if (t255041.none()) goto L255039; get(t255041, NM(1573), SITE(164064)); }); L255039: t255040; }))) ? TX(2591) : ({ const Value t255038 = ({ Value t255037 = G.EYE5_5104; element(t255037, get(q2_107489, NM(1456), SITE(164062))); }); truthy(t255038) ? t255038 : TX(756); }))); t255034->put(NM(801), ({ Value t255045 = ({ const Value t255042[] = {i_107495}; call(G.seat2_4972, undefined, t255042, uint32_t(1)); }); add(t255045, Value((equal(get(q2_107489, NM(1456), SITE(164065)), Value(2.0)) ? (num(({ const Value t255043[] = {i_107495, box11_107487, ({ const Value t255044[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255044, uint32_t(1)); })}; call(G.aside5_4967, undefined, t255043, uint32_t(3)); })) / 100.0) : 0.0))); })); t255034->put(NM(227), ({ const Value t255046[] = {Value((num(get(A3_107496, NM(42), SITE(164066))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_5103, undefined, t255046, uint32_t(3)); })); t255034->put(NM(3631), ({ const Value t255047[] = {i_107495}; call(G.lensOf_4997, undefined, t255047, uint32_t(1)); })); t255034->put(NM(85), len3_107499); t255034->put(NM(1563), get(q2_107489, NM(1563), SITE(164067))); t255034->put(NM(2226), get(q2_107489, NM(2226), SITE(164068))); t255034->put(NM(3630), ({ const Value t255052 = (truthy(get(q2_107489, NM(62), SITE(164071))) ? ({ const Value t255048 = self; ({ const Value t255049[] = {i_107495, box11_107487, q2_107489}; invoke(t255048, NM(62), SITE(164069), t255049, uint32_t(3)); }); }) : ({ const Value t255050 = self; ({ const Value t255051[] = {i_107495, box11_107487, q2_107489}; invoke(t255050, NM(702), SITE(164070), t255051, uint32_t(3)); }); })); set(self, NM(579), t255052, SITE(164072)); t255052; })); t255034->put(NM(158), Value(({ double t255062 = ({ double t255055 = Jmax(0.0, ((num(len3_107499) / 2.0) - 2.2)); (t255055 + (truthy(({ const Value t255054 = ({ const Value t255053 = get(q2_107489, NM(62), SITE(164075)); !truthy(t255053) ? t255053 : Value(!truthy(get(q2_107489, NM(1456), SITE(164076)))); }); !truthy(t255054) ? t255054 : Value(less(get(box11_107487, NM(4), SITE(164077)), Value(700.0), 0)); })) ? (equal(i_107495, Value(15.0)) ? (truthy(get(q2_107489, NM(680), SITE(164073))) ? 2.6 : 1.3) : (truthy(get(q2_107489, NM(680), SITE(164074))) ? 0.95 : 0.0)) : 0.0)); }); (t255062 + ({ double t255061 = (truthy(get(q2_107489, NM(62), SITE(164078))) ? 15.0 : 10.5); (t255061 * num(({ const Value t255060 = ({ Value t255057; t255057 = ({ const Value t255059 = ({ const Value t255058 = get(st6_107488, NM(482), SITE(164079)); if (t255058.none()) goto L255056; get(t255058, NM(1929), SITE(164080)); }); if (t255059.none()) goto L255056; get(t255059, NM(280), SITE(164081)); }); L255056: t255057; }); truthy(t255060) ? t255060 : Value(0.0); }))); })); }))); t255034->put(NM(882), Value(({ double t255068 = (truthy(get(q2_107489, NM(62), SITE(164082))) ? 3.4 : 3.0); (t255068 * num(({ const Value t255067 = ({ Value t255064; t255064 = ({ const Value t255066 = ({ const Value t255065 = get(st6_107488, NM(482), SITE(164083)); if (t255065.none()) goto L255063; get(t255065, NM(1929), SITE(164084)); }); if (t255066.none()) goto L255063; get(t255066, NM(280), SITE(164085)); }); L255063: t255064; }); truthy(t255067) ? t255067 : Value(0.0); }))); }))); t255034->put(NM(375), (less(get(self, NM(152), SITE(164088)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164087)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164086))))); t255034->put(NM(1137), made(SHAPE(2489), {get(q2_107489, NM(1563), SITE(164089)), Value(less(({ const Value t255072 = ({ Value t255070; t255070 = ({ const Value t255071 = get(st6_107488, NM(482), SITE(164090)); if (t255071.none()) goto L255069; get(t255071, NM(1912), SITE(164091)); }); L255069: t255070; }); !t255072.none() ? t255072 : Value(2.0); }), Value(1.0), 1)), id_107498, i_107495, made(SHAPE(2490), {i_107495, Value(!!truthy(get(st6_107488, NM(482), SITE(164092)))), get(st6_107488, NM(83), SITE(164093)), ({ Obj* t255073 = object(1); copyInto(t255073, p_107497); Value{t255073}; }), Value(true)}), Value(!!truthy(get(st6_107488, NM(1571), SITE(164094)))), ({ const Value t255074 = get(st6_107488, NM(2207), SITE(164095)); truthy(t255074) ? t255074 : Value(0.0); }), ({ const Value t255075 = get(q2_107489, NM(66), SITE(164096)); truthy(t255075) ? t255075 : Value(0.0); }), ({ const Value t255079 = ({ Value t255077; t255077 = ({ const Value t255078 = get(st6_107488, NM(197), SITE(164097)); if (t255078.none()) goto L255076; get(t255078, NM(392), SITE(164098)); }); L255076: t255077; }); truthy(t255079) ? t255079 : Value(0.0); }), ({ Value t255081; t255081 = ({ const Value t255082 = get(st6_107488, NM(197), SITE(164099)); if (t255082.none()) goto L255080; get(t255082, NM(158), SITE(164100)); }); L255080: t255081; }), get(st6_107488, NM(1051), SITE(164101)), get(q2_107489, NM(2437), SITE(164102))})); Value{t255034}; })}; invoke(t255032, NM(451), SITE(164103), t255033, uint32_t(3)); }); });
(void)({ const bool t255083 = !!truthy(r4_107505); set(self, NM(2246), Value(t255083), SITE(164104)); t255083; });
if (truthy(get(self, NM(2310), SITE(164105)))) {
(void)({ const bool t255084 = true; set(self, NM(3829), Value(t255084), SITE(164106)); t255084; });
}
if (truthy(bare6_107494)) {
(void)({ const Value t255085 = self; ({ const Value t255086[] = {get(x_107486, NM(1618), SITE(164107)), box11_107487}; invoke(t255085, NM(145), SITE(164108), t255086, uint32_t(2)); }); });
}
if ((!truthy(r4_107505) || (less(get(self, NM(152), SITE(164109)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1502), SITE(164110)), NM(1186), SITE(164111)), NM(1062), SITE(164112)))))) {
return null;
}
Value whole3_107506 = (truthy(get(box11_107487, NM(394), SITE(164115))) ? ({ Obj* t255087 = object(2); copyInto(t255087, box11_107487); t255087->put(NM(140), ({ Value t255088 = get(box11_107487, NM(140), SITE(164113)); add(t255088, get(box11_107487, NM(394), SITE(164114))); })); Value{t255087}; }) : box11_107487);
double cool_107507 = ({ Value t255089 = get(t_107490, NM(500), SITE(164116)); f59(t255089, get(st6_107488, NM(103), SITE(164117))); }); double kin5_107508 = ({ Value t255090 = get(t_107490, NM(500), SITE(164118)); f60(t255090, get(st6_107488, NM(103), SITE(164119))); }); Value soon2_107509 = ({ const bool t255095 = (kin5_107508 > 0.0); t255095 ? Value(t255095) : ({ const Value t255093 = ({ const Value t255091 = get(t_107490, NM(500), SITE(164120)); ({ const Value t255092[] = {Value((num(get(st6_107488, NM(103), SITE(164121))) - 60.0)), add(get(st6_107488, NM(103), SITE(164122)), Value(420.0)), TX(61)}; invoke(t255091, NM(100), SITE(164123), t255092, uint32_t(3)); }); }); ({ const Value t255094[] = {Value(function(w18149, "", 1, {st6_107488}, 2))}; invoke(t255093, NM(73), SITE(164124), t255094, uint32_t(1)); }); }); }); Value lampLit_107510 = ({ const Value t255097 = self; Value t255096 = get(t255097, NM(3843), SITE(164125)); if (!truthy(t255096)) { t255096 = made(SHAPE(1869), {Value(function(w18150, "paint", 1, {}, 2))}); set(t255097, NM(3843), t255096, SITE(164126)); } t255096; }); Value tone3_107511 = Value(function(w18152, "tone3", 1, {r4_107505, Value(kin5_107508)}, 2));
(void)({ const double t255098 = 1.0; set(lampLit_107510, NM(65), Value(t255098), SITE(164127)); t255098; });
(void)({ const double t255099 = cool_107507; set(lampLit_107510, NM(2342), Value(t255099), SITE(164128)); t255099; });
if (less(get(self, NM(152), SITE(164129)), Value(1.0), 3)) {
(void)({ Value t255106 = made(SHAPE(2491), {x_107486, G.css2_2554, G.mixc3_2555, whole3_107506, get(r4_107505, NM(189), SITE(164130)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2255(t255106, (({ Value t255105 = ({ const Value t255102 = ({ const Value t255101 = self; Value t255100 = get(t255101, NM(287), SITE(164131)); if (!truthy(t255100)) { t255100 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t255101, NM(287), t255100, SITE(164132)); } t255100; }); ({ const Value t255103[] = {Value(kin5_107508), get(st6_107488, NM(103), SITE(164133)), get(t_107490, NM(502), SITE(164134))}; invoke(t255102, NM(681), SITE(164135), t255103, uint32_t(3)); }); }); (num(t255105) * num(({ const Value t255104 = get(get(r4_107505, NM(189), SITE(164136)), NM(576), SITE(164137)); truthy(t255104) ? t255104 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t255108 = equal(get(q2_107489, NM(1456), SITE(164138)), Value(1.0)); !t255108 ? Value(t255108) : ({ const Value t255107[] = {i_107495}; call(G.lensOf_4997, undefined, t255107, uint32_t(1)); }); }))) {
{
Value O2_107524 = get(get(self, NM(1502), SITE(164139)), NM(1186), SITE(164140)); Value v_107525 = ({ const Value t255109 = get(st6_107488, NM(296), SITE(164141)); truthy(t255109) ? t255109 : Value(0.0); }); Value h4_107526 = ({ const Value t255110 = get(p_107497, NM(186), SITE(164142)); ({ const Value t255111[] = {TX(1788), TX(2)}; invoke(t255110, NM(1654), SITE(164143), t255111, uint32_t(2)); }); }); Value body3_107527 = ({ const Value t255112 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t255113[] = {Value(function(w18154, "", 1, {h4_107526}, 2))}; invoke(t255112, NM(16), SITE(164144), t255113, uint32_t(1)); }); });
(void)f5342(x_107486, whole3_107506, made(SHAPE(2492), {Value(!!truthy(get(box11_107487, NM(394), SITE(164145)))), i_107495, get(r4_107505, NM(116), SITE(164146)), get(r4_107505, NM(852), SITE(164147)), get(st6_107488, NM(103), SITE(164148)), v_107525, body3_107527, tone3_107511, Value(({ double t255115 = (({ double t255114 = (((truthy(get(get(self, NM(1502), SITE(164149)), NM(12), SITE(164150))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t255114 * num(get(O2_107524, NM(374), SITE(164151)))); }) / 0.0048); (t255115 / Jmax(90.0, (num(v_107525) * num(v_107525)))); })), (less(get(self, NM(152), SITE(164153)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164152)))}));
}
}
if (truthy(({ const bool t255119 = equal(get(q2_107489, NM(1456), SITE(164154)), Value(2.0)); !t255119 ? Value(t255119) : ({ Value t255117; t255117 = ({ const Value t255118 = element(G.ENDS_940, i_107495); if (t255118.none()) goto L255116; get(t255118, NM(1573), SITE(164155)); }); L255116: t255117; }); }))) {
{
Value O2_107529 = get(get(self, NM(1502), SITE(164156)), NM(1186), SITE(164157)); double v_107530 = std::fabs(num(({ const Value t255120 = get(st6_107488, NM(296), SITE(164158)); truthy(t255120) ? t255120 : Value(0.0); }))); Value k_107531 = ({ const Value t255121[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255121, uint32_t(1)); }); Value open11_107532 = ({ const Value t255123 = ({ const Value t255122 = get(element(G.ENDS_940, i_107495), NM(212), SITE(164159)); truthy(t255122) ? t255122 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164160)), NM(137), SITE(164161)); }); truthy(t255123) ? t255123 : get(A3_107496, NM(137), SITE(164162)); }); Value J4_107533 = get(get(self, NM(1502), SITE(164163)), NM(3179), SITE(164164)); Value T6_107534 = ({ Value t255125; t255125 = ({ const Value t255126 = J4_107533; if (t255126.none()) goto L255124; get(t255126, NM(1573), SITE(164165)); }); L255124: t255125; }); Value w_107535 = get(q2_107489, NM(1563), SITE(164166)); Value cx_107536 = ({ Value t255127 = get(box11_107487, NM(7), SITE(164167)); add(t255127, Value((num(get(box11_107487, NM(4), SITE(164168))) / 2.0))); }); double ax2_107537 = (num(cx_107536) - (num(({ const Value t255128[] = {i_107495, box11_107487, k_107531}; call(G.aside5_4967, undefined, t255128, uint32_t(3)); })) * num(k_107531))); Value cy_107538 = ({ Value t255129 = get(box11_107487, NM(8), SITE(164169)); add(t255129, get(r4_107505, NM(852), SITE(164170))); }); double m3_107539 = (truthy(get(get(self, NM(1502), SITE(164171)), NM(12), SITE(164172))) ? (-1.0) : 1.0); Value hit3_107540 = (truthy(({ const Value t255130 = T6_107534; !truthy(t255130) ? t255130 : Value(equal(get(w_107535, NM(83), SITE(164173)), TX(2787))); })) ? made(SHAPE(2493), {k_107531, Value(ax2_107537), cy_107538}) : null); Value side8_107541 = ({ const Value t255132 = ({ Value t255131 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t255131, get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164174)), NM(271), SITE(164175))); }); truthy(t255132) ? t255132 : Value(0.0); });
(void)({ const Value t255133 = x_107486; invoke(t255133, NM(35), SITE(164176), nullptr, uint32_t(0)); });
if (truthy(T6_107534)) {
{
double f3_107542 = (70.0 * num(k_107531)); double dx_107543 = ((m3_107539 * num(get(T6_107534, NM(7), SITE(164177)))) * f3_107542); double dy_107544 = ({ double t255136 = ((-num(get(T6_107534, NM(8), SITE(164178)))) * f3_107542); (t255136 + ({ double t255135 = Jpow(num(({ const Value t255134 = get(J4_107533, NM(1135), SITE(164179)); truthy(t255134) ? t255134 : Value(0.0); })), 2.0); (t255135 * num(get(box11_107487, NM(140), SITE(164180)))); })); }); double z_107545 = ({ double t255138 = (1.0 / (1.0 - num(({ const Value t255137[] = {Value((num(get(T6_107534, NM(450), SITE(164181))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_5103, undefined, t255137, uint32_t(3)); })))); Jmax(t255138, (1.0 + ((2.0 * std::fabs(dx_107543)) / num(get(box11_107487, NM(4), SITE(164182)))))); });
(void)({ const Value t255139 = x_107486; invoke(t255139, NM(119), SITE(164183), nullptr, uint32_t(0)); });
(void)({ const Value t255140 = x_107486; ({ const Value t255141[] = {get(box11_107487, NM(7), SITE(164184)), get(box11_107487, NM(8), SITE(164185)), get(box11_107487, NM(4), SITE(164186)), get(whole3_107506, NM(140), SITE(164187))}; invoke(t255140, NM(120), SITE(164188), t255141, uint32_t(4)); }); });
(void)({ const Value t255142 = x_107486; invoke(t255142, NM(121), SITE(164189), nullptr, uint32_t(0)); });
(void)({ const Value t255143 = x_107486; ({ const Value t255144[] = {add(cx_107536, Value(dx_107543)), add(cy_107538, Value(dy_107544))}; invoke(t255143, NM(187), SITE(164190), t255144, uint32_t(2)); }); });
(void)({ const Value t255145 = x_107486; ({ const Value t255146[] = {Value(z_107545), Value(z_107545)}; invoke(t255145, NM(188), SITE(164191), t255146, uint32_t(2)); }); });
(void)({ const Value t255147 = x_107486; ({ const Value t255148[] = {Value((-num(cx_107536))), Value((-num(cy_107538)))}; invoke(t255147, NM(187), SITE(164192), t255148, uint32_t(2)); }); });
if (!truthy(get(J4_107533, NM(1135), SITE(164193)))) {
{
(void)({ const Value t255149 = TX(5849); set(x_107486, NM(27), t255149, SITE(164194)); t255149; });
(void)({ const Value t255150 = x_107486; ({ const Value t255151[] = {get(box11_107487, NM(7), SITE(164195)), Value((num(({ Value t255152 = get(box11_107487, NM(8), SITE(164196)); add(t255152, get(whole3_107506, NM(140), SITE(164197))); })) - 1.0)), get(box11_107487, NM(4), SITE(164198)), get(whole3_107506, NM(140), SITE(164199))}; invoke(t255150, NM(46), SITE(164200), t255151, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t255154 = ({ const Value t255153 = hit3_107540; !truthy(t255153) ? t255153 : Value(!truthy(get(element(G.ENDS_940, i_107495), NM(212), SITE(164201)))); }); !truthy(t255154) ? t255154 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164202)), NM(2435), SITE(164203)); }))) {
(void)({ const Value t255155[] = {x_107486, w_107535, ({ Obj* t255156 = object(3); copyInto(t255156, hit3_107540); t255156->put(NM(58), Value(((-num(side8_107541)) * 24.0))); t255156->put(NM(189), get(r4_107505, NM(189), SITE(164204))); Value{t255156}; })}; call(G.sheet7_8174, undefined, t255155, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t255157 = hit3_107540; !truthy(t255157) ? t255157 : Value(!truthy(open11_107532)); }))) {
(void)({ const Value t255158[] = {x_107486, w_107535, ({ Obj* t255159 = object(3); copyInto(t255159, hit3_107540); t255159->put(NM(65), get(get(r4_107505, NM(189), SITE(164205)), NM(65), SITE(164206))); t255159->put(NM(271), ({ const Value t255160 = side8_107541; truthy(t255160) ? t255160 : Value((-1.0)); })); Value{t255159}; })}; call(G.pane9_8175, undefined, t255158, uint32_t(3)); });
}
(void)({ const Value t255161 = get(self, NM(1573), SITE(164207)); ({ const Value t255162[] = {x_107486, box11_107487, made(SHAPE(2494), {pane__107504, get(st6_107488, NM(83), SITE(164208)), Value(!truthy(get(q2_107489, NM(260), SITE(164209)))), i_107495, get(q2_107489, NM(2431), SITE(164210)), ({ Value t255164; t255164 = ({ const Value t255166 = ({ const Value t255165 = get(q2_107489, NM(2431), SITE(164211)); if (t255165.none()) goto L255163; get(t255165, NM(2346), SITE(164212)); }); if (t255166.none()) goto L255163; get(t255166, NM(2006), SITE(164213)); }); L255163: t255164; }), get(q2_107489, NM(174), SITE(164214)), Value(Jmax(0.001, num(dt_107492))), p_107497, get(r4_107505, NM(189), SITE(164215)), get(r4_107505, NM(1499), SITE(164216)), Value(kin5_107508), soon2_107509, lampLit_107510, ({ const Value t255167 = get(q2_107489, NM(66), SITE(164217)); truthy(t255167) ? t255167 : Value(0.0); }), ({ const Value t255168 = self; ({ const Value t255169[] = {dt_107492}; invoke(t255168, NM(1267), SITE(164218), t255169, uint32_t(1)); }); }), ({ const Value t255170[] = {({ const Value t255174 = ({ Value t255172; t255172 = ({ const Value t255173 = get(get(self, NM(1502), SITE(164219)), NM(1195), SITE(164220)); if (t255173.none()) goto L255171; get(t255173, NM(613), SITE(164221)); }); L255171: t255172; }); truthy(t255174) ? t255174 : Value(0.0); })}; call(G.clamp21_5103, undefined, t255170, uint32_t(1)); }), get(st6_107488, NM(174), SITE(164222)), Value(dpr2_107500), ({ double t255181 = ({ double t255176 = (truthy(get(get(self, NM(1502), SITE(164223)), NM(12), SITE(164224))) ? (-1.0) : 1.0); (t255176 * num(({ const Value t255175[] = {Value(((((2.7 * 24.0) * num(get(O2_107529, NM(374), SITE(164225)))) / 0.0048) / Jmax(90.0, (v_107530 * v_107530)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_5103, undefined, t255175, uint32_t(3)); }))); }); add(Value(t255181), ({ const Value t255180 = ({ Value t255178; t255178 = ({ const Value t255179 = T6_107534; if (t255179.none()) goto L255177; get(t255179, NM(639), SITE(164226)); }); L255177: t255178; }); truthy(t255180) ? t255180 : Value(0.0); })); }), get(r4_107505, NM(852), SITE(164227)), get(self, NM(527), SITE(164228)), k_107531, (({ Value t255184 = get(box11_107487, NM(4), SITE(164230)); less(t255184, get(box11_107487, NM(140), SITE(164231)), 1); }) ? ({ const Value t255182 = G.Cab_4983; ({ const Value t255183[] = {i_107495, box11_107487, k_107531, q2_107489}; invoke(t255182, NM(3837), SITE(164229), t255183, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164233)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164232)))})}; invoke(t255161, NM(451), SITE(164234), t255162, uint32_t(3)); }); });
(void)({ Value t255187 = get(self, NM(228), SITE(164238)); ({ const double t255186 = ({ Value t255185 = get(r4_107505, NM(852), SITE(164235)); (num(t255185) - num(get(get(self, NM(1573), SITE(164236)), NM(852), SITE(164237)))); }); set(t255187, NM(882), Value(t255186), SITE(164239)); t255186; }); });
if (truthy(({ const Value t255188 = hit3_107540; !truthy(t255188) ? t255188 : Value(!truthy(open11_107532)); }))) {
{
Value C7_107546 = get(element(G.ENDS_940, i_107495), NM(1573), SITE(164240));
(void)({ const Value t255189[] = {x_107486, w_107535, made(SHAPE(2495), {k_107531, Value((ax2_107537 + (num(get(get(C7_107546, NM(150), SITE(164241)), NM(7), SITE(164242))) * num(k_107531)))), Value(({ Value t255193 = ({ Value t255190 = get(box11_107487, NM(8), SITE(164243)); add(t255190, get(get(self, NM(1573), SITE(164244)), NM(852), SITE(164245))); }); (num(t255193) - (num(({ const Value t255191 = G.Cab_4983; ({ const Value t255192[] = {i_107495}; invoke(t255191, NM(3693), SITE(164246), t255192, uint32_t(1)); }); })) * num(k_107531))); })), get(r4_107505, NM(189), SITE(164247))})}; call(G.bag_8176, undefined, t255189, uint32_t(3)); });
}
}
(void)({ const Value t255194 = x_107486; invoke(t255194, NM(40), SITE(164248), nullptr, uint32_t(0)); });
}
}
(void)({ const double t255195 = 1.0; set(self, NM(152), Value(t255195), SITE(164249)); t255195; });
if (truthy(({ const bool t255196 = less(get(self, NM(152), SITE(164250)), Value(1.0), 3); !t255196 ? Value(t255196) : want_107493; }))) {
{
(void)({ const Value t255198 = add(({ const Value t255197 = get(self, NM(282), SITE(164251)); truthy(t255197) ? t255197 : Value(0.0); }), dt_107492); set(self, NM(282), t255198, SITE(164252)); t255198; });
if (less(get(self, NM(282), SITE(164253)), Value(5.0), 1)) {
{
(void)({ const double t255199 = (-20.0); set(self, NM(282), Value(t255199), SITE(164254)); t255199; });
(void)({ Value t255201; t255201 = ({ const Value t255204 = get(({ const Value t255202[] = {({ const Value t255203 = get(t_107490, NM(481), SITE(164255)); truthy(t255203) ? t255203 : get(t_107490, NM(500), SITE(164256)); })}; call(G.liveOf_2669, undefined, t255202, uint32_t(1)); }), NM(1463), SITE(164257)); if (t255204.none()) goto L255200; invoke(t255204, NM(530), SITE(164258), nullptr, uint32_t(0)); }); L255200: t255201; });
}
}
}
} else {
(void)({ const double t255205 = 0.0; set(self, NM(282), Value(t255205), SITE(164259)); t255205; });
}
return r4_107505;
}
// function 154891
Value w18169(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t255291 = listOf(c[0]); Value r4_107566 = element(t255291, 0.0); Value m3_107567 = element(t255291, 1.0); Value c2_107568 = element(t255291, 2.0); 
(void)({ const Value t255292 = null; set(self, NM(2954), t255292, SITE(164360)); t255292; });
if (!truthy(({ const Value t255293 = r4_107566; invoke(t255293, NM(3846), SITE(164361), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t255295 = get(self, NM(3845), SITE(164362)); ({ const Value t255294 = G.CANNOT_255; set(t255295, NM(2592), t255294, SITE(164363)); t255294; }); });
return undefined;
}
}
(void)({ const Value t255296 = get(m3_107567, NM(482), SITE(164364)); set(self, NM(482), t255296, SITE(164365)); t255296; });
(void)({ const Value t255297 = get(c2_107568, NM(3847), SITE(164366)); set(self, NM(3847), t255297, SITE(164367)); t255297; });
(void)({ const Value t255298 = made(SHAPE(2499), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t255298, SITE(164368)); t255298; });
(void)({ const Value t255300 = ({ const Value t255299[] = {get(self, NM(329), SITE(164369))}; construct(get(r4_107566, NM(3848), SITE(164370)), t255299, uint32_t(1)); }); set(self, NM(1595), t255300, SITE(164371)); t255300; });
return undefined;
}
// said 155333
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107788 = c[0]; Value rival_107789 = c[1]; 
if (!truthy(rival_107789)) {
return Value(0.0);
}
(void)({ const Value t256231 = ({ const Value t256230[] = {Value(14.0)}; call(G.F_31, undefined, t256230, uint32_t(1)); }); set(x_107788, NM(26), t256231, SITE(165318)); t256231; });
return get(({ const Value t256232 = x_107788; ({ const Value t256233[] = {glue({TX(14102), get(rival_107789, NM(91), SITE(165319))})}; invoke(t256232, NM(28), SITE(165320), t256233, uint32_t(1)); }); }), NM(29), SITE(165321));
}
// base8 155620
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value i_107895 = c[0]; 
return Value(({ const double t256515 = (num(({ Value t256513; t256513 = ({ const Value t256514 = element(G.BOOK_5119, i_107895); if (t256514.none()) goto L256512; get(t256514, NM(481), SITE(165597)); }); L256512: t256513; })) / 1000.0); truthy(t256515) ? t256515 : 0.0; }));
}
// states 156784
Value w18350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108212 = c[0]; Value a2_108213 = c[1]; 
if (({ Value t257459 = element(a2_108213, 0.0); !equal(t257459, get(self, NM(80), SITE(166525))); })) {
return undefined;
}
Value age2_108214 = ({ const Value t257460 = self; ({ const Value t257461[] = {element(a2_108213, 1.0)}; invoke(t257460, NM(1236), SITE(166526), t257461, uint32_t(1)); }); }); Value go4_108215 = ({ const Value t257462 = self; invoke(t257462, NM(174), SITE(166527), nullptr, uint32_t(0)); });
if (((equal(go4_108215, null) || less(go4_108215, Value(1.5), 0)) || !equal(element(a2_108213, 2.0), Value(0.0)))) {
for (Walk t257463(get(H7_108212, NM(200), SITE(166528))); t257463.next();) { Value b_108216 = t257463.now();
(void)({ const Value t257464 = get(get(self, NM(153), SITE(166529)), NM(2212), SITE(166530)); set(b_108216, NM(3910), t257464, SITE(166531)); t257464; });
}
}
if ((!less(age2_108214, Value(5.0), 0) || less(age2_108214, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108217 = 4.0; double n3_108218 = 0.0;
for (; ((({ double t257466 = n3_108218; less(Value(t257466), element(a2_108213, 3.0), 0); }) && (n3_108218 < 6.0)) && ({ double t257467 = (i_108217 + 13.0); less(Value(t257467), lengthOf(a2_108213, SITE(166532)), 2); })); (n3_108218 = (n3_108218 + 1.0)), (void)(i_108217 = (i_108217 + 13.0))) {
{
Value b_108219 = ({ const Value t257468 = self; ({ const Value t257469[] = {element(a2_108213, i_108217)}; invoke(t257468, NM(425), SITE(166533), t257469, uint32_t(1)); }); });
if (!truthy(({ Value t257471; t257471 = ({ const Value t257472 = b_108219; if (t257472.none()) goto L257470; get(t257472, NM(2038), SITE(166534)); }); L257470: t257471; }))) {
continue;
}
if (truthy(({ const Value t257474 = ({ const Value t257473 = get(b_108219, NM(1606), SITE(166535)); !truthy(t257473) ? t257473 : Value(equal(element(a2_108213, 2.0), Value(0.0))); }); !truthy(t257474) ? t257474 : Value(less(go4_108215, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t257475 = get(b_108219, NM(143), SITE(166536)); truthy(t257475) ? t257475 : Value(!equal(get(b_108219, NM(502), SITE(166537)), null)); }))) {
{
Value h4_108220 = get(b_108219, NM(2033), SITE(166538));
(void)({ const Value t257476 = b_108219; ({ const Value t257477[] = {age2_108214, ({ const Value t257478 = self; ({ const Value t257479[] = {a2_108213, Value(i_108217)}; invoke(t257478, NM(1137), SITE(166539), t257479, uint32_t(2)); }); })}; invoke(t257476, NM(304), SITE(166540), t257477, uint32_t(2)); }); });
(void)({ const Value t257480 = h4_108220; set(b_108219, NM(2033), t257480, SITE(166541)); t257480; });
}
} else {
(void)({ const Value t257481 = b_108219; ({ const Value t257482[] = {age2_108214, ({ const Value t257483 = self; ({ const Value t257484[] = {a2_108213, Value(i_108217)}; invoke(t257483, NM(1137), SITE(166542), t257484, uint32_t(2)); }); })}; invoke(t257481, NM(304), SITE(166543), t257482, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// maybe 159116
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109058 = c[0]; Value pri_109059 = c[1]; Value g_109060 = c[2]; Value o_109061 = c[3]; 
if (({ Value t260335 = ({ const Value t260332 = self; invoke(t260332, NM(1383), SITE(169461), nullptr, uint32_t(0)); }); less(t260335, Value((1.0 - ({ double t260334 = (1.0 - num(({ const Value t260333[] = {p_109058, Value(0.0), Value(0.98)}; call(G.lim2_5318, undefined, t260333, uint32_t(3)); }))); Jpow(t260334, (2.0 * num(get(self, NM(3979), SITE(169462))))); }))), 0); })) {
return ({ const Value t260336 = self; ({ const Value t260337[] = {pri_109059, g_109060, o_109061}; invoke(t260336, NM(1103), SITE(169463), t260337, uint32_t(3)); }); });
}
return undefined;
}
// function 159583
Value w18643(const Call& c) { (void)c;     Value e_109312 = c[0]; 
return Value((({ double t261374 = ({ double t261371 = ({ bool t261370 = (less(get(e_109312, NM(140), SITE(170346)), Value(1400.0), 1) && less(get(e_109312, NM(140), SITE(170347)), Value(2350.0), 0)); (double(t261370) * num(({ const Value t261368 = e_109312; ({ const Value t261369[] = {TX(14439)}; invoke(t261368, NM(81), SITE(170348), t261369, uint32_t(1)); }); }))); }); (t261371 * num(get(e_109312, NM(4063), SITE(170349)))); }); (t261374 * num(({ const Value t261372 = e_109312; ({ const Value t261373[] = {Value(85.0), Value(150.0)}; invoke(t261372, NM(678), SITE(170350), t261373, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159715
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109434 = c[0]; 
return Value((({ double t262274 = ({ Value t262272 = ({ const Value t262270[] = {e_109434, TX(492), TX(2103), TX(494), TX(2215), TX(14450)}; call(G.at16_5326, undefined, t262270, uint32_t(6)); }); (num(t262272) * num(({ const Value t262271[] = {e_109434, Value(13.5), Value(19.0)}; call(G.hours_5327, undefined, t262271, uint32_t(3)); }))); }); (t262274 * num(({ const Value t262273[] = {get(e_109434, NM(490), SITE(170761)), Value(20.0), Value(26.0)}; call(G.up3_5324, undefined, t262273, uint32_t(3)); }))); }) * 0.4));
}
// function 159718
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109437 = c[0]; 
return Value((({ double t262297 = ({ Value t262294 = (equal(get(e_109437, NM(104), SITE(170767)), TX(493)) ? ({ const Value t262290[] = {e_109437, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(14482)}; call(G.at16_5326, undefined, t262290, uint32_t(7)); }) : Value((0.5 * num(({ const Value t262291[] = {e_109437, TX(14457), TX(14459), TX(2100)}; call(G.at16_5326, undefined, t262291, uint32_t(4)); }))))); (num(t262294) * num(add(({ const Value t262292 = e_109437; ({ const Value t262293[] = {Value(1300.0)}; invoke(t262292, NM(450), SITE(170768), t262293, uint32_t(1)); }); }), Value(0.3)))); }); (t262297 * num(({ Value t262296 = ({ Value t262295 = get(e_109437, NM(4063), SITE(170769)); add(t262295, get(e_109437, NM(426), SITE(170770))); }); add(t262296, Value((0.3 * num(get(e_109437, NM(576), SITE(170771)))))); }))); }) * 0.7));
}
// dry5 159756
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109476 = c[0]; 
return Value((1.0 - num(({ const Value t262517[] = {Value((num(get(e_109476, NM(489), SITE(170889))) * 4.0))}; call(G.lim3_5323, undefined, t262517, uint32_t(1)); }))));
}
// function 159868
Value w18858(const Call& c) { (void)c;     Value e_109535 = c[0]; 
return Value((({ double t262738 = ({ bool t262735 = less(get(e_109535, NM(140), SITE(170985)), Value(1700.0), 1); (double(t262735) * num(({ const Value t262733 = e_109535; ({ const Value t262734[] = {TX(14439), TX(1966)}; invoke(t262733, NM(81), SITE(170986), t262734, uint32_t(2)); }); }))); }); (t262738 * num(({ const Value t262736 = e_109535; ({ const Value t262737[] = {Value(0.0), Value(6.0)}; invoke(t262736, NM(651), SITE(170987), t262737, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159912
Value w18899(const Call& c) { (void)c;     Value e_109576 = c[0]; 
return Value((({ Value t263035 = ({ Value t263032 = ({ Value t263031 = get(e_109576, NM(607), SITE(171146)); add(t263031, Value((0.7 * num(get(e_109576, NM(426), SITE(171147)))))); }); add(t263032, Value((0.5 * num(get(e_109576, NM(4063), SITE(171148)))))); }); (num(t263035) * num(({ const Value t263033 = e_109576; ({ const Value t263034[] = {TX(24), TX(2100), TX(179), TX(2054)}; invoke(t263033, NM(81), SITE(171149), t263034, uint32_t(4)); }); }))); }) * 1.2));
}
// function 159914
Value w18901(const Call& c) { (void)c;     Value e_109578 = c[0]; 
return Value((({ Value t263047 = get(e_109578, NM(607), SITE(171154)); (num(t263047) * num(({ Value t263046 = ({ const Value t263042 = e_109578; ({ const Value t263043[] = {TX(24), TX(2100)}; invoke(t263042, NM(81), SITE(171155), t263043, uint32_t(2)); }); }); add(t263046, Value((0.4 * num(({ const Value t263044 = e_109578; ({ const Value t263045[] = {TX(1952)}; invoke(t263044, NM(81), SITE(171156), t263045, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 160090
Value w18995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_109698 = c.fn->held_()[0];  Value i_109699 = c[0]; 
return Value(less(Value(({ double t263772 = ({ Value t263771 = get(i_109699, NM(103), SITE(171608)); (num(t263771) - num(get(self, NM(1911), SITE(171609)))); }); Jhypot(t263772, num(get(i_109699, NM(493), SITE(171610)))); })), r4_109698, 0));
}
// function 160752
Value w19076(const Call& c) { (void)c;     const Value t264911 = c[0]; needObject(t264911); Value title_110010 = get(t264911, NM(107), SITE(172718)); Value by3_110011 = get(t264911, NM(1625), SITE(172719)); Value land2_110012 = get(t264911, NM(104), SITE(172720)); 
return made(SHAPE(2615), {title_110010, by3_110011, land2_110012});
}
// function 161609
Value w19158(const Call& c) { (void)c;   const Value g_110354 = c.fn->held_()[0]; const Value f3_110355 = c.fn->held_()[1]; const Value f22_110356 = c.fn->held_()[2]; const Value n3_110360 = c.fn->held_()[3]; Box* h4_110361 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t266278(listed({g_110354, f3_110355, f22_110356, n3_110360, h4_110361->v})); t266278.next();) { Value q2_110368 = t266278.now();
{ try {
(void)({ Value t266281; t266281 = ({ const Value t266282 = q2_110368; if (t266282.none()) goto L266280; invoke(t266282, NM(3883), SITE(174044), nullptr, uint32_t(0)); }); L266280: t266281; });
}
 catch (Thrown& t266279) { (void)t266279; 
} }
}
return undefined;
}
// second 162048
Value w19210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266858 = ({ const Value t266856 = global(NM(50), SITE(174592)); ({ const Value t266857[] = {get(self, NM(219), SITE(174593))}; invoke(t266856, NM(112), SITE(174594), t266857, uint32_t(1)); }); }); ({ const Value t266859[] = {Value(function(w19211, "", 1, {}, 2))}; invoke(t266858, NM(208), SITE(174595), t266859, uint32_t(1)); }); });
}
// function 162092
Value w19218(const Call& c) { (void)c;   const Value m3_110593 = c.fn->held_()[0];  Value c3_110599 = c[0]; 
return Value(!truthy(({ const Value t266953 = ({ const bool t266950 = equal(get(c3_110599, NM(1117), SITE(174673)), TX(3238)); !t266950 ? Value(t266950) : ({ Value t266948; t266948 = ({ const Value t266949 = m3_110593; if (t266949.none()) goto L266947; get(t266949, NM(576), SITE(174674)); }); L266947: t266948; }); }); truthy(t266953) ? t266953 : ({ const Value t266952 = ({ const bool t266951 = equal(get(c3_110599, NM(1117), SITE(174675)), TX(7020)); !t266951 ? Value(t266951) : m3_110593; }); !truthy(t266952) ? t266952 : Value(!truthy(get(m3_110593, NM(576), SITE(174676)))); }); })));
}
// function 162228
Value w19253(const Call& c) { (void)c;   const Value lim9_110693 = c.fn->held_()[0];  Value c2_110711 = c[0]; 
return Value(({ Value t267263 = get(c2_110711, NM(110), SITE(174866)); less(t267263, add(lim9_110693, Value(0.001)), 2); }));
}
// stand 162994
Value w19349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111063 = c[0]; Value c2_111064 = c[1]; Value B14_111065 = c[2]; Value k_111066 = c[3]; Value box11_111067 = c[4]; Value foot8_111068 = c[5]; 
(void)({ const Value t268343[] = {c2_111064, B14_111065, Value((0.6 * num(k_111066)))}; call(foot8_111068, undefined, t268343, uint32_t(3)); });
(void)({ const Value t268344 = G.DARK16_5408; set(x_111063, NM(289), t268344, SITE(175794)); t268344; });
(void)({ const double t268345 = Jmax(1.5, (0.06 * num(k_111066))); set(x_111063, NM(290), Value(t268345), SITE(175795)); t268345; });
(void)({ const Value t268346 = x_111063; invoke(t268346, NM(119), SITE(175796), nullptr, uint32_t(0)); });
(void)({ const Value t268347 = x_111063; ({ const Value t268348[] = {Value((num(c2_111064) - (0.5 * num(k_111066)))), Value((num(B14_111065) - (0.05 * num(k_111066))))}; invoke(t268347, NM(326), SITE(175797), t268348, uint32_t(2)); }); });
(void)({ const Value t268349 = x_111063; ({ const Value t268350[] = {add(c2_111064, Value((0.5 * num(k_111066)))), Value((num(B14_111065) - (0.05 * num(k_111066))))}; invoke(t268349, NM(276), SITE(175798), t268350, uint32_t(2)); }); });
(void)({ const Value t268351 = x_111063; ({ const Value t268352[] = {add(c2_111064, Value((0.4 * num(k_111066)))), Value((num(B14_111065) - (0.05 * num(k_111066))))}; invoke(t268351, NM(326), SITE(175799), t268352, uint32_t(2)); }); });
(void)({ const Value t268353 = x_111063; ({ const Value t268354[] = {add(c2_111064, Value((0.4 * num(k_111066)))), Value((num(B14_111065) - (0.85 * num(k_111066))))}; invoke(t268353, NM(276), SITE(175800), t268354, uint32_t(2)); }); });
(void)({ const Value t268355 = x_111063; ({ const Value t268356[] = {add(c2_111064, Value((0.28 * num(k_111066)))), Value((num(B14_111065) - (0.85 * num(k_111066))))}; invoke(t268355, NM(276), SITE(175801), t268356, uint32_t(2)); }); });
(void)({ const Value t268357 = x_111063; invoke(t268357, NM(291), SITE(175802), nullptr, uint32_t(0)); });
(void)({ const Value t268358 = G.INK8_5404; set(x_111063, NM(27), t268358, SITE(175803)); t268358; });
for (Walk t268359(listed({Value((-0.48)), Value(0.48)})); t268359.next();) { Value d_111069 = t268359.now();
{
(void)({ const Value t268360 = x_111063; invoke(t268360, NM(119), SITE(175804), nullptr, uint32_t(0)); });
(void)({ const Value t268361 = x_111063; ({ const Value t268362[] = {add(c2_111064, Value((num(d_111069) * num(k_111066)))), Value((num(B14_111065) - (0.03 * num(k_111066)))), Value((0.05 * num(k_111066))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268361, NM(275), SITE(175805), t268362, uint32_t(5)); }); });
(void)({ const Value t268363 = x_111063; invoke(t268363, NM(204), SITE(175806), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268364[] = {Value((num(c2_111064) - (0.45 * num(k_111066)))), Value((num(B14_111065) - (1.02 * num(k_111066)))), Value((0.74 * num(k_111066))), Value((0.34 * num(k_111066))), TX(4202), G.INK8_5404, Value(0.9), Value(1.0)}; call(box11_111067, undefined, t268364, uint32_t(8)); });
(void)({ const Value t268365[] = {Value((num(c2_111064) - (0.42 * num(k_111066)))), Value((num(B14_111065) - (0.68 * num(k_111066)))), Value((0.66 * num(k_111066))), Value((0.13 * num(k_111066))), TX(4223), G.INK8_5404, Value(0.8), Value(1.5)}; call(box11_111067, undefined, t268365, uint32_t(8)); });
(void)({ const Value t268366[] = {Value((num(c2_111064) - (0.43 * num(k_111066)))), Value((num(B14_111065) - (1.17 * num(k_111066)))), Value((0.7 * num(k_111066))), Value((0.15 * num(k_111066))), TX(1833), G.INK8_5404, Value(0.8), Value(1.5)}; call(box11_111067, undefined, t268366, uint32_t(8)); });
{ double n3_111070 = 0.0;
for (; (n3_111070 < 6.0); (n3_111070 = (n3_111070 + 1.0))) {
{
(void)({ const Value t268368 = TX(1864); set(x_111063, NM(27), t268368, SITE(175807)); t268368; });
(void)({ const Value t268369 = x_111063; ({ const Value t268370[] = {Value(({ double t268371 = (num(c2_111064) - (0.38 * num(k_111066))); (t268371 + ((n3_111070 * 0.115) * num(k_111066))); })), Value((num(B14_111065) - (1.23 * num(k_111066)))), Value((0.035 * num(k_111066))), Value((0.06 * num(k_111066)))}; invoke(t268369, NM(46), SITE(175808), t268370, uint32_t(4)); }); });
}
} }
(void)({ const Value t268372 = TX(1833); set(x_111063, NM(27), t268372, SITE(175809)); t268372; });
(void)({ const Value t268373 = G.INK8_5404; set(x_111063, NM(289), t268373, SITE(175810)); t268373; });
(void)({ const Value t268374 = x_111063; invoke(t268374, NM(119), SITE(175811), nullptr, uint32_t(0)); });
(void)({ const Value t268375 = x_111063; ({ const Value t268376[] = {Value((num(c2_111064) - (0.47 * num(k_111066)))), Value((num(B14_111065) - (0.78 * num(k_111066)))), Value((0.1 * num(k_111066))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268375, NM(275), SITE(175812), t268376, uint32_t(5)); }); });
(void)({ const Value t268377 = x_111063; invoke(t268377, NM(204), SITE(175813), nullptr, uint32_t(0)); });
(void)({ const Value t268378 = x_111063; invoke(t268378, NM(291), SITE(175814), nullptr, uint32_t(0)); });
return undefined;
}
// function 165037
Value w19552(const Call& c) { (void)c;   const Value T6_112156 = c.fn->held_()[0]; const Value v_112157 = c.fn->held_()[1];  Value o_112160 = c[0]; 
return Value(((((less(get(o_112160, NM(370), SITE(178070)), Value(0.0), 1) && !truthy(get(o_112160, NM(780), SITE(178071)))) && ({ Value t271001 = get(o_112160, NM(81), SITE(178072)); less(t271001, Value((num(get(T6_112156, NM(143), SITE(178073))) - 0.2)), 0); })) && ({ double t271004 = ({ Value t271002 = get(o_112160, NM(103), SITE(178074)); (num(t271002) - num(get(T6_112156, NM(103), SITE(178075)))); }); (t271004 > (((-num(({ Value t271003 = get(o_112160, NM(85), SITE(178076)); add(t271003, get(T6_112156, NM(85), SITE(178077))); }))) / 2.0) - 0.5)); })) && ({ double t271008 = ({ Value t271005 = get(o_112160, NM(103), SITE(178078)); (num(t271005) - num(get(T6_112156, NM(103), SITE(178079)))); }); (t271008 < ({ double t271007 = ((num(({ Value t271006 = get(o_112160, NM(85), SITE(178080)); add(t271006, get(T6_112156, NM(85), SITE(178081))); })) / 2.0) + 0.5); (t271007 + (Jmax(0.0, (num(v_112157) - num(get(o_112160, NM(296), SITE(178082))))) * 1.2)); })); })));
}
// function 165107
Value w19561(const Call& c) { (void)c;     Value q2_112198 = c[0]; 
return Value((equal(get(q2_112198, NM(83), SITE(178316)), TX(54)) || equal(get(q2_112198, NM(83), SITE(178317)), TX(55))));
}
// thirsty 167468
Value w19750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113031 = c[0]; 
Value n3_113032 = ({ const Value t274421 = get(self, NM(500), SITE(181724)); ({ const Value t274422[] = {add(get(self, NM(1911), SITE(181725)), Value(200.0)), TX(54)}; invoke(t274421, NM(682), SITE(181726), t274422, uint32_t(2)); }); }); Value G_2_113033 = ({ const Value t274423 = get(self, NM(3851), SITE(181727)); invoke(t274423, NM(4192), SITE(181728), nullptr, uint32_t(0)); }); Value dry6_113034 = ({ Value t274425; t274425 = ({ const Value t274426 = get(G_2_113033, NM(2537), SITE(181729)); if (t274426.none()) goto L274424; get(t274426, NM(710), SITE(181730)); }); L274424: t274425; });
if (truthy(n3_113032)) {
{
double far8_113035 = ({ Value t274427 = get(n3_113032, NM(103), SITE(181731)); (num(t274427) - num(get(self, NM(1911), SITE(181732)))); });
if ((less(get(G_2_113033, NM(2616), SITE(181733)), Value(50.0), 1) && (far8_113035 < (num(get(G_2_113033, NM(2616), SITE(181734))) * 600.0)))) {
return null;
}
if ((!(({ Value t274428 = get(self, NM(502), SITE(181735)); (num(t274428) - num(get(self, NM(4232), SITE(181736)))); }) < 60.0) || ((far8_113035 < 1500.0) && less(get(self, NM(4233), SITE(181737)), Value(1500.0), 1)))) {
(void)({ const Value t274429 = get(self, NM(502), SITE(181738)); set(self, NM(4232), t274429, SITE(181739)); t274429; });
}
(void)({ const double t274430 = far8_113035; set(self, NM(4233), Value(t274430), SITE(181740)); t274430; });
if ((({ Value t274431 = get(self, NM(502), SITE(181741)); (num(t274431) - num(get(self, NM(4232), SITE(181742)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113032) ? listed({(truthy(dry6_113034) ? glue({TX(14737), ({ const Value t274432[] = {Value(({ Value t274433 = get(n3_113032, NM(103), SITE(181743)); (num(t274433) - num(get(self, NM(1911), SITE(181744)))); }))}; call(d_113031, undefined, t274432, uint32_t(1)); })}) : glue({TX(14738), ({ const Value t274434[] = {Value(({ Value t274435 = get(n3_113032, NM(103), SITE(181745)); (num(t274435) - num(get(self, NM(1911), SITE(181746)))); }))}; call(d_113031, undefined, t274434, uint32_t(1)); })})), (truthy(dry6_113034) ? TX(5301) : TX(2))}) : null);
}
// lit8 167583
Value f19764(double on14_113127, Value x_113093) { 
(void)({ const Value t274700 = (truthy(on14_113127) ? TX(15) : TX(534)); set(x_113093, NM(37), t274700, SITE(182081)); t274700; });
(void)({ const double t274701 = (truthy(on14_113127) ? 5.0 : 0.0); set(x_113093, NM(25), Value(t274701), SITE(182082)); t274701; });
return undefined;
}
// function 167781
Value w19784(const Call& c) { (void)c;     Value q2_113284 = c[0]; Value i2_113285 = c[1]; 
return Value((less(i2_113285, Value(0.0), 1) && !truthy(element(q2_113284, 0.0))));
}
// function 168040
Value w19822(const Call& c) { (void)c;     Value c2_113408 = c[0]; 
return element(c2_113408, 0.0);
}
// set 168144
static Sleeper g19828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113423 = c[0]; 
if (!truthy(on14_113423)) {
{
(void)({ const bool t275637 = false; set(self, NM(220), Value(t275637), SITE(183141)); t275637; });
(void)({ const Value t275638 = TX(2); set(self, NM(777), t275638, SITE(183142)); t275638; });
(void)({ Value t275640; t275640 = ({ const Value t275641 = global(NM(421), SITE(183143)); const Value t275642 = get(t275641, NM(4251), SITE(183144)); if (t275642.none()) goto L275639; ({ const Value t275643[] = {Value(false)}; call(t275642, t275641, t275643, uint32_t(1)); }); }); L275639: t275640; });
(void)({ const Value t275644[] = {TX(14765), get(self, NM(2183), SITE(183146))}; call(global(NM(4252), SITE(183145)), undefined, t275644, uint32_t(2)); });
(void)({ const Value t275645[] = {TX(14766), get(self, NM(2593), SITE(183148))}; call(global(NM(4252), SITE(183147)), undefined, t275645, uint32_t(2)); });
co_return ({ const Value t275646 = self; invoke(t275646, NM(2649), SITE(183149), nullptr, uint32_t(0)); });
}
}
Value D11_113424 = get(global(NM(421), SITE(183150)), NM(4253), SITE(183151));
if (!truthy(D11_113424)) {
co_return ({ const Value t275647 = TX(305); set(self, NM(777), t275647, SITE(183152)); t275647; });
}
if (truthy(get(D11_113424, NM(4254), SITE(183153)))) {
{
{ bool t275650 = false; Value t275649; try {
if (!equal((co_await Wait{({ const Value t275651 = D11_113424; invoke(t275651, NM(4254), SITE(183154), nullptr, uint32_t(0)); })}), TX(14767))) {
co_return ({ const Value t275652 = TX(3058); set(self, NM(777), t275652, SITE(183155)); t275652; });
}
}
 catch (Thrown& t275648) { t275650 = true; t275649 = t275648.v; } if (t275650) { 
co_return ({ const Value t275653 = TX(499); set(self, NM(777), t275653, SITE(183156)); t275653; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(183157)))) {
{
(void)({ const bool t275654 = true; set(self, NM(220), Value(t275654), SITE(183158)); t275654; });
(void)({ const Value t275655 = self; invoke(t275655, NM(2649), SITE(183159), nullptr, uint32_t(0)); });
(void)({ Value t275657; t275657 = ({ const Value t275658 = global(NM(421), SITE(183160)); const Value t275659 = get(t275658, NM(4251), SITE(183161)); if (t275659.none()) goto L275656; ({ const Value t275660[] = {Value(true)}; call(t275659, t275658, t275660, uint32_t(1)); }); }); L275656: t275657; });
(void)({ const Value t275661[] = {TX(14765), get(self, NM(2183), SITE(183163))}; call(global(NM(2561), SITE(183162)), undefined, t275661, uint32_t(2)); });
(void)({ const Value t275662[] = {TX(14766), get(self, NM(2593), SITE(183165))}; call(global(NM(2561), SITE(183164)), undefined, t275662, uint32_t(2)); });
(void)({ const Value t275663 = TX(2612); set(self, NM(777), t275663, SITE(183166)); t275663; });
(void)(co_await Wait{({ const Value t275664[] = {Value(function(w19829, "", 1, {}, 2))}; construct(global(NM(3239), SITE(183167)), t275664, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(183168)), null) && !truthy(get(self, NM(174), SITE(183169))))) {
(void)({ const Value t275665 = TX(305); set(self, NM(777), t275665, SITE(183170)); t275665; });
}
}
}
co_return get(self, NM(777), SITE(183171));
}
Value w19828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// add 169996
Value w19988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114155 = c[0]; Value q2_114156 = c[1]; 
if (truthy(({ const Value t277758 = ({ const Value t277757 = get(self, NM(3993), SITE(185080)); truthy(t277757) ? t277757 : ({ const Value t277755 = get(self, NM(1625), SITE(185081)); ({ const Value t277756[] = {no_114155}; invoke(t277755, NM(84), SITE(185082), t277756, uint32_t(1)); }); }); }); truthy(t277758) ? t277758 : Value(less(lengthOf(get(self, NM(117), SITE(185083)), SITE(185084)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114157 = get(self, NM(790), SITE(185085)); Value k_114158 = (truthy(({ const Value t277763 = ({ const Value t277759[] = {get(q2_114156, NM(152), SITE(185087))}; call(G.isCar_1596, undefined, t277759, uint32_t(1)); }); !truthy(t277763) ? t277763 : ({ const bool t277762 = (!equal(get(q2_114156, NM(152), SITE(185088)), TX(176)) && !equal(get(q2_114156, NM(152), SITE(185089)), TX(185))); t277762 ? Value(t277762) : ({ const Value t277760 = G.REAR3_5630; ({ const Value t277761[] = {get(q2_114156, NM(148), SITE(185090))}; invoke(t277760, NM(72), SITE(185091), t277761, uint32_t(1)); }); }); }); })) ? get(q2_114156, NM(152), SITE(185086)) : TX(139)); Value rear2_114159 = ((equal(k_114158, TX(176)) || equal(k_114158, TX(185))) ? get(q2_114156, NM(148), SITE(185092)) : TX(2));
(void)({ const Value t277764 = Value(array()); set(T6_114157, NM(117), t277764, SITE(185093)); t277764; });
Value s2_114160 = ({ const Value t277765[] = {get(q2_114156, NM(103), SITE(185094)), Value((num(get(get(self, NM(1556), SITE(185095)), NM(486), SITE(185096))) - 500.0)), add(({ Value t277766 = get(get(self, NM(1556), SITE(185097)), NM(486), SITE(185098)); add(t277766, get(get(self, NM(1556), SITE(185099)), NM(85), SITE(185100))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t277765, uint32_t(3)); }); Value o_114161 = ({ const Value t277767 = T6_114157; ({ const Value t277768[] = {s2_114160, Value(1.0), ({ const Value t277769 = get(T6_114157, NM(4), SITE(185101)); ({ const Value t277770[] = {s2_114160, Value(12.0)}; invoke(t277769, NM(81), SITE(185102), t277770, uint32_t(2)); }); }), Value(0.0), null, listed({k_114158, Value(1.0), Value(1.0), null}), Value(function(w19989, "", 1, {rear2_114159, k_114158, q2_114156}, 2))}; invoke(t277767, NM(307), SITE(185103), t277768, uint32_t(7)); }); });
if (!truthy(o_114161)) {
return null;
}
(void)({ const Value t277773 = (truthy(({ const Value t277771 = G.LOAD_5631; ({ const Value t277772[] = {get(q2_114156, NM(818), SITE(185105))}; invoke(t277771, NM(72), SITE(185106), t277772, uint32_t(1)); }); })) ? get(q2_114156, NM(818), SITE(185104)) : null); set(o_114161, NM(818), t277773, SITE(185107)); t277773; });
(void)({ const Value t277774 = no_114155; set(o_114161, NM(80), t277774, SITE(185108)); t277774; });
(void)({ const Value t277775 = global(NM(50), SITE(185109)); ({ const Value t277776[] = {o_114161, made(SHAPE(2781), {no_114155, Value(true), get(q2_114156, NM(8), SITE(185110)), Value(0.0), get(q2_114156, NM(4), SITE(185111)), get(q2_114156, NM(2010), SITE(185112)), Value(0.0), s2_114160, get(q2_114156, NM(8), SITE(185113)), Value((({ Value t277778 = get(q2_114156, NM(8), SITE(185115)); less(t277778, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t277777 = get(q2_114156, NM(8), SITE(185114)); (num(t277777) / G.LANE_288); })) : 0.0)), get(q2_114156, NM(8), SITE(185116)), get(q2_114156, NM(296), SITE(185117)), Value(0.0), get(q2_114156, NM(296), SITE(185118)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114156, NM(296), SITE(185119)), get(self, NM(502), SITE(185120))})}; invoke(t277775, NM(55), SITE(185121), t277776, uint32_t(2)); }); });
(void)({ const Value t277779[] = {o_114161, s2_114160, get(q2_114156, NM(8), SITE(185122)), get(q2_114156, NM(296), SITE(185123))}; call(G.blank3_5626, undefined, t277779, uint32_t(4)); });
(void)({ const Value t277780 = get(self, NM(1625), SITE(185124)); ({ const Value t277781[] = {no_114155, o_114161}; invoke(t277780, NM(76), SITE(185125), t277781, uint32_t(2)); }); });
(void)({ const Value t277782 = get(self, NM(117), SITE(185126)); ({ const Value t277783[] = {o_114161}; invoke(t277782, NM(2), SITE(185127), t277783, uint32_t(1)); }); });
return o_114161;
}
// log 171242
Value w20082(const Call& c) { (void)c;     Value x_114408 = c[0]; Value k_114409 = c[1]; 
return (equal(k_114409, TX(3555)) ? TX(15059) : TX(15060));
}
// function 172018
Value w20323(const Call& c) { (void)c;     Value x_114636 = c[0]; 
return Value((less(get(x_114636, NM(126), SITE(186390)), Value(2.0), 1) && less(get(x_114636, NM(126), SITE(186391)), Value(18.0), 0)));
}
// useHorns2 172988
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114882 = c[0]; 
Value l_114883 = ({ const Value t279067 = ({ const Value t279066 = ({ Value t279064; t279064 = ({ const Value t279065 = f3_114882; if (t279065.none()) goto L279063; get(t279065, NM(3407), SITE(186632)); }); L279063: t279064; }); truthy(t279066) ? t279066 : Value(array()); }); ({ const Value t279068[] = {Value(function(w20450, "", 1, {}, 2))}; invoke(t279067, NM(70), SITE(186633), t279068, uint32_t(1)); }); });
if (truthy(lengthOf(l_114883, SITE(186634)))) {
(void)(G.HORNS2_5833 = l_114883);
}
(void)(G.BUILT_5834 = ({ const Value t279072 = ({ Value t279070; t279070 = ({ const Value t279071 = f3_114882; if (t279071.none()) goto L279069; get(t279071, NM(1508), SITE(186635)); }); L279069: t279070; }); truthy(t279072) ? t279072 : Value(object()); }));
return undefined;
}
// function 173017
Value w20468(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114904 = c.fn->held_()[0];  Value x_114905 = c[0]; 
return ({ const bool t279127 = (!truthy(get(x_114905, NM(817), SITE(186669))) && !truthy(get(x_114905, NM(2116), SITE(186670)))); !t279127 ? Value(t279127) : ({ const Value t279126[] = {car3_114904, x_114905}; call(G.plain11_5851, undefined, t279126, uint32_t(2)); }); });
}
// function 173266
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114944 = c[0]; 
return ({ const Value t279217 = ({ const Value t279216[] = {q2_114944}; call(G.q4_5874, undefined, t279216, uint32_t(1)); }); !truthy(t279217) ? t279217 : get(q2_114944, NM(174), SITE(186738)); });
}
// classFor 173384
Value w20514(const Call& c) { (void)c;     Value s2_114979 = c[0]; 
Value c2_114980 = ({ const Value t279280 = element(({ const Value t279278 = ({ const Value t279276 = ({ const Value t279274 = get(s2_114979, NM(1508), SITE(186787)); ({ const Value t279275[] = {Value(function(w20515, "", 1, {}, 2))}; invoke(t279274, NM(70), SITE(186788), t279275, uint32_t(1)); }); }); ({ const Value t279277[] = {Value(function(w20516, "", 1, {}, 2))}; invoke(t279276, NM(16), SITE(186789), t279277, uint32_t(1)); }); }); ({ const Value t279279[] = {Value(function(w20517, "", 2, {}, 2))}; invoke(t279278, NM(78), SITE(186790), t279279, uint32_t(1)); }); }), 0.0); !t279280.none() ? t279280 : Value(15.0); });
return (less(c2_114980, Value(11.6), 0) ? TX(3893) : (less(c2_114980, Value(13.6), 0) ? TX(3654) : TX(15955)));
}
// ok 173438
Value w20525(const Call& c) { (void)c;      
return Value(true);
}
// title 173439
Value w20529(const Call& c) { (void)c;      
return TX(15961);
}
// ok 173446
Value w20543(const Call& c) { (void)c;     Value s2_115005 = c[0]; 
return ({ const bool t279315 = less(get(s2_115005, NM(2106), SITE(186821)), Value(300.0), 1); !t279315 ? Value(t279315) : lengthOf(get(s2_115005, NM(1508), SITE(186822)), SITE(186823)); });
}
// ok 173459
Value w20593(const Call& c) { (void)c;     Value s2_115033 = c[0]; 
return Value(less(get(s2_115033, NM(2106), SITE(186883)), Value(5.0), 3));
}
// function 173635
Value w20620(const Call& c) { (void)c;   const Value l_115078 = c.fn->held_()[0];  Value x_115087 = c[0]; 
return Value(!equal(x_115087, l_115078));
}
// function 175536
Value w20782(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_115493 = c.fn->held_()[0]; const Value s2_115494 = c.fn->held_()[1];  Value v_115496 = c[0]; 
return ({ const Value t280903[] = {(truthy(get(q2_115493, NM(1119), SITE(188107))) ? v_115496 : ({ const Value t280904[] = {s2_115494, v_115496}; call(G.pays_5956, undefined, t280904, uint32_t(2)); }))}; call(G.money_5709, undefined, t280903, uint32_t(1)); });
}
// function 175731
Value w20909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115744 = c.fn->held_()[0];  Value c2_115745 = c[0]; 
return made(SHAPE(2899), {get(element(G.CLASSES_5756, c2_115745), NM(91), SITE(189436)), ({ const Value t282195 = ({ const Value t282193 = f5783(s2_115744, c2_115745); ({ const Value t282194[] = {Value(0.0), Value(10.0)}; invoke(t282193, NM(74), SITE(189437), t282194, uint32_t(2)); }); }); ({ const Value t282196[] = {Value(function(w20910, "", 2, {}, 2))}; invoke(t282195, NM(16), SITE(189438), t282196, uint32_t(1)); }); })});
}
// key 177441
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6103;
}
// rest 177445
Value w21169(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6075;
}
// function 178108
Value w21228(const Call& c) { (void)c;   const Value up6_116482 = c.fn->held_()[0]; const Value deck4_116484 = c.fn->held_()[1]; const Value G22_116481 = c.fn->held_()[2];  Value p2_116486 = c[0]; 
Value h4_116487 = ({ double t284176 = (num(up6_116482) - num(deck4_116484)); add(Value(t284176), get(G22_116481, NM(796), SITE(191417))); });
(void)({ const Value t284177 = p2_116486; ({ const Value t284178[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16900)}; invoke(t284177, NM(61), SITE(191418), t284178, uint32_t(5)); }); });
(void)({ const Value t284179 = p2_116486; ({ const Value t284180[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_116487) * 0.55)), TX(4289)}; invoke(t284179, NM(61), SITE(191419), t284180, uint32_t(5)); }); });
(void)({ const Value t284181 = p2_116486; ({ const Value t284182[] = {Value((-0.02)), Value((num(h4_116487) * 0.5)), Value(0.04), Value(((num(h4_116487) * 0.5) - 0.03)), TX(16901)}; invoke(t284181, NM(61), SITE(191420), t284182, uint32_t(5)); }); });
(void)({ const Value t284183 = p2_116486; ({ const Value t284184[] = {Value((-0.06)), Value((num(h4_116487) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t284183, NM(61), SITE(191421), t284184, uint32_t(5)); }); });
return undefined;
}
// function 178438
Value w21289(const Call& c) { (void)c;     Value q2_116664 = c[0]; 
return listed({q2_116664, TX(4815), Value((-4.0)), Value(0.5), add(q2_116664, Value(0.6))});
}
// function 178631
Value w21340(const Call& c) { (void)c;     Value c2_116769 = c[0]; 
return Value(!less(get(c2_116769, NM(754), SITE(191980)), Value(0.0), 1));
}
// state 178663
Value w21366(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6180;
}
// function 179800
Value w21471(const Call& c) { (void)c;   const Value f3_117005 = c.fn->held_()[0];  Value c2_117006 = c[0]; 
if (!truthy(get(get(c2_117006, NM(876), SITE(192481)), NM(143), SITE(192482)))) {
(void)({ const Value t285590[] = {c2_117006}; call(f3_117005, undefined, t285590, uint32_t(1)); });
}
return undefined;
}
// function 179808
Value w21474(const Call& c) { (void)c;     Value c2_117011 = c[0]; 
return ({ const Value t285594 = c2_117011; ({ const Value t285595[] = {TX(4095), Value(function(w21475, "", 1, {c2_117011}, 2))}; invoke(t285594, NM(2432), SITE(192485), t285595, uint32_t(2)); }); });
}
// function 180157
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117207 = c.fn->held_()[0];  Value c2_117209 = c[0]; 
return (truthy(get(get(c2_117209, NM(876), SITE(192943)), NM(143), SITE(192944))) ? ({ const Value t286175 = get(G.STORIES2_6187, NM(1904), SITE(192942)); const Value t286176 = element(t286175, Value(1.0)); ({ const Value t286177[] = {c2_117209}; call(t286176, t286175, t286177, uint32_t(1)); }); }) : ({ const Value t286178[] = {c2_117209}; call(f3_117207, undefined, t286178, uint32_t(1)); }));
}
// function 180160
Value w21555(const Call& c) { (void)c;      
return Value(1.0);
}
// still 180307
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value x_117234 = c[0]; Value V5_117235 = c[1]; Value P15_117236 = c[2]; Value s2_117237 = c[3]; Value shop2_117238 = c[4]; 
const Value t286220 = V5_117235; needObject(t286220); Value k_117239 = get(t286220, NM(152), SITE(192966)); Value X_117240 = get(t286220, NM(477), SITE(192967)); Value g_117241 = get(t286220, NM(8), SITE(192968)); Value w_117242 = get(t286220, NM(4), SITE(192969)); Value h4_117243 = get(t286220, NM(140), SITE(192970)); Value B14_117244 = get(V5_117235, NM(481), SITE(192971)); Value R6_117245 = ({ const Value t286221[] = {Value(23.0)}; call(G.rng6_6197, undefined, t286221, uint32_t(1)); }); Value p_117246 = ({ const Value t286222[] = {x_117234, k_117239}; construct(G.Pen2_2405, t286222, uint32_t(2)); }); double L5_117247 = ({ Value t286223 = get(P15_117236, NM(186), SITE(192972)); (num(t286223) - G.HALL3_6203); }); Value E2_117248 = ({ Value t286224 = get(P15_117236, NM(186), SITE(192973)); add(t286224, Value(G.HALL3_6203)); }); Value day17_117249 = ({ const Value t286225[] = {get(s2_117237, NM(488), SITE(192974))}; call(G.dayOf4_5995, undefined, t286225, uint32_t(1)); }); bool truck3_117250 = equal(get(get(shop2_117238, NM(806), SITE(192975)), NM(2146), SITE(192976)), TX(766)); Value out10_117251 = glue({TX(470), Value(double(i32(num(({ const Value t286226[] = {Value(16.0), Value(150.0), day17_117249}; call(G.mix24_6190, undefined, t286226, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286227[] = {Value(22.0), Value(178.0), day17_117249}; call(G.mix24_6190, undefined, t286227, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286228[] = {Value(34.0), Value(190.0), day17_117249}; call(G.mix24_6190, undefined, t286228, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t286229 = TX(17109); set(x_117234, NM(27), t286229, SITE(192977)); t286229; });
(void)({ const Value t286230 = x_117234; ({ const Value t286231[] = {Value(0.0), Value(0.0), w_117242, h4_117243}; invoke(t286230, NM(46), SITE(192978), t286231, uint32_t(4)); }); });
(void)({ const Value t286232 = out10_117251; set(x_117234, NM(27), t286232, SITE(192979)); t286232; });
(void)({ const Value t286233 = x_117234; ({ const Value t286234[] = {Value(({ Value t286236 = ({ const Value t286235[] = {Value(L5_117247)}; call(X_117240, undefined, t286235, uint32_t(1)); }); (num(t286236) - (0.6 * num(k_117239))); })), Value(0.0), Value((((num(E2_117248) - L5_117247) + 1.2) * num(k_117239))), B14_117244}; invoke(t286233, NM(46), SITE(192980), t286234, uint32_t(4)); }); });
(void)({ const Value t286237 = p_117246; ({ const Value t286238[] = {({ const Value t286239[] = {Value(L5_117247)}; call(X_117240, undefined, t286239, uint32_t(1)); }), B14_117244, Value(function(w21579, "", 1, {E2_117248, Value(L5_117247), R6_117245, Value(truck3_117250), day17_117249, shop2_117238}, 2))}; invoke(t286237, NM(81), SITE(192981), t286238, uint32_t(3)); }); });
(void)({ const Value t286240 = p_117246; ({ const Value t286241[] = {({ const Value t286242[] = {get(P15_117236, NM(186), SITE(192982))}; call(X_117240, undefined, t286242, uint32_t(1)); }), B14_117244, Value(function(w21585, "", 1, {Value(truck3_117250), shop2_117238}, 2))}; invoke(t286240, NM(81), SITE(192983), t286241, uint32_t(3)); }); });
Value G22_117252 = ({ const Value t286243 = x_117234; ({ const Value t286244[] = {Value(0.0), B14_117244, Value(0.0), g_117241}; invoke(t286243, NM(301), SITE(192984), t286244, uint32_t(4)); }); });
(void)({ const Value t286245 = G22_117252; ({ const Value t286246[] = {Value(0.0), TX(17110)}; invoke(t286245, NM(45), SITE(192985), t286246, uint32_t(2)); }); });
(void)({ const Value t286247 = G22_117252; ({ const Value t286248[] = {Value(1.0), TX(17111)}; invoke(t286247, NM(45), SITE(192986), t286248, uint32_t(2)); }); });
(void)({ const Value t286249 = G22_117252; set(x_117234, NM(27), t286249, SITE(192987)); t286249; });
(void)({ const Value t286250 = x_117234; ({ const Value t286251[] = {({ const Value t286252[] = {Value(L5_117247)}; call(X_117240, undefined, t286252, uint32_t(1)); }), B14_117244, Value(((num(E2_117248) - L5_117247) * num(k_117239))), Value((num(g_117241) - num(B14_117244)))}; invoke(t286250, NM(46), SITE(192988), t286251, uint32_t(4)); }); });
{ double n3_117289 = 0.0;
for (; (n3_117289 < 160.0); (n3_117289 = (n3_117289 + 1.0))) {
{
(void)({ const Value t286254 = (less(call(R6_117245, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17112) : TX(17113)); set(x_117234, NM(27), t286254, SITE(192989)); t286254; });
(void)({ const Value t286255 = x_117234; ({ const Value t286256[] = {({ Value t286259 = ({ const Value t286257[] = {Value(L5_117247)}; call(X_117240, undefined, t286257, uint32_t(1)); }); add(t286259, Value((({ Value t286258 = call(R6_117245, undefined, nullptr, uint32_t(0)); (num(t286258) * (num(E2_117248) - L5_117247)); }) * num(k_117239)))); }), add(B14_117244, Value(({ Value t286260 = call(R6_117245, undefined, nullptr, uint32_t(0)); (num(t286260) * (num(g_117241) - num(B14_117244))); }))), Value(5.0), Value(1.2)}; invoke(t286255, NM(46), SITE(192990), t286256, uint32_t(4)); }); });
}
} }
(void)({ const Value t286261 = TX(17114); set(x_117234, NM(27), t286261, SITE(192991)); t286261; });
(void)({ const Value t286262 = x_117234; ({ const Value t286263[] = {Value(0.0), g_117241, w_117242, Value((num(h4_117243) - num(g_117241)))}; invoke(t286262, NM(46), SITE(192992), t286263, uint32_t(4)); }); });
(void)({ const Value t286264 = TX(17115); set(x_117234, NM(27), t286264, SITE(192993)); t286264; });
(void)({ const Value t286265 = x_117234; ({ const Value t286266[] = {({ const Value t286267[] = {Value(L5_117247)}; call(X_117240, undefined, t286267, uint32_t(1)); }), g_117241, Value(((num(E2_117248) - L5_117247) * num(k_117239))), Value(1.0)}; invoke(t286265, NM(46), SITE(192994), t286266, uint32_t(4)); }); });
(void)({ const Value t286268 = p_117246; ({ const Value t286269[] = {({ const Value t286270[] = {get(P15_117236, NM(186), SITE(192995))}; call(X_117240, undefined, t286270, uint32_t(1)); }), g_117241, Value(function(w21593, "", 1, {shop2_117238, Value(truck3_117250)}, 2))}; invoke(t286268, NM(81), SITE(192996), t286269, uint32_t(3)); }); });
return undefined;
}
// at 182271
Value w21750(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117728 = c.fn->held_()[0]; const Value w_117727 = c.fn->held_()[1]; const double a2_117725 = num(c.fn->held_()[2]); const Value t2_117731 = c.fn->held_()[3]; const Value t1_117730 = c.fn->held_()[4]; const Value t3_117732 = c.fn->held_()[5]; const Value b_117726 = c.fn->held_()[6]; const Value P15_117723 = c.fn->held_()[7];  Value t_117733 = c[0]; 
if (less(t_117733, t0_117728, 0)) {
return made(SHAPE(2942), {({ const Value t287338 = w_117727; ({ const Value t287339[] = {t_117733}; invoke(t287338, NM(81), SITE(193649), t287339, uint32_t(1)); }); }), listed({Value(function(w21751, "", 1, {Value(a2_117725)}, 2))})});
}
Value u_117734 = (less(t_117733, t2_117731, 0) ? ({ const Value t287340[] = {t_117733, t0_117728, t1_117730}; call(G.S40_6280, undefined, t287340, uint32_t(3)); }) : Value((1.0 - num(({ const Value t287341[] = {t_117733, t2_117731, t3_117732}; call(G.S40_6280, undefined, t287341, uint32_t(3)); }))))); Value x_117735 = ({ const Value t287342[] = {Value((a2_117725 - 0.2)), b_117726, u_117734}; call(G.mix27_6277, undefined, t287342, uint32_t(3)); }); bool up6_117736 = less(t_117733, add(t3_117732, Value(0.8)), 1);
if (up6_117736) {
return made(SHAPE(2942), {({ double t287343 = ((num(t_117733) - num(t3_117732)) - 0.8); f6108(Value(t287343), TX(3158), listed({listed({Value(0.0), Value((a2_117725 - 0.3)), TX(500), made(SHAPE(272), {Value((-1.0))})}), listed({Value((std::fabs(((a2_117725 - 0.3) - num(get(P15_117723, NM(715), SITE(193650))))) / 1.15)), get(P15_117723, NM(715), SITE(193651)), TX(500), made(SHAPE(272), {Value(1.0)})})}), undefined); }), listed({Value(function(w21753, "", 1, {Value(a2_117725)}, 2))})});
}
return made(SHAPE(2978), {made(SHAPE(2979), {TX(3158), Value((num(x_117735) - 0.15)), Value(0.0), TX(16807), t_117733, Value((-1.0)), Value(1.0), TX(11937)}), listed({Value(function(w21755, "", 1, {x_117735}, 2))})});
}
// function 183051
Value w21910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118138 = c[0]; 
return ({ const bool t288441 = !truthy(({ const Value t288437 = get(self, NM(2254), SITE(194579)); ({ const Value t288438[] = {k_118138}; invoke(t288437, NM(84), SITE(194580), t288438, uint32_t(1)); }); })); !t288441 ? Value(t288441) : ({ const Value t288439 = get(self, NM(2254), SITE(194581)); ({ const Value t288440[] = {k_118138}; invoke(t288439, NM(307), SITE(194582), t288440, uint32_t(1)); }); }); });
}
// S44 183609
Value w21989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118350 = c[0]; Value t289356 = c[1]; if (t289356.undef()) t289356 = Value(0.0); Value dB_118351 = t289356; Value t289357 = c[2]; if (t289357.undef()) t289357 = Value(function(w21990, "due2", 0, {}, 2)); Value due2_118352 = t289357; 
return ({ Value t289359; t289359 = ({ const Value t289360 = get(self, NM(2415), SITE(195497)); const Value t289361 = get(t289360, NM(2345), SITE(195498)); if (t289361.none()) goto L289358; ({ const Value t289362[] = {k_118350, dB_118351, ({ const Value t289363 = self; ({ const Value t289364[] = {get(self, NM(4409), SITE(195499))}; invoke(t289363, NM(2222), SITE(195500), t289364, uint32_t(1)); }); }), due2_118352, null, Value(object())}; call(t289361, t289360, t289362, uint32_t(6)); }); }); L289358: t289359; });
}
// function 183760
Value w22017(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118458 = c[0]; 
return f6087(p2_118458, G22_118398, Value(up6_118406), Value(true));
}
// look5 184304
Value w22125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_118757 = c[0]; Value G22_118758 = c[1]; Value t290533 = c[2]; if (t290533.undef()) t290533 = Value(1.32); Value more8_118759 = t290533; 
Value a2_118760 = add(({ const Value t290534[] = {P15_118757}; call(G.spot5_6349, undefined, t290534, uint32_t(1)); }), more8_118759); double w_118761 = ((num(a2_118760) - num(get(G22_118758, NM(394), SITE(196638)))) + 0.35);
return listed({Value((num(add(get(G22_118758, NM(394), SITE(196639)), a2_118760)) / 2.0)), Value(1.15), ({ const Value t290535[] = {Value((({ Value t290536 = get(P15_118757, NM(595), SITE(196640)); (num(t290536) - num(get(P15_118757, NM(12), SITE(196641)))); }) / w_118761)), Value(1.0), Value(1.4)}; call(G.clamp54_6335, undefined, t290535, uint32_t(3)); })});
}
// function 184612
Value w22161(const Call& c) { Globals& G = *now_; (void)c;   const double w_118846 = num(c.fn->held_()[0]); const double l_118845 = num(c.fn->held_()[1]);  Value p3_118847 = c[0]; 
return ({ const Value t290689 = p3_118847; ({ const Value t290690[] = {Value(0.0), Value(((-w_118846) / 2.0)), Value(l_118845), Value(w_118846), TX(4449), G.INK16_6364, Value((w_118846 / 2.0))}; invoke(t290689, NM(61), SITE(196739), t290690, uint32_t(7)); }); });
}
// function 185553
Value w22302(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119390 = c.fn->held_()[0];  Value v_119392 = c[0]; Value i_119393 = c[1]; 
return Value(double(i32(num(({ const Value t292087[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119393), v_119392, o_119390}; call(G.mix31_6393, undefined, t292087, uint32_t(3)); }))) | i32(0.0)));
}
// function 185731
Value w22328(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119447 = c[0]; 
return Value(({ Value t292277 = element(q2_119447, 0.0); less(t292277, get(self, NM(174), SITE(197760)), 3); }));
}
// function 186457
Value w22407(const Call& c) { Globals& G = *now_; (void)c;   const double w_119841 = num(c.fn->held_()[0]); const double h4_119842 = num(c.fn->held_()[1]); const double mouth2_119845 = num(c.fn->held_()[2]);  Value p2_119875 = c[0]; 
(void)({ const Value t293433 = p2_119875; ({ const Value t293434[] = {listed({listed({Value(((-w_119841) / 2.0)), Value((h4_119842 / 2.0))}), listed({Value((w_119841 / 2.0)), Value((h4_119842 / 2.0))}), listed({Value(((w_119841 / 2.0) - 0.012)), Value((((h4_119842 / 2.0) - 0.02) + (0.055 * mouth2_119845)))}), listed({Value((((-w_119841) / 2.0) + 0.012)), Value((((h4_119842 / 2.0) - 0.02) + (0.055 * mouth2_119845)))})}), ((mouth2_119845 > 0.4) ? TX(17692) : TX(17693)), Value(1.0), Value(0.0011)}; invoke(t293433, NM(124), SITE(198806), t293434, uint32_t(4)); }); });
(void)({ const Value t293435 = p2_119875; ({ const Value t293436[] = {listed({listed({Value((((-w_119841) / 2.0) + 0.01)), Value((((-h4_119842) / 2.0) + 0.02))}), listed({Value((((-w_119841) / 2.0) + 0.034)), Value((((-h4_119842) / 2.0) + 0.004))})}), TX(17694), Value(0.0012)}; invoke(t293435, NM(117), SITE(198807), t293436, uint32_t(3)); }); });
(void)({ const Value t293437 = p2_119875; ({ const Value t293438[] = {listed({listed({Value(((w_119841 / 2.0) - 0.03)), Value(((h4_119842 / 2.0) - 0.03))}), listed({Value(((w_119841 / 2.0) - 0.008)), Value(((h4_119842 / 2.0) - 0.05))})}), TX(17695), Value(0.0012)}; invoke(t293437, NM(117), SITE(198808), t293438, uint32_t(3)); }); });
(void)({ const Value t293439 = p2_119875; ({ const Value t293440[] = {listed({listed({Value((((-w_119841) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_119841 / 2.0) - 0.004)), Value((-0.016))})}), TX(17696), Value(0.003)}; invoke(t293439, NM(117), SITE(198809), t293440, uint32_t(3)); }); });
(void)({ const Value t293441 = p2_119875; ({ const Value t293442[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17697), Value(0.0016)}; invoke(t293441, NM(549), SITE(198810), t293442, uint32_t(7)); }); });
(void)({ const Value t293443[] = {p2_119875, TX(4395), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17698), Value(0.0021)}; call(G.hand3_6468, undefined, t293443, uint32_t(7)); });
return undefined;
}
// auto 187408
Value w22538(const Call& c) { Globals& G = *now_; (void)c;     Value p_120383 = c[0]; Value q2_120384 = c[1]; Value a2_120385 = c[2]; Value t294660 = c[3]; if (t294660.undef()) t294660 = Value(1.0); Value dir_120386 = t294660; Value t294661 = c[4]; if (t294661.undef()) t294661 = Value(object()); Value o_120387 = t294661; Value t294662 = c[5]; if (t294662.undef()) t294662 = Value(0.0); Value y_120388 = t294662; 
if (!truthy(y_120388)) {
(void)({ const Value t294663 = p_120383; ({ const Value t294664[] = {a2_120385, Value((num(({ const Value t294665[] = {q2_120384}; call(G.long3_6532, undefined, t294665, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t294663, NM(239), SITE(199667), t294664, uint32_t(4)); }); });
}
(void)({ const Value t294666 = p_120383; ({ const Value t294667[] = {get(q2_120384, NM(495), SITE(199668)), Value((num(a2_120385) - (num(dir_120386) * num(({ const Value t294668[] = {q2_120384}; call(G.mid5_6533, undefined, t294668, uint32_t(1)); }))))), y_120388, Value(1.0), ({ Obj* t294669 = object(4); t294669->put(NM(370), dir_120386); t294669->put(NM(371), Value(2.0)); copyInto(t294669, (truthy(get(q2_120384, NM(193), SITE(199671))) ? made(SHAPE(1869), {get(q2_120384, NM(193), SITE(199669))}) : made(SHAPE(793), {get(q2_120384, NM(1223), SITE(199670))}))); copyInto(t294669, o_120387); Value{t294669}; })}; invoke(t294666, NM(1137), SITE(199672), t294667, uint32_t(5)); }); });
return undefined;
}
// planks3 187534
Value w22558(const Call& c) { Globals& G = *now_; (void)c;     Value p_120498 = c[0]; Value a2_120499 = c[1]; Value w_120500 = c[2]; Value h4_120501 = c[3]; Value c2_120502 = c[4]; Value t294889 = c[5]; if (t294889.undef()) t294889 = Value(0.24); Value n3_120503 = t294889; Value t294890 = c[6]; if (t294890.undef()) t294890 = Value(0.0); Value b_120504 = t294890; 
{ Value q2_120505 = a2_120499;
for (; ({ Value t294892 = q2_120505; less(t294892, Value((num(add(a2_120499, w_120500)) - 0.01)), 0); }); (void)(q2_120505 = add(q2_120505, n3_120503))) {
{
(void)({ const Value t294893 = p_120498; ({ const Value t294894[] = {q2_120505, b_120504, Value(Jmin(num(n3_120503), ({ Value t294895 = add(a2_120499, w_120500); (num(t294895) - num(q2_120505)); }))), h4_120501, c2_120502, Value(0.0)}; invoke(t294893, NM(61), SITE(199748), t294894, uint32_t(6)); }); });
if (less(({ const Value t294896[] = {Value(double(i32((num(q2_120505) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t294896, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t294897 = p_120498; ({ const Value t294898[] = {q2_120505, b_120504, Value(Jmin(num(n3_120503), ({ Value t294899 = add(a2_120499, w_120500); (num(t294899) - num(q2_120505)); }))), h4_120501, TX(5644), Value(0.0)}; invoke(t294897, NM(61), SITE(199749), t294898, uint32_t(6)); }); });
}
(void)({ const Value t294900 = p_120498; ({ const Value t294901[] = {listed({listed({q2_120505, b_120504}), listed({q2_120505, add(b_120504, h4_120501)})}), TX(4078), Value(0.012)}; invoke(t294900, NM(117), SITE(199750), t294901, uint32_t(3)); }); });
}
} }
(void)({ const Value t294902 = p_120498; ({ const Value t294903[] = {a2_120499, b_120504, w_120500, h4_120501, Value(0.0), G.INK21_6520}; invoke(t294902, NM(61), SITE(199751), t294903, uint32_t(6)); }); });
return undefined;
}
// one11 187565
Value f22563(Value p_120534, double w_120530, double h4_120531, Value k_120528, Value q2_120527) { 
return ({ const Value t294977 = p_120534; ({ const Value t294978[] = {Value((w_120530 / 2.0)), Value((h4_120531 - (0.06 * num(k_120528)))), Value(function(w22564, "", 1, {q2_120527}, 2))}; invoke(t294977, NM(81), SITE(199788), t294978, uint32_t(3)); }); });
}
// back 187685
Value w22573(const Call& c) { Globals& G = *now_; (void)c;     Value p_120579 = c[0]; 
(void)({ const Value t295113 = p_120579; ({ const Value t295114[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4445), Value(0.0)}; invoke(t295113, NM(61), SITE(199841), t295114, uint32_t(6)); }); });
{ double i_120580 = 0.0;
for (; (i_120580 < 40.0); (i_120580 = (i_120580 + 1.0))) {
(void)({ const Value t295116 = p_120579; ({ const Value t295117[] = {Value((num(({ const Value t295118[] = {Value(1.0), Value(i_120580)}; call(G.hash_268, undefined, t295118, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t295119[] = {Value(2.0), Value(i_120580)}; call(G.hash_268, undefined, t295119, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t295120[] = {Value(3.0), Value(i_120580)}; call(G.hash_268, undefined, t295120, uint32_t(2)); })), Value(0.012), TX(17893), Value(0.0)}; invoke(t295116, NM(61), SITE(199842), t295117, uint32_t(6)); }); });
} }
(void)({ const Value t295121 = p_120579; ({ const Value t295122[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4470)}; invoke(t295121, NM(61), SITE(199843), t295122, uint32_t(5)); }); });
for (Walk t295123(listed({listed({Value(0.9), TX(17894)}), listed({Value(0.76), TX(17894)}), listed({Value(0.62), TX(17894)}), listed({Value(0.48), TX(17895)}), listed({Value(0.34), TX(17896)})})); t295123.next();) { const Value t295124 = listOf(t295123.now()); Value y_120581 = element(t295124, 0.0); Value c2_120582 = element(t295124, 1.0);
{
(void)({ const Value t295125 = p_120579; ({ const Value t295126[] = {Value(9.6), Value((num(y_120581) - 0.06)), Value(0.27), Value(0.12), TX(17897), G.INK21_6520, Value(0.02)}; invoke(t295125, NM(61), SITE(199844), t295126, uint32_t(7)); }); });
(void)({ const Value t295127 = p_120579; ({ const Value t295128[] = {Value(9.67), y_120581, Value(0.04), c2_120582, Value(0.0)}; invoke(t295127, NM(171), SITE(199845), t295128, uint32_t(5)); }); });
(void)({ const Value t295129 = p_120579; ({ const Value t295130[] = {Value(9.8), y_120581, Value(0.04), c2_120582, Value(0.0)}; invoke(t295129, NM(171), SITE(199846), t295130, uint32_t(5)); }); });
}
}
return undefined;
}
// function 188689
Value w22745(const Call& c) { (void)c;   const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]); const double Y_120981 = num(c.fn->held_()[2]);  Value p2_121003 = c[0]; 
(void)({ const Value t296367 = p2_121003; ({ const Value t296368[] = {Value(0.0), Value(0.0), Value(W9_120982), Value(H7_120983), TX(17859), Value(0.0)}; invoke(t296367, NM(61), SITE(200319), t296368, uint32_t(6)); }); });
{ double i_121004 = 0.0;
for (; ((i_121004 * 0.19) < H7_120983); (i_121004 = (i_121004 + 1.0))) {
(void)({ const Value t296370 = p2_121003; ({ const Value t296371[] = {listed({listed({Value(0.0), Value(((i_121004 * 0.19) - Y_120981))}), listed({Value(W9_120982), Value(((i_121004 * 0.19) - Y_120981))})}), TX(17860), Value(0.004)}; invoke(t296370, NM(117), SITE(200320), t296371, uint32_t(3)); }); });
} }
return undefined;
}
// cloud 189101
Value w22777(const Call& c) { Globals& G = *now_; (void)c;     Value p_121132 = c[0]; Value a2_121133 = c[1]; Value b_121134 = c[2]; Value s2_121135 = c[3]; Value t296577 = c[4]; if (t296577.undef()) t296577 = Value(0.5); Value al_121136 = t296577; 
Value x_121137 = get(p_121132, NM(7), SITE(200503));
(void)({ const Value t296578 = glue({TX(18107), Value((num(al_121136) * 0.7)), TX(22)}); set(x_121137, NM(27), t296578, SITE(200504)); t296578; });
(void)({ const Value t296579 = x_121137; invoke(t296579, NM(119), SITE(200505), nullptr, uint32_t(0)); });
{ double i_121138 = 0.0;
for (; (i_121138 < 6.0); (i_121138 = (i_121138 + 1.0))) {
{
Value u_121139 = add(a2_121133, Value((((i_121138 - 2.5) * 0.26) * num(s2_121135)))); Value v_121140 = add(b_121134, Value(({ double t296582 = (0.05 * num(s2_121135)); (t296582 * num(({ const Value t296581[] = {Value((i_121138 * 2.1))}; call(G.sin12_6578, undefined, t296581, uint32_t(1)); }))); }))); double r4_121141 = ((0.2 + (0.1 * num(({ const Value t296583[] = {Value(((i_121138 + 0.5) * 0.52))}; call(G.sin12_6578, undefined, t296583, uint32_t(1)); })))) * num(s2_121135));
(void)({ const Value t296584 = x_121137; ({ const Value t296585[] = {add(u_121139, Value(r4_121141)), v_121140}; invoke(t296584, NM(326), SITE(200506), t296585, uint32_t(2)); }); });
(void)({ const Value t296586 = x_121137; ({ const Value t296587[] = {u_121139, v_121140, Value(r4_121141), Value((r4_121141 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6574}; invoke(t296586, NM(324), SITE(200507), t296587, uint32_t(7)); }); });
}
} }
(void)({ const Value t296588 = x_121137; invoke(t296588, NM(204), SITE(200508), nullptr, uint32_t(0)); });
return undefined;
}
// function 189200
Value w22798(const Call& c) { (void)c;     Value p2_121236 = c[0]; 
(void)({ const Value t296751 = p2_121236; ({ const Value t296752[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18128), Value(0.02)}; invoke(t296751, NM(117), SITE(200577), t296752, uint32_t(3)); }); });
for (Walk t296753(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t296753.next();) { const Value t296754 = listOf(t296753.now()); Value x_121237 = element(t296754, 0.0); Value y_121238 = element(t296754, 1.0); Value d_121239 = element(t296754, 2.0);
(void)({ const Value t296755 = p2_121236; ({ const Value t296756[] = {listed({listed({x_121237, y_121238}), listed({add(x_121237, Value((num(d_121239) * 0.11))), add(y_121238, Value(0.05))}), listed({add(x_121237, Value((num(d_121239) * 0.05))), add(y_121238, Value(0.01))}), listed({add(x_121237, Value((num(d_121239) * 0.1))), Value((num(y_121238) - 0.01))})}), TX(18129)}; invoke(t296755, NM(124), SITE(200578), t296756, uint32_t(2)); }); });
}
(void)({ const Value t296757 = p2_121236; ({ const Value t296758[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18129)}; invoke(t296757, NM(171), SITE(200579), t296758, uint32_t(4)); }); });
(void)({ const Value t296759 = p2_121236; ({ const Value t296760[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18130)}; invoke(t296759, NM(124), SITE(200580), t296760, uint32_t(2)); }); });
return undefined;
}
// chalkout 189673
Value w22879(const Call& c) { (void)c;      
return made(SHAPE(3125), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18251), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22880, "back", 3, {}, 2)), Value(function(w22881, "live", 3, {}, 2))});
}
// over 189704
Value w22886(const Call& c) { (void)c;     Value p_121471 = c[0]; 
return ({ const Value t297491 = p_121471; ({ const Value t297492[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t297491, NM(524), SITE(200935), t297492, uint32_t(5)); }); });
}
// live 189748
Value w22896(const Call& c) { Globals& G = *now_; (void)c;     Value p_121487 = c[0]; Value t_121488 = c[1]; Value q2_121489 = c[2]; 
(void)({ const Value t297549 = q2_121489; ({ const Value t297550[] = {p_121487, t_121488, TX(3492), Value(3.35), made(SHAPE(3145), {Value((-1.0)), TX(1234), TX(497)})}; invoke(t297549, NM(2190), SITE(200957), t297550, uint32_t(5)); }); });
(void)({ const Value t297551 = q2_121489; ({ const Value t297552[] = {p_121487, t_121488, TX(2649), Value(1.35), made(SHAPE(635), {TX(1209)})}; invoke(t297551, NM(2190), SITE(200958), t297552, uint32_t(5)); }); });
{ double i_121490 = 0.0;
for (; (i_121490 < 6.0); (i_121490 = (i_121490 + 1.0))) {
{
double u_121491 = Jmod(num(({ double t297555 = (num(t_121488) * 0.7); add(Value(t297555), ({ const Value t297554[] = {Value(i_121490), Value(3.0)}; call(G.hash_268, undefined, t297554, uint32_t(2)); })); })), 1.0);
(void)({ const Value t297556 = p_121487; ({ const Value t297557[] = {Value((2.84 + (0.1 * (num(({ const Value t297558[] = {Value(i_121490), Value(1.0)}; call(G.hash_268, undefined, t297558, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_121491))), Value(0.014), Value(0.014), glue({TX(18276), Value((0.8 * (1.0 - u_121491))), TX(22)}), Value(0.0)}; invoke(t297556, NM(61), SITE(200959), t297557, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 189883
Value w22915(const Call& c) { Globals& G = *now_; (void)c;     Value p_121535 = c[0]; Value t_121536 = c[1]; Value q2_121537 = c[2]; 
double a2_121538 = (2.2 - (0.9 * num(({ const Value t297749[] = {Value((num(t_121536) - num(({ const Value t297750 = get(q2_121537, NM(2335), SITE(201038)); !t297750.none() ? t297750 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6477, undefined, t297749, uint32_t(3)); }))));
(void)({ const Value t297751[] = {p_121535, made(SHAPE(1199), {Value(13.0), Value(1.0)}), Value(a2_121538), Value(1.0), made(SHAPE(3149), {Value(false)})}; call(G.auto_6534, undefined, t297751, uint32_t(5)); });
(void)({ const Value t297752 = q2_121537; ({ const Value t297753[] = {p_121535, t_121536, TX(2651), Value((a2_121538 - 0.22)), made(SHAPE(3150), {Value(1.0), Value(1.0), TX(1320), TX(1464), Value(0.0), (truthy(({ const Value t297754 = q2_121537; ({ const Value t297755[] = {TX(2651), t_121536}; invoke(t297754, NM(2503), SITE(201039), t297755, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t297752, NM(2190), SITE(201040), t297753, uint32_t(6)); }); });
return undefined;
}
// pit2 190356
Value w22985(const Call& c) { (void)c;     Value q2_121710 = c[0]; Value s2_121711 = c[1]; 
return Value(({ Value t298287 = get(q2_121710, NM(542), SITE(201265)); (num(t298287) - (0.385 * num(s2_121711))); }));
}
// function 190454
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121803 = c[0]; 
(void)({ const Value t298455 = p2_121803; ({ const Value t298456[] = {Value((-0.1)), Value(0.02), Value(G.w9_6626), Value(0.16), ({ const Value t298457 = p2_121803; ({ const Value t298458[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298457, NM(127), SITE(201352), t298458, uint32_t(7)); }); })}; invoke(t298455, NM(61), SITE(201353), t298456, uint32_t(5)); }); });
{ double i_121804 = 0.0;
for (; (i_121804 < 30.0); (i_121804 = (i_121804 + 1.0))) {
(void)({ const Value t298460 = p2_121803; ({ const Value t298461[] = {Value((num(({ const Value t298462[] = {Value(i_121804), Value(3.0)}; call(G.hash_268, undefined, t298462, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t298463[] = {Value(i_121804), Value(4.0)}; call(G.hash_268, undefined, t298463, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t298464[] = {Value(i_121804), Value(5.0)}; call(G.hash_268, undefined, t298464, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t298465[] = {Value(i_121804), Value(6.0)}; call(G.hash_268, undefined, t298465, uint32_t(2)); }))))), (truthy(Jmod(i_121804, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t298460, NM(549), SITE(201354), t298461, uint32_t(6)); }); });
} }
return undefined;
}
// draw 191339
Value w23194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(202111)))) {
(void)({ const Value t299873 = self; invoke(t299873, NM(4437), SITE(202112), nullptr, uint32_t(0)); });
}
Value E2_122379 = get(self, NM(704), SITE(202113)); Value x_122380 = get(self, NM(7), SITE(202114)); Value t_122381 = get(self, NM(174), SITE(202115)); Value p_122382 = ({ const Value t299874[] = {x_122380, get(self, NM(1416), SITE(202116))}; construct(G.Pen9_6573, t299874, uint32_t(2)); }); Value at19_122383 = Value(function(w23195, "at19", 1, {p_122382, self}, 2));
(void)({ const Value t299875 = x_122380; ({ const Value t299876[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t299875, NM(118), SITE(202117), t299876, uint32_t(6)); }); });
(void)({ const Value t299877 = TX(524); set(x_122380, NM(517), t299877, SITE(202118)); t299877; });
(void)({ const double t299878 = 1.0; set(x_122380, NM(30), Value(t299878), SITE(202119)); t299878; });
(void)({ const Value t299879 = x_122380; ({ const Value t299880[] = {get(self, NM(481), SITE(202120)), Value(0.0), Value(0.0)}; invoke(t299879, NM(47), SITE(202121), t299880, uint32_t(3)); }); });
(void)({ const Value t299881[] = {Value(function(w23196, "", 1, {E2_122379, t_122381, self}, 2))}; call(at19_122383, undefined, t299881, uint32_t(1)); });
(void)({ const Value t299882 = TX(2067); set(x_122380, NM(517), t299882, SITE(202122)); t299882; });
(void)({ const Value t299883 = x_122380; ({ const Value t299884[] = {get(self, NM(189), SITE(202123)), Value(0.0), Value(0.0)}; invoke(t299883, NM(47), SITE(202124), t299884, uint32_t(3)); }); });
(void)({ const Value t299885 = TX(524); set(x_122380, NM(517), t299885, SITE(202125)); t299885; });
if (truthy(get(E2_122379, NM(159), SITE(202126)))) {
(void)({ const Value t299886[] = {Value(function(w23197, "", 1, {E2_122379, t_122381, self}, 2))}; call(at19_122383, undefined, t299886, uint32_t(1)); });
}
return undefined;
}
// all 191527
Value w23217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122432 = 0.0;
(void)({ const bool t300148 = true; set(self, NM(845), Value(t300148), SITE(202406)); t300148; });
while (truthy(({ const Value t300150 = lengthOf(get(self, NM(210), SITE(202407)), SITE(202408)); !truthy(t300150) ? t300150 : Value((({ const double t300149 = n3_122432; n3_122432 = (t300149 + 1.0); t300149; }) < 60.0)); }))) {
{
Value told5_122433 = get(self, NM(2236), SITE(202409));
(void)({ const Value t300151 = self; invoke(t300151, NM(113), SITE(202410), nullptr, uint32_t(0)); });
if (!equal(told5_122433, get(self, NM(2236), SITE(202411)))) {
break;
}
}
}
(void)({ const bool t300152 = false; set(self, NM(845), Value(t300152), SITE(202412)); t300152; });
(void)({ Value t300154; t300154 = ({ const Value t300155 = get(get(self, NM(3851), SITE(202413)), NM(2385), SITE(202414)); if (t300155.none()) goto L300153; invoke(t300155, NM(1150), SITE(202415), nullptr, uint32_t(0)); }); L300153: t300154; });
return undefined;
}
// function 191555
Value w23221(const Call& c) { (void)c;   const Value k_122438 = c.fn->held_()[0];  Value c3_122440 = c[0]; 
return Value(equal(get(c3_122440, NM(152), SITE(202472)), k_122438));
}
// function 191690
Value w23248(const Call& c) { (void)c;   const double n3_122506 = num(c.fn->held_()[0]); const double lo_122504 = num(c.fn->held_()[1]); const double hi_122505 = num(c.fn->held_()[2]);  Value y_122514 = c[0]; Value i_122515 = c[1]; 
return listed({Value((2.0 + ((num(i_122515) / n3_122506) * 206.0))), Value((101.0 - (((num(y_122514) - lo_122504) / Jmax(40.0, (hi_122505 - lo_122504))) * 17.0)))});
}
// unsaid 192595
Value w23428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123054 = get(get(self, NM(103), SITE(203481)), NM(2240), SITE(203482));
if (truthy(get(e_123054, NM(1567), SITE(203483)))) {
(void)({ const Value t301715 = ({ const Value t301713 = G.way2_5977; ({ const Value t301714[] = {get(self, NM(103), SITE(203484)), get(e_123054, NM(1567), SITE(203485))}; invoke(t301713, NM(2230), SITE(203486), t301714, uint32_t(2)); }); }); set(self, NM(103), t301715, SITE(203487)); t301715; });
} else {
if (truthy(get(e_123054, NM(176), SITE(203488)))) {
{
const Value t301718 = listOf(({ const Value t301716 = G.way2_5977; ({ const Value t301717[] = {get(self, NM(103), SITE(203489))}; invoke(t301716, NM(2229), SITE(203490), t301717, uint32_t(1)); }); })); Value s2_123055 = element(t301718, 0.0); Value again4_123056 = element(t301718, 1.0);
(void)({ const Value t301719 = s2_123055; set(self, NM(103), t301719, SITE(203491)); t301719; });
(void)({ const Value t301720 = (truthy(again4_123056) ? TX(18889) : TX(18890)); set(self, NM(1634), t301720, SITE(203492)); t301720; });
}
} else {
return undefined;
}
}
(void)({ const Value t301721 = self; invoke(t301721, NM(35), SITE(203493), nullptr, uint32_t(0)); });
return undefined;
}
// function 192951
Value w23470(const Call& c) { (void)c;   const Value s2_123129 = c.fn->held_()[0];  Value __123130 = c[0]; Value k_123131 = c[1]; 
return glue({TX(18920), (less(k_123131, get(s2_123129, NM(2173), SITE(204081)), 0) ? TX(2612) : TX(2)), TX(14141)});
}
// function 192965
Value w23488(const Call& c) { (void)c;   const Value span7_123161 = c.fn->held_()[0]; const Value pts3_123159 = c.fn->held_()[1];  Value p_123172 = c[0]; 
return listed({Value((({ Value t302327 = element(p_123172, 0.0); (num(t302327) - f23482(Value(0.0), pts3_123159)); }) / num(span7_123161))), Value((({ Value t302328 = element(p_123172, 1.0); (num(t302328) - f23482(Value(1.0), pts3_123159)); }) / num(span7_123161)))});
}
// steps_ 192995
Value w23500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123198 = c[0]; 
return glue({TX(18944), ({ const Value t302399[] = {get(g_123198, NM(107), SITE(204285))}; call(G.h3_6722, undefined, t302399, uint32_t(1)); }), TX(18945), ({ const Value t302402 = ({ const Value t302400 = get(g_123198, NM(869), SITE(204286)); ({ const Value t302401[] = {Value(function(w23501, "", 1, {}, 2))}; invoke(t302400, NM(16), SITE(204287), t302401, uint32_t(1)); }); }); ({ const Value t302403[] = {TX(2)}; invoke(t302402, NM(17), SITE(204288), t302403, uint32_t(1)); }); }), TX(18946)});
}
// function 193154
Value w23575(const Call& c) { Globals& G = *now_; (void)c;     const Value t302962 = listOf(c[0]); Value n3_123376 = element(t302962, 0.0); Value y_123377 = element(t302962, 1.0); 
return glue({TX(19089), (truthy(y_123377) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302963[] = {n3_123376}; call(G.h3_6722, undefined, t302963, uint32_t(1)); }), TX(66)});
}
// function 193163
Value w23582(const Call& c) { (void)c;     Value p_123392 = c[0]; Value k_123393 = c[1]; 
return (truthy(p_123392) ? listed({Value(((2.0 * num(k_123393)) + 2.0))}) : Value(array()));
}
// rein 194142
Value w23701(const Call& c) { Globals& G = *now_; (void)c;     Value t_123585 = c[0]; 
Value b_123586 = Value(0.0);
if (truthy(({ const Value t303890 = ({ const Value t303889 = ({ const bool t303882 = equal(get(G.S43_6763, NM(1221), SITE(205717)), TX(52)); !t303882 ? Value(t303882) : get(G.S43_6763, NM(617), SITE(205718)); }); !truthy(t303889) ? t303889 : ({ const Value t303883[] = {({ const Value t303888 = ({ Value t303885; t303885 = ({ const Value t303887 = ({ const Value t303886 = get(G.S43_6763, NM(680), SITE(205719)); if (t303886.none()) goto L303884; get(t303886, NM(617), SITE(205720)); }); if (t303887.none()) goto L303884; get(t303887, NM(702), SITE(205721)); }); L303884: t303885; }); !t303888.none() ? t303888 : get(G.S43_6763, NM(702), SITE(205722)); })}; call(G.stopsFor_4798, undefined, t303883, uint32_t(1)); }); }); !truthy(t303890) ? t303890 : Value(equal(get(t_123585, NM(1912), SITE(205723)), Value(3.0))); }))) {
{
double v_123587 = (num(get(t_123585, NM(1991), SITE(205724))) / 3.6); Value r4_123588 = get(G.S43_6763, NM(617), SITE(205725)); double left_123589 = ({ Value t303892 = ({ Value t303891 = get(get(get(G.S43_6763, NM(1137), SITE(205726)), NM(1556), SITE(205727)), NM(1852), SITE(205728)); add(t303891, get(get(get(G.S43_6763, NM(1137), SITE(205729)), NM(1556), SITE(205730)), NM(2023), SITE(205731))); }); (num(t303892) - num(get(t_123585, NM(1911), SITE(205732)))); }); double more8_123590 = ({ Value t303898 = ({ const Value t303896 = ({ Value t303894; t303894 = get(({ const Value t303895 = G.place8_6766; if (t303895.none()) goto L303893; get(t303895, NM(640), SITE(205733)); }), NM(673), SITE(205734)); L303893: t303894; }); truthy(t303896) ? t303896 : Value(1.0); }); (num(t303898) * num(({ const Value t303897 = get(G.S43_6763, NM(673), SITE(205735)); truthy(t303897) ? t303897 : Value(1.0); }))); });
(void)({ const Value t303900 = r4_123588; Value t303899 = get(t303900, NM(159), SITE(205736)); if (t303899.none()) { t303899 = made(SHAPE(3274), {({ const Value t303901 = global(NM(218), SITE(205738)); invoke(t303901, NM(219), SITE(205739), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t303902[] = {({ Value t303904 = get(({ Value t303903 = G.cars5_6741; element(t303903, get(G.S43_6763, NM(495), SITE(205740))); }), NM(1450), SITE(205741)); element(t303904, get(G.S43_6763, NM(1450), SITE(205742))); }), Value(less(get(get(get(G.S43_6763, NM(1137), SITE(205743)), NM(1556), SITE(205744)), NM(2617), SITE(205745)), Value(0.0), 1)), Value(more8_123590), Value(({ Value t303915 = ({ const Value t303910 = ({ Value t303906; t303906 = ({ const Value t303909 = ({ const Value t303908 = ({ const Value t303907 = get(G.S43_6763, NM(680), SITE(205746)); if (t303907.none()) goto L303905; get(t303907, NM(617), SITE(205747)); }); if (t303908.none()) goto L303905; get(t303908, NM(1137), SITE(205748)); }); if (t303909.none()) goto L303905; get(t303909, NM(723), SITE(205749)); }); L303905: t303906; }); !t303910.none() ? t303910 : Value(1.0); }); (num(t303915) * num(({ const Value t303914 = ({ Value t303912; t303912 = get(({ const Value t303913 = G.place8_6766; if (t303913.none()) goto L303911; get(t303913, NM(640), SITE(205750)); }), NM(183), SITE(205751)); L303911: t303912; }); truthy(t303914) ? t303914 : Value(1.0); }))); }))}; call(G.stopWay_4799, undefined, t303902, uint32_t(4)); })}); set(t303900, NM(159), t303899, SITE(205737)); } t303899; });
(void)({ Value t303918 = get(r4_123588, NM(159), SITE(205755)); ({ const Value t303917 = ({ const Value t303916[] = {get(get(r4_123588, NM(159), SITE(205752)), NM(191), SITE(205753)), get(G.S43_6763, NM(392), SITE(205754)), Value(more8_123590)}; call(G.footOf_4800, undefined, t303916, uint32_t(3)); }); set(t303918, NM(191), t303917, SITE(205756)); t303917; }); });
(void)(b_123586 = ({ const Value t303922 = G.reined_6816; truthy(t303922) ? t303922 : ({ const Value t303919[] = {Value(v_123587), Value(left_123589), Value((({ Value t303921 = ({ const Value t303920 = global(NM(218), SITE(205757)); invoke(t303920, NM(219), SITE(205758), nullptr, uint32_t(0)); }); (num(t303921) - num(get(get(r4_123588, NM(159), SITE(205759)), NM(81), SITE(205760)))); }) / 1000.0)), get(get(r4_123588, NM(159), SITE(205761)), NM(191), SITE(205762)), get(get(r4_123588, NM(159), SITE(205763)), NM(474), SITE(205764))}; call(G.stopsItself_4801, undefined, t303919, uint32_t(5)); }); }));
if (truthy(({ const Value t303926 = ({ const Value t303925 = ({ const Value t303923 = b_123586; !truthy(t303923) ? t303923 : Value(equal(get(t_123585, NM(1929), SITE(205765)), Value(0.0))); }); !truthy(t303925) ? t303925 : Value(({ Value t303924 = get(t_123585, NM(1991), SITE(205766)); less(t303924, Value((num(get(get(get(G.S43_6763, NM(1137), SITE(205767)), NM(1556), SITE(205768)), NM(2617), SITE(205769))) * 0.98)), 0); })); }); !truthy(t303926) ? t303926 : Value(!truthy(get(r4_123588, NM(4015), SITE(205770)))); }))) {
{
(void)({ const bool t303927 = true; set(r4_123588, NM(4015), Value(t303927), SITE(205771)); t303927; });
(void)({ const Value t303928 = G.host4_6744; ({ const Value t303929[] = {TX(3365)}; invoke(t303928, NM(2528), SITE(205772), t303929, uint32_t(1)); }); });
}
}
}
}
if (({ Value t303930 = b_123586; !equal(t303930, G.reined_6816); })) {
{
(void)(G.reined_6816 = b_123586);
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194902
Value w23827(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123712 = c.fn->held_()[0]; const Value s2_123710 = c.fn->held_()[1];   
return ({ const bool t304575 = equal(get(e_123712, NM(109), SITE(206384)), s2_123710); !t304575 ? Value(t304575) : ({ const Value t304574[] = {e_123712}; call(G.atLine_6950, undefined, t304574, uint32_t(1)); }); });
}
// raceLine 195277
Value w23860(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304781 = get(get(G.S43_6763, NM(680), SITE(206601)), NM(695), SITE(206602)); truthy(t304781) ? t304781 : get(get(G.S43_6763, NM(680), SITE(206603)), NM(474), SITE(206604)); })) ? TX(19292) : glue({get(({ Value t304780 = G.DIST2_24; element(t304780, get(G.S43_6763, NM(1450), SITE(206599))); }), NM(91), SITE(206600)), TX(19293)}));
}
// distance 195348
Value w23896(const Call& c) { Globals& G = *now_; (void)c;     Value name_123832 = c[0]; 
return ((!looseEqual(({ Value t304939; t304939 = ({ const Value t304940 = G.place8_6766; if (t304940.none()) goto L304938; get(t304940, NM(382), SITE(206705)); }); L304938: t304939; }), null) && equal(get(G.S43_6763, NM(1221), SITE(206706)), TX(52))) ? ({ const Value t304931[] = {TX(1271), name_123832, glue({TX(14341), get(({ Value t304932 = G.DIST2_24; element(t304932, get(G.place8_6766, NM(382), SITE(206699))); }), NM(91), SITE(206700)), TX(6835)}), (truthy(get(G.place8_6766, NM(4167), SITE(206701))) ? TX(19331) : TX(19332))}; call(G.line9_7007, undefined, t304931, uint32_t(4)); }) : ({ const Value t304933[] = {TX(2638), name_123832, ({ const Value t304936 = ({ const Value t304934 = G.DIST2_24; ({ const Value t304935[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t304934, NM(74), SITE(206702), t304935, uint32_t(2)); }); }); ({ const Value t304937[] = {Value(function(w23897, "", 1, {}, 2))}; invoke(t304936, NM(16), SITE(206703), t304937, uint32_t(1)); }); }), get(G.S43_6763, NM(1450), SITE(206704))}; call(G.ask_7009, undefined, t304933, uint32_t(4)); }));
}
// function 195354
Value w23906(const Call& c) { (void)c;     const Value t305005 = listOf(c[0]); Value k_123843 = element(t305005, 0.0); Value n3_123844 = element(t305005, 1.0); 
return listed({k_123843, n3_123844});
}
// main 195527
Value w23986(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305485 = 0.0; set(G.S43_6763, NM(702), Value(t305485), SITE(207175)); t305485; });
(void)({ const Value t305486 = G.RESET_7061; invoke(t305486, NM(2537), SITE(207176), nullptr, uint32_t(0)); });
(void)({ const double t305487 = 2.0; set(G.S43_6763, NM(57), Value(t305487), SITE(207177)); t305487; });
(void)({ const Value t305488[] = {made(SHAPE(3284), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7054, undefined, t305488, uint32_t(1)); });
(void)({ const Value t305489[] = {made(SHAPE(3285), {({ Obj* t305490 = object(4); copyInto(t305490, get(G.S43_6763, NM(233), SITE(207178))); t305490->put(NM(1077), Value(0.0)); t305490->put(NM(4496), Value(0.0)); t305490->put(NM(4495), Value(0.0)); Value{t305490}; }), ({ Obj* t305491 = object(2); copyInto(t305491, get(G.S43_6763, NM(2566), SITE(207179))); copyInto(t305491, ({ const Value t305492[] = {G.CONTROLS_6761, G.ELSE2_7059}; call(G.only_7060, undefined, t305492, uint32_t(2)); })); Value{t305491}; })})}; call(G.put6_7054, undefined, t305489, uint32_t(1)); });
for (Walk t305493(listed({TX(14675), TX(14309), TX(1968), TX(14680)})); t305493.next();) { Value k_123960 = t305493.now();
(void)({ const Value t305494 = G.tour_7081; ({ const Value t305495[] = {k_123960, element(G.TOUR_5543, k_123960)}; invoke(t305494, NM(716), SITE(207180), t305495, uint32_t(2)); }); });
}
(void)({ const Value t305496 = G.tour_7081; invoke(t305496, NM(137), SITE(207181), nullptr, uint32_t(0)); });
(void)f6824();
(void)f6816(undefined);
(void)f6861();
return undefined;
}
// typing 196550
Value w24145(const Call& c) { (void)c;     Value e_124114 = c[0]; 
return ({ Value t306347; t306347 = ({ const Value t306348 = e_124114; if (t306348.none()) goto L306346; ({ const Value t306349[] = {TX(19779)}; invoke(t306348, NM(2568), SITE(207922), t306349, uint32_t(1)); }); }); L306346: t306347; });
}
// function 197803
Value w24257(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6763, NM(2547), SITE(208435)))) {
return undefined;
}
Value h4_124257 = get(global(NM(5), SITE(208436)), NM(1158), SITE(208437));
if (truthy(h4_124257)) {
{
(void)call(G.keepTank_6786, undefined, nullptr, uint32_t(0));
(void)({ const Value t306955[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306955, uint32_t(1)); });
(void)({ const Value t306956[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306956, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)({ const Value t306957[] = {G.keyT_6910}; call(global(NM(1327), SITE(208438)), undefined, t306957, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (truthy(({ const Value t306958 = G.cranking_6923; !truthy(t306958) ? t306958 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306959[] = {Value(false)}; call(G.crank7_6924, undefined, t306959, uint32_t(1)); });
}
(void)({ const Value t306960[] = {Value(false)}; call(G.horn2_6889, undefined, t306960, uint32_t(1)); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124257)) {
(void)({ const Value t306961 = G.rum_7151; invoke(t306961, NM(780), SITE(208439), nullptr, uint32_t(0)); });
}
(void)({ const Value t306962 = G.host4_6744; ({ const Value t306963[] = {({ const Value t306965 = ({ const Value t306964 = h4_124257; truthy(t306964) ? t306964 : Value(!!truthy(G.hello_6984)); }); truthy(t306965) ? t306965 : get(G.halt_6954, NM(220), SITE(208440)); })}; invoke(t306962, NM(1568), SITE(208441), t306963, uint32_t(1)); }); });
if (truthy(({ const bool t306966 = !truthy(h4_124257); !t306966 ? Value(t306966) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// say5 197893
Value w24283(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124269 = restArgs(c, 0); 
(void)({ const Value t306996 = G.buf_7198; ({ const Value t306997[] = {q2_124269}; invoke(t306996, NM(2), SITE(208480), t306997, uint32_t(1)); }); });
for (Walk t306998(q2_124269); t306998.next();) { Value d_124270 = t306998.now();
if (truthy(({ Value t307000; t307000 = ({ const Value t307001 = d_124270; if (t307001.none()) goto L306999; get(t307001, NM(1781), SITE(208481)); }); L306999: t307000; }))) {
{
(void)({ const Value t307002 = G.move2_7199; ({ const Value t307003[] = {get(d_124270, NM(1781), SITE(208482))}; invoke(t307002, NM(2), SITE(208483), t307003, uint32_t(1)); }); });
(void)(G.open10_7196 = ({ Value t307004 = G.open10_7196; add(t307004, get(d_124270, NM(3419), SITE(208484))); }));
}
}
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f328, "carart.js:1562 kits"},
{(const void*)w675, "road.js:65 trend"},
{(const void*)w723, "road.js:161 function"},
{(const void*)w749, "road.js:27 function"},
{(const void*)f812, "road.js:218 each4"},
{(const void*)f946, "figure.js:159 area6"}, {(const void*)w946, "figure.js:159 area6"},
{(const void*)w1016, "figure.js:212 rod"},
{(const void*)w1030, "figure.js:212 basket"},
{(const void*)g1348, "stationlocal.js:62 function"}, {(const void*)w1348, "stationlocal.js:62 function"},
{(const void*)g1364, "stationlocal.js:71 function"}, {(const void*)w1364, "stationlocal.js:71 function"},
{(const void*)w1415, "stationlocal.js:110 function"},
{(const void*)g1587, "stationwild.js:39 function"}, {(const void*)w1587, "stationwild.js:39 function"},
{(const void*)w1600, "stationwild.js:45 function"},
{(const void*)g1634, "stationwild.js:57 function"}, {(const void*)w1634, "stationwild.js:57 function"},
{(const void*)g1685, "stationrest.js:50 function"}, {(const void*)w1685, "stationrest.js:50 function"},
{(const void*)w1710, "stationrest.js:59 function"},
{(const void*)g1761, "stationmoonrest.js:23 function"}, {(const void*)w1761, "stationmoonrest.js:23 function"},
{(const void*)w1772, "stationmoonrest.js:32 function"},
{(const void*)f1911, "stationway.js:58 deepOurs"},
{(const void*)w1918, "stationlife.js:237 function"},
{(const void*)f2150, "roadpaint.js:59 ink2"},
{(const void*)f2151, "roadpaint.js:59 at19"}, {(const void*)w2151, "roadpaint.js:59 at19"},
{(const void*)w2208, "roadpaint.js:95 function"},
{(const void*)f2250, "lightview.js:17 beams"},
{(const void*)f2260, "roadview.js:172 h4"},
{(const void*)f2301, "roadview.js:394 lean_"},
{(const void*)f2338, "roadview.js:467 face8"},
{(const void*)f2364, "roadview.js:502 yard3"},
{(const void*)f2491, "roadview.js:749 outdoors"},
{(const void*)f2495, "roadview.js:753 cutOf"},
{(const void*)w2499, "roadview.js:757 function"},
{(const void*)f2528, "roadview.js:825 veh"}, {(const void*)w2528, "roadview.js:825 veh"},
{(const void*)w2549, "roadview.js:871 function"},
{(const void*)f2660, "roadview.js:689 RZ"},
{(const void*)w2755, "tow.js:9 function"},
{(const void*)f2794, "nevadaview.js:135 wash2"},
{(const void*)w2800, "nevadaview.js:136 function"},
{(const void*)f2812, "nevadaview.js:323 boards12"},
{(const void*)f2840, "nevadaland.js:61 granite"},
{(const void*)f2878, "nevadaland.js:133 podium"},
{(const void*)w2880, "nevadaland.js:139 function"},
{(const void*)w3005, "africaview.js:91 X"},
{(const void*)f3017, "africaview.js:110 path4"},
{(const void*)f3084, "asiaview.js:113 tower3"},
{(const void*)f3096, "asiaview.js:135 isTea"},
{(const void*)f3211, "africaplaces.js:35 at19"},
{(const void*)f3288, "floridaview.js:218 airboat"},
{(const void*)w3355, "floridaplaces.js:128 function"},
{(const void*)w3484, "mooncity.js:111 function"},
{(const void*)w3485, "mooncity.js:111 function"},
{(const void*)f3558, "mooncity.js:192 G22"},
{(const void*)f3568, "mooncity.js:202 apron"}, {(const void*)w3568, "mooncity.js:202 apron"},
{(const void*)f3584, "mooncity.js:229 pond"},
{(const void*)f3627, "moonsky.js:63 heaven3"}, {(const void*)w3627, "moonsky.js:63 heaven3"},
{(const void*)f3640, "moonlockview.js:51 live"},
{(const void*)w3743, "dreamview.js:181 function"},
{(const void*)w3790, "japantokyo.js:15 function"},
{(const void*)w3936, "japantowns.js:40 function"},
{(const void*)w3945, "japansights.js:37 function"},
{(const void*)f3974, "japansights.js:85 bigferry"}, {(const void*)w3974, "japansights.js:85 bigferry"},
{(const void*)w4023, "stamps.js:68 function"},
{(const void*)f4050, "coarse.js:59 h4"},
{(const void*)w4235, "gorge.js:79 brush2"},
{(const void*)f4304, "terraces.js:8 quad2"},
{(const void*)f4344, "roofs.js:157 run9"},
{(const void*)f4354, "gallery.js:15 frost"},
{(const void*)f4544, "stop.js:18 line10"},
{(const void*)f4791, "storypeople.js:12 stand6"},
{(const void*)w4818, "meet.js:10 heading"},
{(const void*)f4903, "gate.js:27 slab4"},
{(const void*)w5014, "skin.js:15 function"},
{(const void*)f5115, "solid.js:61 U2"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)w5303, "gl.js:342 function"},
{(const void*)f5444, "pace.js:14 sheetOf2"},
{(const void*)w5474, "board.js:27 function"},
{(const void*)w5554, "builder.js:31 function"},
{(const void*)f5608, "builder.js:17 chance"},
{(const void*)f5693, "story.js:537 waiting"}, {(const void*)w5693, "story.js:537 waiting"},
{(const void*)f5756, "career.js:75 useCars2"},
{(const void*)f5780, "career.js:285 entrants"},
{(const void*)w5824, "career.js:415 function"},
{(const void*)w5843, "career.js:468 function"},
{(const void*)w5875, "career.js:704 function"},
{(const void*)w5965, "career.js:928 function"},
{(const void*)w5980, "career.js:930 function"},
{(const void*)w6036, "shoprudy.js:31 function"},
{(const void*)w6046, "shoprudy.js:34 function"},
{(const void*)w6069, "shoprudy.js:40 function"},
{(const void*)w6082, "shoprudy.js:53 function"},
{(const void*)w6193, "shopollie.js:94 function"},
{(const void*)w6390, "shopshed.js:165 function"},
{(const void*)w6486, "shopshed.js:272 function"},
{(const void*)f6491, "shopshed.js:275 ditched"}, {(const void*)w6491, "shopshed.js:275 ditched"},
{(const void*)w6537, "shoppaint.js:44 at"},
{(const void*)w6565, "shopacts.js:39 function"},
{(const void*)w6761, "shopfilm.js:52 function"},
{(const void*)f6770, "storynear.js:37 head5"},
{(const void*)w6805, "careerfield.js:15 function"},
{(const void*)f6816, "main.js:61 applyCar"}, {(const void*)w6816, "main.js:61 applyCar"},
{(const void*)f6846, "main.js:223 set8"}, {(const void*)w6846, "main.js:223 set8"},
{(const void*)w6872, "main.js:544 function"},
{(const void*)f6901, "main.js:671 clock7"},
{(const void*)w7010, "draw.js:141 function"},
{(const void*)w7022, "draw.js:188 band"},
{(const void*)w7056, "draw.js:237 value"},
{(const void*)w7086, "draw.js:265 function"},
{(const void*)w7151, "dials2.js:3 classics"},
{(const void*)f7164, "dials2.js:20 speedo"},
{(const void*)w7185, "dials2.js:64 function"},
{(const void*)w7219, "dials2.js:171 live"},
{(const void*)w7352, "dials.js:24 pump"},
{(const void*)w7487, "dials.js:278 live"},
{(const void*)w7500, "dials.js:307 bend"},
{(const void*)w7511, "dials.js:332 live"},
{(const void*)w7533, "dials.js:381 X"},
{(const void*)w7592, "dials.js:439 live"},
{(const void*)w7618, "dials.js:488 function"},
{(const void*)w7681, "clocks.js:33 bar"},
{(const void*)w7853, "ready.js:17 say"},
{(const void*)w8056, "threewheel.js:51 function"},
{(const void*)w8104, "traffic.js:88 nose"},
{(const void*)w8109, "traffic.js:97 nose"},
{(const void*)w8131, "traffic.js:138 over"},
{(const void*)w8141, "traffic.js:161 spare"},
{(const void*)w8159, "traffic.js:197 nose"},
{(const void*)w8211, "traffic.js:288 lid"},
{(const void*)w8274, "traffic.js:414 first"},
{(const void*)w8294, "traffic.js:443 ustape"},
{(const void*)w8375, "traffic.js:585 function"},
{(const void*)w8420, "traffic.js:651 function"},
{(const void*)w8572, "bones.js:39 lines"},
{(const void*)w8623, "carpipes.js:18 function"},
{(const void*)w8644, "carart.js:1445 PEAK"},
{(const void*)w8675, "carart.js:1497 function"},
{(const void*)w8696, "young.js:6 list"},
{(const void*)w8815, "bikes.js:96 beside"},
{(const void*)w8915, "icons.js:4 function"},
{(const void*)w8918, "icons.js:6 rr"},
{(const void*)w9293, "eight.js:20 door"},
{(const void*)w9316, "icons.js:28 door"},
{(const void*)w9577, "water.js:86 function"},
{(const void*)w9606, "germanyview.js:81 river"},
{(const void*)w9776, "pumproofs.js:67 function"},
{(const void*)w9785, "germanystation.js:17 shine"},
{(const void*)w9865, "alpsview.js:61 function"},
{(const void*)w9878, "alpsview.js:77 chairlift"},
{(const void*)w9959, "germanysights.js:9 hull4"},
{(const void*)w9982, "germanysights.js:73 marshchurch"},
{(const void*)f10033, "germanysights.js:161 merlons"},
{(const void*)w10074, "germanyland.js:51 wood"},
{(const void*)w10107, "germanyland.js:144 firstOld"},
{(const void*)w10139, "germanyregions.js:28 species"},
{(const void*)w10155, "germanylittles.js:7 umbrella"},
{(const void*)w10292, "roadfine.js:42 steers"},
{(const void*)w10535, "roadroom.js:68 function"},
{(const void*)w10617, "roadpast.js:18 need"},
{(const void*)w10844, "roadage.js:166 function"},
{(const void*)w10878, "figure.js:25 lick"},
{(const void*)w10923, "figure.js:71 cry"},
{(const void*)w10927, "figure.js:75 aim"},
{(const void*)w11023, "wildkin.js:25 function"},
{(const void*)w11047, "roadbeasts.js:41 eye3"},
{(const void*)w11084, "roadside.js:73 function"},
{(const void*)w11157, "stationroom.js:24 function"},
{(const void*)w11252, "roadstop.js:123 others"},
{(const void*)w11260, "roadstop.js:132 function"},
{(const void*)w11274, "roadstop.js:145 gap"},
{(const void*)g11306, "stationlocal.js:8 function"}, {(const void*)w11306, "stationlocal.js:8 function"},
{(const void*)w11547, "stationlife.js:137 function"},
{(const void*)w11640, "stationlife.js:247 poly"},
{(const void*)w11659, "stationlife.js:261 table"},
{(const void*)w11671, "stationlife.js:263 can"},
{(const void*)w11721, "roadsky.js:70 paraglider"},
{(const void*)w11743, "roadherd.js:17 function"},
{(const void*)w11761, "roadherd.js:61 pieces"},
{(const void*)w11856, "cloudpaint.js:82 grown3"},
{(const void*)w11857, "cloudpaint.js:82 function"},
{(const void*)w12128, "weatherview.js:89 function"},
{(const void*)w12139, "weatherview.js:122 mirror"},
{(const void*)w12163, "shopthings.js:19 constructor"},
{(const void*)w12195, "shopthings.js:58 stand2"},
{(const void*)w12222, "shopthings.js:106 function"},
{(const void*)w12232, "shopthings.js:117 plate4"},
{(const void*)w12260, "shopthings.js:138 function"},
{(const void*)w12281, "shopwrecks.js:67 function"},
{(const void*)w12515, "roadview.js:166 function"},
{(const void*)w12575, "alpssights.js:82 function"},
{(const void*)w12795, "alps.js:45 function"},
{(const void*)w12824, "nevadaview.js:16 disc"},
{(const void*)w12948, "nevadaview.js:285 bikers"},
{(const void*)f12977, "nevadaview.js:350 r4"},
{(const void*)f13231, "nevadasights.js:137 y"},
{(const void*)w13249, "nevadasights.js:159 grainbins"},
{(const void*)w13318, "nevadalittles.js:82 newlyweds"},
{(const void*)w13359, "nevadalittles.js:129 chipmunk"},
{(const void*)w13385, "nevadalittles.js:159 bison"},
{(const void*)w13422, "nevadacity.js:13 down"},
{(const void*)w13437, "nevadacity.js:51 function"},
{(const void*)w13452, "nevadacity.js:82 oldtower"},
{(const void*)w13456, "nevadacity.js:89 function"},
{(const void*)w13626, "africalittles.js:54 hipponight"},
{(const void*)w13642, "africalittles.js:68 goats"},
{(const void*)w13679, "africaview.js:6 inside6"},
{(const void*)w13792, "stalls.js:18 function"},
{(const void*)w13826, "africamarket.js:19 function"},
{(const void*)w13832, "africamarket.js:23 function"},
{(const void*)w13866, "africamarket.js:56 kinds"},
{(const void*)w13942, "asiaview.js:65 tusam"},
{(const void*)w14083, "asiaplaces.js:14 oilpalm"},
{(const void*)w14138, "asiaplaces.js:193 brickshrines"},
{(const void*)w14148, "asiaplaces.js:199 function"},
{(const void*)w14186, "asiaplaces.js:246 tukrank"},
{(const void*)w14260, "africaplaces.js:166 granaries"},
{(const void*)w14281, "africaplaces.js:188 berghouse"},
{(const void*)w14341, "africa.js:32 function"},
{(const void*)w14393, "asiabazaar.js:14 soup"},
{(const void*)w14432, "asiabazaar.js:53 function"},
{(const void*)w14476, "asia.js:31 vn"},
{(const void*)w14504, "asia.js:128 function"},
{(const void*)w14528, "floridaview.js:26 palmetto"},
{(const void*)w14667, "floridaview.js:268 caneman"},
{(const void*)w14673, "floridaview.js:276 gatorfloat"},
{(const void*)w14677, "floridaview.js:280 tortoise"},
{(const void*)w14746, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14790, "floridaplaces.js:202 function"},
{(const void*)w14795, "floridaplaces.js:206 function"},
{(const void*)w14867, "floridaplaces.js:276 son"},
{(const void*)w14924, "florida.js:5 warm11"},
{(const void*)w15200, "mooncity.js:24 choose"},
{(const void*)w15201, "mooncity.js:24 function"},
{(const void*)w15238, "mooncity.js:240 s"},
{(const void*)w15326, "moonsights.js:37 mystery"},
{(const void*)w15343, "moonstation.js:18 open"},
{(const void*)f15355, "moonstation.js:66 H7"}, {(const void*)w15355, "moonstation.js:66 H7"},
{(const void*)w15406, "dreamview.js:116 habitat"},
{(const void*)w15500, "japankit.js:53 panes4"},
{(const void*)w15693, "japanplaces.js:74 goldhall"},
{(const void*)w15735, "japanlittles.js:19 function"},
{(const void*)w15810, "japanlittles.js:106 truckshow"},
{(const void*)w15853, "japanlittles.js:149 hoshigaki"},
{(const void*)w15905, "japan.js:21 knolls2"},
{(const void*)w15978, "stamps.js:17 tools"},
{(const void*)w15999, "stamps.js:34 again"},
{(const void*)w16010, "stamps.js:53 grow"},
{(const void*)f16015, "stamps.js:59 plain_"},
{(const void*)w16021, "stamps.js:59 function"},
{(const void*)w16022, "stamps.js:77 function"},
{(const void*)w16099, "roofs.js:42 flying"},
{(const void*)f16114, "roofs.js:65 at19"},
{(const void*)w16169, "rails.js:20 function"},
{(const void*)w16428, "close.js:4 sheet3"},
{(const void*)w16435, "close.js:16 flower"},
{(const void*)w16505, "moon.js:65 field"},
{(const void*)w16533, "moon.js:83 function"},
{(const void*)w16560, "moon.js:112 function"},
{(const void*)f16588, "moon.js:130 mine7"},
{(const void*)w16633, "moon.js:157 function"},
{(const void*)w16674, "moon.js:167 o"},
{(const void*)w16804, "meet.js:1 lights"},
{(const void*)f16820, "lineup.js:35 k"},
{(const void*)w16945, "scene.js:111 dale"},
{(const void*)w17138, "scene.js:312 function"},
{(const void*)w17174, "scene.js:369 relight"},
{(const void*)w17194, "scene.js:382 function"},
{(const void*)f17211, "scene.js:423 run9"},
{(const void*)f17232, "scene.js:453 u"}, {(const void*)w17232, "scene.js:453 u"},
{(const void*)w17253, "sky.js:8 lifeOf"},
{(const void*)g17257, "sky.js:14 making"}, {(const void*)w17257, "sky.js:14 making"},
{(const void*)w17297, "pen.js:28 lb"},
{(const void*)w17356, "out.js:21 function"},
{(const void*)w17439, "mirror.js:21 tidy"},
{(const void*)w17464, "rules.js:51 function"},
{(const void*)w17488, "herd.js:46 A_2"},
{(const void*)w17632, "fall.js:37 trail"},
{(const void*)w17656, "hall.js:9 function"},
{(const void*)w17680, "view.js:24 shine"},
{(const void*)w17695, "view.js:59 function"},
{(const void*)w17891, "scene.js:15 mix12"},
{(const void*)w17911, "scene.js:131 dust"},
{(const void*)w17938, "scene.js:165 step"},
{(const void*)w17982, "scene.js:357 marshal"},
{(const void*)w18100, "crash.js:95 function"},
{(const void*)w18148, "ride.js:65 ahead"},
{(const void*)w18169, "strip.js:23 function"},
{(const void*)w18191, "strip.js:91 said"},
{(const void*)w18209, "carbook.js:16 base8"},
{(const void*)w18350, "link.js:35 states"},
{(const void*)w18544, "crowd.js:210 maybe"},
{(const void*)w18643, "surroundlife.js:41 function"},
{(const void*)w18765, "surroundlife.js:170 function"},
{(const void*)w18768, "surroundlife.js:173 function"},
{(const void*)w18805, "surroundlife.js:206 dry5"},
{(const void*)w18858, "surround.js:57 function"},
{(const void*)w18899, "surround.js:100 function"},
{(const void*)w18901, "surround.js:102 function"},
{(const void*)w18995, "surround.js:190 function"},
{(const void*)w19076, "station.js:47 function"},
{(const void*)w19158, "station.js:213 function"},
{(const void*)w19210, "announcer.js:31 second"},
{(const void*)w19218, "announcer.js:47 function"},
{(const void*)w19253, "announcer.js:79 function"},
{(const void*)w19349, "stage.js:110 stand"},
{(const void*)w19552, "roaddock.js:16 function"},
{(const void*)w19561, "roaddock.js:32 function"},
{(const void*)w19750, "tour.js:190 thirsty"},
{(const void*)f19764, "tour.js:219 lit8"},
{(const void*)w19784, "tour.js:256 function"},
{(const void*)w19822, "tour.js:319 function"},
{(const void*)g19828, "tilt.js:12 set"}, {(const void*)w19828, "tilt.js:12 set"},
{(const void*)w19988, "fed.js:36 add"},
{(const void*)w20082, "story.js:95 log"},
{(const void*)w20323, "story.js:516 function"},
{(const void*)w20449, "career.js:300 useHorns2"},
{(const void*)w20468, "career.js:321 function"},
{(const void*)w20495, "career.js:409 function"},
{(const void*)w20514, "career.js:466 classFor"},
{(const void*)w20525, "career.js:488 ok"},
{(const void*)w20529, "career.js:489 title"},
{(const void*)w20543, "career.js:493 ok"},
{(const void*)w20593, "career.js:505 ok"},
{(const void*)w20620, "career.js:557 function"},
{(const void*)w20782, "career.js:963 function"},
{(const void*)w20909, "career.js:1055 function"},
{(const void*)w21165, "shopollie.js:1 key"},
{(const void*)w21169, "shopollie.js:1 rest"},
{(const void*)w21228, "shopollie.js:85 function"},
{(const void*)w21289, "shopollie.js:150 function"},
{(const void*)w21340, "shopollie.js:191 function"},
{(const void*)w21366, "shophome.js:1 state"},
{(const void*)w21471, "shophome.js:85 function"},
{(const void*)w21474, "shophome.js:88 function"},
{(const void*)w21553, "shophome.js:144 function"},
{(const void*)w21555, "shophome.js:146 function"},
{(const void*)w21578, "shopshed.js:41 still"},
{(const void*)w21750, "shoplife.js:23 at"},
{(const void*)w21910, "shopsound.js:30 function"},
{(const void*)w21989, "shop.js:64 S44"},
{(const void*)w22017, "shop.js:92 function"},
{(const void*)w22125, "shopdeal.js:58 look5"},
{(const void*)w22161, "shopbig.js:57 function"},
{(const void*)w22302, "firstplaces.js:162 function"},
{(const void*)w22328, "firstevening.js:48 function"},
{(const void*)w22407, "firstevening.js:179 function"},
{(const void*)w22538, "weekcard.js:27 auto"},
{(const void*)w22558, "weekcard.js:53 planks3"},
{(const void*)f22563, "weekcard.js:58 one11"},
{(const void*)w22573, "weekcard.js:77 back"},
{(const void*)w22745, "weekcard.js:193 function"},
{(const void*)w22777, "storyart.js:23 cloud"},
{(const void*)w22798, "storyart.js:40 function"},
{(const void*)w22879, "storyart.js:102 chalkout"},
{(const void*)w22886, "storyart.js:105 over"},
{(const void*)w22896, "storyart.js:111 live"},
{(const void*)w22915, "storyart.js:121 live"},
{(const void*)w22985, "storyart.js:158 pit2"},
{(const void*)w23011, "storyart.js:174 function"},
{(const void*)w23194, "storyart.js:267 draw"},
{(const void*)w23217, "storyview.js:54 all"},
{(const void*)w23221, "storyview.js:62 function"},
{(const void*)w23248, "roadpages.js:31 function"},
{(const void*)w23428, "careerview.js:78 unsaid"},
{(const void*)w23470, "careerview.js:143 function"},
{(const void*)w23488, "careerview.js:153 function"},
{(const void*)w23500, "careerview.js:170 steps_"},
{(const void*)w23575, "careerview.js:254 function"},
{(const void*)w23582, "careerview.js:260 function"},
{(const void*)w23701, "main.js:212 rein"},
{(const void*)w23827, "main.js:320 function"},
{(const void*)w23860, "main.js:382 raceLine"},
{(const void*)w23896, "main.js:408 distance"},
{(const void*)w23906, "main.js:414 function"},
{(const void*)w23986, "main.js:473 main"},
{(const void*)w24145, "main.js:610 typing"},
{(const void*)w24257, "main.js:828 function"},
{(const void*)w24283, "makerwork.js:3 say5"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
