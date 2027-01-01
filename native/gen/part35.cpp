#include "game.hpp"
// surfaces 9621
Value f50(Value top3_8997, Value land2_8998, Value R6_8999, Value road7_9000, Value seed2_9001, Value id_9002, Value L5_9003, Value items_9004) { Globals& G = *now_; 
Value out10_9005 = Value(array());
(void)({ const Value t633 = top3_8997; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9001, id_9002, top3_8997, L5_9003, out10_9005, land2_8998}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9006 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_8998, NM(80), SITE(299))); }); Value share9_9007 = ({ const Value t640 = get(R6_8999, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9000, TX(41)); !t636 ? Value(t636) : D11_9006; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_8999, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_8999, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_8999, NM(90), SITE(304)))); })) ? get(D11_9006, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9007, Value(0.0), 1) && less(L5_9003, Value(6000.0), 1))) {
{ Box* k_9021 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9021 = box(k_9021->v); (k_9021->v = Value((num(k_9021->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9021->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9003) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9001, id_9002, k_9021); less(t643, Value((num(share9_9007) * 4.2)), 1); })) {
continue;
}
double a2_9023 = Jmax(1800.0, ({ double t644 = (num(k_9021->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9001, id_9002, k_9021)))); })); double b_9024 = ({ double t645 = (num(L5_9003) - 1800.0); Jmin(t645, ((a2_9023 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9001, id_9002, k_9021))))); });
if (truthy(({ const bool t648 = ((b_9024 - a2_9023) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9004; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9024), Value(a2_9023)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9026 = f55(b_9024, out10_9005); Value keep4_9027 = ({ const Value t649 = out10_9005; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9023), Value(b_9024)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9005, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9005; ({ Arr* t653 = array(3); spread(t653, keep4_9027); t653->push(made(SHAPE(5), {Value(a2_9023), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9026); t654->put(NM(7), Value(b_9024)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9005; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9005;
}
// function 20230
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10205 = c.fn->held_()[0]; const Value d_10204 = c.fn->held_()[1]; const Value tubes2_10207 = c.fn->held_()[2]; const Value tips_10206 = c.fn->held_()[3];  Value t_10217 = c[0]; Value n3_10218 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10205, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10218}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10219 = ({ const Value t3098[] = {t_10217}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10217}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10217; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10237 = element(t3107, 0.0); Value y_10238 = element(t3107, 1.0); Value w_10239 = element(t3107, 2.0); Value h4_10240 = element(t3107, 3.0);
(void)(l_10219 = listed({listed({Value((num(x_10237) - (num(w_10239) / 2.0))), Value((num(y_10238) - (num(h4_10240) / 2.0)))}), listed({add(x_10237, Value((num(w_10239) / 2.0))), Value((num(y_10238) - (num(h4_10240) / 2.0)))}), listed({add(x_10237, Value((num(w_10239) / 2.0))), add(y_10238, Value((num(h4_10240) / 2.0)))}), listed({Value((num(x_10237) - (num(w_10239) / 2.0))), add(y_10238, Value((num(h4_10240) / 2.0)))})}));
}
}
if (less(lengthOf(l_10219, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10220 = ({ const Value t3108 = l_10219; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10221 = ({ const Value t3110 = l_10219; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10222 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10220); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10223 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10220); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10224 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10221); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10225 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10221); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10223 - x02_10222) > 60.0) || ((y12_10225 - y02_10224) > 13.0)) || (y12_10225 > 45.0)) || !truthy(({ const Value t3120 = get(d_10204, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10222), Value(x12_10223), Value(y02_10224), Value(y12_10225)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10205; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10218}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10226 = ({ Value t3128 = ({ const Value t3126 = X_10220; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10219, SITE(1516)))); }); double my_10227 = ({ Value t3131 = ({ const Value t3129 = Y_10221; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10219, SITE(1518)))); });
double sx_10228 = 0.0; double sy_10229 = 0.0;
for (Walk t3132(l_10219); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10249 = element(t3133, 0.0); Value y_10250 = element(t3133, 1.0);
{
(void)(sx_10228 = ({ double t3134 = sx_10228; (t3134 + Jpow((num(x_10249) - mx_10226), 2.0)); }));
(void)(sy_10229 = ({ double t3136 = sy_10229; (t3136 + ({ double t3135 = (num(x_10249) - mx_10226); (t3135 * (num(y_10250) - my_10227)); })); }));
}
}
double lean6_10230 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10228) ? ({ double t3137 = sy_10229; (t3137 / sx_10228); }) : 0.0))); double k_10231 = (1.0 / Jhypot(1.0, lean6_10230)); double nx_10232 = ((-lean6_10230) * k_10231); double ny_10233 = k_10231;
double lo_10234 = 1000000000.0; double hi_10235 = (-1000000000.0);
for (Walk t3138(l_10219); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10251 = element(t3139, 0.0); Value y_10252 = element(t3139, 1.0);
{
double v_10253 = ({ double t3140 = ((num(x_10251) - mx_10226) * nx_10232); (t3140 + ((num(y_10252) - my_10227) * ny_10233)); });
(void)(lo_10234 = Jmin(lo_10234, v_10253));
(void)(hi_10235 = Jmax(hi_10235, v_10253));
}
}
double yc_10236 = (my_10227 + ((x12_10223 - mx_10226) * lean6_10230));
(void)({ const Value t3141 = tubes2_10207; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10235; (t3143 - lo_10234); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10223), Value(yc_10236)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10223))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10206; ({ const Value t3147[] = {made(SHAPE(29), {t_10217, Value(mx_10226), Value(my_10227), Value(nx_10232), Value(ny_10233), Value(lo_10234), Value(hi_10235), Value(x02_10222), Value(x12_10223)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// function 23563
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10428 = c.fn->held_()[0]; const Value r12_10425 = c.fn->held_()[1]; const Value p_10415 = c.fn->held_()[2]; const Value q2_10416 = c.fn->held_()[3]; const Value r0_10424 = c.fn->held_()[4];  Value A3_10463 = c[0]; Value i_10464 = c[1]; 
Value B14_10465 = element(L5_10428, ({ Value t3533 = add(i_10464, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10428, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10463, 1.0, r0_10424, r12_10425)); Value a0_10466 = element(t3534, 0.0); Value a1_10467 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10465, (-1.0), r0_10424, r12_10425)); Value b0_10468 = element(t3535, 0.0); Value b1_10469 = element(t3535, 1.0); Value am_10470 = f255(A3_10463, 1.0); Value bm_10471 = f255(B14_10465, (-1.0));
if (truthy(({ const Value t3536 = am_10470; !truthy(t3536) ? t3536 : bm_10471; }))) {
{
double t2_10488 = ({ Value t3537 = am_10470; f256(t3537, a1_10467, bm_10471, b1_10469); });
if (((t2_10488 > 0.0) && (t2_10488 < 0.95))) {
{
(void)(a0_10466 = am_10470);
(void)(b0_10468 = bm_10471);
(void)(am_10470 = (bm_10471 = null));
}
}
}
}
Value ea_10472 = ({ const Value t3538 = am_10470; truthy(t3538) ? t3538 : a1_10467; }); Value eb_10473 = ({ const Value t3539 = bm_10471; truthy(t3539) ? t3539 : b1_10469; }); double ux_10474 = ({ Value t3540 = element(ea_10472, 0.0); (num(t3540) - num(element(a0_10466, 0.0))); }); double uy_10475 = ({ Value t3541 = element(ea_10472, 1.0); (num(t3541) - num(element(a0_10466, 1.0))); }); double t_10476 = ({ Value t3542 = a0_10466; f256(t3542, ea_10472, b0_10468, eb_10473); }); bool one11_10477 = ((t_10476 > 0.0) && (t_10476 < 0.95));
if (one11_10477) {
(void)(a0_10466 = (b0_10468 = listed({add(element(a0_10466, 0.0), Value((ux_10474 * t_10476))), add(element(a0_10466, 1.0), Value((uy_10475 * t_10476)))})));
}
double w_10478 = ({ double t3545 = ({ Value t3543 = element(b1_10469, 0.0); (num(t3543) - num(element(a1_10467, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10469, 1.0); (num(t3544) - num(element(a1_10467, 1.0))); })); }); double c2_10479 = Jmin(0.09, (w_10478 * 0.22));
Value p0_10481 = ({ Value t3547 = a0_10466; f258(t3547, ({ const Value t3546 = am_10470; truthy(t3546) ? t3546 : a1_10467; }), c2_10479); }); Value p1_10482 = f258(a1_10467, ({ const Value t3548 = am_10470; truthy(t3548) ? t3548 : a0_10466; }), c2_10479); Value p2_10483 = f258(b1_10469, ({ const Value t3549 = bm_10471; truthy(t3549) ? t3549 : b0_10468; }), c2_10479); Value p3_10484 = ({ Value t3551 = b0_10468; f258(t3551, ({ const Value t3550 = bm_10471; truthy(t3550) ? t3550 : b1_10469; }), c2_10479); }); double g0_10485 = ({ double t3553 = ({ Value t3552 = element(a1_10467, 1.0); std::atan2(num(t3552), num(element(a1_10467, 0.0))); }); (t3553 + (c2_10479 / num(r12_10425))); }); double g1_10486 = ({ double t3555 = ({ Value t3554 = element(b1_10469, 1.0); std::atan2(num(t3554), num(element(b1_10469, 0.0))); }); (t3555 - (c2_10479 / num(r12_10425))); });
(void)({ const Value t3556 = p_10415; ({ Arr* t3557 = array(1); spread(t3557, p0_10481); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10470)) {
{
(void)({ const Value t3558 = p_10415; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10470; f258(t3560, a0_10466, (c2_10479 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10415; ({ Arr* t3562 = array(2); spread(t3562, am_10470); spread(t3562, f258(am_10470, a1_10467, (c2_10479 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10415; ({ Arr* t3564 = array(1); spread(t3564, p1_10482); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10415; ({ Arr* t3566 = array(3); spread(t3566, a1_10467); t3566->push(Value((num(r12_10425) * std::cos(g0_10485)))); t3566->push(Value((num(r12_10425) * std::sin(g0_10485)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10487 = (g1_10486 - g0_10485);
while ((d_10487 < 0.0)) {
(void)(d_10487 = ({ double t3567 = d_10487; (t3567 + G.TAU6_678); }));
}
if ((d_10487 < 2.0)) {
(void)({ const Value t3568 = p_10415; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10425, Value(g0_10485), Value((g0_10485 + d_10487))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10415; ({ Arr* t3571 = array(2); spread(t3571, b1_10469); spread(t3571, p2_10483); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10471)) {
{
(void)({ const Value t3572 = p_10415; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10471, b1_10469, (c2_10479 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10415; ({ Arr* t3575 = array(2); spread(t3575, bm_10471); spread(t3575, ({ Value t3576 = bm_10471; f258(t3576, b0_10468, (c2_10479 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10415; ({ Arr* t3578 = array(1); spread(t3578, p3_10484); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10477) {
(void)({ const Value t3579 = p_10415; ({ Arr* t3580 = array(2); spread(t3580, a0_10466); spread(t3580, p0_10481); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10494 = ({ Value t3581 = b0_10468; f258(t3581, a0_10466, c2_10479); }); Value h4_10495 = ({ Value t3582 = a0_10466; f258(t3582, b0_10468, c2_10479); });
(void)({ const Value t3583 = p_10415; ({ Arr* t3584 = array(2); spread(t3584, b0_10468); spread(t3584, k_10494); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10415; ({ Arr* t3586 = array(1); spread(t3586, h4_10495); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10415; ({ Arr* t3588 = array(2); spread(t3588, a0_10466); spread(t3588, p0_10481); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10415; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10428, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10464), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10416; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10463, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10416; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10463, Value(0.95), get(A3_10463, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// pane10 24290
Value f325(Value q2_10892, Value open11_10764, Value P15_10729, Value ctx_10712, Value d_10719, Value rgb12_10750, Value base11_10740, Value tone3_10730, Value lv_10725, double W9_10737, Value edge7_10745, Value o_10717, Value p_10720, Value i_10713, double fin2_10727, Value a2_10718, double u_10738, Value grey2_10751, Value ink2_10731) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10764; !truthy(t4631) ? t4631 : P15_10729; }); !truthy(t4632) ? t4632 : q2_10892; }))) {
{
Value g2_10894 = ({ const Value t4633 = ctx_10712; ({ const Value t4634[] = {Value(0.0), get(d_10719, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10719, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10894; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10750, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10894; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10750, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10894; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10750, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10740; set(ctx_10712, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10894; set(ctx_10712, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10712; ({ const Value t4644[] = {q2_10892}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10730, undefined, t4645, uint32_t(1)); }); set(ctx_10712, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10740) * 0.2); set(ctx_10712, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10712; ({ const Value t4649[] = {q2_10892}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10725) ? (W9_10737 * 0.75) : (W9_10737 * 0.8)); f303(Value(t4650), Value((truthy(lv_10725) ? 0.8 : 0.75)), u_10738, ctx_10712, base11_10740); });
(void)({ const Value t4651 = edge7_10745; set(ctx_10712, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10712; ({ const Value t4653[] = {q2_10892}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10729)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10725) ? (W9_10737 * 0.75) : (W9_10737 * 0.8)); f304(q2_10892, t4654, Value(t4655), Value((truthy(lv_10725) ? 0.8 : 0.75)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (!truthy(q2_10892)) {
return undefined;
}
Value g_10893 = ({ const Value t4656 = ctx_10712; ({ const Value t4657[] = {Value(0.0), get(d_10719, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10719, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10717, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10895 = element(t4659, 0.0); Value h4_10896 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10893; ({ const Value t4661[] = {t_10895, ({ const Value t4662[] = {h4_10896}; call(tone3_10730, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10740; set(ctx_10712, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10893; set(ctx_10712, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10712; ({ const Value t4666[] = {q2_10892}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10725; !truthy(t4667) ? t4667 : Value(equal(q2_10892, get(p_10720, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10713); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10717, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10717, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10713, element(G.SITS_650, i_10713)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10712, q2_10892, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10717, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10717, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10712; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10712; ({ const Value t4678[] = {q2_10892}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10712; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10712; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10712, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10712, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10712; ({ const Value t4686[] = {q2_10892}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10712; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10897 = get(d_10719, NM(227), SITE(2690)); double m3_10898 = (num(get(a2_10718, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10750, TX(1), Value((truthy(get(o_10717, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10712, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10712; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10899 = element(t4692, 0.0); Value w_10900 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10712; ({ const Value t4694[] = {add(Value(m3_10898), e_10899), Value((num(H7_10897) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10712; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10898), e_10899); add(t4697, Value((num(H7_10897) * 0.42))); }), H7_10897}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10712; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10898), e_10899); add(t4700, Value((num(H7_10897) * 0.42))); }), w_10900), H7_10897}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10712; ({ const Value t4702[] = {add(add(Value(m3_10898), e_10899), w_10900), Value((num(H7_10897) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10712; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10712; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10712; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10725) ? (W9_10737 * 0.75) : (W9_10737 * 0.8)); f303(Value(t4706), Value((truthy(lv_10725) ? 0.8 : 0.75)), u_10738, ctx_10712, base11_10740); });
(void)({ const Value t4707 = (truthy(get(o_10717, NM(233), SITE(2703))) ? TX(389) : edge7_10745); set(ctx_10712, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10712; ({ const Value t4709[] = {q2_10892}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// function 37313
Value w370(const Call& c) { (void)c;   const double s2_11206 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11213 = element(t5782, 0.0); Value v_11214 = element(t5782, 1.0); 
return listed({Value((num(u_11213) * s2_11206)), v_11214});
}
// chemist 42596
Value f579(Value K2_12758, Value P15_12759) { Globals& G = *now_; 
const Value t8379 = K2_12758; needObject(t8379); Value L5_12760 = get(t8379, NM(207), SITE(5243)); Value stone3_12761 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12762 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t8380 = P15_12759; ({ const Value t8381[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t8380, NM(476), SITE(5244), t8381, uint32_t(5)); }); });
(void)({ const Value t8382 = P15_12759; ({ const Value t8383[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12761, Value(false)}; invoke(t8382, NM(476), SITE(5245), t8383, uint32_t(6)); }); });
(void)({ const Value t8384 = P15_12759; ({ const Value t8385[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12762, Value(false)}; invoke(t8384, NM(476), SITE(5246), t8385, uint32_t(6)); }); });
(void)({ const Value t8386 = P15_12759; ({ const Value t8387[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t8386, NM(476), SITE(5247), t8387, uint32_t(5)); }); });
(void)({ const Value t8388 = P15_12759; ({ const Value t8389[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t8388, NM(562), SITE(5248), t8389, uint32_t(2)); }); });
for (Walk t8390(listed({Value((-3.1)), Value(3.1)})); t8390.next();) { Value x_12765 = t8390.now();
{
(void)({ const Value t8391 = P15_12759; ({ const Value t8392[] = {Value((num(x_12765) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12762, Value(false)}; invoke(t8391, NM(476), SITE(5249), t8392, uint32_t(6)); }); });
(void)({ const Value t8393 = P15_12759; ({ const Value t8394[] = {Value((num(x_12765) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f580(0.4, K2_12758, L5_12760)}; invoke(t8393, NM(476), SITE(5250), t8394, uint32_t(5)); }); });
(void)({ const Value t8395 = P15_12759; ({ const Value t8396[] = {Value((num(x_12765) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12762, Value(false)}; invoke(t8395, NM(476), SITE(5251), t8396, uint32_t(6)); }); });
(void)({ const Value t8397 = P15_12759; ({ const Value t8398[] = {Value((num(x_12765) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12762, Value(false)}; invoke(t8397, NM(476), SITE(5252), t8398, uint32_t(6)); }); });
(void)({ const Value t8399 = P15_12759; ({ const Value t8400[] = {Value((num(x_12765) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12762, Value(false)}; invoke(t8399, NM(476), SITE(5253), t8400, uint32_t(6)); }); });
}
}
(void)({ const Value t8401 = P15_12759; ({ const Value t8402[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12762, Value(false)}; invoke(t8401, NM(476), SITE(5254), t8402, uint32_t(6)); }); });
(void)({ const Value t8403 = P15_12759; ({ const Value t8404[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t8403, NM(476), SITE(5255), t8404, uint32_t(5)); }); });
(void)({ const Value t8405 = P15_12759; ({ const Value t8406[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12762, Value(false)}; invoke(t8405, NM(476), SITE(5256), t8406, uint32_t(6)); }); });
for (Walk t8407(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t8407.next();) { Value x_12766 = t8407.now();
{
(void)({ const Value t8408 = P15_12759; ({ const Value t8409[] = {Value((num(x_12766) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12762, Value(false)}; invoke(t8408, NM(476), SITE(5257), t8409, uint32_t(6)); }); });
(void)({ const Value t8410 = P15_12759; ({ const Value t8411[] = {Value((num(x_12766) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f580((0.35 + (0.04 * num(x_12766))), K2_12758, L5_12760)}; invoke(t8410, NM(476), SITE(5258), t8411, uint32_t(5)); }); });
}
}
(void)({ const Value t8412 = P15_12759; ({ const Value t8413[] = {TX(564), Value(0.0), Value(5.72), Value(0.82), ({ const Value t8414 = K2_12758; ({ const Value t8415[] = {({ const Value t8416 = K2_12758; ({ const Value t8417[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12760, NM(65), SITE(5259))}; invoke(t8416, NM(556), SITE(5260), t8417, uint32_t(3)); }); })}; invoke(t8414, NM(555), SITE(5261), t8415, uint32_t(1)); }); })}; invoke(t8412, NM(39), SITE(5262), t8413, uint32_t(5)); }); });
(void)({ const Value t8418 = P15_12759; ({ const Value t8419[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t8418, NM(133), SITE(5263), t8419, uint32_t(6)); }); });
(void)({ const Value t8420 = P15_12759; ({ const Value t8421[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12761}; invoke(t8420, NM(562), SITE(5264), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = P15_12759; ({ const Value t8423[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t8422, NM(476), SITE(5265), t8423, uint32_t(5)); }); });
(void)({ const Value t8424 = P15_12759; ({ const Value t8425[] = {({ Arr* t8426 = array(2); t8426->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t8426, ({ const Value t8427 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t8428[] = {Value(function(w581, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5266), t8428, uint32_t(1)); }); })); Value{t8426}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12759, NM(302), SITE(5267))))))}; invoke(t8424, NM(210), SITE(5268), t8425, uint32_t(3)); }); });
for (Walk t8429(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t8429.next();) { Value x_12769 = t8429.now();
{
(void)({ const Value t8430 = P15_12759; ({ const Value t8431[] = {x_12769, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t8430, NM(349), SITE(5269), t8431, uint32_t(5)); }); });
(void)({ const Value t8432 = P15_12759; ({ const Value t8433[] = {add(x_12769, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t8432, NM(349), SITE(5270), t8433, uint32_t(5)); }); });
}
}
(void)({ const Value t8434 = P15_12759; ({ const Value t8435[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t8434, NM(476), SITE(5271), t8435, uint32_t(6)); }); });
(void)({ const Value t8436 = P15_12759; ({ const Value t8437[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1335}; invoke(t8436, NM(476), SITE(5272), t8437, uint32_t(5)); }); });
(void)({ const Value t8438 = P15_12759; ({ const Value t8439[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t8438, NM(476), SITE(5273), t8439, uint32_t(5)); }); });
(void)({ const Value t8440 = P15_12759; ({ const Value t8441[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t8440, NM(476), SITE(5274), t8441, uint32_t(6)); }); });
(void)({ const Value t8442 = P15_12759; ({ const Value t8443[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t8442, NM(562), SITE(5275), t8443, uint32_t(2)); }); });
return undefined;
}
// function 48562
Value w747(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13863 = c.fn->held_()[1]; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13864 = element(JOURNEYS_13427->v, f744(j_13863, JOURNEYS_13427, seed2_13423)); Value raw_13865 = ({ const Value t10748 = list6_13864; ({ const Value t10749[] = {Value(function(w748, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13423), 0), j_13863}, 2))}; invoke(t10748, NM(16), SITE(6704), t10749, uint32_t(1)); }); }); Value sum5_13866 = ({ const Value t10750 = raw_13865; ({ const Value t10751[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t10750, NM(132), SITE(6705), t10751, uint32_t(1)); }); }); Value out10_13867 = Value(array());
Box* s2_13868 = box(Value((num(j_13863) * G.J2_1470)));
(void)({ const Value t10752 = list6_13864; ({ const Value t10753[] = {Value(function(w750, "", 2, {raw_13865, sum5_13866, out10_13867, Value(reinterpret_cast<uint64_t>(s2_13868), 0), j_13863}, 2))}; invoke(t10752, NM(21), SITE(6706), t10753, uint32_t(1)); }); });
(void)({ Value t10757 = element(out10_13867, (num(lengthOf(out10_13867, SITE(6709))) - 1.0)); ({ const double t10756 = ({ double t10755 = ({ Value t10754 = add(j_13863, Value(1.0)); (num(t10754) * G.J2_1470); }); (t10755 - num(get(element(out10_13867, (num(lengthOf(out10_13867, SITE(6707))) - 1.0)), NM(486), SITE(6708)))); }); set(t10757, NM(207), Value(t10756), SITE(6710)); t10756; }); });
return out10_13867;
}
// ink2 50120
Value f862(Value p_14495, Value f3_14496, double W9_14497, double A3_14498, Value c2_14469, Value al_14486, double w_14484) { if (missing(W9_14497)) W9_14497 = 1.0; if (missing(A3_14498)) A3_14498 = 1.0; 
if (!truthy(p_14495)) {
return undefined;
}
if (truthy(f3_14496)) {
{
(void)({ const Value t11938 = f3_14496; set(c2_14469, NM(27), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_14469; ({ const Value t11940[] = {p_14495}; invoke(t11939, NM(204), SITE(7661), t11940, uint32_t(1)); }); });
}
}
if (truthy(W9_14497)) {
{
(void)({ const double t11941 = (num(al_14486) * A3_14498); set(c2_14469, NM(30), Value(t11941), SITE(7662)); t11941; });
(void)({ const double t11942 = (w_14484 * W9_14497); set(c2_14469, NM(290), Value(t11942), SITE(7663)); t11942; });
(void)({ const Value t11943 = c2_14469; ({ const Value t11944[] = {p_14495}; invoke(t11943, NM(291), SITE(7664), t11944, uint32_t(1)); }); });
(void)({ const Value t11945 = al_14486; set(c2_14469, NM(30), t11945, SITE(7665)); t11945; });
}
}
return undefined;
}
// function 51182
Value w888(const Call& c) { (void)c;     Value q2_14732 = c[0]; 
return Value(!equal(get(q2_14732, NM(83), SITE(8064)), TX(761)));
}
// figure2 56787
Value f931(Value c2_15152, Value x_15153, Value y_15154, Value m3_15155, Value o_15156) { Globals& G = *now_; if (missing(o_15156)) o_15156 = Value(object()); 
Value k_15157 = ({ const Value t13177 = get(o_15156, NM(152), SITE(8572)); truthy(t13177) ? t13177 : Value(1.0); }); double M7_15158 = (num(m3_15155) * num(k_15157)); double w_15159 = (1.0 / M7_15158); Value t_15160 = ({ const Value t13179 = ({ const Value t13178 = get(o_15156, NM(174), SITE(8573)); !t13178.none() ? t13178 : get(o_15156, NM(502), SITE(8574)); }); !t13179.none() ? t13179 : Value(0.0); }); Value tint4_15161 = ({ const Value t13180 = get(o_15156, NM(168), SITE(8575)); truthy(t13180) ? t13180 : Value(function(w932, "", 1, {}, 2)); }); Value line10_15162 = ({ const Value t13181 = get(o_15156, NM(49), SITE(8576)); truthy(t13181) ? t13181 : TX(514); }); bool going2_15163 = ({ Value t13182 = get(o_15156, NM(496), SITE(8577)); !equal(t13182, ({ 0.0; undefined; })); }); Value P15_15164 = ({ Obj* t13183 = object(3); copyInto(t13183, ({ const Value t13186 = ({ const Value t13185 = ({ Value t13184 = G.POSES_1857; element(t13184, get(o_15156, NM(361), SITE(8578))); }); truthy(t13185) ? t13185 : get(G.POSES_1857, NM(875), SITE(8579)); }); ({ const Value t13187[] = {t_15160, o_15156}; call(t13186, undefined, t13187, uint32_t(2)); }); })); copyInto(t13183, (truthy(get(o_15156, NM(761), SITE(8582))) ? made(SHAPE(160), {get(o_15156, NM(761), SITE(8580)), get(o_15156, NM(761), SITE(8581))}) : Value(0.0))); copyInto(t13183, get(o_15156, NM(876), SITE(8583))); Value{t13183}; }); bool big4_15165 = (M7_15158 > 9.0);
if (going2_15163) {
{
Value a2_15203 = get(o_15156, NM(496), SITE(8584)); Value s2_15204 = ({ const Value t13188[] = {a2_15203}; call(G.sin3_1842, undefined, t13188, uint32_t(1)); }); double run9_15205 = (truthy(get(o_15156, NM(617), SITE(8585))) ? 1.0 : 0.0);

(void)({ const Value t13189 = listed({f933(a2_15203, run9_15205), f933(add(a2_15203, G.PI3_1847), run9_15205)}); set(P15_15164, NM(116), t13189, SITE(8586)); t13189; });
(void)({ const double t13193 = (({ Value t13192 = ({ const Value t13190 = get(o_15156, NM(877), SITE(8587)); truthy(t13190) ? t13190 : Value(0.9); }); (num(t13192) - (0.02 * num(({ const Value t13191[] = {s2_15204}; call(G.abs2_1844, undefined, t13191, uint32_t(1)); })))); }) - (truthy(run9_15205) ? 0.04 : 0.0)); set(P15_15164, NM(140), Value(t13193), SITE(8588)); t13193; });
(void)({ const double t13196 = (truthy(run9_15205) ? (0.06 * num(({ const Value t13194[] = {({ const Value t13195[] = {a2_15203}; call(G.cos2_1843, undefined, t13195, uint32_t(1)); })}; call(G.abs2_1844, undefined, t13194, uint32_t(1)); }))) : 0.0); set(P15_15164, NM(145), Value(t13196), SITE(8589)); t13196; });
(void)({ const double t13197 = 0.0; set(P15_15164, NM(878), Value(t13197), SITE(8590)); t13197; });
(void)({ const double t13198 = 0.0; set(P15_15164, NM(212), Value(t13198), SITE(8591)); t13198; });
(void)({ const double t13199 = 0.0; set(P15_15164, NM(158), Value(t13199), SITE(8592)); t13199; });
if (!truthy(get(o_15156, NM(400), SITE(8593)))) {
{
(void)({ const Value t13201 = (truthy(run9_15205) ? listed({Value((0.18 - (0.2 * num(s2_15204)))), Value(((-0.22) + (0.08 * num(s2_15204))))}) : listed({Value(((-0.02) - (num(s2_15204) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13200[] = {s2_15204}; call(G.abs2_1844, undefined, t13200, uint32_t(1)); })))))})); set(P15_15164, NM(329), t13201, SITE(8594)); t13201; });
(void)({ const Value t13203 = (truthy(run9_15205) ? listed({Value((0.14 + (0.2 * num(s2_15204)))), Value(((-0.22) - (0.08 * num(s2_15204))))}) : listed({Value((0.02 + (num(s2_15204) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13202[] = {s2_15204}; call(G.abs2_1844, undefined, t13202, uint32_t(1)); })))))})); set(P15_15164, NM(207), t13203, SITE(8595)); t13203; });
(void)({ const double t13204 = (truthy(run9_15205) ? 0.24 : 0.05); set(P15_15164, NM(245), Value(t13204), SITE(8596)); t13204; });
(void)({ const double t13205 = 0.0; set(P15_15164, NM(849), Value(t13205), SITE(8597)); t13205; });
}
} else {
(void)({ const double t13207 = ((num(({ const Value t13206 = get(P15_15164, NM(245), SITE(8598)); truthy(t13206) ? t13206 : Value(0.0); })) * 0.6) + 0.04); set(P15_15164, NM(245), Value(t13207), SITE(8599)); t13207; });
}
(void)({ const double t13208 = 0.0; set(P15_15164, NM(7), Value(t13208), SITE(8600)); t13208; });
if (truthy(get(o_15156, NM(879), SITE(8601)))) {
(void)({ const Value t13209 = P15_15164; const Value t13211 = get(t13209, NM(245), SITE(8602)); const Value t13212 = add(t13211, Value((0.1 * num(({ const Value t13213[] = {Value(0.0), s2_15204}; call(G.max3_1845, undefined, t13213, uint32_t(2)); }))))); set(t13209, NM(245), t13212, SITE(8603)); t13212; });
}
if (truthy(get(o_15156, NM(880), SITE(8604)))) {
(void)({ const Value t13214 = P15_15164; const Value t13216 = get(t13214, NM(145), SITE(8605)); const Value t13217 = add(t13216, Value((((truthy(run9_15205) ? 0.2 : 0.11) * num(s2_15204)) * num(s2_15204)))); set(t13214, NM(145), t13217, SITE(8606)); t13217; });
}
}
}
if (truthy(({ const Value t13219 = ({ const Value t13218 = get(o_15156, NM(456), SITE(8607)); !truthy(t13218) ? t13218 : Value(!truthy(get(P15_15164, NM(212), SITE(8608)))); }); !truthy(t13219) ? t13219 : Value(!truthy(get(P15_15164, NM(878), SITE(8609)))); }))) {
{
(void)({ const Value t13222 = ({ Value t13221 = ({ const Value t13220 = get(P15_15164, NM(245), SITE(8610)); truthy(t13220) ? t13220 : Value(0.0); }); add(t13221, Value((0.15 * num(get(o_15156, NM(456), SITE(8611)))))); }); set(P15_15164, NM(245), t13222, SITE(8612)); t13222; });
(void)({ const double t13225 = ({ Value t13224 = ({ const Value t13223 = get(P15_15164, NM(849), SITE(8613)); truthy(t13223) ? t13223 : Value(0.0); }); (num(t13224) - (0.04 * num(get(o_15156, NM(456), SITE(8614))))); }); set(P15_15164, NM(849), Value(t13225), SITE(8615)); t13225; });
if (less(({ const Value t13226 = get(P15_15164, NM(140), SITE(8616)); !t13226.none() ? t13226 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13229 = ({ Value t13228 = ({ const Value t13227 = get(P15_15164, NM(140), SITE(8617)); !t13227.none() ? t13227 : Value(0.9); }); (num(t13228) - (0.04 * num(get(o_15156, NM(456), SITE(8618))))); }); set(P15_15164, NM(140), Value(t13229), SITE(8619)); t13229; });
(void)({ const double t13232 = ({ Value t13231 = ({ const Value t13230 = get(P15_15164, NM(7), SITE(8620)); truthy(t13230) ? t13230 : Value(0.0); }); (num(t13231) - (0.05 * num(get(o_15156, NM(456), SITE(8621))))); }); set(P15_15164, NM(7), Value(t13232), SITE(8622)); t13232; });
}
}
}
}
if (truthy(({ const Value t13237 = ({ const Value t13236 = ({ const Value t13235 = ({ const Value t13233 = G.DRINK_1861; ({ const Value t13234[] = {get(o_15156, NM(84), SITE(8623))}; invoke(t13233, NM(84), SITE(8624), t13234, uint32_t(1)); }); }); !truthy(t13235) ? t13235 : Value(!truthy(get(o_15156, NM(400), SITE(8625)))); }); !truthy(t13236) ? t13236 : Value(!truthy(get(o_15156, NM(876), SITE(8626)))); }); !truthy(t13237) ? t13237 : Value(less(element(get(P15_15164, NM(329), SITE(8627)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13239 = listed({Value(0.27), Value(((-0.28) + (going2_15163 ? (0.02 * num(({ const Value t13238[] = {Value((num(get(o_15156, NM(496), SITE(8628))) * 2.0))}; call(G.sin3_1842, undefined, t13238, uint32_t(1)); }))) : 0.0)))}); set(P15_15164, NM(329), t13239, SITE(8629)); t13239; });
}
if (truthy(get(o_15156, NM(183), SITE(8630)))) {
(void)({ const Value t13240 = get(o_15156, NM(183), SITE(8631)); set(P15_15164, NM(329), t13240, SITE(8632)); t13240; });
}
if (truthy(get(o_15156, NM(881), SITE(8633)))) {
(void)({ const Value t13241 = get(o_15156, NM(881), SITE(8634)); set(P15_15164, NM(207), t13241, SITE(8635)); t13241; });
}
Value h4_15166 = ({ const Value t13242 = get(P15_15164, NM(140), SITE(8636)); !t13242.none() ? t13242 : Value(0.9); }); Value hx7_15167 = ({ const Value t13243 = get(P15_15164, NM(7), SITE(8637)); truthy(t13243) ? t13243 : Value(0.0); }); Value lean6_15168 = ({ const Value t13244 = get(P15_15164, NM(245), SITE(8638)); truthy(t13244) ? t13244 : Value(0.0); }); Value ls_15169 = ({ const Value t13245[] = {lean6_15168}; call(G.sin3_1842, undefined, t13245, uint32_t(1)); }); Value lc_15170 = ({ const Value t13246[] = {lean6_15168}; call(G.cos2_1843, undefined, t13246, uint32_t(1)); }); Value hip_15171 = listed({hx7_15167, h4_15166}); Value S44_15172 = listed({add(hx7_15167, Value((num(ls_15169) * 0.52))), add(h4_15166, Value((num(lc_15170) * 0.52)))}); Value tr_15174 = ({ const Value t13247[] = {({ const Value t13248 = get(o_15156, NM(258), SITE(8639)); truthy(t13248) ? t13248 : TX(565); })}; call(tint4_15161, undefined, t13247, uint32_t(1)); }); Value tp_15175 = ({ const Value t13249[] = {({ const Value t13250 = get(o_15156, NM(460), SITE(8640)); truthy(t13250) ? t13250 : TX(776); })}; call(tint4_15161, undefined, t13249, uint32_t(1)); }); Value skin4_15176 = ({ const Value t13252 = ({ const Value t13251 = get(o_15156, NM(169), SITE(8641)); truthy(t13251) ? t13251 : tint4_15161; }); ({ const Value t13253[] = {({ const Value t13254 = get(o_15156, NM(284), SITE(8642)); truthy(t13254) ? t13254 : TX(374); })}; call(t13252, undefined, t13253, uint32_t(1)); }); }); Value shoe_15177 = ({ const Value t13255[] = {({ const Value t13256 = get(o_15156, NM(273), SITE(8643)); truthy(t13256) ? t13256 : TX(503); })}; call(tint4_15161, undefined, t13255, uint32_t(1)); });
(void)({ const Value t13257 = c2_15152; invoke(t13257, NM(35), SITE(8644), nullptr, uint32_t(0)); });
(void)({ const Value t13258 = c2_15152; ({ const Value t13259[] = {x_15153, y_15154}; invoke(t13258, NM(187), SITE(8645), t13259, uint32_t(2)); }); });
(void)({ const Value t13260 = c2_15152; ({ const Value t13261[] = {Value((num(({ const Value t13262 = get(o_15156, NM(370), SITE(8646)); truthy(t13262) ? t13262 : Value(1.0); })) * M7_15158)), Value((-M7_15158))}; invoke(t13260, NM(188), SITE(8647), t13261, uint32_t(2)); }); });
if (truthy(({ const Value t13264 = ({ const Value t13263 = get(P15_15164, NM(145), SITE(8648)); truthy(t13263) ? t13263 : get(P15_15164, NM(8), SITE(8649)); }); truthy(t13264) ? t13264 : get(o_15156, NM(882), SITE(8650)); }))) {
(void)({ const Value t13265 = c2_15152; ({ const Value t13266[] = {Value(0.0), ({ Value t13271 = ({ Value t13269 = ({ const Value t13267 = get(P15_15164, NM(145), SITE(8651)); truthy(t13267) ? t13267 : Value(0.0); }); add(t13269, ({ const Value t13268 = get(P15_15164, NM(8), SITE(8652)); truthy(t13268) ? t13268 : Value(0.0); })); }); add(t13271, Value((num(({ const Value t13270 = get(o_15156, NM(882), SITE(8653)); truthy(t13270) ? t13270 : Value(0.0); })) / num(k_15157)))); })}; invoke(t13265, NM(187), SITE(8654), t13266, uint32_t(2)); }); });
}
if (truthy(get(P15_15164, NM(878), SITE(8655)))) {
{
(void)({ const Value t13272 = c2_15152; ({ const Value t13273[] = {Value(0.0), h4_15166}; invoke(t13272, NM(187), SITE(8656), t13273, uint32_t(2)); }); });
(void)({ const Value t13274 = c2_15152; ({ const Value t13275[] = {Value((-num(get(P15_15164, NM(878), SITE(8657)))))}; invoke(t13274, NM(279), SITE(8658), t13275, uint32_t(1)); }); });
(void)({ const Value t13276 = c2_15152; ({ const Value t13277[] = {Value(0.0), Value((-num(h4_15166)))}; invoke(t13276, NM(187), SITE(8659), t13277, uint32_t(2)); }); });
}
}
(void)({ const Value t13279 = ({ const Value t13278 = TX(225); set(c2_15152, NM(303), t13278, SITE(8660)); t13278; }); set(c2_15152, NM(325), t13279, SITE(8661)); t13279; });
Box* few2_15178 = box(Value(((M7_15158 < 14.0) && !truthy(get(o_15156, NM(880), SITE(8662))))));
Value got_15179 = Value(array());
Value bone2_15182 = Value(function(w942, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15178), 0), got_15179, c2_15152, Value(big4_15165), line10_15162, Value(w_15159)}, 2));

Value area6_15184 = Value(function(w946, "area6", 2, {c2_15152, Value(big4_15165), line10_15162, Value(w_15159), got_15179}, 2)); Value disc2_15185 = Value(function(w948, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15178), 0), got_15179, c2_15152, Value(big4_15165), line10_15162, Value(w_15159)}, 2));
Value kit5_15186 = made(SHAPE(161), {c2_15152, Value(w_15159), t_15160, tint4_15161, line10_15162, bone2_15182, area6_15184, disc2_15185, S44_15172, hip_15171, lean6_15168, o_15156, P15_15164, ({ const Value t13280 = get(o_15156, NM(502), SITE(8663)); truthy(t13280) ? t13280 : Value(0.0); })}); Value fat_15187 = ({ const Value t13281 = get(o_15156, NM(507), SITE(8664)); truthy(t13281) ? t13281 : Value(0.0); }); Value f3_15188 = ({ const Value t13282 = get(P15_15164, NM(116), SITE(8665)); truthy(t13282) ? t13282 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15189 = get(o_15156, NM(462), SITE(8666));

Value R6_15191 = ({ Value t13283 = get(P15_15164, NM(329), SITE(8667)); f934(t13283, G.D4_1855, S44_15172); }); Value L5_15192 = ({ Value t13284 = get(P15_15164, NM(207), SITE(8668)); f934(t13284, G.E_1856, S44_15172); }); Value sleeve2_15193 = (truthy(get(o_15156, NM(294), SITE(8669))) ? skin4_15176 : tp_15175);
if (truthy(({ const Value t13285 = get(o_15156, NM(510), SITE(8670)); !truthy(t13285) ? t13285 : get(o_15156, NM(880), SITE(8671)); }))) {
(void)({ Value t13288 = listed({listed({Value(({ double t13286 = (num(element(hip_15171, 0.0)) - 0.14); (t13286 + (num(ls_15169) * 0.1)); })), add(h4_15166, Value(0.17))}), listed({Value((num(element(S44_15172, 0.0)) - 0.15)), Value((num(element(S44_15172, 1.0)) - 0.07))})}); f942(t13288, Value(0.085), ({ const Value t13287[] = {get(o_15156, NM(510), SITE(8672))}; call(tint4_15161, undefined, t13287, uint32_t(1)); }), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
} else {
if (truthy(get(o_15156, NM(510), SITE(8673)))) {
(void)({ Value t13291 = listed({listed({Value(({ double t13289 = (num(element(hip_15171, 0.0)) - 0.17); (t13289 + (num(ls_15169) * 0.1)); })), add(h4_15166, Value(0.16))}), listed({Value((num(element(S44_15172, 0.0)) - 0.19)), Value((num(element(S44_15172, 1.0)) - 0.06))})}); f942(t13291, Value(0.2), ({ const Value t13290[] = {get(o_15156, NM(510), SITE(8674))}; call(tint4_15161, undefined, t13290, uint32_t(1)); }), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
}
}
if (truthy(get(o_15156, NM(884), SITE(8675)))) {
(void)({ Value t13295 = listed({listed({add(element(S44_15172, 0.0), Value(0.04)), add(element(S44_15172, 1.0), Value(0.05))}), listed({Value((num(element(S44_15172, 0.0)) - 0.12)), add(element(S44_15172, 1.0), Value(0.02))}), listed({Value(({ double t13293 = (num(element(S44_15172, 0.0)) - 0.34); (t13293 - (0.05 * num(({ const Value t13292[] = {Value((num(t_15160) * 6.0))}; call(G.sin3_1842, undefined, t13292, uint32_t(1)); })))); })), Value((num(h4_15166) - 0.3))}), listed({add(hx7_15167, Value(0.02)), Value((num(h4_15166) - 0.36))})}); f946(t13295, ({ const Value t13294[] = {get(o_15156, NM(884), SITE(8676))}; call(tint4_15161, undefined, t13294, uint32_t(1)); }), undefined, c2_15152, big4_15165, line10_15162, w_15159, got_15179); });
}
(void)f949(element(f3_15188, 1.0), Value(true), hx7_15167, h4_15166, P15_15164, going2_15163, bone2_15182, shorts_15189, o_15156, skin4_15176, tr_15174, big4_15165, tint4_15161, shoe_15177, few2_15178, got_15179, c2_15152, line10_15162, w_15159);
Value Lh_15195 = f950(L5_15192, Value(true), S44_15172, P15_15164, bone2_15182, o_15156, skin4_15176, sleeve2_15193, tp_15175, big4_15165, tint4_15161, M7_15158, disc2_15185, few2_15178, got_15179, c2_15152, line10_15162, w_15159);
if (truthy(get(o_15156, NM(885), SITE(8677)))) {
(void)f941(Value(function(w951, "", 0, {kit5_15186, o_15156, Lh_15195}, 2)), few2_15178, got_15179, c2_15152, big4_15165, w_15159, line10_15162);
}
(void)f949(element(f3_15188, 0.0), undefined, hx7_15167, h4_15166, P15_15164, going2_15163, bone2_15182, shorts_15189, o_15156, skin4_15176, tr_15174, big4_15165, tint4_15161, shoe_15177, few2_15178, got_15179, c2_15152, line10_15162, w_15159);
(void)({ Value t13296 = listed({listed({hx7_15167, add(h4_15166, Value(0.02))}), listed({element(S44_15172, 0.0), Value((num(element(S44_15172, 1.0)) - 0.04))})}); f942(t13296, Value((0.21 + (num(fat_15187) * 0.16))), tp_15175, few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
if (less(fat_15187, Value(0.0), 1)) {
(void)({ Value t13297 = add(add(hx7_15167, Value((num(ls_15169) * 0.16))), Value(0.05)); Value t13298 = add(h4_15166, Value(0.16)); f948(t13297, t13298, Value((0.13 + (num(fat_15187) * 0.09))), tp_15175, Value(false), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
}
Value ts_15196 = (truthy(get(o_15156, NM(880), SITE(8679))) ? ({ const Value t13299[] = {get(o_15156, NM(886), SITE(8678))}; call(tint4_15161, undefined, t13299, uint32_t(1)); }) : tr_15174); Value U2_15197 = get(o_15156, NM(880), SITE(8680));
if (truthy(({ const Value t13300 = U2_15197; !truthy(t13300) ? t13300 : Value(big4_15165); }))) {
{
if (truthy(get(U2_15197, NM(887), SITE(8681)))) {
(void)({ Value t13304 = listed({listed({Value(({ Value t13301 = element(S44_15172, 0.0); (num(t13301) - (num(ls_15169) * 0.08)); })), Value(({ Value t13302 = element(S44_15172, 1.0); (num(t13302) - (0.1 * num(lc_15170))); }))}), listed({element(S44_15172, 0.0), Value((num(element(S44_15172, 1.0)) - 0.03))})}); double t13305 = (0.19 + (num(fat_15187) * 0.1)); f944(t13304, t13305, ({ const Value t13303[] = {get(U2_15197, NM(887), SITE(8682))}; call(tint4_15161, undefined, t13303, uint32_t(1)); }), c2_15152, w_15159); });
}
if (truthy(get(U2_15197, NM(888), SITE(8683)))) {
for (Walk t13306(listed({Value(0.16), Value(0.27), Value(0.38)})); t13306.next();) { Value e_15265 = t13306.now();
(void)f944(listed({listed({Value((num(add(hx7_15167, Value((num(ls_15169) * num(e_15265))))) - 0.09)), add(h4_15166, Value((num(lc_15170) * num(e_15265))))}), listed({add(add(hx7_15167, Value((num(ls_15169) * num(e_15265)))), Value(0.1)), add(h4_15166, Value((num(lc_15170) * num(e_15265))))})}), (0.7 * w_15159), line10_15162, c2_15152, w_15159);
}
}
if (truthy(get(U2_15197, NM(889), SITE(8684)))) {
(void)f944(listed({listed({Value((num(hx7_15167) - 0.1)), add(h4_15166, Value(0.02))}), listed({add(hx7_15167, Value(0.12)), add(h4_15166, Value(0.02))})}), 0.03, tr_15174, c2_15152, w_15159);
}
}
}
if (truthy(get(o_15156, NM(151), SITE(8685)))) {
{
double n4_15266 = (truthy(get(P15_15164, NM(212), SITE(8686))) ? 0.0 : 1.0); Value ft_15267 = ({ const Value t13307 = f3_15188; ({ const Value t13308[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t13307, NM(16), SITE(8687), t13308, uint32_t(1)); }); }); Value l_15268 = get(o_15156, NM(151), SITE(8688));
if (less(h4_15166, Value(0.7), 0)) {
(void)f946(listed({listed({Value((num(hx7_15167) - 0.12)), add(h4_15166, Value(0.1))}), listed({add(hx7_15167, Value(0.1)), add(h4_15166, Value(0.1))}), listed({Value((num(({ Arr* t13309 = array(1); spread(t13309, ft_15267); const Value t13309r = call(G.max3_1845, undefined, t13309->a, uint32_t(t13309->n)); keep(t13309); t13309r; })) - 0.02)), Value((num(h4_15166) - 0.02))}), listed({Value((num(({ Arr* t13310 = array(1); spread(t13310, ft_15267); const Value t13310r = call(G.max3_1845, undefined, t13310->a, uint32_t(t13310->n)); keep(t13310); t13310r; })) - 0.02)), ({ const Value t13311[] = {Value(0.06), Value((num(h4_15166) - 0.34))}; call(G.max3_1845, undefined, t13311, uint32_t(2)); })}), listed({Value((num(hx7_15167) - 0.06)), Value((num(h4_15166) - 0.14))})}), ts_15196, undefined, c2_15152, big4_15165, line10_15162, w_15159, got_15179);
} else {
if (truthy(n4_15266)) {
(void)f946(listed({listed({Value((num(hx7_15167) - 0.1)), add(h4_15166, Value(0.1))}), listed({add(hx7_15167, Value(0.1)), add(h4_15166, Value(0.1))}), listed({({ const Value t13312[] = {add(hx7_15167, Value(0.12)), Value(((num(({ Arr* t13313 = array(1); spread(t13313, ft_15267); const Value t13313r = call(G.max3_1845, undefined, t13313->a, uint32_t(t13313->n)); keep(t13313); t13313r; })) * num(l_15268)) + 0.1))}; call(G.max3_1845, undefined, t13312, uint32_t(2)); }), Value((num(h4_15166) - (0.75 * num(l_15268))))}), listed({({ const Value t13314[] = {Value((num(hx7_15167) - 0.12)), Value(((num(({ Arr* t13315 = array(1); spread(t13315, ft_15267); const Value t13315r = call(G.min3_1846, undefined, t13315->a, uint32_t(t13315->n)); keep(t13315); t13315r; })) * num(l_15268)) - 0.1))}; call(G.min3_1846, undefined, t13314, uint32_t(2)); }), Value((num(h4_15166) - (0.75 * num(l_15268))))})}), ts_15196, undefined, c2_15152, big4_15165, line10_15162, w_15159, got_15179);
}
}
}
}
if (truthy(get(o_15156, NM(890), SITE(8689)))) {
{
(void)({ Value t13317 = listed({listed({add(hx7_15167, Value(0.01)), add(h4_15166, Value(0.14))}), listed({element(S44_15172, 0.0), Value((num(element(S44_15172, 1.0)) - 0.06))})}); double t13318 = (0.23 + (num(fat_15187) * 0.16)); f942(t13317, Value(t13318), ({ const Value t13316[] = {get(o_15156, NM(890), SITE(8690))}; call(tint4_15161, undefined, t13316, uint32_t(1)); }), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13320 = ({ const Value t13319[] = {TX(777)}; call(tint4_15161, undefined, t13319, uint32_t(1)); }); set(c2_15152, NM(289), t13320, SITE(8691)); t13320; });
(void)({ const double t13321 = 0.03; set(c2_15152, NM(290), Value(t13321), SITE(8692)); t13321; });
(void)({ const Value t13322 = c2_15152; invoke(t13322, NM(119), SITE(8693), nullptr, uint32_t(0)); });
(void)({ const Value t13323 = c2_15152; ({ const Value t13324[] = {Value((num(hx7_15167) - 0.1)), add(h4_15166, Value(0.26))}; invoke(t13323, NM(326), SITE(8694), t13324, uint32_t(2)); }); });
(void)({ const Value t13325 = c2_15152; ({ const Value t13326[] = {add(hx7_15167, Value(0.13)), add(h4_15166, Value(0.26))}; invoke(t13325, NM(276), SITE(8695), t13326, uint32_t(2)); }); });
(void)({ const Value t13327 = c2_15152; invoke(t13327, NM(291), SITE(8696), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13329 = ({ const Value t13328 = get(o_15156, NM(891), SITE(8697)); !truthy(t13328) ? t13328 : Value(less(h4_15166, Value(0.7), 0)); }); !truthy(t13329) ? t13329 : Value(!truthy(get(P15_15164, NM(212), SITE(8698)))); }))) {
(void)({ Value t13331 = listed({listed({add(hx7_15167, Value(0.02)), add(h4_15166, Value(0.36))}), listed({add(hx7_15167, Value(0.13)), add(h4_15166, Value(0.34))}), listed({add(hx7_15167, Value(0.15)), add(h4_15166, Value(0.09))}), listed({add(hx7_15167, Value(0.38)), add(h4_15166, Value(0.07))}), listed({add(hx7_15167, Value(0.4)), Value((num(h4_15166) - 0.12))}), listed({add(hx7_15167, Value(0.05)), Value((num(h4_15166) - 0.02))})}); f946(t13331, ({ const Value t13330[] = {get(o_15156, NM(891), SITE(8699))}; call(tint4_15161, undefined, t13330, uint32_t(1)); }), undefined, c2_15152, big4_15165, line10_15162, w_15159, got_15179); });
} else {
if (truthy(get(o_15156, NM(891), SITE(8700)))) {
(void)({ Value t13334 = listed({listed({add(hx7_15167, Value(0.02)), add(h4_15166, Value(0.36))}), listed({add(hx7_15167, Value(0.13)), add(h4_15166, Value(0.34))}), listed({({ Value t13332 = add(hx7_15167, Value(0.15)); add(t13332, Value((less(element(element(f3_15188, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15166) - 0.26))}), listed({add(hx7_15167, Value(0.02)), Value((num(h4_15166) - 0.28))})}); f946(t13334, ({ const Value t13333[] = {get(o_15156, NM(891), SITE(8701))}; call(tint4_15161, undefined, t13333, uint32_t(1)); }), undefined, c2_15152, big4_15165, line10_15162, w_15159, got_15179); });
}
}
if (truthy(get(o_15156, NM(138), SITE(8702)))) {
{
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13336 = ({ const Value t13335[] = {get(o_15156, NM(138), SITE(8703))}; call(tint4_15161, undefined, t13335, uint32_t(1)); }); set(c2_15152, NM(289), t13336, SITE(8704)); t13336; });
(void)({ const double t13337 = 0.045; set(c2_15152, NM(290), Value(t13337), SITE(8705)); t13337; });
(void)({ const Value t13338 = c2_15152; invoke(t13338, NM(119), SITE(8706), nullptr, uint32_t(0)); });
(void)({ const Value t13339 = c2_15152; ({ const Value t13340[] = {Value((num(hx7_15167) - 0.1)), add(h4_15166, Value(0.03))}; invoke(t13339, NM(326), SITE(8707), t13340, uint32_t(2)); }); });
(void)({ const Value t13341 = c2_15152; ({ const Value t13342[] = {add(hx7_15167, Value(0.12)), add(h4_15166, Value(0.03))}; invoke(t13341, NM(276), SITE(8708), t13342, uint32_t(2)); }); });
(void)({ const Value t13343 = c2_15152; invoke(t13343, NM(291), SITE(8709), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15156, NM(892), SITE(8710)))) {
{
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13345 = ({ const Value t13344[] = {get(o_15156, NM(892), SITE(8711))}; call(tint4_15161, undefined, t13344, uint32_t(1)); }); set(c2_15152, NM(289), t13345, SITE(8712)); t13345; });
(void)({ const double t13346 = 0.035; set(c2_15152, NM(290), Value(t13346), SITE(8713)); t13346; });
(void)({ const Value t13347 = c2_15152; invoke(t13347, NM(119), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13348 = c2_15152; ({ const Value t13349[] = {add(element(S44_15172, 0.0), Value(0.09)), Value((num(element(S44_15172, 1.0)) - 0.06))}; invoke(t13348, NM(326), SITE(8715), t13349, uint32_t(2)); }); });
(void)({ const Value t13350 = c2_15152; ({ const Value t13351[] = {add(hx7_15167, Value(0.12)), add(h4_15166, Value(0.16))}; invoke(t13350, NM(276), SITE(8716), t13351, uint32_t(2)); }); });
(void)({ const Value t13352 = c2_15152; invoke(t13352, NM(291), SITE(8717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15156, NM(893), SITE(8718)))) {
(void)({ Value t13354 = add(element(S44_15172, 0.0), Value(0.07)); double t13355 = (num(element(S44_15172, 1.0)) - 0.16); f948(t13354, Value(t13355), Value(0.028), ({ const Value t13353[] = {TX(778)}; call(tint4_15161, undefined, t13353, uint32_t(1)); }), Value(false), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
}
if ((((((M7_15158 > G.NEAR4_1860) && !truthy(U2_15197)) && !truthy(get(o_15156, NM(891), SITE(8719)))) && !truthy(get(o_15156, NM(890), SITE(8720)))) && !truthy(get(P15_15164, NM(212), SITE(8721))))) {
{
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
double e_15271 = (0.105 + (num(fat_15187) * 0.08));
(void)f954(listed({f953(0.52, (-0.06), hx7_15167, ls_15169, lc_15170, h4_15166), f953(0.535, 0.07, hx7_15167, ls_15169, lc_15170, h4_15166)}), 0.055, tp_15175, c2_15152);
(void)f954(listed({f953(0.5, (-0.075), hx7_15167, ls_15169, lc_15170, h4_15166), f953(0.515, 0.085, hx7_15167, ls_15169, lc_15170, h4_15166)}), (0.8 * w_15159), line10_15162, c2_15152);
if (truthy(({ const Value t13356 = get(o_15156, NM(466), SITE(8722)); truthy(t13356) ? t13356 : get(o_15156, NM(294), SITE(8723)); }))) {
{
(void)f954(listed({f953(0.44, (e_15271 * 0.72), hx7_15167, ls_15169, lc_15170, h4_15166), f953(0.36, (e_15271 * 0.8), hx7_15167, ls_15169, lc_15170, h4_15166)}), (0.8 * w_15159), line10_15162, c2_15152);
}
} else {
{
(void)f954(listed({f953(0.51, (e_15271 * 0.55), hx7_15167, ls_15169, lc_15170, h4_15166), f953(0.02, (e_15271 * 0.72), hx7_15167, ls_15169, lc_15170, h4_15166)}), (0.9 * w_15159), line10_15162, c2_15152);
(void)f954(listed({f953(0.17, (-0.01), hx7_15167, ls_15169, lc_15170, h4_15166), f953(0.09, (e_15271 * 0.45), hx7_15167, ls_15169, lc_15170, h4_15166)}), (0.9 * w_15159), line10_15162, c2_15152);
}
}
if (!truthy(get(o_15156, NM(151), SITE(8724)))) {
(void)f954(listed({f953((-0.045), (-e_15271), hx7_15167, ls_15169, lc_15170, h4_15166), f953((-0.045), e_15271, hx7_15167, ls_15169, lc_15170, h4_15166)}), (0.8 * w_15159), line10_15162, c2_15152);
}
}
}
double n3_15198 = ({ double t13358 = (-num(({ const Value t13357 = get(P15_15164, NM(849), SITE(8725)); truthy(t13357) ? t13357 : Value(0.0); }))); (t13358 - (num(lean6_15168) * 0.55)); }); double R03_15199 = (0.115 * (less(k_15157, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15200 = listed({Value(({ Value t13366 = ({ Value t13364 = ({ Value t13361 = add(({ Value t13359 = element(S44_15172, 0.0); add(t13359, Value((num(ls_15169) * 0.06))); }), Value(0.02)); add(t13361, Value((0.035 * num(({ const Value t13360 = get(o_15156, NM(456), SITE(8726)); truthy(t13360) ? t13360 : Value(0.0); }))))); }); add(t13364, Value((0.1 * num(({ const Value t13362[] = {Value((num(({ const Value t13363[] = {Value((-1.0)), lean6_15168}; call(G.max3_1845, undefined, t13363, uint32_t(2)); })) * 0.5))}; call(G.sin3_1842, undefined, t13362, uint32_t(1)); }))))); }); (num(t13366) - (0.06 * num(({ const Value t13365[] = {Value(n3_15198)}; call(G.sin3_1842, undefined, t13365, uint32_t(1)); })))); })), ({ Value t13368 = element(S44_15172, 1.0); add(t13368, Value((0.2 * num(({ const Value t13367[] = {Value(0.2), lc_15170}; call(G.max3_1845, undefined, t13367, uint32_t(2)); }))))); })});
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13369 = c2_15152; invoke(t13369, NM(35), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13370 = c2_15152; ({ const Value t13371[] = {element(H7_15200, 0.0), element(H7_15200, 1.0)}; invoke(t13370, NM(187), SITE(8728), t13371, uint32_t(2)); }); });
(void)({ const Value t13372 = c2_15152; ({ const Value t13373[] = {Value(n3_15198)}; invoke(t13372, NM(279), SITE(8729), t13373, uint32_t(1)); }); });
if (!truthy(get(o_15156, NM(172), SITE(8730)))) {
(void)f941(Value(function(w956, "", 0, {kit5_15186, o_15156, Value(R03_15199), skin4_15176, tint4_15161}, 2)), few2_15178, got_15179, c2_15152, big4_15165, w_15159, line10_15162);
}
(void)({ const Value t13374 = c2_15152; invoke(t13374, NM(40), SITE(8731), nullptr, uint32_t(0)); });
if (truthy(U2_15197)) {
(void)({ const Value t13375[] = {kit5_15186, listed({add(({ Value t13376 = element(S44_15172, 0.0); add(t13376, Value((num(ls_15169) * 0.07))); }), Value(0.015)), add(({ Value t13378 = element(S44_15172, 1.0); add(t13378, Value((0.2 * num(({ const Value t13377[] = {Value(0.2), lc_15170}; call(G.max3_1845, undefined, t13377, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15199 * 1.62)), tp_15175, ({ const Value t13379 = get(o_15156, NM(524), SITE(8732)); truthy(t13379) ? t13379 : Value(0.0); }), get(U2_15197, NM(65), SITE(8733))}; call(G.bubble_7428, undefined, t13375, uint32_t(6)); });
}
if (truthy(({ const Value t13382 = get(o_15156, NM(84), SITE(8734)); !truthy(t13382) ? t13382 : ({ const Value t13380 = G.BEFORE_1862; ({ const Value t13381[] = {get(o_15156, NM(84), SITE(8735))}; invoke(t13380, NM(84), SITE(8736), t13381, uint32_t(1)); }); }); }))) {
(void)f941(Value(function(w957, "", 0, {kit5_15186, o_15156, R6_15191, L5_15192}, 2)), few2_15178, got_15179, c2_15152, big4_15165, w_15159, line10_15162);
}
Value Rh_15201 = f950(R6_15191, undefined, S44_15172, P15_15164, bone2_15182, o_15156, skin4_15176, sleeve2_15193, tp_15175, big4_15165, tint4_15161, M7_15158, disc2_15185, few2_15178, got_15179, c2_15152, line10_15162, w_15159);
if (truthy(({ const Value t13385 = get(o_15156, NM(84), SITE(8737)); !truthy(t13385) ? t13385 : Value(!truthy(({ const Value t13383 = G.BEFORE_1862; ({ const Value t13384[] = {get(o_15156, NM(84), SITE(8738))}; invoke(t13383, NM(84), SITE(8739), t13384, uint32_t(1)); }); }))); }))) {
(void)f941(Value(function(w958, "", 0, {kit5_15186, o_15156, Rh_15201, L5_15192}, 2)), few2_15178, got_15179, c2_15152, big4_15165, w_15159, line10_15162);
}
if (truthy(get(o_15156, NM(508), SITE(8740)))) {
(void)f941(Value(function(w959, "", 0, {kit5_15186, Rh_15201}, 2)), few2_15178, got_15179, c2_15152, big4_15165, w_15159, line10_15162);
}
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13386 = c2_15152; invoke(t13386, NM(40), SITE(8741), nullptr, uint32_t(0)); });
if (equal(get(o_15156, NM(84), SITE(8742)), TX(512))) {
{
Value d_15280 = ({ const Value t13387 = get(o_15156, NM(370), SITE(8743)); truthy(t13387) ? t13387 : Value(1.0); });
(void)({ const Value t13388 = c2_15152; invoke(t13388, NM(119), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13389 = c2_15152; ({ const Value t13390[] = {add(x_15153, Value((((num(element(S44_15172, 0.0)) - 0.62) * M7_15158) * num(d_15280)))), Value((num(y_15154) - (num(add(element(S44_15172, 1.0), Value(0.5))) * M7_15158)))}; invoke(t13389, NM(326), SITE(8745), t13390, uint32_t(2)); }); });
(void)({ const Value t13391 = c2_15152; ({ const Value t13392[] = {add(x_15153, Value(((num(element(S44_15172, 0.0)) * M7_15158) * num(d_15280)))), Value((num(y_15154) - (num(add(element(S44_15172, 1.0), Value(1.12))) * M7_15158))), add(x_15153, Value(((num(add(element(S44_15172, 0.0), Value(0.74))) * M7_15158) * num(d_15280)))), Value((num(y_15154) - (num(add(element(S44_15172, 1.0), Value(0.5))) * M7_15158)))}; invoke(t13391, NM(327), SITE(8746), t13392, uint32_t(4)); }); });
(void)({ const Value t13393 = c2_15152; invoke(t13393, NM(277), SITE(8747), nullptr, uint32_t(0)); });
(void)({ const Value t13396 = ({ const Value t13394[] = {({ const Value t13395 = get(o_15156, NM(512), SITE(8748)); truthy(t13395) ? t13395 : TX(513); })}; call(tint4_15161, undefined, t13394, uint32_t(1)); }); set(c2_15152, NM(27), t13396, SITE(8749)); t13396; });
(void)({ const Value t13397 = c2_15152; invoke(t13397, NM(204), SITE(8750), nullptr, uint32_t(0)); });
if (big4_15165) {
{
(void)({ const Value t13398 = line10_15162; set(c2_15152, NM(289), t13398, SITE(8751)); t13398; });
(void)({ const double t13399 = 0.8; set(c2_15152, NM(290), Value(t13399), SITE(8752)); t13399; });
(void)({ const Value t13400 = c2_15152; invoke(t13400, NM(291), SITE(8753), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// cane 57479
Value w1009(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14061 = listed({listed({Value((num(x_15328) - 0.04)), add(y_15329, Value(0.03))}), listed({add(x_15328, Value(0.03)), add(y_15329, Value(0.04))}), listed({add(x_15328, Value(0.07)), Value(0.02)})}); f964(t14061, 0.028, ({ const Value t14060[] = {TX(840)}; call(tint4_15320, undefined, t14060, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// ball 57482
Value w1010(const Call& c) { (void)c;   const Value disc2_15324 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4];   
return ({ const Value t14062[] = {add(x_15328, Value(0.06)), add(y_15329, Value(0.02)), Value(0.11), ({ const Value t14063[] = {({ const Value t14064 = get(o_15326, NM(512), SITE(9125)); truthy(t14064) ? t14064 : TX(841); })}; call(tint4_15320, undefined, t14063, uint32_t(1)); })}; call(disc2_15324, undefined, t14062, uint32_t(4)); });
}
// club 57484
Value w1012(const Call& c) { (void)c;   const Value K2_15312 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
double a2_15372 = (less(element(get(get(K2_15312, NM(876), SITE(9126)), NM(329), SITE(9127)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14067 = listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(((a2_15372 > 0.0) ? (-0.4) : 0.3))), ((a2_15372 > 0.0) ? add(y_15329, Value(0.7)) : Value(0.03))})}); f964(t14067, 0.022, ({ const Value t14066[] = {TX(842)}; call(tint4_15320, undefined, t14066, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// stinger 57598
Value w1039(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14210 = listed({listed({Value((num(x_15328) - 0.05)), Value((num(y_15329) - 0.04))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.02))})}); f964(t14210, 0.045, ({ const Value t14209[] = {TX(514)}; call(tint4_15320, undefined, t14209, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14212 = listed({listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.16)), Value((num(y_15329) - 0.02))})}); f964(t14212, 0.022, ({ const Value t14211[] = {TX(876)}; call(tint4_15320, undefined, t14211, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// kit 59608
Value f1113(Value c2_15948_p, Value x_15949, Value y_15950, Value m0_15951, Value o_15952) { Globals& G = *now_; Box* c2_15948 = box(c2_15948_p); 
double m3_15953 = (num(m0_15951) * num(({ const Value t16621 = get(o_15952, NM(152), SITE(10560)); truthy(t16621) ? t16621 : Value(1.0); }))); Value id_15954 = ({ const Value t16622[] = {o_15952}; call(G.seedOf_1904, undefined, t16622, uint32_t(1)); }); Value T6_15955 = ({ const Value t16624 = get(o_15952, NM(502), SITE(10561)); !t16624.none() ? t16624 : Value((num(({ const Value t16623 = get(o_15952, NM(983), SITE(10562)); truthy(t16623) ? t16623 : Value(0.0); })) / 1.4)); }); Value base11_15956 = get(o_15952, NM(204), SITE(10563)); Value paint4_15957 = ({ const Value t16626 = ({ const Value t16625 = get(o_15952, NM(193), SITE(10564)); truthy(t16625) ? t16625 : get(o_15952, NM(168), SITE(10565)); }); truthy(t16626) ? t16626 : Value(function(w1114, "", 1, {base11_15956}, 2)); }); Value al_15958 = get(c2_15948->v, NM(30), SITE(10566)); double lw_15959 = (num(({ const Value t16627 = get(o_15952, NM(4), SITE(10567)); truthy(t16627) ? t16627 : Value(0.8); })) / m3_15953); bool near15_15960 = (m3_15953 > 38.0); bool fine2_15961 = (m3_15953 > 13.0); double edge7_15962 = (0.72 * num(({ const Value t16628[] = {Value(1.0), Value(((m3_15953 - 11.0) / 9.0))}; call(G.min5_1919, undefined, t16628, uint32_t(2)); }))); bool close3_15963 = (m3_15953 > 75.0); Value calm2_15964 = ({ const Value t16631 = ({ const Value t16629 = get(o_15952, NM(989), SITE(10568)); truthy(t16629) ? t16629 : Value(!fine2_15961); }); truthy(t16631) ? t16631 : Value(({ Value t16630 = get(o_15952, NM(496), SITE(10569)); !equal(t16630, ({ 0.0; undefined; })); })); });
(void)({ const Value t16632 = c2_15948->v; invoke(t16632, NM(35), SITE(10570), nullptr, uint32_t(0)); });
(void)({ const Value t16633 = c2_15948->v; ({ const Value t16634[] = {x_15949, y_15950}; invoke(t16633, NM(187), SITE(10571), t16634, uint32_t(2)); }); });
if (truthy(get(o_15952, NM(380), SITE(10572)))) {
(void)({ const Value t16635 = c2_15948->v; ({ const Value t16636[] = {Value((-num(get(o_15952, NM(380), SITE(10573)))))}; invoke(t16635, NM(279), SITE(10574), t16636, uint32_t(1)); }); });
}
(void)({ const Value t16637 = c2_15948->v; ({ const Value t16638[] = {Value((num(({ const Value t16639 = get(o_15952, NM(370), SITE(10575)); truthy(t16639) ? t16639 : Value(1.0); })) * m3_15953)), Value((-m3_15953))}; invoke(t16637, NM(188), SITE(10576), t16638, uint32_t(2)); }); });
(void)({ Value t16642 = c2_15948->v; ({ const Value t16641 = ({ const Value t16640 = TX(225); set(c2_15948->v, NM(325), t16640, SITE(10577)); t16640; }); set(t16642, NM(303), t16641, SITE(10578)); t16641; }); });
return made(SHAPE(163), {Value(function(w1115, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_15948), 0)}, 0)), Value(edge7_15962), Value(m3_15953), id_15954, T6_15955, base11_15956, paint4_15957, al_15958, Value(lw_15959), Value(near15_15960), Value(fine2_15961), Value(close3_15963), calm2_15964, ({ const Value t16643[] = {base11_15956, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16643, uint32_t(3)); }), ({ const Value t16644[] = {base11_15956, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t16644, uint32_t(3)); }), ({ const Value t16645[] = {base11_15956, TX(901), Value(0.5)}; call(G.blend3_1878, undefined, t16645, uint32_t(3)); }), ({ const Value t16646 = get(o_15952, NM(49), SITE(10579)); truthy(t16646) ? t16646 : TX(1017); }), Value(less(({ const Value t16647 = get(o_15952, NM(152), SITE(10580)); truthy(t16647) ? t16647 : Value(1.0); }), Value(0.75), 0)), Value((near15_15960 && (Jmod(({ double t16648 = (num(T6_15955) * 0.29); (t16648 + (num(id_15954) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16649[] = {({ const Value t16650 = get(o_15952, NM(990), SITE(10581)); truthy(t16650) ? t16650 : Value(0.0); })}; call(G.clamp4_264, undefined, t16649, uint32_t(1)); }), Value(function(w1116, "ring", 0, {Value(fine2_15961), al_15958, Value(edge7_15962), Value(reinterpret_cast<uint64_t>(c2_15948), 0), o_15952, Value(lw_15959)}, 0)), Value(function(w1117, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_15948), 0)}, 0)), Value(function(w1118, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_15948), 0), Value(m3_15953)}, 0)), Value(function(w1119, "veil", 1, {Value(fine2_15961), Value(reinterpret_cast<uint64_t>(c2_15948), 0)}, 0)), Value(function(w1120, "eye", 4, {Value(m3_15953), Value(reinterpret_cast<uint64_t>(c2_15948), 0), Value(close3_15963)}, 0))});
}
// veil 59656
Value w1119(const Call& c) { (void)c;   const bool fine2_15961 = truthy(c.fn->held_()[0]); Box* c2_15948 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_15970 = c[0]; Value t16667 = c[1]; if (t16667.undef()) t16667 = Value(0.26); Value low9_15971 = t16667; Value t16668 = c[2]; if (t16668.undef()) t16668 = Value(0.0); Value hi_15972 = t16668; 
if (!fine2_15961) {
return undefined;
}
Value g_15973 = ({ const Value t16669 = c2_15948->v; ({ const Value t16670[] = {Value(0.0), top3_15970, Value(0.0), Value(0.0)}; invoke(t16669, NM(301), SITE(10593), t16670, uint32_t(4)); }); });
(void)({ const Value t16671 = g_15973; ({ const Value t16672[] = {Value(0.0), glue({TX(1018), hi_15972, TX(22)})}; invoke(t16671, NM(45), SITE(10594), t16672, uint32_t(2)); }); });
(void)({ const Value t16673 = g_15973; ({ const Value t16674[] = {Value(0.34), TX(953)}; invoke(t16673, NM(45), SITE(10595), t16674, uint32_t(2)); }); });
(void)({ const Value t16675 = g_15973; ({ const Value t16676[] = {Value(0.45), TX(917)}; invoke(t16675, NM(45), SITE(10596), t16676, uint32_t(2)); }); });
(void)({ const Value t16677 = g_15973; ({ const Value t16678[] = {Value(1.0), glue({TX(1019), low9_15971, TX(22)})}; invoke(t16677, NM(45), SITE(10597), t16678, uint32_t(2)); }); });
(void)({ const Value t16679 = g_15973; set(c2_15948->v, NM(27), t16679, SITE(10598)); t16679; });
(void)({ const Value t16680 = c2_15948->v; invoke(t16680, NM(204), SITE(10599), nullptr, uint32_t(0)); });
return undefined;
}
// q2 60296
Value f1143(double u_16225, double v_16226, double X_16220, Value dx_16216, double L5_16215, double nx_16218, double w_16222, double Y_16221, Value dy_16217, Value ny_16219) { 
return listed({Value(((X_16220 + ((num(dx_16216) * L5_16215) * u_16225)) + ((nx_16218 * w_16222) * v_16226))), Value(({ double t17562 = (Y_16221 + ((num(dy_16217) * L5_16215) * u_16225)); (t17562 + ((num(ny_16219) * w_16222) * v_16226)); }))});
}
// beast 60472
Value f1145(Value c2_16230, Value name_16231, Value x_16232, Value y_16233, Value m3_16234_p, Value o_16235) { Globals& G = *now_; Box* m3_16234 = box(m3_16234_p); if (missing(o_16235)) o_16235 = Value(object()); 
if (truthy(element(G.SITS3_1911, name_16231))) {
return ({ Value t17569 = ({ const Value t17567 = get(o_16235, NM(1057), SITE(11051)); truthy(t17567) ? t17567 : element(G.SITS3_1911, name_16231); }); Value t17570 = m3_16234->v; f1061(c2_16230, t17569, x_16232, y_16233, t17570, ({ Obj* t17568 = object(2); copyInto(t17568, o_16235); t17568->put(NM(244), Value(1.0)); Value{t17568}; })); });
}
if (truthy(element(G.KIN2_1895, name_16231))) {
return f1061(c2_16230, name_16231, x_16232, y_16233, m3_16234->v, o_16235);
}
if (truthy(element(G.FOWL_1913, name_16231))) {
return f1100(c2_16230, name_16231, x_16232, y_16233, m3_16234->v, o_16235);
}
if (truthy(({ const Value t17571 = element(G.WILD2_1944, name_16231); !truthy(t17571) ? t17571 : Value(!truthy(get(o_16235, NM(880), SITE(11052)))); }))) {
return ({ const Value t17572 = G.WILD2_1944; const Value t17573 = element(t17572, name_16231); ({ const Value t17574[] = {c2_16230, x_16232, y_16233, m3_16234->v, o_16235}; call(t17573, t17572, t17574, uint32_t(5)); }); });
}
Value q2_16236 = ({ const Value t17575[] = {element(G.BEASTS_1948, name_16231)}; call(G.ready2_1949, undefined, t17575, uint32_t(1)); });
if (!truthy(q2_16236)) {
return undefined;
}
(void)(m3_16234->v = Value(({ Value t17577 = m3_16234->v; (num(t17577) * num(({ const Value t17576 = get(o_16235, NM(152), SITE(11053)); truthy(t17576) ? t17576 : Value(1.0); }))); })));
double w_16237 = ({ Value t17579 = ({ const Value t17578 = get(o_16235, NM(4), SITE(11054)); truthy(t17578) ? t17578 : Value(0.8); }); (num(t17579) / num(m3_16234->v)); }); bool step5_16238 = ({ Value t17580 = get(o_16235, NM(496), SITE(11055)); !equal(t17580, ({ 0.0; undefined; })); }); bool big4_16239 = (less(m3_16234->v, Value(5.0), 1) && !truthy(get(o_16235, NM(424), SITE(11056))));
(void)({ const Value t17581 = c2_16230; invoke(t17581, NM(35), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17582 = c2_16230; ({ const Value t17583[] = {x_16232, y_16233}; invoke(t17582, NM(187), SITE(11058), t17583, uint32_t(2)); }); });
if (truthy(get(o_16235, NM(380), SITE(11059)))) {
(void)({ const Value t17584 = c2_16230; ({ const Value t17585[] = {Value((-num(get(o_16235, NM(380), SITE(11060)))))}; invoke(t17584, NM(279), SITE(11061), t17585, uint32_t(1)); }); });
}
(void)({ const Value t17586 = c2_16230; ({ const Value t17587[] = {Value(({ Value t17589 = ({ const Value t17588 = get(o_16235, NM(370), SITE(11062)); truthy(t17588) ? t17588 : Value(1.0); }); (num(t17589) * num(m3_16234->v)); })), Value((-num(m3_16234->v)))}; invoke(t17586, NM(188), SITE(11063), t17587, uint32_t(2)); }); });
(void)({ const Value t17591 = ({ const Value t17590 = TX(225); set(c2_16230, NM(325), t17590, SITE(11064)); t17590; }); set(c2_16230, NM(303), t17591, SITE(11065)); t17591; });
Value al_16240 = get(c2_16230, NM(30), SITE(11066));
if (truthy(({ const Value t17592 = get(o_16235, NM(993), SITE(11067)); !truthy(t17592) ? t17592 : get(q2_16236, NM(258), SITE(11068)); }))) {
(void)({ const Value t17593 = c2_16230; ({ const Value t17594[] = {Value(0.0), Value(((-num(({ const Value t17595 = global(NM(14), SITE(11069)); ({ Arr* t17596 = array(1); spread(t17596, ({ const Value t17597 = get(q2_16236, NM(258), SITE(11070)); ({ const Value t17598[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17597, NM(16), SITE(11071), t17598, uint32_t(1)); }); })); const Value t17596r = invoke(t17595, NM(134), SITE(11072), t17596->a, uint32_t(t17596->n)); keep(t17596); t17596r; }); }))) * 0.82))}; invoke(t17593, NM(187), SITE(11073), t17594, uint32_t(2)); }); });
}

if (truthy(get(q2_16236, NM(258), SITE(11074)))) {
{ double i_16256 = 0.0;
for (; ({ double t17600 = i_16256; less(Value(t17600), lengthOf(get(q2_16236, NM(258), SITE(11075)), SITE(11076)), 0); }); (void)(i_16256 = (i_16256 + 2.0))) {
(void)f1147(i_16256, true, q2_16236, o_16235, c2_16230, m3_16234, step5_16238, big4_16239);
} }
}
if (truthy(get(o_16235, NM(991), SITE(11077)))) {
{
(void)({ const Value t17601 = c2_16230; invoke(t17601, NM(35), SITE(11078), nullptr, uint32_t(0)); });
(void)({ const Value t17602 = c2_16230; ({ const Value t17603[] = {Value(0.2), Value((num(get(q2_16236, NM(227), SITE(11079))) * 0.55))}; invoke(t17602, NM(187), SITE(11080), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = c2_16230; ({ const Value t17605[] = {Value((0.36 * num(get(o_16235, NM(991), SITE(11081)))))}; invoke(t17604, NM(279), SITE(11082), t17605, uint32_t(1)); }); });
(void)({ const Value t17606 = c2_16230; ({ const Value t17607[] = {Value((-0.2)), Value(((-num(get(q2_16236, NM(227), SITE(11083)))) * 0.55))}; invoke(t17606, NM(187), SITE(11084), t17607, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16236, NM(174), SITE(11085)))) {
{
const Value t17608 = listOf(get(q2_16236, NM(174), SITE(11086))); Value X_16257 = element(t17608, 0.0); Value Y_16258 = element(t17608, 1.0); Value dx_16259 = element(t17608, 2.0); Value dy_16260 = element(t17608, 3.0); Value T6_16261 = element(t17608, 4.0); double s2_16262 = ({ double t17610 = ((std::sin((num(({ const Value t17609 = get(o_16235, NM(983), SITE(11087)); truthy(t17609) ? t17609 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16260))); (t17610 + (truthy(get(o_16235, NM(983), SITE(11088))) ? 0.02 : 0.0)); });
(void)({ const Value t17611 = c2_16230; invoke(t17611, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17612 = c2_16230; ({ const Value t17613[] = {X_16257, Y_16258}; invoke(t17612, NM(326), SITE(11090), t17613, uint32_t(2)); }); });
(void)({ const Value t17614 = c2_16230; ({ const Value t17615[] = {add(X_16257, Value((num(dx_16259) * 1.2))), add(Y_16258, Value((num(dy_16260) * 0.4))), add(add(X_16257, dx_16259), Value(s2_16262)), add(Y_16258, dy_16260)}; invoke(t17614, NM(327), SITE(11091), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = get(o_16235, NM(204), SITE(11092)); set(c2_16230, NM(289), t17616, SITE(11093)); t17616; });
(void)({ const double t17617 = Jmax(num(T6_16261), (0.9 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17617), SITE(11094)); t17617; });
(void)({ const Value t17618 = c2_16230; invoke(t17618, NM(291), SITE(11095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16235, NM(991), SITE(11096)))) {
(void)({ const Value t17619 = c2_16230; invoke(t17619, NM(40), SITE(11097), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16236, NM(258), SITE(11098)))) {
{ double i_16263 = 1.0;
for (; ({ double t17621 = i_16263; less(Value(t17621), lengthOf(get(q2_16236, NM(258), SITE(11099)), SITE(11100)), 0); }); (void)(i_16263 = (i_16263 + 2.0))) {
(void)f1147(i_16263, false, q2_16236, o_16235, c2_16230, m3_16234, step5_16238, big4_16239);
} }
}
if (truthy(get(o_16235, NM(991), SITE(11101)))) {
{
(void)({ const Value t17622 = c2_16230; invoke(t17622, NM(35), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17623 = c2_16230; ({ const Value t17624[] = {Value(0.2), Value((num(get(q2_16236, NM(227), SITE(11103))) * 0.55))}; invoke(t17623, NM(187), SITE(11104), t17624, uint32_t(2)); }); });
(void)({ const Value t17625 = c2_16230; ({ const Value t17626[] = {Value((0.36 * num(get(o_16235, NM(991), SITE(11105)))))}; invoke(t17625, NM(279), SITE(11106), t17626, uint32_t(1)); }); });
(void)({ const Value t17627 = c2_16230; ({ const Value t17628[] = {Value((-0.2)), Value(((-num(get(q2_16236, NM(227), SITE(11107)))) * 0.55))}; invoke(t17627, NM(187), SITE(11108), t17628, uint32_t(2)); }); });
}
}
double dip2_16242 = ({ Value t17631 = ({ const Value t17629 = get(o_16235, NM(990), SITE(11109)); truthy(t17629) ? t17629 : Value(0.0); }); (num(t17631) * num(({ const Value t17630 = get(q2_16236, NM(1058), SITE(11110)); truthy(t17630) ? t17630 : Value(0.0); }))); }); double long4_16243 = (1.0 + ({ Value t17634 = ({ const Value t17632 = get(o_16235, NM(990), SITE(11111)); truthy(t17632) ? t17632 : Value(0.0); }); (num(t17634) * num(({ const Value t17633 = get(q2_16236, NM(282), SITE(11112)); truthy(t17633) ? t17633 : Value(0.0); }))); })); double turn8_16244 = ({ double t17638 = ({ double t17637 = (-num(({ const Value t17635 = get(o_16235, NM(990), SITE(11113)); truthy(t17635) ? t17635 : Value(0.0); }))); (t17637 * num(({ const Value t17636 = get(q2_16236, NM(990), SITE(11114)); truthy(t17636) ? t17636 : Value(0.0); }))); }); (t17638 + (step5_16238 ? (std::sin((num(get(o_16235, NM(496), SITE(11115))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17639 = get(o_16235, NM(204), SITE(11116)); set(c2_16230, NM(27), t17639, SITE(11117)); t17639; });
(void)({ const Value t17640 = get(o_16235, NM(49), SITE(11118)); set(c2_16230, NM(289), t17640, SITE(11119)); t17640; });
(void)({ const double t17641 = (w_16237 * 2.0); set(c2_16230, NM(290), Value(t17641), SITE(11120)); t17641; });
if (big4_16239) {
{
(void)({ const double t17642 = (num(al_16240) * 0.7); set(c2_16230, NM(30), Value(t17642), SITE(11121)); t17642; });
(void)({ const Value t17643 = c2_16230; ({ const Value t17644[] = {get(q2_16236, NM(129), SITE(11122))}; invoke(t17643, NM(291), SITE(11123), t17644, uint32_t(1)); }); });
if (truthy(get(q2_16236, NM(140), SITE(11124)))) {
{
(void)({ const Value t17645 = c2_16230; invoke(t17645, NM(35), SITE(11125), nullptr, uint32_t(0)); });
(void)({ const Value t17646 = c2_16230; ({ const Value t17647[] = {element(get(q2_16236, NM(124), SITE(11126)), 0.0), Value((num(element(get(q2_16236, NM(124), SITE(11127)), 1.0)) - dip2_16242))}; invoke(t17646, NM(187), SITE(11128), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16230; ({ const Value t17649[] = {Value(1.0), Value(long4_16243)}; invoke(t17648, NM(188), SITE(11129), t17649, uint32_t(2)); }); });
(void)({ const Value t17650 = c2_16230; ({ const Value t17651[] = {Value(turn8_16244)}; invoke(t17650, NM(279), SITE(11130), t17651, uint32_t(1)); }); });
(void)({ const Value t17652 = c2_16230; ({ const Value t17653[] = {get(q2_16236, NM(140), SITE(11131))}; invoke(t17652, NM(291), SITE(11132), t17653, uint32_t(1)); }); });
(void)({ const Value t17654 = c2_16230; invoke(t17654, NM(40), SITE(11133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17655 = al_16240; set(c2_16230, NM(30), t17655, SITE(11134)); t17655; });
}
}
(void)({ const Value t17656 = c2_16230; ({ const Value t17657[] = {get(q2_16236, NM(129), SITE(11135))}; invoke(t17656, NM(204), SITE(11136), t17657, uint32_t(1)); }); });
if (less(m3_16234->v, Value(16.0), 1)) {
{
(void)({ const Value t17659 = ({ const Value t17658[] = {c2_16230, q2_16236}; call(G.veil_1957, undefined, t17658, uint32_t(2)); }); set(c2_16230, NM(27), t17659, SITE(11137)); t17659; });
(void)({ const Value t17660 = c2_16230; ({ const Value t17661[] = {get(q2_16236, NM(129), SITE(11138))}; invoke(t17660, NM(204), SITE(11139), t17661, uint32_t(1)); }); });
}
}
Value see3_16245 = ({ const bool t17663 = (({ Value t17662 = m3_16234->v; (num(t17662) * num(get(q2_16236, NM(227), SITE(11140)))); }) > 9.0); !t17663 ? Value(t17663) : element(G.EYES_1953, name_16231); });
if (truthy(({ const Value t17664 = see3_16245; !truthy(t17664) ? t17664 : Value(!truthy(get(q2_16236, NM(140), SITE(11141)))); }))) {
(void)({ const Value t17665[] = {c2_16230, see3_16245, m3_16234->v, o_16235}; call(G.eye3_1958, undefined, t17665, uint32_t(4)); });
}
if (truthy(get(o_16235, NM(880), SITE(11142)))) {
{
Value e_16264 = get(q2_16236, NM(227), SITE(11143)); bool sits2_16265 = !truthy(get(q2_16236, NM(258), SITE(11144))); Value Y_16266 = ({ const Value t17666 = get(q2_16236, NM(158), SITE(11145)); truthy(t17666) ? t17666 : Value((0.8 * num(e_16264))); });
(void)({ const Value t17667 = c2_16230; invoke(t17667, NM(119), SITE(11146), nullptr, uint32_t(0)); });
if (sits2_16265) {
{
(void)({ const Value t17668 = c2_16230; ({ const Value t17669[] = {Value(((-0.3) * num(e_16264))), Value((0.5 * num(e_16264)))}; invoke(t17668, NM(326), SITE(11147), t17669, uint32_t(2)); }); });
(void)({ const Value t17670 = c2_16230; ({ const Value t17671[] = {Value(((-0.12) * num(e_16264))), Value((0.74 * num(e_16264)))}; invoke(t17670, NM(276), SITE(11148), t17671, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17672 = c2_16230; ({ const Value t17673[] = {Value(((-0.28) * num(e_16264))), add(Y_16266, Value(0.01))}; invoke(t17672, NM(326), SITE(11149), t17673, uint32_t(2)); }); });
(void)({ const Value t17674 = c2_16230; ({ const Value t17675[] = {Value((0.06 * num(e_16264))), add(Y_16266, Value(0.015))}; invoke(t17674, NM(276), SITE(11150), t17675, uint32_t(2)); }); });
}
}
(void)({ const Value t17676 = get(get(o_16235, NM(880), SITE(11151)), NM(510), SITE(11152)); set(c2_16230, NM(289), t17676, SITE(11153)); t17676; });
(void)({ const double t17678 = ({ double t17677 = ((0.075 * num(e_16264)) + 0.015); Jmax(t17677, (1.2 / num(m3_16234->v))); }); set(c2_16230, NM(290), Value(t17678), SITE(11154)); t17678; });
(void)({ const Value t17679 = c2_16230; invoke(t17679, NM(291), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17681 = ({ const Value t17680 = get(get(o_16235, NM(880), SITE(11156)), NM(348), SITE(11157)); !truthy(t17680) ? t17680 : Value(big4_16239); }); !truthy(t17681) ? t17681 : Value(!sits2_16265); }))) {
{
(void)({ const Value t17682 = c2_16230; invoke(t17682, NM(119), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17683 = c2_16230; ({ const Value t17684[] = {Value(((-0.4) * num(e_16264))), Value((0.6 * num(e_16264)))}; invoke(t17683, NM(326), SITE(11159), t17684, uint32_t(2)); }); });
(void)({ const Value t17685 = c2_16230; ({ const Value t17686[] = {Value((0.36 * num(e_16264))), Value((0.57 * num(e_16264)))}; invoke(t17685, NM(276), SITE(11160), t17686, uint32_t(2)); }); });
(void)({ const Value t17687 = get(get(o_16235, NM(880), SITE(11161)), NM(348), SITE(11162)); set(c2_16230, NM(289), t17687, SITE(11163)); t17687; });
(void)({ const double t17689 = ({ double t17688 = (0.03 * num(e_16264)); Jmax(t17688, (0.8 / num(m3_16234->v))); }); set(c2_16230, NM(290), Value(t17689), SITE(11164)); t17689; });
(void)({ const Value t17690 = c2_16230; invoke(t17690, NM(291), SITE(11165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17691 = TX(225); set(c2_16230, NM(325), t17691, SITE(11166)); t17691; });
}
}
if (truthy(({ const Value t17693 = ({ const Value t17692 = get(q2_16236, NM(302), SITE(11167)); !truthy(t17692) ? t17692 : get(o_16235, NM(986), SITE(11168)); }); !truthy(t17693) ? t17693 : Value(!truthy(get(o_16235, NM(880), SITE(11169)))); }))) {
{
(void)({ const Value t17694 = get(o_16235, NM(986), SITE(11170)); set(c2_16230, NM(27), t17694, SITE(11171)); t17694; });
(void)({ const Value t17695 = c2_16230; ({ const Value t17696[] = {get(q2_16236, NM(302), SITE(11172))}; invoke(t17695, NM(204), SITE(11173), t17696, uint32_t(1)); }); });
}
}
(void)({ const double t17697 = w_16237; set(c2_16230, NM(290), Value(t17697), SITE(11174)); t17697; });
if (truthy(({ const Value t17698 = get(q2_16236, NM(1059), SITE(11175)); !truthy(t17698) ? t17698 : Value(big4_16239); }))) {
(void)({ const Value t17699 = c2_16230; ({ const Value t17700[] = {get(q2_16236, NM(1059), SITE(11176))}; invoke(t17699, NM(291), SITE(11177), t17700, uint32_t(1)); }); });
}
if (truthy(get(q2_16236, NM(1018), SITE(11178)))) {
for (Walk t17701(get(q2_16236, NM(1018), SITE(11179))); t17701.next();) { const Value t17702 = listOf(t17701.now()); Value X_16267 = element(t17702, 0.0); Value Y_16268 = element(t17702, 1.0); Value R6_16269 = element(t17702, 2.0);
{
if (truthy(({ const Value t17703 = get(o_16235, NM(993), SITE(11180)); !truthy(t17703) ? t17703 : Value(less(Y_16268, Value((num(get(q2_16236, NM(227), SITE(11181))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17704 = c2_16230; invoke(t17704, NM(119), SITE(11182), nullptr, uint32_t(0)); });
(void)({ const Value t17705 = c2_16230; ({ const Value t17706[] = {X_16267, Y_16268, R6_16269, Value(0.0), Value(G.TAU19_1945)}; invoke(t17705, NM(275), SITE(11183), t17706, uint32_t(5)); }); });
(void)({ const Value t17707 = get(o_16235, NM(204), SITE(11184)); set(c2_16230, NM(27), t17707, SITE(11185)); t17707; });
(void)({ const Value t17708 = c2_16230; invoke(t17708, NM(204), SITE(11186), nullptr, uint32_t(0)); });
if (big4_16239) {
(void)({ const Value t17709 = c2_16230; invoke(t17709, NM(291), SITE(11187), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16236, NM(140), SITE(11188)))) {
{
(void)({ const Value t17710 = c2_16230; invoke(t17710, NM(35), SITE(11189), nullptr, uint32_t(0)); });
(void)({ const Value t17711 = c2_16230; ({ const Value t17712[] = {element(get(q2_16236, NM(124), SITE(11190)), 0.0), Value((num(element(get(q2_16236, NM(124), SITE(11191)), 1.0)) - dip2_16242))}; invoke(t17711, NM(187), SITE(11192), t17712, uint32_t(2)); }); });
(void)({ const Value t17713 = c2_16230; ({ const Value t17714[] = {Value(1.0), Value(long4_16243)}; invoke(t17713, NM(188), SITE(11193), t17714, uint32_t(2)); }); });
(void)({ const Value t17715 = c2_16230; ({ const Value t17716[] = {Value(turn8_16244)}; invoke(t17715, NM(279), SITE(11194), t17716, uint32_t(1)); }); });
(void)({ const Value t17719 = ({ const Value t17718 = get(o_16235, NM(255), SITE(11195)); truthy(t17718) ? t17718 : (truthy(get(q2_16236, NM(65), SITE(11199))) ? ({ const Value t17717 = get(o_16235, NM(986), SITE(11196)); truthy(t17717) ? t17717 : get(o_16235, NM(204), SITE(11197)); }) : get(o_16235, NM(204), SITE(11198))); }); set(c2_16230, NM(27), t17719, SITE(11200)); t17719; });
(void)({ const Value t17720 = c2_16230; ({ const Value t17721[] = {get(q2_16236, NM(140), SITE(11201))}; invoke(t17720, NM(204), SITE(11202), t17721, uint32_t(1)); }); });
if (truthy(({ const bool t17722 = big4_16239; !t17722 ? Value(t17722) : element(G.FACE3_1956, name_16231); }))) {
{
const Value t17723 = listOf(element(G.FACE3_1956, name_16231)); Value f3_16270 = element(t17723, 0.0); Value X_16271 = element(t17723, 1.0); Value Y_16272 = element(t17723, 2.0); Value R6_16273 = element(t17723, 3.0);
(void)({ const Value t17724 = TX(1067); set(c2_16230, NM(27), t17724, SITE(11203)); t17724; });
(void)({ const Value t17725 = c2_16230; ({ const Value t17726[] = {({ const Value t17728 = f3_16270; Value t17727 = get(t17728, NM(124), SITE(11204)); if (!truthy(t17727)) { t17727 = ({ const Value t17729[] = {get(f3_16270, NM(550), SITE(11206))}; call(G.P7_1947, undefined, t17729, uint32_t(1)); }); set(t17728, NM(124), t17727, SITE(11205)); } t17727; })}; invoke(t17725, NM(204), SITE(11207), t17726, uint32_t(1)); }); });
(void)({ const Value t17730 = c2_16230; invoke(t17730, NM(119), SITE(11208), nullptr, uint32_t(0)); });
(void)({ const Value t17731 = c2_16230; ({ const Value t17732[] = {X_16271, Y_16272, R6_16273, Value(0.0), Value(G.TAU19_1945)}; invoke(t17731, NM(275), SITE(11209), t17732, uint32_t(5)); }); });
(void)({ const Value t17733 = TX(1068); set(c2_16230, NM(27), t17733, SITE(11210)); t17733; });
(void)({ const Value t17734 = c2_16230; invoke(t17734, NM(204), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16236, NM(1012), SITE(11212)))) {
{
(void)({ const double t17735 = Jmax(0.075, (1.5 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17735), SITE(11213)); t17735; });
(void)({ const Value t17737 = ({ const Value t17736 = get(o_16235, NM(1012), SITE(11214)); truthy(t17736) ? t17736 : get(o_16235, NM(49), SITE(11215)); }); set(c2_16230, NM(289), t17737, SITE(11216)); t17737; });
(void)({ const Value t17738 = c2_16230; ({ const Value t17739[] = {get(q2_16236, NM(1012), SITE(11217))}; invoke(t17738, NM(291), SITE(11218), t17739, uint32_t(1)); }); });
}
}
if (truthy(see3_16245)) {
(void)({ const Value t17740[] = {c2_16230, see3_16245, m3_16234->v, o_16235}; call(G.eye3_1958, undefined, t17740, uint32_t(4)); });
}
if (truthy(get(q2_16236, NM(996), SITE(11219)))) {
{
(void)({ const double t17741 = Jmax(w_16237, 0.03); set(c2_16230, NM(290), Value(t17741), SITE(11220)); t17741; });
(void)({ const Value t17743 = ({ const Value t17742 = get(o_16235, NM(1012), SITE(11221)); truthy(t17742) ? t17742 : get(o_16235, NM(49), SITE(11222)); }); set(c2_16230, NM(289), t17743, SITE(11223)); t17743; });
(void)({ const Value t17744 = c2_16230; ({ const Value t17745[] = {get(q2_16236, NM(996), SITE(11224))}; invoke(t17744, NM(291), SITE(11225), t17745, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17746 = get(q2_16236, NM(1010), SITE(11226)); !truthy(t17746) ? t17746 : get(o_16235, NM(1010), SITE(11227)); }))) {
{
(void)({ const Value t17747 = get(o_16235, NM(1010), SITE(11228)); set(c2_16230, NM(27), t17747, SITE(11229)); t17747; });
(void)({ const Value t17748 = c2_16230; invoke(t17748, NM(119), SITE(11230), nullptr, uint32_t(0)); });
(void)({ const Value t17749 = c2_16230; ({ const Value t17750[] = {element(get(q2_16236, NM(1010), SITE(11231)), 0.0), element(get(q2_16236, NM(1010), SITE(11232)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16234->v)))), Value(0.0), Value(G.TAU19_1945)}; invoke(t17749, NM(275), SITE(11233), t17750, uint32_t(5)); }); });
(void)({ const Value t17751 = c2_16230; invoke(t17751, NM(204), SITE(11234), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16235, NM(880), SITE(11235)))) {
{
const Value t17756 = listOf(({ const Value t17753 = q2_16236; Value t17752 = get(t17753, NM(1060), SITE(11236)); if (!truthy(t17752)) { t17752 = ({ const Value t17754[] = {({ const Value t17755 = get(q2_16236, NM(1061), SITE(11238)); truthy(t17755) ? t17755 : TX(2); })}; call(G.dome_1950, undefined, t17754, uint32_t(1)); }); set(t17753, NM(1060), t17752, SITE(11237)); } t17752; })); Value X_16274 = element(t17756, 0.0); Value Y_16275 = element(t17756, 1.0); Value R6_16276 = element(t17756, 2.0);
(void)({ const Value t17757 = c2_16230; invoke(t17757, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16230; ({ const Value t17759[] = {X_16274, Y_16275, R6_16276, Value(0.0), Value(G.TAU19_1945)}; invoke(t17758, NM(275), SITE(11240), t17759, uint32_t(5)); }); });
(void)({ const Value t17760 = TX(973); set(c2_16230, NM(27), t17760, SITE(11241)); t17760; });
(void)({ const Value t17761 = c2_16230; invoke(t17761, NM(204), SITE(11242), nullptr, uint32_t(0)); });
(void)({ const Value t17762 = TX(782); set(c2_16230, NM(289), t17762, SITE(11243)); t17762; });
(void)({ const double t17763 = Jmax(0.011, (0.8 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17763), SITE(11244)); t17763; });
(void)({ const Value t17764 = c2_16230; invoke(t17764, NM(291), SITE(11245), nullptr, uint32_t(0)); });
if (big4_16239) {
{
(void)({ const Value t17765 = c2_16230; invoke(t17765, NM(119), SITE(11246), nullptr, uint32_t(0)); });
(void)({ const Value t17766 = c2_16230; ({ const Value t17767[] = {X_16274, Y_16275, Value((num(R6_16276) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17766, NM(275), SITE(11247), t17767, uint32_t(5)); }); });
(void)({ const Value t17768 = TX(783); set(c2_16230, NM(289), t17768, SITE(11248)); t17768; });
(void)({ const double t17769 = Jmax(0.014, (0.9 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17769), SITE(11249)); t17769; });
(void)({ const Value t17770 = c2_16230; invoke(t17770, NM(291), SITE(11250), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17771 = c2_16230; invoke(t17771, NM(40), SITE(11251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16235, NM(991), SITE(11252)))) {
(void)({ const Value t17772 = c2_16230; invoke(t17772, NM(40), SITE(11253), nullptr, uint32_t(0)); });
}
(void)({ const Value t17773 = c2_16230; invoke(t17773, NM(40), SITE(11254), nullptr, uint32_t(0)); });
return undefined;
}
Value w1145(const Call& c) { (void)c;  return Value(f1145(c[0], c[1], c[2], c[3], c[4], c[5])); }
// restBack 63247
Value f1266(Value K2_17032, Value i_17033) { Globals& G = *now_; 
const Value t19518 = K2_17032; needObject(t19518); Value c2_17034 = get(t19518, NM(186), SITE(12418)); Value world_17035 = get(t19518, NM(500), SITE(12419)); Value css12_17036 = get(t19518, NM(555), SITE(12420)); Value mixc18_17037 = get(t19518, NM(556), SITE(12421)); Value L5_17038 = get(t19518, NM(207), SITE(12422)); Value PX_17039 = get(t19518, NM(592), SITE(12423)); Value PY_17040 = get(t19518, NM(593), SITE(12424)); Value X0_17041 = get(t19518, NM(498), SITE(12425)); Value X1_17042 = get(t19518, NM(499), SITE(12426)); Value white2_17043 = get(t19518, NM(613), SITE(12427)); double a2_17044 = Jmax((({ Value t19519 = get(i_17033, NM(103), SITE(12428)); (num(t19519) - num(get(G.STOP_1480, NM(123), SITE(12429)))); }) - 30.0), num(X0_17041)); double b_17045 = Jmin(num(add(({ Value t19520 = get(i_17033, NM(103), SITE(12430)); add(t19520, get(G.STOP_1480, NM(123), SITE(12431))); }), Value(30.0))), num(X1_17042));
if ((b_17045 <= a2_17044)) {
return undefined;
}
Value XS_17046 = ({ const Value t19521 = K2_17032; ({ const Value t19522[] = {Value(a2_17044), Value(b_17045), Value(3.0)}; invoke(t19521, NM(642), SITE(12432), t19522, uint32_t(3)); }); }); double n3_17047 = (num(lengthOf(XS_17046, SITE(12433))) - 1.0);
Value near15_17048 = Value(function(w1267, "near15", 1, {i_17033}, 2)); Value far8_17049 = Value(function(w1268, "far8", 1, {i_17033}, 2));
(void)f1160(K2_17032, i_17033, XS_17046);
Value tar5_17052 = ({ const Value t19523[] = {({ const Value t19524 = L5_17038; ({ const Value t19525[] = {({ const Value t19529 = ({ Value t19527; t19527 = ({ const Value t19528 = get(get(world_17035, NM(104), SITE(12434)), NM(779), SITE(12435)); if (t19528.none()) goto L19526; get(t19528, NM(640), SITE(12436)); }); L19526: t19527; }); truthy(t19529) ? t19529 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19524, NM(193), SITE(12437), t19525, uint32_t(1)); }); }), get(L5_17038, NM(49), SITE(12438)), Value(0.08)}; call(mixc18_17037, undefined, t19523, uint32_t(3)); });
(void)({ const Value t19530 = c2_17034; invoke(t19530, NM(119), SITE(12439), nullptr, uint32_t(0)); });
(void)f1270(near15_17048, undefined, n3_17047, XS_17046, c2_17034, PX_17039, PY_17040, world_17035);
(void)f1270(far8_17049, Value(true), n3_17047, XS_17046, c2_17034, PX_17039, PY_17040, world_17035);
(void)({ const Value t19531 = c2_17034; invoke(t19531, NM(277), SITE(12440), nullptr, uint32_t(0)); });
(void)({ const Value t19536 = ({ const Value t19532[] = {(less(white2_17043, Value(0.3), 1) ? ({ const Value t19533[] = {tar5_17052, ({ const Value t19534 = L5_17038; ({ const Value t19535[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19534, NM(193), SITE(12441), t19535, uint32_t(1)); }); }), Value((0.25 * num(white2_17043)))}; call(mixc18_17037, undefined, t19533, uint32_t(3)); }) : tar5_17052)}; call(css12_17036, undefined, t19532, uint32_t(1)); }); set(c2_17034, NM(27), t19536, SITE(12442)); t19536; });
(void)({ const Value t19537[] = {Value(function(w1271, "", 0, {c2_17034}, 2))}; call(G.plain2_1087, undefined, t19537, uint32_t(1)); });
if (less(get(get(K2_17032, NM(501), SITE(12443)), NM(754), SITE(12444)), Value(0.05), 1)) {
{
(void)({ const Value t19540 = ({ const Value t19538[] = {({ const Value t19539[] = {get(L5_17038, NM(579), SITE(12445)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17037, undefined, t19539, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17032, NM(501), SITE(12446)), NM(754), SITE(12447)))))}; call(css12_17036, undefined, t19538, uint32_t(2)); }); set(c2_17034, NM(27), t19540, SITE(12448)); t19540; });
(void)({ const Value t19541 = c2_17034; invoke(t19541, NM(204), SITE(12449), nullptr, uint32_t(0)); });
}
}
Value mark3_17053 = ({ const Value t19542[] = {get(L5_17038, NM(49), SITE(12450)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17037, undefined, t19542, uint32_t(3)); }); Value P15_17054 = ({ const Value t19543[] = {K2_17032}; call(G.paintOf2_2118, undefined, t19543, uint32_t(1)); }); Value slab4_17055 = Value(function(w1272, "slab4", 5, {X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035}, 2));

(void)f1274(Value(function(w1275, "", 1, {near15_17048, i_17033}, 2)), 0.7, 1.4, c2_17034, n3_17047, XS_17046, css12_17036, mark3_17053, PX_17039, PY_17040, world_17035);
Value own9_17057 = ({ const Value t19544[] = {world_17035, i_17033}; call(G.lookOf3_2116, undefined, t19544, uint32_t(2)); }); Value lawn_17058 = (equal(get(own9_17057, NM(1100), SITE(12459)), Value(false)) ? null : (truthy(get(own9_17057, NM(1100), SITE(12458))) ? ({ const Value t19545[] = {get(own9_17057, NM(1100), SITE(12451))}; call(P15_17054, undefined, t19545, uint32_t(1)); }) : (truthy(get(K2_17032, NM(640), SITE(12457))) ? ({ const Value t19546[] = {get(K2_17032, NM(640), SITE(12452)), ({ const Value t19547 = L5_17038; ({ const Value t19548[] = {({ const Value t19549 = get(get(get(K2_17032, NM(104), SITE(12453)), NM(1067), SITE(12454)), NM(1101), SITE(12455)); truthy(t19549) ? t19549 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19547, NM(193), SITE(12456), t19548, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17043) * 1.4)))))}; call(mixc18_17037, undefined, t19546, uint32_t(3)); }) : null)));
if (truthy(lawn_17058)) {
(void)({ double t19550 = (num(get(i_17033, NM(103), SITE(12460))) - 40.0); Value t19551 = add(get(i_17033, NM(103), SITE(12461)), Value(40.0)); f1272(Value(t19550), t19551, Value((G.KERB3_2117 + 0.1)), Value(27.9), lawn_17058, Value(0.85), X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
}
(void)({ double t19554 = (num(get(i_17033, NM(103), SITE(12462))) - 22.0); Value t19555 = add(get(i_17033, NM(103), SITE(12463)), Value(16.0)); double t19556 = G.KERB3_2117; double t19557 = (G.KERB3_2117 + 0.95); f1272(Value(t19554), t19555, Value(t19556), Value(t19557), ({ const Value t19552[] = {({ const Value t19553[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17043) * 0.6))}; call(G.mix32_2119, undefined, t19553, uint32_t(3)); })}; call(P15_17054, undefined, t19552, uint32_t(1)); }), undefined, X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
(void)({ double t19562 = (num(({ Value t19558 = get(i_17033, NM(103), SITE(12464)); add(t19558, get(G.WC_2107, NM(60), SITE(12465))); })) - 0.4); Value t19563 = add(({ Value t19559 = get(i_17033, NM(103), SITE(12466)); add(t19559, get(G.WC_2107, NM(129), SITE(12467))); }), Value(0.4)); double t19564 = G.KERB3_2117; Value t19565 = add(get(G.WC_2107, NM(493), SITE(12468)), Value(0.1)); f1272(Value(t19562), t19563, Value(t19564), t19565, ({ const Value t19560[] = {({ const Value t19561[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17043) * 0.6))}; call(G.mix32_2119, undefined, t19561, uint32_t(3)); })}; call(P15_17054, undefined, t19560, uint32_t(1)); }), undefined, X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
for (Walk t19566(G.TABLES_2104); t19566.next();) { Value x_17080 = t19566.now();
(void)({ double t19569 = (num(add(get(i_17033, NM(103), SITE(12469)), x_17080)) - 1.9); Value t19570 = add(add(get(i_17033, NM(103), SITE(12470)), x_17080), Value(1.9)); double t19571 = (G.TZ_2106 - 0.75); double t19572 = (G.TZ_2106 + 0.75); f1272(Value(t19569), t19570, Value(t19571), Value(t19572), ({ const Value t19567[] = {({ const Value t19568[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17043) * 0.7))}; call(G.mix32_2119, undefined, t19568, uint32_t(3)); })}; call(P15_17054, undefined, t19567, uint32_t(1)); }), Value(0.8), X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
}
(void)({ double t19574 = (num(get(i_17033, NM(103), SITE(12471))) - 40.0); Value t19575 = add(get(i_17033, NM(103), SITE(12472)), Value(40.0)); double t19576 = (G.KERB3_2117 - 0.14); double t19577 = G.KERB3_2117; f1272(Value(t19574), t19575, Value(t19576), Value(t19577), ({ const Value t19573[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17054, undefined, t19573, uint32_t(1)); }), undefined, X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
{ double q2_17081 = (-3.0);
for (; (q2_17081 <= 3.0); (q2_17081 = (q2_17081 + 1.0))) {
{
Value X_17082 = ({ Value t19579 = get(i_17033, NM(103), SITE(12473)); add(t19579, Value((q2_17081 * 6.6))); });
(void)({ double t19580 = (num(X_17082) - 0.06); f1272(Value(t19580), add(X_17082, Value(0.06)), Value(14.5), Value(17.2), mark3_17053, Value(0.5), X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
(void)({ double t19581 = (num(X_17082) - 0.06); f1272(Value(t19581), add(X_17082, Value(0.06)), Value(19.8), Value(22.1), mark3_17053, Value(0.4), X0_17041, X1_17042, c2_17034, css12_17036, PX_17039, PY_17040, world_17035); });
}
} }
(void)({ Value t19582 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1230(K2_17032, i_17033, slab4_17055, mark3_17053, t19582, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17038, NM(65), SITE(12474)), Value(0.01), 1)) {
for (Walk t19583(G.LAMPS3_2108); t19583.next();) { Value x_17083 = t19583.now();
{
const Value t19584 = listOf(f1269(add(get(i_17033, NM(103), SITE(12475)), x_17083), Value(24.2), PX_17039, PY_17040, world_17035)); Value X_17084 = element(t19584, 0.0); Value Y_17085 = element(t19584, 1.0); double m3_17086 = ({ Value t19585 = get(K2_17032, NM(116), SITE(12476)); (num(t19585) / num(add(Value(24.2), get(K2_17032, NM(587), SITE(12477))))); }); Value g_17087 = ({ const Value t19586 = c2_17034; ({ const Value t19587[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19586, NM(44), SITE(12478), t19587, uint32_t(6)); }); });
(void)({ const Value t19588 = g_17087; ({ const Value t19589[] = {Value(0.0), ({ const Value t19590[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17038, NM(65), SITE(12479)))))}; call(css12_17036, undefined, t19590, uint32_t(2)); })}; invoke(t19588, NM(45), SITE(12480), t19589, uint32_t(2)); }); });
(void)({ const Value t19591 = g_17087; ({ const Value t19592[] = {Value(1.0), ({ const Value t19593[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17036, undefined, t19593, uint32_t(2)); })}; invoke(t19591, NM(45), SITE(12481), t19592, uint32_t(2)); }); });
(void)({ const Value t19594 = c2_17034; invoke(t19594, NM(35), SITE(12482), nullptr, uint32_t(0)); });
(void)({ const Value t19595 = c2_17034; ({ const Value t19596[] = {X_17084, Y_17085}; invoke(t19595, NM(187), SITE(12483), t19596, uint32_t(2)); }); });
(void)({ const Value t19597 = c2_17034; ({ const Value t19598[] = {Value((7.5 * m3_17086)), Value((1.9 * m3_17086))}; invoke(t19597, NM(188), SITE(12484), t19598, uint32_t(2)); }); });
(void)({ const Value t19599 = g_17087; set(c2_17034, NM(27), t19599, SITE(12485)); t19599; });
(void)({ const Value t19600 = c2_17034; ({ const Value t19601[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19600, NM(46), SITE(12486), t19601, uint32_t(4)); }); });
(void)({ const Value t19602 = c2_17034; invoke(t19602, NM(40), SITE(12487), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1266(const Call& c) { (void)c;  return Value(f1266(c[0], c[1])); }
// function 64717
Value w1479(const Call& c) { (void)c;     Value q2_17648 = c[0]; 
return Value(({ const bool t22275 = true; set(q2_17648, NM(1135), Value(t22275), SITE(14170)); t22275; }));
}
// function 64883
Value w1513(const Call& c) { (void)c;     Value a2_17714 = c[0]; 
return ({ const Value t22699 = a2_17714; ({ const Value t22700[] = {Value(1.0)}; invoke(t22699, NM(143), SITE(14433), t22700, uint32_t(1)); }); });
}
// function 65556
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17911 = c[0]; 
Value v_17912 = (co_await Each{({ const Value t24115 = S44_17911; ({ const Value t24116[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24115, NM(1137), SITE(15385), t24116, uint32_t(1)); }); })});
if (!truthy(v_17912)) {
co_return undefined;
}
Value a2_17913 = ({ const Value t24117 = v_17912; ({ const Value t24118[] = {TX(1131)}; invoke(t24117, NM(143), SITE(15386), t24118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24119 = a2_17913; ({ const Value t24120[] = {add(get(v_17912, NM(158), SITE(15387)), Value(0.5)), get(v_17912, NM(271), SITE(15388))}; invoke(t24119, NM(1127), SITE(15389), t24120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24121 = a2_17913; ({ const Value t24122[] = {TX(530), Value(12.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24121, NM(1131), SITE(15390), t24122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24123 = a2_17913; ({ const Value t24124[] = {({ const Value t24125[] = {S44_17911}; call(G.door_2135, undefined, t24125, uint32_t(1)); }), get(G.Z_2151, NM(621), SITE(15391))}; invoke(t24123, NM(1127), SITE(15392), t24124, uint32_t(2)); }); })});
(void)({ const Value t24126 = S44_17911; ({ const Value t24127[] = {TX(1589), Value((-20.0)), a2_17913}; invoke(t24126, NM(1113), SITE(15393), t24127, uint32_t(3)); }); });
Value buy2_17914 = ({ const Value t24128 = S44_17911; ({ const Value t24129[] = {({ const Value t24130 = a2_17913; ({ const Value t24131[] = {Value(60.0)}; invoke(t24130, NM(636), SITE(15394), t24131, uint32_t(1)); }); })}; invoke(t24128, NM(453), SITE(15395), t24129, uint32_t(1)); }); });
Value t_17915 = ({ const Value t24132 = S44_17911; ({ const Value t24133[] = {({ Obj* t24134 = object(4); copyInto(t24134, ({ const Value t24135 = S44_17911; ({ const Value t24136[] = {TX(1590)}; invoke(t24135, NM(425), SITE(15396), t24136, uint32_t(1)); }); })); t24134->put(NM(896), Value(0.0)); t24134->put(NM(297), Value(1.0)); t24134->put(NM(469), TX(1596)); Value{t24134}; }), TX(13)}; invoke(t24132, NM(1129), SITE(15397), t24133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24137 = t_17915; ({ const Value t24138[] = {Value((num(get(v_17912, NM(158), SITE(15398))) - 1.4)), get(v_17912, NM(271), SITE(15399)), made(SHAPE(270), {Value(1.0)})}; invoke(t24137, NM(1127), SITE(15400), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = t_17915; ({ const Value t24140[] = {TX(499), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24139, NM(1131), SITE(15401), t24140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24141 = t_17915; ({ const Value t24142[] = {TX(117), Value(1.4), made(SHAPE(272), {Value(1.0)})}; invoke(t24141, NM(1131), SITE(15402), t24142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24143 = v_17912; ({ const Value t24144[] = {t_17915}; invoke(t24143, NM(1138), SITE(15403), t24144, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24145 = S44_17911; ({ const Value t24146[] = {Value(0.6)}; invoke(t24145, NM(1069), SITE(15404), t24146, uint32_t(1)); }); })});
(void)({ const Value t24147 = v_17912; invoke(t24147, NM(1139), SITE(15405), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24148 = S44_17911; ({ const Value t24149[] = {Value(1.1)}; invoke(t24148, NM(1069), SITE(15406), t24149, uint32_t(1)); }); })});
(void)({ const Value t24150 = S44_17911; ({ const Value t24151[] = {TX(1597), Value((-12.0)), v_17912}; invoke(t24150, NM(1113), SITE(15407), t24151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24152 = S44_17911; ({ const Value t24153[] = {Value(1.0)}; invoke(t24152, NM(1069), SITE(15408), t24153, uint32_t(1)); }); })});
(void)({ const Value t24154 = v_17912; invoke(t24154, NM(1161), SITE(15409), nullptr, uint32_t(0)); });
(void)({ const bool t24155 = true; set(buy2_17914, NM(1072), Value(t24155), SITE(15410)); t24155; });
Value LR_17916 = get(get(S44_17911, NM(1083), SITE(15411)), NM(673), SITE(15412));
if (truthy(LR_17916)) {
(void)({ const Value t24158 = ({ const Value t24156 = get(LR_17916, NM(806), SITE(15413)); ({ const Value t24157[] = {Value(function(w1602, "", 1, {a2_17913}, 2))}; invoke(t24156, NM(70), SITE(15414), t24157, uint32_t(1)); }); }); set(LR_17916, NM(806), t24158, SITE(15415)); t24158; });
}
(void)({ const bool t24159 = false; set(a2_17913, NM(1158), Value(t24159), SITE(15416)); t24159; });
(void)({ const Value t24160 = ({ 0.0; undefined; }); set(a2_17913, NM(84), t24160, SITE(15417)); t24160; });
(void)({ const double t24161 = 0.0; set(a2_17913, NM(508), Value(t24161), SITE(15418)); t24161; });
if (!truthy(get(a2_17913, NM(664), SITE(15419)))) {
{
(void)({ const Value t24163 = ({ const Value t24162[] = {S44_17911}; call(G.door_2135, undefined, t24162, uint32_t(1)); }); set(a2_17913, NM(7), t24163, SITE(15420)); t24163; });
(void)({ const Value t24164 = get(G.Z_2151, NM(496), SITE(15421)); set(a2_17913, NM(493), t24164, SITE(15422)); t24164; });
}
}
(void)({ const Value t24165 = S44_17911; ({ const Value t24166[] = {TX(1506), Value((-8.0)), a2_17913}; invoke(t24165, NM(1113), SITE(15423), t24166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24167 = a2_17913; ({ const Value t24168[] = {add(({ const Value t24169[] = {S44_17911}; call(G.door_2135, undefined, t24169, uint32_t(1)); }), Value(5.0)), get(G.Z_2151, NM(496), SITE(15424)), made(SHAPE(281), {Value(true)})}; invoke(t24167, NM(1127), SITE(15425), t24168, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24170 = a2_17913; ({ const Value t24171[] = {TX(1382), Value(2.5)}; invoke(t24170, NM(1131), SITE(15426), t24171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24172 = a2_17913; ({ const Value t24173[] = {TX(1379), Value(2.4)}; invoke(t24172, NM(1131), SITE(15427), t24173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24174 = a2_17913; ({ const Value t24175[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t24174, NM(1131), SITE(15428), t24175, uint32_t(3)); }); })});
Value c2_17917 = ({ const Value t24180 = ({ const Value t24176 = S44_17911; ({ const Value t24177[] = {Value(0.7)}; invoke(t24176, NM(124), SITE(15429), t24177, uint32_t(1)); }); }); !truthy(t24180) ? t24180 : (co_await Each{({ const Value t24178[] = {S44_17911, Value((num(({ const Value t24179[] = {S44_17911}; call(G.door_2135, undefined, t24179, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7479, undefined, t24178, uint32_t(3)); })}); });
if (truthy(c2_17917)) {
{
Value p_17919 = ({ const Value t24181 = c2_17917; ({ const Value t24182[] = {({ const Value t24183 = S44_17911; invoke(t24183, NM(1159), SITE(15430), nullptr, uint32_t(0)); })}; invoke(t24181, NM(143), SITE(15431), t24182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24184 = S44_17911; ({ const Value t24185[] = {({ const Value t24186 = p_17919; ({ const Value t24187[] = {Value((num(get(a2_17913, NM(7), SITE(15432))) - 0.9)), get(G.Z_2151, NM(496), SITE(15433)), made(SHAPE(281), {Value(true)})}; invoke(t24186, NM(1127), SITE(15434), t24187, uint32_t(3)); }); }), ({ const Value t24188 = a2_17913; ({ const Value t24189[] = {TX(1209), Value(3.0)}; invoke(t24188, NM(1131), SITE(15435), t24189, uint32_t(2)); }); })}; invoke(t24184, NM(292), SITE(15436), t24185, uint32_t(2)); }); })});
(void)({ const double t24190 = (-1.0); set(a2_17913, NM(370), Value(t24190), SITE(15437)); t24190; });
(void)(co_await Each{({ const Value t24191 = S44_17911; ({ const Value t24192[] = {({ const Value t24193 = p_17919; ({ const Value t24194[] = {TX(1376), Value(6.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t24193, NM(1131), SITE(15438), t24194, uint32_t(3)); }); }), ({ const Value t24195 = a2_17913; ({ const Value t24196[] = {TX(1379), Value(6.0)}; invoke(t24195, NM(1131), SITE(15439), t24196, uint32_t(2)); }); })}; invoke(t24191, NM(292), SITE(15440), t24192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24197 = a2_17913; ({ const Value t24198[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24197, NM(1131), SITE(15441), t24198, uint32_t(3)); }); })});
(void)({ const Value t24199 = S44_17911; ({ const Value t24200[] = {({ const Value t24201 = Value(function(w1603, "", 0, {a2_17913, c2_17917}, 0)); call(t24201, undefined, nullptr, uint32_t(0)); })}; invoke(t24199, NM(453), SITE(15442), t24200, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24202 = c2_17917; ({ const Value t24203[] = {p_17919}; invoke(t24202, NM(1138), SITE(15443), t24203, uint32_t(1)); }); })});
(void)({ const Value t24204 = c2_17917; invoke(t24204, NM(1139), SITE(15444), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24205 = S44_17911; ({ const Value t24206[] = {Value(2.0)}; invoke(t24205, NM(1069), SITE(15445), t24206, uint32_t(1)); }); })});
(void)({ const Value t24207 = S44_17911; ({ const Value t24208[] = {TX(1185), Value((-10.0)), c2_17917}; invoke(t24207, NM(1113), SITE(15446), t24208, uint32_t(3)); }); });
(void)({ const Value t24209 = c2_17917; invoke(t24209, NM(1161), SITE(15447), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24210 = a2_17913; ({ const Value t24211[] = {Value(1.0)}; invoke(t24210, NM(143), SITE(15448), t24211, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67301
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18440 = c[0]; 
Value a2_18441 = ({ const Value t27832 = S44_18440; ({ const Value t27833[] = {({ const Value t27834 = S44_18440; ({ const Value t27835[] = {TX(1119), TX(1368)}; invoke(t27834, NM(1128), SITE(17817), t27835, uint32_t(2)); }); }), TX(13)}; invoke(t27832, NM(1129), SITE(17818), t27833, uint32_t(2)); }); });
(void)({ const Value t27836 = ({ 0.0; undefined; }); set(a2_18441, NM(84), t27836, SITE(17819)); t27836; });
(void)(co_await Each{({ const Value t27837 = a2_18441; ({ const Value t27838[] = {get(G.WC_2107, NM(1073), SITE(17820)), Value(24.2), G.slow2_2145}; invoke(t27837, NM(1127), SITE(17821), t27838, uint32_t(3)); }); })});
(void)({ const bool t27839 = true; set(a2_18441, NM(1158), Value(t27839), SITE(17822)); t27839; });
(void)(co_await Each{({ const Value t27840 = S44_18440; ({ const Value t27841[] = {Value(8.0)}; invoke(t27840, NM(1069), SITE(17823), t27841, uint32_t(1)); }); })});
(void)({ const Value t27842 = S44_18440; ({ const Value t27843[] = {TX(1506), Value((-20.0)), f1755(S44_18440)}; invoke(t27842, NM(1113), SITE(17824), t27843, uint32_t(3)); }); });
Value b_18442 = ({ const Value t27844 = S44_18440; ({ const Value t27845[] = {TX(1342), TX(13)}; invoke(t27844, NM(1129), SITE(17825), t27845, uint32_t(2)); }); }); Value c2_18443 = ({ const Value t27846 = S44_18440; ({ const Value t27847[] = {TX(1126), TX(9)}; invoke(t27846, NM(1129), SITE(17826), t27847, uint32_t(2)); }); });
(void)({ const Value t27848 = ({ 0.0; undefined; }); set(b_18442, NM(84), t27848, SITE(17827)); t27848; });
(void)({ const Value t27849 = TX(597); set(c2_18443, NM(84), t27849, SITE(17828)); t27849; });
(void)(co_await Each{({ const Value t27850 = b_18442; ({ const Value t27851[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17829))) - 1.0)), Value(24.2), G.slow2_2145}; invoke(t27850, NM(1127), SITE(17830), t27851, uint32_t(3)); }); })});
(void)({ const double t27852 = 1.0; set(b_18442, NM(370), Value(t27852), SITE(17831)); t27852; });
(void)(co_await Each{({ const Value t27853 = b_18442; ({ const Value t27854[] = {TX(1209), Value(2.0)}; invoke(t27853, NM(1131), SITE(17832), t27854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27855 = b_18442; ({ const Value t27856[] = {TX(1237), Value(2.0)}; invoke(t27855, NM(1131), SITE(17833), t27856, uint32_t(2)); }); })});
(void)({ const Value t27857 = S44_18440; ({ const Value t27858[] = {TX(1520), Value((-24.0)), b_18442}; invoke(t27857, NM(1113), SITE(17834), t27858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27859 = c2_18443; ({ const Value t27860[] = {add(get(G.WC_2107, NM(1073), SITE(17835)), Value(1.1)), Value(24.2), G.slow2_2145}; invoke(t27859, NM(1127), SITE(17836), t27860, uint32_t(3)); }); })});
(void)({ const double t27861 = (-1.0); set(c2_18443, NM(370), Value(t27861), SITE(17837)); t27861; });
(void)(co_await Each{({ const Value t27862 = c2_18443; ({ const Value t27863[] = {TX(117), Value(5.0)}; invoke(t27862, NM(1131), SITE(17838), t27863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27864 = c2_18443; ({ const Value t27865[] = {TX(1209), Value(1.6)}; invoke(t27864, NM(1131), SITE(17839), t27865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27866 = c2_18443; ({ const Value t27867[] = {TX(1212), Value(1.4)}; invoke(t27866, NM(1131), SITE(17840), t27867, uint32_t(2)); }); })});
(void)({ const Value t27868 = S44_18440; ({ const Value t27869[] = {TX(1583), Value((-20.0)), c2_18443}; invoke(t27868, NM(1113), SITE(17841), t27869, uint32_t(3)); }); });
(void)({ const bool t27870 = false; set(a2_18441, NM(1158), Value(t27870), SITE(17842)); t27870; });
(void)({ const double t27871 = 24.2; set(a2_18441, NM(493), Value(t27871), SITE(17843)); t27871; });
(void)({ const Value t27872 = get(G.WC_2107, NM(1073), SITE(17844)); set(a2_18441, NM(7), t27872, SITE(17845)); t27872; });
(void)(co_await Each{({ const Value t27873 = S44_18440; ({ const Value t27874[] = {({ const Value t27875 = a2_18441; ({ const Value t27876[] = {TX(286), Value(2.0)}; invoke(t27875, NM(1131), SITE(17846), t27876, uint32_t(2)); }); }), ({ const Value t27877 = b_18442; ({ const Value t27878[] = {TX(1428), Value(2.0)}; invoke(t27877, NM(1131), SITE(17847), t27878, uint32_t(2)); }); }), ({ const Value t27879 = c2_18443; ({ const Value t27880[] = {TX(1364), Value(2.0)}; invoke(t27879, NM(1131), SITE(17848), t27880, uint32_t(2)); }); })}; invoke(t27873, NM(292), SITE(17849), t27874, uint32_t(3)); }); })});
(void)({ const Value t27881 = S44_18440; ({ const Value t27882[] = {TX(1488), Value((-20.0)), b_18442}; invoke(t27881, NM(1113), SITE(17850), t27882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27883 = S44_18440; ({ const Value t27884[] = {({ const Value t27885 = a2_18441; ({ const Value t27886[] = {Value((-1.0)), G.slow2_2145}; invoke(t27885, NM(143), SITE(17851), t27886, uint32_t(2)); }); }), ({ const Value t27887 = b_18442; ({ const Value t27888[] = {Value((-1.0)), G.slow2_2145}; invoke(t27887, NM(143), SITE(17852), t27888, uint32_t(2)); }); }), ({ const Value t27889 = c2_18443; ({ const Value t27890[] = {Value(1.0), G.slow2_2145}; invoke(t27889, NM(143), SITE(17853), t27890, uint32_t(2)); }); })}; invoke(t27883, NM(292), SITE(17854), t27884, uint32_t(3)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67463
static Sleeper g1805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18477 = c[0]; Value a2_18478 = c[1]; Value secs2_18479 = c[2]; 
if (equal(({ Value t28054; t28054 = ({ const Value t28056 = ({ const Value t28055 = get(S44_18477, NM(1083), SITE(17980)); if (t28055.none()) goto L28053; get(t28055, NM(219), SITE(17981)); }); if (t28056.none()) goto L28053; get(t28056, NM(104), SITE(17982)); }); L28053: t28054; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28057 = a2_18478; ({ const Value t28058[] = {TX(1121), secs2_18479, made(SHAPE(181), {TX(1074)})}; invoke(t28057, NM(1131), SITE(17983), t28058, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28059 = S44_18477; ({ const Value t28060[] = {TX(742), Value((-28.0)), a2_18478}; invoke(t28059, NM(1113), SITE(17984), t28060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28061 = a2_18478; ({ const Value t28062[] = {TX(1210), secs2_18479, made(SHAPE(181), {TX(1211)})}; invoke(t28061, NM(1131), SITE(17985), t28062, uint32_t(3)); }); })});
if (truthy(({ const Value t28063 = S44_18477; ({ const Value t28064[] = {Value(0.25)}; invoke(t28063, NM(124), SITE(17986), t28064, uint32_t(1)); }); }))) {
{
(void)({ const Value t28065 = S44_18477; ({ const Value t28066[] = {TX(1155), Value((-20.0)), a2_18478}; invoke(t28065, NM(1113), SITE(17987), t28066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28067 = a2_18478; ({ const Value t28068[] = {TX(1155), Value(1.6)}; invoke(t28067, NM(1131), SITE(17988), t28068, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28069 = a2_18478; ({ const Value t28070[] = {TX(1212), Value(0.9)}; invoke(t28069, NM(1131), SITE(17989), t28070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67609
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18521 = c[0]; Value car3_18522 = c[1]; Value i_18523 = c[2]; Value driver3_18524 = c[3]; 
(void)(co_await Each{({ const Value t28283 = S44_18521; ({ const Value t28284[] = {({ Value t28289 = ({ const Value t28285 = S44_18521; ({ const Value t28286[] = {Value(2.0), Value(9.0)}; invoke(t28285, NM(126), SITE(18134), t28286, uint32_t(2)); }); }); add(t28289, Value((num(i_18523) * num(({ const Value t28287 = S44_18521; ({ const Value t28288[] = {Value(4.0), Value(12.0)}; invoke(t28287, NM(126), SITE(18135), t28288, uint32_t(2)); }); }))))); })}; invoke(t28283, NM(1069), SITE(18136), t28284, uint32_t(1)); }); })});
Value a2_18525 = ({ const Value t28290 = car3_18522; ({ const Value t28291[] = {({ const Value t28292 = S44_18521; ({ const Value t28293[] = {TX(1342), TX(1119), TX(1165), TX(1399), TX(1168), TX(1399), TX(53), TX(1118)}; invoke(t28292, NM(1128), SITE(18137), t28293, uint32_t(8)); }); }), Value((0.5 + (num(i_18523) * 0.4)))}; invoke(t28290, NM(143), SITE(18138), t28291, uint32_t(2)); }); }); bool kid3_18526 = less(get(a2_18525, NM(152), SITE(18139)), Value(0.8), 0); Value z_18527 = ({ Value t28298 = get(car3_18522, NM(271), SITE(18140)); add(t28298, (less(get(car3_18522, NM(493), SITE(18143)), Value(18.0), 1) ? Value((-num(({ const Value t28294 = S44_18521; ({ const Value t28295[] = {Value(0.2), Value(0.8)}; invoke(t28294, NM(126), SITE(18141), t28295, uint32_t(2)); }); })))) : ({ const Value t28296 = S44_18521; ({ const Value t28297[] = {Value(0.2), Value(0.8)}; invoke(t28296, NM(126), SITE(18142), t28297, uint32_t(2)); }); }))); });
Value x_18528 = ({ Value t28301 = get(car3_18522, NM(7), SITE(18144)); add(t28301, ({ const Value t28299 = S44_18521; ({ const Value t28300[] = {Value((-3.5)), Value(3.5)}; invoke(t28299, NM(126), SITE(18145), t28300, uint32_t(2)); }); })); }); Value k_18529 = (kid3_18526 ? ({ const Value t28302 = S44_18521; ({ const Value t28303[] = {TX(1589), TX(1741), TX(1400), TX(1742), TX(1743), TX(625)}; invoke(t28302, NM(1128), SITE(18146), t28303, uint32_t(6)); }); }) : ({ const Value t28304 = S44_18521; ({ const Value t28305[] = {TX(1589), TX(498), TX(1178), TX(1210), TX(1071), TX(1744), TX(1663), TX(1122), TX(1742), TX(1745), TX(625)}; invoke(t28304, NM(1128), SITE(18147), t28305, uint32_t(11)); }); }));
if (equal(k_18529, TX(1589))) {
{
(void)(co_await Each{({ const Value t28306 = a2_18525; ({ const Value t28307[] = {({ const Value t28308 = S44_18521; ({ const Value t28309[] = {Value(10.0), Value(30.0)}; invoke(t28308, NM(126), SITE(18148), t28309, uint32_t(2)); }); })}; invoke(t28306, NM(636), SITE(18149), t28307, uint32_t(1)); }); })});
const Value t28311 = listOf(({ const Value t28310[] = {S44_18521}; call(G.snack_2159, undefined, t28310, uint32_t(1)); })); Value has10_18530 = element(t28311, 0.0); Value pose4_18531 = element(t28311, 1.0);
(void)({ const Value t28312 = has10_18530; set(a2_18525, NM(84), t28312, SITE(18150)); t28312; });
(void)(co_await Each{({ const Value t28313 = a2_18525; ({ const Value t28314[] = {x_18528, z_18527, Value(object())}; invoke(t28313, NM(1127), SITE(18151), t28314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28315 = a2_18525; ({ const Value t28316[] = {pose4_18531, ({ const Value t28317 = S44_18521; ({ const Value t28318[] = {Value(6.0), Value(18.0)}; invoke(t28317, NM(126), SITE(18152), t28318, uint32_t(2)); }); }), made(SHAPE(279), {({ const Value t28319 = S44_18521; ({ const Value t28320[] = {TX(809), TX(887), TX(865), TX(895)}; invoke(t28319, NM(1128), SITE(18153), t28320, uint32_t(4)); }); })})}; invoke(t28315, NM(1131), SITE(18154), t28316, uint32_t(3)); }); })});
(void)({ const Value t28321 = ({ 0.0; undefined; }); set(a2_18525, NM(84), t28321, SITE(18155)); t28321; });
}
} else {
if (equal(k_18529, TX(1741))) {
{
(void)(co_await Each{({ const Value t28322 = a2_18525; ({ const Value t28323[] = {x_18528, z_18527}; invoke(t28322, NM(1127), SITE(18156), t28323, uint32_t(2)); }); })});
{ double n3_18532 = 0.0;
for (; (n3_18532 < 4.0); (n3_18532 = (n3_18532 + 1.0))) {
{
(void)(co_await Each{({ const Value t28325 = a2_18525; ({ const Value t28326[] = {TX(1404), ({ const Value t28327 = S44_18521; ({ const Value t28328[] = {Value(1.5), Value(4.0)}; invoke(t28327, NM(126), SITE(18157), t28328, uint32_t(2)); }); })}; invoke(t28325, NM(1131), SITE(18158), t28326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329 = a2_18525; ({ const Value t28330[] = {add(x_18528, ({ const Value t28331 = S44_18521; ({ const Value t28332[] = {Value((-1.5)), Value(1.5)}; invoke(t28331, NM(126), SITE(18159), t28332, uint32_t(2)); }); })), z_18527, made(SHAPE(281), {({ const Value t28333 = S44_18521; ({ const Value t28334[] = {Value(0.5)}; invoke(t28333, NM(124), SITE(18160), t28334, uint32_t(1)); }); })})}; invoke(t28329, NM(1127), SITE(18161), t28330, uint32_t(3)); }); })});
if (truthy(({ const Value t28335 = S44_18521; ({ const Value t28336[] = {Value(0.2)}; invoke(t28335, NM(124), SITE(18162), t28336, uint32_t(1)); }); }))) {
(void)({ const Value t28337 = S44_18521; ({ const Value t28338[] = {TX(1412), Value((-20.0)), a2_18525}; invoke(t28337, NM(1113), SITE(18163), t28338, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18529, TX(1400))) {
{
(void)(co_await Each{({ const Value t28339 = a2_18525; ({ const Value t28340[] = {x_18528, z_18527}; invoke(t28339, NM(1127), SITE(18164), t28340, uint32_t(2)); }); })});
Value b_18533 = ({ const Value t28341 = S44_18521; ({ const Value t28342[] = {TX(1400), add(get(a2_18525, NM(7), SITE(18165)), Value(0.4)), z_18527}; invoke(t28341, NM(411), SITE(18166), t28342, uint32_t(3)); }); });
{ double n3_18534 = 0.0;
for (; (n3_18534 < 5.0); (n3_18534 = (n3_18534 + 1.0))) {
{
(void)({ const double t28344 = 0.0; set(b_18533, NM(145), Value(t28344), SITE(18167)); t28344; });
(void)({ const Value t28345 = S44_18521; ({ const Value t28346[] = {TX(1400), Value((-24.0)), b_18533}; invoke(t28345, NM(1113), SITE(18168), t28346, uint32_t(3)); }); });
Value to2_18535 = ({ Value t28349 = get(a2_18525, NM(7), SITE(18169)); add(t28349, ({ const Value t28347 = S44_18521; ({ const Value t28348[] = {Value((-2.0)), Value(2.0)}; invoke(t28347, NM(126), SITE(18170), t28348, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28350 = a2_18525; ({ const Value t28351[] = {TX(1212), Value(0.8)}; invoke(t28350, NM(1131), SITE(18171), t28351, uint32_t(2)); }); })});
(void)({ const Value t28352 = to2_18535; set(b_18533, NM(7), t28352, SITE(18172)); t28352; });
(void)(co_await Each{({ const Value t28353 = a2_18525; ({ const Value t28354[] = {Value((num(to2_18535) - 0.4)), z_18527, made(SHAPE(281), {Value(true)})}; invoke(t28353, NM(1127), SITE(18173), t28354, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28355 = true; set(b_18533, NM(1135), Value(t28355), SITE(18174)); t28355; });
}
} else {
if (equal(k_18529, TX(1742))) {
{
(void)(co_await Each{({ const Value t28356 = a2_18525; ({ const Value t28357[] = {TX(1154), Value(1.2)}; invoke(t28356, NM(1131), SITE(18175), t28357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28358 = a2_18525; ({ const Value t28359[] = {({ const Value t28360 = get(get(S44_18521, NM(1136), SITE(18176)), NM(1073), SITE(18177)); !t28360.none() ? t28360 : x_18528; }), get(G.Z_2151, NM(621), SITE(18178)), made(SHAPE(281), {Value(true)})}; invoke(t28358, NM(1127), SITE(18179), t28359, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28361 = a2_18525; ({ const Value t28362[] = {({ const Value t28363 = S44_18521; ({ const Value t28364[] = {Value(20.0), Value(45.0)}; invoke(t28363, NM(126), SITE(18180), t28364, uint32_t(2)); }); }), made(SHAPE(361), {Value(true)})}; invoke(t28361, NM(636), SITE(18181), t28362, uint32_t(2)); }); })});
}
} else {
if (equal(k_18529, TX(1743))) {
{
(void)(co_await Each{({ const Value t28365 = a2_18525; ({ const Value t28366[] = {x_18528, ((less(get(car3_18522, NM(493), SITE(18184)), Value(18.0), 1) && equal(get(get(S44_18521, NM(1136), SITE(18185)), NM(83), SITE(18186)), TX(55))) ? get(G.Z_2151, NM(496), SITE(18182)) : get(G.Z_2151, NM(1180), SITE(18183)))}; invoke(t28365, NM(1127), SITE(18187), t28366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28367 = a2_18525; ({ const Value t28368[] = {TX(1079), ({ const Value t28369 = S44_18521; ({ const Value t28370[] = {Value(12.0), Value(35.0)}; invoke(t28369, NM(126), SITE(18188), t28370, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28367, NM(1131), SITE(18189), t28368, uint32_t(3)); }); })});
}
} else {
if (equal(k_18529, TX(1210))) {
{
(void)(co_await Each{({ const Value t28371 = a2_18525; ({ const Value t28372[] = {add(element(get(S44_18521, NM(603), SITE(18190)), 0.0), Value(2.0)), add(get(G.Z_2151, NM(1180), SITE(18191)), Value(0.3))}; invoke(t28371, NM(1127), SITE(18192), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373[] = {S44_18521, a2_18525, ({ const Value t28374 = S44_18521; ({ const Value t28375[] = {Value(12.0), Value(26.0)}; invoke(t28374, NM(126), SITE(18193), t28375, uint32_t(2)); }); })}; call(G.smoker_7496, undefined, t28373, uint32_t(3)); })});
}
} else {
if (equal(k_18529, TX(1071))) {
{
(void)(co_await Each{({ const Value t28376 = a2_18525; ({ const Value t28377[] = {x_18528, z_18527}; invoke(t28376, NM(1127), SITE(18194), t28377, uint32_t(2)); }); })});
if (truthy(({ const Value t28380 = ({ const Value t28378 = S44_18521; ({ const Value t28379[] = {Value(0.5)}; invoke(t28378, NM(124), SITE(18195), t28379, uint32_t(1)); }); }); !truthy(t28380) ? t28380 : get(S44_18521, NM(1062), SITE(18196)); }))) {
{
(void)(co_await Each{({ const Value t28381 = a2_18525; ({ const Value t28382[] = {({ Value t28385 = get(get(S44_18521, NM(1062), SITE(18197)), NM(7), SITE(18198)); add(t28385, ({ const Value t28383 = S44_18521; ({ const Value t28384[] = {Value((-1.0)), Value(1.0)}; invoke(t28383, NM(126), SITE(18199), t28384, uint32_t(2)); }); })); }), Value((num(get(get(S44_18521, NM(1062), SITE(18200)), NM(493), SITE(18201))) - 1.8))}; invoke(t28381, NM(1127), SITE(18202), t28382, uint32_t(2)); }); })});
(void)({ const double t28388 = (truthy(({ const Value t28386 = S44_18521; ({ const Value t28387[] = {Value(0.5)}; invoke(t28386, NM(124), SITE(18203), t28387, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18525, NM(370), Value(t28388), SITE(18204)); t28388; });
}
}
(void)(co_await Each{({ const Value t28389 = a2_18525; ({ const Value t28390[] = {TX(1071), ({ const Value t28391 = S44_18521; ({ const Value t28392[] = {Value(2.0), Value(4.0)}; invoke(t28391, NM(126), SITE(18205), t28392, uint32_t(2)); }); }), made(SHAPE(181), {TX(1075)})}; invoke(t28389, NM(1131), SITE(18206), t28390, uint32_t(3)); }); })});
(void)({ const Value t28393 = S44_18521; ({ const Value t28394[] = {TX(1664), Value((-26.0)), a2_18525}; invoke(t28393, NM(1113), SITE(18207), t28394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28395 = a2_18525; ({ const Value t28396[] = {TX(1445), ({ const Value t28397 = S44_18521; ({ const Value t28398[] = {Value(2.0), Value(5.0)}; invoke(t28397, NM(126), SITE(18208), t28398, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28395, NM(1131), SITE(18209), t28396, uint32_t(3)); }); })});
}
} else {
if (equal(k_18529, TX(1744))) {
{
(void)(co_await Each{({ const Value t28399 = a2_18525; ({ const Value t28400[] = {Value((num(get(car3_18522, NM(158), SITE(18210))) - 0.5)), get(car3_18522, NM(271), SITE(18211))}; invoke(t28399, NM(1127), SITE(18212), t28400, uint32_t(2)); }); })});
(void)({ const double t28401 = 1.0; set(a2_18525, NM(370), Value(t28401), SITE(18213)); t28401; });
(void)(co_await Each{({ const Value t28402 = a2_18525; ({ const Value t28403[] = {TX(117), ({ const Value t28404 = S44_18521; ({ const Value t28405[] = {Value(4.0), Value(9.0)}; invoke(t28404, NM(126), SITE(18214), t28405, uint32_t(2)); }); })}; invoke(t28402, NM(1131), SITE(18215), t28403, uint32_t(2)); }); })});
Value c2_18536 = ({ const Value t28406 = S44_18521; ({ const Value t28407[] = {({ const Value t28408 = S44_18521; ({ const Value t28409[] = {TX(597), TX(178), TX(1746), TX(780)}; invoke(t28408, NM(1128), SITE(18216), t28409, uint32_t(4)); }); }), Value((num(get(car3_18522, NM(158), SITE(18217))) - 1.0)), Value((num(get(car3_18522, NM(271), SITE(18218))) - 0.1))}; invoke(t28406, NM(411), SITE(18219), t28407, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28410 = a2_18525; ({ const Value t28411[] = {TX(1209), Value(2.0)}; invoke(t28410, NM(1131), SITE(18220), t28411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28412 = a2_18525; ({ const Value t28413[] = {TX(1234), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t28412, NM(1131), SITE(18221), t28413, uint32_t(3)); }); })});
(void)({ const bool t28414 = true; set(c2_18536, NM(1135), Value(t28414), SITE(18222)); t28414; });
(void)(co_await Each{({ const Value t28415 = a2_18525; ({ const Value t28416[] = {TX(117), Value(2.5), made(SHAPE(272), {Value(1.0)})}; invoke(t28415, NM(1131), SITE(18223), t28416, uint32_t(3)); }); })});
(void)({ const Value t28417 = S44_18521; ({ const Value t28418[] = {TX(204), Value((-15.0)), a2_18525}; invoke(t28417, NM(1113), SITE(18224), t28418, uint32_t(3)); }); });
}
} else {
if (equal(k_18529, TX(1663))) {
{
(void)(co_await Each{({ const Value t28419 = a2_18525; ({ const Value t28420[] = {x_18528, z_18527}; invoke(t28419, NM(1127), SITE(18225), t28420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28421 = a2_18525; ({ const Value t28422[] = {TX(1381), ({ const Value t28423 = S44_18521; ({ const Value t28424[] = {Value(6.0), Value(14.0)}; invoke(t28423, NM(126), SITE(18226), t28424, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t28421, NM(1131), SITE(18227), t28422, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28425 = a2_18525; ({ const Value t28426[] = {TX(925), Value(2.0)}; invoke(t28425, NM(1131), SITE(18228), t28426, uint32_t(2)); }); })});
if (truthy(({ const Value t28427 = S44_18521; ({ const Value t28428[] = {Value(0.4)}; invoke(t28427, NM(124), SITE(18229), t28428, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28429 = a2_18525; ({ const Value t28430[] = {TX(1237), Value(2.5)}; invoke(t28429, NM(1131), SITE(18230), t28430, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18529, TX(1122))) {
{
(void)(co_await Each{({ const Value t28431 = a2_18525; ({ const Value t28432[] = {x_18528, z_18527}; invoke(t28431, NM(1127), SITE(18231), t28432, uint32_t(2)); }); })});
const Value t28434 = listOf(({ const Value t28433[] = {S44_18521}; call(G.snack_2159, undefined, t28433, uint32_t(1)); })); Value has10_18537 = element(t28434, 0.0); Value pose4_18538 = element(t28434, 1.0);
(void)(co_await Each{({ const Value t28435 = a2_18525; ({ const Value t28436[] = {pose4_18538, ({ const Value t28437 = S44_18521; ({ const Value t28438[] = {Value(10.0), Value(25.0)}; invoke(t28437, NM(126), SITE(18232), t28438, uint32_t(2)); }); }), made(SHAPE(181), {has10_18537})}; invoke(t28435, NM(1131), SITE(18233), t28436, uint32_t(3)); }); })});
}
} else {
if (equal(k_18529, TX(1745))) {
{
(void)(co_await Each{({ const Value t28439 = a2_18525; ({ const Value t28440[] = {x_18528, z_18527}; invoke(t28439, NM(1127), SITE(18234), t28440, uint32_t(2)); }); })});
for (Walk t28441(listed({({ const Value t28442 = S44_18521; ({ const Value t28443[] = {TX(691), TX(1489), TX(1494)}; invoke(t28442, NM(1128), SITE(18235), t28443, uint32_t(3)); }); }), TX(1178), TX(1507)})); t28441.next();) { Value p_18539 = t28441.now();
(void)(co_await Each{({ const Value t28444 = a2_18525; ({ const Value t28445[] = {p_18539, Value(3.3)}; invoke(t28444, NM(1131), SITE(18236), t28445, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28446 = equal(k_18529, TX(625)); !t28446 ? Value(t28446) : get(S44_18521, NM(1062), SITE(18237)); }))) {
{
(void)(co_await Each{({ const Value t28447 = a2_18525; ({ const Value t28448[] = {({ Value t28451 = get(get(S44_18521, NM(1062), SITE(18238)), NM(7), SITE(18239)); add(t28451, ({ const Value t28449 = S44_18521; ({ const Value t28450[] = {Value((-1.6)), Value(1.6)}; invoke(t28449, NM(126), SITE(18240), t28450, uint32_t(2)); }); })); }), ({ Value t28454 = get(get(S44_18521, NM(1062), SITE(18241)), NM(493), SITE(18242)); add(t28454, Value((truthy(({ const Value t28452 = S44_18521; ({ const Value t28453[] = {Value(0.5)}; invoke(t28452, NM(124), SITE(18243), t28453, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28447, NM(1127), SITE(18244), t28448, uint32_t(2)); }); })});
(void)({ const Value t28455 = a2_18525; ({ const Value t28456[] = {get(S44_18521, NM(1062), SITE(18245))}; invoke(t28455, NM(256), SITE(18246), t28456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28457 = a2_18525; ({ const Value t28458[] = {({ const Value t28459 = S44_18521; ({ const Value t28460[] = {TX(1209), TX(925), TX(1261), TX(1071)}; invoke(t28459, NM(1128), SITE(18247), t28460, uint32_t(4)); }); }), ({ const Value t28461 = S44_18521; ({ const Value t28462[] = {Value(2.0), Value(5.0)}; invoke(t28461, NM(126), SITE(18248), t28462, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t28457, NM(1131), SITE(18249), t28458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28463[] = {S44_18521, a2_18525, ({ const Value t28464 = S44_18521; ({ const Value t28465[] = {Value(3.0), Value(9.0)}; invoke(t28464, NM(126), SITE(18250), t28465, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t28463, uint32_t(3)); })});
}
} else {
if (equal(k_18529, TX(1178))) {
{
(void)(co_await Each{({ const Value t28466 = a2_18525; ({ const Value t28467[] = {x_18528, z_18527}; invoke(t28466, NM(1127), SITE(18251), t28467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28468 = a2_18525; ({ const Value t28469[] = {TX(1178), Value(3.4)}; invoke(t28468, NM(1131), SITE(18252), t28469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28470 = a2_18525; ({ const Value t28471[] = {TX(1507), Value(3.0)}; invoke(t28470, NM(1131), SITE(18253), t28471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28472[] = {S44_18521, a2_18525, ({ const Value t28473 = S44_18521; ({ const Value t28474[] = {Value(6.0), Value(20.0)}; invoke(t28473, NM(126), SITE(18254), t28474, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t28472, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28475 = a2_18525; ({ const Value t28476[] = {x_18528, z_18527}; invoke(t28475, NM(1127), SITE(18255), t28476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28477[] = {S44_18521, a2_18525, ({ const Value t28478 = S44_18521; ({ const Value t28479[] = {Value(12.0), Value(40.0)}; invoke(t28478, NM(126), SITE(18256), t28479, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t28477, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t28480 = car3_18522; ({ const Value t28481[] = {a2_18525, Value(0.5)}; invoke(t28480, NM(1138), SITE(18257), t28481, uint32_t(2)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69097
static Sleeper g1875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18706 = c[0]; 
Value l_18707 = ({ const Value t29404[] = {S44_18706, listed({TX(1119), TX(1342), TX(1399), TX(1368)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2164, undefined, t29404, uint32_t(5)); }); Value w_18708 = ({ const Value t29405 = S44_18706; ({ const Value t29406[] = {TX(1126), TX(9)}; invoke(t29405, NM(1129), SITE(18867), t29406, uint32_t(2)); }); }); Value s2_18709 = ({ const Value t29407 = S44_18706; ({ const Value t29408[] = {TX(1582), add(get(S44_18706, NM(7), SITE(18868)), Value(3.0)), get(S44_18706, NM(493), SITE(18869))}; invoke(t29407, NM(411), SITE(18870), t29408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29409 = S44_18706; ({ Arr* t29410 = array(2); t29410->push(({ const Value t29411 = w_18708; ({ const Value t29412[] = {add(get(S44_18706, NM(7), SITE(18871)), Value(2.6)), get(S44_18706, NM(493), SITE(18872))}; invoke(t29411, NM(1127), SITE(18873), t29412, uint32_t(2)); }); })); spread(t29410, ({ const Value t29413 = l_18707; ({ const Value t29414[] = {Value(function(w1876, "", 2, {S44_18706}, 2))}; invoke(t29413, NM(16), SITE(18874), t29414, uint32_t(1)); }); })); const Value t29410r = invoke(t29409, NM(292), SITE(18875), t29410->a, uint32_t(t29410->n)); keep(t29410); t29410r; }); })});
(void)({ const double t29415 = (-1.0); set(w_18708, NM(370), Value(t29415), SITE(18876)); t29415; });
(void)({ const Value t29416 = S44_18706; ({ const Value t29417[] = {TX(1592), Value((-20.0)), s2_18709}; invoke(t29416, NM(1113), SITE(18877), t29417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29418 = w_18708; ({ const Value t29419[] = {TX(286), Value(2.4)}; invoke(t29418, NM(1131), SITE(18878), t29419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29420 = S44_18706; ({ Arr* t29421 = array(2); t29421->push(({ const Value t29422 = w_18708; ({ const Value t29423[] = {TX(925), Value(3.0)}; invoke(t29422, NM(1131), SITE(18879), t29423, uint32_t(2)); }); })); spread(t29421, ({ const Value t29424 = l_18707; ({ const Value t29425[] = {Value(function(w1877, "", 1, {}, 2))}; invoke(t29424, NM(16), SITE(18880), t29425, uint32_t(1)); }); })); const Value t29421r = invoke(t29420, NM(292), SITE(18881), t29421->a, uint32_t(t29421->n)); keep(t29421); t29421r; }); })});
(void)(co_await Each{({ const Value t29426 = S44_18706; ({ Arr* t29427 = array(2); t29427->push(({ const Value t29428 = w_18708; ({ const Value t29429[] = {TX(1376), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t29428, NM(1131), SITE(18882), t29429, uint32_t(3)); }); })); spread(t29427, ({ const Value t29430 = l_18707; ({ const Value t29431[] = {Value(function(w1878, "", 1, {S44_18706}, 2))}; invoke(t29430, NM(16), SITE(18883), t29431, uint32_t(1)); }); })); const Value t29427r = invoke(t29426, NM(292), SITE(18884), t29427->a, uint32_t(t29427->n)); keep(t29427); t29427r; }); })});
(void)({ const bool t29432 = true; set(s2_18709, NM(1135), Value(t29432), SITE(18885)); t29432; });
(void)(co_await Each{({ const Value t29433 = w_18708; ({ const Value t29434[] = {TX(1261), Value(1.6)}; invoke(t29433, NM(1131), SITE(18886), t29434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29435 = S44_18706; ({ Arr* t29436 = array(1); spread(t29436, ({ const Value t29437 = l_18707; ({ const Value t29438[] = {Value(function(w1879, "", 1, {S44_18706}, 2))}; invoke(t29437, NM(16), SITE(18887), t29438, uint32_t(1)); }); })); const Value t29436r = invoke(t29435, NM(292), SITE(18888), t29436->a, uint32_t(t29436->n)); keep(t29436); t29436r; }); })});
(void)(co_await Each{({ const Value t29439 = S44_18706; ({ Arr* t29440 = array(2); t29440->push(({ const Value t29441 = w_18708; invoke(t29441, NM(715), SITE(18889), nullptr, uint32_t(0)); })); spread(t29440, ({ const Value t29442 = l_18707; ({ const Value t29443[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t29442, NM(16), SITE(18890), t29443, uint32_t(1)); }); })); const Value t29440r = invoke(t29439, NM(292), SITE(18891), t29440->a, uint32_t(t29440->n)); keep(t29440); t29440r; }); })});
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 69375
Value f1911(Value x_18879, Value z_18880, Value L5_18830, Value w_18843, Value d_18844) { Globals& G = *now_; 
return ({ const Value t29821[] = {L5_18830, x_18879, z_18880, Value((num(w_18843) * 0.5)), Value((num(d_18844) * 0.6))}; call(G.deepIn_2184, undefined, t29821, uint32_t(5)); });
}
// function 71970
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18977 = c.fn->held_()[0]; const Value C7_18980 = c.fn->held_()[1]; const Value c2_18971 = c.fn->held_()[2]; const Value o_18976 = c.fn->held_()[3]; const bool big4_18982 = truthy(c.fn->held_()[4]); const Value name_18972 = c.fn->held_()[5];   
if (truthy(get(q2_18977, NM(1204), SITE(19687)))) {
{
(void)({ const Value t30351 = get(C7_18980, NM(116), SITE(19688)); set(c2_18971, NM(27), t30351, SITE(19689)); t30351; });
(void)({ const Value t30352 = c2_18971; ({ const Value t30353[] = {get(q2_18977, NM(129), SITE(19690))}; invoke(t30352, NM(204), SITE(19691), t30353, uint32_t(1)); }); });
}
}
(void)f1939(TX(74), q2_18977, big4_18982, name_18972, c2_18971, C7_18980);
if (truthy(get(o_18976, NM(895), SITE(19692)))) {
{
(void)({ const Value t30354 = c2_18971; invoke(t30354, NM(35), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30355 = c2_18971; ({ const Value t30356[] = {get(q2_18977, NM(129), SITE(19694))}; invoke(t30355, NM(121), SITE(19695), t30356, uint32_t(1)); }); });
(void)({ const Value t30357 = get(C7_18980, NM(117), SITE(19696)); set(c2_18971, NM(27), t30357, SITE(19697)); t30357; });
(void)({ const Value t30358 = c2_18971; ({ const Value t30359[] = {({ Value t30361 = G.PATCH2_2233; element(t30361, ({ Value t30360 = get(o_18976, NM(895), SITE(19698)); Jmod(num(t30360), num(lengthOf(G.PATCH2_2233, SITE(19699)))); })); })}; invoke(t30358, NM(204), SITE(19700), t30359, uint32_t(1)); }); });
(void)({ const Value t30362 = c2_18971; invoke(t30362, NM(40), SITE(19701), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30363 = get(q2_18977, NM(1216), SITE(19702)); !truthy(t30363) ? t30363 : Value(big4_18982); }))) {
{
(void)({ const Value t30364 = get(C7_18980, NM(550), SITE(19703)); set(c2_18971, NM(289), t30364, SITE(19704)); t30364; });
(void)({ const double t30365 = 0.06; set(c2_18971, NM(290), Value(t30365), SITE(19705)); t30365; });
(void)({ const Value t30366 = c2_18971; ({ const Value t30367[] = {get(q2_18977, NM(1216), SITE(19706))}; invoke(t30366, NM(291), SITE(19707), t30367, uint32_t(1)); }); });
}
}
return undefined;
}
// function 73854
Value w1982(const Call& c) { (void)c;     Value a2_19844 = c[0]; Value q2_19845 = c[1]; 
return Value(Jmax(num(a2_19844), ({ double t31915 = std::fabs(num(element(q2_19845, 1.0))); (t31915 + (num(element(q2_19845, 3.0)) / 2.0)); })));
}
// lowFog 74655
Value f2003(Value K2_20129, Value was_20130, Value z_20131) { Globals& G = *now_; 
Value H7_20132 = ({ const Value t32378 = G.heavens2_2334; ({ const Value t32379[] = {get(K2_20129, NM(500), SITE(20937))}; invoke(t32378, NM(75), SITE(20938), t32379, uint32_t(1)); }); }); Value R6_20133 = ({ Value t32381; t32381 = ({ const Value t32382 = H7_20132; if (t32382.none()) goto L32380; get(t32382, NM(329), SITE(20939)); }); L32380: t32381; });
if (!truthy(R6_20133)) {
return undefined;
}
if (less(get(R6_20133, NM(599), SITE(20940)), Value(0.02), 1)) {
(void)f2005(K2_20129, H7_20132, get(R6_20133, NM(599), SITE(20941)), was_20130, z_20131);
}
Value a2_20134 = get(R6_20133, NM(1246), SITE(20942));
if (((less(a2_20134, Value(0.03), 0) || less(z_20131, Value(140.0), 0)) || less(was_20130, Value(8000.0), 1))) {
return undefined;
}
const Value t32383 = K2_20129; needObject(t32383); Value c2_20135 = get(t32383, NM(186), SITE(20943)); Value box11_20136 = get(t32383, NM(476), SITE(20944)); Value right2_20137 = get(t32383, NM(595), SITE(20945)); Value L5_20138 = get(t32383, NM(207), SITE(20946)); Value s2_20139 = get(t32383, NM(103), SITE(20947)); Value PX_20140 = get(t32383, NM(592), SITE(20948)); Value PY_20141 = get(t32383, NM(593), SITE(20949)); Value f3_20142 = get(t32383, NM(116), SITE(20950)); Value dz_20143 = get(t32383, NM(587), SITE(20951)); Value world_20144 = get(t32383, NM(500), SITE(20952)); Value land2_20145 = get(t32383, NM(104), SITE(20953)); Value time_20146 = get(t32383, NM(502), SITE(20954)); Value here3_20147 = get(t32383, NM(501), SITE(20955)); double zz_20148 = std::sqrt((num(was_20130) * num(z_20131))); double m3_20149 = (num(f3_20142) / num(add(Value(zz_20148), dz_20143))); double G22_20150 = (190.0 + (zz_20148 * 0.55)); Value b_20151 = ({ const Value t32384[] = {s2_20139, Value(zz_20148)}; call(PX_20140, undefined, t32384, uint32_t(2)); }); double lo_20152 = (std::floor((num(add(s2_20139, Value(((num(get(box11_20136, NM(7), SITE(20956))) - num(b_20151)) / m3_20149)))) / G22_20150)) - 1.0); double hi_20153 = (std::ceil((num(add(s2_20139, Value(((num(right2_20137) - num(b_20151)) / m3_20149)))) / G22_20150)) + 1.0);
{ Box* i_20154 = box(Value(lo_20152));
for (bool t32385 = false;; t32385 = true) { if (t32385) { i_20154 = box(i_20154->v); (i_20154->v = Value((num(i_20154->v) + 1.0)));
 } if (!less(i_20154->v, Value(hi_20153), 2)) break;
{
Value come_20156 = ({ const Value t32386[] = {Value((({ double t32387 = (num(a2_20134) * 1.15); (t32387 - num(f2004(0.0, H7_20132, i_20154, z_20131))); }) / 0.25))}; call(G.clamp4_264, undefined, t32386, uint32_t(1)); });
if (less(come_20156, Value(0.0), 2)) {
continue;
}
Value id_20157 = glue({z_20131, TX(115), i_20154->v});
Value q2_20158 = ({ const Value t32388 = get(H7_20132, NM(1319), SITE(20957)); ({ const Value t32389[] = {id_20157}; invoke(t32388, NM(75), SITE(20958), t32389, uint32_t(1)); }); });
if (({ Value t32390 = q2_20158; equal(t32390, ({ 0.0; undefined; })); })) {
{
double X_20166 = (num(({ Value t32391 = i_20154->v; add(t32391, f2004(1.0, H7_20132, i_20154, z_20131)); })) * G22_20150); double d_20167 = (50.0 + (zz_20148 * 0.16)); Value y2_20168 = ({ const Value t32392 = land2_20145; ({ const Value t32393[] = {Value(X_20166), Value(zz_20148)}; invoke(t32392, NM(81), SITE(20959), t32393, uint32_t(2)); }); }); double dip2_20169 = ((num(({ Value t32398 = ({ const Value t32394 = land2_20145; ({ const Value t32395[] = {Value((X_20166 - d_20167)), Value(zz_20148)}; invoke(t32394, NM(81), SITE(20960), t32395, uint32_t(2)); }); }); add(t32398, ({ const Value t32396 = land2_20145; ({ const Value t32397[] = {Value((X_20166 + d_20167)), Value(zz_20148)}; invoke(t32396, NM(81), SITE(20961), t32397, uint32_t(2)); }); })); })) / 2.0) - num(y2_20168));
(void)(q2_20158 = (less(y2_20168, Value(1.5), 0) ? listed({Value(X_20166), Value(Jmax(0.0, num(y2_20168))), Value(1.0)}) : ((dip2_20169 > (0.004 * zz_20148)) ? listed({Value(X_20166), y2_20168, ({ const Value t32399[] = {Value(dip2_20169), Value((0.004 * zz_20148)), Value((0.02 * zz_20148))}; call(G.ease_267, undefined, t32399, uint32_t(3)); })}) : (((std::fabs(dip2_20169) < (0.0025 * zz_20148)) && less(f2004(5.0, H7_20132, i_20154, z_20131), Value(0.4), 0)) ? listed({Value(X_20166), y2_20168, Value(0.8)}) : null))));
if (less(get(get(H7_20132, NM(1319), SITE(20962)), NM(111), SITE(20963)), Value(700.0), 1)) {
(void)({ const Value t32400 = get(H7_20132, NM(1319), SITE(20964)); invoke(t32400, NM(530), SITE(20965), nullptr, uint32_t(0)); });
}
(void)({ const Value t32401 = get(H7_20132, NM(1319), SITE(20966)); ({ const Value t32402[] = {id_20157, q2_20158}; invoke(t32401, NM(76), SITE(20967), t32402, uint32_t(2)); }); });
}
}
if (!truthy(q2_20158)) {
continue;
}
double W9_20159 = (((150.0 + (zz_20148 * 0.42)) * num(({ const Value t32403[] = {Value(0.7), Value(1.3), f2004(2.0, H7_20132, i_20154, z_20131)}; call(G.mix3_265, undefined, t32403, uint32_t(3)); }))) * m3_20149); double T6_20160 = (W9_20159 * num(({ const Value t32404[] = {Value(0.11), Value(0.17), f2004(3.0, H7_20132, i_20154, z_20131)}; call(G.mix3_265, undefined, t32404, uint32_t(3)); }))); Value x_20161 = ({ const Value t32405[] = {({ Value t32407 = element(q2_20158, 0.0); add(t32407, Value((std::sin(num(({ double t32406 = (num(time_20146) * 0.02); add(Value(t32406), i_20154->v); }))) * 12.0))); }), Value(zz_20148)}; call(PX_20140, undefined, t32405, uint32_t(2)); }); Value y_20162 = add(({ const Value t32408[] = {element(q2_20158, 1.0), Value(zz_20148)}; call(PY_20141, undefined, t32408, uint32_t(2)); }), Value((T6_20160 * 0.22)));
if ((({ Value t32409 = add(x_20161, Value((W9_20159 / 2.0))); less(t32409, get(box11_20136, NM(7), SITE(20968)), 0); }) || less(Value((num(x_20161) - (W9_20159 / 2.0))), right2_20137, 1))) {
continue;
}
double e_20163 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20154->v) * 7.0)), z_20131))), 6.0)); Value k_20164 = ({ const Value t32410 = H7_20132; ({ const Value t32411[] = {Value((-e_20163)), TX(1798), Value(256.0), Value(48.0), Value(((e_20163 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(392), {L5_20138, K2_20129, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32410, NM(75), SITE(20969), t32411, uint32_t(9)); }); });
if (!truthy(k_20164)) {
continue;
}
(void)({ const double t32418 = ({ double t32417 = ({ double t32414 = ({ double t32412 = (0.82 * num(come_20156)); (t32412 * num(element(q2_20158, 2.0))); }); (t32414 * num(({ const Value t32413[] = {Value((num(time_20146) - num(get(k_20164, NM(1316), SITE(20970))))), Value(0.0), Value(G.VEIL_2330)}; call(G.ease_267, undefined, t32413, uint32_t(3)); }))); }); (t32417 * (1.0 - num(({ const Value t32415[] = {({ const Value t32416 = get(here3_20147, NM(1246), SITE(20971)); truthy(t32416) ? t32416 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32415, uint32_t(3)); })))); }); set(c2_20135, NM(30), Value(t32418), SITE(20972)); t32418; });
(void)({ const Value t32419 = c2_20135; ({ const Value t32420[] = {get(k_20164, NM(907), SITE(20973)), Value((num(x_20161) - (W9_20159 / 2.0))), Value((num(y_20162) - T6_20160)), Value(W9_20159), Value(T6_20160)}; invoke(t32419, NM(47), SITE(20974), t32420, uint32_t(5)); }); });
}
} }
(void)({ const double t32421 = 1.0; set(c2_20135, NM(30), Value(t32421), SITE(20975)); t32421; });
return undefined;
}
// pace 75493
Value f2023(Value world_20278, Value kind3_20279, Value t_20280) { Globals& G = *now_; 
if (!equal(kind3_20279, Value(4.0))) {
return ({ const Value t32563 = element(G.RATES_2369, kind3_20279); !t32563.none() ? t32563 : Value(1.0); });
}
double day17_20281 = std::floor((num(t_20280) / 24.0)); double h4_20282 = (num(t_20280) - (day17_20281 * 24.0)); Value m3_20283 = ({ const Value t32564 = G.SUNS_2370; ({ const Value t32565[] = {world_20278}; invoke(t32564, NM(75), SITE(21098), t32565, uint32_t(1)); }); }); const Value t32571 = listOf((equal(({ Value t32569; t32569 = ({ const Value t32570 = m3_20283; if (t32570.none()) goto L32568; get(t32570, NM(576), SITE(21100)); }); L32568: t32569; }), Value(day17_20281)) ? get(m3_20283, NM(117), SITE(21099)) : ({ const Value t32566 = Value(function(w2024, "", 1, {world_20278, Value(day17_20281)}, 2)); ({ const Value t32567[] = {f2018(world_20278, day17_20281, 2.0)}; call(t32566, undefined, t32567, uint32_t(1)); }); }))); Value a2_20284 = element(t32571, 0.0); Value b_20285 = element(t32571, 1.0);
if ((equal(a2_20284, null) || equal(b_20285, null))) {
return Value(72.0);
}
Value night11_20286 = add(Value((24.0 - num(b_20285))), a2_20284);
return Value(((less(Value(h4_20282), b_20285, 1) || less(Value(h4_20282), a2_20284, 0)) ? (num(night11_20286) * 6.0) : 30.0));
}
// Y0 78928
Value f2065(Value X_20569, Value PY_20537, Value world_20538, Value z_20542) { 
return ({ const Value t33483[] = {({ const Value t33484 = world_20538; ({ const Value t33485[] = {X_20569}; invoke(t33484, NM(42), SITE(21542), t33485, uint32_t(1)); }); }), z_20542}; call(PY_20537, undefined, t33483, uint32_t(2)); });
}
// function 79878
Value w2143(const Call& c) { (void)c;   const Value z_21115 = c.fn->held_()[0]; const Value w_21116 = c.fn->held_()[1]; const Value noise4_21088 = c.fn->held_()[2]; const Value sd_21092 = c.fn->held_()[3];  Value X_21118 = c[0]; 
return Value(({ double t34259 = (num(z_21115) - num(w_21116)); (t34259 + (0.16 * num(({ const Value t34258[] = {sd_21092, Value((1746.0 + double(i32(num(z_21115)) | i32(0.0)))), Value((num(X_21118) / 23.0))}; call(noise4_21088, undefined, t34258, uint32_t(3)); })))); }));
}
// rim0 79991
double f2161(Value q2_21247) { Globals& G = *now_; 
return ({ double t34451 = (({ Value t34450 = ({ const Value t34449[] = {q2_21247}; call(G.farOf_299, undefined, t34449, uint32_t(1)); }); (num(t34450) - num(get(q2_21247, NM(57), SITE(22187)))); }) - 0.35); (t34451 + (Jmin(0.0, num(get(q2_21247, NM(57), SITE(22188)))) * 0.9)); });
}
Value w2161(const Call& c) { (void)c;  return Value(f2161(c[0])); }
// grass4 80070
bool f2200(Value q2_21324) { 
return (less(get(q2_21324, NM(763), SITE(22227)), Value(0.55), 1) && less(get(q2_21324, NM(1422), SITE(22228)), Value(3.4), 1));
}
Value w2200(const Call& c) { (void)c;  return Value(f2200(c[0])); }
// function 84124
Value w2407(const Call& c) { (void)c;     Value w2_23421 = c[0]; 
return get(w2_23421, NM(69), SITE(25216));
}
// red 84222
Value f2422(Value x_23517, Value yy_23518, Value a2_23519, Box* L5_22070, double m3_23490, double haze2_23494, Box* c2_22012, Box* X_23491, Box* y_23492) { Globals& G = *now_; if (missing(a2_23519)) a2_23519 = Value(1.0); 
if (less(get(L5_22070->v, NM(65), SITE(25659)), Value(0.02), 0)) {
return undefined;
}
Value q2_23520 = ({ const Value t40439[] = {Value(((1.6 * m3_23490) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40439, uint32_t(3)); });
(void)({ Value t40442 = c2_22012->v; ({ const Value t40441 = ({ const Value t40440[] = {G.RED9_2632, Value(((num(get(L5_22070->v, NM(65), SITE(25660))) * num(a2_23519)) * (0.9 - (0.5 * haze2_23494))))}; call(G.css2_2554, undefined, t40440, uint32_t(2)); }); set(t40442, NM(27), t40441, SITE(25661)); t40441; }); });
(void)({ const Value t40443 = c2_22012->v; ({ const Value t40444[] = {Value(({ Value t40446 = ({ Value t40445 = X_23491->v; add(t40445, Value((num(x_23517) * m3_23490))); }); (num(t40446) - (num(q2_23520) / 2.0)); })), Value(({ double t40448 = ({ Value t40447 = y_23492->v; (num(t40447) - (num(yy_23518) * m3_23490)); }); (t40448 - (num(q2_23520) / 2.0)); })), q2_23520, q2_23520}; invoke(t40443, NM(46), SITE(25662), t40444, uint32_t(4)); }); });
return undefined;
}
Value w2422(const Call& c) { (void)c; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23490 = num(c.fn->held_()[1]); const double haze2_23494 = num(c.fn->held_()[2]); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23491 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23492 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2422(c[0], c[1], c[2], L5_22070, m3_23490, haze2_23494, c2_22012, X_23491, y_23492)); }
// function 84652
Value w2428(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23641 = num(c.fn->held_()[2]); const double m3_23490 = num(c.fn->held_()[3]); Box* y_23492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23642 = num(c.fn->held_()[5]);  const Value t40468 = listOf(c[0]); Value a2_23644 = element(t40468, 0.0); Value b_23645 = element(t40468, 1.0); Value j_23646 = c[1]; 
return ({ const Value t40469 = c2_22012->v; const Value t40470 = element(t40469, (truthy(j_23646) ? TX(257) : TX(258))); ({ const Value t40471[] = {({ Value t40472 = X_23491->v; add(t40472, Value((((num(a2_23644) * W9_23641) * 0.5) * m3_23490))); }), Value(({ Value t40473 = y_23492->v; (num(t40473) - ((num(b_23645) * T7_23642) * m3_23490)); }))}; call(t40470, t40469, t40471, uint32_t(2)); }); });
}
// folk4 84920
Value f2447(Value X_23784, Value z_23785, Value o_23786, Box* note2_22118, Box* c2_22012, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* WX_22071, Box* f3_22033, Box* dz_22025, Box* PY_22049, Value world_22014, Box* land2_22030, Box* tone3_22113, Box* L5_22070, Box* line10_22109, Box* airy2_22111, Box* time_22027, Box* carX_22043, Box* s2_22035, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* k_22032, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
if (truthy(note2_22118->v)) {
return ({ ({ const Value t40873 = note2_22118->v; ({ const Value t40874[] = {listed({TX(2020), X_23784, z_23785, o_23786, get(c2_22012->v, NM(30), SITE(25904))})}; invoke(t40873, NM(2), SITE(25905), t40874, uint32_t(1)); }); }); undefined; });
}
Value x_23787 = f2571(X_23784, z_23785, carX_22043, s2_22035, f3_22033, dz_22025);
if ((less(x_23787, Value((num(get(box11_22013, NM(7), SITE(25906))) - 25.0)), 0) || less(x_23787, add(right2_22047->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t40877 = WX_22071->v; !truthy(t40877) ? t40877 : Value(!truthy((o_23786 = ({ const Value t40875 = WX_22071->v; ({ const Value t40876[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), X_23784, o_23786}; invoke(t40875, NM(1566), SITE(25907), t40876, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23788 = ({ double t40878 = (num(f3_22033->v) / num(add(z_23785, dz_22025->v))); (t40878 * num(get(G.FINE_1859, NM(302), SITE(25908)))); }); double y_23789 = ({ double t40883 = f2572((less(z_23785, Value(52.0), 0) ? ({ const Value t40879 = world_22014; ({ const Value t40880[] = {X_23784}; invoke(t40879, NM(42), SITE(25909), t40880, uint32_t(1)); }); }) : ({ const Value t40881 = land2_22030->v; ({ const Value t40882[] = {X_23784, z_23785}; invoke(t40881, NM(81), SITE(25910), t40882, uint32_t(2)); }); })), z_23785, yh_22045, H0_22042, f3_22033, dz_22025); (t40883 + (less(z_23785, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22070->v, NM(575), SITE(25911)), Value(0.05), 1)) {
{
(void)({ Value t40886 = c2_22012->v; ({ const Value t40885 = ({ const Value t40884[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22070->v, NM(575), SITE(25912)))))}; call(G.css2_2554, undefined, t40884, uint32_t(2)); }); set(t40886, NM(27), t40885, SITE(25913)); t40885; }); });
(void)({ const Value t40887 = c2_22012->v; invoke(t40887, NM(119), SITE(25914), nullptr, uint32_t(0)); });
(void)({ const Value t40888 = c2_22012->v; ({ const Value t40889[] = {x_23787, Value(y_23789), Value((0.35 * m3_23788)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40888, NM(324), SITE(25915), t40889, uint32_t(7)); }); });
(void)({ const Value t40890 = c2_22012->v; invoke(t40890, NM(204), SITE(25916), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t40891 = get(o_23786, NM(801), SITE(25917)); !truthy(t40891) ? t40891 : Value((m3_23788 > 3.0)); }))) {
{
Value T7_23792 = ({ const Value t40893 = ({ Value t40892 = G.SEAT3_2663; element(t40892, get(o_23786, NM(801), SITE(25918))); }); truthy(t40893) ? t40893 : get(G.SEAT3_2663, NM(974), SITE(25919)); }); Value k2_23793 = ({ const Value t40894 = get(o_23786, NM(152), SITE(25920)); truthy(t40894) ? t40894 : Value(1.0); });
(void)({ Value t40900 = c2_22012->v; ({ const Value t40899 = ({ const Value t40895[] = {({ const Value t40896[] = {f2592(z_23785, ({ const Value t40897 = L5_22070->v; ({ const Value t40898[] = {element(T7_23792, 0.0)}; invoke(t40897, NM(193), SITE(25921), t40898, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25922)), Value((0.3 * num(get(L5_22070->v, NM(65), SITE(25923)))))}; call(G.mixc3_2555, undefined, t40896, uint32_t(3)); })}; call(G.css2_2554, undefined, t40895, uint32_t(1)); }); set(t40900, NM(27), t40899, SITE(25924)); t40899; }); });
(void)({ Value t40903 = c2_22012->v; ({ const Value t40902 = ({ const Value t40901[] = {line10_22109->v, Value((0.6 * (1.0 - f2590(z_23785, st6_22015, here3_22040))))}; call(G.css2_2554, undefined, t40901, uint32_t(2)); }); set(t40903, NM(289), t40902, SITE(25925)); t40902; }); });
(void)({ const double t40904 = 0.8; set(c2_22012->v, NM(290), Value(t40904), SITE(25926)); t40904; });
(void)({ const Value t40905 = c2_22012->v; invoke(t40905, NM(119), SITE(25927), nullptr, uint32_t(0)); });
(void)({ const Value t40906 = c2_22012->v; ({ const Value t40907[] = {Value((num(x_23787) - ((num(element(T7_23792, 1.0)) * num(k2_23793)) * m3_23788))), Value((y_23789 - ((0.41 * num(k2_23793)) * m3_23788))), Value((((num(element(T7_23792, 1.0)) * 2.0) * num(k2_23793)) * m3_23788)), Value(((0.41 * num(k2_23793)) * m3_23788))}; invoke(t40906, NM(120), SITE(25928), t40907, uint32_t(4)); }); });
(void)({ const Value t40908 = c2_22012->v; invoke(t40908, NM(204), SITE(25929), nullptr, uint32_t(0)); });
(void)({ const Value t40909 = c2_22012->v; invoke(t40909, NM(291), SITE(25930), nullptr, uint32_t(0)); });
if (truthy(element(T7_23792, 2.0))) {
{
(void)({ const Value t40910 = c2_22012->v; invoke(t40910, NM(119), SITE(25931), nullptr, uint32_t(0)); });
(void)({ const Value t40911 = c2_22012->v; ({ const Value t40912[] = {Value((num(x_23787) - ((num(element(T7_23792, 1.0)) * num(k2_23793)) * m3_23788))), Value((y_23789 - ((0.2 * num(k2_23793)) * m3_23788)))}; invoke(t40911, NM(326), SITE(25932), t40912, uint32_t(2)); }); });
(void)({ const Value t40913 = c2_22012->v; ({ const Value t40914[] = {add(x_23787, Value(((num(element(T7_23792, 1.0)) * num(k2_23793)) * m3_23788))), Value((y_23789 - ((0.2 * num(k2_23793)) * m3_23788)))}; invoke(t40913, NM(276), SITE(25933), t40914, uint32_t(2)); }); });
(void)({ const Value t40915 = c2_22012->v; invoke(t40915, NM(291), SITE(25934), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t40923 = c2_22012->v; f1148(t40923, x_23787, Value(y_23789), Value(m3_23788), ({ Obj* t40916 = object(10); copyInto(t40916, o_23786); t40916->put(NM(1062), ({ const Value t40917[] = {o_23786}; call(G.own4_1962, undefined, t40917, uint32_t(1)); })); t40916->put(NM(502), time_22027->v); t40916->put(NM(460), f2448(({ const Value t40918 = get(o_23786, NM(460), SITE(25935)); truthy(t40918) ? t40918 : element(G.SHIRTS_2680, 0.0); }), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(258), f2448(({ const Value t40919 = get(o_23786, NM(258), SITE(25936)); truthy(t40919) ? t40919 : element(G.TROUSERS_2681, 0.0); }), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(283), f2448(get(o_23786, NM(283), SITE(25937)), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(469), f2448(get(o_23786, NM(469), SITE(25938)), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(284), f2448(({ const Value t40920 = get(o_23786, NM(284), SITE(25939)); truthy(t40920) ? t40920 : TX(374); }), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(510), f2448(({ const Value t40921 = get(o_23786, NM(510), SITE(25940)); truthy(t40921) ? t40921 : TX(1418); }), tone3_22113, z_23785, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040)); t40916->put(NM(49), ({ const Value t40922[] = {line10_22109->v, Value((0.7 * (1.0 - f2590(z_23785, st6_22015, here3_22040))))}; call(G.css2_2554, undefined, t40922, uint32_t(2)); })); Value{t40916}; })); });
(void)({ Value t40925; t40925 = ({ const Value t40926 = WX_22071->v; if (t40926.none()) goto L40924; ({ const Value t40927[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), x_23787, Value(y_23789), Value(m3_23788), o_23786}; invoke(t40926, NM(1567), SITE(25941), t40927, uint32_t(5)); }); }); L40924: t40925; });
return undefined;
}
Value w2447(const Call& c) { (void)c; Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22013 = c.fn->held_()[3]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22014 = c.fn->held_()[9]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22015 = c.fn->held_()[18]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2447(c[0], c[1], c[2], note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// zf 85373
Value f2475(Value X_23961, Value world_22014) { Globals& G = *now_; 
Value q2_23962 = ({ const Value t41363 = world_22014; ({ const Value t41364[] = {X_23961}; invoke(t41363, NM(497), SITE(26199), t41364, uint32_t(1)); }); });
return ({ Value t41367 = ({ const Value t41365[] = {q2_23962}; call(G.farOf_299, undefined, t41365, uint32_t(1)); }); add(t41367, ({ const Value t41366[] = {q2_23962, Value((-1.0))}; call(G.railOff_1980, undefined, t41366, uint32_t(2)); })); });
}
Value w2475(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; return Value(f2475(c[0], world_22014)); }
// low9 86382
Value f2564(Value X_24592, Value A4_24577, Value B15_24578, Value world_22014) { Globals& G = *now_; 
return ({ const Value t43039[] = {Value(({ double t43042 = ({ double t43040 = (num(X_24592) - num(A4_24577)); Jmin(t43040, (num(B15_24578) - num(X_24592))); }); (t43042 + (1.6 * num(({ const Value t43041[] = {get(world_22014, NM(492), SITE(27197)), Value(745.0), Value((num(X_24592) * 0.9))}; call(G.noise_269, undefined, t43041, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43039, uint32_t(3)); });
}
// time 81964
Value w2599(const Call& c) { (void)c;   Box* moves_24680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24680->v = Value(true));
return time_22027->v;
}
// r4 89878
Value f2762(double n4_25538, Value o_25517) { Globals& G = *now_; 
return ({ const Value t44554[] = {get(o_25517, NM(492), SITE(28280)), Value(n4_25538)}; call(G.hash_268, undefined, t44554, uint32_t(2)); });
}
// path4 90106
Value f2787(double up6_25706, Box* pen__25702, Value N8_25668, Value i0_25667, Value dx_25670, Value c2_25675, Value x02_25669, Value SP_25671, Value Y_25672, double m3_25700, Value K2_25664) { 
(void)(pen__25702->v = Value(false));
{ double i_25707 = 0.0;
for (; less(Value(i_25707), N8_25668, 0); (i_25707 = (i_25707 + 1.0))) {
{
if (!f2785((num(add(i0_25667, Value(i_25707))) * num(dx_25670)), K2_25664)) {
{
(void)(pen__25702->v = Value(false));
continue;
}
}
(void)({ const Value t44863 = c2_25675; const Value t44864 = element(t44863, (truthy(pen__25702->v) ? TX(257) : TX(258))); ({ const Value t44865[] = {add(x02_25669, Value((i_25707 * num(SP_25671)))), Value((num(element(Y_25672, i_25707)) - (up6_25706 * m3_25700)))}; call(t44864, t44863, t44865, uint32_t(2)); }); });
(void)(pen__25702->v = Value(true));
}
} }
return undefined;
}
// function 91343
Value w2819(const Call& c) { (void)c;     Value e_25930 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_25930) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_25930) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_25930) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_25930) * 0.785)) * 0.7)))})});
}
// r4 91930
Value f2860(double n3_26259, double s2_26249) { Globals& G = *now_; 
return ({ const Value t45990[] = {Value(s2_26249), Value(n3_26259)}; call(G.hash_268, undefined, t45990, uint32_t(2)); });
}
// digger 96857
Value f2940(Value K2_26778, Value P15_26779, double a2_26780, double b_26781, Value C7_26782) { Globals& G = *now_; 
double u_26783 = (0.5 + (0.5 * std::sin((num(get(K2_26778, NM(502), SITE(29768))) * 1.2)))); double h4_26784 = 11.0; Value q2_26785 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47163 = P15_26779; ({ const Value t47164[] = {listed({listed({Value((a2_26780 - 1.6)), Value(b_26781)}), listed({Value((a2_26780 - 1.4)), Value((b_26781 + 4.4))}), listed({Value((a2_26780 - 2.0)), Value((b_26781 + 7.4))}), listed({Value((a2_26780 + 2.0)), Value((b_26781 + 7.4))}), listed({Value((a2_26780 + 1.4)), Value((b_26781 + 4.4))}), listed({Value((a2_26780 + 1.6)), Value(b_26781)})}), q2_26785}; invoke(t47163, NM(562), SITE(29769), t47164, uint32_t(2)); }); });
(void)({ const Value t47165 = P15_26779; ({ const Value t47166[] = {Value(a2_26780), Value((b_26781 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47165, NM(349), SITE(29770), t47166, uint32_t(4)); }); });
(void)({ const Value t47167 = P15_26779; ({ const Value t47168[] = {listed({listed({Value((a2_26780 - 2.4)), Value((b_26781 + 9.2))}), listed({Value((a2_26780 - 1.2)), Value((b_26781 + 9.6))}), listed({Value((a2_26780 - 1.0)), Value((b_26781 + 10.9))}), listed({Value((a2_26780 + 1.0)), Value((b_26781 + 10.9))}), listed({Value((a2_26780 + 1.2)), Value((b_26781 + 9.6))}), listed({Value((a2_26780 + 2.4)), Value((b_26781 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47167, NM(562), SITE(29771), t47168, uint32_t(2)); }); });
double hx7_26786 = (a2_26780 + 4.4); double hy2_26787 = ((b_26781 + 5.0) + (3.0 * u_26783));
(void)({ const Value t47169[] = {K2_26778, P15_26779, listed({listed({listed({Value((a2_26780 + 1.8)), Value((b_26781 + 7.0))}), listed({Value((a2_26780 + 3.4)), Value(((b_26781 + 6.0) + (1.4 * u_26783)))}), listed({Value(hx7_26786), Value(hy2_26787)})}), listed({listed({Value((a2_26780 - 1.8)), Value((b_26781 + 7.0))}), listed({Value((a2_26780 - 3.0)), Value((b_26781 + 5.0))}), listed({Value((a2_26780 - 1.4)), Value((b_26781 + 4.6))})})}), get(G.NEON2_2822, NM(1107), SITE(29772)), Value(2.4)}; call(G.tube5_2827, undefined, t47169, uint32_t(5)); });
(void)({ const Value t47170 = P15_26779; ({ const Value t47171[] = {listed({listed({Value((hx7_26786 - 1.0)), Value(hy2_26787)}), listed({Value((hx7_26786 - 0.7)), Value((hy2_26787 - 0.5))}), listed({Value((hx7_26786 + 1.1)), Value((hy2_26787 - 0.5))}), listed({Value((hx7_26786 + 1.4)), Value(hy2_26787)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47170, NM(562), SITE(29773), t47171, uint32_t(2)); }); });
{ double e_26788 = 0.0;
for (; (e_26788 < 4.0); (e_26788 = (e_26788 + 1.0))) {
(void)({ const Value t47173 = P15_26779; ({ const Value t47174[] = {Value(((hx7_26786 - 0.6) + (e_26788 * 0.5))), Value((hy2_26787 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47175 = (num(get(K2_26778, NM(502), SITE(29774))) * 3.0); (t47175 + e_26788); })))))}; invoke(t47173, NM(133), SITE(29775), t47174, uint32_t(5)); }); });
} }
(void)({ const Value t47176[] = {K2_26778, P15_26779, listed({listed({listed({Value((a2_26780 - 1.6)), Value(b_26781)}), listed({Value((a2_26780 - 1.4)), Value((b_26781 + 4.4))}), listed({Value((a2_26780 - 2.0)), Value((b_26781 + 7.4))}), listed({Value((a2_26780 + 2.0)), Value((b_26781 + 7.4))}), listed({Value((a2_26780 + 1.4)), Value((b_26781 + 4.4))}), listed({Value((a2_26780 + 1.6)), Value(b_26781)})}), ({ const Value t47177[] = {Value(12.0), Value(function(w2941, "", 1, {Value(a2_26780), Value(b_26781)}, 2))}; call(G.ring2_3029, undefined, t47177, uint32_t(2)); })}), C7_26782, Value(1.5)}; call(G.tube5_2827, undefined, t47176, uint32_t(5)); });
(void)({ h4_26784; undefined; });
return undefined;
}
// file 97917
Value f2982(Value K2_27061, Value q2_27062, Value T6_27063, Value kind3_27064, Value n3_27065, double gap3_27066, double v_27067, double far8_27068, Value o_27069) { Globals& G = *now_; if (missing(o_27069)) o_27069 = Value(object()); 
double u_27070 = Jmod(num(({ double t47765 = ((num(get(K2_27061, NM(502), SITE(30173))) * v_27067) / far8_27068); add(Value(t47765), ({ const Value t47763 = T6_27063; ({ const Value t47764[] = {Value(33.0)}; invoke(t47763, NM(61), SITE(30174), t47764, uint32_t(1)); }); })); })), 2.0); double dir_27071 = ((u_27070 < 1.0) ? 1.0 : (-1.0)); double a2_27072 = ((((u_27070 < 1.0) ? u_27070 : (2.0 - u_27070)) * far8_27068) - (far8_27068 / 2.0));
{ double j_27073 = 0.0;
for (; less(Value(j_27073), n3_27065, 0); (j_27073 = (j_27073 + 1.0))) {
{
double X_27074 = ({ Value t47770 = add(get(q2_27062, NM(103), SITE(30175)), Value(a2_27072)); (num(t47770) - ({ double t47769 = ((dir_27071 * j_27073) * gap3_27066); (t47769 * (1.0 + (0.2 * (num(({ const Value t47767 = T6_27063; ({ const Value t47768[] = {Value((50.0 + j_27073))}; invoke(t47767, NM(61), SITE(30176), t47768, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27075 = ({ Value t47773 = get(q2_27062, NM(493), SITE(30177)); add(t47773, Value((1.2 * (num(({ const Value t47771 = T6_27063; ({ const Value t47772[] = {Value((60.0 + j_27073))}; invoke(t47771, NM(61), SITE(30178), t47772, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47774[] = {K2_27061, Value(X_27074), z_27075}; call(G.sees_3100, undefined, t47774, uint32_t(3)); }))) {
(void)({ const Value t47775 = K2_27061; ({ const Value t47776[] = {(truthy(({ const Value t47778 = global(NM(122), SITE(30180)); ({ const Value t47779[] = {kind3_27064}; invoke(t47778, NM(785), SITE(30181), t47779, uint32_t(1)); }); })) ? element(kind3_27064, ({ double t47777 = j_27073; Jmin(t47777, (num(lengthOf(kind3_27064, SITE(30179))) - 1.0)); })) : kind3_27064), Value(X_27074), z_27075, ({ Obj* t47780 = object(5); t47780->put(NM(370), Value(dir_27071)); t47780->put(NM(496), Value(({ double t47781 = (num(get(K2_27061, NM(502), SITE(30182))) * v_27067); (t47781 + (j_27073 * 1.7)); }))); t47780->put(NM(617), get(o_27069, NM(617), SITE(30183))); t47780->put(NM(983), Value(({ double t47782 = (num(get(K2_27061, NM(502), SITE(30184))) * 2.0); (t47782 + j_27073); }))); copyInto(t47780, ({ const Value t47788 = ({ Value t47784; t47784 = ({ const Value t47785 = o_27069; const Value t47786 = get(t47785, NM(1170), SITE(30185)); if (t47786.none()) goto L47783; ({ const Value t47787[] = {Value(j_27073)}; call(t47786, t47785, t47787, uint32_t(1)); }); }); L47783: t47784; }); truthy(t47788) ? t47788 : Value(object()); })); Value{t47780}; })}; invoke(t47775, NM(1152), SITE(30186), t47776, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27062, NM(103), SITE(30187)), Value(a2_27072)), Value(dir_27071)});
}
// sack2 99925
Value f3047(Value S44_27544, double x_27545, Value col_27546, double w_27547, double h4_27548) { if (missing(w_27547)) w_27547 = 0.62; if (missing(h4_27548)) h4_27548 = 0.62; 
const Value t48760 = S44_27544; needObject(t48760); Value P15_27549 = get(t48760, NM(876), SITE(30791)); Value mat5_27550 = get(t48760, NM(559), SITE(30792));
(void)({ const Value t48761 = P15_27549; ({ const Value t48762[] = {listed({listed({Value((x_27545 - (w_27547 * 0.42))), Value(0.0)}), listed({Value((x_27545 - (w_27547 / 2.0))), Value((h4_27548 * 0.5))}), listed({Value((x_27545 - (w_27547 * 0.46))), Value(h4_27548)}), listed({Value((x_27545 + (w_27547 * 0.46))), Value(h4_27548)}), listed({Value((x_27545 + (w_27547 / 2.0))), Value((h4_27548 * 0.5))}), listed({Value((x_27545 + (w_27547 * 0.42))), Value(0.0)})}), ({ const Value t48763[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27550, undefined, t48763, uint32_t(1)); })}; invoke(t48761, NM(562), SITE(30793), t48762, uint32_t(2)); }); });
(void)({ const Value t48764 = P15_27549; ({ const Value t48765[] = {listed({listed({Value((x_27545 - (w_27547 * 0.5))), Value((h4_27548 - 0.03))}), listed({Value((x_27545 - (w_27547 * 0.46))), Value((h4_27548 + 0.09))}), listed({Value((x_27545 + (w_27547 * 0.46))), Value((h4_27548 + 0.09))}), listed({Value((x_27545 + (w_27547 * 0.5))), Value((h4_27548 - 0.03))})}), ({ const Value t48766[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27550, undefined, t48766, uint32_t(1)); })}; invoke(t48764, NM(562), SITE(30794), t48765, uint32_t(2)); }); });
(void)f3044(S44_27544, x_27545, (h4_27548 + 0.07), (w_27547 * 0.84), 0.2, col_27546, 3.0, MISSING);
return undefined;
}
// function 100918
Value w3077(const Call& c) { (void)c;     Value q2_27746 = c[0]; 
return Value((truthy(get(q2_27746, NM(1668), SITE(31060))) ? 1.0 : 0.0));
}
// function 101057
Value w3089(const Call& c) { (void)c;   const Value c2_27771 = c.fn->held_()[0];  Value p_27807 = c[0]; Value i_27808 = c[1]; 
return ({ const Value t49321 = c2_27771; const Value t49322 = element(t49321, (truthy(i_27808) ? TX(257) : TX(258))); ({ const Value t49323[] = {element(p_27807, 0.0), element(p_27807, 1.0)}; call(t49322, t49321, t49323, uint32_t(2)); }); });
}
// dome3 103344
Value f3156(double y02_28464, double y12_28465, double k_28466, Value col_28467, Value P15_28443, double a2_28444, double w_28455, Value h4_28445, bool fine2_28450) { Globals& G = *now_; 
return ({ const Value t50772 = P15_28443; ({ const Value t50773[] = {listed({listed({Value((a2_28444 - (w_28455 * k_28466))), Value((num(h4_28445) * y02_28464))}), listed({Value((a2_28444 - ((w_28455 * k_28466) * 0.96))), Value((num(h4_28445) * num(({ const Value t50774[] = {Value(y02_28464), Value(y12_28465), Value(0.5)}; call(G.mix3_265, undefined, t50774, uint32_t(3)); })))), Value((a2_28444 - ((w_28455 * k_28466) * 0.34))), Value((num(h4_28445) * num(({ const Value t50775[] = {Value(y02_28464), Value(y12_28465), Value(0.82)}; call(G.mix3_265, undefined, t50775, uint32_t(3)); }))))}), listed({Value((a2_28444 - (w_28455 * 0.035))), Value((num(h4_28445) * y12_28465))}), listed({Value((a2_28444 + (w_28455 * 0.035))), Value((num(h4_28445) * y12_28465))}), listed({Value((a2_28444 + ((w_28455 * k_28466) * 0.34))), Value((num(h4_28445) * num(({ const Value t50776[] = {Value(y02_28464), Value(y12_28465), Value(0.82)}; call(G.mix3_265, undefined, t50776, uint32_t(3)); }))))}), listed({Value((a2_28444 + ((w_28455 * k_28466) * 0.96))), Value((num(h4_28445) * num(({ const Value t50777[] = {Value(y02_28464), Value(y12_28465), Value(0.5)}; call(G.mix3_265, undefined, t50777, uint32_t(3)); })))), Value((a2_28444 + (w_28455 * k_28466))), Value((num(h4_28445) * y02_28464))})}), col_28467, Value(fine2_28450)}; invoke(t50772, NM(747), SITE(31962), t50773, uint32_t(3)); }); });
}
// function 103892
Value w3204(const Call& c) { (void)c;   const double X_28914 = num(c.fn->held_()[0]); const Value wide4_28911 = c.fn->held_()[1];  Value q2_28920 = c[0]; 
return Value(((equal(get(q2_28920, NM(83), SITE(32477)), TX(616)) && less(get(q2_28920, NM(493), SITE(32478)), Value(90.0), 0)) && ({ double t51756 = std::fabs(((X_28914 + 11.0) - num(get(q2_28920, NM(103), SITE(32479))))); less(Value(t51756), add(({ const Value t51755 = element(wide4_28911, get(q2_28920, NM(478), SITE(32480))); truthy(t51755) ? t51755 : Value(9.0); }), Value(11.0)), 0); })));
}
// tree3 110519
Value f3283(Value K2_29713, Value P15_29714, Value a2_29715, Value h4_29716, Value s2_29717, Value col_29718, Value kind3_29719) { Globals& G = *now_; if (missing(kind3_29719)) kind3_29719 = TX(2239); 
Value g_29720 = element(({ const Value t53315 = G.TREES_3455; const Value t53316 = kind3_29719; Value t53314 = element(t53315, t53316); if (!truthy(t53314)) { t53314 = ({ const Value t53317 = G.shapes6_3439; const Value t53318 = element(t53317, kind3_29719); call(t53318, t53317, nullptr, uint32_t(0)); }); put(t53315, t53316, t53314); } t53314; }), Jmod(std::fabs(num(s2_29717)), 4.0)); Value l_29721 = ({ const Value t53320 = ({ const bool t53319 = ((num(get(P15_29714, NM(302), SITE(33384))) * num(h4_29716)) < 62.0); !t53319 ? Value(t53319) : get(g_29720, NM(58), SITE(33385)); }); truthy(t53320) ? t53320 : g_29720; }); const Value t53321 = K2_29713; needObject(t53321); Value c2_29722 = get(t53321, NM(186), SITE(33386));
(void)({ const Value t53322 = c2_29722; invoke(t53322, NM(119), SITE(33387), nullptr, uint32_t(0)); });
for (Walk t53323(get(l_29721, NM(51), SITE(33388))); t53323.next();) { Value q2_29723 = t53323.now();
(void)({ const Value t53324 = q2_29723; ({ const Value t53325[] = {Value(function(w3284, "", 2, {c2_29722, P15_29714, a2_29715, h4_29716}, 2))}; invoke(t53324, NM(21), SITE(33389), t53325, uint32_t(1)); }); });
}
(void)({ const Value t53326 = col_29718; set(c2_29722, NM(27), t53326, SITE(33390)); t53326; });
(void)({ const Value t53327 = c2_29722; invoke(t53327, NM(204), SITE(33391), nullptr, uint32_t(0)); });
if (truthy(get(g_29720, NM(52), SITE(33392)))) {
{
(void)({ const Value t53328 = c2_29722; invoke(t53328, NM(119), SITE(33393), nullptr, uint32_t(0)); });
(void)({ const Value t53329 = get(g_29720, NM(52), SITE(33394)); ({ const Value t53330[] = {Value(function(w3285, "", 2, {c2_29722, P15_29714, a2_29715, h4_29716}, 2))}; invoke(t53329, NM(21), SITE(33395), t53330, uint32_t(1)); }); });
(void)({ const Value t53337 = ({ const Value t53331 = K2_29713; ({ const Value t53332[] = {({ const Value t53333 = K2_29713; ({ const Value t53334[] = {({ const Value t53335 = get(K2_29713, NM(207), SITE(33396)); ({ const Value t53336[] = {(equal(kind3_29719, TX(2240)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53335, NM(193), SITE(33397), t53336, uint32_t(1)); }); }), get(get(K2_29713, NM(207), SITE(33398)), NM(104), SITE(33399)), Value(0.14)}; invoke(t53333, NM(556), SITE(33400), t53334, uint32_t(3)); }); })}; invoke(t53331, NM(555), SITE(33401), t53332, uint32_t(1)); }); }); set(c2_29722, NM(27), t53337, SITE(33402)); t53337; });
(void)({ const Value t53338 = c2_29722; invoke(t53338, NM(204), SITE(33403), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29714, NM(302), SITE(33404))) * num(h4_29716)) > 40.0) && !equal(kind3_29719, TX(2241)))) {
{
(void)({ const Value t53339 = c2_29722; invoke(t53339, NM(119), SITE(33405), nullptr, uint32_t(0)); });
for (Walk t53340(get(l_29721, NM(51), SITE(33406))); t53340.next();) { Value q2_29730 = t53340.now();
(void)({ const Value t53341 = q2_29730; ({ const Value t53342[] = {Value(function(w3286, "", 2, {c2_29722, P15_29714, a2_29715, h4_29716}, 2))}; invoke(t53341, NM(21), SITE(33407), t53342, uint32_t(1)); }); });
}
(void)({ const Value t53345 = ({ const Value t53343 = K2_29713; ({ const Value t53344[] = {get(K2_29713, NM(49), SITE(33408)), Value(0.28)}; invoke(t53343, NM(555), SITE(33409), t53344, uint32_t(2)); }); }); set(c2_29722, NM(289), t53345, SITE(33410)); t53345; });
(void)({ const double t53346 = 0.8; set(c2_29722, NM(290), Value(t53346), SITE(33411)); t53346; });
(void)({ const Value t53347 = c2_29722; invoke(t53347, NM(291), SITE(33412), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// t 117372
Value f3493(Value q2_31255, Value K2_31247) { 
return ({ const Value t56933 = K2_31247; ({ const Value t56934[] = {({ const Value t56935 = K2_31247; ({ const Value t56936[] = {({ const Value t56937 = get(K2_31247, NM(207), SITE(35541)); ({ const Value t56938[] = {q2_31255}; invoke(t56937, NM(193), SITE(35542), t56938, uint32_t(1)); }); }), get(get(K2_31247, NM(207), SITE(35543)), NM(104), SITE(35544)), Value(0.1)}; invoke(t56935, NM(556), SITE(35545), t56936, uint32_t(3)); }); })}; invoke(t56933, NM(555), SITE(35546), t56934, uint32_t(1)); }); });
}
// function 117653
Value w3527(const Call& c) { (void)c;   const double T6_31460 = num(c.fn->held_()[0]); const Value h4_31433 = c.fn->held_()[1]; const double v_31465 = num(c.fn->held_()[2]);  Value B14_31467 = c[0]; 
return ({ Value t57556 = get(h4_31433, NM(83), SITE(35862)); f3553(B14_31467, T6_31460, t57556, add(get(h4_31433, NM(492), SITE(35863)), Value(v_31465))); });
}
// t 117962
Value f3550(Value q2_31652, Value K2_31634) { 
return ({ const Value t58046 = K2_31634; ({ const Value t58047[] = {({ const Value t58048 = K2_31634; ({ const Value t58049[] = {({ const Value t58050 = get(K2_31634, NM(207), SITE(36148)); ({ const Value t58051[] = {q2_31652}; invoke(t58050, NM(193), SITE(36149), t58051, uint32_t(1)); }); }), get(get(K2_31634, NM(207), SITE(36150)), NM(104), SITE(36151)), Value(0.14)}; invoke(t58048, NM(556), SITE(36152), t58049, uint32_t(3)); }); })}; invoke(t58046, NM(555), SITE(36153), t58047, uint32_t(1)); }); });
}
// function 118425
Value w3613(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58765[] = {Value(0.014)}; call(G.space_3731, undefined, t58765, uint32_t(1)); });
}
// frame5 120326
Value f3684(double d_32646, double y_32647, double t_32648, Value x_32636, double r4_32640) { 
return listed({listed({Value((num(x_32636) - d_32646)), Value(y_32647)}), listed({Value((num(x_32636) - d_32646)), Value((t_32648 - r4_32640))}), listed({Value(((num(x_32636) - d_32646) + r4_32640)), Value(t_32648)}), listed({Value((num(add(add(x_32636, Value(1.0)), Value(d_32646))) - r4_32640)), Value(t_32648)}), listed({add(add(x_32636, Value(1.0)), Value(d_32646)), Value((t_32648 - r4_32640))}), listed({add(add(x_32636, Value(1.0)), Value(d_32646)), Value(y_32647)})});
}
// r4 123206
Value f3847(double n3_33901, Value s2_33892) { Globals& G = *now_; 
return ({ const Value t62878[] = {s2_33892, Value(n3_33901), Value(37.0)}; call(G.hash_268, undefined, t62878, uint32_t(3)); });
}
// function 123427
Value w3874(const Call& c) { (void)c;   const double d_34047 = num(c.fn->held_()[0]); const double H7_33992 = num(c.fn->held_()[1]); const Value a0_34015 = c.fn->held_()[2]; const Value b0_34016 = c.fn->held_()[3];  Value X_34048 = c[0]; 
return Value((f3865(X_34048, H7_33992, a0_34015, b0_34016) + d_34047));
}
// function 123780
Value w3906(const Call& c) { (void)c;   const Value q2_34310 = c.fn->held_()[0];  Value e_34311 = c[0]; 
return ({ const Value t63923 = q2_34310; ({ const Value t63924[] = {e_34311}; invoke(t63923, NM(443), SITE(39537), t63924, uint32_t(1)); }); });
}
// cardealer 124526
Value f3964(Value K2_34730, Value i_34731, Value T6_34732) { Globals& G = *now_; 
Value P15_34733 = ({ const Value t65162[] = {K2_34730, T6_34732}; call(G.at10_4012, undefined, t65162, uint32_t(2)); }); const Value t65163 = K2_34730; needObject(t65163); Value L5_34734 = get(t65163, NM(207), SITE(40073)); Value f3_34735 = ({ const Value t65164[] = {K2_34730}; call(G.near6_3171, undefined, t65164, uint32_t(1)); }); Value s2_34736 = get(i_34731, NM(492), SITE(40074)); Value q2_34737 = ({ Value t65166 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65166, ({ const Value t65165[] = {s2_34736, Value(3.0)}; call(G.mod2_3958, undefined, t65165, uint32_t(2)); })); });
(void)({ const Value t65167 = P15_34733; ({ const Value t65168[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65169[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34735, undefined, t65169, uint32_t(1)); })}; invoke(t65167, NM(476), SITE(40075), t65168, uint32_t(5)); }); });
(void)({ const Value t65170 = P15_34733; ({ const Value t65171[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65172 = K2_34730; ({ const Value t65173[] = {({ const Value t65174 = K2_34730; ({ const Value t65175[] = {({ const Value t65176 = K2_34730; ({ const Value t65177[] = {({ const Value t65178 = L5_34734; ({ const Value t65179[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65178, NM(193), SITE(40076), t65179, uint32_t(1)); }); }), get(L5_34734, NM(579), SITE(40077)), Value(0.3)}; invoke(t65176, NM(556), SITE(40078), t65177, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65180[] = {K2_34730}; call(G.eve3_3904, undefined, t65180, uint32_t(1)); })))))}; invoke(t65174, NM(556), SITE(40079), t65175, uint32_t(3)); }); })}; invoke(t65172, NM(555), SITE(40080), t65173, uint32_t(1)); }); })}; invoke(t65170, NM(476), SITE(40081), t65171, uint32_t(5)); }); });
(void)({ const Value t65181 = P15_34733; ({ const Value t65182[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65183[] = {K2_34730, q2_34737, Value(0.8)}; call(G.lit6_3906, undefined, t65183, uint32_t(3)); })}; invoke(t65181, NM(476), SITE(40082), t65182, uint32_t(5)); }); });
(void)({ const Value t65184 = P15_34733; ({ const Value t65185[] = {TX(2527), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65186 = K2_34730; ({ const Value t65187[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65186, NM(555), SITE(40083), t65187, uint32_t(2)); }); })}; invoke(t65184, NM(39), SITE(40084), t65185, uint32_t(5)); }); });
Value l_34738 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65188(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65188.next();) { Value a2_34739 = t65188.now();
(void)({ const Value t65189 = P15_34733; ({ const Value t65190[] = {listed({listed({listed({a2_34739, Value(0.0)}), listed({a2_34739, Value(7.0)})})}), ({ const Value t65191[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34735, undefined, t65191, uint32_t(1)); }), Value(1.4)}; invoke(t65189, NM(210), SITE(40085), t65190, uint32_t(3)); }); });
}
{ double e_34740 = 0.0;
for (; (e_34740 < 22.0); (e_34740 = (e_34740 + 1.0))) {
{
double u_34741 = (e_34740 / 21.0); Value x_34742 = ({ const Value t65193[] = {element(element(l_34738, 0.0), 0.0), element(element(l_34738, 1.0), 0.0), Value(u_34741)}; call(G.mix3_265, undefined, t65193, uint32_t(3)); }); double y_34743 = (6.9 - (0.8 * std::fabs(std::sin(((u_34741 * M_PI) * 2.0))))); double d_34744 = (0.14 * std::sin(({ double t65194 = (num(get(K2_34730, NM(502), SITE(40086))) * 3.0); (t65194 + e_34740); })));
(void)({ const Value t65195 = P15_34733; ({ const Value t65196[] = {listed({listed({Value((num(x_34742) - 0.3)), Value(y_34743)}), listed({add(x_34742, Value(0.3)), Value(y_34743)}), listed({add(x_34742, Value(d_34744)), Value((y_34743 - 0.7))})}), ({ const Value t65197[] = {({ Value t65198 = G.BAND_3891; element(t65198, Jmod(e_34740, 6.0)); })}; call(f3_34735, undefined, t65197, uint32_t(1)); }), Value(false)}; invoke(t65195, NM(562), SITE(40087), t65196, uint32_t(3)); }); });
}
} }
(void)({ const Value t65199[] = {K2_34730, i_34731, Value((-13.0)), Value(14.0), Value((num(get(i_34731, NM(493), SITE(40088))) - 0.6)), Value((num(get(i_34731, NM(493), SITE(40089))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4013, undefined, t65199, uint32_t(7)); });
{ double e_34745 = 0.0;
for (; (e_34745 < 4.0); (e_34745 = (e_34745 + 1.0))) {
{
(void)({ const Value t65201[] = {K2_34730, Value(({ double t65202 = (num(get(i_34731, NM(103), SITE(40090))) - 9.0); (t65202 + (e_34745 * 6.4)); })), Value((num(get(i_34731, NM(493), SITE(40091))) - 3.6)), ({ Value t65204 = listed({TX(2437), TX(2438), TX(137), TX(2440), TX(2528)}); element(t65204, ({ const Value t65203[] = {add(s2_34736, Value(e_34745)), Value(5.0)}; call(G.mod2_3958, undefined, t65203, uint32_t(2)); })); }), Value(1.0), add(s2_34736, Value((e_34745 * 3.0)))}; call(G.park3_4015, undefined, t65201, uint32_t(6)); });
}
} }
{ double e_34746 = 0.0;
for (; (e_34746 < 3.0); (e_34746 = (e_34746 + 1.0))) {
(void)({ double t65207 = (8.0 + (e_34746 * 1.4)); f3965(K2_34730, P15_34733, t65207, 3.0, q2_34737, ({ Value t65206 = listed({TX(2529), TX(2530), TX(2531)}); element(t65206, e_34746); }), undefined); });
} }
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// function 125939
Value w4005(const Call& c) { (void)c;     Value r4_35120 = c[0]; 
return ({ const Value t66255 = get(r4_35120, NM(1777), SITE(40692)); truthy(t66255) ? t66255 : Value(0.0); });
}
// function 129424
Value w4087(const Call& c) { (void)c;     Value v_35816 = c[0]; Value i_35817 = c[1]; 
return Value((num(v_35816) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35817))));
}
// function 129750
Value w4142(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0]; const Value wall6_36117 = c.fn->held_()[1];  Value e_36118 = c[0]; 
return ({ const Value t67983[] = {({ const Value t67984[] = {sc_36082, get(e_36118, NM(1195), SITE(41828))}; call(G.A__4208, undefined, t67984, uint32_t(2)); }), ({ const Value t67985[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36118, NM(1195), SITE(41829)), NM(259), SITE(41830))}; call(G.dim5_4191, undefined, t67985, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36117), num(get(get(e_36118, NM(1195), SITE(41831)), NM(61), SITE(41832))))))}; call(G.mixc7_4190, undefined, t67983, uint32_t(3)); });
}
// function 130267
Value w4254(const Call& c) { (void)c;   const double X_36848 = num(c.fn->held_()[0]);  Value q3_36863 = c[0]; 
return Value((less(Value(X_36848), get(q3_36863, NM(103), SITE(42684)), 1) && less(Value(X_36848), get(q3_36863, NM(101), SITE(42685)), 0)));
}
// golden2 130446
Value f4278(Value sc_37071, Value out10_37072, Value p_37073, Value side8_37074, Value o_37075, Value X_37076, Value h4_37077, Value high4_37078, Value r4_37079, Value much2_37080, double apples_37081) { Globals& G = *now_; if (missing(apples_37081)) apples_37081 = 0.0; 
Value H7_37082 = get(out10_37072, NM(1803), SITE(42883));
if (!truthy(H7_37082)) {
return undefined;
}
{ double e_37083 = 0.0;
for (; ({ double t69480 = e_37083; (t69480 < (13.0 * num(much2_37080))); }); (e_37083 = (e_37083 + 1.0))) {
{
Value v_37084 = ({ const Value t69481[] = {p_37073, Value((num(side8_37074) * ({ double t69483 = (num(o_37075) - (truthy(apples_37081) ? 0.25 : 0.7)); (t69483 - (0.4 * num(({ const Value t69482[] = {Value((3.0 * e_37083))}; call(r4_37079, undefined, t69482, uint32_t(1)); })))); })))}; call(G.lay3_4147, undefined, t69481, uint32_t(2)); }); Value t_37085 = ({ const Value t69484[] = {Value(((3.0 * e_37083) + 2.0))}; call(r4_37079, undefined, t69484, uint32_t(1)); }); double a2_37086 = ({ double t69486 = (2.0 - (1.1 * num(t_37085))); (t69486 * (num(({ const Value t69485[] = {Value(((3.0 * e_37083) + 1.0))}; call(r4_37079, undefined, t69485, uint32_t(1)); })) - 0.5)); }); double y_37087 = ({ double t69487 = (num(h4_37077) - num(get(out10_37072, NM(8), SITE(42884)))); (t69487 + (truthy(apples_37081) ? (1.15 + (1.5 * num(t_37085))) : (0.6 + (((num(high4_37078) * 0.56) - 0.6) * num(t_37085))))); });

double k_37090 = (truthy(apples_37081) ? 0.62 : 1.0);
(void)f4280((truthy(apples_37081) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37090), (0.035 * k_37090), (0.08 * k_37090), H7_37082, a2_37086, p_37073, v_37084, y_37087);
(void)f4280((truthy(apples_37081) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37090), (0.14 * k_37090), (0.08 * k_37090), (0.04 * k_37090), H7_37082, a2_37086, p_37073, v_37084, y_37087);
}
} }
return undefined;
}
// p 130503
Value w4302(const Call& c) { (void)c;   const Value p_37167 = c.fn->held_()[0]; const Value v_37170 = c.fn->held_()[1]; const Value out10_37149 = c.fn->held_()[2];  Value y_37172 = c[0]; 
return listed({({ Value t69753 = get(p_37167, NM(7), SITE(43129)); add(t69753, element(v_37170, 0.0)); }), Value((num(y_37172) - num(get(out10_37149, NM(8), SITE(43130))))), ({ Value t69754 = get(p_37167, NM(493), SITE(43131)); add(t69754, element(v_37170, 1.0)); })});
}
// function 131282
Value w4345(const Call& c) { (void)c;     Value a2_37575 = c[0]; Value b2_37576 = c[1]; 
return Value(({ Value t70332 = element(a2_37575, 0.0); (num(t70332) - num(element(b2_37576, 0.0))); }));
}
// strip6 131370
Value f4354(Value o0_37652, double h0_37653, Value o1_37654, double h1_37655, Value c2_37656, double k_37657, Value L5_37620, Value p_37649, Value q2_37650, Value out10_37621) { if (missing(k_37657)) k_37657 = 3.0; 
return ({ const Value t70435 = L5_37620; ({ const Value t70436[] = {f4350(p_37649, ({ const Value t70437[] = {p_37649}; call(o0_37652, undefined, t70437, uint32_t(1)); }), h0_37653, out10_37621), f4350(q2_37650, ({ const Value t70438[] = {q2_37650}; call(o0_37652, undefined, t70438, uint32_t(1)); }), h0_37653, out10_37621), f4350(q2_37650, ({ const Value t70439[] = {q2_37650}; call(o1_37654, undefined, t70439, uint32_t(1)); }), h1_37655, out10_37621), f4350(p_37649, ({ const Value t70440[] = {p_37649}; call(o1_37654, undefined, t70440, uint32_t(1)); }), h1_37655, out10_37621), c2_37656, Value(k_37657)}; invoke(t70435, NM(1749), SITE(43526), t70436, uint32_t(6)); }); });
}
// sheet2 132559
Value f4437(Value c2_38363, double w_38364, Value tone3_38365, Value set8_38366) { Globals& G = *now_; if (missing(set8_38366)) set8_38366 = null; 
{ double n3_38367 = 0.0;
for (; ({ double t71460 = n3_38367; (t71460 < G.FANS_4357); }); (n3_38367 = (n3_38367 + 1.0))) {
{ double f3_38368 = 0.0;
for (; ({ double t71462 = f3_38368; (t71462 < G.FRAMES_4358); }); (f3_38368 = (f3_38368 + 1.0))) {
{
(void)({ const Value t71463 = c2_38363; invoke(t71463, NM(35), SITE(44005), nullptr, uint32_t(0)); });
(void)({ const Value t71464 = c2_38363; ({ const Value t71465[] = {Value((w_38364 / num(element(G.CELL14_4359, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38364) / num(element(G.CELL14_4359, 0.0)))), Value(((n3_38367 + 0.5) * w_38364)), Value(((((f3_38368 + 1.0) * 2.0) * w_38364) - (w_38364 * 0.02)))}; invoke(t71464, NM(118), SITE(44006), t71465, uint32_t(6)); }); });
(void)({ const Value t71466 = c2_38363; invoke(t71466, NM(119), SITE(44007), nullptr, uint32_t(0)); });
(void)({ const Value t71467 = c2_38363; ({ const Value t71468[] = {Value((((-num(element(G.CELL14_4359, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4359, 0.0)) - 0.024)), Value((num(element(G.CELL14_4359, 1.0)) - 0.012))}; invoke(t71467, NM(120), SITE(44008), t71468, uint32_t(4)); }); });
(void)({ const Value t71469 = c2_38363; invoke(t71469, NM(121), SITE(44009), nullptr, uint32_t(0)); });
(void)({ double t71470 = n3_38367; f4421(c2_38363, t71470, f3_38368, tone3_38365, set8_38366); });
(void)({ const Value t71471 = c2_38363; invoke(t71471, NM(40), SITE(44010), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// bb 137624
double f4623(Value y_39690, Box* B14_39661, Box* D11_39662, Value o_39676, Value r5_39670, Value rise_39677, Value rear2_39679) { Globals& G = *now_; 
return ({ Value t74024 = add(add(B14_39661->v, D11_39662->v), o_39676); (num(t74024) - (num(({ const Value t74023[] = {Value(((num(y_39690) - num(get(r5_39670, NM(368), SITE(45777)))) / num(rise_39677)))}; call(G.clamp4_264, undefined, t74023, uint32_t(1)); })) * num(rear2_39679))); });
}
Value w4623(const Call& c) { (void)c; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39676 = c.fn->held_()[2]; const Value r5_39670 = c.fn->held_()[3]; const Value rise_39677 = c.fn->held_()[4]; const Value rear2_39679 = c.fn->held_()[5]; return Value(f4623(c[0], B14_39661, D11_39662, o_39676, r5_39670, rise_39677, rear2_39679)); }
// of4 138189
Value f4724(Value s2_40232) { 
Value u_40233 = s2_40232;
while (truthy(get(u_40233, NM(176), SITE(46288)))) {
(void)(u_40233 = get(u_40233, NM(176), SITE(46289)));
}
return get(u_40233, NM(1310), SITE(46290));
}
// H7 138279
Value f4743(Value x_40369, double b_40370, Value ground8_40346, Value off3_40345, Value sg_40349, Value M7_40350, Value cols3_40351, Value sc_40341, Value out10_40343) { 
Value p_40371 = f4741(x_40369, cols3_40351, sc_40341, M7_40350, sg_40349, out10_40343);
return ({ const Value t74841[] = {p_40371, ({ Value t74843 = ({ const Value t74842[] = {p_40371}; call(off3_40345, undefined, t74842, uint32_t(1)); }); add(t74843, Value((num(sg_40349) * b_40370))); }), Value((num(M7_40350) - (num(sg_40349) * num(x_40369))))}; call(ground8_40346, undefined, t74841, uint32_t(3)); });
}
// function 138399
Value w4764(const Call& c) { (void)c;   const Value at19_40487 = c.fn->held_()[0]; const Value x_40482 = c.fn->held_()[1]; const Value q2_40481 = c.fn->held_()[2];  const Value t74980 = listOf(c[0]); Value b_40498 = element(t74980, 0.0); Value h4_40499 = element(t74980, 1.0); 
return ({ const Value t74981[] = {add(x_40482, get(q2_40481, NM(493), SITE(46580))), h4_40499, b_40498}; call(at19_40487, undefined, t74981, uint32_t(3)); });
}
// hash3 138829
double f4786(double q2_40650) { 
double s2_40651 = (std::sin(((q2_40650 * 91.7) + 3.1)) * 43758.5453);
return (s2_40651 - std::floor(s2_40651));
}
// made 139506
Value w4824(const Call& c) { (void)c;      
return TX(52);
}
// function 139897
Value w4874(const Call& c) { (void)c;     Value v_41202 = c[0]; 
return Value((num(v_41202) / 255.0));
}
// state4 140387
double f4933(double i_41636, double i0_41623, double i1_41624, Value list5_41622, double G22_41618) { Globals& G = *now_; 
return (((i_41636 < i0_41623) || (i_41636 >= i1_41624)) ? 0.0 : (truthy(({ const Value t77212[] = {list5_41622, Value(((i_41636 + 0.5) * G22_41618)), Value(13.0)}; call(G.clear_1032, undefined, t77212, uint32_t(3)); })) ? 2.0 : 1.0));
}
// add11 143896
Value f5030(double i_42191, Value w_42192, Value d_42193, Value n3_42194, Value p_42195, Value more8_42196, double least_42197, Value one11_42106, Value D11_42094) { if (missing(more8_42196)) more8_42196 = one11_42106; if (missing(least_42197)) least_42197 = 0.16; 
if ((less(w_42192, Value(0.01), 0) || less(element(D11_42094, (i_42191 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42198 = (f5018(Value(i_42191), p_42195, Value(least_42197), D11_42094) * num(w_42192));
if ((k_42198 < 0.01)) {
return undefined;
}
double x_42199 = (num(element(element(d_42193, 0.0), n3_42194)) * k_42198); double y_42200 = (num(element(element(d_42193, 1.0), n3_42194)) * k_42198); double z_42201 = (num(element(element(d_42193, 2.0), n3_42194)) * k_42198);
{ double e_42202 = 0.0;
for (; ({ double t77939 = e_42202; less(Value(t77939), lengthOf(more8_42196, SITE(48407)), 0); }); (e_42202 = (e_42202 + 1.0))) {
{
Value o_42203 = add(Value(i_42191), element(more8_42196, e_42202));
(void)({ const Value t77940 = D11_42094; const Value t77941 = o_42203; const Value t77942 = element(t77940, t77941); const Value t77943 = add(t77942, Value(x_42199)); put(t77940, t77941, t77943); t77943; });
(void)({ const Value t77944 = D11_42094; const Value t77945 = add(o_42203, Value(1.0)); const Value t77946 = element(t77944, t77945); const Value t77947 = add(t77946, Value(y_42200)); put(t77944, t77945, t77947); t77947; });
(void)({ const Value t77948 = D11_42094; const Value t77949 = add(o_42203, Value(2.0)); const Value t77950 = element(t77948, t77949); const Value t77951 = add(t77950, Value(z_42201)); put(t77948, t77949, t77951); t77951; });
}
} }
return undefined;
}
// function 144408
Value w5114(const Call& c) { (void)c;     Value p_42716 = c[0]; Value q2_42717 = c[1]; 
return Value((num(p_42716) - num(q2_42717)));
}
// function 144794
Value w5204(const Call& c) { (void)c;   const Value roof6_42676 = c.fn->held_()[0]; const double H7_43170 = num(c.fn->held_()[1]); Box* run9_43171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43157 = c.fn->held_()[3]; const double dz_43161 = num(c.fn->held_()[4]); Box* best2_43172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43173 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43180 = c[0]; Value i_43181 = c[1]; 
(void)(run9_43171->v = (truthy(({ const Value t79666 = ({ const Value t79665 = t_43180; !truthy(t79665) ? t79665 : Value(less(t_43180, add(roof6_42676, Value(((H7_43170 - num(roof6_42676)) * 0.55))), 1)); }); !truthy(t79666) ? t79666 : Value((!truthy(run9_43171->v) || (std::fabs((num(t_43180) - num(element(top3_43157, (num(i_43181) - 1.0))))) < 9.0))); })) ? add(run9_43171->v, Value(dz_43161)) : Value(0.0)));
if (({ Value t79667 = run9_43171->v; less(t79667, best2_43172->v, 1); })) {
{
(void)(best2_43172->v = run9_43171->v);
(void)(end2_43173->v = i_43181);
}
}
return undefined;
}
// pane9 154353
Value w5371(const Call& c) { Globals& G = *now_; (void)c;     Value x_44401 = c[0]; Value w_44402 = c[1]; const Value t81729 = c[2]; needObject(t81729); Value k_44403 = get(t81729, NM(152), SITE(50790)); Value cx_44404 = get(t81729, NM(331), SITE(50791)); Value cy_44405 = get(t81729, NM(330), SITE(50792)); Value dark5_44406 = get(t81729, NM(65), SITE(50793)); Value side8_44407 = get(t81729, NM(271), SITE(50794)); 
Value u_44408 = get(w_44402, NM(174), SITE(50795)); Value h4_44409 = get(w_44402, NM(203), SITE(50796));
if ((less(h4_44409, Value(0.28), 0) || !equal(get(w_44402, NM(83), SITE(50797)), TX(2787)))) {
return undefined;
}
Value s2_44410 = get(w_44402, NM(492), SITE(50798)); Value g_44411 = ({ const Value t81730[] = {Value(((num(u_44408) - 0.02) / 0.16))}; call(G.ease11_5088, undefined, t81730, uint32_t(1)); }); Value stars3_44412 = ({ Arr* t81731 = array(3); t81731->push(listed({Value(({ double t81732 = (num(side8_44407) * 26.0); (t81732 + (num(element(s2_44410, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44410, 1.0)) * 5.0))), Value(1.0)})); spread(t81731, (less(h4_44409, Value(0.5), 1) ? listed({listed({Value(({ double t81733 = ((-num(side8_44407)) * 20.0); (t81733 + (num(element(s2_44410, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44410, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81731, (less(h4_44409, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44410, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81731}; }); Value pale2_44413 = ({ const Value t81734[] = {Value(225.0), Value(120.0), dark5_44406}; call(G.mix13_5087, undefined, t81734, uint32_t(3)); });
if (less(g_44411, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81735 = TX(225); set(x_44401, NM(325), t81735, SITE(50799)); t81735; });
(void)({ const Value t81736 = stars3_44412; ({ const Value t81737[] = {Value(function(w5373, "", 2, {h4_44409, g_44411, s2_44410, pale2_44413, x_44401, k_44403, cx_44404, cy_44405}, 2))}; invoke(t81736, NM(21), SITE(50800), t81737, uint32_t(1)); }); });
if ((less(h4_44409, Value(0.45), 1) && less(u_44408, Value(1.6), 0))) {
{
(void)({ const Value t81738 = glue({TX(218), pale2_44413, TX(1), add(pale2_44413, Value(8.0)), TX(1), add(pale2_44413, Value(12.0)), TX(2788)}); set(x_44401, NM(27), t81738, SITE(50801)); t81738; });
{ double i_44442 = 0.0;
for (; (i_44442 < 34.0); (i_44442 = (i_44442 + 1.0))) {
{
double t_44443 = ({ double t81741 = (num(u_44408) - 0.05); (t81741 - (0.05 * num(({ const Value t81740[] = {Value((i_44442 + 60.0))}; call(G.rand_5092, undefined, t81740, uint32_t(1)); })))); }); const Value t81743 = listOf(element(stars3_44412, ({ double t81742 = i_44442; Jmod(t81742, num(lengthOf(stars3_44412, SITE(50802)))); }))); Value a2_44444 = element(t81743, 0.0); Value b_44445 = element(t81743, 1.0);
if ((t_44443 < 0.0)) {
continue;
}
Value X_44446 = ({ Value t81746 = add(a2_44444, Value(((num(({ const Value t81744[] = {Value(i_44442)}; call(G.rand_5092, undefined, t81744, uint32_t(1)); })) - 0.5) * 26.0))); add(t81746, Value((((num(({ const Value t81745[] = {Value((i_44442 + 9.0))}; call(G.rand_5092, undefined, t81745, uint32_t(1)); })) - 0.5) * 90.0) * t_44443))); }); double Y_44447 = (num(({ Value t81749 = add(b_44445, Value(((num(({ const Value t81747[] = {Value((i_44442 + 5.0))}; call(G.rand_5092, undefined, t81747, uint32_t(1)); })) - 0.3) * 14.0))); add(t81749, Value(((20.0 + (60.0 * num(({ const Value t81748[] = {Value((i_44442 + 12.0))}; call(G.rand_5092, undefined, t81748, uint32_t(1)); })))) * t_44443))); })) - ((320.0 * t_44443) * t_44443)); double r4_44448 = ((0.22 + (0.5 * num(({ const Value t81750[] = {Value((i_44442 + 20.0))}; call(G.rand_5092, undefined, t81750, uint32_t(1)); })))) * (1.0 + (1.6 * t_44443))); double q2_44449 = ({ double t81752 = i_44442; (t81752 + (t_44443 * (8.0 + (20.0 * num(({ const Value t81751[] = {Value((i_44442 + 30.0))}; call(G.rand_5092, undefined, t81751, uint32_t(1)); })))))); });
if ((Y_44447 < (-60.0))) {
continue;
}
const Value t81753 = listOf(f5372(X_44446, Value(Y_44447), cx_44404, k_44403, cy_44405)); Value c2_44450 = element(t81753, 0.0); Value d_44451 = element(t81753, 1.0);
(void)({ const Value t81754 = x_44401; invoke(t81754, NM(119), SITE(50803), nullptr, uint32_t(0)); });
{ double n3_44452 = 0.0;
for (; (n3_44452 < 3.0); (n3_44452 = (n3_44452 + 1.0))) {
(void)({ const Value t81756 = x_44401; const Value t81757 = element(t81756, (truthy(n3_44452) ? TX(257) : TX(258))); ({ const Value t81758[] = {add(c2_44450, Value(((std::cos((q2_44449 + (n3_44452 * 2.1))) * r4_44448) * num(k_44403)))), add(d_44451, Value(({ double t81759 = ((std::sin((q2_44449 + (n3_44452 * 2.1))) * r4_44448) * num(k_44403)); (t81759 * (truthy(n3_44452) ? 1.0 : 0.6)); })))}; call(t81757, t81756, t81758, uint32_t(2)); }); });
} }
(void)({ const Value t81760 = x_44401; invoke(t81760, NM(277), SITE(50804), nullptr, uint32_t(0)); });
(void)({ const Value t81761 = x_44401; invoke(t81761, NM(204), SITE(50805), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 154417
Value w5377(const Call& c) { (void)c;     Value v_44474 = c[0]; 
return Value((num(v_44474) * 0.92));
}
// function 156140
Value w5409(const Call& c) { (void)c;   const Value own9_44600 = c.fn->held_()[0]; const double top3_44587 = num(c.fn->held_()[1]);  Value p2_44601 = c[0]; Value w_44602 = c[1]; 
return Value(Jmin(num(own9_44600), (num(w_44602) * top3_44587)));
}
// field4 157332
Value f5442(Value me_44881, Value track3_44882, Value cars6_44883, double n3_44884, Value level2_44885, Value r4_44886) { Globals& G = *now_; 
Value T6_44887 = ({ const Value t82622 = get(me_44881, NM(502), SITE(51408)); truthy(t82622) ? t82622 : Value(({ Value t82620 = get(me_44881, NM(495), SITE(51409)); Value t82621 = get(me_44881, NM(2010), SITE(51410)); f5441(t82620, track3_44882, t82621, ({ const Value t82619 = get(me_44881, NM(449), SITE(51411)); truthy(t82619) ? t82619 : Value(1.0); }), undefined); })); }); double want_44888 = (num(T6_44887) * ({ Value t82625 = add(Value(1.0), element(G.BIAS_5257, level2_44885)); (num(t82625) - ({ Value t82624 = ({ const Value t82623[] = {get(track3_44882, NM(85), SITE(51412)), get(me_44881, NM(495), SITE(51413))}; call(G.longer2_5254, undefined, t82623, uint32_t(2)); }); (num(t82624) * num(get(element(G.LONG10_5253, level2_44885), NM(1137), SITE(51414)))); })); })); Value two11_44889 = ({ const Value t82626[] = {get(me_44881, NM(495), SITE(51415))}; call(G.bike_5262, undefined, t82626, uint32_t(1)); }); Value l_44890 = Value(array()); Value out10_44891 = Value(array()); Value far8_44892 = Value(array());
if (({ Value t82627 = get(me_44881, NM(495), SITE(51416)); !equal(t82627, Value(G.LORRY_5259)); })) {
{
for (Walk t82628(cars6_44883); t82628.next();) { Value i_44895 = t82628.now();
if (truthy(({ const Value t82633 = ({ const bool t82631 = (!equal(i_44895, get(me_44881, NM(495), SITE(51417))) && !truthy(({ const Value t82629 = G.LAW2_5261; ({ const Value t82630[] = {i_44895}; invoke(t82629, NM(84), SITE(51418), t82630, uint32_t(1)); }); }))); !t82631 ? Value(t82631) : f5439(i_44895); }); !truthy(t82633) ? t82633 : Value(equal(({ const Value t82632[] = {i_44895}; call(G.bike_5262, undefined, t82632, uint32_t(1)); }), two11_44889)); }))) {
(void)({ const Value t82634 = l_44890; ({ const Value t82635[] = {made(SHAPE(804), {i_44895, get(f5439(i_44895), NM(2010), SITE(51419)), Value(f5441(i_44895, track3_44882, undefined, undefined, undefined)), TX(2), Value(1.0)})}; invoke(t82634, NM(2), SITE(51420), t82635, uint32_t(1)); }); });
}
}
}
}
Value near15_44893 = ({ const Value t82636 = l_44890; ({ const Value t82637[] = {Value(function(w5443, "", 1, {Value(want_44888)}, 2))}; invoke(t82636, NM(70), SITE(51421), t82637, uint32_t(1)); }); });
while (truthy(({ const bool t82638 = less(lengthOf(out10_44891, SITE(51422)), Value(n3_44884), 0); !t82638 ? Value(t82638) : lengthOf(near15_44893, SITE(51423)); }))) {
(void)({ const Value t82639 = out10_44891; ({ const Value t82640[] = {element(({ const Value t82641 = near15_44893; ({ const Value t82642[] = {Value(({ double t82644 = (num(lengthOf(near15_44893, SITE(51424))) - 1.0); Jmin(t82644, double(i32(({ Value t82643 = call(r4_44886, undefined, nullptr, uint32_t(0)); (num(t82643) * num(lengthOf(near15_44893, SITE(51425)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t82641, NM(526), SITE(51426), t82642, uint32_t(2)); }); }), 0.0)}; invoke(t82639, NM(2), SITE(51427), t82640, uint32_t(1)); }); });
}
if (less(lengthOf(out10_44891, SITE(51428)), Value(n3_44884), 0)) {
{
for (Walk t82645(l_44890); t82645.next();) { Value q2_44897 = t82645.now();
if ((!truthy(({ const Value t82646 = out10_44891; ({ const Value t82647[] = {q2_44897}; invoke(t82646, NM(443), SITE(51429), t82647, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_44897, NM(174), SITE(51430))) / want_44888) - 1.0)) < 0.2))) {
{
Value w_44898 = f5445(q2_44897, track3_44882, want_44888);
if (({ double t82648 = std::fabs(num(get(w_44898, NM(442), SITE(51431)))); (t82648 <= G.NEAR7_5258); })) {
(void)({ const Value t82649 = far8_44892; ({ const Value t82650[] = {w_44898}; invoke(t82649, NM(2), SITE(51432), t82650, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t82651 = far8_44892; ({ const Value t82652[] = {Value(function(w5444, "", 2, {}, 2))}; invoke(t82651, NM(78), SITE(51433), t82652, uint32_t(1)); }); });
while (truthy(({ const bool t82653 = less(lengthOf(out10_44891, SITE(51434)), Value(n3_44884), 0); !t82653 ? Value(t82653) : lengthOf(far8_44892, SITE(51435)); }))) {
(void)({ const Value t82654 = out10_44891; ({ const Value t82655[] = {({ const Value t82656 = far8_44892; invoke(t82656, NM(224), SITE(51436), nullptr, uint32_t(0)); })}; invoke(t82654, NM(2), SITE(51437), t82655, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_44891, SITE(51438)), Value(n3_44884), 0)) {
{
Value q2_44901 = made(SHAPE(804), {get(me_44881, NM(495), SITE(51439)), get(f5439(get(me_44881, NM(495), SITE(51440))), NM(2010), SITE(51441)), T6_44887, TX(2876), ({ const Value t82657 = get(me_44881, NM(449), SITE(51442)); truthy(t82657) ? t82657 : Value(1.0); })});
(void)({ const double t82660 = ({ Value t82658 = get(q2_44901, NM(495), SITE(51443)); Value t82659 = get(q2_44901, NM(2010), SITE(51444)); f5441(t82658, track3_44882, t82659, get(q2_44901, NM(449), SITE(51445)), undefined); }); set(q2_44901, NM(174), Value(t82660), SITE(51446)); t82660; });
(void)({ const Value t82661 = out10_44891; ({ const Value t82662[] = {q2_44901}; invoke(t82661, NM(2), SITE(51447), t82662, uint32_t(1)); }); });
}
}
{ double k_44902 = 0.0;
for (; ({ double t82664 = k_44902; less(Value(t82664), lengthOf(out10_44891, SITE(51448)), 0); }); (k_44902 = (k_44902 + 1.0))) {
{
Value q2_44903 = element(out10_44891, k_44902); double to2_44904 = (want_44888 * (1.0 + (0.012 * (num(call(r4_44886, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_44903, NM(174), SITE(51449))) / to2_44904) - 1.0)) > 0.003) && ({ Value t82665 = get(q2_44903, NM(495), SITE(51450)); !equal(t82665, get(me_44881, NM(495), SITE(51451))); }))) {
{
Value w_44905 = f5445(made(SHAPE(805), {get(q2_44903, NM(495), SITE(51452)), get(f5439(get(q2_44903, NM(495), SITE(51453))), NM(2010), SITE(51454))}), track3_44882, to2_44904);
if (({ double t82666 = std::fabs(num(get(w_44905, NM(442), SITE(51455)))); (t82666 < std::fabs(((num(get(q2_44903, NM(174), SITE(51456))) / to2_44904) - 1.0))); })) {
(void)({ const Value t82667 = w_44905; put(out10_44891, Value(k_44902), t82667); t82667; });
}
}
}
}
} }
Value who3_44894 = ({ const Value t82668 = G.DRIVERS_5256; invoke(t82668, NM(74), SITE(51457), nullptr, uint32_t(0)); });
for (Walk t82669(out10_44891); t82669.next();) { Value q2_44906 = t82669.now();
{
(void)({ const Value t82673 = element(({ const Value t82670 = who3_44894; ({ const Value t82671[] = {Value(double(i32(({ Value t82672 = call(r4_44886, undefined, nullptr, uint32_t(0)); (num(t82672) * num(lengthOf(who3_44894, SITE(51458)))); })) | i32(0.0))), Value(1.0)}; invoke(t82670, NM(526), SITE(51459), t82671, uint32_t(2)); }); }), 0.0); set(q2_44906, NM(425), t82673, SITE(51460)); t82673; });
(void)({ const Value t82674 = get(f5439(get(q2_44906, NM(495), SITE(51461))), NM(91), SITE(51462)); set(q2_44906, NM(91), t82674, SITE(51463)); t82674; });
}
}
return out10_44891;
}
// feed 169755
Value f5527(Value o_45378, Value age2_45379, Value q2_45380) { Globals& G = *now_; 
Value g_45381 = get(o_45378, NM(127), SITE(52159));
(void)({ const Value t83517 = get(q2_45380, NM(103), SITE(52160)); set(g_45381, NM(103), t83517, SITE(52161)); t83517; });
(void)({ const Value t83518 = get(q2_45380, NM(8), SITE(52162)); set(g_45381, NM(8), t83518, SITE(52163)); t83518; });
(void)({ const Value t83519 = get(q2_45380, NM(296), SITE(52164)); set(g_45381, NM(296), t83519, SITE(52165)); t83519; });
(void)({ const Value t83520 = get(q2_45380, NM(850), SITE(52166)); set(g_45381, NM(850), t83520, SITE(52167)); t83520; });
(void)({ const Value t83522 = ({ const Value t83521 = get(q2_45380, NM(60), SITE(52168)); truthy(t83521) ? t83521 : Value(0.0); }); set(g_45381, NM(60), t83522, SITE(52169)); t83522; });
(void)({ const double t83523 = 0.0; set(g_45381, NM(1236), Value(t83523), SITE(52170)); t83523; });
if (!truthy(get(o_45378, NM(817), SITE(52171)))) {
{
(void)({ const bool t83524 = true; set(o_45378, NM(817), Value(t83524), SITE(52172)); t83524; });
(void)({ const Value t83525 = get(q2_45380, NM(103), SITE(52173)); set(o_45378, NM(103), t83525, SITE(52174)); t83525; });
(void)({ const Value t83526 = get(q2_45380, NM(8), SITE(52175)); set(o_45378, NM(8), t83526, SITE(52176)); t83526; });
(void)({ const Value t83528 = ({ const Value t83527 = get(q2_45380, NM(296), SITE(52177)); set(o_45378, NM(2082), t83527, SITE(52178)); t83527; }); set(o_45378, NM(296), t83528, SITE(52179)); t83528; });
(void)({ const Value t83530 = ({ const Value t83529 = get(q2_45380, NM(850), SITE(52180)); set(o_45378, NM(2083), t83529, SITE(52181)); t83529; }); set(o_45378, NM(850), t83530, SITE(52182)); t83530; });
}
}
if (less(age2_45379, Value(0.0), 0)) {
{
(void)({ const Value t83531 = g_45381; const Value t83533 = get(t83531, NM(103), SITE(52183)); const Value t83534 = add(t83533, Value((num(get(g_45381, NM(296), SITE(52184))) * num(age2_45379)))); set(t83531, NM(103), t83534, SITE(52185)); t83534; });
(void)({ const Value t83535 = g_45381; const Value t83537 = get(t83535, NM(8), SITE(52186)); const Value t83538 = add(t83537, Value((num(get(g_45381, NM(850), SITE(52187))) * num(age2_45379)))); set(t83535, NM(8), t83538, SITE(52188)); t83538; });
}
}
{ double t_45382 = Jmin(num(age2_45379), 1.0);
for (; (t_45382 > 0.000001); (void)(t_45382 = (t_45382 - 0.05))) {
(void)({ const Value t83540[] = {g_45381, Value(Jmin(t_45382, 0.05))}; call(G.on3_5623, undefined, t83540, uint32_t(2)); });
} }
return undefined;
}
// function 170913
Value w5570(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45612 = c.fn->held_()[0];  Value k_45618 = c[0]; 
return Value(({ Value t84022 = get(element(G.KITS_130, k_45618), NM(6), SITE(52739)); equal(t84022, get(c2_45612, NM(495), SITE(52740))); }));
}
// function 170527
Value w5609(const Call& c) { (void)c;   Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45713 = c[0]; 
return Value(!f5607(x_45713, FAULTS2_45431));
}
// week2 172028
Value f5670(Value s2_45903, Box* begin4_45857, Box* ctx_45849, Value D11_45847, Box* CATCH_45852, Box* SPARE_45854, Box* TELL_45853, Box* FIXED_45855, Box* n3_45848) { 
(void)f5666(s2_45903, CATCH_45852, D11_45847, SPARE_45854, TELL_45853, FIXED_45855);
Value x_45904 = f5683(s2_45903, n3_45848, D11_45847);
if (truthy(({ const Value t84727 = ({ const bool t84726 = (less(get(x_45904, NM(126), SITE(53428)), Value(8.0), 3) && less(get(x_45904, NM(126), SITE(53429)), Value(18.0), 0)); !t84726 ? Value(t84726) : get(get(x_45904, NM(116), SITE(53430)), NM(100), SITE(53431)); }); !truthy(t84727) ? t84727 : Value(!truthy(get(get(x_45904, NM(116), SITE(53432)), NM(1088), SITE(53433)))); }))) {
{
(void)({ const double t84728 = 1.0; set(get(x_45904, NM(116), SITE(53434)), NM(1088), Value(t84728), SITE(53435)); t84728; });
(void)({ const Value t84729 = D11_45847; ({ const Value t84730[] = {s2_45903, TX(3256)}; invoke(t84729, NM(742), SITE(53436), t84730, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5670(const Call& c) { (void)c; Box* begin4_45857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; Box* CATCH_45852 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_45854 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_45853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_45855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5670(c[0], begin4_45857, ctx_45849, D11_45847, CATCH_45852, SPARE_45854, TELL_45853, FIXED_45855, n3_45848)); }
// shareOf 172161
Value f5711(Value s2_46039, Value c2_46040, Value wrecks_46016, Value round53_45999, Value worth3_46000) { Globals& G = *now_; 
double k_46041 = (less(f5709(s2_46039), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t84934[] = {({ const Value t84935[] = {Value(({ Value t84937 = ({ const Value t84936[] = {c2_46040}; call(worth3_46000, undefined, t84936, uint32_t(1)); }); (num(t84937) * num(element(G.SHARE6_5689, k_46041))); })), Value((60.0 * (1.0 + k_46041))), Value((1200.0 * (1.0 + k_46041)))}; call(G.clamp39_5694, undefined, t84935, uint32_t(3)); })}; call(round53_45999, undefined, t84934, uint32_t(1)); });
}
// function 172171
Value w5715(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46049 = c.fn->held_()[0]; const Value stamp3_45992 = c.fn->held_()[1]; const Value RIVALS2_45991 = c.fn->held_()[2]; const Value c2_46050 = c.fn->held_()[3]; const Value v_46052 = c.fn->held_()[4]; const Value CARS7_45990 = c.fn->held_()[5];  Value id_46054 = c[0]; 
return ({ const Value t84970 = ({ const Value t84968 = ({ const Value t84965 = ({ const Value t84963 = ({ const Value t84956 = element(G.MEET_5683, id_46054); !truthy(t84956) ? t84956 : Value(({ Value t84955 = get(element(get(s2_46049, NM(2165), SITE(53678)), id_46054), NM(143), SITE(53679)); less(t84955, ({ const Value t84954[] = {s2_46049}; call(stamp3_45992, undefined, t84954, uint32_t(1)); }), 2); })); }); !truthy(t84963) ? t84963 : Value(!truthy(({ const Value t84962 = ({ const bool t84961 = equal(id_46054, TX(3233)); !t84961 ? Value(t84961) : ({ Value t84958; t84958 = ({ const Value t84960 = ({ const Value t84959 = get(s2_46049, NM(2196), SITE(53680)); if (t84959.none()) goto L84957; get(t84959, NM(116), SITE(53681)); }); if (t84960.none()) goto L84957; get(t84960, NM(2194), SITE(53682)); }); L84957: t84958; }); }); !truthy(t84962) ? t84962 : Value(!equal(get(get(get(s2_46049, NM(2196), SITE(53683)), NM(116), SITE(53684)), NM(2194), SITE(53685)), TX(3231))); }))); }); !truthy(t84965) ? t84965 : Value(({ bool t84964 = f5707(get(element(RIVALS2_45991, id_46054), NM(495), SITE(53686)), CARS7_45990); (t84964 == f5707(get(c2_46050, NM(495), SITE(53687)), CARS7_45990)); })); }); !truthy(t84968) ? t84968 : Value(({ bool t84967 = equal(get(element(RIVALS2_45991, id_46054), NM(495), SITE(53688)), Value(15.0)); (t84967 == equal(({ const Value t84966[] = {get(c2_46050, NM(495), SITE(53689))}; call(G.bodyOf_127, undefined, t84966, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t84970) ? t84970 : Value((std::fabs(((num(({ Value t84969 = G.SPEED3_5685; element(t84969, get(element(RIVALS2_45991, id_46054), NM(495), SITE(53690))); })) / num(v_46052)) - 1.0)) < 0.09)); });
}
// function 172197
Value w5722(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46078 = c[0]; 
return ({ const Value t85019 = G.COURSES_5280; ({ const Value t85020[] = {Value(function(w5723, "", 1, {l2_46078}, 2))}; invoke(t85019, NM(73), SITE(53737), t85020, uint32_t(1)); }); });
}
// function 173184
Value w5826(const Call& c) { (void)c;   const Value s2_46433 = c.fn->held_()[0];  Value l_46445 = c[0]; 
return Value(({ Value t86294 = get(l_46445, NM(774), SITE(54850)); less(t86294, Value(Jmax(1200.0, num(get(s2_46433, NM(2105), SITE(54851))))), 2); }));
}
// function 175061
Value w5926(const Call& c) { (void)c;     Value l_46835 = c[0]; 
return Value(equal(get(l_46835, NM(1221), SITE(56536)), TX(3354)));
}
// function 176453
Value w6033(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47223 = c[0]; 
return ({ const Value t89118 = p2_47223; ({ const Value t89119[] = {Value(0.21), Value(0.62), Value(function(w6034, "", 1, {s2_47181}, 2)), Value((-0.035))}; invoke(t89118, NM(664), SITE(57516), t89119, uint32_t(4)); }); });
}
// function 177066
Value w6097(const Call& c) { (void)c;   const Value s2_47384 = c.fn->held_()[0];  Value p2_47403 = c[0]; 
return f6100(p2_47403, ({ const Value t89516 = get(s2_47384, NM(1951), SITE(57797)); !t89516.none() ? t89516 : Value(0.4); }));
}
// function 177517
Value w6142(const Call& c) { (void)c;     Value q2_47577 = c[0]; 
return listed({get(q2_47577, NM(80), SITE(57961)), q2_47577});
}
// at19 177780
Value f6154(Value id_47636, Value P15_47580) { 
return element(get(P15_47580, NM(81), SITE(58049)), id_47636);
}
// function 179477
Value w6285(const Call& c) { (void)c;     Value p2_48081 = c[0]; 
(void)({ const Value t91384 = p2_48081; ({ const Value t91385[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4551)}; invoke(t91384, NM(61), SITE(58781), t91385, uint32_t(5)); }); });
(void)({ const Value t91386 = p2_48081; ({ const Value t91387[] = {TX(4552), Value(0.15), Value(0.11), Value(0.07), TX(4521)}; invoke(t91386, NM(174), SITE(58782), t91387, uint32_t(5)); }); });
(void)({ const Value t91388 = p2_48081; ({ const Value t91389[] = {TX(4553), Value(0.15), Value(0.05), Value(0.05), TX(4521)}; invoke(t91388, NM(174), SITE(58783), t91389, uint32_t(5)); }); });
return undefined;
}
// function 180085
Value w6338(const Call& c) { Globals& G = *now_; (void)c;     Value i_48202 = c[0]; 
return listed({Value((std::cos(((num(i_48202) * num(G.TAU76_6189)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48202) * num(G.TAU76_6189)) / 6.0)) * 0.016))});
}
// ribbonAt 180682
Value f6380(Value G22_48303) { 
return listed({Value((({ double t92103 = (num(get(G22_48303, NM(166), SITE(59127))) - 1.2); Jmin(t92103, ((num(({ Value t92102 = get(get(G22_48303, NM(149), SITE(59128)), NM(7), SITE(59129)); add(t92102, get(G22_48303, NM(186), SITE(59130))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// view 180927
Value w6436(const Call& c) { (void)c;   const double mid6_48497 = num(c.fn->held_()[0]); const Value G22_48491 = c.fn->held_()[1];  Value t_48498 = c[0]; 
return ((less(t_48498, Value(4.2), 0) || less(t_48498, Value(8.4), 1)) ? listed({Value(mid6_48497), Value(1.2), Value(1.0)}) : listed({Value((num(get(G22_48491, NM(394), SITE(59351))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 181140
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48708 = c[0]; 
(void)({ const Value t92781[] = {p2_48708, Value(0.52)}; call(G.half3_6197, undefined, t92781, uint32_t(2)); });
(void)({ const Value t92782 = p2_48708; ({ const Value t92783[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4758), Value(0.0)}; invoke(t92782, NM(124), SITE(59632), t92783, uint32_t(3)); }); });
(void)({ const Value t92784 = p2_48708; ({ const Value t92785[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4757), Value(0.05)}; invoke(t92784, NM(117), SITE(59633), t92785, uint32_t(3)); }); });
return undefined;
}
// function 181475
Value w6569(const Call& c) { (void)c;   const Value c2_48959 = c.fn->held_()[0];  Value p2_48986 = c[0]; 
(void)({ const Value t93302 = p2_48986; ({ const Value t93303[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_48959, NM(425), SITE(59951)), TX(3159)) ? TX(1864) : TX(4146))}; invoke(t93302, NM(124), SITE(59952), t93303, uint32_t(2)); }); });
(void)({ const Value t93304 = p2_48986; ({ const Value t93305[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2710)}; invoke(t93304, NM(61), SITE(59953), t93305, uint32_t(5)); }); });
(void)({ const Value t93306 = p2_48986; ({ const Value t93307[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4164), Value(0.0)}; invoke(t93306, NM(61), SITE(59954), t93307, uint32_t(6)); }); });
(void)({ const Value t93308 = p2_48986; ({ const Value t93309[] = {TX(4145), Value(0.005), Value((-0.115)), Value(0.055), TX(4308)}; invoke(t93308, NM(174), SITE(59955), t93309, uint32_t(5)); }); });
return undefined;
}
// function 181575
Value w6594(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49070 = c.fn->held_()[0]; const Value hx7_49077 = c.fn->held_()[1]; const Value hy2_49076 = c.fn->held_()[2];  Value p_49078 = c[0]; 
if (truthy(({ const Value t93448[] = {t_49070, Value(0.75), Value(3.12)}; call(G.on9_6250, undefined, t93448, uint32_t(3)); }))) {
(void)({ const Value t93449 = p_49078; ({ const Value t93450[] = {Value((num(hx7_49077) - 0.02)), Value((num(hy2_49076) - 0.05)), Value(function(w6595, "", 1, {t_49070}, 2)), Value((less(t_49070, Value(2.1), 0) ? ({ double t93452 = (0.14 * std::sin((num(t_49070) * 16.0))); (t93452 * num(({ const Value t93451[] = {t_49070, Value(1.2), Value(1.4)}; call(G.S39_6249, undefined, t93451, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93453[] = {t_49070, Value(2.05), Value(2.3)}; call(G.on9_6250, undefined, t93453, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49070) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93449, NM(664), SITE(60028), t93450, uint32_t(6)); }); });
}
return undefined;
}
// r4 191482
Value f6795(Value e_49922, Box* m3_49932) { Globals& G = *now_; 
return ({ const Value t95108[] = {get(e_49922, NM(492), SITE(61238)), Value(977.0), (m3_49932->v = Value((num(m3_49932->v) + 1.0)))}; call(G.hash_268, undefined, t95108, uint32_t(3)); });
}
Value w6795(const Call& c) { (void)c; const Value e_49922 = c.fn->held_()[0]; Box* m3_49932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6795(e_49922, m3_49932)); }
// describe 193327
Value f6808(Value i_49959, Value mode_49960) { Globals& G = *now_; 
Value c2_49961 = element(G.cars5_6737, i_49959); Value v_49962 = element(c2_49961, (equal(mode_49960, TX(52)) ? TX(52) : TX(5043))); Value t_49963 = ({ const Value t95153[] = {i_49959}; call(G.tuneOf_6767, undefined, t95153, uint32_t(1)); }); Value tuned_49964 = ({ const Value t95154[] = {i_49959}; call(G.curveOf_6768, undefined, t95154, uint32_t(1)); }); Value d_49965 = ({ const Value t95155 = tuned_49964; truthy(t95155) ? t95155 : get(c2_49961, NM(2050), SITE(61277)); }); double grow3_49966 = ({ Value t95156 = (equal(get(v_49962, NM(2058), SITE(61279)), TX(1326)) ? Value(1.0) : get(t_49963, NM(2054), SITE(61278))); (num(t95156) * num(add(Value(1.0), get(t_49963, NM(2288), SITE(61280))))); });
Value ratio_49967 = ({ const Value t95157 = get(v_49962, NM(2025), SITE(61281)); ({ const Value t95158[] = {Value(function(w6809, "", 2, {t_49963}, 2))}; invoke(t95157, NM(16), SITE(61282), t95158, uint32_t(1)); }); }); double kw_49968 = num(({ const Value t95159 = global(NM(14), SITE(61283)); ({ Arr* t95160 = array(1); spread(t95160, ({ const Value t95161 = get(d_49965, NM(0), SITE(61284)); ({ const Value t95162[] = {Value(function(w6810, "", 2, {d_49965}, 2))}; invoke(t95161, NM(16), SITE(61285), t95162, uint32_t(1)); }); })); const Value t95160r = invoke(t95159, NM(130), SITE(61286), t95160->a, uint32_t(t95160->n)); keep(t95160); t95160r; }); })); double nm_49969 = num(({ const Value t95163 = global(NM(14), SITE(61287)); ({ Arr* t95164 = array(1); spread(t95164, get(d_49965, NM(1), SITE(61288))); const Value t95164r = invoke(t95163, NM(130), SITE(61289), t95164->a, uint32_t(t95164->n)); keep(t95164); t95164r; }); }));
return ({ Obj* t95165 = object(15); t95165->put(NM(495), i_49959); copyInto(t95165, v_49962); t95165->put(NM(91), (truthy(get(G.S43_6759, NM(680), SITE(61294))) ? ({ const Value t95166 = get(get(get(G.S43_6759, NM(680), SITE(61290)), NM(1137), SITE(61291)), NM(91), SITE(61292)); truthy(t95166) ? t95166 : get(v_49962, NM(91), SITE(61293)); }) : ({ const Value t95167[] = {c2_49961}; call(G.called_5151, undefined, t95167, uint32_t(1)); }))); t95165->put(NM(1565), Value(equal(mode_49960, TX(2385)))); t95165->put(NM(2345), t_49963); t95165->put(NM(2025), ratio_49967); t95165->put(NM(2053), ({ Value t95168 = get(v_49962, NM(2005), SITE(61295)); f1(d_49965, ratio_49967, t95168, get(t_49963, NM(2006), SITE(61296))); })); t95165->put(NM(2520), Value((({ double t95169 = (kw_49968 * num(add(Value(1.0), get(t_49963, NM(2288), SITE(61297))))); Jmax(t95169, num(get(c2_49961, NM(2002), SITE(61298)))); }) * 1.2))); t95165->put(NM(2521), Value((({ double t95170 = (nm_49969 * num(add(Value(1.0), get(t_49963, NM(2288), SITE(61299))))); Jmax(t95170, num(get(c2_49961, NM(1), SITE(61300)))); }) * 1.2))); t95165->put(NM(2522), Value(((num(({ const Value t95171 = global(NM(14), SITE(61301)); ({ Arr* t95172 = array(1); spread(t95172, get(get(c2_49961, NM(2050), SITE(61302)), NM(2523), SITE(61303))); const Value t95172r = invoke(t95171, NM(130), SITE(61304), t95172->a, uint32_t(t95172->n)); keep(t95172); t95172r; }); })) * 1.5) * grow3_49966))); t95165->put(NM(2524), Value((equal(mode_49960, TX(52)) ? (num(get(({ Value t95173 = get(c2_49961, NM(1450), SITE(61305)); element(t95173, get(G.S43_6759, NM(1450), SITE(61306))); }), NM(2022), SITE(61307))) * 1.25) : ({ double t95176 = (num(get(v_49962, NM(2011), SITE(61308))) * 1.05); Jmax(Jmax(60.0, t95176), num((less(i_49959, Value((-10.0)), 0) ? get(({ const Value t95174 = get(c2_49961, NM(1450), SITE(61309)); ({ const Value t95175[] = {Value((-1.0))}; invoke(t95174, NM(81), SITE(61310), t95175, uint32_t(1)); }); }), NM(2022), SITE(61311)) : Value(0.0)))); })))); t95165->put(NM(2050), get(c2_49961, NM(2050), SITE(61312))); t95165->put(NM(2086), tuned_49964); t95165->put(NM(775), ({ const Value t95177[] = {v_49962}; call(G.tankOf_27, undefined, t95177, uint32_t(1)); })); t95165->put(NM(1556), ({ const Value t95178[] = {i_49959}; call(G.track2_6764, undefined, t95178, uint32_t(1)); })); Value{t95165}; });
}
Value w6808(const Call& c) { (void)c;  return Value(f6808(c[0], c[1])); }
// byKey 744
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50614 = c[0]; 
return ({ const Value t98264 = global(NM(50), SITE(64697)); ({ const Value t98265[] = {({ const Value t98269 = ({ const Value t98267 = ({ const Value t98266[] = {car3_50614}; call(G.channels_63, undefined, t98266, uint32_t(1)); }); ({ const Value t98268[] = {Value(function(w7025, "", 1, {}, 2))}; invoke(t98267, NM(206), SITE(64698), t98268, uint32_t(1)); }); }); ({ const Value t98270[] = {Value(function(w7026, "", 1, {}, 2))}; invoke(t98269, NM(16), SITE(64699), t98270, uint32_t(1)); }); })}; invoke(t98264, NM(1380), SITE(64700), t98265, uint32_t(1)); }); });
}
// still 936
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50759 = c[0]; 
return Value((equal(c2_50759, get(G.C_30, NM(211), SITE(64908))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(64907))) * 0.3)) : 1.0));
}
// speed 1010
Value f7083(Value l_50835, double y_50836, Value f3_50837, Value x_50824, double v_50809, Value S44_50806, Value race2_50805, Value G22_50804, Value grey2_50808) { Globals& G = *now_; 
(void)({ const Value t98801 = ({ const Value t98800[] = {f3_50837, Value(600.0)}; call(G.F_31, undefined, t98800, uint32_t(2)); }); set(x_50824, NM(26), t98801, SITE(65187)); t98801; });
Value n3_50838 = get(({ const Value t98802 = x_50824; ({ const Value t98803[] = {TX(5440)}; invoke(t98802, NM(28), SITE(65188), t98803, uint32_t(1)); }); }), NM(29), SITE(65189));
(void)({ Value t98806 = add(l_50835, n3_50838); Value t98807 = ({ const Value t98804[] = {f3_50837, Value(600.0)}; call(G.F_31, undefined, t98804, uint32_t(2)); }); f4(x_50824, Value(v_50809), t98806, Value(y_50836), t98807, (truthy(({ const Value t98805 = get(S44_50806, NM(159), SITE(65192)); !truthy(t98805) ? t98805 : Value(!truthy(race2_50805)); })) ? get(G.C_30, NM(32), SITE(65190)) : get(G.C_30, NM(39), SITE(65191))), undefined); });
(void)({ const Value t98808[] = {x_50824, get(G.U_21, NM(126), SITE(65193)), ({ Value t98809 = add(l_50835, n3_50838); add(t98809, Value((truthy(get(G22_50804, NM(145), SITE(65194))) ? 4.0 : 5.0))); }), Value(y_50836), Value(13.0), grey2_50808}; call(G.label_60, undefined, t98808, uint32_t(6)); });
return undefined;
}
// function 1184
Value w7105(const Call& c) { Globals& G = *now_; (void)c;   const double far8_50967 = num(c.fn->held_()[0]); const double L5_50962 = num(c.fn->held_()[1]); const Value w_50944 = c.fn->held_()[2]; const Value cw_50955 = c.fn->held_()[3]; const double n3_50961 = num(c.fn->held_()[4]); const double up6_50943 = num(c.fn->held_()[5]); const double h4_50945 = num(c.fn->held_()[6]); const double side8_50963 = num(c.fn->held_()[7]); const double y02_50968 = num(c.fn->held_()[8]); const double ch2_50965 = num(c.fn->held_()[9]);  Value i_50978 = c[0]; 
return (truthy(({ const double t99078 = far8_50967; !truthy(t99078) ? Value(t99078) : Value(less(i_50978, Value(L5_50962), 3)); })) ? listed({Value((far8_50967 + (({ double t99075 = (num(i_50978) - L5_50962); (t99075 * ((num(w_50944) - far8_50967) - num(cw_50955))); }) / Jmax(1.0, ((n3_50961 - L5_50962) - 1.0))))), Value(({ double t99077 = (((up6_50943 + h4_50945) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99077 + (truthy(({ const Value t99076 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99076) ? t99076 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_50978, Value(L5_50962), 0) ? 0.0 : side8_50963)), Value((y02_50968 + (num((less(i_50978, Value(L5_50962), 0) ? i_50978 : Value((num(i_50978) - L5_50962)))) * ch2_50965)))}));
}
// function 1291
Value w7116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51025 = num(c.fn->held_()[0]); const Value x_51022 = c.fn->held_()[1]; const double cnt_51029 = num(c.fn->held_()[2]); const double W9_51028 = num(c.fn->held_()[3]); const double dx_51030 = num(c.fn->held_()[4]); const Value t_51021 = c.fn->held_()[5]; const Value w_51023 = c.fn->held_()[6];  const Value t99166 = listOf(c[0]); Value k_51035 = element(t99166, 0.0); Value top3_51036 = element(t99166, 2.0); Value col_51037 = element(t99166, 3.0); Value low9_51038 = element(t99166, 4.0); Value mul3_51039 = element(t99166, 5.0); Value unit5_51040 = element(t99166, 6.0); Value t99167 = element(t99166, 7.0); if (t99167.undef()) t99167 = Value(0.0); Value plus2_51041 = t99167; Value dec_51042 = element(t99166, 8.0); Value q2_51043 = c[1]; 
double y02_51044 = ((num(add(q2_51043, Value(1.0))) * lh_51025) - 4.0); double H7_51045 = (lh_51025 - 9.0); Value B14_51046 = element(get(self, NM(2702), SITE(65512)), k_51035);
(void)({ const Value t99168 = col_51037; set(x_51022, NM(289), t99168, SITE(65513)); t99168; });
(void)({ const double t99169 = 1.5; set(x_51022, NM(290), Value(t99169), SITE(65514)); t99169; });
(void)({ const Value t99170 = TX(225); set(x_51022, NM(303), t99170, SITE(65515)); t99170; });
(void)({ const Value t99171 = x_51022; invoke(t99171, NM(119), SITE(65516), nullptr, uint32_t(0)); });
{ double j_51049 = 0.0;
for (; (j_51049 < cnt_51029); (j_51049 = (j_51049 + 1.0))) {
{
Value v2_51050 = element(B14_51046, ({ double t99174 = ({ double t99173 = (num(get(self, NM(495), SITE(65517))) - cnt_51029); (t99173 + j_51049); }); Jmod(t99174, num(get(self, NM(126), SITE(65518)))); })); double px3_51051 = (W9_51028 - (((cnt_51029 - 1.0) - j_51049) * dx_51030)); double py2_51052 = (y02_51044 - (num(({ const Value t99175[] = {Value(({ double t99176 = (num(v2_51050) - num(low9_51038)); (t99176 / (num(top3_51036) - num(low9_51038))); }))}; call(G.clamp_34, undefined, t99175, uint32_t(1)); })) * H7_51045));
if (truthy(j_51049)) { (void)({ const Value t99177 = x_51022; ({ const Value t99178[] = {Value(px3_51051), Value(py2_51052)}; invoke(t99177, NM(276), SITE(65519), t99178, uint32_t(2)); }); });
 } else { (void)({ const Value t99179 = x_51022; ({ const Value t99180[] = {Value(px3_51051), Value(py2_51052)}; invoke(t99179, NM(326), SITE(65520), t99180, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99181 = x_51022; invoke(t99181, NM(291), SITE(65521), nullptr, uint32_t(0)); });
Value v_51047 = ({ const Value t99182 = element(t_51021, k_51035); !t99182.none() ? t99182 : Value(0.0); });
(void)({ const Value t99183 = col_51037; set(x_51022, NM(27), t99183, SITE(65522)); t99183; });
(void)({ const Value t99184 = x_51022; invoke(t99184, NM(119), SITE(65523), nullptr, uint32_t(0)); });
(void)({ const Value t99185 = x_51022; ({ const Value t99186[] = {Value(W9_51028), Value((y02_51044 - (num(({ const Value t99187[] = {Value(({ double t99188 = (num(v_51047) - num(low9_51038)); (t99188 / (num(top3_51036) - num(low9_51038))); }))}; call(G.clamp_34, undefined, t99187, uint32_t(1)); })) * H7_51045))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99185, NM(275), SITE(65524), t99186, uint32_t(5)); }); });
(void)({ const Value t99189 = x_51022; invoke(t99189, NM(204), SITE(65525), nullptr, uint32_t(0)); });
Value D11_51048 = ({ const Value t99190 = dec_51042; !t99190.none() ? t99190 : Value((equal(k_51035, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99195 = ({ const Value t99191[] = {({ const Value t99192 = get(self, NM(989), SITE(65526)); ({ const Value t99193[] = {k_51035, add(Value((num(v_51047) * num(mul3_51039))), plus2_51041), Value(((num(top3_51036) - num(low9_51038)) * num(mul3_51039))), D11_51048}; invoke(t99192, NM(81), SITE(65527), t99193, uint32_t(4)); }); }), D11_51048}; call(G.fix_32, undefined, t99191, uint32_t(2)); }); double t99196 = (num(w_51023) - 2.0); double t99197 = ((num(q2_51043) * lh_51025) + Jmin((lh_51025 - 4.0), 32.0)); Value t99198 = ({ const Value t99194[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99194, uint32_t(2)); }); f4(x_51022, t99195, Value(t99196), Value(t99197), t99198, get(G.C_30, NM(39), SITE(65528)), undefined); });
if ((lh_51025 > 52.0)) {
(void)({ const Value t99199[] = {x_51022, unit5_51040, Value((num(w_51023) - 2.0)), Value(((num(q2_51043) * lh_51025) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65529)), TX(9)}; call(G.label_60, undefined, t99199, uint32_t(7)); });
}
return undefined;
}
// function 1436
Value w7139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51096 = num(c.fn->held_()[0]); const Value w_51093 = c.fn->held_()[1]; const Value X_51097 = c.fn->held_()[2]; const Value t_51091 = c.fn->held_()[3]; const Value x_51092 = c.fn->held_()[4];  Value v_51135 = c[0]; Value k_51136 = c[1]; 
double y02_51137 = (H7_51096 * num(add(k_51136, Value(1.0)))); double py2_51138 = (y02_51137 - (num(({ const Value t99402[] = {Value((num(v_51135) / num(element(get(self, NM(13), SITE(65698)), k_51136))))}; call(G.clamp_34, undefined, t99402, uint32_t(1)); })) * (H7_51096 - 20.0))); double px3_51139 = Jmin(num(w_51093), num(({ const Value t99403[] = {get(t_51091, NM(0), SITE(65699))}; call(X_51097, undefined, t99403, uint32_t(1)); })));
(void)({ const Value t99404 = TX(2620); set(x_51092, NM(289), t99404, SITE(65700)); t99404; });
(void)({ const double t99405 = 1.0; set(x_51092, NM(290), Value(t99405), SITE(65701)); t99405; });
(void)({ const Value t99406 = x_51092; invoke(t99406, NM(119), SITE(65702), nullptr, uint32_t(0)); });
(void)({ const Value t99407 = x_51092; ({ const Value t99408[] = {Value(px3_51139), Value(y02_51137)}; invoke(t99407, NM(326), SITE(65703), t99408, uint32_t(2)); }); });
(void)({ const Value t99409 = x_51092; ({ const Value t99410[] = {Value(px3_51139), Value(py2_51138)}; invoke(t99409, NM(276), SITE(65704), t99410, uint32_t(2)); }); });
(void)({ const Value t99411 = x_51092; invoke(t99411, NM(291), SITE(65705), nullptr, uint32_t(0)); });
(void)({ const Value t99412 = get(G.C_30, NM(39), SITE(65706)); set(x_51092, NM(27), t99412, SITE(65707)); t99412; });
(void)({ const Value t99413 = x_51092; invoke(t99413, NM(119), SITE(65708), nullptr, uint32_t(0)); });
(void)({ const Value t99414 = x_51092; ({ const Value t99415[] = {Value(px3_51139), Value(py2_51138), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99414, NM(275), SITE(65709), t99415, uint32_t(5)); }); });
(void)({ const Value t99416 = x_51092; invoke(t99416, NM(204), SITE(65710), nullptr, uint32_t(0)); });
return undefined;
}
// a2 2473
Value f7227(double v_51724, Value clk2_51168) { 
return ({ const Value t100889[] = {Value(((-125.0) + ((250.0 * (v_51724 + 1.0)) / 3.0)))}; call(clk2_51168, undefined, t100889, uint32_t(1)); });
}
// function 4317
Value w7343(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52523 = c.fn->held_()[0];  Value k_52524 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52524), NM(1136), SITE(67712)), place9_52523));
}
// back 5956
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value p_53433 = c[0]; Value S44_53434 = c[1]; 
(void)({ const Value t105133 = p_53433; ({ const Value t105134[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5828), TX(6439), Value(1.4)}; invoke(t105133, NM(581), SITE(69209), t105134, uint32_t(5)); }); });
(void)({ const Value t105135 = p_53433; ({ const Value t105136[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6008)}; invoke(t105135, NM(581), SITE(69210), t105136, uint32_t(3)); }); });
(void)({ const Value t105137 = p_53433; ({ const Value t105138[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6440)}; invoke(t105137, NM(349), SITE(69211), t105138, uint32_t(4)); }); });
(void)({ const Value t105139 = p_53433; ({ const Value t105140[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6441), TX(6442)}; invoke(t105139, NM(914), SITE(69212), t105140, uint32_t(5)); }); });
(void)({ const Value t105141 = p_53433; ({ const Value t105142[] = {S44_53434, Value(85.0), made(SHAPE(1341), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6443), TX(6443), TX(6444)}), TX(6445)})}; invoke(t105141, NM(2732), SITE(69213), t105142, uint32_t(3)); }); });
(void)({ const Value t105143 = p_53433; ({ const Value t105144[] = {S44_53434, get(S44_53434, NM(24), SITE(69214)), get(S44_53434, NM(130), SITE(69215)), Value(86.0), Value(2.4), TX(6445)}; invoke(t105143, NM(1112), SITE(69216), t105144, uint32_t(6)); }); });
(void)({ const Value t105145 = p_53433; ({ const Value t105146[] = {S44_53434, Value(62.0), Value(13.5), TX(6443), made(SHAPE(1296), {({ Obj* t105147 = object(2); copyInto(t105147, G.SANS_166); t105147->put(NM(174), Value(0.14)); Value{t105147}; }), TX(6446)})}; invoke(t105145, NM(2733), SITE(69217), t105146, uint32_t(5)); }); });
(void)({ const Value t105148 = p_53433; ({ const Value t105149[] = {add(TX(5580), get(S44_53434, NM(2734), SITE(69218))), Value((-42.0)), Value(38.0), Value(8.0), TX(6447)}; invoke(t105148, NM(440), SITE(69219), t105149, uint32_t(5)); }); });
for (Walk t105150(listed({listed({Value(55.0), TX(1387)}), listed({Value(105.0), TX(1827)})})); t105150.next();) { const Value t105151 = listOf(t105150.now()); Value px3_53435 = element(t105151, 0.0); Value a2_53436 = element(t105151, 1.0);
{
double y_53437 = (equal(px3_53435, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53438 = 24.0;
(void)({ const Value t105152 = p_53433; ({ const Value t105153[] = {px3_53435, Value(y_53437), Value(r4_53438), TX(6440)}; invoke(t105152, NM(349), SITE(69220), t105153, uint32_t(4)); }); });
(void)({ const Value t105154 = p_53433; ({ const Value t105155[] = {px3_53435, Value(y_53437), Value((r4_53438 - 1.2)), TX(6441), TX(6442)}; invoke(t105154, NM(914), SITE(69221), t105155, uint32_t(5)); }); });
{ double i_53439 = 0.0;
for (; (i_53439 <= 4.0); (i_53439 = (i_53439 + 1.0))) {
{
Value q2_53440 = ({ const Value t105157[] = {Value(((-70.0) + (i_53439 * 35.0)))}; call(G.clk_137, undefined, t105157, uint32_t(1)); }); double c2_53441 = std::cos(num(q2_53440)); double s2_53442 = std::sin(num(q2_53440));
(void)({ const Value t105158 = p_53433; ({ const Value t105159[] = {(equal(px3_53435, Value(55.0)) ? ((i_53439 == 4.0) ? TX(6445) : TX(6443)) : (truthy(i_53439) ? TX(6443) : TX(6445))), Value((truthy(Jmod(i_53439, 2.0)) ? 1.2 : 2.2)), add(px3_53435, Value((c2_53441 * 20.6))), Value(((y_53437 + 5.0) + (s2_53442 * 20.6))), add(px3_53435, Value((c2_53441 * 15.0))), Value(((y_53437 + 5.0) + (s2_53442 * 15.0)))}; invoke(t105158, NM(49), SITE(69222), t105159, uint32_t(6)); }); });
}
} }
(void)({ const Value t105160 = p_53433; ({ const Value t105161[] = {(equal(px3_53435, Value(55.0)) ? TX(5490) : TX(5487)), px3_53435, Value((y_53437 + 15.0)), Value(7.6), TX(6443), made(SHAPE(185), {Value(6.4)})}; invoke(t105160, NM(440), SITE(69223), t105161, uint32_t(6)); }); });
}
}
(void)({ const Value t105162 = p_53433; ({ const Value t105163[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6448), TX(6449), Value(1.4)}; invoke(t105162, NM(476), SITE(69224), t105163, uint32_t(8)); }); });
(void)({ const Value t105164 = p_53433; ({ const Value t105165[] = {TX(6358), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105164, NM(49), SITE(69225), t105165, uint32_t(6)); }); });
return undefined;
}
// on 7612
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value p_54315 = c[0]; Value v_54316 = c[1]; 
(void)f8(p_54315, 0.0, 0.0, 4.7, ({ Value t107428 = get(v_54316, NM(1110), SITE(71096)); (num(t107428) / num(get(v_54316, NM(2775), SITE(71097)))); }), TX(309), TX(6200));
(void)({ const Value t107429 = p_54315; ({ const Value t107430[] = {get(v_54316, NM(1110), SITE(71098)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107429, NM(2664), SITE(71099), t107430, uint32_t(5)); }); });
(void)({ const Value t107431 = p_54315; ({ const Value t107432[] = {get(G.U_21, NM(126), SITE(71100)), Value(0.0), Value(2.6), Value(1.05), TX(6718)}; invoke(t107431, NM(2776), SITE(71101), t107432, uint32_t(5)); }); });
return undefined;
}
// constructor 8063
Value w7739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54506 = c[0]; 
(void)({ const Value t107784 = own9_54506; set(self, NM(484), t107784, SITE(71439)); t107784; });
(void)({ const Value t107786 = ({ const Value t107785[] = {null, Value(1.0)}; construct(G.Glass_215, t107785, uint32_t(2)); }); set(self, NM(124), t107786, SITE(71440)); t107786; });
(void)({ const double t107787 = 0.0; set(self, NM(474), Value(t107787), SITE(71441)); t107787; });
(void)({ const Value t107788 = made(SHAPE(1390), {Value(0.0), Value(0.0)}); set(self, NM(296), t107788, SITE(71442)); t107788; });
return self;
}
// say 8937
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_54970 = c[0]; 
(void)({ const Value t109106 = self; invoke(t109106, NM(442), SITE(72722), nullptr, uint32_t(0)); });
(void)({ const Value t109107 = words2_54970; set(self, NM(2853), t109107, SITE(72723)); t109107; });
(void)({ const double t109108 = 6.0; set(self, NM(12), Value(t109108), SITE(72724)); t109108; });
return undefined;
}
// span2 9098
Value w7874(const Call& c) { (void)c;     Value L5_55082 = c[0]; Value v_55083 = c[1]; Value way4_55084 = c[2]; 
double a2_55085 = 9.0; double b_55086 = (-9.0);
for (Walk t109342(L5_55082); t109342.next();) { Value l_55087 = t109342.now();
{ double i_55088 = 0.0; double j_55089 = (num(lengthOf(l_55087, SITE(72845))) - 1.0);
for (; ({ double t109345 = i_55088; less(Value(t109345), lengthOf(l_55087, SITE(72846)), 0); }); (void)(j_55089 = ({ const double t109343 = i_55088; i_55088 = (t109343 + 1.0); t109343; }))) {
{
Value p_55090 = element(l_55087, j_55089); Value q2_55091 = element(l_55087, i_55088);
if (({ bool t109346 = less(element(p_55090, way4_55084), v_55083, 1); !(t109346 == less(element(q2_55091, way4_55084), v_55083, 1)); })) {
{
Value x_55092 = ({ Value t109351 = element(p_55090, (1.0 - num(way4_55084))); add(t109351, Value(({ double t109350 = ({ double t109348 = ({ Value t109347 = element(q2_55091, (1.0 - num(way4_55084))); (num(t109347) - num(element(p_55090, (1.0 - num(way4_55084))))); }); (t109348 * (num(v_55083) - num(element(p_55090, way4_55084)))); }); (t109350 / ({ Value t109349 = element(q2_55091, way4_55084); (num(t109349) - num(element(p_55090, way4_55084))); })); }))); });
(void)(a2_55085 = Jmin(a2_55085, num(x_55092)));
(void)(b_55086 = Jmax(b_55086, num(x_55092)));
}
}
}
} }
}
return (({ double t109352 = b_55086; (t109352 > a2_55085); }) ? listed({Value(a2_55085), Value(b_55086)}) : null);
}
// shape 9516
Value w7879(const Call& c) { (void)c;     Value id_55107 = c[0]; Value n3_55108 = c[1]; Value m3_55109 = c[2]; Value sep_55110 = c[3]; Value hard_55111 = c[4]; Value far8_55112 = c[5]; Value rail4_55113 = c[6]; Value mid6_55114 = c[7]; Value edge7_55115 = c[8]; 
return made(SHAPE(1408), {id_55107, n3_55108, m3_55109, sep_55110, hard_55111, far8_55112, rail4_55113, mid6_55114, edge7_55115, Value(0.0)});
}
// function 11263
Value w8058(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56046 = c[0]; 
(void)({ const Value t111121[] = {K2_56044, listed({Value(200.0), Value(30.0), Value((num(s2_56046) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56046) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111121, uint32_t(5)); });
(void)({ const Value t111122[] = {K2_56044, listed({Value(75.0), Value(30.0), Value((num(s2_56046) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56046) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111122, uint32_t(5)); });
(void)({ const Value t111123[] = {K2_56044, listed({Value(75.0), Value(34.0), Value((num(s2_56046) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56046) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111123, uint32_t(5)); });
return undefined;
}
// nose 11679
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56185 = c[0]; 
(void)f97(P15_56185, TX(6945), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111419 = P15_56185; ({ const Value t111420[] = {({ const Value t111421[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111421, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111419, NM(128), SITE(73991), t111420, uint32_t(4)); }); });
(void)({ const Value t111422 = P15_56185; ({ const Value t111423[] = {TX(143), TX(6946)}; invoke(t111422, NM(133), SITE(73992), t111423, uint32_t(2)); }); });
Value d_56186 = ({ const Value t111424[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111424, uint32_t(7)); });
(void)({ const Value t111425[] = {P15_56185, d_56186, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111425, uint32_t(4)); });
(void)({ const Value t111426[] = {P15_56185, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111426, uint32_t(6)); });
(void)({ const Value t111427[] = {P15_56185, ({ const Value t111428[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111428, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111427, uint32_t(4)); });
(void)({ const Value t111429 = P15_56185; ({ const Value t111430[] = {({ const Value t111431[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111431, uint32_t(4)); }), TX(70)}; invoke(t111429, NM(129), SITE(73993), t111430, uint32_t(2)); }); });
(void)f107(P15_56185, 66.0, 32.0, 3.5);
return undefined;
}
// nose 11910
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56222 = c[0]; 
(void)({ Value t111639 = ({ const Value t111638[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t111638, uint32_t(4)); }); f97(P15_56222, t111639, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111640 = P15_56222; ({ const Value t111641[] = {({ const Value t111642[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t111642, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t111640, NM(128), SITE(74053), t111641, uint32_t(4)); }); });
(void)({ const Value t111643 = P15_56222; ({ const Value t111644[] = {TX(143), ({ const Value t111645[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t111645, uint32_t(4)); })}; invoke(t111643, NM(133), SITE(74054), t111644, uint32_t(2)); }); });
Value d_56223 = ({ const Value t111646[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111646, uint32_t(7)); });
(void)({ const Value t111647[] = {P15_56222, d_56223, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t111647, uint32_t(4)); });
{ double x_56224 = 4.0;
for (; (x_56224 < 36.0); (void)(x_56224 = (x_56224 + 5.0))) {
(void)({ const Value t111649 = P15_56222; ({ const Value t111650[] = {glue({TX(89), Value(x_56224), TX(6972), Value((x_56224 + 1.6)), TX(6973)}), Value(0.7), TX(152), Value(0.55)}; invoke(t111649, NM(128), SITE(74055), t111650, uint32_t(4)); }); });
} }
(void)({ const Value t111651 = P15_56222; ({ const Value t111652[] = {d_56223, Value(1.3), TX(152), Value(0.9)}; invoke(t111651, NM(117), SITE(74056), t111652, uint32_t(4)); }); });
(void)({ const Value t111653 = P15_56222; ({ const Value t111654[] = {({ const Value t111655[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t111655, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t111653, NM(116), SITE(74057), t111654, uint32_t(3)); }); });
(void)({ const Value t111656[] = {P15_56222, ({ const Value t111657[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t111657, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t111656, uint32_t(4)); });
(void)({ const Value t111658 = P15_56222; ({ const Value t111659[] = {({ const Value t111660[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t111660, uint32_t(4)); }), TX(70)}; invoke(t111658, NM(129), SITE(74058), t111659, uint32_t(2)); }); });
(void)f107(P15_56222, 72.0, 34.0, 3.8);
return undefined;
}
// back 12216
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56289 = c[0]; 
for (Walk t111911(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t111911.next();) { const Value t111912 = listOf(t111911.now()); Value y_56290 = element(t111912, 0.0); Value x_56291 = element(t111912, 1.0);
(void)({ const Value t111913 = P15_56289; ({ const Value t111914[] = {({ const Value t111915[] = {Value((num(x_56291) - 4.0)), y_56290, add(x_56291, Value(3.0)), add(y_56290, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t111915, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111913, NM(129), SITE(74146), t111914, uint32_t(3)); }); });
}
(void)({ const Value t111916 = P15_56289; ({ const Value t111917[] = {TX(6988), Value(0.9), TX(123), Value(0.9)}; invoke(t111916, NM(117), SITE(74147), t111917, uint32_t(4)); }); });
(void)({ const Value t111918 = P15_56289; ({ const Value t111919[] = {TX(6989), Value(0.6), TX(123), Value(0.7)}; invoke(t111918, NM(128), SITE(74148), t111919, uint32_t(4)); }); });
(void)({ const Value t111920[] = {P15_56289, ({ const Value t111921[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t111921, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t111920, uint32_t(4)); });
(void)({ const Value t111922[] = {P15_56289, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7226, undefined, t111922, uint32_t(7)); });
(void)({ const Value t111923 = P15_56289; ({ const Value t111924[] = {({ const Value t111925[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t111925, uint32_t(5)); }), TX(70)}; invoke(t111923, NM(116), SITE(74149), t111924, uint32_t(2)); }); });
(void)({ const Value t111926[] = {P15_56289, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6990), Value(true), Value(1.6)}; call(G.lam_7223, undefined, t111926, uint32_t(5)); });
(void)({ const Value t111927 = P15_56289; ({ const Value t111928[] = {({ const Value t111929[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t111929, uint32_t(5)); }), TX(119)}; invoke(t111927, NM(116), SITE(74150), t111928, uint32_t(2)); }); });
(void)({ const Value t111930 = P15_56289; ({ const Value t111931[] = {({ const Value t111932[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t111932, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t111930, NM(116), SITE(74151), t111931, uint32_t(3)); }); });
(void)({ const Value t111933[] = {P15_56289, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7227, undefined, t111933, uint32_t(4)); });
(void)({ const Value t111934 = P15_56289; ({ const Value t111935[] = {TX(287), ({ const Value t111936[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t111936, uint32_t(5)); })}; invoke(t111934, NM(133), SITE(74152), t111935, uint32_t(2)); }); });
(void)({ const Value t111937[] = {P15_56289, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t111937, uint32_t(4)); });
return undefined;
}
// face 12751
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56371 = c[0]; 
(void)({ const Value t112570 = P15_56371; ({ const Value t112571[] = {({ const Value t112572[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112572, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112570, NM(116), SITE(74322), t112571, uint32_t(3)); }); });
return undefined;
}
// function 13345
Value w8225(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56466 = c.fn->held_()[0];   
(void)({ const Value t113305 = P15_56466; ({ const Value t113306[] = {({ const Value t113307[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113307, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113305, NM(127), SITE(74531), t113306, uint32_t(4)); }); });
return undefined;
}
// nose 15879
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56966 = c[0]; 
(void)({ const Value t116007[] = {P15_56966, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116007, uint32_t(5)); });
(void)({ Value t116008 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_56966, t116008, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_56967 = ({ const Value t116009[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116009, uint32_t(5)); });
(void)({ const Value t116010 = P15_56966; ({ const Value t116011[] = {d_56967, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116010, NM(116), SITE(75443), t116011, uint32_t(2)); }); });
(void)({ const Value t116012[] = {P15_56966, TX(117), ({ const Value t116013[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116013, uint32_t(5)); })}; call(G.strip_564, undefined, t116012, uint32_t(3)); });
(void)({ const Value t116014[] = {P15_56966, TX(143), ({ const Value t116015[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116015, uint32_t(5)); })}; call(G.strip_564, undefined, t116014, uint32_t(3)); });
(void)({ const Value t116016[] = {P15_56966, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7226, undefined, t116016, uint32_t(6)); });
(void)({ const Value t116017 = P15_56966; ({ const Value t116018[] = {({ const Value t116019[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116019, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116017, NM(116), SITE(75444), t116018, uint32_t(3)); }); });
(void)({ const Value t116020 = P15_56966; ({ const Value t116021[] = {({ const Value t116022[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116022, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116020, NM(116), SITE(75445), t116021, uint32_t(3)); }); });
return undefined;
}
// back 16101
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57006 = c[0]; 
Value e_57007 = ({ const Value t116235[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116235, uint32_t(4)); });
(void)({ const Value t116236 = P15_57006; ({ const Value t116237[] = {e_57007, Value(0.9), TX(123), Value(0.6)}; invoke(t116236, NM(117), SITE(75506), t116237, uint32_t(4)); }); });
(void)({ const Value t116238 = P15_57006; ({ const Value t116239[] = {e_57007, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116238, NM(127), SITE(75507), t116239, uint32_t(4)); }); });
(void)({ const Value t116240[] = {P15_57006, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116240, uint32_t(6)); });
Value m3_57008 = ({ const Value t116241[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116241, uint32_t(5)); });
(void)({ const Value t116242 = P15_57006; ({ const Value t116243[] = {m3_57008, TX(128)}; invoke(t116242, NM(116), SITE(75508), t116243, uint32_t(2)); }); });
(void)({ const Value t116244 = P15_57006; ({ const Value t116245[] = {m3_57008, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116244, NM(127), SITE(75509), t116245, uint32_t(4)); }); });
(void)({ const Value t116246 = P15_57006; ({ const Value t116247[] = {m3_57008, Value(0.7), TX(70), Value(0.7)}; invoke(t116246, NM(117), SITE(75510), t116247, uint32_t(4)); }); });
for (Walk t116248(listed({Value((-17.0)), Value(17.0)})); t116248.next();) { Value x_57009 = t116248.now();
{
(void)({ const Value t116249 = P15_57006; ({ const Value t116250[] = {({ const Value t116251[] = {x_57009, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116251, uint32_t(3)); }), TX(129)}; invoke(t116249, NM(116), SITE(75511), t116250, uint32_t(2)); }); });
(void)({ const Value t116252 = P15_57006; ({ const Value t116253[] = {({ const Value t116254[] = {x_57009, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116254, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116252, NM(117), SITE(75512), t116253, uint32_t(4)); }); });
(void)({ const Value t116255 = P15_57006; ({ const Value t116256[] = {({ const Value t116257[] = {x_57009, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116257, uint32_t(3)); }), TX(70)}; invoke(t116255, NM(116), SITE(75513), t116256, uint32_t(2)); }); });
}
}
(void)({ const Value t116258[] = {P15_57006, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116258, uint32_t(5)); });
(void)({ const Value t116259[] = {P15_57006, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116259, uint32_t(3)); });
(void)({ const Value t116260 = P15_57006; ({ const Value t116261[] = {TX(287), ({ const Value t116262[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116262, uint32_t(5)); })}; invoke(t116260, NM(133), SITE(75514), t116261, uint32_t(2)); }); });
return undefined;
}
// rear 16460
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57096 = c[0]; 
Value B14_57097 = ({ const Value t116765[] = {G.S22_584, TX(7348)}; call(G.hull_578, undefined, t116765, uint32_t(2)); });
(void)({ const Value t116766 = P15_57096; ({ const Value t116767[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t116766, NM(150), SITE(75685), t116767, uint32_t(3)); }); });
(void)({ const Value t116768 = P15_57096; ({ const Value t116769[] = {({ const Value t116770[] = {TX(7349)}; call(G.m_577, undefined, t116770, uint32_t(1)); }), TX(70)}; invoke(t116768, NM(116), SITE(75686), t116769, uint32_t(2)); }); });
(void)({ const Value t116771 = P15_57096; ({ const Value t116772[] = {B14_57097}; invoke(t116771, NM(116), SITE(75687), t116772, uint32_t(1)); }); });
(void)({ const Value t116773[] = {P15_57096, B14_57097, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t116773, uint32_t(6)); });
(void)({ const Value t116774 = P15_57096; ({ const Value t116775[] = {({ const Value t116776[] = {TX(7350)}; call(G.m_577, undefined, t116776, uint32_t(1)); }), TX(70)}; invoke(t116774, NM(116), SITE(75688), t116775, uint32_t(2)); }); });
(void)({ const Value t116777 = P15_57096; ({ const Value t116778[] = {({ const Value t116779[] = {TX(7351)}; call(G.m_577, undefined, t116779, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t116777, NM(127), SITE(75689), t116778, uint32_t(4)); }); });
(void)({ const Value t116780 = P15_57096; ({ const Value t116781[] = {({ const Value t116782[] = {TX(7352)}; call(G.s_576, undefined, t116782, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t116780, NM(135), SITE(75690), t116781, uint32_t(4)); }); });
(void)({ const Value t116783 = P15_57096; ({ const Value t116784[] = {TX(7353), Value(0.5), TX(70), Value(0.9)}; invoke(t116783, NM(128), SITE(75691), t116784, uint32_t(4)); }); });
(void)({ const Value t116785 = P15_57096; ({ const Value t116786[] = {({ const Value t116787[] = {TX(7354)}; call(G.s_576, undefined, t116787, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116785, NM(135), SITE(75692), t116786, uint32_t(4)); }); });
(void)({ const Value t116788 = P15_57096; ({ const Value t116789[] = {({ const Value t116790[] = {TX(7355)}; call(G.s_576, undefined, t116790, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116788, NM(128), SITE(75693), t116789, uint32_t(4)); }); });
(void)({ const Value t116791 = P15_57096; ({ const Value t116792[] = {TX(7356), Value(0.3), TX(123), Value(0.4)}; invoke(t116791, NM(128), SITE(75694), t116792, uint32_t(4)); }); });
(void)({ const Value t116793 = P15_57096; ({ const Value t116794[] = {({ const Value t116795[] = {TX(7357)}; call(G.s_576, undefined, t116795, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116793, NM(135), SITE(75695), t116794, uint32_t(4)); }); });
Value K2_57098 = ({ const Value t116796[] = {TX(7358)}; call(G.m_577, undefined, t116796, uint32_t(1)); });
(void)({ const Value t116797 = P15_57096; ({ const Value t116798[] = {K2_57098, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116797, NM(127), SITE(75696), t116798, uint32_t(4)); }); });
(void)({ const Value t116799 = P15_57096; ({ const Value t116800[] = {({ const Value t116801[] = {TX(7359)}; call(G.s_576, undefined, t116801, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116799, NM(117), SITE(75697), t116800, uint32_t(4)); }); });
(void)({ const Value t116802 = P15_57096; ({ const Value t116803[] = {({ const Value t116804[] = {TX(7360)}; call(G.s_576, undefined, t116804, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t116802, NM(117), SITE(75698), t116803, uint32_t(4)); }); });
(void)({ const Value t116805 = P15_57096; ({ const Value t116806[] = {TX(287), ({ const Value t116807[] = {TX(7361)}; call(G.m_577, undefined, t116807, uint32_t(1)); }), TX(6943)}; invoke(t116805, NM(133), SITE(75699), t116806, uint32_t(3)); }); });
Value G22_57099 = ({ const Value t116808[] = {TX(7362)}; call(G.s_576, undefined, t116808, uint32_t(1)); });
(void)({ const Value t116809 = P15_57096; ({ const Value t116810[] = {G22_57099, TX(70)}; invoke(t116809, NM(129), SITE(75700), t116810, uint32_t(2)); }); });
{ double q2_57102 = 0.0;
for (; (q2_57102 < 15.0); (q2_57102 = (q2_57102 + 1.0))) {
for (Walk t116812(listed({Value(1.0), Value((-1.0))})); t116812.next();) { Value e_57103 = t116812.now();
{
double x_57104 = (34.0 + (q2_57102 * 2.1)); double y02_57105 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57104 - 31.0)) * 0.88))); double y12_57106 = 81.6;
if (((y12_57106 - y02_57105) > 1.0)) {
(void)({ const Value t116813 = P15_57096; ({ const Value t116814[] = {glue({TX(89), Value(x_57104), TX(1), Value((less(e_57103, Value(0.0), 1) ? y02_57105 : y12_57106)), TX(69), Value(Jmin(66.0, (x_57104 + ((y12_57106 - y02_57105) * 0.7)))), TX(1), Value((less(e_57103, Value(0.0), 1) ? y12_57106 : y02_57105))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t116813, NM(128), SITE(75701), t116814, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t116815 = P15_57096; ({ const Value t116816[] = {G22_57099, Value(0.35), TX(123), Value(0.8)}; invoke(t116815, NM(128), SITE(75702), t116816, uint32_t(4)); }); });
(void)({ const Value t116817 = P15_57096; ({ const Value t116818[] = {({ const Value t116819[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t116819, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t116817, NM(129), SITE(75703), t116818, uint32_t(2)); }); });
(void)({ const Value t116820 = P15_57096; ({ const Value t116821[] = {TX(60), ({ const Value t116822[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t116822, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t116820, NM(133), SITE(75704), t116821, uint32_t(3)); }); });
{ double q2_57107 = 0.0;
for (; (q2_57107 < 24.0); (q2_57107 = (q2_57107 + 1.0))) {
{
double a2_57108 = ((q2_57107 * M_PI) / 12.0); double c2_57109 = std::cos(a2_57108); double t_57110 = std::sin(a2_57108);
(void)({ const Value t116824 = P15_57096; ({ const Value t116825[] = {({ const Value t116826[] = {Value((72.4 + (c2_57109 * 5.4))), Value((81.0 + (t_57110 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t116826, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t116824, NM(129), SITE(75705), t116825, uint32_t(3)); }); });
}
} }
(void)({ const Value t116827 = P15_57096; ({ const Value t116828[] = {TX(143), ({ const Value t116829[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t116829, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t116827, NM(133), SITE(75706), t116828, uint32_t(3)); }); });
(void)({ const Value t116830 = P15_57096; ({ const Value t116831[] = {TX(144), ({ const Value t116832[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t116832, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t116830, NM(133), SITE(75707), t116831, uint32_t(3)); }); });
(void)({ const Value t116833 = P15_57096; ({ const Value t116834[] = {({ const Value t116835[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t116835, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t116833, NM(128), SITE(75708), t116834, uint32_t(4)); }); });
(void)({ const Value t116836[] = {P15_57096, B14_57097, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t116836, uint32_t(6)); });
(void)({ const Value t116837 = P15_57096; ({ const Value t116838[] = {({ const Value t116839[] = {TX(7363)}; call(G.m_577, undefined, t116839, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t116837, NM(127), SITE(75709), t116838, uint32_t(4)); }); });
(void)({ const Value t116840 = P15_57096; ({ const Value t116841[] = {({ const Value t116842[] = {TX(7364)}; call(G.s_576, undefined, t116842, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t116840, NM(117), SITE(75710), t116841, uint32_t(4)); }); });
(void)({ const Value t116843 = P15_57096; ({ const Value t116844[] = {({ const Value t116845[] = {TX(7365)}; call(G.s_576, undefined, t116845, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116843, NM(128), SITE(75711), t116844, uint32_t(4)); }); });
(void)({ const Value t116846 = P15_57096; ({ const Value t116847[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t116846, NM(136), SITE(75712), t116847, uint32_t(4)); }); });
Value U2_57100 = ({ const Value t116848[] = {TX(7366)}; call(G.m_577, undefined, t116848, uint32_t(1)); });
(void)({ const Value t116849 = P15_57096; ({ const Value t116850[] = {U2_57100, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t116849, NM(127), SITE(75713), t116850, uint32_t(4)); }); });
(void)({ const Value t116851 = P15_57096; ({ const Value t116852[] = {({ const Value t116853[] = {TX(7367)}; call(G.s_576, undefined, t116853, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t116851, NM(128), SITE(75714), t116852, uint32_t(4)); }); });
(void)({ const Value t116854 = P15_57096; ({ const Value t116855[] = {({ const Value t116856[] = {TX(7368)}; call(G.s_576, undefined, t116856, uint32_t(1)); }), TX(70)}; invoke(t116854, NM(129), SITE(75715), t116855, uint32_t(2)); }); });
(void)({ const Value t116857 = P15_57096; ({ const Value t116858[] = {({ const Value t116859[] = {TX(7369)}; call(G.s_576, undefined, t116859, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t116857, NM(135), SITE(75716), t116858, uint32_t(4)); }); });
{ double x_57111 = 27.0;
for (; (x_57111 < 60.0); (void)(x_57111 = (x_57111 + 2.2))) {
(void)({ const Value t116861 = P15_57096; ({ const Value t116862[] = {glue({TX(89), Value(x_57111), TX(1), Value(((x_57111 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57111 - 41.0) * 1.0))))), TX(69), Value((x_57111 + 1.0)), TX(1), Value((39.0 + ((x_57111 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t116861, NM(128), SITE(75717), t116862, uint32_t(4)); }); });
} }
(void)({ const Value t116863 = P15_57096; ({ const Value t116864[] = {({ const Value t116865[] = {TX(7370)}; call(G.s_576, undefined, t116865, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t116863, NM(128), SITE(75718), t116864, uint32_t(4)); }); });
for (Walk t116866(listed({Value(20.4), Value(32.6), Value(45.0)})); t116866.next();) { Value x_57112 = t116866.now();
(void)({ const Value t116867 = P15_57096; ({ const Value t116868[] = {glue({TX(89), x_57112, TX(1), Value((less(x_57112, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57112) * 0.98)), TX(7371)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t116867, NM(128), SITE(75719), t116868, uint32_t(4)); }); });
}
(void)({ const Value t116869 = P15_57096; ({ const Value t116870[] = {({ const Value t116871[] = {TX(7372)}; call(G.s_576, undefined, t116871, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t116869, NM(129), SITE(75720), t116870, uint32_t(2)); }); });
(void)({ const Value t116872 = P15_57096; ({ const Value t116873[] = {({ const Value t116874[] = {TX(7373)}; call(G.s_576, undefined, t116874, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t116872, NM(129), SITE(75721), t116873, uint32_t(2)); }); });
(void)({ const Value t116875 = P15_57096; ({ const Value t116876[] = {({ const Value t116877[] = {TX(7373)}; call(G.s_576, undefined, t116877, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t116875, NM(135), SITE(75722), t116876, uint32_t(4)); }); });
(void)({ const Value t116878 = P15_57096; ({ const Value t116879[] = {({ const Value t116880[] = {TX(7374)}; call(G.s_576, undefined, t116880, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116878, NM(128), SITE(75723), t116879, uint32_t(4)); }); });
Value O2_57101 = ({ const Value t116881[] = {TX(7375)}; call(G.m_577, undefined, t116881, uint32_t(1)); });
(void)({ const Value t116882 = P15_57096; ({ const Value t116883[] = {({ const Value t116884[] = {TX(7376)}; call(G.m_577, undefined, t116884, uint32_t(1)); })}; invoke(t116882, NM(116), SITE(75724), t116883, uint32_t(1)); }); });
(void)({ const Value t116885 = P15_57096; ({ const Value t116886[] = {({ const Value t116887[] = {TX(7376)}; call(G.m_577, undefined, t116887, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t116885, NM(127), SITE(75725), t116886, uint32_t(4)); }); });
(void)({ const Value t116888 = P15_57096; ({ const Value t116889[] = {O2_57101, TX(70)}; invoke(t116888, NM(116), SITE(75726), t116889, uint32_t(2)); }); });
(void)({ const Value t116890 = P15_57096; ({ const Value t116891[] = {O2_57101, Value(0.35), TX(123), Value(0.8)}; invoke(t116890, NM(117), SITE(75727), t116891, uint32_t(4)); }); });
for (Walk t116892(listed({Value(0.0), Value(11.6)})); t116892.next();) { Value x_57113 = t116892.now();
{
(void)({ const Value t116893 = P15_57096; ({ const Value t116894[] = {x_57113, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57113, Value(0.0), 1))}; invoke(t116893, NM(153), SITE(75728), t116894, uint32_t(5)); }); });
(void)({ const Value t116895 = P15_57096; const Value t116896 = element(t116895, (truthy(x_57113) ? TX(7377) : TX(2562))); ({ const Value t116897[] = {({ const Value t116898[] = {x_57113, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t116898, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t116896, t116895, t116897, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 16573
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57123 = c[0]; 
(void)({ const Value t117001 = P15_57123; ({ const Value t117002[] = {({ const Value t117003[] = {TX(7407)}; call(G.s_576, undefined, t117003, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117001, NM(116), SITE(75764), t117002, uint32_t(2)); }); });
(void)({ const Value t117004 = P15_57123; ({ const Value t117005[] = {({ const Value t117006[] = {TX(7408)}; call(G.s_576, undefined, t117006, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117004, NM(127), SITE(75765), t117005, uint32_t(4)); }); });
(void)({ const Value t117007 = P15_57123; ({ const Value t117008[] = {({ const Value t117009[] = {TX(7409)}; call(G.s_576, undefined, t117009, uint32_t(1)); }), TX(152)}; invoke(t117007, NM(116), SITE(75766), t117008, uint32_t(2)); }); });
(void)({ const Value t117010 = P15_57123; ({ const Value t117011[] = {({ const Value t117012[] = {TX(7409)}; call(G.s_576, undefined, t117012, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117010, NM(127), SITE(75767), t117011, uint32_t(4)); }); });
(void)({ const Value t117013 = P15_57123; ({ const Value t117014[] = {({ const Value t117015[] = {TX(7410)}; call(G.s_576, undefined, t117015, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117013, NM(117), SITE(75768), t117014, uint32_t(4)); }); });
(void)({ const Value t117016 = P15_57123; ({ const Value t117017[] = {({ const Value t117018[] = {TX(7411)}; call(G.s_576, undefined, t117018, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117016, NM(117), SITE(75769), t117017, uint32_t(4)); }); });
(void)({ const Value t117019 = P15_57123; ({ const Value t117020[] = {({ const Value t117021[] = {TX(7412)}; call(G.s_576, undefined, t117021, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117019, NM(116), SITE(75770), t117020, uint32_t(2)); }); });
(void)({ const Value t117022 = P15_57123; ({ const Value t117023[] = {({ const Value t117024[] = {TX(7413)}; call(G.s_576, undefined, t117024, uint32_t(1)); }), TX(70)}; invoke(t117022, NM(116), SITE(75771), t117023, uint32_t(2)); }); });
{ double y_57125 = (-23.4);
for (; (y_57125 > (-36.0)); (void)(y_57125 = (y_57125 - 2.1))) {
(void)({ const Value t117026 = P15_57123; ({ const Value t117027[] = {glue({TX(7414), Value(y_57125), TX(69), Value((45.0 + (((-23.0) - y_57125) * 0.24))), TX(1), Value((y_57125 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117026, NM(117), SITE(75772), t117027, uint32_t(4)); }); });
} }
(void)({ const Value t117028 = P15_57123; ({ const Value t117029[] = {({ const Value t117030[] = {TX(7415)}; call(G.s_576, undefined, t117030, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117028, NM(116), SITE(75773), t117029, uint32_t(2)); }); });
(void)({ const Value t117031 = P15_57123; ({ const Value t117032[] = {({ const Value t117033[] = {TX(7416)}; call(G.s_576, undefined, t117033, uint32_t(1)); }), TX(70)}; invoke(t117031, NM(116), SITE(75774), t117032, uint32_t(2)); }); });
{ double q2_57126 = 0.0;
for (; (q2_57126 < 4.0); (q2_57126 = (q2_57126 + 1.0))) {
(void)({ const Value t117035 = P15_57123; ({ const Value t117036[] = {glue({TX(89), Value((69.8 - (q2_57126 * 0.7))), TX(1), Value(((-40.0) - (q2_57126 * 1.9))), TX(69), Value((76.0 - (q2_57126 * 1.5))), TX(1), Value(((-40.4) - (q2_57126 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117035, NM(117), SITE(75775), t117036, uint32_t(4)); }); });
} }
(void)({ const Value t117037 = P15_57123; ({ const Value t117038[] = {({ const Value t117039[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117039, uint32_t(3)); }), TX(70)}; invoke(t117037, NM(116), SITE(75776), t117038, uint32_t(2)); }); });
(void)({ const Value t117040 = P15_57123; ({ const Value t117041[] = {({ const Value t117042[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117042, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117040, NM(117), SITE(75777), t117041, uint32_t(4)); }); });
(void)({ const Value t117043 = P15_57123; ({ const Value t117044[] = {({ const Value t117045[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117045, uint32_t(3)); }), TX(70)}; invoke(t117043, NM(116), SITE(75778), t117044, uint32_t(2)); }); });
Value H7_57124 = ({ const Value t117046[] = {TX(7417)}; call(G.m_577, undefined, t117046, uint32_t(1)); });
(void)({ const Value t117047 = P15_57123; ({ const Value t117048[] = {H7_57124, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117047, NM(116), SITE(75779), t117048, uint32_t(2)); }); });
(void)({ const Value t117049 = P15_57123; ({ const Value t117050[] = {({ const Value t117051[] = {TX(7418)}; call(G.s_576, undefined, t117051, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117049, NM(117), SITE(75780), t117050, uint32_t(4)); }); });
(void)({ const Value t117052 = P15_57123; ({ const Value t117053[] = {({ const Value t117054[] = {TX(7419)}; call(G.s_576, undefined, t117054, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117052, NM(128), SITE(75781), t117053, uint32_t(4)); }); });
(void)({ const Value t117055 = P15_57123; ({ const Value t117056[] = {({ const Value t117057[] = {TX(7420)}; call(G.s_576, undefined, t117057, uint32_t(1)); }), TX(70)}; invoke(t117055, NM(129), SITE(75782), t117056, uint32_t(2)); }); });
(void)({ const Value t117058 = P15_57123; ({ const Value t117059[] = {({ const Value t117060[] = {TX(7421)}; call(G.s_576, undefined, t117060, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117058, NM(129), SITE(75783), t117059, uint32_t(2)); }); });
(void)({ const Value t117061 = P15_57123; ({ const Value t117062[] = {({ const Value t117063[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117063, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117061, NM(116), SITE(75784), t117062, uint32_t(2)); }); });
(void)({ const Value t117064 = P15_57123; ({ const Value t117065[] = {({ const Value t117066[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117066, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117064, NM(117), SITE(75785), t117065, uint32_t(4)); }); });
(void)({ const Value t117067 = P15_57123; ({ const Value t117068[] = {({ const Value t117069[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117069, uint32_t(3)); }), TX(70)}; invoke(t117067, NM(116), SITE(75786), t117068, uint32_t(2)); }); });
(void)({ const Value t117070 = P15_57123; ({ const Value t117071[] = {({ const Value t117072[] = {TX(7422)}; call(G.s_576, undefined, t117072, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117070, NM(116), SITE(75787), t117071, uint32_t(2)); }); });
(void)({ const Value t117073 = P15_57123; ({ const Value t117074[] = {({ const Value t117075[] = {TX(7423)}; call(G.s_576, undefined, t117075, uint32_t(1)); }), TX(70)}; invoke(t117073, NM(116), SITE(75788), t117074, uint32_t(2)); }); });
{ double y_57127 = (-27.0);
for (; (y_57127 > (-36.6)); (void)(y_57127 = (y_57127 - 2.1))) {
(void)({ const Value t117077 = P15_57123; ({ const Value t117078[] = {glue({TX(7424), Value(y_57127), TX(7425), Value((y_57127 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117077, NM(117), SITE(75789), t117078, uint32_t(4)); }); });
} }
(void)({ const Value t117079 = P15_57123; ({ const Value t117080[] = {({ const Value t117081[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117081, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117079, NM(116), SITE(75790), t117080, uint32_t(2)); }); });
(void)({ const Value t117082 = P15_57123; ({ const Value t117083[] = {({ const Value t117084[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117084, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117082, NM(117), SITE(75791), t117083, uint32_t(4)); }); });
for (Walk t117085(listed({Value((-42.6)), Value((-33.6))})); t117085.next();) { Value x_57128 = t117085.now();
{
(void)({ const Value t117086 = P15_57123; ({ const Value t117087[] = {({ const Value t117088[] = {x_57128, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117088, uint32_t(3)); }), TX(70)}; invoke(t117086, NM(116), SITE(75792), t117087, uint32_t(2)); }); });
(void)({ const Value t117089 = P15_57123; ({ const Value t117090[] = {({ const Value t117091[] = {x_57128, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117091, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117089, NM(117), SITE(75793), t117090, uint32_t(4)); }); });
}
}
(void)({ const Value t117092 = P15_57123; ({ const Value t117093[] = {({ const Value t117094[] = {TX(7426)}; call(G.s_576, undefined, t117094, uint32_t(1)); }), TX(70)}; invoke(t117092, NM(116), SITE(75794), t117093, uint32_t(2)); }); });
(void)({ const Value t117095 = P15_57123; ({ const Value t117096[] = {({ const Value t117097[] = {TX(7427)}; call(G.s_576, undefined, t117097, uint32_t(1)); }), TX(70)}; invoke(t117095, NM(116), SITE(75795), t117096, uint32_t(2)); }); });
(void)({ const Value t117098 = P15_57123; ({ const Value t117099[] = {({ const Value t117100[] = {TX(7428)}; call(G.s_576, undefined, t117100, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117098, NM(116), SITE(75796), t117099, uint32_t(2)); }); });
return undefined;
}
// bonnet 18297
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57549 = c[0]; 
Value d_57550 = ({ const Value t120561[] = {TX(8108)}; call(G.s_576, undefined, t120561, uint32_t(1)); });
(void)({ const Value t120562 = P15_57549; ({ const Value t120563[] = {d_57550}; invoke(t120562, NM(116), SITE(77007), t120563, uint32_t(1)); }); });
(void)({ const Value t120564 = P15_57549; ({ const Value t120565[] = {d_57550, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120564, NM(127), SITE(77008), t120565, uint32_t(4)); }); });
(void)({ const Value t120566 = P15_57549; ({ const Value t120567[] = {({ const Value t120568[] = {TX(8109)}; call(G.s_576, undefined, t120568, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120566, NM(117), SITE(77009), t120567, uint32_t(4)); }); });
(void)({ const Value t120569 = P15_57549; ({ const Value t120570[] = {({ const Value t120571[] = {TX(8110)}; call(G.s_576, undefined, t120571, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120569, NM(117), SITE(77010), t120570, uint32_t(4)); }); });
return undefined;
}
// over 19770
Value w8566(const Call& c) { (void)c;     Value l_57741 = c[0]; 
Value p_57742 = construct(global(NM(274), SITE(77237)), nullptr, uint32_t(0));
for (Walk t121070(l_57741); t121070.next();) { Value q2_57743 = t121070.now();
(void)({ const Value t121071 = p_57742; ({ const Value t121072[] = {q2_57743}; invoke(t121071, NM(379), SITE(77238), t121072, uint32_t(1)); }); });
}
return p_57742;
}
// make2 23543
Value w8626(const Call& c) { (void)c;     Value s2_57910 = c[0]; Value ax2_57911 = c[1]; Value voids_57912 = c[2]; 
if (!truthy(s2_57910)) {
return null;
}
Value p_57913 = construct(global(NM(274), SITE(77446)), nullptr, uint32_t(0));
for (Walk t121440((truthy(({ const Value t121441 = global(NM(122), SITE(77447)); ({ const Value t121442[] = {s2_57910}; invoke(t121441, NM(785), SITE(77448), t121442, uint32_t(1)); }); })) ? s2_57910 : listed({s2_57910}))); t121440.next();) { Value q2_57914 = t121440.now();
(void)f239(p_57913, q2_57914, ax2_57911, voids_57912);
}
return p_57913;
}
// dash 26140
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58330 = c[0]; 
Value d_58331 = ({ const Value t123320[] = {TX(8428)}; call(G.shut_739, undefined, t123320, uint32_t(1)); });
(void)({ const Value t123321 = P15_58330; ({ const Value t123322[] = {d_58331, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123321, NM(116), SITE(78156), t123322, uint32_t(2)); }); });
(void)({ const Value t123323 = P15_58330; ({ const Value t123324[] = {d_58331, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123323, NM(127), SITE(78157), t123324, uint32_t(4)); }); });
(void)({ const Value t123325 = P15_58330; ({ const Value t123326[] = {({ const Value t123327[] = {TX(8429)}; call(G.run2_740, undefined, t123327, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123325, NM(117), SITE(78158), t123326, uint32_t(4)); }); });
(void)({ const Value t123328 = P15_58330; ({ const Value t123329[] = {({ const Value t123330[] = {TX(8430)}; call(G.shut_739, undefined, t123330, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123328, NM(127), SITE(78159), t123329, uint32_t(4)); }); });
(void)({ const Value t123331 = P15_58330; ({ const Value t123332[] = {({ const Value t123333[] = {TX(8431)}; call(G.shut_739, undefined, t123333, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123331, NM(116), SITE(78160), t123332, uint32_t(2)); }); });
(void)({ const Value t123334 = P15_58330; ({ const Value t123335[] = {({ const Value t123336[] = {TX(8432)}; call(G.run2_740, undefined, t123336, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123334, NM(117), SITE(78161), t123335, uint32_t(4)); }); });
(void)({ const Value t123337 = P15_58330; ({ const Value t123338[] = {({ const Value t123339[] = {TX(8433)}; call(G.shut_739, undefined, t123339, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123337, NM(127), SITE(78162), t123338, uint32_t(4)); }); });
(void)({ const Value t123340 = P15_58330; ({ const Value t123341[] = {({ const Value t123342[] = {TX(8434)}; call(G.run2_740, undefined, t123342, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123340, NM(117), SITE(78163), t123341, uint32_t(4)); }); });
for (Walk t123343(listed({Value((-45.6)), Value((-32.6))})); t123343.next();) { Value x_58332 = t123343.now();
{
(void)({ const Value t123344 = P15_58330; ({ const Value t123345[] = {({ const Value t123346[] = {x_58332, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123346, uint32_t(3)); }), TX(70)}; invoke(t123344, NM(116), SITE(78164), t123345, uint32_t(2)); }); });
(void)({ const Value t123347 = P15_58330; ({ const Value t123348[] = {({ const Value t123349[] = {x_58332, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123349, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123347, NM(117), SITE(78165), t123348, uint32_t(4)); }); });
for (Walk t123350(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123350.next();) { Value y_58333 = t123350.now();
(void)({ const Value t123351 = P15_58330; ({ const Value t123352[] = {glue({TX(89), Value((num(x_58332) - 4.0)), TX(1), y_58333, TX(8377)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123351, NM(117), SITE(78166), t123352, uint32_t(4)); }); });
}
(void)({ const Value t123353 = P15_58330; ({ const Value t123354[] = {glue({TX(89), x_58332, TX(8435)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123353, NM(117), SITE(78167), t123354, uint32_t(4)); }); });
}
}
(void)({ const Value t123355 = P15_58330; ({ const Value t123356[] = {({ const Value t123357[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123357, uint32_t(3)); }), TX(59)}; invoke(t123355, NM(116), SITE(78168), t123356, uint32_t(2)); }); });
(void)({ const Value t123358 = P15_58330; ({ const Value t123359[] = {({ const Value t123360[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123360, uint32_t(5)); }), TX(70)}; invoke(t123358, NM(116), SITE(78169), t123359, uint32_t(2)); }); });
for (Walk t123361(listed({Value((-38.4)), Value((-41.0))})); t123361.next();) { Value y_58334 = t123361.now();
(void)({ const Value t123362 = P15_58330; ({ const Value t123363[] = {glue({TX(8436), y_58334, TX(8437)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123362, NM(117), SITE(78170), t123363, uint32_t(4)); }); });
}
(void)({ const Value t123364 = P15_58330; ({ const Value t123365[] = {({ const Value t123366[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123366, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123364, NM(116), SITE(78171), t123365, uint32_t(2)); }); });
(void)({ const Value t123367 = P15_58330; ({ const Value t123368[] = {({ const Value t123369[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123369, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123367, NM(116), SITE(78172), t123368, uint32_t(3)); }); });
(void)({ const Value t123370 = P15_58330; ({ const Value t123371[] = {({ const Value t123372[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123372, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123370, NM(116), SITE(78173), t123371, uint32_t(3)); }); });
(void)({ const Value t123373 = P15_58330; ({ const Value t123374[] = {({ const Value t123375[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123375, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123373, NM(116), SITE(78174), t123374, uint32_t(2)); }); });
(void)({ const Value t123376 = P15_58330; ({ const Value t123377[] = {({ const Value t123378[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123378, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123376, NM(116), SITE(78175), t123377, uint32_t(3)); }); });
(void)({ const Value t123379 = P15_58330; ({ const Value t123380[] = {({ const Value t123381[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123381, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123379, NM(116), SITE(78176), t123380, uint32_t(3)); }); });
(void)({ const Value t123382 = P15_58330; ({ const Value t123383[] = {({ const Value t123384[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123384, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123382, NM(116), SITE(78177), t123383, uint32_t(3)); }); });
(void)({ const Value t123385 = P15_58330; ({ const Value t123386[] = {({ const Value t123387[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123387, uint32_t(3)); }), TX(70)}; invoke(t123385, NM(116), SITE(78178), t123386, uint32_t(2)); }); });
(void)({ const Value t123388 = P15_58330; ({ const Value t123389[] = {({ const Value t123390[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123390, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123388, NM(117), SITE(78179), t123389, uint32_t(4)); }); });
for (Walk t123391(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123391.next();) { Value y_58335 = t123391.now();
(void)({ const Value t123392 = P15_58330; ({ const Value t123393[] = {glue({TX(8438), y_58335, TX(8439)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123392, NM(117), SITE(78180), t123393, uint32_t(4)); }); });
}
(void)({ const Value t123394 = P15_58330; ({ const Value t123395[] = {({ const Value t123396[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123396, uint32_t(3)); }), TX(70)}; invoke(t123394, NM(116), SITE(78181), t123395, uint32_t(2)); }); });
(void)({ const Value t123397 = P15_58330; ({ const Value t123398[] = {({ const Value t123399[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123399, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123397, NM(117), SITE(78182), t123398, uint32_t(4)); }); });
for (Walk t123400(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123400.next();) { Value y_58336 = t123400.now();
(void)({ const Value t123401 = P15_58330; ({ const Value t123402[] = {glue({TX(8440), y_58336, TX(8377)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123401, NM(117), SITE(78183), t123402, uint32_t(4)); }); });
}
return undefined;
}
// dash 26849
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58429 = c[0]; 
(void)({ const Value t124854 = P15_58429; ({ const Value t124855[] = {({ const Value t124856[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t124856, uint32_t(5)); }), TX(70)}; invoke(t124854, NM(116), SITE(78654), t124855, uint32_t(2)); }); });
(void)({ const Value t124857 = P15_58429; ({ const Value t124858[] = {({ const Value t124859[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t124859, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124857, NM(127), SITE(78655), t124858, uint32_t(4)); }); });
(void)({ const Value t124860 = P15_58429; ({ const Value t124861[] = {({ const Value t124862[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t124862, uint32_t(4)); }), TX(70)}; invoke(t124860, NM(116), SITE(78656), t124861, uint32_t(2)); }); });
(void)({ const Value t124863 = P15_58429; ({ const Value t124864[] = {({ const Value t124865[] = {TX(8757)}; call(G.shut_739, undefined, t124865, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t124863, NM(127), SITE(78657), t124864, uint32_t(4)); }); });
(void)({ const Value t124866 = P15_58429; ({ const Value t124867[] = {({ const Value t124868[] = {TX(8758)}; call(G.shut_739, undefined, t124868, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t124866, NM(127), SITE(78658), t124867, uint32_t(4)); }); });
(void)({ const Value t124869 = P15_58429; ({ const Value t124870[] = {({ const Value t124871[] = {TX(8759)}; call(G.shut_739, undefined, t124871, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t124869, NM(127), SITE(78659), t124870, uint32_t(4)); }); });
(void)({ const Value t124872 = P15_58429; ({ const Value t124873[] = {({ const Value t124874[] = {TX(8760)}; call(G.shut_739, undefined, t124874, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t124872, NM(127), SITE(78660), t124873, uint32_t(4)); }); });
(void)({ const Value t124875 = P15_58429; ({ const Value t124876[] = {({ const Value t124877[] = {TX(8761)}; call(G.shut_739, undefined, t124877, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124875, NM(127), SITE(78661), t124876, uint32_t(4)); }); });
(void)({ const Value t124878 = P15_58429; ({ const Value t124879[] = {({ const Value t124880[] = {TX(8762)}; call(G.run2_740, undefined, t124880, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t124878, NM(117), SITE(78662), t124879, uint32_t(4)); }); });
(void)({ const Value t124881 = P15_58429; ({ const Value t124882[] = {({ const Value t124883[] = {TX(8763)}; call(G.shut_739, undefined, t124883, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t124881, NM(127), SITE(78663), t124882, uint32_t(4)); }); });
(void)({ const Value t124884 = P15_58429; ({ const Value t124885[] = {({ const Value t124886[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124886, uint32_t(3)); }), TX(70)}; invoke(t124884, NM(116), SITE(78664), t124885, uint32_t(2)); }); });
(void)({ const Value t124887 = P15_58429; ({ const Value t124888[] = {({ const Value t124889[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124889, uint32_t(3)); }), TX(149)}; invoke(t124887, NM(116), SITE(78665), t124888, uint32_t(2)); }); });
for (Walk t124890(listed({Value((-28.4)), Value((-34.4))})); t124890.next();) { Value x_58430 = t124890.now();
{
(void)({ const Value t124891 = P15_58429; ({ const Value t124892[] = {({ const Value t124893[] = {x_58430, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t124893, uint32_t(3)); }), TX(70)}; invoke(t124891, NM(116), SITE(78666), t124892, uint32_t(2)); }); });
(void)({ const Value t124894 = P15_58429; ({ const Value t124895[] = {({ const Value t124896[] = {x_58430, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t124896, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124894, NM(116), SITE(78667), t124895, uint32_t(2)); }); });
}
}
(void)({ const Value t124897 = P15_58429; ({ const Value t124898[] = {({ const Value t124899[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124899, uint32_t(3)); }), TX(70)}; invoke(t124897, NM(116), SITE(78668), t124898, uint32_t(2)); }); });
(void)({ const Value t124900 = P15_58429; ({ const Value t124901[] = {({ const Value t124902[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124902, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t124900, NM(116), SITE(78669), t124901, uint32_t(2)); }); });
for (Walk t124903(listed({Value((-54.0)), Value((-44.0))})); t124903.next();) { Value x_58431 = t124903.now();
{
(void)({ const Value t124904 = P15_58429; ({ const Value t124905[] = {({ const Value t124906[] = {x_58431, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124906, uint32_t(3)); }), TX(128)}; invoke(t124904, NM(116), SITE(78670), t124905, uint32_t(2)); }); });
(void)({ const Value t124907 = P15_58429; ({ const Value t124908[] = {({ const Value t124909[] = {x_58431, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124909, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t124907, NM(127), SITE(78671), t124908, uint32_t(4)); }); });
(void)({ const Value t124910 = P15_58429; ({ const Value t124911[] = {({ const Value t124912[] = {x_58431, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124912, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124910, NM(117), SITE(78672), t124911, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58429; ({ const Value t124914[] = {({ const Value t124915[] = {x_58431, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t124915, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t124913, NM(117), SITE(78673), t124914, uint32_t(4)); }); });
}
}
(void)({ const Value t124916 = P15_58429; ({ const Value t124917[] = {({ const Value t124918[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124918, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t124916, NM(116), SITE(78674), t124917, uint32_t(2)); }); });
(void)({ const Value t124919 = P15_58429; ({ const Value t124920[] = {({ const Value t124921[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124921, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t124919, NM(117), SITE(78675), t124920, uint32_t(4)); }); });
for (Walk t124922(listed({Value(47.0), Value(61.0)})); t124922.next();) { Value x_58432 = t124922.now();
(void)({ const Value t124923 = P15_58429; ({ const Value t124924[] = {({ const Value t124925[] = {x_58432, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t124925, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t124923, NM(116), SITE(78676), t124924, uint32_t(3)); }); });
}
(void)({ const Value t124926 = P15_58429; ({ const Value t124927[] = {({ const Value t124928[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t124928, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t124926, NM(116), SITE(78677), t124927, uint32_t(3)); }); });
return undefined;
}
// on 29788
Value w8917(const Call& c) { (void)c;     Value P15_59171 = c[0]; Value kind3_59172 = c[1]; 
return Value((equal(get(get(P15_59171, NM(171), SITE(80286)), NM(66), SITE(80287)), TX(8179)) || less(({ const Value t129076 = ({ Value t129074; t129074 = ({ const Value t129075 = get(get(P15_59171, NM(171), SITE(80288)), NM(66), SITE(80289)); if (t129075.none()) goto L129073; element(t129075, kind3_59172); }); L129073: t129074; }); truthy(t129076) ? t129076 : Value(0.0); }), Value(0.3), 1)));
}
// lid2 29836
Value w8926(const Call& c) { (void)c;     Value P15_59215 = c[0]; Value d_59216 = c[1]; Value y02_59217 = c[2]; Value y12_59218 = c[3]; Value t129165 = c[4]; if (t129165.undef()) t129165 = TX(119); Value col_59219 = t129165; Value t129166 = c[5]; if (t129166.undef()) t129166 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59220 = t129166; 
(void)({ const Value t129167 = P15_59215; ({ const Value t129168[] = {d_59216, col_59219}; invoke(t129167, NM(116), SITE(80321), t129168, uint32_t(2)); }); });
(void)({ const Value t129169 = P15_59215; ({ const Value t129170[] = {d_59216, y02_59217, y12_59218, listed({listed({Value(0.0), lit8_59220, Value(0.0)}), listed({Value(1.0), lit8_59220, Value(0.75)})})}; invoke(t129169, NM(127), SITE(80322), t129170, uint32_t(4)); }); });
return undefined;
}
// bonnet 29971
Value w8933(const Call& c) { (void)c;     Value P15_59252 = c[0]; 
Value d_59253 = TX(9586);
(void)({ const Value t129404 = P15_59252; ({ const Value t129405[] = {d_59253, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129404, NM(127), SITE(80413), t129405, uint32_t(4)); }); });
(void)({ const Value t129406 = P15_59252; ({ const Value t129407[] = {TX(9587), Value(0.5), TX(123), Value(0.5)}; invoke(t129406, NM(117), SITE(80414), t129407, uint32_t(4)); }); });
(void)({ const Value t129408 = P15_59252; ({ const Value t129409[] = {TX(9588), Value(0.5), TX(123), Value(0.5)}; invoke(t129408, NM(117), SITE(80415), t129409, uint32_t(4)); }); });
return undefined;
}
// front 32778
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59956 = c[0]; 
Value D11_59957 = ({ const Value t134216[] = {G.F42_886}; call(G.sym_803, undefined, t134216, uint32_t(1)); });
(void)({ const Value t134217 = P15_59956; ({ const Value t134218[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134217, NM(150), SITE(82292), t134218, uint32_t(3)); }); });
(void)({ const Value t134219 = P15_59956; ({ const Value t134220[] = {TX(10547), TX(120)}; invoke(t134219, NM(129), SITE(82293), t134220, uint32_t(2)); }); });
(void)({ const Value t134221 = P15_59956; ({ const Value t134222[] = {TX(10547), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134221, NM(135), SITE(82294), t134222, uint32_t(4)); }); });
(void)({ const Value t134223[] = {P15_59956, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134223, uint32_t(4)); });
(void)({ const Value t134224 = P15_59956; ({ const Value t134225[] = {D11_59957}; invoke(t134224, NM(116), SITE(82295), t134225, uint32_t(1)); }); });
(void)({ const Value t134226[] = {P15_59956, D11_59957, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134226, uint32_t(5)); });
Value W9_59958 = TX(10548);
(void)({ const Value t134227[] = {P15_59956, W9_59958, TX(10549), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134227, uint32_t(5)); });
(void)({ const Value t134228 = P15_59956; ({ const Value t134229[] = {W9_59958, Value(0.5), TX(119), Value(0.9)}; invoke(t134228, NM(117), SITE(82296), t134229, uint32_t(4)); }); });
Value R6_59959 = TX(10550);
(void)({ const Value t134230 = P15_59956; ({ const Value t134231[] = {R6_59959}; invoke(t134230, NM(116), SITE(82297), t134231, uint32_t(1)); }); });
(void)({ const Value t134232 = P15_59956; ({ const Value t134233[] = {R6_59959, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134232, NM(127), SITE(82298), t134233, uint32_t(4)); }); });
(void)({ const Value t134234 = P15_59956; ({ const Value t134235[] = {TX(10551), TX(70)}; invoke(t134234, NM(116), SITE(82299), t134235, uint32_t(2)); }); });
(void)({ const Value t134236 = P15_59956; ({ const Value t134237[] = {R6_59959, Value(0.4), TX(123), Value(0.6)}; invoke(t134236, NM(117), SITE(82300), t134237, uint32_t(4)); }); });
(void)({ const Value t134238 = P15_59956; ({ const Value t134239[] = {TX(10552), Value(1.5), TX(70), Value(1.0)}; invoke(t134238, NM(117), SITE(82301), t134239, uint32_t(4)); }); });
(void)({ const Value t134240 = P15_59956; ({ const Value t134241[] = {TX(10553), Value(0.5), TX(129), Value(0.7)}; invoke(t134240, NM(117), SITE(82302), t134241, uint32_t(4)); }); });
(void)({ const Value t134242 = P15_59956; ({ const Value t134243[] = {({ const Value t134244[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134244, uint32_t(3)); }), TX(70)}; invoke(t134242, NM(116), SITE(82303), t134243, uint32_t(2)); }); });
(void)({ const Value t134245 = P15_59956; ({ const Value t134246[] = {TX(10554), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134245, NM(135), SITE(82304), t134246, uint32_t(4)); }); });
(void)({ const Value t134247 = P15_59956; ({ const Value t134248[] = {TX(10555), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134247, NM(135), SITE(82305), t134248, uint32_t(4)); }); });
Value N8_59960 = TX(10556);
(void)({ const Value t134249 = P15_59956; ({ const Value t134250[] = {N8_59960, Value(0.55), TX(123), Value(0.8)}; invoke(t134249, NM(117), SITE(82306), t134250, uint32_t(4)); }); });
(void)({ const Value t134251 = P15_59956; ({ const Value t134252[] = {add(N8_59960, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134251, NM(127), SITE(82307), t134252, uint32_t(4)); }); });
Value H7_59961 = TX(10557);
(void)({ const Value t134253 = P15_59956; ({ const Value t134254[] = {H7_59961, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t134253, NM(127), SITE(82308), t134254, uint32_t(4)); }); });
(void)({ const Value t134255 = P15_59956; ({ const Value t134256[] = {TX(10558), TX(70), Value(0.9)}; invoke(t134255, NM(116), SITE(82309), t134256, uint32_t(3)); }); });
(void)({ const Value t134257 = P15_59956; ({ const Value t134258[] = {H7_59961, Value(0.4), TX(123), Value(0.65)}; invoke(t134257, NM(117), SITE(82310), t134258, uint32_t(4)); }); });
Value L5_59962 = TX(10559);
(void)({ const Value t134259 = P15_59956; ({ const Value t134260[] = {L5_59962, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134259, NM(129), SITE(82311), t134260, uint32_t(2)); }); });
(void)({ const Value t134261 = P15_59956; ({ const Value t134262[] = {L5_59962, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134261, NM(135), SITE(82312), t134262, uint32_t(4)); }); });
for (Walk t134263(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134263.next();) { const Value t134264 = listOf(t134263.now()); Value x_59965 = element(t134264, 0.0); Value y_59966 = element(t134264, 1.0); Value r4_59967 = element(t134264, 2.0); Value k_59968 = element(t134264, 3.0);
{
(void)({ const Value t134265 = P15_59956; ({ const Value t134266[] = {({ const Value t134267[] = {x_59965, y_59966, add(r4_59967, Value(0.7))}; call(G.ell_805, undefined, t134267, uint32_t(3)); }), TX(70)}; invoke(t134265, NM(129), SITE(82313), t134266, uint32_t(2)); }); });
(void)({ const Value t134268 = P15_59956; ({ const Value t134269[] = {({ const Value t134270[] = {x_59965, y_59966, r4_59967}; call(G.ell_805, undefined, t134270, uint32_t(3)); }), TX(116)}; invoke(t134268, NM(129), SITE(82314), t134269, uint32_t(2)); }); });
(void)({ const Value t134271 = P15_59956; ({ const Value t134272[] = {k_59968, ({ const Value t134273[] = {x_59965, y_59966, Value((num(r4_59967) - 1.0))}; call(G.ell_805, undefined, t134273, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134271, NM(133), SITE(82315), t134272, uint32_t(3)); }); });
{ double i_59969 = (-4.0);
for (; (i_59969 < 5.0); (void)(i_59969 = (i_59969 + 1.6))) {
(void)({ const Value t134275 = P15_59956; ({ const Value t134276[] = {glue({TX(89), add(x_59965, Value(i_59969)), TX(1), Value((num(y_59966) - std::sqrt((33.0 - ({ double t134277 = i_59969; (t134277 * i_59969); }))))), TX(69), add(x_59965, Value(i_59969)), TX(1), add(y_59966, Value(std::sqrt((33.0 - ({ double t134278 = i_59969; (t134278 * i_59969); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134275, NM(128), SITE(82316), t134276, uint32_t(4)); }); });
} }
(void)({ const Value t134279 = P15_59956; ({ const Value t134280[] = {({ const Value t134281[] = {x_59965, y_59966, Value(1.9)}; call(G.ell_805, undefined, t134281, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134279, NM(129), SITE(82317), t134280, uint32_t(3)); }); });
(void)({ const Value t134282 = P15_59956; ({ const Value t134283[] = {({ const Value t134284[] = {x_59965, y_59966, r4_59967}; call(G.ell_805, undefined, t134284, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134282, NM(128), SITE(82318), t134283, uint32_t(4)); }); });
}
}
(void)({ const Value t134285 = P15_59956; ({ const Value t134286[] = {L5_59962, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134285, NM(135), SITE(82319), t134286, uint32_t(4)); }); });
(void)({ const Value t134287 = P15_59956; ({ const Value t134288[] = {L5_59962, Value(0.5), TX(123), Value(0.85)}; invoke(t134287, NM(128), SITE(82320), t134288, uint32_t(4)); }); });
Value I2_59963 = TX(10560);
(void)({ const Value t134289 = P15_59956; ({ const Value t134290[] = {I2_59963, TX(70)}; invoke(t134289, NM(129), SITE(82321), t134290, uint32_t(2)); }); });
(void)({ const Value t134291 = P15_59956; ({ const Value t134292[] = {TX(143), TX(10561), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134291, NM(133), SITE(82322), t134292, uint32_t(3)); }); });
(void)({ const Value t134293 = P15_59956; ({ const Value t134294[] = {TX(7016), TX(10562), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134293, NM(133), SITE(82323), t134294, uint32_t(3)); }); });
(void)({ const Value t134295 = P15_59956; ({ const Value t134296[] = {I2_59963, Value(0.35), TX(123), Value(0.7)}; invoke(t134295, NM(128), SITE(82324), t134296, uint32_t(4)); }); });
(void)({ const Value t134297 = P15_59956; ({ const Value t134298[] = {({ const Value t134299[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134299, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134297, NM(116), SITE(82325), t134298, uint32_t(2)); }); });
(void)({ const Value t134300 = P15_59956; ({ const Value t134301[] = {({ const Value t134302[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134302, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134300, NM(117), SITE(82326), t134301, uint32_t(4)); }); });
(void)({ const Value t134303 = P15_59956; ({ const Value t134304[] = {TX(10563), Value(0.4), TX(123), Value(0.6)}; invoke(t134303, NM(128), SITE(82327), t134304, uint32_t(4)); }); });
(void)({ const Value t134305 = P15_59956; ({ const Value t134306[] = {({ const Value t134307[] = {TX(10564)}; call(G.sym_803, undefined, t134307, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134305, NM(127), SITE(82328), t134306, uint32_t(4)); }); });
Value O2_59964 = TX(10565);
(void)({ const Value t134308 = P15_59956; ({ const Value t134309[] = {O2_59964, TX(70)}; invoke(t134308, NM(129), SITE(82329), t134309, uint32_t(2)); }); });
{ double y_59970 = 23.6;
for (; (y_59970 < 30.6); (void)(y_59970 = (y_59970 + 1.5))) {
(void)({ const Value t134311 = P15_59956; ({ const Value t134312[] = {glue({TX(10566), Value(y_59970), TX(10567), Value(y_59970)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134311, NM(128), SITE(82330), t134312, uint32_t(4)); }); });
} }
(void)({ const Value t134313 = P15_59956; ({ const Value t134314[] = {O2_59964, Value(0.5), TX(123), Value(0.8)}; invoke(t134313, NM(128), SITE(82331), t134314, uint32_t(4)); }); });
(void)({ const Value t134315 = P15_59956; ({ const Value t134316[] = {TX(10568), TX(70)}; invoke(t134315, NM(129), SITE(82332), t134316, uint32_t(2)); }); });
(void)({ const Value t134317 = P15_59956; ({ const Value t134318[] = {TX(10569), TX(70)}; invoke(t134317, NM(129), SITE(82333), t134318, uint32_t(2)); }); });
(void)({ const Value t134319 = P15_59956; ({ const Value t134320[] = {({ const Value t134321[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134321, uint32_t(4)); }), TX(70)}; invoke(t134319, NM(116), SITE(82334), t134320, uint32_t(2)); }); });
for (Walk t134322(listed({Value(13.0), Value(21.0)})); t134322.next();) { Value x_59971 = t134322.now();
(void)({ const Value t134323 = P15_59956; ({ const Value t134324[] = {({ const Value t134325[] = {x_59971, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134325, uint32_t(3)); }), TX(70)}; invoke(t134323, NM(129), SITE(82335), t134324, uint32_t(2)); }); });
}
(void)({ const Value t134326 = P15_59956; ({ const Value t134327[] = {TX(10570), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134326, NM(135), SITE(82336), t134327, uint32_t(4)); }); });
if (!truthy(get(get(P15_59956, NM(171), SITE(82337)), NM(1185), SITE(82338)))) {
{
Value T6_59972 = TX(10571);
(void)({ const Value t134328 = P15_59956; ({ const Value t134329[] = {TX(10572), TX(120)}; invoke(t134328, NM(129), SITE(82339), t134329, uint32_t(2)); }); });
(void)({ const Value t134330 = P15_59956; ({ const Value t134331[] = {T6_59972, TX(120)}; invoke(t134330, NM(129), SITE(82340), t134331, uint32_t(2)); }); });
(void)({ const Value t134332 = P15_59956; ({ const Value t134333[] = {T6_59972, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134332, NM(135), SITE(82341), t134333, uint32_t(4)); }); });
(void)({ const Value t134334 = P15_59956; ({ const Value t134335[] = {T6_59972, Value(0.4), TX(123), Value(0.6)}; invoke(t134334, NM(128), SITE(82342), t134335, uint32_t(4)); }); });
}
}
return undefined;
}
// lid3 35133
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60602 = c[0]; Value x02_60603 = c[1]; Value x12_60604 = c[2]; Value y02_60605 = c[3]; Value y12_60606 = c[4]; 
return ({ const Value t138658 = P15_60602; ({ const Value t138659[] = {({ const Value t138660[] = {x02_60603, y02_60605, x12_60604, y12_60606, Value(3.0)}; call(G.box6_932, undefined, t138660, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t138658, NM(128), SITE(83874), t138659, uint32_t(4)); }); });
}
// draw 35200
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60659 = c[0]; Value L5_60660 = c[1]; Value X_60661 = c[2]; 
const Value t138776 = listOf(({ const Value t138775[] = {P15_60659, L5_60660, X_60661, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t138775, uint32_t(4)); })); Value x_60662 = element(t138776, 0.0); Value y_60663 = element(t138776, 1.0);
(void)({ const Value t138777[] = {P15_60659, ({ const Value t138778[] = {Value((num(x_60662) * 0.62)), Value(0.0), Value((num(x_60662) * 0.34)), Value((num(y_60663) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t138778, uint32_t(5)); }), Value(0.0), y_60663, Value(0.08)}; call(G.raise_929, undefined, t138777, uint32_t(5)); });
(void)({ const Value t138779[] = {P15_60659, ({ const Value t138780[] = {Value((num(x_60662) * 0.62)), Value(0.0), Value((num(x_60662) * 0.34)), Value((num(y_60663) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t138780, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t138779, uint32_t(4)); });
(void)({ const Value t138781[] = {P15_60659, Value((num(x_60662) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t138781, uint32_t(3)); });
return undefined;
}
// R3 35611
Value w9204(const Call& c) { (void)c;     Value n3_60955 = c[0]; 
return Value((Jround((num(n3_60955) * 100.0)) / 100.0));
}
// door 36008
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61247 = c[0]; 
(void)({ const Value t140112 = D11_61247; ({ const Value t140113[] = {({ const Value t140114 = D11_61247; ({ const Value t140115[] = {Value(0.0), Value(60.0)}; invoke(t140114, NM(1266), SITE(84333), t140115, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140112, NM(127), SITE(84334), t140113, uint32_t(2)); }); });
Value I2_61248 = TX(11358);
(void)({ const Value t140116 = D11_61247; ({ const Value t140117[] = {I2_61248, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140116, NM(116), SITE(84335), t140117, uint32_t(2)); }); });
(void)({ const Value t140118 = D11_61247; ({ const Value t140119[] = {I2_61248, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140118, NM(127), SITE(84336), t140119, uint32_t(2)); }); });
(void)({ const Value t140120 = D11_61247; ({ const Value t140121[] = {I2_61248, Value(0.5), TX(70), Value(0.8)}; invoke(t140120, NM(48), SITE(84337), t140121, uint32_t(4)); }); });
(void)({ const Value t140122 = D11_61247; ({ const Value t140123[] = {TX(11359), Value(0.5), TX(70), Value(0.7)}; invoke(t140122, NM(117), SITE(84338), t140123, uint32_t(4)); }); });
(void)({ const Value t140124 = D11_61247; ({ const Value t140125[] = {TX(11360), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140124, NM(117), SITE(84339), t140125, uint32_t(4)); }); });
(void)({ const Value t140126 = D11_61247; ({ const Value t140127[] = {({ const Value t140128 = D11_61247; ({ const Value t140129[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140128, NM(15), SITE(84340), t140129, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140126, NM(116), SITE(84341), t140127, uint32_t(4)); }); });
(void)({ const Value t140130 = D11_61247; ({ const Value t140131[] = {TX(11361), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140130, NM(117), SITE(84342), t140131, uint32_t(5)); }); });
(void)({ const Value t140132[] = {D11_61247, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140132, uint32_t(5)); });
(void)({ const Value t140133 = D11_61247; ({ const Value t140134[] = {TX(11362), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140133, NM(117), SITE(84343), t140134, uint32_t(5)); }); });
(void)({ const Value t140135 = D11_61247; ({ const Value t140136[] = {({ const Value t140137 = D11_61247; ({ const Value t140138[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140137, NM(476), SITE(84344), t140138, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140135, NM(116), SITE(84345), t140136, uint32_t(2)); }); });
(void)({ const Value t140139 = D11_61247; ({ const Value t140140[] = {TX(11363), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140139, NM(117), SITE(84346), t140140, uint32_t(4)); }); });
return undefined;
}
// edge7 37492
Value w9348(const Call& c) { (void)c;     const Value t141823 = c[0]; needObject(t141823); const Value t141824 = listOf(get(t141823, NM(191), SITE(85156))); Value a2_61538 = element(t141824, 0.0); Value b_61539 = element(t141824, 1.0); const Value t141825 = listOf(get(t141823, NM(13), SITE(85157))); Value c2_61540 = element(t141825, 0.0); Value d_61541 = element(t141825, 1.0); Value y_61542 = c[1]; 
return add(a2_61538, Value(({ double t141827 = ({ double t141826 = (num(c2_61540) - num(a2_61538)); (t141826 * (num(y_61542) - num(b_61539))); }); (t141827 / (num(d_61541) - num(b_61539))); })));
}
// mark 37654
Value w9384(const Call& c) { (void)c;     Value c2_61639 = c[0]; 
return Value(((((((((less(c2_61639, Value(3633.0), 3) && less(c2_61639, Value(3642.0), 2)) && !equal(c2_61639, Value(3634.0))) && !equal(c2_61639, Value(3635.0))) || (less(c2_61639, Value(3655.0), 3) && less(c2_61639, Value(3662.0), 2))) || (less(c2_61639, Value(6068.0), 3) && less(c2_61639, Value(6099.0), 2))) || (less(c2_61639, Value(4141.0), 3) && less(c2_61639, Value(4144.0), 2))) || ((less(c2_61639, Value(4146.0), 3) && less(c2_61639, Value(4158.0), 2)) && !equal(c2_61639, Value(4152.0)))) || (((less(c2_61639, Value(2364.0), 3) && less(c2_61639, Value(2381.0), 2)) && !equal(c2_61639, Value(2366.0))) && !equal(c2_61639, Value(2368.0)))));
}
// resetTransform 38354
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142153 = get(G.P_1053, NM(2900), SITE(85400)); ({ const Value t142154[] = {self}; invoke(t142153, NM(516), SITE(85401), t142154, uint32_t(1)); }); });
return undefined;
}
// function 38552
Value w9445(const Call& c) { (void)c;   const Value b_61839 = c.fn->held_()[0]; const Value a2_61838 = c.fn->held_()[1];  const Value t142305 = listOf(c[0]); Value p_61840 = element(t142305, 0.0); Value q2_61841 = element(t142305, 1.0); 
return ((less(b_61839, p_61840, 2) || less(a2_61838, q2_61841, 3)) ? listed({listed({p_61840, q2_61841})}) : ({ const Value t142306 = listed({listed({p_61840, a2_61838}), listed({b_61839, q2_61841})}); ({ const Value t142307[] = {Value(function(w9446, "", 1, {}, 2))}; invoke(t142306, NM(70), SITE(85532), t142307, uint32_t(1)); }); }));
}
// lit8 42471
Value f9806(Value n3_63654, Value K2_63642, Value P15_63646, Value L5_63647) { Globals& G = *now_; 
return ({ const Value t146443 = K2_63642; ({ const Value t146444[] = {({ const Value t146445 = K2_63642; ({ const Value t146446[] = {({ const Value t146447[] = {G.GLASS3_1326}; call(P15_63646, undefined, t146447, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146448 = L5_63647; ({ const Value t146449[] = {Value((0.2 + (0.25 * num(n3_63654)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146448, NM(220), SITE(88288), t146449, uint32_t(4)); }); }))))}; invoke(t146445, NM(556), SITE(88289), t146446, uint32_t(3)); }); })}; invoke(t146443, NM(555), SITE(88290), t146444, uint32_t(1)); }); });
}
// X 42887
Value f9835(Value a2_63782, Value x_63771, Value m3_63773) { 
return add(x_63771, Value((num(a2_63782) * num(m3_63773))));
}
// hospice 42983
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63840 = c[0]; Value i_63841 = c[1]; Value T6_63842 = c[2]; 
const Value t146883 = K2_63840; needObject(t146883); Value c2_63843 = get(t146883, NM(186), SITE(88585)); Value css12_63844 = get(t146883, NM(555), SITE(88586)); Value L5_63845 = get(t146883, NM(207), SITE(88587)); const Value t146884 = T6_63842; needObject(t146884); Value m3_63846 = get(t146884, NM(302), SITE(88588)); Value X_63847 = get(t146884, NM(477), SITE(88589)); Value y_63848 = get(t146884, NM(8), SITE(88590)); Value mat5_63849 = ({ const Value t146885[] = {K2_63840}; call(G.near2_1345, undefined, t146885, uint32_t(1)); }); double nw_63850 = (6.0 + Jmod(num(get(i_63841, NM(492), SITE(88591))), 4.0)); double nf_63851 = (2.0 + Jmod(double(i32(num(get(i_63841, NM(492), SITE(88592)))) >> (u32(2.0) & 31)), 3.0)); double w_63852 = (1.0 + (nw_63850 * 2.9)); double H0_63853 = (0.4 + (nf_63851 * 2.6)); double form2_63854 = Jmod(double(i32(num(get(i_63841, NM(492), SITE(88593)))) >> (u32(4.0) & 31)), 3.0); Value side8_63855 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63854); Value shut3_63856 = ({ Value t146886 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146886, Jmod(double(i32(num(get(i_63841, NM(492), SITE(88594)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146887 = get(K2_63840, NM(190), SITE(88595)); set(c2_63843, NM(289), t146887, SITE(88596)); t146887; });
(void)({ const double t146888 = 1.0; set(c2_63843, NM(290), Value(t146888), SITE(88597)); t146888; });

(void)({ Value t146891 = ((form2_63854 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63853)}), listed({Value((w_63852 / 2.0)), Value((H0_63853 + (w_63852 * 0.2)))}), listed({Value(w_63852), Value(H0_63853)}), listed({Value(w_63852), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63853)}), listed({Value(w_63852), Value(H0_63853)}), listed({Value(w_63852), Value(0.0)})})); f9849(t146891, ({ const Value t146889[] = {({ Value t146890 = G.PLASTER2_1342; element(t146890, Jmod(num(get(i_63841, NM(492), SITE(88598))), 4.0)); })}; call(mat5_63849, undefined, t146889, uint32_t(1)); }), c2_63843, X_63847, m3_63846, y_63848); });
(void)({ Value t146894 = ((form2_63854 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63853 - 0.6))}), listed({Value((w_63852 / 2.0)), Value(((H0_63853 + (w_63852 * 0.2)) + 0.5))}), listed({Value((w_63852 + 1.0)), Value((H0_63853 - 0.6))}), listed({Value((w_63852 / 2.0)), Value(((H0_63853 + (w_63852 * 0.2)) - 0.5))})}) : ((form2_63854 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63853 - 0.2))}), listed({Value(0.6), Value((H0_63853 + 2.6))}), listed({Value(2.4), Value((H0_63853 + 4.0))}), listed({Value((w_63852 - 2.4)), Value((H0_63853 + 4.0))}), listed({Value((w_63852 - 0.6)), Value((H0_63853 + 2.6))}), listed({Value((w_63852 + 0.5)), Value((H0_63853 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63853 - 0.2))}), listed({Value(1.6), Value((H0_63853 + 3.4))}), listed({Value((w_63852 - 1.6)), Value((H0_63853 + 3.4))}), listed({Value((w_63852 + 0.8)), Value((H0_63853 - 0.2))})}))); f9849(t146894, (less(get(K2_63840, NM(613), SITE(88599)), Value(0.3), 1) ? ({ const Value t146892[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63849, undefined, t146892, uint32_t(1)); }) : ({ const Value t146893[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63849, undefined, t146893, uint32_t(1)); })), c2_63843, X_63847, m3_63846, y_63848); });
(void)({ Value t146896 = listed({listed({Value(w_63852), Value(0.0)}), listed({Value(w_63852), Value(3.2)}), listed({Value((w_63852 + 7.0)), Value(3.2)}), listed({Value((w_63852 + 7.0)), Value(0.0)})}); f9849(t146896, ({ const Value t146895[] = {side8_63855}; call(mat5_63849, undefined, t146895, uint32_t(1)); }), c2_63843, X_63847, m3_63846, y_63848); });
{ double f3_63863 = 0.0;
for (; (f3_63863 < nf_63851); (f3_63863 = (f3_63863 + 1.0))) {
{ double e_63864 = 0.0;
for (; (e_63864 < nw_63850); (e_63864 = (e_63864 + 1.0))) {
{
(void)({ const Value t146909 = ({ const Value t146899[] = {({ const Value t146900[] = {K2_63840, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146901 = L5_63845; ({ const Value t146902[] = {({ const Value t146903 = T6_63842; ({ const Value t146904[] = {Value(4.0), Value(({ double t146905 = (e_63864 * 3.0); (t146905 + f3_63863); }))}; invoke(t146903, NM(61), SITE(88600), t146904, uint32_t(2)); }); }), ({ const Value t146906 = T6_63842; ({ const Value t146907[] = {Value(14.0), Value(({ double t146908 = (e_63864 * 3.0); (t146908 + f3_63863); }))}; invoke(t146906, NM(61), SITE(88601), t146907, uint32_t(2)); }); })}; invoke(t146901, NM(154), SITE(88602), t146902, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146900, uint32_t(3)); })}; call(css12_63844, undefined, t146899, uint32_t(1)); }); set(c2_63843, NM(27), t146909, SITE(88603)); t146909; });
(void)({ const Value t146910 = c2_63843; ({ const Value t146911[] = {add(X_63847, Value(((1.2 + (e_63864 * 2.9)) * num(m3_63846)))), Value((num(y_63848) - ((2.2 + (f3_63863 * 2.6)) * num(m3_63846)))), Value((1.0 * num(m3_63846))), Value((1.3 * num(m3_63846)))}; invoke(t146910, NM(46), SITE(88604), t146911, uint32_t(4)); }); });
(void)({ const Value t146913 = ({ const Value t146912[] = {shut3_63856}; call(mat5_63849, undefined, t146912, uint32_t(1)); }); set(c2_63843, NM(27), t146913, SITE(88605)); t146913; });
(void)({ const Value t146914 = c2_63843; ({ const Value t146915[] = {add(X_63847, Value(((0.75 + (e_63864 * 2.9)) * num(m3_63846)))), Value((num(y_63848) - ((2.2 + (f3_63863 * 2.6)) * num(m3_63846)))), Value((0.38 * num(m3_63846))), Value((1.3 * num(m3_63846)))}; invoke(t146914, NM(46), SITE(88606), t146915, uint32_t(4)); }); });
(void)({ const Value t146916 = c2_63843; ({ const Value t146917[] = {add(X_63847, Value(((2.27 + (e_63864 * 2.9)) * num(m3_63846)))), Value((num(y_63848) - ((2.2 + (f3_63863 * 2.6)) * num(m3_63846)))), Value((0.38 * num(m3_63846))), Value((1.3 * num(m3_63846)))}; invoke(t146916, NM(46), SITE(88607), t146917, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t146920 = ({ const Value t146918 = K2_63840; ({ const Value t146919[] = {Value(Jmin(15.0, (1.9 * num(m3_63846)))), Value(700.0)}; invoke(t146918, NM(586), SITE(88608), t146919, uint32_t(2)); }); }); set(c2_63843, NM(26), t146920, SITE(88609)); t146920; });
(void)({ const Value t146923 = (less(get(K2_63840, NM(613), SITE(88610)), Value(0.3), 1) ? ({ const Value t146921[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63849, undefined, t146921, uint32_t(1)); }) : ({ const Value t146922[] = {((form2_63854 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63849, undefined, t146922, uint32_t(1)); })); set(c2_63843, NM(27), t146923, SITE(88611)); t146923; });
(void)({ const Value t146924 = TX(11); set(c2_63843, NM(31), t146924, SITE(88612)); t146924; });
(void)({ const Value t146925 = c2_63843; ({ const Value t146926[] = {({ Value t146927 = listed({TX(11676), TX(11677), TX(11678), TX(11679), TX(11680)}); element(t146927, Jmod(num(get(i_63841, NM(492), SITE(88613))), 5.0)); }), add(X_63847, Value(((w_63852 / 2.0) * num(m3_63846)))), Value((num(y_63848) - (((form2_63854 == 1.0) ? (H0_63853 - 0.1) : (H0_63853 + 0.8)) * num(m3_63846))))}; invoke(t146925, NM(33), SITE(88614), t146926, uint32_t(3)); }); });
(void)({ const Value t146928 = TX(13); set(c2_63843, NM(31), t146928, SITE(88615)); t146928; });
(void)({ const Value t146930 = ({ const Value t146929[] = {G.WARM7_1340, Value((0.25 + (0.6 * num(get(L5_63845, NM(65), SITE(88616))))))}; call(css12_63844, undefined, t146929, uint32_t(2)); }); set(c2_63843, NM(27), t146930, SITE(88617)); t146930; });
(void)({ const Value t146931 = c2_63843; ({ const Value t146932[] = {add(X_63847, Value(((w_63852 + 1.0) * num(m3_63846)))), Value((num(y_63848) - (2.5 * num(m3_63846)))), Value((5.0 * num(m3_63846))), Value((1.5 * num(m3_63846)))}; invoke(t146931, NM(46), SITE(88618), t146932, uint32_t(4)); }); });
(void)({ double t146933 = (num(X_63847) - (3.0 * num(m3_63846))); f582(K2_63840, Value(t146933), y_63848, m3_63846, 8.0, get(i_63841, NM(492), SITE(88619))); });
(void)({ double t146934 = (num(X_63847) - (5.5 * num(m3_63846))); f582(K2_63840, Value(t146934), y_63848, m3_63846, 8.0, add(get(i_63841, NM(492), SITE(88620)), Value(1.0))); });
if (less(get(K2_63840, NM(613), SITE(88621)), Value(0.6), 0)) {
{
Value P15_63865 = get(get(get(get(K2_63840, NM(500), SITE(88622)), NM(104), SITE(88623)), NM(827), SITE(88624)), NM(193), SITE(88625)); Value H7_63866 = Value(function(w9851, "H7", 1, {K2_63840, i_63841}, 2));
{ double e_63868 = 0.0;
for (; (e_63868 < 5.0); (e_63868 = (e_63868 + 1.0))) {
{
Value k_63869 = ({ Value t146937 = listed({TX(1738), TX(259), TX(138), TX(187), TX(2164)}); element(t146937, Jmod(num(({ double t146936 = e_63868; add(Value(t146936), get(i_63841, NM(492), SITE(88626))); })), 5.0)); });
if (!equal(k_63869, TX(2164))) {
(void)({ const Value t146938 = K2_63840; ({ const Value t146939[] = {made(SHAPE(520), {k_63869, ({ Value t146940 = add(get(i_63841, NM(103), SITE(88627)), Value(11.0)); add(t146940, Value((e_63868 * 5.6))); }), Value((truthy(double(i32(e_63868) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63865, ({ Value t146942 = ({ double t146941 = (e_63868 * 5.0); add(Value(t146941), get(i_63841, NM(492), SITE(88628))); }); Jmod(num(t146942), num(lengthOf(P15_63865, SITE(88629)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63841, NM(493), SITE(88630))) - 3.0)), H7_63866}; invoke(t146938, NM(1596), SITE(88631), t146939, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63870 = 0.0;
for (; (e_63870 < 6.0); (e_63870 = (e_63870 + 1.0))) {
if (({ Value t146946 = get(L5_63845, NM(630), SITE(88632)); less(t146946, Value(((-1.0) - (5.0 * num(({ const Value t146944 = T6_63842; ({ const Value t146945[] = {Value(8.0), Value(e_63870)}; invoke(t146944, NM(61), SITE(88633), t146945, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63871 = ({ const Value t146947[] = {K2_63840, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t146948 = T6_63842; ({ const Value t146949[] = {Value(9.0), Value(e_63870)}; invoke(t146948, NM(61), SITE(88634), t146949, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1348, undefined, t146947, uint32_t(5)); });
(void)({ const Value t146950 = K2_63840; ({ const Value t146951[] = {({ Value t146953 = ({ Value t146952 = add(get(i_63841, NM(103), SITE(88635)), Value(2.0)); add(t146952, Value((e_63870 * 5.0))); }); add(t146953, (truthy(double(i32(e_63870) & i32(1.0))) ? get(a2_63871, NM(7), SITE(88636)) : Value(0.0))); }), Value((num(get(i_63841, NM(493), SITE(88637))) - 4.2)), ({ Obj* t146954 = object(6); copyInto(t146954, ({ const Value t146955 = K2_63840; ({ const Value t146956[] = {({ Value t146957 = get(i_63841, NM(492), SITE(88638)); add(t146957, Value(e_63870)); })}; invoke(t146955, NM(631), SITE(88639), t146956, uint32_t(1)); }); })); t146954->put(NM(370), get(a2_63871, NM(370), SITE(88640))); t146954->put(NM(496), (truthy(double(i32(e_63870) & i32(1.0))) ? Value(((num(get(a2_63871, NM(474), SITE(88641))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t146954->put(NM(361), (truthy(double(i32(e_63870) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t146958 = listed({TX(1074), TX(1075), TX(498)}); element(t146958, Jmod(e_63870, 3.0)); }), TX(498)) ? TX(498) : TX(500)))); t146954->put(NM(84), ({ Value t146959 = listed({TX(1074), ({ 0.0; undefined; }), TX(1075)}); element(t146959, Jmod(e_63870, 3.0)); })); t146954->put(NM(297), Value(Jmod(e_63870, 3.0))); Value{t146954}; })}; invoke(t146950, NM(505), SITE(88642), t146951, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 43255
Value w9889(const Call& c) { (void)c;   const Value foot8_64053 = c.fn->held_()[0]; const double h4_64049 = num(c.fn->held_()[1]); const Value i_64040 = c.fn->held_()[2]; const Value K2_64039 = c.fn->held_()[3]; const double w_64050 = num(c.fn->held_()[4]);  Value a2_64073 = c[0]; 
return Value(({ double t147539 = f9883(a2_64073, h4_64049, i_64040); Jmax(t147539, f9885(a2_64073, i_64040, K2_64039, w_64050)); }));
}
// function 45961
Value w10050(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65388 = c.fn->held_()[0];  Value _2_65389 = c[0]; Value e_65390 = c[1]; 
double a2_65391 = ({ double t151608 = (num(e_65390) / 30.0); (t151608 * G.TAU8_1155); }); double r4_65392 = ({ double t151613 = ({ double t151611 = (0.86 + ({ double t151610 = (0.14 * std::sin(((a2_65391 * 3.0) + (num(s2_65388) * 1.9)))); (t151610 * num(({ const Value t151609[] = {s2_65388, Value(41.0)}; call(G.hash_268, undefined, t151609, uint32_t(2)); }))); })); (t151611 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65391 * 5.5)), s2_65388)))))); }); (t151613 + (0.05 * num(({ const Value t151612[] = {s2_65388, e_65390}; call(G.hash_268, undefined, t151612, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65391) * 0.95) * r4_65392)), Value((1.85 + ((std::sin(a2_65391) * ((std::sin(a2_65391) < 0.0) ? 0.95 : 1.2)) * r4_65392)))});
}
// r 46700
Value w10107(const Call& c) { (void)c;   const Value h4_65718 = c.fn->held_()[0];   
return h4_65718;
}
// cyc 47254
Value w10147(const Call& c) { (void)c;     Value K2_65807 = c[0]; Value q2_65808 = c[1]; Value X_65809 = c[2]; Value dir_65810 = c[3]; Value way4_65811 = c[4]; Value i_65812 = c[5]; Value t152460 = c[6]; if (t152460.undef()) t152460 = Value(object()); Value o_65813 = t152460; 
return ({ const Value t152461 = K2_65807; ({ const Value t152462[] = {({ Obj* t152463 = object(9); t152463->put(NM(152), TX(2164)); t152463->put(NM(103), X_65809); t152463->put(NM(370), dir_65810); t152463->put(NM(296), Value(4.0)); t152463->put(NM(85), Value(1.8)); t152463->put(NM(193), ({ Value t152464 = listed({TX(11738), TX(11739), TX(11740), TX(11741)}); element(t152464, double(i32(num(i_65812)) & i32(3.0))); })); t152463->put(NM(374), Value((num(way4_65811) * 3.0))); t152463->put(NM(442), Value(less(get(get(K2_65807, NM(207), SITE(92294)), NM(630), SITE(92295)), Value(1.0), 1))); copyInto(t152463, o_65813); Value{t152463}; }), get(q2_65808, NM(493), SITE(92296)), Value(function(w10148, "", 1, {K2_65807, q2_65808}, 2))}; invoke(t152461, NM(1596), SITE(92297), t152462, uint32_t(3)); }); });
}
// bordertower 48024
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66270 = c[0]; Value q2_66271 = c[1]; Value T6_66272 = c[2]; 
Value P15_66273 = f477(K2_66270, T6_66272, undefined);
(void)({ const Value t153772 = P15_66273; ({ const Value t153773[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153772, NM(476), SITE(93120), t153773, uint32_t(5)); }); });
(void)({ const Value t153774 = P15_66273; ({ const Value t153775[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153774, NM(476), SITE(93121), t153775, uint32_t(5)); }); });
(void)({ const Value t153776 = P15_66273; ({ const Value t153777[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66271, NM(495), SITE(93122))}; invoke(t153776, NM(569), SITE(93123), t153777, uint32_t(9)); }); });
(void)({ const Value t153778 = P15_66273; ({ const Value t153779[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153778, NM(476), SITE(93124), t153779, uint32_t(5)); }); });
(void)({ const Value t153780 = P15_66273; ({ const Value t153781[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66271, NM(495), SITE(93125)), Value(1.0))}; invoke(t153780, NM(569), SITE(93126), t153781, uint32_t(9)); }); });
Value l_66274 = Value(array());
{ double e_66275 = 0.0;
for (; (e_66275 < 9.0); (e_66275 = (e_66275 + 1.0))) {
(void)({ const Value t153783 = l_66274; ({ const Value t153784[] = {listed({listed({Value((3.0 + (e_66275 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66275 * 1.6))), Value(2.7)})})}; invoke(t153783, NM(2), SITE(93127), t153784, uint32_t(1)); }); });
} }
for (Walk t153785(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153785.next();) { Value b_66276 = t153785.now();
(void)({ const Value t153786 = l_66274; ({ const Value t153787[] = {listed({listed({Value(3.0), b_66276}), listed({Value(15.8), b_66276})})}; invoke(t153786, NM(2), SITE(93128), t153787, uint32_t(1)); }); });
}
(void)({ const Value t153788 = P15_66273; ({ const Value t153789[] = {l_66274, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153788, NM(210), SITE(93129), t153789, uint32_t(3)); }); });
if (truthy(({ const Value t153790[] = {K2_66270}; call(G.out_1443, undefined, t153790, uint32_t(1)); }))) {
{
(void)({ const Value t153791[] = {K2_66270, q2_66271, Value((-3.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one5_1445, undefined, t153791, uint32_t(4)); });
(void)({ const Value t153792[] = {K2_66270, q2_66271, Value((-4.0)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153792, uint32_t(5)); });
}
}
return undefined;
}
// function 48044
Value w10218(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66277 = c.fn->held_()[0];  Value doy_66278 = c[0]; 
double on14_66279 = ({ Value t153795 = ({ const Value t153793[] = {doy_66278, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153793, uint32_t(3)); }); (num(t153795) * (1.0 - num(({ const Value t153794[] = {doy_66278, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153794, uint32_t(3)); })))); }); Value late3_66280 = ({ const Value t153796[] = {doy_66278, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153796, uint32_t(3)); }); Value a2_66281 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66277); Value b_66282 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66277); Value g_66283 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153797 = a2_66281; ({ const Value t153798[] = {Value(function(w10219, "", 2, {g_66283, late3_66280, b_66282, Value(on14_66279)}, 2))}; invoke(t153797, NM(16), SITE(93130), t153798, uint32_t(1)); }); });
}
// slip 49239
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value d_66368 = c[0]; 
return ({ const Value t153891[] = {Value((num(get(G.STOP_1480, NM(123), SITE(93157))) - std::fabs(num(d_66368)))), Value(0.0), Value(({ Value t153892 = get(G.STOP_1480, NM(123), SITE(93158)); (num(t153892) - num(get(G.STOP_1480, NM(428), SITE(93159)))); }))}; call(G.ease_267, undefined, t153891, uint32_t(3)); });
}
// of 49585
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value l_66476 = c[0]; Value a2_66477 = c[1]; Value b_66478 = c[2]; 
return element(l_66476, double(i32(({ Value t154025 = ({ const Value t154024[] = {Value(double(i32(num(a2_66477)) | i32(0.0))), Value(53.0), b_66478}; call(G.hash_268, undefined, t154024, uint32_t(3)); }); (num(t154025) * num(lengthOf(l_66476, SITE(93201)))); })) | i32(0.0)));
}
// function 49929
Value w10315(const Call& c) { (void)c;     Value i_66563 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_66563) * 1.36))), TX(11800)});
}
// function 51600
Value w10427(const Call& c) { (void)c;     Value q2_66978 = c[0]; 
return Value((({ const Value t155309 = q2_66978; const Value t155311 = get(t155309, NM(126), SITE(94376)); const double t155312 = (num(t155311) - 1.0); set(t155309, NM(126), Value(t155312), SITE(94377)); t155312; }) > 0.0));
}
// asphalt 52499
Value w10509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67411 = c[0]; Value W9_67412 = c[1]; 
Value w_67413 = get(get(self, NM(790), SITE(95524)), NM(4), SITE(95525)); double X_67414 = (({ Value t156366 = get(o_67411, NM(370), SITE(95526)); (num(t156366) * num(get(o_67411, NM(296), SITE(95527)))); }) * Jmin(num(W9_67412), 4.0)); Value l_67415 = listed({({ const Value t156367 = w_67413; ({ const Value t156368[] = {get(o_67411, NM(103), SITE(95528))}; invoke(t156367, NM(497), SITE(95529), t156368, uint32_t(1)); }); }), ({ const Value t156369 = w_67413; ({ const Value t156370[] = {add(get(o_67411, NM(103), SITE(95530)), Value((X_67414 / 2.0)))}; invoke(t156369, NM(497), SITE(95531), t156370, uint32_t(1)); }); }), ({ const Value t156371 = w_67413; ({ const Value t156372[] = {add(get(o_67411, NM(103), SITE(95532)), Value(X_67414))}; invoke(t156371, NM(497), SITE(95533), t156372, uint32_t(1)); }); })});
double lo_67416 = 0.0; double hi_67417 = 99.0; bool rail4_67418 = false;
for (Walk t156373(l_67415); t156373.next();) { Value q3_67420 = t156373.now();
{
(void)(lo_67416 = ({ double t156375 = lo_67416; Jmax(t156375, num(({ const Value t156374[] = {q3_67420}; call(G.nearOf_298, undefined, t156374, uint32_t(1)); }))); }));
(void)(hi_67417 = ({ double t156377 = hi_67417; Jmin(t156377, num(({ const Value t156376[] = {q3_67420}; call(G.farOf_299, undefined, t156376, uint32_t(1)); }))); }));
if (less(get(q3_67420, NM(763), SITE(95534)), Value(0.02), 1)) {
(void)(rail4_67418 = true);
}
}
}
if (rail4_67418) {
for (Walk t156378(l_67415); t156378.next();) { Value q3_67421 = t156378.now();
if (less(get(o_67411, NM(370), SITE(95535)), Value(0.0), 1)) {
(void)(hi_67417 = ({ double t156381 = hi_67417; Jmin(t156381, (({ double t156380 = G.OURS_289; (t156380 + ({ double t156379 = G.LANE_288; (t156379 * (num(get(q3_67421, NM(126), SITE(95536))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_67416 = ({ double t156383 = lo_67416; Jmax(t156383, (num(({ const Value t156382[] = {q3_67421}; call(G.base_295, undefined, t156382, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_67419 = element(l_67415, 0.0);
return made(SHAPE(1643), {Value(lo_67416), Value(hi_67417), Value(rail4_67418), q2_67419, Value((num(({ double t156387 = ({ double t156385 = G.OURS_289; (t156385 + ({ double t156384 = G.LANE_288; (t156384 * (num(get(q2_67419, NM(126), SITE(95537))) - 1.0)); })); }); add(Value(t156387), ({ const Value t156386[] = {q2_67419}; call(G.base_295, undefined, t156386, uint32_t(1)); })); })) / 2.0))});
}
// carries 52726
Value w10538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67574 = c[0]; Value v_67575 = c[1]; 
Value T6_67576 = get(self, NM(790), SITE(95780)); Value q2_67577 = get(T6_67576, NM(732), SITE(95781));
(void)({ const Value t156694 = null; set(self, NM(2966), t156694, SITE(95782)); t156694; });
if (((!less(v_67575, Value(0.3), 1) || !truthy(get(self, NM(484), SITE(95783)))) || !truthy(get(self, NM(3008), SITE(95784))))) {
return undefined;
}
double home2_67578 = (num(({ Value t156695 = get(q2_67577, NM(126), SITE(95785)); add(t156695, get(q2_67577, NM(302), SITE(95786))); })) - 1.0);
if (less(get(T6_67576, NM(143), SITE(95787)), Value((home2_67578 + 0.12)), 0)) {
{
if (truthy(({ const Value t156696 = self; ({ const Value t156697[] = {s2_67574, Value((10.0 + (num(v_67575) * 4.6))), Value((home2_67578 + ({ double t156698 = G.SLIM_1712; Jmax(t156698, num(get(self, NM(62), SITE(95788)))); })))}; invoke(t156696, NM(101), SITE(95789), t156697, uint32_t(3)); }); }))) {
{
(void)({ const bool t156699 = false; set(self, NM(3008), Value(t156699), SITE(95790)); t156699; });
(void)({ const double t156703 = ({ Value t156702 = get(self, NM(152), SITE(95791)); Jmin(num(t156702), (num(({ const Value t156700 = self; ({ const Value t156701[] = {s2_67574, v_67575}; invoke(t156700, NM(1892), SITE(95792), t156701, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t156703), SITE(95793)); t156703; });
}
}
return undefined;
}
}
Value E2_67579 = ((({ Value t156707 = get(T6_67576, NM(502), SITE(95795)); (num(t156707) - num(({ const Value t156706 = get(self, NM(3024), SITE(95796)); !t156706.none() ? t156706 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1649), {Value(0.0)}) : ({ const Value t156704 = self; ({ const Value t156705[] = {s2_67574, Value((10.0 + (num(v_67575) * 4.6)))}; invoke(t156704, NM(101), SITE(95794), t156705, uint32_t(2)); }); }));
if (!truthy(E2_67579)) {
return undefined;
}
double m3_67580 = Jmax(0.1, (num(get(T6_67576, NM(143), SITE(95797))) - home2_67578)); double need3_67581 = ((m3_67580 / Jmax(0.12, Jmin(1.45, (num(v_67575) * 0.11)))) + 0.6); double wait_67582 = (((num(get(E2_67579, NM(550), SITE(95798))) / num(v_67575)) - need3_67581) - 0.3); Value go4_67583 = ((wait_67582 <= 0.0) ? Value(!truthy(({ const Value t156708 = self; ({ const Value t156709[] = {s2_67574, v_67575, Value(home2_67578), Value(0.0), Value(Jmin(0.7, (need3_67581 * 0.6)))}; invoke(t156708, NM(3025), SITE(95799), t156709, uint32_t(5)); }); }))) : ({ const Value t156714 = ({ const Value t156710 = self; ({ const Value t156711[] = {s2_67574, v_67575, Value(home2_67578), Value((wait_67582 - 0.1)), Value((wait_67582 + need3_67581))}; invoke(t156710, NM(3025), SITE(95800), t156711, uint32_t(5)); }); }); !truthy(t156714) ? t156714 : Value(!truthy(({ const Value t156712 = self; ({ const Value t156713[] = {s2_67574, v_67575, Value(home2_67578), Value(0.0), Value((need3_67581 + 0.3))}; invoke(t156712, NM(3025), SITE(95801), t156713, uint32_t(5)); }); }))); }));
if (!truthy(go4_67583)) {
{
(void)({ const double t156715 = Jmax(0.0, wait_67582); set(self, NM(2966), Value(t156715), SITE(95802)); t156715; });
return undefined;
}
}
(void)({ const bool t156716 = false; set(self, NM(3008), Value(t156716), SITE(95803)); t156716; });
(void)({ const double t156719 = (num(({ const Value t156717 = self; ({ const Value t156718[] = {s2_67574, v_67575}; invoke(t156717, NM(1892), SITE(95804), t156718, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156719), SITE(95805)); t156719; });
(void)({ const bool t156720 = true; set(self, NM(2062), Value(t156720), SITE(95806)); t156720; });
(void)({ Value t156723 = get(self, NM(1972), SITE(95809)); ({ const Value t156722 = add(({ const Value t156721 = get(get(self, NM(1972), SITE(95807)), NM(3026), SITE(95808)); truthy(t156721) ? t156721 : Value(0.0); }), Value(1.0)); set(t156723, NM(3026), t156722, SITE(95810)); t156722; }); });
return undefined;
}
// backs 53411
Value w10588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67925 = c[0]; Value t_67926 = c[1]; Value me_67927 = c[2]; Value g_67928 = c[3]; Value rel_67929 = c[4]; 
Value T6_67930 = get(self, NM(790), SITE(96802));
if (({ Value t157673 = get(o_67925, NM(3039), SITE(96803)); less(t157673, get(T6_67930, NM(502), SITE(96804)), 1); })) {
return undefined;
}
Value r4_67931 = ({ const Value t157674 = self; ({ const Value t157675[] = {o_67925, t_67926, me_67927, Value(Jmin(9.0, num(add(add(t_67926, Value((num(add(({ Value t157676 = get(o_67925, NM(85), SITE(96805)); add(t157676, get(T6_67930, NM(85), SITE(96806))); }), Value(6.0))) / Jmax(2.0, num(rel_67929))))), Value(1.0)))))}; invoke(t157674, NM(474), SITE(96807), t157675, uint32_t(4)); }); });
if (((!truthy(r4_67931) || less(get(r4_67931, NM(1069), SITE(96808)), Value(0.0), 1)) || (({ Value t157679 = get(r4_67931, NM(3016), SITE(96809)); less(t157679, add(({ const Value t157677 = self; ({ const Value t157678[] = {o_67925}; invoke(t157677, NM(3037), SITE(96810), t157678, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_67928, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t157680 = add(get(T6_67930, NM(502), SITE(96811)), Value(1.6)); set(o_67925, NM(3039), t157680, SITE(96812)); t157680; });
Value why_67932 = (truthy(get(r4_67931, NM(442), SITE(96818))) ? TX(11840) : (truthy(get(r4_67931, NM(3017), SITE(96817))) ? TX(3049) : (truthy(({ const Value t157681[] = {get(r4_67931, NM(493), SITE(96813)), ({ const Value t157682 = get(T6_67930, NM(4), SITE(96814)); ({ const Value t157683[] = {get(o_67925, NM(103), SITE(96815))}; invoke(t157682, NM(497), SITE(96816), t157683, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157681, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157684 = self; ({ const Value t157685[] = {o_67925, r4_67931, t_67926, why_67932, Value(G.LONG2_1620)}; invoke(t157684, NM(3040), SITE(96819), t157685, uint32_t(5)); }); });
return undefined;
}
// add 54311
Value w10659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68287 = c[0]; Value dir_68288 = c[1]; Value p_68289 = c[2]; Value lane3_68290 = c[3]; Value art2_68291 = c[4]; Value who3_68292 = c[5]; Value prep_68293 = c[6]; 
const Value t158888 = listOf(({ const Value t158887 = who3_68292; truthy(t158887) ? t158887 : ({ const Value t158885 = self; ({ const Value t158886[] = {p_68289}; invoke(t158885, NM(1128), SITE(98088), t158886, uint32_t(1)); }); }); })); Value k0_68294 = element(t158888, 0.0); Value f3_68295 = element(t158888, 2.0); Value load_68296 = element(t158888, 3.0); Value own9_68297 = ({ const Value t158890 = ({ const bool t158889 = equal(Value(kindOf(k0_68294)), TX(1960)); !t158889 ? Value(t158889) : art2_68291; }); !truthy(t158890) ? t158890 : element(get(art2_68291, NM(1514), SITE(98089)), k0_68294); }); Value k_68298 = (truthy(own9_68297) ? k0_68294 : (equal(Value(kindOf(k0_68294)), TX(1960)) ? element(G.PLAIN3_1755, k0_68294) : k0_68294)); Value rear2_68299 = (equal(k_68298, TX(176)) ? element(({ const Value t158891[] = {({ const Value t158892 = get(get(self, NM(790), SITE(98090)), NM(3071), SITE(98091)); truthy(t158892) ? t158892 : G.TRAILERS_1767; }), ({ const Value t158893 = self; invoke(t158893, NM(1383), SITE(98092), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158891, uint32_t(2)); }), 0.0) : (equal(k_68298, TX(185)) ? ({ Value t158895 = listed({TX(187), TX(11843), TX(186), TX(11844)}); element(t158895, double(i32((num(({ const Value t158894 = self; invoke(t158894, NM(1383), SITE(98093), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68298, TX(175)) ? ({ const Value t158896[] = {get(self, NM(4), SITE(98094)), s2_68287}; call(G.tukAt_993, undefined, t158896, uint32_t(2)); }) : TX(2)))); Value len3_68300 = (truthy(own9_68297) ? lengthOf(own9_68297, SITE(98095)) : get(f852(k_68298, rear2_68299), NM(85), SITE(98096))); bool slow5_68301 = ((equal(k_68298, TX(2164)) || equal(k_68298, TX(180))) || equal(k_68298, TX(179))); bool lit8_68302 = less(get(self, NM(65), SITE(98097)), Value(0.3), 1); bool wet7_68303 = (less(get(p_68289, NM(489), SITE(98098)), Value(0.3), 1) || less(get(p_68289, NM(490), SITE(98099)), Value(2.0), 0)); bool moto2_68304 = equal(get(p_68289, NM(695), SITE(98100)), TX(621)); Value q__68305 = ({ const Value t158897 = get(self, NM(4), SITE(98101)); ({ const Value t158898[] = {s2_68287}; invoke(t158897, NM(497), SITE(98102), t158898, uint32_t(1)); }); }); Value N8_68306 = ({ const Value t158899[] = {q__68305, dir_68288}; call(G.lanesOf_300, undefined, t158899, uint32_t(2)); });
if (truthy(({ const Value t158907 = ({ const Value t158904 = ({ const Value t158900 = G.FARM2_1752; ({ const Value t158901[] = {k_68298}; invoke(t158900, NM(84), SITE(98103), t158901, uint32_t(1)); }); }); !truthy(t158904) ? t158904 : ({ const Value t158902 = self; ({ const Value t158903[] = {s2_68287, dir_68288}; invoke(t158902, NM(3072), SITE(98104), t158903, uint32_t(2)); }); }); }); !truthy(t158907) ? t158907 : Value(({ Value t158906 = ({ const Value t158905 = self; invoke(t158905, NM(1383), SITE(98105), nullptr, uint32_t(0)); }); less(t158906, Value(G.TWOS_1754), 1); })); }))) {
return null;
}
if (((slow5_68301 && moto2_68304) || (equal(k_68298, TX(2164)) && (wet7_68303 || (lit8_68302 && less(({ const Value t158908 = self; invoke(t158908, NM(1383), SITE(98106), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68307 = get(get(self, NM(790), SITE(98107)), NM(193), SITE(98108)); Value q0_68308 = ({ const Value t158912 = ({ Value t158910; t158910 = ({ const Value t158911 = get(get(self, NM(790), SITE(98109)), NM(1223), SITE(98110)); if (t158911.none()) goto L158909; element(t158911, k_68298); }); L158909: t158910; }); truthy(t158912) ? t158912 : element(G.COAT_1631, k_68298); }); Value paint4_68309 = (truthy(({ const Value t158918 = global(NM(122), SITE(98115)); ({ const Value t158919[] = {q0_68308}; invoke(t158918, NM(785), SITE(98116), t158919, uint32_t(1)); }); })) ? element(q0_68308, double(i32(({ Value t158914 = ({ const Value t158913 = self; invoke(t158913, NM(1383), SITE(98111), nullptr, uint32_t(0)); }); (num(t158914) * num(lengthOf(q0_68308, SITE(98112)))); })) | i32(0.0))) : ({ const Value t158917 = q0_68308; truthy(t158917) ? t158917 : element(c2_68307, double(i32(({ Value t158916 = ({ const Value t158915 = self; invoke(t158915, NM(1383), SITE(98113), nullptr, uint32_t(0)); }); (num(t158916) * num(lengthOf(c2_68307, SITE(98114)))); })) | i32(0.0))); })); Value o_68310 = made(SHAPE(1663), {k_68298, rear2_68299, Value(!!truthy(own9_68297)), dir_68288, s2_68287, len3_68300, Value((num(f3_68295) * (1.0 + ((slow5_68301 ? 0.1 : 0.13) * (num(({ const Value t158920 = self; invoke(t158920, NM(1383), SITE(98117), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68290, paint4_68309, (equal(k_68298, TX(185)) ? TX(706) : element(c2_68307, double(i32(({ Value t158922 = ({ const Value t158921 = self; invoke(t158921, NM(1383), SITE(98118), nullptr, uint32_t(0)); }); (num(t158922) * num(lengthOf(c2_68307, SITE(98119)))); })) | i32(0.0)))), (truthy(({ const Value t158927 = ({ const Value t158925 = ({ const Value t158923 = G.CAMP_1630; ({ const Value t158924[] = {k_68298}; invoke(t158923, NM(84), SITE(98120), t158924, uint32_t(1)); }); }); !truthy(t158925) ? t158925 : get(get(self, NM(790), SITE(98121)), NM(354), SITE(98122)); }); !truthy(t158927) ? t158927 : Value(less(({ const Value t158926 = self; invoke(t158926, NM(1383), SITE(98123), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11845) : null), ({ const Value t158928 = G.CAMP_1630; ({ const Value t158929[] = {k_68298}; invoke(t158928, NM(84), SITE(98124), t158929, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t158930 = self; invoke(t158930, NM(1383), SITE(98125), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(98126)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t158931 = self; invoke(t158931, NM(1383), SITE(98127), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68305, Value(0.0)});
(void)({ Value t158932 = get(self, NM(790), SITE(98128)); f882(o_68310, k0_68294, t158932, get(self, NM(374), SITE(98129))); });
(void)({ const Value t158934 = ({ const Value t158933 = element(G.VOICE_1634, k0_68294); truthy(t158933) ? t158933 : Value(0.0); }); set(o_68310, NM(1473), t158934, SITE(98130)); t158934; });
if (truthy(prep_68293)) {
(void)({ const Value t158935[] = {o_68310}; call(prep_68293, undefined, t158935, uint32_t(1)); });
} else {
if (truthy(({ const Value t158936 = self; ({ const Value t158937[] = {o_68310}; invoke(t158936, NM(2898), SITE(98131), t158937, uint32_t(1)); }); }))) {
{
{ double n3_68312 = 0.0;
for (; truthy(({ const bool t158941 = ((n3_68312 < 6.0) && !truthy(own9_68297)); !t158941 ? Value(t158941) : ({ const Value t158939 = self; ({ const Value t158940[] = {o_68310}; invoke(t158939, NM(2898), SITE(98132), t158940, uint32_t(1)); }); }); })); (n3_68312 = (n3_68312 + 1.0))) {
(void)({ const Value t158949 = ({ Value t158948 = (truthy(({ const Value t158942 = global(NM(122), SITE(98133)); ({ const Value t158943[] = {q0_68308}; invoke(t158942, NM(785), SITE(98134), t158943, uint32_t(1)); }); })) ? q0_68308 : c2_68307); element(t158948, double(i32(({ Value t158947 = ({ const Value t158944 = self; invoke(t158944, NM(1383), SITE(98135), nullptr, uint32_t(0)); }); (num(t158947) * num(lengthOf((truthy(({ const Value t158945 = global(NM(122), SITE(98136)); ({ const Value t158946[] = {q0_68308}; invoke(t158945, NM(785), SITE(98137), t158946, uint32_t(1)); }); })) ? q0_68308 : c2_68307), SITE(98138)))); })) | i32(0.0))); }); set(o_68310, NM(193), t158949, SITE(98139)); t158949; });
} }
if (truthy(({ const Value t158953 = ({ const Value t158950 = own9_68297; truthy(t158950) ? t158950 : Value(less(len3_68300, Value(5.6), 1)); }); !truthy(t158953) ? t158953 : ({ const Value t158951 = self; ({ const Value t158952[] = {o_68310}; invoke(t158951, NM(2898), SITE(98140), t158952, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68311 = ({ const Value t158959 = load_68296; truthy(t158959) ? t158959 : (equal(Value(kindOf(get(get(self, NM(790), SITE(98146)), NM(1560), SITE(98147)))), TX(543)) ? ({ const Value t158954 = get(self, NM(790), SITE(98141)); ({ const Value t158955[] = {k_68298, get(self, NM(219), SITE(98142))}; invoke(t158954, NM(1560), SITE(98143), t158955, uint32_t(2)); }); }) : ({ Value t158957; t158957 = ({ const Value t158958 = get(get(self, NM(790), SITE(98144)), NM(1560), SITE(98145)); if (t158958.none()) goto L158956; element(t158958, k_68298); }); L158956: t158957; })); });
if (truthy(({ const Value t158962 = L5_68311; !truthy(t158962) ? t158962 : Value(({ Value t158961 = ({ const Value t158960 = self; invoke(t158960, NM(1383), SITE(98148), nullptr, uint32_t(0)); }); less(t158961, element(L5_68311, 1.0), 0); })); }))) {
(void)({ const Value t158965 = element(({ const Value t158963[] = {element(L5_68311, 0.0), ({ const Value t158964 = self; invoke(t158964, NM(1383), SITE(98149), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158963, uint32_t(2)); }), 0.0); set(o_68310, NM(818), t158965, SITE(98150)); t158965; });
}
(void)({ const Value t158968 = ({ const Value t158966 = self; ({ const Value t158967[] = {o_68310, s2_68287}; invoke(t158966, NM(3003), SITE(98151), t158967, uint32_t(2)); }); }); set(o_68310, NM(296), t158968, SITE(98152)); t158968; });
for (Walk t158969(({ const Value t158973 = ({ Value t158971; t158971 = ({ const Value t158972 = get(self, NM(98), SITE(98153)); if (t158972.none()) goto L158970; get(t158972, NM(117), SITE(98154)); }); L158970: t158971; }); truthy(t158973) ? t158973 : Value(array()); })); t158969.next();) { Value i_68313 = t158969.now();
{
double x_68314 = ((num(get(i_68313, NM(103), SITE(98155))) - num(s2_68287)) * num(dir_68288));
if (truthy(({ const bool t158980 = ((x_68314 > 0.0) && (x_68314 < ((({ Value t158974 = get(o_68310, NM(296), SITE(98156)); (num(t158974) * num(get(o_68310, NM(296), SITE(98157)))); }) / 4.0) + 25.0))); !t158980 ? Value(t158980) : ({ Value t158976; t158976 = ({ const Value t158979 = ({ const Value t158977 = get(get(self, NM(98), SITE(98158)), NM(735), SITE(98159)); ({ const Value t158978[] = {get(i_68313, NM(103), SITE(98160))}; invoke(t158977, NM(75), SITE(98161), t158978, uint32_t(1)); }); }); if (t158979.none()) goto L158975; get(t158979, NM(24), SITE(98162)); }); L158975: t158976; }); }))) {
return null;
}
}
}
if ((((less(N8_68306, Value(2.0), 1) && !truthy(lane3_68290)) && !truthy(get(o_68310, NM(834), SITE(98163)))) && less(({ const Value t158981 = self; invoke(t158981, NM(1383), SITE(98164), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t158982 = (lane3_68290 = Value(1.0)); set(o_68310, NM(776), t158982, SITE(98165)); t158982; });
}
if (less(lane3_68290, N8_68306, 3)) {
(void)({ const Value t158983 = (lane3_68290 = Value((num(N8_68306) - 1.0))); set(o_68310, NM(776), t158983, SITE(98166)); t158983; });
}
(void)({ const Value t158986 = ({ const Value t158984 = self; ({ const Value t158985[] = {o_68310, lane3_68290, q__68305}; invoke(t158984, NM(715), SITE(98167), t158985, uint32_t(3)); }); }); set(o_68310, NM(81), t158986, SITE(98168)); t158986; });
(void)({ const Value t158987 = get(o_68310, NM(296), SITE(98169)); set(o_68310, NM(2525), t158987, SITE(98170)); t158987; });
if (!truthy(({ const Value t158988 = self; ({ const Value t158989[] = {o_68310}; invoke(t158988, NM(3005), SITE(98171), t158989, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t158990 = less(N8_68306, Value(2.0), 0); t158990 ? Value(t158990) : lane3_68290; }))) {
return null;
}
(void)({ const double t158991 = 1.0; set(o_68310, NM(776), Value(t158991), SITE(98172)); t158991; });
(void)({ const Value t158994 = ({ const Value t158992 = self; ({ const Value t158993[] = {o_68310, Value(1.0), q__68305}; invoke(t158992, NM(715), SITE(98173), t158993, uint32_t(3)); }); }); set(o_68310, NM(81), t158994, SITE(98174)); t158994; });
if (!truthy(({ const Value t158995 = self; ({ const Value t158996[] = {o_68310}; invoke(t158995, NM(3005), SITE(98175), t158996, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68298, TX(1614))) {
{
(void)({ const Value t159001 = ({ const Value t159000 = ({ const Value t158997[] = {o_68310, get(self, NM(117), SITE(98176))}; call(G.again2_396, undefined, t158997, uint32_t(2)); }); truthy(t159000) ? t159000 : ({ const Value t158998[] = {o_68310, ({ const Value t158999 = get(p_68289, NM(487), SITE(98177)); truthy(t158999) ? t158999 : Value(equal(get(p_68289, NM(695), SITE(98178)), TX(492))); })}; call(G.stray_395, undefined, t158998, uint32_t(2)); }); }); set(o_68310, NM(1685), t159001, SITE(98179)); t159001; });
(void)({ const Value t159006 = ({ const Value t159005 = ({ const bool t159003 = equal(get(get(get(self, NM(4), SITE(98180)), NM(104), SITE(98181)), NM(80), SITE(98182)), TX(509)); !t159003 ? Value(t159003) : ({ const Value t159002[] = {o_68310}; call(G.straw_397, undefined, t159002, uint32_t(1)); }); }); !truthy(t159005) ? t159005 : Value(equal(({ const Value t159004[] = {get(self, NM(4), SITE(98183)), s2_68287}; call(G.peopleAt_991, undefined, t159004, uint32_t(2)); }), TX(1273))); }); set(o_68310, NM(297), t159006, SITE(98184)); t159006; });
}
}
if (truthy(({ const Value t159007 = G.FARM2_1752; ({ const Value t159008[] = {k_68298}; invoke(t159007, NM(84), SITE(98185), t159008, uint32_t(1)); }); }))) {
(void)({ Value t159010 = get(self, NM(1558), SITE(98186)); ({ const Value t159009 = s2_68287; put(t159010, Value((less(dir_68288, Value(0.0), 1) ? 0.0 : 1.0)), t159009); t159009; }); });
}
(void)({ const Value t159011 = get(self, NM(117), SITE(98187)); ({ const Value t159012[] = {o_68310}; invoke(t159011, NM(2), SITE(98188), t159012, uint32_t(1)); }); });
return o_68310;
}
// soft_ 56041
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value x_68853 = c[0]; Value a2_68854 = c[1]; Value b_68855 = c[2]; 
(void)(x_68853 = ({ const Value t160865[] = {Value(({ double t160866 = (num(x_68853) - num(a2_68854)); (t160866 / (num(b_68855) - num(a2_68854))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t160865, uint32_t(3)); }));
return Value(({ double t160868 = ({ Value t160867 = x_68853; (num(t160867) * num(x_68853)); }); (t160868 * (3.0 - (2.0 * num(x_68853)))); }));
}
// near15 56191
double f10786(Value X_69019, Value w_68973) { Globals& G = *now_; 
return ({ Value t161253 = ({ const Value t161250[] = {({ const Value t161251 = w_68973; ({ const Value t161252[] = {X_69019}; invoke(t161251, NM(497), SITE(100799), t161252, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161250, uint32_t(1)); }); (num(t161253) - G.OURS_289); });
}
Value w10786(const Call& c) { (void)c; const Value w_68973 = c.fn->held_()[0]; return Value(f10786(c[0], w_68973)); }
// function 56253
Value w10802(const Call& c) { Globals& G = *now_; (void)c;   const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value area6_68981 = c.fn->held_()[3]; const Value w_68973 = c.fn->held_()[4]; const Value free4_68983 = c.fn->held_()[5]; const Value N8_68976 = c.fn->held_()[6]; const Value out10_68972 = c.fn->held_()[7];  Value h4_69090 = c[0]; 
double X_69091 = (S03_68975 + (5.0 * num(({ const Value t161333[] = {Value((1.0 + (9.0 * num(({ const Value t161334[] = {Value(0.0)}; call(h4_69090, undefined, t161334, uint32_t(1)); })))))}; call(G.floor_1820, undefined, t161333, uint32_t(1)); })))); double o_69092 = ({ double t161339 = f10793(Value(X_69091), ({ const Value t161335[] = {Value(1.0)}; call(h4_69090, undefined, t161335, uint32_t(1)); }), w_68973); (t161339 + ({ double t161338 = (less(({ const Value t161336[] = {Value(2.0)}; call(h4_69090, undefined, t161336, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161338 * (1.25 + (0.3 * num(({ const Value t161337[] = {Value(3.0)}; call(h4_69090, undefined, t161337, uint32_t(1)); }))))); })); }); double a2_69093 = (0.3 + (0.4 * num(({ const Value t161340[] = {Value(4.0)}; call(h4_69090, undefined, t161340, uint32_t(1)); })))); double b_69094 = (0.25 + (0.3 * num(({ const Value t161341[] = {Value(5.0)}; call(h4_69090, undefined, t161341, uint32_t(1)); }))));
if (truthy(f10800(Value((X_69091 - 2.0)), Value((X_69091 + 2.0)), free4_68983, N8_68976))) {
(void)f10783(listed({listed({Value((X_69091 - a2_69093)), Value((o_69092 - b_69094))}), listed({Value((X_69091 + (a2_69093 * 0.8))), Value((o_69092 - (b_69094 * 0.9)))}), listed({Value((X_69091 + a2_69093)), Value((o_69092 + (b_69094 * 0.8)))}), listed({Value((X_69091 - (a2_69093 * 0.7))), Value((o_69092 + b_69094))})}), Value(0.66), undefined, out10_68972);
}
return undefined;
}
// earth 56421
Value w10826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69278 = c[0]; Value S03_69279 = c[1]; Value k_69280 = c[2]; Value throwN_69281 = c[3]; Value area6_69282 = c[4]; Value line10_69283 = c[5]; Value near15_69284 = c[6]; Value far8_69285 = c[7]; 
Value dirt2_69286 = Value(function(w10827, "dirt2", 1, {self}, 2));
(void)({ const Value t161641[] = {Value(1.1), Value(0.0), Value(function(w10828, "", 1, {S03_69279, dirt2_69286, area6_69282, j_69278, self}, 2))}; call(throwN_69281, undefined, t161641, uint32_t(3)); });
(void)({ const Value t161642[] = {Value(0.32), Value(1.0), Value(function(w10829, "", 1, {S03_69279, dirt2_69286, j_69278, line10_69283, self}, 2))}; call(throwN_69281, undefined, t161642, uint32_t(3)); });
(void)({ const Value t161643[] = {Value(1.6), Value(2.0), Value(function(w10830, "", 2, {S03_69279, near15_69284, far8_69285, dirt2_69286, area6_69282, j_69278, self}, 2))}; call(throwN_69281, undefined, t161643, uint32_t(3)); });
(void)({ const Value t161644[] = {Value(0.7), Value(3.0), Value(function(w10831, "", 1, {S03_69279, j_69278, dirt2_69286, area6_69282, self}, 2))}; call(throwN_69281, undefined, t161644, uint32_t(3)); });
return undefined;
}
// sittalk 56624
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value t_69461 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t161970[] = {Value((num(t_69461) * 2.2))}; call(G.sin3_1842, undefined, t161970, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t161971[] = {Value((num(t_69461) * 3.0))}; call(G.sin3_1842, undefined, t161971, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t161972[] = {Value((num(t_69461) * 2.0))}; call(G.sin3_1842, undefined, t161972, uint32_t(1)); }))))});
}
// joint 56773
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69567 = c[0]; Value b_69568 = c[1]; Value p_69569 = c[2]; Value q2_69570 = c[3]; Value s2_69571 = c[4]; 
double dx_69572 = ({ Value t162144 = element(b_69568, 0.0); (num(t162144) - num(element(a2_69567, 0.0))); }); double dy_69573 = ({ Value t162145 = element(b_69568, 1.0); (num(t162145) - num(element(a2_69567, 1.0))); }); Value d_69574 = ({ const Value t162147 = ({ const Value t162146[] = {Value(dx_69572), Value(dy_69573)}; call(G.hypot2_1848, undefined, t162146, uint32_t(2)); }); truthy(t162147) ? t162147 : Value(0.000001); });
double top3_69575 = (num(add(p_69569, q2_69570)) * 0.999);
if (less(d_69574, Value(top3_69575), 1)) {
{
(void)(dx_69572 = ({ double t162148 = dx_69572; (t162148 * (top3_69575 / num(d_69574))); }));
(void)(dy_69573 = ({ double t162149 = dy_69573; (t162149 * (top3_69575 / num(d_69574))); }));
(void)(d_69574 = Value(top3_69575));
(void)(b_69568 = listed({({ Value t162150 = element(a2_69567, 0.0); add(t162150, Value(dx_69572)); }), ({ Value t162151 = element(a2_69567, 1.0); add(t162151, Value(dy_69573)); })}));
}
}
double u_69576 = ({ double t162155 = ({ double t162154 = ({ double t162152 = (num(p_69569) * num(p_69569)); (t162152 - (num(q2_69570) * num(q2_69570))); }); (t162154 + ({ Value t162153 = d_69574; (num(t162153) * num(d_69574)); })); }); (t162155 / (2.0 * num(d_69574))); }); Value v_69577 = ({ const Value t162156[] = {({ const Value t162157[] = {Value(0.0), Value(((num(p_69569) * num(p_69569)) - (u_69576 * u_69576)))}; call(G.max3_1845, undefined, t162157, uint32_t(2)); })}; call(G.sqrt2_1849, undefined, t162156, uint32_t(1)); });
return listed({listed({Value(({ Value t162161 = ({ Value t162159 = element(a2_69567, 0.0); add(t162159, Value((({ double t162158 = dx_69572; (t162158 / num(d_69574)); }) * u_69576))); }); (num(t162161) - ((({ double t162160 = dy_69573; (t162160 / num(d_69574)); }) * num(v_69577)) * num(s2_69571))); })), ({ Value t162165 = ({ Value t162163 = element(a2_69567, 1.0); add(t162163, Value((({ double t162162 = dy_69573; (t162162 / num(d_69574)); }) * u_69576))); }); add(t162165, Value(((({ double t162164 = dx_69572; (t162164 / num(d_69574)); }) * num(v_69577)) * num(s2_69571)))); })}), b_69568});
}
// reach3 60414
Value w11039(const Call& c) { (void)c;     Value q2_69809 = c[0]; 
Value x_69810 = Value(0.0); Value y_69811 = Value(0.0); double low9_69812 = 9.0;
double s2_69813 = std::sin((-num(get(q2_69809, NM(990), SITE(101176))))); double k_69814 = std::cos(num(get(q2_69809, NM(990), SITE(101177))));
for (Walk t162558(({ const Value t162560 = get(q2_69809, NM(140), SITE(101178)); ({ const Value t162561[] = {regex(TX(11862), "g")}; invoke(t162560, NM(2488), SITE(101179), t162561, uint32_t(1)); }); })); t162558.next();) { const Value t162559 = listOf(t162558.now()); Value t_69817 = element(t162559, 1.0); Value n3_69818 = element(t162559, 2.0);
{
Value v_69819 = ({ const Value t162565 = ({ const Value t162564 = ({ const Value t162562 = n3_69818; ({ const Value t162563[] = {regex(TX(7211), "g")}; invoke(t162562, NM(309), SITE(101180), t162563, uint32_t(1)); }); }); truthy(t162564) ? t162564 : Value(array()); }); ({ const Value t162566[] = {global(NM(305), SITE(101181))}; invoke(t162565, NM(16), SITE(101182), t162566, uint32_t(1)); }); });
if (equal(t_69817, TX(2089))) {
(void)(x_69810 = element(v_69819, 0.0));
} else {
if (equal(t_69817, TX(1826))) {
(void)(y_69811 = element(v_69819, 0.0));
} else {
{
(void)(x_69810 = element(v_69819, (num(lengthOf(v_69819, SITE(101183))) - 2.0)));
(void)(y_69811 = element(v_69819, (num(lengthOf(v_69819, SITE(101184))) - 1.0)));
}
}
}
(void)(low9_69812 = ({ double t162568 = low9_69812; Jmin(t162568, ({ double t162567 = (num(x_69810) * s2_69813); (t162567 + (num(y_69811) * k_69814)); })); }));
}
}
double need3_69815 = Jmax(0.0, (num(({ double t162569 = low9_69812; add(Value(t162569), element(get(q2_69809, NM(124), SITE(101185)), 1.0)); })) - 0.05)); double dip2_69816 = Jmin((0.07 * num(get(q2_69809, NM(227), SITE(101186)))), need3_69815);
(void)({ const double t162570 = Jmin(0.45, ((need3_69815 - dip2_69816) / Jmax(0.1, (-low9_69812)))); set(q2_69809, NM(282), Value(t162570), SITE(101187)); t162570; });
return Value(dip2_69816);
}
// function 61290
Value w11129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70180 = c[0]; 
return Value(!equal(q5_70180, get(self, NM(776), SITE(101744))));
}
// pot 61935
Value w11183(const Call& c) { (void)c;     Value B14_70330 = c[0]; Value T6_70331 = c[1]; Value x_70332 = c[2]; Value w_70333 = c[3]; Value c2_70334 = c[4]; Value f3_70335 = c[5]; 
(void)({ const Value t163848 = B14_70330; ({ const Value t163849[] = {x_70332, Value(0.0), w_70333, Value(((0.5 * num(w_70333)) + 0.14)), ({ const Value t163850 = T6_70331; ({ const Value t163851[] = {c2_70334}; invoke(t163850, NM(876), SITE(102180), t163851, uint32_t(1)); }); })}; invoke(t163848, NM(120), SITE(102181), t163849, uint32_t(5)); }); });
{ double e_70336 = 0.0;
for (; (e_70336 < 6.0); (e_70336 = (e_70336 + 1.0))) {
(void)({ const Value t163853 = B14_70330; ({ const Value t163854[] = {add(x_70332, Value((num(w_70333) * (0.1 + (e_70336 * 0.16))))), Value(({ double t163855 = ((0.6 * num(w_70333)) + 0.22); (t163855 + (0.1 * double(i32(e_70336) & i32(1.0)))); })), Value(((0.2 * num(w_70333)) + 0.02)), ({ const Value t163856 = T6_70331; ({ const Value t163857[] = {(truthy(Jmod(e_70336, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70335)}; invoke(t163856, NM(876), SITE(102182), t163857, uint32_t(1)); }); })}; invoke(t163853, NM(349), SITE(102183), t163854, uint32_t(4)); }); });
} }
return undefined;
}
// half 69819
Value w11502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71541 = c[0]; 
return element(f1891(a2_71541), 0.0);
}
// constructor 70015
Value w11535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71630 = c[0]; Value guests2_71631 = c[1]; Value t169442 = c[2]; if (t169442.undef()) t169442 = Value(object()); const Value t169443 = t169442; needObject(t169443); Value t169444 = get(t169443, NM(1384), SITE(106333)); if (t169444.undef()) t169444 = get(global(NM(14), SITE(106334)), NM(1384), SITE(106335)); Value random_71632 = t169444; 
(void)({ const Value t169445 = w_71630; set(self, NM(4), t169445, SITE(106336)); t169445; });
(void)({ const Value t169446 = guests2_71631; set(self, NM(1516), t169446, SITE(106337)); t169446; });
(void)({ const Value t169447 = random_71632; set(self, NM(1383), t169447, SITE(106338)); t169447; });
(void)({ const Value t169448 = Value(array()); set(self, NM(3145), t169448, SITE(106339)); t169448; });
(void)({ const Value t169449 = Value(array()); set(self, NM(12), t169449, SITE(106340)); t169449; });
(void)({ const Value t169450 = Value(array()); set(self, NM(143), t169450, SITE(106341)); t169450; });
(void)({ const Value t169451 = construct(global(NM(306), SITE(106342)), nullptr, uint32_t(0)); set(self, NM(3142), t169451, SITE(106343)); t169451; });
(void)({ const double t169452 = 0.0; set(self, NM(3130), Value(t169452), SITE(106344)); t169452; });
(void)({ const double t169453 = 0.0; set(self, NM(174), Value(t169453), SITE(106345)); t169453; });
(void)({ const Value t169454 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(603), t169454, SITE(106346)); t169454; });
(void)({ const Value t169455 = made(SHAPE(1790), {Value(18.0), TX(49)}); set(self, NM(219), t169455, SITE(106347)); t169455; });
(void)({ const Value t169456 = Value(function(w11536, "", 0, {self}, 2)); set(guests2_71631, NM(505), t169456, SITE(106348)); t169456; });
(void)({ const Value t169457 = Value(function(w11539, "", 4, {guests2_71631, self}, 2)); set(guests2_71631, NM(2453), t169457, SITE(106349)); t169457; });
(void)({ const Value t169458 = Value(object()); set(self, NM(2115), t169458, SITE(106350)); t169458; });
(void)({ const Value t169459 = null; set(self, NM(113), t169459, SITE(106351)); t169459; });
(void)({ const Value t169460 = null; set(self, NM(2088), t169460, SITE(106352)); t169460; });
return self;
}
// herdsman 72367
Value w11760(const Call& c) { (void)c;     Value m3_72788 = c[0]; Value K2_72789 = c[1]; 
return ({ Obj* t172058 = object(6); copyInto(t172058, ({ const Value t172059 = K2_72789; ({ const Value t172060[] = {get(m3_72788, NM(256), SITE(108443))}; invoke(t172059, NM(631), SITE(108444), t172060, uint32_t(1)); }); })); t172058->put(NM(84), TX(1389)); t172058->put(NM(297), Value(2.0)); t172058->put(NM(469), TX(2172)); t172058->put(NM(370), Value(1.0)); t172058->put(NM(496), (truthy(get(m3_72788, NM(220), SITE(108446))) ? Value(((num(get(m3_72788, NM(302), SITE(108445))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172058}; });
}
// place2 73460
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73447 = c[0]; 
double d_73448 = ({ Value t172949 = get(get(get(K2_73447, NM(602), SITE(108508)), NM(575), SITE(108509)), NM(608), SITE(108510)); (num(t172949) - num(get(K2_73447, NM(603), SITE(108511)))); });
(void)(d_73448 = ({ double t172952 = d_73448; (t172952 - ({ double t172951 = G.TAU25_2291; (t172951 * Jround(({ double t172950 = d_73448; (t172950 / G.TAU25_2291); }))); })); }));
Value q2_73449 = ({ const Value t172953[] = {Value(d_73448), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t172953, uint32_t(3)); }); Value round14_73450 = get(get(K2_73447, NM(268), SITE(108512)), NM(15), SITE(108513));
return made(SHAPE(1831), {Value(d_73448), ({ Value t172957 = ({ Value t172955 = get(get(K2_73447, NM(476), SITE(108514)), NM(7), SITE(108515)); add(t172955, Value((({ Value t172954 = get(K2_73447, NM(595), SITE(108516)); (num(t172954) - num(get(get(K2_73447, NM(476), SITE(108517)), NM(7), SITE(108518)))); }) / 2.0))); }); add(t172957, Value(({ Value t172956 = get(K2_73447, NM(116), SITE(108519)); (num(t172956) * (truthy(round14_73450) ? d_73448 : std::tan(num(q2_73449)))); }))); }), Value(({ Value t172961 = get(K2_73447, NM(856), SITE(108520)); (num(t172961) - ({ double t172960 = ({ Value t172959 = get(K2_73447, NM(116), SITE(108521)); (num(t172959) * std::tan(num(({ const Value t172958[] = {get(get(get(K2_73447, NM(602), SITE(108522)), NM(575), SITE(108523)), NM(605), SITE(108524)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t172958, uint32_t(3)); })))); }); (t172960 / (truthy(round14_73450) ? 1.0 : std::cos(num(q2_73449)))); })); })), Value((1.0 - num(({ const Value t172962[] = {Value(std::fabs(d_73448)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t172962, uint32_t(3)); }))))});
}
// u 75337
Value f11988(double n3_73890, double a2_73891, double b_73892, Value h4_73866) { Globals& G = *now_; 
return ({ const Value t174554[] = {Value(a2_73891), Value(b_73892), ({ const Value t174555[] = {Value(n3_73890)}; call(h4_73866, undefined, t174555, uint32_t(1)); })}; call(G.mix3_265, undefined, t174554, uint32_t(3)); });
}
// trampoline 75836
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74078 = c[0]; Value e_74079 = c[1]; Value c2_74080 = c[2]; Value P15_74081 = c[3]; Value t_74082 = c[4]; 
(void)({ const Value t175111 = c2_74080; ({ const Value t175112[] = {Value(0.0), Value(1.8)}; invoke(t175111, NM(187), SITE(110552), t175112, uint32_t(2)); }); });
double a2_74083 = ({ double t175113 = ((-num(t_74082)) * 1.9); (t175113 * Jsign(num(get(e_74079, NM(3208), SITE(110553))))); }); double sq_74084 = (0.42 + (0.2 * std::sin(num(({ double t175114 = (num(t_74082) * 0.8); add(Value(t175114), get(e_74079, NM(80), SITE(110554))); })))));
(void)({ const Value t175115 = c2_74080; ({ const Value t175116[] = {Value(1.0), Value(1.0)}; invoke(t175115, NM(188), SITE(110555), t175116, uint32_t(2)); }); });
(void)({ const Value t175117 = c2_74080; ({ const Value t175118[] = {Value((0.15 * std::sin(num(t_74082))))}; invoke(t175117, NM(279), SITE(110556), t175118, uint32_t(1)); }); });
(void)({ const Value t175119 = c2_74080; invoke(t175119, NM(35), SITE(110557), nullptr, uint32_t(0)); });
(void)({ const Value t175120 = c2_74080; ({ const Value t175121[] = {Value(sq_74084), Value(1.0)}; invoke(t175120, NM(188), SITE(110558), t175121, uint32_t(2)); }); });
(void)({ const Value t175122 = c2_74080; invoke(t175122, NM(119), SITE(110559), nullptr, uint32_t(0)); });
(void)({ const Value t175123 = c2_74080; ({ const Value t175124[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2380)}; invoke(t175123, NM(275), SITE(110560), t175124, uint32_t(5)); }); });
(void)({ const Value t175126 = ({ const Value t175125[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74081, undefined, t175125, uint32_t(1)); }); set(c2_74080, NM(27), t175126, SITE(110561)); t175126; });
(void)({ const Value t175127 = c2_74080; const Value t175129 = get(t175127, NM(30), SITE(110562)); const double t175130 = (num(t175129) * 0.75); set(t175127, NM(30), Value(t175130), SITE(110563)); t175130; });
(void)({ const Value t175131 = c2_74080; invoke(t175131, NM(204), SITE(110564), nullptr, uint32_t(0)); });
(void)({ const Value t175132 = c2_74080; const Value t175134 = get(t175132, NM(30), SITE(110565)); const double t175135 = (num(t175134) / 0.75); set(t175132, NM(30), Value(t175135), SITE(110566)); t175135; });
(void)({ const Value t175137 = ({ const Value t175136[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74081, undefined, t175136, uint32_t(1)); }); set(c2_74080, NM(289), t175137, SITE(110567)); t175137; });
(void)({ const double t175138 = 0.24; set(c2_74080, NM(290), Value(t175138), SITE(110568)); t175138; });
(void)({ const Value t175139 = c2_74080; invoke(t175139, NM(119), SITE(110569), nullptr, uint32_t(0)); });
(void)({ const Value t175140 = c2_74080; ({ const Value t175141[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2380)}; invoke(t175140, NM(275), SITE(110570), t175141, uint32_t(5)); }); });
(void)({ const Value t175142 = c2_74080; invoke(t175142, NM(291), SITE(110571), nullptr, uint32_t(0)); });
(void)({ const Value t175143 = c2_74080; invoke(t175143, NM(40), SITE(110572), nullptr, uint32_t(0)); });
(void)({ const Value t175144 = get(K2_74078, NM(190), SITE(110573)); set(c2_74080, NM(289), t175144, SITE(110574)); t175144; });
(void)({ const double t175145 = 0.06; set(c2_74080, NM(290), Value(t175145), SITE(110575)); t175145; });
(void)({ const Value t175146 = c2_74080; invoke(t175146, NM(119), SITE(110576), nullptr, uint32_t(0)); });
{ double i_74085 = 0.0;
for (; (i_74085 < 4.0); (i_74085 = (i_74085 + 1.0))) {
{
double b_74086 = (a2_74083 + (({ double t175148 = i_74085; (t175148 * G.TAU27_2380); }) / 4.0)); double X_74087 = ((std::cos(b_74086) * 1.75) * sq_74084); double Y_74088 = (std::sin(b_74086) * 1.75);
(void)({ const Value t175149 = c2_74080; ({ const Value t175150[] = {Value(X_74087), Value(Y_74088)}; invoke(t175149, NM(326), SITE(110577), t175150, uint32_t(2)); }); });
(void)({ const Value t175151 = c2_74080; ({ const Value t175152[] = {Value((X_74087 + 0.75)), Value((Y_74088 * 0.96))}; invoke(t175151, NM(276), SITE(110578), t175152, uint32_t(2)); }); });
}
} }
(void)({ const Value t175153 = c2_74080; invoke(t175153, NM(291), SITE(110579), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 75878
Value w12034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74094 = c[0]; Value e_74095 = c[1]; Value c2_74096 = c[2]; Value P15_74097 = c[3]; Value t_74098 = c[4]; 
(void)({ const Value t175172 = ({ const Value t175171[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74097, undefined, t175171, uint32_t(1)); }); set(c2_74096, NM(27), t175172, SITE(110592)); t175172; });
{ double i_74099 = 0.0;
for (; (i_74099 < 5.0); (i_74099 = (i_74099 + 1.0))) {
{
(void)({ const Value t175174 = c2_74096; invoke(t175174, NM(35), SITE(110593), nullptr, uint32_t(0)); });
(void)({ const Value t175175 = c2_74096; ({ const Value t175176[] = {Value(({ double t175178 = ((-i_74099) * 0.9); (t175178 + (0.5 * std::sin(({ double t175177 = (num(t_74098) * 2.0); (t175177 + (i_74099 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175179 = (num(t_74098) * 1.7); (t175179 + (i_74099 * 1.3)); }))))}; invoke(t175175, NM(187), SITE(110594), t175176, uint32_t(2)); }); });
(void)({ const Value t175180 = c2_74096; ({ const Value t175181[] = {Value(({ double t175182 = (num(t_74098) * (4.0 + i_74099)); (t175182 + i_74099); }))}; invoke(t175180, NM(279), SITE(110595), t175181, uint32_t(1)); }); });
(void)({ const Value t175183 = c2_74096; invoke(t175183, NM(119), SITE(110596), nullptr, uint32_t(0)); });
(void)({ const Value t175184 = c2_74096; ({ const Value t175185[] = {Value((-0.2)), Value((-0.06))}; invoke(t175184, NM(326), SITE(110597), t175185, uint32_t(2)); }); });
(void)({ const Value t175186 = c2_74096; ({ const Value t175187[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175186, NM(327), SITE(110598), t175187, uint32_t(4)); }); });
(void)({ const Value t175188 = c2_74096; ({ const Value t175189[] = {Value(0.2), Value(0.02)}; invoke(t175188, NM(276), SITE(110599), t175189, uint32_t(2)); }); });
(void)({ const Value t175190 = c2_74096; ({ const Value t175191[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t175190, NM(327), SITE(110600), t175191, uint32_t(4)); }); });
(void)({ const Value t175192 = c2_74096; invoke(t175192, NM(277), SITE(110601), nullptr, uint32_t(0)); });
(void)({ const Value t175193 = c2_74096; invoke(t175193, NM(204), SITE(110602), nullptr, uint32_t(0)); });
(void)({ const Value t175194 = c2_74096; invoke(t175194, NM(40), SITE(110603), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76462
Value w12084(const Call& c) { (void)c;   const double d_74357 = num(c.fn->held_()[0]); const double k_74358 = num(c.fn->held_()[1]); const double m3_74330 = num(c.fn->held_()[2]); const Value K2_74320 = c.fn->held_()[3]; const Value q2_74321 = c.fn->held_()[4]; const Value time_74327 = c.fn->held_()[5]; const Value z_74329 = c.fn->held_()[6]; const double slim4_74336 = num(c.fn->held_()[7]); const double H7_74332 = num(c.fn->held_()[8]); const double tip2_74335 = num(c.fn->held_()[9]); const Value G22_74331 = c.fn->held_()[10];  Value h4_74359 = c[0]; 
return listed({({ Value t176163 = f12079(h4_74359, K2_74320, q2_74321, time_74327, z_74329); add(t176163, Value((((d_74357 * k_74358) * f12081(h4_74359, q2_74321, slim4_74336, H7_74332, time_74327, tip2_74335)) * m3_74330))); }), f12080(h4_74359, K2_74320, G22_74331, z_74329)});
}
// cut2 76556
Value w12091(const Call& c) { (void)c;     Value dx_74415 = c[0]; Value dy_74416 = c[1]; Value max13_74417 = c[2]; 
return Value(Jmin(1.0, (num(max13_74417) / ({ const double t176228 = Jhypot(num(dx_74415), num(dy_74416)); truthy(t176228) ? t176228 : 1.0; }))));
}
// function 77075
Value w12131(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_74790 = c.fn->held_()[0]; const Value x_74824 = c.fn->held_()[1]; const Value o_74821 = c.fn->held_()[2]; const double m3_74823 = num(c.fn->held_()[3]); const Value PY_74798 = c.fn->held_()[4]; const Value world_74799 = c.fn->held_()[5]; const Value z_74822 = c.fn->held_()[6];   
return ({ const Value t177017 = self; ({ const Value t177018[] = {K2_74790, add(x_74824, Value(((({ Value t177019 = get(o_74821, NM(370), SITE(112125)); (num(t177019) * num(get(o_74821, NM(85), SITE(112126)))); }) * 0.46) * m3_74823))), Value((num(x_74824) - ((({ Value t177020 = get(o_74821, NM(370), SITE(112127)); (num(t177020) * num(get(o_74821, NM(85), SITE(112128)))); }) * 0.46) * m3_74823))), ({ const Value t177021[] = {({ const Value t177022 = world_74799; ({ const Value t177023[] = {get(o_74821, NM(103), SITE(112129))}; invoke(t177022, NM(42), SITE(112130), t177023, uint32_t(1)); }); }), z_74822}; call(PY_74798, undefined, t177021, uint32_t(2)); }), Value(m3_74823)}; invoke(t177017, NM(397), SITE(112131), t177018, uint32_t(5)); }); });
}
// at 77240
Value w12146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_74966 = c.fn->held_()[0]; const Value dz_74967 = c.fn->held_()[1]; const Value o_74978 = c.fn->held_()[2]; const Value PX_74968 = c.fn->held_()[3]; const Value box11_74965 = c.fn->held_()[4]; const Value PY_74969 = c.fn->held_()[5]; const Value here3_74970 = c.fn->held_()[6]; const Value g_74973 = c.fn->held_()[7]; const Value own9_74972 = c.fn->held_()[8]; const double E2_74971 = num(c.fn->held_()[9]); const Value K2_74964 = c.fn->held_()[10]; const Value c0_74974 = c.fn->held_()[11];  Value z_74987 = c[0]; Value a2_74988 = c[1]; Value id_74989 = c[2]; Value k_74990 = c[3]; Value sx_74991 = c[4]; Value sy_74992 = c[5]; 
double m3_74993 = ({ const double t177292 = (num(f3_74966) / num(add(z_74987, dz_74967))); set(o_74978, NM(302), Value(t177292), SITE(112404)); t177292; }); double W9_74994 = f12141(z_74987, box11_74965, E2_74971, f3_74966); double HH2_74995 = f12142(z_74987, box11_74965, E2_74971, f3_74966); double x02_74996 = f12144(z_74987, K2_74964, box11_74965, c0_74974, dz_74967, f3_74966); double g0_74997 = ((num(add(Value(({ double t177293 = (num(a2_74988) * W9_74994); (t177293 - num(get(self, NM(1300), SITE(112405)))); })), sx_74991)) - x02_74996) / W9_74994); double j_74998 = std::floor(g0_74997); double X_74999 = (x02_74996 + ((g0_74997 - j_74998) * W9_74994)); Value b_75000 = ({ const Value t177294[] = {id_74989, Value(31.0), Value(j_74998)}; call(G.hash_268, undefined, t177294, uint32_t(3)); });
(void)({ const Value t177296 = ({ const Value t177295[] = {Value(X_74999), z_74987}; call(PX_74968, undefined, t177295, uint32_t(2)); }); set(o_74978, NM(7), t177296, SITE(112406)); t177296; });
if (({ Value t177298 = get(o_74978, NM(7), SITE(112407)); less(t177298, add(({ Value t177297 = get(box11_74965, NM(7), SITE(112408)); add(t177297, get(box11_74965, NM(4), SITE(112409))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75001 = ({ const Value t177299[] = {Value(0.0), z_74987}; call(PY_74969, undefined, t177299, uint32_t(2)); }); double Y_75002 = ({ double t177302 = (({ double t177300 = (num(b_75000) * HH2_74995); (t177300 - (num(get(self, NM(1796), SITE(112410))) * num(k_74990))); }) - num(sy_74992)); f12143(t177302, ((({ double t177301 = (num(y02_75001) - num(get(box11_74965, NM(8), SITE(112411)))); (t177301 - num(get(box11_74965, NM(140), SITE(112412)))); }) / m3_74993) - 1.0), HH2_74995); });
if (less(Value(Y_75002), ({ Value t177303 = get(here3_74970, NM(42), SITE(112413)); add(t177303, Value((num(g_74973) * (X_74999 - num(own9_74972))))); }), 0)) {
return null;
}
(void)({ const Value t177305 = ({ const Value t177304[] = {Value(Y_75002), z_74987}; call(PY_74969, undefined, t177304, uint32_t(2)); }); set(o_74978, NM(8), t177305, SITE(112414)); t177305; });
return (({ Value t177306 = get(o_74978, NM(8), SITE(112415)); less(t177306, Value((num(get(box11_74965, NM(8), SITE(112416))) - 20.0)), 0); }) ? null : o_74978);
}
// mix7 77483
Value w12154(const Call& c) { (void)c;     Value a2_75287 = c[0]; Value b_75288 = c[1]; Value u_75289 = c[2]; 
return add(a2_75287, Value(((num(b_75288) - num(a2_75287)) * num(u_75289))));
}
// function 77591
Value w12165(const Call& c) { (void)c;   const Value x_75326 = c.fn->held_()[0];  Value p_75327 = c[0]; Value i_75328 = c[1]; 
return (truthy(i_75328) ? ({ const Value t177803 = x_75326; ({ const Value t177804[] = {element(p_75327, 0.0), element(p_75327, 1.0)}; invoke(t177803, NM(276), SITE(112772), t177804, uint32_t(2)); }); }) : ({ const Value t177805 = x_75326; ({ const Value t177806[] = {element(p_75327, 0.0), element(p_75327, 1.0)}; invoke(t177805, NM(326), SITE(112773), t177806, uint32_t(2)); }); }));
}
// wallfan 78152
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value p_75564 = c[0]; Value s2_75565 = c[1]; 
(void)({ const Value t178458 = p_75564; ({ const Value t178459[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1840), Value(0.03)}; invoke(t178458, NM(117), SITE(113144), t178459, uint32_t(3)); }); });
(void)({ const Value t178460 = p_75564; ({ const Value t178461[] = {Value(0.0), Value(0.0), Value(0.21), TX(12157), TX(12095), Value(0.012)}; invoke(t178460, NM(171), SITE(113145), t178461, uint32_t(6)); }); });
(void)({ const Value t178462 = p_75564; ({ const Value t178463[] = {Value(0.0), Value(0.0), Value(function(w12223, "", 1, {}, 2)), ({ const Value t178464 = get(s2_75565, NM(60), SITE(113146)); truthy(t178464) ? t178464 : Value(0.0); })}; invoke(t178462, NM(664), SITE(113147), t178463, uint32_t(4)); }); });
for (Walk t178465(listed({Value(0.07), Value(0.14)})); t178465.next();) { Value r4_75570 = t178465.now();
(void)({ const Value t178466 = p_75564; ({ const Value t178467[] = {Value(0.0), Value(0.0), r4_75570, Value(0.0), Value(G.TAU29_2397), TX(12158), Value(0.006)}; invoke(t178466, NM(275), SITE(113148), t178467, uint32_t(7)); }); });
}
(void)({ const Value t178468 = p_75564; ({ const Value t178469[] = {Value(0.0), Value(0.0), Value(0.035), TX(1840)}; invoke(t178468, NM(171), SITE(113149), t178469, uint32_t(4)); }); });
Value u_75566 = ({ const Value t178470 = get(s2_75565, NM(174), SITE(113150)); truthy(t178470) ? t178470 : Value(0.0); });
(void)({ const Value t178471 = get(p_75564, NM(7), SITE(113151)); invoke(t178471, NM(119), SITE(113152), nullptr, uint32_t(0)); });
(void)({ const Value t178472 = get(p_75564, NM(7), SITE(113153)); ({ const Value t178473[] = {Value(0.04), Value((-0.17))}; invoke(t178472, NM(326), SITE(113154), t178473, uint32_t(2)); }); });
{ double n3_75571 = 1.0;
for (; (n3_75571 < 6.0); (n3_75571 = (n3_75571 + 1.0))) {
(void)({ const Value t178475 = get(p_75564, NM(7), SITE(113155)); ({ const Value t178476[] = {Value((0.04 + (n3_75571 * 0.045))), Value(({ double t178479 = ((-0.17) - (n3_75571 * 0.012)); (t178479 + (({ double t178478 = (std::sin(({ double t178477 = (num(u_75566) * 13.0); (t178477 - (n3_75571 * 1.3)); })) * 0.012); (t178478 * n3_75571); }) * 0.5)); }))}; invoke(t178475, NM(276), SITE(113156), t178476, uint32_t(2)); }); });
} }
(void)({ const Value t178480 = p_75564; ({ const Value t178481[] = {TX(12159), Value(0.014)}; invoke(t178480, NM(190), SITE(113157), t178481, uint32_t(2)); }); });
return undefined;
}
// tan 81519
Value w12470(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76688 = c.fn->held_()[0]; const Value H7_76703 = c.fn->held_()[1];  Value q2_76707 = c[0]; 
return Value(((num(({ const Value t180859 = self; ({ const Value t180860[] = {get(i_76688, NM(103), SITE(114643)), q2_76707}; invoke(t180859, NM(81), SITE(114644), t180860, uint32_t(2)); }); })) - num(H7_76703)) / num(q2_76707)));
}
// scrub 81708
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76849 = c[0]; 
Value l_76850 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_76851 = 0.0;
for (; (i_76851 <= 34.0); (i_76851 = (i_76851 + 1.0))) {
{
double a2_76852 = ({ double t181059 = ((-1.3) + ((2.6 * i_76851) / 34.0)); (t181059 + (0.05 * (num(({ const Value t181058[] = {s2_76849, Value(i_76851), Value(2.0)}; call(G.hash_268, undefined, t181058, uint32_t(3)); })) - 0.5))); }); double r4_76853 = (truthy(double(i32(i_76851) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181060[] = {s2_76849, Value(i_76851)}; call(G.hash_268, undefined, t181060, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181061[] = {s2_76849, Value(i_76851)}; call(G.hash_268, undefined, t181061, uint32_t(2)); })))));
(void)({ const Value t181062 = l_76850; ({ const Value t181063[] = {listed({Value(((std::sin(a2_76852) * r4_76853) * 1.05)), Value(Jmax(0.02, (std::cos(a2_76852) * r4_76853)))})}; invoke(t181062, NM(2), SITE(114748), t181063, uint32_t(1)); }); });
}
} }
(void)({ const Value t181064 = l_76850; ({ const Value t181065[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181064, NM(2), SITE(114749), t181065, uint32_t(1)); }); });
return l_76850;
}
// branches 81717
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76854 = c[0]; Value wide4_76855 = c[1]; 
Value l_76856 = Value(array());
Box* n3_76857 = box(Value(0.0));

(void)f12493(0.0, 0.0, ((num(({ const Value t181066[] = {s2_76854, Value(1.0)}; call(G.hash_268, undefined, t181066, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_76856, wide4_76855, s2_76854, n3_76857);
double top3_76859 = num(({ const Value t181067 = global(NM(14), SITE(114750)); ({ Arr* t181068 = array(1); spread(t181068, ({ const Value t181069 = l_76856; ({ const Value t181070[] = {Value(function(w12494, "", 1, {}, 2))}; invoke(t181069, NM(16), SITE(114751), t181070, uint32_t(1)); }); })); const Value t181068r = invoke(t181067, NM(130), SITE(114752), t181068->a, uint32_t(t181068->n)); keep(t181068); t181068r; }); }));
return ({ const Value t181071 = l_76856; ({ const Value t181072[] = {Value(function(w12495, "", 1, {Value(top3_76859)}, 2))}; invoke(t181071, NM(16), SITE(114753), t181072, uint32_t(1)); }); });
}
// outside3 87984
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77753 = c[0]; Value P15_77754 = c[1]; Value w_77755 = c[2]; Value r4_77756 = c[3]; 
double lit8_77757 = ({ Value t183486 = ({ const Value t183481 = get(K2_77753, NM(207), SITE(116209)); ({ const Value t183482[] = {({ const Value t183483[] = {Value(14.0)}; call(r4_77756, undefined, t183483, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t183481, NM(220), SITE(116210), t183482, uint32_t(4)); }); }); (num(t183486) * ((({ Value t183485 = get(K2_77753, NM(488), SITE(116211)); less(t183485, add(Value(21.5), ({ const Value t183484[] = {Value(15.0)}; call(r4_77756, undefined, t183484, uint32_t(1)); })), 1); }) || less(get(K2_77753, NM(488), SITE(116212)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t183487 = P15_77754; ({ const Value t183488[] = {Value((num(w_77755) * 0.08)), Value(0.35), Value((num(w_77755) * 0.52)), Value(1.95), ({ const Value t183489 = K2_77753; ({ const Value t183490[] = {({ const Value t183491 = K2_77753; ({ const Value t183492[] = {({ const Value t183493 = get(K2_77753, NM(207), SITE(116213)); ({ const Value t183494[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t183493, NM(193), SITE(116214), t183494, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_77757))}; invoke(t183491, NM(556), SITE(116215), t183492, uint32_t(3)); }); })}; invoke(t183489, NM(555), SITE(116216), t183490, uint32_t(1)); }); })}; invoke(t183487, NM(476), SITE(116217), t183488, uint32_t(5)); }); });
(void)({ const Value t183495 = P15_77754; ({ const Value t183496[] = {listed({listed({listed({Value((num(w_77755) * 0.34)), Value(0.35)}), listed({Value((num(w_77755) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t183495, NM(210), SITE(116218), t183496, uint32_t(3)); }); });
{ double e_77758 = 0.0;
for (; (e_77758 < 3.0); (e_77758 = (e_77758 + 1.0))) {
(void)({ const Value t183498 = P15_77754; ({ const Value t183499[] = {Value((num(w_77755) * (0.14 + (0.15 * e_77758)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t183502 = G.SUITS__2730; element(t183502, Jmod(double(i32(({ double t183501 = e_77758; (t183501 + (num(({ const Value t183500[] = {Value(34.0)}; call(r4_77756, undefined, t183500, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t183498, NM(564), SITE(116219), t183499, uint32_t(6)); }); });
} }
(void)({ const Value t183503 = P15_77754; ({ const Value t183504[] = {Value((num(w_77755) * 0.34)), Value(1.3), Value((num(w_77755) * 0.5)), G.WARM4_1157, Value((0.26 * lit8_77757))}; invoke(t183503, NM(572), SITE(116220), t183504, uint32_t(5)); }); });
if (less(get(get(K2_77753, NM(207), SITE(116221)), NM(630), SITE(116222)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t183505[] = {K2_77753}; call(G.snowy_2718, undefined, t183505, uint32_t(1)); }))) {
{
double a2_77759 = (num(w_77755) * 0.12);
(void)({ const Value t183506 = P15_77754; ({ const Value t183507[] = {listed({listed({listed({Value(a2_77759), Value(0.95)}), listed({Value((a2_77759 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_77759), Value(0.0)}), listed({Value(a2_77759), Value(0.95)})}), listed({listed({Value((a2_77759 + 2.8)), Value(0.0)}), listed({Value((a2_77759 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t183506, NM(210), SITE(116223), t183507, uint32_t(3)); }); });
(void)({ const Value t183508 = P15_77754; ({ const Value t183509[] = {({ const Value t183510 = global(NM(122), SITE(116224)); ({ const Value t183511[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12637, "", 2, {Value(a2_77759)}, 2))}; invoke(t183510, NM(123), SITE(116225), t183511, uint32_t(2)); }); }), ({ Value t183513 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t183513, double(i32((num(({ const Value t183512[] = {Value(30.0)}; call(r4_77756, undefined, t183512, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t183508, NM(210), SITE(116226), t183509, uint32_t(3)); }); });
for (Walk t183514(listed({listed({Value(3.4), ({ Value t183517 = G.SUITS__2730; element(t183517, double(i32((num(({ const Value t183516[] = {Value(31.0)}; call(r4_77756, undefined, t183516, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t183519 = G.SUITS__2730; element(t183519, double(i32((num(({ const Value t183518[] = {Value(32.0)}; call(r4_77756, undefined, t183518, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t183514.next();) { const Value t183515 = listOf(t183514.now()); Value e_77762 = element(t183515, 0.0); Value q2_77763 = element(t183515, 1.0);
{
(void)({ const Value t183520 = P15_77754; ({ const Value t183521[] = {add(Value(a2_77759), e_77762), Value(0.82), Value(0.17), Value(0.82), q2_77763}; invoke(t183520, NM(564), SITE(116227), t183521, uint32_t(5)); }); });
}
}
}
} else {
{ double e_77764 = 0.0;
for (; (e_77764 < 3.0); (e_77764 = (e_77764 + 1.0))) {
{
double a2_77765 = ({ double t183523 = (num(w_77755) * 0.12); (t183523 + (e_77764 * 1.5)); });
for (Walk t183524(listed({Value(0.0), Value(1.02)})); t183524.next();) { Value b_77766 = t183524.now();
(void)({ const Value t183525 = P15_77754; ({ const Value t183526[] = {add(Value(a2_77765), b_77766), Value(0.35), Value(0.34), null}; invoke(t183525, NM(349), SITE(116228), t183526, uint32_t(4)); }); });
}
(void)({ const Value t183527 = P15_77754; ({ const Value t183528[] = {listed({listed({listed({Value(a2_77765), Value(0.35)}), listed({Value((a2_77765 + 0.36)), Value(0.84)}), listed({Value((a2_77765 + 0.84)), Value(0.88)}), listed({Value((a2_77765 + 0.46)), Value(0.36)}), listed({Value(a2_77765), Value(0.35)})}), listed({listed({Value((a2_77765 + 1.02)), Value(0.35)}), listed({Value((a2_77765 + 0.84)), Value(0.88)}), listed({Value((a2_77765 + 0.8)), Value(1.04)}), listed({Value((a2_77765 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_77765 + 0.46)), Value(0.36)}), listed({Value((a2_77765 + 0.3)), Value(1.0)})})}), ({ Value t183531 = G.SUITS__2730; element(t183531, Jmod(double(i32(({ double t183530 = e_77764; (t183530 + (num(({ const Value t183529[] = {Value(33.0)}; call(r4_77756, undefined, t183529, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t183527, NM(210), SITE(116229), t183528, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 88085
Value w12656(const Call& c) { (void)c;   const Value K2_77837 = c.fn->held_()[0]; const Value mat5_77843 = c.fn->held_()[1]; const Value css12_77839 = c.fn->held_()[2]; const Value mixc18_77840 = c.fn->held_()[3]; const Value z_77838 = c.fn->held_()[4]; const Value L5_77841 = c.fn->held_()[5]; const double dark5_77842 = num(c.fn->held_()[6]);  Value q2_77846 = c[0]; 
return (less(get(K2_77837, NM(613), SITE(116254)), Value(0.3), 1) ? f12655(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77839, mixc18_77840, K2_77837, z_77838, L5_77841, dark5_77842) : ({ const Value t183610[] = {({ const Value t183611[] = {({ const Value t183612 = K2_77837; ({ const Value t183613[] = {z_77838, ({ const Value t183614 = L5_77841; ({ const Value t183615[] = {q2_77846}; invoke(t183614, NM(651), SITE(116251), t183615, uint32_t(1)); }); })}; invoke(t183612, NM(372), SITE(116252), t183613, uint32_t(2)); }); }), get(L5_77841, NM(104), SITE(116253)), Value(dark5_77842)}; call(mixc18_77840, undefined, t183611, uint32_t(3)); })}; call(css12_77839, undefined, t183610, uint32_t(1)); }));
}
// carver 88964
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78246 = c[0]; Value q2_78247 = c[1]; Value T6_78248 = c[2]; 
Value P15_78249 = f477(K2_78246, T6_78248, undefined);
for (Walk t184380(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t184380.next();) { const Value t184381 = listOf(t184380.now()); Value a2_78250 = element(t184381, 0.0); Value h4_78251 = element(t184381, 1.0);
{
(void)({ const Value t184382 = P15_78249; ({ const Value t184383[] = {listed({listed({Value((num(a2_78250) - 0.32)), Value(0.0)}), listed({Value((num(a2_78250) - 0.42)), Value((num(h4_78251) * 0.5))}), listed({Value((num(a2_78250) - 0.26)), Value((num(h4_78251) * 0.8))}), listed({Value((num(a2_78250) - 0.22)), h4_78251}), listed({add(a2_78250, Value(0.22)), h4_78251}), listed({add(a2_78250, Value(0.26)), Value((num(h4_78251) * 0.8))}), listed({add(a2_78250, Value(0.42)), Value((num(h4_78251) * 0.5))}), listed({add(a2_78250, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t184382, NM(562), SITE(116770), t184383, uint32_t(2)); }); });
(void)({ const Value t184384 = P15_78249; ({ const Value t184385[] = {Value((num(a2_78250) - 0.1)), Value((num(h4_78251) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184384, NM(349), SITE(116771), t184385, uint32_t(5)); }); });
(void)({ const Value t184386 = P15_78249; ({ const Value t184387[] = {add(a2_78250, Value(0.12)), Value((num(h4_78251) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184386, NM(349), SITE(116772), t184387, uint32_t(5)); }); });
}
}
(void)({ const Value t184388 = P15_78249; ({ const Value t184389[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t184388, NM(570), SITE(116773), t184389, uint32_t(5)); }); });
(void)({ const Value t184390 = P15_78249; ({ const Value t184391[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t184390, NM(562), SITE(116774), t184391, uint32_t(3)); }); });
if (truthy(({ const Value t184392[] = {K2_78246}; call(G.out4_2789, undefined, t184392, uint32_t(1)); }))) {
(void)({ const Value t184393[] = {K2_78246, q2_78247, Value(0.9), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(12472)})}; call(G.one6_2792, undefined, t184393, uint32_t(4)); });
}
return undefined;
}
// iceposts 88977
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78252 = c[0]; Value q2_78253 = c[1]; Value T6_78254 = c[2]; 
Value P15_78255 = f477(K2_78252, T6_78254, undefined);
(void)({ const Value t184394 = listed({listed({TX(12473), Value((-8.0))}), listed({TX(12474), Value(0.0)}), listed({TX(12475), Value(8.0)})}); ({ const Value t184395[] = {Value(function(w12756, "", 1, {P15_78255}, 2))}; invoke(t184394, NM(21), SITE(116775), t184395, uint32_t(1)); }); });
if (truthy(({ const Value t184396[] = {K2_78252}; call(G.out4_2789, undefined, t184396, uint32_t(1)); }))) {
{
(void)({ const Value t184397[] = {K2_78252, q2_78253, Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(511)})}; call(G.one6_2792, undefined, t184397, uint32_t(4)); });
(void)({ const Value t184398[] = {K2_78252, q2_78253, Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1075)}), Value(1.0)}; call(G.one6_2792, undefined, t184398, uint32_t(5)); });
}
}
return undefined;
}
// function 90325
Value w12871(const Call& c) { (void)c;   const Value r4_78740 = c.fn->held_()[0];  Value q2_78752 = c[0]; Value e_78753 = c[1]; 
return Value(less(({ const Value t185426[] = {add(Value(30.0), e_78753)}; call(r4_78740, undefined, t185426, uint32_t(1)); }), Value(0.75), 0));
}
// function 91152
Value w12960(const Call& c) { (void)c;   const Value a2_79335 = c.fn->held_()[0];  Value e_79336 = c[0]; 
return listed({listed({Value((num(a2_79335) - (std::cos((num(e_79336) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79336) * 0.785)) * 0.6)))}), listed({add(a2_79335, Value((std::cos((num(e_79336) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79336) * 0.785)) * 0.6)))})});
}
// rooms 91908
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79614 = c[0]; Value P15_79615 = c[1]; Value a2_79616 = c[2]; Value b_79617 = c[3]; Value w_79618 = c[4]; Value h4_79619 = c[5]; Value s2_79620 = c[6]; 
if (less(get(get(K2_79614, NM(207), SITE(118849)), NM(65), SITE(118850)), Value(0.02), 0)) {
return undefined;
}
Value nx_79621 = ({ const Value t187870[] = {Value(Jround((num(w_79618) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t187870, uint32_t(3)); }); Value ny_79622 = ({ const Value t187871[] = {Value(Jround((num(h4_79619) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t187871, uint32_t(3)); });
(void)({ const Value t187872 = P15_79615; ({ const Value t187873[] = {add(a2_79616, Value(1.4)), add(b_79617, Value(2.0)), nx_79621, ny_79622, Value(((num(w_79618) - 2.0) / num(nx_79621))), Value(((num(h4_79619) - 2.0) / num(ny_79622))), Value(Jmax(1.4, ((num(w_79618) / num(nx_79621)) * 0.5))), Value(Jmax(1.4, ((num(h4_79619) / num(ny_79622)) * 0.4))), s2_79620, made(SHAPE(1526), {Value(0.6)})}; invoke(t187872, NM(569), SITE(118851), t187873, uint32_t(10)); }); });
return undefined;
}
// function 92018
Value w13030(const Call& c) { (void)c;   const Value t_79634 = c.fn->held_()[0]; const double room9_79636 = num(c.fn->held_()[1]); const Value busy3_79637 = c.fn->held_()[2];  const Value t187916 = listOf(c[0]); Value h4_79642 = element(t187916, 0.0); const Value t187917 = listOf(element(t187916, 1.0)); Value what_79643 = element(t187917, 0.0); Value z_79644 = element(t187917, 1.0); Value i_79645 = c[1]; 
Value s2_79646 = ({ Value t187919 = add(get(t_79634, NM(103), SITE(118887)), Value(350.0)); add(t187919, Value((room9_79636 * num(({ Value t187918 = add(i_79645, Value(0.3)); add(t187918, Value((0.4 * num(h4_79642)))); }))))); });
for (Walk t187920(busy3_79637); t187920.next();) { Value q2_79647 = t187920.now();
if ((std::fabs(({ Value t187921 = get(q2_79647, NM(103), SITE(118888)); (num(t187921) - num(s2_79646)); })) < 190.0)) {
(void)(s2_79646 = ({ Value t187923 = get(q2_79647, NM(103), SITE(118889)); add(t187923, Value((({ Value t187922 = s2_79646; less(t187922, get(q2_79647, NM(103), SITE(118890)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1939), {what_79643, z_79644, s2_79646, Value(double(i32((num(h4_79642) * 10000.0)) | i32(0.0))), TX(616)});
}
// warm8 92323
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value e_79708 = c[0]; 
return ({ const Value t188023 = ({ const Value t188022[] = {e_79708}; call(G.dry_2939, undefined, t188022, uint32_t(1)); }); !truthy(t188023) ? t188023 : Value(less(get(get(e_79708, NM(501), SITE(118988)), NM(490), SITE(118989)), Value(14.0), 1)); });
}
// duster 93333
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value t_79823 = c[0]; 
double V5_79824 = 46.0; double L5_79825 = 190.0; double R6_79826 = 85.0; const Value t188159 = listOf(({ const Value t188158[] = {t_79823, Value(V5_79824), Value(L5_79825), Value(R6_79826)}; call(G.lap_2972, undefined, t188158, uint32_t(4)); })); Value x_79827 = element(t188159, 0.0); Value off3_79828 = element(t188159, 1.0); Value h4_79829 = element(t188159, 2.0); double up6_79831 = f13102(x_79827, L5_79825, R6_79826); double dir_79832 = (less(h4_79829, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1946), {x_79827, off3_79828, h4_79829, Value(up6_79831), Value((std::atan((f13102(add(x_79827, Value(dir_79832)), L5_79825, R6_79826) - up6_79831)) * std::fabs(num(h4_79829)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_79827))) / 14.0))))});
}
// hidden 93367
Value w13111(const Call& c) { (void)c;     Value K2_79863 = c[0]; Value X_79864 = c[1]; Value z_79865 = c[2]; Value H7_79866 = c[3]; 
Value eye5_79867 = (truthy(({ Value t188210 = ({ const Value t188206 = K2_79863; ({ const Value t188207[] = {Value(0.0), Value(100.0)}; invoke(t188206, NM(593), SITE(119086), t188207, uint32_t(2)); }); }); (num(t188210) - num(({ const Value t188208 = K2_79863; ({ const Value t188209[] = {Value(1.0), Value(100.0)}; invoke(t188208, NM(593), SITE(119087), t188209, uint32_t(2)); }); }))); })) ? ({ Value t188205 = ({ const Value t188192 = get(K2_79863, NM(500), SITE(119077)); ({ const Value t188193[] = {X_79864}; invoke(t188192, NM(42), SITE(119078), t188193, uint32_t(1)); }); }); add(t188205, Value(({ double t188204 = ({ Value t188198 = get(K2_79863, NM(856), SITE(119079)); (num(t188198) - num(({ const Value t188194 = K2_79863; ({ const Value t188195[] = {({ const Value t188196 = get(K2_79863, NM(500), SITE(119080)); ({ const Value t188197[] = {get(K2_79863, NM(103), SITE(119081))}; invoke(t188196, NM(42), SITE(119082), t188197, uint32_t(1)); }); }), Value(100.0)}; invoke(t188194, NM(593), SITE(119083), t188195, uint32_t(2)); }); }))); }); (t188204 / ({ Value t188203 = ({ const Value t188199 = K2_79863; ({ const Value t188200[] = {Value(1.0), Value(100.0)}; invoke(t188199, NM(593), SITE(119084), t188200, uint32_t(2)); }); }); (num(t188203) - num(({ const Value t188201 = K2_79863; ({ const Value t188202[] = {Value(0.0), Value(100.0)}; invoke(t188201, NM(593), SITE(119085), t188202, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_79868 = 0.0;
{ double e_79869 = 56.0;
for (; ({ double t188212 = e_79869; (t188212 < (num(z_79865) - 20.0)); }); (void)(e_79869 = (e_79869 * 1.12))) {
{
double r4_79870 = ({ Value t188214 = ({ double t188213 = e_79869; add(Value(t188213), get(K2_79863, NM(587), SITE(119088))); }); (num(t188214) / num(add(z_79865, get(K2_79863, NM(587), SITE(119089))))); });
(void)(up6_79868 = ({ double t188217 = up6_79868; Jmax(t188217, (num(add(Value(((num(({ const Value t188215 = get(K2_79863, NM(104), SITE(119090)); ({ const Value t188216[] = {X_79864, Value(e_79869)}; invoke(t188215, NM(81), SITE(119091), t188216, uint32_t(2)); }); })) - num(eye5_79867)) / r4_79870)), eye5_79867)) - num(H7_79866))); }));
}
} }
return Value(up6_79868);
}
// oldlodge 94282
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80438 = c[0]; Value i_80439 = c[1]; Value T6_80440 = c[2]; 
Value o_80441 = ({ const Value t189843[] = {K2_80438, i_80439, T6_80440, Value(18.0)}; call(G.across_2699, undefined, t189843, uint32_t(4)); });
if (!truthy(o_80441)) {
return undefined;
}
Value P15_80442 = ({ const Value t189844[] = {K2_80438, get(o_80441, NM(790), SITE(120077)), made(SHAPE(1565), {Value(Jmax(1.0, (0.9 / num(get(get(o_80441, NM(790), SITE(120078)), NM(302), SITE(120079)))))), Value((less(({ const Value t189845 = T6_80440; ({ const Value t189846[] = {Value(1.0)}; invoke(t189845, NM(61), SITE(120080), t189846, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189844, uint32_t(3)); }); Value wood5_80443 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t189847(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t189847.next();) { const Value t189848 = listOf(t189847.now()); Value a2_80444 = element(t189848, 0.0); Value w_80445 = element(t189848, 1.0); Value h4_80446 = element(t189848, 2.0);
{
(void)({ const Value t189849 = P15_80442; ({ const Value t189850[] = {a2_80444, Value((-1.0)), w_80445, h4_80446, Value(8.0), wood5_80443, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t189849, NM(282), SITE(120081), t189850, uint32_t(9)); }); });
(void)({ const Value t189851 = P15_80442; ({ const Value t189852[] = {add(a2_80444, Value(2.0)), Value(1.4), Value(double(i32((num(w_80445) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80439, NM(492), SITE(120082)), a2_80444)}; invoke(t189851, NM(569), SITE(120083), t189852, uint32_t(9)); }); });
}
}
for (Walk t189853(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t189853.next();) { Value a2_80447 = t189853.now();
{
(void)({ const Value t189854 = P15_80442; ({ const Value t189855[] = {a2_80447, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t189854, NM(476), SITE(120084), t189855, uint32_t(5)); }); });
if (less(get(get(K2_80438, NM(501), SITE(120085)), NM(490), SITE(120086)), Value(8.0), 0)) {
(void)({ const Value t189856 = P15_80442; ({ const Value t189857[] = {add(a2_80447, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t189856, NM(573), SITE(120087), t189857, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189858 = P15_80442; ({ const Value t189859[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t189858, NM(476), SITE(120088), t189859, uint32_t(5)); }); });
{ double e_80448 = 0.0;
for (; (e_80448 < 9.0); (e_80448 = (e_80448 + 1.0))) {
(void)({ const Value t189861 = P15_80442; ({ const Value t189862[] = {Value(((-66.0) + (e_80448 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t189863[] = {get(i_80439, NM(492), SITE(120089)), Value(e_80448)}; call(G.hash_268, undefined, t189863, uint32_t(2)); }))))), TX(537), Value(e_80448)}; invoke(t189861, NM(574), SITE(120090), t189862, uint32_t(5)); }); });
} }
(void)({ const Value t189864 = P15_80442; ({ const Value t189865[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189864, NM(476), SITE(120091), t189865, uint32_t(5)); }); });
(void)({ const Value t189866[] = {K2_80438, P15_80442, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189866, uint32_t(6)); });
return undefined;
}
// boardwalk 95856
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81452 = c[0]; Value q2_81453 = c[1]; Value T6_81454 = c[2]; 
Value P15_81455 = f477(K2_81452, T6_81454, undefined); Value l_81456 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t192382 = P15_81455; ({ const Value t192383[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t192382, NM(476), SITE(121633), t192383, uint32_t(5)); }); });
{ double a2_81457 = (-9.0);
for (; (a2_81457 <= 9.0); (void)(a2_81457 = (a2_81457 + 2.25))) {
(void)({ const Value t192385 = l_81456; ({ const Value t192386[] = {listed({listed({Value(a2_81457), Value(0.0)}), listed({Value(a2_81457), Value(1.15)})})}; invoke(t192385, NM(2), SITE(121634), t192386, uint32_t(1)); }); });
} }
(void)({ const Value t192387 = P15_81455; ({ const Value t192388[] = {l_81456, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t192387, NM(210), SITE(121635), t192388, uint32_t(3)); }); });
if ((less(get(get(K2_81452, NM(501), SITE(121636)), NM(489), SITE(121637)), Value(0.3), 0) && less(get(get(K2_81452, NM(207), SITE(121638)), NM(630), SITE(121639)), Value((-4.0)), 1))) {
(void)({ const Value t192389 = K2_81452; ({ const Value t192390[] = {({ Obj* t192391 = object(1); copyInto(t192391, q2_81453); Value{t192391}; }), Value(7.0), Value(0.8), ({ const Value t192392 = K2_81452; ({ const Value t192393[] = {get(q2_81453, NM(495), SITE(121640))}; invoke(t192392, NM(631), SITE(121641), t192393, uint32_t(1)); }); }), Value(0.0), ({ const Value t192394 = K2_81452; ({ const Value t192395[] = {add(get(q2_81453, NM(495), SITE(121642)), Value(2.0))}; invoke(t192394, NM(631), SITE(121643), t192395, uint32_t(1)); }); })}; invoke(t192389, NM(1598), SITE(121644), t192390, uint32_t(6)); }); });
}
(void)({ const Value t192396[] = {P15_81455, TX(12954), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192396, uint32_t(7)); });
return undefined;
}
// outlets 96557
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81912 = c[0]; Value i_81913 = c[1]; Value T6_81914 = c[2]; 
Value P15_81915 = ({ const Value t193649[] = {K2_81912, T6_81914}; call(G.kit4_3020, undefined, t193649, uint32_t(2)); }); Value q2_81916 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_81917 = 0.0;
for (; (e_81917 < 6.0); (e_81917 = (e_81917 + 1.0))) {
{
double a2_81918 = ((-48.0) + (e_81917 * 16.0)); double h4_81919 = (6.0 + (2.0 * num(({ const Value t193651[] = {get(i_81913, NM(492), SITE(122410)), Value(e_81917)}; call(G.hash_268, undefined, t193651, uint32_t(2)); }))));
(void)({ const Value t193652 = P15_81915; ({ const Value t193653[] = {Value(a2_81918), Value((-3.0)), Value(16.0), Value((h4_81919 + 3.0)), element(q2_81916, Jmod(e_81917, 3.0))}; invoke(t193652, NM(476), SITE(122411), t193653, uint32_t(5)); }); });
(void)({ const Value t193654 = P15_81915; ({ const Value t193655[] = {Value((a2_81918 - 0.3)), Value(h4_81919), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t193654, NM(476), SITE(122412), t193655, uint32_t(5)); }); });
(void)({ const Value t193656 = P15_81915; ({ const Value t193657[] = {Value((a2_81918 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t193658 = get(i_81913, NM(492), SITE(122413)); add(t193658, Value(e_81917)); }), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193656, NM(569), SITE(122414), t193657, uint32_t(10)); }); });
(void)({ const Value t193659 = P15_81915; ({ const Value t193660[] = {({ Value t193662 = listed({TX(12982), TX(12983), TX(12984), TX(2268), TX(12985), TX(12986)}); element(t193662, Jmod(num(({ double t193661 = e_81917; add(Value(t193661), get(i_81913, NM(492), SITE(122415))); })), 6.0)); }), Value((a2_81918 + 8.0)), Value((h4_81919 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t193659, NM(39), SITE(122416), t193660, uint32_t(5)); }); });
}
} }
(void)({ const Value t193663 = P15_81915; ({ const Value t193664[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t193663, NM(476), SITE(122417), t193664, uint32_t(5)); }); });
(void)({ const Value t193665 = P15_81915; ({ const Value t193666[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t193667 = P15_81915; ({ const Value t193668[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t193667, NM(565), SITE(122418), t193668, uint32_t(1)); }); })}; invoke(t193665, NM(562), SITE(122419), t193666, uint32_t(2)); }); });
for (Walk t193669(listed({listed({Value((-34.0)), TX(186), TX(2158)}), listed({Value((-27.0)), TX(139), TX(817), Value((-1.0))}), listed({Value((-14.0)), TX(1735), TX(12502)}), listed({Value(8.0), TX(768), TX(820)}), listed({Value(16.0), TX(186), TX(2155), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11719)})})); t193669.next();) { const Value t193670 = listOf(t193669.now()); Value d_81920 = element(t193670, 0.0); Value k_81921 = element(t193670, 1.0); Value paint4_81922 = element(t193670, 2.0); Value dir_81923 = element(t193670, 3.0);
(void)({ const Value t193671 = K2_81912; ({ const Value t193672[] = {made(SHAPE(520), {k_81921, add(get(i_81913, NM(103), SITE(122420)), d_81920), ({ const Value t193673 = dir_81923; truthy(t193673) ? t193673 : Value(1.0); }), Value(0.0), Value(4.7), paint4_81922, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81913, NM(493), SITE(122421))) - 1.0)), Value(function(w13449, "", 1, {K2_81912, i_81913}, 2))}; invoke(t193671, NM(1596), SITE(122422), t193672, uint32_t(3)); }); });
}
for (Walk t193674(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t193674.next();) { Value a2_81925 = t193674.now();
(void)({ const Value t193675[] = {P15_81915, a2_81925, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_81925)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193675, uint32_t(5)); });
}
return undefined;
}
// round9 97446
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82149 = c[0]; Value t194108 = c[1]; if (t194108.undef()) t194108 = Value(object()); const Value t194109 = t194108; needObject(t194109); Value t194110 = get(t194109, NM(52), SITE(122689)); if (t194110.undef()) t194110 = Value(0.28); Value trunk3_82150 = t194110; Value t194111 = get(t194109, NM(3307), SITE(122690)); if (t194111.undef()) t194111 = Value(0.42); Value rx_82151 = t194111; Value t194112 = get(t194109, NM(1205), SITE(122691)); if (t194112.undef()) t194112 = Value(0.035); Value thick_82152 = t194112; Value t194113 = get(t194109, NM(3308), SITE(122692)); if (t194113.undef()) t194113 = Value(6.0); Value lobes_82153 = t194113; Value t194114 = get(t194109, NM(162), SITE(122693)); if (t194114.undef()) t194114 = Value(0.0); Value thin4_82154 = t194114; Value t194115 = get(t194109, NM(3309), SITE(122694)); if (t194115.undef()) t194115 = Value(1.0); Value flat__82155 = t194115; 
Value B14_82157 = Value(array()); Value cy_82158 = add(trunk3_82150, Value(((1.0 - num(trunk3_82150)) * 0.5))); double ry_82159 = ((1.0 - num(trunk3_82150)) * 0.5); Value L5_82160 = Value(array()); Value W9_82161 = listed({({ const Value t194116[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82150, Value(0.1)), thick_82152, Value((num(thick_82152) * 0.72))}; call(G.stick2_3055, undefined, t194116, uint32_t(6)); })});
{ double i_82165 = 0.0;
for (; less(Value(i_82165), lobes_82153, 0); (i_82165 = (i_82165 + 1.0))) {
{
double a2_82166 = (({ double t194119 = G.TAU38_3052; (t194119 * ({ double t194118 = i_82165; (t194118 + (0.5 * num(f13500((3.0 + i_82165), s2_82149)))); })); }) / num(lobes_82153)); double d_82167 = (0.5 + (0.12 * num(f13500((20.0 + i_82165), s2_82149))));
(void)({ const Value t194120 = B14_82157; ({ const Value t194121[] = {listed({Value((((std::cos(a2_82166) * d_82167) * num(rx_82151)) * 1.05)), add(cy_82158, Value(((((std::sin(a2_82166) * d_82167) * ry_82159) * 0.95) * num(flat__82155)))), Value((num(rx_82151) * (0.44 + (0.13 * num(f13500((40.0 + i_82165), s2_82149)))))), Value((ry_82159 * (0.42 + (0.12 * num(f13500((60.0 + i_82165), s2_82149))))))})}; invoke(t194120, NM(2), SITE(122695), t194121, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82154)) {
{
for (Walk t194122(B14_82157); t194122.next();) { const Value t194123 = listOf(t194122.now()); Value x_82168 = element(t194123, 0.0); Value y_82169 = element(t194123, 1.0); Value a2_82170 = element(t194123, 2.0); Value b_82171 = element(t194123, 3.0);
{
(void)({ const Value t194124 = L5_82160; ({ const Value t194125[] = {({ const Value t194126[] = {Value(({ double t194127 = (num(s2_82149) * 7.0); (t194127 + double(i32((num(x_82168) * 50.0)) | i32(0.0))); })), x_82168, y_82169, Value((num(a2_82170) * 0.84)), Value((num(b_82171) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3056, undefined, t194126, uint32_t(7)); })}; invoke(t194124, NM(2), SITE(122696), t194125, uint32_t(1)); }); });
(void)({ const Value t194128 = W9_82161; ({ const Value t194129[] = {({ const Value t194130[] = {Value(0.0), Value((num(trunk3_82150) * 0.8)), Value((num(x_82168) * 0.8)), y_82169, Value((num(thick_82152) * 0.55)), Value((num(thick_82152) * 0.2))}; call(G.stick2_3055, undefined, t194130, uint32_t(6)); })}; invoke(t194128, NM(2), SITE(122697), t194129, uint32_t(1)); }); });
}
}
return ({ const Value t194131[] = {({ const Value t194132[] = {L5_82160, W9_82161}; call(G.many2_3054, undefined, t194132, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194131, uint32_t(2)); });
}
}
Value l_82162 = Value(array()); double n3_82163 = 44.0;
{ double e_82172 = 0.0;
for (; (e_82172 < n3_82163); (e_82172 = (e_82172 + 1.0))) {
{
double a2_82173 = ({ double t194134 = (e_82172 / n3_82163); (t194134 * G.TAU38_3052); }); double ux_82174 = std::cos(a2_82173); double uy_82175 = std::sin(a2_82173);
double r4_82176 = 0.0;
for (Walk t194135(B14_82157); t194135.next();) { const Value t194136 = listOf(t194135.now()); Value x_82177 = element(t194136, 0.0); Value y_82178 = element(t194136, 1.0); Value p_82179 = element(t194136, 2.0); Value q2_82180 = element(t194136, 3.0);
{
double X_82181 = (num(x_82177) / num(rx_82151)); double Y_82182 = ((num(y_82178) - num(cy_82158)) / ry_82159); double b_82183 = ((X_82181 * ux_82174) + (Y_82182 * uy_82175)); double k_82184 = ({ double t194137 = (num(p_82179) / num(rx_82151)); Jmin(t194137, (num(q2_82180) / ry_82159)); }); double D11_82185 = ((b_82183 * b_82183) - (((X_82181 * X_82181) + (Y_82182 * Y_82182)) - (k_82184 * k_82184)));
if ((D11_82185 > 0.0)) {
(void)(r4_82176 = Jmax(r4_82176, (b_82183 + std::sqrt(D11_82185))));
}
}
}
(void)(r4_82176 = ({ double t194138 = Jmax(r4_82176, 0.5); (t194138 * (0.965 + (0.07 * num(f13500((100.0 + e_82172), s2_82149))))); }));
(void)({ const Value t194139 = l_82162; ({ const Value t194140[] = {listed({Value(((ux_82174 * r4_82176) * num(rx_82151))), Value(({ double t194141 = (num(trunk3_82150) * 0.6); Jmax(t194141, num(add(cy_82158, Value(((uy_82175 * r4_82176) * ry_82159))))); }))})}; invoke(t194139, NM(2), SITE(122698), t194140, uint32_t(1)); }); });
}
} }
(void)({ const Value t194142 = l_82162; ({ const Value t194143[] = {element(l_82162, 0.0)}; invoke(t194142, NM(2), SITE(122699), t194143, uint32_t(1)); }); });
(void)({ const Value t194144 = L5_82160; ({ const Value t194145[] = {l_82162}; invoke(t194144, NM(2), SITE(122700), t194145, uint32_t(1)); }); });
for (Walk t194146(B14_82157); t194146.next();) { const Value t194147 = listOf(t194146.now()); Value x_82186 = element(t194147, 0.0); Value y_82187 = element(t194147, 1.0); Value p_82188 = element(t194147, 2.0); Value q2_82189 = element(t194147, 3.0);
{
Value g_82190 = Value(array());
{ double e_82191 = 0.0;
for (; (e_82191 <= 6.0); (e_82191 = (e_82191 + 1.0))) {
(void)({ const Value t194149 = g_82190; ({ const Value t194150[] = {listed({add(x_82186, Value(((std::cos((0.5 + (e_82191 * 0.38))) * num(p_82188)) * 0.74))), add(y_82187, Value(((std::sin((0.5 + (e_82191 * 0.38))) * num(q2_82189)) * 0.74)))})}; invoke(t194149, NM(2), SITE(122701), t194150, uint32_t(1)); }); });
} }
(void)({ const Value t194151 = L5_82160; ({ const Value t194152[] = {({ Arr* t194153 = array(2); spread(t194153, g_82190); spread(t194153, ({ const Value t194157 = ({ const Value t194156 = ({ const Value t194154 = g_82190; ({ const Value t194155[] = {Value(1.0), Value((-1.0))}; invoke(t194154, NM(74), SITE(122702), t194155, uint32_t(2)); }); }); invoke(t194156, NM(59), SITE(122703), nullptr, uint32_t(0)); }); ({ const Value t194158[] = {Value(function(w13501, "", 1, {}, 2))}; invoke(t194157, NM(16), SITE(122704), t194158, uint32_t(1)); }); })); Value{t194153}; })}; invoke(t194151, NM(2), SITE(122705), t194152, uint32_t(1)); }); });
}
}
return ({ const Value t194159[] = {({ const Value t194160[] = {L5_82160, W9_82161}; call(G.many2_3054, undefined, t194160, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194159, uint32_t(2)); });
}
// lamp4 97654
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82372 = c[0]; Value t194379 = c[1]; if (t194379.undef()) t194379 = Value(0.0); Value s2_82373 = t194379; 
return ({ const Value t194380 = get(K2_82372, NM(207), SITE(122741)); ({ const Value t194381[] = {({ const Value t194382[] = {s2_82373, Value(772.0)}; call(G.hash_268, undefined, t194382, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t194380, NM(220), SITE(122742), t194381, uint32_t(4)); }); });
}
// boardgame 98354
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82847 = c[0]; Value q2_82848 = c[1]; Value T6_82849 = c[2]; 
Value P15_82850 = ({ const Value t195430[] = {K2_82847, q2_82848, T6_82849}; call(G.straight3_3097, undefined, t195430, uint32_t(3)); });
(void)({ const Value t195431 = K2_82847; ({ const Value t195432[] = {Value((num(get(q2_82848, NM(103), SITE(123381))) - 0.8)), get(q2_82848, NM(493), SITE(123382)), ({ Obj* t195433 = object(4); copyInto(t195433, ({ const Value t195434 = K2_82847; ({ const Value t195435[] = {get(q2_82848, NM(495), SITE(123383))}; invoke(t195434, NM(631), SITE(123384), t195435, uint32_t(1)); }); })); t195433->put(NM(361), TX(1320)); t195433->put(NM(801), TX(1384)); t195433->put(NM(370), Value(1.0)); Value{t195433}; })}; invoke(t195431, NM(505), SITE(123385), t195432, uint32_t(3)); }); });
(void)({ const Value t195436 = K2_82847; ({ const Value t195437[] = {add(get(q2_82848, NM(103), SITE(123386)), Value(0.9)), get(q2_82848, NM(493), SITE(123387)), ({ Obj* t195438 = object(6); copyInto(t195438, ({ const Value t195439 = K2_82847; ({ const Value t195440[] = {add(get(q2_82848, NM(495), SITE(123388)), Value(1.0))}; invoke(t195439, NM(631), SITE(123389), t195440, uint32_t(1)); }); })); t195438->put(NM(361), TX(1320)); t195438->put(NM(801), TX(1384)); t195438->put(NM(370), Value((-1.0))); t195438->put(NM(297), Value(2.0)); t195438->put(NM(469), TX(1190)); Value{t195438}; })}; invoke(t195436, NM(505), SITE(123390), t195437, uint32_t(3)); }); });
(void)({ const Value t195441 = P15_82850; ({ const Value t195442[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t195443 = T6_82849; ({ const Value t195444[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t195443, NM(204), SITE(123391), t195444, uint32_t(1)); }); })}; invoke(t195441, NM(476), SITE(123392), t195442, uint32_t(5)); }); });
(void)({ const Value t195445 = P15_82850; ({ const Value t195446[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_82849, NM(190), SITE(123393)), Value(1.6)}; invoke(t195445, NM(210), SITE(123394), t195446, uint32_t(3)); }); });
{ double e_82851 = 0.0;
for (; (e_82851 < 4.0); (e_82851 = (e_82851 + 1.0))) {
(void)({ const Value t195448 = P15_82850; ({ const Value t195449[] = {Value(((-0.28) + (e_82851 * 0.2))), Value(0.63), Value(0.035), ({ const Value t195450 = T6_82849; ({ const Value t195451[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t195450, NM(204), SITE(123395), t195451, uint32_t(1)); }); })}; invoke(t195448, NM(349), SITE(123396), t195449, uint32_t(4)); }); });
} }
{ double j_82852 = 0.0;
for (; (j_82852 < 2.0); (j_82852 = (j_82852 + 1.0))) {
(void)({ const Value t195453 = K2_82847; ({ const Value t195454[] = {Value(({ double t195455 = (num(get(q2_82848, NM(103), SITE(123397))) - 0.4); (t195455 + (j_82852 * 1.0)); })), add(get(q2_82848, NM(493), SITE(123398)), Value(0.8)), ({ Obj* t195456 = object(1); copyInto(t195456, ({ const Value t195457 = K2_82847; ({ const Value t195458[] = {({ Value t195459 = add(get(q2_82848, NM(495), SITE(123399)), Value(2.0)); add(t195459, Value(j_82852)); })}; invoke(t195457, NM(631), SITE(123400), t195458, uint32_t(1)); }); })); Value{t195456}; })}; invoke(t195453, NM(505), SITE(123401), t195454, uint32_t(3)); }); });
} }
return undefined;
}
// camp 98420
Value w13662(const Call& c) { (void)c;     Value K2_82883 = c[0]; Value q2_82884 = c[1]; Value T6_82885 = c[2]; 
(void)({ Value t195612 = get(q2_82884, NM(103), SITE(123491)); Value t195613 = get(q2_82884, NM(493), SITE(123492)); f2991(K2_82883, t195612, t195613, get(q2_82884, NM(495), SITE(123493)), T6_82885); });
return undefined;
}
// under13 99737
Value f13771(double a2_83525, Value col_83526, Value c2_83519, Value B14_83511, double y_83517, Value F6_83516, Value K2_83509, Value T6_83512, Value L5_83520) { 
(void)({ const Value t197649 = c2_83519; invoke(t197649, NM(119), SITE(124868), nullptr, uint32_t(0)); });
(void)({ const Value t197650 = c2_83519; ({ const Value t197651[] = {({ const Value t197652 = B14_83511; ({ const Value t197653[] = {Value((-a2_83525))}; invoke(t197652, NM(477), SITE(124869), t197653, uint32_t(1)); }); }), ({ const Value t197654 = B14_83511; ({ const Value t197655[] = {Value(y_83517)}; invoke(t197654, NM(560), SITE(124870), t197655, uint32_t(1)); }); })}; invoke(t197650, NM(326), SITE(124871), t197651, uint32_t(2)); }); });
(void)({ const Value t197656 = c2_83519; ({ const Value t197657[] = {({ const Value t197658 = B14_83511; ({ const Value t197659[] = {Value(a2_83525)}; invoke(t197658, NM(477), SITE(124872), t197659, uint32_t(1)); }); }), ({ const Value t197660 = B14_83511; ({ const Value t197661[] = {Value(y_83517)}; invoke(t197660, NM(560), SITE(124873), t197661, uint32_t(1)); }); })}; invoke(t197656, NM(276), SITE(124874), t197657, uint32_t(2)); }); });
(void)({ const Value t197662 = c2_83519; ({ const Value t197663[] = {({ const Value t197664 = F6_83516; ({ const Value t197665[] = {Value(a2_83525)}; invoke(t197664, NM(477), SITE(124875), t197665, uint32_t(1)); }); }), ({ const Value t197666 = F6_83516; ({ const Value t197667[] = {Value(y_83517)}; invoke(t197666, NM(560), SITE(124876), t197667, uint32_t(1)); }); })}; invoke(t197662, NM(276), SITE(124877), t197663, uint32_t(2)); }); });
(void)({ const Value t197668 = c2_83519; ({ const Value t197669[] = {({ const Value t197670 = F6_83516; ({ const Value t197671[] = {Value((-a2_83525))}; invoke(t197670, NM(477), SITE(124878), t197671, uint32_t(1)); }); }), ({ const Value t197672 = F6_83516; ({ const Value t197673[] = {Value(y_83517)}; invoke(t197672, NM(560), SITE(124879), t197673, uint32_t(1)); }); })}; invoke(t197668, NM(276), SITE(124880), t197669, uint32_t(2)); }); });
(void)({ const Value t197674 = c2_83519; invoke(t197674, NM(277), SITE(124881), nullptr, uint32_t(0)); });
(void)({ const Value t197675 = f13770(col_83526, K2_83509, T6_83512, L5_83520); set(c2_83519, NM(27), t197675, SITE(124882)); t197675; });
(void)({ const Value t197676 = c2_83519; invoke(t197676, NM(204), SITE(124883), nullptr, uint32_t(0)); });
return undefined;
}
// disc 100548
Value w13884(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83867 = c.fn->held_()[0]; const Value X_83868 = c.fn->held_()[1]; const Value Y_83869 = c.fn->held_()[2]; const Value m3_83864 = c.fn->held_()[3]; const Value ink2_83865 = c.fn->held_()[4]; const Value x_83862 = c.fn->held_()[5]; const Value dir_83866 = c.fn->held_()[6]; const Value y_83863 = c.fn->held_()[7];  Value a2_83893 = c[0]; Value b_83894 = c[1]; Value r4_83895 = c[2]; Value f3_83896 = c[3]; Value s2_83897 = c[4]; 
(void)({ const Value t198659 = c2_83867; invoke(t198659, NM(119), SITE(125489), nullptr, uint32_t(0)); });
(void)({ const Value t198660 = c2_83867; ({ const Value t198661[] = {f13878(a2_83893, x_83862, m3_83864, dir_83866), Value(f13879(b_83894, y_83863, m3_83864)), Value(std::fabs((num(r4_83895) * num(m3_83864)))), Value(0.0), Value(G.TAU41_3163)}; invoke(t198660, NM(275), SITE(125490), t198661, uint32_t(5)); }); });
if (truthy(f3_83896)) {
{
(void)({ const Value t198662 = f3_83896; set(c2_83867, NM(27), t198662, SITE(125491)); t198662; });
(void)({ const Value t198663 = c2_83867; invoke(t198663, NM(204), SITE(125492), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83897)) {
{
(void)({ const Value t198664 = ink2_83865; set(c2_83867, NM(289), t198664, SITE(125493)); t198664; });
(void)({ const Value t198665 = c2_83867; invoke(t198665, NM(291), SITE(125494), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorOf 101607
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84276 = c[0]; Value x_84277 = c[1]; Value y_84278 = c[2]; Value w_84279 = c[3]; Value h4_84280 = c[4]; Value t199295 = c[5]; if (t199295.undef()) t199295 = Value(0.3); Value a2_84281 = t199295; 
const Value t199296 = K2_84276; needObject(t199296); Value c2_84282 = get(t199296, NM(186), SITE(125765)); double r4_84283 = (num(w_84279) / 2.0);
(void)(h4_84280 = Value(Jmax(1.0, num(h4_84280))));
(void)({ const Value t199301 = ({ const Value t199297 = K2_84276; ({ const Value t199298[] = {({ const Value t199299 = K2_84276; ({ const Value t199300[] = {get(get(K2_84276, NM(207), SITE(125766)), NM(104), SITE(125767)), G.BLACK12_3166, Value(0.2)}; invoke(t199299, NM(556), SITE(125768), t199300, uint32_t(3)); }); }), a2_84281}; invoke(t199297, NM(555), SITE(125769), t199298, uint32_t(2)); }); }); set(c2_84282, NM(27), t199301, SITE(125770)); t199301; });
(void)({ const Value t199302 = c2_84282; invoke(t199302, NM(119), SITE(125771), nullptr, uint32_t(0)); });
(void)({ const Value t199303 = c2_84282; ({ const Value t199304[] = {Value((num(x_84277) - r4_84283)), y_84278}; invoke(t199303, NM(326), SITE(125772), t199304, uint32_t(2)); }); });
(void)({ const Value t199305 = c2_84282; ({ const Value t199306[] = {Value((num(x_84277) - (r4_84283 * 0.94))), add(y_84278, Value((num(h4_84280) * 0.9))), Value((num(x_84277) - (r4_84283 * 0.62))), add(y_84278, h4_84280)}; invoke(t199305, NM(327), SITE(125773), t199306, uint32_t(4)); }); });
(void)({ const Value t199307 = c2_84282; ({ const Value t199308[] = {add(x_84277, Value((r4_84283 * 0.62))), add(y_84278, h4_84280)}; invoke(t199307, NM(276), SITE(125774), t199308, uint32_t(2)); }); });
(void)({ const Value t199309 = c2_84282; ({ const Value t199310[] = {add(x_84277, Value((r4_84283 * 0.94))), add(y_84278, Value((num(h4_84280) * 0.9))), add(x_84277, Value(r4_84283)), y_84278}; invoke(t199309, NM(327), SITE(125775), t199310, uint32_t(4)); }); });
(void)({ const Value t199311 = c2_84282; invoke(t199311, NM(277), SITE(125776), nullptr, uint32_t(0)); });
(void)({ const Value t199312 = c2_84282; invoke(t199312, NM(204), SITE(125777), nullptr, uint32_t(0)); });
return undefined;
}
// stool 102325
Value w14013(const Call& c) { (void)c;     Value P15_84810 = c[0]; Value a2_84811 = c[1]; Value q2_84812 = c[2]; 
(void)({ const Value t200980 = P15_84810; ({ const Value t200981[] = {listed({listed({Value((num(a2_84811) - 0.16)), Value(0.0)}), listed({Value((num(a2_84811) - 0.12)), Value(0.34)}), listed({add(a2_84811, Value(0.12)), Value(0.34)}), listed({add(a2_84811, Value(0.16)), Value(0.0)})}), q2_84812, Value(false)}; invoke(t200980, NM(562), SITE(126844), t200981, uint32_t(3)); }); });
(void)({ const Value t200982 = P15_84810; ({ const Value t200983[] = {Value((num(a2_84811) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_84812, Value(false)}; invoke(t200982, NM(476), SITE(126845), t200983, uint32_t(6)); }); });
return undefined;
}
// top3 102799
double f14053(double a2_85183) { 
double u_85184 = ((a2_85183 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85184) * (1.0 - u_85184)));
}
// function 104588
Value w14155(const Call& c) { (void)c;     const Value t204206 = listOf(c[0]); Value x_85910 = element(t204206, 0.0); Value b_85911 = element(t204206, 1.0); 
return listed({x_85910, Value(Jmax((-0.2), num(b_85911)))});
}
// function 105729
Value w14234(const Call& c) { (void)c;     Value __86473 = c[0]; Value e_86474 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86474) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86474) * 8.0))), Value(2.6)})});
}
// function 106475
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87024 = c.fn->held_()[0]; const Value t_87025 = c.fn->held_()[1];  Value q2_87026 = c[0]; Value i_87027 = c[1]; 
return ({ const Value t207324[] = {q2_87026, element(b_87024, i_87027), t_87025}; call(G.mix3_265, undefined, t207324, uint32_t(3)); });
}
// species 107682
Value w14377(const Call& c) { (void)c;     Value r4_87182 = c[0]; 
return (less(r4_87182, Value(0.2), 0) ? listed({TX(13209), Value(1.2), Value(3.0)}) : (less(r4_87182, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87182, Value(0.72), 0) ? listed({TX(13079), Value(9.0), Value(16.0)}) : (less(r4_87182, Value(0.84), 0) ? listed({TX(13069), Value(1.4), Value(3.0)}) : listed({TX(542), Value(0.6), Value(2.4)})))));
}
// function 107953
Value w14407(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87262 = c.fn->held_()[0]; const Value P15_87263 = c.fn->held_()[1]; const Value mat5_87264 = c.fn->held_()[2];   
{ double k_87266 = 0.0;
for (; (k_87266 < 3.0); (k_87266 = (k_87266 + 1.0))) {
{ double e_87267 = 0.0;
for (; (e_87267 < 7.0); (e_87267 = (e_87267 + 1.0))) {
{
double x_87268 = ((-1.5) + (e_87267 * 0.5)); double y_87269 = (0.52 + (k_87266 * 0.6)); Value q2_87270 = ({ Value t207769 = G.PLASTIC_3137; element(t207769, Jmod(double(i32(num(({ double t207768 = ({ double t207767 = (e_87267 * 3.0); (t207767 + (k_87266 * 2.0)); }); add(Value(t207768), get(S44_87262, NM(495), SITE(131004))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t207770 = P15_87263; ({ const Value t207771[] = {listed({listed({Value((x_87268 - 0.19)), Value(y_87269)}), listed({Value((x_87268 - 0.2)), Value((y_87269 + 0.16))}), listed({Value((x_87268 - 0.1)), Value((y_87269 + 0.3))}), listed({Value((x_87268 + 0.08)), Value((y_87269 + 0.31))}), listed({Value((x_87268 + 0.19)), Value((y_87269 + 0.18))}), listed({Value((x_87268 + 0.2)), Value((y_87269 + 0.06))})}), ({ const Value t207772[] = {q2_87270}; call(mat5_87264, undefined, t207772, uint32_t(1)); })}; invoke(t207770, NM(562), SITE(131005), t207771, uint32_t(2)); }); });
(void)({ const Value t207773 = P15_87263; ({ const Value t207774[] = {Value((x_87268 + 0.02)), Value((y_87269 + 0.1)), Value(0.17), Value(0.09), ({ const Value t207775 = get(S44_87262, NM(1195), SITE(131006)); ({ const Value t207776[] = {G.BLACK11_3136, Value(0.5)}; invoke(t207775, NM(555), SITE(131007), t207776, uint32_t(2)); }); }), Value(false)}; invoke(t207773, NM(476), SITE(131008), t207774, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 109818
Value w14559(const Call& c) { (void)c;   const double H7_87818 = num(c.fn->held_()[0]);  Value x_87834 = c[0]; 
return listed({listed({x_87834, Value((H7_87818 + 0.4))}), listed({x_87834, Value((H7_87818 + 1.4))})});
}
// volley 110627
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88377 = c[0]; Value q2_88378 = c[1]; Value T6_88379 = c[2]; 
Value P15_88380 = ({ const Value t210858[] = {K2_88377, T6_88379}; call(G.small6_3422, undefined, t210858, uint32_t(2)); }); Value t_88381 = get(K2_88377, NM(502), SITE(132761)); double u_88382 = Jmod((num(t_88381) * 0.55), 1.0); double side8_88383 = double(i32(std::floor((num(t_88381) * 0.55))) & i32(1.0)); Value x_88384 = ({ const Value t210859[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88383) ? (1.0 - u_88382) : u_88382))}; call(G.mix3_265, undefined, t210859, uint32_t(3)); }); double y_88385 = (2.0 + (((5.4 * u_88382) * (1.0 - u_88382)) * 1.6));
(void)({ const Value t210860 = P15_88380; ({ const Value t210861[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t210862 = T6_88379; ({ const Value t210863[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t210862, NM(204), SITE(132762), t210863, uint32_t(1)); }); }), Value(1.4)}; invoke(t210860, NM(210), SITE(132763), t210861, uint32_t(3)); }); });
(void)({ const Value t210864 = P15_88380; ({ const Value t210865[] = {({ Arr* t210866 = array(2); spread(t210866, ({ const Value t210867 = global(NM(122), SITE(132764)); ({ const Value t210868[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14622, "", 2, {}, 2))}; invoke(t210867, NM(123), SITE(132765), t210868, uint32_t(2)); }); })); spread(t210866, ({ const Value t210869 = global(NM(122), SITE(132766)); ({ const Value t210870[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14623, "", 2, {}, 2))}; invoke(t210869, NM(123), SITE(132767), t210870, uint32_t(2)); }); })); Value{t210866}; }), ({ const Value t210871 = T6_88379; ({ const Value t210872[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t210871, NM(204), SITE(132768), t210872, uint32_t(1)); }); }), Value(0.7)}; invoke(t210864, NM(210), SITE(132769), t210865, uint32_t(3)); }); });
(void)({ const Value t210873 = P15_88380; ({ const Value t210874[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t210875 = T6_88379; ({ const Value t210876[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t210875, NM(204), SITE(132770), t210876, uint32_t(1)); }); }), Value(1.6)}; invoke(t210873, NM(210), SITE(132771), t210874, uint32_t(3)); }); });
for (Walk t210877(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t210877.next();) { const Value t210878 = listOf(t210877.now()); Value a2_88390 = element(t210878, 0.0); Value d_88391 = element(t210878, 1.0);
{
bool hot3_88392 = (std::fabs((num(a2_88390) - num(x_88384))) < 1.6);
(void)({ const Value t210879[] = {K2_88377, ({ Value t210880 = add(get(q2_88378, NM(103), SITE(132772)), a2_88390); add(t210880, Value((0.3 * std::sin(num(add(Value((num(t_88381) * 1.3)), a2_88390)))))); }), get(q2_88378, NM(493), SITE(132773)), Value(({ double t210881 = (double(i32((num(a2_88390) * 10.0)) | i32(0.0)) + 80.0); (t210881 + double(i32(num(get(q2_88378, NM(495), SITE(132774)))) & i32(7.0))); })), made(SHAPE(2117), {d_88391, TX(500), (hot3_88392 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88382)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3428, undefined, t210879, uint32_t(5)); });
}
}
(void)({ const Value t210882 = P15_88380; ({ const Value t210883[] = {x_88384, Value(y_88385), Value(0.15), ({ const Value t210884 = T6_88379; ({ const Value t210885[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t210884, NM(204), SITE(132775), t210885, uint32_t(1)); }); })}; invoke(t210882, NM(349), SITE(132776), t210883, uint32_t(4)); }); });
return undefined;
}
// function 112455
Value w14758(const Call& c) { (void)c;     Value __89232 = c[0]; Value e_89233 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89233) * 0.09))), Value((0.5 + (num(e_89233) * 0.5)))}), listed({Value((19.7 - (num(e_89233) * 0.09))), Value((0.5 + (num(e_89233) * 0.5)))})});
}
// padrow 113169
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89725 = c[0]; Value i_89726 = c[1]; Value T6_89727 = c[2]; 
Value P15_89728 = ({ const Value t214864[] = {K2_89725, T6_89727}; call(G.P04_3484, undefined, t214864, uint32_t(2)); }); const Value t214865 = T6_89727; needObject(t214865); Value mat5_89729 = get(t214865, NM(559), SITE(135088)); Value m3_89730 = get(t214865, NM(302), SITE(135089)); Value r4_89731 = get(t214865, NM(61), SITE(135090)); Value st6_89732 = ({ const Value t214866[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_89729, undefined, t214866, uint32_t(1)); }); Value con_89733 = ({ const Value t214867[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_89729, undefined, t214867, uint32_t(1)); });
for (Walk t214868(listed({Value((-150.0)), Value(60.0)})); t214868.next();) { Value x_89734 = t214868.now();
{
(void)({ const Value t214869 = P15_89728; ({ const Value t214870[] = {listed({listed({Value((num(x_89734) - 70.0)), Value(0.0)}), listed({Value((num(x_89734) - 30.0)), Value(11.0)}), listed({add(x_89734, Value(30.0)), Value(11.0)}), listed({add(x_89734, Value(56.0)), Value(0.0)})}), con_89733}; invoke(t214869, NM(562), SITE(135091), t214870, uint32_t(2)); }); });
(void)({ const Value t214871 = P15_89728; ({ const Value t214872[] = {listed({listed({listed({Value((num(x_89734) - 34.0)), Value(6.0)}), listed({Value((num(x_89734) - 34.0)), Value(150.0)})}), listed({listed({add(x_89734, Value(34.0)), Value(6.0)}), listed({add(x_89734, Value(34.0)), Value(150.0)})}), listed({listed({x_89734, Value((150.0 * 0.6))}), listed({x_89734, Value(11.0)})})}), st6_89732, Value(Jmax(1.1, (1.3 * num(m3_89730))))}; invoke(t214871, NM(210), SITE(135092), t214872, uint32_t(3)); }); });
(void)({ const Value t214873 = P15_89728; ({ const Value t214874[] = {listed({listed({listed({Value((num(x_89734) - 34.0)), Value(150.0)}), listed({x_89734, Value((160.0 * 0.75))}), listed({add(x_89734, Value(34.0)), Value(150.0)})})}), st6_89732, Value(0.7)}; invoke(t214873, NM(210), SITE(135093), t214874, uint32_t(3)); }); });
(void)({ const Value t214875 = P15_89728; ({ const Value t214876[] = {({ Arr* t214877 = array(3); t214877->push(listed({listed({Value((num(x_89734) - 12.0)), Value(11.0)}), listed({Value((num(x_89734) - 12.0)), Value(92.0)})})); t214877->push(listed({listed({Value((num(x_89734) - 4.0)), Value(11.0)}), listed({Value((num(x_89734) - 4.0)), Value(92.0)})})); spread(t214877, ({ const Value t214878 = global(NM(122), SITE(135094)); ({ const Value t214879[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14823, "", 2, {x_89734}, 2))}; invoke(t214878, NM(123), SITE(135095), t214879, uint32_t(2)); }); })); Value{t214877}; }), st6_89732, Value(Jmax(1.0, (0.9 * num(m3_89730))))}; invoke(t214875, NM(210), SITE(135096), t214876, uint32_t(3)); }); });
if (({ bool t214880 = less(x_89734, Value(0.0), 0); (t214880 == !!truthy(double(i32(num(get(i_89726, NM(492), SITE(135097)))) & i32(1.0)))); })) {
{
(void)({ const Value t214881 = P15_89728; ({ const Value t214882[] = {listed({listed({add(x_89734, Value(1.0)), Value(12.0)}), listed({add(x_89734, Value(1.0)), Value(66.0)}), listed({add(x_89734, Value(3.0)), Value(74.0)}), listed({add(x_89734, Value(5.0)), Value(66.0)}), listed({add(x_89734, Value(5.0)), Value(12.0)})}), ({ const Value t214883[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89729, undefined, t214883, uint32_t(1)); })}; invoke(t214881, NM(562), SITE(135098), t214882, uint32_t(2)); }); });
(void)({ const Value t214884 = P15_89728; ({ const Value t214885[] = {add(x_89734, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t214886[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_89729, undefined, t214886, uint32_t(1)); }), Value(false)}; invoke(t214884, NM(476), SITE(135099), t214885, uint32_t(6)); }); });
}
}
(void)({ const Value t214887 = P15_89728; ({ const Value t214888[] = {listed({listed({listed({add(x_89734, Value(62.0)), Value(0.0)}), listed({add(x_89734, Value(62.0)), Value(74.0)})}), listed({listed({add(x_89734, Value(74.0)), Value(0.0)}), listed({add(x_89734, Value(74.0)), Value(74.0)})})}), st6_89732, Value(Jmax(1.0, num(m3_89730)))}; invoke(t214887, NM(210), SITE(135100), t214888, uint32_t(3)); }); });
(void)({ const Value t214889 = P15_89728; ({ const Value t214890[] = {listed({listed({add(x_89734, Value(56.0)), Value(76.0)}), listed({add(x_89734, Value(58.0)), Value(92.0), add(x_89734, Value(68.0)), Value(92.0)}), listed({add(x_89734, Value(78.0)), Value(92.0), add(x_89734, Value(80.0)), Value(76.0)}), listed({add(x_89734, Value(68.0)), Value(70.0), add(x_89734, Value(56.0)), Value(76.0)})}), ({ const Value t214891[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_89729, undefined, t214891, uint32_t(1)); })}; invoke(t214889, NM(747), SITE(135101), t214890, uint32_t(2)); }); });
if (less(get(get(K2_89725, NM(207), SITE(135102)), NM(65), SITE(135103)), Value(0.01), 1)) {
(void)({ const Value t214892[] = {K2_89725, ({ const Value t214893 = P15_89728; ({ const Value t214894[] = {x_89734}; invoke(t214893, NM(477), SITE(135104), t214894, uint32_t(1)); }); }), ({ const Value t214895 = P15_89728; ({ const Value t214896[] = {Value(40.0)}; invoke(t214895, NM(560), SITE(135105), t214896, uint32_t(1)); }); }), Value((70.0 * num(m3_89730))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89725, NM(207), SITE(135106)), NM(65), SITE(135107)))))}; call(G.glow3_3175, undefined, t214892, uint32_t(6)); });
}
(void)({ const Value t214897[] = {K2_89725, P15_89728, listed({listed({Value((num(x_89734) - 34.0)), Value(150.0)}), listed({add(x_89734, Value(34.0)), Value(150.0)}), listed({add(x_89734, Value(68.0)), Value(92.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214897, uint32_t(4)); });
}
}
return undefined;
}
// kindOf6 113757
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90117 = c[0]; Value b_90118 = c[1]; 
Value h4_90119 = ({ const Value t216013[] = {sd_90117, Value(2700.0), b_90118}; call(G.hash_268, undefined, t216013, uint32_t(3)); });
return ((f14884(b_90118, sd_90117) && !f14884(Value((num(b_90118) - 1.0)), sd_90117)) ? TX(13488) : (less(h4_90119, Value(0.5), 0) ? TX(2246) : ((less(h4_90119, Value(0.74), 0) || f14884(b_90118, sd_90117)) ? TX(32) : TX(2246))));
}
// warm11 114034
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value e_90231 = c[0]; 
return ({ const Value t216304 = ({ const Value t216303[] = {e_90231}; call(G.fair3_3561, undefined, t216303, uint32_t(1)); }); !truthy(t216304) ? t216304 : Value(less(get(get(e_90231, NM(501), SITE(135929)), NM(490), SITE(135930)), Value(19.0), 1)); });
}
// function 114648
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value e_90309 = c[0]; 
return ({ const Value t216364 = ({ const Value t216363[] = {e_90309}; call(G.day15_3559, undefined, t216363, uint32_t(1)); }); !truthy(t216364) ? t216364 : Value(less(get(get(e_90309, NM(501), SITE(135970)), NM(489), SITE(135971)), Value(0.3), 0)); });
}
// row4 114972
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value x_90349 = c[0]; Value n3_90350 = c[1]; Value t216413 = c[2]; if (t216413.undef()) t216413 = Value(G.ROOM9_3580); Value d_90351 = t216413; 
return ({ const Value t216414 = global(NM(122), SITE(136028)); ({ const Value t216415[] = {made(SHAPE(6), {add(n3_90350, Value(1.0))}), Value(function(w14983, "", 2, {x_90349, d_90351}, 2))}; invoke(t216414, NM(123), SITE(136029), t216415, uint32_t(2)); }); });
}
// drum 115624
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90637 = c[0]; Value w_90638 = c[1]; Value h4_90639 = c[2]; Value sd_90640 = c[3]; 
Value st6_90642 = ({ Value t216880 = G.METAL2_3632; element(t216880, Jmod(num(sd_90640), 3.0)); });
(void)({ const Value t216881 = B14_90637; ({ const Value t216882[] = {listed({listed({Value(((-num(w_90638)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_90638)) / 2.0)), Value((num(h4_90639) - 6.0))}), listed({Value(((-num(w_90638)) * 0.4)), h4_90639, Value(0.0), h4_90639}), listed({Value((num(w_90638) * 0.4)), h4_90639, Value((num(w_90638) / 2.0)), Value((num(h4_90639) - 6.0))}), listed({Value((num(w_90638) / 2.0)), Value(0.0)})}), st6_90642}; invoke(t216881, NM(562), SITE(136344), t216882, uint32_t(2)); }); });
(void)({ const Value t216883 = B14_90637; ({ const Value t216884[] = {Value((((-num(w_90638)) / 2.0) + 0.8)), Value(((num(w_90638) / 2.0) - 0.8)), Value(6.0), Value((num(h4_90639) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_90640, Value(0.66), (less(f15051(4.0, sd_90640), Value(0.3), 0) ? G.TEAL_3627 : G.WARM21_3624)}; invoke(t216883, NM(1730), SITE(136345), t216884, uint32_t(11)); }); });
(void)({ const Value t216885 = B14_90637; ({ const Value t216886[] = {Value(((-num(w_90638)) / 2.0)), Value(0.0), w_90638, Value((num(h4_90639) - 3.0)), Value(0.42)}; invoke(t216885, NM(15), SITE(136346), t216886, uint32_t(5)); }); });
{ double y_90644 = (18.0 + (14.0 * num(f15051(1.0, sd_90640))));
for (; ({ double t216889 = y_90644; (t216889 < (num(h4_90639) - 10.0)); }); (void)(y_90644 = ({ double t216887 = y_90644; (t216887 + (22.0 + (22.0 * num(f15051(double(i32(y_90644) | i32(0.0)), sd_90640))))); }))) {
{
double W9_90645 = (num(w_90638) * (1.24 + (0.3 * num(f15051(double(i32((y_90644 + 3.0)) | i32(0.0)), sd_90640)))));
(void)({ const Value t216890 = B14_90637; ({ const Value t216891[] = {listed({listed({Value(((-W9_90645) / 2.0)), Value(y_90644)}), listed({Value(((-W9_90645) * 0.4)), Value((y_90644 + 3.2))}), listed({Value((W9_90645 * 0.4)), Value((y_90644 + 3.2))}), listed({Value((W9_90645 / 2.0)), Value(y_90644)}), listed({Value((W9_90645 * 0.44)), Value((y_90644 - 1.6))}), listed({Value(((-W9_90645) * 0.44)), Value((y_90644 - 1.6))})}), element(G.STONE3_3631, 2.0)}; invoke(t216890, NM(562), SITE(136347), t216891, uint32_t(2)); }); });
(void)({ const Value t216892 = B14_90637; ({ const Value t216893[] = {Value(((-W9_90645) * 0.42)), Value((y_90644 + 0.7)), Value((W9_90645 * 0.84)), Value(1.3), ({ const Value t216894 = B14_90637; ({ const Value t216895[] = {G.WARM21_3624, Value(0.95), Value(0.3)}; invoke(t216894, NM(220), SITE(136348), t216895, uint32_t(3)); }); }), Value(0.0)}; invoke(t216892, NM(476), SITE(136349), t216893, uint32_t(6)); }); });
if (less(f15051(double(i32(y_90644) | i32(0.0)), sd_90640), Value(0.6), 0)) {
(void)({ const Value t216896 = B14_90637; ({ const Value t216897[] = {Value(((-W9_90645) * 0.4)), Value((y_90644 + 3.1)), Value((W9_90645 * 0.8)), Value(1.7), add(sd_90640, Value(double(i32(y_90644) | i32(0.0))))}; invoke(t216896, NM(97), SITE(136350), t216897, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216898 = B14_90637; ({ const Value t216899[] = {listed({listed({Value(0.0), h4_90639}), listed({Value(0.0), add(h4_90639, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t216898, NM(49), SITE(136351), t216899, uint32_t(3)); }); });
return undefined;
}
// PY 117443
Value w15218(const Call& c) { (void)c;   const double S44_91375 = num(c.fn->held_()[0]);  Value y_91379 = c[0]; 
return Value(((-num(y_91379)) * S44_91375));
}
// function 118850
Value w15255(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91458 = c.fn->held_()[0];  Value v_91460 = c[0]; Value i_91461 = c[1]; 
return Value((num(v_91460) * num(({ const Value t218613[] = {Value(1.0), Value((num(element(tint4_91458, i_91461)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t218613, uint32_t(3)); }))));
}
// farcity 119555
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91657 = c[0]; Value i_91658 = c[1]; Value T6_91659 = c[2]; 
const Value t219051 = K2_91657; needObject(t219051); Value c2_91660 = get(t219051, NM(186), SITE(137511)); Value L5_91661 = get(t219051, NM(207), SITE(137512)); Value m3_91662 = get(T6_91659, NM(302), SITE(137513)); Value X_91663 = get(T6_91659, NM(477), SITE(137514)); double R6_91665 = ((330.0 + (190.0 * num(f15307(1.0, i_91658)))) * num(m3_91662)); double H7_91666 = (R6_91665 * 0.42); Value y_91667 = add(get(T6_91659, NM(8), SITE(137515)), Value(2.0)); Value n3_91668 = get(L5_91661, NM(65), SITE(137516));
if ((({ Value t219052 = add(X_91663, Value((R6_91665 * 1.8))); less(t219052, get(get(K2_91657, NM(476), SITE(137517)), NM(7), SITE(137518)), 0); }) || ({ double t219053 = (num(X_91663) - (R6_91665 * 1.8)); less(Value(t219053), get(K2_91657, NM(595), SITE(137519)), 1); }))) {
return undefined;
}
if (less(n3_91668, Value(0.02), 1)) {
{
(void)({ const Value t219054 = c2_91660; invoke(t219054, NM(35), SITE(137520), nullptr, uint32_t(0)); });
(void)({ const Value t219055 = c2_91660; ({ const Value t219056[] = {X_91663, y_91667}; invoke(t219055, NM(187), SITE(137521), t219056, uint32_t(2)); }); });
(void)({ const Value t219057 = c2_91660; ({ const Value t219058[] = {Value(1.0), Value(0.16)}; invoke(t219057, NM(188), SITE(137522), t219058, uint32_t(2)); }); });
(void)({ const Value t219059[] = {K2_91657, Value(0.0), Value(0.0), Value((R6_91665 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_91668)))}; call(G.glow3_3175, undefined, t219059, uint32_t(6)); });
(void)({ const Value t219060 = c2_91660; invoke(t219060, NM(40), SITE(137523), nullptr, uint32_t(0)); });
}
}

(void)f15308(1.0, MISSING, c2_91660, X_91663, R6_91665, y_91667, H7_91666);
(void)({ const Value t219069 = ({ const Value t219061 = K2_91657; ({ const Value t219062[] = {({ const Value t219063 = K2_91657; ({ const Value t219064[] = {({ const Value t219065 = K2_91657; ({ const Value t219066[] = {({ const Value t219067 = L5_91661; ({ const Value t219068[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219067, NM(193), SITE(137524), t219068, uint32_t(1)); }); }), get(L5_91661, NM(104), SITE(137525)), Value(0.3)}; invoke(t219065, NM(556), SITE(137526), t219066, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_91668)))}; invoke(t219063, NM(556), SITE(137527), t219064, uint32_t(3)); }); }), Value(0.8)}; invoke(t219061, NM(555), SITE(137528), t219062, uint32_t(2)); }); }); set(c2_91660, NM(27), t219069, SITE(137529)); t219069; });
(void)({ const Value t219070 = c2_91660; invoke(t219070, NM(204), SITE(137530), nullptr, uint32_t(0)); });
(void)({ const Value t219071 = c2_91660; invoke(t219071, NM(35), SITE(137531), nullptr, uint32_t(0)); });
(void)f15308(0.985, MISSING, c2_91660, X_91663, R6_91665, y_91667, H7_91666);
(void)({ const Value t219072 = c2_91660; invoke(t219072, NM(121), SITE(137532), nullptr, uint32_t(0)); });
if (less(n3_91668, Value(0.02), 1)) {
{
Value g_91675 = ({ const Value t219073 = c2_91660; ({ const Value t219074[] = {Value(0.0), Value((num(y_91667) - H7_91666)), Value(0.0), y_91667}; invoke(t219073, NM(301), SITE(137533), t219074, uint32_t(4)); }); });
(void)({ const Value t219075 = g_91675; ({ const Value t219076[] = {Value(0.0), ({ const Value t219077 = K2_91657; ({ const Value t219078[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_91668)))}; invoke(t219077, NM(555), SITE(137534), t219078, uint32_t(2)); }); })}; invoke(t219075, NM(45), SITE(137535), t219076, uint32_t(2)); }); });
(void)({ const Value t219079 = g_91675; ({ const Value t219080[] = {Value(1.0), ({ const Value t219081 = K2_91657; ({ const Value t219082[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_91668)))}; invoke(t219081, NM(555), SITE(137536), t219082, uint32_t(2)); }); })}; invoke(t219079, NM(45), SITE(137537), t219080, uint32_t(2)); }); });
(void)({ const Value t219083 = g_91675; set(c2_91660, NM(27), t219083, SITE(137538)); t219083; });
(void)({ const Value t219084 = c2_91660; ({ const Value t219085[] = {Value((num(X_91663) - R6_91665)), Value((num(y_91667) - H7_91666)), Value((2.0 * R6_91665)), Value(H7_91666)}; invoke(t219084, NM(46), SITE(137539), t219085, uint32_t(4)); }); });
}
}
{ Box* e_91676 = box(Value(0.0));
for (bool t219086 = false;; t219086 = true) { if (t219086) { e_91676 = box(e_91676->v); (e_91676->v = Value((num(e_91676->v) + 1.0)));
 } if (!less(e_91676->v, Value(15.0), 0)) break;
{
double u_91677 = (((num(add(e_91676->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_91678 = (Jpow(std::sin(std::acos(u_91677)), 0.86) * H7_91666); double h4_91679 = Jmin((top3_91678 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219087[] = {get(i_91658, NM(492), SITE(137540)), e_91676->v, Value(2.0)}; call(G.hash_268, undefined, t219087, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_91677))))) * num(m3_91662))); double w_91680 = ((14.0 + (14.0 * num(({ const Value t219088[] = {get(i_91658, NM(492), SITE(137541)), e_91676->v, Value(3.0)}; call(G.hash_268, undefined, t219088, uint32_t(3)); })))) * num(m3_91662)); Value k_91681 = ({ Value t219090 = listed({TX(13638), TX(1105), TX(2337), TX(2338), TX(2339)}); element(t219090, double(i32((num(({ const Value t219089[] = {get(i_91658, NM(492), SITE(137542)), e_91676->v, Value(4.0)}; call(G.hash_268, undefined, t219089, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_91682 = Jmax(16.0, (Jround(((h4_91679 / num(m3_91662)) / 12.0)) * 12.0)); double wm_91683 = Jmax(12.0, (Jround(((w_91680 / num(m3_91662)) / 4.0)) * 4.0));
(void)({ const Value t219091[] = {K2_91657, glue({TX(13639), k_91681, TX(254), Value(wm_91683), TX(254), Value(hm_91682), TX(254), Value(Jmod(num(e_91676->v), 5.0))}), Value((wm_91683 * 1.4)), Value((-2.0)), Value((hm_91682 + 8.0)), add(X_91663, Value((u_91677 * R6_91665))), y_91667, m3_91662, Value(function(w15309, "", 1, {k_91681, Value(wm_91683), Value(hm_91682), Value(reinterpret_cast<uint64_t>(e_91676), 0)}, 2))}; call(G.lay2_7765, undefined, t219091, uint32_t(9)); });
}
} }
(void)({ const Value t219098 = ({ const Value t219092 = K2_91657; ({ const Value t219093[] = {({ const Value t219094 = K2_91657; ({ const Value t219095[] = {({ const Value t219096 = L5_91661; ({ const Value t219097[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219096, NM(193), SITE(137543), t219097, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_91668)))}; invoke(t219094, NM(556), SITE(137544), t219095, uint32_t(3)); }); })}; invoke(t219092, NM(555), SITE(137545), t219093, uint32_t(1)); }); }); set(c2_91660, NM(27), t219098, SITE(137546)); t219098; });
(void)({ const Value t219099 = c2_91660; ({ const Value t219100[] = {Value((num(X_91663) - R6_91665)), Value((num(y_91667) - (7.0 * num(m3_91662)))), Value((2.0 * R6_91665)), Value(9.0)}; invoke(t219099, NM(46), SITE(137547), t219100, uint32_t(4)); }); });
(void)({ const Value t219101 = c2_91660; invoke(t219101, NM(40), SITE(137548), nullptr, uint32_t(0)); });
(void)({ const Value t219108 = ({ const Value t219102 = K2_91657; ({ const Value t219103[] = {({ const Value t219104 = K2_91657; ({ const Value t219105[] = {({ const Value t219106 = L5_91661; ({ const Value t219107[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219106, NM(193), SITE(137549), t219107, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.3 * num(n3_91668)))}; invoke(t219104, NM(556), SITE(137550), t219105, uint32_t(3)); }); }), Value(0.6)}; invoke(t219102, NM(555), SITE(137551), t219103, uint32_t(2)); }); }); set(c2_91660, NM(289), t219108, SITE(137552)); t219108; });
(void)({ const double t219109 = 0.9; set(c2_91660, NM(290), Value(t219109), SITE(137553)); t219109; });
(void)f15308(1.0, MISSING, c2_91660, X_91663, R6_91665, y_91667, H7_91666);
(void)({ const Value t219110 = c2_91660; invoke(t219110, NM(291), SITE(137554), nullptr, uint32_t(0)); });
(void)({ const Value t219111 = c2_91660; invoke(t219111, NM(119), SITE(137555), nullptr, uint32_t(0)); });
for (Walk t219112(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219112.next();) { Value u_91685 = t219112.now();
{ double e_91686 = 0.0;
for (; (e_91686 <= 10.0); (e_91686 = (e_91686 + 1.0))) {
{
double a2_91687 = (((e_91686 / 10.0) * M_PI) / 2.0); Value x_91688 = add(X_91663, Value(((num(u_91685) * R6_91665) * std::cos(a2_91687)))); double yy_91689 = (num(y_91667) - (Jpow(std::sin(a2_91687), 0.86) * H7_91666));
(void)({ const Value t219114 = c2_91660; const Value t219115 = element(t219114, (truthy(e_91686) ? TX(257) : TX(258))); ({ const Value t219116[] = {x_91688, Value(yy_91689)}; call(t219115, t219114, t219116, uint32_t(2)); }); });
}
} }
}
for (Walk t219117(listed({Value(0.4), Value(0.75)})); t219117.next();) { Value v_91690 = t219117.now();
{
double h4_91691 = (Jpow(std::sin(num(v_91690)), 0.86) * H7_91666);
(void)({ const Value t219118 = c2_91660; ({ const Value t219119[] = {Value((num(X_91663) - (R6_91665 * std::cos(num(v_91690))))), Value((num(y_91667) - h4_91691))}; invoke(t219118, NM(326), SITE(137556), t219119, uint32_t(2)); }); });
(void)({ const Value t219120 = c2_91660; ({ const Value t219121[] = {add(X_91663, Value((R6_91665 * std::cos(num(v_91690))))), Value((num(y_91667) - h4_91691))}; invoke(t219120, NM(276), SITE(137557), t219121, uint32_t(2)); }); });
}
}
(void)({ const Value t219128 = ({ const Value t219122 = K2_91657; ({ const Value t219123[] = {({ const Value t219124 = K2_91657; ({ const Value t219125[] = {({ const Value t219126 = L5_91661; ({ const Value t219127[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219126, NM(193), SITE(137558), t219127, uint32_t(1)); }); }), G.WHITE22_3785, Value(0.3)}; invoke(t219124, NM(556), SITE(137559), t219125, uint32_t(3)); }); }), Value(0.3)}; invoke(t219122, NM(555), SITE(137560), t219123, uint32_t(2)); }); }); set(c2_91660, NM(289), t219128, SITE(137561)); t219128; });
(void)({ const double t219129 = 0.7; set(c2_91660, NM(290), Value(t219129), SITE(137562)); t219129; });
(void)({ const Value t219130 = c2_91660; invoke(t219130, NM(291), SITE(137563), nullptr, uint32_t(0)); });
if (less(get(L5_91661, NM(585), SITE(137564)), Value(0.1), 1)) {
{
(void)({ const Value t219131[] = {({ const Value t219132[] = {get(L5_91661, NM(271), SITE(137565))}; call(G.sunLean_1152, undefined, t219132, uint32_t(1)); }), Value(function(w15310, "", 2, {K2_91657, L5_91661, c2_91660, X_91663, Value(R6_91665), y_91667, Value(H7_91666)}, 2))}; call(G.halves_1154, undefined, t219131, uint32_t(2)); });
}
}
return undefined;
}
// function 120290
Value w15361(const Call& c) { (void)c;   const Value h4_92066 = c.fn->held_()[0]; const Value p_92068 = c.fn->held_()[1];  const Value t220430 = listOf(c[0]); Value x_92071 = element(t220430, 0.0); Value y_92072 = element(t220430, 1.0); Value i_92073 = c[1]; 
return listed({x_92071, add(y_92072, Value((num(h4_92066) * (0.86 + (0.14 * std::sin(({ double t220431 = (M_PI * num(i_92073)); (t220431 / (num(lengthOf(p_92068, SITE(138301))) - 1.0)); })))))))});
}
// function 121797
Value w15490(const Call& c) { (void)c;     Value v_92669 = c[0]; 
return Value(double(i32(num(v_92669)) >> (u32(3.0) & 31)));
}
// plate5 121833
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92686 = c[0]; Value P15_92687 = c[1]; Value a2_92688 = c[2]; Value b_92689 = c[3]; Value w_92690 = c[4]; Value h4_92691 = c[5]; Value t_92692 = c[6]; Value q2_92693 = c[7]; Value t221788 = c[8]; if (t221788.undef()) t221788 = Value(object()); Value o_92694 = t221788; 
Value ink2_92695 = ({ const Value t221791 = get(o_92694, NM(190), SITE(139134)); truthy(t221791) ? t221791 : (less(({ Value t221790 = ({ Value t221789 = element(q2_92693, 0.0); add(t221789, element(q2_92693, 1.0)); }); add(t221790, element(q2_92693, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_92696 = ({ const Value t221792 = get(o_92694, NM(220), SITE(139135)); !t221792.none() ? t221792 : Value(1.0); });
if (!equal(get(o_92694, NM(1281), SITE(139136)), Value(0.0))) {
(void)({ const Value t221793[] = {K2_92686, P15_92687, a2_92688, b_92689, w_92690, h4_92691, q2_92693, Value(((num(({ const Value t221794 = get(o_92694, NM(1281), SITE(139137)); !t221794.none() ? t221794 : Value(1.0); })) * 0.5) * num(on14_92696)))}; call(G.halo4_3909, undefined, t221793, uint32_t(8)); });
}
(void)({ const Value t221795[] = {Value(function(w15493, "", 0, {P15_92687, a2_92688, b_92689, w_92690, h4_92691, K2_92686, q2_92693, on14_92696, o_92694}, 2))}; call(G.plain2_1087, undefined, t221795, uint32_t(1)); });
if (!truthy(t_92692)) {
return undefined;
}
Value col_92697 = ({ const Value t221796 = K2_92686; ({ const Value t221797[] = {({ const Value t221798 = K2_92686; ({ const Value t221799[] = {({ const Value t221800 = get(K2_92686, NM(207), SITE(139138)); ({ const Value t221801[] = {ink2_92695}; invoke(t221800, NM(193), SITE(139139), t221801, uint32_t(1)); }); }), ink2_92695, Value((num(({ const Value t221802[] = {K2_92686}; call(G.eve3_3904, undefined, t221802, uint32_t(1)); })) * num(on14_92696)))}; invoke(t221798, NM(556), SITE(139140), t221799, uint32_t(3)); }); }), Value(0.97)}; invoke(t221796, NM(555), SITE(139141), t221797, uint32_t(2)); }); });
if (truthy(get(o_92694, NM(993), SITE(139142)))) {
{
Value n3_92698 = lengthOf(({ Arr* t221803 = array(1); spread(t221803, t_92692); Value{t221803}; }), SITE(139143)); double e_92699 = ({ double t221804 = (num(w_92690) * 0.82); Jmin(t221804, ((num(h4_92691) / num(n3_92698)) / 1.1)); });
(void)({ const Value t221805[] = {K2_92686, P15_92687, t_92692, add(a2_92688, Value((num(w_92690) / 2.0))), Value(({ Value t221806 = add(b_92689, h4_92691); (num(t221806) - ((num(h4_92691) - ((num(n3_92698) * e_92699) * 1.08)) / 2.0)); })), Value(e_92699), col_92697, get(o_92694, NM(4), SITE(139144))}; call(G.down2_3903, undefined, t221805, uint32_t(8)); });
}
} else {
{
Value n3_92700 = ({ const Value t221808 = ({ Arr* t221807 = array(1); spread(t221807, t_92692); Value{t221807}; }); ({ const Value t221809[] = {Value(function(w15494, "", 2, {}, 2)), Value(0.0)}; invoke(t221808, NM(132), SITE(139145), t221809, uint32_t(2)); }); }); double e_92701 = ({ double t221810 = (num(h4_92691) * 0.74); Jmin(t221810, ((num(w_92690) * 0.92) / num(n3_92700))); });
(void)({ const Value t221811 = P15_92687; ({ const Value t221812[] = {t_92692, add(a2_92688, Value((num(w_92690) / 2.0))), Value((num(add(b_92689, Value((num(h4_92691) / 2.0)))) - (e_92701 * 0.36))), Value(e_92701), col_92697, TX(11), ({ const Value t221813 = get(o_92694, NM(4), SITE(139146)); truthy(t221813) ? t221813 : Value(700.0); })}; invoke(t221811, NM(39), SITE(139147), t221812, uint32_t(7)); }); });
}
}
return undefined;
}
// shade9 121863
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92730 = c[0]; Value t221864 = c[1]; if (t221864.undef()) t221864 = Value(0.3); Value a2_92731 = t221864; 
return ({ const Value t221865 = K2_92730; ({ const Value t221866[] = {G.BLACK21_3887, a2_92731}; invoke(t221865, NM(555), SITE(139175), t221866, uint32_t(2)); }); });
}
// rockpair 125351
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93865 = c[0]; Value i_93866 = c[1]; Value T6_93867 = c[2]; 
Value P15_93868 = ({ const Value t224255[] = {K2_93865, get(T6_93867, NM(477), SITE(140316)), ({ const Value t224256 = K2_93865; ({ const Value t224257[] = {Value(0.0), get(i_93866, NM(493), SITE(140317))}; invoke(t224256, NM(593), SITE(140318), t224257, uint32_t(2)); }); }), get(T6_93867, NM(302), SITE(140319)), get(T6_93867, NM(49), SITE(140320))}; call(G.pen6_3895, undefined, t224255, uint32_t(5)); }); Value q2_93869 = ({ const Value t224258 = T6_93867; ({ const Value t224259[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t224258, NM(559), SITE(140321), t224259, uint32_t(1)); }); }); Value g_93870 = ({ const Value t224260 = T6_93867; ({ const Value t224261[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t224260, NM(559), SITE(140322), t224261, uint32_t(1)); }); });
(void)({ const Value t224262 = P15_93868; ({ const Value t224263[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_93869}; invoke(t224262, NM(562), SITE(140323), t224263, uint32_t(2)); }); });
(void)({ const Value t224264 = P15_93868; ({ const Value t224265[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_93870, Value(false)}; invoke(t224264, NM(562), SITE(140324), t224265, uint32_t(3)); }); });
(void)({ const Value t224266 = P15_93868; ({ const Value t224267[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_93869}; invoke(t224266, NM(562), SITE(140325), t224267, uint32_t(2)); }); });
(void)({ const Value t224268 = P15_93868; ({ const Value t224269[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t224270 = T6_93867; ({ const Value t224271[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t224270, NM(559), SITE(140326), t224271, uint32_t(1)); }); }), Value(1.0)}; invoke(t224268, NM(210), SITE(140327), t224269, uint32_t(3)); }); });
(void)({ const Value t224272[] = {K2_93865, P15_93868, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3916, undefined, t224272, uint32_t(7)); });
(void)({ const Value t224273[] = {K2_93865, P15_93868, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224273, uint32_t(6)); });
(void)({ const Value t224274 = get(K2_93865, NM(186), SITE(140328)); invoke(t224274, NM(35), SITE(140329), nullptr, uint32_t(0)); });
(void)({ const Value t224275 = get(K2_93865, NM(186), SITE(140330)); ({ const Value t224276[] = {Value(0.0), Value(((-9.0) * num(get(P15_93868, NM(302), SITE(140331)))))}; invoke(t224275, NM(187), SITE(140332), t224276, uint32_t(2)); }); });
(void)({ const Value t224277 = get(K2_93865, NM(186), SITE(140333)); invoke(t224277, NM(40), SITE(140334), nullptr, uint32_t(0)); });
(void)({ const Value t224278[] = {K2_93865, P15_93868, Value((-10.0)), Value(11.0)}; call(G.surf_4036, undefined, t224278, uint32_t(4)); });
return undefined;
}
// stagehall 125526
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93982 = c[0]; Value i_93983 = c[1]; Value T6_93984 = c[2]; 
Value P15_93985 = ({ const Value t224688[] = {K2_93982, T6_93984}; call(G.at10_4012, undefined, t224688, uint32_t(2)); }); Value q2_93986 = ({ const Value t224689[] = {K2_93982}; call(G.near6_3171, undefined, t224689, uint32_t(1)); }); Value wood5_93987 = ({ const Value t224690[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_93986, undefined, t224690, uint32_t(1)); }); Value l_93988 = Value(array());
(void)({ const Value t224691[] = {K2_93982, P15_93985, ({ const Value t224692 = global(NM(122), SITE(140559)); ({ const Value t224693[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15693, "", 2, {T6_93984}, 2))}; invoke(t224692, NM(123), SITE(140560), t224693, uint32_t(2)); }); }), get(i_93983, NM(492), SITE(140561))}; call(G.trees_4017, undefined, t224691, uint32_t(4)); });
(void)({ const Value t224694 = P15_93985; ({ const Value t224695[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t224696[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_93986, undefined, t224696, uint32_t(1)); })}; invoke(t224694, NM(476), SITE(140562), t224695, uint32_t(5)); }); });
{ double e_93991 = 0.0;
for (; (e_93991 <= 9.0); (e_93991 = (e_93991 + 1.0))) {
(void)({ const Value t224698 = l_93988; ({ const Value t224699[] = {listed({listed({Value(((-18.0) + (e_93991 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_93991 * 4.0))), Value(13.0)})})}; invoke(t224698, NM(2), SITE(140563), t224699, uint32_t(1)); }); });
} }
for (Walk t224700(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t224700.next();) { Value y_93992 = t224700.now();
(void)({ const Value t224701 = l_93988; ({ const Value t224702[] = {listed({listed({Value((-18.0)), y_93992}), listed({Value(18.0), y_93992})})}; invoke(t224701, NM(2), SITE(140564), t224702, uint32_t(1)); }); });
}
(void)({ const Value t224703 = P15_93985; ({ const Value t224704[] = {l_93988, wood5_93987, Value(Jmax(1.3, (0.6 * num(get(P15_93985, NM(302), SITE(140565))))))}; invoke(t224703, NM(210), SITE(140566), t224704, uint32_t(3)); }); });
(void)({ const Value t224705 = P15_93985; ({ const Value t224706[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_93987}; invoke(t224705, NM(476), SITE(140567), t224706, uint32_t(5)); }); });
(void)({ const Value t224707 = P15_93985; ({ const Value t224708[] = {({ Arr* t224709 = array(2); t224709->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t224709, ({ const Value t224710 = global(NM(122), SITE(140568)); ({ const Value t224711[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15694, "", 2, {}, 2))}; invoke(t224710, NM(123), SITE(140569), t224711, uint32_t(2)); }); })); Value{t224709}; }), wood5_93987, Value(1.2)}; invoke(t224707, NM(210), SITE(140570), t224708, uint32_t(3)); }); });
(void)({ const Value t224712 = get(K2_93982, NM(186), SITE(140571)); invoke(t224712, NM(35), SITE(140572), nullptr, uint32_t(0)); });
(void)({ const Value t224713 = get(K2_93982, NM(186), SITE(140573)); ({ const Value t224714[] = {Value(0.0), Value(((-13.4) * num(get(P15_93985, NM(302), SITE(140574)))))}; invoke(t224713, NM(187), SITE(140575), t224714, uint32_t(2)); }); });
(void)f3915(K2_93982, P15_93985, 0.0, 27.0, made(SHAPE(2221), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t224715 = get(K2_93982, NM(186), SITE(140576)); invoke(t224715, NM(40), SITE(140577), nullptr, uint32_t(0)); });
if (less(({ const Value t224716[] = {K2_93982}; call(G.eve3_3904, undefined, t224716, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224717[] = {K2_93982, P15_93985, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224717, uint32_t(8)); });
}
if (less(get(get(K2_93982, NM(207), SITE(140578)), NM(576), SITE(140579)), Value(0.3), 1)) {
{ double e_93995 = 0.0;
for (; (e_93995 < 8.0); (e_93995 = (e_93995 + 1.0))) {
(void)({ const Value t224719 = P15_93985; ({ const Value t224720[] = {listed({listed({listed({({ double t224723 = ((-16.0) + (e_93995 * 4.4)); add(Value(t224723), ({ const Value t224721 = T6_93984; ({ const Value t224722[] = {Value(e_93995)}; invoke(t224721, NM(61), SITE(140580), t224722, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t224726 = ((-16.0) + (e_93995 * 4.4)); add(Value(t224726), ({ const Value t224724 = T6_93984; ({ const Value t224725[] = {Value(e_93995)}; invoke(t224724, NM(61), SITE(140581), t224725, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t224727[] = {({ Value t224728 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t224728, Jmod(e_93995, 3.0)); })}; call(q2_93986, undefined, t224727, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_93985, NM(302), SITE(140582))))))}; invoke(t224719, NM(210), SITE(140583), t224720, uint32_t(3)); }); });
} }
}
return undefined;
}
// passhouse 125671
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94095 = c[0]; Value i_94096 = c[1]; Value T6_94097 = c[2]; 
Value P15_94098 = ({ const Value t224996[] = {K2_94095, T6_94097}; call(G.at10_4012, undefined, t224996, uint32_t(2)); }); Value f3_94099 = ({ const Value t224997[] = {K2_94095}; call(G.near6_3171, undefined, t224997, uint32_t(1)); }); Value s2_94100 = get(i_94096, NM(492), SITE(140712));
(void)({ const Value t224998 = P15_94098; ({ const Value t224999[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225000[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94099, undefined, t225000, uint32_t(1)); })}; invoke(t224998, NM(476), SITE(140713), t224999, uint32_t(5)); }); });
(void)({ const Value t225001[] = {K2_94095, P15_94098, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225002[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94099, undefined, t225002, uint32_t(1)); }), s2_94100}; call(G.lattice2_4005, undefined, t225001, uint32_t(8)); });
(void)({ const Value t225003 = P15_94098; ({ const Value t225004[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225005 = K2_94095; ({ const Value t225006[] = {({ const Value t225007 = K2_94095; ({ const Value t225008[] = {({ const Value t225009 = get(K2_94095, NM(207), SITE(140714)); ({ const Value t225010[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225009, NM(193), SITE(140715), t225010, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t225011[] = {K2_94095}; call(G.eve3_3904, undefined, t225011, uint32_t(1)); }))))}; invoke(t225007, NM(556), SITE(140716), t225008, uint32_t(3)); }); })}; invoke(t225005, NM(555), SITE(140717), t225006, uint32_t(1)); }); })}; invoke(t225003, NM(476), SITE(140718), t225004, uint32_t(5)); }); });
(void)({ const Value t225012[] = {K2_94095, P15_94098, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2460)}; call(G.noren_3918, undefined, t225012, uint32_t(8)); });
(void)({ const Value t225013 = P15_94098; ({ const Value t225014[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225015 = K2_94095; ({ const Value t225016[] = {({ const Value t225017 = K2_94095; ({ const Value t225018[] = {({ const Value t225019 = get(K2_94095, NM(207), SITE(140719)); ({ const Value t225020[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225019, NM(193), SITE(140720), t225020, uint32_t(1)); }); }), G.WARM25_3885, Value((0.3 + (0.5 * num(({ const Value t225021[] = {K2_94095}; call(G.eve3_3904, undefined, t225021, uint32_t(1)); })))))}; invoke(t225017, NM(556), SITE(140721), t225018, uint32_t(3)); }); })}; invoke(t225015, NM(555), SITE(140722), t225016, uint32_t(1)); }); })}; invoke(t225013, NM(476), SITE(140723), t225014, uint32_t(5)); }); });
(void)({ const Value t225022[] = {K2_94095, P15_94098, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225023[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94099, undefined, t225023, uint32_t(1)); }), made(SHAPE(2213), {Value(1.3), Value(1.0)})}; call(G.roof4_3913, undefined, t225022, uint32_t(8)); });
(void)({ const Value t225024[] = {K2_94095, P15_94098, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13722), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t225024, uint32_t(9)); });
(void)f3824(K2_94095, P15_94098, Value(9.6), s2_94100, MISSING);
(void)f3824(K2_94095, P15_94098, Value(10.8), add(s2_94100, Value(1.0)), MISSING);
{ double e_94101 = 0.0;
for (; (e_94101 < 3.0); (e_94101 = (e_94101 + 1.0))) {
(void)({ double t225028 = ((-10.6) - (e_94101 * 1.3)); Value t225029 = ({ Value t225026 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225026, e_94101); }); f3965(K2_94095, P15_94098, t225028, 2.9, t225029, ({ Value t225027 = listed({TX(13723), TX(13724), TX(13725)}); element(t225027, e_94101); }), undefined); });
} }
(void)({ const Value t225030 = P15_94098; ({ const Value t225031[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225032[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94099, undefined, t225032, uint32_t(1)); })}; invoke(t225030, NM(476), SITE(140724), t225031, uint32_t(5)); }); });
(void)({ const Value t225033[] = {K2_94095, P15_94098, TX(13726), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225034[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94099, undefined, t225034, uint32_t(1)); })}; call(G.down2_3903, undefined, t225033, uint32_t(7)); });
if ((less(({ const Value t225035[] = {K2_94095}; call(G.hourOf_3893, undefined, t225035, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225036[] = {K2_94095}; call(G.hourOf_3893, undefined, t225036, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225037[] = {K2_94095, add(get(i_94096, NM(103), SITE(140725)), Value(5.0)), Value((num(get(i_94096, NM(493), SITE(140726))) - 0.7)), Value(3.0), s2_94100, Value(9.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t225037, uint32_t(7)); });
}
{ double e_94102 = 0.0;
for (; (e_94102 < 3.0); (e_94102 = (e_94102 + 1.0))) {
if (less(({ const Value t225039 = T6_94097; ({ const Value t225040[] = {Value(e_94102)}; invoke(t225039, NM(61), SITE(140727), t225040, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225041[] = {K2_94095, Value(({ double t225042 = (num(get(i_94096, NM(103), SITE(140728))) - 12.0); (t225042 - (e_94102 * 5.4)); })), Value((num(get(i_94096, NM(493), SITE(140729))) - 2.0)), ({ Value t225043 = listed({TX(2437), TX(137), TX(2438)}); element(t225043, e_94102); }), Value(1.0), add(s2_94100, Value(e_94102))}; call(G.park3_4015, undefined, t225041, uint32_t(6)); });
}
} }
(void)({ const Value t225044[] = {K2_94095, P15_94098, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94100}; call(G.steam_3953, undefined, t225044, uint32_t(8)); });
return undefined;
}
// function 126281
Value w15764(const Call& c) { (void)c;     Value p_94428 = c[0]; 
return (equal(lengthOf(p_94428, SITE(141173)), Value(4.0)) ? p_94428 : p_94428);
}
// buskers 126650
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94704 = c[0]; Value q2_94705 = c[1]; Value T6_94706 = c[2]; 
Value P15_94707 = ({ const Value t226710[] = {K2_94704, T6_94706}; call(G.at11_4051, undefined, t226710, uint32_t(2)); }); Value f3_94708 = ({ const Value t226711[] = {K2_94704}; call(G.near6_3171, undefined, t226711, uint32_t(1)); });
(void)({ const Value t226712 = T6_94706; ({ const Value t226713[] = {get(T6_94706, NM(7), SITE(141672)), get(T6_94706, NM(8), SITE(141673)), Value(1.2)}; invoke(t226712, NM(239), SITE(141674), t226713, uint32_t(3)); }); });
(void)({ const Value t226714 = K2_94704; ({ const Value t226715[] = {get(q2_94705, NM(103), SITE(141675)), get(q2_94705, NM(493), SITE(141676)), ({ Obj* t226716 = object(3); copyInto(t226716, ({ const Value t226717 = K2_94704; ({ const Value t226718[] = {get(q2_94705, NM(495), SITE(141677))}; invoke(t226717, NM(631), SITE(141678), t226718, uint32_t(1)); }); })); t226716->put(NM(361), TX(530)); t226716->put(NM(370), Value(1.0)); Value{t226716}; })}; invoke(t226714, NM(505), SITE(141679), t226715, uint32_t(3)); }); });
(void)({ const Value t226719 = P15_94707; ({ const Value t226720[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t226721[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_94708, undefined, t226721, uint32_t(1)); })}; invoke(t226719, NM(747), SITE(141680), t226720, uint32_t(2)); }); });
(void)({ const Value t226722 = P15_94707; ({ const Value t226723[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t226724[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_94708, undefined, t226724, uint32_t(1)); }), Value(1.4)}; invoke(t226722, NM(210), SITE(141681), t226723, uint32_t(3)); }); });
(void)({ const Value t226725 = P15_94707; ({ const Value t226726[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t226727[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_94708, undefined, t226727, uint32_t(1)); })}; invoke(t226725, NM(476), SITE(141682), t226726, uint32_t(5)); }); });
(void)({ const Value t226728 = P15_94707; ({ const Value t226729[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t226730[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94708, undefined, t226730, uint32_t(1)); }), Value(0.9)}; invoke(t226728, NM(210), SITE(141683), t226729, uint32_t(3)); }); });
(void)({ const Value t226731[] = {K2_94704, Value((num(get(q2_94705, NM(103), SITE(141684))) - 2.4)), Value((num(get(q2_94705, NM(493), SITE(141685))) - 0.2)), Value(3.0), get(q2_94705, NM(495), SITE(141686)), Value(2.0), made(SHAPE(272), {Value(1.0)})}; call(G.crowd3_4014, undefined, t226731, uint32_t(7)); });
return undefined;
}
// species 128149
Value w15926(const Call& c) { (void)c;     Value r4_95283 = c[0]; 
return (less(r4_95283, Value(0.34), 0) ? listed({TX(2477), Value(5.0), Value(10.0)}) : (less(r4_95283, Value(0.66), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95283, Value(0.92), 0) ? listed({TX(2387), Value(11.0), Value(20.0)}) : listed({TX(2439), Value(5.0), Value(9.0)}))));
}
// function 128212
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95285 = c[0]; Value d_95286 = c[1]; 
double k_95287 = Jround(num(d_95286));
if (!(k_95287 == G.bloomed_4128)) {
{
(void)(G.bloomed_4128 = k_95287);
double u_95288 = ({ Value t228000 = ({ const Value t227998[] = {Value(k_95287), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t227998, uint32_t(3)); }); (num(t228000) * (1.0 - num(({ const Value t227999[] = {Value(k_95287), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t227999, uint32_t(3)); })))); });
for (Walk t228001(G.bloom3_4126); t228001.next();) { const Value t228002 = listOf(t228001.now()); Value r4_95289 = element(t228002, 0.0); Value b_95290 = element(t228002, 1.0);
(void)({ const double t228003 = (num(b_95290) * u_95288); set(r4_95289, NM(1406), Value(t228003), SITE(142350)); t228003; });
}
}
}
return ({ const Value t228004[] = {leaf4_95285, d_95286}; call(G.leaves3_4127, undefined, t228004, uint32_t(2)); });
}
// spot 128460
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95407 = c[0]; Value o_95408 = c[1]; Value t228394 = c[2]; if (t228394.undef()) t228394 = Value(0.0); Value u_95409 = t228394; Value H7_95410 = c[3]; 
if (truthy(({ const Value t228395 = get(self, NM(1746), SITE(142609)); !truthy(t228395) ? t228395 : Value((std::fabs(num(o_95408)) > G.PLAIN4_4138)); }))) {
{
Value v_95413 = ({ const Value t228396 = self; ({ const Value t228397[] = {s2_95407, o_95408}; invoke(t228396, NM(3375), SITE(142610), t228397, uint32_t(2)); }); }); Value p2_95414 = ({ const Value t228398 = self; ({ const Value t228399[] = {s2_95407, G.P11_4144}; invoke(t228398, NM(81), SITE(142611), t228399, uint32_t(2)); }); });
return listed({({ Value t228400 = get(p2_95414, NM(7), SITE(142612)); add(t228400, element(v_95413, 0.0)); }), add(({ const Value t228401 = H7_95410; !t228401.none() ? t228401 : get(p2_95414, NM(8), SITE(142613)); }), u_95409), ({ Value t228402 = get(p2_95414, NM(493), SITE(142614)); add(t228402, element(v_95413, 1.0)); })});
}
}
Value p_95411 = ({ const Value t228403 = self; ({ const Value t228404[] = {s2_95407, G.P11_4144}; invoke(t228403, NM(81), SITE(142615), t228404, uint32_t(2)); }); }); Value a2_95412 = get(p_95411, NM(60), SITE(142616));
return listed({({ Value t228405 = get(p_95411, NM(7), SITE(142617)); add(t228405, Value((std::cos(num(a2_95412)) * num(o_95408)))); }), add(({ const Value t228406 = H7_95410; !t228406.none() ? t228406 : get(p_95411, NM(8), SITE(142618)); }), u_95409), ({ Value t228407 = get(p_95411, NM(493), SITE(142619)); add(t228407, Value((std::sin(num(a2_95412)) * num(o_95408)))); })});
}
// function 128646
Value w15982(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95514 = c.fn->held_()[0]; const Value c3_95576 = c.fn->held_()[1]; const Value k2_95582 = c.fn->held_()[2]; const Value k22_95583 = c.fn->held_()[3]; const Value ox2_95580 = c.fn->held_()[4]; const Value oy2_95581 = c.fn->held_()[5]; const Value see3_95584 = c.fn->held_()[6]; Box* leaf4_95525 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95524 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95523 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95515 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95579 = c.fn->held_()[11]; Box* notes_95522 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95587 = c[0]; 
(void)({ const Value t228615 = self; ({ const Value t228616[] = {Value(false)}; invoke(t228615, NM(121), SITE(142784), t228616, uint32_t(1)); }); });
(void)({ const bool t228617 = (less(get(get(K2_95587, NM(207), SITE(142785)), NM(65), SITE(142786)), Value(0.1), 1) || equal(get(get(get(K2_95587, NM(500), SITE(142787)), NM(104), SITE(142788)), NM(80), SITE(142789)), TX(191))); set(self, NM(607), Value(t228617), SITE(142790)); t228617; });
Value x_95588 = ({ const Value t228618 = K2_95587; ({ const Value t228619[] = {get(at19_95514, NM(103), SITE(142791)), get(at19_95514, NM(493), SITE(142792))}; invoke(t228618, NM(592), SITE(142793), t228619, uint32_t(2)); }); }); Value y_95589 = ({ const Value t228620 = K2_95587; ({ const Value t228621[] = {get(at19_95514, NM(542), SITE(142794)), get(at19_95514, NM(493), SITE(142795))}; invoke(t228620, NM(593), SITE(142796), t228621, uint32_t(2)); }); });
(void)({ const Value t228622 = c3_95576; ({ const Value t228623[] = {k2_95582, Value(0.0), Value(0.0), k22_95583, Value(((num(ox2_95580) - num(x_95588)) * num(k2_95582))), Value(((num(oy2_95581) - num(y_95589)) * num(k22_95583)))}; invoke(t228622, NM(118), SITE(142797), t228623, uint32_t(6)); }); });
(void)({ const Value t228624 = c3_95576; invoke(t228624, NM(119), SITE(142798), nullptr, uint32_t(0)); });
if (truthy(see3_95584)) {
{
(void)(leaf4_95525->v = ({ const Value t228625 = get(K2_95587, NM(207), SITE(142799)); ({ const Value t228626[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t228625, NM(193), SITE(142800), t228626, uint32_t(1)); }); }));
(void)(hue3_95524->v = Value(function(w15983, "hue3", 1, {K2_95587, at19_95514}, 2)));
(void)(tone3_95523->v = made(SHAPE(2238), {Value(less(get(get(K2_95587, NM(207), SITE(142801)), NM(65), SITE(142802)), Value(0.3), 1)), ({ const Value t228627[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95524->v, undefined, t228627, uint32_t(1)); }), ({ const Value t228628[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95524->v, undefined, t228628, uint32_t(1)); }), ({ const Value t228629[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95524->v, undefined, t228629, uint32_t(1)); }), ({ const Value t228630[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95524->v, undefined, t228630, uint32_t(1)); }), listed({({ const Value t228631[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95524->v, undefined, t228631, uint32_t(1)); }), ({ const Value t228632[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95524->v, undefined, t228632, uint32_t(1)); })}), ({ const Value t228634 = get(K2_95587, NM(640), SITE(142803)); truthy(t228634) ? t228634 : ({ const Value t228633[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95524->v, undefined, t228633, uint32_t(1)); }); }), (less(get(K2_95587, NM(613), SITE(142809)), Value(0.4), 1) ? ({ const Value t228635 = K2_95587; ({ const Value t228636[] = {get(get(K2_95587, NM(207), SITE(142804)), NM(104), SITE(142805)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95587, NM(207), SITE(142806)), NM(576), SITE(142807))))))}; invoke(t228635, NM(556), SITE(142808), t228636, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95514, NM(817), SITE(142810)))) {
(void)({ const Value t228637[] = {K2_95587}; call(draw5_95515->v, undefined, t228637, uint32_t(1)); });
} else {
(void)(notes_95522->v = ({ Value t228638 = Value(function(w15984, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95515), 0), K2_95587}, 2)); Value t228639 = Value(function(w15985, "", 1, {k2_95582, ox2_95580, m4_95579}, 2)); f452(t228638, t228639, Value(function(w15986, "", 1, {oy2_95581, k22_95583, m4_95579}, 2)), c3_95576); }));
}
}
} else {
(void)({ const Value t228640[] = {K2_95587}; call(draw5_95515->v, undefined, t228640, uint32_t(1)); });
}
return Value(1.0);
}
// function 128998
Value w16018(const Call& c) { (void)c; Value self = c.self;    Value a2_95716 = c[0]; Value b_95717 = c[1]; 
Value out10_95718 = Value(array());
(void)({ const Value t228883 = self; ({ const Value t228884[] = {Value((num(add(a2_95716, b_95717)) / 2.0)), Value(function(w16019, "", 1, {a2_95716, b_95717, out10_95718}, 2)), Value(1100.0), Value(4.0)}; invoke(t228883, NM(1936), SITE(143036), t228884, uint32_t(4)); }); });
return out10_95718;
}
// COVER 129070
Value w16029(const Call& c) { (void)c;     Value R6_95745 = c[0]; 
return Value((truthy(get(R6_95745, NM(487), SITE(143072))) ? 0.1 : (({ Value t228911 = get(R6_95745, NM(1109), SITE(143071)); !equal(t228911, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_95745, NM(1109), SITE(143065))))) : (less(get(R6_95745, NM(1106), SITE(143070)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_95745, NM(1534), SITE(143069))) ? 0.85 : (truthy(get(R6_95745, NM(1671), SITE(143068))) ? 0.8 : (truthy(({ const Value t228910 = get(R6_95745, NM(1680), SITE(143066)); truthy(t228910) ? t228910 : get(R6_95745, NM(1668), SITE(143067)); })) ? 0.5 : 0.65)))))));
}
// across2 129538
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value l_95787 = c[0]; Value d_95788 = c[1]; 
double j_95789 = 1.0;
while ((({ double t228972 = j_95789; (t228972 < (num(lengthOf(l_95787, SITE(143116))) - 1.0)); }) && less(get(element(l_95787, j_95789), NM(550), SITE(143117)), d_95788, 0))) {
(j_95789 = (j_95789 + 1.0));
}
Value a2_95790 = element(l_95787, (j_95789 - 1.0)); Value b_95791 = element(l_95787, j_95789);
return ({ const Value t228973[] = {get(a2_95790, NM(140), SITE(143118)), get(b_95791, NM(140), SITE(143119)), ({ const Value t228974[] = {Value(({ double t228976 = (num(d_95788) - num(get(a2_95790, NM(550), SITE(143120)))); (t228976 / Jmax(0.01, ({ Value t228975 = get(b_95791, NM(550), SITE(143121)); (num(t228975) - num(get(a2_95790, NM(550), SITE(143122)))); }))); }))}; call(G.clamp4_264, undefined, t228974, uint32_t(1)); })}; call(G.mix3_265, undefined, t228973, uint32_t(3)); });
}
// G_ 129672
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95818 = c[0]; Value K2_95819 = c[1]; 
return ({ const Value t229014 = K2_95819; Value t229013 = get(t229014, NM(703), SITE(143161)); if (t229013.none()) { t229013 = (less(get(K2_95819, NM(61), SITE(143164)), Value(0.003), 1) ? ({ const Value t229015[] = {({ const Value t229016[] = {sc_95818, K2_95819}; call(G.A__4208, undefined, t229016, uint32_t(2)); }), ({ const Value t229017[] = {sc_95818, K2_95819}; call(G.R__4209, undefined, t229017, uint32_t(2)); }), get(K2_95819, NM(61), SITE(143163))}; call(G.mixc7_4190, undefined, t229015, uint32_t(3)); }) : ({ const Value t229018[] = {sc_95818, K2_95819}; call(G.A__4208, undefined, t229018, uint32_t(2)); })); set(t229014, NM(703), t229013, SITE(143162)); } t229013; });
}
// function 131457
Value w16156(const Call& c) { (void)c;   const Value top3_96404 = c.fn->held_()[0]; const double most2_96409 = num(c.fn->held_()[1]); const Value G22_96403 = c.fn->held_()[2];  Value q2_96423 = c[0]; Value i_96424 = c[1]; 
return Value(({ Value t229886 = element(top3_96404, i_96424); Jmin(num(t229886), Jmax(num(q2_96423), (f16155(i_96424, G22_96403) + most2_96409))); }));
}
// p 131726
Value f16199(double q2_96727) { 
return listed({Value((1.5 * std::cos((((q2_96727 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_96727 * M_PI) / 5.0) - 0.5)))))});
}
// constructor 132616
Value w16218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96780 = c[0]; Value s2_96781 = c[1]; Value site_96782 = c[2]; 
(void)({ const Value t230302 = n3_96780; set(self, NM(126), t230302, SITE(143889)); t230302; });
(void)({ const Value t230303 = s2_96781; set(self, NM(103), t230303, SITE(143890)); t230303; });
(void)({ const Value t230304 = site_96782; set(self, NM(1902), t230304, SITE(143891)); t230304; });
(void)({ const double t230305 = ((num(n3_96780) * G.G13_4377) + 4.0); set(self, NM(477), Value(t230305), SITE(143892)); t230305; });
(void)({ const Value t230306 = Value(array()); set(self, NM(116), t230306, SITE(143893)); t230306; });
(void)({ const Value t230307 = Value(array()); set(self, NM(505), t230307, SITE(143894)); t230307; });
(void)({ const Value t230308 = Value(array()); set(self, NM(197), t230308, SITE(143895)); t230308; });
(void)({ const Value t230309 = Value(array()); set(self, NM(1919), t230309, SITE(143896)); t230309; });
(void)({ const double t230310 = 0.0; set(self, NM(495), Value(t230310), SITE(143897)); t230310; });
(void)({ const Value t230311 = listed({add(get(self, NM(477), SITE(143898)), Value(12.0)), Value(0.0)}); set(self, NM(127), t230311, SITE(143899)); t230311; });
return self;
}
// disc 132658
Value w16227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96820 = c[0]; Value y_96821 = c[1]; Value r4_96822 = c[2]; Value d_96823 = c[3]; Value c2_96824 = c[4]; Value t230348 = c[5]; if (t230348.undef()) t230348 = Value(3.0); Value k_96825 = t230348; 
if (!truthy(get(self, NM(1849), SITE(143917)))) {
{
(void)({ const Value t230349 = self; ({ const Value t230350[] = {listed({listed({Value((num(X_96820) - num(r4_96822))), Value((num(y_96821) - num(r4_96822))), d_96823}), listed({add(X_96820, r4_96822), Value((num(y_96821) - num(r4_96822))), d_96823}), listed({add(X_96820, r4_96822), add(y_96821, r4_96822), d_96823}), listed({Value((num(X_96820) - num(r4_96822))), add(y_96821, r4_96822), d_96823})}), c2_96824, k_96825}; invoke(t230349, NM(169), SITE(143918), t230350, uint32_t(3)); }); });
(void)({ const double t230352 = 1.0; set(({ Value t230351 = get(self, NM(116), SITE(143919)); element(t230351, (num(lengthOf(get(self, NM(116), SITE(143920)), SITE(143921))) - 1.0)); }), NM(171), Value(t230352), SITE(143922)); t230352; });
return undefined;
}
}
double a2_96826 = (num(r4_96822) * 0.414);
(void)({ const Value t230353 = self; ({ const Value t230354[] = {listed({listed({Value((num(X_96820) - a2_96826)), Value((num(y_96821) - num(r4_96822))), d_96823}), listed({add(X_96820, Value(a2_96826)), Value((num(y_96821) - num(r4_96822))), d_96823}), listed({add(X_96820, r4_96822), Value((num(y_96821) - a2_96826)), d_96823}), listed({Value((num(X_96820) - num(r4_96822))), Value((num(y_96821) - a2_96826)), d_96823})}), c2_96824, k_96825}; invoke(t230353, NM(169), SITE(143923), t230354, uint32_t(3)); }); });
(void)({ const Value t230355 = self; ({ const Value t230356[] = {Value((num(X_96820) - num(r4_96822))), add(X_96820, r4_96822), Value((num(y_96821) - a2_96826)), add(y_96821, Value(a2_96826)), d_96823, c2_96824, k_96825}; invoke(t230355, NM(621), SITE(143924), t230356, uint32_t(7)); }); });
(void)({ const Value t230357 = self; ({ const Value t230358[] = {listed({listed({Value((num(X_96820) - num(r4_96822))), add(y_96821, Value(a2_96826)), d_96823}), listed({add(X_96820, r4_96822), add(y_96821, Value(a2_96826)), d_96823}), listed({add(X_96820, Value(a2_96826)), add(y_96821, r4_96822), d_96823}), listed({Value((num(X_96820) - a2_96826)), add(y_96821, r4_96822), d_96823})}), c2_96824, k_96825}; invoke(t230357, NM(169), SITE(143925), t230358, uint32_t(3)); }); });
return undefined;
}
// P15 132963
Value f16264(Value i_97087, Value y_97088, Value X_97078, Value r4_97082, Value d_97079) { 
return listed({add(X_97078, Value((std::cos((((num(i_97087) * M_PI) / 4.0) + 0.39)) * num(r4_97082)))), y_97088, add(d_97079, Value((std::sin((((num(i_97087) * M_PI) / 4.0) + 0.39)) * num(r4_97082))))});
}
// plant 135638
Value w16435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98038 = c[0]; Value name_98039 = c[1]; Value pick7_98040 = c[2]; 
Value G22_98041 = element(get(K2_98038, NM(580), SITE(145457)), name_98039);
if (!truthy(G22_98041)) {
return null;
}
return ({ const Value t233365 = ({ const Value t233361 = self; ({ const Value t233362[] = {add(TX(2592), name_98039), pick7_98040, Value(function(w16436, "", 1, {G22_98041, pick7_98040, K2_98038, name_98039, self}, 2))}; invoke(t233361, NM(1726), SITE(145458), t233362, uint32_t(3)); }); }); !truthy(t233365) ? t233365 : ({ const Value t233363 = self; ({ const Value t233364[] = {name_98039, pick7_98040}; invoke(t233363, NM(2343), SITE(145459), t233364, uint32_t(2)); }); }); });
}
// function 135795
Value w16455(const Call& c) { (void)c;   Box* k_98194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98195 = c[0]; 
(void)(k_98194->v = made(SHAPE(2277), {get(K2_98195, NM(580), SITE(145674)), get(K2_98195, NM(581), SITE(145675)), get(K2_98195, NM(1489), SITE(145676)), get(K2_98195, NM(294), SITE(145677)), get(K2_98195, NM(583), SITE(145678))}));
return Value(1.0);
}
// at19 136614
Value f16669(Value p_99272, Value o2_99273, Value y_99274, Value pt_99261) { 
return ({ const Value t235180[] = {p_99272, o2_99273, Value((num(y_99274) - num(get(p_99272, NM(542), SITE(146586)))))}; call(pt_99261, undefined, t235180, uint32_t(3)); });
}
Value w16669(const Call& c) { (void)c; const Value pt_99261 = c.fn->held_()[0]; return Value(f16669(c[0], c[1], c[2], pt_99261)); }
// function 138129
Value w16773(const Call& c) { (void)c;     Value v_99761 = c[0]; 
return Value(Jround((num(v_99761) * 6.0)));
}
// hintOf 138160
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value what_99781 = c[0]; 
return ({ const Value t235996 = element(G.HINT_4300, what_99781); truthy(t235996) ? t235996 : Value(object()); });
}
// clamp12 138486
Value w16804(const Call& c) { (void)c;     Value x_99782 = c[0]; Value t235997 = c[1]; if (t235997.undef()) t235997 = Value(0.0); Value a2_99783 = t235997; Value t235998 = c[2]; if (t235998.undef()) t235998 = Value(1.0); Value b_99784 = t235998; 
return (less(x_99782, a2_99783, 0) ? a2_99783 : (less(x_99782, b_99784, 1) ? b_99784 : x_99782));
}
// function 141869
Value w17067(const Call& c) { (void)c;     Value a2_101012 = c[0]; Value b_101013 = c[1]; 
return Value(({ Value t238735 = element(b_101013, 0.0); (num(t238735) - num(element(a2_101012, 0.0))); }));
}
// growing 141910
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101022 = c[0]; 
if ((!truthy(({ const Value t238753 = self; ({ const Value t238754[] = {Value((2.0 * num(k_101022)))}; invoke(t238753, NM(1792), SITE(149607), t238754, uint32_t(1)); }); })) && !truthy(({ const Value t238755 = self; ({ const Value t238756[] = {Value(((2.0 * num(k_101022)) + 1.0))}; invoke(t238755, NM(1792), SITE(149608), t238756, uint32_t(1)); }); })))) {
return ({ const Value t238757 = self; ({ const Value t238758[] = {k_101022}; invoke(t238757, NM(3497), SITE(149609), t238758, uint32_t(1)); }); });
}
Value g_101023 = get(self, NM(3498), SITE(149610));
if ((!truthy(g_101023) || !equal(get(g_101023, NM(152), SITE(149611)), k_101022))) {
{
Value out10_101024 = ({ const Value t238759 = self; ({ const Value t238760[] = {k_101022}; invoke(t238759, NM(1558), SITE(149612), t238760, uint32_t(1)); }); });
(void)({ const Value t238761 = self; ({ const Value t238762[] = {out10_101024, Value((num(k_101022) * G.WOOD7_4683))}; invoke(t238761, NM(3494), SITE(149613), t238762, uint32_t(2)); }); });
(void)({ const Value t238763 = made(SHAPE(2323), {k_101022, out10_101024}); set(self, NM(3498), t238763, SITE(149614)); t238763; });
return null;
}
}
(void)({ const Value t238764 = null; set(self, NM(3498), t238764, SITE(149615)); t238764; });
(void)({ const Value t238765 = self; ({ const Value t238766[] = {get(g_101023, NM(143), SITE(149616)), Value(((num(k_101022) * G.WOOD7_4683) + 100.0))}; invoke(t238765, NM(3494), SITE(149617), t238766, uint32_t(2)); }); });
return ({ const Value t238767 = self; ({ const Value t238768[] = {get(g_101023, NM(143), SITE(149618))}; invoke(t238767, NM(3495), SITE(149619), t238768, uint32_t(1)); }); });
}
// dim15 141973
Value f17083(Value c2_101089, double k_101090) { 
return listed({Value((num(element(c2_101089, 0.0)) * k_101090)), Value((num(element(c2_101089, 1.0)) * k_101090)), Value((num(element(c2_101089, 2.0)) * k_101090))});
}
// signal 142075
Value w17099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101199 = c[0]; Value i_101200 = c[1]; Value at19_101201 = c[2]; Value out10_101202 = c[3]; 
Value p_101203 = ({ const Value t239100 = self; ({ const Value t239101[] = {Value((num(get(i_101200, NM(103), SITE(149841))) - 1.0)), out10_101202}; invoke(t239100, NM(178), SITE(149842), t239101, uint32_t(2)); }); });
for (Walk t239102(listed({listed({add(({ Value t239104 = get(p_101203, NM(1785), SITE(149843)); add(t239104, Value(G.KERB2_1978)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239105 = (-num(get(p_101203, NM(1784), SITE(149844)))); (t239105 - G.KERB2_1978); }) - 0.07)), Value((-1.0))})})); t239102.next();) { const Value t239103 = listOf(t239102.now()); Value o_101204 = element(t239103, 0.0); Value dir_101205 = element(t239103, 1.0);
{
(void)({ const Value t239106 = self; ({ const Value t239107[] = {L5_101199, p_101203, at19_101201, o_101204, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4702}; invoke(t239106, NM(1097), SITE(149845), t239107, uint32_t(8)); }); });
(void)({ const Value t239108 = self; ({ const Value t239109[] = {L5_101199, p_101203, at19_101201, Value((num(o_101204) - (Jsign(num(o_101204)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4702, Value(5.3)}; invoke(t239108, NM(1097), SITE(149846), t239109, uint32_t(9)); }); });
(void)({ const Value t239110 = self; ({ const Value t239111[] = {L5_101199, p_101203, at19_101201, Value((num(o_101204) - (Jsign(num(o_101204)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239110, NM(1097), SITE(149847), t239111, uint32_t(9)); }); });
if (less(dir_101205, Value(0.0), 1)) {
(void)({ const Value t239114 = ({ const Value t239113 = out10_101202; Value t239112 = get(t239113, NM(3499), SITE(149848)); if (!truthy(t239112)) { t239112 = Value(array()); set(t239113, NM(3499), t239112, SITE(149849)); } t239112; }); ({ const Value t239115[] = {made(SHAPE(2327), {i_101200, listed({({ const Value t239116[] = {p_101203, Value((num(o_101204) - 2.9)), add(get(p_101203, NM(542), SITE(149850)), Value(5.6))}; call(at19_101201, undefined, t239116, uint32_t(3)); }), ({ const Value t239117[] = {p_101203, Value((num(o_101204) - 2.9)), add(get(p_101203, NM(542), SITE(149851)), Value(5.27))}; call(at19_101201, undefined, t239117, uint32_t(3)); }), ({ const Value t239118[] = {p_101203, Value((num(o_101204) - 2.9)), add(get(p_101203, NM(542), SITE(149852)), Value(4.94))}; call(at19_101201, undefined, t239118, uint32_t(3)); })})})}; invoke(t239114, NM(2), SITE(149853), t239115, uint32_t(1)); }); });
}
}
}
return undefined;
}
// sg 142354
Value w17155(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101559 = c.fn->held_()[0]; const Value b_101560 = c.fn->held_()[1]; const Value i_101573 = c.fn->held_()[2]; const Value out10_101550 = c.fn->held_()[3];  Value X_101575 = c[0]; 
if (((less(X_101575, a2_101559, 3) && less(X_101575, b_101560, 0)) && !truthy(({ const Value t239853 = get(self, NM(606), SITE(150500)); !truthy(t239853) ? t239853 : ({ const Value t239851 = get(self, NM(606), SITE(150501)); ({ const Value t239852[] = {X_101575}; invoke(t239851, NM(3501), SITE(150502), t239852, uint32_t(1)); }); }); })))) {
(void)f17151(made(SHAPE(698), {TX(1679), i_101573, X_101575, Value(1.0)}), out10_101550);
}
return undefined;
}
// ashore 142755
Value w17194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101784 = c[0]; Value w2_101785 = c[1]; 
if ((!truthy(({ Value t240419; t240419 = ({ const Value t240421 = ({ const Value t240420 = get(get(get(self, NM(4), SITE(151258)), NM(104), SITE(151259)), NM(1477), SITE(151260)); if (t240420.none()) goto L240418; element(t240420, get(g_101784, NM(478), SITE(151261))); }); if (t240421.none()) goto L240418; get(t240421, NM(267), SITE(151262)); }); L240418: t240419; })) || less(get(g_101784, NM(493), SITE(151263)), Value(70.0), 2))) {
return get(g_101784, NM(493), SITE(151264));
}
const Value t240424 = listOf(({ const Value t240422 = w2_101785; ({ const Value t240423[] = {get(g_101784, NM(103), SITE(151265))}; invoke(t240422, NM(684), SITE(151266), t240423, uint32_t(1)); }); })); Value a2_101786 = element(t240424, 0.0); Value b_101787 = element(t240424, 1.0); Value R6_101788 = get(get(get(self, NM(4), SITE(151267)), NM(104), SITE(151268)), NM(675), SITE(151269)); Value q2_101789 = ({ const Value t240425 = get(element(R6_101788, a2_101786), NM(701), SITE(151270)); truthy(t240425) ? t240425 : get(element(R6_101788, b_101787), NM(701), SITE(151271)); });
if ((!truthy(q2_101789) || ({ Value t240428 = ({ const Value t240426 = get(self, NM(3388), SITE(151272)); ({ const Value t240427[] = {get(g_101784, NM(103), SITE(151273)), get(g_101784, NM(493), SITE(151274))}; invoke(t240426, NM(81), SITE(151275), t240427, uint32_t(2)); }); }); less(t240428, add(get(q2_101789, NM(702), SITE(151276)), Value(0.3)), 3); }))) {
return get(g_101784, NM(493), SITE(151277));
}
Value z_101790 = add(({ const Value t240429[] = {w2_101785, get(g_101784, NM(103), SITE(151278))}; call(G.far3_1205, undefined, t240429, uint32_t(2)); }), Value(24.0));
return (less(z_101790, Value(200.0), 0) ? Value(0.0) : z_101790);
}
// function 145081
Value w17354(const Call& c) { (void)c;     Value v_102664 = c[0]; 
return Value((-num(v_102664)));
}
// at13 145117
Value w17364(const Call& c) { (void)c;     Value x_102709 = c[0]; Value tail4_102710 = c[1]; 
return Value(((num(x_102709) - num(tail4_102710)) * 100.0));
}
// warbird 145127
Value w17369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102726 = c[0]; const Value t242357 = c[1]; needObject(t242357); Value top3_102727 = get(t242357, NM(13), SITE(153090)); Value tail4_102728 = c[2]; 
Value z0_102729 = ({ const Value t242358[] = {Value(2.32), tail4_102728}; call(G.at13_4764, undefined, t242358, uint32_t(2)); }); Value z1_102730 = ({ const Value t242359[] = {Value(3.86), tail4_102728}; call(G.at13_4764, undefined, t242359, uint32_t(2)); }); double n3_102731 = 8.0; Value edge7_102732 = ({ const Value t242360 = global(NM(122), SITE(153091)); ({ const Value t242361[] = {made(SHAPE(6), {Value((n3_102731 + 1.0))}), Value(function(w17370, "", 2, {z0_102729, z1_102730, Value(n3_102731)}, 2))}; invoke(t242360, NM(123), SITE(153092), t242361, uint32_t(2)); }); });
(void)({ const Value t242362 = s2_102726; ({ const Value t242363[] = {({ const Value t242364 = edge7_102732; ({ const Value t242365[] = {Value(function(w17371, "", 1, {top3_102727}, 2))}; invoke(t242364, NM(16), SITE(153093), t242365, uint32_t(1)); }); }), TX(281)}; invoke(t242362, NM(3550), SITE(153094), t242363, uint32_t(2)); }); });
for (Walk t242366(listed({Value((-1.0)), Value(1.0)})); t242366.next();) { Value d_102736 = t242366.now();
{
double C7_102737 = std::cos((M_PI / 6.0)); double S44_102738 = std::sin((M_PI / 6.0));
Value a2_102741 = ({ const Value t242367[] = {Value(2.38), tail4_102728}; call(G.at13_4764, undefined, t242367, uint32_t(2)); }); Value b_102742 = ({ const Value t242368[] = {Value(3.81), tail4_102728}; call(G.at13_4764, undefined, t242368, uint32_t(2)); });
(void)({ const Value t242369 = s2_102726; ({ const Value t242370[] = {listed({f17373(a2_102741, 0.86, d_102736, C7_102737, S44_102738), f17373(add(a2_102741, Value(5.0)), 1.0, d_102736, C7_102737, S44_102738), f17373(Value((num(b_102742) - 5.0)), 1.0, d_102736, C7_102737, S44_102738), f17373(b_102742, 0.86, d_102736, C7_102737, S44_102738)}), TX(13926)}; invoke(t242369, NM(3550), SITE(153095), t242370, uint32_t(2)); }); });
{ double i_102750 = 0.0;
for (; (i_102750 < 9.0); (i_102750 = (i_102750 + 1.0))) {
for (Walk t242372(listed({Value((-1.0)), Value(1.0)})); t242372.next();) { Value e_102751 = t242372.now();
{
Value p_102752 = ({ double t242374 = (num(e_102751) * 10.4); f17372(t242374, Value(1.2), ({ Value t242373 = add(a2_102741, Value(6.0)); add(t242373, Value((i_102750 * 16.3))); }), d_102736, C7_102737, S44_102738); }); Value q2_102753 = ({ double t242376 = (num(e_102751) * 12.0); f17372(t242376, Value(1.2), ({ Value t242375 = add(a2_102741, Value(6.0)); add(t242375, Value((i_102750 * 16.3))); }), d_102736, C7_102737, S44_102738); });
(void)({ const Value t242377 = s2_102726; ({ const Value t242378[] = {listed({p_102752, q2_102753}), Value(1.0), TX(152), made(SHAPE(1115), {Value(6.0)})}; invoke(t242377, NM(945), SITE(153096), t242378, uint32_t(4)); }); });
}
}
} }
{ double i_102754 = 0.0;
for (; (i_102754 < 6.0); (i_102754 = (i_102754 + 1.0))) {
{
Value z_102755 = ({ const Value t242380[] = {Value((2.52 + (i_102754 * 0.228))), tail4_102728}; call(G.at13_4764, undefined, t242380, uint32_t(2)); });
(void)({ const Value t242381 = s2_102726; ({ const Value t242382[] = {listed({listed({Value((num(d_102736) * 33.0)), Value(88.0), add(z_102755, Value(6.0))}), listed({Value((num(d_102736) * 41.0)), Value(92.5), add(z_102755, Value(4.0))}), listed({Value((num(d_102736) * 46.0)), Value(98.0), Value((num(z_102755) - 1.5))}), listed({Value((num(d_102736) * 48.5)), Value(102.0), Value((num(z_102755) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3032), made(SHAPE(2365), {TX(281)})}; invoke(t242381, NM(945), SITE(153097), t242382, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t242383 = s2_102726; ({ const Value t242384[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t242385[] = {Value(2.42), tail4_102728}; call(G.at13_4764, undefined, t242385, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t242386[] = {Value(3.76), tail4_102728}; call(G.at13_4764, undefined, t242386, uint32_t(2)); })})}), Value(6.5), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242383, NM(945), SITE(153098), t242384, uint32_t(4)); }); });
{ double i_102756 = 0.0;
for (; (i_102756 < 3.0); (i_102756 = (i_102756 + 1.0))) {
(void)({ const Value t242388 = s2_102726; ({ const Value t242389[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t242390[] = {Value((2.65 + (i_102756 * 0.456))), tail4_102728}; call(G.at13_4764, undefined, t242390, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t242391[] = {Value((2.65 + (i_102756 * 0.456))), tail4_102728}; call(G.at13_4764, undefined, t242391, uint32_t(2)); })})}), Value(4.0), TX(597), made(SHAPE(1115), {Value(8.0)})}; invoke(t242388, NM(945), SITE(153099), t242389, uint32_t(4)); }); });
} }
return undefined;
}
// face7 146122
Value f17495(Value y_103240, Value z_103241, Value w0_103242, Value w1_103243, Value c2_103244, Value q2_103245, double o_103246, Value L5_103203, double g_103225, double back6_103213, Value C7_103208, Value U2_103206, Value V5_103207) { if (missing(o_103246)) o_103246 = 0.0; 
return ({ const Value t243592 = L5_103203; ({ const Value t243593[] = {f17493((g_103225 + (back6_103213 * o_103246)), y_103240, Value((-num(w0_103242))), C7_103208, U2_103206, V5_103207), f17493((g_103225 + (back6_103213 * o_103246)), y_103240, w0_103242, C7_103208, U2_103206, V5_103207), f17493((g_103225 + (back6_103213 * o_103246)), z_103241, w1_103243, C7_103208, U2_103206, V5_103207), f17493((g_103225 + (back6_103213 * o_103246)), z_103241, Value((-num(w1_103243))), C7_103208, U2_103206, V5_103207), c2_103244, q2_103245}; invoke(t243592, NM(1749), SITE(154237), t243593, uint32_t(6)); }); });
}
// function 147890
Value w17612(const Call& c) { (void)c;   Box* s2_104039 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104039->v = Value(({ Value t245743 = s2_104039->v; double(i32(num(t245743)) ^ i32(double(int32_t(u32(num(s2_104039->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104039->v = Value(({ Value t245744 = s2_104039->v; double(i32(num(t245744)) ^ i32(double(u32(num(s2_104039->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104039->v = Value(({ Value t245745 = s2_104039->v; double(i32(num(t245745)) ^ i32(double(int32_t(u32(num(s2_104039->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104039->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// w 149131
double f17721(double i_104587, Value L5_104575) { 
return Jmin(1.0, num(({ const Value t247470 = L5_104575; ({ const Value t247471[] = {Value(((i_104587 + 0.5) / 6.0)), Value(0.55)}; invoke(t247470, NM(154), SITE(157601), t247471, uint32_t(2)); }); })));
}
// bead 150563
Value w17849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_105566 = c[0]; Value p_105567 = c[1]; Value k_105568 = c[2]; const Value t249699 = listOf(c[3]); Value low9_105569 = element(t249699, 0.0); Value sky3_105570 = element(t249699, 1.0); 
double x02_105571 = 99.0; double x12_105572 = (-99.0); double y02_105573 = 99.0; double y12_105574 = (-99.0);
for (Walk t249700(get(p_105567, NM(192), SITE(159577))); t249700.next();) { const Value t249701 = listOf(t249700.now()); Value a2_105579 = element(t249701, 0.0); Value b_105580 = element(t249701, 1.0);
{
(void)(x02_105571 = Jmin(x02_105571, num(a2_105579)));
(void)(x12_105572 = Jmax(x12_105572, num(a2_105579)));
(void)(y02_105573 = Jmin(y02_105573, num(b_105580)));
}
}
{ double a2_105581 = x02_105571;
for (; ({ double t249703 = a2_105581; (t249703 <= x12_105572); }); (void)(a2_105581 = (a2_105581 + 3.0))) {
(void)(y12_105574 = ({ double t249706 = y12_105574; Jmax(t249706, num(({ const Value t249704 = p_105567; ({ const Value t249705[] = {Value(a2_105581), Value(1.0)}; invoke(t249704, NM(159), SITE(159578), t249705, uint32_t(2)); }); }))); }));
} }
(void)(y12_105574 = ({ double t249707 = (y02_105573 + 1.0); Jmax(t249707, (y12_105574 + 1.0)); }));
Value c2_105575 = ({ const Value t249708 = global(NM(5), SITE(159579)); ({ const Value t249709[] = {TX(19)}; invoke(t249708, NM(41), SITE(159580), t249709, uint32_t(1)); }); }); double w_105576 = ({ double t249710 = x12_105572; (t249710 - x02_105571); }); double h4_105577 = ({ double t249711 = y12_105574; (t249711 - y02_105573); });
(void)({ const double t249712 = Jmax(1.0, std::ceil((w_105576 * num(k_105568)))); set(c2_105575, NM(29), Value(t249712), SITE(159581)); t249712; });
(void)({ const double t249713 = Jmax(1.0, std::ceil((h4_105577 * num(k_105568)))); set(c2_105575, NM(42), Value(t249713), SITE(159582)); t249713; });
Value x_105578 = ({ const Value t249714 = c2_105575; ({ const Value t249715[] = {TX(20)}; invoke(t249714, NM(43), SITE(159583), t249715, uint32_t(1)); }); });
(void)({ const Value t249716 = x_105578; ({ const Value t249717[] = {Value((num(get(c2_105575, NM(29), SITE(159584))) / w_105576)), Value((num(get(c2_105575, NM(42), SITE(159585))) / h4_105577))}; invoke(t249716, NM(188), SITE(159586), t249717, uint32_t(2)); }); });
(void)({ const Value t249718 = x_105578; ({ const Value t249719[] = {Value((-x02_105571)), Value((-y02_105573))}; invoke(t249718, NM(187), SITE(159587), t249719, uint32_t(2)); }); });
(void)({ const Value t249721 = ({ const Value t249720[] = {low9_105569, Value(0.42)}; call(G.css7_4984, undefined, t249720, uint32_t(2)); }); set(x_105578, NM(27), t249721, SITE(159588)); t249721; });
(void)({ const Value t249722 = x_105578; ({ const Value t249723[] = {element(P15_105566, 0.0)}; invoke(t249722, NM(204), SITE(159589), t249723, uint32_t(1)); }); });
(void)({ const Value t249725 = ({ const Value t249724[] = {sky3_105570, Value(0.85)}; call(G.css7_4984, undefined, t249724, uint32_t(2)); }); set(x_105578, NM(27), t249725, SITE(159590)); t249725; });
(void)({ const Value t249726 = x_105578; ({ const Value t249727[] = {element(P15_105566, 1.0)}; invoke(t249726, NM(204), SITE(159591), t249727, uint32_t(1)); }); });
return made(SHAPE(2444), {c2_105575, Value(x02_105571), Value(y02_105573), Value(w_105576), Value(h4_105577)});
}
// function 150621
Value w17854(const Call& c) { (void)c;   const double v_105616 = num(c.fn->held_()[0]); const Value L5_105588 = c.fn->held_()[1];  Value q3_105617 = c[0]; 
return Value(Jmax(num(q3_105617), (v_105616 * num(({ const Value t249867 = get(L5_105588, NM(65), SITE(159733)); truthy(t249867) ? t249867 : Value(0.0); })))));
}
// clamp17 150694
Value w17861(const Call& c) { (void)c;     Value x_105649 = c[0]; Value t249886 = c[1]; if (t249886.undef()) t249886 = Value(0.0); Value a2_105650 = t249886; Value t249887 = c[2]; if (t249887.undef()) t249887 = Value(1.0); Value b_105651 = t249887; 
return (less(x_105649, a2_105650, 0) ? a2_105650 : (less(x_105649, b_105651, 1) ? b_105651 : x_105649));
}
// options 151951
Value w17948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_105997 = c[0]; 
if (({ Value t250604 = get(o_105997, NM(702), SITE(160161)); !equal(t250604, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t250605 = get(o_105997, NM(702), SITE(160162)); set(self, NM(702), t250605, SITE(160163)); t250605; });
if (!truthy(get(self, NM(702), SITE(160164)))) {
(void)({ const Value t250606 = self; invoke(t250606, NM(1757), SITE(160165), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// skip 152007
Value w17952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250716 = self; invoke(t250716, NM(2648), SITE(160301), nullptr, uint32_t(0)); });
Value c2_106007 = get(self, NM(1456), SITE(160302));
(void)({ const double t250717 = 1.0; set(c2_106007, NM(1453), Value(t250717), SITE(160303)); t250717; });
(void)({ const double t250718 = 0.36; set(c2_106007, NM(81), Value(t250718), SITE(160304)); t250718; });
(void)({ const double t250719 = 0.0; set(c2_106007, NM(442), Value(t250719), SITE(160305)); t250719; });
(void)({ const Value t250720 = get(self, NM(166), SITE(160306)); set(c2_106007, NM(3733), t250720, SITE(160307)); t250720; });
return undefined;
}
// stand 153809
Value w18067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106880 = c[0]; Value u_106881 = c[1]; Value h4_106882 = c[2]; Value pitch_106883 = c[3]; Value heave_106884 = c[4]; Value lie2_106885 = c[5]; 
Value C7_106886 = get(self, NM(186), SITE(162837)); Value s2_106887 = get(self, NM(492), SITE(162838)); double big4_106888 = Jmin(1.0, num(h4_106882)); Value k_106889 = get(C7_106886, NM(83), SITE(162839)); double heavy2_106890 = ((equal(k_106889, TX(766)) || equal(k_106889, TX(769))) ? 0.35 : 1.0); double sw_106891 = (1.0 - std::exp(((-Jmax(0.0, (num(u_106881) - 0.03))) * 5.5))); double way4_106892 = ({ const double t253638 = (less(element(s2_106887, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(474), Value(t253638), SITE(162840)); t253638; });
(void)({ const double t253639 = ((((way4_106892 * (0.06 + (0.17 * std::fabs(num(element(s2_106887, 0.0)))))) * big4_106888) * sw_106891) * heavy2_106890); set(p_106880, NM(847), Value(t253639), SITE(162841)); t253639; });
(void)({ const double t253642 = ({ double t253641 = (-std::sin(num(get(p_106880, NM(847), SITE(162842))))); (t253641 * ({ double t253640 = (num(get(C7_106886, NM(85), SITE(162843))) / 2.0); (t253640 - num(get(p_106880, NM(1990), SITE(162844)))); })); }); set(p_106880, NM(271), Value(t253642), SITE(162845)); t253642; });
(void)({ const double t253645 = ({ double t253644 = ({ double t253643 = ((((way4_106892 * 0.1) * big4_106888) * heavy2_106890) * std::exp(((-num(u_106881)) * 2.6))); (t253643 * std::sin(((num(u_106881) * G.TAU64_5089) * 1.35))); }); (t253644 + ((num(element(s2_106887, 1.0)) * 0.012) * big4_106888)); }); set(p_106880, NM(374), Value(t253645), SITE(162846)); t253645; });
(void)({ const Value t253646 = heave_106884; set(p_106880, NM(145), t253646, SITE(162847)); t253646; });
if (truthy(pitch_106883)) {
(void)({ const Value t253647 = self; ({ const Value t253648[] = {p_106880, pitch_106883, get(C7_106886, NM(149), SITE(162848))}; invoke(t253647, NM(245), SITE(162849), t253648, uint32_t(3)); }); });
}
if (less(lie2_106885, Value(0.0), 1)) {
{
(void)({ const double t253650 = ({ double t253649 = ((way4_106892 * num(lie2_106885)) * 82.0); (t253649 * G.D7_5090); }); set(p_106880, NM(374), Value(t253650), SITE(162850)); t253650; });
(void)({ const Value t253651 = p_106880; const Value t253653 = get(t253651, NM(145), SITE(162851)); const Value t253654 = add(t253653, Value((0.16 * num(lie2_106885)))); set(t253651, NM(145), t253654, SITE(162852)); t253654; });
(void)({ const Value t253655 = p_106880; const Value t253657 = get(t253655, NM(380), SITE(162853)); const double t253658 = (num(t253657) * (1.0 - num(lie2_106885))); set(t253655, NM(380), Value(t253658), SITE(162854)); t253658; });
}
}
return undefined;
}
// function 155921
Value w18273(const Call& c) { (void)c;     Value o_107966 = c[0]; 
return ({ const Value t256838 = get(o_107966, NM(2089), SITE(165972)); ({ const Value t256839[] = {Value(3.0)}; invoke(t256838, NM(437), SITE(165973), t256839, uint32_t(1)); }); });
}
// page 158245
Value w18473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_108781 = c[0]; 
const Value t259198 = get(self, NM(60), SITE(168309)); needObject(t259198); Value ask2_108782 = get(t259198, NM(774), SITE(168310)); Value group8_108783 = get(t259198, NM(2327), SITE(168311)); Value line10_108784 = get(t259198, NM(49), SITE(168312)); Value distance2_108785 = get(t259198, NM(3953), SITE(168313)); Value S44_108786 = get(t259198, NM(846), SITE(168314)); Value esc4_108787 = get(t259198, NM(3942), SITE(168315)); Value n3_108788 = get(self, NM(1392), SITE(168316)); Value place9_108791 = (truthy(n3_108788) ? get(n3_108788, NM(1136), SITE(168317)) : Value(G.FAILED_5289));
if (!equal(place9_108791, Value(G.TOGETHER_5288))) {
{
return glue({TX(14344), ({ const Value t259199[] = {TX(14345), against_108781, ({ const Value t259200 = self; invoke(t259200, NM(1558), SITE(168318), nullptr, uint32_t(0)); })}; call(group8_108783, undefined, t259199, uint32_t(3)); }), TX(14346), ({ const Value t259201[] = {(equal(get(self, NM(2525), SITE(168319)), TX(14295)) ? TX(14296) : TX(14347)), ({ const Value t259202 = self; ({ const Value t259203[] = {Value(5.0)}; invoke(t259202, NM(686), SITE(168320), t259203, uint32_t(1)); }); })}; call(group8_108783, undefined, t259201, uint32_t(2)); }), TX(2848)});
}
}
Value host5_108792 = get(n3_108788, NM(3933), SITE(168321)); Value i_108793 = get(n3_108788, NM(2027), SITE(168322)); Value level2_108794 = ({ Value t259205; t259205 = ({ const Value t259209 = ({ Value t259208 = G.LEVELS3_4795; element(t259208, num(({ const Value t259206 = n3_108788; ({ const Value t259207[] = {TX(3247)}; invoke(t259206, NM(2028), SITE(168323), t259207, uint32_t(1)); }); }))); }); if (t259209.none()) goto L259204; get(t259209, NM(91), SITE(168324)); }); L259204: t259205; }); Value site_108795 = (truthy(({ const Value t259215 = ({ const Value t259213 = global(NM(50), SITE(168327)); ({ const Value t259214[] = {G.SITES_4393}; invoke(t259213, NM(112), SITE(168328), t259214, uint32_t(1)); }); }); ({ const Value t259216[] = {({ const Value t259217 = n3_108788; ({ const Value t259218[] = {TX(5042)}; invoke(t259217, NM(3950), SITE(168329), t259218, uint32_t(1)); }); })}; invoke(t259215, NM(443), SITE(168330), t259216, uint32_t(1)); }); })) ? get(({ Value t259212 = G.SITES_4393; element(t259212, ({ const Value t259210 = n3_108788; ({ const Value t259211[] = {TX(5042)}; invoke(t259210, NM(3950), SITE(168325), t259211, uint32_t(1)); }); })); }), NM(91), SITE(168326)) : TX(2)); Value LIGHTS3_108796 = listed({TX(14348), TX(14349)}); Value head6_108797 = ({ const Value t259219 = get(self, NM(60), SITE(168331)); invoke(t259219, NM(3954), SITE(168332), nullptr, uint32_t(0)); });
return glue({TX(14344), ({ const Value t259220[] = {TX(14345), (truthy(host5_108792) ? ({ const Value t259221 = get(self, NM(60), SITE(168333)); invoke(t259221, NM(1136), SITE(168334), nullptr, uint32_t(0)); }) : ({ const Value t259222[] = {TX(14350), TX(2898), f18474(site_108795)}; call(line10_108784, undefined, t259222, uint32_t(3)); })), (truthy(host5_108792) ? ({ const Value t259223[] = {TX(14351)}; call(distance2_108785, undefined, t259223, uint32_t(1)); }) : ({ const Value t259224[] = {TX(14352), TX(14351), f18474(({ const Value t259230 = ({ Value t259226; t259226 = ({ const Value t259229 = ({ const Value t259227 = G.DIST2_24; ({ const Value t259228[] = {Value(function(w18476, "", 1, {n3_108788}, 2))}; invoke(t259227, NM(208), SITE(168335), t259228, uint32_t(1)); }); }); if (t259229.none()) goto L259225; get(t259229, NM(91), SITE(168336)); }); L259225: t259226; }); truthy(t259230) ? t259230 : TX(2); }))}; call(line10_108784, undefined, t259224, uint32_t(3)); })), against_108781}; call(group8_108783, undefined, t259220, uint32_t(4)); }), TX(14346), ({ const Value t259231[] = {glue({TX(14353), get(self, NM(425), SITE(168337))}), ({ const Value t259232[] = {TX(14336), get(self, NM(425), SITE(168338)), f18474(((looseEqual(i_108793, null) || !truthy(element(get(get(self, NM(60), SITE(168341)), NM(1508), SITE(168342)), i_108793))) ? TX(14338) : glue({({ const Value t259233[] = {({ const Value t259234 = get(self, NM(60), SITE(168339)); ({ const Value t259235[] = {i_108793}; invoke(t259234, NM(3934), SITE(168340), t259235, uint32_t(1)); }); })}; call(esc4_108787, undefined, t259233, uint32_t(1)); }), (truthy(level2_108794) ? glue({TX(2834), level2_108794}) : TX(2))})))}; call(line10_108784, undefined, t259232, uint32_t(3)); }), (truthy(host5_108792) ? ({ const Value t259236[] = {TX(3653), TX(14354), LIGHTS3_108796, get(S44_108786, NM(1894), SITE(168343))}; call(ask2_108782, undefined, t259236, uint32_t(4)); }) : ({ const Value t259237[] = {TX(14355), TX(14354), f18474(element(LIGHTS3_108796, (truthy(get(n3_108788, NM(1894), SITE(168344))) ? 1.0 : 0.0)))}; call(line10_108784, undefined, t259237, uint32_t(3)); })), (truthy(host5_108792) ? ({ const Value t259238[] = {TX(278), TX(14356), listed({listed({Value(0.0), TX(14357)}), listed({Value(1.0), TX(14358)})}), get(self, NM(255), SITE(168345))}; call(ask2_108782, undefined, t259238, uint32_t(4)); }) : ({ const Value t259239[] = {TX(14359), TX(14356), f18474(({ const Value t259240 = head6_108797; truthy(t259240) ? t259240 : TX(14357); }))}; call(line10_108784, undefined, t259239, uint32_t(3)); })), ({ const Value t259241[] = {TX(14339), (truthy(get(n3_108788, NM(15), SITE(168352))) ? glue({TX(14360), get(n3_108788, NM(3955), SITE(168346)), TX(14361), get(n3_108788, NM(3956), SITE(168347)), TX(67), get(self, NM(425), SITE(168348))}) : (truthy(get(n3_108788, NM(3957), SITE(168351))) ? glue({get(self, NM(425), SITE(168349)), TX(14362)}) : glue({get(self, NM(425), SITE(168350)), TX(14363)}))), f18475(TX(5029), TX(14364), undefined)}; call(line10_108784, undefined, t259241, uint32_t(3)); })}; call(group8_108783, undefined, t259231, uint32_t(5)); }), TX(2848)});
}
// function 159127
Value w18555(const Call& c) { (void)c;   const Value out10_109052 = c.fn->held_()[0];  Value v3_109064 = c[0]; 
return Value(!truthy(({ const Value t260461 = out10_109052; ({ const Value t260462[] = {Value(function(w18556, "", 1, {v3_109064}, 2))}; invoke(t260461, NM(73), SITE(169638), t260462, uint32_t(1)); }); })));
}
// drop 159149
Value w18558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109069 = c[0]; Value t260464 = c[1]; if (t260464.undef()) t260464 = Value(0.4); Value s2_109070 = t260464; 
(void)({ const double t260466 = ({ Value t260465 = get(v_109069, NM(428), SITE(169639)); Jmin(num(t260465), num(add(get(self, NM(174), SITE(169640)), s2_109070))); }); set(v_109069, NM(428), Value(t260466), SITE(169641)); t260466; });
(void)({ const Value t260471 = ({ Arr* t260467 = array(2); spread(t260467, ({ const Value t260469 = ({ const Value t260468 = get(self, NM(1167), SITE(169642)); truthy(t260468) ? t260468 : Value(array()); }); ({ const Value t260470[] = {Value(function(w18559, "", 1, {v_109069, self}, 2))}; invoke(t260469, NM(70), SITE(169643), t260470, uint32_t(1)); }); })); t260467->push(v_109069); Value{t260467}; }); set(self, NM(1167), t260471, SITE(169644)); t260471; });
(void)({ Value t260473; t260473 = ({ const Value t260474 = self; const Value t260475 = get(t260474, NM(2088), SITE(169645)); if (t260475.none()) goto L260472; ({ const Value t260476[] = {made(SHAPE(2578), {get(self, NM(174), SITE(169646)), get(v_109069, NM(80), SITE(169647)), s2_109070})}; call(t260475, t260474, t260476, uint32_t(1)); }); }); L260472: t260473; });
Value g_109071 = get(v_109069, NM(870), SITE(169648));
if (truthy(g_109071)) {
{
Value c2_109074 = get(self, NM(2204), SITE(169649)); Value a2_109075 = get(c2_109074, NM(4023), SITE(169650));
{ try {
(void)({ const Value t260478 = get(g_109071, NM(870), SITE(169651)); ({ const Value t260479[] = {a2_109075}; invoke(t260478, NM(4024), SITE(169652), t260479, uint32_t(1)); }); });
(void)({ const Value t260480 = get(g_109071, NM(870), SITE(169653)); ({ const Value t260481[] = {Value(0.0), a2_109075, Value((num(s2_109070) / 4.0))}; invoke(t260480, NM(4025), SITE(169654), t260481, uint32_t(3)); }); });
(void)({ const Value t260482 = get(v_109069, NM(1061), SITE(169655)); ({ const Value t260483[] = {add(a2_109075, Value((num(s2_109070) * 1.2)))}; invoke(t260482, NM(1150), SITE(169656), t260483, uint32_t(1)); }); });
}
 catch (Thrown& t260477) { (void)t260477; 
} }
}
} else {
(void)({ const bool t260484 = true; set(v_109069, NM(2359), Value(t260484), SITE(169657)); t260484; });
}
Value i_109072 = ({ const Value t260485 = get(self, NM(1474), SITE(169658)); ({ const Value t260486[] = {v_109069}; invoke(t260485, NM(229), SITE(169659), t260486, uint32_t(1)); }); });
if (less(i_109072, Value(0.0), 3)) {
(void)({ const Value t260487 = get(self, NM(1474), SITE(169660)); ({ const Value t260488[] = {i_109072, Value(1.0)}; invoke(t260487, NM(526), SITE(169661), t260488, uint32_t(2)); }); });
}
return undefined;
}
// function 159151
Value w18559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109069 = c.fn->held_()[0];  Value o_109073 = c[0]; 
return Value((!equal(o_109073, v_109069) && ({ Value t260489 = get(o_109073, NM(428), SITE(169662)); less(t260489, get(self, NM(174), SITE(169663)), 1); })));
}
// loop 159358
static Sleeper g18586(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109154 = c[0]; 
Value L5_109155 = ({ const Value t260766 = get(get(self, NM(1625), SITE(169945)), NM(819), SITE(169946)); ({ const Value t260767[] = {Value(function(w18587, "", 1, {kind3_109154, self}, 2))}; invoke(t260766, NM(70), SITE(169947), t260767, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109155, SITE(169948)))) {
co_return null;
}
Value m3_109156 = element(L5_109155, double(i32(({ Value t260769 = ({ const Value t260768 = self; invoke(t260768, NM(1383), SITE(169949), nullptr, uint32_t(0)); }); (num(t260769) * num(lengthOf(L5_109155, SITE(169950)))); })) | i32(0.0))); Value b_109157 = made(SHAPE(2580), {kind3_109154, get(m3_109156, NM(80), SITE(169951)), Value(true)});
if (!truthy(element(G.LAYER_5316, kind3_109154))) {
(void)({ const Value t260770 = get(m3_109156, NM(80), SITE(169952)); set(self, NM(4054), t260770, SITE(169953)); t260770; });
}
(void)({ const Value t260773 = ({ const Value t260771 = self; ({ const Value t260772[] = {get(m3_109156, NM(80), SITE(169954))}; invoke(t260771, NM(4045), SITE(169955), t260772, uint32_t(1)); }); }); ({ const Value t260774[] = {Value(function(w18588, "", 1, {b_109157, m3_109156, self}, 2))}; invoke(t260773, NM(1332), SITE(169956), t260774, uint32_t(1)); }); });
co_return b_109157;
}
Value w18586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159579
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109301 = c[0]; 
return Value((({ Value t261663 = ({ Value t261660 = ({ const Value t261657[] = {e_109301, TX(13261)}; call(G.at16_5322, undefined, t261657, uint32_t(2)); }); add(t261660, Value((0.7 * num(({ const Value t261658 = e_109301; ({ const Value t261659[] = {TX(34)}; invoke(t261658, NM(81), SITE(170471), t261659, uint32_t(1)); }); }))))); }); (num(t261663) * num(({ const Value t261661 = e_109301; ({ const Value t261662[] = {Value(0.0), Value(6.0)}; invoke(t261661, NM(651), SITE(170472), t261662, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159605
Value w18722(const Call& c) { (void)c;     Value e_109325 = c[0]; 
return Value(({ double t261831 = ({ Value t261828 = ({ const Value t261826 = e_109325; ({ const Value t261827[] = {TX(646)}; invoke(t261826, NM(81), SITE(170551), t261827, uint32_t(1)); }); }); (num(t261828) * (equal(get(e_109325, NM(650), SITE(170552)), TX(2273)) ? 0.4 : 1.0)); }); (t261831 * num(({ const Value t261829 = e_109325; ({ const Value t261830[] = {Value((-4.0)), Value(1.0)}; invoke(t261829, NM(651), SITE(170553), t261830, uint32_t(2)); }); }))); }));
}
// function 159661
Value w18774(const Call& c) { (void)c;     Value e_109377 = c[0]; 
return Value(((equal(get(e_109377, NM(673), SITE(170737)), TX(601)) || equal(get(e_109377, NM(673), SITE(170738)), TX(273))) ? 0.35 : 0.0));
}
// function 159900
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value e_109571 = c[0]; 
return Value(({ double t263387 = ({ double t263385 = ({ Value t263382 = ({ Value t263379 = ({ Value t263377 = get(e_109571, NM(607), SITE(171336)); add(t263377, Value((0.8 * num(get(e_109571, NM(426), SITE(171337)))))); }); add(t263379, Value((truthy(({ const Value t263378 = get(e_109571, NM(1441), SITE(171339)); truthy(t263378) ? t263378 : Value(less(get(e_109571, NM(489), SITE(171340)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109571, NM(576), SITE(171338)))) : 0.0))); }); (num(t263382) * num(({ const Value t263380 = e_109571; ({ const Value t263381[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t263380, NM(678), SITE(171341), t263381, uint32_t(3)); }); }))); }); (t263385 * num(({ const Value t263383 = e_109571; ({ const Value t263384[] = {TX(3652)}; invoke(t263383, NM(81), SITE(171342), t263384, uint32_t(1)); }); }))); }); (t263387 * num(({ const Value t263386[] = {get(e_109571, NM(490), SITE(171343)), Value(9.0), Value(15.0)}; call(G.up4_5342, undefined, t263386, uint32_t(3)); }))); }));
}
// function 160096
Value w18987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109644 = c[0]; 
return ({ const Value t263762 = ({ Value t263760 = G.HOUSES_5350; element(t263760, get(i_109644, NM(478), SITE(171658))); }); !truthy(t263762) ? t263762 : Value((std::fabs(({ Value t263761 = get(i_109644, NM(103), SITE(171659)); (num(t263761) - num(get(self, NM(1911), SITE(171660)))); })) < 2600.0)); });
}
// do 160359
Value w19031(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109805 = c.fn->held_()[0]; const Value x_109816 = c.fn->held_()[1]; const Value z2_109817 = c.fn->held_()[2]; const double L5_109807 = num(c.fn->held_()[3]);   
return ({ const Value t264308 = get(self, NM(171), SITE(172187)); ({ const Value t264309[] = {made(SHAPE(2594), {element(({ const Value t264310 = self; ({ const Value t264311[] = {k_109805}; invoke(t264310, NM(4086), SITE(172188), t264311, uint32_t(1)); }); }), 0.0), TX(1679), x_109816, z2_109817, Value(12.0), Value(Jmin(43.0, num(({ const Value t264312 = self; ({ const Value t264313[] = {Value(L5_109807), x_109816, z2_109817, Value(12.0)}; invoke(t264312, NM(4085), SITE(172189), t264313, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264308, NM(1103), SITE(172190), t264309, uint32_t(1)); }); });
}
// function 160486
Value w19038(const Call& c) { (void)c;     Value a2_109862 = c[0]; Value b_109863 = c[1]; 
return Value(({ Value t264542 = get(b_109863, NM(4085), SITE(172405)); (num(t264542) - num(get(a2_109862, NM(4085), SITE(172406)))); }));
}
// constructor 160607
Value w19049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109906 = c[0]; Value t264643 = c[1]; if (t264643.undef()) t264643 = Value(object()); const Value t264644 = t264643; needObject(t264644); Value t264645 = get(t264644, NM(1384), SITE(172522)); if (t264645.undef()) t264645 = get(global(NM(14), SITE(172523)), NM(1384), SITE(172524)); Value random_109907 = t264645; Value t264646 = get(t264644, NM(2088), SITE(172525)); if (t264646.undef()) t264646 = null; Value log_109908 = t264646; 
(void)({ const Value t264647 = host5_109906; set(self, NM(140), t264647, SITE(172526)); t264647; });
(void)({ const Value t264648 = random_109907; set(self, NM(1383), t264648, SITE(172527)); t264648; });
(void)({ const Value t264649 = log_109908; set(self, NM(2088), t264649, SITE(172528)); t264649; });
(void)({ const Value t264650 = Value(object()); set(self, NM(3976), t264650, SITE(172529)); t264650; });
(void)({ const Value t264651 = Value(object()); set(self, NM(4100), t264651, SITE(172530)); t264651; });
(void)({ const Value t264652 = construct(global(NM(679), SITE(172531)), nullptr, uint32_t(0)); set(self, NM(3245), t264652, SITE(172532)); t264652; });
(void)({ const Value t264653 = null; set(self, NM(104), t264653, SITE(172533)); t264653; });
(void)({ const double t264654 = 0.8; set(self, NM(2540), Value(t264654), SITE(172534)); t264654; });
(void)({ const double t264655 = 0.8; set(self, NM(500), Value(t264655), SITE(172535)); t264655; });
(void)({ const double t264656 = 1.0; set(self, NM(2538), Value(t264656), SITE(172536)); t264656; });
(void)({ const double t264657 = 0.0; set(self, NM(956), Value(t264657), SITE(172537)); t264657; });
(void)({ const double t264658 = 0.0; set(self, NM(174), Value(t264658), SITE(172538)); t264658; });
(void)({ const Value t264659 = null; set(self, NM(1286), t264659, SITE(172539)); t264659; });
(void)({ const Value t264660 = Value(array()); set(self, NM(1474), t264660, SITE(172540)); t264660; });
(void)({ const Value t264661 = Value(array()); set(self, NM(142), t264661, SITE(172541)); t264661; });
(void)({ const Value t264662 = Value(object()); set(self, NM(588), t264662, SITE(172542)); t264662; });
(void)({ const Value t264663 = Value(object()); set(self, NM(723), t264663, SITE(172543)); t264663; });
(void)({ const double t264664 = 0.0; set(self, NM(450), Value(t264664), SITE(172544)); t264664; });
(void)({ const double t264665 = 0.0; set(self, NM(1991), Value(t264665), SITE(172545)); t264665; });
(void)({ const double t264666 = 0.0; set(self, NM(489), Value(t264666), SITE(172546)); t264666; });
(void)({ const double t264667 = (-9.0); set(self, NM(3226), Value(t264667), SITE(172547)); t264667; });
(void)({ const Value t264668 = Value(array()); set(self, NM(4101), t264668, SITE(172548)); t264668; });
(void)({ const Value t264669 = construct(global(NM(679), SITE(172549)), nullptr, uint32_t(0)); set(self, NM(1508), t264669, SITE(172550)); t264669; });
(void)({ const Value t264670 = null; set(self, NM(266), t264670, SITE(172551)); t264670; });
(void)({ const Value t264671 = null; set(self, NM(219), t264671, SITE(172552)); t264671; });
(void)({ const Value t264672 = construct(global(NM(679), SITE(172553)), nullptr, uint32_t(0)); set(self, NM(4102), t264672, SITE(172554)); t264672; });
(void)({ const Value t264675 = ({ const Value t264673[] = {made(SHAPE(2611), {Value(function(w19050, "takes", 1, {self}, 2)), Value(function(w19051, "long", 1, {self}, 2)), Value(function(w19052, "sounding", 0, {self}, 2)), Value(function(w19055, "play", 1, {self}, 2)), Value(function(w19056, "stop", 2, {self}, 2)), Value(function(w19057, "warm", 1, {self}, 2)), Value(function(w19058, "cue", 3, {self}, 2))}), made(SHAPE(2612), {random_109907, ({ const Value t264674 = log_109908; !truthy(t264674) ? t264674 : Value(function(w19059, "", 1, {log_109908}, 2)); })})}; construct(G.Surround_5353, t264673, uint32_t(2)); }); set(self, NM(4103), t264675, SITE(172555)); t264675; });
return self;
}
// C7 160848
Value w19081(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110031 = c[0]; Value w_110032 = c[1]; Value t265180 = c[2]; if (t265180.undef()) t265180 = Value((-9.0)); Value d_110033 = t265180; Value t265181 = c[3]; if (t265181.undef()) t265181 = Value(object()); Value o_110034 = t265181; 
return ({ const Value t265182 = self; ({ const Value t265183[] = {k_110031, w_110032, d_110033, ({ Obj* t265184 = object(3); t265184->put(NM(2327), TX(650)); t265184->put(NM(971), Value((-0.15))); copyInto(t265184, o_110034); Value{t265184}; })}; invoke(t265182, NM(4020), SITE(173003), t265183, uint32_t(4)); }); });
}
// stop 161531
Value w19144(const Call& c) { (void)c;   const Value S44_110280 = c.fn->held_()[0];  Value t_110288 = c[0]; 
return ({ const Value t266117 = S44_110280; ({ const Value t266118[] = {Value(function(w19145, "", 1, {t_110288}, 2))}; invoke(t266117, NM(21), SITE(173947), t266118, uint32_t(1)); }); });
}
// build 161845
Value w19182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110441 = c[0]; 
(void)({ const Value t266554 = c2_110441; set(self, NM(2204), t266554, SITE(174360)); t266554; });

(void)({ const Value t266555 = f19183(Value(1.0), c2_110441); set(self, NM(664), t266555, SITE(174361)); t266555; });
(void)({ const double t266556 = 1.0; set(get(self, NM(664), SITE(174362)), NM(4148), Value(t266556), SITE(174363)); t266556; });
(void)({ const Value t266557 = TX(14538); set(get(self, NM(664), SITE(174364)), NM(4149), t266557, SITE(174365)); t266557; });
Value w_110445 = ({ const Value t266558 = c2_110441; invoke(t266558, NM(4126), SITE(174366), nullptr, uint32_t(0)); }); Value l_110446 = ({ const Value t266559[] = {Value(513.0)}; construct(global(NM(205), SITE(174367)), t266559, uint32_t(1)); });
{ double i_110459 = 0.0;
for (; (i_110459 < 513.0); (i_110459 = (i_110459 + 1.0))) {
{
double x_110460 = ((i_110459 / 256.0) - 1.0);
(void)({ const double t266561 = (std::tanh((1.5 * (x_110460 + ((0.1 * x_110460) * x_110460)))) / 1.5); put(l_110446, Value(i_110459), Value(t266561)); t266561; });
}
} }
(void)({ const Value t266562 = l_110446; set(w_110445, NM(747), t266562, SITE(174368)); t266562; });
Value n3_110447 = get(self, NM(664), SITE(174369));
for (Walk t266563(listed({f19184(TX(14427), Value(260.0), MISSING, MISSING, c2_110441), f19184(TX(14427), Value(220.0), MISSING, MISSING, c2_110441), w_110445, f19184(TX(14534), Value(1500.0), 0.8, 4.0, c2_110441), f19184(TX(14426), Value(4600.0), MISSING, MISSING, c2_110441), f19184(TX(14426), Value(5600.0), MISSING, MISSING, c2_110441)})); t266563.next();) { Value f3_110461 = t266563.now();
{
(void)({ const Value t266564 = n3_110447; ({ const Value t266565[] = {f3_110461}; invoke(t266564, NM(4033), SITE(174370), t266565, uint32_t(1)); }); });
(void)(n3_110447 = f3_110461);
}
}
(void)({ const Value t266566 = f19183(Value(0.0), c2_110441); set(self, NM(143), t266566, SITE(174371)); t266566; });
Value lev_110448 = f19183(({ const Value t266567[] = {Value(G.LEVEL10_5372)}; call(G.db3_5375, undefined, t266567, uint32_t(1)); }), c2_110441);
(void)({ const Value t266569 = f19184(TX(14426), element(({ Value t266568 = G.PLACE3_5373; element(t266568, get(self, NM(956), SITE(174372))); }), 1.0), MISSING, MISSING, c2_110441); set(self, NM(621), t266569, SITE(174373)); t266569; });
(void)({ const Value t266570 = lev_110448; ({ const Value t266571[] = {get(self, NM(621), SITE(174374))}; invoke(t266570, NM(4033), SITE(174375), t266571, uint32_t(1)); }); });
(void)({ const Value t266572 = get(self, NM(621), SITE(174376)); ({ const Value t266573[] = {get(self, NM(143), SITE(174377))}; invoke(t266572, NM(4033), SITE(174378), t266573, uint32_t(1)); }); });
(void)({ const Value t266574 = get(self, NM(143), SITE(174379)); ({ const Value t266575[] = {get(c2_110441, NM(4031), SITE(174380))}; invoke(t266574, NM(4033), SITE(174381), t266575, uint32_t(1)); }); });
(void)({ const Value t266576 = f19185(n3_110447, Value((-0.45)), c2_110441); ({ const Value t266577[] = {lev_110448}; invoke(t266576, NM(4033), SITE(174382), t266577, uint32_t(1)); }); });
for (Walk t266578(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t266578.next();) { const Value t266579 = listOf(t266578.now()); Value s2_110462 = element(t266579, 0.0); Value g_110463 = element(t266579, 1.0); Value p_110464 = element(t266579, 2.0);
{
Value d_110465 = ({ const Value t266580 = c2_110441; ({ const Value t266581[] = {Value(0.2)}; invoke(t266580, NM(4038), SITE(174383), t266581, uint32_t(1)); }); }); Value f3_110466 = f19184(TX(14426), Value(2800.0), MISSING, MISSING, c2_110441); Value e_110467 = f19183(g_110463, c2_110441);
(void)({ const Value t266582 = s2_110462; set(get(d_110465, NM(4039), SITE(174384)), NM(114), t266582, SITE(174385)); t266582; });
(void)({ const Value t266583 = n3_110447; ({ const Value t266584[] = {d_110465}; invoke(t266583, NM(4033), SITE(174386), t266584, uint32_t(1)); }); });
(void)({ const Value t266585 = d_110465; ({ const Value t266586[] = {f3_110466}; invoke(t266585, NM(4033), SITE(174387), t266586, uint32_t(1)); }); });
(void)({ const Value t266587 = f3_110466; ({ const Value t266588[] = {e_110467}; invoke(t266587, NM(4033), SITE(174388), t266588, uint32_t(1)); }); });
(void)({ const Value t266589 = f19185(e_110467, p_110464, c2_110441); ({ const Value t266590[] = {lev_110448}; invoke(t266589, NM(4033), SITE(174389), t266590, uint32_t(1)); }); });
}
}
(void)({ const Value t266591 = self; ({ const Value t266592[] = {Value(0.01)}; invoke(t266591, NM(639), SITE(174390), t266592, uint32_t(1)); }); });
return undefined;
}
// function 162109
Value w19230(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110587 = c.fn->held_()[0]; const Value lim9_110582 = c.fn->held_()[1];  Value a2_110588 = c[0]; const Value t267005 = listOf(c[1]); Value id_110589 = element(t267005, 0.0); Value c2_110590 = element(t267005, 1.0); 
Value p_110591 = ({ Value t267011 = get(self, NM(3014), SITE(174716)); element(t267011, ({ Value t267010 = element(q2_110587, 0.0); add(t267010, ({ const Value t267006 = id_110589; ({ const Value t267007[] = {Value(0.0), ({ const Value t267008 = id_110589; ({ const Value t267009[] = {TX(2883)}; invoke(t267008, NM(230), SITE(174717), t267009, uint32_t(1)); }); })}; invoke(t267006, NM(74), SITE(174718), t267007, uint32_t(2)); }); })); })); }); Value n3_110592 = (truthy(p_110591) ? ({ const Value t267012 = p_110591; ({ const Value t267013[] = {add(add(element(q2_110587, 0.0), TX(115)), id_110589)}; invoke(t267012, NM(229), SITE(174719), t267013, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_110588, Value((less(({ const Value t267014 = element(c2_110590, 4.0); !t267014.none() ? t267014 : Value(0.2); }), lim9_110582, 1) ? 0.0 : (less(n3_110592, Value(0.0), 0) ? 1.0 : (num(n3_110592) / num(add(lengthOf(p_110591, SITE(174720)), Value(1.0))))))));
}
// function 162262
Value w19281(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_110713 = c.fn->held_()[0]; const Value day17_110715 = c.fn->held_()[1]; const Value H7_110714 = c.fn->held_()[2];  Value k2_110719 = c[0]; 
return ({ const Value t267370 = ({ const Value t267368 = ({ Value t267366 = get(get(self, NM(296), SITE(174976)), NM(64), SITE(174977)); element(t267366, add(TX(14552), k2_110719)); }); !truthy(t267368) ? t267368 : ({ Value t267367 = element(get(self, NM(296), SITE(174978)), o_110713); element(t267367, add(TX(14552), k2_110719)); }); }); !truthy(t267370) ? t267370 : Value(!({ double t267369 = (num(day17_110715) - num(element(H7_110714, add(TX(14552), k2_110719)))); (t267369 < G.AGAIN3_5393); })); });
}
// function 162430
Value w19308(const Call& c) { (void)c;   const Value d_110782 = c.fn->held_()[0]; const Value ax2_110781 = c.fn->held_()[1];  Value __110783 = c[0]; Value n3_110784 = c[1]; 
return Value((equal(d_110782, Value(2.0)) || (equal(d_110782, Value(1.0)) ? equal(n3_110784, Value((num(lengthOf(ax2_110781, SITE(175107))) - 1.0))) : less(n3_110784, Value(Jmax(1.0, (num(lengthOf(ax2_110781, SITE(175108))) - 1.0))), 0))));
}
// function 163943
Value w19433(const Call& c) { Globals& G = *now_; (void)c;   const Value X_111456 = c.fn->held_()[0]; const Value y_111444 = c.fn->held_()[1]; const double m3_111455 = num(c.fn->held_()[2]); const Value c2_111447 = c.fn->held_()[3]; const Value box11_111448 = c.fn->held_()[4]; const Value s2_111452 = c.fn->held_()[5];  const Value t269816 = listOf(c[0]); Value u_111537 = element(t269816, 0.0); Value v_111538 = element(t269816, 1.0); Value i_111539 = c[1]; 
Value a2_111540 = f19422(({ Value t269818 = ({ Value t269817 = get(G.TOWER3_4398, NM(477), SITE(177064)); add(t269817, get(G.TOWER3_4398, NM(220), SITE(177065))); }); add(t269818, Value((num(u_111537) * num(get(G.TOWER3_4398, NM(61), SITE(177066)))))); }), box11_111448, s2_111452, m3_111455); double b_111541 = (num(y_111444) - (num(({ Value t269819 = get(G.TOWER3_4398, NM(8), SITE(177067)); add(t269819, Value((num(v_111538) * num(get(G.TOWER3_4398, NM(61), SITE(177068)))))); })) * m3_111455));
if (truthy(i_111539)) { (void)({ const Value t269820 = c2_111447; ({ const Value t269821[] = {a2_111540, Value(b_111541)}; invoke(t269820, NM(276), SITE(177069), t269821, uint32_t(2)); }); });
 } else { (void)({ const Value t269822 = c2_111447; ({ const Value t269823[] = {a2_111540, Value(b_111541)}; invoke(t269822, NM(326), SITE(177070), t269823, uint32_t(2)); }); });
 }
return undefined;
}
// hz 164015
Value f19444(Value d_111610, Value here3_111573) { Globals& G = *now_; 
return ({ const Value t270031[] = {Value((1.0 - std::exp(({ double t270032 = ((-3.912) * num(add(Value(G.Z02_5419), d_111610))); (t270032 / num(get(here3_111573, NM(531), SITE(177250)))); }))))}; call(G.clamp4_264, undefined, t270031, uint32_t(1)); });
}
Value w19444(const Call& c) { (void)c; const Value here3_111573 = c.fn->held_()[0]; return Value(f19444(c[0], here3_111573)); }
// ink2 164271
Value f19479(Value q2_111839, Value L5_111822, Value K2_111817) { Globals& G = *now_; 
return ({ const Value t270418[] = {({ const Value t270419[] = {({ const Value t270420 = L5_111822; ({ const Value t270421[] = {q2_111839}; invoke(t270420, NM(193), SITE(177579), t270421, uint32_t(1)); }); }), q2_111839, Value((0.4 * num(get(K2_111817, NM(66), SITE(177580)))))}; call(G.mixc3_2555, undefined, t270419, uint32_t(3)); })}; call(G.css2_2554, undefined, t270418, uint32_t(1)); });
}
Value w19479(const Call& c) { (void)c; const Value L5_111822 = c.fn->held_()[0]; const Value K2_111817 = c.fn->held_()[1]; return Value(f19479(c[0], L5_111822, K2_111817)); }
// function 164949
Value w19540(const Call& c) { (void)c;   const Value T6_112078 = c.fn->held_()[0]; const Value v_112079 = c.fn->held_()[1];  Value o_112082 = c[0]; 
return Value(((((less(get(o_112082, NM(370), SITE(177965)), Value(0.0), 1) && !truthy(get(o_112082, NM(780), SITE(177966)))) && ({ Value t270832 = get(o_112082, NM(81), SITE(177967)); less(t270832, Value((num(get(T6_112078, NM(143), SITE(177968))) - 0.2)), 0); })) && ({ double t270835 = ({ Value t270833 = get(o_112082, NM(103), SITE(177969)); (num(t270833) - num(get(T6_112078, NM(103), SITE(177970)))); }); (t270835 > (((-num(({ Value t270834 = get(o_112082, NM(85), SITE(177971)); add(t270834, get(T6_112078, NM(85), SITE(177972))); }))) / 2.0) - 0.5)); })) && ({ double t270839 = ({ Value t270836 = get(o_112082, NM(103), SITE(177973)); (num(t270836) - num(get(T6_112078, NM(103), SITE(177974)))); }); (t270839 < ({ double t270838 = ((num(({ Value t270837 = get(o_112082, NM(85), SITE(177975)); add(t270837, get(T6_112078, NM(85), SITE(177976))); })) / 2.0) + 0.5); (t270838 + (Jmax(0.0, (num(v_112079) - num(get(o_112082, NM(296), SITE(177977))))) * 1.2)); })); })));
}
// smoke 165590
Value w19586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112302 = c[0]; Value q2_112303 = c[1]; Value L5_112304 = c[2]; 
Value S44_112305 = ({ Value t271607; t271607 = ({ const Value t271608 = get(self, NM(767), SITE(178768)); if (t271608.none()) goto L271606; get(t271608, NM(846), SITE(178769)); }); L271606: t271607; });
if (!truthy(S44_112305)) {
return undefined;
}
Value C7_112306 = get(A3_112302, NM(3161), SITE(178770)); Value W9_112307 = get(get(self, NM(186), SITE(178771)), NM(4), SITE(178772)); Value H7_112308 = get(get(self, NM(186), SITE(178773)), NM(140), SITE(178774)); Value e_112309 = get(A3_112302, NM(287), SITE(178775)); Value mid6_112310 = ({ const Value t271609 = self; ({ const Value t271610[] = {A3_112302, q2_112303, ({ const Value t271611 = get(self, NM(58), SITE(178776)); truthy(t271611) ? t271611 : Value(0.0); }), get(get(self, NM(124), SITE(178777)), NM(271), SITE(178778)), Value((num(H7_112308) / 2.0))}; invoke(t271609, NM(81), SITE(178779), t271610, uint32_t(5)); }); }); double m0_112311 = ({ Value t271612 = element(mid6_112310, 0.0); (num(t271612) - num(element(e_112309, 0.0))); }); double m1_112312 = ({ Value t271613 = element(mid6_112310, 1.0); (num(t271613) - num(element(e_112309, 1.0))); }); double m22_112313 = ({ Value t271614 = element(mid6_112310, 2.0); (num(t271614) - num(element(e_112309, 2.0))); }); double far8_112314 = Jmax(0.5, ({ double t271615 = (m0_112311 * num(element(get(A3_112302, NM(1822), SITE(178780)), 0.0))); (t271615 + (m22_112313 * num(element(get(A3_112302, NM(1822), SITE(178781)), 2.0)))); })); Value D11_112315 = ({ const Value t271617 = self; Value t271616 = get(t271617, NM(982), SITE(178782)); if (!truthy(t271616)) { t271616 = Value(array()); set(t271617, NM(982), t271616, SITE(178783)); } t271616; });
double n3_112316 = 0.0;
(void)({ const double t271618 = 0.0; set(D11_112315, NM(82), Value(t271618), SITE(178784)); t271618; });
{ double i_112317 = 0.0;
for (; (({ double t271620 = i_112317; less(Value(t271620), lengthOf(S44_112305, SITE(178785)), 0); }) && ({ double t271621 = n3_112316; less(Value(t271621), lengthOf(G.ROOM11_5490, SITE(178786)), 0); })); (void)(i_112317 = (i_112317 + 9.0))) {
if (less(element(S44_112305, (i_112317 + 4.0)), Value(0.0), 1)) {
{
double k_112318 = (i_112317 / 9.0); Value ty_112319 = element(S44_112305, (i_112317 + 6.0)); Value M7_112320 = element(G.SM_4566, ty_112319); double f3_112321 = ({ Value t271622 = element(S44_112305, (i_112317 + 5.0)); (num(t271622) / num(element(S44_112305, (i_112317 + 4.0)))); }); bool tyre3_112322 = equal(ty_112319, Value(0.0)); double h4_112323 = std::fabs(std::sin(num(add(Value((k_112318 * 12.9)), element(S44_112305, (i_112317 + 8.0)))))); double o_112324 = (truthy(double(i32(k_112318) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112305, (i_112317 + 5.0)), Value(0.04), 0)) {
(void)({ Value t271624 = get(self, NM(776), SITE(178789)); ({ const Value t271623 = get(get(self, NM(124), SITE(178787)), NM(271), SITE(178788)); put(t271624, Value(k_112318), t271623); t271623; }); });
}
double r4_112325 = (num(({ Value t271627 = element(M7_112320, 2.0); add(t271627, Value(({ double t271626 = (({ Value t271625 = element(M7_112320, 3.0); (num(t271625) - num(element(M7_112320, 2.0))); }) * std::sqrt(f3_112321)); (t271626 * num(element(S44_112305, (i_112317 + 7.0)))); }))); })) * (tyre3_112322 ? 1.0 : 0.8));
Value p_112326 = ({ const Value t271628 = self; ({ const Value t271629[] = {A3_112302, q2_112303, element(S44_112305, i_112317), ({ Value t271631 = element(get(self, NM(776), SITE(178790)), k_112318); add(t271631, Value((tyre3_112322 ? (o_112324 * (((num(W9_112307) * 0.42) + ((h4_112323 - 0.5) * 0.3)) + ((f3_112321 * h4_112323) * 1.1))) : ({ double t271630 = (o_112324 * (((num(W9_112307) * 0.36) + (1.3 * f3_112321)) + ((h4_112323 * 0.7) * f3_112321))); (t271630 * (less(get(self, NM(3), SITE(178791)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112325 * 1.1), num(element(S44_112305, (i_112317 + 1.0)))))}; invoke(t271628, NM(81), SITE(178792), t271629, uint32_t(5)); }); }); double x_112327 = ({ Value t271632 = element(p_112326, 0.0); (num(t271632) - num(element(e_112309, 0.0))); }); double y_112328 = ({ Value t271633 = element(p_112326, 1.0); (num(t271633) - num(element(e_112309, 1.0))); }); double z_112329 = ({ Value t271634 = element(p_112326, 2.0); (num(t271634) - num(element(e_112309, 2.0))); }); double near15_112330 = ({ double t271635 = (x_112327 * num(element(get(A3_112302, NM(1822), SITE(178793)), 0.0))); (t271635 + (z_112329 * num(element(get(A3_112302, NM(1822), SITE(178794)), 2.0)))); });
if ((near15_112330 < 0.9)) {
continue;
}
double t_112331 = (far8_112314 / near15_112330);
(void)({ Value t271638 = G.ROOM11_5490; double t271639 = n3_112316; ({ const double t271637 = ({ double t271636 = (((x_112327 * t_112331) - m0_112311) * num(element(get(A3_112302, NM(1591), SITE(178795)), 0.0))); (t271636 + (((z_112329 * t_112331) - m22_112313) * num(element(get(A3_112302, NM(1591), SITE(178796)), 2.0)))); }); put(t271638, Value(t271639), Value(t271637)); t271637; }); });
(void)({ Value t271641 = G.ROOM11_5490; ({ const double t271640 = ((y_112328 * t_112331) - m1_112312); put(t271641, Value((n3_112316 + 1.0)), Value(t271640)); t271640; }); });
(void)({ Value t271643 = G.ROOM11_5490; ({ const double t271642 = ((r4_112325 * 1.25) * t_112331); put(t271643, Value((n3_112316 + 2.0)), Value(t271642)); t271642; }); });
(void)({ Value t271649 = G.ROOM11_5490; double t271650 = (n3_112316 + 3.0); ({ const double t271648 = Jmin(1.0, ({ double t271647 = (((num(element(M7_112320, 6.0)) * (tyre3_112322 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112321), 1.1)) * Jmin(1.0, (f3_112321 * 9.0))); (t271647 * ((near15_112330 < 3.0) ? ({ Value t271646 = ({ const Value t271644[] = {Value(((near15_112330 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t271644, uint32_t(1)); }); (num(t271646) / num(({ const Value t271645[] = {Value(((near15_112330 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t271645, uint32_t(1)); }))); }) : 1.0)); })); put(t271649, Value(t271650), Value(t271648)); t271648; }); });
(void)(n3_112316 = (n3_112316 + 6.0));
(void)({ const Value t271651 = D11_112315; ({ const Value t271652[] = {p_112326, Value((r4_112325 * 1.25)), element(M7_112320, 0.0)}; invoke(t271651, NM(2), SITE(178797), t271652, uint32_t(3)); }); });
}
}
} }
(void)({ const double t271655 = ({ Value t271653 = G.ROOM11_5490; double t271654 = n3_112316; f5520(t271653, t271654, W9_112307, H7_112308, get(self, NM(3), SITE(178798))); }); set(self, NM(1063), Value(t271655), SITE(178799)); t271655; });
{ double j_112332 = 0.0; double k_112333 = 0.0;
for (; ({ double t271657 = j_112332; (t271657 < n3_112316); }); (void)(j_112332 = (j_112332 + 6.0)), (void)(k_112333 = (k_112333 + 3.0))) {
{
Value p_112334 = element(D11_112315, k_112333); Value c2_112335 = ({ const Value t271658[] = {({ const Value t271659 = element(D11_112315, (k_112333 + 2.0)); ({ const Value t271660[] = {Value(1.0)}; invoke(t271659, NM(74), SITE(178801), t271660, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(178800)), undefined, t271658, uint32_t(2)); });
(void)({ const Value t271661 = C7_112306; ({ const Value t271662[] = {element(p_112334, 0.0), element(p_112334, 1.0), element(p_112334, 2.0), element(D11_112315, (k_112333 + 1.0)), ({ const Value t271663 = L5_112304; ({ const Value t271664[] = {listed({Value(double(i32(num(c2_112335)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112335)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112335)) & i32(255.0)))})}; invoke(t271663, NM(193), SITE(178802), t271664, uint32_t(1)); }); }), Value(({ Value t271667 = ({ Value t271665 = G.ROOM11_5490; element(t271665, (j_112332 + 3.0)); }); (num(t271667) * num(({ Value t271666 = G.ROOM11_5490; element(t271666, (j_112332 + 5.0)); }))); }))}; invoke(t271661, NM(261), SITE(178803), t271662, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 166620
Value w19670(const Call& c) { (void)c;   const Value door5_112715 = c.fn->held_()[0]; const Value q2_112724 = c.fn->held_()[1];  Value a2_112726 = c[0]; Value i_112727 = c[1]; 
return add(a2_112726, Value((equal(i_112727, door5_112715) ? 0.0 : (truthy(({ const Value t273116 = ({ const Value t273113 = ({ const Value t273110 = regex(TX(14674), ""); ({ const Value t273111[] = {get(i_112727, NM(83), SITE(180170))}; invoke(t273110, NM(72), SITE(180171), t273111, uint32_t(1)); }); }); !truthy(t273113) ? t273113 : Value(({ Value t273112 = get(i_112727, NM(103), SITE(180172)); less(t273112, add(q2_112724, Value(60.0)), 0); })); }); !truthy(t273116) ? t273116 : Value(({ Value t273115 = ({ const Value t273114 = get(i_112727, NM(101), SITE(180173)); !t273114.none() ? t273114 : get(i_112727, NM(103), SITE(180174)); }); less(t273115, Value((num(q2_112724) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t273109 = ({ const Value t273107 = ({ const Value t273104 = regex(TX(14673), ""); ({ const Value t273105[] = {get(i_112727, NM(83), SITE(180166))}; invoke(t273104, NM(72), SITE(180167), t273105, uint32_t(1)); }); }); !truthy(t273107) ? t273107 : Value(({ Value t273106 = get(i_112727, NM(103), SITE(180168)); less(t273106, Value((num(q2_112724) - 80.0)), 1); })); }); !truthy(t273109) ? t273109 : Value(({ Value t273108 = get(i_112727, NM(103), SITE(180169)); less(t273108, add(q2_112724, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// hold 166898
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112772 = c[0]; Value x_112773 = c[1]; 
if (!truthy(get(self, NM(2528), SITE(180609)))) {
return Value(false);
}
(void)({ const Value t273433 = ({ const Value t273431 = self; Value t273430 = get(t273431, NM(4199), SITE(180610)); if (!truthy(t273430)) { t273430 = ({ const Value t273432[] = {self}; construct(G.Reins_5506, t273432, uint32_t(1)); }); set(t273431, NM(4199), t273430, SITE(180611)); } t273430; }); ({ const Value t273434[] = {src_112772, x_112773}; invoke(t273433, NM(761), SITE(180612), t273434, uint32_t(2)); }); });
return Value(true);
}
// lit8 167457
Value f19748(double on14_113034, Value x_113005) { 
(void)({ const Value t274476 = (truthy(on14_113034) ? TX(15) : TX(534)); set(x_113005, NM(37), t274476, SITE(181913)); t274476; });
(void)({ const double t274477 = (truthy(on14_113034) ? 5.0 : 0.0); set(x_113005, NM(25), Value(t274477), SITE(181914)); t274477; });
return undefined;
}
// ease16 168288
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113470 = c[0]; Value b_113471 = c[1]; Value x_113472 = c[2]; 
Value u_113473 = ({ const Value t275690[] = {Value(({ double t275691 = (num(x_113472) - num(a2_113470)); (t275691 / (num(b_113471) - num(a2_113470))); }))}; call(G.clamp36_5564, undefined, t275690, uint32_t(1)); });
return Value(({ double t275692 = (num(u_113473) * num(u_113473)); (t275692 * (3.0 - (2.0 * num(u_113473)))); }));
}
// rest 168482
Value w19865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275929 = TX(767); set(self, NM(1221), t275929, SITE(183418)); t275929; });
(void)({ const double t275930 = 0.0; set(self, NM(174), Value(t275930), SITE(183419)); t275930; });
(void)({ const Value t275931 = self; ({ const Value t275932[] = {TX(767)}; invoke(t275931, NM(2342), SITE(183420), t275932, uint32_t(1)); }); });
(void)({ const bool t275935 = true; set(({ const Value t275933 = get(self, NM(605), SITE(183421)); ({ const Value t275934[] = {TX(14823)}; invoke(t275933, NM(2574), SITE(183422), t275934, uint32_t(1)); }); }), NM(1158), Value(t275935), SITE(183423)); t275935; });
(void)({ const bool t275938 = false; set(({ const Value t275936 = get(self, NM(605), SITE(183424)); ({ const Value t275937[] = {TX(14805)}; invoke(t275936, NM(2574), SITE(183425), t275937, uint32_t(1)); }); }), NM(1158), Value(t275938), SITE(183426)); t275938; });
(void)({ const Value t275941 = get(({ const Value t275939 = get(self, NM(605), SITE(183427)); ({ const Value t275940[] = {TX(14824)}; invoke(t275939, NM(2574), SITE(183428), t275940, uint32_t(1)); }); }), NM(18), SITE(183429)); ({ const Value t275942[] = {TX(5128)}; invoke(t275941, NM(2581), SITE(183430), t275942, uint32_t(1)); }); });
return undefined;
}
// beat3 169214
Value w19941(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_113852 = c[0]; 
return Value((Jmod((num(get(self, NM(790), SITE(184244))) * num(f3_113852)), 1.0) < 0.5));
}
// near13 169737
Value w19963(const Call& c) { (void)c;     Value dt_114034 = c[0]; Value t_114035 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114034)) / num(t_114035)))));
}
// bump 170119
Value w20000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114149 = c[0]; 
Value m3_114150 = get(self, NM(1062), SITE(185328));
if (truthy(({ const Value t277857 = ({ const Value t277856 = get(m3_114150, NM(143), SITE(185329)); truthy(t277856) ? t277856 : Value(!equal(get(get(self, NM(219), SITE(185330)), NM(1912), SITE(185331)), TX(2896))); }); truthy(t277857) ? t277857 : Value(less(Value(std::fabs(num(dv3_114149))), get(self, NM(735), SITE(185332)), 0)); }))) {
return undefined;
}
if (({ Value t277858 = G.WALL6_5195; f5429(m3_114150, t277858, Value(std::fabs(num(dv3_114149))), get(self, NM(3877), SITE(185333))); })) {
({ const Value t277859 = get(self, NM(1070), SITE(185334)); const Value t277861 = get(t277859, NM(126), SITE(185335)); const double t277862 = (num(t277861) + 1.0); set(t277859, NM(126), Value(t277862), SITE(185336)); t277862; });
}
return undefined;
}
// only 171171
Value w20084(const Call& c) { (void)c;     Value x_114330 = c[0]; 
return Value(!truthy(get(x_114330, NM(154), SITE(185888))));
}
// act 171464
Value w20179(const Call& c) { (void)c;     Value x_114412 = c[0]; Value k_114413 = c[1]; 
if (equal(k_114413, TX(15461))) {
(void)({ Value t278363 = get(x_114412, NM(116), SITE(185978)); ({ const double t278362 = ({ const double t278361 = 1.0; set(get(x_114412, NM(116), SITE(185976)), NM(4299), Value(t278361), SITE(185977)); t278361; }); set(t278363, NM(2213), Value(t278362), SITE(185979)); t278362; }); });
}
(void)({ const Value t278364 = k_114413; set(get(x_114412, NM(116), SITE(185980)), NM(4302), t278364, SITE(185981)); t278364; });
return undefined;
}
// log 171671
Value w20228(const Call& c) { (void)c;     Value x_114467 = c[0]; Value k_114468 = c[1]; 
return (equal(k_114468, TX(2328)) ? TX(15682) : TX(15683));
}
// log 171702
Value w20236(const Call& c) { (void)c;     Value x_114477 = c[0]; Value k_114478 = c[1]; Value was_114479 = c[2]; 
return (truthy(was_114479) ? TX(15728) : TX(15729));
}
// clamp40 172369
Value w20324(const Call& c) { (void)c;     Value x_114564 = c[0]; Value t278494 = c[1]; if (t278494.undef()) t278494 = Value(0.0); Value a2_114565 = t278494; Value t278495 = c[2]; if (t278495.undef()) t278495 = Value(1.0); Value b_114566 = t278495; 
return (less(x_114564, a2_114565, 0) ? a2_114565 : (less(x_114564, b_114566, 1) ? b_114566 : x_114564));
}
// bikey 172490
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value i_114619 = c[0]; 
return Value(equal(({ const Value t278550[] = {i_114619}; call(G.kindOf8_5729, undefined, t278550, uint32_t(1)); }), TX(772)));
}
// function 172895
Value w20455(const Call& c) { (void)c;   const Value s2_114814 = c.fn->held_()[0]; const Value car3_114815 = c.fn->held_()[1]; const Value x_114816 = c.fn->held_()[2];  Value h4_114820 = c[0]; 
return f5847(s2_114814, car3_114815, get(x_114816, NM(116), SITE(186519)), h4_114820);
}
// text 173320
Value w20529(const Call& c) { (void)c;      
return TX(15967);
}
// title 173321
Value w20531(const Call& c) { (void)c;      
return TX(15968);
}
// stop 173440
Value w20584(const Call& c) { (void)c;     Value why_114949 = c[0]; 
throw Thrown{({ const Value t279159[] = {why_114949}; construct(global(NM(1611), SITE(186717)), t279159, uint32_t(1)); })};
}
// function 175324
Value w20746(const Call& c) { (void)c;     Value c2_115364 = c[0]; 
return get(c2_115364, NM(495), SITE(187829));
}
// function 175505
Value w20810(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115486 = c.fn->held_()[0]; const Value c2_115489 = c.fn->held_()[1];  Value x_115509 = c[0]; 
return ({ const Value t281272[] = {s2_115486, c2_115489, x_115509}; call(G.spell3_5849, undefined, t281272, uint32_t(3)); });
}
// here 175644
Value w20912(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5877;
}
// function 176639
Value w21024(const Call& c) { (void)c;     Value c2_115948 = c[0]; 
return ({ const Value t282809 = c2_115948; ({ const Value t282810[] = {TX(4099), Value(function(w21025, "", 1, {c2_115948}, 2))}; invoke(t282809, NM(2431), SITE(190315), t282810, uint32_t(2)); }); });
}
// key 177315
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6099;
}
// haul3 178311
Value w21271(const Call& c) { (void)c;     Value m3_116566 = c[0]; Value x_116567 = c[1]; Value t_116568 = c[2]; 
return ({ double t284308 = (1.42 + (0.24 * std::sin((num(t_116568) * 7.0)))); f6104(m3_116566, x_116567, Value(t284308), made(SHAPE(1099), {Value(1.0), Value((-0.26))})); });
}
// at 178389
Value w21283(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116591 = c.fn->held_()[0]; const Value t0_116592 = c.fn->held_()[1]; const double x_116590 = num(c.fn->held_()[2]);  Value t_116593 = c[0]; 
return made(SHAPE(2934), {({ const Value t284364 = w_116591; ({ const Value t284365[] = {t_116593}; invoke(t284364, NM(81), SITE(191606), t284365, uint32_t(1)); }); }), (truthy(({ const Value t284366[] = {t_116593, add(t0_116592, Value(1.4)), add(t0_116592, Value(4.0))}; call(G.on5_6055, undefined, t284366, uint32_t(3)); })) ? listed({Value(function(w21284, "", 1, {Value(x_116590)}, 2))}) : Value(array()))});
}
// function 178396
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116596 = c[0]; 
const Value t284375 = c2_116596; needObject(t284375); Value P15_116597 = get(t284375, NM(876), SITE(191611)); Value w_116598 = ({ const Value t284376[] = {TX(3158), get(P15_116597, NM(715), SITE(191612))}; construct(G.Way2_6032, t284376, uint32_t(2)); });
(void)({ const Value t284399 = ({ const Value t284397 = ({ const Value t284395 = ({ const Value t284393 = ({ const Value t284391 = ({ const Value t284389 = ({ const Value t284387 = ({ const Value t284385 = ({ const Value t284383 = ({ const Value t284381 = ({ const Value t284379 = ({ const Value t284377 = w_116598; ({ const Value t284378[] = {Value((-1.0))}; invoke(t284377, NM(169), SITE(191613), t284378, uint32_t(1)); }); }); ({ const Value t284380[] = {TX(117), Value(1.6)}; invoke(t284379, NM(1131), SITE(191614), t284380, uint32_t(2)); }); }); ({ const Value t284382[] = {Value(1.0)}; invoke(t284381, NM(169), SITE(191615), t284382, uint32_t(1)); }); }); ({ const Value t284384[] = {TX(1442), Value(1.2)}; invoke(t284383, NM(1131), SITE(191616), t284384, uint32_t(2)); }); }); ({ const Value t284386[] = {Value((num(get(P15_116597, NM(186), SITE(191617))) - 0.8)), Value(1.0)}; invoke(t284385, NM(1127), SITE(191618), t284386, uint32_t(2)); }); }); ({ const Value t284388[] = {Value(1.0)}; invoke(t284387, NM(169), SITE(191619), t284388, uint32_t(1)); }); }); ({ const Value t284390[] = {TX(1234), Value(1.8)}; invoke(t284389, NM(1131), SITE(191620), t284390, uint32_t(2)); }); }); ({ const Value t284392[] = {TX(1382), Value(1.4)}; invoke(t284391, NM(1131), SITE(191621), t284392, uint32_t(2)); }); }); ({ const Value t284394[] = {TX(1442), Value(1.2)}; invoke(t284393, NM(1131), SITE(191622), t284394, uint32_t(2)); }); }); ({ const Value t284396[] = {TX(1237), Value(1.6)}; invoke(t284395, NM(1131), SITE(191623), t284396, uint32_t(2)); }); }); ({ const Value t284398[] = {get(P15_116597, NM(715), SITE(191624)), Value(1.0)}; invoke(t284397, NM(1127), SITE(191625), t284398, uint32_t(2)); }); }); invoke(t284399, NM(101), SITE(191626), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116598, NM(174), SITE(191627)), listed({listed({Value((num(get(w_116598, NM(174), SITE(191628))) - 5.6)), TX(3158), TX(16925)})}), Value(array()), Value(function(w21287, "at", 1, {w_116598}, 2))});
}
// function 178450
Value w21305(const Call& c) { (void)c;     Value p2_116639 = c[0]; 
(void)({ const Value t284518 = p2_116639; ({ const Value t284519[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4309)}; invoke(t284518, NM(61), SITE(191715), t284519, uint32_t(5)); }); });
(void)({ const Value t284520 = p2_116639; ({ const Value t284521[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4310), Value(0.0)}; invoke(t284520, NM(124), SITE(191716), t284521, uint32_t(3)); }); });
return undefined;
}
// function 178462
Value w21311(const Call& c) { (void)c;     Value p3_116649 = c[0]; 
return ({ const Value t284554 = p3_116649; ({ const Value t284555[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1900), Value(0.0)}; invoke(t284554, NM(61), SITE(191734), t284555, uint32_t(6)); }); });
}
// HIGH 178520
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6147);
}
// answer 178527
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6178;
}
// function 178995
Value w21393(const Call& c) { (void)c;     Value c2_116740 = c[0]; 
if (truthy(({ const bool t284815 = !equal(get(get(c2_116740, NM(103), SITE(191952)), NM(754), SITE(191953)), Value(1.0)); t284815 ? Value(t284815) : ({ const Value t284813 = listed({TX(179), TX(2161), TX(3636)}); ({ const Value t284814[] = {get(get(c2_116740, NM(876), SITE(191954)), NM(1136), SITE(191955))}; invoke(t284813, NM(443), SITE(191956), t284814, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_116741 = ({ const Value t284816 = c2_116740; ({ const Value t284817[] = {Value((num(element(get(get(c2_116740, NM(876), SITE(191957)), NM(713), SITE(191958)), 1.0)) - 0.1))}; invoke(t284816, NM(477), SITE(191959), t284817, uint32_t(1)); }); }); double y_116742 = ({ Value t284818 = get(get(c2_116740, NM(789), SITE(191960)), NM(481), SITE(191961)); (num(t284818) - (0.03 * num(get(get(c2_116740, NM(789), SITE(191962)), NM(152), SITE(191963))))); }); Value k_116743 = get(get(c2_116740, NM(789), SITE(191964)), NM(152), SITE(191965));
{ double n3_116744 = 0.0;
for (; (n3_116744 < 5.0); (n3_116744 = (n3_116744 + 1.0))) {
{
Value u_116745 = ({ Value t284820 = get(c2_116740, NM(174), SITE(191966)); f417(t284820, 2.2, n3_116744, Value(5.0), undefined); });
(void)({ const Value t284821 = get(c2_116740, NM(124), SITE(191967)); ({ const Value t284822[] = {add(x_116741, Value(((num(u_116745) * 0.3) * num(k_116743)))), Value((y_116742 + ((num(u_116745) * 0.05) * num(k_116743)))), Value(function(w21394, "", 1, {}, 2))}; invoke(t284821, NM(81), SITE(191968), t284822, uint32_t(3)); }); });
}
} }
return undefined;
}
// helmet 179291
Value w21442(const Call& c) { (void)c;     Value p_116868 = c[0]; Value t285242 = c[1]; if (t285242.undef()) t285242 = TX(17038); Value c2_116869 = t285242; 
(void)({ const Value t285243 = p_116868; ({ const Value t285244[] = {TX(17039), ({ const Value t285245 = p_116868; ({ const Value t285246[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4352)}), listed({Value(1.0), c2_116869})}; invoke(t285245, NM(127), SITE(192245), t285246, uint32_t(6)); }); })}; invoke(t285243, NM(550), SITE(192246), t285244, uint32_t(2)); }); });
(void)({ const Value t285247 = p_116868; ({ const Value t285248[] = {TX(17040), TX(16986)}; invoke(t285247, NM(550), SITE(192247), t285248, uint32_t(2)); }); });
(void)({ const Value t285249 = p_116868; ({ const Value t285250[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4204), Value(0.014)}; invoke(t285249, NM(117), SITE(192248), t285250, uint32_t(3)); }); });
return undefined;
}
// function 180043
Value w21548(const Call& c) { (void)c;      
return Value(1.0);
}
// play 180596
Value w21641(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117392 = c.fn->held_()[0];  Value c2_117393 = c[0]; 
return ({ const Value t286718 = made(SHAPE(1048), {G.seizes_8354, G.folds2_8355, G.cooks_8358, G.leaves4_8360}); const Value t286719 = element(t286718, get(d_117392, NM(152), SITE(193213))); ({ const Value t286720[] = {c2_117393, d_117392}; call(t286719, t286718, t286720, uint32_t(2)); }); });
}
// function 182049
Value w21714(const Call& c) { (void)c;   const Value who3_117585 = c.fn->held_()[0]; const Value when2_117586 = c.fn->held_()[1];  Value l_117587 = c[0]; 
return Value((equal(element(l_117587, 1.0), who3_117585) && equal(element(l_117587, 2.0), when2_117586)));
}
// about 182971
Value w21904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118073 = c[0]; 
Value q2_118074 = ({ Value t288265; t288265 = ({ const Value t288266 = get(self, NM(4394), SITE(194445)); if (t288266.none()) goto L288264; element(t288266, n3_118073); }); L288264: t288265; }); Value s2_118075 = ({ Value t288268; t288268 = ({ const Value t288269 = get(get(self, NM(268), SITE(194446)), NM(3976), SITE(194447)); if (t288269.none()) goto L288267; element(t288269, n3_118073); }); L288267: t288268; });
Value o_118076 = ({ const Value t288279 = q2_118074; truthy(t288279) ? t288279 : ({ const Value t288278 = s2_118075; !truthy(t288278) ? t288278 : made(SHAPE(3003), {get(s2_118075, NM(103), SITE(194448)), ({ const Value t288273 = ({ Value t288271; t288271 = ({ const Value t288272 = element(G.KNOWN4_6310, n3_118073); if (t288272.none()) goto L288270; element(t288272, 0.0); }); L288270: t288271; }); !t288273.none() ? t288273 : Value((-20.0)); }), ({ const Value t288277 = ({ Value t288275; t288275 = ({ const Value t288276 = element(G.KNOWN4_6310, n3_118073); if (t288276.none()) goto L288274; element(t288276, 1.0); }); L288274: t288275; }); !t288277.none() ? t288277 : Value(0.0); })}); }); });
return (truthy(({ const Value t288286 = o_118076; !truthy(t288286) ? t288286 : get(self, NM(1134), SITE(194453)); })) ? ({ Obj* t288280 = object(3); copyInto(t288280, o_118076); t288280->put(NM(140), ({ Value t288281 = get(o_118076, NM(140), SITE(194449)); add(t288281, get(self, NM(1134), SITE(194450))); })); t288280->put(NM(1144), ({ Value t288283; t288283 = ({ const Value t288284 = get(o_118076, NM(1144), SITE(194451)); if (t288284.none()) goto L288282; ({ const Value t288285[] = {Value(function(w21905, "", 1, {self}, 2))}; invoke(t288284, NM(16), SITE(194452), t288285, uint32_t(1)); }); }); L288282: t288283; })); Value{t288280}; }) : o_118076);
}
// drift 183067
Value w21913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118118 = c[0]; 
return Value(({ double t288430 = ({ Value t288428 = ({ Value t288427 = ({ double t288424 = ({ Value t288423 = get(v_118118, NM(123), SITE(194584)); (num(t288423) - num(get(v_118118, NM(442), SITE(194585)))); }); add(Value(t288424), get(get(v_118118, NM(806), SITE(194586)), NM(140), SITE(194587))); }); add(t288427, ({ const Value t288426 = ({ const Value t288425 = get(get(v_118118, NM(2204), SITE(194588)), NM(4398), SITE(194589)); truthy(t288425) ? t288425 : get(get(v_118118, NM(2204), SITE(194590)), NM(4399), SITE(194591)); }); truthy(t288426) ? t288426 : Value(0.0); })); }); (num(t288428) - num(get(get(v_118118, NM(2204), SITE(194592)), NM(4023), SITE(194593)))); }); (t288430 - num(({ const Value t288429 = v_118118; invoke(t288429, NM(2966), SITE(194594), nullptr, uint32_t(0)); }))); }));
}
// tick 183090
Value w21915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288449 = c[0]; if (t288449.undef()) t288449 = Value(array()); Value alive2_118122 = t288449; 
Value c2_118123 = get(self, NM(2204), SITE(194621));
if (!truthy(c2_118123)) {
{
(void)({ const Value t288450 = get(self, NM(1474), SITE(194622)); invoke(t288450, NM(530), SITE(194623), nullptr, uint32_t(0)); });
(void)({ const Value t288451 = Value(object()); set(self, NM(1567), t288451, SITE(194624)); t288451; });
return undefined;
}
}
if (equal(({ Value t288453; t288453 = ({ const Value t288454 = get(self, NM(2205), SITE(194625)); if (t288454.none()) goto L288452; get(t288454, NM(4032), SITE(194626)); }); L288452: t288453; }), c2_118123)) {
(void)({ const Value t288455 = get(get(self, NM(2205), SITE(194627)), NM(870), SITE(194628)); ({ const Value t288456[] = {Value(({ Value t288457 = get(self, NM(870), SITE(194629)); (num(t288457) * num(get(self, NM(4112), SITE(194630)))); })), get(c2_118123, NM(4023), SITE(194631)), Value((less(get(self, NM(4112), SITE(194632)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t288455, NM(4025), SITE(194633), t288456, uint32_t(3)); }); });
}
(void)({ const Value t288458 = get(c2_118123, NM(4023), SITE(194634)); set(self, NM(1039), t288458, SITE(194635)); t288458; });
if (truthy(({ const Value t288459 = get(get(self, NM(1474), SITE(194636)), NM(111), SITE(194637)); !truthy(t288459) ? t288459 : Value(!truthy(get(self, NM(2311), SITE(194638)))); }))) {
(void)({ const Value t288461 = ({ const Value t288460[] = {Value(function(w21916, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2547), SITE(194639)), undefined, t288460, uint32_t(2)); }); set(self, NM(2311), t288461, SITE(194640)); t288461; });
}
for (Walk t288462(({ Arr* t288463 = array(1); spread(t288463, get(self, NM(1474), SITE(194641))); Value{t288463}; })); t288462.next();) { Value v_118124 = t288462.now();
{
if (truthy(get(v_118124, NM(1135), SITE(194642)))) {
{
(void)({ const Value t288464 = get(self, NM(1474), SITE(194643)); ({ const Value t288465[] = {v_118124}; invoke(t288464, NM(115), SITE(194644), t288465, uint32_t(1)); }); });
continue;
}
}
Value own9_118125 = get(get(v_118124, NM(171), SITE(194645)), NM(1163), SITE(194646)); Value a2_118126 = get(c2_118123, NM(4023), SITE(194647));
if (truthy(({ const Value t288468 = own9_118125; !truthy(t288468) ? t288468 : Value(!truthy(({ const Value t288466 = alive2_118122; ({ const Value t288467[] = {own9_118125}; invoke(t288466, NM(443), SITE(194648), t288467, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t288470 = ({ const Value t288469 = get(own9_118125, NM(4400), SITE(194649)); truthy(t288469) ? t288469 : get(v_118124, NM(101), SITE(194650)); }); truthy(t288470) ? t288470 : Value(less(get(v_118124, NM(123), SITE(194651)), a2_118126, 1)); }))) {
(void)({ const Value t288471 = self; ({ const Value t288472[] = {v_118124, Value((truthy(get(own9_118125, NM(4400), SITE(194652))) ? 0.05 : 0.12))}; invoke(t288471, NM(1122), SITE(194653), t288472, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t288473 = get(v_118124, NM(123), SITE(194654)); less(t288473, add(a2_118126, Value(0.02)), 1); }) && ({ double t288476 = std::fabs(num(({ const Value t288474 = self; ({ const Value t288475[] = {v_118124}; invoke(t288474, NM(1300), SITE(194655), t288475, uint32_t(1)); }); }))); (t288476 > G.LATE6_6305); }))) {
{
(void)({ const Value t288477 = null; set(get(v_118124, NM(1061), SITE(194656)), NM(4053), t288477, SITE(194657)); t288477; });
{ try {
(void)({ const Value t288479 = get(v_118124, NM(1061), SITE(194658)); invoke(t288479, NM(1150), SITE(194659), nullptr, uint32_t(0)); });
(void)({ const Value t288480 = get(v_118124, NM(127), SITE(194660)); invoke(t288480, NM(3881), SITE(194661), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288478) { (void)t288478; 
} }
(void)({ const Value t288481 = self; ({ const Value t288482[] = {c2_118123, v_118124}; invoke(t288481, NM(1285), SITE(194662), t288482, uint32_t(2)); }); });
}
}
if (truthy(get(v_118124, NM(101), SITE(194663)))) {
{
double e_118127 = ({ double t288487 = ({ Value t288486 = ({ const Value t288483 = v_118124; invoke(t288483, NM(101), SITE(194664), nullptr, uint32_t(0)); }); (num(t288486) - num(({ const Value t288485 = ({ const Value t288484 = get(c2_118123, NM(4398), SITE(194665)); truthy(t288484) ? t288484 : get(c2_118123, NM(4399), SITE(194666)); }); truthy(t288485) ? t288485 : Value(0.0); }))); }); (t288487 - (num(get(v_118124, NM(211), SITE(194667))) / 2.0)); });
if ((e_118127 < 0.05)) {
{
Value s2_118128 = add(a2_118126, Value(Jmax(0.0, e_118127)));
(void)({ const Value t288488 = get(get(v_118124, NM(127), SITE(194668)), NM(870), SITE(194669)); ({ const Value t288489[] = {a2_118126}; invoke(t288488, NM(4024), SITE(194670), t288489, uint32_t(1)); }); });
(void)({ const Value t288490 = get(get(v_118124, NM(127), SITE(194671)), NM(870), SITE(194672)); ({ const Value t288491[] = {get(v_118124, NM(739), SITE(194673)), a2_118126}; invoke(t288490, NM(4048), SITE(194674), t288491, uint32_t(2)); }); });
(void)({ const Value t288492 = get(get(v_118124, NM(127), SITE(194675)), NM(870), SITE(194676)); ({ const Value t288493[] = {get(v_118124, NM(739), SITE(194677)), s2_118128}; invoke(t288492, NM(4048), SITE(194678), t288493, uint32_t(2)); }); });
(void)({ const Value t288494 = get(get(v_118124, NM(127), SITE(194679)), NM(870), SITE(194680)); ({ const Value t288495[] = {Value(0.0), add(s2_118128, get(v_118124, NM(211), SITE(194681)))}; invoke(t288494, NM(4049), SITE(194682), t288495, uint32_t(2)); }); });
{ try {
(void)({ const Value t288497 = get(v_118124, NM(1061), SITE(194683)); ({ const Value t288498[] = {add(add(s2_118128, get(v_118124, NM(211), SITE(194684))), Value(0.02))}; invoke(t288497, NM(1150), SITE(194685), t288498, uint32_t(1)); }); });
}
 catch (Thrown& t288496) { (void)t288496; 
} }
(void)({ const Value t288499 = get(self, NM(1474), SITE(194686)); ({ const Value t288500[] = {v_118124}; invoke(t288499, NM(115), SITE(194687), t288500, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// low9 183580
Value f21988(Value f3_118333, Value p_118315, Value X_118316, Value V5_118295, bool marta_118308, Value k_118297) { 
return ({ const Value t289548 = p_118315; ({ const Value t289549[] = {({ const Value t289550[] = {Value(0.0)}; call(X_118316, undefined, t289550, uint32_t(1)); }), Value(({ Value t289551 = get(V5_118295, NM(8), SITE(195728)); (num(t289551) - ((marta_118308 ? 0.13 : 0.2) * num(k_118297))); })), f3_118333}; invoke(t289548, NM(81), SITE(195729), t289549, uint32_t(3)); }); });
}
// function 183845
Value w22040(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118480 = c.fn->held_()[0];  Value id_118488 = c[0]; 
Value l_118489 = element(G.BY_6270, id_118488);
if (truthy(l_118489)) {
(void)({ Value t289847 = get(self, NM(2322), SITE(196034)); ({ const Value t289846 = element(l_118489, 3.0); set(t289847, NM(109), t289846, SITE(196035)); t289846; }); });
}
(void)({ Value t289849; t289849 = ({ const Value t289850 = app_118480; const Value t289851 = get(t289850, NM(2502), SITE(196036)); if (t289851.none()) goto L289848; ({ const Value t289852[] = {get(self, NM(636), SITE(196037)), id_118488}; call(t289851, t289850, t289852, uint32_t(2)); }); }); L289848: t289849; });
return undefined;
}
// haggle 184298
Value w22123(const Call& c) { Globals& G = *now_; (void)c;     Value d_118695 = c[0]; 
return made(SHAPE(2962), {({ Value t290339 = made(SHAPE(1161), {TX(17361), TX(17362), TX(17363), TX(17364)}); element(t290339, get(d_118695, NM(101), SITE(196495))); }), listed({({ const Value t290340[] = {d_118695, Value(function(w22124, "", 1, {d_118695}, 2)), Value(15.6)}; call(G.scene2_6348, undefined, t290340, uint32_t(3)); })})});
}
// play 184300
Value w22128(const Call& c) { (void)c;   const Value d_118699 = c.fn->held_()[0];  Value c2_118700 = c[0]; 
return f6689(c2_118700, d_118699);
}
// tree5 184794
Value w22206(const Call& c) { (void)c;     Value p_118906 = c[0]; Value x_118907 = c[1]; Value y_118908 = c[2]; Value h4_118909 = c[3]; Value R6_118910 = c[4]; 
Box* arm3_118911 = box();
arm3_118911->v = Value(function(w22207, "arm3", 5, {p_118906, Value(reinterpret_cast<uint64_t>(arm3_118911), 0), R6_118910}, 2));
(void)({ const Value t290861[] = {x_118907, y_118908, Value((num(h4_118909) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_118909) * 0.032))}; call(arm3_118911->v, undefined, t290861, uint32_t(5)); });
return undefined;
}
// function 185121
Value w22240(const Call& c) { (void)c;   const Value t_119083 = c.fn->held_()[0]; const Value ex_119087 = c.fn->held_()[1]; const Value p_119080 = c.fn->held_()[2];  const Value t291323 = listOf(c[0]); Value b_119113 = element(t291323, 0.0); Value d_119114 = element(t291323, 1.0); Value i_119115 = c[1]; 
{ double n3_119116 = 0.0;
for (; (n3_119116 < 7.0); (n3_119116 = (n3_119116 + 1.0))) {
(void)({ Value t291327 = ({ Value t291325 = add(b_119113, Value(0.12)); add(t291325, Value(((n3_119116 * num(d_119114)) / 7.0))); }); double t291328 = ({ double t291326 = n3_119116; (t291326 + (num(i_119115) * 9.0)); }); f22238(t291327, t291328, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119083, ex_119087, p_119080); });
} }
return undefined;
}
// function 185408
Value w22281(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119276 = c.fn->held_()[0];  Value p3_119283 = c[0]; 
return ({ const Value t291810[] = {p3_119283, made(SHAPE(3056), {get(w_119276, NM(270), SITE(197397)), Value(({ double t291812 = ({ Value t291811 = get(w_119276, NM(477), SITE(197398)); (num(t291811) - num(get(w_119276, NM(498), SITE(197399)))); }); (t291812 / num(get(G.TRUCK2_6435, NM(61), SITE(197400)))); })), Value(1.0)})}; call(G.truck2_6436, undefined, t291810, uint32_t(2)); });
}
// function 187314
Value w22530(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120346 = c.fn->held_()[0];  Value p2_120347 = c[0]; 
return ({ const Value t294493[] = {p2_120347, made(SHAPE(1033), {c2_120346})}; call(G.mug_2441, undefined, t294493, uint32_t(2)); });
}
// clock 187578
Value w22559(const Call& c) { (void)c;     Value q2_120493 = c[0]; 
return made(SHAPE(3078), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3636), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14531), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4712), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1585), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4245), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4245), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1139), Value((-2.0)), Value(0.7)})}), Value(function(w22560, "back", 1, {}, 2)), Value(function(w22561, "live", 2, {}, 2))});
}
// live 188022
Value w22636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120676 = c.fn->held_()[0];  Value p_120677 = c[0]; Value t_120678 = c[1]; 
(void)({ const Value t295377[] = {p_120677, get(q2_120676, NM(1062), SITE(199883)), Value(7.0)}; call(G.auto_6530, undefined, t295377, uint32_t(3)); });
Value u_120679 = ({ const Value t295378[] = {Value((num(t_120678) / 3.0))}; call(G.clamp61_6517, undefined, t295378, uint32_t(1)); }); Value x_120680 = ({ const Value t295379[] = {Value((-1.1)), Value(2.1), u_120679}; call(G.mix37_6518, undefined, t295379, uint32_t(3)); }); double tilt2_120681 = (less(t_120678, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t295380[] = {t_120678, Value(3.0), Value(3.25)}; call(G.st5_6473, undefined, t295380, uint32_t(3)); })))));
(void)({ const Value t295381[] = {p_120677, Value((num(x_120680) - 0.72)), TX(17942), ({ Obj* t295382 = object(3); t295382->put(NM(174), t_120678); t295382->put(NM(370), Value(1.0)); copyInto(t295382, (less(t_120678, Value(3.0), 0) ? made(SHAPE(3100), {Value((num(x_120680) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_120678, Value(5.8), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value((0.46 + ({ double t295384 = (0.05 * num(({ const Value t295383[] = {Value((num(t_120678) * 9.0))}; call(G.sin10_6521, undefined, t295383, uint32_t(1)); }))); (t295384 * (less(t_120678, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t295386 = (0.1 * num(({ const Value t295385[] = {Value((num(t_120678) * 6.0))}; call(G.sin10_6521, undefined, t295385, uint32_t(1)); }))); (t295386 * (less(t_120678, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295387[] = {Value(0.4), Value(0.46), ({ const Value t295388[] = {t_120678, Value(5.8), Value(6.3)}; call(G.st5_6473, undefined, t295388, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295387, uint32_t(3)); }), ({ const Value t295389[] = {Value((-0.4)), Value(0.0), ({ const Value t295390[] = {t_120678, Value(5.8), Value(6.3)}; call(G.st5_6473, undefined, t295390, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295389, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t295382}; })}; call(G.man2_6526, undefined, t295381, uint32_t(4)); });
(void)({ const Value t295391 = p_120677; ({ const Value t295392[] = {x_120680, Value(0.02), Value(function(w22637, "", 1, {}, 2)), Value(tilt2_120681)}; invoke(t295391, NM(664), SITE(199884), t295392, uint32_t(4)); }); });
return undefined;
}
// function 188458
Value w22710(const Call& c) { (void)c;     Value p3_120872 = c[0]; 
(void)({ const Value t296010 = p3_120872; ({ const Value t296011[] = {TX(18034), TX(4664)}; invoke(t296010, NM(550), SITE(200095), t296011, uint32_t(2)); }); });
(void)({ const Value t296012 = p3_120872; ({ const Value t296013[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4665), Value(0.026)}; invoke(t296012, NM(117), SITE(200096), t296013, uint32_t(3)); }); });
return undefined;
}
// w 189022
double f22770(double u_121087, Value t_121084) { Globals& G = *now_; 
return ((0.11 * u_121087) * num(({ const Value t296442[] = {Value(((num(t_121084) * 4.2) - (u_121087 * 3.4)))}; call(G.sin12_6574, undefined, t296442, uint32_t(1)); })));
}
// live 189322
Value w22820(const Call& c) { Globals& G = *now_; (void)c;     Value p_121266 = c[0]; Value t_121267 = c[1]; Value q2_121268 = c[2]; 
Value all6_121269 = ({ const Value t296891 = q2_121268; ({ const Value t296892[] = {TX(15108)}; invoke(t296891, NM(84), SITE(200603), t296892, uint32_t(1)); }); });
if (truthy(({ const Value t296893 = q2_121268; ({ const Value t296894[] = {TX(18185), TX(3222)}; invoke(t296893, NM(4441), SITE(200604), t296894, uint32_t(2)); }); }))) {
{
(void)({ const Value t296895 = p_121266; ({ const Value t296896[] = {Value(2.12), Value(0.745), Value(function(w22821, "", 1, {}, 2))}; invoke(t296895, NM(664), SITE(200605), t296896, uint32_t(3)); }); });
(void)({ const Value t296897 = p_121266; ({ const Value t296898[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4380), G.INK22_6571, Value(0.01)}; invoke(t296897, NM(61), SITE(200606), t296898, uint32_t(7)); }); });
(void)({ const Value t296899 = p_121266; ({ const Value t296900[] = {TX(18186), Value(2.77), Value(0.79), Value(0.07), TX(18187)}; invoke(t296899, NM(174), SITE(200607), t296900, uint32_t(5)); }); });
}
}
(void)({ const Value t296901 = q2_121268; ({ const Value t296902[] = {p_121266, t_121267, TX(15108), Value(0.62), made(SHAPE(635), {TX(1396)})}; invoke(t296901, NM(2189), SITE(200608), t296902, uint32_t(5)); }); });
(void)({ const Value t296903 = q2_121268; ({ const Value t296904[] = {p_121266, t_121267, TX(3158), Value(1.9), made(SHAPE(3125), {TX(1121), TX(1074), Value(1.0)})}; invoke(t296903, NM(2189), SITE(200609), t296904, uint32_t(5)); }); });
(void)({ const Value t296905 = q2_121268; ({ const Value t296906[] = {p_121266, t_121267, TX(2649), Value((truthy(all6_121269) ? 3.45 : 3.35)), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t296905, NM(2189), SITE(200610), t296906, uint32_t(5)); }); });
return undefined;
}
// live 189550
Value w22865(const Call& c) { (void)c;     Value p_121368 = c[0]; Value t_121369 = c[1]; Value q2_121370 = c[2]; 
(void)({ const Value t297238 = p_121368; ({ const Value t297239[] = {Value(3.5), Value(0.0), Value(function(w22866, "", 1, {q2_121370}, 2))}; invoke(t297238, NM(664), SITE(200754), t297239, uint32_t(3)); }); });
(void)({ const Value t297240 = q2_121370; ({ const Value t297241[] = {p_121368, t_121369, TX(2651), Value(4.95), made(SHAPE(3136), {Value(1.0), TX(1320), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t297240, NM(2189), SITE(200755), t297241, uint32_t(6)); }); });
return undefined;
}
// railbroke 189798
Value w22910(const Call& c) { (void)c;      
return f6779(0.0);
}
// there 189976
Value w22941(const Call& c) { (void)c;      
return f6786(2.0);
}
// function 190036
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121559 = c[0]; 
return ({ const Value t297894[] = {p2_121559, Value(2.0)}; call(G.lying_2414, undefined, t297894, uint32_t(2)); });
}
// over 190501
Value w23032(const Call& c) { (void)c;     Value p_121827 = c[0]; 
return ({ const Value t298546 = p_121827; ({ const Value t298547[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t298546, NM(524), SITE(201327), t298547, uint32_t(5)); }); });
}
// function 190574
Value w23046(const Call& c) { Globals& G = *now_; (void)c;     Value p_121870 = c[0]; Value w_121871 = c[1]; Value h4_121872 = c[2]; 
(void)({ const Value t298682[] = {p_121870, w_121871, h4_121872, ({ Obj* t298683 = object(3); copyInto(t298683, G.NIGHTFIELD_6613); t298683->put(NM(8), Value(0.34)); t298683->put(NM(695), TX(17207)); Value{t298683}; })}; call(G.FAR15_6623, undefined, t298682, uint32_t(4)); });
for (Walk t298684(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t298684.next();) { const Value t298685 = listOf(t298684.now()); Value a2_121873 = element(t298685, 0.0); Value b_121874 = element(t298685, 1.0); Value r4_121875 = element(t298685, 2.0);
(void)({ const Value t298686 = p_121870; ({ const Value t298687[] = {a2_121873, Value((num(h4_121872) * num(b_121874))), r4_121875, TX(18498), Value(0.0)}; invoke(t298686, NM(171), SITE(201391), t298687, uint32_t(5)); }); });
}
return undefined;
}
// function 190611
Value w23057(const Call& c) { Globals& G = *now_; (void)c;     Value p_121907 = c[0]; Value w_121908 = c[1]; Value h4_121909 = c[2]; 
(void)({ const Value t298737[] = {p_121907, w_121908, h4_121909, TX(5025)}; call(G.speck2_6626, undefined, t298737, uint32_t(4)); });
{ double i_121910 = 0.0;
for (; (i_121910 < 90.0); (i_121910 = (i_121910 + 1.0))) {
{
double a2_121911 = (num(({ const Value t298739[] = {Value(1.0), Value(i_121910)}; call(G.hash_268, undefined, t298739, uint32_t(2)); })) * num(w_121908)); double b_121912 = (num(({ const Value t298740[] = {Value(2.0), Value(i_121910)}; call(G.hash_268, undefined, t298740, uint32_t(2)); })) * num(h4_121909));
(void)({ const Value t298741 = p_121907; ({ const Value t298742[] = {listed({listed({Value(a2_121911), Value((b_121912 - 0.04))}), listed({Value((a2_121911 + (0.03 * (num(({ const Value t298743[] = {Value(3.0), Value(i_121910)}; call(G.hash_268, undefined, t298743, uint32_t(2)); })) - 0.5)))), Value((b_121912 + 0.05))})}), (truthy(Jmod(i_121910, 3.0)) ? TX(18506) : TX(18507)), Value(0.005)}; invoke(t298741, NM(117), SITE(201411), t298742, uint32_t(3)); }); });
}
} }
(void)({ const Value t298744 = p_121907; ({ const Value t298745[] = {Value(0.12), Value((num(h4_121909) * 0.72)), Value(function(w23058, "", 1, {}, 2)), Value((-0.3))}; invoke(t298744, NM(664), SITE(201412), t298745, uint32_t(4)); }); });
return undefined;
}
// function 191520
Value w23219(const Call& c) { (void)c;     const Value t300051 = listOf(c[0]); Value a2_122373 = element(t300051, 0.0); Value b_122374 = element(t300051, 1.0); 
return glue({({ const Value t300052 = a2_122373; ({ const Value t300053[] = {Value(1.0)}; invoke(t300052, NM(437), SITE(202376), t300053, uint32_t(1)); }); }), TX(1), ({ const Value t300054 = b_122374; ({ const Value t300055[] = {Value(1.0)}; invoke(t300054, NM(437), SITE(202377), t300055, uint32_t(1)); }); })});
}
// course 191527
Value w23221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122376 = c[0]; 
Value q2_122377 = ({ const Value t300059 = get(self, NM(817), SITE(202383)); ({ const Value t300060[] = {id_122376}; invoke(t300059, NM(75), SITE(202384), t300060, uint32_t(1)); }); });
if (!truthy(q2_122377)) {
{
Value course2_122378 = ({ const Value t300061[] = {id_122376}; call(G.courseOf_5281, undefined, t300061, uint32_t(1)); }); Value t_122379 = f5505(course2_122378, MISSING);
(void)({ const Value t300062 = get(self, NM(817), SITE(202385)); ({ const Value t300063[] = {id_122376, (q2_122377 = ({ Obj* t300064 = object(4); t300064->put(NM(1830), course2_122378); t300064->put(NM(1556), ({ const Value t300065[] = {course2_122378, get(course2_122378, NM(500), SITE(202386))}; construct(G.Track2_5605, t300065, uint32_t(2)); })); copyInto(t300064, t_122379); t300064->put(NM(2074), ({ const Value t300066[] = {f5510(course2_122378, MISSING)}; call(G.ways_5455, undefined, t300066, uint32_t(1)); })); Value{t300064}; }))}; invoke(t300062, NM(76), SITE(202387), t300063, uint32_t(2)); }); });
}
}
return q2_122377;
}
// field 191547
Value w23225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122387 = c[0]; 
Value e_122388 = get(s2_122387, NM(2239), SITE(202411)); Value car3_122389 = ({ const Value t300087 = get(s2_122387, NM(1508), SITE(202412)); ({ const Value t300088[] = {Value(function(w23226, "", 1, {e_122388}, 2))}; invoke(t300087, NM(208), SITE(202413), t300088, uint32_t(1)); }); }); Value key7_122390 = ({ const Value t300089 = listed({get(s2_122387, NM(492), SITE(202414)), get(e_122388, NM(492), SITE(202415)), get(e_122388, NM(80), SITE(202416)), get(car3_122389, NM(80), SITE(202417)), get(s2_122387, NM(702), SITE(202418))}); invoke(t300089, NM(17), SITE(202419), nullptr, uint32_t(0)); });
if (equal(({ Value t300091; t300091 = ({ const Value t300092 = get(self, NM(219), SITE(202420)); if (t300092.none()) goto L300090; get(t300092, NM(221), SITE(202421)); }); L300090: t300091; }), key7_122390)) {
return get(self, NM(219), SITE(202422));
}
Value q2_122391 = ({ const Value t300093 = self; ({ const Value t300094[] = {get(e_122388, NM(80), SITE(202423))}; invoke(t300093, NM(1830), SITE(202424), t300094, uint32_t(1)); }); }); Value me_122392 = ({ const Value t300095 = self; ({ const Value t300096[] = {car3_122389}; invoke(t300095, NM(1062), SITE(202425), t300096, uint32_t(1)); }); }); Value picks_122393 = ({ Value t300098 = get(q2_122391, NM(1556), SITE(202426)); Value t300099 = get(s2_122387, NM(702), SITE(202427)); f6791(me_122392, t300098, e_122388, t300099, ({ const Value t300097 = self; invoke(t300097, NM(4449), SITE(202428), nullptr, uint32_t(0)); })); });
Box* n3_122394 = box(Value(0.0));
Value mine7_122395 = ({ const Value t300106 = ({ const Value t300100[] = {get(me_122392, NM(495), SITE(202429)), (truthy(({ const Value t300103 = regex(TX(6771), ""); ({ const Value t300104[] = {Value(toStr(({ const Value t300105[] = {car3_122389}; call(G.coatOf2_5795, undefined, t300105, uint32_t(1)); })))}; invoke(t300103, NM(72), SITE(202430), t300104, uint32_t(1)); }); })) ? Value(num(({ const Value t300101[] = {car3_122389}; call(G.coatOf2_5795, undefined, t300101, uint32_t(1)); }))) : ({ const Value t300102[] = {car3_122389}; call(G.coatOf2_5795, undefined, t300102, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t300100, uint32_t(2)); }); truthy(t300106) ? t300106 : made(SHAPE(1033), {TX(18639)}); }); Value l_122396 = ({ Value t300109 = ({ const Value t300107 = picks_122393; ({ const Value t300108[] = {Value(function(w23227, "", 1, {}, 2))}; invoke(t300107, NM(16), SITE(202431), t300108, uint32_t(1)); }); }); f5529(t300109, mine7_122395, Value(function(w23228, "", 0, {e_122388, Value(reinterpret_cast<uint64_t>(n3_122394), 0)}, 2)), undefined); });
(void)({ const Value t300110 = picks_122393; ({ const Value t300111[] = {Value(function(w23229, "", 2, {l_122396}, 2))}; invoke(t300110, NM(21), SITE(202432), t300111, uint32_t(1)); }); });
return ({ const Value t300113 = made(SHAPE(3216), {key7_122390, me_122392, picks_122393, l_122396, ({ const Value t300112[] = {me_122392, get(q2_122391, NM(1556), SITE(202433))}; call(G.timeFor_6642, undefined, t300112, uint32_t(2)); })}); set(self, NM(219), t300113, SITE(202434)); t300113; });
}
// function 191885
Value w23292(const Call& c) { (void)c;   const Value a2_122674 = c.fn->held_()[0];  const Value t300770 = listOf(c[0]); Value x_122679 = element(t300770, 0.0); Value y_122680 = element(t300770, 1.0); 
return listed({Value(({ double t300771 = (num(a2_122674) - 0.66); (t300771 + (num(x_122679) * 1.32)); })), Value((0.76 + ((1.0 - num(y_122680)) * 0.86)))});
}
// champ 192190
Value w23353(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122850 = c[0]; 
Value W9_122851 = ({ const Value t301127[] = {q2_122850, Value(9.8)}; call(G.fit4_6702, undefined, t301127, uint32_t(2)); }); Value e_122852 = add(Value(0.5), ({ const Value t301128[] = {get(q2_122850, NM(1062), SITE(203033))}; call(G.long3_6528, undefined, t301128, uint32_t(1)); }));
return ({ const Value t301129[] = {q2_122850, W9_122851, made(SHAPE(3238), {Value(7.5), listed({listed({Value(0.5), TX(4707), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1139), Value((-6.0)), Value(0.6)})}), Value((num(W9_122851) - 1.6)), Value(function(w23354, "back", 1, {W9_122851}, 2)), Value(function(w23355, "live", 2, {e_122852, W9_122851, q2_122850}, 2))})}; call(G.at18_6707, undefined, t301129, uint32_t(3)); });
}
// out 192209
Value w23356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122859 = c[0]; 
Value W9_122860 = ({ const Value t301142[] = {q2_122859, Value(9.6)}; call(G.fit4_6702, undefined, t301142, uint32_t(2)); }); double c2_122861 = (0.9 + (num(({ const Value t301143[] = {get(q2_122859, NM(1062), SITE(203035))}; call(G.long3_6528, undefined, t301143, uint32_t(1)); })) / 2.0)); Value e_122862 = add(Value(0.9), ({ const Value t301144[] = {get(q2_122859, NM(1062), SITE(203036))}; call(G.long3_6528, undefined, t301144, uint32_t(1)); }));
return ({ const Value t301145[] = {q2_122859, W9_122860, made(SHAPE(3238), {Value(7.5), listed({listed({Value(1.4), TX(5029), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4707), Value((-10.0)), Value(0.6)})}), Value((num(W9_122860) - 1.4)), Value(function(w23357, "back", 1, {W9_122860}, 2)), Value(function(w23358, "live", 2, {W9_122860, q2_122859, Value(c2_122861), e_122862}, 2))})}; call(G.at18_6707, undefined, t301145, uint32_t(3)); });
}
// sum4 192379
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_122936 = c[0]; 
return (truthy(get(c2_122936, NM(743), SITE(203168))) ? ({ Value t301329 = (truthy(get(c2_122936, NM(2330), SITE(203164))) ? TX(5093) : TX(2)); add(t301329, ({ const Value t301328[] = {get(c2_122936, NM(743), SITE(203165))}; call(G.__2_6719, undefined, t301328, uint32_t(1)); })); }) : (truthy(get(c2_122936, NM(2193), SITE(203167))) ? add(TX(2972), ({ const Value t301330[] = {get(c2_122936, NM(2193), SITE(203166))}; call(G.__2_6719, undefined, t301330, uint32_t(1)); })) : TX(2)));
}
// function 192698
Value w23438(const Call& c) { (void)c;   const Value c2_123003 = c.fn->held_()[0];  Value x_123008 = c[0]; 
return Value(({ Value t301801 = get(x_123008, NM(80), SITE(203660)); equal(t301801, get(c2_123003, NM(2132), SITE(203661))); }));
}
// function 192831
Value w23458(const Call& c) { (void)c;   const Value e_123041 = c.fn->held_()[0];  Value c2_123053 = c[0]; 
return Value(({ Value t302027 = get(c2_123053, NM(80), SITE(203976)); equal(t302027, get(get(e_123041, NM(127), SITE(203977)), NM(1137), SITE(203978))); }));
}
// road_ 192837
Value w23464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123059 = c[0]; Value v_123060 = c[1]; Value t302040 = c[2]; if (t302040.undef()) t302040 = Value(object()); Value more8_123061 = t302040; 
Value s2_123062 = get(self, NM(103), SITE(203994)); Value e_123063 = get(s2_123062, NM(2239), SITE(203995)); Value q2_123064 = get(v_123060, NM(1830), SITE(203996)); Value c2_123065 = (!looseEqual(get(v_123060, NM(495), SITE(204002)), null) ? made(SHAPE(1199), {get(v_123060, NM(495), SITE(203997)), get(v_123060, NM(1223), SITE(203998))}) : ({ const Value t302045 = ({ const Value t302044 = get(self, NM(2493), SITE(203999)); truthy(t302044) ? t302044 : ({ const Value t302041 = Value(function(w23465, "", 1, {}, 2)); ({ const Value t302042[] = {({ const Value t302043 = get(f5958(s2_123062), NM(1137), SITE(204000)); truthy(t302043) ? t302043 : element(get(s2_123062, NM(1508), SITE(204001)), 0.0); })}; call(t302041, undefined, t302042, uint32_t(1)); }); }); }); truthy(t302045) ? t302045 : made(SHAPE(1199), {Value(9.0), Value(0.0)}); })); Value pts3_123066 = ({ const Value t302048 = q2_123064; !truthy(t302048) ? t302048 : get(({ const Value t302046 = get(self, NM(695), SITE(204003)); ({ const Value t302047[] = {get(q2_123064, NM(80), SITE(204004))}; invoke(t302046, NM(1830), SITE(204005), t302047, uint32_t(1)); }); }), NM(616), SITE(204006)); }); Value span7_123068 = ({ const Value t302053 = pts3_123066; !truthy(t302053) ? t302053 : ({ const Value t302049 = global(NM(14), SITE(204007)); ({ Arr* t302050 = array(2); spread(t302050, ({ const Value t302051 = listed({Value(0.0), Value(1.0)}); ({ const Value t302052[] = {Value(function(w23468, "", 1, {pts3_123066}, 2))}; invoke(t302051, NM(16), SITE(204008), t302052, uint32_t(1)); }); })); t302050->push(Value(0.000001)); const Value t302050r = invoke(t302049, NM(130), SITE(204009), t302050->a, uint32_t(t302050->n)); keep(t302050); t302050r; }); }); }); Value them_123069 = ({ const Value t302064 = get(more8_123061, NM(2195), SITE(204010)); truthy(t302064) ? t302064 : (truthy(({ const bool t302063 = equal(({ Value t302061; t302061 = ({ const Value t302062 = e_123063; if (t302062.none()) goto L302060; get(t302062, NM(83), SITE(204015)); }); L302060: t302061; }), TX(3296)); !t302063 ? Value(t302063) : get(e_123063, NM(1312), SITE(204016)); })) ? ({ const Value t302059 = ({ Value t302055; t302055 = ({ const Value t302057 = ({ const Value t302056 = get(get(self, NM(695), SITE(204011)), NM(219), SITE(204012)); if (t302056.none()) goto L302054; get(t302056, NM(2588), SITE(204013)); }); ({ const Value t302058[] = {Value(function(w23470, "", 2, {self}, 2))}; invoke(t302057, NM(16), SITE(204014), t302058, uint32_t(1)); }); }); L302054: t302055; }); truthy(t302059) ? t302059 : Value(array()); }) : Value(array())); });
(void)({ const Value t302065 = get(self, NM(1820), SITE(204017)); ({ const Value t302066[] = {made(SHAPE(3254), {({ const Value t302074 = listed({k_123059, get(s2_123062, NM(492), SITE(204018)), get(s2_123062, NM(678), SITE(204019)), get(s2_123062, NM(2120), SITE(204020)), ({ Value t302068; t302068 = ({ const Value t302069 = e_123063; if (t302069.none()) goto L302067; get(t302069, NM(80), SITE(204021)); }); L302067: t302068; }), ({ Value t302071; t302071 = ({ const Value t302073 = ({ const Value t302072 = e_123063; if (t302072.none()) goto L302070; get(t302072, NM(2088), SITE(204022)); }); if (t302073.none()) goto L302070; lengthOf(t302073, SITE(204023)); }); L302070: t302071; }), lengthOf(get(s2_123062, NM(2277), SITE(204024)), SITE(204025)), get(c2_123065, NM(495), SITE(204026)), get(c2_123065, NM(1223), SITE(204027))}); invoke(t302074, NM(17), SITE(204028), nullptr, uint32_t(0)); }), k_123059, ({ const Value t302075 = get(v_123060, NM(104), SITE(204029)); truthy(t302075) ? t302075 : TX(49); }), ({ const Value t302079 = ({ Value t302077; t302077 = ({ const Value t302078 = q2_123064; if (t302078.none()) goto L302076; get(t302078, NM(488), SITE(204030)); }); L302076: t302077; }); truthy(t302079) ? t302079 : Value(2.0); }), ({ const Value t302083 = ({ Value t302081; t302081 = ({ const Value t302082 = q2_123064; if (t302082.none()) goto L302080; get(t302082, NM(1460), SITE(204031)); }); L302080: t302081; }); truthy(t302083) ? t302083 : Value(2.0); }), c2_123065, them_123069, ({ Value t302085; t302085 = ({ const Value t302088 = ({ const Value t302086 = pts3_123066; if (t302086.none()) goto L302084; ({ const Value t302087[] = {Value(function(w23471, "", 2, {pts3_123066}, 2))}; invoke(t302086, NM(70), SITE(204032), t302087, uint32_t(1)); }); }); ({ const Value t302089[] = {Value(function(w23472, "", 1, {span7_123068, pts3_123066}, 2))}; invoke(t302088, NM(16), SITE(204033), t302089, uint32_t(1)); }); }); L302084: t302085; }), ({ const Value t302090 = get(more8_123061, NM(425), SITE(204034)); truthy(t302090) ? t302090 : TX(2); }), Value(!!truthy(get(more8_123061, NM(2218), SITE(204035)))), (truthy(get(more8_123061, NM(2218), SITE(204036))) ? TX(768) : TX(2)), Value(!!truthy(get(more8_123061, NM(2145), SITE(204037)))), element(G.TOLD__6725, k_123059)})}; invoke(t302065, NM(716), SITE(204038), t302066, uint32_t(1)); }); });
return TX(18920);
}
// function 192905
Value w23502(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123143 = c.fn->held_()[0];  Value g_123152 = c[0]; 
return glue({TX(18981), get(get(now4_123143, NM(2384), SITE(204335)), NM(80), SITE(204336)), TX(18619), ({ const Value t302385[] = {get(g_123152, NM(107), SITE(204337))}; call(G.h3_6718, undefined, t302385, uint32_t(1)); }), TX(18982)});
}
// event 192929
Value w23513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123169 = c[0]; 
Value s2_123170 = get(self, NM(103), SITE(204350)); Value cars6_123171 = get(v_123169, NM(2170), SITE(204351)); Value out10_123172 = listed({({ const Value t302410 = self; invoke(t302410, NM(2307), SITE(204352), nullptr, uint32_t(0)); }), (truthy(({ const Value t302413 = cars6_123171; ({ const Value t302414[] = {Value(function(w23514, "", 1, {}, 2))}; invoke(t302413, NM(73), SITE(204354), t302414, uint32_t(1)); }); })) ? ({ const Value t302411 = self; ({ const Value t302412[] = {TX(305), Value(object())}; invoke(t302411, NM(4450), SITE(204353), t302412, uint32_t(2)); }); }) : TX(2)), glue({TX(18667), ({ const Value t302415[] = {get(v_123169, NM(39), SITE(204355))}; call(G.h3_6718, undefined, t302415, uint32_t(1)); }), TX(2803)})}); Value can5_123173 = ({ const Value t302418 = ({ const Value t302416 = cars6_123171; ({ const Value t302417[] = {Value(function(w23515, "", 1, {}, 2))}; invoke(t302416, NM(206), SITE(204356), t302417, uint32_t(1)); }); }); ({ const Value t302419[] = {Value(function(w23516, "", 1, {}, 2))}; invoke(t302418, NM(73), SITE(204357), t302419, uint32_t(1)); }); });
Box* main_123174 = box(null); Value whose2_123175 = TX(2);
for (Walk t302420(cars6_123171); t302420.next();) { Value g_123179 = t302420.now();
{
Value enter2_123180 = ({ const Value t302421 = get(g_123179, NM(2167), SITE(204358)); ({ const Value t302422[] = {Value(function(w23517, "", 1, {}, 2))}; invoke(t302421, NM(208), SITE(204359), t302422, uint32_t(1)); }); }); Value rest5_123181 = ({ const Value t302423 = get(g_123179, NM(2167), SITE(204360)); ({ const Value t302424[] = {Value(function(w23518, "", 1, {enter2_123180}, 2))}; invoke(t302423, NM(70), SITE(204361), t302424, uint32_t(1)); }); });
if (truthy(({ const Value t302426 = ({ const Value t302425 = enter2_123180; !truthy(t302425) ? t302425 : Value(!truthy(main_123174->v)); }); !truthy(t302426) ? t302426 : Value(!truthy(get(enter2_123180, NM(442), SITE(204362)))); }))) {
{
(void)(main_123174->v = enter2_123180);
(void)(whose2_123175 = (!looseEqual(get(g_123179, NM(80), SITE(204364)), null) ? get(g_123179, NM(107), SITE(204363)) : TX(2)));
}
}
if (truthy(({ const bool t302432 = (!truthy(can5_123173) && !truthy(main_123174->v)); !t302432 ? Value(t302432) : ({ const Value t302427 = regex(TX(3967), ""); ({ const Value t302428[] = {({ Value t302430; t302430 = ({ const Value t302431 = enter2_123180; if (t302431.none()) goto L302429; get(t302431, NM(442), SITE(204365)); }); L302429: t302430; })}; invoke(t302427, NM(72), SITE(204366), t302428, uint32_t(1)); }); }); }))) {
(void)(main_123174->v = ({ const Value t302435 = ({ const Value t302433 = get(g_123179, NM(2167), SITE(204367)); ({ const Value t302434[] = {Value(function(w23519, "", 1, {}, 2))}; invoke(t302433, NM(208), SITE(204368), t302434, uint32_t(1)); }); }); truthy(t302435) ? t302435 : null; }));
}
(void)({ const Value t302436 = out10_123172; ({ const Value t302437[] = {glue({TX(18662), (!looseEqual(get(g_123179, NM(495), SITE(204369)), null) ? glue({TX(18989), ({ const Value t302438[] = {g_123179}; call(G.pic3_6711, undefined, t302438, uint32_t(1)); }), TX(2848)}) : TX(2)), (truthy(get(g_123179, NM(107), SITE(204371))) ? glue({TX(18990), ({ const Value t302439[] = {get(g_123179, NM(107), SITE(204370))}; call(G.h3_6718, undefined, t302439, uint32_t(1)); }), TX(18937)}) : TX(2)), (truthy(get(g_123179, NM(39), SITE(204373))) ? glue({TX(2861), ({ const Value t302440[] = {get(g_123179, NM(39), SITE(204372))}; call(G.h3_6718, undefined, t302440, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t302443 = enter2_123180; !truthy(t302443) ? t302443 : Value(!equal(enter2_123180, main_123174->v)); })) ? ({ const Value t302441 = self; ({ const Value t302442[] = {enter2_123180}; invoke(t302441, NM(1494), SITE(204374), t302442, uint32_t(1)); }); }) : TX(2)), ({ const Value t302448 = ({ const Value t302446 = ({ const Value t302444 = rest5_123181; ({ const Value t302445[] = {Value(function(w23520, "", 1, {Value(reinterpret_cast<uint64_t>(main_123174), 0)}, 2))}; invoke(t302444, NM(70), SITE(204375), t302445, uint32_t(1)); }); }); ({ const Value t302447[] = {Value(function(w23521, "", 1, {self}, 2))}; invoke(t302446, NM(16), SITE(204376), t302447, uint32_t(1)); }); }); ({ const Value t302449[] = {TX(2)}; invoke(t302448, NM(17), SITE(204377), t302449, uint32_t(1)); }); }), TX(2848)})}; invoke(t302436, NM(2), SITE(204378), t302437, uint32_t(1)); }); });
}
}
return made(SHAPE(3220), {get(v_123169, NM(107), SITE(204379)), get(v_123169, NM(1635), SITE(204380)), listed({TX(3165)}), ({ const Value t302450 = out10_123172; ({ const Value t302451[] = {TX(2)}; invoke(t302450, NM(17), SITE(204381), t302451, uint32_t(1)); }); }), (truthy(main_123174->v) ? ({ const Value t302452 = self; ({ const Value t302453[] = {main_123174->v, ({ const Value t302456 = ({ const Value t302454 = listed({whose2_123175, get(main_123174->v, NM(742), SITE(204382))}); ({ const Value t302455[] = {global(NM(332), SITE(204383))}; invoke(t302454, NM(70), SITE(204384), t302455, uint32_t(1)); }); }); ({ const Value t302457[] = {TX(3037)}; invoke(t302456, NM(17), SITE(204385), t302457, uint32_t(1)); }); })}; invoke(t302452, NM(2175), SITE(204386), t302453, uint32_t(2)); }); }) : glue({TX(18991)}))});
}
// function 193043
Value w23570(const Call& c) { (void)c;   const Value main_123305 = c.fn->held_()[0];  Value c2_123307 = c[0]; 
return Value(!equal(c2_123307, main_123305));
}
// horn2 194444
Value w23736(const Call& c) { Globals& G = *now_; (void)c;     Value v_123563 = c[0]; 
if (equal(v_123563, G.honking_6882)) {
return undefined;
}
Value none2_123564 = ({ const Value t303993 = v_123563; !truthy(t303993) ? t303993 : ({ Value t303989; t303989 = ({ const Value t303991 = ({ const Value t303990 = G.hornBook_6884; if (t303990.none()) goto L303988; get(t303990, NM(1508), SITE(205910)); }); if (t303991.none()) goto L303988; element(t303991, ({ const Value t303992[] = {get(G.S43_6759, NM(495), SITE(205911))}; call(G.bodyOf_127, undefined, t303992, uint32_t(1)); })); }); L303988: t303989; }); });
if (truthy(({ Value t303995; t303995 = ({ const Value t303996 = none2_123564; if (t303996.none()) goto L303994; get(t303996, NM(39), SITE(205912)); }); L303994: t303995; }))) {
(void)({ const Value t303997[] = {get(none2_123564, NM(39), SITE(205913)), TX(2), Value(2200.0)}; call(G.say4_8449, undefined, t303997, uint32_t(3)); });
}
(void)(G.honking_6882 = v_123563);
(void)({ const Value t303998 = G.host4_6740; ({ const Value t303999[] = {TX(3008), made(SHAPE(1209), {Value(75.0), Value(num(v_123563))})}; invoke(t303998, NM(2527), SITE(205914), t303999, uint32_t(2)); }); });
(void)({ Value t304001; t304001 = ({ const Value t304002 = G.tour_7077; if (t304002.none()) goto L304000; const Value t304003 = get(t304002, NM(1012), SITE(205915)); if (t304003.none()) goto L304000; ({ const Value t304004[] = {v_123563}; call(t304003, t304002, t304004, uint32_t(1)); }); }); L304000: t304001; });
return undefined;
}
// rumbleAsk 195298
Value w23937(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305050[] = {TX(19571), TX(19572), listed({listed({Value(0.0), TX(19297)}), listed({Value(2.0), TX(19573)}), listed({Value(1.0), TX(19423)}), listed({Value(3.0), TX(19574)})}), get(get(G.S43_6759, NM(2565), SITE(206847)), NM(3605), SITE(206848)), (truthy(get(G.pad2_7148, NM(220), SITE(206849))) ? TX(2) : call(G.RUMBLES_7030, undefined, nullptr, uint32_t(0)))}; call(G.ask_7005, undefined, t305050, uint32_t(5)); }), (truthy(({ const Value t305053 = get(G.pad2_7148, NM(220), SITE(206852)); !truthy(t305053) ? t305053 : get(get(G.S43_6759, NM(2565), SITE(206853)), NM(3605), SITE(206854)); })) ? glue({TX(19575), (truthy(({ const Value t305052 = get(G.rum_7147, NM(2316), SITE(206850)); truthy(t305052) ? t305052 : Value(equal(({ const Value t305051 = G.rum_7147; invoke(t305051, NM(907), SITE(206851), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2962), call(G.RUMBLES_7030, undefined, nullptr, uint32_t(0)), TX(2963)}) : TX(2))}) : TX(2))});
}
// function 197325
Value w24223(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306629 = G.sheet9_6983; !truthy(t306629) ? t306629 : Value(({ Value t306628 = G.laid2_6984; !equal(t306628, call(G.flatWay_6998, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6988 = TX(2));
(void)f6857(G.sheet9_6983, Value(true));
}
}
return undefined;
}
// function 197645
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306706 = ({ const Value t306704 = get(G.S43_6759, NM(2546), SITE(208233)); !truthy(t306704) ? t306704 : Value(!truthy(get(G.halt_6950, NM(220), SITE(208234)))); }); !truthy(t306706) ? t306706 : ({ const Value t306705 = G.host4_6740; invoke(t306705, NM(1582), SITE(208235), nullptr, uint32_t(0)); }); });
}
// news 197718
Value w24259(const Call& c) { Globals& G = *now_; (void)c;     Value w_124167 = c[0]; Value a2_124168 = c[1]; 
return ({ const Value t306746 = G.evening2_6994; ({ const Value t306747[] = {w_124167, a2_124168}; invoke(t306746, NM(1331), SITE(208280), t306747, uint32_t(2)); }); });
}
// hello 197719
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6980;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)f579, "germanystation.js:116 chemist"},
{(const void*)w747, "road.js:26 function"},
{(const void*)f862, "roadcars.js:96 ink2"},
{(const void*)w888, "roadkit.js:58 function"},
{(const void*)f931, "figure.js:145 figure2"},
{(const void*)w1009, "figure.js:211 cane"},
{(const void*)w1010, "figure.js:211 ball"},
{(const void*)w1012, "figure.js:211 club"},
{(const void*)w1039, "figure.js:214 stinger"},
{(const void*)f1113, "wildkin.js:13 kit"},
{(const void*)w1119, "wildkin.js:20 veil"},
{(const void*)f1143, "wildkin.js:132 q2"},
{(const void*)f1145, "roadbeasts.js:42 beast"}, {(const void*)w1145, "roadbeasts.js:42 beast"},
{(const void*)f1266, "restplace.js:21 restBack"}, {(const void*)w1266, "restplace.js:21 restBack"},
{(const void*)w1479, "stationlocal.js:141 function"},
{(const void*)w1513, "stationlocal.js:163 function"},
{(const void*)g1601, "stationwild.js:47 function"}, {(const void*)w1601, "stationwild.js:47 function"},
{(const void*)g1797, "stationmoonrest.js:44 function"}, {(const void*)w1797, "stationmoonrest.js:44 function"},
{(const void*)g1805, "stationplays.js:27 smoker"}, {(const void*)w1805, "stationplays.js:27 smoker"},
{(const void*)g1815, "stationplays.js:48 rider2"}, {(const void*)w1815, "stationplays.js:48 rider2"},
{(const void*)g1875, "stationmoon.js:33 function"}, {(const void*)w1875, "stationmoon.js:33 function"},
{(const void*)f1911, "stationway.js:58 deepOurs"},
{(const void*)w1942, "africabeasts.js:107 function"},
{(const void*)w1982, "clouds.js:109 function"},
{(const void*)f2003, "clouds.js:305 lowFog"},
{(const void*)f2023, "weather.js:262 pace"},
{(const void*)f2065, "roadcut.js:12 Y0"},
{(const void*)w2143, "roadpaint.js:50 function"},
{(const void*)f2161, "roadpaint.js:68 rim0"}, {(const void*)w2161, "roadpaint.js:68 rim0"},
{(const void*)f2200, "roadpaint.js:88 grass4"}, {(const void*)w2200, "roadpaint.js:88 grass4"},
{(const void*)w2407, "roadview.js:571 function"},
{(const void*)f2422, "roadview.js:590 red"}, {(const void*)w2422, "roadview.js:590 red"},
{(const void*)w2428, "roadview.js:611 function"},
{(const void*)f2447, "roadview.js:653 folk4"}, {(const void*)w2447, "roadview.js:653 folk4"},
{(const void*)f2475, "roadview.js:731 zf"}, {(const void*)w2475, "roadview.js:731 zf"},
{(const void*)f2564, "roadview.js:893 low9"},
{(const void*)w2599, "roadview.js:218 time"},
{(const void*)f2762, "nevadaview.js:81 r4"},
{(const void*)f2787, "nevadaview.js:121 path4"},
{(const void*)w2819, "nevadaview.js:339 function"},
{(const void*)f2860, "nevadaland.js:107 r4"},
{(const void*)f2940, "nevadacity.js:141 digger"},
{(const void*)f2982, "africalittles.js:13 file"},
{(const void*)f3047, "stalls.js:43 sack2"},
{(const void*)w3077, "asiaview.js:101 function"},
{(const void*)w3089, "asiaview.js:121 function"},
{(const void*)f3156, "asiaplaces.js:39 dome3"},
{(const void*)w3204, "asiaplaces.js:137 function"},
{(const void*)f3283, "floridaview.js:216 tree3"},
{(const void*)f3493, "mooncity.js:116 t"},
{(const void*)w3527, "mooncity.js:150 function"},
{(const void*)f3550, "mooncity.js:185 t"},
{(const void*)w3613, "moonsky.js:17 function"},
{(const void*)f3684, "moonrest.js:19 frame5"},
{(const void*)f3847, "japantokyo.js:142 r4"},
{(const void*)w3874, "japantokyo.js:176 function"},
{(const void*)w3906, "japantokyo.js:233 function"},
{(const void*)f3964, "japansights.js:66 cardealer"}, {(const void*)w3964, "japansights.js:66 cardealer"},
{(const void*)w4005, "japanroad.js:34 function"},
{(const void*)w4087, "bridges.js:43 function"},
{(const void*)w4142, "earth.js:77 function"},
{(const void*)w4254, "stand.js:29 function"},
{(const void*)f4278, "sown.js:45 golden2"},
{(const void*)w4302, "terraces.js:7 p"},
{(const void*)w4345, "steam.js:7 function"},
{(const void*)f4354, "gallery.js:16 strip6"},
{(const void*)f4437, "fans.js:63 sheet2"},
{(const void*)f4623, "form3.js:144 bb"}, {(const void*)w4623, "form3.js:144 bb"},
{(const void*)f4724, "houses.js:13 of4"},
{(const void*)f4743, "houses.js:32 H7"},
{(const void*)w4764, "houses.js:52 function"},
{(const void*)f4786, "loose.js:32 hash3"},
{(const void*)w4824, "meet.js:10 made"},
{(const void*)w4874, "meet.js:103 function"},
{(const void*)f4933, "tokyo.js:15 state4"},
{(const void*)f5030, "skin.js:28 add11"},
{(const void*)w5114, "solid.js:65 function"},
{(const void*)w5204, "solid.js:123 function"},
{(const void*)w5371, "crash.js:135 pane9"},
{(const void*)w5377, "crash.js:143 function"},
{(const void*)w5409, "ground.js:29 function"},
{(const void*)f5442, "rivals.js:41 field4"},
{(const void*)f5527, "fed.js:11 feed"},
{(const void*)w5570, "builder.js:111 function"},
{(const void*)w5609, "builder.js:21 function"},
{(const void*)f5670, "story.js:564 week2"}, {(const void*)w5670, "story.js:564 week2"},
{(const void*)f5711, "careerroad.js:21 shareOf"},
{(const void*)w5715, "careerroad.js:24 function"},
{(const void*)w5722, "careerroad.js:32 function"},
{(const void*)w5826, "career.js:425 function"},
{(const void*)w5926, "career.js:851 function"},
{(const void*)w6033, "shoprudy.js:31 function"},
{(const void*)w6097, "shopmarta.js:22 function"},
{(const void*)w6142, "shopollie.js:20 function"},
{(const void*)f6154, "shopollie.js:64 at19"},
{(const void*)w6285, "shophome.js:56 function"},
{(const void*)w6338, "shopshed.js:17 function"},
{(const void*)f6380, "shopshed.js:151 ribbonAt"},
{(const void*)w6436, "shopshed.js:231 view"},
{(const void*)w6510, "shopshed.js:296 function"},
{(const void*)w6569, "shopacts.js:48 function"},
{(const void*)w6594, "shopacts.js:84 function"},
{(const void*)f6795, "careerfield.js:12 r4"}, {(const void*)w6795, "careerfield.js:12 r4"},
{(const void*)f6808, "main.js:49 describe"}, {(const void*)w6808, "main.js:49 describe"},
{(const void*)w7024, "draw.js:195 byKey"},
{(const void*)w7058, "draw.js:246 still"},
{(const void*)f7083, "draw.js:267 speed"},
{(const void*)w7105, "draw.js:302 function"},
{(const void*)w7116, "draw.js:324 function"},
{(const void*)w7139, "draw.js:370 function"},
{(const void*)f7227, "dials2.js:205 a2"},
{(const void*)w7343, "swaps.js:420 function"},
{(const void*)w7505, "dials.js:327 back"},
{(const void*)w7688, "clocks.js:61 on"},
{(const void*)w7739, "clocks.js:231 constructor"},
{(const void*)w7848, "ready.js:17 say"},
{(const void*)w7874, "leafwork.js:14 span2"},
{(const void*)w7879, "roadshape.js:10 shape"},
{(const void*)w8058, "threewheel.js:64 function"},
{(const void*)w8099, "traffic.js:88 nose"},
{(const void*)w8116, "traffic.js:126 nose"},
{(const void*)w8142, "traffic.js:177 back"},
{(const void*)w8175, "traffic.js:248 face"},
{(const void*)w8225, "traffic.js:316 function"},
{(const void*)w8410, "traffic.js:647 nose"},
{(const void*)w8433, "traffic.js:667 back"},
{(const void*)w8464, "eight.js:104 rear"},
{(const void*)w8467, "eight.js:143 dash"},
{(const void*)w8516, "v12.js:68 bonnet"},
{(const void*)w8566, "bones.js:37 over"},
{(const void*)w8626, "carart.js:1373 make2"},
{(const void*)w8738, "young.js:262 dash"},
{(const void*)w8766, "young.js:531 dash"},
{(const void*)w8917, "icons.js:13 on"},
{(const void*)w8926, "icons.js:29 lid2"},
{(const void*)w8933, "icons.js:102 bonnet"},
{(const void*)w9036, "cars3.js:357 front"},
{(const void*)w9136, "hoods.js:25 lid3"},
{(const void*)w9147, "hoods.js:44 draw"},
{(const void*)w9204, "room.js:9 R3"},
{(const void*)w9265, "young.js:39 door"},
{(const void*)w9348, "blades.js:31 edge7"},
{(const void*)w9384, "peoples.js:47 mark"},
{(const void*)w9430, "form.js:44 resetTransform"},
{(const void*)w9445, "townside.js:28 function"},
{(const void*)f9806, "germanystation.js:71 lit8"},
{(const void*)f9835, "alpsview.js:33 X"},
{(const void*)w9848, "alpsview.js:42 hospice"},
{(const void*)w9889, "alpsview.js:86 function"},
{(const void*)w10050, "germanyland.js:25 function"},
{(const void*)w10107, "germanyland.js:162 r"},
{(const void*)w10147, "germanylittles.js:5 cyc"},
{(const void*)w10216, "germanylittles.js:122 bordertower"},
{(const void*)w10218, "europe.js:14 function"},
{(const void*)w10252, "road.js:259 slip"},
{(const void*)w10276, "roadfine.js:4 of"},
{(const void*)w10315, "roadcars.js:15 function"},
{(const void*)w10427, "roadfast.js:78 function"},
{(const void*)w10509, "roadroom.js:34 asphalt"},
{(const void*)w10538, "roadhand.js:23 carries"},
{(const void*)w10588, "roadhand.js:152 backs"},
{(const void*)w10659, "traffic.js:39 add"},
{(const void*)w10743, "roadage.js:47 soft_"},
{(const void*)f10786, "roadage.js:90 near15"}, {(const void*)w10786, "roadage.js:90 near15"},
{(const void*)w10802, "roadage.js:109 function"},
{(const void*)w10826, "roadage.js:150 earth"},
{(const void*)w10893, "figure.js:46 sittalk"},
{(const void*)w10986, "figure.js:141 joint"},
{(const void*)w11039, "roadbeasts.js:33 reach3"},
{(const void*)w11129, "roadyard.js:86 function"},
{(const void*)w11183, "stationkinds.js:24 pot"},
{(const void*)w11502, "stationlife.js:92 half"},
{(const void*)w11535, "stationlife.js:125 constructor"},
{(const void*)w11760, "roadherd.js:69 herdsman"},
{(const void*)w11904, "skylight.js:7 place2"},
{(const void*)f11988, "weather.js:199 u"},
{(const void*)w12032, "wild.js:68 trampoline"},
{(const void*)w12034, "wild.js:70 tiles"},
{(const void*)w12084, "wild.js:146 function"},
{(const void*)w12091, "weatherview.js:7 cut2"},
{(const void*)w12131, "weatherview.js:117 function"},
{(const void*)w12146, "weatherview.js:153 at"},
{(const void*)w12154, "shopthings.js:5 mix7"},
{(const void*)w12165, "shopthings.js:26 function"},
{(const void*)w12222, "shopthings.js:114 wallfan"},
{(const void*)w12470, "roadview.js:118 tan"},
{(const void*)w12491, "roadview.js:149 scrub"},
{(const void*)w12492, "roadview.js:151 branches"},
{(const void*)w12636, "alpsvillage.js:82 outside3"},
{(const void*)w12656, "alpsland.js:22 function"},
{(const void*)w12754, "alpslittles.js:53 carver"},
{(const void*)w12755, "alpslittles.js:56 iceposts"},
{(const void*)w12871, "nevadaview.js:172 function"},
{(const void*)w12960, "nevadaview.js:303 function"},
{(const void*)w13025, "nevadaland.js:103 rooms"},
{(const void*)w13030, "nevadaland.js:124 function"},
{(const void*)w13055, "nevadaregions.js:6 warm8"},
{(const void*)w13101, "lap.js:13 duster"},
{(const void*)w13111, "nevadasights.js:10 hidden"},
{(const void*)w13199, "nevadasights.js:110 oldlodge"},
{(const void*)w13378, "nevadalittles.js:156 boardwalk"},
{(const void*)w13448, "nevadacity.js:84 outlets"},
{(const void*)w13499, "africaplants.js:11 round9"},
{(const void*)w13554, "africahouses.js:6 lamp4"},
{(const void*)w13655, "africalittles.js:82 boardgame"},
{(const void*)w13662, "africalittles.js:91 camp"},
{(const void*)f13771, "africaview.js:162 under13"},
{(const void*)w13884, "asiaview.js:16 disc"},
{(const void*)w13963, "asiaview.js:231 mirrorOf"},
{(const void*)w14013, "asiaview.js:341 stool"},
{(const void*)f14053, "asiaview.js:404 top3"},
{(const void*)w14155, "asiaplaces.js:212 function"},
{(const void*)w14234, "africaplaces.js:142 function"},
{(const void*)w14314, "africa.js:8 function"},
{(const void*)w14377, "africa.js:172 species"},
{(const void*)w14407, "asiabazaar.js:28 function"},
{(const void*)w14559, "floridaview.js:148 function"},
{(const void*)w14621, "floridaview.js:228 volley"},
{(const void*)w14758, "floridaplaces.js:167 function"},
{(const void*)w14822, "floridaplaces.js:233 padrow"},
{(const void*)w14883, "floridacity.js:7 kindOf6"},
{(const void*)w14919, "florida.js:5 warm11"},
{(const void*)w14962, "florida.js:89 function"},
{(const void*)w14982, "moonlock.js:12 row4"},
{(const void*)w15050, "moonstamp.js:58 drum"},
{(const void*)w15218, "mooncity.js:127 PY"},
{(const void*)w15255, "moonlockview.js:9 function"},
{(const void*)w15306, "moonsights.js:8 farcity"},
{(const void*)w15361, "moonrest.js:9 function"},
{(const void*)w15490, "japankit.js:47 function"},
{(const void*)w15492, "japankit.js:50 plate5"},
{(const void*)w15497, "japankit.js:56 shade9"},
{(const void*)w15676, "japanplaces.js:60 rockpair"},
{(const void*)w15692, "japanplaces.js:76 stagehall"},
{(const void*)w15706, "japanplaces.js:88 passhouse"},
{(const void*)w15764, "japanlittles.js:65 function"},
{(const void*)w15803, "japanlittles.js:104 buskers"},
{(const void*)w15926, "japan.js:94 species"},
{(const void*)w15928, "japan.js:130 function"},
{(const void*)w15952, "track.js:52 spot"},
{(const void*)w15982, "stamps.js:24 function"},
{(const void*)w16018, "stamps.js:76 function"},
{(const void*)w16029, "coarse.js:35 COVER"},
{(const void*)w16044, "earth.js:25 across2"},
{(const void*)w16051, "earth.js:50 G_"},
{(const void*)w16156, "rails.js:15 function"},
{(const void*)f16199, "rails.js:90 p"},
{(const void*)w16218, "sites.js:19 constructor"},
{(const void*)w16227, "sites.js:29 disc"},
{(const void*)f16264, "sites.js:76 P15"},
{(const void*)w16435, "close.js:19 plant"},
{(const void*)w16455, "close.js:45 function"},
{(const void*)f16669, "moon.js:167 at19"}, {(const void*)w16669, "moon.js:167 at19"},
{(const void*)w16773, "houses.js:4 function"},
{(const void*)w16782, "houses.js:9 hintOf"},
{(const void*)w16804, "lineup.js:5 clamp12"},
{(const void*)w17067, "scene.js:243 function"},
{(const void*)w17071, "scene.js:251 growing"},
{(const void*)f17083, "scene.js:264 dim15"},
{(const void*)w17099, "scene.js:282 signal"},
{(const void*)w17155, "scene.js:344 sg"},
{(const void*)w17194, "scene.js:391 ashore"},
{(const void*)w17354, "out.js:22 function"},
{(const void*)w17364, "out.js:36 at13"},
{(const void*)w17369, "out.js:42 warbird"},
{(const void*)f17495, "moonview.js:23 face7"},
{(const void*)w17612, "fall.js:5 function"},
{(const void*)f17721, "view.js:93 w"},
{(const void*)w17849, "glass.js:89 bead"},
{(const void*)w17854, "glass.js:94 function"},
{(const void*)w17861, "fork.js:3 clamp17"},
{(const void*)w17948, "scene.js:272 options"},
{(const void*)w17952, "scene.js:284 skip"},
{(const void*)w18067, "crash.js:25 stand"},
{(const void*)w18273, "garage.js:61 function"},
{(const void*)w18473, "evening.js:73 page"},
{(const void*)w18555, "crowd.js:244 function"},
{(const void*)w18558, "crowd.js:249 drop"},
{(const void*)w18559, "crowd.js:249 function"},
{(const void*)g18586, "crowd.js:288 loop"}, {(const void*)w18586, "crowd.js:288 loop"},
{(const void*)w18698, "surroundlife.js:112 function"},
{(const void*)w18722, "surroundlife.js:137 function"},
{(const void*)w18774, "surroundlife.js:193 function"},
{(const void*)w18960, "surround.js:165 function"},
{(const void*)w18987, "surround.js:210 function"},
{(const void*)w19031, "surround.js:263 do"},
{(const void*)w19038, "surround.js:286 function"},
{(const void*)w19049, "station.js:35 constructor"},
{(const void*)w19081, "station.js:93 C7"},
{(const void*)w19144, "station.js:213 stop"},
{(const void*)w19182, "radio.js:52 build"},
{(const void*)w19230, "announcer.js:69 function"},
{(const void*)w19281, "announcer.js:112 function"},
{(const void*)w19308, "stage.js:27 function"},
{(const void*)w19433, "venue.js:109 function"},
{(const void*)f19444, "venue.js:121 hz"}, {(const void*)w19444, "venue.js:121 hz"},
{(const void*)f19479, "venue.js:164 ink2"}, {(const void*)w19479, "venue.js:164 ink2"},
{(const void*)w19540, "roaddock.js:16 function"},
{(const void*)w19586, "plume.js:17 smoke"},
{(const void*)w19670, "tour.js:28 function"},
{(const void*)w19703, "tour.js:81 hold"},
{(const void*)f19748, "tour.js:218 lit8"},
{(const void*)w19829, "hello.js:6 ease16"},
{(const void*)w19865, "hello.js:48 rest"},
{(const void*)w19941, "rumble.js:17 beat3"},
{(const void*)w19963, "fed.js:7 near13"},
{(const void*)w20000, "heat.js:57 bump"},
{(const void*)w20084, "story.js:127 only"},
{(const void*)w20179, "story.js:294 act"},
{(const void*)w20228, "story.js:371 log"},
{(const void*)w20236, "story.js:386 log"},
{(const void*)w20324, "career.js:14 clamp40"},
{(const void*)w20348, "career.js:83 bikey"},
{(const void*)w20455, "career.js:322 function"},
{(const void*)w20529, "career.js:493 text"},
{(const void*)w20531, "career.js:494 title"},
{(const void*)w20584, "career.js:546 stop"},
{(const void*)w20746, "career.js:914 function"},
{(const void*)w20810, "career.js:1009 function"},
{(const void*)w20912, "career.js:1072 here"},
{(const void*)w21024, "shoprudy.js:65 function"},
{(const void*)w21149, "shopollie.js:1 key"},
{(const void*)w21271, "shopollie.js:149 haul3"},
{(const void*)w21283, "shopollie.js:178 at"},
{(const void*)w21286, "shopollie.js:179 function"},
{(const void*)w21305, "shopollie.js:183 function"},
{(const void*)w21311, "shopollie.js:184 function"},
{(const void*)w21333, "shophome.js:1 HIGH"},
{(const void*)w21340, "shophome.js:1 answer"},
{(const void*)w21393, "shopdrive.js:63 function"},
{(const void*)w21442, "shophome.js:37 helmet"},
{(const void*)w21548, "shophome.js:146 function"},
{(const void*)w21641, "shopshed.js:114 play"},
{(const void*)w21714, "shoplines.js:37 function"},
{(const void*)w21904, "shopsound.js:37 about"},
{(const void*)w21913, "shopsound.js:54 drift"},
{(const void*)w21915, "shopsound.js:57 tick"},
{(const void*)f21988, "shop.js:84 low9"},
{(const void*)w22040, "shopview.js:18 function"},
{(const void*)w22123, "shopdeal.js:105 haggle"},
{(const void*)w22128, "shopdeal.js:107 play"},
{(const void*)w22206, "firstplaces.js:18 tree5"},
{(const void*)w22240, "firstplaces.js:93 function"},
{(const void*)w22281, "firstplaces.js:158 function"},
{(const void*)w22530, "weekcard.js:33 function"},
{(const void*)w22559, "weekcard.js:80 clock"},
{(const void*)w22636, "weekcard.js:135 live"},
{(const void*)w22710, "weekcard.js:182 function"},
{(const void*)f22770, "storyart.js:32 w"},
{(const void*)w22820, "storyart.js:79 live"},
{(const void*)w22865, "storyart.js:102 live"},
{(const void*)w22910, "storyart.js:125 railbroke"},
{(const void*)w22941, "storyart.js:138 there"},
{(const void*)w22948, "storyart.js:142 function"},
{(const void*)w23032, "storyart.js:189 over"},
{(const void*)w23046, "storyart.js:195 function"},
{(const void*)w23057, "storyart.js:197 function"},
{(const void*)w23219, "roadpages.js:19 function"},
{(const void*)w23221, "roadpages.js:22 course"},
{(const void*)w23225, "roadpages.js:27 field"},
{(const void*)w23292, "roadcards.js:55 function"},
{(const void*)w23353, "roadcards.js:100 champ"},
{(const void*)w23356, "roadcards.js:102 out"},
{(const void*)w23392, "careerview.js:63 sum4"},
{(const void*)w23438, "careerview.js:122 function"},
{(const void*)w23458, "careerview.js:146 function"},
{(const void*)w23464, "careerview.js:151 road_"},
{(const void*)w23502, "careerview.js:189 function"},
{(const void*)w23513, "careerview.js:204 event"},
{(const void*)w23570, "careerview.js:263 function"},
{(const void*)w23736, "main.js:280 horn2"},
{(const void*)w23937, "main.js:445 rumbleAsk"},
{(const void*)w24223, "main.js:778 function"},
{(const void*)w24237, "main.js:824 function"},
{(const void*)w24259, "main.js:833 news"},
{(const void*)w24260, "main.js:834 hello"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
