#include "game.hpp"
// sweep2 9111
Value f11(Value l_8608) { 
double a2_8609 = 0.0;
{ double i_8610 = 0.0; double j_8611 = (num(lengthOf(l_8608, SITE(94))) - 1.0);
for (; ({ double t147 = i_8610; less(Value(t147), lengthOf(l_8608, SITE(95)), 0); }); (void)(j_8611 = ({ const double t145 = i_8610; i_8610 = (t145 + 1.0); t145; }))) {
(void)(a2_8609 = ({ double t151 = a2_8609; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8608, j_8611), 0.0); (num(t148) * num(element(element(l_8608, i_8610), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8608, i_8610), 0.0); (num(t149) * num(element(element(l_8608, j_8611), 1.0))); })); })); }));
} }
return ((a2_8609 < 0.0) ? ({ const Value t152 = l_8608; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8608);
}
// front 12104
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value low9_9363 = c.fn->held_()[1]; const Value s2_9360 = c.fn->held_()[2];  Value P15_9367 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9359, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9359, NM(174), SITE(617)); })); t1299.next();) { Value t_9368 = t1299.now();
(void)({ const Value t1301 = P15_9367; ({ Arr* t1302 = array(1); spread(t1302, t_9368); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9359, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9359, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9367, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9359, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9359, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9359, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9359, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9359, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9363) - 8.0)); }), ({ const Value t1309 = get(q2_9359, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9359; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9367, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9367; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9360}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9359, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9367, ({ const Value t1319[] = {s2_9360}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9359, P15_9367}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9367, s2_9360, ({ const Value t1320 = get(q2_9359, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9359; ({ const Value t1322[] = {P15_9367}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9359, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9367); spread(t1323, ({ const Value t1324 = get(q2_9359, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9359, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9359, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9367; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9360}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9359; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9367, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// function 13546
Value w122(const Call& c) { (void)c;     Value v_9411 = c[0]; 
return Value((num(v_9411) * 0.7));
}
// stripes 14275
Value f132(Value P15_9477, double y02_9478, double y12_9479, double w_9480) { Globals& G = *now_; if (missing(w_9480)) w_9480 = 114.0; 
(void)({ const Value t1650[] = {P15_9477, ({ const Value t1651[] = {Value((-w_9480)), Value(y02_9478), Value(w_9480), Value(y12_9479)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9477, Value(w_9480), Value(y02_9478), Value(y12_9479)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// curve9 23469
Value f244(Value pts3_10382, Value loop2_10383, Value go4_10332, Value p_10322) { 
Value n3_10384 = lengthOf(pts3_10382, SITE(1721));
if (!truthy(n3_10384)) {
return undefined;
}
Value m3_10386 = (truthy(loop2_10383) ? n3_10384 : Value((num(n3_10384) - 1.0)));

Value s2_10388 = element(pts3_10382, 0.0);
if (truthy(({ const Value t3395 = loop2_10383; !truthy(t3395) ? t3395 : get(s2_10388, NM(61), SITE(1722)); }))) {
{
Value e_10396 = f245((num(n3_10384) - 1.0), loop2_10383, pts3_10382, n3_10384); double f3_10397 = ({ double t3398 = ({ Value t3396 = get(s2_10388, NM(8), SITE(1723)); (num(t3396) - num(get(e_10396, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10388, NM(7), SITE(1725)); (num(t3397) - num(get(e_10396, NM(7), SITE(1726)))); })); }); double g_10398 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10383, pts3_10382, n3_10384), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10388, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10383, pts3_10382, n3_10384), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10388, NM(7), SITE(1730)))); })); }) - f3_10397);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10383, pts3_10382, n3_10384); f246(s2_10388, t3411, ({ double t3409 = (num(get(s2_10388, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10398), std::cos(g_10398)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10383, pts3_10382, n3_10384), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10388, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10383, pts3_10382, n3_10384), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10388, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10396, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10388, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10396, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10388, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10332, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10388, NM(7), SITE(1740)), get(s2_10388, NM(8), SITE(1741))}; call(go4_10332, undefined, t3412, uint32_t(2)); });
}
double i_10389 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10383; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10388, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10382; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10322, ({ Arr* t3417 = array(2); spread(t3417, pts3_10382); t3417->push(s2_10388); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10383; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10388, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10382, i_10389), NM(186), SITE(1745)))) {
(i_10389 = (i_10389 + 1.0));
}
(void)({ const Value t3419 = p_10322; ({ const Value t3420[] = {get(element(pts3_10382, i_10389), NM(7), SITE(1746)), get(element(pts3_10382, i_10389), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10400 = add(Value(i_10389), m3_10386);
for (; less(Value(i_10389), e_10400, 0); ) {
{
Value a2_10401 = f245(i_10389, loop2_10383, pts3_10382, n3_10384); Value b_10402 = f245((i_10389 + 1.0), loop2_10383, pts3_10382, n3_10384); Value nxt_10403 = (truthy(({ const Value t3422 = loop2_10383; truthy(t3422) ? t3422 : Value(less(Value((i_10389 + 2.0)), n3_10384, 0)); })) ? f245((i_10389 + 2.0), loop2_10383, pts3_10382, n3_10384) : null);
if (truthy(get(b_10402, NM(129), SITE(1749)))) {
{
(void)f238(p_10322, a2_10401, b_10402);
(i_10389 = (i_10389 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10401, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10402, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10402, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10403; }))) {
{
double f3_10405 = ({ double t3427 = ({ Value t3425 = get(b_10402, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10401, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10402, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10401, NM(7), SITE(1756)))); })); });
double g_10406 = (({ double t3430 = ({ Value t3428 = get(nxt_10403, NM(8), SITE(1757)); (num(t3428) - num(get(b_10402, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10403, NM(7), SITE(1759)); (num(t3429) - num(get(b_10402, NM(7), SITE(1760)))); })); }) - f3_10405);
(void)(g_10406 = ({ double t3431 = std::sin(g_10406); std::atan2(t3431, std::cos(g_10406)); }));
double m4_10407 = ({ double t3439 = ({ Value t3432 = get(b_10402, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10406 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10402, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10401, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10402, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10401, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10403, NM(7), SITE(1766)); (num(t3436) - num(get(b_10402, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10403, NM(8), SITE(1768)); (num(t3437) - num(get(b_10402, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10402, a2_10401, m4_10407)); Value x_10408 = element(t3441, 0.0); Value y_10409 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10402, nxt_10403, m4_10407)); Value u_10410 = element(t3442, 0.0); Value v_10411 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10322; ({ const Value t3444[] = {x_10408, y_10409}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10408, y_10409}); f238(p_10322, t3445, made(SHAPE(34), {u_10410, v_10411, Value(std::tan((g_10406 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10322; ({ const Value t3447[] = {get(b_10402, NM(7), SITE(1771)), get(b_10402, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10389 = (i_10389 + 1.0));
continue;
}
}
Value run10_10404 = listed({a2_10401});
do {
(void)({ const Value t3448 = run10_10404; ({ const Value t3449[] = {f245((i_10389 = (i_10389 + 1.0)), loop2_10383, pts3_10382, n3_10384)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10389), e_10400, 0) && !truthy(get(f245(i_10389, loop2_10383, pts3_10382, n3_10384), NM(186), SITE(1775)))));
(void)f237(p_10322, run10_10404, undefined);
}
} }
return undefined;
}
// windows 23549
Value f250(Value p_10424, Value q2_10425, Value spec2_10426, Value bare6_10427) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10426; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10428 = element(t3462, 0.0); Value b_10429 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10428; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10430 = element(t3467, 0.0); Value sp_10431 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10430; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10432 = element(t3472, 0.0); Value r0_10433 = element(t3472, 1.0); Value r12_10434 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10435 = t3473; Value S44_10436 = ({ const Value t3474 = sp_10431; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10437 = Value(array());
{ double i_10453 = 0.0;
for (; less(Value(i_10453), n3_10432, 0); (i_10453 = (i_10453 + 1.0))) {
for (Walk t3477(S44_10436); t3477.next();) { Value s2_10454 = t3477.now();
(void)({ const Value t3478 = L5_10437; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10454); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10453; add(Value(t3481), get(s2_10454, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10432)); (t3483 + ((num(turn8_10435) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10437; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10437, r12_10434, p_10424, q2_10425, r0_10433}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10427)) {
return undefined;
}
(void)({ const Value t3486 = p_10424; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10424; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10442 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10429; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10505 = 0.0;
for (; ({ double t3499 = i_10505; less(Value(t3499), lengthOf(o_10442, SITE(1808)), 0); }); (void)(i_10505 = (i_10505 + 3.0))) {
{ double j_10506 = 0.0;
for (; ({ double t3501 = j_10506; less(Value(t3501), element(o_10442, i_10505), 0); }); (j_10506 = (j_10506 + 1.0))) {
{
double t_10507 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10506 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10442, i_10505))); }); (t3504 + ((num(turn8_10435) * G.TAU6_678) / 360.0)); }); double x_10508 = (num(element(o_10442, (i_10505 + 1.0))) * std::cos(t_10507)); double y_10509 = (num(element(o_10442, (i_10505 + 1.0))) * std::sin(t_10507));
(void)({ const Value t3505 = p_10424; ({ const Value t3506[] = {add(Value(x_10508), element(o_10442, (i_10505 + 2.0))), Value(y_10509)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10424; ({ const Value t3508[] = {Value(x_10508), Value(y_10509), element(o_10442, (i_10505 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// metal_ 24960
Value f350(Value P15_10738) { 
return get(P15_10738, NM(68), SITE(3237));
}
// h4 37922
Value f388(double e_11363, Value w_11330, Value side8_11334, double f3_11332, double j_11333) { Globals& G = *now_; 
return ({ const Value t6017[] = {get(w_11330, NM(492), SITE(3683)), Value(((5210.0 + e_11363) + (less(side8_11334, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_11332), Value(j_11333)}; call(G.hash_268, undefined, t6017, uint32_t(4)); });
}
// townPieces 37952
Value f392(Value K2_11377) { 
const Value t6025 = K2_11377; needObject(t6025); Value X0_11378 = get(t6025, NM(498), SITE(3689)); Value X1_11379 = get(t6025, NM(499), SITE(3690)); Value w_11380 = get(t6025, NM(500), SITE(3691)); Value here3_11381 = get(t6025, NM(501), SITE(3692)); Value q2_11382 = made(SHAPE(60), {get(get(K2_11377, NM(268), SITE(3693)), NM(174), SITE(3694)), ({ const Value t6026 = get(here3_11381, NM(489), SITE(3695)); truthy(t6026) ? t6026 : Value(0.0); }), get(here3_11381, NM(490), SITE(3696))});
return (truthy(get(K2_11377, NM(503), SITE(3700))) ? Value(array()) : ({ const Value t6029 = ({ double t6027 = (num(X0_11378) - 2.0); Value t6028 = add(X1_11379, Value(2.0)); f384(w_11380, Value(t6027), t6028, get(get(K2_11377, NM(268), SITE(3697)), NM(502), SITE(3698)), q2_11382); }); ({ const Value t6030[] = {Value(function(w393, "", 1, {K2_11377, w_11380, q2_11382}, 2))}; invoke(t6029, NM(16), SITE(3699), t6030, uint32_t(1)); }); }));
}
// watch2 39425
Value f452(Value f3_11741, Value X_11742, Value Y_11743, Value only2_11744) { Globals& G = *now_; 
Box* NEW_11757 = box();
if (!truthy(G.P2_1137)) {
{
(void)call(f3_11741, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11745 = Value(array()); Value own9_11746 = Value(object());
Box* M7_11747 = box(null); Box* subs_11748 = box(Value(array())); Box* cur_11749 = box(null); Box* told5_11750 = box(Value(false)); Box* n3_11751 = box(Value(0.0));

Value before2_11754 = G.plant_1146;
(void)(G.plant_1146 = Value(function(w455, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11747), 0), only2_11744, out10_11745, X_11742, Y_11743}, 2)));
Value strung__11755 = G.wire2_1147;
(void)(G.wire2_1147 = Value(function(w456, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11747), 0), only2_11744, Y_11743, X_11742, out10_11745}, 2)));

NEW_11757->v = made(SHAPE(70), {Value(function(w459, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11748), 0), Value(reinterpret_cast<uint64_t>(cur_11749), 0), Value(reinterpret_cast<uint64_t>(told5_11750), 0), own9_11746}, 0)), Value(function(w460, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), own9_11746, Value(reinterpret_cast<uint64_t>(subs_11748), 0), Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 0)), Value(function(w461, "lineTo", 2, {own9_11746, Value(reinterpret_cast<uint64_t>(cur_11749), 0), Value(reinterpret_cast<uint64_t>(subs_11748), 0), Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 0)), Value(function(w462, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), own9_11746}, 0)), Value(function(w463, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), own9_11746, Value(reinterpret_cast<uint64_t>(M7_11747), 0), Value(reinterpret_cast<uint64_t>(subs_11748), 0)}, 0)), Value(function(w465, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), own9_11746, Value(reinterpret_cast<uint64_t>(M7_11747), 0), Value(reinterpret_cast<uint64_t>(subs_11748), 0)}, 0)), Value(function(w467, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11757), 0), own9_11746}, 0)), Value(function(w468, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11757), 0), own9_11746}, 0)), Value(function(w469, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), own9_11746, Value(reinterpret_cast<uint64_t>(subs_11748), 0), Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 0)), Value(function(w470, "fill", 2, {own9_11746, Value(reinterpret_cast<uint64_t>(told5_11750), 0), Value(reinterpret_cast<uint64_t>(subs_11748), 0), X_11742, Y_11743, out10_11745, Value(reinterpret_cast<uint64_t>(n3_11751), 0)}, 0)), Value(function(w471, "fillText", 3, {out10_11745, X_11742, Y_11743, own9_11746, Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 0)), Value(function(w472, "fillRect", 4, {own9_11746, Value(reinterpret_cast<uint64_t>(M7_11747), 0), X_11742, Y_11743, out10_11745, Value(reinterpret_cast<uint64_t>(n3_11751), 0)}, 0))});
(void)({ Value t6532 = get(NEW_11757->v, NM(324), SITE(4102)); ({ const Value t6531 = Value(function(w473, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11749), 0), Value(reinterpret_cast<uint64_t>(subs_11748), 0), Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 0)); set(t6532, NM(220), t6531, SITE(4103)); t6531; }); });
for (Walk t6533(G.MOVES_1138); t6533.next();) { Value k_11874 = t6533.now();
(void)({ const Value t6534 = Value(function(w474, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11747), 0), own9_11746, k_11874}, 0)); put(NEW_11757->v, k_11874, t6534); t6534; });
}
for (Keys t6535(NEW_11757->v); t6535.next();) { Value k_11875 = t6535.now();
{
Value was_11876 = ({ const Value t6536 = element(G.P2_1137, k_11875); put(own9_11746, k_11875, t6536); t6536; }); Value own__11877 = element(NEW_11757->v, k_11875);
(void)({ Value t6538 = G.P2_1137; ({ const Value t6537 = Value(function(w475, "", 0, {only2_11744, was_11876, own__11877}, 0)); put(t6538, k_11875, t6537); t6537; }); });
}
}
Value stop2_11758 = ({ Value t6540; t6540 = ({ const Value t6541 = G.G2_1140; if (t6541.none()) goto L6539; get(t6541, NM(45), SITE(4104)); }); L6539: t6540; });
if (truthy(G.G2_1140)) {
(void)({ Value t6543 = G.G2_1140; ({ const Value t6542 = Value(function(w476, "", 2, {stop2_11758}, 0)); set(t6543, NM(45), t6542, SITE(4105)); t6542; }); });
}
{ Finally fin_6544([&] {
(void)(G.plant_1146 = before2_11754);
(void)(G.wire2_1147 = strung__11755);
if (truthy(G.G2_1140)) {
(void)({ const Value t6545 = stop2_11758; set(G.G2_1140, NM(45), t6545, SITE(4106)); t6545; });
}
for (Keys t6546(NEW_11757->v); t6546.next();) { Value k_11880 = t6546.now();
(void)({ Value t6548 = G.P2_1137; ({ const Value t6547 = element(own9_11746, k_11880); put(t6548, k_11880, t6547); t6547; }); });
}
});
{
(void)call(f3_11741, undefined, nullptr, uint32_t(0));
}
}
return out10_11745;
}
// ride 43448
Value f594(Value K2_12891, Value i_12892, Value T6_12893, double chair4_12894) { Globals& G = *now_; 
const Value t8781 = K2_12891; needObject(t8781); Value c2_12895 = get(t8781, NM(186), SITE(5479)); Value css12_12896 = get(t8781, NM(555), SITE(5480)); Value L5_12897 = get(t8781, NM(207), SITE(5481)); const Value t8782 = T6_12893; needObject(t8782); Value m3_12898 = get(t8782, NM(302), SITE(5482)); Value X_12899 = get(t8782, NM(477), SITE(5483)); Value y_12900 = get(t8782, NM(8), SITE(5484)); Value r4_12901 = get(t8782, NM(61), SITE(5485)); double d_12902 = (less(({ const Value t8783[] = {Value(1.0)}; call(r4_12901, undefined, t8783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12903 = 5.0; double W9_12904 = 430.0; double H7_12905 = (95.0 + (55.0 * num(({ const Value t8784[] = {Value(2.0)}; call(r4_12901, undefined, t8784, uint32_t(1)); })))); bool stop2_12907 = less(get(L5_12897, NM(630), SITE(5486)), Value((-4.0)), 0); Value ti_12908 = ({ const Value t8785 = K2_12891; ({ const Value t8786[] = {TX(566), Value((stop2_12907 ? 0.0 : 1.0))}; invoke(t8785, NM(639), SITE(5487), t8786, uint32_t(2)); }); });
Value base11_12911 = ({ const Value t8787 = K2_12891; ({ const Value t8788[] = {Value((num(({ const Value t8789 = get(K2_12891, NM(104), SITE(5488)); ({ const Value t8790[] = {get(i_12892, NM(103), SITE(5489)), get(i_12892, NM(493), SITE(5490))}; invoke(t8789, NM(81), SITE(5491), t8790, uint32_t(2)); }); })) - 14.0)), get(i_12892, NM(493), SITE(5492))}; invoke(t8787, NM(593), SITE(5493), t8788, uint32_t(2)); }); });
(void)({ const Value t8791 = c2_12895; invoke(t8791, NM(119), SITE(5494), nullptr, uint32_t(0)); });
(void)f597((-0.02), 2.5, Value(function(w598, "", 0, {}, 2)), c2_12895, X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905, i_12892);
(void)({ const Value t8792 = c2_12895; ({ const Value t8793[] = {add(X_12899, Value((((d_12902 * W9_12904) * 2.5) * num(m3_12898)))), base11_12911}; invoke(t8792, NM(276), SITE(5495), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_12895; ({ const Value t8795[] = {Value((num(X_12899) - (((d_12902 * W9_12904) * 0.02) * num(m3_12898)))), base11_12911}; invoke(t8794, NM(276), SITE(5496), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_12895; invoke(t8796, NM(277), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8800 = ({ const Value t8797[] = {({ const Value t8798 = K2_12891; ({ const Value t8799[] = {get(K2_12891, NM(640), SITE(5498)), get(L5_12897, NM(579), SITE(5499)), get(T6_12893, NM(641), SITE(5500))}; invoke(t8798, NM(556), SITE(5501), t8799, uint32_t(3)); }); })}; call(css12_12896, undefined, t8797, uint32_t(1)); }); set(c2_12895, NM(27), t8800, SITE(5502)); t8800; });
(void)({ const Value t8801 = c2_12895; invoke(t8801, NM(204), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = get(T6_12893, NM(49), SITE(5504)); set(c2_12895, NM(289), t8802, SITE(5505)); t8802; });
(void)({ const double t8803 = 0.7; set(c2_12895, NM(290), Value(t8803), SITE(5506)); t8803; });
(void)({ const Value t8804 = c2_12895; invoke(t8804, NM(291), SITE(5507), nullptr, uint32_t(0)); });
Value wood5_12912 = ({ const Value t8805 = T6_12893; ({ const Value t8806[] = {(less(get(K2_12891, NM(613), SITE(5508)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8805, NM(559), SITE(5509), t8806, uint32_t(1)); }); });
(void)({ const Value t8807 = wood5_12912; set(c2_12895, NM(27), t8807, SITE(5510)); t8807; });
(void)({ const Value t8808 = c2_12895; invoke(t8808, NM(119), SITE(5511), nullptr, uint32_t(0)); });
{ double e_12923 = 0.0;
for (; (e_12923 < 70.0); (e_12923 = (e_12923 + 1.0))) {
{
double u_12924 = (0.1 + (2.1 * num(({ const Value t8810[] = {Value(31.0), Value(e_12923)}; call(r4_12901, undefined, t8810, uint32_t(2)); })))); double v_12925 = ((u_12924 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8811[] = {Value(32.0), Value(e_12923)}; call(r4_12901, undefined, t8811, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8812[] = {Value(32.0), Value(e_12923)}; call(r4_12901, undefined, t8812, uint32_t(2)); }))))); double hh_12926 = (11.0 + (8.0 * num(({ const Value t8813[] = {Value(33.0), Value(e_12923)}; call(r4_12901, undefined, t8813, uint32_t(2)); })))); Value x_12927 = add(X_12899, Value((((d_12902 * W9_12904) * u_12924) * num(m3_12898)))); double yy_12928 = (num(y_12900) - ((f596(u_12924, H7_12905, i_12892) * v_12925) * num(m3_12898)));
if ((((f596(u_12924, H7_12905, i_12892) * (1.0 - v_12925)) < 14.0) && (u_12924 < 1.05))) {
continue;
}
(void)({ const Value t8814 = c2_12895; ({ const Value t8815[] = {Value((num(x_12927) - ((hh_12926 * 0.2) * num(m3_12898)))), Value(yy_12928)}; invoke(t8814, NM(326), SITE(5512), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_12895; ({ const Value t8817[] = {x_12927, Value((yy_12928 - (hh_12926 * num(m3_12898))))}; invoke(t8816, NM(276), SITE(5513), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_12895; ({ const Value t8819[] = {add(x_12927, Value(((hh_12926 * 0.2) * num(m3_12898)))), Value(yy_12928)}; invoke(t8818, NM(276), SITE(5514), t8819, uint32_t(2)); }); });
}
} }
(void)({ const Value t8820 = c2_12895; invoke(t8820, NM(204), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8821 = get(T6_12893, NM(49), SITE(5516)); set(c2_12895, NM(289), t8821, SITE(5517)); t8821; });
(void)({ const double t8822 = 0.7; set(c2_12895, NM(290), Value(t8822), SITE(5518)); t8822; });
(void)({ const Value t8823 = c2_12895; invoke(t8823, NM(119), SITE(5519), nullptr, uint32_t(0)); });
{ double e_12929 = 0.0;
for (; (e_12929 < n3_12903); (e_12929 = (e_12929 + 1.0))) {
{
Value a2_12930 = f595((e_12929 / n3_12903), X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905); Value b_12931 = f595(((e_12929 + 1.0) / n3_12903), X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905);
for (Walk t8825(listed({Value(0.0), Value((2.2 * num(m3_12898)))})); t8825.next();) { Value o_12932 = t8825.now();
{
(void)({ const Value t8826 = c2_12895; ({ const Value t8827[] = {element(a2_12930, 0.0), add(element(a2_12930, 1.0), o_12932)}; invoke(t8826, NM(326), SITE(5520), t8827, uint32_t(2)); }); });
(void)({ const Value t8828 = c2_12895; ({ const Value t8829[] = {Value((num(({ Value t8830 = element(a2_12930, 0.0); add(t8830, element(b_12931, 0.0)); })) / 2.0)), add(Value(({ double t8832 = (num(({ Value t8831 = element(a2_12930, 1.0); add(t8831, element(b_12931, 1.0)); })) / 2.0); (t8832 + (5.0 * num(m3_12898))); })), o_12932), element(b_12931, 0.0), add(element(b_12931, 1.0), o_12932)}; invoke(t8828, NM(327), SITE(5521), t8829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8833 = c2_12895; invoke(t8833, NM(291), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const double t8834 = Jmax(1.0, (0.8 * num(m3_12898))); set(c2_12895, NM(290), Value(t8834), SITE(5523)); t8834; });
(void)({ const Value t8835 = c2_12895; invoke(t8835, NM(119), SITE(5524), nullptr, uint32_t(0)); });
{ double e_12933 = 1.0;
for (; (e_12933 <= n3_12903); (e_12933 = (e_12933 + 1.0))) {
{
Value a2_12934 = f595((e_12933 / n3_12903), X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905);
(void)({ const Value t8837 = c2_12895; ({ const Value t8838[] = {element(a2_12934, 0.0), ({ Value t8839 = element(a2_12934, 1.0); add(t8839, Value((12.5 * num(m3_12898)))); })}; invoke(t8837, NM(326), SITE(5525), t8838, uint32_t(2)); }); });
(void)({ const Value t8840 = c2_12895; ({ const Value t8841[] = {element(a2_12934, 0.0), Value((num(element(a2_12934, 1.0)) - num(m3_12898)))}; invoke(t8840, NM(276), SITE(5526), t8841, uint32_t(2)); }); });
(void)({ const Value t8842 = c2_12895; ({ const Value t8843[] = {Value(({ Value t8844 = element(a2_12934, 0.0); (num(t8844) - (2.2 * num(m3_12898))); })), Value(({ Value t8845 = element(a2_12934, 1.0); (num(t8845) - (0.6 * num(m3_12898))); }))}; invoke(t8842, NM(326), SITE(5527), t8843, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_12895; ({ const Value t8847[] = {({ Value t8848 = element(a2_12934, 0.0); add(t8848, Value((2.2 * num(m3_12898)))); }), Value(({ Value t8849 = element(a2_12934, 1.0); (num(t8849) - (0.6 * num(m3_12898))); }))}; invoke(t8846, NM(276), SITE(5528), t8847, uint32_t(2)); }); });
}
} }
(void)({ const Value t8850 = c2_12895; invoke(t8850, NM(291), SITE(5529), nullptr, uint32_t(0)); });
Value col_12913 = ({ const Value t8851 = T6_12893; ({ const Value t8852[] = {({ Value t8855 = ({ const Value t8853 = listed({TX(567), TX(568), TX(569), TX(570)}); ({ const Value t8854[] = {G.hex3_1346}; invoke(t8853, NM(16), SITE(5530), t8854, uint32_t(1)); }); }); element(t8855, Jmod(num(get(i_12892, NM(492), SITE(5531))), 4.0)); })}; invoke(t8851, NM(559), SITE(5532), t8852, uint32_t(1)); }); }); double N8_12914 = 11.0;
{ double j_12935 = 0.0;
for (; (j_12935 < (N8_12914 * 2.0)); (j_12935 = (j_12935 + 1.0))) {
{
bool back6_12936 = (j_12935 >= N8_12914); double t_12937 = Jmod(({ double t8857 = ((num(ti_12908) * 5.0) / W9_12904); (t8857 + (Jmod(j_12935, N8_12914) / N8_12914)); }), 1.0); double q2_12938 = (back6_12936 ? (1.0 - t_12937) : t_12937); double e_12939 = Jmin((n3_12903 - 1.0), double(i32((q2_12938 * n3_12903)) | i32(0.0))); double g_12940 = ((q2_12938 * n3_12903) - e_12939); Value a2_12941 = f595((e_12939 / n3_12903), X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905); Value b_12942 = f595(((e_12939 + 1.0) / n3_12903), X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905); double x_12943 = ({ double t8860 = ({ double t8859 = (Jpow((1.0 - g_12940), 2.0) * num(element(a2_12941, 0.0))); (t8859 + ((((2.0 * g_12940) * (1.0 - g_12940)) * num(({ Value t8858 = element(a2_12941, 0.0); add(t8858, element(b_12942, 0.0)); }))) / 2.0)); }); (t8860 + ((g_12940 * g_12940) * num(element(b_12942, 0.0)))); }); double yy_12944 = ({ double t8865 = ({ double t8864 = ({ double t8863 = (Jpow((1.0 - g_12940), 2.0) * num(element(a2_12941, 1.0))); (t8863 + (((2.0 * g_12940) * (1.0 - g_12940)) * ({ double t8862 = (num(({ Value t8861 = element(a2_12941, 1.0); add(t8861, element(b_12942, 1.0)); })) / 2.0); (t8862 + (5.0 * num(m3_12898))); }))); }); (t8864 + ((g_12940 * g_12940) * num(element(b_12942, 1.0)))); }); (t8865 + (back6_12936 ? (2.2 * num(m3_12898)) : 0.0)); }); double k_12945 = Jmax(num(m3_12898), 0.8);
if (((x_12943 < (num(get(get(K2_12891, NM(476), SITE(5533)), NM(7), SITE(5534))) - 5.0)) || less(Value(x_12943), add(get(K2_12891, NM(595), SITE(5535)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8866 = 0.7; set(c2_12895, NM(290), Value(t8866), SITE(5536)); t8866; });
(void)({ const Value t8867 = get(T6_12893, NM(49), SITE(5537)); set(c2_12895, NM(289), t8867, SITE(5538)); t8867; });
(void)({ const Value t8868 = c2_12895; invoke(t8868, NM(119), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = c2_12895; ({ const Value t8870[] = {Value(x_12943), Value(yy_12944)}; invoke(t8869, NM(326), SITE(5540), t8870, uint32_t(2)); }); });
(void)({ const Value t8871 = c2_12895; ({ const Value t8872[] = {Value(x_12943), Value((yy_12944 + (1.6 * k_12945)))}; invoke(t8871, NM(276), SITE(5541), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_12895; invoke(t8873, NM(291), SITE(5542), nullptr, uint32_t(0)); });
if (truthy(chair4_12894)) {
{
(void)({ const Value t8874 = c2_12895; invoke(t8874, NM(119), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = c2_12895; ({ const Value t8876[] = {Value((x_12943 - (1.2 * k_12945))), Value((yy_12944 + (1.6 * k_12945)))}; invoke(t8875, NM(326), SITE(5544), t8876, uint32_t(2)); }); });
(void)({ const Value t8877 = c2_12895; ({ const Value t8878[] = {Value((x_12943 - (1.2 * k_12945))), Value((yy_12944 + (2.9 * k_12945)))}; invoke(t8877, NM(276), SITE(5545), t8878, uint32_t(2)); }); });
(void)({ const Value t8879 = c2_12895; ({ const Value t8880[] = {Value((x_12943 + (1.0 * k_12945))), Value((yy_12944 + (2.9 * k_12945)))}; invoke(t8879, NM(276), SITE(5546), t8880, uint32_t(2)); }); });
(void)({ const Value t8881 = c2_12895; invoke(t8881, NM(291), SITE(5547), nullptr, uint32_t(0)); });
if (((!back6_12936 && less(get(K2_12891, NM(613), SITE(5548)), Value(0.3), 1)) || less(({ const Value t8882[] = {Value(5.0), Value(j_12935)}; call(r4_12901, undefined, t8882, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8883 = col_12913; set(c2_12895, NM(27), t8883, SITE(5549)); t8883; });
(void)({ const Value t8884 = c2_12895; ({ const Value t8885[] = {Value((x_12943 - (0.8 * k_12945))), Value((yy_12944 + (1.7 * k_12945))), Value((1.3 * k_12945)), Value((1.2 * k_12945))}; invoke(t8884, NM(46), SITE(5550), t8885, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8886 = col_12913; set(c2_12895, NM(27), t8886, SITE(5551)); t8886; });
(void)({ const Value t8887 = c2_12895; invoke(t8887, NM(119), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = c2_12895; ({ const Value t8889[] = {Value((x_12943 - (1.1 * k_12945))), Value((yy_12944 + (1.6 * k_12945))), Value((2.2 * k_12945)), Value((2.1 * k_12945))}; invoke(t8888, NM(120), SITE(5553), t8889, uint32_t(4)); }); });
(void)({ const Value t8890 = c2_12895; invoke(t8890, NM(204), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_12895; invoke(t8891, NM(291), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8896 = ({ const Value t8892[] = {({ const Value t8893[] = {K2_12891, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8894 = L5_12897; ({ const Value t8895[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8894, NM(220), SITE(5556), t8895, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8893, uint32_t(3)); })}; call(css12_12896, undefined, t8892, uint32_t(1)); }); set(c2_12895, NM(27), t8896, SITE(5557)); t8896; });
(void)({ const Value t8897 = c2_12895; ({ const Value t8898[] = {Value((x_12943 - (0.8 * k_12945))), Value((yy_12944 + (1.9 * k_12945))), Value((1.6 * k_12945)), Value((0.8 * k_12945))}; invoke(t8897, NM(46), SITE(5558), t8898, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12946 = f595(1.0, X_12899, d_12902, W9_12904, m3_12898, y_12900, H7_12905); Value at19_12947 = Value(function(w599, "at19", 2, {a2_12946, Value(d_12902), m3_12898}, 2));
(void)({ const Value t8899 = get(T6_12893, NM(49), SITE(5559)); set(c2_12895, NM(289), t8899, SITE(5560)); t8899; });
(void)({ const double t8900 = 0.8; set(c2_12895, NM(290), Value(t8900), SITE(5561)); t8900; });
(void)({ Value t8903 = listed({listed({Value((-3.0)), Value(f600((-3.0), a2_12946, y_12900, W9_12904, m3_12898, H7_12905, i_12892))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f600(19.0, a2_12946, y_12900, W9_12904, m3_12898, H7_12905, i_12892))}), listed({Value(8.0), Value(f600(8.0, a2_12946, y_12900, W9_12904, m3_12898, H7_12905, i_12892))})}); f601(t8903, ({ const Value t8901 = T6_12893; ({ const Value t8902[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8901, NM(559), SITE(5562), t8902, uint32_t(1)); }); }), c2_12895, at19_12947); });
(void)({ const Value t8904 = c2_12895; invoke(t8904, NM(291), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8907 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f601(t8907, ({ const Value t8905 = T6_12893; ({ const Value t8906[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8905, NM(559), SITE(5564), t8906, uint32_t(1)); }); }), c2_12895, at19_12947); });
(void)({ Value t8910 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f601(t8910, ({ const Value t8908 = T6_12893; ({ const Value t8909[] = {(less(get(K2_12891, NM(613), SITE(5565)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8908, NM(559), SITE(5566), t8909, uint32_t(1)); }); }), c2_12895, at19_12947); });
(void)({ const Value t8911 = c2_12895; invoke(t8911, NM(291), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = ({ const Value t8912[] = {({ const Value t8913[] = {K2_12891, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8914 = L5_12897; ({ const Value t8915[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8914, NM(220), SITE(5568), t8915, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8913, uint32_t(3)); })}; call(css12_12896, undefined, t8912, uint32_t(1)); }); set(c2_12895, NM(27), t8916, SITE(5569)); t8916; });
{ double e_12956 = 0.0;
for (; (e_12956 < 4.0); (e_12956 = (e_12956 + 1.0))) {
{
Value p_12957 = ({ const Value t8918[] = {Value(((d_12902 > 0.0) ? (4.4 + (e_12956 * 3.5)) : (6.9 + (e_12956 * 3.5)))), Value((-1.0))}; call(at19_12947, undefined, t8918, uint32_t(2)); });
(void)({ const Value t8919 = c2_12895; ({ const Value t8920[] = {element(p_12957, 0.0), element(p_12957, 1.0), Value((2.5 * num(m3_12898))), Value((2.2 * num(m3_12898)))}; invoke(t8919, NM(46), SITE(5570), t8920, uint32_t(4)); }); });
}
} }
}
double w_12915 = 15.0;
(void)({ const Value t8921 = get(T6_12893, NM(49), SITE(5571)); set(c2_12895, NM(289), t8921, SITE(5572)); t8921; });
(void)({ const double t8922 = 0.8; set(c2_12895, NM(290), Value(t8922), SITE(5573)); t8922; });
(void)({ const Value t8923 = c2_12895; invoke(t8923, NM(119), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_12895; ({ const Value t8925[] = {Value((num(X_12899) - ((d_12902 * w_12915) * num(m3_12898)))), add(y_12900, Value(1.0))}; invoke(t8924, NM(326), SITE(5575), t8925, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_12895; ({ const Value t8927[] = {Value((num(X_12899) - ((d_12902 * w_12915) * num(m3_12898)))), Value((num(y_12900) - (7.0 * num(m3_12898))))}; invoke(t8926, NM(276), SITE(5576), t8927, uint32_t(2)); }); });
(void)({ const Value t8928 = c2_12895; ({ const Value t8929[] = {add(X_12899, Value(((d_12902 * 4.0) * num(m3_12898)))), Value((num(y_12900) - (12.0 * num(m3_12898))))}; invoke(t8928, NM(276), SITE(5577), t8929, uint32_t(2)); }); });
(void)({ const Value t8930 = c2_12895; ({ const Value t8931[] = {add(X_12899, Value(((d_12902 * 4.0) * num(m3_12898)))), add(y_12900, Value(1.0))}; invoke(t8930, NM(276), SITE(5578), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_12895; invoke(t8932, NM(277), SITE(5579), nullptr, uint32_t(0)); });
(void)({ const Value t8935 = ({ const Value t8933 = T6_12893; ({ const Value t8934[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8933, NM(559), SITE(5580), t8934, uint32_t(1)); }); }); set(c2_12895, NM(27), t8935, SITE(5581)); t8935; });
(void)({ const Value t8936 = c2_12895; invoke(t8936, NM(204), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8937 = c2_12895; invoke(t8937, NM(291), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8942 = ({ const Value t8938[] = {({ const Value t8939[] = {K2_12891, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8940 = L5_12897; ({ const Value t8941[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8940, NM(220), SITE(5584), t8941, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8939, uint32_t(3)); })}; call(css12_12896, undefined, t8938, uint32_t(1)); }); set(c2_12895, NM(27), t8942, SITE(5585)); t8942; });
(void)({ const Value t8943 = c2_12895; ({ const Value t8944[] = {Value(({ double t8945 = (num(X_12899) - ((d_12902 * (w_12915 - 2.0)) * num(m3_12898))); Jmin(t8945, (num(X_12899) - ((d_12902 * 2.0) * num(m3_12898)))); })), Value((num(y_12900) - (5.0 * num(m3_12898)))), Value(((w_12915 - 4.0) * num(m3_12898))), Value((2.6 * num(m3_12898)))}; invoke(t8943, NM(46), SITE(5586), t8944, uint32_t(4)); }); });
return undefined;
}
// hold4 48665
Value f682(double q2_13598, double m3_13521, double lim9_13509, Value X_13519, Value H7_13525) { Globals& G = *now_; 
{ double i_13599 = 2.0;
for (; (i_13599 < (m3_13521 - 1.0)); (i_13599 = (i_13599 + 1.0))) {
{
double d_13600 = ((lim9_13509 * q2_13598) * ({ Value t10459 = element(X_13519, i_13599); (num(t10459) - num(element(X_13519, (i_13599 - 1.0)))); }));
(void)({ double t10462 = i_13599; ({ const Value t10461 = ({ const Value t10460[] = {element(H7_13525, i_13599), Value((num(element(H7_13525, (i_13599 - 1.0))) - d_13600)), add(element(H7_13525, (i_13599 - 1.0)), Value(d_13600))}; call(G.clamp4_264, undefined, t10460, uint32_t(3)); }); put(H7_13525, Value(t10462), t10461); t10461; }); });
}
} }
{ double i_13601 = (m3_13521 - 2.0);
for (; (i_13601 > 1.0); (i_13601 = (i_13601 - 1.0))) {
{
double d_13602 = ((lim9_13509 * q2_13598) * ({ Value t10464 = element(X_13519, (i_13601 + 1.0)); (num(t10464) - num(element(X_13519, i_13601))); }));
(void)({ double t10467 = i_13601; ({ const Value t10466 = ({ const Value t10465[] = {element(H7_13525, i_13601), Value((num(element(H7_13525, (i_13601 + 1.0))) - d_13602)), add(element(H7_13525, (i_13601 + 1.0)), Value(d_13602))}; call(G.clamp4_264, undefined, t10465, uint32_t(3)); }); put(H7_13525, Value(t10467), t10466); t10466; }); });
}
} }
return undefined;
}
// function 48947
Value w726(const Call& c) { (void)c;   const Value base11_13560 = c.fn->held_()[0]; const Value cuts2_13563 = c.fn->held_()[1];  Value x2_13787 = c[0]; 
Value v_13788 = ({ const Value t10632 = base11_13560; truthy(t10632) ? t10632 : Value(999.0); });
for (Walk t10633(cuts2_13563); t10633.next();) { const Value t10634 = listOf(t10633.now()); Value a2_13789 = element(t10634, 0.0); Value q2_13790 = element(t10634, 1.0); Value b_13791 = element(t10634, 2.0);
if ((less(x2_13787, a2_13789, 3) && less(x2_13787, b_13791, 0))) {
(void)(v_13788 = Value(Jmin(num(v_13788), num(q2_13790))));
}
}
return (equal(v_13788, Value(999.0)) ? Value(0.0) : v_13788);
}
// blend4 49008
Value f786(Value s2_13959, Box* find2_13473, Box* EDGE8_13476, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
Value c2_13960 = f783(s2_13959, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double a2_13961 = (num(s2_13959) - num(get(c2_13960, NM(486), SITE(6789)))); double b_13962 = (num(get(c2_13960, NM(101), SITE(6790))) - num(s2_13959)); double E2_13963 = Jmin(num(EDGE8_13476->v), ((a2_13961 + b_13962) / 2.0));
if ((a2_13961 < E2_13963)) {
return listed({get(c2_13960, NM(199), SITE(6791)), get(f754(c2_13960, journeys9_13442, JOURNEYS_13436, seed2_13432), NM(199), SITE(6792)), Value((0.5 - (0.5 * num(({ const Value t10866[] = {Value((a2_13961 / E2_13963))}; call(G.S2_266, undefined, t10866, uint32_t(1)); })))))});
}
if ((b_13962 < E2_13963)) {
return listed({get(c2_13960, NM(199), SITE(6793)), get(f753(c2_13960, journeys9_13442, JOURNEYS_13436, seed2_13432), NM(199), SITE(6794)), Value((0.5 - (0.5 * num(({ const Value t10867[] = {Value((b_13962 / E2_13963))}; call(G.S2_266, undefined, t10867, uint32_t(1)); })))))});
}
return listed({get(c2_13960, NM(199), SITE(6795)), get(c2_13960, NM(199), SITE(6796)), Value(0.0)});
}
Value w786(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f786(c[0], find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// massif 55594
Value f906(Value K2_14870, double n3_14871, Value z_14872, Value row9_14873, double i0_14874, double N8_14875, Value x02_14876, double SP_14877, Value Y_14878, Value bot_14879) { Globals& G = *now_; 
const Value t12696 = K2_14870; needObject(t12696); Value c2_14880 = get(t12696, NM(186), SITE(8266)); Value css12_14881 = get(t12696, NM(555), SITE(8267)); Value mixc18_14882 = get(t12696, NM(556), SITE(8268)); Value L5_14883 = get(t12696, NM(207), SITE(8269)); Value world_14884 = get(t12696, NM(500), SITE(8270)); Value M7_14885 = get(get(world_14884, NM(104), SITE(8271)), NM(854), SITE(8272)); Value R6_14886 = get(row9_14873, NM(329), SITE(8273)); double g_14887 = ({ double t12698 = ({ Value t12697 = get(R6_14886, NM(127), SITE(8274)); (num(t12697) * num(get(K2_14870, NM(116), SITE(8275)))); }); (t12698 / num(add(z_14872, get(K2_14870, NM(587), SITE(8276))))); }); Value sd_14888 = get(world_14884, NM(492), SITE(8277)); Value air_14891 = ({ const Value t12699[] = {Value(({ double t12707 = (num(({ const Value t12700 = K2_14870; ({ const Value t12701[] = {Value(({ double t12704 = (num(z_14872) * num(({ const Value t12702 = get(M7_14885, NM(530), SITE(8278)); truthy(t12702) ? t12702 : Value(0.5); }))); (t12704 * (1.0 - (0.55 * num(({ const Value t12703[] = {get(get(K2_14870, NM(501), SITE(8279)), NM(42), SITE(8280)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12703, uint32_t(3)); }))))); }))}; invoke(t12700, NM(589), SITE(8281), t12701, uint32_t(1)); }); })) * 0.9); (t12707 + ({ double t12706 = (0.08 + (0.1 * num(get(L5_14883, NM(576), SITE(8282))))); (t12706 * num(({ const Value t12705[] = {z_14872, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12705, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12699, uint32_t(1)); });
Value snow2_14894 = get(K2_14870, NM(561), SITE(8283)); double cap5_14895 = Jmin(num(snow2_14894), num(({ const Value t12708 = get(get(world_14884, NM(104), SITE(8284)), NM(858), SITE(8285)); truthy(t12708) ? t12708 : Value(9000000000.0); }))); Value rockc_14896 = (truthy(get(M7_14885, NM(619), SITE(8288))) ? ({ const Value t12709 = M7_14885; ({ const Value t12710[] = {({ const Value t12711[] = {sd_14888, Value(1300.0), Value(std::floor((num(get(K2_14870, NM(103), SITE(8286))) / 30000.0)))}; call(G.hash_268, undefined, t12711, uint32_t(3)); })}; invoke(t12709, NM(619), SITE(8287), t12710, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_14897 = ({ const Value t12712[] = {({ const Value t12713[] = {get(L5_14883, NM(104), SITE(8289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12714 = (0.22 + (0.16 * num(get(L5_14883, NM(606), SITE(8290))))); (t12714 + (0.62 * num(get(L5_14883, NM(576), SITE(8291))))); }))}; call(mixc18_14882, undefined, t12713, uint32_t(3)); }), get(L5_14883, NM(57), SITE(8292)), Value((num(air_14891) * 0.8))}; call(mixc18_14882, undefined, t12712, uint32_t(3)); }); double low9_14898 = (num(get(get(get(K2_14870, NM(602), SITE(8293)), NM(575), SITE(8294)), NM(605), SITE(8295))) / 0.01745); double glow4_14899 = ({ Value t12724 = get(L5_14883, NM(859), SITE(8296)); (num(t12724) * num(({ const Value t12715[] = {Value(0.64), Value(1.0), ({ const Value t12716[] = {Value(std::fabs(({ double t12723 = std::sin((({ Value t12719 = get(get(get(K2_14870, NM(602), SITE(8297)), NM(575), SITE(8298)), NM(608), SITE(8299)); (num(t12719) - num(({ const Value t12717 = world_14884; ({ const Value t12718[] = {get(K2_14870, NM(103), SITE(8300))}; invoke(t12717, NM(694), SITE(8301), t12718, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12723, std::cos((({ Value t12722 = get(get(get(K2_14870, NM(602), SITE(8302)), NM(575), SITE(8303)), NM(608), SITE(8304)); (num(t12722) - num(({ const Value t12720 = world_14884; ({ const Value t12721[] = {get(K2_14870, NM(103), SITE(8305))}; invoke(t12720, NM(694), SITE(8306), t12721, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12716, uint32_t(3)); })}; call(G.mix3_265, undefined, t12715, uint32_t(3)); }))); }); double rimG_14900 = (num(get(L5_14883, NM(859), SITE(8307))) - glow4_14899); Value fire4_14901 = get(L5_14883, NM(860), SITE(8308)); Value line10_14902 = ({ const Value t12725[] = {Value((num(get(M7_14885, NM(574), SITE(8309))) - 900.0)), add(get(R6_14886, NM(227), SITE(8310)), Value(250.0)), ({ const Value t12726[] = {Value((-low9_14898)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12726, uint32_t(3)); })}; call(G.mix3_265, undefined, t12725, uint32_t(3)); });
(void)f910(c2_14880, Y_14878, N8_14875, bot_14879, x02_14876, SP_14877);
(void)({ const Value t12728 = ({ const Value t12727[] = {f909(rockc_14896, mixc18_14882, L5_14883, air_14891)}; call(css12_14881, undefined, t12727, uint32_t(1)); }); set(c2_14880, NM(27), t12728, SITE(8311)); t12728; });
(void)({ const Value t12729 = c2_14880; invoke(t12729, NM(204), SITE(8312), nullptr, uint32_t(0)); });

if (less(snow2_14894, Value(900.0), 1)) {
{
if (!equal(get(M7_14885, NM(861), SITE(8313)), Value(false))) {
(void)({ Value t12730 = add(get(M7_14885, NM(574), SITE(8314)), Value(420.0)); f912(t12730, 190.0, 1320.0, f909(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_14882, L5_14883, air_14891), MISSING, bot_14879, K2_14870, c2_14880, N8_14875, i0_14874, sd_14888, n3_14871, Y_14878, SP_14877, css12_14881, g_14887, x02_14876); });
}
(void)({ Value t12732 = add(get(M7_14885, NM(574), SITE(8315)), Value(190.0)); f912(t12732, 170.0, 1350.0, f909(({ const Value t12731 = get(M7_14885, NM(862), SITE(8316)); truthy(t12731) ? t12731 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_14882, L5_14883, air_14891), MISSING, bot_14879, K2_14870, c2_14880, N8_14875, i0_14874, sd_14888, n3_14871, Y_14878, SP_14877, css12_14881, g_14887, x02_14876); });
}
}
if (less(get(R6_14886, NM(227), SITE(8317)), Value((cap5_14895 - 200.0)), 1)) {
{
(void)({ const Value t12733 = c2_14880; invoke(t12733, NM(119), SITE(8318), nullptr, uint32_t(0)); });
(void)({ const Value t12734 = c2_14880; ({ const Value t12735[] = {f908(0.0, x02_14876, SP_14877), element(Y_14878, 0.0)}; invoke(t12734, NM(326), SITE(8319), t12735, uint32_t(2)); }); });
{ double i_14939 = 1.0;
for (; (i_14939 < N8_14875); (i_14939 = (i_14939 + 1.0))) {
(void)({ const Value t12737 = c2_14880; ({ const Value t12738[] = {f908(i_14939, x02_14876, SP_14877), element(Y_14878, i_14939)}; invoke(t12737, NM(276), SITE(8320), t12738, uint32_t(2)); }); });
} }
bool deep4_14938 = less(snow2_14894, Value(1700.0), 0);
{ double i_14940 = (N8_14875 - 1.0);
for (; (i_14940 >= 0.0); (i_14940 = (i_14940 - 1.0))) {
{
double j_14941 = (i0_14874 + i_14940); double l_14942 = f907(Value(({ double t12742 = (cap5_14895 + (170.0 * num(({ const Value t12740[] = {sd_14888, Value((1380.0 + n3_14871)), Value((j_14941 / 5.1))}; call(G.noise_269, undefined, t12740, uint32_t(3)); })))); (t12742 + ((num(({ const Value t12741[] = {sd_14888, Value((1400.0 + n3_14871)), Value(j_14941)}; call(G.hash_268, undefined, t12741, uint32_t(3)); })) - 0.55) * (deep4_14938 ? 160.0 : 420.0))); })), K2_14870, g_14887);
(void)({ const Value t12743 = c2_14880; ({ const Value t12744[] = {f908(i_14940, x02_14876, SP_14877), Value(({ Value t12745 = element(Y_14878, i_14940); Jmax(num(t12745), (deep4_14938 ? l_14942 : Jmin(l_14942, num(add(element(Y_14878, i_14940), Value(30.0)))))); }))}; invoke(t12743, NM(276), SITE(8321), t12744, uint32_t(2)); }); });
}
} }
(void)({ const Value t12746 = c2_14880; invoke(t12746, NM(277), SITE(8322), nullptr, uint32_t(0)); });
(void)({ const Value t12753 = ({ const Value t12747[] = {({ const Value t12748[] = {({ const Value t12749[] = {white2_14897, ({ const Value t12750[] = {({ const Value t12751 = L5_14883; ({ const Value t12752[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12751, NM(239), SITE(8323), t12752, uint32_t(1)); }); }), get(L5_14883, NM(57), SITE(8324)), air_14891}; call(mixc18_14882, undefined, t12750, uint32_t(3)); }), Value((0.5 * num(get(L5_14883, NM(863), SITE(8325)))))}; call(mixc18_14882, undefined, t12749, uint32_t(3)); }), get(L5_14883, NM(579), SITE(8326)), Value((0.2 * num(get(L5_14883, NM(863), SITE(8327)))))}; call(mixc18_14882, undefined, t12748, uint32_t(3)); }), Value(0.96)}; call(css12_14881, undefined, t12747, uint32_t(2)); }); set(c2_14880, NM(27), t12753, SITE(8328)); t12753; });
(void)({ const Value t12754 = c2_14880; invoke(t12754, NM(204), SITE(8329), nullptr, uint32_t(0)); });
if ((glow4_14899 > 0.002)) {
{
(void)({ const Value t12755 = f911(((0.8 * glow4_14899) * (1.0 - (0.45 * num(air_14891)))), undefined, fire4_14901, line10_14902, c2_14880, css12_14881, K2_14870, g_14887); set(c2_14880, NM(27), t12755, SITE(8330)); t12755; });
(void)({ const Value t12756 = c2_14880; invoke(t12756, NM(204), SITE(8331), nullptr, uint32_t(0)); });
}
}
if ((rimG_14900 > 0.01)) {
{
Value q2_14943 = ({ const Value t12757 = c2_14880; ({ const Value t12758[] = {get(get(K2_14870, NM(476), SITE(8332)), NM(7), SITE(8333)), Value(0.0), get(K2_14870, NM(595), SITE(8334)), Value(0.0)}; invoke(t12757, NM(301), SITE(8335), t12758, uint32_t(4)); }); }); Value col_14944 = ({ const Value t12759[] = {({ const Value t12760 = L5_14883; ({ const Value t12761[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12760, NM(239), SITE(8336), t12761, uint32_t(1)); }); }), get(L5_14883, NM(57), SITE(8337)), Value((0.25 + (0.5 * num(air_14891))))}; call(mixc18_14882, undefined, t12759, uint32_t(3)); });
{ double i_14945 = 0.0;
for (; (i_14945 <= 8.0); (i_14945 = (i_14945 + 1.0))) {
{
double d2_14946 = (({ double t12766 = ({ Value t12764 = ({ const Value t12763[] = {get(get(K2_14870, NM(476), SITE(8338)), NM(7), SITE(8339)), get(K2_14870, NM(595), SITE(8340)), Value((i_14945 / 8.0))}; call(G.mix3_265, undefined, t12763, uint32_t(3)); }); (num(t12764) - num(get(K2_14870, NM(864), SITE(8341)))); }); (t12766 / ({ Value t12765 = get(K2_14870, NM(595), SITE(8342)); (num(t12765) - num(get(get(K2_14870, NM(476), SITE(8343)), NM(7), SITE(8344)))); })); }) / 0.26);
(void)({ const Value t12767 = q2_14943; ({ const Value t12768[] = {Value((i_14945 / 8.0)), ({ const Value t12769[] = {col_14944, Value((Jmin(0.62, (1.9 * rimG_14900)) * std::exp(((-d2_14946) * d2_14946))))}; call(css12_14881, undefined, t12769, uint32_t(2)); })}; invoke(t12767, NM(45), SITE(8345), t12768, uint32_t(2)); }); });
}
} }
(void)({ const Value t12770 = q2_14943; set(c2_14880, NM(27), t12770, SITE(8346)); t12770; });
(void)({ const Value t12771 = c2_14880; invoke(t12771, NM(204), SITE(8347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_14899 > 0.002)) {
{
(void)f910(c2_14880, Y_14878, N8_14875, bot_14879, x02_14876, SP_14877);
(void)({ const Value t12772 = f911(((glow4_14899 * 0.27) * (1.0 - (0.5 * num(air_14891)))), undefined, fire4_14901, line10_14902, c2_14880, css12_14881, K2_14870, g_14887); set(c2_14880, NM(27), t12772, SITE(8348)); t12772; });
(void)({ const Value t12773 = c2_14880; invoke(t12773, NM(204), SITE(8349), nullptr, uint32_t(0)); });
}
}
double d_14905 = ({ Value t12776 = get(get(get(K2_14870, NM(602), SITE(8350)), NM(575), SITE(8351)), NM(608), SITE(8352)); (num(t12776) - (num(({ const Value t12774 = world_14884; ({ const Value t12775[] = {get(K2_14870, NM(103), SITE(8353))}; invoke(t12774, NM(694), SITE(8354), t12775, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_14906 = ({ double t12778 = ({ double t12777 = (0.22 + ((0.78 * num(get(L5_14883, NM(575), SITE(8355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_14905)))))); (t12777 * (0.25 + (0.75 * num(get(L5_14883, NM(576), SITE(8356)))))); }); Jmax(t12778, (0.95 * num(get(L5_14883, NM(859), SITE(8357))))); }); Value dark5_14907 = ({ const Value t12779[] = {({ const Value t12780[] = {get(L5_14883, NM(104), SITE(8358)), get(L5_14883, NM(13), SITE(8359)), Value(0.35)}; call(mixc18_14882, undefined, t12780, uint32_t(3)); }), get(L5_14883, NM(57), SITE(8360)), air_14891}; call(mixc18_14882, undefined, t12779, uint32_t(3)); }); Value S110_14908 = Value(array()); Value G22_14909 = get(R6_14886, NM(359), SITE(8361)); double a2_14910 = (std::floor(((i0_14874 * num(get(row9_14873, NM(557), SITE(8362)))) / num(G22_14909))) - 1.0); double b_14911 = (std::ceil((((i0_14874 + N8_14875) * num(get(row9_14873, NM(557), SITE(8363)))) / num(G22_14909))) + 1.0);
{ double e_14947 = a2_14910;
for (; (e_14947 <= b_14911); (e_14947 = (e_14947 + 1.0))) {
{
Value p_14948 = ({ const Value t12782 = row9_14873; ({ const Value t12783[] = {Value(e_14947)}; invoke(t12782, NM(298), SITE(8364), t12783, uint32_t(1)); }); }); double j_14949 = (Jround(({ Value t12784 = get(p_14948, NM(477), SITE(8365)); (num(t12784) / num(get(row9_14873, NM(557), SITE(8366)))); })) - i0_14874);
if (((j_14949 < (-14.0)) || (j_14949 > (N8_14875 + 14.0)))) {
continue;
}
double py2_14950 = ({ Value t12788 = get(K2_14870, NM(856), SITE(8367)); (num(t12788) - (({ Value t12787 = ({ const Value t12785 = row9_14873; ({ const Value t12786[] = {Value((i0_14874 + j_14949))}; invoke(t12785, NM(81), SITE(8368), t12786, uint32_t(1)); }); }); (num(t12787) - num(get(K2_14870, NM(857), SITE(8369)))); }) * g_14887)); });
(void)({ const Value t12789 = S110_14908; ({ const Value t12790[] = {made(SHAPE(156), {Value(e_14947), Value(j_14949), p_14948, f908(j_14949, x02_14876, SP_14877), Value(py2_14950), Value(Jmax(9.0, ({ double t12792 = ((({ Value t12791 = get(p_14948, NM(140), SITE(8370)); (num(t12791) - num(get(R6_14886, NM(191), SITE(8371)))); }) * g_14887) * 0.8); Jmin(t12792, (num(bot_14879) - py2_14950)); })))})}; invoke(t12789, NM(2), SITE(8372), t12790, uint32_t(1)); }); });
}
} }
(void)({ const Value t12793[] = {Value((-num(({ const Value t12794[] = {K2_14870}; call(G.sunSide_1153, undefined, t12794, uint32_t(1)); })))), Value(function(w913, "", 2, {row9_14873, Value(SP_14877), c2_14880, S110_14908, K2_14870, Value(i0_14874), Value(g_14887), sd_14888, Value(n3_14871), css12_14881, dark5_14907, Value(hard_14906), z_14872, x02_14876, Value(N8_14875), Y_14878}, 2))}; call(G.halves_1154, undefined, t12793, uint32_t(2)); });
if ((less(snow2_14894, Value(2400.0), 0) && less(z_14872, Value(20000.0), 0))) {
{
(void)({ const Value t12795 = c2_14880; invoke(t12795, NM(119), SITE(8373), nullptr, uint32_t(0)); });
for (Walk t12796(S110_14908); t12796.next();) { const Value t12797 = t12796.now(); needObject(t12797); Value e_14982 = get(t12797, NM(549), SITE(8374)); Value p_14983 = get(t12797, NM(124), SITE(8375)); Value px3_14984 = get(t12797, NM(185), SITE(8376)); Value py2_14985 = get(t12797, NM(865), SITE(8377)); Value len3_14986 = get(t12797, NM(85), SITE(8378));
{
double side8_14987 = (less(get(p_14983, NM(621), SITE(8379)), Value(0.5), 0) ? (-1.0) : 1.0); double w_14988 = (({ Value t12798 = ((side8_14987 < 0.0) ? get(p_14983, NM(117), SITE(8380)) : get(p_14983, NM(61), SITE(8381))); (num(t12798) / num(get(row9_14873, NM(557), SITE(8382)))); }) * SP_14877);
{ double q2_14989 = 0.0;
for (; (q2_14989 < 7.0); (q2_14989 = (q2_14989 + 1.0))) {
{
Value r4_14990 = ({ const Value t12800[] = {sd_14888, Value((1460.0 + q2_14989)), e_14982, Value(n3_14871)}; call(G.hash_268, undefined, t12800, uint32_t(4)); }); double o_14991 = ({ double t12801 = ((((num(r4_14990) - 0.42) * w_14988) * 0.5) * side8_14987); (t12801 + (((q2_14989 - 3.0) * w_14988) * 0.1)); }); double k_14992 = Jround(((num(add(px3_14984, Value(o_14991))) - num(x02_14876)) / SP_14877));
if (((k_14992 < 1.0) || (k_14992 > (N8_14875 - 2.0)))) {
continue;
}
Value h22_14993 = ({ const Value t12802[] = {sd_14888, Value((1470.0 + q2_14989)), e_14982, Value(n3_14871)}; call(G.hash_268, undefined, t12802, uint32_t(4)); }); double Y0_14994 = ({ double t12803 = Jmax(num(element(Y_14878, k_14992)), num(py2_14985)); (t12803 + (num(len3_14986) * (0.05 + (0.3 * num(h22_14993))))); }); double l_14995 = (num(len3_14986) * (0.16 + (0.26 * num(r4_14990)))); double a3_14996 = (Jsign((o_14991 + 0.01)) * (0.25 + (0.5 * num(h22_14993)))); double b2_14997 = (0.8 + (1.5 * num(({ const Value t12804[] = {sd_14888, Value((1475.0 + q2_14989)), e_14982, Value(n3_14871)}; call(G.hash_268, undefined, t12804, uint32_t(4)); })))); Value x_14998 = add(px3_14984, Value(o_14991));
(void)({ const Value t12805 = c2_14880; ({ const Value t12806[] = {x_14998, Value(Y0_14994)}; invoke(t12805, NM(326), SITE(8383), t12806, uint32_t(2)); }); });
(void)({ const Value t12807 = c2_14880; ({ const Value t12808[] = {add(add(x_14998, Value(((a3_14996 * l_14995) * 0.45))), Value(b2_14997)), Value((Y0_14994 + (l_14995 * 0.4)))}; invoke(t12807, NM(276), SITE(8384), t12808, uint32_t(2)); }); });
(void)({ const Value t12809 = c2_14880; ({ const Value t12810[] = {add(add(x_14998, Value(((a3_14996 * l_14995) * 0.5))), Value((b2_14997 * 0.3))), Value((Y0_14994 + (l_14995 * 0.62)))}; invoke(t12809, NM(276), SITE(8385), t12810, uint32_t(2)); }); });
(void)({ const Value t12811 = c2_14880; ({ const Value t12812[] = {add(add(x_14998, Value(((a3_14996 * l_14995) * 0.95))), Value((b2_14997 * 0.6))), Value((Y0_14994 + l_14995))}; invoke(t12811, NM(276), SITE(8386), t12812, uint32_t(2)); }); });
(void)({ const Value t12813 = c2_14880; ({ const Value t12814[] = {Value((num(add(x_14998, Value(((a3_14996 * l_14995) * 0.42)))) - (b2_14997 * 0.5))), Value((Y0_14994 + (l_14995 * 0.72)))}; invoke(t12813, NM(276), SITE(8387), t12814, uint32_t(2)); }); });
(void)({ const Value t12815 = c2_14880; ({ const Value t12816[] = {Value((num(add(x_14998, Value(((a3_14996 * l_14995) * 0.2)))) - (b2_14997 * 0.4))), Value((Y0_14994 + (l_14995 * 0.35)))}; invoke(t12815, NM(276), SITE(8388), t12816, uint32_t(2)); }); });
(void)({ const Value t12817 = c2_14880; invoke(t12817, NM(277), SITE(8389), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t12819 = ({ const Value t12818[] = {f909(rockc_14896, mixc18_14882, L5_14883, air_14891), Value(0.8)}; call(css12_14881, undefined, t12818, uint32_t(2)); }); set(c2_14880, NM(27), t12819, SITE(8390)); t12819; });
(void)({ const Value t12820 = c2_14880; invoke(t12820, NM(204), SITE(8391), nullptr, uint32_t(0)); });
}
}
if (less(z_14872, Value(12000.0), 0)) {
{
Value w_14999 = ({ const Value t12821 = get(M7_14885, NM(53), SITE(8392)); truthy(t12821) ? t12821 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t12823 = get(M7_14885, NM(574), SITE(8393)); f912(t12823, 150.0, 1500.0, f909((less(snow2_14894, Value(1500.0), 0) ? ({ const Value t12822[] = {w_14999, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_14882, undefined, t12822, uint32_t(3)); }) : w_14999), mixc18_14882, L5_14883, air_14891), 0.42, bot_14879, K2_14870, c2_14880, N8_14875, i0_14874, sd_14888, n3_14871, Y_14878, SP_14877, css12_14881, g_14887, x02_14876); });
}
}
(void)({ const Value t12824 = c2_14880; invoke(t12824, NM(119), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t12825 = c2_14880; ({ const Value t12826[] = {f908(0.0, x02_14876, SP_14877), element(Y_14878, 0.0)}; invoke(t12825, NM(326), SITE(8395), t12826, uint32_t(2)); }); });
{ double i_15000 = 1.0;
for (; (i_15000 < N8_14875); (i_15000 = (i_15000 + 1.0))) {
(void)({ const Value t12828 = c2_14880; ({ const Value t12829[] = {f908(i_15000, x02_14876, SP_14877), element(Y_14878, i_15000)}; invoke(t12828, NM(276), SITE(8396), t12829, uint32_t(2)); }); });
} }
(void)({ const Value t12832 = ({ const Value t12830[] = {({ const Value t12831[] = {get(K2_14870, NM(49), SITE(8397)), get(L5_14883, NM(57), SITE(8398)), Value(Jmin(0.9, num(add(air_14891, Value(0.08)))))}; call(mixc18_14882, undefined, t12831, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_14883, NM(65), SITE(8399))))))}; call(css12_14881, undefined, t12830, uint32_t(2)); }); set(c2_14880, NM(289), t12832, SITE(8400)); t12832; });
(void)({ const double t12833 = 0.8; set(c2_14880, NM(290), Value(t12833), SITE(8401)); t12833; });
(void)({ const Value t12834 = c2_14880; invoke(t12834, NM(291), SITE(8402), nullptr, uint32_t(0)); });
if (((rimG_14900 > 0.01) && less(get(R6_14886, NM(227), SITE(8403)), Value((cap5_14895 - 200.0)), 1))) {
{
Value q2_15001 = ({ const Value t12835 = c2_14880; ({ const Value t12836[] = {get(get(K2_14870, NM(476), SITE(8404)), NM(7), SITE(8405)), Value(0.0), get(K2_14870, NM(595), SITE(8406)), Value(0.0)}; invoke(t12835, NM(301), SITE(8407), t12836, uint32_t(4)); }); });
{ double i_15002 = 0.0;
for (; (i_15002 <= 6.0); (i_15002 = (i_15002 + 1.0))) {
{
double d2_15003 = (({ double t12841 = ({ Value t12839 = ({ const Value t12838[] = {get(get(K2_14870, NM(476), SITE(8408)), NM(7), SITE(8409)), get(K2_14870, NM(595), SITE(8410)), Value((i_15002 / 6.0))}; call(G.mix3_265, undefined, t12838, uint32_t(3)); }); (num(t12839) - num(get(K2_14870, NM(864), SITE(8411)))); }); (t12841 / ({ Value t12840 = get(K2_14870, NM(595), SITE(8412)); (num(t12840) - num(get(get(K2_14870, NM(476), SITE(8413)), NM(7), SITE(8414)))); })); }) / 0.38);
(void)({ const Value t12842 = q2_15001; ({ const Value t12843[] = {Value((i_15002 / 6.0)), ({ const Value t12844[] = {({ const Value t12845[] = {fire4_14901, get(L5_14883, NM(349), SITE(8415)), Value(0.6)}; call(mixc18_14882, undefined, t12845, uint32_t(3)); }), Value((((2.0 * rimG_14900) * (1.0 - (0.4 * num(air_14891)))) * (0.12 + (0.88 * std::exp(((-d2_15003) * d2_15003))))))}; call(css12_14881, undefined, t12844, uint32_t(2)); })}; invoke(t12842, NM(45), SITE(8416), t12843, uint32_t(2)); }); });
}
} }
(void)({ const Value t12846 = q2_15001; set(c2_14880, NM(289), t12846, SITE(8417)); t12846; });
(void)({ const double t12847 = 1.2; set(c2_14880, NM(290), Value(t12847), SITE(8418)); t12847; });
(void)({ const Value t12848 = c2_14880; invoke(t12848, NM(291), SITE(8419), nullptr, uint32_t(0)); });
}
}
{
double y02_15004 = Jmin(num(bot_14879), ({ double t12849 = f907(Value((num(get(M7_14885, NM(574), SITE(8420))) - 300.0)), K2_14870, g_14887); Jmax(t12849, (num(get(K2_14870, NM(856), SITE(8421))) - 14.0)); })); double y12_15005 = Jmax((y02_15004 + 10.0), num(add(get(K2_14870, NM(856), SITE(8422)), Value(6.0)))); Value q2_15006 = ({ const Value t12850 = c2_14880; ({ const Value t12851[] = {Value(0.0), Value(y02_15004), Value(0.0), Value(y12_15005)}; invoke(t12850, NM(301), SITE(8423), t12851, uint32_t(4)); }); }); double a3_15007 = ({ Value t12854 = ({ const Value t12852[] = {Value(({ double t12853 = (0.1 + (0.5 * num(air_14891))); (t12853 + (0.4 * num(get(get(K2_14870, NM(501), SITE(8424)), NM(641), SITE(8425))))); }))}; call(G.clamp4_264, undefined, t12852, uint32_t(1)); }); (num(t12854) * (less(z_14872, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t12855 = q2_15006; ({ const Value t12856[] = {Value(0.0), ({ const Value t12857[] = {get(L5_14883, NM(57), SITE(8426)), Value(0.0)}; call(css12_14881, undefined, t12857, uint32_t(2)); })}; invoke(t12855, NM(45), SITE(8427), t12856, uint32_t(2)); }); });
(void)({ const Value t12858 = q2_15006; ({ const Value t12859[] = {Value(1.0), ({ const Value t12860[] = {get(L5_14883, NM(57), SITE(8428)), Value(a3_15007)}; call(css12_14881, undefined, t12860, uint32_t(2)); })}; invoke(t12858, NM(45), SITE(8429), t12859, uint32_t(2)); }); });
(void)f910(c2_14880, Y_14878, N8_14875, bot_14879, x02_14876, SP_14877);
(void)({ const Value t12861 = q2_15006; set(c2_14880, NM(27), t12861, SITE(8430)); t12861; });
(void)({ const Value t12862 = c2_14880; invoke(t12862, NM(204), SITE(8431), nullptr, uint32_t(0)); });
}
double day17_14912 = std::floor(num(({ Value t12863 = get(world_14884, NM(629), SITE(8432)); add(t12863, Value((num(get(get(K2_14870, NM(268), SITE(8433)), NM(174), SITE(8434))) / 24.0))); }))); bool calm2_14913 = (({ Value t12865 = ({ const Value t12864[] = {sd_14888, Value(1520.0), Value(day17_14912)}; call(G.hash_268, undefined, t12864, uint32_t(3)); }); less(t12865, Value((less(snow2_14894, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_14870, NM(501), SITE(8435)), NM(533), SITE(8436)), Value(0.55), 0));
if (((calm2_14913 && less(get(get(K2_14870, NM(501), SITE(8437)), NM(42), SITE(8438)), Value(1500.0), 1)) && less(z_14872, Value(20000.0), 0))) {
{
double l_15008 = f907(Value(1180.0), K2_14870, g_14887); Value f3_15009 = ({ const Value t12866[] = {get(get(K2_14870, NM(501), SITE(8439)), NM(42), SITE(8440)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t12866, uint32_t(3)); });
if (less(Value(l_15008), bot_14879, 0)) {
{
(void)({ const Value t12867 = c2_14880; invoke(t12867, NM(119), SITE(8441), nullptr, uint32_t(0)); });
(void)({ const Value t12868 = c2_14880; ({ const Value t12869[] = {f908(0.0, x02_14876, SP_14877), bot_14879}; invoke(t12868, NM(326), SITE(8442), t12869, uint32_t(2)); }); });
{ double i_15010 = 0.0;
for (; (i_15010 < N8_14875); (i_15010 = (i_15010 + 1.0))) {
{
double j_15011 = (i0_14874 + i_15010);
(void)({ const Value t12871 = c2_14880; ({ const Value t12872[] = {f908(i_15010, x02_14876, SP_14877), Value(({ double t12875 = (l_15008 - (1.6 * num(({ const Value t12873[] = {sd_14888, Value((1530.0 + n3_14871)), Value((j_15011 / 3.7))}; call(G.noise_269, undefined, t12873, uint32_t(3)); })))); (t12875 - (2.4 * num(({ const Value t12874[] = {sd_14888, Value((1534.0 + n3_14871)), Value((j_15011 / 13.0))}; call(G.noise_269, undefined, t12874, uint32_t(3)); })))); }))}; invoke(t12871, NM(276), SITE(8443), t12872, uint32_t(2)); }); });
}
} }
(void)({ const Value t12876 = c2_14880; ({ const Value t12877[] = {f908((N8_14875 - 1.0), x02_14876, SP_14877), bot_14879}; invoke(t12876, NM(276), SITE(8444), t12877, uint32_t(2)); }); });
(void)({ const Value t12878 = c2_14880; invoke(t12878, NM(277), SITE(8445), nullptr, uint32_t(0)); });
(void)({ const Value t12882 = ({ const Value t12879[] = {({ const Value t12880[] = {get(L5_14883, NM(57), SITE(8446)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t12881 = (0.18 + (0.5 * num(get(L5_14883, NM(576), SITE(8447))))); (t12881 + (0.1 * num(get(L5_14883, NM(606), SITE(8448))))); }))}; call(mixc18_14882, undefined, t12880, uint32_t(3)); }), Value((0.8 * num(f3_15009)))}; call(css12_14881, undefined, t12879, uint32_t(2)); }); set(c2_14880, NM(27), t12882, SITE(8449)); t12882; });
(void)({ const Value t12883 = c2_14880; invoke(t12883, NM(204), SITE(8450), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_14883, NM(630), SITE(8451)), Value(1.0), 0) && less(z_14872, Value(12000.0), 0))) {
{
{ double e_15012 = a2_14910;
for (; (e_15012 <= b_14911); (e_15012 = (e_15012 + 1.0))) {
if (less(({ const Value t12885[] = {sd_14888, Value((1540.0 + n3_14871)), Value(e_15012)}; call(G.hash_268, undefined, t12885, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15013 = (std::floor(({ double t12889 = ({ double t12887 = (num(({ const Value t12886[] = {sd_14888, Value((1541.0 + n3_14871)), Value(e_15012)}; call(G.hash_268, undefined, t12886, uint32_t(3)); })) * num(G22_14909)); (t12887 / num(get(row9_14873, NM(557), SITE(8452)))); }); (t12889 + ({ double t12888 = (e_15012 * num(G22_14909)); (t12888 / num(get(row9_14873, NM(557), SITE(8453)))); })); })) - i0_14874);
if (((j_15013 < 1.0) || (j_15013 > (N8_14875 - 2.0)))) {
continue;
}
Value q2_15014 = ({ Value t12891 = add(element(Y_14878, j_15013), Value(4.0)); add(t12891, Value((9.0 * num(({ const Value t12890[] = {sd_14888, Value((1542.0 + n3_14871)), Value(e_15012)}; call(G.hash_268, undefined, t12890, uint32_t(3)); }))))); });
if (less(q2_15014, add(get(K2_14870, NM(856), SITE(8454)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t12896 = ({ const Value t12892[] = {get(K2_14870, NM(866), SITE(8455)), Value((0.8 * num(({ const Value t12893 = L5_14883; ({ const Value t12894[] = {({ const Value t12895[] = {sd_14888, Value((1545.0 + n3_14871)), Value(e_15012)}; call(G.hash_268, undefined, t12895, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t12893, NM(220), SITE(8456), t12894, uint32_t(4)); }); }))))}; call(css12_14881, undefined, t12892, uint32_t(2)); }); set(c2_14880, NM(27), t12896, SITE(8457)); t12896; });
(void)({ const Value t12897 = c2_14880; ({ const Value t12898[] = {f908(j_15013, x02_14876, SP_14877), q2_15014, Value(1.3), Value(1.3)}; invoke(t12897, NM(46), SITE(8458), t12898, uint32_t(4)); }); });
if ((less(snow2_14894, Value(1500.0), 0) && less(({ const Value t12899[] = {sd_14888, Value(1543.0), Value(e_15012), Value(n3_14871)}; call(G.hash_268, undefined, t12899, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15015 = Jmod(num(({ double t12901 = (num(get(K2_14870, NM(502), SITE(8459))) * 0.012); add(Value(t12901), ({ const Value t12900[] = {sd_14888, Value(1544.0), Value(e_15012)}; call(G.hash_268, undefined, t12900, uint32_t(3)); })); })), 1.0); double v_15016 = ((u_15015 < 0.5) ? (u_15015 * 2.0) : (2.0 - (u_15015 * 2.0)));
(void)({ const Value t12903 = ({ const Value t12902[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_14883, NM(607), SITE(8460)))))}; call(css12_14881, undefined, t12902, uint32_t(2)); }); set(c2_14880, NM(27), t12903, SITE(8461)); t12903; });
(void)({ const Value t12904 = c2_14880; ({ const Value t12905[] = {add(add(f908(j_15013, x02_14876, SP_14877), Value(12.0)), Value((16.0 * v_15016))), Value((num(add(q2_15014, Value(8.0))) - (9.0 * v_15016))), Value(1.8), Value(1.3)}; invoke(t12904, NM(46), SITE(8462), t12905, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// jack 57540
Value w1023(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14123 = listed({listed({x_15337, y_15338}), listed({add(x_15337, Value(0.3)), Value(0.1)})}); f964(t14123, 0.03, ({ const Value t14122[] = {TX(859)}; call(tint4_15329, undefined, t14122, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// accordion 57568
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value L5_15325 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
Value a2_15391 = listed({add(element(S44_15334, 0.0), Value(0.06)), Value((num(element(S44_15334, 1.0)) - 0.44))}); Value W9_15392 = ({ const Value t14160[] = {Value(0.18), Value(({ Value t14161 = element(L5_15325, 0.0); (num(t14161) - num(element(a2_15391, 0.0))); }))}; call(G.max3_1845, undefined, t14160, uint32_t(2)); });
{ double i_15393 = 0.0;
for (; (i_15393 < 5.0); (i_15393 = (i_15393 + 1.0))) {
(void)({ Value t14166 = ({ Value t14164 = add(element(a2_15391, 0.0), Value(0.06)); add(t14164, Value((({ double t14163 = i_15393; (t14163 * (num(W9_15392) - 0.06)); }) / 5.0))); }); Value t14167 = add(element(a2_15391, 1.0), Value(0.02)); double t14168 = ((num(W9_15392) - 0.06) / 5.0); f963(t14166, t14167, t14168, 0.3, ({ const Value t14165[] = {(truthy(double(i32(i_15393) & i32(1.0))) ? TX(869) : TX(870))}; call(tint4_15329, undefined, t14165, uint32_t(1)); }), Value(false), area6_15332); });
} }
(void)({ Value t14170 = element(a2_15391, 0.0); Value t14171 = element(a2_15391, 1.0); f963(t14170, t14171, 0.08, 0.34, ({ const Value t14169[] = {TX(514)}; call(tint4_15329, undefined, t14169, uint32_t(1)); }), undefined, area6_15332); });
(void)({ Value t14173 = add(element(a2_15391, 0.0), W9_15392); Value t14174 = element(a2_15391, 1.0); f963(t14173, t14174, 0.08, 0.34, ({ const Value t14172[] = {TX(514)}; call(tint4_15329, undefined, t14172, uint32_t(1)); }), undefined, area6_15332); });
return undefined;
}
// case2 57640
Value w1052(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ Value t14268 = add(element(S44_15334, 0.0), Value(0.1)); double t14269 = (num(y_15338) - 0.02); f963(t14268, Value(t14269), 0.34, 0.24, ({ const Value t14267[] = {TX(514)}; call(tint4_15329, undefined, t14267, uint32_t(1)); }), undefined, area6_15332); });
}
// surf 57656
Value w1055(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15326 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value it_15339 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ const Value t14284 = c2_15326; invoke(t14284, NM(119), SITE(9153), nullptr, uint32_t(0)); });
(void)({ const Value t14285 = c2_15326; ({ const Value t14286[] = {add(x_15337, Value(0.02)), add(y_15338, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1841)}; invoke(t14285, NM(324), SITE(9154), t14286, uint32_t(7)); }); });
(void)({ const Value t14287 = it_15339; set(c2_15326, NM(27), t14287, SITE(9155)); t14287; });
(void)({ const Value t14288 = c2_15326; invoke(t14288, NM(204), SITE(9156), nullptr, uint32_t(0)); });
(void)({ const Value t14289 = line10_15330; set(c2_15326, NM(289), t14289, SITE(9157)); t14289; });
(void)({ const double t14290 = (0.8 * num(w_15327)); set(c2_15326, NM(290), Value(t14290), SITE(9158)); t14290; });
(void)({ const Value t14291 = c2_15326; invoke(t14291, NM(291), SITE(9159), nullptr, uint32_t(0)); });
return undefined;
}
// q2 60298
Value f1143(double u_16234, double v_16235, double X_16229, Value dx_16225, double L5_16224, double nx_16227, double w_16231, double Y_16230, Value dy_16226, Value ny_16228) { 
return listed({Value(((X_16229 + ((num(dx_16225) * L5_16224) * u_16234)) + ((nx_16227 * w_16231) * v_16235))), Value(({ double t17562 = (Y_16230 + ((num(dy_16226) * L5_16224) * u_16234)); (t17562 + ((num(ny_16228) * w_16231) * v_16235)); }))});
}
// at19 62505
Value f1231(Value a2_16864, Value b_16865, Value PX_16853, Value X_16862, Value z_16860, Value PY_16854, Value world_16851) { 
return listed({({ const Value t19122[] = {add(X_16862, a2_16864), add(z_16860, b_16865)}; call(PX_16853, undefined, t19122, uint32_t(2)); }), ({ const Value t19123[] = {({ const Value t19124 = world_16851; ({ const Value t19125[] = {add(X_16862, a2_16864)}; invoke(t19124, NM(42), SITE(12133), t19125, uint32_t(1)); }); }), add(z_16860, b_16865)}; call(PY_16854, undefined, t19123, uint32_t(2)); })});
}
// function 64532
Value w1449(const Call& c) { (void)c;     Value a2_17590 = c[0]; 
return ({ const Value t21872 = ({ 0.0; undefined; }); set(a2_17590, NM(84), t21872, SITE(13873)); t21872; });
}
// n 64724
Value w1481(const Call& c) { (void)c;     Value S44_17659 = c[0]; 
return ({ const Value t22278 = S44_17659; ({ const Value t22279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22278, NM(1128), SITE(14172), t22279, uint32_t(3)); }); });
}
// function 65099
Value w1544(const Call& c) { (void)c;     Value q2_17788 = c[0]; 
return Value(equal(get(q2_17788, NM(1143), SITE(14716)), TX(1573)));
}
// function 65379
Value w1571(const Call& c) { (void)c;   const Value o_17864 = c.fn->held_()[0];   
return get(o_17864, NM(1135), SITE(15144));
}
// function 65860
Value w1618(const Call& c) { (void)c;   const Value S44_17975 = c.fn->held_()[0];  Value b_17981 = c[0]; Value i_17982 = c[1]; 
return ({ const Value t24837 = b_17981; ({ const Value t24838[] = {Value(({ double t24839 = (num(get(S44_17975, NM(7), SITE(15884))) - 2.0); (t24839 + (num(i_17982) * 0.9)); })), get(b_17981, NM(493), SITE(15885)), made(SHAPE(270), {Value(2.2)})}; invoke(t24837, NM(1127), SITE(15886), t24838, uint32_t(3)); }); });
}
// function 67252
Value w1784(const Call& c) { (void)c;     Value a2_18425 = c[0]; 
return ({ const Value t27698 = a2_18425; ({ const Value t27699[] = {Value((-1.0)), made(SHAPE(270), {Value(1.2)})}; invoke(t27698, NM(143), SITE(17732), t27699, uint32_t(2)); }); });
}
// tiles 72669
static Sleeper g1955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2257)) {
co_return undefined;
}
Value f3_19223 = ({ const Value t30776 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30777[] = {Value(function(w1956, "", 1, {}, 2))}; invoke(t30776, NM(16), SITE(20099), t30777, uint32_t(1)); }); }); Value g_19224 = ({ const Value t30778 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30779[] = {Value(function(w1957, "", 1, {}, 2))}; invoke(t30778, NM(16), SITE(20100), t30779, uint32_t(1)); }); }); Value a2_19225 = ({ const Value t30780[] = {Value(({ double t30781 = G.N4_2252; (t30781 * G.N4_2252); }))}; construct(global(NM(205), SITE(20101)), t30780, uint32_t(1)); }); Value b_19226 = ({ const Value t30782[] = {Value(({ double t30783 = G.N4_2252; (t30783 * G.N4_2252); }))}; construct(global(NM(205), SITE(20102)), t30782, uint32_t(1)); });
{ double y_19229 = 0.0;
for (; ({ double t30785 = y_19229; (t30785 < G.N4_2252); }); (y_19229 = (y_19229 + 1.0))) {
{
{ double x_19230 = 0.0;
for (; ({ double t30787 = x_19230; (t30787 < G.N4_2252); }); (x_19230 = (x_19230 + 1.0))) {
{
double u_19231 = ({ double t30788 = x_19230; (t30788 / G.N4_2252); }); double v_19232 = ({ double t30789 = y_19229; (t30789 / G.N4_2252); }); double i_19233 = ({ double t30791 = ({ double t30790 = y_19229; (t30790 * G.N4_2252); }); (t30791 + x_19230); });
double s2_19234 = 0.0; double k_19235 = 1.0;
for (Walk t30792(f3_19223); t30792.next();) { Value q2_19236 = t30792.now();
{
(void)(s2_19234 = ({ double t30795 = s2_19234; (t30795 + ({ double t30794 = k_19235; (t30794 * num(({ const Value t30793[] = {Value(u_19231), Value(v_19232)}; call(q2_19236, undefined, t30793, uint32_t(2)); }))); })); }));
(void)(k_19235 = (k_19235 * 0.54));
}
}
(void)({ const double t30796 = (s2_19234 * 1.25); put(a2_19225, Value(i_19233), Value(t30796)); t30796; });
(void)({ const Value t30809 = ({ const Value t30797[] = {Value((1.0 - (({ double t30808 = ({ double t30804 = (0.56 * num(({ const Value t30798 = g_19224; const Value t30799 = element(t30798, Value(0.0)); ({ const Value t30800[] = {Value(u_19231), Value(v_19232)}; call(t30799, t30798, t30800, uint32_t(2)); }); }))); (t30804 + (0.29 * num(({ const Value t30801 = g_19224; const Value t30802 = element(t30801, Value(1.0)); ({ const Value t30803[] = {Value(u_19231), Value(v_19232)}; call(t30802, t30801, t30803, uint32_t(2)); }); })))); }); (t30808 + (0.15 * num(({ const Value t30805 = g_19224; const Value t30806 = element(t30805, Value(2.0)); ({ const Value t30807[] = {Value(u_19231), Value(v_19232)}; call(t30806, t30805, t30807, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30797, uint32_t(1)); }); put(b_19226, Value(i_19233), t30809); t30809; });
}
} }
if (({ double t30810 = y_19229; (t30810 == (G.N4_2252 - 1.0)); })) {
{
(void)(G.F3_2256 = a2_19225);
(void)(G.G8_2257 = b_19226);
}
}
(void)(co_await Rest{Value(G.N4_2252)});
}
} }
co_return undefined;
}
Value w1955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// box11 72793
static Sleeper g1961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19291 = num(c.fn->held_()[0]); const Value h4_19280 = c.fn->held_()[1]; const Value w_19279 = c.fn->held_()[2]; const Value S44_19293 = c.fn->held_()[3]; const Value Z7_19294 = c.fn->held_()[4]; Value rad3_19353 = c[0]; 
Value a2_19354 = ({ const Value t30954[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20133)), t30954, uint32_t(1)); }); Value q2_19355 = ({ const Value t30955[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20134)), t30955, uint32_t(1)); }); Value B14_19356 = ({ const Value t30956[] = {Value(n3_19291)}; construct(global(NM(205), SITE(20135)), t30956, uint32_t(1)); });
{ double j_19359 = 0.0;
for (; less(Value(j_19359), h4_19280, 0); (j_19359 = (j_19359 + 1.0))) {
{
Value s3_19360 = Value(0.0); double t2_19361 = 0.0;
double o_19362 = (j_19359 * num(w_19279));
{ double i_19363 = (-num(rad3_19353));
for (; less(Value(i_19363), w_19279, 0); (i_19363 = (i_19363 + 1.0))) {
{
if ((less(add(Value(i_19363), rad3_19353), w_19279, 0) && less(element(S44_19293, add(Value((o_19362 + i_19363)), rad3_19353)), Value(0.0), 1))) {
{
(void)(s3_19360 = ({ Value t30959 = s3_19360; add(t30959, element(Z7_19294, add(Value((o_19362 + i_19363)), rad3_19353))); }));
(t2_19361 = (t2_19361 + 1.0));
}
}
if (((((i_19363 - num(rad3_19353)) - 1.0) >= 0.0) && less(element(S44_19293, (((o_19362 + i_19363) - num(rad3_19353)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19360 = Value(({ Value t30960 = s3_19360; (num(t30960) - num(element(Z7_19294, (((o_19362 + i_19363) - num(rad3_19353)) - 1.0)))); })));
(t2_19361 = (t2_19361 - 1.0));
}
}
if ((i_19363 >= 0.0)) {
{
(void)({ double t30962 = (o_19362 + i_19363); ({ const Value t30961 = s3_19360; put(a2_19354, Value(t30962), t30961); t30961; }); });
(void)({ double t30964 = (o_19362 + i_19363); ({ const double t30963 = t2_19361; put(q2_19355, Value(t30964), Value(t30963)); t30963; }); });
}
}
}
} }
if ((Jmod(j_19359, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19279) * 0.5))});
}
}
} }
Value s2_19357 = ({ const Value t30965[] = {w_19279}; construct(global(NM(205), SITE(20136)), t30965, uint32_t(1)); }); Value t_19358 = ({ const Value t30966[] = {w_19279}; construct(global(NM(205), SITE(20137)), t30966, uint32_t(1)); });
{ double j_19364 = (-num(rad3_19353));
for (; less(Value(j_19364), h4_19280, 0); (j_19364 = (j_19364 + 1.0))) {
{
double add11_19365 = (num(add(Value(j_19364), rad3_19353)) * num(w_19279)); double off3_19366 = (((j_19364 - num(rad3_19353)) - 1.0) * num(w_19279)); double to2_19367 = (j_19364 * num(w_19279));
if (less(add(Value(j_19364), rad3_19353), h4_19280, 0)) {
{ double i_19368 = 0.0;
for (; less(Value(i_19368), w_19279, 0); (i_19368 = (i_19368 + 1.0))) {
{
(void)({ const Value t30969 = s2_19357; const Value t30970 = Value(i_19368); const Value t30971 = element(t30969, t30970); const Value t30972 = add(t30971, element(a2_19354, (add11_19365 + i_19368))); put(t30969, t30970, t30972); t30972; });
(void)({ const Value t30973 = t_19358; const Value t30974 = Value(i_19368); const Value t30975 = element(t30973, t30974); const Value t30976 = add(t30975, element(q2_19355, (add11_19365 + i_19368))); put(t30973, t30974, t30976); t30976; });
}
} }
}
if ((((j_19364 - num(rad3_19353)) - 1.0) >= 0.0)) {
{ double i_19369 = 0.0;
for (; less(Value(i_19369), w_19279, 0); (i_19369 = (i_19369 + 1.0))) {
{
(void)({ const Value t30978 = s2_19357; const Value t30979 = Value(i_19369); const Value t30980 = element(t30978, t30979); const double t30981 = (num(t30980) - num(element(a2_19354, (off3_19366 + i_19369)))); put(t30978, t30979, Value(t30981)); t30981; });
(void)({ const Value t30982 = t_19358; const Value t30983 = Value(i_19369); const Value t30984 = element(t30982, t30983); const double t30985 = (num(t30984) - num(element(q2_19355, (off3_19366 + i_19369)))); put(t30982, t30983, Value(t30985)); t30985; });
}
} }
}
if ((j_19364 >= 0.0)) {
{ double i_19370 = 0.0;
for (; less(Value(i_19370), w_19279, 0); (i_19370 = (i_19370 + 1.0))) {
(void)({ double t30989 = (to2_19367 + i_19370); ({ const double t30988 = (less(element(t_19358, i_19370), Value(0.5), 1) ? ({ Value t30987 = element(s2_19357, i_19370); (num(t30987) / num(element(t_19358, i_19370))); }) : 0.0); put(B14_19356, Value(t30989), Value(t30988)); t30988; }); });
} }
}
if ((Jmod(j_19364, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19279) * 0.4))});
}
}
} }
co_return B14_19356;
}
Value w1961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79790
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_20929 = c.fn->held_()[0]; const Value world_20934 = c.fn->held_()[1]; const Value open11_20972 = c.fn->held_()[2]; const Value wet7_20946 = c.fn->held_()[3];  Value v_21027 = c[0]; Value i_21028 = c[1]; 
return Value(({ Value t34101 = ({ const Value t34097[] = {Value((num(v_21027) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21028)))), (truthy(get(K2_20929, NM(207), SITE(21981))) ? Value((num(element(({ const Value t34098[] = {get(world_20934, NM(104), SITE(21978)), ({ const Value t34099 = world_20934; ({ const Value t34100[] = {get(element(open11_20972, 0.0), NM(60), SITE(21979))}; invoke(t34099, NM(690), SITE(21980), t34100, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34098, uint32_t(2)); }), i_21028)) * 0.8)) : v_21027), Value((truthy(get(get(element(open11_20972, 0.0), NM(648), SITE(21982)), NM(452), SITE(21983))) ? 0.8 : 0.25))}; call(G.mix__2538, undefined, t34097, uint32_t(3)); }); (num(t34101) * (1.0 - (0.4 * num(wet7_20946)))); }));
}
// function 80000
Value w2167(const Call& c) { (void)c;     Value q2_21262 = c[0]; 
return Value(less(get(q2_21262, NM(452), SITE(22192)), Value(0.3), 1));
}
// mine7 80027
bool f2182(Value q2_21289) { 
return (less(get(q2_21289, NM(58), SITE(22213)), Value(0.4), 1) && less(get(q2_21289, NM(763), SITE(22214)), Value(0.4), 0));
}
// function 80719
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21527 = c.fn->held_()[0];  Value r4_21769 = c[0]; Value t35410 = c[1]; if (t35410.undef()) t35410 = Value(0.0); Value from4_21770 = t35410; Value t35411 = c[2]; if (t35411.undef()) t35411 = Value((-4.0)); Value to2_21771 = t35411; Value t35412 = c[3]; if (t35412.undef()) t35412 = Value(0.8); Value soft9_21772 = t35412; 
return ({ const Value t35413[] = {get(L5_21527, NM(630), SITE(22545)), r4_21769, from4_21770, to2_21771, soft9_21772}; call(G.lampAt_2590, undefined, t35413, uint32_t(5)); });
}
// function 83607
Value w2361(const Call& c) { (void)c;   const Value world_22023 = c.fn->held_()[0]; const Value x12_23108 = c.fn->held_()[1]; const double yj_23111 = num(c.fn->held_()[2]); const double m3_23093 = num(c.fn->held_()[3]); Box* i_23097 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23086 = num(c.fn->held_()[5]); const Value z_23087 = c.fn->held_()[6]; const double X_23098 = num(c.fn->held_()[7]); const bool awake_23106 = truthy(c.fn->held_()[8]); const double on14_23105 = num(c.fn->held_()[9]); const Value r4_23099 = c.fn->held_()[10]; const double p_23100 = num(c.fn->held_()[11]);  Value K2_23118 = c[0]; 
return ({ const Value t38926 = get(world_22023, NM(104), SITE(24742)); ({ const Value t38927[] = {K2_23118, x12_23108, Value((yj_23111 + 1.5)), Value(m3_23093), made(SHAPE(466), {i_23097->v, Value(n3_23086), z_23087, Value(X_23098), Value((awake_23106 ? on14_23105 : 0.0)), Value(less(r4_23099, Value((p_23100 * 0.5)), 0))})}; invoke(t38926, NM(1537), SITE(24743), t38927, uint32_t(5)); }); });
}
// all6 84034
Value f2393(double most2_23357, Box* c2_22021, Value l_23353, Value draw5_23354) { 
(void)({ const Value t39569 = c2_22021->v; invoke(t39569, NM(119), SITE(25155), nullptr, uint32_t(0)); });
{ double i_23358 = 0.0;
for (; ({ double t39571 = i_23358; less(Value(t39571), lengthOf(l_23353, SITE(25156)), 0); }); (void)(i_23358 = (i_23358 + 5.0))) {
if (less(element(l_23353, (i_23358 + 3.0)), Value(most2_23357), 2)) {
(void)({ const Value t39572[] = {Value(i_23358)}; call(draw5_23354, undefined, t39572, uint32_t(1)); });
}
} }
return undefined;
}
// function 85284
Value w2672(const Call& c) { (void)c;   const Value RR__22261 = c.fn->held_()[0]; const Value st6_22024 = c.fn->held_()[1]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2148(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), RR__22261);
}
// ok2 90105
bool f2785(double X_25713, Value K2_25673) { 
return less(({ const Value t44860 = get(K2_25673, NM(500), SITE(28479)); ({ const Value t44861[] = {Value(X_25713), Value(function(w2786, "", 1, {}, 2))}; invoke(t44860, NM(267), SITE(28480), t44861, uint32_t(2)); }); }), Value(0.5), 1);
}
// Y 91260
Value w2817(const Call& c) { (void)c;   const Value P15_25867 = c.fn->held_()[0];  Value q2_25906 = c[0]; 
return ({ const Value t45379 = P15_25867; ({ const Value t45380[] = {add(q2_25906, Value(0.26))}; invoke(t45379, NM(560), SITE(28754), t45380, uint32_t(1)); }); });
}
// function 91667
Value w2837(const Call& c) { (void)c;   const Value c2_26056 = c.fn->held_()[0]; const Value x02_26051 = c.fn->held_()[1]; const Value SP_26053 = c.fn->held_()[2]; const Value Y_26054 = c.fn->held_()[3]; const Value K2_26048 = c.fn->held_()[4]; const Value css12_26057 = c.fn->held_()[5]; const Value L5_26058 = c.fn->held_()[6]; const Value z_26055 = c.fn->held_()[7]; const double wet__26059 = num(c.fn->held_()[8]);  Value a2_26062 = c[0]; Value b_26063 = c[1]; 
(void)({ const Value t45579 = c2_26056; invoke(t45579, NM(119), SITE(28885), nullptr, uint32_t(0)); });
{ Value i_26064 = a2_26062;
for (; less(i_26064, b_26063, 2); (i_26064 = Value((num(i_26064) + 1.0)))) {
(void)({ const Value t45581 = c2_26056; ({ const Value t45582[] = {add(x02_26051, Value((num(i_26064) * num(SP_26053)))), element(Y_26054, i_26064)}; invoke(t45581, NM(276), SITE(28886), t45582, uint32_t(2)); }); });
} }
(void)({ const Value t45583 = c2_26056; ({ const Value t45584[] = {add(x02_26051, Value((num(b_26063) * num(SP_26053)))), get(K2_26048, NM(591), SITE(28887))}; invoke(t45583, NM(276), SITE(28888), t45584, uint32_t(2)); }); });
(void)({ const Value t45585 = c2_26056; ({ const Value t45586[] = {add(x02_26051, Value((num(a2_26062) * num(SP_26053)))), get(K2_26048, NM(591), SITE(28889))}; invoke(t45585, NM(276), SITE(28890), t45586, uint32_t(2)); }); });
(void)({ const Value t45587 = c2_26056; invoke(t45587, NM(277), SITE(28891), nullptr, uint32_t(0)); });
(void)({ const Value t45591 = ({ const Value t45588[] = {({ const Value t45589 = K2_26048; ({ const Value t45590[] = {get(L5_26058, NM(579), SITE(28892)), get(L5_26058, NM(13), SITE(28893)), Value((less(z_26055, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45589, NM(556), SITE(28894), t45590, uint32_t(3)); }); }), Value((0.55 * wet__26059))}; call(css12_26057, undefined, t45588, uint32_t(2)); }); set(c2_26056, NM(27), t45591, SITE(28895)); t45591; });
(void)({ const Value t45592 = c2_26056; invoke(t45592, NM(204), SITE(28896), nullptr, uint32_t(0)); });
return undefined;
}
// function 94844
Value w2928(const Call& c) { (void)c;   const Value x_26719 = c.fn->held_()[0]; const double d_26721 = num(c.fn->held_()[1]); const double y_26720 = num(c.fn->held_()[2]);  const Value t46952 = listOf(c[0]); Value a2_26726 = element(t46952, 0.0); Value b_26727 = element(t46952, 1.0); 
return listed({add(x_26719, Value((num(a2_26726) * d_26721))), add(Value(y_26720), b_26727)});
}
// fire2 97759
Value f2979(Value K2_27012, Value P15_27013, double x_27014, double k_27015) { Globals& G = *now_; if (missing(k_27015)) k_27015 = 1.0; 
const Value t47631 = K2_27012; needObject(t47631); Value c2_27016 = get(t47631, NM(186), SITE(30082)); Value L5_27017 = get(t47631, NM(207), SITE(30083)); Value time_27018 = get(t47631, NM(502), SITE(30084)); double t_27019 = ((num(time_27018) * 7.0) + (x_27014 * 3.0));
{
double a2_27020 = ((0.14 + (0.3 * num(get(L5_27017, NM(65), SITE(30085))))) * (0.85 + (0.15 * std::sin(t_27019))));
(void)({ const Value t47632 = c2_27016; invoke(t47632, NM(35), SITE(30086), nullptr, uint32_t(0)); });
(void)({ const Value t47633 = c2_27016; ({ const Value t47634[] = {({ const Value t47635 = P15_27013; ({ const Value t47636[] = {Value(x_27014)}; invoke(t47635, NM(477), SITE(30087), t47636, uint32_t(1)); }); }), ({ const Value t47637 = P15_27013; ({ const Value t47638[] = {Value(0.05)}; invoke(t47637, NM(560), SITE(30088), t47638, uint32_t(1)); }); })}; invoke(t47633, NM(187), SITE(30089), t47634, uint32_t(2)); }); });
(void)({ const Value t47639 = c2_27016; ({ const Value t47640[] = {Value(1.0), Value(0.13)}; invoke(t47639, NM(188), SITE(30090), t47640, uint32_t(2)); }); });
(void)({ const Value t47641[] = {K2_27012, Value(0.0), Value(0.0), Value(((5.5 * k_27015) * num(get(P15_27013, NM(302), SITE(30091))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27020)}; call(G.glow2_2826, undefined, t47641, uint32_t(6)); });
(void)({ const Value t47642 = c2_27016; invoke(t47642, NM(40), SITE(30092), nullptr, uint32_t(0)); });
(void)({ const Value t47643[] = {K2_27012, ({ const Value t47644 = P15_27013; ({ const Value t47645[] = {Value(x_27014)}; invoke(t47644, NM(477), SITE(30093), t47645, uint32_t(1)); }); }), ({ const Value t47646 = P15_27013; ({ const Value t47647[] = {Value((0.9 * k_27015))}; invoke(t47646, NM(560), SITE(30094), t47647, uint32_t(1)); }); }), Value(((1.5 * k_27015) * num(get(P15_27013, NM(302), SITE(30095))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27020 * 0.8))}; call(G.glow2_2826, undefined, t47643, uint32_t(6)); });
}
(void)({ const Value t47648 = P15_27013; ({ const Value t47649[] = {listed({listed({listed({Value((x_27014 - (0.5 * k_27015))), Value(0.02)}), listed({Value((x_27014 + (0.4 * k_27015))), Value(0.2)})}), listed({listed({Value((x_27014 + (0.5 * k_27015))), Value(0.02)}), listed({Value((x_27014 - (0.35 * k_27015))), Value(0.2)})})}), ({ const Value t47650 = K2_27012; ({ const Value t47651[] = {({ const Value t47652 = K2_27012; ({ const Value t47653[] = {({ const Value t47654 = get(K2_27012, NM(207), SITE(30096)); ({ const Value t47655[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47654, NM(193), SITE(30097), t47655, uint32_t(1)); }); }), get(get(K2_27012, NM(207), SITE(30098)), NM(104), SITE(30099)), Value(0.2)}; invoke(t47652, NM(556), SITE(30100), t47653, uint32_t(3)); }); })}; invoke(t47650, NM(555), SITE(30101), t47651, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27013, NM(302), SITE(30102))))))}; invoke(t47648, NM(210), SITE(30103), t47649, uint32_t(3)); }); });
for (Walk t47656(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47656.next();) { const Value t47657 = listOf(t47656.now()); Value a2_27021 = element(t47657, 0.0); Value h4_27022 = element(t47657, 1.0); Value w_27023 = element(t47657, 2.0); Value col_27024 = element(t47657, 3.0);
{
double H7_27025 = ({ double t47658 = (num(h4_27022) * k_27015); (t47658 * (0.8 + (0.25 * std::sin((t_27019 + (num(a2_27021) * 30.0)))))); }); double W9_27026 = (num(w_27023) * k_27015);
(void)({ const Value t47659 = P15_27013; ({ const Value t47660[] = {listed({listed({Value((num(add(Value(x_27014), a2_27021)) - W9_27026)), Value(0.1)}), listed({Value((num(add(Value(x_27014), a2_27021)) - (W9_27026 * 0.7))), Value((H7_27025 * 0.5))}), listed({({ Value t47661 = add(Value(x_27014), a2_27021); add(t47661, Value((0.05 * std::sin(((t_27019 * 1.3) + (num(a2_27021) * 9.0)))))); }), Value((H7_27025 + 0.1))}), listed({add(add(Value(x_27014), a2_27021), Value((W9_27026 * 0.8))), Value((H7_27025 * 0.45))}), listed({add(add(Value(x_27014), a2_27021), Value(W9_27026)), Value(0.1)})}), ({ const Value t47662 = K2_27012; ({ const Value t47663[] = {col_27024, Value(0.9)}; invoke(t47662, NM(555), SITE(30104), t47663, uint32_t(2)); }); }), Value(false)}; invoke(t47659, NM(562), SITE(30105), t47660, uint32_t(3)); }); });
}
}
if (less(get(L5_27017, NM(65), SITE(30106)), Value(0.01), 1)) {
{ double j_27027 = 0.0;
for (; (j_27027 < 5.0); (j_27027 = (j_27027 + 1.0))) {
{
Value u_27028 = f417(time_27018, 0.5, j_27027, Value(5.0), undefined);
(void)({ const Value t47668 = ({ const Value t47665 = K2_27012; ({ const Value t47666[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47667 = ((1.0 - num(u_27028)) * 0.8); (t47667 * num(get(L5_27017, NM(65), SITE(30107)))); }))}; invoke(t47665, NM(555), SITE(30108), t47666, uint32_t(2)); }); }); set(c2_27016, NM(27), t47668, SITE(30109)); t47668; });
(void)({ const Value t47669 = c2_27016; ({ const Value t47670[] = {({ const Value t47671 = P15_27013; ({ const Value t47672[] = {Value((x_27014 + (0.3 * std::sin(({ double t47673 = (j_27027 * 5.0); (t47673 + (num(u_27028) * 4.0)); })))))}; invoke(t47671, NM(477), SITE(30110), t47672, uint32_t(1)); }); }), ({ const Value t47674 = P15_27013; ({ const Value t47675[] = {Value((0.5 + ((num(u_27028) * 2.4) * k_27015)))}; invoke(t47674, NM(560), SITE(30111), t47675, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47669, NM(46), SITE(30112), t47670, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// jag 99520
double f3022(double q2_27352, Value K2_27295, Value n3_27296, Value i0_27298) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48456[] = {get(get(K2_27295, NM(500), SITE(30570)), NM(492), SITE(30571)), add(Value(1810.0), n3_27296), add(i0_27298, Value(q2_27352))}; call(G.hash_268, undefined, t48456, uint32_t(3)); }))));
}
// function 100966
Value w3083(const Call& c) { (void)c;   const Value c2_27731 = c.fn->held_()[0];   
return ({ const Value t49234 = c2_27731; invoke(t49234, NM(204), SITE(31081), nullptr, uint32_t(0)); });
}
// function 101127
Value w3098(const Call& c) { (void)c;     Value o_27931 = c[0]; 
return ({ const Value t49612 = get(o_27931, NM(1680), SITE(31284)); truthy(t49612) ? t49612 : Value(0.0); });
}
// oldbridge 109476
Value f3268(Value K2_29511) { Globals& G = *now_; 
const Value t52958 = K2_29511; needObject(t52958); Value c2_29512 = get(t52958, NM(186), SITE(33117)); Value css12_29513 = get(t52958, NM(555), SITE(33118)); Value mixc18_29514 = get(t52958, NM(556), SITE(33119)); Value L5_29515 = get(t52958, NM(207), SITE(33120)); Value PX_29516 = get(t52958, NM(592), SITE(33121)); Value PY_29517 = get(t52958, NM(593), SITE(33122)); Value f3_29518 = get(t52958, NM(116), SITE(33123)); Value dz_29519 = get(t52958, NM(587), SITE(33124)); Value box11_29520 = get(t52958, NM(476), SITE(33125)); Value right2_29521 = get(t52958, NM(595), SITE(33126)); double z_29522 = 104.0; double m3_29523 = (num(f3_29518) / num(add(Value(z_29522), dz_29519))); double deck4_29524 = 4.6; double G22_29525 = 13.0; Value near__29526 = ({ const Value t52959 = get(K2_29511, NM(450), SITE(33127)); ({ const Value t52960[] = {Value(function(w3269, "", 1, {}, 2))}; invoke(t52959, NM(70), SITE(33128), t52960, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29526, SITE(33129)))) {
return undefined;
}
for (Walk t52961(near__29526); t52961.next();) { Value b_29528 = t52961.now();
{
double a0_29529 = ({ Value t52965 = add(get(b_29528, NM(103), SITE(33130)), Value(40.0)); Jmax(num(t52965), (num(({ Value t52964 = get(K2_29511, NM(103), SITE(33131)); add(t52964, Value((({ Value t52963 = get(box11_29520, NM(7), SITE(33132)); (num(t52963) - num(({ const Value t52962[] = {get(K2_29511, NM(103), SITE(33133)), Value(z_29522)}; call(PX_29516, undefined, t52962, uint32_t(2)); }))); }) / m3_29523))); })) - 20.0)); }); double b0_29530 = ({ double t52968 = (num(get(b_29528, NM(101), SITE(33134))) - 40.0); Jmin(t52968, num(add(({ Value t52967 = get(K2_29511, NM(103), SITE(33135)); add(t52967, Value(((num(right2_29521) - num(({ const Value t52966[] = {get(K2_29511, NM(103), SITE(33136)), Value(z_29522)}; call(PX_29516, undefined, t52966, uint32_t(2)); }))) / m3_29523))); }), Value(20.0)))); });
if ((b0_29530 <= a0_29529)) {
continue;
}
Value gone2_29531 = ({ Value t52971 = get(b_29528, NM(103), SITE(33137)); add(t52971, Value(({ Value t52970 = get(b_29528, NM(85), SITE(33138)); (num(t52970) * (0.38 + (0.24 * num(({ const Value t52969[] = {Value(double(i32(num(get(b_29528, NM(103), SITE(33139)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t52969, uint32_t(2)); }))))); }))); }); Value col_29533 = ({ const Value t52972 = K2_29511; ({ const Value t52973[] = {Value(z_29522), ({ const Value t52974 = L5_29515; ({ const Value t52975[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t52974, NM(193), SITE(33140), t52975, uint32_t(1)); }); })}; invoke(t52972, NM(372), SITE(33141), t52973, uint32_t(2)); }); }); Value y_29534 = ({ const Value t52976[] = {Value(deck4_29524), Value(z_29522)}; call(PY_29517, undefined, t52976, uint32_t(2)); }); Value y02_29535 = ({ const Value t52977[] = {Value(0.0), Value(z_29522)}; call(PY_29517, undefined, t52977, uint32_t(2)); });
(void)({ const Value t52978 = c2_29512; invoke(t52978, NM(119), SITE(33142), nullptr, uint32_t(0)); });
{ double i_29537 = std::floor((a0_29529 / G22_29525));
for (; (i_29537 <= (b0_29530 / G22_29525)); (i_29537 = (i_29537 + 1.0))) {
{
double X_29538 = (i_29537 * G22_29525);
if ((less(Value(X_29538), add(get(b_29528, NM(103), SITE(33143)), Value(40.0)), 0) || (X_29538 > (num(get(b_29528, NM(101), SITE(33144))) - 40.0)))) {
continue;
}
Value x_29539 = ({ const Value t52980[] = {Value(X_29538), Value(z_29522)}; call(PX_29516, undefined, t52980, uint32_t(2)); }); double w_29540 = (1.5 * m3_29523);
if (!f3270(X_29538, gone2_29531, G22_29525)) {
(void)({ const Value t52981 = c2_29512; ({ const Value t52982[] = {Value((num(x_29539) - (w_29540 / 2.0))), add(y_29534, Value((0.9 * m3_29523))), Value(w_29540), Value(((num(y02_29535) - num(y_29534)) - (0.9 * m3_29523)))}; invoke(t52981, NM(120), SITE(33145), t52982, uint32_t(4)); }); });
} else {
(void)({ const Value t52983 = c2_29512; ({ const Value t52984[] = {Value((num(x_29539) - (w_29540 / 2.0))), add(y_29534, Value((2.6 * m3_29523))), Value(w_29540), Value(((num(y02_29535) - num(y_29534)) - (2.6 * m3_29523)))}; invoke(t52983, NM(120), SITE(33146), t52984, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t52987 = ({ const Value t52985[] = {({ const Value t52986[] = {col_29533, G.BLACK15_3412, Value(0.22)}; call(mixc18_29514, undefined, t52986, uint32_t(3)); })}; call(css12_29513, undefined, t52985, uint32_t(1)); }); set(c2_29512, NM(27), t52987, SITE(33147)); t52987; });
(void)({ const Value t52988 = c2_29512; invoke(t52988, NM(204), SITE(33148), nullptr, uint32_t(0)); });
(void)({ const Value t52990 = ({ const Value t52989[] = {get(K2_29511, NM(49), SITE(33149)), Value(0.5)}; call(css12_29513, undefined, t52989, uint32_t(2)); }); set(c2_29512, NM(289), t52990, SITE(33150)); t52990; });
(void)({ const double t52991 = 0.8; set(c2_29512, NM(290), Value(t52991), SITE(33151)); t52991; });
(void)({ const Value t52992 = c2_29512; invoke(t52992, NM(291), SITE(33152), nullptr, uint32_t(0)); });
(void)({ const Value t52993 = c2_29512; invoke(t52993, NM(119), SITE(33153), nullptr, uint32_t(0)); });
for (Walk t52994(listed({listed({Value(a0_29529), Value(Jmin(b0_29530, (num(gone2_29531) - (G22_29525 * 1.5))))}), listed({Value(Jmax(a0_29529, num(add(gone2_29531, Value((G22_29525 * 1.5)))))), Value(b0_29530)})})); t52994.next();) { const Value t52995 = listOf(t52994.now()); Value p_29541 = element(t52995, 0.0); Value q2_29542 = element(t52995, 1.0);
if (less(q2_29542, p_29541, 1)) {
(void)({ const Value t52996 = c2_29512; ({ const Value t52997[] = {({ const Value t52998[] = {p_29541, Value(z_29522)}; call(PX_29516, undefined, t52998, uint32_t(2)); }), y_29534, Value(((num(q2_29542) - num(p_29541)) * m3_29523)), Value((1.0 * m3_29523))}; invoke(t52996, NM(120), SITE(33154), t52997, uint32_t(4)); }); });
}
}
(void)({ const Value t53000 = ({ const Value t52999[] = {col_29533}; call(css12_29513, undefined, t52999, uint32_t(1)); }); set(c2_29512, NM(27), t53000, SITE(33155)); t53000; });
(void)({ const Value t53001 = c2_29512; invoke(t53001, NM(204), SITE(33156), nullptr, uint32_t(0)); });
(void)({ const Value t53002 = c2_29512; invoke(t53002, NM(291), SITE(33157), nullptr, uint32_t(0)); });
(void)({ const Value t53003 = c2_29512; invoke(t53003, NM(119), SITE(33158), nullptr, uint32_t(0)); });
{ double i_29543 = std::floor((a0_29529 / 6.5));
for (; (i_29543 <= (b0_29530 / 6.5)); (i_29543 = (i_29543 + 1.0))) {
{
double X_29544 = (i_29543 * 6.5);
if ((((f3270(X_29544, gone2_29531, G22_29525) || f3270((X_29544 + 6.5), gone2_29531, G22_29525)) || less(Value(X_29544), add(get(b_29528, NM(103), SITE(33159)), Value(40.0)), 0)) || (X_29544 > (num(get(b_29528, NM(101), SITE(33160))) - 46.0)))) {
continue;
}
Value x_29545 = ({ const Value t53005[] = {Value(X_29544), Value(z_29522)}; call(PX_29516, undefined, t53005, uint32_t(2)); }); Value x2_29546 = ({ const Value t53006[] = {Value((X_29544 + 6.5)), Value(z_29522)}; call(PX_29516, undefined, t53006, uint32_t(2)); });
(void)({ const Value t53007 = c2_29512; ({ const Value t53008[] = {x_29545, y_29534}; invoke(t53007, NM(326), SITE(33161), t53008, uint32_t(2)); }); });
(void)({ const Value t53009 = c2_29512; ({ const Value t53010[] = {x_29545, Value((num(y_29534) - (1.1 * m3_29523)))}; invoke(t53009, NM(276), SITE(33162), t53010, uint32_t(2)); }); });
(void)({ const Value t53011 = c2_29512; ({ const Value t53012[] = {x_29545, Value((num(y_29534) - (1.0 * m3_29523)))}; invoke(t53011, NM(326), SITE(33163), t53012, uint32_t(2)); }); });
(void)({ const Value t53013 = c2_29512; ({ const Value t53014[] = {x2_29546, Value((num(y_29534) - (1.0 * m3_29523)))}; invoke(t53013, NM(276), SITE(33164), t53014, uint32_t(2)); }); });
(void)({ const Value t53015 = c2_29512; ({ const Value t53016[] = {x_29545, Value((num(y_29534) - (0.55 * m3_29523)))}; invoke(t53015, NM(326), SITE(33165), t53016, uint32_t(2)); }); });
(void)({ const Value t53017 = c2_29512; ({ const Value t53018[] = {x2_29546, Value((num(y_29534) - (0.55 * m3_29523)))}; invoke(t53017, NM(276), SITE(33166), t53018, uint32_t(2)); }); });
}
} }
(void)({ const Value t53023 = ({ const Value t53019[] = {({ const Value t53020[] = {({ const Value t53021 = L5_29515; ({ const Value t53022[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53021, NM(193), SITE(33167), t53022, uint32_t(1)); }); }), get(L5_29515, NM(49), SITE(33168)), Value(0.3)}; call(mixc18_29514, undefined, t53020, uint32_t(3)); }), Value(0.75)}; call(css12_29513, undefined, t53019, uint32_t(2)); }); set(c2_29512, NM(289), t53023, SITE(33169)); t53023; });
(void)({ const double t53024 = 0.9; set(c2_29512, NM(290), Value(t53024), SITE(33170)); t53024; });
(void)({ const Value t53025 = c2_29512; invoke(t53025, NM(291), SITE(33171), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 117811
Value f3536(double n3_31547, Value Q6_31527, double z_31540, Box* i_31543) { Globals& G = *now_; 
return ({ const Value t57682[] = {get(Q6_31527, NM(492), SITE(35924)), Value((7120.0 + n3_31547)), Value(z_31540), i_31543->v}; call(G.hash_268, undefined, t57682, uint32_t(4)); });
}
// overDome 118308
Value f3581(Value K2_31907, Value n3_31908, Value z_31909, Value z2_31910) { Globals& G = *now_; 
Value list5_31911 = ({ const Value t58582[] = {get(K2_31907, NM(500), SITE(36496)), Value((num(get(K2_31907, NM(103), SITE(36497))) - 3200.0)), add(get(K2_31907, NM(103), SITE(36498)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58582, uint32_t(3)); });
if (!truthy(lengthOf(list5_31911, SITE(36499)))) {
return undefined;
}
const Value t58583 = K2_31907; needObject(t58583); Value L5_31912 = get(t58583, NM(207), SITE(36500)); Value P15_31913 = Value(function(w3582, "P15", 1, {K2_31907, L5_31912}, 2));
for (Walk t58584(list5_31911); t58584.next();) { Value d_31915 = t58584.now();
{
Value Q6_31916 = ({ const Value t58585[] = {get(K2_31907, NM(500), SITE(36501)), d_31915}; call(G.domePlace_3689, undefined, t58585, uint32_t(2)); }); const Value t58588 = listOf(({ const Value t58586[] = {K2_31907, Value(Jmin(num(z_31909), num(({ Value t58587 = get(d_31915, NM(1745), SITE(36502)); add(t58587, get(d_31915, NM(329), SITE(36503))); })))), Value(0.0)}; call(G.span3_3681, undefined, t58586, uint32_t(3)); })); Value x02_31917 = element(t58588, 0.0); Value x12_31918 = element(t58588, 1.0);
if ((({ Value t58590 = ({ Value t58589 = get(d_31915, NM(331), SITE(36504)); add(t58589, get(d_31915, NM(329), SITE(36505))); }); less(t58590, Value((num(x02_31917) - 200.0)), 0); }) || ({ double t58592 = ({ Value t58591 = get(d_31915, NM(331), SITE(36506)); (num(t58591) - num(get(d_31915, NM(329), SITE(36507)))); }); less(Value(t58592), add(x12_31918, Value(200.0)), 1); }))) {
continue;
}
Value far8_31919 = ({ Value t58593 = get(d_31915, NM(1745), SITE(36508)); add(t58593, get(d_31915, NM(329), SITE(36509))); });
if ((less(z_31909, far8_31919, 1) && less(z2_31910, far8_31919, 2))) {
(void)f3571(K2_31907, Q6_31916, TX(272));
}
(void)f3580(K2_31907, Q6_31916, far8_31919, z_31909, z2_31910, P15_31913);
}
}
return undefined;
}
// function 118788
Value w3634(const Call& c) { (void)c;   const Value c2_32204 = c.fn->held_()[0];  Value p_32253 = c[0]; Value i_32254 = c[1]; 
return ({ const Value t59202 = c2_32204; const Value t59203 = element(t59202, (truthy(i_32254) ? TX(257) : TX(258))); ({ const Value t59204[] = {element(p_32253, 0.0), element(p_32253, 1.0)}; call(t59203, t59202, t59204, uint32_t(2)); }); });
}
// function 120342
Value w3683(const Call& c) { (void)c;   const Value a2_32652 = c.fn->held_()[0]; const Value b_32653 = c.fn->held_()[1]; const double H7_32657 = num(c.fn->held_()[2]);  Value u_32660 = c[0]; 
return listed({listed({add(a2_32652, Value(((num(b_32653) - num(a2_32652)) * num(u_32660)))), Value(0.3)}), listed({add(a2_32652, Value(((num(b_32653) - num(a2_32652)) * num(u_32660)))), Value((H7_32657 - 0.12))})});
}
// street5 122651
Value f3787(Value K2_33479, double Z7_33480, double G22_33481, Value looks_33482, Value draw5_33483, Value o_33484) { Globals& G = *now_; if (missing(o_33484)) o_33484 = Value(object()); 
const Value t61812 = K2_33479; needObject(t61812); Value world_33485 = get(t61812, NM(500), SITE(38485)); Value box11_33486 = get(t61812, NM(476), SITE(38486)); Value right2_33487 = get(t61812, NM(595), SITE(38487)); Value PX_33488 = get(t61812, NM(592), SITE(38488)); Value PY_33489 = get(t61812, NM(593), SITE(38489)); Value f3_33490 = get(t61812, NM(116), SITE(38490)); Value dz_33491 = get(t61812, NM(587), SITE(38491)); Value s2_33492 = get(t61812, NM(103), SITE(38492)); Value around2_33493 = get(t61812, NM(450), SITE(38493)); Value clearOf_33494 = get(t61812, NM(598), SITE(38494)); Value c2_33495 = get(t61812, NM(186), SITE(38495)); double m3_33496 = (num(f3_33490) / num(add(Value(Z7_33480), dz_33491))); double a2_33497 = (std::floor(((num(s2_33492) - ((({ Value t61814 = ({ const Value t61813[] = {s2_33492, Value(Z7_33480)}; call(PX_33488, undefined, t61813, uint32_t(2)); }); (num(t61814) - num(get(box11_33486, NM(7), SITE(38496)))); }) + 30.0) / m3_33496)) / G22_33481)) - 1.0); double b_33498 = std::ceil((num(add(s2_33492, Value((((num(right2_33487) - num(({ const Value t61815[] = {s2_33492, Value(Z7_33480)}; call(PX_33488, undefined, t61815, uint32_t(2)); }))) + 30.0) / m3_33496)))) / G22_33481)); Value ink2_33499 = ({ const Value t61816 = K2_33479; ({ const Value t61817[] = {get(K2_33479, NM(49), SITE(38497)), Value(0.5)}; invoke(t61816, NM(555), SITE(38498), t61817, uint32_t(2)); }); }); Value B14_33500 = get(get(get(K2_33479, NM(500), SITE(38499)), NM(104), SITE(38500)), NM(1183), SITE(38501)); Value sights9_33501 = ({ const Value t61818 = around2_33493; ({ const Value t61819[] = {Value(function(w3788, "", 1, {}, 2))}; invoke(t61818, NM(70), SITE(38502), t61819, uint32_t(1)); }); });
(void)({ const double t61820 = 0.8; set(c2_33495, NM(290), Value(t61820), SITE(38503)); t61820; });
for (Walk t61821(({ const Value t61824 = ({ const Value t61822 = global(NM(122), SITE(38504)); ({ const Value t61823[] = {made(SHAPE(6), {Value(((b_33498 - a2_33497) + 1.0))}), Value(function(w3789, "", 2, {Value(a2_33497)}, 2))}; invoke(t61822, NM(123), SITE(38505), t61823, uint32_t(2)); }); }); ({ const Value t61825[] = {Value(function(w3790, "", 2, {Value(G22_33481), s2_33492}, 2))}; invoke(t61824, NM(78), SITE(38506), t61825, uint32_t(1)); }); })); t61821.next();) { Value i_33507 = t61821.now();
{
double X_33508 = (num(i_33507) * G22_33481); double mid6_33509 = (X_33508 + (G22_33481 / 2.0)); Value l_33510 = ({ const Value t61826[] = {K2_33479, Value(mid6_33509)}; call(G.lookAt2_3961, undefined, t61826, uint32_t(2)); });
if (truthy(({ const Value t61839 = ({ const bool t61833 = ((!truthy(l_33510) || !truthy(({ const Value t61827 = looks_33482; ({ const Value t61828[] = {get(l_33510, NM(256), SITE(38507))}; invoke(t61827, NM(443), SITE(38508), t61828, uint32_t(1)); }); }))) || !truthy(({ const Value t61829[] = {Value(mid6_33509), Value(((G22_33481 / 2.0) + 9.0))}; call(clearOf_33494, undefined, t61829, uint32_t(2)); }))); t61833 ? Value(t61833) : ({ const bool t61832 = !truthy(get(o_33484, NM(292), SITE(38509))); !t61832 ? Value(t61832) : ({ const Value t61830 = sights9_33501; ({ const Value t61831[] = {Value(function(w3791, "", 1, {Value(mid6_33509), B14_33500, Value(G22_33481)}, 2))}; invoke(t61830, NM(73), SITE(38510), t61831, uint32_t(1)); }); }); }); }); truthy(t61839) ? t61839 : ({ Value t61835; t61835 = ({ const Value t61836 = o_33484; const Value t61837 = get(t61836, NM(1757), SITE(38511)); if (t61837.none()) goto L61834; ({ const Value t61838[] = {Value(mid6_33509), l_33510}; call(t61837, t61836, t61838, uint32_t(2)); }); }); L61834: t61835; }); }))) {
continue;
}
Value H7_33511 = ((Z7_33480 < 52.0) ? ({ const Value t61840 = world_33485; ({ const Value t61841[] = {Value(mid6_33509)}; invoke(t61840, NM(42), SITE(38512), t61841, uint32_t(1)); }); }) : Value(({ Value t61846 = ({ const Value t61842 = world_33485; ({ const Value t61843[] = {Value(mid6_33509)}; invoke(t61842, NM(42), SITE(38513), t61843, uint32_t(1)); }); }); Jmin(num(t61846), num(add(({ const Value t61844 = get(K2_33479, NM(104), SITE(38514)); ({ const Value t61845[] = {Value(mid6_33509), Value(Z7_33480)}; invoke(t61844, NM(81), SITE(38515), t61845, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t61847[] = {K2_33479, ({ const Value t61848[] = {K2_33479, ({ const Value t61849[] = {Value(X_33508), Value(Z7_33480)}; call(PX_33488, undefined, t61849, uint32_t(2)); }), add(({ const Value t61850[] = {H7_33511, Value(Z7_33480)}; call(PY_33489, undefined, t61850, uint32_t(2)); }), Value(1.0)), Value(m3_33496), ink2_33499}; call(G.pen6_3895, undefined, t61848, uint32_t(5)); }), Value(function(w3792, "", 1, {world_33485, Value(Z7_33480), i_33507}, 2)), i_33507, Value(G22_33481), Value(X_33508), l_33510}; call(draw5_33483, undefined, t61847, uint32_t(7)); });
}
}
return undefined;
}
// leg3 122919
Value f3811(double a2_33670, double b_33671, Value col_33672, double q2_33673, double lw_33666, Value P15_33661) { if (missing(q2_33673)) q2_33673 = lw_33666; 
Value l_33674 = listed({Value(array()), Value(array())});
{ double h4_33675 = a2_33670;
for (; (h4_33675 <= b_33671); (void)(h4_33675 = (h4_33675 + ((b_33671 - a2_33670) / 8.0)))) {
{
(void)({ const Value t62195 = element(l_33674, 0.0); ({ const Value t62196[] = {listed({Value((-num(f3810(h4_33675)))), Value(h4_33675)})}; invoke(t62195, NM(2), SITE(38759), t62196, uint32_t(1)); }); });
(void)({ const Value t62197 = element(l_33674, 1.0); ({ const Value t62198[] = {listed({f3810(h4_33675), Value(h4_33675)})}; invoke(t62197, NM(2), SITE(38760), t62198, uint32_t(1)); }); });
}
} }
(void)({ const Value t62199 = P15_33661; ({ const Value t62200[] = {l_33674, col_33672, Value(q2_33673)}; invoke(t62199, NM(210), SITE(38761), t62200, uint32_t(3)); }); });
return undefined;
}
// function 123380
Value w3857(const Call& c) { (void)c;     Value v_33984 = c[0]; 
return Value((num(v_33984) * 0.86));
}
// behindCity 123802
Value f3904(Value K2_34333, Value flat12_34334) { Globals& G = *now_; if (missing(flat12_34334)) flat12_34334 = Value(false); 
Value l_34335 = ({ const Value t63926 = listed({Value((num(get(K2_34333, NM(498), SITE(39539))) - 40.0)), get(K2_34333, NM(103), SITE(39540)), add(get(K2_34333, NM(499), SITE(39541)), Value(40.0))}); ({ const Value t63927[] = {Value(function(w3905, "", 1, {K2_34333}, 2))}; invoke(t63926, NM(16), SITE(39542), t63927, uint32_t(1)); }); }); Value has10_34336 = Value(function(w3906, "has10", 0, {l_34335}, 2));
if (truthy(({ const Value t63928[] = {TX(2108)}; call(has10_34336, undefined, t63928, uint32_t(1)); }))) {
(void)({ double t63929 = G.FZ_3957; Value t63930 = listed({TX(2108)}); f3787(K2_34333, t63929, 15.0, t63930, get(G.cellOf_3987, NM(821), SITE(39543)), undefined); });
}
if (truthy(({ const Value t63931[] = {TX(773)}; call(has10_34336, undefined, t63931, uint32_t(1)); }))) {
{
(void)({ double t63932 = G.FZ_3957; Value t63933 = listed({TX(773)}); f3787(K2_34333, t63932, 38.0, t63933, G.plazaCell_7915, made(SHAPE(625), {Value(function(w3908, "skip", 2, {}, 2))})); });
if (truthy(flat12_34334)) {
return undefined;
}
(void)f3912(K2_34333);
(void)f3865(K2_34333, Value(function(w3909, "", 1, {K2_34333}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t63934[] = {TX(2393)}; call(has10_34336, undefined, t63934, uint32_t(1)); }))) {
(void)({ double t63935 = G.FZ_3957; Value t63936 = listed({TX(2393)}); f3787(K2_34333, t63935, 14.0, t63936, get(G.cellOf_3987, NM(1766), SITE(39544)), undefined); });
}
if (truthy(({ const Value t63937[] = {TX(2394)}; call(has10_34336, undefined, t63937, uint32_t(1)); }))) {
(void)({ double t63938 = G.FZ_3957; Value t63939 = listed({TX(2394)}); f3787(K2_34333, t63938, 12.0, t63939, get(G.cellOf_3987, NM(1767), SITE(39545)), undefined); });
}
if (truthy(({ const Value t63940[] = {TX(2103)}; call(has10_34336, undefined, t63940, uint32_t(1)); }))) {
(void)({ double t63941 = G.FZ_3957; Value t63942 = listed({TX(2103)}); f3787(K2_34333, t63941, 15.0, t63942, get(G.cellOf_3987, NM(1768), SITE(39546)), undefined); });
}
if (truthy(flat12_34334)) {
return undefined;
}
if (truthy(({ const Value t63943[] = {TX(2392)}; call(has10_34336, undefined, t63943, uint32_t(1)); }))) {
(void)f3879(K2_34333, undefined);
}
if (truthy(({ const Value t63944[] = {TX(2394), TX(2103), TX(2393)}; call(has10_34336, undefined, t63944, uint32_t(3)); }))) {
(void)f3889(K2_34333);
}
return undefined;
}
// function 124391
Value w3952(const Call& c) { (void)c;     Value y_34641 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34641) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34641) * 0.5) + 0.2))})});
}
// r4 124833
Value f3987(double n3_34975, Value s2_34968) { Globals& G = *now_; 
return ({ const Value t65928[] = {s2_34968, Value(n3_34975), Value(85.0)}; call(G.hash_268, undefined, t65928, uint32_t(3)); });
}
// r4 129140
Value f4044(Value n3_35470, Value e_35471, Value seed2_35456) { Globals& G = *now_; if (missing(e_35471)) e_35471 = Value(0.0); 
return ({ const Value t66847[] = {seed2_35456, n3_35470, e_35471}; call(G.hash_268, undefined, t66847, uint32_t(3)); });
}
// Q6 129368
Value f4076(Value a2_35721, Value b_35722, Value c2_35723, Value d_35724, Value col_35725, Value L5_35704) { Globals& G = *now_; 
return ({ const Value t67234 = L5_35704; ({ const Value t67235[] = {a2_35721, b_35722, c2_35723, d_35724, col_35725, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67234, NM(1749), SITE(41213), t67235, uint32_t(10)); }); });
}
// rail4 129385
Value f4080(double k_35748, double y02_35749, double y12_35750, Value col_35751, Value L5_35704, Value R6_35714, Value p_35734, Value q2_35735, Value side8_35742, Value at__35706) { 
return ({ const Value t67243 = L5_35704; ({ const Value t67244[] = {f4075(p_35734, ({ const Value t67245 = f4078(k_35748, side8_35742); ({ const Value t67246[] = {p_35734}; call(t67245, undefined, t67246, uint32_t(1)); }); }), Value(y02_35749), at__35706), f4075(q2_35735, ({ const Value t67247 = f4078(k_35748, side8_35742); ({ const Value t67248[] = {q2_35735}; call(t67247, undefined, t67248, uint32_t(1)); }); }), Value(y02_35749), at__35706), f4075(q2_35735, ({ const Value t67249 = f4078(k_35748, side8_35742); ({ const Value t67250[] = {q2_35735}; call(t67249, undefined, t67250, uint32_t(1)); }); }), Value(y12_35750), at__35706), f4075(p_35734, ({ const Value t67251 = f4078(k_35748, side8_35742); ({ const Value t67252[] = {p_35734}; call(t67251, undefined, t67252, uint32_t(1)); }); }), Value(y12_35750), at__35706), col_35751, Value(3.0)}; invoke(t67243, NM(1749), SITE(41216), t67244, uint32_t(6)); }); });
}
// function 129726
Value w4126(const Call& c) { (void)c;     Value n3_36108 = c[0]; Value e_36109 = c[1]; 
return add(n3_36108, Value((!equal(get(e_36109, NM(754), SITE(41675)), null) ? 1.0 : 0.0)));
}
// wx 132033
double f4395(Value s2_37963, Value t_37906, Value K2_37910) { 
return ({ double t71287 = Jmod((num(s2_37963) - num(get(t_37906, NM(103), SITE(43917)))), 3600.0); (t71287 + (truthy(get(K2_37910, NM(92), SITE(43918))) ? 10000.0 : 1.0)); });
}
// strips 134850
Value w4492(const Call& c) { (void)c;      
return Value(array());
}
// function 135322
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value x_39283 = c[0]; 
return listed({x_39283, Value(G.TZ_2106)});
}
// function 137114
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39453 = c.fn->held_()[0];  Value q2_39461 = c[0]; 
if (truthy(({ const Value t73334 = get(H7_39453, NM(295), SITE(44970)); !truthy(t73334) ? t73334 : Value((({ Value t73332 = get(q2_39461, NM(321), SITE(44971)); less(t73332, add(get(H7_39453, NM(295), SITE(44972)), Value(1.0)), 1); }) || ({ Value t73333 = get(q2_39461, NM(322), SITE(44973)); less(t73333, Value(((-num(get(H7_39453, NM(295), SITE(44974)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73336 = ({ Value t73335 = get(q2_39461, NM(322), SITE(44975)); (num(t73335) - num(get(q2_39461, NM(321), SITE(44976)))); }); set(q2_39461, NM(4), Value(t73336), SITE(44977)); t73336; });
(void)({ const double t73338 = ({ Value t73337 = get(q2_39461, NM(369), SITE(44978)); (num(t73337) - num(get(q2_39461, NM(368), SITE(44979)))); }); set(q2_39461, NM(140), Value(t73338), SITE(44980)); t73338; });
(void)({ const Value t73341 = ({ const Value t73339[] = {({ const Value t73340[] = {get(q2_39461, NM(124), SITE(44981))}; call(G.area5_4497, undefined, t73340, uint32_t(1)); })}; call(G.abs10_4496, undefined, t73339, uint32_t(1)); }); set(q2_39461, NM(846), t73341, SITE(44982)); t73341; });
(void)({ const double t73344 = ({ Value t73343 = get(q2_39461, NM(846), SITE(44983)); (num(t73343) / Jmax(0.01, ({ Value t73342 = get(q2_39461, NM(4), SITE(44984)); (num(t73342) * num(get(q2_39461, NM(140), SITE(44985)))); }))); }); set(q2_39461, NM(204), Value(t73344), SITE(44986)); t73344; });
return Value((less(get(q2_39461, NM(4), SITE(44987)), Value(0.3), 1) && less(get(q2_39461, NM(140), SITE(44988)), Value(0.3), 1)));
}
// function 137743
Value w4652(const Call& c) { (void)c;   const double g_39850 = num(c.fn->held_()[0]);  Value q2_39851 = c[0]; 
return Value((num(q2_39851) / g_39850));
}
// function 137850
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39968 = c.fn->held_()[0]; const double b_39981 = num(c.fn->held_()[1]); const double h4_39982 = num(c.fn->held_()[2]);  Value q2_39983 = c[0]; 
return Value(((((less(({ const Value t74287[] = {Value((num(get(q2_39983, NM(7), SITE(45930))) - num(x_39968)))}; call(G.abs10_4496, undefined, t74287, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_39981), get(q2_39983, NM(129), SITE(45931)), 1)) && less(Value(b_39981), ({ Value t74288 = get(q2_39983, NM(129), SITE(45932)); add(t74288, get(q2_39983, NM(4), SITE(45933))); }), 0)) && less(Value(h4_39982), get(q2_39983, NM(8), SITE(45934)), 1)) && less(Value(h4_39982), ({ Value t74289 = get(q2_39983, NM(8), SITE(45935)); add(t74289, get(q2_39983, NM(140), SITE(45936))); }), 0)));
}
// deep4 138334
double f4746(Value s2_40405, Value off3_40373, Value sg_40377, Value sc_40369, Value M7_40378, Value cols3_40379, Value out10_40371) { 
double v_40406 = 1000000000.0;
for (Walk t74885(listed({get(s2_40405, NM(321), SITE(46440)), Value((num(({ Value t74886 = get(s2_40405, NM(321), SITE(46441)); add(t74886, get(s2_40405, NM(322), SITE(46442))); })) / 2.0)), get(s2_40405, NM(322), SITE(46443))})); t74885.next();) { Value x_40407 = t74885.now();
for (Walk t74887(listed({get(s2_40405, NM(129), SITE(46444)), ({ Value t74888 = get(s2_40405, NM(129), SITE(46445)); add(t74888, Value((num(get(s2_40405, NM(1074), SITE(46446))) / 2.0))); }), ({ Value t74889 = get(s2_40405, NM(129), SITE(46447)); add(t74889, get(s2_40405, NM(1074), SITE(46448))); })})); t74887.next();) { Value b_40408 = t74887.now();
{
Value p_40409 = f4742(x_40407, cols3_40379, sc_40369, M7_40378, sg_40377, out10_40371); double o_40410 = std::fabs(num(({ Value t74891 = ({ const Value t74890[] = {p_40409}; call(off3_40373, undefined, t74890, uint32_t(1)); }); add(t74891, Value((num(sg_40377) * num(b_40408)))); }))); Value e_40411 = (less(sg_40377, Value(0.0), 0) ? get(p_40409, NM(1784), SITE(46449)) : get(p_40409, NM(1785), SITE(46450)));
(void)(v_40406 = ({ double t74894 = v_40406; Jmin(t74894, num((less(Value(o_40410), add(e_40411, Value(0.3)), 0) ? get(p_40409, NM(542), SITE(46451)) : ({ const Value t74892 = sc_40369; ({ const Value t74893[] = {p_40409, sg_40377, Value(o_40410), Value((num(M7_40378) - (num(sg_40377) * num(x_40407))))}; invoke(t74892, NM(1264), SITE(46452), t74893, uint32_t(4)); }); })))); }));
}
}
}
return v_40406;
}
// function 138409
Value w4760(const Call& c) { (void)c;   const Value t_40478 = c.fn->held_()[0];  Value v_40490 = c[0]; Value k_40491 = c[1]; 
return Value(({ double t74977 = (num(v_40490) * 0.55); (t74977 + (num(element(get(t_40478, NM(1104), SITE(46534)), k_40491)) * 0.25)); }));
}
// build6 138436
Value f4766(Value sc_40529, Value i_40530, Value out10_40531, Value P15_40532) { Globals& G = *now_; 
Value f3_40533 = get(i_40530, NM(655), SITE(46593)); Value c2_40534 = get(i_40530, NM(1820), SITE(46594)); Value t_40535 = get(c2_40534, NM(372), SITE(46595));
(void)({ const Value t75016 = get(i_40530, NM(1886), SITE(46596)); set(f3_40533, NM(225), t75016, SITE(46597)); t75016; });
Value V5_40536 = ({ Value t75018 = get(P15_40532, NM(6), SITE(46598)); Value t75019 = ({ Obj* t75017 = object(2); copyInto(t75017, t_40535); t75017->put(NM(1128), get(c2_40534, NM(1128), SITE(46599))); Value{t75017}; }); Value t75020 = ({ 0.0; undefined; }); f4616(f3_40533, c2_40534, t75018, t75019, t75020, get(P15_40532, NM(485), SITE(46600))); });
if (truthy(({ const Value t75021 = get(i_40530, NM(1886), SITE(46601)); !truthy(t75021) ? t75021 : get(c2_40534, NM(1197), SITE(46602)); }))) {
(void)f4763(get(i_40530, NM(1886), SITE(46603)), f3_40533, c2_40534, P15_40532, V5_40536);
}
(void)({ const Value t75023 = ({ const Value t75022[] = {get(c2_40534, NM(1821), SITE(46604)), Value(function(w4767, "", 2, {f3_40533, P15_40532}, 2))}; call(G.vents2_4304, undefined, t75022, uint32_t(2)); }); set(i_40530, NM(1821), t75023, SITE(46605)); t75023; });
if ((equal(get(i_40530, NM(83), SITE(46606)), TX(272)) && equal(get(get(get(sc_40529, NM(4), SITE(46607)), NM(104), SITE(46608)), NM(80), SITE(46609)), TX(560)))) {
{
(void)({ const Value t75024 = Value(array()); set(i_40530, NM(1887), t75024, SITE(46610)); t75024; });
for (Walk t75025(get(f3_40533, NM(117), SITE(46611))); t75025.next();) { Value s2_40546 = t75025.now();
if ((((less(get(s2_40546, NM(369), SITE(46612)), Value(62.0), 1) && less(get(s2_40546, NM(140), SITE(46613)), Value(6.0), 1)) && !truthy(get(s2_40546, NM(1882), SITE(46614)))) && !truthy(({ const Value t75026 = get(f3_40533, NM(117), SITE(46615)); ({ const Value t75027[] = {Value(function(w4768, "", 1, {s2_40546}, 2))}; invoke(t75026, NM(73), SITE(46616), t75027, uint32_t(1)); }); })))) {
(void)({ const Value t75028 = get(i_40530, NM(1887), SITE(46617)); ({ const Value t75029[] = {({ const Value t75032 = ({ const Value t75030 = P15_40532; ({ const Value t75031[] = {s2_40546}; invoke(t75030, NM(6), SITE(46618), t75031, uint32_t(1)); }); }); ({ const Value t75033[] = {Value((num(({ Value t75034 = get(s2_40546, NM(321), SITE(46619)); add(t75034, get(s2_40546, NM(322), SITE(46620))); })) / 2.0)), add(get(s2_40546, NM(369), SITE(46621)), Value(1.2)), Value((num(get(s2_40546, NM(129), SITE(46622))) - 0.4))}; invoke(t75032, NM(81), SITE(46623), t75033, uint32_t(3)); }); })}; invoke(t75028, NM(2), SITE(46624), t75029, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40532, NM(1888), SITE(46625)))) {
(void)f4759(f3_40533, get(({ const Value t75035 = P15_40532; ({ const Value t75036[] = {element(get(f3_40533, NM(117), SITE(46626)), 0.0)}; invoke(t75035, NM(6), SITE(46627), t75036, uint32_t(1)); }); }), NM(81), SITE(46628)), t_40535, V5_40536);
}
(void)({ const Value t75040 = (truthy(get(V5_40536, NM(126), SITE(46632))) ? ({ const Value t75037 = get(sc_40529, NM(522), SITE(46629)); ({ const Value t75038[] = {TX(1107), ({ const Value t75039 = V5_40536; invoke(t75039, NM(235), SITE(46630), nullptr, uint32_t(0)); })}; invoke(t75037, NM(1889), SITE(46631), t75038, uint32_t(2)); }); }) : null); set(i_40530, NM(713), t75040, SITE(46633)); t75040; });
Value L5_40539 = Value(array());
Value S44_40540 = (truthy(get(sc_40529, NM(606), SITE(46634))) ? null : Value(array()));
for (Walk t75041(get(f3_40533, NM(1530), SITE(46635))); t75041.next();) { const Value t75042 = listOf(t75041.now()); Box* x02_40550 = box(element(t75042, 0.0)); Value y02_40551 = element(t75042, 1.0); Box* x12_40552 = box(element(t75042, 2.0)); Value y12_40553 = element(t75042, 3.0); Value b_40554 = element(t75042, 4.0); Value mid6_40555 = element(t75042, 5.0); Value low9_40556 = element(t75042, 6.0); Value leafy_40557 = element(t75042, 7.0);
{
if (truthy(get(P15_40532, NM(485), SITE(46636)))) {
{
if (equal(mid6_40555, null)) {
{
(void)(x02_40550->v = Value(({ Value t75043 = x02_40550->v; Jmax(num(t75043), num(element(get(P15_40532, NM(485), SITE(46637)), 0.0))); })));
(void)(x12_40552->v = Value(({ Value t75044 = x12_40552->v; Jmin(num(t75044), num(element(get(P15_40532, NM(485), SITE(46638)), 1.0))); })));
if ((({ Value t75045 = x12_40552->v; (num(t75045) - num(x02_40550->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40555, element(get(P15_40532, NM(485), SITE(46639)), 0.0), 0) || less(mid6_40555, element(get(P15_40532, NM(485), SITE(46640)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40558 = ({ const Value t75046 = P15_40532; ({ const Value t75047[] = {({ const Value t75049 = mid6_40555; !t75049.none() ? t75049 : Value((num(({ Value t75048 = x02_40550->v; add(t75048, x12_40552->v); })) / 2.0)); }), b_40554, low9_40556}; invoke(t75046, NM(1264), SITE(46641), t75047, uint32_t(3)); }); });
if (truthy(({ const Value t75054 = ({ const Value t75052 = ({ const Value t75051 = ({ const Value t75050 = S44_40540; !truthy(t75050) ? t75050 : low9_40556; }); !truthy(t75051) ? t75051 : Value(less(y12_40553, Value(0.8), 1)); }); !truthy(t75052) ? t75052 : Value(less(get(P15_40532, NM(493), SITE(46642)), Value(420.0), 0)); }); !truthy(t75054) ? t75054 : Value((({ Value t75053 = x12_40552->v; (num(t75053) - num(x02_40550->v)); }) < 60.0)); }))) {
for (Walk t75055(listed({listed({x02_40550->v, y02_40551}), listed({x12_40552->v, y02_40551}), listed({x12_40552->v, y12_40553}), listed({x02_40550->v, y02_40551}), listed({x12_40552->v, y12_40553}), listed({x02_40550->v, y12_40553})})); t75055.next();) { const Value t75056 = listOf(t75055.now()); Value x_40569 = element(t75056, 0.0); Value y_40570 = element(t75056, 1.0);
{
Value q2_40571 = (equal(mid6_40555, null) ? f4772(x_40569, P15_40532, mid6_40555, b_40554, x02_40550, x12_40552, g_40558) : listed({element(g_40558, 0.0), element(g_40558, 2.0)}));
(void)({ const Value t75057 = S44_40540; ({ Arr* t75058 = array(8); t75058->push(element(q2_40571, 0.0)); t75058->push(element(g_40558, 1.0)); t75058->push(element(q2_40571, 1.0)); t75058->push(Value(f4769(x_40569, c2_40534))); t75058->push(Value(f4770(y_40570, c2_40534))); t75058->push(Value((equal(mid6_40555, null) ? 0.0 : (num(x_40569) - num(mid6_40555))))); t75058->push(Value(Jmax(0.0, num(y_40570)))); spread(t75058, get(P15_40532, NM(245), SITE(46643))); const Value t75058r = invoke(t75057, NM(2), SITE(46644), t75058->a, uint32_t(t75058->n)); keep(t75058); t75058r; }); });
}
}
}
if (truthy(leafy_40557)) {
{

(void)({ Value t75059 = f4773(x02_40550->v, g_40558, P15_40532, mid6_40555); f4771(t75059, f4773(x12_40552->v, g_40558, P15_40532, mid6_40555), g_40558, x02_40550, y02_40551, x12_40552, y12_40553, L5_40539, c2_40534); });
continue;
}
}
(void)({ Value t75060 = f4772(x02_40550->v, P15_40532, mid6_40555, b_40554, x02_40550, x12_40552, g_40558); f4771(t75060, f4772(x12_40552->v, P15_40532, mid6_40555, b_40554, x02_40550, x12_40552, g_40558), g_40558, x02_40550, y02_40551, x12_40552, y12_40553, L5_40539, c2_40534); });
if (!equal(mid6_40555, null)) {
{

(void)({ Value t75061 = f4774(x02_40550->v, g_40558, P15_40532, mid6_40555); f4771(t75061, f4774(x12_40552->v, g_40558, P15_40532, mid6_40555), g_40558, x02_40550, y02_40551, x12_40552, y12_40553, L5_40539, c2_40534); });
}
}
}
}
if (truthy(({ Value t75063; t75063 = ({ const Value t75064 = S44_40540; if (t75064.none()) goto L75062; lengthOf(t75064, SITE(46645)); }); L75062: t75063; }))) {
(void)({ const Value t75068 = ({ const Value t75065 = get(sc_40529, NM(522), SITE(46646)); ({ const Value t75066[] = {TX(198), ({ const Value t75067[] = {S44_40540}; construct(global(NM(205), SITE(46647)), t75067, uint32_t(1)); })}; invoke(t75065, NM(1889), SITE(46648), t75066, uint32_t(2)); }); }); set(i_40530, NM(234), t75068, SITE(46649)); t75068; });
}
(void)({ const Value t75072 = (truthy(lengthOf(L5_40539, SITE(46653))) ? ({ const Value t75069 = get(sc_40529, NM(522), SITE(46650)); ({ const Value t75070[] = {TX(2617), ({ const Value t75071[] = {L5_40539}; construct(global(NM(205), SITE(46651)), t75071, uint32_t(1)); })}; invoke(t75069, NM(1889), SITE(46652), t75070, uint32_t(2)); }); }) : null); set(i_40530, NM(302), t75072, SITE(46654)); t75072; });
if ((!truthy(get(i_40530, NM(302), SITE(46655))) && !truthy(get(i_40530, NM(713), SITE(46656))))) {
(void)({ const bool t75073 = true; set(i_40530, NM(1890), Value(t75073), SITE(46657)); t75073; });
}
return undefined;
}
// handmade 139769
Value f4843(Value L5_40877, Value F6_40893, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { Globals& G = *now_; 
Value bam_40970 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_40971 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4844((G.EL2_4600 - 0.75), 5.3, 0.12, L5_40877, F6_40893, bam_40970, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)f4844((G.ER2_4601 + 0.7), 5.5, (-0.08), L5_40877, F6_40893, bam_40970, out10_40878, cache2_40883, sc_40876, S03_40880);
double W9_40973 = (({ double t76239 = G.ER2_4601; (t76239 - G.EL2_4600); }) + 1.5); double n3_40974 = 20.0;
{ double i_40984 = 0.0;
for (; (i_40984 < n3_40974); (i_40984 = (i_40984 + 1.0))) {
{ double j_40985 = 0.0;
for (; (j_40985 < 2.0); (j_40985 = (j_40985 + 1.0))) {
(void)({ const Value t76242 = L5_40877; ({ const Value t76243[] = {({ double t76244 = (i_40984 / n3_40974); f4846(t76244, (j_40985 * 0.42), F6_40893, W9_40973, out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76245 = ((i_40984 + 1.0) / n3_40974); f4846(t76245, (j_40985 * 0.42), F6_40893, W9_40973, out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76246 = ((i_40984 + 1.0) / n3_40974); f4846(t76246, ((j_40985 * 0.42) + 0.42), F6_40893, W9_40973, out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76247 = (i_40984 / n3_40974); f4846(t76247, ((j_40985 * 0.42) + 0.42), F6_40893, W9_40973, out10_40878, cache2_40883, sc_40876, S03_40880); }), (truthy(double(i32(({ double t76248 = i_40984; (t76248 + j_40985); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76242, NM(1749), SITE(47344), t76243, uint32_t(6)); }); });
} }
} }
{ double i_40986 = 0.0;
for (; (i_40986 < 46.0); (i_40986 = (i_40986 + 1.0))) {
{
double u_40987 = ((i_40986 + 0.5) / 46.0); Value p_40988 = ({ double t76250 = (num(F6_40893) - 0.07); double t76251 = ((G.EL2_4600 - 0.7) + (u_40987 * W9_40973)); f4848(Value(t76250), Value(t76251), Value(((f4845(u_40987) - 0.1) - (0.22 * std::fabs(std::sin(((u_40987 * M_PI) * 7.0)))))), out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ const Value t76252 = L5_40877; ({ const Value t76253[] = {listed({Value((num(element(p_40988, 0.0)) - 0.1)), Value((num(element(p_40988, 1.0)) - 0.1)), element(p_40988, 2.0)}), listed({add(element(p_40988, 0.0), Value(0.1)), Value((num(element(p_40988, 1.0)) - 0.1)), element(p_40988, 2.0)}), listed({add(element(p_40988, 0.0), Value(0.1)), add(element(p_40988, 1.0), Value(0.1)), element(p_40988, 2.0)}), listed({Value((num(element(p_40988, 0.0)) - 0.1)), add(element(p_40988, 1.0), Value(0.1)), element(p_40988, 2.0)}), element(gold2_40971, (truthy(Jmod(i_40986, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76252, NM(1749), SITE(47345), t76253, uint32_t(6)); }); });
}
} }
for (Walk t76254(listed({listed({Value((G.EL2_4600 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4601 + 0.7)), Value((-0.08))})})); t76254.next();) { const Value t76255 = listOf(t76254.now()); Value o_40989 = element(t76255, 0.0); Value l_40990 = element(t76255, 1.0);
{ double i_40991 = 0.0;
for (; (i_40991 < 26.0); (i_40991 = (i_40991 + 1.0))) {
{
double h4_40992 = (0.5 + (i_40991 * 0.16)); double t_40993 = (i_40991 * 1.1);
Value p_40994 = ({ double t76258 = ((num(F6_40893) - 0.1) - (0.03 * std::cos(t_40993))); f4848(Value(t76258), add(({ Value t76257 = add(o_40989, Value(0.06)); add(t76257, Value(((num(l_40990) * h4_40992) / 5.3))); }), Value((0.1 * std::sin(t_40993)))), Value(h4_40992), out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ const Value t76259 = L5_40877; ({ const Value t76260[] = {listed({Value((num(element(p_40994, 0.0)) - 0.09)), Value((num(element(p_40994, 1.0)) - 0.09)), element(p_40994, 2.0)}), listed({add(element(p_40994, 0.0), Value(0.09)), Value((num(element(p_40994, 1.0)) - 0.09)), element(p_40994, 2.0)}), listed({add(element(p_40994, 0.0), Value(0.09)), add(element(p_40994, 1.0), Value(0.09)), element(p_40994, 2.0)}), listed({Value((num(element(p_40994, 0.0)) - 0.09)), add(element(p_40994, 1.0), Value(0.09)), element(p_40994, 2.0)}), element(gold2_40971, (truthy(Jmod(i_40991, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76259, NM(1749), SITE(47346), t76260, uint32_t(6)); }); });
}
} }
}
for (Walk t76261(listed({Value(0.22), Value(0.5), Value(0.78)})); t76261.next();) { Value u_40995 = t76261.now();
(void)({ const Value t76262 = get(out10_40878, NM(197), SITE(47347)); ({ const Value t76263[] = {made(SHAPE(674), {({ double t76266 = (num(F6_40893) - 0.4); f4848(Value(t76266), Value(({ double t76265 = G.EL2_4600; (t76265 + (num(u_40995) * ({ double t76264 = G.ER2_4601; (t76264 - G.EL2_4600); }))); })), Value(4.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76269 = (num(F6_40893) - 0.8); f4848(Value(t76269), Value(({ double t76268 = G.EL2_4600; (t76268 + (num(u_40995) * ({ double t76267 = G.ER2_4601; (t76267 - G.EL2_4600); }))); })), Value(0.05), out10_40878, cache2_40883, sc_40876, S03_40880); })})}; invoke(t76262, NM(2), SITE(47348), t76263, uint32_t(1)); }); });
}
return undefined;
}
// function 144032
Value w5046(const Call& c) { (void)c;   const Value p_42334 = c.fn->held_()[0];  Value v_42341 = c[0]; Value e_42342 = c[1]; 
return Value((num(element(p_42334, e_42342)) - num(v_42341)));
}
// topH 144385
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42610 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42611 = num(c.fn->held_()[1]); const double zH_42497 = num(c.fn->held_()[2]); const Value Ol_42482 = c.fn->held_()[3]; Box* a2_42612 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42638 = c[0]; 
double v_42639 = (num(z_42638) - num(z0_42610->v));
if (((v_42639 >= n3_42611) || less(z_42638, Value((zH_42497 - 6.0)), 0))) {
return null;
}
if ((v_42639 <= 0.0)) {
return ({ const Value t79261 = Ol_42482; ({ const Value t79262[] = {z_42638}; invoke(t79261, NM(285), SITE(49211), t79262, uint32_t(1)); }); });
}
double i_42640 = std::floor(v_42639);
return ({ const Value t79263[] = {element(a2_42612->v, i_42640), element(a2_42612->v, (i_42640 + 1.0)), Value((v_42639 - i_42640))}; call(G.mix3_265, undefined, t79263, uint32_t(3)); });
}
// fore2 144569
bool f5149(double i2_42875, Value skin4_42743, Value kind3_42744, Value nor_42734, Value m3_42733, Value ring7_42730, Value E2_42459) { Globals& G = *now_; 
if (truthy(skin4_42743)) {
return equal(element(kind3_42744, i2_42875), Value(2.0));
}
Value a2_42876 = ({ Value t79471 = element(nor_42734, i2_42875); element(t79471, (num(m3_42733) - 1.0)); }); Value b_42877 = ({ Value t79472 = element(nor_42734, (i2_42875 + 1.0)); element(t79472, (num(m3_42733) - 1.0)); }); Value N8_42878 = ({ const Value t79473[] = {listed({Value(0.0), ({ Value t79474 = element(a2_42876, 1.0); add(t79474, element(b_42877, 1.0)); }), ({ Value t79475 = element(a2_42876, 2.0); add(t79475, element(b_42877, 2.0)); })})}; call(G.norm2_4753, undefined, t79473, uint32_t(1)); }); bool over25_42879 = ({ double t79480 = (num(({ Value t79478 = element(({ Value t79476 = element(ring7_42730, i2_42875); element(t79476, (num(m3_42733) - 1.0)); }), 1.0); add(t79478, element(({ Value t79477 = element(ring7_42730, (i2_42875 + 1.0)); element(t79477, (num(m3_42733) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79480), add(({ const Value t79479 = get(E2_42459, NM(138), SITE(49304)); truthy(t79479) ? t79479 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42878, 2.0), Value((over25_42879 ? 0.16 : 0.5)), 1) && (({ Value t79481 = element(N8_42878, 2.0); less(t79481, Value((num(element(N8_42878, 1.0)) * 0.9)), 1); }) || over25_42879));
}
// function 144887
Value w5217(const Call& c) { (void)c;   const Value rod4_42750 = c.fn->held_()[0];   
return rod4_42750;
}
// function 147147
Value w5302(const Call& c) { (void)c;   const double cr_43698 = num(c.fn->held_()[0]); Box* Y_43702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43699 = num(c.fn->held_()[2]);  Value q2_43708 = c[0]; Value i_43709 = c[1]; 
return Value(({ double t80149 = (num(q2_43708) * cr_43698); (t80149 + (num(element(Y_43702->v, i_43709)) * sr_43699)); }));
}
// function 148218
Value w5318(const Call& c) { (void)c;     Value a2_43960 = c[0]; Value b2_43961 = c[1]; 
return Value(({ double t80723 = ({ Value t80721 = get(b2_43961, NM(61), SITE(50089)); (num(t80721) * num(get(b2_43961, NM(60), SITE(50090)))); }); (t80723 - ({ Value t80722 = get(a2_43960, NM(61), SITE(50091)); (num(t80722) * num(get(a2_43960, NM(60), SITE(50092)))); })); }));
}
// cog 151887
Value f5364(Value c2_44381, Value x_44382, double y_44383, double r4_44384, double a2_44385) { Globals& G = *now_; 
{ double n3_44386 = 0.0;
for (; (n3_44386 < 10.0); (n3_44386 = (n3_44386 + 1.0))) {
for (Walk t81619(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81619.next();) { const Value t81620 = listOf(t81619.now()); Value u_44387 = element(t81620, 0.0); Value q2_44388 = element(t81620, 1.0);
{
double e_44389 = (a2_44385 + (({ double t81622 = ({ double t81621 = n3_44386; (t81621 + (num(u_44387) * 1.6)); }); (t81622 * G.TAU63_5010); }) / 10.0));
(void)({ const Value t81623 = c2_44381; ({ const Value t81624[] = {add(x_44382, Value(((std::cos(e_44389) * r4_44384) * num(q2_44388)))), Value((y_44383 + ((std::sin(e_44389) * r4_44384) * num(q2_44388))))}; invoke(t81623, NM(276), SITE(50707), t81624, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81625 = c2_44381; invoke(t81625, NM(277), SITE(50708), nullptr, uint32_t(0)); });
(void)({ const Value t81626 = c2_44381; ({ const Value t81627[] = {add(x_44382, Value((r4_44384 * 0.3))), Value(y_44383)}; invoke(t81626, NM(326), SITE(50709), t81627, uint32_t(2)); }); });
(void)({ const Value t81628 = c2_44381; ({ const Value t81629[] = {x_44382, Value(y_44383), Value((r4_44384 * 0.3)), Value(0.0), Value(G.TAU63_5010), Value(true)}; invoke(t81628, NM(275), SITE(50710), t81629, uint32_t(6)); }); });
return undefined;
}
// sheetOf2 157240
Value f5444(Value i_44879) { Globals& G = *now_; 
Value q2_44880 = ({ const Value t82603 = G.KNOWN3_5246; ({ const Value t82604[] = {i_44879}; invoke(t82603, NM(75), SITE(51369), t82604, uint32_t(1)); }); });
if (truthy(q2_44880)) {
return q2_44880;
}
Value c2_44881 = ({ const Value t82605[] = {i_44879}; call(G.carOf_5244, undefined, t82605, uint32_t(1)); }); Value p_44882 = element(G.PACE5_5223, i_44879);
if ((!truthy(c2_44881) || !truthy(p_44882))) {
return null;
}
Value f3_44883 = get(c2_44881, NM(735), SITE(51370)); Value rpm_44884 = get(get(c2_44881, NM(2050), SITE(51371)), NM(0), SITE(51372)); Value nm_44885 = get(get(c2_44881, NM(2050), SITE(51373)), NM(1), SITE(51374)); Value tq_44886 = ({ const Value t82606[] = {Value((G.GRID2_5241 + 1.0))}; construct(global(NM(205), SITE(51375)), t82606, uint32_t(1)); }); Value n3_44887 = lengthOf(rpm_44884, SITE(51376));
{ double k_44888 = 0.0; double j_44889 = 0.0;
for (; ({ double t82608 = k_44888; (t82608 <= G.GRID2_5241); }); (k_44888 = (k_44888 + 1.0))) {
{
double r4_44890 = ({ double t82610 = ({ double t82609 = (num(get(f3_44883, NM(2005), SITE(51377))) * 1.05); (t82609 * k_44888); }); (t82610 / G.GRID2_5241); });
while ((({ double t82611 = j_44889; (t82611 < (num(n3_44887) - 2.0)); }) && less(element(rpm_44884, (j_44889 + 1.0)), Value(r4_44890), 0))) {
(j_44889 = (j_44889 + 1.0));
}
double x_44891 = ({ double t82613 = (r4_44890 - num(element(rpm_44884, j_44889))); (t82613 / ({ Value t82612 = element(rpm_44884, (j_44889 + 1.0)); (num(t82612) - num(element(rpm_44884, j_44889))); })); });
(void)({ double t82620 = k_44888; ({ const double t82619 = Jmax(0.0, num((less(Value(r4_44890), element(rpm_44884, 0.0), 0) ? Value(({ Value t82614 = element(nm_44885, 0.0); (num(t82614) * (0.45 + ((0.55 * r4_44890) / num(element(rpm_44884, 0.0))))); })) : (less(Value(r4_44890), element(rpm_44884, (num(n3_44887) - 1.0)), 1) ? element(nm_44885, (num(n3_44887) - 1.0)) : ({ Value t82618 = element(nm_44885, j_44889); add(t82618, Value(({ double t82617 = ({ Value t82615 = element(nm_44885, (j_44889 + 1.0)); (num(t82615) - num(element(nm_44885, j_44889))); }); (t82617 * num(({ const Value t82616[] = {Value(x_44891)}; call(G.clamp25_5240, undefined, t82616, uint32_t(1)); }))); }))); }))))); put(tq_44886, Value(t82620), Value(t82619)); t82619; }); });
}
} }
(void)(q2_44880 = made(SHAPE(803), {i_44879, get(f3_44883, NM(91), SITE(51378)), tq_44886, Value(({ double t82621 = (num(get(f3_44883, NM(2005), SITE(51379))) * 1.05); (t82621 / G.GRID2_5241); })), get(f3_44883, NM(2005), SITE(51380)), get(f3_44883, NM(2024), SITE(51381)), get(f3_44883, NM(2025), SITE(51382)), lengthOf(get(f3_44883, NM(2025), SITE(51383)), SITE(51384)), get(c2_44881, NM(2053), SITE(51385)), (equal(get(f3_44883, NM(2058), SITE(51387)), TX(2875)) ? get(f3_44883, NM(2054), SITE(51386)) : Value(0.0)), element(p_44882, 0.0), Value((0.602 * num(element(p_44882, 1.0)))), element(p_44882, 2.0), element(p_44882, 3.0), element(p_44882, 4.0), Value((0.6 * num(element(p_44882, 5.0)))), element(p_44882, 6.0), element(p_44882, 7.0), element(p_44882, 8.0), element(p_44882, 9.0), Value(({ Value t82622 = element(p_44882, 10.0); (num(t82622) * num(get(f3_44883, NM(183), SITE(51388)))); })), element(p_44882, 11.0), element(p_44882, 12.0), element(p_44882, 13.0)}));
(void)({ const Value t82623 = G.KNOWN3_5246; ({ const Value t82624[] = {i_44879, q2_44880}; invoke(t82623, NM(76), SITE(51389), t82624, uint32_t(2)); }); });
return q2_44880;
}
// function 164816
Value w5503(const Call& c) { (void)c;     Value a2_45245 = c[0]; Value b_45246 = c[1]; 
return Value(({ double t83253 = (truthy(get(a2_45245, NM(1062), SITE(51920))) ? 1.0 : 0.0); (t83253 - (truthy(get(b_45246, NM(1062), SITE(51921))) ? 1.0 : 0.0)); }));
}
// feed 169886
Value f5532(Value o_45427, Value age2_45428, Value q2_45429) { Globals& G = *now_; 
Value g_45430 = get(o_45427, NM(127), SITE(52195));
(void)({ const Value t83593 = get(q2_45429, NM(103), SITE(52196)); set(g_45430, NM(103), t83593, SITE(52197)); t83593; });
(void)({ const Value t83594 = get(q2_45429, NM(8), SITE(52198)); set(g_45430, NM(8), t83594, SITE(52199)); t83594; });
(void)({ const Value t83595 = get(q2_45429, NM(296), SITE(52200)); set(g_45430, NM(296), t83595, SITE(52201)); t83595; });
(void)({ const Value t83596 = get(q2_45429, NM(850), SITE(52202)); set(g_45430, NM(850), t83596, SITE(52203)); t83596; });
(void)({ const Value t83598 = ({ const Value t83597 = get(q2_45429, NM(60), SITE(52204)); truthy(t83597) ? t83597 : Value(0.0); }); set(g_45430, NM(60), t83598, SITE(52205)); t83598; });
(void)({ const double t83599 = 0.0; set(g_45430, NM(1236), Value(t83599), SITE(52206)); t83599; });
if (!truthy(get(o_45427, NM(817), SITE(52207)))) {
{
(void)({ const bool t83600 = true; set(o_45427, NM(817), Value(t83600), SITE(52208)); t83600; });
(void)({ const Value t83601 = get(q2_45429, NM(103), SITE(52209)); set(o_45427, NM(103), t83601, SITE(52210)); t83601; });
(void)({ const Value t83602 = get(q2_45429, NM(8), SITE(52211)); set(o_45427, NM(8), t83602, SITE(52212)); t83602; });
(void)({ const Value t83604 = ({ const Value t83603 = get(q2_45429, NM(296), SITE(52213)); set(o_45427, NM(2083), t83603, SITE(52214)); t83603; }); set(o_45427, NM(296), t83604, SITE(52215)); t83604; });
(void)({ const Value t83606 = ({ const Value t83605 = get(q2_45429, NM(850), SITE(52216)); set(o_45427, NM(2084), t83605, SITE(52217)); t83605; }); set(o_45427, NM(850), t83606, SITE(52218)); t83606; });
}
}
if (less(age2_45428, Value(0.0), 0)) {
{
(void)({ const Value t83607 = g_45430; const Value t83609 = get(t83607, NM(103), SITE(52219)); const Value t83610 = add(t83609, Value((num(get(g_45430, NM(296), SITE(52220))) * num(age2_45428)))); set(t83607, NM(103), t83610, SITE(52221)); t83610; });
(void)({ const Value t83611 = g_45430; const Value t83613 = get(t83611, NM(8), SITE(52222)); const Value t83614 = add(t83613, Value((num(get(g_45430, NM(850), SITE(52223))) * num(age2_45428)))); set(t83611, NM(8), t83614, SITE(52224)); t83614; });
}
}
{ double t_45431 = Jmin(num(age2_45428), 1.0);
for (; (t_45431 > 0.000001); (void)(t_45431 = (t_45431 - 0.05))) {
(void)({ const Value t83616[] = {g_45430, Value(Jmin(t_45431, 0.05))}; call(G.on3_5627, undefined, t83616, uint32_t(2)); });
} }
return undefined;
}
// function 171027
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45647 = c.fn->held_()[0]; const Value s2_45646 = c.fn->held_()[1];  Value k2_45655 = c[0]; 
return Value(((({ Value t84034 = get(element(G.KITS_130, k2_45655), NM(6), SITE(52720)); equal(t84034, get(c2_45647, NM(495), SITE(52721))); }) && !truthy(element(f5598(s2_45646), k2_45655))) && f5599(s2_45646, k2_45655)));
}
// function 173078
Value w5795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46381 = c[0]; 
return Value(equal(get(({ Value t85891 = G.CARS6_5720; element(t85891, get(c2_46381, NM(495), SITE(54451))); }), NM(83), SITE(54452)), TX(772)));
}
// mayEnter 174513
Value f5872(Value s2_46641, Value key7_46642, Value ref_46643) { Globals& G = *now_; 
Value q2_46644 = f5864(s2_46641, key7_46642);
if (!truthy(q2_46644)) {
return made(SHAPE(943), {TX(3612)});
}
if (truthy(get(q2_46644, NM(1119), SITE(55259)))) {
return made(SHAPE(944), {TX(2), null, q2_46644, Value(array())});
}
Value drive3_46645 = (truthy(({ const Value t86796 = Value(toStr(ref_46643)); ({ const Value t86797[] = {TX(2385)}; invoke(t86796, NM(201), SITE(55262), t86797, uint32_t(1)); }); })) ? ({ Value t86795 = get(s2_46641, NM(2276), SITE(55260)); element(t86795, num(element(({ const Value t86793 = Value(toStr(ref_46643)); ({ const Value t86794[] = {TX(115)}; invoke(t86793, NM(20), SITE(55261), t86794, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t86798 = drive3_46645; !truthy(t86798) ? t86798 : Value(!equal(get(drive3_46645, NM(221), SITE(55263)), key7_46642)); }))) {
return made(SHAPE(943), {TX(3613)});
}
Value car3_46646 = (truthy(drive3_46645) ? ({ const Value t86799[] = {s2_46641, drive3_46645}; call(G.lent_5931, undefined, t86799, uint32_t(2)); }) : (equal(ref_46643, TX(3614)) ? get(s2_46641, NM(2088), SITE(55264)) : ({ const Value t86800[] = {s2_46641, ref_46643}; call(G.own8_5824, undefined, t86800, uint32_t(2)); })));
if (!truthy(car3_46646)) {
return made(SHAPE(943), {TX(3615)});
}
double et_46647 = ({ Value t86802 = ({ const Value t86801[] = {car3_46646}; call(G.expected_5817, undefined, t86801, uint32_t(1)); }); Jmin(num(t86802), (f5772(car3_46646, undefined, undefined) * 1.0)); }); Value all6_46648 = ({ Arr* t86803 = array(2); t86803->push(Value(et_46647)); spread(t86803, ({ const Value t86808 = ({ const Value t86806 = ({ const Value t86804 = get(car3_46646, NM(2089), SITE(55265)); ({ const Value t86805[] = {Value(function(w5873, "", 1, {}, 2))}; invoke(t86804, NM(70), SITE(55266), t86805, uint32_t(1)); }); }); ({ const Value t86807[] = {Value(function(w5874, "", 1, {}, 2))}; invoke(t86806, NM(16), SITE(55267), t86807, uint32_t(1)); }); }); ({ const Value t86809[] = {Value((-8.0))}; invoke(t86808, NM(74), SITE(55268), t86809, uint32_t(1)); }); })); Value{t86803}; }); double quick2_46649 = (num(({ const Value t86810 = global(NM(14), SITE(55269)); ({ Arr* t86811 = array(1); spread(t86811, all6_46648); const Value t86811r = invoke(t86810, NM(134), SITE(55270), t86811->a, uint32_t(t86811->n)); keep(t86811); t86811r; }); })) * 0.997);
Value off3_46650 = TX(2);
if (less(get(s2_46641, NM(2106), SITE(55271)), Value(0.0), 0)) {
(void)(off3_46650 = TX(3296));
} else {
if ((equal(get(q2_46644, NM(576), SITE(55272)), TX(3236)) && less(get(s2_46641, NM(2173), SITE(55273)), Value(1.0), 0))) {
(void)(off3_46650 = TX(3199));
} else {
if (truthy(({ const bool t86813 = equal(get(q2_46644, NM(576), SITE(55274)), TX(3236)); !t86813 ? Value(t86813) : ({ const Value t86812 = get(s2_46641, NM(2269), SITE(55275)); truthy(t86812) ? t86812 : get(s2_46641, NM(2270), SITE(55276)); }); }))) {
(void)(off3_46650 = TX(3616));
} else {
if (truthy(({ const bool t86814 = !equal(get(q2_46644, NM(576), SITE(55277)), TX(3236)); !t86814 ? Value(t86814) : get(s2_46641, NM(2270), SITE(55278)); }))) {
(void)(off3_46650 = TX(3617));
} else {
if (!truthy(({ const Value t86815[] = {s2_46641, car3_46646}; call(G.ready6_5821, undefined, t86815, uint32_t(2)); }))) {
(void)(off3_46650 = (({ Value t86817 = get(car3_46646, NM(143), SITE(55280)); less(t86817, ({ const Value t86816[] = {s2_46641}; call(G.stamp2_5823, undefined, t86816, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(car3_46646, NM(2133), SITE(55279))) ? TX(3287) : TX(3219))));
} else {
if (less(get(get(car3_46646, NM(1844), SITE(55281)), NM(12), SITE(55282)), Value(4.0), 2)) {
(void)(off3_46650 = TX(3618));
} else {
if (truthy(({ const Value t86820 = get(q2_46644, NM(1508), SITE(55283)); !truthy(t86820) ? t86820 : Value(!truthy(({ const Value t86818 = get(q2_46644, NM(1508), SITE(55284)); ({ const Value t86819[] = {get(car3_46646, NM(495), SITE(55285))}; invoke(t86818, NM(443), SITE(55286), t86819, uint32_t(1)); }); }))); }))) {
(void)(off3_46650 = TX(3619));
} else {
if (truthy(({ const Value t86821 = get(q2_46644, NM(319), SITE(55287)); !truthy(t86821) ? t86821 : Value(less(Value(quick2_46649), get(q2_46644, NM(319), SITE(55288)), 0)); }))) {
(void)(off3_46650 = glue({TX(3620)}));
} else {
if (truthy(({ const Value t86822 = get(q2_46644, NM(320), SITE(55289)); !truthy(t86822) ? t86822 : Value(less(Value(quick2_46649), get(q2_46644, NM(320), SITE(55290)), 1)); }))) {
(void)(off3_46650 = TX(3621));
} else {
if (truthy(({ const Value t86827 = ({ const Value t86826 = get(q2_46644, NM(2295), SITE(55291)); !truthy(t86826) ? t86826 : ({ Value t86824; t86824 = ({ const Value t86825 = get(get(s2_46641, NM(2143), SITE(55292)), NM(145), SITE(55293)); if (t86825.none()) goto L86823; element(t86825, get(q2_46644, NM(2295), SITE(55294))); }); L86823: t86824; }); }); !truthy(t86827) ? t86827 : Value(!truthy(drive3_46645)); }))) {
(void)(off3_46650 = TX(3622));
} else {
if (truthy(({ const Value t86831 = ({ const Value t86829 = ({ const Value t86828 = get(q2_46644, NM(127), SITE(55295)); !truthy(t86828) ? t86828 : Value(!truthy(drive3_46645)); }); !truthy(t86829) ? t86829 : Value(!equal(ref_46643, TX(3614))); }); !truthy(t86831) ? t86831 : Value(({ Value t86830 = get(get(q2_46644, NM(127), SITE(55296)), NM(1137), SITE(55297)); !equal(t86830, get(car3_46646, NM(80), SITE(55298))); })); }))) {
(void)(off3_46650 = TX(3623));
} else {
if (truthy(({ const Value t86832 = get(q2_46644, NM(127), SITE(55299)); !truthy(t86832) ? t86832 : Value(equal(ref_46643, TX(3614))); }))) {
(void)(off3_46650 = TX(3624));
} else {
if (truthy(({ const bool t86834 = equal(get(q2_46644, NM(1902), SITE(55300)), TX(637)); !t86834 ? Value(t86834) : ({ const Value t86833[] = {get(car3_46646, NM(495), SITE(55301))}; call(G.noRoof_5927, undefined, t86833, uint32_t(1)); }); }))) {
(void)(off3_46650 = (equal(get(({ Value t86835 = G.CARS6_5720; element(t86835, get(car3_46646, NM(495), SITE(55302))); }), NM(83), SITE(55303)), TX(3355)) ? TX(3625) : TX(3626)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_46651 = ({ Value t86837 = ({ const Value t86836[] = {car3_46646, Value(quick2_46649)}; call(G.trapOf_5807, undefined, t86836, uint32_t(2)); }); f5773(s2_46641, car3_46646, Value(quick2_46649), t86837, Value((!truthy(get(car3_46646, NM(2167), SITE(55304))) && !truthy(drive3_46645)))); }); Value parts5_46652 = (truthy(drive3_46645) ? Value(array()) : ({ const Value t86842 = listed({listed({TX(3627), get(q2_46644, NM(2234), SITE(55305))}), listed({TX(3304), (truthy(({ const Value t86839[] = {s2_46641, q2_46644, car3_46646}; call(G.isThere_5928, undefined, t86839, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86838 = get(q2_46644, NM(2255), SITE(55306)); truthy(t86838) ? t86838 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t86841[] = {s2_46641, q2_46644, car3_46646}; call(G.isThere_5928, undefined, t86841, uint32_t(3)); })) ? Value(0.0) : ({ const Value t86840[] = {q2_46644, car3_46646}; call(G.tripFuel_5929, undefined, t86840, uint32_t(2)); }))})}); ({ const Value t86843[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t86842, NM(70), SITE(55307), t86843, uint32_t(1)); }); })); Value fee_46653 = ({ const Value t86844[] = {({ const Value t86845 = parts5_46652; ({ const Value t86846[] = {Value(function(w5876, "", 1, {}, 2))}; invoke(t86845, NM(16), SITE(55308), t86846, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t86844, uint32_t(1)); });
if (truthy(({ const bool t86847 = !truthy(off3_46650); !t86847 ? Value(t86847) : lengthOf(miss_46651, SITE(55309)); }))) {
(void)(off3_46650 = glue({get(({ Value t86848 = G.GEAR_5825; element(t86848, element(miss_46651, 0.0)); }), NM(91), SITE(55310)), TX(3628), get(({ Value t86849 = G.GEAR_5825; element(t86849, element(miss_46651, 0.0)); }), NM(2292), SITE(55311)), TX(3629)}));
}
if ((!truthy(off3_46650) && less(get(s2_46641, NM(2106), SITE(55312)), fee_46653, 0))) {
(void)(off3_46650 = TX(3526));
}
bool must_46654 = ((!!truthy(({ Value t86851; t86851 = ({ const Value t86852 = get(s2_46641, NM(2175), SITE(55313)); if (t86852.none()) goto L86850; get(t86852, NM(220), SITE(55314)); }); L86850: t86851; })) && ({ Value t86853 = get(get(s2_46641, NM(2175), SITE(55315)), NM(220), SITE(55316)); equal(t86853, get(car3_46646, NM(80), SITE(55317))); })) && equal(get(q2_46644, NM(576), SITE(55318)), TX(3235)));
if (((!truthy(off3_46650) && must_46654) && ({ Value t86855 = get(s2_46641, NM(2273), SITE(55319)); less(t86855, ({ const Value t86854[] = {s2_46641}; call(G.stamp2_5823, undefined, t86854, uint32_t(1)); }), 1); }))) {
(void)(off3_46650 = TX(3630));
}
if (truthy(({ const Value t86859 = ({ const Value t86858 = ({ const bool t86856 = !truthy(off3_46650); !t86856 ? Value(t86856) : get(q2_46644, NM(127), SITE(55320)); }); !truthy(t86858) ? t86858 : Value(({ Value t86857 = get(s2_46641, NM(2106), SITE(55321)); less(t86857, get(get(q2_46644, NM(127), SITE(55322)), NM(2304), SITE(55323)), 0); })); }); !truthy(t86859) ? t86859 : Value(!truthy(get(get(q2_46644, NM(127), SITE(55324)), NM(1027), SITE(55325)))); }))) {
(void)(off3_46650 = TX(3631));
}
return made(SHAPE(945), {off3_46650, q2_46644, car3_46646, drive3_46645, miss_46651, fee_46653, parts5_46652, Value(must_46654)});
}
// put7 176467
Value f6028(Value id_47219, double x_47220, double y_47221, Value on14_47222, Value more8_47223, Value W9_47217) { Globals& G = *now_; 
const Value t89082 = listOf(({ const Value t89081 = ({ const Value t89080 = ({ Value t89073; t89073 = ({ const Value t89074 = more8_47223; if (t89074.none()) goto L89072; get(t89074, NM(111), SITE(57480)); }); L89072: t89073; }); truthy(t89080) ? t89080 : ({ Value t89079 = G.SIZE3_6000; element(t89079, ({ const Value t89078 = ({ Value t89076; t89076 = ({ const Value t89077 = more8_47223; if (t89077.none()) goto L89075; get(t89077, NM(2394), SITE(57481)); }); L89075: t89076; }); truthy(t89078) ? t89078 : id_47219; })); }); }); truthy(t89081) ? t89081 : listed({Value(0.3), Value(0.3)}); })); Value w_47224 = element(t89082, 0.0); Value h5_47225 = element(t89082, 1.0);
(void)({ const Value t89083 = W9_47217; ({ const Value t89084[] = {({ Obj* t89085 = object(7); t89085->put(NM(80), id_47219); t89085->put(NM(7), Value(x_47220)); t89085->put(NM(8), Value(y_47221)); t89085->put(NM(4), w_47224); t89085->put(NM(140), h5_47225); t89085->put(NM(220), on14_47222); copyInto(t89085, more8_47223); Value{t89085}; })}; invoke(t89083, NM(2), SITE(57482), t89084, uint32_t(1)); }); });
return undefined;
}
// function 177527
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47522 = c.fn->held_()[0];  Value p2_47531 = c[0]; 
return ({ const Value t89739[] = {p2_47531, made(SHAPE(1005), {get(G22_47522, NM(497), SITE(57921)), Value(1.0)})}; call(G.gearbox_2426, undefined, t89739, uint32_t(2)); });
}
// function 177544
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47546 = c.fn->held_()[0];  Value p2_47552 = c[0]; 
return ({ const Value t89773[] = {p2_47552, made(SHAPE(1013), {Value(less(t_47546, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t89773, uint32_t(2)); });
}
// function 178958
Value w6256(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48018 = c[0]; 
for (Walk t91043(listed({Value(0.04), Value(2.12)})); t91043.next();) { Value a2_48019 = t91043.now();
(void)({ const Value t91044 = p2_48018; ({ const Value t91045[] = {a2_48019, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91046[] = {TX(1864)}; call(dim15_47917, undefined, t91046, uint32_t(1)); })}; invoke(t91044, NM(61), SITE(58586), t91045, uint32_t(5)); }); });
}
(void)({ const Value t91047 = p2_48018; ({ const Value t91048[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91049[] = {TX(4469)}; call(dim15_47917, undefined, t91049, uint32_t(1)); })}; invoke(t91047, NM(124), SITE(58587), t91048, uint32_t(2)); }); });
{ double a2_48020 = (-0.1);
for (; (a2_48020 < 2.2); (void)(a2_48020 = (a2_48020 + 0.3))) {
(void)({ const Value t91051 = p2_48018; ({ const Value t91052[] = {listed({listed({Value(a2_48020), Value(1.98)}), listed({Value((a2_48020 + 0.3)), Value(1.98)}), listed({Value((a2_48020 + 0.15)), Value(1.84)})}), ({ const Value t91053[] = {TX(4469)}; call(dim15_47917, undefined, t91053, uint32_t(1)); }), G.INK12_6124, Value(0.008)}; invoke(t91051, NM(124), SITE(58588), t91052, uint32_t(4)); }); });
} }
(void)({ const Value t91054 = p2_48018; ({ const Value t91055[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91056[] = {TX(4470)}; call(dim15_47917, undefined, t91056, uint32_t(1)); })}; invoke(t91054, NM(61), SITE(58589), t91055, uint32_t(5)); }); });
for (Walk t91057(listed({Value(0.45), Value(1.6)})); t91057.next();) { Value a2_48021 = t91057.now();
(void)({ const Value t91058 = p2_48018; ({ const Value t91059[] = {listed({listed({a2_48021, Value(0.0)}), listed({a2_48021, Value(0.72)})}), ({ const Value t91060[] = {TX(1840)}; call(dim15_47917, undefined, t91060, uint32_t(1)); }), Value(0.03)}; invoke(t91058, NM(117), SITE(58590), t91059, uint32_t(3)); }); });
}
(void)({ const Value t91061 = p2_48018; ({ const Value t91062[] = {Value(1.2), Value(0.77), Value(function(w6257, "", 1, {}, 2))}; invoke(t91061, NM(664), SITE(58591), t91062, uint32_t(3)); }); });
(void)({ const Value t91063 = p2_48018; ({ const Value t91064[] = {Value(0.8), Value(0.77), Value(function(w6258, "", 1, {}, 2))}; invoke(t91063, NM(664), SITE(58592), t91064, uint32_t(3)); }); });
(void)({ const Value t91065 = p2_48018; ({ const Value t91066[] = {Value(1.75), Value(0.31), Value(function(w6259, "", 1, {dim15_47917}, 2))}; invoke(t91065, NM(664), SITE(58593), t91066, uint32_t(3)); }); });
return undefined;
}
// function 179479
Value w6271(const Call& c) { (void)c;   const Value w_48071 = c.fn->held_()[0]; const Value k_48068 = c.fn->held_()[1]; const double top3_48077 = num(c.fn->held_()[2]); const Value X_48069 = c.fn->held_()[3]; const Value P15_48065 = c.fn->held_()[4];  Value p2_48091 = c[0]; 
double L5_48092 = (num(w_48071) / num(k_48068)); double up6_48093 = (top3_48077 / num(k_48068));
{ double y_48094 = 0.2;
for (; (y_48094 < up6_48093); (void)(y_48094 = (y_48094 + 0.16))) {
(void)({ const Value t91342 = p2_48091; ({ const Value t91343[] = {listed({listed({Value(0.0), Value(y_48094)}), listed({Value(L5_48092), Value(y_48094)})}), TX(4517), Value(0.012)}; invoke(t91342, NM(117), SITE(58757), t91343, uint32_t(3)); }); });
} }
{ double a2_48095 = (Jmod((num(({ const Value t91345[] = {get(P15_48065, NM(186), SITE(58758))}; call(X_48069, undefined, t91345, uint32_t(1)); })) / num(k_48068)), 1.2) - 1.2);
for (; (a2_48095 < L5_48092); (void)(a2_48095 = (a2_48095 + 1.2))) {
{
(void)({ const Value t91346 = p2_48091; ({ const Value t91347[] = {Value(a2_48095), Value(0.1), Value(0.07), Value(up6_48093), TX(4518), Value(0.0)}; invoke(t91346, NM(61), SITE(58759), t91347, uint32_t(6)); }); });
(void)({ const Value t91348 = p2_48091; ({ const Value t91349[] = {listed({listed({Value((a2_48095 + 0.07)), Value((0.1 + (up6_48093 * 0.55)))}), listed({Value((a2_48095 + 0.6)), Value(0.1)})}), TX(4518), Value(0.05)}; invoke(t91348, NM(117), SITE(58760), t91349, uint32_t(3)); }); });
}
} }
{ double n3_48096 = 0.0;
for (; (n3_48096 < 5.0); (n3_48096 = (n3_48096 + 1.0))) {
(void)({ const Value t91351 = p2_48091; ({ const Value t91352[] = {Value(Jmod(((n3_48096 * 1.73) + 0.4), L5_48092)), Value((up6_48093 * (0.35 + (0.13 * Jmod(n3_48096, 4.0))))), Value(0.05), Value(0.012), TX(4519), Value(0.0)}; invoke(t91351, NM(61), SITE(58761), t91352, uint32_t(6)); }); });
} }
return undefined;
}
// function 179543
Value w6277(const Call& c) { (void)c;     Value p2_48109 = c[0]; 
return ({ const Value t91413 = p2_48109; ({ const Value t91414[] = {TX(4538), Value(0.0), Value(0.0), Value(0.03), TX(4539)}; invoke(t91413, NM(174), SITE(58791), t91414, uint32_t(5)); }); });
}
// at 180953
Value w6406(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48428 = num(c.fn->held_()[0]); const double t1_48429 = num(c.fn->held_()[1]); const Value X_48427 = c.fn->held_()[2]; const Value G22_48426 = c.fn->held_()[3]; const Value d_48424 = c.fn->held_()[4]; const Value f3_48431 = c.fn->held_()[5];  Value t_48434 = c[0]; 
bool run9_48435 = less(t_48434, Value(0.6), 1); double down5_48436 = ({ double t92315 = (Jpow(num(({ const Value t92313[] = {Value(((num(t_48434) - t0_48428) / (t1_48429 - t0_48428)))}; call(G.clamp49_6191, undefined, t92313, uint32_t(1)); })), 2.0) * 0.85); (t92315 + (0.15 * num(({ const Value t92314[] = {t_48434, Value((t0_48428 - 0.4)), Value(t0_48428)}; call(G.S37_6195, undefined, t92314, uint32_t(3)); })))); }); double bump3_48437 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48434) - t1_48429) - 0.1)) * 10.0))) * 0.012); Value a2_48438 = ({ const Value t92316[] = {Value((-0.05)), Value(G.CHIN_6216), Value(down5_48436)}; call(G.mix24_6190, undefined, t92316, uint32_t(3)); }); Value y_48439 = ({ Value t92317 = listed({listed({Value(0.0), X_48427, TX(1209)}), listed({Value(t0_48428), X_48427, TX(1382)}), listed({Value(9.6), X_48427, TX(500)}), listed({Value(10.4), Value((num(X_48427) - 0.5)), TX(1234)}), listed({Value(12.0), Value((num(X_48427) - 0.5)), TX(500)}), listed({Value(13.3), Value((num(get(G22_48426, NM(186), SITE(59270))) - 0.1)), TX(4669)}), listed({Value(14.6), Value((num(get(G22_48426, NM(186), SITE(59271))) - 0.1)), TX(1237)})}); f6108(t_48434, TX(3154), t92317, made(SHAPE(272), {Value((-1.0))})); }); Value z_48440 = ({ Value t92318 = listed({listed({Value(0.0), add(X_48427, Value(0.85)), TX(1396)}), listed({Value((t0_48428 + 0.4)), add(X_48427, Value(0.85)), TX(1129)}), listed({Value(8.6), add(X_48427, Value(0.85)), TX(1209)})}); f6108(t_48434, TX(3051), t92318, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1054), {made(SHAPE(1055), {Value(true), Value(run9_48435), add(a2_48438, Value(bump3_48437)), Value((run9_48435 ? (0.014 * std::sin((num(t_48434) * 34.0))) : 0.0))}), listed({z_48440, y_48439}), listed({({ const Value t92319[] = {d_48424, G22_48426, add(a2_48438, Value(bump3_48437)), Value(0.0), Value((run9_48435 ? (0.01 * std::sin((num(t_48434) * 34.0))) : 0.0))}; call(G.ghost_6220, undefined, t92319, uint32_t(5)); })}), made(SHAPE(1056), {Value(Jmin(num(t_48434), 12.4)), Value(Jmax(0.0, (num(t_48434) - 11.85))), ({ const Value t92320[] = {t_48434, Value(7.0), Value(9.0)}; call(G.S37_6195, undefined, t92320, uint32_t(3)); })}), made(SHAPE(1057), {Value(less(t_48434, Value(12.4), 3))}), Value(function(w6407, "fx", 3, {Value(run9_48435), G22_48426, d_48424, t_48434, Value(t1_48429)}, 2)), listed({Value(function(w6408, "", 1, {t_48434, Value(t1_48429), G22_48426, f3_48431}, 2))})});
}
// function 181109
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48595 = c.fn->held_()[0]; const double push_48607 = num(c.fn->held_()[1]); const Value t_48605 = c.fn->held_()[2];  Value p_48614 = c[0]; 
(void)({ const Value t92584[] = {p_48614, add(get(P15_48595, NM(621), SITE(59487)), Value(0.6)), Value(5.0), Value((push_48607 * 0.3)), Value(1.0)}; call(G.tyres_6206, undefined, t92584, uint32_t(5)); });
if (less(t_48605, Value(9.6), 0)) {
(void)({ const Value t92585 = p_48614; ({ const Value t92586[] = {add(get(P15_48595, NM(117), SITE(59488)), Value(0.72)), Value(0.02), Value(function(w6463, "", 1, {}, 2))}; invoke(t92585, NM(664), SITE(59489), t92586, uint32_t(3)); }); });
}
if (truthy(({ const Value t92587[] = {t_48605, Value(9.0), Value(10.2)}; call(G.on7_6196, undefined, t92587, uint32_t(3)); }))) {
(void)({ const Value t92588 = p_48614; ({ const Value t92589[] = {add(get(P15_48595, NM(117), SITE(59490)), Value(0.62)), Value((0.3 + (num(({ const Value t92590[] = {t_48605, Value(9.4), Value(10.2)}; call(G.S37_6195, undefined, t92590, uint32_t(3)); })) * 1.3))), Value(function(w6464, "", 1, {}, 2))}; invoke(t92588, NM(664), SITE(59491), t92589, uint32_t(3)); }); });
}
return undefined;
}
// at 181396
Value w6537(const Call& c) { Globals& G = *now_; (void)c;   const double B14_48854 = num(c.fn->held_()[0]); const Value way4_48855 = c.fn->held_()[1]; const Value base11_48857 = c.fn->held_()[2]; const double A3_48853 = num(c.fn->held_()[3]); const Value from4_48849 = c.fn->held_()[4]; const Value scene3_48862 = c.fn->held_()[5]; const Value host5_48861 = c.fn->held_()[6]; const Value G22_48851 = c.fn->held_()[7]; const Value col_48852 = c.fn->held_()[8]; const Value lx2_48860 = c.fn->held_()[9];  Value t_48871 = c[0]; 
if (less(t_48871, Value(B14_48854), 0)) {
{
Value q2_48878 = ({ Obj* t93026 = object(2); copyInto(t93026, ({ const Value t93027 = way4_48855; ({ const Value t93028[] = {t_48871}; invoke(t93027, NM(81), SITE(59803), t93028, uint32_t(1)); }); })); t93026->put(NM(174), t_48871); Value{t93026}; }); Value m4_48879 = f6524(TX(1530), q2_48878, t_48871, 0.0, base11_48857); Value go4_48880 = ({ const Value t93031 = ({ const Value t93029[] = {t_48871, Value(0.14), Value((A3_48853 - 0.02))}; call(G.on8_6241, undefined, t93029, uint32_t(3)); }); truthy(t93031) ? t93031 : ({ const Value t93030[] = {t_48871, Value((A3_48853 + 0.06)), Value((B14_48854 - 0.06))}; call(G.on8_6241, undefined, t93030, uint32_t(3)); }); });
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48849, get(q2_48878, NM(1054), SITE(59804)), made(SHAPE(1115), {Value(2.0)})})}), scene3_48862, listed({host5_48861, m4_48879}), listed({({ const Value t93032[] = {m4_48879, Value((num(get(G22_48851, NM(394), SITE(59805))) - 2.4)), Value(1.1), TX(4284)}; call(G.hose_6248, undefined, t93032, uint32_t(4)); })}), (truthy(go4_48880) ? ({ const Value t93033[] = {q2_48878, col_48852, Value(true)}; call(G.mist4_6247, undefined, t93033, uint32_t(3)); }) : null)});
}
}
double u_48872 = (num(t_48871) - B14_48854); Value r4_48873 = ({ const Value t93034[] = {Value(u_48872), Value(0.1), Value(0.85)}; call(G.S38_6240, undefined, t93034, uint32_t(3)); }); Value hot3_48874 = ({ const Value t93035[] = {Value(u_48872), Value(0.95), Value(1.35)}; call(G.S38_6240, undefined, t93035, uint32_t(3)); }); Value X_48875 = ({ const Value t93036[] = {add(lx2_48860, Value(0.5)), lx2_48860, r4_48873}; call(G.mix25_6237, undefined, t93036, uint32_t(3)); }); double py2_48876 = (truthy(get(G22_48851, NM(461), SITE(59808))) ? ((num(get(G22_48851, NM(227), SITE(59806))) * 0.95) + 0.42) : Jmax(num(add(get(G22_48851, NM(2406), SITE(59807)), Value(0.55))), 1.35)); Value m3_48877 = ({ Value t93038 = listed({listed({Value(0.0), add(lx2_48860, Value(1.06)), TX(1383)}), listed({Value(0.9), add(lx2_48860, Value(0.56)), TX(1383)}), listed({Value(1.05), add(lx2_48860, Value(0.56)), TX(1209)})}); f6108(Value(u_48872), TX(1530), t93038, ({ Obj* t93037 = object(3); copyInto(t93037, base11_48857); t93037->put(NM(370), Value((-1.0))); t93037->put(NM(84), null); Value{t93037}; })); });
if ((u_48872 < 1.0)) {
{
(void)({ const double t93039 = (-1.0); set(m3_48877, NM(370), Value(t93039), SITE(59809)); t93039; });
(void)({ Value t93040 = add(X_48875, Value(0.06)); f6109(m3_48877, t93040, Value(1.05), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const Value t93041 = ((u_48872 < 0.85) ? Value((num(get(m3_48877, NM(7), SITE(59810))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_48877, NM(496), t93041, SITE(59811)); t93041; });
if (({ Value t93042 = get(m3_48877, NM(496), SITE(59812)); !equal(t93042, ({ 0.0; undefined; })); })) {
(void)({ const double t93043 = 1.0; set(m3_48877, NM(400), Value(t93043), SITE(59813)); t93043; });
}
}
}
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48849, null, made(SHAPE(1115), {Value(2.0)})})}), scene3_48862, listed({host5_48861, m3_48877}), listed({Value(function(w6538, "", 1, {X_48875, Value(py2_48876), hot3_48874, G22_48851}, 2))}), (less(hot3_48874, Value(0.02), 1) ? Value(function(w6539, "", 3, {X_48875, Value(py2_48876), hot3_48874}, 2)) : null)});
}
// view 184532
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49706 = num(c.fn->held_()[0]); const double B14_49707 = num(c.fn->held_()[1]); const Value P15_49702 = c.fn->held_()[2]; const Value view10_49708 = c.fn->held_()[3];  Value t_49709 = c[0]; 
return (truthy(({ const Value t94516[] = {t_49709, Value(A3_49706), Value(B14_49707)}; call(G.on12_6366, undefined, t94516, uint32_t(3)); })) ? listed({get(P15_49702, NM(186), SITE(60768)), Value(1.3), Value((({ Value t94515 = get(P15_49702, NM(595), SITE(60769)); (num(t94515) - num(get(P15_49702, NM(12), SITE(60770)))); }) / 1.7))}) : view10_49708);
}
// function 195211
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value k_50183 = c[0]; 
return listed({k_50183, element(get(G.S43_6763, NM(2537), SITE(62148)), k_50183)});
}
// s 81
Value w6953(const Call& c) { (void)c; Value self = c.self;    Value kind3_50422 = c[0]; Value v_50423 = c[1]; Value t97673 = c[2]; if (t97673.undef()) t97673 = Value(0.0); Value d_50424 = t97673; 
return glue({({ const Value t97674 = self; ({ const Value t97675[] = {kind3_50422, v_50423, d_50424}; invoke(t97674, NM(2665), SITE(64047), t97675, uint32_t(3)); }); }), (equal(kind3_50422, TX(5299)) ? TX(2) : TX(67)), ({ const Value t97676 = self; ({ const Value t97677[] = {kind3_50422}; invoke(t97676, NM(91), SITE(64048), t97677, uint32_t(1)); }); })});
}
// function 585
Value w7006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50594 = c[0]; 
return ({ Value t98194; t98194 = ({ const Value t98195 = get(self, NM(432), SITE(64566)); if (t98195.none()) goto L98193; ({ const Value t98196[] = {element(get(i_50594, NM(186), SITE(64567)), 0.0)}; invoke(t98195, NM(84), SITE(64568), t98196, uint32_t(1)); }); }); L98193: t98194; });
}
// function 792
Value w7040(const Call& c) { (void)c;   const Value but_50701 = c.fn->held_()[0];  Value c2_50703 = c[0]; 
return Value(!truthy(({ Value t98440; t98440 = ({ const Value t98441 = but_50701; if (t98441.none()) goto L98439; ({ const Value t98442[] = {element(c2_50703, 0.0)}; invoke(t98441, NM(443), SITE(64798), t98442, uint32_t(1)); }); }); L98439: t98440; })));
}
// live 2927
Value w7269(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2];  Value p_52066 = c[0]; Value S44_52067 = c[1]; Value D11_52068 = c[2]; Value v_52069 = c[3]; 
Value t_52070 = get(v_52069, NM(174), SITE(67018)); Value N8_52071 = TX(5980); Value R03_52072 = TX(5981); Value off3_52073 = TX(5982); Value on14_52074 = listed({Value(!!truthy(get(t_52070, NM(2696), SITE(67019)))), ({ const Value t101652 = get(v_52069, NM(220), SITE(67020)); !truthy(t101652) ? t101652 : Value(less(({ const Value t101651 = get(t_52070, NM(2694), SITE(67021)); !t101651.none() ? t101651 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t101654 = get(v_52069, NM(220), SITE(67022)); !truthy(t101654) ? t101654 : Value(less(({ const Value t101653 = get(t_52070, NM(2695), SITE(67023)); truthy(t101653) ? t101653 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t101655 = get(self, NM(207), SITE(67024)); ({ const Value t101656[] = {Value(function(w7270, "", 2, {p_52066, v_52069, on14_52074}, 2))}; invoke(t101655, NM(21), SITE(67025), t101656, uint32_t(1)); }); });
(void)({ const Value t101657 = p_52066; ({ const Value t101658[] = {get(v_52069, NM(1110), SITE(67026)), Value(110.0), Value(39.0), Value(21.0), R03_52072, off3_52073, made(SHAPE(1331), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t101657, NM(2739), SITE(67027), t101658, uint32_t(7)); }); });
(void)({ const Value t101659 = p_52066; ({ const Value t101660[] = {(truthy(get(v_52069, NM(220), SITE(67029))) ? Value(Jround(num(({ const Value t101661 = get(t_52070, NM(2585), SITE(67028)); !t101661.none() ? t101661 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R03_52072, off3_52073, made(SHAPE(1331), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t101659, NM(2739), SITE(67030), t101660, uint32_t(7)); }); });
(void)({ const Value t101662 = p_52066; ({ const Value t101663[] = {get(v_52069, NM(38), SITE(67031)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t101664 = v_52069; ({ const Value t101665[] = {R03_52072, TX(5983)}; invoke(t101664, NM(190), SITE(67032), t101665, uint32_t(2)); }); }), off3_52073, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101662, NM(2739), SITE(67033), t101663, uint32_t(7)); }); });
(void)({ const Value t101666 = p_52066; ({ const Value t101667[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101668[] = {t_52070}; call(water5_51221, undefined, t101668, uint32_t(1)); }), TX(5984)}; invoke(t101666, NM(2738), SITE(67034), t101667, uint32_t(7)); }); });
(void)({ const Value t101669 = p_52066; ({ const Value t101670[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t101671[] = {Value((num(({ const Value t101672 = get(t_52070, NM(2695), SITE(67035)); truthy(t101672) ? t101672 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp64_51218, undefined, t101671, uint32_t(3)); }), TX(5984)}; invoke(t101669, NM(2738), SITE(67036), t101670, uint32_t(7)); }); });
(void)({ const Value t101673 = p_52066; ({ const Value t101674[] = {Value((-120.0)), Value((-30.0)), ({ const Value t101675[] = {Value(((-60.0) + (240.0 * num(({ const Value t101676[] = {Value((num((truthy(get(v_52069, NM(220), SITE(67038))) ? ({ const Value t101677 = get(t_52070, NM(2054), SITE(67037)); truthy(t101677) ? t101677 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp64_51218, undefined, t101676, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101675, uint32_t(1)); }), TX(5537), Value(44.0), Value(4.0), N8_52071, Value(9.0)}; invoke(t101673, NM(1512), SITE(67039), t101674, uint32_t(8)); }); });
(void)({ const Value t101678 = p_52066; ({ const Value t101679[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5985)}; invoke(t101678, NM(349), SITE(67040), t101679, uint32_t(4)); }); });
(void)({ const Value t101680 = p_52066; ({ const Value t101681[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5595)}; invoke(t101680, NM(48), SITE(67041), t101681, uint32_t(5)); }); });
(void)({ const Value t101682 = p_52066; ({ const Value t101683[] = {Value(76.0), Value(2.0), ({ const Value t101684 = p_52066; ({ const Value t101685[] = {S44_52067, get(v_52069, NM(0), SITE(67042))}; invoke(t101684, NM(1502), SITE(67043), t101685, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(6.0), N8_52071, Value(15.0)}; invoke(t101682, NM(1512), SITE(67044), t101683, uint32_t(8)); }); });
(void)({ const Value t101686 = p_52066; ({ const Value t101687[] = {Value(76.0), Value(2.0), Value(14.0), TX(5985)}; invoke(t101686, NM(349), SITE(67045), t101687, uint32_t(4)); }); });
(void)({ const Value t101688 = p_52066; ({ const Value t101689[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5595)}; invoke(t101688, NM(48), SITE(67046), t101689, uint32_t(5)); }); });
return undefined;
}
// function 3237
Value w7298(const Call& c) { (void)c;   const Value p_52260 = c.fn->held_()[0];  const Value t102165 = listOf(c[0]); Value c2_52271 = element(t102165, 0.0); Value on14_52272 = element(t102165, 1.0); Value i_52273 = c[1]; 
return ({ const Value t102166 = p_52260; ({ const Value t102167[] = {Value(((-20.0) + (num(i_52273) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52272) ? c2_52271 : TX(5539))}; invoke(t102166, NM(476), SITE(67310), t102167, uint32_t(6)); }); });
}
// back 3584
Value w7334(const Call& c) { (void)c;   const Value figured_51246 = c.fn->held_()[0]; const Value SOFT11_51234 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2]; const double PI42_51242 = num(c.fn->held_()[3]); const Value TOP17_51238 = c.fn->held_()[4]; const Value bodyOf3_51228 = c.fn->held_()[5];  Value p_52510 = c[0]; Value S44_52511 = c[1]; Value D11_52512 = c[2]; 
Value W9_52513 = TX(5481); Value x_52514 = get(p_52510, NM(7), SITE(67603));
(void)({ const Value t102666 = p_52510; ({ const Value t102667[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102668 = p_52510; ({ const Value t102669[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1894)}; invoke(t102668, NM(335), SITE(67604), t102669, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t102666, NM(581), SITE(67605), t102667, uint32_t(5)); }); });
(void)({ const Value t102670 = p_52510; ({ const Value t102671[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102672 = p_52510; ({ const Value t102673[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t102672, NM(335), SITE(67606), t102673, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t102670, NM(581), SITE(67607), t102671, uint32_t(5)); }); });
(void)({ const Value t102674 = p_52510; ({ const Value t102675[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4420)}; invoke(t102674, NM(120), SITE(67608), t102675, uint32_t(5)); }); });
(void)({ const Value t102676 = p_52510; ({ const Value t102677[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102678 = p_52510; ({ const Value t102679[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t102678, NM(335), SITE(67609), t102679, uint32_t(7)); }); })}; invoke(t102676, NM(349), SITE(67610), t102677, uint32_t(4)); }); });
(void)({ const Value t102680 = p_52510; ({ const Value t102681[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t102680, NM(48), SITE(67611), t102681, uint32_t(5)); }); });
(void)({ const Value t102682 = p_52510; ({ const Value t102683[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t102682, NM(349), SITE(67612), t102683, uint32_t(4)); }); });
(void)({ const Value t102684 = p_52510; ({ const Value t102685[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t102684, NM(914), SITE(67613), t102685, uint32_t(5)); }); });
(void)({ const Value t102686 = p_52510; ({ const Value t102687[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t102686, NM(349), SITE(67614), t102687, uint32_t(4)); }); });
(void)({ const Value t102688 = p_52510; ({ const Value t102689[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t102690 = p_52510; ({ const Value t102691[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t102690, NM(312), SITE(67615), t102691, uint32_t(3)); }); })}; invoke(t102688, NM(48), SITE(67616), t102689, uint32_t(5)); }); });
(void)({ const Value t102692 = p_52510; ({ const Value t102693[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t102692, NM(914), SITE(67617), t102693, uint32_t(5)); }); });
Value km_52515 = f7154(D11_52512, TOP17_51238, bodyOf3_51228);
(void)({ const Value t102694[] = {p_52510, Value((-64.0)), Value(8.0), Value(61.0), km_52515, made(SHAPE(1335), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51234, Value((less(km_52515, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51246, undefined, t102694, uint32_t(6)); });
(void)({ const Value t102695 = p_52510; ({ const Value t102696[] = {get(U2_51227, NM(126), SITE(67618)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52513}; invoke(t102695, NM(440), SITE(67619), t102696, uint32_t(5)); }); });
(void)({ const Value t102697 = p_52510; ({ const Value t102698[] = {S44_52511, Value(54.0), made(SHAPE(1298), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52513, W9_52513, W9_52513})})}; invoke(t102697, NM(2733), SITE(67620), t102698, uint32_t(3)); }); });
(void)({ const Value t102699 = p_52510; ({ const Value t102700[] = {S44_52511, get(S44_52511, NM(24), SITE(67621)), get(S44_52511, NM(130), SITE(67622)), Value(47.0), Value(2.6), TX(6066)}; invoke(t102699, NM(1112), SITE(67623), t102700, uint32_t(6)); }); });
(void)({ const Value t102701 = p_52510; ({ const Value t102702[] = {S44_52511, Value(36.0), Value(11.5), W9_52513, made(SHAPE(1311), {SOFT11_51234})}; invoke(t102701, NM(2734), SITE(67624), t102702, uint32_t(5)); }); });
(void)({ const Value t102703 = p_52510; ({ const Value t102704[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52513}; invoke(t102703, NM(440), SITE(67625), t102704, uint32_t(5)); }); });
(void)({ const Value t102705 = p_52510; ({ const Value t102706[] = {add(TX(5534), get(S44_52511, NM(2735), SITE(67626))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t102705, NM(440), SITE(67627), t102706, uint32_t(5)); }); });
(void)({ const Value t102707 = x_52514; invoke(t102707, NM(35), SITE(67628), nullptr, uint32_t(0)); });
(void)({ const Value t102708 = x_52514; ({ const Value t102709[] = {Value((-64.0)), Value(63.0)}; invoke(t102708, NM(187), SITE(67629), t102709, uint32_t(2)); }); });
(void)({ const Value t102710 = x_52514; ({ const Value t102711[] = {Value(PI42_51242)}; invoke(t102710, NM(279), SITE(67630), t102711, uint32_t(1)); }); });
(void)({ const Value t102712 = p_52510; ({ const Value t102713[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52513}; invoke(t102712, NM(476), SITE(67631), t102713, uint32_t(6)); }); });
(void)({ const Value t102714 = x_52514; invoke(t102714, NM(40), SITE(67632), nullptr, uint32_t(0)); });
(void)({ const Value t102715 = p_52510; ({ const Value t102716[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t102715, NM(476), SITE(67633), t102716, uint32_t(7)); }); });
(void)({ const Value t102717 = p_52510; ({ const Value t102718[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t102717, NM(476), SITE(67634), t102718, uint32_t(6)); }); });
{ double i_52516 = 1.0;
for (; (i_52516 < 5.0); (i_52516 = (i_52516 + 1.0))) {
(void)({ const Value t102720 = p_52510; ({ const Value t102721[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52516 * 17.0))), Value(142.0), Value((70.0 - (i_52516 * 17.0)))}; invoke(t102720, NM(49), SITE(67635), t102721, uint32_t(6)); }); });
} }
for (Walk t102722(listed({Value((-146.0))})); t102722.next();) { Value X_52517 = t102722.now();
{
(void)({ const Value t102723 = p_52510; ({ const Value t102724[] = {X_52517, Value(52.0), Value(9.6), TX(5527)}; invoke(t102723, NM(349), SITE(67636), t102724, uint32_t(4)); }); });
(void)({ const Value t102725 = p_52510; ({ const Value t102726[] = {X_52517, Value(52.0), Value(8.6), ({ const Value t102727 = p_52510; ({ const Value t102728[] = {X_52517, Value(43.0), X_52517, Value(61.0), TX(6117), TX(6118)}; invoke(t102727, NM(335), SITE(67637), t102728, uint32_t(6)); }); })}; invoke(t102725, NM(349), SITE(67638), t102726, uint32_t(4)); }); });
(void)({ const Value t102729 = p_52510; ({ const Value t102730[] = {X_52517, Value(52.0), Value(4.6), TX(6119)}; invoke(t102729, NM(349), SITE(67639), t102730, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 4923
Value w7415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53026 = c[0]; Value k_53027 = c[1]; Value n3_53028 = c[2]; Value f3_53029 = c[3]; 
(void)({ const Value t103673[] = {x_53026, k_53027}; superCall(self, c.fn, t103673, uint32_t(2), fresh); });
(void)({ const Value t103674 = n3_53028; set(self, NM(126), t103674, SITE(68269)); t103674; });
(void)({ const Value t103675 = f3_53029; set(self, NM(116), t103675, SITE(68270)); t103675; });
(void)({ const bool t103676 = true; set(self, NM(66), Value(t103676), SITE(68271)); t103676; });
return self;
}
// figs 4943
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53044 = c[0]; Value px3_53045 = c[1]; Value py2_53046 = c[2]; Value h4_53047 = c[3]; Value color_53048 = c[4]; Value st6_53049 = c[5]; Value rot_53050 = c[6]; 
return ({ const Value t103693[] = {s2_53044, px3_53045, py2_53046, h4_53047, ({ const Value t103694 = self; ({ const Value t103695[] = {color_53048}; invoke(t103694, NM(186), SITE(68285), t103695, uint32_t(1)); }); }), st6_53049, rot_53050}; call(superGet(HOMECLASS, NM(2732), false, self), self, t103693, uint32_t(7)); });
}
// live 5978
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_53491 = c[0]; Value S44_53492 = c[1]; Value D11_53493 = c[2]; Value v_53494 = c[3]; 
(void)({ const Value t105253 = p_53491; ({ const Value t105254[] = {get(v_53494, NM(38), SITE(69265)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105255 = v_53494; ({ const Value t105256[] = {TX(6454), TX(6455)}; invoke(t105255, NM(190), SITE(69266), t105256, uint32_t(2)); }); }), TX(6456), made(SHAPE(1299), {Value(52.0)})}; invoke(t105253, NM(1041), SITE(69267), t105254, uint32_t(7)); }); });
(void)({ const Value t105257 = p_53491; ({ const Value t105258[] = {get(v_53494, NM(1110), SITE(69268)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1300), {Value(3.0), Value(60.0)})}; invoke(t105257, NM(1041), SITE(69269), t105258, uint32_t(7)); }); });
(void)({ const Value t105259 = p_53491; ({ const Value t105260[] = {get(v_53494, NM(2740), SITE(69270)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105259, NM(39), SITE(69271), t105260, uint32_t(5)); }); });
(void)({ const Value t105261 = p_53491; ({ const Value t105262[] = {Value(55.0), Value((-52.0)), ({ const Value t105263[] = {Value(((-70.0) + (140.0 * num(({ const Value t105264[] = {({ const Value t105265[] = {get(v_53494, NM(174), SITE(69272))}; call(G.water_156, undefined, t105265, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105264, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105263, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105261, NM(1512), SITE(69273), t105262, uint32_t(9)); }); });
(void)({ const Value t105266 = p_53491; ({ const Value t105267[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105266, NM(349), SITE(69274), t105267, uint32_t(4)); }); });
(void)({ const Value t105268 = p_53491; ({ const Value t105269[] = {Value(105.0), Value((-35.0)), ({ const Value t105270[] = {Value(((-70.0) + (140.0 * num(({ const Value t105271[] = {get(v_53494, NM(174), SITE(69275)), D11_53493}; call(G.fuel_157, undefined, t105271, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105270, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105268, NM(1512), SITE(69276), t105269, uint32_t(9)); }); });
(void)({ const Value t105272 = p_53491; ({ const Value t105273[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105272, NM(349), SITE(69277), t105273, uint32_t(4)); }); });
(void)({ const Value t105274 = p_53491; ({ const Value t105275[] = {Value((-42.0)), Value(6.0), ({ const Value t105276 = p_53491; ({ const Value t105277[] = {S44_53492, get(v_53494, NM(0), SITE(69278))}; invoke(t105276, NM(1502), SITE(69279), t105277, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105274, NM(1512), SITE(69280), t105275, uint32_t(8)); }); });
(void)({ const Value t105278 = p_53491; ({ const Value t105279[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105278, NM(349), SITE(69281), t105279, uint32_t(4)); }); });
(void)({ const Value t105280 = p_53491; ({ const Value t105281[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105280, NM(48), SITE(69282), t105281, uint32_t(5)); }); });
return undefined;
}
// pos 6477
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53743 = c[0]; Value r4_53744 = c[1]; 
Value f3_53745 = ({ const Value t105998[] = {Value((num(r4_53744) / num(get(S44_53743, NM(130), SITE(69746)))))}; call(G.clamp2_136, undefined, t105998, uint32_t(1)); }); const Value t106001 = listOf(({ const Value t105999 = self; ({ const Value t106000[] = {Value((-1.0)), f3_53745}; invoke(t105999, NM(876), SITE(69747), t106000, uint32_t(2)); }); })); Value x_53746 = element(t106001, 0.0); Value y_53747 = element(t106001, 1.0);
return listed({add(add(x_53746, Value((num(({ const Value t106002[] = {Value(20.0), Value(9.0), f3_53745}; call(G.mix_138, undefined, t106002, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53747, Value(1.0), Value(0.0)});
}
// function 8027
Value w7737(const Call& c) { (void)c;     Value c3_54523 = c[0]; 
return Value(equal(get(c3_54523, NM(152), SITE(71435)), TX(54)));
}
// function 8204
Value w7761(const Call& c) { (void)c;   const Value g_54628 = c.fn->held_()[0]; const Value ink2_54604 = c.fn->held_()[1]; const Value tone3_54596 = c.fn->held_()[2]; const Value glow4_54597 = c.fn->held_()[3];  const Value t108113 = listOf(c[0]); Value a2_54629 = element(t108113, 0.0); Value q2_54630 = element(t108113, 1.0); 
return ({ const Value t108114 = g_54628; ({ const Value t108115[] = {a2_54629, f7758(q2_54630, undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108114, NM(45), SITE(71713), t108115, uint32_t(2)); }); });
}
// draw 10508
Value w7964(const Call& c) { (void)c;     Value x_55715 = c[0]; Value w_55716 = c[1]; Value h4_55717 = c[2]; 
Value g_55718 = ({ const Value t110526 = x_55715; ({ const Value t110527[] = {Value(0.0), Value(0.0), Value(0.0), h4_55717}; invoke(t110526, NM(301), SITE(73717), t110527, uint32_t(4)); }); });
(void)({ const Value t110528 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4833), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110529[] = {Value(function(w7965, "", 1, {g_55718}, 2))}; invoke(t110528, NM(21), SITE(73718), t110529, uint32_t(1)); }); });
(void)({ const Value t110530 = g_55718; set(x_55715, NM(27), t110530, SITE(73719)); t110530; });
(void)({ const Value t110531 = x_55715; ({ const Value t110532[] = {Value(0.0), Value(0.0), w_55716, h4_55717}; invoke(t110531, NM(46), SITE(73720), t110532, uint32_t(4)); }); });
return undefined;
}
// stray 10650
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value o_55791 = c[0]; Value town2_55792 = c[1]; 
return Value((!truthy(town2_55792) && equal(({ const Value t110668[] = {o_55791}; call(G.carried_394, undefined, t110668, uint32_t(1)); }), TX(87))));
}
// function 10653
Value w7988(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55793 = c.fn->held_()[0]; const Value l_55795 = c.fn->held_()[1];  Value q2_55796 = c[0]; 
return Value((!equal(q2_55796, o_55793) && equal(({ const Value t110673[] = {q2_55796}; call(G.carried_394, undefined, t110673, uint32_t(1)); }), l_55795)));
}
// cardboard 10672
Value w7993(const Call& c) { (void)c;     Value q2_55809 = c[0]; Value brand_55810 = c[1]; 
return Value(function(w7994, "", 3, {q2_55809, brand_55810}, 2));
}
// end 10738
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55866 = c[0]; Value w_55867 = c[1]; Value h4_55868 = c[2]; 
(void)({ const Value t110791 = P15_55866; ({ const Value t110792[] = {({ const Value t110793[] = {Value((-4.0)), Value((-4.0)), add(w_55867, Value(4.0)), add(h4_55868, Value(4.0))}; call(G.bx_400, undefined, t110793, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110791, NM(116), SITE(73820), t110792, uint32_t(2)); }); });
Value d_55869 = ({ const Value t110794[] = {Value((num(w_55867) / 2.0)), Value((num(h4_55868) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t110794, uint32_t(4)); });
(void)({ const Value t110795 = P15_55866; ({ const Value t110796[] = {d_55869, G.HOG_408}; invoke(t110795, NM(116), SITE(73821), t110796, uint32_t(2)); }); });
(void)({ const Value t110797 = P15_55866; ({ const Value t110798[] = {d_55869, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110797, NM(127), SITE(73822), t110798, uint32_t(4)); }); });
(void)({ const Value t110799 = P15_55866; ({ const Value t110800[] = {glue({TX(89), Value((num(w_55867) / 2.0)), TX(6912), Value((num(w_55867) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t110799, NM(117), SITE(73823), t110800, uint32_t(4)); }); });
(void)({ const Value t110801 = P15_55866; ({ const Value t110802[] = {glue({TX(89), Value((num(w_55867) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t110801, NM(117), SITE(73824), t110802, uint32_t(4)); }); });
{ double e_55870 = 1.0;
for (; (e_55870 < 4.0); (e_55870 = (e_55870 + 1.0))) {
(void)({ const Value t110804 = P15_55866; ({ const Value t110805[] = {glue({TX(89), Value(((num(w_55867) * e_55870) / 4.0)), TX(6915), Value(((num(w_55867) * e_55870) / 4.0)), TX(1), add(h4_55868, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110804, NM(117), SITE(73825), t110805, uint32_t(4)); }); });
} }
(void)({ const Value t110806 = P15_55866; ({ const Value t110807[] = {glue({TX(122), Value((num(h4_55868) * 0.5)), TX(69), w_55867, TX(1), Value((num(h4_55868) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110806, NM(117), SITE(73826), t110807, uint32_t(4)); }); });
(void)({ const Value t110808 = P15_55866; ({ const Value t110809[] = {({ const Value t110810[] = {Value((num(w_55867) / 2.0)), Value((num(h4_55868) / 2.0)), Value(((num(w_55867) / 2.0) - 1.6)), Value(((num(h4_55868) / 2.0) - 1.6))}; call(G.ov_401, undefined, t110810, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110808, NM(117), SITE(73827), t110809, uint32_t(4)); }); });
return undefined;
}
// back 12049
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56289 = c[0]; 
(void)({ const Value t111845 = P15_56289; ({ const Value t111846[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t111845, NM(117), SITE(74135), t111846, uint32_t(4)); }); });
(void)({ const Value t111847[] = {P15_56289, TX(6984)}; call(G.line_468, undefined, t111847, uint32_t(2)); });
(void)({ const Value t111848 = P15_56289; ({ const Value t111849[] = {({ const Value t111850[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t111850, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t111848, NM(117), SITE(74136), t111849, uint32_t(4)); }); });
(void)({ const Value t111851[] = {P15_56289, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7231, undefined, t111851, uint32_t(5)); });
(void)({ const Value t111852 = P15_56289; ({ const Value t111853[] = {TX(287), ({ const Value t111854[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t111854, uint32_t(5)); })}; invoke(t111852, NM(133), SITE(74137), t111853, uint32_t(2)); }); });
return undefined;
}
// lid 12825
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56428 = c[0]; 
(void)({ const Value t112717 = P15_56428; ({ const Value t112718[] = {({ const Value t112719[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112719, uint32_t(4)); }), TX(165)}; invoke(t112717, NM(116), SITE(74376), t112718, uint32_t(2)); }); });
(void)({ const Value t112720 = P15_56428; ({ const Value t112721[] = {({ const Value t112722[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t112722, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112720, NM(116), SITE(74377), t112721, uint32_t(3)); }); });
return undefined;
}
// function 12952
Value w8197(const Call& c) { (void)c;   const Value P15_56455 = c.fn->held_()[0]; const Value s2_56456 = c.fn->held_()[1];   
return ({ double t112899 = ((-num(s2_56456)) * 38.0); Value t112900 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t112901 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56455, Value(t112899), Value(172.0), 1.0, t112900, t112901, ({ 0.0; undefined; }), Value(true)); });
}
// lid 12978
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56458 = c[0]; 
for (Walk t112902(listed({Value(98.0), Value(128.0), Value(158.0)})); t112902.next();) { Value y_56459 = t112902.now();
{
(void)({ const Value t112903 = P15_56458; ({ const Value t112904[] = {({ const Value t112905[] = {Value((-122.0)), y_56459, Value(122.0), add(y_56459, Value(5.0))}; call(G.bx3_445, undefined, t112905, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112903, NM(116), SITE(74432), t112904, uint32_t(2)); }); });
}
}
return undefined;
}
// back 14413
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56711 = c[0]; 
(void)f117(P15_56711, 123.0, 118.0, 402.0, made(SHAPE(1432), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114292 = P15_56711; ({ const Value t114293[] = {({ const Value t114294[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114294, uint32_t(4)); }), TX(128)}; invoke(t114292, NM(129), SITE(74846), t114293, uint32_t(2)); }); });
(void)f134(P15_56711, Value(112.0), MISSING);
(void)({ const Value t114295[] = {P15_56711, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114295, uint32_t(4)); });
for (Walk t114296(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114296.next();) { Value x_56712 = t114296.now();
(void)({ const Value t114297 = P15_56711; ({ const Value t114298[] = {({ const Value t114299[] = {Value((num(x_56712) - 4.0)), Value(406.0), add(x_56712, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114299, uint32_t(5)); }), TX(59)}; invoke(t114297, NM(116), SITE(74847), t114298, uint32_t(2)); }); });
}
(void)({ const Value t114300[] = {P15_56711, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114300, uint32_t(3)); });
return undefined;
}
// dash 16573
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57171 = c[0]; 
(void)({ const Value t117088 = P15_57171; ({ const Value t117089[] = {({ const Value t117090[] = {TX(7411)}; call(G.s_576, undefined, t117090, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117088, NM(116), SITE(75803), t117089, uint32_t(2)); }); });
(void)({ const Value t117091 = P15_57171; ({ const Value t117092[] = {({ const Value t117093[] = {TX(7412)}; call(G.s_576, undefined, t117093, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117091, NM(127), SITE(75804), t117092, uint32_t(4)); }); });
(void)({ const Value t117094 = P15_57171; ({ const Value t117095[] = {({ const Value t117096[] = {TX(7413)}; call(G.s_576, undefined, t117096, uint32_t(1)); }), TX(152)}; invoke(t117094, NM(116), SITE(75805), t117095, uint32_t(2)); }); });
(void)({ const Value t117097 = P15_57171; ({ const Value t117098[] = {({ const Value t117099[] = {TX(7413)}; call(G.s_576, undefined, t117099, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117097, NM(127), SITE(75806), t117098, uint32_t(4)); }); });
(void)({ const Value t117100 = P15_57171; ({ const Value t117101[] = {({ const Value t117102[] = {TX(7414)}; call(G.s_576, undefined, t117102, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117100, NM(117), SITE(75807), t117101, uint32_t(4)); }); });
(void)({ const Value t117103 = P15_57171; ({ const Value t117104[] = {({ const Value t117105[] = {TX(7415)}; call(G.s_576, undefined, t117105, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117103, NM(117), SITE(75808), t117104, uint32_t(4)); }); });
(void)({ const Value t117106 = P15_57171; ({ const Value t117107[] = {({ const Value t117108[] = {TX(7416)}; call(G.s_576, undefined, t117108, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117106, NM(116), SITE(75809), t117107, uint32_t(2)); }); });
(void)({ const Value t117109 = P15_57171; ({ const Value t117110[] = {({ const Value t117111[] = {TX(7417)}; call(G.s_576, undefined, t117111, uint32_t(1)); }), TX(70)}; invoke(t117109, NM(116), SITE(75810), t117110, uint32_t(2)); }); });
{ double y_57173 = (-23.4);
for (; (y_57173 > (-36.0)); (void)(y_57173 = (y_57173 - 2.1))) {
(void)({ const Value t117113 = P15_57171; ({ const Value t117114[] = {glue({TX(7418), Value(y_57173), TX(69), Value((45.0 + (((-23.0) - y_57173) * 0.24))), TX(1), Value((y_57173 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117113, NM(117), SITE(75811), t117114, uint32_t(4)); }); });
} }
(void)({ const Value t117115 = P15_57171; ({ const Value t117116[] = {({ const Value t117117[] = {TX(7419)}; call(G.s_576, undefined, t117117, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117115, NM(116), SITE(75812), t117116, uint32_t(2)); }); });
(void)({ const Value t117118 = P15_57171; ({ const Value t117119[] = {({ const Value t117120[] = {TX(7420)}; call(G.s_576, undefined, t117120, uint32_t(1)); }), TX(70)}; invoke(t117118, NM(116), SITE(75813), t117119, uint32_t(2)); }); });
{ double q2_57174 = 0.0;
for (; (q2_57174 < 4.0); (q2_57174 = (q2_57174 + 1.0))) {
(void)({ const Value t117122 = P15_57171; ({ const Value t117123[] = {glue({TX(89), Value((69.8 - (q2_57174 * 0.7))), TX(1), Value(((-40.0) - (q2_57174 * 1.9))), TX(69), Value((76.0 - (q2_57174 * 1.5))), TX(1), Value(((-40.4) - (q2_57174 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117122, NM(117), SITE(75814), t117123, uint32_t(4)); }); });
} }
(void)({ const Value t117124 = P15_57171; ({ const Value t117125[] = {({ const Value t117126[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117126, uint32_t(3)); }), TX(70)}; invoke(t117124, NM(116), SITE(75815), t117125, uint32_t(2)); }); });
(void)({ const Value t117127 = P15_57171; ({ const Value t117128[] = {({ const Value t117129[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117129, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117127, NM(117), SITE(75816), t117128, uint32_t(4)); }); });
(void)({ const Value t117130 = P15_57171; ({ const Value t117131[] = {({ const Value t117132[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117132, uint32_t(3)); }), TX(70)}; invoke(t117130, NM(116), SITE(75817), t117131, uint32_t(2)); }); });
Value H7_57172 = ({ const Value t117133[] = {TX(7421)}; call(G.m_577, undefined, t117133, uint32_t(1)); });
(void)({ const Value t117134 = P15_57171; ({ const Value t117135[] = {H7_57172, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117134, NM(116), SITE(75818), t117135, uint32_t(2)); }); });
(void)({ const Value t117136 = P15_57171; ({ const Value t117137[] = {({ const Value t117138[] = {TX(7422)}; call(G.s_576, undefined, t117138, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117136, NM(117), SITE(75819), t117137, uint32_t(4)); }); });
(void)({ const Value t117139 = P15_57171; ({ const Value t117140[] = {({ const Value t117141[] = {TX(7423)}; call(G.s_576, undefined, t117141, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117139, NM(128), SITE(75820), t117140, uint32_t(4)); }); });
(void)({ const Value t117142 = P15_57171; ({ const Value t117143[] = {({ const Value t117144[] = {TX(7424)}; call(G.s_576, undefined, t117144, uint32_t(1)); }), TX(70)}; invoke(t117142, NM(129), SITE(75821), t117143, uint32_t(2)); }); });
(void)({ const Value t117145 = P15_57171; ({ const Value t117146[] = {({ const Value t117147[] = {TX(7425)}; call(G.s_576, undefined, t117147, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117145, NM(129), SITE(75822), t117146, uint32_t(2)); }); });
(void)({ const Value t117148 = P15_57171; ({ const Value t117149[] = {({ const Value t117150[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117150, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117148, NM(116), SITE(75823), t117149, uint32_t(2)); }); });
(void)({ const Value t117151 = P15_57171; ({ const Value t117152[] = {({ const Value t117153[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117153, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117151, NM(117), SITE(75824), t117152, uint32_t(4)); }); });
(void)({ const Value t117154 = P15_57171; ({ const Value t117155[] = {({ const Value t117156[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117156, uint32_t(3)); }), TX(70)}; invoke(t117154, NM(116), SITE(75825), t117155, uint32_t(2)); }); });
(void)({ const Value t117157 = P15_57171; ({ const Value t117158[] = {({ const Value t117159[] = {TX(7426)}; call(G.s_576, undefined, t117159, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117157, NM(116), SITE(75826), t117158, uint32_t(2)); }); });
(void)({ const Value t117160 = P15_57171; ({ const Value t117161[] = {({ const Value t117162[] = {TX(7427)}; call(G.s_576, undefined, t117162, uint32_t(1)); }), TX(70)}; invoke(t117160, NM(116), SITE(75827), t117161, uint32_t(2)); }); });
{ double y_57175 = (-27.0);
for (; (y_57175 > (-36.6)); (void)(y_57175 = (y_57175 - 2.1))) {
(void)({ const Value t117164 = P15_57171; ({ const Value t117165[] = {glue({TX(7428), Value(y_57175), TX(7429), Value((y_57175 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117164, NM(117), SITE(75828), t117165, uint32_t(4)); }); });
} }
(void)({ const Value t117166 = P15_57171; ({ const Value t117167[] = {({ const Value t117168[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117168, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117166, NM(116), SITE(75829), t117167, uint32_t(2)); }); });
(void)({ const Value t117169 = P15_57171; ({ const Value t117170[] = {({ const Value t117171[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117171, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117169, NM(117), SITE(75830), t117170, uint32_t(4)); }); });
for (Walk t117172(listed({Value((-42.6)), Value((-33.6))})); t117172.next();) { Value x_57176 = t117172.now();
{
(void)({ const Value t117173 = P15_57171; ({ const Value t117174[] = {({ const Value t117175[] = {x_57176, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117175, uint32_t(3)); }), TX(70)}; invoke(t117173, NM(116), SITE(75831), t117174, uint32_t(2)); }); });
(void)({ const Value t117176 = P15_57171; ({ const Value t117177[] = {({ const Value t117178[] = {x_57176, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117178, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117176, NM(117), SITE(75832), t117177, uint32_t(4)); }); });
}
}
(void)({ const Value t117179 = P15_57171; ({ const Value t117180[] = {({ const Value t117181[] = {TX(7430)}; call(G.s_576, undefined, t117181, uint32_t(1)); }), TX(70)}; invoke(t117179, NM(116), SITE(75833), t117180, uint32_t(2)); }); });
(void)({ const Value t117182 = P15_57171; ({ const Value t117183[] = {({ const Value t117184[] = {TX(7431)}; call(G.s_576, undefined, t117184, uint32_t(1)); }), TX(70)}; invoke(t117182, NM(116), SITE(75834), t117183, uint32_t(2)); }); });
(void)({ const Value t117185 = P15_57171; ({ const Value t117186[] = {({ const Value t117187[] = {TX(7432)}; call(G.s_576, undefined, t117187, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117185, NM(116), SITE(75835), t117186, uint32_t(2)); }); });
return undefined;
}
// nums 20218
Value w8624(const Call& c) { (void)c;     Value t_57923 = c[0]; 
return ({ const Value t121447 = ({ const Value t121446 = ({ const Value t121444 = t_57923; ({ const Value t121445[] = {regex(TX(256), "g")}; invoke(t121444, NM(309), SITE(77449), t121445, uint32_t(1)); }); }); truthy(t121446) ? t121446 : Value(array()); }); ({ const Value t121448[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t121447, NM(16), SITE(77450), t121448, uint32_t(1)); }); });
}
// function 23382
Value w8630(const Call& c) { (void)c;   const Value q2_57932 = c.fn->held_()[0]; const Value k_57941 = c.fn->held_()[1];  Value d_57948 = c[0]; Value i_57949 = c[1]; 
return Value((({ Value t121526 = element(element(q2_57932, add(i_57949, Value(1.0))), k_57941); (num(t121526) - num(element(element(q2_57932, i_57949), k_57941))); }) / num(d_57948)));
}
// bezierCurveTo 23785
Value w8637(const Call& c) { (void)c;   Box* ox_57972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57968 = c.fn->held_()[2]; const Value B14_57970 = c.fn->held_()[3]; const Value P15_57971 = c.fn->held_()[4];  Value a3_57993 = c[0]; Value b2_57994 = c[1]; Value c2_57995 = c[2]; Value d_57996 = c[3]; Value x_57997 = c[4]; Value y_57998 = c[5]; 
(void)({ Value t121576 = add(x_57997, ox_57972->v); f8634(t121576, add(y_57998, oy_57973->v), B14_57970, P15_57971); });
(void)({ const Value t121577 = p_57968; ({ const Value t121578[] = {add(a3_57993, ox_57972->v), add(b2_57994, oy_57973->v), add(c2_57995, ox_57972->v), add(d_57996, oy_57973->v), add(x_57997, ox_57972->v), add(y_57998, oy_57973->v)}; invoke(t121577, NM(338), SITE(77506), t121578, uint32_t(6)); }); });
return undefined;
}
// bonnet 26415
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58414 = c[0]; 
Value b_58415 = ({ const Value t124020[] = {TX(8571)}; call(G.shut_739, undefined, t124020, uint32_t(1)); });
(void)({ const Value t124021 = P15_58414; ({ const Value t124022[] = {b_58415, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124021, NM(127), SITE(78395), t124022, uint32_t(4)); }); });
(void)({ const Value t124023 = P15_58414; ({ const Value t124024[] = {({ const Value t124025[] = {TX(8572)}; call(G.run2_740, undefined, t124025, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124023, NM(117), SITE(78396), t124024, uint32_t(4)); }); });
(void)({ const Value t124026 = P15_58414; ({ const Value t124027[] = {({ const Value t124028[] = {TX(8573)}; call(G.run2_740, undefined, t124028, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124026, NM(117), SITE(78397), t124027, uint32_t(4)); }); });
return undefined;
}
// chain 27464
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58664 = c[0]; Value x_58665 = c[1]; Value y02_58666 = c[2]; Value y12_58667 = c[3]; 
{ Value y_58668 = y02_58666;
for (; less(y_58668, y12_58667, 0); (void)(y_58668 = add(y_58668, Value(1.7)))) {
(void)({ const Value t126014 = P15_58664; ({ const Value t126015[] = {glue({TX(89), Value((num(x_58665) - 1.0)), TX(1), ({ const Value t126016[] = {y_58668}; call(G.R2_778, undefined, t126016, uint32_t(1)); }), TX(7341), add(x_58665, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126014, NM(117), SITE(79092), t126015, uint32_t(4)); }); });
} }
return undefined;
}
// dash 28588
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58908 = c[0]; 
(void)({ const Value t127124 = P15_58908; ({ const Value t127125[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127124, NM(116), SITE(79508), t127125, uint32_t(2)); }); });
(void)({ const Value t127126 = P15_58908; ({ const Value t127127[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127126, NM(127), SITE(79509), t127127, uint32_t(4)); }); });
Value H7_58909 = TX(9099);
(void)({ const Value t127128 = P15_58908; ({ const Value t127129[] = {H7_58909, TX(70)}; invoke(t127128, NM(116), SITE(79510), t127129, uint32_t(2)); }); });
(void)({ const Value t127130 = P15_58908; ({ const Value t127131[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127130, NM(117), SITE(79511), t127131, uint32_t(4)); }); });
(void)({ const Value t127132[] = {P15_58908, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127132, uint32_t(5)); });
(void)({ const Value t127133 = P15_58908; ({ const Value t127134[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127133, NM(127), SITE(79512), t127134, uint32_t(4)); }); });
(void)({ const Value t127135[] = {P15_58908, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127135, uint32_t(6)); });
(void)({ const Value t127136[] = {P15_58908, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127136, uint32_t(6)); });
(void)({ const Value t127137 = P15_58908; ({ const Value t127138[] = {({ const Value t127139[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127139, uint32_t(5)); }), TX(70)}; invoke(t127137, NM(116), SITE(79513), t127138, uint32_t(2)); }); });
(void)({ const Value t127140 = P15_58908; ({ const Value t127141[] = {({ const Value t127142[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127142, uint32_t(5)); }), TX(70)}; invoke(t127140, NM(116), SITE(79514), t127141, uint32_t(2)); }); });
(void)({ const Value t127143 = P15_58908; ({ const Value t127144[] = {({ const Value t127145[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127145, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127143, NM(116), SITE(79515), t127144, uint32_t(2)); }); });
for (Walk t127146(listed({Value(30.0), Value(37.2), Value(44.4)})); t127146.next();) { Value x_58910 = t127146.now();
{
(void)({ const Value t127147 = P15_58908; ({ const Value t127148[] = {({ const Value t127149[] = {x_58910, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127149, uint32_t(3)); }), TX(70)}; invoke(t127147, NM(116), SITE(79516), t127148, uint32_t(2)); }); });
(void)({ const Value t127150 = P15_58908; ({ const Value t127151[] = {({ const Value t127152[] = {x_58910, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127152, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127150, NM(117), SITE(79517), t127151, uint32_t(4)); }); });
(void)({ const Value t127153 = P15_58908; ({ const Value t127154[] = {glue({TX(89), x_58910, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127153, NM(117), SITE(79518), t127154, uint32_t(4)); }); });
}
}
(void)({ const Value t127155 = P15_58908; ({ const Value t127156[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127155, NM(117), SITE(79519), t127156, uint32_t(4)); }); });
(void)({ const Value t127157 = P15_58908; ({ const Value t127158[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127157, NM(117), SITE(79520), t127158, uint32_t(4)); }); });
(void)({ const Value t127159[] = {P15_58908, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127159, uint32_t(5)); });
(void)({ const Value t127160[] = {P15_58908, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127160, uint32_t(3)); });
return undefined;
}
// front 31393
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59595 = c[0]; 
(void)({ const Value t131957 = P15_59595; ({ const Value t131958[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t131957, NM(150), SITE(81405), t131958, uint32_t(3)); }); });
(void)({ const Value t131959 = P15_59595; ({ const Value t131960[] = {TX(10078), TX(70)}; invoke(t131959, NM(116), SITE(81406), t131960, uint32_t(2)); }); });
Value O2_59596 = ({ const Value t131961[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t131961, uint32_t(1)); });
(void)({ const Value t131962[] = {P15_59595, O2_59596, Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t131962, uint32_t(5)); });
(void)({ const Value t131963[] = {P15_59595, ({ const Value t131964[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t131964, uint32_t(1)); }), ({ const Value t131965[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131965, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t131963, uint32_t(5)); });
(void)({ const Value t131966 = P15_59595; ({ const Value t131967[] = {TX(10079), Value(1.0), TX(70)}; invoke(t131966, NM(117), SITE(81407), t131967, uint32_t(3)); }); });
(void)({ const Value t131968 = P15_59595; ({ const Value t131969[] = {TX(10080), Value(1.0), TX(70)}; invoke(t131968, NM(117), SITE(81408), t131969, uint32_t(3)); }); });
(void)({ const Value t131970 = P15_59595; ({ const Value t131971[] = {({ const Value t131972[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t131972, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131970, NM(127), SITE(81409), t131971, uint32_t(4)); }); });
(void)({ const Value t131973[] = {P15_59595, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t131973, uint32_t(5)); });
for (Walk t131974(listed({Value(1.0)})); t131974.next();) { Value x_59602 = t131974.now();
(void)({ const Value t131975 = P15_59595; ({ const Value t131976[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t131975, NM(128), SITE(81410), t131976, uint32_t(4)); }); });
}
(void)({ const Value t131977 = P15_59595; ({ const Value t131978[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t131977, NM(117), SITE(81411), t131978, uint32_t(4)); }); });
(void)({ const Value t131979 = P15_59595; ({ const Value t131980[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t131979, NM(128), SITE(81412), t131980, uint32_t(4)); }); });
(void)({ const Value t131981 = P15_59595; ({ const Value t131982[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t131981, NM(128), SITE(81413), t131982, uint32_t(4)); }); });
(void)({ const Value t131983[] = {P15_59595, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; call(G.side3_843, undefined, t131983, uint32_t(5)); });
Value L5_59597 = TX(10087);
(void)({ const Value t131984 = P15_59595; ({ const Value t131985[] = {TX(10088), TX(113), Value(0.45)}; invoke(t131984, NM(129), SITE(81414), t131985, uint32_t(3)); }); });
(void)({ const Value t131986 = P15_59595; ({ const Value t131987[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t131986, NM(128), SITE(81415), t131987, uint32_t(4)); }); });
(void)({ const Value t131988 = P15_59595; ({ const Value t131989[] = {L5_59597, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t131988, NM(129), SITE(81416), t131989, uint32_t(2)); }); });
Value i_59598 = TX(10090);
(void)({ const Value t131990 = P15_59595; ({ const Value t131991[] = {i_59598, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t131990, NM(129), SITE(81417), t131991, uint32_t(2)); }); });
(void)({ const Value t131992 = P15_59595; ({ const Value t131993[] = {i_59598, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t131992, NM(135), SITE(81418), t131993, uint32_t(4)); }); });
(void)({ const Value t131994 = P15_59595; ({ const Value t131995[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t131994, NM(129), SITE(81419), t131995, uint32_t(2)); }); });
(void)({ const Value t131996 = P15_59595; ({ const Value t131997[] = {({ const Value t131998[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t131998, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t131996, NM(129), SITE(81420), t131997, uint32_t(2)); }); });
(void)({ const Value t131999 = P15_59595; ({ const Value t132000[] = {({ const Value t132001[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132001, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t131999, NM(128), SITE(81421), t132000, uint32_t(4)); }); });
(void)({ const Value t132002 = P15_59595; ({ const Value t132003[] = {({ const Value t132004[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132004, uint32_t(3)); }), TX(70)}; invoke(t132002, NM(129), SITE(81422), t132003, uint32_t(2)); }); });
(void)({ const Value t132005 = P15_59595; ({ const Value t132006[] = {TX(117), ({ const Value t132007[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132007, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132005, NM(133), SITE(81423), t132006, uint32_t(3)); }); });
if (!truthy(({ const Value t132008[] = {P15_59595, TX(117)}; call(G.on_841, undefined, t132008, uint32_t(2)); }))) {
(void)({ const Value t132009 = P15_59595; ({ const Value t132010[] = {({ const Value t132011[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132011, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132009, NM(129), SITE(81424), t132010, uint32_t(3)); }); });
}
(void)({ const Value t132012 = P15_59595; ({ const Value t132013[] = {TX(7020), ({ const Value t132014[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132014, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132012, NM(133), SITE(81425), t132013, uint32_t(3)); }); });
(void)({ const Value t132015 = P15_59595; ({ const Value t132016[] = {({ const Value t132017[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132017, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132015, NM(129), SITE(81426), t132016, uint32_t(3)); }); });
(void)({ const Value t132018 = P15_59595; ({ const Value t132019[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132018, NM(133), SITE(81427), t132019, uint32_t(3)); }); });
for (Walk t132020(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132020.next();) { Value x_59603 = t132020.now();
(void)({ const Value t132021 = P15_59595; ({ const Value t132022[] = {glue({TX(89), x_59603, TX(9018), add(x_59603, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132021, NM(128), SITE(81428), t132022, uint32_t(4)); }); });
}
(void)({ const Value t132023 = P15_59595; ({ const Value t132024[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132023, NM(128), SITE(81429), t132024, uint32_t(4)); }); });
(void)({ const Value t132025 = P15_59595; ({ const Value t132026[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132025, NM(129), SITE(81430), t132026, uint32_t(3)); }); });
(void)({ const Value t132027 = P15_59595; ({ const Value t132028[] = {L5_59597, Value(0.5), TX(70), Value(0.85)}; invoke(t132027, NM(128), SITE(81431), t132028, uint32_t(4)); }); });
(void)({ const Value t132029 = P15_59595; ({ const Value t132030[] = {({ const Value t132031[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132031, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132029, NM(127), SITE(81432), t132030, uint32_t(4)); }); });
(void)({ const Value t132032 = P15_59595; ({ const Value t132033[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132032, NM(129), SITE(81433), t132033, uint32_t(3)); }); });
(void)({ const Value t132034 = P15_59595; ({ const Value t132035[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t132034, NM(135), SITE(81434), t132035, uint32_t(4)); }); });
(void)({ const Value t132036 = P15_59595; ({ const Value t132037[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132036, NM(128), SITE(81435), t132037, uint32_t(4)); }); });
Value e_59599 = TX(10098);
(void)({ const Value t132038 = P15_59595; ({ const Value t132039[] = {e_59599, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132038, NM(127), SITE(81436), t132039, uint32_t(4)); }); });
(void)({ const Value t132040 = P15_59595; ({ const Value t132041[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132040, NM(128), SITE(81437), t132041, uint32_t(4)); }); });
Value m3_59600 = TX(10100);
(void)({ const Value t132042 = P15_59595; ({ const Value t132043[] = {m3_59600, TX(70)}; invoke(t132042, NM(116), SITE(81438), t132043, uint32_t(2)); }); });
for (Walk t132044(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132044.next();) { const Value t132045 = listOf(t132044.now()); Value y_59604 = element(t132045, 0.0); Value x_59605 = element(t132045, 1.0);
(void)({ const Value t132046 = P15_59595; ({ const Value t132047[] = {glue({TX(89), Value((-num(x_59605))), TX(1), add(y_59604, Value(0.4)), TX(10101), Value((num(y_59604) - 0.4)), TX(7112), Value((num(y_59604) - 0.4)), TX(67), x_59605, TX(1), add(y_59604, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132046, NM(117), SITE(81439), t132047, uint32_t(4)); }); });
}
(void)({ const Value t132048 = P15_59595; ({ const Value t132049[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132048, NM(128), SITE(81440), t132049, uint32_t(4)); }); });
(void)({ const Value t132050 = P15_59595; ({ const Value t132051[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132050, NM(128), SITE(81441), t132051, uint32_t(4)); }); });
(void)({ const Value t132052 = P15_59595; ({ const Value t132053[] = {m3_59600, Value(0.5), TX(70), Value(0.8)}; invoke(t132052, NM(117), SITE(81442), t132053, uint32_t(4)); }); });
Value b_59601 = TX(10104);
(void)({ const Value t132054 = P15_59595; ({ const Value t132055[] = {b_59601, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132054, NM(127), SITE(81443), t132055, uint32_t(4)); }); });
(void)({ const Value t132056 = P15_59595; ({ const Value t132057[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132056, NM(117), SITE(81444), t132057, uint32_t(4)); }); });
(void)({ const Value t132058 = P15_59595; ({ const Value t132059[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132058, NM(136), SITE(81445), t132059, uint32_t(4)); }); });
return undefined;
}
// scales 31602
Value w9004(const Call& c) { (void)c;     Value P15_59681 = c[0]; Value d_59682 = c[1]; Value x02_59683 = c[2]; Value x12_59684 = c[3]; Value y02_59685 = c[4]; Value y12_59686 = c[5]; Value w_59687 = c[6]; Value h4_59688 = c[7]; Value col_59689 = c[8]; Value t132214 = c[9]; if (t132214.undef()) t132214 = Value(0.8); Value a2_59690 = t132214; 
Value c2_59691 = get(P15_59681, NM(186), SITE(81506));
(void)({ const Value t132215 = c2_59691; invoke(t132215, NM(35), SITE(81507), nullptr, uint32_t(0)); });
(void)({ const Value t132216 = c2_59691; ({ const Value t132217[] = {({ const Value t132218[] = {d_59682}; construct(global(NM(274), SITE(81508)), t132218, uint32_t(1)); })}; invoke(t132216, NM(121), SITE(81509), t132217, uint32_t(1)); }); });
{ Value y_59692 = y02_59685; double i_59693 = 0.0;
for (; less(y_59692, y12_59686, 0); (void)(y_59692 = add(y_59692, h4_59688)), (i_59693 = (i_59693 + 1.0))) {
{ Value x_59694 = Value((num(x02_59683) - ((Jmod(i_59693, 2.0) * num(w_59687)) / 2.0)));
for (; less(x_59694, x12_59684, 0); (void)(x_59694 = add(x_59694, w_59687))) {
(void)({ const Value t132221 = P15_59681; ({ const Value t132222[] = {glue({TX(89), x_59694, TX(1), ({ Value t132223 = y_59692; add(t132223, Value((num(h4_59688) * 0.5))); }), TX(90), ({ Value t132224 = x_59694; add(t132224, Value((num(w_59687) * 0.5))); }), TX(1), Value(({ Value t132225 = y_59692; (num(t132225) - (num(h4_59688) * 0.55)); })), TX(67), add(x_59694, w_59687), TX(1), ({ Value t132226 = y_59692; add(t132226, Value((num(h4_59688) * 0.5))); })}), Value(0.55), col_59689, a2_59690}; invoke(t132221, NM(117), SITE(81510), t132222, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132227 = c2_59691; invoke(t132227, NM(40), SITE(81511), nullptr, uint32_t(0)); });
return undefined;
}
// front 34708
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60453 = c[0]; 
(void)({ const Value t137950 = P15_60453; ({ const Value t137951[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t137950, NM(150), SITE(83628), t137951, uint32_t(3)); }); });
if (!truthy(get(get(P15_60453, NM(171), SITE(83629)), NM(1185), SITE(83630)))) {
{
Value W9_60462 = TX(11221);
(void)({ const Value t137952 = P15_60453; ({ const Value t137953[] = {W9_60462, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137952, NM(116), SITE(83631), t137953, uint32_t(2)); }); });
(void)({ const Value t137954 = P15_60453; ({ const Value t137955[] = {W9_60462, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137954, NM(127), SITE(83632), t137955, uint32_t(4)); }); });
(void)({ const Value t137956 = P15_60453; ({ const Value t137957[] = {TX(11220), TX(120)}; invoke(t137956, NM(129), SITE(83633), t137957, uint32_t(2)); }); });
}
}
Value H7_60454 = ({ const Value t137958[] = {TX(11222)}; call(G.half_737, undefined, t137958, uint32_t(1)); });
(void)({ const Value t137959 = P15_60453; ({ const Value t137960[] = {H7_60454, TX(120)}; invoke(t137959, NM(116), SITE(83634), t137960, uint32_t(2)); }); });
(void)({ const Value t137961 = P15_60453; ({ const Value t137962[] = {H7_60454, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137961, NM(127), SITE(83635), t137962, uint32_t(4)); }); });
Value B14_60455 = ({ const Value t137963[] = {TX(11223)}; call(G.half_737, undefined, t137963, uint32_t(1)); });
(void)({ const Value t137964 = P15_60453; ({ const Value t137965[] = {B14_60455, TX(120)}; invoke(t137964, NM(116), SITE(83636), t137965, uint32_t(2)); }); });
(void)({ const Value t137966 = P15_60453; ({ const Value t137967[] = {B14_60455, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t137966, NM(127), SITE(83637), t137967, uint32_t(4)); }); });
(void)({ const Value t137968 = P15_60453; ({ const Value t137969[] = {B14_60455, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t137968, NM(131), SITE(83638), t137969, uint32_t(4)); }); });
for (Walk t137970(listed({Value(1.0), Value((-1.0))})); t137970.next();) { Value s2_60463 = t137970.now();
(void)({ const Value t137971 = P15_60453; ({ const Value t137972[] = {({ const Value t137973[] = {glue({Value((num(s2_60463) * 58.0)), TX(11224), Value((num(s2_60463) * 64.0)), TX(11225), Value((num(s2_60463) * 58.0)), TX(11226), Value((num(s2_60463) * 50.0)), TX(11227), Value((num(s2_60463) * 43.0)), TX(11227), Value((num(s2_60463) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t137973, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t137971, NM(127), SITE(83639), t137972, uint32_t(4)); }); });
}
(void)({ const Value t137974 = P15_60453; ({ const Value t137975[] = {({ const Value t137976[] = {TX(11228)}; call(G.run2_740, undefined, t137976, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t137974, NM(117), SITE(83640), t137975, uint32_t(4)); }); });
Value n3_60456 = ({ const Value t137977[] = {TX(11229)}; call(G.shut_739, undefined, t137977, uint32_t(1)); });
(void)({ const Value t137978 = P15_60453; ({ const Value t137979[] = {n3_60456, TX(281)}; invoke(t137978, NM(116), SITE(83641), t137979, uint32_t(2)); }); });
(void)({ const Value t137980 = P15_60453; ({ const Value t137981[] = {n3_60456, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t137980, NM(127), SITE(83642), t137981, uint32_t(4)); }); });
Value F6_60457 = ({ const Value t137982[] = {TX(11230)}; call(G.half_737, undefined, t137982, uint32_t(1)); }); Value g_60458 = ({ const Value t137983[] = {TX(11231)}; call(G.half_737, undefined, t137983, uint32_t(1)); });
(void)({ const Value t137984[] = {P15_60453, F6_60457, g_60458, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t137984, uint32_t(5)); });
(void)({ const Value t137985 = P15_60453; ({ const Value t137986[] = {({ const Value t137987[] = {TX(11232)}; call(G.shut_739, undefined, t137987, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137985, NM(127), SITE(83643), t137986, uint32_t(4)); }); });
(void)({ const Value t137988 = P15_60453; ({ const Value t137989[] = {({ const Value t137990[] = {TX(11233)}; call(G.run2_740, undefined, t137990, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t137988, NM(117), SITE(83644), t137989, uint32_t(4)); }); });
(void)({ const Value t137991 = P15_60453; ({ const Value t137992[] = {({ const Value t137993[] = {TX(11234)}; call(G.run2_740, undefined, t137993, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137991, NM(117), SITE(83645), t137992, uint32_t(4)); }); });
{ double i_60464 = 0.0;
for (; (i_60464 < 5.0); (i_60464 = (i_60464 + 1.0))) {
{
double y_60465 = (57.6 + (i_60464 * 1.75)); double a2_60466 = (66.0 + (i_60464 * 0.6)); double b_60467 = (92.0 - (i_60464 * 1.7));
(void)({ const Value t137995 = P15_60453; ({ const Value t137996[] = {glue({TX(89), Value(a2_60466), TX(1), Value(y_60465), TX(69), Value(b_60467), TX(1), Value((y_60465 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t137995, NM(128), SITE(83646), t137996, uint32_t(4)); }); });
(void)({ const Value t137997 = P15_60453; ({ const Value t137998[] = {glue({TX(89), Value(a2_60466), TX(1), Value((y_60465 + 0.55)), TX(69), Value(b_60467), TX(1), Value((y_60465 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t137997, NM(128), SITE(83647), t137998, uint32_t(4)); }); });
}
} }
Value L5_60459 = ({ const Value t137999[] = {TX(11235)}; call(G.shut_739, undefined, t137999, uint32_t(1)); });
(void)({ const Value t138000 = P15_60453; ({ const Value t138001[] = {L5_60459, TX(120)}; invoke(t138000, NM(129), SITE(83648), t138001, uint32_t(2)); }); });
(void)({ const Value t138002 = P15_60453; ({ const Value t138003[] = {L5_60459, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138002, NM(135), SITE(83649), t138003, uint32_t(4)); }); });
(void)({ const Value t138004 = P15_60453; ({ const Value t138005[] = {({ const Value t138006[] = {TX(11236)}; call(G.shut_739, undefined, t138006, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138004, NM(129), SITE(83650), t138005, uint32_t(3)); }); });
for (Walk t138007(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138007.next();) { const Value t138008 = listOf(t138007.now()); Value r4_60468 = element(t138008, 0.0); Value c2_60469 = element(t138008, 1.0);
(void)({ const Value t138009 = P15_60453; ({ const Value t138010[] = {({ const Value t138011[] = {Value(86.0), Value(43.0), r4_60468}; call(G.ov4_741, undefined, t138011, uint32_t(3)); }), c2_60469}; invoke(t138009, NM(129), SITE(83651), t138010, uint32_t(2)); }); });
}
(void)({ const Value t138012 = P15_60453; ({ const Value t138013[] = {TX(117), ({ const Value t138014[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138014, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138012, NM(133), SITE(83652), t138013, uint32_t(3)); }); });
(void)({ const Value t138015 = P15_60453; ({ const Value t138016[] = {({ const Value t138017[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138017, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138015, NM(135), SITE(83653), t138016, uint32_t(4)); }); });
(void)({ const Value t138018 = P15_60453; ({ const Value t138019[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138018, NM(128), SITE(83654), t138019, uint32_t(4)); }); });
(void)({ const Value t138020 = P15_60453; ({ const Value t138021[] = {TX(143), ({ const Value t138022[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138022, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138020, NM(133), SITE(83655), t138021, uint32_t(3)); }); });
(void)({ const Value t138023 = P15_60453; ({ const Value t138024[] = {({ const Value t138025[] = {TX(11238)}; call(G.shut_739, undefined, t138025, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138023, NM(135), SITE(83656), t138024, uint32_t(4)); }); });
(void)({ const Value t138026 = P15_60453; ({ const Value t138027[] = {({ const Value t138028[] = {TX(11239)}; call(G.shut_739, undefined, t138028, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138026, NM(135), SITE(83657), t138027, uint32_t(4)); }); });
(void)({ const Value t138029 = P15_60453; ({ const Value t138030[] = {L5_60459, Value(0.5), TX(70), Value(0.7)}; invoke(t138029, NM(128), SITE(83658), t138030, uint32_t(4)); }); });
for (Walk t138031(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138031.next();) { const Value t138032 = listOf(t138031.now()); Value x_60470 = element(t138032, 0.0); Value y_60471 = element(t138032, 1.0);
(void)({ const Value t138033 = P15_60453; ({ const Value t138034[] = {({ const Value t138035[] = {x_60470, y_60471, Value(0.5)}; call(G.ov4_741, undefined, t138035, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138033, NM(129), SITE(83659), t138034, uint32_t(3)); }); });
}
Value M7_60460 = ({ const Value t138036[] = {TX(11240)}; call(G.half_737, undefined, t138036, uint32_t(1)); });
(void)({ const Value t138037 = P15_60453; ({ const Value t138038[] = {M7_60460, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138037, NM(116), SITE(83660), t138038, uint32_t(2)); }); });
(void)({ const Value t138039 = P15_60453; ({ const Value t138040[] = {M7_60460, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138039, NM(127), SITE(83661), t138040, uint32_t(4)); }); });
(void)({ const Value t138041 = P15_60453; ({ const Value t138042[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138041, NM(128), SITE(83662), t138042, uint32_t(4)); }); });
(void)({ const Value t138043 = P15_60453; ({ const Value t138044[] = {({ const Value t138045[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138045, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138043, NM(116), SITE(83663), t138044, uint32_t(2)); }); });
(void)({ const Value t138046 = P15_60453; ({ const Value t138047[] = {({ const Value t138048[] = {TX(11242)}; call(G.half_737, undefined, t138048, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138046, NM(117), SITE(83664), t138047, uint32_t(4)); }); });
Value S44_60461 = ({ const Value t138049[] = {TX(11243)}; call(G.half_737, undefined, t138049, uint32_t(1)); });
(void)({ const Value t138050 = P15_60453; ({ const Value t138051[] = {S44_60461, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138050, NM(116), SITE(83665), t138051, uint32_t(2)); }); });
(void)({ const Value t138052 = P15_60453; ({ const Value t138053[] = {S44_60461, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138052, NM(127), SITE(83666), t138053, uint32_t(4)); }); });
return undefined;
}
// gap 35737
Value w9240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139764 = c[0]; if (t139764.undef()) t139764 = Value(0.5); Value deep4_61143 = t139764; Value t139765 = c[1]; if (t139765.undef()) t139765 = Value(0.9); Value w_61144 = t139765; 
Value e_61145 = ({ const Value t139766[] = {get(self, NM(993), SITE(84123))}; call(G.list2_948, undefined, t139766, uint32_t(1)); }); Value n3_61146 = lengthOf(e_61145, SITE(84124)); Value q2_61147 = ({ Arr* t139767 = array(2); spread(t139767, e_61145); spread(t139767, ({ const Value t139770 = ({ const Value t139769 = ({ Arr* t139768 = array(1); spread(t139768, e_61145); Value{t139768}; }); invoke(t139769, NM(59), SITE(84125), nullptr, uint32_t(0)); }); ({ const Value t139771[] = {Value(function(w9241, "", 1, {}, 2))}; invoke(t139770, NM(16), SITE(84126), t139771, uint32_t(1)); }); })); Value{t139767}; });
(void)({ const Value t139772 = get(self, NM(876), SITE(84127)); ({ const Value t139773[] = {({ const Value t139774 = self; ({ const Value t139775[] = {q2_61147}; invoke(t139774, NM(124), SITE(84128), t139775, uint32_t(1)); }); }), Value(({ Value t139776 = get(self, NM(103), SITE(84129)); (num(t139776) * (num(element(element(e_61145, 0.0), 0.0)) - 5.0)); })), Value(({ Value t139777 = get(self, NM(103), SITE(84130)); (num(t139777) * num(add(element(element(e_61145, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61143})})}; invoke(t139772, NM(131), SITE(84131), t139773, uint32_t(4)); }); });
(void)({ const Value t139778 = get(self, NM(876), SITE(84132)); ({ const Value t139779[] = {({ const Value t139780 = self; ({ const Value t139781[] = {e_61145, Value(false)}; invoke(t139780, NM(124), SITE(84133), t139781, uint32_t(2)); }); }), w_61144, TX(70), Value(0.95)}; invoke(t139778, NM(117), SITE(84134), t139779, uint32_t(4)); }); });
(void)({ const Value t139782 = get(self, NM(876), SITE(84135)); ({ const Value t139783[] = {({ const Value t139784 = self; ({ const Value t139785[] = {({ const Value t139786 = e_61145; ({ const Value t139787[] = {Value(function(w9242, "", 1, {w_61144}, 2))}; invoke(t139786, NM(16), SITE(84136), t139787, uint32_t(1)); }); }), Value(false)}; invoke(t139784, NM(124), SITE(84137), t139785, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t139782, NM(117), SITE(84138), t139783, uint32_t(4)); }); });
(void)({ n3_61146; undefined; });
return undefined;
}
// door 35932
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61287 = c[0]; 
(void)({ const Value t140113 = D11_61287; ({ const Value t140114[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140113, NM(117), SITE(84331), t140114, uint32_t(4)); }); });
(void)({ const Value t140115 = D11_61287; ({ const Value t140116[] = {({ const Value t140117 = D11_61287; ({ const Value t140118[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140117, NM(476), SITE(84332), t140118, uint32_t(5)); }); }), TX(70)}; invoke(t140115, NM(116), SITE(84333), t140116, uint32_t(2)); }); });
(void)({ const Value t140119 = D11_61287; ({ const Value t140120[] = {({ const Value t140121 = D11_61287; ({ const Value t140122[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140121, NM(476), SITE(84334), t140122, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140119, NM(48), SITE(84335), t140120, uint32_t(4)); }); });
(void)({ const Value t140123 = D11_61287; ({ const Value t140124[] = {({ const Value t140125 = D11_61287; ({ const Value t140126[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140125, NM(476), SITE(84336), t140126, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140123, NM(116), SITE(84337), t140124, uint32_t(4)); }); });
{ double h4_61290 = 8.6;
for (; (h4_61290 < 17.0); (void)(h4_61290 = (h4_61290 + 1.5))) {
(void)({ const Value t140128 = D11_61287; ({ const Value t140129[] = {listed({listed({Value(2.0), Value(h4_61290)}), listed({Value(11.4), Value(h4_61290)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140128, NM(117), SITE(84338), t140129, uint32_t(4)); }); });
} }
Value I2_61288 = TX(11348);
(void)({ const Value t140130 = D11_61287; ({ const Value t140131[] = {I2_61288, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140130, NM(116), SITE(84339), t140131, uint32_t(2)); }); });
(void)({ const Value t140132 = D11_61287; ({ const Value t140133[] = {I2_61288, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140132, NM(127), SITE(84340), t140133, uint32_t(2)); }); });
(void)({ const Value t140134 = D11_61287; ({ const Value t140135[] = {I2_61288, Value(0.35), TX(70), Value(0.7)}; invoke(t140134, NM(48), SITE(84341), t140135, uint32_t(4)); }); });
(void)({ const Value t140136 = D11_61287; ({ const Value t140137[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140136, NM(116), SITE(84342), t140137, uint32_t(4)); }); });
(void)({ const Value t140138 = D11_61287; ({ const Value t140139[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140138, NM(117), SITE(84343), t140139, uint32_t(5)); }); });
Value C7_61289 = TX(11351);
(void)({ const Value t140140 = D11_61287; ({ const Value t140141[] = {C7_61289, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140140, NM(116), SITE(84344), t140141, uint32_t(2)); }); });
(void)({ const Value t140142 = D11_61287; ({ const Value t140143[] = {C7_61289, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140142, NM(127), SITE(84345), t140143, uint32_t(2)); }); });
(void)({ const Value t140144 = D11_61287; ({ const Value t140145[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140144, NM(117), SITE(84346), t140145, uint32_t(4)); }); });
(void)({ const Value t140146[] = {D11_61287, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140146, uint32_t(4)); });
return undefined;
}
// door 36709
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61440 = c[0]; 
(void)({ const Value t141094 = D11_61440; ({ const Value t141095[] = {({ const Value t141096 = D11_61440; ({ const Value t141097[] = {Value(0.0), Value(60.0)}; invoke(t141096, NM(1266), SITE(84794), t141097, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141094, NM(127), SITE(84795), t141095, uint32_t(2)); }); });
(void)({ const Value t141098 = D11_61440; ({ const Value t141099[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141098, NM(117), SITE(84796), t141099, uint32_t(4)); }); });
Value I2_61441 = TX(11490);
(void)({ const Value t141100 = D11_61440; ({ const Value t141101[] = {I2_61441, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141100, NM(116), SITE(84797), t141101, uint32_t(2)); }); });
(void)({ const Value t141102 = D11_61440; ({ const Value t141103[] = {I2_61441, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141102, NM(127), SITE(84798), t141103, uint32_t(2)); }); });
(void)({ const Value t141104 = D11_61440; ({ const Value t141105[] = {I2_61441, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141104, NM(48), SITE(84799), t141105, uint32_t(4)); }); });
(void)({ const Value t141106 = D11_61440; ({ const Value t141107[] = {({ const Value t141108 = D11_61440; ({ const Value t141109[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141108, NM(476), SITE(84800), t141109, uint32_t(5)); }); }), TX(70)}; invoke(t141106, NM(116), SITE(84801), t141107, uint32_t(2)); }); });
(void)({ const Value t141110 = D11_61440; ({ const Value t141111[] = {({ const Value t141112 = D11_61440; ({ const Value t141113[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141112, NM(476), SITE(84802), t141113, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141110, NM(48), SITE(84803), t141111, uint32_t(4)); }); });
(void)({ const Value t141114 = D11_61440; ({ const Value t141115[] = {({ const Value t141116 = D11_61440; ({ const Value t141117[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141116, NM(476), SITE(84804), t141117, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141114, NM(116), SITE(84805), t141115, uint32_t(4)); }); });
for (Walk t141118(listed({Value(22.0), Value(24.4)})); t141118.next();) { Value h4_61442 = t141118.now();
(void)({ const Value t141119 = D11_61440; ({ const Value t141120[] = {listed({listed({Value(22.0), h4_61442}), listed({Value(60.0), h4_61442})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141119, NM(117), SITE(84806), t141120, uint32_t(4)); }); });
}
(void)({ const Value t141121[] = {D11_61440, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141121, uint32_t(6)); });
return undefined;
}
// function 37862
Value w9405(const Call& c) { (void)c;   const Value X_61740 = c.fn->held_()[0]; const Value r4_61741 = c.fn->held_()[1];  Value i_61742 = c[0]; 
return Value(((({ Value t142132 = get(i_61742, NM(101), SITE(85363)); !equal(t142132, ({ 0.0; undefined; })); }) && !equal(get(i_61742, NM(83), SITE(85364)), TX(492))) ? (less(X_61740, Value((num(get(i_61742, NM(103), SITE(85355))) - num(r4_61741))), 1) && less(X_61740, add(get(i_61742, NM(101), SITE(85356)), r4_61741), 0)) : (((!equal(get(i_61742, NM(83), SITE(85357)), TX(492)) && !equal(get(i_61742, NM(83), SITE(85358)), TX(616))) || less(Value(std::fabs((num(X_61740) - num(get(i_61742, NM(103), SITE(85359)))))), r4_61741, 0)) && ({ double t142131 = std::fabs((num(X_61740) - num(get(i_61742, NM(103), SITE(85360))))); less(Value(t142131), ((equal(get(i_61742, NM(83), SITE(85361)), TX(54)) || equal(get(i_61742, NM(83), SITE(85362)), TX(55))) ? Value(90.0) : r4_61741), 0); }))));
}
// function 38785
Value w9492(const Call& c) { (void)c;     Value a2_62111 = c[0]; Value b_62112 = c[1]; 
return Value(({ Value t142784 = get(element(a2_62111, 0.0), NM(550), SITE(85855)); (num(t142784) - num(get(element(b_62112, 0.0), NM(550), SITE(85856)))); }));
}
// draw 41237
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62980 = c[0]; Value r4_62981 = c[1]; Value s2_62982 = c[2]; 
Value q2_62983 = (less(({ const Value t144590[] = {Value(1.0)}; call(r4_62981, undefined, t144590, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62984 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144591 = P15_62980; ({ const Value t144592[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62983}; invoke(t144591, NM(476), SITE(87108), t144592, uint32_t(5)); }); });
(void)({ const Value t144593 = P15_62980; ({ const Value t144594[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144595 = P15_62980; ({ const Value t144596[] = {G.TILE2_1216}; invoke(t144595, NM(565), SITE(87109), t144596, uint32_t(1)); }); })}; invoke(t144593, NM(562), SITE(87110), t144594, uint32_t(2)); }); });
(void)({ const Value t144597[] = {P15_62980, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62982, Value(0.3)}; call(G.win_1219, undefined, t144597, uint32_t(9)); });
(void)({ const Value t144598 = P15_62980; ({ const Value t144599[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62983}; invoke(t144598, NM(476), SITE(87111), t144599, uint32_t(5)); }); });
(void)({ const Value t144600 = P15_62980; ({ const Value t144601[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62983}; invoke(t144600, NM(562), SITE(87112), t144601, uint32_t(2)); }); });
(void)({ const Value t144602 = P15_62980; ({ const Value t144603[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1225}; invoke(t144602, NM(349), SITE(87113), t144603, uint32_t(4)); }); });
(void)({ const Value t144604 = P15_62980; ({ const Value t144605[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144604, NM(476), SITE(87114), t144605, uint32_t(5)); }); });
(void)({ const Value t144606[] = {P15_62980, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62982, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144606, uint32_t(9)); });
for (Walk t144607(listed({Value(0.0), Value(19.0)})); t144607.next();) { Value a2_62985 = t144607.now();
{
(void)({ const Value t144608 = P15_62980; ({ const Value t144609[] = {a2_62985, Value((-2.0)), Value(7.6), Value(34.0), q2_62983}; invoke(t144608, NM(476), SITE(87115), t144609, uint32_t(5)); }); });
for (Walk t144610(listed({Value(11.0), Value(22.0), Value(31.0)})); t144610.next();) { Value b_62986 = t144610.now();
(void)({ const Value t144611 = P15_62980; ({ const Value t144612[] = {Value((num(a2_62985) - 0.3)), b_62986, Value(8.2), Value(0.8), w_62984}; invoke(t144611, NM(476), SITE(87116), t144612, uint32_t(5)); }); });
}
(void)({ const Value t144613[] = {P15_62980, add(a2_62985, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62982, a2_62985), Value(0.2)}; call(G.win_1219, undefined, t144613, uint32_t(9)); });
(void)({ const Value t144614[] = {P15_62980, add(a2_62985, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62982, a2_62985), Value(1.0)), Value(0.2)}; call(G.win_1219, undefined, t144614, uint32_t(9)); });
(void)({ const Value t144615[] = {P15_62980, add(a2_62985, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1221, undefined, t144615, uint32_t(4)); });
(void)({ const Value t144616[] = {P15_62980, a2_62985, Value(32.0), Value(7.6), G.COPPER_1214}; call(G.onion_1223, undefined, t144616, uint32_t(5)); });
}
}
return undefined;
}
// shine 42290
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63558 = c[0]; Value B14_63559 = c[1]; Value T6_63560 = c[2]; Value x_63561 = c[3]; Value y_63562 = c[4]; Value w_63563 = c[5]; Value h4_63564 = c[6]; 
return ({ const Value t146047 = B14_63559; ({ const Value t146048[] = {x_63561, y_63562, w_63563, h4_63564, ({ const Value t146049 = K2_63558; ({ const Value t146050[] = {({ const Value t146051 = K2_63558; ({ const Value t146052[] = {({ const Value t146053 = T6_63560; ({ const Value t146054[] = {G.CREAM3_1283}; invoke(t146053, NM(876), SITE(88068), t146054, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63558, NM(207), SITE(88069)), NM(65), SITE(88070)))))}; invoke(t146051, NM(556), SITE(88071), t146052, uint32_t(3)); }); })}; invoke(t146049, NM(555), SITE(88072), t146050, uint32_t(1)); }); })}; invoke(t146047, NM(120), SITE(88073), t146048, uint32_t(5)); }); });
}
// function 42476
Value w9812(const Call& c) { (void)c;     Value __63705 = c[0]; Value e_63706 = c[1]; 
return listed({listed({Value(({ double t146537 = ((-8.6) + (num(e_63706) * 0.76)); (t146537 + (0.14 * Jmod(num(e_63706), 3.0))); })), Value((truthy(double(i32(num(e_63706)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146538 = ((-8.55) + (num(e_63706) * 0.76)); (t146538 + (0.1 * Jmod(num(e_63706), 4.0))); })), Value((truthy(double(i32(num(e_63706)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// H7 43027
Value f9858(Value X_63938, Value i_63921, Value K2_63920, Value z_63928, Value deck4_63934) { Globals& G = *now_; 
double q2_63939 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63938) - num(get(i_63921, NM(103), SITE(88785))))) - 75.0)) / 150.0)));
return ({ const Value t147182[] = {add(({ const Value t147183 = get(K2_63920, NM(104), SITE(88786)); ({ const Value t147184[] = {X_63938, z_63928}; invoke(t147183, NM(81), SITE(88787), t147184, uint32_t(2)); }); }), Value(1.0)), deck4_63934, Value(((q2_63939 * q2_63939) * (3.0 - (2.0 * q2_63939))))}; call(G.mix3_265, undefined, t147182, uint32_t(3)); });
}
// function 43255
Value w9894(const Call& c) { (void)c;   const Value foot8_64101 = c.fn->held_()[0]; const double h4_64097 = num(c.fn->held_()[1]); const Value i_64088 = c.fn->held_()[2]; const Value K2_64087 = c.fn->held_()[3]; const double w_64098 = num(c.fn->held_()[4]);  Value a2_64121 = c[0]; 
return Value(({ double t147626 = f9888(a2_64121, h4_64097, i_64088); Jmax(t147626, f9890(a2_64121, i_64088, K2_64087, w_64098)); }));
}
// busstop 44065
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64444 = c[0]; Value q2_64445 = c[1]; Value T6_64446 = c[2]; 
const Value t148673 = K2_64444; needObject(t148673); Value c2_64447 = get(t148673, NM(186), SITE(89867)); Value css12_64448 = get(t148673, NM(555), SITE(89868)); Value L5_64449 = get(t148673, NM(207), SITE(89869)); const Value t148674 = T6_64446; needObject(t148674); Value x_64450 = get(t148674, NM(7), SITE(89870)); Value y_64451 = get(t148674, NM(8), SITE(89871)); Value m3_64452 = get(t148674, NM(302), SITE(89872)); Value ink2_64453 = get(t148674, NM(190), SITE(89873));
(void)({ const Value t148675 = ink2_64453; set(c2_64447, NM(289), t148675, SITE(89874)); t148675; });
(void)({ const double t148676 = 1.0; set(c2_64447, NM(290), Value(t148676), SITE(89875)); t148676; });
(void)({ const Value t148679 = ({ const Value t148677 = T6_64446; ({ const Value t148678[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148677, NM(204), SITE(89876), t148678, uint32_t(1)); }); }); set(c2_64447, NM(27), t148679, SITE(89877)); t148679; });
(void)({ const Value t148680 = c2_64447; invoke(t148680, NM(119), SITE(89878), nullptr, uint32_t(0)); });
(void)({ const Value t148681 = c2_64447; ({ const Value t148682[] = {Value((num(x_64450) - (1.8 * num(m3_64452)))), Value((num(y_64451) - (2.3 * num(m3_64452)))), Value((3.4 * num(m3_64452))), Value((2.3 * num(m3_64452)))}; invoke(t148681, NM(120), SITE(89879), t148682, uint32_t(4)); }); });
(void)({ const Value t148683 = c2_64447; invoke(t148683, NM(204), SITE(89880), nullptr, uint32_t(0)); });
(void)({ const Value t148684 = c2_64447; invoke(t148684, NM(291), SITE(89881), nullptr, uint32_t(0)); });
(void)({ const Value t148690 = ({ const Value t148685[] = {({ const Value t148686 = K2_64444; ({ const Value t148687[] = {({ const Value t148688 = L5_64449; ({ const Value t148689[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148688, NM(193), SITE(89882), t148689, uint32_t(1)); }); }), G.WARM7_1340, Value((0.3 * num(get(L5_64449, NM(65), SITE(89883)))))}; invoke(t148686, NM(556), SITE(89884), t148687, uint32_t(3)); }); })}; call(css12_64448, undefined, t148685, uint32_t(1)); }); set(c2_64447, NM(27), t148690, SITE(89885)); t148690; });
(void)({ const Value t148691 = c2_64447; ({ const Value t148692[] = {Value((num(x_64450) - (1.6 * num(m3_64452)))), Value((num(y_64451) - (2.0 * num(m3_64452)))), Value((3.0 * num(m3_64452))), Value((1.9 * num(m3_64452)))}; invoke(t148691, NM(46), SITE(89886), t148692, uint32_t(4)); }); });
(void)({ const Value t148693 = c2_64447; invoke(t148693, NM(119), SITE(89887), nullptr, uint32_t(0)); });
(void)({ const Value t148694 = c2_64447; ({ const Value t148695[] = {Value((num(x_64450) - (2.2 * num(m3_64452)))), Value((num(y_64451) - (2.25 * num(m3_64452))))}; invoke(t148694, NM(326), SITE(89888), t148695, uint32_t(2)); }); });
(void)({ const Value t148696 = c2_64447; ({ const Value t148697[] = {add(x_64450, Value((2.0 * num(m3_64452)))), Value((num(y_64451) - (2.25 * num(m3_64452))))}; invoke(t148696, NM(276), SITE(89889), t148697, uint32_t(2)); }); });
(void)({ const Value t148698 = c2_64447; ({ const Value t148699[] = {add(x_64450, Value((1.6 * num(m3_64452)))), Value((num(y_64451) - (3.0 * num(m3_64452))))}; invoke(t148698, NM(276), SITE(89890), t148699, uint32_t(2)); }); });
(void)({ const Value t148700 = c2_64447; ({ const Value t148701[] = {Value((num(x_64450) - (1.8 * num(m3_64452)))), Value((num(y_64451) - (3.0 * num(m3_64452))))}; invoke(t148700, NM(276), SITE(89891), t148701, uint32_t(2)); }); });
(void)({ const Value t148702 = c2_64447; invoke(t148702, NM(277), SITE(89892), nullptr, uint32_t(0)); });
(void)({ const Value t148705 = ({ const Value t148703 = T6_64446; ({ const Value t148704[] = {(less(get(K2_64444, NM(613), SITE(89893)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148703, NM(204), SITE(89894), t148704, uint32_t(1)); }); }); set(c2_64447, NM(27), t148705, SITE(89895)); t148705; });
(void)({ const Value t148706 = c2_64447; invoke(t148706, NM(204), SITE(89896), nullptr, uint32_t(0)); });
(void)({ const Value t148707 = c2_64447; invoke(t148707, NM(291), SITE(89897), nullptr, uint32_t(0)); });
(void)({ const Value t148708 = c2_64447; invoke(t148708, NM(119), SITE(89898), nullptr, uint32_t(0)); });
(void)({ const Value t148709 = c2_64447; ({ const Value t148710[] = {add(x_64450, Value((2.8 * num(m3_64452)))), y_64451}; invoke(t148709, NM(326), SITE(89899), t148710, uint32_t(2)); }); });
(void)({ const Value t148711 = c2_64447; ({ const Value t148712[] = {add(x_64450, Value((2.8 * num(m3_64452)))), Value((num(y_64451) - (2.4 * num(m3_64452))))}; invoke(t148711, NM(276), SITE(89900), t148712, uint32_t(2)); }); });
(void)({ const Value t148713 = c2_64447; invoke(t148713, NM(291), SITE(89901), nullptr, uint32_t(0)); });
(void)({ const Value t148714 = c2_64447; invoke(t148714, NM(119), SITE(89902), nullptr, uint32_t(0)); });
(void)({ const Value t148715 = c2_64447; ({ const Value t148716[] = {add(x_64450, Value((2.8 * num(m3_64452)))), Value((num(y_64451) - (2.7 * num(m3_64452)))), Value((0.34 * num(m3_64452))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148715, NM(275), SITE(89903), t148716, uint32_t(5)); }); });
(void)({ const Value t148719 = ({ const Value t148717 = T6_64446; ({ const Value t148718[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148717, NM(204), SITE(89904), t148718, uint32_t(1)); }); }); set(c2_64447, NM(27), t148719, SITE(89905)); t148719; });
(void)({ const Value t148720 = c2_64447; invoke(t148720, NM(204), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const Value t148721 = c2_64447; invoke(t148721, NM(291), SITE(89907), nullptr, uint32_t(0)); });
(void)({ const Value t148724 = ({ const Value t148722 = T6_64446; ({ const Value t148723[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148722, NM(204), SITE(89908), t148723, uint32_t(1)); }); }); set(c2_64447, NM(27), t148724, SITE(89909)); t148724; });
(void)({ const Value t148725 = c2_64447; ({ const Value t148726[] = {Value((num(x_64450) - (1.5 * num(m3_64452)))), Value((num(y_64451) - (0.46 * num(m3_64452)))), Value((2.8 * num(m3_64452))), Value((0.09 * num(m3_64452)))}; invoke(t148725, NM(46), SITE(89910), t148726, uint32_t(4)); }); });
for (Walk t148727(listed({Value((-1.35)), Value(1.05)})); t148727.next();) { Value a2_64454 = t148727.now();
(void)({ const Value t148728 = c2_64447; ({ const Value t148729[] = {add(x_64450, Value((num(a2_64454) * num(m3_64452)))), Value((num(y_64451) - (0.4 * num(m3_64452)))), Value((0.1 * num(m3_64452))), Value((0.4 * num(m3_64452)))}; invoke(t148728, NM(46), SITE(89911), t148729, uint32_t(4)); }); });
}
if (less(get(L5_64449, NM(630), SITE(89912)), Value((-4.0)), 1)) {
{
(void)({ const Value t148730 = K2_64444; ({ const Value t148731[] = {Value((num(get(q2_64445, NM(103), SITE(89913))) - 0.8)), get(q2_64445, NM(493), SITE(89914)), ({ Obj* t148732 = object(2); copyInto(t148732, ({ const Value t148733 = K2_64444; ({ const Value t148734[] = {get(q2_64445, NM(495), SITE(89915))}; invoke(t148733, NM(631), SITE(89916), t148734, uint32_t(1)); }); })); t148732->put(NM(361), TX(1320)); Value{t148732}; })}; invoke(t148730, NM(505), SITE(89917), t148731, uint32_t(3)); }); });
if (less(({ const Value t148735 = T6_64446; ({ const Value t148736[] = {Value(1.0)}; invoke(t148735, NM(61), SITE(89918), t148736, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148737 = K2_64444; ({ const Value t148738[] = {add(get(q2_64445, NM(103), SITE(89919)), Value(0.9)), get(q2_64445, NM(493), SITE(89920)), ({ Obj* t148739 = object(3); copyInto(t148739, ({ const Value t148740 = K2_64444; ({ const Value t148741[] = {add(get(q2_64445, NM(495), SITE(89921)), Value(2.0))}; invoke(t148740, NM(631), SITE(89922), t148741, uint32_t(1)); }); })); t148739->put(NM(361), TX(498)); t148739->put(NM(84), ({ 0.0; undefined; })); Value{t148739}; })}; invoke(t148737, NM(505), SITE(89923), t148738, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 45464
Value w10009(const Call& c) { (void)c;   const double n3_65110 = num(c.fn->held_()[0]);  Value e_65118 = c[0]; 
return listed({listed({Value(((((-n3_65110) * 3.8) - 1.0) - (num(e_65118) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_65110) * 3.8) - 1.0) - (num(e_65118) * 3.4))), Value(1.2)})});
}
// viewtower 45660
Value w10021(const Call& c) { (void)c;     Value K2_65217 = c[0]; Value i_65218 = c[1]; Value T6_65219 = c[2]; 
Value P15_65220 = f477(K2_65217, T6_65219, made(SHAPE(1529), {Value(0.2)})); double h4_65221 = (30.0 + (12.0 * num(({ const Value t151092 = T6_65219; ({ const Value t151093[] = {Value(1.0)}; invoke(t151092, NM(61), SITE(91418), t151093, uint32_t(1)); }); })))); Value q2_65222 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t151094 = P15_65220; ({ const Value t151095[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65221)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65221)})}), Value(8.0), q2_65222, Value(Jmax(1.0, (0.3 * num(get(T6_65219, NM(302), SITE(91419))))))}; invoke(t151094, NM(571), SITE(91420), t151095, uint32_t(5)); }); });
(void)({ const Value t151096 = P15_65220; ({ const Value t151097[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65221)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65221)})})}), q2_65222, Value(Jmax(1.2, (0.5 * num(get(T6_65219, NM(302), SITE(91421))))))}; invoke(t151096, NM(210), SITE(91422), t151097, uint32_t(3)); }); });
Value l_65223 = Value(array());
{ double e_65224 = 0.0;
for (; (e_65224 < 9.0); (e_65224 = (e_65224 + 1.0))) {
(void)({ const Value t151099 = l_65223; ({ const Value t151100[] = {listed({listed({Value(((-3.0) + (double(i32(e_65224) & i32(1.0)) * 6.0))), Value(((h4_65221 * e_65224) / 9.0))}), listed({Value((3.0 - (double(i32(e_65224) & i32(1.0)) * 6.0))), Value(((h4_65221 * (e_65224 + 1.0)) / 9.0))})})}; invoke(t151099, NM(2), SITE(91423), t151100, uint32_t(1)); }); });
} }
(void)({ const Value t151101 = P15_65220; ({ const Value t151102[] = {l_65223, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151101, NM(210), SITE(91424), t151102, uint32_t(3)); }); });
(void)({ const Value t151103 = P15_65220; ({ const Value t151104[] = {Value((-3.6)), Value(h4_65221), Value(7.2), Value(1.2), q2_65222}; invoke(t151103, NM(476), SITE(91425), t151104, uint32_t(5)); }); });
(void)({ const Value t151105 = P15_65220; ({ const Value t151106[] = {listed({listed({Value((-4.4)), Value((h4_65221 + 3.8))}), listed({Value(0.0), Value((h4_65221 + 6.4))}), listed({Value(4.4), Value((h4_65221 + 3.8))})}), ({ const Value t151107 = P15_65220; ({ const Value t151108[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t151107, NM(565), SITE(91426), t151108, uint32_t(1)); }); })}; invoke(t151105, NM(562), SITE(91427), t151106, uint32_t(2)); }); });
(void)({ const Value t151109 = P15_65220; ({ const Value t151110[] = {listed({listed({listed({Value((-3.2)), Value((h4_65221 + 1.0))}), listed({Value((-3.2)), Value((h4_65221 + 3.8))})}), listed({listed({Value(3.2), Value((h4_65221 + 1.0))}), listed({Value(3.2), Value((h4_65221 + 3.8))})})}), q2_65222, Value(1.0)}; invoke(t151109, NM(210), SITE(91428), t151110, uint32_t(3)); }); });
if (less(get(get(K2_65217, NM(207), SITE(91429)), NM(630), SITE(91430)), Value((-2.0)), 1)) {
for (Walk t151111(listed({Value((-1.6)), Value(0.8)})); t151111.next();) { Value a2_65225 = t151111.now();
(void)({ const Value t151112 = P15_65220; ({ const Value t151113[] = {a2_65225, Value((h4_65221 + 0.6)), Value(0.6), Value(1.5), ({ Value t151114 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t151114, (less(a2_65225, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t151112, NM(476), SITE(91431), t151113, uint32_t(6)); }); });
}
}
return undefined;
}
// wet2 46741
Value w10116(const Call& c) { (void)c;     Value K2_65784 = c[0]; Value i_65785 = c[1]; Value z_65786 = c[2]; 
Value R6_65787 = ({ const Value t152461 = get(({ Value t152459 = get(K2_65784, NM(646), SITE(92239)); element(t152459, get(K2_65784, NM(647), SITE(92240))); }), NM(701), SITE(92241)); truthy(t152461) ? t152461 : get(({ Value t152460 = get(K2_65784, NM(646), SITE(92242)); element(t152460, get(K2_65784, NM(649), SITE(92243))); }), NM(701), SITE(92244)); });
return ({ const Value t152465 = R6_65787; !truthy(t152465) ? t152465 : Value(({ Value t152464 = ({ const Value t152462 = get(K2_65784, NM(104), SITE(92245)); ({ const Value t152463[] = {get(i_65785, NM(103), SITE(92246)), z_65786}; invoke(t152462, NM(81), SITE(92247), t152463, uint32_t(2)); }); }); less(t152464, Value((num(get(R6_65787, NM(702), SITE(92248))) - 0.5)), 0); })); });
}
// beergarden 47504
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66016 = c[0]; Value q2_66017 = c[1]; Value T6_66018 = c[2]; 
Value P15_66019 = f477(K2_66016, T6_66018, undefined);
(void)({ const Value t152944 = P15_66019; ({ const Value t152945[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152944, NM(574), SITE(92576), t152945, uint32_t(5)); }); });
(void)({ const Value t152946 = P15_66019; ({ const Value t152947[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152946, NM(574), SITE(92577), t152947, uint32_t(5)); }); });
{ double e_66020 = 0.0;
for (; (e_66020 < 4.0); (e_66020 = (e_66020 + 1.0))) {
(void)({ const Value t152949[] = {P15_66019, Value(((-6.6) + (e_66020 * 3.6))), Value(2.2)}; call(G.table_1449, undefined, t152949, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152950[] = {K2_66016}; call(G.warm3_1444, undefined, t152950, uint32_t(1)); })) || less(get(get(K2_66016, NM(501), SITE(92578)), NM(489), SITE(92579)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152951(listed({Value((-3.6)), Value(3.6)})); t152951.next();) { Value a2_66021 = t152951.now();
(void)({ const Value t152952[] = {P15_66019, a2_66021, Value(2.9), Value(1.7), ({ Value t152953 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152953, (less(a2_66021, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1448, undefined, t152952, uint32_t(5)); });
}
if (less(get(get(K2_66016, NM(207), SITE(92580)), NM(630), SITE(92581)), Value((-9.0)), 1)) {
{
{ double e_66023 = 0.0;
for (; (e_66023 < 8.0); (e_66023 = (e_66023 + 1.0))) {
if (less(({ const Value t152955 = T6_66018; ({ const Value t152956[] = {Value((e_66023 + 3.0))}; invoke(t152955, NM(61), SITE(92582), t152956, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152957[] = {K2_66016, q2_66017, Value(((-7.0) + (e_66023 * 1.85))), made(SHAPE(1586), {TX(1320), Value((truthy(double(i32(e_66023) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_66023, 3.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; })), Value(((e_66023 == 4.0) ? 2.0 : 0.0)), TX(11761)}), Value(e_66023)}; call(G.one5_1445, undefined, t152957, uint32_t(5)); });
}
} }
Value g_66022 = ({ const Value t152958[] = {K2_66016, Value(6.0), Value(0.9), ({ const Value t152959 = T6_66018; ({ const Value t152960[] = {Value(1.0)}; invoke(t152959, NM(61), SITE(92583), t152960, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t152958, uint32_t(4)); });
(void)({ const Value t152961 = K2_66016; ({ const Value t152962[] = {({ Value t152963 = get(q2_66017, NM(103), SITE(92584)); add(t152963, get(g_66022, NM(7), SITE(92585))); }), get(q2_66017, NM(493), SITE(92586)), made(SHAPE(1587), {TX(814), TX(11762), TX(522), TX(1074), Value((num(get(g_66022, NM(474), SITE(92587))) * 4.4)), get(g_66022, NM(370), SITE(92588))})}; invoke(t152961, NM(505), SITE(92589), t152962, uint32_t(3)); }); });
{ double e_66024 = 0.0;
for (; (e_66024 < 4.0); (e_66024 = (e_66024 + 1.0))) {
(void)({ const Value t152965 = P15_66019; ({ const Value t152966[] = {Value(((-6.0) + (e_66024 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152965, NM(564), SITE(92590), t152966, uint32_t(6)); }); });
} }
}
}
{ double e_66025 = 0.0;
for (; (e_66025 <= 16.0); (e_66025 = (e_66025 + 1.0))) {
(void)({ const Value t152968 = P15_66019; ({ const Value t152969[] = {Value(((-8.0) + e_66025)), Value((3.7 + (0.5 * std::cos((e_66025 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152968, NM(133), SITE(92591), t152969, uint32_t(6)); }); });
} }
return undefined;
}
// dockAt 49240
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value i_66417 = c[0]; Value n3_66418 = c[1]; 
return ({ Value t153981 = get(i_66417, NM(103), SITE(93199)); add(t153981, Value(({ double t153980 = (num(n3_66418) - ((num(get(G.STOP_1480, NM(1089), SITE(93200))) - 1.0) / 2.0)); (t153980 * num(get(G.STOP_1480, NM(359), SITE(93201)))); }))); });
}
// caravan 49989
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66628 = c[0]; 
return listed({({ Value t154298 = G.CARS_1592; element(t154298, (truthy(({ const Value t154296 = r4_66628; ({ const Value t154297[] = {TX(186)}; invoke(t154296, NM(201), SITE(93334), t154297, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t154301 = G.TOW_1593; element(t154301, (truthy(({ const Value t154299 = r4_66628; ({ const Value t154300[] = {TX(189)}; invoke(t154299, NM(202), SITE(93335), t154300, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// hear 51578
Value w10424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67002 = c[0]; 
Value T6_67003 = get(self, NM(790), SITE(94343)); Value t_67004 = get(T6_67003, NM(502), SITE(94344));
if ((less(t_67004, get(self, NM(2116), SITE(94345)), 3) && ((num(t_67004) - num(get(self, NM(2116), SITE(94346)))) < 0.095))) {
return undefined;
}
(void)({ const Value t155313 = t_67004; set(self, NM(2116), t155313, SITE(94347)); t155313; });
Value L5_67005 = get(T6_67003, NM(117), SITE(94348)); Value S44_67006 = get(self, NM(2968), SITE(94349)); Value gone2_67008 = Value(array());
for (Walk t155314(S44_67006); t155314.next();) { const Value t155315 = listOf(t155314.now()); Value o_67012 = element(t155315, 0.0); Value id_67013 = element(t155315, 1.0);
if (truthy(({ const Value t155322 = ({ const Value t155319 = ({ const bool t155318 = !truthy(({ const Value t155316 = L5_67005; ({ const Value t155317[] = {o_67012}; invoke(t155316, NM(443), SITE(94350), t155317, uint32_t(1)); }); })); t155318 ? Value(t155318) : get(o_67012, NM(780), SITE(94351)); }); truthy(t155319) ? t155319 : Value(!truthy(get(o_67012, NM(1113), SITE(94352)))); }); truthy(t155322) ? t155322 : Value(({ double t155321 = std::fabs(({ Value t155320 = get(o_67012, NM(103), SITE(94353)); (num(t155320) - num(get(T6_67003, NM(103), SITE(94354)))); })); (t155321 > (f10425(o_67012) * 1.06)); })); }))) {
{
(void)({ const Value t155323 = S44_67006; ({ const Value t155324[] = {o_67012}; invoke(t155323, NM(115), SITE(94355), t155324, uint32_t(1)); }); });
(void)({ const Value t155325 = gone2_67008; ({ const Value t155326[] = {id_67013}; invoke(t155325, NM(2), SITE(94356), t155326, uint32_t(1)); }); });
}
}
}
Value want_67009 = ({ const Value t155329 = ({ const Value t155327 = L5_67005; ({ const Value t155328[] = {Value(function(w10426, "", 1, {S44_67006, T6_67003}, 2))}; invoke(t155327, NM(70), SITE(94357), t155328, uint32_t(1)); }); }); ({ const Value t155330[] = {Value(function(w10427, "", 2, {T6_67003}, 2))}; invoke(t155329, NM(78), SITE(94358), t155330, uint32_t(1)); }); });
for (Walk t155331(want_67009); t155331.next();) { Value o_67017 = t155331.now();
{
Value used_67018 = ({ const Value t155332[] = {({ Arr* t155333 = array(3); spread(t155333, ({ const Value t155334 = S44_67006; invoke(t155334, NM(1411), SITE(94359), nullptr, uint32_t(0)); })); spread(t155333, gone2_67008); spread(t155333, ({ const Value t155335 = get(self, NM(1167), SITE(94360)); ({ const Value t155336[] = {Value(function(w10428, "", 1, {}, 2))}; invoke(t155335, NM(16), SITE(94361), t155336, uint32_t(1)); }); })); Value{t155333}; })}; construct(global(NM(306), SITE(94362)), t155332, uint32_t(1)); });
Value id_67019 = ({ const Value t155337 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155338[] = {Value(function(w10429, "", 1, {used_67018}, 2))}; invoke(t155337, NM(208), SITE(94363), t155338, uint32_t(1)); }); });
if (truthy(({ const bool t155339 = !truthy(id_67019); !t155339 ? Value(t155339) : get(o_67017, NM(822), SITE(94364)); }))) {
{
Value b_67022 = element(({ const Value t155344 = ({ const Value t155342 = ({ Arr* t155340 = array(1); spread(t155340, ({ const Value t155341 = S44_67006; invoke(t155341, NM(112), SITE(94365), nullptr, uint32_t(0)); })); Value{t155340}; }); ({ const Value t155343[] = {Value(function(w10430, "", 1, {}, 2))}; invoke(t155342, NM(70), SITE(94366), t155343, uint32_t(1)); }); }); ({ const Value t155345[] = {Value(function(w10431, "", 2, {T6_67003}, 2))}; invoke(t155344, NM(78), SITE(94367), t155345, uint32_t(1)); }); }), 0.0);
if (truthy(b_67022)) {
{
(void)({ const Value t155346 = gone2_67008; ({ const Value t155347[] = {({ const Value t155348 = S44_67006; ({ const Value t155349[] = {b_67022}; invoke(t155348, NM(75), SITE(94368), t155349, uint32_t(1)); }); })}; invoke(t155346, NM(2), SITE(94369), t155347, uint32_t(1)); }); });
(void)({ const Value t155350 = S44_67006; ({ const Value t155351[] = {b_67022}; invoke(t155350, NM(115), SITE(94370), t155351, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67019)) {
(void)({ const Value t155352 = S44_67006; ({ const Value t155353[] = {o_67017, id_67019}; invoke(t155352, NM(76), SITE(94371), t155353, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155356 = ({ const Value t155354 = get(self, NM(1167), SITE(94372)); ({ const Value t155355[] = {Value(function(w10432, "", 1, {}, 2))}; invoke(t155354, NM(70), SITE(94373), t155355, uint32_t(1)); }); }); set(self, NM(1167), t155356, SITE(94374)); t155356; });
for (Walk t155357(gone2_67008); t155357.next();) { Value id_67027 = t155357.now();
(void)({ const Value t155358 = get(self, NM(1167), SITE(94375)); ({ const Value t155359[] = {made(SHAPE(1625), {id_67027, Value(3.0)})}; invoke(t155358, NM(2), SITE(94376), t155359, uint32_t(1)); }); });
}
Value out10_67010 = Value(array());
for (Walk t155360(S44_67006); t155360.next();) { const Value t155361 = listOf(t155360.now()); Value o_67028 = element(t155361, 0.0); Value id_67029 = element(t155361, 1.0);
{
double full_67030 = ({ Value t155362 = get(o_67028, NM(835), SITE(94377)); (num(t155362) / Jmax(5.0, num(get(o_67028, NM(296), SITE(94378))))); }); Value pull2_67031 = ({ Value t155365 = ({ const Value t155363 = get(o_67028, NM(60), SITE(94379)); truthy(t155363) ? t155363 : Value(0.0); }); add(t155365, Value((full_67030 * Jpow(({ Value t155364 = get(o_67028, NM(296), SITE(94380)); (num(t155364) / num(get(o_67028, NM(13), SITE(94381)))); }), 3.0)))); });
(void)({ const Value t155366 = out10_67010; ({ const Value t155367[] = {made(SHAPE(1626), {id_67029, get(o_67028, NM(1113), SITE(94382)), Value(({ Value t155368 = get(o_67028, NM(103), SITE(94383)); (num(t155368) - num(get(T6_67003, NM(103), SITE(94384)))); })), ({ const Value t155369 = get(T6_67003, NM(1446), SITE(94385)); ({ const Value t155370[] = {o_67028}; invoke(t155369, NM(271), SITE(94386), t155370, uint32_t(1)); }); }), Value(({ Value t155371 = get(o_67028, NM(296), SITE(94387)); (num(t155371) * num(get(o_67028, NM(370), SITE(94388)))); })), (truthy(get(o_67028, NM(822), SITE(94389))) ? Value(1.0) : ({ const Value t155372[] = {Value((num(pull2_67031) / full_67030)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155372, uint32_t(3)); }))})}; invoke(t155366, NM(2), SITE(94390), t155367, uint32_t(1)); }); });
}
}
for (Walk t155373(get(self, NM(1167), SITE(94391))); t155373.next();) { Value q2_67032 = t155373.now();
(void)({ const Value t155374 = out10_67010; ({ const Value t155375[] = {made(SHAPE(1626), {get(q2_67032, NM(80), SITE(94392)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155374, NM(2), SITE(94393), t155375, uint32_t(1)); }); });
}
(void)({ const Value t155376 = self; ({ const Value t155377[] = {out10_67010, t_67004}; invoke(t155376, NM(723), SITE(94394), t155377, uint32_t(2)); }); });
(void)({ const Value t155378 = out10_67010; set(T6_67003, NM(450), t155378, SITE(94395)); t155378; });
(void)({ st6_67002; undefined; });
return undefined;
}
// near15 53721
bool f10610(Value s2_68114, Value v_68115, Value len3_68116, Value o_68108, double t_68112) { 
double d_68117 = ({ double t158231 = ({ double t158230 = (num(s2_68114) - num(get(o_68108, NM(103), SITE(97373)))); (t158230 * num(get(o_68108, NM(370), SITE(97374)))); }); (t158231 - (num(add(len3_68116, get(o_68108, NM(85), SITE(97375)))) / 2.0)); });
return ((d_68117 > 0.0) && (d_68117 < (num(add(get(o_68108, NM(296), SITE(97376)), v_68115)) * t_68112)));
}
// near15 54287
Value f10659(Value o_68318, Value dir_68316, Value s2_68315) { Globals& G = *now_; 
return ({ const Value t158946 = ({ const bool t158944 = equal(get(o_68318, NM(370), SITE(98095)), dir_68316); !t158944 ? Value(t158944) : ({ const Value t158942 = G.FARM2_1752; ({ const Value t158943[] = {get(o_68318, NM(152), SITE(98096))}; invoke(t158942, NM(84), SITE(98097), t158943, uint32_t(1)); }); }); }); !truthy(t158946) ? t158946 : Value(({ double t158945 = std::fabs((num(get(o_68318, NM(103), SITE(98098))) - num(s2_68315))); (t158945 < G.APART2_1753); })); });
}
Value w10659(const Call& c) { (void)c; const Value dir_68316 = c.fn->held_()[0]; const Value s2_68315 = c.fn->held_()[1]; return Value(f10659(c[0], dir_68316, s2_68315)); }
// function 54583
Value w10693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68495 = c[0]; 
return Value((((less(get(q2_68495, NM(370), SITE(98618)), Value(0.0), 1) && !truthy(get(q2_68495, NM(780), SITE(98619)))) && less(get(q2_68495, NM(81), SITE(98620)), Value(0.6), 0)) && (std::fabs(({ Value t159435 = get(q2_68495, NM(103), SITE(98621)); (num(t159435) - num(get(self, NM(103), SITE(98622)))); })) < 45.0)));
}
// lead 54787
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68559 = null;
double me_68560 = Jmax(0.0, num(({ const Value t159707 = self; ({ const Value t159708[] = {get(self, NM(143), SITE(99015))}; invoke(t159707, NM(159), SITE(99016), t159708, uint32_t(1)); }); }))); double to2_68561 = Jmax(0.0, num(({ const Value t159709 = self; ({ const Value t159710[] = {({ const Value t159711 = get(self, NM(792), SITE(99017)); !t159711.none() ? t159711 : get(self, NM(143), SITE(99018)); })}; invoke(t159709, NM(159), SITE(99019), t159710, uint32_t(1)); }); })));
for (Walk t159712(get(self, NM(117), SITE(99020))); t159712.next();) { Value o_68562 = t159712.now();
if (((((less(get(o_68562, NM(370), SITE(99021)), Value(0.0), 1) && !truthy(get(o_68562, NM(780), SITE(99022)))) && ({ Value t159713 = get(o_68562, NM(103), SITE(99023)); less(t159713, get(self, NM(103), SITE(99024)), 1); })) && (({ Value t159714 = get(o_68562, NM(103), SITE(99025)); (num(t159714) - num(get(self, NM(103), SITE(99026)))); }) < 90.0)) && !truthy(({ const Value t159715 = get(get(self, NM(15), SITE(99027)), NM(425), SITE(99028)); !truthy(t159715) ? t159715 : Value(equal(get(o_68562, NM(152), SITE(99029)), TX(2164))); })))) {
{
Value y_68563 = get(o_68562, NM(81), SITE(99030)); double w_68564 = ({ double t159719 = (num(({ const Value t159716 = self; ({ const Value t159717[] = {o_68562}; invoke(t159716, NM(1439), SITE(99031), t159717, uint32_t(1)); }); })) - 0.04); (t159719 + (truthy(({ const Value t159718 = get(get(self, NM(15), SITE(99032)), NM(1764), SITE(99033)); !truthy(t159718) ? t159718 : Value(equal(get(o_68562, NM(152), SITE(99034)), TX(2164))); })) ? 0.25 : 0.0)); }); bool away3_68565 = ((std::fabs((to2_68561 - me_68560)) > 0.5) && (std::fabs((num(y_68563) - to2_68561)) > w_68564));
if ((away3_68565 || (((std::fabs((num(y_68563) - me_68560)) > w_68564) && (std::fabs((num(y_68563) - to2_68561)) > w_68564)) && !(((({ Value t159720 = get(o_68562, NM(428), SITE(99035)); !equal(t159720, ({ 0.0; undefined; })); }) && ({ Value t159721 = get(o_68562, NM(2987), SITE(99036)); equal(t159721, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_68562, NM(428), SITE(99037))) - me_68560)) < w_68564)) && (std::fabs((num(y_68563) - me_68560)) < (w_68564 + 0.35)))))) {
continue;
}
double d_68566 = ({ double t159724 = ({ Value t159722 = get(o_68562, NM(103), SITE(99038)); (num(t159722) - num(get(self, NM(103), SITE(99039)))); }); (t159724 - (num(({ Value t159723 = get(o_68562, NM(85), SITE(99040)); add(t159723, get(self, NM(85), SITE(99041))); })) / 2.0)); });
if (((d_68566 > (-1.0)) && (!truthy(r4_68559) || less(Value(d_68566), get(r4_68559, NM(550), SITE(99042)), 0)))) {
(void)(r4_68559 = made(SHAPE(1667), {Value(d_68566), get(o_68562, NM(296), SITE(99043)), o_68562}));
}
}
}
}
return r4_68559;
}
// function 55417
Value w10721(const Call& c) { (void)c;   const Value o_68764 = c.fn->held_()[0]; const Value s2_68766 = c.fn->held_()[1]; const Value me_68777 = c.fn->held_()[2];  Value x_68797 = c[0]; 
return Value(((((!equal(x_68797, o_68764) && less(get(x_68797, NM(370), SITE(100351)), Value(0.0), 1)) && !truthy(get(x_68797, NM(780), SITE(100352)))) && ({ Value t160721 = get(x_68797, NM(103), SITE(100353)); less(t160721, get(o_68764, NM(103), SITE(100354)), 1); })) && ({ double t160723 = ({ Value t160722 = get(x_68797, NM(103), SITE(100355)); (num(t160722) - (num(get(x_68797, NM(85), SITE(100356))) / 2.0)); }); less(Value(t160723), add(s2_68766, me_68777), 0); })));
}
// function 56249
Value w10806(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value k0_69043 = c.fn->held_()[3]; const Value area6_69031 = c.fn->held_()[4]; const Value w_69023 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7]; const Value out10_69022 = c.fn->held_()[8];  Value h4_69135 = c[0]; 
double X_69136 = (S03_69025 + (5.0 * num(({ const Value t161419[] = {Value((10.0 * num(({ const Value t161420[] = {Value(0.0)}; call(h4_69135, undefined, t161420, uint32_t(1)); }))))}; call(G.floor_1820, undefined, t161419, uint32_t(1)); })))); double o_69137 = f10798(Value(X_69136), ({ const Value t161421[] = {Value(1.0)}; call(h4_69135, undefined, t161421, uint32_t(1)); }), w_69023);
if ((!truthy(f10805(Value(X_69136), Value((X_69136 + 5.0)), free4_69033, N8_69026)) || ({ Value t161424 = get(({ const Value t161422 = self; ({ const Value t161423[] = {Value(X_69136)}; invoke(t161422, NM(256), SITE(100864), t161423, uint32_t(1)); }); }), NM(93), SITE(100865)); !equal(t161424, get(k0_69043, NM(93), SITE(100866))); }))) {
return undefined;
}
double n3_69138 = (less(({ const Value t161425[] = {Value(2.0)}; call(h4_69135, undefined, t161425, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69139 = ({ const Value t161426[] = {Value(3.0)}; call(h4_69135, undefined, t161426, uint32_t(1)); });
(void)({ Value t161427 = listed({listed({Value((X_69136 + 0.05)), Value((o_69137 - 1.8))}), listed({Value(((X_69136 + (5.0 * n3_69138)) - 0.05)), Value((o_69137 - 1.8))}), listed({Value(((X_69136 + (5.0 * n3_69138)) - 0.05)), Value((o_69137 + 1.8))}), listed({Value((X_69136 + 0.05)), Value((o_69137 + 1.8))})}); Value t161428 = (less(new__69139, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69139, Value(0.7), 0) ? 1.1 : 0.9))); f10788(t161427, t161428, made(SHAPE(1683), {Value((less(new__69139, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69022); });
return undefined;
}
// drink 56564
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value t_69475 = c[0]; 
Value u_69476 = ({ const Value t162012[] = {t_69475, Value(5.0), Value(1.4)}; call(G.tog_1853, undefined, t162012, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162013[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_69476}; call(G.mid2_1854, undefined, t162013, uint32_t(3)); }), G.E_1856, Value(((-0.35) * num(u_69476)))});
}
// sip 56617
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value t_69506 = c[0]; 
Value u_69507 = ({ const Value t162059[] = {t_69506, Value(5.0), Value(2.0)}; call(G.tog_1853, undefined, t162059, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162060[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_69507}; call(G.mid2_1854, undefined, t162060, uint32_t(3)); }), ({ const Value t162061[] = {G.E_1856, listed({Value(0.24), Value((-0.2))}), u_69507}; call(G.mid2_1854, undefined, t162061, uint32_t(3)); }), Value((0.16 * num(u_69507)))});
}
// pee 56632
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value t_69517 = c[0]; 
return made(SHAPE(1694), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t162074[] = {t_69517, Value(7.0), Value(1.2)}; call(G.tog_1853, undefined, t162074, uint32_t(3)); })))))});
}
// downdog 56720
Value w10959(const Call& c) { (void)c;      
return made(SHAPE(1704), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// M2 57881
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69717 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162419[] = {s2_69717}; construct(global(NM(274), SITE(101109)), t162419, uint32_t(1)); }) : s2_69717);
}
// function 61292
Value w11135(const Call& c) { (void)c;   const Value q3_70217 = c.fn->held_()[0]; const double mid6_70204 = num(c.fn->held_()[1]); const Value T6_70216 = c.fn->held_()[2]; const double far8_70218 = num(c.fn->held_()[3]);  Value q5_70231 = c[0]; 
return listed({q5_70231, get(f11133(q5_70231, q3_70217, mid6_70204, T6_70216, far8_70218), NM(735), SITE(101790))});
}
// constructor 61400
Value w11149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70255 = c[0]; Value spec2_70256 = c[1]; Value seed2_70257 = c[2]; 
(void)({ const Value t163469 = global(NM(50), SITE(101819)); ({ const Value t163470[] = {self, made(SHAPE(1751), {life_70255, spec2_70256, seed2_70257, f1169(spec2_70256, seed2_70257), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t163469, NM(55), SITE(101820), t163470, uint32_t(2)); }); });
return self;
}
// store 61943
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70387 = c[0]; Value i_70388 = c[1]; Value B14_70389 = c[2]; Value T6_70390 = c[3]; 
Value P15_70391 = get(T6_70390, NM(876), SITE(102229)); Value wood5_70392 = (truthy(double(i32(num(get(i_70388, NM(492), SITE(102230)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70393 = (truthy(double(i32(num(get(i_70388, NM(492), SITE(102231)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70394 = ({ const Value t163954 = listed({TX(11886), TX(11887), TX(11888), TX(11889), TX(11890)}); ({ const Value t163955[] = {get(i_70388, NM(650), SITE(102232))}; invoke(t163954, NM(443), SITE(102233), t163955, uint32_t(1)); }); });
(void)({ const Value t163956 = B14_70389; ({ const Value t163957[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t163958[] = {wood5_70392}; call(P15_70391, undefined, t163958, uint32_t(1)); })}; invoke(t163956, NM(120), SITE(102234), t163957, uint32_t(5)); }); });
if (less(get(B14_70389, NM(302), SITE(102235)), Value(6.0), 1)) {
(void)({ const Value t163959 = B14_70389; ({ const Value t163960[] = {({ const Value t163961[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2067, undefined, t163961, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t163959, NM(210), SITE(102236), t163960, uint32_t(3)); }); });
}
(void)({ const Value t163962 = B14_70389; ({ const Value t163963[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t163964[] = {K2_70387, T6_70390, tin_70393}; call(G.top2_2069, undefined, t163964, uint32_t(3)); })}; invoke(t163962, NM(581), SITE(102237), t163963, uint32_t(2)); }); });
(void)({ const Value t163965 = B14_70389; ({ const Value t163966[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t163967[] = {(truthy(double(i32(num(get(i_70388, NM(492), SITE(102238)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70391, undefined, t163967, uint32_t(1)); }), Value(false)}; invoke(t163965, NM(581), SITE(102239), t163966, uint32_t(3)); }); });
(void)({ const Value t163968 = B14_70389; ({ const Value t163969[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t163970[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70391, undefined, t163970, uint32_t(1)); }), Value(false)}; invoke(t163968, NM(581), SITE(102240), t163969, uint32_t(3)); }); });
(void)({ const Value t163971 = T6_70390; ({ const Value t163972[] = {B14_70389}; invoke(t163971, NM(673), SITE(102241), t163972, uint32_t(1)); }); });
(void)({ const Value t163973 = B14_70389; ({ const Value t163974[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t163975[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70391, undefined, t163975, uint32_t(1)); })}; invoke(t163973, NM(581), SITE(102242), t163974, uint32_t(2)); }); });
if (less(get(B14_70389, NM(302), SITE(102243)), Value(6.0), 1)) {
(void)({ const Value t163976 = B14_70389; ({ const Value t163977[] = {({ const Value t163978[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2068, undefined, t163978, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t163976, NM(210), SITE(102244), t163977, uint32_t(3)); }); });
}
(void)({ const Value t163979 = B14_70389; ({ const Value t163980[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t163981[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70391, undefined, t163981, uint32_t(1)); })}; invoke(t163979, NM(581), SITE(102245), t163980, uint32_t(2)); }); });
(void)({ const Value t163982[] = {K2_70387, B14_70389, T6_70390, (truthy(post2_70394) ? TX(11891) : TX(11892)), Value((-1.0)), Value(4.05), Value((truthy(post2_70394) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2066, undefined, t163982, uint32_t(8)); });
(void)({ const Value t163983 = B14_70389; ({ const Value t163984[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t163983, NM(210), SITE(102246), t163984, uint32_t(4)); }); });
for (Walk t163985(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t163985.next();) { const Value t163986 = listOf(t163985.now()); Value x_70395 = element(t163986, 0.0); Value u_70396 = element(t163986, 1.0);
(void)({ const Value t163987 = B14_70389; ({ const Value t163988[] = {listed({listed({listed({x_70395, Value(0.0)}), listed({add(x_70395, u_70396), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70389, NM(302), SITE(102247)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t163987, NM(210), SITE(102248), t163988, uint32_t(4)); }); });
}
(void)({ const Value t163989 = B14_70389; ({ const Value t163990[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t163991[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70391, undefined, t163991, uint32_t(1)); })}; invoke(t163989, NM(120), SITE(102249), t163990, uint32_t(5)); }); });
for (Walk t163992(listed({listed({Value((-7.7)), Value(0.55)})})); t163992.next();) { const Value t163993 = listOf(t163992.now()); Value x_70397 = element(t163993, 0.0); Value r4_70398 = element(t163993, 1.0);
{
(void)({ const Value t163994 = B14_70389; ({ const Value t163995[] = {x_70397, r4_70398, r4_70398, ({ const Value t163996[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70391, undefined, t163996, uint32_t(1)); })}; invoke(t163994, NM(349), SITE(102250), t163995, uint32_t(4)); }); });
(void)({ const Value t163997 = B14_70389; ({ const Value t163998[] = {x_70397, r4_70398, Value((num(r4_70398) - 0.11)), ({ const Value t163999[] = {wood5_70392}; call(P15_70391, undefined, t163999, uint32_t(1)); })}; invoke(t163997, NM(349), SITE(102251), t163998, uint32_t(4)); }); });
(void)({ const Value t164000 = B14_70389; ({ const Value t164001[] = {({ const Value t164002 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164003[] = {Value(function(w11190, "", 1, {x_70397, r4_70398}, 2))}; invoke(t164002, NM(16), SITE(102252), t164003, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164000, NM(210), SITE(102253), t164001, uint32_t(4)); }); });
}
}
(void)({ const Value t164004 = B14_70389; ({ const Value t164005[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164006[] = {G.CREAM4_2062}; call(P15_70391, undefined, t164006, uint32_t(1)); }), Value(false)}; invoke(t164004, NM(581), SITE(102254), t164005, uint32_t(3)); }); });
(void)({ const Value t164007 = B14_70389; ({ const Value t164008[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164007, NM(210), SITE(102255), t164008, uint32_t(4)); }); });
(void)({ const Value t164009 = B14_70389; ({ const Value t164010[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164011[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70391, undefined, t164011, uint32_t(1)); })}; invoke(t164009, NM(120), SITE(102256), t164010, uint32_t(5)); }); });
(void)({ const Value t164012 = B14_70389; ({ const Value t164013[] = {TX(11893), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164014 = K2_70387; ({ const Value t164015[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164014, NM(555), SITE(102257), t164015, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164012, NM(39), SITE(102258), t164013, uint32_t(7)); }); });
if (!truthy(get(T6_70390, NM(682), SITE(102259)))) {
{
Value W9_70400 = ({ const Value t164016[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70391, undefined, t164016, uint32_t(1)); });
(void)({ const Value t164017 = B14_70389; ({ const Value t164018[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70389, NM(302), SITE(102260)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164017, NM(210), SITE(102261), t164018, uint32_t(4)); }); });
(void)({ const Value t164019 = B14_70389; ({ const Value t164020[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70400}; invoke(t164019, NM(120), SITE(102262), t164020, uint32_t(5)); }); });
(void)({ const Value t164021 = B14_70389; ({ const Value t164022[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164021, NM(210), SITE(102263), t164022, uint32_t(4)); }); });
(void)({ const Value t164023 = B14_70389; ({ const Value t164024[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164025[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70391, undefined, t164025, uint32_t(1)); })}; invoke(t164023, NM(581), SITE(102264), t164024, uint32_t(2)); }); });
Value q2_70401 = ({ const Value t164026[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70391, undefined, t164026, uint32_t(1)); });
(void)({ const Value t164027 = B14_70389; ({ const Value t164028[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70401}; invoke(t164027, NM(581), SITE(102265), t164028, uint32_t(2)); }); });
(void)({ const Value t164029 = B14_70389; ({ const Value t164030[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164031[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70391, undefined, t164031, uint32_t(1)); })}; invoke(t164029, NM(581), SITE(102266), t164030, uint32_t(2)); }); });
for (Walk t164032(listed({Value((-14.6)), Value((-11.1))})); t164032.next();) { Value x_70402 = t164032.now();
(void)({ const Value t164033 = B14_70389; ({ const Value t164034[] = {x_70402, Value(0.34), Value(0.34), ({ const Value t164035[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70391, undefined, t164035, uint32_t(1)); })}; invoke(t164033, NM(349), SITE(102267), t164034, uint32_t(4)); }); });
}
(void)({ const Value t164036 = B14_70389; ({ const Value t164037[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164038[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70391, undefined, t164038, uint32_t(1)); }), Value(false)}; invoke(t164036, NM(120), SITE(102268), t164037, uint32_t(6)); }); });
if (equal(get(i_70388, NM(650), SITE(102269)), TX(11894))) {
(void)({ const Value t164039 = B14_70389; ({ const Value t164040[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70389, NM(302), SITE(102270)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164039, NM(210), SITE(102271), t164040, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164041 = B14_70389; ({ const Value t164042[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70389, NM(302), SITE(102272)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164041, NM(210), SITE(102273), t164042, uint32_t(4)); }); });
for (Walk t164043(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164043.next();) { const Value t164044 = listOf(t164043.now()); Value x_70403 = element(t164044, 0.0); Value y_70404 = element(t164044, 1.0);
{ double e_70405 = 0.0;
for (; (e_70405 < 7.0); (e_70405 = (e_70405 + 1.0))) {
{
double a2_70406 = ((-1.6) + (e_70405 * 0.53));
(void)({ const Value t164046 = B14_70389; ({ const Value t164047[] = {listed({listed({Value((num(x_70403) - 0.06)), y_70404}), listed({add(x_70403, Value((0.42 * std::sin(a2_70406)))), add(y_70404, Value((0.42 * std::cos(a2_70406))))}), listed({add(x_70403, Value(0.06)), y_70404})}), ({ const Value t164048[] = {(truthy(double(i32(e_70405) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70391, undefined, t164048, uint32_t(1)); }), Value(false)}; invoke(t164046, NM(581), SITE(102274), t164047, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 62161
Value w11204(const Call& c) { (void)c;     Value v_70519 = c[0]; 
return Value((num(v_70519) * 0.8));
}
// shop 62775
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70693 = c[0]; Value i_70694 = c[1]; Value B14_70695 = c[2]; Value T6_70696 = c[3]; 
(void)({ const Value t164927 = B14_70695; ({ const Value t164928[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t164929 = T6_70696; ({ const Value t164930[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t164929, NM(876), SITE(102678), t164930, uint32_t(1)); }); })}; invoke(t164927, NM(120), SITE(102679), t164928, uint32_t(5)); }); });
(void)({ const Value t164931 = B14_70695; ({ const Value t164932[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t164933 = T6_70696; ({ const Value t164934[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t164933, NM(876), SITE(102680), t164934, uint32_t(1)); }); })}; invoke(t164931, NM(120), SITE(102681), t164932, uint32_t(5)); }); });
(void)({ const Value t164935 = T6_70696; ({ const Value t164936[] = {B14_70695}; invoke(t164935, NM(673), SITE(102682), t164936, uint32_t(1)); }); });
(void)({ const Value t164937 = B14_70695; ({ const Value t164938[] = {TX(551), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t164939 = K2_70693; ({ const Value t164940[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t164939, NM(555), SITE(102683), t164940, uint32_t(2)); }); })}; invoke(t164937, NM(39), SITE(102684), t164938, uint32_t(5)); }); });
(void)({ const Value t164941[] = {B14_70695, T6_70696, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11908), Value(8.6)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t164941, uint32_t(3)); });
return undefined;
}
// function 63603
static Sleeper g11310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70970 = c.fn->held_()[0]; const Value c2_70986 = c.fn->held_()[1]; const Value v_70976 = c.fn->held_()[2];  
(void)({ const double t165969 = (truthy(({ const Value t165967 = S44_70970; ({ const Value t165968[] = {Value(0.6)}; invoke(t165967, NM(124), SITE(103714), t165968, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_70986, NM(990), Value(t165969), SITE(103715)); t165969; });
(void)(co_await Each{({ const Value t165970 = S44_70970; ({ const Value t165971[] = {({ const Value t165972 = S44_70970; ({ const Value t165973[] = {Value(2.0), Value(5.0)}; invoke(t165972, NM(126), SITE(103716), t165973, uint32_t(2)); }); })}; invoke(t165970, NM(1069), SITE(103717), t165971, uint32_t(1)); }); })});
(void)({ const double t165974 = 0.0; set(c2_70986, NM(990), Value(t165974), SITE(103718)); t165974; });
if (truthy(({ const Value t165975 = S44_70970; ({ const Value t165976[] = {Value(0.5)}; invoke(t165975, NM(124), SITE(103719), t165976, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t165977 = c2_70986; ({ const Value t165978[] = {({ Value t165981 = get(c2_70986, NM(7), SITE(103720)); add(t165981, ({ const Value t165979 = S44_70970; ({ const Value t165980[] = {Value((-0.8)), Value(0.8)}; invoke(t165979, NM(126), SITE(103721), t165980, uint32_t(2)); }); })); }), get(c2_70986, NM(493), SITE(103722)), made(SHAPE(270), {Value((num(v_70976) * 0.6))})}; invoke(t165977, NM(1127), SITE(103723), t165978, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67788
static Sleeper g11373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71145 = c[0]; 
Value a2_71146 = ({ const Value t166731 = S44_71145; ({ const Value t166732[] = {TX(1363), TX(78)}; invoke(t166731, NM(1129), SITE(104270), t166732, uint32_t(2)); }); });
Value b_71147 = (co_await Each{({ const Value t166733[] = {S44_71145, a2_71146, add(get(S44_71145, NM(7), SITE(104271)), Value(0.5))}; call(G.bring_7498, undefined, t166733, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166734 = a2_71146; ({ const Value t166735[] = {TX(117), Value(3.0)}; invoke(t166734, NM(1131), SITE(104272), t166735, uint32_t(2)); }); })});
(void)({ const double t166736 = 1.0; set(a2_71146, NM(508), Value(t166736), SITE(104273)); t166736; });
(void)({ const Value t166737 = TX(514); set(a2_71146, NM(509), t166737, SITE(104274)); t166737; });
(void)(co_await Each{({ const Value t166738 = a2_71146; ({ const Value t166739[] = {TX(499), Value(1.2)}; invoke(t166738, NM(1131), SITE(104275), t166739, uint32_t(2)); }); })});
if (truthy(({ const Value t166740 = S44_71145; ({ const Value t166741[] = {Value(0.25)}; invoke(t166740, NM(124), SITE(104276), t166741, uint32_t(1)); }); }))) {
{
(void)({ const Value t166742 = S44_71145; ({ const Value t166743[] = {TX(1421), Value((-14.0)), b_71147}; invoke(t166742, NM(1113), SITE(104277), t166743, uint32_t(3)); }); });
(void)({ const double t166744 = 1.0; set(b_71147, NM(1151), Value(t166744), SITE(104278)); t166744; });
(void)(co_await Each{({ const Value t166745 = a2_71146; ({ const Value t166746[] = {TX(1382), Value(2.0)}; invoke(t166745, NM(1131), SITE(104279), t166746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166747 = a2_71146; ({ const Value t166748[] = {TX(1234), Value(3.0)}; invoke(t166747, NM(1131), SITE(104280), t166748, uint32_t(2)); }); })});
(void)({ const double t166749 = 0.0; set(b_71147, NM(1151), Value(t166749), SITE(104281)); t166749; });
}
}
(void)(co_await Each{({ const Value t166750[] = {S44_71145, a2_71146, b_71147}; call(G.takeIn_7499, undefined, t166750, uint32_t(3)); })});
co_return undefined;
}
Value w11373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70275
Value w11585(const Call& c) { (void)c;     Value q2_71802 = c[0]; 
return element(get(q2_71802, NM(140), SITE(106880)), 1.0);
}
// solids 70383
Value w11606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71895 = get(self, NM(1136), SITE(107067));
if (!truthy(P15_71895)) {
return Value(array());
}
if (({ Value t170183 = ({ Value t170181; t170181 = ({ const Value t170182 = get(self, NM(1185), SITE(107068)); if (t170182.none()) goto L170180; get(t170182, NM(876), SITE(107069)); }); L170180: t170181; }); !equal(t170183, get(P15_71895, NM(103), SITE(107070))); })) {
(void)({ const Value t170184 = made(SHAPE(1808), {get(P15_71895, NM(103), SITE(107071)), f1892(P15_71895, get(get(self, NM(4), SITE(107072)), NM(104), SITE(107073)))}); set(self, NM(1185), t170184, SITE(107074)); t170184; });
}
return get(get(self, NM(1185), SITE(107075)), NM(117), SITE(107076));
}
// at19 70466
Value w11626(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_71960 = c.fn->held_()[0]; const Value K2_71958 = c.fn->held_()[1]; const Value out10_71959 = c.fn->held_()[2];  Value a2_71962 = c[0]; 
if (truthy(({ const Value t170364 = ({ const Value t170362 = ({ const Value t170361 = get(a2_71962, NM(1158), SITE(107198)); truthy(t170361) ? t170361 : get(a2_71962, NM(1135), SITE(107199)); }); truthy(t170362) ? t170362 : get(a2_71962, NM(664), SITE(107200)); }); truthy(t170364) ? t170364 : ({ const Value t170363 = get(a2_71962, NM(1184), SITE(107201)); !truthy(t170363) ? t170363 : Value(less(get(a2_71962, NM(493), SITE(107202)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_71963 = ({ Value t170365 = get(P15_71960, NM(103), SITE(107203)); add(t170365, get(a2_71962, NM(7), SITE(107204))); }); double m3_71964 = ({ Value t170367 = get(K2_71958, NM(116), SITE(107205)); (num(t170367) / num(({ Value t170366 = get(a2_71962, NM(493), SITE(107206)); add(t170366, get(K2_71958, NM(587), SITE(107207))); }))); }); Value x_71965 = ({ const Value t170368 = K2_71958; ({ const Value t170369[] = {X_71963, get(a2_71962, NM(493), SITE(107208))}; invoke(t170368, NM(592), SITE(107209), t170369, uint32_t(2)); }); }); Value y_71966 = ({ const Value t170370 = K2_71958; ({ const Value t170371[] = {({ Value t170375 = ({ const Value t170372 = get(K2_71958, NM(500), SITE(107210)); ({ const Value t170373[] = {X_71963}; invoke(t170372, NM(42), SITE(107211), t170373, uint32_t(1)); }); }); add(t170375, ({ const Value t170374 = get(a2_71962, NM(145), SITE(107212)); truthy(t170374) ? t170374 : Value(0.0); })); }), get(a2_71962, NM(493), SITE(107213))}; invoke(t170370, NM(593), SITE(107214), t170371, uint32_t(2)); }); });
if ((less(x_71965, Value(({ double t170377 = (num(get(get(K2_71958, NM(476), SITE(107215)), NM(7), SITE(107216))) - 60.0); (t170377 - (num(({ const Value t170376 = get(a2_71962, NM(62), SITE(107217)); truthy(t170376) ? t170376 : Value(0.0); })) * m3_71964)); })), 0) || less(x_71965, ({ Value t170379 = add(get(K2_71958, NM(595), SITE(107218)), Value(60.0)); add(t170379, Value((num(({ const Value t170378 = get(a2_71962, NM(62), SITE(107219)); truthy(t170378) ? t170378 : Value(0.0); })) * m3_71964))); }), 1))) {
return undefined;
}
(void)({ const Value t170380 = out10_71959; ({ const Value t170381[] = {listed({Value(({ Value t170383 = get(a2_71962, NM(493), SITE(107220)); (num(t170383) - num(({ const Value t170382 = get(a2_71962, NM(1963), SITE(107221)); truthy(t170382) ? t170382 : Value(0.0); }))); })), Value(function(w11627, "", 0, {K2_71958, a2_71962, x_71965, y_71966, Value(m3_71964), self}, 2))})}; invoke(t170380, NM(2), SITE(107222), t170381, uint32_t(1)); }); });
return undefined;
}
// paraglider 71165
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72590 = c[0]; Value x_72591 = c[1]; Value y_72592 = c[2]; Value m3_72593 = c[3]; Value d_72594 = c[4]; Value o_72595 = c[5]; 
double k_72596 = Jmax(num(m3_72593), 0.55); double R6_72597 = (5.0 * k_72596);
(void)({ const Value t171405 = ({ const Value t171402 = o_72595; ({ const Value t171403[] = {({ Value t171404 = G.HUES_2219; element(t171404, double(i32((num(get(o_72595, NM(1197), SITE(107856))) * 5.0)) | i32(0.0))); })}; invoke(t171402, NM(178), SITE(107857), t171403, uint32_t(1)); }); }); set(c2_72590, NM(27), t171405, SITE(107858)); t171405; });
(void)({ const Value t171406 = get(o_72595, NM(190), SITE(107859)); set(c2_72590, NM(289), t171406, SITE(107860)); t171406; });
(void)({ const double t171407 = 0.6; set(c2_72590, NM(290), Value(t171407), SITE(107861)); t171407; });
(void)({ const Value t171408 = c2_72590; invoke(t171408, NM(119), SITE(107862), nullptr, uint32_t(0)); });
(void)({ const Value t171409 = c2_72590; ({ const Value t171410[] = {Value((num(x_72591) - R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171409, NM(326), SITE(107863), t171410, uint32_t(2)); }); });
(void)({ const Value t171411 = c2_72590; ({ const Value t171412[] = {x_72591, Value((num(y_72592) - (10.4 * k_72596))), add(x_72591, Value(R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171411, NM(327), SITE(107864), t171412, uint32_t(4)); }); });
(void)({ const Value t171413 = c2_72590; ({ const Value t171414[] = {x_72591, Value((num(y_72592) - (8.4 * k_72596))), Value((num(x_72591) - R6_72597)), Value((num(y_72592) - (5.2 * k_72596)))}; invoke(t171413, NM(327), SITE(107865), t171414, uint32_t(4)); }); });
(void)({ const Value t171415 = c2_72590; invoke(t171415, NM(204), SITE(107866), nullptr, uint32_t(0)); });
(void)({ const Value t171416 = c2_72590; invoke(t171416, NM(119), SITE(107867), nullptr, uint32_t(0)); });
for (Walk t171417(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t171417.next();) { Value e_72598 = t171417.now();
{
(void)({ const Value t171418 = c2_72590; ({ const Value t171419[] = {add(x_72591, Value((num(e_72598) * R6_72597))), Value((num(y_72592) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72598))))) * k_72596)))}; invoke(t171418, NM(326), SITE(107868), t171419, uint32_t(2)); }); });
(void)({ const Value t171420 = c2_72590; ({ const Value t171421[] = {x_72591, y_72592}; invoke(t171420, NM(276), SITE(107869), t171421, uint32_t(2)); }); });
}
}
(void)({ const double t171422 = 0.5; set(c2_72590, NM(30), Value(t171422), SITE(107870)); t171422; });
(void)({ const Value t171423 = c2_72590; invoke(t171423, NM(291), SITE(107871), nullptr, uint32_t(0)); });
(void)({ const double t171424 = 1.0; set(c2_72590, NM(30), Value(t171424), SITE(107872)); t171424; });
(void)({ const Value t171425 = get(o_72595, NM(190), SITE(107873)); set(c2_72590, NM(27), t171425, SITE(107874)); t171425; });
(void)({ const Value t171426 = c2_72590; invoke(t171426, NM(119), SITE(107875), nullptr, uint32_t(0)); });
(void)({ const Value t171427 = c2_72590; ({ const Value t171428[] = {x_72591, Value((num(y_72592) - (0.3 * k_72596))), Value(Jmax(0.6, (0.17 * k_72596))), Value(0.0), Value(G.TAU21_2218)}; invoke(t171427, NM(275), SITE(107876), t171428, uint32_t(5)); }); });
(void)({ const Value t171429 = c2_72590; ({ const Value t171430[] = {Value((num(x_72591) - ((num(d_72594) * 0.1) * k_72596))), add(y_72592, Value((0.25 * k_72596))), Value(Jmax(0.7, (0.28 * k_72596))), Value(Jmax(1.0, (0.42 * k_72596))), Value(0.0), Value(0.0), Value(G.TAU21_2218)}; invoke(t171429, NM(324), SITE(107877), t171430, uint32_t(7)); }); });
(void)({ const Value t171431 = c2_72590; ({ const Value t171432[] = {x_72591, add(y_72592, Value((0.35 * k_72596))), Value(((num(d_72594) * 0.75) * k_72596)), Value(Jmax(0.6, (0.18 * k_72596)))}; invoke(t171431, NM(120), SITE(107878), t171432, uint32_t(4)); }); });
(void)({ const Value t171433 = c2_72590; invoke(t171433, NM(204), SITE(107879), nullptr, uint32_t(0)); });
return undefined;
}
// read3 72695
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value T6_72875 = c[0]; Value x_72876 = c[1]; Value y_72877 = c[2]; 
(void)(x_72876 = Value((({ Value t172185 = x_72876; (num(t172185) * G.N4_2252); }) + 65536.0)));
(void)(y_72877 = Value((({ Value t172186 = y_72877; (num(t172186) * G.N4_2252); }) + 65536.0)));
double i_72878 = double(i32(num(x_72876)) | i32(0.0)); double j_72879 = double(i32(num(y_72877)) | i32(0.0)); double u_72880 = (num(x_72876) - i_72878); double v_72881 = (num(y_72877) - j_72879); double a2_72882 = double(i32(i_72878) & i32(G.NM2_2253)); double b_72883 = double(i32((i_72878 + 1.0)) & i32(G.NM2_2253)); double c2_72884 = ({ double t172187 = double(i32(j_72879) & i32(G.NM2_2253)); (t172187 * G.N4_2252); }); double d_72885 = ({ double t172188 = double(i32((j_72879 + 1.0)) & i32(G.NM2_2253)); (t172188 * G.N4_2252); }); Value p_72886 = element(T6_72875, (c2_72884 + a2_72882)); Value q2_72887 = element(T6_72875, (d_72885 + a2_72882));
Value l_72888 = add(p_72886, Value(((num(element(T6_72875, (c2_72884 + b_72883))) - num(p_72886)) * u_72880)));
return add(l_72888, Value(((num(add(q2_72887, Value(((num(element(T6_72875, (d_72885 + b_72883))) - num(q2_72887)) * u_72880)))) - num(l_72888)) * v_72881)));
}
// formed 74126
Value w11937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73633 = c[0]; Value form2_73634 = c[1]; 
return (less(form2_73634, Value(G.FORMS3_2331), 0) ? ({ Obj* t173418 = object(2); copyInto(t173418, get(q2_73633, NM(124), SITE(108930))); t173418->put(NM(1050), Value((num(form2_73634) / G.FORMS3_2331))); Value{t173418}; }) : (less(form2_73634, Value(G.FORMS3_2331), 1) ? ({ Obj* t173419 = object(3); copyInto(t173419, get(q2_73633, NM(124), SITE(108931))); t173419->put(NM(1236), Value(1.9)); t173419->put(NM(456), Value(1.0)); Value{t173419}; }) : get(q2_73633, NM(124), SITE(108932))));
}
// when 75577
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74003 = c[0]; 
return ({ const Value t174814[] = {get(q2_74003, NM(268), SITE(110277)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t174814, uint32_t(3)); });
}
// function 76168
Value w12061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74187 = c.fn->held_()[0]; const Value P15_74192 = c.fn->held_()[1]; const Value h4_74194 = c.fn->held_()[2];   
return ({ const Value t175702 = self; ({ const Value t175703[] = {c2_74187, P15_74192, ({ const Value t175704[] = {Value(7.0)}; call(h4_74194, undefined, t175704, uint32_t(1)); }), Value(0.0)}; invoke(t175702, NM(2427), SITE(110927), t175703, uint32_t(4)); }); });
}
// veilOver 76713
Value w12105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74534 = c[0]; Value z_74535 = c[1]; 
const Value t176487 = K2_74534; needObject(t176487); Value c2_74536 = get(t176487, NM(186), SITE(111611)); Value box11_74537 = get(t176487, NM(476), SITE(111612)); Value right2_74538 = get(t176487, NM(595), SITE(111613)); Value css12_74539 = get(t176487, NM(555), SITE(111614)); Value L5_74540 = get(t176487, NM(207), SITE(111615)); Value yh_74541 = get(t176487, NM(856), SITE(111616)); Value bot_74542 = get(t176487, NM(591), SITE(111617)); Value here3_74543 = get(t176487, NM(501), SITE(111618)); double a2_74544 = (1.0 - std::exp(({ double t176488 = ((-2.1) * num(z_74535)); (t176488 / num(get(here3_74543, NM(531), SITE(111619)))); })));
if ((a2_74544 < 0.03)) {
return undefined;
}
Value g_74545 = ({ const Value t176489 = c2_74536; ({ const Value t176490[] = {Value(0.0), get(box11_74537, NM(8), SITE(111620)), Value(0.0), add(yh_74541, Value(2.0))}; invoke(t176489, NM(301), SITE(111621), t176490, uint32_t(4)); }); });
(void)({ const Value t176491 = g_74545; ({ const Value t176492[] = {Value(0.0), ({ const Value t176493[] = {get(L5_74540, NM(13), SITE(111622)), Value(a2_74544)}; call(css12_74539, undefined, t176493, uint32_t(2)); })}; invoke(t176491, NM(45), SITE(111623), t176492, uint32_t(2)); }); });
(void)({ const Value t176494 = g_74545; ({ const Value t176495[] = {Value(1.0), ({ const Value t176496[] = {get(L5_74540, NM(579), SITE(111624)), Value(a2_74544)}; call(css12_74539, undefined, t176496, uint32_t(2)); })}; invoke(t176494, NM(45), SITE(111625), t176495, uint32_t(2)); }); });
(void)({ const Value t176497 = g_74545; set(c2_74536, NM(27), t176497, SITE(111626)); t176497; });
(void)({ const Value t176498 = c2_74536; ({ const Value t176499[] = {get(box11_74537, NM(7), SITE(111627)), get(box11_74537, NM(8), SITE(111628)), Value((num(right2_74538) - num(get(box11_74537, NM(7), SITE(111629))))), Value((num(bot_74542) - num(get(box11_74537, NM(8), SITE(111630)))))}; invoke(t176498, NM(46), SITE(111631), t176499, uint32_t(4)); }); });
return undefined;
}
// p 77601
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75382 = c[0]; Value f3_75383 = c[1]; Value t177907 = c[2]; if (t177907.undef()) t177907 = Value(1.0); Value s2_75384 = t177907; Value lw_75385 = c[3]; 
Value x_75386 = get(self, NM(7), SITE(112822));
(void)({ const Value t177908 = x_75386; invoke(t177908, NM(119), SITE(112823), nullptr, uint32_t(0)); });
(void)({ const Value t177909 = q2_75382; ({ const Value t177910[] = {Value(function(w12173, "", 2, {x_75386}, 2))}; invoke(t177909, NM(21), SITE(112824), t177910, uint32_t(1)); }); });
(void)({ const Value t177911 = x_75386; invoke(t177911, NM(277), SITE(112825), nullptr, uint32_t(0)); });
if (truthy(f3_75383)) {
{
(void)({ const Value t177912 = f3_75383; set(x_75386, NM(27), t177912, SITE(112826)); t177912; });
(void)({ const Value t177913 = x_75386; invoke(t177913, NM(204), SITE(112827), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177914 = self; ({ const Value t177915[] = {s2_75384, lw_75385}; invoke(t177914, NM(190), SITE(112828), t177915, uint32_t(2)); }); });
return undefined;
}
// function 77723
Value w12189(const Call& c) { (void)c;   const Value col_75479 = c.fn->held_()[0];  Value p2_75480 = c[0]; 
(void)({ const Value t178024 = p2_75480; ({ const Value t178025[] = {TX(12074), col_75479}; invoke(t178024, NM(550), SITE(112904), t178025, uint32_t(2)); }); });
(void)({ const Value t178026 = p2_75480; ({ const Value t178027[] = {Value(0.0), Value(0.022), Value(0.009), TX(12075), Value(0.4)}; invoke(t178026, NM(171), SITE(112905), t178027, uint32_t(5)); }); });
(void)({ const Value t178028 = p2_75480; ({ const Value t178029[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12075), Value(0.4)}; invoke(t178028, NM(171), SITE(112906), t178029, uint32_t(5)); }); });
return undefined;
}
// compressor 77977
Value w12209(const Call& c) { (void)c;     Value p_75549 = c[0]; Value t178273 = c[1]; if (t178273.undef()) t178273 = Value(object()); Value s2_75550 = t178273; 
double j_75551 = (truthy(get(s2_75550, NM(220), SITE(113037))) ? (std::sin((num(get(s2_75550, NM(174), SITE(113036))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178274 = p_75549; ({ const Value t178275[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178274, NM(239), SITE(113038), t178275, uint32_t(3)); }); });
(void)({ const Value t178276 = p_75549; ({ const Value t178277[] = {Value(0.86), Value(0.09), Value(0.085), TX(652)}; invoke(t178276, NM(171), SITE(113039), t178277, uint32_t(4)); }); });
(void)({ const Value t178278 = p_75549; ({ const Value t178279[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t178278, NM(61), SITE(113040), t178279, uint32_t(5)); }); });
(void)({ const Value t178280 = p_75549; ({ const Value t178281[] = {Value(0.0), Value(j_75551), Value(function(w12210, "", 1, {s2_75550}, 2))}; invoke(t178280, NM(664), SITE(113041), t178281, uint32_t(3)); }); });
return undefined;
}
// function 80407
Value w12416(const Call& c) { (void)c;     Value r4_76416 = c[0]; 
return element(r4_76416, 0.0);
}
// frac3 80742
Value w12425(const Call& c) { (void)c;     Value x_76447 = c[0]; 
return Value((num(x_76447) - std::floor(num(x_76447))));
}
// edgeOf 81891
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value col_77004 = c[0]; Value line10_77005 = c[1]; 
return ({ const Value t181381[] = {({ const Value t181382[] = {col_77004, line10_77005, Value(0.34)}; call(G.mixc3_2555, undefined, t181382, uint32_t(3)); }), ({ const Value t181383[] = {col_77004, G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t181383, uint32_t(3)); }), ({ const Value t181384[] = {Value(({ double t181386 = ({ double t181385 = (num(element(col_77004, 0.0)) * 0.3); (t181385 + (num(element(col_77004, 1.0)) * 0.59)); }); (t181386 + (num(element(col_77004, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t181384, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t181381, uint32_t(3)); });
}
// grandhotel 87026
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77206 = c[0]; Value i_77207 = c[1]; Value T6_77208 = c[2]; 
Value wetHere_77209 = ({ const Value t181869[] = {K2_77206}; call(G.river3_2693, undefined, t181869, uint32_t(1)); }); Value A3_77210 = (truthy(wetHere_77209) ? ({ const Value t181870[] = {K2_77206, i_77207, T6_77208, Value(16.0)}; call(G.across_2699, undefined, t181870, uint32_t(4)); }) : null);
if (truthy(({ const Value t181871 = wetHere_77209; !truthy(t181871) ? t181871 : Value(!truthy(A3_77210)); }))) {
return undefined;
}
Value P15_77211 = ({ const Value t181872[] = {K2_77206, (truthy(A3_77210) ? get(A3_77210, NM(790), SITE(115173)) : T6_77208), made(SHAPE(1529), {Value((truthy(A3_77210) ? 0.0 : 1.0))})}; call(G.kit2_2704, undefined, t181872, uint32_t(3)); }); Value q2_77212 = ({ Value t181875 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t181875, double(i32((num(({ const Value t181873 = T6_77208; ({ const Value t181874[] = {Value(1.0)}; invoke(t181873, NM(61), SITE(115174), t181874, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77213 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t181876 = P15_77211; ({ const Value t181877[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77212}; invoke(t181876, NM(476), SITE(115175), t181877, uint32_t(5)); }); });
for (Walk t181878(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t181878.next();) { Value a2_77214 = t181878.now();
{
(void)({ const Value t181879 = P15_77211; ({ const Value t181880[] = {a2_77214, Value((-1.0)), Value(14.0), Value(26.0), q2_77212}; invoke(t181879, NM(476), SITE(115176), t181880, uint32_t(5)); }); });
(void)({ const Value t181881 = P15_77211; ({ const Value t181882[] = {listed({listed({Value((num(a2_77214) - 0.6)), Value(25.0)}), listed({add(a2_77214, Value(2.0)), Value(30.0)}), listed({add(a2_77214, Value(12.0)), Value(30.0)}), listed({add(a2_77214, Value(14.6)), Value(25.0)})}), ({ const Value t181883 = P15_77211; ({ const Value t181884[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181883, NM(565), SITE(115177), t181884, uint32_t(1)); }); })}; invoke(t181881, NM(562), SITE(115178), t181882, uint32_t(2)); }); });
}
}
(void)({ const Value t181885 = P15_77211; ({ const Value t181886[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t181887 = P15_77211; ({ const Value t181888[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181887, NM(565), SITE(115179), t181888, uint32_t(1)); }); })}; invoke(t181885, NM(562), SITE(115180), t181886, uint32_t(2)); }); });
(void)({ const Value t181889 = P15_77211; ({ const Value t181890[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t181891 = P15_77211; ({ const Value t181892[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181891, NM(565), SITE(115181), t181892, uint32_t(1)); }); })}; invoke(t181889, NM(562), SITE(115182), t181890, uint32_t(2)); }); });
(void)({ const Value t181893 = P15_77211; ({ const Value t181894[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77207, NM(492), SITE(115183))}; invoke(t181893, NM(569), SITE(115184), t181894, uint32_t(9)); }); });
{ double e_77215 = 0.0;
for (; (e_77215 < 20.0); (void)(e_77215 = (e_77215 + 1.0))) {
if (((less(get(get(K2_77206, NM(207), SITE(115185)), NM(576), SITE(115186)), Value(0.1), 1) && less(get(K2_77206, NM(613), SITE(115187)), Value(0.3), 0)) && less(get(P15_77211, NM(302), SITE(115188)), Value(1.0), 1))) {
(void)({ const Value t181896 = P15_77211; ({ const Value t181897[] = {listed({listed({Value(((-42.4) + (e_77215 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77215 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77215 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77215 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t181896, NM(562), SITE(115189), t181897, uint32_t(3)); }); });
}
} }
(void)({ const Value t181898 = P15_77211; ({ const Value t181899[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77213}; invoke(t181898, NM(476), SITE(115190), t181899, uint32_t(5)); }); });
(void)({ const Value t181900 = P15_77211; ({ const Value t181901[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77207, NM(492), SITE(115191)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181900, NM(569), SITE(115192), t181901, uint32_t(10)); }); });
for (Walk t181902(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t181902.next();) { Value a2_77216 = t181902.now();
{
(void)({ const Value t181903 = P15_77211; ({ const Value t181904[] = {listed({listed({listed({a2_77216, Value(30.0)}), listed({a2_77216, Value(36.0)})})}), get(P15_77211, NM(190), SITE(115193)), Value(0.9)}; invoke(t181903, NM(210), SITE(115194), t181904, uint32_t(3)); }); });
(void)({ const Value t181905 = P15_77211; ({ const Value t181906[] = {listed({listed({a2_77216, Value(36.0)}), listed({add(a2_77216, Value(3.0)), Value(35.6)}), listed({add(a2_77216, Value(3.0)), Value(33.8)}), listed({a2_77216, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t181905, NM(562), SITE(115195), t181906, uint32_t(3)); }); });
}
}
(void)({ const Value t181907 = P15_77211; ({ const Value t181908[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t181907, NM(567), SITE(115196), t181908, uint32_t(3)); }); });
if (truthy(A3_77210)) {
(void)({ const Value t181909[] = {K2_77206, P15_77211, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1168, undefined, t181909, uint32_t(6)); });
}
return undefined;
}
// ink2 87474
Value f12581(Value q2_77508, Value css12_77492, Value K2_77486) { Globals& G = *now_; 
return ({ const Value t182810[] = {({ const Value t182811 = K2_77486; ({ const Value t182812[] = {({ const Value t182813 = get(K2_77486, NM(207), SITE(115759)); ({ const Value t182814[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t182813, NM(193), SITE(115760), t182814, uint32_t(1)); }); }), get(get(K2_77486, NM(207), SITE(115761)), NM(579), SITE(115762)), Value((0.5 * num(({ const Value t182815[] = {get(q2_77508, NM(302), SITE(115763)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t182815, uint32_t(3)); }))))}; invoke(t182811, NM(556), SITE(115764), t182812, uint32_t(3)); }); })}; call(css12_77492, undefined, t182810, uint32_t(1)); });
}
// vineyards 88031
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77824 = c[0]; Value X_77825 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t183631[] = {sd_77824, Value(1424.0), Value((num(X_77825) / 1500.0))}; call(G.noise_269, undefined, t183631, uint32_t(3)); })))));
}
// open3 88413
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value e_78072 = c[0]; 
return ({ const Value t184060 = ({ const Value t184058[] = {e_78072}; call(G.warm5_2773, undefined, t184058, uint32_t(1)); }); !truthy(t184060) ? t184060 : ({ const Value t184059[] = {e_78072}; call(G.day2_2774, undefined, t184059, uint32_t(1)); }); });
}
// crystals 89014
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78324 = c[0]; Value q2_78325 = c[1]; Value T6_78326 = c[2]; 
Value P15_78327 = f477(K2_78324, T6_78326, undefined);
(void)({ const Value t184539[] = {P15_78327, Value((-1.4)), Value(2.8)}; call(G.table4_2794, undefined, t184539, uint32_t(3)); });
{ double e_78328 = 0.0;
for (; (e_78328 < 7.0); (e_78328 = (e_78328 + 1.0))) {
{
double a2_78329 = ((-1.2) + (e_78328 * 0.38)); double h4_78330 = (0.16 + (0.22 * num(({ const Value t184541[] = {get(q2_78325, NM(495), SITE(116847)), Value(e_78328)}; call(G.hash_268, undefined, t184541, uint32_t(2)); }))));
(void)({ const Value t184542 = P15_78327; ({ const Value t184543[] = {listed({listed({Value((a2_78329 - 0.09)), Value(0.8)}), listed({Value((a2_78329 - 0.06)), Value((0.8 + (h4_78330 * 0.7)))}), listed({Value(a2_78329), Value((0.8 + h4_78330))}), listed({Value((a2_78329 + 0.08)), Value((0.8 + (h4_78330 * 0.66)))}), listed({Value((a2_78329 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78328, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t184542, NM(562), SITE(116848), t184543, uint32_t(2)); }); });
}
} }
(void)({ const Value t184544[] = {P15_78327, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2798, undefined, t184544, uint32_t(7)); });
if (truthy(({ const Value t184545[] = {K2_78324}; call(G.out4_2789, undefined, t184545, uint32_t(1)); }))) {
{
(void)({ const Value t184546[] = {K2_78324, q2_78325, Value((-2.3)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11713)})}; call(G.one6_2792, undefined, t184546, uint32_t(4)); });
(void)({ const Value t184547[] = {K2_78324, q2_78325, Value(2.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184547, uint32_t(5)); });
}
}
return undefined;
}
// function 89347
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value e_78443 = c[0]; 
return ({ const Value t184782 = ({ const Value t184781[] = {e_78443}; call(G.day3_2802, undefined, t184781, uint32_t(1)); }); !truthy(t184782) ? t184782 : Value(less(get(get(e_78443, NM(501), SITE(116997)), NM(42), SITE(116998)), Value(1300.0), 1)); });
}
// near5 89598
Value w12815(const Call& c) { (void)c;     Value K2_78512 = c[0]; 
return Value(function(w12816, "", 1, {K2_78512}, 2));
}
// ponderosa 91548
Value w13013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187849[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187849, uint32_t(2)); });
}
// function 92106
Value w13042(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1];  Value K3_79711 = c[0]; 
return ({ const Value t188044 = global(NM(50), SITE(118965)); ({ const Value t188045[] = {f477(K3_79711, made(SHAPE(88), {get(p_79706, NM(7), SITE(118966)), get(p_79706, NM(8), SITE(118967)), get(T6_79705, NM(302), SITE(118968)), ({ const Value t188046[] = {K3_79711, get(T6_79705, NM(493), SITE(118969))}; call(G.near23_2756, undefined, t188046, uint32_t(2)); }), get(T6_79705, NM(190), SITE(118970)), get(T6_79705, NM(61), SITE(118971))}), undefined), made(SHAPE(507), {K3_79711})}; invoke(t188044, NM(55), SITE(118972), t188045, uint32_t(2)); }); });
}
// greatsOf 92109
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value world_79714 = c[0]; Value t_79715 = c[1]; 
return (truthy(get(t_79715, NM(484), SITE(118978))) ? Value(array()) : ({ const Value t188050[] = {made(SHAPE(1940), {world_79714}), t_79715}; call(G.greats_2919, undefined, t188050, uint32_t(2)); }));
}
// function 92121
Value w13046(const Call& c) { (void)c;   const double X_79729 = num(c.fn->held_()[0]); const Value G22_79719 = c.fn->held_()[1];  Value q2_79735 = c[0]; 
return Value((((equal(get(q2_79735, NM(83), SITE(119000)), TX(616)) && less(get(q2_79735, NM(493), SITE(119001)), Value(135.0), 0)) && ({ Value t188075 = add(Value(X_79729), G22_79719); less(t188075, Value((num(get(q2_79735, NM(103), SITE(119002))) - 34.0)), 1); })) && less(Value(X_79729), add(get(q2_79735, NM(103), SITE(119003)), Value(40.0)), 0)));
}
// function 92888
Value w13092(const Call& c) { (void)c;   const Value k_79835 = c.fn->held_()[0];  Value R6_79837 = c[0]; 
return Value((truthy(element(R6_79837, k_79835)) ? 1.0 : 0.0));
}
// feedlot 94741
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80776 = c[0]; Value i_80777 = c[1]; Value T6_80778 = c[2]; 
Value P15_80779 = ({ const Value t190711[] = {K2_80776, T6_80778}; call(G.kit3_2978, undefined, t190711, uint32_t(2)); });
(void)({ const Value t190712 = P15_80779; ({ const Value t190713[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t190714 = K2_80776; ({ const Value t190715[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t190714, NM(584), SITE(120548), t190715, uint32_t(2)); }); }), Value(false)}; invoke(t190712, NM(562), SITE(120549), t190713, uint32_t(3)); }); });
(void)({ const Value t190716 = P15_80779; ({ const Value t190717[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t190716, NM(476), SITE(120550), t190717, uint32_t(5)); }); });
(void)({ const Value t190718 = P15_80779; ({ const Value t190719[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t190718, NM(476), SITE(120551), t190719, uint32_t(5)); }); });
{ double e_80781 = 0.0;
for (; (e_80781 < 3.0); (e_80781 = (e_80781 + 1.0))) {
{
(void)({ const Value t190721 = P15_80779; ({ const Value t190722[] = {Value((20.0 + (e_80781 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t190721, NM(570), SITE(120552), t190722, uint32_t(5)); }); });
(void)({ const Value t190723 = P15_80779; ({ const Value t190724[] = {listed({listed({Value((20.0 + (e_80781 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_80781 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_80781 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t190723, NM(562), SITE(120553), t190724, uint32_t(2)); }); });
}
} }
(void)({ const Value t190725 = P15_80779; ({ const Value t190726[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t190725, NM(210), SITE(120554), t190726, uint32_t(3)); }); });
(void)({ const Value t190727 = K2_80776; ({ const Value t190728[] = {({ Obj* t190729 = object(4); copyInto(t190729, i_80777); t190729->put(NM(103), Value((num(get(i_80777, NM(103), SITE(120555))) - 22.0))); t190729->put(NM(495), get(i_80777, NM(492), SITE(120556))); t190729->put(NM(61), get(T6_80778, NM(61), SITE(120557))); Value{t190729}; }), TX(11685), made(SHAPE(1522), {Value(16.0), Value(30.0), listed({listed({TX(1433)}), listed({TX(12871)}), listed({TX(1407), TX(12540)}), listed({TX(12872)})})})}; invoke(t190727, NM(1570), SITE(120558), t190728, uint32_t(3)); }); });
Value l_80780 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_80782 = (-56.0);
for (; (a2_80782 <= 18.0); (void)(a2_80782 = (a2_80782 + 5.0))) {
(void)({ const Value t190731 = l_80780; ({ const Value t190732[] = {listed({listed({Value(a2_80782), Value(0.0)}), listed({Value(a2_80782), Value(1.7)})})}; invoke(t190731, NM(2), SITE(120559), t190732, uint32_t(1)); }); });
} }
(void)({ const Value t190733 = P15_80779; ({ const Value t190734[] = {l_80780, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t190733, NM(210), SITE(120560), t190734, uint32_t(3)); }); });
(void)({ const Value t190735 = P15_80779; ({ const Value t190736[] = {({ const Value t190737 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t190738[] = {Value(function(w13248, "", 1, {}, 2))}; invoke(t190737, NM(16), SITE(120561), t190738, uint32_t(1)); }); }), get(P15_80779, NM(190), SITE(120562)), Value(1.2)}; invoke(t190735, NM(210), SITE(120563), t190736, uint32_t(3)); }); });
for (Walk t190739(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t190739.next();) { Value a2_80784 = t190739.now();
{
(void)({ const Value t190740 = P15_80779; ({ const Value t190741[] = {a2_80784, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t190740, NM(133), SITE(120564), t190741, uint32_t(4)); }); });
(void)({ const Value t190742 = P15_80779; ({ const Value t190743[] = {a2_80784, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t190742, NM(572), SITE(120565), t190743, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t190744[] = {K2_80776}; call(G.day6_2979, undefined, t190744, uint32_t(1)); }))) {
{ double e_80785 = 0.0;
for (; (e_80785 < 5.0); (e_80785 = (e_80785 + 1.0))) {
(void)({ Value t190756 = get(K2_80776, NM(186), SITE(120566)); Value t190757 = ({ const Value t190746 = P15_80779; ({ const Value t190747[] = {Value(({ double t190749 = ((-44.0) + (e_80785 * 16.0)); (t190749 + (4.0 * std::sin(({ double t190748 = (num(get(K2_80776, NM(502), SITE(120567))) * 0.1); (t190748 + e_80785); })))); }))}; invoke(t190746, NM(477), SITE(120568), t190747, uint32_t(1)); }); }); Value t190758 = ({ const Value t190750 = P15_80779; ({ const Value t190751[] = {Value((2.0 + double(i32(e_80785) & i32(1.0))))}; invoke(t190750, NM(560), SITE(120569), t190751, uint32_t(1)); }); }); double t190759 = (6.0 * num(get(P15_80779, NM(302), SITE(120570)))); Value t190760 = ({ const Value t190752 = K2_80776; ({ const Value t190753[] = {get(get(K2_80776, NM(207), SITE(120571)), NM(579), SITE(120572)), ({ const Value t190754 = get(K2_80776, NM(207), SITE(120573)); ({ const Value t190755[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t190754, NM(193), SITE(120574), t190755, uint32_t(1)); }); }), Value(0.5)}; invoke(t190752, NM(556), SITE(120575), t190753, uint32_t(3)); }); }); f425(t190756, t190757, t190758, t190759, t190760, Value(0.1), Value(e_80785)); });
} }
}
return undefined;
}
// grainbins 94763
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80786 = c[0]; Value i_80787 = c[1]; Value T6_80788 = c[2]; 
Value P15_80789 = ({ const Value t190761[] = {K2_80786, T6_80788, made(SHAPE(272), {Value((less(({ const Value t190762 = T6_80788; ({ const Value t190763[] = {Value(1.0)}; invoke(t190762, NM(61), SITE(120576), t190763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190761, uint32_t(3)); }); Value q2_80790 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_80791 = 0.0;
for (; (e_80791 < 4.0); (e_80791 = (e_80791 + 1.0))) {
{
double a2_80792 = ((-20.0) + (e_80791 * 8.6)); double w_80793 = 7.6; Value h4_80794 = ({ Value t190765 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t190765, e_80791); });
(void)({ const Value t190766 = P15_80789; ({ const Value t190767[] = {Value(a2_80792), Value((-0.5)), Value(w_80793), h4_80794, q2_80790}; invoke(t190766, NM(570), SITE(120577), t190767, uint32_t(5)); }); });
(void)({ const Value t190768 = P15_80789; ({ const Value t190769[] = {({ const Value t190770 = global(NM(122), SITE(120578)); ({ const Value t190771[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13250, "", 2, {Value(a2_80792), h4_80794, Value(w_80793)}, 2))}; invoke(t190770, NM(123), SITE(120579), t190771, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t190768, NM(210), SITE(120580), t190769, uint32_t(3)); }); });
(void)({ const Value t190772 = P15_80789; ({ const Value t190773[] = {listed({listed({Value((a2_80792 - 0.2)), Value((num(h4_80794) - 0.5))}), listed({Value((a2_80792 + (w_80793 * 0.42))), add(h4_80794, Value(2.6))}), listed({Value((a2_80792 + (w_80793 * 0.58))), add(h4_80794, Value(2.6))}), listed({Value(((a2_80792 + w_80793) + 0.2)), Value((num(h4_80794) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t190772, NM(562), SITE(120581), t190773, uint32_t(2)); }); });
}
} }
(void)({ const Value t190774 = P15_80789; ({ const Value t190775[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t190774, NM(476), SITE(120582), t190775, uint32_t(5)); }); });
(void)({ const Value t190776 = P15_80789; ({ const Value t190777[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t190776, NM(210), SITE(120583), t190777, uint32_t(3)); }); });
(void)({ const Value t190778 = P15_80789; ({ const Value t190779[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t190778, NM(133), SITE(120584), t190779, uint32_t(4)); }); });
(void)({ const Value t190780 = P15_80789; ({ const Value t190781[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t190780, NM(476), SITE(120585), t190781, uint32_t(5)); }); });
(void)({ const Value t190782 = P15_80789; ({ const Value t190783[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t190784 = P15_80789; ({ const Value t190785[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t190784, NM(565), SITE(120586), t190785, uint32_t(1)); }); })}; invoke(t190782, NM(562), SITE(120587), t190783, uint32_t(2)); }); });
(void)({ const Value t190786 = K2_80786; ({ const Value t190787[] = {made(SHAPE(1553), {TX(12528), Value((num(get(i_80787, NM(103), SITE(120588))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2080), Value(0.0), Value(1.0)}), Value((num(get(i_80787, NM(493), SITE(120589))) - 1.0)), Value(function(w13251, "", 1, {K2_80786, i_80787}, 2))}; invoke(t190786, NM(1596), SITE(120590), t190787, uint32_t(3)); }); });
return undefined;
}
// r 94979
Value w13284(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80966 = c.fn->held_()[0]; Box* e_80970 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_80971 = c[0]; 
return ({ const Value t191161[] = {get(q2_80966, NM(495), SITE(120864)), e_80970->v, add(k_80971, Value(40.0))}; call(G.hash_268, undefined, t191161, uint32_t(3)); });
}
// lamp4 97677
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82422 = c[0]; Value t194475 = c[1]; if (t194475.undef()) t194475 = Value(0.0); Value s2_82423 = t194475; 
return ({ const Value t194476 = get(K2_82422, NM(207), SITE(122786)); ({ const Value t194477[] = {({ const Value t194478[] = {s2_82423, Value(772.0)}; call(G.hash_268, undefined, t194478, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t194476, NM(220), SITE(122787), t194477, uint32_t(4)); }); });
}
// function 99166
Value w13745(const Call& c) { (void)c;     Value a2_83395 = c[0]; 
return listed({listed({a2_83395, Value(0.0)}), listed({a2_83395, Value(4.4)})});
}
// function 100006
Value w13811(const Call& c) { (void)c;   const Value S44_83689 = c.fn->held_()[0];  Value x_83691 = c[0]; Value e_83692 = c[1]; 
if (less(({ const Value t197977 = S44_83689; ({ const Value t197978[] = {add(Value(80.0), e_83692)}; invoke(t197977, NM(61), SITE(125068), t197978, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_83693 = (less(({ const Value t197979 = S44_83689; ({ const Value t197980[] = {add(Value(84.0), e_83692)}; invoke(t197979, NM(61), SITE(125069), t197980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83694 = ({ const Value t197981 = S44_83689; ({ const Value t197982[] = {add(Value(88.0), e_83692)}; invoke(t197981, NM(61), SITE(125070), t197982, uint32_t(1)); }); });
if (less(w_83694, Value(0.5), 0)) {
(void)({ Value t197984 = get(S44_83689, NM(1195), SITE(125071)); Value t197985 = add(get(S44_83689, NM(477), SITE(125072)), x_83691); double t197986 = ({ double t197983 = (num(get(S44_83689, NM(493), SITE(125073))) - 1.0); (t197983 - (0.3 * num(e_83692))); }); Value t197987 = add(Value((num(get(S44_83689, NM(495), SITE(125074))) * 5.0)), e_83692); f2984(t197984, t197985, Value(t197986), t197987, made(SHAPE(56), {TX(500), Value(d_83693)})); });
} else {
(void)({ const Value t197988 = S44_83689; ({ const Value t197989[] = {x_83691, made(SHAPE(2067), {Value((1.0 + (0.3 * num(e_83692)))), Value(d_83693), Value((less(w_83694, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_83694, Value(0.8), 1) ? TX(498) : TX(500))}), add(Value(9.0), e_83692)}; invoke(t197988, NM(505), SITE(125075), t197989, uint32_t(3)); }); });
}
return undefined;
}
// fish 100249
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83813 = c[0]; 
const Value t198379 = S44_83813; needObject(t198379); Value P15_83814 = get(t198379, NM(876), SITE(125305)); Value mat5_83815 = get(t198379, NM(559), SITE(125306)); Value K2_83816 = get(t198379, NM(1195), SITE(125307));
(void)({ const Value t198380[] = {S44_83813, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7675, undefined, t198380, uint32_t(5)); });
(void)({ const Value t198381[] = {S44_83813, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3143, undefined, t198381, uint32_t(4)); });
(void)({ const Value t198382 = S44_83813; ({ const Value t198383[] = {Value(function(w13850, "", 0, {P15_83814, mat5_83815, S44_83813}, 2))}; invoke(t198382, NM(233), SITE(125308), t198383, uint32_t(1)); }); });
(void)({ const Value t198384[] = {S44_83813, Value(0.3)}; call(G.seller_3152, undefined, t198384, uint32_t(2)); });
(void)({ const Value t198385[] = {S44_83813, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3153, undefined, t198385, uint32_t(2)); });
(void)({ const Value t198386 = S44_83813; ({ const Value t198387[] = {Value(0.0), Value(1.95)}; invoke(t198386, NM(1664), SITE(125309), t198387, uint32_t(2)); }); });
(void)get(K2_83816, NM(501), SITE(125310));
return undefined;
}
// function 100636
Value w13899(const Call& c) { (void)c;   const Value f3_83996 = c.fn->held_()[0];  Value __83997 = c[0]; Value i_83998 = c[1]; 
return ({ const Value t198872[] = {add(i_83998, Value(1.0))}; call(f3_83996, undefined, t198872, uint32_t(1)); });
}
// function 102292
Value w14015(const Call& c) { (void)c;     Value a2_84826 = c[0]; 
return listed({a2_84826, Value(7.0)});
}
// H7 102626
Value f14043(Value X_85088, Value K2_85078) { 
return ({ const Value t201761 = get(K2_85078, NM(500), SITE(127371)); ({ const Value t201762[] = {X_85088}; invoke(t201761, NM(42), SITE(127372), t201762, uint32_t(1)); }); });
}
// shop 103155
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85302 = c[0]; Value i_85303 = c[1]; Value B14_85304 = c[2]; Value T6_85305 = c[3]; 
Value P15_85306 = ({ const Value t202325[] = {K2_85302, ({ const Value t202326 = B14_85304; ({ const Value t202327[] = {Value(0.0)}; invoke(t202326, NM(477), SITE(127805), t202327, uint32_t(1)); }); }), ({ const Value t202328 = B14_85304; ({ const Value t202329[] = {Value(0.0)}; invoke(t202328, NM(560), SITE(127806), t202329, uint32_t(1)); }); }), get(B14_85304, NM(302), SITE(127807)), get(T6_85305, NM(190), SITE(127808))}; call(G.pen5_3174, undefined, t202325, uint32_t(5)); }); Value r4_85307 = Value(function(w14071, "r4", 1, {i_85303}, 2)); Value mat5_85308 = Value(function(w14072, "mat5", 1, {K2_85302, T6_85305}, 2)); Value acc_85309 = ({ const Value t202330 = K2_85302; ({ const Value t202331[] = {({ const Value t202332 = T6_85305; ({ const Value t202333[] = {get(T6_85305, NM(1079), SITE(127809))}; invoke(t202332, NM(876), SITE(127810), t202333, uint32_t(1)); }); })}; invoke(t202330, NM(555), SITE(127811), t202331, uint32_t(1)); }); }); const Value t202334 = K2_85302; needObject(t202334); Value c2_85310 = get(t202334, NM(186), SITE(127812)); Value L5_85311 = get(t202334, NM(207), SITE(127813));
(void)({ const double t202335 = 1.0; set(c2_85310, NM(290), Value(t202335), SITE(127814)); t202335; });
(void)({ const Value t202336 = P15_85306; ({ const Value t202337[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14072(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85302, T6_85305)}; invoke(t202336, NM(476), SITE(127815), t202337, uint32_t(5)); }); });
(void)({ const Value t202338 = P15_85306; ({ const Value t202339[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14072(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85302, T6_85305)}; invoke(t202338, NM(562), SITE(127816), t202339, uint32_t(2)); }); });
(void)({ const Value t202340 = P15_85306; ({ const Value t202341[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85309}; invoke(t202340, NM(476), SITE(127817), t202341, uint32_t(5)); }); });
(void)({ const Value t202342 = P15_85306; ({ const Value t202343[] = {({ const Value t202344 = get(i_85303, NM(91), SITE(127818)); truthy(t202344) ? t202344 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t202345 = get(i_85303, NM(91), SITE(127819)); truthy(t202345) ? t202345 : TX(13168); }), SITE(127820)))))), ({ const Value t202346 = K2_85302; ({ const Value t202347[] = {G.WHITE14_3164, Value(0.95)}; invoke(t202346, NM(555), SITE(127821), t202347, uint32_t(2)); }); })}; invoke(t202342, NM(39), SITE(127822), t202343, uint32_t(5)); }); });
(void)({ const Value t202348 = T6_85305; ({ const Value t202349[] = {B14_85304}; invoke(t202348, NM(673), SITE(127823), t202349, uint32_t(1)); }); });
{ double e_85315 = 0.0;
for (; (e_85315 < 3.0); (e_85315 = (e_85315 + 1.0))) {
{ double q2_85316 = 0.0;
for (; ({ double t202352 = q2_85316; (t202352 < (4.0 - e_85315)); }); (q2_85316 = (q2_85316 + 1.0))) {
(void)({ const Value t202353 = P15_85306; ({ const Value t202354[] = {Value(({ double t202355 = ((-6.3) + (q2_85316 * 0.42)); (t202355 + (e_85315 * 0.21)); })), Value((e_85315 * 0.32)), Value(0.38), Value(0.3), f14072(({ Value t202357 = G.FRUIT3_3236; element(t202357, Jmod(({ double t202356 = q2_85316; (t202356 + e_85315); }), 5.0)); }), K2_85302, T6_85305), Value(true)}; invoke(t202353, NM(476), SITE(127824), t202354, uint32_t(6)); }); });
} }
} }
Value pot2_85312 = get(({ const Value t202358[] = {Value(3.0)}; call(G.areca_3190, undefined, t202358, uint32_t(1)); }), NM(51), SITE(127825));
for (Walk t202359(listed({Value((-8.6)), Value(9.2)})); t202359.next();) { Value a2_85317 = t202359.now();
{
(void)({ const Value t202360 = P15_85306; ({ const Value t202361[] = {Value((num(a2_85317) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14072(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85302, T6_85305)}; invoke(t202360, NM(476), SITE(127826), t202361, uint32_t(5)); }); });
for (Walk t202362(pot2_85312); t202362.next();) { Value g_85318 = t202362.now();
(void)({ const Value t202363 = P15_85306; ({ const Value t202364[] = {({ const Value t202365 = g_85318; ({ const Value t202366[] = {Value(function(w14073, "", 1, {a2_85317}, 2))}; invoke(t202365, NM(16), SITE(127827), t202366, uint32_t(1)); }); }), f14072(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85302, T6_85305), Value(false)}; invoke(t202363, NM(562), SITE(127828), t202364, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t202367[] = {get(K2_85302, NM(500), SITE(127829)), get(i_85303, NM(103), SITE(127830))}; call(G.peopleAt_991, undefined, t202367, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202368 = G.littles6_3242; ({ const Value t202369[] = {K2_85302, made(SHAPE(2089), {get(i_85303, NM(492), SITE(127831)), add(get(i_85303, NM(103), SITE(127832)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t202370 = P15_85306; ({ const Value t202371[] = {Value(11.4)}; invoke(t202370, NM(477), SITE(127833), t202371, uint32_t(1)); }); }), ({ const Value t202372 = P15_85306; ({ const Value t202373[] = {Value(0.0)}; invoke(t202372, NM(560), SITE(127834), t202373, uint32_t(1)); }); }), get(B14_85304, NM(302), SITE(127835)), get(T6_85305, NM(190), SITE(127836)), mat5_85308, Value(function(w14074, "shade", 0, {}, 0)), r4_85307})}; invoke(t202368, NM(3318), SITE(127837), t202369, uint32_t(3)); }); });
}
if (less(f14071(Value(4.0), i_85303), Value(0.8), 0)) {
{ double e_85321 = 0.0;
for (; (e_85321 < 3.0); (e_85321 = (e_85321 + 1.0))) {
(void)({ const Value t202375[] = {P15_85306, Value(((-3.0) + (e_85321 * 0.6))), f14072(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85302, T6_85305)}; call(G.stool_3239, undefined, t202375, uint32_t(3)); });
} }
}
if (less(get(L5_85311, NM(65), SITE(127838)), Value(0.01), 1)) {
(void)({ const Value t202376[] = {K2_85302, P15_85306, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t202378 = G.NEON3_3169; element(t202378, ({ Value t202377 = listed({TX(57), TX(59), TX(2254)}); element(t202377, Jmod(num(get(i_85303, NM(492), SITE(127839))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202376, uint32_t(5)); });
}
return undefined;
}
// berrystall 104775
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86072 = c[0]; Value q2_86073 = c[1]; Value T6_86074 = c[2]; 
Value P15_86075 = ({ const Value t204570[] = {K2_86072, get(T6_86074, NM(7), SITE(129110)), get(T6_86074, NM(8), SITE(129111)), get(T6_86074, NM(302), SITE(129112)), get(T6_86074, NM(190), SITE(129113))}; call(G.pen5_3174, undefined, t204570, uint32_t(5)); }); Value f3_86076 = get(T6_86074, NM(204), SITE(129114)); const Value t204571 = K2_86072; needObject(t204571); Value L5_86077 = get(t204571, NM(207), SITE(129115));
(void)({ const Value t204572 = T6_86074; ({ const Value t204573[] = {get(T6_86074, NM(7), SITE(129116)), get(T6_86074, NM(8), SITE(129117)), Value(2.4)}; invoke(t204572, NM(239), SITE(129118), t204573, uint32_t(3)); }); });
(void)({ const double t204574 = 0.9; set(get(K2_86072, NM(186), SITE(129119)), NM(290), Value(t204574), SITE(129120)); t204574; });
(void)({ const Value t204575 = P15_86075; ({ const Value t204576[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t204577[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86076, undefined, t204577, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86074, NM(302), SITE(129121))))))}; invoke(t204575, NM(210), SITE(129122), t204576, uint32_t(3)); }); });
{ double e_86078 = 0.0;
for (; (e_86078 < 8.0); (e_86078 = (e_86078 + 1.0))) {
(void)({ const Value t204579 = P15_86075; ({ const Value t204580[] = {listed({listed({Value(((-2.6) + (e_86078 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86078 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86078 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86078 * 0.65))), Value(2.3)})}), ({ const Value t204581[] = {(truthy(double(i32(e_86078) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86076, undefined, t204581, uint32_t(1)); }), Value(false)}; invoke(t204579, NM(562), SITE(129123), t204580, uint32_t(3)); }); });
} }
(void)({ const Value t204582 = P15_86075; ({ const Value t204583[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t204582, NM(210), SITE(129124), t204583, uint32_t(1)); }); });
(void)({ const Value t204584 = K2_86072; ({ const Value t204585[] = {add(get(q2_86073, NM(103), SITE(129125)), Value(0.5)), add(get(q2_86073, NM(493), SITE(129126)), Value(0.4)), ({ Obj* t204586 = object(4); copyInto(t204586, ({ const Value t204587 = K2_86072; ({ const Value t204588[] = {get(q2_86073, NM(495), SITE(129127))}; invoke(t204587, NM(631), SITE(129128), t204588, uint32_t(1)); }); })); t204586->put(NM(370), Value((-1.0))); t204586->put(NM(297), Value(3.0)); t204586->put(NM(361), TX(500)); Value{t204586}; })}; invoke(t204584, NM(505), SITE(129129), t204585, uint32_t(3)); }); });
(void)({ const Value t204589 = P15_86075; ({ const Value t204590[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t204591[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86076, undefined, t204591, uint32_t(1)); })}; invoke(t204589, NM(476), SITE(129130), t204590, uint32_t(5)); }); });
{ double j_86079 = 0.0;
for (; (j_86079 < 4.0); (j_86079 = (j_86079 + 1.0))) {
{
(void)({ const Value t204593 = P15_86075; ({ const Value t204594[] = {Value(((-1.9) + j_86079)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t204595[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86076, undefined, t204595, uint32_t(1)); })}; invoke(t204593, NM(476), SITE(129131), t204594, uint32_t(5)); }); });
{ double e_86080 = 0.0;
for (; (e_86080 < 5.0); (e_86080 = (e_86080 + 1.0))) {
(void)({ const Value t204597 = P15_86075; ({ const Value t204598[] = {Value(({ double t204599 = ((-1.76) + j_86079); (t204599 + (e_86080 * 0.13)); })), Value((1.02 + (double(i32(e_86080) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t204600[] = {((j_86079 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86079 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86076, undefined, t204600, uint32_t(1)); }), Value(false)}; invoke(t204597, NM(349), SITE(129132), t204598, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t204601 = T6_86074; ({ const Value t204602[] = {Value(1.0)}; invoke(t204601, NM(61), SITE(129133), t204602, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204603 = K2_86072; ({ const Value t204604[] = {Value((num(get(q2_86073, NM(103), SITE(129134))) - 3.0)), get(q2_86073, NM(493), SITE(129135)), ({ Obj* t204605 = object(3); copyInto(t204605, ({ const Value t204606 = K2_86072; ({ const Value t204607[] = {add(get(q2_86073, NM(495), SITE(129136)), Value(2.0))}; invoke(t204606, NM(631), SITE(129137), t204607, uint32_t(1)); }); })); t204605->put(NM(370), Value(1.0)); t204605->put(NM(84), TX(1074)); Value{t204605}; })}; invoke(t204603, NM(505), SITE(129138), t204604, uint32_t(3)); }); });
}
if (less(get(L5_86077, NM(65), SITE(129139)), Value(0.01), 1)) {
(void)({ const Value t204608[] = {K2_86072, P15_86075, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3251, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t204608, uint32_t(6)); });
}
return undefined;
}
// function 104832
Value w14175(const Call& c) { (void)c;     Value __86111 = c[0]; Value e_86112 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86112) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86112) * 0.58)))})});
}
// lot 105410
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86355 = c[0]; Value i_86356 = c[1]; 
Value own9_86358 = f14216(i_86356, raw_86355);
if (!truthy(double(i32(num(i_86356)) & i32(1.0)))) {
return ({ const Value t205201[] = {i_86356}; call(raw_86355, undefined, t205201, uint32_t(1)); });
}
Value by3_86359 = listed({f14216(Value((num(i_86356) - 1.0)), raw_86355), f14216(add(i_86356, Value(1.0)), raw_86355)});
Value k_86360 = own9_86358;
while (truthy(({ const Value t205202 = by3_86359; ({ const Value t205203[] = {k_86360}; invoke(t205202, NM(443), SITE(129492), t205203, uint32_t(1)); }); }))) {
(void)(k_86360 = Value(Jmod(num(add(k_86360, Value(1.0))), 6.0)));
}
return (equal(k_86360, own9_86358) ? ({ const Value t205204[] = {i_86356}; call(raw_86355, undefined, t205204, uint32_t(1)); }) : Value((num(({ Value t205205 = G.LOTS2_3311; element(t205205, k_86360); })) - 0.03)));
}
// surfers 105652
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86440 = c[0]; Value i_86441 = c[1]; Value T6_86442 = c[2]; 
Value m3_86443 = get(T6_86442, NM(302), SITE(129651)); Value y_86444 = ({ const Value t205463 = K2_86440; ({ const Value t205464[] = {Value(0.0), get(i_86441, NM(493), SITE(129652))}; invoke(t205463, NM(593), SITE(129653), t205464, uint32_t(2)); }); });
{ double j_86445 = 0.0;
for (; (j_86445 < 5.0); (j_86445 = (j_86445 + 1.0))) {
{
double u_86446 = Jmod(({ double t205466 = (num(get(K2_86440, NM(502), SITE(129654))) / 14.0); (t205466 + (j_86445 * 0.31)); }), 1.0); bool ride6_86447 = ((j_86445 < 2.0) && (u_86446 < 0.5)); Value X_86448 = ({ Value t205468 = ({ Value t205467 = get(i_86441, NM(103), SITE(129655)); add(t205467, Value(((j_86445 - 2.0) * 16.0))); }); add(t205468, Value((ride6_86447 ? ((((u_86446 * 2.0) - 0.5) * 34.0) * (truthy(j_86445) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86449 = ({ const Value t205469[] = {K2_86440, ({ const Value t205470 = K2_86440; ({ const Value t205471[] = {X_86448, get(i_86441, NM(493), SITE(129656))}; invoke(t205470, NM(592), SITE(129657), t205471, uint32_t(2)); }); }), add(y_86444, Value((ride6_86447 ? 0.0 : (0.6 * std::sin(num(({ Value t205472 = get(K2_86440, NM(502), SITE(129658)); add(t205472, Value(j_86445)); }))))))), m3_86443, get(T6_86442, NM(49), SITE(129659)), Value((truthy(j_86445) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205469, uint32_t(6)); }); Value a2_86450 = get(get(K2_86440, NM(186), SITE(129660)), NM(30), SITE(129661));
if (ride6_86447) {
(void)({ Value t205477 = get(K2_86440, NM(186), SITE(129662)); ({ const double t205476 = ({ double t205475 = (num(a2_86450) * num(({ const Value t205473[] = {Value(u_86446), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t205473, uint32_t(3)); }))); (t205475 * num(({ const Value t205474[] = {Value(u_86446), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t205474, uint32_t(3)); }))); }); set(t205477, NM(30), Value(t205476), SITE(129663)); t205476; }); });
}
(void)({ const Value t205478 = P15_86449; ({ const Value t205479[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t205480 = T6_86442; ({ const Value t205481[] = {({ Value t205482 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t205482, Jmod(j_86445, 3.0)); })}; invoke(t205480, NM(559), SITE(129664), t205481, uint32_t(1)); }); })}; invoke(t205478, NM(747), SITE(129665), t205479, uint32_t(2)); }); });
Value q2_86451 = ({ const Value t205483 = T6_86442; ({ const Value t205484[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t205483, NM(559), SITE(129666), t205484, uint32_t(1)); }); });
if (ride6_86447) {
{
(void)({ const Value t205485 = P15_86449; ({ const Value t205486[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86451, Value(Jmax(1.2, (0.2 * num(m3_86443))))}; invoke(t205485, NM(210), SITE(129667), t205486, uint32_t(3)); }); });
(void)({ const Value t205487 = P15_86449; ({ const Value t205488[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t205489 = T6_86442; ({ const Value t205490[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205489, NM(559), SITE(129668), t205490, uint32_t(1)); }); }), Value(false)}; invoke(t205487, NM(349), SITE(129669), t205488, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t205491 = P15_86449; ({ const Value t205492[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86451, Value(Jmax(1.4, (0.3 * num(m3_86443))))}; invoke(t205491, NM(210), SITE(129670), t205492, uint32_t(3)); }); });
(void)({ const Value t205493 = P15_86449; ({ const Value t205494[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t205495 = T6_86442; ({ const Value t205496[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205495, NM(559), SITE(129671), t205496, uint32_t(1)); }); }), Value(false)}; invoke(t205493, NM(349), SITE(129672), t205494, uint32_t(5)); }); });
}
}
(void)({ const Value t205497 = a2_86450; set(get(K2_86440, NM(186), SITE(129673)), NM(30), t205497, SITE(129674)); t205497; });
}
} }
return undefined;
}
// bowl 105696
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86470 = c[0]; Value i_86471 = c[1]; Value T6_86472 = c[2]; 
Value P15_86473 = ({ const Value t205564[] = {K2_86470, T6_86472}; call(G.P02_3290, undefined, t205564, uint32_t(2)); }); const Value t205565 = K2_86470; needObject(t205565); Value L5_86474 = get(t205565, NM(207), SITE(129707)); const Value t205566 = T6_86472; needObject(t205566); Value r4_86475 = get(t205566, NM(61), SITE(129708));
(void)({ const Value t205567 = P15_86473; ({ const Value t205568[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t205569 = T6_86472; ({ const Value t205570[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t205569, NM(559), SITE(129709), t205570, uint32_t(1)); }); })}; invoke(t205567, NM(747), SITE(129710), t205568, uint32_t(2)); }); });
{ double y_86476 = 0.0;
for (; (y_86476 < 6.0); (y_86476 = (y_86476 + 1.0))) {
{ double e_86477 = 0.0;
for (; (e_86477 < 26.0); (e_86477 = (e_86477 + 1.0))) {
{
double x_86478 = ((-74.0) + (e_86477 * 5.8)); Value k_86479 = ({ const Value t205573[] = {get(i_86471, NM(492), SITE(129711)), Value(y_86476), Value(e_86477)}; call(G.hash_268, undefined, t205573, uint32_t(3)); });
if ((std::fabs((x_86478 + 2.8)) > (62.0 + (y_86476 * 3.0)))) {
continue;
}
(void)({ const Value t205574 = P15_86473; ({ const Value t205575[] = {Value(x_86478), Value((3.0 + (y_86476 * 5.0))), Value(5.2), Value(4.4), ({ const Value t205576 = T6_86472; ({ const Value t205577[] = {({ Value t205578 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t205578, double(i32((num(k_86479) * 5.0)) | i32(0.0))); })}; invoke(t205576, NM(559), SITE(129712), t205577, uint32_t(1)); }); }), Value(false)}; invoke(t205574, NM(476), SITE(129713), t205575, uint32_t(6)); }); });
if (less(k_86479, Value(0.86), 1)) {
(void)({ const Value t205579 = P15_86473; ({ const Value t205580[] = {Value((x_86478 + 0.6)), Value((4.0 + (y_86476 * 5.0))), Value(4.0), Value(2.4), ({ const Value t205581[] = {K2_86470, Value(Jmod((num(k_86479) * 7.0), 1.0))}; call(G.pane7_3173, undefined, t205581, uint32_t(2)); }), Value(false)}; invoke(t205579, NM(476), SITE(129714), t205580, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t205582 = P15_86473; ({ const Value t205583[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t205584 = T6_86472; ({ const Value t205585[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205584, NM(559), SITE(129715), t205585, uint32_t(1)); }); })}; invoke(t205582, NM(562), SITE(129716), t205583, uint32_t(2)); }); });
for (Walk t205586(listed({Value((-12.0)), Value(12.0)})); t205586.next();) { Value a2_86480 = t205586.now();
(void)({ const Value t205587 = P15_86473; ({ const Value t205588[] = {Value((num(a2_86480) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t205589[] = {K2_86470, Value(0.5)}; call(G.shade8_3292, undefined, t205589, uint32_t(2)); })}; invoke(t205587, NM(476), SITE(129717), t205588, uint32_t(5)); }); });
}
if (less(get(L5_86474, NM(65), SITE(129718)), Value(0.01), 1)) {
(void)({ const Value t205590[] = {K2_86470, ({ const Value t205591 = P15_86473; ({ const Value t205592[] = {Value(0.0)}; invoke(t205591, NM(477), SITE(129719), t205592, uint32_t(1)); }); }), ({ const Value t205593 = P15_86473; ({ const Value t205594[] = {Value(38.0)}; invoke(t205593, NM(560), SITE(129720), t205594, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86472, NM(302), SITE(129721))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86474, NM(65), SITE(129722)))))}; call(G.glow3_3175, undefined, t205590, uint32_t(6)); });
}
(void)({ r4_86475; undefined; });
return undefined;
}
// function 106498
Value w14319(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87074 = c.fn->held_()[0]; const Value t_87075 = c.fn->held_()[1];  Value q2_87076 = c[0]; Value i_87077 = c[1]; 
return ({ const Value t207420[] = {q2_87076, element(b_87074, i_87077), t_87075}; call(G.mix3_265, undefined, t207420, uint32_t(3)); });
}
// mesas 106521
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value X_87116 = c[0]; Value z_87117 = c[1]; Value base11_87118 = c[2]; Value k_87119 = c[3]; Value sd_87120 = c[4]; 
Value n3_87121 = ({ const Value t207460[] = {sd_87120, k_87119, X_87116, z_87117}; call(G.roll3_3333, undefined, t207460, uint32_t(4)); }); double off3_87122 = Jmax(0.0, (num(z_87117) - 45.0)); Value low9_87123 = add(add(base11_87118, Value(({ double t207462 = (num(({ const Value t207461[] = {Value(off3_87122), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207461, uint32_t(3)); })) * 1.8); (t207462 * (num(n3_87121) - 0.1)); }))), Value((Jmin(off3_87122, 5000.0) * 0.004)));
if (less(z_87117, Value(1200.0), 0)) {
return low9_87123;
}
Value q2_87124 = ({ Value t207465 = ({ const Value t207463[] = {sd_87120, add(k_87119, Value(300.0)), Value((num(X_87116) / ((num(z_87117) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t207463, uint32_t(3)); }); add(t207465, Value((0.1 * num(({ const Value t207464[] = {sd_87120, add(k_87119, Value(310.0)), Value((num(X_87116) / ((num(z_87117) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t207464, uint32_t(3)); }))))); }); double sheet10_87125 = (less(z_87117, Value(2600.0), 0) ? 120.0 : (less(z_87117, Value(5000.0), 0) ? 190.0 : (less(z_87117, Value(9000.0), 0) ? 330.0 : (less(z_87117, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87126 = ({ double t207468 = (0.6 * num(({ const Value t207466[] = {q2_87124, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t207466, uint32_t(3)); }))); (t207468 + (0.4 * num(({ const Value t207467[] = {q2_87124, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t207467, uint32_t(3)); })))); }); Value butte_87127 = ({ const Value t207469[] = {sd_87120, add(k_87119, Value(330.0)), Value((num(X_87116) / ((num(z_87117) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t207469, uint32_t(3)); }); double b2_87128 = ({ double t207472 = (0.52 * num(({ const Value t207470[] = {butte_87127, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t207470, uint32_t(3)); }))); (t207472 + (0.3 * num(({ const Value t207471[] = {butte_87127, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t207471, uint32_t(3)); })))); });
return ({ Value t207473 = add(low9_87123, Value((sheet10_87125 * Jmax(step5_87126, (b2_87128 * 0.8))))); add(t207473, Value(((step5_87126 > 0.98) ? (3.0 * num(n3_87121)) : 0.0))); });
}
// cane 107928
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87296 = c[0]; 
const Value t207773 = S44_87296; needObject(t207773); Value P15_87297 = get(t207773, NM(876), SITE(130997)); Value mat5_87298 = get(t207773, NM(559), SITE(130998)); Value K2_87299 = get(t207773, NM(1195), SITE(130999));
(void)({ const Value t207774[] = {S44_87296, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3361, undefined, t207774, uint32_t(4)); });
(void)({ const Value t207775 = P15_87297; ({ const Value t207776[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t207777[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87298, undefined, t207777, uint32_t(1)); })}; invoke(t207775, NM(476), SITE(131000), t207776, uint32_t(5)); }); });
(void)({ const Value t207778 = P15_87297; ({ const Value t207779[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t207780[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87298, undefined, t207780, uint32_t(1)); })}; invoke(t207778, NM(349), SITE(131001), t207779, uint32_t(4)); }); });
(void)({ const Value t207781 = P15_87297; ({ const Value t207782[] = {({ const Value t207783 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t207784[] = {Value(function(w14404, "", 1, {K2_87299, S44_87296}, 2))}; invoke(t207783, NM(16), SITE(131002), t207784, uint32_t(1)); }); }), get(S44_87296, NM(190), SITE(131003)), Value(1.0)}; invoke(t207781, NM(210), SITE(131004), t207782, uint32_t(3)); }); });
(void)({ const Value t207785 = S44_87296; ({ const Value t207786[] = {Value(function(w14405, "", 0, {P15_87297, S44_87296, mat5_87298}, 2))}; invoke(t207785, NM(233), SITE(131005), t207786, uint32_t(1)); }); });
(void)({ const Value t207787[] = {S44_87296, Value(0.1), ({ const Value t207788 = S44_87296; ({ const Value t207789[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207788, NM(1128), SITE(131006), t207789, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.6)})}; call(G.sunshade_7676, undefined, t207787, uint32_t(4)); });
(void)({ const Value t207790[] = {S44_87296, listed({Value(0.5)})}; call(G.buyers2_3359, undefined, t207790, uint32_t(2)); });
return undefined;
}
// isTown 108038
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87348 = c[0]; Value X_87349 = c[1]; Value t207966 = c[2]; if (t207966.undef()) t207966 = Value(45.0); Value e_87350 = t207966; 
return ({ const Value t207967[] = {K2_87348, Value((num(X_87349) - Jmax(0.0, (num(e_87350) - 61.0)))), add(X_87349, Value(Jmax(0.0, (num(e_87350) - 86.0))))}; call(G.homeAt_1029, undefined, t207967, uint32_t(3)); });
}
// roof6 108223
Value f14448(double a2_87457, double y_87458, double h4_87459, double k_87460, Value P15_87444, Value red_87448, Value rim4_87449, Value T6_87443, Value gold2_87447) { 
(void)({ const Value t208268 = P15_87444; ({ const Value t208269[] = {listed({listed({Value((-a2_87457)), Value(y_87458)}), listed({Value(((-a2_87457) + (h4_87459 * k_87460))), Value((y_87458 + h4_87459))}), listed({Value((a2_87457 - (h4_87459 * k_87460))), Value((y_87458 + h4_87459))}), listed({Value(a2_87457), Value(y_87458)})}), red_87448}; invoke(t208268, NM(562), SITE(131290), t208269, uint32_t(2)); }); });
(void)({ const Value t208270 = P15_87444; ({ const Value t208271[] = {listed({listed({listed({Value(((-a2_87457) + 0.3)), Value((y_87458 + 0.35))}), listed({Value((a2_87457 - 0.3)), Value((y_87458 + 0.35))})})}), rim4_87449, Value(Jmax(1.4, (0.5 * num(get(T6_87443, NM(302), SITE(131291))))))}; invoke(t208270, NM(210), SITE(131292), t208271, uint32_t(3)); }); });
for (Walk t208272(listed({Value((-1.0)), Value(1.0)})); t208272.next();) { Value d_87461 = t208272.now();
(void)({ const Value t208273 = P15_87444; ({ const Value t208274[] = {listed({listed({Value((num(d_87461) * (a2_87457 - 0.3))), Value(y_87458)}), listed({Value((num(d_87461) * (a2_87457 + 1.2))), Value((y_87458 + 0.2)), Value((num(d_87461) * (a2_87457 + 1.7))), Value((y_87458 + 2.2))})}), null, gold2_87447, Value(Jmax(1.4, (0.24 * num(get(T6_87443, NM(302), SITE(131293))))))}; invoke(t208273, NM(747), SITE(131294), t208274, uint32_t(4)); }); });
}
return undefined;
}
// species 108708
Value w14494(const Call& c) { (void)c;     Value r4_87595 = c[0]; 
return (less(r4_87595, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87595, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// seaoats 109318
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87741 = c[0]; 
Value m3_87742 = Value(array());
{ double i_87743 = 0.0;
for (; (i_87743 < 9.0); (i_87743 = (i_87743 + 1.0))) {
{
double a2_87744 = ({ double t208677 = ((-0.6) + ((1.2 * i_87743) / 8.0)); (t208677 + (0.1 * (num(({ const Value t208676[] = {s2_87741, Value(i_87743)}; call(G.hash_268, undefined, t208676, uint32_t(2)); })) - 0.5))); }); double L5_87745 = (0.5 + (0.2 * num(({ const Value t208678[] = {s2_87741, Value(i_87743), Value(2.0)}; call(G.hash_268, undefined, t208678, uint32_t(3)); })))); double x_87746 = (std::sin(a2_87744) * L5_87745); double y_87747 = (std::cos(a2_87744) * L5_87745);
(void)({ const Value t208679 = m3_87742; ({ const Value t208680[] = {listed({listed({Value(((a2_87744 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_87746 * 0.55) - 0.006)), Value((y_87747 * 0.7))}), listed({Value((x_87746 * 1.3)), Value((y_87747 * 0.86))}), listed({Value(((x_87746 * 0.55) + 0.01)), Value((y_87747 * 0.68))}), listed({Value(((a2_87744 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t208679, NM(2), SITE(131496), t208680, uint32_t(1)); }); });
if (truthy(Jmod(i_87743, 2.0))) {
{
double h4_87748 = (0.78 + (0.2 * num(({ const Value t208681[] = {s2_87741, Value(i_87743), Value(4.0)}; call(G.hash_268, undefined, t208681, uint32_t(3)); })))); double q2_87749 = (a2_87744 * 0.5);
(void)({ const Value t208682 = m3_87742; ({ const Value t208683[] = {({ const Value t208684[] = {Value((a2_87744 * 0.05)), Value(0.0), Value((q2_87749 * 0.9)), Value(h4_87748), Value(0.004)}; call(G.stick3_3184, undefined, t208684, uint32_t(5)); }), ({ const Value t208685[] = {Value(({ double t208686 = (num(s2_87741) * 3.0); (t208686 + i_87743); })), Value(((q2_87749 * 0.9) + 0.05)), Value((h4_87748 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t208685, uint32_t(7)); })}; invoke(t208682, NM(2), SITE(131497), t208683, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t208687[] = {m3_87742}; call(G.many3_3183, undefined, t208687, uint32_t(1)); });
}
// bigorange 110262
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88190 = c[0]; Value i_88191 = c[1]; Value T6_88192 = c[2]; 
Value P15_88193 = ({ const Value t210101[] = {K2_88190, i_88191, T6_88192}; call(G.begin_3421, undefined, t210101, uint32_t(3)); }); Value mat5_88194 = ({ const Value t210102[] = {K2_88190}; call(G.near6_3171, undefined, t210102, uint32_t(1)); }); const Value t210103 = K2_88190; needObject(t210103); Value c2_88195 = get(t210103, NM(186), SITE(132321)); Value L5_88196 = get(t210103, NM(207), SITE(132322)); Value q2_88197 = ({ const Value t210104[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88194, undefined, t210104, uint32_t(1)); });
(void)({ const Value t210105 = P15_88193; ({ const Value t210106[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210107[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210107, uint32_t(1)); })}; invoke(t210105, NM(476), SITE(132323), t210106, uint32_t(5)); }); });
(void)({ const Value t210108 = P15_88193; ({ const Value t210109[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210110[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88194, undefined, t210110, uint32_t(1)); })}; invoke(t210108, NM(562), SITE(132324), t210109, uint32_t(2)); }); });
(void)({ const Value t210111 = P15_88193; ({ const Value t210112[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210113 = K2_88190; ({ const Value t210114[] = {({ const Value t210115 = K2_88190; ({ const Value t210116[] = {({ const Value t210117 = L5_88196; ({ const Value t210118[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210117, NM(193), SITE(132325), t210118, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88196, NM(65), SITE(132326)))))}; invoke(t210115, NM(556), SITE(132327), t210116, uint32_t(3)); }); })}; invoke(t210113, NM(555), SITE(132328), t210114, uint32_t(1)); }); })}; invoke(t210111, NM(476), SITE(132329), t210112, uint32_t(5)); }); });
{ double e_88198 = 0.0;
for (; (e_88198 < 9.0); (e_88198 = (e_88198 + 1.0))) {
{ double v_88199 = 0.0;
for (; (v_88199 < 2.0); (v_88199 = (v_88199 + 1.0))) {
(void)({ const Value t210121 = P15_88193; ({ const Value t210122[] = {Value(((-15.4) + (e_88198 * 1.3))), Value((1.15 + (v_88199 * 0.5))), Value(0.24), ({ const Value t210123[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88194, undefined, t210123, uint32_t(1)); }), Value(false)}; invoke(t210121, NM(349), SITE(132330), t210122, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210124 = P15_88193; ({ const Value t210125[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210126 = K2_88190; ({ const Value t210127[] = {G.WHITE17_3410, Value(0.96)}; invoke(t210126, NM(555), SITE(132331), t210127, uint32_t(2)); }); })}; invoke(t210124, NM(39), SITE(132332), t210125, uint32_t(5)); }); });
(void)({ const Value t210128 = c2_88195; invoke(t210128, NM(119), SITE(132333), nullptr, uint32_t(0)); });
(void)({ const Value t210129 = c2_88195; ({ const Value t210130[] = {({ const Value t210131 = P15_88193; ({ const Value t210132[] = {Value(5.0)}; invoke(t210131, NM(477), SITE(132334), t210132, uint32_t(1)); }); }), ({ const Value t210133 = P15_88193; ({ const Value t210134[] = {Value(5.6)}; invoke(t210133, NM(560), SITE(132335), t210134, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88193, NM(302), SITE(132336))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210129, NM(275), SITE(132337), t210130, uint32_t(5)); }); });
(void)({ const Value t210135 = c2_88195; invoke(t210135, NM(35), SITE(132338), nullptr, uint32_t(0)); });
(void)({ const Value t210136 = c2_88195; invoke(t210136, NM(121), SITE(132339), nullptr, uint32_t(0)); });
(void)({ const Value t210137 = q2_88197; set(c2_88195, NM(27), t210137, SITE(132340)); t210137; });
(void)({ const Value t210138 = c2_88195; invoke(t210138, NM(204), SITE(132341), nullptr, uint32_t(0)); });
(void)({ const Value t210139 = P15_88193; ({ const Value t210140[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210141 = K2_88190; ({ const Value t210142[] = {({ const Value t210143 = K2_88190; ({ const Value t210144[] = {({ const Value t210145 = L5_88196; ({ const Value t210146[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210145, NM(193), SITE(132342), t210146, uint32_t(1)); }); }), get(L5_88196, NM(104), SITE(132343)), Value(0.05)}; invoke(t210143, NM(556), SITE(132344), t210144, uint32_t(3)); }); }), Value(0.55)}; invoke(t210141, NM(555), SITE(132345), t210142, uint32_t(2)); }); })}; invoke(t210139, NM(349), SITE(132346), t210140, uint32_t(4)); }); });
(void)({ const Value t210147 = P15_88193; ({ const Value t210148[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210149[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88194, undefined, t210149, uint32_t(1)); })}; invoke(t210147, NM(476), SITE(132347), t210148, uint32_t(5)); }); });
(void)({ const Value t210150 = c2_88195; invoke(t210150, NM(40), SITE(132348), nullptr, uint32_t(0)); });
(void)({ const Value t210151 = c2_88195; invoke(t210151, NM(119), SITE(132349), nullptr, uint32_t(0)); });
(void)({ const Value t210152 = c2_88195; ({ const Value t210153[] = {({ const Value t210154 = P15_88193; ({ const Value t210155[] = {Value(5.0)}; invoke(t210154, NM(477), SITE(132350), t210155, uint32_t(1)); }); }), ({ const Value t210156 = P15_88193; ({ const Value t210157[] = {Value(5.6)}; invoke(t210156, NM(560), SITE(132351), t210157, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88193, NM(302), SITE(132352))))), Value(0.92), Value(((G.TAU44_3409 / 2.0) - 0.92)), Value(true)}; invoke(t210152, NM(275), SITE(132353), t210153, uint32_t(6)); }); });
(void)({ const Value t210158 = c2_88195; invoke(t210158, NM(291), SITE(132354), nullptr, uint32_t(0)); });
if (less(get(P15_88193, NM(302), SITE(132355)), Value(3.0), 1)) {
{ double e_88200 = 0.0;
for (; (e_88200 < 26.0); (e_88200 = (e_88200 + 1.0))) {
(void)({ const Value t210160 = P15_88193; ({ const Value t210161[] = {Value((5.0 + ({ double t210163 = (5.4 * std::sqrt(num(({ const Value t210162[] = {Value(e_88200), Value(1.0)}; call(G.hash_268, undefined, t210162, uint32_t(2)); })))); (t210163 * std::cos((e_88200 * 2.4))); }))), Value((6.0 + ({ double t210165 = (5.0 * std::sqrt(num(({ const Value t210164[] = {Value(e_88200), Value(1.0)}; call(G.hash_268, undefined, t210164, uint32_t(2)); })))); (t210165 * std::sin((e_88200 * 2.4))); }))), Value(0.09), ({ const Value t210166[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88194, undefined, t210166, uint32_t(1)); }), Value(false)}; invoke(t210160, NM(349), SITE(132356), t210161, uint32_t(5)); }); });
} }
}
(void)({ const Value t210167 = P15_88193; ({ const Value t210168[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210169[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88194, undefined, t210169, uint32_t(1)); })}; invoke(t210167, NM(562), SITE(132357), t210168, uint32_t(2)); }); });
(void)({ const Value t210170 = P15_88193; ({ const Value t210171[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210172 = K2_88190; ({ const Value t210173[] = {({ const Value t210174 = K2_88190; ({ const Value t210175[] = {({ const Value t210176 = L5_88196; ({ const Value t210177[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210176, NM(193), SITE(132358), t210177, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88196, NM(65), SITE(132359)))))}; invoke(t210174, NM(556), SITE(132360), t210175, uint32_t(3)); }); })}; invoke(t210172, NM(555), SITE(132361), t210173, uint32_t(1)); }); })}; invoke(t210170, NM(476), SITE(132362), t210171, uint32_t(5)); }); });
(void)({ const Value t210178 = P15_88193; ({ const Value t210179[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210180[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210180, uint32_t(1)); })}; invoke(t210178, NM(476), SITE(132363), t210179, uint32_t(5)); }); });
(void)({ const Value t210181 = K2_88190; ({ const Value t210182[] = {add(get(i_88191, NM(103), SITE(132364)), Value(4.4)), add(get(i_88191, NM(493), SITE(132365)), Value(0.4)), ({ Obj* t210183 = object(2); copyInto(t210183, ({ const Value t210184 = K2_88190; ({ const Value t210185[] = {get(i_88191, NM(492), SITE(132366))}; invoke(t210184, NM(631), SITE(132367), t210185, uint32_t(1)); }); })); t210183->put(NM(370), Value((-1.0))); Value{t210183}; })}; invoke(t210181, NM(505), SITE(132368), t210182, uint32_t(3)); }); });
(void)({ const Value t210186 = K2_88190; ({ const Value t210187[] = {add(get(i_88191, NM(103), SITE(132369)), Value(0.6)), Value((num(get(i_88191, NM(493), SITE(132370))) - 1.8)), ({ Obj* t210188 = object(3); copyInto(t210188, ({ const Value t210189 = K2_88190; ({ const Value t210190[] = {add(get(i_88191, NM(492), SITE(132371)), Value(3.0))}; invoke(t210189, NM(631), SITE(132372), t210190, uint32_t(1)); }); })); t210188->put(NM(370), Value(1.0)); t210188->put(NM(84), TX(1074)); Value{t210188}; })}; invoke(t210186, NM(505), SITE(132373), t210187, uint32_t(3)); }); });
(void)({ const Value t210191 = P15_88193; ({ const Value t210192[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210193[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210193, uint32_t(1)); })}; invoke(t210191, NM(476), SITE(132374), t210192, uint32_t(5)); }); });
(void)({ const Value t210194 = P15_88193; ({ const Value t210195[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210196 = K2_88190; ({ const Value t210197[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210196, NM(555), SITE(132375), t210197, uint32_t(1)); }); })}; invoke(t210194, NM(39), SITE(132376), t210195, uint32_t(5)); }); });
(void)({ const Value t210198[] = {K2_88190, P15_88193, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3169, NM(97), SITE(132377)), Value(1.3)}; call(G.tube6_3176, undefined, t210198, uint32_t(5)); });
(void)({ const Value t210199[] = {K2_88190, i_88191, Value((num(get(i_88191, NM(493), SITE(132378))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210200 = G.COATS5_3426; element(t210200, Jmod(num(get(i_88191, NM(492), SITE(132379))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210201 = G.COATS5_3426; element(t210201, Jmod(double(i32(num(get(i_88191, NM(492), SITE(132380)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210199, uint32_t(4)); });
(void)({ const Value t210202[] = {K2_88190, P15_88193, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210202, uint32_t(4)); });
return undefined;
}
// function 111392
Value w14695(const Call& c) { (void)c;   const Value g_88890 = c.fn->held_()[0];   
return call(g_88890, undefined, nullptr, uint32_t(0));
}
// rows_ 112208
Value w14736(const Call& c) { (void)c;     Value P15_89086 = c[0]; Value a2_89087 = c[1]; Value b_89088 = c[2]; Value n3_89089 = c[3]; Value y02_89090 = c[4]; Value y12_89091 = c[5]; 
return ({ const Value t212636 = global(NM(122), SITE(133927)); ({ const Value t212637[] = {made(SHAPE(6), {add(n3_89089, Value(1.0))}), Value(function(w14737, "", 2, {a2_89087, b_89088, n3_89089, y02_89090, y12_89091}, 2))}; invoke(t212636, NM(123), SITE(133928), t212637, uint32_t(2)); }); });
}
// Q6 113252
Value f14838(Value l_89838) { 
return ({ const Value t215156 = l_89838; ({ const Value t215157[] = {Value(function(w14839, "", 1, {}, 2))}; invoke(t215156, NM(16), SITE(135263), t215157, uint32_t(1)); }); });
}
// function 113934
Value w14909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90226 = c.fn->held_()[0]; const Value sd_90227 = c.fn->held_()[1];  Value b_90229 = c[0]; Value X0_90230 = c[1]; 
if (truthy(({ const Value t216228 = ({ const Value t216226 = ({ const Value t216224 = ({ const Value t216222[] = {K2_90226, add(X0_90230, Value(72.0))}; call(G.isCity_3543, undefined, t216222, uint32_t(2)); }); !truthy(t216224) ? t216224 : ({ const Value t216223[] = {K2_90226, add(X0_90230, Value(72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216223, uint32_t(3)); }); }); !truthy(t216226) ? t216226 : Value(equal(({ const Value t216225[] = {sd_90227, b_90229}; call(G.kindOf6_3541, undefined, t216225, uint32_t(2)); }), TX(13492))); }); !truthy(t216228) ? t216228 : ({ const Value t216227[] = {K2_90226, add(X0_90230, Value(72.0)), Value(40.0)}; call(G.free_3545, undefined, t216227, uint32_t(3)); }); }))) {
(void)f3362(K2_90226, b_90229);
}
return undefined;
}
// day15 114054
Value w14921(const Call& c) { (void)c;     Value e_90278 = c[0]; 
return Value(less(get(e_90278, NM(65), SITE(135968)), Value(0.6), 0));
}
// keys2 114066
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value X_90300 = c[0]; Value z_90301 = c[1]; Value base11_90302 = c[2]; Value k_90303 = c[3]; Value sd_90304 = c[4]; Value w_90305 = c[5]; Value land2_90306 = c[6]; 
Value d_90307 = ({ const Value t216417 = land2_90306; ({ const Value t216418[] = {X_90300, z_90301}; invoke(t216417, NM(599), SITE(135976), t216418, uint32_t(2)); }); }); Value n3_90308 = ({ const Value t216419[] = {sd_90304, k_90303, X_90300, Value(((num(z_90301) * 0.42) + 230.0)), Value(((num(z_90301) * 0.15) + 70.0)), Value(((num(z_90301) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216419, uint32_t(6)); });
(void)({ const Value t216420 = land2_90306; ({ const Value t216421[] = {X_90300, Value(1000000000.0), Value(0.0)}; invoke(t216420, NM(622), SITE(135977), t216421, uint32_t(3)); }); });
Value end2_90309 = ({ const Value t216422[] = {land2_90306, X_90300, Value((50.0 + (60.0 * num(({ const Value t216423[] = {({ const Value t216424[] = {sd_90304, Value(1620.0), Value((num(X_90300) / 620.0))}; call(G.noise_269, undefined, t216424, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t216423, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3497, undefined, t216422, uint32_t(4)); });
if (less(z_90301, end2_90309, 0)) {
{
Value h4_90310 = ({ Value t216427 = ({ const Value t216425[] = {Value((num(base11_90302) - 0.5)), Value(Jmax(1.1, (num(base11_90302) - 3.4))), ({ const Value t216426[] = {z_90301, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t216426, uint32_t(3)); })}; call(G.mix3_265, undefined, t216425, uint32_t(3)); }); add(t216427, Value((0.15 * num(n3_90308)))); });
return (less(d_90307, Value(0.0), 1) ? Value(Jmin(num(h4_90310), (num(base11_90302) - num(d_90307)))) : h4_90310);
}
}
return Value(((less(z_90301, Value(200.0), 1) && less(({ const Value t216428[] = {sd_90304, k_90303, X_90300, z_90301, Value(0.34)}; call(G.key_3565, undefined, t216428, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 114864
Value w14978(const Call& c) { (void)c;     Value k_90370 = c[0]; 
return listed({k_90370, listed({(equal(k_90370, TX(1948)) ? listed({TX(13516), TX(3546), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90370, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90370, TX(4490)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90370, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90370, TX(1948)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// area 115432
Value w15035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90568 = c[0]; Value v_90569 = c[1]; Value t216766 = c[2]; if (t216766.undef()) t216766 = Value(0.34); Value s2_90570 = t216766; 
(void)({ const Value t216767 = self; ({ const Value t216768[] = {l_90568}; invoke(t216767, NM(314), SITE(136274), t216768, uint32_t(1)); }); });
(void)({ const Value t216769 = get(self, NM(186), SITE(136275)); invoke(t216769, NM(277), SITE(136276), nullptr, uint32_t(0)); });
if (truthy(v_90569)) {
{
(void)({ Value t216775 = get(self, NM(186), SITE(136280)); ({ const Value t216774 = (!truthy(({ const Value t216772 = global(NM(122), SITE(136278)); ({ const Value t216773[] = {v_90569}; invoke(t216772, NM(785), SITE(136279), t216773, uint32_t(1)); }); })) ? v_90569 : ({ const Value t216770 = self; ({ const Value t216771[] = {v_90569}; invoke(t216770, NM(806), SITE(136277), t216771, uint32_t(1)); }); })); set(t216775, NM(27), t216774, SITE(136281)); t216774; }); });
(void)({ const Value t216776 = get(self, NM(186), SITE(136282)); invoke(t216776, NM(204), SITE(136283), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90570)) {
{
(void)({ const Value t216777 = self; ({ const Value t216778[] = {(equal(s2_90570, Value(true)) ? Value(0.34) : s2_90570)}; invoke(t216777, NM(190), SITE(136284), t216778, uint32_t(1)); }); });
(void)({ const Value t216779 = get(self, NM(186), SITE(136285)); invoke(t216779, NM(291), SITE(136286), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sail 115661
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90696 = c[0]; Value w_90697 = c[1]; Value h4_90698 = c[2]; Value sd_90699 = c[3]; 
double s2_90700 = (truthy(double(i32(num(sd_90699)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_90703 = Value(array()); double n3_90704 = 14.0;
{ double i_90708 = 0.0;
for (; (i_90708 <= n3_90704); (i_90708 = (i_90708 + 1.0))) {
(void)({ const Value t216998 = l_90703; ({ const Value t216999[] = {listed({Value((s2_90700 * f15058((i_90708 / n3_90704), w_90697))), Value(((num(h4_90698) * i_90708) / n3_90704))})}; invoke(t216998, NM(2), SITE(136397), t216999, uint32_t(1)); }); });
} }
{ double i_90709 = n3_90704;
for (; (i_90709 >= 0.0); (i_90709 = (i_90709 - 1.0))) {
(void)({ const Value t217001 = l_90703; ({ const Value t217002[] = {listed({Value((s2_90700 * f15059((i_90709 / n3_90704), w_90697))), Value(((num(h4_90698) * i_90709) / n3_90704))})}; invoke(t217001, NM(2), SITE(136398), t217002, uint32_t(1)); }); });
} }
(void)({ const Value t217003 = B14_90696; ({ const Value t217004[] = {l_90703, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217003, NM(562), SITE(136399), t217004, uint32_t(2)); }); });
Value c2_90705 = get(B14_90696, NM(186), SITE(136400));
(void)({ const Value t217005 = c2_90705; invoke(t217005, NM(35), SITE(136401), nullptr, uint32_t(0)); });
(void)({ const Value t217006 = B14_90696; ({ const Value t217007[] = {l_90703}; invoke(t217006, NM(314), SITE(136402), t217007, uint32_t(1)); }); });
(void)({ const Value t217008 = c2_90705; invoke(t217008, NM(277), SITE(136403), nullptr, uint32_t(0)); });
(void)({ const Value t217009 = c2_90705; invoke(t217009, NM(121), SITE(136404), nullptr, uint32_t(0)); });
(void)({ const Value t217010 = B14_90696; ({ const Value t217011[] = {Value(((-num(w_90697)) / 2.0)), Value((num(w_90697) / 2.0)), Value(3.0), Value((num(h4_90698) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_90699, Value(0.56), (truthy(Jmod(num(sd_90699), 3.0)) ? G.WARM21_3624 : G.TEAL_3627)}; invoke(t217010, NM(1730), SITE(136405), t217011, uint32_t(11)); }); });
{ double y_90710 = (-num(w_90697));
for (; ({ double t217014 = y_90710; less(Value(t217014), add(h4_90698, w_90697), 0); }); (void)(y_90710 = ({ double t217012 = y_90710; (t217012 + (num(w_90697) * 0.62)); }))) {
{
(void)({ const Value t217015 = B14_90696; ({ const Value t217016[] = {listed({listed({Value(((-num(w_90697)) / 2.0)), Value(y_90710)}), listed({Value((num(w_90697) / 2.0)), Value(({ double t217017 = y_90710; (t217017 + (num(w_90697) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t217015, NM(49), SITE(136406), t217016, uint32_t(4)); }); });
(void)({ const Value t217018 = B14_90696; ({ const Value t217019[] = {listed({listed({Value((num(w_90697) / 2.0)), Value(y_90710)}), listed({Value(((-num(w_90697)) / 2.0)), Value(({ double t217020 = y_90710; (t217020 + (num(w_90697) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t217018, NM(49), SITE(136407), t217019, uint32_t(4)); }); });
}
} }
(void)({ const Value t217021 = c2_90705; invoke(t217021, NM(40), SITE(136408), nullptr, uint32_t(0)); });
(void)({ const Value t217022 = B14_90696; ({ const Value t217023[] = {({ const Value t217024 = l_90703; ({ const Value t217025[] = {Value(0.0), Value((n3_90704 + 1.0))}; invoke(t217024, NM(74), SITE(136409), t217025, uint32_t(2)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217022, NM(49), SITE(136410), t217023, uint32_t(3)); }); });
(void)({ const Value t217026 = B14_90696; ({ const Value t217027[] = {({ const Value t217028 = l_90703; ({ const Value t217029[] = {Value((n3_90704 + 1.0))}; invoke(t217028, NM(74), SITE(136411), t217029, uint32_t(1)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217026, NM(49), SITE(136412), t217027, uint32_t(3)); }); });
return undefined;
}
// function 119611
Value w15314(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91731 = c.fn->held_()[0]; const double wm_91733 = num(c.fn->held_()[1]); const double hm_91732 = num(c.fn->held_()[2]); Box* e_91726 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_91734 = c[0]; 
return ({ const Value t219235 = G.TOWER2_3641; const Value t219236 = element(t219235, k_91731); ({ const Value t219237[] = {B14_91734, Value(wm_91733), Value(hm_91732), Value((11.0 + Jmod(num(e_91726->v), 5.0)))}; call(t219236, t219235, t219237, uint32_t(4)); }); });
}
// mystery 119823
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91843 = c[0]; Value i_91844 = c[1]; Value T6_91845 = c[2]; 
const Value t219656 = K2_91843; needObject(t219656); Value c2_91846 = get(t219656, NM(186), SITE(137872)); Value L5_91847 = get(t219656, NM(207), SITE(137873)); Value time_91848 = get(t219656, NM(502), SITE(137874)); Value box11_91849 = get(t219656, NM(476), SITE(137875)); Value m3_91850 = get(T6_91845, NM(302), SITE(137876)); Value X_91851 = get(T6_91845, NM(477), SITE(137877)); Value y_91852 = get(T6_91845, NM(8), SITE(137878)); double k_91853 = Jmod(num(get(i_91844, NM(492), SITE(137879))), 5.0); double W9_91854 = (130.0 * num(m3_91850)); double q2_91855 = (0.34 + (0.66 * num(get(L5_91847, NM(65), SITE(137880))))); Value col_91856 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_91853);
if ((less(X_91851, Value((num(get(box11_91849, NM(7), SITE(137881))) - (W9_91854 * 2.4))), 0) || less(X_91851, add(get(K2_91843, NM(595), SITE(137882)), Value((W9_91854 * 2.4))), 1))) {
return undefined;
}
Value foot8_91858 = add(y_91852, Value((14.0 * num(m3_91850))));
if ((k_91853 == 0.0)) {
{
double a2_91863 = ((Jpow(Jmax(0.0, std::sin((num(time_91848) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t219657[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.6)), col_91856, Value(((0.85 * q2_91855) * a2_91863))}; call(G.glow3_3175, undefined, t219657, uint32_t(6)); });
(void)({ const Value t219658[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 0.6)), G.WHITE22_3785, Value(((0.5 * q2_91855) * a2_91863))}; call(G.glow3_3175, undefined, t219658, uint32_t(6)); });
}
} else {
if ((k_91853 == 1.0)) {
{
double a2_91864 = f15327(5.0, 34.0, 46.0, time_91848, i_91844);
(void)({ const Value t219659[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.4)), col_91856, Value((0.5 * q2_91855))}; call(G.glow3_3175, undefined, t219659, uint32_t(6)); });
Value g_91865 = ({ const Value t219660 = c2_91846; ({ const Value t219661[] = {Value(0.0), foot8_91858, Value(0.0), get(box11_91849, NM(8), SITE(137883))}; invoke(t219660, NM(301), SITE(137884), t219661, uint32_t(4)); }); });
(void)({ const Value t219662 = g_91865; ({ const Value t219663[] = {Value(0.0), ({ const Value t219664 = K2_91843; ({ const Value t219665[] = {col_91856, Value(((0.5 * a2_91864) * q2_91855))}; invoke(t219664, NM(555), SITE(137885), t219665, uint32_t(2)); }); })}; invoke(t219662, NM(45), SITE(137886), t219663, uint32_t(2)); }); });
(void)({ const Value t219666 = g_91865; ({ const Value t219667[] = {Value(1.0), ({ const Value t219668 = K2_91843; ({ const Value t219669[] = {col_91856, Value(0.0)}; invoke(t219668, NM(555), SITE(137887), t219669, uint32_t(2)); }); })}; invoke(t219666, NM(45), SITE(137888), t219667, uint32_t(2)); }); });
(void)({ const Value t219670 = g_91865; set(c2_91846, NM(27), t219670, SITE(137889)); t219670; });
(void)({ const Value t219671 = c2_91846; invoke(t219671, NM(119), SITE(137890), nullptr, uint32_t(0)); });
(void)({ const Value t219672 = c2_91846; ({ const Value t219673[] = {Value((num(X_91851) - (5.0 * num(m3_91850)))), foot8_91858}; invoke(t219672, NM(326), SITE(137891), t219673, uint32_t(2)); }); });
(void)({ const Value t219674 = c2_91846; ({ const Value t219675[] = {add(X_91851, Value((5.0 * num(m3_91850)))), foot8_91858}; invoke(t219674, NM(276), SITE(137892), t219675, uint32_t(2)); }); });
(void)({ const Value t219676 = c2_91846; ({ const Value t219677[] = {add(X_91851, Value((12.0 * num(m3_91850)))), get(box11_91849, NM(8), SITE(137893))}; invoke(t219676, NM(276), SITE(137894), t219677, uint32_t(2)); }); });
(void)({ const Value t219678 = c2_91846; ({ const Value t219679[] = {Value((num(X_91851) - (12.0 * num(m3_91850)))), get(box11_91849, NM(8), SITE(137895))}; invoke(t219678, NM(276), SITE(137896), t219679, uint32_t(2)); }); });
(void)({ const Value t219680 = c2_91846; invoke(t219680, NM(204), SITE(137897), nullptr, uint32_t(0)); });
}
} else {
if ((k_91853 == 2.0)) {
{
(void)({ const Value t219681[] = {K2_91843, X_91851, foot8_91858, Value((W9_91854 * 1.7)), col_91856, Value((0.7 * q2_91855))}; call(G.glow3_3175, undefined, t219681, uint32_t(6)); });
(void)({ const Value t219684 = ({ const Value t219682 = K2_91843; ({ const Value t219683[] = {G.BLACK19_3786, Value(0.8)}; invoke(t219682, NM(555), SITE(137898), t219683, uint32_t(2)); }); }); set(c2_91846, NM(27), t219684, SITE(137899)); t219684; });
{ double e_91866 = 0.0;
for (; (e_91866 < 3.0); (e_91866 = (e_91866 + 1.0))) {
{
double u_91867 = ((Jmod(({ double t219686 = (num(time_91848) * 0.012); (t219686 + (e_91866 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_91868 = add(X_91851, Value(((u_91867 * W9_91854) * 1.1))); double h4_91869 = ((30.0 + (16.0 * e_91866)) * num(m3_91850)); Value a2_91870 = ({ const Value t219687[] = {Value((1.0 - std::fabs(u_91867))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219687, uint32_t(3)); });
(void)({ const double t219688 = (num(a2_91870) * 0.85); set(c2_91846, NM(30), Value(t219688), SITE(137900)); t219688; });
(void)({ const Value t219689 = c2_91846; invoke(t219689, NM(119), SITE(137901), nullptr, uint32_t(0)); });
(void)({ const Value t219690 = c2_91846; ({ const Value t219691[] = {Value((num(x_91868) - (7.0 * num(m3_91850)))), foot8_91858}; invoke(t219690, NM(326), SITE(137902), t219691, uint32_t(2)); }); });
(void)({ const Value t219692 = c2_91846; ({ const Value t219693[] = {Value((num(x_91868) - (6.0 * num(m3_91850)))), Value((num(foot8_91858) - (h4_91869 * 0.8))), Value((num(x_91868) - (1.6 * num(m3_91850)))), Value((num(foot8_91858) - h4_91869))}; invoke(t219692, NM(327), SITE(137903), t219693, uint32_t(4)); }); });
(void)({ const Value t219694 = c2_91846; ({ const Value t219695[] = {x_91868, Value((num(foot8_91858) - (h4_91869 * 1.12))), add(x_91868, Value((1.6 * num(m3_91850)))), Value((num(foot8_91858) - h4_91869))}; invoke(t219694, NM(327), SITE(137904), t219695, uint32_t(4)); }); });
(void)({ const Value t219696 = c2_91846; ({ const Value t219697[] = {add(x_91868, Value((6.0 * num(m3_91850)))), Value((num(foot8_91858) - (h4_91869 * 0.8))), add(x_91868, Value((7.0 * num(m3_91850)))), foot8_91858}; invoke(t219696, NM(327), SITE(137905), t219697, uint32_t(4)); }); });
(void)({ const Value t219698 = c2_91846; invoke(t219698, NM(204), SITE(137906), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t219699 = 1.0; set(c2_91846, NM(30), Value(t219699), SITE(137907)); t219699; });
}
} else {
if ((k_91853 == 3.0)) {
{
{ double e_91871 = 0.0;
for (; (e_91871 < 5.0); (e_91871 = (e_91871 + 1.0))) {
{
double u_91872 = Jmod(std::floor((num(time_91848) * 0.9)), 8.0); double on14_91873 = (({ Value t219701 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_91872); equal(t219701, Value(e_91871)); }) ? 1.0 : 0.16); Value x_91874 = add(X_91851, Value((((e_91871 - 2.0) * 22.0) * num(m3_91850))));
(void)({ const Value t219702[] = {K2_91843, x_91874, foot8_91858, Value((W9_91854 * 0.5)), ({ Value t219703 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t219703, e_91871); }), Value(((0.85 * on14_91873) * q2_91855))}; call(G.glow3_3175, undefined, t219702, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t219704[] = {K2_91843, X_91851, foot8_91858, Value(W9_91854), col_91856, Value((0.45 * q2_91855))}; call(G.glow3_3175, undefined, t219704, uint32_t(6)); });
Value d_91875 = ({ const Value t219705 = L5_91847; ({ const Value t219706[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t219705, NM(193), SITE(137908), t219706, uint32_t(1)); }); });
{ double e_91876 = 0.0;
for (; (e_91876 < 46.0); (e_91876 = (e_91876 + 1.0))) {
{
const Value t219709 = listOf(({ double t219708 = e_91876; f418(time_91848, Value(0.035), Value(t219708), get(i_91844, NM(492), SITE(137909))); })); Value u_91877 = element(t219709, 0.0); Value r4_91878 = element(t219709, 1.0); double a2_91879 = ({ double t219712 = ({ Value t219711 = ({ const Value t219710[] = {Value(1.0)}; call(r4_91878, undefined, t219710, uint32_t(1)); }); (num(t219711) * G.TAU51_3784); }); (t219712 + (num(time_91848) * 0.16)); }); double R6_91880 = (({ double t219714 = (6.0 + (8.0 * num(({ const Value t219713[] = {Value(2.0)}; call(r4_91878, undefined, t219713, uint32_t(1)); })))); (t219714 + (46.0 * num(u_91877))); }) * num(m3_91850));
(void)({ const Value t219719 = ({ const Value t219715 = K2_91843; ({ const Value t219716[] = {({ const Value t219717 = K2_91843; ({ const Value t219718[] = {d_91875, col_91856, Value(0.3)}; invoke(t219717, NM(556), SITE(137910), t219718, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_91877)))))}; invoke(t219715, NM(555), SITE(137911), t219716, uint32_t(2)); }); }); set(c2_91846, NM(27), t219719, SITE(137912)); t219719; });
(void)({ const Value t219720 = c2_91846; ({ const Value t219721[] = {add(X_91851, Value((std::cos(a2_91879) * R6_91880))), Value(((num(foot8_91858) - ((150.0 * num(m3_91850)) * num(u_91877))) + ((std::sin(a2_91879) * R6_91880) * 0.2))), Value(1.6), Value(1.6)}; invoke(t219720, NM(46), SITE(137913), t219721, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// lander 120855
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92215 = c[0]; Value i_92216 = c[1]; Value T6_92217 = c[2]; 
Value P15_92218 = ({ const Value t220635[] = {K2_92215, i_92216, T6_92217}; call(G.begin2_3838, undefined, t220635, uint32_t(3)); }); Value mat5_92219 = ({ const Value t220636[] = {K2_92215, T6_92217}; call(G.matOf_3855, undefined, t220636, uint32_t(2)); }); const Value t220637 = K2_92215; needObject(t220637); Value c2_92220 = get(t220637, NM(186), SITE(138453)); Value r4_92221 = get(T6_92217, NM(61), SITE(138454));
(void)({ const Value t220638 = P15_92218; ({ const Value t220639[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t220638, NM(210), SITE(138455), t220639, uint32_t(3)); }); });
for (Walk t220640(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t220640.next();) { Value x_92222 = t220640.now();
(void)({ const Value t220641 = P15_92218; ({ const Value t220642[] = {listed({listed({Value((num(x_92222) - 0.5)), Value(0.12)}), listed({add(x_92222, Value(0.5)), Value(0.12)}), listed({add(x_92222, Value(0.3)), Value(0.0)}), listed({Value((num(x_92222) - 0.3)), Value(0.0)})}), ({ const Value t220643[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92219, undefined, t220643, uint32_t(1)); })}; invoke(t220641, NM(562), SITE(138456), t220642, uint32_t(2)); }); });
}
(void)({ const Value t220644 = P15_92218; ({ const Value t220645[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t220646[] = {G.GOLD5_3836}; call(mat5_92219, undefined, t220646, uint32_t(1)); })}; invoke(t220644, NM(562), SITE(138457), t220645, uint32_t(2)); }); });
(void)({ const Value t220647 = P15_92218; ({ const Value t220648[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t220649 = T6_92217; ({ const Value t220650[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t220649, NM(559), SITE(138458), t220650, uint32_t(1)); }); }), Value(0.8)}; invoke(t220647, NM(210), SITE(138459), t220648, uint32_t(3)); }); });
(void)({ const Value t220651 = P15_92218; ({ const Value t220652[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t220653[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92219, undefined, t220653, uint32_t(1)); })}; invoke(t220651, NM(562), SITE(138460), t220652, uint32_t(2)); }); });
(void)({ const Value t220654 = P15_92218; ({ const Value t220655[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t220656[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92219, undefined, t220656, uint32_t(1)); })}; invoke(t220654, NM(562), SITE(138461), t220655, uint32_t(2)); }); });
(void)({ const Value t220657 = P15_92218; ({ const Value t220658[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t220659[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92219, undefined, t220659, uint32_t(1)); })}; invoke(t220657, NM(562), SITE(138462), t220658, uint32_t(2)); }); });
(void)({ const Value t220660 = P15_92218; ({ const Value t220661[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t220662[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92219, undefined, t220662, uint32_t(1)); })}; invoke(t220660, NM(562), SITE(138463), t220661, uint32_t(2)); }); });
(void)({ const Value t220663 = P15_92218; ({ const Value t220664[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t220663, NM(210), SITE(138464), t220664, uint32_t(1)); }); });
(void)({ const Value t220665 = P15_92218; ({ const Value t220666[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t220667[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92219, undefined, t220667, uint32_t(1)); }), Value(true)}; invoke(t220665, NM(349), SITE(138465), t220666, uint32_t(5)); }); });
if (less(({ const Value t220668[] = {Value(1.0)}; call(r4_92221, undefined, t220668, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t220669 = G.littles11_3860; ({ const Value t220670[] = {K2_92215, made(SHAPE(2192), {Value(function(w15395, "r", 1, {r4_92221}, 2)), get(i_92216, NM(492), SITE(138466))}), made(SHAPE(2193), {({ const Value t220671 = P15_92218; ({ const Value t220672[] = {Value(9.0)}; invoke(t220671, NM(477), SITE(138467), t220672, uint32_t(1)); }); }), ({ const Value t220673 = P15_92218; ({ const Value t220674[] = {Value(0.0)}; invoke(t220673, NM(560), SITE(138468), t220674, uint32_t(1)); }); }), get(P15_92218, NM(302), SITE(138469)), get(T6_92217, NM(49), SITE(138470))})}; invoke(t220669, NM(3349), SITE(138471), t220670, uint32_t(3)); }); });
}
for (Walk t220675(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t220675.next();) { const Value t220676 = listOf(t220675.now()); Value x_92224 = element(t220676, 0.0); Value s2_92225 = element(t220676, 1.0);
(void)({ const Value t220677[] = {K2_92215, add(get(i_92216, NM(103), SITE(138472)), x_92224), ({ Value t220678 = get(i_92216, NM(493), SITE(138473)); add(t220678, Value((less(x_92224, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t220679 = object(2); t220679->put(NM(370), Value((truthy(double(i32(num(s2_92225)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t220679, ({ const Value t220680[] = {K2_92215, get(i_92216, NM(103), SITE(138474)), add(Value(Jmod(num(get(i_92216, NM(492), SITE(138475))), 7.0)), s2_92225)}; call(G.leap2_3849, undefined, t220680, uint32_t(3)); })); Value{t220679}; })}; call(G.who_3848, undefined, t220677, uint32_t(4)); });
}
(void)({ c2_92220; undefined; });
return undefined;
}
// deepdish 120872
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92226 = c[0]; Value i_92227 = c[1]; Value T6_92228 = c[2]; 
Value P15_92229 = ({ const Value t220682[] = {K2_92226, i_92227, T6_92228}; call(G.begin2_3838, undefined, t220682, uint32_t(3)); }); Value mat5_92230 = ({ const Value t220683[] = {K2_92226, T6_92228}; call(G.matOf_3855, undefined, t220683, uint32_t(2)); }); double R6_92231 = 95.0; const Value t220684 = K2_92226; needObject(t220684); Value c2_92232 = get(t220684, NM(186), SITE(138476)); Value L5_92233 = get(t220684, NM(207), SITE(138477));
(void)({ const Value t220685 = c2_92232; invoke(t220685, NM(119), SITE(138478), nullptr, uint32_t(0)); });
(void)({ const Value t220686 = c2_92232; ({ const Value t220687[] = {({ const Value t220688 = P15_92229; ({ const Value t220689[] = {Value(0.0)}; invoke(t220688, NM(477), SITE(138479), t220689, uint32_t(1)); }); }), ({ const Value t220690 = P15_92229; ({ const Value t220691[] = {Value(6.0)}; invoke(t220690, NM(560), SITE(138480), t220691, uint32_t(1)); }); }), Value(((R6_92231 * 1.12) * num(get(P15_92229, NM(302), SITE(138481))))), Value((14.0 * num(get(P15_92229, NM(302), SITE(138482))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220686, NM(324), SITE(138483), t220687, uint32_t(7)); }); });
(void)({ const Value t220693 = ({ const Value t220692[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92230, undefined, t220692, uint32_t(1)); }); set(c2_92232, NM(27), t220693, SITE(138484)); t220693; });
(void)({ const Value t220694 = c2_92232; invoke(t220694, NM(204), SITE(138485), nullptr, uint32_t(0)); });
(void)({ const Value t220695 = c2_92232; invoke(t220695, NM(291), SITE(138486), nullptr, uint32_t(0)); });
(void)({ const Value t220696 = c2_92232; invoke(t220696, NM(119), SITE(138487), nullptr, uint32_t(0)); });
(void)({ const Value t220697 = c2_92232; ({ const Value t220698[] = {({ const Value t220699 = P15_92229; ({ const Value t220700[] = {Value(0.0)}; invoke(t220699, NM(477), SITE(138488), t220700, uint32_t(1)); }); }), ({ const Value t220701 = P15_92229; ({ const Value t220702[] = {Value(7.0)}; invoke(t220701, NM(560), SITE(138489), t220702, uint32_t(1)); }); }), Value((R6_92231 * num(get(P15_92229, NM(302), SITE(138490))))), Value((10.5 * num(get(P15_92229, NM(302), SITE(138491))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220697, NM(324), SITE(138492), t220698, uint32_t(7)); }); });
(void)({ const Value t220704 = ({ const Value t220703[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92230, undefined, t220703, uint32_t(1)); }); set(c2_92232, NM(27), t220704, SITE(138493)); t220704; });
(void)({ const Value t220705 = c2_92232; invoke(t220705, NM(204), SITE(138494), nullptr, uint32_t(0)); });
(void)({ const Value t220706 = c2_92232; invoke(t220706, NM(291), SITE(138495), nullptr, uint32_t(0)); });
(void)({ const Value t220707 = c2_92232; invoke(t220707, NM(35), SITE(138496), nullptr, uint32_t(0)); });
(void)({ const Value t220708 = c2_92232; invoke(t220708, NM(121), SITE(138497), nullptr, uint32_t(0)); });
(void)({ const Value t220709 = c2_92232; const Value t220711 = get(t220709, NM(30), SITE(138498)); const double t220712 = (num(t220711) * 0.5); set(t220709, NM(30), Value(t220712), SITE(138499)); t220712; });
{ double e_92234 = 1.0;
for (; (e_92234 < 6.0); (e_92234 = (e_92234 + 1.0))) {
{
(void)({ const Value t220714 = c2_92232; invoke(t220714, NM(119), SITE(138500), nullptr, uint32_t(0)); });
(void)({ const Value t220715 = c2_92232; ({ const Value t220716[] = {({ const Value t220717 = P15_92229; ({ const Value t220718[] = {Value(0.0)}; invoke(t220717, NM(477), SITE(138501), t220718, uint32_t(1)); }); }), ({ const Value t220719 = P15_92229; ({ const Value t220720[] = {Value((7.0 - (e_92234 * 1.1)))}; invoke(t220719, NM(560), SITE(138502), t220720, uint32_t(1)); }); }), Value(({ double t220721 = (R6_92231 * num(get(P15_92229, NM(302), SITE(138503)))); (t220721 * (1.0 - (e_92234 * 0.17))); })), Value(({ double t220722 = (10.5 * num(get(P15_92229, NM(302), SITE(138504)))); (t220722 * (1.0 - (e_92234 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220715, NM(324), SITE(138505), t220716, uint32_t(7)); }); });
(void)({ const Value t220723 = c2_92232; invoke(t220723, NM(291), SITE(138506), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220724 = P15_92229; ({ const Value t220725[] = {({ const Value t220726 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t220727[] = {Value(function(w15397, "", 1, {Value(R6_92231)}, 2))}; invoke(t220726, NM(16), SITE(138507), t220727, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t220724, NM(210), SITE(138508), t220725, uint32_t(3)); }); });
(void)({ const Value t220728 = c2_92232; invoke(t220728, NM(40), SITE(138509), nullptr, uint32_t(0)); });
for (Walk t220729(listed({Value(((-R6_92231) * 1.1)), Value((R6_92231 * 1.1)), Value(14.0)})); t220729.next();) { Value x_92236 = t220729.now();
(void)({ const Value t220730 = P15_92229; ({ const Value t220731[] = {f3724(P15_92229, x_92236, 3.0, 1.2, Value((equal(x_92236, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t220730, NM(210), SITE(138510), t220731, uint32_t(3)); }); });
}
(void)({ const Value t220732 = P15_92229; ({ const Value t220733[] = {listed({listed({listed({Value(((-R6_92231) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92231 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t220732, NM(210), SITE(138511), t220733, uint32_t(3)); }); });
(void)({ const Value t220734 = P15_92229; ({ const Value t220735[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t220736[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92230, undefined, t220736, uint32_t(1)); })}; invoke(t220734, NM(562), SITE(138512), t220735, uint32_t(2)); }); });
for (Walk t220737(listed({Value(((-R6_92231) * 1.1)), Value(14.0), Value((R6_92231 * 1.1))})); t220737.next();) { Value x_92237 = t220737.now();
(void)({ const Value t220738[] = {K2_92226, P15_92229, x_92237, Value((equal(x_92237, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92237}; call(G.blinker_3856, undefined, t220738, uint32_t(7)); });
}
(void)({ L5_92233; undefined; });
return undefined;
}
// massdriver 120924
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92254 = c[0]; Value i_92255 = c[1]; Value T6_92256 = c[2]; 
Value P15_92257 = ({ const Value t220799[] = {K2_92254, i_92255, T6_92256}; call(G.begin2_3838, undefined, t220799, uint32_t(3)); }); Value mat5_92258 = ({ const Value t220800[] = {K2_92254, T6_92256}; call(G.matOf_3855, undefined, t220800, uint32_t(2)); }); const Value t220801 = K2_92254; needObject(t220801); Value L5_92259 = get(t220801, NM(207), SITE(138547)); Value c2_92260 = get(t220801, NM(186), SITE(138548)); double W9_92261 = 360.0; Value l_92263 = ({ const Value t220802 = global(NM(122), SITE(138549)); ({ const Value t220803[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15402, "", 2, {Value(W9_92261)}, 2))}; invoke(t220802, NM(123), SITE(138550), t220803, uint32_t(2)); }); });
(void)({ const Value t220804 = P15_92257; ({ const Value t220805[] = {({ const Value t220808 = ({ const Value t220806 = l_92263; ({ const Value t220807[] = {Value(function(w15403, "", 2, {}, 2))}; invoke(t220806, NM(70), SITE(138551), t220807, uint32_t(1)); }); }); ({ const Value t220809[] = {Value(function(w15404, "", 1, {}, 2))}; invoke(t220808, NM(206), SITE(138552), t220809, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t220804, NM(210), SITE(138553), t220805, uint32_t(3)); }); });
(void)({ const Value t220810 = P15_92257; ({ const Value t220811[] = {listed({l_92263}), ({ const Value t220812 = T6_92256; ({ const Value t220813[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t220812, NM(559), SITE(138554), t220813, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92257, NM(302), SITE(138555))))))}; invoke(t220810, NM(210), SITE(138556), t220811, uint32_t(3)); }); });
(void)({ const Value t220814 = P15_92257; ({ const Value t220815[] = {listed({l_92263}), null, Value(0.8)}; invoke(t220814, NM(210), SITE(138557), t220815, uint32_t(3)); }); });
for (Walk t220816(l_92263); t220816.next();) { const Value t220817 = listOf(t220816.now()); Value x_92273 = element(t220817, 0.0); Value y_92274 = element(t220817, 1.0);
{
(void)({ const Value t220818 = P15_92257; ({ const Value t220819[] = {Value((num(x_92273) - 1.4)), Value((num(y_92274) - 4.6)), Value(2.8), Value(9.2), ({ const Value t220820[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92258, undefined, t220820, uint32_t(1)); })}; invoke(t220818, NM(476), SITE(138558), t220819, uint32_t(5)); }); });
}
}
double u_92264 = (truthy(get(K2_92254, NM(780), SITE(138561))) ? 9.0 : (Jmod(num(({ Value t220821 = get(K2_92254, NM(502), SITE(138559)); add(t220821, Value(Jmod(num(get(i_92255, NM(492), SITE(138560))), 17.0))); })), 17.0) / 2.4));
if ((u_92264 < 1.0)) {
{
double x_92275 = ((-W9_92261) + (((2.0 * W9_92261) * u_92264) * u_92264)); double y_92276 = f15401(x_92275, W9_92261);
(void)({ const Value t220824 = ({ const Value t220822 = K2_92254; ({ const Value t220823[] = {G.CYAN2_3830, Value(0.95)}; invoke(t220822, NM(555), SITE(138562), t220823, uint32_t(2)); }); }); set(c2_92260, NM(27), t220824, SITE(138563)); t220824; });
(void)({ const Value t220825 = c2_92260; ({ const Value t220826[] = {Value((num(({ const Value t220827 = P15_92257; ({ const Value t220828[] = {Value(x_92275)}; invoke(t220827, NM(477), SITE(138564), t220828, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t220829 = P15_92257; ({ const Value t220830[] = {Value(y_92276)}; invoke(t220829, NM(560), SITE(138565), t220830, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t220825, NM(46), SITE(138566), t220826, uint32_t(4)); }); });
(void)({ const Value t220831[] = {K2_92254, ({ const Value t220832 = P15_92257; ({ const Value t220833[] = {Value(x_92275)}; invoke(t220832, NM(477), SITE(138567), t220833, uint32_t(1)); }); }), ({ const Value t220834 = P15_92257; ({ const Value t220835[] = {Value(y_92276)}; invoke(t220834, NM(560), SITE(138568), t220835, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3830, Value(0.7)}; call(G.glow3_3175, undefined, t220831, uint32_t(6)); });
}
} else {
if ((u_92264 < 1.9)) {
{
double q2_92277 = (u_92264 - 1.0); double x_92278 = (W9_92261 + (q2_92277 * 900.0)); double y_92279 = (f15401(W9_92261, W9_92261) + (q2_92277 * 420.0));
(void)({ const Value t220838 = ({ const Value t220836 = K2_92254; ({ const Value t220837[] = {G.WHITE24_3828, Value((1.0 - q2_92277))}; invoke(t220836, NM(555), SITE(138569), t220837, uint32_t(2)); }); }); set(c2_92260, NM(27), t220838, SITE(138570)); t220838; });
(void)({ const Value t220839 = c2_92260; ({ const Value t220840[] = {Value((num(({ const Value t220841 = P15_92257; ({ const Value t220842[] = {Value(x_92278)}; invoke(t220841, NM(477), SITE(138571), t220842, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t220843 = P15_92257; ({ const Value t220844[] = {Value(y_92279)}; invoke(t220843, NM(560), SITE(138572), t220844, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t220839, NM(46), SITE(138573), t220840, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220845 = P15_92257; ({ const Value t220846[] = {Value(((-W9_92261) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t220847[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92258, undefined, t220847, uint32_t(1)); })}; invoke(t220845, NM(476), SITE(138574), t220846, uint32_t(5)); }); });
(void)({ L5_92259; undefined; });
return undefined;
}
// function 121336
Value w15438(const Call& c) { (void)c;   const Value K2_92551 = c.fn->held_()[0];  Value X_92556 = c[0]; 
return ({ const Value t221613 = get(K2_92551, NM(500), SITE(139070)); ({ const Value t221614[] = {X_92556}; invoke(t221613, NM(42), SITE(139071), t221614, uint32_t(1)); }); });
}
// chigi 121924
Value w15505(const Call& c) { (void)c;     Value K2_92817 = c[0]; Value P15_92818 = c[1]; Value x_92819 = c[2]; Value R6_92820 = c[3]; Value y_92821 = c[4]; Value col_92822 = c[5]; Value t222036 = c[6]; if (t222036.undef()) t222036 = Value(1.0); Value k_92823 = t222036; 
(void)({ const Value t222037 = P15_92818; ({ const Value t222038[] = {({ const Value t222039 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222040[] = {Value(function(w15506, "", 1, {x_92819, R6_92820, k_92823, y_92821}, 2))}; invoke(t222039, NM(206), SITE(139257), t222040, uint32_t(1)); }); }), col_92822, Value(Jmax(1.0, ({ double t222041 = (0.16 * num(k_92823)); (t222041 * num(get(P15_92818, NM(302), SITE(139258)))); })))}; invoke(t222037, NM(210), SITE(139259), t222038, uint32_t(3)); }); });
double n3_92824 = 5.0;
{ double i_92826 = 0.0;
for (; (i_92826 < n3_92824); (i_92826 = (i_92826 + 1.0))) {
(void)({ const Value t222043 = P15_92818; ({ const Value t222044[] = {Value(({ Value t222045 = add(x_92819, Value((((i_92826 - ((n3_92824 - 1.0) / 2.0)) * num(R6_92820)) * 0.34))); (num(t222045) - (0.3 * num(k_92823))); })), add(y_92821, Value(0.22)), Value((0.6 * num(k_92823))), Value((0.28 * num(k_92823))), col_92822, Value(less(get(P15_92818, NM(302), SITE(139260)), Value(8.0), 1))}; invoke(t222043, NM(476), SITE(139261), t222044, uint32_t(6)); }); });
} }
return undefined;
}
// function 123322
Value w15588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93281 = c.fn->held_()[0]; const Value P15_93282 = c.fn->held_()[1]; const Value G22_93285 = c.fn->held_()[2]; const double n3_93287 = num(c.fn->held_()[3]); const Value X_93286 = c.fn->held_()[4]; const Value r4_93283 = c.fn->held_()[5];   
return ({ const Value t222788[] = {K2_93281, P15_93282, Value((num(G22_93285) * 0.48)), Value((num(G22_93285) * 0.52)), Value((n3_93287 + 2.0)), X_93286, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222789[] = {Value(4.0)}; call(r4_93283, undefined, t222789, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222788, uint32_t(7)); });
}
// setHall 123823
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93335 = c[0]; 
(void)(G.hall2_3998 = f3_93335);
return undefined;
}
// px3 124951
Value f15644(Value X_93607, Value K2_93592, Value z_93597) { 
return ({ const Value t223465 = K2_93592; ({ const Value t223466[] = {X_93607, z_93597}; invoke(t223465, NM(592), SITE(139939), t223466, uint32_t(2)); }); });
}
// nanohana 126972
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94976 = c[0]; Value q2_94977 = c[1]; Value T6_94978 = c[2]; 
(void)({ const Value t227436[] = {K2_94976, q2_94977, T6_94978, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t227437 = G.WHEN_3897; ({ const Value t227438[] = {({ const Value t227439[] = {K2_94976}; call(G.dayOf2_3892, undefined, t227439, uint32_t(1)); })}; invoke(t227437, NM(3373), SITE(142075), t227438, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4072, undefined, t227436, uint32_t(6)); });
return undefined;
}
// price 127288
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95151 = c[0]; Value i_95152 = c[1]; Value B14_95153 = c[2]; Value T6_95154 = c[3]; Value x_95155 = c[4]; 
(void)({ const Value t227920[] = {i_95152, T6_95154}; call(G.lark_4078, undefined, t227920, uint32_t(2)); });
Value P15_95156 = ({ const Value t227921[] = {K2_95151, ({ const Value t227922 = B14_95153; ({ const Value t227923[] = {x_95155}; invoke(t227922, NM(477), SITE(142340), t227923, uint32_t(1)); }); }), ({ const Value t227924 = B14_95153; ({ const Value t227925[] = {Value(0.0), x_95155}; invoke(t227924, NM(560), SITE(142341), t227925, uint32_t(2)); }); }), get(B14_95153, NM(302), SITE(142342)), get(T6_95154, NM(190), SITE(142343))}; call(G.pen6_3895, undefined, t227921, uint32_t(5)); }); Value n3_95158 = ({ const Value t227926 = get(i_95152, NM(743), SITE(142344)); truthy(t227926) ? t227926 : Value(1.7); });
(void)({ const Value t227927 = P15_95156; ({ const Value t227928[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15873(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95151, T6_95154), Value(Jmax(1.6, (0.16 * num(get(P15_95156, NM(302), SITE(142345))))))}; invoke(t227927, NM(210), SITE(142346), t227928, uint32_t(3)); }); });
(void)({ const Value t227929[] = {K2_95151, P15_95156, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11906), get(T6_95154, NM(1079), SITE(142347)), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t227929, uint32_t(9)); });
(void)({ const Value t227930 = listed({listed({TX(13818), n3_95158, element(G.HOSE_4079, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95158, Value(0.11)), element(G.HOSE_4079, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95158) - 0.2)), element(G.HOSE_4079, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t227931[] = {Value(function(w15875, "", 2, {P15_95156, K2_95151, T6_95154}, 2))}; invoke(t227930, NM(21), SITE(142348), t227931, uint32_t(1)); }); });
return undefined;
}
// resting 127508
Value w15885(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4081;
}
// function 128235
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95335 = c[0]; Value d_95336 = c[1]; 
double k_95337 = Jround(num(d_95336));
if (!(k_95337 == G.bloomed_4128)) {
{
(void)(G.bloomed_4128 = k_95337);
double u_95338 = ({ Value t228096 = ({ const Value t228094[] = {Value(k_95337), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228094, uint32_t(3)); }); (num(t228096) * (1.0 - num(({ const Value t228095[] = {Value(k_95337), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228095, uint32_t(3)); })))); });
for (Walk t228097(G.bloom3_4126); t228097.next();) { const Value t228098 = listOf(t228097.now()); Value r4_95339 = element(t228098, 0.0); Value b_95340 = element(t228098, 1.0);
(void)({ const double t228099 = (num(b_95340) * u_95338); set(r4_95339, NM(1406), Value(t228099), SITE(142395)); t228099; });
}
}
}
return ({ const Value t228100[] = {leaf4_95335, d_95336}; call(G.leaves3_4127, undefined, t228100, uint32_t(2)); });
}
// reset 128273
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95352 = c[0]; 
(void)({ const Value t228117 = construct(global(NM(679), SITE(142402)), nullptr, uint32_t(0)); set(self, NM(1294), t228117, SITE(142403)); t228117; });
(void)({ const Value t228118 = construct(global(NM(679), SITE(142404)), nullptr, uint32_t(0)); set(self, NM(800), t228118, SITE(142405)); t228118; });
(void)({ const double t228119 = (std::floor((num(s2_95352) / 50.0)) * 50.0); set(self, NM(486), Value(t228119), SITE(142406)); t228119; });
const Value t228122 = listOf(({ const Value t228120 = self; ({ const Value t228121[] = {get(self, NM(486), SITE(142407))}; invoke(t228120, NM(1134), SITE(142408), t228121, uint32_t(1)); }); })); Value a2_95353 = element(t228122, 0.0); Value k0_95354 = element(t228122, 1.0); Value x02_95355 = element(t228122, 2.0); Value z0_95356 = element(t228122, 3.0);
(void)({ const double t228123 = 1.0; set(self, NM(126), Value(t228123), SITE(142409)); t228123; });
(void)({ const double t228124 = 0.0; set(self, NM(302), Value(t228124), SITE(142410)); t228124; });
(void)({ const double t228125 = G.BLOCK2_4131; set(self, NM(171), Value(t228125), SITE(142411)); t228125; });
double N8_95357 = (G.BLOCK2_4131 * 2.0);
if (truthy(get(self, NM(1746), SITE(142412)))) {
{
for (Walk t228126(listed({TX(304), TX(393), TX(13822), TX(1826)})); t228126.next();) { Value k_95358 = t228126.now();
(void)({ const Value t228128 = ({ const Value t228127[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142413)), t228127, uint32_t(1)); }); put(self, k_95358, t228128); t228128; });
}
}
}
(void)({ const Value t228130 = ({ const Value t228129[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142414)), t228129, uint32_t(1)); }); set(self, NM(477), t228130, SITE(142415)); t228130; });
(void)({ const Value t228132 = ({ const Value t228131[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142416)), t228131, uint32_t(1)); }); set(self, NM(867), t228132, SITE(142417)); t228132; });
(void)({ const Value t228134 = ({ const Value t228133[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142418)), t228133, uint32_t(1)); }); set(self, NM(1502), t228134, SITE(142419)); t228134; });
(void)({ const Value t228136 = ({ const Value t228135[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142420)), t228135, uint32_t(1)); }); set(self, NM(1195), t228136, SITE(142421)); t228136; });
(void)({ Value t228138 = get(self, NM(1502), SITE(142422)); ({ const Value t228137 = a2_95353; put(t228138, get(self, NM(171), SITE(142423)), t228137); t228137; }); });
(void)({ Value t228140 = get(self, NM(1195), SITE(142424)); ({ const Value t228139 = k0_95354; put(t228140, get(self, NM(171), SITE(142425)), t228139); t228139; }); });
(void)({ Value t228142 = get(self, NM(477), SITE(142426)); ({ const Value t228141 = x02_95355; put(t228142, get(self, NM(171), SITE(142427)), t228141); t228141; }); });
(void)({ Value t228144 = get(self, NM(867), SITE(142428)); ({ const Value t228143 = z0_95356; put(t228144, get(self, NM(171), SITE(142429)), t228143); t228143; }); });
return undefined;
}
// lead 130920
Value f16123(Value x_96292, Value W9_96282) { Globals& G = *now_; 
return ({ const Value t229767[] = {Value(6.8), Value(9.2), Value(({ double t229769 = (num(x_96292) - num(get(W9_96282, NM(6), SITE(143532)))); (t229769 / ({ Value t229768 = get(W9_96282, NM(390), SITE(143533)); (num(t229768) - num(get(W9_96282, NM(6), SITE(143534)))); })); }))}; call(G.mix3_265, undefined, t229767, uint32_t(3)); });
}
// g 130940
Value f16128(double y02_96315, double y12_96316, Value c2_96317, double d_96318, Value L5_96277, Value a2_96279, Value m3_96281, Value q2_96311, Value r4_96312, Value y_96288, Value p_96309, Value o_96310) { if (missing(d_96318)) d_96318 = 0.0; 
return ({ const Value t229775 = L5_96277; ({ const Value t229776[] = {({ const Value t229777[] = {add(m3_96281, q2_96311), Value((num(r4_96312) - d_96318)), add(y_96288, Value(y02_96315))}; call(a2_96279, undefined, t229777, uint32_t(3)); }), ({ const Value t229778[] = {add(m3_96281, p_96309), Value((num(o_96310) - d_96318)), add(y_96288, Value(y02_96315))}; call(a2_96279, undefined, t229778, uint32_t(3)); }), ({ const Value t229779[] = {add(m3_96281, p_96309), Value((num(o_96310) - d_96318)), add(y_96288, Value(y12_96316))}; call(a2_96279, undefined, t229779, uint32_t(3)); }), ({ const Value t229780[] = {add(m3_96281, q2_96311), Value((num(r4_96312) - d_96318)), add(y_96288, Value(y12_96316))}; call(a2_96279, undefined, t229780, uint32_t(3)); }), c2_96317, Value(3.0)}; invoke(t229775, NM(1749), SITE(143539), t229776, uint32_t(6)); }); });
}
// function 131664
Value w16198(const Call& c) { (void)c;   const double k_96706 = num(c.fn->held_()[0]);  Value v_96707 = c[0]; 
return Value(Jmin(255.0, (num(v_96707) * k_96706)));
}
// side 132677
Value w16231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96859 = c[0]; Value d0_96860 = c[1]; Value d1_96861 = c[2]; Value y02_96862 = c[3]; Value y12_96863 = c[4]; Value c2_96864 = c[5]; Value t230439 = c[6]; if (t230439.undef()) t230439 = y12_96863; Value y2_96865 = t230439; 
(void)({ const Value t230440 = self; ({ const Value t230441[] = {listed({listed({X_96859, y02_96862, d0_96860}), listed({X_96859, y02_96862, d1_96861}), listed({X_96859, y2_96865, d1_96861}), listed({X_96859, y12_96863, d0_96860})}), c2_96864}; invoke(t230440, NM(169), SITE(143964), t230441, uint32_t(2)); }); });
return undefined;
}
// gable 132706
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96895 = c[0]; Value X1_96896 = c[1]; Value d0_96897 = c[2]; Value d1_96898 = c[3]; Value y02_96899 = c[4]; Value y12_96900 = c[5]; Value up6_96901 = c[6]; Value c2_96902 = c[7]; Value roof6_96903 = c[8]; Value t230472 = c[9]; if (t230472.undef()) t230472 = Value(0.4); Value over25_96904 = t230472; 
double m3_96905 = (num(add(d0_96897, d1_96898)) / 2.0);
(void)({ const Value t230473 = self; ({ const Value t230474[] = {X0_96895, X1_96896, d0_96897, d1_96898, y02_96899, y12_96900, c2_96902}; invoke(t230473, NM(476), SITE(143981), t230474, uint32_t(7)); }); });
for (Walk t230475(listed({X0_96895, X1_96896})); t230475.next();) { Value X_96906 = t230475.now();
(void)({ const Value t230476 = self; ({ const Value t230477[] = {listed({listed({X_96906, y12_96900, d0_96897}), listed({X_96906, y12_96900, d1_96898}), listed({X_96906, add(y12_96900, up6_96901), Value(m3_96905)}), listed({X_96906, add(y12_96900, up6_96901), Value(m3_96905)})}), ({ const Value t230478[] = {c2_96902, Value(0.74)}; call(G.dim10_4378, undefined, t230478, uint32_t(2)); })}; invoke(t230476, NM(169), SITE(143982), t230477, uint32_t(2)); }); });
}
(void)({ const Value t230479 = self; ({ const Value t230480[] = {Value((num(X0_96895) - num(over25_96904))), add(X1_96896, over25_96904), Value((num(d0_96897) - num(over25_96904))), Value(m3_96905), Value((num(y12_96900) - ({ double t230481 = (num(over25_96904) * num(up6_96901)); (t230481 / (m3_96905 - num(d0_96897))); }))), add(y12_96900, up6_96901), roof6_96903}; invoke(t230479, NM(700), SITE(143983), t230480, uint32_t(7)); }); });
(void)({ const Value t230482 = self; ({ const Value t230483[] = {Value((num(X0_96895) - num(over25_96904))), add(X1_96896, over25_96904), add(d1_96898, over25_96904), Value(m3_96905), Value((num(y12_96900) - ({ double t230484 = (num(over25_96904) * num(up6_96901)); (t230484 / (m3_96905 - num(d0_96897))); }))), add(y12_96900, up6_96901), ({ const Value t230485[] = {roof6_96903, Value(0.8)}; call(G.dim10_4378, undefined, t230485, uint32_t(2)); })}; invoke(t230482, NM(700), SITE(143984), t230483, uint32_t(7)); }); });
return undefined;
}
// parasol 132879
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97025 = c[0]; Value d_97026 = c[1]; Value c2_97027 = c[2]; Value t230774 = c[3]; if (t230774.undef()) t230774 = Value(2.3); Value y_97028 = t230774; Value t230775 = c[4]; if (t230775.undef()) t230775 = Value(1.35); Value r4_97029 = t230775; 
(void)({ const Value t230776 = self; ({ const Value t230777[] = {X_97025, d_97026}; invoke(t230776, NM(81), SITE(144143), t230777, uint32_t(2)); }); });
(void)({ const Value t230778 = self; ({ const Value t230779[] = {X_97025, d_97026, Value(0.0), add(y_97028, Value(0.35)), Value(0.05), get(G.C2_4379, NM(613), SITE(144144))}; invoke(t230778, NM(725), SITE(144145), t230779, uint32_t(6)); }); });
for (Walk t230780(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t230780.next();) { const Value t230781 = listOf(t230780.now()); Value a2_97030 = element(t230781, 0.0); Value b_97031 = element(t230781, 1.0); Value q2_97032 = element(t230781, 2.0);
(void)({ const Value t230782 = self; ({ const Value t230783[] = {listed({listed({add(X_97025, Value((num(a2_97030) * num(r4_97029)))), y_97028, Value((num(d_97026) - 0.5))}), listed({add(X_97025, Value((num(b_97031) * num(r4_97029)))), y_97028, Value((num(d_97026) - 0.5))}), listed({add(X_97025, Value((num(b_97031) * 0.06))), add(y_97028, Value(0.5)), d_97026}), listed({add(X_97025, Value((num(a2_97030) * 0.06))), add(y_97028, Value(0.5)), d_97026})}), ({ const Value t230784[] = {c2_97027, q2_97032}; call(G.dim10_4378, undefined, t230784, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230782, NM(169), SITE(144146), t230783, uint32_t(4)); }); });
}
return undefined;
}
// reeds 133576
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97604 = c[0]; Value a2_97605 = c[1]; Value b_97606 = c[2]; Value d_97607 = c[3]; 
{ double X_97608 = (std::ceil((num(a2_97605) / 2.0)) * 2.0);
for (; less(Value(X_97608), b_97606, 0); (void)(X_97608 = (X_97608 + 2.0))) {
{
Value c2_97609 = ({ const Value t231849[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t231850[] = {Value(81.0), Value(X_97608), add(get(K2_97604, NM(103), SITE(144600)), Value(2.0))}; call(G.hash_268, undefined, t231850, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231849, uint32_t(2)); });
(void)({ const Value t231851 = K2_97604; ({ const Value t231852[] = {Value(X_97608), Value((X_97608 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t231853[] = {Value(82.0), Value(X_97608), add(get(K2_97604, NM(103), SITE(144601)), Value(2.0))}; call(G.hash_268, undefined, t231853, uint32_t(3)); }))))), d_97607, c2_97609}; invoke(t231851, NM(621), SITE(144602), t231852, uint32_t(6)); }); });
for (Walk t231854(listed({Value(0.25), Value(0.62)})); t231854.next();) { Value y_97610 = t231854.now();
(void)({ const Value t231855 = K2_97604; ({ const Value t231856[] = {Value(X_97608), Value((X_97608 + 1.98)), y_97610, add(y_97610, Value(0.05)), Value((num(d_97607) - 0.02)), ({ const Value t231857[] = {c2_97609, Value(0.72)}; call(G.dim10_4378, undefined, t231857, uint32_t(2)); })}; invoke(t231855, NM(621), SITE(144603), t231856, uint32_t(6)); }); });
}
(void)({ const Value t231858 = K2_97604; ({ const Value t231859[] = {Value(X_97608), Value((num(d_97607) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4379, NM(52), SITE(144604))}; invoke(t231858, NM(725), SITE(144605), t231859, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 133962
Value w16352(const Call& c) { (void)c;      
return TX(13860);
}
// dim11 135140
Value w16404(const Call& c) { (void)c;     Value c2_97982 = c[0]; Value k_97983 = c[1]; 
return listed({Value((num(element(c2_97982, 0.0)) * num(k_97983))), Value((num(element(c2_97982, 1.0)) * num(k_97983))), Value((num(element(c2_97982, 2.0)) * num(k_97983)))});
}
// glowed 136077
Value f16512(Value f3_98486, Value q2_98487, Value fine2_98474) { Globals& G = *now_; 
return ({ const Value t234206[] = {q2_98487, Value(({ double t234207 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98486, NM(103), SITE(146045))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234207 + (truthy(fine2_98474) ? 0.0 : 0.1)); }))}; call(G.dim12_4476, undefined, t234206, uint32_t(2)); });
}
// V5 136385
Value f16582(double i_98892, double j_98893, double nu_98860, double nv_98861, Value d_98844, Value F6_98847, Value pt_98848, Value G22_98859, Value out10_98852) { 
double u_98894 = (((i_98892 / nu_98860) * M_PI) * 2.0); double e_98895 = ((Jpow((j_98893 / nv_98861), 0.86) * M_PI) / 2.0); double r4_98896 = std::cos(e_98895); Value X_98897 = ({ Value t234787 = get(d_98844, NM(331), SITE(146300)); add(t234787, Value(((num(get(d_98844, NM(329), SITE(146301))) * r4_98896) * std::cos(u_98894)))); }); Value z_98898 = ({ Value t234788 = get(d_98844, NM(1745), SITE(146302)); add(t234788, Value(((num(get(d_98844, NM(329), SITE(146303))) * r4_98896) * std::sin(u_98894)))); }); Value f3_98899 = ({ const Value t234789[] = {X_98897}; call(F6_98847, undefined, t234789, uint32_t(1)); }); Value p_98900 = ({ const Value t234790[] = {f3_98899, Value((30.0 - num(z_98898))), Value(0.0)}; call(pt_98848, undefined, t234790, uint32_t(3)); });
(void)({ const double t234792 = ({ double t234791 = (num(G22_98859) - num(get(out10_98852, NM(8), SITE(146304)))); (t234791 + (num(get(d_98844, NM(227), SITE(146305))) * std::sin(e_98895))); }); put(p_98900, Value(1.0), Value(t234792)); t234792; });
(void)({ const Value t234793 = p_98900; ({ const Value t234794[] = {X_98897, Value((30.0 - num(z_98898)))}; invoke(t234793, NM(2), SITE(146306), t234794, uint32_t(2)); }); });
return p_98900;
}
// u 137068
Value w16738(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99651 = c.fn->held_()[0];  Value m3_99661 = c[0]; 
return Value(({ Value t235793 = ({ Value t235792 = get(d_99651, NM(7), SITE(147173)); add(t235792, Value(({ double t235791 = (num(m3_99661) - num(element(get(d_99651, NM(476), SITE(147174)), 0.0))); (t235791 * num(get(d_99651, NM(806), SITE(147175)))); }))); }); (num(t235793) / num(get(self, NM(3438), SITE(147176)))); }));
}
// lamplit 137615
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99768 = c[0]; Value card5_99769 = c[1]; Value tone3_99770 = c[2]; 
if (((!truthy(get(tone3_99770, NM(607), SITE(147322))) || !truthy(q2_99768)) || !truthy(get(q2_99768, NM(186), SITE(147323))))) {
return ({ const Value t235993 = q2_99768; !truthy(t235993) ? t235993 : get(q2_99768, NM(186), SITE(147324)); });
}
Value o_99771 = (truthy(({ const Value t235996 = get(q2_99768, NM(1885), SITE(147328)); !truthy(t235996) ? t235996 : get(card5_99769, NM(1197), SITE(147329)); })) ? ({ const Value t235994 = card5_99769; ({ const Value t235995[] = {get(q2_99768, NM(1885), SITE(147325))}; invoke(t235994, NM(1197), SITE(147326), t235995, uint32_t(1)); }); }) : get(tone3_99770, NM(621), SITE(147327))); Value a2_99772 = ({ const Value t235997[] = {o_99771}; call(G.lum_4501, undefined, t235997, uint32_t(1)); }); Value l_99773 = ({ const Value t235998[] = {get(q2_99768, NM(186), SITE(147330))}; call(G.lum_4501, undefined, t235998, uint32_t(1)); });
if (less(l_99773, add(a2_99772, Value(1.0)), 2)) {
return get(q2_99768, NM(186), SITE(147331));
}
Value k_99774 = ({ const Value t235999[] = {Value(({ double t236000 = (Jmax(num(add(a2_99772, Value((0.6 * (Jmin(num(l_99773), 95.0) - num(a2_99772)))))), Jmin(num(l_99773), 30.0)) - num(a2_99772)); (t236000 / (num(l_99773) - num(a2_99772))); }))}; call(G.clamp4_264, undefined, t235999, uint32_t(1)); });
return ({ const Value t236001 = get(q2_99768, NM(186), SITE(147332)); ({ const Value t236002[] = {Value(function(w16767, "", 2, {o_99771, k_99774}, 2))}; invoke(t236001, NM(16), SITE(147333), t236002, uint32_t(1)); }); });
}
// doors 138507
Value w16801(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8118;
}
// asia 140549
Value w16874(const Call& c) { (void)c;     Value R6_100099 = c[0]; 
return (truthy(get(R6_100099, NM(1695), SITE(147851))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// even 141058
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100297 = c[0]; Value side8_100298 = c[1]; Value o_100299 = c[2]; 
Value v_100300 = ({ const Value t237261 = self; ({ const Value t237262[] = {i_100297, side8_100298, o_100299}; invoke(t237261, NM(2304), SITE(148256), t237262, uint32_t(3)); }); });
if (equal(element(v_100300, 3.0), null)) {
{
Value a2_100301 = ({ Value t237267 = element(({ const Value t237263 = self; ({ const Value t237264[] = {Value((num(i_100297) - 1.0)), side8_100298, o_100299}; invoke(t237263, NM(2304), SITE(148257), t237264, uint32_t(3)); }); }), 0.0); add(t237267, element(({ const Value t237265 = self; ({ const Value t237266[] = {add(i_100297, Value(1.0)), side8_100298, o_100299}; invoke(t237265, NM(2304), SITE(148258), t237266, uint32_t(3)); }); }), 0.0)); }); Value b_100302 = ({ Value t237272 = element(({ const Value t237268 = self; ({ const Value t237269[] = {Value((num(i_100297) - 2.0)), side8_100298, o_100299}; invoke(t237268, NM(2304), SITE(148259), t237269, uint32_t(3)); }); }), 0.0); add(t237272, element(({ const Value t237270 = self; ({ const Value t237271[] = {add(i_100297, Value(2.0)), side8_100298, o_100299}; invoke(t237270, NM(2304), SITE(148260), t237271, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t237274 = (num(add(Value(({ double t237273 = (3.0 * num(element(v_100300, 0.0))); (t237273 + (2.0 * num(a2_100301))); })), b_100302)) / 9.0); put(v_100300, Value(3.0), Value(t237274)); t237274; });
}
}
return element(v_100300, 3.0);
}
// foot 141407
Value w16971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100603 = c[0]; Value z_100604 = c[1]; Value side8_100605 = c[2]; Value v_100606 = c[3]; 
Value M7_100607 = ({ const Value t237861 = self; Value t237860 = get(t237861, NM(1853), SITE(148705)); if (t237860.none()) { t237860 = construct(global(NM(679), SITE(148707)), nullptr, uint32_t(0)); set(t237861, NM(1853), t237860, SITE(148706)); } t237860; }); double c2_100608 = std::floor((num(X_100603) / 50.0));
Value l_100609 = ({ const Value t237862 = M7_100607; ({ const Value t237863[] = {Value(c2_100608)}; invoke(t237862, NM(75), SITE(148708), t237863, uint32_t(1)); }); }); Value b_100610 = null;
if (!truthy(l_100609)) {
{
if (less(get(M7_100607, NM(111), SITE(148709)), Value(400.0), 1)) {
(void)({ const Value t237864 = M7_100607; invoke(t237864, NM(530), SITE(148710), nullptr, uint32_t(0)); });
}
(void)({ const Value t237865 = M7_100607; ({ const Value t237866[] = {Value(c2_100608), (l_100609 = ({ const Value t237869 = ({ const Value t237867 = get(self, NM(4), SITE(148711)); ({ const Value t237868[] = {Value((num(X_100603) - 800.0)), add(X_100603, Value(800.0)), TX(495)}; invoke(t237867, NM(100), SITE(148712), t237868, uint32_t(3)); }); }); ({ const Value t237870[] = {Value(function(w16972, "", 1, {}, 2))}; invoke(t237869, NM(70), SITE(148713), t237870, uint32_t(1)); }); }))}; invoke(t237865, NM(76), SITE(148714), t237866, uint32_t(2)); }); });
}
}
for (Walk t237871(l_100609); t237871.next();) { Value q2_100612 = t237871.now();
if (((((!truthy(get(q2_100612, NM(137), SITE(148715))) && less(get(q2_100612, NM(718), SITE(148716)), Value(14.0), 1)) && less(X_100603, Value((num(get(q2_100612, NM(103), SITE(148717))) - 170.0)), 1)) && less(X_100603, add(get(q2_100612, NM(101), SITE(148718)), Value(170.0)), 0)) && (!truthy(b_100610) || ({ Value t237872 = get(q2_100612, NM(718), SITE(148719)); less(t237872, get(b_100610, NM(718), SITE(148720)), 1); })))) {
(void)(b_100610 = q2_100612);
}
}
if ((!truthy(b_100610) || less(v_100606, Value((0.4 * num(get(b_100610, NM(718), SITE(148721))))), 0))) {
return Value(0.0);
}
(void)({ const Value t237873 = get(self, NM(104), SITE(148722)); ({ const Value t237874[] = {b_100610, X_100603, z_100604, side8_100605}; invoke(t237873, NM(3256), SITE(148723), t237874, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(148724)), NM(3253), SITE(148725));
}
// function 141674
Value w17023(const Call& c) { (void)c;   const Value col_100783 = c.fn->held_()[0]; const Value side8_100781 = c.fn->held_()[1];  Value p_100890 = c[0]; Value i_100891 = c[1]; 
(void)({ Value t238664 = (less(side8_100781, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t238663 = element(element(col_100783, i_100891), 0.0); put(p_100890, t238664, t238663); t238663; }); });
return undefined;
}
// R03 142028
Value w17091(const Call& c) { (void)c;   const Value at19_101150 = c.fn->held_()[0];  Value p_101161 = c[0]; Value o_101162 = c[1]; Value h4_101163 = c[2]; 
return ({ const Value t239186[] = {p_101161, o_101162, add(get(p_101161, NM(542), SITE(149879)), h4_101163)}; call(at19_101150, undefined, t239186, uint32_t(3)); });
}
// function 142107
Value w17101(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value q2_101248 = c[0]; 
return Value((less(X_101244, Value((num(get(q2_101248, NM(60), SITE(149896))) - 5.0)), 1) && less(X_101244, add(get(q2_101248, NM(129), SITE(149897)), Value(5.0)), 0)));
}
// function 142107
Value w17102(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value q2_101249 = c[0]; 
return Value((less(X_101244, get(q2_101249, NM(103), SITE(149898)), 1) && less(X_101244, get(q2_101249, NM(101), SITE(149899)), 0)));
}
// lift6 142169
double f17123(Value X_101323, Value g_101306, Value to2_101309) { 
double u_101324 = 0.0;
if (!truthy(get(g_101306, NM(83), SITE(150066)))) {
for (Walk t239407(to2_101309); t239407.next();) { Value i_101325 = t239407.now();
(void)(u_101324 = ({ double t239408 = u_101324; Jmax(t239408, (1.0 - ((less(X_101323, add(get(i_101325, NM(103), SITE(150070)), Value(0.1)), 2) ? (num(get(i_101325, NM(103), SITE(150067))) - num(X_101323)) : (less(X_101323, Value((num(get(i_101325, NM(101), SITE(150069))) - 0.1)), 3) ? (num(X_101323) - num(get(i_101325, NM(101), SITE(150068)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101324);
}
// tops2 142371
Value w17155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101582 = c.fn->held_()[0]; const Value out10_101580 = c.fn->held_()[1]; const Value side8_101578 = c.fn->held_()[2]; const Value w_101581 = c.fn->held_()[3];  Value s2_101585 = c[0]; Value j_101586 = c[1]; Value D11_101587 = c[2]; 
Value key7_101588 = add(Value((num(s2_101585) * 64.0)), j_101586);
Value v_101589 = ({ const Value t239749 = M7_101582; ({ const Value t239750[] = {key7_101588}; invoke(t239749, NM(75), SITE(150364), t239750, uint32_t(1)); }); });
if (({ Value t239751 = v_101589; !equal(t239751, ({ 0.0; undefined; })); })) {
return v_101589;
}
(void)(v_101589 = Value(0.0));
Value p_101590 = ({ const Value t239752 = self; ({ const Value t239753[] = {s2_101585, out10_101580}; invoke(t239752, NM(178), SITE(150365), t239753, uint32_t(2)); }); }); Value o_101591 = ({ Value t239754 = (less(side8_101578, Value(0.0), 0) ? get(p_101590, NM(1784), SITE(150366)) : get(p_101590, NM(1785), SITE(150367))); add(t239754, element(D11_101587, j_101586)); }); Value y_101592 = ({ const Value t239755 = self; ({ const Value t239756[] = {p_101590, Value((num(side8_101578) * num(o_101591)))}; invoke(t239755, NM(1807), SITE(150368), t239756, uint32_t(2)); }); });
if (less(y_101592, Value(78.0), 1)) {
{
Value h4_101593 = ({ const Value t239757 = self; ({ const Value t239758[] = {p_101590, side8_101578, o_101591, y_101592}; invoke(t239757, NM(989), SITE(150369), t239758, uint32_t(4)); }); });
if ((less(side8_101578, Value(0.0), 1) || equal(({ const Value t239759 = self; ({ const Value t239760[] = {s2_101585, y_101592, h4_101593}; invoke(t239759, NM(1592), SITE(150370), t239760, uint32_t(3)); }); }), null))) {
(void)(v_101589 = ({ const Value t239761 = self; ({ const Value t239762[] = {s2_101585, y_101592, h4_101593, side8_101578}; invoke(t239761, NM(1109), SITE(150371), t239762, uint32_t(4)); }); }));
}
if (less(v_101589, Value(0.0), 1)) {
(void)(v_101589 = Value(({ Value t239771 = v_101589; (num(t239771) * ({ double t239770 = (1.0 - num(({ const Value t239763[] = {Value(({ Value t239768 = ({ const Value t239764 = get(self, NM(104), SITE(150372)); ({ const Value t239765[] = {Value((num(s2_101585) - 9.0)), y_101592, side8_101578}; invoke(t239764, NM(599), SITE(150373), t239765, uint32_t(3)); }); }); Jmax(num(t239768), num(({ const Value t239766 = get(self, NM(104), SITE(150374)); ({ const Value t239767[] = {add(s2_101585, Value(9.0)), y_101592, side8_101578}; invoke(t239766, NM(599), SITE(150375), t239767, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239763, uint32_t(3)); }))); (t239770 * (6.5 + (7.0 * num(({ const Value t239769[] = {get(w_101581, NM(492), SITE(150376)), Value(78.0), Value(Jround(num(s2_101585))), Value(double(i32(num(y_101592)) | i32(0.0)))}; call(G.hash_268, undefined, t239769, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t239772 = M7_101582; ({ const Value t239773[] = {key7_101588, v_101589}; invoke(t239772, NM(76), SITE(150377), t239773, uint32_t(2)); }); });
return v_101589;
}
// function 146422
Value w17528(const Call& c) { (void)c;   const Value m3_103444 = c.fn->held_()[0];  Value k_103448 = c[0]; 
return ({ Value t244055 = ({ Value t244054 = ({ Value t244053 = element(m3_103444, k_103448); add(t244053, element(m3_103444, add(Value(4.0), k_103448))); }); add(t244054, element(m3_103444, add(Value(8.0), k_103448))); }); add(t244055, element(m3_103444, add(Value(12.0), k_103448))); });
}
// throws 146644
Value w17544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103587 = c[0]; 
if ((!truthy(get(self, NM(3584), SITE(154785))) || !truthy(get(self, NM(174), SITE(154786))))) {
return undefined;
}
const Value t244396 = self; needObject(t244396); Value gl_103588 = get(t244396, NM(522), SITE(154787));
(void)({ const Value t244397 = gl_103588; ({ const Value t244398[] = {TX(759), ({ const Value t244399 = get(self, NM(3585), SITE(154788)); ({ const Value t244400[] = {Value(function(w17545, "", 2, {eye5_103587}, 2))}; invoke(t244399, NM(16), SITE(154789), t244400, uint32_t(1)); }); })}; invoke(t244397, NM(76), SITE(154790), t244398, uint32_t(2)); }); });
(void)({ const Value t244401 = gl_103588; ({ const Value t244402[] = {get(self, NM(174), SITE(154791))}; invoke(t244401, NM(1128), SITE(154792), t244402, uint32_t(1)); }); });
(void)({ const Value t244403 = gl_103588; ({ const Value t244404[] = {TX(198), get(self, NM(103), SITE(154793)), get(self, NM(3584), SITE(154794))}; invoke(t244403, NM(1015), SITE(154795), t244404, uint32_t(3)); }); });
return undefined;
}
// at19 147220
Value f17567(Value q2_103807, Value e_103801) { 
return listed({Value(({ Value t245052 = get(q2_103807, NM(7), SITE(155420)); (num(t245052) - num(element(e_103801, 0.0))); })), Value(({ Value t245053 = get(q2_103807, NM(8), SITE(155421)); (num(t245053) - num(element(e_103801, 1.0))); })), Value(({ Value t245054 = get(q2_103807, NM(493), SITE(155422)); (num(t245054) - num(element(e_103801, 2.0))); }))});
}
// trail 148084
Value w17632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104186 = c[0]; Value p_104187 = c[1]; Value v_104188 = c[2]; const Value t246074 = c[3]; needObject(t246074); Value len3_104189 = get(t246074, NM(85), SITE(156350)); Value w_104190 = get(t246074, NM(4), SITE(156351)); Value much2_104191 = get(t246074, NM(551), SITE(156352)); Value col_104192 = get(t246074, NM(178), SITE(156353)); Value time_104193 = get(t246074, NM(502), SITE(156354)); Value wind_104194 = get(t246074, NM(578), SITE(156355)); Value t246075 = get(t246074, NM(227), SITE(156356)); if (t246075.undef()) t246075 = Value(1.0); Value high4_104195 = t246075; Value t246076 = get(t246074, NM(492), SITE(156357)); if (t246076.undef()) t246076 = Value(0.0); Value seed2_104196 = t246076; 
double speed_104197 = ({ Value t246077 = element(v_104188, 0.0); Jhypot(num(t246077), num(element(v_104188, 2.0))); });
if ((less(much2_104191, Value(0.02), 0) || (speed_104197 < 5.0))) {
return undefined;
}
double N8_104198 = 11.0; double life_104199 = (0.95 + (0.35 * num(high4_104195))); double dx_104200 = (num(element(v_104188, 0.0)) / speed_104197); double dz_104201 = (num(element(v_104188, 2.0)) / speed_104197);
{ Box* i_104202 = box(Value(0.0));
for (bool t246078 = false;; t246078 = true) { if (t246078) { i_104202 = box(i_104202->v); (i_104202->v = Value((num(i_104202->v) + 1.0)));
 } if (!less(i_104202->v, Value(N8_104198), 0)) break;
{
double u_104204 = ({ double t246080 = ({ double t246079 = (num(time_104193) / life_104199); (t246079 * (0.85 + (0.3 * f17633(1.0, i_104202, seed2_104196)))); }); (t246080 + f17633(2.0, i_104202, seed2_104196)); }); double k_104205 = std::floor(u_104204); double q2_104206 = (u_104204 - k_104205); Value h22_104207 = ({ const Value t246081 = Value(function(w17634, "", 1, {}, 2)); ({ const Value t246082[] = {Value((std::sin(num(add(Value(((k_104205 * 7.13) + (num(i_104202->v) * 3.1))), seed2_104196))) * 9137.3))}; call(t246081, undefined, t246082, uint32_t(1)); }); }); double age2_104208 = (q2_104206 * life_104199); double back6_104209 = (({ double t246083 = (num(len3_104189) * 0.5); (t246083 * (truthy(Jmod(num(i_104202->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104197 * age2_104208) * (1.0 - (0.32 * std::exp(((-age2_104208) * 3.0)))))); double side8_104210 = ({ double t246085 = ({ double t246084 = ((truthy(double(i32(num(i_104202->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104190)); (t246084 * (0.32 + (0.25 * num(h22_104207)))); }); (t246085 + (((num(h22_104207) - 0.5) * age2_104208) * 2.2)); }); double up6_104211 = (0.12 + ((num(high4_104195) * (0.35 + (0.75 * num(h22_104207)))) * (1.0 - std::exp(((-age2_104208) * 3.2))))); double r4_104212 = ((0.3 + (1.5 * Jpow(age2_104208, 0.75))) * (0.65 + (0.35 * num(high4_104195))));
(void)({ const Value t246086 = self; ({ const Value t246087[] = {Value(({ double t246088 = ((num(element(p_104187, 0.0)) - (dx_104200 * back6_104209)) - (dz_104201 * side8_104210)); (t246088 + ((num(element(wind_104194, 0.0)) * age2_104208) * 0.55)); })), add(element(p_104187, 1.0), Value(Jmax(up6_104211, (r4_104212 * 0.85)))), Value(({ double t246089 = ((num(element(p_104187, 2.0)) - (dz_104201 * back6_104209)) + (dx_104200 * side8_104210)); (t246089 + ((num(element(wind_104194, 2.0)) * age2_104208) * 0.55)); })), Value(r4_104212), col_104192, Value((((num(much2_104191) * 0.3) * Jpow((1.0 - q2_104206), 1.4)) * Jmin(1.0, (q2_104206 * 9.0))))}; invoke(t246086, NM(261), SITE(156358), t246087, uint32_t(6)); }); });
}
} }
(void)({ id_104186; undefined; });
return undefined;
}
// function 148595
Value w17655(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4941;
}
// peek 148660
Value w17666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104335 = c[0]; Value a2_104336 = c[1]; 
(void)({ const Value t246430 = ({ Value t246427 = get(self, NM(3572), SITE(156623)); Value t246428 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t246429 = get(self, NM(4), SITE(156624)); f2261(t246427, t246428, t246429, ({ Obj* t246426 = object(9); copyInto(t246426, st6_104335); t246426->put(NM(1452), null); t246426->put(NM(81), Value(0.5)); t246426->put(NM(603), a2_104336); t246426->put(NM(188), Value(14.0)); t246426->put(NM(1453), Value(1.0)); t246426->put(NM(450), Value(0.0)); t246426->put(NM(256), Value(0.0)); t246426->put(NM(1455), Value(function(w17667, "stamp", 1, {self}, 2))); Value{t246426}; })); }); set(self, NM(1195), t246430, SITE(156625)); t246430; });
return get(self, NM(1195), SITE(156626));
}
// function 149570
Value w17766(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104922 = c.fn->held_()[0]; const double go4_104937 = num(c.fn->held_()[1]);  const Value t248322 = listOf(c[0]); Value q2_104950 = element(t248322, 1.0); Value lit8_104951 = element(t248322, 2.0); Value i_104952 = c[1]; 
(void)({ Value t248332 = get(q2_104950, NM(171), SITE(158351)); ({ const Value t248331 = ({ Value t248330 = ({ const Value t248323 = get(get(q2_104950, NM(171), SITE(158343)), NM(3611), SITE(158344)); !t248323.none() ? t248323 : (truthy(get(st6_104922, NM(780), SITE(158345))) ? lit8_104951 : Value(0.0)); }); add(t248330, Value(({ double t248329 = ({ double t248328 = (less(i_104952, Value(3.0), 0) ? ({ double t248326 = (num(lit8_104951) * (1.0 - num(({ const Value t248324[] = {get(q2_104950, NM(550), SITE(158346)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t248324, uint32_t(3)); })))); (t248326 * (1.0 - num(({ const Value t248325[] = {Value((-num(get(q2_104950, NM(550), SITE(158347))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t248325, uint32_t(3)); })))); }) : 0.0); (t248328 - num(({ const Value t248327 = get(get(q2_104950, NM(171), SITE(158348)), NM(3611), SITE(158349)); !t248327.none() ? t248327 : Value(0.0); }))); }); (t248329 * (truthy(get(st6_104922, NM(780), SITE(158350))) ? 1.0 : go4_104937)); }))); }); set(t248332, NM(3611), t248331, SITE(158352)); t248331; }); });
return undefined;
}
// function 150123
Value w17825(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; const Value D11_105255 = c.fn->held_()[1]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105289 = num(c.fn->held_()[3]);  const Value t249223 = listOf(c[0]); Value X_105307 = element(t249223, 0.0); Value Y_105308 = element(t249223, 1.0); Value R7_105309 = element(t249223, 2.0); 
return listed({add(cx_105288, Value(({ double t249224 = (num(X_105307) - num(get(D11_105255, NM(7), SITE(159201)))); (t249224 * num(get(q2_105252->v, NM(152), SITE(159202)))); }))), Value((cy_105289 - ({ double t249225 = (num(Y_105308) - num(get(D11_105255, NM(8), SITE(159203)))); (t249225 * num(get(q2_105252->v, NM(152), SITE(159204)))); }))), Value((num(R7_105309) * num(get(q2_105252->v, NM(152), SITE(159205)))))});
}
// clamp18 151000
Value w17878(const Call& c) { (void)c;     Value x_105727 = c[0]; Value t250042 = c[1]; if (t250042.undef()) t250042 = Value(0.0); Value a2_105728 = t250042; Value t250043 = c[2]; if (t250043.undef()) t250043 = Value(1.0); Value b_105729 = t250043; 
return (less(x_105727, a2_105728, 0) ? a2_105728 : (less(x_105727, b_105729, 1) ? b_105729 : x_105727));
}
// script 151506
Value w17935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105967 = c[0]; 
(void)({ const Value t250511 = q2_105967; set(self, NM(806), t250511, SITE(160039)); t250511; });
(void)({ const double t250512 = (-1.0); set(self, NM(152), Value(t250512), SITE(160040)); t250512; });
(void)({ const Value t250513 = self; invoke(t250513, NM(113), SITE(160041), nullptr, uint32_t(0)); });
return undefined;
}
// leaves 152307
Value w17983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106178 = c[0]; Value t_106179 = c[1]; 
if (!truthy(get(self, NM(702), SITE(160729)))) {
return undefined;
}
Value g_106180 = get(self, NM(3449), SITE(160730)); Value X_106181 = get(self, NM(321), SITE(160731)); Value c2_106182 = get(self, NM(2195), SITE(160732)); Value hot3_106183 = ({ const Value t251219 = ({ const Value t251217 = self; ({ const Value t251218[] = {t_106179}; invoke(t251217, NM(3774), SITE(160733), t251218, uint32_t(1)); }); }); truthy(t251219) ? t251219 : Value(less(get(t_106179, NM(1318), SITE(160734)), Value(0.02), 1)); }); double w_106184 = (truthy(hot3_106183) ? 1.35 : (truthy(({ const Value t251220 = c2_106182; !truthy(t251220) ? t251220 : Value(equal(get(c2_106182, NM(2163), SITE(160735)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106186 = get(self, NM(1073), SITE(160736)); bool wing4_106187 = equal(get(get(self, NM(186), SITE(160737)), NM(143), SITE(160738)), TX(280)); const Value t251223 = listOf((wing4_106187 ? ({ const Value t251221 = self; ({ const Value t251222[] = {element(get(self, NM(801), SITE(160739)), 0.0), element(get(self, NM(801), SITE(160740)), 1.0)}; invoke(t251221, NM(245), SITE(160741), t251222, uint32_t(2)); }); }) : get(self, NM(801), SITE(160742)))); Value sx_106188 = element(t251223, 0.0); Value sy_106189 = element(t251223, 1.0); Value how_106190 = (truthy(({ const Value t251229 = ({ const Value t251228 = ({ const Value t251227 = ({ const bool t251226 = equal(get(get(self, NM(186), SITE(160745)), NM(143), SITE(160746)), TX(2688)); !t251226 ? Value(t251226) : ({ const Value t251224 = G.LOOSE2_5027; ({ const Value t251225[] = {get(self, NM(495), SITE(160747))}; invoke(t251224, NM(84), SITE(160748), t251225, uint32_t(1)); }); }); }); !truthy(t251227) ? t251227 : Value(less(get(self, NM(702), SITE(160749)), Value(1.0), 1)); }); !truthy(t251228) ? t251228 : Value(!truthy(c2_106182)); }); !truthy(t251229) ? t251229 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(160743)), NM(143), SITE(160744))); Value q2_106191 = Value(array()); Value F6_106192 = listed({Value(0.0), Value(G.AN_5030), Value(0.0)}); Value loose3_106193 = ({ const Value t251236 = ({ const Value t251235 = ({ const Value t251234 = ({ const Value t251233 = ({ const Value t251232 = ({ const Value t251230 = G.LOOSE2_5027; ({ const Value t251231[] = {get(self, NM(495), SITE(160750))}; invoke(t251230, NM(84), SITE(160751), t251231, uint32_t(1)); }); }); !truthy(t251232) ? t251232 : Value(less(get(self, NM(702), SITE(160752)), Value(1.0), 1)); }); !truthy(t251233) ? t251233 : Value(!truthy(c2_106182)); }); !truthy(t251234) ? t251234 : Value(!truthy(hot3_106183)); }); !truthy(t251235) ? t251235 : Value(!equal(how_106190, TX(2688))); }); !truthy(t251236) ? t251236 : Value(!!truthy(get(self, NM(1067), SITE(160753)))); }); bool jam_106194 = (equal(how_106190, TX(137)) || (((!!truthy(c2_106182) && equal(get(c2_106182, NM(2163), SITE(160754)), Value(2.0))) && (equal(how_106190, TX(2688)) || equal(how_106190, TX(78)))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106195 = (equal(how_106190, TX(2688)) && !jam_106194);
Value a2_106196 = ({ const Value t251237 = self; ({ const Value t251238[] = {add(X_106181, sx_106188), Value((((equal(how_106190, TX(13995)) || equal(how_106190, TX(280))) || far8_106195) ? 0.0 : 1.0))}; invoke(t251237, NM(362), SITE(160755), t251238, uint32_t(2)); }); });
(void)({ const bool t251239 = false; set(get(self, NM(2039), SITE(160756)), NM(362), Value(t251239), SITE(160757)); t251239; });
double floor9_106197 = Jmax(0.1, (num(sy_106189) - 0.34));
if (equal(how_106190, TX(4197))) {
(void)({ const Value t251240 = q2_106191; ({ const Value t251241[] = {({ const Value t251242[] = {X_106181, listed({({ const Value t251243[] = {Value(0.0), sx_106188, sy_106189, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106189) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106189) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251243, uint32_t(10)); }), ({ const Value t251244[] = {Value(f17984(0.5, w_106184)), add(sx_106188, Value(0.05)), add(sy_106189, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14029), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251244, uint32_t(10)); }), ({ const Value t251245[] = {Value(f17984(1.1, w_106184)), add(sx_106188, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14027), TX(14027), Value(20.0)}; call(G.key3_5056, undefined, t251245, uint32_t(10)); }), ({ const Value t251246[] = {Value(f17984(1.7, w_106184)), add(sx_106188, Value(0.1)), Value((G.STAND2_5034 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2299), TX(2299), Value(60.0)}; call(G.key3_5056, undefined, t251246, uint32_t(10)); }), ({ const Value t251247[] = {Value(f17984(2.05, w_106184)), add(sx_106188, Value(0.04)), Value((G.STAND2_5034 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5056, undefined, t251247, uint32_t(10)); }), ({ const Value t251248[] = {Value(f17984(2.4, w_106184)), sx_106188, Value(G.STAND2_5034), Value(0.0), Value(5.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251248, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251242, uint32_t(3)); })}; invoke(t251240, NM(2), SITE(160758), t251241, uint32_t(1)); }); });
} else {
if (equal(how_106190, TX(13995))) {
{
double fl_106199 = Jmax(0.08, (num(sy_106189) - 0.22)); Value e_106200 = get(get(self, NM(186), SITE(160759)), NM(13), SITE(160760)); Value st6_106201 = add(sx_106188, Value(0.3));
(void)({ const Value t251249 = q2_106191; ({ const Value t251250[] = {({ const Value t251251[] = {X_106181, listed({({ const Value t251252[] = {Value(0.0), sx_106188, sy_106189, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106199 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106199 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251252, uint32_t(11)); }), ({ const Value t251253[] = {Value(f17984(0.8, w_106184)), add(sx_106188, Value(0.08)), add(sy_106189, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.36), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(14029), TX(14029), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251253, uint32_t(11)); }), ({ const Value t251254[] = {Value(f17984(1.5, w_106184)), add(sx_106188, Value(0.25)), Value((fl_106199 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.08), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251254, uint32_t(11)); }), ({ const Value t251255[] = {Value(f17984(2.0, w_106184)), add(sx_106188, Value(0.29)), Value((fl_106199 + G.STAND2_5034)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106199 + G.AN_5030)), Value(0.0)}), listed({Value(0.0), Value((fl_106199 + G.AN_5030)), Value(0.0)}), TX(2299), TX(2299), Value(20.0), Value(0.0)}; call(G.key3_5056, undefined, t251255, uint32_t(11)); }), ({ const Value t251256[] = {Value(f17984(2.6, w_106184)), add(sx_106188, Value(0.26)), add(e_106200, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106200) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106200) - 0.2)), Value(0.0)}), TX(14029), TX(14029), Value(88.0)}; call(G.key3_5056, undefined, t251256, uint32_t(10)); }), ({ const Value t251257[] = {Value(f17984(3.1, w_106184)), st6_106201, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5030), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5056, undefined, t251257, uint32_t(10)); }), ({ const Value t251258[] = {Value(f17984(3.7, w_106184)), st6_106201, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251258, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251251, uint32_t(3)); })}; invoke(t251249, NM(2), SITE(160761), t251250, uint32_t(1)); }); });
}
} else {
if ((equal(how_106190, TX(177)) || equal(how_106190, TX(280)))) {
{
const Value t251262 = listOf((wing4_106187 ? ({ const Value t251259 = self; ({ const Value t251260[] = {Value((num(element(d_106186, 0.0)) - 0.35)), element(d_106186, 2.0)}; invoke(t251259, NM(245), SITE(160762), t251260, uint32_t(2)); }); }) : listed({Value((num(({ Value t251261 = element(d_106186, 0.0); add(t251261, element(d_106186, 1.0)); })) / 2.0)), element(d_106186, 2.0)}))); Value wx_106202 = element(t251262, 0.0); Value wy_106203 = element(t251262, 1.0); Value f3_106204 = wy_106203; double n3_106205 = Jmax(1.0, Jround(((num(f3_106204) - 0.1) / 0.4))); Value x_106206 = wx_106202; Value k0_106207 = (equal(how_106190, TX(280)) ? listed({({ const Value t251263[] = {Value(0.0), sx_106188, add(sy_106189, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251263, uint32_t(11)); }), ({ const Value t251264[] = {Value(f17984(0.7, w_106184)), sx_106188, add(sy_106189, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(2392), TX(2392), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251264, uint32_t(11)); }), ({ const Value t251265[] = {Value(f17984(1.5, w_106184)), Value((num(sx_106188) - 0.05)), add(add(f3_106204, Value(G.STAND2_5034)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106204, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(0.19)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5056, undefined, t251265, uint32_t(11)); }), ({ const Value t251266[] = {Value(f17984(2.1, w_106184)), Value((num(sx_106188) - 0.1)), add(add(f3_106204, Value(G.STAND2_5034)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106204, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106204, Value(0.32)), Value(0.0)}), TX(2299), TX(2299), Value(60.0), Value(0.0)}; call(G.key3_5056, undefined, t251266, uint32_t(11)); }), ({ const Value t251267[] = {Value(f17984(2.7, w_106184)), Value((num(sx_106188) - 0.12)), Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.05), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(90.0), Value(1.0)}; call(G.key3_5056, undefined, t251267, uint32_t(11)); }), ({ const Value t251268[] = {Value(f17984(3.4, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(180.0), Value(1.0)}; call(G.key3_5056, undefined, t251268, uint32_t(11)); }), ({ const Value t251269[] = {Value(f17984(3.9, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(3020), TX(3020), Value(268.0), Value(1.0)}; call(G.key3_5056, undefined, t251269, uint32_t(11)); })}) : listed({({ const Value t251270[] = {Value(0.0), sx_106188, sy_106189, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106204, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251270, uint32_t(10)); }), ({ const Value t251271[] = {Value(f17984(0.8, w_106184)), add(sx_106188, Value(0.05)), sy_106189, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106204, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106204, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5056, undefined, t251271, uint32_t(10)); }), ({ const Value t251272[] = {Value(f17984(1.5, w_106184)), x_106206, add(f3_106204, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.06), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(2392), TX(3020), Value(180.0)}; call(G.key3_5056, undefined, t251272, uint32_t(10)); }), ({ const Value t251273[] = {Value(f17984(2.0, w_106184)), x_106206, Value((num(add(f3_106204, Value(G.STAND2_5034))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), listed({Value(0.0), add(f3_106204, Value(G.AN_5030)), Value(0.0)}), TX(2392), TX(2392), Value(268.0)}; call(G.key3_5056, undefined, t251273, uint32_t(10)); })}));
double tt_106208 = (equal(how_106190, TX(280)) ? 3.9 : 2.0);
{ double i_106209 = 1.0;
for (; (i_106209 <= n3_106205); (i_106209 = (i_106209 + 1.0))) {
{
double y_106210 = (num(f3_106204) * (1.0 - (i_106209 / n3_106205))); double yy_106211 = (num(f3_106204) * (1.0 - ((i_106209 - 1.0) / n3_106205))); Value dn_106212 = listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value((-8.0))}); Value st6_106213 = listed({Value(0.12), Value((yy_106211 + G.AN_5030)), Value((-8.0))}); double o_106214 = Jmod(i_106209, 2.0);
(void)(tt_106208 = (tt_106208 + 0.42));
(void)({ const Value t251275 = k0_106207; ({ const Value t251276[] = {({ const Value t251277[] = {Value(f17984(tt_106208, w_106184)), x_106206, Value(((y_106210 + G.STAND2_5034) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106214) ? dn_106212 : st6_106213), (truthy(o_106214) ? st6_106213 : dn_106212), (truthy(o_106214) ? TX(2392) : TX(278)), (truthy(o_106214) ? TX(278) : TX(2392)), Value(270.0)}; call(G.key3_5056, undefined, t251277, uint32_t(10)); })}; invoke(t251275, NM(2), SITE(160763), t251276, uint32_t(1)); }); });
(void)(tt_106208 = (tt_106208 + 0.32));
(void)({ const Value t251278 = k0_106207; ({ const Value t251279[] = {({ const Value t251280[] = {Value(f17984(tt_106208, w_106184)), x_106206, Value(((y_106210 + G.STAND2_5034) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value(0.0)}), listed({Value(0.0), Value((y_106210 + G.AN_5030)), Value(0.0)}), TX(2392), TX(2392), Value(270.0)}; call(G.key3_5056, undefined, t251280, uint32_t(10)); })}; invoke(t251278, NM(2), SITE(160764), t251279, uint32_t(1)); }); });
}
} }
(void)({ const Value t251281 = k0_106207; ({ const Value t251282[] = {({ const Value t251283[] = {Value(f17984((tt_106208 + 0.5), w_106184)), x_106206, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(270.0)}; call(G.key3_5056, undefined, t251283, uint32_t(10)); })}; invoke(t251281, NM(2), SITE(160765), t251282, uint32_t(1)); }); });
(void)({ const Value t251284 = q2_106191; ({ const Value t251285[] = {({ const Value t251286[] = {X_106181, k0_106207, Value(true)}; call(G.clip_5071, undefined, t251286, uint32_t(3)); }), ({ const Value t251287[] = {Value(180.0), Value(0.5)}; call(G.turn5_5068, undefined, t251287, uint32_t(2)); })}; invoke(t251284, NM(2), SITE(160766), t251285, uint32_t(2)); }); });
if (equal(how_106190, TX(177))) {
(void)({ const double t251288 = 1.0; set(self, NM(3748), Value(t251288), SITE(160767)); t251288; });
} else {
(void)({ const bool t251289 = true; set(self, NM(137), Value(t251289), SITE(160768)); t251289; });
}
(void)({ const double t251290 = 0.25; set(a2_106196, NM(3733), Value(t251290), SITE(160769)); t251290; });
}
} else {
if (equal(how_106190, TX(772))) {
{
Value S44_106215 = sy_106189; Value x_106216 = sx_106188; Value l_106217 = get(get(self, NM(186), SITE(160770)), NM(245), SITE(160771)); Value W9_106218 = get(get(self, NM(186), SITE(160772)), NM(214), SITE(160773));
(void)({ const Value t251291 = q2_106191; ({ const Value t251292[] = {({ const Value t251293[] = {X_106181, listed({({ const Value t251294[] = {Value(0.0), x_106216, S44_106215, l_106217, Value(((-num(l_106217)) * 0.4)), listed({Value(0.2), Value((num(S44_106215) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106215) - 0.53)), Value((-10.0))}), W9_106218, W9_106218, Value(0.0)}; call(G.key3_5056, undefined, t251294, uint32_t(10)); }), ({ const Value t251295[] = {Value(0.6), add(x_106216, Value(0.06)), S44_106215, Value((num(l_106217) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5030), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5030), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5056, undefined, t251295, uint32_t(10)); }), ({ const Value t251296[] = {Value(1.2), add(x_106216, Value(0.1)), Value(({ double t251297 = G.STAND2_5034; Jmax(t251297, num(add(S44_106215, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5030 + 0.1)), Value((-30.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251296, uint32_t(10)); }), ({ const Value t251298[] = {Value(1.75), add(x_106216, Value(0.08)), Value((G.STAND2_5034 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5056, undefined, t251298, uint32_t(10)); }), ({ const Value t251299[] = {Value(2.25), add(x_106216, Value(0.04)), Value((G.STAND2_5034 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5030), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2299), Value(0.0)}; call(G.key3_5056, undefined, t251299, uint32_t(10)); }), ({ const Value t251300[] = {Value(2.7), add(x_106216, Value(0.02)), Value(G.STAND2_5034), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), F6_106192, TX(2299), TX(2299), Value(0.0)}; call(G.key3_5056, undefined, t251300, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251293, uint32_t(3)); })}; invoke(t251291, NM(2), SITE(160774), t251292, uint32_t(1)); }); });
}
} else {
if (jam_106194) {
{
double y_106219 = ({ Value t251301 = element(d_106186, 3.0); (num(t251301) - (equal(how_106190, TX(137)) ? 0.18 : 0.3)); }); double m3_106220 = ((num(({ Value t251302 = element(d_106186, 0.0); add(t251302, element(d_106186, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t251303 = q2_106191; ({ const Value t251304[] = {({ const Value t251305[] = {TX(500), Value(0.7)}; call(G.act_5069, undefined, t251305, uint32_t(2)); }), ({ const Value t251306[] = {X_106181, listed({({ const Value t251307[] = {Value(0.0), Value(m3_106220), Value(y_106219), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106219 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106219 + 0.04)), Value(60.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251307, uint32_t(10)); }), ({ const Value t251308[] = {Value(f17984(0.6, w_106184)), Value(m3_106220), Value((y_106219 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106219 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106219 - 0.18)), Value(20.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251308, uint32_t(10)); }), ({ const Value t251309[] = {Value(f17984(1.3, w_106184)), Value(m3_106220), Value((y_106219 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106219 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106219 - 0.48))), Value(0.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5056, undefined, t251309, uint32_t(10)); }), ({ const Value t251310[] = {Value(f17984(1.75, w_106184)), Value(m3_106220), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5030), Value(0.0)}), listed({Value(0.02), Value(G.AN_5030), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5056, undefined, t251310, uint32_t(10)); }), ({ const Value t251311[] = {Value(f17984(2.4, w_106184)), Value(m3_106220), Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5056, undefined, t251311, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251306, uint32_t(3)); })}; invoke(t251303, NM(2), SITE(160775), t251304, uint32_t(2)); }); });
(void)({ const double t251312 = 0.7; set(a2_106196, NM(1069), Value(t251312), SITE(160776)); t251312; });
(void)({ const double t251313 = 0.35; set(a2_106196, NM(3733), Value(t251313), SITE(160777)); t251313; });
}
} else {
{
double f3_106221 = (far8_106195 ? (-90.0) : 90.0); double L5_106222 = (far8_106195 ? 0.0 : 1.0); Value x_106223 = add(element(d_106186, 0.0), Value(0.42)); Value fe_106224 = listed({Value(0.62), Value(floor9_106197), Value(20.0)}); Value fr_106225 = listed({Value(0.56), Value(floor9_106197), Value(20.0)});
(void)({ const Value t251314 = q2_106191; ({ const Value t251315[] = {({ const Value t251316[] = {X_106181, listed({({ const Value t251317[] = {Value(0.0), sx_106188, sy_106189, Value((-16.0)), Value(6.0), fe_106224, fr_106225, TX(13072), TX(13072), Value(0.0), Value(L5_106222)}; call(G.key3_5056, undefined, t251317, uint32_t(11)); }), ({ const Value t251318[] = {Value(f17984(0.6, w_106184)), sx_106188, sy_106189, Value((-10.0)), Value(4.0), fe_106224, fr_106225, TX(13072), TX(78), Value((f3_106221 * 0.17)), Value(L5_106222)}; call(G.key3_5056, undefined, t251318, uint32_t(11)); }), ({ const Value t251319[] = {Value(f17984(1.3, w_106184)), add(sx_106188, Value(0.04)), sy_106189, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5030 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106221 * 0.9)), Value(L5_106222)}; call(G.key3_5056, undefined, t251319, uint32_t(11)); }), ({ const Value t251320[] = {Value(f17984(1.9, w_106184)), ({ const Value t251321[] = {sx_106188, x_106223, Value(0.4)}; call(G.mix12_5016, undefined, t251321, uint32_t(3)); }), add(sy_106189, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5030), Value(0.0)}), listed({Value(0.32), Value(G.AN_5030), Value(0.0)}), TX(14026), TX(14029), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251320, uint32_t(11)); }), ({ const Value t251322[] = {Value(f17984(2.45, w_106184)), x_106223, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5030), Value(0.0)}), listed({Value(0.1), Value(G.AN_5030), Value(0.0)}), TX(14026), TX(3020), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251322, uint32_t(11)); }), ({ const Value t251323[] = {Value(f17984(3.0, w_106184)), x_106223, Value(G.STAND2_5034), Value(0.0), Value(4.0), F6_106192, F6_106192, TX(2299), TX(2299), Value(f3_106221), Value(L5_106222)}; call(G.key3_5056, undefined, t251323, uint32_t(11)); })}), Value(true)}; call(G.clip_5071, undefined, t251316, uint32_t(3)); })}; invoke(t251314, NM(2), SITE(160778), t251315, uint32_t(1)); }); });
(void)({ const double t251324 = f17984(1.25, w_106184); set(a2_106196, NM(1188), Value(t251324), SITE(160779)); t251324; });
if (!far8_106195) {
(void)({ const double t251325 = 1.0; set(self, NM(3748), Value(t251325), SITE(160780)); t251325; });
} else {
{
Value end2_106226 = (truthy(({ const Value t251326 = c2_106182; truthy(t251326) ? t251326 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106180, NM(394), SITE(160781))) - 0.55)) : add(get(g_106180, NM(166), SITE(160782)), Value(0.55)));
(void)({ const Value t251327 = q2_106191; ({ const Value t251328[] = {({ const Value t251329[] = {Value(function(w17985, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251329, uint32_t(1)); }), (truthy(hot3_106183) ? ({ const Value t251330[] = {add(X_106181, end2_106226), Value(3.2)}; call(G.run5_5067, undefined, t251330, uint32_t(2)); }) : ({ const Value t251331[] = {add(X_106181, end2_106226)}; call(G.walk3_5065, undefined, t251331, uint32_t(1)); })), ({ const Value t251332[] = {Value(function(w17986, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251332, uint32_t(1)); })}; invoke(t251327, NM(2), SITE(160783), t251328, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106193)) {
{
(void)({ const bool t251333 = true; set(self, NM(1530), Value(t251333), SITE(160784)); t251333; });
(void)({ const Value t251334 = q2_106191; ({ const Value t251335[] = {({ const Value t251336[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251336, uint32_t(2)); }), ({ const Value t251337[] = {TX(625), Value(1.3)}; call(G.act_5069, undefined, t251337, uint32_t(2)); }), ({ const Value t251338[] = {(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14034) : TX(1442)), Value(1.5)}; call(G.act_5069, undefined, t251338, uint32_t(2)); })}; invoke(t251334, NM(2), SITE(160785), t251335, uint32_t(3)); }); });
}
}
(void)({ const Value t251339 = a2_106196; ({ const Value t251340[] = {({ Arr* t251341 = array(2); spread(t251341, q2_106191); spread(t251341, ({ const Value t251342 = self; ({ const Value t251343[] = {why_106178, t_106179, hot3_106183}; invoke(t251342, NM(1441), SITE(160786), t251343, uint32_t(3)); }); })); Value{t251341}; })}; invoke(t251339, NM(3776), SITE(160787), t251340, uint32_t(1)); }); });
if (truthy(hot3_106183)) {
(void)({ const Value t251344 = self; ({ const Value t251345[] = {X_106181}; invoke(t251344, NM(3777), SITE(160788), t251345, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t251347 = ({ const Value t251346 = c2_106182; !truthy(t251346) ? t251346 : Value(equal(get(c2_106182, NM(2163), SITE(160789)), Value(2.0))); }); !truthy(t251347) ? t251347 : Value(less(get(self, NM(702), SITE(160790)), Value(1.0), 1)); }))) {
(void)({ const Value t251348 = self; ({ const Value t251349[] = {X_106181, Value(true)}; invoke(t251348, NM(3777), SITE(160791), t251349, uint32_t(2)); }); });
}
}
return undefined;
}
// step 152461
Value w18002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106289 = c[0]; Value dt_106290 = c[1]; Value t251632 = c[2]; if (t251632.undef()) t251632 = ({ const Value t251633 = get(t_106289, NM(1911), SITE(160924)); truthy(t251633) ? t251633 : Value(0.0); }); Value nose2_106291 = t251632; 
(void)({ const Value t251634 = t_106289; set(self, NM(219), t251634, SITE(160925)); t251634; });
if (!truthy(get(self, NM(3449), SITE(160926)))) {
return undefined;
}
(void)(dt_106290 = Value(Jmin(num(dt_106290), 0.05)));
if (!less(dt_106290, Value(0.0), 1)) {
return undefined;
}
Value g_106292 = get(self, NM(3449), SITE(160927)); Value ps_106293 = get(self, NM(2039), SITE(160928)); double v_106294 = (num(({ const Value t251635 = get(t_106289, NM(1991), SITE(160929)); truthy(t251635) ? t251635 : Value(0.0); })) / 3.6);
if (truthy(get(g_106292, NM(244), SITE(160930)))) {
(void)({ const Value t251636 = self; const Value t251638 = get(t251636, NM(381), SITE(160931)); const Value t251639 = add(t251638, Value(({ double t251642 = ({ Value t251641 = ({ const Value t251640[] = {Value(((v_106294 - 14.0) / 12.0))}; call(G.ease10_5017, undefined, t251640, uint32_t(1)); }); (num(t251641) - num(get(self, NM(381), SITE(160932)))); }); (t251642 * Jmin(1.0, (num(dt_106290) * 3.0))); }))); set(t251636, NM(381), t251639, SITE(160933)); t251639; });
}
double w_106295 = (num(({ const Value t251643 = get(t_106289, NM(2774), SITE(160934)); truthy(t251643) ? t251643 : Value(0.0); })) / 3.6); Value ph_106296 = ({ const Value t251644 = get(t_106289, NM(1912), SITE(160935)); truthy(t251644) ? t251644 : Value(0.0); });
(void)({ const double t251645 = v_106294; set(self, NM(296), Value(t251645), SITE(160936)); t251645; });
if ((!equal(get(self, NM(3739), SITE(160937)), null) && (less(nose2_106291, Value((num(get(self, NM(3739), SITE(160938))) - 4.0)), 0) || (less(ph_106296, get(self, NM(3740), SITE(160939)), 0) && less(ph_106296, Value(2.0), 0))))) {
{
(void)({ const Value t251646 = nose2_106291; set(self, NM(166), t251646, SITE(160940)); t251646; });
(void)({ const Value t251647 = self; invoke(t251647, NM(1757), SITE(160941), nullptr, uint32_t(0)); });
}
}
bool hurt_106297 = (((less(get(t_106289, NM(2000), SITE(160942)), Value(0.0), 2) || less(get(t_106289, NM(2007), SITE(160943)), Value(0.0), 2)) || less(get(t_106289, NM(2245), SITE(160944)), Value(0.0), 1)) || less(get(t_106289, NM(2585), SITE(160945)), Value(0.0), 2));
if (truthy(({ const Value t251650 = ({ const Value t251649 = ({ const Value t251648 = get(self, NM(3789), SITE(160946)); !truthy(t251648) ? t251648 : Value(!hurt_106297); }); !truthy(t251649) ? t251649 : Value((v_106294 < 1.0)); }); !truthy(t251650) ? t251650 : Value(!truthy(get(self, NM(2195), SITE(160947)))); }))) {
{
(void)({ const Value t251651 = nose2_106291; set(self, NM(166), t251651, SITE(160948)); t251651; });
(void)({ const Value t251652 = self; invoke(t251652, NM(1757), SITE(160949), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t251653 = hurt_106297; set(self, NM(3789), Value(t251653), SITE(160950)); t251653; });
if (truthy(({ const Value t251655 = ({ const Value t251654 = get(self, NM(2245), SITE(160951)); !truthy(t251654) ? t251654 : Value(!less(get(t_106289, NM(2245), SITE(160952)), Value(0.0), 1)); }); !truthy(t251655) ? t251655 : Value(less(get(get(self, NM(2245), SITE(160953)), NM(174), SITE(160954)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251656 = null; set(self, NM(2245), t251656, SITE(160955)); t251656; });
(void)({ const Value t251657 = get(self, NM(1195), SITE(160956)); ({ const Value t251658[] = {Value(0.0)}; invoke(t251657, NM(204), SITE(160957), t251658, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251660 = ({ const Value t251659 = get(self, NM(476), SITE(160958)); !truthy(t251659) ? t251659 : Value(less(get(t_106289, NM(2007), SITE(160959)), Value(0.0), 1)); }); !truthy(t251660) ? t251660 : Value(less(get(get(self, NM(476), SITE(160960)), NM(174), SITE(160961)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251661 = null; set(self, NM(476), t251661, SITE(160962)); t251661; });
(void)({ const Value t251662 = get(self, NM(1195), SITE(160963)); ({ const Value t251663[] = {Value(0.0)}; invoke(t251662, NM(204), SITE(160964), t251663, uint32_t(1)); }); });
}
}
(void)({ const Value t251664 = nose2_106291; set(self, NM(3739), t251664, SITE(160965)); t251664; });
(void)({ const Value t251665 = ph_106296; set(self, NM(3740), t251665, SITE(160966)); t251665; });
(void)({ const Value t251666 = nose2_106291; set(self, NM(166), t251666, SITE(160967)); t251666; });
(void)({ const Value t251667 = self; const Value t251669 = get(t251667, NM(502), SITE(160968)); const Value t251670 = add(t251669, dt_106290); set(t251667, NM(502), t251670, SITE(160969)); t251670; });
Value R6_106298 = ({ const Value t251671 = get(self, NM(3768), SITE(160970)); truthy(t251671) ? t251671 : Value(0.0); });
(void)({ const Value t251672 = ps_106293; const Value t251674 = get(t251672, NM(374), SITE(160971)); const Value t251675 = add(t251674, Value(({ double t251677 = ({ Value t251676 = (equal(get(self, NM(2008), SITE(160972)), Value(1.0)) ? Value(v_106294) : add(Value(w_106295), R6_106298)); (num(t251676) * num(dt_106290)); }); (t251677 / num(get(g_106292, NM(61), SITE(160973)))); }))); set(t251672, NM(374), t251675, SITE(160974)); t251675; });
(void)({ const Value t251678 = ps_106293; const Value t251680 = get(t251678, NM(735), SITE(160975)); const Value t251681 = add(t251680, Value(({ double t251683 = ({ Value t251682 = (truthy(get(self, NM(2008), SITE(160976))) ? add(Value(w_106295), R6_106298) : Value(v_106294)); (num(t251682) * num(dt_106290)); }); (t251683 / num(get(g_106292, NM(3453), SITE(160977)))); }))); set(t251678, NM(735), t251681, SITE(160978)); t251681; });
if ((equal(get(self, NM(83), SITE(160979)), TX(558)) && !truthy(get(self, NM(2195), SITE(160980))))) {
(void)({ const Value t251684 = ps_106293; const Value t251686 = get(t251684, NM(411), SITE(160981)); const Value t251687 = add(t251686, Value(({ double t251690 = (({ double t251689 = (num(({ const Value t251688 = get(t_106289, NM(0), SITE(160982)); truthy(t251688) ? t251688 : Value(0.0); })) * 0.45); (t251689 * G.TAU63_5010); }) / 60.0); (t251690 * num(dt_106290)); }))); set(t251684, NM(411), t251687, SITE(160983)); t251687; });
}
if (!truthy(get(self, NM(702), SITE(160984)))) {
{
Value c2_106299 = get(self, NM(1456), SITE(160985));
(void)({ const double t251691 = 1.0; set(c2_106299, NM(1453), Value(t251691), SITE(160986)); t251691; });
(void)({ const Value t251692 = nose2_106291; set(c2_106299, NM(3736), t251692, SITE(160987)); t251692; });
(void)({ const double t251693 = 0.36; set(c2_106299, NM(81), Value(t251693), SITE(160988)); t251693; });
(void)({ const double t251694 = 0.0; set(c2_106299, NM(226), Value(t251694), SITE(160989)); t251694; });
return undefined;
}
}
(void)({ const double t251696 = ({ double t251695 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(502), SITE(160990))) * 0.31)))); (t251695 + (0.2 * std::sin((num(get(self, NM(502), SITE(160991))) * 0.83)))); }); set(self, NM(578), Value(t251696), SITE(160992)); t251696; });
if (truthy(get(self, NM(2195), SITE(160993)))) {
(void)({ const Value t251697 = self; ({ const Value t251698[] = {dt_106290, t_106289}; invoke(t251697, NM(3790), SITE(160994), t251698, uint32_t(2)); }); });
} else {
(void)({ const double t251699 = 0.0; set(self, NM(557), Value(t251699), SITE(160995)); t251699; });
}
if (less(get(self, NM(702), SITE(160996)), Value(1.0), 1)) {
(void)({ const Value t251700 = get(self, NM(2529), SITE(160997)); ({ const Value t251701[] = {t_106289, dt_106290, add(Value(std::fabs(v_106294)), ({ const Value t251702 = get(self, NM(3791), SITE(160998)); truthy(t251702) ? t251702 : Value(0.0); }))}; invoke(t251700, NM(681), SITE(160999), t251701, uint32_t(3)); }); });
}
(void)({ const Value t251703 = self; ({ const Value t251704[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251703, NM(6), SITE(161000), t251704, uint32_t(4)); }); });
(void)({ const Value t251705 = self; ({ const Value t251706[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251705, NM(1844), SITE(161001), t251706, uint32_t(4)); }); });
(void)({ const Value t251707 = self; ({ const Value t251708[] = {t_106289, dt_106290, Value(v_106294), Value(w_106295)}; invoke(t251707, NM(3792), SITE(161002), t251708, uint32_t(4)); }); });
(void)({ const Value t251709 = self; ({ const Value t251710[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251709, NM(3218), SITE(161003), t251710, uint32_t(3)); }); });
(void)({ const Value t251711 = self; ({ const Value t251712[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251711, NM(730), SITE(161004), t251712, uint32_t(3)); }); });
(void)({ const Value t251713 = self; ({ const Value t251714[] = {dt_106290}; invoke(t251713, NM(2729), SITE(161005), t251714, uint32_t(1)); }); });
(void)({ const Value t251715 = self; ({ const Value t251716[] = {t_106289, dt_106290, Value(v_106294)}; invoke(t251715, NM(1106), SITE(161006), t251716, uint32_t(3)); }); });
(void)({ const Value t251717 = self; const Value t251719 = get(t251717, NM(3749), SITE(161007)); const Value t251720 = add(t251719, Value(({ double t251722 = ({ Value t251721 = get(self, NM(3748), SITE(161008)); (num(t251721) - num(get(self, NM(3749), SITE(161009)))); }); (t251722 * Jmin(1.0, (num(dt_106290) * 5.0))); }))); set(t251717, NM(3749), t251720, SITE(161010)); t251720; });
if (truthy(({ const Value t251723 = get(self, NM(1530), SITE(161011)); !truthy(t251723) ? t251723 : Value(less(get(self, NM(3749), SITE(161012)), Value(0.985), 1)); }))) {
{
Value was_106300 = get(self, NM(1151), SITE(161013));
(void)({ const Value t251724 = self; const Value t251726 = get(t251724, NM(1151), SITE(161014)); const Value t251727 = add(t251726, dt_106290); set(t251724, NM(1151), t251727, SITE(161015)); t251727; });
if ((less(was_106300, Value(0.5), 0) && less(get(self, NM(1151), SITE(161016)), Value(0.5), 3))) {
{
{ double n3_106301 = 0.0;
for (; (n3_106301 < 7.0); (n3_106301 = (n3_106301 + 1.0))) {
(void)({ const Value t251729 = self; ({ const Value t251730[] = {Value(5.0), Value(({ Value t251732 = ({ Value t251731 = get(self, NM(321), SITE(161017)); add(t251731, get(get(self, NM(1067), SITE(161018)), NM(1989), SITE(161019))); }); (num(t251732) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t251729, NM(1018), SITE(161020), t251730, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t251733 = self; const Value t251735 = get(t251733, NM(164), SITE(161021)); const Value t251736 = add(t251735, Value(({ double t251738 = ({ Value t251737 = get(self, NM(3747), SITE(161022)); (num(t251737) - num(get(self, NM(164), SITE(161023)))); }); (t251738 * Jmin(1.0, (num(dt_106290) * 4.0))); }))); set(t251733, NM(164), t251736, SITE(161024)); t251736; });
(void)({ const double t251739 = 0.0; set(self, NM(1800), Value(t251739), SITE(161025)); t251739; });
{ Value i_106302 = lengthOf(get(self, NM(200), SITE(161026)), SITE(161027));
for (; truthy(({ const double t251741 = num(i_106302); i_106302 = Value((t251741 - 1.0)); t251741; })); ) {
{
Value a2_106303 = ({ Value t251742 = get(self, NM(200), SITE(161028)); element(t251742, i_106302); }); Value u_106304 = get(a2_106303, NM(174), SITE(161029));
(void)({ const Value t251743 = a2_106303; const Value t251745 = get(t251743, NM(1236), SITE(161030)); const Value t251746 = add(t251745, dt_106290); set(t251743, NM(1236), t251746, SITE(161031)); t251746; });
(void)({ const Value t251747 = a2_106303; ({ const Value t251748[] = {dt_106290}; invoke(t251747, NM(681), SITE(161032), t251748, uint32_t(1)); }); });
Value n3_106305 = ({ const Value t251749 = get(a2_106303, NM(124), SITE(161033)); !truthy(t251749) ? t251749 : get(get(a2_106303, NM(124), SITE(161034)), NM(126), SITE(161035)); });
if (equal(n3_106305, TX(1213))) {
(void)({ const Value t251750 = self; ({ const Value t251751[] = {a2_106303, dt_106290}; invoke(t251750, NM(3793), SITE(161036), t251751, uint32_t(2)); }); });
}
if (((equal(n3_106305, TX(1212)) && less(u_106304, Value(0.5), 2)) && less(get(a2_106303, NM(174), SITE(161037)), Value(0.5), 1))) {
{
(void)({ const Value t251752 = ps_106293; const Value t251754 = get(t251752, NM(3763), SITE(161038)); const Value t251755 = add(t251754, Value(0.22)); set(t251752, NM(3763), t251755, SITE(161039)); t251755; });
(void)({ const Value t251756 = ps_106293; const Value t251758 = get(t251756, NM(3762), SITE(161040)); const double t251759 = (num(t251758) - 0.15); set(t251756, NM(3762), Value(t251759), SITE(161041)); t251759; });
(void)({ const Value t251760 = self; ({ const Value t251761[] = {a2_106303}; invoke(t251760, NM(2491), SITE(161042), t251761, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106303, NM(1072), SITE(161043)))) {
(void)({ const Value t251762 = get(self, NM(200), SITE(161044)); ({ const Value t251763[] = {i_106302, Value(1.0)}; invoke(t251762, NM(526), SITE(161045), t251763, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106296, Value(4.0), 3) || (((less(ph_106296, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161046)))) && (v_106294 < 0.3)) && (((less(get(t_106289, NM(2000), SITE(161047)), Value(0.0), 2) || less(get(t_106289, NM(2007), SITE(161048)), Value(0.0), 2)) || less(get(t_106289, NM(2585), SITE(161049)), Value(0.0), 2)) || ((less(get(t_106289, NM(2245), SITE(161050)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161051)))) && !less(({ const Value t251765 = ({ const Value t251764 = get(t_106289, NM(803), SITE(161052)); !t251764.none() ? t251764 : get(t_106289, NM(2862), SITE(161053)); }); !t251765.none() ? t251765 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2195), SITE(161054)))) && !truthy(get(self, NM(2236), SITE(161055)))) && !truthy(get(self, NM(1567), SITE(161056)))) && less(({ const Value t251766 = self; const Value t251768 = get(t251766, NM(3746), SITE(161057)); const Value t251769 = add(t251768, dt_106290); set(t251766, NM(3746), t251769, SITE(161058)); t251769; }), Value(0.7), 1))) {
{
(void)({ const bool t251770 = true; set(self, NM(2236), Value(t251770), SITE(161059)); t251770; });
(void)({ const Value t251771 = self; ({ const Value t251772[] = {t_106289}; invoke(t251771, NM(723), SITE(161060), t251772, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251777 = get(self, NM(404), SITE(161061)); !truthy(t251777) ? t251777 : Value(less(({ const Value t251773 = get(self, NM(404), SITE(161062)); const Value t251775 = get(t251773, NM(174), SITE(161063)); const Value t251776 = add(t251775, dt_106290); set(t251773, NM(174), t251776, SITE(161064)); t251776; }), Value(4.2), 1)); }))) {
(void)({ const Value t251778 = null; set(self, NM(404), t251778, SITE(161065)); t251778; });
}
if (truthy(({ const Value t251787 = ({ const Value t251784 = ({ const Value t251783 = ({ const Value t251782 = ({ const Value t251781 = ({ const Value t251780 = ({ const Value t251779 = get(self, NM(1778), SITE(161066)); !truthy(t251779) ? t251779 : Value(!truthy(get(self, NM(2195), SITE(161067)))); }); !truthy(t251780) ? t251780 : Value(!truthy(get(self, NM(101), SITE(161068)))); }); !truthy(t251781) ? t251781 : Value(less(get(t_106289, NM(2245), SITE(161069)), Value(0.0), 1)); }); !truthy(t251782) ? t251782 : Value(less(get(t_106289, NM(2000), SITE(161070)), Value(0.0), 1)); }); !truthy(t251783) ? t251783 : Value(less(get(t_106289, NM(2007), SITE(161071)), Value(0.0), 1)); }); !truthy(t251784) ? t251784 : Value(less(get(t_106289, NM(2585), SITE(161072)), Value(0.0), 1)); }); !truthy(t251787) ? t251787 : Value(less(({ const Value t251786 = ({ const Value t251785 = get(t_106289, NM(803), SITE(161073)); !t251785.none() ? t251785 : get(t_106289, NM(2862), SITE(161074)); }); !t251786.none() ? t251786 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t251788 = 0.0; set(get(self, NM(200), SITE(161075)), NM(82), Value(t251788), SITE(161076)); t251788; });
(void)({ const Value t251789 = null; set(self, NM(1778), t251789, SITE(161077)); t251789; });
(void)({ const bool t251790 = true; set(ps_106293, NM(362), Value(t251790), SITE(161078)); t251790; });
(void)({ const double t251792 = ({ const double t251791 = 0.0; set(self, NM(3749), Value(t251791), SITE(161079)); t251791; }); set(self, NM(3748), Value(t251792), SITE(161080)); t251792; });
(void)({ const bool t251793 = false; set(self, NM(2236), Value(t251793), SITE(161081)); t251793; });
(void)({ const double t251794 = 0.0; set(self, NM(3746), Value(t251794), SITE(161082)); t251794; });
}
}
if (truthy(({ const Value t251800 = ({ const Value t251796 = ({ const bool t251795 = less(get(self, NM(702), SITE(161083)), Value(1.0), 1); !t251795 ? Value(t251795) : get(self, NM(1778), SITE(161084)); }); !truthy(t251796) ? t251796 : Value(!truthy(get(self, NM(1082), SITE(161085)))); }); !truthy(t251800) ? t251800 : ({ const Value t251799 = get(self, NM(2255), SITE(161086)); truthy(t251799) ? t251799 : ({ const Value t251797 = self; ({ const Value t251798[] = {t_106289}; invoke(t251797, NM(1876), SITE(161087), t251798, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251801 = self; ({ const Value t251802[] = {dt_106290}; invoke(t251801, NM(3794), SITE(161088), t251802, uint32_t(1)); }); });
}
(void)({ const Value t251803 = self; ({ const Value t251804[] = {t_106289, dt_106290}; invoke(t251803, NM(918), SITE(161089), t251804, uint32_t(2)); }); });
return undefined;
}
// Y 153623
double f18059(Value q2_106849, Value y_106842, Value k_106841) { 
return (num(y_106842) - (num(q2_106849) * num(k_106841)));
}
// rand 153795
Value w18070(const Call& c) { (void)c;     Value n3_106934 = c[0]; 
double s2_106935 = (std::sin(((num(n3_106934) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_106935 - std::floor(s2_106935)));
}
// hex12 153799
Value w18071(const Call& c) { (void)c;     Value s2_106936 = c[0]; 
Value q2_106937 = ({ const Value t253674 = regex(TX(13934), "i"); ({ const Value t253675[] = {({ const Value t253676 = s2_106936; truthy(t253676) ? t253676 : TX(2); })}; invoke(t253674, NM(553), SITE(162787), t253675, uint32_t(1)); }); });
return (truthy(q2_106937) ? ({ const Value t253677 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t253678[] = {Value(function(w18072, "", 1, {q2_106937}, 2))}; invoke(t253677, NM(16), SITE(162788), t253678, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 155083
Value w18185(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107665 = c.fn->held_()[0]; const Value x_107623 = c.fn->held_()[1]; const Value plain12_107709 = c.fn->held_()[2]; const Value X_107661 = c.fn->held_()[3]; const Value w_107624 = c.fn->held_()[4]; const Value end2_107628 = c.fn->held_()[5]; const double k_107659 = num(c.fn->held_()[6]); const double m0_107708 = num(c.fn->held_()[7]); const double eye5_107660 = num(c.fn->held_()[8]); const double thin4_107706 = num(c.fn->held_()[9]); const Value smear_107705 = c.fn->held_()[10]; const Value FIN_107627 = c.fn->held_()[11];  Value y_107714 = c[0]; Value l_107715 = c[1]; 
(void)({ const Value t256107 = (truthy(ve_107665) ? ({ const Value t256106[] = {get(get(ve_107665, NM(1195), SITE(165210)), NM(36), SITE(165211)), Value((truthy(l_107715) ? 0.45 : 0.7))}; call(G.css2_2554, undefined, t256106, uint32_t(2)); }) : (truthy(l_107715) ? TX(792) : TX(2925))); set(x_107623, NM(27), t256107, SITE(165212)); t256107; });
if (!truthy(plain12_107709)) {
(void)({ const Value t256108 = x_107623; ({ const Value t256109[] = {Value(Jmax(0.0, f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659))), y_107714, Value(({ double t256110 = Jmin(num(w_107624), f18183(end2_107628, eye5_107660, k_107659)); (t256110 - Jmax(0.0, f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659))); })), Value(1.0)}; invoke(t256108, NM(46), SITE(165213), t256109, uint32_t(4)); }); });
}
if ((((f18183(Value((-7.0)), eye5_107660, k_107659) > 0.0) && !truthy(({ const Value t256117 = ({ Value t256112; t256112 = get(({ const Value t256113 = ve_107665; if (t256113.none()) goto L256111; get(t256113, NM(640), SITE(165214)); }), NM(2019), SITE(165215)); L256111: t256112; }); truthy(t256117) ? t256117 : Value(equal(({ Value t256115; t256115 = get(({ const Value t256116 = ve_107665; if (t256116.none()) goto L256114; get(t256116, NM(640), SITE(165216)); }), NM(2020), SITE(165217)); L256114: t256115; }), Value(0.0))); }))) && !less(({ Value t256119; t256119 = ({ const Value t256121 = ({ const Value t256120 = ve_107665; if (t256120.none()) goto L256118; get(t256120, NM(501), SITE(165218)); }); if (t256121.none()) goto L256118; get(t256121, NM(1385), SITE(165219)); }); L256118: t256119; }), Value(0.15), 1))) {
{
(void)({ const Value t256122 = TX(14098); set(x_107623, NM(27), t256122, SITE(165220)); t256122; });
(void)({ const Value t256123 = x_107623; ({ const Value t256124[] = {Value(f18183(Value((-13.0)), eye5_107660, k_107659)), add(y_107714, Value(1.0)), Value((6.0 * k_107659)), Value(3.0)}; invoke(t256123, NM(46), SITE(165221), t256124, uint32_t(4)); }); });
{ double q2_107716 = 0.0;
for (; (q2_107716 < 4.0); (q2_107716 = (q2_107716 + 1.0))) {
{
(void)({ const Value t256126 = TX(14099); set(x_107623, NM(27), t256126, SITE(165222)); t256126; });
(void)({ const Value t256127 = x_107623; ({ const Value t256128[] = {Value(f18183(Value(((-12.6) + (q2_107716 * 1.5))), eye5_107660, k_107659)), add(y_107714, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_107716) & i32(1.0)))) * k_107659)), Value(1.0)}; invoke(t256127, NM(46), SITE(165223), t256128, uint32_t(4)); }); });
}
} }
}
}
{ double m3_107717 = m0_107708;
for (; ({ double t256130 = m3_107717; (t256130 < ((eye5_107660 + (num(w_107624) / k_107659)) + 5.0)); }); (void)(m3_107717 = (m3_107717 + 5.0))) {
if ((({ double t256131 = m3_107717; (t256131 >= (-G.BACK6_5115)); }) && less(Value(m3_107717), end2_107628, 2))) {
{
bool big4_107718 = (Jmod(m3_107717, 20.0) == 0.0);
(void)({ const Value t256133 = (truthy(ve_107665) ? ({ const Value t256132[] = {get(get(ve_107665, NM(1195), SITE(165224)), NM(36), SITE(165225)), Value((big4_107718 ? 0.9 : 0.4))}; call(G.css2_2554, undefined, t256132, uint32_t(2)); }) : (big4_107718 ? TX(2773) : TX(792))); set(x_107623, NM(27), t256133, SITE(165226)); t256133; });
(void)({ const double t256134 = thin4_107706; set(x_107623, NM(30), Value(t256134), SITE(165227)); t256134; });
if (!truthy(plain12_107709)) {
(void)({ const Value t256135 = x_107623; ({ const Value t256136[] = {Value(({ double t256137 = f18183(Value(m3_107717), eye5_107660, k_107659); (t256137 - (num(smear_107705) / 2.0)); })), add(y_107714, Value(1.0)), add(Value(1.0), smear_107705), Value((big4_107718 ? 7.0 : 4.0))}; invoke(t256135, NM(46), SITE(165228), t256136, uint32_t(4)); }); });
}
(void)({ const double t256138 = 1.0; set(x_107623, NM(30), Value(t256138), SITE(165229)); t256138; });
if (truthy(({ const bool t256140 = (((big4_107718 && (Jmod(m3_107717, 100.0) == 0.0)) && (m3_107717 > 0.0)) && ({ double t256139 = m3_107717; (t256139 < (num(FIN_107627) - 4.0)); })); !t256140 ? Value(t256140) : l_107715; }))) {
{
(void)({ const Value t256142 = ({ const Value t256141[] = {Value(11.0)}; call(G.F_31, undefined, t256141, uint32_t(1)); }); set(x_107623, NM(26), t256142, SITE(165230)); t256142; });
if (truthy(ve_107665)) {
(void)({ const Value t256143 = ve_107665; ({ const Value t256144[] = {x_107623, add(Value(m3_107717), TX(1964)), Value((f18183(Value(m3_107717), eye5_107660, k_107659) + 4.0)), Value((num(y_107714) - 4.0)), get(G.C_30, NM(211), SITE(165231))}; invoke(t256143, NM(39), SITE(165232), t256144, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256145 = get(G.C_30, NM(215), SITE(165233)); set(x_107623, NM(27), t256145, SITE(165234)); t256145; });
(void)({ const Value t256146 = x_107623; ({ const Value t256147[] = {add(Value(m3_107717), TX(1964)), Value((f18183(Value(m3_107717), eye5_107660, k_107659) + 4.0)), Value((num(y_107714) - 4.0))}; invoke(t256146, NM(33), SITE(165235), t256147, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 155687
Value w18238(const Call& c) { Globals& G = *now_; (void)c;     Value p_107928 = c[0]; 
return Value(({ Value t256585 = get(p_107928, NM(80), SITE(165647)); equal(t256585, get(G.D8_5145, NM(219), SITE(165648))); }));
}
// chip2 155832
Value w18255(const Call& c) { (void)c;     Value p_107954 = c[0]; 
return glue({TX(14137), (truthy(get(p_107954, NM(13), SITE(165743))) ? glue({TX(14138), get(p_107954, NM(13), SITE(165740)), TX(14139), get(p_107954, NM(186), SITE(165741)), TX(14140)}) : get(p_107954, NM(186), SITE(165742))), TX(14141)});
}
// mark2 156464
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108171 = c[0]; Value b_108172 = c[1]; 
(void)({ const Value t257336 = b_108172; set(a2_108171, NM(2040), t257336, SITE(166401)); t257336; });
(void)({ const Value t257337 = a2_108171; set(b_108172, NM(2040), t257337, SITE(166402)); t257337; });
(void)({ const Value t257339 = ({ const Value t257338 = G.T4_5198; set(b_108172, NM(2041), t257338, SITE(166403)); t257338; }); set(a2_108171, NM(2041), t257339, SITE(166404)); t257339; });
return undefined;
}
// unready 156716
Value w18344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257389 = true; set(self, NM(3898), Value(t257389), SITE(166451)); t257389; });
(void)({ Value t257391 = get(self, NM(1850), SITE(166452)); ({ const bool t257390 = false; put(t257391, get(self, NM(1283), SITE(166453)), Value(t257390)); t257390; }); });
(void)({ const Value t257392 = self; invoke(t257392, NM(1122), SITE(166454), nullptr, uint32_t(0)); });
return undefined;
}
// reach 157740
Value w18420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108629 = c[0]; Value l_108630 = c[1]; Value y_108631 = c[2]; Value x_108632 = c[3]; Value t0_108633 = c[4]; Value d0_108634 = c[5]; Value u_108635 = c[6]; Value T6_108636 = c[7]; Value N8_108637 = c[8]; Value deeper_108638 = c[9]; 
Value tb_108639 = Value(1000000000.0); Value slow5_108640 = Value(0.0); Value free4_108641 = add(d0_108634, Value((num(u_108635) * (num(T6_108636) - num(t0_108633)))));
{ double i_108643 = 0.0;
for (; ({ double t258692 = i_108643; less(Value(t258692), get(H7_108629, NM(126), SITE(167675)), 0); }); (i_108643 = (i_108643 + 1.0))) {
{
Value b_108644 = ({ Value t258693 = get(H7_108629, NM(292), SITE(167676)); element(t258693, i_108643); });
if (equal(b_108644, self)) {
continue;
}
double ds_108645 = ({ Value t258694 = get(b_108644, NM(103), SITE(167677)); (num(t258694) - num(get(self, NM(103), SITE(167678)))); }); double L5_108646 = ((num(({ Value t258695 = get(b_108644, NM(85), SITE(167679)); add(t258695, get(self, NM(85), SITE(167680))); })) / 2.0) + 1.0);
if (((ds_108645 > 700.0) || (ds_108645 < (-40.0)))) {
continue;
}
Value by3_108647 = (truthy(({ const Value t258698 = get(b_108644, NM(3911), SITE(167684)); !truthy(t258698) ? t258698 : Value(!truthy(({ const Value t258697 = get(b_108644, NM(1062), SITE(167685)); truthy(t258697) ? t258697 : get(b_108644, NM(1606), SITE(167686)); }))); })) ? get(b_108644, NM(792), SITE(167681)) : ({ const Value t258696 = get(b_108644, NM(428), SITE(167682)); !t258696.none() ? t258696 : get(b_108644, NM(8), SITE(167683)); }));
if (({ double t258700 = std::fabs((num(by3_108647) - num(y_108631))); (t258700 > ((num(({ Value t258699 = get(b_108644, NM(4), SITE(167687)); add(t258699, get(self, NM(4), SITE(167688))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108648 = ({ const Value t258701[] = {b_108644, u_108635}; call(G.paceOf_5273, undefined, t258701, uint32_t(2)); }); double g_108649 = (((ds_108645 - L5_108646) + (num(w_108648) * num(t0_108633))) - num(d0_108634));
if (((g_108649 < (((-2.0) * L5_108646) + 2.0)) || (((g_108649 < 0.0) && !truthy(t0_108633)) && (ds_108645 < (L5_108646 * 0.5))))) {
continue;
}
if (less(w_108648, u_108635, 3)) {
{
if ((!truthy(get(b_108644, NM(3911), SITE(167689))) || (g_108649 > 0.0))) {
continue;
}
}
}
Value tc_108650 = add(t0_108633, Value((Jmax(0.0, g_108649) / Jmax(0.1, (num(u_108635) - num(w_108648))))));
if (less(tc_108650, tb_108639, 0)) {
{
(void)(tb_108639 = tc_108650);
(void)(slow5_108640 = w_108648);
}
}
}
} }
if (equal(deeper_108638, Value(2.0))) {
(void)({ const Value t258702 = tb_108639; set(self, NM(1142), t258702, SITE(167690)); t258702; });
}
if (less(tb_108639, T6_108636, 3)) {
return free4_108641;
}
if (((equal(deeper_108638, Value(2.0)) && equal(l_108630, get(self, NM(776), SITE(167691)))) && ({ Value t258703 = tb_108639; less(t258703, Value(G.SOON4_5277), 0); }))) {
(void)(deeper_108638 = Value(0.0));
}
Value best2_108642 = ({ Value t258705 = add(d0_108634, Value((num(u_108635) * (num(tb_108639) - num(t0_108633))))); add(t258705, Value(({ Value t258704 = slow5_108640; (num(t258704) * (num(T6_108636) - num(tb_108639))); }))); });
if (less(deeper_108638, Value(0.0), 1)) {
{ double m3_108651 = Jmax(0.0, (num(l_108630) - 1.0));
for (; ({ double t258708 = m3_108651; (t258708 <= ({ double t258707 = (num(N8_108637) - 1.0); Jmin(t258707, num(add(l_108630, Value(1.0)))); })); }); (m3_108651 = (m3_108651 + 1.0))) {
{
if (equal(Value(m3_108651), l_108630)) {
continue;
}
double t_108652 = Jmax(num(t0_108633), (num(tb_108639) - 1.3)); Value d_108653 = add(d0_108634, Value((num(u_108635) * (t_108652 - num(t0_108633))))); Value ym_108654 = ({ const Value t258709 = get(self, NM(1556), SITE(167692)); ({ const Value t258710[] = {Value(m3_108651), add(x_108632, d_108653)}; invoke(t258709, NM(8), SITE(167693), t258710, uint32_t(2)); }); });
if (!truthy(({ const Value t258711 = self; ({ const Value t258712[] = {H7_108629, ym_108654, Value(t_108652), d_108653, u_108635}; invoke(t258711, NM(359), SITE(167694), t258712, uint32_t(5)); }); }))) {
continue;
}
double q2_108655 = (num(({ const Value t258713 = self; ({ const Value t258714[] = {H7_108629, Value(m3_108651), ym_108654, x_108632, Value(t_108652), d_108653, u_108635, T6_108636, N8_108637, Value((num(deeper_108638) - 1.0))}; invoke(t258713, NM(214), SITE(167695), t258714, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_108655), best2_108642, 1)) {
(void)(best2_108642 = Value(q2_108655));
}
}
} }
}
return best2_108642;
}
// function 158308
Value w18482(const Call& c) { (void)c;   const Value line10_108837 = c.fn->held_()[0]; const Value esc4_108838 = c.fn->held_()[1];  Value w_108848 = c[0]; Value k_108849 = c[1]; 
return ({ const Value t259328[] = {add(TX(12309), k_108849), ({ const Value t259329[] = {w_108848}; call(esc4_108838, undefined, t259329, uint32_t(1)); }), f18480(glue({TX(14335), k_108849, TX(115), ({ const Value t259330[] = {w_108848}; call(esc4_108838, undefined, t259330, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_108837, undefined, t259328, uint32_t(3)); });
}
// function 159575
Value w18634(const Call& c) { (void)c;     Value e_109302 = c[0]; 
return Value((({ double t261301 = ({ double t261298 = ({ Value t261294 = ({ const Value t261290 = e_109302; ({ const Value t261291[] = {TX(265)}; invoke(t261290, NM(81), SITE(170299), t261291, uint32_t(1)); }); }); (num(t261294) * (truthy(({ const Value t261292 = e_109302; ({ const Value t261293[] = {TX(600)}; invoke(t261292, NM(81), SITE(170300), t261293, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261298 * num(({ Value t261297 = ({ Value t261296 = ({ Value t261295 = get(e_109302, NM(426), SITE(170301)); add(t261295, get(e_109302, NM(4064), SITE(170302))); }); add(t261296, Value((0.3 * num(get(e_109302, NM(607), SITE(170303)))))); }); add(t261297, Value((0.12 * num(get(e_109302, NM(576), SITE(170304)))))); }))); }); (t261301 * num(({ const Value t261299 = e_109302; ({ const Value t261300[] = {Value(135.0), Value(205.0)}; invoke(t261299, NM(678), SITE(170305), t261300, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159600
Value w18658(const Call& c) { (void)c;     Value e_109326 = c[0]; 
return Value(({ double t261496 = (({ double t261495 = ({ Value t261492 = ({ const Value t261488 = e_109326; ({ const Value t261489[] = {TX(26), TX(492), TX(636), TX(14440)}; invoke(t261488, NM(81), SITE(170396), t261489, uint32_t(4)); }); }); (num(t261492) * num(({ const Value t261490 = e_109326; ({ const Value t261491[] = {Value((-1.0)), Value(4.0)}; invoke(t261490, NM(651), SITE(170397), t261491, uint32_t(2)); }); }))); }); (t261495 * num(({ const Value t261493 = e_109326; ({ const Value t261494[] = {Value(275.0), Value(112.0)}; invoke(t261493, NM(678), SITE(170398), t261494, uint32_t(2)); }); }))); }) * 0.8); (t261496 * double(less(get(e_109326, NM(140), SITE(170399)), Value(1900.0), 0))); }));
}
// function 159707
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109424 = c[0]; 
return Value(({ double t262205 = ({ double t262203 = ({ Value t262200 = ({ const Value t262197 = e_109424; ({ const Value t262198[] = {TX(3653)}; invoke(t262197, NM(81), SITE(170718), t262198, uint32_t(1)); }); }); (num(t262200) * num(({ Value t262199 = get(e_109424, NM(4064), SITE(170719)); add(t262199, get(e_109424, NM(576), SITE(170720))); }))); }); (t262203 * (equal(get(e_109424, NM(104), SITE(170722)), TX(560)) ? (0.4 * num(({ const Value t262201 = e_109424; ({ const Value t262202[] = {Value(95.0), Value(300.0)}; invoke(t262201, NM(678), SITE(170721), t262202, uint32_t(2)); }); }))) : 0.8)); }); (t262205 * num(({ const Value t262204[] = {e_109424, Value(5.8), Value(17.8)}; call(G.hours_5327, undefined, t262204, uint32_t(3)); }))); }));
}
// function 159737
Value w18784(const Call& c) { (void)c;     Value e_109452 = c[0]; 
return Value((equal(get(e_109452, NM(673), SITE(170820)), TX(2295)) ? 1.0 : (equal(get(e_109452, NM(673), SITE(170819)), TX(627)) ? 0.7 : 0.0)));
}
// run6 159760
Value w18808(const Call& c) { (void)c;     Value a2_109478 = c[0]; Value b_109479 = c[1]; 
return Value(function(w18809, "", 1, {a2_109478, b_109479}, 2));
}
// function 159856
Value w18845(const Call& c) { (void)c;     Value e_109521 = c[0]; 
return Value(({ double t262655 = ({ Value t262652 = ({ const Value t262649 = e_109521; ({ const Value t262650[] = {TX(14434), TX(14438)}; invoke(t262649, NM(81), SITE(170931), t262650, uint32_t(2)); }); }); (num(t262652) * num(({ double t262651 = (num(get(e_109521, NM(607), SITE(170932))) * 1.6); add(Value(t262651), get(e_109521, NM(426), SITE(170933))); }))); }); (t262655 * num(({ const Value t262653 = e_109521; ({ const Value t262654[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t262653, NM(678), SITE(170934), t262654, uint32_t(3)); }); }))); }));
}
// function 159864
Value w18853(const Call& c) { (void)c;     Value e_109529 = c[0]; 
return Value((({ Value t262709 = ({ const Value t262705 = e_109529; ({ const Value t262706[] = {TX(600)}; invoke(t262705, NM(81), SITE(170957), t262706, uint32_t(1)); }); }); (num(t262709) * num(({ const Value t262707 = e_109529; ({ const Value t262708[] = {Value((-5.0)), Value(0.0)}; invoke(t262707, NM(651), SITE(170958), t262708, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159942
Value w18925(const Call& c) { (void)c;     Value e_109601 = c[0]; 
return Value(({ double t263192 = ({ double t263191 = ({ Value t263188 = ({ const Value t263184 = e_109601; ({ const Value t263185[] = {TX(2054), TX(3653), TX(628), TX(496)}; invoke(t263184, NM(81), SITE(171233), t263185, uint32_t(4)); }); }); (num(t263188) * num(({ const Value t263186 = e_109601; ({ const Value t263187[] = {Value((-4.0)), Value(2.0)}; invoke(t263186, NM(651), SITE(171234), t263187, uint32_t(2)); }); }))); }); (t263191 * num(({ const Value t263189 = e_109601; ({ const Value t263190[] = {Value(52.0), Value(225.0)}; invoke(t263189, NM(678), SITE(171235), t263190, uint32_t(2)); }); }))); }); (t263192 * (truthy(get(e_109601, NM(1885), SITE(171236))) ? 1.0 : 2.0)); }));
}
// function 159978
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value e_109647 = c[0]; 
return Value(({ double t263539 = ({ double t263536 = ({ double t263535 = ({ double t263532 = ({ Value t263529 = ({ const Value t263526 = e_109647; ({ const Value t263527[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t263526, NM(678), SITE(171416), t263527, uint32_t(3)); }); }); (num(t263529) * num(({ const Value t263528[] = {get(e_109647, NM(490), SITE(171417)), Value(23.0), Value(28.0)}; call(G.up4_5346, undefined, t263528, uint32_t(3)); }))); }); (t263532 * num(({ const Value t263530 = e_109647; ({ const Value t263531[] = {Value(2.0), Value(12.0)}; invoke(t263530, NM(651), SITE(171418), t263531, uint32_t(2)); }); }))); }); (t263535 * num(({ const Value t263533 = e_109647; ({ const Value t263534[] = {TX(2054), TX(628), TX(492)}; invoke(t263533, NM(81), SITE(171419), t263534, uint32_t(3)); }); }))); }); (t263536 * (equal(get(e_109647, NM(650), SITE(171420)), TX(14465)) ? 0.3 : 1.0)); }); (t263539 * num(({ const Value t263537 = e_109647; ({ const Value t263538[] = {Value(41.0)}; invoke(t263537, NM(96), SITE(171421), t263538, uint32_t(1)); }); }))); }));
}
// old3 160333
Value w19024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109801 = c.fn->held_()[0];  Value k2_109821 = c[0]; 
return Value((num(t_109801) - num(({ const Value t264285 = ({ const Value t264283 = get(self, NM(3167), SITE(172096)); ({ const Value t264284[] = {k2_109821}; invoke(t264283, NM(75), SITE(172097), t264284, uint32_t(1)); }); }); !t264285.none() ? t264285 : Value((-1000000000.0)); }))));
}
// function 160712
Value w19071(const Call& c) { (void)c;   const Value log_109985 = c.fn->held_()[0];  Value e_109997 = c[0]; 
return ({ const Value t264862[] = {({ Obj* t264863 = object(2); t264863->put(NM(4106), Value(true)); copyInto(t264863, e_109997); Value{t264863}; })}; call(log_109985, undefined, t264862, uint32_t(1)); });
}
// C8 160997
Value w19098(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110123 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110125 = c[0]; Value w_110126 = c[1]; Value d_110127 = c[2]; 
if (truthy(({ const bool t265414 = !equal(get(self, NM(104), SITE(173154)), TX(452)); t265414 ? Value(t265414) : ({ const Value t265412 = k_110125; ({ const Value t265413[] = {TX(78)}; invoke(t265412, NM(201), SITE(173155), t265413, uint32_t(1)); }); }); }))) {
(void)({ const Value t265415 = self; ({ const Value t265416[] = {k_110125, w_110126, Value((num(d_110127) - 3.0)), made(SHAPE(2574), {get(q2_110123->v, NM(271), SITE(173156)), Value(0.3)})}; invoke(t265415, NM(4023), SITE(173157), t265416, uint32_t(4)); }); });
}
return undefined;
}
// function 161079
Value w19110(const Call& c) { (void)c;   const Value late3_110143 = c.fn->held_()[0];  Value k2_110159 = c[0]; 
return Value(!equal(k2_110159, element(late3_110143, 0.0)));
}
// tend 162053
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110573 = c[0]; Value came2_110574 = c[1]; 
if (truthy(({ const Value t266866 = want_110573; !truthy(t266866) ? t266866 : get(get(self, NM(76), SITE(174587)), NM(2503), SITE(174588)); }))) {
{
(void)({ const double t266867 = 0.0; set(self, NM(1135), Value(t266867), SITE(174589)); t266867; });
if (truthy(({ const Value t266868 = get(self, NM(1306), SITE(174590)); !truthy(t266868) ? t266868 : Value(!truthy(get(self, NM(2547), SITE(174591)))); }))) {
(void)({ const Value t266870 = ({ const Value t266869 = self; invoke(t266869, NM(818), SITE(174592), nullptr, uint32_t(0)); }); ({ const Value t266871[] = {came2_110574}; invoke(t266870, NM(1332), SITE(174593), t266871, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2547), SITE(174594)))) {
return undefined;
}
Value t_110575 = ({ const Value t266872 = global(NM(218), SITE(174595)); invoke(t266872, NM(219), SITE(174596), nullptr, uint32_t(0)); });
(void)({ const Value t266874 = self; Value t266873 = get(t266874, NM(1135), SITE(174597)); if (!truthy(t266873)) { t266873 = t_110575; set(t266874, NM(1135), t266873, SITE(174598)); } t266873; });
if (((num(t_110575) - num(get(self, NM(1135), SITE(174599)))) > 60000.0)) {
(void)({ const Value t266875 = self; invoke(t266875, NM(1122), SITE(174600), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162192
Value w19247(const Call& c) { (void)c;     Value a2_110679 = c[0]; Value b_110680 = c[1]; 
return Value(({ Value t267182 = element(b_110680, 1.0); (num(t267182) - num(element(a2_110679, 1.0))); }));
}
// say 162258
Value w19266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_110729 = c[0]; Value what_110730 = restArgs(c, 1); 
if (truthy(({ const Value t267300 = ({ const Value t267295 = ({ const Value t267294 = ({ const bool t267293 = !truthy(get(self, NM(2098), SITE(174883))); !t267293 ? Value(t267293) : rank_110729; }); !truthy(t267294) ? t267294 : get(self, NM(1306), SITE(174884)); }); !truthy(t267295) ? t267295 : get(get(self, NM(76), SITE(174885)), NM(2503), SITE(174886)); }); !truthy(t267300) ? t267300 : Value(!truthy(({ Value t267297; t267297 = ({ const Value t267298 = self; const Value t267299 = get(t267298, NM(1571), SITE(174887)); if (t267299.none()) goto L267296; call(t267299, t267298, nullptr, uint32_t(0)); }); L267296: t267297; }))); }))) {
(void)({ const Value t267302 = listed({({ const Value t267301 = global(NM(218), SITE(174888)); invoke(t267301, NM(219), SITE(174889), nullptr, uint32_t(0)); }), rank_110729, what_110730}); set(self, NM(1764), t267302, SITE(174890)); t267302; });
}
if (truthy(({ const bool t267307 = (!truthy(get(self, NM(2098), SITE(174891))) || !truthy(get(get(self, NM(76), SITE(174892)), NM(2503), SITE(174893)))); t267307 ? Value(t267307) : ({ Value t267304; t267304 = ({ const Value t267305 = self; const Value t267306 = get(t267305, NM(1571), SITE(174894)); if (t267306.none()) goto L267303; call(t267306, t267305, nullptr, uint32_t(0)); }); L267303: t267304; }); }))) {
return Value(false);
}
Value now4_110731 = ({ const Value t267308 = global(NM(218), SITE(174895)); invoke(t267308, NM(219), SITE(174896), nullptr, uint32_t(0)); }); Value lone3_110732 = ({ const Value t267309 = what_110730; invoke(t267309, NM(212), SITE(174897), nullptr, uint32_t(0)); }); Value g_110733 = ({ const Value t267310 = lone3_110732; ({ const Value t267311[] = {Value(function(w19267, "", 1, {}, 2))}; invoke(t267310, NM(208), SITE(174898), t267311, uint32_t(1)); }); }); Value fig_110734 = ({ const Value t267312 = lone3_110732; ({ const Value t267313[] = {Value(function(w19268, "", 1, {}, 2))}; invoke(t267312, NM(208), SITE(174899), t267313, uint32_t(1)); }); });
if ((!truthy(g_110733) && !truthy(fig_110734))) {
return Value(false);
}
if (({ Value t267316 = ({ const Value t267314 = self; invoke(t267314, NM(1383), SITE(174900), nullptr, uint32_t(0)); }); less(t267316, element(({ Value t267315 = G.CHANCE_5388; element(t267315, get(get(self, NM(76), SITE(174901)), NM(2503), SITE(174902))); }), rank_110729), 1); })) {
return Value(false);
}
if (truthy(({ const bool t267321 = equal(rank_110729, Value(0.0)); !t267321 ? Value(t267321) : ({ const Value t267320 = ({ const Value t267317 = self; invoke(t267317, NM(1132), SITE(174903), nullptr, uint32_t(0)); }); truthy(t267320) ? t267320 : Value(({ double t267319 = (num(now4_110731) - num(get(self, NM(2335), SITE(174904)))); (t267319 < (num(({ Value t267318 = G.REST5_5389; element(t267318, get(get(self, NM(76), SITE(174905)), NM(2503), SITE(174906))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t267322 = get(self, NM(876), SITE(174907)); !truthy(t267322) ? t267322 : Value(!truthy(get(get(self, NM(876), SITE(174908)), NM(484), SITE(174909)))); }))) {
{
Value i_110743 = ({ const Value t267323 = lone3_110732; ({ const Value t267324[] = {Value(function(w19269, "", 1, {self}, 2))}; invoke(t267323, NM(711), SITE(174910), t267324, uint32_t(1)); }); }); Value c2_110744 = ({ const bool t267327 = less(i_110743, Value(0.0), 3); !t267327 ? Value(t267327) : ({ const Value t267325 = self; ({ const Value t267326[] = {element(lone3_110732, i_110743)}; invoke(t267325, NM(3565), SITE(174911), t267326, uint32_t(1)); }); }); });
if (truthy(c2_110744)) {
{
(void)({ const Value t267328 = self; ({ const Value t267329[] = {listed({c2_110744}), Value(equal(rank_110729, Value(2.0))), get(get(self, NM(876), SITE(174912)), NM(80), SITE(174913))}; invoke(t267328, NM(1103), SITE(174914), t267329, uint32_t(3)); }); });
(void)({ const Value t267330 = lone3_110732; ({ const Value t267331[] = {i_110743, Value(1.0)}; invoke(t267330, NM(526), SITE(174915), t267331, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_110732, 0.0))), TX(1960))) {
(void)({ const Value t267332 = lone3_110732; invoke(t267332, NM(224), SITE(174916), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_110732, SITE(174917)))) {
(void)({ const Value t267333 = self; ({ Arr* t267334 = array(2); t267334->push(Value(1.0)); spread(t267334, lone3_110732); const Value t267334r = invoke(t267333, NM(1173), SITE(174918), t267334->a, uint32_t(t267334->n)); keep(t267334); t267334r; }); });
}
return Value(true);
}
}
}
}
Box* who3_110735 = box(({ const Value t267335 = self; ({ const Value t267336[] = {g_110733}; invoke(t267335, NM(4155), SITE(174919), t267336, uint32_t(1)); }); }));
if (!truthy(who3_110735->v)) {
return Value(false);
}
if (truthy(({ const Value t267339 = fig_110734; !truthy(t267339) ? t267339 : Value(!truthy(lengthOf(({ const Value t267337 = self; ({ const Value t267338[] = {who3_110735->v, fig_110734}; invoke(t267337, NM(474), SITE(174920), t267338, uint32_t(2)); }); }), SITE(174921)))); }))) {
(void)(who3_110735->v = ({ const Value t267344 = ({ const Value t267342 = ({ const Value t267340 = global(NM(50), SITE(174922)); ({ const Value t267341[] = {get(self, NM(219), SITE(174923))}; invoke(t267340, NM(112), SITE(174924), t267341, uint32_t(1)); }); }); ({ const Value t267343[] = {Value(function(w19270, "", 1, {fig_110734, self}, 2))}; invoke(t267342, NM(208), SITE(174925), t267343, uint32_t(1)); }); }); truthy(t267344) ? t267344 : who3_110735->v; }));
}
Value car3_110736 = ({ const Value t267345 = lone3_110732; ({ const Value t267346[] = {Value(function(w19271, "", 1, {}, 2))}; invoke(t267345, NM(70), SITE(174926), t267346, uint32_t(1)); }); });
Value N8_110737 = get(self, NM(219), SITE(174927));
if (truthy(({ const Value t267347 = car3_110736; ({ const Value t267348[] = {Value(function(w19272, "", 1, {N8_110737, Value(reinterpret_cast<uint64_t>(who3_110735), 0)}, 2))}; invoke(t267347, NM(73), SITE(174928), t267348, uint32_t(1)); }); }))) {
(void)(who3_110735->v = ({ const Value t267353 = ({ const Value t267351 = ({ const Value t267349 = global(NM(50), SITE(174929)); ({ const Value t267350[] = {N8_110737}; invoke(t267349, NM(112), SITE(174930), t267350, uint32_t(1)); }); }); ({ const Value t267352[] = {Value(function(w19273, "", 1, {car3_110736, N8_110737}, 2))}; invoke(t267351, NM(208), SITE(174931), t267352, uint32_t(1)); }); }); truthy(t267353) ? t267353 : who3_110735->v; }));
}
{ Value i_110751 = lengthOf(lone3_110732, SITE(174932));
for (; truthy(({ const double t267355 = num(i_110751); i_110751 = Value((t267355 - 1.0)); t267355; })); ) {
if (truthy(({ const Value t267359 = ({ const Value t267356 = regex(TX(14553), ""); ({ const Value t267357[] = {element(lone3_110732, i_110751)}; invoke(t267356, NM(72), SITE(174933), t267357, uint32_t(1)); }); }); !truthy(t267359) ? t267359 : Value(!truthy(({ Value t267358 = element(N8_110737, who3_110735->v); element(t267358, element(lone3_110732, i_110751)); }))); }))) {
{
Value k_110752 = (truthy(({ const Value t267365 = ({ const Value t267360 = regex(TX(14554), ""); ({ const Value t267361[] = {element(lone3_110732, (num(i_110751) - 1.0))}; invoke(t267360, NM(72), SITE(174934), t267361, uint32_t(1)); }); }); !truthy(t267365) ? t267365 : Value(!truthy(({ Value t267363; t267363 = ({ const Value t267364 = get(self, NM(876), SITE(174935)); if (t267364.none()) goto L267362; get(t267364, NM(484), SITE(174936)); }); L267362: t267363; }))); })) ? Value((num(i_110751) - 1.0)) : i_110751);
(void)({ const Value t267366 = lone3_110732; ({ const Value t267367[] = {k_110752, Value(((num(i_110751) - num(k_110752)) + 1.0))}; invoke(t267366, NM(526), SITE(174937), t267367, uint32_t(2)); }); });
}
}
} }
Value rec_110738 = ({ const Value t267368 = lone3_110732; ({ const Value t267369[] = {TX(3551)}; invoke(t267368, NM(443), SITE(174938), t267369, uint32_t(1)); }); }); Value swap4_110739 = ({ const Value t267373 = rec_110738; !truthy(t267373) ? t267373 : Value(({ Value t267372 = ({ const Value t267370 = self; invoke(t267370, NM(1383), SITE(174939), nullptr, uint32_t(0)); }); less(t267372, Value((0.4 * num(element(({ Value t267371 = G.CHANCE_5388; element(t267371, get(get(self, NM(76), SITE(174940)), NM(2503), SITE(174941))); }), 0.0)))), 0); })); });
if (truthy(swap4_110739)) {
(void)({ const Value t267374 = lone3_110732; ({ const Value t267375[] = {({ const Value t267376 = lone3_110732; ({ const Value t267377[] = {TX(3551)}; invoke(t267376, NM(229), SITE(174942), t267377, uint32_t(1)); }); }), Value(1.0)}; invoke(t267374, NM(526), SITE(174943), t267375, uint32_t(2)); }); });
}
Value l_110740 = ({ const Value t267380 = ({ const Value t267378 = lone3_110732; ({ const Value t267379[] = {Value(function(w19275, "", 1, {Value(reinterpret_cast<uint64_t>(who3_110735), 0), self}, 2))}; invoke(t267378, NM(206), SITE(174944), t267379, uint32_t(1)); }); }); ({ const Value t267381[] = {global(NM(332), SITE(174945))}; invoke(t267380, NM(70), SITE(174946), t267381, uint32_t(1)); }); });
if (!truthy(({ const Value t267382 = l_110740; ({ const Value t267383[] = {Value(function(w19276, "", 1, {}, 2))}; invoke(t267382, NM(73), SITE(174947), t267383, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267384 = self; ({ const Value t267385[] = {l_110740, Value(equal(rank_110729, Value(2.0))), who3_110735->v}; invoke(t267384, NM(1103), SITE(174948), t267385, uint32_t(3)); }); });
if (truthy(swap4_110739)) {
{
Value c2_110755 = ({ const bool t267390 = !truthy(({ const Value t267386 = self; ({ const Value t267387[] = {TX(3551)}; invoke(t267386, NM(4156), SITE(174949), t267387, uint32_t(1)); }); })); !t267390 ? Value(t267390) : ({ const Value t267388 = self; ({ const Value t267389[] = {who3_110735->v, TX(3551)}; invoke(t267388, NM(1128), SITE(174950), t267389, uint32_t(2)); }); }); });
if (truthy(c2_110755)) {
(void)({ const Value t267391 = self; ({ const Value t267392[] = {listed({Value(0.2), c2_110755}), Value(false), who3_110735->v}; invoke(t267391, NM(1103), SITE(174951), t267392, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_110738)) {
{
Value m3_110756 = ({ const Value t267393 = lone3_110732; ({ const Value t267394[] = {Value(function(w19277, "", 1, {}, 2))}; invoke(t267393, NM(208), SITE(174952), t267394, uint32_t(1)); }); });
if (truthy(m3_110756)) {
(void)({ const Value t267395 = self; ({ const Value t267396[] = {m3_110756, Value((0.4 * num(element(({ Value t267397 = G.CHANCE_5388; element(t267397, get(get(self, NM(76), SITE(174953)), NM(2503), SITE(174954))); }), 0.0))))}; invoke(t267395, NM(4156), SITE(174955), t267396, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// idle 162350
Value w19298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_110805 = restArgs(c, 0); 
if (truthy(({ const Value t267549 = ({ const bool t267542 = (!truthy(get(self, NM(2098), SITE(175072))) || !truthy(get(get(self, NM(76), SITE(175073)), NM(2503), SITE(175074)))); t267542 ? Value(t267542) : ({ const Value t267541 = self; invoke(t267541, NM(1132), SITE(175075), nullptr, uint32_t(0)); }); }); truthy(t267549) ? t267549 : Value(({ double t267548 = ({ Value t267544 = ({ const Value t267543 = global(NM(218), SITE(175076)); invoke(t267543, NM(219), SITE(175077), nullptr, uint32_t(0)); }); (num(t267544) - num(get(self, NM(2335), SITE(175078)))); }); (t267548 < ({ double t267547 = (num(({ Value t267545 = G.IDLE4_5390; element(t267545, get(get(self, NM(76), SITE(175079)), NM(2503), SITE(175080))); })) * 1000.0); (t267547 * (0.7 + (num(({ const Value t267546 = self; invoke(t267546, NM(1383), SITE(175081), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t267554 = ({ const Value t267550 = groups_110805; ({ const Value t267551[] = {TX(499)}; invoke(t267550, NM(443), SITE(175082), t267551, uint32_t(1)); }); }); !truthy(t267554) ? t267554 : ({ const Value t267552 = self; ({ const Value t267553[] = {TX(499), Value(0.3)}; invoke(t267552, NM(4156), SITE(175083), t267553, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t267559 = ({ Value t267556; t267556 = get(({ const Value t267557 = get(self, NM(876), SITE(175084)); if (t267557.none()) goto L267555; get(t267557, NM(789), SITE(175085)); }), NM(2305), SITE(175086)); L267555: t267556; }); !truthy(t267559) ? t267559 : Value(less(({ const Value t267558 = self; invoke(t267558, NM(1383), SITE(175087), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_110807 = ({ const Value t267560 = self; ({ const Value t267561[] = {TX(14557)}; invoke(t267560, NM(3565), SITE(175088), t267561, uint32_t(1)); }); });
if (truthy(c2_110807)) {
{
(void)({ const Value t267562 = self; ({ const Value t267563[] = {listed({c2_110807}), Value(false), get(get(self, NM(876), SITE(175089)), NM(80), SITE(175090))}; invoke(t267562, NM(1103), SITE(175091), t267563, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_110806 = ({ const Value t267564 = groups_110805; ({ const Value t267565[] = {Value(function(w19299, "", 1, {self}, 2))}; invoke(t267564, NM(70), SITE(175092), t267565, uint32_t(1)); }); });
if (truthy(lengthOf(g_110806, SITE(175093)))) {
{
Value n3_110809 = ({ const Value t267566 = g_110806; ({ const Value t267567[] = {Value(function(w19300, "", 1, {self}, 2))}; invoke(t267566, NM(16), SITE(175094), t267567, uint32_t(1)); }); });
double r4_110810 = ({ Value t267571 = ({ const Value t267568 = self; invoke(t267568, NM(1383), SITE(175095), nullptr, uint32_t(0)); }); (num(t267571) * num(({ const Value t267569 = n3_110809; ({ const Value t267570[] = {Value(function(w19303, "", 2, {}, 2)), Value(0.0)}; invoke(t267569, NM(132), SITE(175096), t267570, uint32_t(2)); }); }))); }); double j_110811 = 0.0;
while ((({ double t267572 = j_110811; (t267572 < (num(lengthOf(g_110806, SITE(175097))) - 1.0)); }) && ((r4_110810 = ({ double t267573 = r4_110810; (t267573 - num(element(n3_110809, j_110811))); })) > 0.0))) {
(j_110811 = (j_110811 + 1.0));
}
Value k_110812 = element(g_110806, j_110811); Value who3_110813 = ({ const Value t267574 = self; ({ const Value t267575[] = {k_110812}; invoke(t267574, NM(4155), SITE(175098), t267575, uint32_t(1)); }); }); Value c2_110814 = ({ const Value t267576 = self; ({ const Value t267577[] = {who3_110813, k_110812}; invoke(t267576, NM(1128), SITE(175099), t267577, uint32_t(2)); }); });
if (truthy(c2_110814)) {
(void)({ const Value t267578 = self; ({ const Value t267579[] = {listed({c2_110814}), Value(false), who3_110813}; invoke(t267578, NM(1103), SITE(175100), t267579, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t267581 = ({ const Value t267580 = global(NM(218), SITE(175101)); invoke(t267580, NM(219), SITE(175102), nullptr, uint32_t(0)); }); set(self, NM(2335), t267581, SITE(175103)); t267581; });
}
return undefined;
}
// function 162716
Value w19338(const Call& c) { (void)c;   const Value l_110942 = c.fn->held_()[0];  Value n3_110948 = c[0]; 
return ({ const Value t267970 = l_110942; ({ const Value t267971[] = {Value(function(w19339, "", 3, {n3_110948}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t267970, NM(132), SITE(175564), t267971, uint32_t(2)); }); });
}
// hand7 163485
Value f19378(double u_111281, double l_111282, double w_111283, Value c2_111284, Value x_111273, Value a2_111274, Value b_111275, Value r4_111276) { Globals& G = *now_; if (missing(c2_111284)) c2_111284 = G.INK8_5404; 
(void)({ const Value t269002 = c2_111284; set(x_111273, NM(289), t269002, SITE(176280)); t269002; });
(void)({ const double t269003 = w_111283; set(x_111273, NM(290), Value(t269003), SITE(176281)); t269003; });
(void)({ const Value t269004 = x_111273; invoke(t269004, NM(119), SITE(176282), nullptr, uint32_t(0)); });
(void)({ const Value t269005 = x_111273; ({ const Value t269006[] = {a2_111274, b_111275}; invoke(t269005, NM(326), SITE(176283), t269006, uint32_t(2)); }); });
(void)({ const Value t269007 = x_111273; ({ const Value t269008[] = {add(a2_111274, Value(((std::sin((u_111281 * G.TAU66_5402)) * l_111282) * num(r4_111276)))), Value((num(b_111275) - ((std::cos((u_111281 * G.TAU66_5402)) * l_111282) * num(r4_111276))))}; invoke(t269007, NM(276), SITE(176284), t269008, uint32_t(2)); }); });
(void)({ const Value t269009 = x_111273; invoke(t269009, NM(291), SITE(176285), nullptr, uint32_t(0)); });
return undefined;
}
// blind 163771
Value w19410(const Call& c) { (void)c;      
return Value(false);
}
// level2 167825
Value w19793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113137 = c.fn->held_()[0]; const Value FUEL0_113181 = c.fn->held_()[1]; const Value t_113136 = c.fn->held_()[2];  Value X_113305 = c[0]; Value Y_113306 = c[1]; 
Value W9_113307 = get(({ const Value t275478 = x_113137; ({ const Value t275479[] = {FUEL0_113181}; invoke(t275478, NM(28), SITE(183013), t275479, uint32_t(1)); }); }), NM(29), SITE(183014));
(void)({ const Value t275480 = TX(14764); set(x_113137, NM(27), t275480, SITE(183015)); t275480; });
(void)({ const Value t275481 = x_113137; ({ const Value t275482[] = {X_113305, add(Y_113306, Value(4.0)), W9_113307, Value(2.5)}; invoke(t275481, NM(46), SITE(183016), t275482, uint32_t(4)); }); });
(void)({ const Value t275483 = TX(12); set(x_113137, NM(27), t275483, SITE(183017)); t275483; });
(void)({ const Value t275484 = x_113137; ({ const Value t275485[] = {X_113305, add(Y_113306, Value(4.0)), Value((num(W9_113307) * num(({ const Value t275486[] = {Value(({ Value t275488 = get(t_113136, NM(2585), SITE(183018)); (num(t275488) / num(({ const Value t275487 = get(self, NM(775), SITE(183019)); truthy(t275487) ? t275487 : get(t_113136, NM(2585), SITE(183020)); }))); }))}; call(G.clamp35_5556, undefined, t275486, uint32_t(1)); })))), Value(2.5)}; invoke(t275484, NM(46), SITE(183021), t275485, uint32_t(4)); }); });
return undefined;
}
// set 168141
static Sleeper g19828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113423 = c[0]; 
if (!truthy(on14_113423)) {
{
(void)({ const bool t275632 = false; set(self, NM(220), Value(t275632), SITE(183122)); t275632; });
(void)({ const Value t275633 = TX(2); set(self, NM(777), t275633, SITE(183123)); t275633; });
(void)({ Value t275635; t275635 = ({ const Value t275636 = global(NM(421), SITE(183124)); const Value t275637 = get(t275636, NM(4252), SITE(183125)); if (t275637.none()) goto L275634; ({ const Value t275638[] = {Value(false)}; call(t275637, t275636, t275638, uint32_t(1)); }); }); L275634: t275635; });
(void)({ const Value t275639[] = {TX(14765), get(self, NM(2183), SITE(183127))}; call(global(NM(4253), SITE(183126)), undefined, t275639, uint32_t(2)); });
(void)({ const Value t275640[] = {TX(14766), get(self, NM(2593), SITE(183129))}; call(global(NM(4253), SITE(183128)), undefined, t275640, uint32_t(2)); });
co_return ({ const Value t275641 = self; invoke(t275641, NM(2649), SITE(183130), nullptr, uint32_t(0)); });
}
}
Value D11_113424 = get(global(NM(421), SITE(183131)), NM(4254), SITE(183132));
if (!truthy(D11_113424)) {
co_return ({ const Value t275642 = TX(305); set(self, NM(777), t275642, SITE(183133)); t275642; });
}
if (truthy(get(D11_113424, NM(4255), SITE(183134)))) {
{
{ bool t275645 = false; Value t275644; try {
if (!equal((co_await Wait{({ const Value t275646 = D11_113424; invoke(t275646, NM(4255), SITE(183135), nullptr, uint32_t(0)); })}), TX(14767))) {
co_return ({ const Value t275647 = TX(3058); set(self, NM(777), t275647, SITE(183136)); t275647; });
}
}
 catch (Thrown& t275643) { t275645 = true; t275644 = t275643.v; } if (t275645) { 
co_return ({ const Value t275648 = TX(499); set(self, NM(777), t275648, SITE(183137)); t275648; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(183138)))) {
{
(void)({ const bool t275649 = true; set(self, NM(220), Value(t275649), SITE(183139)); t275649; });
(void)({ const Value t275650 = self; invoke(t275650, NM(2649), SITE(183140), nullptr, uint32_t(0)); });
(void)({ Value t275652; t275652 = ({ const Value t275653 = global(NM(421), SITE(183141)); const Value t275654 = get(t275653, NM(4252), SITE(183142)); if (t275654.none()) goto L275651; ({ const Value t275655[] = {Value(true)}; call(t275654, t275653, t275655, uint32_t(1)); }); }); L275651: t275652; });
(void)({ const Value t275656[] = {TX(14765), get(self, NM(2183), SITE(183144))}; call(global(NM(2561), SITE(183143)), undefined, t275656, uint32_t(2)); });
(void)({ const Value t275657[] = {TX(14766), get(self, NM(2593), SITE(183146))}; call(global(NM(2561), SITE(183145)), undefined, t275657, uint32_t(2)); });
(void)({ const Value t275658 = TX(2612); set(self, NM(777), t275658, SITE(183147)); t275658; });
(void)(co_await Wait{({ const Value t275659[] = {Value(function(w19829, "", 1, {}, 2))}; construct(global(NM(3240), SITE(183148)), t275659, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(183149)), null) && !truthy(get(self, NM(174), SITE(183150))))) {
(void)({ const Value t275660 = TX(305); set(self, NM(777), t275660, SITE(183151)); t275660; });
}
}
}
co_return get(self, NM(777), SITE(183152));
}
Value w19828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poll 169115
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113870 = c[0]; 
Value p_113871 = ({ const Value t276755 = self; invoke(t276755, NM(208), SITE(184095), nullptr, uint32_t(0)); });
if (!truthy(p_113871)) {
{
if (truthy(get(self, NM(220), SITE(184096)))) {
{
(void)({ const bool t276756 = false; set(self, NM(220), Value(t276756), SITE(184097)); t276756; });
(void)({ const Value t276757 = self; invoke(t276757, NM(4277), SITE(184098), nullptr, uint32_t(0)); });
(void)({ const Value t276758 = get(self, NM(140), SITE(184099)); ({ const Value t276759[] = {Value(false)}; invoke(t276758, NM(446), SITE(184100), t276759, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(184101))) || ({ Value t276760 = get(p_113871, NM(80), SITE(184102)); !equal(t276760, get(self, NM(80), SITE(184103))); }))) {
{
(void)({ const Value t276761 = get(p_113871, NM(80), SITE(184104)); set(self, NM(80), t276761, SITE(184105)); t276761; });
(void)({ const bool t276762 = true; set(self, NM(220), Value(t276762), SITE(184106)); t276762; });
(void)({ const bool t276763 = equal(get(p_113871, NM(4278), SITE(184107)), TX(14904)); set(self, NM(2667), Value(t276763), SITE(184108)); t276763; });
(void)({ const Value t276764 = Value(object()); set(self, NM(723), t276764, SITE(184109)); t276764; });
(void)({ const Value t276765 = get(p_113871, NM(4276), SITE(184110)); ({ const Value t276766[] = {Value(function(w19933, "", 2, {self}, 2))}; invoke(t276765, NM(21), SITE(184111), t276766, uint32_t(1)); }); });
(void)({ const Value t276767 = Value(object()); set(self, NM(1305), t276767, SITE(184112)); t276767; });
(void)({ const bool t276768 = true; set(self, NM(761), Value(t276768), SITE(184113)); t276768; });
(void)({ const Value t276769 = get(self, NM(140), SITE(184114)); ({ const Value t276770[] = {Value(true)}; invoke(t276769, NM(446), SITE(184115), t276770, uint32_t(1)); }); });
}
}
Value now4_113872 = Value(object()); Value side8_113873 = Value(function(w19934, "side8", 1, {p_113871}, 2)); Value code_113874 = Value(function(w19935, "code", 1, {side8_113873, p_113871, self}, 2));
(void)({ const Value t276771 = self; ({ const Value t276772[] = {p_113871, ({ const Value t276775 = ({ const bool t276773 = !!truthy(get(self, NM(1069), SITE(184116))); t276773 ? Value(t276773) : get(self, NM(761), SITE(184117)); }); truthy(t276775) ? t276775 : ({ const Value t276774 = get(self, NM(140), SITE(184118)); invoke(t276774, NM(2611), SITE(184119), nullptr, uint32_t(0)); }); })}; invoke(t276771, NM(2212), SITE(184120), t276772, uint32_t(2)); }); });
if (truthy(get(self, NM(1069), SITE(184121)))) {
{
(void)({ const Value t276777 = self; Value t276776 = get(t276777, NM(481), SITE(184122)); if (!truthy(t276776)) { t276776 = made(SHAPE(2773), {({ const Value t276778 = get(p_113871, NM(2679), SITE(184124)); ({ const Value t276779[] = {Value(function(w19937, "", 1, {}, 2))}; invoke(t276778, NM(16), SITE(184125), t276779, uint32_t(1)); }); }), ({ Arr* t276780 = array(1); spread(t276780, get(p_113871, NM(4276), SITE(184126))); Value{t276780}; })}); set(t276777, NM(481), t276776, SITE(184123)); } t276776; });
Box* hit3_113881 = box(null);
(void)({ const Value t276781 = get(p_113871, NM(2679), SITE(184127)); ({ const Value t276782[] = {Value(function(w19938, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113881), 0), self}, 2))}; invoke(t276781, NM(21), SITE(184128), t276782, uint32_t(1)); }); });
(void)({ const Value t276783 = get(p_113871, NM(4276), SITE(184129)); ({ const Value t276784[] = {Value(function(w19939, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113881), 0), self}, 2))}; invoke(t276783, NM(21), SITE(184130), t276784, uint32_t(1)); }); });
if (truthy(get(self, NM(2254), SITE(184131)))) {
{
const Value t276785 = get(self, NM(2254), SITE(184132)); needObject(t276785); Value n3_113887 = get(t276785, NM(126), SITE(184133)); Value b_113888 = element(get(p_113871, NM(2679), SITE(184134)), n3_113887); Value on14_113889 = ({ const Value t276787 = get(b_113888, NM(3025), SITE(184135)); truthy(t276787) ? t276787 : Value(({ Value t276786 = get(b_113888, NM(114), SITE(184136)); less(t276786, Value(G.ON2_5597), 1); })); });
if (truthy(({ const Value t276791 = on14_113889; !truthy(t276791) ? t276791 : Value(({ double t276790 = ({ Value t276789 = ({ const Value t276788 = global(NM(218), SITE(184137)); invoke(t276788, NM(219), SITE(184138), nullptr, uint32_t(0)); }); (num(t276789) - num(get(get(self, NM(2254), SITE(184139)), NM(174), SITE(184140)))); }); (t276790 < (G.HELD2_5587 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_113881->v = glue({TX(74), n3_113887, (truthy(on14_113889) ? TX(975) : TX(2))}));
(void)({ const Value t276792 = null; set(self, NM(2254), t276792, SITE(184141)); t276792; });
}
} else {
if (truthy(({ const Value t276794 = ({ const Value t276793 = hit3_113881->v; !truthy(t276793) ? t276793 : get(self, NM(1154), SITE(184142)); }); !truthy(t276794) ? t276794 : Value(equal(element(hit3_113881->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t276798 = made(SHAPE(1396), {Value(num(({ const Value t276795 = hit3_113881->v; ({ const Value t276796[] = {Value(1.0)}; invoke(t276795, NM(74), SITE(184143), t276796, uint32_t(1)); }); }))), ({ const Value t276797 = global(NM(218), SITE(184144)); invoke(t276797, NM(219), SITE(184145), nullptr, uint32_t(0)); })}); set(self, NM(2254), t276798, SITE(184146)); t276798; });
return undefined;
}
}
}
if (truthy(hit3_113881->v)) {
{
Value f3_113890 = get(self, NM(1069), SITE(184147));
(void)({ const Value t276799 = null; set(self, NM(1069), t276799, SITE(184148)); t276799; });
(void)({ const bool t276800 = true; set(self, NM(761), Value(t276800), SITE(184149)); t276800; });
(void)({ const Value t276801[] = {hit3_113881->v}; call(f3_113890, undefined, t276801, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(184150)), NM(66), SITE(184151)))) {
{
Value l_113891 = ({ const Value t276806 = ({ const Value t276804 = ({ const Value t276802 = get(p_113871, NM(2679), SITE(184152)); ({ const Value t276803[] = {Value(function(w19940, "", 2, {}, 2))}; invoke(t276802, NM(16), SITE(184153), t276803, uint32_t(1)); }); }); ({ const Value t276805[] = {Value(function(w19941, "", 1, {}, 2))}; invoke(t276804, NM(70), SITE(184154), t276805, uint32_t(1)); }); }); invoke(t276806, NM(17), SITE(184155), nullptr, uint32_t(0)); });
if (!equal(l_113891, get(self, NM(66), SITE(184156)))) {
{
(void)({ const Value t276807 = l_113891; set(self, NM(66), t276807, SITE(184157)); t276807; });
(void)({ const Value t276808 = get(self, NM(140), SITE(184158)); ({ const Value t276809[] = {(truthy(l_113891) ? ({ const Value t276810 = l_113891; ({ const Value t276811[] = {TX(1)}; invoke(t276810, NM(20), SITE(184159), t276811, uint32_t(1)); }); }) : Value(array()))}; invoke(t276808, NM(66), SITE(184160), t276809, uint32_t(1)); }); });
}
}
}
}
Value any2_113875 = ({ const Value t276812 = get(p_113871, NM(2679), SITE(184161)); ({ const Value t276813[] = {Value(function(w19942, "", 1, {}, 2))}; invoke(t276812, NM(73), SITE(184162), t276813, uint32_t(1)); }); });
if (truthy(get(self, NM(761), SITE(184163)))) {
{
if (truthy(any2_113875)) {
return undefined;
}
(void)({ const bool t276814 = false; set(self, NM(761), Value(t276814), SITE(184164)); t276814; });
}
}
if (truthy(({ const Value t276815 = get(self, NM(140), SITE(184165)); invoke(t276815, NM(2611), SITE(184166), nullptr, uint32_t(0)); }))) {
{
bool live3_113896 = !!truthy(({ Value t276817; t276817 = ({ const Value t276818 = get(self, NM(140), SITE(184167)); const Value t276819 = get(t276818, NM(4279), SITE(184168)); if (t276819.none()) goto L276816; call(t276819, t276818, nullptr, uint32_t(0)); }); L276816: t276817; })); bool first4_113897 = !truthy(get(self, NM(4280), SITE(184169)));
if (first4_113897) {
{
(void)({ const bool t276820 = true; set(self, NM(4280), Value(t276820), SITE(184170)); t276820; });
if (live3_113896) {
{
for (Keys t276821(get(self, NM(1305), SITE(184171))); t276821.next();) { Value a2_113898 = t276821.now();
if (truthy(element(get(self, NM(1305), SITE(184172)), a2_113898))) {
(void)({ Value t276823; t276823 = ({ const Value t276824 = element(get(get(self, NM(140), SITE(184173)), NM(2190), SITE(184174)), a2_113898); if (t276824.none()) goto L276822; const Value t276825 = get(t276824, NM(145), SITE(184175)); if (t276825.none()) goto L276822; call(t276825, t276824, nullptr, uint32_t(0)); }); L276822: t276823; });
}
}
(void)({ const Value t276826 = Value(object()); set(self, NM(1305), t276826, SITE(184176)); t276826; });
}
} else {
{
(void)({ const Value t276827 = self; invoke(t276827, NM(4277), SITE(184177), nullptr, uint32_t(0)); });
(void)({ const Value t276828 = any2_113875; set(self, NM(761), t276828, SITE(184178)); t276828; });
if (truthy(any2_113875)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t276829 = get(self, NM(1015), SITE(184179)); !truthy(t276829) ? t276829 : Value(!live3_113896); }))) {
(void)({ const Value t276830 = self; invoke(t276830, NM(4277), SITE(184180), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t276831 = live3_113896; set(self, NM(1015), Value(t276831), SITE(184181)); t276831; });
if (live3_113896) {
(void)({ const Value t276832 = self; ({ const Value t276833[] = {p_113871, dt_113870, side8_113873}; invoke(t276832, NM(1853), SITE(184182), t276833, uint32_t(3)); }); });
}
(void)({ const Value t276834 = self; ({ const Value t276835[] = {p_113871, dt_113870, Value((live3_113896 && first4_113897))}; invoke(t276834, NM(2611), SITE(184183), t276835, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4280), SITE(184184)))) {
{
(void)({ const bool t276836 = false; set(self, NM(4280), Value(t276836), SITE(184185)); t276836; });
(void)({ const Value t276837 = Value(object()); set(self, NM(1305), t276837, SITE(184186)); t276837; });
if (truthy(get(self, NM(1015), SITE(184187)))) {
for (Keys t276838(get(self, NM(16), SITE(184188))); t276838.next();) { Value a2_113899 = t276838.now();
(void)({ Value t276841 = get(self, NM(1305), SITE(184190)); ({ const Value t276840 = ({ const Value t276839[] = {element(get(self, NM(16), SITE(184189)), a2_113899)}; call(code_113874, undefined, t276839, uint32_t(1)); }); put(t276841, a2_113899, t276840); t276840; }); });
}
} else {
{
(void)({ const Value t276842 = any2_113875; set(self, NM(761), t276842, SITE(184191)); t276842; });
if (truthy(any2_113875)) {
return undefined;
}
}
}
(void)({ const bool t276843 = false; set(self, NM(1015), Value(t276843), SITE(184192)); t276843; });
}
}
(void)({ const Value t276844 = self; ({ const Value t276845[] = {p_113871, dt_113870, side8_113873}; invoke(t276844, NM(1853), SITE(184193), t276845, uint32_t(3)); }); });
for (Keys t276846(get(self, NM(16), SITE(184194))); t276846.next();) { Value a2_113900 = t276846.now();
if ((((!equal(a2_113900, TX(5115)) && !equal(a2_113900, TX(5217))) && !equal(a2_113900, TX(4927))) && !equal(a2_113900, TX(3006)))) {
{
(void)({ const Value t276848 = ({ const Value t276847[] = {element(get(self, NM(16), SITE(184195)), a2_113900)}; call(code_113874, undefined, t276847, uint32_t(1)); }); put(now4_113872, a2_113900, t276848); t276848; });
if (truthy(({ const Value t276849 = element(now4_113872, a2_113900); !truthy(t276849) ? t276849 : Value(!truthy(element(get(self, NM(1305), SITE(184196)), a2_113900))); }))) {
(void)({ Value t276851; t276851 = ({ const Value t276852 = element(get(get(self, NM(140), SITE(184197)), NM(2190), SITE(184198)), a2_113900); if (t276852.none()) goto L276850; const Value t276853 = get(t276852, NM(993), SITE(184199)); if (t276853.none()) goto L276850; call(t276853, t276852, nullptr, uint32_t(0)); }); L276850: t276851; });
}
if (truthy(({ const bool t276854 = !truthy(element(now4_113872, a2_113900)); !t276854 ? Value(t276854) : element(get(self, NM(1305), SITE(184200)), a2_113900); }))) {
(void)({ Value t276856; t276856 = ({ const Value t276857 = element(get(get(self, NM(140), SITE(184201)), NM(2190), SITE(184202)), a2_113900); if (t276857.none()) goto L276855; const Value t276858 = get(t276857, NM(145), SITE(184203)); if (t276858.none()) goto L276855; call(t276858, t276857, nullptr, uint32_t(0)); }); L276855: t276856; });
}
}
}
}
(void)({ const Value t276859 = now4_113872; set(self, NM(1305), t276859, SITE(184204)); t276859; });
return undefined;
}
// near13 169868
Value w19981(const Call& c) { (void)c;     Value dt_114130 = c[0]; Value t_114131 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114130)) / num(t_114131)))));
}
// log 171295
Value w20100(const Call& c) { (void)c;     Value x_114424 = c[0]; Value k_114425 = c[1]; 
return (equal(k_114425, TX(566)) ? TX(15111) : TX(15112));
}
// log 171831
Value w20254(const Call& c) { (void)c;     Value x_114573 = c[0]; Value k_114574 = c[1]; Value was_114575 = c[2]; 
return (truthy(was_114575) ? TX(15736) : TX(15737));
}
// tease 171873
Value w20264(const Call& c) { (void)c;      
return TX(15789);
}
// none 171881
Value w20267(const Call& c) { (void)c;      
return TX(15802);
}
// worded 172669
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value x_114732 = c[0]; Value i_114733 = c[1]; 
return ({ const Value t278819 = x_114732; !truthy(t278819) ? t278819 : ({ Obj* t278812 = object(2); copyInto(t278812, x_114732); copyInto(t278812, ({ const Value t278818 = element(x_114732, ({ const Value t278813[] = {i_114733}; call(G.kindOf8_5733, undefined, t278813, uint32_t(1)); })); truthy(t278818) ? t278818 : (truthy(({ const Value t278817 = get(x_114732, NM(2899), SITE(186445)); !truthy(t278817) ? t278817 : ({ const Value t278814 = G.TWIN_5750; ({ const Value t278815[] = {({ const Value t278816[] = {i_114733}; call(G.bodyOf_127, undefined, t278816, uint32_t(1)); })}; invoke(t278814, NM(443), SITE(186446), t278815, uint32_t(1)); }); }); })) ? get(x_114732, NM(2899), SITE(186444)) : Value(object())); })); Value{t278812}; }); });
}
// expected 172874
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114821 = c[0]; Value t278959 = c[1]; if (t278959.undef()) t278959 = Value(2.0); Value dist_114822 = t278959; Value t278960 = c[2]; if (t278960.undef()) t278960 = TX(2); Value ground8_114823 = t278960; 
Value l_114824 = ({ const Value t278961[] = {car3_114821, dist_114822, ground8_114823}; call(G.lastRuns_5816, undefined, t278961, uint32_t(3)); }); Value own22_114825 = (truthy(get(car3_114821, NM(282), SITE(186554))) ? Value(1.0) : ({ const Value t278962[] = {get(car3_114821, NM(495), SITE(186553))}; call(G.shortK_5812, undefined, t278962, uint32_t(1)); }));
if (truthy(ground8_114823)) {
return (truthy(lengthOf(l_114824, SITE(186556))) ? f20425(l_114824) : Value(({ Value t278965 = ({ const Value t278963[] = {car3_114821, dist_114822}; call(G.expected_5817, undefined, t278963, uint32_t(2)); }); (num(t278965) * num(({ const Value t278964[] = {get(car3_114821, NM(495), SITE(186555)), dist_114822, ground8_114823}; call(G.over22_5809, undefined, t278964, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_114824, SITE(186557)))) {
return f20425(l_114824);
}
for (Walk t278966(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t278966.next();) { Value d_114831 = t278966.now();
if (!equal(d_114831, dist_114822)) {
{
Value o_114832 = ({ const Value t278967[] = {car3_114821, d_114831}; call(G.lastRuns_5816, undefined, t278967, uint32_t(2)); });
if (less(lengthOf(o_114832, SITE(186558)), Value(2.0), 3)) {
return Value(({ double t278973 = ({ double t278972 = (({ double t278971 = ({ Value t278969 = f20425(o_114832); (num(t278969) * num(element(get(({ Value t278968 = G.T5_5725; element(t278968, get(car3_114821, NM(495), SITE(186559))); }), NM(2021), SITE(186560)), dist_114822))); }); (t278971 / num(element(get(({ Value t278970 = G.T5_5725; element(t278970, get(car3_114821, NM(495), SITE(186561))); }), NM(2021), SITE(186562)), d_114831))); }) * 1.004); (t278972 * (equal(d_114831, Value(2.0)) ? (1.0 / num(own22_114825)) : 1.0)); }); (t278973 * num((equal(dist_114822, Value(2.0)) ? own22_114825 : Value(1.0)))); }));
}
}
}
}
double w_114827 = std::sin(({ double t278978 = ({ double t278976 = (num((equal(get(car3_114821, NM(80), SITE(186564)), TX(15924)) ? Value(7.0) : ({ const Value t278974 = get(car3_114821, NM(80), SITE(186563)); truthy(t278974) ? t278974 : Value(1.0); }))) * 12.9898); (t278976 + (num(lengthOf(({ const Value t278975[] = {car3_114821}; call(G.setting_5806, undefined, t278975, uint32_t(1)); }), SITE(186565))) * 4.1)); }); (t278978 + (num(({ const Value t278977 = get(car3_114821, NM(2140), SITE(186566)); truthy(t278977) ? t278977 : Value(1.0); })) * 31.0)); }));
return Value(({ double t278981 = ({ double t278979 = f5772(car3_114821, dist_114822, undefined); (t278979 * num((equal(dist_114822, Value(2.0)) ? own22_114825 : Value(1.0)))); }); (t278981 * (1.0 + ((0.01 + (0.02 * w_114827)) * (1.0 - (num(({ const Value t278980 = get(car3_114821, NM(2186), SITE(186567)); truthy(t278980) ? t278980 : Value(0.0); })) / 100.0))))); }));
}
// hornAt 172996
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114888 = c[0]; 
return ({ const Value t279074 = ({ const Value t279072 = G.HORNS2_5833; ({ const Value t279073[] = {Value(function(w20454, "", 1, {n3_114888}, 2))}; invoke(t279072, NM(208), SITE(186626), t279073, uint32_t(1)); }); }); truthy(t279074) ? t279074 : null; });
}
// function 173020
Value w20470(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114907 = c.fn->held_()[0];  Value x_114908 = c[0]; 
return ({ const bool t279125 = (!truthy(get(x_114908, NM(817), SITE(186657))) && !truthy(get(x_114908, NM(2116), SITE(186658)))); !t279125 ? Value(t279125) : ({ const Value t279124[] = {car3_114907, x_114908}; call(G.plain11_5851, undefined, t279124, uint32_t(2)); }); });
}
// cash 173581
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115051 = c[0]; Value v_115052 = c[1]; 
return ({ const Value t279393[] = {Value((less(v_115052, Value(0.0), 2) || less(get(s2_115051, NM(2106), SITE(186882)), v_115052, 3))), TX(3526)}; call(G.need2_5896, undefined, t279393, uint32_t(2)); });
}
// function 173802
Value w20641(const Call& c) { (void)c;     Value x_115150 = c[0]; 
return get(x_115150, NM(2116), SITE(187167));
}
// function 175402
Value w20760(const Call& c) { Globals& G = *now_; (void)c;     const Value t280812 = listOf(c[0]); Value k_115452 = element(t280812, 0.0); Value x_115453 = element(t280812, 1.0); 
return listed({k_115452, ({ const Value t280813[] = {x_115453}; call(G.renamed_5951, undefined, t280813, uint32_t(1)); })});
}
// function 175636
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value x_115607 = c[0]; 
return ({ const Value t281495[] = {glue({TX(3332), ({ const Value t281496[] = {get(x_115607, NM(495), SITE(188711))}; call(G.the_5730, undefined, t281496, uint32_t(1)); })}), listed({TX(3062), get(x_115607, NM(80), SITE(188712))})}; call(G.go_5967, undefined, t281495, uint32_t(2)); });
}
// fuel 176072
Value w20989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115924 = c[0]; 
return Value(({ Value t282749 = get(({ const Value t282744[] = {get(({ Value t282745 = get(get(self, NM(3851), SITE(190073)), NM(1508), SITE(190074)); element(t282745, get(get(r4_115924, NM(1137), SITE(190075)), NM(495), SITE(190076))); }), NM(1266), SITE(190077))}; call(G.tankOf_27, undefined, t282744, uint32_t(1)); }), NM(130), SITE(190078)); Jmin(num(t282749), num(({ const Value t282748 = get(get(r4_115924, NM(1137), SITE(190079)), NM(710), SITE(190080)); !t282748.none() ? t282748 : Value((num(get(({ const Value t282746[] = {get(({ Value t282747 = get(get(self, NM(3851), SITE(190081)), NM(1508), SITE(190082)); element(t282747, get(get(r4_115924, NM(1137), SITE(190083)), NM(495), SITE(190084))); }), NM(1266), SITE(190085))}; call(G.tankOf_27, undefined, t282746, uint32_t(1)); }), NM(130), SITE(190086))) * 0.35)); }))); }));
}
// row9 176151
Value f21007(Value n3_115993, Value a2_115994, Value b_115995, Value th2_115986) { 
return glue({TX(2854), n3_115993, TX(2855), a2_115994, TX(16757), (truthy(th2_115986) ? glue({TX(16758), b_115995, TX(16757)}) : TX(2)), TX(16753)});
}
// blip 176194
Value w21013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116004 = c[0]; 
if (truthy(({ Value t282942; t282942 = ({ const Value t282943 = get(get(get(self, NM(3851), SITE(190381)), NM(846), SITE(190382)), NM(680), SITE(190383)); if (t282943.none()) goto L282941; get(t282943, NM(2179), SITE(190384)); }); L282941: t282942; }))) {
(void)({ const Value t282944 = get(get(self, NM(3851), SITE(190385)), NM(2415), SITE(190386)); ({ const Value t282945[] = {TX(5053), made(SHAPE(1215), {Value((truthy(on14_116004) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t282944, NM(2528), SITE(190387), t282945, uint32_t(2)); }); });
}
return undefined;
}
// LIVE 176848
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6022;
}
// function 176911
Value w21081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116114 = c.fn->held_()[0]; const Value i_116107 = c.fn->held_()[1]; const Value s2_116103 = c.fn->held_()[2]; const Value n3_116113 = c.fn->held_()[3];  Value p2_116115 = c[0]; 
return ({ const Value t283231[] = {p2_116115, ({ Obj* t283232 = object(6); t283232->put(NM(61), Value((num(get(w_116114, NM(68), SITE(190715))) * 0.72))); t283232->put(NM(209), Value((num(get(w_116114, NM(61), SITE(190716))) * 0.98))); t283232->put(NM(392), get(({ const Value t283233[] = {i_116107, get(self, NM(1223), SITE(190717))}; call(G.paintOf_378, undefined, t283233, uint32_t(2)); }), NM(392), SITE(190718))); t283232->put(NM(438), Value(0.0)); t283232->put(NM(346), Value(equal(get(get(self, NM(127), SITE(190719)), NM(83), SITE(190720)), TX(772)))); copyInto(t283232, ({ const Value t283237 = ({ Value t283235; t283235 = ({ const Value t283236 = get(s2_116103, NM(2463), SITE(190721)); if (t283236.none()) goto L283234; element(t283236, n3_116113); }); L283234: t283235; }); truthy(t283237) ? t283237 : Value(0.0); })); Value{t283232}; })}; call(G.hub_2417, undefined, t283231, uint32_t(2)); });
}
// function 177225
Value w21102(const Call& c) { (void)c;     Value c2_116229 = c[0]; 
Value w_116230 = get(get(c2_116229, NM(1613), SITE(190940)), NM(621), SITE(190941));
(void)({ const Value t283522 = get(c2_116229, NM(1613), SITE(190942)); ({ Arr* t283523 = array(3); t283523->push(get(c2_116229, NM(7), SITE(190943))); t283523->push(made(SHAPE(2922), {({ const Value t283524 = get(get(c2_116229, NM(103), SITE(190944)), NM(0), SITE(190945)); truthy(t283524) ? t283524 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116229, NM(103), SITE(190946)), NM(617), SITE(190947))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t283523, w_116230); const Value t283523r = invoke(t283522, NM(2170), SITE(190948), t283523->a, uint32_t(t283523->n)); keep(t283523); t283523r; }); });
const Value t283525 = listOf(w_116230); Value a2_116231 = element(t283525, 0.0); Value b_116232 = element(t283525, 1.0); Value W9_116233 = element(t283525, 2.0); Value H7_116234 = element(t283525, 3.0); double u_116235 = (Jmod(num(get(c2_116229, NM(174), SITE(190949))), 9.0) / 7.0);
if (truthy(get(get(c2_116229, NM(103), SITE(190950)), NM(4359), SITE(190951)))) {
{
(void)({ const Value t283526 = TX(16797); set(get(c2_116229, NM(7), SITE(190952)), NM(27), t283526, SITE(190953)); t283526; });
(void)({ const Value t283527 = get(c2_116229, NM(7), SITE(190954)); ({ const Value t283528[] = {add(a2_116231, Value(3.0)), add(b_116232, Value(3.0)), Value((num(W9_116233) - 6.0)), Value(17.0)}; invoke(t283527, NM(46), SITE(190955), t283528, uint32_t(4)); }); });
(void)({ const Value t283529 = get(c2_116229, NM(124), SITE(190956)); ({ const Value t283530[] = {add(a2_116231, Value((num(W9_116233) / 2.0))), add(b_116232, Value(15.0)), Value(function(w21103, "", 1, {c2_116229}, 2))}; invoke(t283529, NM(81), SITE(190957), t283530, uint32_t(3)); }); });
}
}
if ((u_116235 < 1.0)) {
{
(void)({ const Value t283531 = TX(16798); set(get(c2_116229, NM(7), SITE(190958)), NM(27), t283531, SITE(190959)); t283531; });
(void)({ const Value t283532 = get(c2_116229, NM(7), SITE(190960)); ({ const Value t283533[] = {({ Value t283534 = add(a2_116231, Value(6.0)); add(t283534, Value(((num(W9_116233) - 12.0) * u_116235))); }), add(b_116232, Value(22.0)), Value(1.4), Value((num(H7_116234) - 36.0))}; invoke(t283532, NM(46), SITE(190961), t283533, uint32_t(4)); }); });
}
}
return undefined;
}
// function 177376
Value w21137(const Call& c) { (void)c;   const Value k_116306 = c.fn->held_()[0]; const Value dB_116307 = c.fn->held_()[1]; const Value at19_116308 = c.fn->held_()[2];  Value t_116309 = c[0]; 
return listed({t_116309, k_116306, dB_116307, at19_116308});
}
// function 178198
Value w21240(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116514 = c.fn->held_()[0];  Value p_116515 = c[0]; 
Value d_116516 = ({ const Value t284232[] = {Value(({ double t284234 = num(({ const Value t284233 = get(get(c2_116514, NM(103), SITE(191458)), NM(2445), SITE(191459)); truthy(t284233) ? t284233 : construct(global(NM(768), SITE(191460)), nullptr, uint32_t(0)); })); (t284234 + (truthy(get(get(c2_116514, NM(103), SITE(191461)), NM(595), SITE(191462))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(768), SITE(191463)), t284232, uint32_t(1)); }); double a2_116517 = (std::sin((num(get(c2_116514, NM(174), SITE(191464))) * M_PI)) * 0.16); Value m3_116518 = ({ Value t284237 = ({ const Value t284235 = d_116516; invoke(t284235, NM(1382), SITE(191465), nullptr, uint32_t(0)); }); add(t284237, Value((num(({ const Value t284236 = d_116516; invoke(t284236, NM(4163), SITE(191466), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t284238 = p_116515; ({ const Value t284239[] = {Value(0.21), Value(0.36), Value(function(w21242, "", 1, {}, 2)), Value(a2_116517)}; invoke(t284238, NM(664), SITE(191467), t284239, uint32_t(4)); }); });
{ double n3_116524 = 0.0;
for (; (n3_116524 < 12.0); (n3_116524 = (n3_116524 + 1.0))) {
(void)({ const Value t284241 = p_116515; ({ const Value t284242[] = {listed({listed({Value((0.21 + (std::sin((({ double t284243 = n3_116524; (t284243 * num(G.TAU73_6052)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t284244 = n3_116524; (t284244 * num(G.TAU73_6052)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t284245 = n3_116524; (t284245 * num(G.TAU73_6052)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t284246 = n3_116524; (t284246 * num(G.TAU73_6052)); }) / 12.0)) * 0.146)))})}), G.INK11_6056, Value((truthy(Jmod(n3_116524, 3.0)) ? 0.006 : 0.012))}; invoke(t284241, NM(117), SITE(191468), t284242, uint32_t(3)); }); });
} }
(void)f21241((({ double t284248 = Jmod(num(({ const Value t284247 = d_116516; invoke(t284247, NM(1381), SITE(191469), nullptr, uint32_t(0)); })), 12.0); (t284248 + (num(m3_116518) / 60.0)); }) / 12.0), 0.085, 0.014, p_116515);
(void)f21241((num(m3_116518) / 60.0), 0.13, 0.009, p_116515);
(void)({ const Value t284249 = p_116515; ({ const Value t284250[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6056, Value(0.0)}; invoke(t284249, NM(171), SITE(191470), t284250, uint32_t(5)); }); });
(void)({ const Value t284251 = p_116515; ({ const Value t284252[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4307), TX(4308), Value(0.004)}; invoke(t284251, NM(61), SITE(191471), t284252, uint32_t(7)); }); });
(void)({ const Value t284253 = p_116515; ({ const Value t284254[] = {(truthy(get(get(c2_116514, NM(103), SITE(191472)), NM(595), SITE(191473))) ? TX(16903) : TX(16904)), Value(0.21), Value((-0.057)), Value(0.028), TX(4309)}; invoke(t284253, NM(174), SITE(191474), t284254, uint32_t(5)); }); });
return undefined;
}
// function 178227
Value w21252(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116536 = c.fn->held_()[0];  Value p_116537 = c[0]; 
return ({ const Value t284296[] = {p_116537, get(c2_116536, NM(174), SITE(191508)), made(SHAPE(2928), {get(get(c2_116536, NM(103), SITE(191509)), NM(639), SITE(191510))})}; call(G.lathe_6077, undefined, t284296, uint32_t(3)); });
}
// things17 178334
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116626 = c[0]; 
Value V5_116627 = get(shop2_116626, NM(789), SITE(191671)); Value P15_116628 = get(shop2_116626, NM(142), SITE(191672)); Value s2_116629 = ({ const Value t284464 = get(shop2_116626, NM(76), SITE(191673)); truthy(t284464) ? t284464 : Value(object()); }); Value l_116630 = listed({made(SHAPE(2931), {TX(16925), ({ const Value t284465 = V5_116627; ({ const Value t284466[] = {Value((num(get(P15_116628, NM(2423), SITE(191674))) - 0.36))}; invoke(t284465, NM(477), SITE(191675), t284466, uint32_t(1)); }); }), ({ Value t284467 = get(V5_116627, NM(8), SITE(191676)); add(t284467, Value((0.14 * num(get(V5_116627, NM(152), SITE(191677)))))); }), Value((0.74 * num(get(V5_116627, NM(152), SITE(191678))))), Value((0.4 * num(get(V5_116627, NM(152), SITE(191679)))))}), made(SHAPE(2931), {TX(1242), ({ const Value t284468 = V5_116627; ({ const Value t284469[] = {Value((num(get(P15_116628, NM(1795), SITE(191680))) - 0.8))}; invoke(t284468, NM(477), SITE(191681), t284469, uint32_t(1)); }); }), Value(({ Value t284471 = get(V5_116627, NM(481), SITE(191682)); (num(t284471) - ({ double t284470 = (G.HIGH8_6061 - 0.3); (t284470 * num(get(V5_116627, NM(152), SITE(191683)))); })); })), Value((1.6 * num(get(V5_116627, NM(152), SITE(191684))))), Value((0.4 * num(get(V5_116627, NM(152), SITE(191685)))))})});
(void)({ const Value t284472 = get(P15_116628, NM(197), SITE(191686)); ({ const Value t284473[] = {Value(function(w21278, "", 2, {l_116630, V5_116627}, 2))}; invoke(t284472, NM(21), SITE(191687), t284473, uint32_t(1)); }); });
if (truthy(({ const bool t284474 = equal(get(s2_116629, NM(2430), SITE(191688)), TX(1562)); !t284474 ? Value(t284474) : get(s2_116629, NM(160), SITE(191689)); }))) {
(void)({ const Value t284475 = l_116630; ({ const Value t284476[] = {made(SHAPE(2931), {TX(1366), ({ const Value t284477 = V5_116627; ({ const Value t284478[] = {Value((num(element(get(s2_116629, NM(160), SITE(191690)), 0.0)) - 0.28))}; invoke(t284477, NM(477), SITE(191691), t284478, uint32_t(1)); }); }), Value(({ Value t284481 = get(V5_116627, NM(8), SITE(191692)); (num(t284481) - ({ Value t284480 = add(({ Value t284479 = element(get(s2_116629, NM(160), SITE(191693)), 1.0); add(t284479, Value(G.DECK3_6065)); }), Value(0.3)); (num(t284480) * num(get(V5_116627, NM(152), SITE(191694)))); })); })), Value((0.56 * num(get(V5_116627, NM(152), SITE(191695))))), Value((0.34 * num(get(V5_116627, NM(152), SITE(191696)))))})}; invoke(t284475, NM(2), SITE(191697), t284476, uint32_t(1)); }); });
}
return l_116630;
}
// raised 178405
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116637 = c[0]; 
return ({ Obj* t284500 = object(5); copyInto(t284500, G22_116637); t284500->put(NM(2406), ({ Value t284501 = get(G22_116637, NM(2406), SITE(191709)); add(t284501, Value(G.DECK3_6065)); })); t284500->put(NM(227), ({ Value t284502 = get(G22_116637, NM(227), SITE(191710)); add(t284502, Value(G.DECK3_6065)); })); t284500->put(NM(796), ({ Value t284503 = get(G22_116637, NM(796), SITE(191711)); add(t284503, Value(G.DECK3_6065)); })); t284500->put(NM(149), get(G22_116637, NM(149), SITE(191712))); Value{t284500}; });
}
// DIM 178675
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6128;
}
// chest2 179354
Value w21451(const Call& c) { (void)c;     Value p_116944 = c[0]; 
(void)({ const Value t285346 = p_116944; ({ const Value t285347[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t285346, NM(239), SITE(192346), t285347, uint32_t(3)); }); });
for (Walk t285348(listed({Value(0.08), Value(0.6)})); t285348.next();) { Value a2_116945 = t285348.now();
(void)({ const Value t285349 = p_116944; ({ const Value t285350[] = {a2_116945, Value(0.05), Value(0.05), TX(652)}; invoke(t285349, NM(171), SITE(192347), t285350, uint32_t(4)); }); });
}
(void)({ const Value t285351 = p_116944; ({ const Value t285352[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t285353 = p_116944; ({ const Value t285354[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17018)}), listed({Value(1.0), TX(17019)})}; invoke(t285353, NM(127), SITE(192348), t285354, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t285351, NM(61), SITE(192349), t285352, uint32_t(7)); }); });
(void)({ const Value t285355 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t285356[] = {Value(function(w21452, "", 3, {p_116944}, 2)), Value(0.12)}; invoke(t285355, NM(132), SITE(192350), t285356, uint32_t(2)); }); });
(void)({ const Value t285357 = p_116944; ({ const Value t285358[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4429)}; invoke(t285357, NM(61), SITE(192351), t285358, uint32_t(5)); }); });
return undefined;
}
// function 180080
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117141 = c[0]; 
const Value t285934 = c2_117141; needObject(t285934); Value P15_117142 = get(t285934, NM(876), SITE(192769)); Value w_117143 = ({ const Value t285935[] = {TX(3154), get(P15_117142, NM(715), SITE(192770)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t285935, uint32_t(3)); }); double x_117144 = (num(get(get(get(P15_117142, NM(81), SITE(192771)), NM(4381), SITE(192772)), NM(7), SITE(192773))) - 0.22);
(void)({ const Value t285938 = ({ const Value t285936 = w_117143; ({ const Value t285937[] = {Value(x_117144), Value(1.1)}; invoke(t285936, NM(1127), SITE(192774), t285937, uint32_t(2)); }); }); ({ const Value t285939[] = {Value(1.0)}; invoke(t285938, NM(169), SITE(192775), t285939, uint32_t(1)); }); });
Value t0_117145 = get(w_117143, NM(174), SITE(192776));
(void)({ const Value t285948 = ({ const Value t285946 = ({ const Value t285944 = ({ const Value t285942 = ({ const Value t285940 = w_117143; ({ const Value t285941[] = {TX(117), Value(3.6)}; invoke(t285940, NM(1131), SITE(192777), t285941, uint32_t(2)); }); }); ({ const Value t285943[] = {TX(1209), Value(1.2)}; invoke(t285942, NM(1131), SITE(192778), t285943, uint32_t(2)); }); }); ({ const Value t285945[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(17003)})}; invoke(t285944, NM(1131), SITE(192779), t285945, uint32_t(3)); }); }); ({ const Value t285947[] = {get(P15_117142, NM(715), SITE(192780)), Value(1.1)}; invoke(t285946, NM(1127), SITE(192781), t285947, uint32_t(2)); }); }); invoke(t285948, NM(101), SITE(192782), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117143, NM(174), SITE(192783)), Value(array()), listed({listed({add(t0_117145, Value(0.2)), TX(1386), Value(2.0), Value(0.9)}), listed({add(t0_117145, Value(3.5)), TX(16929), Value(2.0), Value(0.9)})}), Value(function(w21529, "at", 1, {w_117143, t0_117145}, 2))});
}
// function 180091
Value w21533(const Call& c) { (void)c;     Value p2_117152 = c[0]; 
return ({ const Value t285974 = p2_117152; ({ const Value t285975[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4484), Value(0.012)}; invoke(t285974, NM(275), SITE(192799), t285975, uint32_t(7)); }); });
}
// function 180099
Value w21536(const Call& c) { (void)c;   const Value x_117156 = c.fn->held_()[0];  Value p_117160 = c[0]; 
return ({ const Value t285992 = p_117160; ({ const Value t285993[] = {Value((num(x_117156) - 0.56)), Value(0.0), Value(function(w21537, "", 1, {}, 2))}; invoke(t285992, NM(664), SITE(192814), t285993, uint32_t(3)); }); });
}
// function 180165
Value w21559(const Call& c) { (void)c;     Value c2_117215 = c[0]; 
return Value((less(get(c2_117215, NM(488), SITE(192937)), Value(21.0), 1) || less(get(c2_117215, NM(488), SITE(192938)), Value(5.0), 0)));
}
// key 180466
Value w21598(const Call& c) { (void)c;     Value s2_117303 = c[0]; 
return ({ const Value t286486 = listed({TX(4761), Value(Jround(num(get(s2_117303, NM(488), SITE(193091)))))}); invoke(t286486, NM(17), SITE(193092), nullptr, uint32_t(0)); });
}
// function 180695
Value w21639(const Call& c) { (void)c;   const Value G22_117441 = c.fn->held_()[0];  Value q2_117451 = c[0]; 
return Value((({ Value t286868 = element(q2_117451, 0.0); less(t286868, get(G22_117441, NM(166), SITE(193328)), 0); }) && less(element(q2_117451, 1.0), Value(0.6), 1)));
}
// function 180907
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117533 = c[0]; 
(void)({ const Value t287025 = p3_117533; ({ const Value t287026[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1841), Value(0.016)}; invoke(t287025, NM(117), SITE(193422), t287026, uint32_t(3)); }); });
(void)({ const Value t287027 = p3_117533; ({ const Value t287028[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1864), Value(0.009)}; invoke(t287027, NM(117), SITE(193423), t287028, uint32_t(3)); }); });
(void)({ const Value t287029 = p3_117533; ({ const Value t287030[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1864), Value(0.0)}; invoke(t287029, NM(61), SITE(193424), t287030, uint32_t(6)); }); });
(void)({ const Value t287031 = p3_117533; ({ const Value t287032[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17103), G.INK14_6194, Value(0.012)}; invoke(t287031, NM(61), SITE(193425), t287032, uint32_t(7)); }); });
(void)({ const Value t287033 = p3_117533; ({ const Value t287034[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t287033, NM(174), SITE(193426), t287034, uint32_t(5)); }); });
return undefined;
}
// function 182220
Value w21738(const Call& c) { (void)c;     Value c2_117693 = c[0]; 
const Value t287232 = c2_117693; needObject(t287232); Value P15_117694 = get(t287232, NM(876), SITE(193555)); Value a2_117695 = add(get(P15_117694, NM(61), SITE(193556)), Value(1.34)); double hole5_117696 = (num(get(P15_117694, NM(117), SITE(193557))) - 1.72); double z_117697 = 5.5;

return made(SHAPE(2972), {Value(13.0), Value(array()), Value(array()), Value(function(w21740, "view", 1, {P15_117694, Value(hole5_117696), a2_117695}, 2)), Value(function(w21741, "at", 1, {Value(hole5_117696), a2_117695}, 0))});
}
// function 182341
Value w21779(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117799 = c[0]; 
const Value t287478 = c2_117799; needObject(t287478); Value P15_117800 = get(t287478, NM(876), SITE(193760)); Value G22_117801 = get(t287478, NM(703), SITE(193761)); double d_117802 = (truthy(get(G22_117801, NM(148), SITE(193762))) ? (-1.0) : 1.0); double x_117803 = (truthy(get(G22_117801, NM(148), SITE(193767))) ? ({ double t287479 = (num(get(G22_117801, NM(2134), SITE(193763))) - 0.55); Jmax(t287479, num(get(P15_117800, NM(715), SITE(193764)))); }) : ({ double t287480 = (num(get(G22_117801, NM(166), SITE(193765))) - 0.15); Jmin(t287480, num(add(get(G22_117801, NM(2134), SITE(193766)), Value(0.62)))); })); Value w_117804 = ({ const Value t287481[] = {TX(3158), get(P15_117800, NM(715), SITE(193768))}; construct(G.Way2_6036, t287481, uint32_t(2)); });
(void)({ const Value t287484 = ({ const Value t287482 = w_117804; ({ const Value t287483[] = {Value(x_117803)}; invoke(t287482, NM(1127), SITE(193769), t287483, uint32_t(1)); }); }); ({ const Value t287485[] = {Value((-d_117802))}; invoke(t287484, NM(169), SITE(193770), t287485, uint32_t(1)); }); });
Value t0_117805 = get(w_117804, NM(174), SITE(193771));
(void)({ const Value t287494 = ({ const Value t287492 = ({ const Value t287490 = ({ const Value t287488 = ({ const Value t287486 = w_117804; ({ const Value t287487[] = {TX(1563), Value(2.6), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.62)})})}; invoke(t287486, NM(1131), SITE(193772), t287487, uint32_t(3)); }); }); ({ const Value t287489[] = {TX(1382), Value(1.8), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.1)})})}; invoke(t287488, NM(1131), SITE(193773), t287489, uint32_t(3)); }); }); ({ const Value t287491[] = {TX(1442), Value(1.8)}; invoke(t287490, NM(1131), SITE(193774), t287491, uint32_t(2)); }); }); ({ const Value t287493[] = {get(P15_117800, NM(715), SITE(193775))}; invoke(t287492, NM(1127), SITE(193776), t287493, uint32_t(1)); }); }); invoke(t287494, NM(101), SITE(193777), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117804, NM(174), SITE(193778)), listed({listed({add(t0_117805, Value(2.9)), TX(3158), TX(17245)})}), listed({listed({add(t0_117805, Value(2.7)), TX(4246), Value(0.0), Value(0.6)})}), Value(function(w21780, "at", 1, {w_117804, t0_117805}, 2))});
}
// at 182454
Value w21813(const Call& c) { (void)c;   const Value h4_117900 = c.fn->held_()[0]; const Value k_117899 = c.fn->held_()[1];  Value t_117903 = c[0]; 
return made(SHAPE(2943), {({ const Value t287753 = h4_117900; ({ const Value t287754[] = {t_117903}; invoke(t287753, NM(81), SITE(193974), t287754, uint32_t(1)); }); }), listed({({ const Value t287755 = k_117899; ({ const Value t287756[] = {t_117903}; invoke(t287755, NM(81), SITE(193975), t287756, uint32_t(1)); }); })})});
}
// function 182514
Value w21829(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117953 = c.fn->held_()[0]; const Value t0_117951 = c.fn->held_()[1]; const bool shut3_117955 = truthy(c.fn->held_()[2]);  Value p2_117957 = c[0]; 
return ({ const Value t287910[] = {p2_117957, made(SHAPE(2999), {Value((less(t_117953, Value((num(t0_117951) - 0.5)), 1) && !shut3_117955)), Value((less(t_117953, add(t0_117951, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2460, undefined, t287910, uint32_t(2)); });
}
// at 182549
Value w21838(const Call& c) { (void)c;   const Value w_117980 = c.fn->held_()[0]; const double b_117977 = num(c.fn->held_()[1]); const double UP3_117978 = num(c.fn->held_()[2]); const Value t3_117981 = c.fn->held_()[3]; const double DOWN4_117982 = num(c.fn->held_()[4]);  Value t_117985 = c[0]; 
return made(SHAPE(3000), {({ const Value t287969 = w_117980; ({ const Value t287970[] = {t_117985}; invoke(t287969, NM(81), SITE(194146), t287970, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21837(t_117985, b_117977, UP3_117978, t3_117981, DOWN4_117982))}), Value(f21837(t_117985, b_117977, UP3_117978, t3_117981, DOWN4_117982))});
}
// function 183095
Value w21920(const Call& c) { (void)c;   Box* top3_118158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118166 = c[0]; 
return Value(less(s2_118166, Value((num(top3_118158->v) * 0.0251)), 1));
}
// function 183896
Value w22036(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118546 = c.fn->held_()[0];  Value p2_118553 = c[0]; 
(void)({ const Value t289976[] = {p2_118553, TX(14582)}; call(G.brick_2466, undefined, t289976, uint32_t(2)); });
(void)({ const Value t289977 = p2_118553; ({ const Value t289978[] = {Value(0.04), Value(0.065), Value(function(w22037, "", 1, {}, 2))}; invoke(t289977, NM(664), SITE(196134), t289978, uint32_t(3)); }); });
double f3_118554 = Jmod(num(t_118546), 6.0);
if ((f3_118554 < 0.5)) {
{
(void)({ const Value t289979 = p2_118553; ({ const Value t289980[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17312), Value(0.008)}; invoke(t289979, NM(117), SITE(196135), t289980, uint32_t(3)); }); });
(void)({ const Value t289981 = p2_118553; ({ const Value t289982[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17312), Value(0.008)}; invoke(t289981, NM(117), SITE(196136), t289982, uint32_t(3)); }); });
}
}
return undefined;
}
// job 184028
Value w22072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118606 = c[0]; Value was_118607 = c[1]; Value next3_118608 = c[2]; 
Value gone2_118609 = ({ const Value t290177 = get(was_118607, NM(1508), SITE(196306)); ({ const Value t290178[] = {Value(function(w22073, "", 1, {next3_118608}, 2))}; invoke(t290177, NM(208), SITE(196307), t290178, uint32_t(1)); }); }); Value m3_118610 = get(get(self, NM(636), SITE(196308)), NM(2841), SITE(196309));
if (truthy(({ const Value t290179 = gone2_118609; !truthy(t290179) ? t290179 : Value(!truthy(get(m3_118610, NM(177), SITE(196310)))); }))) {
{
(void)({ const Value t290181 = made(SHAPE(1199), {get(gone2_118609, NM(495), SITE(196311)), ({ const Value t290180[] = {gone2_118609}; call(G.coatOf2_5799, undefined, t290180, uint32_t(1)); })}); set(m3_118610, NM(177), t290181, SITE(196312)); t290181; });
(void)({ const Value t290182 = get(self, NM(636), SITE(196313)); invoke(t290182, NM(35), SITE(196314), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t290189 = ({ const Value t290184 = ({ const bool t290183 = equal(element(a2_118606, 0.0), TX(2612)); !t290183 ? Value(t290183) : get(was_118607, NM(2207), SITE(196315)); }); !truthy(t290184) ? t290184 : Value(!truthy(get(get(was_118607, NM(2207), SITE(196316)), NM(695), SITE(196317)))); }); !truthy(t290189) ? t290189 : ({ Value t290186; t290186 = ({ const Value t290187 = get(get(was_118607, NM(2207), SITE(196318)), NM(2089), SITE(196319)); if (t290187.none()) goto L290185; ({ const Value t290188[] = {Value(function(w22075, "", 1, {}, 2))}; invoke(t290187, NM(73), SITE(196320), t290188, uint32_t(1)); }); }); L290185: t290186; }); }))) {
{
(void)({ const Value t290190 = (truthy(get(get(was_118607, NM(2207), SITE(196327)), NM(2251), SITE(196328))) ? TX(17330) : (truthy(get(get(was_118607, NM(2207), SITE(196325)), NM(2220), SITE(196326))) ? glue({get(get(was_118607, NM(2207), SITE(196321)), NM(2220), SITE(196322)), TX(17331), (less(get(get(was_118607, NM(2207), SITE(196323)), NM(2220), SITE(196324)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17332))); set(m3_118610, NM(1286), t290190, SITE(196329)); t290190; });
(void)({ const Value t290191 = get(self, NM(636), SITE(196330)); invoke(t290191, NM(35), SITE(196331), nullptr, uint32_t(0)); });
}
}
Value own9_118611 = ({ const Value t290192 = self; ({ const Value t290193[] = {a2_118606, was_118607, next3_118608}; invoke(t290192, NM(1996), SITE(196332), t290193, uint32_t(3)); }); });
if (!equal(own9_118611, ({ 0.0; undefined; }))) {
return own9_118611;
}
Value id_118612 = (equal(element(a2_118606, 0.0), TX(2784)) ? element(a2_118606, 2.0) : element(a2_118606, 1.0)); Value b_118613 = ({ const Value t290194 = get(was_118607, NM(1508), SITE(196333)); ({ const Value t290195[] = {Value(function(w22076, "", 1, {id_118612}, 2))}; invoke(t290194, NM(208), SITE(196334), t290195, uint32_t(1)); }); }); Value c2_118614 = ({ const Value t290196 = get(next3_118608, NM(1508), SITE(196335)); ({ const Value t290197[] = {Value(function(w22077, "", 1, {id_118612}, 2))}; invoke(t290196, NM(208), SITE(196336), t290197, uint32_t(1)); }); }); Value spare4_118615 = ({ const bool t290201 = equal(element(a2_118606, 0.0), TX(3139)); !t290201 ? Value(t290201) : ({ Value t290199; t290199 = ({ const Value t290200 = b_118613; if (t290200.none()) goto L290198; get(t290200, NM(2133), SITE(196337)); }); L290198: t290199; }); }); Value act5_118616 = (truthy(spare4_118615) ? f6647(listed({TX(1076), id_118612, get(get(b_118613, NM(2133), SITE(196338)), NM(478), SITE(196339))})) : f6647(a2_118606));
if ((!truthy(act5_118616) || !truthy(c2_118614))) {
return null;
}
Value who3_118617 = (truthy(spare4_118615) ? TX(3154) : ({ const Value t290203 = ({ const Value t290202[] = {a2_118606}; call(G.whoFor_6272, undefined, t290202, uint32_t(1)); }); truthy(t290203) ? t290203 : null; })); Value room9_118618 = ({ const Value t290204 = self; ({ const Value t290205[] = {who3_118617}; invoke(t290204, NM(81), SITE(196340), t290205, uint32_t(1)); }); });
return ({ const Value t290206 = self; ({ const Value t290207[] = {next3_118608, id_118612, room9_118618, act5_118616, made(SHAPE(3033), {(equal(element(a2_118606, 0.0), TX(2784)) ? element(a2_118606, 1.0) : element(a2_118606, 2.0)), (equal(element(a2_118606, 0.0), TX(1213)) ? ({ const Value t290208[] = {b_118613}; call(G.coatOf2_5799, undefined, t290208, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_118606, 0.0), TX(4838)) ? Value(num(element(a2_118606, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_118617, TX(3154)) && !equal(({ const Value t290209[] = {room9_118618}; call(G.HOST_6326, undefined, t290209, uint32_t(1)); }), who3_118617)) ? who3_118617 : null), Value((equal(who3_118617, TX(3158)) && ({ Value t290212 = ({ const Value t290210[] = {c2_118614}; call(G.loose2_6332, undefined, t290210, uint32_t(1)); }); less(t290212, ({ const Value t290211[] = {b_118613}; call(G.loose2_6332, undefined, t290211, uint32_t(1)); }), 1); }))), Value(function(w22078, "engine", 1, {next3_118608, c2_118614, self}, 2))})}; invoke(t290206, NM(1103), SITE(196341), t290207, uint32_t(5)); }); });
}
// frame 184746
Value w22186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290802 = listOf(c[0]); Value m3_118903 = element(t290802, 0.0); Value y_118904 = element(t290802, 1.0); Value z_118905 = element(t290802, 2.0); 
Value V5_118906 = get(self, NM(789), SITE(196845)); Value X_118907 = ({ const Value t290803 = V5_118906; ({ const Value t290804[] = {m3_118903}; invoke(t290803, NM(477), SITE(196846), t290804, uint32_t(1)); }); }); double Y_118908 = ({ Value t290805 = get(V5_118906, NM(8), SITE(196847)); (num(t290805) - (num(y_118904) * num(get(V5_118906, NM(152), SITE(196848))))); });
(void)(z_118905 = Value(({ Value t290807 = z_118905; Jmin(num(t290807), (({ Value t290806 = get(V5_118906, NM(4), SITE(196849)); (num(t290806) / num(get(V5_118906, NM(152), SITE(196850)))); }) / 0.7)); })));
return made(SHAPE(3009), {z_118905, ({ const Value t290808[] = {X_118907, Value(({ double t290809 = (num(get(V5_118906, NM(4), SITE(196851))) / 2.0); (t290809 / num(z_118905)); })), Value(({ Value t290811 = get(V5_118906, NM(4), SITE(196852)); (num(t290811) - ({ double t290810 = (num(get(V5_118906, NM(4), SITE(196853))) / 2.0); (t290810 / num(z_118905)); })); }))}; call(G.clamp56_6383, undefined, t290808, uint32_t(3)); }), ({ const Value t290812[] = {Value(Y_118908), Value(({ double t290813 = (num(get(V5_118906, NM(140), SITE(196854))) / 2.0); (t290813 / num(z_118905)); })), Value(({ Value t290815 = get(V5_118906, NM(140), SITE(196855)); (num(t290815) - ({ double t290814 = (num(get(V5_118906, NM(140), SITE(196856))) / 2.0); (t290814 / num(z_118905)); })); }))}; call(G.clamp56_6383, undefined, t290812, uint32_t(3)); })});
}
// function 185796
Value w22337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119455 = c[0]; 
return Value(({ Value t292346 = get(q2_119455, NM(80), SITE(197830)); equal(t292346, get(self, NM(220), SITE(197831))); }));
}
// function 185910
Value w22347(const Call& c) { (void)c;   const double l_119496 = num(c.fn->held_()[0]); const double col_119499 = num(c.fn->held_()[1]); const bool low9_119492 = truthy(c.fn->held_()[2]);  Value i_119504 = c[0]; 
return Value(({ double t292547 = (l_119496 + (num(add(i_119504, Value(0.5))) * col_119499)); (t292547 + (low9_119492 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_119504)) * col_119499))); }));
}
// function 186284
Value w22376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_119739 = num(c.fn->held_()[0]); const Value on14_119738 = c.fn->held_()[1]; const Value T6_119734 = c.fn->held_()[2];  Value p2_119741 = c[0]; 
(void)({ const Value t293102 = p2_119741; ({ const Value t293103[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17650), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293102, NM(61), SITE(198607), t293103, uint32_t(8)); }); });
(void)({ const Value t293104 = p2_119741; ({ const Value t293105[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t293106 = p2_119741; ({ const Value t293107[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17651)}), listed({Value(1.0), TX(17652)})}; invoke(t293106, NM(127), SITE(198608), t293107, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293104, NM(61), SITE(198609), t293105, uint32_t(8)); }); });
(void)({ const Value t293108 = p2_119741; ({ const Value t293109[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17653), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293108, NM(61), SITE(198610), t293109, uint32_t(8)); }); });
(void)({ const Value t293110 = p2_119741; ({ const Value t293111[] = {TX(17654), Value(0.5), Value((-0.19)), Value(0.15), TX(17655)}; invoke(t293110, NM(174), SITE(198611), t293111, uint32_t(5)); }); });
(void)({ const Value t293112 = p2_119741; ({ const Value t293113[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17247), Value(0.0)}; invoke(t293112, NM(61), SITE(198612), t293113, uint32_t(6)); }); });
(void)({ const Value t293114 = p2_119741; ({ const Value t293115[] = {Value(0.5), Value(0.012), Value(0.016), TX(12099), G.INK18_6447, Value(0.006)}; invoke(t293114, NM(171), SITE(198613), t293115, uint32_t(6)); }); });
double W9_119742 = (0.92 / 4.0); double H7_119743 = (1.06 / 5.0);
{ double i_119751 = 0.0;
for (; ({ double t293117 = i_119751; (t293117 < G.weeksOf_6469); }); (i_119751 = (i_119751 + 1.0))) {
{
double a2_119752 = (0.04 + (Jmod(i_119751, 4.0) * W9_119742)); double b_119753 = ((-0.32) - (double(i32((i_119751 / 4.0)) | i32(0.0)) * H7_119743));
(void)({ const Value t293118 = p2_119741; ({ const Value t293119[] = {Value(a2_119752), Value((b_119753 - H7_119743)), Value(W9_119742), Value(H7_119743), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t293118, NM(61), SITE(198614), t293119, uint32_t(8)); }); });
if ((z_119739 > 70.0)) {
(void)({ const Value t293120 = p2_119741; ({ const Value t293121[] = {Value(toStr(Value((i_119751 + 1.0)))), Value((a2_119752 + (W9_119742 / 2.0))), Value(((b_119753 - (H7_119743 * 0.5)) - 0.036)), Value(0.1), TX(17657)}; invoke(t293120, NM(174), SITE(198615), t293121, uint32_t(5)); }); });
}
}
} }
{ Box* i_119754 = box(Value(0.0));
for (bool t293122 = false;; t293122 = true) { if (t293122) { i_119754 = box(i_119754->v); (i_119754->v = Value((num(i_119754->v) + 1.0)));
 } if (!({ Value t293123 = i_119754->v; less(t293123, Value(G.weeksOf_6469), 0); })) break;
{
Value u_119755 = ({ const Value t293124[] = {on14_119738, Value(({ double t293126 = G.RING2_6460; (t293126 + ({ Value t293125 = i_119754->v; (num(t293125) * G.STEP17_6461); })); })), Value(({ double t293129 = ({ double t293128 = G.RING2_6460; (t293128 + ({ Value t293127 = i_119754->v; (num(t293127) * G.STEP17_6461); })); }); (t293129 + (G.STEP17_6461 * 0.92)); }))}; call(G.st4_6451, undefined, t293124, uint32_t(3)); });
if (less(u_119755, Value(0.0), 2)) {
break;
}
double a2_119756 = (0.04 + ((Jmod(num(i_119754->v), 4.0) + 0.5) * W9_119742)); double b_119757 = ((-0.32) - ((double(i32((num(i_119754->v) / 4.0)) | i32(0.0)) + 0.5) * H7_119743)); Value q2_119758 = ({ const Value t293130[] = {Value(function(w22377, "", 1, {Value(reinterpret_cast<uint64_t>(i_119754), 0), Value(a2_119756), Value(b_119757)}, 2))}; call(G.curve6_6465, undefined, t293130, uint32_t(1)); });
Value tip3_119759 = ({ const Value t293131[] = {p2_119741, q2_119758, u_119755, TX(17658), Value(0.017)}; call(G.inked_6464, undefined, t293131, uint32_t(5)); });
if (less(u_119755, Value(1.0), 0)) {
(void)({ const Value t293132 = tip3_119759; set(self, NM(278), t293132, SITE(198616)); t293132; });
}
}
} }
double busy3_119744 = ({ Value t293139 = ({ const Value t293133[] = {on14_119738, Value((G.RING2_6460 - 0.5)), Value((G.RING2_6460 - 0.05))}; call(G.st4_6451, undefined, t293133, uint32_t(3)); }); (num(t293139) * (1.0 - num(({ const Value t293134[] = {on14_119738, Value((({ double t293136 = G.RING2_6460; (t293136 + ({ double t293135 = G.weeksOf_6469; (t293135 * G.STEP17_6461); })); }) + 0.1)), Value((({ double t293138 = G.RING2_6460; (t293138 + ({ double t293137 = G.weeksOf_6469; (t293137 * G.STEP17_6461); })); }) + 0.7))}; call(G.st4_6451, undefined, t293134, uint32_t(3)); })))); }); Value hang3_119745 = listed({Value((1.035 + (0.006 * std::sin((num(T6_119734) * 0.8))))), Value((-0.78))}); Value tip2_119746 = (truthy(({ const Value t293141 = ({ const bool t293140 = (busy3_119744 > 0.0); !t293140 ? Value(t293140) : get(self, NM(278), SITE(198618)); }); !truthy(t293141) ? t293141 : Value(less(on14_119738, Value(G.RING2_6460), 1)); })) ? get(self, NM(278), SITE(198617)) : listed({Value(0.15), Value((-0.42))})); Value A3_119747 = listed({({ const Value t293142[] = {element(hang3_119745, 0.0), element(tip2_119746, 0.0), Value(busy3_119744)}; call(G.mix34_6449, undefined, t293142, uint32_t(3)); }), ({ const Value t293143[] = {element(hang3_119745, 1.0), element(tip2_119746, 1.0), Value(busy3_119744)}; call(G.mix34_6449, undefined, t293143, uint32_t(3)); })}); double l_119748 = 0.3; Value rot_119749 = ({ const Value t293144[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_119734) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_119744)}; call(G.mix34_6449, undefined, t293144, uint32_t(3)); }); Value B14_119750 = listed({Value((num(element(A3_119747, 0.0)) - (std::cos(num(rot_119749)) * l_119748))), Value((num(element(A3_119747, 1.0)) - (std::sin(num(rot_119749)) * l_119748)))});
(void)({ const Value t293145 = TX(17659); set(get(p2_119741, NM(7), SITE(198619)), NM(289), t293145, SITE(198620)); t293145; });
(void)({ const double t293146 = 0.008; set(get(p2_119741, NM(7), SITE(198621)), NM(290), Value(t293146), SITE(198622)); t293146; });
(void)({ const Value t293147 = get(p2_119741, NM(7), SITE(198623)); invoke(t293147, NM(119), SITE(198624), nullptr, uint32_t(0)); });
(void)({ const Value t293148 = get(p2_119741, NM(7), SITE(198625)); ({ const Value t293149[] = {Value(0.99), Value(0.0)}; invoke(t293148, NM(326), SITE(198626), t293149, uint32_t(2)); }); });
(void)({ const Value t293150 = get(p2_119741, NM(7), SITE(198627)); ({ Arr* t293151 = array(3); t293151->push(Value(((num(add(Value(0.99), element(B14_119750, 0.0))) / 2.0) + (0.1 * busy3_119744)))); t293151->push(Value(((num(element(B14_119750, 1.0)) / 2.0) - (0.22 * busy3_119744)))); spread(t293151, B14_119750); const Value t293151r = invoke(t293150, NM(327), SITE(198628), t293151->a, uint32_t(t293151->n)); keep(t293151); t293151r; }); });
(void)({ const Value t293152 = get(p2_119741, NM(7), SITE(198629)); invoke(t293152, NM(291), SITE(198630), nullptr, uint32_t(0)); });
(void)({ const Value t293153 = p2_119741; ({ Arr* t293154 = array(3); spread(t293154, B14_119750); t293154->push(Value(function(w22378, "", 1, {Value(l_119748)}, 2))); t293154->push(rot_119749); const Value t293154r = invoke(t293153, NM(664), SITE(198631), t293154->a, uint32_t(t293154->n)); keep(t293154); t293154r; }); });
return undefined;
}
// function 186393
Value w22390(const Call& c) { Globals& G = *now_; (void)c;     Value p_119820 = c[0]; 
(void)({ const Value t293300 = p_119820; ({ const Value t293301[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6446, G.INK18_6447, Value(0.0052)}; invoke(t293300, NM(275), SITE(198740), t293301, uint32_t(7)); }); });
(void)({ const Value t293302 = p_119820; ({ const Value t293303[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6446, TX(2779), Value(0.003)}; invoke(t293302, NM(275), SITE(198741), t293303, uint32_t(7)); }); });
(void)({ const Value t293304 = p_119820; ({ const Value t293305[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12099), Value(0.005)}; invoke(t293304, NM(117), SITE(198742), t293305, uint32_t(3)); }); });
return undefined;
}
// shine 187353
Value w22531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120357 = c[0]; 
return (less(u_120357, Value(0.0), 0) ? Value(0.0) : ({ const Value t294614 = global(NM(14), SITE(199631)); ({ Arr* t294615 = array(2); t294615->push(Value(0.0)); spread(t294615, ({ const Value t294616 = G.FIRE_6516; ({ const Value t294617[] = {Value(function(w22532, "", 1, {u_120357}, 2))}; invoke(t294616, NM(16), SITE(199632), t294617, uint32_t(1)); }); })); const Value t294615r = invoke(t294614, NM(130), SITE(199633), t294615->a, uint32_t(t294615->n)); keep(t294615); t294615r; }); }));
}
// till 187530
Value w22558(const Call& c) { (void)c;     Value p_120497 = c[0]; Value a2_120498 = c[1]; 
return ({ const Value t294874 = p_120497; ({ const Value t294875[] = {a2_120498, Value(0.99), Value(function(w22559, "", 1, {}, 2))}; invoke(t294874, NM(664), SITE(199730), t294875, uint32_t(3)); }); });
}
// live 188088
Value w22642(const Call& c) { Globals& G = *now_; (void)c;     Value p_120748 = c[0]; Value t_120749 = c[1]; 
(void)({ const Value t295532[] = {p_120748, Value(1.9), TX(1168), ({ Obj* t295533 = object(3); t295533->put(NM(174), t_120749); t295533->put(NM(370), Value(1.0)); copyInto(t295533, (less(t_120749, Value(1.8), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t295534[] = {Value((num(t_120749) * 11.0))}; call(G.sin10_6525, undefined, t295534, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_120749, Value(5.4), 0) ? made(SHAPE(635), {TX(1179)}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.34), Value((0.02 + ({ double t295536 = (0.05 * Jmax(0.0, num(({ const Value t295535[] = {Value(((num(t_120749) - 5.4) * 6.0))}; call(G.sin10_6525, undefined, t295535, uint32_t(1)); })))); (t295536 * (less(t_120749, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t295533}; })}; call(G.man2_6530, undefined, t295532, uint32_t(4)); });
(void)({ const Value t295537[] = {p_120748, Value(5.0), Value(0.6)}; call(G.bar3_6549, undefined, t295537, uint32_t(3)); });
(void)({ const Value t295538[] = {p_120748, Value(2.55)}; call(G.till_6550, undefined, t295538, uint32_t(2)); });
(void)({ const Value t295539 = p_120748; ({ const Value t295540[] = {Value(4.1), Value(0.99), Value(function(w22643, "", 1, {}, 2))}; invoke(t295539, NM(664), SITE(200020), t295540, uint32_t(3)); }); });
return undefined;
}
// live 188151
Value w22654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120772 = c.fn->held_()[0];  Value p_120773 = c[0]; Value t_120774 = c[1]; 
(void)({ const Value t295599[] = {p_120773, get(q2_120772, NM(1062), SITE(200040)), Value(7.0)}; call(G.auto_6534, undefined, t295599, uint32_t(3)); });
Value u_120775 = ({ const Value t295600[] = {Value((num(t_120774) / 3.0))}; call(G.clamp61_6521, undefined, t295600, uint32_t(1)); }); Value x_120776 = ({ const Value t295601[] = {Value((-1.1)), Value(2.1), u_120775}; call(G.mix37_6522, undefined, t295601, uint32_t(3)); }); double tilt2_120777 = (less(t_120774, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t295602[] = {t_120774, Value(3.0), Value(3.25)}; call(G.st5_6477, undefined, t295602, uint32_t(3)); })))));
(void)({ const Value t295603[] = {p_120773, Value((num(x_120776) - 0.72)), TX(17948), ({ Obj* t295604 = object(3); t295604->put(NM(174), t_120774); t295604->put(NM(370), Value(1.0)); copyInto(t295604, (less(t_120774, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120776) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_120774, Value(5.8), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value((0.46 + ({ double t295606 = (0.05 * num(({ const Value t295605[] = {Value((num(t_120774) * 9.0))}; call(G.sin10_6525, undefined, t295605, uint32_t(1)); }))); (t295606 * (less(t_120774, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t295608 = (0.1 * num(({ const Value t295607[] = {Value((num(t_120774) * 6.0))}; call(G.sin10_6525, undefined, t295607, uint32_t(1)); }))); (t295608 * (less(t_120774, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295609[] = {Value(0.4), Value(0.46), ({ const Value t295610[] = {t_120774, Value(5.8), Value(6.3)}; call(G.st5_6477, undefined, t295610, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295609, uint32_t(3)); }), ({ const Value t295611[] = {Value((-0.4)), Value(0.0), ({ const Value t295612[] = {t_120774, Value(5.8), Value(6.3)}; call(G.st5_6477, undefined, t295612, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295611, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t295604}; })}; call(G.man2_6530, undefined, t295603, uint32_t(4)); });
(void)({ const Value t295613 = p_120773; ({ const Value t295614[] = {x_120776, Value(0.02), Value(function(w22655, "", 1, {}, 2)), Value(tilt2_120777)}; invoke(t295613, NM(664), SITE(200041), t295614, uint32_t(4)); }); });
return undefined;
}
// function 188183
Value w22660(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120782 = c.fn->held_()[0]; const bool up6_120784 = truthy(c.fn->held_()[1]);  Value p2_120787 = c[0]; 
(void)({ const Value t295642 = p2_120787; ({ const Value t295643[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t295642, NM(239), SITE(200057), t295643, uint32_t(4)); }); });
bool sits2_120788 = (less(t_120782, Value(4.3), 1) && less(t_120782, Value(7.0), 0));
if (sits2_120788) {
(void)({ const Value t295644 = p2_120787; ({ const Value t295645[] = {Value(0.62), Value(0.03), Value(function(w22661, "", 1, {t_120782}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t295646[] = {Value(0.62), Value(1.0), Value(({ Value t295649 = ({ const Value t295647[] = {t_120782, Value(4.3), Value(4.6)}; call(G.st5_6477, undefined, t295647, uint32_t(3)); }); (num(t295649) * (1.0 - num(({ const Value t295648[] = {t_120782, Value(6.75), Value(7.0)}; call(G.st5_6477, undefined, t295648, uint32_t(3)); })))); }))}; call(G.mix37_6522, undefined, t295646, uint32_t(3)); }))))}; invoke(t295644, NM(664), SITE(200058), t295645, uint32_t(6)); }); });
} else {
(void)({ const Value t295650[] = {p2_120787, made(SHAPE(3104), {t_120782, (up6_120784 ? TX(286) : Value(0.0)), Value((up6_120784 ? 1.0 : 0.0)), Value(((up6_120784 || (less(t_120782, Value(7.4), 1) && less(t_120782, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_120784 ? 1.0 : 0.0)), Value((less(t_120782, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t295651[] = {Value((num(t_120782) * 2.4))}; call(G.sin10_6525, undefined, t295651, uint32_t(1)); })))) : (up6_120784 ? 0.0 : (0.35 * (1.0 - num(({ const Value t295652[] = {t_120782, Value(8.4), Value(9.2)}; call(G.st5_6477, undefined, t295652, uint32_t(3)); })))))))})}; call(G.dog_2455, undefined, t295650, uint32_t(2)); });
}
return undefined;
}
// pick5 188714
Value w22748(const Call& c) { (void)c;     Value d_121011 = c[0]; 
return (equal(get(d_121011, NM(152), SITE(200311)), TX(3039)) ? add(TX(3039), ({ const Value t296370 = get(d_121011, NM(474), SITE(200309)); truthy(t296370) ? t296370 : TX(650); })) : get(d_121011, NM(152), SITE(200310)));
}
// function 189058
Value w22773(const Call& c) { (void)c;   const double f3_121102 = num(c.fn->held_()[0]);  Value p2_121103 = c[0]; 
(void)({ const Value t296526 = p2_121103; ({ const Value t296527[] = {Value(((-0.012) * f3_121102)), Value(0.004), Value((0.014 * f3_121102)), Value(0.011), TX(18097), Value(0.0)}; invoke(t296526, NM(549), SITE(200475), t296527, uint32_t(6)); }); });
(void)({ const Value t296528 = p2_121103; ({ const Value t296529[] = {Value((0.012 * f3_121102)), Value(0.004), Value((0.014 * f3_121102)), Value(0.011), TX(18098), Value(0.0)}; invoke(t296528, NM(549), SITE(200476), t296529, uint32_t(6)); }); });
(void)({ const Value t296530 = p2_121103; ({ const Value t296531[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16871), Value(0.005)}; invoke(t296530, NM(117), SITE(200477), t296531, uint32_t(3)); }); });
return undefined;
}
// room7 189240
Value w22805(const Call& c) { (void)c;     Value p_121273 = c[0]; Value w_121274 = c[1]; Value h4_121275 = c[2]; Value wall6_121276 = c[3]; Value t296819 = c[4]; if (t296819.undef()) t296819 = Value(object()); Value o_121277 = t296819; 
(void)({ const Value t296820 = p_121273; ({ const Value t296821[] = {Value((-0.1)), Value(0.0), add(w_121274, Value(0.2)), add(h4_121275, Value(0.2)), ({ const Value t296822 = p_121273; ({ const Value t296823[] = {Value(0.0), Value(0.0), Value(0.0), h4_121275, listed({Value(0.0), element(wall6_121276, 1.0)}), listed({Value(1.0), element(wall6_121276, 0.0)})}; invoke(t296822, NM(127), SITE(200599), t296823, uint32_t(6)); }); }), Value(0.0)}; invoke(t296820, NM(61), SITE(200600), t296821, uint32_t(6)); }); });
if (truthy(get(o_121277, NM(184), SITE(200601)))) {
{ double a2_121278 = 0.1;
for (; less(Value(a2_121278), w_121274, 0); (void)(a2_121278 = (a2_121278 + 0.3))) {
(void)({ const Value t296825 = p_121273; ({ const Value t296826[] = {Value(a2_121278), Value(0.0), Value(0.13), add(h4_121275, Value(0.2)), get(o_121277, NM(184), SITE(200602)), Value(0.0)}; invoke(t296825, NM(61), SITE(200603), t296826, uint32_t(6)); }); });
} }
}
(void)({ const Value t296827 = p_121273; ({ const Value t296828[] = {Value((-0.1)), Value(0.0), add(w_121274, Value(0.2)), Value(0.12), ({ const Value t296829 = get(o_121277, NM(151), SITE(200604)); truthy(t296829) ? t296829 : TX(18131); })}; invoke(t296827, NM(61), SITE(200605), t296828, uint32_t(5)); }); });
(void)({ const Value t296830 = p_121273; ({ const Value t296831[] = {Value((-0.1)), Value((-2.0)), add(w_121274, Value(0.2)), Value(2.0), ({ const Value t296832 = p_121273; ({ const Value t296833[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t296834 = get(o_121277, NM(175), SITE(200606)); truthy(t296834) ? t296834 : listed({TX(17482), TX(18135)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t296835 = get(o_121277, NM(175), SITE(200607)); truthy(t296835) ? t296835 : listed({TX(17482), TX(18135)}); }), 1.0)})}; invoke(t296832, NM(127), SITE(200608), t296833, uint32_t(6)); }); }), Value(0.0)}; invoke(t296830, NM(61), SITE(200609), t296831, uint32_t(6)); }); });
{ double i_121279 = 0.0;
for (; (i_121279 < 5.0); (i_121279 = (i_121279 + 1.0))) {
(void)({ const Value t296837 = p_121273; ({ const Value t296838[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121279 * 0.11)))}), listed({add(w_121274, Value(0.1)), Value(((-0.08) - (i_121279 * 0.11)))})}), TX(18136), Value(0.008)}; invoke(t296837, NM(117), SITE(200610), t296838, uint32_t(3)); }); });
} }
return undefined;
}
// function 189301
Value w22816(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121304 = c[0]; 
return ({ const Value t296944[] = {p2_121304}; call(G.bench_2437, undefined, t296944, uint32_t(1)); });
}
// live 190196
Value w22970(const Call& c) { Globals& G = *now_; (void)c;     Value p_121667 = c[0]; Value t_121668 = c[1]; Value q2_121669 = c[2]; 
if (truthy(get(q2_121669, NM(1062), SITE(201191)))) {
(void)({ const Value t298143[] = {p_121667, get(q2_121669, NM(1062), SITE(201192)), Value(5.3), Value(1.0)}; call(G.auto_6534, undefined, t298143, uint32_t(4)); });
}
(void)({ const Value t298144 = p_121667; ({ const Value t298145[] = {Value(1.5), Value(0.0), Value(function(w22971, "", 1, {}, 2))}; invoke(t298144, NM(664), SITE(201193), t298145, uint32_t(3)); }); });
(void)({ const Value t298146 = q2_121669; ({ const Value t298147[] = {p_121667, t_121668, TX(2651), Value(1.52), made(SHAPE(3175), {Value(1.0), TX(1463), TX(1074), Value(1.0)})}; invoke(t298146, NM(2190), SITE(201194), t298147, uint32_t(5)); }); });
return undefined;
}
// function 190801
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value p_122043 = c[0]; Value w_122044 = c[1]; Value h4_122045 = c[2]; 
(void)({ const Value t299048[] = {p_122043, w_122044, h4_122045, made(SHAPE(3183), {Value(0.4), listed({TX(18522), TX(18523)}), listed({TX(18524), TX(18525)}), TX(18526), TX(18527)})}; call(G.FAR15_6627, undefined, t299048, uint32_t(4)); });
(void)({ const Value t299049 = p_122043; ({ const Value t299050[] = {Value(0.98), Value(((num(h4_122045) * 0.4) - 0.02)), Value(function(w23089, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299049, NM(664), SITE(201618), t299050, uint32_t(5)); }); });
(void)({ const Value t299051[] = {p_122043, Value((-0.1)), Value((num(h4_122045) - 0.06)), Value(1.1), Value((num(h4_122045) - 0.12)), Value(0.06)}; call(G.bunting_6596, undefined, t299051, uint32_t(6)); });
(void)({ const Value t299052[] = {p_122043, Value(1.1), Value((num(h4_122045) - 0.12)), Value(2.2), Value((num(h4_122045) - 0.04)), Value(0.06)}; call(G.bunting_6596, undefined, t299052, uint32_t(6)); });
return undefined;
}
// waltnear 190816
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122052 = c[0]; 
return ({ const Value t299069[] = {Value(1.8), Value(0.0), Value(function(w23092, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4246), Value((-20.0)), Value(0.5)})}), Value(function(w23093, "live", 3, {}, 2)), Value(function(w23098, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299069, uint32_t(4)); });
}
// function 190975
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122159 = c[0]; 
(void)({ const Value t299341 = p2_122159; ({ const Value t299342[] = {TX(18565), TX(4032), G.INK22_6575, Value(0.003)}; invoke(t299341, NM(550), SITE(201759), t299342, uint32_t(4)); }); });
{ double i_122160 = 0.0;
for (; (i_122160 < 4.0); (i_122160 = (i_122160 + 1.0))) {
(void)({ const Value t299344 = p2_122159; ({ const Value t299345[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122160 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122160 * 0.022)))})}), TX(18566), Value(0.004)}; invoke(t299344, NM(117), SITE(201760), t299345, uint32_t(3)); }); });
} }
return undefined;
}
// twohold 191039
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122192 = c[0]; 
return ({ const Value t299418[] = {Value(2.1), Value(0.0), Value(function(w23137, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23139, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299418, uint32_t(4)); });
}
// function 191647
Value w23235(const Call& c) { (void)c;   const Value pad3_122457 = c.fn->held_()[0]; const double x02_122461 = num(c.fn->held_()[1]); const double k_122463 = num(c.fn->held_()[2]); const double y02_122462 = num(c.fn->held_()[3]);  const Value t300268 = listOf(c[0]); Value a2_122466 = element(t300268, 0.0); Value b_122467 = element(t300268, 1.0); 
return listed({add(pad3_122457, Value(((num(a2_122466) - x02_122461) * k_122463))), add(pad3_122457, Value(((num(b_122467) - y02_122462) * k_122463)))});
}
// function 192203
Value w23357(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122901 = c.fn->held_()[0]; const Value a2_122903 = c.fn->held_()[1];  Value p2_122904 = c[0]; 
return ({ const Value t301215[] = {p2_122904, v_122901, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122903) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301215, uint32_t(6)); });
}
// champ 192319
Value w23371(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122946 = c[0]; 
Value W9_122947 = ({ const Value t301349[] = {q2_122946, Value(9.8)}; call(G.fit4_6706, undefined, t301349, uint32_t(2)); }); Value e_122948 = add(Value(0.5), ({ const Value t301350[] = {get(q2_122946, NM(1062), SITE(203190))}; call(G.long3_6532, undefined, t301350, uint32_t(1)); }));
return ({ const Value t301351[] = {q2_122946, W9_122947, made(SHAPE(3240), {Value(7.5), listed({listed({Value(0.5), TX(4708), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1139), Value((-6.0)), Value(0.6)})}), Value((num(W9_122947) - 1.6)), Value(function(w23372, "back", 1, {W9_122947}, 2)), Value(function(w23373, "live", 2, {e_122948, W9_122947, q2_122946}, 2))})}; call(G.at18_6711, undefined, t301351, uint32_t(3)); });
}
// function 192718
Value w23447(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t301980; t301980 = ({ const Value t301981 = get(G.Runs_5988, NM(219), SITE(203775)); if (t301981.none()) goto L301979; ({ const Value t301982[] = {Value(0.0)}; invoke(t301981, NM(2943), SITE(203776), t301982, uint32_t(1)); }); }); L301979: t301980; });
}
// function 193068
Value w23538(const Call& c) { (void)c;   Box* main_123270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123281 = c[0]; 
return Value(!equal(c2_123281, main_123270->v));
}
// function 193086
Value w23549(const Call& c) { (void)c;     Value c2_123301 = c[0]; 
return Value(equal(({ Value t302799; t302799 = ({ const Value t302800 = get(c2_123301, NM(1131), SITE(204658)); if (t302800.none()) goto L302798; element(t302800, 0.0); }); L302798: t302799; }), TX(3335)));
}
// function 193177
Value w23594(const Call& c) { Globals& G = *now_; (void)c;     Value x_123410 = c[0]; 
return glue({TX(2861), ({ const Value t303042[] = {x_123410}; call(G.h3_6722, undefined, t303042, uint32_t(1)); }), TX(2803)});
}
// function 193180
Value w23600(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123416 = c[0]; 
return ({ const Value t303068 = self; ({ const Value t303069[] = {g_123416}; invoke(t303068, NM(476), SITE(204954), t303069, uint32_t(1)); }); });
}
// ended 194034
Value w23697(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6808, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6763, NM(603), SITE(205660)), TX(3062))) || ((equal(get(G.S43_6763, NM(603), SITE(205661)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(205662)), TX(52))) && !!truthy(({ Value t303831; t303831 = ({ const Value t303832 = get(G.S43_6763, NM(617), SITE(205663)); if (t303832.none()) goto L303830; get(t303832, NM(610), SITE(205664)); }); L303830: t303831; })))));
}
// function 194036
Value w23699(const Call& c) { Globals& G = *now_; (void)c;     Value e_123581 = c[0]; 
if (!truthy(call(G.ended_6811, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_123582 = !truthy(get(({ const Value t303833[] = {TX(5065)}; call(G.__6736, undefined, t303833, uint32_t(1)); }), NM(1158), SITE(205665)));
if (truthy(({ const bool t303836 = up6_123582; !t303836 ? Value(t303836) : ({ const Value t303834 = get(e_123581, NM(3870), SITE(205666)); ({ const Value t303835[] = {TX(19228)}; invoke(t303834, NM(2603), SITE(205667), t303835, uint32_t(1)); }); }); }))) {
{
(void)f6837(false, undefined);
(void)(G.swallow_6813 = ({ const Value t303837 = global(NM(218), SITE(205668)); invoke(t303837, NM(219), SITE(205669), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t303838 = get(e_123581, NM(3870), SITE(205670)); ({ const Value t303839[] = {TX(19229)}; invoke(t303838, NM(2603), SITE(205671), t303839, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_123583 = ({ const Value t303840 = get(e_123581, NM(3870), SITE(205672)); ({ const Value t303841[] = {TX(19230)}; invoke(t303840, NM(2603), SITE(205673), t303841, uint32_t(1)); }); });
if (truthy(({ const Value t303844 = pedal2_123583; !truthy(t303844) ? t303844 : Value((!up6_123582 || (({ Value t303843 = ({ const Value t303842 = global(NM(218), SITE(205674)); invoke(t303842, NM(219), SITE(205675), nullptr, uint32_t(0)); }); (num(t303843) - num(G.cardAt_6809)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6837(!up6_123582, Value(true));
(void)({ const Value t303845 = e_123581; invoke(t303845, NM(2563), SITE(205676), nullptr, uint32_t(0)); });
if (truthy(pedal2_123583)) {
(void)({ const Value t303846 = e_123581; invoke(t303846, NM(3892), SITE(205677), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6812 = ({ const Value t303847 = global(NM(218), SITE(205678)); invoke(t303847, NM(219), SITE(205679), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 194267
Value w23718(const Call& c) { (void)c;   Box* id_123607 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_123605 = c.fn->held_()[1]; const Value n3_123619 = c.fn->held_()[2]; Box* gone2_123609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_123606 = c.fn->held_()[4]; const Value el2_123602 = c.fn->held_()[5]; const Value up6_123604 = c.fn->held_()[6];  Value e_123620 = c[0]; 
if (({ Value t304003 = get(e_123620, NM(2564), SITE(205821)); equal(t304003, id_123607->v); })) {
{
if (truthy(({ const Value t304006 = ({ const Value t304005 = ({ const Value t304004 = out10_123605; !truthy(t304004) ? t304004 : Value(equal(n3_123619, TX(5111))); }); !truthy(t304005) ? t304005 : Value(!truthy(gone2_123609->v)); }); !truthy(t304006) ? t304006 : call(can5_123606, undefined, nullptr, uint32_t(0)); }))) {
(void)f23714(true, gone2_123609, el2_123602, out10_123605);
}
(void)(id_123607->v = null);
(void)({ const Value t304007 = get(el2_123602, NM(18), SITE(205822)); ({ const Value t304008[] = {TX(3232)}; invoke(t304007, NM(2582), SITE(205823), t304008, uint32_t(1)); }); });
if (!truthy(gone2_123609->v)) {
(void)({ Value t304010; t304010 = ({ const Value t304011 = up6_123604; if (t304011.none()) goto L304009; call(t304011, undefined, nullptr, uint32_t(0)); }); L304009: t304010; });
}
}
}
return undefined;
}
// wipeStep 194622
Value w23765(const Call& c) { Globals& G = *now_; (void)c;     Value t_123673 = c[0]; Value dt_123674 = c[1]; 
Value A3_123675 = (equal(get(G.S43_6763, NM(1221), SITE(206118)), TX(3062)) ? ({ Value t304298; t304298 = ({ const Value t304299 = get(G.tour_7080, NM(2462), SITE(206114)); if (t304299.none()) goto L304297; get(t304299, NM(1286), SITE(206115)); }); L304297: t304298; }) : (equal(get(G.S43_6763, NM(1221), SITE(206117)), TX(52)) ? get(G.venue_7081, NM(501), SITE(206116)) : null)); Value r4_123676 = (truthy(({ const Value t304302 = ({ const bool t304301 = !truthy(A3_123675); t304301 ? Value(t304301) : get(A3_123675, NM(720), SITE(206120)); }); truthy(t304302) ? t304302 : get(A3_123675, NM(565), SITE(206121)); })) ? Value(0.0) : ({ const Value t304300 = get(A3_123675, NM(489), SITE(206119)); truthy(t304300) ? t304300 : Value(0.0); })); Value sn_123677 = ({ const Value t304306 = ({ Value t304304; t304304 = ({ const Value t304305 = A3_123675; if (t304305.none()) goto L304303; get(t304305, NM(1102), SITE(206122)); }); L304303: t304304; }); truthy(t304306) ? t304306 : Value(0.0); });
(void)({ const Value t304307 = G.wipers_6893; ({ const Value t304308[] = {call(G.byHand_6894, undefined, nullptr, uint32_t(0))}; invoke(t304307, NM(484), SITE(206123), t304308, uint32_t(1)); }); });
(void)({ Value t304312 = G.wipers_6893; ({ const double t304311 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t304310 = ({ const Value t304309 = get(t_123673, NM(2694), SITE(206124)); !t304309.none() ? t304309 : get(t_123673, NM(2533), SITE(206125)); }); !t304310.none() ? t304310 : Value(90.0); })) - 30.0) / 45.0))); set(t304312, NM(2529), Value(t304311), SITE(206126)); t304311; }); });
(void)({ const Value t304313 = G.wipers_6893; ({ const Value t304314[] = {dt_123674, made(SHAPE(3279), {Value((num(r4_123676) * (1.0 - num(sn_123677)))), Value((num(r4_123676) * num(sn_123677))), Value(less(get(t_123673, NM(449), SITE(206127)), Value(0.0), 1)), ({ const Value t304316 = get(t_123673, NM(1519), SITE(206128)); !t304316.none() ? t304316 : Value((num(({ const Value t304315 = get(t_123673, NM(1991), SITE(206129)); truthy(t304315) ? t304315 : Value(0.0); })) / 3.6)); })}), Value(function(w23766, "", 2, {}, 2))}; invoke(t304313, NM(681), SITE(206130), t304314, uint32_t(3)); }); });
(void)call(G.wipeKey_6898, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304320 = ({ const Value t304319 = ({ const Value t304317 = get(G.wipers_6893, NM(1891), SITE(206131)); !truthy(t304317) ? t304317 : Value(less(get(G.wipers_6893, NM(754), SITE(206132)), Value(0.2), 1)); }); !truthy(t304319) ? t304319 : Value(({ Value t304318 = get(G.wipers_6893, NM(1221), SITE(206133)); equal(t304318, Value(G.OFF_357)); })); }); !truthy(t304320) ? t304320 : Value(!truthy(get(G.WIPE_6897, NM(1158), SITE(206134)))); }))) {
(void)({ const Value t304321[] = {TX(1138), TX(19249), TX(1138)}; call(G.nudge_6896, undefined, t304321, uint32_t(3)); });
}
return undefined;
}
// spec 196081
Value w24041(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(1137), SITE(207573));
}
// function 196699
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306535 = G.host4_6744; ({ const Value t306536[] = {TX(3365)}; invoke(t306535, NM(2528), SITE(208028), t306536, uint32_t(1)); }); });
}
// hint2 196852
Value w24215(const Call& c) { Globals& G = *now_; (void)c;     Value e_124175 = c[0]; Value a2_124176 = c[1]; 
Value n3_124177 = (truthy(a2_124176) ? ({ const Value t306710 = G.pad2_7151; ({ const Value t306711[] = {element(get(G.pad2_7151, NM(16), SITE(208119)), a2_124176)}; invoke(t306710, NM(91), SITE(208120), t306711, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124175, NM(105), SITE(208121)), NM(969), SITE(208122)), n3_124177)) {
(void)({ const Value t306712 = n3_124177; set(get(e_124175, NM(105), SITE(208123)), NM(969), t306712, SITE(208124)); t306712; });
}
return undefined;
}
// function 197729
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306905 = get(G.S43_6763, NM(1137), SITE(208383)); !truthy(t306905) ? t306905 : Value(!truthy(get(global(NM(5), SITE(208384)), NM(1158), SITE(208385)))); }))) {
(void)({ const Value t306906 = G.pad2_7151; ({ const Value t306907[] = {Value(0.008)}; invoke(t306906, NM(4519), SITE(208386), t306907, uint32_t(1)); }); });
}
return undefined;
}
// go3 197882
Value w24273(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7196 = false);
if ((!truthy(G.m2_7194) || ({ Value t306965 = G.open10_7195; less(t306965, Value(G.MOST24_7199), 1); }))) {
return undefined;
}
Value more8_124256 = Value(false);
{ try {
(void)(more8_124256 = ({ const Value t306967 = G.m2_7194; ({ const Value t306968[] = {Value(12.0), Value(4.0)}; invoke(t306967, NM(681), SITE(208447), t306968, uint32_t(2)); }); }));
}
 catch (Thrown& t306966) { (void)t306966; Value e_124257 = t306966.v;
(void)({ const Value t306969[] = {listed({listed({TX(13940), ({ Value t306973 = add(get(e_124257, NM(2817), SITE(208449)), TX(67)); add(t306973, ({ const Value t306971 = ({ const Value t306970 = get(e_124257, NM(1612), SITE(208450)); truthy(t306970) ? t306970 : TX(2); }); ({ const Value t306972[] = {Value(0.0), Value(500.0)}; invoke(t306971, NM(74), SITE(208451), t306972, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208448)), undefined, t306969, uint32_t(1)); });
} }
(void)call(G.send_7201, undefined, nullptr, uint32_t(0));
if (truthy(more8_124256)) {
(void)call(G.wake6_7203, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)f388, "townfolk.js:32 h4"},
{(const void*)f392, "townfolk.js:46 townPieces"},
{(const void*)f452, "mould.js:28 watch2"},
{(const void*)f594, "alpsview.js:112 ride"},
{(const void*)f682, "road.js:76 hold4"},
{(const void*)w726, "road.js:161 function"},
{(const void*)f786, "road.js:181 blend4"}, {(const void*)w786, "road.js:181 blend4"},
{(const void*)f906, "massif.js:21 massif"},
{(const void*)w1023, "figure.js:212 jack"},
{(const void*)w1032, "figure.js:213 accordion"},
{(const void*)w1052, "figure.js:215 case2"},
{(const void*)w1055, "figure.js:215 surf"},
{(const void*)f1143, "wildkin.js:132 q2"},
{(const void*)f1231, "roadstop.js:29 at19"},
{(const void*)w1449, "stationlocal.js:126 function"},
{(const void*)w1481, "stationlocal.js:143 n"},
{(const void*)w1544, "stationwild.js:19 function"},
{(const void*)w1571, "stationwild.js:31 function"},
{(const void*)w1618, "stationwild.js:55 function"},
{(const void*)w1784, "stationmoonrest.js:38 function"},
{(const void*)g1955, "cloudpaint.js:12 tiles"}, {(const void*)w1955, "cloudpaint.js:12 tiles"},
{(const void*)g1961, "cloudpaint.js:58 box11"}, {(const void*)w1961, "cloudpaint.js:58 box11"},
{(const void*)w2129, "roadpaint.js:33 function"},
{(const void*)w2167, "roadpaint.js:70 function"},
{(const void*)f2182, "roadpaint.js:78 mine7"},
{(const void*)w2242, "light.js:140 function"},
{(const void*)w2361, "roadview.js:497 function"},
{(const void*)f2393, "roadview.js:563 all6"},
{(const void*)w2672, "roadview.js:714 function"},
{(const void*)f2785, "nevadaview.js:121 ok2"},
{(const void*)w2817, "nevadaview.js:327 Y"},
{(const void*)w2837, "nevadaland.js:54 function"},
{(const void*)w2928, "nevadasights.js:168 function"},
{(const void*)f2979, "africahouses.js:33 fire2"},
{(const void*)f3022, "africaview.js:126 jag"},
{(const void*)w3083, "asiaview.js:105 function"},
{(const void*)w3098, "asiaview.js:139 function"},
{(const void*)f3268, "floridaview.js:83 oldbridge"},
{(const void*)f3536, "mooncity.js:175 r4"},
{(const void*)f3581, "mooncity.js:223 overDome"},
{(const void*)w3634, "moonsky.js:80 function"},
{(const void*)w3683, "moonrest.js:16 function"},
{(const void*)f3787, "japantokyo.js:12 street5"},
{(const void*)f3811, "japantokyo.js:73 leg3"},
{(const void*)w3857, "japantokyo.js:161 function"},
{(const void*)f3904, "japantokyo.js:232 behindCity"},
{(const void*)w3952, "japansights.js:45 function"},
{(const void*)f3987, "japanplaces.js:9 r4"},
{(const void*)f4044, "coarse.js:53 r4"},
{(const void*)f4076, "bridges.js:12 Q6"},
{(const void*)f4080, "bridges.js:19 rail4"},
{(const void*)w4126, "earth.js:65 function"},
{(const void*)f4395, "borewall.js:11 wx"},
{(const void*)w4492, "mend.js:12 strips"},
{(const void*)w4553, "stop.js:38 function"},
{(const void*)w4568, "form3.js:17 function"},
{(const void*)w4652, "form3.js:116 function"},
{(const void*)w4676, "form3.js:136 function"},
{(const void*)f4746, "houses.js:34 deep4"},
{(const void*)w4760, "houses.js:47 function"},
{(const void*)f4766, "houses.js:55 build6"},
{(const void*)f4843, "meet.js:67 handmade"},
{(const void*)w5046, "skin.js:39 function"},
{(const void*)w5105, "solid.js:52 topH"},
{(const void*)f5149, "solid.js:79 fore2"},
{(const void*)w5217, "solid.js:135 function"},
{(const void*)w5302, "gl.js:342 function"},
{(const void*)w5318, "rear.js:30 function"},
{(const void*)f5364, "scene.js:236 cog"},
{(const void*)f5444, "pace.js:14 sheetOf2"},
{(const void*)w5503, "board.js:84 function"},
{(const void*)f5532, "fed.js:11 feed"},
{(const void*)w5572, "builder.js:104 function"},
{(const void*)w5795, "career.js:354 function"},
{(const void*)f5872, "career.js:699 mayEnter"},
{(const void*)f6028, "shoprudy.js:10 put7"},
{(const void*)w6121, "shopunder.js:28 function"},
{(const void*)w6128, "shopunder.js:33 function"},
{(const void*)w6256, "shopdrive.js:48 function"},
{(const void*)w6271, "shophome.js:48 function"},
{(const void*)w6277, "shophome.js:50 function"},
{(const void*)w6406, "shopshed.js:191 at"},
{(const void*)w6462, "shopshed.js:254 function"},
{(const void*)w6537, "shoppaint.js:44 at"},
{(const void*)w6737, "shopbig.js:41 view"},
{(const void*)w6860, "main.js:361 function"},
{(const void*)w6953, "units.js:23 s"},
{(const void*)w7006, "draw.js:132 function"},
{(const void*)w7040, "draw.js:210 function"},
{(const void*)w7269, "dials2.js:303 live"},
{(const void*)w7298, "dials2.js:365 function"},
{(const void*)w7334, "dials2.js:443 back"},
{(const void*)w7415, "dials.js:133 constructor"},
{(const void*)w7421, "dials.js:138 figs"},
{(const void*)w7511, "dials.js:332 live"},
{(const void*)w7565, "dials.js:413 pos"},
{(const void*)w7737, "clocks.js:220 function"},
{(const void*)w7761, "clocks.js:257 function"},
{(const void*)w7964, "paint.js:84 draw"},
{(const void*)w7986, "loads.js:11 stray"},
{(const void*)w7988, "loads.js:12 function"},
{(const void*)w7993, "loads.js:22 cardboard"},
{(const void*)w8006, "loads.js:29 end"},
{(const void*)w8134, "traffic.js:142 back"},
{(const void*)w8186, "traffic.js:258 lid"},
{(const void*)w8197, "traffic.js:269 function"},
{(const void*)w8198, "traffic.js:272 lid"},
{(const void*)w8303, "traffic.js:466 back"},
{(const void*)w8472, "eight.js:143 dash"},
{(const void*)w8624, "carpipes.js:18 nums"},
{(const void*)w8630, "carart.js:1327 function"},
{(const void*)w8637, "carart.js:1429 bezierCurveTo"},
{(const void*)w8752, "young.js:368 bonnet"},
{(const void*)w8810, "bikes.js:35 chain"},
{(const void*)w8866, "street.js:149 dash"},
{(const void*)w8987, "icons.js:685 front"},
{(const void*)w9004, "cars3.js:37 scales"},
{(const void*)w9116, "groupc.js:98 front"},
{(const void*)w9240, "room.js:45 gap"},
{(const void*)w9267, "young.js:21 door"},
{(const void*)w9316, "icons.js:28 door"},
{(const void*)w9405, "built.js:32 function"},
{(const void*)w9492, "townside.js:76 function"},
{(const void*)w9654, "germanchurches.js:32 draw"},
{(const void*)w9785, "germanystation.js:17 shine"},
{(const void*)w9812, "germanystation.js:71 function"},
{(const void*)f9858, "alpsview.js:51 H7"},
{(const void*)w9894, "alpsview.js:86 function"},
{(const void*)w9934, "alpsview.js:156 busstop"},
{(const void*)w10009, "germanysights.js:112 function"},
{(const void*)w10021, "germanysights.js:135 viewtower"},
{(const void*)w10116, "germanyland.js:170 wet2"},
{(const void*)w10177, "germanylittles.js:50 beergarden"},
{(const void*)w10258, "road.js:260 dockAt"},
{(const void*)w10330, "roadcars.js:68 caravan"},
{(const void*)w10424, "roadfast.js:75 hear"},
{(const void*)f10610, "roadround.js:30 near15"},
{(const void*)f10659, "traffic.js:33 near15"}, {(const void*)w10659, "traffic.js:33 near15"},
{(const void*)w10693, "traffic.js:111 function"},
{(const void*)w10705, "traffic.js:148 lead"},
{(const void*)w10721, "traffic.js:251 function"},
{(const void*)w10806, "roadage.js:108 function"},
{(const void*)w10876, "figure.js:23 drink"},
{(const void*)w10895, "figure.js:43 sip"},
{(const void*)w10904, "figure.js:52 pee"},
{(const void*)w10959, "figure.js:107 downdog"},
{(const void*)w11010, "fauna.js:116 M2"},
{(const void*)w11135, "roadyard.js:86 function"},
{(const void*)w11149, "stationroom.js:20 constructor"},
{(const void*)w11189, "stationkinds.js:27 store"},
{(const void*)w11204, "stationkinds.js:90 function"},
{(const void*)w11239, "roadstop.js:96 shop"},
{(const void*)g11310, "stationlocal.js:10 function"}, {(const void*)w11310, "stationlocal.js:10 function"},
{(const void*)g11373, "stationplays.js:79 function"}, {(const void*)w11373, "stationplays.js:79 function"},
{(const void*)w11585, "stationlife.js:178 function"},
{(const void*)w11606, "stationlife.js:204 solids"},
{(const void*)w11626, "stationlife.js:224 at19"},
{(const void*)w11721, "roadsky.js:70 paraglider"},
{(const void*)w11846, "cloudpaint.js:18 read3"},
{(const void*)w11937, "clouds.js:170 formed"},
{(const void*)w12008, "wild.js:12 when"},
{(const void*)w12061, "wild.js:96 function"},
{(const void*)w12105, "weatherview.js:58 veilOver"},
{(const void*)w12172, "shopthings.js:28 p"},
{(const void*)w12189, "shopthings.js:48 function"},
{(const void*)w12209, "shopthings.js:95 compressor"},
{(const void*)w12416, "light.js:51 function"},
{(const void*)w12425, "light.js:155 frac3"},
{(const void*)w12520, "roadview.js:184 edgeOf"},
{(const void*)w12547, "alpssights.js:39 grandhotel"},
{(const void*)f12581, "alpssights.js:92 ink2"},
{(const void*)w12648, "alpsland.js:5 vineyards"},
{(const void*)w12700, "alpsregions.js:5 open3"},
{(const void*)w12764, "alpslittles.js:60 crystals"},
{(const void*)w12793, "alps.js:45 function"},
{(const void*)w12815, "nevadaview.js:9 near5"},
{(const void*)w13013, "nevadaland.js:30 ponderosa"},
{(const void*)w13042, "nevadaland.js:142 function"},
{(const void*)w13044, "nevadaland.js:143 greatsOf"},
{(const void*)w13046, "nevadaland.js:147 function"},
{(const void*)w13092, "nevadacanyon.js:29 function"},
{(const void*)w13247, "nevadasights.js:157 feedlot"},
{(const void*)w13249, "nevadasights.js:159 grainbins"},
{(const void*)w13284, "nevadalittles.js:27 r"},
{(const void*)w13559, "africahouses.js:6 lamp4"},
{(const void*)w13745, "africaview.js:66 function"},
{(const void*)w13811, "africamarket.js:6 function"},
{(const void*)w13849, "africamarket.js:37 fish"},
{(const void*)w13899, "asiaview.js:33 function"},
{(const void*)w14015, "asiaview.js:333 function"},
{(const void*)f14043, "asiaview.js:379 H7"},
{(const void*)w14070, "asiaview.js:461 shop"},
{(const void*)w14171, "asiaplaces.js:231 berrystall"},
{(const void*)w14175, "asiaplaces.js:235 function"},
{(const void*)w14215, "africaplaces.js:94 lot"},
{(const void*)w14227, "africaplaces.js:132 surfers"},
{(const void*)w14232, "africaplaces.js:136 bowl"},
{(const void*)w14319, "africa.js:8 function"},
{(const void*)w14332, "africa.js:18 mesas"},
{(const void*)w14403, "asiabazaar.js:23 cane"},
{(const void*)w14422, "asiabazaar.js:40 isTown"},
{(const void*)f14448, "asiabazaar.js:72 roof6"},
{(const void*)w14494, "asia.js:74 species"},
{(const void*)w14530, "floridaview.js:28 seaoats"},
{(const void*)w14599, "floridaview.js:192 bigorange"},
{(const void*)w14695, "floridaview.js:349 function"},
{(const void*)w14736, "floridaplaces.js:142 rows_"},
{(const void*)f14838, "floridaplaces.js:240 Q6"},
{(const void*)w14909, "floridacity.js:43 function"},
{(const void*)w14921, "florida.js:5 day15"},
{(const void*)w14928, "florida.js:13 keys2"},
{(const void*)w14978, "florida.js:121 function"},
{(const void*)w15035, "moonstamp.js:15 area"},
{(const void*)w15057, "moonstamp.js:60 sail"},
{(const void*)w15314, "moonsights.js:11 function"},
{(const void*)w15326, "moonsights.js:37 mystery"},
{(const void*)w15394, "dreamview.js:105 lander"},
{(const void*)w15396, "dreamview.js:107 deepdish"},
{(const void*)w15400, "dreamview.js:111 massdriver"},
{(const void*)w15438, "dreamview.js:163 function"},
{(const void*)w15505, "japankit.js:71 chigi"},
{(const void*)w15588, "japantokyo.js:154 function"},
{(const void*)w15607, "japantokyo.js:235 setHall"},
{(const void*)f15644, "japanplaces.js:25 px3"},
{(const void*)w15842, "japanlittles.js:139 nanohana"},
{(const void*)w15872, "japancars.js:44 price"},
{(const void*)w15885, "japanview.js:38 resting"},
{(const void*)w15933, "japan.js:130 function"},
{(const void*)w15939, "track.js:14 reset"},
{(const void*)f16123, "roofs.js:74 lead"},
{(const void*)f16128, "roofs.js:78 g"},
{(const void*)w16198, "rails.js:74 function"},
{(const void*)w16231, "sites.js:26 side"},
{(const void*)w16236, "sites.js:33 gable"},
{(const void*)w16252, "sites.js:57 parasol"},
{(const void*)w16335, "sites.js:157 reeds"},
{(const void*)w16352, "sites.js:206 up"},
{(const void*)w16404, "stakes.js:3 dim11"},
{(const void*)f16512, "moon.js:69 glowed"},
{(const void*)f16582, "moon.js:130 V5"},
{(const void*)w16738, "moon.js:244 u"},
{(const void*)w16766, "form3.js:104 lamplit"},
{(const void*)w16801, "meet.js:1 doors"},
{(const void*)w16874, "skyline.js:5 asia"},
{(const void*)w16932, "scene.js:85 even"},
{(const void*)w16971, "scene.js:162 foot"},
{(const void*)w17023, "scene.js:209 function"},
{(const void*)w17091, "scene.js:271 R03"},
{(const void*)w17101, "scene.js:283 function"},
{(const void*)w17102, "scene.js:283 function"},
{(const void*)f17123, "scene.js:296 lift6"},
{(const void*)w17155, "scene.js:343 tops2"},
{(const void*)w17528, "moonview.js:85 function"},
{(const void*)w17544, "folk.js:26 throws"},
{(const void*)f17567, "sunmap.js:22 at19"},
{(const void*)w17632, "fall.js:37 trail"},
{(const void*)w17655, "hall.js:9 function"},
{(const void*)w17666, "view.js:9 peek"},
{(const void*)w17766, "view.js:169 function"},
{(const void*)w17825, "cab.js:77 function"},
{(const void*)w17878, "heat.js:3 clamp18"},
{(const void*)w17935, "scene.js:159 script"},
{(const void*)w17983, "scene.js:358 leaves"},
{(const void*)w18002, "scene.js:412 step"},
{(const void*)f18059, "scene.js:644 Y"},
{(const void*)w18070, "crash.js:9 rand"},
{(const void*)w18071, "crash.js:9 hex12"},
{(const void*)w18185, "strip.js:53 function"},
{(const void*)w18238, "profile.js:12 function"},
{(const void*)w18255, "garage.js:16 chip2"},
{(const void*)w18334, "body.js:19 mark2"},
{(const void*)w18344, "link.js:19 unready"},
{(const void*)w18420, "rivals.js:130 reach"},
{(const void*)w18482, "evening.js:62 function"},
{(const void*)w18634, "surroundlife.js:32 function"},
{(const void*)w18658, "surroundlife.js:57 function"},
{(const void*)w18756, "surroundlife.js:161 function"},
{(const void*)w18784, "surroundlife.js:191 function"},
{(const void*)w18808, "surroundlife.js:206 run6"},
{(const void*)w18845, "surround.js:44 function"},
{(const void*)w18853, "surround.js:52 function"},
{(const void*)w18925, "surround.js:128 function"},
{(const void*)w18971, "surround.js:165 function"},
{(const void*)w19024, "surround.js:241 old3"},
{(const void*)w19071, "station.js:37 function"},
{(const void*)w19098, "station.js:107 C8"},
{(const void*)w19110, "station.js:127 function"},
{(const void*)w19212, "announcer.js:33 tend"},
{(const void*)w19247, "announcer.js:70 function"},
{(const void*)w19266, "announcer.js:90 say"},
{(const void*)w19298, "announcer.js:117 idle"},
{(const void*)w19338, "stage.js:75 function"},
{(const void*)f19378, "stage.js:164 hand7"},
{(const void*)w19410, "venue.js:54 blind"},
{(const void*)w19793, "tour.js:263 level2"},
{(const void*)g19828, "tilt.js:14 set"}, {(const void*)w19828, "tilt.js:14 set"},
{(const void*)w19932, "pad.js:52 poll"},
{(const void*)w19981, "fed.js:7 near13"},
{(const void*)w20100, "story.js:123 log"},
{(const void*)w20254, "story.js:386 log"},
{(const void*)w20264, "story.js:410 tease"},
{(const void*)w20267, "story.js:415 none"},
{(const void*)w20378, "career.js:120 worded"},
{(const void*)w20424, "career.js:242 expected"},
{(const void*)w20453, "career.js:301 hornAt"},
{(const void*)w20470, "career.js:321 function"},
{(const void*)w20606, "career.js:548 cash"},
{(const void*)w20641, "career.js:571 function"},
{(const void*)w20760, "career.js:901 function"},
{(const void*)w20830, "career.js:1011 function"},
{(const void*)w20989, "careerrun.js:92 fuel"},
{(const void*)f21007, "careerrun.js:119 row9"},
{(const void*)w21013, "careerrun.js:130 blip"},
{(const void*)w21071, "shopmarta.js:1 LIVE"},
{(const void*)w21081, "shopcar.js:13 function"},
{(const void*)w21102, "shopmarta.js:33 function"},
{(const void*)w21137, "shopway.js:18 function"},
{(const void*)w21240, "shopollie.js:102 function"},
{(const void*)w21252, "shopollie.js:106 function"},
{(const void*)w21277, "shopollie.js:125 things17"},
{(const void*)w21280, "shopollie.js:136 raised"},
{(const void*)w21372, "shopdrive.js:1 DIM"},
{(const void*)w21451, "shophome.js:31 chest2"},
{(const void*)w21528, "shophome.js:133 function"},
{(const void*)w21533, "shophome.js:134 function"},
{(const void*)w21536, "shophome.js:135 function"},
{(const void*)w21559, "shophome.js:146 function"},
{(const void*)w21598, "shopshed.js:55 key"},
{(const void*)w21639, "shopshed.js:101 function"},
{(const void*)w21682, "shopshed.js:177 function"},
{(const void*)w21738, "shoplife.js:20 function"},
{(const void*)w21779, "shoplife.js:30 function"},
{(const void*)w21813, "shoplife.js:39 at"},
{(const void*)w21829, "shoplife.js:45 function"},
{(const void*)w21838, "shoplife.js:48 at"},
{(const void*)w21920, "shopsound.js:36 function"},
{(const void*)w22036, "shop.js:112 function"},
{(const void*)w22072, "shopview.js:33 job"},
{(const void*)w22186, "shopfilm.js:31 frame"},
{(const void*)w22337, "firstevening.js:57 function"},
{(const void*)w22347, "firstevening.js:81 function"},
{(const void*)w22376, "firstevening.js:148 function"},
{(const void*)w22390, "firstevening.js:169 function"},
{(const void*)w22531, "lastweek.js:91 shine"},
{(const void*)w22558, "weekcard.js:52 till"},
{(const void*)w22642, "weekcard.js:127 live"},
{(const void*)w22654, "weekcard.js:135 live"},
{(const void*)w22660, "weekcard.js:138 function"},
{(const void*)w22748, "weekcard.js:196 pick5"},
{(const void*)w22773, "storynear.js:102 function"},
{(const void*)w22805, "storyart.js:47 room7"},
{(const void*)w22816, "storyart.js:60 function"},
{(const void*)w22970, "storyart.js:143 live"},
{(const void*)w23088, "storyart.js:203 function"},
{(const void*)w23091, "storyart.js:205 waltnear"},
{(const void*)w23123, "storyart.js:214 function"},
{(const void*)w23136, "storyart.js:219 twohold"},
{(const void*)w23235, "roadpages.js:19 function"},
{(const void*)w23357, "roadcards.js:83 function"},
{(const void*)w23371, "roadcards.js:100 champ"},
{(const void*)w23447, "careerview.js:107 function"},
{(const void*)w23538, "careerview.js:206 function"},
{(const void*)w23549, "careerview.js:212 function"},
{(const void*)w23594, "careerview.js:264 function"},
{(const void*)w23600, "careerview.js:265 function"},
{(const void*)w23697, "main.js:181 ended"},
{(const void*)w23699, "main.js:183 function"},
{(const void*)w23718, "main.js:236 function"},
{(const void*)w23765, "main.js:286 wipeStep"},
{(const void*)w24041, "main.js:538 spec"},
{(const void*)w24190, "main.js:633 function"},
{(const void*)w24215, "main.js:647 hint2"},
{(const void*)w24240, "main.js:819 function"},
{(const void*)w24273, "makerwork.js:4 go3"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
