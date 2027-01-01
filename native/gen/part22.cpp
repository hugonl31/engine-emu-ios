#include "game.hpp"
// function 19247
Value w166(const Call& c) { (void)c;     Value p_9710 = c[0]; 
return element(p_9710, 1.0);
}
// function 23559
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10473 = c.fn->held_()[0]; const Value r12_10470 = c.fn->held_()[1]; const Value p_10460 = c.fn->held_()[2]; const Value q2_10461 = c.fn->held_()[3]; const Value r0_10469 = c.fn->held_()[4];  Value A3_10508 = c[0]; Value i_10509 = c[1]; 
Value B14_10510 = element(L5_10473, ({ Value t3533 = add(i_10509, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10473, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10508, 1.0, r0_10469, r12_10470)); Value a0_10511 = element(t3534, 0.0); Value a1_10512 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10510, (-1.0), r0_10469, r12_10470)); Value b0_10513 = element(t3535, 0.0); Value b1_10514 = element(t3535, 1.0); Value am_10515 = f255(A3_10508, 1.0); Value bm_10516 = f255(B14_10510, (-1.0));
if (truthy(({ const Value t3536 = am_10515; !truthy(t3536) ? t3536 : bm_10516; }))) {
{
double t2_10533 = ({ Value t3537 = am_10515; f256(t3537, a1_10512, bm_10516, b1_10514); });
if (((t2_10533 > 0.0) && (t2_10533 < 0.95))) {
{
(void)(a0_10511 = am_10515);
(void)(b0_10513 = bm_10516);
(void)(am_10515 = (bm_10516 = null));
}
}
}
}
Value ea_10517 = ({ const Value t3538 = am_10515; truthy(t3538) ? t3538 : a1_10512; }); Value eb_10518 = ({ const Value t3539 = bm_10516; truthy(t3539) ? t3539 : b1_10514; }); double ux_10519 = ({ Value t3540 = element(ea_10517, 0.0); (num(t3540) - num(element(a0_10511, 0.0))); }); double uy_10520 = ({ Value t3541 = element(ea_10517, 1.0); (num(t3541) - num(element(a0_10511, 1.0))); }); double t_10521 = ({ Value t3542 = a0_10511; f256(t3542, ea_10517, b0_10513, eb_10518); }); bool one11_10522 = ((t_10521 > 0.0) && (t_10521 < 0.95));
if (one11_10522) {
(void)(a0_10511 = (b0_10513 = listed({add(element(a0_10511, 0.0), Value((ux_10519 * t_10521))), add(element(a0_10511, 1.0), Value((uy_10520 * t_10521)))})));
}
double w_10523 = ({ double t3545 = ({ Value t3543 = element(b1_10514, 0.0); (num(t3543) - num(element(a1_10512, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10514, 1.0); (num(t3544) - num(element(a1_10512, 1.0))); })); }); double c2_10524 = Jmin(0.09, (w_10523 * 0.22));
Value p0_10526 = ({ Value t3547 = a0_10511; f258(t3547, ({ const Value t3546 = am_10515; truthy(t3546) ? t3546 : a1_10512; }), c2_10524); }); Value p1_10527 = f258(a1_10512, ({ const Value t3548 = am_10515; truthy(t3548) ? t3548 : a0_10511; }), c2_10524); Value p2_10528 = f258(b1_10514, ({ const Value t3549 = bm_10516; truthy(t3549) ? t3549 : b0_10513; }), c2_10524); Value p3_10529 = ({ Value t3551 = b0_10513; f258(t3551, ({ const Value t3550 = bm_10516; truthy(t3550) ? t3550 : b1_10514; }), c2_10524); }); double g0_10530 = ({ double t3553 = ({ Value t3552 = element(a1_10512, 1.0); std::atan2(num(t3552), num(element(a1_10512, 0.0))); }); (t3553 + (c2_10524 / num(r12_10470))); }); double g1_10531 = ({ double t3555 = ({ Value t3554 = element(b1_10514, 1.0); std::atan2(num(t3554), num(element(b1_10514, 0.0))); }); (t3555 - (c2_10524 / num(r12_10470))); });
(void)({ const Value t3556 = p_10460; ({ Arr* t3557 = array(1); spread(t3557, p0_10526); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10515)) {
{
(void)({ const Value t3558 = p_10460; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10515; f258(t3560, a0_10511, (c2_10524 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10460; ({ Arr* t3562 = array(2); spread(t3562, am_10515); spread(t3562, f258(am_10515, a1_10512, (c2_10524 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10460; ({ Arr* t3564 = array(1); spread(t3564, p1_10527); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10460; ({ Arr* t3566 = array(3); spread(t3566, a1_10512); t3566->push(Value((num(r12_10470) * std::cos(g0_10530)))); t3566->push(Value((num(r12_10470) * std::sin(g0_10530)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10532 = (g1_10531 - g0_10530);
while ((d_10532 < 0.0)) {
(void)(d_10532 = ({ double t3567 = d_10532; (t3567 + G.TAU6_678); }));
}
if ((d_10532 < 2.0)) {
(void)({ const Value t3568 = p_10460; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10470, Value(g0_10530), Value((g0_10530 + d_10532))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10460; ({ Arr* t3571 = array(2); spread(t3571, b1_10514); spread(t3571, p2_10528); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10516)) {
{
(void)({ const Value t3572 = p_10460; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10516, b1_10514, (c2_10524 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10460; ({ Arr* t3575 = array(2); spread(t3575, bm_10516); spread(t3575, ({ Value t3576 = bm_10516; f258(t3576, b0_10513, (c2_10524 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10460; ({ Arr* t3578 = array(1); spread(t3578, p3_10529); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10522) {
(void)({ const Value t3579 = p_10460; ({ Arr* t3580 = array(2); spread(t3580, a0_10511); spread(t3580, p0_10526); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10539 = ({ Value t3581 = b0_10513; f258(t3581, a0_10511, c2_10524); }); Value h4_10540 = ({ Value t3582 = a0_10511; f258(t3582, b0_10513, c2_10524); });
(void)({ const Value t3583 = p_10460; ({ Arr* t3584 = array(2); spread(t3584, b0_10513); spread(t3584, k_10539); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10460; ({ Arr* t3586 = array(1); spread(t3586, h4_10540); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10460; ({ Arr* t3588 = array(2); spread(t3588, a0_10511); spread(t3588, p0_10526); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10460; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10473, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10509), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10461; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10508, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10461; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10508, Value(0.95), get(A3_10508, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// m3 23890
Value f283(Value s2_10710, Value ax2_10702) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10710, ax2_10702}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// function 24090
Value w308(const Call& c) { (void)c;     Value h4_10849 = c[0]; 
return ({ const Value t4355[] = {h4_10849, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// lay5 24116
Value f315(Value m3_10863, double f3_10864, Value ctx_10757, Value base11_10785, Value o_10762, Value P15_10774, Value sun_10779, Value lum2_10778) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10757; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10757, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10757; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10785) * f3_10864); set(ctx_10757, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10757; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10762, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10774, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10863, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10774, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10863, NM(239), SITE(2448))), get(m3_10863, NM(7), SITE(2451)), Value((-num(get(m3_10863, NM(8), SITE(2452))))), get(m3_10863, NM(4), SITE(2453)), get(m3_10863, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10785) * f3_10864); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10779}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10774, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10757, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10757; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10762, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10778, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10778, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10774, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10863, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10774, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10863, NM(189), SITE(2460))), get(m3_10863, NM(7), SITE(2463)), Value((-num(get(m3_10863, NM(8), SITE(2464))))), get(m3_10863, NM(4), SITE(2465)), get(m3_10863, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10863, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10757; ({ const Value t4415[] = {get(m3_10863, NM(216), SITE(2469)), get(m3_10863, NM(7), SITE(2470)), Value((-num(get(m3_10863, NM(8), SITE(2471))))), get(m3_10863, NM(4), SITE(2472)), get(m3_10863, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10757; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// metal_ 24956
Value f350(Value P15_10774) { 
return get(P15_10774, NM(68), SITE(3237));
}
// function 38319
Value w449(const Call& c) { (void)c;   const Value w_11701 = c.fn->held_()[0]; const double A3_11708 = num(c.fn->held_()[1]); const Value sun_11709 = c.fn->held_()[2]; const double T7_11700 = num(c.fn->held_()[3]); const Value c2_11508 = c.fn->held_()[4]; const Value X_11519 = c.fn->held_()[5]; const Value a2_11692 = c.fn->held_()[6]; const Value Y_11520 = c.fn->held_()[7]; const Value b_11693 = c.fn->held_()[8]; const Value css12_11509 = c.fn->held_()[9]; const Value x_11515 = c.fn->held_()[10]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11513 = num(c.fn->held_()[12]); const Value dir_11514 = c.fn->held_()[13]; const double y_11516 = num(c.fn->held_()[14]);  Value d_11716 = c[0]; Value share9_11717 = c[1]; 
double k_11718 = (less(d_11716, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t6449 = element(get(w_11701, NM(66), SITE(3851)), k_11718); Value t6450 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6449, t6450, (((0.13 * A3_11708) * num(sun_11709)) * num(share9_11717)), c2_11508, X_11519, a2_11692, T7_11700, Y_11520, b_11693, css12_11509, x_11515, ox_11525, m3_11513, dir_11514, y_11516); });
if ((T7_11700 > 72.0)) {
(void)({ Value t6451 = element(get(w_11701, NM(67), SITE(3852)), k_11718); Value t6452 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6451, t6452, (((0.15 * A3_11708) * num(sun_11709)) * num(share9_11717)), c2_11508, X_11519, a2_11692, T7_11700, Y_11520, b_11693, css12_11509, x_11515, ox_11525, m3_11513, dir_11514, y_11516); });
}
return undefined;
}
// function 43638
Value w571(const Call& c) { (void)c;   const double up6_12834 = num(c.fn->held_()[0]);  Value v_12837 = c[0]; 
return Value((num(v_12837) * up6_12834));
}
// hard 47529
Value w615(const Call& c) { (void)c;   const Value F6_13077 = c.fn->held_()[0]; const Value d_13072 = c.fn->held_()[1]; Box* x_13081 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13083 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13080 = num(c.fn->held_()[4]); Box* over25_13084 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13078 = c.fn->held_()[6]; Box* psi_13082 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13073 = c.fn->held_()[8]; const Value turn8_13074 = c.fn->held_()[9]; const Value calm2_13079 = c.fn->held_()[10];   
(void)f613(get(F6_13077, NM(563), SITE(5775)), d_13072, x_13081);
(void)({ double t9462 = ({ Value t9461 = f612(1.0, 1.45, d_13072); (num(t9461) * num(get(F6_13077, NM(319), SITE(5776)))); }); f610(t9462, f612(0.8, 1.5, d_13072), 0.0, F6_13077, side8_13083, d_13072, x_13081, stop2_13080, over25_13084, arcs_13078, psi_13082, L5_13073, turn8_13074, calm2_13079); });
(void)f613(get(F6_13077, NM(359), SITE(5777)), d_13072, x_13081);
return undefined;
}
// name 47873
Value w656(const Call& c) { (void)c;   const Value r4_13203 = c.fn->held_()[0]; const Value c2_13201 = c.fn->held_()[1]; Box* NAMES14_13137 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f698(r4_13203, get(c2_13201, NM(199), SITE(6197)), NAMES14_13137);
}
// chapter2 48030
Value f735(double id_13649, Box* chapters_13144, Box* build9_13168) { 
return f694(chapters_13144->v, Value(id_13649), build9_13168->v, 40.0);
}
// marksAt 48316
Value f785(Value w_13873, Value s2_13874) { Globals& G = *now_; 
double k_13875 = std::floor((num(s2_13874) / G.PATCH_1440)); Value m3_13876 = ({ const Value t10641 = w_13873; Value t10640 = get(t10641, NM(760), SITE(6603)); if (!truthy(t10640)) { t10640 = construct(global(NM(653), SITE(6605)), nullptr, uint32_t(0)); set(t10641, NM(760), t10640, SITE(6604)); } t10640; });
Value q2_13877 = ({ const Value t10642 = m3_13876; ({ const Value t10643[] = {Value(k_13875)}; invoke(t10642, NM(75), SITE(6606), t10643, uint32_t(1)); }); });
if (truthy(q2_13877)) {
return q2_13877;
}
if (less(get(m3_13876, NM(111), SITE(6607)), Value(900.0), 1)) {
(void)({ const Value t10644 = m3_13876; invoke(t10644, NM(478), SITE(6608), nullptr, uint32_t(0)); });
}
double S44_13878 = ((k_13875 + 0.5) * G.PATCH_1440); Value a2_13879 = ({ const Value t10645 = w_13873; ({ const Value t10646[] = {Value(S44_13878)}; invoke(t10645, NM(661), SITE(6609), t10646, uint32_t(1)); }); }); Value id_13880 = ({ const Value t10647[] = {w_13873, Value(S44_13878)}; call(G.kitAt_1434, undefined, t10647, uint32_t(2)); }); double kind3_13881 = (less(get(a2_13879, NM(740), SITE(6612)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10648 = G.TOWN_1438; ({ const Value t10649[] = {get(a2_13879, NM(80), SITE(6610))}; invoke(t10648, NM(84), SITE(6611), t10649, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_13882 = add(id_13880, Value(kind3_13881));
(void)(q2_13877 = element(G.READY_1439, key7_13882));
if (!truthy(q2_13877)) {
{
Value M7_13883 = element(G.MARKS_1437, id_13880);
(void)(q2_13877 = ({ Value t10653 = G.READY_1439; ({ const Value t10652 = ({ Obj* t10650 = object(6); copyInto(t10650, M7_13883); t10650->put(NM(221), key7_13882); t10650->put(NM(80), id_13880); t10650->put(NM(83), Value(kind3_13881)); t10650->put(NM(58), element(get(M7_13883, NM(58), SITE(6613)), kind3_13881)); t10650->put(NM(753), element(({ const Value t10651 = get(M7_13883, NM(753), SITE(6614)); truthy(t10651) ? t10651 : get(M7_13883, NM(58), SITE(6615)); }), kind3_13881)); Value{t10650}; }); put(t10653, key7_13882, t10652); t10652; }); }));
}
}
(void)({ const Value t10654 = m3_13876; ({ const Value t10655[] = {Value(k_13875), q2_13877}; invoke(t10654, NM(76), SITE(6616), t10655, uint32_t(2)); }); });
return q2_13877;
}
// shine2 50912
Value f892(Value c2_14709, Value x_14710, Value y_14711, double r4_14712, Value rgb12_14713) { 
Value g_14714 = ({ const Value t12012 = c2_14709; ({ const Value t12013[] = {x_14710, y_14711, Value(0.0), x_14710, y_14711, Value(r4_14712)}; invoke(t12012, NM(44), SITE(7627), t12013, uint32_t(6)); }); });
for (Walk t12014(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t12014.next();) { const Value t12015 = listOf(t12014.now()); Value q2_14715 = element(t12015, 0.0); Value a2_14716 = element(t12015, 1.0);
(void)({ const Value t12016 = g_14714; ({ const Value t12017[] = {q2_14715, glue({TX(218), rgb12_14713, TX(1), a2_14716, TX(22)})}; invoke(t12016, NM(45), SITE(7628), t12017, uint32_t(2)); }); });
}
(void)({ const Value t12018 = g_14714; set(c2_14709, NM(27), t12018, SITE(7629)); t12018; });
(void)({ const Value t12019 = c2_14709; ({ const Value t12020[] = {Value((num(x_14710) - r4_14712)), Value((num(y_14711) - r4_14712)), Value((2.0 * r4_14712)), Value((2.0 * r4_14712))}; invoke(t12019, NM(46), SITE(7630), t12020, uint32_t(4)); }); });
return undefined;
}
// beacon2 51212
Value f902(Value kind3_14820, Value time_14821, Value id_14822) { if (missing(id_14822)) id_14822 = Value(0.0); 
double t_14823 = ({ double t12318 = (num(time_14821) * (equal(kind3_14820, TX(749)) ? 2.3 : 2.0)); (t12318 + (num(id_14822) * 0.37)); });
return listed({Value(f903(0.0, t_14823)), Value(f903((equal(kind3_14820, TX(59)) ? 0.4 : 0.5), t_14823))});
}
// bread 57993
Value w997(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14128 = (num(x_15496) - 0.03); f983(Value(t14128), y_15497, 0.16, 0.055, ({ const Value t14127[] = {TX(813)}; call(tint4_15488, undefined, t14127, uint32_t(1)); }), undefined, area6_15491); });
}
// baby 58263
Value w1071(const Call& c) { (void)c;   const Value bone2_15490 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4]; const Value disc2_15492 = c.fn->held_()[5];   
(void)({ const Value t14458[] = {listed({listed({Value((num(x_15496) - 0.1)), add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.14)), add(y_15497, Value(0.08))})}), Value(0.13), ({ const Value t14459[] = {({ const Value t14460 = get(o_15494, NM(792), SITE(9260)); truthy(t14460) ? t14460 : TX(516); })}; call(tint4_15488, undefined, t14459, uint32_t(1)); })}; call(bone2_15490, undefined, t14458, uint32_t(3)); });
(void)({ const Value t14461[] = {add(x_15496, Value(0.2)), add(y_15497, Value(0.13)), Value(0.075), ({ const Value t14462[] = {({ const Value t14463 = get(o_15494, NM(284), SITE(9261)); truthy(t14463) ? t14463 : TX(891); })}; call(tint4_15488, undefined, t14462, uint32_t(1)); })}; call(disc2_15492, undefined, t14461, uint32_t(4)); });
return undefined;
}
// function 59746
Value w1121(const Call& c) { (void)c;   const Value o_15942 = c.fn->held_()[0];  Value v_16026 = c[0]; 
return ({ const Value t16493 = o_15942; ({ const Value t16494[] = {v_16026}; invoke(t16493, NM(168), SITE(10555), t16494, uint32_t(1)); }); });
}
// g 60925
Value w1164(const Call& c) { (void)c;   const Value c2_16319 = c.fn->held_()[0];  Value i_16395 = c[0]; Value p_16396 = restArgs(c, 1); 
return ({ const Value t17760 = c2_16319; const Value t17761 = element(t17760, i_16395); ({ Arr* t17762 = array(1); spread(t17762, ({ const Value t17763 = p_16396; invoke(t17763, NM(212), SITE(11166), nullptr, uint32_t(0)); })); const Value t17762r = call(t17761, t17760, t17762->a, uint32_t(t17762->n)); keep(t17762); t17762r; }); });
}
// gravel 61421
Value f1178(Value K2_16519, Value i_16520, Value XS_16521) { Globals& G = *now_; 
const Value t18122 = K2_16519; needObject(t18122); Value c2_16522 = get(t18122, NM(186), SITE(11479)); Value world_16523 = get(t18122, NM(515), SITE(11480)); Value css12_16524 = get(t18122, NM(479), SITE(11481)); Value mixc18_16525 = get(t18122, NM(480), SITE(11482)); Value L5_16526 = get(t18122, NM(207), SITE(11483)); Value PX_16527 = get(t18122, NM(523), SITE(11484)); Value PY_16528 = get(t18122, NM(524), SITE(11485)); Value g_16529 = ({ const Value t18126 = ({ Value t18124; t18124 = ({ const Value t18125 = get(get(world_16523, NM(104), SITE(11486)), NM(756), SITE(11487)); if (t18125.none()) goto L18123; get(t18125, NM(706), SITE(11488)); }); L18123: t18124; }); truthy(t18126) ? t18126 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16530 = ({ const Value t18127[] = {({ const Value t18128 = L5_16526; ({ const Value t18129[] = {g_16529}; invoke(t18128, NM(193), SITE(11489), t18129, uint32_t(1)); }); }), get(L5_16526, NM(104), SITE(11490)), Value(0.35)}; call(mixc18_16525, undefined, t18127, uint32_t(3)); });
for (Walk t18130(listed({Value((-1.0)), Value(1.0)})); t18130.next();) { Value side8_16531 = t18130.now();
{
Value l_16532 = ({ const Value t18131 = XS_16521; ({ const Value t18132[] = {Value(function(w1179, "", 1, {i_16520, side8_16531}, 2))}; invoke(t18131, NM(70), SITE(11491), t18132, uint32_t(1)); }); });
if (less(lengthOf(l_16532, SITE(11492)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t18133 = c2_16522; invoke(t18133, NM(119), SITE(11493), nullptr, uint32_t(0)); });
for (Walk t18134(l_16532); t18134.next();) { Value X_16534 = t18134.now();
(void)({ const Value t18135 = c2_16522; ({ const Value t18136[] = {({ const Value t18137[] = {X_16534, add(({ const Value t18138[] = {Value((num(X_16534) - num(get(i_16520, NM(103), SITE(11494)))))}; call(G.tarmac_2032, undefined, t18138, uint32_t(1)); }), Value(0.4))}; call(PX_16527, undefined, t18137, uint32_t(2)); }), ({ const Value t18139[] = {({ const Value t18140 = world_16523; ({ const Value t18141[] = {X_16534}; invoke(t18140, NM(42), SITE(11495), t18141, uint32_t(1)); }); }), add(({ const Value t18142[] = {Value((num(X_16534) - num(get(i_16520, NM(103), SITE(11496)))))}; call(G.tarmac_2032, undefined, t18142, uint32_t(1)); }), Value(0.4))}; call(PY_16528, undefined, t18139, uint32_t(2)); })}; invoke(t18135, NM(276), SITE(11497), t18136, uint32_t(2)); }); });
}
for (Walk t18143(({ const Value t18144 = l_16532; invoke(t18144, NM(59), SITE(11498), nullptr, uint32_t(0)); })); t18143.next();) { Value X_16535 = t18143.now();
(void)({ const Value t18145 = c2_16522; ({ const Value t18146[] = {({ const Value t18147[] = {X_16535, ({ const Value t18148[] = {Value((num(X_16535) - num(get(i_16520, NM(103), SITE(11499)))))}; call(G.verge_2033, undefined, t18148, uint32_t(1)); })}; call(PX_16527, undefined, t18147, uint32_t(2)); }), ({ const Value t18149[] = {({ const Value t18150 = world_16523; ({ const Value t18151[] = {X_16535}; invoke(t18150, NM(42), SITE(11500), t18151, uint32_t(1)); }); }), ({ const Value t18152[] = {Value((num(X_16535) - num(get(i_16520, NM(103), SITE(11501)))))}; call(G.verge_2033, undefined, t18152, uint32_t(1)); })}; call(PY_16528, undefined, t18149, uint32_t(2)); })}; invoke(t18145, NM(276), SITE(11502), t18146, uint32_t(2)); }); });
}
(void)({ const Value t18153 = c2_16522; invoke(t18153, NM(277), SITE(11503), nullptr, uint32_t(0)); });
(void)({ const Value t18158 = ({ const Value t18154[] = {(less(get(K2_16519, NM(559), SITE(11506)), Value(0.3), 1) ? ({ const Value t18155[] = {q2_16530, ({ const Value t18156 = L5_16526; ({ const Value t18157[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18156, NM(193), SITE(11504), t18157, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16519, NM(559), SITE(11505)))))}; call(mixc18_16525, undefined, t18155, uint32_t(3)); }) : q2_16530)}; call(css12_16524, undefined, t18154, uint32_t(1)); }); set(c2_16522, NM(27), t18158, SITE(11507)); t18158; });
(void)({ const Value t18159[] = {Value(function(w1180, "", 0, {c2_16522}, 2))}; call(G.plain2_1077, undefined, t18159, uint32_t(1)); });
}
}
return undefined;
}
// function 62018
Value w1206(const Call& c) { (void)c;      
return Value(array());
}
// far8 62769
Value f1242(Value X_16955, Value i_16931) { Globals& G = *now_; 
double d_16956 = std::fabs((num(X_16955) - num(get(i_16931, NM(103), SITE(12198)))));
return ({ const Value t19209[] = {Value(25.3), ({ const Value t19210[] = {Value(d_16956)}; call(G.fork_2027, undefined, t19210, uint32_t(1)); }), ({ const Value t19211[] = {Value(d_16956), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19211, uint32_t(3)); })}; call(G.mix3_265, undefined, t19209, uint32_t(3)); });
}
Value w1242(const Call& c) { (void)c; const Value i_16931 = c.fn->held_()[0]; return Value(f1242(c[0], i_16931)); }
// pumps 62960
Value f1276(Value K2_17115, Value i_17116, Value B14_17117, Value T6_17118, Value look7_17119, Value me_17120) { Globals& G = *now_; 
const Value t19480 = K2_17115; needObject(t19480); Value c2_17121 = get(t19480, NM(186), SITE(12370)); Value css12_17122 = get(t19480, NM(479), SITE(12371)); Value L5_17123 = get(t19480, NM(207), SITE(12372)); const Value t19482 = listOf(({ const Value t19481 = get(look7_17119, NM(821), SITE(12373)); truthy(t19481) ? t19481 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_17118, NM(1089), SITE(12374))}); })); Value body3_17124 = element(t19482, 0.0); Value cap5_17125 = element(t19482, 1.0); Value stripe_17126 = ({ const Value t19484 = ({ const Value t19483[] = {get(K2_17115, NM(515), SITE(12375)), i_17116}; call(G.capColour_1253, undefined, t19483, uint32_t(2)); }); truthy(t19484) ? t19484 : cap5_17125; }); Value m3_17127 = get(B14_17117, NM(302), SITE(12376));
(void)({ const Value t19485 = B14_17117; ({ const Value t19486[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19487 = T6_17118; ({ const Value t19488[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19487, NM(887), SITE(12377), t19488, uint32_t(1)); }); }), Value(true)}; invoke(t19485, NM(120), SITE(12378), t19486, uint32_t(6)); }); });
Value rk_17128 = ({ const Value t19489[] = {get(get(get(K2_17115, NM(515), SITE(12379)), NM(104), SITE(12380)), NM(80), SITE(12381)), i_17116}; call(G.kindOf2_1242, undefined, t19489, uint32_t(2)); }); Value S44_17129 = element(G.SLABS_1177, rk_17128);
if (truthy(S44_17129)) {
(void)f1236(B14_17117, T6_17118, S44_17129);
}
Value own9_17130 = (truthy(S44_17129) ? Value(array()) : element(made(SHAPE(178), {listed({get(G.FLYING_1227, NM(407), SITE(12382))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_17128));
if (truthy(own9_17130)) {
{
for (Walk t19490(own9_17130); t19490.next();) { Value x_17131 = t19490.now();
{
if (equal(rk_17128, TX(534))) {
(void)({ const Value t19491 = B14_17117; ({ const Value t19492[] = {({ const Value t19497 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19493 = G.FLYING_1227; ({ const Value t19494[] = {Value(12.0)}; invoke(t19493, NM(140), SITE(12383), t19494, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19495 = G.FLYING_1227; ({ const Value t19496[] = {Value(12.0)}; invoke(t19495, NM(140), SITE(12384), t19496, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19498[] = {Value(function(w1277, "", 1, {x_17131}, 2))}; invoke(t19497, NM(16), SITE(12385), t19498, uint32_t(1)); }); }), ({ const Value t19499 = T6_17118; ({ const Value t19500[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19499, NM(887), SITE(12386), t19500, uint32_t(1)); }); })}; invoke(t19491, NM(509), SITE(12387), t19492, uint32_t(2)); }); });
} else {
(void)({ const Value t19501 = B14_17117; ({ const Value t19502[] = {Value((num(x_17131) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_17128, TX(524)) ? 4.42 : (num(({ const Value t19503 = G.FAMILY_1229; ({ const Value t19504[] = {Value(11.8)}; invoke(t19503, NM(140), SITE(12388), t19504, uint32_t(1)); }); })) - 0.14))), ({ const Value t19505 = T6_17118; ({ const Value t19506[] = {(equal(rk_17128, TX(524)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19505, NM(887), SITE(12389), t19506, uint32_t(1)); }); })}; invoke(t19501, NM(120), SITE(12390), t19502, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_17128, TX(529))) {
for (Walk t19507(listed({Value((-num(get(G.PLANE_1244, NM(766), SITE(12391))))), get(G.PLANE_1244, NM(766), SITE(12392))})); t19507.next();) { Value x_17134 = t19507.now();
(void)({ const Value t19508 = B14_17117; ({ const Value t19509[] = {Value((num(x_17134) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1244, NM(176), SITE(12393))) - 0.14)), ({ const Value t19510 = T6_17118; ({ const Value t19511[] = {G.PLASTER_1262}; invoke(t19510, NM(887), SITE(12394), t19511, uint32_t(1)); }); })}; invoke(t19508, NM(120), SITE(12395), t19509, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_17130) && !truthy(get(look7_17119, NM(294), SITE(12396)))) && !equal(rk_17128, TX(529)))) {
for (Walk t19512(({ const Value t19513 = get(look7_17119, NM(1098), SITE(12397)); truthy(t19513) ? t19513 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19512.next();) { Value x_17135 = t19512.now();
{
double X_17136 = ({ double t19514 = (num(x_17135) * 0.99); (t19514 + (3.3 * (equal(x_17135, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_17128, TX(530)) && less(x_17135, Value(0.0), 0))) {
continue;
}
double w_17137 = (equal(rk_17128, TX(1105)) ? 0.34 : 0.26);
(void)({ const Value t19515 = B14_17117; ({ const Value t19516[] = {Value((X_17136 - (w_17137 / 2.0))), Value(0.14), Value(w_17137), Value((equal(rk_17128, TX(530)) ? (num(({ const Value t19517 = G.SWEPT_1243; ({ const Value t19518[] = {Value(X_17136), Value(14.0)}; invoke(t19517, NM(140), SITE(12398), t19518, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19519 = T6_17118; ({ const Value t19520[] = {(equal(rk_17128, TX(1105)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19521 = get(look7_17119, NM(766), SITE(12399)); truthy(t19521) ? t19521 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19519, NM(887), SITE(12400), t19520, uint32_t(1)); }); })}; invoke(t19515, NM(120), SITE(12401), t19516, uint32_t(5)); }); });
}
}
}
{ double q2_17138 = 0.0;
for (; ({ double t19523 = q2_17138; less(Value(t19523), get(G.STOP_1423, NM(1099), SITE(12402)), 0); }); (q2_17138 = (q2_17138 + 1.0))) {
{
double x_17139 = ({ double t19525 = ({ double t19524 = q2_17138; (t19524 - ((num(get(G.STOP_1423, NM(1099), SITE(12403))) - 1.0) / 2.0)); }); (t19525 * num(get(G.STOP_1423, NM(359), SITE(12404)))); }); Value on14_17140 = ({ const Value t19528 = ({ const Value t19527 = me_17120; !truthy(t19527) ? t19527 : Value(({ Value t19526 = get(me_17120, NM(1107), SITE(12405)); equal(t19526, Value(q2_17138)); })); }); !truthy(t19528) ? t19528 : Value((((equal(get(me_17120, NM(754), SITE(12406)), TX(40)) || equal(get(me_17120, NM(754), SITE(12407)), TX(1106))) || equal(get(me_17120, NM(754), SITE(12408)), TX(490))) || equal(get(me_17120, NM(754), SITE(12409)), TX(1107)))); }); Value at19_17141 = ({ const Value t19529 = on14_17140; !truthy(t19529) ? t19529 : Value(!equal(get(me_17120, NM(754), SITE(12410)), TX(40))); });
if (equal(rk_17128, TX(1108))) {
(void)f1238(K2_17115, B14_17117, T6_17118, x_17139, q2_17138, at19_17141);
} else {
if (truthy(element(G.OLDPUMP_1178, rk_17128))) {
(void)({ const Value t19530[] = {K2_17115, B14_17117, T6_17118, Value(x_17139), element(G.OLDPUMP_1178, rk_17128), Value(q2_17138)}; call(G.oldPump_7502, undefined, t19530, uint32_t(6)); });
} else {
if (truthy(({ const Value t19531 = get(look7_17119, NM(1108), SITE(12411)); !truthy(t19531) ? t19531 : Value(!truthy(S44_17129)); }))) {
{
(void)({ const Value t19532 = look7_17119; ({ const Value t19533[] = {K2_17115, i_17116, B14_17117, T6_17118, Value(x_17139), on14_17140, at19_17141}; invoke(t19532, NM(1108), SITE(12412), t19533, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19534 = B14_17117; ({ const Value t19535[] = {Value((x_17139 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19536 = T6_17118; ({ const Value t19537[] = {body3_17124}; invoke(t19536, NM(887), SITE(12413), t19537, uint32_t(1)); }); })}; invoke(t19534, NM(120), SITE(12414), t19535, uint32_t(5)); }); });
(void)({ const Value t19538 = B14_17117; ({ const Value t19539[] = {Value((x_17139 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19540[] = {({ const Value t19541 = T6_17118; ({ const Value t19542[] = {stripe_17126}; invoke(t19541, NM(887), SITE(12415), t19542, uint32_t(1)); }); })}; call(css12_17122, undefined, t19540, uint32_t(1)); }), Value(false)}; invoke(t19538, NM(120), SITE(12416), t19539, uint32_t(6)); }); });
(void)({ const Value t19543 = B14_17117; ({ const Value t19544[] = {Value((x_17139 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19545[] = {({ const Value t19546 = K2_17115; ({ const Value t19547[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19548 = L5_17123; ({ const Value t19549[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19548, NM(220), SITE(12417), t19549, uint32_t(4)); }); })}; invoke(t19546, NM(480), SITE(12418), t19547, uint32_t(3)); }); }), Value(0.9)}; call(css12_17122, undefined, t19545, uint32_t(2)); }), Value(false)}; invoke(t19543, NM(120), SITE(12419), t19544, uint32_t(6)); }); });
(void)({ const Value t19550 = B14_17117; ({ const Value t19551[] = {Value((x_17139 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19552[] = {({ const Value t19553 = T6_17118; ({ const Value t19554[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19553, NM(887), SITE(12420), t19554, uint32_t(1)); }); })}; call(css12_17122, undefined, t19552, uint32_t(1)); }), Value(false)}; invoke(t19550, NM(120), SITE(12421), t19551, uint32_t(6)); }); });
(void)({ const Value t19555 = B14_17117; ({ const Value t19556[] = {Value((x_17139 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19557[] = {({ const Value t19558 = T6_17118; ({ const Value t19559[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19558, NM(887), SITE(12422), t19559, uint32_t(1)); }); })}; call(css12_17122, undefined, t19557, uint32_t(1)); }), Value(false)}; invoke(t19555, NM(120), SITE(12423), t19556, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19565 = ({ const Value t19561 = ({ const bool t19560 = !truthy(get(look7_17119, NM(1108), SITE(12424))); t19560 ? Value(t19560) : S44_17129; }); !truthy(t19561) ? t19561 : Value(!equal(rk_17128, TX(1108))); }); !truthy(t19565) ? t19565 : ({ const Value t19564 = ({ const Value t19563 = ({ const Value t19562 = me_17120; !truthy(t19562) ? t19562 : Value(!equal(get(me_17120, NM(754), SITE(12425)), TX(490))); }); !truthy(t19563) ? t19563 : Value(!equal(get(me_17120, NM(754), SITE(12426)), TX(1107))); }); truthy(t19564) ? t19564 : Value(!truthy(on14_17140)); }); }))) {
(void)({ const Value t19566 = B14_17117; ({ const Value t19567[] = {listed({listed({listed({Value((x_17139 + 0.42)), Value(1.35)}), listed({Value((x_17139 + 0.62)), Value(0.5)}), listed({Value((x_17139 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19566, NM(210), SITE(12427), t19567, uint32_t(3)); }); });
}
double shown3_17142 = (1.0 - num(({ const Value t19568[] = {({ const Value t19569 = get(get(K2_17115, NM(268), SITE(12428)), NM(450), SITE(12429)); truthy(t19569) ? t19569 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19568, uint32_t(3)); })));
if ((shown3_17142 < 0.02)) {
continue;
}
(void)({ const Value t19570 = c2_17121; invoke(t19570, NM(35), SITE(12430), nullptr, uint32_t(0)); });
(void)({ const Value t19571 = c2_17121; const Value t19573 = get(t19571, NM(30), SITE(12431)); const double t19574 = (num(t19573) * shown3_17142); set(t19571, NM(30), Value(t19574), SITE(12432)); t19574; });
(void)({ const Value t19575 = c2_17121; invoke(t19575, NM(119), SITE(12433), nullptr, uint32_t(0)); });
(void)({ const Value t19576 = c2_17121; ({ const Value t19577[] = {({ const Value t19578 = B14_17117; ({ const Value t19579[] = {Value(x_17139)}; invoke(t19578, NM(481), SITE(12434), t19579, uint32_t(1)); }); }), ({ const Value t19580 = B14_17117; ({ const Value t19581[] = {Value(2.32), Value(x_17139)}; invoke(t19580, NM(485), SITE(12435), t19581, uint32_t(2)); }); }), Value((0.33 * num(m3_17127))), Value(0.0), Value(7.0)}; invoke(t19576, NM(275), SITE(12436), t19577, uint32_t(5)); }); });
(void)({ const Value t19587 = (truthy(at19_17141) ? ({ const Value t19582[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_17122, undefined, t19582, uint32_t(1)); }) : (truthy(on14_17140) ? ({ const Value t19583[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_17122, undefined, t19583, uint32_t(1)); }) : ({ const Value t19584[] = {({ const Value t19585 = K2_17115; ({ const Value t19586[] = {get(L5_17123, NM(104), SITE(12437)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19585, NM(480), SITE(12438), t19586, uint32_t(3)); }); })}; call(css12_17122, undefined, t19584, uint32_t(1)); }))); set(c2_17121, NM(27), t19587, SITE(12439)); t19587; });
(void)({ const Value t19588 = c2_17121; invoke(t19588, NM(204), SITE(12440), nullptr, uint32_t(0)); });
(void)({ const Value t19589 = get(T6_17118, NM(190), SITE(12441)); set(c2_17121, NM(289), t19589, SITE(12442)); t19589; });
(void)({ const double t19590 = 0.9; set(c2_17121, NM(290), Value(t19590), SITE(12443)); t19590; });
(void)({ const Value t19591 = c2_17121; invoke(t19591, NM(291), SITE(12444), nullptr, uint32_t(0)); });
(void)({ const Value t19592 = B14_17117; ({ const Value t19593[] = {Value(toStr(Value((q2_17138 + 1.0)))), Value(x_17139), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19594[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_17122, undefined, t19594, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19592, NM(39), SITE(12445), t19593, uint32_t(7)); }); });
(void)({ const Value t19595 = c2_17121; invoke(t19595, NM(40), SITE(12446), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64590
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17636 = c[0]; 
Value s2_17637 = ({ const Value t21472 = S44_17636; ({ const Value t21473[] = {Value((-1.0)), Value(1.0)}; invoke(t21472, NM(1137), SITE(13571), t21473, uint32_t(2)); }); }); Value g_17638 = ({ const Value t21474 = S44_17636; ({ const Value t21475[] = {TX(1453), null, made(SHAPE(290), {(less(s2_17637, Value(0.0), 1) ? Value((num(element(get(S44_17636, NM(545), SITE(13572)), 0.0)) - 3.0)) : add(element(get(S44_17636, NM(545), SITE(13573)), 1.0), Value(3.0))), get(S44_17636, NM(522), SITE(13574)), ({ const Value t21476 = S44_17636; ({ const Value t21477[] = {Value(0.8), Value(1.1)}; invoke(t21476, NM(126), SITE(13575), t21477, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21474, NM(1139), SITE(13576), t21475, uint32_t(3)); }); });
(void)({ const Value t21478 = s2_17637; set(g_17638, NM(370), t21478, SITE(13577)); t21478; });
(void)(co_await Each{({ const Value t21479 = g_17638; ({ const Value t21480[] = {Value(({ Value t21481 = get(S44_17636, NM(7), SITE(13578)); (num(t21481) - (num(s2_17637) * 0.8)); })), get(S44_17636, NM(522), SITE(13579)), made(SHAPE(271), {Value(0.45)})}; invoke(t21479, NM(1136), SITE(13580), t21480, uint32_t(3)); }); })});
Value a2_17639 = ({ const Value t21482 = S44_17636; ({ const Value t21483[] = {TX(1134), (less(s2_17637, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21482, NM(1138), SITE(13581), t21483, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21484 = a2_17639; ({ const Value t21485[] = {({ Value t21486 = get(S44_17636, NM(7), SITE(13582)); add(t21486, Value((num(s2_17637) * 3.4))); }), get(S44_17636, NM(522), SITE(13583))}; invoke(t21484, NM(1136), SITE(13584), t21485, uint32_t(2)); }); })});
(void)({ const Value t21487 = S44_17636; ({ const Value t21488[] = {TX(1443), Value((-12.0)), a2_17639}; invoke(t21487, NM(1122), SITE(13585), t21488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21489 = a2_17639; ({ const Value t21490[] = {TX(1385), Value(1.6), made(SHAPE(273), {Value((-num(s2_17637)))})}; invoke(t21489, NM(1140), SITE(13586), t21490, uint32_t(3)); }); })});
(void)({ const double t21491 = (-num(s2_17637)); set(a2_17639, NM(370), Value(t21491), SITE(13587)); t21491; });
(void)(co_await Each{({ const Value t21492 = a2_17639; ({ const Value t21493[] = {TX(1074), Value(4.0), made(SHAPE(182), {TX(635)})}; invoke(t21492, NM(1140), SITE(13588), t21493, uint32_t(3)); }); })});
if (truthy(({ const Value t21494 = S44_17636; ({ const Value t21495[] = {Value(0.5)}; invoke(t21494, NM(124), SITE(13589), t21495, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21496 = g_17638; ({ const Value t21497[] = {({ Value t21498 = get(g_17638, NM(7), SITE(13590)); add(t21498, Value((num(s2_17637) * 0.9))); }), get(S44_17636, NM(522), SITE(13591)), made(SHAPE(271), {Value(2.4)})}; invoke(t21496, NM(1136), SITE(13592), t21497, uint32_t(3)); }); })});
(void)({ const Value t21499 = S44_17636; ({ const Value t21500[] = {TX(1453), Value((-10.0)), g_17638}; invoke(t21499, NM(1122), SITE(13593), t21500, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21501 = a2_17639; ({ const Value t21502[] = {s2_17637, made(SHAPE(282), {Value(true)})}; invoke(t21501, NM(143), SITE(13594), t21502, uint32_t(2)); }); })});
}
} else {
{
Value b_17640 = ({ const Value t21503 = S44_17636; ({ const Value t21504[] = {({ Obj* t21505 = object(3); copyInto(t21505, ({ const Value t21506 = S44_17636; ({ const Value t21507[] = {TX(1366)}; invoke(t21506, NM(425), SITE(13595), t21507, uint32_t(1)); }); })); t21505->put(NM(297), Value(2.0)); t21505->put(NM(597), TX(1383)); Value{t21505}; }), (less(s2_17637, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21503, NM(1138), SITE(13596), t21504, uint32_t(2)); }); });
(void)({ const Value t21508 = TX(1080); set(b_17640, NM(84), t21508, SITE(13597)); t21508; });
(void)(co_await Each{({ const Value t21509 = b_17640; ({ const Value t21510[] = {({ Value t21511 = get(g_17638, NM(7), SITE(13598)); add(t21511, Value((num(s2_17637) * 1.9))); }), get(S44_17636, NM(522), SITE(13599))}; invoke(t21509, NM(1136), SITE(13600), t21510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21512 = b_17640; ({ const Value t21513[] = {TX(588), Value(5.0), made(SHAPE(273), {Value((-num(s2_17637)))})}; invoke(t21512, NM(1140), SITE(13601), t21513, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21514 = a2_17639; ({ const Value t21515[] = {TX(1264), Value(1.5)}; invoke(t21514, NM(1140), SITE(13602), t21515, uint32_t(2)); }); })});
(void)({ const Value t21516 = S44_17636; ({ const Value t21517[] = {({ const Value t21518 = a2_17639; ({ const Value t21519[] = {s2_17637}; invoke(t21518, NM(143), SITE(13603), t21519, uint32_t(1)); }); })}; invoke(t21516, NM(453), SITE(13604), t21517, uint32_t(1)); }); });
(void)({ const Value t21520 = S44_17636; ({ const Value t21521[] = {({ const Value t21522 = b_17640; ({ const Value t21523[] = {s2_17637}; invoke(t21522, NM(143), SITE(13605), t21523, uint32_t(1)); }); })}; invoke(t21520, NM(453), SITE(13606), t21521, uint32_t(1)); }); });
}
}
(void)({ const double t21524 = (-num(s2_17637)); set(g_17638, NM(370), Value(t21524), SITE(13607)); t21524; });
(void)(co_await Each{({ const Value t21525 = g_17638; ({ const Value t21526[] = {(less(s2_17637, Value(0.0), 1) ? Value((num(element(get(S44_17636, NM(545), SITE(13608)), 0.0)) - 3.0)) : add(element(get(S44_17636, NM(545), SITE(13609)), 1.0), Value(3.0))), get(S44_17636, NM(522), SITE(13610)), made(SHAPE(271), {Value(0.6)})}; invoke(t21525, NM(1136), SITE(13611), t21526, uint32_t(3)); }); })});
(void)({ const bool t21527 = true; set(g_17638, NM(1144), Value(t21527), SITE(13612)); t21527; });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67607
Value w1812(const Call& c) { (void)c;     Value a2_18580 = c[0]; 
return ({ const Value t27944 = a2_18580; ({ const Value t27945[] = {TX(1182), Value(2.0)}; invoke(t27944, NM(1140), SITE(17888), t27945, uint32_t(2)); }); });
}
// function 69155
Value w1845(const Call& c) { (void)c;     Value a2_18741 = c[0]; 
return Value(({ const double t28923 = (-1.0); set(a2_18741, NM(370), Value(t28923), SITE(18539)); t28923; }));
}
// function 69361
static Sleeper g1878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18818 = c[0]; 
Value t_18819 = ({ const Value t29403 = S44_18818; ({ const Value t29404[] = {TX(1345), TX(13)}; invoke(t29403, NM(1138), SITE(18868), t29404, uint32_t(2)); }); }); Value l_18820 = ({ const Value t29405[] = {S44_18818, listed({TX(1122), TX(1371), TX(1121)}), Value(3.0)}; call(G.group5_2186, undefined, t29405, uint32_t(3)); });
(void)({ const Value t29406 = ({ 0.0; undefined; }); set(t_18819, NM(84), t29406, SITE(18869)); t29406; });
(void)({ const Value t29407 = TX(1779); set(t_18819, NM(901), t29407, SITE(18870)); t29407; });
(void)({ const Value t29408 = l_18820; ({ const Value t29409[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t29408, NM(21), SITE(18871), t29409, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29410 = S44_18818; ({ Arr* t29411 = array(2); t29411->push(({ const Value t29412 = t_18819; ({ const Value t29413[] = {add(get(S44_18818, NM(7), SITE(18872)), Value(2.2)), get(S44_18818, NM(522), SITE(18873))}; invoke(t29412, NM(1136), SITE(18874), t29413, uint32_t(2)); }); })); spread(t29411, ({ const Value t29414 = l_18820; ({ const Value t29415[] = {Value(function(w1880, "", 2, {S44_18818}, 2))}; invoke(t29414, NM(16), SITE(18875), t29415, uint32_t(1)); }); })); const Value t29411r = invoke(t29410, NM(292), SITE(18876), t29411->a, uint32_t(t29411->n)); keep(t29411); t29411r; }); })});
(void)({ const double t29416 = (-1.0); set(t_18819, NM(370), Value(t29416), SITE(18877)); t29416; });
(void)({ const Value t29417 = l_18820; ({ const Value t29418[] = {Value(function(w1881, "", 1, {}, 2))}; invoke(t29417, NM(21), SITE(18878), t29418, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29419 = S44_18818; ({ Arr* t29420 = array(2); t29420->push(({ const Value t29421 = t_18819; ({ const Value t29422[] = {TX(634), Value(4.0)}; invoke(t29421, NM(1140), SITE(18879), t29422, uint32_t(2)); }); })); spread(t29420, ({ const Value t29423 = l_18820; ({ const Value t29424[] = {Value(function(w1882, "", 1, {}, 2))}; invoke(t29423, NM(16), SITE(18880), t29424, uint32_t(1)); }); })); const Value t29420r = invoke(t29419, NM(292), SITE(18881), t29420->a, uint32_t(t29420->n)); keep(t29420); t29420r; }); })});
(void)(co_await Each{({ const Value t29425[] = {S44_18818, t_18819, add(get(S44_18818, NM(7), SITE(18882)), Value(0.6)), Value(0.12)}; call(G.bound_7549, undefined, t29425, uint32_t(4)); })});
(void)({ const double t29426 = (-1.0); set(t_18819, NM(370), Value(t29426), SITE(18883)); t29426; });
for (Walk t29427(l_18820); t29427.next();) { Value a2_18826 = t29427.now();
{
Value x_18827 = get(a2_18826, NM(7), SITE(18884));
(void)(co_await Each{({ const Value t29428[] = {S44_18818, a2_18826, add(x_18827, Value(1.6)), ({ const Value t29429 = S44_18818; ({ const Value t29430[] = {Value(0.3), Value(0.9)}; invoke(t29429, NM(126), SITE(18885), t29430, uint32_t(2)); }); })}; call(G.bound_7549, undefined, t29428, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29431 = a2_18826; ({ const Value t29432[] = {({ const Value t29433 = S44_18818; ({ const Value t29434[] = {TX(1263), TX(1385), TX(1182)}; invoke(t29433, NM(1137), SITE(18886), t29434, uint32_t(3)); }); }), Value(1.6)}; invoke(t29431, NM(1140), SITE(18887), t29432, uint32_t(2)); }); })});
(void)({ const double t29435 = (-1.0); set(a2_18826, NM(370), Value(t29435), SITE(18888)); t29435; });
(void)(co_await Each{({ const Value t29436 = a2_18826; ({ const Value t29437[] = {x_18827, get(S44_18818, NM(522), SITE(18889))}; invoke(t29436, NM(1136), SITE(18890), t29437, uint32_t(2)); }); })});
(void)({ const double t29438 = 1.0; set(a2_18826, NM(370), Value(t29438), SITE(18891)); t29438; });
}
}
(void)({ const Value t29439 = S44_18818; ({ const Value t29440[] = {TX(1183), Value((-20.0)), element(l_18820, 0.0)}; invoke(t29439, NM(1122), SITE(18892), t29440, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29441 = S44_18818; ({ Arr* t29442 = array(2); t29442->push(({ const Value t29443 = t_18819; ({ const Value t29444[] = {TX(1264), Value(2.0)}; invoke(t29443, NM(1140), SITE(18893), t29444, uint32_t(2)); }); })); spread(t29442, ({ const Value t29445 = l_18820; ({ const Value t29446[] = {Value(function(w1883, "", 1, {}, 2))}; invoke(t29445, NM(16), SITE(18894), t29446, uint32_t(1)); }); })); const Value t29442r = invoke(t29441, NM(292), SITE(18895), t29442->a, uint32_t(t29442->n)); keep(t29442); t29442r; }); })});
(void)(co_await Each{({ const Value t29447 = S44_18818; ({ Arr* t29448 = array(2); t29448->push(({ const Value t29449 = t_18819; ({ const Value t29450[] = {Value(1.0)}; invoke(t29449, NM(143), SITE(18896), t29450, uint32_t(1)); }); })); spread(t29448, ({ const Value t29451 = l_18820; ({ const Value t29452[] = {Value(function(w1884, "", 1, {}, 2))}; invoke(t29451, NM(16), SITE(18897), t29452, uint32_t(1)); }); })); const Value t29448r = invoke(t29447, NM(292), SITE(18898), t29448->a, uint32_t(t29448->n)); keep(t29448); t29448r; }); })});
co_return undefined;
}
Value w1878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69394
Value w1887(const Call& c) { (void)c;   const Value S44_18830 = c.fn->held_()[0];  Value a2_18834 = c[0]; Value i_18835 = c[1]; 
return ({ const Value t29509 = a2_18834; ({ const Value t29510[] = {add(Value((num(get(S44_18830, NM(7), SITE(18933))) - 1.9)), i_18835), get(S44_18830, NM(522), SITE(18934))}; invoke(t29509, NM(1136), SITE(18935), t29510, uint32_t(2)); }); });
}
// head6 72132
Value f1947(Value f3_19174, Value c2_19117, Value q2_19123, double turn8_19142, double bob_19136) { 
return f1946(Value(function(w1948, "", 0, {c2_19117, q2_19123, Value(turn8_19142), f3_19174}, 2)), c2_19117, bob_19136);
}
// function 72316
Value w1961(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_19117 = c.fn->held_()[0]; const Value C7_19126 = c.fn->held_()[1]; const Value q2_19123 = c.fn->held_()[2]; const Value o_19122 = c.fn->held_()[3];   
(void)({ const Value t30524 = c2_19117; invoke(t30524, NM(35), SITE(19808), nullptr, uint32_t(0)); });
(void)({ const Value t30525 = c2_19117; invoke(t30525, NM(119), SITE(19809), nullptr, uint32_t(0)); });
(void)({ const Value t30526 = get(C7_19126, NM(294), SITE(19810)); set(c2_19117, NM(289), t30526, SITE(19811)); t30526; });
double L5_19228 = ({ Value t30527 = get(q2_19123, NM(226), SITE(19812)); (num(t30527) - num(element(get(q2_19123, NM(124), SITE(19813)), 1.0))); }); Value e_19229 = ({ const bool t30528 = less(get(o_19122, NM(1001), SITE(19814)), Value(0.5), 1); !t30528 ? Value(t30528) : get(q2_19123, NM(162), SITE(19815)); }); const Value t30529 = listOf((truthy(e_19229) ? listed({Value(0.32), Value(((-num(element(get(q2_19123, NM(124), SITE(19816)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_19123, NM(162), SITE(19817))) ? 0.14 : 0.16)), Value((truthy(get(q2_19123, NM(162), SITE(19818))) ? (L5_19228 * 0.88) : (L5_19228 * 0.96)))}))); Value hx7_19230 = element(t30529, 0.0); Value hy2_19231 = element(t30529, 1.0);
(void)({ const Value t30530 = get(C7_19126, NM(294), SITE(19819)); set(c2_19117, NM(27), t30530, SITE(19820)); t30530; });
(void)({ const Value t30531 = c2_19117; ({ const Value t30532[] = {add(hx7_19230, Value(0.04)), hy2_19231, Value((truthy(get(q2_19123, NM(162), SITE(19821))) ? 0.07 : 0.1)), Value((truthy(get(q2_19123, NM(162), SITE(19822))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2244)}; invoke(t30531, NM(324), SITE(19823), t30532, uint32_t(7)); }); });
(void)({ const Value t30533 = c2_19117; invoke(t30533, NM(204), SITE(19824), nullptr, uint32_t(0)); });
(void)({ const Value t30534 = c2_19117; invoke(t30534, NM(119), SITE(19825), nullptr, uint32_t(0)); });
if (truthy(get(q2_19123, NM(162), SITE(19826)))) {
{
(void)({ const Value t30535 = c2_19117; ({ const Value t30536[] = {add(hx7_19230, Value(0.08)), add(hy2_19231, Value(0.03))}; invoke(t30535, NM(326), SITE(19827), t30536, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_19117; ({ const Value t30538[] = {add(hx7_19230, Value(0.2)), Value((num(hy2_19231) - 0.06))}; invoke(t30537, NM(276), SITE(19828), t30538, uint32_t(2)); }); });
(void)({ const Value t30539 = c2_19117; ({ const Value t30540[] = {add(hx7_19230, Value(0.08)), Value((num(hy2_19231) - 0.04))}; invoke(t30539, NM(276), SITE(19829), t30540, uint32_t(2)); }); });
(void)({ const Value t30541 = get(C7_19126, NM(473), SITE(19830)); set(c2_19117, NM(27), t30541, SITE(19831)); t30541; });
}
} else {
{
(void)({ const Value t30542 = c2_19117; ({ const Value t30543[] = {add(hx7_19230, Value(0.1)), add(hy2_19231, Value(0.03))}; invoke(t30542, NM(326), SITE(19832), t30543, uint32_t(2)); }); });
(void)({ const Value t30544 = c2_19117; ({ const Value t30545[] = {add(hx7_19230, Value(0.27)), Value((num(hy2_19231) - 0.01))}; invoke(t30544, NM(276), SITE(19833), t30545, uint32_t(2)); }); });
(void)({ const Value t30546 = c2_19117; ({ const Value t30547[] = {add(hx7_19230, Value(0.1)), Value((num(hy2_19231) - 0.05))}; invoke(t30546, NM(276), SITE(19834), t30547, uint32_t(2)); }); });
(void)({ const Value t30548 = get(C7_19126, NM(1220), SITE(19835)); set(c2_19117, NM(27), t30548, SITE(19836)); t30548; });
}
}
(void)({ const Value t30549 = c2_19117; invoke(t30549, NM(204), SITE(19837), nullptr, uint32_t(0)); });
(void)({ const Value t30550 = c2_19117; invoke(t30550, NM(40), SITE(19838), nullptr, uint32_t(0)); });
return undefined;
}
// function 81045
Value w2260(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21664 = c.fn->held_()[0];  Value r4_21906 = c[0]; Value t35566 = c[1]; if (t35566.undef()) t35566 = Value(0.0); Value from4_21907 = t35566; Value t35567 = c[2]; if (t35567.undef()) t35567 = Value((-4.0)); Value to2_21908 = t35567; Value t35568 = c[3]; if (t35568.undef()) t35568 = Value(0.8); Value soft9_21909 = t35568; 
return ({ const Value t35569[] = {get(L5_21664, NM(577), SITE(22645)), r4_21906, from4_21907, to2_21908, soft9_21909}; call(G.lampAt_2612, undefined, t35569, uint32_t(5)); });
}
// function 84631
Value w2442(const Call& c) { (void)c;   const Value lit8_23648 = c.fn->held_()[0]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23639 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23638 = num(c.fn->held_()[3]); Box* y_23640 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23641 = c.fn->held_()[6]; Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23642 = num(c.fn->held_()[8]); const Value i_23637 = c.fn->held_()[9];  const Value t40619 = listOf(c[0]); Value a2_23687 = element(t40619, 0.0); Value b_23688 = element(t40619, 1.0); Value j_23689 = c[1]; 
(void)({ Value t40621 = c2_22158->v; ({ const Value t40620 = f2437(Value(0.9), j_23689, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40621, NM(27), t40620, SITE(25773)); t40620; }); });
(void)({ const Value t40622 = c2_22158->v; ({ const Value t40623[] = {({ Value t40624 = X_23639->v; add(t40624, Value(((num(a2_23687) * 1.2) * m3_23638))); }), Value(({ Value t40625 = y_23640->v; (num(t40625) - ((num(b_23688) * 1.2) * m3_23638)); })), Value(1.3), Value(1.6)}; invoke(t40622, NM(46), SITE(25774), t40623, uint32_t(4)); }); });
return undefined;
}
// function 85745
Value w2498(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24114 = c.fn->held_()[2]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24113 = c.fn->held_()[11]; const double m3_24117 = num(c.fn->held_()[12]);  Value X_24140 = c[0]; Value i_24141 = c[1]; 
const Value t41592 = listOf(f2495(X_24140, PX_22194, zf_24114, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x_24142 = element(t41592, 0.0); Value y_24143 = element(t41592, 1.0);
(void)({ const Value t41593 = c2_22158->v; const Value t41594 = element(t41593, (truthy(i_24141) ? TX(257) : TX(258))); ({ const Value t41595[] = {x_24142, Value((num(y_24143) - (f2496(X_24140, g_24113, m3_24117) * 0.5)))}; call(t41594, t41593, t41595, uint32_t(2)); }); });
return undefined;
}
// function 86701
Value w2579(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24709 = c[0]; 
return ({ const Value t43195 = ({ const Value t43193 = ({ const Value t43192[] = {Value(double(i32(num(n4_24709)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43192, uint32_t(3)); }); ({ const Value t43194[] = {Value(16.0)}; invoke(t43193, NM(1202), SITE(27306), t43194, uint32_t(1)); }); }); ({ const Value t43196[] = {Value(2.0), TX(10)}; invoke(t43195, NM(1203), SITE(27307), t43196, uint32_t(2)); }); });
}
// under_ 82818
double f2639(Value X_24957, Value z_24958, Box* LIT6_22301, Box* near14_22310, Box* L5_22216, Box* doy_22205, Value world_22160, Box* now4_22241, Box* RG_22172) { Globals& G = *now_; 
if (less(LIT6_22301->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24959 = ({ const Value t43515 = near14_22310->v; ({ const Value t43516[] = {Value(function(w2640, "", 1, {X_24957}, 2))}; invoke(t43515, NM(208), SITE(27469), t43516, uint32_t(1)); }); });
if (!truthy(t_24959)) {
return 0.0;
}
double N8_24960 = Jround((num(X_24957) / 35.0)); Value l_24961 = ({ const bool t43517 = (less(Value((N8_24960 * 35.0)), add(get(t_24959, NM(103), SITE(27470)), Value(20.0)), 1) && ((N8_24960 * 35.0) < (num(get(t_24959, NM(101), SITE(27471))) - 20.0))); !t43517 ? Value(t43517) : f2296(t_24959, N8_24960, doy_22205, world_22160, now4_22241, RG_22172, near14_22310); }); Value on14_24962 = (truthy(({ const Value t43519 = l_24961; !truthy(t43519) ? t43519 : Value(!truthy(get(l_24961, NM(1291), SITE(27473)))); })) ? ({ const Value t43518[] = {L5_22216->v, get(l_24961, NM(516), SITE(27472))}; call(G.street_2615, undefined, t43518, uint32_t(2)); }) : Value(0.0));
return (less(on14_24962, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43520[] = {Value(({ double t43523 = (num(on14_24962) * num(LIT6_22301->v)); (t43523 * ({ double t43521 = (num(X_24957) - (N8_24960 * 35.0)); Value t43522 = get(l_24961, NM(60), SITE(27474)); f942(t43521, z_24958, 1.0, t43522, get(l_24961, NM(129), SITE(27475))); })); }))}; call(G.clamp4_264, undefined, t43520, uint32_t(1)); })))) / 32.0));
}
// function 82874
Value w2659(const Call& c) { (void)c;     Value p_24998 = c[0]; Value q2_24999 = c[1]; 
return Value(({ Value t43564 = get(q2_24999, NM(522), SITE(27542)); (num(t43564) - num(get(p_24998, NM(522), SITE(27543)))); }));
}
// P15 88710
Value f2773(Value K2_25587, Value x_25623, Value y_25624, double m3_25593, Value r4_25620) { Globals& G = *now_; 
return f419(K2_25587, made(SHAPE(76), {x_25623, y_25624, Value(m3_25593), ({ const Value t44573[] = {K2_25587}; call(G.near_1101, undefined, t44573, uint32_t(1)); }), get(K2_25587, NM(190), SITE(28283)), r4_25620}), undefined);
}
// r4 90229
Value f2783(double n4_25694, Value o_25673) { Globals& G = *now_; 
return ({ const Value t44739[] = {get(o_25673, NM(516), SITE(28404)), Value(n4_25694)}; call(G.hash_268, undefined, t44739, uint32_t(2)); });
}
// function 92392
Value w2896(const Call& c) { (void)c;   const double X_26491 = num(c.fn->held_()[0]); const Value W9_26492 = c.fn->held_()[1];  Value t_26498 = c[0]; 
return Value(((X_26491 > (num(get(t_26498, NM(103), SITE(29318))) - 160.0)) && ({ Value t46257 = add(Value(X_26491), W9_26492); less(t46257, add(get(t_26498, NM(101), SITE(29319)), Value(200.0)), 0); })));
}
// function 92396
Value w2897(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26463 = c.fn->held_()[0]; const Value W9_26492 = c.fn->held_()[1]; const Value H7_26493 = c.fn->held_()[2]; const double s2_26496 = num(c.fn->held_()[3]); const Value world_26464 = c.fn->held_()[4]; const double X_26491 = num(c.fn->held_()[5]); const Value towns2_26467 = c.fn->held_()[6]; const Value G23_26479 = c.fn->held_()[7]; Box* g_26489 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26465 = c.fn->held_()[9];  Value K3_26499 = c[0]; Value P15_26500 = c[1]; 
if (equal(zr_26463, Value(150.0))) {
(void)f2899(K3_26499, P15_26500, W9_26492, H7_26493, s2_26496);
} else {
{
Value l_26501 = (equal(zr_26463, Value(480.0)) ? ({ const Value t46258[] = {world_26464, ({ const Value t46260 = ({ const Value t46259[] = {K3_26499, Value((X_26491 + (num(W9_26492) / 2.0)))}; call(G.townAt_989, undefined, t46259, uint32_t(2)); }); truthy(t46260) ? t46260 : element(towns2_26467, 0.0); }), G23_26479, Value(5.0), Value(3.0)}; call(G.once2_988, undefined, t46258, uint32_t(5)); }) : Value(array())); Value o_26502 = ({ const Value t46261 = l_26501; ({ const Value t46262[] = {g_26489->v}; invoke(t46261, NM(229), SITE(29320), t46262, uint32_t(1)); }); });
(void)({ Value t46265 = (equal(o_26502, Value(4.0)) ? Value(4.0) : (less(o_26502, Value(0.0), 3) ? Value(0.0) : ({ Value t46264 = G.TOWER_2942; element(t46264, Jmod((Jmod(num(({ Value t46263 = add(g_26489->v, sd_26465); add(t46263, Value((equal(zr_26463, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2880(K3_26499, P15_26500, W9_26492, H7_26493, t46265, s2_26496, element(listed({TX(2111), TX(2112), TX(2113), TX(2114)}), o_26502)); });
}
}
return undefined;
}
// file 98289
Value f3004(Value K2_27236, Value q2_27237, Value T6_27238, Value kind3_27239, Value n3_27240, double gap3_27241, double v_27242, double far8_27243, Value o_27244) { Globals& G = *now_; if (missing(o_27244)) o_27244 = Value(object()); 
double u_27245 = Jmod(num(({ double t47978 = ((num(get(K2_27236, NM(507), SITE(30309))) * v_27242) / far8_27243); add(Value(t47978), ({ const Value t47976 = T6_27238; ({ const Value t47977[] = {Value(33.0)}; invoke(t47976, NM(61), SITE(30310), t47977, uint32_t(1)); }); })); })), 2.0); double dir_27246 = ((u_27245 < 1.0) ? 1.0 : (-1.0)); double a2_27247 = ((((u_27245 < 1.0) ? u_27245 : (2.0 - u_27245)) * far8_27243) - (far8_27243 / 2.0));
{ double j_27248 = 0.0;
for (; less(Value(j_27248), n3_27240, 0); (j_27248 = (j_27248 + 1.0))) {
{
double X_27249 = ({ Value t47983 = add(get(q2_27237, NM(103), SITE(30311)), Value(a2_27247)); (num(t47983) - ({ double t47982 = ((dir_27246 * j_27248) * gap3_27241); (t47982 * (1.0 + (0.2 * (num(({ const Value t47980 = T6_27238; ({ const Value t47981[] = {Value((50.0 + j_27248))}; invoke(t47980, NM(61), SITE(30312), t47981, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27250 = ({ Value t47986 = get(q2_27237, NM(522), SITE(30313)); add(t47986, Value((1.2 * (num(({ const Value t47984 = T6_27238; ({ const Value t47985[] = {Value((60.0 + j_27248))}; invoke(t47984, NM(61), SITE(30314), t47985, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47987[] = {K2_27236, Value(X_27249), z_27250}; call(G.sees_3122, undefined, t47987, uint32_t(3)); }))) {
(void)({ const Value t47988 = K2_27236; ({ const Value t47989[] = {(truthy(({ const Value t47991 = global(NM(122), SITE(30316)); ({ const Value t47992[] = {kind3_27239}; invoke(t47991, NM(773), SITE(30317), t47992, uint32_t(1)); }); })) ? element(kind3_27239, ({ double t47990 = j_27248; Jmin(t47990, (num(lengthOf(kind3_27239, SITE(30315))) - 1.0)); })) : kind3_27239), Value(X_27249), z_27250, ({ Obj* t47993 = object(5); t47993->put(NM(370), Value(dir_27246)); t47993->put(NM(784), Value(({ double t47994 = (num(get(K2_27236, NM(507), SITE(30318))) * v_27242); (t47994 + (j_27248 * 1.7)); }))); t47993->put(NM(563), get(o_27244, NM(563), SITE(30319))); t47993->put(NM(994), Value(({ double t47995 = (num(get(K2_27236, NM(507), SITE(30320))) * 2.0); (t47995 + j_27248); }))); copyInto(t47993, ({ const Value t48001 = ({ Value t47997; t47997 = ({ const Value t47998 = o_27244; const Value t47999 = get(t47998, NM(1179), SITE(30321)); if (t47999.none()) goto L47996; ({ const Value t48000[] = {Value(j_27248)}; call(t47999, t47998, t48000, uint32_t(1)); }); }); L47996: t47997; }); truthy(t48001) ? t48001 : Value(object()); })); Value{t47993}; })}; invoke(t47988, NM(1161), SITE(30322), t47989, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27237, NM(103), SITE(30323)), Value(a2_27247)), Value(dir_27246)});
}
// shop 99677
double f3019(Value K2_27316, Value P15_27317, Value r4_27318, Value mat5_27319, Value id_27320, Value X_27321) { Globals& G = *now_; 
Value k_27322 = ({ const Value t48163[] = {Value(1.0)}; call(r4_27318, undefined, t48163, uint32_t(1)); }); Value lit8_27323 = get(get(K2_27316, NM(207), SITE(30423)), NM(65), SITE(30424)); Value col_27324 = ({ Value t48165 = G.STRONG_3110; element(t48165, double(i32((num(({ const Value t48164[] = {Value(2.0)}; call(r4_27318, undefined, t48164, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27325 = ({ Value t48167 = G.STRONG_3110; element(t48167, double(i32((num(({ const Value t48166[] = {Value(3.0)}; call(r4_27318, undefined, t48166, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27326 = ({ const Value t48168[] = {({ const Value t48170 = ({ const Value t48169[] = {get(K2_27316, NM(515), SITE(30425)), X_27321, TX(2174)}; call(G.wordAt_1196, undefined, t48169, uint32_t(3)); }); truthy(t48170) ? t48170 : listed({TX(2175)}); }), id_27320}; call(G.pickOf_1198, undefined, t48168, uint32_t(2)); }); bool all6_27327 = less(get(P15_27317, NM(302), SITE(30426)), Value(4.0), 1); double W9_27329 = (less(k_27322, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t48171[] = {Value(5.0)}; call(r4_27318, undefined, t48171, uint32_t(1)); })))));
if (less(k_27322, Value(0.2), 0)) {
{
(void)({ const Value t48172 = P15_27317; ({ const Value t48173[] = {Value(0.0), Value(0.15), Value(W9_27329), Value(2.5), ({ const Value t48174[] = {col_27324}; call(mat5_27319, undefined, t48174, uint32_t(1)); })}; invoke(t48172, NM(488), SITE(30427), t48173, uint32_t(5)); }); });
if (all6_27327) {
(void)({ const Value t48175 = P15_27317; ({ const Value t48176[] = {({ const Value t48177 = global(NM(122), SITE(30428)); ({ const Value t48178[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3024, "", 2, {}, 2))}; invoke(t48177, NM(123), SITE(30429), t48178, uint32_t(2)); }); }), ({ const Value t48179 = K2_27316; ({ const Value t48180[] = {G.BLACK10_3109, Value(0.14)}; invoke(t48179, NM(479), SITE(30430), t48180, uint32_t(2)); }); }), Value(0.7)}; invoke(t48175, NM(210), SITE(30431), t48176, uint32_t(3)); }); });
}
(void)f3022(0.6, 2.6, 1.05, 1.1, P15_27317, K2_27316, r4_27318, lit8_27323, all6_27327);
(void)({ const Value t48181 = P15_27317; ({ const Value t48182[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t48183[] = {col2_27325}; call(mat5_27319, undefined, t48183, uint32_t(1)); })}; invoke(t48181, NM(487), SITE(30432), t48182, uint32_t(2)); }); });
(void)f3023(4.2, P15_27317, mat5_27319, col_27324);
(void)({ const Value t48184 = P15_27317; ({ const Value t48185[] = {Value(0.0), Value(2.65), Value(W9_27329), Value(0.75), ({ const Value t48186[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27319, undefined, t48186, uint32_t(1)); })}; invoke(t48184, NM(488), SITE(30433), t48185, uint32_t(5)); }); });
(void)({ const Value t48187 = P15_27317; ({ const Value t48188[] = {word5_27326, Value((W9_27329 / 2.0)), Value(2.82), ({ const Value t48189[] = {word5_27326, Value((W9_27329 * 0.9)), Value(0.56)}; call(G.fitOf_1205, undefined, t48189, uint32_t(3)); }), ({ const Value t48190 = K2_27316; ({ const Value t48191[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48190, NM(479), SITE(30434), t48191, uint32_t(2)); }); })}; invoke(t48187, NM(39), SITE(30435), t48188, uint32_t(5)); }); });
}
} else {
if (less(k_27322, Value(0.62), 0)) {
{
double H7_27344 = 3.1; double top3_27345 = (4.5 + (0.5 * num(({ const Value t48192[] = {Value(6.0)}; call(r4_27318, undefined, t48192, uint32_t(1)); })))); Value step5_27346 = ({ const Value t48193[] = {Value(7.0)}; call(r4_27318, undefined, t48193, uint32_t(1)); });
(void)({ const Value t48194 = P15_27317; ({ const Value t48195[] = {Value(0.0), Value(0.0), Value(W9_27329), Value(H7_27344), ({ const Value t48196[] = {col_27324}; call(mat5_27319, undefined, t48196, uint32_t(1)); })}; invoke(t48194, NM(488), SITE(30436), t48195, uint32_t(5)); }); });
(void)({ const Value t48197 = P15_27317; ({ const Value t48198[] = {(less(step5_27346, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27344)}), listed({Value(0.0), Value((top3_27345 - 0.5))}), listed({Value((W9_27329 * 0.25)), Value((top3_27345 - 0.5))}), listed({Value((W9_27329 * 0.25)), Value(top3_27345)}), listed({Value((W9_27329 * 0.75)), Value(top3_27345)}), listed({Value((W9_27329 * 0.75)), Value((top3_27345 - 0.5))}), listed({Value(W9_27329), Value((top3_27345 - 0.5))}), listed({Value(W9_27329), Value(H7_27344)})}) : (less(step5_27346, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27344)}), listed({Value(0.0), Value((top3_27345 - 0.3))}), listed({Value(W9_27329), Value((top3_27345 - 0.3))}), listed({Value(W9_27329), Value(H7_27344)})}) : listed({listed({Value(0.0), Value(H7_27344)}), listed({Value(0.0), Value((top3_27345 - 0.6))}), listed({Value((W9_27329 / 2.0)), Value((top3_27345 + 0.3))}), listed({Value(W9_27329), Value((top3_27345 - 0.6))}), listed({Value(W9_27329), Value(H7_27344)})}))), ({ const Value t48199[] = {col_27324}; call(mat5_27319, undefined, t48199, uint32_t(1)); })}; invoke(t48197, NM(487), SITE(30437), t48198, uint32_t(2)); }); });
(void)({ const Value t48200 = P15_27317; ({ const Value t48201[] = {Value(0.0), Value(0.0), Value(W9_27329), Value(0.6), ({ const Value t48202[] = {col2_27325}; call(mat5_27319, undefined, t48202, uint32_t(1)); }), Value(false)}; invoke(t48200, NM(488), SITE(30438), t48201, uint32_t(6)); }); });
(void)f3022(0.7, (W9_27329 * 0.42), MISSING, MISSING, P15_27317, K2_27316, r4_27318, lit8_27323, all6_27327);
(void)f3023((W9_27329 * 0.62), P15_27317, mat5_27319, col_27324);
(void)({ const Value t48203 = P15_27317; ({ const Value t48204[] = {Value((W9_27329 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48205[] = {K2_27316, ({ const Value t48206[] = {Value(11.0)}; call(r4_27318, undefined, t48206, uint32_t(1)); })}; call(G.pane6_2846, undefined, t48205, uint32_t(2)); })}; invoke(t48203, NM(488), SITE(30439), t48204, uint32_t(5)); }); });
(void)f3021((H7_27344 + 0.35), 0.8, col_27324, P15_27317, word5_27326, W9_27329, K2_27316, lit8_27323);
if (less(({ const Value t48207[] = {Value(8.0)}; call(r4_27318, undefined, t48207, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48208 = P15_27317; ({ const Value t48209[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27329), Value(3.0)}), listed({Value((W9_27329 + 0.3)), Value(2.55)})}), ({ const Value t48210[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27319, undefined, t48210, uint32_t(1)); })}; invoke(t48208, NM(487), SITE(30440), t48209, uint32_t(2)); }); });
(void)({ const Value t48211 = P15_27317; ({ const Value t48212[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27329 * 0.5)), Value(0.0)}), listed({Value((W9_27329 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27329), Value(0.0)}), listed({Value(W9_27329), Value(2.6)})})}), ({ const Value t48213[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27319, undefined, t48213, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27317, NM(302), SITE(30441))))))}; invoke(t48211, NM(210), SITE(30442), t48212, uint32_t(3)); }); });
}
}
if (less(lit8_27323, Value(0.25), 1)) {
(void)({ const Value t48214[] = {K2_27316, ({ const Value t48215 = P15_27317; ({ const Value t48216[] = {Value((W9_27329 * 0.35))}; invoke(t48215, NM(481), SITE(30443), t48216, uint32_t(1)); }); }), ({ const Value t48217 = P15_27317; ({ const Value t48218[] = {Value(2.3)}; invoke(t48217, NM(485), SITE(30444), t48218, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27317, NM(302), SITE(30445))))), G.WARM13_3108, Value((0.3 * num(lit8_27323)))}; call(G.glow2_2848, undefined, t48214, uint32_t(6)); });
}
}
} else {
if (less(k_27322, Value(0.8), 0)) {
{
(void)({ const Value t48219[] = {K2_27316, P15_27317, mat5_27319, Value(((num(id_27320) * 7.0) + 3.0)), made(SHAPE(522), {Value(W9_27329), Value(2.8), col_27324, ({ const Value t48220[] = {K2_27316}; call(G.lampOn2_3137, undefined, t48220, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7691, undefined, t48219, uint32_t(5)); });
if (less(({ const Value t48221[] = {Value(8.0)}; call(r4_27318, undefined, t48221, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48222 = P15_27317; ({ const Value t48223[] = {Value((W9_27329 * 0.2)), Value(3.1), Value((W9_27329 * 0.6)), Value(0.7), ({ const Value t48224[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27319, undefined, t48224, uint32_t(1)); })}; invoke(t48222, NM(488), SITE(30446), t48223, uint32_t(5)); }); });
(void)({ const Value t48225 = P15_27317; ({ const Value t48226[] = {word5_27326, Value((W9_27329 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27329 * 0.56) / num(lengthOf(word5_27326, SITE(30447)))) * 1.7))), ({ const Value t48227 = K2_27316; ({ const Value t48228[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48227, NM(479), SITE(30448), t48228, uint32_t(2)); }); })}; invoke(t48225, NM(39), SITE(30449), t48226, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27347 = 6.2; Value wall6_27348 = ({ const Value t48229[] = {col_27324}; call(mat5_27319, undefined, t48229, uint32_t(1)); });
(void)({ const Value t48230 = P15_27317; ({ const Value t48231[] = {Value(0.0), Value(0.0), Value(W9_27329), Value(H7_27347), wall6_27348}; invoke(t48230, NM(488), SITE(30450), t48231, uint32_t(5)); }); });
(void)({ const Value t48232 = P15_27317; ({ const Value t48233[] = {Value((-0.3)), Value(3.0), Value((W9_27329 + 0.6)), Value(0.3), ({ const Value t48234[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27319, undefined, t48234, uint32_t(1)); })}; invoke(t48232, NM(488), SITE(30451), t48233, uint32_t(5)); }); });
(void)({ const Value t48235 = P15_27317; ({ const Value t48236[] = {Value((-0.2)), Value(H7_27347), Value((W9_27329 + 0.4)), Value(0.4), ({ const Value t48237[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27319, undefined, t48237, uint32_t(1)); })}; invoke(t48235, NM(488), SITE(30452), t48236, uint32_t(5)); }); });
{ double e_27349 = 0.0;
for (; (e_27349 < 3.0); (e_27349 = (e_27349 + 1.0))) {
(void)({ const Value t48239 = P15_27317; ({ const Value t48240[] = {Value((W9_27329 * (0.12 + (0.29 * e_27349)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48241[] = {K2_27316, ({ const Value t48242[] = {Value((12.0 + e_27349))}; call(r4_27318, undefined, t48242, uint32_t(1)); })}; call(G.pane6_2846, undefined, t48241, uint32_t(2)); })}; invoke(t48239, NM(488), SITE(30453), t48240, uint32_t(5)); }); });
} }
if (all6_27327) {
{
(void)({ const Value t48243 = P15_27317; ({ const Value t48244[] = {({ Arr* t48245 = array(2); t48245->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27329 + 0.2)), Value(4.2)})})); spread(t48245, ({ const Value t48246 = global(NM(122), SITE(30454)); ({ const Value t48247[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3025, "", 2, {Value(W9_27329)}, 2))}; invoke(t48246, NM(123), SITE(30455), t48247, uint32_t(2)); }); })); Value{t48245}; }), ({ const Value t48248[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27319, undefined, t48248, uint32_t(1)); }), Value(1.0)}; invoke(t48243, NM(210), SITE(30456), t48244, uint32_t(3)); }); });
(void)({ const Value t48249 = P15_27317; ({ const Value t48250[] = {listed({listed({listed({Value((W9_27329 * 0.2)), Value((H7_27347 + 0.4))}), listed({Value((W9_27329 * 0.2)), Value((H7_27347 + 1.6))})}), listed({listed({Value((W9_27329 * 0.7)), Value((H7_27347 + 0.4))}), listed({Value((W9_27329 * 0.7)), Value((H7_27347 + 1.3))})})}), get(K2_27316, NM(190), SITE(30457)), Value(0.8)}; invoke(t48249, NM(210), SITE(30458), t48250, uint32_t(3)); }); });
}
}
(void)f3022(0.6, (W9_27329 * 0.5), MISSING, MISSING, P15_27317, K2_27316, r4_27318, lit8_27323, all6_27327);
(void)f3023((W9_27329 * 0.7), P15_27317, mat5_27319, col_27324);
(void)f3021(2.5, 0.5, col_27324, P15_27317, word5_27326, W9_27329, K2_27316, lit8_27323);
(void)f2995(K2_27316, ({ Obj* t48251 = object(5); copyInto(t48251, P15_27317); t48251->put(NM(481), Value(function(w3026, "X", 1, {P15_27317}, 2))); t48251->put(NM(485), Value(function(w3027, "Y", 1, {P15_27317, Value(H7_27347)}, 2))); t48251->put(NM(488), get(P15_27317, NM(488), SITE(30459))); t48251->put(NM(487), get(P15_27317, NM(487), SITE(30460))); Value{t48251}; }), mat5_27319, (W9_27329 * 0.8), 0.0);
}
}
}
}
return W9_27329;
}
// function 100227
Value w3059(const Call& c) { (void)c;   const Value area6_27641 = c.fn->held_()[0]; const Value P15_27637 = c.fn->held_()[1]; const double m3_27634 = num(c.fn->held_()[2]);  Value l_27646 = c[0]; Value f3_27647 = c[1]; Value t48873 = c[2]; if (t48873.undef()) t48873 = Value(true); Value s2_27648 = t48873; 
Value a2_27649 = Value(1000000000.0); Value b_27650 = Value((-1000000000.0)); Value c2_27651 = Value(1000000000.0); Value d_27652 = Value((-1000000000.0));
if (truthy(s2_27648)) {
for (Walk t48874(l_27646); t48874.next();) { Value p_27653 = t48874.now();
{
if (({ Value t48875 = element(p_27653, 0.0); less(t48875, a2_27649, 0); })) {
(void)(a2_27649 = element(p_27653, 0.0));
}
if (({ Value t48876 = element(p_27653, 0.0); less(t48876, b_27650, 1); })) {
(void)(b_27650 = element(p_27653, 0.0));
}
if (({ Value t48877 = element(p_27653, 1.0); less(t48877, c2_27651, 0); })) {
(void)(c2_27651 = element(p_27653, 1.0));
}
if (({ Value t48878 = element(p_27653, 1.0); less(t48878, d_27652, 1); })) {
(void)(d_27652 = element(p_27653, 1.0));
}
}
}
}
(void)({ const Value t48879 = area6_27641; ({ const Value t48880[] = {P15_27637, l_27646, f3_27647, ({ const Value t48884 = s2_27648; !truthy(t48884) ? t48884 : Value(((({ double t48883 = ({ Value t48881 = b_27650; (num(t48881) - num(a2_27649)); }); Jmax(t48883, ({ Value t48882 = d_27652; (num(t48882) - num(c2_27651)); })); }) * m3_27634) > 8.0)); })}; invoke(t48879, NM(467), SITE(30875), t48880, uint32_t(4)); }); });
return undefined;
}
// mat5 103759
Value f3181(Value q2_28672, Value css12_28668, Value mixc18_28667, Value tone3_28666, Value z_28650, Value L5_28665) { 
return ({ const Value t51036[] = {({ const Value t51037[] = {({ const Value t51038[] = {z_28650, ({ const Value t51039 = L5_28665; ({ const Value t51040[] = {q2_28672}; invoke(t51039, NM(193), SITE(32135), t51040, uint32_t(1)); }); })}; call(tone3_28666, undefined, t51038, uint32_t(2)); }), get(L5_28665, NM(104), SITE(32136)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28665, NM(502), SITE(32137)))))))}; call(mixc18_28667, undefined, t51037, uint32_t(3)); })}; call(css12_28668, undefined, t51036, uint32_t(1)); });
}
Value w3181(const Call& c) { (void)c; const Value css12_28668 = c.fn->held_()[0]; const Value mixc18_28667 = c.fn->held_()[1]; const Value tone3_28666 = c.fn->held_()[2]; const Value z_28650 = c.fn->held_()[3]; const Value L5_28665 = c.fn->held_()[4]; return Value(f3181(c[0], css12_28668, mixc18_28667, tone3_28666, z_28650, L5_28665)); }
// medinahouse 105701
Value f3253(Value K2_29322, Value P15_29323, Value r4_29324, Value mat5_29325, Value i_29326, Value W9_29327, Value X_29328) { Globals& G = *now_; 
const Value t52349 = K2_29322; needObject(t52349); Value L5_29329 = get(t52349, NM(207), SITE(32847)); Value w_29330 = add(W9_29327, Value(0.03)); double fl_29331 = (less(({ const Value t52351[] = {Value(1.0)}; call(r4_29324, undefined, t52351, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52350[] = {Value(1.0)}; call(r4_29324, undefined, t52350, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29332 = ((3.4 * fl_29331) + 0.4); Value wall6_29333 = ({ const Value t52352[] = {({ Value t52354 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52354, double(i32((num(({ const Value t52353[] = {Value(2.0)}; call(r4_29324, undefined, t52353, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29325, undefined, t52352, uint32_t(1)); }); Value wood5_29334 = ({ const Value t52355[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29325, undefined, t52355, uint32_t(1)); }); Value pale2_29335 = ({ const Value t52356[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29325, undefined, t52356, uint32_t(1)); }); bool big4_29336 = less(get(P15_29323, NM(302), SITE(32848)), Value(4.0), 1); Value q2_29337 = ({ Value t52358 = G.STRONG_3110; element(t52358, double(i32((num(({ const Value t52357[] = {Value(3.0)}; call(r4_29324, undefined, t52357, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29338 = (less(get(get(K2_29322, NM(268), SITE(32849)), NM(174), SITE(32850)), Value(8.0), 1) && less(get(get(K2_29322, NM(268), SITE(32851)), NM(174), SITE(32852)), Value(22.0), 0));
(void)({ const Value t52359 = P15_29323; ({ const Value t52360[] = {Value(0.0), Value(0.0), w_29330, Value(h4_29332), wall6_29333}; invoke(t52359, NM(488), SITE(32853), t52360, uint32_t(5)); }); });
{ double e_29340 = 0.0;
for (; ({ double t52362 = e_29340; (t52362 < ((num(w_29330) / 1.2) - 0.5)); }); (e_29340 = (e_29340 + 1.0))) {
(void)({ const Value t52363 = P15_29323; ({ const Value t52364[] = {listed({listed({Value(((e_29340 * 1.2) + 0.15)), Value(h4_29332)}), listed({Value(((e_29340 * 1.2) + 0.15)), Value((h4_29332 + 0.5))}), listed({Value(((e_29340 * 1.2) + 0.45)), Value((h4_29332 + 0.8))}), listed({Value(((e_29340 * 1.2) + 0.75)), Value((h4_29332 + 0.5))}), listed({Value(((e_29340 * 1.2) + 0.75)), Value(h4_29332)})}), wall6_29333}; invoke(t52363, NM(487), SITE(32854), t52364, uint32_t(2)); }); });
} }
double x_29339 = (num(w_29330) * (0.24 + (0.1 * num(({ const Value t52365[] = {Value(4.0)}; call(r4_29324, undefined, t52365, uint32_t(1)); })))));
(void)({ const Value t52366 = P15_29323; ({ const Value t52367[] = {Value((x_29339 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29335}; invoke(t52366, NM(488), SITE(32855), t52367, uint32_t(5)); }); });
(void)({ const Value t52368 = P15_29323; ({ const Value t52369[] = {listed({listed({Value((x_29339 - 0.7)), Value(0.0)}), listed({Value((x_29339 - 0.7)), Value(1.5)}), listed({Value((x_29339 - 1.0)), Value(2.5), Value(x_29339), Value(2.8)}), listed({Value((x_29339 + 1.0)), Value(2.5), Value((x_29339 + 0.7)), Value(1.5)}), listed({Value((x_29339 + 0.7)), Value(0.0)})}), ({ const Value t52370[] = {({ Value t52372 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52372, double(i32((num(({ const Value t52371[] = {Value(5.0)}; call(r4_29324, undefined, t52371, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29325, undefined, t52370, uint32_t(1)); })}; invoke(t52368, NM(722), SITE(32856), t52369, uint32_t(2)); }); });
if (less(({ const Value t52373[] = {Value(6.0)}; call(r4_29324, undefined, t52373, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29341 = (num(w_29330) * 0.5); double b_29342 = (num(w_29330) * 0.42);
(void)({ const Value t52374 = P15_29323; ({ const Value t52375[] = {Value(a2_29341), Value(0.0), Value(b_29342), Value(2.4), ({ const Value t52376 = K2_29322; ({ const Value t52377[] = {({ const Value t52378 = K2_29322; ({ const Value t52379[] = {({ const Value t52380 = L5_29329; ({ const Value t52381[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52380, NM(193), SITE(32857), t52381, uint32_t(1)); }); }), G.OIL_3311, Value(((0.8 * num(get(L5_29329, NM(65), SITE(32858)))) * (open11_29338 ? 1.0 : 0.1)))}; invoke(t52378, NM(480), SITE(32859), t52379, uint32_t(3)); }); })}; invoke(t52376, NM(479), SITE(32860), t52377, uint32_t(1)); }); })}; invoke(t52374, NM(488), SITE(32861), t52375, uint32_t(5)); }); });
(void)({ const Value t52382 = P15_29323; ({ const Value t52383[] = {listed({listed({Value((a2_29341 - 0.2)), Value(2.9)}), listed({Value(a2_29341), Value(3.1)}), listed({Value((a2_29341 + b_29342)), Value(3.1)}), listed({Value(((a2_29341 + b_29342) + 0.3)), Value(2.3)}), listed({Value((a2_29341 - 0.4)), Value(2.3)})}), ({ const Value t52384[] = {q2_29337}; call(mat5_29325, undefined, t52384, uint32_t(1)); })}; invoke(t52382, NM(487), SITE(32862), t52383, uint32_t(2)); }); });
if (open11_29338) {
{
double kind3_29343 = double(i32((num(({ const Value t52385[] = {Value(7.0)}; call(r4_29324, undefined, t52385, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29344 = 0.0;
for (; (e_29344 < 5.0); (e_29344 = (e_29344 + 1.0))) {
{
double g_29345 = ((a2_29341 + 0.3) + ((e_29344 * b_29342) / 5.4));
if ((kind3_29343 == 0.0)) {
{
(void)({ const Value t52387 = P15_29323; ({ const Value t52388[] = {Value(g_29345), Value(0.3), Value((b_29342 / 6.6)), Value(1.7), ({ const Value t52389[] = {({ Value t52390 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52390, Jmod(double(i32(num(add(Value(e_29344), i_29326))) & i32(255.0)), 5.0)); })}; call(mat5_29325, undefined, t52389, uint32_t(1)); })}; invoke(t52387, NM(488), SITE(32863), t52388, uint32_t(5)); }); });
if (big4_29336) {
(void)({ const Value t52391 = P15_29323; ({ const Value t52392[] = {listed({listed({listed({Value((g_29345 + 0.1)), Value(1.6)}), listed({Value((g_29345 + (b_29342 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29345 + 0.1)), Value(0.8)}), listed({Value((g_29345 + (b_29342 / 7.6))), Value(0.8)})})}), pale2_29335, Value(0.8)}; invoke(t52391, NM(210), SITE(32864), t52392, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29343 == 1.0)) {
{
(void)({ const Value t52393 = P15_29323; ({ const Value t52394[] = {Value((g_29345 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52395[] = {({ Value t52396 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52396, e_29344); })}; call(mat5_29325, undefined, t52395, uint32_t(1)); })}; invoke(t52393, NM(349), SITE(32865), t52394, uint32_t(4)); }); });
(void)({ const Value t52397 = P15_29323; ({ const Value t52398[] = {listed({listed({Value(g_29345), Value(0.5)}), listed({Value((g_29345 + 0.24)), Value(1.05)}), listed({Value((g_29345 + 0.5)), Value(0.5)})}), ({ const Value t52399[] = {({ Value t52400 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52400, e_29344); })}; call(mat5_29325, undefined, t52399, uint32_t(1)); }), Value(false)}; invoke(t52397, NM(487), SITE(32866), t52398, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52401 = P15_29323; ({ const Value t52402[] = {Value((g_29345 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29344) & i32(1.0))))), Value(0.24), ({ const Value t52403[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29325, undefined, t52403, uint32_t(1)); })}; invoke(t52401, NM(349), SITE(32867), t52402, uint32_t(4)); }); });
(void)({ const Value t52404 = P15_29323; ({ const Value t52405[] = {Value((g_29345 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52406[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29325, undefined, t52406, uint32_t(1)); })}; invoke(t52404, NM(349), SITE(32868), t52405, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52407[] = {Value(8.0)}; call(r4_29324, undefined, t52407, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52408 = K2_29322; ({ const Value t52409[] = {add(add(X_29328, Value(a2_29341)), Value((b_29342 * 0.4))), Value(60.0), ({ Obj* t52410 = object(4); copyInto(t52410, ({ const Value t52411 = K2_29322; ({ const Value t52412[] = {i_29326}; invoke(t52411, NM(578), SITE(32869), t52412, uint32_t(1)); }); })); t52410->put(NM(361), (less(({ const Value t52413[] = {Value(9.0)}; call(r4_29324, undefined, t52413, uint32_t(1)); }), Value(0.5), 0) ? TX(1323) : TX(509))); t52410->put(NM(818), TX(1387)); t52410->put(NM(370), Value((less(({ const Value t52414[] = {Value(10.0)}; call(r4_29324, undefined, t52414, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52410}; })}; invoke(t52408, NM(579), SITE(32870), t52409, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29346 = 1.0;
for (; (f3_29346 < fl_29331); (f3_29346 = (f3_29346 + 1.0))) {
(void)({ const Value t52416[] = {K2_29322, P15_29323, Value(0.5), Value((num(w_29330) - 1.0)), Value(((3.4 * f3_29346) + 0.7)), Value(2.0), Value(1.3), r4_29324, Value((20.0 + (f3_29346 * 3.0))), ({ const Value t52417[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29325, undefined, t52417, uint32_t(1)); }), Value((f3_29346 == 1.0))}; call(G.wins_3331, undefined, t52416, uint32_t(11)); });
} }
if (less(get(L5_29329, NM(65), SITE(32871)), Value(0.01), 1)) {
(void)({ const Value t52418[] = {K2_29322, P15_29323, listed({listed({Value(x_29339), Value(3.2)})}), G.OIL_3311, Value(1.0), Value(2.2)}; call(G.lampRow_3256, undefined, t52418, uint32_t(6)); });
}
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 109781
Value f3287(double e_29637, Value world_29616, Value n3_29601, Box* i_29628) { Globals& G = *now_; 
return ({ const Value t53133[] = {get(world_29616, NM(516), SITE(33234)), Value(((1660.0 + e_29637) + (num(n3_29601) * 9.0))), i_29628->v}; call(G.hash_268, undefined, t53133, uint32_t(3)); });
}
// H7 112076
Value f3343(double u_30159, Value land2_30141, Value n3_30129, Value f3_30142, double X_30154, double w_30155, double m3_30145, Value dx_30133) { 
return ({ Value t54128 = get(element(get(land2_30141, NM(866), SITE(33854)), n3_30129), NM(140), SITE(33855)); element(t54128, ({ const Value t54126 = land2_30141; ({ const Value t54127[] = {n3_30129, f3_30142, Value(Jround(((X_30154 + ((u_30159 * w_30155) / m3_30145)) / num(dx_30133))))}; invoke(t54126, NM(1502), SITE(33856), t54127, uint32_t(3)); }); })); });
}
// r4 117124
Value f3435(double i_30961, Value Q6_30953, Value z_30954, double j_30955) { Globals& G = *now_; 
return ({ const Value t56085[] = {({ const Value t56086 = get(Q6_30953, NM(1733), SITE(34993)); !t56086.none() ? t56086 : get(Q6_30953, NM(516), SITE(34994)); }), Value((7100.0 + i_30961)), Value(double(i32(num(z_30954)) | i32(0.0))), Value(j_30955)}; call(G.hash_268, undefined, t56085, uint32_t(4)); });
}
// x 117211
Value f3451(double i_31077, Value PX_31060, double i0_31065, double dx_31064, Value z_31054) { 
return ({ const Value t56309[] = {Value(((i0_31065 + i_31077) * dx_31064)), z_31054}; call(PX_31060, undefined, t56309, uint32_t(2)); });
}
// r4 118692
Value f3607(double n3_32092, Value Q6_32081, Box* i_32086) { Globals& G = *now_; 
return ({ const Value t58850[] = {get(Q6_32081, NM(516), SITE(36702)), Value((7800.0 + n3_32092)), i_32086->v}; call(G.hash_268, undefined, t58850, uint32_t(3)); });
}
// function 120861
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32875 = c.fn->held_()[0];  Value v_32887 = c[0]; 
return ({ const Value t60542 = K2_32875; ({ const Value t60543[] = {({ const Value t60544 = K2_32875; ({ const Value t60545[] = {({ const Value t60546[] = {v_32887}; call(G.hx6_3867, undefined, t60546, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60544, NM(480), SITE(37701), t60545, uint32_t(3)); }); })}; invoke(t60542, NM(479), SITE(37702), t60543, uint32_t(1)); }); });
}
// at19 121163
Value f3744(double p_33136, Value q2_33137, double x_33126, double u_33132, double v_33133, Value y_33127) { 
return listed({Value(((x_33126 + (p_33136 * u_33132)) - (num(q2_33137) * v_33133))), ({ Value t61025 = add(y_33127, Value((p_33136 * v_33133))); add(t61025, Value((num(q2_33137) * u_33132))); })});
}
// h4 122665
Value f3778(double q2_33380, Value sd_33348, Box* i_33361, Value n3_33329) { Globals& G = *now_; 
return ({ const Value t61540[] = {sd_33348, Value((3400.0 + q2_33380)), i_33361->v, n3_33329}; call(G.hash_268, undefined, t61540, uint32_t(4)); });
}
// run9 122736
Value f3784(Value f3_33432, Value N8_33398, Value ok2_33416) { 
Value l_33433 = Value(array());
{ double i_33434 = 0.0;
for (; less(Value(i_33434), N8_33398, 2); (i_33434 = (i_33434 + 1.0))) {
{
if ((less(Value(i_33434), N8_33398, 0) && less(element(ok2_33416, i_33434), Value(0.5), 1))) {
(void)({ const Value t61634 = l_33433; ({ const Value t61635[] = {Value(i_33434)}; invoke(t61634, NM(2), SITE(38407), t61635, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33433, SITE(38408)), Value(2.0), 1)) {
(void)({ const Value t61636[] = {l_33433}; call(f3_33432, undefined, t61636, uint32_t(1)); });
}
(void)(l_33433 = Value(array()));
}
}
}
} }
return undefined;
}
// function 123729
Value w3878(const Call& c) { (void)c;     Value v_34131 = c[0]; 
return Value((num(v_34131) * 0.86));
}
// function 124456
Value w3958(const Call& c) { (void)c;   const Value G23_34658 = c.fn->held_()[0];  Value __34661 = c[0]; Value e_34662 = c[1]; 
return listed({listed({Value(((num(e_34662) * num(G23_34658)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34662) * num(G23_34658)) / 8.0)), Value(1.2)})});
}
// shrines 124852
Value f3983(Value K2_34873, Value i_34874, Value T6_34875) { Globals& G = *now_; 
Value P15_34876 = ({ const Value t65247[] = {K2_34873, T6_34875}; call(G.at10_4034, undefined, t65247, uint32_t(2)); }); Value s2_34877 = get(i_34874, NM(516), SITE(40162)); Value f3_34878 = ({ const Value t65248[] = {K2_34873}; call(G.near6_3193, undefined, t65248, uint32_t(1)); }); bool red_34879 = less(({ const Value t65249 = T6_34875; ({ const Value t65250[] = {Value(1.0)}; invoke(t65249, NM(61), SITE(40163), t65250, uint32_t(1)); }); }), Value(0.4), 0); double w_34880 = (8.0 + (3.0 * num(({ const Value t65251 = T6_34875; ({ const Value t65252[] = {Value(2.0)}; invoke(t65251, NM(61), SITE(40164), t65252, uint32_t(1)); }); }))));
(void)({ const Value t65253[] = {K2_34873, P15_34876, listed({listed({Value((-12.0)), Value(16.0), TX(2388)}), listed({Value((-8.0)), Value(13.0), TX(2446)}), listed({Value(9.0), Value(15.0), TX(2388)}), listed({Value(13.0), Value(18.0), TX(2388)}), listed({Value(17.0), Value(11.0), TX(2446)})}), s2_34877}; call(G.trees_4039, undefined, t65253, uint32_t(4)); });
(void)f3946(K2_34873, P15_34876, 2.0, w_34880, made(SHAPE(644), {s2_34877, Value(red_34879)}));
(void)({ const Value t65254[] = {K2_34873, P15_34876, Value((-7.6)), Value(5.4), (red_34879 ? G.VERM_3911 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(645), {(less(({ const Value t65257 = T6_34875; ({ const Value t65258[] = {Value(3.0)}; invoke(t65257, NM(61), SITE(40165), t65258, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65256 = listed({TX(2517), TX(2518), TX(2519), TX(2520)}); element(t65256, ({ const Value t65255[] = {s2_34877, Value(4.0)}; call(G.mod2_3980, undefined, t65255, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34879)})}; call(G.torii_3937, undefined, t65254, uint32_t(6)); });
for (Walk t65259(listed({Value((-11.6)), Value((-4.0))})); t65259.next();) { Value a2_34881 = t65259.now();
(void)({ const Value t65260[] = {K2_34873, P15_34876, a2_34881, Value(1.9)}; call(G.lantern_4028, undefined, t65260, uint32_t(4)); });
}
(void)({ const Value t65261 = P15_34876; ({ const Value t65262[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65263[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34878, undefined, t65263, uint32_t(1)); })}; invoke(t65261, NM(488), SITE(40166), t65262, uint32_t(5)); }); });
(void)({ const Value t65264 = P15_34876; ({ const Value t65265[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65266[] = {element(G.WOOD5_4023, 0.0)}; call(f3_34878, undefined, t65266, uint32_t(1)); }), Value(1.6)}; invoke(t65264, NM(210), SITE(40167), t65265, uint32_t(3)); }); });
(void)({ const Value t65267 = P15_34876; ({ const Value t65268[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65269[] = {element(G.TILE5_4022, 0.0)}; call(f3_34878, undefined, t65269, uint32_t(1)); })}; invoke(t65267, NM(487), SITE(40168), t65268, uint32_t(2)); }); });
if (((less(({ const Value t65270 = T6_34875; ({ const Value t65271[] = {Value(5.0)}; invoke(t65270, NM(61), SITE(40169), t65271, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65272[] = {K2_34873}; call(G.hourOf_3915, undefined, t65272, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65273[] = {K2_34873}; call(G.hourOf_3915, undefined, t65273, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65274 = K2_34873; ({ const Value t65275[] = {add(get(i_34874, NM(103), SITE(40170)), Value(1.0)), Value((num(get(i_34874, NM(522), SITE(40171))) - 0.3)), ({ Obj* t65276 = object(2); copyInto(t65276, ({ const Value t65277 = K2_34873; ({ const Value t65278[] = {s2_34877}; invoke(t65277, NM(578), SITE(40172), t65278, uint32_t(1)); }); })); t65276->put(NM(370), Value(1.0)); Value{t65276}; })}; invoke(t65274, NM(579), SITE(40173), t65275, uint32_t(3)); }); });
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2])); }
// prime 129942
Value f4127(Value sc_36102, Value LG_36103, Value col_36104, Value side8_36105, Value o_36106) { Globals& G = *now_; 
Value humid_36107 = ({ Value t67671 = made(SHAPE(663), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67671, get(get(get(sc_36102, NM(4), SITE(41507)), NM(104), SITE(41508)), NM(80), SITE(41509))); }); Value w_36108 = get(sc_36102, NM(4), SITE(41510)); Value M7_36109 = ({ const Value t67672 = get(o_36106, NM(1424), SITE(41511)); truthy(t67672) ? t67672 : get(sc_36102, NM(548), SITE(41512)); }); Value dryness_36110 = (truthy(M7_36109) ? null : ({ const Value t67673[] = {get(get(w_36108, NM(104), SITE(41513)), NM(80), SITE(41514)), ({ const Value t67674 = get(sc_36102, NM(560), SITE(41515)); !t67674.none() ? t67674 : Value(200.0); })}; call(G.thirst_1600, undefined, t67673, uint32_t(2)); })); Value N8_36111 = lengthOf(LG_36103, SITE(41516)); Value sd_36112 = get(w_36108, NM(516), SITE(41517)); Value span7_36113 = (truthy(({ const Value t67681 = ({ const Value t67680 = ({ const Value t67679 = humid_36107; !truthy(t67679) ? t67679 : Value(equal(get(get(w_36108, NM(104), SITE(41522)), NM(80), SITE(41523)), TX(531))); }); !truthy(t67680) ? t67680 : get(o_36106, NM(1796), SITE(41524)); }); !truthy(t67681) ? t67681 : Value(!truthy(M7_36109)); })) ? ({ const Value t67677 = ({ const Value t67675 = w_36108; ({ const Value t67676[] = {Value((num(get(element(LG_36103, 0.0), NM(103), SITE(41518))) - 150.0)), add(get(element(LG_36103, (num(N8_36111) - 1.0)), NM(103), SITE(41519)), Value(150.0)), TX(592)}; invoke(t67675, NM(100), SITE(41520), t67676, uint32_t(3)); }); }); ({ const Value t67678[] = {Value(function(w4128, "", 1, {}, 2))}; invoke(t67677, NM(208), SITE(41521), t67678, uint32_t(1)); }); }) : null); double bed3_36114 = (truthy(span7_36113) ? ({ Value t67685 = ({ const Value t67682 = w_36108; ({ const Value t67683[] = {Value((num(({ Value t67684 = get(span7_36113, NM(103), SITE(41525)); add(t67684, get(span7_36113, NM(101), SITE(41526))); })) / 2.0))}; invoke(t67682, NM(42), SITE(41527), t67683, uint32_t(1)); }); }); (num(t67685) - num(get(span7_36113, NM(693), SITE(41528)))); }) : 0.0);
{ double i_36116 = 0.0;
for (; less(Value(i_36116), N8_36111, 0); (i_36116 = (i_36116 + 1.0))) {
{
Value l_36117 = element(col_36104, i_36116); Value p_36118 = element(LG_36103, i_36116); Value X_36119 = get(p_36118, NM(103), SITE(41529)); Value bridge2_36120 = ({ const Value t67687[] = {w_36108, X_36119}; call(G.at12_4210, undefined, t67687, uint32_t(2)); }); bool seam_36121 = ((i_36116 == 0.0) || ({ double t67688 = i_36116; (t67688 == (num(N8_36111) - 1.0)); })); Value chir2_36122 = (truthy(({ const Value t67690 = humid_36107; !truthy(t67690) ? t67690 : Value(!truthy(M7_36109)); })) ? ({ const Value t67689[] = {sc_36102, X_36119}; call(G.pines_4219, undefined, t67689, uint32_t(2)); }) : Value(0.0)); Value fan__36123 = (truthy(M7_36109) ? null : ({ const Value t67691[] = {sc_36102, p_36118, Value(40.0)}; call(G.fanOf_4225, undefined, t67691, uint32_t(3)); }));
double ia_36124 = (i_36116 - 1.0); double ib_36125 = (i_36116 + 1.0);
if (!truthy(i_36116)) {
while ((({ double t67692 = ib_36125; (t67692 < (num(N8_36111) - 1.0)); }) && ({ Value t67693 = get(element(LG_36103, ib_36125), NM(103), SITE(41530)); less(t67693, Value((num(add(X_36119, get(o_36106, NM(655), SITE(41531)))) - 0.01)), 0); }))) {
(ib_36125 = (ib_36125 + 1.0));
}
} else {
if (({ double t67694 = i_36116; (t67694 == (num(N8_36111) - 1.0)); })) {
while (((ia_36124 > 0.0) && ({ Value t67695 = get(element(LG_36103, ia_36124), NM(103), SITE(41532)); less(t67695, Value(((num(X_36119) - num(get(o_36106, NM(655), SITE(41533)))) + 0.01)), 1); }))) {
(ia_36124 = (ia_36124 - 1.0));
}
} else {
{
while (((ia_36124 > 0.0) && ((num(X_36119) - num(get(element(LG_36103, ia_36124), NM(103), SITE(41534)))) < 1.9))) {
(ia_36124 = (ia_36124 - 1.0));
}
while ((({ double t67696 = ib_36125; (t67696 < (num(N8_36111) - 1.0)); }) && ((num(get(element(LG_36103, ib_36125), NM(103), SITE(41535))) - num(X_36119)) < 1.9))) {
(ib_36125 = (ib_36125 + 1.0));
}
}
}
}
{ Box* j_36126 = box(Value(0.0));
for (bool t67697 = false;; t67697 = true) { if (t67697) { j_36126 = box(j_36126->v); (j_36126->v = Value((num(j_36126->v) + 1.0)));
 } if (!({ Value t67698 = j_36126->v; less(t67698, lengthOf(l_36117, SITE(41536)), 0); })) break;
{
Value e_36127 = element(l_36117, j_36126->v); Value under13_36128 = ({ const Value t67700 = ({ const bool t67699 = !truthy(M7_36109); !t67699 ? Value(t67699) : get(p_36118, NM(1797), SITE(41537)); }); !truthy(t67700) ? t67700 : Value(less(get(e_36127, NM(473), SITE(41538)), Value(17.0), 0)); }); Value z_36129 = (truthy(under13_36128) ? Value(55.0) : get(e_36127, NM(522), SITE(41539))); Value h4_36130 = get(e_36127, NM(140), SITE(41540)); double j0_36131 = (truthy(j_36126->v) ? (num(j_36126->v) - 1.0) : 0.0); double j1_36132 = ({ double t67701 = (num(lengthOf(l_36117, SITE(41541))) - 1.0); Jmin(t67701, num(add(j_36126->v, Value(1.0)))); }); double up__36133 = (({ Value t67705 = j_36126->v; less(t67705, Value((num(lengthOf(l_36117, SITE(41546))) - 3.0)), 0); }) ? ({ double t67704 = ({ Value t67702 = get(element(l_36117, j1_36132), NM(140), SITE(41542)); (num(t67702) - num(get(element(l_36117, j0_36131), NM(140), SITE(41543)))); }); (t67704 / Jmax(1.0, ({ Value t67703 = get(element(l_36117, j1_36132), NM(473), SITE(41544)); (num(t67703) - num(get(element(l_36117, j0_36131), NM(473), SITE(41545)))); }))); }) : 0.0);
Value a2_36134 = (truthy(i_36116) ? get(({ Value t67706 = element(col_36104, ia_36124); element(t67706, j_36126->v); }), NM(140), SITE(41547)) : (truthy(get(o_36106, NM(1299), SITE(41549))) ? ({ const Value t67708 = ({ Value t67707 = get(o_36106, NM(1299), SITE(41548)); element(t67707, j_36126->v); }); !t67708.none() ? t67708 : h4_36130; }) : h4_36130)); Value b_36135 = (({ double t67712 = i_36116; (t67712 < (num(N8_36111) - 1.0)); }) ? get(({ Value t67709 = element(col_36104, ib_36125); element(t67709, j_36126->v); }), NM(140), SITE(41550)) : (truthy(get(o_36106, NM(1449), SITE(41552))) ? ({ const Value t67711 = ({ Value t67710 = get(o_36106, NM(1449), SITE(41551)); element(t67710, j_36126->v); }); !t67711.none() ? t67711 : h4_36130; }) : h4_36130)); Value sa_36136 = (truthy(i_36116) ? get(element(LG_36103, ia_36124), NM(103), SITE(41553)) : (truthy(get(o_36106, NM(1299), SITE(41555))) ? Value((num(X_36119) - num(get(o_36106, NM(655), SITE(41554))))) : X_36119)); Value sb_36137 = (({ double t67713 = i_36116; (t67713 < (num(N8_36111) - 1.0)); }) ? get(element(LG_36103, ib_36125), NM(103), SITE(41556)) : (truthy(get(o_36106, NM(1449), SITE(41558))) ? add(X_36119, get(o_36106, NM(655), SITE(41557))) : X_36119));
if (truthy(get(e_36127, NM(775), SITE(41559)))) {
(void)(a2_36134 = (b_36135 = h4_36130));
}
if ((({ Value t67714 = sb_36137; (num(t67714) - num(sa_36136)); }) < 1.0)) {
{
(void)(sa_36136 = X_36119);
(void)(sb_36137 = add(X_36119, Value(1.0)));
(void)(a2_36134 = (b_36135 = h4_36130));
}
}
double on14_36138 = ({ double t67723 = ({ double t67717 = ({ Value t67715 = b_36135; (num(t67715) - num(a2_36134)); }); (t67717 / Jmax(({ Value t67716 = sb_36137; (num(t67716) - num(sa_36136)); }), 6.0)); }); (t67723 / num((truthy(({ const bool t67722 = less(get(e_36127, NM(473), SITE(41564)), Value(420.0), 1); !t67722 ? Value(t67722) : fan__36123; })) ? ({ const Value t67718[] = {Value(1.0), ({ const Value t67719[] = {sc_36102, p_36118, Value((num(side8_36105) * num(({ Value t67720 = (less(side8_36105, Value(0.0), 0) ? get(p_36118, NM(768), SITE(41560)) : get(p_36118, NM(774), SITE(41561))); add(t67720, get(e_36127, NM(473), SITE(41562))); })))), Value(40.0), fan__36123}; call(G.fanned_4229, undefined, t67719, uint32_t(5)); }), ({ const Value t67721[] = {get(e_36127, NM(473), SITE(41563)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67721, uint32_t(3)); })}; call(G.mix3_265, undefined, t67718, uint32_t(3)); }) : Value(1.0)))); }); double up6_36139 = up__36133; Value steep3_36140 = Value(0.0); Value bulge_36141 = Value(0.0);
double net5_36144 = ({ double t67735 = ({ double t67726 = ({ Value t67724 = a2_36134; f4129(t67724, h4_36130, Value((num(X_36119) - num(sa_36136)))); }); double t67727 = ({ Value t67725 = b_36135; f4129(t67725, h4_36130, Value((num(sb_36137) - num(X_36119)))); }); double t67728 = (truthy(humid_36107) ? f4130((i_36116 - 1.0), N8_36111, LG_36103, X_36119, col_36104, j_36126, h4_36130) : 0.0); Jmax(Jmax(Jmax(t67726, t67727), t67728), (truthy(humid_36107) ? f4130((i_36116 + 1.0), N8_36111, LG_36103, X_36119, col_36104, j_36126, h4_36130) : 0.0)); }); Jhypot(t67735, (({ Value t67734 = j_36126->v; less(t67734, Value((num(lengthOf(l_36117, SITE(41571))) - 3.0)), 0); }) ? ({ double t67733 = (truthy(j_36126->v) ? ({ Value t67730 = get(element(l_36117, j0_36131), NM(140), SITE(41565)); f4129(t67730, h4_36130, Value(({ Value t67729 = get(element(l_36117, j_36126->v), NM(473), SITE(41566)); (num(t67729) - num(get(element(l_36117, j0_36131), NM(473), SITE(41567)))); }))); }) : 0.0); Jmax(t67733, ({ Value t67732 = get(element(l_36117, j1_36132), NM(140), SITE(41568)); f4129(t67732, h4_36130, Value(({ Value t67731 = get(element(l_36117, j1_36132), NM(473), SITE(41569)); (num(t67731) - num(get(element(l_36117, j_36126->v), NM(473), SITE(41570)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67739 = ({ const Value t67737 = ({ const Value t67736 = get(o_36106, NM(1796), SITE(41572)); !truthy(t67736) ? t67736 : Value(!truthy(get(p_36118, NM(1797), SITE(41573)))); }); !truthy(t67737) ? t67737 : Value(less(get(e_36127, NM(473), SITE(41574)), Value(420.0), 0)); }); !truthy(t67739) ? t67739 : Value((({ double t67738 = std::fabs(up6_36139); Jmax(t67738, std::fabs(on14_36138)); }) > 0.3)); }))) {
{
double s2_36167 = 3.0; double d2_36168 = (2.5 + (num(get(e_36127, NM(473), SITE(41575))) * 0.04)); double n3_36169 = Jmax(({ Value t67740 = sb_36137; (num(t67740) - num(sa_36136)); }), 6.0); double u_36170 = ({ const double t67742 = std::fabs(({ Value t67741 = get(element(l_36117, j1_36132), NM(522), SITE(41576)); (num(t67741) - num(get(element(l_36117, j0_36131), NM(522), SITE(41577)))); })); truthy(t67742) ? t67742 : 1.0; }); Value V0_36171 = get(e_36127, NM(296), SITE(41578)); Value G23_36172 = get(e_36127, NM(1068), SITE(41579)); Value xa_36173 = (truthy(G23_36172) ? element(G23_36172, 1.0) : f4131(Value((num(X_36119) - s2_36167)), z_36129, sc_36102, side8_36105)); Value xb_36174 = (truthy(G23_36172) ? element(G23_36172, 2.0) : f4131(add(X_36119, Value(s2_36167)), z_36129, sc_36102, side8_36105)); Value za_36175 = (truthy(G23_36172) ? element(G23_36172, 3.0) : f4131(X_36119, Value((num(z_36129) - d2_36168)), sc_36102, side8_36105)); Value zb_36176 = (truthy(G23_36172) ? element(G23_36172, 4.0) : f4131(X_36119, add(z_36129, Value(d2_36168)), sc_36102, side8_36105));
(void)(on14_36138 = ({ double t67747 = on14_36138; (t67747 + ({ double t67746 = (({ Value t67745 = (seam_36121 ? f4131(sb_36137, z_36129, sc_36102, side8_36105) : get(({ Value t67743 = element(col_36104, ib_36125); element(t67743, j_36126->v); }), NM(296), SITE(41580))); (num(t67745) - num((seam_36121 ? f4131(sa_36136, z_36129, sc_36102, side8_36105) : get(({ Value t67744 = element(col_36104, ia_36124); element(t67744, j_36126->v); }), NM(296), SITE(41581))))); }) / n3_36169); (t67746 - ((num(xb_36174) - num(xa_36173)) / (2.0 * s2_36167))); })); }));
if ((j1_36132 < (num(lengthOf(l_36117, SITE(41582))) - 3.0))) {
(void)(up6_36139 = ({ double t67750 = up6_36139; (t67750 + ({ double t67749 = (({ Value t67748 = get(element(l_36117, j1_36132), NM(296), SITE(41583)); (num(t67748) - num(get(element(l_36117, j0_36131), NM(296), SITE(41584)))); }) / u_36170); (t67749 - ((num(zb_36176) - num(za_36175)) / (2.0 * d2_36168))); })); }));
}
(void)(bulge_36141 = ({ const Value t67751[] = {Value((7.0 * ({ double t67754 = (({ Value t67752 = add(xa_36173, xb_36174); (num(t67752) - (2.0 * num(V0_36171))); }) / (s2_36167 * s2_36167)); (t67754 + (({ Value t67753 = add(za_36175, zb_36176); (num(t67753) - (2.0 * num(V0_36171))); }) / (d2_36168 * d2_36168))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67751, uint32_t(3)); }));
(void)(steep3_36140 = Value(({ double t67755 = up6_36139; Jhypot(t67755, on14_36138); })));
(void)(steep3_36140 = ({ const Value t67756[] = {steep3_36140, Value(net5_36144), (truthy(({ const double t67758 = i_36116; !truthy(t67758) ? Value(t67758) : Value(({ double t67757 = i_36116; (t67757 < (num(N8_36111) - 1.0)); })); })) ? G.FINE3_4218 : Value(0.0))}; call(G.mix3_265, undefined, t67756, uint32_t(3)); }));
(void)(on14_36138 = ({ double t67759 = on14_36138; (t67759 / (1.0 + (0.5 * std::fabs(on14_36138)))); }));
(void)(up6_36139 = ({ double t67760 = up6_36139; (t67760 / (1.0 + (0.5 * std::fabs(up6_36139)))); }));
}
}
if (truthy(M7_36109)) {
{
Value q2_36179 = ({ const Value t67761[] = {Value(1.0), Value(0.35), ({ const Value t67762[] = {get(e_36127, NM(473), SITE(41585)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67762, uint32_t(3)); })}; call(G.mix3_265, undefined, t67761, uint32_t(3)); });
(void)(on14_36138 = (on14_36138 * num(q2_36179)));
(void)(steep3_36140 = Value((num(steep3_36140) * num(q2_36179))));
}
}
Value C7_36145 = ({ const Value t67763 = sc_36102; ({ const Value t67764[] = {X_36119, z_36129, h4_36130, side8_36105}; invoke(t67763, NM(1792), SITE(41586), t67764, uint32_t(4)); }); }); double deep4_36146 = (truthy(({ const Value t67766 = ({ const Value t67765 = get(p_36118, NM(1797), SITE(41588)); truthy(t67765) ? t67765 : Value(less(get(e_36127, NM(473), SITE(41589)), Value(12.0), 1)); }); truthy(t67766) ? t67766 : Value(((num(get(p_36118, NM(552), SITE(41590))) - num(h4_36130)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_36118, NM(552), SITE(41587))) - num(h4_36130)) - 1.2))); double sh4_36147 = ({ Value t67772 = ({ const Value t67767[] = {side8_36105, Value(up6_36139), Value(on14_36138), get(C7_36145, NM(159), SITE(41591))}; call(G.light3_4215, undefined, t67767, uint32_t(4)); }); (num(t67772) * (truthy(deep4_36146) ? (1.0 - ({ double t67771 = ({ double t67770 = (0.34 * num(({ const Value t67768[] = {Value(deep4_36146), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67768, uint32_t(3)); }))); (t67770 * (1.0 - num(({ const Value t67769[] = {get(e_36127, NM(473), SITE(41592)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67769, uint32_t(3)); })))); }); (t67771 * (truthy(bridge2_36120) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36148 = ({ const Value t67776 = steep3_36140; truthy(t67776) ? t67776 : (less(get(e_36127, NM(473), SITE(41593)), Value(420.0), 1) ? Value(({ double t67773 = up6_36139; Jhypot(t67773, on14_36138); })) : ({ const Value t67774[] = {Value(({ double t67775 = up6_36139; Jhypot(t67775, on14_36138); })), Value(net5_36144), G.FINE3_4218}; call(G.mix3_265, undefined, t67774, uint32_t(3)); })); }); double vale_36149 = (truthy(({ const Value t67794 = ({ const Value t67793 = ({ const Value t67792 = ({ const Value t67791 = ({ const Value t67790 = humid_36107; !truthy(t67790) ? t67790 : Value(!truthy(M7_36109)); }); !truthy(t67791) ? t67791 : Value(!truthy(get(C7_36145, NM(514), SITE(41600)))); }); !truthy(t67792) ? t67792 : Value(!truthy(get(p_36118, NM(1797), SITE(41601)))); }); !truthy(t67793) ? t67793 : Value(less(get(e_36127, NM(473), SITE(41602)), Value(3.0), 1)); }); !truthy(t67794) ? t67794 : Value(equal(get(e_36127, NM(729), SITE(41603)), null)); })) ? ({ double t67787 = (truthy(({ const Value t67780 = get(o_36106, NM(1796), SITE(41595)); !truthy(t67780) ? t67780 : Value(less(get(e_36127, NM(296), SITE(41596)), Value(2.0), 1)); })) ? ({ Value t67779 = ({ const Value t67777[] = {get(e_36127, NM(296), SITE(41594)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67777, uint32_t(3)); }); (num(t67779) * num(({ const Value t67778[] = {slope2_36148, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67778, uint32_t(3)); }))); }) : 0.0); double t67788 = ({ Value t67783 = ({ const Value t67781[] = {get(e_36127, NM(473), SITE(41597)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67781, uint32_t(3)); }); (num(t67783) * num(({ const Value t67782[] = {slope2_36148, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67782, uint32_t(3)); }))); }); double t67789 = ({ Value t67786 = ({ const Value t67784[] = {get(e_36127, NM(473), SITE(41598)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67784, uint32_t(3)); }); (num(t67786) * num(({ const Value t67785[] = {slope2_36148, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67785, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67787, t67788), t67789), f4057(sc_36102, X_36119, z_36129, get(e_36127, NM(473), SITE(41599)), slope2_36148)); }) : 0.0); double trees4_36150 = ({ double t67809 = ({ double t67801 = ({ double t67798 = Jmax(num(({ const Value t67795 = get(e_36127, NM(334), SITE(41604)); truthy(t67795) ? t67795 : Value(0.0); })), (vale_36149 * 0.96)); (t67798 * (1.0 - num((truthy(humid_36107) ? ({ const Value t67796[] = {slope2_36148, element(humid_36107, 0.0), element(humid_36107, 1.0)}; call(G.ease_267, undefined, t67796, uint32_t(3)); }) : ({ const Value t67797[] = {slope2_36148, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67797, uint32_t(3)); }))))); }); (t67801 * (1.0 - (num(chir2_36122) * (1.0 - num(({ const Value t67799[] = {Value(0.62), Value(0.12), ({ const Value t67800[] = {slope2_36148, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67800, uint32_t(3)); })}; call(G.mix3_265, undefined, t67799, uint32_t(3)); })))))); }); (t67809 * (1.0 - ({ const double t67808 = (truthy(({ const Value t67807 = span7_36113; !truthy(t67807) ? t67807 : Value(less(get(e_36127, NM(296), SITE(41605)), Value(2.0), 1)); })) ? ({ Value t67806 = ({ const Value t67802[] = {slope2_36148, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67802, uint32_t(3)); }); (num(t67806) * (1.0 - num(({ const Value t67803[] = {Value(({ double t67805 = (num(h4_36130) - bed3_36114); (t67805 + (2.4 * num(({ const Value t67804[] = {sd_36112, Value(80.0), Value((num(X_36119) / 11.0)), Value((num(z_36129) / 13.0))}; call(G.noise2_270, undefined, t67804, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67803, uint32_t(3)); })))); }) : 0.0); set(e_36127, NM(1798), Value(t67808), SITE(41606)); t67808; }))); }); double bare__36151 = (truthy(({ const Value t67825 = ({ const Value t67824 = ({ const Value t67823 = fan__36123; !truthy(t67823) ? t67823 : get(get(w_36108, NM(104), SITE(41612)), NM(865), SITE(41613)); }); !truthy(t67824) ? t67824 : Value(less(get(e_36127, NM(473), SITE(41614)), Value(420.0), 1)); }); !truthy(t67825) ? t67825 : Value((trees4_36150 > 0.01)); })) ? (trees4_36150 * num(({ const Value t67810[] = {Value(({ double t67822 = ({ double t67816 = ({ double t67813 = ({ Value t67811 = a2_36134; f4129(t67811, h4_36130, Value((num(X_36119) - num(sa_36136)))); }); Jmax(t67813, ({ Value t67812 = b_36135; f4129(t67812, h4_36130, Value((num(sb_36137) - num(X_36119)))); })); }); (t67816 / num(({ const Value t67814[] = {sc_36102, p_36118, Value((num(side8_36105) * num(({ Value t67815 = (less(side8_36105, Value(0.0), 0) ? get(p_36118, NM(768), SITE(41607)) : get(p_36118, NM(774), SITE(41608))); add(t67815, get(e_36127, NM(473), SITE(41609))); })))), Value(40.0), fan__36123}; call(G.spread2_4228, undefined, t67814, uint32_t(5)); }))); }); Jhypot(t67822, ({ double t67821 = ({ Value t67818 = get(element(l_36117, j0_36131), NM(140), SITE(41610)); f4129(t67818, h4_36130, ({ const Value t67817[] = {element(l_36117, j0_36131), e_36127}; call(G.far__4227, undefined, t67817, uint32_t(2)); })); }); Jmax(t67821, ({ Value t67820 = get(element(l_36117, j1_36132), NM(140), SITE(41611)); f4129(t67820, h4_36130, ({ const Value t67819[] = {element(l_36117, j1_36132), e_36127}; call(G.far__4227, undefined, t67819, uint32_t(2)); })); })); })); })), element(G.BARE3_4226, 0.0), element(G.BARE3_4226, 1.0)}; call(G.ease_267, undefined, t67810, uint32_t(3)); }))) : 0.0); double wo2_36152 = (trees4_36150 - bare__36151);
Value dry6_36153 = ({ const Value t67826 = get(get(C7_36145, NM(329), SITE(41615)), NM(1641), SITE(41616)); truthy(t67826) ? t67826 : get(get(C7_36145, NM(329), SITE(41617)), NM(719), SITE(41618)); }); Value tilt2_36154 = ({ const Value t67827[] = {Value((truthy(humid_36107) ? ({ double t67829 = (num(slope2_36148) - (num(element(humid_36107, 0.0)) * 0.85)); (t67829 / ({ Value t67828 = element(humid_36107, 1.0); (num(t67828) - num(element(humid_36107, 0.0))); })); }) : (truthy(dry6_36153) ? ((num(slope2_36148) - 0.47) / 0.26) : ((num(slope2_36148) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67827, uint32_t(1)); });
double r4_36155 = ({ double t67838 = (num(((less(get(e_36127, NM(473), SITE(41619)), Value(420.0), 1) && !truthy(humid_36107)) ? ({ const Value t67830[] = {slope2_36148, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67830, uint32_t(3)); }) : ({ const Value t67831[] = {add(tilt2_36154, Value(({ Value t67832 = bulge_36141; (num(t67832) * (1.0 - std::fabs(((2.0 * num(tilt2_36154)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67831, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36152))); (t67838 * (truthy(({ const Value t67837 = ({ const Value t67836 = get(o_36106, NM(1796), SITE(41620)); !truthy(t67836) ? t67836 : Value(!truthy(M7_36109)); }); !truthy(t67837) ? t67837 : Value(!truthy(dry6_36153)); })) ? (1.0 - ({ double t67835 = (0.62 * num(({ const Value t67833[] = {Value((-num(bulge_36141))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67833, uint32_t(3)); }))); (t67835 * (1.0 - num(({ const Value t67834[] = {slope2_36148, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67834, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36156 = 0.0;
(void)(r4_36155 = (1.0 - ((1.0 - r4_36155) * (1.0 - bare__36151))));
Value foot8_36157 = (truthy(({ const Value t67842 = ({ const Value t67841 = ({ const Value t67840 = get(o_36106, NM(1796), SITE(41622)); !truthy(t67840) ? t67840 : Value(!truthy(M7_36109)); }); !truthy(t67841) ? t67841 : Value(less(get(e_36127, NM(296), SITE(41623)), Value(9.0), 1)); }); !truthy(t67842) ? t67842 : Value(less(slope2_36148, Value(0.95), 0)); })) ? ({ const Value t67839 = get(e_36127, NM(1799), SITE(41621)); truthy(t67839) ? t67839 : Value(0.0); }) : Value(0.0));
if (less(foot8_36157, Value(0.02), 1)) {
{
(void)(fan2_36156 = (num(foot8_36157) * num(({ const Value t67843[] = {slope2_36148, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67843, uint32_t(3)); }))));
(void)(r4_36155 = ({ double t67844 = r4_36155; Jmax(t67844, fan2_36156); }));
}
}
if (truthy(({ const Value t67848 = ({ const Value t67847 = ({ const Value t67846 = ({ const Value t67845 = humid_36107; !truthy(t67845) ? t67845 : Value(!truthy(M7_36109)); }); !truthy(t67846) ? t67846 : Value(!truthy(get(C7_36145, NM(514), SITE(41624)))); }); !truthy(t67847) ? t67847 : Value(!truthy(get(p_36118, NM(1797), SITE(41625)))); }); !truthy(t67848) ? t67848 : Value(equal(get(e_36127, NM(729), SITE(41626)), null)); }))) {
{
Value crop3_36180 = ({ const Value t67849[] = {({ Value t67851 = ({ const Value t67850[] = {sd_36112, Value(81.0), Value((num(X_36119) / 17.0)), Value((num(z_36129) / 13.0))}; call(G.noise2_270, undefined, t67850, uint32_t(4)); }); add(t67851, Value((1.1 * num(bulge_36141)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67849, uint32_t(3)); });
(void)(r4_36155 = ({ Value t67857 = ({ const Value t67852 = get(e_36127, NM(1798), SITE(41627)); truthy(t67852) ? t67852 : Value(0.0); }); Jmax(num(t67857), (num(crop3_36180) * ({ double t67856 = r4_36155; Jmax(t67856, ({ Value t67855 = ({ const Value t67853[] = {slope2_36148, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67853, uint32_t(3)); }); (num(t67855) * (1.0 - num(({ const Value t67854[] = {Value(wo2_36152), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67854, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67860 = ({ const Value t67859 = ({ const Value t67858 = get(o_36106, NM(1796), SITE(41628)); !truthy(t67858) ? t67858 : Value(less(get(e_36127, NM(296), SITE(41629)), Value(1.0), 1)); }); !truthy(t67859) ? t67859 : Value(less(get(e_36127, NM(473), SITE(41630)), Value(420.0), 0)); }); !truthy(t67860) ? t67860 : Value(equal(get(get(get(sc_36102, NM(4), SITE(41631)), NM(104), SITE(41632)), NM(80), SITE(41633)), TX(48))); }))) {
{
(void)(fan2_36156 = ({ Value t67863 = ({ const Value t67861[] = {slope2_36148, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67861, uint32_t(3)); }); (num(t67863) * (1.0 - num(({ const Value t67862[] = {slope2_36148, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67862, uint32_t(3)); })))); }));
(void)(r4_36155 = ({ double t67864 = r4_36155; Jmax(t67864, fan2_36156); }));
}
}
if (((equal(get(get(C7_36145, NM(329), SITE(41634)), NM(1641), SITE(41635)), TX(2139)) && !truthy(M7_36109)) && less(get(e_36127, NM(473), SITE(41636)), Value(20.0), 1))) {
(void)(r4_36155 = ({ double t67866 = r4_36155; Jmax(t67866, (0.96 * num(({ const Value t67865[] = {Value((num(get(p_36118, NM(552), SITE(41637))) - num(h4_36130))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67865, uint32_t(3)); })))); }));
}
double wild3_36158 = (truthy(({ const Value t67872 = ({ const Value t67871 = ({ const Value t67870 = get(o_36106, NM(1796), SITE(41639)); !truthy(t67870) ? t67870 : Value(!truthy(M7_36109)); }); !truthy(t67871) ? t67871 : Value(less(get(e_36127, NM(296), SITE(41640)), Value(14.0), 1)); }); !truthy(t67872) ? t67872 : Value(equal(get(get(get(sc_36102, NM(4), SITE(41641)), NM(104), SITE(41642)), NM(80), SITE(41643)), TX(56))); })) ? ({ Value t67869 = ({ const Value t67867[] = {get(e_36127, NM(296), SITE(41638)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67867, uint32_t(3)); }); (num(t67869) * (1.0 - num(({ const Value t67868[] = {slope2_36148, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67868, uint32_t(3)); })))); }) : 0.0);
Value RK_36159 = ({ const Value t67873[] = {sc_36102, C7_36145}; call(G.bedOf_4217, undefined, t67873, uint32_t(2)); }); double sand3_36160 = (truthy(({ const Value t67878 = ({ const Value t67877 = get(o_36106, NM(1796), SITE(41645)); !truthy(t67877) ? t67877 : Value(!truthy(M7_36109)); }); !truthy(t67878) ? t67878 : Value(equal(get(get(get(sc_36102, NM(4), SITE(41646)), NM(104), SITE(41647)), NM(80), SITE(41648)), TX(48))); })) ? ({ Value t67876 = ({ const Value t67874[] = {get(e_36127, NM(296), SITE(41644)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67874, uint32_t(3)); }); (num(t67876) * (1.0 - num(({ const Value t67875[] = {slope2_36148, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67875, uint32_t(3)); })))); }) : 0.0);
Value K2_36161 = ({ const Value t67918 = made(SHAPE(664), {({ const Value t67879 = get(e_36127, NM(296), SITE(41649)); truthy(t67879) ? t67879 : Value(0.0); }), ((sand3_36160 > 0.0) ? ({ const Value t67880[] = {get(C7_36145, NM(186), SITE(41650)), (less(({ const Value t67881[] = {Value(({ Value t67882 = element(get(C7_36145, NM(186), SITE(41651)), 0.0); (num(t67882) / Jmax(1.0, num(element(get(C7_36145, NM(186), SITE(41652)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67881, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36160 * (0.86 + (0.14 * num(({ const Value t67883[] = {sd_36112, Value(78.0), Value((num(X_36119) / 19.0)), Value((num(z_36129) / 23.0))}; call(G.noise2_270, undefined, t67883, uint32_t(4)); }))))))}; call(G.mixc7_4212, undefined, t67880, uint32_t(3)); }) : ((wild3_36158 > 0.0) ? ({ const Value t67884[] = {get(C7_36145, NM(186), SITE(41653)), ({ const Value t67885 = sc_36102; ({ const Value t67886[] = {({ const Value t67887[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67888[] = {add(({ const Value t67889[] = {sd_36112, Value(77.0), Value((num(X_36119) / 33.0)), Value((num(z_36129) / 41.0))}; call(G.noise2_270, undefined, t67889, uint32_t(4)); }), slope2_36148), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67888, uint32_t(3)); })}; call(G.mixc7_4212, undefined, t67887, uint32_t(3)); })}; invoke(t67885, NM(512), SITE(41654), t67886, uint32_t(1)); }); }), Value((wild3_36158 * (0.93 + (0.07 * num(({ const Value t67890[] = {sd_36112, Value(78.0), Value((num(X_36119) / 19.0)), Value((num(z_36129) / 23.0))}; call(G.noise2_270, undefined, t67890, uint32_t(4)); }))))))}; call(G.mixc7_4212, undefined, t67884, uint32_t(3)); }) : get(C7_36145, NM(186), SITE(41655)))), Value((truthy(({ const Value t67897 = ({ const Value t67896 = ({ const Value t67895 = ({ const Value t67894 = ({ const Value t67893 = humid_36107; !truthy(t67893) ? t67893 : Value(!truthy(M7_36109)); }); !truthy(t67894) ? t67894 : Value(!truthy(get(C7_36145, NM(514), SITE(41656)))); }); !truthy(t67895) ? t67895 : Value(!truthy(get(p_36118, NM(1797), SITE(41657)))); }); !truthy(t67896) ? t67896 : Value(equal(get(e_36127, NM(729), SITE(41658)), null)); }); !truthy(t67897) ? t67897 : Value(less(get(e_36127, NM(473), SITE(41659)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67891[] = {add(slope2_36148, Value((0.3 * num(({ const Value t67892[] = {sd_36112, Value(82.0), Value((num(X_36119) / 9.0)), Value((num(z_36129) / 11.0))}; call(G.noise2_270, undefined, t67892, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67891, uint32_t(3)); }))) : 0.0)), Value(sh4_36147), slope2_36148, Value(((deep4_36146 > 0.0) && less(get(e_36127, NM(473), SITE(41660)), Value(1.1), 0))), Value((num(side8_36105) * num(({ Value t67898 = (less(side8_36105, Value(0.0), 0) ? get(p_36118, NM(768), SITE(41661)) : get(p_36118, NM(774), SITE(41662))); add(t67898, get(e_36127, NM(473), SITE(41663))); })))), (truthy(({ const Value t67917 = humid_36107; !truthy(t67917) ? t67917 : Value(!truthy(M7_36109)); })) ? ({ const Value t67899[] = {({ const Value t67900[] = {({ const Value t67901 = get(C7_36145, NM(566), SITE(41664)); truthy(t67901) ? t67901 : G.STONE4_4214; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4212, undefined, t67900, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67902 = get(e_36127, NM(1798), SITE(41665)); truthy(t67902) ? t67902 : Value(0.0); })))))}; call(G.dim6_4213, undefined, t67899, uint32_t(2)); }) : (truthy(M7_36109) ? ({ const Value t67903 = get(C7_36145, NM(566), SITE(41666)); truthy(t67903) ? t67903 : G.STONE4_4214; }) : ((fan2_36156 > 0.02) ? ({ const Value t67904[] = {({ const Value t67905[] = {RK_36159}; call(G.warm12_4216, undefined, t67905, uint32_t(1)); }), (equal(get(get(get(sc_36102, NM(4), SITE(41674)), NM(104), SITE(41675)), NM(80), SITE(41676)), TX(48)) ? ({ const Value t67906[] = {({ const Value t67907[] = {RK_36159, get(C7_36145, NM(186), SITE(41667)), Value(0.35)}; call(G.mixc7_4212, undefined, t67907, uint32_t(3)); }), Value(1.02)}; call(G.dim6_4213, undefined, t67906, uint32_t(2)); }) : (equal(get(get(get(sc_36102, NM(4), SITE(41671)), NM(104), SITE(41672)), NM(80), SITE(41673)), TX(56)) ? ({ const Value t67908[] = {({ const Value t67909[] = {({ const Value t67910 = get(C7_36145, NM(566), SITE(41668)); truthy(t67910) ? t67910 : G.STONE4_4214; })}; call(G.warm12_4216, undefined, t67909, uint32_t(1)); }), ({ const Value t67911 = sc_36102; ({ const Value t67912[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67911, NM(219), SITE(41669), t67912, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4212, undefined, t67908, uint32_t(3)); }) : ({ const Value t67913[] = {({ const Value t67914[] = {({ const Value t67915 = get(C7_36145, NM(566), SITE(41670)); truthy(t67915) ? t67915 : G.STONE4_4214; })}; call(G.warm12_4216, undefined, t67914, uint32_t(1)); }), Value(1.12)}; call(G.dim6_4213, undefined, t67913, uint32_t(2)); }))), Value(fan2_36156)}; call(G.mixc7_4212, undefined, t67904, uint32_t(3)); }) : ({ const Value t67916[] = {RK_36159}; call(G.warm12_4216, undefined, t67916, uint32_t(1)); })))), Value(r4_36155), Value(fan2_36156), Value(wo2_36152), null, get(C7_36145, NM(514), SITE(41677)), (truthy(get(C7_36145, NM(514), SITE(41680))) ? get(get(C7_36145, NM(514), SITE(41678)), NM(80), SITE(41679)) : Value(0.0)), C7_36145, Value(0.0)}); set(e_36127, NM(1204), t67918, SITE(41681)); t67918; });
if (truthy(({ const bool t67920 = (wo2_36152 > 0.01); t67920 ? Value(t67920) : ({ const Value t67919 = humid_36107; !truthy(t67919) ? t67919 : get(o_36106, NM(1796), SITE(41682)); }); }))) {
(void)({ const Value t67935 = ({ const Value t67921[] = {((vale_36149 > 0.01) ? ({ const Value t67922[] = {({ const Value t67923 = sc_36102; ({ const Value t67924[] = {X_36119, z_36129, side8_36105}; invoke(t67923, NM(1542), SITE(41683), t67924, uint32_t(3)); }); }), ({ const Value t67925 = sc_36102; ({ const Value t67926[] = {element(humid_36107, 2.0)}; invoke(t67925, NM(219), SITE(41684), t67926, uint32_t(1)); }); }), Value((0.6 * vale_36149))}; call(G.mixc7_4212, undefined, t67922, uint32_t(3)); }) : ({ const Value t67927 = sc_36102; ({ const Value t67928[] = {X_36119, z_36129, side8_36105}; invoke(t67927, NM(1542), SITE(41685), t67928, uint32_t(3)); }); })), Value(({ double t67934 = ({ double t67932 = (0.92 + (0.16 * num(({ const Value t67929[] = {sd_36112, Value(79.0), Value((num(X_36119) / 37.0)), Value((num(z_36129) / 41.0))}; call(G.noise2_270, undefined, t67929, uint32_t(4)); })))); (t67932 * (1.0 - ((0.15 * vale_36149) * num(({ const Value t67930[] = {({ const Value t67931 = get(e_36127, NM(296), SITE(41686)); truthy(t67931) ? t67931 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67930, uint32_t(3)); }))))); }); (t67934 * (1.0 - ((0.24 * vale_36149) * (1.0 - num(({ const Value t67933[] = {get(e_36127, NM(473), SITE(41687)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67933, uint32_t(3)); })))))); }))}; call(G.dim6_4213, undefined, t67921, uint32_t(2)); }); set(K2_36161, NM(1077), t67935, SITE(41688)); t67935; });
}
if (truthy(({ const Value t67941 = ({ const Value t67940 = ({ const Value t67937 = ({ const Value t67936 = dryness_36110; !truthy(t67936) ? t67936 : Value(equal(get(e_36127, NM(729), SITE(41689)), null)); }); !truthy(t67937) ? t67937 : Value(!truthy(under13_36128)); }); !truthy(t67940) ? t67940 : Value(!truthy(({ const Value t67939 = get(C7_36145, NM(514), SITE(41690)); !truthy(t67939) ? t67939 : ({ const Value t67938 = get(get(C7_36145, NM(514), SITE(41691)), NM(866), SITE(41692)); truthy(t67938) ? t67938 : get(get(C7_36145, NM(514), SITE(41693)), NM(729), SITE(41694)); }); }))); }); !truthy(t67941) ? t67941 : Value(!truthy(get(C7_36145, NM(159), SITE(41695)))); }))) {
{
Value green5_36181 = ({ const Value t67942[] = {Value(({ Value t67944 = element(get(K2_36161, NM(186), SITE(41696)), 1.0); (num(t67944) - ({ Value t67943 = element(get(K2_36161, NM(186), SITE(41697)), 0.0); Jmax(num(t67943), num(element(get(K2_36161, NM(186), SITE(41698)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67942, uint32_t(3)); });
if (less(green5_36181, Value(0.0), 1)) {
(void)({ const Value t67948 = ({ const Value t67945[] = {get(K2_36161, NM(186), SITE(41699)), Value(({ double t67947 = (num(green5_36181) * (truthy(get(C7_36145, NM(514), SITE(41700))) ? 0.55 : 1.0)); (t67947 * ({ Value t67946 = j_36126->v; f4126(sc_36102, dryness_36110, l_36117, num(t67946), p_36118, side8_36105, up__36133, on14_36138); })); }))}; call(G.tinged_1604, undefined, t67945, uint32_t(2)); }); set(K2_36161, NM(186), t67948, SITE(41701)); t67948; });
}
}
}
if (((less(chir2_36122, Value(0.0), 1) && !truthy(get(C7_36145, NM(514), SITE(41702)))) && equal(get(e_36127, NM(729), SITE(41703)), null))) {
(void)({ const Value t67949[] = {sc_36102, K2_36161, chir2_36122}; call(G.needles_4223, undefined, t67949, uint32_t(3)); });
}
if (truthy(get(e_36127, NM(433), SITE(41704)))) {
(void)({ const Value t67950 = K2_36161; set(get(e_36127, NM(433), SITE(41705)), NM(1204), t67950, SITE(41706)); t67950; });
}
if (truthy(get(o_36106, NM(1801), SITE(41707)))) {
(void)({ const double t67953 = (truthy(({ const Value t67951 = o_36106; ({ const Value t67952[] = {X_36119, z_36129, get(e_36127, NM(473), SITE(41708))}; invoke(t67951, NM(1801), SITE(41709), t67952, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36161, NM(1741), Value(t67953), SITE(41710)); t67953; });
}
}
} }
}
} }
if (truthy(get(o_36106, NM(1796), SITE(41711)))) {
{
Value now4_36182 = Value(array()); Value lit8_36183 = Value(array());
{ double i_36189 = 0.0;
for (; less(Value(i_36189), N8_36111, 0); (i_36189 = (i_36189 + 1.0))) {
{
(void)({ const Value t67955 = now4_36182; ({ const Value t67956[] = {({ const Value t67957 = element(col_36104, i_36189); ({ const Value t67958[] = {Value(function(w4132, "", 1, {}, 2))}; invoke(t67957, NM(16), SITE(41712), t67958, uint32_t(1)); }); })}; invoke(t67955, NM(2), SITE(41713), t67956, uint32_t(1)); }); });
(void)({ const Value t67959 = lit8_36183; ({ const Value t67960[] = {({ const Value t67961 = element(col_36104, i_36189); ({ const Value t67962[] = {Value(function(w4133, "", 1, {}, 2))}; invoke(t67961, NM(16), SITE(41714), t67962, uint32_t(1)); }); })}; invoke(t67959, NM(2), SITE(41715), t67960, uint32_t(1)); }); });
}
} }

Value trees4_36186 = (truthy(humid_36107) ? f4135(({ const Value t67963 = col_36104; ({ const Value t67964[] = {Value(function(w4138, "", 1, {}, 2))}; invoke(t67963, NM(16), SITE(41716), t67964, uint32_t(1)); }); }), N8_36111) : null); Value bare6_36187 = (truthy(humid_36107) ? f4135(({ const Value t67965 = col_36104; ({ const Value t67966[] = {Value(function(w4140, "", 1, {}, 2))}; invoke(t67965, NM(16), SITE(41717), t67966, uint32_t(1)); }); }), N8_36111) : null); Value twice_36188 = (truthy(humid_36107) ? f4135(f4135(now4_36182, N8_36111), N8_36111) : null);
{ double i_36208 = (truthy(element(get(o_36106, NM(424), SITE(41718)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67968 = i_36208; less(Value(t67968), (truthy(element(get(o_36106, NM(424), SITE(41719)), 1.0)) ? Value((num(N8_36111) - 1.0)) : N8_36111), 0); }); (i_36208 = (i_36208 + 1.0))) {
{ double j_36209 = 4.0;
for (; ({ double t67970 = j_36209; (t67970 < (num(lengthOf(element(col_36104, i_36208), SITE(41720))) - 4.0)); }); (j_36209 = (j_36209 + 1.0))) {
{
Value q2_36210 = element(now4_36182, i_36208); double v_36211 = ({ double t67971 = i_36208; f4134(now4_36182, Value(t67971), Value(j_36209), N8_36111); }); Value K2_36212 = get(({ Value t67972 = element(col_36104, i_36208); element(t67972, j_36209); }), NM(1204), SITE(41721));
if (less(get(K2_36212, NM(675), SITE(41722)), Value(0.3), 1)) {
(void)({ const Value t67977 = ({ const Value t67973[] = {get(K2_36212, NM(259), SITE(41723)), Value((1.0 + ({ double t67975 = (({ double t67974 = i_36208; f4134(lit8_36183, Value(t67974), Value(j_36209), N8_36111); }) - 1.0); (t67975 * (truthy(M7_36109) ? 1.0 : 0.65)); }))), ({ const Value t67976[] = {get(K2_36212, NM(675), SITE(41724)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67976, uint32_t(3)); })}; call(G.mix3_265, undefined, t67973, uint32_t(3)); }); set(K2_36212, NM(259), t67977, SITE(41725)); t67977; });
}
(void)({ const Value t67981 = (truthy(humid_36107) ? ({ Value t67978 = element(twice_36188, i_36208); element(t67978, j_36209); }) : Value(Jmax(v_36211, ({ double t67980 = (0.8 * num(element(q2_36210, j_36209))); (t67980 * num(({ const Value t67979[] = {get(K2_36212, NM(675), SITE(41726)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67979, uint32_t(3)); }))); })))); set(K2_36212, NM(61), t67981, SITE(41727)); t67981; });
if (truthy(humid_36107)) {
{
(void)({ const double t67984 = Jmin(1.0, ({ double t67983 = ({ double t67982 = i_36208; f4134(trees4_36186, Value(t67982), Value(j_36209), N8_36111); }); (t67983 * (1.0 - (0.8 * num(get(K2_36212, NM(61), SITE(41728)))))); })); set(K2_36212, NM(334), Value(t67984), SITE(41729)); t67984; });
(void)({ const Value t67987 = ({ const Value t67985[] = {get(K2_36212, NM(1413), SITE(41730)), Value(({ double t67986 = i_36208; f4134(bare6_36187, Value(t67986), Value(j_36209), N8_36111); })), Value(0.85)}; call(G.mix3_265, undefined, t67985, uint32_t(3)); }); set(K2_36212, NM(1413), t67987, SITE(41731)); t67987; });
}
}
}
} }
} }
}
}
{ double i_36213 = 1.0;
for (; ({ double t67989 = i_36213; (t67989 < (num(N8_36111) - 2.0)); }); (i_36213 = (i_36213 + 1.0))) {
if ((({ Value t67990 = get(element(LG_36103, (i_36213 + 1.0)), NM(103), SITE(41732)); (num(t67990) - num(get(element(LG_36103, i_36213), NM(103), SITE(41733)))); }) < 0.1)) {
{ double j_36214 = 0.0;
for (; ({ double t67992 = j_36214; less(Value(t67992), lengthOf(element(col_36104, i_36213), SITE(41734)), 0); }); (j_36214 = (j_36214 + 1.0))) {
{
Value a2_36215 = ({ Value t67993 = element(col_36104, i_36213); element(t67993, j_36214); }); Value b_36216 = ({ Value t67994 = element(col_36104, (i_36213 + 1.0)); element(t67994, j_36214); });
if ((std::fabs(({ Value t67995 = get(a2_36215, NM(140), SITE(41735)); (num(t67995) - num(get(b_36216, NM(140), SITE(41736)))); })) < 1.6)) {
(void)({ Value t68000 = get(a2_36215, NM(1204), SITE(41743)); ({ const double t67999 = ({ Value t67998 = get(b_36216, NM(1204), SITE(41741)); ({ const double t67997 = (0.5 * num(({ Value t67996 = get(get(a2_36215, NM(1204), SITE(41737)), NM(259), SITE(41738)); add(t67996, get(get(b_36216, NM(1204), SITE(41739)), NM(259), SITE(41740))); }))); set(t67998, NM(259), Value(t67997), SITE(41742)); t67997; }); }); set(t68000, NM(259), Value(t67999), SITE(41744)); t67999; }); });
}
}
} }
}
} }
return undefined;
}
// function 130104
Value w4158(const Call& c) { (void)c;     Value e_36284 = c[0]; 
return Value((truthy(get(get(e_36284, NM(1204), SITE(41947)), NM(1741), SITE(41948))) ? 0.75 : 0.25));
}
// things16 130535
Value f4243(Value sc_36804, Value S03_36805, Value S110_36806) { 
double a2_36807 = (num(S03_36805) - 8.0); Value b_36808 = add(S110_36806, Value(8.0)); Value ch2_36809 = ({ const Value t68978 = get(sc_36804, NM(4), SITE(42560)); ({ const Value t68979[] = {add(S03_36805, Value(50.0))}; invoke(t68978, NM(455), SITE(42561), t68979, uint32_t(1)); }); }); Value m3_36810 = ({ Value t68980 = get(ch2_36809, NM(461), SITE(42562)); add(t68980, get(ch2_36809, NM(101), SITE(42563))); }); Value z_36811 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68990 = ({ Arr* t68981 = array(2); spread(t68981, ({ const Value t68984 = ({ const Value t68982 = get(sc_36804, NM(268), SITE(42564)); ({ const Value t68983[] = {Value(a2_36807), b_36808}; invoke(t68982, NM(1815), SITE(42565), t68983, uint32_t(2)); }); }); ({ const Value t68985[] = {Value(function(w4244, "", 1, {z_36811}, 2))}; invoke(t68984, NM(16), SITE(42566), t68985, uint32_t(1)); }); })); spread(t68981, ({ const Value t68988 = ({ const Value t68986 = get(sc_36804, NM(268), SITE(42567)); ({ const Value t68987[] = {Value((num(m3_36810) - num(b_36808))), Value((num(m3_36810) - a2_36807))}; invoke(t68986, NM(1815), SITE(42568), t68987, uint32_t(2)); }); }); ({ const Value t68989[] = {Value(function(w4245, "", 1, {m3_36810, z_36811}, 2))}; invoke(t68988, NM(16), SITE(42569), t68989, uint32_t(1)); }); })); Value{t68981}; }); ({ const Value t68991[] = {Value(function(w4246, "", 1, {}, 2))}; invoke(t68990, NM(70), SITE(42570), t68991, uint32_t(1)); }); });
}
// function 130854
Value w4314(const Call& c) { (void)c;   const Value X_37306 = c.fn->held_()[0];  Value q2_37317 = c[0]; 
return Value((std::fabs((num(X_37306) - num(get(q2_37317, NM(103), SITE(43106))))) < 170.0));
}
// function 132424
Value w4414(const Call& c) { (void)c;     Value u_38163 = c[0]; 
return Value((1.0 - num(u_38163)));
}
// function 134963
Value w4482(const Call& c) { (void)c;   const Value lime_38581 = c.fn->held_()[0]; const Value out10_38527 = c.fn->held_()[1];  Value i_38712 = c[0]; Value X_38713 = c[1]; Value h4_38714 = c[2]; 
if (((less(X_38713, Value((-14.0)), 0) || less(X_38713, Value(84.0), 1)) || (less(X_38713, Value(40.0), 1) && ({ Value t72019 = ({ const Value t72018[] = {Value(0.0)}; call(h4_38714, undefined, t72018, uint32_t(1)); }); less(t72019, Value(((num(X_38713) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38715 = add(X_38713, Value(1.5));
(void)({ Value t72026 = listed({listed({X_38713, Value(({ double t72020 = f4480(X_38713); (t72020 - (f4481(X_38713) / 2.0)); }))}), listed({e_38715, Value(({ double t72021 = f4480(e_38715); (t72021 - (f4481(e_38715) / 2.0)); }))}), listed({e_38715, Value(({ double t72022 = f4480(e_38715); (t72022 + (f4481(e_38715) / 2.0)); }))}), listed({X_38713, Value(({ double t72023 = f4480(X_38713); (t72023 + (f4481(X_38713) / 2.0)); }))})}); f4464(t72026, ({ const Value t72024 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72025[] = {Value(function(w4483, "", 1, {lime_38581, X_38713}, 2))}; invoke(t72024, NM(16), SITE(44240), t72025, uint32_t(1)); }); }), 7.0, undefined, out10_38527); });
return undefined;
}
// function 135248
Value w4522(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38963 = c.fn->held_()[0];   
return ({ const Value t72357[] = {element(get(m3_38963, NM(116), SITE(44378)), 0.0)}; call(G.seamOn_4423, undefined, t72357, uint32_t(1)); });
}
// a2 135322
double f4525(double n3_38983, Value sd_38977) { Globals& G = *now_; 
return ({ double t72368 = (n3_38983 + (0.34 * num(({ const Value t72367[] = {sd_38977, Value(2006.0), Value(n3_38983)}; call(G.hash_268, undefined, t72367, uint32_t(3)); })))); (t72368 * G.WIDE10_4443); });
}
// stake 135426
Value f4540(Value S44_39146, Value L5_39147, Value p_39148, Value at19_39149, double o_39150, Value side8_39151, Value kind3_39152, Value out10_39153, Value q2_39154) { Globals& G = *now_; 
if (equal(kind3_39152, TX(626))) {
{
Value e_39161 = (less(side8_39151, Value(0.0), 0) ? get(p_39148, NM(768), SITE(44486)) : get(p_39148, NM(774), SITE(44487)));
if (truthy(({ Value t72562; t72562 = ({ const Value t72563 = q2_39154; if (t72563.none()) goto L72561; get(t72563, NM(34), SITE(44488)); }); L72561: t72562; }))) {
(void)({ double t72565 = (o_39150 + ({ double t72564 = (num(side8_39151) * 0.38); (t72564 * (num(get(q2_39154, NM(34), SITE(44489))) - 1.0)); })); Value t72566 = get(q2_39154, NM(34), SITE(44490)); Value t72567 = get(q2_39154, NM(256), SITE(44491)); f4544(S44_39146, L5_39147, p_39148, at19_39149, t72565, side8_39151, out10_39153, t72566, t72567, get(q2_39154, NM(1065), SITE(44492))); });
} else {
(void)f4544(S44_39146, L5_39147, p_39148, at19_39149, (num(side8_39151) * Jmax(num(add(e_39161, Value(0.5))), (std::fabs(o_39150) - 0.35))), side8_39151, out10_39153, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39155 = ({ const Value t72568 = element(G.POST_1454, kind3_39152); truthy(t72568) ? t72568 : get(G.POST_1454, NM(1236), SITE(44493)); }); Value w_39156 = get(K2_39155, NM(4), SITE(44494)); Value H7_39157 = get(K2_39155, NM(227), SITE(44495)); Value face7_39158 = (less(side8_39151, Value(0.0), 1) ? get(K2_39155, NM(459), SITE(44496)) : get(K2_39155, NM(57), SITE(44497))); Value f3_39159 = ({ const Value t72569 = S44_39146; ({ const Value t72570[] = {p_39148, Value(0.03)}; invoke(t72569, NM(158), SITE(44498), t72570, uint32_t(2)); }); });
if (truthy(get(K2_39155, NM(255), SITE(44499)))) {
{
bool top3_39164 = ({ Value t72571 = element(get(K2_39155, NM(255), SITE(44500)), 1.0); less(t72571, Value((num(H7_39157) - 0.01)), 3); });
(void)({ const Value t72572 = S44_39146; ({ const Value t72573[] = {L5_39147, p_39148, at19_39149, Value(o_39150), w_39156, (top3_39164 ? element(get(K2_39155, NM(255), SITE(44501)), 0.0) : H7_39157), Value((num(w_39156) * 0.8)), get(K2_39155, NM(6), SITE(44502))}; invoke(t72572, NM(766), SITE(44503), t72573, uint32_t(8)); }); });
(void)({ double t72574 = (num(w_39156) * 1.12); double t72575 = (num(w_39156) * 0.9); Value t72576 = element(get(K2_39155, NM(255), SITE(44504)), 0.0); Value t72577 = element(get(K2_39155, NM(255), SITE(44505)), 1.0); Value t72578 = get(K2_39155, NM(1237), SITE(44506)); f4538(S44_39146, L5_39147, p_39148, at19_39149, o_39150, t72574, t72575, t72576, t72577, t72578, get(K2_39155, NM(178), SITE(44507))); });
if (top3_39164) {
{
Value a2_39165 = ({ const Value t72579 = S44_39146; ({ const Value t72580[] = {p_39148, Value(0.02)}; invoke(t72579, NM(158), SITE(44508), t72580, uint32_t(2)); }); }); Value b_39166 = ({ const Value t72581 = S44_39146; ({ const Value t72582[] = {p_39148, Value(((-num(w_39156)) * 0.9))}; invoke(t72581, NM(158), SITE(44509), t72582, uint32_t(2)); }); }); double l_39167 = (o_39150 - (num(w_39156) * 0.56)); double r4_39168 = (o_39150 + (num(w_39156) * 0.56));
(void)({ const Value t72583 = L5_39147; ({ const Value t72584[] = {({ const Value t72585[] = {a2_39165, Value(l_39167), add(get(p_39148, NM(552), SITE(44510)), H7_39157)}; call(at19_39149, undefined, t72585, uint32_t(3)); }), ({ const Value t72586[] = {a2_39165, Value(r4_39168), add(get(p_39148, NM(552), SITE(44511)), H7_39157)}; call(at19_39149, undefined, t72586, uint32_t(3)); }), ({ const Value t72587[] = {b_39166, Value(r4_39168), add(get(p_39148, NM(552), SITE(44512)), H7_39157)}; call(at19_39149, undefined, t72587, uint32_t(3)); }), ({ const Value t72588[] = {b_39166, Value(l_39167), add(get(p_39148, NM(552), SITE(44513)), H7_39157)}; call(at19_39149, undefined, t72588, uint32_t(3)); }), ({ const Value t72589[] = {get(K2_39155, NM(178), SITE(44514)), Value(1.06)}; call(G.dim11_4448, undefined, t72589, uint32_t(2)); }), Value(3.0)}; invoke(t72583, NM(767), SITE(44515), t72584, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72590 = S44_39146; ({ const Value t72591[] = {L5_39147, p_39148, at19_39149, Value(o_39150), w_39156, H7_39157, Value((num(w_39156) * 0.8)), get(K2_39155, NM(6), SITE(44516))}; invoke(t72590, NM(766), SITE(44517), t72591, uint32_t(8)); }); });
}
if (truthy(({ const Value t72592 = face7_39158; !truthy(t72592) ? t72592 : get(K2_39155, NM(15), SITE(44518)); }))) {
{
Value R6_39169 = get(K2_39155, NM(15), SITE(44519)); double n3_39170 = 8.0; Value y_39171 = get(K2_39155, NM(287), SITE(44520)); Value q3_39172 = ({ const Value t72593 = global(NM(122), SITE(44521)); ({ const Value t72594[] = {made(SHAPE(6), {Value(n3_39170)}), Value(function(w4542, "", 2, {Value(o_39150), R6_39169, Value(n3_39170), y_39171, at19_39149, f3_39159, p_39148}, 2))}; invoke(t72593, NM(123), SITE(44522), t72594, uint32_t(2)); }); });
{ double i_39175 = 1.0;
for (; ((i_39175 + 2.0) < n3_39170); (void)(i_39175 = (i_39175 + 2.0))) {
(void)({ const Value t72596 = L5_39147; ({ const Value t72597[] = {element(q3_39172, 0.0), element(q3_39172, i_39175), element(q3_39172, (i_39175 + 1.0)), element(q3_39172, (i_39175 + 2.0)), face7_39158, Value(3.0)}; invoke(t72596, NM(767), SITE(44523), t72597, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72598 = face7_39158; !truthy(t72598) ? t72598 : Value(equal(kind3_39152, TX(623))); }))) {
{
(void)({ const Value t72599 = S44_39146; ({ const Value t72600[] = {L5_39147, ({ const Value t72601 = S44_39146; ({ const Value t72602[] = {p_39148, Value(0.03)}; invoke(t72601, NM(158), SITE(44524), t72602, uint32_t(2)); }); }), at19_39149, Value(o_39150), Value(0.11), Value(0.13), Value(0.05), face7_39158, Value(1.05)}; invoke(t72599, NM(766), SITE(44525), t72600, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39158)) {
{
Value y_39176 = get(K2_39155, NM(287), SITE(44526));
if ((((!equal(kind3_39152, TX(624)) && !equal(kind3_39152, TX(625))) && !equal(kind3_39152, TX(452))) && less(side8_39151, Value(0.0), 0))) {
{
(void)f4543(add(y_39176, Value(0.055)), 0.032, L5_39147, o_39150, w_39156, face7_39158, at19_39149, f3_39159, p_39148);
(void)f4543(Value((num(y_39176) - 0.055)), 0.032, L5_39147, o_39150, w_39156, face7_39158, at19_39149, f3_39159, p_39148);
}
} else {
(void)f4543(y_39176, 0.085, L5_39147, o_39150, w_39156, face7_39158, at19_39149, f3_39159, p_39148);
}
}
}
}
}
(void)({ const Value t72603 = get(out10_39153, NM(1098), SITE(44527)); ({ const Value t72604[] = {made(SHAPE(693), {({ const Value t72605[] = {({ const Value t72606 = S44_39146; ({ const Value t72607[] = {p_39148, Value(0.14)}; invoke(t72606, NM(158), SITE(44528), t72607, uint32_t(2)); }); }), Value(o_39150), ({ Value t72608 = get(p_39148, NM(552), SITE(44529)); add(t72608, get(K2_39155, NM(287), SITE(44530))); })}; call(at19_39149, undefined, t72605, uint32_t(3)); }), side8_39151, ({ const Value t72610 = ({ const Value t72609[] = {face7_39158}; call(G.shine4_4449, undefined, t72609, uint32_t(1)); }); truthy(t72610) ? t72610 : (equal(kind3_39152, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72603, NM(2), SITE(44531), t72604, uint32_t(1)); }); });
return undefined;
}
// function 135803
Value w4569(const Call& c) { (void)c;     Value q2_39496 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39496, 0.0))), TX(495)));
}
// function 137885
Value w4612(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39696 = c.fn->held_()[0];  Value q2_39708 = c[0]; 
return Value(less(({ const Value t73891[] = {Value((num(get(q2_39708, NM(140), SITE(45646))) - num(h4_39696)))}; call(G.abs10_4507, undefined, t73891, uint32_t(1)); }), Value(0.5), 0));
}
// clip2 137920
Value f4622(Value p_39735, Value cut3_39727, Value c0_39728, Value c1_39729) { Globals& G = *now_; 
if (!truthy(cut3_39727)) {
return p_39735;
}
double x02_39736 = num(({ const Value t74043 = global(NM(14), SITE(45800)); ({ Arr* t74044 = array(1); spread(t74044, ({ const Value t74045 = p_39735; ({ const Value t74046[] = {Value(function(w4623, "", 1, {}, 2))}; invoke(t74045, NM(16), SITE(45801), t74046, uint32_t(1)); }); })); const Value t74044r = invoke(t74043, NM(134), SITE(45802), t74044->a, uint32_t(t74044->n)); keep(t74044); t74044r; }); })); double x12_39737 = num(({ const Value t74047 = global(NM(14), SITE(45803)); ({ Arr* t74048 = array(1); spread(t74048, ({ const Value t74049 = p_39735; ({ const Value t74050[] = {Value(function(w4624, "", 1, {}, 2))}; invoke(t74049, NM(16), SITE(45804), t74050, uint32_t(1)); }); })); const Value t74048r = invoke(t74047, NM(130), SITE(45805), t74048->a, uint32_t(t74048->n)); keep(t74048); t74048r; }); }));
if ((less(Value(x02_39736), c0_39728, 3) && less(Value(x12_39737), c1_39729, 2))) {
return p_39735;
}
if ((less(Value(x02_39736), c1_39729, 3) || less(Value(x12_39737), c0_39728, 2))) {
return null;
}
(void)(p_39735 = ({ const Value t74051[] = {({ const Value t74052[] = {p_39735}; call(G.ccw_4523, undefined, t74052, uint32_t(1)); }), listed({c0_39728, Value(0.0)}), listed({c0_39728, Value(1.0)}), Value((-1.0))}; call(G.half2_4525, undefined, t74051, uint32_t(4)); }));
return ({ const Value t74054 = p_39735; !truthy(t74054) ? t74054 : ({ const Value t74053[] = {p_39735, listed({c1_39729, Value(0.0)}), listed({c1_39729, Value(1.0)}), Value(1.0)}; call(G.half2_4525, undefined, t74053, uint32_t(4)); }); });
}
// at 138558
Value w4740(const Call& c) { (void)c;   const double y02_40403 = num(c.fn->held_()[0]); const Value X_40355 = c.fn->held_()[1]; const Value ex_40361 = c.fn->held_()[2]; const Value eb_40362 = c.fn->held_()[3]; const Value Z7_40356 = c.fn->held_()[4];  Value x_40404 = c[0]; Value y_40405 = c[1]; Value b_40406 = c[2]; 
Value q3_40407 = f4737(x_40404, b_40406, X_40355, ex_40361, eb_40362, Z7_40356);
return listed({element(q3_40407, 0.0), add(Value(y02_40403), y_40405), element(q3_40407, 1.0)});
}
// carla 139414
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40791 = c[0]; const Value t75563 = c[1]; needObject(t75563); Value X_40792 = get(t75563, NM(481), SITE(47014)); Value d_40793 = get(t75563, NM(473), SITE(47015)); 
(void)({ const Value t75564 = K2_40791; ({ const Value t75565[] = {X_40792, d_40793}; invoke(t75564, NM(81), SITE(47016), t75565, uint32_t(2)); }); });

(void)({ Value t75566 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4800(t75566, get(G.C3_4595, NM(258), SITE(47017)), MISSING, K2_40791, X_40792, d_40793); });
(void)({ Value t75568 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4800(t75568, ({ const Value t75567[] = {get(G.C3_4595, NM(258), SITE(47018)), Value(0.9)}; call(G.dim13_4594, undefined, t75567, uint32_t(2)); }), MISSING, K2_40791, X_40792, d_40793); });
(void)({ Value t75570 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4800(t75570, ({ const Value t75569[] = {get(G.C3_4595, NM(258), SITE(47019)), Value(0.9)}; call(G.dim13_4594, undefined, t75569, uint32_t(2)); }), MISSING, K2_40791, X_40792, d_40793); });
(void)({ Value t75571 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4800(t75571, get(G.C3_4595, NM(1898), SITE(47020)), MISSING, K2_40791, X_40792, d_40793); });
(void)({ Value t75572 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4800(t75572, get(G.C3_4595, NM(1898), SITE(47021)), MISSING, K2_40791, X_40792, d_40793); });
(void)({ Value t75573 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75573, get(G.C3_4595, NM(1232), SITE(47022)), 0.01, K2_40791, X_40792, d_40793); });
(void)({ Value t75574 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75574, get(G.C3_4595, NM(588), SITE(47023)), 0.015, K2_40791, X_40792, d_40793); });
(void)({ Value t75576 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4800(t75576, ({ const Value t75575[] = {get(G.C3_4595, NM(1232), SITE(47024)), Value(0.84)}; call(G.dim13_4594, undefined, t75575, uint32_t(2)); }), 0.02, K2_40791, X_40792, d_40793); });
(void)({ Value t75578 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4800(t75578, ({ const Value t75577[] = {get(G.C3_4595, NM(1232), SITE(47025)), Value(0.9)}; call(G.dim13_4594, undefined, t75577, uint32_t(2)); }), 0.025, K2_40791, X_40792, d_40793); });
(void)({ const Value t75579 = K2_40791; ({ const Value t75580[] = {add(X_40792, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40793) - 0.035)), get(G.C3_4595, NM(904), SITE(47026))}; invoke(t75579, NM(349), SITE(47027), t75580, uint32_t(5)); }); });
(void)({ Value t75582 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4800(t75582, ({ const Value t75581[] = {get(G.C3_4595, NM(284), SITE(47028)), Value(0.85)}; call(G.dim13_4594, undefined, t75581, uint32_t(2)); }), 0.01, K2_40791, X_40792, d_40793); });
(void)({ const Value t75583 = K2_40791; ({ const Value t75584[] = {add(X_40792, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40793) - 0.012)), get(G.C3_4595, NM(283), SITE(47029))}; invoke(t75583, NM(349), SITE(47030), t75584, uint32_t(5)); }); });
(void)({ const Value t75585 = K2_40791; ({ const Value t75586[] = {Value((num(X_40792) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40793) - 0.02)), get(G.C3_4595, NM(284), SITE(47031))}; invoke(t75585, NM(349), SITE(47032), t75586, uint32_t(5)); }); });
(void)({ Value t75587 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4800(t75587, get(G.C3_4595, NM(283), SITE(47033)), 0.03, K2_40791, X_40792, d_40793); });
(void)({ Value t75589 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4800(t75589, ({ const Value t75588[] = {get(G.C3_4595, NM(283), SITE(47034)), Value(0.9)}; call(G.dim13_4594, undefined, t75588, uint32_t(2)); }), 0.008, K2_40791, X_40792, d_40793); });
return undefined;
}
// at 139821
Value w4833(const Call& c) { (void)c; Value self = c.self;  const Value w_40922 = c.fn->held_()[0]; const Value height_40929 = c.fn->held_()[1]; const Value a0_40927 = c.fn->held_()[2]; const Value H0_40926 = c.fn->held_()[3]; const Value m3_40923 = c.fn->held_()[4];  Value s2_40940 = c[0]; Value t_40941 = c[1]; 
Value q2_40942 = ({ Obj* t75926 = object(13); copyInto(t75926, ({ const Value t75927 = w_40922; ({ const Value t75928[] = {s2_40940, t_40941}; invoke(t75927, NM(81), SITE(47288), t75928, uint32_t(2)); }); })); t75926->put(NM(42), f4822(s2_40940, H0_40926, w_40922, m3_40923)); t75926->put(NM(648), Value(0.0)); t75926->put(NM(683), Value(0.0)); t75926->put(NM(722), Value(0.0)); t75926->put(NM(669), a0_40927); t75926->put(NM(670), TX(593)); t75926->put(NM(724), TX(43)); t75926->put(NM(93), TX(52)); t75926->put(NM(92), Value(0.1)); t75926->put(NM(695), null); t75926->put(NM(726), null); t75926->put(NM(462), null); Value{t75926}; });
if (truthy(({ const Value t75929 = global(NM(50), SITE(47289)); ({ const Value t75930[] = {self, TX(2681)}; invoke(t75929, NM(1904), SITE(47290), t75930, uint32_t(2)); }); }))) {
(void)({ const Value t75931 = self; ({ const Value t75932[] = {q2_40942, s2_40940, t_40941}; invoke(t75931, NM(732), SITE(47291), t75932, uint32_t(3)); }); });
}
return q2_40942;
}
// board7 140090
Value f4863(Value text2_41172, Value warn_41173) { 
Value c2_41174 = ({ const Value t76374 = global(NM(5), SITE(47434)); ({ const Value t76375[] = {TX(19)}; invoke(t76374, NM(41), SITE(47435), t76375, uint32_t(1)); }); });
(void)({ const double t76376 = 256.0; set(c2_41174, NM(29), Value(t76376), SITE(47436)); t76376; });
(void)({ const double t76377 = 128.0; set(c2_41174, NM(42), Value(t76377), SITE(47437)); t76377; });
Value x_41175 = ({ const Value t76378 = c2_41174; ({ const Value t76379[] = {TX(20)}; invoke(t76378, NM(43), SITE(47438), t76379, uint32_t(1)); }); });
(void)({ const Value t76380 = (truthy(warn_41173) ? TX(2682) : TX(2683)); set(x_41175, NM(27), t76380, SITE(47439)); t76380; });
(void)({ const Value t76381 = x_41175; ({ const Value t76382[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76381, NM(46), SITE(47440), t76382, uint32_t(4)); }); });
(void)({ const Value t76383 = TX(2684); set(x_41175, NM(289), t76383, SITE(47441)); t76383; });
(void)({ const double t76384 = 6.0; set(x_41175, NM(290), Value(t76384), SITE(47442)); t76384; });
(void)({ const Value t76385 = x_41175; ({ const Value t76386[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76385, NM(607), SITE(47443), t76386, uint32_t(4)); }); });
(void)({ const Value t76387 = TX(2685); set(x_41175, NM(27), t76387, SITE(47444)); t76387; });
(void)({ const Value t76388 = TX(2686); set(x_41175, NM(26), t76388, SITE(47445)); t76388; });
(void)({ const Value t76389 = TX(11); set(x_41175, NM(31), t76389, SITE(47446)); t76389; });
(void)({ const Value t76390 = TX(2626); set(x_41175, NM(1897), t76390, SITE(47447)); t76390; });
(void)({ const Value t76391 = x_41175; ({ const Value t76392[] = {text2_41172, Value(128.0), Value(69.0)}; invoke(t76391, NM(33), SITE(47448), t76392, uint32_t(3)); }); });
return c2_41174;
}
Value w4863(const Call& c) { (void)c;  return Value(f4863(c[0], c[1])); }
// seams 144105
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     const Value t77743 = c[0]; needObject(t77743); Value W9_42127 = get(t77743, NM(1008), SITE(48332)); Value X_42128 = get(t77743, NM(481), SITE(48333)); Value plan9_42129 = get(t77743, NM(142), SITE(48334)); Value len3_42130 = get(t77743, NM(85), SITE(48335)); Value from4_42131 = get(t77743, NM(123), SITE(48336)); Value base11_42132 = get(t77743, NM(456), SITE(48337)); Value roof6_42133 = get(t77743, NM(491), SITE(48338)); Value belt2_42134 = get(t77743, NM(138), SITE(48339)); Value corner5_42135 = get(t77743, NM(1942), SITE(48340)); 
double N8_42136 = (std::ceil((num(roof6_42133) - num(base11_42132))) + 1.0); double reach9_42138 = (num(len3_42130) * 0.22); Value turn8_42139 = ({ const Value t77744 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77745[] = {Value(function(w5008, "", 1, {Value(reach9_42138), plan9_42129, from4_42131, len3_42130}, 2))}; invoke(t77744, NM(16), SITE(48341), t77745, uint32_t(1)); }); });
Value ys_42141 = ({ const Value t77746 = global(NM(122), SITE(48342)); ({ const Value t77747[] = {made(SHAPE(6), {Value(N8_42136)}), Value(function(w5010, "", 2, {base11_42132}, 2))}; invoke(t77746, NM(123), SITE(48343), t77747, uint32_t(2)); }); }); Value rear2_42142 = ({ const Value t77748[] = {({ const Value t77749 = ys_42141; ({ const Value t77750[] = {Value(function(w5011, "", 1, {corner5_42135, from4_42131, len3_42130, turn8_42139, W9_42127, Value(reach9_42138), X_42128}, 2))}; invoke(t77749, NM(16), SITE(48344), t77750, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4758, undefined, t77748, uint32_t(2)); }); Value front7_42143 = ({ const Value t77751[] = {({ const Value t77752 = ys_42141; ({ const Value t77753[] = {Value(function(w5012, "", 1, {from4_42131, len3_42130, corner5_42135, turn8_42139, W9_42127, Value(reach9_42138), X_42128}, 2))}; invoke(t77752, NM(16), SITE(48345), t77753, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4758, undefined, t77751, uint32_t(2)); });
Value top3_42144 = roof6_42133;
while ((({ Value t77754 = top3_42144; less(t77754, add(belt2_42134, Value(4.0)), 1); }) && (std::fabs(({ Value t77757 = ({ const Value t77755[] = {Value((num(top3_42144) - 1.0))}; call(W9_42127, undefined, t77755, uint32_t(1)); }); (num(t77757) - num(({ const Value t77756[] = {top3_42144}; call(W9_42127, undefined, t77756, uint32_t(1)); }))); })) > 3.8))) {
(top3_42144 = Value((num(top3_42144) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5013, "rear", 1, {rear2_42142, base11_42132, Value(N8_42136)}, 2)), Value(function(w5014, "front", 1, {front7_42143, base11_42132, Value(N8_42136)}, 2)), Value((num(top3_42144) - 0.5))});
}
// fade 144258
Value f5043(double t_42340, Value W22_42321) { 
return ((t_42340 <= 0.0) ? Value(0.5) : ((t_42340 >= 1.0) ? Value(0.0) : element(W22_42321, double(i32((t_42340 * 256.0)) | i32(0.0)))));
}
// dim15 144365
Value f5063(Value c2_42444, double k_42445) { Globals& G = *now_; 
return ({ const Value t78174[] = {({ const Value t78176 = ({ const Value t78175[] = {c2_42444}; call(G.hex8_4762, undefined, t78175, uint32_t(1)); }); ({ const Value t78177[] = {Value(function(w5064, "", 1, {Value(k_42445)}, 2))}; invoke(t78176, NM(16), SITE(48618), t78177, uint32_t(1)); }); })}; call(G.css5_4761, undefined, t78174, uint32_t(1)); });
}
// wideH 144600
double f5102(Value y_42639, double zH_42564, Value E2_42526, Value w_42539, Value len3_42541, Value Ol_42549) { Globals& G = *now_; 
Value z_42640 = add(Value(zH_42564), y_42639); Value t_42641 = f5101(z_42640, Ol_42549, len3_42541); Value s2_42642 = get(E2_42526, NM(141), SITE(49260));
Value q2_42643 = Value(0.0);
{ double i_42644 = 1.0;
for (; ({ double t79287 = i_42644; less(Value(t79287), lengthOf(s2_42642, SITE(49261)), 0); }); (i_42644 = (i_42644 + 1.0))) {
if (({ double t79288 = (num(t_42641) - 3.0); less(Value(t79288), element(element(s2_42642, i_42644), 1.0), 2); })) {
{
(void)(q2_42643 = ({ const Value t79289[] = {element(element(s2_42642, (i_42644 - 1.0)), 0.0), element(element(s2_42642, i_42644), 0.0), ({ const Value t79290[] = {Value(({ double t79293 = ({ double t79291 = (num(t_42641) - 3.0); (t79291 - num(element(element(s2_42642, (i_42644 - 1.0)), 1.0))); }); (t79293 / Jmax(0.01, ({ Value t79292 = element(element(s2_42642, i_42644), 1.0); (num(t79292) - num(element(element(s2_42642, (i_42644 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79290, uint32_t(1)); })}; call(G.mix3_265, undefined, t79289, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79296 = ({ const Value t79294 = q2_42643; truthy(t79294) ? t79294 : Value((num(w_42539) / 2.0)); }); (num(t79296) * num(({ const Value t79295[] = {get(E2_42526, NM(142), SITE(49262)), Value((num(z_42640) / num(len3_42541)))}; call(G.line6_4763, undefined, t79295, uint32_t(2)); }))); });
}
Value w5102(const Call& c) { (void)c; const double zH_42564 = num(c.fn->held_()[0]); const Value E2_42526 = c.fn->held_()[1]; const Value w_42539 = c.fn->held_()[2]; const Value len3_42541 = c.fn->held_()[3]; const Value Ol_42549 = c.fn->held_()[4]; return Value(f5102(c[0], zH_42564, E2_42526, w_42539, len3_42541, Ol_42549)); }
// put7 144712
Value f5117(Value p_42748, Value uv_42749, Value k_42750, Value m3_42751, Value n3_42752, Value V5_42582, Value len3_42541) { 
return ({ const Value t79350 = V5_42582; ({ const Value t79351[] = {Value((num(element(p_42748, 0.0)) / 100.0)), Value((num(element(p_42748, 1.0)) / 100.0)), Value((({ double t79352 = (num(len3_42541) / 2.0); (t79352 - num(element(p_42748, 2.0))); }) / 100.0)), element(uv_42749, 0.0), element(uv_42749, 1.0), k_42750, m3_42751, element(n3_42752, 0.0), element(n3_42752, 1.0), Value((-num(element(n3_42752, 2.0))))}; invoke(t79350, NM(2), SITE(49293), t79351, uint32_t(10)); }); });
}
Value w5117(const Call& c) { (void)c; const Value V5_42582 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1]; return Value(f5117(c[0], c[1], c[2], c[3], c[4], V5_42582, len3_42541)); }
// W9 144738
Value f5121(Value y_42821, Value E2_42526) { Globals& G = *now_; 
Value s2_42822 = get(E2_42526, NM(141), SITE(49294));
if (less(y_42821, element(element(s2_42822, 0.0), 1.0), 2)) {
return element(element(s2_42822, 0.0), 0.0);
}
{ double i_42823 = 1.0;
for (; ({ double t79356 = i_42823; less(Value(t79356), lengthOf(s2_42822, SITE(49295)), 0); }); (i_42823 = (i_42823 + 1.0))) {
if (less(y_42821, element(element(s2_42822, i_42823), 1.0), 2)) {
return ({ const Value t79357[] = {element(element(s2_42822, (i_42823 - 1.0)), 0.0), element(element(s2_42822, i_42823), 0.0), Value(({ double t79359 = (num(y_42821) - num(element(element(s2_42822, (i_42823 - 1.0)), 1.0))); (t79359 / Jmax(0.01, ({ Value t79358 = element(element(s2_42822, i_42823), 1.0); (num(t79358) - num(element(element(s2_42822, (i_42823 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79357, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5121(const Call& c) { (void)c; const Value E2_42526 = c.fn->held_()[0]; return Value(f5121(c[0], E2_42526)); }
// sunk 144790
Value f5131(double y_42862, double z_42863, Value tub_42790) { 
return ({ const Value t79422 = ({ const Value t79421 = ({ const Value t79420 = tub_42790; !truthy(t79420) ? t79420 : Value((z_42863 > (num(element(get(tub_42790, NM(522), SITE(49329)), 0.0)) - 2.0))); }); !truthy(t79421) ? t79421 : Value(less(Value(z_42863), add(element(get(tub_42790, NM(522), SITE(49330)), 1.0), Value(2.0)), 0)); }); !truthy(t79422) ? t79422 : Value(less(Value(y_42862), get(tub_42790, NM(13), SITE(49331)), 0)); });
}
// function 144791
Value w5133(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42797 = c.fn->held_()[0]; const Value i_42865 = c.fn->held_()[1]; const Value n3_42799 = c.fn->held_()[2]; const Value l_42864 = c.fn->held_()[3]; const Value m3_42800 = c.fn->held_()[4]; const double M7_42793 = num(c.fn->held_()[5]);  Value p_42866 = c[0]; Value j_42867 = c[1]; 
Value a2_42868 = element(element(ring7_42797, Jmax(0.0, (num(i_42865) - 1.0))), j_42867); Value b_42869 = element(element(ring7_42797, ({ double t79425 = (num(n3_42799) - 1.0); Jmin(t79425, num(add(i_42865, Value(1.0)))); })), j_42867); Value q2_42870 = element(l_42864, Jmax(0.0, (num(j_42867) - 1.0))); Value r4_42871 = element(l_42864, ({ double t79426 = (num(m3_42800) - 1.0); Jmin(t79426, num(add(j_42867, Value(1.0)))); })); Value e_42872 = listed({Value(({ Value t79427 = element(b_42869, 0.0); (num(t79427) - num(element(a2_42868, 0.0))); })), Value(({ Value t79428 = element(b_42869, 1.0); (num(t79428) - num(element(a2_42868, 1.0))); })), Value(({ Value t79429 = element(b_42869, 2.0); (num(t79429) - num(element(a2_42868, 2.0))); }))}); Value f3_42873 = listed({Value(({ Value t79430 = element(r4_42871, 0.0); (num(t79430) - num(element(q2_42870, 0.0))); })), Value(({ Value t79431 = element(r4_42871, 1.0); (num(t79431) - num(element(q2_42870, 1.0))); })), Value(({ Value t79432 = element(r4_42871, 2.0); (num(t79432) - num(element(q2_42870, 2.0))); }))});
Value v_42874 = listed({Value(({ double t79435 = ({ Value t79433 = element(e_42872, 1.0); (num(t79433) * num(element(f3_42873, 2.0))); }); (t79435 - ({ Value t79434 = element(e_42872, 2.0); (num(t79434) * num(element(f3_42873, 1.0))); })); })), Value(({ double t79438 = ({ Value t79436 = element(e_42872, 2.0); (num(t79436) * num(element(f3_42873, 0.0))); }); (t79438 - ({ Value t79437 = element(e_42872, 0.0); (num(t79437) * num(element(f3_42873, 2.0))); })); })), Value(({ double t79441 = ({ Value t79439 = element(e_42872, 0.0); (num(t79439) * num(element(f3_42873, 1.0))); }); (t79441 - ({ Value t79440 = element(e_42872, 1.0); (num(t79440) * num(element(f3_42873, 0.0))); })); }))});
double g_42875 = num(({ const Value t79444 = ({ const Value t79442 = global(NM(14), SITE(49333)); ({ Arr* t79443 = array(1); spread(t79443, v_42874); const Value t79443r = invoke(t79442, NM(1882), SITE(49334), t79443->a, uint32_t(t79443->n)); keep(t79443); t79443r; }); }); truthy(t79444) ? t79444 : Value(1.0); }));
(void)(v_42874 = ({ const Value t79445 = v_42874; ({ const Value t79446[] = {Value(function(w5134, "", 1, {Value(g_42875)}, 2))}; invoke(t79445, NM(16), SITE(49335), t79446, uint32_t(1)); }); }));
if ((({ double t79448 = ({ Value t79447 = element(v_42874, 0.0); (num(t79447) * num(element(p_42866, 0.0))); }); (t79448 + (less(j_42867, Value(M7_42793), 1) ? (num(element(v_42874, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42874 = ({ const Value t79449 = v_42874; ({ const Value t79450[] = {Value(function(w5135, "", 1, {}, 2))}; invoke(t79449, NM(16), SITE(49336), t79450, uint32_t(1)); }); }));
}
if (equal(i_42865, Value(0.0))) {
(void)(v_42874 = ({ const Value t79451[] = {listed({element(v_42874, 0.0), element(v_42874, 1.0), Value((-0.9))})}; call(G.norm2_4764, undefined, t79451, uint32_t(1)); }));
}
if (equal(i_42865, Value((num(n3_42799) - 1.0)))) {
(void)(v_42874 = ({ const Value t79452[] = {listed({element(v_42874, 0.0), element(v_42874, 1.0), Value(0.9)})}; call(G.norm2_4764, undefined, t79452, uint32_t(1)); }));
}
if (equal(j_42867, Value((num(m3_42800) - 1.0)))) {
(void)(v_42874 = ({ const Value t79453[] = {listed({Value(0.0), element(v_42874, 1.0), element(v_42874, 2.0)})}; call(G.norm2_4764, undefined, t79453, uint32_t(1)); }));
}
return v_42874;
}
// fore2 144857
bool f5154(double i2_42942, Value skin4_42810, Value kind3_42811, Value nor_42801, Value m3_42800, Value ring7_42797, Value E2_42526) { Globals& G = *now_; 
if (truthy(skin4_42810)) {
return equal(element(kind3_42811, i2_42942), Value(2.0));
}
Value a2_42943 = ({ Value t79547 = element(nor_42801, i2_42942); element(t79547, (num(m3_42800) - 1.0)); }); Value b_42944 = ({ Value t79548 = element(nor_42801, (i2_42942 + 1.0)); element(t79548, (num(m3_42800) - 1.0)); }); Value N8_42945 = ({ const Value t79549[] = {listed({Value(0.0), ({ Value t79550 = element(a2_42943, 1.0); add(t79550, element(b_42944, 1.0)); }), ({ Value t79551 = element(a2_42943, 2.0); add(t79551, element(b_42944, 2.0)); })})}; call(G.norm2_4764, undefined, t79549, uint32_t(1)); }); bool over25_42946 = ({ double t79556 = (num(({ Value t79554 = element(({ Value t79552 = element(ring7_42797, i2_42942); element(t79552, (num(m3_42800) - 1.0)); }), 1.0); add(t79554, element(({ Value t79553 = element(ring7_42797, (i2_42942 + 1.0)); element(t79553, (num(m3_42800) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79556), add(({ const Value t79555 = get(E2_42526, NM(138), SITE(49376)); truthy(t79555) ? t79555 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42945, 2.0), Value((over25_42946 ? 0.16 : 0.5)), 1) && (({ Value t79557 = element(N8_42945, 2.0); less(t79557, Value((num(element(N8_42945, 1.0)) * 0.9)), 1); }) || over25_42946));
}
// function 145165
Value w5216(const Call& c) { (void)c;   const Value a2_43325 = c.fn->held_()[0];  Value v_43331 = c[0]; Value i_43332 = c[1]; 
return Value((num(v_43331) - num(element(a2_43325, i_43332))));
}
// function 145322
Value w5266(const Call& c) { (void)c;     Value a2_43584 = c[0]; Value b_43585 = c[1]; 
return (({ double t79951 = ({ double t79949 = std::fabs(num(get(b_43585, NM(7), SITE(49554)))); (t79949 * num(get(b_43585, NM(61), SITE(49555)))); }); (t79951 > ({ double t79950 = std::fabs(num(get(a2_43584, NM(7), SITE(49556)))); (t79950 * num(get(a2_43584, NM(61), SITE(49557)))); })); }) ? b_43585 : a2_43584);
}
// function 148499
Value w5322(const Call& c) { (void)c;   const Value L5_43999 = c.fn->held_()[0];  Value c2_44018 = c[0]; 
return ({ const Value t80795 = L5_43999; ({ const Value t80796[] = {c2_44018}; invoke(t80795, NM(193), SITE(50160), t80796, uint32_t(1)); }); });
}
// arm2 152034
Value f5363(Value c2_44358, Value a2_44359, double i_44360, double shx_44361, Value shy_44362, Value tint4_44363) { Globals& G = *now_; 
Value cloth4_44364 = (({ Value t81455 = tint4_44363; equal(t81455, get(get(a2_44359, NM(256), SITE(50620)), NM(49), SITE(50621))); }) ? get(get(a2_44359, NM(256), SITE(50616)), NM(204), SITE(50617)) : get(get(a2_44359, NM(256), SITE(50618)), NM(57), SITE(50619)));
(void)(tint4_44363 = get(get(a2_44359, NM(256), SITE(50622)), NM(49), SITE(50623)));
Value s2_44365 = get(a2_44359, NM(103), SITE(50624)); double r4_44366 = (truthy(i_44360) ? 1.0 : (-1.0)); double h4_44367 = (9.0 + (i_44360 * 2.0)); double side8_44368 = std::fabs(G.Fs_5074); Value dx_44369 = element(s2_44365, h4_44367); Value dy_44370 = element(s2_44365, (h4_44367 + 1.0));
(void)({ double t81456 = (num(shy_44362) - 0.02); Value t81457 = add(Value(shx_44361), dx_44369); Value t81458 = add(Value((num(shy_44362) - 0.02)), dy_44370); double t81459 = G.UA_5043; f5361(Value(shx_44361), Value(t81456), t81457, t81458, Value(t81459), Value(G.FA_5044), Value((-1.0))); });
double wide4_44371 = (less(element(s2_44365, 13.0), Value(1.0), 1) ? (num(element(s2_44365, 13.0)) - 1.0) : 0.0); double close3_44372 = (less(element(s2_44365, 13.0), Value(0.0), 0) ? (-num(element(s2_44365, 13.0))) : 0.0); double o_44373 = (r4_44366 * num(({ const Value t81460[] = {Value(0.16), Value(0.2), Value(side8_44368)}; call(G.mix12_5028, undefined, t81460, uint32_t(3)); }))); double q2_44374 = (r4_44366 * num((truthy(wide4_44371) ? ({ const Value t81461[] = {Value(0.25), Value(0.46), Value(wide4_44371)}; call(G.mix12_5028, undefined, t81461, uint32_t(3)); }) : Value((truthy(close3_44372) ? ((close3_44372 / 2.0) + 0.02) : (less(dy_44370, Value(0.4), 1) ? 0.34 : (less(dy_44370, Value(0.05), 1) ? 0.13 : (less(dx_44369, Value(0.0), 0) ? 0.15 : ((less(dx_44369, Value(0.12), 1) && less(dy_44370, Value((-0.33)), 1)) ? 0.14 : (less(dx_44369, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44375 = (r4_44366 * (truthy(wide4_44371) ? 0.28 : ((less(dx_44369, Value(0.0), 0) && less(dy_44370, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44370, Value(0.05), 1) && less(dy_44370, Value(0.4), 2)) ? 0.4 : (less(dy_44370, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81468 = ({ const Value t81462[] = {Value(shx_44361), Value(o_44373)}; call(G.fx_5075, undefined, t81462, uint32_t(2)); }); Value t81469 = ({ const Value t81463[] = {Value((num(shy_44362) - 0.03))}; call(G.fy_5076, undefined, t81463, uint32_t(1)); }); Value t81470 = ({ const Value t81464[] = {element(G.J3_5069, 0.0), Value(e_44375)}; call(G.fx_5075, undefined, t81464, uint32_t(2)); }); Value t81471 = ({ const Value t81465[] = {element(G.J3_5069, 1.0)}; call(G.fy_5076, undefined, t81465, uint32_t(1)); }); Value t81472 = ({ const Value t81466[] = {element(G.J3_5069, 2.0), Value(q2_44374)}; call(G.fx_5075, undefined, t81466, uint32_t(2)); }); Value t81473 = ({ const Value t81467[] = {element(G.J3_5069, 3.0)}; call(G.fy_5076, undefined, t81467, uint32_t(1)); }); f5362(c2_44358, 0.078, t81468, t81469, t81470, t81471, t81472, t81473, tint4_44363, cloth4_44364); });
if ((i_44360 == 1.0)) {
{
(void)({ const Value t81475 = ({ const Value t81474[] = {element(G.J3_5069, 2.0), Value(q2_44374)}; call(G.fx_5075, undefined, t81474, uint32_t(2)); }); set(a2_44359, NM(1990), t81475, SITE(50625)); t81475; });
(void)({ const Value t81477 = ({ const Value t81476[] = {element(G.J3_5069, 3.0)}; call(G.fy_5076, undefined, t81476, uint32_t(1)); }); set(a2_44359, NM(863), t81477, SITE(50626)); t81477; });
}
} else {
{
(void)({ const Value t81479 = ({ const Value t81478[] = {element(G.J3_5069, 2.0), Value(q2_44374)}; call(G.fx_5075, undefined, t81478, uint32_t(2)); }); set(a2_44359, NM(1249), t81479, SITE(50627)); t81479; });
(void)({ const Value t81481 = ({ const Value t81480[] = {element(G.J3_5069, 3.0)}; call(G.fy_5076, undefined, t81480, uint32_t(1)); }); set(a2_44359, NM(1250), t81481, SITE(50628)); t81481; });
}
}
if (less(G.Fk_5072, Value(14.0), 3)) {
{
(void)({ const Value t81482 = get(get(a2_44359, NM(256), SITE(50629)), NM(284), SITE(50630)); set(c2_44358, NM(27), t81482, SITE(50631)); t81482; });
(void)({ const Value t81483 = tint4_44363; set(c2_44358, NM(289), t81483, SITE(50632)); t81483; });
(void)({ const double t81484 = 0.8; set(c2_44358, NM(290), Value(t81484), SITE(50633)); t81484; });
(void)({ const Value t81485 = c2_44358; invoke(t81485, NM(119), SITE(50634), nullptr, uint32_t(0)); });
(void)({ const Value t81486 = c2_44358; ({ const Value t81487[] = {({ const Value t81488[] = {element(G.J3_5069, 2.0), Value(q2_44374)}; call(G.fx_5075, undefined, t81488, uint32_t(2)); }), ({ const Value t81489[] = {element(G.J3_5069, 3.0)}; call(G.fy_5076, undefined, t81489, uint32_t(1)); }), Value((0.042 * num(G.Fk_5072))), Value(0.0), Value(G.TAU63_5022)}; invoke(t81486, NM(275), SITE(50635), t81487, uint32_t(5)); }); });
(void)({ const Value t81490 = c2_44358; invoke(t81490, NM(204), SITE(50636), nullptr, uint32_t(0)); });
(void)({ const Value t81491 = c2_44358; invoke(t81491, NM(291), SITE(50637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156562
Value w5417(const Call& c) { (void)c;     Value p2_44710 = c[0]; 
return Value(less(p2_44710, Value(0.3), 1));
}
// function 156564
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44698 = num(c.fn->held_()[0]); const Value G23_44689 = c.fn->held_()[1];  Value p2_44714 = c[0]; Value w_44715 = c[1]; 
return Value(({ double t82307 = (num(w_44715) * top3_44698); (t82307 * (1.0 + ({ double t82306 = (num(get(G23_44689, NM(183), SITE(51193))) - 1.0); (t82306 * num(({ const Value t82305[] = {Value(((num(p2_44714) - num(get(G23_44689, NM(2021), SITE(51194)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82305, uint32_t(3)); }))); }))); }));
}
// function 165193
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45286 = c.fn->held_()[0];  Value k_45293 = c[0]; 
return listed({({ const Value t83392[] = {L5_45286, k_45293}; call(G.of3_5476, undefined, t83392, uint32_t(2)); })});
}
// Y 165299
double f5507(Value s2_45393, double base11_45378, double lo_45379, double span7_45382, double T6_45381, Value c2_45372, double n3_45374, Value L5_45373) { 
return ((base11_45378 - 2.0) - (((num(f5506(s2_45393, c2_45372, n3_45374, L5_45373)) - lo_45379) / span7_45382) * T6_45381));
}
// function 171480
Value w5621(const Call& c) { (void)c;   Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45921 = c[0]; 
return Value(!f5619(x_45921, FAULTS2_45639));
}
// function 171908
Value w5667(const Call& c) { (void)c;     Value t2_46039 = c[0]; 
return get(t2_46039, NM(91), SITE(53595));
}
// rivalFor 173122
Value f5726(Value s2_46257, Value c2_46258, Value q2_46259, Value speedOf_46220, Value RIVALS2_46199, Value stamp3_46200, Value D11_46197, Value CARS7_46198) { Globals& G = *now_; 
if (!truthy(get(q2_46259, NM(457), SITE(53963)))) {
return TX(2);
}
Value v_46260 = f5716(c2_46258, D11_46197); Value l_46261 = ({ const Value t85353 = ({ const Value t85351 = global(NM(50), SITE(53964)); ({ const Value t85352[] = {RIVALS2_46199}; invoke(t85351, NM(112), SITE(53965), t85352, uint32_t(1)); }); }); ({ const Value t85354[] = {Value(function(w5727, "", 1, {s2_46257, stamp3_46200, RIVALS2_46199, c2_46258, v_46260, CARS7_46198}, 2))}; invoke(t85353, NM(70), SITE(53966), t85354, uint32_t(1)); }); });
return (truthy(lengthOf(l_46261, SITE(53970))) ? element(l_46261, std::floor(({ Value t85357 = ({ const Value t85355[] = {({ const Value t85356 = get(s2_46257, NM(516), SITE(53967)); truthy(t85356) ? t85356 : Value(1.0); }), get(q2_46259, NM(4), SITE(53968)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85355, uint32_t(4)); }); (num(t85357) * num(lengthOf(l_46261, SITE(53969)))); }))) : TX(2));
}
// function 173225
Value w5744(const Call& c) { (void)c;   const Value c2_46309 = c.fn->held_()[0];  Value f3_46339 = c[0]; 
return Value(less(element(c2_46309, f3_46339), Value(0.0), 2));
}
// function 173277
Value w5749(const Call& c) { (void)c;   const Value may_46223 = c.fn->held_()[0]; const Value s2_46346 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value stamp3_46200 = c.fn->held_()[3]; const Value ready7_46210 = c.fn->held_()[4];  Value c3_46350 = c[0]; 
return Value(!truthy(f5720(s2_46346, c3_46350, D11_46197, stamp3_46200, ready7_46210)));
}
// pace4 173670
double f5779(Value car3_46443, Value dist_46444, Value extra2_46445) { Globals& G = *now_; if (missing(dist_46444)) dist_46444 = Value(2.0); if (missing(extra2_46445)) extra2_46445 = Value(object()); 
Value t_46446 = ({ Value t85974 = G.T5_5754; element(t85974, get(car3_46443, NM(532), SITE(54545))); });
if (!truthy(t_46446)) {
return 0.0;
}
Value c2_46447 = ({ Value t85975 = G.CARS6_5749; element(t85975, get(car3_46443, NM(532), SITE(54546))); }); Value own9_46448 = ({ Value t85980 = G.TYRES2_5768; element(t85980, ({ const Value t85979 = ({ Value t85977; t85977 = ({ const Value t85978 = c2_46447; if (t85978.none()) goto L85976; get(t85978, NM(459), SITE(54547)); }); L85976: t85977; }); truthy(t85979) ? t85979 : TX(3358); })); }); Value ty_46449 = ({ Value t85989 = G.TYRES2_5768; element(t85989, ({ const Value t85988 = ({ const Value t85987 = ({ Value t85982; t85982 = ({ const Value t85983 = get(car3_46443, NM(1845), SITE(54548)); if (t85983.none()) goto L85981; get(t85983, NM(83), SITE(54549)); }); L85981: t85982; }); truthy(t85987) ? t85987 : ({ Value t85985; t85985 = ({ const Value t85986 = c2_46447; if (t85986.none()) goto L85984; get(t85986, NM(459), SITE(54550)); }); L85984: t85985; }); }); truthy(t85988) ? t85988 : TX(3358); })); }); Value left_46450 = ({ const Value t85993 = ({ Value t85991; t85991 = ({ const Value t85992 = get(car3_46443, NM(1845), SITE(54551)); if (t85992.none()) goto L85990; get(t85992, NM(12), SITE(54552)); }); L85990: t85991; }); !t85993.none() ? t85993 : Value(100.0); });
double k_46451 = ({ Value t85994 = get(ty_46449, NM(2105), SITE(54553)); (num(t85994) / num(get(own9_46448, NM(2105), SITE(54554)))); });
(void)(k_46451 = ({ double t85997 = k_46451; (t85997 * ({ double t85996 = (1.0 + (0.02 * (1.0 - (num(({ const Value t85995 = get(car3_46443, NM(2001), SITE(54555)); !t85995.none() ? t85995 : Value(100.0); })) / 100.0)))); (t85996 + (less(left_46450, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t85998(({ const Value t85999 = get(car3_46443, NM(2147), SITE(54556)); truthy(t85999) ? t85999 : Value(array()); })); t85998.next();) { Value x_46454 = t85998.now();
(void)(k_46451 = ({ double t86003 = k_46451; (t86003 * ({ Value t86002 = get(({ Value t86000 = G.FAULTS_5771; element(t86000, get(x_46454, NM(116), SITE(54557))); }), NM(721), SITE(54558)); Jpow(num(t86002), num(({ const Value t86001 = get(x_46454, NM(127), SITE(54559)); !t86001.none() ? t86001 : Value(1.0); }))); })); }));
}
(void)(k_46451 = ({ double t86006 = k_46451; (t86006 * (1.0 - ({ double t86005 = G.TRIM2_5873; (t86005 * num(({ const Value t86004 = get(car3_46443, NM(328), SITE(54560)); truthy(t86004) ? t86004 : Value(0.0); }))); }))); }));
Value nos_46452 = ({ const Value t86011 = ({ const Value t86010 = get(extra2_46445, NM(2304), SITE(54561)); !t86010.none() ? t86010 : ({ Value t86008; t86008 = ({ const Value t86009 = get(car3_46443, NM(76), SITE(54562)); if (t86009.none()) goto L86007; get(t86009, NM(2304), SITE(54563)); }); L86007: t86008; }); }); !t86011.none() ? t86011 : Value(0.0); }); Value boost_46453 = ({ const Value t86016 = ({ const Value t86015 = get(extra2_46445, NM(2070), SITE(54564)); !t86015.none() ? t86015 : ({ Value t86013; t86013 = ({ const Value t86014 = get(car3_46443, NM(76), SITE(54565)); if (t86014.none()) goto L86012; get(t86014, NM(2070), SITE(54566)); }); L86012: t86013; }); }); !t86016.none() ? t86016 : Value(1.0); });
(void)(k_46451 = ({ double t86017 = k_46451; (t86017 * Jpow((1.0 + (0.62 * num(nos_46452))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46446, NM(2073), SITE(54567)), TX(1329))) {
(void)(k_46451 = (k_46451 * Jpow(num(boost_46453), (-0.13))));
}
if (truthy(({ const Value t86019 = ({ const Value t86018 = get(car3_46443, NM(2155), SITE(54568)); !truthy(t86018) ? t86018 : Value(!equal(get(car3_46443, NM(2155), SITE(54569)), Value(1.0))); }); !truthy(t86019) ? t86019 : c2_46447; }))) {
(void)(k_46451 = ({ double t86022 = k_46451; (t86022 * (1.0 + ({ Value t86021 = (({ Value t86020 = get(car3_46443, NM(2155), SITE(54572)); equal(t86020, get(c2_46447, NM(2155), SITE(54573))); }) ? Value((-num(get(c2_46447, NM(881), SITE(54570))))) : add(get(c2_46447, NM(881), SITE(54571)), Value(0.06))); (num(t86021) / num(element(get(t_46446, NM(2022), SITE(54574)), 2.0))); }))); }));
}
(void)(k_46451 = ({ double t86028 = k_46451; (t86028 * ({ Value t86027 = ({ const Value t86023[] = {car3_46443}; call(G.mixPace_5833, undefined, t86023, uint32_t(1)); }); (num(t86027) * (truthy(({ Value t86025; t86025 = ({ const Value t86026 = get(car3_46443, NM(815), SITE(54575)); if (t86026.none()) goto L86024; get(t86026, NM(62), SITE(54576)); }); L86024: t86025; })) ? 0.994 : 1.0)); })); }));
return ({ Value t86029 = element(get(t_46446, NM(2022), SITE(54577)), dist_46444); (num(t86029) * k_46451); });
}
// function 174102
Value w5832(const Call& c) { (void)c;   const Value here3_46632 = c.fn->held_()[0]; const Value had_46631 = c.fn->held_()[1];  Value t_46640 = c[0]; 
return Value((!truthy(({ const Value t86601 = here3_46632; ({ const Value t86602[] = {t_46640}; invoke(t86601, NM(443), SITE(55055), t86602, uint32_t(1)); }); })) && !truthy(({ const Value t86605 = ({ const Value t86603 = had_46631; ({ const Value t86604[] = {Value((-5.0))}; invoke(t86603, NM(74), SITE(55056), t86604, uint32_t(1)); }); }); ({ const Value t86606[] = {t_46640}; invoke(t86605, NM(443), SITE(55057), t86606, uint32_t(1)); }); }))));
}
// weekStart 174115
Value f5833(Value s2_46641) { Globals& G = *now_; 
(void)({ const Value t86607 = G.TALE_6007; ({ const Value t86608[] = {s2_46641}; invoke(t86607, NM(2136), SITE(55058), t86608, uint32_t(1)); }); });
(void)({ const double t86609 = G.EVENINGS_5733; set(s2_46641, NM(2188), Value(t86609), SITE(55059)); t86609; });
(void)({ const double t86610 = 0.0; set(s2_46641, NM(2283), Value(t86610), SITE(55060)); t86610; });
(void)({ const bool t86612 = ({ const bool t86611 = false; set(s2_46641, NM(2285), Value(t86611), SITE(55061)); t86611; }); set(s2_46641, NM(2284), Value(t86612), SITE(55062)); t86612; });
Value now4_46642 = ({ const Value t86613[] = {s2_46641}; call(G.stamp2_5852, undefined, t86613, uint32_t(1)); }); Value t_46643 = ({ const Value t86614[] = {s2_46641}; call(G.tier_5908, undefined, t86614, uint32_t(1)); });
for (Walk t86615(get(s2_46641, NM(1516), SITE(55063))); t86615.next();) { Value c2_46647 = t86615.now();
if (truthy(({ const Value t86616 = get(c2_46647, NM(143), SITE(55064)); !truthy(t86616) ? t86616 : Value(less(get(c2_46647, NM(143), SITE(55065)), now4_46642, 2)); }))) {
{
(void)({ const double t86617 = 0.0; set(c2_46647, NM(143), Value(t86617), SITE(55066)); t86617; });
(void)eraseName(c2_46647, NM(2334));
if (truthy(get(c2_46647, NM(2113), SITE(55067)))) {
{
(void)({ const Value t86618[] = {s2_46641, get(c2_46647, NM(2113), SITE(55068))}; call(G.note_5815, undefined, t86618, uint32_t(2)); });
(void)({ const Value t86619 = null; set(c2_46647, NM(2113), t86619, SITE(55069)); t86619; });
}
}
}
}
}
(void)({ const Value t86622 = ({ const Value t86620 = get(s2_46641, NM(1318), SITE(55070)); ({ const Value t86621[] = {Value(function(w5834, "", 1, {now4_46642}, 2))}; invoke(t86620, NM(70), SITE(55071), t86621, uint32_t(1)); }); }); set(s2_46641, NM(1318), t86622, SITE(55072)); t86622; });
Value can5_46644 = ({ const Value t86627 = ({ const Value t86625 = ({ const Value t86623 = global(NM(50), SITE(55073)); ({ const Value t86624[] = {G.CARS6_5749}; invoke(t86623, NM(112), SITE(55074), t86624, uint32_t(1)); }); }); ({ const Value t86626[] = {Value(function(w5835, "", 1, {t_46643}, 2))}; invoke(t86625, NM(70), SITE(55075), t86626, uint32_t(1)); }); }); ({ const Value t86628[] = {global(NM(305), SITE(55076))}; invoke(t86627, NM(16), SITE(55077), t86628, uint32_t(1)); }); });
double guard2_46645 = 0.0;
while ((less(lengthOf(get(s2_46641, NM(1318), SITE(55078)), SITE(55079)), Value(5.0), 0) && (({ const double t86629 = guard2_46645; guard2_46645 = (t86629 + 1.0); t86629; }) < 20.0))) {
{
Box* i_46650 = box(({ const Value t86630[] = {s2_46641, can5_46644}; call(G.pick4_5743, undefined, t86630, uint32_t(2)); }));
if (truthy(({ const Value t86631[] = {s2_46641, Value(0.45)}; call(G.hit_5745, undefined, t86631, uint32_t(2)); }))) {
(void)(i_46650->v = ({ const Value t86632[] = {s2_46641, ({ const Value t86633 = can5_46644; ({ const Value t86634[] = {Value(function(w5836, "", 1, {t_46643}, 2))}; invoke(t86633, NM(70), SITE(55080), t86634, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86632, uint32_t(2)); }));
}
if (({ Value t86637 = lengthOf(({ const Value t86635 = get(s2_46641, NM(1318), SITE(55081)); ({ const Value t86636[] = {Value(function(w5837, "", 1, {Value(reinterpret_cast<uint64_t>(i_46650), 0)}, 2))}; invoke(t86635, NM(70), SITE(55082), t86636, uint32_t(1)); }); }), SITE(55083)); less(t86637, Value((1.0 + double((guard2_46645 > 12.0)))), 0); })) {
(void)({ const Value t86638 = get(s2_46641, NM(1318), SITE(55084)); ({ const Value t86639[] = {f5824(s2_46641, i_46650->v, undefined)}; invoke(t86638, NM(2), SITE(55085), t86639, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86640 = get(s2_46641, NM(1318), SITE(55086)); ({ const Value t86641[] = {Value(function(w5838, "", 1, {s2_46641}, 2))}; invoke(t86640, NM(73), SITE(55087), t86641, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46641, NM(1516), SITE(55088)), SITE(55089))))) {
(void)({ Value t86644 = get(s2_46641, NM(1318), SITE(55090)); ({ const Value t86643 = f5824(s2_46641, ({ const Value t86642[] = {s2_46641, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5743, undefined, t86642, uint32_t(2)); }), Value(0.7)); put(t86644, Value(0.0), t86643); t86643; }); });
}
(void)({ const Value t86658 = ({ const Value t86656 = ({ const Value t86654 = ({ const Value t86652 = ({ const Value t86645[] = {s2_46641, ({ const Value t86650 = ({ const Value t86648 = ({ const Value t86646 = global(NM(50), SITE(55091)); ({ const Value t86647[] = {G.CARS6_5749}; invoke(t86646, NM(112), SITE(55092), t86647, uint32_t(1)); }); }); ({ const Value t86649[] = {global(NM(305), SITE(55093))}; invoke(t86648, NM(16), SITE(55094), t86649, uint32_t(1)); }); }); ({ const Value t86651[] = {Value(function(w5839, "", 1, {t_46643, s2_46641}, 2))}; invoke(t86650, NM(70), SITE(55095), t86651, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t86645, uint32_t(2)); }); ({ const Value t86653[] = {Value(0.0), Value(3.0)}; invoke(t86652, NM(74), SITE(55096), t86653, uint32_t(2)); }); }); ({ const Value t86655[] = {Value(function(w5840, "", 2, {}, 2))}; invoke(t86654, NM(78), SITE(55097), t86655, uint32_t(1)); }); }); ({ const Value t86657[] = {Value(function(w5841, "", 1, {}, 2))}; invoke(t86656, NM(16), SITE(55098), t86657, uint32_t(1)); }); }); set(s2_46641, NM(2290), t86658, SITE(55099)); t86658; });
if ((!truthy(lengthOf(get(s2_46641, NM(1516), SITE(55100)), SITE(55101))) && !truthy(({ const Value t86659 = get(s2_46641, NM(2290), SITE(55102)); ({ const Value t86660[] = {Value(function(w5842, "", 1, {}, 2))}; invoke(t86659, NM(73), SITE(55103), t86660, uint32_t(1)); }); })))) {
(void)({ const Value t86661 = get(s2_46641, NM(2290), SITE(55104)); ({ const Value t86662[] = {made(SHAPE(936), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86661, NM(1190), SITE(55105), t86662, uint32_t(1)); }); });
}
{
Value l_46659 = ({ const Value t86663 = G.lands2_5909; ({ const Value t86664[] = {Value(function(w5843, "", 1, {}, 2))}; invoke(t86663, NM(70), SITE(55106), t86664, uint32_t(1)); }); });
Value to2_46660 = ({ const Value t86665 = G.TALE_6007; ({ const Value t86666[] = {s2_46641, Value((less(get(s2_46641, NM(2136), SITE(55107)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86665, NM(1580), SITE(55108), t86666, uint32_t(2)); }); });
(void)({ const Value t86673 = (truthy(({ const Value t86672 = to2_46660; !truthy(t86672) ? t86672 : ({ const Value t86670 = G.lands2_5909; ({ const Value t86671[] = {(equal(to2_46660, TX(600)) ? TX(527) : to2_46660)}; invoke(t86670, NM(443), SITE(55112), t86671, uint32_t(1)); }); }); })) ? to2_46660 : ({ const Value t86669 = element(l_46659, ({ double t86668 = ({ double t86667 = (num(get(s2_46641, NM(652), SITE(55109))) * 2.0); (t86667 + (less(get(s2_46641, NM(2136), SITE(55110)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86668, num(lengthOf(l_46659, SITE(55111)))); })); truthy(t86669) ? t86669 : TX(49); })); set(s2_46641, NM(1580), t86673, SITE(55113)); t86673; });
}
if (!(equal(get(s2_46641, NM(652), SITE(55114)), Value(1.0)) && equal(get(s2_46641, NM(2136), SITE(55115)), Value(1.0)))) {
(void)({ const Value t86675 = ({ const Value t86674[] = {s2_46641}; call(G.jobsNow_5897, undefined, t86674, uint32_t(1)); }); set(s2_46641, NM(670), t86675, SITE(55116)); t86675; });
}
(void)({ const Value t86676 = f5845(s2_46641); set(s2_46641, NM(2166), t86676, SITE(55117)); t86676; });
(void)({ const Value t86677 = f5848(s2_46641); set(s2_46641, NM(2291), t86677, SITE(55118)); t86677; });
if (truthy(({ const bool t86680 = (((!truthy(lengthOf(get(s2_46641, NM(2159), SITE(55119)), SITE(55120))) && less(lengthOf(get(s2_46641, NM(2160), SITE(55121)), SITE(55122)), Value(2.0), 0)) && less(get(s2_46641, NM(2292), SITE(55123)), now4_46642, 2)) && ({ Value t86678 = get(s2_46641, NM(2136), SITE(55124)); less(t86678, Value((G.LAST_RACE_5795 - 3.0)), 0); })); !t86680 ? Value(t86680) : ({ const Value t86679[] = {s2_46641, Value((0.1 + (num(get(s2_46641, NM(91), SITE(55125))) / 250.0)))}; call(G.hit_5745, undefined, t86679, uint32_t(2)); }); }))) {
(void)({ const Value t86681 = f5849(s2_46641); set(s2_46641, NM(2159), t86681, SITE(55126)); t86681; });
} else {
if (truthy(({ const Value t86683 = lengthOf(get(s2_46641, NM(2159), SITE(55127)), SITE(55128)); !truthy(t86683) ? t86683 : ({ const Value t86682[] = {s2_46641, Value(0.4)}; call(G.hit_5745, undefined, t86682, uint32_t(2)); }); }))) {
(void)({ const Value t86684 = Value(array()); set(s2_46641, NM(2159), t86684, SITE(55129)); t86684; });
}
}
if (truthy(({ const bool t86686 = (!truthy(get(s2_46641, NM(244), SITE(55130))) && less(get(s2_46641, NM(2136), SITE(55131)), Value(1.0), 1)); !t86686 ? Value(t86686) : ({ const Value t86685[] = {s2_46641, Value(0.33)}; call(G.hit_5745, undefined, t86685, uint32_t(2)); }); }))) {
(void)({ const Value t86687 = f5856(s2_46641); set(s2_46641, NM(244), t86687, SITE(55132)); t86687; });
}
Value cz_46646 = get(get(s2_46641, NM(2158), SITE(55133)), NM(2335), SITE(55134));
if (truthy(({ const Value t86688 = cz_46646; !truthy(t86688) ? t86688 : Value(less(cz_46646, now4_46642, 2)); }))) {
{
(void)eraseName(get(s2_46641, NM(2158), SITE(55135)), NM(2335));
if (truthy(({ const Value t86689[] = {s2_46641, Value(0.67)}; call(G.hit_5745, undefined, t86689, uint32_t(2)); }))) {
{
(void)f5774(s2_46641, Value(550.0), TX(3051));
(void)({ const Value t86690[] = {s2_46641, TX(3490)}; call(G.note_5815, undefined, t86690, uint32_t(2)); });
}
} else {
(void)({ const Value t86691[] = {s2_46641, TX(3491), TX(3031)}; call(G.note_5815, undefined, t86691, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5754, (-11.0)))) {
(void)({ const Value t86692 = G.W8_6004; ({ const Value t86693[] = {s2_46641}; invoke(t86692, NM(2136), SITE(55136), t86693, uint32_t(1)); }); });
}
(void)({ const Value t86694 = G.WAY6_6005; ({ const Value t86695[] = {s2_46641}; invoke(t86694, NM(2136), SITE(55137), t86695, uint32_t(1)); }); });
return undefined;
}
// function 174137
Value w5838(const Call& c) { (void)c;   const Value s2_46641 = c.fn->held_()[0];  Value l_46653 = c[0]; 
return Value(({ Value t86698 = get(l_46653, NM(751), SITE(55143)); less(t86698, Value(Jmax(1200.0, num(get(s2_46641, NM(2121), SITE(55144))))), 2); }));
}
// enter 175373
Value f5884(Value s2_46818, Value key7_46819, Value ref_46820, double cover3_46821) { Globals& G = *now_; 
(void)({ const Value t87188[] = {s2_46818}; call(G.free2_5926, undefined, t87188, uint32_t(1)); });
Value m3_46822 = f5879(s2_46818, key7_46819, ref_46820);
(void)({ const Value t87189[] = {Value(!truthy(get(m3_46822, NM(442), SITE(55586)))), get(m3_46822, NM(442), SITE(55587))}; call(G.need2_5925, undefined, t87189, uint32_t(2)); });
Value q2_46823 = get(m3_46822, NM(780), SITE(55588));
(void)({ const Value t87190[] = {({ const bool t87191 = !truthy(get(m3_46822, NM(2345), SITE(55589))); t87191 ? Value(t87191) : Value(cover3_46821); }), TX(3633)}; call(G.need2_5925, undefined, t87190, uint32_t(2)); });
if (truthy(({ const double t87195 = cover3_46821; !truthy(t87195) ? Value(t87195) : ({ Value t87193; t87193 = ({ const Value t87194 = get(m3_46822, NM(1146), SITE(55590)); if (t87194.none()) goto L87192; get(t87194, NM(2161), SITE(55591)); }); L87192: t87193; }); }))) {
(void)({ const Value t87196[] = {TX(3634)}; call(G.stop_5924, undefined, t87196, uint32_t(1)); });
}
if (truthy(({ const Value t87198 = ({ const double t87197 = cover3_46821; !truthy(t87197) ? Value(t87197) : get(m3_46822, NM(1146), SITE(55592)); }); !truthy(t87198) ? t87198 : Value(!truthy(get(get(m3_46822, NM(1146), SITE(55593)), NM(2182), SITE(55594)))); }))) {
{
(void)({ const Value t87199[] = {Value(({ Value t87201 = get(s2_46818, NM(2288), SITE(55595)); less(t87201, ({ const Value t87200[] = {s2_46818}; call(G.stamp2_5852, undefined, t87200, uint32_t(1)); }), 2); })), TX(3635)}; call(G.need2_5925, undefined, t87199, uint32_t(2)); });
(void)({ const Value t87202[] = {s2_46818, ({ Value t87204 = get(m3_46822, NM(2344), SITE(55596)); add(t87204, ({ const Value t87203[] = {s2_46818, get(m3_46822, NM(1146), SITE(55597))}; call(G.premiumOf_5950, undefined, t87203, uint32_t(2)); })); })}; call(G.cash_5928, undefined, t87202, uint32_t(2)); });
}
}
if (truthy(get(q2_46823, NM(1128), SITE(55598)))) {
(void)({ const Value t87205[] = {Value(less(get(s2_46818, NM(91), SITE(55599)), Value(50.0), 3)), TX(3636)}; call(G.need2_5925, undefined, t87205, uint32_t(2)); });
}
if (equal(get(q2_46823, NM(502), SITE(55600)), TX(3237))) {
{
(void)({ const Value t87206[] = {s2_46818}; call(G.evening_5927, undefined, t87206, uint32_t(1)); });
(void)({ const bool t87207 = true; set(s2_46818, NM(2284), Value(t87207), SITE(55601)); t87207; });
}
} else {
(void)({ const bool t87208 = true; set(s2_46818, NM(2285), Value(t87208), SITE(55602)); t87208; });
}
Value e_46824 = ({ const Value t87231 = made(SHAPE(948), {key7_46819, get(q2_46823, NM(83), SITE(55603)), get(q2_46823, NM(91), SITE(55604)), get(q2_46823, NM(2310), SITE(55605)), get(q2_46823, NM(2342), SITE(55606)), (truthy(get(m3_46822, NM(2009), SITE(55607))) ? TX(3637) : ref_46820), get(q2_46823, NM(1458), SITE(55608)), Value(!!truthy(get(q2_46823, NM(2305), SITE(55609)))), Value(!!truthy(get(q2_46823, NM(211), SITE(55610)))), Value(!!truthy(get(q2_46823, NM(1895), SITE(55611)))), Value(!!truthy(get(q2_46823, NM(1445), SITE(55612)))), get(q2_46823, NM(1177), SITE(55613)), Value(0.0), get(q2_46823, NM(2340), SITE(55614)), ({ const Value t87209 = get(q2_46823, NM(293), SITE(55615)); truthy(t87209) ? t87209 : Value(0.0); }), ({ const Value t87210 = get(q2_46823, NM(2248), SITE(55616)); truthy(t87210) ? t87210 : Value(array()); }), ({ const Value t87211 = get(q2_46823, NM(2341), SITE(55617)); truthy(t87211) ? t87211 : Value(0.0); }), ({ const Value t87212 = get(q2_46823, NM(145), SITE(55618)); truthy(t87212) ? t87212 : Value(0.0); }), ({ const Value t87213 = get(q2_46823, NM(1567), SITE(55619)); truthy(t87213) ? t87213 : Value(1.0); }), ({ const Value t87217 = ({ Value t87215; t87215 = ({ const Value t87216 = get(m3_46822, NM(1146), SITE(55620)); if (t87216.none()) goto L87214; get(t87216, NM(532), SITE(55621)); }); L87214: t87215; }); !t87217.none() ? t87217 : get(q2_46823, NM(1128), SITE(55622)); }), ({ const Value t87218 = get(q2_46823, NM(1580), SITE(55623)); truthy(t87218) ? t87218 : TX(2); }), ({ const Value t87219 = get(q2_46823, NM(1903), SITE(55624)); truthy(t87219) ? t87219 : TX(2); }), Value((((equal(get(q2_46823, NM(1458), SITE(55625)), Value(2.0)) && !truthy(({ Value t87221; t87221 = ({ const Value t87222 = get(s2_46818, NM(2212), SITE(55626)); if (t87222.none()) goto L87220; get(t87222, NM(49), SITE(55627)); }); L87220: t87221; }))) && !truthy(({ const Value t87223[] = {q2_46823}; call(G.atHome_5842, undefined, t87223, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t87224 = get(q2_46823, NM(611), SITE(55628)); truthy(t87224) ? t87224 : TX(2); }), f5869(s2_46818, q2_46823), (truthy(get(m3_46822, NM(1146), SITE(55633))) ? ({ const Value t87226 = ({ Value t87225 = get(get(s2_46818, NM(2104), SITE(55629)), NM(2086), SITE(55630)); element(t87225, get(get(m3_46822, NM(1146), SITE(55631)), NM(532), SITE(55632))); }); !t87226.none() ? t87226 : Value(99.0); }) : Value(99.0)), TX(3638), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46819, TX(3603)) || equal(get(q2_46823, NM(83), SITE(55634)), TX(3555)))), ({ const Value t87230 = ({ Value t87228; t87228 = ({ const Value t87229 = get(m3_46822, NM(2009), SITE(55635)); if (t87229.none()) goto L87227; get(t87229, NM(87), SITE(55636)); }); L87227: t87228; }); truthy(t87230) ? t87230 : Value(0.0); }), Value(0.0)}); set(s2_46818, NM(2255), t87231, SITE(55637)); t87231; });
if (truthy(get(m3_46822, NM(2009), SITE(55638)))) {
{
(void)({ const Value t87232 = get(m3_46822, NM(1146), SITE(55639)); set(e_46824, NM(1128), t87232, SITE(55640)); t87232; });
(void)({ const Value t87233 = get(get(m3_46822, NM(2009), SITE(55641)), NM(1914), SITE(55642)); set(e_46824, NM(1172), t87233, SITE(55643)); t87233; });
(void)({ const Value t87234 = Value(array()); set(s2_46818, NM(2291), t87234, SITE(55644)); t87234; });
}
}
if (truthy(get(q2_46823, NM(1128), SITE(55645)))) {
{
(void)({ const Value t87237 = ({ Obj* t87235 = object(3); copyInto(t87235, ({ const Value t87236[] = {s2_46818, made(SHAPE(922), {Value(0.0), Value(0.0)})}; call(G.lent_5960, undefined, t87236, uint32_t(2)); })); t87235->put(NM(532), get(q2_46823, NM(1128), SITE(55646))); t87235->put(NM(1845), made(SHAPE(912), {TX(3358), Value(95.0)})); Value{t87235}; }); set(e_46824, NM(1128), t87237, SITE(55647)); t87237; });
(void)({ const Value t87238 = TX(3637); set(e_46824, NM(2252), t87238, SITE(55648)); t87238; });
(void)({ const bool t87239 = true; set(e_46824, NM(233), Value(t87239), SITE(55649)); t87239; });
}
}
Value car3_46825 = ({ const Value t87240[] = {s2_46818}; call(G.carOf2_5949, undefined, t87240, uint32_t(1)); });
if (truthy(({ const bool t87241 = !truthy(get(e_46824, NM(87), SITE(55650))); !t87241 ? Value(t87241) : get(q2_46823, NM(2249), SITE(55651)); }))) {
(void)f5774(s2_46818, Value((-num(get(q2_46823, NM(2249), SITE(55652))))), TX(3299));
}
if (truthy(({ const Value t87243 = ({ const double t87242 = cover3_46821; !truthy(t87242) ? Value(t87242) : Value(!truthy(get(car3_46825, NM(2182), SITE(55653)))); }); !truthy(t87243) ? t87243 : Value(!truthy(get(e_46824, NM(1128), SITE(55654)))); }))) {
{
Value p_46826 = ({ const Value t87244[] = {s2_46818, car3_46825}; call(G.premiumOf_5950, undefined, t87244, uint32_t(2)); });
(void)f5774(s2_46818, Value((-num(p_46826))), TX(3639));
(void)({ const Value t87245 = p_46826; set(e_46824, NM(1073), t87245, SITE(55655)); t87245; });
(void)({ const Value t87247 = ({ const Value t87246[] = {s2_46818, car3_46825}; call(G.riskOf_5951, undefined, t87246, uint32_t(2)); }); set(e_46824, NM(459), t87247, SITE(55656)); t87247; });
(void)({ const Value t87249 = ({ const Value t87248[] = {Value((f5778(car3_46825) * 0.84))}; call(G.round52_5739, undefined, t87248, uint32_t(1)); }); set(e_46824, NM(2350), t87249, SITE(55657)); t87249; });
}
}
if (!truthy(get(e_46824, NM(1128), SITE(55658)))) {
{
Value went_46827 = ({ const Value t87250[] = {s2_46818, q2_46823, car3_46825}; call(G.isThere_5957, undefined, t87250, uint32_t(3)); });
if (truthy(({ const Value t87251 = get(q2_46823, NM(2270), SITE(55659)); !truthy(t87251) ? t87251 : Value(!truthy(went_46827)); }))) {
(void)f5774(s2_46818, Value((-num(get(q2_46823, NM(2270), SITE(55660))))), TX(3305));
}
if (!truthy(went_46827)) {
(void)f5774(s2_46818, Value((-num(({ const Value t87252[] = {q2_46823, car3_46825}; call(G.tripFuel_5958, undefined, t87252, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46823, NM(2305), SITE(55661)))) {
{
(void)({ const Value t87257 = ({ const Value t87253[] = {({ Value t87256 = ({ const Value t87254[] = {car3_46825, get(q2_46823, NM(1458), SITE(55662)), get(e_46824, NM(611), SITE(55663))}; call(G.expected_5846, undefined, t87254, uint32_t(3)); }); add(t87256, Value((less(lengthOf(({ const Value t87255[] = {car3_46825, get(q2_46823, NM(1458), SITE(55664)), get(e_46824, NM(611), SITE(55665))}; call(G.lastRuns_5845, undefined, t87255, uint32_t(3)); }), SITE(55666)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5735, undefined, t87253, uint32_t(1)); }); set(e_46824, NM(2306), t87257, SITE(55667)); t87257; });
if (truthy(get(q2_46823, NM(319), SITE(55668)))) {
(void)({ const Value t87259 = ({ const Value t87258[] = {get(e_46824, NM(2306), SITE(55669)), get(q2_46823, NM(319), SITE(55670)), get(q2_46823, NM(320), SITE(55671))}; call(G.clamp42_5734, undefined, t87258, uint32_t(3)); }); set(e_46824, NM(2306), t87259, SITE(55672)); t87259; });
}
}
}
if (equal(get(q2_46823, NM(83), SITE(55673)), TX(984))) {
{
(void)({ const Value t87264 = ({ const Value t87260[] = {s2_46818, ({ Arr* t87261 = array(2); t87261->push(TX(3155)); spread(t87261, ({ const Value t87262 = f5787(s2_46818, get(q2_46823, NM(2310), SITE(55674))); ({ const Value t87263[] = {Value(0.0), Value(15.0)}; invoke(t87262, NM(74), SITE(55675), t87263, uint32_t(2)); }); })); Value{t87261}; })}; call(G.shuffle_5746, undefined, t87260, uint32_t(2)); }); set(e_46824, NM(2348), t87264, SITE(55676)); t87264; });
for (Walk t87265(({ const Value t87266 = global(NM(50), SITE(55677)); ({ const Value t87267[] = {G.CLASSES_5785}; invoke(t87266, NM(112), SITE(55678), t87267, uint32_t(1)); }); })); t87265.next();) { Value c2_46828 = t87265.now();
if (!equal(c2_46828, get(q2_46823, NM(2310), SITE(55679)))) {
(void)({ Value t87269 = add(TX(3640), c2_46828); ({ const Value t87268 = f5793(s2_46818, c2_46828); put(e_46824, t87269, t87268); t87268; }); });
}
}
for (Walk t87270(get(e_46824, NM(2348), SITE(55680))); t87270.next();) { Value id_46829 = t87270.now();
(void)({ const Value t87271[] = {s2_46818, get(q2_46823, NM(2310), SITE(55681)), id_46829, Value(16.0)}; call(G.score_5860, undefined, t87271, uint32_t(4)); });
}
}
}
if (equal(get(q2_46823, NM(83), SITE(55682)), TX(3581))) {
{
Value l_46830 = ({ const Value t87284 = ({ const Value t87272[] = {s2_46818, ({ const Value t87282 = ({ Arr* t87273 = array(1); spread(t87273, ({ const Value t87274[] = {({ Arr* t87275 = array(3); spread(t87275, ({ const Value t87276 = global(NM(50), SITE(55683)); ({ const Value t87277[] = {G.RIVALS_5802}; invoke(t87276, NM(112), SITE(55684), t87277, uint32_t(1)); }); })); spread(t87275, ({ const Value t87278 = get(get(s2_46818, NM(2175), SITE(55685)), NM(2351), SITE(55686)); ({ const Value t87279[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t87278, NM(16), SITE(55687), t87279, uint32_t(1)); }); })); spread(t87275, ({ const Value t87280 = get(get(s2_46818, NM(2175), SITE(55688)), NM(1895), SITE(55689)); ({ const Value t87281[] = {Value(function(w5886, "", 1, {}, 2))}; invoke(t87280, NM(16), SITE(55690), t87281, uint32_t(1)); }); })); Value{t87275}; })}; construct(global(NM(306), SITE(55691)), t87274, uint32_t(1)); })); Value{t87273}; }); ({ const Value t87283[] = {Value(function(w5887, "", 1, {s2_46818}, 2))}; invoke(t87282, NM(70), SITE(55692), t87283, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t87272, uint32_t(2)); }); ({ const Value t87285[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46823, NM(1177), SITE(55693)))) - 1.0))}; invoke(t87284, NM(74), SITE(55694), t87285, uint32_t(2)); }); });
while (({ Value t87286 = lengthOf(l_46830, SITE(55695)); less(t87286, Value((Jpow(2.0, num(get(q2_46823, NM(1177), SITE(55696)))) - 1.0)), 0); })) {
{
Value n3_46834 = glue({({ const Value t87287[] = {s2_46818, G.FIRST5_5805}; call(G.pick4_5743, undefined, t87287, uint32_t(2)); }), TX(67), ({ const Value t87288[] = {s2_46818, G.LAST_5806}; call(G.pick4_5743, undefined, t87288, uint32_t(2)); })});
if (truthy(({ const Value t87289 = l_46830; ({ const Value t87290[] = {n3_46834}; invoke(t87289, NM(443), SITE(55697), t87290, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t87291 = l_46830; ({ const Value t87292[] = {n3_46834}; invoke(t87291, NM(2), SITE(55698), t87292, uint32_t(1)); }); });
(void)({ Value t87303 = ({ const Value t87301 = e_46824; Value t87300 = get(t87301, NM(1524), SITE(55702)); if (!truthy(t87300)) { t87300 = Value(object()); set(t87301, NM(1524), t87300, SITE(55703)); } t87300; }); ({ const Value t87302 = made(SHAPE(949), {n3_46834, ({ const Value t87293[] = {s2_46818, ({ const Value t87294 = get(G.LOCALCARS_5807, NM(2351), SITE(55699)); ({ const Value t87295[] = {get(G.LOCALCARS_5807, NM(1895), SITE(55700))}; invoke(t87294, NM(358), SITE(55701), t87295, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t87293, uint32_t(2)); }), ({ const Value t87296[] = {({ const Value t87297[] = {s2_46818, Value(0.05), Value(0.1)}; call(G.between5_5744, undefined, t87297, uint32_t(3)); })}; call(G.r3_5736, undefined, t87296, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t87298[] = {({ const Value t87299[] = {s2_46818, Value(0.99), Value(1.03)}; call(G.between5_5744, undefined, t87299, uint32_t(3)); })}; call(G.r3_5736, undefined, t87298, uint32_t(1)); }), Value(0.01)}); put(t87303, n3_46834, t87302); t87302; }); });
}
}
(void)({ const Value t87306 = ({ const Value t87304[] = {s2_46818, ({ Arr* t87305 = array(2); t87305->push(TX(3155)); spread(t87305, l_46830); Value{t87305}; })}; call(G.shuffle_5746, undefined, t87304, uint32_t(2)); }); set(e_46824, NM(2348), t87306, SITE(55704)); t87306; });
}
}
if (equal(get(q2_46823, NM(221), SITE(55705)), TX(3553))) {
(void)({ const Value t87313 = ({ Arr* t87307 = array(2); t87307->push(TX(3155)); spread(t87307, ({ const Value t87311 = ({ const Value t87309 = ({ const Value t87308[] = {s2_46818, get(get(s2_46818, NM(2175), SITE(55706)), NM(2352), SITE(55707))}; call(G.shuffle_5746, undefined, t87308, uint32_t(2)); }); ({ const Value t87310[] = {Value(0.0), Value(3.0)}; invoke(t87309, NM(74), SITE(55708), t87310, uint32_t(2)); }); }); ({ const Value t87312[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t87311, NM(16), SITE(55709), t87312, uint32_t(1)); }); })); Value{t87307}; }); set(e_46824, NM(2348), t87313, SITE(55710)); t87313; });
} else {
if (equal(get(q2_46823, NM(83), SITE(55711)), TX(3357))) {
{
bool low__46836 = equal(get(q2_46823, NM(1903), SITE(55712)), TX(609)); Value c2_46837 = ({ const Value t87314[] = {s2_46818}; call(G.classFor_5914, undefined, t87314, uint32_t(1)); }); Value l_46838 = ({ const Value t87320 = ({ const Value t87315[] = {s2_46818, ({ const Value t87318 = ({ const Value t87316 = global(NM(50), SITE(55713)); ({ const Value t87317[] = {G.RIVALS_5802}; invoke(t87316, NM(112), SITE(55714), t87317, uint32_t(1)); }); }); ({ const Value t87319[] = {Value(function(w5889, "", 1, {s2_46818, Value(low__46836)}, 2))}; invoke(t87318, NM(70), SITE(55715), t87319, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t87315, uint32_t(2)); }); ({ const Value t87321[] = {Value(0.0), Value(4.0)}; invoke(t87320, NM(74), SITE(55716), t87321, uint32_t(2)); }); }); Value far8_46839 = (low__46836 ? ({ const Value t87323 = ({ Arr* t87322 = array(3); spread(t87322, element(get(s2_46818, NM(2175), SITE(55717)), c2_46837)); spread(t87322, get(get(s2_46818, NM(2175), SITE(55718)), NM(2352), SITE(55719))); spread(t87322, get(get(s2_46818, NM(2175), SITE(55720)), NM(1895), SITE(55721))); Value{t87322}; }); ({ const Value t87324[] = {Value(function(w5890, "", 3, {}, 2))}; invoke(t87323, NM(70), SITE(55722), t87324, uint32_t(1)); }); }) : element(get(s2_46818, NM(2175), SITE(55723)), c2_46837));
(void)({ const Value t87332 = ({ const Value t87325[] = {s2_46818, ({ const Value t87330 = ({ Arr* t87326 = array(3); t87326->push(TX(3155)); spread(t87326, l_46838); spread(t87326, ({ const Value t87328 = ({ const Value t87327[] = {s2_46818, far8_46839}; call(G.shuffle_5746, undefined, t87327, uint32_t(2)); }); ({ const Value t87329[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t87328, NM(16), SITE(55724), t87329, uint32_t(1)); }); })); Value{t87326}; }); ({ const Value t87331[] = {Value(0.0), Value(8.0)}; invoke(t87330, NM(74), SITE(55725), t87331, uint32_t(2)); }); })}; call(G.shuffle_5746, undefined, t87325, uint32_t(2)); }); set(e_46824, NM(2348), t87332, SITE(55726)); t87332; });
}
}
}
if (equal(get(q2_46823, NM(83), SITE(55727)), TX(3492))) {
{
Value l_46845 = ({ const Value t87338 = ({ const Value t87333[] = {s2_46818, ({ const Value t87336 = ({ const Value t87334 = global(NM(50), SITE(55728)); ({ const Value t87335[] = {G.RIVALS_5802}; invoke(t87334, NM(112), SITE(55729), t87335, uint32_t(1)); }); }); ({ const Value t87337[] = {Value(function(w5892, "", 1, {q2_46823, s2_46818}, 2))}; invoke(t87336, NM(70), SITE(55730), t87337, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t87333, uint32_t(2)); }); ({ const Value t87339[] = {Value(0.0), Value(4.0)}; invoke(t87338, NM(74), SITE(55731), t87339, uint32_t(2)); }); }); Value names6_46846 = ({ const Value t87341 = ({ const Value t87340[] = {s2_46818, get(get(s2_46818, NM(2175), SITE(55732)), NM(1895), SITE(55733))}; call(G.shuffle_5746, undefined, t87340, uint32_t(2)); }); ({ const Value t87342[] = {Value(function(w5893, "", 1, {}, 2))}; invoke(t87341, NM(16), SITE(55734), t87342, uint32_t(1)); }); });
(void)({ const Value t87344 = ({ Arr* t87343 = array(2); t87343->push(TX(3155)); spread(t87343, l_46845); Value{t87343}; }); set(e_46824, NM(2348), t87344, SITE(55735)); t87344; });
while (less(lengthOf(get(e_46824, NM(2348), SITE(55736)), SITE(55737)), Value(8.0), 0)) {
{
Value n3_46849 = element(names6_46846, lengthOf(get(e_46824, NM(2348), SITE(55738)), SITE(55739)));
(void)({ const Value t87345 = get(e_46824, NM(2348), SITE(55740)); ({ const Value t87346[] = {n3_46849}; invoke(t87345, NM(2), SITE(55741), t87346, uint32_t(1)); }); });
(void)({ Value t87356 = ({ const Value t87354 = e_46824; Value t87353 = get(t87354, NM(2353), SITE(55745)); if (!truthy(t87353)) { t87353 = Value(object()); set(t87354, NM(2353), t87353, SITE(55746)); } t87353; }); ({ const Value t87355 = (equal(get(q2_46823, NM(2342), SITE(55744)), TX(3575)) ? ({ const Value t87347[] = {s2_46818, car3_46825}; call(G.otherBuilder_5961, undefined, t87347, uint32_t(2)); }) : made(SHAPE(950), {({ const Value t87348[] = {s2_46818, ({ const Value t87349 = get(q2_46823, NM(1516), SITE(55742)); ({ const Value t87350[] = {Value(function(w5894, "", 1, {q2_46823}, 2))}; invoke(t87349, NM(70), SITE(55743), t87350, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t87348, uint32_t(2)); }), ({ const Value t87351[] = {({ const Value t87352[] = {s2_46818, Value(0.97), Value(1.03)}; call(G.between5_5744, undefined, t87352, uint32_t(3)); })}; call(G.r3_5736, undefined, t87351, uint32_t(1)); })})); put(t87356, n3_46849, t87355); t87355; }); });
}
}
(void)({ const Value t87358 = ({ const Value t87357[] = {s2_46818, get(e_46824, NM(2348), SITE(55747))}; call(G.shuffle_5746, undefined, t87357, uint32_t(2)); }); set(e_46824, NM(2348), t87358, SITE(55748)); t87358; });
}
}
if (equal(get(q2_46823, NM(83), SITE(55749)), TX(3555))) {
{
(void)({ const Value t87360 = ({ Obj* t87359 = object(1); copyInto(t87359, get(q2_46823, NM(127), SITE(55750))); Value{t87359}; }); set(e_46824, NM(127), t87360, SITE(55751)); t87360; });
(void)({ const Value t87361 = get(get(q2_46823, NM(127), SITE(55752)), NM(1914), SITE(55753)); set(e_46824, NM(2347), t87361, SITE(55754)); t87361; });
(void)({ const Value t87362 = get(get(q2_46823, NM(127), SITE(55755)), NM(1148), SITE(55756)); set(e_46824, NM(1143), t87362, SITE(55757)); t87362; });
(void)({ const Value t87365 = ({ const Value t87363 = get(s2_46818, NM(2166), SITE(55758)); ({ const Value t87364[] = {Value(function(w5895, "", 1, {q2_46823}, 2))}; invoke(t87363, NM(70), SITE(55759), t87364, uint32_t(1)); }); }); set(s2_46818, NM(2166), t87365, SITE(55760)); t87365; });
(void)({ const Value t87366 = listed({TX(3155), get(e_46824, NM(2347), SITE(55761))}); set(e_46824, NM(2348), t87366, SITE(55762)); t87366; });
}
}
if (equal(get(q2_46823, NM(83), SITE(55763)), TX(770))) {
{
(void)({ const Value t87369 = listed({TX(3155), add(TX(3641), ({ const Value t87367[] = {({ const Value t87368[] = {get(q2_46823, NM(1128), SITE(55764))}; call(G.foeOf_5954, undefined, t87368, uint32_t(1)); })}; call(G.carName_5755, undefined, t87367, uint32_t(1)); }))}); set(e_46824, NM(2348), t87369, SITE(55765)); t87369; });
(void)({ const Value t87371 = ({ const Value t87370[] = {get(q2_46823, NM(1128), SITE(55766))}; call(G.foeOf_5954, undefined, t87370, uint32_t(1)); }); set(e_46824, NM(2035), t87371, SITE(55767)); t87371; });
}
}
if (equal(get(q2_46823, NM(83), SITE(55768)), TX(3552))) {
{
(void)({ const Value t87373 = ({ const Value t87372[] = {s2_46818, get(car3_46825, NM(532), SITE(55769)), get(q2_46823, NM(1458), SITE(55770))}; call(G.markOf_5987, undefined, t87372, uint32_t(3)); }); set(e_46824, NM(997), t87373, SITE(55771)); t87373; });
}
}
if (truthy(({ const Value t87374 = listed({TX(984), TX(3492), TX(3581), TX(3357)}); ({ const Value t87375[] = {get(q2_46823, NM(83), SITE(55772))}; invoke(t87374, NM(443), SITE(55773), t87375, uint32_t(1)); }); }))) {
(void)({ const Value t87376[] = {s2_46818, Value((less(get(s2_46818, NM(91), SITE(55774)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5819, undefined, t87376, uint32_t(2)); });
}
if (truthy(get(q2_46823, NM(1177), SITE(55775)))) {
(void)f5896(s2_46818);
}
return undefined;
}
// verdict2 175845
Value f5926(Value s2_46997, Value e_46998, Value me_46999, Value o_47000) { Globals& G = *now_; 
Value n3_47001 = (truthy(get(e_46998, NM(2035), SITE(56510))) ? add(TX(3641), ({ const Value t88017[] = {get(e_46998, NM(2035), SITE(56508))}; call(G.carName_5755, undefined, t88017, uint32_t(1)); })) : ({ const Value t88018[] = {s2_46997, get(e_46998, NM(2347), SITE(56509))}; call(G.nameOf2_5858, undefined, t88018, uint32_t(2)); })); Value g_47002 = ({ const Value t88019[] = {get(o_47000, NM(2308), SITE(56511)), Value(3.0)}; call(G.sec5_5740, undefined, t88019, uint32_t(2)); });

return ({ Value t88031 = made(SHAPE(972), {(truthy(get(o_47000, NM(154), SITE(56512))) ? glue({({ const Value t88020[] = {n3_47001}; call(G.cap3_5812, undefined, t88020, uint32_t(1)); }), TX(3718), g_47002, TX(3719)}) : glue({TX(3720), g_47002, TX(3721)})), (truthy(get(o_47000, NM(154), SITE(56513))) ? glue({TX(3722), ({ const Value t88021[] = {n3_47001}; call(G.cap3_5812, undefined, t88021, uint32_t(1)); }), TX(3723)}) : TX(3724)), (truthy(get(o_47000, NM(154), SITE(56517))) ? glue({(truthy(({ const bool t88027 = equal(get(e_46998, NM(83), SITE(56515)), TX(3555)); !t88027 ? Value(t88027) : ({ const Value t88026[] = {get(e_46998, NM(2347), SITE(56516))}; call(G.isRival_5856, undefined, t88026, uint32_t(1)); }); })) ? ({ const Value t88022[] = {({ const Value t88023[] = {({ Value t88024 = G.RIVALS_5802; element(t88024, get(e_46998, NM(2347), SITE(56514))); })}; call(G.he_5810, undefined, t88023, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88022, uint32_t(1)); }) : ({ const Value t88025[] = {n3_47001}; call(G.cap3_5812, undefined, t88025, uint32_t(1)); })), TX(3725)}) : TX(3726)), (truthy(get(o_47000, NM(154), SITE(56524))) ? glue({({ const Value t88028[] = {n3_47001}; call(G.cap3_5812, undefined, t88028, uint32_t(1)); }), TX(3727), f5927(get(get(e_46998, NM(2211), SITE(56518)), NM(2105), SITE(56519))), TX(3728), ({ const Value t88029[] = {get(get(e_46998, NM(2211), SITE(56520)), NM(2306), SITE(56521))}; call(G.an_5741, undefined, t88029, uint32_t(1)); }), TX(3729)}) : glue({f5927(get(me_46999, NM(2105), SITE(56522))), TX(3728), ({ const Value t88030[] = {get(me_46999, NM(2306), SITE(56523))}; call(G.an_5741, undefined, t88030, uint32_t(1)); }), TX(3730), g_47002, TX(3731)})), (truthy(get(o_47000, NM(154), SITE(56525))) ? glue({TX(3732), n3_47001, TX(3733)}) : glue({TX(3734)})), (truthy(get(o_47000, NM(154), SITE(56526))) ? glue({TX(3735), g_47002, TX(2940)}) : glue({TX(3736), g_47002, TX(2940)}))}); element(t88031, get(o_47000, NM(2307), SITE(56527))); });
}
// function 176046
Value w5942(const Call& c) { (void)c;     Value id_47073 = c[0]; 
return id_47073;
}
// function 179251
Value w6220(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47973 = c.fn->held_()[0]; const double down5_47982 = num(c.fn->held_()[1]);  Value p2_47992 = c[0]; 
return ({ const Value t90770[] = {p2_47992, made(SHAPE(1007), {get(G23_47973, NM(661), SITE(58545)), Value((down5_47982 > 0.5))})}; call(G.gearbox_2448, undefined, t90770, uint32_t(2)); });
}
// function 179604
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48088 = num(c.fn->held_()[0]); const Value dim15_48076 = c.fn->held_()[1]; const Value D11_48074 = c.fn->held_()[2]; const Value R6_48073 = c.fn->held_()[3]; const bool sn_48080 = truthy(c.fn->held_()[4]); const Value d_48075 = c.fn->held_()[5];  Value p2_48111 = c[0]; 
double E2_48112 = 2.62; double top3_48113 = (E2_48112 + (W9_48088 * 0.36));
(void)({ const Value t91037 = p2_48111; ({ const Value t91038[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_48088), Value(0.0)}), listed({Value(W9_48088), Value(E2_48112)}), listed({Value((W9_48088 / 2.0)), Value(top3_48113)}), listed({Value(0.0), Value(E2_48112)})}), ({ const Value t91039[] = {get(D11_48074, NM(568), SITE(58701))}; call(dim15_48076, undefined, t91039, uint32_t(1)); })}; invoke(t91037, NM(124), SITE(58702), t91038, uint32_t(2)); }); });
(void)({ const Value t91040 = get(p2_48111, NM(7), SITE(58703)); invoke(t91040, NM(35), SITE(58704), nullptr, uint32_t(0)); });
(void)({ const Value t91041 = get(p2_48111, NM(7), SITE(58705)); invoke(t91041, NM(119), SITE(58706), nullptr, uint32_t(0)); });
(void)({ const Value t91042 = get(p2_48111, NM(7), SITE(58707)); ({ const Value t91043[] = {Value(0.0), Value(0.0)}; invoke(t91042, NM(326), SITE(58708), t91043, uint32_t(2)); }); });
(void)({ const Value t91044 = get(p2_48111, NM(7), SITE(58709)); ({ const Value t91045[] = {Value(W9_48088), Value(0.0)}; invoke(t91044, NM(276), SITE(58710), t91045, uint32_t(2)); }); });
(void)({ const Value t91046 = get(p2_48111, NM(7), SITE(58711)); ({ const Value t91047[] = {Value(W9_48088), Value(E2_48112)}; invoke(t91046, NM(276), SITE(58712), t91047, uint32_t(2)); }); });
(void)({ const Value t91048 = get(p2_48111, NM(7), SITE(58713)); ({ const Value t91049[] = {Value((W9_48088 / 2.0)), Value(top3_48113)}; invoke(t91048, NM(276), SITE(58714), t91049, uint32_t(2)); }); });
(void)({ const Value t91050 = get(p2_48111, NM(7), SITE(58715)); ({ const Value t91051[] = {Value(0.0), Value(E2_48112)}; invoke(t91050, NM(276), SITE(58716), t91051, uint32_t(2)); }); });
(void)({ const Value t91052 = get(p2_48111, NM(7), SITE(58717)); invoke(t91052, NM(277), SITE(58718), nullptr, uint32_t(0)); });
(void)({ const Value t91053 = get(p2_48111, NM(7), SITE(58719)); invoke(t91053, NM(121), SITE(58720), nullptr, uint32_t(0)); });
if (truthy(get(D11_48074, NM(2451), SITE(58721)))) {
{
{ double r4_48117 = 0.0;
for (; (r4_48117 < 58.0); (r4_48117 = (r4_48117 + 1.0))) {
{ double c2_48118 = (-1.0);
for (; (c2_48118 < (W9_48088 / 0.22)); (c2_48118 = (c2_48118 + 1.0))) {
if (less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_48119 = ({ double t91056 = (c2_48118 * 0.22); (t91056 + (truthy(double(i32(r4_48117) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_48120 = ({ const Value t91057[] = {Value(q2_48119), Value(0.0), Value(W9_48088)}; call(G.clamp49_6151, undefined, t91057, uint32_t(3)); }); Value e_48121 = ({ const Value t91058[] = {Value((q2_48119 + 0.21)), Value(0.0), Value(W9_48088)}; call(G.clamp49_6151, undefined, t91058, uint32_t(3)); });
if (less(e_48121, l_48120, 1)) {
(void)({ const Value t91059 = p2_48111; ({ const Value t91060[] = {l_48120, Value((r4_48117 * 0.075)), Value((num(e_48121) - num(l_48120))), Value(0.068), ({ const Value t91061[] = {({ const Value t91062[] = {({ const Value t91063[] = {get(D11_48074, NM(568), SITE(58722))}; call(G.hex13_6161, undefined, t91063, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6159, undefined, t91062, uint32_t(3)); })}; call(dim15_48076, undefined, t91061, uint32_t(1)); }), Value(0.0)}; invoke(t91059, NM(61), SITE(58723), t91060, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_48122 = 0.0;
for (; (n3_48122 < (W9_48088 * 300.0)); (n3_48122 = (n3_48122 + 1.0))) {
(void)({ const Value t91065 = p2_48111; ({ const Value t91066[] = {Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * W9_48088)), Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t91067[] = {({ const Value t91068[] = {({ const Value t91069[] = {get(D11_48074, NM(568), SITE(58724))}; call(G.hex13_6161, undefined, t91069, uint32_t(1)); }), (less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6159, undefined, t91068, uint32_t(3)); }), Value(0.6)}; call(dim15_48076, undefined, t91067, uint32_t(2)); }), Value(0.0)}; invoke(t91065, NM(61), SITE(58725), t91066, uint32_t(6)); }); });
} }
}
(void)({ const Value t91070 = p2_48111; ({ const Value t91071[] = {Value(0.0), Value(0.0), Value(W9_48088), Value(0.26), ({ const Value t91072[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_48076, undefined, t91072, uint32_t(1)); })}; invoke(t91070, NM(61), SITE(58726), t91071, uint32_t(5)); }); });
(void)({ const Value t91073 = get(p2_48111, NM(7), SITE(58727)); invoke(t91073, NM(40), SITE(58728), nullptr, uint32_t(0)); });
(void)({ const Value t91074 = p2_48111; ({ const Value t91075[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_48112), ({ const Value t91076[] = {get(D11_48074, NM(328), SITE(58729))}; call(dim15_48076, undefined, t91076, uint32_t(1)); }), Value(0.0)}; invoke(t91074, NM(61), SITE(58730), t91075, uint32_t(6)); }); });
(void)({ const Value t91077 = p2_48111; ({ const Value t91078[] = {Value((W9_48088 - 0.05)), Value(0.0), Value(0.08), Value(E2_48112), ({ const Value t91079[] = {get(D11_48074, NM(328), SITE(58731))}; call(dim15_48076, undefined, t91079, uint32_t(1)); }), Value(0.0)}; invoke(t91077, NM(61), SITE(58732), t91078, uint32_t(6)); }); });
for (Walk t91080(listed({Value(0.0), Value(1.0)})); t91080.next();) { Value u_48123 = t91080.now();
{

(void)({ const Value t91081 = p2_48111; ({ const Value t91082[] = {listed({listed({Value(f6243((-0.32), u_48123, W9_48088)), Value((E2_48112 - 0.26))}), listed({Value(f6243((W9_48088 / 2.0), u_48123, W9_48088)), Value((top3_48113 + 0.06))}), listed({Value(f6243((W9_48088 / 2.0), u_48123, W9_48088)), Value((top3_48113 + 0.3))}), listed({Value(f6243((-0.32), u_48123, W9_48088)), Value((E2_48112 - 0.02))})}), ({ const Value t91083[] = {get(D11_48074, NM(328), SITE(58733))}; call(dim15_48076, undefined, t91083, uint32_t(1)); })}; invoke(t91081, NM(124), SITE(58734), t91082, uint32_t(2)); }); });
(void)({ const Value t91084 = p2_48111; ({ const Value t91085[] = {listed({listed({Value(f6243((-0.36), u_48123, W9_48088)), Value((E2_48112 - 0.03))}), listed({Value(f6243((W9_48088 / 2.0), u_48123, W9_48088)), Value((top3_48113 + 0.29))}), listed({Value(f6243((W9_48088 / 2.0), u_48123, W9_48088)), Value((top3_48113 + 0.4))}), listed({Value(f6243((-0.4), u_48123, W9_48088)), Value((E2_48112 + 0.05))})}), ({ const Value t91086[] = {(sn_48080 ? TX(4381) : ({ const Value t91087 = get(D11_48074, NM(491), SITE(58735)); truthy(t91087) ? t91087 : TX(4416); }))}; call(dim15_48076, undefined, t91086, uint32_t(1)); })}; invoke(t91084, NM(124), SITE(58736), t91085, uint32_t(2)); }); });
}
}
(void)({ const Value t91088 = p2_48111; ({ const Value t91089[] = {listed({listed({Value((W9_48088 - 0.26)), Value(0.1)}), listed({Value((W9_48088 - 0.26)), Value((E2_48112 - 0.1))}), listed({Value((W9_48088 + 0.16)), Value((E2_48112 - 0.02))})}), ({ const Value t91090[] = {TX(4417)}; call(dim15_48076, undefined, t91090, uint32_t(1)); }), Value(0.07)}; invoke(t91088, NM(496), SITE(58737), t91089, uint32_t(3)); }); });
(void)({ const Value t91091 = p2_48111; ({ const Value t91092[] = {listed({listed({Value((W9_48088 - 0.26)), Value(0.12)}), listed({Value((W9_48088 - 0.1)), Value(0.04)})}), ({ const Value t91093[] = {TX(4417)}; call(dim15_48076, undefined, t91093, uint32_t(1)); }), Value(0.07)}; invoke(t91091, NM(496), SITE(58738), t91092, uint32_t(3)); }); });
for (Walk t91094(listed({Value(0.8), Value(2.0)})); t91094.next();) { Value y_48126 = t91094.now();
(void)({ const Value t91095 = p2_48111; ({ const Value t91096[] = {Value((W9_48088 - 0.31)), y_48126, Value(0.1), Value(0.04), ({ const Value t91097[] = {TX(4418)}; call(dim15_48076, undefined, t91097, uint32_t(1)); }), Value(0.0)}; invoke(t91095, NM(61), SITE(58739), t91096, uint32_t(6)); }); });
}
(void)({ const Value t91098 = p2_48111; ({ const Value t91099[] = {Value((W9_48088 / 2.0)), Value(3.05), Value(function(w6244, "", 1, {dim15_48076, D11_48074, d_48075}, 2))}; invoke(t91098, NM(638), SITE(58740), t91099, uint32_t(3)); }); });
return undefined;
}
// function 181567
Value w6365(const Call& c) { (void)c;   const Value t_48462 = c.fn->held_()[0]; const Value X_48457 = c.fn->held_()[1]; const Value u_48463 = c.fn->held_()[2];  Value p_48467 = c[0]; 
if (less(t_48462, Value(12.9), 1)) {
(void)({ const Value t92320 = p_48467; ({ const Value t92321[] = {add(X_48457, Value(1.35)), Value(0.0), Value(function(w6366, "", 1, {}, 2))}; invoke(t92320, NM(638), SITE(59345), t92321, uint32_t(3)); }); });
} else {
(void)({ const Value t92322 = p_48467; ({ const Value t92323[] = {X_48457, Value(0.122), Value(function(w6367, "", 1, {u_48463, t_48462}, 2))}; invoke(t92322, NM(638), SITE(59346), t92323, uint32_t(3)); }); });
}
return undefined;
}
// bottle 182549
Value f6615(Value c2_49307) { Globals& G = *now_; 
const Value t93890 = c2_49307; needObject(t93890); Value G23_49308 = get(t93890, NM(678), SITE(60338)); Value x02_49309 = add(element(get(G23_49308, NM(1083), SITE(60339)), 0.0), Value(0.12)); double sx_49310 = ({ Value t93891 = add(element(get(G23_49308, NM(1083), SITE(60340)), 0.0), Value(0.78)); Jmin(num(t93891), (num(element(get(G23_49308, NM(1083), SITE(60341)), 1.0)) - 0.28)); }); Value y_49311 = add(get(G23_49308, NM(813), SITE(60342)), Value(0.1));
return made(SHAPE(1005), {TX(4818), listed({Value(sx_49310), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49307, NM(425), SITE(60343)), TX(4818)})}), ({ Arr* t93892 = array(4); t93892->push(listed({Value(0.06), TX(1583)})); t93892->push(listed({Value(1.36), TX(4247), Value((-7.0))})); spread(t93892, ({ const Value t93893[] = {({ const Value t93894[] = {Value(1.62), Value(3.2)}; call(G.backs2_6060, undefined, t93894, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93893, uint32_t(2)); })); t93892->push(listed({Value(3.83), TX(1522)})); Value{t93892}; }), Value(function(w6616, "at", 1, {x02_49309, Value(sx_49310), y_49311, c2_49307}, 0))});
}
// function 182689
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49434 = num(c.fn->held_()[0]); const double y02_49420 = num(c.fn->held_()[1]); const double y12_49421 = num(c.fn->held_()[2]); const Value t_49427 = c.fn->held_()[3]; const Value y_49432 = c.fn->held_()[4]; const double F6_49418 = num(c.fn->held_()[5]);  Value p2_49438 = c[0]; 
return ({ const Value t94101[] = {p2_49438, Value((num((truthy(jack2_49434) ? ({ const Value t94102[] = {Value(y02_49420), Value(y12_49421), ({ const Value t94103[] = {t_49427, Value(7.9), Value(8.4)}; call(G.S39_6282, undefined, t94103, uint32_t(3)); })}; call(G.mix26_6278, undefined, t94102, uint32_t(3)); }) : y_49432)) - F6_49418))}; call(G.boxjack_2455, undefined, t94101, uint32_t(2)); });
}
// round13 185138
Value f6685(Value c2_49629, Value d_49630) { Globals& G = *now_; 
const Value t94441 = c2_49629; needObject(t94441); Value P15_49631 = get(t94441, NM(887), SITE(60709)); Value G23_49632 = get(t94441, NM(678), SITE(60710)); Value q2_49633 = ({ Value t94442 = G.SELLERS_6376; element(t94442, get(d_49630, NM(123), SITE(60711))); }); Value a2_49634 = ({ const Value t94443[] = {P15_49631}; call(G.spot5_6378, undefined, t94443, uint32_t(1)); }); Value f3_49635 = get(G23_49632, NM(149), SITE(60712)); Value e_49636 = ({ const Value t94444[] = {G23_49632}; call(G.pipe5_6371, undefined, t94444, uint32_t(1)); }); Value y_49637 = ({ const Value t94445[] = {TX(3155), add(a2_49634, Value(0.1))}; construct(G.Way2_6065, t94445, uint32_t(2)); }); Value X_49638 = add(({ Value t94446 = get(f3_49635, NM(7), SITE(60713)); add(t94446, get(f3_49635, NM(61), SITE(60714))); }), Value(0.2));
(void)({ const Value t94453 = ({ const Value t94451 = ({ const Value t94449 = ({ const Value t94447 = y_49637; ({ const Value t94448[] = {Value((-1.0))}; invoke(t94447, NM(169), SITE(60715), t94448, uint32_t(1)); }); }); ({ const Value t94450[] = {TX(1212), Value(0.7)}; invoke(t94449, NM(1140), SITE(60716), t94450, uint32_t(2)); }); }); ({ const Value t94452[] = {X_49638, Value(1.1)}; invoke(t94451, NM(1136), SITE(60717), t94452, uint32_t(2)); }); }); ({ const Value t94454[] = {Value((-1.0))}; invoke(t94453, NM(169), SITE(60718), t94454, uint32_t(1)); }); });
Value kick_49639 = add(get(y_49637, NM(174), SITE(60719)), Value(0.45));
(void)({ const Value t94471 = ({ const Value t94469 = ({ const Value t94467 = ({ const Value t94465 = ({ const Value t94463 = ({ const Value t94461 = ({ const Value t94459 = ({ const Value t94457 = ({ const Value t94455 = y_49637; ({ const Value t94456[] = {TX(1215), Value(1.2)}; invoke(t94455, NM(1140), SITE(60720), t94456, uint32_t(2)); }); }); ({ const Value t94458[] = {TX(509), Value(0.5)}; invoke(t94457, NM(1140), SITE(60721), t94458, uint32_t(2)); }); }); ({ const Value t94460[] = {TX(1238), Value(2.2)}; invoke(t94459, NM(1140), SITE(60722), t94460, uint32_t(2)); }); }); ({ const Value t94462[] = {get(G23_49632, NM(186), SITE(60723)), Value(1.2)}; invoke(t94461, NM(1136), SITE(60724), t94462, uint32_t(2)); }); }); ({ const Value t94464[] = {Value((-1.0))}; invoke(t94463, NM(169), SITE(60725), t94464, uint32_t(1)); }); }); ({ const Value t94466[] = {TX(1237), Value(1.7)}; invoke(t94465, NM(1140), SITE(60726), t94466, uint32_t(2)); }); }); ({ const Value t94468[] = {add(get(e_49636, NM(7), SITE(60727)), Value(0.35)), Value(1.3)}; invoke(t94467, NM(1136), SITE(60728), t94468, uint32_t(2)); }); }); ({ const Value t94470[] = {Value((-1.0))}; invoke(t94469, NM(169), SITE(60729), t94470, uint32_t(1)); }); }); ({ const Value t94472[] = {TX(1238), Value(2.3)}; invoke(t94471, NM(1140), SITE(60730), t94472, uint32_t(2)); }); });
Value back6_49640 = get(y_49637, NM(174), SITE(60731));
(void)({ const Value t94481 = ({ const Value t94479 = ({ const Value t94477 = ({ const Value t94475 = ({ const Value t94473 = y_49637; ({ const Value t94474[] = {TX(509), Value(0.6)}; invoke(t94473, NM(1140), SITE(60732), t94474, uint32_t(2)); }); }); ({ const Value t94476[] = {a2_49634, Value(1.6)}; invoke(t94475, NM(1136), SITE(60733), t94476, uint32_t(2)); }); }); ({ const Value t94478[] = {Value(1.0)}; invoke(t94477, NM(169), SITE(60734), t94478, uint32_t(1)); }); }); ({ const Value t94480[] = {TX(1399), Value(3.4)}; invoke(t94479, NM(1140), SITE(60735), t94480, uint32_t(2)); }); }); invoke(t94481, NM(101), SITE(60736), nullptr, uint32_t(0)); });
Value A3_49641 = add(kick_49639, Value(1.6)); Value B14_49642 = add(A3_49641, Value(3.0)); Value C7_49643 = add(B14_49642, Value(2.7)); Value D11_49644 = add(C7_49643, Value(2.7)); Value len3_49645 = add(D11_49644, Value(3.2)); double sill3_49646 = Jmax(0.5, num(add(get(G23_49632, NM(813), SITE(60737)), Value(0.28))));
return made(SHAPE(1043), {len3_49645, listed({A3_49641, B14_49642, C7_49643, D11_49644}), Value(function(w6686, "view", 1, {A3_49641, B14_49642, f3_49635, G23_49632, C7_49643, Value(sill3_49646), D11_49644, e_49636, P15_49631}, 2)), listed({listed({add(kick_49639, Value(0.5)), get(q2_49633, NM(425), SITE(60738)), get(q2_49633, NM(80), SITE(60739))})}), ({ Arr* t94482 = array(4); t94482->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), len3_49645})); t94482->push(listed({kick_49639, TX(4723), Value(0.0), Value(0.6)})); spread(t94482, (truthy(get(q2_49633, NM(2502), SITE(60740))) ? listed({listed({kick_49639, TX(1677), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94482, (truthy(get(q2_49633, NM(280), SITE(60741))) ? listed({listed({kick_49639, TX(1424), Value(0.0), Value(0.5), add(kick_49639, Value(1.2))})}) : Value(array()))); Value{t94482}; }), Value(function(w6687, "at", 1, {D11_49644, y_49637, back6_49640, a2_49634, q2_49633, kick_49639, c2_49629, G23_49632, d_49630, A3_49641, B14_49642, f3_49635}, 0))});
}
// filmOf2 185256
Value f6709(Value a2_49746, Value s2_49747, Value n3_49748, Value coat3_49749) { Globals& G = *now_; 
Value l_49750 = ({ const Value t94681 = get(s2_49747, NM(1318), SITE(60909)); ({ const Value t94682[] = {Value(function(w6710, "", 1, {n3_49748}, 2))}; invoke(t94681, NM(208), SITE(60910), t94682, uint32_t(1)); }); }); Value said2_49751 = ({ const Value t94688 = ({ Value t94684; t94684 = ({ const Value t94687 = ({ const Value t94685 = get(n3_49748, NM(2293), SITE(60911)); ({ const Value t94686[] = {Value((-1.0))}; invoke(t94685, NM(81), SITE(60912), t94686, uint32_t(1)); }); }); if (t94687.none()) goto L94683; get(t94687, NM(174), SITE(60913)); }); L94683: t94684; }); truthy(t94688) ? t94688 : TX(2); });
if (equal(a2_49746, TX(4889))) {
{
Value q2_49755 = ({ const Value t94689 = get(n3_49748, NM(1318), SITE(60914)); ({ const Value t94690[] = {Value(function(w6712, "", 1, {s2_49747}, 2))}; invoke(t94689, NM(208), SITE(60915), t94690, uint32_t(1)); }); }); Value o_49756 = ({ const Value t94693 = q2_49755; !truthy(t94693) ? t94693 : ({ const Value t94691 = get(s2_49747, NM(1318), SITE(60916)); ({ const Value t94692[] = {Value(function(w6714, "", 1, {q2_49755}, 2))}; invoke(t94691, NM(208), SITE(60917), t94692, uint32_t(1)); }); }); });
if (truthy(q2_49755)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94694 = object(2); copyInto(t94694, ({ const Value t94695[] = {n3_49748, q2_49755, coat3_49749}; call(G.dataOf_6388, undefined, t94695, uint32_t(3)); })); t94694->put(NM(101), (({ Value t94696 = get(q2_49755, NM(751), SITE(60918)); less(t94696, get(o_49756, NM(751), SITE(60919)), 0); }) ? TX(4868) : TX(3489))); Value{t94694}; })});
}
if (truthy(l_49750)) {
return made(SHAPE(1096), {TX(4889), ({ Obj* t94697 = object(2); copyInto(t94697, ({ const Value t94698[] = {n3_49748, l_49750, coat3_49749}; call(G.dataOf_6388, undefined, t94698, uint32_t(3)); })); t94697->put(NM(101), (truthy(({ const Value t94699 = regex(TX(4890), ""); ({ const Value t94700[] = {said2_49751}; invoke(t94699, NM(72), SITE(60920), t94700, uint32_t(1)); }); })) ? TX(4862) : TX(4863))); Value{t94697}; })});
}
}
}
if (truthy(({ const Value t94706 = ({ const Value t94703 = ({ const Value t94701 = listed({TX(4891), TX(4892)}); ({ const Value t94702[] = {a2_49746}; invoke(t94701, NM(443), SITE(60921), t94702, uint32_t(1)); }); }); !truthy(t94703) ? t94703 : l_49750; }); !truthy(t94706) ? t94706 : ({ const Value t94704 = get(n3_49748, NM(1516), SITE(60922)); ({ const Value t94705[] = {Value(function(w6715, "", 1, {l_49750}, 2))}; invoke(t94704, NM(73), SITE(60923), t94705, uint32_t(1)); }); }); }))) {
return made(SHAPE(1096), {TX(4891), ({ Obj* t94707 = object(2); copyInto(t94707, ({ const Value t94708[] = {n3_49748, l_49750, coat3_49749}; call(G.dataOf_6388, undefined, t94708, uint32_t(3)); })); t94707->put(NM(567), Value((equal(a2_49746, TX(4892)) ? 1.0 : 0.0))); Value{t94707}; })});
}
Value gone2_49752 = ({ const Value t94709 = get(s2_49747, NM(1516), SITE(60924)); ({ const Value t94710[] = {Value(function(w6716, "", 1, {n3_49748}, 2))}; invoke(t94709, NM(208), SITE(60925), t94710, uint32_t(1)); }); });
if (truthy(({ const Value t94714 = ({ const Value t94711 = gone2_49752; !truthy(t94711) ? t94711 : Value(!truthy(get(gone2_49752, NM(2161), SITE(60926)))); }); !truthy(t94714) ? t94714 : ({ const bool t94713 = equal(a2_49746, TX(4893)); t94713 ? Value(t94713) : ({ const bool t94712 = equal(a2_49746, TX(3167)); !t94712 ? Value(t94712) : get(gone2_49752, NM(2189), SITE(60927)); }); }); }))) {
{
Value t_49763 = ({ const Value t94719 = ({ const Value t94717 = ({ const Value t94715 = get(n3_49748, NM(2293), SITE(60928)); ({ const Value t94716[] = {Value(function(w6718, "", 1, {}, 2))}; invoke(t94715, NM(16), SITE(60929), t94716, uint32_t(1)); }); }); ({ const Value t94718[] = {TX(2065)}; invoke(t94717, NM(17), SITE(60930), t94718, uint32_t(1)); }); }); ({ const Value t94720[] = {Value((-1600.0))}; invoke(t94719, NM(74), SITE(60931), t94720, uint32_t(1)); }); });
return made(SHAPE(1096), {TX(3889), made(SHAPE(1171), {get(gone2_49752, NM(532), SITE(60932)), ({ const Value t94721[] = {gone2_49752}; call(coat3_49749, undefined, t94721, uint32_t(1)); }), ({ const Value t94722[] = {gone2_49752}; call(G.marks4_6370, undefined, t94722, uint32_t(1)); }), get(n3_49748, NM(2136), SITE(60933)), ({ double t94723 = ((num(get(n3_49748, NM(652), SITE(60934))) - 1.0) * 20.0); add(Value(t94723), get(n3_49748, NM(2136), SITE(60935))); }), (equal(a2_49746, TX(4893)) ? TX(4880) : (truthy(({ const Value t94726 = regex(TX(4896), ""); ({ const Value t94727[] = {t_49763}; invoke(t94726, NM(72), SITE(60937), t94727, uint32_t(1)); }); })) ? TX(1171) : (truthy(({ const Value t94724 = regex(TX(4895), ""); ({ const Value t94725[] = {t_49763}; invoke(t94724, NM(72), SITE(60936), t94725, uint32_t(1)); }); })) ? TX(4213) : TX(4894))))})});
}
}
return null;
}
// function 185264
Value w6717(const Call& c) { (void)c;   const Value c2_49761 = c.fn->held_()[0];  Value q2_49762 = c[0]; 
return Value(({ Value t94742 = get(q2_49762, NM(80), SITE(60955)); equal(t94742, get(c2_49761, NM(80), SITE(60956))); }));
}
// crease 189824
Value f6789(double x_50083, Value y_50084, Value p_50066) { 
return ({ const Value t95346 = p_50066; ({ const Value t95347[] = {listed({listed({Value(x_50083), Value((num(y_50084) - 0.006))}), listed({Value((x_50083 + 0.004)), add(y_50084, Value(0.006))})}), TX(5016), Value(0.0022)}; invoke(t95346, NM(117), SITE(61450), t95347, uint32_t(3)); }); });
}
// openSheet 196436
Value f6869(Value k_50343, Value again4_50344) { Globals& G = *now_; 
if ((!truthy(again4_50344) || !equal(k_50343, G.sheet9_7017))) {
(void)(G.openK_7022 = (G.openG_7023 = TX(2)));
}
bool same_50345 = equal(G.sheet9_7017, k_50343); Value listY_50346 = (truthy(({ const Value t96326 = again4_50344; !truthy(t96326) ? t96326 : G.openK_7022; })) ? ({ Value t96322; t96322 = ({ const Value t96325 = ({ const Value t96323 = G.shEl_7019; ({ const Value t96324[] = {TX(5134)}; invoke(t96323, NM(2586), SITE(62464), t96324, uint32_t(1)); }); }); if (t96325.none()) goto L96321; get(t96325, NM(2587), SITE(62465)); }); L96321: t96322; }) : null);
(void)(G.sheet9_7017 = ((!truthy(again4_50344) && same_50345) ? TX(2) : k_50343));
(void)({ Value t96328 = G.shEl_7019; ({ const bool t96327 = !truthy(G.sheet9_7017); set(t96328, NM(1167), Value(t96327), SITE(62466)); t96327; }); });
if (truthy(get(G.S43_6792, NM(1146), SITE(62467)))) {
(void)call(G.litNow_7142, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_7017)) {
{
(void)(G.shutAt_7097 = ({ const Value t96329 = global(NM(218), SITE(62468)); invoke(t96329, NM(219), SITE(62469), nullptr, uint32_t(0)); }));
return ({ const Value t96330 = G.more7_7025; invoke(t96330, NM(478), SITE(62470), nullptr, uint32_t(0)); });
}
}
(void)(G.laid2_7018 = call(G.flatWay_7032, undefined, nullptr, uint32_t(0)));
if ((equal(k_50343, TX(3027)) && !truthy(({ const Value t96331 = again4_50344; !truthy(t96331) ? t96331 : Value(same_50345); })))) {
(void)call(G.hereFirst_7121, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50343, TX(3027)) && !truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96332 = G.tour_7109; ({ const Value t96333[] = {Value(1.0)}; invoke(t96332, NM(743), SITE(62471), t96333, uint32_t(1)); }); });
}
Value y_50347 = (truthy(({ const Value t96339 = again4_50344; !truthy(t96339) ? t96339 : Value(same_50345); })) ? ({ Value t96335; t96335 = ({ const Value t96338 = ({ const Value t96336 = G.shEl_7019; ({ const Value t96337[] = {TX(5135)}; invoke(t96336, NM(2586), SITE(62472), t96337, uint32_t(1)); }); }); if (t96338.none()) goto L96334; get(t96338, NM(2587), SITE(62473)); }); L96334: t96335; }) : Value(0.0));
(void)({ const Value t96340 = get(G.shEl_7019, NM(18), SITE(62474)); ({ const Value t96341[] = {TX(1720), Value(((equal(k_50343, TX(1720)) && equal(get(G.S43_6792, NM(1230), SITE(62475)), TX(3063))) && !truthy(get(G.S43_6792, NM(654), SITE(62476)))))}; invoke(t96340, NM(19), SITE(62477), t96341, uint32_t(2)); }); });
(void)({ const Value t96342 = get(G.shEl_7019, NM(18), SITE(62478)); ({ const Value t96343[] = {TX(2397), Value(equal(k_50343, TX(3027)))}; invoke(t96342, NM(19), SITE(62479), t96343, uint32_t(2)); }); });
(void)({ const Value t96344 = get(G.shEl_7019, NM(18), SITE(62480)); ({ const Value t96345[] = {TX(5136), Value(!!truthy(({ const bool t96348 = !(equal(k_50343, TX(3027)) && (({ Value t96347 = ({ const Value t96346 = global(NM(218), SITE(62481)); invoke(t96346, NM(219), SITE(62482), nullptr, uint32_t(0)); }); (num(t96347) - num(G.overAt_7134)); }) < 3000.0)); !t96348 ? Value(t96348) : call(G.rolling_7095, undefined, nullptr, uint32_t(0)); })))}; invoke(t96344, NM(19), SITE(62483), t96345, uint32_t(2)); }); });
(void)({ const Value t96349 = get(G.shEl_7019, NM(18), SITE(62484)); ({ const Value t96350[] = {TX(1123), Value(!!truthy(G.openK_7022))}; invoke(t96349, NM(19), SITE(62485), t96350, uint32_t(2)); }); });
(void)({ Value t96365 = G.shEl_7019; ({ const Value t96364 = (equal(k_50343, TX(3249)) ? glue({TX(5137), ({ const Value t96351 = G.PAGE_7054; invoke(t96351, NM(677), SITE(62486), nullptr, uint32_t(0)); }), TX(2849)}) : glue({(equal(k_50343, TX(3027)) ? glue({TX(5138), (truthy(get(G.S43_6792, NM(654), SITE(62489))) ? TX(2) : ({ const Value t96354 = ({ const Value t96352 = listed({listed({TX(3356), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96353[] = {Value(function(w6870, "", 1, {}, 2))}; invoke(t96352, NM(16), SITE(62487), t96353, uint32_t(1)); }); }); ({ const Value t96355[] = {TX(2)}; invoke(t96354, NM(17), SITE(62488), t96355, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96356 = G.evening2_7028; invoke(t96356, NM(1721), SITE(62490), nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (truthy(({ const bool t96357 = !truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0))); !t96357 ? Value(t96357) : get(get(G.evening2_7028, NM(670), SITE(62492)), NM(1892), SITE(62493)); })) ? glue({TX(5144), get(G.evening2_7028, NM(425), SITE(62491))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50343, TX(5093)) ? TX(2) : add(add(TX(5148), G.CHEV_7026), TX(5149))), TX(2945), element(({ const Value t96358 = G.PAGES3_7020; ({ const Value t96359[] = {Value(function(w6871, "", 1, {k_50343}, 2))}; invoke(t96358, NM(208), SITE(62494), t96359, uint32_t(1)); }); }), 1.0), TX(5150)})), TX(5137), (truthy(({ const Value t96360 = get(G.S43_6792, NM(654), SITE(62495)); !truthy(t96360) ? t96360 : element(G.INRACE_7030, k_50343); })) ? glue({TX(5151), call(G.raceLine_7031, undefined, nullptr, uint32_t(0)), TX(2804)}) : TX(2)), ({ const Value t96361 = G.PAGE_7054; const Value t96362 = element(t96361, k_50343); call(t96362, t96361, nullptr, uint32_t(0)); }), (equal(k_50343, TX(3027)) ? TX(2) : ({ const Value t96363[] = {k_50343}; call(G.footer_7094, undefined, t96363, uint32_t(1)); })), TX(2849)})); set(t96365, NM(108), t96364, SITE(62496)); t96364; }); });
if (truthy(({ const Value t96368 = G.openK_7022; !truthy(t96368) ? t96368 : ({ const Value t96366 = G.shEl_7019; ({ const Value t96367[] = {TX(5152)}; invoke(t96366, NM(2586), SITE(62497), t96367, uint32_t(1)); }); }); }))) {
(void)({ const Value t96369 = G.shEl_7019; ({ const Value t96370[] = {TX(5153), ({ const Value t96371[] = {G.openK_7022}; call(G.listOf_7047, undefined, t96371, uint32_t(1)); })}; invoke(t96369, NM(2588), SITE(62498), t96370, uint32_t(2)); }); });
}
(void)({ Value t96376 = ({ const Value t96373 = G.shEl_7019; ({ const Value t96374[] = {TX(5135)}; invoke(t96373, NM(2586), SITE(62499), t96374, uint32_t(1)); }); }); ({ const Value t96375 = ({ const Value t96372 = y_50347; truthy(t96372) ? t96372 : Value(0.0); }); set(t96376, NM(2587), t96375, SITE(62500)); t96375; }); });
(void)call(G.labels_7102, undefined, nullptr, uint32_t(0));
(void)({ const Value t96377[] = {listY_50346}; call(G.drop3_7048, undefined, t96377, uint32_t(1)); });
return undefined;
}
Value w6869(const Call& c) { (void)c;  return Value(f6869(c[0], c[1])); }
// function 197092
Value w6887(const Call& c) { (void)c;   const Value course2_50373 = c.fn->held_()[0];  Value q2_50380 = c[0]; 
return Value(equal(get(q2_50380, NM(80), SITE(62781)), course2_50373));
}
// slab 715
Value w7026(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64927)), Value(700.0), 0) ? 240.0 : 262.0));
}
// function 1278
Value w7128(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51241 = c.fn->held_()[0]; const double L5_51236 = num(c.fn->held_()[1]); const double lh_51235 = num(c.fn->held_()[2]); const Value w_51233 = c.fn->held_()[3]; const double R6_51237 = num(c.fn->held_()[4]);  const Value t99562 = listOf(c[0]); Value name_51242 = element(t99562, 1.0); Value k_51243 = c[1]; 
(void)({ const Value t99563 = get(G.C_30, NM(49), SITE(65785)); set(b_51241, NM(27), t99563, SITE(65786)); t99563; });
(void)({ const Value t99564 = b_51241; ({ const Value t99565[] = {Value(L5_51236), Value((Jround((num(add(k_51243, Value(1.0))) * lh_51235)) - 1.0)), w_51233, Value(1.0)}; invoke(t99564, NM(46), SITE(65787), t99565, uint32_t(4)); }); });
(void)({ const Value t99566[] = {b_51241, name_51242, Value(((num(w_51233) - R6_51237) + 6.0)), Value(((num(k_51243) * lh_51235) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99566, uint32_t(5)); });
return undefined;
}
// max 3524
Value w7336(const Call& c) { (void)c;     Value r4_52627 = c[0]; 
return Value((std::ceil(((num(r4_52627) * 1.2) / 1000.0)) * 1000.0));
}
// alias 3729
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value t_52729 = c[0]; 
for (Keys t103210(G.ROWS_126); t103210.next();) { Value i_52730 = t103210.now();
if (({ Value t103211 = element(t_52729, element(element(G.ROWS_126, i_52730), 0.0)); !equal(t103211, ({ 0.0; undefined; })); })) {
(void)({ const Value t103212 = global(NM(50), SITE(67978)); ({ const Value t103213[] = {t_52729, i_52730, made(SHAPE(1340), {element(t_52729, element(element(G.ROWS_126, i_52730), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t103212, NM(1618), SITE(67979), t103213, uint32_t(3)); }); });
}
}
return t_52729;
}
// text 4421
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52806 = c[0]; Value px3_52807 = c[1]; Value py2_52808 = c[2]; Value size2_52809 = c[3]; Value color_52810 = c[4]; Value t103301 = c[5]; if (t103301.undef()) t103301 = Value(object()); Value o_52811 = t103301; 
if (truthy(({ const Value t103302 = self; ({ const Value t103303[] = {px3_52807, py2_52808}; invoke(t103302, NM(1144), SITE(68034), t103303, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t103304 = get(o_52811, NM(2059), SITE(68035)); !truthy(t103304) ? t103304 : Value(less(get(self, NM(152), SITE(68036)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68037)))) {
(void)({ const Value t103305 = self; ({ const Value t103306[] = {s2_52806, px3_52807, py2_52808}; invoke(t103305, NM(2198), SITE(68038), t103306, uint32_t(3)); }); });
}
Value x_52812 = get(self, NM(7), SITE(68039)); double q2_52813 = ({ Value t103308 = ({ const Value t103307 = get(o_52811, NM(134), SITE(68040)); truthy(t103307) ? t103307 : Value((truthy(get(o_52811, NM(2059), SITE(68041))) ? 8.6 : 9.6)); }); Jmax(num(t103308), (num(size2_52809) * num(get(self, NM(152), SITE(68042))))); }); double f3_52814 = (1.0 / num(get(self, NM(152), SITE(68043))));
(void)({ const Value t103309 = x_52812; invoke(t103309, NM(35), SITE(68044), nullptr, uint32_t(0)); });
(void)({ const Value t103310 = x_52812; ({ const Value t103311[] = {px3_52807, add(py2_52808, Value((truthy(get(o_52811, NM(2059), SITE(68045))) ? (0.16 * ((q2_52813 * f3_52814) - num(size2_52809))) : 0.0)))}; invoke(t103310, NM(187), SITE(68046), t103311, uint32_t(2)); }); });
if (truthy(get(o_52811, NM(889), SITE(68047)))) {
(void)({ const Value t103312 = x_52812; ({ const Value t103313[] = {get(o_52811, NM(889), SITE(68048))}; invoke(t103312, NM(279), SITE(68049), t103313, uint32_t(1)); }); });
}
(void)({ const Value t103317 = glue({(truthy(get(o_52811, NM(532), SITE(68050))) ? TX(6145) : TX(2)), ({ const Value t103314 = get(o_52811, NM(4), SITE(68051)); truthy(t103314) ? t103314 : Value(600.0); }), TX(67), Value(q2_52813), TX(6146), ({ Value t103316 = G.FN_139; element(t103316, ({ const Value t103315 = get(o_52811, NM(116), SITE(68052)); truthy(t103315) ? t103315 : TX(3365); })); })}); set(x_52812, NM(26), t103317, SITE(68053)); t103317; });
Value sx_52815 = ({ const Value t103318 = get(o_52811, NM(797), SITE(68054)); truthy(t103318) ? t103318 : Value(1.0); });
if (truthy(get(o_52811, NM(1961), SITE(68055)))) {
(void)(sx_52815 = Value(({ Value t103323 = sx_52815; (num(t103323) * Jmin(1.0, ({ Value t103322 = get(o_52811, NM(1961), SITE(68056)); (num(t103322) / ({ double t103321 = (num(get(({ const Value t103319 = x_52812; ({ const Value t103320[] = {s2_52806}; invoke(t103319, NM(28), SITE(68057), t103320, uint32_t(1)); }); }), NM(29), SITE(68058))) * f3_52814); (t103321 * num(sx_52815)); })); }))); })));
}
(void)({ const Value t103324 = x_52812; ({ const Value t103325[] = {Value((f3_52814 * num(sx_52815))), Value(f3_52814)}; invoke(t103324, NM(188), SITE(68059), t103325, uint32_t(2)); }); });
(void)({ const Value t103326 = color_52810; set(x_52812, NM(27), t103326, SITE(68060)); t103326; });
(void)({ const Value t103328 = ({ const Value t103327 = get(o_52811, NM(265), SITE(68061)); truthy(t103327) ? t103327 : TX(11); }); set(x_52812, NM(31), t103328, SITE(68062)); t103328; });
(void)({ const Value t103330 = ({ const Value t103329 = get(o_52811, NM(456), SITE(68063)); truthy(t103329) ? t103329 : TX(2626); }); set(x_52812, NM(1897), t103330, SITE(68064)); t103330; });
(void)({ const Value t103331 = x_52812; ({ const Value t103332[] = {s2_52806, Value(0.0), Value(0.0)}; invoke(t103331, NM(33), SITE(68065), t103332, uint32_t(3)); }); });
(void)({ const Value t103333 = x_52812; invoke(t103333, NM(40), SITE(68066), nullptr, uint32_t(0)); });
return undefined;
}
// box 4643
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52981 = c[0]; Value t_52982 = c[1]; Value w_52983 = c[2]; Value h4_52984 = c[3]; Value r4_52985 = c[4]; Value c2_52986 = c[5]; Value e_52987 = c[6]; Value t103595 = c[7]; if (t103595.undef()) t103595 = Value(1.0); Value ew_52988 = t103595; 
Value x_52989 = get(self, NM(7), SITE(68236));
(void)({ const Value t103596 = x_52989; invoke(t103596, NM(119), SITE(68237), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103600 = ({ const Value t103597 = get(self, NM(382), SITE(68238)); !truthy(t103597) ? t103597 : Value(less(w_52983, element(get(self, NM(382), SITE(68239)), 2.0), 0)); }); !truthy(t103600) ? t103600 : ({ const Value t103598 = self; ({ const Value t103599[] = {add(l_52981, Value((num(w_52983) / 2.0))), add(t_52982, Value((num(h4_52984) / 2.0))), Value(0.9)}; invoke(t103598, NM(1144), SITE(68240), t103599, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52989, NM(1634), SITE(68241)))) { (void)({ const Value t103601 = x_52989; ({ const Value t103602[] = {l_52981, t_52982, w_52983, h4_52984, r4_52985}; invoke(t103601, NM(1634), SITE(68242), t103602, uint32_t(5)); }); });
 } else { (void)({ const Value t103603 = x_52989; ({ const Value t103604[] = {l_52981, t_52982, w_52983, h4_52984}; invoke(t103603, NM(120), SITE(68243), t103604, uint32_t(4)); }); });
 }
if (truthy(c2_52986)) {
{
(void)({ const Value t103605 = c2_52986; set(x_52989, NM(27), t103605, SITE(68244)); t103605; });
(void)({ const Value t103606 = x_52989; invoke(t103606, NM(204), SITE(68245), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52987)) {
{
(void)({ const Value t103607 = e_52987; set(x_52989, NM(289), t103607, SITE(68246)); t103607; });
(void)({ const Value t103608 = ew_52988; set(x_52989, NM(290), t103608, SITE(68247)); t103608; });
(void)({ const Value t103609 = x_52989; invoke(t103609, NM(291), SITE(68248), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 6191
Value w7536(const Call& c) { (void)c;   const Value v_53766 = c.fn->held_()[0];  Value f3_53767 = c[0]; 
return (truthy(({ const Value t105924 = v_53766; ({ const Value t105925[] = {f3_53767}; invoke(t105924, NM(66), SITE(69733), t105925, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// back 6516
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53925 = c[0]; Value S44_53926 = c[1]; 
(void)({ const Value t106358 = p_53925; ({ const Value t106359[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106358, NM(509), SITE(70018), t106359, uint32_t(5)); }); });
(void)({ const Value t106360 = p_53925; ({ const Value t106361[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106362 = p_53925; ({ const Value t106363[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106362, NM(335), SITE(70019), t106363, uint32_t(6)); }); }), TX(6593)}; invoke(t106360, NM(509), SITE(70020), t106361, uint32_t(4)); }); });
for (Walk t106364(listed({Value((-1.0)), Value(1.0)})); t106364.next();) { Value m3_53929 = t106364.now();
(void)({ const Value t106365 = p_53925; ({ const Value t106366[] = {listed({Value((num(m3_53929) * 128.0)), Value((-80.0)), Value((num(m3_53929) * 104.0)), Value((-62.0)), Value((num(m3_53929) * 112.0)), Value(72.0), Value((num(m3_53929) * 118.0)), Value(90.0), Value((num(m3_53929) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106365, NM(509), SITE(70021), t106366, uint32_t(5)); }); });
}
(void)({ const Value t106367 = p_53925; ({ const Value t106368[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106367, NM(509), SITE(70022), t106368, uint32_t(5)); }); });
(void)({ const Value t106369 = p_53925; ({ const Value t106370[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106369, NM(509), SITE(70023), t106370, uint32_t(5)); }); });
(void)({ const Value t106371[] = {Value(40.0), Value(function(w7578, "", 2, {p_53925, S44_53926, self}, 2))}; call(G.rowOf_175, undefined, t106371, uint32_t(2)); });
double n3_53927 = ({ Value t106372 = get(S44_53926, NM(130), SITE(70024)); (num(t106372) / num(get(S44_53926, NM(2770), SITE(70025)))); }); Value e_53928 = ({ const Value t106373 = p_53925; ({ const Value t106374[] = {S44_53926, Value((192.0 / n3_53927)), Value(8.0)}; invoke(t106373, NM(529), SITE(70026), t106374, uint32_t(3)); }); });
{ Value i_53932 = Value(0.0);
for (; less(i_53932, Value(n3_53927), 2); (void)(i_53932 = add(i_53932, e_53928))) {
{
double f3_53933 = (num(i_53932) / n3_53927);
(void)({ const Value t106376 = p_53925; ({ const Value t106377[] = {Value(({ double t106379 = ({ Value t106378 = i_53932; (num(t106378) * num(get(S44_53926, NM(2770), SITE(70027)))); }); (t106379 / num(get(S44_53926, NM(2750), SITE(70028)))); })), ({ const Value t106380 = self; ({ const Value t106381[] = {Value(f3_53933)}; invoke(t106380, NM(481), SITE(70029), t106381, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106383 = ({ Value t106382 = i_53932; (num(t106382) * num(get(S44_53926, NM(2770), SITE(70030)))); }); less(Value(t106383), get(S44_53926, NM(24), SITE(70031)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106384 = object(2); copyInto(t106384, G.SQUARE_169); t106384->put(NM(174), Value(0.12)); Value{t106384}; })}; invoke(t106376, NM(2747), SITE(70032), t106377, uint32_t(6)); }); });
}
} }
(void)({ const Value t106385 = p_53925; ({ const Value t106386[] = {add(TX(5534), get(S44_53926, NM(2750), SITE(70033))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106385, NM(440), SITE(70034), t106386, uint32_t(5)); }); });
return undefined;
}
// function 7231
Value w7649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54281 = c.fn->held_()[0]; const Value c2_54286 = c.fn->held_()[1]; const Value s2_54284 = c.fn->held_()[2]; const Value face7_54283 = c.fn->held_()[3]; const Value D11_54278 = c.fn->held_()[4]; const Value S44_54279 = c.fn->held_()[5];  Value k_54287 = c[0]; 
(void)({ const Value t107410 = add(({ const Value t107409 = n3_54281; truthy(t107409) ? t107409 : TX(6691); }), TX(6692)); set(c2_54286, NM(37), t107410, SITE(70963)); t107410; });
(void)({ const double t107412 = ({ double t107411 = Jmax(2.0, (5.0 * num(k_54287))); (t107411 * num(get(s2_54284, NM(473), SITE(70964)))); }); set(c2_54286, NM(25), Value(t107412), SITE(70965)); t107412; });
Value p_54288 = ({ const Value t107413[] = {c2_54286, k_54287, n3_54281, face7_54283}; construct(G.Glow_153, t107413, uint32_t(4)); });
(void)({ const Value t107414 = get(self, NM(219), SITE(70966)); set(p_54288, NM(382), t107414, SITE(70967)); t107414; });
(void)({ const Value t107415 = get(self, NM(2595), SITE(70968)); set(p_54288, NM(2349), t107415, SITE(70969)); t107415; });
(void)({ const Value t107416 = get(D11_54278, NM(158), SITE(70970)); ({ const Value t107417[] = {D11_54278, p_54288, S44_54279, self}; invoke(t107416, NM(467), SITE(70971), t107417, uint32_t(4)); }); });
return undefined;
}
// function 7310
Value w7654(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54323 = c.fn->held_()[0]; const Value at19_54329 = c.fn->held_()[1]; const double y_54327 = num(c.fn->held_()[2]); const double w_54325 = num(c.fn->held_()[3]);  const Value t107506 = listOf(c[0]); Value name_54330 = element(t107506, 0.0); Value v_54331 = element(t107506, 1.0); Value i_54332 = c[1]; 
if (less(v_54331, Value(99.5), 0)) {
(void)({ const Value t107507 = self; ({ const Value t107508[] = {x_54323, name_54330, element(at19_54329, i_54332), Value(y_54327), Value(w_54325), v_54331}; invoke(t107507, NM(785), SITE(71067), t107508, uint32_t(6)); }); });
}
return undefined;
}
// on 7706
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value p_54553 = c[0]; Value v_54554 = c[1]; Value t_54555 = c[2]; Value c2_54556 = c[3]; Value D11_54557 = c[4]; 
double n3_54558 = 40.0; double L5_54561 = (({ Value t107896 = get(v_54554, NM(0), SITE(71430)); (num(t107896) / num(get(v_54554, NM(130), SITE(71431)))); }) * n3_54558); double R6_54562 = (({ Value t107897 = get(v_54554, NM(24), SITE(71432)); (num(t107897) / num(get(v_54554, NM(130), SITE(71433)))); }) * n3_54558);
{ double i_54566 = 0.0;
for (; (i_54566 < n3_54558); (i_54566 = (i_54566 + 1.0))) {
{
Value h4_54567 = f7709((i_54566 + 0.5));
(void)({ const Value t107899 = p_54553; ({ const Value t107900[] = {Value(f7708(i_54566, n3_54558)), Value(((-3.6) - num(h4_54567))), Value(((26.4 / n3_54558) * 0.8)), h4_54567, ((i_54566 < L5_54561) ? ((i_54566 >= R6_54562) ? TX(5861) : TX(6731)) : ((i_54566 >= R6_54562) ? TX(6732) : TX(6733)))}; invoke(t107899, NM(120), SITE(71434), t107900, uint32_t(5)); }); });
}
} }
double s2_54563 = std::ceil((num(get(v_54554, NM(130), SITE(71435))) / 8000.0));
{ double i_54568 = 0.0;
for (; ({ double t107902 = i_54568; (t107902 <= (num(get(v_54554, NM(130), SITE(71436))) / 1000.0)); }); (void)(i_54568 = (i_54568 + s2_54563))) {
(void)({ const Value t107903 = p_54553; ({ const Value t107904[] = {Value(i_54568), Value(f7708((({ double t107905 = i_54568; (t107905 / (num(get(v_54554, NM(130), SITE(71437))) / 1000.0)); }) * n3_54558), n3_54558)), Value((-2.4)), Value(1.1), (({ double t107906 = (i_54568 * 1000.0); less(Value(t107906), get(v_54554, NM(24), SITE(71438)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107903, NM(2681), SITE(71439), t107904, uint32_t(6)); }); });
} }
(void)({ const Value t107907 = p_54553; ({ const Value t107908[] = {get(v_54554, NM(1119), SITE(71440)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107907, NM(2681), SITE(71441), t107908, uint32_t(6)); }); });
(void)({ const Value t107909 = p_54553; ({ const Value t107910[] = {get(G.U_21, NM(126), SITE(71442)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107909, NM(2791), SITE(71443), t107910, uint32_t(5)); }); });
(void)({ const Value t107911 = p_54553; ({ const Value t107912[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54554, NM(38), SITE(71444)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107911, NM(488), SITE(71445), t107912, uint32_t(6)); }); });
(void)({ const Value t107913 = p_54553; ({ const Value t107914[] = {get(v_54554, NM(38), SITE(71446)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1271), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107913, NM(2681), SITE(71447), t107914, uint32_t(6)); }); });
(void)({ const Value t107915 = p_54553; ({ const Value t107916[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54554, NM(777), SITE(71448)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107915, NM(1630), SITE(71449), t107916, uint32_t(5)); }); });
(void)({ const Value t107917 = p_54553; ({ const Value t107918[] = {Value(Jround(num(({ const Value t107919 = G.U_21; ({ const Value t107920[] = {TX(5297), get(v_54554, NM(777), SITE(71450))}; invoke(t107919, NM(267), SITE(71451), t107920, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107917, NM(2681), SITE(71452), t107918, uint32_t(5)); }); });
(void)({ const Value t107921 = p_54553; ({ const Value t107922[] = {TX(622), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54554, NM(685), SITE(71453)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107921, NM(1630), SITE(71454), t107922, uint32_t(5)); }); });
(void)({ const Value t107923[] = {p_54553, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54554, NM(685), SITE(71455)), TX(6739)}; call(G.bar_214, undefined, t107923, uint32_t(7)); });
return undefined;
}
// constructor 8836
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109430 = null; set(self, NM(174), t109430, SITE(72923)); t109430; });
(void)({ const double t109431 = 0.0; set(self, NM(2648), Value(t109431), SITE(72924)); t109431; });
(void)({ const double t109432 = 0.0; set(self, NM(1294), Value(t109432), SITE(72925)); t109432; });
(void)({ const double t109433 = 0.0; set(self, NM(887), Value(t109433), SITE(72926)); t109433; });
(void)({ const Value t109434 = Value(array()); set(self, NM(177), t109434, SITE(72927)); t109434; });
(void)({ const double t109435 = 0.0; set(self, NM(819), Value(t109435), SITE(72928)); t109435; });
return self;
}
// has 10769
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56052 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_56052)));
}
// over25 10940
Value f8029(double dx2_56097, double dy2_56098, double r5_56099, double n3_56100, Value ax2_56066, Value ay2_56067, Value am_56069, Value aw_56068) { if (missing(n3_56100)) n3_56100 = 6.0; 
return ({ const Value t111178 = global(NM(122), SITE(74094)); ({ const Value t111179[] = {made(SHAPE(6), {Value((n3_56100 + 1.0))}), Value(function(w8030, "", 2, {Value(n3_56100), ax2_56066, Value(dx2_56097), ay2_56067, am_56069, Value(dy2_56098), aw_56068, Value(r5_56099)}, 2))}; invoke(t111178, NM(123), SITE(74095), t111179, uint32_t(2)); }); });
}
// lid 11776
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56404 = c[0]; 
(void)({ const Value t111904 = P15_56404; ({ const Value t111905[] = {({ const Value t111906[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111906, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111904, NM(127), SITE(74289), t111905, uint32_t(4)); }); });
return undefined;
}
// nose 12192
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56495 = c[0]; 
Value d_56496 = ({ const Value t112289[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t112289, uint32_t(7)); });
(void)({ const Value t112290 = P15_56495; ({ const Value t112291[] = {d_56496, TX(116)}; invoke(t112290, NM(116), SITE(74415), t112291, uint32_t(2)); }); });
(void)({ const Value t112292 = P15_56495; ({ const Value t112293[] = {d_56496, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112292, NM(127), SITE(74416), t112293, uint32_t(4)); }); });
(void)({ const Value t112294[] = {P15_56495, ({ const Value t112295[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t112295, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t112294, uint32_t(4)); });
for (Walk t112296(listed({Value(80.5), Value(89.5)})); t112296.next();) { Value y_56497 = t112296.now();
(void)({ const Value t112297 = P15_56495; ({ const Value t112298[] = {glue({TX(6989), y_56497, TX(6990), y_56497}), Value(2.0), TX(116), Value(0.9)}; invoke(t112297, NM(117), SITE(74417), t112298, uint32_t(4)); }); });
}
{ double x_56498 = 9.0;
for (; (x_56498 < 54.0); (void)(x_56498 = (x_56498 + 9.0))) {
(void)({ const Value t112300 = P15_56495; ({ const Value t112301[] = {glue({TX(89), Value(x_56498), TX(6919), Value(x_56498), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t112300, NM(128), SITE(74418), t112301, uint32_t(4)); }); });
} }
(void)({ Value t112303 = ({ const Value t112302[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t112302, uint32_t(5)); }); f97(P15_56495, t112303, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112304 = P15_56495; ({ const Value t112305[] = {TX(143), ({ const Value t112306[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112306, uint32_t(6)); })}; invoke(t112304, NM(133), SITE(74419), t112305, uint32_t(2)); }); });
(void)({ const Value t112307 = P15_56495; ({ const Value t112308[] = {({ const Value t112309[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112309, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112307, NM(129), SITE(74420), t112308, uint32_t(3)); }); });
(void)({ const Value t112310 = P15_56495; ({ const Value t112311[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112310, NM(136), SITE(74421), t112311, uint32_t(4)); }); });
return undefined;
}
// keip 13249
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; Value y_56670 = c[1]; Value t113621 = c[2]; if (t113621.undef()) t113621 = Value(0.0); Value x_56671 = t113621; 
return ({ const Value t113622[] = {P15_56669, y_56670, TX(126), x_56671, G.KEI_464}; call(G.plate_7267, undefined, t113622, uint32_t(5)); });
}
// lamps 14080
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56806 = c[0]; 
(void)({ const Value t114319 = P16_56806; ({ const Value t114320[] = {({ const Value t114321[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114321, uint32_t(5)); }), TX(119)}; invoke(t114319, NM(129), SITE(74989), t114320, uint32_t(2)); }); });
for (Walk t114322(listed({Value(82.0), Value(102.0)})); t114322.next();) { Value x_56807 = t114322.now();
(void)f96(P16_56806, TX(117), x_56807, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114323 = P16_56806; ({ const Value t114324[] = {TX(143), ({ const Value t114325[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114325, uint32_t(5)); })}; invoke(t114323, NM(133), SITE(74990), t114324, uint32_t(2)); }); });
return undefined;
}
// vanback 14520
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56902 = c[0]; 
(void)({ const Value t114740 = P15_56902; ({ const Value t114741[] = {({ const Value t114742[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114742, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114740, NM(116), SITE(75122), t114741, uint32_t(3)); }); });
(void)({ const Value t114743 = P15_56902; ({ const Value t114744[] = {({ const Value t114745[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114745, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114743, NM(116), SITE(75123), t114744, uint32_t(3)); }); });
(void)({ const Value t114746[] = {P15_56902, ({ const Value t114747[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114747, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114746, uint32_t(5)); });
(void)({ const Value t114748[] = {P15_56902, ({ const Value t114749[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114749, uint32_t(5)); }), Value(function(w8328, "", 0, {P15_56902}, 2))}; call(G.inside3_452, undefined, t114748, uint32_t(3)); });
(void)({ const Value t114750 = P15_56902; ({ const Value t114751[] = {({ const Value t114752[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114752, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114750, NM(117), SITE(75124), t114751, uint32_t(4)); }); });
Value d_56903 = ({ const Value t114753[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114753, uint32_t(5)); });
(void)({ const Value t114754 = P15_56902; ({ const Value t114755[] = {d_56903, TX(281), Value(0.5)}; invoke(t114754, NM(116), SITE(75125), t114755, uint32_t(3)); }); });
(void)({ const Value t114756 = P15_56902; ({ const Value t114757[] = {d_56903, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114756, NM(127), SITE(75126), t114757, uint32_t(4)); }); });
(void)({ const Value t114758 = P15_56902; ({ const Value t114759[] = {d_56903, Value(0.5), TX(123), Value(0.6)}; invoke(t114758, NM(117), SITE(75127), t114759, uint32_t(4)); }); });
(void)({ const Value t114760[] = {P15_56902, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7263, undefined, t114760, uint32_t(5)); });
(void)({ const Value t114761 = P15_56902; ({ const Value t114762[] = {({ const Value t114763[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114763, uint32_t(3)); }), TX(59)}; invoke(t114761, NM(129), SITE(75128), t114762, uint32_t(2)); }); });
(void)({ const Value t114764[] = {P15_56902, Value(67.0)}; call(G.plate_7267, undefined, t114764, uint32_t(2)); });
(void)({ const Value t114765 = P15_56902; ({ const Value t114766[] = {TX(287), ({ const Value t114767[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114767, uint32_t(5)); })}; invoke(t114765, NM(133), SITE(75129), t114766, uint32_t(2)); }); });
(void)({ const Value t114768[] = {P15_56902, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114768, uint32_t(3)); });
(void)({ const Value t114769 = P15_56902; ({ const Value t114770[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114769, NM(128), SITE(75130), t114770, uint32_t(4)); }); });
(void)({ const Value t114771 = P15_56902; ({ const Value t114772[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114771, NM(128), SITE(75131), t114772, uint32_t(4)); }); });
return undefined;
}
// front 15105
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57034 = c[0]; 
Value c2_57035 = ({ const Value t115513[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115513, uint32_t(5)); });
(void)({ const Value t115514 = P15_57034; ({ const Value t115515[] = {c2_57035, TX(120)}; invoke(t115514, NM(129), SITE(75397), t115515, uint32_t(2)); }); });
(void)({ const Value t115516 = P15_57034; ({ const Value t115517[] = {c2_57035, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115516, NM(135), SITE(75398), t115517, uint32_t(4)); }); });
(void)({ const Value t115518[] = {P15_57034, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115518, uint32_t(5)); });
(void)({ const Value t115519[] = {P15_57034, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115519, uint32_t(5)); });
(void)({ const Value t115520[] = {P15_57034, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115520, uint32_t(6)); });
if (!truthy(get(get(P15_57034, NM(171), SITE(75399)), NM(172), SITE(75400)))) {
(void)({ const Value t115521 = P15_57034; ({ const Value t115522[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115521, NM(117), SITE(75401), t115522, uint32_t(4)); }); });
}
(void)({ const Value t115523 = P15_57034; ({ const Value t115524[] = {({ const Value t115525[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115525, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115523, NM(129), SITE(75402), t115524, uint32_t(2)); }); });
(void)({ const Value t115526 = P15_57034; ({ const Value t115527[] = {({ const Value t115528[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115528, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115526, NM(128), SITE(75403), t115527, uint32_t(4)); }); });
(void)({ const Value t115529[] = {P15_57034, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115529, uint32_t(3)); });
(void)({ const Value t115530 = P15_57034; ({ const Value t115531[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115530, NM(128), SITE(75404), t115531, uint32_t(4)); }); });
(void)({ const Value t115532 = P15_57034; ({ const Value t115533[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115532, NM(128), SITE(75405), t115533, uint32_t(4)); }); });
(void)({ const Value t115534 = P15_57034; ({ const Value t115535[] = {({ const Value t115536[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115536, uint32_t(5)); }), TX(152)}; invoke(t115534, NM(129), SITE(75406), t115535, uint32_t(2)); }); });
(void)({ const Value t115537 = P15_57034; ({ const Value t115538[] = {({ const Value t115539[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115539, uint32_t(5)); }), TX(119)}; invoke(t115537, NM(129), SITE(75407), t115538, uint32_t(2)); }); });
(void)({ const Value t115540 = P15_57034; ({ const Value t115541[] = {TX(7179), TX(120)}; invoke(t115540, NM(116), SITE(75408), t115541, uint32_t(2)); }); });
(void)({ const Value t115542[] = {P15_57034, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115542, uint32_t(4)); });
Value f3_57036 = ({ const Value t115543[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115543, uint32_t(6)); });
(void)({ const Value t115544 = P15_57034; ({ const Value t115545[] = {f3_57036, TX(120)}; invoke(t115544, NM(116), SITE(75409), t115545, uint32_t(2)); }); });
(void)({ const Value t115546 = P15_57034; ({ const Value t115547[] = {f3_57036, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115546, NM(127), SITE(75410), t115547, uint32_t(4)); }); });
(void)({ const Value t115548 = P15_57034; ({ const Value t115549[] = {f3_57036, Value(0.6), TX(123), Value(0.7)}; invoke(t115548, NM(117), SITE(75411), t115549, uint32_t(4)); }); });
(void)({ const Value t115550 = P15_57034; ({ const Value t115551[] = {({ const Value t115552[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115552, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115550, NM(116), SITE(75412), t115551, uint32_t(3)); }); });
(void)({ const Value t115553 = P15_57034; ({ const Value t115554[] = {({ const Value t115555[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115555, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115553, NM(127), SITE(75413), t115554, uint32_t(4)); }); });
(void)({ const Value t115556 = P15_57034; ({ const Value t115557[] = {({ const Value t115558[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115558, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115556, NM(117), SITE(75414), t115557, uint32_t(4)); }); });
(void)({ const Value t115559 = P15_57034; ({ const Value t115560[] = {({ const Value t115561[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115561, uint32_t(4)); }), TX(70)}; invoke(t115559, NM(116), SITE(75415), t115560, uint32_t(2)); }); });
(void)({ const Value t115562 = P15_57034; ({ const Value t115563[] = {TX(117), ({ const Value t115564[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115564, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115562, NM(133), SITE(75416), t115563, uint32_t(3)); }); });
(void)({ const Value t115565 = P15_57034; ({ const Value t115566[] = {TX(143), ({ const Value t115567[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115567, uint32_t(4)); })}; invoke(t115565, NM(133), SITE(75417), t115566, uint32_t(2)); }); });
Value g_57037 = ({ const Value t115568[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115568, uint32_t(5)); });
(void)({ const Value t115569 = P15_57034; ({ const Value t115570[] = {g_57037, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115569, NM(129), SITE(75418), t115570, uint32_t(2)); }); });
(void)({ const Value t115571 = P15_57034; ({ const Value t115572[] = {g_57037, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115571, NM(135), SITE(75419), t115572, uint32_t(4)); }); });
(void)({ const Value t115573[] = {P15_57034, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115573, uint32_t(4)); });
return undefined;
}
// g 15803
Value f8417(Value P15_57160, Value e_57162, Value back6_57161) { Globals& G = *now_; 
(void)({ const Value t116326 = P15_57160; ({ const Value t116327[] = {e_57162, (truthy(back6_57161) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116326, NM(116), SITE(75695), t116327, uint32_t(2)); }); });
(void)({ const Value t116328 = P15_57160; ({ const Value t116329[] = {e_57162, Value(183.0), Value(245.0), (truthy(back6_57161) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116328, NM(127), SITE(75696), t116329, uint32_t(4)); }); });
for (Walk t116330(listed({Value(0.7), Value(0.4)})); t116330.next();) { Value q2_57164 = t116330.now();
(void)({ const Value t116331 = P15_57160; ({ const Value t116332[] = {({ const Value t116333[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57164))), Value((31.0 * num(q2_57164)))}; call(G.ov3_446, undefined, t116333, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116331, NM(117), SITE(75697), t116332, uint32_t(4)); }); });
}
{ double i_57165 = 0.0;
for (; (i_57165 < 6.0); (i_57165 = (i_57165 + 1.0))) {
(void)({ const Value t116335 = P15_57160; ({ const Value t116336[] = {glue({TX(7233), ({ const Value t116337[] = {Value(((-50.0) + (33.0 * std::cos((i_57165 * 1.047)))))}; call(G.N2_442, undefined, t116337, uint32_t(1)); }), TX(1), ({ const Value t116338[] = {Value((214.0 + (31.0 * std::sin((i_57165 * 1.047)))))}; call(G.N2_442, undefined, t116338, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116335, NM(117), SITE(75698), t116336, uint32_t(4)); }); });
} }
(void)({ const Value t116339 = P15_57160; ({ const Value t116340[] = {e_57162, Value(0.8), TX(70), Value(0.7)}; invoke(t116339, NM(117), SITE(75699), t116340, uint32_t(4)); }); });
return undefined;
}
// face 15858
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57174 = c[0]; 
(void)f146(P15_57174);
(void)({ const Value t116382 = P15_57174; ({ const Value t116383[] = {({ const Value t116384[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116384, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116382, NM(116), SITE(75713), t116383, uint32_t(3)); }); });
return undefined;
}
// front 17526
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57556 = c[0]; 
Value B14_57557 = ({ const Value t119450[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119450, uint32_t(2)); }); Value Q6_57558 = ({ const Value t119451[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119451, uint32_t(5)); });
(void)({ const Value t119452 = P15_57556; ({ const Value t119453[] = {Q6_57558, TX(154)}; invoke(t119452, NM(129), SITE(76745), t119453, uint32_t(2)); }); });
(void)({ const Value t119454 = P15_57556; ({ const Value t119455[] = {Q6_57558, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119454, NM(135), SITE(76746), t119455, uint32_t(4)); }); });
(void)({ const Value t119456 = P15_57556; ({ const Value t119457[] = {({ const Value t119458[] = {TX(7845)}; call(G.m_577, undefined, t119458, uint32_t(1)); }), TX(70)}; invoke(t119456, NM(116), SITE(76747), t119457, uint32_t(2)); }); });
(void)({ const Value t119459 = P15_57556; ({ const Value t119460[] = {B14_57557}; invoke(t119459, NM(116), SITE(76748), t119460, uint32_t(1)); }); });
(void)({ const Value t119461[] = {P15_57556, B14_57557, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119461, uint32_t(6)); });
Value G23_57559 = ({ const Value t119462[] = {TX(7846)}; call(G.m_577, undefined, t119462, uint32_t(1)); });
(void)({ const Value t119463 = P15_57556; ({ const Value t119464[] = {G23_57559, TX(70)}; invoke(t119463, NM(116), SITE(76749), t119464, uint32_t(2)); }); });
(void)({ const Value t119465 = P15_57556; ({ const Value t119466[] = {({ const Value t119467[] = {TX(7847)}; call(G.m_577, undefined, t119467, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119465, NM(127), SITE(76750), t119466, uint32_t(4)); }); });
(void)({ const Value t119468 = P15_57556; ({ const Value t119469[] = {G23_57559, Value(0.4), TX(123), Value(0.6)}; invoke(t119468, NM(117), SITE(76751), t119469, uint32_t(4)); }); });
(void)({ const Value t119470 = P15_57556; ({ const Value t119471[] = {({ const Value t119472[] = {TX(7848)}; call(G.s_576, undefined, t119472, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119470, NM(135), SITE(76752), t119471, uint32_t(4)); }); });
Value F6_57560 = ({ const Value t119473[] = {TX(7849)}; call(G.m_577, undefined, t119473, uint32_t(1)); });
(void)({ const Value t119474 = P15_57556; ({ const Value t119475[] = {F6_57560, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119474, NM(116), SITE(76753), t119475, uint32_t(2)); }); });
(void)({ const Value t119476 = P15_57556; ({ const Value t119477[] = {F6_57560, Value(0.5), TX(123), Value(0.8)}; invoke(t119476, NM(117), SITE(76754), t119477, uint32_t(4)); }); });
(void)({ const Value t119478 = P15_57556; ({ const Value t119479[] = {({ const Value t119480[] = {TX(7850)}; call(G.s_576, undefined, t119480, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119478, NM(128), SITE(76755), t119479, uint32_t(4)); }); });
(void)({ const Value t119481 = P15_57556; ({ const Value t119482[] = {({ const Value t119483[] = {TX(7851)}; call(G.m_577, undefined, t119483, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119481, NM(116), SITE(76756), t119482, uint32_t(2)); }); });
(void)({ const Value t119484 = P15_57556; ({ const Value t119485[] = {({ const Value t119486[] = {TX(7851)}; call(G.m_577, undefined, t119486, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119484, NM(127), SITE(76757), t119485, uint32_t(4)); }); });
(void)({ const Value t119487 = P15_57556; ({ const Value t119488[] = {({ const Value t119489[] = {TX(7852)}; call(G.s_576, undefined, t119489, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119487, NM(129), SITE(76758), t119488, uint32_t(2)); }); });
(void)({ const Value t119490 = P15_57556; ({ const Value t119491[] = {({ const Value t119492[] = {TX(7853)}; call(G.s_576, undefined, t119492, uint32_t(1)); }), TX(116)}; invoke(t119490, NM(129), SITE(76759), t119491, uint32_t(2)); }); });
(void)({ const Value t119493 = P15_57556; ({ const Value t119494[] = {({ const Value t119495[] = {TX(7853)}; call(G.s_576, undefined, t119495, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119493, NM(135), SITE(76760), t119494, uint32_t(4)); }); });
(void)({ const Value t119496 = P15_57556; ({ const Value t119497[] = {({ const Value t119498[] = {TX(7853)}; call(G.s_576, undefined, t119498, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119496, NM(128), SITE(76761), t119497, uint32_t(4)); }); });
(void)({ const Value t119499 = P15_57556; ({ const Value t119500[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119499, NM(128), SITE(76762), t119500, uint32_t(4)); }); });
(void)({ const Value t119501 = P15_57556; ({ const Value t119502[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119501, NM(128), SITE(76763), t119502, uint32_t(4)); }); });
Value H7_57561 = ({ const Value t119503[] = {TX(7856)}; call(G.s_576, undefined, t119503, uint32_t(1)); });
(void)({ const Value t119504 = P15_57556; ({ const Value t119505[] = {H7_57561, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119504, NM(128), SITE(76764), t119505, uint32_t(4)); }); });
(void)({ const Value t119506 = P15_57556; ({ const Value t119507[] = {H7_57561, Value(6.0), TX(128), Value(1.0)}; invoke(t119506, NM(128), SITE(76765), t119507, uint32_t(4)); }); });
(void)({ const Value t119508 = P15_57556; ({ const Value t119509[] = {({ const Value t119510[] = {TX(7857)}; call(G.s_576, undefined, t119510, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119508, NM(128), SITE(76766), t119509, uint32_t(4)); }); });
(void)({ const Value t119511 = P15_57556; ({ const Value t119512[] = {({ const Value t119513[] = {TX(7858)}; call(G.s_576, undefined, t119513, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119511, NM(128), SITE(76767), t119512, uint32_t(4)); }); });
(void)({ const Value t119514 = P15_57556; ({ const Value t119515[] = {({ const Value t119516[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119516, uint32_t(4)); }), TX(70)}; invoke(t119514, NM(129), SITE(76768), t119515, uint32_t(2)); }); });
(void)({ const Value t119517 = P15_57556; ({ const Value t119518[] = {({ const Value t119519[] = {TX(7859)}; call(G.m_577, undefined, t119519, uint32_t(1)); }), TX(128)}; invoke(t119517, NM(116), SITE(76769), t119518, uint32_t(2)); }); });
(void)({ const Value t119520 = P15_57556; ({ const Value t119521[] = {({ const Value t119522[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119522, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119520, NM(116), SITE(76770), t119521, uint32_t(2)); }); });
(void)({ const Value t119523 = P15_57556; ({ const Value t119524[] = {({ const Value t119525[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119525, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119523, NM(127), SITE(76771), t119524, uint32_t(4)); }); });
for (Walk t119526(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119526.next();) { Value y_57567 = t119526.now();
(void)({ const Value t119527 = P15_57556; ({ const Value t119528[] = {glue({TX(7080), y_57567, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119527, NM(128), SITE(76772), t119528, uint32_t(4)); }); });
}
Value Z7_57562 = ({ const Value t119529[] = {TX(7861)}; call(G.m_577, undefined, t119529, uint32_t(1)); });
(void)({ const Value t119530 = P15_57556; ({ const Value t119531[] = {Z7_57562}; invoke(t119530, NM(116), SITE(76773), t119531, uint32_t(1)); }); });
(void)({ const Value t119532 = P15_57556; ({ const Value t119533[] = {Z7_57562, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119532, NM(127), SITE(76774), t119533, uint32_t(4)); }); });
(void)({ const Value t119534 = P15_57556; ({ const Value t119535[] = {Z7_57562, Value(0.4), TX(123), Value(0.7)}; invoke(t119534, NM(117), SITE(76775), t119535, uint32_t(4)); }); });
Value Y_57563 = ({ const Value t119536[] = {TX(7862)}; call(G.m_577, undefined, t119536, uint32_t(1)); });
(void)({ const Value t119537 = P15_57556; ({ const Value t119538[] = {Y_57563, TX(70)}; invoke(t119537, NM(116), SITE(76776), t119538, uint32_t(2)); }); });
(void)({ const Value t119539 = P15_57556; ({ const Value t119540[] = {Y_57563, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119539, NM(127), SITE(76777), t119540, uint32_t(4)); }); });
(void)({ const Value t119541 = P15_57556; ({ const Value t119542[] = {Y_57563, Value(0.5), TX(152), Value(0.55)}; invoke(t119541, NM(117), SITE(76778), t119542, uint32_t(4)); }); });
for (Walk t119543(listed({Value((-6.4)), Value(6.4)})); t119543.next();) { Value x_57568 = t119543.now();
(void)({ const Value t119544 = P15_57556; ({ const Value t119545[] = {glue({TX(89), x_57568, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119544, NM(117), SITE(76779), t119545, uint32_t(4)); }); });
}
(void)({ const Value t119546 = P15_57556; ({ const Value t119547[] = {({ const Value t119548[] = {TX(7864)}; call(G.s_576, undefined, t119548, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119546, NM(128), SITE(76780), t119547, uint32_t(4)); }); });
(void)({ const Value t119549 = P15_57556; ({ const Value t119550[] = {({ const Value t119551[] = {TX(7865)}; call(G.s_576, undefined, t119551, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119549, NM(128), SITE(76781), t119550, uint32_t(4)); }); });
(void)({ const Value t119552 = P15_57556; ({ const Value t119553[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119552, NM(128), SITE(76782), t119553, uint32_t(4)); }); });
Value N8_57564 = ({ const Value t119554[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119554, uint32_t(5)); });
(void)({ const Value t119555 = P15_57556; ({ const Value t119556[] = {N8_57564, TX(152)}; invoke(t119555, NM(116), SITE(76783), t119556, uint32_t(2)); }); });
(void)({ const Value t119557 = P15_57556; ({ const Value t119558[] = {N8_57564, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119557, NM(127), SITE(76784), t119558, uint32_t(4)); }); });
(void)({ const Value t119559 = P15_57556; ({ const Value t119560[] = {N8_57564, Value(0.4), TX(70), Value(0.6)}; invoke(t119559, NM(117), SITE(76785), t119560, uint32_t(4)); }); });
for (Walk t119561(listed({Value(10.0)})); t119561.next();) { Value x_57569 = t119561.now();
(void)({ const Value t119562 = P15_57556; ({ const Value t119563[] = {({ const Value t119564[] = {x_57569, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119564, uint32_t(5)); }), TX(70)}; invoke(t119562, NM(129), SITE(76786), t119563, uint32_t(2)); }); });
}
(void)({ const Value t119565 = P15_57556; ({ const Value t119566[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119565, NM(117), SITE(76787), t119566, uint32_t(4)); }); });
(void)({ const Value t119567 = P15_57556; ({ const Value t119568[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119567, NM(117), SITE(76788), t119568, uint32_t(4)); }); });
(void)({ const Value t119569 = P15_57556; ({ const Value t119570[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119569, NM(117), SITE(76789), t119570, uint32_t(4)); }); });
(void)({ const Value t119571 = P15_57556; ({ const Value t119572[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119571, NM(117), SITE(76790), t119572, uint32_t(4)); }); });
(void)({ const Value t119573 = P15_57556; ({ const Value t119574[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119573, NM(117), SITE(76791), t119574, uint32_t(4)); }); });
(void)({ const Value t119575 = P15_57556; ({ const Value t119576[] = {({ const Value t119577[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119577, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119575, NM(129), SITE(76792), t119576, uint32_t(2)); }); });
Value J4_57565 = ({ const Value t119578[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119578, uint32_t(5)); });
(void)({ const Value t119579 = P15_57556; ({ const Value t119580[] = {({ const Value t119581[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119581, uint32_t(5)); }), TX(152)}; invoke(t119579, NM(129), SITE(76793), t119580, uint32_t(2)); }); });
(void)({ const Value t119582 = P15_57556; ({ const Value t119583[] = {J4_57565, TX(154)}; invoke(t119582, NM(129), SITE(76794), t119583, uint32_t(2)); }); });
(void)({ const Value t119584 = P15_57556; ({ const Value t119585[] = {J4_57565, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119584, NM(135), SITE(76795), t119585, uint32_t(4)); }); });
for (Walk t119586(listed({Value(63.8), Value(66.0), Value(68.2)})); t119586.next();) { Value x_57570 = t119586.now();
(void)({ const Value t119587 = P15_57556; ({ const Value t119588[] = {glue({TX(89), x_57570, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119587, NM(128), SITE(76796), t119588, uint32_t(4)); }); });
}
(void)({ const Value t119589 = P15_57556; ({ const Value t119590[] = {J4_57565, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119589, NM(128), SITE(76797), t119590, uint32_t(4)); }); });
Value K2_57566 = ({ const Value t119591[] = {TX(7872)}; call(G.m_577, undefined, t119591, uint32_t(1)); });
(void)({ const Value t119592 = P15_57556; ({ const Value t119593[] = {K2_57566}; invoke(t119592, NM(116), SITE(76798), t119593, uint32_t(1)); }); });
(void)({ const Value t119594 = P15_57556; ({ const Value t119595[] = {K2_57566, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119594, NM(127), SITE(76799), t119595, uint32_t(4)); }); });
(void)({ const Value t119596 = P15_57556; ({ const Value t119597[] = {K2_57566, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.2), TX(1973), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t119596, NM(131), SITE(76800), t119597, uint32_t(4)); }); });
(void)({ const Value t119598 = P15_57556; ({ const Value t119599[] = {K2_57566, Value(0.5), TX(123), Value(0.8)}; invoke(t119598, NM(117), SITE(76801), t119599, uint32_t(4)); }); });
return undefined;
}
// function 20085
Value w8624(const Call& c) { (void)c;     Value q2_58056 = c[0]; 
return ({ const Value t121679 = q2_58056; ({ const Value t121680[] = {TX(243)}; invoke(t121679, NM(20), SITE(77650), t121680, uint32_t(1)); }); });
}
// kitOf2 23759
Value w8640(const Call& c) { (void)c;     Value L5_58125 = c[0]; Value ax2_58126 = c[1]; 
return ({ const Value t121848 = L5_58125; !truthy(t121848) ? t121848 : ({ const Value t121846 = ({ const Value t121844 = Value(array()); ({ const Value t121845[] = {L5_58125}; invoke(t121844, NM(358), SITE(77725), t121845, uint32_t(1)); }); }); ({ const Value t121847[] = {Value(function(w8641, "", 1, {ax2_58126}, 2))}; invoke(t121846, NM(16), SITE(77726), t121847, uint32_t(1)); }); }); });
}
// front 26511
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58593 = c[0]; 
(void)({ const Value t124520 = P15_58593; ({ const Value t124521[] = {({ const Value t124522[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124522, uint32_t(4)); }), TX(70)}; invoke(t124520, NM(116), SITE(78690), t124521, uint32_t(2)); }); });
(void)({ const Value t124523 = P15_58593; ({ const Value t124524[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124523, NM(150), SITE(78691), t124524, uint32_t(3)); }); });
(void)({ const Value t124525 = P15_58593; ({ const Value t124526[] = {({ const Value t124527[] = {TX(8607)}; call(G.half_737, undefined, t124527, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124525, NM(127), SITE(78692), t124526, uint32_t(4)); }); });
(void)({ const Value t124528[] = {P15_58593, ({ const Value t124529[] = {G.E59f_768}; call(G.half_737, undefined, t124529, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124528, uint32_t(6)); });
(void)({ const Value t124530[] = {P15_58593, ({ const Value t124531[] = {TX(8608)}; call(G.half_737, undefined, t124531, uint32_t(1)); }), ({ const Value t124532[] = {TX(8609)}; call(G.half_737, undefined, t124532, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124530, uint32_t(5)); });
(void)({ const Value t124533 = P15_58593; ({ const Value t124534[] = {({ const Value t124535[] = {TX(8610)}; call(G.run2_740, undefined, t124535, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124533, NM(117), SITE(78693), t124534, uint32_t(4)); }); });
(void)({ const Value t124536 = P15_58593; ({ const Value t124537[] = {({ const Value t124538[] = {TX(8611)}; call(G.run2_740, undefined, t124538, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124536, NM(117), SITE(78694), t124537, uint32_t(4)); }); });
(void)({ const Value t124539 = P15_58593; ({ const Value t124540[] = {({ const Value t124541[] = {TX(8612)}; call(G.half_737, undefined, t124541, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124539, NM(127), SITE(78695), t124540, uint32_t(4)); }); });
(void)({ const Value t124542 = P15_58593; ({ const Value t124543[] = {({ const Value t124544[] = {TX(8613)}; call(G.run2_740, undefined, t124544, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124542, NM(128), SITE(78696), t124543, uint32_t(4)); }); });
(void)({ const Value t124545 = P15_58593; ({ const Value t124546[] = {({ const Value t124547[] = {TX(8614)}; call(G.run2_740, undefined, t124547, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124545, NM(128), SITE(78697), t124546, uint32_t(4)); }); });
(void)({ const Value t124548 = P15_58593; ({ const Value t124549[] = {({ const Value t124550[] = {TX(8615)}; call(G.shut_739, undefined, t124550, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124548, NM(135), SITE(78698), t124549, uint32_t(4)); }); });
(void)({ const Value t124551 = P15_58593; ({ const Value t124552[] = {({ const Value t124553[] = {TX(8616)}; call(G.arch_738, undefined, t124553, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124551, NM(117), SITE(78699), t124552, uint32_t(4)); }); });
(void)({ const Value t124554 = P15_58593; ({ const Value t124555[] = {({ const Value t124556[] = {TX(8617)}; call(G.half_737, undefined, t124556, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124554, NM(116), SITE(78700), t124555, uint32_t(3)); }); });
Value o_58594 = TX(8618);
(void)({ const Value t124557 = P15_58593; ({ const Value t124558[] = {({ const Value t124559[] = {o_58594}; call(G.shut_739, undefined, t124559, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124557, NM(129), SITE(78701), t124558, uint32_t(3)); }); });
(void)({ const Value t124560 = P15_58593; ({ const Value t124561[] = {TX(7020), ({ const Value t124562[] = {TX(8619)}; call(G.shut_739, undefined, t124562, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124560, NM(133), SITE(78702), t124561, uint32_t(3)); }); });
(void)({ const Value t124563 = P15_58593; ({ const Value t124564[] = {TX(117), ({ const Value t124565[] = {TX(8620)}; call(G.shut_739, undefined, t124565, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124563, NM(133), SITE(78703), t124564, uint32_t(3)); }); });
(void)({ const Value t124566 = P15_58593; ({ const Value t124567[] = {({ const Value t124568[] = {TX(8620)}; call(G.shut_739, undefined, t124568, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124566, NM(135), SITE(78704), t124567, uint32_t(4)); }); });
(void)({ const Value t124569 = P15_58593; ({ const Value t124570[] = {TX(143), ({ const Value t124571[] = {TX(8621)}; call(G.shut_739, undefined, t124571, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124569, NM(133), SITE(78705), t124570, uint32_t(3)); }); });
for (Walk t124572(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124572.next();) { Value x_58595 = t124572.now();
(void)({ const Value t124573 = P15_58593; ({ const Value t124574[] = {glue({TX(89), x_58595, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124573, NM(128), SITE(78706), t124574, uint32_t(4)); }); });
}
(void)({ const Value t124575 = P15_58593; ({ const Value t124576[] = {({ const Value t124577[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124577, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124575, NM(128), SITE(78707), t124576, uint32_t(4)); }); });
for (Walk t124578(listed({Value(36.0), Value(39.6)})); t124578.next();) { Value x_58596 = t124578.now();
(void)({ const Value t124579 = P15_58593; ({ const Value t124580[] = {glue({TX(89), x_58596, TX(8623), Value((less(x_58596, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124579, NM(128), SITE(78708), t124580, uint32_t(4)); }); });
}
(void)({ const Value t124581 = P15_58593; ({ const Value t124582[] = {({ const Value t124583[] = {TX(8624)}; call(G.half_737, undefined, t124583, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124581, NM(127), SITE(78709), t124582, uint32_t(4)); }); });
(void)({ const Value t124584 = P15_58593; ({ const Value t124585[] = {({ const Value t124586[] = {TX(8625)}; call(G.arch_738, undefined, t124586, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124584, NM(117), SITE(78710), t124585, uint32_t(4)); }); });
for (Walk t124587(listed({Value(53.6), Value(50.4), Value(47.0)})); t124587.next();) { Value y_58597 = t124587.now();
(void)({ const Value t124588 = P15_58593; ({ const Value t124589[] = {({ const Value t124590[] = {glue({TX(8485), y_58597, TX(8626), y_58597, TX(8602), Value((num(y_58597) - 1.0))})}; call(G.arch_738, undefined, t124590, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124588, NM(117), SITE(78711), t124589, uint32_t(4)); }); });
}
(void)({ const Value t124591 = P15_58593; ({ const Value t124592[] = {({ const Value t124593[] = {TX(8627)}; call(G.half_737, undefined, t124593, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124591, NM(127), SITE(78712), t124592, uint32_t(4)); }); });
(void)({ const Value t124594 = P15_58593; ({ const Value t124595[] = {({ const Value t124596[] = {TX(8627)}; call(G.half_737, undefined, t124596, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124594, NM(117), SITE(78713), t124595, uint32_t(4)); }); });
(void)({ const Value t124597 = P15_58593; ({ const Value t124598[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124597, NM(117), SITE(78714), t124598, uint32_t(4)); }); });
(void)({ const Value t124599 = P15_58593; ({ const Value t124600[] = {({ const Value t124601[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124601, uint32_t(3)); }), TX(281)}; invoke(t124599, NM(129), SITE(78715), t124600, uint32_t(2)); }); });
(void)({ const Value t124602 = P15_58593; ({ const Value t124603[] = {({ const Value t124604[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124604, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1973), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t124602, NM(135), SITE(78716), t124603, uint32_t(4)); }); });
(void)({ const Value t124605 = P15_58593; ({ const Value t124606[] = {({ const Value t124607[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124607, uint32_t(3)); }), TX(70)}; invoke(t124605, NM(129), SITE(78717), t124606, uint32_t(2)); }); });
(void)({ const Value t124608 = P15_58593; ({ const Value t124609[] = {({ const Value t124610[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124610, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124608, NM(129), SITE(78718), t124609, uint32_t(2)); }); });
(void)({ const Value t124611 = P15_58593; ({ const Value t124612[] = {({ const Value t124613[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124613, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124611, NM(135), SITE(78719), t124612, uint32_t(4)); }); });
(void)({ const Value t124614 = P15_58593; ({ const Value t124615[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124614, NM(128), SITE(78720), t124615, uint32_t(4)); }); });
(void)({ const Value t124616 = P15_58593; ({ const Value t124617[] = {({ const Value t124618[] = {TX(8630)}; call(G.shut_739, undefined, t124618, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124616, NM(135), SITE(78721), t124617, uint32_t(4)); }); });
(void)({ const Value t124619 = P15_58593; ({ const Value t124620[] = {({ const Value t124621[] = {TX(8630)}; call(G.shut_739, undefined, t124621, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124619, NM(128), SITE(78722), t124620, uint32_t(4)); }); });
(void)({ const Value t124622 = P15_58593; ({ const Value t124623[] = {({ const Value t124624[] = {TX(8631)}; call(G.half_737, undefined, t124624, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124622, NM(127), SITE(78723), t124623, uint32_t(4)); }); });
(void)({ const Value t124625 = P15_58593; ({ const Value t124626[] = {({ const Value t124627[] = {TX(8632)}; call(G.arch_738, undefined, t124627, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124625, NM(117), SITE(78724), t124626, uint32_t(4)); }); });
(void)({ const Value t124628 = P15_58593; ({ const Value t124629[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124628, NM(136), SITE(78725), t124629, uint32_t(4)); }); });
(void)({ const Value t124630 = P15_58593; ({ const Value t124631[] = {({ const Value t124632[] = {TX(8633)}; call(G.run2_740, undefined, t124632, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124630, NM(128), SITE(78726), t124631, uint32_t(4)); }); });
return undefined;
}
// function 27530
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value t_58841 = c[0]; 
Value w_58842 = ({ const Value t126363 = ({ const Value t126362 = t_58841; invoke(t126362, NM(328), SITE(79349), nullptr, uint32_t(0)); }); ({ const Value t126364[] = {regex(TX(8893), "")}; invoke(t126363, NM(20), SITE(79350), t126364, uint32_t(1)); }); }); bool one11_58843 = equal(element(w_58842, 0.0), TX(2594));
if (one11_58843) {
(void)({ const Value t126365 = w_58842; invoke(t126365, NM(224), SITE(79351), nullptr, uint32_t(0)); });
}
if (equal(element(w_58842, 0.0), TX(273))) {
return made(SHAPE(1467), {({ const Value t126366[] = {element(w_58842, 1.0)}; call(G.three_798, undefined, t126366, uint32_t(1)); }), ({ const Value t126367[] = {element(w_58842, 2.0)}; call(G.three_798, undefined, t126367, uint32_t(1)); }), element(w_58842, 3.0)});
}
if (equal(element(w_58842, 0.0), TX(1783))) {
return made(SHAPE(1468), {({ const Value t126368[] = {element(w_58842, 1.0)}; call(G.three_798, undefined, t126368, uint32_t(1)); }), ({ const Value t126369[] = {element(w_58842, 2.0)}; call(G.three_798, undefined, t126369, uint32_t(1)); }), Value(num(element(w_58842, 3.0))), element(w_58842, 4.0)});
}
return made(SHAPE(1469), {Value(one11_58843), (equal(element(w_58842, 0.0), TX(4716)) ? TX(8894) : element(w_58842, 0.0)), Value(num(element(w_58842, 1.0))), ({ const Value t126372 = ({ const Value t126370 = w_58842; ({ const Value t126371[] = {Value(2.0)}; invoke(t126370, NM(74), SITE(79352), t126371, uint32_t(1)); }); }); ({ const Value t126373[] = {G.three_798}; invoke(t126372, NM(16), SITE(79353), t126373, uint32_t(1)); }); })});
}
// bonnet 28891
Value w8883(const Call& c) { (void)c;     Value P15_59127 = c[0]; 
(void)({ const Value t127938 = P15_59127; ({ const Value t127939[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127938, NM(127), SITE(79947), t127939, uint32_t(4)); }); });
(void)({ const Value t127940 = P15_59127; ({ const Value t127941[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127940, NM(117), SITE(79948), t127941, uint32_t(4)); }); });
(void)({ const Value t127942 = P15_59127; ({ const Value t127943[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127942, NM(117), SITE(79949), t127943, uint32_t(4)); }); });
return undefined;
}
// horn 31587
Value w9011(const Call& c) { (void)c;     Value P15_59836 = c[0]; Value x_59837 = c[1]; Value y02_59838 = c[2]; Value y12_59839 = c[3]; Value t132519 = c[4]; if (t132519.undef()) t132519 = Value(2.6); Value w_59840 = t132519; 
double m3_59841 = (num(add(y02_59838, y12_59839)) / 2.0); Value d_59842 = glue({TX(89), x_59837, TX(1), y12_59839, TX(124), add(x_59837, Value((num(w_59840) * 0.7))), TX(1), y12_59839, TX(67), add(x_59837, w_59840), TX(1), Value((m3_59841 + 4.0)), TX(67), add(x_59837, w_59840), TX(1), Value(m3_59841), TX(124), add(x_59837, w_59840), TX(1), Value((m3_59841 - 5.0)), TX(67), add(x_59837, Value((num(w_59840) * 0.7))), TX(1), y02_59838, TX(67), x_59837, TX(1), y02_59838, TX(124), Value((num(x_59837) - (num(w_59840) * 0.7))), TX(1), y02_59838, TX(67), Value((num(x_59837) - num(w_59840))), TX(1), Value((m3_59841 - 5.0)), TX(67), Value((num(x_59837) - num(w_59840))), TX(1), Value(m3_59841), TX(124), Value((num(x_59837) - num(w_59840))), TX(1), Value((m3_59841 + 4.0)), TX(67), Value((num(x_59837) - (num(w_59840) * 0.7))), TX(1), y12_59839, TX(67), x_59837, TX(1), y12_59839, TX(91)});
(void)({ const Value t132520 = P15_59836; ({ const Value t132521[] = {d_59842, TX(116)}; invoke(t132520, NM(129), SITE(81739), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P15_59836; ({ const Value t132523[] = {d_59842, Value(0.4), TX(123), Value(0.75)}; invoke(t132522, NM(128), SITE(81740), t132523, uint32_t(4)); }); });
(void)({ const Value t132524 = P15_59836; ({ const Value t132525[] = {glue({TX(89), Value((num(x_59837) - (num(w_59840) * 0.3))), TX(1), add(y02_59838, Value(2.0)), TX(69), Value((num(x_59837) - (num(w_59840) * 0.3))), TX(1), Value((num(y12_59839) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132524, NM(128), SITE(81741), t132525, uint32_t(4)); }); });
(void)({ const Value t132526 = P15_59836; ({ const Value t132527[] = {glue({TX(89), add(x_59837, Value((num(w_59840) * 0.5))), TX(1), add(y02_59838, Value(3.0)), TX(69), add(x_59837, Value((num(w_59840) * 0.5))), TX(1), Value((num(y12_59839) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132526, NM(128), SITE(81742), t132527, uint32_t(4)); }); });
return undefined;
}
// p 32237
Value f9035(Value r4_60026, double t_60027, double c2_60022, double s2_60023) { 
return glue({({ const Value t133719 = Value(((num(r4_60026) * c2_60022) - (t_60027 * s2_60023))); ({ const Value t133720[] = {Value(2.0)}; invoke(t133719, NM(437), SITE(82211), t133720, uint32_t(1)); }); }), TX(1), ({ const Value t133721 = Value(((num(r4_60026) * s2_60023) + (t_60027 * c2_60022))); ({ const Value t133722[] = {Value(2.0)}; invoke(t133721, NM(437), SITE(82212), t133722, uint32_t(1)); }); })});
}
// X 32523
Value f9042(double y_60094, double f3_60095) { 
Value o_60096 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_60097 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_60098 = (truthy(f3_60095) ? o_60096 : i_60097);
double k_60099 = 0.0;
while ((({ double t134212 = k_60099; (t134212 < (num(lengthOf(t_60098, SITE(82416))) - 2.0)); }) && less(Value(y_60094), element(element(t_60098, (k_60099 + 1.0)), 0.0), 1))) {
(k_60099 = (k_60099 + 1.0));
}
const Value t134213 = listOf(listed({element(t_60098, k_60099), element(t_60098, (k_60099 + 1.0))})); Value a2_60100 = element(t134213, 0.0); Value b_60101 = element(t134213, 1.0);
return ({ Value t134218 = element(a2_60100, 1.0); add(t134218, Value(({ double t134217 = ({ double t134215 = ({ Value t134214 = element(b_60101, 1.0); (num(t134214) - num(element(a2_60100, 1.0))); }); (t134215 * (y_60094 - num(element(a2_60100, 0.0)))); }); (t134217 / ({ Value t134216 = element(b_60101, 0.0); (num(t134216) - num(element(a2_60100, 0.0))); })); }))); });
}
// dash 33469
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60337 = c[0]; 
(void)({ const Value t135846 = P15_60337; ({ const Value t135847[] = {({ const Value t135848[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135848, uint32_t(5)); }), TX(70)}; invoke(t135846, NM(116), SITE(83022), t135847, uint32_t(2)); }); });
(void)({ const Value t135849 = P15_60337; ({ const Value t135850[] = {({ const Value t135851[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135851, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135849, NM(127), SITE(83023), t135850, uint32_t(4)); }); });
(void)({ const Value t135852 = P15_60337; ({ const Value t135853[] = {({ const Value t135854[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135854, uint32_t(4)); }), TX(70)}; invoke(t135852, NM(116), SITE(83024), t135853, uint32_t(2)); }); });
Value d_60338 = ({ const Value t135855[] = {TX(10787)}; call(G.shut_739, undefined, t135855, uint32_t(1)); });
(void)({ const Value t135856 = P15_60337; ({ const Value t135857[] = {d_60338, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135856, NM(116), SITE(83025), t135857, uint32_t(2)); }); });
(void)({ const Value t135858 = P15_60337; ({ const Value t135859[] = {d_60338, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135858, NM(127), SITE(83026), t135859, uint32_t(4)); }); });
Value w_60339 = ({ const Value t135860[] = {TX(10788)}; call(G.shut_739, undefined, t135860, uint32_t(1)); });
(void)({ const Value t135861 = P15_60337; ({ const Value t135862[] = {w_60339, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135861, NM(127), SITE(83027), t135862, uint32_t(4)); }); });
{ double x_60340 = 34.0;
for (; (x_60340 < 128.0); (void)(x_60340 = (x_60340 + 3.0))) {
(void)({ const Value t135864 = P15_60337; ({ const Value t135865[] = {glue({TX(89), Value(x_60340), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135864, NM(117), SITE(83028), t135865, uint32_t(4)); }); });
} }
for (Walk t135866(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135866.next();) { Value y_60341 = t135866.now();
(void)({ const Value t135867 = P15_60337; ({ const Value t135868[] = {glue({TX(10223), y_60341, TX(10790), Value((num(y_60341) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135867, NM(117), SITE(83029), t135868, uint32_t(4)); }); });
}
(void)({ const Value t135869 = P15_60337; ({ const Value t135870[] = {({ const Value t135871[] = {TX(10791)}; call(G.run2_740, undefined, t135871, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135869, NM(117), SITE(83030), t135870, uint32_t(4)); }); });
(void)({ const Value t135872 = P15_60337; ({ const Value t135873[] = {({ const Value t135874[] = {TX(10792)}; call(G.shut_739, undefined, t135874, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135872, NM(127), SITE(83031), t135873, uint32_t(4)); }); });
(void)({ const Value t135875 = P15_60337; ({ const Value t135876[] = {({ const Value t135877[] = {TX(10793)}; call(G.shut_739, undefined, t135877, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135875, NM(127), SITE(83032), t135876, uint32_t(4)); }); });
(void)({ const Value t135878 = P15_60337; ({ const Value t135879[] = {({ const Value t135880[] = {TX(10794)}; call(G.run2_740, undefined, t135880, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135878, NM(117), SITE(83033), t135879, uint32_t(4)); }); });
(void)({ const Value t135881 = P15_60337; ({ const Value t135882[] = {({ const Value t135883[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135883, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135881, NM(116), SITE(83034), t135882, uint32_t(2)); }); });
(void)({ const Value t135884 = P15_60337; ({ const Value t135885[] = {({ const Value t135886[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135886, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135884, NM(117), SITE(83035), t135885, uint32_t(4)); }); });
(void)({ const Value t135887 = P15_60337; ({ const Value t135888[] = {({ const Value t135889[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135889, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135887, NM(116), SITE(83036), t135888, uint32_t(2)); }); });
for (Walk t135890(listed({Value(39.3), Value(52.7)})); t135890.next();) { Value x_60342 = t135890.now();
{
(void)({ const Value t135891 = P15_60337; ({ const Value t135892[] = {({ const Value t135893[] = {x_60342, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135893, uint32_t(3)); }), TX(152)}; invoke(t135891, NM(116), SITE(83037), t135892, uint32_t(2)); }); });
(void)({ const Value t135894 = P15_60337; ({ const Value t135895[] = {({ const Value t135896[] = {x_60342, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135896, uint32_t(3)); }), TX(70)}; invoke(t135894, NM(116), SITE(83038), t135895, uint32_t(2)); }); });
}
}
(void)({ const Value t135897 = P15_60337; ({ const Value t135898[] = {({ const Value t135899[] = {TX(10795)}; call(G.shut_739, undefined, t135899, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135897, NM(117), SITE(83039), t135898, uint32_t(4)); }); });
(void)({ const Value t135900 = P15_60337; ({ const Value t135901[] = {({ const Value t135902[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135902, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135900, NM(116), SITE(83040), t135901, uint32_t(3)); }); });
(void)({ const Value t135903[] = {P15_60337, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135903, uint32_t(7)); });
for (Walk t135904(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135904.next();) { const Value t135905 = listOf(t135904.now()); Value x_60343 = element(t135905, 0.0); Value c2_60344 = element(t135905, 1.0);
{
(void)({ const Value t135906 = P15_60337; ({ const Value t135907[] = {({ const Value t135908[] = {x_60343, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135908, uint32_t(3)); }), TX(70)}; invoke(t135906, NM(116), SITE(83041), t135907, uint32_t(2)); }); });
(void)({ const Value t135909 = P15_60337; ({ const Value t135910[] = {({ const Value t135911[] = {x_60343, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135911, uint32_t(3)); }), c2_60344}; invoke(t135909, NM(116), SITE(83042), t135910, uint32_t(2)); }); });
(void)({ const Value t135912 = P15_60337; ({ const Value t135913[] = {({ const Value t135914[] = {Value((num(x_60343) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135914, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135912, NM(116), SITE(83043), t135913, uint32_t(3)); }); });
}
}
(void)({ const Value t135915 = P15_60337; ({ const Value t135916[] = {({ const Value t135917[] = {TX(10796)}; call(G.run2_740, undefined, t135917, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135915, NM(117), SITE(83044), t135916, uint32_t(4)); }); });
(void)({ const Value t135918 = P15_60337; ({ const Value t135919[] = {({ const Value t135920[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135920, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135918, NM(116), SITE(83045), t135919, uint32_t(2)); }); });
(void)({ const Value t135921 = P15_60337; ({ const Value t135922[] = {({ const Value t135923[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135923, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135921, NM(116), SITE(83046), t135922, uint32_t(3)); }); });
return undefined;
}
// rear 34063
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60456 = c[0]; 
(void)({ const Value t137039 = P15_60456; ({ const Value t137040[] = {({ const Value t137041[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t137041, uint32_t(4)); }), TX(70)}; invoke(t137039, NM(116), SITE(83426), t137040, uint32_t(2)); }); });
(void)({ const Value t137042 = P15_60456; ({ const Value t137043[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t137042, NM(150), SITE(83427), t137043, uint32_t(3)); }); });
(void)({ const Value t137044[] = {P15_60456, ({ const Value t137045[] = {G.E52r_906}; call(G.half_737, undefined, t137045, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t137044, uint32_t(6)); });
Value V5_60457 = ({ const Value t137046[] = {TX(10993)}; call(G.half_737, undefined, t137046, uint32_t(1)); });
(void)({ const Value t137047 = P15_60456; ({ const Value t137048[] = {V5_60457, TX(70)}; invoke(t137047, NM(116), SITE(83428), t137048, uint32_t(2)); }); });
(void)({ const Value t137049 = P15_60456; ({ const Value t137050[] = {({ const Value t137051[] = {TX(10994)}; call(G.half_737, undefined, t137051, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t137049, NM(127), SITE(83429), t137050, uint32_t(4)); }); });
(void)({ const Value t137052 = P15_60456; ({ const Value t137053[] = {({ const Value t137054[] = {TX(10995)}; call(G.half_737, undefined, t137054, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137052, NM(116), SITE(83430), t137053, uint32_t(2)); }); });
for (Walk t137055(listed({Value(92.8), Value(93.8)})); t137055.next();) { Value y_60462 = t137055.now();
(void)({ const Value t137056 = P15_60456; ({ const Value t137057[] = {glue({TX(10996), y_60462, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137056, NM(117), SITE(83431), t137057, uint32_t(4)); }); });
}
(void)({ const Value t137058 = P15_60456; ({ const Value t137059[] = {({ const Value t137060[] = {TX(10998)}; call(G.shut_739, undefined, t137060, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137058, NM(135), SITE(83432), t137059, uint32_t(4)); }); });
(void)({ const Value t137061 = P15_60456; ({ const Value t137062[] = {({ const Value t137063[] = {TX(10999)}; call(G.run2_740, undefined, t137063, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137061, NM(128), SITE(83433), t137062, uint32_t(4)); }); });
(void)({ const Value t137064 = P15_60456; ({ const Value t137065[] = {({ const Value t137066[] = {TX(11000)}; call(G.half_737, undefined, t137066, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t137064, NM(127), SITE(83434), t137065, uint32_t(4)); }); });
for (Walk t137067(listed({Value(1.0)})); t137067.next();) { Value k_60463 = t137067.now();
{
Value d_60464 = ({ const Value t137068[] = {TX(11001)}; call(G.shut_739, undefined, t137068, uint32_t(1)); });
(void)({ const Value t137069 = P15_60456; ({ const Value t137070[] = {d_60464}; invoke(t137069, NM(129), SITE(83435), t137070, uint32_t(1)); }); });
(void)({ const Value t137071 = P15_60456; ({ const Value t137072[] = {d_60464, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137071, NM(135), SITE(83436), t137072, uint32_t(4)); }); });
(void)({ const Value t137073 = P15_60456; ({ const Value t137074[] = {d_60464, Value(0.35), TX(123), Value(0.6)}; invoke(t137073, NM(128), SITE(83437), t137074, uint32_t(4)); }); });
(void)({ k_60463; undefined; });
}
}
(void)({ const Value t137075 = P15_60456; ({ const Value t137076[] = {({ const Value t137077[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137077, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137075, NM(116), SITE(83438), t137076, uint32_t(2)); }); });
for (Walk t137078(listed({Value(88.0), Value(89.4), Value(90.8)})); t137078.next();) { Value y_60465 = t137078.now();
(void)({ const Value t137079 = P15_60456; ({ const Value t137080[] = {glue({TX(11002), y_60465, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t137079, NM(117), SITE(83439), t137080, uint32_t(4)); }); });
}
Value K2_60458 = ({ const Value t137081[] = {TX(11004)}; call(G.shut_739, undefined, t137081, uint32_t(1)); });
(void)({ const Value t137082 = P15_60456; ({ const Value t137083[] = {K2_60458, TX(70)}; invoke(t137082, NM(129), SITE(83440), t137083, uint32_t(2)); }); });
{ double i_60466 = 1.0;
for (; (i_60466 < 6.0); (i_60466 = (i_60466 + 1.0))) {
(void)({ const Value t137085 = P15_60456; ({ const Value t137086[] = {glue({TX(89), Value(((85.0 - (i_60466 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60466 * 1.5))), TX(69), Value((60.0 - (i_60466 * 0.5))), TX(1), Value((85.6 + (i_60466 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t137085, NM(128), SITE(83441), t137086, uint32_t(4)); }); });
} }
(void)({ const Value t137087 = P15_60456; ({ const Value t137088[] = {K2_60458, Value(0.4), TX(123), Value(0.6)}; invoke(t137087, NM(128), SITE(83442), t137088, uint32_t(4)); }); });
(void)({ const Value t137089 = P15_60456; ({ const Value t137090[] = {({ const Value t137091[] = {TX(11005)}; call(G.shut_739, undefined, t137091, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137089, NM(135), SITE(83443), t137090, uint32_t(4)); }); });
(void)({ const Value t137092 = P15_60456; ({ const Value t137093[] = {({ const Value t137094[] = {TX(11006)}; call(G.half_737, undefined, t137094, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t137092, NM(117), SITE(83444), t137093, uint32_t(4)); }); });
Value A3_60459 = ({ const Value t137095[] = {TX(11007)}; call(G.shut_739, undefined, t137095, uint32_t(1)); });
(void)({ const Value t137096 = P15_60456; ({ const Value t137097[] = {A3_60459, TX(70)}; invoke(t137096, NM(129), SITE(83445), t137097, uint32_t(2)); }); });
Value B14_60460 = ({ const Value t137098[] = {TX(11008)}; call(G.shut_739, undefined, t137098, uint32_t(1)); });
(void)({ const Value t137099 = P15_60456; ({ const Value t137100[] = {B14_60460, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t137099, NM(129), SITE(83446), t137100, uint32_t(2)); }); });
(void)({ const Value t137101 = P15_60456; ({ const Value t137102[] = {B14_60460, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137101, NM(135), SITE(83447), t137102, uint32_t(4)); }); });
{ double y_60467 = 56.0;
for (; (y_60467 < 77.0); (void)(y_60467 = (y_60467 + 1.4))) {
(void)({ const Value t137104 = P15_60456; ({ const Value t137105[] = {glue({TX(11009), Value(y_60467), TX(7341), Value(((y_60467 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t137104, NM(128), SITE(83448), t137105, uint32_t(4)); }); });
} }
(void)({ const Value t137106 = P15_60456; ({ const Value t137107[] = {TX(143), ({ const Value t137108[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137108, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t137106, NM(133), SITE(83449), t137107, uint32_t(3)); }); });
(void)({ const Value t137109 = P15_60456; ({ const Value t137110[] = {TX(60), ({ const Value t137111[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137111, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t137109, NM(133), SITE(83450), t137110, uint32_t(3)); }); });
(void)({ const Value t137112 = P15_60456; ({ const Value t137113[] = {TX(144), ({ const Value t137114[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137114, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t137112, NM(133), SITE(83451), t137113, uint32_t(3)); }); });
(void)({ const Value t137115 = P15_60456; ({ const Value t137116[] = {({ const Value t137117[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t137117, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t137115, NM(129), SITE(83452), t137116, uint32_t(2)); }); });
(void)({ const Value t137118 = P15_60456; ({ const Value t137119[] = {({ const Value t137120[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t137120, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t137118, NM(129), SITE(83453), t137119, uint32_t(2)); }); });
for (Walk t137121(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t137121.next();) { const Value t137122 = listOf(t137121.now()); Value x_60468 = element(t137122, 0.0); Value w_60469 = element(t137122, 1.0);
{
(void)({ const Value t137123 = P15_60456; ({ const Value t137124[] = {({ const Value t137125[] = {x_60468, Value(62.2), w_60469, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137125, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137123, NM(128), SITE(83454), t137124, uint32_t(4)); }); });
(void)({ const Value t137126 = P15_60456; ({ const Value t137127[] = {({ const Value t137128[] = {x_60468, Value(62.2), w_60469, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137128, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137126, NM(135), SITE(83455), t137127, uint32_t(4)); }); });
{ double q2_60470 = 1.0;
for (; (q2_60470 < 5.0); (q2_60470 = (q2_60470 + 1.0))) {
(void)({ const Value t137130 = P15_60456; ({ const Value t137131[] = {glue({TX(89), add(x_60468, Value(((q2_60470 * num(w_60469)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t137130, NM(128), SITE(83456), t137131, uint32_t(4)); }); });
} }
}
}
Value C7_60461 = ({ const Value t137132[] = {TX(11011)}; call(G.half_737, undefined, t137132, uint32_t(1)); });
(void)({ const Value t137133 = P15_60456; ({ const Value t137134[] = {C7_60461, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t137133, NM(127), SITE(83457), t137134, uint32_t(4)); }); });
(void)({ const Value t137135 = P15_60456; ({ const Value t137136[] = {C7_60461, Value(0.45), TX(123), Value(0.7)}; invoke(t137135, NM(117), SITE(83458), t137136, uint32_t(4)); }); });
(void)({ const Value t137137 = P15_60456; ({ const Value t137138[] = {({ const Value t137139[] = {TX(11012)}; call(G.shut_739, undefined, t137139, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1973), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t137137, NM(135), SITE(83459), t137138, uint32_t(4)); }); });
(void)({ const Value t137140 = P15_60456; ({ const Value t137141[] = {({ const Value t137142[] = {TX(11013)}; call(G.shut_739, undefined, t137142, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137140, NM(135), SITE(83460), t137141, uint32_t(4)); }); });
(void)({ const Value t137143 = P15_60456; ({ const Value t137144[] = {({ const Value t137145[] = {TX(11014)}; call(G.run2_740, undefined, t137145, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t137143, NM(128), SITE(83461), t137144, uint32_t(4)); }); });
(void)({ const Value t137146 = P15_60456; ({ const Value t137147[] = {({ const Value t137148[] = {TX(11015)}; call(G.half_737, undefined, t137148, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137146, NM(116), SITE(83462), t137147, uint32_t(2)); }); });
(void)({ const Value t137149 = P15_60456; ({ const Value t137150[] = {({ const Value t137151[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t137151, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137149, NM(116), SITE(83463), t137150, uint32_t(2)); }); });
{ double x_60471 = (-18.0);
for (; (x_60471 < 19.0); (void)(x_60471 = (x_60471 + 2.0))) {
(void)({ const Value t137153 = P15_60456; ({ const Value t137154[] = {glue({TX(89), Value(x_60471), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t137153, NM(117), SITE(83464), t137154, uint32_t(4)); }); });
} }
(void)({ const Value t137155 = P15_60456; ({ const Value t137156[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t137155, NM(136), SITE(83465), t137156, uint32_t(4)); }); });
(void)({ const Value t137157 = P15_60456; ({ const Value t137158[] = {({ const Value t137159[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137159, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t137157, NM(116), SITE(83466), t137158, uint32_t(2)); }); });
(void)({ const Value t137160 = P15_60456; ({ const Value t137161[] = {({ const Value t137162[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137162, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137160, NM(117), SITE(83467), t137161, uint32_t(4)); }); });
(void)({ const Value t137163 = P15_60456; ({ const Value t137164[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t137163, NM(153), SITE(83468), t137164, uint32_t(3)); }); });
(void)({ const Value t137165 = P15_60456; ({ const Value t137166[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t137165, NM(153), SITE(83469), t137166, uint32_t(3)); }); });
return undefined;
}
// bonnet 34574
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60584 = c[0]; 
Value T6_60585 = ({ const Value t138035[] = {P15_60584}; call(G.top_909, undefined, t138035, uint32_t(1)); }); Value N8_60586 = ({ const Value t138036[] = {TX(11176)}; call(G.shut_739, undefined, t138036, uint32_t(1)); });
(void)({ const Value t138037 = P15_60584; ({ const Value t138038[] = {N8_60586, T6_60585}; invoke(t138037, NM(116), SITE(83786), t138038, uint32_t(2)); }); });
(void)({ const Value t138039 = P15_60584; ({ const Value t138040[] = {N8_60586, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138039, NM(127), SITE(83787), t138040, uint32_t(4)); }); });
(void)({ const Value t138041 = P15_60584; ({ const Value t138042[] = {({ const Value t138043[] = {TX(11177)}; call(G.run2_740, undefined, t138043, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138041, NM(117), SITE(83788), t138042, uint32_t(4)); }); });
for (Walk t138044(listed({Value((-86.0)), Value(26.0)})); t138044.next();) { Value x_60587 = t138044.now();
(void)({ const Value t138045 = P15_60584; ({ const Value t138046[] = {({ const Value t138047[] = {glue({Value((num(x_60587) - 14.0)), TX(11178), Value((num(x_60587) - 8.0)), TX(11179), x_60587, TX(11180), add(x_60587, Value(8.0)), TX(11181), add(x_60587, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t138047, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138045, NM(127), SITE(83789), t138046, uint32_t(4)); }); });
}
for (Walk t138048(listed({Value((-46.0)), Value((-20.0))})); t138048.next();) { Value s2_60588 = t138048.now();
(void)({ const Value t138049 = P15_60584; ({ const Value t138050[] = {({ const Value t138051[] = {glue({s2_60588, TX(11183), add(s2_60588, Value(1.0)), TX(11184), add(s2_60588, Value(8.0)), TX(11185), add(s2_60588, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t138051, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t138049, NM(116), SITE(83790), t138050, uint32_t(3)); }); });
}
return undefined;
}
// draw 35335
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60960 = c[0]; Value L5_60961 = c[1]; Value X_60962 = c[2]; 
const Value t139399 = listOf(({ const Value t139398[] = {P15_60960, L5_60961, X_60962, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139398, uint32_t(4)); })); Value x_60963 = element(t139399, 0.0); Value y_60964 = element(t139399, 1.0);
(void)({ const Value t139400[] = {P15_60960, ({ const Value t139401[] = {Value((num(x_60963) * 0.6)), Value(0.0), Value((num(x_60963) * 0.36)), y_60964}; call(G.between_937, undefined, t139401, uint32_t(4)); }), Value(0.0), y_60964, Value(0.07)}; call(G.raise_929, undefined, t139400, uint32_t(5)); });
(void)({ const Value t139402[] = {P15_60960, ({ const Value t139403[] = {Value((num(x_60963) * 0.6)), Value(0.0), Value((num(x_60963) * 0.36)), y_60964}; call(G.two3_935, undefined, t139403, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139402, uint32_t(3)); });
(void)({ const Value t139404[] = {P15_60960, Value((num(x_60963) * 0.3)), Value((num(L5_60961) * 0.36))}; call(G.jets_934, undefined, t139404, uint32_t(3)); });
return undefined;
}
// draw 35347
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60970 = c[0]; Value L5_60971 = c[1]; Value X_60972 = c[2]; 
const Value t139415 = listOf(({ const Value t139414[] = {P15_60970, L5_60971, X_60972, made(SHAPE(1479), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139414, uint32_t(4)); })); Value x_60973 = element(t139415, 0.0); Value y_60974 = element(t139415, 1.0);
(void)({ const Value t139416[] = {P15_60970, ({ const Value t139417[] = {Value((num(x_60973) * 0.8)), Value(0.0), Value((num(x_60973) * 0.3)), y_60974, Value(3.0)}; call(G.between_937, undefined, t139417, uint32_t(5)); }), Value(0.0), y_60974, Value(0.1)}; call(G.raise_929, undefined, t139416, uint32_t(5)); });
(void)({ const Value t139418[] = {P15_60970, ({ const Value t139419[] = {Value((num(x_60973) * 0.8)), Value(0.0), Value((num(x_60973) * 0.3)), y_60974, Value(3.0)}; call(G.two3_935, undefined, t139419, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139418, uint32_t(4)); });
(void)({ const Value t139420[] = {P15_60970, ({ const Value t139421[] = {Value((num(x_60973) * 1.55)), Value(0.0), Value((num(x_60973) * 1.62)), y_60974, Value(4.0)}; call(G.two3_935, undefined, t139421, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139420, uint32_t(4)); });
(void)({ const Value t139422[] = {P15_60970, Value((num(x_60973) * 1.62)), Value((num(x_60973) * 1.7)), Value(0.0), add(L5_60971, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139422, uint32_t(8)); });
(void)({ const Value t139423 = P15_60970; ({ const Value t139424[] = {glue({TX(89), ({ const Value t139425[] = {Value((num(x_60973) * 0.3))}; call(G.N3_922, undefined, t139425, uint32_t(1)); }), TX(1), ({ const Value t139426[] = {add(y_60974, Value(10.0))}; call(G.N3_922, undefined, t139426, uint32_t(1)); }), TX(69), ({ const Value t139427[] = {Value((num(x_60973) * 0.95))}; call(G.N3_922, undefined, t139427, uint32_t(1)); }), TX(1), ({ const Value t139428[] = {add(y_60974, Value(4.0))}; call(G.N3_922, undefined, t139428, uint32_t(1)); }), TX(69), ({ const Value t139429[] = {Value((num(x_60973) * 0.88))}; call(G.N3_922, undefined, t139429, uint32_t(1)); }), TX(1), ({ const Value t139430[] = {add(y_60974, Value(8.0))}; call(G.N3_922, undefined, t139430, uint32_t(1)); }), TX(69), ({ const Value t139431[] = {Value((num(x_60973) * 0.34))}; call(G.N3_922, undefined, t139431, uint32_t(1)); }), TX(1), ({ const Value t139432[] = {add(y_60974, Value(13.0))}; call(G.N3_922, undefined, t139432, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139423, NM(129), SITE(84199), t139424, uint32_t(3)); }); });
return undefined;
}
// draw 35505
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61082 = c[0]; Value L5_61083 = c[1]; Value X_61084 = c[2]; 
Value q2_61085 = ({ const Value t139669[] = {Value((num(L5_61083) * 0.5))}; call(X_61084, undefined, t139669, uint32_t(1)); }); Value y_61086 = ({ const Value t139670 = get(get(P15_61082, NM(171), SITE(84221)), NM(417), SITE(84222)); truthy(t139670) ? t139670 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139671 = P15_61082; ({ const Value t139672[] = {({ const Value t139673[] = {Value(((-num(q2_61085)) * 0.13)), Value((num(L5_61083) * 0.02)), Value((num(q2_61085) * 0.13)), Value((num(L5_61083) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139673, uint32_t(5)); }), y_61086}; invoke(t139671, NM(116), SITE(84223), t139672, uint32_t(2)); }); });
(void)({ const Value t139674 = P15_61082; ({ const Value t139675[] = {({ const Value t139676[] = {Value(((-num(q2_61085)) * 0.48)), Value((num(L5_61083) * 0.6)), Value((num(q2_61085) * 0.48)), Value((num(L5_61083) * 0.84)), Value((num(q2_61085) * 0.44))}; call(G.box6_932, undefined, t139676, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139674, NM(116), SITE(84224), t139675, uint32_t(2)); }); });
(void)({ const Value t139677 = P15_61082; ({ const Value t139678[] = {({ const Value t139679[] = {Value(((-num(q2_61085)) * 0.07)), Value((num(L5_61083) * 0.2)), Value((num(q2_61085) * 0.07)), Value((num(L5_61083) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139679, uint32_t(5)); }), TX(70)}; invoke(t139677, NM(116), SITE(84225), t139678, uint32_t(2)); }); });
(void)({ const Value t139680 = P15_61082; ({ const Value t139681[] = {glue({TX(89), ({ const Value t139682[] = {Value(((-num(q2_61085)) * 0.9))}; call(G.N3_922, undefined, t139682, uint32_t(1)); }), TX(1), ({ const Value t139683[] = {Value((num(L5_61083) * 0.34))}; call(G.N3_922, undefined, t139683, uint32_t(1)); }), TX(69), ({ const Value t139684[] = {Value((num(q2_61085) * 0.9))}; call(G.N3_922, undefined, t139684, uint32_t(1)); }), TX(1), ({ const Value t139685[] = {Value((num(L5_61083) * 0.34))}; call(G.N3_922, undefined, t139685, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139680, NM(117), SITE(84226), t139681, uint32_t(4)); }); });
return undefined;
}
// make3 37980
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value r4_61874 = c[0]; Value g_61875 = c[1]; Value b_61876 = c[2]; Value n3_61877 = c[3]; 
Value cv_61878 = ({ const Value t142431 = global(NM(5), SITE(85613)); ({ const Value t142432[] = {TX(19)}; invoke(t142431, NM(41), SITE(85614), t142432, uint32_t(1)); }); });
(void)({ const double t142434 = ({ const double t142433 = G.S9_1018; set(cv_61878, NM(42), Value(t142433), SITE(85615)); t142433; }); set(cv_61878, NM(29), Value(t142434), SITE(85616)); t142434; });
Value c2_61879 = ({ const Value t142435 = cv_61878; ({ const Value t142436[] = {TX(20)}; invoke(t142435, NM(43), SITE(85617), t142436, uint32_t(1)); }); });
if (!truthy(({ Value t142438; t142438 = ({ const Value t142439 = c2_61879; if (t142439.none()) goto L142437; get(t142439, NM(44), SITE(85618)); }); L142437: t142438; }))) {
return null;
}
double turn8_61880 = (num(n3_61877) * 2.1); double q2_61881 = (1.0 + (0.12 * (num(n3_61877) - 1.0)));
for (Walk t142440(({ const Value t142443 = G.LOBES_1019; invoke(t142443, NM(71), SITE(85619), nullptr, uint32_t(0)); })); t142440.next();) { const Value t142441 = listOf(t142440.now()); Value i_61882 = element(t142441, 0.0); const Value t142442 = listOf(element(t142441, 1.0)); Value x_61883 = element(t142442, 0.0); Value y_61884 = element(t142442, 1.0); Value w_61885 = element(t142442, 2.0);
{
double X_61886 = ({ double t142446 = (G.S9_1018 / 2.0); (t142446 + ((({ double t142445 = ({ double t142444 = (num(x_61883) * std::cos(turn8_61880)); (t142444 - (num(y_61884) * std::sin(turn8_61880))); }); (t142445 * G.S9_1018); }) / 2.0) * q2_61881)); }); double Y_61887 = ({ double t142449 = (G.S9_1018 / 2.0); (t142449 + (({ double t142448 = ({ double t142447 = (num(x_61883) * std::sin(turn8_61880)); (t142447 + (num(y_61884) * std::cos(turn8_61880))); }); (t142448 * G.S9_1018); }) / 2.0)); }); double R6_61888 = ({ double t142451 = ((num(w_61885) * G.S9_1018) / 2.0); (t142451 * (1.0 + (0.1 * (Jmod(({ double t142450 = (num(i_61882) * 7.0); (t142450 + (num(n3_61877) * 3.0)); }), 3.0) - 1.0)))); }); Value t_61889 = ({ const Value t142452 = c2_61879; ({ const Value t142453[] = {Value(X_61886), Value(Y_61887), Value(0.0), Value(X_61886), Value(Y_61887), Value(R6_61888)}; invoke(t142452, NM(44), SITE(85620), t142453, uint32_t(6)); }); });
(void)({ const Value t142454 = t_61889; ({ const Value t142455[] = {Value(0.0), glue({TX(218), r4_61874, TX(1), g_61875, TX(1), b_61876, TX(11591)})}; invoke(t142454, NM(45), SITE(85621), t142455, uint32_t(2)); }); });
(void)({ const Value t142456 = t_61889; ({ const Value t142457[] = {Value(0.55), glue({TX(218), r4_61874, TX(1), g_61875, TX(1), b_61876, TX(219)})}; invoke(t142456, NM(45), SITE(85622), t142457, uint32_t(2)); }); });
(void)({ const Value t142458 = t_61889; ({ const Value t142459[] = {Value(1.0), glue({TX(218), r4_61874, TX(1), g_61875, TX(1), b_61876, TX(469)})}; invoke(t142458, NM(45), SITE(85623), t142459, uint32_t(2)); }); });
(void)({ const Value t142460 = t_61889; set(c2_61879, NM(27), t142460, SITE(85624)); t142460; });
(void)({ const Value t142461 = c2_61879; ({ const Value t142462[] = {Value(0.0), Value(0.0), Value(G.S9_1018), Value(G.S9_1018)}; invoke(t142461, NM(46), SITE(85625), t142462, uint32_t(4)); }); });
}
}
return cv_61878;
}
// Y 39299
double f9474(Value b_62190, Value y_62182, Value m3_62183) { 
return (num(y_62182) - (num(b_62190) * num(m3_62183)));
}
Value w9474(const Call& c) { (void)c; const Value y_62182 = c.fn->held_()[0]; const Value m3_62183 = c.fn->held_()[1]; return Value(f9474(c[0], y_62182, m3_62183)); }
// over2 39638
Value w9505(const Call& c) { (void)c;     Value terrace4_62433 = c[0]; 
return Value(function(w9506, "", 9, {terrace4_62433}, 2));
}
// on14 41558
Value f9744(Value q2_63496, Value K2_63474, Value L5_63478) { 
return ({ const Value t146361 = K2_63474; ({ const Value t146362[] = {({ const Value t146363 = K2_63474; ({ const Value t146364[] = {({ const Value t146365 = L5_63478; ({ const Value t146366[] = {q2_63496}; invoke(t146365, NM(193), SITE(88168), t146366, uint32_t(1)); }); }), q2_63496, Value((0.9 * num(get(L5_63478, NM(65), SITE(88169)))))}; invoke(t146363, NM(480), SITE(88170), t146364, uint32_t(3)); }); })}; invoke(t146361, NM(479), SITE(88171), t146362, uint32_t(1)); }); });
}
// snowman 42902
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64090 = c[0]; Value q2_64091 = c[1]; Value T6_64092 = c[2]; 
const Value t147925 = K2_64090; needObject(t147925); Value c2_64093 = get(t147925, NM(186), SITE(89297)); Value css12_64094 = get(t147925, NM(479), SITE(89298)); Value L5_64095 = get(t147925, NM(207), SITE(89299)); const Value t147926 = T6_64092; needObject(t147926); Value x_64096 = get(t147926, NM(7), SITE(89300)); Value y_64097 = get(t147926, NM(8), SITE(89301)); Value m3_64098 = get(t147926, NM(302), SITE(89302));
(void)({ const Value t147927 = T6_64092; ({ const Value t147928[] = {x_64096, y_64097, Value(0.7)}; invoke(t147927, NM(239), SITE(89303), t147928, uint32_t(3)); }); });
(void)({ const Value t147932 = ({ const Value t147929[] = {({ const Value t147930 = K2_64090; ({ const Value t147931[] = {get(L5_64095, NM(104), SITE(89304)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64095, NM(502), SITE(89305))))))}; invoke(t147930, NM(480), SITE(89306), t147931, uint32_t(3)); }); })}; call(css12_64094, undefined, t147929, uint32_t(1)); }); set(c2_64093, NM(27), t147932, SITE(89307)); t147932; });
(void)({ const Value t147933 = get(T6_64092, NM(190), SITE(89308)); set(c2_64093, NM(289), t147933, SITE(89309)); t147933; });
(void)({ const double t147934 = 0.9; set(c2_64093, NM(290), Value(t147934), SITE(89310)); t147934; });
for (Walk t147935(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t147935.next();) { const Value t147936 = listOf(t147935.now()); Value b_64099 = element(t147936, 0.0); Value r4_64100 = element(t147936, 1.0);
{
(void)({ const Value t147937 = c2_64093; invoke(t147937, NM(119), SITE(89311), nullptr, uint32_t(0)); });
(void)({ const Value t147938 = c2_64093; ({ const Value t147939[] = {x_64096, Value((num(y_64097) - (num(b_64099) * num(m3_64098)))), Value((num(r4_64100) * num(m3_64098))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147938, NM(275), SITE(89312), t147939, uint32_t(5)); }); });
(void)({ const Value t147940 = c2_64093; invoke(t147940, NM(204), SITE(89313), nullptr, uint32_t(0)); });
(void)({ const Value t147941 = c2_64093; invoke(t147941, NM(291), SITE(89314), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147944 = ({ const Value t147942 = T6_64092; ({ const Value t147943[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t147942, NM(204), SITE(89315), t147943, uint32_t(1)); }); }); set(c2_64093, NM(27), t147944, SITE(89316)); t147944; });
(void)({ const Value t147945 = c2_64093; invoke(t147945, NM(119), SITE(89317), nullptr, uint32_t(0)); });
(void)({ const Value t147946 = c2_64093; ({ const Value t147947[] = {x_64096, Value((num(y_64097) - (1.86 * num(m3_64098))))}; invoke(t147946, NM(326), SITE(89318), t147947, uint32_t(2)); }); });
(void)({ const Value t147948 = c2_64093; ({ const Value t147949[] = {add(x_64096, Value((0.38 * num(m3_64098)))), Value((num(y_64097) - (1.8 * num(m3_64098))))}; invoke(t147948, NM(276), SITE(89319), t147949, uint32_t(2)); }); });
(void)({ const Value t147950 = c2_64093; ({ const Value t147951[] = {x_64096, Value((num(y_64097) - (1.77 * num(m3_64098))))}; invoke(t147950, NM(276), SITE(89320), t147951, uint32_t(2)); }); });
(void)({ const Value t147952 = c2_64093; invoke(t147952, NM(204), SITE(89321), nullptr, uint32_t(0)); });
(void)({ const Value t147953 = TX(727); set(c2_64093, NM(27), t147953, SITE(89322)); t147953; });
(void)({ const Value t147954 = c2_64093; ({ const Value t147955[] = {Value((num(x_64096) - (0.28 * num(m3_64098)))), Value((num(y_64097) - (2.14 * num(m3_64098)))), Value((0.56 * num(m3_64098))), Value((0.08 * num(m3_64098)))}; invoke(t147954, NM(46), SITE(89323), t147955, uint32_t(4)); }); });
(void)({ const Value t147956 = c2_64093; ({ const Value t147957[] = {Value((num(x_64096) - (0.2 * num(m3_64098)))), Value((num(y_64097) - (2.5 * num(m3_64098)))), Value((0.4 * num(m3_64098))), Value((0.38 * num(m3_64098)))}; invoke(t147956, NM(46), SITE(89324), t147957, uint32_t(4)); }); });
for (Walk t147958(listed({Value(1.15), Value(1.38)})); t147958.next();) { Value b_64101 = t147958.now();
(void)({ const Value t147959 = c2_64093; ({ const Value t147960[] = {add(x_64096, Value((0.02 * num(m3_64098)))), Value((num(y_64097) - (num(b_64101) * num(m3_64098)))), Value(1.5), Value(1.5)}; invoke(t147959, NM(46), SITE(89325), t147960, uint32_t(4)); }); });
}
if (less(get(get(K2_64090, NM(207), SITE(89326)), NM(577), SITE(89327)), Value((-2.0)), 1)) {
{
(void)({ const Value t147961 = K2_64090; ({ const Value t147962[] = {add(get(q2_64091, NM(103), SITE(89328)), Value(1.6)), get(q2_64091, NM(522), SITE(89329)), ({ const Value t147963[] = {K2_64090, get(q2_64091, NM(532), SITE(89330)), made(SHAPE(124), {TX(1079), Value((-1.0))})}; call(G.kid_1299, undefined, t147963, uint32_t(3)); })}; invoke(t147961, NM(579), SITE(89331), t147962, uint32_t(3)); }); });
(void)({ const Value t147964 = K2_64090; ({ const Value t147965[] = {Value((num(get(q2_64091, NM(103), SITE(89332))) - 1.5)), get(q2_64091, NM(522), SITE(89333)), ({ const Value t147966[] = {K2_64090, add(get(q2_64091, NM(532), SITE(89334)), Value(1.0)), made(SHAPE(124), {TX(1416), Value(1.0)})}; call(G.kid_1299, undefined, t147966, uint32_t(3)); })}; invoke(t147964, NM(579), SITE(89335), t147965, uint32_t(3)); }); });
}
}
return undefined;
}
// tvskyline 44238
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64687 = c[0]; Value i_64688 = c[1]; Value T6_64689 = c[2]; 
Value g_64690 = ({ const Value t149871 = K2_64687; ({ const Value t149872[] = {Value(0.2), get(T6_64689, NM(302), SITE(90634))}; invoke(t149871, NM(34), SITE(90635), t149872, uint32_t(2)); }); }); Value P15_64691 = f419(K2_64687, T6_64689, made(SHAPE(965), {g_64690})); Value glass3_64692 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64693 = 0.0;
for (; (e_64693 < 26.0); (e_64693 = (e_64693 + 1.0))) {
{
double a2_64694 = ({ double t149876 = ((e_64693 - 13.0) * 34.0); (t149876 + (14.0 * num(({ const Value t149874 = T6_64689; ({ const Value t149875[] = {Value(1.0), Value(e_64693)}; invoke(t149874, NM(61), SITE(90636), t149875, uint32_t(2)); }); })))); }); Value k_64695 = ({ const Value t149877 = T6_64689; ({ const Value t149878[] = {Value(2.0), Value(e_64693)}; invoke(t149877, NM(61), SITE(90637), t149878, uint32_t(2)); }); }); double h4_64696 = (less(k_64695, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t149879 = T6_64689; ({ const Value t149880[] = {Value(3.0), Value(e_64693)}; invoke(t149879, NM(61), SITE(90638), t149880, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t149881 = T6_64689; ({ const Value t149882[] = {Value(3.0), Value(e_64693)}; invoke(t149881, NM(61), SITE(90639), t149882, uint32_t(2)); }); }))))); double w_64697 = (less(k_64695, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t149883 = T6_64689; ({ const Value t149884[] = {Value(4.0), Value(e_64693)}; invoke(t149883, NM(61), SITE(90640), t149884, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t149885 = P15_64691; ({ const Value t149886[] = {Value(a2_64694), Value((-3.0)), Value(w_64697), Value(h4_64696), (less(k_64695, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t149885, NM(488), SITE(90641), t149886, uint32_t(5)); }); });
if (less(k_64695, Value(0.35), 3)) {
(void)({ const Value t149887 = P15_64691; ({ const Value t149888[] = {listed({listed({Value(a2_64694), Value((h4_64696 - 3.0))}), listed({Value((a2_64694 + 3.0)), Value((h4_64696 + 2.0))}), listed({Value(((a2_64694 + w_64697) - 3.0)), Value((h4_64696 + 2.0))}), listed({Value((a2_64694 + w_64697)), Value((h4_64696 - 3.0))})}), ({ const Value t149889 = P15_64691; ({ const Value t149890[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t149889, NM(491), SITE(90642), t149890, uint32_t(1)); }); })}; invoke(t149887, NM(487), SITE(90643), t149888, uint32_t(2)); }); });
}
(void)({ const Value t149891 = P15_64691; ({ const Value t149892[] = {Value((a2_64694 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64697 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64696 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t149893 = get(i_64688, NM(516), SITE(90644)); add(t149893, Value(e_64693)); }), made(SHAPE(1520), {Value(0.85)})}; invoke(t149891, NM(495), SITE(90645), t149892, uint32_t(10)); }); });
}
} }
(void)({ const Value t149894 = P15_64691; ({ const Value t149895[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t149894, NM(496), SITE(90646), t149895, uint32_t(6)); }); });
(void)({ const Value t149896 = P15_64691; ({ const Value t149897[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t149896, NM(349), SITE(90647), t149897, uint32_t(4)); }); });
(void)({ const Value t149898 = P15_64691; ({ const Value t149899[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t149898, NM(215), SITE(90648), t149899, uint32_t(2)); }); });
(void)({ const Value t149900 = P15_64691; ({ const Value t149901[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64688, NM(516), SITE(90649)), made(SHAPE(514), {Value(1.0)})}; invoke(t149900, NM(495), SITE(90650), t149901, uint32_t(10)); }); });
(void)({ const Value t149902 = P15_64691; ({ const Value t149903[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t149902, NM(496), SITE(90651), t149903, uint32_t(6)); }); });
for (Walk t149904(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t149904.next();) { const Value t149905 = listOf(t149904.now()); Value b_64698 = element(t149905, 0.0); Value q2_64699 = element(t149905, 1.0);
(void)({ const Value t149906 = P15_64691; ({ const Value t149907[] = {Value((-56.4)), b_64698, Value(1.8), Value(14.0), q2_64699, Value(false)}; invoke(t149906, NM(488), SITE(90652), t149907, uint32_t(6)); }); });
}
(void)({ const Value t149908 = P15_64691; ({ const Value t149909[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149908, NM(133), SITE(90653), t149909, uint32_t(4)); }); });
(void)({ const Value t149910 = P15_64691; ({ const Value t149911[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149910, NM(133), SITE(90654), t149911, uint32_t(4)); }); });
(void)({ const Value t149912 = P15_64691; ({ const Value t149913[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t149912, NM(488), SITE(90655), t149913, uint32_t(5)); }); });
(void)({ const Value t149914 = P15_64691; ({ const Value t149915[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64688, NM(516), SITE(90656)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t149914, NM(495), SITE(90657), t149915, uint32_t(10)); }); });
(void)({ const Value t149916 = P15_64691; ({ const Value t149917[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t149918 = K2_64687; ({ const Value t149919[] = {({ const Value t149920 = K2_64687; ({ const Value t149921[] = {({ const Value t149922 = get(K2_64687, NM(207), SITE(90658)); ({ const Value t149923[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t149922, NM(193), SITE(90659), t149923, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(({ const Value t149924 = get(K2_64687, NM(207), SITE(90660)); ({ const Value t149925[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t149924, NM(220), SITE(90661), t149925, uint32_t(4)); }); }))))}; invoke(t149920, NM(480), SITE(90662), t149921, uint32_t(3)); }); })}; invoke(t149918, NM(479), SITE(90663), t149919, uint32_t(1)); }); })}; invoke(t149916, NM(487), SITE(90664), t149917, uint32_t(2)); }); });
(void)({ const Value t149926 = P15_64691; ({ const Value t149927[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64691, NM(190), SITE(90665)), Value(0.8)}; invoke(t149926, NM(210), SITE(90666), t149927, uint32_t(3)); }); });
for (Walk t149928(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t149928.next();) { Value a2_64700 = t149928.now();
{
(void)({ const Value t149929 = P15_64691; ({ const Value t149930[] = {listed({listed({Value((num(a2_64700) - 1.0)), Value(0.0)}), listed({Value((num(a2_64700) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64700, Value(1.0)), Value(0.0)}), listed({add(a2_64700, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t149929, NM(497), SITE(90667), t149930, uint32_t(5)); }); });
(void)({ const Value t149931 = P15_64691; ({ const Value t149932[] = {listed({listed({listed({Value((num(a2_64700) - 16.0)), Value(74.0)}), listed({add(a2_64700, Value(50.0)), Value(74.0)})}), listed({listed({a2_64700, Value(80.0)}), listed({add(a2_64700, Value(44.0)), Value(74.0)})}), listed({listed({a2_64700, Value(80.0)}), listed({Value((num(a2_64700) - 14.0)), Value(74.0)})}), listed({listed({a2_64700, Value(74.0)}), listed({a2_64700, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t149931, NM(210), SITE(90668), t149932, uint32_t(3)); }); });
(void)({ const Value t149933 = P15_64691; ({ const Value t149934[] = {a2_64700, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149933, NM(133), SITE(90669), t149934, uint32_t(4)); }); });
}
}
(void)({ const Value t149935 = P15_64691; ({ const Value t149936[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64692}; invoke(t149935, NM(488), SITE(90670), t149936, uint32_t(5)); }); });
(void)({ const Value t149937 = P15_64691; ({ const Value t149938[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64688, NM(516), SITE(90671)), Value(90.0)), made(SHAPE(1520), {Value(0.9)})}; invoke(t149937, NM(495), SITE(90672), t149938, uint32_t(10)); }); });
return undefined;
}
// species 46114
Value w10069(const Call& c) { (void)c;     Value r4_65588 = c[0]; 
return (less(r4_65588, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65588, Value(0.72), 0) ? listed({TX(501), Value(11.0), Value(19.0)}) : (less(r4_65588, Value(0.86), 0) ? listed({TX(11728), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// bed 46307
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65626 = c[0]; Value a2_65627 = c[1]; Value w_65628 = c[2]; Value n3_65629 = c[3]; Value cols3_65630 = c[4]; Value t152213 = c[5]; if (t152213.undef()) t152213 = Value(0.0); Value b_65631 = t152213; Value t152214 = c[6]; if (t152214.undef()) t152214 = Value(0.6); Value h4_65632 = t152214; 
(void)({ const Value t152215 = P15_65626; ({ const Value t152216[] = {({ Arr* t152217 = array(3); t152217->push(listed({a2_65627, b_65631})); spread(t152217, ({ const Value t152218 = global(NM(122), SITE(92076)); ({ const Value t152219[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10083, "", 2, {a2_65627, w_65628, b_65631, h4_65632}, 2))}; invoke(t152218, NM(123), SITE(92077), t152219, uint32_t(2)); }); })); t152217->push(listed({add(a2_65627, w_65628), b_65631})); Value{t152217}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152215, NM(487), SITE(92078), t152216, uint32_t(2)); }); });
{ double e_65635 = 0.0;
for (; less(Value(e_65635), n3_65629, 0); (e_65635 = (e_65635 + 1.0))) {
{
double u_65636 = (0.08 + (0.84 * num(({ const Value t152221[] = {Value(e_65635), n3_65629}; call(G.hash_268, undefined, t152221, uint32_t(2)); }))));
(void)({ const Value t152222 = P15_65626; ({ const Value t152223[] = {add(a2_65627, Value((num(w_65628) * u_65636))), add(add(b_65631, Value(((num(h4_65632) * (0.3 + (0.55 * num(({ const Value t152224[] = {Value(e_65635), n3_65629, Value(2.0)}; call(G.hash_268, undefined, t152224, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65636))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152225[] = {Value(e_65635), n3_65629, Value(3.0)}; call(G.hash_268, undefined, t152225, uint32_t(3)); }))))), element(cols3_65630, ({ double t152226 = e_65635; Jmod(t152226, num(lengthOf(cols3_65630, SITE(92079)))); })), Value(false)}; invoke(t152222, NM(349), SITE(92080), t152223, uint32_t(5)); }); });
}
} }
return undefined;
}
// reedstacks 46660
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65834 = c[0]; Value q2_65835 = c[1]; Value T6_65836 = c[2]; 
Value P15_65837 = f419(K2_65834, T6_65836, undefined);
{ double e_65838 = 0.0;
for (; (e_65838 < 6.0); (e_65838 = (e_65838 + 1.0))) {
{
double a2_65839 = ((e_65838 - 2.5) * 2.2);
(void)({ const Value t152769 = P15_65837; ({ const Value t152770[] = {listed({listed({Value((a2_65839 - 0.9)), Value(0.0)}), listed({Value((a2_65839 - 0.16)), Value(2.2)}), listed({Value((a2_65839 - 0.3)), Value(2.8)}), listed({Value((a2_65839 + 0.3)), Value(2.8)}), listed({Value((a2_65839 + 0.16)), Value(2.2)}), listed({Value((a2_65839 + 0.9)), Value(0.0)})}), ({ Value t152771 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t152771, double(i32(e_65838) & i32(1.0))); })}; invoke(t152769, NM(487), SITE(92402), t152770, uint32_t(2)); }); });
(void)({ const Value t152772 = P15_65837; ({ const Value t152773[] = {listed({listed({listed({Value((a2_65839 - 0.2)), Value(2.1)}), listed({Value((a2_65839 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_65839 - 0.5)), Value(0.1)}), listed({Value((a2_65839 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_65839 + 0.5)), Value(0.1)}), listed({Value((a2_65839 + 0.1)), Value(2.0)})})}), get(P15_65837, NM(190), SITE(92403)), Value(0.7)}; invoke(t152772, NM(210), SITE(92404), t152773, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t152775 = less(get(K2_65834, NM(294), SITE(92405)), Value(0.5), 1); !t152775 ? Value(t152775) : ({ const Value t152774[] = {K2_65834}; call(G.out_1386, undefined, t152774, uint32_t(1)); }); }))) {
(void)({ const Value t152776[] = {K2_65834, q2_65835, Value(8.0), made(SHAPE(1585), {TX(1079), Value(3.0), TX(11763), Value((-1.0))})}; call(G.one4_1388, undefined, t152776, uint32_t(4)); });
}
return undefined;
}
// heather 47085
Value w10147(const Call& c) { (void)c;     Value i_66070 = c[0]; 
return Value(function(w10148, "", 1, {i_66070}, 2));
}
// boardsOf 48279
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66160 = c[0]; 
return (truthy(({ const Value t153620[] = {land2_66160}; call(G.countsDown_1426, undefined, t153620, uint32_t(1)); })) ? G.STROKES_1424 : G.ARROW_1425);
}
// boards3 48385
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value w_66175 = c[0]; Value k_66176 = c[1]; Value l_66177 = c[2]; 
{ double X_66178 = ((num(k_66176) * 100.0) + 1.0);
for (; ({ double t153642 = X_66178; (t153642 < ((num(k_66176) * 100.0) + 100.0)); }); ) {
{
Value q2_66179 = f787(w_66175, Value(X_66178));
if (((!truthy(q2_66179) || ({ Value t153643 = get(q2_66179, NM(61), SITE(92945)); less(t153643, Value(G.EDGE2_1447), 1); })) || ({ Value t153644 = get(q2_66179, NM(152), SITE(92946)); less(t153644, Value((0.3 / num(get(q2_66179, NM(61), SITE(92947))))), 0); }))) {
{
(void)(X_66178 = (X_66178 + 5.0));
continue;
}
}
double d_66180 = Jmax(12.0, Jmin(50.0, (num(get(q2_66179, NM(61), SITE(92948))) / 8.0))); double at19_66181 = (std::ceil(((X_66178 / d_66180) - 0.000001)) * d_66180);
if ((at19_66181 < ((num(k_66176) * 100.0) + 100.0))) {
{
Value b_66182 = f787(w_66175, Value(at19_66181));
if (truthy(({ const Value t153648 = ({ const Value t153646 = b_66182; !truthy(t153646) ? t153646 : Value(({ Value t153645 = get(b_66182, NM(61), SITE(92949)); less(t153645, Value(G.EDGE2_1447), 2); })); }); !truthy(t153648) ? t153648 : Value(({ Value t153647 = get(b_66182, NM(152), SITE(92950)); less(t153647, Value((0.3 / num(get(b_66182, NM(61), SITE(92951))))), 3); })); }))) {
(void)({ const Value t153649 = l_66177; ({ const Value t153650[] = {made(SHAPE(1598), {Value(at19_66181), TX(626), Value((-num(get(b_66182, NM(762), SITE(92952))))), Value(true), Value((({ Value t153652 = get(b_66182, NM(61), SITE(92955)); less(t153652, Value(G.BRAKE_1446), 1); }) ? 1.6 : (({ double t153651 = (at19_66181 - num(get(b_66182, NM(123), SITE(92953)))); (t153651 < ((0.5 * num(get(b_66182, NM(61), SITE(92954)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t153654 = G.ARROWS_1445; element(t153654, ({ const Value t153653[] = {w_66175, Value(at19_66181)}; call(G.kitAt_1434, undefined, t153653, uint32_t(2)); })); })})}; invoke(t153649, NM(2), SITE(92956), t153650, uint32_t(1)); }); });
}
}
}
(void)(X_66178 = (at19_66181 + 0.01));
}
} }
{ double j_66183 = 0.0;
for (; (j_66183 < 25.0); (j_66183 = (j_66183 + 1.0))) {
{
double X_66184 = (({ double t153656 = (num(k_66176) * 100.0); (t153656 + (j_66183 * 10.0)); }) + 5.0); Value q2_66185 = f787(w_66175, Value(X_66184));
if (((!truthy(q2_66185) || ({ Value t153657 = get(q2_66185, NM(61), SITE(92957)); less(t153657, Value(G.BRAKE_1446), 1); })) || (std::fabs(((X_66184 - 5.0) - num(get(q2_66185, NM(123), SITE(92958))))) > 0.1))) {
continue;
}
for (Walk t153658(listed({Value(3.0), Value(2.0), Value(1.0)})); t153658.next();) { Value n3_66186 = t153658.now();
{
double at19_66187 = ({ Value t153659 = get(q2_66185, NM(123), SITE(92959)); (num(t153659) - (50.0 * num(n3_66186))); }); Value b_66188 = f787(w_66175, Value(at19_66187));
if (truthy(({ const Value t153660 = b_66188; !truthy(t153660) ? t153660 : Value(less(get(b_66188, NM(61), SITE(92960)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66187 >= (num(k_66176) * 100.0)) && (at19_66187 < ((num(k_66176) * 100.0) + 100.0)))) {
for (Walk t153661(listed({Value((-1.0)), Value(1.0)})); t153661.next();) { Value side8_66189 = t153661.now();
(void)({ const Value t153662 = l_66177; ({ const Value t153663[] = {made(SHAPE(1599), {Value(at19_66187), TX(626), side8_66189, Value(true), Value(1.3), n3_66186, ({ Value t153665 = G.ARROWS_1445; element(t153665, ({ const Value t153664[] = {w_66175, Value(at19_66187)}; call(G.kitAt_1434, undefined, t153664, uint32_t(2)); })); })})}; invoke(t153662, NM(2), SITE(92961), t153663, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 48846
Value w10225(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_66312 = c.fn->held_()[0]; const Value side8_66313 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(93128)), NM(457), SITE(93129)))) {
return Value(array());
}
double m3_66314 = ({ double t153879 = G.CELL5_1502; (t153879 / G.STEP_1503); }); double N8_66315 = (m3_66314 + (2.0 * G.PAD_1504));
Value v_66317 = ({ const Value t153880 = global(NM(122), SITE(93130)); ({ const Value t153881[] = {made(SHAPE(6), {Value(N8_66315)}), Value(function(w10227, "", 2, {side8_66313, n3_66312, Value(m3_66314), self}, 2))}; invoke(t153880, NM(123), SITE(93131), t153881, uint32_t(2)); }); });

(void)(v_66317 = ({ Value t153883 = ({ Value t153882 = v_66317; f10228(t153882, G.HOLE_1505, true); }); f10228(t153883, G.HOLE_1505, false); }));
(void)(v_66317 = ({ Value t153885 = ({ Value t153884 = v_66317; f10228(t153884, G.LONG2_1506, false); }); f10228(t153885, G.LONG2_1506, true); }));
Value cut3_66319 = ({ const Value t153886 = v_66317; ({ const Value t153887[] = {Value(function(w10230, "", 2, {side8_66313, n3_66312, Value(m3_66314), self}, 2))}; invoke(t153886, NM(16), SITE(93132), t153887, uint32_t(1)); }); });
return ({ const Value t153888 = cut3_66319; ({ const Value t153889[] = {Value(G.PAD_1504), Value((N8_66315 - G.PAD_1504))}; invoke(t153888, NM(74), SITE(93133), t153889, uint32_t(2)); }); });
}
// function 49597
Value w10302(const Call& c) { (void)c;     Value i_66712 = c[0]; 
return get(i_66712, NM(103), SITE(93667));
}
// others 53097
Value w10605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68015 = c[0]; Value W9_68016 = c[1]; Value but_68017 = c[2]; 
Value T6_68018 = get(self, NM(807), SITE(96331)); Value out10_68019 = Value(array());
for (Walk t157578(get(T6_68018, NM(117), SITE(96332))); t157578.next();) { Value q2_68020 = t157578.now();
{
if ((equal(q2_68020, o_68015) || equal(q2_68020, but_68017))) {
continue;
}
double d_68021 = ({ Value t157579 = get(q2_68020, NM(103), SITE(96333)); (num(t157579) - num(get(o_68015, NM(103), SITE(96334)))); });
if ((std::fabs(d_68021) > (40.0 + (num(({ Value t157580 = get(q2_68020, NM(296), SITE(96335)); add(t157580, get(o_68015, NM(296), SITE(96336))); })) * num(W9_68016))))) {
continue;
}
Value m3_68022 = ({ const Value t157581 = self; ({ const Value t157582[] = {o_68015, q2_68020, W9_68016}; invoke(t157581, NM(457), SITE(96337), t157582, uint32_t(3)); }); });
if (!truthy(m3_68022)) {
continue;
}
if (((({ Value t157583 = get(q2_68020, NM(370), SITE(96338)); equal(t157583, get(o_68015, NM(370), SITE(96339))); }) && !truthy(get(q2_68020, NM(757), SITE(96340)))) && less(element(m3_68022, 0.0), Value(0.0), 1))) {
{
double u_68026 = std::fabs(({ Value t157584 = get(q2_68020, NM(296), SITE(96341)); (num(t157584) - num(get(o_68015, NM(296), SITE(96342)))); }));
if (less(element(m3_68022, 0.0), Value((0.7 + (u_68026 / 9.0))), 1)) {
continue;
}
}
}
Value h4_68023 = ({ const Value t157585[] = {q2_68020}; call(G.halfOf_1757, undefined, t157585, uint32_t(1)); }); Value z0_68024 = ({ const Value t157588 = get(q2_68020, NM(224), SITE(96343)); !t157588.none() ? t157588 : ({ const Value t157586 = get(T6_68018, NM(4), SITE(96344)); ({ const Value t157587[] = {get(q2_68020, NM(103), SITE(96345)), get(q2_68020, NM(81), SITE(96346)), get(q2_68020, NM(370), SITE(96347))}; invoke(t157586, NM(522), SITE(96348), t157587, uint32_t(3)); }); }); }); Value z1_68025 = ({ const Value t157593 = get(q2_68020, NM(224), SITE(96349)); !t157593.none() ? t157593 : (truthy(({ const Value t157592 = get(q2_68020, NM(757), SITE(96355)); truthy(t157592) ? t157592 : Value(({ Value t157591 = get(q2_68020, NM(428), SITE(96356)); equal(t157591, ({ 0.0; undefined; })); })); })) ? z0_68024 : ({ const Value t157589 = get(T6_68018, NM(4), SITE(96350)); ({ const Value t157590[] = {get(q2_68020, NM(103), SITE(96351)), get(q2_68020, NM(428), SITE(96352)), get(q2_68020, NM(370), SITE(96353))}; invoke(t157589, NM(522), SITE(96354), t157590, uint32_t(3)); }); })); });
(void)({ const Value t157594 = out10_68019; ({ const Value t157595[] = {made(SHAPE(1650), {q2_68020, Value((Jmin(num(z0_68024), num(z1_68025)) - num(h4_68023))), add(Value(Jmax(num(z0_68024), num(z1_68025))), h4_68023), element(m3_68022, 0.0), element(m3_68022, 1.0)})}; invoke(t157594, NM(2), SITE(96357), t157595, uint32_t(1)); }); });
}
}
return out10_68019;
}
// constructor 53279
Value w10628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68162 = c[0]; 
(void)({ const Value t157861 = T6_68162; set(self, NM(807), t157861, SITE(96566)); t157861; });
(void)({ const bool t157862 = false; set(self, NM(220), Value(t157862), SITE(96567)); t157862; });
(void)({ const double t157863 = 0.0; set(self, NM(117), Value(t157863), SITE(96568)); t157863; });
(void)({ const Value t157864 = null; set(self, NM(152), t157864, SITE(96569)); t157864; });
(void)({ const double t157865 = 1.0; set(self, NM(126), Value(t157865), SITE(96570)); t157865; });
(void)({ const Value t157866 = null; set(self, NM(780), t157866, SITE(96571)); t157866; });
(void)({ const Value t157867 = made(SHAPE(1656), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t157867, SITE(96572)); t157867; });
(void)({ const Value t157868 = null; set(self, NM(359), t157868, SITE(96573)); t157868; });
(void)({ const double t157869 = 0.0; set(self, NM(2450), Value(t157869), SITE(96574)); t157869; });
(void)({ const Value t157870 = null; set(self, NM(1294), t157870, SITE(96575)); t157870; });
(void)({ const Value t157872 = ({ const Value t157871[] = {T6_68162}; construct(G.Strips_1765, t157871, uint32_t(1)); }); set(self, NM(857), t157872, SITE(96576)); t157872; });
(void)({ Value t157874 = get(self, NM(857), SITE(96577)); ({ const Value t157873 = Value(function(w10629, "", 1, {self}, 2)); set(t157874, NM(2682), t157873, SITE(96578)); t157873; }); });
(void)({ const Value t157876 = ({ const Value t157875[] = {Value((G.SEE_1767 + 1.0))}; construct(global(NM(205), SITE(96579)), t157875, uint32_t(1)); }); set(self, NM(1565), t157876, SITE(96580)); t157876; });
(void)({ const Value t157877 = construct(global(NM(653), SITE(96581)), nullptr, uint32_t(0)); set(self, NM(1848), t157877, SITE(96582)); t157877; });
(void)({ const Value t157878 = null; set(self, NM(146), t157878, SITE(96583)); t157878; });
(void)({ const bool t157879 = false; set(self, NM(629), Value(t157879), SITE(96584)); t157879; });
(void)({ const double t157880 = 0.0; set(self, NM(3014), Value(t157880), SITE(96585)); t157880; });
(void)({ const Value t157881 = null; set(self, NM(2104), t157881, SITE(96586)); t157881; });
return self;
}
// hits 54005
Value w10684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68529 = c[0]; Value me_68530 = c[1]; Value t158876 = c[2]; if (t158876.undef()) t158876 = ({ const Value t158877 = get(get(self, NM(807), SITE(97588)), NM(4), SITE(97589)); ({ const Value t158878[] = {get(o_68529, NM(103), SITE(97590)), get(o_68529, NM(81), SITE(97591)), get(o_68529, NM(370), SITE(97592))}; invoke(t158877, NM(522), SITE(97593), t158878, uint32_t(3)); }); }); Value z_68531 = t158876; Value t158879 = c[3]; if (t158879.undef()) t158879 = Value(0.1); Value air_68532 = t158879; 
Value h4_68533 = add(({ const Value t158880[] = {o_68529}; call(G.halfOf_1757, undefined, t158880, uint32_t(1)); }), air_68532);
return Value((({ Value t158881 = add(z_68531, h4_68533); less(t158881, get(me_68530, NM(60), SITE(97594)), 1); }) && ({ double t158882 = (num(z_68531) - num(h4_68533)); less(Value(t158882), get(me_68530, NM(129), SITE(97595)), 0); })));
}
// slimmer 54819
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value o_68863 = c[0]; 
return Value(less(({ const Value t159986[] = {o_68863}; call(G.halfOf_1757, undefined, t159986, uint32_t(1)); }), Value(0.5), 0));
}
// who 54908
Value w10750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68881 = c[0]; Value road7_68882 = c[1]; 
Value id_68883 = get(get(get(self, NM(4), SITE(98913)), NM(104), SITE(98914)), NM(80), SITE(98915)); Value W9_68884 = get(self, NM(642), SITE(98916));
(void)({ const double t160111 = 0.0; set(W9_68884, NM(82), Value(t160111), SITE(98917)); t160111; });
double all6_68885 = 0.0;
for (Walk t160112(l_68881); t160112.next();) { Value e_68887 = t160112.now();
{
double x_68888 = (truthy(({ const Value t160118 = element(e_68887, 4.0); !truthy(t160118) ? t160118 : Value(!truthy(({ const Value t160115 = e_68887; const Value t160116 = element(t160115, Value(4.0)); ({ const Value t160117[] = {get(self, NM(219), SITE(98919))}; call(t160116, t160115, t160117, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t160114 = element(e_68887, 1.0); (num(t160114) * num(({ Value t160113 = element(e_68887, 0.0); f921(t160113, id_68883, get(self, NM(219), SITE(98918)), road7_68882); }))); }));
(void)({ const Value t160119 = W9_68884; ({ const Value t160120[] = {Value(x_68888)}; invoke(t160119, NM(2), SITE(98920), t160120, uint32_t(1)); }); });
(void)(all6_68885 = (all6_68885 + x_68888));
}
}
double a2_68886 = ({ Value t160122 = ({ const Value t160121 = self; invoke(t160121, NM(1391), SITE(98921), nullptr, uint32_t(0)); }); (num(t160122) * all6_68885); });
{ double i_68889 = 0.0;
for (; ({ double t160124 = i_68889; less(Value(t160124), lengthOf(l_68881, SITE(98922)), 0); }); (i_68889 = (i_68889 + 1.0))) {
if ((less(element(W9_68884, i_68889), Value(0.0), 1) && ((a2_68886 = ({ double t160125 = a2_68886; (t160125 - num(element(W9_68884, i_68889))); })) <= 0.0))) {
return element(l_68881, i_68889);
}
} }
return element(l_68881, 0.0);
}
// function 55128
Value w10774(const Call& c) { (void)c;   const Value o_69006 = c.fn->held_()[0]; const Value secs2_69007 = c.fn->held_()[1]; const Value E2_69008 = c.fn->held_()[2];  Value x_69009 = c[0]; 
return Value((((less(get(x_69009, NM(370), SITE(99265)), Value(0.0), 0) && !truthy(get(x_69009, NM(757), SITE(99266)))) && ({ Value t160475 = get(x_69009, NM(103), SITE(99267)); less(t160475, Value((num(get(o_69006, NM(103), SITE(99268))) - 6.0)), 1); })) && less(Value(({ double t160479 = ({ Value t160476 = get(x_69009, NM(103), SITE(99269)); (num(t160476) - (num(get(x_69009, NM(85), SITE(99270))) / 2.0)); }); (t160479 - ((less(get(x_69009, NM(296), SITE(99273)), Value(0.5), 1) ? ({ Value t160478 = get(x_69009, NM(296), SITE(99271)); Jmax(num(t160478), num(({ const Value t160477 = get(x_69009, NM(2537), SITE(99272)); truthy(t160477) ? t160477 : Value(0.0); }))); }) : 0.0) * num(secs2_69007))); })), E2_69008, 0)));
}
// function 55918
Value w10811(const Call& c) { (void)c;   const Value o_69258 = c.fn->held_()[0]; const Value q2_69261 = c.fn->held_()[1];  Value x_69326 = c[0]; 
if (truthy(({ const Value t161787 = ({ const Value t161785 = ({ const bool t161783 = (equal(x_69326, o_69258) || ({ Value t161782 = get(x_69326, NM(370), SITE(101002)); !equal(t161782, get(o_69258, NM(370), SITE(101003))); })); t161783 ? Value(t161783) : get(x_69326, NM(757), SITE(101004)); }); truthy(t161785) ? t161785 : Value(({ Value t161784 = get(x_69326, NM(296), SITE(101005)); less(t161784, add(get(o_69258, NM(296), SITE(101006)), Value(2.0)), 0); })); }); truthy(t161787) ? t161787 : Value(less((less(get(x_69326, NM(370), SITE(101010)), Value(0.0), 1) ? get(x_69326, NM(81), SITE(101007)) : ({ Value t161786 = get(x_69326, NM(81), SITE(101008)); add(t161786, get(q2_69261, NM(302), SITE(101009))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_69327 = ({ double t161791 = ({ double t161789 = ({ Value t161788 = get(o_69258, NM(103), SITE(101011)); (num(t161788) - num(get(x_69326, NM(103), SITE(101012)))); }); (t161789 * num(get(o_69258, NM(370), SITE(101013)))); }); (t161791 - (num(({ Value t161790 = get(o_69258, NM(85), SITE(101014)); add(t161790, get(x_69326, NM(85), SITE(101015))); })) / 2.0)); });
return Value(((g_69327 > (-1.0)) && ((g_69327 / ({ Value t161792 = get(x_69326, NM(296), SITE(101016)); (num(t161792) - num(get(o_69258, NM(296), SITE(101017)))); })) < 3.2)));
}
// P4 56143
Value w10819(const Call& c) { (void)c;     Value t_69413 = c[0]; 
return ({ const Value t162053[] = {t_69413}; construct(global(NM(274), SITE(101352)), t162053, uint32_t(1)); });
}
// harp 57290
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value t_70110 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t163310[] = {Value((num(t_70110) * 5.0))}; call(G.sin3_1887, undefined, t163310, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163311[] = {Value((num(t_70110) * 2.5))}; call(G.sin3_1887, undefined, t163311, uint32_t(1)); }))))});
}
// pump 57387
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value t_70181 = c[0]; 
double u_70182 = (0.5 + (0.5 * num(({ const Value t163426[] = {Value((num(t_70181) * 9.0))}; call(G.sin3_1887, undefined, t163426, uint32_t(1)); }))));
return made(SHAPE(1745), {Value((0.28 + (0.14 * u_70182))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_70182)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// spell 58503
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value T6_70277 = c[0]; Value id_70278 = c[1]; Value every2_70279 = c[2]; Value chance_70280 = c[3]; Value from4_70281 = c[4]; Value to2_70282 = c[5]; Value ramp_70283 = c[6]; Value n3_70284 = c[7]; 
double u_70285 = ({ double t163592 = (num(T6_70277) / num(every2_70279)); (t163592 + Jmod(({ double t163591 = (num(id_70278) * 0.37); (t163591 + (num(n3_70284) * 0.619)); }), 1.0)); }); Value i_70286 = ({ const Value t163593[] = {Value(u_70285)}; call(G.floor2_1917, undefined, t163593, uint32_t(1)); }); double f3_70287 = (u_70285 - num(i_70286));
return Value((less(({ const Value t163597[] = {Value(double(i32(num(id_70278)) | i32(0.0))), n3_70284, i_70286}; call(G.hash_268, undefined, t163597, uint32_t(3)); }), chance_70280, 0) ? ({ Value t163596 = ({ const Value t163594[] = {Value(f3_70287), from4_70281, add(from4_70281, ramp_70283)}; call(G.ease_267, undefined, t163594, uint32_t(3)); }); (num(t163596) * (1.0 - num(({ const Value t163595[] = {Value(f3_70287), Value((num(to2_70282) - num(ramp_70283))), to2_70282}; call(G.ease_267, undefined, t163595, uint32_t(3)); })))); }) : 0.0));
}
// function 61601
Value w11169(const Call& c) { (void)c;   const double mid6_70550 = num(c.fn->held_()[0]);  Value t_70560 = c[0]; 
return ({ Obj* t164132 = object(2); copyInto(t164132, t_70560); t164132->put(NM(488), ({ Obj* t164133 = object(3); copyInto(t164133, get(t_70560, NM(488), SITE(102273))); t164133->put(NM(7), Value(((2.0 * mid6_70550) - num(get(get(t_70560, NM(488), SITE(102274)), NM(7), SITE(102275)))))); t164133->put(NM(103), Value((-num(get(get(t_70560, NM(488), SITE(102276)), NM(103), SITE(102277)))))); Value{t164133}; })); Value{t164132}; });
}
// constructor 63152
Value w11284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71068 = c[0]; 
(void)({ const Value t165744 = w_71068; set(self, NM(4), t165744, SITE(103220)); t165744; });
(void)({ const Value t165745 = Value(array()); set(self, NM(117), t165745, SITE(103221)); t165745; });
(void)({ const Value t165746 = null; set(self, NM(532), t165746, SITE(103222)); t165746; });
(void)({ const double t165747 = 0.0; set(self, NM(220), Value(t165747), SITE(103223)); t165747; });
(void)({ const double t165748 = 0.0; set(self, NM(126), Value(t165748), SITE(103224)); t165748; });
(void)({ const Value t165749 = null; set(self, NM(1023), t165749, SITE(103225)); t165749; });
(void)({ const Value t165750 = null; set(self, NM(670), t165750, SITE(103226)); t165750; });
(void)({ const double t165751 = 0.0; set(self, NM(2349), Value(t165751), SITE(103227)); t165751; });
return self;
}
// function 68457
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71574 = c[0]; 
Value a2_71575 = ({ const Value t168091 = S44_71574; ({ const Value t168092[] = {TX(1402), TX(13)}; invoke(t168091, NM(1138), SITE(105243), t168092, uint32_t(2)); }); }); Value b_71576 = ({ const Value t168093 = S44_71574; ({ const Value t168094[] = {TX(1171), TX(13)}; invoke(t168093, NM(1138), SITE(105244), t168094, uint32_t(2)); }); });
(void)({ const Value t168095 = b_71576; const Value t168097 = get(t168095, NM(7), SITE(105245)); const double t168098 = (num(t168097) - 1.0); set(t168095, NM(7), Value(t168098), SITE(105246)); t168098; });
Value m3_71577 = ({ const Value t168099 = S44_71574; ({ const Value t168100[] = {({ const Value t168101 = S44_71574; ({ const Value t168102[] = {TX(1345), TX(1122), TX(1121)}; invoke(t168101, NM(1137), SITE(105247), t168102, uint32_t(3)); }); }), TX(13)}; invoke(t168099, NM(1138), SITE(105248), t168100, uint32_t(2)); }); });
(void)({ const Value t168103 = m3_71577; const Value t168105 = get(t168103, NM(7), SITE(105249)); const double t168106 = (num(t168105) - 2.4); set(t168103, NM(7), Value(t168106), SITE(105250)); t168106; });
(void)({ const Value t168107 = S44_71574; ({ const Value t168108[] = {({ const Value t168109 = m3_71577; ({ const Value t168110[] = {Value((num(get(S44_71574, NM(7), SITE(105251))) - 2.0)), get(S44_71574, NM(522), SITE(105252))}; invoke(t168109, NM(1136), SITE(105253), t168110, uint32_t(2)); }); })}; invoke(t168107, NM(453), SITE(105254), t168108, uint32_t(1)); }); });
{ double i_71578 = 0.0;
for (; (i_71578 < 6.0); (i_71578 = (i_71578 + 1.0))) {
{
Value x_71579 = ({ Value t168114 = get(S44_71574, NM(7), SITE(105255)); add(t168114, ({ const Value t168112 = S44_71574; ({ const Value t168113[] = {Value((-3.0)), Value(3.0)}; invoke(t168112, NM(126), SITE(105256), t168113, uint32_t(2)); }); })); });
if (truthy(({ const Value t168115 = S44_71574; ({ const Value t168116[] = {Value(0.35)}; invoke(t168115, NM(124), SITE(105257), t168116, uint32_t(1)); }); }))) {
(void)({ const Value t168117 = S44_71574; ({ const Value t168118[] = {TX(1415), Value((-18.0)), a2_71575}; invoke(t168117, NM(1122), SITE(105258), t168118, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168119 = S44_71574; ({ const Value t168120[] = {({ const Value t168121 = a2_71575; ({ const Value t168122[] = {x_71579, get(S44_71574, NM(522), SITE(105259)), made(SHAPE(282), {Value(true)})}; invoke(t168121, NM(1136), SITE(105260), t168122, uint32_t(3)); }); }), ({ const Value t168123 = b_71576; ({ const Value t168124[] = {add(x_71579, Value((truthy(double(i32(i_71578) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71574, NM(522), SITE(105261)), made(SHAPE(282), {Value(true)})}; invoke(t168123, NM(1136), SITE(105262), t168124, uint32_t(3)); }); })}; invoke(t168119, NM(292), SITE(105263), t168120, uint32_t(2)); }); })});
if (truthy(({ const Value t168125 = S44_71574; ({ const Value t168126[] = {Value(0.12)}; invoke(t168125, NM(124), SITE(105264), t168126, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168127 = a2_71575; ({ const Value t168128[] = {TX(1462), Value(1.6)}; invoke(t168127, NM(1140), SITE(105265), t168128, uint32_t(2)); }); })});
(void)({ const Value t168129 = S44_71574; ({ const Value t168130[] = {TX(1677), Value((-18.0)), a2_71575}; invoke(t168129, NM(1122), SITE(105266), t168130, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168131 = S44_71574; ({ const Value t168132[] = {({ const Value t168133 = m3_71577; ({ const Value t168134[] = {Value((num(get(a2_71575, NM(7), SITE(105267))) - 0.5)), get(S44_71574, NM(522), SITE(105268)), made(SHAPE(282), {Value(true)})}; invoke(t168133, NM(1136), SITE(105269), t168134, uint32_t(3)); }); }), ({ const Value t168135 = a2_71575; ({ const Value t168136[] = {TX(1573), Value(2.0)}; invoke(t168135, NM(1140), SITE(105270), t168136, uint32_t(2)); }); })}; invoke(t168131, NM(292), SITE(105271), t168132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168137 = S44_71574; ({ const Value t168138[] = {({ const Value t168139 = m3_71577; ({ const Value t168140[] = {TX(1572), Value(4.0)}; invoke(t168139, NM(1140), SITE(105272), t168140, uint32_t(2)); }); }), ({ const Value t168141 = a2_71575; ({ const Value t168142[] = {TX(1573), Value(3.5)}; invoke(t168141, NM(1140), SITE(105273), t168142, uint32_t(2)); }); })}; invoke(t168137, NM(292), SITE(105274), t168138, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t168143 = m3_71577; ({ const Value t168144[] = {a2_71575}; invoke(t168143, NM(256), SITE(105275), t168144, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168145 = m3_71577; ({ const Value t168146[] = {TX(1416), Value(2.0)}; invoke(t168145, NM(1140), SITE(105276), t168146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168147 = S44_71574; ({ const Value t168148[] = {({ const Value t168149 = m3_71577; ({ const Value t168150[] = {Value(1.0)}; invoke(t168149, NM(143), SITE(105277), t168150, uint32_t(1)); }); }), ({ const Value t168151 = a2_71575; ({ const Value t168152[] = {Value(1.0)}; invoke(t168151, NM(143), SITE(105278), t168152, uint32_t(1)); }); }), ({ const Value t168153 = b_71576; ({ const Value t168154[] = {Value(1.0)}; invoke(t168153, NM(143), SITE(105279), t168154, uint32_t(1)); }); })}; invoke(t168147, NM(292), SITE(105280), t168148, uint32_t(3)); }); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68502
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71584 = c.fn->held_()[0]; const Value S44_71580 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168224 = d_71584; ({ const Value t168225[] = {add(element(get(S44_71580, NM(545), SITE(105334)), 1.0), Value(3.0)), get(S44_71580, NM(522), SITE(105335)), made(SHAPE(271), {Value(2.0)})}; invoke(t168224, NM(1136), SITE(105336), t168225, uint32_t(3)); }); })});
(void)({ const bool t168226 = true; set(d_71584, NM(1144), Value(t168226), SITE(105337)); t168226; });
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68545
Value w11440(const Call& c) { (void)c;   const Value S44_71588 = c.fn->held_()[0];  Value a2_71590 = c[0]; Value i_71591 = c[1]; 
return ({ const Value t168295 = a2_71590; ({ const Value t168296[] = {Value(({ double t168297 = (num(get(S44_71588, NM(7), SITE(105378))) - 0.8); (t168297 + (num(i_71591) * 1.6)); })), get(S44_71588, NM(522), SITE(105379))}; invoke(t168295, NM(1136), SITE(105380), t168296, uint32_t(2)); }); });
}
// function 70598
Value w11621(const Call& c) { (void)c;     Value a2_72145 = c[0]; Value b_72146 = c[1]; 
return Value(({ const double t170719 = ({ Value t170717 = element(get(a2_72145, NM(140), SITE(107368)), 0.0); (num(t170717) - num(element(get(b_72146, NM(140), SITE(107369)), 0.0))); }); truthy(t170719) ? t170719 : ({ Value t170718 = element(get(a2_72145, NM(140), SITE(107370)), 1.0); (num(t170718) - num(element(get(b_72146, NM(140), SITE(107371)), 1.0))); }); }));
}
// ladder 71085
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72654 = c[0]; Value a2_72655 = c[1]; Value x_72656 = c[2]; Value y_72657 = c[3]; Value m3_72658 = c[4]; Value t_72659 = c[5]; 
Value P15_72660 = ({ const Value t171502[] = {K2_72654, a2_72655, x_72656, y_72657, m3_72658}; call(G.pen2_2234, undefined, t171502, uint32_t(5)); }); Value q2_72661 = ({ const Value t171503[] = {TX(1514)}; call(t_72659, undefined, t171503, uint32_t(1)); });
(void)({ const Value t171504 = P15_72660; ({ const Value t171505[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72661, Value(0.05)}; invoke(t171504, NM(49), SITE(107905), t171505, uint32_t(3)); }); });
(void)({ const Value t171506 = P15_72660; ({ const Value t171507[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72661, Value(0.05)}; invoke(t171506, NM(49), SITE(107906), t171507, uint32_t(3)); }); });
{ double i_72662 = 1.0;
for (; (i_72662 < 10.0); (i_72662 = (i_72662 + 1.0))) {
(void)({ const Value t171509 = P15_72660; ({ const Value t171510[] = {listed({listed({Value(((-0.5) + (i_72662 * 0.06))), Value((i_72662 * 0.32))}), listed({Value(((-0.2) + (i_72662 * 0.055))), Value((i_72662 * 0.32))})}), q2_72661}; invoke(t171509, NM(49), SITE(107907), t171510, uint32_t(2)); }); });
} }
return undefined;
}
// field 72876
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2508;
}
// extinguisher 72920
Value w11844(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_2470;
}
// function 73480
Value w11916(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73563 = c.fn->held_()[0]; const Value ph_73561 = c.fn->held_()[1]; const double d_73565 = num(c.fn->held_()[2]);  Value x_73569 = c[0]; Value y_73570 = c[1]; 
double a2_73571 = 0.0;
Value m3_73572 = ({ const Value t173447[] = {({ double t173448 = (num(x_73569) * 0.8); add(Value(t173448), element(element(l_73563, 0.0), 5.0)); }), Value(({ double t173449 = (num(y_73570) * 0.8); (t173449 + (num(ph_73561) * 0.012)); }))}; call(G.fb_2286, undefined, t173447, uint32_t(2)); }); Value m22_73573 = ({ const Value t173450[] = {Value((num(x_73569) * 1.9)), ({ double t173451 = (num(y_73570) * 1.9); add(Value(t173451), element(element(l_73563, 0.0), 5.0)); })}; call(G.fb_2286, undefined, t173450, uint32_t(2)); });
for (Walk t173452(l_73563); t173452.next();) { const Value t173453 = listOf(t173452.now()); Value hx7_73574 = element(t173453, 0.0); Value hy2_73575 = element(t173453, 1.0); Value L5_73576 = element(t173453, 2.0); Value drop4_73577 = element(t173453, 3.0); Value w_73578 = element(t173453, 4.0); Value s2_73579 = element(t173453, 5.0); Value k_73580 = element(t173453, 6.0);
{
double t_73581 = (((num(x_73569) - num(hx7_73574)) * d_73565) / num(L5_73576));
if (((t_73581 < (-0.16)) || (t_73581 > 1.05))) {
continue;
}
double p_73582 = Jmax(0.0, t_73581); double yc_73583 = ({ double t173454 = (num(hy2_73575) - ((num(drop4_73577) * (1.0 - std::exp(((-1.7) * p_73582)))) / 0.82)); (t173454 + ((t_73581 < 0.1) ? (((((0.5 * (0.1 - t_73581)) * (0.1 - t_73581)) * 8.0) * num(w_73578)) * 6.0) : 0.0)); }); double W_2_73584 = (num(w_73578) * ((1.0 - (0.1 * p_73582)) + ((0.9 * p_73582) * p_73582))); double v_73585 = (({ double t173455 = (num(y_73570) - yc_73583); (t173455 + (0.03 * num(m3_73572))); }) / W_2_73584);
if (((v_73585 < (-2.6)) || (v_73585 > 3.4))) {
continue;
}
Value th2_73586 = ({ const Value t173456[] = {add(Value((t_73581 * 0.13)), s2_73579), Value((({ double t173457 = ((v_73585 * 0.17) + (0.05 * num(m22_73573))); (t173457 + (num(s2_73579) * 0.713)); }) + 0.31))}; call(G.fb_2286, undefined, t173456, uint32_t(2)); }); double tuft4_73587 = std::exp((-Jpow(((t_73581 - 0.02) / 0.11), 2.0))); Value up6_73588 = ((v_73585 > 0.0) ? ({ const Value t173458[] = {Value(0.85), Value(0.3), Value(tuft4_73587)}; call(G.mix3_265, undefined, t173458, uint32_t(3)); }) : Value(1.5)); double e_73589 = ({ double t173462 = ({ double t173460 = std::exp((((-v_73585) * v_73585) * num(up6_73588))); (t173460 * num(({ const Value t173459[] = {Value(t_73581), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t173459, uint32_t(3)); }))); }); (t173462 * (1.0 - num(({ const Value t173461[] = {Value((t_73581 + (0.2 * num(m3_73572)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t173461, uint32_t(3)); })))); });
(void)(a2_73571 = ({ double t173466 = a2_73571; (t173466 + ({ double t173465 = (num(k_73580) * e_73589); (t173465 * num(({ const Value t173463[] = {Value(({ double t173464 = (0.4 + (1.25 * num(th2_73586))); (t173464 + ((1.1 * tuft4_73587) * num(add(Value(0.7), m22_73573)))); }))}; call(G.clamp4_264, undefined, t173463, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2288 = Value((1.0 - std::exp(((-1.6) * a2_73571)))));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.2 * (1.0 - num(G.A_2288)))));
return undefined;
}
// function 73616
Value w11938(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73783 = c.fn->held_()[0]; const double ca_73781 = num(c.fn->held_()[1]); const double sa_73782 = num(c.fn->held_()[2]); const Value s1_73784 = c.fn->held_()[3]; const Value ph_73778 = c.fn->held_()[4];  Value U2_73785 = c[0]; Value Z7_73786 = c[1]; Value lod_73787 = c[2]; 
double b_73788 = (0.5 * num(({ const Value t173680[] = {add(Value((num(U2_73785) * 0.05)), s0_73783), Value((num(Z7_73786) * 0.05))}; call(G.fb_2286, undefined, t173680, uint32_t(2)); }))); double x_73789 = ({ double t173681 = (num(U2_73785) * ca_73781); (t173681 + (num(Z7_73786) * sa_73782)); }); double y_73790 = (({ double t173682 = ((-num(U2_73785)) * sa_73782); (t173682 + (num(Z7_73786) * ca_73781)); }) + b_73788); Value m3_73791 = ({ const Value t173683[] = {add(Value((x_73789 * 0.05)), s0_73783), ({ Value t173684 = add(Value((y_73790 * 0.15)), s1_73784); add(t173684, Value((num(ph_73778) * 0.003))); })}; call(G.fb_2286, undefined, t173683, uint32_t(2)); }); Value n3_73792 = ({ const Value t173685[] = {add(Value((x_73789 * 0.07)), s1_73784), Value((y_73790 * 0.62))}; call(G.fb_2286, undefined, t173685, uint32_t(2)); }); Value f3_73793 = ({ const Value t173686[] = {Value((x_73789 * 0.16)), add(Value((y_73790 * 1.9)), s0_73783)}; call(G.fb_2286, undefined, t173686, uint32_t(2)); });
(void)(G.A_2288 = ({ const Value t173687[] = {Value(({ double t173689 = (0.46 + (0.75 * num(m3_73791))); (t173689 + (({ double t173688 = (0.42 * num(n3_73792)); (t173688 + (0.26 * num(f3_73793))); }) * num(lod_73787))); }))}; call(G.clamp4_264, undefined, t173687, uint32_t(1)); }));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.25 * (1.0 - num(G.A_2288)))));
return undefined;
}
// snowman 76495
Value w12100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74576 = c[0]; Value P15_74577 = c[1]; Value r4_74578 = c[2]; Value thumb_74579 = c[3]; 
Value w_74580 = get(c2_74576, NM(290), SITE(111422));
(void)({ const Value t176420 = ({ const Value t176419[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74577, undefined, t176419, uint32_t(1)); }); set(c2_74576, NM(27), t176420, SITE(111423)); t176420; });
for (Walk t176421(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t176421.next();) { const Value t176422 = listOf(t176421.now()); Value y_74581 = element(t176422, 0.0); Value R6_74582 = element(t176422, 1.0);
{
(void)({ const Value t176423 = c2_74576; invoke(t176423, NM(119), SITE(111424), nullptr, uint32_t(0)); });
(void)({ const Value t176424 = c2_74576; ({ const Value t176425[] = {Value(0.0), y_74581, R6_74582, Value(0.0), Value(G.TAU27_2402)}; invoke(t176424, NM(275), SITE(111425), t176425, uint32_t(5)); }); });
(void)({ const Value t176426 = c2_74576; invoke(t176426, NM(204), SITE(111426), nullptr, uint32_t(0)); });
(void)({ const double t176427 = (num(w_74580) * 0.7); set(c2_74576, NM(290), Value(t176427), SITE(111427)); t176427; });
(void)({ const Value t176428 = c2_74576; invoke(t176428, NM(291), SITE(111428), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176430 = ({ const Value t176429[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74577, undefined, t176429, uint32_t(1)); }); set(c2_74576, NM(27), t176430, SITE(111429)); t176430; });
(void)({ const Value t176431 = c2_74576; invoke(t176431, NM(119), SITE(111430), nullptr, uint32_t(0)); });
(void)({ const Value t176432 = c2_74576; ({ const Value t176433[] = {Value(0.2), Value(1.74)}; invoke(t176432, NM(326), SITE(111431), t176433, uint32_t(2)); }); });
(void)({ const Value t176434 = c2_74576; ({ const Value t176435[] = {Value(0.52), Value(1.68)}; invoke(t176434, NM(276), SITE(111432), t176435, uint32_t(2)); }); });
(void)({ const Value t176436 = c2_74576; ({ const Value t176437[] = {Value(0.21), Value(1.64)}; invoke(t176436, NM(276), SITE(111433), t176437, uint32_t(2)); }); });
(void)({ const Value t176438 = c2_74576; invoke(t176438, NM(204), SITE(111434), nullptr, uint32_t(0)); });
(void)({ const Value t176440 = ({ const Value t176439[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74577, undefined, t176439, uint32_t(1)); }); set(c2_74576, NM(27), t176440, SITE(111435)); t176440; });
(void)({ const Value t176441 = c2_74576; invoke(t176441, NM(119), SITE(111436), nullptr, uint32_t(0)); });
(void)({ const Value t176442 = c2_74576; ({ const Value t176443[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2402)}; invoke(t176442, NM(275), SITE(111437), t176443, uint32_t(5)); }); });
for (Walk t176444(listed({Value(1.05), Value(1.25)})); t176444.next();) { Value y_74583 = t176444.now();
{
(void)({ const Value t176445 = c2_74576; ({ const Value t176446[] = {Value(0.34), y_74583}; invoke(t176445, NM(326), SITE(111438), t176446, uint32_t(2)); }); });
(void)({ const Value t176447 = c2_74576; ({ const Value t176448[] = {Value(0.32), y_74583, Value(0.035), Value(0.0), Value(G.TAU27_2402)}; invoke(t176447, NM(275), SITE(111439), t176448, uint32_t(5)); }); });
}
}
(void)({ const Value t176449 = c2_74576; invoke(t176449, NM(204), SITE(111440), nullptr, uint32_t(0)); });
if (less(r4_74578, Value(0.6), 0)) {
{
(void)({ const Value t176450 = c2_74576; ({ const Value t176451[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t176450, NM(46), SITE(111441), t176451, uint32_t(4)); }); });
(void)({ const Value t176452 = c2_74576; ({ const Value t176453[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t176452, NM(46), SITE(111442), t176453, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t176455 = ({ const Value t176454[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74577, undefined, t176454, uint32_t(1)); }); set(c2_74576, NM(27), t176455, SITE(111443)); t176455; });
(void)({ const Value t176456 = c2_74576; invoke(t176456, NM(119), SITE(111444), nullptr, uint32_t(0)); });
(void)({ const Value t176457 = c2_74576; ({ const Value t176458[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t176457, NM(275), SITE(111445), t176458, uint32_t(5)); }); });
(void)({ const Value t176459 = c2_74576; invoke(t176459, NM(204), SITE(111446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176461 = ({ const Value t176460[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74577, undefined, t176460, uint32_t(1)); }); set(c2_74576, NM(289), t176461, SITE(111447)); t176461; });
(void)({ const double t176462 = Jmax(0.05, num(w_74580)); set(c2_74576, NM(290), Value(t176462), SITE(111448)); t176462; });
(void)({ const Value t176463 = c2_74576; invoke(t176463, NM(119), SITE(111449), nullptr, uint32_t(0)); });
(void)({ const Value t176464 = c2_74576; ({ const Value t176465[] = {Value((-0.3)), Value(1.3)}; invoke(t176464, NM(326), SITE(111450), t176465, uint32_t(2)); }); });
(void)({ const Value t176466 = c2_74576; ({ const Value t176467[] = {Value((-0.75)), Value(1.05)}; invoke(t176466, NM(276), SITE(111451), t176467, uint32_t(2)); }); });
if (truthy(thumb_74579)) {
{
(void)({ const Value t176468 = c2_74576; ({ const Value t176469[] = {Value(0.3), Value(1.28)}; invoke(t176468, NM(326), SITE(111452), t176469, uint32_t(2)); }); });
(void)({ const Value t176470 = c2_74576; ({ const Value t176471[] = {Value(0.8), Value(1.36)}; invoke(t176470, NM(276), SITE(111453), t176471, uint32_t(2)); }); });
(void)({ const Value t176472 = c2_74576; ({ const Value t176473[] = {Value(0.84), Value(1.58)}; invoke(t176472, NM(276), SITE(111454), t176473, uint32_t(2)); }); });
(void)({ const Value t176474 = c2_74576; ({ const Value t176475[] = {Value(0.8), Value(1.36)}; invoke(t176474, NM(326), SITE(111455), t176475, uint32_t(2)); }); });
(void)({ const Value t176476 = c2_74576; ({ const Value t176477[] = {Value(0.96), Value(1.36)}; invoke(t176476, NM(276), SITE(111456), t176477, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t176478 = c2_74576; ({ const Value t176479[] = {Value(0.3), Value(1.28)}; invoke(t176478, NM(326), SITE(111457), t176479, uint32_t(2)); }); });
(void)({ const Value t176480 = c2_74576; ({ const Value t176481[] = {Value(0.72), Value(1.5)}; invoke(t176480, NM(276), SITE(111458), t176481, uint32_t(2)); }); });
}
}
(void)({ const Value t176482 = c2_74576; invoke(t176482, NM(291), SITE(111459), nullptr, uint32_t(0)); });
return undefined;
}
// function 77161
Value w12157(const Call& c) { (void)c;   const double w_75001 = num(c.fn->held_()[0]);  Value q2_75003 = c[0]; 
return Value((num(q2_75003) - w_75001));
}
// all6 77277
Value f12169(Value l2_75111, Value plain12_75112, Value c2_75068) { Globals& G = *now_; 
(void)({ const Value t177624 = c2_75068; invoke(t177624, NM(119), SITE(112483), nullptr, uint32_t(0)); });
for (Walk t177625(l2_75111); t177625.next();) { const Value t177626 = listOf(t177625.now()); Value x_75113 = element(t177626, 0.0); Value y_75114 = element(t177626, 1.0); Value rx_75115 = element(t177626, 2.0); Value ry_75116 = element(t177626, 3.0); Value p_75117 = element(t177626, 4.0);
{
double u_75118 = (num(rx_75115) * 0.45); double d_75119 = (num(ry_75116) * 0.3);
(void)({ const Value t177627 = c2_75068; ({ const Value t177628[] = {add(x_75113, rx_75115), y_75114}; invoke(t177627, NM(326), SITE(112484), t177628, uint32_t(2)); }); });
(void)({ const Value t177629 = c2_75068; ({ const Value t177630[] = {x_75113, y_75114, rx_75115, ry_75116, Value((-num(p_75117))), Value(0.0), Value(G.TAU28_2411)}; invoke(t177629, NM(324), SITE(112485), t177630, uint32_t(7)); }); });
if (truthy(plain12_75112)) {
continue;
}
(void)({ const Value t177631 = c2_75068; ({ const Value t177632[] = {Value((num(x_75113) - (u_75118 * 0.2))), add(y_75114, Value(d_75119))}; invoke(t177631, NM(326), SITE(112486), t177632, uint32_t(2)); }); });
(void)({ const Value t177633 = c2_75068; ({ const Value t177634[] = {Value((num(x_75113) - (num(rx_75115) * 0.75))), add(y_75114, Value(d_75119)), Value(u_75118), Value((num(ry_75116) * 0.62)), Value((-num(p_75117))), Value(0.0), Value(G.TAU28_2411)}; invoke(t177633, NM(324), SITE(112487), t177634, uint32_t(7)); }); });
(void)({ const Value t177635 = c2_75068; ({ const Value t177636[] = {add(add(x_75113, Value((num(rx_75115) * 0.7))), Value(u_75118)), Value((num(y_75114) - d_75119))}; invoke(t177635, NM(326), SITE(112488), t177636, uint32_t(2)); }); });
(void)({ const Value t177637 = c2_75068; ({ const Value t177638[] = {add(x_75113, Value((num(rx_75115) * 0.7))), Value((num(y_75114) - d_75119)), Value(u_75118), Value((num(ry_75116) * 0.55)), Value((-num(p_75117))), Value(0.0), Value(G.TAU28_2411)}; invoke(t177637, NM(324), SITE(112489), t177638, uint32_t(7)); }); });
}
}
return undefined;
}
// sign 77430
Value w12178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75244 = c[0]; Value X_75245 = c[1]; 
const Value t177862 = K2_75244; needObject(t177862); Value c2_75246 = get(t177862, NM(186), SITE(112698)); Value css12_75247 = get(t177862, NM(479), SITE(112699)); Value PX_75248 = get(t177862, NM(523), SITE(112700)); Value PY_75249 = get(t177862, NM(524), SITE(112701)); Value world_75250 = get(t177862, NM(515), SITE(112702)); Value f3_75251 = get(t177862, NM(116), SITE(112703)); Value dz_75252 = get(t177862, NM(517), SITE(112704)); Value L5_75253 = get(t177862, NM(207), SITE(112705)); Value WHITE36_75254 = get(t177862, NM(1234), SITE(112706)); Value BLACK23_75255 = get(t177862, NM(1235), SITE(112707)); double z_75256 = 26.6; double m3_75257 = (num(f3_75251) / num(add(Value(z_75256), dz_75252))); Value x_75258 = ({ const Value t177863[] = {X_75245, Value(z_75256)}; call(PX_75248, undefined, t177863, uint32_t(2)); }); Value y_75259 = ({ const Value t177864[] = {({ const Value t177865 = world_75250; ({ const Value t177866[] = {X_75245}; invoke(t177865, NM(42), SITE(112708), t177866, uint32_t(1)); }); }), Value(z_75256)}; call(PY_75249, undefined, t177864, uint32_t(2)); });
if ((less(x_75258, Value((num(get(get(K2_75244, NM(488), SITE(112709)), NM(7), SITE(112710))) - 30.0)), 0) || less(x_75258, add(get(K2_75244, NM(526), SITE(112711)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177868 = ({ const Value t177867[] = {get(K2_75244, NM(49), SITE(112712)), Value(0.9)}; call(css12_75247, undefined, t177867, uint32_t(2)); }); set(c2_75246, NM(289), t177868, SITE(112713)); t177868; });
(void)({ const double t177869 = 1.5; set(c2_75246, NM(290), Value(t177869), SITE(112714)); t177869; });
(void)({ const Value t177870 = c2_75246; invoke(t177870, NM(119), SITE(112715), nullptr, uint32_t(0)); });
(void)({ const Value t177871 = c2_75246; ({ const Value t177872[] = {x_75258, y_75259}; invoke(t177871, NM(326), SITE(112716), t177872, uint32_t(2)); }); });
(void)({ const Value t177873 = c2_75246; ({ const Value t177874[] = {x_75258, Value((num(y_75259) - (1.3 * m3_75257)))}; invoke(t177873, NM(276), SITE(112717), t177874, uint32_t(2)); }); });
(void)({ const Value t177875 = c2_75246; invoke(t177875, NM(291), SITE(112718), nullptr, uint32_t(0)); });
double r4_75260 = (0.62 * m3_75257); double Y_75261 = (num(y_75259) - (1.75 * m3_75257)); double lum2_75262 = (0.45 + (0.55 * ({ Value t177876 = get(L5_75253, NM(502), SITE(112719)); Jmax(num(t177876), (truthy(get(K2_75244, NM(197), SITE(112720))) ? 0.7 : 0.0)); })));
(void)({ const Value t177877 = TX(225); set(c2_75246, NM(303), t177877, SITE(112721)); t177877; });
(void)({ const Value t177878 = c2_75246; invoke(t177878, NM(119), SITE(112722), nullptr, uint32_t(0)); });
{ double i_75263 = 0.0;
for (; (i_75263 < 3.0); (i_75263 = (i_75263 + 1.0))) {
{
double a2_75264 = (((-M_PI) / 2.0) + (({ double t177880 = i_75263; (t177880 * G.TAU28_2411); }) / 3.0));
(void)({ const Value t177881 = c2_75246; const Value t177882 = element(t177881, (truthy(i_75263) ? TX(257) : TX(258))); ({ const Value t177883[] = {add(x_75258, Value((std::cos(a2_75264) * r4_75260))), Value((Y_75261 + (std::sin(a2_75264) * r4_75260)))}; call(t177882, t177881, t177883, uint32_t(2)); }); });
}
} }
(void)({ const Value t177884 = c2_75246; invoke(t177884, NM(277), SITE(112723), nullptr, uint32_t(0)); });
(void)({ const Value t177886 = ({ const Value t177885[] = {listed({Value((238.0 * lum2_75262)), Value((238.0 * lum2_75262)), Value((232.0 * lum2_75262))})}; call(css12_75247, undefined, t177885, uint32_t(1)); }); set(c2_75246, NM(27), t177886, SITE(112724)); t177886; });
(void)({ const Value t177887 = c2_75246; invoke(t177887, NM(204), SITE(112725), nullptr, uint32_t(0)); });
(void)({ const Value t177889 = ({ const Value t177888[] = {listed({Value((206.0 * lum2_75262)), Value((44.0 * lum2_75262)), Value((38.0 * lum2_75262))})}; call(css12_75247, undefined, t177888, uint32_t(1)); }); set(c2_75246, NM(289), t177889, SITE(112726)); t177889; });
(void)({ const double t177890 = (0.15 * m3_75257); set(c2_75246, NM(290), Value(t177890), SITE(112727)); t177890; });
(void)({ const Value t177891 = c2_75246; invoke(t177891, NM(291), SITE(112728), nullptr, uint32_t(0)); });
(void)({ const Value t177893 = ({ const Value t177892[] = {BLACK23_75255, Value(0.9)}; call(css12_75247, undefined, t177892, uint32_t(2)); }); set(c2_75246, NM(289), t177893, SITE(112729)); t177893; });
(void)({ const double t177894 = Jmax(1.0, (0.07 * m3_75257)); set(c2_75246, NM(290), Value(t177894), SITE(112730)); t177894; });
(void)({ const Value t177895 = c2_75246; invoke(t177895, NM(119), SITE(112731), nullptr, uint32_t(0)); });
for (Walk t177896(listed({Value(0.02), Value(0.2)})); t177896.next();) { Value e_75265 = t177896.now();
{
(void)({ const Value t177897 = c2_75246; ({ const Value t177898[] = {Value((num(x_75258) - (r4_75260 * 0.42))), Value((Y_75261 + (r4_75260 * num(e_75265))))}; invoke(t177897, NM(326), SITE(112732), t177898, uint32_t(2)); }); });
(void)({ const Value t177899 = c2_75246; ({ const Value t177900[] = {Value((num(x_75258) - (r4_75260 * 0.2))), Value((Y_75261 + (r4_75260 * (num(e_75265) - 0.14)))), x_75258, Value((Y_75261 + (r4_75260 * num(e_75265))))}; invoke(t177899, NM(327), SITE(112733), t177900, uint32_t(4)); }); });
(void)({ const Value t177901 = c2_75246; ({ const Value t177902[] = {add(x_75258, Value((r4_75260 * 0.2))), Value((Y_75261 + (r4_75260 * num(add(e_75265, Value(0.14)))))), add(x_75258, Value((r4_75260 * 0.42))), Value((Y_75261 + (r4_75260 * num(e_75265))))}; invoke(t177901, NM(327), SITE(112734), t177902, uint32_t(4)); }); });
}
}
(void)({ const Value t177903 = c2_75246; invoke(t177903, NM(291), SITE(112735), nullptr, uint32_t(0)); });
return undefined;
}
// function 79019
Value w12353(const Call& c) { (void)c;     Value p3_76211 = c[0]; 
(void)({ const Value t179897 = p3_76211; ({ const Value t179898[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179897, NM(117), SITE(114040), t179898, uint32_t(3)); }); });
(void)({ const Value t179899 = p3_76211; ({ const Value t179900[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1842)}; invoke(t179899, NM(61), SITE(114041), t179900, uint32_t(5)); }); });
(void)({ const Value t179901 = p3_76211; ({ const Value t179902[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179901, NM(470), SITE(114042), t179902, uint32_t(5)); }); });
return undefined;
}
// dice4 79649
Value w12388(const Call& c) { (void)c;     Box* seed2_76332 = box(c[0]); 
return Value(function(w12389, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_76332), 0)}, 2));
}
// function 87597
Value w12604(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77696 = c.fn->held_()[0]; const Value i_77681 = c.fn->held_()[1]; const double deep4_77701 = num(c.fn->held_()[2]); const double h4_77690 = num(c.fn->held_()[3]);  const Value t183101 = listOf(c[0]); Value x_77713 = element(t183101, 0.0); Value y_77714 = element(t183101, 1.0); Value e_77715 = c[1]; 
return listed({add(x_77713, Value(({ double t183103 = (num(d_77696) * 4.0); (t183103 * (num(({ const Value t183102[] = {get(i_77681, NM(516), SITE(115970)), e_77715, add(d_77696, Value(11.0))}; call(G.hash_268, undefined, t183102, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77714) - ((deep4_77701 * (0.25 + (0.9 * num(({ const Value t183104[] = {get(i_77681, NM(516), SITE(115971)), e_77715, add(d_77696, Value(12.0))}; call(G.hash_268, undefined, t183104, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77714))) / h4_77690)))), Jmin(num(y_77714), (-20.0))))});
}
// engadinvillage 87682
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77758 = c[0]; Value i_77759 = c[1]; Value T6_77760 = c[2]; 
Value g_77761 = ({ const Value t183184 = K2_77758; ({ const Value t183185[] = {Value(0.7), get(T6_77760, NM(302), SITE(116023))}; invoke(t183184, NM(34), SITE(116024), t183185, uint32_t(2)); }); }); Value P15_77762 = f419(K2_77758, T6_77760, made(SHAPE(965), {g_77761})); double n3_77763 = (8.0 + double(i32((num(({ const Value t183186 = T6_77760; ({ const Value t183187[] = {Value(1.0)}; invoke(t183186, NM(61), SITE(116025), t183187, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77764 = 1.0;
for (; (q2_77764 >= 0.0); (q2_77764 = (q2_77764 - 1.0))) {
{
if (!truthy(q2_77764)) {
{
double a2_77765 = (10.0 * (num(({ const Value t183189 = T6_77760; ({ const Value t183190[] = {Value(6.0)}; invoke(t183189, NM(61), SITE(116026), t183190, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t183191 = P15_77762; ({ const Value t183192[] = {Value((a2_77765 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183191, NM(282), SITE(116027), t183192, uint32_t(8)); }); });
(void)({ const Value t183193 = P15_77762; ({ const Value t183194[] = {Value((a2_77765 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77759, NM(516), SITE(116028)), Value(90.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183193, NM(495), SITE(116029), t183194, uint32_t(10)); }); });
(void)({ const Value t183195[] = {P15_77762, Value(a2_77765), Value(2.0), Value(24.0), Value(5.0), get(i_77759, NM(516), SITE(116030)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2728, undefined, t183195, uint32_t(8)); });
}
}
{ double e_77766 = 0.0;
for (; ({ double t183197 = e_77766; (t183197 < (n3_77763 - q2_77764)); }); (e_77766 = (e_77766 + 1.0))) {
{
double a2_77767 = ({ double t183202 = ({ double t183201 = ((e_77766 - (n3_77763 / 2.0)) * 17.0); (t183201 + (6.0 * num(({ const Value t183198 = T6_77760; ({ const Value t183199[] = {Value(2.0), Value(({ double t183200 = e_77766; (t183200 + (q2_77764 * 20.0)); }))}; invoke(t183198, NM(61), SITE(116031), t183199, uint32_t(2)); }); })))); }); (t183202 + (q2_77764 * 8.0)); }); double w_77768 = (13.0 + (4.0 * num(({ const Value t183203 = T6_77760; ({ const Value t183204[] = {Value(3.0), Value(({ double t183205 = e_77766; (t183205 + (q2_77764 * 9.0)); }))}; invoke(t183203, NM(61), SITE(116032), t183204, uint32_t(2)); }); })))); double h4_77769 = (8.0 + (2.6 * num(({ const Value t183206 = T6_77760; ({ const Value t183207[] = {Value(4.0), Value(({ double t183208 = e_77766; (t183208 + (q2_77764 * 7.0)); }))}; invoke(t183206, NM(61), SITE(116033), t183207, uint32_t(2)); }); })))); Value wall6_77770 = ({ Value t183212 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t183212, double(i32((num(({ const Value t183209 = T6_77760; ({ const Value t183210[] = {Value(5.0), Value(({ double t183211 = e_77766; (t183211 + (q2_77764 * 5.0)); }))}; invoke(t183209, NM(61), SITE(116034), t183210, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t183213 = P15_77762; ({ const Value t183214[] = {listed({listed({Value(a2_77767), Value(((q2_77764 * 4.0) - 1.0))}), listed({Value(a2_77767), Value(((q2_77764 * 4.0) + h4_77769))}), listed({Value((a2_77767 + (w_77768 / 2.0))), Value((((q2_77764 * 4.0) + h4_77769) + (w_77768 * 0.2)))}), listed({Value((a2_77767 + w_77768)), Value(((q2_77764 * 4.0) + h4_77769))}), listed({Value((a2_77767 + w_77768)), Value(((q2_77764 * 4.0) - 1.0))})}), wall6_77770}; invoke(t183213, NM(487), SITE(116035), t183214, uint32_t(2)); }); });
(void)({ const Value t183215 = P15_77762; ({ const Value t183216[] = {listed({listed({Value((a2_77767 - 0.8)), Value((((q2_77764 * 4.0) + h4_77769) - 0.4))}), listed({Value((a2_77767 + (w_77768 / 2.0))), Value(((((q2_77764 * 4.0) + h4_77769) + (w_77768 * 0.2)) + 0.4))}), listed({Value(((a2_77767 + w_77768) + 0.8)), Value((((q2_77764 * 4.0) + h4_77769) - 0.4))}), listed({Value((a2_77767 + (w_77768 / 2.0))), Value(((((q2_77764 * 4.0) + h4_77769) + (w_77768 * 0.2)) - 0.5))})}), ({ const Value t183217 = P15_77762; ({ const Value t183218[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183217, NM(491), SITE(116036), t183218, uint32_t(1)); }); })}; invoke(t183215, NM(487), SITE(116037), t183216, uint32_t(2)); }); });
(void)({ const Value t183219 = P15_77762; ({ const Value t183220[] = {Value((a2_77767 + 2.0)), Value(((q2_77764 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77768 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t183222 = ({ Value t183221 = get(i_77759, NM(516), SITE(116038)); add(t183221, Value(e_77766)); }); add(t183222, Value((q2_77764 * 30.0))); })}; invoke(t183219, NM(495), SITE(116039), t183220, uint32_t(9)); }); });
if (!truthy(q2_77764)) {
(void)({ const Value t183223 = P15_77762; ({ const Value t183224[] = {listed({listed({Value(((a2_77767 + (w_77768 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77767 + (w_77768 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77767 + (w_77768 * 0.33))), Value(2.4)}), listed({Value(((a2_77767 + (w_77768 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77767 + (w_77768 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t183223, NM(487), SITE(116040), t183224, uint32_t(3)); }); });
}
if (less(get(P15_77762, NM(302), SITE(116041)), Value(1.4), 1)) {
(void)({ const Value t183225 = P15_77762; ({ const Value t183226[] = {listed({listed({listed({Value((a2_77767 + 0.5)), Value((q2_77764 * 4.0))}), listed({Value((a2_77767 + 0.5)), Value((((q2_77764 * 4.0) + h4_77769) - 0.4))})}), listed({listed({Value(((a2_77767 + w_77768) - 0.5)), Value((q2_77764 * 4.0))}), listed({Value(((a2_77767 + w_77768) - 0.5)), Value((((q2_77764 * 4.0) + h4_77769) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t183225, NM(210), SITE(116042), t183226, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 88118
Value w12660(const Call& c) { (void)c;   const Value s2_78061 = c.fn->held_()[0];  Value i_78062 = c[0]; 
return ({ const Value t183998[] = {({ const Value t183999 = s2_78061; ({ const Value t184000[] = {i_78062, add(i_78062, Value(2.0))}; invoke(t183999, NM(74), SITE(116564), t184000, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116563)), undefined, t183998, uint32_t(2)); });
}
// dolomites 88421
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value X_78215 = c[0]; Value z_78216 = c[1]; Value base11_78217 = c[2]; Value k_78218 = c[3]; Value sd_78219 = c[4]; 
double off3_78220 = Jmax(0.0, (num(z_78216) - 36.0)); Value R6_78221 = ({ const Value t184406[] = {sd_78219, add(Value(1430.0), k_78218), Value((num(X_78215) / ((num(z_78216) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184406, uint32_t(3)); }); Value q2_78222 = ({ const Value t184407[] = {sd_78219, add(Value(1440.0), k_78218), Value((num(X_78215) / ((num(z_78216) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t184407, uint32_t(3)); });
if (less(z_78216, Value(620.0), 0)) {
return Value(({ Value t184410 = add(base11_78217, Value((off3_78220 * ({ double t184408 = (0.018 + (0.034 * num(R6_78221))); (t184408 + (0.012 * num(q2_78222))); })))); (num(t184410) - (2.4 * num(({ const Value t184409[] = {Value(off3_78220), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184409, uint32_t(3)); })))); }));
}
Value M7_78223 = ({ const Value t184411[] = {sd_78219, X_78215, z_78216}; call(G.crag_2771, undefined, t184411, uint32_t(3)); }); Value jag_78224 = ({ const Value t184412[] = {sd_78219, k_78218, X_78215, z_78216}; call(G.jags_2770, undefined, t184412, uint32_t(4)); });
return ({ Value t184415 = add(base11_78217, Value((less(z_78216, Value(1200.0), 0) ? ({ double t184413 = (16.0 + (26.0 * num(R6_78221))); (t184413 + (num(M7_78223) * (40.0 + (46.0 * num(jag_78224))))); }) : ({ double t184414 = (34.0 + (44.0 * num(R6_78221))); (t184414 + (num(M7_78223) * (84.0 + (116.0 * num(jag_78224))))); })))); add(t184415, Value((5.0 * num(q2_78222)))); });
}
// r4 88636
Value f12726(Value n3_78381, Value o_78370) { Globals& G = *now_; 
return ({ const Value t184736[] = {get(o_78370, NM(516), SITE(116997)), n3_78381}; call(G.hash_268, undefined, t184736, uint32_t(2)); });
}
Value w12726(const Call& c) { (void)c; const Value o_78370 = c.fn->held_()[0]; return Value(f12726(c[0], o_78370)); }
// summer 88764
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value e_78422 = c[0]; 
return ({ const bool t184791 = (less(get(e_78422, NM(560), SITE(117041)), Value(135.0), 1) && less(get(e_78422, NM(560), SITE(117042)), Value(265.0), 0)); !t184791 ? Value(t184791) : ({ const Value t184790[] = {e_78422}; call(G.day2_2796, undefined, t184790, uint32_t(1)); }); });
}
// function 91049
Value w12936(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79345 = c.fn->held_()[0]; const Value i_79346 = c.fn->held_()[1];   
return ({ const Value t187092[] = {K2_79345, i_79346, Value(3.0), Value((num(get(i_79346, NM(522), SITE(118372))) - 3.0)), Value(Jmod(num(get(i_79346, NM(516), SITE(118373))), 71.0)), made(SHAPE(1580), {TX(509), TX(1078), Value((-1.0))})}; call(G.people2_2883, undefined, t187092, uint32_t(6)); });
}
// howl 91271
Value w12973(const Call& c) { (void)c;     Value K2_79537 = c[0]; Value q2_79538 = c[1]; Value T6_79539 = c[2]; 
{ double j_79540 = 0.0;
for (; ({ double t187643 = j_79540; (t187643 < (1.0 + double(i32((num(({ const Value t187641 = T6_79539; ({ const Value t187642[] = {Value(1.0)}; invoke(t187641, NM(61), SITE(118782), t187642, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79540 = (j_79540 + 1.0))) {
{
Value X_79541 = ({ Value t187644 = get(q2_79538, NM(103), SITE(118783)); add(t187644, Value((j_79540 * 5.0))); });
(void)({ const Value t187645 = K2_79537; ({ const Value t187646[] = {TX(12569), X_79541, get(q2_79538, NM(522), SITE(118784)), made(SHAPE(1933), {Value((truthy(double(i32(j_79540) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t187645, NM(1161), SITE(118785), t187646, uint32_t(4)); }); });
}
} }
return undefined;
}
// mailboxes 91357
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79610 = c[0]; Value q2_79611 = c[1]; Value T6_79612 = c[2]; 
Value P15_79613 = ({ const Value t187847[] = {K2_79610, q2_79611, T6_79612}; call(G.straight2_2886, undefined, t187847, uint32_t(3)); }); double n3_79614 = (3.0 + double(i32((num(({ const Value t187848 = T6_79612; ({ const Value t187849[] = {Value(1.0)}; invoke(t187848, NM(61), SITE(118937), t187849, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187850[] = {K2_79610, P15_79613, Value(0.2), Value(0.95)}; call(G.post_2892, undefined, t187850, uint32_t(4)); });
(void)({ const Value t187851[] = {K2_79610, P15_79613, Value(((n3_79614 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2892, undefined, t187851, uint32_t(4)); });
(void)({ const Value t187852 = P15_79613; ({ const Value t187853[] = {Value((-0.1)), Value(0.92), Value(((n3_79614 * 0.62) + 0.1)), Value(0.09), ({ const Value t187854 = T6_79612; ({ const Value t187855[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187854, NM(204), SITE(118938), t187855, uint32_t(1)); }); })}; invoke(t187852, NM(488), SITE(118939), t187853, uint32_t(5)); }); });
{ double j_79615 = 0.0;
for (; (j_79615 < n3_79614); (j_79615 = (j_79615 + 1.0))) {
{
double a2_79616 = (j_79615 * 0.62);
(void)({ const Value t187857 = P15_79613; ({ const Value t187858[] = {listed({listed({Value(a2_79616), Value(1.02)}), listed({Value(a2_79616), Value(1.26)}), listed({Value((a2_79616 + 0.08)), Value(1.36)}), listed({Value((a2_79616 + 0.36)), Value(1.36)}), listed({Value((a2_79616 + 0.46)), Value(1.26)}), listed({Value((a2_79616 + 0.46)), Value(1.02)})}), ({ const Value t187859 = T6_79612; ({ const Value t187860[] = {({ Value t187863 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187863, double(i32((num(({ const Value t187861 = T6_79612; ({ const Value t187862[] = {Value((5.0 + j_79615))}; invoke(t187861, NM(61), SITE(118940), t187862, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187859, NM(204), SITE(118941), t187860, uint32_t(1)); }); })}; invoke(t187857, NM(487), SITE(118942), t187858, uint32_t(2)); }); });
if (less(({ const Value t187864 = T6_79612; ({ const Value t187865[] = {Value((20.0 + j_79615))}; invoke(t187864, NM(61), SITE(118943), t187865, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187866 = P15_79613; ({ const Value t187867[] = {listed({listed({listed({Value((a2_79616 + 0.4)), Value(1.2)}), listed({Value((a2_79616 + 0.4)), Value(1.5)}), listed({Value((a2_79616 + 0.28)), Value(1.5)})})}), ({ const Value t187868 = T6_79612; ({ const Value t187869[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187868, NM(204), SITE(118944), t187869, uint32_t(1)); }); }), Value(1.6)}; invoke(t187866, NM(210), SITE(118945), t187867, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mat5 91703
Value f13010(Value q2_79770, Value K2_79760, Value T6_79763) { 
return ({ const Value t188293 = K2_79760; ({ const Value t188294[] = {({ const Value t188295 = T6_79763; ({ const Value t188296[] = {q2_79770}; invoke(t188295, NM(887), SITE(119232), t188296, uint32_t(1)); }); })}; invoke(t188293, NM(479), SITE(119233), t188294, uint32_t(1)); }); });
}
// has5 91845
Value w13037(const Call& c) { (void)c;     Value K2_79898 = c[0]; Value k_79899 = c[1]; 
return ({ const Value t188520 = element(({ Value t188518 = get(K2_79898, NM(619), SITE(119333)); element(t188518, get(K2_79898, NM(620), SITE(119334))); }), k_79899); truthy(t188520) ? t188520 : element(({ Value t188519 = get(K2_79898, NM(619), SITE(119335)); element(t188519, get(K2_79898, NM(622), SITE(119336))); }), k_79899); });
}
// sail 93703
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80213 = c[0]; Value t_80214 = c[1]; Value v_80215 = c[2]; Value half6_80216 = c[3]; Value R6_80217 = c[4]; Value t188975 = c[5]; if (t188975.undef()) t188975 = Value(0.0); Value x_80218 = t188975; 
return (truthy(({ Value t188978; t188978 = ({ const Value t188979 = get(K2_80213, NM(268), SITE(119594)); if (t188979.none()) goto L188977; get(t188979, NM(1463), SITE(119595)); }); L188977: t188978; })) ? listed({x_80218, Value(0.0), Value(1.0)}) : ({ const Value t188976[] = {t_80214, v_80215, half6_80216, R6_80217}; call(G.lap_2994, undefined, t188976, uint32_t(4)); }));
}
// hoodoos 94052
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80497 = c[0]; Value i_80498 = c[1]; Value T6_80499 = c[2]; 
Value P15_80500 = ({ const Value t189616[] = {K2_80497, T6_80499}; call(G.kit3_3000, undefined, t189616, uint32_t(2)); }); Value s2_80501 = get(i_80498, NM(516), SITE(119949)); double n3_80502 = 11.0;
(void)({ const Value t189617 = P15_80500; ({ const Value t189618[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t189619 = K2_80497; ({ const Value t189620[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t189619, NM(512), SITE(119950), t189620, uint32_t(2)); }); })}; invoke(t189617, NM(487), SITE(119951), t189618, uint32_t(2)); }); });
Value l_80503 = ({ const Value t189623 = ({ const Value t189621 = global(NM(122), SITE(119952)); ({ const Value t189622[] = {made(SHAPE(6), {Value(n3_80502)}), Value(function(w13190, "", 2, {s2_80501}, 2))}; invoke(t189621, NM(123), SITE(119953), t189622, uint32_t(2)); }); }); ({ const Value t189624[] = {Value(function(w13191, "", 2, {}, 2))}; invoke(t189623, NM(78), SITE(119954), t189624, uint32_t(1)); }); });
for (Walk t189625(l_80503); t189625.next();) { const Value t189626 = listOf(t189625.now()); Value a2_80508 = element(t189626, 0.0); Value h4_80509 = element(t189626, 1.0); Value w_80510 = element(t189626, 2.0); Value e_80511 = element(t189626, 3.0);
{
Value L5_80512 = Value(array()); Value R6_80513 = Value(array()); double k_80514 = 6.0;
{ double q2_80515 = 0.0;
for (; (q2_80515 <= k_80514); (q2_80515 = (q2_80515 + 1.0))) {
{
double u_80516 = (q2_80515 / k_80514); double t_80517 = (num(w_80510) * ((0.62 - (0.26 * u_80516)) + (0.16 * std::sin(num(add(Value((q2_80515 * 2.3)), e_80511))))));
(void)({ const Value t189628 = L5_80512; ({ const Value t189629[] = {listed({Value((num(a2_80508) - t_80517)), Value((num(h4_80509) * u_80516))})}; invoke(t189628, NM(2), SITE(119955), t189629, uint32_t(1)); }); });
(void)({ const Value t189630 = R6_80513; ({ const Value t189631[] = {listed({add(a2_80508, Value(t_80517)), Value((num(h4_80509) * u_80516))})}; invoke(t189630, NM(2), SITE(119956), t189631, uint32_t(1)); }); });
}
} }
(void)({ const Value t189632[] = {K2_80497, P15_80500, ({ Arr* t189633 = array(2); spread(t189633, L5_80512); spread(t189633, ({ const Value t189634 = R6_80513; invoke(t189634, NM(59), SITE(119957), nullptr, uint32_t(0)); })); Value{t189633}; }), ({ Value t189635 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t189635, Jmod(num(e_80511), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_3012, undefined, t189632, uint32_t(6)); });
(void)({ const Value t189636 = P15_80500; ({ const Value t189637[] = {listed({listed({add(a2_80508, Value((num(w_80510) * 0.1))), Value(0.0)}), listed({add(a2_80508, Value((num(w_80510) * 0.1))), h4_80509}), listed({add(a2_80508, Value((num(w_80510) * 0.36))), h4_80509}), listed({add(a2_80508, Value((num(w_80510) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t189636, NM(215), SITE(119958), t189637, uint32_t(2)); }); });
(void)({ const Value t189638 = P15_80500; ({ const Value t189639[] = {listed({listed({Value((num(a2_80508) - (num(w_80510) * 0.7))), h4_80509}), listed({Value((num(a2_80508) - (num(w_80510) * 0.6))), add(h4_80509, Value((num(w_80510) * 0.5)))}), listed({a2_80508, add(h4_80509, Value((num(w_80510) * 0.74)))}), listed({add(a2_80508, Value((num(w_80510) * 0.66))), add(h4_80509, Value((num(w_80510) * 0.46)))}), listed({add(a2_80508, Value((num(w_80510) * 0.74))), h4_80509})}), ({ const Value t189640 = K2_80497; ({ const Value t189641[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t189640, NM(512), SITE(119959), t189641, uint32_t(2)); }); })}; invoke(t189638, NM(487), SITE(119960), t189639, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94130
Value w13199(const Call& c) { (void)c;     Value a2_80557 = c[0]; 
return listed({listed({a2_80557, Value(0.0)}), listed({a2_80557, Value(3.0)})});
}
// granitecape 94746
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80893 = c[0]; Value i_80894 = c[1]; Value T6_80895 = c[2]; 
Value o_80896 = ({ const Value t190806[] = {K2_80893, i_80894, T6_80895, Value(10.0)}; call(G.across_2721, undefined, t190806, uint32_t(4)); });
if (!truthy(o_80896)) {
return undefined;
}
Value P15_80897 = ({ const Value t190807[] = {K2_80893, get(o_80896, NM(807), SITE(120712)), made(SHAPE(1560), {Value(Jmax(1.0, (0.85 / num(get(get(o_80896, NM(807), SITE(120713)), NM(302), SITE(120714)))))), Value((less(({ const Value t190808 = T6_80895; ({ const Value t190809[] = {Value(1.0)}; invoke(t190808, NM(61), SITE(120715), t190809, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190807, uint32_t(3)); }); Value s2_80898 = get(i_80894, NM(516), SITE(120716));
(void)({ const Value t190810 = P15_80897; ({ const Value t190811[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190810, NM(487), SITE(120717), t190811, uint32_t(2)); }); });
{ double e_80899 = 0.0;
for (; (e_80899 < 16.0); (e_80899 = (e_80899 + 1.0))) {
(void)({ const Value t190813[] = {K2_80893, P15_80897, Value(({ double t190815 = ((-70.0) + (e_80899 * 9.0)); (t190815 + (4.0 * num(({ const Value t190814[] = {s2_80898, Value(e_80899)}; call(G.hash_268, undefined, t190814, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190817 = (9.0 * num(({ const Value t190816[] = {s2_80898, Value(e_80899), Value(1.0)}; call(G.hash_268, undefined, t190816, uint32_t(3)); }))); (t190817 * std::sin(((M_PI * e_80899) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190818[] = {s2_80898, Value(e_80899), Value(2.0)}; call(G.hash_268, undefined, t190818, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190819[] = {s2_80898, Value(e_80899), Value(3.0)}; call(G.hash_268, undefined, t190819, uint32_t(3)); }))))), add(s2_80898, Value(e_80899)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_3011, undefined, t190813, uint32_t(8)); });
} }
{ double e_80900 = 0.0;
for (; (e_80900 < 8.0); (e_80900 = (e_80900 + 1.0))) {
(void)({ const Value t190821 = P15_80897; ({ const Value t190822[] = {Value(((-40.0) + (e_80900 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80900 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190823[] = {s2_80898, Value(e_80900), Value(4.0)}; call(G.hash_268, undefined, t190823, uint32_t(3)); }))))), TX(499), Value(e_80900)}; invoke(t190821, NM(500), SITE(120718), t190822, uint32_t(5)); }); });
} }
(void)({ const Value t190824[] = {K2_80893, P15_80897, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1042, undefined, t190824, uint32_t(6)); });
return undefined;
}
// function 95011
Value w13276(const Call& c) { (void)c;   const Value K2_81060 = c.fn->held_()[0]; const Value i_81061 = c.fn->held_()[1];  Value X_81068 = c[0]; 
return ({ const Value t191299 = get(K2_81060, NM(104), SITE(120961)); ({ const Value t191300[] = {X_81068, Value((num(get(i_81061, NM(522), SITE(120962))) - 1.0))}; invoke(t191299, NM(81), SITE(120963), t191300, uint32_t(2)); }); });
}
// bale 95073
Value f13282(double a2_81114, double b_81115, double w_81116, double H7_81117, Value P15_81111) { 
(void)({ const Value t191426 = P15_81111; ({ const Value t191427[] = {Value(a2_81114), Value(b_81115), Value(w_81116), Value(H7_81117), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t191426, NM(488), SITE(121040), t191427, uint32_t(5)); }); });
Value l_81118 = Value(array());
{ double y_81119 = (b_81115 + 1.2);
for (; (y_81119 < (b_81115 + H7_81117)); (void)(y_81119 = (y_81119 + 1.2))) {
(void)({ const Value t191429 = l_81118; ({ const Value t191430[] = {listed({listed({Value(a2_81114), Value(y_81119)}), listed({Value((a2_81114 + w_81116)), Value(y_81119)})})}; invoke(t191429, NM(2), SITE(121041), t191430, uint32_t(1)); }); });
} }
{ double x_81120 = (a2_81114 + 2.4);
for (; (x_81120 < (a2_81114 + w_81116)); (void)(x_81120 = (x_81120 + 2.4))) {
(void)({ const Value t191432 = l_81118; ({ const Value t191433[] = {listed({listed({Value(x_81120), Value(b_81115)}), listed({Value(x_81120), Value((b_81115 + H7_81117))})})}; invoke(t191432, NM(2), SITE(121042), t191433, uint32_t(1)); }); });
} }
(void)({ const Value t191434 = P15_81111; ({ const Value t191435[] = {l_81118, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t191434, NM(210), SITE(121043), t191435, uint32_t(3)); }); });
return undefined;
}
// sunkcar 95382
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81345 = c[0]; Value q2_81346 = c[1]; Value T6_81347 = c[2]; 
Value P15_81348 = f419(K2_81345, T6_81347, made(SHAPE(273), {Value((less(({ const Value t191959 = T6_81347; ({ const Value t191960[] = {Value(1.0)}; invoke(t191959, NM(61), SITE(121407), t191960, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191961 = get(K2_81345, NM(186), SITE(121408)); invoke(t191961, NM(35), SITE(121409), nullptr, uint32_t(0)); });
(void)({ const Value t191962 = get(K2_81345, NM(186), SITE(121410)); invoke(t191962, NM(119), SITE(121411), nullptr, uint32_t(0)); });
(void)({ const Value t191963 = get(K2_81345, NM(186), SITE(121412)); ({ const Value t191964[] = {Value((num(get(T6_81347, NM(7), SITE(121413))) - 90.0)), Value((num(get(T6_81347, NM(8), SITE(121414))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191963, NM(120), SITE(121415), t191964, uint32_t(4)); }); });
(void)({ const Value t191965 = get(K2_81345, NM(186), SITE(121416)); invoke(t191965, NM(121), SITE(121417), nullptr, uint32_t(0)); });
(void)({ const Value t191966 = get(K2_81345, NM(186), SITE(121418)); ({ const Value t191967[] = {get(T6_81347, NM(7), SITE(121419)), get(T6_81347, NM(8), SITE(121420))}; invoke(t191966, NM(187), SITE(121421), t191967, uint32_t(2)); }); });
(void)({ const Value t191968 = get(K2_81345, NM(186), SITE(121422)); ({ const Value t191969[] = {Value((0.16 * num(get(P15_81348, NM(370), SITE(121423)))))}; invoke(t191968, NM(279), SITE(121424), t191969, uint32_t(1)); }); });
(void)({ const Value t191970 = get(K2_81345, NM(186), SITE(121425)); ({ const Value t191971[] = {Value((-num(get(T6_81347, NM(7), SITE(121426))))), Value((-num(get(T6_81347, NM(8), SITE(121427)))))}; invoke(t191970, NM(187), SITE(121428), t191971, uint32_t(2)); }); });
(void)({ const Value t191972 = P15_81348; ({ const Value t191973[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191972, NM(487), SITE(121429), t191973, uint32_t(2)); }); });
(void)({ const Value t191974 = P15_81348; ({ const Value t191975[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191974, NM(487), SITE(121430), t191975, uint32_t(2)); }); });
(void)({ const Value t191976 = get(K2_81345, NM(186), SITE(121431)); invoke(t191976, NM(40), SITE(121432), nullptr, uint32_t(0)); });
(void)({ const Value t191977 = P15_81348; ({ const Value t191978[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191979 = K2_81345; ({ const Value t191980[] = {({ const Value t191981 = K2_81345; ({ const Value t191982[] = {get(get(K2_81345, NM(207), SITE(121433)), NM(104), SITE(121434)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81345, NM(207), SITE(121435)), NM(502), SITE(121436)))))}; invoke(t191981, NM(480), SITE(121437), t191982, uint32_t(3)); }); }), Value(0.5)}; invoke(t191979, NM(479), SITE(121438), t191980, uint32_t(2)); }); }), Value(1.4)}; invoke(t191977, NM(210), SITE(121439), t191978, uint32_t(3)); }); });
return undefined;
}
// weatherballoon 96084
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81756 = c[0]; Value q2_81757 = c[1]; Value T6_81758 = c[2]; 
Value P15_81759 = f419(K2_81756, T6_81758, undefined); double u_81760 = Jmod((num(get(K2_81756, NM(507), SITE(122039))) * 0.03), 1.0); double b_81761 = (3.0 + (60.0 * Jpow(num(({ const Value t192983[] = {Value(u_81760), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192983, uint32_t(3)); })), 1.4))); double a2_81762 = (16.0 * num(({ const Value t192984[] = {Value(u_81760), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192984, uint32_t(3)); }))); double r4_81763 = 1.1;
if ((u_81760 < 0.97)) {
{
(void)({ const Value t192985 = P15_81759; ({ const Value t192986[] = {Value(a2_81762), Value((b_81761 + r4_81763)), Value(r4_81763), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192985, NM(349), SITE(122040), t192986, uint32_t(4)); }); });
(void)({ const Value t192987 = P15_81759; ({ const Value t192988[] = {listed({listed({listed({Value(a2_81762), Value(b_81761)}), listed({Value((a2_81762 - 0.2)), Value((b_81761 - 2.2))})})}), get(P15_81759, NM(190), SITE(122041)), Value(0.7)}; invoke(t192987, NM(210), SITE(122042), t192988, uint32_t(3)); }); });
(void)({ const Value t192989 = P15_81759; ({ const Value t192990[] = {Value((a2_81762 - 0.4)), Value((b_81761 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192989, NM(488), SITE(122043), t192990, uint32_t(5)); }); });
}
}
(void)({ const Value t192991[] = {K2_81756, q2_81757, Value((-5.0)), TX(1737), Value(5.4), TX(12853)}; call(G.lying2_3031, undefined, t192991, uint32_t(6)); });
(void)({ const Value t192992[] = {K2_81756, q2_81757, Value((-1.4)), made(SHAPE(1574), {Value(1.0), ((u_81760 < 0.25) ? TX(1416) : TX(509))})}; call(G.one7_3026, undefined, t192992, uint32_t(4)); });
(void)({ const Value t192993[] = {K2_81756, q2_81757, Value(1.4), made(SHAPE(1574), {Value((-1.0)), TX(635)}), Value(1.0)}; call(G.one7_3026, undefined, t192993, uint32_t(5)); });
return undefined;
}
// papyrus 98005
Value w13591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195192[] = {({ const Value t195193[] = {Value(5.0), G.reed_3094}; call(G.set6_3075, undefined, t195193, uint32_t(2)); })}; call(G.bare3_3099, undefined, t195192, uint32_t(1)); });
}
// bakkie 98693
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83218 = c[0]; Value q2_83219 = c[1]; Value T6_83220 = c[2]; 
(void)({ const Value t196164[] = {K2_83218, q2_83219, made(SHAPE(2050), {TX(1739), get(q2_83219, NM(103), SITE(123862)), Value((less(({ const Value t196165 = T6_83220; ({ const Value t196166[] = {Value(1.0)}; invoke(t196165, NM(61), SITE(123863), t196166, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t196169 = listed({TX(823), TX(13061), TX(13062)}); element(t196169, double(i32((num(({ const Value t196167 = T6_83220; ({ const Value t196168[] = {Value(2.0)}; invoke(t196167, NM(61), SITE(123864), t196168, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t196172 = listed({TX(12445), TX(13063), TX(3959)}); element(t196172, double(i32((num(({ const Value t196170 = T6_83220; ({ const Value t196171[] = {Value(3.0)}; invoke(t196170, NM(61), SITE(123865), t196171, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3133, undefined, t196164, uint32_t(3)); });
(void)({ const Value t196173 = K2_83218; ({ const Value t196174[] = {add(get(q2_83219, NM(103), SITE(123866)), Value(3.4)), get(q2_83219, NM(522), SITE(123867)), ({ Obj* t196175 = object(3); copyInto(t196175, ({ const Value t196176 = K2_83218; ({ const Value t196177[] = {get(q2_83219, NM(532), SITE(123868))}; invoke(t196176, NM(578), SITE(123869), t196177, uint32_t(1)); }); })); t196175->put(NM(297), Value(2.0)); t196175->put(NM(597), TX(13064)); Value{t196175}; })}; invoke(t196173, NM(579), SITE(123870), t196174, uint32_t(3)); }); });
return undefined;
}
// function 99120
Value w13747(const Call& c) { (void)c;     Value a2_83507 = c[0]; 
return listed({listed({Value((num(a2_83507) * 0.6)), Value(8.0)}), listed({Value((num(a2_83507) * 1.15)), Value(3.2)})});
}
// function 100195
Value w13826(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value X_83980 = c.fn->held_()[1]; const Value z_83981 = c.fn->held_()[2]; const Value o_83982 = c.fn->held_()[3];   
return ({ const Value t198592 = K2_83961; ({ const Value t198593[] = {X_83980, z_83981, o_83982}; invoke(t198592, NM(579), SITE(125508), t198593, uint32_t(3)); }); });
}
// function 100495
Value w13872(const Call& c) { (void)c;   const Value K2_84113 = c.fn->held_()[0]; const Value S44_84110 = c.fn->held_()[1]; const Value P15_84111 = c.fn->held_()[2]; const Value mat5_84112 = c.fn->held_()[3];   
(void)({ const Value t198917 = K2_84113; ({ const Value t198918[] = {made(SHAPE(1892), {Value((num(get(S44_84110, NM(481), SITE(125688))) - 0.2)), get(S44_84110, NM(522), SITE(125689)), Value(double(i32(num(get(S44_84110, NM(532), SITE(125690)))) & i32(4095.0))), get(S44_84110, NM(61), SITE(125691))}), TX(1145), made(SHAPE(1539), {Value(4.0), Value(4.4)})}; invoke(t198917, NM(1579), SITE(125692), t198918, uint32_t(3)); }); });
(void)f3066(S44_84110, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198919 = P15_84111; ({ const Value t198920[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198921[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_84112, undefined, t198921, uint32_t(1)); })}; invoke(t198919, NM(487), SITE(125693), t198920, uint32_t(2)); }); });
(void)({ const Value t198922 = P15_84111; ({ const Value t198923[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198924 = K2_84113; ({ const Value t198925[] = {({ const Value t198926 = K2_84113; ({ const Value t198927[] = {get(get(K2_84113, NM(207), SITE(125694)), NM(506), SITE(125695)), get(get(K2_84113, NM(207), SITE(125696)), NM(13), SITE(125697)), Value(0.4)}; invoke(t198926, NM(480), SITE(125698), t198927, uint32_t(3)); }); })}; invoke(t198924, NM(479), SITE(125699), t198925, uint32_t(1)); }); }), Value(false)}; invoke(t198922, NM(488), SITE(125700), t198923, uint32_t(6)); }); });
(void)({ const Value t198928 = K2_84113; ({ const Value t198929[] = {add(get(S44_84110, NM(481), SITE(125701)), Value(3.0)), Value((num(get(S44_84110, NM(522), SITE(125702))) - 0.4)), ({ Obj* t198930 = object(5); copyInto(t198930, ({ const Value t198931 = K2_84113; ({ const Value t198932[] = {Value(double(i32(num(get(S44_84110, NM(532), SITE(125703)))) & i32(1023.0)))}; invoke(t198931, NM(578), SITE(125704), t198932, uint32_t(1)); }); })); t198930->put(NM(84), TX(1392)); t198930->put(NM(370), Value((-1.0))); t198930->put(NM(297), Value(2.0)); t198930->put(NM(597), TX(2173)); Value{t198930}; })}; invoke(t198928, NM(579), SITE(125705), t198929, uint32_t(3)); }); });
return undefined;
}
// stick3 100995
Value w13940(const Call& c) { (void)c;     Value x02_84353 = c[0]; Value y02_84354 = c[1]; Value x12_84355 = c[2]; Value y12_84356 = c[3]; Value w0_84357 = c[4]; Value t199613 = c[5]; if (t199613.undef()) t199613 = w0_84357; Value w1_84358 = t199613; 
double d_84359 = ({ const double t199615 = ({ double t199614 = (num(x12_84355) - num(x02_84353)); Jhypot(t199614, (num(y12_84356) - num(y02_84354))); }); truthy(t199615) ? t199615 : 1.0; }); double a2_84360 = ((-(num(y12_84356) - num(y02_84354))) / d_84359); double b_84361 = ((num(x12_84355) - num(x02_84353)) / d_84359);
return listed({listed({add(x02_84353, Value((a2_84360 * num(w0_84357)))), add(y02_84354, Value((b_84361 * num(w0_84357))))}), listed({add(x12_84355, Value((a2_84360 * num(w1_84358)))), add(y12_84356, Value((b_84361 * num(w1_84358))))}), listed({Value((num(x12_84355) - (a2_84360 * num(w1_84358)))), Value((num(y12_84356) - (b_84361 * num(w1_84358))))}), listed({Value((num(x02_84353) - (a2_84360 * num(w0_84357)))), Value((num(y02_84354) - (b_84361 * num(w0_84357))))})});
}
// dragonfruit 102522
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85076 = c[0]; Value i_85077 = c[1]; Value T6_85078 = c[2]; 
const Value t201407 = K2_85076; needObject(t201407); Value c2_85079 = get(t201407, NM(186), SITE(127136)); Value css12_85080 = get(t201407, NM(479), SITE(127137)); Value L5_85081 = get(t201407, NM(207), SITE(127138)); Value P15_85082 = ({ const Value t201408[] = {K2_85076, get(T6_85078, NM(481), SITE(127139)), add(get(T6_85078, NM(8), SITE(127140)), Value(1.0)), get(T6_85078, NM(302), SITE(127141)), get(T6_85078, NM(49), SITE(127142))}; call(G.pen5_3196, undefined, t201408, uint32_t(5)); }); Value col_85083 = ({ const Value t201409 = T6_85078; ({ const Value t201410[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t201409, NM(484), SITE(127143), t201410, uint32_t(1)); }); });
(void)({ const double t201411 = 0.8; set(c2_85079, NM(290), Value(t201411), SITE(127144)); t201411; });
{ double j_85084 = (-9.0);
for (; (j_85084 <= 9.0); (j_85084 = (j_85084 + 1.0))) {
{
double a2_85085 = (j_85084 * 3.1);
(void)({ const Value t201413 = P15_85082; ({ const Value t201414[] = {listed({listed({listed({Value(a2_85085), Value(0.0)}), listed({Value(a2_85085), Value(1.3)})})}), ({ const Value t201415 = T6_85078; ({ const Value t201416[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t201415, NM(484), SITE(127145), t201416, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_85078, NM(302), SITE(127146))))))}; invoke(t201413, NM(210), SITE(127147), t201414, uint32_t(3)); }); });
(void)({ const Value t201417 = P15_85082; ({ const Value t201418[] = {listed({listed({Value((a2_85085 - 0.2)), Value(1.5)}), listed({Value((a2_85085 - 1.2)), Value(2.0), Value((a2_85085 - 1.1)), Value(0.5)}), listed({Value((a2_85085 - 0.7)), Value(1.4), Value(a2_85085), Value(1.7)}), listed({Value((a2_85085 + 0.7)), Value(1.4), Value((a2_85085 + 1.1)), Value(0.5)}), listed({Value((a2_85085 + 1.2)), Value(2.0), Value((a2_85085 + 0.2)), Value(1.5)}), listed({Value(a2_85085), Value(1.9)})}), col_85083}; invoke(t201417, NM(722), SITE(127148), t201418, uint32_t(2)); }); });
if (less(({ const Value t201419[] = {get(i_85077, NM(516), SITE(127149)), Value((j_85084 + 20.0))}; call(G.hash_268, undefined, t201419, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t201420 = P15_85082; ({ const Value t201421[] = {Value((a2_85085 + 0.7)), Value(1.0), Value(0.15), ({ const Value t201422 = T6_85078; ({ const Value t201423[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t201422, NM(484), SITE(127150), t201423, uint32_t(1)); }); }), Value(false)}; invoke(t201420, NM(349), SITE(127151), t201421, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_85081, NM(65), SITE(127152)), Value(0.01), 1)) {
{
(void)({ const Value t201424 = c2_85079; invoke(t201424, NM(35), SITE(127153), nullptr, uint32_t(0)); });
(void)({ const Value t201425 = c2_85079; ({ const Value t201426[] = {get(T6_85078, NM(481), SITE(127154)), ({ const Value t201427 = P15_85082; ({ const Value t201428[] = {Value(1.6)}; invoke(t201427, NM(485), SITE(127155), t201428, uint32_t(1)); }); })}; invoke(t201425, NM(187), SITE(127156), t201426, uint32_t(2)); }); });
(void)({ const Value t201429 = c2_85079; ({ const Value t201430[] = {Value(1.0), Value(0.12)}; invoke(t201429, NM(188), SITE(127157), t201430, uint32_t(2)); }); });
(void)({ const Value t201431[] = {K2_85076, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_85078, NM(302), SITE(127158))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_85081, NM(65), SITE(127159)))))}; call(G.glow3_3197, undefined, t201431, uint32_t(6)); });
(void)({ const Value t201432 = c2_85079; invoke(t201432, NM(40), SITE(127160), nullptr, uint32_t(0)); });
Value l_85086 = Value(array());
for (Walk t201433(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t201433.next();) { const Value t201434 = listOf(t201433.now()); Value dz__85087 = element(t201434, 0.0); Value n3_85088 = element(t201434, 1.0);
{
Value z_85089 = add(get(i_85077, NM(522), SITE(127161)), dz__85087); double m3_85090 = ({ Value t201435 = get(K2_85076, NM(116), SITE(127162)); (num(t201435) / num(add(z_85089, get(K2_85076, NM(517), SITE(127163))))); }); double y_85091 = (num(({ const Value t201436 = K2_85076; ({ const Value t201437[] = {Value(1.5), z_85089}; invoke(t201436, NM(524), SITE(127164), t201437, uint32_t(2)); }); })) - (2.0 * m3_85090));
{ double j_85092 = (-num(n3_85088));
for (; less(Value(j_85092), n3_85088, 2); (j_85092 = (j_85092 + 1.0))) {
(void)({ const Value t201439 = l_85086; ({ const Value t201440[] = {listed({({ const Value t201441 = K2_85076; ({ const Value t201442[] = {({ Value t201443 = get(i_85077, NM(103), SITE(127165)); add(t201443, Value((j_85092 * 3.1))); }), z_85089}; invoke(t201441, NM(523), SITE(127166), t201442, uint32_t(2)); }); }), Value(y_85091)})}; invoke(t201439, NM(2), SITE(127167), t201440, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t201445 = ({ const Value t201444[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_85081, NM(65), SITE(127168))}; call(css12_85080, undefined, t201444, uint32_t(2)); }); set(c2_85079, NM(27), t201445, SITE(127169)); t201445; });
for (Walk t201446(l_85086); t201446.next();) { const Value t201447 = listOf(t201446.now()); Value x_85093 = element(t201447, 0.0); Value y_85094 = element(t201447, 1.0);
(void)({ const Value t201448 = c2_85079; ({ const Value t201449[] = {Value((num(x_85093) - 0.7)), Value((num(y_85094) - 0.7)), Value(1.5), Value(1.5)}; invoke(t201448, NM(46), SITE(127170), t201449, uint32_t(4)); }); });
}
}
}
return undefined;
}
// planters 102924
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85385 = c[0]; Value q2_85386 = c[1]; Value T6_85387 = c[2]; 
Value k_85388 = element(f3094(({ const Value t202317[] = {K2_85385}; call(G.dayOf_3194, undefined, t202317, uint32_t(1)); }), undefined), 0.0); bool gold2_85389 = (equal(k_85388, TX(2181)) || equal(k_85388, TX(2182))); double n3_85390 = (4.0 + double(i32((num(({ const Value t202318 = T6_85387; ({ const Value t202319[] = {Value(1.0)}; invoke(t202318, NM(61), SITE(127742), t202319, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85391 = 0.0;
for (; (j_85391 < n3_85390); (j_85391 = (j_85391 + 1.0))) {
{
Value X_85392 = ({ Value t202324 = ({ Value t202321 = get(q2_85386, NM(103), SITE(127743)); add(t202321, Value(((j_85391 - (n3_85390 / 2.0)) * 2.4))); }); add(t202324, Value((0.5 * num(({ const Value t202322 = T6_85387; ({ const Value t202323[] = {Value((3.0 + j_85391))}; invoke(t202322, NM(61), SITE(127744), t202323, uint32_t(1)); }); }))))); }); bool up6_85393 = (std::sin(({ double t202325 = (num(get(K2_85385, NM(507), SITE(127745))) * 0.21); (t202325 + (j_85391 * 1.9)); })) > 0.82);
(void)({ const Value t202326[] = {K2_85385, X_85392, ({ Value t202327 = get(q2_85386, NM(522), SITE(127746)); add(t202327, Value(double(i32(j_85391) & i32(1.0)))); }), Value(({ double t202328 = (num(get(q2_85386, NM(532), SITE(127747))) * 3.0); (t202328 + j_85391); })), made(SHAPE(1956), {(up6_85393 ? TX(509) : TX(1079)), Value((truthy(Jmod(j_85391, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3249, undefined, t202326, uint32_t(5)); });
const Value t202330 = listOf(({ const Value t202329[] = {K2_85385, add(X_85392, Value(0.9)), get(q2_85386, NM(522), SITE(127748))}; call(G.foot4_3247, undefined, t202329, uint32_t(3)); })); Value x_85394 = element(t202330, 0.0); Value y_85395 = element(t202330, 1.0); Value m3_85396 = element(t202330, 2.0); Value P15_85397 = ({ const Value t202331[] = {K2_85385, x_85394, y_85395, m3_85396, get(T6_85387, NM(190), SITE(127749))}; call(G.pen5_3196, undefined, t202331, uint32_t(5)); });
if ((less(m3_85396, Value(3.0), 1) && (Jmod(j_85391, 2.0) == 0.0))) {
(void)({ const Value t202332 = P15_85397; ({ const Value t202333[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t202334 = T6_85387; ({ const Value t202335[] = {(gold2_85389 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t202334, NM(204), SITE(127750), t202335, uint32_t(1)); }); })}; invoke(t202332, NM(487), SITE(127751), t202333, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kite 102945
Value w14079(const Call& c) { (void)c;     Value K2_85414 = c[0]; Value q2_85415 = c[1]; Value T6_85416 = c[2]; 
const Value t202370 = T6_85416; needObject(t202370); Value m3_85417 = get(t202370, NM(302), SITE(127779)); const Value t202371 = K2_85414; needObject(t202371); Value c2_85418 = get(t202371, NM(186), SITE(127780)); Value time_85419 = get(t202371, NM(507), SITE(127781)); Value x12_85420 = ({ Value t202372 = get(T6_85416, NM(7), SITE(127782)); add(t202372, Value(((9.0 + (1.5 * std::sin((num(time_85419) * 0.31)))) * num(m3_85417)))); }); double y12_85421 = ({ Value t202374 = add(get(get(K2_85414, NM(488), SITE(127783)), NM(8), SITE(127784)), Value(96.0)); Jmax(num(t202374), ({ Value t202373 = get(T6_85416, NM(8), SITE(127785)); (num(t202373) - ((17.0 + (1.2 * std::sin((num(time_85419) * 0.47)))) * num(m3_85417))); })); }); double a2_85422 = ((-0.3) + (0.16 * std::sin((num(time_85419) * 0.8)))); double s2_85423 = Jmax((1.5 * num(m3_85417)), 7.0);
for (Walk t202375(listed({Value(0.0), Value(1.0)})); t202375.next();) { Value e_85424 = t202375.now();
(void)({ const Value t202376 = K2_85414; ({ const Value t202377[] = {({ Value t202378 = get(q2_85415, NM(103), SITE(127786)); add(t202378, Value((num(e_85424) * 0.9))); }), get(q2_85415, NM(522), SITE(127787)), ({ Obj* t202379 = object(4); copyInto(t202379, ({ const Value t202380 = K2_85414; ({ const Value t202381[] = {add(get(q2_85415, NM(532), SITE(127788)), e_85424)}; invoke(t202380, NM(578), SITE(127789), t202381, uint32_t(1)); }); })); t202379->put(NM(152), Value(0.7)); t202379->put(NM(361), (truthy(e_85424) ? TX(1416) : TX(509))); t202379->put(NM(370), Value(1.0)); Value{t202379}; })}; invoke(t202376, NM(579), SITE(127790), t202377, uint32_t(3)); }); });
}
(void)({ const Value t202382 = c2_85418; invoke(t202382, NM(119), SITE(127791), nullptr, uint32_t(0)); });
(void)({ const Value t202383 = c2_85418; ({ const Value t202384[] = {({ Value t202385 = get(T6_85416, NM(7), SITE(127792)); add(t202385, Value((0.3 * num(m3_85417)))); }), Value(({ Value t202386 = get(T6_85416, NM(8), SITE(127793)); (num(t202386) - (0.8 * num(m3_85417))); }))}; invoke(t202383, NM(326), SITE(127794), t202384, uint32_t(2)); }); });
(void)({ const Value t202387 = c2_85418; ({ const Value t202388[] = {Value(({ double t202389 = (num(add(get(T6_85416, NM(7), SITE(127795)), x12_85420)) / 2.0); (t202389 + (2.0 * num(m3_85417))); })), Value(({ double t202390 = (num(add(get(T6_85416, NM(8), SITE(127796)), Value(y12_85421))) / 2.0); (t202390 + (3.0 * num(m3_85417))); })), x12_85420, Value(y12_85421)}; invoke(t202387, NM(327), SITE(127797), t202388, uint32_t(4)); }); });
(void)({ const Value t202393 = ({ const Value t202391 = K2_85414; ({ const Value t202392[] = {get(get(K2_85414, NM(207), SITE(127798)), NM(49), SITE(127799)), Value(0.4)}; invoke(t202391, NM(479), SITE(127800), t202392, uint32_t(2)); }); }); set(c2_85418, NM(289), t202393, SITE(127801)); t202393; });
(void)({ const double t202394 = 0.7; set(c2_85418, NM(290), Value(t202394), SITE(127802)); t202394; });
(void)({ const Value t202395 = c2_85418; invoke(t202395, NM(291), SITE(127803), nullptr, uint32_t(0)); });
(void)({ const Value t202396 = c2_85418; invoke(t202396, NM(35), SITE(127804), nullptr, uint32_t(0)); });
(void)({ const Value t202397 = c2_85418; ({ const Value t202398[] = {x12_85420, Value(y12_85421)}; invoke(t202397, NM(187), SITE(127805), t202398, uint32_t(2)); }); });
(void)({ const Value t202399 = c2_85418; ({ const Value t202400[] = {Value(a2_85422)}; invoke(t202399, NM(279), SITE(127806), t202400, uint32_t(1)); }); });
(void)({ const Value t202401 = c2_85418; invoke(t202401, NM(119), SITE(127807), nullptr, uint32_t(0)); });
(void)({ const Value t202402 = c2_85418; ({ const Value t202403[] = {Value(0.0), Value((-s2_85423))}; invoke(t202402, NM(326), SITE(127808), t202403, uint32_t(2)); }); });
(void)({ const Value t202404 = c2_85418; ({ const Value t202405[] = {Value((s2_85423 * 1.5)), Value(((-s2_85423) * 0.3)), Value((s2_85423 * 1.2)), Value((s2_85423 * 0.5))}; invoke(t202404, NM(327), SITE(127809), t202405, uint32_t(4)); }); });
(void)({ const Value t202406 = c2_85418; ({ const Value t202407[] = {Value((s2_85423 * 0.4)), Value((s2_85423 * 0.1)), Value(0.0), Value((s2_85423 * 0.7))}; invoke(t202406, NM(327), SITE(127810), t202407, uint32_t(4)); }); });
(void)({ const Value t202408 = c2_85418; ({ const Value t202409[] = {Value(((-s2_85423) * 0.4)), Value((s2_85423 * 0.1)), Value(((-s2_85423) * 1.2)), Value((s2_85423 * 0.5))}; invoke(t202408, NM(327), SITE(127811), t202409, uint32_t(4)); }); });
(void)({ const Value t202410 = c2_85418; ({ const Value t202411[] = {Value(((-s2_85423) * 1.5)), Value(((-s2_85423) * 0.3)), Value(0.0), Value((-s2_85423))}; invoke(t202410, NM(327), SITE(127812), t202411, uint32_t(4)); }); });
(void)({ const Value t202419 = ({ const Value t202412 = K2_85414; ({ const Value t202413[] = {({ const Value t202414 = get(K2_85414, NM(207), SITE(127813)); ({ const Value t202415[] = {({ Value t202418 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t202418, double(i32((num(({ const Value t202416 = T6_85416; ({ const Value t202417[] = {Value(3.0)}; invoke(t202416, NM(61), SITE(127814), t202417, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t202414, NM(193), SITE(127815), t202415, uint32_t(1)); }); }), Value(0.95)}; invoke(t202412, NM(479), SITE(127816), t202413, uint32_t(2)); }); }); set(c2_85418, NM(27), t202419, SITE(127817)); t202419; });
(void)({ const Value t202420 = c2_85418; invoke(t202420, NM(204), SITE(127818), nullptr, uint32_t(0)); });
(void)({ const Value t202423 = ({ const Value t202421 = K2_85414; ({ const Value t202422[] = {get(K2_85414, NM(49), SITE(127819)), Value(0.7)}; invoke(t202421, NM(479), SITE(127820), t202422, uint32_t(2)); }); }); set(c2_85418, NM(289), t202423, SITE(127821)); t202423; });
(void)({ const Value t202424 = c2_85418; invoke(t202424, NM(291), SITE(127822), nullptr, uint32_t(0)); });
(void)({ const Value t202425 = c2_85418; invoke(t202425, NM(119), SITE(127823), nullptr, uint32_t(0)); });
(void)({ const Value t202426 = c2_85418; ({ const Value t202427[] = {Value(0.0), Value((s2_85423 * 0.7))}; invoke(t202426, NM(326), SITE(127824), t202427, uint32_t(2)); }); });
{ double e_85425 = 1.0;
for (; (e_85425 < 9.0); (e_85425 = (e_85425 + 1.0))) {
(void)({ const Value t202429 = c2_85418; ({ const Value t202430[] = {Value(((std::sin(({ double t202431 = (num(time_85419) * 3.0); (t202431 + e_85425); })) * s2_85423) * 0.14)), Value((s2_85423 * (0.7 + (e_85425 * 0.3))))}; invoke(t202429, NM(276), SITE(127825), t202430, uint32_t(2)); }); });
} }
(void)({ const Value t202432 = c2_85418; invoke(t202432, NM(291), SITE(127826), nullptr, uint32_t(0)); });
(void)({ const Value t202433 = c2_85418; invoke(t202433, NM(40), SITE(127827), nullptr, uint32_t(0)); });
return undefined;
}
// function 104453
Value w14151(const Call& c) { (void)c;   const double a2_85919 = num(c.fn->held_()[0]);  Value q2_85920 = c[0]; 
return listed({listed({add(Value(a2_85919), q2_85920), Value(3.9)}), listed({add(Value(a2_85919), q2_85920), Value(5.6)})});
}
// function 104786
Value w14184(const Call& c) { (void)c;     Value e_86173 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_86173) * 0.64))), Value((num(e_86173) * 0.48))}), listed({Value((-19.6)), Value((num(e_86173) * 0.48))})});
}
// berg 105451
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value X_86678 = c[0]; Value z_86679 = c[1]; Value base11_86680 = c[2]; Value k_86681 = c[3]; Value sd_86682 = c[4]; 
Value n3_86683 = ({ const Value t205902[] = {sd_86682, k_86681, X_86678, z_86679}; call(G.roll2_3319, undefined, t205902, uint32_t(4)); }); double off3_86684 = Jmax(0.0, (num(z_86679) - 45.0)); Value a2_86685 = ({ const Value t205903[] = {sd_86682, k_86681, Value((num(X_86678) / ((num(z_86679) * 0.3) + 420.0)))}; call(G.ridge4_3320, undefined, t205903, uint32_t(3)); }); Value low9_86686 = ({ Value t205905 = add(base11_86680, Value(((num(({ const Value t205904[] = {Value(off3_86684), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205904, uint32_t(3)); })) * 9.0) * num(n3_86683)))); add(t205905, Value(((Jmin(off3_86684, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86685)))), n3_86683))))); });
if (less(z_86679, Value(2600.0), 0)) {
return low9_86686;
}
Value cut3_86687 = ({ const Value t205906[] = {sd_86682, add(k_86681, Value(300.0)), Value((num(X_86678) / ((num(z_86679) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205906, uint32_t(3)); }); double top3_86688 = (less(z_86679, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86686, ({ const Value t205907[] = {Value((150.0 * num(a2_86685))), Value((top3_86688 * ({ double t205912 = ({ double t205910 = (0.8 + (0.16 * num(({ const Value t205908[] = {cut3_86687, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205908, uint32_t(3)); })))); (t205910 + (0.12 * num(({ const Value t205909[] = {cut3_86687, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205909, uint32_t(3)); })))); }); (t205912 - (0.3 * num(({ const Value t205911[] = {Value((-num(cut3_86687))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205911, uint32_t(3)); })))); }))), ({ const Value t205913[] = {Value(std::log(num(z_86679))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205913, uint32_t(3)); })}; call(G.mix3_265, undefined, t205907, uint32_t(3)); }));
}
// function 108354
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87679 = c.fn->held_()[0]; const Value K2_87681 = c.fn->held_()[1]; const Value S44_87678 = c.fn->held_()[2]; const Value cane2_87682 = c.fn->held_()[3]; const Value mat5_87680 = c.fn->held_()[4];   
{ double e_87683 = 0.0;
for (; (e_87683 < 3.0); (e_87683 = (e_87683 + 1.0))) {
{
double x_87684 = ((-1.7) + (e_87683 * 1.4));
(void)({ const Value t208641 = P15_87679; ({ const Value t208642[] = {listed({listed({Value((x_87684 - 0.6)), Value(0.0)}), listed({Value((x_87684 - 0.56)), Value(0.42)}), listed({Value((x_87684 - 0.28)), Value(0.72)}), listed({Value((x_87684 + 0.28)), Value(0.72)}), listed({Value((x_87684 + 0.56)), Value(0.42)}), listed({Value((x_87684 + 0.6)), Value(0.0)})}), ({ const Value t208643 = K2_87681; ({ const Value t208644[] = {({ const Value t208645 = get(K2_87681, NM(207), SITE(131570)); ({ const Value t208646[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t208645, NM(193), SITE(131571), t208646, uint32_t(1)); }); }), Value(0.3)}; invoke(t208643, NM(479), SITE(131572), t208644, uint32_t(2)); }); })}; invoke(t208641, NM(487), SITE(131573), t208642, uint32_t(2)); }); });
(void)({ const Value t208647 = K2_87681; ({ const Value t208648[] = {TX(1485), Value((num(add(get(S44_87678, NM(481), SITE(131574)), Value(x_87684))) - 0.1)), get(S44_87678, NM(522), SITE(131575)), made(SHAPE(2049), {Value((truthy(double(i32(e_87683) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t208649 = (num(get(K2_87681, NM(507), SITE(131576))) * 1.6); (t208649 + (e_87683 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t208651 = listed({TX(13056), TX(516), TX(13216)}); element(t208651, Jmod(num(({ double t208650 = e_87683; add(Value(t208650), get(S44_87678, NM(532), SITE(131577))); })), 3.0)); })})}; invoke(t208647, NM(1161), SITE(131578), t208648, uint32_t(4)); }); });
(void)({ const Value t208652 = P15_87679; ({ const Value t208653[] = {({ const Value t208656 = ({ const Value t208654 = global(NM(122), SITE(131579)); ({ const Value t208655[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14455, "", 2, {Value(x_87684)}, 2))}; invoke(t208654, NM(123), SITE(131580), t208655, uint32_t(2)); }); }); ({ const Value t208657[] = {listed({listed({listed({Value((x_87684 - 0.58)), Value(0.3)}), listed({Value((x_87684 + 0.58)), Value(0.3)})})})}; invoke(t208656, NM(358), SITE(131581), t208657, uint32_t(1)); }); }), cane2_87682, Value(1.0)}; invoke(t208652, NM(210), SITE(131582), t208653, uint32_t(3)); }); });
}
} }
(void)({ const Value t208658 = P15_87679; ({ const Value t208659[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t208660[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87680, undefined, t208660, uint32_t(1)); })}; invoke(t208658, NM(488), SITE(131583), t208659, uint32_t(5)); }); });
(void)({ const Value t208661[] = {K2_87681, add(get(S44_87678, NM(481), SITE(131584)), Value(2.7)), add(get(S44_87678, NM(522), SITE(131585)), Value(0.2)), Value(double(i32(num(get(S44_87678, NM(532), SITE(131586)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1323)})}; call(G.farmer_3249, undefined, t208661, uint32_t(5)); });
return undefined;
}
// bannerplane 110244
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88263 = c[0]; Value i_88264 = c[1]; Value T6_88265 = c[2]; 
const Value t209884 = K2_88263; needObject(t209884); Value c2_88266 = get(t209884, NM(186), SITE(132258)); Value css12_88267 = get(t209884, NM(479), SITE(132259)); Value L5_88268 = get(t209884, NM(207), SITE(132260)); Value time_88269 = get(t209884, NM(507), SITE(132261)); const Value t209888 = listOf(({ const Value t209885[] = {add(time_88269, Value((num(({ const Value t209886 = T6_88265; ({ const Value t209887[] = {Value(2.0)}; invoke(t209886, NM(61), SITE(132262), t209887, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2994, undefined, t209885, uint32_t(4)); })); Value u_88270 = element(t209888, 0.0); Value off3_88271 = element(t209888, 1.0); Value h4_88272 = element(t209888, 2.0); double fade__88273 = ({ double t209891 = (1.0 - num(({ const Value t209889[] = {get(L5_88268, NM(65), SITE(132263)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209889, uint32_t(3)); }))); (t209891 * (1.0 - num(({ const Value t209890[] = {get(get(K2_88263, NM(504), SITE(132264)), NM(542), SITE(132265)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209890, uint32_t(3)); })))); });
if ((fade__88273 < 0.02)) {
return undefined;
}
double dir_88274 = (less(h4_88272, Value(0.0), 0) ? (-1.0) : 1.0); Value z_88275 = add(get(i_88264, NM(522), SITE(132266)), off3_88271); double m3_88276 = ({ Value t209892 = get(K2_88263, NM(116), SITE(132267)); (num(t209892) / num(add(z_88275, get(K2_88263, NM(517), SITE(132268))))); }); Value x_88277 = ({ const Value t209893 = K2_88263; ({ const Value t209894[] = {add(get(i_88264, NM(103), SITE(132269)), u_88270), z_88275}; invoke(t209893, NM(523), SITE(132270), t209894, uint32_t(2)); }); }); double y_88278 = ({ double t209900 = ({ Value t209899 = ({ const Value t209895 = K2_88263; ({ const Value t209896[] = {add(({ const Value t209897 = get(K2_88263, NM(515), SITE(132271)); ({ const Value t209898[] = {get(i_88264, NM(103), SITE(132272))}; invoke(t209897, NM(42), SITE(132273), t209898, uint32_t(1)); }); }), Value(13.0)), z_88275}; invoke(t209895, NM(524), SITE(132274), t209896, uint32_t(2)); }); }); (num(t209899) - Jmin(30.0, ((0.035 * num(get(i_88264, NM(522), SITE(132275)))) * m3_88276))); }); (t209900 + (1.2 * std::sin((num(time_88269) * 0.8)))); }); Value P15_88279 = ({ const Value t209901[] = {K2_88263, Value(0.0), Value(0.0), Value((m3_88276 * 1.7)), get(T6_88265, NM(49), SITE(132276)), Value(dir_88274)}; call(G.pen5_3196, undefined, t209901, uint32_t(6)); }); Value t_88280 = ({ Value t209902 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209902, Jmod(num(get(i_88264, NM(516), SITE(132277))), 5.0)); });
if ((less(x_88277, Value((num(get(get(K2_88263, NM(488), SITE(132278)), NM(7), SITE(132279))) - (60.0 * m3_88276))), 0) || less(x_88277, add(get(K2_88263, NM(526), SITE(132280)), Value((60.0 * m3_88276))), 1))) {
return undefined;
}
(void)({ const Value t209903 = c2_88266; invoke(t209903, NM(35), SITE(132281), nullptr, uint32_t(0)); });
(void)({ const Value t209904 = c2_88266; ({ const Value t209905[] = {x_88277, Value(y_88278)}; invoke(t209904, NM(187), SITE(132282), t209905, uint32_t(2)); }); });
(void)({ const Value t209906 = c2_88266; ({ const Value t209907[] = {Value(Jmax(0.12, std::fabs(num(h4_88272)))), Value(1.0)}; invoke(t209906, NM(188), SITE(132283), t209907, uint32_t(2)); }); });
(void)({ const double t209908 = fade__88273; set(c2_88266, NM(30), Value(t209908), SITE(132284)); t209908; });
(void)({ const double t209909 = 0.9; set(c2_88266, NM(290), Value(t209909), SITE(132285)); t209909; });
(void)({ const Value t209910 = P15_88279; ({ const Value t209911[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209912 = T6_88265; ({ const Value t209913[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209912, NM(484), SITE(132286), t209913, uint32_t(1)); }); })}; invoke(t209910, NM(722), SITE(132287), t209911, uint32_t(2)); }); });
(void)({ const Value t209914 = P15_88279; ({ const Value t209915[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209916 = T6_88265; ({ const Value t209917[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209916, NM(484), SITE(132288), t209917, uint32_t(1)); }); })}; invoke(t209914, NM(487), SITE(132289), t209915, uint32_t(2)); }); });
(void)({ const Value t209918 = P15_88279; ({ const Value t209919[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209920[] = {get(K2_88263, NM(49), SITE(132290)), Value(0.7)}; call(css12_88267, undefined, t209920, uint32_t(2)); })}; invoke(t209918, NM(210), SITE(132291), t209919, uint32_t(2)); }); });
double w_88281 = (num(lengthOf(t_88280, SITE(132292))) * 1.25); double a2_88282 = ((-8.0) - w_88281);
(void)({ const Value t209921 = P15_88279; ({ const Value t209922[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209923[] = {get(K2_88263, NM(49), SITE(132293)), Value(0.5)}; call(css12_88267, undefined, t209923, uint32_t(2)); }), Value(0.7)}; invoke(t209921, NM(210), SITE(132294), t209922, uint32_t(3)); }); });
Value top3_88284 = Value(array()); Value bot_88285 = Value(array());
{ double e_88288 = 0.0;
for (; (e_88288 <= 12.0); (e_88288 = (e_88288 + 1.0))) {
{
double q2_88289 = (a2_88282 + ((w_88281 * e_88288) / 12.0));
(void)({ const Value t209925 = top3_88284; ({ const Value t209926[] = {listed({Value(q2_88289), Value((1.1 + f14605(q2_88289, time_88269)))})}; invoke(t209925, NM(2), SITE(132295), t209926, uint32_t(1)); }); });
(void)({ const Value t209927 = bot_88285; ({ const Value t209928[] = {listed({Value(q2_88289), Value(((-1.1) + f14605(q2_88289, time_88269)))})}; invoke(t209927, NM(2), SITE(132296), t209928, uint32_t(1)); }); });
}
} }
(void)({ const Value t209929 = P15_88279; ({ const Value t209930[] = {({ Arr* t209931 = array(2); spread(t209931, top3_88284); spread(t209931, ({ const Value t209932 = bot_88285; invoke(t209932, NM(59), SITE(132297), nullptr, uint32_t(0)); })); Value{t209931}; }), ({ const Value t209933[] = {({ const Value t209934 = K2_88263; ({ const Value t209935[] = {({ const Value t209936 = L5_88268; ({ const Value t209937[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209936, NM(193), SITE(132298), t209937, uint32_t(1)); }); }), get(L5_88268, NM(506), SITE(132299)), Value(0.15)}; invoke(t209934, NM(480), SITE(132300), t209935, uint32_t(3)); }); }), Value(0.92)}; call(css12_88267, undefined, t209933, uint32_t(2)); })}; invoke(t209929, NM(487), SITE(132301), t209930, uint32_t(2)); }); });
Value n3_88286 = lengthOf(t_88280, SITE(132302));
{ double e_88290 = 0.0;
for (; less(Value(e_88290), n3_88286, 0); (e_88290 = (e_88290 + 1.0))) {
{
double q2_88291 = ((dir_88274 > 0.0) ? (a2_88282 + (((e_88290 + 0.5) * w_88281) / num(n3_88286))) : ((a2_88282 + w_88281) - (((e_88290 + 0.5) * w_88281) / num(n3_88286))));
(void)({ const Value t209939 = P15_88279; ({ const Value t209940[] = {element(t_88280, e_88290), Value(q2_88291), Value(((-0.62) + f14605(q2_88291, time_88269))), Value(1.55), ({ const Value t209941[] = {({ const Value t209942 = K2_88263; ({ const Value t209943[] = {({ const Value t209944 = L5_88268; ({ const Value t209945[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209944, NM(193), SITE(132303), t209945, uint32_t(1)); }); }), get(L5_88268, NM(506), SITE(132304)), Value(0.15)}; invoke(t209942, NM(480), SITE(132305), t209943, uint32_t(3)); }); })}; call(css12_88267, undefined, t209941, uint32_t(1)); })}; invoke(t209939, NM(39), SITE(132306), t209940, uint32_t(5)); }); });
}
} }
(void)({ const Value t209946 = c2_88266; invoke(t209946, NM(40), SITE(132307), nullptr, uint32_t(0)); });
return undefined;
}
// son 113871
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90380 = c[0]; Value q2_90381 = c[1]; Value T6_90382 = c[2]; 
Value P15_90383 = ({ const Value t216449[] = {K2_90380, T6_90382}; call(G.S02_3548, undefined, t216449, uint32_t(2)); }); Value f3_90384 = get(T6_90382, NM(204), SITE(136080)); double w_90385 = (num(get(K2_90380, NM(507), SITE(136081))) * 3.4);
{ double e_90386 = 0.0;
for (; (e_90386 < 2.0); (e_90386 = (e_90386 + 1.0))) {
{
(void)({ const Value t216451 = P15_90383; ({ const Value t216452[] = {listed({listed({Value((0.5 + (e_90386 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90386 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90386 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90386 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90386 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90386 * 0.5))), Value(0.0)})}), ({ const Value t216453[] = {(truthy(e_90386) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90384, undefined, t216453, uint32_t(1)); })}; invoke(t216451, NM(722), SITE(136082), t216452, uint32_t(2)); }); });
(void)({ const Value t216454 = P15_90383; ({ const Value t216455[] = {Value((0.42 + (e_90386 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t216456[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90384, undefined, t216456, uint32_t(1)); }), Value(false)}; invoke(t216454, NM(488), SITE(136083), t216455, uint32_t(6)); }); });
}
} }
(void)({ const Value t216457 = K2_90380; ({ const Value t216458[] = {get(q2_90381, NM(103), SITE(136084)), get(q2_90381, NM(522), SITE(136085)), ({ Obj* t216459 = object(5); copyInto(t216459, ({ const Value t216460 = K2_90380; ({ const Value t216461[] = {get(q2_90381, NM(532), SITE(136086))}; invoke(t216460, NM(578), SITE(136087), t216461, uint32_t(1)); }); })); t216459->put(NM(361), TX(1079)); t216459->put(NM(370), Value(1.0)); t216459->put(NM(297), Value(1.0)); t216459->put(NM(597), TX(13485)); Value{t216459}; })}; invoke(t216457, NM(579), SITE(136088), t216458, uint32_t(3)); }); });
(void)({ const Value t216462 = K2_90380; ({ const Value t216463[] = {add(get(q2_90381, NM(103), SITE(136089)), Value(2.4)), get(q2_90381, NM(522), SITE(136090)), ({ Obj* t216464 = object(5); copyInto(t216464, ({ const Value t216465 = K2_90380; ({ const Value t216466[] = {add(get(q2_90381, NM(532), SITE(136091)), Value(1.0))}; invoke(t216465, NM(578), SITE(136092), t216466, uint32_t(1)); }); })); t216464->put(NM(370), Value(1.0)); t216464->put(NM(361), TX(509)); t216464->put(NM(297), Value(1.0)); t216464->put(NM(597), TX(12506)); Value{t216464}; })}; invoke(t216462, NM(579), SITE(136093), t216463, uint32_t(3)); }); });
(void)({ const Value t216467 = P15_90383; ({ const Value t216468[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90385))))})})}), ({ const Value t216469[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90384, undefined, t216469, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90382, NM(302), SITE(136094))))))}; invoke(t216467, NM(210), SITE(136095), t216468, uint32_t(3)); }); });
(void)({ const Value t216470 = P15_90383; ({ const Value t216471[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t216472[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90384, undefined, t216472, uint32_t(1)); })}; invoke(t216470, NM(487), SITE(136096), t216471, uint32_t(2)); }); });
(void)({ const Value t216473 = K2_90380; ({ const Value t216474[] = {add(get(q2_90381, NM(103), SITE(136097)), Value(4.4)), get(q2_90381, NM(522), SITE(136098)), ({ Obj* t216475 = object(2); copyInto(t216475, ({ const Value t216476 = K2_90380; ({ const Value t216477[] = {add(get(q2_90381, NM(532), SITE(136099)), Value(2.0))}; invoke(t216476, NM(578), SITE(136100), t216477, uint32_t(1)); }); })); t216475->put(NM(370), Value((-1.0))); Value{t216475}; })}; invoke(t216473, NM(579), SITE(136101), t216474, uint32_t(3)); }); });
(void)({ const Value t216478 = P15_90383; ({ const Value t216479[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t216480[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90384, undefined, t216480, uint32_t(1)); })}; invoke(t216478, NM(722), SITE(136102), t216479, uint32_t(2)); }); });
(void)({ const Value t216481 = P15_90383; ({ const Value t216482[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t216483[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90384, undefined, t216483, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90382, NM(302), SITE(136103))))))}; invoke(t216481, NM(210), SITE(136104), t216482, uint32_t(3)); }); });
for (Walk t216484(listed({Value((-1.0)), Value(1.0)})); t216484.next();) { Value d_90387 = t216484.now();
(void)({ const Value t216485 = K2_90380; ({ const Value t216486[] = {Value((({ double t216487 = (num(get(q2_90381, NM(103), SITE(136105))) - 3.0); (t216487 + (num(d_90387) * 0.42)); }) + (0.16 * std::sin((w_90385 * 0.5))))), get(q2_90381, NM(522), SITE(136106)), ({ Obj* t216488 = object(3); copyInto(t216488, ({ const Value t216489 = K2_90380; ({ const Value t216490[] = {add(add(get(q2_90381, NM(532), SITE(136107)), Value(5.0)), d_90387)}; invoke(t216489, NM(578), SITE(136108), t216490, uint32_t(1)); }); })); t216488->put(NM(370), ((std::sin((w_90385 * 0.25)) > 0.0) ? Value((-num(d_90387))) : d_90387)); t216488->put(NM(361), ((std::sin(num(add(Value((w_90385 * 0.5)), d_90387))) > 0.0) ? TX(1416) : TX(509))); Value{t216488}; })}; invoke(t216485, NM(579), SITE(136109), t216486, uint32_t(3)); }); });
}
return undefined;
}
// species 114657
Value w14982(const Call& c) { (void)c;     Value r4_90684 = c[0]; 
return (less(r4_90684, Value(0.4), 0) ? listed({TX(2242), Value(9.0), Value(15.0)}) : (less(r4_90684, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90684, Value(0.9), 0) ? listed({TX(2248), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// nameAt 116270
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value l_91256 = c[0]; Value n3_91257 = c[1]; 
double b_91258 = std::floor((num(n3_91257) / 22.0)); double p_91259 = (num(n3_91257) - (b_91258 * 22.0)); double u_91260 = ((p_91259 < 11.0) ? 0.0 : 1.0); double at19_91261 = (1.0 + std::floor((10.0 * num(({ const Value t218118[] = {Value(7910.0), Value(b_91258), Value(u_91260)}; call(G.hash_268, undefined, t218118, uint32_t(3)); }))))); double off3_91262 = std::floor((11.0 * num(({ const Value t218119[] = {Value(7911.0), Value(b_91258), Value(u_91260)}; call(G.hash_268, undefined, t218119, uint32_t(3)); }))));
return element(l_91256, ((u_91260 * 11.0) + Jmod((((p_91259 - (u_91260 * 11.0)) * at19_91261) + off3_91262), 11.0)));
}
// stall 116509
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91401 = c[0]; Value w_91402 = c[1]; Value h4_91403 = c[2]; Value sd_91404 = c[3]; 
Value A3_91405 = ({ Value t218457 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t218457, Jmod(num(sd_91404), 5.0)); });
for (Walk t218458(listed({Value((-1.55)), Value(1.5)})); t218458.next();) { Value x_91406 = t218458.now();
(void)({ const Value t218459 = B14_91401; ({ const Value t218460[] = {x_91406, Value(0.0), Value(0.07), Value(2.6), G.POST2_3686}; invoke(t218459, NM(488), SITE(137184), t218460, uint32_t(5)); }); });
}
(void)({ const Value t218461 = B14_91401; ({ const Value t218462[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t218461, NM(488), SITE(137185), t218462, uint32_t(5)); }); });
{ double r4_91407 = 0.0;
for (; (r4_91407 < 2.0); (r4_91407 = (r4_91407 + 1.0))) {
{ double i_91408 = 0.0;
for (; (i_91408 < 12.0); (i_91408 = (i_91408 + 1.0))) {
(void)({ const Value t218465 = B14_91401; ({ const Value t218466[] = {Value(({ double t218467 = ((-1.5) + (i_91408 * 0.27)); (t218467 + (r4_91407 * 0.1)); })), Value((1.13 + (r4_91407 * 0.15))), Value(0.13), ({ const Value t218468[] = {B14_91401, ((Jmod(num(sd_91404), 5.0) == 3.0) ? ({ Value t218469 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t218469, double(i32(i_91408) & i32(3.0))); }) : ({ Value t218471 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t218471, double(i32(num(add(Value(({ double t218470 = std::floor((i_91408 / 3.0)); (t218470 + r4_91407); })), sd_91404))) & i32(3.0))); })), Value(0.8)}; call(G.dim4_3672, undefined, t218468, uint32_t(3)); })}; invoke(t218465, NM(349), SITE(137186), t218466, uint32_t(4)); }); });
} }
} }
{ double e_91409 = 0.0;
for (; (e_91409 < 8.0); (e_91409 = (e_91409 + 1.0))) {
(void)({ const Value t218473 = B14_91401; ({ const Value t218474[] = {listed({listed({Value(((-1.6) + (e_91409 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91409 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91409 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91409 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91409) & i32(1.0))) ? A3_91405 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t218473, NM(487), SITE(137187), t218474, uint32_t(3)); }); });
} }
if (truthy(get(B14_91401, NM(126), SITE(137188)))) {
{
(void)({ const Value t218475 = B14_91401; ({ const Value t218476[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3646}; invoke(t218475, NM(349), SITE(137189), t218476, uint32_t(4)); }); });
(void)({ const Value t218477 = B14_91401; ({ const Value t218478[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3646, Value(0.6)}; invoke(t218477, NM(470), SITE(137190), t218478, uint32_t(5)); }); });
}
}
return undefined;
}
// statue 116743
Value w15186(const Call& c) { (void)c;     Value E2_91535 = c[0]; 
(void)({ const Value t218824 = E2_91535; ({ const Value t218825[] = {TX(1530), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218824, NM(691), SITE(137394), t218825, uint32_t(5)); }); });
if (less(get(E2_91535, NM(1141), SITE(137395)), Value(0.4), 1)) {
{
(void)({ const Value t218826 = E2_91535; ({ const Value t218827[] = {Value(1.0), Value(2.4), made(SHAPE(124), {TX(1448), Value(1.0)})}; invoke(t218826, NM(425), SITE(137396), t218827, uint32_t(3)); }); });
if (less(({ const Value t218828 = E2_91535; ({ const Value t218829[] = {Value(4.0)}; invoke(t218828, NM(61), SITE(137397), t218829, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218830 = E2_91535; ({ const Value t218831[] = {Value(2.0), Value((-2.2)), made(SHAPE(124), {TX(1384), Value(1.0)})}; invoke(t218830, NM(425), SITE(137398), t218831, uint32_t(3)); }); });
}
}
}
return undefined;
}
// css32 117497
Value w15245(const Call& c) { (void)c;     Value q2_91719 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91719, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91719, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91719, 2.0))) | i32(0.0))), TX(22)});
}
// function 119222
Value w15298(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91856 = c.fn->held_()[0];  Value v_91858 = c[0]; Value i_91859 = c[1]; 
return Value((num(v_91858) * num(({ const Value t219436[] = {Value(1.0), Value((num(element(tint4_91856, i_91859)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t219436, uint32_t(3)); }))));
}
// PX 119863
Value w15331(const Call& c) { (void)c;   const Value X_92015 = c.fn->held_()[0]; const Value S44_92014 = c.fn->held_()[1];  Value x_92017 = c[0]; 
return Value(((num(x_92017) - num(X_92015)) * num(S44_92014)));
}
// F 119863
Value w15333(const Call& c) { (void)c;     Value h4_92019 = c[0]; Value t219840 = c[1]; if (t219840.undef()) t219840 = Value(700.0); Value w2_92020 = t219840; 
return glue({w2_92020, TX(67), h4_92019, TX(5375)});
}
// lampsUnder 120622
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92428 = c[0]; Value B14_92429 = c[1]; Value H7_92430 = c[2]; Value w_92431 = c[3]; Value t221155 = c[4]; if (t221155.undef()) t221155 = G.COOL3_3817; Value q2_92432 = t221155; 
if (less(get(get(K2_92428, NM(207), SITE(138795)), NM(65), SITE(138796)), Value(0.01), 0)) {
return undefined;
}
const Value t221156 = K2_92428; needObject(t221156); Value c2_92433 = get(t221156, NM(186), SITE(138797));
(void)({ const Value t221162 = ({ const Value t221157 = K2_92428; ({ const Value t221158[] = {({ const Value t221159 = K2_92428; ({ const Value t221160[] = {q2_92432, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t221159, NM(480), SITE(138798), t221160, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t221161[] = {get(get(K2_92428, NM(207), SITE(138799)), NM(65), SITE(138800)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t221161, uint32_t(3)); }))))}; invoke(t221157, NM(479), SITE(138801), t221158, uint32_t(2)); }); }); set(c2_92433, NM(27), t221162, SITE(138802)); t221162; });
{ double e_92434 = (-10.0);
for (; (e_92434 <= 10.0); (void)(e_92434 = (e_92434 + 4.0))) {
(void)({ const Value t221164 = c2_92433; ({ const Value t221165[] = {({ const Value t221166 = B14_92429; ({ const Value t221167[] = {Value(e_92434)}; invoke(t221166, NM(481), SITE(138803), t221167, uint32_t(1)); }); }), ({ const Value t221168 = B14_92429; ({ const Value t221169[] = {Value((num(({ const Value t221170[] = {Value((e_92434 / num(w_92431)))}; call(H7_92430, undefined, t221170, uint32_t(1)); })) - 0.12))}; invoke(t221168, NM(485), SITE(138804), t221169, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92429, NM(302), SITE(138805))))), Value(1.7)}; invoke(t221164, NM(46), SITE(138806), t221165, uint32_t(4)); }); });
} }
return undefined;
}
// bigdig 121358
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92659 = c[0]; Value i_92660 = c[1]; Value T6_92661 = c[2]; 
Value P15_92662 = ({ const Value t221717[] = {K2_92659, i_92660, T6_92661}; call(G.begin2_3860, undefined, t221717, uint32_t(3)); }); Value mat5_92663 = ({ const Value t221718[] = {K2_92659, T6_92661}; call(G.matOf_3877, undefined, t221718, uint32_t(2)); }); const Value t221719 = K2_92659; needObject(t221719); Value c2_92664 = get(t221719, NM(186), SITE(139155)); Value time_92665 = get(t221719, NM(507), SITE(139156)); Value body3_92666 = ({ const Value t221720[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92663, undefined, t221720, uint32_t(1)); });
(void)({ const Value t221721 = P15_92662; ({ const Value t221722[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t221723[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92663, undefined, t221723, uint32_t(1)); })}; invoke(t221721, NM(722), SITE(139157), t221722, uint32_t(2)); }); });
(void)({ const Value t221724 = P15_92662; ({ const Value t221725[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t221724, NM(210), SITE(139158), t221725, uint32_t(3)); }); });
(void)({ const Value t221726 = P15_92662; ({ const Value t221727[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t221726, NM(210), SITE(139159), t221727, uint32_t(3)); }); });
(void)({ const Value t221728 = P15_92662; ({ const Value t221729[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92666}; invoke(t221728, NM(487), SITE(139160), t221729, uint32_t(2)); }); });
(void)({ const Value t221730 = P15_92662; ({ const Value t221731[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221732[] = {K2_92659, Value(0.4)}; call(G.pane7_3195, undefined, t221732, uint32_t(2)); })}; invoke(t221730, NM(488), SITE(139161), t221731, uint32_t(5)); }); });
(void)({ const Value t221733 = P15_92662; ({ const Value t221734[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221735[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92663, undefined, t221735, uint32_t(1)); })}; invoke(t221733, NM(488), SITE(139162), t221734, uint32_t(5)); }); });
{ double e_92671 = 0.0;
for (; (e_92671 < 6.0); (e_92671 = (e_92671 + 1.0))) {
(void)({ const Value t221737 = P15_92662; ({ const Value t221738[] = {Value((1.0 + (e_92671 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221739[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92663, undefined, t221739, uint32_t(1)); }), Value(true)}; invoke(t221737, NM(349), SITE(139163), t221738, uint32_t(5)); }); });
} }
(void)({ const Value t221740 = P15_92662; ({ const Value t221741[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92666}; invoke(t221740, NM(487), SITE(139164), t221741, uint32_t(2)); }); });
double cx_92667 = 48.0; double cy_92668 = 14.0; double R6_92669 = 10.0;
(void)({ const Value t221742 = P15_92662; ({ const Value t221743[] = {Value(cx_92667), Value(cy_92668), Value(R6_92669), null, Value(true)}; invoke(t221742, NM(349), SITE(139165), t221743, uint32_t(5)); }); });
(void)({ const Value t221744 = P15_92662; ({ const Value t221745[] = {Value(cx_92667), Value(cy_92668), Value((R6_92669 * 0.72)), null, Value(true)}; invoke(t221744, NM(349), SITE(139166), t221745, uint32_t(5)); }); });
double a0_92670 = (num(time_92665) * 0.22);
(void)({ const Value t221746 = P15_92662; ({ const Value t221747[] = {({ const Value t221748 = global(NM(122), SITE(139167)); ({ const Value t221749[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15446, "", 2, {Value(a0_92670), Value(cx_92667), Value(cy_92668), Value(R6_92669)}, 2))}; invoke(t221748, NM(123), SITE(139168), t221749, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221746, NM(210), SITE(139169), t221747, uint32_t(3)); }); });
(void)({ const Value t221750 = body3_92666; set(c2_92664, NM(27), t221750, SITE(139170)); t221750; });
{ double e_92675 = 0.0;
for (; (e_92675 < 12.0); (e_92675 = (e_92675 + 1.0))) {
{
double a2_92676 = (a0_92670 + (({ double t221752 = e_92675; (t221752 * G.TAU53_3848); }) / 12.0)); Value x_92677 = ({ const Value t221753 = P15_92662; ({ const Value t221754[] = {Value((cx_92667 + ((std::cos(a2_92676) * R6_92669) * 1.06)))}; invoke(t221753, NM(481), SITE(139171), t221754, uint32_t(1)); }); }); Value y_92678 = ({ const Value t221755 = P15_92662; ({ const Value t221756[] = {Value((cy_92668 + ((std::sin(a2_92676) * R6_92669) * 1.06)))}; invoke(t221755, NM(485), SITE(139172), t221756, uint32_t(1)); }); });
(void)({ const Value t221757 = c2_92664; ({ const Value t221758[] = {Value((num(x_92677) - (1.1 * num(get(P15_92662, NM(302), SITE(139173)))))), Value((num(y_92678) - (1.1 * num(get(P15_92662, NM(302), SITE(139174)))))), Value((2.2 * num(get(P15_92662, NM(302), SITE(139175))))), Value((2.2 * num(get(P15_92662, NM(302), SITE(139176)))))}; invoke(t221757, NM(46), SITE(139177), t221758, uint32_t(4)); }); });
}
} }
(void)({ const Value t221759[] = {K2_92659, P15_92662, Value(16.0), Value(35.0)}; call(G.blinker_3878, undefined, t221759, uint32_t(4)); });
(void)({ const Value t221760 = P15_92662; ({ const Value t221761[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221762[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92663, undefined, t221762, uint32_t(1)); })}; invoke(t221760, NM(722), SITE(139178), t221761, uint32_t(2)); }); });
return undefined;
}
// function 121566
Value w15466(const Call& c) { (void)c;   const Value q2_92821 = c.fn->held_()[0]; const Value K2_92820 = c.fn->held_()[1];  Value X_92822 = c[0]; 
return (less(get(q2_92821, NM(522), SITE(139379)), Value(52.0), 0) ? ({ const Value t222091 = get(K2_92820, NM(515), SITE(139374)); ({ const Value t222092[] = {X_92822}; invoke(t222091, NM(42), SITE(139375), t222092, uint32_t(1)); }); }) : ({ const Value t222093 = get(K2_92820, NM(104), SITE(139376)); ({ const Value t222094[] = {X_92822, get(q2_92821, NM(522), SITE(139377))}; invoke(t222093, NM(81), SITE(139378), t222094, uint32_t(2)); }); }));
}
// snow 121877
Value w15495(const Call& c) { (void)c;      
return Value(9000.0);
}
// fishmarket 125777
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94300 = c[0]; Value i_94301 = c[1]; Value T6_94302 = c[2]; 
Value P15_94303 = ({ const Value t225210[] = {K2_94300, T6_94302}; call(G.at10_4034, undefined, t225210, uint32_t(2)); }); Value f3_94304 = ({ const Value t225211[] = {K2_94300}; call(G.near6_3193, undefined, t225211, uint32_t(1)); }); Value s2_94305 = get(i_94301, NM(516), SITE(140953)); Value t_94306 = ({ const Value t225212[] = {K2_94300}; call(G.hourOf_3915, undefined, t225212, uint32_t(1)); });
(void)({ const Value t225213 = P15_94303; ({ const Value t225214[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t225215[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_94304, undefined, t225215, uint32_t(1)); })}; invoke(t225213, NM(488), SITE(140954), t225214, uint32_t(5)); }); });
(void)({ const Value t225216 = P15_94303; ({ const Value t225217[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t225218 = K2_94300; ({ const Value t225219[] = {({ const Value t225220 = K2_94300; ({ const Value t225221[] = {({ const Value t225222 = get(K2_94300, NM(207), SITE(140955)); ({ const Value t225223[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t225222, NM(193), SITE(140956), t225223, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t225224[] = {K2_94300}; call(G.eve3_3926, undefined, t225224, uint32_t(1)); }))))}; invoke(t225220, NM(480), SITE(140957), t225221, uint32_t(3)); }); })}; invoke(t225218, NM(479), SITE(140958), t225219, uint32_t(1)); }); })}; invoke(t225216, NM(488), SITE(140959), t225217, uint32_t(5)); }); });
(void)({ const Value t225225 = P15_94303; ({ const Value t225226[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t225227[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_94304, undefined, t225227, uint32_t(1)); })}; invoke(t225225, NM(487), SITE(140960), t225226, uint32_t(2)); }); });
(void)({ const Value t225228 = P15_94303; ({ const Value t225229[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t225230[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_94304, undefined, t225230, uint32_t(1)); })}; invoke(t225228, NM(39), SITE(140961), t225229, uint32_t(5)); }); });
{ double e_94307 = 0.0;
for (; (e_94307 < 14.0); (e_94307 = (e_94307 + 1.0))) {
{
double a2_94308 = ((-13.0) + (e_94307 * 1.9));
(void)({ const Value t225232 = P15_94303; ({ const Value t225233[] = {Value(a2_94308), Value(0.0), Value(1.5), Value(0.5), ({ const Value t225234[] = {({ Value t225235 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t225235, double(i32(e_94307) & i32(1.0))); })}; call(f3_94304, undefined, t225234, uint32_t(1)); })}; invoke(t225232, NM(488), SITE(140962), t225233, uint32_t(5)); }); });
(void)({ const Value t225236 = P15_94303; ({ const Value t225237[] = {listed({listed({listed({Value((a2_94308 + 0.2)), Value(0.55)}), listed({Value((a2_94308 + 1.2)), Value(0.6)})})}), ({ const Value t225238[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_94304, undefined, t225238, uint32_t(1)); }), Value(1.6)}; invoke(t225236, NM(210), SITE(140963), t225237, uint32_t(3)); }); });
}
} }
if ((less(t_94306, Value(3.0), 1) && less(t_94306, Value(13.0), 0))) {
(void)({ const Value t225239[] = {K2_94300, get(i_94301, NM(103), SITE(140964)), Value((num(get(i_94301, NM(522), SITE(140965))) - 0.6)), Value(5.0), s2_94305, Value(22.0), made(SHAPE(2221), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4036, undefined, t225239, uint32_t(7)); });
}
(void)({ const Value t225240[] = {K2_94300, add(get(i_94301, NM(103), SITE(140966)), Value(19.0)), Value((num(get(i_94301, NM(522), SITE(140967))) - 2.0)), TX(2529), Value((-1.0)), s2_94305}; call(G.park3_4037, undefined, t225240, uint32_t(6)); });
{ double e_94309 = 0.0;
for (; (e_94309 < 4.0); (e_94309 = (e_94309 + 1.0))) {
(void)G.goes_4038;
} }
(void)({ const Value t225242[] = {K2_94300, P15_94303, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3932, undefined, t225242, uint32_t(9)); });
return undefined;
}
// function 125940
Value w15740(const Call& c) { (void)c;     Value __94414 = c[0]; Value e_94415 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94415) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94415) * 3.0))), Value(1.5)})});
}
// function 126370
Value w15769(const Call& c) { (void)c;   const Value q2_94624 = c.fn->held_()[0];  Value e_94625 = c[0]; 
return ({ const Value t226098[] = {({ const Value t226099 = q2_94624; ({ const Value t226100[] = {e_94625, add(e_94625, Value(2.0))}; invoke(t226099, NM(74), SITE(141404), t226100, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(141403)), undefined, t226098, uint32_t(2)); });
}
// canopy2 127659
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95520 = c[0]; Value n3_95521 = c[1]; Value z_95522 = c[2]; Value i0_95523 = c[3]; Value N8_95524 = c[4]; Value x02_95525 = c[5]; Value dx_95526 = c[6]; Value SP_95527 = c[7]; Value Y_95528 = c[8]; 
if (truthy(({ const bool t228686 = (less(z_95522, Value(480.0), 2) && less(z_95522, Value(95.0), 3)); !t228686 ? Value(t228686) : ({ const Value t228685 = get(({ Value t228683 = get(K2_95520, NM(619), SITE(142863)); element(t228683, get(K2_95520, NM(620), SITE(142864))); }), NM(1118), SITE(142865)); truthy(t228685) ? t228685 : get(({ Value t228684 = get(K2_95520, NM(619), SITE(142866)); element(t228684, get(K2_95520, NM(622), SITE(142867))); }), NM(1118), SITE(142868)); }); }))) {
(void)({ const Value t228687[] = {Value(function(w15916, "", 0, {K2_95520, n3_95521, z_95522, i0_95523, N8_95524, x02_95525, dx_95526, SP_95527, Y_95528}, 2))}; call(G.plain2_1077, undefined, t228687, uint32_t(1)); });
}
return undefined;
}
// N35 127870
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95554 = c[0]; Value k_95555 = c[1]; Value X_95556 = c[2]; Value a2_95557 = c[3]; Value b_95558 = c[4]; Value c2_95559 = c[5]; 
return Value(({ double t228700 = ({ double t228698 = (num(({ const Value t228696[] = {sd_95554, k_95555, Value((num(X_95556) / num(a2_95557)))}; call(G.noise_269, undefined, t228696, uint32_t(3)); })) * 0.6); (t228698 + (num(({ const Value t228697[] = {sd_95554, add(k_95555, Value(40.0)), Value((num(X_95556) / num(b_95558)))}; call(G.noise_269, undefined, t228697, uint32_t(3)); })) * 0.27)); }); (t228700 + (num(({ const Value t228699[] = {sd_95554, add(k_95555, Value(80.0)), Value((num(X_95556) / num(c2_95559)))}; call(G.noise_269, undefined, t228699, uint32_t(3)); })) * 0.13)); }));
}
// function 129029
Value w16029(const Call& c) { (void)c;   const Value oy2_95979 = c.fn->held_()[0]; const Value k22_95981 = c.fn->held_()[1]; const Value m4_95977 = c.fn->held_()[2];  Value Y_95990 = c[0]; 
return Value(((num(oy2_95979) - (num(Y_95990) / num(k22_95981))) / num(m4_95977)));
}
// across2 129916
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value l_96188 = c[0]; Value d_96189 = c[1]; 
double j_96190 = 1.0;
while ((({ double t229805 = j_96190; (t229805 < (num(lengthOf(l_96188, SITE(143667))) - 1.0)); }) && less(get(element(l_96188, j_96190), NM(473), SITE(143668)), d_96189, 0))) {
(j_96190 = (j_96190 + 1.0));
}
Value a2_96191 = element(l_96188, (j_96190 - 1.0)); Value b_96192 = element(l_96188, j_96190);
return ({ const Value t229806[] = {get(a2_96191, NM(140), SITE(143669)), get(b_96192, NM(140), SITE(143670)), ({ const Value t229807[] = {Value(({ double t229809 = (num(d_96189) - num(get(a2_96191, NM(473), SITE(143671)))); (t229809 / Jmax(0.01, ({ Value t229808 = get(b_96192, NM(473), SITE(143672)); (num(t229808) - num(get(a2_96191, NM(473), SITE(143673)))); }))); }))}; call(G.clamp4_264, undefined, t229807, uint32_t(1)); })}; call(G.mix3_265, undefined, t229806, uint32_t(3)); });
}
// held3 130539
Value w16109(const Call& c) { (void)c;     Value l_96262 = c[0]; Value X_96263 = c[1]; Value D11_96264 = c[2]; Value side8_96265 = c[3]; 
return ({ const Value t229913 = l_96262; ({ const Value t229914[] = {Value(function(w16110, "", 1, {side8_96265, X_96263, D11_96264}, 2))}; invoke(t229913, NM(73), SITE(143750), t229914, uint32_t(1)); }); });
}
// swept 131224
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96556 = c[0]; Value sc_96557 = c[1]; Value L5_96558 = c[2]; Value i_96559 = c[3]; 
const Value t230292 = T6_96556; needObject(t230292); Value a2_96560 = get(t230292, NM(60), SITE(143919)); Value box11_96561 = get(t230292, NM(488), SITE(143920)); Value m3_96562 = get(i_96559, NM(103), SITE(143921)); Value S44_96563 = G.SWEPT_1243; Value X_96564 = get(S44_96563, NM(1820), SITE(143922)); Value cream_96565 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96566 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96581 = 0.0;
for (; ({ double t230294 = n3_96581; (t230294 < (num(lengthOf(X_96564, SITE(143923))) - 1.0)); }); (n3_96581 = (n3_96581 + 1.0))) {
{
Value x_96582 = element(X_96564, n3_96581); Value z_96583 = element(X_96564, (n3_96581 + 1.0)); Value p_96584 = ({ const Value t230295 = S44_96563; ({ const Value t230296[] = {x_96582}; invoke(t230295, NM(450), SITE(143924), t230296, uint32_t(1)); }); }); Value q2_96585 = ({ const Value t230297 = S44_96563; ({ const Value t230298[] = {z_96583}; invoke(t230297, NM(450), SITE(143925), t230298, uint32_t(1)); }); }); Value r4_96586 = ({ const Value t230299 = S44_96563; ({ const Value t230300[] = {x_96582}; invoke(t230299, NM(57), SITE(143926), t230300, uint32_t(1)); }); }); Value t_96587 = ({ const Value t230301 = S44_96563; ({ const Value t230302[] = {z_96583}; invoke(t230301, NM(57), SITE(143927), t230302, uint32_t(1)); }); });
(void)({ const Value t230303 = L5_96558; ({ const Value t230304[] = {f16152(x_96582, p_96584, get(S44_96563, NM(68), SITE(143928)), a2_96560, m3_96562, S44_96563), f16152(x_96582, r4_96586, get(S44_96563, NM(68), SITE(143929)), a2_96560, m3_96562, S44_96563), f16152(z_96583, t_96587, get(S44_96563, NM(68), SITE(143930)), a2_96560, m3_96562, S44_96563), f16152(z_96583, q2_96585, get(S44_96563, NM(68), SITE(143931)), a2_96560, m3_96562, S44_96563), ({ const Value t230305 = sc_96557; ({ const Value t230306[] = {cream_96565}; invoke(t230305, NM(512), SITE(143932), t230306, uint32_t(1)); }); }), Value(3.0)}; invoke(t230303, NM(767), SITE(143933), t230304, uint32_t(6)); }); });
(void)({ const Value t230307[] = {T6_96556, L5_96558, m3_96562, listed({listed({z_96583, q2_96585}), listed({z_96583, t_96587}), listed({x_96582, r4_96586}), listed({x_96582, p_96584})}), Value(function(w16153, "", 2, {S44_96563}, 2)), ({ const Value t230308[] = {cream_96565, Value(0.8)}; call(G.dim7_4293, undefined, t230308, uint32_t(2)); }), listed({get(S44_96563, NM(278), SITE(143934)), get(S44_96563, NM(101), SITE(143935)), Value(5.4), Value(19.4)})}; call(G.soffit_4298, undefined, t230307, uint32_t(7)); });
(void)({ const Value t230309 = L5_96558; ({ const Value t230310[] = {f16152(z_96583, q2_96585, undefined, a2_96560, m3_96562, S44_96563), f16152(x_96582, p_96584, undefined, a2_96560, m3_96562, S44_96563), f16152(x_96582, p_96584, get(S44_96563, NM(68), SITE(143936)), a2_96560, m3_96562, S44_96563), f16152(z_96583, q2_96585, get(S44_96563, NM(68), SITE(143937)), a2_96560, m3_96562, S44_96563), ({ const Value t230311[] = {red_96566, Value(0.82)}; call(G.dim7_4293, undefined, t230311, uint32_t(2)); }), Value(G.UNDER3_4295)}; invoke(t230309, NM(767), SITE(143938), t230310, uint32_t(6)); }); });
(void)({ const Value t230312 = L5_96558; ({ const Value t230313[] = {f16152(x_96582, r4_96586, undefined, a2_96560, m3_96562, S44_96563), f16152(z_96583, t_96587, undefined, a2_96560, m3_96562, S44_96563), f16152(z_96583, t_96587, get(S44_96563, NM(68), SITE(143939)), a2_96560, m3_96562, S44_96563), f16152(x_96582, r4_96586, get(S44_96563, NM(68), SITE(143940)), a2_96560, m3_96562, S44_96563), ({ const Value t230314[] = {red_96566, Value((less(x_96582, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim7_4293, undefined, t230314, uint32_t(2)); }), Value(G.UNDER3_4295)}; invoke(t230312, NM(767), SITE(143941), t230313, uint32_t(6)); }); });
}
} }
(void)({ const Value t230315 = L5_96558; ({ const Value t230316[] = {({ Value t230319 = get(S44_96563, NM(101), SITE(143942)); f16152(t230319, ({ const Value t230317 = S44_96563; ({ const Value t230318[] = {get(S44_96563, NM(101), SITE(143943))}; invoke(t230317, NM(450), SITE(143944), t230318, uint32_t(1)); }); }), undefined, a2_96560, m3_96562, S44_96563); }), ({ Value t230322 = get(S44_96563, NM(101), SITE(143945)); f16152(t230322, ({ const Value t230320 = S44_96563; ({ const Value t230321[] = {get(S44_96563, NM(101), SITE(143946))}; invoke(t230320, NM(57), SITE(143947), t230321, uint32_t(1)); }); }), undefined, a2_96560, m3_96562, S44_96563); }), ({ Value t230325 = get(S44_96563, NM(101), SITE(143948)); Value t230326 = ({ const Value t230323 = S44_96563; ({ const Value t230324[] = {get(S44_96563, NM(101), SITE(143949))}; invoke(t230323, NM(57), SITE(143950), t230324, uint32_t(1)); }); }); f16152(t230325, t230326, get(S44_96563, NM(68), SITE(143951)), a2_96560, m3_96562, S44_96563); }), ({ Value t230329 = get(S44_96563, NM(101), SITE(143952)); Value t230330 = ({ const Value t230327 = S44_96563; ({ const Value t230328[] = {get(S44_96563, NM(101), SITE(143953))}; invoke(t230327, NM(450), SITE(143954), t230328, uint32_t(1)); }); }); f16152(t230329, t230330, get(S44_96563, NM(68), SITE(143955)), a2_96560, m3_96562, S44_96563); }), ({ const Value t230331[] = {red_96566, Value(0.74)}; call(G.dim7_4293, undefined, t230331, uint32_t(2)); }), Value(G.UNDER3_4295)}; invoke(t230315, NM(767), SITE(143956), t230316, uint32_t(6)); }); });
(void)({ const Value t230332 = L5_96558; ({ const Value t230333[] = {({ Value t230336 = get(S44_96563, NM(278), SITE(143957)); f16152(t230336, ({ const Value t230334 = S44_96563; ({ const Value t230335[] = {get(S44_96563, NM(278), SITE(143958))}; invoke(t230334, NM(450), SITE(143959), t230335, uint32_t(1)); }); }), undefined, a2_96560, m3_96562, S44_96563); }), ({ Value t230339 = get(S44_96563, NM(278), SITE(143960)); f16152(t230339, ({ const Value t230337 = S44_96563; ({ const Value t230338[] = {get(S44_96563, NM(278), SITE(143961))}; invoke(t230337, NM(57), SITE(143962), t230338, uint32_t(1)); }); }), undefined, a2_96560, m3_96562, S44_96563); }), ({ Value t230342 = get(S44_96563, NM(278), SITE(143963)); Value t230343 = ({ const Value t230340 = S44_96563; ({ const Value t230341[] = {get(S44_96563, NM(278), SITE(143964))}; invoke(t230340, NM(57), SITE(143965), t230341, uint32_t(1)); }); }); f16152(t230342, t230343, get(S44_96563, NM(68), SITE(143966)), a2_96560, m3_96562, S44_96563); }), ({ Value t230346 = get(S44_96563, NM(278), SITE(143967)); Value t230347 = ({ const Value t230344 = S44_96563; ({ const Value t230345[] = {get(S44_96563, NM(278), SITE(143968))}; invoke(t230344, NM(450), SITE(143969), t230345, uint32_t(1)); }); }); f16152(t230346, t230347, get(S44_96563, NM(68), SITE(143970)), a2_96560, m3_96562, S44_96563); }), ({ const Value t230348[] = {red_96566, Value(0.9)}; call(G.dim7_4293, undefined, t230348, uint32_t(2)); }), Value(G.UNDER3_4295)}; invoke(t230332, NM(767), SITE(143971), t230333, uint32_t(6)); }); });
for (Walk t230349(listed({Value(0.16), Value(0.5), Value(0.84)})); t230349.next();) { Value u_96590 = t230349.now();
{ double n3_96591 = 0.0;
for (; ({ double t230351 = n3_96591; (t230351 < (num(lengthOf(X_96564, SITE(143972))) - 1.0)); }); (n3_96591 = (n3_96591 + 1.0))) {
{
Value x_96592 = element(X_96564, n3_96591); Value z_96593 = element(X_96564, (n3_96591 + 1.0));
(void)({ const Value t230352[] = {L5_96558, listed({f16154(z_96593, (-0.1), S44_96563, a2_96560, m3_96562, u_96590), f16154(z_96593, 0.1, S44_96563, a2_96560, m3_96562, u_96590), f16154(x_96592, 0.1, S44_96563, a2_96560, m3_96562, u_96590), f16154(x_96592, (-0.1), S44_96563, a2_96560, m3_96562, u_96590)})}; call(G.pane8_4305, undefined, t230352, uint32_t(2)); });
}
} }
}
Value A3_96568 = listed({Value((num(m3_96562) - 15.2)), Value((G.P13_4292 - 0.3)), Value(0.15)}); Value B14_96569 = listed({Value((num(m3_96562) - 15.2)), Value((G.P13_4292 + 0.3)), Value(0.15)}); Value C7_96570 = listed({Value((num(m3_96562) - 16.6)), Value((G.P13_4292 - 0.7)), ({ const Value t230353 = S44_96563; ({ const Value t230354[] = {Value((-16.6)), Value((G.P13_4292 - 0.7))}; invoke(t230353, NM(140), SITE(143973), t230354, uint32_t(2)); }); })}); Value D11_96571 = listed({Value((num(m3_96562) - 14.4)), Value((G.P13_4292 + 0.5)), ({ const Value t230355 = S44_96563; ({ const Value t230356[] = {Value((-14.4)), Value((G.P13_4292 + 0.5))}; invoke(t230355, NM(140), SITE(143974), t230356, uint32_t(2)); }); })});
(void)({ const Value t230357[] = {L5_96558, a2_96560, A3_96568, C7_96570, Value(0.1), cream_96565}; call(G.strut_4296, undefined, t230357, uint32_t(6)); });
(void)({ const Value t230358[] = {L5_96558, a2_96560, B14_96569, D11_96571, Value(0.1), cream_96565}; call(G.strut_4296, undefined, t230358, uint32_t(6)); });
{ double n3_96604 = 0.0;
for (; (n3_96604 < 5.0); (n3_96604 = (n3_96604 + 1.0))) {
{
double u_96605 = (n3_96604 / 5.0); double v_96606 = ((n3_96604 + 1.0) / 5.0);
(void)({ const Value t230360[] = {L5_96558, a2_96560, ({ Value t230361 = (truthy(double(i32(n3_96604) & i32(1.0))) ? A3_96568 : B14_96569); f16155(t230361, (truthy(double(i32(n3_96604) & i32(1.0))) ? C7_96570 : D11_96571), u_96605); }), ({ Value t230362 = (truthy(double(i32(n3_96604) & i32(1.0))) ? B14_96569 : A3_96568); f16155(t230362, (truthy(double(i32(n3_96604) & i32(1.0))) ? D11_96571 : C7_96570), v_96606); }), Value(0.035), ({ const Value t230363[] = {cream_96565, Value(0.86)}; call(G.dim7_4293, undefined, t230363, uint32_t(2)); })}; call(G.strut_4296, undefined, t230360, uint32_t(6)); });
}
} }
for (Walk t230364(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t230364.next();) { Value x_96607 = t230364.now();
(void)({ const Value t230365[] = {Value((num(add(m3_96562, x_96607)) - 0.09)), add(add(m3_96562, x_96607), Value(0.09)), Value((G.P13_4292 - 0.09)), Value((G.P13_4292 + 0.09)), Value(0.15), ({ const Value t230366 = S44_96563; ({ const Value t230367[] = {x_96607, Value(G.P13_4292)}; invoke(t230366, NM(140), SITE(143975), t230367, uint32_t(2)); }); }), cream_96565}; call(box11_96561, undefined, t230365, uint32_t(7)); });
}
double s2_96573 = (num(m3_96562) - 31.0); double o_96574 = 27.6; Value g_96575 = ({ const Value t230368 = T6_96556; ({ const Value t230369[] = {Value(s2_96573), Value(o_96574)}; invoke(t230368, NM(145), SITE(143976), t230369, uint32_t(2)); }); });
for (Walk t230370(listed({Value((-0.9)), Value(0.9)})); t230370.next();) { Value x_96614 = t230370.now();
(void)({ const Value t230371[] = {Value(s2_96573), Value((s2_96573 + 0.18)), Value((num(add(Value(o_96574), x_96614)) - 0.09)), add(add(Value(o_96574), x_96614), Value(0.09)), Value((num(g_96575) - 0.3)), add(g_96575, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96561, undefined, t230371, uint32_t(7)); });
}
(void)f16157((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96558, a2_96560, s2_96573, o_96574, g_96575);
(void)f16157((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96558, a2_96560, s2_96573, o_96574, g_96575);

(void)f16158((-0.05), 1.0, a2_96560, s2_96573, o_96574, g_96575, red_96566, L5_96558);
(void)f16158(0.24, 0.7, a2_96560, s2_96573, o_96574, g_96575, red_96566, L5_96558);
return null;
}
// D11 131802
Value f16212(Value q2_96896, Value dx_96892, double n3_96894, Value dz_96893) { 
return listed({({ Value t230879 = element(q2_96896, 0.0); add(t230879, Value(((num(dx_96892) / n3_96894) * 2.6))); }), element(q2_96896, 1.0), ({ Value t230880 = element(q2_96896, 2.0); add(t230880, Value(((num(dz_96893) / n3_96894) * 2.6))); })});
}
// wing3 132099
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value e_97137 = c[0]; 
return Value(({ double t231079 = G.WING_4344; (t231079 + (0.1 * Jmax(0.0, (-num(e_97137))))); }));
}
// banyan 133284
Value w16307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97508 = c[0]; Value d_97509 = c[1]; Value h4_97510 = c[2]; Value t231694 = c[3]; if (t231694.undef()) t231694 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97511 = t231694; 
(void)({ const Value t231695 = self; ({ const Value t231696[] = {X_97508, d_97509}; invoke(t231695, NM(81), SITE(144727), t231696, uint32_t(2)); }); });
double w_97512 = (num(h4_97510) * 0.75);
for (Walk t231697(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t231697.next();) { const Value t231698 = listOf(t231697.now()); Value e_97513 = element(t231698, 0.0); Value g_97514 = element(t231698, 1.0); Value q2_97515 = element(t231698, 2.0);
(void)({ const Value t231699 = self; ({ const Value t231700[] = {Value(({ Value t231701 = add(X_97508, e_97513); (num(t231701) - (num(q2_97515) / 2.0)); })), ({ Value t231702 = add(X_97508, e_97513); add(t231702, Value((num(q2_97515) / 2.0))); }), Value(({ Value t231703 = add(d_97509, g_97514); (num(t231703) - (num(q2_97515) / 2.0)); })), ({ Value t231704 = add(d_97509, g_97514); add(t231704, Value((num(q2_97515) / 2.0))); }), Value(0.0), Value((num(h4_97510) * 0.55)), ({ const Value t231705[] = {get(G.C2_4390, NM(52), SITE(144728)), Value((0.9 + (0.2 * num(q2_97515))))}; call(G.dim10_4389, undefined, t231705, uint32_t(2)); })}; invoke(t231699, NM(488), SITE(144729), t231700, uint32_t(7)); }); });
}
{ double i_97516 = 0.0;
for (; (i_97516 < 9.0); (i_97516 = (i_97516 + 1.0))) {
{
double a2_97517 = (((i_97516 / 9.0) * M_PI) * 2.0); double u_97518 = (0.35 + (0.6 * num(({ const Value t231707[] = {Value(i_97516), Value(671.0), X_97508}; call(G.hash_268, undefined, t231707, uint32_t(3)); }))));
(void)({ const Value t231708 = self; ({ const Value t231709[] = {add(X_97508, Value(((std::cos(a2_97517) * w_97512) * u_97518))), add(d_97509, Value((((std::sin(a2_97517) * w_97512) * u_97518) * 0.7))), Value((truthy(Jmod(i_97516, 3.0)) ? (num(h4_97510) * 0.2) : 0.0)), Value((num(h4_97510) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97516, 3.0) == 0.0))))), ({ const Value t231710[] = {get(G.C2_4390, NM(52), SITE(144730)), Value(0.86)}; call(G.dim10_4389, undefined, t231710, uint32_t(2)); })}; invoke(t231708, NM(700), SITE(144731), t231709, uint32_t(6)); }); });
}
} }
{ double i_97519 = 0.0;
for (; (i_97519 < 9.0); (i_97519 = (i_97519 + 1.0))) {
{
double a2_97520 = (((i_97519 / 8.0) * M_PI) * 2.0); double q2_97521 = ((i_97519 == 8.0) ? 0.0 : (w_97512 * 0.62));
(void)({ const Value t231712 = self; ({ const Value t231713[] = {add(X_97508, Value((std::cos(a2_97520) * q2_97521))), Value((num(h4_97510) * ((i_97519 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97519 * 2.1))))))), add(d_97509, Value(((std::sin(a2_97520) * q2_97521) * 0.72))), Value((num(h4_97510) * (0.26 + (0.05 * num(({ const Value t231714[] = {Value(i_97519), Value(672.0), X_97508}; call(G.hash_268, undefined, t231714, uint32_t(3)); })))))), ({ const Value t231715[] = {c2_97511, Value((0.84 + (0.24 * num(({ const Value t231716[] = {Value(i_97519), Value(673.0), X_97508}; call(G.hash_268, undefined, t231716, uint32_t(3)); })))))}; call(G.dim10_4389, undefined, t231715, uint32_t(2)); }), Value(0.62)}; invoke(t231712, NM(261), SITE(144732), t231713, uint32_t(6)); }); });
}
} }
return undefined;
}
// plant 135948
Value w16474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98439 = c[0]; Value name_98440 = c[1]; Value pick7_98441 = c[2]; 
Value G23_98442 = element(get(K2_98439, NM(508), SITE(146009)), name_98440);
if (!truthy(G23_98442)) {
return null;
}
return ({ const Value t234197 = ({ const Value t234193 = self; ({ const Value t234194[] = {add(TX(2593), name_98440), pick7_98441, Value(function(w16475, "", 1, {G23_98442, pick7_98441, K2_98439, name_98440, self}, 2))}; invoke(t234193, NM(1734), SITE(146010), t234194, uint32_t(3)); }); }); !truthy(t234197) ? t234197 : ({ const Value t234195 = self; ({ const Value t234196[] = {name_98440, pick7_98441}; invoke(t234195, NM(2357), SITE(146011), t234196, uint32_t(2)); }); }); });
}
// across4 136279
Value f16527(Value s2_98740, Value a2_98741, Value b_98742, Value y02_98743, Value y12_98744, Value col_98745, Value k_98746, Value y2_98747, Value y3_98748, Value F6_98706, Value L5_98697, Value pt_98708, Value cache2_98705, Value sc_98696, Value out10_98698) { if (missing(y2_98747)) y2_98747 = y02_98743; if (missing(y3_98748)) y3_98748 = y12_98744; 
Value f3_98749 = f16522(s2_98740, cache2_98705, sc_98696, out10_98698);
(void)({ const Value t234741 = L5_98697; ({ Arr* t234742 = array(7); t234742->push(f16523(f3_98749, a2_98741, y02_98743, out10_98698)); t234742->push(f16523(f3_98749, b_98742, y2_98747, out10_98698)); t234742->push(f16523(f3_98749, b_98742, y3_98748, out10_98698)); t234742->push(f16523(f3_98749, a2_98741, y12_98744, out10_98698)); t234742->push(col_98745); t234742->push(k_98746); spread(t234742, (equal(k_98746, Value(18.0)) ? Value(array()) : listed({listed({a2_98741, y02_98743}), listed({b_98742, y2_98747}), listed({b_98742, y3_98748}), listed({a2_98741, y12_98744})}))); const Value t234742r = invoke(t234741, NM(767), SITE(146458), t234742->a, uint32_t(t234742->n)); keep(t234742); t234742r; }); });
return undefined;
}
Value w16527(const Call& c) { (void)c; const Value F6_98706 = c.fn->held_()[0]; const Value L5_98697 = c.fn->held_()[1]; const Value pt_98708 = c.fn->held_()[2]; const Value cache2_98705 = c.fn->held_()[3]; const Value sc_98696 = c.fn->held_()[4]; const Value out10_98698 = c.fn->held_()[5]; return Value(f16527(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98706, L5_98697, pt_98708, cache2_98705, sc_98696, out10_98698)); }
// bore 136352
Value w16544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98813 = c[0]; Value t_98814 = c[1]; Value a2_98815 = c[2]; Value b_98816 = c[3]; 
if (((num(b_98816) - num(a2_98815)) < 0.3)) {
return undefined;
}
const Value t234812 = k_98813; needObject(t234812); Value L5_98817 = get(t234812, NM(207), SITE(146499)); Value F6_98818 = get(t234812, NM(514), SITE(146500)); Value pt_98819 = get(t234812, NM(3443), SITE(146501)); Value band7_98820 = get(t234812, NM(417), SITE(146502)); Value line10_98821 = get(t234812, NM(49), SITE(146503)); Value fine2_98822 = get(t234812, NM(285), SITE(146504)); Value out10_98823 = get(t234812, NM(143), SITE(146505)); Value S03_98824 = get(t234812, NM(3444), SITE(146506)); Value col_98825 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98826 = ({ Value t234814 = G.TONE_4489; element(t234814, ({ const Value t234813 = get(t_98814, NM(373), SITE(146507)); truthy(t234813) ? t234813 : Value(0.0); })); }); Value l_98827 = ({ const Value t234815[] = {a2_98815, b_98816, Value((truthy(fine2_98822) ? 6.0 : 24.0))}; call(line10_98821, undefined, t234815, uint32_t(3)); }); Value A3_98829 = get(_Moon_98618->v, NM(3446), SITE(146508)); double N8_98831 = (truthy(fine2_98822) ? 24.0 : 12.0);
{
Value was_98839 = null;
for (Walk t234816(l_98827); t234816.next();) { Value s2_98840 = t234816.now();
{
Value f3_98841 = ({ const Value t234817[] = {s2_98840}; call(F6_98818, undefined, t234817, uint32_t(1)); }); Value P15_98842 = Value(array()); Value c2_98843 = Value(array()); Value w_98844 = Value(array());
{ double j_98845 = (-1.0);
for (; (j_98845 <= (N8_98831 + 1.0)); (j_98845 = (j_98845 + 1.0))) {
{
const Value t234820 = listOf(((j_98845 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98845 > N8_98831) ? listed({add(get(f3_98841, NM(770), SITE(146509)), Value(1.4)), Value((-0.02))}) : ({ const Value t234819[] = {f3_98841, Value((j_98845 / N8_98831))}; call(A3_98829, undefined, t234819, uint32_t(2)); })))); Value o_98846 = element(t234820, 0.0); Value y_98847 = element(t234820, 1.0); double near14_98848 = (1.0 / (1.0 + (({ double t234821 = Jpow(num(add(o_98846, Value(3.75))), 2.0); (t234821 + Jpow((num(y_98847) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234822 = P15_98842; ({ const Value t234823[] = {({ const Value t234824[] = {f3_98841, o_98846, y_98847}; call(pt_98819, undefined, t234824, uint32_t(3)); })}; invoke(t234822, NM(2), SITE(146510), t234823, uint32_t(1)); }); });
(void)({ const Value t234825 = c2_98843; ({ const Value t234826[] = {f16545(f3_98841, ({ const Value t234827[] = {col_98825, add(({ const Value t234828[] = {Value(0.98), Value(0.6), ({ const Value t234829[] = {y_98847, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234829, uint32_t(3)); })}; call(G.mix3_265, undefined, t234828, uint32_t(3)); }), Value((0.55 * near14_98848)))}; call(G.dim12_4487, undefined, t234827, uint32_t(2)); }), fine2_98822)}; invoke(t234825, NM(2), SITE(146511), t234826, uint32_t(1)); }); });
(void)({ const Value t234830 = w_98844; ({ const Value t234831[] = {listed({Value((1.0 + ((j_98845 < 0.0) ? 0.0 : ((j_98845 > N8_98831) ? 24.0 : (3.2 + ((17.6 * j_98845) / N8_98831)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98824), 4000.0))), s2_98840)) - num(S03_98824)))})}; invoke(t234830, NM(2), SITE(146512), t234831, uint32_t(1)); }); });
}
} }
if (truthy(was_98839)) {
{ double j_98849 = 0.0;
for (; ({ double t234833 = (j_98849 + 1.0); less(Value(t234833), lengthOf(P15_98842, SITE(146513)), 0); }); (j_98849 = (j_98849 + 1.0))) {
{
Value q2_98850 = was_98839;
(void)({ const Value t234834 = L5_98817; ({ Arr* t234835 = array(4); t234835->push(({ Value t234836 = get(q2_98850, NM(887), SITE(146514)); element(t234836, j_98849); })); t234835->push(({ Value t234837 = get(q2_98850, NM(186), SITE(146515)); element(t234837, j_98849); })); t234835->push(Value(18.0)); spread(t234835, ({ Value t234838 = get(q2_98850, NM(4), SITE(146516)); element(t234838, j_98849); })); const Value t234835r = invoke(t234834, NM(691), SITE(146517), t234835->a, uint32_t(t234835->n)); keep(t234835); t234835r; }); });
(void)({ const Value t234839 = L5_98817; ({ Arr* t234840 = array(4); t234840->push(element(P15_98842, j_98849)); t234840->push(element(c2_98843, j_98849)); t234840->push(Value(18.0)); spread(t234840, element(w_98844, j_98849)); const Value t234840r = invoke(t234839, NM(691), SITE(146518), t234840->a, uint32_t(t234840->n)); keep(t234840); t234840r; }); });
(void)({ const Value t234841 = L5_98817; ({ Arr* t234842 = array(4); t234842->push(element(P15_98842, (j_98849 + 1.0))); t234842->push(element(c2_98843, (j_98849 + 1.0))); t234842->push(Value(18.0)); spread(t234842, element(w_98844, (j_98849 + 1.0))); const Value t234842r = invoke(t234841, NM(691), SITE(146519), t234842->a, uint32_t(t234842->n)); keep(t234842); t234842r; }); });
(void)({ const Value t234843 = L5_98817; ({ Arr* t234844 = array(4); t234844->push(({ Value t234845 = get(q2_98850, NM(887), SITE(146520)); element(t234845, j_98849); })); t234844->push(({ Value t234846 = get(q2_98850, NM(186), SITE(146521)); element(t234846, j_98849); })); t234844->push(Value(18.0)); spread(t234844, ({ Value t234847 = get(q2_98850, NM(4), SITE(146522)); element(t234847, j_98849); })); const Value t234844r = invoke(t234843, NM(691), SITE(146523), t234844->a, uint32_t(t234844->n)); keep(t234844); t234844r; }); });
(void)({ const Value t234848 = L5_98817; ({ Arr* t234849 = array(4); t234849->push(element(P15_98842, (j_98849 + 1.0))); t234849->push(element(c2_98843, (j_98849 + 1.0))); t234849->push(Value(18.0)); spread(t234849, element(w_98844, (j_98849 + 1.0))); const Value t234849r = invoke(t234848, NM(691), SITE(146524), t234849->a, uint32_t(t234849->n)); keep(t234849); t234849r; }); });
(void)({ const Value t234850 = L5_98817; ({ Arr* t234851 = array(4); t234851->push(({ Value t234852 = get(q2_98850, NM(887), SITE(146525)); element(t234852, (j_98849 + 1.0)); })); t234851->push(({ Value t234853 = get(q2_98850, NM(186), SITE(146526)); element(t234853, (j_98849 + 1.0)); })); t234851->push(Value(18.0)); spread(t234851, ({ Value t234854 = get(q2_98850, NM(4), SITE(146527)); element(t234854, (j_98849 + 1.0)); })); const Value t234851r = invoke(t234850, NM(691), SITE(146528), t234851->a, uint32_t(t234851->n)); keep(t234851); t234851r; }); });
}
} }
}
(void)(was_98839 = made(SHAPE(677), {P15_98842, c2_98843, w_98844}));
}
}
}
(void)({ const Value t234855[] = {l_98827, Value(function(w16547, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16548, "", 1, {fine2_98822}, 2)), Value(18.0)}; call(band7_98820, undefined, t234855, uint32_t(7)); });
(void)({ const Value t234856[] = {l_98827, Value(function(w16549, "", 1, {}, 2)), Value(0.0), Value(function(w16550, "", 1, {}, 2)), Value(0.2), Value(function(w16551, "", 1, {fine2_98822}, 2)), Value(18.0)}; call(band7_98820, undefined, t234856, uint32_t(7)); });
(void)({ const Value t234857[] = {l_98827, Value(function(w16552, "", 1, {}, 2)), Value(0.0), Value(function(w16553, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98820, undefined, t234857, uint32_t(7)); });
(void)({ const Value t234858[] = {l_98827, Value(function(w16554, "", 1, {}, 2)), Value(0.0), Value(function(w16555, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98820, undefined, t234858, uint32_t(7)); });
(void)({ const Value t234859[] = {l_98827, Value(function(w16556, "", 1, {}, 2)), Value(0.0), Value(function(w16557, "", 1, {}, 2)), Value(0.2), Value(function(w16558, "", 1, {fine2_98822}, 2)), Value(18.0)}; call(band7_98820, undefined, t234859, uint32_t(7)); });
(void)({ const Value t234860[] = {l_98827, Value(function(w16559, "", 1, {}, 2)), Value(0.2), Value(function(w16560, "", 1, {}, 2)), Value(0.2), Value(function(w16561, "", 1, {fine2_98822}, 2)), Value(18.0)}; call(band7_98820, undefined, t234860, uint32_t(7)); });
if (!truthy(fine2_98822)) {
{
(void)({ const Value t234861[] = {l_98827, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234862[] = {tone3_98826, Value(0.8)}; call(G.dim12_4487, undefined, t234862, uint32_t(2)); }), Value(2.0)}; call(band7_98820, undefined, t234861, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234863[] = {l_98827, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234864[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4487, undefined, t234864, uint32_t(2)); }), Value(18.0)}; call(band7_98820, undefined, t234863, uint32_t(7)); });
(void)({ const Value t234865[] = {l_98827, Value(function(w16562, "", 1, {}, 2)), Value(1.1), Value(function(w16563, "", 1, {}, 2)), Value(1.2), ({ const Value t234866[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4487, undefined, t234866, uint32_t(2)); }), Value(18.0)}; call(band7_98820, undefined, t234865, uint32_t(7)); });

(void)f16564(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98827, F6_98818, L5_98817, fine2_98822, pt_98819, A3_98829);
(void)f16564(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98827, F6_98818, L5_98817, fine2_98822, pt_98819, A3_98829);
(void)f16564(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98827, F6_98818, L5_98817, fine2_98822, pt_98819, A3_98829);

{ double n3_98900 = std::ceil((num(a2_98815) / 4.0));
for (; ({ double t234868 = (n3_98900 * 4.0); (t234868 < (num(b_98816) - 0.7)); }); (n3_98900 = (n3_98900 + 1.0))) {
{
double s2_98901 = (n3_98900 * 4.0); Value f3_98902 = ({ const Value t234869[] = {Value(s2_98901)}; call(F6_98818, undefined, t234869, uint32_t(1)); });
if (truthy(Jmod(n3_98900, 3.0))) {
{
Value q3_98904 = f16545(f3_98902, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98822);
(void)f16565(s2_98901, 0.12, 0.07, q3_98904, ({ const Value t234870[] = {q3_98904, Value(0.6)}; call(G.dim12_4487, undefined, t234870, uint32_t(2)); }), MISSING, F6_98818, N8_98831, L5_98817, pt_98819, A3_98829);
continue;
}
}
Value q2_98903 = f16545(f3_98902, ({ const Value t234871[] = {({ const Value t234872[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98826, Value(0.24)}; call(G.mixc11_4486, undefined, t234872, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4487, undefined, t234871, uint32_t(2)); }), fine2_98822);
(void)f16565(s2_98901, 0.5, 0.2, q2_98903, ({ const Value t234873[] = {q2_98903, Value(0.66)}; call(G.dim12_4487, undefined, t234873, uint32_t(2)); }), MISSING, F6_98818, N8_98831, L5_98817, pt_98819, A3_98829);
if ((Jmod(n3_98900, 12.0) == 6.0)) {
(void)f16565((s2_98901 + 0.18), 0.12, 0.22, ({ const Value t234874[] = {tone3_98826, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4486, undefined, t234874, uint32_t(3)); }), null, 2.0, F6_98818, N8_98831, L5_98817, pt_98819, A3_98829);
}
for (Walk t234875(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98902, NM(770), SITE(146529)), Value(1.4)), Value((-1.0))})})); t234875.next();) { const Value t234876 = listOf(t234875.now()); Value o_98905 = element(t234876, 0.0); Value i_98906 = element(t234876, 1.0);
{
Value f4_98907 = ({ const Value t234877[] = {Value((s2_98901 - 0.02))}; call(F6_98818, undefined, t234877, uint32_t(1)); }); Value g_98908 = ({ const Value t234878[] = {Value((s2_98901 + 0.52))}; call(F6_98818, undefined, t234878, uint32_t(1)); }); Value x_98909 = add(o_98905, Value((num(i_98906) * 0.22))); Value c2_98910 = (less(i_98906, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234879 = L5_98817; ({ const Value t234880[] = {({ const Value t234881[] = {f4_98907, x_98909, Value(0.62)}; call(pt_98819, undefined, t234881, uint32_t(3)); }), ({ const Value t234882[] = {g_98908, x_98909, Value(0.62)}; call(pt_98819, undefined, t234882, uint32_t(3)); }), ({ const Value t234883[] = {g_98908, x_98909, Value(0.8)}; call(pt_98819, undefined, t234883, uint32_t(3)); }), ({ const Value t234884[] = {f4_98907, x_98909, Value(0.8)}; call(pt_98819, undefined, t234884, uint32_t(3)); }), c2_98910, Value(2.0)}; invoke(t234879, NM(767), SITE(146530), t234880, uint32_t(6)); }); });
(void)({ const Value t234885 = L5_98817; ({ const Value t234886[] = {({ const Value t234887[] = {f4_98907, o_98905, Value(0.62)}; call(pt_98819, undefined, t234887, uint32_t(3)); }), ({ const Value t234888[] = {f4_98907, x_98909, Value(0.62)}; call(pt_98819, undefined, t234888, uint32_t(3)); }), ({ const Value t234889[] = {f4_98907, x_98909, Value(0.8)}; call(pt_98819, undefined, t234889, uint32_t(3)); }), ({ const Value t234890[] = {f4_98907, o_98905, Value(0.8)}; call(pt_98819, undefined, t234890, uint32_t(3)); }), c2_98910, Value(2.0)}; invoke(t234885, NM(767), SITE(146531), t234886, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98911 = (std::ceil((num(a2_98815) / 24.0)) * 24.0);
for (; less(Value(s2_98911), b_98816, 0); (void)(s2_98911 = (s2_98911 + 24.0))) {
{
if ((less(Value((s2_98911 + 9.0)), b_98816, 1) || less(Value((s2_98911 - 1.0)), a2_98815, 0))) {
continue;
}
Value f3_98912 = ({ const Value t234892[] = {Value(s2_98911)}; call(F6_98818, undefined, t234892, uint32_t(1)); }); Value g_98913 = ({ const Value t234893[] = {Value((s2_98911 + 9.0))}; call(F6_98818, undefined, t234893, uint32_t(1)); });
(void)({ const Value t234894 = L5_98817; ({ const Value t234895[] = {({ const Value t234896[] = {f3_98912, Value((-4.5)), Value(6.0)}; call(pt_98819, undefined, t234896, uint32_t(3)); }), ({ const Value t234897[] = {f3_98912, Value((-3.0)), Value(6.0)}; call(pt_98819, undefined, t234897, uint32_t(3)); }), ({ const Value t234898[] = {g_98913, Value((-3.0)), Value(6.0)}; call(pt_98819, undefined, t234898, uint32_t(3)); }), ({ const Value t234899[] = {g_98913, Value((-4.5)), Value(6.0)}; call(pt_98819, undefined, t234899, uint32_t(3)); }), ({ const Value t234900[] = {tone3_98826, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4486, undefined, t234900, uint32_t(3)); }), Value(2.0)}; invoke(t234894, NM(767), SITE(146532), t234895, uint32_t(6)); }); });
(void)({ const Value t234901 = L5_98817; ({ const Value t234902[] = {({ const Value t234903[] = {f3_98912, Value((-4.5)), Value(6.0)}; call(pt_98819, undefined, t234903, uint32_t(3)); }), ({ const Value t234904[] = {f3_98912, Value((-3.0)), Value(6.0)}; call(pt_98819, undefined, t234904, uint32_t(3)); }), ({ const Value t234905[] = {f3_98912, Value((-3.0)), Value(6.12)}; call(pt_98819, undefined, t234905, uint32_t(3)); }), ({ const Value t234906[] = {f3_98912, Value((-4.5)), Value(6.12)}; call(pt_98819, undefined, t234906, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234901, NM(767), SITE(146533), t234902, uint32_t(6)); }); });
(void)({ const Value t234907 = get(out10_98823, NM(197), SITE(146534)); ({ const Value t234908[] = {made(SHAPE(678), {({ const Value t234909[] = {({ const Value t234910[] = {Value((s2_98911 + 4.0))}; call(F6_98818, undefined, t234910, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98819, undefined, t234909, uint32_t(3)); }), Value(3.0), ({ const Value t234911 = tone3_98826; ({ const Value t234912[] = {Value(function(w16566, "", 1, {}, 2))}; invoke(t234911, NM(16), SITE(146535), t234912, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234907, NM(2), SITE(146536), t234908, uint32_t(1)); }); });
}
} }
{ double s2_98915 = ((std::ceil(((num(a2_98815) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98915), b_98816, 0); (void)(s2_98915 = (s2_98915 + 96.0))) {
{
if ((less(Value((s2_98915 - 3.0)), a2_98815, 0) || less(Value((s2_98915 + 3.0)), b_98816, 1))) {
continue;
}
Value l2_98916 = listed({Value((s2_98915 - 1.1)), Value((s2_98915 + 1.1))}); Value q2_98917 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234914[] = {l2_98916, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98820, undefined, t234914, uint32_t(7)); });
(void)({ const Value t234915[] = {listed({Value((s2_98915 - 0.8)), Value((s2_98915 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98917, Value(2.0)}; call(band7_98820, undefined, t234915, uint32_t(7)); });
if (truthy(get(self, NM(537), SITE(146537)))) { (void)({ const Value t234916 = get(out10_98823, NM(197), SITE(146538)); ({ const Value t234917[] = {made(SHAPE(678), {({ const Value t234918[] = {({ const Value t234919[] = {Value(s2_98915)}; call(F6_98818, undefined, t234919, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98819, undefined, t234918, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234916, NM(2), SITE(146539), t234917, uint32_t(1)); }); });
 }
Value f3_98918 = ({ const Value t234920[] = {Value((s2_98915 - 1.1))}; call(F6_98818, undefined, t234920, uint32_t(1)); });
(void)({ const Value t234921 = L5_98817; ({ const Value t234922[] = {({ const Value t234923[] = {f3_98918, Value((-8.3)), Value(2.66)}; call(pt_98819, undefined, t234923, uint32_t(3)); }), ({ const Value t234924[] = {f3_98918, Value((-7.5)), Value(2.66)}; call(pt_98819, undefined, t234924, uint32_t(3)); }), ({ const Value t234925[] = {f3_98918, Value((-7.5)), Value(3.14)}; call(pt_98819, undefined, t234925, uint32_t(3)); }), ({ const Value t234926[] = {f3_98918, Value((-8.3)), Value(3.14)}; call(pt_98819, undefined, t234926, uint32_t(3)); }), q2_98917, Value(2.0)}; invoke(t234921, NM(767), SITE(146540), t234922, uint32_t(6)); }); });
(void)({ const Value t234927 = get(out10_98823, NM(637), SITE(146541)); ({ const Value t234928[] = {made(SHAPE(2286), {TX(627), Value(true), ({ const Value t234930 = Value((({ double t234929 = s2_98915; (t234929 - num(get(t_98814, NM(103), SITE(146542)))); }) / 1000.0)); ({ const Value t234931[] = {Value(1.0)}; invoke(t234930, NM(437), SITE(146543), t234931, uint32_t(1)); }); }), Value(s2_98915), Value(1.0)})}; invoke(t234927, NM(2), SITE(146544), t234928, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 136388
Value w16563(const Call& c) { (void)c;     Value f3_98867 = c[0]; 
return add(get(f3_98867, NM(770), SITE(146558)), Value(1.36));
}
// function 136863
Value w16689(const Call& c) { (void)c;   const Value h4_99554 = c.fn->held_()[0];  Value s2_99561 = c[0]; 
return Value((less(s2_99561, add(get(h4_99554, NM(60), SITE(147047)), Value(14.0)), 1) && less(s2_99561, Value((num(get(h4_99554, NM(129), SITE(147048))) - 14.0)), 0)));
}
// km 137005
Value w16723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99738 = c[0]; Value out10_99739 = c[1]; Value i_99740 = c[2]; 
(void)({ const bool t236087 = true; set(i_99740, NM(1082), Value(t236087), SITE(147214)); t236087; });
Value c2_99741 = get(self, NM(186), SITE(147215)); double w_99742 = 96.0; double h4_99743 = 48.0;
(void)({ const double t236088 = w_99742; set(get(c2_99741, NM(1626), SITE(147216)), NM(29), Value(t236088), SITE(147217)); t236088; });
(void)({ const double t236089 = h4_99743; set(get(c2_99741, NM(1626), SITE(147218)), NM(42), Value(t236089), SITE(147219)); t236089; });
(void)({ const Value t236090 = TX(13884); set(c2_99741, NM(27), t236090, SITE(147220)); t236090; });
(void)({ const Value t236091 = c2_99741; ({ const Value t236092[] = {Value(0.0), Value(0.0), Value(w_99742), Value(h4_99743)}; invoke(t236091, NM(46), SITE(147221), t236092, uint32_t(4)); }); });
(void)({ const Value t236093 = TX(13885); set(c2_99741, NM(289), t236093, SITE(147222)); t236093; });
(void)({ const double t236094 = 3.0; set(c2_99741, NM(290), Value(t236094), SITE(147223)); t236094; });
(void)({ const Value t236095 = c2_99741; ({ const Value t236096[] = {Value(2.0), Value(2.0), Value((w_99742 - 4.0)), Value((h4_99743 - 4.0))}; invoke(t236095, NM(607), SITE(147224), t236096, uint32_t(4)); }); });
(void)({ const Value t236097 = TX(13886); set(c2_99741, NM(27), t236097, SITE(147225)); t236097; });
(void)({ const Value t236098 = TX(13887); set(c2_99741, NM(26), t236098, SITE(147226)); t236098; });
(void)({ const Value t236099 = TX(11); set(c2_99741, NM(31), t236099, SITE(147227)); t236099; });
(void)({ const Value t236100 = TX(2626); set(c2_99741, NM(1897), t236100, SITE(147228)); t236100; });
(void)({ const Value t236101 = c2_99741; ({ const Value t236102[] = {get(i_99740, NM(39), SITE(147229)), Value((w_99742 / 2.0)), Value(((h4_99743 / 2.0) + 2.0))}; invoke(t236101, NM(33), SITE(147230), t236102, uint32_t(3)); }); });
Value t_99744 = ({ const Value t236103 = get(self, NM(537), SITE(147231)); ({ const Value t236104[] = {Value(w_99742), Value(h4_99743)}; invoke(t236103, NM(1442), SITE(147232), t236104, uint32_t(2)); }); });
(void)({ const Value t236105 = get(self, NM(537), SITE(147233)); ({ const Value t236106[] = {t_99744, get(c2_99741, NM(1626), SITE(147234))}; invoke(t236105, NM(204), SITE(147235), t236106, uint32_t(2)); }); });
(void)({ const Value t236107 = made(SHAPE(2293), {t_99744, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16724, "free", 0, {t_99744, self}, 2))}); set(i_99740, NM(778), t236107, SITE(147236)); t236107; });
Value p_99745 = ({ const Value t236108 = sc_99738; ({ const Value t236109[] = {Value((num(get(i_99740, NM(481), SITE(147237))) - 1.4)), out10_99739}; invoke(t236108, NM(178), SITE(147238), t236109, uint32_t(2)); }); });
(void)({ const Value t236110 = sc_99738; ({ const Value t236111[] = {i_99740, out10_99739, p_99745, Value((-7.15)), get(p_99745, NM(552), SITE(147239))}; invoke(t236110, NM(886), SITE(147240), t236111, uint32_t(5)); }); });
return undefined;
}
// feet 138785
Value w16835(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8146;
}
// bi 139076
Value w16859(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// nevada 140827
Value w16908(const Call& c) { (void)c;     Value R6_100448 = c[0]; 
return (truthy(get(R6_100448, NM(1665), SITE(148356))) ? ({ Arr* t237497 = array(3); t237497->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t237497, (truthy(({ const bool t237498 = less(get(R6_100448, NM(1665), SITE(148352)), Value(1800.0), 2); t237498 ? Value(t237498) : get(R6_100448, NM(366), SITE(148353)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t237497, (truthy(({ const bool t237499 = less(get(R6_100448, NM(1665), SITE(148354)), Value(900.0), 2); t237499 ? Value(t237499) : get(R6_100448, NM(366), SITE(148355)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t237497}; }) : null);
}
// calm 141373
Value w16969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100667 = c[0]; Value side8_100668 = c[1]; Value o_100669 = c[2]; Value z_100670 = c[3]; 
return ({ const Value t238036 = self; ({ const Value t238037[] = {p_100667, side8_100668, o_100669, z_100670}; invoke(t238036, NM(1528), SITE(148786), t238037, uint32_t(4)); }); });
}
// water 141653
Value w16999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100910 = c[0]; Value z_100911 = c[1]; Value h4_100912 = c[2]; Value t238483 = c[3]; if (t238483.undef()) t238483 = Value(false); Value true__100913 = t238483; 
Value w_100914 = get(self, NM(4), SITE(149141)); Value l_100915 = get(self, NM(104), SITE(149142)); const Value t238486 = listOf(({ const Value t238484 = w_100914; ({ const Value t238485[] = {X_100910}; invoke(t238484, NM(658), SITE(149143), t238485, uint32_t(1)); }); })); Value a2_100916 = element(t238486, 0.0); Value b_100917 = element(t238486, 1.0); Value t_100918 = element(t238486, 2.0); Value A3_100919 = element(get(l_100915, NM(619), SITE(149144)), a2_100916); Value B14_100920 = element(get(l_100915, NM(619), SITE(149145)), b_100917); Value rv_100921 = ({ const Value t238487 = get(A3_100919, NM(676), SITE(149146)); truthy(t238487) ? t238487 : get(B14_100920, NM(676), SITE(149147)); });
if (truthy(({ const Value t238488 = rv_100921; !truthy(t238488) ? t238488 : Value(less(h4_100912, get(rv_100921, NM(677), SITE(149148)), 0)); }))) {
return get(rv_100921, NM(677), SITE(149149));
}
if ((less(h4_100912, Value(0.2), 0) && less(({ const Value t238489 = l_100915; ({ const Value t238490[] = {X_100910, z_100911, listed({a2_100916, b_100917, t_100918})}; invoke(t238489, NM(3273), SITE(149150), t238490, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t238496 = less(z_100911, Value(45.0), 1); !t238496 ? Value(t238496) : ({ Value t238492; t238492 = ({ const Value t238493 = get(l_100915, NM(561), SITE(149151)); const Value t238494 = get(t238493, NM(729), SITE(149152)); if (t238494.none()) goto L238491; ({ const Value t238495[] = {X_100910, z_100911}; call(t238494, t238493, t238495, uint32_t(2)); }); }); L238491: t238492; }); }))) {
return (truthy(true__100913) ? ({ const Value t238497 = get(l_100915, NM(561), SITE(149153)); ({ const Value t238498[] = {X_100910, z_100911}; invoke(t238497, NM(81), SITE(149154), t238498, uint32_t(2)); }); }) : h4_100912);
}
return null;
}
// whole 141698
Value w17006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100962 = c[0]; Value X_100963 = c[1]; Value z_100964 = c[2]; Value side8_100965 = c[3]; 
if (!truthy(F6_100962)) {
return F6_100962;
}
Value M7_100966 = ({ const Value t238604 = self; Value t238603 = get(t238604, NM(3494), SITE(149231)); if (t238603.none()) { t238603 = construct(global(NM(653), SITE(149233)), nullptr, uint32_t(0)); set(t238604, NM(3494), t238603, SITE(149232)); } t238603; }); Value key7_100967 = (({ Value t238606 = get(F6_100962, NM(117), SITE(149235)); equal(t238606, ({ 0.0; undefined; })); }) ? null : ({ Value t238605 = get(F6_100962, NM(80), SITE(149234)); add(t238605, Value((num(side8_100965) * 0.5))); }));
Value v_100968 = (equal(key7_100967, null) ? ({ 0.0; undefined; }) : ({ const Value t238607 = M7_100966; ({ const Value t238608[] = {key7_100967}; invoke(t238607, NM(75), SITE(149236), t238608, uint32_t(1)); }); }));
if (({ Value t238609 = v_100968; equal(t238609, ({ 0.0; undefined; })); })) {
{
Value l_100969 = get(self, NM(104), SITE(149237)); Value n3_100970 = ({ const Value t238610[] = {z_100964}; call(G.rowOf2_4187, undefined, t238610, uint32_t(1)); }); double z0_100971 = Jmax(57.0, num(({ const Value t238612 = ({ Value t238611 = G.ROWS_3_4186; element(t238611, add(n3_100970, Value(1.0))); }); !t238612.none() ? t238612 : Value(57.0); }))); double z1_100972 = Jmin(num(element(G.ROWS_3_4186, n3_100970)), 2600.0);
if (equal(key7_100967, null)) {
(void)(v_100968 = Value(!f17007(X_100963, z_100964, l_100969, side8_100965)));
} else {
{
(void)(v_100968 = Value(true));
for (Walk t238613(listed({get(F6_100962, NM(117), SITE(149238)), Value((num(({ Value t238614 = get(F6_100962, NM(117), SITE(149239)); add(t238614, get(F6_100962, NM(61), SITE(149240))); })) / 2.0)), get(F6_100962, NM(61), SITE(149241))})); t238613.next();) { Value x_100976 = t238613.now();
for (Walk t238615(listed({Value(z0_100971), Value(((z0_100971 + z1_100972) / 2.0)), Value(z1_100972)})); t238615.next();) { Value y_100977 = t238615.now();
if (truthy(({ const Value t238616 = v_100968; !truthy(t238616) ? t238616 : Value(f17007(x_100976, y_100977, l_100969, side8_100965)); }))) {
(void)(v_100968 = Value(false));
}
}
}
if (less(get(M7_100966, NM(111), SITE(149242)), Value(4000.0), 1)) {
(void)({ const Value t238617 = M7_100966; invoke(t238617, NM(478), SITE(149243), nullptr, uint32_t(0)); });
}
(void)({ const Value t238618 = M7_100966; ({ const Value t238619[] = {key7_100967, v_100968}; invoke(t238618, NM(76), SITE(149244), t238619, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100968) ? F6_100962 : null);
}
// function 142070
Value w17071(const Call& c) { (void)c;     Value v_101325 = c[0]; 
return Value((num(v_101325) * 0.8));
}
// signal 142405
Value w17138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101609 = c[0]; Value i_101610 = c[1]; Value at19_101611 = c[2]; Value out10_101612 = c[3]; 
Value p_101613 = ({ const Value t239955 = self; ({ const Value t239956[] = {Value((num(get(i_101610, NM(103), SITE(150418))) - 1.0)), out10_101612}; invoke(t239955, NM(178), SITE(150419), t239956, uint32_t(2)); }); });
for (Walk t239957(listed({listed({add(({ Value t239959 = get(p_101613, NM(774), SITE(150420)); add(t239959, Value(G.KERB_1510)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239960 = (-num(get(p_101613, NM(768), SITE(150421)))); (t239960 - G.KERB_1510); }) - 0.07)), Value((-1.0))})})); t239957.next();) { const Value t239958 = listOf(t239957.now()); Value o_101614 = element(t239958, 0.0); Value dir_101615 = element(t239958, 1.0);
{
(void)({ const Value t239961 = self; ({ const Value t239962[] = {L5_101609, p_101613, at19_101611, o_101614, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4713}; invoke(t239961, NM(766), SITE(150422), t239962, uint32_t(8)); }); });
(void)({ const Value t239963 = self; ({ const Value t239964[] = {L5_101609, p_101613, at19_101611, Value((num(o_101614) - (Jsign(num(o_101614)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4713, Value(5.3)}; invoke(t239963, NM(766), SITE(150423), t239964, uint32_t(9)); }); });
(void)({ const Value t239965 = self; ({ const Value t239966[] = {L5_101609, p_101613, at19_101611, Value((num(o_101614) - (Jsign(num(o_101614)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239965, NM(766), SITE(150424), t239966, uint32_t(9)); }); });
if (less(dir_101615, Value(0.0), 1)) {
(void)({ const Value t239969 = ({ const Value t239968 = out10_101612; Value t239967 = get(t239968, NM(3515), SITE(150425)); if (!truthy(t239967)) { t239967 = Value(array()); set(t239968, NM(3515), t239967, SITE(150426)); } t239967; }); ({ const Value t239970[] = {made(SHAPE(2329), {i_101610, listed({({ const Value t239971[] = {p_101613, Value((num(o_101614) - 2.9)), add(get(p_101613, NM(552), SITE(150427)), Value(5.6))}; call(at19_101611, undefined, t239971, uint32_t(3)); }), ({ const Value t239972[] = {p_101613, Value((num(o_101614) - 2.9)), add(get(p_101613, NM(552), SITE(150428)), Value(5.27))}; call(at19_101611, undefined, t239972, uint32_t(3)); }), ({ const Value t239973[] = {p_101613, Value((num(o_101614) - 2.9)), add(get(p_101613, NM(552), SITE(150429)), Value(4.94))}; call(at19_101611, undefined, t239973, uint32_t(3)); })})})}; invoke(t239969, NM(2), SITE(150430), t239970, uint32_t(1)); }); });
}
}
}
return undefined;
}
// X_ 142529
double f17169(double i_101768, Value slot_101769) { 
return ((i_101768 + 0.3) * num(slot_101769));
}
// function 142545
Value w17175(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0];  Value q3_101814 = c[0]; 
return Value((less(X_101787, add(get(q3_101814, NM(103), SITE(150752)), Value(60.0)), 1) && less(X_101787, Value((num(get(q3_101814, NM(101), SITE(150753))) - 60.0)), 0)));
}
// function 142787
Value w17205(const Call& c) { (void)c;     Value i_102053 = c[0]; 
return Value(equal(get(i_102053, NM(83), SITE(151166)), TX(592)));
}
// soft7 143475
Value w17289(const Call& c) { (void)c;     Value u_102640 = c[0]; 
(void)(u_102640 = Value(Jmax(0.0, Jmin(1.0, num(u_102640)))));
return Value(({ double t242039 = ({ Value t242038 = u_102640; (num(t242038) * num(u_102640)); }); (t242039 * (3.0 - (2.0 * num(u_102640)))); }));
}
// rear 143994
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102880 = c[0]; Value lo_102881 = c[1]; Value hi_102882 = c[2]; Value both2_102883 = c[3]; 
if (truthy(({ const Value t242804 = both2_102883; !truthy(t242804) ? t242804 : get(get(self, NM(171), SITE(153417)), NM(2517), SITE(153418)); }))) {
{
const Value t242806 = listOf(({ const Value t242805[] = {d_102880}; call(G.span6_4755, undefined, t242805, uint32_t(1)); })); Value x02_102888 = element(t242806, 0.0); Value x12_102889 = element(t242806, 1.0);
for (Walk t242807(listed({Value(1.0), Value((-1.0))})); t242807.next();) { Value s2_102890 = t242807.now();
(void)({ const Value t242808 = get(get(self, NM(171), SITE(153419)), NM(2517), SITE(153420)); ({ const Value t242809[] = {made(SHAPE(2365), {(less(s2_102890, Value(0.0), 1) ? d_102880 : null), d_102880, Value(((num(s2_102890) * num(add(x02_102888, x12_102889))) / 2.0)), add(lo_102881, Value(((num(hi_102882) - num(lo_102881)) * 0.45))), Value((num(x12_102889) - num(x02_102888))), s2_102890, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(153421)), NM(1065), SITE(153422))))})}; invoke(t242808, NM(2), SITE(153423), t242809, uint32_t(1)); }); });
}
}
}
Value B14_102884 = get(get(self, NM(171), SITE(153424)), NM(1507), SITE(153425)); Value p_102885 = ({ Value t242811 = ({ const Value t242810[] = {d_102880}; call(G.path3_4748, undefined, t242810, uint32_t(1)); }); element(t242811, (truthy(both2_102883) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242812 = !truthy(B14_102884); t242812 ? Value(t242812) : get(B14_102884, NM(638), SITE(153426)); }))) {
{
(void)({ const Value t242813 = self; ({ const Value t242814[] = {p_102885, ({ const Value t242815 = get(self, NM(186), SITE(153427)); ({ const Value t242816[] = {Value(0.0), lo_102881, Value(0.0), hi_102882}; invoke(t242815, NM(301), SITE(153428), t242816, uint32_t(4)); }); }), (truthy(B14_102884) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242813, NM(3564), SITE(153429), t242814, uint32_t(3)); }); });
return undefined;
}
}
Value g_102887 = ({ const Value t242817 = get(self, NM(186), SITE(153430)); ({ const Value t242818[] = {Value(0.0), lo_102881, Value(0.0), hi_102882}; invoke(t242817, NM(301), SITE(153431), t242818, uint32_t(4)); }); });
for (Walk t242819(listed({listed({Value(0.0), ({ const Value t242821 = get(B14_102884, NM(104), SITE(153432)); ({ const Value t242822[] = {Value(function(w17342, "", 1, {}, 2))}; invoke(t242821, NM(16), SITE(153433), t242822, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102884, NM(104), SITE(153434))}), listed({Value(0.44), ({ const Value t242823 = get(B14_102884, NM(104), SITE(153435)); ({ const Value t242824[] = {Value(function(w17343, "", 2, {B14_102884}, 2))}; invoke(t242823, NM(16), SITE(153436), t242824, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102884, NM(506), SITE(153437))}), listed({Value(1.0), get(B14_102884, NM(544), SITE(153438))})})); t242819.next();) { const Value t242820 = listOf(t242819.now()); Value t_102896 = element(t242820, 0.0); Value c2_102897 = element(t242820, 1.0);
(void)({ const Value t242825 = g_102887; ({ const Value t242826[] = {t_102896, f17340(c2_102897)}; invoke(t242825, NM(45), SITE(153439), t242826, uint32_t(2)); }); });
}
(void)({ const Value t242827 = g_102887; set(get(self, NM(186), SITE(153440)), NM(27), t242827, SITE(153441)); t242827; });
(void)({ const Value t242828 = get(self, NM(186), SITE(153442)); ({ const Value t242829[] = {p_102885}; invoke(t242828, NM(204), SITE(153443), t242829, uint32_t(1)); }); });
return undefined;
}
// function 144340
Value w17362(const Call& c) { (void)c;   const Value s2_102967 = c.fn->held_()[0];  Value i_102968 = c[0]; 
return ({ const Value t242969[] = {({ const Value t242970 = s2_102967; ({ const Value t242971[] = {i_102968, add(i_102968, Value(2.0))}; invoke(t242970, NM(74), SITE(153530), t242971, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153529)), undefined, t242969, uint32_t(2)); });
}
// function 145354
Value w17372(const Call& c) { (void)c;   const Value b_103006 = c.fn->held_()[0]; const Value k_103007 = c.fn->held_()[1];  Value v_103008 = c[0]; Value i_103009 = c[1]; 
return add(v_103008, Value((num(element(b_103006, i_103009)) * num(k_103007))));
}
// id 145802
Value f17454(Value m3_103317) { 
return ({ const Value t243627 = ({ Value t243625; t243625 = ({ const Value t243626 = m3_103317; if (t243626.none()) goto L243624; get(t243626, NM(80), SITE(154052)); }); L243624: t243625; }); truthy(t243627) ? t243627 : Value(0.0); });
}
// done 146123
Value w17485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103404 = c[0]; Value t243994 = c[1]; if (t243994.undef()) t243994 = Value(260.0); Value far8_103405 = t243994; 
{ double k_103406 = std::floor(((num(s2_103404) - 30.0) / 100.0));
for (; ({ double t243996 = k_103406; (t243996 < std::floor((num(add(s2_103404, far8_103405)) / 100.0))); }); (k_103406 = (k_103406 + 1.0))) {
{
Value q2_103407 = ({ const Value t243997 = get(self, NM(450), SITE(154445)); ({ const Value t243998[] = {Value(k_103406)}; invoke(t243997, NM(75), SITE(154446), t243998, uint32_t(1)); }); });
if (!truthy(q2_103407)) {
return Value(false);
}
double n3_103408 = 0.0;
for (Walk t243999(get(q2_103407, NM(637), SITE(154447))); t243999.next();) { Value i_103409 = t243999.now();
if (!equal(i_103409, ({ 0.0; undefined; }))) {
(n3_103408 = (n3_103408 + 1.0));
}
}
if (({ double t244001 = n3_103408; less(Value(t244001), ({ const Value t244000 = get(q2_103407, NM(126), SITE(154448)); truthy(t244000) ? t244000 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// put5 148879
Value w17685(const Call& c) { (void)c;     Value o_104679 = c[0]; Value k_104680 = c[1]; 
double g_104681 = (num(({ Value t247093 = ({ Value t247092 = element(o_104679, 0.0); add(t247092, element(o_104679, 1.0)); }); add(t247093, element(o_104679, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104679, 0.0)) * 0.9) + (g_104681 * 0.1)) * num(k_104680)) * 0.99) + 5.0)), Value(((((num(element(o_104679, 1.0)) * 0.9) + (g_104681 * 0.1)) * num(k_104680)) + 6.0)), Value((((((num(element(o_104679, 2.0)) * 0.9) + (g_104681 * 0.1)) * num(k_104680)) * 0.97) + 6.0))});
}
// function 149498
Value w17765(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104844 = c.fn->held_()[0]; const Value gl_104849 = c.fn->held_()[1]; const Value w_104845 = c.fn->held_()[2]; const Value h4_104847 = c.fn->held_()[3]; const double hy2_104882 = num(c.fn->held_()[4]); const Value here3_104887 = c.fn->held_()[5]; const Value J4_104877 = c.fn->held_()[6];   
return ({ const Value t248381 = get(st6_104844, NM(2961), SITE(158230)); ({ const Value t248382[] = {gl_104849, made(SHAPE(2427), {w_104845, h4_104847, Value(hy2_104882), here3_104887, get(self, NM(126), SITE(158231)), get(self, NM(12), SITE(158232)), J4_104877})}; invoke(t248381, NM(729), SITE(158233), t248382, uint32_t(2)); }); });
}
// sheet6 150071
Value w17817(const Call& c) { (void)c;      
return ({ const Value t249407 = global(NM(5), SITE(159105)); ({ const Value t249408[] = {TX(19)}; invoke(t249407, NM(41), SITE(159106), t249408, uint32_t(1)); }); });
}
// mix12 151468
Value w17928(const Call& c) { (void)c;     Value a2_106217 = c[0]; Value b_106218 = c[1]; Value f3_106219 = c[2]; 
return add(a2_106217, Value(((num(b_106218) - num(a2_106217)) * num(f3_106219))));
}
// run5 152286
Value w17984(const Call& c) { (void)c;     Value x_106414 = c[0]; Value t251537 = c[1]; if (t251537.undef()) t251537 = Value(3.6); Value v_106415 = t251537; 
return made(SHAPE(2454), {TX(637), x_106414, Value(true), v_106415});
}
// hex12 154130
Value w18108(const Call& c) { (void)c;     Value s2_107317 = c[0]; 
Value q2_107318 = ({ const Value t254513 = regex(TX(13933), "i"); ({ const Value t254514[] = {({ const Value t254515 = s2_107317; truthy(t254515) ? t254515 : TX(2); })}; invoke(t254513, NM(476), SITE(163394), t254514, uint32_t(1)); }); });
return (truthy(q2_107318) ? ({ const Value t254516 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254517[] = {Value(function(w18109, "", 1, {q2_107318}, 2))}; invoke(t254516, NM(16), SITE(163395), t254517, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// rest 154891
Value w18159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107780 = c[0]; 
(void)({ const Value t255581 = self; invoke(t255581, NM(1004), SITE(164366), nullptr, uint32_t(0)); });
(void)({ const double t255582 = 0.0; set(self, NM(152), Value(t255582), SITE(164367)); t255582; });
(void)({ const bool t255583 = false; set(self, NM(2261), Value(t255583), SITE(164368)); t255583; });
(void)({ const Value t255585 = add(({ const Value t255584 = get(self, NM(2025), SITE(164369)); truthy(t255584) ? t255584 : Value(0.0); }), dt_107780); set(self, NM(2025), t255585, SITE(164370)); t255585; });
return Value((({ Value t255586 = get(self, NM(2025), SITE(164371)); less(t255586, Value(G.KEEP7_5114), 0); }) && !truthy(get(self, NM(2373), SITE(164372)))));
}
// said 155683
Value w18230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108181 = c[0]; Value rival_108182 = c[1]; 
if (!truthy(rival_108182)) {
return Value(0.0);
}
(void)({ const Value t257120 = ({ const Value t257119[] = {Value(14.0)}; call(G.F_31, undefined, t257119, uint32_t(1)); }); set(x_108181, NM(26), t257120, SITE(165965)); t257120; });
return get(({ const Value t257121 = x_108181; ({ const Value t257122[] = {glue({TX(14102), get(rival_108182, NM(91), SITE(165966))})}; invoke(t257121, NM(28), SITE(165967), t257122, uint32_t(1)); }); }), NM(29), SITE(165968));
}
// lowY 158032
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108909 = c[0]; 
return add(({ Value t259299 = element(get(get(self, NM(1565), SITE(168011)), NM(526), SITE(168012)), k_108909); add(t259299, Value((num(get(self, NM(4), SITE(168013))) / 2.0))); }), Value(0.1));
}
// show 158980
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109350 = get(self, NM(778), SITE(169387)); Value n3_109351 = get(self, NM(1400), SITE(169388)); const Value t260508 = get(self, NM(60), SITE(169389)); needObject(t260508); Value f3_109352 = get(t260508, NM(116), SITE(169390)); Value speed_109353 = get(t260508, NM(1119), SITE(169391));
if (!truthy(c2_109350)) {
return undefined;
}
if (truthy(({ const Value t260509 = n3_109351; !truthy(t260509) ? t260509 : Value(!truthy(get(c2_109350, NM(12), SITE(169392)))); }))) {
(void)({ const Value t260510 = global(NM(50), SITE(169393)); ({ const Value t260511[] = {c2_109350, ({ const Value t260512 = self; ({ const Value t260513[] = {n3_109351}; invoke(t260512, NM(2251), SITE(169394), t260513, uint32_t(1)); }); }), made(SHAPE(2562), {get(n3_109351, NM(3981), SITE(169395)), get(n3_109351, NM(3982), SITE(169396))})}; invoke(t260510, NM(55), SITE(169397), t260511, uint32_t(3)); }); });
}
bool done2_109354 = (!equal(get(c2_109350, NM(2235), SITE(169398)), null) && ({ Value t260514 = get(c2_109350, NM(2235), SITE(169399)); !equal(t260514, ({ 0.0; undefined; })); })); const Value t260519 = listOf((done2_109354 ? ({ Value t260515 = get(c2_109350, NM(2235), SITE(169400)); Value t260516 = get(c2_109350, NM(2307), SITE(169401)); Value t260517 = get(c2_109350, NM(2308), SITE(169402)); f5458(t260515, t260516, t260517, get(c2_109350, NM(425), SITE(169403))); }) : listed({(!looseEqual(get(get(c2_109350, NM(61), SITE(169406)), NM(2105), SITE(169407)), null) ? glue({({ const Value t260518[] = {get(get(c2_109350, NM(61), SITE(169404)), NM(2105), SITE(169405))}; call(f3_109352, undefined, t260518, uint32_t(1)); })}) : TX(2946)), (truthy(get(c2_109350, NM(12), SITE(169409))) ? TX(2) : glue({TX(14387), get(c2_109350, NM(425), SITE(169408)), TX(2884)}))}))); Value title_109355 = element(t260519, 0.0); Value sub3_109356 = element(t260519, 1.0);
Value rows6_109358 = ({ const Value t260522 = ({ const Value t260520 = listed({listed({TX(14388), Value(0.0)}), listed({TX(5451), Value(1.0)}), listed({TX(5467), Value(2.0)})}); ({ const Value t260521[] = {Value(function(w18547, "", 1, {c2_109350, f3_109352, speed_109353}, 2))}; invoke(t260520, NM(16), SITE(169410), t260521, uint32_t(1)); }); }); ({ const Value t260523[] = {TX(2)}; invoke(t260522, NM(17), SITE(169411), t260523, uint32_t(1)); }); });
Value gone2_109359 = ({ const Value t260525 = ({ const bool t260524 = !looseEqual(get(get(c2_109350, NM(61), SITE(169412)), NM(2105), SITE(169413)), null); !t260524 ? Value(t260524) : get(c2_109350, NM(1892), SITE(169414)); }); !truthy(t260525) ? t260525 : Value(!truthy(element(get(c2_109350, NM(1892), SITE(169415)), 3.0))); }); Value line10_109360 = ({ const Value t260529 = ({ const Value t260527 = listed({sub3_109356, (truthy(gone2_109359) ? TX(14389) : get(c2_109350, NM(147), SITE(169416))), (truthy(get(c2_109350, NM(12), SITE(169423))) ? glue({get(c2_109350, NM(425), SITE(169417)), TX(14390)}) : (truthy(({ const Value t260526 = get(c2_109350, NM(3993), SITE(169421)); !truthy(t260526) ? t260526 : Value(!truthy(get(c2_109350, NM(2537), SITE(169422)))); })) ? glue({get(c2_109350, NM(425), SITE(169418)), TX(14295)}) : (truthy(get(c2_109350, NM(2537), SITE(169420))) ? glue({TX(5144), get(c2_109350, NM(425), SITE(169419)), TX(2884)}) : TX(2))))}); ({ const Value t260528[] = {global(NM(332), SITE(169424))}; invoke(t260527, NM(70), SITE(169425), t260528, uint32_t(1)); }); }); ({ const Value t260530[] = {TX(67)}; invoke(t260529, NM(17), SITE(169426), t260530, uint32_t(1)); }); });
(void)({ const Value t260531 = get(self, NM(60), SITE(169427)); ({ const Value t260532[] = {glue({TX(2945), title_109355, TX(2948), line10_109360, TX(14391), get(c2_109350, NM(425), SITE(169428)), TX(14392), rows6_109358, (truthy(get(c2_109350, NM(2438), SITE(169431))) ? glue({TX(14393), element(get(c2_109350, NM(2438), SITE(169429)), 0.0), TX(2975), element(get(c2_109350, NM(2438), SITE(169430)), 1.0), TX(2857)}) : TX(2)), TX(14394), (truthy(get(c2_109350, NM(12), SITE(169432))) ? TX(2) : TX(14395)), TX(14396), (truthy(({ const Value t260533 = get(c2_109350, NM(2537), SITE(169433)); !truthy(t260533) ? t260533 : Value(!truthy(get(c2_109350, NM(12), SITE(169434)))); })) ? TX(2958) : TX(2)), TX(14397)})}; invoke(t260531, NM(3994), SITE(169435), t260532, uint32_t(1)); }); });
return undefined;
}
// function 159961
Value w18647(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109657 = c.fn->held_()[0];  Value c2_109661 = c[0]; 
return ({ const Value t261906 = ({ const Value t261903 = get(c2_109661, NM(80), SITE(170744)); ({ const Value t261904[] = {kind3_109657}; invoke(t261903, NM(201), SITE(170745), t261904, uint32_t(1)); }); }); !truthy(t261906) ? t261906 : Value(({ Value t261905 = get(c2_109661, NM(80), SITE(170746)); !equal(t261905, get(self, NM(4074), SITE(170747))); })); });
}
// function 160118
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109746 = c[0]; 
return Value((({ double t262406 = ({ Value t262403 = ({ const Value t262400[] = {e_109746, TX(2107), TX(11888)}; call(G.at16_5353, undefined, t262400, uint32_t(3)); }); (num(t262403) * num(({ Value t262402 = ({ Value t262401 = get(e_109746, NM(426), SITE(171068)); add(t262401, get(e_109746, NM(4081), SITE(171069))); }); add(t262402, Value((0.8 * num(get(e_109746, NM(549), SITE(171070)))))); }))); }); (t262406 * num(({ const Value t262404 = e_109746; ({ const Value t262405[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t262404, NM(652), SITE(171071), t262405, uint32_t(3)); }); }))); }) * 1.5));
}
// function 160124
Value w18706(const Call& c) { (void)c;     Value e_109752 = c[0]; 
return Value(({ double t262461 = (({ double t262460 = ({ Value t262457 = ({ const Value t262453 = e_109752; ({ const Value t262454[] = {TX(26), TX(486), TX(608), TX(14440)}; invoke(t262453, NM(81), SITE(171097), t262454, uint32_t(4)); }); }); (num(t262457) * num(({ const Value t262455 = e_109752; ({ const Value t262456[] = {Value((-1.0)), Value(4.0)}; invoke(t262455, NM(624), SITE(171098), t262456, uint32_t(2)); }); }))); }); (t262460 * num(({ const Value t262458 = e_109752; ({ const Value t262459[] = {Value(275.0), Value(112.0)}; invoke(t262458, NM(652), SITE(171099), t262459, uint32_t(2)); }); }))); }) * 0.8); (t262461 * double(less(get(e_109752, NM(140), SITE(171100)), Value(1900.0), 0))); }));
}
// function 160250
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109869 = c[0]; 
return Value((({ Value t263314 = (equal(get(e_109869, NM(104), SITE(171483)), TX(487)) ? ({ const Value t263306[] = {e_109869, TX(14469), TX(14455)}; call(G.at16_5353, undefined, t263306, uint32_t(3)); }) : ({ Value t263312 = ({ const Value t263307 = e_109869; ({ const Value t263308[] = {TX(571)}; invoke(t263307, NM(81), SITE(171479), t263308, uint32_t(1)); }); }); add(t263312, Value((equal(get(e_109869, NM(104), SITE(171482)), TX(531)) ? ({ Value t263311 = ({ const Value t263309 = e_109869; ({ const Value t263310[] = {TX(618)}; invoke(t263309, NM(81), SITE(171480), t263310, uint32_t(1)); }); }); (num(t263311) * (equal(get(e_109869, NM(623), SITE(171481)), TX(2274)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t263314) * num(({ const Value t263313[] = {get(e_109869, NM(1255), SITE(171484)), Value(0.35), Value(0.6)}; call(G.up3_5351, undefined, t263313, uint32_t(3)); }))); }) * 2.0));
}
// eve5 160283
Value w18855(const Call& c) { (void)c;     Value e_109903 = c[0]; 
return Value(({ Value t263491 = ({ Value t263490 = get(e_109903, NM(426), SITE(171583)); add(t263490, get(e_109903, NM(549), SITE(171584))); }); (num(t263491) * double((less(get(e_109903, NM(633), SITE(171585)), Value(4.0), 1) || less(get(e_109903, NM(633), SITE(171586)), Value(1.0), 0)))); }));
}
// up4 160329
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value x_109934 = c[0]; Value a2_109935 = c[1]; Value b_109936 = c[2]; 
Value t_109937 = ({ const Value t263530[] = {Value(({ double t263531 = (num(x_109934) - num(a2_109935)); (t263531 / (num(b_109936) - num(a2_109935))); }))}; call(G.lim4_5372, undefined, t263530, uint32_t(1)); });
return Value(({ double t263532 = (num(t_109937) * num(t_109937)); (t263532 * (3.0 - (2.0 * num(t_109937)))); }));
}
// function 160375
Value w18888(const Call& c) { (void)c;     Value e_109942 = c[0]; 
return Value(({ double t263576 = ({ Value t263573 = ({ const Value t263567 = e_109942; ({ const Value t263568[] = {TX(2056), TX(179), TX(486), TX(14434)}; invoke(t263567, NM(81), SITE(171610), t263568, uint32_t(4)); }); }); (num(t263573) * ({ double t263572 = ({ double t263570 = ({ double t263569 = (num(get(e_109942, NM(426), SITE(171611))) * 2.6); (t263569 + (num(get(e_109942, NM(4081), SITE(171612))) * 2.2)); }); (t263570 + (0.25 * num(get(e_109942, NM(502), SITE(171613))))); }); (t263572 + ({ double t263571 = (truthy(get(e_109942, NM(1449), SITE(171614))) ? 0.9 : 0.0); (t263571 * num(get(e_109942, NM(502), SITE(171615)))); })); })); }); (t263576 * num(({ const Value t263574 = e_109942; ({ const Value t263575[] = {Value(60.0), Value(200.0)}; invoke(t263574, NM(652), SITE(171616), t263575, uint32_t(2)); }); }))); }));
}
// function 160404
Value w18917(const Call& c) { (void)c;     Value e_109971 = c[0]; 
return Value((({ double t263808 = ({ double t263807 = ({ Value t263804 = ({ const Value t263802 = e_109971; ({ const Value t263803[] = {Value(1100.0)}; invoke(t263802, NM(450), SITE(171730), t263803, uint32_t(1)); }); }); (num(t263804) * double((less(get(e_109971, NM(633), SITE(171731)), Value(13.5), 1) && less(get(e_109971, NM(633), SITE(171732)), Value(19.0), 0)))); }); (t263807 * num(({ const Value t263805 = e_109971; ({ const Value t263806[] = {Value(2.0), Value(8.0)}; invoke(t263805, NM(624), SITE(171733), t263806, uint32_t(2)); }); }))); }); (t263808 * double(less(get(e_109971, NM(608), SITE(171734)), Value(8.0), 1))); }) * 0.7));
}
// function 160417
Value w18929(const Call& c) { (void)c;     Value e_109983 = c[0]; 
return Value((({ Value t263895 = ({ Value t263892 = ({ Value t263891 = get(e_109983, NM(426), SITE(171777)); add(t263891, Value((0.5 * num(get(e_109983, NM(4081), SITE(171778)))))); }); add(t263892, Value((0.3 * num(get(e_109983, NM(549), SITE(171779)))))); }); (num(t263895) * num(({ const Value t263893 = e_109983; ({ const Value t263894[] = {Value(125.0), Value(250.0)}; invoke(t263893, NM(652), SITE(171780), t263894, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160446
Value w18956(const Call& c) { (void)c;     Value e_110010 = c[0]; 
return Value(({ Value t264061 = ({ double t264057 = (0.25 * num(({ const Value t264053 = e_110010; ({ const Value t264054[] = {TX(600), TX(179), TX(486)}; invoke(t264053, NM(81), SITE(171871), t264054, uint32_t(3)); }); }))); add(Value(t264057), ({ const Value t264055 = e_110010; ({ const Value t264056[] = {Value(1500.0)}; invoke(t264055, NM(450), SITE(171872), t264056, uint32_t(1)); }); })); }); (num(t264061) * ({ double t264060 = ({ double t264058 = (num(get(e_110010, NM(4081), SITE(171873))) * 1.8); (t264058 + (0.35 * num(get(e_110010, NM(502), SITE(171874))))); }); (t264060 + ({ double t264059 = (equal(get(e_110010, NM(104), SITE(171875)), TX(2600)) ? 0.4 : 0.12); (t264059 * num(get(e_110010, NM(549), SITE(171876)))); })); })); }));
}
// function 160497
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value e_110056 = c[0]; 
return Value(({ double t264379 = ({ double t264377 = ({ double t264374 = ({ Value t264369 = ({ const Value t264365 = e_110056; ({ const Value t264366[] = {Value(125.0), Value(200.0)}; invoke(t264365, NM(652), SITE(172050), t264366, uint32_t(2)); }); }); (num(t264369) * (0.4 + (0.6 * num(({ const Value t264367 = e_110056; ({ const Value t264368[] = {Value(43.0)}; invoke(t264367, NM(96), SITE(172051), t264368, uint32_t(1)); }); }))))); }); (t264374 * num(({ Value t264373 = ({ Value t264370 = get(e_110056, NM(426), SITE(172052)); add(t264370, get(e_110056, NM(549), SITE(172053))); }); add(t264373, Value((0.3 * num(({ const Value t264371 = e_110056; ({ const Value t264372[] = {Value(20.0), Value(40.0)}; invoke(t264371, NM(624), SITE(172054), t264372, uint32_t(2)); }); }))))); }))); }); (t264377 * num(({ const Value t264375 = e_110056; ({ const Value t264376[] = {TX(265), TX(14438), TX(14434)}; invoke(t264375, NM(81), SITE(172055), t264376, uint32_t(3)); }); }))); }); (t264379 * num(({ const Value t264378[] = {get(e_110056, NM(608), SITE(172056)), Value(10.0), Value(15.0)}; call(G.up4_5373, undefined, t264378, uint32_t(3)); }))); }));
}
// sees 160594
Value w19033(const Call& c) { (void)c;   const Value S44_110103 = c.fn->held_()[0];  Value what_110106 = c[0]; Value r4_110107 = c[1]; 
return ({ const Value t264721 = S44_110103; ({ const Value t264722[] = {what_110106, r4_110107}; invoke(t264721, NM(3392), SITE(172287), t264722, uint32_t(2)); }); });
}
// near_ 160611
Value w19040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_110120 = c[0]; Value r4_110121 = c[1]; 
return Value((truthy(({ Value t264735; t264735 = ({ const Value t264736 = get(self, NM(696), SITE(172292)); if (t264736.none()) goto L264734; ({ const Value t264737[] = {Value(function(w19041, "", 1, {what_110120, r4_110121, self}, 2))}; invoke(t264736, NM(73), SITE(172293), t264737, uint32_t(1)); }); }); L264734: t264735; })) ? 1.0 : 0.0));
}
// function 160881
Value w19077(const Call& c) { (void)c;   const Value v_110259 = c.fn->held_()[0];  Value r4_110262 = c[0]; 
return Value(equal(get(r4_110262, NM(296), SITE(172843)), v_110259));
}
// own9 160913
Value w19086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_110270 = c.fn->held_()[0];  Value k_110292 = c[0]; Value n4_110293 = c[1]; 
Value B14_110294 = ({ const Value t265371 = self; ({ const Value t265372[] = {k_110292}; invoke(t265371, NM(4106), SITE(172907), t265372, uint32_t(1)); }); });
return element(B14_110294, ({ double t265375 = double(i32(({ Value t265374 = ({ const Value t265373[] = {get(C7_110270, NM(516), SITE(172908)), n4_110293}; call(G.hash_268, undefined, t265373, uint32_t(2)); }); (num(t265374) * num(lengthOf(B14_110294, SITE(172909)))); })) | i32(0.0)); Jmod(t265375, num(lengthOf(B14_110294, SITE(172910)))); }));
}
// gain 162355
Value w19228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(175006))) ? ({ double t267551 = ({ double t267549 = Jpow(num(get(self, NM(677), SITE(175003))), 1.5); (t267549 * num(get(self, NM(2550), SITE(175004)))); }); (t267551 * num(element(({ Value t267550 = G.PLACE3_5404; element(t267550, get(self, NM(967), SITE(175005))); }), 0.0))); }) : 0.0));
}
// function 162886
Value w19350(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_111244 = c[0]; 
return Value(({ Value t268559 = get(c3_111244, NM(110), SITE(175812)); less(t268559, add(({ Value t268558 = G.LIMIT_5418; element(t268558, get(get(self, NM(76), SITE(175813)), NM(110), SITE(175814))); }), Value(0.001)), 2); }));
}
// sweeps 163216
Value w19379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111352 = c[0]; 
Value B14_111353 = get(get(self, NM(2217), SITE(176211)), NM(365), SITE(176212));
{ double i_111354 = 0.0;
for (; ({ double t268899 = i_111354; less(Value(t268899), lengthOf(B14_111353, SITE(176213)), 0); }); (void)(i_111354 = (i_111354 + 11.0))) {
if (((less(element(B14_111353, (i_111354 + 9.0)), Value(0.0), 1) && less(element(B14_111353, (i_111354 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t268900 = element(B14_111353, i_111354); (num(t268900) - num(get(m3_111352, NM(7), SITE(176214)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t268903 = i_111354; ({ const double t268902 = ({ double t268901 = (num(get(m3_111352, NM(7), SITE(176215))) - 0.5); (t268901 - (chance() * 0.16)); }); put(B14_111353, Value(t268903), Value(t268902)); t268902; }); });
(void)({ double t268905 = (i_111354 + 1.0); ({ const double t268904 = (0.02 + (chance() * 0.1)); put(B14_111353, Value(t268905), Value(t268904)); t268904; }); });
(void)({ const double t268906 = 3.0; put(B14_111353, Value((i_111354 + 9.0)), Value(t268906)); t268906; });
}
}
} }
return undefined;
}
// first2 165034
Value w19563(const Call& c) { (void)c;     Value s2_112435 = c[0]; 
return (truthy(s2_112435) ? element(({ const Value t271674 = ({ const Value t271672 = s2_112435; ({ const Value t271673[] = {regex(TX(14636), ""), TX(2)}; invoke(t271672, NM(1662), SITE(178444), t271673, uint32_t(2)); }); }); ({ const Value t271675[] = {TX(67)}; invoke(t271674, NM(20), SITE(178445), t271675, uint32_t(1)); }); }), 0.0) : TX(2));
}
// wideOf2 165202
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value x_112510 = c[0]; Value q2_112511 = c[1]; Value fz_112512 = c[2]; Value nz_112513 = c[3]; Value short2_112514 = c[4]; 
(void)({ const Value t271768 = ({ const Value t271767[] = {nz_112513, Value(500.0)}; call(G.F_31, undefined, t271767, uint32_t(2)); }); set(x_112510, NM(26), t271768, SITE(178513)); t271768; });
Value a2_112515 = (truthy(({ const Value t271776 = short2_112514; !truthy(t271776) ? t271776 : get(q2_112511, NM(302), SITE(178524)); })) ? get(({ const Value t271769 = x_112510; ({ const Value t271770[] = {get(q2_112511, NM(302), SITE(178514))}; invoke(t271769, NM(28), SITE(178515), t271770, uint32_t(1)); }); }), NM(29), SITE(178516)) : Value(({ Value t271775 = get(({ const Value t271771 = x_112510; ({ const Value t271772[] = {get(q2_112511, NM(126), SITE(178517))}; invoke(t271771, NM(28), SITE(178518), t271772, uint32_t(1)); }); }), NM(29), SITE(178519)); Jmax(num(t271775), num((truthy(get(q2_112511, NM(556), SITE(178523))) ? get(({ const Value t271773 = x_112510; ({ const Value t271774[] = {get(q2_112511, NM(556), SITE(178520))}; invoke(t271773, NM(28), SITE(178521), t271774, uint32_t(1)); }); }), NM(29), SITE(178522)) : Value(0.0)))); })));
(void)({ const Value t271778 = ({ const Value t271777[] = {fz_112512, Value(600.0)}; call(G.F_31, undefined, t271777, uint32_t(2)); }); set(x_112510, NM(26), t271778, SITE(178525)); t271778; });
Value b_112516 = get(({ const Value t271779 = x_112510; ({ const Value t271780[] = {get(q2_112511, NM(4), SITE(178526))}; invoke(t271779, NM(28), SITE(178527), t271780, uint32_t(1)); }); }), NM(29), SITE(178528));
(void)({ const Value t271782 = ({ const Value t271781[] = {Value((num(nz_112513) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t271781, uint32_t(2)); }); set(x_112510, NM(26), t271782, SITE(178529)); t271782; });
return listed({Value(Jmax(num(a2_112515), num(add(b_112516, Value((truthy(get(q2_112511, NM(125), SITE(178537))) ? (3.0 + ({ Value t271787 = get(({ const Value t271783 = x_112510; ({ const Value t271784[] = {get(q2_112511, NM(125), SITE(178530))}; invoke(t271783, NM(28), SITE(178531), t271784, uint32_t(1)); }); }), NM(29), SITE(178532)); Jmax(num(t271787), num((truthy(get(q2_112511, NM(1008), SITE(178536))) ? get(({ const Value t271785 = x_112510; ({ const Value t271786[] = {get(q2_112511, NM(1008), SITE(178533))}; invoke(t271785, NM(28), SITE(178534), t271786, uint32_t(1)); }); }), NM(29), SITE(178535)) : Value(0.0)))); })) : 0.0)))))), b_112516});
}
// smoke 166228
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112814 = c[0]; Value q2_112815 = c[1]; Value L5_112816 = c[2]; 
Value S44_112817 = ({ Value t272776; t272776 = ({ const Value t272777 = get(self, NM(744), SITE(179593)); if (t272777.none()) goto L272775; get(t272777, NM(857), SITE(179594)); }); L272775: t272776; });
if (!truthy(S44_112817)) {
return undefined;
}
Value C7_112818 = get(A3_112814, NM(3180), SITE(179595)); Value W9_112819 = get(get(self, NM(186), SITE(179596)), NM(4), SITE(179597)); Value H7_112820 = get(get(self, NM(186), SITE(179598)), NM(140), SITE(179599)); Value e_112821 = get(A3_112814, NM(287), SITE(179600)); Value mid6_112822 = ({ const Value t272778 = self; ({ const Value t272779[] = {A3_112814, q2_112815, ({ const Value t272780 = get(self, NM(58), SITE(179601)); truthy(t272780) ? t272780 : Value(0.0); }), get(get(self, NM(124), SITE(179602)), NM(271), SITE(179603)), Value((num(H7_112820) / 2.0))}; invoke(t272778, NM(81), SITE(179604), t272779, uint32_t(5)); }); }); double m0_112823 = ({ Value t272781 = element(mid6_112822, 0.0); (num(t272781) - num(element(e_112821, 0.0))); }); double m1_112824 = ({ Value t272782 = element(mid6_112822, 1.0); (num(t272782) - num(element(e_112821, 1.0))); }); double m22_112825 = ({ Value t272783 = element(mid6_112822, 2.0); (num(t272783) - num(element(e_112821, 2.0))); }); double far8_112826 = Jmax(0.5, ({ double t272784 = (m0_112823 * num(element(get(A3_112814, NM(1823), SITE(179605)), 0.0))); (t272784 + (m22_112825 * num(element(get(A3_112814, NM(1823), SITE(179606)), 2.0)))); })); Value D11_112827 = ({ const Value t272786 = self; Value t272785 = get(t272786, NM(993), SITE(179607)); if (!truthy(t272785)) { t272785 = Value(array()); set(t272786, NM(993), t272785, SITE(179608)); } t272785; });
double n3_112828 = 0.0;
(void)({ const double t272787 = 0.0; set(D11_112827, NM(82), Value(t272787), SITE(179609)); t272787; });
{ double i_112829 = 0.0;
for (; (({ double t272789 = i_112829; less(Value(t272789), lengthOf(S44_112817, SITE(179610)), 0); }) && ({ double t272790 = n3_112828; less(Value(t272790), lengthOf(G.ROOM12_5521, SITE(179611)), 0); })); (void)(i_112829 = (i_112829 + 9.0))) {
if (less(element(S44_112817, (i_112829 + 4.0)), Value(0.0), 1)) {
{
double k_112830 = (i_112829 / 9.0); Value ty_112831 = element(S44_112817, (i_112829 + 6.0)); Value M7_112832 = element(G.SM_4577, ty_112831); double f3_112833 = ({ Value t272791 = element(S44_112817, (i_112829 + 5.0)); (num(t272791) / num(element(S44_112817, (i_112829 + 4.0)))); }); bool tyre4_112834 = equal(ty_112831, Value(0.0)); double h4_112835 = std::fabs(std::sin(num(add(Value((k_112830 * 12.9)), element(S44_112817, (i_112829 + 8.0)))))); double o_112836 = (truthy(double(i32(k_112830) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112817, (i_112829 + 5.0)), Value(0.04), 0)) {
(void)({ Value t272793 = get(self, NM(753), SITE(179614)); ({ const Value t272792 = get(get(self, NM(124), SITE(179612)), NM(271), SITE(179613)); put(t272793, Value(k_112830), t272792); t272792; }); });
}
double r4_112837 = (num(({ Value t272796 = element(M7_112832, 2.0); add(t272796, Value(({ double t272795 = (({ Value t272794 = element(M7_112832, 3.0); (num(t272794) - num(element(M7_112832, 2.0))); }) * std::sqrt(f3_112833)); (t272795 * num(element(S44_112817, (i_112829 + 7.0)))); }))); })) * (tyre4_112834 ? 1.0 : 0.8));
Value p_112838 = ({ const Value t272797 = self; ({ const Value t272798[] = {A3_112814, q2_112815, element(S44_112817, i_112829), ({ Value t272800 = element(get(self, NM(753), SITE(179615)), k_112830); add(t272800, Value((tyre4_112834 ? (o_112836 * (((num(W9_112819) * 0.42) + ((h4_112835 - 0.5) * 0.3)) + ((f3_112833 * h4_112835) * 1.1))) : ({ double t272799 = (o_112836 * (((num(W9_112819) * 0.36) + (1.3 * f3_112833)) + ((h4_112835 * 0.7) * f3_112833))); (t272799 * (less(get(self, NM(3), SITE(179616)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112837 * 1.1), num(element(S44_112817, (i_112829 + 1.0)))))}; invoke(t272797, NM(81), SITE(179617), t272798, uint32_t(5)); }); }); double x_112839 = ({ Value t272801 = element(p_112838, 0.0); (num(t272801) - num(element(e_112821, 0.0))); }); double y_112840 = ({ Value t272802 = element(p_112838, 1.0); (num(t272802) - num(element(e_112821, 1.0))); }); double z_112841 = ({ Value t272803 = element(p_112838, 2.0); (num(t272803) - num(element(e_112821, 2.0))); }); double near14_112842 = ({ double t272804 = (x_112839 * num(element(get(A3_112814, NM(1823), SITE(179618)), 0.0))); (t272804 + (z_112841 * num(element(get(A3_112814, NM(1823), SITE(179619)), 2.0)))); });
if ((near14_112842 < 0.9)) {
continue;
}
double t_112843 = (far8_112826 / near14_112842);
(void)({ Value t272807 = G.ROOM12_5521; double t272808 = n3_112828; ({ const double t272806 = ({ double t272805 = (((x_112839 * t_112843) - m0_112823) * num(element(get(A3_112814, NM(1600), SITE(179620)), 0.0))); (t272805 + (((z_112841 * t_112843) - m22_112825) * num(element(get(A3_112814, NM(1600), SITE(179621)), 2.0)))); }); put(t272807, Value(t272808), Value(t272806)); t272806; }); });
(void)({ Value t272810 = G.ROOM12_5521; ({ const double t272809 = ((y_112840 * t_112843) - m1_112824); put(t272810, Value((n3_112828 + 1.0)), Value(t272809)); t272809; }); });
(void)({ Value t272812 = G.ROOM12_5521; ({ const double t272811 = ((r4_112837 * 1.25) * t_112843); put(t272812, Value((n3_112828 + 2.0)), Value(t272811)); t272811; }); });
(void)({ Value t272818 = G.ROOM12_5521; double t272819 = (n3_112828 + 3.0); ({ const double t272817 = Jmin(1.0, ({ double t272816 = (((num(element(M7_112832, 6.0)) * (tyre4_112834 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112833), 1.1)) * Jmin(1.0, (f3_112833 * 9.0))); (t272816 * ((near14_112842 < 3.0) ? ({ Value t272815 = ({ const Value t272813[] = {Value(((near14_112842 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t272813, uint32_t(1)); }); (num(t272815) / num(({ const Value t272814[] = {Value(((near14_112842 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t272814, uint32_t(1)); }))); }) : 1.0)); })); put(t272818, Value(t272819), Value(t272817)); t272817; }); });
(void)(n3_112828 = (n3_112828 + 6.0));
(void)({ const Value t272820 = D11_112827; ({ const Value t272821[] = {p_112838, Value((r4_112837 * 1.25)), element(M7_112832, 0.0)}; invoke(t272820, NM(2), SITE(179622), t272821, uint32_t(3)); }); });
}
}
} }
(void)({ const double t272824 = ({ Value t272822 = G.ROOM12_5521; double t272823 = n3_112828; f5532(t272822, t272823, W9_112819, H7_112820, get(self, NM(3), SITE(179623))); }); set(self, NM(1073), Value(t272824), SITE(179624)); t272824; });
{ double j_112844 = 0.0; double k_112845 = 0.0;
for (; ({ double t272826 = j_112844; (t272826 < n3_112828); }); (void)(j_112844 = (j_112844 + 6.0)), (void)(k_112845 = (k_112845 + 3.0))) {
{
Value p_112846 = element(D11_112827, k_112845); Value c2_112847 = ({ const Value t272827[] = {({ const Value t272828 = element(D11_112827, (k_112845 + 2.0)); ({ const Value t272829[] = {Value(1.0)}; invoke(t272828, NM(74), SITE(179626), t272829, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(179625)), undefined, t272827, uint32_t(2)); });
(void)({ const Value t272830 = C7_112818; ({ const Value t272831[] = {element(p_112846, 0.0), element(p_112846, 1.0), element(p_112846, 2.0), element(D11_112827, (k_112845 + 1.0)), ({ const Value t272832 = L5_112816; ({ const Value t272833[] = {listed({Value(double(i32(num(c2_112847)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112847)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112847)) & i32(255.0)))})}; invoke(t272832, NM(193), SITE(179627), t272833, uint32_t(1)); }); }), Value(({ Value t272836 = ({ Value t272834 = G.ROOM12_5521; element(t272834, (j_112844 + 3.0)); }); (num(t272836) * num(({ Value t272835 = G.ROOM12_5521; element(t272835, (j_112844 + 5.0)); }))); }))}; invoke(t272830, NM(261), SITE(179628), t272831, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 166555
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112964 = c[0]; 
(void)({ const Value t273231 = construct(G.Keys_5246, nullptr, uint32_t(0)); set(self, NM(112), t273231, SITE(180010)); t273231; });
(void)({ const Value t273232 = tour2_112964; set(self, NM(3865), t273232, SITE(180011)); t273232; });
(void)({ const Value t273233 = construct(G.Wheel_5264, nullptr, uint32_t(0)); set(self, NM(150), t273233, SITE(180012)); t273233; });
(void)({ const Value t273234 = construct(G.Bend_5532, nullptr, uint32_t(0)); set(self, NM(683), t273234, SITE(180013)); t273234; });
(void)({ const Value t273235 = Value(object()); set(self, NM(2537), t273235, SITE(180014)); t273235; });
(void)({ const Value t273236 = Value(object()); set(self, NM(2253), t273236, SITE(180015)); t273236; });
(void)({ const Value t273237 = construct(global(NM(653), SITE(180016)), nullptr, uint32_t(0)); set(self, NM(2952), t273237, SITE(180017)); t273237; });
(void)({ const Value t273238 = null; set(self, NM(1146), t273238, SITE(180018)); t273238; });
(void)({ const Value t273239 = null; set(self, NM(807), t273239, SITE(180019)); t273239; });
(void)({ const Value t273241 = ({ const Value t273240 = null; set(self, NM(626), t273240, SITE(180020)); t273240; }); set(self, NM(1583), t273241, SITE(180021)); t273241; });
(void)({ const double t273242 = 9.0; set(self, NM(117), Value(t273242), SITE(180022)); t273242; });
(void)({ const double t273243 = (-9.0); set(self, NM(61), Value(t273243), SITE(180023)); t273243; });
(void)({ const double t273244 = 0.0; set(self, NM(808), Value(t273244), SITE(180024)); t273244; });
(void)({ const Value t273245 = null; set(self, NM(1313), t273245, SITE(180025)); t273245; });
(void)({ const double t273246 = 0.0; set(self, NM(2270), Value(t273246), SITE(180026)); t273246; });
(void)({ const Value t273247 = made(SHAPE(2714), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1072), t273247, SITE(180027)); t273247; });
(void)({ const Value t273249 = ({ const Value t273248[] = {Value(function(w19672, "", 2, {tour2_112964}, 2))}; construct(G.Heard_5529, t273248, uint32_t(1)); }); set(self, NM(2131), t273249, SITE(180028)); t273249; });
return self;
}
// function 167737
Value w19764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_113396 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113393 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113400 = c[0]; 
if (truthy(({ const Value t274905 = go4_113396->v; !truthy(t274905) ? t274905 : Value(({ Value t274904 = get(e_113400, NM(2575), SITE(181723)); equal(t274904, get(go4_113396->v, NM(80), SITE(181724))); })); }))) {
{
double y_113402 = ({ Value t274906 = get(e_113400, NM(2571), SITE(181725)); (num(t274906) - num(get(go4_113396->v, NM(8), SITE(181726)))); });
double X_113403 = ({ Value t274907 = get(e_113400, NM(2570), SITE(181727)); (num(t274907) - num(get(go4_113396->v, NM(7), SITE(181728)))); });
if (truthy(get(self, NM(1850), SITE(181729)))) {
{
if (((std::fabs(X_113403) > 24.0) && (std::fabs(X_113403) > (1.4 * std::fabs(y_113402))))) {
{
(void)({ const Value t274908 = self; ({ const Value t274909[] = {Value(Jsign(X_113403))}; invoke(t274908, NM(2624), SITE(181730), t274909, uint32_t(1)); }); });
(void)(go4_113396->v = null);
}
}
}
} else {
if (((std::fabs(y_113402) > 24.0) && (std::fabs(y_113402) > (1.4 * std::fabs(X_113403))))) {
{
(void)({ const Value t274910 = self; ({ const Value t274911[] = {Value(Jsign(y_113402))}; invoke(t274910, NM(2624), SITE(181731), t274911, uint32_t(1)); }); });
(void)(go4_113396->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_113393->v) || ({ Value t274912 = get(e_113400, NM(2575), SITE(181732)); !equal(t274912, get(at19_113393->v, NM(80), SITE(181733))); }))) {
return undefined;
}
double d_113401 = ({ Value t274913 = get(e_113400, NM(2570), SITE(181734)); (num(t274913) - num(get(at19_113393->v, NM(7), SITE(181735)))); });
if ((std::fabs(d_113401) > 6.0)) {
(void)({ const bool t274914 = true; set(at19_113393->v, NM(1878), Value(t274914), SITE(181736)); t274914; });
}
if (truthy(get(at19_113393->v, NM(1878), SITE(181737)))) {
(void)({ const Value t274918 = ({ const Value t274915[] = {Value(({ Value t274917 = get(at19_113393->v, NM(123), SITE(181738)); (num(t274917) - (d_113401 / num(({ const Value t274916 = get(self, NM(4225), SITE(181739)); truthy(t274916) ? t274916 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp37_5585, undefined, t274915, uint32_t(3)); }); set(self, NM(4223), t274918, SITE(181740)); t274918; });
}
return undefined;
}
// rest3 167800
Value w19774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_113409 = get(self, NM(1603), SITE(181783));
(void)({ const Value t274961 = null; set(self, NM(1603), t274961, SITE(181784)); t274961; });
(void)({ Value t274963; t274963 = ({ const Value t274964 = r4_113409; if (t274964.none()) goto L274962; invoke(t274964, NM(101), SITE(181785), nullptr, uint32_t(0)); }); L274962: t274963; });
return undefined;
}
// grips 167965
Value w19796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113460 = c[0]; 
Value w_113461 = get(self, NM(515), SITE(182007)); Value h4_113462 = ({ Value t275168; t275168 = ({ const Value t275169 = get(self, NM(2475), SITE(182008)); if (t275169.none()) goto L275167; get(t275169, NM(1294), SITE(182009)); }); L275167: t275168; }); Value s2_113463 = get(self, NM(1912), SITE(182010));
if (truthy(({ const bool t275170 = !truthy(w_113461); t275170 ? Value(t275170) : get(get(w_113461, NM(104), SITE(182011)), NM(1074), SITE(182012)); }))) {
return Value(0.0);
}
Value q2_113464 = ({ const Value t275171 = w_113461; ({ const Value t275172[] = {s2_113463}; invoke(t275171, NM(661), SITE(182013), t275172, uint32_t(1)); }); });
if (truthy(({ const bool t275182 = (less(side8_113460, Value((({ double t275174 = G.OURS_289; (t275174 - num(({ const Value t275173[] = {q2_113464}; call(G.nearOf_298, undefined, t275173, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_113460, Value((({ double t275176 = G.OURS_289; (t275176 - num(({ const Value t275175[] = {q2_113464}; call(G.farOf_299, undefined, t275175, uint32_t(1)); }))); }) + 0.5)), 0)); t275182 ? Value(t275182) : ({ const Value t275177 = regex(TX(14683), ""); ({ const Value t275178[] = {({ const Value t275181 = ({ const Value t275179 = w_113461; ({ const Value t275180[] = {s2_113463}; invoke(t275179, NM(93), SITE(182014), t275180, uint32_t(1)); }); }); truthy(t275181) ? t275181 : TX(2); })}; invoke(t275177, NM(72), SITE(182015), t275178, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_113462) ? ({ double t275192 = ({ double t275189 = ({ double t275186 = (1.0 - (0.55 * num(({ const Value t275183 = get(h4_113462, NM(729), SITE(182016)); truthy(t275183) ? t275183 : Value(0.0); })))); (t275186 * (1.0 - num(({ const Value t275184[] = {Value(((num(({ const Value t275185 = get(h4_113462, NM(1393), SITE(182017)); truthy(t275185) ? t275185 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp37_5585, undefined, t275184, uint32_t(1)); })))); }); (t275189 * (1.0 - num(({ const Value t275187[] = {Value(((num(({ const Value t275188 = get(h4_113462, NM(3188), SITE(182018)); truthy(t275188) ? t275188 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp37_5585, undefined, t275187, uint32_t(1)); })))); }); (t275192 * (1.0 - (0.8 * num(({ const Value t275190[] = {({ const Value t275191 = get(h4_113462, NM(564), SITE(182019)); truthy(t275191) ? t275191 : Value(0.0); })}; call(G.clamp37_5585, undefined, t275190, uint32_t(1)); }))))); }) : 1.0));
}
// shade10 168548
Value f19846(double y02_113815, Value y12_113816, double a0_113817, Value a1_113818, Value x_113697, Value w_113698) { 
Value q2_113819 = ({ const Value t276809 = x_113697; ({ const Value t276810[] = {Value(0.0), Value(y02_113815), Value(0.0), y12_113816}; invoke(t276809, NM(301), SITE(184122), t276810, uint32_t(4)); }); });
(void)({ const Value t276811 = q2_113819; ({ const Value t276812[] = {Value(0.0), glue({TX(21), Value(a0_113817), TX(22)})}; invoke(t276811, NM(45), SITE(184123), t276812, uint32_t(2)); }); });
(void)({ const Value t276813 = q2_113819; ({ const Value t276814[] = {Value(1.0), glue({TX(21), a1_113818, TX(22)})}; invoke(t276813, NM(45), SITE(184124), t276814, uint32_t(2)); }); });
(void)({ const Value t276815 = q2_113819; set(x_113697, NM(27), t276815, SITE(184125)); t276815; });
(void)({ const Value t276816 = x_113697; ({ const Value t276817[] = {Value(0.0), Value(Jmin(y02_113815, num(y12_113816))), w_113698, Value(std::fabs((num(y12_113816) - y02_113815)))}; invoke(t276816, NM(46), SITE(184126), t276817, uint32_t(4)); }); });
return undefined;
}
// put7 168795
Value f19877(double y2_113931, Value L5_113932, Value L0__113933, Value L0_113752, double e_113724, Value x_113697, Value at19_113928, Value soft9_113722, Value range3_113758, Box* pour_113739, Box* fuel2_113740, Box* level2_113742) { if (missing(L0__113933)) L0__113933 = L0_113752; 
double W0_113934 = (e_113724 - num(L0__113933)); double air_113936 = (truthy(at19_113928) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113932, SITE(184225)), Value(1.0), 1) && less(f19879(L5_113932, air_113936, x_113697), Value(W0_113934), 1))) {
{
Box* k_113944 = box(Value(0.0));
(void)({ const Value t276977 = L5_113932; ({ const Value t276978[] = {Value(function(w19881, "", 2, {L5_113932, Value(reinterpret_cast<uint64_t>(k_113944), 0)}, 2))}; invoke(t276977, NM(21), SITE(184226), t276978, uint32_t(1)); }); });
(void)({ const Value t276979 = L5_113932; ({ const Value t276980[] = {k_113944->v, Value(1.0)}; invoke(t276979, NM(540), SITE(184227), t276980, uint32_t(2)); }); });
}
}
double n3_113938 = (num(lengthOf(L5_113932, SITE(184228))) - 1.0); double gap3_113939 = (truthy(n3_113938) ? ((W0_113934 - num(({ const Value t276981 = L5_113932; ({ const Value t276982[] = {Value(function(w19882, "", 2, {x_113697}, 2)), Value(0.0)}; invoke(t276981, NM(132), SITE(184229), t276982, uint32_t(2)); }); }))) / n3_113938) : 0.0);
Box* X_113940 = box(L0__113933);
(void)({ const Value t276983 = L5_113932; ({ const Value t276984[] = {Value(function(w19883, "", 2, {soft9_113722, x_113697, Value(n3_113938), range3_113758, Value(e_113724), Value(y2_113931), Value(reinterpret_cast<uint64_t>(X_113940), 0), Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0), L5_113932, Value(gap3_113939)}, 2))}; invoke(t276983, NM(21), SITE(184230), t276984, uint32_t(1)); }); });
return undefined;
}
// function 170940
Value w20064(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114748 = c.fn->held_()[0]; Box* n3_114749 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t279396[] = {seed2_114748, Value(513.0), (n3_114749->v = Value((num(n3_114749->v) + 1.0)))}; call(G.hash_268, undefined, t279396, uint32_t(3)); });
}
// function 170968
Value w20071(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114761 = c.fn->held_()[0]; const double longest2_114759 = num(c.fn->held_()[1]);  Value b_114773 = c[0]; Value k_114774 = c[1]; 
return ({ const Value t279401 = self; ({ const Value t279402[] = {b_114773, element(taken2_114761, k_114774), Value(longest2_114759)}; invoke(t279401, NM(886), SITE(186488), t279402, uint32_t(3)); }); });
}
// ask 171969
Value w20120(const Call& c) { (void)c;      
return listed({TX(14936), listed({listed({TX(9), TX(14937), TX(14938)}), listed({TX(14939), TX(14940), TX(14941)})})});
}
// lines 172107
Value w20162(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15094)}), listed({TX(3493), TX(15095), TX(15049)}), listed({TX(3493), TX(15096), TX(15049)}), listed({TX(2), TX(15097)})});
}
// none 172120
Value w20167(const Call& c) { (void)c;      
return TX(15113);
}
// tease 172320
Value w20227(const Call& c) { (void)c;      
return TX(15382);
}
// then 172438
Value w20269(const Call& c) { (void)c;     Value x_115073 = c[0]; Value k_115074 = c[1]; 
return (equal(k_115074, TX(3232)) ? listed({listed({TX(248), TX(15508)}), listed({TX(3248), TX(15509), TX(15510)}), listed({TX(3248), TX(15511), TX(15512)}), listed({TX(2), TX(15513)}), listed({TX(3248), TX(15514), TX(15515)})}) : ({ Arr* t279989 = array(4); t279989->push(listed({TX(248), TX(15508)})); spread(t279989, (equal(k_115074, TX(15503)) ? listed({listed({TX(3248), TX(15516), TX(5064)}), listed({TX(2), TX(15517)})}) : Value(array()))); t279989->push(listed({TX(3248), TX(15518), TX(15519)})); t279989->push(listed({TX(2), TX(15520)})); Value{t279989}; }));
}
// lines 172526
Value w20292(const Call& c) { (void)c;     Value x_115098 = c[0]; 
return listed({listed({TX(2650), TX(15599), TX(15600)}), listed({TX(2650), TX(15601), TX(15602)}), listed({TX(2), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(14952), TX(15605), TX(15606)}), listed({TX(15607), TX(15608), TX(15606)}), listed({TX(3643), TX(15609), TX(15610)}), listed({TX(248), TX(15611)}), listed({TX(2), TX(15612)}), listed({TX(15120), TX(15613), TX(15614)}), listed({TX(15116), TX(15615), TX(4392)}), listed({TX(248), TX(15616), TX(3250)}), listed({TX(2), TX(15617), TX(15618)}), listed({TX(248), TX(15619)}), listed({TX(2651), TX(15620), TX(15621)}), listed({TX(2652), TX(15622), TX(3249)}), listed({TX(2652), TX(15623), TX(3249)}), listed({TX(2), TX(15624)}), listed({TX(248), TX(15616), TX(15625)}), listed({TX(14952), TX(15626), TX(15627)})});
}
// act 172686
Value w20327(const Call& c) { (void)c;     Value x_115145 = c[0]; Value k_115146 = c[1]; 
(void)({ Value t280056 = get(x_115145, NM(116), SITE(187407)); ({ const double t280055 = (equal(k_115146, TX(14939)) ? 1.0 : 0.0); set(t280056, NM(765), Value(t280055), SITE(187408)); t280055; }); });
return undefined;
}
// log 172735
Value w20345(const Call& c) { (void)c;      
return TX(15852);
}
// function 172816
Value w20371(const Call& c) { (void)c;     Value x_115178 = c[0]; 
return get(get(x_115178, NM(116), SITE(187472)), NM(2233), SITE(187473));
}
// ours2 173438
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value i_115266 = c[0]; Value lent2_115267 = c[1]; 
return ({ const Value t280154 = ({ const bool t280152 = !truthy(lent2_115267); !t280152 ? Value(t280152) : ({ const Value t280151[] = {i_115266}; call(G.given_5756, undefined, t280151, uint32_t(1)); }); }); truthy(t280154) ? t280154 : ({ const Value t280153[] = {i_115266}; call(G.carName_5755, undefined, t280153, uint32_t(1)); }); });
}
// function 173592
Value w20458(const Call& c) { (void)c;     Value x_115316 = c[0]; 
return element(x_115316, 1.0);
}
// function 173697
Value w20489(const Call& c) { (void)c;     Value l_115380 = c[0]; 
return get(l_115380, NM(2105), SITE(187696));
}
// basis 173710
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115393 = c[0]; Value t280386 = c[1]; if (t280386.undef()) t280386 = Value(2.0); Value dist_115394 = t280386; Value t280387 = c[2]; if (t280387.undef()) t280387 = TX(2); Value ground8_115395 = t280387; 
Value n3_115396 = lengthOf(({ const Value t280388[] = {car3_115393, dist_115394, ground8_115395}; call(G.lastRuns_5845, undefined, t280388, uint32_t(3)); }), SITE(187714));
if (truthy(n3_115396)) {
return (less(n3_115396, Value(1.0), 1) ? TX(3171) : TX(2594));
}
return (truthy(({ const Value t280393 = ({ const Value t280389 = listed({dist_115394, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t280390[] = {Value(function(w20494, "", 1, {car3_115393}, 2))}; invoke(t280389, NM(73), SITE(187715), t280390, uint32_t(1)); }); }); truthy(t280393) ? t280393 : ({ const Value t280392 = ground8_115395; !truthy(t280392) ? t280392 : lengthOf(({ const Value t280391[] = {car3_115393, dist_115394}; call(G.lastRuns_5845, undefined, t280391, uint32_t(2)); }), SITE(187716)); }); })) ? TX(3051) : TX(15503));
}
// function 173729
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value k_115419 = c[0]; 
return glue({({ const Value t280428 = get(element(G.GEAR_5854, k_115419), NM(91), SITE(187746)); invoke(t280428, NM(2208), SITE(187747), nullptr, uint32_t(0)); }), TX(67), ({ const Value t280429[] = {get(element(G.GEAR_5854, k_115419), NM(718), SITE(187748))}; call(G.money_5738, undefined, t280429, uint32_t(1)); })});
}
// function 174093
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115508 = c[0]; 
return ({ const Value t280618 = ({ const Value t280617 = ({ const Value t280616[] = {q2_115508}; call(G.wet5_5904, undefined, t280616, uint32_t(1)); }); truthy(t280617) ? t280617 : Value(equal(get(q2_115508, NM(532), SITE(187871)), Value(30.0))); }); truthy(t280618) ? t280618 : Value(equal(get(q2_115508, NM(532), SITE(187872)), Value(22.0))); });
}
// evening 174400
Value w20671(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115609 = c[0]; Value t280785 = c[1]; if (t280785.undef()) t280785 = Value(1.0); Value n3_115610 = t280785; 
(void)({ const Value t280786[] = {Value(less(get(s2_115609, NM(2188), SITE(188022)), n3_115610, 3)), TX(3200)}; call(G.need2_5925, undefined, t280786, uint32_t(2)); });
(void)({ const Value t280787 = s2_115609; const Value t280789 = get(t280787, NM(2188), SITE(188023)); const double t280790 = (num(t280789) - num(n3_115610)); set(t280787, NM(2188), Value(t280790), SITE(188024)); t280790; });
(void)({ const Value t280791 = G.TALE_6007; ({ const Value t280792[] = {s2_115609}; invoke(t280791, NM(2198), SITE(188025), t280792, uint32_t(1)); }); });
return undefined;
}
// roadRubber 175267
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115934 = c[0]; Value e_115935 = c[1]; 
Value c2_115936 = ({ const Value t282049[] = {s2_115934}; call(G.carOf2_5949, undefined, t282049, uint32_t(1)); });
return ({ const Value t282055 = ({ const Value t282054 = ({ const Value t282053 = ({ const Value t282052 = c2_115936; !truthy(t282052) ? t282052 : ({ const Value t282050 = listed({TX(590), TX(3358)}); ({ const Value t282051[] = {get(get(c2_115936, NM(1845), SITE(188984)), NM(83), SITE(188985))}; invoke(t282050, NM(443), SITE(188986), t282051, uint32_t(1)); }); }); }); !truthy(t282053) ? t282053 : Value(f20793(get(c2_115936, NM(532), SITE(188987)))); }); !truthy(t282054) ? t282054 : get(e_115935, NM(2211), SITE(188988)); }); !truthy(t282055) ? t282055 : Value(f20793(get(get(e_115935, NM(2211), SITE(188989)), NM(532), SITE(188990)))); });
}
// function 175334
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value i_115951 = c[0]; 
return element(G.T5_5754, i_115951);
}
// asLeft 176366
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116060 = c[0]; Value c2_116061 = c[1]; 
return (truthy(({ const bool t282306 = ({ Value t282305 = get(c2_116061, NM(143), SITE(189241)); less(t282305, ({ const Value t282304[] = {s2_116060}; call(G.stamp2_5852, undefined, t282304, uint32_t(1)); }), 1); }); !t282306 ? Value(t282306) : get(c2_116061, NM(2334), SITE(189242)); })) ? ({ Obj* t282303 = object(2); copyInto(t282303, c2_116061); copyInto(t282303, get(c2_116061, NM(2334), SITE(189240))); Value{t282303}; }) : c2_116061);
}
// function 176457
Value w20892(const Call& c) { Globals& G = *now_; (void)c;     Value k_116163 = c[0]; 
return ({ const Value t282891[] = {element(({ const Value t282892 = G.ROADDO_5879; ({ const Value t282893[] = {Value(function(w20893, "", 1, {k_116163}, 2))}; invoke(t282892, NM(208), SITE(189854), t282893, uint32_t(1)); }); }), 1.0)}; call(G.low6_5813, undefined, t282891, uint32_t(1)); });
}
// function 176470
Value w20907(const Call& c) { (void)c;   const Value o_116181 = c.fn->held_()[0];  Value x_116187 = c[0]; 
return Value((!truthy(get(o_116181, NM(2396), SITE(189936))) || !truthy(({ const Value t282993 = x_116187; ({ const Value t282994[] = {TX(16502)}; invoke(t282993, NM(201), SITE(189937), t282994, uint32_t(1)); }); }))));
}
// function 177600
Value w21114(const Call& c) { (void)c;   const Value c2_116611 = c.fn->held_()[0];  Value p_116612 = c[0]; 
return ({ const Value t284449 = p_116612; ({ const Value t284450[] = {Value(0.21), Value(0.24), Value(function(w21115, "", 1, {c2_116611}, 2))}; invoke(t284449, NM(638), SITE(191637), t284450, uint32_t(3)); }); });
}
// function 177621
Value w21121(const Call& c) { (void)c;     Value c2_116623 = c[0]; 
return ({ const Value t284471 = c2_116623; ({ const Value t284472[] = {TX(4090), Value(function(w21122, "", 1, {c2_116623}, 2))}; invoke(t284471, NM(2445), SITE(191657), t284472, uint32_t(2)); }); });
}
// rest3 178447
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value G23_116930 = c[0]; 
return Value((truthy(({ const Value t285159[] = {G23_116930}; call(G.fits_6103, undefined, t285159, uint32_t(1)); })) ? G.DECK3_6094 : 0.0));
}
// function 179048
Value w21316(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117094 = c.fn->held_()[0];  Value p_117095 = c[0]; 
if (!truthy(get(get(c2_117094, NM(103), SITE(192646)), NM(4387), SITE(192647)))) {
(void)({ const Value t285693[] = {p_117095, get(c2_117094, NM(174), SITE(192648)), get(get(c2_117094, NM(103), SITE(192649)), NM(4388), SITE(192650))}; call(G.kettle_6108, undefined, t285693, uint32_t(3)); });
}
return undefined;
}
// slung 179257
Value w21351(const Call& c) { (void)c;     Value G23_117207 = c[0]; Value i_117208 = c[1]; Value y_117209 = c[2]; Value x_117210 = c[3]; Value H7_117211 = c[4]; Value t_117212 = c[5]; Value pull2_117213 = c[6]; Value t285915 = c[7]; if (t285915.undef()) t285915 = Value(object()); Value s2_117214 = t285915; Value t285916 = c[8]; if (t285916.undef()) t285916 = Value(1.0); Value d_117215 = t285916; 
return Value(function(w21352, "", 1, {y_117209, H7_117211, i_117208, G23_117207, x_117210, t_117212, pull2_117213, d_117215, s2_117214}, 2));
}
// key5 179561
Value w21460(const Call& c) { (void)c;     Value s2_117344 = c[0]; 
return ({ const Value t286293 = listed({TX(3021), Value(Jround((num(({ const Value t286292 = get(s2_117344, NM(633), SITE(193119)); !t286292.none() ? t286292 : Value(14.0); })) * 3.0))), get(s2_117344, NM(729), SITE(193120)), get(s2_117344, NM(1468), SITE(193121)), get(s2_117344, NM(98), SITE(193122))}); invoke(t286293, NM(17), SITE(193123), nullptr, uint32_t(0)); });
}
// function 179971
Value w21483(const Call& c) { (void)c;   const Value n3_117412 = c.fn->held_()[0]; const double pk_117416 = num(c.fn->held_()[1]);  Value p2_117418 = c[0]; 
(void)({ const Value t286473 = p2_117418; ({ const Value t286474[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t286473, NM(117), SITE(193310), t286474, uint32_t(3)); }); });
(void)({ const Value t286475 = p2_117418; ({ const Value t286476[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t286475, NM(117), SITE(193311), t286476, uint32_t(3)); }); });
(void)({ const Value t286477 = p2_117418; ({ const Value t286478[] = {TX(16973), (truthy(n3_117412) ? TX(16974) : TX(16975))}; invoke(t286477, NM(473), SITE(193312), t286478, uint32_t(2)); }); });
(void)({ const Value t286479 = p2_117418; ({ const Value t286480[] = {Value(0.13), Value((0.38 - (pk_117416 * 1.6))), Value(0.035), (truthy(n3_117412) ? TX(16974) : TX(16975))}; invoke(t286479, NM(171), SITE(193313), t286480, uint32_t(4)); }); });
(void)({ const Value t286481 = p2_117418; ({ const Value t286482[] = {Value(0.11), Value((0.41 - (pk_117416 * 1.6))), Value(0.05), Value(0.025), TX(16976), Value(0.0)}; invoke(t286481, NM(61), SITE(193314), t286482, uint32_t(6)); }); });
(void)({ const Value t286483 = p2_117418; ({ const Value t286484[] = {listed({listed({Value(0.16), Value((0.39 - (pk_117416 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_117416 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_117416 * 1.6)))})}), TX(4542), Value(0.0)}; invoke(t286483, NM(124), SITE(193315), t286484, uint32_t(3)); }); });
return undefined;
}
// chest2 180178
Value w21517(const Call& c) { (void)c;     Value p_117504 = c[0]; 
(void)({ const Value t286746 = p_117504; ({ const Value t286747[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t286746, NM(239), SITE(193490), t286747, uint32_t(3)); }); });
for (Walk t286748(listed({Value(0.08), Value(0.6)})); t286748.next();) { Value a2_117505 = t286748.now();
(void)({ const Value t286749 = p_117504; ({ const Value t286750[] = {a2_117505, Value(0.05), Value(0.05), TX(660)}; invoke(t286749, NM(171), SITE(193491), t286750, uint32_t(4)); }); });
}
(void)({ const Value t286751 = p_117504; ({ const Value t286752[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t286753 = p_117504; ({ const Value t286754[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17018)}), listed({Value(1.0), TX(17019)})}; invoke(t286753, NM(127), SITE(193492), t286754, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t286751, NM(61), SITE(193493), t286752, uint32_t(7)); }); });
(void)({ const Value t286755 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t286756[] = {Value(function(w21518, "", 3, {p_117504}, 2)), Value(0.12)}; invoke(t286755, NM(132), SITE(193494), t286756, uint32_t(2)); }); });
(void)({ const Value t286757 = p_117504; ({ const Value t286758[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4430)}; invoke(t286757, NM(61), SITE(193495), t286758, uint32_t(5)); }); });
return undefined;
}
// function 180627
Value w21539(const Call& c) { (void)c;   const Value f3_117568 = c.fn->held_()[0];  Value c2_117569 = c[0]; 
if (!truthy(get(get(c2_117569, NM(887), SITE(193613)), NM(143), SITE(193614)))) {
(void)({ const Value t286988[] = {c2_117569}; call(f3_117568, undefined, t286988, uint32_t(1)); });
}
return undefined;
}
// S37 181006
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value t_117779 = c[0]; Value a2_117780 = c[1]; Value b_117781 = c[2]; 
return ({ const Value t287588[] = {Value(({ double t287589 = (num(t_117779) - num(a2_117780)); (t287589 / (num(b_117781) - num(a2_117780))); }))}; call(G.ease22_6221, undefined, t287588, uint32_t(1)); });
}
// on7 181007
Value w21635(const Call& c) { (void)c;     Value t_117782 = c[0]; Value a2_117783 = c[1]; Value b_117784 = c[2]; 
return Value((less(t_117782, a2_117783, 3) && less(t_117782, b_117784, 0)));
}
// onseat 181713
Value w21745(const Call& c) { (void)c;     Value p_118086 = c[0]; Value x_118087 = c[1]; Value y_118088 = c[2]; Value bottle2_118089 = c[3]; 
(void)({ const Value t288394 = p_118086; ({ const Value t288395[] = {Value((num(x_118087) - 0.9)), Value((num(y_118088) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288394, NM(61), SITE(194551), t288395, uint32_t(6)); }); });
(void)({ const Value t288396 = p_118086; ({ const Value t288397[] = {x_118087, y_118088, Value(function(w21746, "", 1, {bottle2_118089}, 2))}; invoke(t288396, NM(638), SITE(194552), t288397, uint32_t(3)); }); });
return undefined;
}
// at 183347
Value w21897(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118521 = c.fn->held_()[0]; const Value t0_118522 = c.fn->held_()[1]; const Value x_118520 = c.fn->held_()[2];  Value t_118523 = c[0]; 
Value m3_118524 = ({ const Value t289322 = w_118521; ({ const Value t289323[] = {t_118523}; invoke(t289322, NM(81), SITE(195259), t289323, uint32_t(1)); }); });
return made(SHAPE(2943), {m3_118524, (truthy(({ const Value t289324[] = {t_118523, t0_118522, add(t0_118522, Value(3.2))}; call(G.on10_6310, undefined, t289324, uint32_t(3)); })) ? listed({Value(function(w21898, "", 1, {x_118520, t_118523}, 2))}) : Value(array()))});
}
// takes 183820
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118666 = c[0]; Value k_118667 = c[1]; 
return (truthy(element(G.NAMES13_6342, k_118667)) ? ({ const Value t289714 = element(G.NAMES13_6342, k_118667); ({ const Value t289715[] = {Value(function(w21963, "", 1, {I2_118666}, 2))}; invoke(t289714, NM(70), SITE(195602), t289715, uint32_t(1)); }); }) : ({ const Value t289718 = ({ const Value t289716 = global(NM(50), SITE(195603)); ({ const Value t289717[] = {I2_118666}; invoke(t289716, NM(112), SITE(195604), t289717, uint32_t(1)); }); }); ({ const Value t289719[] = {Value(function(w21964, "", 1, {k_118667}, 2))}; invoke(t289718, NM(70), SITE(195605), t289719, uint32_t(1)); }); }));
}
// read7 183875
Value f21974(Value b_118695, Value c2_118678) { 
return ({ const Value t289824[] = {Value(function(w21975, "", 2, {c2_118678, b_118695}, 2))}; construct(global(NM(3256), SITE(195707)), t289824, uint32_t(1)); });
}
// line 184351
Value w22036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118871 = c[0]; Value id_118872 = c[1]; 
Value w_118873 = who3_118871; Value got_118874 = (truthy(element(G.BY_6303, id_118872)) ? id_118872 : ({ Value t290576 = ({ const Value t290575 = get(self, NM(2855), SITE(196440)); Value t290574 = get(t290575, NM(2253), SITE(196438)); if (!truthy(t290574)) { t290574 = Value(object()); set(t290575, NM(2253), t290574, SITE(196439)); } t290574; }); f6655(t290576, who3_118871, id_118872, get(get(self, NM(296), SITE(196441)), NM(126), SITE(196442)), undefined); }));
if (truthy(got_118874)) {
(void)({ const Value t290577 = self; ({ const Value t290578[] = {w_118873, got_118874}; invoke(t290577, NM(4397), SITE(196443), t290578, uint32_t(2)); }); });
}
return undefined;
}
// function 185086
Value w22180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119285 = c[0]; 
(void)({ const Value t291867 = p2_119285; ({ const Value t291868[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4623), G.INK15_6367, Value(0.02)}; invoke(t291867, NM(61), SITE(197719), t291868, uint32_t(7)); }); });
(void)({ const Value t291869 = p2_119285; ({ const Value t291870[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17358), G.INK15_6367, Value(0.01)}; invoke(t291869, NM(61), SITE(197720), t291870, uint32_t(7)); }); });
return undefined;
}
// function 185117
Value w22190(const Call& c) { (void)c;   const Value t_119295 = c.fn->held_()[0]; const Value kick_119296 = c.fn->held_()[1];  Value p2_119315 = c[0]; 
double s2_119316 = (0.03 * std::sin((num(t_119295) * 2.4)));
(void)({ const Value t291915 = p2_119315; ({ const Value t291916[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(660), Value(0.022)}; invoke(t291915, NM(171), SITE(197761), t291916, uint32_t(6)); }); });
(void)({ const Value t291917 = p2_119315; ({ const Value t291918[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(660), Value(0.022)}; invoke(t291917, NM(171), SITE(197762), t291918, uint32_t(6)); }); });
(void)({ const Value t291919 = p2_119315; ({ const Value t291920[] = {Value(s2_119316), Value(0.3), Value(function(w22191, "", 1, {t_119295, kick_119296}, 2))}; invoke(t291919, NM(638), SITE(197763), t291920, uint32_t(3)); }); });
return undefined;
}
// late 185467
Value w22236(const Call& c) { (void)c;     Value d_119431 = c[0]; Value more8_119432 = c[1]; Value old3_119433 = c[2]; 
return (({ Value t292106 = get(d_119431, NM(633), SITE(197896)); equal(t292106, ({ 0.0; undefined; })); }) ? old3_119433 : Value(Jmod(num(add(get(d_119431, NM(633), SITE(197895)), more8_119432)), 24.0)));
}
// play 185472
Value w22243(const Call& c) { (void)c;   const Value d_119440 = c.fn->held_()[0];  Value c2_119441 = c[0]; 
return f6748(c2_119441, d_119440);
}
// canvas 186782
Value w22417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120091 = c[0]; Value h4_120092 = c[1]; 
Value c2_120093 = ({ const Value t293967 = global(NM(5), SITE(199219)); ({ const Value t293968[] = {TX(19)}; invoke(t293967, NM(41), SITE(199220), t293968, uint32_t(1)); }); });
(void)({ const double t293969 = Jmax(1.0, Jround(num(w_120091))); set(c2_120093, NM(29), Value(t293969), SITE(199221)); t293969; });
(void)({ const double t293970 = Jmax(1.0, Jround(num(h4_120092))); set(c2_120093, NM(42), Value(t293970), SITE(199222)); t293970; });
return c2_120093;
}
// function 187781
Value w22553(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120691 = num(c.fn->held_()[0]); const double H7_120692 = num(c.fn->held_()[1]); const double r4_120693 = num(c.fn->held_()[2]); const Value q2_120683 = c.fn->held_()[3]; const Value tip2_120690 = c.fn->held_()[4]; const Value arm3_120684 = c.fn->held_()[5];  Value p4_120698 = c[0]; 
return ({ const Value t295466 = p4_120698; ({ const Value t295467[] = {Value((-W9_120691)), Value(0.0), Value(function(w22554, "", 1, {Value(H7_120692), Value(W9_120691), Value(r4_120693), q2_120683, tip2_120690, arm3_120684, self}, 2))}; invoke(t295466, NM(638), SITE(200402), t295467, uint32_t(3)); }); });
}
// function 188000
Value w22578(const Call& c) { (void)c;   const Value z_120782 = c.fn->held_()[0]; const Value top3_120787 = c.fn->held_()[1];  Value o2_120793 = c[0]; 
return Value(less(({ Value t295748 = ({ Value t295747 = element(z_120782, o2_120793); add(t295747, element(z_120782, add(o2_120793, Value(1.0)))); }); add(t295748, element(z_120782, add(o2_120793, Value(2.0)))); }), top3_120787, 3));
}
// function 188065
Value w22586(const Call& c) { (void)c;     Value p3_120858 = c[0]; 
(void)({ const Value t295909 = p3_120858; ({ const Value t295910[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t295909, NM(472), SITE(200688), t295910, uint32_t(6)); }); });
(void)({ const Value t295911 = p3_120858; ({ const Value t295912[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t295911, NM(470), SITE(200689), t295912, uint32_t(5)); }); });
(void)({ const Value t295913 = p3_120858; ({ const Value t295914[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t295913, NM(470), SITE(200690), t295914, uint32_t(6)); }); });
return undefined;
}
// box 189064
Value w22734(const Call& c) { (void)c;     Value q2_121372 = c[0]; 
return made(SHAPE(3096), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(926), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4247), Value((-10.0)), Value(0.2)})}), Value(function(w22735, "back", 3, {}, 2)), Value(function(w22739, "live", 2, {}, 2))});
}
// function 189292
Value w22774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121473 = c.fn->held_()[0];  Value p2_121474 = c[0]; 
return ({ const Value t297457[] = {p2_121474, made(SHAPE(1035), {c2_121473})}; call(G.mug_2463, undefined, t297457, uint32_t(2)); });
}
// curve7 189634
Value w22834(const Call& c) { (void)c;     Value p_121630 = c[0]; Value a2_121631 = c[1]; Value b_121632 = c[2]; Value c2_121633 = c[3]; Value d_121634 = c[4]; Value u_121635 = c[5]; Value v_121636 = c[6]; Value col_121637 = c[7]; Value w_121638 = c[8]; 
Value x_121639 = get(p_121630, NM(7), SITE(201598));
(void)({ const Value t297888 = x_121639; invoke(t297888, NM(119), SITE(201599), nullptr, uint32_t(0)); });
(void)({ const Value t297889 = x_121639; ({ const Value t297890[] = {a2_121631, b_121632}; invoke(t297889, NM(326), SITE(201600), t297890, uint32_t(2)); }); });
(void)({ const Value t297891 = x_121639; ({ const Value t297892[] = {c2_121633, d_121634, u_121635, v_121636}; invoke(t297891, NM(327), SITE(201601), t297892, uint32_t(4)); }); });
(void)({ const Value t297893 = col_121637; set(x_121639, NM(289), t297893, SITE(201602)); t297893; });
(void)({ const Value t297896 = ({ const Value t297894 = p_121630; ({ const Value t297895[] = {w_121638}; invoke(t297894, NM(4), SITE(201603), t297895, uint32_t(1)); }); }); set(x_121639, NM(290), t297896, SITE(201604)); t297896; });
(void)({ const Value t297897 = x_121639; invoke(t297897, NM(291), SITE(201605), nullptr, uint32_t(0)); });
return undefined;
}
// palm5 189879
Value w22837(const Call& c) { Globals& G = *now_; (void)c;     Value p_121651 = c[0]; Value k_121652 = c[1]; 
return ({ const Value t297910 = p_121651; ({ const Value t297911[] = {TX(18096), k_121652, G.INK4_2423, Value(0.002)}; invoke(t297910, NM(473), SITE(201617), t297911, uint32_t(4)); }); });
}
// function 190141
Value w22887(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121871 = c.fn->held_()[0];  Value p2_121873 = c[0]; 
return ({ const Value t298372[] = {p2_121873, t_121871, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6564, undefined, t298372, uint32_t(6)); });
}
// function 190263
Value w22903(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121921 = c[0]; 
(void)({ const Value t298505 = p2_121921; ({ const Value t298506[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17902), G.INK22_6604, Value(0.01)}; invoke(t298505, NM(61), SITE(201900), t298506, uint32_t(7)); }); });
(void)({ const Value t298507 = p2_121921; ({ const Value t298508[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6604, Value(0.02)}; invoke(t298507, NM(61), SITE(201901), t298508, uint32_t(7)); }); });
(void)({ const Value t298509 = p2_121921; ({ const Value t298510[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18189), G.INK22_6604, Value(0.02)}; invoke(t298509, NM(61), SITE(201902), t298510, uint32_t(7)); }); });
(void)({ const Value t298511 = p2_121921; ({ const Value t298512[] = {TX(18190), Value(0.25), Value(0.25), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t298511, NM(174), SITE(201903), t298512, uint32_t(7)); }); });
return undefined;
}
// over 190638
Value w22973(const Call& c) { (void)c;     Value p_122070 = c[0]; 
return ({ const Value t299045 = p_122070; ({ const Value t299046[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t299045, NM(470), SITE(202127), t299046, uint32_t(5)); }); });
}
// back 191029
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value p_122231 = c[0]; Value w_122232 = c[1]; Value h4_122233 = c[2]; 
(void)({ const Value t299554[] = {p_122231, w_122232, h4_122233, TX(18379), TX(18380)}; call(G.night10_6568, undefined, t299554, uint32_t(5)); });
(void)({ const Value t299555[] = {p_122231, w_122232, h4_122233, Value(2.0), Value(30.0)}; call(G.stars_6616, undefined, t299555, uint32_t(5)); });
(void)({ const Value t299556 = p_122231; ({ const Value t299557[] = {Value((-0.1)), Value(0.3), add(w_122232, Value(0.2)), Value(0.5), TX(18381), Value(0.0)}; invoke(t299556, NM(61), SITE(202342), t299557, uint32_t(6)); }); });
{ double i_122234 = 0.0;
for (; (i_122234 < 26.0); (i_122234 = (i_122234 + 1.0))) {
(void)({ const Value t299559 = p_122231; ({ const Value t299560[] = {Value((num(({ const Value t299561[] = {Value(i_122234), Value(1.0)}; call(G.hash_268, undefined, t299561, uint32_t(2)); })) * num(w_122232))), Value((0.34 + (0.4 * num(({ const Value t299562[] = {Value(i_122234), Value(2.0)}; call(G.hash_268, undefined, t299562, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18382), Value(0.0)}; invoke(t299559, NM(61), SITE(202343), t299560, uint32_t(6)); }); });
} }
(void)({ const Value t299563 = p_122231; ({ const Value t299564[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18186)}; invoke(t299563, NM(124), SITE(202344), t299564, uint32_t(2)); }); });
{ double i_122235 = 0.0;
for (; (i_122235 < 9.0); (i_122235 = (i_122235 + 1.0))) {
(void)({ const Value t299566 = p_122231; ({ const Value t299567[] = {Value((5.7 + (Jmod(i_122235, 5.0) * 0.5))), Value((1.5 + (double(i32((i_122235 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t299568 = listed({TX(17834), TX(4470), TX(18153), TX(18383)}); element(t299568, Jmod(i_122235, 4.0)); })}; invoke(t299566, NM(61), SITE(202345), t299567, uint32_t(5)); }); });
} }
(void)({ const Value t299569 = p_122231; ({ const Value t299570[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299569, NM(496), SITE(202346), t299570, uint32_t(3)); }); });
(void)({ const Value t299571 = p_122231; ({ const Value t299572[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299571, NM(496), SITE(202347), t299572, uint32_t(3)); }); });
(void)({ const Value t299573 = p_122231; ({ const Value t299574[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4382), Value(0.14)}; invoke(t299573, NM(496), SITE(202348), t299574, uint32_t(3)); }); });
(void)({ const Value t299575 = p_122231; ({ const Value t299576[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18384), Value(0.05)}; invoke(t299575, NM(496), SITE(202349), t299576, uint32_t(3)); }); });
(void)({ const Value t299577 = p_122231; ({ const Value t299578[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18043), G.INK22_6604, Value(0.02)}; invoke(t299577, NM(61), SITE(202350), t299578, uint32_t(7)); }); });
(void)({ const Value t299579[] = {p_122231, w_122232, TX(18385), Value(0.36)}; call(G.tarmac2_6570, undefined, t299579, uint32_t(4)); });
(void)({ const Value t299580 = p_122231; ({ const Value t299581[] = {Value((-0.1)), Value(0.36), add(w_122232, Value(0.2)), Value(0.1), TX(4542)}; invoke(t299580, NM(61), SITE(202351), t299581, uint32_t(5)); }); });
{ double a2_122236 = 0.0;
for (; less(Value(a2_122236), w_122232, 0); (void)(a2_122236 = (a2_122236 + 0.5))) {
(void)({ const Value t299583 = p_122231; ({ const Value t299584[] = {Value(a2_122236), Value(0.36), Value(0.25), Value(0.1), TX(4786), Value(0.0)}; invoke(t299583, NM(61), SITE(202352), t299584, uint32_t(6)); }); });
} }
(void)({ const Value t299585[] = {p_122231, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6619, undefined, t299585, uint32_t(4)); });
for (Walk t299586(listed({Value(0.6), Value(7.2)})); t299586.next();) { Value a2_122237 = t299586.now();
{
(void)({ const Value t299587 = p_122231; ({ const Value t299588[] = {Value((num(a2_122237) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t299587, NM(61), SITE(202353), t299588, uint32_t(5)); }); });
(void)({ const Value t299589 = p_122231; ({ const Value t299590[] = {Value((num(a2_122237) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t299589, NM(61), SITE(202354), t299590, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191281
Value w23079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122366 = c[0]; 
(void)({ const Value t299853 = p2_122366; ({ const Value t299854[] = {Value((-0.1)), Value(0.02), Value(G.w9_6655), Value(0.16), ({ const Value t299855 = p2_122366; ({ const Value t299856[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t299855, NM(127), SITE(202484), t299856, uint32_t(7)); }); })}; invoke(t299853, NM(61), SITE(202485), t299854, uint32_t(5)); }); });
{ double i_122367 = 0.0;
for (; (i_122367 < 30.0); (i_122367 = (i_122367 + 1.0))) {
(void)({ const Value t299858 = p2_122366; ({ const Value t299859[] = {Value((num(({ const Value t299860[] = {Value(i_122367), Value(3.0)}; call(G.hash_268, undefined, t299860, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t299861[] = {Value(i_122367), Value(4.0)}; call(G.hash_268, undefined, t299861, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t299862[] = {Value(i_122367), Value(5.0)}; call(G.hash_268, undefined, t299862, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t299863[] = {Value(i_122367), Value(6.0)}; call(G.hash_268, undefined, t299863, uint32_t(2)); }))))), (truthy(Jmod(i_122367, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t299858, NM(472), SITE(202486), t299859, uint32_t(6)); }); });
} }
return undefined;
}
// function 191581
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p_122576 = c[0]; Value w_122577 = c[1]; Value h4_122578 = c[2]; 
(void)({ const Value t300378[] = {p_122576, w_122577, h4_122578, made(SHAPE(3200), {Value(0.5), Value(0.0)})}; call(G.FAR15_6656, undefined, t300378, uint32_t(4)); });
(void)({ const Value t300379 = p_122576; ({ const Value t300380[] = {Value((-0.1)), Value((num(h4_122578) * 0.06)), add(w_122577, Value(0.2)), Value((num(h4_122578) * 0.9)), TX(4455), Value(0.0)}; invoke(t300379, NM(61), SITE(202721), t300380, uint32_t(6)); }); });
(void)({ const Value t300381 = p_122576; ({ const Value t300382[] = {Value(0.1), Value((num(h4_122578) * 0.3)), Value(1.85), Value((num(h4_122578) * 0.6)), ({ const Value t300383 = p_122576; ({ const Value t300384[] = {Value(0.0), Value((num(h4_122578) * 0.3)), Value(0.0), Value((num(h4_122578) * 0.9)), listed({Value(0.0), TX(18284)}), listed({Value(0.4), TX(18516)}), listed({Value(1.0), TX(18286)})}; invoke(t300383, NM(127), SITE(202722), t300384, uint32_t(7)); }); }), Value(0.0)}; invoke(t300381, NM(61), SITE(202723), t300382, uint32_t(6)); }); });
(void)({ const Value t300385 = p_122576; ({ const Value t300386[] = {Value(0.92), Value((num(h4_122578) * 0.2)), Value(0.06), Value((num(h4_122578) * 0.74)), TX(361), Value(0.0)}; invoke(t300385, NM(61), SITE(202724), t300386, uint32_t(6)); }); });
return undefined;
}
// menu 191734
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122683 = c[0]; 
return ({ const Value t300623[] = {Value(0.84), Value(0.0), Value(function(w23182, "", 4, {}, 2)), made(SHAPE(3183), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1142), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4709), Value((-12.0)), Value(0.7)})}), Value(function(w23185, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300623, uint32_t(4)); });
}
// function 191837
Value w23198(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122743 = c[0]; 
(void)({ const Value t300786[] = {p2_122743, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6658, undefined, t300786, uint32_t(4)); });
(void)({ const Value t300787[] = {p2_122743, TX(18200), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6648, undefined, t300787, uint32_t(5)); });
(void)({ const Value t300788[] = {p2_122743, TX(18201), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6648, undefined, t300788, uint32_t(5)); });
(void)({ const Value t300789[] = {p2_122743, TX(18202), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6648, undefined, t300789, uint32_t(5)); });
(void)({ const Value t300790[] = {p2_122743, TX(18203), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6648, undefined, t300790, uint32_t(5)); });
(void)({ const Value t300791 = p2_122743; ({ const Value t300792[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t300791, NM(117), SITE(202925), t300792, uint32_t(3)); }); });
(void)({ const Value t300793 = p2_122743; ({ const Value t300794[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t300793, NM(117), SITE(202926), t300794, uint32_t(3)); }); });
(void)({ const Value t300795[] = {p2_122743, TX(18204), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6648, undefined, t300795, uint32_t(5)); });
(void)({ const Value t300796[] = {p2_122743, TX(18205), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6648, undefined, t300796, uint32_t(5)); });
(void)({ const Value t300797 = p2_122743; ({ const Value t300798[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17828), Value(0.002)}; invoke(t300797, NM(117), SITE(202927), t300798, uint32_t(3)); }); });
(void)({ const Value t300799 = p2_122743; ({ const Value t300800[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17828), Value(0.002)}; invoke(t300799, NM(117), SITE(202928), t300800, uint32_t(3)); }); });
return undefined;
}
// way 192886
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123384 = c[0]; 
double W9_123385 = 8.4;
return ({ const Value t302468[] = {q2_123384, Value(W9_123385), made(SHAPE(3236), {Value(6.5), listed({listed({Value(0.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1142), Value((-8.0)), Value(0.6)})}), Value(function(w23393, "back", 1, {}, 2)), Value(function(w23394, "live", 2, {q2_123384, Value(W9_123385)}, 2))})}; call(G.base10_6738, undefined, t302468, uint32_t(3)); });
}
// round 193124
Value w23433(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123497 = c[0]; 
Value W9_123498 = ({ const Value t302738[] = {q2_123497, Value(9.6)}; call(G.fit4_6735, undefined, t302738, uint32_t(2)); }); Value l_123499 = ({ const Value t302739[] = {get(q2_123497, NM(1072), SITE(204331))}; call(G.long3_6561, undefined, t302739, uint32_t(1)); });
return ({ const Value t302740[] = {q2_123497, W9_123498, made(SHAPE(3245), {Value(6.5), listed({listed({Value(0.2), TX(5031), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4714), Value((-6.0)), Value(0.8)})}), Value(function(w23434, "back", 1, {W9_123498}, 2)), Value(function(w23435, "live", 2, {W9_123498, l_123499, q2_123497}, 2)), Value(function(w23436, "over", 2, {W9_123498}, 2))})}; call(G.at18_6740, undefined, t302740, uint32_t(3)); });
}
// back 193197
Value w23448(const Call& c) { Globals& G = *now_; (void)c;     Value p_123531 = c[0]; Value w_123532 = c[1]; Value h4_123533 = c[2]; 
(void)({ const Value t302790[] = {p_123531, Value((-0.1)), add(w_123532, Value(0.2)), add(h4_123533, Value(0.2)), TX(18853)}; call(G.block7_6571, undefined, t302790, uint32_t(5)); });
(void)({ const Value t302791 = p_123531; ({ const Value t302792[] = {Value((-0.1)), Value((-2.0)), add(w_123532, Value(0.2)), Value(2.0), ({ const Value t302793 = p_123531; ({ const Value t302794[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18854)}), listed({Value(1.0), TX(18855)})}; invoke(t302793, NM(127), SITE(204346), t302794, uint32_t(6)); }); }), Value(0.0)}; invoke(t302791, NM(61), SITE(204347), t302792, uint32_t(6)); }); });
(void)({ const Value t302795 = p_123531; ({ const Value t302796[] = {Value((-0.1)), Value(0.0), add(w_123532, Value(0.2)), Value(0.1), TX(18155), Value(0.0)}; invoke(t302795, NM(61), SITE(204348), t302796, uint32_t(6)); }); });
for (Walk t302797(listed({Value(1.95), Value(5.45)})); t302797.next();) { Value a2_123534 = t302797.now();
(void)({ const Value t302798 = p_123531; ({ const Value t302799[] = {a2_123534, Value((-0.5)), Value(0.05), Value(0.5), TX(18856), Value(0.0)}; invoke(t302798, NM(61), SITE(204349), t302799, uint32_t(6)); }); });
}
(void)({ const Value t302800 = p_123531; ({ const Value t302801[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18857), Value(0.0)}; invoke(t302800, NM(472), SITE(204350), t302801, uint32_t(6)); }); });
(void)({ const Value t302802 = p_123531; ({ const Value t302803[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18858), Value(0.0)}; invoke(t302802, NM(472), SITE(204351), t302803, uint32_t(6)); }); });
(void)({ const Value t302804 = p_123531; ({ const Value t302805[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18859), Value(0.0)}; invoke(t302804, NM(472), SITE(204352), t302805, uint32_t(6)); }); });
(void)({ const Value t302806 = p_123531; ({ const Value t302807[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17849), G.INK23_6687, Value(0.01)}; invoke(t302806, NM(61), SITE(204353), t302807, uint32_t(7)); }); });
for (Walk t302808(listed({listed({Value(0.45), TX(17836)}), listed({Value(0.75), TX(18816)}), listed({Value(1.05), TX(4162)}), listed({Value(1.4), TX(1842)})})); t302808.next();) { const Value t302809 = listOf(t302808.now()); Value a2_123535 = element(t302809, 0.0); Value c2_123536 = element(t302809, 1.0);
(void)({ const Value t302810 = p_123531; ({ const Value t302811[] = {a2_123535, Value(1.4), Value(0.2), Value(0.28), c2_123536, G.INK23_6687, Value(0.01)}; invoke(t302810, NM(61), SITE(204354), t302811, uint32_t(7)); }); });
}
if (truthy(G.lying_2436)) { (void)({ const Value t302812 = p_123531; ({ const Value t302813[] = {Value(0.95), Value(0.0), Value(function(w23449, "", 1, {}, 2))}; invoke(t302812, NM(638), SITE(204355), t302813, uint32_t(3)); }); });
 }
(void)({ const Value t302814 = p_123531; ({ const Value t302815[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17859), G.INK23_6687, Value(0.016)}; invoke(t302814, NM(61), SITE(204356), t302815, uint32_t(7)); }); });
for (Walk t302816(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t302816.next();) { const Value t302817 = listOf(t302816.now()); Value a2_123538 = element(t302817, 0.0); Value b_123539 = element(t302817, 1.0);
(void)({ const Value t302818 = p_123531; ({ const Value t302819[] = {listed({listed({a2_123538, b_123539}), listed({a2_123538, add(b_123539, Value(0.55))})}), TX(12079), Value(0.04)}; invoke(t302818, NM(117), SITE(204357), t302819, uint32_t(3)); }); });
}
(void)({ const Value t302820 = p_123531; ({ const Value t302821[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17859), G.INK23_6687, Value(0.012)}; invoke(t302820, NM(61), SITE(204358), t302821, uint32_t(7)); }); });
(void)({ const Value t302822 = p_123531; ({ const Value t302823[] = {TX(4565), Value(3.21), Value(1.64), Value(0.07), TX(18122)}; invoke(t302822, NM(174), SITE(204359), t302823, uint32_t(5)); }); });
for (Walk t302824(listed({Value(3.0), Value(3.2), Value(3.4)})); t302824.next();) { Value a2_123540 = t302824.now();
(void)({ const Value t302825 = p_123531; ({ const Value t302826[] = {listed({listed({a2_123540, Value(1.58)}), listed({a2_123540, Value(1.52)}), listed({add(a2_123540, Value(0.03)), Value(1.53)})}), TX(4162), Value(0.014)}; invoke(t302825, NM(117), SITE(204360), t302826, uint32_t(3)); }); });
}
return undefined;
}
// function 193771
Value w23536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123689 = c[0]; 
double i_123690 = num(get(get(c2_123689, NM(105), SITE(205194)), NM(532), SITE(205195))); Value d_123691 = get(c2_123689, NM(105), SITE(205196));
(void)f5412(c2_123689, Value(i_123690), made(SHAPE(3259), {get(G.C_30, NM(39), SITE(205197)), (truthy(get(d_123691, NM(336), SITE(205205))) ? ({ Value t303582 = get(get(get(self, NM(670), SITE(205198)), NM(219), SITE(205199)), NM(995), SITE(205200)); element(t303582, num(get(d_123691, NM(336), SITE(205201)))); }) : (truthy(get(d_123691, NM(1633), SITE(205204))) ? ({ const Value t303583[] = {Value(i_123690), Value(num(get(d_123691, NM(1633), SITE(205202)))), null}; call(G.other_387, undefined, t303583, uint32_t(3)); }) : ({ const Value t303584[] = {Value(i_123690), ({ const Value t303585[] = {({ const Value t303586 = get(d_123691, NM(1232), SITE(205203)); truthy(t303586) ? t303586 : TX(10); })}; call(G.coatIn_6745, undefined, t303585, uint32_t(1)); })}; call(G.paintOf_378, undefined, t303584, uint32_t(2)); })))}));
return undefined;
}
// lo 193791
double f23550(Value j_123727, Value pts3_123722) { 
return num(({ const Value t303715 = global(NM(14), SITE(205341)); ({ Arr* t303716 = array(1); spread(t303716, ({ const Value t303717 = pts3_123722; ({ const Value t303718[] = {Value(function(w23551, "", 1, {j_123727}, 2))}; invoke(t303717, NM(16), SITE(205342), t303718, uint32_t(1)); }); })); const Value t303716r = invoke(t303715, NM(134), SITE(205343), t303716->a, uint32_t(t303716->n)); keep(t303716); t303716r; }); }));
}
// feel 193965
Value w23634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123919 = c[0]; 
Value n3_123920 = ({ const Value t304302[] = {made(SHAPE(934), {get(f3_123919, NM(296), SITE(205895))})}; call(G.feelAt_5870, undefined, t304302, uint32_t(1)); }); Value l_123921 = element(G.FEEL3_5869, n3_123920); Value x_123922 = ({ Value t304303 = G.FEEL3_5869; element(t304303, add(n3_123920, Value(1.0))); }); double up6_123923 = (looseEqual(get(f3_123919, NM(1313), SITE(205898)), null) ? 0.0 : ({ double t304304 = std::floor(num(get(f3_123919, NM(296), SITE(205896)))); (t304304 - std::floor(num(get(f3_123919, NM(1313), SITE(205897))))); }));
return glue({TX(19069), ((up6_123923 > 0.0) ? glue({TX(19070), Value(up6_123923), TX(2965)}) : TX(2)), TX(19071), Value(std::floor(num(get(f3_123919, NM(296), SITE(205899))))), TX(19072), ({ const Value t304305[] = {get(l_123921, NM(655), SITE(205900))}; call(G.h3_6751, undefined, t304305, uint32_t(1)); }), TX(19073), (looseEqual(get(f3_123919, NM(1313), SITE(205901)), null) ? TX(2) : TX(3122)), TX(19074), get(f3_123919, NM(296), SITE(205902)), TX(19075), (looseEqual(get(f3_123919, NM(1313), SITE(205904)), null) ? TX(2) : glue({TX(19076), get(f3_123919, NM(1313), SITE(205903)), TX(19075)})), ({ const Value t304310 = ({ const Value t304308 = ({ const Value t304306 = G.FEEL3_5869; ({ const Value t304307[] = {Value(1.0)}; invoke(t304306, NM(74), SITE(205905), t304307, uint32_t(1)); }); }); ({ const Value t304309[] = {Value(function(w23635, "", 1, {}, 2))}; invoke(t304308, NM(16), SITE(205906), t304309, uint32_t(1)); }); }); ({ const Value t304311[] = {TX(2)}; invoke(t304310, NM(17), SITE(205907), t304311, uint32_t(1)); }); }), TX(19077), ({ const Value t304312[] = {get(l_123921, NM(2209), SITE(205908))}; call(G.h3_6751, undefined, t304312, uint32_t(1)); }), TX(2804), (truthy(x_123922) ? glue({TX(19078), get(x_123922, NM(81), SITE(205909)), TX(19079), ({ const Value t304313[] = {({ Value t304317 = ({ const Value t304314 = element(get(x_123922, NM(2209), SITE(205910)), 0.0); invoke(t304314, NM(2208), SITE(205911), nullptr, uint32_t(0)); }); add(t304317, ({ const Value t304315 = get(x_123922, NM(2209), SITE(205912)); ({ const Value t304316[] = {Value(1.0)}; invoke(t304315, NM(74), SITE(205913), t304316, uint32_t(1)); }); })); })}; call(G.h3_6751, undefined, t304313, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2849)});
}
// function 193996
Value w23654(const Call& c) { (void)c;   const Value main_123961 = c.fn->held_()[0];  Value c2_123963 = c[0]; 
return Value(!equal(c2_123963, main_123961));
}
// warmth 194823
Value w23758(const Call& c) { (void)c;     Value t_124134 = c[0]; 
return Value((({ Value t305204 = get(t_124134, NM(2634), SITE(206772)); less(t305204, ({ const Value t305203 = get(t_124134, NM(2635), SITE(206773)); !t305203.none() ? t305203 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t305202 = get(t_124134, NM(2634), SITE(206770)); less(t305202, ({ const Value t305201 = get(t_124134, NM(3816), SITE(206771)); !t305201.none() ? t305201 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// peek 195689
Value w23882(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305909 = get(G.body2_6766, NM(18), SITE(207463)); ({ const Value t305910[] = {TX(5354)}; invoke(t305909, NM(307), SITE(207464), t305910, uint32_t(1)); }); });
(void)({ const Value t305911[] = {G.peekT_6974}; call(global(NM(1335), SITE(207465)), undefined, t305911, uint32_t(1)); });
(void)(G.peekT_6974 = ({ const Value t305912[] = {Value(function(w23883, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(207466)), undefined, t305912, uint32_t(2)); }));
return undefined;
}
// function 196259
Value w24019(const Call& c) { Globals& G = *now_; (void)c;     const Value t306734 = listOf(c[0]); Value w2_124472 = element(t306734, 0.0); Value x_124473 = element(t306734, 1.0); Value d_124474 = element(t306734, 2.0); 
return listed({w2_124472, element(({ const Value t306735[] = {glue({TX(72), x_124473, d_124474})}; call(G.doing_7058, undefined, t306735, uint32_t(1)); }), 0.0)});
}
// function 197559
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307971 = ({ const Value t307969 = ({ const Value t307966[] = {Value(1.0)}; call(G.across3_7176, undefined, t307966, uint32_t(1)); }); truthy(t307969) ? t307969 : ({ const Value t307968 = call(G.still12_7175, undefined, nullptr, uint32_t(0)); !truthy(t307968) ? t307968 : ({ const Value t307967[] = {Value(1.0)}; call(G.turn7_7177, undefined, t307967, uint32_t(1)); }); }); }); truthy(t307971) ? t307971 : ({ const bool t307970 = equal(get(G.S43_6792, NM(545), SITE(209207)), TX(3063)); !t307970 ? Value(t307970) : call(G.togDemo_7001, undefined, nullptr, uint32_t(0)); }); });
}
// spoken 197710
Value w24283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124740 = c[0]; 
for (Walk t308125(G.KEYS3_7183); t308125.next();) { const Value t308126 = listOf(t308125.now()); Value q2_124741 = element(t308126, 0.0); Value a2_124742 = element(t308126, 1.0); Value w_124743 = element(t308126, 2.0); Value t308127 = element(t308126, 3.0); if (t308127.undef()) t308127 = TX(2); Value z_124744 = t308127;
if (truthy(({ const Value t308128 = q2_124741; ({ const Value t308129[] = {s2_124740}; invoke(t308128, NM(72), SITE(209290), t308129, uint32_t(1)); }); }))) {
{
Value n3_124745 = ({ const Value t308130 = G.pad2_7180; ({ const Value t308131[] = {element(({ const Value t308132[] = {element(get(G.pad2_7180, NM(16), SITE(209291)), a2_124742)}; call(G.codes_5615, undefined, t308132, uint32_t(1)); }), 0.0)}; invoke(t308130, NM(91), SITE(209292), t308131, uint32_t(1)); }); });
return (truthy(n3_124745) ? ({ const Value t308133 = s2_124740; ({ const Value t308134[] = {q2_124741, add(add(w_124743, n3_124745), z_124744)}; invoke(t308133, NM(1662), SITE(209293), t308134, uint32_t(2)); }); }) : s2_124740);
}
}
}
return s2_124740;
}
// safely 198294
Value w24297(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124782 = c[0]; 
{ try {
(void)call(f3_124782, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308241) { (void)t308241; Value e_124783 = t308241.v;
(void)({ const Value t308242 = G.report_247; ({ const Value t308243[] = {TX(19824), ({ const Value t308244 = get(e_124783, NM(1620), SITE(209456)); truthy(t308244) ? t308244 : e_124783; })}; invoke(t308242, NM(2832), SITE(209457), t308243, uint32_t(2)); }); });
if (!truthy(({ const Value t308245 = G.told4_7220; ({ const Value t308246[] = {get(e_124783, NM(2831), SITE(209458))}; invoke(t308245, NM(84), SITE(209459), t308246, uint32_t(1)); }); }))) {
{
(void)({ const Value t308247 = G.told4_7220; ({ const Value t308248[] = {get(e_124783, NM(2831), SITE(209460))}; invoke(t308247, NM(307), SITE(209461), t308248, uint32_t(1)); }); });
(void)({ const Value t308249 = global(NM(2510), SITE(209462)); ({ const Value t308250[] = {({ const Value t308251 = get(e_124783, NM(1620), SITE(209463)); truthy(t308251) ? t308251 : e_124783; })}; invoke(t308249, NM(2833), SITE(209464), t308250, uint32_t(1)); }); });
}
}
for (Walk t308252(listed({G.tour_7109, G.strip5_6784, G.stage_6785})); t308252.next();) { Value q2_124784 = t308252.now();
{ double i_124785 = 0.0;
for (; (i_124785 < 40.0); (i_124785 = (i_124785 + 1.0))) {
(void)({ Value t308255; t308255 = ({ const Value t308257 = ({ const Value t308256 = get(q2_124784, NM(103), SITE(209465)); if (t308256.none()) goto L308254; get(t308256, NM(7), SITE(209466)); }); if (t308257.none()) goto L308254; const Value t308258 = get(t308257, NM(40), SITE(209467)); if (t308258.none()) goto L308254; call(t308258, t308257, nullptr, uint32_t(0)); }); L308254: t308255; });
} }
}
} }
return undefined;
}
// function 198627
Value w24313(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6792, NM(2558), SITE(209573)))) {
return undefined;
}
Value h4_124807 = get(global(NM(5), SITE(209574)), NM(1167), SITE(209575));
if (truthy(h4_124807)) {
{
(void)call(G.keepTank_6815, undefined, nullptr, uint32_t(0));
(void)({ const Value t308338[] = {Value(0.0)}; call(G.setGas_6860, undefined, t308338, uint32_t(1)); });
(void)({ const Value t308339[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t308339, uint32_t(1)); });
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6970, undefined, nullptr, uint32_t(0));
(void)({ const Value t308340[] = {G.keyT_6939}; call(global(NM(1335), SITE(209576)), undefined, t308340, uint32_t(1)); });
(void)(G.keyT_6939 = Value(0.0));
if (truthy(({ const Value t308341 = G.cranking_6952; !truthy(t308341) ? t308341 : Value(!truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t308342[] = {Value(false)}; call(G.crank7_6953, undefined, t308342, uint32_t(1)); });
}
(void)({ const Value t308343[] = {Value(false)}; call(G.horn2_6918, undefined, t308343, uint32_t(1)); });
(void)call(G.lampUp_6933, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124807)) {
(void)({ const Value t308344 = G.rum_7179; invoke(t308344, NM(757), SITE(209577), nullptr, uint32_t(0)); });
}
(void)({ const Value t308345 = G.host4_6773; ({ const Value t308346[] = {({ const Value t308348 = ({ const Value t308347 = h4_124807; truthy(t308347) ? t308347 : Value(!!truthy(G.hello_7013)); }); truthy(t308348) ? t308348 : get(G.halt_6983, NM(220), SITE(209578)); })}; invoke(t308345, NM(1577), SITE(209579), t308346, uint32_t(1)); }); });
if (truthy(({ const bool t308349 = !truthy(h4_124807); !t308349 ? Value(t308349) : call(G.stands4_6902, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6910, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w166, "carforms.js:384 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)w449, "germanykit.js:35 function"},
{(const void*)w571, "window.js:20 function"},
{(const void*)w615, "bends.js:19 hard"},
{(const void*)w656, "road.js:136 name"},
{(const void*)f735, "road.js:173 chapter2"},
{(const void*)f785, "roadkit.js:23 marksAt"},
{(const void*)f892, "roadcars.js:89 shine2"},
{(const void*)f902, "roadcars.js:138 beacon2"},
{(const void*)w997, "figure.js:207 bread"},
{(const void*)w1071, "figure.js:215 baby"},
{(const void*)w1121, "fauna.js:275 function"},
{(const void*)w1164, "wildkin.js:132 g"},
{(const void*)f1178, "roadyard.js:27 gravel"},
{(const void*)w1206, "stationroom.js:83 function"},
{(const void*)f1242, "roadstop.js:16 far8"}, {(const void*)w1242, "roadstop.js:16 far8"},
{(const void*)f1276, "roadstop.js:63 pumps"},
{(const void*)g1424, "stationlocal.js:99 function"}, {(const void*)w1424, "stationlocal.js:99 function"},
{(const void*)w1812, "stationmoonrest.js:41 function"},
{(const void*)w1845, "stationmoon.js:16 function"},
{(const void*)g1878, "stationmoon.js:30 function"}, {(const void*)w1878, "stationmoon.js:30 function"},
{(const void*)w1887, "stationmoon.js:31 function"},
{(const void*)f1947, "africabeasts.js:95 head6"},
{(const void*)w1961, "africabeasts.js:108 function"},
{(const void*)w2260, "light.js:140 function"},
{(const void*)w2442, "roadview.js:596 function"},
{(const void*)w2498, "roadview.js:736 function"},
{(const void*)w2579, "roadview.js:891 function"},
{(const void*)f2639, "roadview.js:308 under_"},
{(const void*)w2659, "roadview.js:320 function"},
{(const void*)f2773, "alpsland.js:83 P15"},
{(const void*)f2783, "nevadaview.js:81 r4"},
{(const void*)w2896, "nevadaland.js:130 function"},
{(const void*)w2897, "nevadaland.js:130 function"},
{(const void*)f3004, "africalittles.js:13 file"},
{(const void*)f3019, "africaview.js:86 shop"},
{(const void*)w3059, "stalls.js:27 function"},
{(const void*)f3181, "asiaplaces.js:49 mat5"}, {(const void*)w3181, "asiaplaces.js:49 mat5"},
{(const void*)f3253, "africaplaces.js:84 medinahouse"}, {(const void*)w3253, "africaplaces.js:84 medinahouse"},
{(const void*)f3287, "floridaview.js:77 r4"},
{(const void*)f3343, "floridaplaces.js:56 H7"},
{(const void*)f3435, "mooncity.js:26 r4"},
{(const void*)f3451, "mooncity.js:45 x"},
{(const void*)f3607, "mooncity.js:231 r4"},
{(const void*)w3714, "dreamview.js:18 function"},
{(const void*)f3744, "dreamview.js:97 at19"},
{(const void*)f3778, "japankit.js:143 h4"},
{(const void*)f3784, "japankit.js:155 run9"},
{(const void*)w3878, "japantokyo.js:161 function"},
{(const void*)w3958, "japantowns.js:40 function"},
{(const void*)f3983, "japansights.js:60 shrines"}, {(const void*)w3983, "japansights.js:60 shrines"},
{(const void*)f4127, "earth.js:38 prime"},
{(const void*)w4158, "earth.js:74 function"},
{(const void*)f4243, "gorge.js:62 things16"},
{(const void*)w4314, "sown.js:49 function"},
{(const void*)w4414, "borewall.js:39 function"},
{(const void*)w4482, "sites.js:335 function"},
{(const void*)w4522, "mend.js:27 function"},
{(const void*)f4525, "canyon.js:12 a2"},
{(const void*)f4540, "stakes.js:10 stake"},
{(const void*)w4569, "stop.js:87 function"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4622, "form3.js:113 clip2"},
{(const void*)w4740, "houses.js:23 at"},
{(const void*)w4799, "storypeople.js:15 carla"},
{(const void*)w4833, "meet.js:11 at"},
{(const void*)f4863, "meet.js:77 board7"}, {(const void*)w4863, "meet.js:77 board7"},
{(const void*)w5006, "skin.js:9 seams"},
{(const void*)f5043, "skin.js:30 fade"},
{(const void*)f5063, "solid.js:10 dim15"},
{(const void*)f5102, "solid.js:45 wideH"}, {(const void*)w5102, "solid.js:45 wideH"},
{(const void*)f5117, "solid.js:59 put7"}, {(const void*)w5117, "solid.js:59 put7"},
{(const void*)f5121, "solid.js:65 W9"}, {(const void*)w5121, "solid.js:65 W9"},
{(const void*)f5131, "solid.js:68 sunk"},
{(const void*)w5133, "solid.js:69 function"},
{(const void*)f5154, "solid.js:79 fore2"},
{(const void*)w5216, "solid.js:134 function"},
{(const void*)w5266, "solid.js:162 function"},
{(const void*)w5322, "rear.js:25 function"},
{(const void*)f5363, "scene.js:202 arm2"},
{(const void*)w5417, "ground.js:28 function"},
{(const void*)w5420, "ground.js:29 function"},
{(const void*)w5490, "board.js:55 function"},
{(const void*)f5507, "board.js:79 Y"},
{(const void*)w5621, "builder.js:21 function"},
{(const void*)w5667, "builder.js:135 function"},
{(const void*)f5726, "careerroad.js:24 rivalFor"},
{(const void*)w5744, "careerroad.js:53 function"},
{(const void*)w5749, "careerroad.js:64 function"},
{(const void*)f5779, "career.js:225 pace4"},
{(const void*)w5832, "career.js:415 function"},
{(const void*)f5833, "career.js:419 weekStart"},
{(const void*)w5838, "career.js:425 function"},
{(const void*)f5884, "career.js:712 enter"},
{(const void*)f5926, "career.js:811 verdict2"},
{(const void*)w5942, "career.js:860 function"},
{(const void*)w6220, "shopollie.js:144 function"},
{(const void*)w6241, "shopdrive.js:36 function"},
{(const void*)w6365, "shopshed.js:123 function"},
{(const void*)f6615, "shopacts.js:94 bottle"},
{(const void*)w6645, "shopacts.js:162 function"},
{(const void*)f6685, "shopdeal.js:63 round13"},
{(const void*)f6709, "shopdeal.js:111 filmOf2"},
{(const void*)w6717, "shopdeal.js:115 function"},
{(const void*)f6789, "storynear.js:89 crease"},
{(const void*)f6869, "main.js:484 openSheet"}, {(const void*)w6869, "main.js:484 openSheet"},
{(const void*)w6887, "main.js:563 function"},
{(const void*)w7026, "draw.js:179 slab"},
{(const void*)w7128, "draw.js:324 function"},
{(const void*)w7336, "dials2.js:431 max"},
{(const void*)w7352, "swaps.js:9 alias"},
{(const void*)w7370, "dials.js:39 text"},
{(const void*)w7389, "dials.js:81 box"},
{(const void*)w7536, "dials.js:370 function"},
{(const void*)w7577, "dials.js:418 back"},
{(const void*)w7649, "dials.js:562 function"},
{(const void*)w7654, "dials.js:579 function"},
{(const void*)w7707, "clocks.js:94 on"},
{(const void*)w7850, "beat.js:9 constructor"},
{(const void*)w8022, "loads.js:35 has"},
{(const void*)f8029, "stands.js:18 over25"},
{(const void*)w8118, "traffic.js:100 lid"},
{(const void*)w8154, "traffic.js:174 nose"},
{(const void*)w8232, "traffic.js:299 keip"},
{(const void*)w8288, "traffic.js:421 lamps"},
{(const void*)w8327, "traffic.js:483 vanback"},
{(const void*)w8370, "traffic.js:556 front"},
{(const void*)f8417, "traffic.js:639 g"},
{(const void*)w8421, "traffic.js:645 face"},
{(const void*)w8509, "eight.js:467 front"},
{(const void*)w8624, "carvents.js:37 function"},
{(const void*)w8640, "carart.js:1426 kitOf2"},
{(const void*)w8764, "young.js:406 front"},
{(const void*)w8822, "bikes.js:95 function"},
{(const void*)w8883, "street.js:246 bonnet"},
{(const void*)w9011, "cars3.js:28 horn"},
{(const void*)f9035, "cars3.js:216 p"},
{(const void*)f9042, "cars3.js:291 X"},
{(const void*)w9072, "cars2.js:122 dash"},
{(const void*)w9096, "cars2.js:336 rear"},
{(const void*)w9120, "groupc.js:54 bonnet"},
{(const void*)w9177, "hoods.js:71 draw"},
{(const void*)w9179, "hoods.js:73 draw"},
{(const void*)w9200, "hoods.js:97 draw"},
{(const void*)w9398, "puff.js:3 make3"},
{(const void*)f9474, "germanyview.js:6 Y"}, {(const void*)w9474, "germanyview.js:6 Y"},
{(const void*)w9505, "germanyview.js:88 over2"},
{(const void*)f9744, "germanystation.js:97 on14"},
{(const void*)w9847, "alpsview.js:145 snowman"},
{(const void*)w9916, "germanysights.js:88 tvskyline"},
{(const void*)w10069, "germanyregions.js:43 species"},
{(const void*)w10082, "germanylittles.js:10 bed"},
{(const void*)w10113, "germanylittles.js:69 reedstacks"},
{(const void*)w10147, "europe.js:14 heather"},
{(const void*)w10181, "road.js:258 boardsOf"},
{(const void*)w10188, "roadkit.js:51 boards3"},
{(const void*)w10225, "roadside.js:54 function"},
{(const void*)w10302, "townside.js:29 function"},
{(const void*)w10605, "roadroom.js:29 others"},
{(const void*)w10628, "roadhand.js:13 constructor"},
{(const void*)w10684, "roadhand.js:144 hits"},
{(const void*)w10738, "traffic.js:14 slimmer"},
{(const void*)w10750, "traffic.js:31 who"},
{(const void*)w10774, "traffic.js:83 function"},
{(const void*)w10811, "traffic.js:225 function"},
{(const void*)w10819, "roadlife.js:4 P4"},
{(const void*)w11005, "figure.js:65 harp"},
{(const void*)w11071, "figure.js:132 pump"},
{(const void*)w11095, "fauna.js:113 spell"},
{(const void*)w11169, "roadyard.js:81 function"},
{(const void*)w11284, "roadstop.js:110 constructor"},
{(const void*)g11435, "stationplays.js:95 function"}, {(const void*)w11435, "stationplays.js:95 function"},
{(const void*)g11437, "stationplays.js:96 function"}, {(const void*)w11437, "stationplays.js:96 function"},
{(const void*)w11440, "stationplays.js:98 function"},
{(const void*)w11621, "stationlife.js:177 function"},
{(const void*)w11719, "stationlife.js:263 ladder"},
{(const void*)w11805, "shopwrecks.js:1 field"},
{(const void*)w11844, "shopthings.js:1 extinguisher"},
{(const void*)w11916, "cloudpaint.js:163 function"},
{(const void*)w11938, "cloudpaint.js:197 function"},
{(const void*)w12100, "wild.js:98 snowman"},
{(const void*)w12157, "weatherview.js:83 function"},
{(const void*)f12169, "weatherview.js:101 all6"},
{(const void*)w12178, "weatherview.js:123 sign"},
{(const void*)w12353, "shopwrecks.js:110 function"},
{(const void*)w12388, "roaddust.js:6 dice4"},
{(const void*)w12604, "alpssights.js:65 function"},
{(const void*)w12608, "alpssights.js:74 engadinvillage"},
{(const void*)w12660, "alpsvillage.js:32 function"},
{(const void*)w12694, "alpsland.js:19 dolomites"},
{(const void*)f12726, "alpsland.js:70 r4"}, {(const void*)w12726, "alpsland.js:70 r4"},
{(const void*)w12740, "alpsregions.js:5 summer"},
{(const void*)w12936, "nevadaview.js:230 function"},
{(const void*)w12973, "nevadaview.js:275 howl"},
{(const void*)w12987, "nevadaview.js:286 mailboxes"},
{(const void*)f13010, "nevadaview.js:346 mat5"},
{(const void*)w13037, "nevadaland.js:23 has5"},
{(const void*)w13142, "lap.js:9 sail"},
{(const void*)w13189, "nevadasights.js:49 hoodoos"},
{(const void*)w13199, "nevadasights.js:57 function"},
{(const void*)w13250, "nevadasights.js:119 granitecape"},
{(const void*)w13276, "nevadasights.js:146 function"},
{(const void*)f13282, "nevadasights.js:155 bale"},
{(const void*)w13328, "nevadalittles.js:40 sunkcar"},
{(const void*)w13405, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13591, "africaplants.js:35 papyrus"},
{(const void*)w13694, "africalittles.js:78 bakkie"},
{(const void*)w13747, "africaview.js:33 function"},
{(const void*)w13826, "stalls.js:18 function"},
{(const void*)w13872, "africamarket.js:25 function"},
{(const void*)w13940, "asiaview.js:34 stick3"},
{(const void*)w14043, "asiaview.js:326 dragonfruit"},
{(const void*)w14076, "asiaview.js:372 planters"},
{(const void*)w14079, "asiaview.js:377 kite"},
{(const void*)w14151, "asiaplaces.js:166 function"},
{(const void*)w14184, "asiaplaces.js:197 function"},
{(const void*)w14251, "africaplaces.js:30 berg"},
{(const void*)w14454, "asiabazaar.js:32 function"},
{(const void*)w14604, "floridaview.js:153 bannerplane"},
{(const void*)w14905, "floridaplaces.js:276 son"},
{(const void*)w14982, "florida.js:50 species"},
{(const void*)w15130, "moontown.js:19 nameAt"},
{(const void*)w15152, "moontown.js:54 stall"},
{(const void*)w15186, "moontown.js:92 statue"},
{(const void*)w15245, "mooncity.js:85 css32"},
{(const void*)w15298, "moonlockview.js:9 function"},
{(const void*)w15331, "moonlockview.js:118 PX"},
{(const void*)w15333, "moonlockview.js:118 F"},
{(const void*)w15394, "moonstation.js:68 lampsUnder"},
{(const void*)w15445, "dreamview.js:118 bigdig"},
{(const void*)w15466, "dreamview.js:146 function"},
{(const void*)w15495, "dream.js:26 snow"},
{(const void*)w15724, "japanplaces.js:65 fishmarket"},
{(const void*)w15740, "japanplaces.js:79 function"},
{(const void*)w15769, "japanlittles.js:18 function"},
{(const void*)w15915, "japanview.js:9 canopy2"},
{(const void*)w15933, "japan.js:6 N35"},
{(const void*)w16029, "stamps.js:24 function"},
{(const void*)w16088, "earth.js:25 across2"},
{(const void*)w16109, "gorge.js:63 held3"},
{(const void*)w16151, "roofs.js:64 swept"},
{(const void*)f16212, "rails.js:34 D11"},
{(const void*)w16242, "portal.js:8 wing3"},
{(const void*)w16307, "sites.js:81 banyan"},
{(const void*)w16474, "close.js:19 plant"},
{(const void*)f16527, "moon.js:50 across4"}, {(const void*)w16527, "moon.js:50 across4"},
{(const void*)w16544, "moon.js:68 bore"},
{(const void*)w16563, "moon.js:76 function"},
{(const void*)w16689, "moon.js:161 function"},
{(const void*)w16723, "moon.js:182 km"},
{(const void*)w16835, "meet.js:1 feet"},
{(const void*)w16859, "loose.js:5 bi"},
{(const void*)w16908, "skyline.js:6 nevada"},
{(const void*)w16969, "scene.js:89 calm"},
{(const void*)w16999, "scene.js:154 water"},
{(const void*)w17006, "scene.js:164 whole"},
{(const void*)w17071, "scene.js:222 function"},
{(const void*)w17138, "scene.js:287 signal"},
{(const void*)f17169, "scene.js:310 X_"},
{(const void*)w17175, "scene.js:312 function"},
{(const void*)w17205, "scene.js:367 function"},
{(const void*)w17289, "sky.js:8 soft7"},
{(const void*)w17339, "pen.js:35 rear"},
{(const void*)w17362, "solid.js:4 function"},
{(const void*)w17372, "out.js:6 function"},
{(const void*)f17454, "maker.js:31 id"},
{(const void*)w17485, "mirror.js:42 done"},
{(const void*)w17685, "hall.js:3 put5"},
{(const void*)w17765, "view.js:89 function"},
{(const void*)w17817, "cab.js:6 sheet6"},
{(const void*)w17928, "scene.js:15 mix12"},
{(const void*)w17984, "scene.js:250 run5"},
{(const void*)w18108, "crash.js:9 hex12"},
{(const void*)w18159, "ride.js:17 rest"},
{(const void*)w18230, "strip.js:91 said"},
{(const void*)w18458, "rivals.js:76 lowY"},
{(const void*)w18545, "evening.js:117 show"},
{(const void*)w18647, "crowd.js:289 function"},
{(const void*)w18700, "surroundlife.js:51 function"},
{(const void*)w18706, "surroundlife.js:57 function"},
{(const void*)w18823, "surroundlife.js:180 function"},
{(const void*)w18855, "surroundlife.js:206 eve5"},
{(const void*)w18883, "surround.js:6 up4"},
{(const void*)w18888, "surround.js:39 function"},
{(const void*)w18917, "surround.js:68 function"},
{(const void*)w18929, "surround.js:81 function"},
{(const void*)w18956, "surround.js:109 function"},
{(const void*)w19002, "surround.js:160 function"},
{(const void*)w19033, "surround.js:185 sees"},
{(const void*)w19040, "surround.js:189 near_"},
{(const void*)w19077, "surround.js:246 function"},
{(const void*)w19086, "surround.js:253 own9"},
{(const void*)w19228, "radio.js:30 gain"},
{(const void*)w19350, "announcer.js:117 function"},
{(const void*)w19379, "stage.js:67 sweeps"},
{(const void*)w19563, "board.js:12 first2"},
{(const void*)w19580, "board.js:58 wideOf2"},
{(const void*)w19648, "plume.js:17 smoke"},
{(const void*)w19671, "reins.js:9 constructor"},
{(const void*)w19764, "tour.js:59 function"},
{(const void*)w19774, "tour.js:76 rest3"},
{(const void*)w19796, "tour.js:117 grips"},
{(const void*)f19846, "tour.js:250 shade10"},
{(const void*)f19877, "tour.js:308 put7"},
{(const void*)w20064, "heat.js:33 function"},
{(const void*)w20071, "heat.js:37 function"},
{(const void*)w20120, "story.js:37 ask"},
{(const void*)w20162, "story.js:116 lines"},
{(const void*)w20167, "story.js:124 none"},
{(const void*)w20227, "story.js:240 tease"},
{(const void*)w20269, "story.js:305 then"},
{(const void*)w20292, "story.js:340 lines"},
{(const void*)w20327, "story.js:403 act"},
{(const void*)w20345, "story.js:432 log"},
{(const void*)w20371, "story.js:486 function"},
{(const void*)w20427, "career.js:81 ours2"},
{(const void*)w20458, "career.js:191 function"},
{(const void*)w20489, "career.js:240 function"},
{(const void*)w20493, "career.js:245 basis"},
{(const void*)w20506, "career.js:256 function"},
{(const void*)w20564, "career.js:409 function"},
{(const void*)w20671, "career.js:547 evening"},
{(const void*)w20792, "career.js:672 roadRubber"},
{(const void*)w20800, "career.js:697 function"},
{(const void*)w20851, "career.js:965 asLeft"},
{(const void*)w20892, "career.js:1009 function"},
{(const void*)w20907, "career.js:1015 function"},
{(const void*)w21114, "shoprudy.js:67 function"},
{(const void*)w21121, "shoprudy.js:70 function"},
{(const void*)w21264, "shopollie.js:13 rest3"},
{(const void*)w21316, "shopollie.js:105 function"},
{(const void*)w21351, "shopollie.js:148 slung"},
{(const void*)w21460, "shopdrive.js:25 key5"},
{(const void*)w21483, "shopdrive.js:65 function"},
{(const void*)w21517, "shophome.js:31 chest2"},
{(const void*)w21539, "shophome.js:85 function"},
{(const void*)w21634, "shopshed.js:5 S37"},
{(const void*)w21635, "shopshed.js:5 on7"},
{(const void*)w21745, "shopshed.js:177 onseat"},
{(const void*)w21897, "shoplife.js:46 at"},
{(const void*)w21962, "shopsound.js:18 takes"},
{(const void*)f21974, "shopsound.js:30 read7"},
{(const void*)w22036, "shop.js:50 line"},
{(const void*)w22180, "shopdeal.js:48 function"},
{(const void*)w22190, "shopdeal.js:55 function"},
{(const void*)w22236, "shopbig.js:62 late"},
{(const void*)w22243, "shopbig.js:67 play"},
{(const void*)w22417, "firstevening.js:93 canvas"},
{(const void*)w22553, "tin.js:110 function"},
{(const void*)w22578, "lastweek.js:54 function"},
{(const void*)w22586, "lastweek.js:69 function"},
{(const void*)w22734, "weekcard.js:145 box"},
{(const void*)w22774, "weekcard.js:173 function"},
{(const void*)w22834, "storynear.js:23 curve7"},
{(const void*)w22837, "storynear.js:100 palm5"},
{(const void*)w22887, "storyart.js:63 function"},
{(const void*)w22903, "storyart.js:78 function"},
{(const void*)w22973, "storyart.js:117 over"},
{(const void*)w23039, "storyart.js:144 back"},
{(const void*)w23079, "storyart.js:174 function"},
{(const void*)w23145, "storyart.js:199 function"},
{(const void*)w23181, "storyart.js:212 menu"},
{(const void*)w23198, "storyart.js:217 function"},
{(const void*)w23392, "roadcards.js:64 way"},
{(const void*)w23433, "roadcards.js:98 round"},
{(const void*)w23448, "roadcards.js:105 back"},
{(const void*)w23536, "careerview.js:142 function"},
{(const void*)f23550, "careerview.js:152 lo"},
{(const void*)w23634, "careerview.js:245 feel"},
{(const void*)w23654, "careerview.js:263 function"},
{(const void*)w23758, "main.js:168 warmth"},
{(const void*)w23882, "main.js:315 peek"},
{(const void*)w24019, "main.js:447 function"},
{(const void*)w24267, "main.js:635 function"},
{(const void*)w24283, "main.js:650 spoken"},
{(const void*)w24297, "main.js:775 safely"},
{(const void*)w24313, "main.js:823 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
