#include "game.hpp"
// function 12068
Value w199(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8596 = element(t2466, 0.0); Value y_8597 = element(t2466, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2467 = c2_8565; const Value t2468 = element(t2467, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8596, add(y_8597, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// beach 12098
Value f202(Value K_8612, Value i0_8613, Value N8_8614, Value x02_8615, Value dx_8616, Value SP_8617, Value Y_8618) { Globals& G = *now_; 
const Value t2475 = K_8612; needObject(t2475); Value c2_8619 = get(t2475, NM(128), SITE(1620)); Value land_8620 = get(t2475, NM(78), SITE(1621)); Value world_8621 = get(t2475, NM(119), SITE(1622)); Value css12_8622 = get(t2475, NM(233), SITE(1623)); Value mixc16_8623 = get(t2475, NM(234), SITE(1624)); Value tone3_8624 = get(t2475, NM(284), SITE(1625)); Value L3_8625 = get(t2475, NM(171), SITE(1626));
Box* a2_8626 = box(Value((-1.0)));

double i1_8628 = double(i32(num(i0_8613)) & i32(1.0));
{ Box* i_8631 = box(Value(i1_8628));
for (bool t2476 = false;; t2476 = true) { if (t2476) { i_8631 = box(i_8631->v); (void)(i_8631->v = add(i_8631->v, Value(2.0)));
 } if (!({ Value t2477 = i_8631->v; less(t2477, add(N8_8614, Value(1.0)), 2); })) break;
{
bool q2_8632 = f203(num(i_8631->v), N8_8614, land_8620, i0_8613, dx_8616, world_8621);
if ((q2_8632 && less(a2_8626->v, Value(0.0), 0))) {
(void)(a2_8626->v = i_8631->v);
}
if ((q2_8632 || less(a2_8626->v, Value(0.0), 0))) {
continue;
}
double n3_8633 = ({ Value t2478 = i_8631->v; (num(t2478) - num(a2_8626->v)); }); bool cut3_8634 = equal(a2_8626->v, Value(i1_8628)); bool on13_8635 = less(i_8631->v, N8_8614, 3);
if ((n3_8633 > 4.0)) {
{
Value col_8636 = ({ const Value t2479[] = {Value(95.0), ({ const Value t2480 = K_8612; ({ const Value t2481[] = {({ const Value t2482 = L3_8625; ({ const Value t2483[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2482, NM(267), SITE(1627), t2483, uint32_t(1)); }); })}; invoke(t2480, NM(281), SITE(1628), t2481, uint32_t(1)); }); })}; call(tone3_8624, undefined, t2479, uint32_t(2)); });
(void)({ const Value t2484 = c2_8619; invoke(t2484, NM(159), SITE(1629), nullptr, uint32_t(0)); });
{ double e_8641 = num(a2_8626->v);
for (; ({ double t2486 = e_8641; less(Value(t2486), i_8631->v, 2); }); (void)(e_8641 = (e_8641 + 2.0))) {
(void)({ const Value t2487 = c2_8619; ({ Arr* t2488 = array(1); spread(t2488, f205(e_8641, 0.0, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2488r = invoke(t2487, NM(165), SITE(1630), t2488->a, uint32_t(t2488->n)); keep(t2488); t2488r; }); });
} }
{ double e_8642 = num(i_8631->v);
for (; ({ double t2490 = e_8642; less(Value(t2490), a2_8626->v, 3); }); (void)(e_8642 = (e_8642 - 2.0))) {
(void)({ const Value t2491 = c2_8619; ({ Arr* t2492 = array(1); spread(t2492, f205(e_8642, 8.0, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2492r = invoke(t2491, NM(165), SITE(1631), t2492->a, uint32_t(t2492->n)); keep(t2492); t2492r; }); });
} }
(void)({ const Value t2493 = c2_8619; invoke(t2493, NM(164), SITE(1632), nullptr, uint32_t(0)); });
(void)({ const Value t2495 = ({ const Value t2494[] = {col_8636, Value(0.9)}; call(css12_8622, undefined, t2494, uint32_t(2)); }); set(c2_8619, NM(25), t2495, SITE(1633)); t2495; });
(void)({ const Value t2496 = c2_8619; invoke(t2496, NM(161), SITE(1634), nullptr, uint32_t(0)); });
(void)({ const Value t2497 = c2_8619; invoke(t2497, NM(159), SITE(1635), nullptr, uint32_t(0)); });
{ double e_8643 = num(a2_8626->v);
for (; ({ double t2499 = e_8643; less(Value(t2499), i_8631->v, 2); }); (void)(e_8643 = (e_8643 + 2.0))) {
(void)({ const Value t2500 = c2_8619; ({ Arr* t2501 = array(1); spread(t2501, f205(e_8643, 0.2, cut3_8634, a2_8626, on13_8635, i_8631, x02_8615, SP_8617, Y_8618, N8_8614, world_8621, i0_8613)); const Value t2501r = invoke(t2500, NM(165), SITE(1636), t2501->a, uint32_t(t2501->n)); keep(t2501); t2501r; }); });
} }
(void)({ const Value t2504 = ({ const Value t2502[] = {({ const Value t2503[] = {get(L3_8625, NM(48), SITE(1637)), G.WHITE4_459, Value((0.5 * num(get(L3_8625, NM(263), SITE(1638)))))}; call(mixc16_8623, undefined, t2503, uint32_t(3)); }), Value(0.6)}; call(css12_8622, undefined, t2502, uint32_t(2)); }); set(c2_8619, NM(158), t2504, SITE(1639)); t2504; });
(void)({ const double t2505 = 1.2; set(c2_8619, NM(162), Value(t2505), SITE(1640)); t2505; });
(void)({ const Value t2506 = c2_8619; invoke(t2506, NM(163), SITE(1641), nullptr, uint32_t(0)); });
}
}
(void)(a2_8626->v = Value((-1.0)));
}
} }
return undefined;
}
// function 12476
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8720 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_498; ({ const Value t2677[] = {k_8720}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// hut2 16853
Value f270(Value K_9193, Value x_9194, Value y_9195, Value m3_9196, Value o_9197) { Globals& G = *now_; 
if (truthy(({ const Value t3780 = ({ const Value t3775 = get(({ Value t3773 = get(K_9193, NM(372), SITE(2370)); element(t3773, get(K_9193, NM(373), SITE(2371))); }), NM(374), SITE(2372)); truthy(t3775) ? t3775 : get(({ Value t3774 = get(K_9193, NM(372), SITE(2373)); element(t3774, get(K_9193, NM(375), SITE(2374))); }), NM(374), SITE(2375)); }); !truthy(t3780) ? t3780 : Value((({ Value t3779 = ({ const Value t3776[] = {get(get(K_9193, NM(119), SITE(2376)), NM(106), SITE(2377)), get(o_9197, NM(83), SITE(2378))}; call(G.pit_586, undefined, t3776, uint32_t(2)); }); (num(t3779) * num(({ const Value t3777 = get(K_9193, NM(119), SITE(2379)); ({ const Value t3778[] = {get(o_9197, NM(83), SITE(2380)), Value(function(w271, "", 1, {}, 2))}; invoke(t3777, NM(302), SITE(2381), t3778, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3781 = K_9193; needObject(t3781); Value c2_9198 = get(t3781, NM(128), SITE(2382)); Value css12_9199 = get(t3781, NM(233), SITE(2383)); Value mixc16_9200 = get(t3781, NM(234), SITE(2384)); Value L3_9201 = get(t3781, NM(171), SITE(2385)); Value sd_9202 = get(get(K_9193, NM(119), SITE(2386)), NM(106), SITE(2387)); Value type_9204 = get(({ const Value t3782 = get(K_9193, NM(119), SITE(2388)); ({ const Value t3783[] = {get(o_9197, NM(83), SITE(2389)), Value(12.0)}; invoke(t3782, NM(53), SITE(2390), t3783, uint32_t(2)); }); }), NM(376), SITE(2391));
if ((equal(type_9204, TX(155)) && (less(({ const Value t3784 = get(K_9193, NM(78), SITE(2392)); ({ const Value t3785[] = {get(o_9197, NM(83), SITE(2393)), get(o_9197, NM(108), SITE(2394))}; invoke(t3784, NM(53), SITE(2395), t3785, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9197, NM(108), SITE(2396)), Value(150.0), 1) && less(({ const Value t3786 = get(K_9193, NM(78), SITE(2397)); ({ const Value t3787[] = {get(o_9197, NM(83), SITE(2398))}; invoke(t3786, NM(63), SITE(2399), t3787, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9205 = ({ const Value t3788 = element(G.FARM_604, type_9204); !t3788.none() ? t3788 : Value(0.0); });
if (less(f272(1.0, sd_9202, o_9197), Value(0.14), 0)) {
(void)(k_9205 = ({ Value t3789 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3789, k_9205); }));
}
Value dim12_9206 = Value(function(w273, "dim12", 1, {css12_9199, mixc16_9200, K_9193, o_9197, L3_9201}, 2)); Value X_9208 = Value(function(w275, "X", 1, {x_9194, m3_9196}, 2)); Value Yb_9209 = Value(function(w276, "Yb", 1, {y_9195, m3_9196}, 2)); Value ink_9210 = ({ const Value t3790[] = {({ const Value t3791[] = {get(K_9193, NM(48), SITE(2400)), get(L3_9201, NM(274), SITE(2401)), ({ const Value t3792 = K_9193; ({ const Value t3793[] = {get(o_9197, NM(108), SITE(2402))}; invoke(t3792, NM(292), SITE(2403), t3793, uint32_t(1)); }); })}; call(mixc16_9200, undefined, t3791, uint32_t(3)); }), Value((less(get(o_9197, NM(108), SITE(2404)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9199, undefined, t3790, uint32_t(2)); });
(void)({ const Value t3794 = ink_9210; set(c2_9198, NM(158), t3794, SITE(2405)); t3794; });
(void)({ const double t3795 = 0.7; set(c2_9198, NM(162), Value(t3795), SITE(2406)); t3795; });
Value walls2_9212 = Value(array()); double w_9215 = (9.0 + (5.0 * num(f272(2.0, sd_9202, o_9197)))); Value TI_9216 = ({ Value t3796 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3796, double(i32((num(f272(3.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); });
double W8_9217 = w_9215;
if (equal(k_9205, Value(0.0))) {
{
if (less(f272(4.0, sd_9202, o_9197), Value(0.5), 0)) {
(void)({ double t3798 = (W8_9217 = (w_9215 + 4.0)); Value t3799 = ({ Value t3797 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3797, double(i32((num(f272(5.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); }); f278(0.0, t3798, 5.0, 4.6, t3799, TI_9216, (less(f272(6.0, sd_9202, o_9197), Value(0.5), 0) ? 2.4 : 0.0), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
} else {
(void)f279(0.0, w_9215, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
if (truthy(get(o_9197, NM(30), SITE(2407)))) {
(void)({ double t3800 = (W8_9217 + 3.0); f278(t3800, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9216, MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(1.0))) {
{
(void)f279(0.0, w_9215, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
if (less(m3_9196, Value(0.9), 1)) {
{
(void)({ const Value t3801 = c2_9198; invoke(t3801, NM(159), SITE(2408), nullptr, uint32_t(0)); });
for (Walk t3802(listed({Value(2.8), Value(5.4)})); t3802.next();) { Value b_9240 = t3802.now();
{
(void)({ const Value t3803 = c2_9198; ({ const Value t3804[] = {f275(Value(0.0), x_9194, m3_9196), Value(f276(b_9240, y_9195, m3_9196))}; invoke(t3803, NM(166), SITE(2409), t3804, uint32_t(2)); }); });
(void)({ const Value t3805 = c2_9198; ({ const Value t3806[] = {f275(Value(w_9215), x_9194, m3_9196), Value(f276(b_9240, y_9195, m3_9196))}; invoke(t3805, NM(165), SITE(2410), t3806, uint32_t(2)); }); });
}
}
{ double e_9241 = 0.0;
for (; (e_9241 <= 4.0); (e_9241 = (e_9241 + 1.0))) {
{
(void)({ const Value t3808 = c2_9198; ({ const Value t3809[] = {f275(Value(((w_9215 * e_9241) / 4.0)), x_9194, m3_9196), Value(f276(Value(2.8), y_9195, m3_9196))}; invoke(t3808, NM(166), SITE(2411), t3809, uint32_t(2)); }); });
(void)({ const Value t3810 = c2_9198; ({ const Value t3811[] = {f275(Value(((w_9215 * e_9241) / 4.0)), x_9194, m3_9196), Value(f276(Value(5.4), y_9195, m3_9196))}; invoke(t3810, NM(165), SITE(2412), t3811, uint32_t(2)); }); });
}
} }
(void)({ const Value t3812 = f273(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201); set(c2_9198, NM(158), t3812, SITE(2413)); t3812; });
(void)({ const double t3813 = 0.8; set(c2_9198, NM(162), Value(t3813), SITE(2414)); t3813; });
(void)({ const Value t3814 = c2_9198; invoke(t3814, NM(163), SITE(2415), nullptr, uint32_t(0)); });
(void)({ const Value t3815 = ink_9210; set(c2_9198, NM(158), t3815, SITE(2416)); t3815; });
}
}
if (truthy(get(o_9197, NM(30), SITE(2417)))) {
(void)f278((w_9215 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9216, 1.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
}
} else {
if (equal(k_9205, Value(2.0))) {
{
(void)({ Value t3816 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_9217 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f277(t3816, f273(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3817 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f277(t3817, f273(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3818 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f277(t3818, f274(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
} else {
if (equal(k_9205, Value(3.0))) {
{
(void)({ double t3819 = (W8_9217 = (w_9215 + 7.0)); Value t3820 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3821 = (less(f272(4.0, sd_9202, o_9197), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9216); f278(0.0, t3819, 2.9, 6.2, t3820, t3821, (less(f272(5.0, sd_9202, o_9197), Value(0.6), 0) ? 3.0 : 0.0), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2418)))) {
(void)({ double t3822 = (W8_9217 + 4.0); Value t3823 = listed({Value(140.0), Value(80.0), Value(64.0)}); f278(t3822, 17.0, 3.4, 6.6, t3823, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(4.0))) {
{
(void)({ Value t3824 = listed({Value(218.0), Value(210.0), Value(192.0)}); f279(0.0, (w_9215 * 0.9), 6.4, 5.0, t3824, G.SLATE_395, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2419)))) {
(void)({ Value t3825 = listed({Value(200.0), Value(188.0), Value(166.0)}); f278(w_9215, 10.0, 5.0, 4.0, t3825, G.SLATE_395, 1.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(5.0))) {
{
(void)({ double t3826 = (W8_9217 = (w_9215 + 3.0)); Value t3827 = listed({Value(226.0), Value(220.0), Value(204.0)}); f279(0.0, t3826, 5.8, 3.0, t3827, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3828 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_9217 / 2.0)), Value(8.4)}), listed({Value(W8_9217), Value(5.8)}), listed({Value(W8_9217), Value(3.2)})}); f277(t3828, f273(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2420)))) {
{
(void)({ double t3829 = W8_9217; Value t3830 = listed({Value(112.0), Value(82.0), Value(60.0)}); f278(t3829, 15.0, 5.0, 3.4, t3830, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
}
} else {
if (equal(k_9205, Value(6.0))) {
{
double n3_9242 = (truthy(get(o_9197, NM(30), SITE(2421))) ? 4.0 : 2.0);
{ double e_9243 = 0.0;
for (; (e_9243 < n3_9242); (e_9243 = (e_9243 + 1.0))) {
(void)({ double t3834 = (e_9243 * 9.4); f278(t3834, 8.6, 5.4, 3.6, ({ Value t3833 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3833, Jmod(double(i32(({ double t3832 = (num(f272(4.0, sd_9202, o_9197)) * 3.0); (t3832 + e_9243); })) | i32(0.0)), 3.0)); }), TI_9216, 0.6, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
} }
(void)(W8_9217 = (n3_9242 * 9.4));
}
} else {
if (equal(k_9205, Value(7.0))) {
{
(void)f279(0.0, w_9215, 5.4, 5.4, ({ Value t3835 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3835, double(i32((num(f272(5.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); }), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
if (truthy(get(o_9197, NM(30), SITE(2422)))) {
(void)f278((w_9215 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9216, MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
}
} else {
if (equal(k_9205, Value(8.0))) {
{
(void)({ double t3836 = (W8_9217 = (w_9215 + 3.0)); Value t3837 = listed({Value(150.0), Value(132.0), Value(112.0)}); f278(0.0, t3836, 5.4, 5.0, t3837, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3838 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_9217), Value(2.6)}), listed({Value(W8_9217), Value(0.0)})}); f277(t3838, f273(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
} else {
{
(void)({ double t3839 = (W8_9217 = (w_9215 + 3.0)); Value t3840 = listed({Value(228.0), Value(226.0), Value(218.0)}); f278(0.0, t3839, 6.4, 3.6, t3840, (less(f272(4.0, sd_9202, o_9197), Value(0.5), 0) ? TI_9216 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3841 = listed({listed({Value((W8_9217 * 0.34)), Value(0.0)}), listed({Value((W8_9217 * 0.34)), Value(7.4)}), listed({Value((W8_9217 * 0.5)), Value(9.6)}), listed({Value((W8_9217 * 0.66)), Value(7.4)}), listed({Value((W8_9217 * 0.66)), Value(0.0)})}); f277(t3841, f273(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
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
if (equal(k_9205, Value(2.0))) {
(void)({ const Value t3842 = walls2_9212; ({ const Value t3843[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3842, NM(2), SITE(2423), t3843, uint32_t(1)); }); });
}
if (less(m3_9196, Value(0.6), 1)) {
(void)({ const Value t3844[] = {c2_9198, walls2_9212, X_9208, Yb_9209, m3_9196, dim12_9206, Value(!equal(k_9205, Value(6.0)))}; call(G.panes_605, undefined, t3844, uint32_t(7)); });
}
if (less(get(o_9197, NM(204), SITE(2424)), Value(0.01), 1)) {
{
Value s2_9244 = ({ const Value t3845[] = {Value((1.5 * num(m3_9196))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t3845, uint32_t(3)); });
(void)({ const Value t3847 = ({ const Value t3846[] = {G.WARM4_392, get(o_9197, NM(204), SITE(2425))}; call(css12_9199, undefined, t3846, uint32_t(2)); }); set(c2_9198, NM(25), t3847, SITE(2426)); t3847; });
(void)({ const Value t3848 = c2_9198; ({ const Value t3849[] = {f275(Value((W8_9217 * 0.2)), x_9194, m3_9196), Value(f276(Value(2.6), y_9195, m3_9196)), s2_9244, Value((num(s2_9244) * 1.1))}; invoke(t3848, NM(44), SITE(2427), t3849, uint32_t(4)); }); });
if (less(f272(8.0, sd_9202, o_9197), Value(0.6), 0)) {
(void)({ const Value t3850 = c2_9198; ({ const Value t3851[] = {f275(Value((W8_9217 * 0.62)), x_9194, m3_9196), Value(f276(Value(2.6), y_9195, m3_9196)), s2_9244, Value((num(s2_9244) * 1.1))}; invoke(t3850, NM(44), SITE(2428), t3851, uint32_t(4)); }); });
}
if (less(f272(9.0, sd_9202, o_9197), Value(0.3), 0)) {
(void)({ const Value t3852 = c2_9198; ({ const Value t3853[] = {f275(Value((W8_9217 * 0.4)), x_9194, m3_9196), Value(f276(Value(5.0), y_9195, m3_9196)), s2_9244, s2_9244}; invoke(t3852, NM(44), SITE(2429), t3853, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0], c[1], c[2], c[3], c[4])); }
// function 16970
Value w283(const Call& c) { (void)c;     Value v_9283 = c[0]; 
return Value((num(v_9283) * 0.78));
}
// function 19245
Value w327(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9680 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9678->v, u_9680), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// function 20603
Value w493(const Call& c) { (void)c;     Value p_10471 = c[0]; Value n3_10472 = c[1]; 
return add(p_10471, n3_10472);
}
// function 25294
Value w551(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value Rh_10858 = c.fn->held_()[1];   
return f554(kit5_10843, TX(321), listed({Value((num(element(Rh_10858, 0.0)) - 0.02)), element(Rh_10858, 1.0)}), false, undefined);
}
// umbrella 25727
Value w591(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value S37_10982 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
return ({ Value t7924 = listed({listed({x_10985, Value((num(y_10986) - 0.06))}), listed({add(element(S37_10982, 0.0), Value(0.04)), add(element(S37_10982, 1.0), Value(0.8))})}); f556(t7924, 0.025, ({ const Value t7923[] = {TX(81)}; call(tint4_10977, undefined, t7923, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// spraygun 25864
Value w630(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t8088 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.09))}), listed({add(x_10985, Value(0.015)), add(y_10986, Value(0.015))})}); f556(t8088, 0.034, ({ const Value t8087[] = {TX(397)}; call(tint4_10977, undefined, t8087, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ double t8090 = (num(x_10985) - 0.035); Value t8091 = add(y_10986, Value(0.005)); f555(Value(t8090), t8091, 0.125, 0.034, ({ const Value t8089[] = {TX(395)}; call(tint4_10977, undefined, t8089, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t8093 = listed({listed({add(x_10985, Value(0.09)), add(y_10986, Value(0.022))}), listed({add(x_10985, Value(0.115)), add(y_10986, Value(0.022))})}); f556(t8093, 0.046, ({ const Value t8092[] = {TX(418)}; call(tint4_10977, undefined, t8092, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8095 = listed({listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.035))}), listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.06))})}); f556(t8095, 0.022, ({ const Value t8094[] = {TX(397)}; call(tint4_10977, undefined, t8094, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8096[] = {listed({listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.058))}), listed({add(x_10985, Value(0.07)), add(y_10986, Value(0.058))}), listed({add(x_10985, Value(0.095)), add(y_10986, Value(0.1))}), listed({add(x_10985, Value(0.095)), add(y_10986, Value(0.17))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.17))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.1))})}), it_10987}; call(area5_10980, undefined, t8096, uint32_t(2)); });
(void)({ double t8098 = (num(x_10985) - 0.01); Value t8099 = add(y_10986, Value(0.165)); f555(Value(t8098), t8099, 0.11, 0.016, ({ const Value t8097[] = {TX(75)}; call(tint4_10977, undefined, t8097, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// plug 25885
Value w635(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8115 = listed({listed({x_10985, Value((num(y_10986) - 0.02))}), listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.07))})}); f556(t8115, 0.03, ({ const Value t8114[] = {TX(422)}; call(tint4_10977, undefined, t8114, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8117 = listed({listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.07))}), listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.1))})}); f556(t8117, 0.02, ({ const Value t8116[] = {TX(81)}; call(tint4_10977, undefined, t8116, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// hump2 26680
Value f677(Value q2_11072, Box* c2_11066) { 
if ((!truthy(get(q2_11072, NM(62), SITE(5907))) && !truthy(get(q2_11072, NM(798), SITE(5908))))) {
return undefined;
}
(void)({ const Value t9122 = c2_11066->v; invoke(t9122, NM(159), SITE(5909), nullptr, uint32_t(0)); });
if (truthy(get(q2_11072, NM(62), SITE(5910)))) {
{
(void)({ const Value t9123 = c2_11066->v; ({ const Value t9124[] = {Value(0.16), Value(0.94)}; invoke(t9123, NM(166), SITE(5911), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = c2_11066->v; ({ const Value t9126[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9125, NM(212), SITE(5912), t9126, uint32_t(4)); }); });
(void)({ const Value t9127 = c2_11066->v; ({ const Value t9128[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9127, NM(212), SITE(5913), t9128, uint32_t(4)); }); });
(void)({ const Value t9129 = c2_11066->v; invoke(t9129, NM(164), SITE(5914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11072, NM(798), SITE(5915)))) {
{
(void)({ const Value t9130 = c2_11066->v; ({ const Value t9131[] = {Value(0.4), Value(0.62)}; invoke(t9130, NM(166), SITE(5916), t9131, uint32_t(2)); }); });
(void)({ const Value t9132 = c2_11066->v; ({ const Value t9133[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9132, NM(212), SITE(5917), t9133, uint32_t(4)); }); });
(void)({ const Value t9134 = c2_11066->v; invoke(t9134, NM(164), SITE(5918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29863
Value w774(const Call& c) { (void)c;   const Value c2_12157 = c.fn->held_()[0];  const Value t12567 = listOf(c[0]); Value V3_12215 = element(t12567, 0.0); Value x_12216 = element(t12567, 1.0); Value y_12217 = element(t12567, 2.0); Value e_12218 = c[1]; 
return ({ const Value t12568 = c2_12157; const Value t12569 = element(t12568, (truthy(e_12218) ? TX(102) : TX(103))); ({ const Value t12570[] = {({ const Value t12571 = V3_12215; ({ const Value t12572[] = {x_12216}; invoke(t12571, NM(83), SITE(8045), t12572, uint32_t(1)); }); }), ({ const Value t12573 = V3_12215; ({ const Value t12574[] = {y_12217, x_12216}; invoke(t12573, NM(241), SITE(8046), t12574, uint32_t(2)); }); })}; call(t12569, t12568, t12570, uint32_t(2)); }); });
}
// function 30211
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12408 = c.fn->held_()[0];  const Value t12838 = listOf(c[0]); Value x_12445 = element(t12838, 0.0); Value y_12446 = element(t12838, 1.0); Value q2_12447 = c[1]; 
return ({ const Value t12839 = c2_12408; const Value t12840 = element(t12839, (truthy(q2_12447) ? TX(102) : TX(103))); ({ const Value t12841[] = {({ const Value t12842 = self; ({ const Value t12843[] = {x_12445}; invoke(t12842, NM(83), SITE(8224), t12843, uint32_t(1)); }); }), ({ const Value t12844 = self; ({ const Value t12845[] = {y_12446}; invoke(t12844, NM(241), SITE(8225), t12845, uint32_t(1)); }); })}; call(t12840, t12839, t12841, uint32_t(2)); }); });
}
// function 31977
Value w993(const Call& c) { (void)c;     Value a2_13054 = c[0]; 
return ({ const Value t15123 = a2_13054; ({ const Value t15124[] = {Value(1.0)}; invoke(t15123, NM(924), SITE(9644), t15124, uint32_t(1)); }); });
}
// function 32060
Value w1000(const Call& c) { (void)c;     Value S37_13072 = c[0]; 
return ({ Obj* t15278 = object(5); copyInto(t15278, ({ const Value t15279 = S37_13072; ({ const Value t15280[] = {TX(672)}; invoke(t15279, NM(909), SITE(9765), t15280, uint32_t(1)); }); })); t15278->put(NM(143), Value(2.0)); t15278->put(NM(144), TX(1023)); t15278->put(NM(667), Value(1.0)); t15278->put(NM(653), TX(1024)); Value{t15278}; });
}
// function 32226
Value w1034(const Call& c) { (void)c;     Value S37_13140 = c[0]; 
return ({ Obj* t15644 = object(3); copyInto(t15644, ({ const Value t15645 = S37_13140; ({ const Value t15646[] = {TX(718)}; invoke(t15645, NM(909), SITE(10019), t15646, uint32_t(1)); }); })); t15644->put(NM(143), Value(4.0)); t15644->put(NM(144), ({ const Value t15647 = S37_13140; ({ const Value t15648[] = {TX(838), TX(940), TX(837)}; invoke(t15647, NM(919), SITE(10020), t15648, uint32_t(3)); }); })); Value{t15644}; });
}
// function 32973
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13380 = c[0]; 
Value a2_13381 = ({ const Value t17377 = S37_13380; ({ const Value t17378[] = {TX(910), null, made(SHAPE(197), {Value((num(element(get(S37_13380, NM(322), SITE(11143)), 0.0)) - 1.0)), get(S37_13380, NM(108), SITE(11144))})}; invoke(t17377, NM(921), SITE(11145), t17378, uint32_t(3)); }); }); Value b_13382 = ({ const Value t17379 = S37_13380; ({ const Value t17380[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_13380, NM(322), SITE(11146)), 1.0), Value(1.0)), get(S37_13380, NM(108), SITE(11147))})}; invoke(t17379, NM(921), SITE(11148), t17380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17381 = S37_13380; ({ const Value t17382[] = {({ const Value t17383 = a2_13381; ({ const Value t17384[] = {Value((num(get(S37_13380, NM(7), SITE(11149))) - 0.5)), get(S37_13380, NM(108), SITE(11150))}; invoke(t17383, NM(918), SITE(11151), t17384, uint32_t(2)); }); }), ({ const Value t17385 = b_13382; ({ const Value t17386[] = {add(get(S37_13380, NM(7), SITE(11152)), Value(0.5)), get(S37_13380, NM(108), SITE(11153))}; invoke(t17385, NM(918), SITE(11154), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(270), SITE(11155), t17382, uint32_t(2)); }); })});
(void)({ const double t17387 = 1.0; set(a2_13381, NM(114), Value(t17387), SITE(11156)); t17387; });
(void)({ const double t17388 = (-1.0); set(b_13382, NM(114), Value(t17388), SITE(11157)); t17388; });
(void)({ const Value t17389 = S37_13380; ({ const Value t17390[] = {TX(1132), Value((-14.0)), a2_13381}; invoke(t17389, NM(902), SITE(11158), t17390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17391 = S37_13380; ({ const Value t17392[] = {Value(3.0)}; invoke(t17391, NM(856), SITE(11159), t17392, uint32_t(1)); }); })});
(void)({ const Value t17393 = S37_13380; ({ const Value t17394[] = {TX(1084), Value((-10.0)), a2_13381}; invoke(t17393, NM(902), SITE(11160), t17394, uint32_t(3)); }); });
Value f3_13383 = ({ const Value t17395 = S37_13380; ({ const Value t17396[] = {TX(1133), get(S37_13380, NM(7), SITE(11161)), Value((num(get(S37_13380, NM(108), SITE(11162))) - 0.1))}; invoke(t17395, NM(927), SITE(11163), t17396, uint32_t(3)); }); });
Value t_13384 = Value(0.0);
while (less(t_13384, Value(2.2), 0)) {
{
(void)(t_13384 = ({ Value t17397 = t_13384; add(t17397, (co_await Rest{undefined})); }));
(void)({ const double t17399 = ({ double t17398 = (num(get(S37_13380, NM(7), SITE(11164))) - 0.3); (t17398 + (0.2 * std::sin((num(t_13384) * 17.0)))); }); set(a2_13381, NM(7), Value(t17399), SITE(11165)); t17399; });
(void)({ const Value t17401 = ({ Value t17400 = add(get(S37_13380, NM(7), SITE(11166)), Value(0.3)); add(t17400, Value((0.2 * std::cos((num(t_13384) * 15.0))))); }); set(b_13382, NM(7), t17401, SITE(11167)); t17401; });
}
}
(void)({ const bool t17402 = true; set(f3_13383, NM(928), Value(t17402), SITE(11168)); t17402; });
Value o_13385 = ({ const Value t17403 = S37_13380; ({ const Value t17404[] = {TX(684), ({ const Value t17405 = S37_13380; ({ const Value t17406[] = {TX(12), TX(9)}; invoke(t17405, NM(919), SITE(11169), t17406, uint32_t(2)); }); })}; invoke(t17403, NM(920), SITE(11170), t17404, uint32_t(2)); }); });
(void)({ const Value t17407 = S37_13380; ({ const Value t17408[] = {({ const Value t17409 = Value(function(w1143, "", 0, {o_13385, S37_13380}, 0)); call(t17409, undefined, nullptr, uint32_t(0)); })}; invoke(t17407, NM(317), SITE(11171), t17408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17410 = S37_13380; ({ const Value t17411[] = {({ const Value t17412 = a2_13381; ({ const Value t17413[] = {Value((num(element(get(S37_13380, NM(322), SITE(11172)), 0.0)) - 1.0)), get(S37_13380, NM(108), SITE(11173)), made(SHAPE(181), {Value(5.0)})}; invoke(t17412, NM(918), SITE(11174), t17413, uint32_t(3)); }); }), ({ const Value t17414 = b_13382; ({ const Value t17415[] = {add(element(get(S37_13380, NM(322), SITE(11175)), 1.0), Value(1.0)), get(S37_13380, NM(108), SITE(11176)), made(SHAPE(181), {Value(5.0)})}; invoke(t17414, NM(918), SITE(11177), t17415, uint32_t(3)); }); })}; invoke(t17410, NM(270), SITE(11178), t17411, uint32_t(2)); }); })});
(void)({ const bool t17417 = ({ const bool t17416 = true; set(b_13382, NM(928), Value(t17416), SITE(11179)); t17416; }); set(a2_13381, NM(928), Value(t17417), SITE(11180)); t17417; });
(void)(co_await Each{({ const Value t17418 = S37_13380; ({ const Value t17419[] = {Value(function(w1144, "", 0, {o_13385}, 2)), Value(60.0)}; invoke(t17418, NM(935), SITE(11181), t17419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33654
Value w1216(const Call& c) { (void)c;     Value a2_13539 = c[0]; 
return ({ const Value t18828 = a2_13539; ({ const Value t18829[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18828, NM(924), SITE(12195), t18829, uint32_t(2)); }); });
}
// function 34112
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13678 = c[0]; 
Value a2_13679 = ({ const Value t19626 = S37_13678; ({ const Value t19627[] = {({ const Value t19628 = S37_13678; ({ const Value t19629[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19628, NM(919), SITE(12680), t19629, uint32_t(4)); }); }), TX(12)}; invoke(t19626, NM(920), SITE(12681), t19627, uint32_t(2)); }); }); Value b_13680 = (truthy(({ const Value t19634 = S37_13678; ({ const Value t19635[] = {Value(0.5)}; invoke(t19634, NM(221), SITE(12684), t19635, uint32_t(1)); }); })) ? ({ const Value t19630 = S37_13678; ({ const Value t19631[] = {({ const Value t19632 = S37_13678; ({ const Value t19633[] = {TX(886), TX(672)}; invoke(t19632, NM(919), SITE(12682), t19633, uint32_t(2)); }); }), TX(12)}; invoke(t19630, NM(920), SITE(12683), t19631, uint32_t(2)); }); }) : null);
if (truthy(b_13680)) {
(void)({ const Value t19636 = S37_13678; ({ const Value t19637[] = {({ const Value t19638 = b_13680; ({ const Value t19639[] = {Value((G.SCOPE_1087 - 1.6)), Value(27.0)}; invoke(t19638, NM(918), SITE(12685), t19639, uint32_t(2)); }); })}; invoke(t19636, NM(317), SITE(12686), t19637, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19640 = a2_13679; ({ const Value t19641[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35)}; invoke(t19640, NM(918), SITE(12687), t19641, uint32_t(2)); }); })});
(void)({ const double t19642 = 1.0; set(a2_13679, NM(114), Value(t19642), SITE(12688)); t19642; });
if (less(get(a2_13679, NM(135), SITE(12689)), Value(0.8), 0)) {
(void)({ const double t19643 = 0.0; set(a2_13679, NM(635), Value(t19643), SITE(12690)); t19643; });
}
(void)({ const Value t19644 = S37_13678; ({ const Value t19645[] = {TX(951), Value((-28.0)), a2_13679}; invoke(t19644, NM(902), SITE(12691), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = a2_13679; ({ const Value t19647[] = {TX(682), Value(1.0)}; invoke(t19646, NM(922), SITE(12692), t19647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19648 = a2_13679; ({ const Value t19649[] = {TX(960), ({ const Value t19650 = S37_13678; ({ const Value t19651[] = {Value(9.0), Value(18.0)}; invoke(t19650, NM(115), SITE(12693), t19651, uint32_t(2)); }); })}; invoke(t19648, NM(922), SITE(12694), t19649, uint32_t(2)); }); })});
if (truthy(b_13680)) {
{
(void)({ const double t19652 = 1.0; set(b_13680, NM(114), Value(t19652), SITE(12695)); t19652; });
(void)(co_await Each{({ const Value t19653 = S37_13678; ({ const Value t19654[] = {({ const Value t19655 = a2_13679; ({ const Value t19656[] = {TX(470), Value(2.4)}; invoke(t19655, NM(922), SITE(12696), t19656, uint32_t(2)); }); }), ({ const Value t19657 = b_13680; ({ const Value t19658[] = {TX(959), Value(1.6)}; invoke(t19657, NM(922), SITE(12697), t19658, uint32_t(2)); }); })}; invoke(t19653, NM(270), SITE(12698), t19654, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19659 = S37_13678; ({ Arr* t19660 = array(2); t19660->push(({ const Value t19661 = a2_13679; ({ const Value t19662[] = {Value((-1.0))}; invoke(t19661, NM(924), SITE(12699), t19662, uint32_t(1)); }); })); spread(t19660, (truthy(b_13680) ? listed({({ const Value t19663 = b_13680; ({ const Value t19664[] = {Value((-1.0))}; invoke(t19663, NM(924), SITE(12700), t19664, uint32_t(1)); }); })}) : Value(array()))); const Value t19660r = invoke(t19659, NM(270), SITE(12701), t19660->a, uint32_t(t19660->n)); keep(t19660); t19660r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34796
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13910 = c[0]; Value i_13911 = c[1]; 
return ({ const Value t21120 = a2_13910; ({ const Value t21121[] = {Value(({ double t21122 = G.BOARD_1086; (t21122 + (truthy(i_13911) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1119}; invoke(t21120, NM(918), SITE(13649), t21121, uint32_t(3)); }); });
}
// function 35136
Value w1381(const Call& c) { (void)c;   const Value more7_14020 = c.fn->held_()[0];   
return ({ const Value t21827 = more7_14020; ({ const Value t21828[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21827, NM(304), SITE(14107), t21828, uint32_t(1)); }); });
}
// touch 36872
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14317 = c[0]; Value a2_14318 = c[1]; Value x_14319 = c[2]; Value z_14320 = c[3]; Value t23277 = c[4]; if (t23277.undef()) t23277 = Value(object()); const Value t23278 = t23277; needObject(t23278); Value t23279 = get(t23278, NM(523), SITE(15061)); if (t23279.undef()) t23279 = Value(false); Value still12_14321 = t23279; Value t23280 = get(t23278, NM(978), SITE(15062)); if (t23280.undef()) t23280 = Value(true); Value solid3_14322 = t23280; Value t23281 = get(t23278, NM(979), SITE(15063)); if (t23281.undef()) t23281 = Value(true); Value others_14323 = t23281; 
const Value t23283 = listOf(({ const Value t23282 = f1462(a2_14318); truthy(t23282) ? t23282 : listed({Value(0.2), Value(0.15)}); })); Value w_14324 = element(t23283, 0.0); Value d_14325 = element(t23283, 1.0);
if (truthy(solid3_14322)) {
{
for (Walk t23284(({ const Value t23285 = L3_14317; invoke(t23285, NM(980), SITE(15064), nullptr, uint32_t(0)); })); t23284.next();) { Value s2_14326 = t23284.now();
if ((({ Value t23288 = ({ const Value t23286[] = {Value((num(x_14319) - num(get(s2_14326, NM(7), SITE(15065)))))}; call(G.abs6_1142, undefined, t23286, uint32_t(1)); }); less(t23288, ({ Value t23287 = get(s2_14326, NM(4), SITE(15066)); add(t23287, Value((num(w_14324) * 0.8))); }), 0); }) && ({ Value t23291 = ({ const Value t23289[] = {Value((num(z_14320) - num(get(s2_14326, NM(108), SITE(15067)))))}; call(G.abs6_1142, undefined, t23289, uint32_t(1)); }); less(t23291, ({ Value t23290 = get(s2_14326, NM(217), SITE(15068)); add(t23290, Value((num(d_14325) * 0.8))); }), 0); }))) {
return s2_14326;
}
}
}
}
if (!truthy(others_14323)) {
return null;
}
for (Walk t23292(f1474(L3_14317)); t23292.next();) { Value b_14327 = t23292.now();
if ((((((!equal(get(b_14327, NM(95), SITE(15069)), a2_14318) && !truthy(({ const Value t23294 = still12_14321; !truthy(t23294) ? t23294 : Value(({ Value t23293 = get(get(b_14327, NM(95), SITE(15070)), NM(111), SITE(15071)); !equal(t23293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14327, NM(95), SITE(15072)), NM(957), SITE(15073)), a2_14318)) && ({ Value t23295 = get(a2_14318, NM(957), SITE(15074)); !equal(t23295, get(b_14327, NM(95), SITE(15075))); })) && !truthy(({ const Value t23296[] = {a2_14318, get(b_14327, NM(95), SITE(15076))}; call(G.own3_1154, undefined, t23296, uint32_t(2)); }))) && less(({ const Value t23297[] = {x_14319, z_14320, b_14327, get(get(b_14327, NM(95), SITE(15077)), NM(7), SITE(15078)), get(get(b_14327, NM(95), SITE(15079)), NM(108), SITE(15080)), ({ Value t23298 = add(w_14324, get(b_14327, NM(4), SITE(15081))); add(t23298, Value(G.AIR4_1153)); }), ({ Value t23299 = add(d_14325, get(b_14327, NM(217), SITE(15082))); add(t23299, Value(G.AIR4_1153)); })}; call(G.deep_1155, undefined, t23297, uint32_t(7)); }), Value(1.0), 0))) {
return b_14327;
}
}
return null;
}
// function 44631
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value l_15511 = c[0]; 
return ({ const Value t25827 = ({ const Value t25826[] = {l_15511}; call(G.split_1275, undefined, t25826, uint32_t(1)); }); ({ const Value t25828[] = {Value(function(w1617, "", 1, {ax2_15500}, 2))}; invoke(t25827, NM(16), SITE(16908), t25828, uint32_t(1)); }); });
}
// f3 45000
Value f1658(Value q2_15731, Value col_15732, Value base10_15585, double al_15718, Value ctx_15557, Value line8_15728, Value free4_15722, double W8_15582, double u_15583) { 
(void)({ const double t26465 = (num(base10_15585) * al_15718); set(ctx_15557, NM(45), Value(t26465), SITE(17484)); t26465; });
(void)({ const Value t26466 = line8_15728; set(ctx_15557, NM(158), t26466, SITE(17485)); t26466; });
(void)({ const double t26467 = ((truthy(free4_15722) ? (W8_15582 * 1.5) : 1.0) / u_15583); set(ctx_15557, NM(162), Value(t26467), SITE(17486)); t26467; });
(void)({ const Value t26468 = ctx_15557; ({ const Value t26469[] = {q2_15731}; invoke(t26468, NM(163), SITE(17487), t26469, uint32_t(1)); }); });
(void)({ const Value t26470 = col_15732; set(ctx_15557, NM(25), t26470, SITE(17488)); t26470; });
(void)({ const Value t26471 = ctx_15557; ({ const Value t26472[] = {q2_15731}; invoke(t26471, NM(161), SITE(17489), t26472, uint32_t(1)); }); });
return undefined;
}
// rays 47474
Value f1717(Value K_16353, Value H6_16354) { Globals& G = *now_; 
const Value t28050 = K_16353; needObject(t28050); Value c2_16355 = get(t28050, NM(128), SITE(18375)); Value L3_16356 = get(t28050, NM(171), SITE(18376)); Value box10_16357 = get(t28050, NM(82), SITE(18377)); Value right_16358 = get(t28050, NM(300), SITE(18378)); Value yh_16359 = get(t28050, NM(612), SITE(18379)); Value f3_16360 = get(t28050, NM(181), SITE(18380)); Value here3_16361 = get(t28050, NM(120), SITE(18381)); Value world_16362 = get(t28050, NM(119), SITE(18382)); Value st4_16363 = get(t28050, NM(121), SITE(18383)); Value s2_16364 = get(t28050, NM(77), SITE(18384)); Value a2_16365 = ({ Value t28052; t28052 = ({ const Value t28053 = get(H6_16354, NM(90), SITE(18385)); if (t28053.none()) goto L28051; get(t28053, NM(95), SITE(18386)); }); L28051: t28052; });
(void)({ const Value t28054 = null; set(H6_16354, NM(661), t28054, SITE(18387)); t28054; });
if ((!truthy(a2_16365) || !truthy(call(G.DOM7_1411, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16366 = ({ const Value t28055[] = {({ Value t28057 = ({ Value t28056 = get(a2_16365, NM(1145), SITE(18388)); add(t28056, get(a2_16365, NM(568), SITE(18389))); }); add(t28057, Value((0.6 * num(get(a2_16365, NM(1146), SITE(18390)))))); })}; call(G.clamp4_220, undefined, t28055, uint32_t(1)); }); Value cl_16367 = get(here3_16361, NM(186), SITE(18391)); Value el2_16368 = get(L3_16356, NM(324), SITE(18392));
double on13_16369 = ({ double t28078 = ({ double t28075 = ({ double t28072 = ({ double t28070 = ({ double t28069 = ({ double t28067 = ({ double t28065 = ({ double t28064 = ({ Value t28060 = ({ const Value t28058[] = {cl_16367, Value(0.28), Value(0.55)}; call(G.ease_223, undefined, t28058, uint32_t(3)); }); (num(t28060) * (1.0 - num(({ const Value t28059[] = {cl_16367, Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t28059, uint32_t(3)); })))); }); (t28064 * num(({ const Value t28061[] = {({ const Value t28062[] = {get(world_16362, NM(106), SITE(18393)), Value(881.0), Value(({ double t28063 = (num(get(st4_16363, NM(122), SITE(18394))) * 0.8); (t28063 + (num(s2_16364) / 40000.0)); }))}; call(G.noise_225, undefined, t28062, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t28061, uint32_t(3)); }))); }); Jmax(t28065, (num(lid6_16366) * 0.95)); }); (t28067 * num(({ const Value t28066[] = {el2_16368, Value((-0.6)), Value(3.0)}; call(G.ease_223, undefined, t28066, uint32_t(3)); }))); }); (t28069 * (1.0 - num(({ const Value t28068[] = {el2_16368, Value(34.0), Value(52.0)}; call(G.ease_223, undefined, t28068, uint32_t(3)); })))); }); (t28070 * (1.0 - num(get(L3_16356, NM(1147), SITE(18395))))); }); (t28072 * (1.0 - (0.75 * num(({ const Value t28071 = get(here3_16361, NM(103), SITE(18396)); truthy(t28071) ? t28071 : Value(0.0); }))))); }); (t28075 * (1.0 - num(({ const Value t28073[] = {({ const Value t28074 = get(here3_16361, NM(189), SITE(18397)); truthy(t28074) ? t28074 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_223, undefined, t28073, uint32_t(3)); })))); }); (t28078 * (truthy(get(({ const Value t28077 = ({ Value t28076 = get(get(world_16362, NM(78), SITE(18398)), NM(392), SITE(18399)); element(t28076, get(here3_16361, NM(376), SITE(18400))); }); truthy(t28077) ? t28077 : Value(object()); }), NM(478), SITE(18401))) ? 0.6 : 1.0)); });
if (((on13_16369 < 0.02) || ((num(yh_16359) - num(get(box10_16357, NM(8), SITE(18402)))) < 20.0))) {
return undefined;
}
Value P14_16370 = ({ const Value t28079[] = {K_16353}; call(G.place2_1410, undefined, t28079, uint32_t(1)); });
if (less(get(P14_16370, NM(197), SITE(18403)), Value(0.0), 2)) {
return undefined;
}
double w_16371 = (num(right_16358) - num(get(box10_16357, NM(7), SITE(18404)))); double h4_16372 = (num(yh_16359) - num(get(box10_16357, NM(8), SITE(18405)))); double kx2_16373 = (G.GW_1402 / w_16371); double ky2_16374 = (G.GH_1403 / h4_16372); Value q2_16375 = ({ const Value t28081 = H6_16354; Value t28080 = get(t28081, NM(1148), SITE(18406)); if (!truthy(t28080)) { t28080 = made(SHAPE(314), {({ const Value t28082[] = {Value(({ double t28083 = G.GW_1402; (t28083 * G.GH_1403); }))}; construct(global(NM(510), SITE(18408)), t28082, uint32_t(1)); }), ({ const Value t28084[] = {Value(({ double t28085 = G.GW_1402; (t28085 * G.GH_1403); }))}; construct(global(NM(510), SITE(18409)), t28084, uint32_t(1)); }), ({ const Value t28086[] = {Value(({ double t28087 = G.GW_1402; (t28087 * G.GH_1403); }))}; construct(global(NM(510), SITE(18410)), t28086, uint32_t(1)); }), ({ const Value t28088[] = {Value(({ double t28089 = G.GW_1402; (t28089 * G.GH_1403); }))}; construct(global(NM(510), SITE(18411)), t28088, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28081, NM(1148), t28080, SITE(18407)); } t28080; });
if (!truthy(get(q2_16375, NM(675), SITE(18412)))) {
{
(void)({ const Value t28090 = ({ double t28094 = G.GW_1402; f1715(Value(t28094), Value(G.GH_1403), undefined, undefined); }); const Value t28091 = t28090; needObject(t28091); ({ const Value t28092 = get(t28091, NM(675), SITE(18413)); set(q2_16375, NM(675), t28092, SITE(18414)); t28092; }); ({ const Value t28093 = get(t28091, NM(236), SITE(18415)); set(q2_16375, NM(236), t28093, SITE(18416)); t28093; }); t28090; });
(void)({ const Value t28100 = ({ Value t28096; t28096 = ({ const Value t28097 = get(q2_16375, NM(236), SITE(18417)); const Value t28098 = get(t28097, NM(628), SITE(18418)); if (t28098.none()) goto L28095; ({ const Value t28099[] = {Value(G.GW_1402), Value(G.GH_1403)}; call(t28098, t28097, t28099, uint32_t(2)); }); }); L28095: t28096; }); set(q2_16375, NM(1149), t28100, SITE(18419)); t28100; });
(void)({ const Value t28101 = ({ double t28105 = G.PW_1404; f1715(Value(t28105), Value(G.PH_1405), undefined, undefined); }); const Value t28102 = t28101; needObject(t28102); ({ const Value t28103 = get(t28102, NM(675), SITE(18420)); set(q2_16375, NM(459), t28103, SITE(18421)); t28103; }); ({ const Value t28104 = get(t28102, NM(236), SITE(18422)); set(q2_16375, NM(1150), t28104, SITE(18423)); t28104; }); t28101; });
(void)({ const Value t28111 = ({ Value t28107; t28107 = ({ const Value t28108 = get(q2_16375, NM(1150), SITE(18424)); const Value t28109 = get(t28108, NM(628), SITE(18425)); if (t28109.none()) goto L28106; ({ const Value t28110[] = {Value(G.PW_1404), Value(G.PH_1405)}; call(t28109, t28108, t28110, uint32_t(2)); }); }); L28106: t28107; }); set(q2_16375, NM(1151), t28111, SITE(18426)); t28111; });
}
}
if (!truthy(({ Value t28113; t28113 = ({ const Value t28114 = get(q2_16375, NM(1149), SITE(18427)); if (t28114.none()) goto L28112; get(t28114, NM(629), SITE(18428)); }); L28112: t28113; }))) {
return undefined;
}
if (truthy(({ const bool t28117 = ({ double t28116 = ({ Value t28115 = get(H6_16354, NM(115), SITE(18429)); (num(t28115) - num(get(q2_16375, NM(115), SITE(18430)))); }); (t28116 >= G.EVERY3_1407); }); t28117 ? Value(t28117) : get(get(H6_16354, NM(1152), SITE(18431)), NM(949), SITE(18432)); }))) {
{
double dt_16377 = ({ Value t28118 = get(K_16353, NM(123), SITE(18433)); (num(t28118) - num(get(q2_16375, NM(123), SITE(18434)))); }); Value whole3_16378 = ({ const bool t28119 = (!((dt_16377 >= 0.0) && (dt_16377 < 4.0)) || (std::fabs((num(s2_16364) - num(get(q2_16375, NM(77), SITE(18435))))) > ((60.0 * dt_16377) + 200.0))); t28119 ? Value(t28119) : get(get(H6_16354, NM(1152), SITE(18436)), NM(949), SITE(18437)); }); double flow2_16379 = (truthy(whole3_16378) ? 1.0 : (1.0 - std::exp(((-dt_16377) / G.CALM2_1408))));
(void)({ const Value t28120 = get(K_16353, NM(123), SITE(18438)); set(q2_16375, NM(123), t28120, SITE(18439)); t28120; });
(void)({ const Value t28121 = s2_16364; set(q2_16375, NM(77), t28121, SITE(18440)); t28121; });
(void)({ const Value t28122 = listed({get(P14_16370, NM(83), SITE(18441)), get(P14_16370, NM(241), SITE(18442)), Value(h4_16372)}); set(q2_16375, NM(262), t28122, SITE(18443)); t28122; });
(void)({ const Value t28123 = get(H6_16354, NM(115), SITE(18444)); set(q2_16375, NM(115), t28123, SITE(18445)); t28123; });
const Value t28124 = q2_16375; needObject(t28124); Value T4_16380 = get(t28124, NM(830), SITE(18446)); Value B12_16381 = get(t28124, NM(799), SITE(18447)); Value R3_16382 = get(t28124, NM(90), SITE(18448)); Value S37_16383 = get(t28124, NM(601), SITE(18449));
(void)({ const Value t28125 = T4_16380; ({ const Value t28126[] = {Value(1.0)}; invoke(t28125, NM(161), SITE(18450), t28126, uint32_t(1)); }); });
for (Walk t28127(get(H6_16354, NM(1125), SITE(18451))); t28127.next();) { const Value t28128 = listOf(t28127.now()); Value e_16401 = element(t28128, 0.0); Value x_16402 = element(t28128, 1.0); Value y_16403 = element(t28128, 2.0); Value W8_16404 = element(t28128, 3.0); Value t_16405 = element(t28128, 4.0); Value al_16406 = element(t28128, 5.0);
{
Value m3_16407 = get(e_16401, NM(95), SITE(18452));
if (!truthy(m3_16407)) {
continue;
}
double i0_16408 = Jmax(0.0, std::ceil((((num(x_16402) - num(get(box10_16357, NM(7), SITE(18453)))) * kx2_16373) - 0.5))); double i1_16409 = ({ double t28130 = (G.GW_1402 - 1.0); Jmin(t28130, std::floor(((({ Value t28129 = add(x_16402, W8_16404); (num(t28129) - num(get(box10_16357, NM(7), SITE(18454)))); }) * kx2_16373) - 0.5))); }); double j0_16410 = Jmax(0.0, std::ceil((((num(y_16403) - num(get(box10_16357, NM(8), SITE(18455)))) * ky2_16374) - 0.5))); double j1_16411 = ({ double t28132 = (G.GH_1403 - 1.0); Jmin(t28132, std::floor(((({ Value t28131 = add(y_16403, t_16405); (num(t28131) - num(get(box10_16357, NM(8), SITE(18456)))); }) * ky2_16374) - 0.5))); }); double ax2_16412 = ((num(get(e_16401, NM(619), SITE(18457))) / num(W8_16404)) / kx2_16373); double ay2_16413 = ((num(get(e_16401, NM(1153), SITE(18458))) / num(t_16405)) / ky2_16374); double bx2_16414 = ((({ double t28133 = (num(add(get(box10_16357, NM(7), SITE(18459)), Value((0.5 / kx2_16373)))) - num(x_16402)); (t28133 * num(get(e_16401, NM(619), SITE(18460)))); }) / num(W8_16404)) - 0.5); double by3_16415 = ((({ double t28134 = (num(add(get(box10_16357, NM(8), SITE(18461)), Value((0.5 / ky2_16374)))) - num(y_16403)); (t28134 * num(get(e_16401, NM(1153), SITE(18462)))); }) / num(t_16405)) - 0.5); Value cw_16416 = get(e_16401, NM(619), SITE(18463)); double xe_16417 = (num(cw_16416) - 1.0); double ye_16418 = (num(get(e_16401, NM(1153), SITE(18464))) - 1.0);
{ double j_16419 = j0_16410;
for (; (j_16419 <= j1_16411); (j_16419 = (j_16419 + 1.0))) {
{
Value y__16420 = ({ const Value t28136[] = {Value((by3_16415 + (j_16419 * ay2_16413))), Value(0.0), Value(ye_16418)}; call(G.clamp4_220, undefined, t28136, uint32_t(3)); }); double v_16421 = double(i32(num(y__16420)) | i32(0.0)); double fy2_16422 = (num(y__16420) - v_16421); double o_16423 = (v_16421 * num(cw_16416)); double o2_16424 = (Jmin(ye_16418, (v_16421 + 1.0)) * num(cw_16416));
{ double i_16425 = i0_16408;
for (; (i_16425 <= i1_16409); (i_16425 = (i_16425 + 1.0))) {
{
Value x__16426 = ({ const Value t28138[] = {Value((bx2_16414 + (i_16425 * ax2_16412))), Value(0.0), Value(xe_16417)}; call(G.clamp4_220, undefined, t28138, uint32_t(3)); }); double u_16427 = double(i32(num(x__16426)) | i32(0.0)); double u2_16428 = Jmin(xe_16417, (u_16427 + 1.0)); double fx2_16429 = (num(x__16426) - u_16427); Value a3_16430 = element(m3_16407, ((o_16423 + u_16427) * 4.0)); Value b_16431 = element(m3_16407, ((o2_16424 + u_16427) * 4.0));
(void)({ const Value t28139 = T4_16380; const Value t28140 = Value(({ double t28144 = ({ double t28143 = j_16419; (t28143 * G.GW_1402); }); (t28144 + i_16425); })); const Value t28141 = element(t28139, t28140); const double t28142 = (num(t28141) * ({ double t28145 = (1.0 - (((num(add(a3_16430, Value(((num(element(m3_16407, ((o_16423 + u2_16428) * 4.0))) - num(a3_16430)) * fx2_16429)))) * (1.0 - fy2_16422)) / 255.0) * num(al_16406))); (t28145 - (((num(add(b_16431, Value(((num(element(m3_16407, ((o2_16424 + u2_16428) * 4.0))) - num(b_16431)) * fx2_16429)))) * fy2_16422) / 255.0) * num(al_16406))); })); put(t28139, t28140, Value(t28142)); t28142; });
}
} }
}
} }
}
}
Value Q2_16384 = ({ const Value t28147 = q2_16375; Value t28146 = get(t28147, NM(1154), SITE(18465)); if (!truthy(t28146)) { t28146 = ({ const Value t28148[] = {Value(({ double t28149 = (G.GW_1402 + 1.0); (t28149 * (G.GH_1403 + 1.0)); }))}; construct(global(NM(510), SITE(18467)), t28148, uint32_t(1)); }); set(t28147, NM(1154), t28146, SITE(18466)); } t28146; }); double r__16385 = 11.0;
{ double j_16439 = 0.0;
for (; ({ double t28151 = j_16439; (t28151 < G.GH_1403); }); (j_16439 = (j_16439 + 1.0))) {
{
Value sum5_16440 = Value(0.0);
{ double i_16441 = 0.0;
for (; ({ double t28153 = i_16441; (t28153 < G.GW_1402); }); (i_16441 = (i_16441 + 1.0))) {
{
(void)(sum5_16440 = ({ Value t28156 = sum5_16440; add(t28156, element(T4_16380, ({ double t28155 = ({ double t28154 = j_16439; (t28154 * G.GW_1402); }); (t28155 + i_16441); }))); }));
(void)({ double t28163 = (({ double t28161 = ({ double t28160 = (j_16439 + 1.0); (t28160 * (G.GW_1402 + 1.0)); }); (t28161 + i_16441); }) + 1.0); ({ const Value t28162 = ({ Value t28159 = element(Q2_16384, (({ double t28158 = ({ double t28157 = j_16439; (t28157 * (G.GW_1402 + 1.0)); }); (t28158 + i_16441); }) + 1.0)); add(t28159, sum5_16440); }); put(Q2_16384, Value(t28163), t28162); t28162; }); });
}
} }
}
} }
double sx_16387 = (({ Value t28164 = get(P14_16370, NM(83), SITE(18468)); (num(t28164) - num(get(box10_16357, NM(7), SITE(18469)))); }) * kx2_16373); double sy_16388 = (({ Value t28165 = get(P14_16370, NM(241), SITE(18470)); (num(t28165) - num(get(box10_16357, NM(8), SITE(18471)))); }) * ky2_16374); double edge5_16389 = ({ double t28166 = G.GH_1403; (t28166 * (1.0 - Jmin(0.6, ((num(f3_16360) * 0.085) / h4_16372)))); }); double wide4_16390 = (G.GW_1402 * 0.42);
{ double j_16442 = 0.0;
for (; ({ double t28168 = j_16442; (t28168 < G.GH_1403); }); (j_16442 = (j_16442 + 1.0))) {
{ double i_16443 = 0.0;
for (; ({ double t28170 = i_16443; (t28170 < G.GW_1402); }); (i_16443 = (i_16443 + 1.0))) {
{
double d_16444 = (({ double t28171 = (i_16443 - sx_16387); Jhypot(t28171, ((j_16442 - sy_16388) * 1.2)); }) / wide4_16390);
(void)({ double t28187 = ({ double t28185 = ({ double t28184 = j_16442; (t28184 * G.GW_1402); }); (t28185 + i_16443); }); ({ const double t28186 = ((j_16442 > edge5_16389) ? 0.0 : (({ double t28183 = ({ Value t28180 = ({ const Value t28172[] = {element(T4_16380, ({ double t28174 = ({ double t28173 = j_16442; (t28173 * G.GW_1402); }); (t28174 + i_16443); })), Value(0.12), Value(0.42)}; call(G.ease_223, undefined, t28172, uint32_t(3)); }); (num(t28180) * num(({ const Value t28175[] = {Value(({ Value t28179 = element(T4_16380, ({ double t28177 = ({ double t28176 = j_16442; (t28176 * G.GW_1402); }); (t28177 + i_16443); })); (num(t28179) - ({ double t28178 = i_16443; f1718(t28178, j_16442, r__16385, Q2_16384); })); })), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28175, uint32_t(3)); }))); }); (t28183 * num(({ const Value t28181[] = {Value((1.0 - ({ double t28182 = i_16443; f1718(t28182, j_16442, r__16385, Q2_16384); }))), Value(0.22), Value(0.55)}; call(G.ease_223, undefined, t28181, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16444) * d_16444) * 0.55)))))); put(B12_16381, Value(t28187), Value(t28186)); t28186; }); });
}
} }
} }
{ double n3_16445 = 0.0;
for (; (n3_16445 < 3.0); (n3_16445 = (n3_16445 + 1.0))) {
{
{ double j_16446 = 0.0;
for (; ({ double t28190 = j_16446; (t28190 < G.GH_1403); }); (j_16446 = (j_16446 + 1.0))) {
{
double o_16447 = ({ double t28191 = j_16446; (t28191 * G.GW_1402); });
Value a3_16448 = element(B12_16381, o_16447); Value b_16449 = a3_16448;
{ double i_16450 = 0.0;
for (; ({ double t28193 = i_16450; (t28193 < G.GW_1402); }); (i_16450 = (i_16450 + 1.0))) {
{
Value e_16451 = element(B12_16381, (o_16447 + (({ double t28194 = i_16450; (t28194 < (G.GW_1402 - 1.0)); }) ? (i_16450 + 1.0) : i_16450)));
(void)({ double t28197 = (o_16447 + i_16450); ({ const double t28196 = (num(add(({ Value t28195 = a3_16448; add(t28195, Value((2.0 * num(b_16449)))); }), e_16451)) / 4.0); put(B12_16381, Value(t28197), Value(t28196)); t28196; }); });
(void)(a3_16448 = b_16449);
(void)(b_16449 = e_16451);
}
} }
}
} }
{ double i_16452 = 0.0;
for (; ({ double t28199 = i_16452; (t28199 < G.GW_1402); }); (i_16452 = (i_16452 + 1.0))) {
{
Value a3_16453 = element(B12_16381, i_16452); Value b_16454 = a3_16453;
{ double j_16455 = 0.0;
for (; ({ double t28201 = j_16455; (t28201 < G.GH_1403); }); (j_16455 = (j_16455 + 1.0))) {
{
double o_16456 = ({ double t28203 = ({ double t28202 = j_16455; (t28202 * G.GW_1402); }); (t28203 + i_16452); }); Value e_16457 = element(B12_16381, (({ double t28204 = j_16455; (t28204 < (G.GH_1403 - 1.0)); }) ? (o_16456 + G.GW_1402) : o_16456));
(void)({ const double t28206 = (num(add(({ Value t28205 = a3_16453; add(t28205, Value((2.0 * num(b_16454)))); }), e_16457)) / 4.0); put(B12_16381, Value(o_16456), Value(t28206)); t28206; });
(void)(a3_16453 = b_16454);
(void)(b_16454 = e_16457);
}
} }
}
} }
}
} }
Value bent2_16391 = get(get(K_16353, NM(121), SITE(18472)), NM(15), SITE(18473)); Value sunAz_16392 = get(P14_16370, NM(217), SITE(18474)); double mid5_16393 = (({ Value t28207 = add(get(box10_16357, NM(7), SITE(18475)), Value((w_16371 / 2.0))); (num(t28207) - num(get(box10_16357, NM(7), SITE(18476)))); }) * kx2_16373); double hor_16394 = ((num(yh_16359) - num(get(box10_16357, NM(8), SITE(18477)))) * ky2_16374); double su_16395 = std::tan(num(({ const Value t28208[] = {get(get(get(K_16353, NM(321), SITE(18478)), NM(262), SITE(18479)), NM(324), SITE(18480)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t28208, uint32_t(3)); })));
Value most_16396 = Value(0.0);
{ double j_16458 = 0.0;
for (; ({ double t28210 = j_16458; (t28210 < G.GH_1403); }); (j_16458 = (j_16458 + 1.0))) {
{
double sum5_16459 = 0.0;
Value high__16460 = ({ const Value t28211[] = {Value((j_16458 - sy_16388)), Value((-6.0)), Value(9.0)}; call(G.ease_223, undefined, t28211, uint32_t(3)); });
{ double i_16461 = 0.0;
for (; ({ double t28213 = i_16461; (t28213 < G.GW_1402); }); (i_16461 = (i_16461 + 1.0))) {
{
double dx_16462 = (sx_16387 - i_16461); double dy_16463 = (sy_16388 - j_16458);
double len2_16464 = ({ const double t28215 = ({ double t28214 = dx_16462; Jhypot(t28214, dy_16463); }); truthy(t28215) ? t28215 : 1.0; }); double clear__16465 = (num(({ const Value t28216[] = {Value(len2_16464), Value(7.0), Value(30.0)}; call(G.ease_223, undefined, t28216, uint32_t(3)); })) * num(high__16460)); double go4_16466 = Jmin(len2_16464, (G.GH_1403 * 0.95));
double v_16467 = 0.0;
if ((clear__16465 > 0.002)) {
{
(void)(dx_16462 = ({ double t28217 = dx_16462; (t28217 * ((go4_16466 / len2_16464) / G.STEPS_1406)); }));
(void)(dy_16463 = ({ double t28218 = dy_16463; (t28218 * ((go4_16466 / len2_16464) / G.STEPS_1406)); }));
double at14_16468 = ({ double t28221 = (Jmod(({ double t28219 = (i_16461 * 5.0); (t28219 + (j_16458 * 3.0)); }), 8.0) / 8.0); (t28221 * num(({ const Value t28220[] = {Value(len2_16464), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t28220, uint32_t(3)); }))); });
double g_16469 = 1.0; double n3_16470 = 0.0; double U2_16471 = 0.0; double V3_16472 = 0.0; double dU_16473 = 0.0; double dV_16474 = 0.0; bool curve7_16475 = false;
if (truthy(bent2_16391)) {
{
double az_16476 = ((((i_16461 - mid5_16393) / kx2_16373) / num(f3_16360)) - num(sunAz_16392));
if ((std::fabs(az_16476) < 1.3)) {
{
(void)(curve7_16475 = true);
(void)(U2_16471 = std::tan(az_16476));
(void)(V3_16472 = ((((hor_16394 - j_16458) / ky2_16374) / num(f3_16360)) / std::cos(az_16476)));
(void)(dU_16473 = ({ double t28222 = (((-U2_16471) * go4_16466) / len2_16464); (t28222 / G.STEPS_1406); }));
(void)(dV_16474 = ({ double t28223 = (((su_16395 - V3_16472) * go4_16466) / len2_16464); (t28223 / G.STEPS_1406); }));
}
}
}
}
{ double k_16477 = 1.0;
for (; ({ double t28225 = k_16477; (t28225 <= G.STEPS_1406); }); (k_16477 = (k_16477 + 1.0))) {
{
Value X_16478 = undefined; Value Y_16479 = undefined;
if (curve7_16475) {
{
double e_16487 = ((k_16477 + at14_16468) - 1.0); double u_16488 = ({ double t28226 = U2_16471; (t28226 + (dU_16473 * e_16487)); }); double z_16489 = std::atan(u_16488);
(void)(X_16478 = Value((mid5_16393 + ((num(add(Value(z_16489), sunAz_16392)) * num(f3_16360)) * kx2_16373))));
(void)(Y_16479 = Value((hor_16394 - (((({ double t28227 = V3_16472; (t28227 + (dV_16474 * e_16487)); }) * std::cos(z_16489)) * num(f3_16360)) * ky2_16374))));
}
} else {
{
(void)(X_16478 = Value(({ double t28229 = i_16461; (t28229 + ({ double t28228 = dx_16462; (t28228 * (k_16477 + at14_16468)); })); })));
(void)(Y_16479 = Value(({ double t28231 = j_16458; (t28231 + ({ double t28230 = dy_16463; (t28230 * (k_16477 + at14_16468)); })); })));
}
}
(void)(X_16478 = (less(X_16478, Value(0.0), 0) ? Value(0.0) : (({ Value t28232 = X_16478; less(t28232, Value((G.GW_1402 - 1.0)), 1); }) ? Value((G.GW_1402 - 1.0)) : X_16478)));
(void)(Y_16479 = (less(Y_16479, Value(0.0), 0) ? Value(0.0) : (({ Value t28233 = Y_16479; less(t28233, Value((G.GH_1403 - 1.0)), 1); }) ? Value((G.GH_1403 - 1.0)) : Y_16479)));
double a3_16480 = double(i32(num(X_16478)) | i32(0.0)); double b_16481 = double(i32(num(Y_16479)) | i32(0.0)); double p_16482 = (num(X_16478) - a3_16480); double r_16483 = (num(Y_16479) - b_16481); double o_16484 = ((b_16481 * G.GW_1402) + a3_16480); double a1_16485 = ((a3_16480 < (G.GW_1402 - 1.0)) ? 1.0 : 0.0); double b1_16486 = ((b_16481 < (G.GH_1403 - 1.0)) ? G.GW_1402 : 0.0);
(void)(v_16467 = ({ double t28238 = v_16467; (t28238 + ({ double t28237 = ({ double t28236 = (({ double t28234 = (num(element(B12_16381, o_16484)) * (1.0 - p_16482)); (t28234 + (num(element(B12_16381, (o_16484 + a1_16485))) * p_16482)); }) * (1.0 - r_16483)); (t28236 + (({ double t28235 = (num(element(B12_16381, (o_16484 + b1_16486))) * (1.0 - p_16482)); (t28235 + (num(element(B12_16381, ((o_16484 + b1_16486) + a1_16485))) * p_16482)); }) * r_16483)); }); (t28237 * g_16469); })); }));
(void)(n3_16470 = ({ double t28239 = n3_16470; (t28239 + g_16469); }));
(void)(g_16469 = (g_16469 * 0.965));
}
} }
(void)(v_16467 = ({ double t28240 = v_16467; (t28240 * (clear__16465 / n3_16470)); }));
}
}
(void)({ double t28244 = ({ double t28242 = ({ double t28241 = j_16458; (t28241 * G.GW_1402); }); (t28242 + i_16461); }); ({ const double t28243 = v_16467; put(R3_16382, Value(t28244), Value(t28243)); t28243; }); });
(void)(sum5_16459 = ({ double t28245 = sum5_16459; (t28245 + v_16467); }));
}
} }
(void)(sum5_16459 = ({ double t28246 = sum5_16459; (t28246 / G.GW_1402); }));
{ double i_16490 = 0.0;
for (; ({ double t28248 = i_16490; (t28248 < G.GW_1402); }); (i_16490 = (i_16490 + 1.0))) {
{
double v_16491 = ({ double t28255 = ({ double t28253 = ({ double t28252 = j_16458; (t28252 * G.GW_1402); }); (t28253 + i_16490); }); ({ const double t28254 = Jmax(0.0, ({ Value t28251 = element(R3_16382, ({ double t28250 = ({ double t28249 = j_16458; (t28249 * G.GW_1402); }); (t28250 + i_16490); })); (num(t28251) - (0.72 * sum5_16459)); })); put(R3_16382, Value(t28255), Value(t28254)); t28254; }); });
if (less(Value(v_16491), most_16396, 1)) {
(void)(most_16396 = Value(v_16491));
}
}
} }
}
} }
{ double j_16492 = 0.0;
for (; ({ double t28257 = j_16492; (t28257 < G.GH_1403); }); (j_16492 = (j_16492 + 1.0))) {
{
Value a3_16493 = element(R3_16382, ({ double t28258 = j_16492; (t28258 * G.GW_1402); })); Value b_16494 = a3_16493;
{ double i_16495 = 0.0;
for (; ({ double t28260 = i_16495; (t28260 < G.GW_1402); }); (i_16495 = (i_16495 + 1.0))) {
{
Value e_16496 = element(R3_16382, ({ double t28263 = ({ double t28261 = j_16492; (t28261 * G.GW_1402); }); (t28263 + ({ double t28262 = (G.GW_1402 - 1.0); Jmin(t28262, (i_16495 + 1.0)); })); })); double v_16497 = (num(add(({ Value t28264 = a3_16493; add(t28264, Value((2.0 * num(b_16494)))); }), e_16496)) / 4.0);
(void)(a3_16493 = b_16494);
(void)(b_16494 = e_16496);
(void)({ const double t28267 = v_16497; put(R3_16382, Value(({ double t28266 = ({ double t28265 = j_16492; (t28265 * G.GW_1402); }); (t28266 + i_16495); })), Value(t28267)); t28267; });
}
} }
}
} }
{ double j_16498 = 1.0;
for (; ({ double t28269 = j_16498; (t28269 < G.GH_1403); }); (j_16498 = (j_16498 + 1.0))) {
{ double i_16499 = 0.0;
for (; ({ double t28271 = i_16499; (t28271 < G.GW_1402); }); (i_16499 = (i_16499 + 1.0))) {
(void)({ double t28280 = ({ double t28278 = ({ double t28277 = j_16498; (t28277 * G.GW_1402); }); (t28278 + i_16499); }); ({ const double t28279 = ({ double t28276 = (0.6 * num(element(R3_16382, ({ double t28273 = ({ double t28272 = j_16498; (t28272 * G.GW_1402); }); (t28273 + i_16499); })))); (t28276 + (0.4 * num(element(R3_16382, ({ double t28275 = ({ double t28274 = (j_16498 - 1.0); (t28274 * G.GW_1402); }); (t28275 + i_16499); }))))); }); put(R3_16382, Value(t28280), Value(t28279)); t28279; }); });
} }
} }
{ double i_16500 = 0.0;
for (; ({ double t28282 = i_16500; less(Value(t28282), lengthOf(R3_16382, SITE(18481)), 0); }); (i_16500 = (i_16500 + 1.0))) {
(void)({ const Value t28283 = S37_16383; const Value t28284 = Value(i_16500); const Value t28285 = element(t28283, t28284); const Value t28286 = add(t28285, Value((({ Value t28287 = element(R3_16382, i_16500); (num(t28287) - num(element(S37_16383, i_16500))); }) * flow2_16379))); put(t28283, t28284, t28286); t28286; });
} }
(void)(most_16396 = ({ const Value t28288 = q2_16375; const Value t28290 = get(t28288, NM(3), SITE(18482)); const Value t28291 = add(t28290, Value(({ double t28293 = ({ Value t28292 = most_16396; (num(t28292) - num(get(q2_16375, NM(3), SITE(18483)))); }); (t28293 * (truthy(whole3_16378) ? 1.0 : (flow2_16379 * 0.5))); }))); set(t28288, NM(3), t28291, SITE(18484)); t28291; }));
double gain2_16397 = (1.0 / Jmax(0.1, num(most_16396))); Value C5_16398 = ({ const Value t28294 = K_16353; ({ const Value t28295[] = {get(L3_16356, NM(231), SITE(18485)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28296[] = {el2_16368, Value(5.0), Value(22.0)}; call(G.ease_223, undefined, t28296, uint32_t(3)); })))))}; invoke(t28294, NM(234), SITE(18486), t28295, uint32_t(3)); }); }); Value D9_16399 = get(get(q2_16375, NM(1149), SITE(18487)), NM(629), SITE(18488));
{ double j_16501 = 0.0;
for (; ({ double t28298 = j_16501; (t28298 < G.GH_1403); }); (j_16501 = (j_16501 + 1.0))) {
{
double t_16502 = ({ double t28300 = ({ double t28299 = G.GH_1403; (t28299 - j_16501); }); (t28300 / G.GH_1403); }); double fall3_16503 = ({ Value t28304 = ({ const Value t28301[] = {Value(({ double t28302 = j_16501; (t28302 / G.GH_1403); })), Value(0.05), Value(0.42)}; call(G.ease_223, undefined, t28301, uint32_t(3)); }); (num(t28304) * (0.62 + (0.38 * num(({ const Value t28303[] = {Value(t_16502), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t28303, uint32_t(3)); }))))); });
{ double i_16504 = 0.0;
for (; ({ double t28306 = i_16504; (t28306 < G.GW_1402); }); (i_16504 = (i_16504 + 1.0))) {
{
double o_16505 = (({ double t28308 = ({ double t28307 = j_16501; (t28307 * G.GW_1402); }); (t28308 + i_16504); }) * 4.0); double an2_16506 = ({ double t28309 = ((i_16504 - sx_16387) / kx2_16373); std::atan2(t28309, (Jmax(0.001, (j_16501 - sy_16388)) / ky2_16374)); }); double r_16507 = ({ double t28310 = (i_16504 - sx_16387); Jhypot(t28310, (j_16501 - sy_16388)); }); double th2_16508 = (0.55 + (0.9 * num(({ const Value t28311[] = {Value(({ double t28318 = ({ double t28314 = (0.6 * num(({ const Value t28312[] = {Value(r_16507), Value(10.0), Value(26.0)}; call(G.ease_223, undefined, t28312, uint32_t(3)); }))); (t28314 * num(({ const Value t28313[] = {get(world_16362, NM(106), SITE(18489)), Value(882.0), Value(((an2_16506 * 7.0) + (num(get(K_16353, NM(123), SITE(18490))) * 0.008)))}; call(G.noise_225, undefined, t28313, uint32_t(3)); }))); }); (t28318 + ({ double t28317 = (0.4 * num(({ const Value t28315[] = {Value(r_16507), Value(30.0), Value(70.0)}; call(G.ease_223, undefined, t28315, uint32_t(3)); }))); (t28317 * num(({ const Value t28316[] = {get(world_16362, NM(106), SITE(18491)), Value(883.0), Value(((an2_16506 * 15.0) - (num(get(K_16353, NM(123), SITE(18492))) * 0.006)))}; call(G.noise_225, undefined, t28316, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_223, undefined, t28311, uint32_t(3)); })))); Value v_16509 = ({ const Value t28319[] = {Value(((num(({ const Value t28320[] = {Value(Jpow((num(element(S37_16383, ({ double t28322 = ({ double t28321 = j_16501; (t28321 * G.GW_1402); }); (t28322 + i_16504); }))) * gain2_16397), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t28320, uint32_t(3)); })) * fall3_16503) * th2_16508))}; call(G.clamp4_220, undefined, t28319, uint32_t(1)); });
(void)({ const Value t28323 = element(C5_16398, 0.0); put(D9_16399, Value(o_16505), t28323); t28323; });
(void)({ const Value t28324 = element(C5_16398, 1.0); put(D9_16399, Value((o_16505 + 1.0)), t28324); t28324; });
(void)({ const Value t28325 = element(C5_16398, 2.0); put(D9_16399, Value((o_16505 + 2.0)), t28325); t28325; });
(void)({ const double t28326 = (255.0 * num(v_16509)); put(D9_16399, Value((o_16505 + 3.0)), Value(t28326)); t28326; });
}
} }
}
} }
(void)({ const Value t28327 = ({ double t28331 = G.GW_1402; double t28332 = G.GH_1403; Value t28333 = get(q2_16375, NM(675), SITE(18497)); f1715(Value(t28331), Value(t28332), t28333, get(q2_16375, NM(236), SITE(18498))); }); const Value t28328 = t28327; needObject(t28328); ({ const Value t28329 = get(t28328, NM(675), SITE(18493)); set(q2_16375, NM(675), t28329, SITE(18494)); t28329; }); ({ const Value t28330 = get(t28328, NM(236), SITE(18495)); set(q2_16375, NM(236), t28330, SITE(18496)); t28330; }); t28327; });
(void)({ const Value t28334 = get(q2_16375, NM(236), SITE(18499)); ({ const Value t28335[] = {get(q2_16375, NM(1149), SITE(18500)), Value(0.0), Value(0.0)}; invoke(t28334, NM(630), SITE(18501), t28335, uint32_t(3)); }); });
Value E2_16400 = get(get(q2_16375, NM(1151), SITE(18502)), NM(629), SITE(18503));
{ double j_16510 = 0.0;
for (; ({ double t28337 = j_16510; (t28337 < G.PH_1405); }); (j_16510 = (j_16510 + 1.0))) {
{
double y_16511 = ({ double t28338 = j_16510; (t28338 / G.PH_1405); }); double bell5_16512 = ({ Value t28341 = ({ const Value t28339[] = {Value(y_16511), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t28339, uint32_t(3)); }); (num(t28341) * (1.0 - num(({ const Value t28340[] = {Value(y_16511), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t28340, uint32_t(3)); })))); });
{ double i_16513 = 0.0;
for (; ({ double t28343 = i_16513; (t28343 < G.PW_1404); }); (i_16513 = (i_16513 + 1.0))) {
{
double v_16514 = 0.0;
{ double e_16517 = (-2.0);
for (; (e_16517 < 3.0); (e_16517 = (e_16517 + 1.0))) {
(void)(v_16514 = ({ double t28349 = v_16514; (t28349 + (num(element(S37_16383, ({ double t28348 = ({ double t28345 = (G.GH_1403 - 2.0); (t28345 * G.GW_1402); }); add(Value(t28348), ({ const Value t28346[] = {Value(({ double t28347 = i_16513; (t28347 + e_16517); })), Value(0.0), Value((G.GW_1402 - 1.0))}; call(G.clamp4_220, undefined, t28346, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16515 = (({ double t28351 = ({ double t28350 = j_16510; (t28350 * G.PW_1404); }); (t28351 + i_16513); }) * 4.0); Value tear_16516 = ({ const Value t28352[] = {Value((0.62 + (1.5 * num(({ const Value t28353[] = {get(world_16362, NM(106), SITE(18504)), Value((890.0 + j_16510)), Value(({ double t28354 = (i_16513 / 9.0); (t28354 + (num(get(K_16353, NM(123), SITE(18505))) * 0.12)); }))}; call(G.noise_225, undefined, t28353, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t28352, uint32_t(1)); });
(void)({ const Value t28356 = ({ const Value t28355[] = {element(C5_16398, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28355, uint32_t(3)); }); put(E2_16400, Value(o_16515), t28356); t28356; });
(void)({ const Value t28358 = ({ const Value t28357[] = {element(C5_16398, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28357, uint32_t(3)); }); put(E2_16400, Value((o_16515 + 1.0)), t28358); t28358; });
(void)({ const Value t28360 = ({ const Value t28359[] = {element(C5_16398, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28359, uint32_t(3)); }); put(E2_16400, Value((o_16515 + 2.0)), t28360); t28360; });
(void)({ const double t28362 = (((255.0 * num(({ const Value t28361[] = {Value((v_16514 * gain2_16397)), Value(0.06), Value(0.9)}; call(G.ease_223, undefined, t28361, uint32_t(3)); }))) * bell5_16512) * num(tear_16516)); put(E2_16400, Value((o_16515 + 3.0)), Value(t28362)); t28362; });
}
} }
}
} }
(void)({ const Value t28363 = ({ double t28367 = G.PW_1404; double t28368 = G.PH_1405; Value t28369 = get(q2_16375, NM(459), SITE(18510)); f1715(Value(t28367), Value(t28368), t28369, get(q2_16375, NM(1150), SITE(18511))); }); const Value t28364 = t28363; needObject(t28364); ({ const Value t28365 = get(t28364, NM(675), SITE(18506)); set(q2_16375, NM(459), t28365, SITE(18507)); t28365; }); ({ const Value t28366 = get(t28364, NM(236), SITE(18508)); set(q2_16375, NM(1150), t28366, SITE(18509)); t28366; }); t28363; });
(void)({ const Value t28370 = get(q2_16375, NM(1150), SITE(18512)); ({ const Value t28371[] = {get(q2_16375, NM(1151), SITE(18513)), Value(0.0), Value(0.0)}; invoke(t28370, NM(630), SITE(18514), t28371, uint32_t(3)); }); });
}
}
double A3_16376 = (on13_16369 * num(get(P14_16370, NM(197), SITE(18515))));
(void)({ const Value t28372 = c2_16355; invoke(t28372, NM(31), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t28373 = TX(1527); set(c2_16355, NM(220), t28373, SITE(18517)); t28373; });
(void)({ const Value t28375 = ({ const Value t28374[] = {Value((0.62 * A3_16376))}; call(G.clamp4_220, undefined, t28374, uint32_t(1)); }); set(c2_16355, NM(45), t28375, SITE(18518)); t28375; });
(void)({ const bool t28376 = true; set(c2_16355, NM(1155), Value(t28376), SITE(18519)); t28376; });
(void)({ const Value t28377 = c2_16355; ({ const Value t28378[] = {get(q2_16375, NM(675), SITE(18520)), get(box10_16357, NM(7), SITE(18521)), get(box10_16357, NM(8), SITE(18522)), Value(w_16371), Value(h4_16372)}; invoke(t28377, NM(46), SITE(18523), t28378, uint32_t(5)); }); });
(void)({ const Value t28379 = c2_16355; invoke(t28379, NM(38), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28380 = made(SHAPE(315), {get(q2_16375, NM(459), SITE(18525)), Value(A3_16376)}); set(H6_16354, NM(661), t28380, SITE(18526)); t28380; });
return undefined;
}
// heaven 48213
Value f1725(Value K_16608) { Globals& G = *now_; 
const Value t28640 = K_16608; needObject(t28640); Value c2_16609 = get(t28640, NM(128), SITE(18621)); Value L3_16610 = get(t28640, NM(171), SITE(18622)); Value box10_16611 = get(t28640, NM(82), SITE(18623)); Value right_16612 = get(t28640, NM(300), SITE(18624)); Value w_16613 = get(t28640, NM(4), SITE(18625)); Value yh_16614 = get(t28640, NM(612), SITE(18626)); Value f3_16615 = get(t28640, NM(181), SITE(18627)); Value dz_16616 = get(t28640, NM(285), SITE(18628)); Value s2_16617 = get(t28640, NM(77), SITE(18629)); Value st4_16618 = get(t28640, NM(121), SITE(18630)); Value time_16619 = get(t28640, NM(123), SITE(18631)); Value here3_16620 = get(t28640, NM(120), SITE(18632)); Value world_16621 = get(t28640, NM(119), SITE(18633)); Value carX_16622 = get(t28640, NM(1187), SITE(18634)); Value H6_16623 = ({ const Value t28641[] = {world_16621}; call(G.heavenOf_1438, undefined, t28641, uint32_t(1)); });
(void)({ const Value t28643 = K_16608; Value t28642 = get(t28643, NM(322), SITE(18635)); if (t28642.none()) { t28642 = Value((num(({ const Value t28644 = world_16621; ({ const Value t28645[] = {s2_16617}; invoke(t28644, NM(411), SITE(18637), t28645, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28643, NM(322), t28642, SITE(18636)); } t28642; });
(void)({ const Value t28646 = H6_16623; ({ const Value t28647[] = {K_16608}; invoke(t28646, NM(1188), SITE(18638), t28647, uint32_t(1)); }); });
Value a2_16624 = get(get(H6_16623, NM(90), SITE(18639)), NM(95), SITE(18640)); Value cx_16625 = ({ Value t28648 = get(box10_16611, NM(7), SITE(18641)); add(t28648, Value((num(w_16613) / 2.0))); }); double sandy2_16626 = (1.0 - num(({ const Value t28649[] = {({ const Value t28650 = get(here3_16620, NM(189), SITE(18642)); truthy(t28650) ? t28650 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t28649, uint32_t(3)); }))); double clear2_16627 = ((1.0 - num(get(L3_16610, NM(1147), SITE(18643)))) * sandy2_16626); Value rain2_16628 = ({ const Value t28651 = get(here3_16620, NM(103), SITE(18644)); truthy(t28651) ? t28651 : Value(0.0); });
if ((clear2_16627 < 0.02)) {
{
(void)({ const Value t28652 = H6_16623; invoke(t28652, NM(1189), SITE(18645), nullptr, uint32_t(0)); });
return get(H6_16623, NM(90), SITE(18646));
}
}
if (less(get(get(H6_16623, NM(90), SITE(18647)), NM(1184), SITE(18648)), Value(0.02), 1)) {
(void)f1738(K_16608, (num(get(get(H6_16623, NM(90), SITE(18649)), NM(1184), SITE(18650))) * clear2_16627));
}
Value stay_16629 = get(st4_16618, NM(914), SITE(18651)); Value S03_16630 = (truthy(stay_16629) ? get(stay_16629, NM(77), SITE(18652)) : s2_16617); Value da_16631 = (truthy(stay_16629) ? get(stay_16629, NM(1190), SITE(18653)) : Value(0.0)); Value STILL_16632 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16634 = (num(w_16613) * 0.3); double up6_16635 = (((num(yh_16614) - num(get(box10_16611, NM(8), SITE(18654)))) / num(f3_16615)) * 1.16); double tall2_16637 = ({ const double t28656 = (({ double t28655 = f1727(up6_16635); less(Value(t28655), ({ const Value t28654 = get(H6_16623, NM(1001), SITE(18656)); !t28654.none() ? t28654 : Value((-1.0)); }), 1); }) ? f1727(up6_16635) : ({ Value t28653 = get(H6_16623, NM(1001), SITE(18655)); Jmin(num(t28653), f1727((up6_16635 * 1.15))); })); set(H6_16623, NM(1001), Value(t28656), SITE(18657)); t28656; });
Box* drawn2_16638 = box(Value(0.0));
(void)({ const Value t28657 = Value(array()); set(H6_16623, NM(1191), t28657, SITE(18658)); t28657; });
Value calm2_16639 = Value(array());
Value near13_16641 = ({ const Value t28660 = ({ const Value t28658 = G.ROWS2_1425; ({ const Value t28659[] = {Value(function(w1729, "", 1, {a2_16624}, 2))}; invoke(t28658, NM(52), SITE(18659), t28659, uint32_t(1)); }); }); ({ const Value t28661[] = {Value((-1.0))}; invoke(t28660, NM(53), SITE(18660), t28661, uint32_t(1)); }); });
(void)({ const Value t28662 = Value(array()); set(H6_16623, NM(1125), t28662, SITE(18661)); t28662; });
(void)f1716(K_16608, (num(({ const Value t28663[] = {Value(({ double t28665 = (({ Value t28664 = get(a2_16624, NM(1145), SITE(18662)); Jmax(num(t28664), num(get(a2_16624, NM(568), SITE(18663)))); }) * 1.1); (t28665 + (0.35 * num(get(a2_16624, NM(1146), SITE(18664))))); }))}; call(G.clamp4_220, undefined, t28663, uint32_t(1)); })) * clear2_16627), rain2_16628);
Box* SPOT2_16643 = box(STILL_16632);

for (Walk t28666(G.ROWS2_1425); t28666.next();) { Value r_16717 = t28666.now();
{ double gen_16718 = 0.0;
for (; ({ double t28669 = gen_16718; (t28669 < (truthy(({ const Value t28668 = stay_16629; !truthy(t28668) ? t28668 : Value(!truthy(get(r_16717, NM(1166), SITE(18665)))); })) ? 2.0 : 1.0)); }); (gen_16718 = (gen_16718 + 1.0))) {
{
Value am_16719 = element(a2_16624, get(r_16717, NM(56), SITE(18666)));
if (!less(am_16719, Value(0.015), 1)) {
continue;
}
bool plane2_16720 = !!truthy(get(r_16717, NM(1166), SITE(18667))); Value N8_16721 = (SPOT2_16643->v = f1726(r_16717, gen_16718, stay_16629, STILL_16632, da_16631, dz_16616, H6_16623));
if (truthy(({ const double t28671 = gen_16718; !truthy(t28671) ? Value(t28671) : Value((({ Value t28670 = get(N8_16721, NM(221), SITE(18668)); (num(t28670) * num(get(N8_16721, NM(168), SITE(18669)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16722 = (plane2_16720 ? Value((num(get(r_16717, NM(1166), SITE(18670))) / 0.3)) : get(N8_16721, NM(623), SITE(18671))); double m3_16723 = (num(f3_16615) / num(add(z_16722, dz_16616))); Value gap3_16724 = (plane2_16720 ? Value((({ Value t28672 = get(r_16717, NM(299), SITE(18672)); (num(t28672) * num(get(r_16717, NM(397), SITE(18673)))); }) * num(z_16722))) : get(r_16717, NM(303), SITE(18674))); double t1_16725 = (plane2_16720 ? ({ Value t28673 = element(get(r_16717, NM(122), SITE(18675)), 1.0); Jmax(num(t28673), (equal(get(r_16717, NM(56), SITE(18676)), TX(1604)) ? 0.0 : tall2_16637)); }) : 0.0); double wide4_16726 = (plane2_16720 ? ((num(get(r_16717, NM(299), SITE(18677))) * 2.0) * num(f3_16615)) : (num(element(get(r_16717, NM(4), SITE(18678)), 1.0)) * m3_16723)); double dr_16727 = ({ double t28682 = ({ double t28680 = ({ Value t28676 = ({ Value t28674 = get(H6_16623, NM(1192), SITE(18679)); element(t28674, get(r_16717, NM(1193), SITE(18680))); }); (num(t28676) * num(({ const Value t28675 = get(r_16717, NM(1194), SITE(18681)); truthy(t28675) ? t28675 : Value(1.0); }))); }); (t28680 + ({ double t28679 = (({ Value t28678 = get(st4_16618, NM(122), SITE(18682)); (num(t28678) * num((truthy(({ const Value t28677 = stay_16629; !truthy(t28677) ? t28677 : Value(!plane2_16720); })) ? Value((num(get(r_16717, NM(108), SITE(18683))) * 0.12)) : z_16722))); }) * 0.5); (t28679 * (truthy(get(r_16717, NM(1193), SITE(18684))) ? 1.0 : 0.8)); })); }); (t28682 + (num(gap3_16724) * num(({ const Value t28681[] = {get(H6_16623, NM(106), SITE(18685)), add(Value(3100.0), get(r_16717, NM(1186), SITE(18686)))}; call(G.hash_224, undefined, t28681, uint32_t(2)); })))); }); double more7_16728 = (1.0 + std::ceil(((((wide4_16726 * 0.5) + soon2_16634) / m3_16723) / num(gap3_16724))));
Value s1_16729 = add(S03_16630, (plane2_16720 ? Value((num(da_16631) * num(add(z_16722, dz_16616)))) : get(N8_16721, NM(112), SITE(18687)))); double i0_16730 = (std::floor((({ Value t28683 = add(s1_16729, Value(dr_16727)); (num(t28683) - ((num(carX_16622) - num(get(box10_16611, NM(7), SITE(18688)))) / m3_16723)); }) / num(gap3_16724))) - more7_16728); double i1_16731 = (std::ceil((num(({ Value t28684 = add(s1_16729, Value(dr_16727)); add(t28684, Value(((num(right_16612) - num(carX_16622)) / m3_16723))); })) / num(gap3_16724))) + more7_16728);
{ double i_16732 = i0_16730;
for (; (i_16732 <= i1_16731); (i_16732 = (i_16732 + 1.0))) {
{
double I2_16733 = ({ double t28686 = i_16732; (t28686 + (num(get(N8_16721, NM(115), SITE(18689))) * 7919.0)); }); bool heap5_16735 = (equal(get(r_16717, NM(56), SITE(18690)), TX(1603)) || equal(get(r_16717, NM(56), SITE(18691)), TX(1602))); double at14_16736 = ({ double t28689 = (i_16732 * num(gap3_16724)); (t28689 + (plane2_16720 ? 0.0 : ({ double t28688 = ((num(f1734(1.0, H6_16623, r_16717, I2_16733)) - 0.5) * num(gap3_16724)); (t28688 * num(({ const Value t28687 = get(r_16717, NM(1195), SITE(18692)); truthy(t28687) ? t28687 : Value((truthy(get(r_16717, NM(1196), SITE(18693))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16737 = (heap5_16735 ? ({ const Value t28690[] = {Value(0.35), Value(1.2), ({ const Value t28691[] = {({ const Value t28692[] = {get(H6_16623, NM(106), SITE(18694)), Value(3305.0), Value(((at14_16736 / 10500.0) + (num(z_16722) / 6100.0)))}; call(G.noise_225, undefined, t28692, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t28691, uint32_t(3)); })}; call(G.mix3_221, undefined, t28690, uint32_t(3)); }) : Value(1.0)); double die2_16738 = ({ Value t28694 = f1734(0.0, H6_16623, r_16717, I2_16733); (num(t28694) / (num(({ const Value t28693 = get(r_16717, NM(60), SITE(18695)); truthy(t28693) ? t28693 : Value(1.0); })) * num(thick_16737))); });
if ((die2_16738 > 1.0)) {
continue;
}
Value X_16739 = add(carX_16622, Value((((at14_16736 - dr_16727) - num(s1_16729)) * m3_16723))); double come_16740 = ({ Value t28698 = (plane2_16720 ? ({ const Value t28695[] = {am_16719, Value((die2_16738 * 0.28)), Value(((die2_16738 * 0.28) + 0.42))}; call(G.ease_223, undefined, t28695, uint32_t(3)); }) : ({ const Value t28696[] = {Value((((num(am_16719) * 1.12) - die2_16738) / 0.16))}; call(G.clamp4_220, undefined, t28696, uint32_t(1)); })); (num(t28698) * (equal(get(r_16717, NM(56), SITE(18698)), TX(1592)) ? f1730(r_16717, X_16739, f1734(2.0, H6_16623, r_16717, I2_16733), near13_16641, f3_16615, dz_16616, H6_16623, st4_16618, stay_16629, S03_16630, carX_16622, a2_16624, STILL_16632, da_16631) : (truthy(({ const bool t28697 = heap5_16735; t28697 ? Value(t28697) : get(r_16717, NM(1196), SITE(18697)); })) ? f1728(X_16739, z_16722, get(r_16717, NM(56), SITE(18696)), calm2_16639, stay_16629) : 1.0))); });
if ((come_16740 <= 0.0)) {
continue;
}
double id_16741 = ((num(get(r_16717, NM(1186), SITE(18699))) * 1000000.0) + Jmod((Jmod(I2_16733, 100000.0) + 100000.0), 100000.0)); double seed2_16742 = double(i32((num(({ const Value t28699[] = {get(H6_16623, NM(106), SITE(18700)), add(Value(3190.0), get(r_16717, NM(1186), SITE(18701))), Value(I2_16733)}; call(G.hash_224, undefined, t28699, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16720) {
{
(void)({ Value t28702 = get(r_16717, NM(56), SITE(18702)); Value t28703 = get(r_16717, NM(1197), SITE(18703)); f1732(r_16717, t28702, id_16741, seed2_16742, z_16722, m3_16723, X_16739, Value(0.0), Value(0.0), Value(0.0), come_16740, t28703, ({ Obj* t28700 = object(6); t28700->put(NM(1138), element(get(r_16717, NM(122), SITE(18704)), 0.0)); t28700->put(NM(1139), Value(t1_16725)); t28700->put(NM(299), get(r_16717, NM(299), SITE(18705))); t28700->put(NM(177), ({ const Value t28701 = get(r_16717, NM(177), SITE(18706)); truthy(t28701) ? t28701 : Value(1.0); })); t28700->put(NM(503), Value(0.2)); copyInto(t28700, get(r_16717, NM(221), SITE(18707))); Value{t28700}; }), Value(wide4_16726), Value(t1_16725), f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
continue;
}
}
Value u_16743 = f1734(2.0, H6_16623, r_16717, I2_16733); Value ww_16744 = ((heap5_16735 || equal(get(r_16717, NM(56), SITE(18713)), TX(1598))) ? Value(({ Value t28705 = element(get(r_16717, NM(4), SITE(18708)), 0.0); (num(t28705) / (1.0 - (num(u_16743) * (1.0 - ({ Value t28704 = element(get(r_16717, NM(4), SITE(18709)), 0.0); (num(t28704) / num(element(get(r_16717, NM(4), SITE(18710)), 1.0))); }))))); })) : ({ const Value t28706[] = {element(get(r_16717, NM(4), SITE(18711)), 0.0), element(get(r_16717, NM(4), SITE(18712)), 1.0), Value(Jpow(num(u_16743), 1.5))}; call(G.mix3_221, undefined, t28706, uint32_t(3)); })); double hh_16745 = ({ Value t28709 = get(r_16717, NM(182), SITE(18714)); (num(t28709) * num((heap5_16735 ? ({ const Value t28707[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28707, uint32_t(3)); }) : (equal(get(r_16717, NM(56), SITE(18715)), TX(1598)) ? ({ const Value t28708[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28708, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16746 = ({ const Value t28710[] = {element(get(r_16717, NM(1198), SITE(18716)), 0.0), element(get(r_16717, NM(1198), SITE(18717)), 1.0), f1734(4.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28710, uint32_t(3)); });
if (!truthy(get(r_16717, NM(1196), SITE(18718)))) {
{
(void)({ Value t28711 = get(r_16717, NM(56), SITE(18719)); double t28712 = (truthy(get(r_16717, NM(1001), SITE(18721))) ? (num(get(r_16717, NM(1001), SITE(18720))) / num(ww_16744)) : hh_16745); Value t28713 = get(r_16717, NM(1197), SITE(18722)); f1732(r_16717, t28711, id_16741, seed2_16742, z_16722, m3_16723, X_16739, ww_16744, Value(t28712), alt_16746, come_16740, t28713, ((equal(get(r_16717, NM(56), SITE(18723)), TX(1603)) && less(element(get(r_16717, NM(4), SITE(18724)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
continue;
}
}
bool cb_16747 = equal(get(r_16717, NM(56), SITE(18725)), TX(1592)); double half5_16748 = ((num(ww_16744) * m3_16723) * (cb_16747 ? 0.62 : 0.9));
if ((({ Value t28714 = add(X_16739, Value((half5_16748 * 4.0))); less(t28714, Value((num(get(box10_16611, NM(7), SITE(18726))) - soon2_16634)), 0); }) || ({ double t28715 = (num(X_16739) - (half5_16748 * 4.0)); less(Value(t28715), add(right_16612, Value(soon2_16634)), 1); }))) {
continue;
}
Value l_16749 = f1722(get(H6_16623, NM(106), SITE(18727)), r_16717, I2_16733, ww_16744);
Value old3_16751 = f1734(6.0, H6_16623, r_16717, I2_16733); double hour_16752 = Jmod((Jmod(num(get(st4_16618, NM(122), SITE(18728))), 24.0) + 24.0), 24.0); Value age2_16753 = (cb_16747 ? ({ const Value t28716[] = {({ Value t28722 = ({ const Value t28717[] = {Value(0.05), Value(1.15), ({ const Value t28718[] = {old3_16751, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28719[] = {Value(hour_16752), Value(13.0), Value(17.0)}; call(G.ease_223, undefined, t28719, uint32_t(3)); })))))}; call(G.ease_223, undefined, t28718, uint32_t(3)); })}; call(G.mix3_221, undefined, t28717, uint32_t(3)); }); add(t28722, Value((0.85 * num(({ const Value t28720[] = {old3_16751, Value((0.97 - (0.3 * num(({ const Value t28721[] = {Value(hour_16752), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t28721, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_223, undefined, t28720, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t28716, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28723 = l_16749; ({ const Value t28724[] = {Value(function(w1736, "", 2, {z_16722, f3_16615, dz_16616, r_16717, Value(id_16741), Value(seed2_16742), stay_16629, X_16739, Value(m3_16723), carX_16622, Value(at14_16736), Value(dr_16727), s2_16617, Value(come_16740), yh_16614, box10_16611, Value(soon2_16634), right_16612, here3_16620, Value(clear2_16627), L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, Value(reinterpret_cast<uint64_t>(SPOT2_16643), 0), Value(reinterpret_cast<uint64_t>(drawn2_16638), 0), time_16619, c2_16609}, 2))}; invoke(t28723, NM(21), SITE(18729), t28724, uint32_t(1)); }); });
(void)({ Value t28725 = get(r_16717, NM(56), SITE(18730)); Value t28726 = get(r_16717, NM(1197), SITE(18731)); f1732(r_16717, t28725, id_16741, seed2_16742, z_16722, m3_16723, X_16739, ww_16744, Value(hh_16745), alt_16746, come_16740, t28726, (cb_16747 ? made(SHAPE(319), {Value(1.0), age2_16753}) : ({ 0.0; undefined; })), undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
(void)({ const Value t28727 = l_16749; ({ const Value t28728[] = {Value(function(w1737, "", 2, {z_16722, f3_16615, dz_16616, r_16717, Value(id_16741), Value(seed2_16742), stay_16629, X_16739, Value(m3_16723), carX_16622, Value(at14_16736), Value(dr_16727), s2_16617, Value(come_16740), yh_16614, box10_16611, Value(soon2_16634), right_16612, here3_16620, Value(clear2_16627), L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, Value(reinterpret_cast<uint64_t>(SPOT2_16643), 0), Value(reinterpret_cast<uint64_t>(drawn2_16638), 0), time_16619, c2_16609}, 2))}; invoke(t28727, NM(21), SITE(18732), t28728, uint32_t(1)); }); });
(void)({ const Value t28729 = calm2_16639; ({ const Value t28730[] = {listed({add(X_16739, Value((cb_16747 ? ((num(ww_16744) * m3_16723) * 0.1) : 0.0))), Value((half5_16748 * (cb_16747 ? 1.25 : 1.5))), z_16722, Value((come_16740 * (cb_16747 ? 1.0 : 0.55)))})}; invoke(t28729, NM(2), SITE(18733), t28730, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28731 = 1.0; set(c2_16609, NM(45), Value(t28731), SITE(18734)); t28731; });
(void)({ const Value t28732 = drawn2_16638->v; set(H6_16623, NM(1199), t28732, SITE(18735)); t28732; });
(void)({ const Value t28733 = H6_16623; invoke(t28733, NM(1189), SITE(18736), nullptr, uint32_t(0)); });
return get(H6_16623, NM(90), SITE(18737));
}
// function 52634
Value w1828(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17456 = c[0]; Value x_17457 = c[1]; Value y_17458 = c[2]; Value k_17459 = c[3]; 
if (equal(get(p_17456, NM(135), SITE(19575)), TX(1743))) {
(void)f1826(p_17456, x_17457, y_17458, k_17459, (0.05 * num(k_17459)), 1.0, c2_17357);
}
return undefined;
}
// pave2 56221
Value f2026(Value t_19263, Box* X02_18701, Box* X12_18702, Box* along3_18778, Value world_18569, Box* frost_18656, Box* L3_18624, Box* FARS2_18696, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* smear_18667, Box* line8_18662, Box* snowy7_18655, Box* white2_18618, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double a2_19264 = ({ double t34458 = (num(X02_18701->v) - 12.0); Jmax(t34458, num(add(get(t_19263, NM(77), SITE(22196)), Value(60.0)))); }); double b_19265 = ({ Value t34459 = add(X12_18702->v, Value(12.0)); Jmin(num(t34459), (num(get(t_19263, NM(75), SITE(22197))) - 80.0)); });
if ((b_19265 <= a2_19264)) {
return undefined;
}
Value XS_19266 = f2108(Value(a2_19264), Value(b_19265), Value(5.0)); double n3_19267 = (num(lengthOf(XS_19266, SITE(22198))) - 1.0); double z0_19268 = 60.5; Value yd_19269 = ({ const Value t34463 = get(get(({ const Value t34460 = world_18569; ({ const Value t34461[] = {Value((num(({ Value t34462 = get(t_19263, NM(77), SITE(22199)); add(t34462, get(t_19263, NM(75), SITE(22200))); })) / 2.0))}; invoke(t34460, NM(87), SITE(22201), t34461, uint32_t(1)); }); }), NM(90), SITE(22202)), NM(1414), SITE(22203)); !t34463.none() ? t34463 : get(get(world_18569, NM(78), SITE(22204)), NM(1414), SITE(22205)); }); Value q2_19270 = f2232(({ const Value t34464 = L3_18624->v; ({ const Value t34465[] = {({ const Value t34466 = yd_19269; truthy(t34466) ? t34466 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34464, NM(267), SITE(22206), t34465, uint32_t(1)); }); }), Value(0.7), snowy7_18655, white2_18618); Value z1_19271 = add(FARS2_18696->v, Value(0.4));
(void)({ const Value t34467 = c2_18567->v; invoke(t34467, NM(159), SITE(22207), nullptr, uint32_t(0)); });
{ double i_19272 = 0.0;
for (; (i_19272 <= n3_19267); (i_19272 = (i_19272 + 1.0))) {
{
Value X_19273 = element(XS_19266, i_19272);
(void)({ const Value t34469 = c2_18567->v; ({ const Value t34470[] = {f2216(X_19273, Value(z0_19268), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t34471 = world_18569; ({ const Value t34472[] = {X_19273}; invoke(t34471, NM(40), SITE(22208), t34472, uint32_t(1)); }); }), Value(z0_19268), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5))}; invoke(t34469, NM(165), SITE(22209), t34470, uint32_t(2)); }); });
}
} }
{ double i_19274 = n3_19267;
for (; (i_19274 >= 0.0); (i_19274 = (i_19274 - 1.0))) {
{
Value X_19275 = element(XS_19266, i_19274);
(void)({ const Value t34474 = c2_18567->v; ({ const Value t34475[] = {f2216(X_19275, z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34476 = world_18569; ({ const Value t34477[] = {X_19275}; invoke(t34476, NM(40), SITE(22210), t34477, uint32_t(1)); }); }), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t34474, NM(165), SITE(22211), t34475, uint32_t(2)); }); });
}
} }
(void)({ const Value t34478 = c2_18567->v; invoke(t34478, NM(164), SITE(22212), nullptr, uint32_t(0)); });
(void)({ Value t34482 = c2_18567->v; ({ const Value t34481 = ({ const Value t34479[] = {({ const Value t34480[] = {q2_19270, get(L3_18624->v, NM(78), SITE(22213)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22214))))))}; call(G.mixc2_1626, undefined, t34480, uint32_t(3)); })}; call(G.css2_1625, undefined, t34479, uint32_t(1)); }); set(t34482, NM(25), t34481, SITE(22215)); t34481; }); });
(void)({ const Value t34483[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34483, uint32_t(1)); });
if (truthy(yd_19269)) {
return undefined;
}
(void)({ const Value t34484 = c2_18567->v; invoke(t34484, NM(159), SITE(22216), nullptr, uint32_t(0)); });
{ double X_19276 = (std::ceil((a2_19264 / 3.0)) * 3.0);
for (; (X_19276 < b_19265); (void)(X_19276 = (X_19276 + 3.0))) {
{
(void)({ const Value t34486 = c2_18567->v; ({ const Value t34487[] = {f2216(Value(X_19276), Value(z0_19268), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t34488 = world_18569; ({ const Value t34489[] = {Value(X_19276)}; invoke(t34488, NM(40), SITE(22217), t34489, uint32_t(1)); }); }), Value(z0_19268), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5))}; invoke(t34486, NM(166), SITE(22218), t34487, uint32_t(2)); }); });
(void)({ const Value t34490 = c2_18567->v; ({ const Value t34491[] = {f2216(Value(X_19276), z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34492 = world_18569; ({ const Value t34493[] = {Value(X_19276)}; invoke(t34492, NM(40), SITE(22219), t34493, uint32_t(1)); }); }), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t34490, NM(165), SITE(22220), t34491, uint32_t(2)); }); });
}
} }
for (Walk t34494(listed({Value(52.0), Value(45.0), Value(40.0)})); t34494.next();) { Value z_19277 = t34494.now();
{ double i_19278 = 0.0;
for (; (i_19278 <= n3_19267); (i_19278 = (i_19278 + 1.0))) {
{
Value X_19279 = element(XS_19266, i_19278);
(void)({ const Value t34496 = c2_18567->v; const Value t34497 = element(t34496, (truthy(i_19278) ? TX(102) : TX(103))); ({ const Value t34498[] = {f2216(X_19279, z_19277, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34499 = world_18569; ({ const Value t34500[] = {X_19279}; invoke(t34499, NM(40), SITE(22221), t34500, uint32_t(1)); }); }), z_19277, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t34497, t34496, t34498, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34504 = c2_18567->v; ({ const Value t34503 = ({ const Value t34501[] = {G.BLACK7_1702, Value((0.13 * (1.0 - num(({ const Value t34502[] = {Value(((num(smear_18667->v) - 0.6) / 0.6))}; call(G.clamp4_220, undefined, t34502, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34501, uint32_t(2)); }); set(t34504, NM(158), t34503, SITE(22222)); t34503; }); });
(void)({ const double t34505 = 0.7; set(c2_18567->v, NM(162), Value(t34505), SITE(22223)); t34505; });
(void)({ const Value t34506 = c2_18567->v; invoke(t34506, NM(163), SITE(22224), nullptr, uint32_t(0)); });
(void)({ const Value t34507 = c2_18567->v; invoke(t34507, NM(159), SITE(22225), nullptr, uint32_t(0)); });
{ double i_19280 = 0.0;
for (; (i_19280 <= n3_19267); (i_19280 = (i_19280 + 1.0))) {
{
Value X_19281 = element(XS_19266, i_19280);
(void)({ const Value t34509 = c2_18567->v; const Value t34510 = element(t34509, (truthy(i_19280) ? TX(102) : TX(103))); ({ const Value t34511[] = {f2216(X_19281, z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t34512 = world_18569; ({ const Value t34513[] = {X_19281}; invoke(t34512, NM(40), SITE(22226), t34513, uint32_t(1)); }); }), Value(0.12)), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t34510, t34509, t34511, uint32_t(2)); }); });
}
} }
(void)({ Value t34517 = c2_18567->v; ({ const Value t34516 = ({ const Value t34514[] = {({ const Value t34515[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(22227)), Value(0.3)}; call(G.mixc2_1626, undefined, t34515, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t34514, uint32_t(2)); }); set(t34517, NM(158), t34516, SITE(22228)); t34516; }); });
(void)({ const double t34518 = 1.2; set(c2_18567->v, NM(162), Value(t34518), SITE(22229)); t34518; });
(void)({ const Value t34519 = c2_18567->v; invoke(t34519, NM(163), SITE(22230), nullptr, uint32_t(0)); });
return undefined;
}
// eachTree 56495
Value f2042(Value l_19419, Value draw4_19420, Value line9_19421, Box* c2_18567) { Globals& G = *now_; 

{ double i_19425 = 0.0;
for (; ({ double t34952 = i_19425; less(Value(t34952), lengthOf(l_19419, SITE(22504)), 0); }); (void)(i_19425 = (i_19425 + 5.0))) {
if (less(element(l_19419, (i_19425 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34953 = c2_18567->v; invoke(t34953, NM(159), SITE(22505), nullptr, uint32_t(0)); });
(void)({ const Value t34954[] = {Value(i_19425)}; call(draw4_19420, undefined, t34954, uint32_t(1)); });
(void)({ const Value t34955 = c2_18567->v; invoke(t34955, NM(161), SITE(22506), nullptr, uint32_t(0)); });
}
}
} }
(void)f2043(34.0, c2_18567, l_19419, draw4_19420);
(void)({ const Value t34956[] = {Value(function(w2044, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34956, uint32_t(1)); });
if (truthy(line9_19421)) {
(void)f2043(1000000000.0, c2_18567, l_19419, draw4_19420);
}
return undefined;
}
// tone 57425
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19878 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19889 = c[0]; 
return ({ const Value t36376[] = {({ const Value t36377[] = {f2236(z_19878, ({ const Value t36378 = L3_18624->v; ({ const Value t36379[] = {v2_19889}; invoke(t36378, NM(267), SITE(23336), t36379, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23337)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23338)))))}; call(G.mixc2_1626, undefined, t36377, uint32_t(3)); })}; call(G.css2_1625, undefined, t36376, uint32_t(1)); });
}
// along3 57460
Value f2108(Value a2_19938, Value b_19939, Value d_19940) { 
Value l_19941 = listed({a2_19938});
{ double i_19942 = (std::floor((num(a2_19938) / num(d_19940))) + 1.0);
for (; ({ double t36461 = (i_19942 * num(d_19940)); (t36461 < (num(b_19939) - 0.01)); }); (i_19942 = (i_19942 + 1.0))) {
if (({ double t36462 = (i_19942 * num(d_19940)); less(Value(t36462), add(a2_19938, Value(0.01)), 1); })) {
(void)({ const Value t36463 = l_19941; ({ const Value t36464[] = {Value((i_19942 * num(d_19940)))}; invoke(t36463, NM(2), SITE(23367), t36464, uint32_t(1)); }); });
}
} }
(void)({ const Value t36465 = l_19941; ({ const Value t36466[] = {b_19939}; invoke(t36465, NM(2), SITE(23368), t36466, uint32_t(1)); }); });
return l_19941;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// fan3 55000
Value f2220(Value x_20714, Value y_20715, Value ux_20716, Value uy_20717, Value most_20718, Box* facing_18611, Box* sunX_18609, Box* yh_18600) { Globals& G = *now_; 
return ((less(facing_18611->v, Value(0.0), 1) && less(uy_20717, Value(0.0), 1)) ? ({ const Value t38514[] = {ux_20716, ({ const Value t38515[] = {Value(({ double t38516 = (num(uy_20717) * (num(x_20714) - num(sunX_18609->v))); (t38516 / Jmax(6.0, (num(y_20715) - num(yh_18600->v)))); })), Value((-num(most_20718))), most_20718}; call(G.clamp4_220, undefined, t38515, uint32_t(3)); }), facing_18611->v}; call(G.mix3_221, undefined, t38514, uint32_t(3)); }) : ux_20716);
}
// tone3 55010
Value f2236(Value z_20739, Value q2_20740, Box* ground5_18659, Box* L3_18624, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(q2_20740)) q2_20740 = ground5_18659->v; 
return ({ const Value t38546[] = {q2_20740, get(L3_18624->v, NM(337), SITE(24589)), Value(f2235(z_20739, airy2_18664, L3_18624, st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t38546, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18570 = c.fn->held_()[3]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)); }
// function 55063
Value w2252(const Call& c) { (void)c;   const Value mk_20777 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20781 = c[0]; 
Value K_20782 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value P15_20783 = ({ Value t38602; t38602 = ({ const Value t38603 = mk_20777; if (t38603.none()) goto L38601; ({ const Value t38604[] = {K_20782}; call(t38603, undefined, t38604, uint32_t(1)); }); }); L38601: t38602; });
for (Walk t38605(l_20781); t38605.next();) { Value f4_20784 = t38605.now();
(void)({ const Value t38606[] = {K_20782, P15_20783}; call(f4_20784, undefined, t38606, uint32_t(2)); });
}
return undefined;
}
// function 55117
Value w2257(const Call& c) { (void)c;   const Value q2_20817 = c.fn->held_()[0];  Value a2_20819 = c[0]; Value i_20820 = c[1]; 
return Value(({ double t38630 = std::fabs((num(a2_20819) - num(element(get(q2_20817, NM(53), SITE(24627)), i_20820)))); (t38630 > (less(i_20820, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 55508
Value w2264(const Call& c) { (void)c;     Value i_20874 = c[0]; 
return Value((equal(get(i_20874, NM(56), SITE(24716)), TX(40)) || (equal(get(i_20874, NM(56), SITE(24717)), TX(41)) && ({ Value t38771 = get(i_20874, NM(106), SITE(24718)); !equal(t38771, ({ 0.0; undefined; })); }))));
}
// function 55536
Value w2270(const Call& c) { (void)c;     Value b_20889 = c[0]; 
return Value(less(get(b_20889, NM(197), SITE(24739)), Value(400.0), 1));
}
// function 55539
Value w2273(const Call& c) { (void)c;   Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20894 = c[0]; 
return ({ const Value t38790 = land_18585->v; ({ const Value t38791[] = {i_20894, eye4_18596->v}; invoke(t38790, NM(1492), SITE(24750), t38791, uint32_t(2)); }); });
}
// little 55587
Value w2283(const Call& c) { (void)c;   Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18651 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18570 = c.fn->held_()[29]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18568 = c.fn->held_()[39]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20926 = c[0]; 
return f2087(q2_20926, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
// land_2 57585
bool f2301(double i_21040, Value P14_18704, Value V3_18705) { 
return ((({ Value t38895 = element(P14_18704, i_21040); (num(t38895) - num(element(V3_18705, i_21040))); }) > (-0.3)) || less(element(V3_18705, i_21040), Value(1.0), 2));
}
// function 60801
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const double X_21499 = num(c.fn->held_()[0]);  Value q2_21500 = c[0]; 
return ({ const Value t39772 = ({ const bool t39769 = equal(get(q2_21500, NM(56), SITE(25477)), TX(172)); !t39769 ? Value(t39769) : ({ Value t39768 = G.ROOM3_1792; element(t39768, get(q2_21500, NM(85), SITE(25478))); }); }); !truthy(t39772) ? t39772 : Value(({ double t39771 = std::fabs((X_21499 - num(get(q2_21500, NM(77), SITE(25479))))); less(Value(t39771), add(({ Value t39770 = G.ROOM3_1792; element(t39770, get(q2_21500, NM(85), SITE(25480))); }), Value(8.0)), 0); })); });
}
// function 62584
Value w2427(const Call& c) { (void)c;     Value i_21805 = c[0]; 
return Value((!equal(get(i_21805, NM(56), SITE(25833)), TX(172)) || less(get(i_21805, NM(108), SITE(25834)), Value(90.0), 0)));
}
// r 63627
Value f2440(Value n3_21887, Value world_21863, Box* i_21881) { Globals& G = *now_; 
return ({ const Value t40474[] = {get(world_21863, NM(106), SITE(25935)), add(Value(1900.0), n3_21887), i_21881->v}; call(G.hash_224, undefined, t40474, uint32_t(3)); });
}
// crust 64033
Value f2464(Value K_22034) { Globals& G = *now_; 
const Value t40897 = K_22034; needObject(t40897); Value c2_22035 = get(t40897, NM(128), SITE(26155)); Value css12_22036 = get(t40897, NM(233), SITE(26156)); Value L3_22037 = get(t40897, NM(171), SITE(26157)); Value mixc16_22038 = get(t40897, NM(234), SITE(26158)); Value sd_22039 = get(get(K_22034, NM(119), SITE(26159)), NM(106), SITE(26160)); Value zs_22040 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22041 = ({ const Value t40898[] = {K_22034, TX(1900)}; call(G.share_1953, undefined, t40898, uint32_t(2)); }); Value land_22042 = get(K_22034, NM(78), SITE(26161)); Value edge5_22043 = ({ const Value t40899[] = {({ const Value t40900 = L3_22037; ({ const Value t40901[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40900, NM(267), SITE(26162), t40901, uint32_t(1)); }); }), get(L3_22037, NM(78), SITE(26163)), Value(0.3)}; call(mixc16_22038, undefined, t40899, uint32_t(3)); }); Value l_22044 = Value(array());

{ double e_22050 = 0.0;
for (; (e_22050 < 13.0); (e_22050 = (e_22050 + 1.0))) {
{
Value z_22051 = element(zs_22040, e_22050); double G16_22052 = (5.6 + (num(z_22051) * 0.034)); double m3_22053 = ({ Value t40903 = get(K_22034, NM(181), SITE(26164)); (num(t40903) / num(add(z_22051, get(K_22034, NM(285), SITE(26165))))); }); Value xl_22054 = ({ const Value t40904 = K_22034; ({ const Value t40905[] = {get(K_22034, NM(77), SITE(26166)), z_22051}; invoke(t40904, NM(296), SITE(26167), t40905, uint32_t(2)); }); }); double j0_22055 = (std::floor((({ Value t40906 = get(K_22034, NM(77), SITE(26168)); (num(t40906) - (((num(xl_22054) - num(get(get(K_22034, NM(82), SITE(26169)), NM(7), SITE(26170)))) + 20.0) / m3_22053)); }) / G16_22052)) - 1.0); double j1_22056 = (std::ceil((num(({ Value t40907 = get(K_22034, NM(77), SITE(26171)); add(t40907, Value(((num(add(get(K_22034, NM(300), SITE(26172)), Value(20.0))) - num(xl_22054)) / m3_22053))); })) / G16_22052)) + 1.0);
(void)({ const Value t40908 = c2_22035; invoke(t40908, NM(159), SITE(26173), nullptr, uint32_t(0)); });
double any2_22058 = 0.0;
{ double j_22061 = j0_22055;
for (; (j_22061 <= j1_22056); (j_22061 = (j_22061 + 1.0))) {
{
const Value t40911 = listOf(({ double t40910 = e_22050; f2465(t40910, j_22061, z_22051, sd_22039, zs_22040); })); Value X_22062 = element(t40911, 0.0); Value z1_22063 = element(t40911, 1.0);
if ((less(({ const Value t40912[] = {X_22062}; call(on13_22041, undefined, t40912, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22062) - num(get(K_22034, NM(77), SITE(26174))))) > 1500.0))) {
continue;
}
const Value t40914 = listOf(({ double t40913 = e_22050; f2465(t40913, (j_22061 + 1.0), z_22051, sd_22039, zs_22040); })); Value Xb_22064 = element(t40914, 0.0); Value zb_22065 = element(t40914, 1.0); double G22_22066 = (5.6 + (num(element(zs_22040, (e_22050 + 1.0))) * 0.034)); double k_22067 = Jround(({ double t40915 = (num(X_22062) / G22_22066); (t40915 - (0.5 * double(i32((e_22050 + 1.0)) & i32(1.0)))); })); const Value t40917 = listOf(({ double t40916 = (e_22050 + 1.0); f2465(t40916, k_22067, element(zs_22040, (e_22050 + 1.0)), sd_22039, zs_22040); })); Value Xc_22068 = element(t40917, 0.0); Value zc_22069 = element(t40917, 1.0); Value x_22070 = ({ const Value t40918 = K_22034; ({ const Value t40919[] = {X_22062, z1_22063}; invoke(t40918, NM(296), SITE(26175), t40919, uint32_t(2)); }); }); Value yy_22071 = f2466(X_22062, z1_22063, K_22034, land_22042);
(void)({ const Value t40920 = c2_22035; ({ const Value t40921[] = {({ const Value t40922 = K_22034; ({ const Value t40923[] = {Xb_22064, zb_22065}; invoke(t40922, NM(296), SITE(26176), t40923, uint32_t(2)); }); }), f2466(Xb_22064, zb_22065, K_22034, land_22042)}; invoke(t40920, NM(166), SITE(26177), t40921, uint32_t(2)); }); });
(void)({ const Value t40924 = c2_22035; ({ const Value t40925[] = {x_22070, yy_22071}; invoke(t40924, NM(165), SITE(26178), t40925, uint32_t(2)); }); });
if ((e_22050 < 12.0)) {
(void)({ const Value t40926 = c2_22035; ({ const Value t40927[] = {({ const Value t40928 = K_22034; ({ const Value t40929[] = {Xc_22068, zc_22069}; invoke(t40928, NM(296), SITE(26179), t40929, uint32_t(2)); }); }), f2466(Xc_22068, zc_22069, K_22034, land_22042)}; invoke(t40926, NM(165), SITE(26180), t40927, uint32_t(2)); }); });
}
(void)(any2_22058 = 1.0);
}
} }
if (!truthy(any2_22058)) {
continue;
}
(void)({ const Value t40932 = ({ const Value t40930[] = {edge5_22043, Value(({ double t40931 = (0.5 * (1.0 - (e_22050 / 17.0))); (t40931 * (1.0 - (num(get(K_22034, NM(370), SITE(26181))) * 0.5))); }))}; call(css12_22036, undefined, t40930, uint32_t(2)); }); set(c2_22035, NM(158), t40932, SITE(26182)); t40932; });
(void)({ const double t40933 = Jmax(0.7, (0.12 * m3_22053)); set(c2_22035, NM(162), Value(t40933), SITE(26183)); t40933; });
(void)({ const Value t40934 = c2_22035; invoke(t40934, NM(163), SITE(26184), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22044; undefined; });
return undefined;
}
// function 64063
Value w2469(const Call& c) { (void)c;   const Value c2_22080 = c.fn->held_()[0]; const Value x02_22075 = c.fn->held_()[1]; const Value SP_22077 = c.fn->held_()[2]; const Value Y_22078 = c.fn->held_()[3]; const Value K_22072 = c.fn->held_()[4]; const Value css12_22081 = c.fn->held_()[5]; const Value L3_22082 = c.fn->held_()[6]; const Value z_22079 = c.fn->held_()[7]; const double wet__22083 = num(c.fn->held_()[8]);  Value a2_22086 = c[0]; Value b_22087 = c[1]; 
(void)({ const Value t40952 = c2_22080; invoke(t40952, NM(159), SITE(26197), nullptr, uint32_t(0)); });
{ Value i_22088 = a2_22086;
for (; less(i_22088, b_22087, 2); (i_22088 = Value((num(i_22088) + 1.0)))) {
(void)({ const Value t40954 = c2_22080; ({ const Value t40955[] = {add(x02_22075, Value((num(i_22088) * num(SP_22077)))), element(Y_22078, i_22088)}; invoke(t40954, NM(165), SITE(26198), t40955, uint32_t(2)); }); });
} }
(void)({ const Value t40956 = c2_22080; ({ const Value t40957[] = {add(x02_22075, Value((num(b_22087) * num(SP_22077)))), get(K_22072, NM(294), SITE(26199))}; invoke(t40956, NM(165), SITE(26200), t40957, uint32_t(2)); }); });
(void)({ const Value t40958 = c2_22080; ({ const Value t40959[] = {add(x02_22075, Value((num(a2_22086) * num(SP_22077)))), get(K_22072, NM(294), SITE(26201))}; invoke(t40958, NM(165), SITE(26202), t40959, uint32_t(2)); }); });
(void)({ const Value t40960 = c2_22080; invoke(t40960, NM(164), SITE(26203), nullptr, uint32_t(0)); });
(void)({ const Value t40964 = ({ const Value t40961[] = {({ const Value t40962 = K_22072; ({ const Value t40963[] = {get(L3_22082, NM(274), SITE(26204)), get(L3_22082, NM(13), SITE(26205)), Value((less(z_22079, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40962, NM(234), SITE(26206), t40963, uint32_t(3)); }); }), Value((0.55 * wet__22083))}; call(css12_22081, undefined, t40961, uint32_t(2)); }); set(c2_22080, NM(25), t40964, SITE(26207)); t40964; });
(void)({ const Value t40965 = c2_22080; invoke(t40965, NM(161), SITE(26208), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 71675
Value f2638(Value q2_23198, Value K_23187, Value z_23194) { 
return ({ const Value t43414 = K_23187; ({ const Value t43415[] = {({ const Value t43416 = K_23187; ({ const Value t43417[] = {({ const Value t43418 = K_23187; ({ const Value t43419[] = {z_23194, ({ const Value t43420 = get(K_23187, NM(171), SITE(27679)); ({ const Value t43421[] = {q2_23198}; invoke(t43420, NM(267), SITE(27680), t43421, uint32_t(1)); }); })}; invoke(t43418, NM(284), SITE(27681), t43419, uint32_t(2)); }); }), get(get(K_23187, NM(171), SITE(27682)), NM(78), SITE(27683)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23187, NM(171), SITE(27684)), NM(263), SITE(27685)))))))}; invoke(t43416, NM(234), SITE(27686), t43417, uint32_t(3)); }); })}; invoke(t43414, NM(233), SITE(27687), t43415, uint32_t(1)); }); });
}
Value w2638(const Call& c) { (void)c; const Value K_23187 = c.fn->held_()[0]; const Value z_23194 = c.fn->held_()[1]; return Value(f2638(c[0], K_23187, z_23194)); }
// at14 71794
Value f2650(double a2_23309, double b_23310, Value k_23311, Value x02_23254, Value SP_23256, Value Y_23257, Value K_23249, Value n3_23250, Value i0_23252) { Globals& G = *now_; 
return (less(k_23311, Value(0.0), 1) ? listed({add(x02_23254, Value((num(({ const Value t43707[] = {Value(a2_23309), Value(b_23310), k_23311}; call(G.mix3_221, undefined, t43707, uint32_t(3)); })) * num(SP_23256)))), ({ const Value t43708[] = {element(Y_23257, a2_23309), element(Y_23257, b_23310), k_23311}; call(G.mix3_221, undefined, t43708, uint32_t(3)); }), ({ const Value t43709[] = {Value(f2648(a2_23309, K_23249, n3_23250, i0_23252)), Value(f2648(b_23310, K_23249, n3_23250, i0_23252)), k_23311}; call(G.mix3_221, undefined, t43709, uint32_t(3)); })}) : listed({add(x02_23254, Value((a2_23309 * num(SP_23256)))), element(Y_23257, a2_23309), Value(f2648(a2_23309, K_23249, n3_23250, i0_23252))}));
}
// trail 71957
Value f2661(Value K_23436, Value o_23437, Value x_23438, Value y_23439, Value m3_23440, Value z_23441) { Globals& G = *now_; 
double v_23442 = std::fabs(num(({ const Value t43898 = get(o_23437, NM(167), SITE(27991)); truthy(t43898) ? t43898 : Value(0.0); })));
if ((((v_23442 < 4.0) || less(get(get(K_23436, NM(120), SITE(27992)), NM(488), SITE(27993)), Value(0.3), 1)) || equal(get(o_23437, NM(135), SITE(27994)), TX(1969)))) {
return undefined;
}
if (!equal(get(({ const Value t43899 = get(K_23436, NM(119), SITE(27995)); ({ const Value t43900[] = {get(o_23437, NM(77), SITE(27996)), get(get(K_23436, NM(121), SITE(27997)), NM(122), SITE(27998))}; invoke(t43899, NM(53), SITE(27999), t43900, uint32_t(2)); }); }), NM(483), SITE(28000)), TX(194))) {
return undefined;
}
const Value t43901 = K_23436; needObject(t43901); Value c2_23443 = get(t43901, NM(128), SITE(28001)); Value css12_23444 = get(t43901, NM(233), SITE(28002)); Value mixc16_23445 = get(t43901, NM(234), SITE(28003)); Value L3_23446 = get(t43901, NM(171), SITE(28004)); Value dir_23447 = ({ const Value t43902 = get(o_23437, NM(114), SITE(28005)); truthy(t43902) ? t43902 : Value(1.0); }); Value k_23448 = ({ const Value t43903[] = {Value(((v_23442 - 4.0) / 18.0))}; call(G.clamp4_220, undefined, t43903, uint32_t(1)); }); double rear2_23449 = ({ Value t43905 = get(o_23437, NM(77), SITE(28006)); (num(t43905) - ((num(dir_23447) * num(({ const Value t43904 = get(o_23437, NM(58), SITE(28007)); truthy(t43904) ? t43904 : Value(4.0); }))) * 0.4)); }); double step4_23450 = (0.85 + (0.35 * num(k_23448))); double life_23451 = (1.1 + (1.6 * num(k_23448))); Value H6_23452 = get(get(K_23436, NM(119), SITE(28008)), NM(40), SITE(28009));
Value col_23453 = ({ const Value t43906[] = {({ const Value t43907[] = {get(K_23436, NM(364), SITE(28010)), get(L3_23446, NM(78), SITE(28011)), Value((0.2 * num(get(L3_23446, NM(203), SITE(28012)))))}; call(mixc16_23445, undefined, t43907, uint32_t(3)); }), ({ const Value t43908[] = {get(L3_23446, NM(274), SITE(28013)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_23446, NM(263), SITE(28014)))))}; call(mixc16_23445, undefined, t43908, uint32_t(3)); }), Value(0.5)}; call(mixc16_23445, undefined, t43906, uint32_t(3)); }); double n3_23454 = Jmin((truthy(get(o_23437, NM(94), SITE(28015))) ? 20.0 : 12.0), std::ceil(((v_23442 * life_23451) / step4_23450))); double base10_23455 = std::floor(((rear2_23449 * num(dir_23447)) / step4_23450)); double wind_23456 = (num(({ const Value t43909 = get(get(K_23436, NM(120), SITE(28016)), NM(273), SITE(28017)); truthy(t43909) ? t43909 : Value(0.0); })) * 0.35);
{ double j_23457 = n3_23454;
for (; (j_23457 >= 0.0); (j_23457 = (j_23457 - 1.0))) {
{
double id_23458 = (base10_23455 - j_23457); double X_23459 = ((id_23458 * step4_23450) * num(dir_23447)); double age2_23460 = (((rear2_23449 - X_23459) * num(dir_23447)) / v_23442); double a2_23461 = (age2_23460 / (((n3_23454 * step4_23450) / v_23442) + 0.01));
if (((age2_23460 < 0.0) || (a2_23461 >= 1.0))) {
continue;
}
Value h4_23462 = ({ const Value t43911[] = {Value(double(i32(num(get(o_23437, NM(49), SITE(28018)))) | i32(0.0))), Value(1840.0), Value(id_23458)}; call(G.hash_224, undefined, t43911, uint32_t(3)); }); double r_23463 = ((0.5 + ({ double t43912 = ((1.0 + (1.5 * num(k_23448))) * std::sqrt(age2_23460)); (t43912 * (0.75 + (0.5 * num(h4_23462)))); })) * num(m3_23440)); Value px3_23464 = ({ const Value t43913 = K_23436; ({ const Value t43914[] = {Value((X_23459 + (wind_23456 * age2_23460))), z_23441}; invoke(t43913, NM(296), SITE(28019), t43914, uint32_t(2)); }); }); double py2_23465 = ({ Value t43918 = ({ const Value t43915 = K_23436; ({ const Value t43916[] = {({ const Value t43917[] = {Value(X_23459)}; call(H6_23452, undefined, t43917, uint32_t(1)); }), z_23441}; invoke(t43915, NM(297), SITE(28020), t43916, uint32_t(2)); }); }); (num(t43918) - (r_23463 * (0.45 + (0.3 * num(h4_23462))))); }); double al_23466 = ({ double t43921 = ({ double t43920 = ((0.1 + (0.26 * num(k_23448))) * (1.0 - a2_23461)); (t43920 * num(({ const Value t43919[] = {Value(a2_23461), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t43919, uint32_t(3)); }))); }); (t43921 * (1.0 - (2.5 * num(get(get(K_23436, NM(120), SITE(28021)), NM(488), SITE(28022)))))); });
if ((less(px3_23464, Value((num(get(get(K_23436, NM(82), SITE(28023)), NM(7), SITE(28024))) - r_23463)), 0) || less(px3_23464, add(get(K_23436, NM(300), SITE(28025)), Value(r_23463)), 1))) {
continue;
}
Value g_23467 = ({ const Value t43922 = c2_23443; ({ const Value t43923[] = {px3_23464, Value(py2_23465), Value(0.0), px3_23464, Value(py2_23465), Value(r_23463)}; invoke(t43922, NM(42), SITE(28026), t43923, uint32_t(6)); }); });
(void)({ const Value t43924 = g_23467; ({ const Value t43925[] = {Value(0.0), ({ const Value t43926[] = {col_23453, Value(al_23466)}; call(css12_23444, undefined, t43926, uint32_t(2)); })}; invoke(t43924, NM(43), SITE(28027), t43925, uint32_t(2)); }); });
(void)({ const Value t43927 = g_23467; ({ const Value t43928[] = {Value(0.55), ({ const Value t43929[] = {col_23453, Value((al_23466 * 0.6))}; call(css12_23444, undefined, t43929, uint32_t(2)); })}; invoke(t43927, NM(43), SITE(28028), t43928, uint32_t(2)); }); });
(void)({ const Value t43930 = g_23467; ({ const Value t43931[] = {Value(1.0), ({ const Value t43932[] = {col_23453, Value(0.0)}; call(css12_23444, undefined, t43932, uint32_t(2)); })}; invoke(t43930, NM(43), SITE(28029), t43931, uint32_t(2)); }); });
(void)({ const Value t43933 = g_23467; set(c2_23443, NM(25), t43933, SITE(28030)); t43933; });
(void)({ const Value t43934 = c2_23443; ({ const Value t43935[] = {Value((num(px3_23464) - r_23463)), Value((py2_23465 - r_23463)), Value((r_23463 * 2.0)), Value((r_23463 * 2.0))}; invoke(t43934, NM(44), SITE(28031), t43935, uint32_t(4)); }); });
}
} }
(void)({ listed({x_23438, y_23439}); undefined; });
return undefined;
}
Value w2661(const Call& c) { (void)c;  return Value(f2661(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pick 72155
Value w2666(const Call& c) { (void)c;   const Value r_23478 = c.fn->held_()[0]; const double i_23471 = num(c.fn->held_()[1]);  Value l_23493 = c[0]; Value n3_23494 = c[1]; 
return element(l_23493, double(i32(({ Value t43984 = f2664(n3_23494, i_23471); (num(t43984) * num(lengthOf(l_23493, SITE(28066)))); })) | i32(0.0)));
}
// function 73435
Value w2737(const Call& c) { (void)c;     Value q2_24013 = c[0]; 
return ({ const Value t45085 = get(q2_24013, NM(893), SITE(28737)); truthy(t45085) ? t45085 : Value(0.0); });
}
// mist2 73513
Value f2745(Value K_24051, Value n3_24052, Value z_24053, Value i0_24054, Value N8_24055, Value x02_24056, Value dx_24057, Value SP_24058, Value Y_24059, bool high4_24060) { Globals& G = *now_; 
const Value t45093 = K_24051; needObject(t45093); Value c2_24061 = get(t45093, NM(128), SITE(28741)); Value L3_24062 = get(t45093, NM(171), SITE(28742)); Value css12_24063 = get(t45093, NM(233), SITE(28743)); Value mixc16_24064 = get(t45093, NM(234), SITE(28744)); Value here3_24065 = get(t45093, NM(120), SITE(28745)); double t_24066 = Jmod((Jmod(num(get(get(K_24051, NM(121), SITE(28746)), NM(122), SITE(28747))), 24.0) + 24.0), 24.0); double dawn_24067 = ({ Value t45096 = ({ const Value t45094[] = {Value(t_24066), Value(3.5), Value(5.6)}; call(G.ease_223, undefined, t45094, uint32_t(3)); }); (num(t45096) * (1.0 - num(({ const Value t45095[] = {Value(t_24066), Value(7.4), Value(10.0)}; call(G.ease_223, undefined, t45095, uint32_t(3)); })))); }); Value sd_24068 = get(get(K_24051, NM(119), SITE(28748)), NM(106), SITE(28749)); double G16_24069 = (num(z_24053) * (high4_24060 ? 0.75 : 0.55)); double T4_24070 = (num(get(K_24051, NM(123), SITE(28750))) * (high4_24060 ? 3.0 : 0.8)); Value col_24071 = ({ const Value t45097[] = {({ const Value t45098[] = {get(L3_24062, NM(274), SITE(28751)), ({ const Value t45099[] = {get(L3_24062, NM(48), SITE(28752)), G.WHITE12_2228, Value((0.8 * num(get(L3_24062, NM(263), SITE(28753)))))}; call(mixc16_24064, undefined, t45099, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_24062, NM(263), SITE(28754))))))}; call(mixc16_24064, undefined, t45098, uint32_t(3)); }), Value(1.0)}; call(css12_24063, undefined, t45097, uint32_t(2)); });
(void)({ const Value t45100 = col_24071; set(c2_24061, NM(25), t45100, SITE(28755)); t45100; });
(void)({ const Value t45101 = c2_24061; invoke(t45101, NM(31), SITE(28756), nullptr, uint32_t(0)); });
{ Box* i_24072 = box(Value((std::floor((((num(i0_24054) * num(dx_24057)) - T4_24070) / G16_24069)) - 1.0)));
for (bool t45102 = false;; t45102 = true) { if (t45102) { i_24072 = box(i_24072->v); (i_24072->v = Value((num(i_24072->v) + 1.0)));
 } if (!({ Value t45103 = i_24072->v; less(t45103, Value((std::ceil((((num(add(i0_24054, N8_24055)) * num(dx_24057)) - T4_24070) / G16_24069)) + 1.0)), 2); })) break;
{
double X_24074 = ((num(({ Value t45104 = i_24072->v; add(t45104, f2746(1.0, sd_24068, n3_24052, i_24072)); })) * G16_24069) + T4_24070); double a2_24075 = ({ double t45111 = ({ double t45110 = ({ Value t45108 = ({ const Value t45105 = get(K_24051, NM(119), SITE(28757)); ({ const Value t45106[] = {Value(X_24074), Value(function(w2747, "", 1, {}, 2))}; invoke(t45105, NM(302), SITE(28758), t45106, uint32_t(2)); }); }); (num(t45108) * ({ double t45107 = (((high4_24060 ? 0.3 : 0.08) + (0.62 * dawn_24067)) + (0.34 * num(get(here3_24065, NM(488), SITE(28759))))); (t45107 + (0.24 * num(get(here3_24065, NM(186), SITE(28760))))); })); }); (t45110 * ({ double t45109 = (0.4 + (0.6 * num(get(L3_24062, NM(263), SITE(28761))))); (t45109 + (0.2 * num(get(L3_24062, NM(325), SITE(28762))))); })); }); (t45111 - (num(f2746(0.0, sd_24068, n3_24052, i_24072)) * 0.55)); });
if ((a2_24075 < 0.04)) {
continue;
}
Value x_24076 = ({ const Value t45112 = K_24051; ({ const Value t45113[] = {Value(X_24074), z_24053}; invoke(t45112, NM(296), SITE(28763), t45113, uint32_t(2)); }); }); Value j_24077 = ({ const Value t45114[] = {Value(Jround(((num(x_24076) - num(x02_24056)) / num(SP_24058)))), Value(0.0), Value((num(N8_24055) - 1.0))}; call(G.clamp4_220, undefined, t45114, uint32_t(3)); }); double foot8_24078 = ({ Value t45119 = get(K_24051, NM(294), SITE(28764)); Jmin(num(t45119), num(({ const Value t45115 = K_24051; ({ const Value t45116[] = {Value((num(({ const Value t45117 = get(K_24051, NM(119), SITE(28765)); ({ const Value t45118[] = {Value(X_24074)}; invoke(t45117, NM(40), SITE(28766), t45118, uint32_t(1)); }); })) - 1.0)), z_24053}; invoke(t45115, NM(297), SITE(28767), t45116, uint32_t(2)); }); }))); }); Value y_24079 = (high4_24060 ? ({ const Value t45120[] = {element(Y_24059, j_24077), Value(foot8_24078), Value((0.12 + (0.4 * num(f2746(2.0, sd_24068, n3_24052, i_24072)))))}; call(G.mix3_221, undefined, t45120, uint32_t(3)); }) : ({ const Value t45121[] = {Value(foot8_24078), element(Y_24059, j_24077), Value((0.12 + (0.2 * num(f2746(2.0, sd_24068, n3_24052, i_24072)))))}; call(G.mix3_221, undefined, t45121, uint32_t(3)); })); double w_24080 = ((46.0 + (90.0 * num(f2746(3.0, sd_24068, n3_24052, i_24072)))) * (high4_24060 ? 0.8 : 1.0)); double h4_24081 = ((high4_24060 ? 5.0 : 3.0) + (5.0 * num(f2746(4.0, sd_24068, n3_24052, i_24072))));
if (((less(x_24076, Value((num(get(get(K_24051, NM(82), SITE(28768)), NM(7), SITE(28769))) - w_24080)), 0) || less(x_24076, add(get(K_24051, NM(300), SITE(28770)), Value(w_24080)), 1)) || (high4_24060 && ((foot8_24078 - num(element(Y_24059, j_24077))) < 16.0)))) {
continue;
}
double A3_24082 = Jmin(0.5, a2_24075);
for (Walk t45122(listed({Value(1.0), Value(0.72), Value(0.46)})); t45122.next();) { Value q2_24085 = t45122.now();
{
(void)({ const double t45123 = (A3_24082 * 0.42); set(c2_24061, NM(45), Value(t45123), SITE(28771)); t45123; });
(void)({ const Value t45124 = c2_24061; invoke(t45124, NM(159), SITE(28772), nullptr, uint32_t(0)); });
(void)({ const Value t45125 = c2_24061; ({ const Value t45126[] = {Value((num(x_24076) - (w_24080 * num(q2_24085)))), y_24079}; invoke(t45125, NM(166), SITE(28773), t45126, uint32_t(2)); }); });
(void)({ const Value t45127 = c2_24061; ({ const Value t45128[] = {Value((num(x_24076) - ((w_24080 * 0.5) * num(q2_24085)))), Value((num(y_24079) - ({ double t45129 = (h4_24081 * num(q2_24085)); (t45129 * (1.1 + (0.5 * num(f2746(5.0, sd_24068, n3_24052, i_24072))))); }))), add(x_24076, Value(((w_24080 * 0.1) * num(q2_24085)))), Value((num(y_24079) - ({ double t45130 = (h4_24081 * num(q2_24085)); (t45130 * (0.7 + (0.7 * num(f2746(6.0, sd_24068, n3_24052, i_24072))))); }))), add(x_24076, Value((w_24080 * num(q2_24085)))), add(y_24079, Value((h4_24081 * 0.15)))}; invoke(t45127, NM(213), SITE(28774), t45128, uint32_t(6)); }); });
(void)({ const Value t45131 = c2_24061; ({ const Value t45132[] = {add(x_24076, Value(((w_24080 * 0.4) * num(q2_24085)))), add(y_24079, Value(((h4_24081 * 0.7) * num(q2_24085)))), Value((num(x_24076) - ((w_24080 * 0.5) * num(q2_24085)))), add(y_24079, Value(((h4_24081 * 0.6) * num(q2_24085)))), Value((num(x_24076) - (w_24080 * num(q2_24085)))), y_24079}; invoke(t45131, NM(213), SITE(28775), t45132, uint32_t(6)); }); });
(void)({ const Value t45133 = c2_24061; invoke(t45133, NM(161), SITE(28776), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t45134 = c2_24061; invoke(t45134, NM(38), SITE(28777), nullptr, uint32_t(0)); });
return undefined;
}
// hut6 77464
Value f2854(Value K_25121, Value x_25122, Value y_25123, Value m3_25124, Value o_25125) { Globals& G = *now_; 
Value R3_25126 = get(get(({ const Value t47354 = get(K_25121, NM(119), SITE(29990)); ({ const Value t47355[] = {get(o_25125, NM(83), SITE(29991))}; invoke(t47354, NM(87), SITE(29992), t47355, uint32_t(1)); }); }), NM(90), SITE(29993)), NM(1413), SITE(29994));
if (!truthy(R3_25126)) {
return ({ const Value t47356 = G.view4_2195; ({ const Value t47357[] = {K_25121, x_25122, y_25123, m3_25124, o_25125}; invoke(t47356, NM(1413), SITE(29995), t47357, uint32_t(5)); }); });
}
const Value t47358 = o_25125; needObject(t47358); Value i_25127 = get(t47358, NM(110), SITE(29996)); Value n3_25128 = get(t47358, NM(115), SITE(29997)); Value z_25129 = get(t47358, NM(108), SITE(29998)); Value lit6_25130 = get(t47358, NM(204), SITE(29999)); Value P14_25131 = ({ const Value t47359[] = {K_25121, x_25122, y_25123, m3_25124, ({ const Value t47360 = K_25121; ({ const Value t47361[] = {({ const Value t47362 = K_25121; ({ const Value t47363[] = {({ const Value t47364 = K_25121; ({ const Value t47365[] = {get(get(K_25121, NM(171), SITE(30000)), NM(78), SITE(30001)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47364, NM(234), SITE(30002), t47365, uint32_t(3)); }); }), get(get(K_25121, NM(171), SITE(30003)), NM(274), SITE(30004)), ({ const Value t47366 = K_25121; ({ const Value t47367[] = {z_25129}; invoke(t47366, NM(292), SITE(30005), t47367, uint32_t(1)); }); })}; invoke(t47362, NM(234), SITE(30006), t47363, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47368 = K_25121; ({ const Value t47369[] = {z_25129}; invoke(t47368, NM(292), SITE(30007), t47369, uint32_t(1)); }); })))))}; invoke(t47360, NM(233), SITE(30008), t47361, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47359, uint32_t(5)); }); Value mat5_25132 = Value(function(w2855, "mat5", 1, {K_25121, z_25129}, 2)); Value r_25133 = Value(function(w2856, "r", 1, {i_25127, n3_25128}, 2));
(void)({ const double t47370 = 0.7; set(get(K_25121, NM(128), SITE(30009)), NM(162), Value(t47370), SITE(30010)); t47370; });
(void)({ lit6_25130; undefined; });
if (equal(R3_25126, TX(2025))) {
(void)({ double t47371 = (13.0 + (5.0 * num(f2856(Value(1.0), i_25127, n3_25128)))); f2852(K_25121, P14_25131, mat5_25132, r_25133, t47371, double(i32((num(f2856(Value(2.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25126, TX(1745))) {
{ Box* e_25136 = box(Value(0.0));
for (bool t47372 = false;; t47372 = true) { if (t47372) { e_25136 = box(e_25136->v); (e_25136->v = Value((num(e_25136->v) + 1.0)));
 } if (!({ Value t47373 = e_25136->v; less(t47373, Value((1.0 + double(i32((num(f2856(Value(3.0), i_25127, n3_25128)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25137 = ({ const Value t47374[] = {K_25121, add(x_25122, Value(((num(e_25136->v) * 8.0) * num(m3_25124)))), y_25123, m3_25124, get(P14_25131, NM(239), SITE(30011))}; call(G.pen5_2238, undefined, t47374, uint32_t(5)); });
(void)({ Value t47376 = Value(function(w2857, "", 1, {r_25133, Value(reinterpret_cast<uint64_t>(e_25136), 0), i_25127, n3_25128}, 2)); double t47377 = (5.0 + (3.0 * num(f2856(add(Value(4.0), e_25136->v), i_25127, n3_25128)))); double t47378 = (3.0 + (2.6 * num(f2856(add(Value(9.0), e_25136->v), i_25127, n3_25128)))); Value t47379 = ({ Value t47375 = G.MUD_2364; element(t47375, double(i32((num(f2856(Value(20.0), i_25127, n3_25128)) * 4.0)) | i32(0.0))); }); f2853(K_25121, Q2_25137, mat5_25132, t47376, Value(t47377), Value(t47378), t47379, less(m3_25124, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47380[] = {K_25121, P14_25131, mat5_25132, Value((num(i_25127) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2856(Value(5.0), i_25127, n3_25128))))), ({ Value t47381 = G.LIME_2365; element(t47381, double(i32((num(f2856(Value(6.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); }), ({ Value t47382 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47382, double(i32((num(f2856(Value(7.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); }), lit6_25130, Value(less(f2856(Value(8.0), i_25127, n3_25128), Value(0.5), 0))})}; call(G.tinhouse_6236, undefined, t47380, uint32_t(5)); });
}
}
return undefined;
}
Value w2854(const Call& c) { (void)c;  return Value(f2854(c[0], c[1], c[2], c[3], c[4])); }
// look3 89170
Value f3065(Value id_27004) { Globals& G = *now_; 
bool she_27007 = less(f3066(1.0, id_27004), Value(0.5), 0); bool kid3_27008 = less(f3066(2.0, id_27004), Value(0.12), 0); Value o_27009 = made(SHAPE(470), {f3067(G.CLOTH4_2753, 3.0, id_27004), f3067(G.LEGS5_2754, 4.0, id_27004), f3067(G.HAIR3_2755, 5.0, id_27004), f3067(G.SKIN5_2756, 6.0, id_27004), (less(f3066(7.0, id_27004), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27008 ? (0.58 + (0.2 * num(f3066(8.0, id_27004)))) : ((she_27007 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3066(8.0, id_27004)))))))});
if (she_27007) {
{
(void)({ const double t51614 = 1.0; put(o_27009, (less(f3066(9.0, id_27004), Value(0.4), 0) ? TX(67) : (less(f3066(9.0, id_27004), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51614)); t51614; });
if (less(f3066(10.0, id_27004), Value(0.3), 0)) {
{
(void)({ const double t51615 = (0.6 + (0.4 * num(f3066(11.0, id_27004)))); set(o_27009, NM(138), Value(t51615), SITE(32489)); t51615; });
(void)({ const Value t51616 = f3067(G.CLOTH4_2753, 12.0, id_27004); set(o_27009, NM(131), t51616, SITE(32490)); t51616; });
}
}
}
} else {
if ((less(f3066(9.0, id_27004), Value(0.2), 0) && !kid3_27008)) {
(void)({ const double t51617 = 1.0; set(o_27009, NM(139), Value(t51617), SITE(32491)); t51617; });
}
}
if (less(f3066(13.0, id_27004), Value(0.16), 0)) {
{
(void)({ const double t51618 = (less(f3066(14.0, id_27004), Value(0.5), 0) ? 1.0 : 2.0); set(o_27009, NM(143), Value(t51618), SITE(32492)); t51618; });
(void)({ const Value t51619 = f3067(G.CLOTH4_2753, 15.0, id_27004); set(o_27009, NM(144), t51619, SITE(32493)); t51619; });
}
}
if (less(f3066(16.0, id_27004), Value(0.24), 0)) {
(void)({ const double t51620 = 1.0; set(o_27009, NM(145), Value(t51620), SITE(32494)); t51620; });
}
if (less(f3066(17.0, id_27004), Value(0.16), 0)) {
(void)({ const Value t51621 = f3067(G.CLOTH4_2753, 18.0, id_27004); set(o_27009, NM(147), t51621, SITE(32495)); t51621; });
}
return o_27009;
}
// q2 89171
Value f3067(Value l_27011, double i_27012, Value id_27004) { 
return element(l_27011, double(i32(({ Value t51623 = f3066(i_27012, id_27004); (num(t51623) * num(lengthOf(l_27011, SITE(32496)))); })) | i32(0.0)));
}
// function 89629
Value w3136(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1];   
return f3146(K_27283, Q2_27284, 51.4, (-1.0), 3.6, 96.0);
}
// r 89979
Value f3164(double n3_27538, Value Q2_27522, Value z_27523, Box* i_27529) { Globals& G = *now_; 
return ({ const Value t52970[] = {get(Q2_27522, NM(106), SITE(33253)), Value((7620.0 + n3_27538)), Value(double(i32(num(z_27523)) | i32(0.0))), i_27529->v}; call(G.hash_224, undefined, t52970, uint32_t(4)); });
}
// function 90072
Value w3172(const Call& c) { (void)c;     Value x_27598 = c[0]; 
return listed({listed({x_27598, Value(1.6)}), listed({x_27598, Value(3.9)})});
}
// want 90390
bool f3204(Value p_27828, Value pass2_27789, Value K_27787, double Zc_27798, Value G16_27797) { 
return (equal(pass2_27789, TX(662)) ? (!f3199(p_27828, K_27787, Zc_27798, G16_27797) && less(element(p_27828, 1.0), Value(36.0), 1)) : (equal(pass2_27789, TX(664)) ? (f3199(p_27828, K_27787, Zc_27798, G16_27797) && less(element(p_27828, 1.0), Value(36.0), 1)) : less(element(p_27828, 1.0), Value(36.0), 2)));
}
// lattice 93018
Value f3353(Value P14_28972, Value x_28973, double w0_28974, double w1_28975, Value h4_28976, double n3_28977) { 
Value l_28978 = listed({listed({listed({Value((num(x_28973) - w0_28974)), Value(0.0)}), listed({Value((num(x_28973) - w1_28975)), h4_28976})}), listed({listed({add(x_28973, Value(w0_28974)), Value(0.0)}), listed({add(x_28973, Value(w1_28975)), h4_28976})})});
{ double i_28979 = 0.0;
for (; (i_28979 < n3_28977); (i_28979 = (i_28979 + 1.0))) {
{
double a2_28980 = ((num(h4_28976) * i_28979) / n3_28977); double b_28981 = ((num(h4_28976) * (i_28979 + 1.0)) / n3_28977);
(void)({ const Value t56130 = l_28978; ({ const Value t56131[] = {listed({listed({Value((num(x_28973) - num(f3354(a2_28980, w0_28974, w1_28975, h4_28976)))), Value(a2_28980)}), listed({add(x_28973, f3354(b_28981, w0_28974, w1_28975, h4_28976)), Value(b_28981)})}), listed({listed({add(x_28973, f3354(a2_28980, w0_28974, w1_28975, h4_28976)), Value(a2_28980)}), listed({Value((num(x_28973) - num(f3354(b_28981, w0_28974, w1_28975, h4_28976)))), Value(b_28981)})}), listed({listed({Value((num(x_28973) - num(f3354(b_28981, w0_28974, w1_28975, h4_28976)))), Value(b_28981)}), listed({add(x_28973, f3354(b_28981, w0_28974, w1_28975, h4_28976)), Value(b_28981)})})}; invoke(t56130, NM(2), SITE(35266), t56131, uint32_t(3)); }); });
}
} }
return l_28978;
}
// function 93545
Value w3362(const Call& c) { (void)c;   const Value K_29020 = c.fn->held_()[0]; const Value L3_29032 = c.fn->held_()[1];  Value q2_29039 = c[0]; 
return ({ const Value t56240 = K_29020; ({ const Value t56241[] = {({ const Value t56242 = L3_29032; ({ const Value t56243[] = {q2_29039}; invoke(t56242, NM(267), SITE(35333), t56243, uint32_t(1)); }); }), get(L3_29032, NM(78), SITE(35334)), Value(0.14)}; invoke(t56240, NM(234), SITE(35335), t56241, uint32_t(3)); }); });
}
// function 94993
Value w3430(const Call& c) { (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]);  Value q2_29580 = c[0]; 
return ({ const Value t57372[] = {({ const Value t57373[] = {({ const Value t57374[] = {z_29549, ({ const Value t57375 = L3_29558; ({ const Value t57376[] = {q2_29580}; invoke(t57375, NM(267), SITE(36047), t57376, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57374, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36048)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57373, uint32_t(3)); })}; call(css12_29559, undefined, t57372, uint32_t(1)); });
}
// baybridge 95136
Value f3441(Value K_29676, Value X_29677, double D9_29678) { Globals& G = *now_; if (missing(D9_29678)) D9_29678 = 960.0; 
const Value t57534 = K_29676; needObject(t57534); Value L3_29679 = get(t57534, NM(171), SITE(36148)); Value mixc16_29680 = get(t57534, NM(234), SITE(36149)); Value css12_29681 = get(t57534, NM(233), SITE(36150)); Value tone3_29682 = get(t57534, NM(284), SITE(36151)); double m3_29683 = ({ Value t57535 = get(K_29676, NM(181), SITE(36152)); (num(t57535) / num(add(Value(D9_29678), get(K_29676, NM(285), SITE(36153))))); }); Value x_29684 = ({ const Value t57536 = K_29676; ({ const Value t57537[] = {X_29677, Value(D9_29678)}; invoke(t57536, NM(296), SITE(36154), t57537, uint32_t(2)); }); }); double W8_29685 = 760.0;
if ((less(x_29684, Value((num(get(get(K_29676, NM(82), SITE(36155)), NM(7), SITE(36156))) - (W8_29685 * m3_29683))), 0) || less(x_29684, add(get(K_29676, NM(300), SITE(36157)), Value((W8_29685 * m3_29683))), 1))) {
return undefined;
}
Value n3_29686 = ({ const Value t57538[] = {K_29676}; call(G.eve3_2962, undefined, t57538, uint32_t(1)); }); double dim12_29687 = (0.3 * (1.0 - num(get(L3_29679, NM(263), SITE(36158))))); Value pale2_29688 = ({ const Value t57539[] = {({ const Value t57540[] = {({ const Value t57541[] = {({ const Value t57542[] = {Value(D9_29678), ({ const Value t57543 = L3_29679; ({ const Value t57544[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57543, NM(267), SITE(36159), t57544, uint32_t(1)); }); })}; call(tone3_29682, undefined, t57542, uint32_t(2)); }), get(L3_29679, NM(78), SITE(36160)), Value(dim12_29687)}; call(mixc16_29680, undefined, t57541, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29686)))}; call(mixc16_29680, undefined, t57540, uint32_t(3)); })}; call(css12_29681, undefined, t57539, uint32_t(1)); }); Value steel_29689 = ({ const Value t57545[] = {({ const Value t57546[] = {({ const Value t57547[] = {({ const Value t57548[] = {Value(D9_29678), ({ const Value t57549 = L3_29679; ({ const Value t57550[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57549, NM(267), SITE(36161), t57550, uint32_t(1)); }); })}; call(tone3_29682, undefined, t57548, uint32_t(2)); }), get(L3_29679, NM(78), SITE(36162)), Value(dim12_29687)}; call(mixc16_29680, undefined, t57547, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29686)))}; call(mixc16_29680, undefined, t57546, uint32_t(3)); })}; call(css12_29681, undefined, t57545, uint32_t(1)); }); Value P14_29690 = ({ const Value t57551[] = {K_29676, x_29684, ({ const Value t57552 = K_29676; ({ const Value t57553[] = {Value(0.0), Value(D9_29678)}; invoke(t57552, NM(297), SITE(36163), t57553, uint32_t(2)); }); }), Value(m3_29683), TX(1443)}; call(G.pen6_2953, undefined, t57551, uint32_t(5)); }); double T4_29691 = 285.0; Value cab3_29692 = Value(array()); Value han_29693 = Value(array()); Value beads_29694 = Value(array());
{ double a2_29699 = (-399.0);
for (; (a2_29699 <= 399.0); (void)(a2_29699 = (a2_29699 + 14.25))) {
{
(void)({ const Value t57555 = cab3_29692; ({ const Value t57556[] = {listed({Value(a2_29699), f3442(a2_29699, T4_29691)})}; invoke(t57555, NM(2), SITE(36164), t57556, uint32_t(1)); }); });
if ((std::fabs(a2_29699) < 392.0)) {
{
(void)({ const Value t57557 = han_29693; ({ const Value t57558[] = {listed({listed({Value(a2_29699), f3442(a2_29699, T4_29691)}), listed({Value(a2_29699), Value(55.0)})})}; invoke(t57557, NM(2), SITE(36165), t57558, uint32_t(1)); }); });
(void)({ const Value t57559 = beads_29694; ({ const Value t57560[] = {listed({Value(a2_29699), f3442(a2_29699, T4_29691)})}; invoke(t57559, NM(2), SITE(36166), t57560, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57561 = P14_29690; ({ const Value t57562[] = {listed({listed({Value((-W8_29685)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29685), Value(4.0)}), listed({Value(W8_29685), Value(0.0)}), listed({Value((W8_29685 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29685) + 40.0)), Value(0.0)}), listed({Value((-W8_29685)), Value(0.0)})}), steel_29689, Value(false)}; invoke(t57561, NM(245), SITE(36167), t57562, uint32_t(3)); }); });
(void)({ const Value t57563 = P14_29690; ({ const Value t57564[] = {listed({listed({listed({Value((-W8_29685)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29685), Value(8.0)})})}), pale2_29688, Value(Jmax(1.0, (3.0 * m3_29683)))}; invoke(t57563, NM(246), SITE(36168), t57564, uint32_t(3)); }); });
{ double a2_29700 = ((-W8_29685) + 90.0);
for (; (a2_29700 < W8_29685); (void)(a2_29700 = (a2_29700 + 60.0))) {
if ((std::fabs(a2_29700) > 405.0)) {
(void)({ const Value t57566 = P14_29690; ({ const Value t57567[] = {Value((a2_29700 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57568[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29700) - 399.0) / (W8_29685 - 399.0)))}; call(G.mix3_221, undefined, t57568, uint32_t(3)); }), steel_29689, Value(false)}; invoke(t57566, NM(82), SITE(36169), t57567, uint32_t(6)); }); });
}
} }
Value tr_29696 = Value(array());
{ double a2_29701 = (-399.0);
for (; (a2_29701 < 399.0); (void)(a2_29701 = (a2_29701 + 14.25))) {
(void)({ const Value t57570 = tr_29696; ({ const Value t57571[] = {listed({listed({Value(a2_29701), Value(44.0)}), listed({Value((a2_29701 + 7.0)), Value(52.0)}), listed({Value((a2_29701 + 14.25)), Value(44.0)})})}; invoke(t57570, NM(2), SITE(36170), t57571, uint32_t(1)); }); });
} }
(void)({ const Value t57572 = P14_29690; ({ const Value t57573[] = {tr_29696, ({ const Value t57574[] = {({ const Value t57575[] = {get(L3_29679, NM(78), SITE(36171)), get(L3_29679, NM(274), SITE(36172)), Value(0.4)}; call(mixc16_29680, undefined, t57575, uint32_t(3)); }), Value(0.5)}; call(css12_29681, undefined, t57574, uint32_t(2)); }), Value(0.5)}; invoke(t57572, NM(246), SITE(36173), t57573, uint32_t(3)); }); });
(void)({ const Value t57576 = P14_29690; ({ const Value t57577[] = {han_29693, pale2_29688, Value(0.45)}; invoke(t57576, NM(246), SITE(36174), t57577, uint32_t(3)); }); });
(void)({ const Value t57578 = P14_29690; ({ const Value t57579[] = {listed({cab3_29692}), pale2_29688, Value(Jmax(1.0, (2.2 * m3_29683)))}; invoke(t57578, NM(246), SITE(36175), t57579, uint32_t(3)); }); });
for (Walk t57580(listed({Value((-1.0)), Value(1.0)})); t57580.next();) { Value d_29702 = t57580.now();
{
(void)({ const Value t57581 = P14_29690; ({ const Value t57582[] = {listed({listed({Value(((num(d_29702) * T4_29691) - 9.0)), Value(0.0)}), listed({Value(((num(d_29702) * T4_29691) - 5.0)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) - 1.6)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) - 3.6)), Value(0.0)})}), pale2_29688, Value(false)}; invoke(t57581, NM(245), SITE(36176), t57582, uint32_t(3)); }); });
(void)({ const Value t57583 = P14_29690; ({ const Value t57584[] = {listed({listed({Value(((num(d_29702) * T4_29691) + 9.0)), Value(0.0)}), listed({Value(((num(d_29702) * T4_29691) + 5.0)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) + 1.6)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) + 3.6)), Value(0.0)})}), pale2_29688, Value(false)}; invoke(t57583, NM(245), SITE(36177), t57584, uint32_t(3)); }); });
for (Walk t57585(listed({Value(62.0), Value(96.0), Value(118.0)})); t57585.next();) { Value h4_29703 = t57585.now();
(void)({ const Value t57586 = P14_29690; ({ const Value t57587[] = {Value(((num(d_29702) * T4_29691) - 6.0)), h4_29703, Value(12.0), Value(4.0), pale2_29688, Value(false)}; invoke(t57586, NM(82), SITE(36178), t57587, uint32_t(6)); }); });
}
(void)({ const Value t57588 = P14_29690; ({ const Value t57589[] = {Value(((num(d_29702) * T4_29691) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29689, Value(false)}; invoke(t57588, NM(82), SITE(36179), t57589, uint32_t(6)); }); });
}
}
if (less(n3_29686, Value(0.03), 1)) {
{
Value d_29704 = ({ const Value t57590[] = {K_29676}; call(G.dayOf2_2950, undefined, t57590, uint32_t(1)); }); Value q2_29705 = ((less(d_29704, Value(80.0), 1) && less(d_29704, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29706 = ({ Value t57592 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57592, Jmod(std::floor((num(({ const Value t57591[] = {K_29676}; call(G.hourOf_2951, undefined, t57591, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57593[] = {K_29676, P14_29690, ({ const Value t57594 = beads_29694; ({ const Value t57595[] = {Value(function(w3443, "", 2, {}, 2))}; invoke(t57594, NM(52), SITE(36180), t57595, uint32_t(1)); }); }), ((less(d_29704, Value(334.0), 1) || less(d_29704, Value(6.0), 0)) ? q22_29706 : q2_29705), n3_29686, Value(1.1)}; call(G.lampRow_2289, undefined, t57593, uint32_t(6)); });
const Value t57596 = K_29676; needObject(t57596); Value c2_29707 = get(t57596, NM(128), SITE(36181));
(void)({ const Value t57598 = ({ const Value t57597[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29686)))}; call(css12_29681, undefined, t57597, uint32_t(2)); }); set(c2_29707, NM(25), t57598, SITE(36182)); t57598; });
{ double e_29710 = 0.0;
for (; (e_29710 < 26.0); (e_29710 = (e_29710 + 1.0))) {
{
double u_29711 = (Jmod((Jmod(({ double t57603 = ({ double t57601 = ({ Value t57600 = get(K_29676, NM(123), SITE(36183)); (num(t57600) * (truthy(double(i32(e_29710) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57601 + (e_29710 * 61.0)); }); (t57603 + (9.0 * num(({ const Value t57602[] = {Value(4.0), Value(e_29710)}; call(G.hash_224, undefined, t57602, uint32_t(2)); })))); }), (2.0 * W8_29685)) + (2.0 * W8_29685)), (2.0 * W8_29685)) - W8_29685);
(void)({ const Value t57607 = ({ const Value t57604[] = {(truthy(double(i32(e_29710) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57606 = (0.85 * num(n3_29686)); (t57606 * num(({ const Value t57605[] = {Value(((W8_29685 - std::fabs(u_29711)) / 80.0))}; call(G.clamp4_220, undefined, t57605, uint32_t(1)); }))); }))}; call(css12_29681, undefined, t57604, uint32_t(2)); }); set(c2_29707, NM(25), t57607, SITE(36184)); t57607; });
(void)({ const Value t57608 = c2_29707; ({ const Value t57609[] = {({ const Value t57610 = P14_29690; ({ const Value t57611[] = {Value(u_29711)}; invoke(t57610, NM(83), SITE(36185), t57611, uint32_t(1)); }); }), Value((num(({ const Value t57612 = P14_29690; ({ const Value t57613[] = {({ const Value t57614[] = {Value(54.0), Value(10.0), ({ const Value t57615[] = {Value(std::fabs(u_29711)), Value(399.0), Value(W8_29685)}; call(G.ease_223, undefined, t57615, uint32_t(3)); })}; call(G.mix3_221, undefined, t57614, uint32_t(3)); })}; invoke(t57612, NM(241), SITE(36186), t57613, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57608, NM(44), SITE(36187), t57609, uint32_t(4)); }); });
}
} }
for (Walk t57616(listed({Value((-1.0)), Value(1.0)})); t57616.next();) { Value e_29712 = t57616.now();
{
(void)({ const Value t57617[] = {K_29676, ({ const Value t57618 = P14_29690; ({ const Value t57619[] = {Value((num(e_29712) * T4_29691))}; invoke(t57618, NM(83), SITE(36188), t57619, uint32_t(1)); }); }), ({ const Value t57620 = P14_29690; ({ const Value t57621[] = {Value(90.0)}; invoke(t57620, NM(241), SITE(36189), t57621, uint32_t(1)); }); }), Value((60.0 * m3_29683)), G.WHITE23_2942, Value((0.3 * num(n3_29686)))}; call(G.glow2_2239, undefined, t57617, uint32_t(6)); });
(void)({ const Value t57622[] = {K_29676, ({ const Value t57623 = P14_29690; ({ const Value t57624[] = {Value((num(e_29712) * T4_29691))}; invoke(t57623, NM(83), SITE(36190), t57624, uint32_t(1)); }); }), ({ const Value t57625 = K_29676; ({ const Value t57626[] = {Value(0.0), Value(D9_29678)}; invoke(t57625, NM(297), SITE(36191), t57626, uint32_t(2)); }); }), Value((12.0 * m3_29683)), Value(26.0), G.WHITE23_2942, Value((0.3 * num(n3_29686)))}; call(G.mirror6_3037, undefined, t57622, uint32_t(7)); });
}
}
}
}
return undefined;
}
// rails2 95682
Value f3506(Value K_30078, Value ahead3_30079) { Globals& G = *now_; if (missing(ahead3_30079)) ahead3_30079 = Value(false); 
const Value t58648 = K_30078; needObject(t58648); Value c2_30080 = get(t58648, NM(128), SITE(36565)); Value L3_30081 = get(t58648, NM(171), SITE(36566)); Value css12_30082 = get(t58648, NM(233), SITE(36567)); Value world_30083 = get(t58648, NM(119), SITE(36568)); Value PX_30084 = get(t58648, NM(296), SITE(36569)); Value PY_30085 = get(t58648, NM(297), SITE(36570)); Value f3_30086 = get(t58648, NM(181), SITE(36571)); Value dz_30087 = get(t58648, NM(285), SITE(36572)); Value time_30088 = get(t58648, NM(123), SITE(36573)); double z_30089 = G.FZ_3015; double m3_30090 = (num(f3_30086) / num(add(Value(z_30089), dz_30087))); double G16_30091 = 9.0; Value H6_30092 = get(G.METRO_337, NM(428), SITE(36574)); double a2_30093 = (std::floor(((num(get(K_30078, NM(117), SITE(36575))) - 14.0) / G16_30091)) - 1.0); double b_30094 = std::ceil((num(add(get(K_30078, NM(118), SITE(36576)), Value(14.0))) / G16_30091)); Value brick2_30096 = ({ const Value t58649[] = {K_30078}; call(G.near6_2235, undefined, t58649, uint32_t(1)); }); Value ink_30097 = ({ const Value t58650[] = {get(K_30078, NM(48), SITE(36577)), Value(0.5)}; call(css12_30082, undefined, t58650, uint32_t(2)); });
(void)({ const double t58651 = 0.8; set(c2_30080, NM(162), Value(t58651), SITE(36578)); t58651; });
{ double i_30102 = a2_30093;
for (; (i_30102 <= b_30094); (i_30102 = (i_30102 + 1.0))) {
{
double X_30103 = (i_30102 * G16_30091);
if (!f3507(Value((X_30103 + (G16_30091 / 2.0))), K_30078)) {
continue;
}
double s2_30104 = std::fabs(i_30102); Value P14_30105 = ({ const Value t58653[] = {K_30078, ({ const Value t58654[] = {Value(X_30103), Value(z_30089)}; call(PX_30084, undefined, t58654, uint32_t(2)); }), add(({ const Value t58655[] = {({ const Value t58656 = world_30083; ({ const Value t58657[] = {Value((X_30103 + (G16_30091 / 2.0)))}; invoke(t58656, NM(40), SITE(36579), t58657, uint32_t(1)); }); }), Value(z_30089)}; call(PY_30085, undefined, t58655, uint32_t(2)); }), Value(1.0)), Value(m3_30090), ink_30097}; call(G.pen6_2953, undefined, t58653, uint32_t(5)); }); Value wall4_30106 = ({ const Value t58658[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_30096, undefined, t58658, uint32_t(1)); });
if (!truthy(({ const Value t58659 = K_30078; ({ const Value t58660[] = {Value((X_30103 + (G16_30091 / 2.0))), Value(13.0)}; invoke(t58659, NM(305), SITE(36580), t58660, uint32_t(2)); }); }))) {
{
(void)({ const Value t58661 = P14_30105; ({ const Value t58662[] = {Value(0.0), Value((num(H6_30092) - 1.4)), Value(G16_30091), Value(2.4), ({ const Value t58663[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_30096, undefined, t58663, uint32_t(1)); })}; invoke(t58661, NM(82), SITE(36581), t58662, uint32_t(5)); }); });
if (truthy(({ const Value t58667 = ({ const Value t58664[] = {get(K_30078, NM(197), SITE(36582)), Value(i_30102)}; call(G.pierAt_3050, undefined, t58664, uint32_t(2)); }); !truthy(t58667) ? t58667 : Value(!truthy(({ const Value t58665 = K_30078; ({ const Value t58666[] = {Value((X_30103 - (G16_30091 / 2.0))), Value(13.0)}; invoke(t58665, NM(305), SITE(36583), t58666, uint32_t(2)); }); }))); }))) {
(void)({ const Value t58668 = P14_30105; ({ const Value t58669[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_30092) - 1.4)), ({ const Value t58670[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_30096, undefined, t58670, uint32_t(1)); })}; invoke(t58668, NM(82), SITE(36584), t58669, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t58671 = P14_30105; ({ const Value t58672[] = {Value(0.0), Value(0.0), Value(G16_30091), H6_30092, wall4_30106}; invoke(t58671, NM(82), SITE(36585), t58672, uint32_t(5)); }); });
(void)({ const Value t58673 = P14_30105; ({ const Value t58674[] = {({ const Value t58675 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t58676[] = {Value(function(w3509, "", 1, {Value(G16_30091)}, 2))}; invoke(t58675, NM(16), SITE(36586), t58676, uint32_t(1)); }); }), ({ const Value t58677[] = {K_30078, Value(0.1)}; call(G.shade7_2970, undefined, t58677, uint32_t(2)); }), Value(0.6)}; invoke(t58673, NM(246), SITE(36587), t58674, uint32_t(3)); }); });
Value u_30108 = f3508(1.0, s2_30104); Value arch4_30109 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G16_30091 / 2.0)), Value(4.7)}), listed({Value((G16_30091 - 1.2)), Value(4.6), Value((G16_30091 - 1.1)), Value(2.9)}), listed({Value((G16_30091 - 1.1)), Value(0.0)})});
(void)({ const Value t58678 = P14_30105; ({ const Value t58679[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G16_30091 / 2.0)), Value(5.1)}), listed({Value((G16_30091 - 0.9)), Value(5.0), Value((G16_30091 - 0.75)), Value(2.9)}), listed({Value((G16_30091 - 0.75)), Value(0.0)})}), ({ const Value t58680[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_30096, undefined, t58680, uint32_t(1)); })}; invoke(t58678, NM(481), SITE(36588), t58679, uint32_t(2)); }); });
(void)({ const Value t58681 = P14_30105; ({ const Value t58682[] = {arch4_30109, ({ const Value t58683[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_30096, undefined, t58683, uint32_t(1)); })}; invoke(t58681, NM(481), SITE(36589), t58682, uint32_t(2)); }); });
if (less(u_30108, Value(0.8), 0)) {
{
(void)({ const Value t58684 = P14_30105; ({ const Value t58685[] = {Value(1.2), Value(0.0), Value((G16_30091 - 2.4)), Value(2.7), ({ const Value t58686[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_30096, undefined, t58686, uint32_t(1)); })}; invoke(t58684, NM(82), SITE(36590), t58685, uint32_t(5)); }); });
(void)({ const Value t58687 = P14_30105; ({ const Value t58688[] = {Value(1.5), Value(0.8), Value(((G16_30091 - 3.0) * 0.55)), Value(1.5), ({ const Value t58689[] = {({ const Value t58690 = K_30078; ({ const Value t58691[] = {({ const Value t58692 = L3_30081; ({ const Value t58693[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58692, NM(267), SITE(36591), t58693, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t58694[] = {K_30078}; call(G.eve3_2962, undefined, t58694, uint32_t(1)); }))) + 0.1))}; invoke(t58690, NM(234), SITE(36592), t58691, uint32_t(3)); }); })}; call(css12_30082, undefined, t58689, uint32_t(1)); })}; invoke(t58687, NM(82), SITE(36593), t58688, uint32_t(5)); }); });
(void)({ const Value t58695 = P14_30105; ({ const Value t58696[] = {Value((1.6 + ((G16_30091 - 3.0) * 0.6))), Value(0.0), Value(((G16_30091 - 3.0) * 0.34)), Value(2.1), ({ const Value t58697[] = {({ const Value t58698 = K_30078; ({ const Value t58699[] = {({ const Value t58700 = L3_30081; ({ const Value t58701[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58700, NM(267), SITE(36594), t58701, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t58702[] = {K_30078}; call(G.eve3_2962, undefined, t58702, uint32_t(1)); }))) + 0.1))}; invoke(t58698, NM(234), SITE(36595), t58699, uint32_t(3)); }); })}; call(css12_30082, undefined, t58697, uint32_t(1)); })}; invoke(t58695, NM(82), SITE(36596), t58696, uint32_t(5)); }); });
(void)({ const Value t58703[] = {K_30078, P14_30105, Value((1.5 + ((G16_30091 - 3.0) * 0.58))), Value(2.3), Value(((G16_30091 - 3.0) * 0.4)), Value(0.8), ({ const Value t58704[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3508(2.0, s2_30104)}; call(G.pickOf2_3017, undefined, t58704, uint32_t(2)); }), ({ const Value t58705[] = {listed({TX(2219), TX(2220), TX(2220), TX(2258), TX(2220), TX(2220)}), Value(s2_30104)}; call(G.turnOf_3014, undefined, t58705, uint32_t(2)); })}; call(G.noren_2976, undefined, t58703, uint32_t(8)); });
(void)({ const Value t58706[] = {K_30078, P14_30105, Value(1.4), Value(2.75), Value((G16_30091 - 2.8)), Value(0.85), ({ const Value t58707[] = {listed({TX(2238), TX(2239), TX(2240), TX(2258), TX(2259), TX(2215)}), Value(s2_30104)}; call(G.turnOf_3014, undefined, t58707, uint32_t(2)); }), ({ const Value t58708[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3508(5.0, s2_30104)}; call(G.pickOf2_3017, undefined, t58708, uint32_t(2)); }), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58706, uint32_t(9)); });
{ double e_30112 = 0.0;
for (; (e_30112 < 4.0); (e_30112 = (e_30112 + 1.0))) {
(void)({ const Value t58710[] = {K_30078, P14_30105, Value((1.7 + (e_30112 * 1.85))), Value((2.4 - (0.1 * double(i32(e_30112) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_30112) & i32(1.0))) ? TX(2) : TX(2241)), ((e_30112 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_30112 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2975, undefined, t58710, uint32_t(9)); });
} }
if ((less(({ const Value t58711[] = {K_30078}; call(G.hourOf_2951, undefined, t58711, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t58712[] = {K_30078}; call(G.hourOf_2951, undefined, t58712, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_30113 = 0.0;
for (; (e_30113 < 3.0); (e_30113 = (e_30113 + 1.0))) {
if (less(f3508((10.0 + e_30113), s2_30104), Value(0.7), 0)) {
{
(void)({ const Value t58714 = P14_30105; ({ const Value t58715[] = {Value(((2.0 + (e_30113 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t58716[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_30096, undefined, t58716, uint32_t(1)); })}; invoke(t58714, NM(82), SITE(36597), t58715, uint32_t(5)); }); });
(void)({ const Value t58717 = K_30078; ({ const Value t58718[] = {Value(((X_30103 + 2.0) + (e_30113 * 2.0))), Value((z_30089 - 1.0)), ({ Obj* t58719 = object(3); copyInto(t58719, ({ const Value t58720 = K_30078; ({ const Value t58721[] = {Value(((s2_30104 * 7.0) + e_30113))}; invoke(t58720, NM(353), SITE(36598), t58721, uint32_t(1)); }); })); t58719->put(NM(113), (less(f3508((14.0 + e_30113), s2_30104), Value(0.5), 0) ? TX(866) : TX(61))); t58719->put(NM(114), Value((truthy(double(i32(e_30113) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t58719}; })}; invoke(t58717, NM(125), SITE(36599), t58718, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t58722[] = {K_30078}; call(G.eve3_2962, undefined, t58722, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58723[] = {K_30078, P14_30105, Value(1.2), Value(0.0), Value((G16_30091 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2967, undefined, t58723, uint32_t(8)); });
}
}
} else {
if (less(u_30108, Value(0.9), 0)) {
{
{ double e_30114 = 0.0;
for (; (e_30114 < 3.0); (e_30114 = (e_30114 + 1.0))) {
if (truthy(get(K_30078, NM(1475), SITE(36600)))) { (void)({ const Value t58725 = P14_30105; ({ const Value t58726[] = {listed({listed({listed({Value((2.0 + (e_30114 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_30114 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_30114 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_30114 * 1.8))), Value(0.0)})})}), ({ const Value t58727[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_30096, undefined, t58727, uint32_t(1)); }), Value(1.2)}; invoke(t58725, NM(246), SITE(36601), t58726, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t58728 = P14_30105; ({ const Value t58729[] = {Value(1.3), Value(0.0), Value((G16_30091 - 2.6)), Value(2.6), ({ const Value t58730[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_30096, undefined, t58730, uint32_t(1)); })}; invoke(t58728, NM(82), SITE(36602), t58729, uint32_t(5)); }); });
(void)f3452(K_30078, P14_30105, Value(2.0), Value(s2_30104), MISSING);
(void)f3452(K_30078, P14_30105, Value(3.1), Value((s2_30104 + 1.0)), MISSING);
}
}
}
(void)({ const Value t58731 = P14_30105; ({ const Value t58732[] = {Value((-0.05)), Value((num(H6_30092) - 0.5)), Value((G16_30091 + 0.1)), Value(0.5), ({ const Value t58733[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_30096, undefined, t58733, uint32_t(1)); })}; invoke(t58731, NM(82), SITE(36603), t58732, uint32_t(5)); }); });
}
} }
Value run9_30098 = (truthy(ahead3_30079) ? Value(array()) : ({ Arr* t58734 = array(1); spread(t58734, ({ const Value t58735[] = {({ const Value t58738 = ({ const Value t58736 = listed({Value((num(get(K_30078, NM(117), SITE(36604))) - 60.0)), get(K_30078, NM(77), SITE(36605)), add(get(K_30078, NM(118), SITE(36606)), Value(60.0))}); ({ const Value t58737[] = {Value(function(w3510, "", 1, {K_30078}, 2))}; invoke(t58736, NM(16), SITE(36607), t58737, uint32_t(1)); }); }); ({ const Value t58739[] = {Value(function(w3511, "", 1, {}, 2))}; invoke(t58738, NM(52), SITE(36608), t58739, uint32_t(1)); }); })}; construct(global(NM(454), SITE(36609)), t58735, uint32_t(1)); })); Value{t58734}; }));
for (Walk t58740(run9_30098); t58740.next();) { Value t_30117 = t58740.now();
for (Walk t58741(listed({Value(0.0), Value(1.0)})); t58741.next();) { Value k_30118 = t58741.now();
{
Value A3_30119 = get(t_30117, NM(95), SITE(36610)); Value T4_30120 = f65(A3_30119, get(t_30117, NM(96), SITE(36611)), k_30118, time_30088);
if (!truthy(T4_30120)) {
continue;
}
const Value t58742 = T4_30120; needObject(t58742); Value dir_30121 = get(t58742, NM(114), SITE(36612)); Value X_30122 = get(t58742, NM(7), SITE(36613)); Value q2_30123 = get(t58742, NM(173), SITE(36614));
{ double e_30124 = 0.0;
for (; ({ double t58744 = e_30124; less(Value(t58744), get(G.METRO_337, NM(172), SITE(36615)), 0); }); (e_30124 = (e_30124 + 1.0))) {
{
Value Xc_30125 = add(X_30122, Value(({ double t58745 = (e_30124 + 0.5); (t58745 * num(get(G.METRO_337, NM(171), SITE(36616)))); }))); Value x_30126 = ({ const Value t58746[] = {Xc_30125, Value(((z_30089 + 1.0) + (num(k_30118) * 4.0)))}; call(PX_30084, undefined, t58746, uint32_t(2)); }); double mm_30127 = (num(f3_30086) / num(add(Value(((z_30089 + 1.0) + (num(k_30118) * 4.0))), dz_30087)));
if ((((less(x_30126, Value((num(get(get(K_30078, NM(82), SITE(36617)), NM(7), SITE(36618))) - (12.0 * mm_30127))), 0) || less(x_30126, add(get(K_30078, NM(300), SITE(36619)), Value((12.0 * mm_30127))), 1)) || less(Xc_30125, A3_30119, 0)) || less(Xc_30125, get(t_30117, NM(96), SITE(36620)), 1))) {
continue;
}
(void)({ Value t58752 = ({ const Value t58747[] = {add(add(({ const Value t58748 = world_30083; ({ const Value t58749[] = {Xc_30125}; invoke(t58748, NM(40), SITE(36621), t58749, uint32_t(1)); }); }), H6_30092), Value(0.5)), Value(((z_30089 + 1.0) + (num(k_30118) * 4.0)))}; call(PY_30085, undefined, t58747, uint32_t(2)); }); double t58753 = ((less(dir_30121, Value(0.0), 1) ? ({ double t58751 = e_30124; (t58751 == (num(get(G.METRO_337, NM(172), SITE(36623))) - 1.0)); }) : (e_30124 == 0.0)) ? 1.0 : ((less(dir_30121, Value(0.0), 1) ? (e_30124 == 0.0) : ({ double t58750 = e_30124; (t58750 == (num(get(G.METRO_337, NM(172), SITE(36622))) - 1.0)); })) ? (-1.0) : 0.0)); f3512(K_30078, x_30126, t58752, mm_30127, q2_30123, dir_30121, t58753, e_30124, undefined); });
}
} }
}
}
}
(void)({ const Value t58754 = c2_30080; invoke(t58754, NM(159), SITE(36624), nullptr, uint32_t(0)); });
bool p_30099 = false;
Value l_30100 = Value(array());
{ double X_30128 = (num(get(K_30078, NM(117), SITE(36625))) - 20.0);
for (; ({ double t58756 = X_30128; less(Value(t58756), add(get(K_30078, NM(118), SITE(36626)), Value(20.0)), 2); }); (void)(X_30128 = (X_30128 + 6.0))) {
(void)({ const Value t58757 = l_30100; ({ const Value t58758[] = {Value(X_30128)}; invoke(t58757, NM(2), SITE(36627), t58758, uint32_t(1)); }); });
} }
for (Walk t58759(listed({Value(1.2), Value(0.0)})); t58759.next();) { Value h4_30129 = t58759.now();
{
(void)(p_30099 = false);
(void)({ const Value t58760 = c2_30080; invoke(t58760, NM(159), SITE(36628), nullptr, uint32_t(0)); });
for (Walk t58761(l_30100); t58761.next();) { Value X_30130 = t58761.now();
{
if (!f3507(X_30130, K_30078)) {
{
(void)(p_30099 = false);
continue;
}
}
(void)({ const Value t58762 = c2_30080; const Value t58763 = element(t58762, (p_30099 ? TX(102) : TX(103))); ({ const Value t58764[] = {({ const Value t58765[] = {X_30130, Value(z_30089)}; call(PX_30084, undefined, t58765, uint32_t(2)); }), ({ const Value t58766[] = {add(add(({ const Value t58767 = world_30083; ({ const Value t58768[] = {X_30130}; invoke(t58767, NM(40), SITE(36629), t58768, uint32_t(1)); }); }), H6_30092), h4_30129), Value(z_30089)}; call(PY_30085, undefined, t58766, uint32_t(2)); })}; call(t58763, t58762, t58764, uint32_t(2)); }); });
(void)(p_30099 = true);
}
}
(void)({ const Value t58772 = ({ const Value t58770 = ({ const Value t58769[] = {K_30078}; call(G.near6_2235, undefined, t58769, uint32_t(1)); }); ({ const Value t58771[] = {(truthy(h4_30129) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t58770, undefined, t58771, uint32_t(1)); }); }); set(c2_30080, NM(158), t58772, SITE(36630)); t58772; });
(void)({ const double t58773 = (truthy(h4_30129) ? 1.4 : Jmax(2.0, (0.9 * m3_30090))); set(c2_30080, NM(162), Value(t58773), SITE(36631)); t58773; });
(void)({ const Value t58774 = c2_30080; invoke(t58774, NM(163), SITE(36632), nullptr, uint32_t(0)); });
}
}
{ double X_30131 = (std::ceil(((num(get(K_30078, NM(117), SITE(36633))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t58776 = X_30131; less(Value(t58776), add(get(K_30078, NM(118), SITE(36634)), Value(20.0)), 0); }); (void)(X_30131 = (X_30131 + 2.2))) {
if (f3507(Value(X_30131), K_30078)) {
{
(void)({ const Value t58777 = c2_30080; ({ const Value t58778[] = {({ const Value t58779[] = {Value(X_30131), Value(z_30089)}; call(PX_30084, undefined, t58779, uint32_t(2)); }), ({ const Value t58780[] = {add(({ const Value t58781 = world_30083; ({ const Value t58782[] = {Value(X_30131)}; invoke(t58781, NM(40), SITE(36635), t58782, uint32_t(1)); }); }), H6_30092), Value(z_30089)}; call(PY_30085, undefined, t58780, uint32_t(2)); })}; invoke(t58777, NM(166), SITE(36636), t58778, uint32_t(2)); }); });
(void)({ const Value t58783 = c2_30080; ({ const Value t58784[] = {({ const Value t58785[] = {Value(X_30131), Value(z_30089)}; call(PX_30084, undefined, t58785, uint32_t(2)); }), ({ const Value t58786[] = {add(add(({ const Value t58787 = world_30083; ({ const Value t58788[] = {Value(X_30131)}; invoke(t58787, NM(40), SITE(36637), t58788, uint32_t(1)); }); }), H6_30092), Value(1.2)), Value(z_30089)}; call(PY_30085, undefined, t58786, uint32_t(2)); })}; invoke(t58783, NM(165), SITE(36638), t58784, uint32_t(2)); }); });
}
}
} }
(void)({ const double t58789 = 0.8; set(c2_30080, NM(162), Value(t58789), SITE(36639)); t58789; });
(void)({ const Value t58793 = ({ const Value t58791 = ({ const Value t58790[] = {K_30078}; call(G.near6_2235, undefined, t58790, uint32_t(1)); }); ({ const Value t58792[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t58791, undefined, t58792, uint32_t(1)); }); }); set(c2_30080, NM(158), t58793, SITE(36640)); t58793; });
(void)({ const Value t58794 = c2_30080; invoke(t58794, NM(163), SITE(36641), nullptr, uint32_t(0)); });
if (truthy(ahead3_30079)) {
return undefined;
}
{ double X_30132 = (std::ceil(((num(get(K_30078, NM(117), SITE(36642))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t58796 = X_30132; less(Value(t58796), add(get(K_30078, NM(118), SITE(36643)), Value(30.0)), 0); }); (void)(X_30132 = (X_30132 + 36.0))) {
if (f3507(Value(X_30132), K_30078)) {
{
Value P14_30133 = ({ const Value t58797[] = {K_30078, ({ const Value t58798[] = {Value(X_30132), Value(z_30089)}; call(PX_30084, undefined, t58798, uint32_t(2)); }), ({ const Value t58799[] = {add(({ const Value t58800 = world_30083; ({ const Value t58801[] = {Value(X_30132)}; invoke(t58800, NM(40), SITE(36644), t58801, uint32_t(1)); }); }), H6_30092), Value(z_30089)}; call(PY_30085, undefined, t58799, uint32_t(2)); }), Value(m3_30090), ink_30097}; call(G.pen6_2953, undefined, t58797, uint32_t(5)); });
(void)({ const Value t58802 = P14_30133; ({ const Value t58803[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t58805 = ({ const Value t58804[] = {K_30078}; call(G.near6_2235, undefined, t58804, uint32_t(1)); }); ({ const Value t58806[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t58805, undefined, t58806, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_30090)))}; invoke(t58802, NM(246), SITE(36645), t58803, uint32_t(3)); }); });
if (f3507(Value((X_30132 + 36.0)), K_30078)) {
(void)({ const Value t58807 = P14_30133; ({ const Value t58808[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t58809[] = {get(K_30078, NM(48), SITE(36646)), Value(0.5)}; call(css12_30082, undefined, t58809, uint32_t(2)); }), Value(0.7)}; invoke(t58807, NM(246), SITE(36647), t58808, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 96260
Value w3563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30475 = c[0]; Value P14_30476 = c[1]; Value r_30477 = c[2]; Value i_30478 = c[3]; Value G16_30479 = c[4]; Value X_30480 = c[5]; 
double n3_30481 = std::fabs(num(i_30478));
if (less(({ const Value t59655[] = {Value(1.0)}; call(r_30477, undefined, t59655, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59656[] = {K2_30475, P14_30476, Value((num(G16_30479) * 0.4)), Value(7.0), TX(2293), ({ const Value t59657[] = {Value(n3_30481), Value(6.0)}; call(G.mod2_3016, undefined, t59657, uint32_t(2)); })}; call(G.grow2_3003, undefined, t59656, uint32_t(6)); });
(void)({ const Value t59658[] = {K2_30475, P14_30476, Value((num(G16_30479) * 0.78)), Value(2.0)}; call(G.lantern_3063, undefined, t59658, uint32_t(4)); });
(void)({ const Value t59659 = P14_30476; ({ const Value t59660[] = {({ Arr* t59661 = array(3); t59661->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30479, Value(0.5)})})); t59661->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30479, Value(1.0)})})); spread(t59661, ({ const Value t59662 = global(NM(154), SITE(37095)); ({ const Value t59663[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3564, "", 2, {G16_30479}, 2))}; invoke(t59662, NM(100), SITE(37096), t59663, uint32_t(2)); }); })); Value{t59661}; }), ({ const Value t59665 = ({ const Value t59664[] = {K2_30475}; call(G.near6_2235, undefined, t59664, uint32_t(1)); }); ({ const Value t59666[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59665, undefined, t59666, uint32_t(1)); }); }), Value(1.3)}; invoke(t59659, NM(246), SITE(37097), t59660, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59667[] = {Value(1.0)}; call(r_30477, undefined, t59667, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59668[] = {K2_30475, P14_30476, Value(0.6), Value((num(G16_30479) - 1.4)), Value(n3_30481)}; call(G.storehouse_3068, undefined, t59668, uint32_t(5)); });
} else {
(void)f3557(K2_30475, P14_30476, 0.2, (num(G16_30479) - 0.5), n3_30481, X_30480);
}
}
return undefined;
}
// function 96955
Value w3607(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value __30912 = c[0]; Value e_30913 = c[1]; 
return listed({listed({Value(({ double t61099 = (num(a2_30911) - 15.0); (t61099 + (num(e_30913) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61100 = (num(a2_30911) - 15.0); (t61100 + (num(e_30913) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30913) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 107920
Value w4052(const Call& c) { (void)c;   const Value card3_34042 = c.fn->held_()[0]; const double k_34048 = num(c.fn->held_()[1]); const double q2_34054 = num(c.fn->held_()[2]); const double ny_34056 = num(c.fn->held_()[3]); const double nx_34055 = num(c.fn->held_()[4]); const Value on13_34057 = c.fn->held_()[5]; const Value tr_34058 = c.fn->held_()[6];  const Value t66526 = listOf(c[0]); Value a2_34072 = element(t66526, 0.0); Value b_34073 = element(t66526, 1.0); Value u_34074 = element(t66526, 2.0); Value v_34075 = element(t66526, 3.0); Value i_34076 = c[1]; 
if (less(i_34076, Value(250.0), 1)) {
return undefined;
}

{ double y_34081 = Jmax(0.0, (f4054(v_34075, card3_34042, k_34048, q2_34054) - 1.0));
for (; ({ double t66528 = y_34081; (t66528 < Jmin(ny_34056, (f4054(u_34074, card3_34042, k_34048, q2_34054) + 1.0))); }); (y_34081 = (y_34081 + 1.0))) {
{ double x_34082 = Jmax(0.0, f4053(a2_34072, card3_34042, k_34048, q2_34054));
for (; ({ double t66530 = x_34082; (t66530 < Jmin(nx_34055, (f4053(b_34073, card3_34042, k_34048, q2_34054) + 1.0))); }); (x_34082 = (x_34082 + 1.0))) {
if (truthy(element(on13_34057, ({ double t66531 = (y_34081 * nx_34055); (t66531 + x_34082); })))) {
(void)({ double t66534 = ({ double t66532 = (y_34081 * nx_34055); (t66532 + x_34082); }); ({ const Value t66533 = add(i_34076, Value(1.0)); put(tr_34058, Value(t66534), t66533); t66533; }); });
}
} }
} }
return undefined;
}
// Y 107952
double f4056(double v_34119, Value card3_34042, double q2_34054, double k_34048) { 
return (num(get(card3_34042, NM(225), SITE(41089))) - ((v_34119 * q2_34054) / k_34048));
}
// gap 108442
Value f4117(Value x_34487, double X_34488, Value Y_34489, double W8_34490, Value pos_34491) { Globals& G = *now_; 
double a2_34493 = f4118(Value(0.0), X_34488, W8_34490); double b_34494 = f4118(Value(G.WIDE9_3446), X_34488, W8_34490); double p_34495 = f4118(pos_34491, X_34488, W8_34490); bool in__34496 = (less(pos_34491, Value((-G.EARLY_3447)), 3) && less(pos_34491, Value(G.WIDE9_3446), 0)); Value c2_34497 = (in__34496 ? TX(2425) : (less(pos_34491, Value(G.WIDE9_3446), 3) ? get(G.C_30, NM(1097), SITE(41519)) : get(G.C_30, NM(37), SITE(41520))));
(void)({ const Value t67018 = TX(2436); set(x_34487, NM(25), t67018, SITE(41521)); t67018; });
(void)({ const Value t67019 = x_34487; invoke(t67019, NM(159), SITE(41522), nullptr, uint32_t(0)); });
(void)({ const Value t67020 = x_34487; ({ const Value t67021[] = {Value(((X_34488 - W8_34490) - 8.0)), Value((num(Y_34489) - 25.0)), Value((W8_34490 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67020, NM(1507), SITE(41523), t67021, uint32_t(5)); }); });
(void)({ const Value t67022 = x_34487; invoke(t67022, NM(161), SITE(41524), nullptr, uint32_t(0)); });
(void)({ const Value t67023 = TX(2423); set(x_34487, NM(25), t67023, SITE(41525)); t67023; });
(void)({ const Value t67024 = x_34487; ({ const Value t67025[] = {Value((X_34488 - W8_34490)), Y_34489, Value(W8_34490), Value(3.0)}; invoke(t67024, NM(44), SITE(41526), t67025, uint32_t(4)); }); });
(void)({ const Value t67026 = c2_34497; set(x_34487, NM(25), t67026, SITE(41527)); t67026; });
(void)({ const Value t67027 = x_34487; ({ const Value t67028[] = {Value((X_34488 - W8_34490)), Y_34489, Value(Jmax(0.0, ((p_34495 - X_34488) + W8_34490))), Value(3.0)}; invoke(t67027, NM(44), SITE(41528), t67028, uint32_t(4)); }); });
(void)({ const Value t67029 = (in__34496 ? TX(2425) : TX(2437)); set(x_34487, NM(25), t67029, SITE(41529)); t67029; });
(void)({ const Value t67030 = x_34487; ({ const Value t67031[] = {Value(a2_34493), Value((num(Y_34489) - 4.0)), Value((b_34494 - a2_34493)), Value(11.0)}; invoke(t67030, NM(44), SITE(41530), t67031, uint32_t(4)); }); });
(void)({ const Value t67032 = x_34487; invoke(t67032, NM(159), SITE(41531), nullptr, uint32_t(0)); });
(void)({ const Value t67033 = x_34487; ({ const Value t67034[] = {Value((p_34495 + 5.0)), add(Y_34489, Value(1.5))}; invoke(t67033, NM(166), SITE(41532), t67034, uint32_t(2)); }); });
(void)({ const Value t67035 = x_34487; ({ const Value t67036[] = {Value((p_34495 - 6.0)), Value((num(Y_34489) - 5.0))}; invoke(t67035, NM(165), SITE(41533), t67036, uint32_t(2)); }); });
(void)({ const Value t67037 = x_34487; ({ const Value t67038[] = {Value((p_34495 - 6.0)), add(Y_34489, Value(8.0))}; invoke(t67037, NM(165), SITE(41534), t67038, uint32_t(2)); }); });
(void)({ const Value t67039 = x_34487; invoke(t67039, NM(164), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67040 = TX(1357); set(x_34487, NM(25), t67040, SITE(41536)); t67040; });
(void)({ const Value t67041 = x_34487; invoke(t67041, NM(161), SITE(41537), nullptr, uint32_t(0)); });
(void)({ const Value t67042 = TX(2438); set(x_34487, NM(158), t67042, SITE(41538)); t67042; });
(void)({ const double t67043 = 1.0; set(x_34487, NM(162), Value(t67043), SITE(41539)); t67043; });
(void)({ const Value t67044 = x_34487; invoke(t67044, NM(163), SITE(41540), nullptr, uint32_t(0)); });
(void)({ const Value t67046 = ({ const Value t67045[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67045, uint32_t(2)); }); set(x_34487, NM(24), t67046, SITE(41541)); t67046; });
(void)({ const Value t67047 = c2_34497; set(x_34487, NM(25), t67047, SITE(41542)); t67047; });
(void)({ const Value t67048 = x_34487; ({ const Value t67049[] = {(in__34496 ? TX(2439) : (less(pos_34491, Value(0.0), 1) ? glue({({ const Value t67050 = G.U_21; ({ const Value t67051[] = {TX(2440), pos_34491, Value(1.0)}; invoke(t67050, NM(77), SITE(41543), t67051, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67052 = G.U_21; ({ const Value t67053[] = {TX(2440), Value((-num(pos_34491))), Value(1.0)}; invoke(t67052, NM(77), SITE(41544), t67053, uint32_t(3)); }); }), TX(2442)}))), Value((X_34488 - W8_34490)), Value((num(Y_34489) - 9.0))}; invoke(t67048, NM(29), SITE(41545), t67049, uint32_t(3)); }); });
return undefined;
}
// function 108521
Value w4122(const Call& c) { (void)c;   const Value c2_34501 = c.fn->held_()[0];  Value q2_34517 = c[0]; Value i_34518 = c[1]; 
return ({ const Value t67170 = c2_34501; const Value t67171 = element(t67170, (truthy(i_34518) ? TX(102) : TX(103))); ({ const Value t67172[] = {element(q2_34517, 0.0), element(q2_34517, 1.0)}; call(t67171, t67170, t67172, uint32_t(2)); }); });
}
// g 109221
Value f4148(Value pts3_34695, Value col_34696, Value tone3_34689, Value c2_34684, Value x_34685, double e_34693, Value y_34686, Value m3_34687) { 
(void)({ const Value t67578 = ({ const Value t67577[] = {col_34696}; call(tone3_34689, undefined, t67577, uint32_t(1)); }); set(c2_34684, NM(25), t67578, SITE(41919)); t67578; });
(void)({ const Value t67579 = c2_34684; invoke(t67579, NM(159), SITE(41920), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = pts3_34695; ({ const Value t67581[] = {Value(function(w4149, "", 2, {c2_34684, x_34685, Value(e_34693), y_34686, m3_34687}, 2))}; invoke(t67580, NM(21), SITE(41921), t67581, uint32_t(1)); }); });
(void)({ const Value t67582 = c2_34684; invoke(t67582, NM(164), SITE(41922), nullptr, uint32_t(0)); });
(void)({ const Value t67583 = c2_34684; invoke(t67583, NM(161), SITE(41923), nullptr, uint32_t(0)); });
return undefined;
}
// fr 109383
Value f4189(Value q2_34882, Value sc_34753) { 
return ({ const Value t68082 = sc_34753; ({ const Value t68083[] = {q2_34882, Value(0.8)}; invoke(t68082, NM(281), SITE(42107), t68083, uint32_t(2)); }); });
}
// lev 110258
Value f4298(Value p_35623, Value sc_35559) { Globals& G = *now_; 
return add(({ const Value t69132[] = {sc_35559, get(p_35623, NM(77), SITE(42839))}; call(G.levelOf_3559, undefined, t69132, uint32_t(2)); }), Value(0.02));
}
// function 112778
Value w4337(const Call& c) { (void)c;     Value i_35841 = c[0]; 
return Value(less(i_35841, Value(0.0), 3));
}
// function 113767
Value w4530(const Call& c) { (void)c;   const Value s2_36958 = c.fn->held_()[0]; const double N8_36943 = num(c.fn->held_()[1]);  const Value t71091 = listOf(c[0]); Value a2_36974 = element(t71091, 0.0); Value b_36975 = element(t71091, 1.0); 
return f4528(a2_36974, b_36975, s2_36958, N8_36943);
}
// function 113840
Value w4542(const Call& c) { (void)c;     Value q2_37047 = c[0]; 
return Value((equal(get(q2_37047, NM(56), SITE(43918)), TX(46)) || equal(get(q2_37047, NM(56), SITE(43919)), TX(160))));
}
// function 113845
Value w4545(const Call& c) { (void)c;     Value v_37055 = c[0]; 
return Value((num(v_37055) / 255.0));
}
// function 116154
Value w4593(const Call& c) { (void)c;     Value v_37233 = c[0]; 
return Value(((num(v_37233) * 0.22) + 6.0));
}
// function 132128
Value w4654(const Call& c) { (void)c;     Value h4_37588 = c[0]; 
return Value(equal(get(h4_37588, NM(56), SITE(44607)), TX(156)));
}
// rearOf 133570
Value f4662(Value A3_37628, Value K_37629, Value s2_37630, Value st4_37631) { Globals& G = *now_; 
Value w_37632 = get(A3_37628, NM(4), SITE(44624)); Value T4_37633 = get(get(A3_37628, NM(979), SITE(44625)), NM(830), SITE(44626));
if (truthy(({ const Value t72638 = ({ const Value t72634 = get(w_37632, NM(92), SITE(44627)); truthy(t72634) ? t72634 : get(w_37632, NM(1745), SITE(44628)); }); truthy(t72638) ? t72638 : Value(!truthy(({ Value t72636; t72636 = ({ const Value t72637 = T4_37633; if (t72637.none()) goto L72635; get(t72637, NM(183), SITE(44629)); }); L72635: t72636; }))); }))) {
return null;
}
Value q2_37634 = ({ const Value t72639 = w_37632; ({ const Value t72640[] = {Value((num(s2_37630) - 6.0))}; invoke(t72639, NM(116), SITE(44630), t72640, uint32_t(1)); }); }); Value t_37635 = get(A3_37628, NM(1432), SITE(44631)); Value me_37636 = ({ const Value t72641 = t_37635; ({ const Value t72642[] = {s2_37630, Value(object())}; invoke(t72641, NM(53), SITE(44632), t72642, uint32_t(2)); }); }); double sn_37637 = std::sin(num(get(me_37636, NM(95), SITE(44633)))); double cs2_37638 = std::cos(num(get(me_37636, NM(95), SITE(44634)))); Value kind3_37639 = get(({ const Value t72643 = w_37632; ({ const Value t72644[] = {s2_37630, get(st4_37631, NM(122), SITE(44635))}; invoke(t72643, NM(53), SITE(44636), t72644, uint32_t(2)); }); }), NM(412), SITE(44637)); Value M7_37640 = ({ const Value t72645[] = {get(w_37632, NM(78), SITE(44638))}; call(G.marksOf_245, undefined, t72645, uint32_t(1)); }); double z_37641 = ({ Value t72650 = add(Value(30.0), ({ const Value t72646[] = {({ const Value t72647 = w_37632; ({ const Value t72648[] = {s2_37630}; invoke(t72647, NM(116), SITE(44639), t72648, uint32_t(1)); }); }), get(T4_37633, NM(924), SITE(44640))}; call(G.oursAt_236, undefined, t72646, uint32_t(2)); })); (num(t72650) - num(({ const Value t72649 = get(st4_37631, NM(854), SITE(44641)); truthy(t72649) ? t72649 : Value(0.0); }))); }); Value L3_37642 = get(K_37629, NM(171), SITE(44642));
Value R3_37643 = G.out6_4099;
{ double i_37652 = 0.0;
for (; ({ double t72652 = i_37652; less(Value(t72652), lengthOf(G.AT2_4081, SITE(44643)), 0); }); (i_37652 = (i_37652 + 1.0))) {
{
Value p_37653 = ({ const Value t72653 = t_37635; ({ const Value t72654[] = {Value((num(s2_37630) - num(({ Value t72655 = G.AT2_4081; element(t72655, i_37652); })))), G.Q_4083}; invoke(t72653, NM(53), SITE(44644), t72654, uint32_t(2)); }); }); double dx_37654 = ({ Value t72656 = get(p_37653, NM(7), SITE(44645)); (num(t72656) - num(get(me_37636, NM(7), SITE(44646)))); }); double dz_37655 = ({ Value t72657 = get(p_37653, NM(108), SITE(44647)); (num(t72657) - num(get(me_37636, NM(108), SITE(44648)))); });
(void)({ Value t72659 = get(R3_37643, NM(7), SITE(44649)); ({ const double t72658 = ((dx_37654 * cs2_37638) + (dz_37655 * sn_37637)); put(t72659, Value(i_37652), Value(t72658)); t72658; }); });
(void)({ Value t72662 = get(R3_37643, NM(8), SITE(44652)); double t72663 = i_37652; ({ const double t72661 = ({ Value t72660 = get(p_37653, NM(8), SITE(44650)); (num(t72660) - num(get(me_37636, NM(8), SITE(44651)))); }); put(t72662, Value(t72663), Value(t72661)); t72661; }); });
}
} }
Value b_37644 = get(R3_37643, NM(839), SITE(44653));
(void)({ const double t72664 = 0.0; set(b_37644, NM(54), Value(t72664), SITE(44654)); t72664; });
double n3_37646 = std::floor(num(add(get(q2_37634, NM(115), SITE(44655)), Value(0.02)))); double m3_37647 = std::floor(num(add(get(q2_37634, NM(235), SITE(44656)), Value(0.02)))); double mid5_37648 = ({ double t72666 = ({ double t72665 = G.OURS_228; (t72665 + (G.LANE_227 * (n3_37646 - 1.0))); }); (t72666 + G.HALF4_4082); });
(void)f4663(Value((({ double t72667 = G.OURS_228; (t72667 - G.HALF4_4082); }) + 0.15)), 0.0, MISSING, b_37644, z_37641);
(void)f4663(Value((num(({ Value t72670 = ({ Value t72669 = ({ const Value t72668[] = {q2_37634}; call(G.base_234, undefined, t72668, uint32_t(1)); }); add(t72669, Value((G.LANE_227 * (m3_37647 - 1.0)))); }); add(t72670, Value(G.HALF4_4082)); })) - 0.15)), 0.0, MISSING, b_37644, z_37641);
{ double i_37659 = 1.0;
for (; (i_37659 < n3_37646); (i_37659 = (i_37659 + 1.0))) {
(void)f4663(Value(({ double t72674 = ({ double t72673 = G.OURS_228; (t72673 + ({ double t72672 = G.LANE_227; (t72672 * i_37659); })); }); (t72674 - G.HALF4_4082); })), 1.0, MISSING, b_37644, z_37641);
} }
{ double i_37660 = 1.0;
for (; (i_37660 < m3_37647); (i_37660 = (i_37660 + 1.0))) {
(void)f4663(Value(({ Value t72679 = ({ Value t72678 = ({ const Value t72676[] = {q2_37634}; call(G.base_234, undefined, t72676, uint32_t(1)); }); add(t72678, Value(({ double t72677 = G.LANE_227; (t72677 * i_37660); }))); }); (num(t72679) - G.HALF4_4082); })), 1.0, MISSING, b_37644, z_37641);
} }
if (less(get(q2_37634, NM(1308), SITE(44657)), Value(1.2), 1)) {
{
(void)f4663(Value((mid5_37648 - 0.1)), 0.0, MISSING, b_37644, z_37641);
(void)f4663(add(add(Value(mid5_37648), get(q2_37634, NM(1308), SITE(44658))), Value(0.1)), 0.0, MISSING, b_37644, z_37641);
}
} else {
(void)({ double t72680 = (mid5_37648 + (num(get(q2_37634, NM(1308), SITE(44659))) / 2.0)); f4663(Value(t72680), (((n3_37646 > 1.0) || less(get(q2_37634, NM(1308), SITE(44660)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37644, z_37641); });
}
(void)({ Value t72683 = get(R3_37643, NM(80), SITE(44661)); ({ const double t72682 = (z_37641 - num(({ const Value t72681[] = {q2_37634}; call(G.nearOf_237, undefined, t72681, uint32_t(1)); }))); put(t72683, Value(0.0), Value(t72682)); t72682; }); });
(void)({ Value t72686 = get(R3_37643, NM(80), SITE(44662)); ({ const double t72685 = (z_37641 - num(({ const Value t72684[] = {q2_37634}; call(G.farOf_238, undefined, t72684, uint32_t(1)); }))); put(t72686, Value(1.0), Value(t72685)); t72685; }); });
(void)({ const double t72688 = std::fabs(num(({ const Value t72687 = get(st4_37631, NM(167), SITE(44663)); truthy(t72687) ? t72687 : Value(0.0); }))); set(R3_37643, NM(167), Value(t72688), SITE(44664)); t72688; });
(void)({ const Value t72689 = s2_37630; set(R3_37643, NM(77), t72689, SITE(44665)); t72689; });
Value D9_37649 = element(M7_37640, (equal(kind3_37639, TX(174)) ? TX(174) : (equal(kind3_37639, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72690 = D9_37649; set(R3_37643, NM(955), t72690, SITE(44666)); t72690; });
(void)({ const double t72691 = (truthy(get(A3_37628, NM(12), SITE(44667))) ? (-1.0) : 1.0); set(R3_37643, NM(552), Value(t72691), SITE(44668)); t72691; });
(void)({ const Value t72693 = ({ const Value t72692 = get(L3_37642, NM(203), SITE(44669)); truthy(t72692) ? t72692 : Value(0.0); }); set(R3_37643, NM(203), t72693, SITE(44670)); t72693; });
(void)({ const Value t72696 = (less(get(K_37629, NM(332), SITE(44672)), Value(0.5), 1) ? null : ({ const Value t72694 = L3_37642; ({ const Value t72695[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72694, NM(267), SITE(44671), t72695, uint32_t(1)); }); })); set(R3_37643, NM(267), t72696, SITE(44673)); t72696; });
(void)({ const Value t72698 = ({ const Value t72697[] = {w_37632, s2_37630, A3_37628}; call(G.beside4_4098, undefined, t72697, uint32_t(3)); }); set(R3_37643, NM(1505), t72698, SITE(44674)); t72698; });
Value by3_37650 = get(R3_37643, NM(1505), SITE(44675));
(void)({ const Value t72702 = (truthy(({ const Value t72701 = get(by3_37650, NM(990), SITE(44678)); !truthy(t72701) ? t72701 : lengthOf(get(by3_37650, NM(86), SITE(44679)), SITE(44680)); })) ? ({ const Value t72699 = get(by3_37650, NM(990), SITE(44676)); ({ const Value t72700[] = {Value(function(w4664, "", 1, {L3_37642}, 2))}; invoke(t72699, NM(16), SITE(44677), t72700, uint32_t(1)); }); }) : null); set(R3_37643, NM(1823), t72702, SITE(44681)); t72702; });
(void)({ const Value t72706 = ({ const Value t72705 = get(R3_37643, NM(1823), SITE(44682)); !truthy(t72705) ? t72705 : ({ const Value t72703 = L3_37642; ({ const Value t72704[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72703, NM(267), SITE(44683), t72704, uint32_t(1)); }); }); }); set(R3_37643, NM(1608), t72706, SITE(44684)); t72706; });
(void)({ const Value t72709 = (truthy(lengthOf(get(by3_37650, NM(219), SITE(44687)), SITE(44688))) ? ({ const Value t72707 = L3_37642; ({ const Value t72708[] = {get(by3_37650, NM(71), SITE(44685))}; invoke(t72707, NM(267), SITE(44686), t72708, uint32_t(1)); }); }) : null); set(R3_37643, NM(71), t72709, SITE(44689)); t72709; });
Value l_37651 = get(R3_37643, NM(1391), SITE(44690));
(void)({ const double t72710 = 0.0; set(l_37651, NM(54), Value(t72710), SITE(44691)); t72710; });
for (Walk t72711(get(T4_37633, NM(183), SITE(44692))); t72711.next();) { Value o_37662 = t72711.now();
{
if (truthy(get(o_37662, NM(523), SITE(44693)))) {
continue;
}
double d_37663 = (({ double t72712 = (num(s2_37630) - num(get(o_37662, NM(77), SITE(44694)))); (t72712 - (num(get(o_37662, NM(58), SITE(44695))) / 2.0)); }) + 0.8);
if (((d_37663 < 1.6) || (d_37663 > G.SEEN2_4084))) {
continue;
}
(void)({ const Value t72713 = l_37651; ({ const Value t72714[] = {made(SHAPE(674), {Value(d_37663), Value((z_37641 - num(({ const Value t72715 = w_37632; ({ const Value t72716[] = {get(o_37662, NM(77), SITE(44696)), get(o_37662, NM(53), SITE(44697)), get(o_37662, NM(114), SITE(44698))}; invoke(t72715, NM(108), SITE(44699), t72716, uint32_t(3)); }); })))), ({ const Value t72717[] = {o_37662}; call(G.tall_4086, undefined, t72717, uint32_t(1)); }), (truthy(({ const Value t72719[] = {o_37662}; call(G.slim3_4087, undefined, t72719, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72718[] = {o_37662}; call(G.halfOf_798, undefined, t72718, uint32_t(1)); })), ({ const Value t72720 = L3_37642; ({ const Value t72721[] = {({ const Value t72722[] = {({ const Value t72726 = ({ Value t72724; t72724 = ({ const Value t72725 = get(o_37662, NM(1021), SITE(44700)); if (t72725.none()) goto L72723; get(t72725, NM(128), SITE(44701)); }); L72723: t72724; }); truthy(t72726) ? t72726 : get(o_37662, NM(267), SITE(44702)); })}; call(G.hex9_4085, undefined, t72722, uint32_t(1)); })}; invoke(t72720, NM(267), SITE(44703), t72721, uint32_t(1)); }); }), Value(less(get(o_37662, NM(114), SITE(44704)), Value(0.0), 1)), ({ const Value t72727 = get(o_37662, NM(535), SITE(44705)); truthy(t72727) ? t72727 : Value(0.0); }), ({ const Value t72728[] = {o_37662}; call(G.slim3_4087, undefined, t72728, uint32_t(1)); }), (truthy(({ const Value t72731 = ({ const Value t72730 = get(o_37662, NM(379), SITE(44707)); !truthy(t72730) ? t72730 : Value(({ Value t72729 = get(o_37662, NM(1824), SITE(44708)); !equal(t72729, ({ 0.0; undefined; })); })); }); !truthy(t72731) ? t72731 : Value((Jmod((num(get(o_37662, NM(1824), SITE(44709))) * 1.5), 1.0) < 0.5)); })) ? get(o_37662, NM(379), SITE(44706)) : Value(0.0))})}; invoke(t72713, NM(2), SITE(44710), t72714, uint32_t(1)); }); });
}
}
(void)({ const Value t72732 = l_37651; ({ const Value t72733[] = {Value(function(w4665, "", 2, {}, 2))}; invoke(t72732, NM(67), SITE(44711), t72733, uint32_t(1)); }); });
if (less(lengthOf(l_37651, SITE(44712)), Value(6.0), 1)) {
(void)({ const Value t72734 = l_37651; ({ const Value t72735[] = {Value(0.0), Value((num(lengthOf(l_37651, SITE(44713))) - 6.0))}; invoke(t72734, NM(318), SITE(44714), t72735, uint32_t(2)); }); });
}
(void)({ const Value t72736 = null; set(R3_37643, NM(1825), t72736, SITE(44715)); t72736; });
for (Walk t72737(({ const Value t72738 = w_37632; ({ const Value t72739[] = {Value((num(s2_37630) - 4.0)), add(s2_37630, Value(4.0)), TX(47)}; invoke(t72738, NM(74), SITE(44716), t72739, uint32_t(3)); }); })); t72737.next();) { Value t2_37666 = t72737.now();
if (((!truthy(get(t2_37666, NM(76), SITE(44717))) && less(s2_37630, get(t2_37666, NM(77), SITE(44718)), 1)) && less(s2_37630, get(t2_37666, NM(75), SITE(44719)), 0))) {
{
Value c2_37667 = ({ const Value t72740[] = {w_37632, t2_37666}; call(G.kitOf2_296, undefined, t72740, uint32_t(2)); }); Value k_37668 = (({ Value t72741 = element(get(c2_37667, NM(271), SITE(44720)), 0.0); less(t72741, add(element(get(c2_37667, NM(271), SITE(44721)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72750 = made(SHAPE(675), {get(t2_37666, NM(77), SITE(44722)), Value((num(s2_37630) - num(get(t2_37666, NM(77), SITE(44723))))), f4666(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37668), f4666((truthy(get(c2_37667, NM(1021), SITE(44726))) ? ({ const Value t72742 = get(c2_37667, NM(1021), SITE(44724)); ({ const Value t72743[] = {Value(function(w4668, "", 1, {}, 2))}; invoke(t72742, NM(16), SITE(44725), t72743, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37668), f4666(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37668), (truthy(get(c2_37667, NM(48), SITE(44729))) ? f4666(({ const Value t72744 = get(c2_37667, NM(48), SITE(44727)); ({ const Value t72745[] = {Value(function(w4669, "", 1, {}, 2))}; invoke(t72744, NM(16), SITE(44728), t72745, uint32_t(1)); }); }), k_37668) : null), get(c2_37667, NM(271), SITE(44730)), f4666(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37668), ({ const Value t72746 = L3_37642; ({ const Value t72747[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72746, NM(267), SITE(44731), t72747, uint32_t(1)); }); }), Value(((z_37641 - num(({ const Value t72748[] = {q2_37634}; call(G.nearOf_237, undefined, t72748, uint32_t(1)); }))) + 1.0)), Value(((z_37641 - num(({ const Value t72749[] = {q2_37634}; call(G.farOf_238, undefined, t72749, uint32_t(1)); }))) - 1.0))}); set(R3_37643, NM(1825), t72750, SITE(44732)); t72750; });
}
}
}
(void)({ const Value t72753 = ({ const Value t72751 = L3_37642; ({ const Value t72752[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72751, NM(267), SITE(44733), t72752, uint32_t(1)); }); }); set(R3_37643, NM(266), t72753, SITE(44734)); t72753; });
(void)({ const Value t72756 = ({ const Value t72754 = L3_37642; ({ const Value t72755[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72754, NM(267), SITE(44735), t72755, uint32_t(1)); }); }); set(R3_37643, NM(1290), t72756, SITE(44736)); t72756; });
return R3_37643;
}
// next3 150979
Value f4857(Value c2_38809) { Globals& G = *now_; 
return ({ const Value t75084 = get(({ Value t75083 = G.KITS_90; element(t75083, get(get(c2_38809, NM(449), SITE(46532)), NM(135), SITE(46533))); }), NM(626), SITE(46534)); ({ const Value t75085[] = {Value(function(w4858, "", 1, {c2_38809}, 2))}; invoke(t75084, NM(355), SITE(46535), t75085, uint32_t(1)); }); });
}
// joining 152391
Value f4930(Value w_38999, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982) { Globals& G = *now_; 
{ double k_39000 = 0.0;
for (; ({ double t75555 = k_39000; less(Value(t75555), lengthOf(SPARE_38981->v, SITE(46964)), 2); }); (k_39000 = (k_39000 + 1.0))) {
{
Value gone2_39001 = ({ const Value t75558 = ({ const Value t75556 = SPARE_38981->v; ({ const Value t75557[] = {Value(0.0), Value(k_39000)}; invoke(t75556, NM(211), SITE(46965), t75557, uint32_t(2)); }); }); ({ const Value t75559[] = {Value(function(w4931, "", 1, {}, 2))}; invoke(t75558, NM(472), SITE(46966), t75559, uint32_t(1)); }); }); Value plan8_39002 = Value(object());
Value at14_39003 = w_38999; double room8_39004 = 2.0; bool ok2_39005 = true;
for (Walk t75560(G.ORDER2_4580); t75560.next();) { Value id_39007 = t75560.now();
{
Value c2_39008 = element(G.SCENES_4579, id_39007);
if (truthy(({ const bool t75563 = less(get(c2_39008, NM(115), SITE(46967)), Value(17.0), 1); t75563 ? Value(t75563) : ({ const Value t75561 = gone2_39001; ({ const Value t75562[] = {id_39007}; invoke(t75561, NM(277), SITE(46968), t75562, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39007, TX(2977))) {
{
(void)({ const Value t75564 = get(plan8_39002, NM(1583), SITE(46969)); set(plan8_39002, NM(1992), t75564, SITE(46970)); t75564; });
continue;
}
}
if (truthy(({ const Value t75567 = ({ const Value t75565 = TELL_38980->v; ({ const Value t75566[] = {id_39007}; invoke(t75565, NM(277), SITE(46971), t75566, uint32_t(1)); }); }); !truthy(t75567) ? t75567 : Value(!equal(id_39007, element(TELL_38980->v, 0.0))); }))) {
{
(void)({ const Value t75568 = element(plan8_39002, element(TELL_38980->v, 0.0)); put(plan8_39002, id_39007, t75568); t75568; });
continue;
}
}
if (!truthy(room8_39004)) {
{
(at14_39003 = Value((num(at14_39003) + 1.0)));
(void)(room8_39004 = 2.0);
}
}
if (({ Value t75569 = get(c2_39008, NM(115), SITE(46972)); less(t75569, at14_39003, 1); })) {
{
(void)(at14_39003 = get(c2_39008, NM(115), SITE(46973)));
(void)(room8_39004 = 2.0);
}
}
(room8_39004 = (room8_39004 - 1.0));
(void)({ const Value t75570 = at14_39003; put(plan8_39002, id_39007, t75570); t75570; });
if (truthy(({ const bool t75573 = less(at14_39003, Value(17.0), 1); t75573 ? Value(t75573) : ({ const Value t75572 = element(FIXED_38982->v, id_39007); !truthy(t75572) ? t75572 : Value(({ Value t75571 = at14_39003; !equal(t75571, element(FIXED_38982->v, id_39007)); })); }); }))) {
(void)(ok2_39005 = false);
}
}
}
if ((ok2_39005 && !({ Value t75574 = get(plan8_39002, NM(1993), SITE(46974)); less(t75574, Value((num(get(plan8_39002, NM(1994), SITE(46975))) - 3.0)), 1); }))) {
return made(SHAPE(737), {plan8_39002, gone2_39001});
}
}
} }
return null;
}
// function 153157
Value w5007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39275 = c[0]; 
return Value(equal(get(({ Value t76288 = G.CARS4_4610; element(t76288, get(c2_39275, NM(110), SITE(47583))); }), NM(56), SITE(47584)), TX(1226)));
}
// skyFor 154488
Value f5074(Value s2_39504, Value q2_39505) { Globals& G = *now_; 
Value a2_39507 = ({ const Value t77057 = ({ Value t77055 = G.AWAY2_4804; element(t77055, get(q2_39505, NM(1745), SITE(48279))); }); truthy(t77057) ? t77057 : ({ Value t77056 = G.AWAY2_4804; element(t77056, get(q2_39505, NM(1447), SITE(48280))); }); }); const Value t77061 = listOf(({ const Value t77060 = ({ const Value t77059 = a2_39507; truthy(t77059) ? t77059 : ({ Value t77058 = G.HOURS4_4803; element(t77058, get(q2_39505, NM(56), SITE(48281))); }); }); truthy(t77060) ? t77060 : listed({Value(13.0), Value(1.0)}); })); Value h4_39508 = element(t77061, 0.0); Value step4_39509 = element(t77061, 1.0); Value x_39510 = f5075(1.0, s2_39504, q2_39505); Value lots_39511 = listed({listed({TX(3221), Value(0.36)}), listed({TX(3222), Value(0.28)}), listed({TX(3223), Value(0.14)}), listed({TX(3224), Value(0.12)}), listed({TX(3225), Value(0.1)})});
double k_39512 = 0.0; Value y_39513 = f5075(2.0, s2_39504, q2_39505);
while (((k_39512 < 4.0) && less((y_39513 = Value(({ Value t77062 = y_39513; (num(t77062) - num(element(element(lots_39511, k_39512), 1.0))); }))), Value(0.0), 1))) {
(k_39512 = (k_39512 + 1.0));
}
Value sky2_39514 = made(SHAPE(785), {({ const Value t77066 = ({ Value t77064; t77064 = ({ const Value t77065 = a2_39507; if (t77065.none()) goto L77063; element(t77065, 2.0); }); L77063: t77064; }); truthy(t77066) ? t77066 : element(element(lots_39511, k_39512), 0.0); }), ({ const Value t77067[] = {add(h4_39508, Value((0.8 * num(f5075(3.0, s2_39504, q2_39505)))))}; call(G.r2_4596, undefined, t77067, uint32_t(1)); }), step4_39509, TX(2)});
if ((equal(get(q2_39505, NM(56), SITE(48282)), TX(3226)) && equal(get(sky2_39514, NM(4), SITE(48283)), TX(3224)))) {
(void)({ const Value t77068 = TX(3221); set(sky2_39514, NM(4), t77068, SITE(48284)); t77068; });
}
if (truthy(({ const Value t77075 = ({ const Value t77072 = ({ const bool t77069 = equal(get(q2_39505, NM(193), SITE(48285)), TX(3227)); t77069 ? Value(t77069) : get(q2_39505, NM(1745), SITE(48286)); }); truthy(t77072) ? t77072 : ({ const Value t77070 = listed({TX(3226), TX(3228)}); ({ const Value t77071[] = {get(q2_39505, NM(56), SITE(48287))}; invoke(t77070, NM(277), SITE(48288), t77071, uint32_t(1)); }); }); }); truthy(t77075) ? t77075 : ({ const Value t77073 = listed({TX(34), TX(53)}); ({ const Value t77074[] = {get(q2_39505, NM(1447), SITE(48289))}; invoke(t77073, NM(277), SITE(48290), t77074, uint32_t(1)); }); }); }))) {
return sky2_39514;
}
if (equal(get(q2_39505, NM(56), SITE(48291)), TX(3229))) {
{
if (less(x_39510, Value(0.2), 0)) {
(void)({ const Value t77076 = TX(3230); set(sky2_39514, NM(103), t77076, SITE(48292)); t77076; });
}
return sky2_39514;
}
}
if (less(x_39510, Value(0.12), 0)) {
return ({ Obj* t77077 = object(5); copyInto(t77077, sky2_39514); t77077->put(NM(4), TX(3222)); t77077->put(NM(182), ({ const Value t77078[] = {Value((Jmax(num(h4_39508), 17.6) + (0.4 * num(f5075(4.0, s2_39504, q2_39505)))))}; call(G.r2_4596, undefined, t77078, uint32_t(1)); })); t77077->put(NM(397), Value(Jmin(num(step4_39509), 0.8))); t77077->put(NM(103), TX(3231)); Value{t77077}; });
}
if ((less(x_39510, Value(0.16), 0) && equal(get(q2_39505, NM(263), SITE(48293)), TX(2961)))) {
return ({ Obj* t77079 = object(3); copyInto(t77079, sky2_39514); t77079->put(NM(4), TX(3223)); t77079->put(NM(103), TX(3232)); Value{t77079}; });
}
return sky2_39514;
}
// usual2 154755
Value f5107(Value s2_39607, Value e_39608) { Globals& G = *now_; 

if (truthy(get(e_39608, NM(2107), SITE(48720)))) {
return Value((f5108(get(e_39608, NM(2107), SITE(48721)), e_39608, s2_39607) * 1.01));
}
Value f3_39610 = ({ const Value t77513[] = {e_39608, get(e_39608, NM(2099), SITE(48722))}; call(G.fieldOf_4824, undefined, t77513, uint32_t(2)); }); Value p_39611 = ({ const Value t77514[] = {s2_39607, get(e_39608, NM(2099), SITE(48723))}; call(G.person5_4718, undefined, t77514, uint32_t(2)); });
return (truthy(f3_39610) ? Value(({ double t77515 = f5108(get(f3_39610, NM(110), SITE(48724)), e_39608, s2_39607); (t77515 * num(get(f3_39610, NM(135), SITE(48725)))); })) : ({ double t77521 = ({ double t77516 = f5108(get(p_39611, NM(110), SITE(48726)), e_39608, s2_39607); (t77516 * num(get(p_39611, NM(854), SITE(48727)))); }); add(Value(t77521), ({ const Value t77520 = ({ Value t77518; t77518 = ({ const Value t77519 = get(e_39608, NM(236), SITE(48728)); if (t77519.none()) goto L77517; get(t77519, NM(381), SITE(48729)); }); L77517: t77518; }); truthy(t77520) ? t77520 : Value(0.0); })); }));
}
// verdict 155086
Value f5131(Value s2_39732, Value e_39733, Value me_39734, Value o_39735) { Globals& G = *now_; 
Value n3_39736 = (truthy(get(e_39733, NM(2107), SITE(49383))) ? add(TX(3320), ({ const Value t78084[] = {get(e_39733, NM(2107), SITE(49381))}; call(G.carName_4616, undefined, t78084, uint32_t(1)); })) : ({ const Value t78085[] = {s2_39732, get(e_39733, NM(2099), SITE(49382))}; call(G.nameOf_4719, undefined, t78085, uint32_t(2)); })); Value g_39737 = ({ const Value t78086[] = {get(o_39735, NM(2055), SITE(49384)), Value(3.0)}; call(G.sec5_4601, undefined, t78086, uint32_t(2)); });

return ({ Value t78098 = made(SHAPE(814), {(truthy(get(o_39735, NM(269), SITE(49385))) ? glue({({ const Value t78087[] = {n3_39736}; call(G.cap3_4673, undefined, t78087, uint32_t(1)); }), TX(3402), g_39737, TX(3403)}) : glue({TX(3404), g_39737, TX(3405)})), (truthy(get(o_39735, NM(269), SITE(49386))) ? glue({TX(3406), ({ const Value t78088[] = {n3_39736}; call(G.cap3_4673, undefined, t78088, uint32_t(1)); }), TX(3407)}) : TX(3408)), (truthy(get(o_39735, NM(269), SITE(49390))) ? glue({(truthy(({ const bool t78094 = equal(get(e_39733, NM(56), SITE(49388)), TX(3229)); !t78094 ? Value(t78094) : ({ const Value t78093[] = {get(e_39733, NM(2099), SITE(49389))}; call(G.isRival_4717, undefined, t78093, uint32_t(1)); }); })) ? ({ const Value t78089[] = {({ const Value t78090[] = {({ Value t78091 = G.RIVALS_4663; element(t78091, get(e_39733, NM(2099), SITE(49387))); })}; call(G.he_4671, undefined, t78090, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78089, uint32_t(1)); }) : ({ const Value t78092[] = {n3_39736}; call(G.cap3_4673, undefined, t78092, uint32_t(1)); })), TX(3409)}) : TX(3410)), (truthy(get(o_39735, NM(269), SITE(49397))) ? glue({({ const Value t78095[] = {n3_39736}; call(G.cap3_4673, undefined, t78095, uint32_t(1)); }), TX(3411), f5132(get(get(e_39733, NM(1982), SITE(49391)), NM(2051), SITE(49392))), TX(3412), ({ const Value t78096[] = {get(get(e_39733, NM(1982), SITE(49393)), NM(2053), SITE(49394))}; call(G.an_4602, undefined, t78096, uint32_t(1)); }), TX(3413)}) : glue({f5132(get(me_39734, NM(2051), SITE(49395))), TX(3412), ({ const Value t78097[] = {get(me_39734, NM(2053), SITE(49396))}; call(G.an_4602, undefined, t78097, uint32_t(1)); }), TX(3414), g_39737, TX(3415)})), (truthy(get(o_39735, NM(269), SITE(49398))) ? glue({TX(3416), n3_39736, TX(3417)}) : glue({TX(3418)})), (truthy(get(o_39735, NM(269), SITE(49399))) ? glue({TX(3419), g_39737, TX(3249)}) : glue({TX(3420), g_39737, TX(3249)}))}); element(t78098, get(o_39735, NM(2054), SITE(49400))); });
}
// function 155476
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value j_39865 = c[0]; 
return Value((!truthy(({ const Value t78757 = G.GONE_4317; ({ const Value t78758[] = {get(j_39865, NM(110), SITE(50066))}; invoke(t78757, NM(57), SITE(50067), t78758, uint32_t(1)); }); })) && !truthy(({ const Value t78759 = G.GONE_4317; ({ const Value t78760[] = {({ Value t78762; t78762 = ({ const Value t78763 = get(j_39865, NM(930), SITE(50068)); if (t78763.none()) goto L78761; get(t78763, NM(110), SITE(50069)); }); L78761: t78762; })}; invoke(t78759, NM(57), SITE(50070), t78760, uint32_t(1)); }); }))));
}
// car3 155496
Value f5173(Value c2_39870) { Globals& G = *now_; 
if ((!truthy(c2_39870) || !truthy(({ Value t78782 = G.CARS4_4610; element(t78782, get(c2_39870, NM(110), SITE(50082))); })))) {
return undefined;
}
Value w_39871 = ({ const Value t78783[] = {Value((1.0 - (num(({ Value t78785 = ({ Value t78784 = get(c2_39870, NM(1839), SITE(50083)); add(t78784, get(c2_39870, NM(1846), SITE(50084))); }); add(t78785, get(c2_39870, NM(6), SITE(50085))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4595, undefined, t78783, uint32_t(3)); });
(void)({ const Value t78787 = c2_39870; Value t78786 = get(t78787, NM(1932), SITE(50086)); if (t78786.none()) { t78786 = Value((Jround((({ double t78792 = ({ Value t78790 = ({ const Value t78789 = ({ Value t78788 = G.ODO_4684; element(t78788, get(c2_39870, NM(110), SITE(50088))); }); truthy(t78789) ? t78789 : Value(0.0); }); (num(t78790) * (0.65 + (0.7 * num(w_39871)))); }); (t78792 * (0.9 + (0.02 * ({ const double t78791 = Jmod((num(get(c2_39870, NM(49), SITE(50089))) * 7.0), 10.0); truthy(t78791) ? t78791 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78787, NM(1932), t78786, SITE(50087)); } t78786; });
(void)({ const Value t78794 = c2_39870; Value t78793 = get(t78794, NM(1200), SITE(50090)); if (t78793.none()) { t78793 = get(c2_39870, NM(1932), SITE(50092)); set(t78794, NM(1200), t78793, SITE(50091)); } t78793; });
(void)({ const Value t78796 = c2_39870; Value t78795 = get(t78796, NM(1972), SITE(50093)); if (t78795.none()) { t78795 = Value(Jround(Jmin(45.0, (num(({ const Value t78797 = get(c2_39870, NM(1449), SITE(50095)); truthy(t78797) ? t78797 : Value(0.0); })) * 0.5)))); set(t78796, NM(1972), t78795, SITE(50094)); } t78795; });
return undefined;
}
Value w5173(const Call& c) { (void)c;  return Value(f5173(c[0])); }
// under12 156221
Value f5224(Value p2_39979, double x02_39973, double W8_39971, double g_39982, Value A3_39969, double S37_39970) { 
return ({ const Value t79287 = p2_39979; ({ const Value t79288[] = {Value((x02_39973 + (W8_39971 / 2.0))), Value(g_39982), Value(((num(lengthOf(A3_39969, SITE(50504))) * S37_39970) * 0.52)), Value(0.008), TX(3768), Value(0.0)}; invoke(t79287, NM(216), SITE(50505), t79288, uint32_t(6)); }); });
}
// function 156381
Value w5229(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40051 = c[0]; 
return Value((num(q2_40051) * (0.2 + (0.8 * num(d_40042)))));
}
// function 157491
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40400 = truthy(c.fn->held_()[0]); const Value t_40402 = c.fn->held_()[1];  Value p2_40412 = c[0]; 
return (clu_40400 ? ({ const Value t80097[] = {p2_40412, made(SHAPE(851), {Value(less(t_40402, Value(2.6), 1))})}; call(G.clutch_1515, undefined, t80097, uint32_t(2)); }) : ({ const Value t80098[] = {p2_40412}; call(G.gears_1552, undefined, t80098, uint32_t(1)); }));
}
// outBelow 157556
Value f5348(Value c2_40466, Value what_40467, Value ACTS3_40468) { Globals& G = *now_; 
const Value t80193 = c2_40466; needObject(t80193); Value G16_40469 = get(t80193, NM(425), SITE(51074)); Value i1_40470 = ({ const Value t80194 = get(c2_40466, NM(2196), SITE(51075)); !t80194.none() ? t80194 : get(G16_40469, NM(110), SITE(51076)); }); Value i2_40471 = ({ const Value t80195 = get(c2_40466, NM(2197), SITE(51077)); !t80195.none() ? t80195 : get(G16_40469, NM(110), SITE(51078)); }); bool swap3_40472 = equal(what_40467, TX(2742)); double H6_40473 = ({ Value t80198 = element(({ const Value t80196[] = {i1_40470}; call(G.engineSize_1513, undefined, t80196, uint32_t(1)); }), 1.0); Jmax(num(t80198), num((swap3_40472 ? element(({ const Value t80197[] = {i2_40471}; call(G.engineSize_1513, undefined, t80197, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40474 = ({ const Value t80199[] = {G16_40469, Value(H6_40473)}; call(G.highFor_4939, undefined, t80199, uint32_t(2)); }); Value X_40475 = get(G16_40469, NM(1915), SITE(51079)); Value y02_40476 = add(up6_40474, Value(0.2)); double y12_40477 = 0.18; double end_40478 = (num(get(G16_40469, NM(534), SITE(51080))) - 0.62); double mx_40479 = ((num(get(G16_40469, NM(534), SITE(51081))) - 0.62) - 0.86); Value a2_40480 = (swap3_40472 ? ({ const Value t80200 = ACTS3_40468; ({ const Value t80201[] = {({ Obj* t80202 = object(2); copyInto(t80202, c2_40466); t80202->put(NM(909), TX(2880)); Value{t80202}; })}; invoke(t80200, NM(1834), SITE(51082), t80201, uint32_t(1)); }); }) : null); double T1_40481 = (swap3_40472 ? 3.75 : 9.0);
Value at14_40482 = Value(function(w5349, "at14", 1, {Value(T1_40481), y02_40476, Value(y12_40477), Value(swap3_40472), X_40475, Value(end_40478), c2_40466, Value(mx_40479), up6_40474, i1_40470, i2_40471}, 2));
if (!swap3_40472) {
return made(SHAPE(852), {TX(1110), listed({add(get(G16_40469, NM(534), SITE(51083)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80203 = get(c2_40466, NM(1357), SITE(51084)); truthy(t80203) ? t80203 : get(c2_40466, NM(909), SITE(51085)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3939), Value(0.0), Value(0.5), Value(4.4)})}), at14_40482});
}
return ({ Obj* t80204 = object(6); copyInto(t80204, a2_40480); t80204->put(NM(2190), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80204->put(NM(246), ({ const Value t80205 = get(a2_40480, NM(246), SITE(51086)); ({ const Value t80206[] = {Value(function(w5353, "", 1, {c2_40466}, 2))}; invoke(t80205, NM(16), SITE(51087), t80206, uint32_t(1)); }); })); t80204->put(NM(322), Value(function(w5354, "view", 1, {G16_40469, a2_40480}, 2))); t80204->put(NM(2188), ({ const Value t80207 = get(a2_40480, NM(2188), SITE(51088)); ({ const Value t80208[] = {Value(function(w5355, "", 1, {}, 2))}; invoke(t80207, NM(52), SITE(51089), t80208, uint32_t(1)); }); })); t80204->put(NM(53), Value(function(w5356, "at", 1, {at14_40482, a2_40480, c2_40466, Value(T1_40481), y02_40476, Value(y12_40477), Value(swap3_40472), X_40475, Value(end_40478), Value(mx_40479), up6_40474, i1_40470, i2_40471}, 2))); Value{t80204}; });
}
// function 157569
Value w5352(const Call& c) { (void)c;   const bool old3_40484 = truthy(c.fn->held_()[0]); const Value i1_40470 = c.fn->held_()[1]; const Value i2_40471 = c.fn->held_()[2];  Value p2_40493 = c[0]; 
return f1767(p2_40493, (old3_40484 ? i1_40470 : i2_40471), made(SHAPE(835), {Value(0.0)}));
}
// function 159469
Value w5483(const Call& c) { (void)c;   const Value w_40964 = c.fn->held_()[0]; const Value k_40961 = c.fn->held_()[1]; const double top2_40970 = num(c.fn->held_()[2]); const Value X_40962 = c.fn->held_()[3]; const Value P14_40958 = c.fn->held_()[4];  Value p2_40984 = c[0]; 
double L3_40985 = (num(w_40964) / num(k_40961)); double up6_40986 = (top2_40970 / num(k_40961));
{ double y_40987 = 0.2;
for (; (y_40987 < up6_40986); (void)(y_40987 = (y_40987 + 0.16))) {
(void)({ const Value t81724 = p2_40984; ({ const Value t81725[] = {listed({listed({Value(0.0), Value(y_40987)}), listed({Value(L3_40985), Value(y_40987)})}), TX(4212), Value(0.012)}; invoke(t81724, NM(183), SITE(51873), t81725, uint32_t(3)); }); });
} }
{ double a2_40988 = (Jmod((num(({ const Value t81727[] = {get(P14_40958, NM(128), SITE(51874))}; call(X_40962, undefined, t81727, uint32_t(1)); })) / num(k_40961)), 1.2) - 1.2);
for (; (a2_40988 < L3_40985); (void)(a2_40988 = (a2_40988 + 1.2))) {
{
(void)({ const Value t81728 = p2_40984; ({ const Value t81729[] = {Value(a2_40988), Value(0.1), Value(0.07), Value(up6_40986), TX(4213), Value(0.0)}; invoke(t81728, NM(126), SITE(51875), t81729, uint32_t(6)); }); });
(void)({ const Value t81730 = p2_40984; ({ const Value t81731[] = {listed({listed({Value((a2_40988 + 0.07)), Value((0.1 + (up6_40986 * 0.55)))}), listed({Value((a2_40988 + 0.6)), Value(0.1)})}), TX(4213), Value(0.05)}; invoke(t81730, NM(183), SITE(51876), t81731, uint32_t(3)); }); });
}
} }
{ double n3_40989 = 0.0;
for (; (n3_40989 < 5.0); (n3_40989 = (n3_40989 + 1.0))) {
(void)({ const Value t81733 = p2_40984; ({ const Value t81734[] = {Value(Jmod(((n3_40989 * 1.73) + 0.4), L3_40985)), Value((up6_40986 * (0.35 + (0.13 * Jmod(n3_40989, 4.0))))), Value(0.05), Value(0.012), TX(4214), Value(0.0)}; invoke(t81733, NM(126), SITE(51877), t81734, uint32_t(6)); }); });
} }
return undefined;
}
// ribbonAt 160801
Value f5597(Value G16_41245) { 
return listed({Value((({ double t82561 = (num(get(G16_41245, NM(532), SITE(52279))) - 1.2); Jmin(t82561, ((num(({ Value t82560 = get(get(G16_41245, NM(359), SITE(52280)), NM(7), SITE(52281)); add(t82560, get(G16_41245, NM(128), SITE(52282))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// fx 161133
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41527 = c.fn->held_()[0]; const double hit2_41521 = num(c.fn->held_()[1]); const Value X_41520 = c.fn->held_()[2];  Value x__41544 = c[0]; Value V3_41545 = c[1]; 
if (less(t_41527, Value((hit2_41521 + 1.4)), 0)) {
{ double n3_41546 = 0.0;
for (; (n3_41546 < 12.0); (n3_41546 = (n3_41546 + 1.0))) {
{
double q2_41547 = ((n3_41546 / 12.0) * hit2_41521); double u_41548 = ((num(t_41527) - q2_41547) / 1.5);
if (((u_41548 > 0.0) && (u_41548 < 1.0))) {
{
(void)({ Value t83029 = ({ const Value t83026 = V3_41545; ({ const Value t83027[] = {Value((num(add(X_41520, Value(f5679(Value(q2_41547), hit2_41521)))) - 0.6))}; invoke(t83026, NM(83), SITE(52641), t83027, uint32_t(1)); }); }); double t83030 = ({ Value t83028 = get(V3_41545, NM(8), SITE(52642)); (num(t83028) - ((0.1 + (u_41548 * 0.8)) * num(get(V3_41545, NM(135), SITE(52643))))); }); double t83031 = ((0.2 + (u_41548 * 0.6)) * num(get(V3_41545, NM(135), SITE(52644)))); Value t83032 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41544, t83029, Value(t83030), t83031, t83032, Value((0.6 * (1.0 - u_41548))), Value(n3_41546)); });
if (truthy(Jmod(n3_41546, 2.0))) {
{
(void)({ const Value t83033 = G.SPUD__5120; set(x__41544, NM(25), t83033, SITE(52645)); t83033; });
(void)({ const Value t83034 = x__41544; invoke(t83034, NM(159), SITE(52646), nullptr, uint32_t(0)); });
(void)({ const Value t83035 = x__41544; ({ const Value t83036[] = {({ const Value t83037 = V3_41545; ({ const Value t83038[] = {({ Value t83039 = add(add(X_41520, Value(f5679(Value(q2_41547), hit2_41521))), Value((0.3 * u_41548))); add(t83039, Value((0.1 * Jmod(n3_41546, 3.0)))); })}; invoke(t83037, NM(83), SITE(52647), t83038, uint32_t(1)); }); }), Value(({ Value t83041 = get(V3_41545, NM(8), SITE(52648)); (num(t83041) - ({ double t83040 = ((((2.2 * u_41548) - ((2.3 * u_41548) * u_41548)) + 0.1) * (0.7 + (Jmod(n3_41546, 4.0) * 0.2))); (t83040 * num(get(V3_41545, NM(135), SITE(52649)))); })); })), Value((0.05 * num(get(V3_41545, NM(135), SITE(52650))))), Value(0.0), G.TAU74_5081}; invoke(t83035, NM(175), SITE(52651), t83036, uint32_t(5)); }); });
(void)({ const Value t83042 = x__41544; invoke(t83042, NM(161), SITE(52652), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// push 161151
Value f5694(Value t_41558, double hit2_41552) { Globals& G = *now_; 
return (less(t_41558, Value(hit2_41552), 0) ? Value(0.0) : ({ const Value t83056[] = {Value(((f5693(t_41558, hit2_41552) * 1.6) + 0.05))}; call(G.clamp38_5079, undefined, t83056, uint32_t(1)); }));
}
// function 161213
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41620 = c.fn->held_()[0]; const Value X_41617 = c.fn->held_()[1]; const bool v_41616 = truthy(c.fn->held_()[2]);  Value p_41624 = c[0]; 
if (truthy(({ const Value t83152[] = {t_41620, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83152, uint32_t(3)); }))) {
(void)({ const Value t83153 = p_41624; ({ const Value t83154[] = {add(X_41617, Value(0.58)), Value(1.1), Value(function(w5718, "", 1, {Value(v_41616)}, 2))}; invoke(t83153, NM(431), SITE(52730), t83154, uint32_t(3)); }); });
}
if (less(t_41620, Value(9.0), 1)) {
(void)({ const Value t83155 = p_41624; ({ const Value t83156[] = {add(X_41617, Value(0.72)), Value(1.12), Value(function(w5719, "", 1, {}, 2))}; invoke(t83155, NM(431), SITE(52731), t83156, uint32_t(3)); }); });
}
return undefined;
}
// function 161249
Value w5723(const Call& c) { (void)c;   const Value d_41629 = c.fn->held_()[0]; const Value G16_41631 = c.fn->held_()[1]; const Value v_41632 = c.fn->held_()[2]; const Value m3_41634 = c.fn->held_()[3]; const Value t_41642 = c.fn->held_()[4]; const Value run9_41643 = c.fn->held_()[5]; const double c22_41637 = num(c.fn->held_()[6]); const Value X_41635 = c.fn->held_()[7];  Value p_41646 = c[0]; 
if (equal(get(d_41629, NM(135), SITE(52768)), TX(2585))) {
(void)({ const Value t83219 = p_41646; ({ const Value t83220[] = {Value((num(get(G16_41631, NM(534), SITE(52769))) - 0.32)), Value(0.0), Value(function(w5724, "", 1, {}, 2))}; invoke(t83219, NM(431), SITE(52770), t83220, uint32_t(3)); }); });
}
if (truthy(v_41632)) {
{
(void)({ const Value t83221 = p_41646; ({ const Value t83222[] = {element(m3_41634, 0.0), element(m3_41634, 1.0), Value(function(w5725, "", 1, {}, 2)), Value(({ double t83223 = (0.05 * std::sin((num(t_41642) * 1.7))); (t83223 + (truthy(run9_41643) ? (0.04 * std::sin((num(t_41642) * 41.0))) : 0.0)); }))}; invoke(t83221, NM(431), SITE(52771), t83222, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41629, NM(135), SITE(52772)), TX(4394))) {
(void)({ const Value t83224 = p_41646; ({ const Value t83225[] = {Value((num(get(G16_41631, NM(128), SITE(52773))) - 0.02)), Value(0.92), Value(function(w5726, "", 1, {}, 2))}; invoke(t83224, NM(431), SITE(52774), t83225, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83226 = p_41646; ({ const Value t83227[] = {Value((num(get(G16_41631, NM(128), SITE(52775))) - 0.02)), Value(0.9), Value(function(w5727, "", 1, {}, 2))}; invoke(t83226, NM(431), SITE(52776), t83227, uint32_t(3)); }); });
if (less(t_41642, Value(c22_41637), 1)) {
(void)({ const Value t83228 = p_41646; ({ const Value t83229[] = {Value((num(add(X_41635, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5728, "", 1, {}, 2))}; invoke(t83228, NM(431), SITE(52777), t83229, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83230 = p_41646; ({ const Value t83231[] = {listed({listed({Value((num(get(G16_41631, NM(532), SITE(52778))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41631, NM(532), SITE(52779))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41631, NM(532), SITE(52780))) - 0.16)), Value(0.56)})}), TX(4451), Value(0.0)}; invoke(t83230, NM(221), SITE(52781), t83231, uint32_t(3)); }); });
return undefined;
}
// function 161679
Value w5806(const Call& c) { (void)c;   const bool engine3_41988 = truthy(c.fn->held_()[0]); const Value G16_41984 = c.fn->held_()[1]; const double down5_41996 = num(c.fn->held_()[2]);  Value p2_42004 = c[0]; 
return (engine3_41988 ? ({ Value t83878 = get(G16_41984, NM(110), SITE(53170)); f1767(p2_42004, t83878, made(SHAPE(835), {Value(0.0)})); }) : ({ const Value t83879 = p2_42004; ({ const Value t83880[] = {Value(0.0), Value(0.0), Value(function(w5807, "", 1, {G16_41984, Value(down5_41996)}, 2)), Value(0.0), get(G16_41984, NM(2179), SITE(53171)), Value(1.0)}; invoke(t83879, NM(431), SITE(53172), t83880, uint32_t(6)); }); }));
}
// function 161706
Value w5815(const Call& c) { (void)c;   const Value t_42031 = c.fn->held_()[0]; const double X_42027 = num(c.fn->held_()[1]); const Value y_42035 = c.fn->held_()[2]; const Value down5_42032 = c.fn->held_()[3]; const Value HITS_42030 = c.fn->held_()[4]; const double F6_42026 = num(c.fn->held_()[5]);  Value p_42036 = c[0]; 
if (less(t_42031, Value(1.7), 0)) {
(void)({ const Value t83930 = p_42036; ({ const Value t83931[] = {Value((X_42027 + 0.1)), y_42035, Value(function(w5816, "", 1, {}, 2)), Value((less(t_42031, Value(0.75), 1) ? ((-0.12) * num(down5_42032)) : ({ double t83936 = (0.035 * std::sin(((num(t_42031) - 0.16) * 60.0))); (t83936 * num(({ const Value t83932 = global(NM(14), SITE(53191)); ({ Arr* t83933 = array(1); spread(t83933, ({ const Value t83934 = HITS_42030; ({ const Value t83935[] = {Value(function(w5817, "", 1, {t_42031}, 2))}; invoke(t83934, NM(16), SITE(53192), t83935, uint32_t(1)); }); })); const Value t83933r = invoke(t83932, NM(288), SITE(53193), t83933->a, uint32_t(t83933->n)); keep(t83933); t83933r; }); }))); })))}; invoke(t83930, NM(431), SITE(53194), t83931, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83937 = p_42036; ({ const Value t83938[] = {Value((X_42027 + 0.1)), Value((F6_42026 + 0.02)), Value(function(w5818, "", 1, {}, 2)), Value((-0.12))}; invoke(t83937, NM(431), SITE(53195), t83938, uint32_t(4)); }); });
(void)({ const Value t83939 = p_42036; ({ const Value t83940[] = {Value((X_42027 + 0.1)), y_42035, Value(function(w5819, "", 1, {}, 2))}; invoke(t83939, NM(431), SITE(53196), t83940, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164409
Value w5908(const Call& c) { (void)c;   const Value P14_42450 = c.fn->held_()[0];  Value p_42474 = c[0]; 
return ({ const Value t84725 = p_42474; ({ const Value t84726[] = {Value((num(get(P14_42450, NM(300), SITE(53760))) - 0.4)), Value(0.02), Value(function(w5909, "", 1, {}, 2))}; invoke(t84725, NM(431), SITE(53761), t84726, uint32_t(3)); }); });
}
// view 164489
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42527 = c.fn->held_()[0]; const Value a2_42529 = c.fn->held_()[1];  Value t_42536 = c[0]; 
return listed({Value((num(add(add(get(G16_42527, NM(534), SITE(53853)), a2_42529), Value(1.4))) / 2.0)), ({ const Value t84836[] = {Value(1.5), Value(1.2), ({ const Value t84837[] = {t_42536, Value(2.0), Value(5.0)}; call(G.S35_5253, undefined, t84837, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84836, uint32_t(3)); }), Value(1.12)});
}
// at 164557
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42618 = num(c.fn->held_()[0]); const Value G16_42613 = c.fn->held_()[1]; const double tall2_42615 = num(c.fn->held_()[2]); const Value a2_42614 = c.fn->held_()[3]; const double A3_42617 = num(c.fn->held_()[4]); const Value table10_42619 = c.fn->held_()[5]; const Value P14_42612 = c.fn->held_()[6]; const Value d_42611 = c.fn->held_()[7];  Value t_42622 = c[0]; 
Value pour_42623 = ({ const Value t84917[] = {t_42622, Value((B12_42618 + 0.4)), Value((B12_42618 + 3.4))}; call(G.on11_5254, undefined, t84917, uint32_t(3)); }); bool late3_42624 = less(t_42622, Value((B12_42618 + 3.6)), 1); Value m3_42625 = made(SHAPE(107), {TX(623), TX(3856)});
Value men_42626 = listed({made(SHAPE(1011), {TX(4339), Value((num(get(G16_42613, NM(128), SITE(53902))) - 0.3)), Value(1.0), ((Jmod(num(t_42622), 6.0) < 3.0) ? TX(974) : TX(61)), t_42622, Value(tall2_42615)}), ({ Obj* t84918 = object(7); t84918->put(NM(909), TX(2886)); t84918->put(NM(7), add(get(G16_42613, NM(128), SITE(53903)), Value(0.6))); t84918->put(NM(114), Value(1.0)); t84918->put(NM(113), ((less(t_42622, Value(2.1), 1) && less(t_42622, Value(4.6), 0)) ? TX(58) : (late3_42624 ? TX(674) : TX(941)))); t84918->put(NM(122), t_42622); t84918->put(NM(108), Value(tall2_42615)); copyInto(t84918, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84918}; }), ({ Obj* t84919 = object(6); t84919->put(NM(909), TX(2880)); t84919->put(NM(7), Value((num(a2_42614) - 0.02))); t84919->put(NM(114), Value(1.0)); t84919->put(NM(113), (late3_42624 ? TX(674) : (less(t_42622, Value(A3_42617), 0) ? TX(791) : TX(762)))); t84919->put(NM(122), t_42622); copyInto(t84919, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84919}; }), ({ Obj* t84920 = object(7); t84920->put(NM(909), TX(2884)); t84920->put(NM(7), add(a2_42614, Value(0.5))); t84920->put(NM(114), Value(1.0)); t84920->put(NM(113), (less(t_42622, Value(2.0), 0) ? TX(58) : (late3_42624 ? TX(674) : TX(941)))); t84920->put(NM(122), t_42622); t84920->put(NM(108), Value(1.0)); copyInto(t84920, (late3_42624 ? m3_42625 : Value(0.0))); Value{t84920}; }), made(SHAPE(921), {TX(2885), add(a2_42614, Value(1.55)), Value((-1.0)), TX(61), t_42622})});
Value o_42627 = ({ const Value t84921 = men_42626; ({ const Value t84922[] = {Value((-1.0))}; invoke(t84921, NM(53), SITE(53904), t84922, uint32_t(1)); }); });
if (truthy(pour_42623)) {
(void)f5321(o_42627, add(table10_42619, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42624) {
(void)f5321(o_42627, add(table10_42619, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84923 = object(4); t84923->put(NM(930), made(SHAPE(831), {Value(true)})); copyInto(t84923, (truthy(({ const Value t84924[] = {t_42622, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84924, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {men_42626}))); t84923->put(NM(179), made(SHAPE(1029), {Value(1.0), Value(1.0)})); t84923->put(NM(359), (truthy(({ const Value t84925[] = {t_42622, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84925, uint32_t(3)); })) ? listed({Value(function(w5956, "", 1, {P14_42612, d_42611, t_42622, Value(A3_42617)}, 2))}) : listed({Value(function(w5957, "", 1, {P14_42612, t_42622}, 2)), Value(function(w5959, "", 1, {table10_42619, t_42622, Value(B12_42618), d_42611, pour_42623, Value(late3_42624)}, 2))}))); Value{t84923}; });
}
// step 187
Value w6137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43230 = c[0]; Value t87477 = c[1]; if (t87477.undef()) t87477 = Value(30.0); Value v_43231 = t87477; 
double dt_43232 = (num(now4_43230) - num(get(self, NM(1271), SITE(56572)))); Value was_43233 = get(self, NM(3), SITE(56573));
(void)({ const Value t87478 = now4_43230; set(self, NM(1271), t87478, SITE(56574)); t87478; });
if (!((dt_43232 > 0.0) && (dt_43232 < 250.0))) {
return Value(false);
}
double s2_43234 = (dt_43232 / 1000.0); double late3_43235 = ((dt_43232 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87479 = self; const Value t87481 = get(t87479, NM(115), SITE(56575)); const double t87482 = (num(t87481) + 1.0); set(t87479, NM(115), Value(t87482), SITE(56576)); t87482; });
(void)({ const Value t87483 = self; const Value t87485 = get(t87483, NM(1644), SITE(56577)); const Value t87486 = add(t87485, Value(late3_43235)); set(t87483, NM(1644), t87486, SITE(56578)); t87486; });
if ((std::fabs(num(v_43231)) > 0.6)) {
{
(void)({ const double t87487 = 0.0; set(self, NM(458), Value(t87487), SITE(56579)); t87487; });
(void)({ const bool t87488 = true; set(self, NM(2445), Value(t87488), SITE(56580)); t87488; });
}
} else {
if (less(({ const Value t87489 = self; const Value t87491 = get(t87489, NM(458), SITE(56581)); const Value t87492 = add(t87491, Value(s2_43234)); set(t87489, NM(458), t87492, SITE(56582)); t87492; }), Value(1.5), 1)) {
(void)({ const bool t87493 = false; set(self, NM(2445), Value(t87493), SITE(56583)); t87493; });
}
}
if ((dt_43232 < 100.0)) {
{
double k_43236 = Jmin(0.05, (dt_43232 / 900.0));
(void)({ const Value t87494 = self; const Value t87496 = get(t87494, NM(2443), SITE(56584)); const Value t87497 = add(t87496, Value(((dt_43232 - num(get(self, NM(2443), SITE(56585)))) * k_43236))); set(t87494, NM(2443), t87497, SITE(56586)); t87497; });
(void)({ const Value t87498 = self; const Value t87500 = get(t87498, NM(948), SITE(56587)); const Value t87501 = add(t87500, Value(((late3_43235 - num(get(self, NM(948), SITE(56588)))) * k_43236))); set(t87498, NM(948), t87501, SITE(56589)); t87501; });
}
}
(void)({ const Value t87502 = self; const Value t87504 = get(t87502, NM(895), SITE(56590)); const Value t87505 = add(t87504, Value(((late3_43235 - num(get(self, NM(895), SITE(56591)))) * Jmin(0.05, (dt_43232 / 4000.0))))); set(t87502, NM(895), t87505, SITE(56592)); t87505; });
(void)({ const Value t87506 = self; const Value t87508 = get(t87506, NM(635), SITE(56593)); const Value t87509 = add(t87508, Value(s2_43234)); set(t87506, NM(635), t87509, SITE(56594)); t87509; });
(void)({ const Value t87510 = self; const Value t87512 = get(t87510, NM(1136), SITE(56595)); const Value t87513 = add(t87512, Value(s2_43234)); set(t87510, NM(1136), t87513, SITE(56596)); t87513; });
(void)({ const Value t87514 = self; const Value t87516 = get(t87514, NM(2446), SITE(56597)); const double t87517 = (num(t87516) - s2_43234); set(t87514, NM(2446), Value(t87517), SITE(56598)); t87517; });
if (truthy(get(self, NM(2444), SITE(56599)))) {
{
if (less(get(self, NM(948), SITE(56600)), Value(0.5), 0)) {
(void)({ const bool t87518 = false; set(self, NM(2444), Value(t87518), SITE(56601)); t87518; });
}
}
} else {
if (less(get(self, NM(948), SITE(56602)), Value(0.5), 1)) {
{
(void)({ const double t87519 = 0.0; set(self, NM(760), Value(t87519), SITE(56603)); t87519; });
if (less(get(self, NM(635), SITE(56604)), Value(6.0), 0)) {
{
(void)({ const double t87520 = Jmin(240.0, (num(get(self, NM(856), SITE(56605))) * 2.5)); set(self, NM(856), Value(t87520), SITE(56606)); t87520; });
(void)({ const double t87521 = 1000000000.0; set(self, NM(635), Value(t87521), SITE(56607)); t87521; });
}
}
if (({ Value t87523 = ({ const Value t87522 = self; invoke(t87522, NM(2447), SITE(56608), nullptr, uint32_t(0)); }); less(t87523, get(self, NM(1549), SITE(56609)), 1); })) {
{
(void)({ const Value t87524 = self; const Value t87526 = get(t87524, NM(135), SITE(56610)); const double t87527 = (num(t87526) * 0.84); set(t87524, NM(135), Value(t87527), SITE(56611)); t87527; });
(void)({ const double t87528 = 0.1; set(self, NM(948), Value(t87528), SITE(56612)); t87528; });
(void)({ const double t87529 = 0.0; set(self, NM(450), Value(t87529), SITE(56613)); t87529; });
(void)({ const double t87530 = 0.0; set(self, NM(1136), Value(t87530), SITE(56614)); t87530; });
(void)({ const Value t87531 = null; set(self, NM(1200), t87531, SITE(56615)); t87531; });
}
} else {
if (less(({ const Value t87532 = self; const Value t87534 = get(t87532, NM(450), SITE(56616)); const Value t87535 = add(t87534, Value(s2_43234)); set(t87532, NM(450), t87535, SITE(56617)); t87535; }), Value(5.0), 1)) {
{
(void)({ const double t87536 = 0.0; set(self, NM(450), Value(t87536), SITE(56618)); t87536; });
if ((less(get(self, NM(2443), SITE(56619)), Value(31.5), 1) && less(get(self, NM(2443), SITE(56620)), Value(35.2), 0))) {
{
(void)({ const bool t87537 = true; set(self, NM(2444), Value(t87537), SITE(56621)); t87537; });
(void)({ const double t87538 = 1.0; set(self, NM(135), Value(t87538), SITE(56622)); t87538; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87541 = ({ const Value t87540 = get(self, NM(2445), SITE(56623)); !truthy(t87540) ? t87540 : Value(({ Value t87539 = get(self, NM(895), SITE(56624)); less(t87539, Value(G.FEW_36), 1); })); }); !truthy(t87541) ? t87541 : Value(less(get(self, NM(2446), SITE(56625)), Value(0.0), 2)); }))) {
{
(void)({ const double t87542 = 0.0; set(self, NM(760), Value(t87542), SITE(56626)); t87542; });
if (less(get(self, NM(1136), SITE(56627)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87545 = ({ const Value t87544 = get(self, NM(1200), SITE(56628)); !truthy(t87544) ? t87544 : Value(({ Value t87543 = get(self, NM(895), SITE(56629)); less(t87543, Value((num(get(get(self, NM(1200), SITE(56630)), NM(895), SITE(56631))) * 0.75)), 1); })); }); !truthy(t87545) ? t87545 : Value(less(get(get(self, NM(1200), SITE(56632)), NM(115), SITE(56633)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87546 = get(get(self, NM(1200), SITE(56634)), NM(135), SITE(56635)); set(self, NM(135), t87546, SITE(56636)); t87546; });
(void)({ const Value t87547 = null; set(self, NM(1200), t87547, SITE(56637)); t87547; });
(void)({ const double t87548 = 60.0; set(self, NM(2446), Value(t87548), SITE(56638)); t87548; });
}
} else {
if (({ Value t87550 = ({ const Value t87549 = self; invoke(t87549, NM(2447), SITE(56639), nullptr, uint32_t(0)); }); less(t87550, get(self, NM(1549), SITE(56640)), 1); })) {
{
(void)({ const Value t87555 = made(SHAPE(1080), {(truthy(get(self, NM(1200), SITE(56644))) ? get(get(self, NM(1200), SITE(56641)), NM(895), SITE(56642)) : get(self, NM(895), SITE(56643))), (truthy(get(self, NM(1200), SITE(56648))) ? get(get(self, NM(1200), SITE(56645)), NM(135), SITE(56646)) : get(self, NM(135), SITE(56647))), add(({ const Value t87554 = ({ Value t87552; t87552 = ({ const Value t87553 = get(self, NM(1200), SITE(56649)); if (t87553.none()) goto L87551; get(t87553, NM(115), SITE(56650)); }); L87551: t87552; }); !t87554.none() ? t87554 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1200), t87555, SITE(56651)); t87555; });
(void)({ const Value t87556 = self; const Value t87558 = get(t87556, NM(135), SITE(56652)); const double t87559 = (num(t87558) * 0.88); set(t87556, NM(135), Value(t87559), SITE(56653)); t87559; });
}
}
}
(void)({ const double t87560 = 0.0; set(self, NM(1136), Value(t87560), SITE(56654)); t87560; });
if (less(get(self, NM(635), SITE(56655)), Value(12.0), 0)) {
{
(void)({ const double t87561 = Jmin(240.0, (num(get(self, NM(856), SITE(56656))) * 2.0)); set(self, NM(856), Value(t87561), SITE(56657)); t87561; });
(void)({ const double t87562 = 1000000000.0; set(self, NM(635), Value(t87562), SITE(56658)); t87562; });
}
}
}
}
}
} else {
if (({ Value t87563 = get(self, NM(895), SITE(56659)); less(t87563, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87564 = null; set(self, NM(1200), t87564, SITE(56660)); t87564; });
if ((less(get(self, NM(135), SITE(56661)), Value(1.0), 0) && ({ Value t87569 = ({ const Value t87565 = self; const Value t87567 = get(t87565, NM(760), SITE(56662)); const Value t87568 = add(t87567, Value(s2_43234)); set(t87565, NM(760), t87568, SITE(56663)); t87568; }); less(t87569, get(self, NM(856), SITE(56664)), 1); }))) {
{
(void)({ const double t87570 = 0.0; set(self, NM(760), Value(t87570), SITE(56665)); t87570; });
(void)({ const double t87571 = 0.0; set(self, NM(635), Value(t87571), SITE(56666)); t87571; });
(void)({ const double t87572 = Jmin(1.0, (num(get(self, NM(135), SITE(56667))) / 0.88)); set(self, NM(135), Value(t87572), SITE(56668)); t87572; });
}
}
}
} else {
(void)({ const double t87573 = Jmax(0.0, (num(get(self, NM(760), SITE(56669))) - s2_43234)); set(self, NM(760), Value(t87573), SITE(56670)); t87573; });
}
}
}
}
(void)({ const Value t87575 = ({ const Value t87574 = self; invoke(t87574, NM(2447), SITE(56671), nullptr, uint32_t(0)); }); set(self, NM(3), t87575, SITE(56672)); t87575; });
return Value(!equal(get(self, NM(3), SITE(56673)), was_43233));
}
// X 960
Value w6237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43609 = c.fn->held_()[0];  Value r_43618 = c[0]; 
return Value(((num(r_43618) / num(get(self, NM(2478), SITE(57546)))) * num(w_43609)));
}
// function 1896
Value w6321(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44142 = c.fn->held_()[0]; const Value N8_44147 = c.fn->held_()[1];  Value f3_44151 = c[0]; Value i_44152 = c[1]; 
return ({ const Value t89799 = p_44142; ({ const Value t89800[] = {element(element(get(self, NM(1154), SITE(58343)), i_44152), 0.0), element(element(get(self, NM(1154), SITE(58344)), i_44152), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44151, N8_44147}; invoke(t89799, NM(2513), SITE(58345), t89800, uint32_t(7)); }); });
}
// function 2065
Value w6335(const Call& c) { (void)c;   const Value p_44241 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value W8_44247 = c.fn->held_()[2];  const Value t90053 = listOf(c[0]); Value X_44251 = element(t90053, 0.0); Value f3_44252 = element(t90053, 1.0); Value q2_44253 = element(t90053, 2.0); Value d_44254 = element(t90053, 3.0); 
return ({ const Value t90054 = p_44241; ({ const Value t90055[] = {Value((num(X_44251) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t90056[] = {f3_44252}; call(clamp52_43686, undefined, t90056, uint32_t(1)); })))), Value(5.0), ((less(d_44254, Value(0.0), 0) ? less(f3_44252, q2_44253, 0) : less(f3_44252, q2_44253, 1)) ? TX(5497) : W8_44247)}; invoke(t90054, NM(214), SITE(58500), t90055, uint32_t(5)); }); });
}
// oil 3840
Value w6449(const Call& c) { (void)c;     Value p_45020 = c[0]; Value x_45021 = c[1]; Value y_45022 = c[2]; Value h4_45023 = c[3]; Value c2_45024 = c[4]; Value w_45025 = c[5]; 
double q2_45026 = (num(h4_45023) / 2.0);
(void)({ const Value t91835 = p_45020; ({ const Value t91836[] = {c2_45024, w_45025, Value((num(x_45021) - q2_45026)), Value((num(y_45022) - (q2_45026 * 0.3))), Value((num(x_45021) - (q2_45026 * 0.6))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.6))), add(y_45022, Value((q2_45026 * 0.55))), add(x_45021, Value((q2_45026 * 0.35))), add(y_45022, Value((q2_45026 * 0.55))), add(x_45021, Value(q2_45026)), Value((num(y_45022) - (q2_45026 * 0.35))), add(x_45021, Value((q2_45026 * 0.45))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.6))), Value((num(y_45022) - (q2_45026 * 0.1)))}; invoke(t91835, NM(48), SITE(59519), t91836, uint32_t(16)); }); });
(void)({ const Value t91837 = p_45020; ({ const Value t91838[] = {c2_45024, w_45025, Value((num(x_45021) - (q2_45026 * 0.1))), Value((num(y_45022) - (q2_45026 * 0.1))), Value((num(x_45021) - (q2_45026 * 0.1))), Value((num(y_45022) - (q2_45026 * 0.45)))}; invoke(t91837, NM(48), SITE(59520), t91838, uint32_t(6)); }); });
(void)({ const Value t91839 = p_45020; ({ const Value t91840[] = {c2_45024, w_45025, Value((num(x_45021) - (q2_45026 * 0.35))), Value((num(y_45022) - (q2_45026 * 0.45))), add(x_45021, Value((q2_45026 * 0.15))), Value((num(y_45022) - (q2_45026 * 0.45)))}; invoke(t91839, NM(48), SITE(59521), t91840, uint32_t(6)); }); });
(void)({ const Value t91841 = p_45020; ({ const Value t91842[] = {add(x_45021, Value(q2_45026)), add(y_45022, Value((q2_45026 * 0.15))), Value((q2_45026 * 0.14)), c2_45024}; invoke(t91841, NM(231), SITE(59522), t91842, uint32_t(4)); }); });
return undefined;
}
// sign 3926
Value w6459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45086 = c[0]; Value px3_45087 = c[1]; Value py2_45088 = c[2]; Value h4_45089 = c[3]; Value c2_45090 = c[4]; 
if (truthy(({ const Value t91931 = self; ({ const Value t91932[] = {px3_45087, py2_45088}; invoke(t91931, NM(928), SITE(59593), t91932, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45091 = get(self, NM(7), SITE(59594)); double w_45092 = ({ double t91933 = (num(h4_45089) * 0.1); Jmax(t91933, (0.9 / num(get(self, NM(135), SITE(59595))))); });
(void)({ const Value t91935 = ({ const Value t91934 = TX(82); set(x_45091, NM(156), t91934, SITE(59596)); t91934; }); set(x_45091, NM(157), t91935, SITE(59597)); t91935; });
(void)({ const Value t91936 = c2_45090; set(x_45091, NM(158), t91936, SITE(59598)); t91936; });
(void)({ const double t91937 = w_45092; set(x_45091, NM(162), Value(t91937), SITE(59599)); t91937; });
(void)({ const Value t91938 = G.icons_105; const Value t91939 = element(t91938, k_45086); ({ const Value t91940[] = {self, px3_45087, py2_45088, h4_45089, c2_45090, Value(w_45092)}; call(t91939, t91938, t91940, uint32_t(6)); }); });
(void)({ const Value t91941 = TX(666); set(x_45091, NM(157), t91941, SITE(59600)); t91941; });
(void)({ const Value t91942 = TX(1342); set(x_45091, NM(156), t91942, SITE(59601)); t91942; });
return undefined;
}
// live 5122
Value w6582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45779 = c[0]; Value S37_45780 = c[1]; Value D9_45781 = c[2]; Value v_45782 = c[3]; 
Value f3_45783 = ({ const Value t93682[] = {Value(({ Value t93683 = get(v_45782, NM(0), SITE(60714)); (num(t93683) / num(get(S37_45780, NM(288), SITE(60715)))); }))}; call(G.clamp2_96, undefined, t93682, uint32_t(1)); }); double R3_45784 = ({ Value t93684 = get(S37_45780, NM(1097), SITE(60716)); (num(t93684) / num(get(S37_45780, NM(288), SITE(60717)))); }); Value t_45785 = get(v_45782, NM(122), SITE(60718));
(void)({ const Value t93685 = self; ({ const Value t93686[] = {p_45779, Value(0.0), Value(Jmin(num(f3_45783), R3_45784)), (truthy(get(v_45782, NM(1275), SITE(60719))) ? TX(5990) : TX(265))}; invoke(t93685, NM(568), SITE(60720), t93686, uint32_t(4)); }); });
if (less(f3_45783, Value(R3_45784), 1)) {
(void)({ const Value t93687 = self; ({ const Value t93688[] = {p_45779, Value(R3_45784), f3_45783, TX(5991)}; invoke(t93687, NM(568), SITE(60721), t93688, uint32_t(4)); }); });
}
(void)({ const Value t93689[] = {p_45779, get(v_45782, NM(899), SITE(60722)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1169), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_133, undefined, t93689, uint32_t(8)); });
(void)({ const Value t93690 = p_45779; ({ const Value t93691[] = {get(v_45782, NM(2516), SITE(60723)), Value(27.0), Value(28.0), Value(9.5), TX(5987), made(SHAPE(1170), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93690, NM(37), SITE(60724), t93691, uint32_t(6)); }); });
(void)({ const Value t93692 = p_45779; ({ const Value t93693[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93694 = v_45782; ({ const Value t93695[] = {TX(5992), TX(5993)}; invoke(t93694, NM(239), SITE(60725), t93695, uint32_t(2)); }); })}; invoke(t93692, NM(82), SITE(60726), t93693, uint32_t(6)); }); });
(void)({ const Value t93696 = p_45779; ({ const Value t93697[] = {get(v_45782, NM(35), SITE(60727)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1171), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93696, NM(37), SITE(60728), t93697, uint32_t(6)); }); });
Value s2_45786 = ({ const Value t93698[] = {Value((std::fabs(num(({ const Value t93699 = get(t_45785, NM(1993), SITE(60729)); truthy(t93699) ? t93699 : Value(0.0); }))) / 0.3))}; call(G.clamp2_96, undefined, t93698, uint32_t(1)); });
(void)({ const Value t93700 = p_45779; ({ const Value t93701[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45786)))), Value(7.0), (less(s2_45786, Value(0.66), 1) ? TX(5991) : (less(s2_45786, Value(0.4), 1) ? TX(5994) : TX(5995)))}; invoke(t93700, NM(214), SITE(60730), t93701, uint32_t(5)); }); });
(void)({ const Value t93702 = p_45779; ({ const Value t93703[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93704[] = {({ const Value t93705 = get(t_45785, NM(547), SITE(60731)); truthy(t93705) ? t93705 : Value(0.0); })}; call(G.clamp2_96, undefined, t93704, uint32_t(1)); })))), Value(7.0), TX(5996)}; invoke(t93702, NM(214), SITE(60732), t93703, uint32_t(5)); }); });
(void)({ const Value t93706 = p_45779; ({ const Value t93707[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45782, NM(242), SITE(60733)), TX(5841)}; invoke(t93706, NM(257), SITE(60734), t93707, uint32_t(6)); }); });
for (Walk t93708(listed({listed({Value((-129.0)), Value((-34.0)), TX(5982), Value(equal(get(v_45782, NM(35), SITE(60735)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5994), get(t_45785, NM(2540), SITE(60736))}), listed({Value((-129.0)), Value(18.0), TX(5994), get(t_45785, NM(2399), SITE(60737))}), listed({Value(129.0), Value((-34.0)), TX(5981), Value(less(get(t_45785, NM(2480), SITE(60738)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5981), Value(less(get(t_45785, NM(2514), SITE(60739)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5994), Value(less(get(t_45785, NM(2379), SITE(60740)), Value(1.5), 0))})})); t93708.next();) { const Value t93709 = listOf(t93708.now()); Value px3_45787 = element(t93709, 0.0); Value py2_45788 = element(t93709, 1.0); Value c2_45789 = element(t93709, 2.0); Value on13_45790 = element(t93709, 3.0);
(void)({ const Value t93710 = p_45779; ({ const Value t93711[] = {px3_45787, py2_45788, Value(5.0), (truthy(({ const Value t93713 = get(v_45782, NM(101), SITE(60741)); !truthy(t93713) ? t93713 : ({ const Value t93712 = on13_45790; truthy(t93712) ? t93712 : get(v_45782, NM(210), SITE(60742)); }); })) ? c2_45789 : TX(5997))}; invoke(t93710, NM(231), SITE(60743), t93711, uint32_t(4)); }); });
}
return undefined;
}
// pos 5899
Value w6651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46132 = c[0]; Value r_46133 = c[1]; 
Value f3_46134 = ({ const Value t94817[] = {Value((num(r_46133) / num(get(S37_46132, NM(288), SITE(61434)))))}; call(G.clamp2_96, undefined, t94817, uint32_t(1)); });
return listed({({ const Value t94818 = self; ({ const Value t94819[] = {f3_46134}; invoke(t94818, NM(83), SITE(61435), t94819, uint32_t(1)); }); }), Value((num(({ const Value t94820 = self; ({ const Value t94821[] = {f3_46134}; invoke(t94820, NM(830), SITE(61436), t94821, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 5911
Value w6654(const Call& c) { (void)c;   const Value p_46135 = c.fn->held_()[0]; const Value f3_46139 = c.fn->held_()[1]; const Value v_46138 = c.fn->held_()[2];  Value i_46142 = c[0]; Value q2_46143 = c[1]; 
return ({ const Value t94838 = p_46135; ({ const Value t94839[] = {Value(104.0), Value((80.0 - (num(i_46142) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94840 = less(q2_46143, f3_46139, 0); t94840 ? Value(t94840) : get(v_46138, NM(210), SITE(61451)); })) ? TX(6195) : TX(6192))}; invoke(t94838, NM(214), SITE(61452), t94839, uint32_t(5)); }); });
}
// at14 6680
Value f6736(Value r_46526, Value D9_46516, Value S37_46517, Value rpm_46520, Value p_46515, Value rim4_46522, double size2_46524) { 
if (truthy(get(D9_46516, NM(1754), SITE(62397)))) {
return ({ const Value t95954 = D9_46516; ({ const Value t95955[] = {S37_46517, r_46526, rpm_46520}; invoke(t95954, NM(1754), SITE(62398), t95955, uint32_t(3)); }); });
}
Value a2_46527 = ({ const Value t95956 = p_46515; ({ const Value t95957[] = {S37_46517, r_46526}; invoke(t95956, NM(1385), SITE(62399), t95957, uint32_t(2)); }); }); double c2_46528 = std::cos(num(a2_46527)); double s2_46529 = std::sin(num(a2_46527)); Value R3_46530 = (truthy(rim4_46522) ? Value(({ Value t95959 = ({ const Value t95958 = get(D9_46516, NM(757), SITE(62400)); truthy(t95958) ? t95958 : add(get(S37_46517, NM(126), SITE(62401)), Value(3.0)); }); Jmin(num(t95959), (num(rim4_46522) - (size2_46524 * 1.6))); })) : ({ const Value t95960 = get(D9_46516, NM(757), SITE(62402)); truthy(t95960) ? t95960 : add(get(S37_46517, NM(126), SITE(62403)), Value(3.0)); }));
return listed({({ Value t95961 = get(S37_46517, NM(7), SITE(62404)); add(t95961, Value((c2_46528 * num(R3_46530)))); }), ({ Value t95962 = get(S37_46517, NM(8), SITE(62405)); add(t95962, Value((s2_46529 * num(R3_46530)))); }), Value(c2_46528), Value(s2_46529)});
}
// soften 8640
Value w6981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47505 = c[0]; Value css12_47506 = c[1]; Value poly2_47507 = c[2]; Value l_47508 = c[3]; Value soft9_47509 = c[4]; Value paint4_47510 = c[5]; Value name_47511 = c[6]; 
if (!truthy(({ const Value t98191 = G.POINTED_279; ({ const Value t98192[] = {name_47511}; invoke(t98191, NM(210), SITE(64479), t98192, uint32_t(1)); }); }))) {
{
for (Walk t98193((less(soft9_47509, Value(9.0), 1) ? G.MANY_278 : G.FEW2_277)); t98193.next();) { const Value t98194 = listOf(t98193.now()); Value e_47513 = element(t98194, 0.0); Value a2_47514 = element(t98194, 1.0);
{
(void)({ const Value t98195 = c2_47505; invoke(t98195, NM(159), SITE(64480), nullptr, uint32_t(0)); });
{ double i_47515 = 0.0;
for (; ({ double t98197 = i_47515; less(Value(t98197), lengthOf(l_47508, SITE(64481)), 0); }); (void)(i_47515 = (i_47515 + 5.0))) {
(void)({ const Value t98198[] = {c2_47505, element(l_47508, i_47515), element(l_47508, (i_47515 + 1.0)), element(l_47508, (i_47515 + 2.0)), element(l_47508, (i_47515 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98199 = (num(e_47513) * num(soft9_47509)); (t98199 / ((num(element(l_47508, (i_47515 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47507, undefined, t98198, uint32_t(6)); });
} }
(void)({ const Value t98201 = ({ const Value t98200[] = {paint4_47510, a2_47514}; call(css12_47506, undefined, t98200, uint32_t(2)); }); set(c2_47505, NM(25), t98201, SITE(64482)); t98201; });
(void)({ const Value t98202 = c2_47505; invoke(t98202, NM(161), SITE(64483), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47512 = ({ const Value t98203[] = {Value((std::ceil((num(soft9_47509) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_220, undefined, t98203, uint32_t(3)); });
{ double k_47516 = 0.0;
for (; less(Value(k_47516), n3_47512, 0); (k_47516 = (k_47516 + 1.0))) {
{
double e_47517 = ({ double t98205 = (truthy(double(i32(k_47516) & i32(1.0))) ? 1.0 : (-1.0)); (t98205 * (0.5 - (((k_47516 + 0.5) / 2.0) / num(n3_47512)))); });
(void)({ const Value t98206 = c2_47505; invoke(t98206, NM(159), SITE(64484), nullptr, uint32_t(0)); });
{ double i_47518 = 0.0;
for (; ({ double t98208 = i_47518; less(Value(t98208), lengthOf(l_47508, SITE(64485)), 0); }); (void)(i_47518 = (i_47518 + 5.0))) {
(void)({ const Value t98209[] = {c2_47505, element(l_47508, i_47518), ({ Value t98210 = element(l_47508, (i_47518 + 1.0)); add(t98210, Value(((e_47517 * num(soft9_47509)) * 1.25))); }), element(l_47508, (i_47518 + 2.0)), element(l_47508, (i_47518 + 3.0))}; call(poly2_47507, undefined, t98209, uint32_t(5)); });
} }
(void)({ const Value t98213 = ({ const Value t98211[] = {paint4_47510, ({ const Value t98212[] = {Value((((1.15 - (2.0 * std::fabs(e_47517))) * 3.6) / num(n3_47512))), Value(0.08), Value(0.8)}; call(G.clamp4_220, undefined, t98212, uint32_t(3)); })}; call(css12_47506, undefined, t98211, uint32_t(2)); }); set(c2_47505, NM(25), t98213, SITE(64486)); t98213; });
(void)({ const Value t98214 = c2_47505; invoke(t98214, NM(161), SITE(64487), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11954
Value w7179(const Call& c) { (void)c;   const double X_48651 = num(c.fn->held_()[0]);  Value q2_48653 = c[0]; 
return Value(((equal(get(q2_48653, NM(56), SITE(66261)), TX(52)) && (X_48651 > (num(get(q2_48653, NM(77), SITE(66262))) - 40.0))) && less(Value(X_48651), add(get(q2_48653, NM(75), SITE(66263)), Value(40.0)), 0)));
}
// lamp 13206
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value K_49254 = c[0]; Value off3_49255 = c[1]; Value a2_49256 = c[2]; Value t101979 = c[3]; if (t101979.undef()) t101979 = G.WARM6_539; Value col_49257 = t101979; 
return ({ const Value t101980 = K_49254; ({ const Value t101981[] = {({ const Value t101982 = get(K_49254, NM(171), SITE(67144)); ({ const Value t101983[] = {off3_49255}; invoke(t101982, NM(267), SITE(67145), t101983, uint32_t(1)); }); }), col_49257, a2_49256}; invoke(t101980, NM(234), SITE(67146), t101981, uint32_t(3)); }); });
}
// P14 13715
Value f7322(double t_49492, Value z_49486, double z2_49488, Value i_49481, double up6_49487, Value K_49480, double w_49489) { Globals& G = *now_; 
Value Z6_49493 = ({ const Value t102567[] = {z_49486, Value(z2_49488), Value(t_49492)}; call(G.mix3_221, undefined, t102567, uint32_t(3)); }); Value X_49494 = ({ Value t102568 = add(get(i_49481, NM(77), SITE(67575)), Value(((up6_49487 * 150.0) * t_49492))); add(t102568, Value(((26.0 * std::sin(num(add(Value((t_49492 * 7.0)), get(i_49481, NM(106), SITE(67576)))))) * t_49492))); });
return listed({({ const Value t102569 = K_49480; ({ const Value t102570[] = {X_49494, Z6_49493}; invoke(t102569, NM(296), SITE(67577), t102570, uint32_t(2)); }); }), ({ const Value t102571 = K_49480; ({ const Value t102572[] = {add(({ const Value t102573 = get(K_49480, NM(78), SITE(67578)); ({ const Value t102574[] = {X_49494, Z6_49493}; invoke(t102573, NM(53), SITE(67579), t102574, uint32_t(2)); }); }), Value(1.0)), Z6_49493}; invoke(t102571, NM(297), SITE(67580), t102572, uint32_t(2)); }); }), Value((({ double t102575 = (w_49489 * num(get(K_49480, NM(181), SITE(67581)))); (t102575 / num(add(Z6_49493, get(K_49480, NM(285), SITE(67582))))); }) * (0.7 + (0.3 * std::cos((t_49492 * 5.0))))))});
}
// function 13830
Value w7337(const Call& c) { (void)c;   const Value r_49533 = c.fn->held_()[0];  Value q2_49572 = c[0]; 
return Value(({ double t102775 = (num(element(q2_49572, 1.0)) - 10.0); (t102775 - (11.0 * num(({ const Value t102774[] = {Value(60.0), Value(Jround(num(element(q2_49572, 0.0))))}; call(r_49533, undefined, t102774, uint32_t(2)); })))); }));
}
// furnace 15265
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50126 = c[0]; Value i_50127 = c[1]; Value T4_50128 = c[2]; 
Value P14_50129 = f126(K_50126, T4_50128, made(SHAPE(1266), {Value((less(({ const Value t104561 = T4_50128; ({ const Value t104562[] = {Value(1.0)}; invoke(t104561, NM(126), SITE(69062), t104562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_50130 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_50131 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t104563(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t104563.next();) { const Value t104564 = listOf(t104563.now()); Value a2_50132 = element(t104564, 0.0); Value h4_50133 = element(t104564, 1.0);
(void)({ const Value t104565 = P14_50129; ({ const Value t104566[] = {a2_50132, Value(0.0), Value(6.4), h4_50133, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t104565, NM(255), SITE(69063), t104566, uint32_t(6)); }); });
}
for (Walk t104567(listed({Value((-44.0)), Value(14.0)})); t104567.next();) { Value a2_50134 = t104567.now();
{
{ double e_50135 = 0.0;
for (; (e_50135 < 3.0); (e_50135 = (e_50135 + 1.0))) {
{
(void)({ const Value t104569 = P14_50129; ({ const Value t104570[] = {Value(({ double t104571 = (num(a2_50134) - 15.0); (t104571 + (e_50135 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_50130}; invoke(t104569, NM(255), SITE(69064), t104570, uint32_t(5)); }); });
(void)({ const Value t104572 = P14_50129; ({ const Value t104573[] = {listed({listed({Value(({ double t104574 = (num(a2_50134) - 15.0); (t104574 + (e_50135 * 8.4)); })), Value(31.0)}), listed({Value(({ double t104575 = (num(a2_50134) - 13.4); (t104575 + (e_50135 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104576 = (num(a2_50134) - 9.4); (t104576 + (e_50135 * 8.4)); })), Value(34.6)}), listed({Value(({ double t104577 = (num(a2_50134) - 7.8); (t104577 + (e_50135 * 8.4)); })), Value(31.0)})}), rust2_50130}; invoke(t104572, NM(245), SITE(69065), t104573, uint32_t(2)); }); });
}
} }
(void)({ const Value t104578 = P14_50129; ({ const Value t104579[] = {listed({listed({add(a2_50134, Value(14.0)), Value(0.0)}), listed({add(a2_50134, Value(12.0)), Value(13.0)}), listed({add(a2_50134, Value(14.4)), Value(34.0)}), listed({add(a2_50134, Value(24.6)), Value(34.0)}), listed({add(a2_50134, Value(27.0)), Value(13.0)}), listed({add(a2_50134, Value(25.0)), Value(0.0)})}), dark5_50131}; invoke(t104578, NM(245), SITE(69066), t104579, uint32_t(2)); }); });
(void)({ const Value t104580 = P14_50129; ({ const Value t104581[] = {listed({listed({add(a2_50134, Value(11.0)), Value(0.0)}), listed({add(a2_50134, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_50134, Value(28.0)), Value(0.0)}), listed({add(a2_50134, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t104580, NM(256), SITE(69067), t104581, uint32_t(5)); }); });
(void)({ const Value t104582 = P14_50129; ({ const Value t104583[] = {listed({listed({listed({add(a2_50134, Value(9.0)), Value(58.0)}), listed({add(a2_50134, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_50134, Value(9.0)), Value(38.0)}), listed({add(a2_50134, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_50134, Value(15.0)), Value(34.0)}), listed({add(a2_50134, Value(15.0)), Value(66.0)}), listed({add(a2_50134, Value(24.0)), Value(66.0)}), listed({add(a2_50134, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_50134, Value(24.0)), Value(66.0)}), listed({Value((num(a2_50134) - 18.0)), Value(38.0)}), listed({Value((num(a2_50134) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_50128, NM(235), SITE(69068))))))}; invoke(t104582, NM(246), SITE(69069), t104583, uint32_t(3)); }); });
(void)({ const Value t104584 = P14_50129; ({ const Value t104585[] = {add(a2_50134, Value(13.0)), Value(48.0), Value((num(a2_50134) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t104584, NM(247), SITE(69070), t104585, uint32_t(6)); }); });
}
}
(void)({ const Value t104586 = P14_50129; ({ const Value t104587[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_394}; invoke(t104586, NM(82), SITE(69071), t104587, uint32_t(5)); }); });
(void)({ const Value t104588 = P14_50129; ({ const Value t104589[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_50127, NM(106), SITE(69072))}; invoke(t104588, NM(254), SITE(69073), t104589, uint32_t(9)); }); });
(void)({ const Value t104590 = P14_50129; ({ const Value t104591[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_394}; invoke(t104590, NM(82), SITE(69074), t104591, uint32_t(5)); }); });
(void)({ const Value t104592 = P14_50129; ({ const Value t104593[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_50128, NM(235), SITE(69075))))))}; invoke(t104592, NM(246), SITE(69076), t104593, uint32_t(3)); }); });
for (Walk t104594(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t104594.next();) { const Value t104595 = listOf(t104594.now()); Value a2_50136 = element(t104595, 0.0); Value b_50137 = element(t104595, 1.0); Value q2_50138 = element(t104595, 2.0);
(void)({ const Value t104596 = P14_50129; ({ const Value t104597[] = {a2_50136, b_50137, Value(34.0), q2_50138, Value(0.5), Value(0.3)}; invoke(t104596, NM(259), SITE(69077), t104597, uint32_t(6)); }); });
}
return undefined;
}
// function 16797
Value w7527(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51083 = c.fn->held_()[0];  Value K_51084 = c[0]; Value n3_51085 = c[1]; Value z_51086 = c[2]; Value i0_51087 = c[3]; Value N8_51088 = c[4]; Value x02_51089 = c[5]; Value dx_51090 = c[6]; Value SP_51091 = c[7]; Value Y_51092 = c[8]; 
(void)({ const Value t107339[] = {K_51084, n3_51085, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092}; call(first3_51083, undefined, t107339, uint32_t(9)); });
Value sd_51093 = get(get(K_51084, NM(119), SITE(70724)), NM(106), SITE(70725));
if (truthy(({ const Value t107341 = ({ const Value t107340[] = {K_51084, TX(6576)}; call(G.has2_602, undefined, t107340, uint32_t(2)); }); !truthy(t107341) ? t107341 : Value((((equal(z_51086, Value(53.0)) || equal(z_51086, Value(68.0))) || equal(z_51086, Value(95.0))) || equal(z_51086, Value(150.0)))); }))) {
for (Walk t107342((equal(z_51086, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51086, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51086, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107342.next();) { const Value t107343 = listOf(t107342.now()); Value zz_51094 = element(t107343, 0.0); Value e_51095 = element(t107343, 1.0);
(void)f160(K_51084, made(SHAPE(1281), {zz_51094, e_51095, Value(96.0), Value((less(zz_51094, Value(60.0), 0) ? 0.34 : 0.82)), zz_51094, Value(function(w7528, "has", 1, {}, 2)), ({ const Value t107344[] = {((equal(zz_51094, Value(84.0)) || equal(zz_51094, Value(61.0))) ? TX(6574) : TX(6577))}; call(G.fruit_591, undefined, t107344, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107346 = ({ const Value t107345[] = {K_51084, TX(6578)}; call(G.has2_602, undefined, t107345, uint32_t(2)); }); !truthy(t107346) ? t107346 : Value(((equal(z_51086, Value(68.0)) || equal(z_51086, Value(95.0))) || equal(z_51086, Value(150.0)))); }))) {
for (Walk t107347((equal(z_51086, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51086, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107347.next();) { Value zz_51097 = t107347.now();
(void)f160(K_51084, made(SHAPE(1282), {zz_51097, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51097, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7529, "has", 1, {}, 2)), G.hops_592}));
}
}
for (Walk t107348(listed({listed({TX(6579), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6579), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6579), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107348.next();) { const Value t107349 = listOf(t107348.now()); Value k_51099 = element(t107349, 0.0); Value zr_51100 = element(t107349, 1.0); Value zz_51101 = element(t107349, 2.0); Value G16_51102 = element(t107349, 3.0); Value sh3_51103 = element(t107349, 4.0);
if (truthy(({ const bool t107353 = equal(z_51086, zr_51100); !t107353 ? Value(t107353) : ({ const Value t107352 = element(({ Value t107350 = get(K_51084, NM(372), SITE(70726)); element(t107350, get(K_51084, NM(373), SITE(70727))); }), k_51099); truthy(t107352) ? t107352 : element(({ Value t107351 = get(K_51084, NM(372), SITE(70728)); element(t107351, get(K_51084, NM(375), SITE(70729))); }), k_51099); }); }))) {
(void)f160(K_51084, made(SHAPE(1238), {zz_51101, G16_51102, G16_51102, Value(0.0), sh3_51103, Value(function(w7530, "sure", 1, {K_51084, zz_51101, G16_51102}, 2)), add(Value(60.0), zz_51101), Value(60.0), Value(true), Value(function(w7531, "has", 1, {k_51099}, 2)), ({ const Value t107354[] = {k_51099}; call(G.behind_599, undefined, t107354, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107356 = ({ const Value t107355[] = {K_51084, TX(166)}; call(G.has2_602, undefined, t107355, uint32_t(2)); }); !truthy(t107356) ? t107356 : Value(equal(z_51086, Value(53.0))); }))) {
(void)f160(K_51084, made(SHAPE(1283), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7532, "has", 1, {}, 2)), G.quay_601}));
}
if (truthy(({ const Value t107358 = ({ const Value t107357[] = {K_51084, TX(2113)}; call(G.has2_602, undefined, t107357, uint32_t(2)); }); !truthy(t107358) ? t107358 : Value(equal(z_51086, Value(53.0))); }))) {
(void)f160(K_51084, made(SHAPE(1283), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7533, "has", 1, {}, 2)), G.avenue_593}));
}
if (truthy(({ const Value t107361 = ({ const Value t107360 = ({ const Value t107359[] = {K_51084, TX(6580)}; call(G.has2_602, undefined, t107359, uint32_t(2)); }); !truthy(t107360) ? t107360 : Value(less(z_51086, Value(2000.0), 0)); }); !truthy(t107361) ? t107361 : Value(less(z_51086, Value(100.0), 1)); }))) {
{
Value on13_51108 = Value(function(w7534, "on13", 1, {sd_51093, K_51084}, 2)); Value col_51109 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51086);
if (truthy(({ const Value t107362 = col_51109; !truthy(t107362) ? t107362 : Value(f159(K_51084, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092, col_51109, on13_51108, 0.96)); }))) {
{
double m3_51112 = ({ Value t107363 = get(K_51084, NM(181), SITE(70730)); (num(t107363) / num(add(z_51086, get(K_51084, NM(285), SITE(70731))))); }); Value seams2_51113 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51086);
for (Walk t107364(seams2_51113); t107364.next();) { const Value t107365 = listOf(t107364.now()); Value b_51114 = element(t107365, 0.0); Value q2_51115 = element(t107365, 1.0); Value h4_51116 = element(t107365, 2.0);
{
const Value t107366 = K_51084; needObject(t107366); Value c2_51117 = get(t107366, NM(128), SITE(70732)); Value l_51118 = Value(array());
{ double i_51120 = 0.0;
for (; less(Value(i_51120), N8_51088, 0); (i_51120 = (i_51120 + 1.0))) {
if (((!truthy(i_51120) || ({ double t107368 = i_51120; (t107368 == (num(N8_51088) - 1.0)); })) || !truthy(double(i32(num(add(i0_51087, Value(i_51120)))) & i32(1.0))))) {
(void)({ const Value t107369 = l_51118; ({ const Value t107370[] = {listed({add(x02_51089, Value((i_51120 * num(SP_51091)))), ({ Value t107373 = element(Y_51092, i_51120); add(t107373, Value((num(add(b_51114, Value((2.2 * num(({ const Value t107371[] = {sd_51093, add(Value(1690.0), b_51114), Value(({ double t107372 = (num(add(i0_51087, Value(i_51120))) * num(dx_51090)); (t107372 / (num(z_51086) * 0.2)); }))}; call(G.noise_225, undefined, t107371, uint32_t(3)); })))))) * m3_51112))); })})}; invoke(t107369, NM(2), SITE(70733), t107370, uint32_t(1)); }); });
}
} }
Value g_51119 = ({ const Value t107374 = c2_51117; ({ const Value t107375[] = {x02_51089, Value(0.0), add(x02_51089, Value(((num(N8_51088) - 1.0) * num(SP_51091)))), Value(0.0)}; invoke(t107374, NM(265), SITE(70734), t107375, uint32_t(4)); }); });
{ double e_51121 = 0.0;
for (; (e_51121 <= 8.0); (e_51121 = (e_51121 + 1.0))) {
(void)({ const Value t107377 = g_51119; ({ const Value t107378[] = {Value((e_51121 / 8.0)), ({ const Value t107379 = K_51084; ({ const Value t107380[] = {({ const Value t107381 = K_51084; ({ const Value t107382[] = {z_51086, ({ const Value t107383 = K_51084; ({ const Value t107384[] = {({ const Value t107385 = get(K_51084, NM(171), SITE(70735)); ({ const Value t107386[] = {q2_51115}; invoke(t107385, NM(267), SITE(70736), t107386, uint32_t(1)); }); }), Value(0.6)}; invoke(t107383, NM(281), SITE(70737), t107384, uint32_t(2)); }); })}; invoke(t107381, NM(284), SITE(70738), t107382, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107387[] = {Value(f7534(Value((num(add(i0_51087, Value(({ double t107388 = (e_51121 / 8.0); (t107388 * (num(N8_51088) - 1.0)); })))) * num(dx_51090))), sd_51093, K_51084))}; call(G.clamp4_220, undefined, t107387, uint32_t(1)); }))))}; invoke(t107379, NM(233), SITE(70739), t107380, uint32_t(2)); }); })}; invoke(t107377, NM(43), SITE(70740), t107378, uint32_t(2)); }); });
} }
(void)({ const Value t107389 = c2_51117; invoke(t107389, NM(159), SITE(70741), nullptr, uint32_t(0)); });
(void)({ const Value t107390 = l_51118; ({ const Value t107391[] = {Value(function(w7536, "", 2, {c2_51117}, 2))}; invoke(t107390, NM(21), SITE(70742), t107391, uint32_t(1)); }); });
for (Walk t107392(({ const Value t107395 = ({ const Value t107394 = l_51118; invoke(t107394, NM(211), SITE(70743), nullptr, uint32_t(0)); }); invoke(t107395, NM(201), SITE(70744), nullptr, uint32_t(0)); })); t107392.next();) { const Value t107393 = listOf(t107392.now()); Value x_51125 = element(t107393, 0.0); Value y_51126 = element(t107393, 1.0);
(void)({ const Value t107396 = c2_51117; ({ const Value t107397[] = {x_51125, add(y_51126, Value((num(h4_51116) * m3_51112)))}; invoke(t107396, NM(165), SITE(70745), t107397, uint32_t(2)); }); });
}
(void)({ const Value t107398 = c2_51117; invoke(t107398, NM(164), SITE(70746), nullptr, uint32_t(0)); });
(void)({ const Value t107399 = g_51119; set(c2_51117, NM(25), t107399, SITE(70747)); t107399; });
(void)({ const Value t107400 = c2_51117; invoke(t107400, NM(161), SITE(70748), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107401(G.CLIFFS_588); t107401.next();) { Value k_51127 = t107401.now();
if (truthy(({ const Value t107403 = ({ const Value t107402[] = {K_51084, k_51127}; call(G.has2_602, undefined, t107402, uint32_t(2)); }); !truthy(t107403) ? t107403 : element(get(element(G.CLIFFS_588, k_51127), NM(127), SITE(70749)), z_51086); }))) {
{
Value C5_51128 = element(G.CLIFFS_588, k_51127);
(void)f157(K_51084, n3_51085, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092, made(SHAPE(1284), {Value(function(w7537, "share", 2, {C5_51128, sd_51093, K_51084, k_51127}, 2)), element(get(C5_51128, NM(127), SITE(70750)), z_51086), get(C5_51128, NM(173), SITE(70751)), get(C5_51128, NM(289), SITE(70752)), element(get(C5_51128, NM(293), SITE(70753)), z_51086), get(C5_51128, NM(193), SITE(70754))}));
}
}
}
return undefined;
}
// species 17715
Value w7585(const Call& c) { (void)c;     Value r_51274 = c[0]; 
return (less(r_51274, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51274, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 21552
Value w7808(const Call& c) { (void)c;   const Value used_52259 = c.fn->held_()[0];  Value i_52262 = c[0]; 
return Value(!truthy(({ const Value t110257 = used_52259; ({ const Value t110258[] = {i_52262}; invoke(t110257, NM(57), SITE(72922), t110258, uint32_t(1)); }); })));
}
// function 21760
Value w7828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52344 = c.fn->held_()[0]; const Value v_52345 = c.fn->held_()[1];  Value o_52370 = c[0]; 
return Value((((!truthy(get(o_52370, NM(523), SITE(73228))) && ({ Value t110512 = get(o_52370, NM(77), SITE(73229)); less(t110512, Value((num(s2_52344) - 30.0)), 1); })) && ({ double t110514 = (num(get(o_52370, NM(77), SITE(73230))) - num(s2_52344)); (t110514 < ({ double t110513 = G.FAR_775; (t110513 + (num(v_52345) * 9.0)); })); })) && (less(get(o_52370, NM(114), SITE(73233)), Value(0.0), 1) ? ({ double t110515 = (num(get(o_52370, NM(77), SITE(73231))) - num(s2_52344)); (t110515 < (num(v_52345) * 9.0)); }) : ((num(get(o_52370, NM(77), SITE(73232))) - num(s2_52344)) > 0.0))));
}
// constructor 21972
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52481 = c[0]; 
(void)({ const Value t110807 = T4_52481; set(self, NM(830), t110807, SITE(73538)); t110807; });
(void)({ const Value t110808 = construct(global(NM(396), SITE(73539)), nullptr, uint32_t(0)); set(self, NM(470), t110808, SITE(73540)); t110808; });
(void)({ const Value t110809 = Value(array()); set(self, NM(183), t110809, SITE(73541)); t110809; });
Value w_52482 = get(T4_52481, NM(4), SITE(73542));
(void)({ const Value t110810 = Value(function(w7852, "", 1, {w_52482, T4_52481}, 2)); set(w_52482, NM(1654), t110810, SITE(73543)); t110810; });
return self;
}
// guard 22928
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52986 = c[0]; Value me_52987 = c[1]; 
Value T4_52988 = get(self, NM(830), SITE(74708)); Value S37_52989 = get(self, NM(601), SITE(74709));
if (({ Value t111987 = get(o_52986, NM(1636), SITE(74710)); less(t111987, get(T4_52988, NM(123), SITE(74711)), 1); })) {
return undefined;
}
Value h4_52990 = ({ const Value t111988[] = {o_52986}; call(G.halfOf_798, undefined, t111988, uint32_t(1)); }); Value a2_52991 = ({ const Value t111989 = get(T4_52988, NM(4), SITE(74712)); ({ const Value t111990[] = {get(o_52986, NM(77), SITE(74713)), ({ const Value t111991 = get(o_52986, NM(504), SITE(74714)); !t111991.none() ? t111991 : get(o_52986, NM(53), SITE(74715)); }), get(o_52986, NM(114), SITE(74716))}; invoke(t111989, NM(108), SITE(74717), t111990, uint32_t(3)); }); }); Value z_52992 = ({ const Value t111992 = S37_52989; ({ const Value t111993[] = {o_52986}; invoke(t111992, NM(108), SITE(74718), t111993, uint32_t(1)); }); }); Value e_52993 = element(({ const Value t111998 = ({ const Value t111996 = ({ const Value t111994 = S37_52989; ({ const Value t111995[] = {o_52986, Value(1.7)}; invoke(t111994, NM(979), SITE(74719), t111995, uint32_t(2)); }); }); ({ const Value t111997[] = {Value(function(w7944, "", 1, {o_52986, a2_52991, z_52992, h4_52990}, 2))}; invoke(t111996, NM(52), SITE(74720), t111997, uint32_t(1)); }); }); ({ const Value t111999[] = {Value(function(w7945, "", 2, {}, 2))}; invoke(t111998, NM(67), SITE(74721), t111999, uint32_t(1)); }); }), 0.0);
if (!truthy(e_52993)) {
return undefined;
}
if (({ Value t112000 = get(get(e_52993, NM(554), SITE(74722)), NM(2730), SITE(74723)); !equal(t112000, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t112004 = (({ double t112003 = std::fabs(({ Value t112001 = get(o_52986, NM(77), SITE(74725)); (num(t112001) - num(get(T4_52988, NM(77), SITE(74726)))); })); (t112003 < ((num(({ Value t112002 = get(o_52986, NM(58), SITE(74727)); add(t112002, get(T4_52988, NM(58), SITE(74728))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52988, NM(123), SITE(74724)), Value(0.4))); set(o_52986, NM(2731), t112004, SITE(74729)); t112004; });
return undefined;
}
}
(void)({ const Value t112005 = add(get(T4_52988, NM(123), SITE(74730)), Value(0.2)); set(o_52986, NM(1636), t112005, SITE(74731)); t112005; });
Value B12_52994 = ({ const Value t112011 = ({ const Value t112006 = self; ({ const Value t112007[] = {o_52986}; invoke(t112006, NM(568), SITE(74732), t112007, uint32_t(1)); }); }); truthy(t112011) ? t112011 : ({ Obj* t112008 = object(3); copyInto(t112008, ({ const Value t112009 = self; ({ const Value t112010[] = {Value(0.0), Value(0.1), o_52986}; invoke(t112009, NM(1169), SITE(74733), t112010, uint32_t(3)); }); })); t112008->put(NM(1138), Value(0.0)); t112008->put(NM(75), Value(9.0)); Value{t112008}; }); }); Value r_52995 = ({ const Value t112012 = self; ({ const Value t112013[] = {o_52986, get(B12_52994, NM(1138), SITE(74734)), B12_52994, Value(2.5)}; invoke(t112012, NM(80), SITE(74735), t112013, uint32_t(4)); }); });
if (truthy(({ const Value t112014 = r_52995; !truthy(t112014) ? t112014 : Value(!less(get(r_52995, NM(856), SITE(74736)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112015 = self; ({ const Value t112016[] = {o_52986, r_52995, get(e_52993, NM(1138), SITE(74737)), (truthy(get(r_52995, NM(854), SITE(74738))) ? TX(6677) : TX(950))}; invoke(t112015, NM(2774), SITE(74739), t112016, uint32_t(4)); }); });
return undefined;
}
}
Value q2_52996 = get(e_52993, NM(554), SITE(74740)); Value m3_52997 = made(SHAPE(1345), {Value((Jmin(num(a2_52991), num(z_52992)) - num(h4_52990))), add(Value(Jmax(num(a2_52991), num(z_52992))), h4_52990), get(e_52993, NM(1139), SITE(74741))}); Value f3_52998 = ({ const Value t112021 = ({ const Value t112017 = S37_52989; ({ const Value t112018[] = {q2_52996, get(e_52993, NM(1138), SITE(74742)), m3_52997, add(get(e_52993, NM(1139), SITE(74743)), Value(1.5))}; invoke(t112017, NM(355), SITE(74744), t112018, uint32_t(4)); }); }); truthy(t112021) ? t112021 : ({ const Value t112019 = S37_52989; ({ const Value t112020[] = {q2_52996, get(e_52993, NM(1138), SITE(74745)), m3_52997, add(get(e_52993, NM(1139), SITE(74746)), Value(1.5))}; invoke(t112019, NM(59), SITE(74747), t112020, uint32_t(4)); }); }); });
if (truthy(f3_52998)) {
{
(void)({ const Value t112022 = self; ({ const Value t112023[] = {q2_52996, f3_52998, get(e_52993, NM(1138), SITE(74748)), (truthy(get(f3_52998, NM(854), SITE(74749))) ? TX(6677) : TX(6678)), Value(G.LONG_749)}; invoke(t112022, NM(2774), SITE(74750), t112023, uint32_t(5)); }); });
(void)({ const Value t112024 = get(T4_52988, NM(833), SITE(74751)); ({ const Value t112025[] = {q2_52996, get(q2_52996, NM(2730), SITE(74752)), add(get(e_52993, NM(1139), SITE(74753)), Value(0.2)), Value(true)}; invoke(t112024, NM(1993), SITE(74754), t112025, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112026 = 0.5; set(q2_52996, NM(1919), Value(t112026), SITE(74755)); t112026; });
(void)({ const Value t112030 = (({ double t112029 = std::fabs(({ Value t112027 = get(o_52986, NM(77), SITE(74757)); (num(t112027) - num(get(T4_52988, NM(77), SITE(74758)))); })); (t112029 < ((num(({ Value t112028 = get(o_52986, NM(58), SITE(74759)); add(t112028, get(T4_52988, NM(58), SITE(74760))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52988, NM(123), SITE(74756)), Value(0.4))); set(o_52986, NM(2731), t112030, SITE(74761)); t112030; });
}
}
return undefined;
}
// jump 22989
Value w7950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53032 = c[0]; Value v_53033 = c[1]; Value N8_53034 = c[2]; Value t_53035 = c[3]; Value me_53036 = c[4]; Value rel_53037 = c[5]; 
Value T4_53038 = get(self, NM(830), SITE(74827));
if (({ Value t112097 = get(o_53032, NM(2773), SITE(74828)); less(t112097, get(T4_53038, NM(123), SITE(74829)), 1); })) {
return undefined;
}
Value soon2_53039 = ({ const Value t112098 = self; invoke(t112098, NM(2605), SITE(74830), nullptr, uint32_t(0)); }); Value nerve_53040 = ({ Value t112102 = ({ Value t112101 = ({ const Value t112099 = self; ({ const Value t112100[] = {o_53032}; invoke(t112099, NM(2771), SITE(74831), t112100, uint32_t(1)); }); }); add(t112101, Value((less(get(o_53032, NM(58), SITE(74832)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }); add(t112102, Value((1.9 * num(soon2_53039)))); }); double g_53041 = Jmax(0.0, ({ double t112105 = ({ Value t112103 = get(o_53032, NM(77), SITE(74833)); (num(t112103) - num(get(T4_53038, NM(77), SITE(74834)))); }); (t112105 - (num(({ Value t112104 = get(o_53032, NM(58), SITE(74835)); add(t112104, get(T4_53038, NM(58), SITE(74836))); })) / 2.0)); })); double W8_53042 = Jmin(9.0, num(add(add(t_53035, Value((num(add(({ Value t112106 = get(o_53032, NM(58), SITE(74837)); add(t112106, get(T4_53038, NM(58), SITE(74838))); }), Value(6.0))) / Jmax(2.0, num(rel_53037))))), Value(1.0)))); double lazy_53043 = ((equal(N8_53034, Value(1.0)) && !truthy(({ const Value t112107 = self; ({ const Value t112108[] = {({ Value t112109 = get(T4_53038, NM(77), SITE(74839)); add(t112109, Value((num(v_53033) * 1.5))); })}; invoke(t112107, NM(857), SITE(74840), t112108, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53037, Value(5.0), 0) && less(t_53035, add(Value(0.8), nerve_53040), 0)) && ({ Value t112110 = get(o_53032, NM(760), SITE(74841)); equal(t112110, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112112 = less(({ const Value t112111 = T4_53038; invoke(t112111, NM(1269), SITE(74842), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53032, NM(760), Value(t112112), SITE(74843)); t112112; });
}
if (truthy(({ const Value t112119 = ({ const Value t112114 = ({ const bool t112113 = less(rel_53037, Value(5.0), 0); !t112113 ? Value(t112113) : get(o_53032, NM(760), SITE(74844)); }); !truthy(t112114) ? t112114 : Value(less(t_53035, add(Value(0.8), nerve_53040), 0)); }); !truthy(t112119) ? t112119 : Value(less(get(({ const Value t112115 = T4_53038; ({ const Value t112116[] = {o_53032, get(o_53032, NM(53), SITE(74845)), ({ const Value t112118 = self; Value t112117 = get(t112118, NM(126), SITE(74846)); if (!truthy(t112117)) { t112117 = Value(object()); set(t112118, NM(126), t112117, SITE(74847)); } t112117; })}; invoke(t112115, NM(91), SITE(74848), t112116, uint32_t(3)); }); }), NM(359), SITE(74849)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112120 = add(get(T4_53038, NM(123), SITE(74850)), Value(2.4)); set(o_53032, NM(2773), t112120, SITE(74851)); t112120; });
(void)({ const double t112121 = 2.4; set(o_53032, NM(2763), Value(t112121), SITE(74852)); t112121; });
({ const Value t112122 = get(self, NM(2277), SITE(74853)); const Value t112124 = get(t112122, NM(2763), SITE(74854)); const double t112125 = (num(t112124) + 1.0); set(t112122, NM(2763), Value(t112125), SITE(74855)); t112125; });
(void)({ const Value t112126 = self; ({ const Value t112127[] = {o_53032, Value(G.DOUBLE_750), TX(6674)}; invoke(t112126, NM(2111), SITE(74856), t112127, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53039, Value(0.0), 1) && less(rel_53037, Value(7.0), 0)) && less(t_53035, add(Value(2.6), nerve_53040), 0)) && less(({ const Value t112128 = get(o_53032, NM(2777), SITE(74857)); truthy(t112128) ? t112128 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53032, NM(135), SITE(74858)), TX(1969))) && !truthy(get(o_53032, NM(593), SITE(74859)))) && ({ Value t112133 = get(({ const Value t112129 = T4_53038; ({ const Value t112130[] = {o_53032, get(o_53032, NM(53), SITE(74860)), ({ const Value t112132 = self; Value t112131 = get(t112132, NM(126), SITE(74861)); if (!truthy(t112131)) { t112131 = Value(object()); set(t112132, NM(126), t112131, SITE(74862)); } t112131; })}; invoke(t112129, NM(91), SITE(74863), t112130, uint32_t(3)); }); }), NM(359), SITE(74864)); less(t112133, add(Value(22.0), get(o_53032, NM(167), SITE(74865))), 1); }))) {
{
(void)({ const Value t112134 = add(get(T4_53038, NM(123), SITE(74866)), Value(3.0)); set(o_53032, NM(2773), t112134, SITE(74867)); t112134; });
(void)({ const double t112135 = 2.6; set(o_53032, NM(2763), Value(t112135), SITE(74868)); t112135; });
(void)({ const bool t112136 = true; set(o_53032, NM(2778), Value(t112136), SITE(74869)); t112136; });
(void)({ const Value t112138 = add(({ const Value t112137 = get(o_53032, NM(2777), SITE(74870)); truthy(t112137) ? t112137 : Value(0.0); }), Value(1.0)); set(o_53032, NM(2777), t112138, SITE(74871)); t112138; });
return undefined;
}
}
(void)({ const Value t112139 = soon2_53039; set(get(self, NM(601), SITE(74872)), NM(760), t112139, SITE(74873)); t112139; });
Value r_53044 = ({ const Value t112140 = self; ({ const Value t112141[] = {o_53032, t_53035, me_53036, Value(W8_53042)}; invoke(t112140, NM(80), SITE(74874), t112141, uint32_t(4)); }); });
(void)({ const double t112142 = 0.0; set(get(self, NM(601), SITE(74875)), NM(760), Value(t112142), SITE(74876)); t112142; });
if (truthy(r_53044)) {
{
if (((({ Value t112143 = get(r_53044, NM(2759), SITE(74877)); less(t112143, add(nerve_53040, Value(lazy_53043)), 1); }) && (g_53041 > 1.6)) || less(get(r_53044, NM(856), SITE(74878)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112144 = add(get(T4_53038, NM(123), SITE(74879)), Value(1.6)); set(o_53032, NM(2773), t112144, SITE(74880)); t112144; });
Value why_53045 = (truthy(get(r_53044, NM(854), SITE(74886))) ? TX(6677) : (truthy(get(r_53044, NM(2760), SITE(74885))) ? TX(2775) : (truthy(({ const Value t112145[] = {get(r_53044, NM(108), SITE(74881)), ({ const Value t112146 = get(T4_53038, NM(4), SITE(74882)); ({ const Value t112147[] = {get(o_53032, NM(77), SITE(74883))}; invoke(t112146, NM(116), SITE(74884), t112147, uint32_t(1)); }); })}; call(G.S__813, undefined, t112145, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112148 = self; ({ const Value t112149[] = {o_53032, r_53044, t_53035, why_53045, ((less(get(r_53044, NM(2759), SITE(74888)), Value(0.7), 1) && less(soon2_53039, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53045, TX(950)) ? (less(({ const Value t112150 = T4_53038; invoke(t112150, NM(1269), SITE(74887), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_748 : G.DOUBLE_750) : G.LONG_749)))}; invoke(t112148, NM(2774), SITE(74889), t112149, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53035, add(Value(1.35), ({ const Value t112151 = self; ({ const Value t112152[] = {o_53032}; invoke(t112151, NM(2771), SITE(74890), t112152, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112153 = add(get(T4_53038, NM(123), SITE(74891)), Value(2.4)); set(o_53032, NM(2773), t112153, SITE(74892)); t112153; });
if (((((!truthy(get(T4_53038, NM(933), SITE(74893))) && less(rel_53037, Value(5.0), 1)) && (std::fabs(({ Value t112156 = get(o_53032, NM(53), SITE(74894)); (num(t112156) - num(({ const Value t112154 = self; ({ const Value t112155[] = {get(self, NM(519), SITE(74895))}; invoke(t112154, NM(8), SITE(74896), t112155, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53032, NM(53), SITE(74897)), Value(0.5), 0)) && less(get(T4_53038, NM(924), SITE(74898)), Value(0.6), 0))) {
return ({ const Value t112157 = self; ({ const Value t112158[] = {o_53032, rel_53037, Value(g_53041)}; invoke(t112157, NM(1377), SITE(74899), t112158, uint32_t(3)); }); });
}
(void)({ const double t112159 = 2.6; set(o_53032, NM(2763), Value(t112159), SITE(74900)); t112159; });
({ const Value t112160 = get(self, NM(2277), SITE(74901)); const Value t112162 = get(t112160, NM(2763), SITE(74902)); const double t112163 = (num(t112162) + 1.0); set(t112160, NM(2763), Value(t112163), SITE(74903)); t112163; });
(void)({ const Value t112164 = self; ({ const Value t112165[] = {o_53032, Value(G.LONG_749), TX(6674)}; invoke(t112164, NM(2111), SITE(74904), t112165, uint32_t(3)); }); });
return undefined;
}
// isMassif 24537
Value w8030(const Call& c) { (void)c;     Value land_53679 = c[0]; Value z_53680 = c[1]; 
return ({ Value t114472; t114472 = element(({ const Value t114473 = get(land_53679, NM(610), SITE(77649)); if (t114473.none()) goto L114471; get(t114473, NM(611), SITE(77650)); }), z_53680); L114471: t114472; });
}
// clap 24938
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
Value u_53776 = ({ const Value t114634[] = {({ const Value t114635[] = {Value((num(t_53775) * 8.0))}; call(G.sin2_844, undefined, t114635, uint32_t(1)); })}; call(G.abs_846, undefined, t114634, uint32_t(1)); });
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_53776))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_53776))))}), Value((0.04 * num(({ const Value t114636[] = {Value((num(t_53775) * 4.0))}; call(G.sin2_844, undefined, t114636, uint32_t(1)); }))))});
}
// scratch 25003
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114701[] = {Value((num(t_53821) * 13.0))}; call(G.sin2_844, undefined, t114701, uint32_t(1)); })))))}), G.E_858, Value(0.12), Value(0.02)});
}
// kind 26058
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value b_53906 = c[0]; Value h4_53907 = c[1]; Value o_53908 = c[2]; 
return ({ Obj* t114866 = object(5); t114866->put(NM(6), element(G.BODY_887, b_53906)); copyInto(t114866, ({ Value t114867 = G.LEGS3_888; element(t114867, (truthy(get(element(G.HEAD_889, h4_53907), NM(766), SITE(77709))) ? TX(6688) : TX(6689))); })); copyInto(t114866, element(G.HEAD_889, h4_53907)); t114866->put(NM(397), Value(0.24)); copyInto(t114866, o_53908); Value{t114866}; });
}
// own2 28938
Value w8220(const Call& c) { (void)c;     Value o_54124 = c[0]; 
Value q2_54125 = glue({({ const Value t115214 = get(o_54124, NM(49), SITE(77884)); !t115214.none() ? t115214 : TX(2); }), get(o_54124, NM(130), SITE(77885)), get(o_54124, NM(131), SITE(77886)), get(o_54124, NM(133), SITE(77887))});
double h4_54126 = 7.0;
{ double i_54127 = 0.0;
for (; ({ double t115216 = i_54127; less(Value(t115216), lengthOf(q2_54125, SITE(77888)), 0); }); (i_54127 = (i_54127 + 1.0))) {
(void)(h4_54126 = double(i32(num(({ double t115219 = (h4_54126 * 31.0); add(Value(t115219), ({ const Value t115217 = q2_54125; ({ const Value t115218[] = {Value(i_54127)}; invoke(t115217, NM(150), SITE(77889), t115218, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_54126) >> (u32(0.0) & 31)), 997.0));
}
// lat 29324
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value d_54354 = c[0]; Value u_54355 = c[1]; 
return Value(({ double t115668 = ({ Value t115664 = ({ const Value t115662[] = {d_54354}; call(G.slip_677, undefined, t115662, uint32_t(1)); }); (num(t115664) * num(({ const Value t115663[] = {u_54355, get(G.STOP_672, NM(854), SITE(78204))}; call(G.min5_995, undefined, t115663, uint32_t(2)); }))); }); (t115668 + ({ Value t115667 = ({ const Value t115665[] = {Value(0.0), Value((num(u_54355) - num(get(G.STOP_672, NM(854), SITE(78205)))))}; call(G.max5_996, undefined, t115665, uint32_t(2)); }); (num(t115667) * num(({ const Value t115666[] = {d_54354}; call(G.beside_1003, undefined, t115666, uint32_t(1)); }))); })); }));
}
// DRESS 29534
Value w8297(const Call& c) { (void)c;     Value q__54425 = c[0]; 
return Value(!!truthy(({ const Value t115800 = ({ const Value t115799 = ({ const Value t115798 = q__54425; !truthy(t115798) ? t115798 : get(q__54425, NM(182), SITE(78316)); }); !truthy(t115799) ? t115799 : get(q__54425, NM(221), SITE(78317)); }); !truthy(t115800) ? t115800 : Value(less(get(q__54425, NM(428), SITE(78318)), Value(1.1), 0)); })));
}
// coat 29535
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value id_54426 = c[0]; 
return made(SHAPE(1416), {({ const Value t115801[] = {({ const Value t115802 = G.KIDS_1030; ({ const Value t115803[] = {G.TOPS_1028}; invoke(t115802, NM(386), SITE(78319), t115803, uint32_t(1)); }); }), id_54426, Value(8120.0)}; call(G.q_1033, undefined, t115801, uint32_t(3)); }), ({ const Value t115804[] = {G.BOOTS_1031, id_54426, Value(8121.0)}; call(G.q_1033, undefined, t115804, uint32_t(3)); }), ({ const Value t115805[] = {G.PACKS_1032, id_54426, Value(8122.0)}; call(G.q_1033, undefined, t115805, uint32_t(3)); }), (less(({ const Value t115806[] = {id_54426, Value(8123.0)}; call(G.hash_224, undefined, t115806, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// function 30329
Value w8347(const Call& c) { (void)c;   const Value w_54552 = c.fn->held_()[0]; const Value th2_54551 = c.fn->held_()[1];  Value K_54553 = c[0]; Value i_54554 = c[1]; Value B12_54555 = c[2]; Value T4_54556 = c[3]; Value box10_54557 = c[4]; 
const Value t116294 = K_54553; needObject(t116294); Value css12_54558 = get(t116294, NM(233), SITE(78740)); Value L3_54559 = get(t116294, NM(171), SITE(78741)); Value c2_54560 = get(t116294, NM(128), SITE(78742)); Value F6_54561 = ({ const Value t116295[] = {Value(22.0)}; call(box10_54557, undefined, t116295, uint32_t(1)); }); double y_54562 = 4.75;
(void)({ const Value t116296 = c2_54560; invoke(t116296, NM(159), SITE(78743), nullptr, uint32_t(0)); });
(void)({ const Value t116297 = c2_54560; ({ const Value t116298[] = {({ const Value t116299 = B12_54555; ({ const Value t116300[] = {Value((-num(w_54552)))}; invoke(t116299, NM(83), SITE(78744), t116300, uint32_t(1)); }); }), ({ const Value t116301 = B12_54555; ({ const Value t116302[] = {Value(y_54562)}; invoke(t116301, NM(241), SITE(78745), t116302, uint32_t(1)); }); })}; invoke(t116297, NM(166), SITE(78746), t116298, uint32_t(2)); }); });
(void)({ const Value t116303 = c2_54560; ({ const Value t116304[] = {({ const Value t116305 = B12_54555; ({ const Value t116306[] = {w_54552}; invoke(t116305, NM(83), SITE(78747), t116306, uint32_t(1)); }); }), ({ const Value t116307 = B12_54555; ({ const Value t116308[] = {Value(y_54562)}; invoke(t116307, NM(241), SITE(78748), t116308, uint32_t(1)); }); })}; invoke(t116303, NM(165), SITE(78749), t116304, uint32_t(2)); }); });
(void)({ const Value t116309 = c2_54560; ({ const Value t116310[] = {({ const Value t116311 = F6_54561; ({ const Value t116312[] = {w_54552}; invoke(t116311, NM(83), SITE(78750), t116312, uint32_t(1)); }); }), ({ const Value t116313 = F6_54561; ({ const Value t116314[] = {Value(y_54562)}; invoke(t116313, NM(241), SITE(78751), t116314, uint32_t(1)); }); })}; invoke(t116309, NM(165), SITE(78752), t116310, uint32_t(2)); }); });
(void)({ const Value t116315 = c2_54560; ({ const Value t116316[] = {({ const Value t116317 = F6_54561; ({ const Value t116318[] = {Value((-num(w_54552)))}; invoke(t116317, NM(83), SITE(78753), t116318, uint32_t(1)); }); }), ({ const Value t116319 = F6_54561; ({ const Value t116320[] = {Value(y_54562)}; invoke(t116319, NM(241), SITE(78754), t116320, uint32_t(1)); }); })}; invoke(t116315, NM(165), SITE(78755), t116316, uint32_t(2)); }); });
(void)({ const Value t116321 = c2_54560; invoke(t116321, NM(164), SITE(78756), nullptr, uint32_t(0)); });
(void)({ const Value t116327 = ({ const Value t116322[] = {({ const Value t116323 = K_54553; ({ const Value t116324[] = {({ const Value t116325 = T4_54556; ({ const Value t116326[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116325, NM(633), SITE(78757), t116326, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54559, NM(203), SITE(78758)))))}; invoke(t116323, NM(234), SITE(78759), t116324, uint32_t(3)); }); })}; call(css12_54558, undefined, t116322, uint32_t(1)); }); set(c2_54560, NM(25), t116327, SITE(78760)); t116327; });
(void)({ const Value t116328 = c2_54560; invoke(t116328, NM(161), SITE(78761), nullptr, uint32_t(0)); });
(void)({ const Value t116329 = B12_54555; ({ const Value t116330[] = {Value((-num(w_54552))), Value(y_54562), Value((2.0 * num(w_54552))), th2_54551, ({ const Value t116331 = T4_54556; ({ const Value t116332[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116331, NM(633), SITE(78762), t116332, uint32_t(1)); }); })}; invoke(t116329, NM(214), SITE(78763), t116330, uint32_t(5)); }); });
(void)({ const Value t116333 = B12_54555; ({ const Value t116334[] = {Value((-num(w_54552))), Value((y_54562 + (num(th2_54551) * 0.32))), Value((2.0 * num(w_54552))), Value((num(th2_54551) * 0.36)), ({ const Value t116335[] = {({ const Value t116336 = T4_54556; ({ const Value t116337[] = {get(T4_54556, NM(867), SITE(78764))}; invoke(t116336, NM(633), SITE(78765), t116337, uint32_t(1)); }); })}; call(css12_54558, undefined, t116335, uint32_t(1)); }), Value(false)}; invoke(t116333, NM(214), SITE(78766), t116334, uint32_t(6)); }); });
if (less(get(L3_54559, NM(203), SITE(78767)), Value(0.01), 1)) {
{
(void)({ const Value t116341 = ({ const Value t116338[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116339 = L3_54559; ({ const Value t116340[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116339, NM(101), SITE(78768), t116340, uint32_t(4)); }); }))))}; call(css12_54558, undefined, t116338, uint32_t(2)); }); set(c2_54560, NM(25), t116341, SITE(78769)); t116341; });
(void)({ const Value t116342 = c2_54560; ({ const Value t116343[] = {({ const Value t116344 = B12_54555; ({ const Value t116345[] = {Value((-num(w_54552)))}; invoke(t116344, NM(83), SITE(78770), t116345, uint32_t(1)); }); }), Value((num(({ const Value t116346 = B12_54555; ({ const Value t116347[] = {Value(y_54562)}; invoke(t116346, NM(241), SITE(78771), t116347, uint32_t(1)); }); })) - 1.0)), Value(({ double t116348 = (2.0 * num(w_54552)); (t116348 * num(get(B12_54555, NM(235), SITE(78772)))); })), Value(1.4)}; invoke(t116342, NM(44), SITE(78773), t116343, uint32_t(4)); }); });
}
}
return undefined;
}
// meal 33879
Value w8457(const Call& c) { (void)c;     Value t117921 = c[0]; if (t117921.undef()) t117921 = Value(object()); Value o_54964 = t117921; 
return Value(function(w8458, "", 1, {o_54964}, 0));
}
// function 35942
Value w8529(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55172 = c[0]; 
return ({ const Value t119373 = a2_55172; ({ const Value t119374[] = {({ const Value t119375 = S37_55163; ({ const Value t119376[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119375, NM(919), SITE(81179), t119376, uint32_t(4)); }); }), Value(2.6)}; invoke(t119373, NM(922), SITE(81180), t119374, uint32_t(2)); }); });
}
// place 37294
Value w8604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82069)), NM(929), SITE(82070));
}
// home 37708
Value w8660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1734), SITE(82680)))) {
(void)({ const bool t121205 = true; set(get(self, NM(1734), SITE(82681)), NM(533), Value(t121205), SITE(82682)); t121205; });
}
return undefined;
}
// box 38291
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value a2_56106 = c[1]; Value x_56107 = c[2]; Value y_56108 = c[3]; Value m3_56109 = c[4]; Value t_56110 = c[5]; Value line8_56111 = c[6]; 
return ({ const Value t122162 = ({ const Value t122161[] = {K_56105, a2_56106, x_56107, y_56108, m3_56109, line8_56111}; call(G.pen2_1184, undefined, t122161, uint32_t(6)); }); ({ const Value t122163[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122164[] = {TX(428)}; call(t_56110, undefined, t122164, uint32_t(1)); })}; invoke(t122162, NM(82), SITE(83425), t122163, uint32_t(5)); }); });
}
// function 39742
Value w8852(const Call& c) { Globals& G = *now_; (void)c;   const double s2_56591 = num(c.fn->held_()[0]);  Value q3_56596 = c[0]; 
return Value((((!equal(get(q3_56596, NM(56), SITE(84234)), TX(172)) && !equal(get(q3_56596, NM(56), SITE(84235)), TX(195))) && !equal(get(q3_56596, NM(56), SITE(84236)), TX(176))) || (equal(get(q3_56596, NM(56), SITE(84237)), TX(195)) && (std::fabs(({ double t123339 = (num(get(q3_56596, NM(77), SITE(84238))) - s2_56591); (t123339 + G.SIGN2_1212); })) < 40.0))));
}
// function 41326
Value w8902(const Call& c) { (void)c;   const Value r_56841 = c.fn->held_()[0];   
return listed({Value((num(call(r_56841, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56841, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56841, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56841, undefined, nullptr, uint32_t(0)))});
}
// kitOf3 44498
Value w8944(const Call& c) { (void)c;     Value L3_57037 = c[0]; Value ax2_57038 = c[1]; 
return ({ const Value t124196 = L3_57037; !truthy(t124196) ? t124196 : ({ const Value t124194 = ({ const Value t124192 = Value(array()); ({ const Value t124193[] = {L3_57037}; invoke(t124192, NM(386), SITE(84804), t124193, uint32_t(1)); }); }); ({ const Value t124195[] = {Value(function(w8945, "", 1, {ax2_57038}, 2))}; invoke(t124194, NM(16), SITE(84805), t124195, uint32_t(1)); }); }); });
}
// function 46345
Value w9126(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0]; const Value u_57351 = c.fn->held_()[1];   
return add(add(o_57344, u_57351), Value(0.2));
}
// function 48628
Value w9298(const Call& c) { (void)c;     Value a2_58497 = c[0]; Value e_58498 = c[1]; 
return add(a2_58497, element(e_58498, 1.0));
}
// when 49146
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58682 = c[0]; 
return ({ const Value t127639[] = {get(q2_58682, NM(121), SITE(86847)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t127639, uint32_t(3)); });
}
// function 50636
Value w9460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59505 = c.fn->held_()[0]; const double X_59542 = num(c.fn->held_()[1]);   
const Value t129923 = K_59505; needObject(t129923); Value c3_59543 = get(t129923, NM(128), SITE(88719)); Value was_59544 = get(c3_59543, NM(45), SITE(88720));
(void)({ const double t129925 = (num(was_59544) * num(({ const Value t129924[] = {get(get(get(self, NM(770), SITE(88721)), NM(364), SITE(88722)), NM(252), SITE(88723)), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t129924, uint32_t(3)); }))); set(c3_59543, NM(45), Value(t129925), SITE(88724)); t129925; });
(void)({ const Value t129926 = self; ({ const Value t129927[] = {K_59505, Value(X_59542)}; invoke(t129926, NM(379), SITE(88725), t129927, uint32_t(2)); }); });
(void)({ const Value t129928 = was_59544; set(c3_59543, NM(45), t129928, SITE(88726)); t129928; });
return undefined;
}
// lying 51239
Value w9509(const Call& c) { (void)c;     Value p_60124 = c[0]; Value n3_60125 = c[1]; Value t130789 = c[2]; if (t130789.undef()) t130789 = Value(object()); Value s2_60126 = t130789; 
{ double i_60127 = 0.0;
for (; less(Value(i_60127), n3_60125, 0); (i_60127 = (i_60127 + 1.0))) {
{
double o_60128 = ((Jmod((i_60127 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130791 = p_60124; ({ const Value t130792[] = {Value(((-0.315) + o_60128)), Value((i_60127 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130793 = p_60124; ({ const Value t130794[] = {Value(0.0), Value((i_60127 * 0.205)), Value(0.0), Value(((i_60127 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6970)})}; invoke(t130793, NM(236), SITE(89418), t130794, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130791, NM(126), SITE(89419), t130792, uint32_t(7)); }); });
{ double q2_60129 = (-4.0);
for (; (q2_60129 < 5.0); (q2_60129 = (q2_60129 + 1.0))) {
(void)({ const Value t130796 = p_60124; ({ const Value t130797[] = {listed({listed({Value(((q2_60129 * 0.066) + o_60128)), Value(((i_60127 * 0.205) + 0.035))}), listed({Value(({ double t130798 = ((q2_60129 * 0.066) + o_60128); (t130798 + (truthy(double(i32(q2_60129) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60127 * 0.205) + 0.165))})}), TX(6971), Value(0.008)}; invoke(t130796, NM(183), SITE(89420), t130797, uint32_t(3)); }); });
} }
(void)({ const Value t130799 = p_60124; ({ const Value t130800[] = {listed({listed({Value(((-0.27) + o_60128)), Value(((i_60127 * 0.205) + 0.18))}), listed({Value((0.27 + o_60128)), Value(((i_60127 * 0.205) + 0.18))})}), TX(6972), Value(0.01)}; invoke(t130799, NM(183), SITE(89421), t130800, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 51247
Value w9511(const Call& c) { (void)c;   const Value col_60134 = c.fn->held_()[0];  Value p2_60135 = c[0]; 
(void)({ const Value t130805 = p2_60135; ({ const Value t130806[] = {TX(6973), col_60134}; invoke(t130805, NM(217), SITE(89423), t130806, uint32_t(2)); }); });
(void)({ const Value t130807 = p2_60135; ({ const Value t130808[] = {Value(0.0), Value(0.022), Value(0.009), TX(6974), Value(0.4)}; invoke(t130807, NM(112), SITE(89424), t130808, uint32_t(5)); }); });
(void)({ const Value t130809 = p2_60135; ({ const Value t130810[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6974), Value(0.4)}; invoke(t130809, NM(112), SITE(89425), t130810, uint32_t(5)); }); });
return undefined;
}
// plan 52192
Value w9630(const Call& c) { (void)c;     Value i_60497 = c[0]; Value wide4_60498 = c[1]; Value G16_60499 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), add(get(G16_60499, NM(128), SITE(90020)), Value(0.2)), Value((num(get(G16_60499, NM(534), SITE(90021))) - 0.5)), add(get(G16_60499, NM(532), SITE(90022)), Value(0.9)), add(get(G16_60499, NM(532), SITE(90023)), Value(1.4)), add(get(G16_60499, NM(532), SITE(90024)), Value(0.02))});
}
// fetchOut 52272
Value w9641(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132005 = G.asked3_1583; if (!truthy(t132005)) { t132005 = ({ const Value t132008 = ({ const Value t132006 = global(NM(2949), SITE(90080)); ({ const Value t132007[] = {G.shopwrecks_exports_1336}; invoke(t132006, NM(2950), SITE(90081), t132007, uint32_t(1)); }); }); ({ const Value t132009[] = {Value(function(w9642, "", 1, {}, 2))}; invoke(t132008, NM(1219), SITE(90082), t132009, uint32_t(1)); }); }); G.asked3_1583 = t132005; } t132005; });
}
// speck 54023
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60901 = c[0]; 
Value p_60902 = ({ const Value t132617 = G.specks_1671; ({ const Value t132618[] = {c2_60901}; invoke(t132617, NM(176), SITE(90454), t132618, uint32_t(1)); }); });
if (({ Value t132619 = p_60902; equal(t132619, ({ 0.0; undefined; })); })) {
{
const Value t132620 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132620); Value can5_60903 = get(t132620, NM(675), SITE(90455)); Value g_60904 = get(t132620, NM(236), SITE(90456)); Value d_60905 = ({ Value t132622; t132622 = ({ const Value t132623 = g_60904; const Value t132624 = get(t132623, NM(628), SITE(90457)); if (t132624.none()) goto L132621; ({ const Value t132625[] = {Value(128.0), Value(128.0)}; call(t132624, t132623, t132625, uint32_t(2)); }); }); L132621: t132622; });
if (truthy(d_60905)) {
{
{ double i_60906 = 0.0;
for (; (i_60906 < 16384.0); (i_60906 = (i_60906 + 1.0))) {
{
double v_60907 = ({ double t132630 = (num(({ Value t132627 = G.GRAIN_226; element(t132627, double(i32((i_60906 * 5.0)) & i32(8191.0))); })) * 128.0); (t132630 + (num(({ Value t132629 = G.GRAIN_226; element(t132629, double(i32(({ double t132628 = (i_60906 * 3.0); (t132628 + (double(i32(i_60906) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60908 = (i_60906 * 4.0);
(void)({ const double t132631 = v_60907; put(get(d_60905, NM(629), SITE(90458)), Value(o_60908), Value(t132631)); t132631; });
(void)({ const double t132632 = v_60907; put(get(d_60905, NM(629), SITE(90459)), Value((o_60908 + 1.0)), Value(t132632)); t132632; });
(void)({ const double t132633 = v_60907; put(get(d_60905, NM(629), SITE(90460)), Value((o_60908 + 2.0)), Value(t132633)); t132633; });
(void)({ const double t132634 = 255.0; put(get(d_60905, NM(629), SITE(90461)), Value((o_60908 + 3.0)), Value(t132634)); t132634; });
}
} }
(void)({ const Value t132635 = g_60904; ({ const Value t132636[] = {d_60905, Value(0.0), Value(0.0)}; invoke(t132635, NM(630), SITE(90462), t132636, uint32_t(3)); }); });
}
}
(void)(p_60902 = ({ const Value t132643 = ({ const Value t132642 = d_60905; !truthy(t132642) ? t132642 : ({ Value t132638; t132638 = ({ const Value t132639 = c2_60901; const Value t132640 = get(t132639, NM(2954), SITE(90463)); if (t132640.none()) goto L132637; ({ const Value t132641[] = {can5_60903, TX(7228)}; call(t132640, t132639, t132641, uint32_t(2)); }); }); L132637: t132638; }); }); truthy(t132643) ? t132643 : null; }));
(void)({ const Value t132644 = G.specks_1671; ({ const Value t132645[] = {c2_60901, p_60902}; invoke(t132644, NM(179), SITE(90464), t132645, uint32_t(2)); }); });
}
}
return p_60902;
}
// branches 54795
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61249 = c[0]; Value wide4_61250 = c[1]; 
Value l_61251 = Value(array());
Box* n3_61252 = box(Value(0.0));

(void)f9773(0.0, 0.0, ((num(({ const Value t133346[] = {s2_61249, Value(1.0)}; call(G.hash_224, undefined, t133346, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61251, wide4_61250, s2_61249, n3_61252);
double top2_61254 = num(({ const Value t133347 = global(NM(14), SITE(90990)); ({ Arr* t133348 = array(1); spread(t133348, ({ const Value t133349 = l_61251; ({ const Value t133350[] = {Value(function(w9774, "", 1, {}, 2))}; invoke(t133349, NM(16), SITE(90991), t133350, uint32_t(1)); }); })); const Value t133348r = invoke(t133347, NM(288), SITE(90992), t133348->a, uint32_t(t133348->n)); keep(t133348); t133348r; }); }));
return ({ const Value t133351 = l_61251; ({ const Value t133352[] = {Value(function(w9775, "", 1, {Value(top2_61254)}, 2))}; invoke(t133351, NM(16), SITE(90993), t133352, uint32_t(1)); }); });
}
// edgeOf 54962
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value col_61342 = c[0]; Value line8_61343 = c[1]; 
return ({ const Value t133559[] = {({ const Value t133560[] = {col_61342, line8_61343, Value(0.34)}; call(G.mixc2_1626, undefined, t133560, uint32_t(3)); }), ({ const Value t133561[] = {col_61342, G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t133561, uint32_t(3)); }), ({ const Value t133562[] = {Value(({ double t133564 = ({ double t133563 = (num(element(col_61342, 0.0)) * 0.3); (t133563 + (num(element(col_61342, 1.0)) * 0.59)); }); (t133564 + (num(element(col_61342, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_223, undefined, t133562, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t133559, uint32_t(3)); });
}
// at14 59934
Value f9853(double u_61839, Value i_61825, double z1_61832, Value K_61824, Value s0_61831, double dir_61827) { 
double z_61840 = ({ Value t134980 = get(i_61825, NM(108), SITE(91939)); (num(t134980) * Jpow((z1_61832 / num(get(i_61825, NM(108), SITE(91940)))), u_61839)); }); double m3_61841 = ({ Value t134981 = get(K_61824, NM(181), SITE(91941)); (num(t134981) / num(add(Value(z_61840), get(K_61824, NM(285), SITE(91942))))); }); Value a2_61842 = add(s0_61831, Value((dir_61827 * (13.0 + (0.42 * (z_61840 - num(get(i_61825, NM(108), SITE(91943)))))))));
return made(SHAPE(1585), {Value(m3_61841), ({ const Value t134982 = K_61824; ({ const Value t134983[] = {a2_61842, Value(z_61840)}; invoke(t134982, NM(296), SITE(91944), t134983, uint32_t(2)); }); }), ({ const Value t134984 = K_61824; ({ const Value t134985[] = {({ const Value t134986 = get(K_61824, NM(78), SITE(91945)); ({ const Value t134987[] = {a2_61842, Value(z_61840)}; invoke(t134986, NM(53), SITE(91946), t134987, uint32_t(2)); }); }), Value(z_61840)}; invoke(t134984, NM(297), SITE(91947), t134985, uint32_t(2)); }); })});
}
// lookOf4 60720
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value w_62335 = c[0]; Value X_62336 = c[1]; 
Value c2_62337 = ({ const Value t136083 = w_62335; ({ const Value t136084[] = {X_62336}; invoke(t136083, NM(87), SITE(92621), t136084, uint32_t(1)); }); });
if (truthy(({ Value t136085 = G.LOOK6_1826; element(t136085, get(c2_62337, NM(89), SITE(92622))); }))) {
return ({ Value t136086 = G.LOOK6_1826; element(t136086, get(c2_62337, NM(89), SITE(92623))); });
}
Value a2_62338 = get(({ const Value t136089 = ({ const Value t136087 = w_62335; ({ const Value t136088[] = {Value((num(get(c2_62337, NM(98), SITE(92624))) - 1.0))}; invoke(t136087, NM(87), SITE(92625), t136088, uint32_t(1)); }); }); truthy(t136089) ? t136089 : Value(object()); }), NM(89), SITE(92626)); Value b_62339 = get(({ const Value t136092 = ({ const Value t136090 = w_62335; ({ const Value t136091[] = {add(get(c2_62337, NM(75), SITE(92627)), Value(1.0))}; invoke(t136090, NM(87), SITE(92628), t136091, uint32_t(1)); }); }); truthy(t136092) ? t136092 : Value(object()); }), NM(89), SITE(92629));
return ({ const Value t136094 = ({ const Value t136093 = element(G.BESIDE2_1827, a2_62338); truthy(t136093) ? t136093 : element(G.BESIDE2_1827, b_62339); }); truthy(t136094) ? t136094 : TX(1879); });
}
// area 62059
Value w10093(const Call& c) { (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value ink_62850 = c.fn->held_()[3]; const Value x_62847 = c.fn->held_()[4]; const Value m3_62849 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value l_62857 = c[0]; Value f3_62858 = c[1]; Value t137163 = c[2]; if (t137163.undef()) t137163 = Value(true); Value s2_62859 = t137163; 
(void)({ const Value t137164 = c2_62852; invoke(t137164, NM(159), SITE(93319), nullptr, uint32_t(0)); });
{ double i_62860 = 0.0;
for (; ({ double t137166 = i_62860; less(Value(t137166), lengthOf(l_62857, SITE(93320)), 0); }); (i_62860 = (i_62860 + 1.0))) {
(void)({ const Value t137167 = c2_62852; const Value t137168 = element(t137167, (truthy(i_62860) ? TX(102) : TX(103))); ({ const Value t137169[] = {f10091(element(element(l_62857, i_62860), 0.0), x_62847, m3_62849, dir_62851), Value(f10092(element(element(l_62857, i_62860), 1.0), y_62848, m3_62849))}; call(t137168, t137167, t137169, uint32_t(2)); }); });
} }
(void)({ const Value t137170 = c2_62852; invoke(t137170, NM(164), SITE(93321), nullptr, uint32_t(0)); });
(void)({ const Value t137171 = f3_62858; set(c2_62852, NM(25), t137171, SITE(93322)); t137171; });
(void)({ const Value t137172 = c2_62852; invoke(t137172, NM(161), SITE(93323), nullptr, uint32_t(0)); });
if (truthy(s2_62859)) {
{
(void)({ const Value t137173 = ink_62850; set(c2_62852, NM(158), t137173, SITE(93324)); t137173; });
(void)({ const Value t137174 = c2_62852; invoke(t137174, NM(163), SITE(93325), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stick 62145
Value w10106(const Call& c) { (void)c;     Value x02_62924 = c[0]; Value y02_62925 = c[1]; Value x12_62926 = c[2]; Value y12_62927 = c[3]; Value w0_62928 = c[4]; Value t137293 = c[5]; if (t137293.undef()) t137293 = w0_62928; Value w1_62929 = t137293; 
double d_62930 = ({ const double t137295 = ({ double t137294 = (num(x12_62926) - num(x02_62924)); Jhypot(t137294, (num(y12_62927) - num(y02_62925))); }); truthy(t137295) ? t137295 : 1.0; }); double a2_62931 = ((-(num(y12_62927) - num(y02_62925))) / d_62930); double b_62932 = ((num(x12_62926) - num(x02_62924)) / d_62930);
return listed({listed({add(x02_62924, Value((a2_62931 * num(w0_62928)))), add(y02_62925, Value((b_62932 * num(w0_62928))))}), listed({add(x12_62926, Value((a2_62931 * num(w1_62929)))), add(y12_62927, Value((b_62932 * num(w1_62929))))}), listed({Value((num(x12_62926) - (a2_62931 * num(w1_62929)))), Value((num(y12_62927) - (b_62932 * num(w1_62929))))}), listed({Value((num(x02_62924) - (a2_62931 * num(w0_62928)))), Value((num(y02_62925) - (b_62932 * num(w0_62928))))})});
}
// mustangs 63314
Value w10192(const Call& c) { (void)c;     Value K_63459 = c[0]; Value q2_63460 = c[1]; Value T4_63461 = c[2]; 
(void)({ const Value t138988 = K_63459; ({ const Value t138989[] = {q2_63460, TX(977), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138990 = T4_63461; ({ const Value t138991[] = {Value(1.0)}; invoke(t138990, NM(126), SITE(94438), t138991, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7419), TX(570)}), listed({TX(7421), TX(7452)}), listed({TX(7420), TX(448)}), listed({TX(7453), TX(7454)}), listed({TX(7455), TX(570)})})})}; invoke(t138988, NM(1446), SITE(94439), t138989, uint32_t(3)); }); });
return undefined;
}
// function 64416
Value w10297(const Call& c) { (void)c;   const Value t_63972 = c.fn->held_()[0]; const double room8_63974 = num(c.fn->held_()[1]); const Value busy3_63975 = c.fn->held_()[2];  const Value t140081 = listOf(c[0]); Value h4_63980 = element(t140081, 0.0); const Value t140082 = listOf(element(t140081, 1.0)); Value what_63981 = element(t140082, 0.0); Value z_63982 = element(t140082, 1.0); Value i_63983 = c[1]; 
Value s2_63984 = ({ Value t140084 = add(get(t_63972, NM(77), SITE(95076)), Value(350.0)); add(t140084, Value((room8_63974 * num(({ Value t140083 = add(i_63983, Value(0.3)); add(t140083, Value((0.4 * num(h4_63980)))); }))))); });
for (Walk t140085(busy3_63975); t140085.next();) { Value q2_63985 = t140085.now();
if ((std::fabs(({ Value t140086 = get(q2_63985, NM(77), SITE(95077)); (num(t140086) - num(s2_63984)); })) < 190.0)) {
(void)(s2_63984 = ({ Value t140088 = get(q2_63985, NM(77), SITE(95078)); add(t140088, Value((({ Value t140087 = s2_63984; less(t140087, get(q2_63985, NM(77), SITE(95079)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1633), {what_63981, z_63982, s2_63984, Value(double(i32((num(h4_63980) * 10000.0)) | i32(0.0))), TX(172)});
}
// radarhill 66755
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64861 = c[0]; Value i_64862 = c[1]; Value T4_64863 = c[2]; 
Value P14_64864 = ({ const Value t142245[] = {K_64861, T4_64863, made(SHAPE(1274), {({ const Value t142246 = K_64861; ({ const Value t142247[] = {Value(0.7), get(T4_64863, NM(235), SITE(96408))}; invoke(t142246, NM(30), SITE(96409), t142247, uint32_t(2)); }); }), Value((less(({ const Value t142248 = T4_64863; ({ const Value t142249[] = {Value(1.0)}; invoke(t142248, NM(126), SITE(96410), t142249, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142245, uint32_t(3)); });
(void)({ const Value t142250 = P14_64864; ({ const Value t142251[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142252 = K_64861; ({ const Value t142253[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142252, NM(281), SITE(96411), t142253, uint32_t(2)); }); })}; invoke(t142250, NM(245), SITE(96412), t142251, uint32_t(2)); }); });
(void)({ const Value t142254 = P14_64864; ({ const Value t142255[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142254, NM(250), SITE(96413), t142255, uint32_t(2)); }); });
for (Walk t142256(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142256.next();) { const Value t142257 = listOf(t142256.now()); Value a2_64866 = element(t142257, 0.0); Value b_64867 = element(t142257, 1.0); Value r_64868 = element(t142257, 2.0);
{
(void)({ const Value t142258 = P14_64864; ({ const Value t142259[] = {Value((num(a2_64866) - (num(r_64868) * 0.7))), Value((num(b_64867) - 3.0)), Value((num(r_64868) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142258, NM(82), SITE(96414), t142259, uint32_t(5)); }); });
(void)({ const Value t142260 = P14_64864; ({ const Value t142261[] = {a2_64866, add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)), r_64868, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142260, NM(231), SITE(96415), t142261, uint32_t(4)); }); });
Value l_64869 = Value(array());
{ double e_64870 = 1.0;
for (; (e_64870 < 4.0); (e_64870 = (e_64870 + 1.0))) {
(void)({ const Value t142263 = l_64869; ({ const Value t142264[] = {listed({listed({Value((num(a2_64866) - (num(r_64868) * std::sin((e_64870 * 0.785))))), ({ Value t142265 = add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)); add(t142265, Value((num(r_64868) * std::cos((e_64870 * 0.785))))); })}), listed({add(a2_64866, Value((num(r_64868) * std::sin((e_64870 * 0.785))))), ({ Value t142266 = add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)); add(t142266, Value((num(r_64868) * std::cos((e_64870 * 0.785))))); })})})}; invoke(t142263, NM(2), SITE(96416), t142264, uint32_t(1)); }); });
} }
(void)({ const Value t142267 = P14_64864; ({ const Value t142268[] = {l_64869, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142267, NM(246), SITE(96417), t142268, uint32_t(3)); }); });
(void)({ const Value t142269 = P14_64864; ({ const Value t142270[] = {a2_64866, add(add(b_64867, Value((num(r_64868) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142269, NM(257), SITE(96418), t142270, uint32_t(4)); }); });
}
}
double w_64865 = std::cos((num(get(K_64861, NM(123), SITE(96419))) * 0.5));
(void)({ const Value t142271 = P14_64864; ({ const Value t142272[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64864, NM(239), SITE(96420)), Value(1.2)}; invoke(t142271, NM(246), SITE(96421), t142272, uint32_t(3)); }); });
(void)({ const Value t142273 = P14_64864; ({ const Value t142274[] = {listed({listed({Value((46.0 - (6.0 * w_64865))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64865))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64865))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64865))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142273, NM(245), SITE(96422), t142274, uint32_t(2)); }); });
return undefined;
}
// yardsale 67717
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = f126(K_65501, T4_65503, undefined);
(void)({ const Value t143827[] = {P14_65504, Value((-3.4)), Value(2.4)}; call(G.table5_2073, undefined, t143827, uint32_t(3)); });
(void)({ const Value t143828[] = {P14_65504, Value(0.2), Value(2.4)}; call(G.table5_2073, undefined, t143828, uint32_t(3)); });
{ double e_65505 = 0.0;
for (; (e_65505 < 9.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t143830 = P14_65504; ({ const Value t143831[] = {Value(({ double t143832 = ((-3.3) + (Jmod(e_65505, 5.0) * 0.46)); (t143832 + ((e_65505 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t143833[] = {Value(e_65505), get(q2_65502, NM(110), SITE(97410))}; call(G.hash_224, undefined, t143833, uint32_t(2)); }))))), ({ Value t143834 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t143834, Jmod(e_65505, 5.0)); }), Value(false)}; invoke(t143830, NM(82), SITE(97411), t143831, uint32_t(6)); }); });
} }
(void)({ const Value t143835 = P14_65504; ({ const Value t143836[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_65504, NM(239), SITE(97412)), Value(1.0)}; invoke(t143835, NM(246), SITE(97413), t143836, uint32_t(3)); }); });
{ double e_65506 = 0.0;
for (; (e_65506 < 5.0); (e_65506 = (e_65506 + 1.0))) {
(void)({ const Value t143838 = P14_65504; ({ const Value t143839[] = {Value((3.6 + (e_65506 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t143840 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t143840, e_65506); }), Value(false)}; invoke(t143838, NM(82), SITE(97414), t143839, uint32_t(6)); }); });
} }
(void)({ const Value t143841[] = {P14_65504, TX(7820), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2071, undefined, t143841, uint32_t(7)); });
if (truthy(({ const Value t143842[] = {K_65501}; call(G.out5_2062, undefined, t143842, uint32_t(1)); }))) {
{ double e_65507 = 0.0;
for (; (e_65507 < 4.0); (e_65507 = (e_65507 + 1.0))) {
(void)({ const Value t143844[] = {K_65501, q2_65502, ({ Value t143845 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t143845, e_65507); }), made(SHAPE(1606), {Value((truthy(double(i32(e_65507) & i32(1.0))) ? (-1.0) : 1.0)), ((e_65507 == 1.0) ? TX(625) : TX(61)), ((e_65507 == 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_65507)}; call(G.one4_2065, undefined, t143844, uint32_t(5)); });
} }
}
return undefined;
}
// jetwatchers 67980
Value w10620(const Call& c) { Globals& G = *now_; (void)c;     Value K_65657 = c[0]; Value q2_65658 = c[1]; Value T4_65659 = c[2]; 
Value P14_65660 = f126(K_65657, T4_65659, undefined);
(void)({ const Value t144239[] = {K_65657, q2_65658, Value((-5.0)), TX(312), Value(7.0), TX(7777)}; call(G.lying2_2070, undefined, t144239, uint32_t(6)); });
(void)({ const Value t144240 = P14_65660; ({ const Value t144241[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65660, NM(239), SITE(97646)), Value(1.0)}; invoke(t144240, NM(246), SITE(97647), t144241, uint32_t(3)); }); });
(void)({ const Value t144242 = P14_65660; ({ const Value t144243[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144242, NM(247), SITE(97648), t144243, uint32_t(6)); }); });
(void)({ const Value t144244[] = {K_65657, q2_65658, Value(0.8), made(SHAPE(1656), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t144244, uint32_t(4)); });
(void)({ const Value t144245[] = {K_65657, q2_65658, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2065, undefined, t144245, uint32_t(5)); });
(void)({ const Value t144246[] = {K_65657, q2_65658, Value(5.0), made(SHAPE(1288), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2065, undefined, t144246, uint32_t(5)); });
return undefined;
}
// function 68198
Value w10646(const Call& c) { (void)c;   const Value K_65792 = c.fn->held_()[0]; const Value q2_65793 = c.fn->held_()[1];  Value X12_65801 = c[0]; 
return ({ const Value t144589 = get(K_65792, NM(78), SITE(97860)); ({ const Value t144590[] = {X12_65801, get(q2_65793, NM(108), SITE(97861))}; invoke(t144589, NM(53), SITE(97862), t144590, uint32_t(2)); }); });
}
// javelinas 68379
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65916 = c[0]; Value q2_65917 = c[1]; Value T4_65918 = c[2]; 
(void)({ const Value t144926[] = {K_65916, q2_65917, TX(1299), Value((4.0 + double(i32((num(({ const Value t144927 = T4_65918; ({ const Value t144928[] = {Value(1.0)}; invoke(t144927, NM(126), SITE(98082), t144928, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1705), {listed({TX(7879), TX(7880)}), Value(0.72), TX(7881)})}; call(G.flock_2075, undefined, t144926, uint32_t(6)); });
return undefined;
}
// function 68711
Value w10699(const Call& c) { (void)c;     Value a2_66133 = c[0]; 
return listed({listed({a2_66133, Value(4.0)}), listed({a2_66133, Value(70.0)})});
}
// watchtower 68901
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_66256 = c[0]; Value i_66257 = c[1]; Value T4_66258 = c[2]; 
Value P14_66259 = ({ const Value t145844[] = {K_66256, ({ const Value t145845[] = {K_66256, i_66257, T4_66258}; call(G.atRoad_2083, undefined, t145845, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145844, uint32_t(2)); }); Value q2_66260 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66261 = 20.6; Value c2_66262 = get(K_66256, NM(128), SITE(98624)); Value prof_66263 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66261)}), listed({Value(3.9), Value(H6_66261)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145846 = P14_66259; ({ const Value t145847[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145846, NM(245), SITE(98625), t145847, uint32_t(2)); }); });
(void)({ const Value t145848 = P14_66259; ({ const Value t145849[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145850 = P14_66259; ({ const Value t145851[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145850, NM(249), SITE(98626), t145851, uint32_t(1)); }); })}; invoke(t145848, NM(245), SITE(98627), t145849, uint32_t(2)); }); });
{ double e_66264 = 0.0;
for (; (e_66264 < 5.0); (e_66264 = (e_66264 + 1.0))) {
(void)({ const Value t145853 = P14_66259; ({ const Value t145854[] = {Value((6.0 + (e_66264 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145853, NM(231), SITE(98628), t145854, uint32_t(4)); }); });
} }
(void)({ const Value t145855 = P14_66259; ({ const Value t145856[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66257, NM(106), SITE(98629)), made(SHAPE(427), {Value(1.0)})}; invoke(t145855, NM(254), SITE(98630), t145856, uint32_t(10)); }); });
(void)({ const Value t145857 = P14_66259; ({ const Value t145858[] = {prof_66263, q2_66260}; invoke(t145857, NM(245), SITE(98631), t145858, uint32_t(2)); }); });
(void)({ const Value t145859 = c2_66262; invoke(t145859, NM(31), SITE(98632), nullptr, uint32_t(0)); });
(void)({ const Value t145860 = P14_66259; ({ const Value t145861[] = {prof_66263}; invoke(t145860, NM(244), SITE(98633), t145861, uint32_t(1)); }); });
(void)({ const Value t145862 = c2_66262; invoke(t145862, NM(290), SITE(98634), nullptr, uint32_t(0)); });
{ double y_66265 = 0.0; double j_66266 = 0.0;
for (; (y_66265 < H6_66261); (void)(y_66265 = (y_66265 + 0.52)), (j_66266 = (j_66266 + 1.0))) {
{
double x_66267 = ((-5.0) + (0.4 * num(({ const Value t145864[] = {Value(j_66266), Value(1.0)}; call(G.hash_224, undefined, t145864, uint32_t(2)); }))));
while ((x_66267 < 5.0)) {
{
double w_66268 = (0.5 + (0.9 * num(({ const Value t145865[] = {Value(j_66266), Value(double(i32((x_66267 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t145865, uint32_t(2)); })))); Value v_66269 = ({ const Value t145866[] = {Value(j_66266), Value(double(i32((x_66267 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t145866, uint32_t(3)); });
if (less(v_66269, Value(0.66), 0)) {
{
(void)({ const Value t145867 = P14_66259; ({ const Value t145868[] = {Value(x_66267), Value(y_66265), Value((w_66268 - 0.06)), Value(0.46), (less(v_66269, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66269, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145867, NM(82), SITE(98635), t145868, uint32_t(6)); }); });
}
}
(void)(x_66267 = (x_66267 + w_66268));
}
}
}
} }
(void)({ const Value t145869 = P14_66259; ({ const Value t145870[] = {({ const Value t145871 = global(NM(154), SITE(98636)); ({ const Value t145872[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10716, "", 2, {}, 2))}; invoke(t145871, NM(100), SITE(98637), t145872, uint32_t(2)); }); }), ({ const Value t145873 = K_66256; ({ const Value t145874[] = {get(get(K_66256, NM(171), SITE(98638)), NM(78), SITE(98639)), Value(0.3)}; invoke(t145873, NM(233), SITE(98640), t145874, uint32_t(2)); }); }), Value(0.7)}; invoke(t145869, NM(246), SITE(98641), t145870, uint32_t(3)); }); });
(void)({ const Value t145875 = c2_66262; invoke(t145875, NM(38), SITE(98642), nullptr, uint32_t(0)); });
(void)({ const Value t145876 = P14_66259; ({ const Value t145877[] = {Value((-4.3)), Value((H6_66261 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145876, NM(82), SITE(98643), t145877, uint32_t(5)); }); });
for (Walk t145878(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145878.next();) { const Value t145879 = listOf(t145878.now()); Value a2_66272 = element(t145879, 0.0); Value b_66273 = element(t145879, 1.0); Value w_66274 = element(t145879, 2.0); Value h4_66275 = element(t145879, 3.0);
(void)({ const Value t145880 = P14_66259; ({ const Value t145881[] = {a2_66272, b_66273, w_66274, h4_66275, ({ const Value t145882 = K_66256; ({ const Value t145883[] = {({ const Value t145884 = K_66256; ({ const Value t145885[] = {({ const Value t145886 = get(K_66256, NM(171), SITE(98644)); ({ const Value t145887[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145886, NM(267), SITE(98645), t145887, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145888 = get(K_66256, NM(171), SITE(98646)); ({ const Value t145889[] = {({ const Value t145890[] = {b_66273, Value(1.0)}; call(G.hash_224, undefined, t145890, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145888, NM(101), SITE(98647), t145889, uint32_t(4)); }); }))))}; invoke(t145884, NM(234), SITE(98648), t145885, uint32_t(3)); }); })}; invoke(t145882, NM(233), SITE(98649), t145883, uint32_t(1)); }); })}; invoke(t145880, NM(82), SITE(98650), t145881, uint32_t(5)); }); });
}
{ double e_66276 = 0.0;
for (; (e_66276 < 5.0); (e_66276 = (e_66276 + 1.0))) {
(void)({ const Value t145892 = P14_66259; ({ const Value t145893[] = {Value(((-3.4) + (e_66276 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145894 = K_66256; ({ const Value t145895[] = {({ const Value t145896 = K_66256; ({ const Value t145897[] = {({ const Value t145898 = get(K_66256, NM(171), SITE(98651)); ({ const Value t145899[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145898, NM(267), SITE(98652), t145899, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145900 = get(K_66256, NM(171), SITE(98653)); ({ const Value t145901[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145900, NM(101), SITE(98654), t145901, uint32_t(4)); }); }))))}; invoke(t145896, NM(234), SITE(98655), t145897, uint32_t(3)); }); })}; invoke(t145894, NM(233), SITE(98656), t145895, uint32_t(1)); }); })}; invoke(t145892, NM(82), SITE(98657), t145893, uint32_t(5)); }); });
} }
(void)({ const Value t145902 = P14_66259; ({ const Value t145903[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145902, NM(261), SITE(98658), t145903, uint32_t(5)); }); });
(void)({ const Value t145904 = P14_66259; ({ const Value t145905[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145904, NM(261), SITE(98659), t145905, uint32_t(5)); }); });
(void)({ const Value t145906[] = {K_66256, i_66257, Value((num(get(i_66257, NM(108), SITE(98660))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7866)})})})}; call(G.people4_2084, undefined, t145906, uint32_t(4)); });
(void)({ const Value t145907[] = {K_66256, i_66257, Value((num(get(i_66257, NM(108), SITE(98661))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7789), Value(1.0), Value(7.0)})})}; call(G.cars3_2085, undefined, t145907, uint32_t(4)); });
return undefined;
}
// behind3 69196
Value w10731(const Call& c) { (void)c;     Value K_66372 = c[0]; 
(void)f2550(K_66372);
(void)f2570(K_66372);
return undefined;
}
// thorn 69793
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66515 = c[0]; 
Value L3_66517 = Value(array()); Value W8_66518 = Value(array()); double n3_66519 = (3.0 + double(i32((num(f10766(1.0, s2_66515)) * 2.0)) | i32(0.0)));
{ double i_66521 = 0.0;
for (; (i_66521 < n3_66519); (i_66521 = (i_66521 + 1.0))) {
{
double a2_66522 = ({ double t146310 = ((i_66521 - ((n3_66519 - 1.0) / 2.0)) * 0.5); (t146310 + (0.3 * (num(f10766((2.0 + i_66521), s2_66515)) - 0.5))); }); double l_66523 = (0.62 + (0.22 * num(f10766((8.0 + i_66521), s2_66515)))); double x_66524 = ((std::sin(a2_66522) * l_66523) * 0.8); double y_66525 = (std::cos(a2_66522) * l_66523);
(void)({ const Value t146311 = W8_66518; ({ const Value t146312[] = {({ const Value t146313[] = {Value(0.0), Value(0.0), Value((x_66524 * 0.5)), Value((y_66525 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2116, undefined, t146313, uint32_t(6)); }), ({ const Value t146314[] = {Value((x_66524 * 0.5)), Value((y_66525 * 0.62)), Value(x_66524), Value(y_66525), Value(0.015), Value(0.006)}; call(G.stick2_2116, undefined, t146314, uint32_t(6)); })}; invoke(t146311, NM(2), SITE(98893), t146312, uint32_t(2)); }); });
{ double e_66526 = 0.0;
for (; (e_66526 < 2.0); (e_66526 = (e_66526 + 1.0))) {
(void)({ const Value t146316 = L3_66517; ({ const Value t146317[] = {({ const Value t146318[] = {Value(({ double t146320 = ({ double t146319 = (num(s2_66515) * 5.0); (t146319 + (i_66521 * 3.0)); }); (t146320 + e_66526); })), Value((x_66524 + (0.16 * (num(f10766(({ double t146321 = (20.0 + (i_66521 * 2.0)); (t146321 + e_66526); }), s2_66515)) - 0.5)))), Value(((y_66525 + 0.06) + (0.12 * (num(f10766(({ double t146322 = (40.0 + (i_66521 * 2.0)); (t146322 + e_66526); }), s2_66515)) - 0.3)))), Value((0.2 + (0.07 * num(f10766((60.0 + i_66521), s2_66515))))), Value((0.1 + (0.05 * num(f10766((70.0 + i_66521), s2_66515))))), Value(11.0), Value(0.22)}; call(G.lobe_2117, undefined, t146318, uint32_t(7)); })}; invoke(t146316, NM(2), SITE(98894), t146317, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146323[] = {({ const Value t146324[] = {L3_66517, W8_66518}; call(G.many2_2115, undefined, t146324, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146323, uint32_t(2)); });
}
// aloe 69894
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66618 = c[0]; 
double T4_66620 = (0.24 + (0.3 * num(f10783(1.0, s2_66618)))); Value L3_66621 = Value(array()); Value W8_66622 = Value(array()); double n3_66623 = 11.0;
{ double i_66625 = 0.0;
for (; (i_66625 < n3_66623); (i_66625 = (i_66625 + 1.0))) {
{
double a2_66626 = ((-1.7) + ((3.4 * i_66625) / (n3_66623 - 1.0))); double r_66627 = (0.36 + (0.06 * num(f10783((3.0 + i_66625), s2_66618)))); double x_66628 = (std::sin(a2_66626) * r_66627); double y_66629 = (T4_66620 + ((std::cos(a2_66626) * r_66627) * 0.8));
(void)({ const Value t146449 = L3_66621; ({ const Value t146450[] = {listed({listed({Value((-0.03)), Value((T4_66620 - 0.02))}), listed({Value((x_66628 * 0.55)), Value(((T4_66620 + ((y_66629 - T4_66620) * 0.55)) + 0.05))}), listed({Value(x_66628), Value((y_66629 + 0.03))}), listed({Value((x_66628 * 0.6)), Value(((T4_66620 + ((y_66629 - T4_66620) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66620 - 0.02))})})}; invoke(t146449, NM(2), SITE(98914), t146450, uint32_t(1)); }); });
}
} }
(void)({ const Value t146451 = L3_66621; ({ const Value t146452[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66620 * 0.8))}), listed({Value((-0.05)), Value(T4_66620)}), listed({Value(0.05), Value(T4_66620)}), listed({Value(0.09), Value((T4_66620 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146451, NM(2), SITE(98915), t146452, uint32_t(1)); }); });
{ double i_66630 = 0.0;
for (; (i_66630 < 3.0); (i_66630 = (i_66630 + 1.0))) {
{
double x_66631 = ((i_66630 - 1.0) * 0.13);
(void)({ const Value t146454 = W8_66622; ({ const Value t146455[] = {({ const Value t146456[] = {Value((x_66631 * 0.3)), Value((T4_66620 + 0.1)), Value(x_66631), Value((0.74 + (0.06 * num(f10783((30.0 + i_66630), s2_66618))))), Value(0.008)}; call(G.stick2_2116, undefined, t146456, uint32_t(5)); }), listed({listed({Value((x_66631 - 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 - 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 + 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 + 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66630), s2_66618)))))})})}; invoke(t146454, NM(2), SITE(98916), t146455, uint32_t(2)); }); });
}
} }
return ({ const Value t146457[] = {L3_66621, W8_66622}; call(G.many2_2115, undefined, t146457, uint32_t(2)); });
}
// add2 70121
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value name_66704 = c[0]; Value q2_66705 = c[1]; 
for (Walk t146564(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t146564.next();) { Value k_66706 = t146564.now();
if (equal(Value(kindOf(element(q2_66705, k_66706))), TX(100))) {
(void)({ const Value t146566 = ({ const Value t146565[] = {element(q2_66705, k_66706)}; call(G.P25_2155, undefined, t146565, uint32_t(1)); }); put(q2_66705, k_66706, t146566); t146566; });
}
}
(void)({ const Value t146568 = G.CARS_723; const Value t146569 = name_66704; Value t146567 = element(t146568, t146569); if (!truthy(t146567)) { t146567 = q2_66705; put(t146568, t146569, t146567); } t146567; });
return undefined;
}
// sees 70213
Value w10831(const Call& c) { (void)c;     Value K_66755 = c[0]; Value X_66756 = c[1]; Value z_66757 = c[2]; 
Value x_66758 = ({ const Value t146654 = K_66755; ({ const Value t146655[] = {X_66756, z_66757}; invoke(t146654, NM(296), SITE(98993), t146655, uint32_t(2)); }); });
return Value((less(x_66758, Value((num(get(get(K_66755, NM(82), SITE(98994)), NM(7), SITE(98995))) - 60.0)), 1) && less(x_66758, add(get(K_66755, NM(300), SITE(98996)), Value(60.0)), 0)));
}
// zebras 70278
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value K_66811 = c[0]; Value q2_66812 = c[1]; Value T4_66813 = c[2]; 
(void)f2607(K_66811, q2_66812, T4_66813, TX(1345), ({ const Value t146707[] = {T4_66813, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146707, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// each 70376
Value w10872(const Call& c) { (void)c;     Value j_66914 = c[0]; 
return made(SHAPE(1731), {Value(equal(j_66914, Value(0.0)))});
}
// picnic 70774
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67229 = c[0]; Value q2_67230 = c[1]; Value T4_67231 = c[2]; 
Value P14_67232 = ({ const Value t147847[] = {K_67229, q2_67230, T4_67231}; call(G.straight2_2158, undefined, t147847, uint32_t(3)); }); Value stone2_67233 = ({ const Value t147848 = T4_67231; ({ const Value t147849[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147848, NM(161), SITE(99739), t147849, uint32_t(1)); }); });
(void)({ double t147850 = (num(get(q2_67230, NM(77), SITE(99740))) - 1.4); Value t147851 = add(get(q2_67230, NM(108), SITE(99741)), Value(1.0)); Value t147852 = get(q2_67230, NM(110), SITE(99742)); f2606(K_67229, TX(2037), Value(t147850), t147851, Value(4.6), t147852, Value(function(w10931, "", 1, {T4_67231}, 2)), undefined, undefined); });
(void)({ const Value t147853 = P14_67232; ({ const Value t147854[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67233}; invoke(t147853, NM(82), SITE(99743), t147854, uint32_t(5)); }); });
(void)({ const Value t147855 = P14_67232; ({ const Value t147856[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67233}; invoke(t147855, NM(82), SITE(99744), t147856, uint32_t(5)); }); });
for (Walk t147857(listed({Value((-1.5)), Value(1.1)})); t147857.next();) { Value a2_67235 = t147857.now();
(void)({ const Value t147858 = P14_67232; ({ const Value t147859[] = {a2_67235, Value(0.0), Value(0.5), Value(0.42), stone2_67233}; invoke(t147858, NM(82), SITE(99745), t147859, uint32_t(5)); }); });
}
if (less(({ const Value t147860 = T4_67231; ({ const Value t147861[] = {Value(2.0)}; invoke(t147860, NM(126), SITE(99746), t147861, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147862[] = {K_67229, ({ const Value t147863[] = {K_67229, get(q2_67230, NM(110), SITE(99747)), Value((-0.6))}; call(G.day10_2141, undefined, t147863, uint32_t(3)); }), Value(function(w10932, "", 0, {K_67229, q2_67230, T4_67231}, 2))}; call(G.show_2143, undefined, t147862, uint32_t(3)); });
}
(void)({ const Value t147864 = P14_67232; ({ const Value t147865[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147866 = T4_67231; ({ const Value t147867[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147866, NM(161), SITE(99748), t147867, uint32_t(1)); }); })}; invoke(t147864, NM(82), SITE(99749), t147865, uint32_t(5)); }); });
return undefined;
}
// function 70948
Value w10950(const Call& c) { (void)c;   const double w_67328 = num(c.fn->held_()[0]); const double h4_67327 = num(c.fn->held_()[1]);  Value a2_67343 = c[0]; 
return listed({listed({Value((num(a2_67343) * w_67328)), Value(0.3)}), listed({Value(((num(a2_67343) * w_67328) * 1.05)), Value((h4_67327 * 0.25))}), listed({Value(((num(a2_67343) * w_67328) * 0.9)), Value((h4_67327 * 0.54))})});
}
// pan 71076
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_67419 = c[0]; Value i_67420 = c[1]; Value T4_67421 = c[2]; 
const Value t148383 = K_67419; needObject(t148383); Value c2_67422 = get(t148383, NM(128), SITE(100105)); Value PX_67423 = get(t148383, NM(296), SITE(100106)); Value PY_67424 = get(t148383, NM(297), SITE(100107)); Value L3_67425 = get(t148383, NM(171), SITE(100108)); Value y_67426 = ({ const Value t148384 = get(K_67419, NM(78), SITE(100109)); ({ const Value t148385[] = {get(i_67420, NM(77), SITE(100110)), get(i_67420, NM(108), SITE(100111))}; invoke(t148384, NM(53), SITE(100112), t148385, uint32_t(2)); }); });
if (!truthy(({ const Value t148386[] = {K_67419, i_67420, Value((-240.0)), Value(240.0)}; call(G.wide2_2179, undefined, t148386, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148387 = c2_67422; invoke(t148387, NM(159), SITE(100113), nullptr, uint32_t(0)); });
{ double e_67427 = 0.0;
for (; (e_67427 <= 20.0); (e_67427 = (e_67427 + 1.0))) {
{
double a2_67428 = ({ double t148389 = (e_67427 / 20.0); (t148389 * G.TAU37_2145); });
(void)({ const Value t148390 = c2_67422; const Value t148391 = element(t148390, (truthy(e_67427) ? TX(102) : TX(103))); ({ const Value t148392[] = {({ const Value t148393[] = {add(get(i_67420, NM(77), SITE(100114)), Value((std::cos(a2_67428) * 230.0))), add(get(i_67420, NM(108), SITE(100115)), Value((std::sin(a2_67428) * 70.0)))}; call(PX_67423, undefined, t148393, uint32_t(2)); }), Value((num(({ const Value t148394[] = {Value((num(y_67426) - 0.5)), add(get(i_67420, NM(108), SITE(100116)), Value((std::sin(a2_67428) * 70.0)))}; call(PY_67424, undefined, t148394, uint32_t(2)); })) - 1.0))}; call(t148391, t148390, t148392, uint32_t(2)); }); });
}
} }
(void)({ const Value t148395 = c2_67422; invoke(t148395, NM(164), SITE(100117), nullptr, uint32_t(0)); });
(void)({ const Value t148402 = ({ const Value t148396 = K_67419; ({ const Value t148397[] = {({ const Value t148398 = K_67419; ({ const Value t148399[] = {get(i_67420, NM(108), SITE(100118)), ({ const Value t148400 = L3_67425; ({ const Value t148401[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148400, NM(267), SITE(100119), t148401, uint32_t(1)); }); })}; invoke(t148398, NM(284), SITE(100120), t148399, uint32_t(2)); }); }), Value(0.92)}; invoke(t148396, NM(233), SITE(100121), t148397, uint32_t(2)); }); }); set(c2_67422, NM(25), t148402, SITE(100122)); t148402; });
(void)({ const Value t148403 = c2_67422; invoke(t148403, NM(161), SITE(100123), nullptr, uint32_t(0)); });
if (less(({ const Value t148404[] = {K_67419}; call(G.green_2188, undefined, t148404, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148405[] = {K_67419, i_67420, Value((-120.0)), Value(110.0), Value((num(get(i_67420, NM(108), SITE(100124))) - 24.0)), add(get(i_67420, NM(108), SITE(100125)), Value(24.0)), Value((num(y_67426) - 0.4)), Value(0.8)}; call(G.flatWater_2184, undefined, t148405, uint32_t(8)); });
} else {
if ((less(get(get(K_67419, NM(120), SITE(100126)), NM(104), SITE(100127)), Value(27.0), 1) && less(get(L3_67425, NM(263), SITE(100128)), Value(0.5), 1))) {
{
(void)({ const Value t148408 = ({ const Value t148406 = K_67419; ({ const Value t148407[] = {get(L3_67425, NM(274), SITE(100129)), Value(0.5)}; invoke(t148406, NM(233), SITE(100130), t148407, uint32_t(2)); }); }); set(c2_67422, NM(25), t148408, SITE(100131)); t148408; });
{ double e_67429 = 0.0;
for (; (e_67429 < 6.0); (e_67429 = (e_67429 + 1.0))) {
(void)({ const Value t148410 = c2_67422; ({ const Value t148411[] = {({ const Value t148412[] = {Value(({ double t148415 = ({ double t148413 = (num(get(i_67420, NM(77), SITE(100132))) - 160.0); (t148413 + (e_67429 * 60.0)); }); (t148415 + (8.0 * std::sin(({ double t148414 = (num(get(K_67419, NM(123), SITE(100133))) * 0.4); (t148414 + e_67429); })))); })), get(i_67420, NM(108), SITE(100134))}; call(PX_67423, undefined, t148412, uint32_t(2)); }), ({ Value t148417 = add(({ const Value t148416[] = {y_67426, add(get(i_67420, NM(108), SITE(100135)), Value(40.0))}; call(PY_67424, undefined, t148416, uint32_t(2)); }), Value(1.0)); add(t148417, Value(double(i32(e_67429) & i32(1.0)))); }), Value((50.0 * num(get(T4_67421, NM(235), SITE(100136))))), Value(1.2)}; invoke(t148410, NM(44), SITE(100137), t148411, uint32_t(4)); }); });
} }
}
}
}
{ double j_67430 = 0.0;
for (; (j_67430 < 6.0); (j_67430 = (j_67430 + 1.0))) {
(void)({ const Value t148419 = K_67419; ({ const Value t148420[] = {((j_67430 < 4.0) ? TX(7955) : TX(7954)), Value(({ double t148421 = (num(get(i_67420, NM(77), SITE(100138))) - 40.0); (t148421 + (j_67430 * 15.0)); })), get(i_67420, NM(108), SITE(100139)), made(SHAPE(1730), {Value((truthy(double(i32(j_67430) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67419, NM(123), SITE(100140))})}; invoke(t148419, NM(946), SITE(100141), t148420, uint32_t(4)); }); });
} }
return undefined;
}
// domes 71145
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value K_67457 = c[0]; Value i_67458 = c[1]; Value T4_67459 = c[2]; 
Value P14_67460 = ({ const Value t148539[] = {K_67457, i_67458, T4_67459}; call(G.at5_2178, undefined, t148539, uint32_t(3)); }); double n3_67461 = (3.0 + double(i32((num(({ const Value t148540 = T4_67459; ({ const Value t148541[] = {Value(1.0)}; invoke(t148540, NM(126), SITE(100223), t148541, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67462 = 1.5;
{ double e_67463 = 0.0;
for (; (e_67463 < n3_67461); (e_67463 = (e_67463 + 1.0))) {
{
double x_67464 = ({ double t148545 = ((e_67463 - (n3_67461 / 2.0)) * 34.0); (t148545 + (10.0 * num(({ const Value t148543 = T4_67459; ({ const Value t148544[] = {Value((e_67463 + 4.0))}; invoke(t148543, NM(126), SITE(100224), t148544, uint32_t(1)); }); })))); }); double R3_67465 = ((6.0 + (5.0 * num(({ const Value t148546 = T4_67459; ({ const Value t148547[] = {Value((e_67463 + 9.0))}; invoke(t148546, NM(126), SITE(100225), t148547, uint32_t(1)); }); })))) * k_67462); Value l_67466 = Value(array());
{ double q2_67467 = 0.0;
for (; (q2_67467 <= 10.0); (q2_67467 = (q2_67467 + 1.0))) {
{
double a2_67468 = (M_PI * (1.0 - (q2_67467 / 10.0)));
(void)({ const Value t148549 = l_67466; ({ const Value t148550[] = {listed({Value((x_67464 + (std::cos(a2_67468) * R3_67465))), Value(((R3_67465 * 0.7) + (std::sin(a2_67468) * R3_67465)))})}; invoke(t148549, NM(2), SITE(100226), t148550, uint32_t(1)); }); });
}
} }
(void)({ const Value t148551 = P14_67460; ({ const Value t148552[] = {Value((x_67464 - (R3_67465 * 0.96))), Value((-4.0)), Value((R3_67465 * 1.92)), Value(((R3_67465 * 0.7) + 4.0)), ({ const Value t148553 = T4_67459; ({ const Value t148554[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148553, NM(240), SITE(100227), t148554, uint32_t(1)); }); }), Value(false)}; invoke(t148551, NM(82), SITE(100228), t148552, uint32_t(6)); }); });
(void)({ const Value t148555 = P14_67460; ({ const Value t148556[] = {l_67466, ({ const Value t148557 = T4_67459; ({ const Value t148558[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148557, NM(240), SITE(100229), t148558, uint32_t(1)); }); }), Value(false)}; invoke(t148555, NM(245), SITE(100230), t148556, uint32_t(3)); }); });
(void)({ const Value t148559 = P14_67460; ({ const Value t148560[] = {({ Arr* t148561 = array(4); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.3))), Value((-4.0))})); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.3))), Value((R3_67465 * 0.7))})); spread(t148561, ({ const Value t148562 = l_67466; ({ const Value t148563[] = {Value(function(w10976, "", 1, {Value(x_67464), Value(R3_67465)}, 2))}; invoke(t148562, NM(52), SITE(100231), t148563, uint32_t(1)); }); })); t148561->push(listed({Value((x_67464 + (R3_67465 * 0.96))), Value((-4.0))})); Value{t148561}; }), ({ const Value t148564[] = {K_67457}; call(G.SKIRT_2175, undefined, t148564, uint32_t(1)); }), Value(false)}; invoke(t148559, NM(245), SITE(100232), t148560, uint32_t(3)); }); });
(void)({ const Value t148565 = P14_67460; ({ const Value t148566[] = {listed({listed({listed({Value(x_67464), Value((R3_67465 * 0.75))}), listed({Value(x_67464), Value((R3_67465 * 1.7))})})}), ({ const Value t148567[] = {K_67457}; call(G.SKIRT_2175, undefined, t148567, uint32_t(1)); }), Value(0.8)}; invoke(t148565, NM(246), SITE(100233), t148566, uint32_t(3)); }); });
(void)({ const Value t148568[] = {K_67457, ({ const Value t148569 = get(K_67457, NM(171), SITE(100234)); ({ const Value t148570[] = {({ const Value t148571 = T4_67459; ({ const Value t148572[] = {Value((e_67463 + 30.0))}; invoke(t148571, NM(126), SITE(100235), t148572, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148569, NM(101), SITE(100236), t148570, uint32_t(4)); }); }), Value(function(w10977, "", 0, {P14_67460, Value(x_67464), Value(R3_67465), K_67457}, 2))}; call(G.show_2143, undefined, t148568, uint32_t(3)); });
}
} }
return undefined;
}
// lit6 72030
Value f11030(Value q2_67806, Value K_67791, Value T4_67794, Value L3_67802) { 
return ({ const Value t149706 = K_67791; ({ const Value t149707[] = {({ const Value t149708 = K_67791; ({ const Value t149709[] = {({ const Value t149710 = T4_67794; ({ const Value t149711[] = {q2_67806}; invoke(t149710, NM(633), SITE(101012), t149711, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67802, NM(203), SITE(101013)))))}; invoke(t149708, NM(234), SITE(101014), t149709, uint32_t(3)); }); })}; invoke(t149706, NM(233), SITE(101015), t149707, uint32_t(1)); }); });
}
// firewood 72367
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67966 = c[0]; 
const Value t150080 = S37_67966; needObject(t150080); Value P14_67967 = get(t150080, NM(633), SITE(101242)); Value mat5_67968 = get(t150080, NM(240), SITE(101243)); Value r_67969 = get(t150080, NM(126), SITE(101244)); Value K_67970 = get(t150080, NM(988), SITE(101245));
{ double e_67971 = 0.0;
for (; (e_67971 < 4.0); (e_67971 = (e_67971 + 1.0))) {
{
double x_67972 = ((-2.0) + (e_67971 * 0.92)); double y_67973 = ((e_67971 == 3.0) ? 0.5 : 0.0); double w_67974 = 0.8;
(void)({ const Value t150082 = P14_67967; ({ const Value t150083[] = {listed({listed({Value((x_67972 - (w_67974 / 2.0))), Value(y_67973)}), listed({Value(((x_67972 - (w_67974 / 2.0)) - 0.04)), Value((y_67973 + 0.5))}), listed({Value(((x_67972 + (w_67974 / 2.0)) + 0.04)), Value((y_67973 + 0.52))}), listed({Value((x_67972 + (w_67974 / 2.0))), Value(y_67973)})}), ({ const Value t150084[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150085[] = {Value(e_67971)}; call(r_67969, undefined, t150085, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67968, undefined, t150084, uint32_t(1)); })}; invoke(t150082, NM(245), SITE(101246), t150083, uint32_t(2)); }); });
if (truthy(get(S37_67966, NM(30), SITE(101247)))) {
{
Value l_67975 = Value(array());
{ double k_67976 = 0.0;
for (; (k_67976 < 5.0); (k_67976 = (k_67976 + 1.0))) {
(void)({ const Value t150087 = l_67975; ({ const Value t150088[] = {listed({listed({Value((x_67972 - (w_67974 / 2.0))), Value(((y_67973 + 0.08) + (k_67976 * 0.09)))}), listed({Value((x_67972 + (w_67974 / 2.0))), Value(((y_67973 + 0.1) + (k_67976 * 0.085)))})})}; invoke(t150087, NM(2), SITE(101248), t150088, uint32_t(1)); }); });
} }
(void)({ const Value t150089 = P14_67967; ({ const Value t150090[] = {l_67975, ({ const Value t150091[] = {S37_67966, Value(0.28)}; call(G.K__2207, undefined, t150091, uint32_t(2)); }), Value(0.7)}; invoke(t150089, NM(246), SITE(101249), t150090, uint32_t(3)); }); });
(void)({ const Value t150092 = P14_67967; ({ const Value t150093[] = {listed({listed({listed({Value((x_67972 - 0.2)), Value(y_67973)}), listed({Value((x_67972 - 0.2)), Value((y_67973 + 0.5))})}), listed({listed({Value((x_67972 + 0.22)), Value(y_67973)}), listed({Value((x_67972 + 0.22)), Value((y_67973 + 0.5))})})}), ({ const Value t150094[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67968, undefined, t150094, uint32_t(1)); }), Value(1.1)}; invoke(t150092, NM(246), SITE(101250), t150093, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150095 = S37_67966; ({ const Value t150096[] = {Value(function(w11083, "", 0, {P14_67967, mat5_67968}, 2))}; invoke(t150095, NM(1034), SITE(101251), t150096, uint32_t(1)); }); });
(void)({ const Value t150097 = S37_67966; ({ const Value t150098[] = {Value(function(w11084, "", 0, {K_67970, S37_67966}, 2))}; invoke(t150097, NM(1034), SITE(101252), t150098, uint32_t(1)); }); });
return undefined;
}
// function 72520
Value w11105(const Call& c) { (void)c;   const Value P14_68043 = c.fn->held_()[0]; const Value mat5_68044 = c.fn->held_()[1]; const Value S37_68042 = c.fn->held_()[2];   
(void)({ const Value t150355 = P14_68043; ({ const Value t150356[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150357[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68044, undefined, t150357, uint32_t(1)); }), Value(false)}; invoke(t150355, NM(82), SITE(101414), t150356, uint32_t(6)); }); });
{ double e_68046 = 0.0;
for (; (e_68046 < 8.0); (e_68046 = (e_68046 + 1.0))) {
{
double x_68047 = ((-1.45) + (e_68046 * 0.41)); Value q2_68048 = ({ Value t150360 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150360, Jmod(num(({ double t150359 = e_68046; add(Value(t150359), get(S37_68042, NM(110), SITE(101415))); })), 3.0)); });
(void)({ const Value t150361 = P14_68043; ({ const Value t150362[] = {listed({listed({Value((x_68047 - 0.19)), Value(0.82)}), listed({Value((x_68047 - 0.05)), Value(0.92)}), listed({Value((x_68047 + 0.12)), Value(0.84)}), listed({Value((x_68047 + 0.2)), Value(0.92)}), listed({Value((x_68047 + 0.2)), Value(0.76)}), listed({Value((x_68047 + 0.12)), Value(0.8)}), listed({Value((x_68047 - 0.05)), Value(0.75)})}), ({ const Value t150363[] = {q2_68048}; call(mat5_68044, undefined, t150363, uint32_t(1)); })}; invoke(t150361, NM(245), SITE(101416), t150362, uint32_t(2)); }); });
}
} }
(void)f2676(S37_68042, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// near6 72785
Value w11133(const Call& c) { (void)c;     Value K_68134 = c[0]; 
return Value(function(w11134, "", 1, {K_68134}, 2));
}
// blob2 72925
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68253 = c[0]; Value x_68254 = c[1]; Value y_68255 = c[2]; Value rx_68256 = c[3]; Value ry_68257 = c[4]; Value n3_68258 = c[5]; Value t150857 = c[6]; if (t150857.undef()) t150857 = Value(0.16); Value rough_68259 = t150857; 
Value l_68260 = Value(array());
if (!truthy(G.FINE2_2250)) {
(void)(n3_68258 = Value(Jmax(5.0, std::ceil((num(n3_68258) * 0.6)))));
} else {
if (((less(rx_68256, Value(1.0), 1) && less(rough_68259, Value(0.28), 3)) && less(n3_68258, Value(20.0), 0))) {
{
(void)(n3_68258 = Value(((num(n3_68258) * 2.0) + 1.0)));
(void)(rough_68259 = Value((num(rough_68259) * 0.62)));
}
}
}
{ double e_68261 = 0.0;
for (; ({ double t150859 = e_68261; less(Value(t150859), n3_68258, 0); }); (e_68261 = (e_68261 + 1.0))) {
{
double a2_68262 = ({ double t150861 = ({ double t150860 = e_68261; (t150860 / num(n3_68258)); }); (t150861 * G.TAU39_2227); }); double k_68263 = ({ double t150864 = (1.0 + (({ Value t150863 = rough_68259; (num(t150863) * (num(({ const Value t150862[] = {s2_68253, Value(e_68261), n3_68258}; call(G.hash_224, undefined, t150862, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150864 - (truthy(double(i32(e_68261) & i32(1.0))) ? (num(rough_68259) * 0.5) : 0.0)); });
(void)({ const Value t150865 = l_68260; ({ const Value t150866[] = {listed({add(x_68254, Value(((std::cos(a2_68262) * num(rx_68256)) * k_68263))), Value(Jmax(0.01, num(add(y_68255, Value(((std::sin(a2_68262) * num(ry_68257)) * k_68263))))))})}; invoke(t150865, NM(2), SITE(101718), t150866, uint32_t(1)); }); });
}
} }
return l_68260;
}
// banyan 73074
Value w11178(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151046[] = {Value(5.0), ({ const Value t151047[] = {G.banyan_2259}; call(G.mid3_2263, undefined, t151047, uint32_t(1)); })}; call(G.set6_2246, undefined, t151046, uint32_t(2)); });
}
// sampans 74134
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68695 = c[0]; Value i_68696 = c[1]; Value T4_68697 = c[2]; 
const Value t152020 = T4_68697; needObject(t152020); Value r_68698 = get(t152020, NM(126), SITE(102407)); const Value t152021 = K_68695; needObject(t152021); Value c2_68699 = get(t152021, NM(128), SITE(102408)); double end_68700 = (less(({ Value t152024; t152024 = ({ const Value t152028 = get(({ Value t152027 = get(K_68695, NM(372), SITE(102411)); element(t152027, get(({ const Value t152025 = get(K_68695, NM(119), SITE(102412)); ({ const Value t152026[] = {get(i_68696, NM(77), SITE(102413)), Value(12.0)}; invoke(t152025, NM(53), SITE(102414), t152026, uint32_t(2)); }); }), NM(376), SITE(102415))); }), NM(421), SITE(102416)); if (t152028.none()) goto L152023; get(t152028, NM(422), SITE(102417)); }); L152023: t152024; }), Value(1.0), 1) ? (num(({ const Value t152022[] = {get(K_68695, NM(119), SITE(102409)), get(i_68696, NM(77), SITE(102410))}; call(G.far2_475, undefined, t152022, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68700 < 130.0)) {
return undefined;
}
{ double j_68701 = 0.0;
for (; (j_68701 < 4.0); (j_68701 = (j_68701 + 1.0))) {
{
const Value t152034 = listOf((truthy(get(K_68695, NM(523), SITE(102419))) ? listed({Value(((j_68701 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68701) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152030[] = {({ Value t152032 = get(K_68695, NM(123), SITE(102418)); add(t152032, Value((300.0 * num(({ const Value t152031[] = {Value((4.0 + j_68701))}; call(r_68698, undefined, t152031, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152033[] = {Value(j_68701)}; call(r_68698, undefined, t152033, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2033, undefined, t152030, uint32_t(4)); }))); Value run9_68702 = element(t152034, 0.0); Value off3_68703 = element(t152034, 1.0); Value turned3_68704 = element(t152034, 2.0); Value z_68705 = (truthy(get(K_68695, NM(523), SITE(102421))) ? get(i_68696, NM(108), SITE(102420)) : add(Value((104.0 + (((end_68700 - 104.0) * j_68701) / 3.0))), off3_68703)); double m3_68706 = ({ Value t152035 = get(K_68695, NM(181), SITE(102422)); (num(t152035) / num(add(z_68705, get(K_68695, NM(285), SITE(102423))))); }); Value P14_68707 = ({ const Value t152036[] = {K_68695, ({ const Value t152037 = K_68695; ({ const Value t152038[] = {add(get(i_68696, NM(77), SITE(102424)), run9_68702), z_68705}; invoke(t152037, NM(296), SITE(102425), t152038, uint32_t(2)); }); }), ({ const Value t152039 = K_68695; ({ const Value t152040[] = {({ const Value t152041[] = {K_68695}; call(G.level_2288, undefined, t152041, uint32_t(1)); }), z_68705}; invoke(t152039, NM(297), SITE(102426), t152040, uint32_t(2)); }); }), Value(m3_68706), get(T4_68697, NM(48), SITE(102427)), ({ const Value t152042[] = {turned3_68704, Value(0.4)}; call(G.broad_2035, undefined, t152042, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152036, uint32_t(6)); });
(void)({ const double t152043 = 0.9; set(c2_68699, NM(162), Value(t152043), SITE(102428)); t152043; });
bool barge_68708 = ((j_68701 == 3.0) && less(({ const Value t152044[] = {Value(9.0)}; call(r_68698, undefined, t152044, uint32_t(1)); }), Value(0.7), 0));
if (barge_68708) {
{
(void)({ const Value t152045 = P14_68707; ({ const Value t152046[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152047 = T4_68697; ({ const Value t152048[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152047, NM(240), SITE(102429), t152048, uint32_t(1)); }); })}; invoke(t152045, NM(481), SITE(102430), t152046, uint32_t(2)); }); });
(void)({ const Value t152049 = P14_68707; ({ const Value t152050[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152051 = T4_68697; ({ const Value t152052[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152051, NM(240), SITE(102431), t152052, uint32_t(1)); }); })}; invoke(t152049, NM(82), SITE(102432), t152050, uint32_t(5)); }); });
(void)({ const Value t152053 = P14_68707; ({ const Value t152054[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152055 = T4_68697; ({ const Value t152056[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152055, NM(240), SITE(102433), t152056, uint32_t(1)); }); })}; invoke(t152053, NM(245), SITE(102434), t152054, uint32_t(2)); }); });
(void)({ const Value t152057 = P14_68707; ({ const Value t152058[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152059[] = {K_68695, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152059, uint32_t(3)); })}; invoke(t152057, NM(82), SITE(102435), t152058, uint32_t(5)); }); });
(void)({ const Value t152060 = P14_68707; ({ const Value t152061[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152062 = T4_68697; ({ const Value t152063[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152062, NM(240), SITE(102436), t152063, uint32_t(1)); }); })}; invoke(t152060, NM(231), SITE(102437), t152061, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152064[] = {K_68695, P14_68707, Value(0.0), Value(7.0), ({ const Value t152065 = T4_68697; ({ const Value t152066[] = {({ Value t152067 = G.TEAK_2277; element(t152067, j_68701); })}; invoke(t152065, NM(240), SITE(102438), t152066, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t152064, uint32_t(5)); });
if ((m3_68706 > 1.6)) {
{
Value Q2_68709 = ({ const Value t152068[] = {K_68695, ({ const Value t152069 = P14_68707; ({ const Value t152070[] = {Value((-2.4))}; invoke(t152069, NM(83), SITE(102439), t152070, uint32_t(1)); }); }), ({ const Value t152071 = P14_68707; ({ const Value t152072[] = {Value(0.6)}; invoke(t152071, NM(241), SITE(102440), t152072, uint32_t(1)); }); }), Value(m3_68706), get(T4_68697, NM(48), SITE(102441)), get(P14_68707, NM(114), SITE(102442))}; call(G.pen5_2238, undefined, t152068, uint32_t(6)); }); double w_68710 = (std::sin(({ double t152073 = (num(get(K_68695, NM(123), SITE(102443))) * 1.6); (t152073 + j_68701); })) * 0.2);
(void)({ const Value t152074 = Q2_68709; ({ const Value t152075[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152076 = T4_68697; ({ const Value t152077[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152076, NM(240), SITE(102444), t152077, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68706)))}; invoke(t152074, NM(246), SITE(102445), t152075, uint32_t(3)); }); });
(void)({ const Value t152078 = Q2_68709; ({ const Value t152079[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68710 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68710 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152080 = T4_68697; ({ const Value t152081[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152080, NM(240), SITE(102446), t152081, uint32_t(1)); }); })}; invoke(t152078, NM(245), SITE(102447), t152079, uint32_t(2)); }); });
(void)({ const Value t152082 = Q2_68709; ({ const Value t152083[] = {listed({listed({listed({Value((0.2 + (w_68710 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68710)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68710)), Value(1.9)}), listed({Value((1.8 - w_68710)), Value((-0.7))})})}), get(T4_68697, NM(48), SITE(102448)), Value(1.0)}; invoke(t152082, NM(246), SITE(102449), t152083, uint32_t(3)); }); });
(void)({ const Value t152084[] = {K_68695, ({ const Value t152085 = Q2_68709; ({ const Value t152086[] = {Value((0.1 + (w_68710 * 0.4)))}; invoke(t152085, NM(83), SITE(102450), t152086, uint32_t(1)); }); }), ({ const Value t152087 = P14_68707; ({ const Value t152088[] = {Value(0.6)}; invoke(t152087, NM(241), SITE(102451), t152088, uint32_t(1)); }); }), Value(m3_68706), Value(1.62), Value(0.3), z_68705}; call(G.cone4_2279, undefined, t152084, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152089 = P14_68707; ({ const Value t152090[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152091 = K_68695; ({ const Value t152092[] = {({ const Value t152093 = K_68695; ({ const Value t152094[] = {get(get(K_68695, NM(171), SITE(102452)), NM(48), SITE(102453)), G.WHITE12_2228, Value((0.4 * num(get(get(K_68695, NM(171), SITE(102454)), NM(263), SITE(102455)))))}; invoke(t152093, NM(234), SITE(102456), t152094, uint32_t(3)); }); }), Value(0.35)}; invoke(t152091, NM(233), SITE(102457), t152092, uint32_t(2)); }); }), Value(0.8)}; invoke(t152089, NM(246), SITE(102458), t152090, uint32_t(3)); }); });
if (less(get(get(K_68695, NM(171), SITE(102459)), NM(203), SITE(102460)), Value(0.01), 1)) {
(void)({ const Value t152095[] = {K_68695, P14_68707, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2275, Value(0.9), Value(2.0)}; call(G.lampRow_2289, undefined, t152095, uint32_t(6)); });
}
}
} }
return undefined;
}
// monkeys 74857
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69247 = c[0]; Value q2_69248 = c[1]; Value T4_69249 = c[2]; 
double n3_69250 = (3.0 + double(i32((num(({ const Value t153667 = T4_69249; ({ const Value t153668[] = {Value(1.0)}; invoke(t153667, NM(126), SITE(103526), t153668, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69251 = 0.0;
for (; (j_69251 < n3_69250); (j_69251 = (j_69251 + 1.0))) {
{
bool go4_69252 = less(({ const Value t153670 = T4_69249; ({ const Value t153671[] = {Value((3.0 + j_69251))}; invoke(t153670, NM(126), SITE(103527), t153671, uint32_t(1)); }); }), Value(0.35), 0); double u_69253 = ({ double t153672 = (num(get(K_69247, NM(123), SITE(103528))) * 0.3); (t153672 + (j_69251 * 2.0)); }); Value X_69254 = add(({ Value t153673 = get(q2_69248, NM(77), SITE(103529)); add(t153673, Value(((j_69251 - (n3_69250 / 2.0)) * 1.5))); }), Value((go4_69252 ? (std::sin(u_69253) * 3.0) : 0.0)));
(void)({ const Value t153674 = K_69247; ({ const Value t153675[] = {(go4_69252 ? TX(1037) : TX(581)), X_69254, get(q2_69248, NM(108), SITE(103530)), made(SHAPE(1781), {Value((go4_69252 ? ((std::cos(u_69253) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69251) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69252 ? Value(((((std::sin(u_69253) * 3.0) * ((std::cos(u_69253) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153677 = (num(({ const Value t153676 = get(q2_69248, NM(110), SITE(103531)); truthy(t153676) ? t153676 : Value(1.0); })) * 7.0); (t153677 + j_69251); })), (go4_69252 ? Value(0.0) : ({ const Value t153678[] = {Value(std::sin(({ double t153679 = (num(get(K_69247, NM(123), SITE(103532))) * 0.17); (t153679 + (j_69251 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t153678, uint32_t(3)); })), ({ Value t153680 = listed({TX(8071), TX(8072), TX(8073)}); element(t153680, Jmod(j_69251, 3.0)); }), TX(8074), Value(({ double t153681 = (num(get(K_69247, NM(123), SITE(103533))) * 1.5); (t153681 + j_69251); }))})}; invoke(t153674, NM(946), SITE(103534), t153675, uint32_t(4)); }); });
}
} }
(void)({ const Value t153683 = ({ const Value t153682[] = {K_69247, get(T4_69249, NM(7), SITE(103535)), get(T4_69249, NM(8), SITE(103536)), get(T4_69249, NM(235), SITE(103537)), get(T4_69249, NM(239), SITE(103538))}; call(G.pen5_2238, undefined, t153682, uint32_t(5)); }); ({ const Value t153684[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153685 = T4_69249; ({ const Value t153686[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153685, NM(161), SITE(103539), t153686, uint32_t(1)); }); })}; invoke(t153683, NM(245), SITE(103540), t153684, uint32_t(2)); }); });
return undefined;
}
// basketboats 74927
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69293 = c[0]; Value q2_69294 = c[1]; Value T4_69295 = c[2]; 
Value P14_69296 = ({ const Value t153815[] = {K_69293, get(T4_69295, NM(7), SITE(103642)), get(T4_69295, NM(8), SITE(103643)), get(T4_69295, NM(235), SITE(103644)), get(T4_69295, NM(239), SITE(103645))}; call(G.pen5_2238, undefined, t153815, uint32_t(5)); }); Value f3_69297 = get(T4_69295, NM(161), SITE(103646)); double n3_69298 = (3.0 + double(i32((num(({ const Value t153816 = T4_69295; ({ const Value t153817[] = {Value(1.0)}; invoke(t153816, NM(126), SITE(103647), t153817, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153818 = 0.9; set(get(K_69293, NM(128), SITE(103648)), NM(162), Value(t153818), SITE(103649)); t153818; });
{ double j_69299 = 0.0;
for (; (j_69299 < n3_69298); (j_69299 = (j_69299 + 1.0))) {
{
double a2_69300 = ((j_69299 - (n3_69298 / 2.0)) * 2.6);
(void)({ const Value t153820 = P14_69296; ({ const Value t153821[] = {listed({listed({Value((a2_69300 - 1.05)), Value(0.0)}), listed({Value((a2_69300 - 1.0)), Value(0.82), Value(a2_69300), Value(0.85)}), listed({Value((a2_69300 + 1.0)), Value(0.82), Value((a2_69300 + 1.05)), Value(0.0)})}), ({ const Value t153822[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69297, undefined, t153822, uint32_t(1)); })}; invoke(t153820, NM(481), SITE(103650), t153821, uint32_t(2)); }); });
if (less(get(T4_69295, NM(235), SITE(103651)), Value(3.4), 1)) {
for (Walk t153823(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153823.next();) { Value u_69301 = t153823.now();
(void)({ const Value t153824 = P14_69296; ({ const Value t153825[] = {listed({listed({add(Value(a2_69300), u_69301), Value(0.02)}), listed({Value((a2_69300 + (num(u_69301) * 0.7))), Value(0.5), Value((a2_69300 + (num(u_69301) * 0.3))), Value(0.82)})}), null, ({ const Value t153826 = K_69293; ({ const Value t153827[] = {G.BLACK11_2230, Value(0.2)}; invoke(t153826, NM(233), SITE(103652), t153827, uint32_t(2)); }); })}; invoke(t153824, NM(481), SITE(103653), t153825, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69302 = ({ Value t153828 = add(get(q2_69294, NM(77), SITE(103654)), Value(7.0)); add(t153828, Value((3.0 * std::sin((num(get(K_69293, NM(123), SITE(103655))) * 0.1))))); }); const Value t153830 = listOf(({ const Value t153829[] = {K_69293, X_69302, get(q2_69294, NM(108), SITE(103656))}; call(G.foot4_2280, undefined, t153829, uint32_t(3)); })); Value x_69303 = element(t153830, 0.0); Value y_69304 = element(t153830, 1.0); Value m3_69305 = element(t153830, 2.0); Value Q2_69306 = ({ const Value t153831[] = {K_69293, x_69303, y_69304, m3_69305, get(T4_69295, NM(239), SITE(103657))}; call(G.pen5_2238, undefined, t153831, uint32_t(5)); });
(void)({ const Value t153832 = K_69293; ({ const Value t153833[] = {X_69302, get(q2_69294, NM(108), SITE(103658)), ({ Obj* t153834 = object(3); copyInto(t153834, ({ const Value t153835 = K_69293; ({ const Value t153836[] = {get(q2_69294, NM(110), SITE(103659))}; invoke(t153835, NM(353), SITE(103660), t153836, uint32_t(1)); }); })); t153834->put(NM(111), Value((num(get(K_69293, NM(123), SITE(103661))) * 2.4))); t153834->put(NM(114), Value(((std::cos((num(get(K_69293, NM(123), SITE(103662))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153834}; })}; invoke(t153832, NM(125), SITE(103663), t153833, uint32_t(3)); }); });
(void)({ const Value t153837 = Q2_69306; ({ const Value t153838[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153839[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69297, undefined, t153839, uint32_t(1)); })}; invoke(t153837, NM(481), SITE(103664), t153838, uint32_t(2)); }); });
}
return undefined;
}
// pearlfarm 76118
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69577 = c[0]; Value i_69578 = c[1]; Value T4_69579 = c[2]; 
const Value t154521 = K_69577; needObject(t154521); Value c2_69580 = get(t154521, NM(128), SITE(104087)); const Value t154522 = T4_69579; needObject(t154522); Value r_69581 = get(t154522, NM(126), SITE(104088));
{ double j_69583 = 0.0;
for (; (j_69583 < 5.0); (j_69583 = (j_69583 + 1.0))) {
{
Value z_69584 = ({ Value t154524 = get(i_69578, NM(108), SITE(104089)); add(t154524, Value((j_69583 * 22.0))); }); double m3_69585 = ({ Value t154525 = get(K_69577, NM(181), SITE(104090)); (num(t154525) / num(add(z_69584, get(K_69577, NM(285), SITE(104091))))); }); Value y_69586 = ({ const Value t154526 = K_69577; ({ const Value t154527[] = {Value(0.0), z_69584}; invoke(t154526, NM(297), SITE(104092), t154527, uint32_t(2)); }); }); Value dark5_69587 = Value(array());
{ double e_69588 = (-26.0);
for (; (e_69588 <= 26.0); (e_69588 = (e_69588 + 1.0))) {
{
Value x_69589 = ({ const Value t154529 = K_69577; ({ const Value t154530[] = {({ Value t154532 = ({ Value t154531 = get(i_69578, NM(77), SITE(104093)); add(t154531, Value((e_69588 * 2.9))); }); add(t154532, Value((double(i32(j_69583) & i32(1.0)) * 1.4))); }), z_69584}; invoke(t154529, NM(296), SITE(104094), t154530, uint32_t(2)); }); });
if ((less(x_69589, Value((num(get(get(K_69577, NM(82), SITE(104095)), NM(7), SITE(104096))) - 4.0)), 1) && less(x_69589, add(get(K_69577, NM(300), SITE(104097)), Value(4.0)), 0))) {
(void)({ const Value t154533 = dark5_69587; ({ const Value t154534[] = {listed({x_69589, add(y_69586, Value((0.5 * std::sin(({ double t154536 = ({ double t154535 = (num(get(K_69577, NM(123), SITE(104098))) * 1.1); (t154535 + (e_69588 * 0.7)); }); (t154536 + j_69583); })))))})}; invoke(t154533, NM(2), SITE(104099), t154534, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154537 = c2_69580; invoke(t154537, NM(159), SITE(104100), nullptr, uint32_t(0)); });
for (Walk t154538(dark5_69587); t154538.next();) { const Value t154539 = listOf(t154538.now()); Value x_69590 = element(t154539, 0.0); Value yy_69591 = element(t154539, 1.0);
{
(void)({ const Value t154540 = c2_69580; ({ const Value t154541[] = {add(add(x_69590, Value((0.42 * m3_69585))), Value(0.5)), yy_69591}; invoke(t154540, NM(166), SITE(104101), t154541, uint32_t(2)); }); });
(void)({ const Value t154542 = c2_69580; ({ const Value t154543[] = {x_69590, yy_69591, Value(((0.42 * m3_69585) + 0.5)), Value(0.0), Value(G.TAU40_2304)}; invoke(t154542, NM(175), SITE(104102), t154543, uint32_t(5)); }); });
}
}
(void)({ const Value t154546 = ({ const Value t154544 = T4_69579; ({ const Value t154545[] = {(truthy(double(i32(j_69583) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154544, NM(240), SITE(104103), t154545, uint32_t(1)); }); }); set(c2_69580, NM(25), t154546, SITE(104104)); t154546; });
(void)({ const Value t154547 = c2_69580; invoke(t154547, NM(161), SITE(104105), nullptr, uint32_t(0)); });
}
} }
Value P14_69582 = ({ const Value t154548[] = {K_69577, ({ const Value t154549 = K_69577; ({ const Value t154550[] = {({ Value t154552 = get(i_69578, NM(77), SITE(104106)); add(t154552, Value(((num(({ const Value t154551[] = {Value(1.0)}; call(r_69581, undefined, t154551, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69578, NM(108), SITE(104107))) - 8.0))}; invoke(t154549, NM(296), SITE(104108), t154550, uint32_t(2)); }); }), ({ const Value t154553 = K_69577; ({ const Value t154554[] = {Value(0.0), Value((num(get(i_69578, NM(108), SITE(104109))) - 8.0))}; invoke(t154553, NM(297), SITE(104110), t154554, uint32_t(2)); }); }), Value(({ Value t154556 = get(K_69577, NM(181), SITE(104111)); (num(t154556) / num(({ double t154555 = (num(get(i_69578, NM(108), SITE(104112))) - 8.0); add(Value(t154555), get(K_69577, NM(285), SITE(104113))); }))); })), get(T4_69579, NM(48), SITE(104114))}; call(G.pen5_2238, undefined, t154548, uint32_t(5)); });
(void)({ const double t154557 = 0.9; set(c2_69580, NM(162), Value(t154557), SITE(104115)); t154557; });
(void)({ const Value t154558[] = {K_69577, ({ const Value t154559 = P14_69582; ({ const Value t154560[] = {Value(0.0)}; invoke(t154559, NM(83), SITE(104116), t154560, uint32_t(1)); }); }), ({ const Value t154561 = P14_69582; ({ const Value t154562[] = {Value(0.0)}; invoke(t154561, NM(241), SITE(104117), t154562, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69582, NM(235), SITE(104118))))), Value((1.6 * num(get(P14_69582, NM(235), SITE(104119)))))}; call(G.mirrorOf_2286, undefined, t154558, uint32_t(5)); });
(void)({ const Value t154563 = P14_69582; ({ const Value t154564[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154565 = T4_69579; ({ const Value t154566[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154565, NM(240), SITE(104120), t154566, uint32_t(1)); }); })}; invoke(t154563, NM(82), SITE(104121), t154564, uint32_t(5)); }); });
(void)({ const Value t154567 = P14_69582; ({ const Value t154568[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154569 = T4_69579; ({ const Value t154570[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154569, NM(240), SITE(104122), t154570, uint32_t(1)); }); })}; invoke(t154567, NM(82), SITE(104123), t154568, uint32_t(5)); }); });
(void)({ const Value t154571 = P14_69582; ({ const Value t154572[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154573 = T4_69579; ({ const Value t154574[] = {({ Value t154576 = G.TIN2_2276; element(t154576, double(i32((num(({ const Value t154575[] = {Value(2.0)}; call(r_69581, undefined, t154575, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154573, NM(240), SITE(104124), t154574, uint32_t(1)); }); })}; invoke(t154571, NM(245), SITE(104125), t154572, uint32_t(2)); }); });
(void)({ const Value t154577 = P14_69582; ({ const Value t154578[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154579[] = {K_69577, Value(0.3), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154579, uint32_t(3)); })}; invoke(t154577, NM(82), SITE(104126), t154578, uint32_t(5)); }); });
if ((less(get(P14_69582, NM(235), SITE(104127)), Value(1.6), 1) && less(get(get(K_69577, NM(171), SITE(104128)), NM(203), SITE(104129)), Value(0.6), 0))) {
(void)({ const Value t154580 = K_69577; ({ const Value t154581[] = {add(({ Value t154583 = get(i_69578, NM(77), SITE(104130)); add(t154583, Value(((num(({ const Value t154582[] = {Value(1.0)}; call(r_69581, undefined, t154582, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69578, NM(108), SITE(104131))) - 8.2)), ({ Obj* t154584 = object(3); copyInto(t154584, ({ const Value t154585 = K_69577; ({ const Value t154586[] = {get(i_69578, NM(106), SITE(104132))}; invoke(t154585, NM(353), SITE(104133), t154586, uint32_t(1)); }); })); t154584->put(NM(113), TX(625)); t154584->put(NM(114), Value(1.0)); Value{t154584}; })}; invoke(t154580, NM(125), SITE(104134), t154581, uint32_t(3)); }); });
}
if (less(get(get(K_69577, NM(171), SITE(104135)), NM(203), SITE(104136)), Value(0.01), 1)) {
(void)({ const Value t154587[] = {K_69577, P14_69582, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2275, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t154587, uint32_t(6)); });
}
return undefined;
}
// horsemen 76818
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70105 = c[0]; Value q2_70106 = c[1]; Value T4_70107 = c[2]; 
double n3_70108 = (1.0 + double(i32((num(({ const Value t156183 = T4_70107; ({ const Value t156184[] = {Value(1.0)}; invoke(t156183, NM(126), SITE(105062), t156184, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70109 = (less(({ const Value t156185 = T4_70107; ({ const Value t156186[] = {Value(2.0)}; invoke(t156185, NM(126), SITE(105063), t156186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70110 = less(({ const Value t156187 = T4_70107; ({ const Value t156188[] = {Value(3.0)}; invoke(t156187, NM(126), SITE(105064), t156188, uint32_t(1)); }); }), Value(0.45), 0); double u_70111 = (run9_70110 ? (Jmod((Jmod(({ double t156191 = (num(get(K_70105, NM(123), SITE(105065))) * 2.0); (t156191 + (num(({ const Value t156189 = T4_70107; ({ const Value t156190[] = {Value(4.0)}; invoke(t156189, NM(126), SITE(105066), t156190, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70112 = 0.0;
for (; (j_70112 < n3_70108); (j_70112 = (j_70112 + 1.0))) {
{
Value X_70113 = ({ Value t156193 = get(q2_70106, NM(77), SITE(105067)); add(t156193, Value((dir_70109 * (u_70111 - (j_70112 * 3.4))))); }); const Value t156195 = listOf(({ const Value t156194[] = {K_70105, X_70113, get(q2_70106, NM(108), SITE(105068))}; call(G.foot4_2280, undefined, t156194, uint32_t(3)); })); Value x_70114 = element(t156195, 0.0); Value y_70115 = element(t156195, 1.0); Value m3_70116 = element(t156195, 2.0); Value P14_70117 = ({ const Value t156196[] = {K_70105, x_70114, y_70115, m3_70116, get(T4_70107, NM(239), SITE(105069)), Value(dir_70109)}; call(G.pen5_2238, undefined, t156196, uint32_t(6)); }); Value f3_70118 = get(T4_70107, NM(161), SITE(105070)); Value a2_70119 = get(get(K_70105, NM(128), SITE(105071)), NM(45), SITE(105072));
if (run9_70110) {
(void)({ Value t156199 = get(K_70105, NM(128), SITE(105073)); ({ const double t156198 = (num(a2_70119) * num(({ const Value t156197[] = {Value(std::fabs(u_70111)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156197, uint32_t(3)); }))); set(t156199, NM(45), Value(t156198), SITE(105074)); t156198; }); });
}
(void)({ const Value t156200 = K_70105; ({ const Value t156201[] = {TX(977), X_70113, get(q2_70106, NM(108), SITE(105075)), made(SHAPE(1788), {Value(dir_70109), (run9_70110 ? Value(((u_70111 * 1.5) + j_70112)) : ({ 0.0; undefined; })), Value((run9_70110 ? 0.0 : (truthy(j_70112) ? 0.8 : 0.1))), ({ Value t156203 = listed({TX(8092), TX(6620), TX(8093), TX(8094)}); element(t156203, Jmod(double(i32(num(({ Value t156202 = get(q2_70106, NM(110), SITE(105076)); add(t156202, Value(j_70112)); }))) & i32(255.0)), 4.0)); }), ({ Value t156204 = get(K_70105, NM(123), SITE(105077)); add(t156204, Value(j_70112)); }), Value(0.84)})}; invoke(t156200, NM(946), SITE(105078), t156201, uint32_t(4)); }); });
double b_70120 = (run9_70110 ? (0.03 * std::sin((u_70111 * 3.0))) : 0.0);
(void)({ const Value t156205 = P14_70117; ({ const Value t156206[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70120))}), listed({Value(0.0), Value((1.18 + b_70120)), Value(0.34), Value((1.3 + b_70120))}), listed({Value(0.3), Value((0.82 + b_70120))}), listed({Value((-0.3)), Value((0.82 + b_70120))})}), ({ const Value t156207[] = {({ Value t156208 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156208, Jmod(j_70112, 3.0)); })}; call(f3_70118, undefined, t156207, uint32_t(1)); })}; invoke(t156205, NM(481), SITE(105079), t156206, uint32_t(2)); }); });
if ((run9_70110 || !truthy(j_70112))) {
{
(void)({ const Value t156209 = P14_70117; ({ const Value t156210[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70120))}), listed({Value(0.26), Value((1.08 + b_70120))}), listed({Value(0.16), Value((0.7 + b_70120))})})}), ({ const Value t156211[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70118, undefined, t156211, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70116))))}; invoke(t156209, NM(246), SITE(105080), t156210, uint32_t(3)); }); });
(void)({ const Value t156212 = P14_70117; ({ const Value t156213[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70120))}), listed({Value((-0.2)), Value((1.92 + b_70120))}), listed({Value(0.12), Value((1.94 + b_70120))}), listed({Value(0.18), Value((1.3 + b_70120))})}), ({ const Value t156214[] = {({ Value t156216 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156216, Jmod(double(i32(num(({ Value t156215 = get(q2_70106, NM(110), SITE(105081)); add(t156215, Value(j_70112)); }))) & i32(255.0)), 3.0)); })}; call(f3_70118, undefined, t156214, uint32_t(1)); })}; invoke(t156212, NM(245), SITE(105082), t156213, uint32_t(2)); }); });
(void)({ const Value t156217 = P14_70117; ({ const Value t156218[] = {Value(0.0), Value((2.1 + b_70120)), Value(0.13), ({ const Value t156219[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70118, undefined, t156219, uint32_t(1)); })}; invoke(t156217, NM(231), SITE(105083), t156218, uint32_t(4)); }); });
(void)({ const Value t156220 = P14_70117; ({ const Value t156221[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70120))}), listed({Value((-0.13)), Value((2.28 + b_70120))}), listed({Value(0.13), Value((2.28 + b_70120))}), listed({Value(0.15), Value((2.1 + b_70120))})}), ({ const Value t156222[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70118, undefined, t156222, uint32_t(1)); })}; invoke(t156220, NM(245), SITE(105084), t156221, uint32_t(2)); }); });
(void)({ const Value t156223 = P14_70117; ({ const Value t156224[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70120))}), listed({Value(0.5), Value((1.5 + b_70120))})})}), ({ const Value t156225[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70118, undefined, t156225, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70116))))}; invoke(t156223, NM(246), SITE(105085), t156224, uint32_t(3)); }); });
}
}
(void)({ const Value t156226 = a2_70119; set(get(K_70105, NM(128), SITE(105086)), NM(45), t156226, SITE(105087)); t156226; });
}
} }
return undefined;
}
// teapickers 76891
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70152 = c[0]; Value q2_70153 = c[1]; Value T4_70154 = c[2]; 
double n3_70155 = (5.0 + double(i32((num(({ const Value t156309 = T4_70154; ({ const Value t156310[] = {Value(1.0)}; invoke(t156309, NM(126), SITE(105144), t156310, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70156 = get(T4_70154, NM(161), SITE(105145)); const Value t156311 = K_70152; needObject(t156311); Value c2_70157 = get(t156311, NM(128), SITE(105146));
{ double j_70158 = 0.0;
for (; (j_70158 < n3_70155); (j_70158 = (j_70158 + 1.0))) {
{
Value X_70159 = ({ Value t156316 = ({ Value t156313 = get(q2_70153, NM(77), SITE(105147)); add(t156313, Value(((j_70158 - (n3_70155 / 2.0)) * 2.3))); }); add(t156316, Value((0.7 * num(({ const Value t156314 = T4_70154; ({ const Value t156315[] = {Value((3.0 + j_70158))}; invoke(t156314, NM(126), SITE(105148), t156315, uint32_t(1)); }); }))))); }); Value z_70160 = ({ Value t156317 = get(q2_70153, NM(108), SITE(105149)); add(t156317, Value((Jmod(j_70158, 3.0) * 0.9))); });
(void)({ const Value t156318 = K_70152; ({ const Value t156319[] = {X_70159, z_70160, ({ Obj* t156320 = object(4); copyInto(t156320, ({ const Value t156321 = K_70152; ({ const Value t156322[] = {Value(({ double t156323 = (num(get(q2_70153, NM(110), SITE(105150))) * 3.0); (t156323 + j_70158); }))}; invoke(t156321, NM(353), SITE(105151), t156322, uint32_t(1)); }); })); t156320->put(NM(113), ((std::sin(({ double t156324 = (num(get(K_70152, NM(123), SITE(105152))) * 0.3); (t156324 + (j_70158 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156320->put(NM(114), Value((truthy(Jmod(j_70158, 4.0)) ? 1.0 : (-1.0)))); t156320->put(NM(135), Value(0.96)); Value{t156320}; })}; invoke(t156318, NM(125), SITE(105153), t156319, uint32_t(3)); }); });
const Value t156326 = listOf(({ const Value t156325[] = {K_70152, X_70159, z_70160}; call(G.foot4_2280, undefined, t156325, uint32_t(3)); })); Value x_70161 = element(t156326, 0.0); Value y_70162 = element(t156326, 1.0); Value m3_70163 = element(t156326, 2.0); Value P14_70164 = ({ const Value t156327[] = {K_70152, x_70161, y_70162, m3_70163, get(T4_70154, NM(239), SITE(105154)), Value((truthy(Jmod(j_70158, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156327, uint32_t(6)); });
if (less(m3_70163, Value(3.0), 1)) {
{
(void)({ const Value t156328 = P14_70164; ({ const Value t156329[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156330[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70156, undefined, t156330, uint32_t(1)); })}; invoke(t156328, NM(245), SITE(105155), t156329, uint32_t(2)); }); });
(void)({ const Value t156331 = P14_70164; ({ const Value t156332[] = {({ const Value t156333[] = {({ Value t156334 = get(q2_70153, NM(110), SITE(105156)); add(t156334, Value(j_70158)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t156333, uint32_t(7)); }), ({ const Value t156335[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70156, undefined, t156335, uint32_t(1)); })}; invoke(t156331, NM(245), SITE(105157), t156332, uint32_t(2)); }); });
(void)({ const Value t156336[] = {K_70152, add(x_70161, Value(({ double t156337 = (0.1 * num(m3_70163)); (t156337 * num(get(P14_70164, NM(114), SITE(105158)))); }))), y_70162, m3_70163, Value(1.7), Value(0.27), z_70160}; call(G.cone4_2279, undefined, t156336, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156338 = c2_70157; invoke(t156338, NM(159), SITE(105159), nullptr, uint32_t(0)); });
for (Walk t156339(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156339.next();) { const Value t156340 = listOf(t156339.now()); Value dz__70165 = element(t156340, 0.0); Value y02_70166 = element(t156340, 1.0);
{
Value z_70167 = add(get(q2_70153, NM(108), SITE(105160)), dz__70165);
{ double e_70168 = 0.0;
for (; (e_70168 < 30.0); (e_70168 = (e_70168 + 1.0))) {
{
const Value t156347 = listOf(({ const Value t156342[] = {K_70152, ({ Value t156346 = ({ Value t156343 = get(q2_70153, NM(77), SITE(105161)); add(t156343, Value(((e_70168 - 15.0) * 0.8))); }); add(t156346, Value((0.2 * num(({ const Value t156344 = T4_70154; ({ const Value t156345[] = {Value(e_70168)}; invoke(t156344, NM(126), SITE(105162), t156345, uint32_t(1)); }); }))))); }), z_70167}; call(G.foot4_2280, undefined, t156342, uint32_t(3)); })); Value px3_70169 = element(t156347, 0.0); Value y_70170 = element(t156347, 1.0); Value m3_70171 = element(t156347, 2.0); double h4_70172 = (num(add(y02_70166, Value((0.12 * num(({ const Value t156348 = T4_70154; ({ const Value t156349[] = {Value((e_70168 + 40.0))}; invoke(t156348, NM(126), SITE(105163), t156349, uint32_t(1)); }); })))))) * num(m3_70171));
(void)({ const Value t156350 = c2_70157; ({ const Value t156351[] = {add(px3_70169, Value((0.52 * num(m3_70171)))), Value((num(y_70170) - (h4_70172 * 0.6)))}; invoke(t156350, NM(166), SITE(105164), t156351, uint32_t(2)); }); });
(void)({ const Value t156352 = c2_70157; ({ const Value t156353[] = {px3_70169, Value((num(y_70170) - (h4_70172 * 0.6))), Value((0.52 * num(m3_70171))), Value((h4_70172 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156352, NM(160), SITE(105165), t156353, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156355 = ({ const Value t156354[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70156, undefined, t156354, uint32_t(1)); }); set(c2_70157, NM(25), t156355, SITE(105166)); t156355; });
(void)({ const Value t156356 = c2_70157; invoke(t156356, NM(161), SITE(105167), nullptr, uint32_t(0)); });
return undefined;
}
// function 77929
Value w11466(const Call& c) { (void)c;   const Value K_70632 = c.fn->held_()[0]; const Value i_70633 = c.fn->held_()[1];   
{ double e_70645 = 0.0;
for (; (e_70645 < 3.0); (e_70645 = (e_70645 + 1.0))) {
(void)({ Value t157608 = ({ Value t157606 = add(get(i_70633, NM(77), SITE(105912)), Value(27.0)); add(t157606, Value((e_70645 * 1.3))); }); double t157609 = (num(get(i_70633, NM(108), SITE(105913))) - 1.6); Value t157610 = ({ Value t157607 = get(i_70633, NM(106), SITE(105914)); add(t157607, Value(e_70645)); }); f2880(K_70632, t157608, Value(t157609), t157610, (truthy(double(i32(e_70645) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// tentsouk 78002
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70703 = c[0]; Value i_70704 = c[1]; Value T4_70705 = c[2]; 
const Value t157774 = T4_70705; needObject(t157774); Value r_70706 = get(t157774, NM(126), SITE(105991)); Value P14_70707 = ({ const Value t157775[] = {K_70703, T4_70705}; call(G.P02_2347, undefined, t157775, uint32_t(2)); });
{ double y_70708 = 1.0;
for (; (y_70708 >= 0.0); (y_70708 = (y_70708 - 1.0))) {
{ double e_70709 = 0.0;
for (; (e_70709 < 8.0); (e_70709 = (e_70709 + 1.0))) {
{
double a2_70710 = ({ double t157778 = ((-30.0) + (e_70709 * 7.6)); (t157778 + (y_70708 * 3.0)); }); double b_70711 = (y_70708 * 1.4); Value q2_70712 = ({ Value t157781 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157781, Jmod(num(({ double t157780 = ({ double t157779 = (e_70709 * 3.0); (t157779 + y_70708); }); add(Value(t157780), get(i_70704, NM(106), SITE(105992))); })), 4.0)); });
(void)({ const Value t157782 = P14_70707; ({ const Value t157783[] = {listed({listed({Value(a2_70710), Value((b_70711 + 1.6))}), listed({Value((a2_70710 + 1.4)), Value((b_70711 + 2.0)), Value((a2_70710 + 2.8)), Value((b_70711 + 3.2))}), listed({Value((a2_70710 + 4.2)), Value((b_70711 + 2.0)), Value((a2_70710 + 5.6)), Value((b_70711 + 1.6))})}), ({ const Value t157784 = T4_70705; ({ const Value t157785[] = {q2_70712}; invoke(t157784, NM(240), SITE(105993), t157785, uint32_t(1)); }); })}; invoke(t157782, NM(481), SITE(105994), t157783, uint32_t(2)); }); });
(void)({ const Value t157786 = P14_70707; ({ const Value t157787[] = {listed({listed({listed({Value(a2_70710), Value((b_70711 + 1.6))}), listed({Value((a2_70710 - 0.5)), Value(b_70711)})}), listed({listed({Value((a2_70710 + 5.6)), Value((b_70711 + 1.6))}), listed({Value((a2_70710 + 6.1)), Value(b_70711)})}), listed({listed({Value((a2_70710 + 2.8)), Value(b_70711)}), listed({Value((a2_70710 + 2.8)), Value((b_70711 + 3.0))})})}), ({ const Value t157788 = T4_70705; ({ const Value t157789[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157788, NM(240), SITE(105995), t157789, uint32_t(1)); }); }), Value(0.9)}; invoke(t157786, NM(246), SITE(105996), t157787, uint32_t(3)); }); });
if (!truthy(y_70708)) {
{ double k_70713 = 0.0;
for (; (k_70713 < 6.0); (k_70713 = (k_70713 + 1.0))) {
(void)({ const Value t157791 = P14_70707; ({ const Value t157792[] = {Value(((a2_70710 + 0.6) + (k_70713 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157793 = T4_70705; ({ const Value t157794[] = {({ Value t157796 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157796, Jmod(({ double t157795 = e_70709; (t157795 + double(i32(k_70713) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157793, NM(240), SITE(105997), t157794, uint32_t(1)); }); }), Value(less(get(T4_70705, NM(235), SITE(105998)), Value(3.0), 1))}; invoke(t157791, NM(231), SITE(105999), t157792, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157797[] = {K_70703, ({ const Value t157798[] = {K_70703, get(i_70704, NM(106), SITE(106000))}; call(G.day10_2141, undefined, t157798, uint32_t(2)); }), Value(function(w11475, "", 0, {K_70703, i_70704}, 2))}; call(G.show_2143, undefined, t157797, uint32_t(3)); });
(void)({ r_70706; undefined; });
return undefined;
}
// function 78158
Value w11490(const Call& c) { (void)c;   const Value K_70819 = c.fn->held_()[0]; const Value i_70820 = c.fn->held_()[1];   
(void)({ const Value t158188 = K_70819; ({ const Value t158189[] = {Value((num(get(i_70820, NM(77), SITE(106237))) - 3.0)), Value((num(get(i_70820, NM(108), SITE(106238))) - 1.2)), ({ Obj* t158190 = object(3); copyInto(t158190, ({ const Value t158191 = K_70819; ({ const Value t158192[] = {get(i_70820, NM(106), SITE(106239))}; invoke(t158191, NM(353), SITE(106240), t158192, uint32_t(1)); }); })); t158190->put(NM(113), TX(625)); t158190->put(NM(114), Value(1.0)); Value{t158190}; })}; invoke(t158188, NM(125), SITE(106241), t158189, uint32_t(3)); }); });
(void)({ const Value t158193 = K_70819; ({ const Value t158194[] = {add(get(i_70820, NM(77), SITE(106242)), Value(4.6)), Value((num(get(i_70820, NM(108), SITE(106243))) - 1.2)), ({ Obj* t158195 = object(3); copyInto(t158195, ({ const Value t158196 = K_70819; ({ const Value t158197[] = {add(get(i_70820, NM(106), SITE(106244)), Value(1.0))}; invoke(t158196, NM(353), SITE(106245), t158197, uint32_t(1)); }); })); t158195->put(NM(113), TX(625)); t158195->put(NM(114), Value((-1.0))); Value{t158195}; })}; invoke(t158193, NM(125), SITE(106246), t158194, uint32_t(3)); }); });
(void)({ const Value t158198 = K_70819; ({ const Value t158199[] = {add(get(i_70820, NM(77), SITE(106247)), Value(13.6)), Value((num(get(i_70820, NM(108), SITE(106248))) - 1.0)), ({ Obj* t158200 = object(4); copyInto(t158200, ({ const Value t158201 = K_70819; ({ const Value t158202[] = {add(get(i_70820, NM(106), SITE(106249)), Value(2.0))}; invoke(t158201, NM(353), SITE(106250), t158202, uint32_t(1)); }); })); t158200->put(NM(113), TX(866)); t158200->put(NM(538), TX(1976)); t158200->put(NM(114), Value((-1.0))); Value{t158200}; })}; invoke(t158198, NM(125), SITE(106251), t158199, uint32_t(3)); }); });
return undefined;
}
// function 78247
Value w11497(const Call& c) { (void)c;   Box* f3_70888 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70889 = c[0]; Value e_70890 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70890) * 1.186))), Value((num(f3_70888->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70890) * 1.186))), Value(((num(f3_70888->v) * 5.0) + 1.0))})});
}
// dry 79136
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value d_71302 = c[0]; 
return Value(((0.2 * num(({ const Value t159330[] = {d_71302}; call(G.rainNorth_2402, undefined, t159330, uint32_t(1)); }))) - 0.4));
}
// to 79891
Value f11607(Value n3_71334, Value dry6_71335, double u_71336, Value l_71332, Value g_71331) { Globals& G = *now_; if (missing(u_71336)) u_71336 = 1.0; 
if (truthy(element(l_71332, n3_71334))) {
(void)({ const Value t159352 = ({ const Value t159351[] = {element(l_71332, n3_71334), dry6_71335, Value(((1.0 - num(g_71331)) * u_71336))}; call(G.rgb6_2382, undefined, t159351, uint32_t(3)); }); put(l_71332, n3_71334, t159352); t159352; });
}
return undefined;
}
// cart 79973
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71355 = c[0]; Value x_71356 = c[1]; Value w_71357 = c[2]; Value q2_71358 = c[3]; 
const Value t159409 = S37_71355; needObject(t159409); Value P14_71359 = get(t159409, NM(633), SITE(106969)); Value mat5_71360 = get(t159409, NM(240), SITE(106970));
(void)({ const Value t159410 = P14_71359; ({ const Value t159411[] = {Value((num(x_71356) - (num(w_71357) / 2.0))), Value(0.5), w_71357, Value(0.62), ({ const Value t159412[] = {q2_71358}; call(mat5_71360, undefined, t159412, uint32_t(1)); })}; invoke(t159410, NM(82), SITE(106971), t159411, uint32_t(5)); }); });
if (truthy(get(S37_71355, NM(30), SITE(106972)))) {
(void)({ const Value t159413 = P14_71359; ({ const Value t159414[] = {listed({listed({listed({Value((num(x_71356) - (num(w_71357) / 2.0))), Value(0.8)}), listed({add(x_71356, Value((num(w_71357) / 2.0))), Value(0.8)})})}), ({ const Value t159415[] = {S37_71355, Value(0.2)}; call(G.K__2207, undefined, t159415, uint32_t(2)); }), Value(0.8)}; invoke(t159413, NM(246), SITE(106973), t159414, uint32_t(3)); }); });
}
for (Walk t159416(listed({Value((-0.32)), Value(0.32)})); t159416.next();) { Value a2_71361 = t159416.now();
{
(void)({ const Value t159417 = P14_71359; ({ const Value t159418[] = {add(x_71356, Value((num(a2_71361) * num(w_71357)))), Value(0.3), Value(0.3), get(S37_71355, NM(239), SITE(106974)), Value(false)}; invoke(t159417, NM(231), SITE(106975), t159418, uint32_t(5)); }); });
(void)({ const Value t159419 = P14_71359; ({ const Value t159420[] = {add(x_71356, Value((num(a2_71361) * num(w_71357)))), Value(0.3), Value(0.2), ({ const Value t159421[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71360, undefined, t159421, uint32_t(1)); }), Value(false)}; invoke(t159419, NM(231), SITE(106976), t159420, uint32_t(5)); }); });
}
}
(void)({ const Value t159422 = P14_71359; ({ const Value t159423[] = {listed({listed({listed({add(x_71356, Value((num(w_71357) / 2.0))), Value(1.0)}), listed({add(add(x_71356, Value((num(w_71357) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71355, NM(239), SITE(106977)), Value(1.4)}; invoke(t159422, NM(246), SITE(106978), t159423, uint32_t(3)); }); });
return undefined;
}
// beach2 80471
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71656 = c[0]; Value z_71657 = c[1]; Value base10_71658 = c[2]; Value k_71659 = c[3]; Value sd_71660 = c[4]; 
Value shore5_71661 = ({ const Value t160199[] = {sd_71660, X_71656}; call(G.SHORE_2243, undefined, t160199, uint32_t(2)); }); Value n3_71662 = ({ const Value t160200[] = {sd_71660, k_71659, X_71656, Value(((num(z_71657) * 0.42) + 230.0)), Value(((num(z_71657) * 0.15) + 70.0)), Value(((num(z_71657) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160200, uint32_t(6)); });
if (less(z_71657, shore5_71661, 0)) {
return ({ Value t160205 = ({ const Value t160201[] = {Value((num(base10_71658) - 0.6)), ({ const Value t160202[] = {Value(Jmax(2.2, (num(base10_71658) - 3.4))), Value(0.9), ({ const Value t160203[] = {z_71657, Value(58.0), shore5_71661}; call(G.ease_223, undefined, t160203, uint32_t(3)); })}; call(G.mix3_221, undefined, t160202, uint32_t(3)); }), ({ const Value t160204[] = {z_71657, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t160204, uint32_t(3)); })}; call(G.mix3_221, undefined, t160201, uint32_t(3)); }); add(t160205, Value((0.2 * num(n3_71662)))); });
}
double cape2_71663 = (less(z_71657, Value(700.0), 1) ? (num(({ const Value t160206[] = {sd_71660, add(k_71659, Value(200.0)), Value((num(X_71656) / ((num(z_71657) * 0.5) + 700.0)))}; call(G.noise_225, undefined, t160206, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71663 > 0.0) ? Value(({ double t160207 = ((1.0 - std::exp(((-cape2_71663) * 3.0))) * (90.0 + (num(z_71657) * 0.03))); (t160207 * (0.7 + (0.5 * num(n3_71662)))); })) : ({ const Value t160208[] = {Value(8.0), z_71657}; call(G.deep2_2451, undefined, t160208, uint32_t(2)); }));
}
// function 81326
Value w11734(const Call& c) { (void)c;   const Value z_71736 = c.fn->held_()[0]; const Value K_71734 = c.fn->held_()[1];  Value X_71742 = c[0]; 
return (less(z_71736, Value(52.0), 0) ? ({ const Value t160301 = get(K_71734, NM(119), SITE(107482)); ({ const Value t160302[] = {X_71742}; invoke(t160301, NM(40), SITE(107483), t160302, uint32_t(1)); }); }) : ({ const Value t160303 = get(K_71734, NM(78), SITE(107484)); ({ const Value t160304[] = {X_71742, z_71736}; invoke(t160303, NM(53), SITE(107485), t160304, uint32_t(2)); }); }));
}
// palmetto 81480
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160499[] = {G.palmetto_2491}; call(G.soft4_2494, undefined, t160499, uint32_t(1)); });
}
// turtlenest 82872
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value K_72602 = c[0]; Value q2_72603 = c[1]; Value T4_72604 = c[2]; 
Value P14_72605 = ({ const Value t162907[] = {K_72602, T4_72604}; call(G.small6_2477, undefined, t162907, uint32_t(2)); });
for (Walk t162908(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162908.next();) { Value a2_72606 = t162908.now();
(void)({ const Value t162909 = P14_72605; ({ const Value t162910[] = {listed({listed({listed({a2_72606, Value(0.0)}), listed({a2_72606, Value(1.1)})})}), ({ const Value t162911 = T4_72604; ({ const Value t162912[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162911, NM(161), SITE(108972), t162912, uint32_t(1)); }); }), Value(1.4)}; invoke(t162909, NM(246), SITE(108973), t162910, uint32_t(3)); }); });
}
(void)({ const Value t162913 = P14_72605; ({ const Value t162914[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162915 = T4_72604; ({ const Value t162916[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162915, NM(161), SITE(108974), t162916, uint32_t(1)); }); }), Value(1.2)}; invoke(t162913, NM(246), SITE(108975), t162914, uint32_t(3)); }); });
(void)({ const Value t162917 = P14_72605; ({ const Value t162918[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162919 = T4_72604; ({ const Value t162920[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162919, NM(161), SITE(108976), t162920, uint32_t(1)); }); })}; invoke(t162917, NM(82), SITE(108977), t162918, uint32_t(5)); }); });
(void)({ const Value t162921 = P14_72605; ({ const Value t162922[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162923 = T4_72604; ({ const Value t162924[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162923, NM(161), SITE(108978), t162924, uint32_t(1)); }); }), Value(false)}; invoke(t162921, NM(231), SITE(108979), t162922, uint32_t(5)); }); });
(void)({ const Value t162925 = P14_72605; ({ const Value t162926[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162927 = T4_72604; ({ const Value t162928[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162927, NM(161), SITE(108980), t162928, uint32_t(1)); }); }), Value(false)}; invoke(t162925, NM(231), SITE(108981), t162926, uint32_t(5)); }); });
(void)({ const Value t162929 = P14_72605; ({ const Value t162930[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162931 = T4_72604; ({ const Value t162932[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162931, NM(161), SITE(108982), t162932, uint32_t(1)); }); }), Value(1.2)}; invoke(t162929, NM(246), SITE(108983), t162930, uint32_t(3)); }); });
return undefined;
}
// function 83775
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value i_73116 = c[0]; 
return listed({get(i_73116, NM(77), SITE(109957)), ({ Value t164325 = G.SHORES_2555; element(t164325, get(i_73116, NM(85), SITE(109958))); })});
}
// function 86531
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value e_74445 = c[0]; 
return ({ const Value t168238 = ({ const Value t168237 = ({ const Value t168236[] = {e_74445}; call(G.night6_2616, undefined, t168236, uint32_t(1)); }); !truthy(t168237) ? t168237 : Value(less(get(e_74445, NM(333), SITE(112051)), Value(80.0), 1)); }); !truthy(t168238) ? t168238 : Value(less(get(e_74445, NM(333), SITE(112052)), Value(170.0), 0)); });
}
// function 86615
Value w12170(const Call& c) { (void)c;     Value e_74450 = c[0]; 
return Value(less(get(get(e_74450, NM(120), SITE(112057)), NM(103), SITE(112058)), Value(0.3), 0));
}
// chess 88317
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75166 = c[0]; 
(void)({ const Value t169539 = B12_75166; ({ const Value t169540[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2687, 2.0)}; invoke(t169539, NM(82), SITE(112748), t169540, uint32_t(5)); }); });
(void)({ const Value t169541 = B12_75166; ({ const Value t169542[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2687, 1.0)}; invoke(t169541, NM(82), SITE(112749), t169542, uint32_t(5)); }); });
{ double i_75167 = 0.0;
for (; (i_75167 < 6.0); (i_75167 = (i_75167 + 1.0))) {
(void)({ const Value t169544 = B12_75166; ({ const Value t169545[] = {Value(((-0.38) + (i_75167 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75167, 3.0)))), ((i_75167 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169544, NM(82), SITE(112750), t169545, uint32_t(6)); }); });
} }
for (Walk t169546(listed({Value((-1.0)), Value(1.0)})); t169546.next();) { Value s2_75168 = t169546.now();
(void)({ const Value t169547 = B12_75166; ({ const Value t169548[] = {Value(((num(s2_75168) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2687, 1.0)}; invoke(t169547, NM(82), SITE(112751), t169548, uint32_t(5)); }); });
}
return undefined;
}
// tubesAt 88879
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75419 = c[0]; Value z_75420 = c[1]; Value time_75421 = c[2]; Value t170185 = c[3]; if (t170185.undef()) t170185 = Value(2.0); Value many4_75422 = t170185; 
Value a2_75423 = ({ const Value t170186 = Q2_75419; ({ const Value t170187[] = {z_75420}; invoke(t170186, NM(95), SITE(113169), t170187, uint32_t(1)); }); }); Value b_75424 = ({ const Value t170188 = Q2_75419; ({ const Value t170189[] = {z_75420}; invoke(t170188, NM(96), SITE(113170), t170189, uint32_t(1)); }); }); double T4_75425 = (num(add(Value(700.0), b_75424)) - num(a2_75423)); double n3_75426 = Jmax(1.0, Jround((T4_75425 / 1600.0))); Value l_75427 = Value(array());
{ double j_75428 = 0.0;
for (; less(Value(j_75428), many4_75422, 0); (j_75428 = (j_75428 + 1.0))) {
{ double i_75429 = 0.0;
for (; (i_75429 < n3_75426); (i_75429 = (i_75429 + 1.0))) {
{
double u_75430 = (num(({ const Value t170192[] = {({ Value t170194 = ({ Value t170193 = add(time_75421, Value((j_75428 * 23.0))); add(t170193, Value(Jmod(num(get(Q2_75419, NM(106), SITE(113171))), 40.0))); }); add(t170194, Value((((i_75429 * T4_75425) / n3_75426) / 34.0))); }), Value(34.0), Value(T4_75425)}; call(G.flow_2739, undefined, t170192, uint32_t(3)); })) - 300.0);
(void)({ const Value t170195 = l_75427; ({ const Value t170196[] = {made(SHAPE(1865), {(truthy(double(i32(j_75428) & i32(1.0))) ? Value((num(b_75424) - u_75430)) : add(a2_75423, Value(u_75430))), Value((truthy(double(i32(j_75428) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75428)})}; invoke(t170195, NM(2), SITE(113172), t170196, uint32_t(1)); }); });
}
} }
} }
return l_75427;
}
// who 92710
Value w12597(const Call& c) { (void)c;     Value K_76273 = c[0]; Value X_76274 = c[1]; Value z_76275 = c[2]; Value o_76276 = c[3]; 
(void)({ const Value t172365 = o_76276; Value t172364 = get(t172365, NM(49), SITE(114464)); if (t172364.none()) { t172364 = Value(Jround(num(X_76274))); set(t172365, NM(49), t172364, SITE(114465)); } t172364; });
double m3_76277 = ({ Value t172366 = get(K_76273, NM(181), SITE(114466)); (num(t172366) / num(add(z_76275, get(K_76273, NM(285), SITE(114467))))); }); Value x_76278 = ({ const Value t172367 = K_76273; ({ const Value t172368[] = {X_76274, z_76275}; invoke(t172367, NM(296), SITE(114468), t172368, uint32_t(2)); }); });
if ((less(x_76278, Value((num(get(get(K_76273, NM(82), SITE(114469)), NM(7), SITE(114470))) - 30.0)), 0) || less(x_76278, add(get(K_76273, NM(300), SITE(114471)), Value(30.0)), 1))) {
return undefined;
}
Value y_76279 = add(({ const Value t172369 = K_76273; ({ const Value t172370[] = {(less(z_76275, Value(52.0), 0) ? ({ const Value t172371 = get(K_76273, NM(119), SITE(114472)); ({ const Value t172372[] = {X_76274}; invoke(t172371, NM(40), SITE(114473), t172372, uint32_t(1)); }); }) : ({ const Value t172373 = get(K_76273, NM(78), SITE(114474)); ({ const Value t172374[] = {X_76274, z_76275}; invoke(t172373, NM(53), SITE(114475), t172374, uint32_t(2)); }); })), z_76275}; invoke(t172369, NM(297), SITE(114476), t172370, uint32_t(2)); }); }), Value(1.0)); const Value t172375 = K_76273; needObject(t172375); Value c2_76280 = get(t172375, NM(128), SITE(114477)); Value L3_76281 = get(t172375, NM(171), SITE(114478));
if (less(get(L3_76281, NM(262), SITE(114479)), Value(0.05), 1)) {
(void)({ Value t172377 = add(x_76278, Value(((num(({ const Value t172376 = get(o_76276, NM(635), SITE(114480)); truthy(t172376) ? t172376 : Value(0.0); })) * m3_76277) * 0.3))); Value t172378 = Value(function(w12598, "", 1, {K_76273}, 2)); f71(c2_76280, t172377, y_76279, (0.42 * m3_76277), Value(Jmax(1.0, (0.06 * m3_76277))), t172378, (0.4 * num(get(L3_76281, NM(262), SITE(114481))))); });
}
(void)f3321(K_76273, x_76278, y_76279, m3_76277, o_76276);
return undefined;
}
// function 93118
Value w12617(const Call& c) { (void)c;   const double W8_76363 = num(c.fn->held_()[0]);  Value __76368 = c[0]; Value e_76369 = c[1]; 
double x_76370 = ((-W8_76363) + (((2.0 * W8_76363) * num(e_76369)) / 30.0));
return listed({Value(x_76370), Value(f12616(x_76370, W8_76363))});
}
// high2 94352
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value r_77140 = c[0]; 
(void)(r_77140 = Value(std::fabs(num(r_77140))));
{ double i_77141 = 1.0;
for (; ({ double t174216 = i_77141; less(Value(t174216), lengthOf(G.FUJI_3004, SITE(115451)), 0); }); (i_77141 = (i_77141 + 1.0))) {
if (({ Value t174218 = r_77140; less(t174218, element(({ Value t174217 = G.FUJI_3004; element(t174217, i_77141); }), 0.0), 0); })) {
{
const Value t174220 = listOf(({ Value t174219 = G.FUJI_3004; element(t174219, (i_77141 - 1.0)); })); Value a2_77142 = element(t174220, 0.0); Value h4_77143 = element(t174220, 1.0); const Value t174222 = listOf(({ Value t174221 = G.FUJI_3004; element(t174221, i_77141); })); Value b_77144 = element(t174222, 0.0); Value g_77145 = element(t174222, 1.0);
return ({ const Value t174223[] = {h4_77143, g_77145, Value(({ double t174224 = (num(r_77140) - num(a2_77142)); (t174224 / (num(b_77144) - num(a2_77142))); }))}; call(G.mix3_221, undefined, t174223, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// cornershrineOr 95520
Value w12808(const Call& c) { (void)c;     Value K_77396 = c[0]; Value P14_77397 = c[1]; Value r_77398 = c[2]; Value i_77399 = c[3]; Value G16_77400 = c[4]; Value X_77401 = c[5]; 
return (less(({ const Value t174586[] = {Value(9.0)}; call(r_77398, undefined, t174586, uint32_t(1)); }), Value(0.7), 0) ? f3477(K_77396, P14_77397, 0.4, (num(G16_77400) - 0.8), std::fabs(num(i_77399))) : f3490(K_77396, P14_77397, 0.3, (num(G16_77400) - 0.6), std::fabs(num(i_77399)), X_77401));
}
// function 96389
Value w12840(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77570 = c.fn->held_()[0]; const double w_77572 = num(c.fn->held_()[1]); const Value K_77566 = c.fn->held_()[2];  Value q2_77575 = c[0]; Value e_77576 = c[1]; 
return ({ const Value t174873 = P14_77570; ({ const Value t174874[] = {Value(((w_77572 / 2.0) + 3.1)), Value((7.0 - (num(e_77576) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174875[] = {K_77566, q2_77575, Value((0.3 + (0.7 * num(({ const Value t174876[] = {K_77566}; call(G.eve3_2962, undefined, t174876, uint32_t(1)); })))))}; call(G.lit5_2964, undefined, t174875, uint32_t(3)); }), Value(false)}; invoke(t174873, NM(82), SITE(115773), t174874, uint32_t(6)); }); });
}
// pick7 96397
Value f12842(double q2_77598, Value seed2_77586) { Globals& G = *now_; 
return ({ Value t174959 = G.BAND_2949; element(t174959, ({ const Value t174958[] = {add(Value((q2_77598 * 5.0)), seed2_77586), Value(8.0)}; call(G.mod2_3016, undefined, t174958, uint32_t(2)); })); });
}
// posts 97995
Value w12934(const Call& c) { (void)c;     Value K_78321 = c[0]; Value a2_78322 = c[1]; Value b_78323 = c[2]; Value z_78324 = c[3]; Value S37_78325 = c[4]; Value h0_78326 = c[5]; Value h1_78327 = c[6]; Value col_78328 = c[7]; Value w_78329 = c[8]; 
const Value t177078 = K_78321; needObject(t177078); Value c2_78330 = get(t177078, NM(128), SITE(116919)); Value PX_78331 = get(t177078, NM(296), SITE(116920)); Value PY_78332 = get(t177078, NM(297), SITE(116921)); Value world_78333 = get(t177078, NM(119), SITE(116922));
(void)({ const Value t177079 = c2_78330; invoke(t177079, NM(159), SITE(116923), nullptr, uint32_t(0)); });
{ Value X_78334 = Value((std::ceil((num(a2_78322) / num(S37_78325))) * num(S37_78325)));
for (; less(X_78334, b_78323, 2); (void)(X_78334 = add(X_78334, S37_78325))) {
{
Value x_78335 = ({ const Value t177081[] = {X_78334, z_78324}; call(PX_78331, undefined, t177081, uint32_t(2)); });
(void)({ const Value t177082 = c2_78330; ({ const Value t177083[] = {x_78335, ({ const Value t177084[] = {add(({ const Value t177085 = world_78333; ({ const Value t177086[] = {X_78334}; invoke(t177085, NM(40), SITE(116924), t177086, uint32_t(1)); }); }), h0_78326), z_78324}; call(PY_78332, undefined, t177084, uint32_t(2)); })}; invoke(t177082, NM(166), SITE(116925), t177083, uint32_t(2)); }); });
(void)({ const Value t177087 = c2_78330; ({ const Value t177088[] = {x_78335, ({ const Value t177089[] = {add(({ const Value t177090 = world_78333; ({ const Value t177091[] = {X_78334}; invoke(t177090, NM(40), SITE(116926), t177091, uint32_t(1)); }); }), h1_78327), z_78324}; call(PY_78332, undefined, t177089, uint32_t(2)); })}; invoke(t177087, NM(165), SITE(116927), t177088, uint32_t(2)); }); });
}
} }
(void)({ const Value t177092 = col_78328; set(c2_78330, NM(158), t177092, SITE(116928)); t177092; });
(void)({ const Value t177093 = w_78329; set(c2_78330, NM(162), t177093, SITE(116929)); t177093; });
(void)({ const Value t177094 = c2_78330; invoke(t177094, NM(163), SITE(116930), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 100488
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79476 = c[0]; Value world_79477 = c[1]; Value seed2_79478 = c[2]; Value opt_79479 = c[3]; 
(void)({ const Value t180010 = gl_79476; set(self, NM(312), t180010, SITE(118577)); t180010; });
(void)({ const Value t180011 = world_79477; set(self, NM(790), t180011, SITE(118578)); t180011; });
(void)({ const Value t180015 = ({ Value t180014 = ({ const Value t180012 = seed2_79478; !t180012.none() ? t180012 : get(world_79477, NM(106), SITE(118579)); }); f303(t180014, ({ Obj* t180013 = object(4); t180013->put(NM(78), get(world_79477, NM(78), SITE(118580))); t180013->put(NM(263), get(world_79477, NM(351), SITE(118581))); t180013->put(NM(395), get(world_79477, NM(395), SITE(118582))); copyInto(t180013, opt_79479); Value{t180013}; })); }); set(self, NM(4), t180015, SITE(118583)); t180015; });
(void)({ Value t180017 = get(self, NM(4), SITE(118585)); ({ const Value t180016 = get(world_79477, NM(410), SITE(118584)); set(t180017, NM(410), t180016, SITE(118586)); t180016; }); });
(void)({ const Value t180019 = ({ const Value t180018[] = {Value(512.0), Value(384.0)}; call(G.sheet_3195, undefined, t180018, uint32_t(2)); }); set(self, NM(91), t180019, SITE(118587)); t180019; });
(void)({ const Value t180020 = construct(global(NM(396), SITE(118588)), nullptr, uint32_t(0)); set(self, NM(30), t180020, SITE(118589)); t180020; });
(void)({ const Value t180021 = Value(array()); set(self, NM(3083), t180021, SITE(118590)); t180021; });
(void)({ const double t180022 = 20.0; set(self, NM(123), Value(t180022), SITE(118591)); t180022; });
(void)({ const Value t180024 = made(SHAPE(1926), {construct(global(NM(396), SITE(118592)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180023[] = {Value(G.TREE_3193), Value(G.TREE_3193)}; call(G.sheet_3195, undefined, t180023, uint32_t(2)); })}); set(self, NM(219), t180024, SITE(118593)); t180024; });
(void)({ const double t180025 = 0.0; set(self, NM(847), Value(t180025), SITE(118594)); t180025; });
(void)({ Value t180027 = get(self, NM(4), SITE(118595)); ({ const Value t180026 = Value(function(w13157, "", 1, {self}, 2)); set(t180027, NM(490), t180026, SITE(118596)); t180026; }); });
(void)({ const Value t180030 = ({ const Value t180028 = gl_79476; ({ const Value t180029[] = {Value(2048.0), Value(2048.0)}; invoke(t180028, NM(1321), SITE(118597), t180029, uint32_t(2)); }); }); set(self, NM(2636), t180030, SITE(118598)); t180030; });
(void)({ const bool t180031 = false; set(self, NM(1041), Value(t180031), SITE(118599)); t180031; });
(void)({ const bool t180032 = false; set(self, NM(923), Value(t180032), SITE(118600)); t180032; });
return self;
}
// function 101446
Value w13226(const Call& c) { (void)c;   const Value z_79774 = c.fn->held_()[0];  Value i_79775 = c[0]; 
return Value((equal(get(i_79775, NM(85), SITE(118998)), TX(181)) ? less(z_79774, Value((num(get(i_79775, NM(108), SITE(118996))) - 120.0)), 1) : (std::fabs((num(get(i_79775, NM(108), SITE(118997))) - num(z_79774))) < 42.0)));
}
// frost 101463
Value f13230(Value q2_79801, Value c2_79794) { 
return ({ const Value t180660 = c2_79794; ({ const Value t180661[] = {q2_79801}; invoke(t180660, NM(281), SITE(119084), t180661, uint32_t(1)); }); });
}
// function 103606
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80824 = c[0]; Value i_80825 = c[1]; Value h4_80826 = c[2]; 
double n3_80827 = (3.0 + double(less(({ const Value t182265[] = {Value(8.0)}; call(h4_80826, undefined, t182265, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80828 = 0.0;
for (; (e_80828 < n3_80827); (e_80828 = (e_80828 + 1.0))) {
{
Value c2_80829 = ({ const Value t182267[] = {(less(({ const Value t182268[] = {Value(e_80828)}; call(h4_80826, undefined, t182268, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182269[] = {Value(e_80828), Value(1.0)}; call(h4_80826, undefined, t182269, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182267, uint32_t(2)); }); double q2_80830 = (double(i32(e_80828) & i32(1.0)) * 0.33); double k_80831 = (0.1 * num(({ const Value t182270[] = {Value(e_80828), Value(2.0)}; call(h4_80826, undefined, t182270, uint32_t(2)); }))); double y_80832 = (e_80828 * 0.2);
if (!truthy(get(K_80750, NM(1700), SITE(119901)))) {
{
(void)({ const Value t182271 = K_80750; ({ const Value t182272[] = {listed({listed({add(add(X_80824, Value(q2_80830)), Value(0.04)), Value(y_80832), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.62)), Value(y_80832), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.6)), Value((y_80832 + 0.19)), Value((0.03 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.06)), Value((y_80832 + 0.19)), Value((0.03 + k_80831))})}), ({ const Value t182273[] = {c2_80829, Value((0.8 + (0.16 * num(({ const Value t182274[] = {Value(e_80828), Value(3.0)}; call(h4_80826, undefined, t182274, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182273, uint32_t(2)); })}; invoke(t182271, NM(644), SITE(119902), t182272, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182275 = K_80750; ({ const Value t182276[] = {listed({listed({add(add(X_80824, Value(q2_80830)), Value(0.05)), Value(y_80832), Value((0.04 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.6)), Value(y_80832), Value((0.04 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.66)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(X_80824, Value(q2_80830)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))})}), ({ const Value t182277[] = {c2_80829, Value(0.8)}; call(G.dim6_3304, undefined, t182277, uint32_t(2)); })}; invoke(t182275, NM(644), SITE(119903), t182276, uint32_t(2)); }); });
(void)({ const Value t182278 = K_80750; ({ const Value t182279[] = {listed({listed({add(X_80824, Value(q2_80830)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.66)), Value((y_80832 + 0.12)), Value((0.02 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.58)), Value((y_80832 + 0.21)), Value((0.16 + k_80831))}), listed({add(add(X_80824, Value(q2_80830)), Value(0.08)), Value((y_80832 + 0.21)), Value((0.16 + k_80831))})}), c2_80829}; invoke(t182278, NM(644), SITE(119904), t182279, uint32_t(2)); }); });
(void)({ const Value t182280 = K_80750; ({ const Value t182281[] = {add(X_80824, Value(q2_80830)), Value((0.03 + k_80831)), Value((0.5 + k_80831)), Value(y_80832), Value((y_80832 + 0.2)), ({ const Value t182282[] = {c2_80829, Value(0.7)}; call(G.dim6_3304, undefined, t182282, uint32_t(2)); })}; invoke(t182280, NM(84), SITE(119905), t182281, uint32_t(6)); }); });
if ((e_80828 == (n3_80827 - 1.0))) {
(void)({ const Value t182283 = K_80750; ({ const Value t182284[] = {add(add(X_80824, Value(q2_80830)), Value(0.06)), add(add(X_80824, Value(q2_80830)), Value(0.6)), Value((0.14 + k_80831)), Value((0.5 + k_80831)), Value((y_80832 + 0.21)), Value((y_80832 + 0.19)), ({ const Value t182285[] = {c2_80829, Value(1.08)}; call(G.dim6_3304, undefined, t182285, uint32_t(2)); })}; invoke(t182283, NM(418), SITE(119906), t182284, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 103646
Value w13390(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1];  Value X_80862 = c[0]; Value i_80863 = c[1]; Value h4_80864 = c[2]; 
Value c2_80865 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80866 = add(X_80862, Value(1.9));
(void)f13373(X_80862, 0.22, 1.5, 0.04, K_80750, bam_80755);
{ double e_80867 = 0.0;
for (; (e_80867 < 4.0); (e_80867 = (e_80867 + 1.0))) {
{
Value u_80868 = add(X_80862, Value((e_80867 * 0.475))); double y_80869 = (0.12 + (0.06 * std::sin((num(u_80868) * 2.1))));
(void)({ const Value t182336 = K_80750; ({ const Value t182337[] = {listed({listed({u_80868, Value(y_80869), Value((0.2 + (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({add(u_80868, Value(0.475)), Value((y_80869 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({add(u_80868, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({u_80868, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80867) & i32(1.0)))))})}), element(c2_80865, Jmod(({ double t182338 = (num(i_80863) * 4.0); (t182338 + e_80867); }), 4.0))}; invoke(t182336, NM(644), SITE(119915), t182337, uint32_t(2)); }); });
}
} }
(void)({ const Value t182339 = K_80750; ({ const Value t182340[] = {X_80862, E2_80866, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182339, NM(341), SITE(119916), t182340, uint32_t(6)); }); });
return undefined;
}
// hall 103669
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K_80879 = c[0]; Value a2_80880 = c[1]; Value b_80881 = c[2]; 
Value g_80882 = get(get(K_80879, NM(1745), SITE(119919)), NM(303), SITE(119920));
if (truthy(({ const Value t182346 = ({ const Value t182345 = g_80882; !truthy(t182345) ? t182345 : Value(less(a2_80880, element(g_80882, 1.0), 0)); }); !truthy(t182346) ? t182346 : Value(less(b_80881, element(g_80882, 0.0), 1)); }))) {
{
if (less(a2_80880, element(g_80882, 0.0), 0)) {
(void)({ const Value t182347 = G.FENCE_3316; ({ const Value t182348[] = {K_80879, a2_80880, element(g_80882, 0.0)}; invoke(t182347, NM(1583), SITE(119921), t182348, uint32_t(3)); }); });
}
if (less(b_80881, element(g_80882, 1.0), 1)) {
(void)({ const Value t182349 = G.FENCE_3316; ({ const Value t182350[] = {K_80879, element(g_80882, 1.0), b_80881}; invoke(t182349, NM(1583), SITE(119922), t182350, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182351 = K_80879; ({ const Value t182352[] = {a2_80880, b_80881, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182351, NM(341), SITE(119923), t182352, uint32_t(6)); }); });
(void)({ const Value t182353 = K_80879; ({ const Value t182354[] = {a2_80880, b_80881, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182355[] = {get(G.C2_3305, NM(3103), SITE(119924)), Value(0.9)}; call(G.dim6_3304, undefined, t182355, uint32_t(2)); })}; invoke(t182353, NM(418), SITE(119925), t182354, uint32_t(7)); }); });
return undefined;
}
// build 103755
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80938 = c[0]; Value X_80939 = c[1]; Value near13_80940 = c[2]; Value s2_80941 = c[3]; 
Value n3_80942 = get(K_80938, NM(115), SITE(119981));
if (truthy(get(get(K_80938, NM(1745), SITE(119982)), NM(63), SITE(119983)))) {
{
(void)({ const Value t182465 = K_80938; ({ const Value t182466[] = {add(X_80939, Value(12.0)), Value(30.0)}; invoke(t182465, NM(53), SITE(119984), t182466, uint32_t(2)); }); });
(void)({ const Value t182467 = K_80938; ({ const Value t182468[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182467, NM(418), SITE(119985), t182468, uint32_t(7)); }); });
(void)({ const Value t182469 = K_80938; ({ const Value t182470[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182469, NM(418), SITE(119986), t182470, uint32_t(7)); }); });
(void)({ const Value t182471 = K_80938; ({ const Value t182472[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182471, NM(418), SITE(119987), t182472, uint32_t(7)); }); });
if (less(near13_80940, Value(0.3), 1)) {
{ double i_80943 = 0.0;
for (; ({ double t182474 = i_80943; (t182474 < (9.0 * num(near13_80940))); }); (i_80943 = (i_80943 + 1.0))) {
{
Value u_80944 = ({ const Value t182475 = K_80938; invoke(t182475, NM(126), SITE(119988), nullptr, uint32_t(0)); }); double d_80945 = (27.5 + (8.0 * num(u_80944)));
(void)({ const Value t182476 = K_80938; ({ const Value t182477[] = {add(X_80939, Value((25.0 * num(({ const Value t182478 = K_80938; invoke(t182478, NM(126), SITE(119989), nullptr, uint32_t(0)); }))))), Value(d_80945), Value((0.1 + ((4.9 * (d_80945 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182476, NM(1658), SITE(119990), t182477, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80941, Value(0.0), 0)) {
{
if (equal(n3_80942, Value((-1.0)))) {
{
(void)({ const Value t182479 = K_80938; ({ const Value t182480[] = {add(X_80939, Value(8.0)), Value(9.0)}; invoke(t182479, NM(53), SITE(119991), t182480, uint32_t(2)); }); });
(void)({ const Value t182481 = K_80938; ({ const Value t182482[] = {add(X_80939, Value(1.0)), add(X_80939, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3305, NM(1684), SITE(119992))}; invoke(t182481, NM(82), SITE(119993), t182482, uint32_t(7)); }); });
(void)({ const Value t182483 = K_80938; ({ const Value t182484[] = {add(X_80939, Value(5.0)), add(X_80939, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3305, NM(1684), SITE(119994))}; invoke(t182483, NM(82), SITE(119995), t182484, uint32_t(7)); }); });
(void)({ const Value t182485 = K_80938; ({ const Value t182486[] = {add(X_80939, Value(4.4)), add(X_80939, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182485, NM(82), SITE(119996), t182486, uint32_t(7)); }); });
(void)({ const Value t182487 = K_80938; ({ const Value t182488[] = {add(X_80939, Value(4.7)), add(X_80939, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3305, NM(266), SITE(119997))}; invoke(t182487, NM(341), SITE(119998), t182488, uint32_t(6)); }); });
{ double i_80946 = 1.0;
for (; (i_80946 < 5.0); (i_80946 = (i_80946 + 1.0))) {
(void)({ const Value t182490 = K_80938; ({ const Value t182491[] = {Value((num(({ Value t182492 = add(X_80939, Value(4.7)); add(t182492, Value((i_80946 * 1.52))); })) - 0.05)), add(({ Value t182493 = add(X_80939, Value(4.7)); add(t182493, Value((i_80946 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3305, NM(1684), SITE(119999))}; invoke(t182490, NM(341), SITE(120000), t182491, uint32_t(6)); }); });
} }
(void)({ const Value t182494 = K_80938; ({ const Value t182495[] = {add(X_80939, Value(4.0)), add(X_80939, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182496[] = {get(G.C2_3305, NM(203), SITE(120001)), Value(1.6)}; call(G.dim6_3304, undefined, t182496, uint32_t(2)); })}; invoke(t182494, NM(82), SITE(120002), t182495, uint32_t(7)); }); });
{ double i_80947 = 0.0;
for (; (i_80947 < 4.0); (i_80947 = (i_80947 + 1.0))) {
(void)({ const Value t182498 = K_80938; ({ const Value t182499[] = {({ Value t182500 = add(X_80939, Value(2.2)); add(t182500, Value((i_80947 * 3.8))); }), ({ Value t182501 = add(X_80939, Value(4.0)); add(t182501, Value((i_80947 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3305, NM(266), SITE(120003))}; invoke(t182498, NM(341), SITE(120004), t182499, uint32_t(6)); }); });
} }
(void)({ const Value t182502 = K_80938; ({ const Value t182503[] = {add(X_80939, Value(21.0)), Value(9.0)}; invoke(t182502, NM(1009), SITE(120005), t182503, uint32_t(2)); }); });
(void)({ const Value t182504 = K_80938; ({ const Value t182505[] = {X_80939, add(X_80939, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182504, NM(1688), SITE(120006), t182505, uint32_t(4)); }); });
}
} else {
if (equal(n3_80942, Value(2.0))) {
{
(void)({ const Value t182506 = K_80938; ({ const Value t182507[] = {add(X_80939, Value(12.0)), Value(14.0)}; invoke(t182506, NM(53), SITE(120007), t182507, uint32_t(2)); }); });
Value a2_80948 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80949 = 0.0;
for (; (i_80949 < 4.0); (i_80949 = (i_80949 + 1.0))) {
{
Value L3_80950 = element(a2_80948, i_80949); Value M7_80951 = element(a2_80948, (i_80949 + 1.0)); Value Q2_80952 = element(a2_80948, (8.0 - i_80949)); Value P14_80953 = element(a2_80948, (7.0 - i_80949));
(void)({ const Value t182509 = K_80938; ({ const Value t182510[] = {listed({listed({add(X_80939, element(L3_80950, 0.0)), element(L3_80950, 1.0), Value(14.0)}), listed({add(X_80939, element(Q2_80952, 0.0)), element(Q2_80952, 1.0), Value(14.0)}), listed({add(X_80939, element(P14_80953, 0.0)), element(P14_80953, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80951, 0.0)), element(M7_80951, 1.0), Value(14.0)})}), ({ const Value t182511[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80949)))}; call(G.dim6_3304, undefined, t182511, uint32_t(2)); })}; invoke(t182509, NM(644), SITE(120008), t182510, uint32_t(2)); }); });
}
} }
(void)({ const Value t182512 = K_80938; ({ const Value t182513[] = {add(X_80939, Value(3.4)), add(X_80939, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182512, NM(341), SITE(120009), t182513, uint32_t(6)); }); });
{ double i_80954 = 0.0;
for (; (i_80954 < 3.0); (i_80954 = (i_80954 + 1.0))) {
(void)({ const Value t182515 = K_80938; ({ const Value t182516[] = {({ Value t182517 = add(X_80939, Value(3.4)); add(t182517, Value((i_80954 * 1.6))); }), ({ Value t182518 = add(X_80939, Value(4.9)); add(t182518, Value((i_80954 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182515, NM(341), SITE(120010), t182516, uint32_t(6)); }); });
} }
{ double i_80955 = 0.0;
for (; (i_80955 < 8.0); (i_80955 = (i_80955 + 1.0))) {
{
Value L3_80956 = element(a2_80948, i_80955); Value M7_80957 = element(a2_80948, (i_80955 + 1.0));
(void)({ const Value t182520 = K_80938; ({ const Value t182521[] = {listed({listed({add(X_80939, element(L3_80956, 0.0)), element(L3_80956, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80957, 0.0)), element(M7_80957, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80957, 0.0)), element(M7_80957, 1.0), Value(30.0)}), listed({add(X_80939, element(L3_80956, 0.0)), element(L3_80956, 1.0), Value(30.0)})}), ({ const Value t182522[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80955)))}; call(G.dim6_3304, undefined, t182522, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182520, NM(644), SITE(120011), t182521, uint32_t(4)); }); });
}
} }
(void)({ const Value t182523 = K_80938; ({ const Value t182524[] = {add(X_80939, Value(9.0)), Value(12.0), ({ const Value t182525 = K_80938; ({ const Value t182526[] = {G.CARS2_3308}; invoke(t182525, NM(919), SITE(120012), t182526, uint32_t(1)); }); })}; invoke(t182523, NM(930), SITE(120013), t182524, uint32_t(3)); }); });
(void)({ const Value t182527 = K_80938; ({ const Value t182528[] = {X_80939, add(X_80939, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182527, NM(1688), SITE(120014), t182528, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182529[] = {K_80938, X_80939, near13_80940, s2_80941, made(SHAPE(1434), {Value(1.0)})}; call(G.fields_6587, undefined, t182529, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182530[] = {K_80938, X_80939, near13_80940, s2_80941, made(SHAPE(1434), {Value(2.0)})}; call(G.fields_6587, undefined, t182530, uint32_t(5)); });
}
if ((Jmod(num(n3_80942), 2.0) == 0.0)) {
(void)({ const Value t182531 = K_80938; ({ const Value t182532[] = {Value((num(X_80939) - 2.6)), Value(3.0)}; invoke(t182531, NM(3108), SITE(120015), t182532, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80942), 3.0) == 1.0)) {
(void)({ const Value t182533 = K_80938; ({ const Value t182534[] = {add(X_80939, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182535 = K_80938; ({ const Value t182536[] = {listed({get(G.C2_3305, NM(1538), SITE(120016)), get(G.C2_3305, NM(1097), SITE(120017)), get(G.C2_3305, NM(1691), SITE(120018))})}; invoke(t182535, NM(919), SITE(120019), t182536, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120020))}; invoke(t182533, NM(3109), SITE(120021), t182534, uint32_t(5)); }); });
}
return undefined;
}
// own5 105449
Value w13468(const Call& c) { (void)c;     Value l_81296 = restArgs(c, 0); 
return ({ const Value t183810 = l_81296; ({ const Value t183811[] = {Value(function(w13469, "", 1, {}, 2))}; invoke(t183810, NM(16), SITE(120727), t183811, uint32_t(1)); }); });
}
// F6 105877
Value f13538(Value s2_81621, Value cache2_81610, Value sc_81601, Value out10_81603) { 
Value f3_81622 = ({ const Value t184439 = cache2_81610; ({ const Value t184440[] = {s2_81621}; invoke(t184439, NM(176), SITE(121248), t184440, uint32_t(1)); }); });
if (!truthy(f3_81622)) {
(void)({ const Value t184441 = cache2_81610; ({ const Value t184442[] = {s2_81621, (f3_81622 = ({ const Value t184443 = sc_81601; ({ const Value t184444[] = {s2_81621, out10_81603}; invoke(t184443, NM(173), SITE(121249), t184444, uint32_t(2)); }); }))}; invoke(t184441, NM(179), SITE(121250), t184442, uint32_t(2)); }); });
}
return f3_81622;
}
Value w13538(const Call& c) { (void)c; const Value cache2_81610 = c.fn->held_()[0]; const Value sc_81601 = c.fn->held_()[1]; const Value out10_81603 = c.fn->held_()[2]; return Value(f13538(c[0], cache2_81610, sc_81601, out10_81603)); }
// field 105959
Value w13556(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81710 = c[0]; Value t184521 = c[1]; if (t184521.undef()) t184521 = Value(24.0); Value n3_81711 = t184521; 
return Value(function(w13557, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81523), 0)}, 2));
}
// rails 106491
Value w13713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82477 = c[0]; Value h4_82478 = c[1]; Value Q2_82479 = c[2]; Value l_82480 = c[3]; const Value t185605 = c[4]; needObject(t185605); Value z_82481 = get(t185605, NM(108), SITE(121853)); 
const Value t185606 = k_82477; needObject(t185606); Value band5_82482 = get(t185606, NM(568), SITE(121854)); Value fine_82483 = get(t185606, NM(832), SITE(121855)); Value m3_82484 = ({ const Value t185607 = l_82480; ({ const Value t185608[] = {Value(function(w13714, "", 1, {h4_82478}, 2))}; invoke(t185607, NM(52), SITE(121856), t185608, uint32_t(1)); }); });
if ((!truthy(fine_82483) || less(lengthOf(m3_82484, SITE(121857)), Value(2.0), 0))) {
return undefined;
}
Value o_82485 = Value(function(w13715, "o", 1, {Q2_82479, z_82481, self}, 2));
for (Walk t185609(listed({Value(0.85), Value(1.35)})); t185609.next();) { Value u_82489 = t185609.now();
(void)({ const Value t185610[] = {m3_82484, o_82485, u_82489, o_82485, add(u_82489, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3143), SITE(121858))}; call(band5_82482, undefined, t185610, uint32_t(7)); });
}
(void)({ const Value t185611[] = {m3_82484, o_82485, Value(0.1), o_82485, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3143), SITE(121859))}; call(band5_82482, undefined, t185611, uint32_t(7)); });
double s0_82486 = (std::ceil((num(element(m3_82484, 0.0)) / 5.0)) * 5.0);
{ Value s2_82490 = (less(Value(s0_82486), ({ const Value t185613 = m3_82484; ({ const Value t185614[] = {Value((-1.0))}; invoke(t185613, NM(53), SITE(121860), t185614, uint32_t(1)); }); }), 0) ? Value(s0_82486) : element(m3_82484, 0.0));
for (; ({ Value t185617 = s2_82490; less(t185617, ({ const Value t185615 = m3_82484; ({ const Value t185616[] = {Value((-1.0))}; invoke(t185615, NM(53), SITE(121861), t185616, uint32_t(1)); }); }), 0); }); (void)(s2_82490 = add(s2_82490, Value(5.0)))) {
(void)({ const Value t185618 = get(k_82477, NM(1146), SITE(121862)); ({ const Value t185619[] = {get(k_82477, NM(171), SITE(121863)), ({ const Value t185620 = k_82477; ({ const Value t185621[] = {s2_82490}; invoke(t185620, NM(283), SITE(121864), t185621, uint32_t(1)); }); }), Value(function(w13716, "", 3, {k_82477}, 2)), ({ const Value t185622[] = {({ const Value t185623 = k_82477; ({ const Value t185624[] = {s2_82490}; invoke(t185623, NM(283), SITE(121865), t185624, uint32_t(1)); }); })}; call(o_82485, undefined, t185622, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3143), SITE(121866))}; invoke(t185618, NM(882), SITE(121867), t185619, uint32_t(10)); }); });
} }
return undefined;
}
// meet 108352
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6633;
}
// word2 108372
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83087 = c[0]; Value help_83088 = c[1]; Value bike2_83089 = c[2]; Value foot8_83090 = c[3]; 
Value b_83091 = ({ const Value t186546[] = {pos_83087}; call(G.beams2_3449, undefined, t186546, uint32_t(1)); });
if (less(pos_83087, Value(G.ASTRAY_3448), 1)) {
return listed({TX(8786), TX(4967)});
}
if (truthy(get(b_83091, NM(479), SITE(122706)))) {
return listed({glue({(equal(help_83088, Value(2.0)) ? glue({({ const Value t186547 = G.U_21; ({ const Value t186548[] = {TX(2440), pos_83087, Value(1.0)}; invoke(t186547, NM(77), SITE(122707), t186548, uint32_t(3)); }); }), TX(2441)}) : TX(8787)), TX(8788), (truthy(bike2_83089) ? TX(8789) : (truthy(foot8_83090) ? TX(8790) : TX(6654)))}), TX(4967)});
}
if (truthy(get(b_83091, NM(1492), SITE(122708)))) {
return null;
}
if (truthy(get(b_83091, NM(1736), SITE(122709)))) {
return listed({TX(8791), TX(2)});
}
return listed({(equal(help_83088, Value(2.0)) ? glue({TX(8792), ({ const Value t186549 = G.U_21; ({ const Value t186550[] = {TX(2440), Value((-num(pos_83087))), Value(1.0)}; invoke(t186549, NM(77), SITE(122710), t186550, uint32_t(3)); }); })}) : (equal(help_83088, Value(1.0)) ? TX(8793) : TX(8794))), TX(2)});
}
// quad 110387
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83373 = c[0]; Value b_83374 = c[1]; Value c2_83375 = c[2]; Value d_83376 = c[3]; Value col_83377 = c[4]; Value t187276 = c[5]; if (t187276.undef()) t187276 = Value(3.0); Value k_83378 = t187276; Value t187277 = c[6]; if (t187277.undef()) t187277 = G.Z22_3586; Value wa_83379 = t187277; Value t187278 = c[7]; if (t187278.undef()) t187278 = G.Z22_3586; Value wb_83380 = t187278; Value t187279 = c[8]; if (t187279.undef()) t187279 = G.Z22_3586; Value wc2_83381 = t187279; Value t187280 = c[9]; if (t187280.undef()) t187280 = G.Z22_3586; Value wd_83382 = t187280; Value t187281 = c[10]; if (t187281.undef()) t187281 = col_83377; Value c22_83383 = t187281; 
(void)({ const Value t187282 = self; ({ Arr* t187283 = array(4); t187283->push(a2_83373); t187283->push(col_83377); t187283->push(k_83378); spread(t187283, wa_83379); const Value t187283r = invoke(t187282, NM(448), SITE(123203), t187283->a, uint32_t(t187283->n)); keep(t187283); t187283r; }); });
(void)({ const Value t187284 = self; ({ Arr* t187285 = array(4); t187285->push(b_83374); t187285->push(col_83377); t187285->push(k_83378); spread(t187285, wb_83380); const Value t187285r = invoke(t187284, NM(448), SITE(123204), t187285->a, uint32_t(t187285->n)); keep(t187285); t187285r; }); });
(void)({ const Value t187286 = self; ({ Arr* t187287 = array(4); t187287->push(c2_83375); t187287->push(c22_83383); t187287->push(k_83378); spread(t187287, wc2_83381); const Value t187287r = invoke(t187286, NM(448), SITE(123205), t187287->a, uint32_t(t187287->n)); keep(t187287); t187287r; }); });
(void)({ const Value t187288 = self; ({ Arr* t187289 = array(4); t187289->push(a2_83373); t187289->push(col_83377); t187289->push(k_83378); spread(t187289, wa_83379); const Value t187289r = invoke(t187288, NM(448), SITE(123206), t187289->a, uint32_t(t187289->n)); keep(t187289); t187289r; }); });
(void)({ const Value t187290 = self; ({ Arr* t187291 = array(4); t187291->push(c2_83375); t187291->push(c22_83383); t187291->push(k_83378); spread(t187291, wc2_83381); const Value t187291r = invoke(t187290, NM(448), SITE(123207), t187291->a, uint32_t(t187291->n)); keep(t187291); t187291r; }); });
(void)({ const Value t187292 = self; ({ Arr* t187293 = array(4); t187293->push(d_83376); t187293->push(c22_83383); t187293->push(k_83378); spread(t187293, wd_83382); const Value t187293r = invoke(t187292, NM(448), SITE(123208), t187293->a, uint32_t(t187293->n)); keep(t187293); t187293r; }); });
return undefined;
}
// function 110821
Value w14007(const Call& c) { (void)c;   const Value sm_83731 = c.fn->held_()[0];  Value t_83772 = c[0]; 
return Value((less(sm_83731, add(get(t_83772, NM(77), SITE(124163)), Value(40.0)), 1) && less(sm_83731, Value((num(get(t_83772, NM(75), SITE(124164))) - 40.0)), 0)));
}
// function 110914
Value w14027(const Call& c) { (void)c;     Value v_83838 = c[0]; 
return Value((num(v_83838) * 0.8));
}
// up6 111219
Value f14100(Value X_84149, Box* gb_84138, Value g_84136, Box* ga_84137) { 
return (((({ Value t188950 = gb_84138->v; less(t188950, get(g_84136, NM(96), SITE(124708)), 1); }) && less(X_84149, Value((num(get(g_84136, NM(96), SITE(124709))) - 12.0)), 1)) || (({ Value t188951 = ga_84137->v; less(t188951, get(g_84136, NM(95), SITE(124710)), 0); }) && less(X_84149, add(get(g_84136, NM(95), SITE(124711)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t188948 = g_84136; ({ const Value t188949[] = {X_84149}; invoke(t188948, NM(635), SITE(124707), t188949, uint32_t(1)); }); }));
}
// function 111850
Value w14189(const Call& c) { (void)c;   const double k_84777 = num(c.fn->held_()[0]);  Value v_84778 = c[0]; 
return Value((num(v_84778) * k_84777));
}
// footAt 112044
Value w14220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85021 = c[0]; Value o_85022 = c[1]; 
Value p_85023 = ({ Obj* t190539 = object(2); t190539->put(NM(77), s2_85021); copyInto(t190539, ({ const Value t190540 = get(self, NM(122), SITE(126453)); ({ const Value t190541[] = {s2_85021, Value(object())}; invoke(t190540, NM(981), SITE(126454), t190541, uint32_t(2)); }); })); Value{t190539}; }); double z_85024 = (30.0 - num(({ const Value t190542[] = {p_85023, o_85022}; call(G.bow2_3190, undefined, t190542, uint32_t(2)); })));
double low9_85025 = 1000000000.0;
for (Walk t190543(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190543.next();) { Value e_85026 = t190543.now();
(void)(low9_85025 = ({ double t190553 = low9_85025; Value t190554 = ({ const Value t190544 = self; ({ const Value t190545[] = {({ Obj* t190546 = object(2); copyInto(t190546, p_85023); t190546->put(NM(77), add(s2_85021, e_85026)); Value{t190546}; }), Value((-1.0)), Value((-num(o_85022))), Value(z_85024)}; invoke(t190544, NM(760), SITE(126455), t190545, uint32_t(4)); }); }); Jmin(Jmin(t190553, num(t190554)), num(({ const Value t190547 = self; ({ const Value t190548[] = {({ const Value t190549 = self; ({ const Value t190550[] = {add(s2_85021, e_85026), ({ const Value t190552 = self; Value t190551 = get(t190552, NM(3207), SITE(126456)); if (!truthy(t190551)) { t190551 = made(SHAPE(2000), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190552, NM(3207), t190551, SITE(126457)); } t190551; })}; invoke(t190549, NM(173), SITE(126458), t190550, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85022))), add(s2_85021, e_85026)}; invoke(t190547, NM(1166), SITE(126459), t190548, uint32_t(4)); }); }))); }));
}
return Value(low9_85025);
}
// pane4 114648
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85593 = c[0]; Value d_85594 = c[1]; Value y02_85595 = c[2]; Value y12_85596 = c[3]; Value t192240 = c[4]; if (t192240.undef()) t192240 = Value(1.2); Value f3_85597 = t192240; 
(void)({ const Value t192241 = P14_85593; ({ const Value t192242[] = {d_85594, Value((2.0 * num(f3_85597))), TX(1424), Value(1.0)}; invoke(t192241, NM(1804), SITE(127653), t192242, uint32_t(4)); }); });
(void)({ const Value t192243 = P14_85593; ({ const Value t192244[] = {d_85594, y02_85595, y12_85596, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t192243, NM(1805), SITE(127654), t192244, uint32_t(4)); }); });
return undefined;
}
// back 114793
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85637 = c[0]; 
for (Walk t192357(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192357.next();) { const Value t192358 = listOf(t192357.now()); Value y_85638 = element(t192358, 0.0); Value x_85639 = element(t192358, 1.0);
(void)({ const Value t192359 = P14_85637; ({ const Value t192360[] = {({ const Value t192361[] = {Value((num(x_85639) - 4.0)), y_85638, add(x_85639, Value(3.0)), add(y_85638, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192361, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192359, NM(96), SITE(127688), t192360, uint32_t(3)); }); });
}
(void)({ const Value t192362 = P14_85637; ({ const Value t192363[] = {TX(8884), Value(0.9), TX(2505), Value(0.9)}; invoke(t192362, NM(183), SITE(127689), t192363, uint32_t(4)); }); });
(void)({ const Value t192364 = P14_85637; ({ const Value t192365[] = {TX(8885), Value(0.6), TX(2505), Value(0.7)}; invoke(t192364, NM(1804), SITE(127690), t192365, uint32_t(4)); }); });
(void)({ const Value t192366[] = {P14_85637, ({ const Value t192367[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3624, undefined, t192367, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3667, undefined, t192366, uint32_t(4)); });
(void)({ const Value t192368[] = {P14_85637, Value(36.0), Value(57.0), TX(2510), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6670, undefined, t192368, uint32_t(7)); });
(void)({ const Value t192369 = P14_85637; ({ const Value t192370[] = {({ const Value t192371[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3625, undefined, t192371, uint32_t(5)); }), TX(1424)}; invoke(t192369, NM(181), SITE(127691), t192370, uint32_t(2)); }); });
(void)({ const Value t192372[] = {P14_85637, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8886), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192372, uint32_t(5)); });
(void)({ const Value t192373 = P14_85637; ({ const Value t192374[] = {({ const Value t192375[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3625, undefined, t192375, uint32_t(5)); }), TX(2510)}; invoke(t192373, NM(181), SITE(127692), t192374, uint32_t(2)); }); });
(void)({ const Value t192376 = P14_85637; ({ const Value t192377[] = {({ const Value t192378[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t192378, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192376, NM(181), SITE(127693), t192377, uint32_t(3)); }); });
(void)({ const Value t192379[] = {P14_85637, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6671, undefined, t192379, uint32_t(4)); });
(void)({ const Value t192380 = P14_85637; ({ const Value t192381[] = {TX(1421), ({ const Value t192382[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3625, undefined, t192382, uint32_t(5)); })}; invoke(t192380, NM(257), SITE(127694), t192381, uint32_t(2)); }); });
(void)({ const Value t192383[] = {P14_85637, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192383, uint32_t(4)); });
return undefined;
}
// nose 116253
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85880 = c[0]; 
(void)({ const Value t194038 = P14_85880; ({ const Value t194039[] = {({ const Value t194040[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194040, uint32_t(4)); }), TX(2510)}; invoke(t194038, NM(96), SITE(128142), t194039, uint32_t(2)); }); });
{ double x_85881 = 8.0;
for (; (x_85881 < 112.0); (void)(x_85881 = (x_85881 + 15.0))) {
(void)({ const Value t194042 = P14_85880; ({ const Value t194043[] = {({ const Value t194044[] = {Value(x_85881), Value(146.0), Value((x_85881 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3625, undefined, t194044, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194042, NM(96), SITE(128143), t194043, uint32_t(3)); }); });
} }
(void)({ const Value t194045 = P14_85880; ({ const Value t194046[] = {({ const Value t194047[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194047, uint32_t(4)); }), TX(1424)}; invoke(t194045, NM(96), SITE(128144), t194046, uint32_t(2)); }); });
(void)({ const Value t194048 = P14_85880; ({ const Value t194049[] = {({ const Value t194050[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194050, uint32_t(4)); }), TX(1424)}; invoke(t194048, NM(96), SITE(128145), t194049, uint32_t(2)); }); });
return undefined;
}
// nose 116733
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; 
(void)({ const Value t194438 = P14_85958; ({ const Value t194439[] = {({ const Value t194440[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3625, undefined, t194440, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194438, NM(181), SITE(128269), t194439, uint32_t(3)); }); });
(void)f4599(P14_85958, made(SHAPE(2066), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2532)}), Value(function(w14526, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194441[] = {P14_85958, Value(53.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194441, uint32_t(5)); });
(void)({ const Value t194442[] = {P14_85958, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3704, undefined, t194442, uint32_t(4)); });
return undefined;
}
// first 116758
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85960 = c[0]; Value back5_85961 = c[1]; 
if (truthy(back5_85961)) {
{
(void)({ const Value t194448 = P14_85960; ({ const Value t194449[] = {({ const Value t194450[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194450, uint32_t(5)); }), TX(2562)}; invoke(t194448, NM(181), SITE(128271), t194449, uint32_t(2)); }); });
(void)({ const Value t194451 = P14_85960; ({ const Value t194452[] = {({ const Value t194453[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194453, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194451, NM(236), SITE(128272), t194452, uint32_t(4)); }); });
}
}
(void)({ const Value t194454[] = {P14_85960, Value(92.0), Value(118.0)}; call(G.deck3_3709, undefined, t194454, uint32_t(3)); });
(void)({ const Value t194455 = P14_85960; ({ const Value t194456[] = {({ const Value t194457[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t194457, uint32_t(5)); }), TX(2562)}; invoke(t194455, NM(96), SITE(128273), t194456, uint32_t(2)); }); });
return undefined;
}
// first 117279
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86075 = c[0]; Value back5_86076 = c[1]; 
if (!truthy(back5_86076)) {
(void)f4607(P14_86075, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4607(P14_86075, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t194996 = P14_86075; ({ const Value t194997[] = {({ const Value t194998[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3625, undefined, t194998, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194996, NM(181), SITE(128441), t194997, uint32_t(2)); }); });
(void)({ const Value t194999 = P14_86075; ({ const Value t195000[] = {({ const Value t195001[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3625, undefined, t195001, uint32_t(4)); }), TX(2510)}; invoke(t194999, NM(96), SITE(128442), t195000, uint32_t(2)); }); });
(void)({ const Value t195002 = P14_86075; ({ const Value t195003[] = {({ const Value t195004[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3625, undefined, t195004, uint32_t(5)); }), TX(2510)}; invoke(t195002, NM(181), SITE(128443), t195003, uint32_t(2)); }); });
(void)({ const Value t195005 = P14_86075; ({ const Value t195006[] = {({ const Value t195007[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t195007, uint32_t(5)); }), TX(1426)}; invoke(t195005, NM(181), SITE(128444), t195006, uint32_t(2)); }); });
(void)({ const Value t195008 = P14_86075; ({ const Value t195009[] = {({ const Value t195010[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3625, undefined, t195010, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195008, NM(236), SITE(128445), t195009, uint32_t(4)); }); });
return undefined;
}
// back 117376
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86090 = c[0]; 
(void)({ const Value t195134[] = {P14_86090, ({ const Value t195135[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195135, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3668, undefined, t195134, uint32_t(5)); });
(void)({ const Value t195136[] = {P14_86090, ({ const Value t195137[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3627, undefined, t195137, uint32_t(5)); }), Value(function(w14581, "", 0, {P14_86090}, 2))}; call(G.inside9_3632, undefined, t195136, uint32_t(3)); });
(void)({ const Value t195138[] = {P14_86090, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3688, undefined, t195138, uint32_t(6)); });
(void)({ const Value t195139 = P14_86090; ({ const Value t195140[] = {({ const Value t195141[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3625, undefined, t195141, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t195139, NM(183), SITE(128489), t195140, uint32_t(4)); }); });
(void)({ const Value t195142[] = {P14_86090, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9041), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t195142, uint32_t(5)); });
(void)({ const Value t195143[] = {P14_86090, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195143, uint32_t(6)); });
(void)({ const Value t195144 = P14_86090; ({ const Value t195145[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195144, NM(573), SITE(128490), t195145, uint32_t(4)); }); });
(void)({ const Value t195146 = P14_86090; ({ const Value t195147[] = {TX(1421), ({ const Value t195148[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3625, undefined, t195148, uint32_t(5)); })}; invoke(t195146, NM(257), SITE(128491), t195147, uint32_t(2)); }); });
for (Walk t195149(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195149.next();) { Value x_86091 = t195149.now();
(void)({ const Value t195150 = P14_86090; ({ const Value t195151[] = {({ const Value t195152[] = {Value((num(x_86091) - 4.0)), Value(349.0), add(x_86091, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3625, undefined, t195152, uint32_t(5)); }), TX(45)}; invoke(t195150, NM(181), SITE(128492), t195151, uint32_t(2)); }); });
}
(void)({ const Value t195153[] = {P14_86090, Value(108.0), Value(340.0)}; call(G.tops_3704, undefined, t195153, uint32_t(3)); });
(void)({ const Value t195154[] = {P14_86090, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2549)}; call(G.rungs_3669, undefined, t195154, uint32_t(7)); });
(void)({ const Value t195155[] = {P14_86090, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3640, undefined, t195155, uint32_t(4)); });
(void)({ const Value t195156 = P14_86090; ({ const Value t195157[] = {({ const Value t195158[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t195158, uint32_t(5)); }), TX(8813)}; invoke(t195156, NM(96), SITE(128493), t195157, uint32_t(2)); }); });
(void)({ const Value t195159 = P14_86090; ({ const Value t195160[] = {({ const Value t195161[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3625, undefined, t195161, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195159, NM(181), SITE(128494), t195160, uint32_t(3)); }); });
return undefined;
}
// flip2 121100
Value w14779(const Call& c) { (void)c;     Value a2_86968 = c[0]; 
return ({ const Value t201457 = ({ const Value t201455 = a2_86968; ({ const Value t201456[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201455, NM(16), SITE(130634), t201456, uint32_t(1)); }); }); invoke(t201457, NM(201), SITE(130635), nullptr, uint32_t(0)); });
}
// dash 122980
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87408 = c[0]; 
(void)({ const Value t205368 = P14_87408; ({ const Value t205369[] = {({ const Value t205370[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205370, uint32_t(5)); }), TX(1423)}; invoke(t205368, NM(96), SITE(131933), t205369, uint32_t(2)); }); });
(void)({ const Value t205371 = P14_87408; ({ const Value t205372[] = {({ const Value t205373[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205373, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205371, NM(1805), SITE(131934), t205372, uint32_t(4)); }); });
Value t_87409 = ({ const Value t205374[] = {TX(10780)}; call(G.half2_3779, undefined, t205374, uint32_t(1)); });
(void)({ const Value t205375 = P14_87408; ({ const Value t205376[] = {t_87409}; invoke(t205375, NM(181), SITE(131935), t205376, uint32_t(1)); }); });
(void)({ const Value t205377 = P14_87408; ({ const Value t205378[] = {t_87409, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205377, NM(236), SITE(131936), t205378, uint32_t(4)); }); });
(void)({ const Value t205379 = P14_87408; ({ const Value t205380[] = {t_87409, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205379, NM(1803), SITE(131937), t205380, uint32_t(4)); }); });
(void)({ const Value t205381 = P14_87408; ({ const Value t205382[] = {t_87409, Value(0.5), TX(2505), Value(0.8)}; invoke(t205381, NM(183), SITE(131938), t205382, uint32_t(4)); }); });
Value c2_87410 = ({ const Value t205383[] = {TX(10781)}; call(G.half2_3779, undefined, t205383, uint32_t(1)); });
(void)({ const Value t205384 = P14_87408; ({ const Value t205385[] = {c2_87410, TX(1423)}; invoke(t205384, NM(181), SITE(131939), t205385, uint32_t(2)); }); });
(void)({ const Value t205386 = P14_87408; ({ const Value t205387[] = {c2_87410, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205386, NM(236), SITE(131940), t205387, uint32_t(4)); }); });
(void)({ const Value t205388 = P14_87408; ({ const Value t205389[] = {c2_87410, Value(0.45), TX(1424), Value(0.6)}; invoke(t205388, NM(183), SITE(131941), t205389, uint32_t(4)); }); });
(void)({ const Value t205390 = P14_87408; ({ const Value t205391[] = {({ const Value t205392[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3783, undefined, t205392, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205390, NM(181), SITE(131942), t205391, uint32_t(2)); }); });
(void)({ const Value t205393 = P14_87408; ({ const Value t205394[] = {({ const Value t205395[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3783, undefined, t205395, uint32_t(3)); }), TX(1424)}; invoke(t205393, NM(181), SITE(131943), t205394, uint32_t(2)); }); });
for (Walk t205396(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205396.next();) { const Value t205397 = listOf(t205396.now()); Value x_87411 = element(t205397, 0.0); Value y_87412 = element(t205397, 1.0); Value q2_87413 = element(t205397, 2.0);
(void)({ const Value t205398 = P14_87408; ({ const Value t205399[] = {({ const Value t205400[] = {x_87411, y_87412, Value(0.9)}; call(G.ov2_3783, undefined, t205400, uint32_t(3)); }), q2_87413}; invoke(t205398, NM(181), SITE(131944), t205399, uint32_t(2)); }); });
}
return undefined;
}
// dash 124165
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87692 = c[0]; 
(void)({ const Value t207343 = P14_87692; ({ const Value t207344[] = {TX(11192), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207343, NM(181), SITE(132672), t207344, uint32_t(2)); }); });
(void)({ const Value t207345 = P14_87692; ({ const Value t207346[] = {TX(11193), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207345, NM(236), SITE(132673), t207346, uint32_t(4)); }); });
(void)({ const Value t207347 = P14_87692; ({ const Value t207348[] = {TX(11194), TX(1424)}; invoke(t207347, NM(181), SITE(132674), t207348, uint32_t(2)); }); });
(void)({ const Value t207349 = P14_87692; ({ const Value t207350[] = {TX(11195), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207349, NM(183), SITE(132675), t207350, uint32_t(4)); }); });
(void)({ const Value t207351[] = {P14_87692, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2549)}; call(G.slats2_3859, undefined, t207351, uint32_t(7)); });
(void)({ const Value t207352 = P14_87692; ({ const Value t207353[] = {({ const Value t207354[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3833, undefined, t207354, uint32_t(5)); }), TX(1424)}; invoke(t207352, NM(181), SITE(132676), t207353, uint32_t(2)); }); });
(void)({ const Value t207355 = P14_87692; ({ const Value t207356[] = {({ const Value t207357[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207357, uint32_t(3)); }), TX(2510)}; invoke(t207355, NM(181), SITE(132677), t207356, uint32_t(2)); }); });
(void)({ const Value t207358 = P14_87692; ({ const Value t207359[] = {({ const Value t207360[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207360, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207358, NM(183), SITE(132678), t207359, uint32_t(4)); }); });
(void)({ const Value t207361 = P14_87692; ({ const Value t207362[] = {TX(11196), Value(0.7), TX(2549), Value(0.9)}; invoke(t207361, NM(183), SITE(132679), t207362, uint32_t(4)); }); });
(void)({ const Value t207363 = P14_87692; ({ const Value t207364[] = {TX(11197), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207363, NM(181), SITE(132680), t207364, uint32_t(2)); }); });
(void)({ const Value t207365[] = {P14_87692, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207365, uint32_t(7)); });
(void)({ const Value t207366[] = {P14_87692, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207366, uint32_t(7)); });
(void)({ const Value t207367 = P14_87692; ({ const Value t207368[] = {TX(11198), TX(45)}; invoke(t207367, NM(181), SITE(132681), t207368, uint32_t(2)); }); });
(void)({ const Value t207369 = P14_87692; ({ const Value t207370[] = {({ const Value t207371[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3833, undefined, t207371, uint32_t(5)); }), TX(1424)}; invoke(t207369, NM(181), SITE(132682), t207370, uint32_t(2)); }); });
(void)({ const Value t207372 = P14_87692; ({ const Value t207373[] = {({ const Value t207374[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3833, undefined, t207374, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207372, NM(236), SITE(132683), t207373, uint32_t(4)); }); });
for (Walk t207375(listed({Value(28.6), Value(51.4)})); t207375.next();) { Value x_87693 = t207375.now();
(void)({ const Value t207376 = P14_87692; ({ const Value t207377[] = {({ const Value t207378[] = {x_87693, Value((-40.0)), Value(1.3)}; call(G.ell_3832, undefined, t207378, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t207376, NM(181), SITE(132684), t207377, uint32_t(3)); }); });
}
for (Walk t207379(listed({Value(30.6), Value(40.0), Value(49.4)})); t207379.next();) { Value x_87694 = t207379.now();
{
(void)({ const Value t207380 = P14_87692; ({ const Value t207381[] = {({ const Value t207382[] = {x_87694, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207382, uint32_t(3)); }), TX(1424)}; invoke(t207380, NM(181), SITE(132685), t207381, uint32_t(2)); }); });
(void)({ const Value t207383 = P14_87692; ({ const Value t207384[] = {({ const Value t207385[] = {x_87694, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207385, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207383, NM(183), SITE(132686), t207384, uint32_t(4)); }); });
}
}
(void)({ const Value t207386 = P14_87692; ({ const Value t207387[] = {TX(11199), TX(1424)}; invoke(t207386, NM(181), SITE(132687), t207387, uint32_t(2)); }); });
(void)({ const Value t207388 = P14_87692; ({ const Value t207389[] = {TX(11200), Value(0.6), TX(2549), Value(0.7)}; invoke(t207388, NM(183), SITE(132688), t207389, uint32_t(4)); }); });
(void)({ const Value t207390[] = {P14_87692, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207390, uint32_t(7)); });
(void)({ const Value t207391 = P14_87692; ({ const Value t207392[] = {TX(11201), Value(0.35), TX(1424), Value(0.7)}; invoke(t207391, NM(183), SITE(132689), t207392, uint32_t(4)); }); });
(void)({ const Value t207393[] = {P14_87692, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3838, undefined, t207393, uint32_t(5)); });
return undefined;
}
// rear 125912
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88142 = c[0]; 
(void)({ const Value t210425 = P14_88142; ({ const Value t210426[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210425, NM(539), SITE(133870), t210426, uint32_t(3)); }); });
(void)({ const Value t210427 = P14_88142; ({ const Value t210428[] = {TX(11804), TX(1424)}; invoke(t210427, NM(181), SITE(133871), t210428, uint32_t(2)); }); });
(void)({ const Value t210429 = P14_88142; ({ const Value t210430[] = {TX(11805), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210429, NM(183), SITE(133872), t210430, uint32_t(4)); }); });
(void)({ const Value t210431 = P14_88142; ({ const Value t210432[] = {TX(11806), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210431, NM(183), SITE(133873), t210432, uint32_t(4)); }); });
(void)({ const Value t210433[] = {P14_88142, ({ const Value t210434[] = {G.S29_3885}; call(G.hull5_3862, undefined, t210434, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2081), {Value(0.3), Value(0.45)})}; call(G.shell3_3866, undefined, t210433, uint32_t(5)); });
Value W8_88143 = ({ const Value t210435[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3862, undefined, t210435, uint32_t(1)); });
(void)({ const Value t210436 = P14_88142; ({ const Value t210437[] = {W8_88143, TX(1424)}; invoke(t210436, NM(181), SITE(133874), t210437, uint32_t(2)); }); });
(void)({ const Value t210438 = P14_88142; ({ const Value t210439[] = {W8_88143, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210438, NM(236), SITE(133875), t210439, uint32_t(4)); }); });
for (Walk t210440(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210440.next();) { const Value t210441 = listOf(t210440.now()); Value y_88145 = element(t210441, 0.0); Value a2_88146 = element(t210441, 1.0); Value b_88147 = element(t210441, 2.0);
{
Value d_88148 = glue({TX(1643), Value((-num(a2_88146))), TX(1), y_88145, TX(2502), a2_88146, TX(1), y_88145, TX(2502), b_88147, TX(1), add(y_88145, Value(2.9)), TX(2502), Value((-num(b_88147))), TX(1), add(y_88145, Value(2.9)), TX(2503)});
(void)({ const Value t210442 = P14_88142; ({ const Value t210443[] = {d_88148, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210442, NM(181), SITE(133876), t210443, uint32_t(2)); }); });
(void)({ const Value t210444 = P14_88142; ({ const Value t210445[] = {d_88148, y_88145, add(y_88145, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210444, NM(236), SITE(133877), t210445, uint32_t(4)); }); });
}
}
(void)({ const Value t210446 = P14_88142; ({ const Value t210447[] = {TX(11807), Value(0.5), TX(1424), Value(0.7)}; invoke(t210446, NM(1804), SITE(133878), t210447, uint32_t(4)); }); });
(void)({ const Value t210448 = P14_88142; ({ const Value t210449[] = {W8_88143, Value(0.5), TX(2505), Value(0.7)}; invoke(t210448, NM(183), SITE(133879), t210449, uint32_t(4)); }); });
(void)({ const Value t210450 = P14_88142; ({ const Value t210451[] = {TX(11808), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210450, NM(1805), SITE(133880), t210451, uint32_t(4)); }); });
(void)({ const Value t210452 = P14_88142; ({ const Value t210453[] = {({ const Value t210454[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t210454, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210452, NM(236), SITE(133881), t210453, uint32_t(4)); }); });
(void)({ const Value t210455 = P14_88142; ({ const Value t210456[] = {TX(11809), TX(1416), Value(0.8)}; invoke(t210455, NM(181), SITE(133882), t210456, uint32_t(3)); }); });
(void)({ const Value t210457 = P14_88142; ({ const Value t210458[] = {TX(11809), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210457, NM(236), SITE(133883), t210458, uint32_t(4)); }); });
(void)({ const Value t210459 = P14_88142; ({ const Value t210460[] = {TX(11810), Value(0.4), TX(2505), Value(0.6)}; invoke(t210459, NM(183), SITE(133884), t210460, uint32_t(4)); }); });
(void)({ const Value t210461 = P14_88142; ({ const Value t210462[] = {({ const Value t210463[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3862, undefined, t210463, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210461, NM(236), SITE(133885), t210462, uint32_t(4)); }); });
(void)({ const Value t210464 = P14_88142; ({ const Value t210465[] = {TX(11811), Value(0.4), TX(2505), Value(0.5)}; invoke(t210464, NM(1804), SITE(133886), t210465, uint32_t(4)); }); });
(void)({ const Value t210466 = P14_88142; ({ const Value t210467[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210466, NM(573), SITE(133887), t210467, uint32_t(4)); }); });
(void)({ const Value t210468 = P14_88142; ({ const Value t210469[] = {({ const Value t210470[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210470, uint32_t(5)); }), TX(1424)}; invoke(t210468, NM(181), SITE(133888), t210469, uint32_t(2)); }); });
(void)({ const Value t210471 = P14_88142; ({ const Value t210472[] = {({ const Value t210473[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210473, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2532), Value(0.6)})})}; invoke(t210471, NM(236), SITE(133889), t210472, uint32_t(4)); }); });
Value lip_88144 = TX(11812);
(void)({ const Value t210474 = P14_88142; ({ const Value t210475[] = {lip_88144, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210474, NM(181), SITE(133890), t210475, uint32_t(2)); }); });
(void)({ const Value t210476 = P14_88142; ({ const Value t210477[] = {lip_88144, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210476, NM(236), SITE(133891), t210477, uint32_t(4)); }); });
(void)({ const Value t210478 = P14_88142; ({ const Value t210479[] = {lip_88144, Value(0.4), TX(1424), Value(0.8)}; invoke(t210478, NM(183), SITE(133892), t210479, uint32_t(4)); }); });
(void)({ const Value t210480 = P14_88142; ({ const Value t210481[] = {({ const Value t210482[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3865, undefined, t210482, uint32_t(3)); }), TX(1424)}; invoke(t210480, NM(96), SITE(133893), t210481, uint32_t(2)); }); });
(void)({ const Value t210483 = P14_88142; ({ const Value t210484[] = {({ const Value t210485[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3865, undefined, t210485, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210483, NM(1805), SITE(133894), t210484, uint32_t(4)); }); });
(void)({ const Value t210486 = P14_88142; ({ const Value t210487[] = {({ const Value t210488[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3865, undefined, t210488, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210486, NM(1804), SITE(133895), t210487, uint32_t(4)); }); });
(void)({ const Value t210489 = P14_88142; ({ const Value t210490[] = {({ const Value t210491[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3865, undefined, t210491, uint32_t(3)); }), TX(1424)}; invoke(t210489, NM(96), SITE(133896), t210490, uint32_t(2)); }); });
(void)({ const Value t210492 = P14_88142; ({ const Value t210493[] = {TX(1857), TX(11813)}; invoke(t210492, NM(257), SITE(133897), t210493, uint32_t(2)); }); });
(void)({ const Value t210494 = P14_88142; ({ const Value t210495[] = {TX(46), TX(11814)}; invoke(t210494, NM(257), SITE(133898), t210495, uint32_t(2)); }); });
if (!truthy(({ const Value t210496[] = {P14_88142, TX(160)}; call(G.on2_3868, undefined, t210496, uint32_t(2)); }))) {
{
(void)({ const Value t210497 = P14_88142; ({ const Value t210498[] = {({ const Value t210499[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210499, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210497, NM(96), SITE(133899), t210498, uint32_t(2)); }); });
(void)({ const Value t210500 = P14_88142; ({ const Value t210501[] = {({ const Value t210502[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210502, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210500, NM(1804), SITE(133900), t210501, uint32_t(4)); }); });
}
}
(void)({ const Value t210503 = P14_88142; ({ const Value t210504[] = {TX(11815), TX(1575), Value(0.4)}; invoke(t210503, NM(96), SITE(133901), t210504, uint32_t(3)); }); });
(void)({ const Value t210505 = P14_88142; ({ const Value t210506[] = {({ const Value t210507[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3864, undefined, t210507, uint32_t(5)); }), TX(1424)}; invoke(t210505, NM(96), SITE(133902), t210506, uint32_t(2)); }); });
(void)({ const Value t210508 = P14_88142; ({ const Value t210509[] = {TX(2524), ({ const Value t210510[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3864, undefined, t210510, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210508, NM(257), SITE(133903), t210509, uint32_t(3)); }); });
{ double i_88149 = 0.0;
for (; (i_88149 < 6.0); (i_88149 = (i_88149 + 1.0))) {
(void)({ const Value t210512 = P14_88142; ({ const Value t210513[] = {glue({TX(1643), Value((39.6 + (i_88149 * 1.8))), TX(11816), Value((39.6 + (i_88149 * 1.8))), TX(11817)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210512, NM(1804), SITE(133904), t210513, uint32_t(4)); }); });
} }
for (Walk t210514(listed({Value(64.0), Value(65.6), Value(67.2)})); t210514.next();) { Value y_88150 = t210514.now();
(void)({ const Value t210515 = P14_88142; ({ const Value t210516[] = {glue({TX(11818), y_88150, TX(11819), y_88150}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210515, NM(1804), SITE(133905), t210516, uint32_t(4)); }); });
}
(void)({ const Value t210517 = P14_88142; ({ const Value t210518[] = {TX(11820), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210517, NM(181), SITE(133906), t210518, uint32_t(2)); }); });
(void)({ const Value t210519 = P14_88142; ({ const Value t210520[] = {TX(11820), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210519, NM(236), SITE(133907), t210520, uint32_t(4)); }); });
(void)({ const Value t210521 = P14_88142; ({ const Value t210522[] = {TX(11821), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210521, NM(181), SITE(133908), t210522, uint32_t(2)); }); });
(void)({ const Value t210523 = P14_88142; ({ const Value t210524[] = {TX(11821), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210523, NM(236), SITE(133909), t210524, uint32_t(4)); }); });
(void)({ const Value t210525 = P14_88142; ({ const Value t210526[] = {TX(11822), Value(0.5), TX(1424), Value(0.8)}; invoke(t210525, NM(183), SITE(133910), t210526, uint32_t(4)); }); });
(void)({ const Value t210527 = P14_88142; ({ const Value t210528[] = {TX(11823), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210527, NM(1804), SITE(133911), t210528, uint32_t(4)); }); });
(void)({ const Value t210529 = P14_88142; ({ const Value t210530[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210529, NM(743), SITE(133912), t210530, uint32_t(3)); }); });
return undefined;
}
// oct 126874
Value w15042(const Call& c) { (void)c;     Value x_88387 = c[0]; Value y_88388 = c[1]; Value w_88389 = c[2]; Value h4_88390 = c[3]; Value c2_88391 = c[4]; 
return glue({TX(1643), add(Value((num(x_88387) - (num(w_88389) / 2.0))), c2_88391), TX(1), Value((num(y_88388) - (num(h4_88390) / 2.0))), TX(2506), Value((num(w_88389) - (2.0 * num(c2_88391)))), TX(2552), c2_88391, TX(1), c2_88391, TX(2507), Value((num(h4_88390) - (2.0 * num(c2_88391)))), TX(2552), Value((-num(c2_88391))), TX(1), c2_88391, TX(2506), Value(((2.0 * num(c2_88391)) - num(w_88389))), TX(2552), Value((-num(c2_88391))), TX(1), Value((-num(c2_88391))), TX(2507), Value(((2.0 * num(c2_88391)) - num(h4_88390))), TX(2503)});
}
// dim10 130404
Value w15170(const Call& c) { (void)c;     Value P14_89304 = c[0]; Value d_89305 = c[1]; Value w_89306 = c[2]; Value a2_89307 = c[3]; 
if (!truthy(get(get(P14_89304, NM(112), SITE(136880)), NM(381), SITE(136881)))) {
(void)({ const Value t218511 = P14_89304; ({ const Value t218512[] = {d_89305, w_89306, TX(1424), a2_89307}; invoke(t218511, NM(1804), SITE(136882), t218512, uint32_t(4)); }); });
}
return undefined;
}
// draw 130706
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89558 = c[0]; Value L3_89559 = c[1]; Value X_89560 = c[2]; 
const Value t219064 = listOf(({ const Value t219063[] = {P14_89558, L3_89559, X_89560, made(SHAPE(2086), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219063, uint32_t(4)); })); Value x_89561 = element(t219064, 0.0); Value y_89562 = element(t219064, 1.0);
(void)({ const Value t219065[] = {P14_89558, ({ const Value t219066[] = {Value((num(x_89561) * 0.44)), Value((num(L3_89559) * 0.2)), Value((num(x_89561) * 0.52)), Value((num(y_89562) - 4.0))}; call(G.two5_3962, undefined, t219066, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219065, uint32_t(4)); });
(void)({ const Value t219067[] = {P14_89558, ({ const Value t219068[] = {Value((num(x_89561) * 0.47)), Value((num(L3_89559) * 0.2)), Value((num(x_89561) * 0.55)), Value((num(y_89562) - 4.0))}; call(G.two5_3962, undefined, t219068, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219067, uint32_t(4)); });
Value q2_89563 = listed({Value((num(x_89561) * 0.22)), Value((num(L3_89559) * 0.16)), Value((num(x_89561) * 0.6)), Value((num(L3_89559) * 0.34))});
(void)({ const Value t219069[] = {P14_89558, Value((num(x_89561) * 0.6)), Value((num(x_89561) * 0.6)), Value((num(L3_89559) * 0.16)), Value((num(L3_89559) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219069, uint32_t(8)); });
(void)({ const Value t219070[] = {P14_89558, Value((num(x_89561) * 0.22)), Value((num(x_89561) * 0.22)), Value((num(L3_89559) * 0.16)), Value((num(L3_89559) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3950, undefined, t219070, uint32_t(8)); });
(void)({ const Value t219071[] = {P14_89558, Value((num(x_89561) * 0.48)), Value((num(x_89561) * 0.56)), Value((num(L3_89559) * 0.2)), Value((num(y_89562) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2102), {Value(30.0)})}; call(G.swell_3950, undefined, t219071, uint32_t(8)); });
if (!truthy(get(get(P14_89558, NM(112), SITE(136997)), NM(381), SITE(136998)))) {
(void)({ const Value t219072 = P14_89558; ({ const Value t219073[] = {({ Arr* t219074 = array(2); spread(t219074, q2_89563); t219074->push(Value(3.0)); const Value t219074r = call(G.box8_3959, undefined, t219074->a, uint32_t(t219074->n)); keep(t219074); t219074r; }), TX(1424), Value(0.3)}; invoke(t219072, NM(96), SITE(136999), t219073, uint32_t(3)); }); });
}
(void)({ const Value t219075 = P14_89558; ({ const Value t219076[] = {({ Arr* t219077 = array(2); spread(t219077, q2_89563); t219077->push(Value(3.0)); const Value t219077r = call(G.box8_3959, undefined, t219077->a, uint32_t(t219077->n)); keep(t219077); t219077r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219075, NM(1804), SITE(137000), t219076, uint32_t(4)); }); });
(void)({ const Value t219078[] = {P14_89558, Value((num(x_89561) * 0.41)), Value((num(L3_89559) * 0.2)), Value((num(L3_89559) * 0.3)), Value((num(x_89561) * 0.13)), Value(4.0)}; call(G.slits_3958, undefined, t219078, uint32_t(6)); });
return undefined;
}
// function 132012
Value w15395(const Call& c) { (void)c;   const Value y_90259 = c.fn->held_()[0]; const Value PY_90263 = c.fn->held_()[1]; const double r_90260 = num(c.fn->held_()[2]);  Value h4_90266 = c[0]; Value z__90267 = c[1]; 
return add(y_90259, Value(((num(({ const Value t220718[] = {h4_90266, z__90267}; call(PY_90263, undefined, t220718, uint32_t(2)); })) - num(y_90259)) * r_90260)));
}
// pools 132495
Value w15449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90625 = c[0]; Value K_90626 = c[1]; Value s2_90627 = c[2]; 
Value dark5_90628 = ({ const Value t221419 = get(get(K_90626, NM(171), SITE(138673)), NM(203), SITE(138674)); truthy(t221419) ? t221419 : Value(0.0); });
if (truthy(({ const bool t221424 = less(dark5_90628, Value(0.06), 0); t221424 ? Value(t221424) : ({ const bool t221423 = !truthy(get(A3_90625, NM(325), SITE(138675))); !t221423 ? Value(t221423) : ({ const Value t221422 = get(K_90626, NM(124), SITE(138676)); truthy(t221422) ? t221422 : Value((!truthy(({ const Value t221420[] = {get(A3_90625, NM(4), SITE(138677)), add(s2_90627, Value(60.0))}; call(G.glowOf2_318, undefined, t221420, uint32_t(2)); })) && !truthy(({ const Value t221421[] = {get(A3_90625, NM(4), SITE(138678)), s2_90627}; call(G.glowOf2_318, undefined, t221421, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90629 = (truthy(get(A3_90625, NM(325), SITE(138681))) ? ({ Value t221425 = get(A3_90625, NM(4), SITE(138679)); double t221426 = (num(s2_90627) - 4.0); f4652(t221425, t221426, add(s2_90627, Value(260.0))); }) : ({ Value t221427 = get(A3_90625, NM(4), SITE(138680)); double t221428 = (num(s2_90627) - 4.0); f42(t221427, t221428, add(s2_90627, Value(260.0))); }));
if (!truthy(lengthOf(l_90629, SITE(138682)))) {
return undefined;
}
const Value t221429 = self; needObject(t221429); Value gl_90630 = get(t221429, NM(312), SITE(138683)); Value g_90631 = get(gl_90630, NM(236), SITE(138684)); Value w_90632 = get(A3_90625, NM(4), SITE(138685)); const Value t221430 = A3_90625; needObject(t221430); Value T4_90633 = get(t221430, NM(1432), SITE(138686)); Value eye4_90634 = get(t221430, NM(805), SITE(138687)); Value F6_90635 = ({ const Value t221432 = self; Value t221431 = get(t221432, NM(216), SITE(138688)); if (!truthy(t221431)) { t221431 = ({ const Value t221433[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138690)), t221433, uint32_t(1)); }); set(t221432, NM(216), t221431, SITE(138689)); } t221431; });
Box* n3_90636 = box(Value(0.0));

for (Walk t221434(l_90629); t221434.next();) { Value q2_90648 = t221434.now();
{
if (less(n3_90636->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221435(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221435.next();) { const Value t221436 = listOf(t221435.now()); Value u_90649 = element(t221436, 0.0); Value v_90650 = element(t221436, 1.0);
(void)({ Value t221439 = ({ Value t221437 = get(q2_90648, NM(83), SITE(138691)); add(t221437, Value((num(u_90649) * num(get(q2_90648, NM(126), SITE(138692)))))); }); Value t221440 = ({ Value t221438 = get(q2_90648, NM(112), SITE(138693)); add(t221438, Value((num(v_90650) * num(get(q2_90648, NM(127), SITE(138694)))))); }); Value t221441 = get(q2_90648, NM(128), SITE(138695)); f15450(t221439, t221440, u_90649, v_90650, t221441, get(q2_90648, NM(95), SITE(138696)), T4_90633, n3_90636, eye4_90634, F6_90635, w_90632, dark5_90628); });
}
}
}
Value cull_90638 = ({ const Value t221442 = g_90631; ({ const Value t221443[] = {get(g_90631, NM(3276), SITE(138697))}; invoke(t221442, NM(3277), SITE(138698), t221443, uint32_t(1)); }); });
(void)({ const Value t221444 = g_90631; ({ const Value t221445[] = {get(g_90631, NM(3276), SITE(138699))}; invoke(t221444, NM(3222), SITE(138700), t221445, uint32_t(1)); }); });
(void)({ const Value t221446 = g_90631; ({ const Value t221447[] = {Value(false)}; invoke(t221446, NM(1674), SITE(138701), t221447, uint32_t(1)); }); });
(void)({ const Value t221448 = g_90631; ({ const Value t221449[] = {get(g_90631, NM(3233), SITE(138702)), get(g_90631, NM(3278), SITE(138703))}; invoke(t221448, NM(3279), SITE(138704), t221449, uint32_t(2)); }); });
(void)({ const Value t221450 = gl_90630; ({ const Value t221451[] = {TX(13402)}; invoke(t221450, NM(599), SITE(138705), t221451, uint32_t(1)); }); });
(void)({ const Value t221452 = g_90631; ({ const Value t221453[] = {element(get(get(get(get(gl_90630, NM(221), SITE(138706)), NM(314), SITE(138707)), NM(853), SITE(138708)), NM(53), SITE(138709)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221452, NM(1675), SITE(138710), t221453, uint32_t(4)); }); });
(void)({ const Value t221454 = gl_90630; ({ const Value t221455[] = {TX(13402), F6_90635, Value((num(n3_90636->v) * 9.0))}; invoke(t221454, NM(790), SITE(138711), t221455, uint32_t(3)); }); });
(void)({ const Value t221456 = g_90631; ({ const Value t221457[] = {Value(true)}; invoke(t221456, NM(1674), SITE(138712), t221457, uint32_t(1)); }); });
(void)({ const Value t221458 = g_90631; ({ const Value t221459[] = {get(g_90631, NM(3233), SITE(138713)), get(g_90631, NM(3234), SITE(138714))}; invoke(t221458, NM(3279), SITE(138715), t221459, uint32_t(2)); }); });
if (truthy(cull_90638)) {
(void)({ const Value t221460 = g_90631; ({ const Value t221461[] = {get(g_90631, NM(3276), SITE(138716))}; invoke(t221460, NM(1673), SITE(138717), t221461, uint32_t(1)); }); });
}
(void)({ const Value t221462 = gl_90630; ({ const Value t221463[] = {TX(2420)}; invoke(t221462, NM(599), SITE(138718), t221463, uint32_t(1)); }); });
return undefined;
}
// function 133547
Value w15531(const Call& c) { (void)c;   const double X_91235 = num(c.fn->held_()[0]);  Value i_91236 = c[0]; 
return Value(((X_91235 > (num(get(i_91236, NM(77), SITE(140190))) - 4.0)) && less(Value(X_91235), add(get(i_91236, NM(75), SITE(140191)), Value(4.0)), 0)));
}
// peek 133977
Value w15556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91330 = c[0]; Value a2_91331 = c[1]; 
(void)({ const Value t223304 = ({ Value t223301 = get(self, NM(3268), SITE(140381)); Value t223302 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223303 = get(self, NM(4), SITE(140382)); f1974(t223301, t223302, t223303, ({ Obj* t223300 = object(9); copyInto(t223300, st4_91330); t223300->put(NM(1339), null); t223300->put(NM(53), Value(0.5)); t223300->put(NM(322), a2_91331); t223300->put(NM(155), Value(14.0)); t223300->put(NM(1340), Value(1.0)); t223300->put(NM(197), Value(0.0)); t223300->put(NM(91), Value(0.0)); t223300->put(NM(1342), Value(function(w15557, "stamp", 1, {self}, 2))); Value{t223300}; })); }); set(self, NM(988), t223304, SITE(140383)); t223304; });
return get(self, NM(988), SITE(140384));
}
// function 134297
Value w15588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4214(self, st4_91456);
}
// w 134463
double f15612(double i_91619, Value L3_91607) { 
return Jmin(1.0, num(({ const Value t224338 = L3_91607; ({ const Value t224339[] = {Value(((i_91619 + 0.5) / 6.0)), Value(0.55)}; invoke(t224338, NM(269), SITE(141305), t224339, uint32_t(2)); }); })));
}
// side7 134997
Value w15683(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92073 = num(c.fn->held_()[0]); const Value base10_92075 = c.fn->held_()[1]; const Value vf_92070 = c.fn->held_()[2];  Value k_92083 = c[0]; Value t225325 = c[1]; if (t225325.undef()) t225325 = Value(0.0); Value o_92084 = t225325; Value t225326 = c[2]; if (t225326.undef()) t225326 = Value(0.0); Value g_92085 = t225326; 
return ({ const Value t225327 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92073 * 0.25)), Value(0.0)}), listed({Value((H6_92073 * 0.5)), Value(0.0)}), listed({Value((H6_92073 * 0.75)), Value(0.0)}), listed({Value(H6_92073), Value(0.0)}), listed({Value((H6_92073 * 1.35)), Value(0.0)})}); ({ const Value t225328[] = {Value(function(w15684, "", 1, {Value(H6_92073), k_92083, base10_92075, g_92085, vf_92070, o_92084, self}, 2))}; invoke(t225327, NM(16), SITE(142059), t225328, uint32_t(1)); }); });
}
// ln 135001
Value w15688(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92097 = c[0]; 
return ({ const Value t225346[] = {({ const Value t225347 = a2_92097; ({ const Value t225348[] = {Value(function(w15689, "", 1, {self}, 2))}; invoke(t225347, NM(16), SITE(142069), t225348, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4124, undefined, t225346, uint32_t(2)); });
}
// X 137120
Value f15851(Value d_92761, Value cx_92725, Value fx2_92751, double w_92758, Value dir_92755, Value k_92724) { 
return add(cx_92725, Value((num(add(fx2_92751, Value(((std::cos(w_92758) * num(d_92761)) * num(dir_92755))))) * num(k_92724))));
}
// function 138327
Value w15941(const Call& c) { (void)c;   const Value w_93096 = c.fn->held_()[0];  Value s2_93097 = c[0]; 
(void)({ const Value t228826 = w_93096; set(s2_93097, NM(57), t228826, SITE(144206)); t228826; });
return undefined;
}
// pick 138479
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93142 = c[0]; Value list5_93143 = c[1]; 
Value old3_93144 = ({ const Value t229005 = element(get(self, NM(1271), SITE(144428)), name_93142); truthy(t229005) ? t229005 : ({ Value t229004 = get(self, NM(1271), SITE(144429)); ({ const Value t229003 = Value(array()); put(t229004, name_93142, t229003); t229003; }); }); });
Value w_93145 = Value(0.0);
for (Walk t229006(list5_93143); t229006.next();) { Value q2_93147 = t229006.now();
if (!truthy(({ const Value t229007 = old3_93144; ({ const Value t229008[] = {element(q2_93147, 1.0)}; invoke(t229007, NM(277), SITE(144430), t229008, uint32_t(1)); }); }))) {
(void)(w_93145 = ({ Value t229009 = w_93145; add(t229009, element(q2_93147, 0.0)); }));
}
}
if (!truthy(w_93145)) {
{
(void)({ const double t229010 = 0.0; set(old3_93144, NM(54), Value(t229010), SITE(144431)); t229010; });
return ({ const Value t229011 = self; ({ const Value t229012[] = {name_93142, list5_93143}; invoke(t229011, NM(919), SITE(144432), t229012, uint32_t(2)); }); });
}
}
double r_93146 = ({ Value t229013 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t229013) * num(w_93145)); });
for (Walk t229014(list5_93143); t229014.next();) { Value q2_93148 = t229014.now();
if (((less(element(q2_93148, 0.0), Value(0.0), 1) && !truthy(({ const Value t229015 = old3_93144; ({ const Value t229016[] = {element(q2_93148, 1.0)}; invoke(t229015, NM(277), SITE(144433), t229016, uint32_t(1)); }); }))) && ((r_93146 = ({ double t229017 = r_93146; (t229017 - num(element(q2_93148, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t229018 = old3_93144; ({ const Value t229019[] = {element(q2_93148, 1.0)}; invoke(t229018, NM(2), SITE(144434), t229019, uint32_t(1)); }); });
if (({ Value t229020 = lengthOf(old3_93144, SITE(144435)); less(t229020, Value(Jmin(2.0, (num(lengthOf(list5_93143, SITE(144436))) - 1.0))), 1); })) {
(void)({ const Value t229021 = old3_93144; invoke(t229021, NM(242), SITE(144437), nullptr, uint32_t(0)); });
}
return element(q2_93148, 1.0);
}
}
}
return element(element(list5_93143, 0.0), 1.0);
}
// function 143029
Value w16332(const Call& c) { (void)c;     Value p_95174 = c[0]; 
return Value(!equal(get(p_95174, NM(3609), SITE(150380)), Value(2.0)));
}
// function 143743
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95516 = c[0]; 
return Value((({ double t237080 = ({ Value t237077 = ({ const Value t237073[] = {e_95516, TX(14021), TX(14019)}; call(G.at12_4388, undefined, t237073, uint32_t(3)); }); (num(t237077) * num(({ Value t237076 = ({ Value t237075 = ({ Value t237074 = get(e_95516, NM(3663), SITE(151691)); add(t237074, get(e_95516, NM(3664), SITE(151692))); }); add(t237075, Value((0.15 * num(get(e_95516, NM(263), SITE(151693)))))); }); add(t237076, Value((0.1 * num(get(e_95516, NM(326), SITE(151694)))))); }))); }); (t237080 * num(({ const Value t237078 = e_95516; ({ const Value t237079[] = {Value(40.0), Value(215.0)}; invoke(t237078, NM(395), SITE(151695), t237079, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143818
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value(({ double t237546 = (({ double t237545 = ({ double t237544 = ({ Value t237542 = get(e_95585, NM(847), SITE(151905)); (num(t237542) * (truthy(({ const Value t237541 = ({ const Value t237538 = e_95585; ({ const Value t237539[] = {TX(1854)}; invoke(t237538, NM(53), SITE(151906), t237539, uint32_t(1)); }); }); truthy(t237541) ? t237541 : ({ const Value t237540[] = {e_95585, TX(1907), TX(1908), TX(2355)}; call(G.at12_4388, undefined, t237540, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237544 * num(({ const Value t237543[] = {get(e_95585, NM(104), SITE(151907)), Value((-9.0)), Value((-2.0))}; call(G.up3_4386, undefined, t237543, uint32_t(3)); }))); }); (t237545 * (0.4 + (0.8 * num(get(e_95585, NM(263), SITE(151908)))))); }) * 0.7); (t237546 * double(less(get(e_95585, NM(182), SITE(151909)), Value(2100.0), 0))); }));
}
// function 144092
Value w16753(const Call& c) { (void)c;     Value e_95799 = c[0]; 
return Value((({ double t238839 = ({ Value t238836 = ({ const Value t238833 = e_95799; ({ const Value t238834[] = {TX(14017)}; invoke(t238833, NM(53), SITE(152567), t238834, uint32_t(1)); }); }); (num(t238836) * num(({ Value t238835 = get(e_95799, NM(3663), SITE(152568)); add(t238835, Value((0.3 * num(get(e_95799, NM(326), SITE(152569)))))); }))); }); (t238839 * num(({ const Value t238837 = e_95799; ({ const Value t238838[] = {Value(90.0), Value(170.0)}; invoke(t238837, NM(395), SITE(152570), t238838, uint32_t(2)); }); }))); }) * 0.6));
}
// wave 144204
Value w16794(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95850 = c.fn->held_()[0];  Value p_95866 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239234[] = {({ const Value t239235[] = {Value(77.0), Value(3.0), Value((num(get(S37_95850, NM(122), SITE(152829))) / num(p_95866)))}; call(G.noise_225, undefined, t239235, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4408, undefined, t239234, uint32_t(3)); })))));
}
// function 144481
Value w16832(const Call& c) { (void)c;   const Value v_96006 = c.fn->held_()[0];  Value r_96009 = c[0]; 
return Value(equal(get(r_96009, NM(167), SITE(153381)), v_96006));
}
// function 144924
Value w16881(const Call& c) { (void)c;     Value v_96215 = c[0]; 
return Value((less(get(v_96215, NM(56), SITE(154063)), Value(10.0), 3) && less(get(v_96215, NM(56), SITE(154064)), Value(13.0), 2)));
}
// function 144967
Value w16888(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96230 = c.fn->held_()[0]; const Value what_96224 = c.fn->held_()[1];  Value k2_96236 = c[0]; 
return Value((less(lengthOf(all6_96230, SITE(154155)), Value(2.0), 0) || !equal(k2_96236, ({ Value t240625; t240625 = ({ const Value t240626 = get(self, NM(1895), SITE(154156)); if (t240626.none()) goto L240624; element(t240626, what_96224); }); L240624: t240625; }))));
}
// say 146382
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96902 = c[0]; Value what_96903 = restArgs(c, 1); 
if (truthy(({ const Value t242767 = ({ const Value t242762 = ({ const Value t242761 = ({ const bool t242760 = !truthy(get(self, NM(1878), SITE(156122))); !t242760 ? Value(t242760) : rank_96902; }); !truthy(t242761) ? t242761 : get(self, NM(1597), SITE(156123)); }); !truthy(t242762) ? t242762 : get(get(self, NM(179), SITE(156124)), NM(2285), SITE(156125)); }); !truthy(t242767) ? t242767 : Value(!truthy(({ Value t242764; t242764 = ({ const Value t242765 = self; const Value t242766 = get(t242765, NM(1447), SITE(156126)); if (t242766.none()) goto L242763; call(t242766, t242765, nullptr, uint32_t(0)); }); L242763: t242764; }))); }))) {
(void)({ const Value t242769 = listed({({ const Value t242768 = global(NM(1028), SITE(156127)); invoke(t242768, NM(939), SITE(156128), nullptr, uint32_t(0)); }), rank_96902, what_96903}); set(self, NM(1644), t242769, SITE(156129)); t242769; });
}
if (truthy(({ const bool t242774 = (!truthy(get(self, NM(1878), SITE(156130))) || !truthy(get(get(self, NM(179), SITE(156131)), NM(2285), SITE(156132)))); t242774 ? Value(t242774) : ({ Value t242771; t242771 = ({ const Value t242772 = self; const Value t242773 = get(t242772, NM(1447), SITE(156133)); if (t242773.none()) goto L242770; call(t242773, t242772, nullptr, uint32_t(0)); }); L242770: t242771; }); }))) {
return Value(false);
}
Value now4_96904 = ({ const Value t242775 = global(NM(1028), SITE(156134)); invoke(t242775, NM(939), SITE(156135), nullptr, uint32_t(0)); }); Value lone2_96905 = ({ const Value t242776 = what_96903; invoke(t242776, NM(637), SITE(156136), nullptr, uint32_t(0)); }); Value g_96906 = ({ const Value t242777 = lone2_96905; ({ const Value t242778[] = {Value(function(w17070, "", 1, {}, 2))}; invoke(t242777, NM(355), SITE(156137), t242778, uint32_t(1)); }); }); Value fig_96907 = ({ const Value t242779 = lone2_96905; ({ const Value t242780[] = {Value(function(w17071, "", 1, {}, 2))}; invoke(t242779, NM(355), SITE(156138), t242780, uint32_t(1)); }); });
if ((!truthy(g_96906) && !truthy(fig_96907))) {
return Value(false);
}
if (({ Value t242783 = ({ const Value t242781 = self; invoke(t242781, NM(1269), SITE(156139), nullptr, uint32_t(0)); }); less(t242783, element(({ Value t242782 = G.CHANCE_4450; element(t242782, get(get(self, NM(179), SITE(156140)), NM(2285), SITE(156141))); }), rank_96902), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242788 = equal(rank_96902, Value(0.0)); !t242788 ? Value(t242788) : ({ const Value t242787 = ({ const Value t242784 = self; invoke(t242784, NM(923), SITE(156142), nullptr, uint32_t(0)); }); truthy(t242787) ? t242787 : Value(({ double t242786 = (num(now4_96904) - num(get(self, NM(2102), SITE(156143)))); (t242786 < (num(({ Value t242785 = G.REST3_4451; element(t242785, get(get(self, NM(179), SITE(156144)), NM(2285), SITE(156145))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242789 = get(self, NM(633), SITE(156146)); !truthy(t242789) ? t242789 : Value(!truthy(get(get(self, NM(633), SITE(156147)), NM(94), SITE(156148)))); }))) {
{
Value i_96916 = ({ const Value t242790 = lone2_96905; ({ const Value t242791[] = {Value(function(w17072, "", 1, {self}, 2))}; invoke(t242790, NM(500), SITE(156149), t242791, uint32_t(1)); }); }); Value c2_96917 = ({ const bool t242794 = less(i_96916, Value(0.0), 3); !t242794 ? Value(t242794) : ({ const Value t242792 = self; ({ const Value t242793[] = {element(lone2_96905, i_96916)}; invoke(t242792, NM(3261), SITE(156150), t242793, uint32_t(1)); }); }); });
if (truthy(c2_96917)) {
{
(void)({ const Value t242795 = self; ({ const Value t242796[] = {listed({c2_96917}), Value(equal(rank_96902, Value(2.0))), get(get(self, NM(633), SITE(156151)), NM(49), SITE(156152))}; invoke(t242795, NM(890), SITE(156153), t242796, uint32_t(3)); }); });
(void)({ const Value t242797 = lone2_96905; ({ const Value t242798[] = {i_96916, Value(1.0)}; invoke(t242797, NM(318), SITE(156154), t242798, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96905, 0.0))), TX(1754))) {
(void)({ const Value t242799 = lone2_96905; invoke(t242799, NM(242), SITE(156155), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96905, SITE(156156)))) {
(void)({ const Value t242800 = self; ({ Arr* t242801 = array(2); t242801->push(Value(1.0)); spread(t242801, lone2_96905); const Value t242801r = invoke(t242800, NM(967), SITE(156157), t242801->a, uint32_t(t242801->n)); keep(t242801); t242801r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96908 = box(({ const Value t242802 = self; ({ const Value t242803[] = {g_96906}; invoke(t242802, NM(3760), SITE(156158), t242803, uint32_t(1)); }); }));
if (!truthy(who4_96908->v)) {
return Value(false);
}
if (truthy(({ const Value t242806 = fig_96907; !truthy(t242806) ? t242806 : Value(!truthy(lengthOf(({ const Value t242804 = self; ({ const Value t242805[] = {who4_96908->v, fig_96907}; invoke(t242804, NM(80), SITE(156159), t242805, uint32_t(2)); }); }), SITE(156160)))); }))) {
(void)(who4_96908->v = ({ const Value t242811 = ({ const Value t242809 = ({ const Value t242807 = global(NM(50), SITE(156161)); ({ const Value t242808[] = {get(self, NM(939), SITE(156162))}; invoke(t242807, NM(442), SITE(156163), t242808, uint32_t(1)); }); }); ({ const Value t242810[] = {Value(function(w17073, "", 1, {fig_96907, self}, 2))}; invoke(t242809, NM(355), SITE(156164), t242810, uint32_t(1)); }); }); truthy(t242811) ? t242811 : who4_96908->v; }));
}
Value car3_96909 = ({ const Value t242812 = lone2_96905; ({ const Value t242813[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t242812, NM(52), SITE(156165), t242813, uint32_t(1)); }); });
Value N8_96910 = get(self, NM(939), SITE(156166));
if (truthy(({ const Value t242814 = car3_96909; ({ const Value t242815[] = {Value(function(w17075, "", 1, {N8_96910, Value(reinterpret_cast<uint64_t>(who4_96908), 0)}, 2))}; invoke(t242814, NM(55), SITE(156167), t242815, uint32_t(1)); }); }))) {
(void)(who4_96908->v = ({ const Value t242820 = ({ const Value t242818 = ({ const Value t242816 = global(NM(50), SITE(156168)); ({ const Value t242817[] = {N8_96910}; invoke(t242816, NM(442), SITE(156169), t242817, uint32_t(1)); }); }); ({ const Value t242819[] = {Value(function(w17076, "", 1, {car3_96909, N8_96910}, 2))}; invoke(t242818, NM(355), SITE(156170), t242819, uint32_t(1)); }); }); truthy(t242820) ? t242820 : who4_96908->v; }));
}
{ Value i_96924 = lengthOf(lone2_96905, SITE(156171));
for (; truthy(({ const double t242822 = num(i_96924); i_96924 = Value((t242822 - 1.0)); t242822; })); ) {
if (truthy(({ const Value t242826 = ({ const Value t242823 = regex(TX(14131), ""); ({ const Value t242824[] = {element(lone2_96905, i_96924)}; invoke(t242823, NM(210), SITE(156172), t242824, uint32_t(1)); }); }); !truthy(t242826) ? t242826 : Value(!truthy(({ Value t242825 = element(N8_96910, who4_96908->v); element(t242825, element(lone2_96905, i_96924)); }))); }))) {
{
Value k_96925 = (truthy(({ const Value t242832 = ({ const Value t242827 = regex(TX(14132), ""); ({ const Value t242828[] = {element(lone2_96905, (num(i_96924) - 1.0))}; invoke(t242827, NM(210), SITE(156173), t242828, uint32_t(1)); }); }); !truthy(t242832) ? t242832 : Value(!truthy(({ Value t242830; t242830 = ({ const Value t242831 = get(self, NM(633), SITE(156174)); if (t242831.none()) goto L242829; get(t242831, NM(94), SITE(156175)); }); L242829: t242830; }))); })) ? Value((num(i_96924) - 1.0)) : i_96924);
(void)({ const Value t242833 = lone2_96905; ({ const Value t242834[] = {k_96925, Value(((num(i_96924) - num(k_96925)) + 1.0))}; invoke(t242833, NM(318), SITE(156176), t242834, uint32_t(2)); }); });
}
}
} }
Value rec_96911 = ({ const Value t242835 = lone2_96905; ({ const Value t242836[] = {TX(3226)}; invoke(t242835, NM(277), SITE(156177), t242836, uint32_t(1)); }); }); Value swap3_96912 = ({ const Value t242840 = rec_96911; !truthy(t242840) ? t242840 : Value(({ Value t242839 = ({ const Value t242837 = self; invoke(t242837, NM(1269), SITE(156178), nullptr, uint32_t(0)); }); less(t242839, Value((0.4 * num(element(({ Value t242838 = G.CHANCE_4450; element(t242838, get(get(self, NM(179), SITE(156179)), NM(2285), SITE(156180))); }), 0.0)))), 0); })); });
if (truthy(swap3_96912)) {
(void)({ const Value t242841 = lone2_96905; ({ const Value t242842[] = {({ const Value t242843 = lone2_96905; ({ const Value t242844[] = {TX(3226)}; invoke(t242843, NM(357), SITE(156181), t242844, uint32_t(1)); }); }), Value(1.0)}; invoke(t242841, NM(318), SITE(156182), t242842, uint32_t(2)); }); });
}
Value l_96913 = ({ const Value t242847 = ({ const Value t242845 = lone2_96905; ({ const Value t242846[] = {Value(function(w17078, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96908), 0), self}, 2))}; invoke(t242845, NM(472), SITE(156183), t242846, uint32_t(1)); }); }); ({ const Value t242848[] = {global(NM(501), SITE(156184))}; invoke(t242847, NM(52), SITE(156185), t242848, uint32_t(1)); }); });
if (!truthy(({ const Value t242849 = l_96913; ({ const Value t242850[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t242849, NM(55), SITE(156186), t242850, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242851 = self; ({ const Value t242852[] = {l_96913, Value(equal(rank_96902, Value(2.0))), who4_96908->v}; invoke(t242851, NM(890), SITE(156187), t242852, uint32_t(3)); }); });
if (truthy(swap3_96912)) {
{
Value c2_96928 = ({ const bool t242857 = !truthy(({ const Value t242853 = self; ({ const Value t242854[] = {TX(3226)}; invoke(t242853, NM(3761), SITE(156188), t242854, uint32_t(1)); }); })); !t242857 ? Value(t242857) : ({ const Value t242855 = self; ({ const Value t242856[] = {who4_96908->v, TX(3226)}; invoke(t242855, NM(919), SITE(156189), t242856, uint32_t(2)); }); }); });
if (truthy(c2_96928)) {
(void)({ const Value t242858 = self; ({ const Value t242859[] = {listed({Value(0.2), c2_96928}), Value(false), who4_96908->v}; invoke(t242858, NM(890), SITE(156190), t242859, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96911)) {
{
Value m3_96929 = ({ const Value t242860 = lone2_96905; ({ const Value t242861[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t242860, NM(355), SITE(156191), t242861, uint32_t(1)); }); });
if (truthy(m3_96929)) {
(void)({ const Value t242862 = self; ({ const Value t242863[] = {m3_96929, Value((0.4 * num(element(({ Value t242864 = G.CHANCE_4450; element(t242864, get(get(self, NM(179), SITE(156192)), NM(2285), SITE(156193))); }), 0.0))))}; invoke(t242862, NM(3761), SITE(156194), t242863, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// play 146424
Value w17081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96931 = c[0]; Value cut3_96932 = c[1]; Value who4_96933 = c[2]; 
if (truthy(({ Value t242879; t242879 = ({ const Value t242880 = self; const Value t242881 = get(t242880, NM(1447), SITE(156206)); if (t242881.none()) goto L242878; call(t242881, t242880, nullptr, uint32_t(0)); }); L242878: t242879; }))) {
return Value(false);
}
if (truthy(({ const Value t242882 = l_96931; ({ const Value t242883[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t242882, NM(55), SITE(156207), t242883, uint32_t(1)); }); }))) {
{
Value t_96937 = ({ const Value t242884 = l_96931; ({ const Value t242885[] = {Value(function(w17083, "", 1, {}, 2))}; invoke(t242884, NM(52), SITE(156208), t242885, uint32_t(1)); }); }); Value sec8_96938 = ({ const Value t242886 = t_96937; ({ const Value t242887[] = {Value(function(w17084, "", 2, {}, 2)), Value(0.0)}; invoke(t242886, NM(498), SITE(156209), t242887, uint32_t(2)); }); }); Value now5_96939 = ({ const Value t242888 = global(NM(1028), SITE(156210)); invoke(t242888, NM(939), SITE(156211), nullptr, uint32_t(0)); }); Value at14_96940 = (truthy(cut3_96932) ? now5_96939 : Value(Jmax(num(now5_96939), num(({ const Value t242889 = get(self, NM(935), SITE(156212)); truthy(t242889) ? t242889 : Value(0.0); })))));
if (((num(at14_96940) - num(now5_96939)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242890 = self; ({ const Value t242891[] = {Value((num(at14_96940) - num(now5_96939))), listed({({ const Value t242894 = ({ const Value t242892 = t_96937; ({ const Value t242893[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t242892, NM(16), SITE(156213), t242893, uint32_t(1)); }); }); ({ const Value t242895[] = {TX(197)}; invoke(t242894, NM(17), SITE(156214), t242895, uint32_t(1)); }); }), sec8_96938, ({ const Value t242899 = ({ Value t242897; t242897 = ({ const Value t242898 = get(self, NM(633), SITE(156215)); if (t242898.none()) goto L242896; get(t242898, NM(1357), SITE(156216)); }); L242896: t242897; }); truthy(t242899) ? t242899 : TX(2); })}), cut3_96932}; invoke(t242890, NM(1743), SITE(156217), t242891, uint32_t(3)); }); });
(void)({ const Value t242900 = add(add(at14_96940, Value((num(sec8_96938) * 1000.0))), Value(250.0)); set(self, NM(935), t242900, SITE(156218)); t242900; });
(void)({ const Value t242901 = get(self, NM(935), SITE(156219)); set(self, NM(2102), t242901, SITE(156220)); t242901; });
(void)({ const Value t242902 = get(self, NM(1912), SITE(156221)); ({ const Value t242903[] = {({ const Value t242906 = ({ const Value t242904 = t_96937; ({ const Value t242905[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t242904, NM(16), SITE(156222), t242905, uint32_t(1)); }); }); ({ const Value t242907[] = {TX(197)}; invoke(t242906, NM(17), SITE(156223), t242907, uint32_t(1)); }); })}; invoke(t242902, NM(2), SITE(156224), t242903, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96934 = ({ const Value t242908 = global(NM(1028), SITE(156225)); invoke(t242908, NM(939), SITE(156226), nullptr, uint32_t(0)); }); Value sec7_96935 = ({ const Value t242909 = l_96931; ({ const Value t242910[] = {Value(function(w17087, "", 2, {}, 2)), Value(0.0)}; invoke(t242909, NM(498), SITE(156227), t242910, uint32_t(2)); }); });
(void)({ const Value t242911 = get(self, NM(182), SITE(156228)); ({ const Value t242912[] = {TX(14133), made(SHAPE(2359), {({ const Value t242913 = l_96931; ({ const Value t242914[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t242913, NM(16), SITE(156229), t242914, uint32_t(1)); }); }), ({ const Value t242915 = l_96931; ({ const Value t242916[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242915, NM(16), SITE(156230), t242916, uint32_t(1)); }); }), cut3_96932})}; invoke(t242911, NM(2317), SITE(156231), t242912, uint32_t(2)); }); });
(void)({ const Value t242918 = add(({ Value t242917 = (truthy(cut3_96932) ? now4_96934 : Value(Jmax(num(now4_96934), num(get(self, NM(935), SITE(156232)))))); add(t242917, Value((num(sec7_96935) * 1000.0))); }), Value(250.0)); set(self, NM(935), t242918, SITE(156233)); t242918; });
(void)({ const Value t242919 = get(self, NM(935), SITE(156234)); set(self, NM(2102), t242919, SITE(156235)); t242919; });
(void)({ const Value t242920 = who4_96933; set(self, NM(909), t242920, SITE(156236)); t242920; });
(void)({ const Value t242921 = get(self, NM(1912), SITE(156237)); ({ const Value t242922[] = {({ const Value t242925 = ({ const Value t242923 = l_96931; ({ const Value t242924[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t242923, NM(16), SITE(156238), t242924, uint32_t(1)); }); }); ({ const Value t242926[] = {TX(197)}; invoke(t242925, NM(17), SITE(156239), t242926, uint32_t(1)); }); })}; invoke(t242921, NM(2), SITE(156240), t242922, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1912), SITE(156241)), SITE(156242)), Value(60.0), 1)) {
(void)({ const Value t242927 = get(self, NM(1912), SITE(156243)); invoke(t242927, NM(242), SITE(156244), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 147191
Value w17161(const Call& c) { (void)c;     Value q2_97290 = c[0]; 
return Value(less(element(q2_97290, 0.0), Value(300.0), 1));
}
// function 147445
Value w17174(const Call& c) { (void)c;   const Value x_97353 = c.fn->held_()[0]; const double a2_97366 = num(c.fn->held_()[1]); const Value k_97355 = c.fn->held_()[2]; const double y_97367 = num(c.fn->held_()[3]); const double b_97368 = num(c.fn->held_()[4]); const double shake_97362 = num(c.fn->held_()[5]);   
(void)({ const Value t244238 = x_97353; invoke(t244238, NM(159), SITE(157369), nullptr, uint32_t(0)); });
(void)({ const Value t244239 = x_97353; ({ const Value t244240[] = {Value((a2_97366 - (0.17 * num(k_97355)))), Value(y_97367)}; invoke(t244239, NM(166), SITE(157370), t244240, uint32_t(2)); }); });
(void)({ const Value t244241 = x_97353; ({ const Value t244242[] = {Value((b_97368 + (0.1 * num(k_97355)))), Value(((y_97367 + (0.1 * num(k_97355))) + shake_97362)), Value(b_97368), Value((y_97367 - (0.1 * num(k_97355)))), Value(b_97368), Value((y_97367 - (0.75 * num(k_97355))))}; invoke(t244241, NM(213), SITE(157371), t244242, uint32_t(6)); }); });
(void)({ const Value t244243 = x_97353; ({ const Value t244244[] = {Value((b_97368 + (shake_97362 * 0.4))), Value((-9.0))}; invoke(t244243, NM(165), SITE(157372), t244244, uint32_t(2)); }); });
return undefined;
}
// mood 147854
Value w17200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97536 = get(get(self, NM(3519), SITE(157855)), NM(102), SITE(157856));
return made(SHAPE(2381), {Value((less(h4_97536, Value(5.5), 1) && less(h4_97536, Value(17.5), 0))), Value(less(({ const Value t244833 = ({ Value t244831; t244831 = ({ const Value t244832 = get(self, NM(120), SITE(157857)); if (t244832.none()) goto L244830; get(t244832, NM(104), SITE(157858)); }); L244830: t244831; }); !t244833.none() ? t244833 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157859)), NM(1290), SITE(157860)), Value(2.0), 3))});
}
// dirt 147864
Value w17202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97538 = ({ Value t244852 = G.SITES_3319; element(t244852, ({ const Value t244851 = get(self, NM(3775), SITE(157870)); truthy(t244851) ? t244851 : ({ Value t244850 = G.LANDS2_3320; element(t244850, ({ const Value t244849 = get(get(self, NM(3519), SITE(157871)), NM(49), SITE(157872)); !t244849.none() ? t244849 : ({ Value t244846; t244846 = ({ const Value t244848 = ({ const Value t244847 = get(get(self, NM(3519), SITE(157873)), NM(119), SITE(157874)); if (t244847.none()) goto L244845; get(t244847, NM(78), SITE(157875)); }); if (t244848.none()) goto L244845; get(t244848, NM(49), SITE(157876)); }); L244845: t244846; }); })); }); })); });
return (truthy(({ Value t244858; t244858 = ({ const Value t244859 = S37_97538; if (t244859.none()) goto L244857; get(t244859, NM(66), SITE(157880)); }); L244857: t244858; })) ? ({ const Value t244855 = ({ const Value t244853[] = {({ const Value t244854[] = {get(S37_97538, NM(291), SITE(157877)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97538, NM(483), SITE(157878)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1626, undefined, t244854, uint32_t(3)); })}; call(G.css2_1625, undefined, t244853, uint32_t(1)); }); ({ const Value t244856[] = {regex(TX(14207), ""), Value(function(w17203, "", 4, {}, 2))}; invoke(t244855, NM(1536), SITE(157879), t244856, uint32_t(2)); }); }) : null);
}
// function 147866
Value w17204(const Call& c) { (void)c;     Value v_97543 = c[0]; 
return ({ const Value t244866 = ({ const Value t244864 = Value(num(v_97543)); ({ const Value t244865[] = {Value(16.0)}; invoke(t244864, NM(986), SITE(157883), t244865, uint32_t(1)); }); }); ({ const Value t244867[] = {Value(2.0), TX(10)}; invoke(t244866, NM(987), SITE(157884), t244867, uint32_t(2)); }); });
}
// function 148629
Value w17314(const Call& c) { (void)c;   const Value T4_98180 = c.fn->held_()[0]; const Value v_98181 = c.fn->held_()[1];  Value o_98184 = c[0]; 
return Value(((((less(get(o_98184, NM(114), SITE(159025)), Value(0.0), 1) && !truthy(get(o_98184, NM(523), SITE(159026)))) && ({ Value t246193 = get(o_98184, NM(53), SITE(159027)); less(t246193, Value((num(get(T4_98180, NM(924), SITE(159028))) - 0.2)), 0); })) && ({ double t246196 = ({ Value t246194 = get(o_98184, NM(77), SITE(159029)); (num(t246194) - num(get(T4_98180, NM(77), SITE(159030)))); }); (t246196 > (((-num(({ Value t246195 = get(o_98184, NM(58), SITE(159031)); add(t246195, get(T4_98180, NM(58), SITE(159032))); }))) / 2.0) - 0.5)); })) && ({ double t246200 = ({ Value t246197 = get(o_98184, NM(77), SITE(159033)); (num(t246197) - num(get(T4_98180, NM(77), SITE(159034)))); }); (t246200 < ({ double t246199 = ((num(({ Value t246198 = get(o_98184, NM(58), SITE(159035)); add(t246198, get(T4_98180, NM(58), SITE(159036))); })) / 2.0) + 0.5); (t246199 + (Jmax(0.0, (num(v_98181) - num(get(o_98184, NM(167), SITE(159037))))) * 1.2)); })); })));
}
// get 150503
Value w17488(const Call& c) { (void)c;      
return ({ const Value t248766 = ({ Value t248763; t248763 = ({ const Value t248764 = global(NM(2424), SITE(161916)); const Value t248765 = get(t248764, NM(3843), SITE(161917)); if (t248765.none()) goto L248762; call(t248765, t248764, nullptr, uint32_t(0)); }); L248762: t248763; }); truthy(t248766) ? t248766 : Value(array()); });
}
// function 150643
Value w17511(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98935 = c.fn->held_()[0];  Value c2_98961 = c[0]; 
return ({ const Value t248956 = self; ({ const Value t248957[] = {p_98935, c2_98961}; invoke(t248956, NM(1630), SITE(162094), t248957, uint32_t(2)); }); });
}
// ask 151820
Value w17649(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14800), TX(14801)}), listed({TX(14802), TX(14803), TX(14804)})})});
}
// then 151867
Value w17666(const Call& c) { (void)c;     Value x_99152 = c[0]; Value k_99153 = c[1]; 
return (equal(k_99153, TX(13977)) ? listed({listed({TX(3166), TX(14844), TX(2974)}), listed({TX(2), TX(14845)})}) : listed({listed({TX(3166), TX(14846), TX(2974)})}));
}
// only 152253
Value w17775(const Call& c) { (void)c;     Value x_99272 = c[0]; 
return get(get(x_99272, NM(181), SITE(162601)), NM(2004), SITE(162602));
}
// pick4 152594
Value w17835(const Call& c) { (void)c;     Value s2_99330 = c[0]; Value a2_99331 = c[1]; 
return element(a2_99331, std::floor(({ double t249415 = f4967(s2_99330); (t249415 * num(lengthOf(a2_99331, SITE(162683)))); })));
}
// cap3 152809
Value w17870(const Call& c) { (void)c;     Value t_99403 = c[0]; 
return (truthy(t_99403) ? ({ Value t249514 = ({ const Value t249511 = element(t_99403, 0.0); invoke(t249511, NM(1563), SITE(162727), nullptr, uint32_t(0)); }); add(t249514, ({ const Value t249512 = t_99403; ({ const Value t249513[] = {Value(1.0)}; invoke(t249512, NM(211), SITE(162728), t249513, uint32_t(1)); }); })); }) : t_99403);
}
// asked4 153142
Value w17964(const Call& c) { (void)c;     Value s2_99586 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t249872 = get(s2_99586, NM(2075), SITE(162969)); truthy(t249872) ? t249872 : Value(0.0); }))))));
}
// function 153347
Value w17970(const Call& c) { (void)c;     Value q2_99593 = c[0]; 
return Value((!equal(get(q2_99593, NM(135), SITE(162985)), TX(1226)) && !equal(get(q2_99593, NM(135), SITE(162986)), TX(3025))));
}
// function 153348
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99603 = c[0]; 
return ({ const Value t249897 = ({ const Value t249896[] = {q2_99603}; call(G.q4_4764, undefined, t249896, uint32_t(1)); }); !truthy(t249897) ? t249897 : get(q2_99603, NM(122), SITE(162999)); });
}
// ok 153542
Value w18080(const Call& c) { (void)c;      
return Value(true);
}
// rent 154315
Value w18167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99937 = c[0]; Value k_99938 = c[1]; Value cover3_99939 = c[2]; 
(void)({ const Value t251096[] = {s2_99937}; call(G.free2_4787, undefined, t251096, uint32_t(1)); });
Value h4_99940 = ({ Value t251097 = get(s2_99937, NM(2031), SITE(163893)); element(t251097, num(k_99938)); });
(void)({ const Value t251098[] = {({ const Value t251100 = ({ const Value t251099 = h4_99940; !truthy(t251099) ? t251099 : Value(!truthy(get(s2_99937, NM(2026), SITE(163894)))); }); !truthy(t251100) ? t251100 : Value(!truthy(get(s2_99937, NM(2025), SITE(163895)))); }), TX(15470)}; call(G.need2_4786, undefined, t251098, uint32_t(2)); });
Value p_99941 = ({ Value t251102 = get(h4_99940, NM(263), SITE(163896)); add(t251102, (truthy(num(cover3_99939)) ? ({ const Value t251101[] = {Value((num(get(h4_99940, NM(263), SITE(163897))) * 0.45))}; call(G.round52_4600, undefined, t251101, uint32_t(1)); }) : Value(0.0))); }); double dep_99942 = (truthy(({ const Value t251104 = get(h4_99940, NM(110), SITE(163898)); !truthy(t251104) ? t251104 : Value(less(get(({ Value t251103 = G.CARS4_4610; element(t251103, get(h4_99940, NM(110), SITE(163899))); }), NM(2015), SITE(163900)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t251105[] = {s2_99937, add(p_99941, Value(dep_99942))}; call(G.cash_4789, undefined, t251105, uint32_t(2)); });
(void)({ const Value t251106[] = {Value(((!truthy(get(get(s2_99937, NM(1925), SITE(163901)), NM(3892), SITE(163902))) || ({ Value t251108 = get(get(s2_99937, NM(1925), SITE(163903)), NM(3892), SITE(163904)); less(t251108, ({ const Value t251107[] = {s2_99937}; call(G.stamp2_4713, undefined, t251107, uint32_t(1)); }), 2); })) || less(get(({ Value t251109 = G.CARS4_4610; element(t251109, get(h4_99940, NM(110), SITE(163905))); }), NM(2015), SITE(163906)), Value(20000.0), 0))), TX(15602)}; call(G.need2_4786, undefined, t251106, uint32_t(2)); });
(void)f4979(s2_99937, Value((-num(p_99941))), TX(3290));
Value car3_99943 = f4981(s2_99937, get(h4_99940, NM(110), SITE(163907)), Value(0.12));
(void)({ const Value t251110 = Value(array()); set(car3_99943, NM(1911), t251110, SITE(163908)); t251110; });
(void)({ const Value t251112 = made(SHAPE(753), {get(({ Value t251111 = G.CARS4_4610; element(t251111, get(h4_99940, NM(110), SITE(163909))); }), NM(94), SITE(163910)), Value(90.0)}); set(car3_99943, NM(1695), t251112, SITE(163911)); t251112; });
(void)({ const Value t251113 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_99943, NM(2047), t251113, SITE(163912)); t251113; });
(void)({ const bool t251114 = true; set(car3_99943, NM(1951), Value(t251114), SITE(163913)); t251114; });
(void)({ const Value t251116 = (truthy(num(cover3_99939)) ? ({ const Value t251115[] = {Value((num(get(h4_99940, NM(2027), SITE(163914))) * 0.3))}; call(G.round52_4600, undefined, t251115, uint32_t(1)); }) : get(h4_99940, NM(2027), SITE(163915))); set(car3_99943, NM(2027), t251116, SITE(163916)); t251116; });
(void)({ const Value t251117 = car3_99943; set(s2_99937, NM(2026), t251117, SITE(163917)); t251117; });
(void)({ const Value t251118 = Value(array()); set(s2_99937, NM(2031), t251118, SITE(163918)); t251118; });
return undefined;
}
// function 155690
Value w18311(const Call& c) { (void)c;   const Value look7_100240 = c.fn->held_()[0];  const Value t252163 = listOf(c[0]); Value k_100258 = element(t252163, 0.0); Value n3_100259 = element(t252163, 1.0); 
return listed({n3_100259, ({ const Value t252164 = look7_100240; ({ const Value t252165[] = {Value(function(w18312, "", 1, {k_100258}, 2))}; invoke(t252164, NM(55), SITE(164970), t252165, uint32_t(1)); }); })});
}
// function 155695
Value w18317(const Call& c) { (void)c;     Value x_100269 = c[0]; 
return element(x_100269, 1.0);
}
// startWord 155844
Value w18423(const Call& c) { (void)c;     Value rt_100448 = c[0]; Value pro2_100449 = c[1]; 
Value s2_100450 = ({ const Value t252958 = Value(std::fabs(num(rt_100448))); ({ const Value t252959[] = {Value(2.0)}; invoke(t252958, NM(174), SITE(165766), t252959, uint32_t(1)); }); }); Value when_100451 = (truthy(pro2_100449) ? TX(16143) : TX(16144));
return (less(rt_100448, Value((-0.25)), 0) ? glue({s2_100450, TX(16145), when_100451, TX(2801)}) : (less(rt_100448, Value((-0.05)), 0) ? glue({s2_100450, TX(16146)}) : (less(rt_100448, Value(0.0), 0) ? TX(16147) : (less(rt_100448, Value(0.06), 0) ? TX(16148) : (less(rt_100448, Value(0.2), 0) ? TX(2) : (less(rt_100448, Value(0.4), 0) ? glue({TX(16149), when_100451, TX(16150)}) : (less(rt_100448, Value(1.2), 0) ? glue({TX(16151), s2_100450, TX(16152), when_100451, TX(2801)}) : glue({s2_100450, TX(16153), when_100451, TX(2801)}))))))));
}
// BEAM 157415
Value w18611(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4954);
}
// function 158203
Value w18709(const Call& c) { (void)c;   const Value o_101141 = c.fn->held_()[0];  Value p2_101144 = c[0]; 
(void)({ const Value t254837 = p2_101144; ({ const Value t254838[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6162), Value(0.014)}; invoke(t254837, NM(183), SITE(167599), t254838, uint32_t(3)); }); });
(void)({ const Value t254839 = p2_101144; ({ const Value t254840[] = {TX(16342), TX(16343)}; invoke(t254839, NM(217), SITE(167600), t254840, uint32_t(2)); }); });
(void)({ const Value t254841 = p2_101144; ({ const Value t254842[] = {TX(16344), (less(o_101141, Value(0.1), 1) ? TX(16345) : TX(16200))}; invoke(t254841, NM(217), SITE(167601), t254842, uint32_t(2)); }); });
if (less(o_101141, Value(0.1), 1)) {
{
(void)({ const Value t254843 = p2_101144; ({ const Value t254844[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101141))), Value(0.5)}; invoke(t254843, NM(314), SITE(167602), t254844, uint32_t(6)); }); });
(void)({ const Value t254845 = p2_101144; ({ const Value t254846[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101141))), Value(1.4)}; invoke(t254845, NM(314), SITE(167603), t254846, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158622
Value w18803(const Call& c) { (void)c;      
return Value(1.0);
}
// function 158623
Value w18804(const Call& c) { (void)c;     Value c2_101384 = c[0]; 
return Value((less(get(c2_101384, NM(102), SITE(168072)), Value(1.0), 3) && less(get(c2_101384, NM(102), SITE(168073)), Value(4.0), 0)));
}
// LOW 158641
Value w18816(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5040);
}
// homeOf 158650
Value w18825(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5044;
}
// function 160394
Value w19053(const Call& c) { (void)c;     Value p4_101896 = c[0]; 
(void)({ const Value t256989 = p4_101896; ({ const Value t256990[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16589)}; invoke(t256989, NM(126), SITE(169169), t256990, uint32_t(5)); }); });
for (Walk t256991(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t256991.next();) { const Value t256992 = listOf(t256991.now()); Value a2_101897 = element(t256992, 0.0); Value b_101898 = element(t256992, 1.0);
(void)({ const Value t256993 = p4_101896; ({ const Value t256994[] = {a2_101897, b_101898, Value(0.018), TX(1661)}; invoke(t256993, NM(112), SITE(169170), t256994, uint32_t(4)); }); });
}
(void)({ const Value t256995 = p4_101896; ({ const Value t256996[] = {TX(4445), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t256995, NM(122), SITE(169171), t256996, uint32_t(5)); }); });
return undefined;
}
// what 160649
Value w19092(const Call& c) { (void)c;     Value p2_102030 = c[0]; 
return f5558(p2_102030, Value(object()));
}
// dead 160819
Value w19140(const Call& c) { Globals& G = *now_; (void)c;     Value d_102134 = c[0]; Value G16_102135 = c[1]; Value t257547 = c[2]; if (t257547.undef()) t257547 = Value(0.0); Value t_102136 = t257547; Value run9_102137 = c[3]; 
return made(SHAPE(2615), {({ const Value t257548[] = {d_102134, G16_102135}; call(G.wrecked_5118, undefined, t257548, uint32_t(2)); }), (equal(get(d_102134, NM(135), SITE(169511)), TX(4394)) ? listed({({ const Value t257549[] = {d_102134, G16_102135, Value(G.UP_5107), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5108, undefined, t257549, uint32_t(6)); }), Value(function(w19141, "", 1, {G16_102135, t_102136, run9_102137}, 2))}) : listed({({ const Value t257550[] = {d_102134, G16_102135, (equal(get(d_102134, NM(135), SITE(169510)), TX(2585)) ? get(({ const Value t257551[] = {d_102134}; call(G.low7_5105, undefined, t257551, uint32_t(1)); }), NM(169), SITE(169509)) : Value(G.CHIN_5104)), Value(0.0), Value(0.0), made(SHAPE(910), {Value(0.25)})}; call(G.ghost_5108, undefined, t257550, uint32_t(6)); })}))});
}
// at 162421
Value w19267(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102489 = c.fn->held_()[0]; const Value w_102490 = c.fn->held_()[1];  Value t_102491 = c[0]; 
Value x02_102492 = add(get(P14_102489, NM(447), SITE(170035)), Value(0.95)); Value hit2_102493 = add(get(P14_102489, NM(447), SITE(170036)), Value(0.3)); Value u_102494 = (less(t_102491, Value(3.0), 0) ? ({ const Value t258249[] = {add(x02_102492, Value(0.4)), hit2_102493, ({ const Value t258250[] = {Value((num(t_102491) / 3.0))}; call(G.clamp41_5164, undefined, t258250, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258249, uint32_t(3)); }) : (less(t_102491, Value(3.5), 0) ? add(hit2_102493, Value(((num(t_102491) - 3.0) * 0.16))) : (less(t_102491, Value(4.4), 0) ? ({ const Value t258251[] = {add(hit2_102493, Value(0.08)), hit2_102493, Value(((num(t_102491) - 3.5) / 0.9))}; call(G.mix28_5165, undefined, t258251, uint32_t(3)); }) : (less(t_102491, Value(5.0), 0) ? add(hit2_102493, Value(((num(t_102491) - 4.4) * 0.2))) : ({ const Value t258252[] = {add(hit2_102493, Value(0.12)), add(x02_102492, Value(0.6)), ({ const Value t258253[] = {Value(((num(t_102491) - 5.0) / 4.0))}; call(G.clamp41_5164, undefined, t258253, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258252, uint32_t(3)); })))));
return made(SHAPE(2580), {({ const Value t258254 = w_102490; ({ const Value t258255[] = {t_102491}; invoke(t258254, NM(53), SITE(170037), t258255, uint32_t(1)); }); }), made(SHAPE(2640), {Value(1.0)}), listed({Value(function(w19268, "", 1, {u_102494, t_102491}, 2))})});
}
// take 162729
static Sleeper g19342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102653 = c[0]; Value file2_102654 = c[1]; Value k_102655 = c[2]; 
Value raw_102656 = (co_await Wait{({ const Value t258663 = ({ const Value t258661[] = {({ const Value t258662[] = {file2_102654, get(self, NM(88), SITE(170385))}; construct(global(NM(3257), SITE(170386)), t258662, uint32_t(2)); })}; call(global(NM(1208), SITE(170384)), undefined, t258661, uint32_t(1)); }); ({ const Value t258664[] = {Value(function(w19343, "", 1, {file2_102654}, 2))}; invoke(t258663, NM(1219), SITE(170387), t258664, uint32_t(1)); }); })}); Value rate_102657 = ({ const Value t258665 = get(d_102653, NM(1589), SITE(170388)); truthy(t258665) ? t258665 : Value(24000.0); });
(void)({ Value t258667 = get(self, NM(3961), SITE(170389)); ({ const Value t258666 = made(SHAPE(2648), {raw_102656, rate_102657, Value(0.0)}); put(t258667, k_102655, t258666); t258666; }); });
co_return undefined;
}
Value w19342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163275
Value w19399(const Call& c) { (void)c;      
return Value(0.22);
}
// due2 163602
Value w19455(const Call& c) { (void)c;      
return Value(0.0);
}
// idler 163845
Value w19490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103116 = c[0]; 
Value m3_103117 = ({ Value t260420 = get(self, NM(419), SITE(172102)); double t260421 = Jmax(0.0, ({ Value t260419 = get(self, NM(122), SITE(172103)); (num(t260419) - num(get(self, NM(3589), SITE(172104)))); })); f5867(t260420, t260421, get(self, NM(445), SITE(172105)), s2_103116); }); double j_103118 = (({ Value t260423 = get(s2_103116, NM(2761), SITE(172108)); equal(t260423, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260422 = get(self, NM(122), SITE(172106)); (num(t260422) - num(get(s2_103116, NM(2761), SITE(172107)))); }));
return (((j_103118 < 0.9) && equal(get(self, NM(419), SITE(172109)), TX(2884))) ? ({ Obj* t260424 = object(4); copyInto(t260424, m3_103117); t260424->put(NM(57), null); t260424->put(NM(113), TX(926)); t260424->put(NM(633), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260425[] = {Value((j_103118 / 0.45))}; call(G.clamp42_5206, undefined, t260425, uint32_t(1)); })) * M_PI))))})); Value{t260424}; }) : m3_103117);
}
// function 164266
Value w19583(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103348 = c.fn->held_()[0]; const Value kick_103349 = c.fn->held_()[1];  Value p2_103352 = c[0]; 
(void)({ const Value t261050 = p2_103352; ({ const Value t261051[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5209), Value(0.0)}; invoke(t261050, NM(126), SITE(172707), t261051, uint32_t(6)); }); });
double j_103353 = (less(t_103348, kick_103349, 1) ? ({ double t261052 = (0.012 * std::sin((num(t_103348) * 40.0))); (t261052 * Jmax(0.0, (1.0 - (num(t_103348) - num(kick_103349))))); }) : 0.0);
Value R3_103354 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16788)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4130)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4129)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3852)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4141)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16788)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4068)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16799)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16788)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3870)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16402)})});
for (Walk t261053(R3_103354); t261053.next();) { const Value t261054 = listOf(t261053.now()); Value a2_103355 = element(t261054, 0.0); Value b_103356 = element(t261054, 1.0); Value w_103357 = element(t261054, 2.0); Value h4_103358 = element(t261054, 3.0); Value f3_103359 = element(t261054, 4.0);
(void)({ const Value t261055 = p2_103352; ({ const Value t261056[] = {add(a2_103355, Value((j_103353 * num(b_103356)))), b_103356, w_103357, h4_103358, f3_103359, G.INK14_5226, Value(0.02)}; invoke(t261055, NM(126), SITE(172708), t261056, uint32_t(7)); }); });
}
(void)({ const Value t261057 = p2_103352; ({ const Value t261058[] = {Value(1.2), Value(1.74), Value(function(w19584, "", 1, {}, 2))}; invoke(t261057, NM(431), SITE(172709), t261058, uint32_t(3)); }); });
(void)({ const Value t261059 = p2_103352; ({ const Value t261060[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4141), G.INK14_5226, Value(0.01)}; invoke(t261059, NM(126), SITE(172710), t261060, uint32_t(7)); }); });
return undefined;
}
// title 164638
Value w19639(const Call& c) { Globals& G = *now_; (void)c;     Value d_103493 = c[0]; 
return made(SHAPE(2611), {glue({get(d_103493, NM(2057), SITE(172869)), TX(16839), get(d_103493, NM(395), SITE(172870))}), listed({({ const Value t261283[] = {d_103493, made(SHAPE(2691), {TX(3335), Value(17.7), Value(0.0), Value(function(w19640, "play", 1, {d_103493}, 2))})}; call(G.at13_5267, undefined, t261283, uint32_t(2)); })})});
}
// constructor 164745
Value w19650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103522 = c[0]; Value el2_103523 = c[1]; Value snd_103524 = c[2]; 
(void)({ const Value t261375 = app_103522; set(self, NM(3526), t261375, SITE(172963)); t261375; });
(void)({ const Value t261376 = el2_103523; set(self, NM(324), t261376, SITE(172964)); t261376; });
(void)({ const Value t261377 = snd_103524; set(self, NM(902), t261377, SITE(172965)); t261377; });
Value b_103525 = ({ const Value t261380 = ({ const Value t261378 = global(NM(5), SITE(172966)); ({ const Value t261379[] = {TX(16841)}; invoke(t261378, NM(39), SITE(172967), t261379, uint32_t(1)); }); }); set(self, NM(82), t261380, SITE(172968)); t261380; });
(void)({ const Value t261381 = TX(16842); set(b_103525, NM(2348), t261381, SITE(172969)); t261381; });
(void)({ const Value t261382 = TX(16843); set(b_103525, NM(2352), t261382, SITE(172970)); t261382; });
(void)({ const Value t261385 = ({ const Value t261383 = b_103525; ({ const Value t261384[] = {TX(2396)}; invoke(t261383, NM(2370), SITE(172971), t261384, uint32_t(1)); }); }); set(self, NM(2087), t261385, SITE(172972)); t261385; });
(void)({ const Value t261389 = ({ const Value t261386[] = {({ const Value t261387 = b_103525; ({ const Value t261388[] = {TX(18)}; invoke(t261387, NM(2370), SITE(172973), t261388, uint32_t(1)); }); }), made(SHAPE(2695), {Value(function(w19651, "now", 0, {self}, 2)), Value(function(w19652, "sound", 0, {snd_103524}, 2)), Value(function(w19653, "hold", 0, {snd_103524}, 2)), Value(function(w19654, "tick", 1, {snd_103524}, 2))})}; construct(G.Film_5272, t261386, uint32_t(2)); }); set(self, NM(509), t261389, SITE(172974)); t261389; });
(void)({ Value t261391 = get(self, NM(509), SITE(172975)); ({ const Value t261390 = Value(function(w19655, "", 1, {app_103522, self}, 2)); set(t261391, NM(2549), t261390, SITE(172976)); t261390; }); });
(void)({ const Value t261392 = b_103525; ({ const Value t261393[] = {TX(4408), Value(function(w19656, "", 1, {self}, 2))}; invoke(t261392, NM(2355), SITE(172977), t261393, uint32_t(2)); }); });
return self;
}
// open 164764
Value w19657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103531 = c[0]; Value done2_103532 = c[1]; 
Value F6_103533 = ({ Value t261425; t261425 = ({ const Value t261426 = G.FILMS4_5269; const Value t261427 = element(t261426, ({ Value t261429; t261429 = ({ const Value t261430 = f3_103531; if (t261430.none()) goto L261428; get(t261430, NM(49), SITE(172992)); }); L261428: t261429; })); if (t261427.none()) goto L261424; ({ const Value t261431[] = {get(f3_103531, NM(217), SITE(172993))}; call(t261427, t261426, t261431, uint32_t(1)); }); }); L261424: t261425; });
if ((!truthy(F6_103533) || !truthy(({ const Value t261436 = ({ Value t261433; t261433 = ({ const Value t261434 = get(self, NM(3526), SITE(172994)); const Value t261435 = get(t261434, NM(2368), SITE(172995)); if (t261435.none()) goto L261432; call(t261435, t261434, nullptr, uint32_t(0)); }); L261432: t261433; }); !t261436.none() ? t261436 : Value(2.0); })))) {
{
(void)({ Value t261438; t261438 = ({ const Value t261439 = done2_103532; if (t261439.none()) goto L261437; call(t261439, undefined, nullptr, uint32_t(0)); }); L261437: t261438; });
return Value(false);
}
}
(void)({ const Value t261440 = done2_103532; set(self, NM(1328), t261440, SITE(172996)); t261440; });
(void)({ Value t261442; t261442 = ({ const Value t261443 = get(self, NM(902), SITE(172997)); if (t261443.none()) goto L261441; invoke(t261443, NM(3966), SITE(172998), nullptr, uint32_t(0)); }); L261441: t261442; });
(void)({ const Value t261445 = ({ const Value t261444 = get(F6_103533, NM(3952), SITE(172999)); invoke(t261444, NM(211), SITE(173000), nullptr, uint32_t(0)); }); set(self, NM(3952), t261445, SITE(173001)); t261445; });
(void)({ const Value t261448 = ({ const Value t261446 = get(self, NM(3952), SITE(173002)); ({ const Value t261447[] = {Value(function(w19658, "", 1, {self}, 2))}; invoke(t261446, NM(16), SITE(173003), t261447, uint32_t(1)); }); }); set(self, NM(1371), t261448, SITE(173004)); t261448; });
(void)({ const double t261449 = (-1.0); set(self, NM(1963), Value(t261449), SITE(173005)); t261449; });
(void)({ const Value t261450 = f3_103531; set(self, NM(181), t261450, SITE(173006)); t261450; });
(void)({ const bool t261451 = true; set(self, NM(101), Value(t261451), SITE(173007)); t261451; });
(void)({ Value t261455 = ({ const Value t261452 = get(self, NM(82), SITE(173009)); ({ const Value t261453[] = {TX(13431)}; invoke(t261452, NM(2370), SITE(173010), t261453, uint32_t(1)); }); }); ({ const Value t261454 = get(F6_103533, NM(1938), SITE(173008)); set(t261455, NM(2316), t261454, SITE(173011)); t261454; }); });
(void)({ const Value t261456 = get(self, NM(82), SITE(173012)); ({ const Value t261457[] = {TX(4822), get(F6_103533, NM(1938), SITE(173013))}; invoke(t261456, NM(2357), SITE(173014), t261457, uint32_t(2)); }); });
(void)({ Value t261460 = get(self, NM(2087), SITE(173016)); ({ const Value t261459 = ({ const Value t261458 = get(F6_103533, NM(37), SITE(173015)); truthy(t261458) ? t261458 : TX(2); }); set(t261460, NM(2316), t261459, SITE(173017)); t261459; }); });
(void)({ const Value t261461 = get(get(self, NM(324), SITE(173018)), NM(18), SITE(173019)); ({ const Value t261462[] = {TX(4620)}; invoke(t261461, NM(232), SITE(173020), t261462, uint32_t(1)); }); });
(void)({ const Value t261463 = get(self, NM(324), SITE(173021)); ({ const Value t261464[] = {get(self, NM(82), SITE(173022))}; invoke(t261463, NM(2347), SITE(173023), t261464, uint32_t(1)); }); });
(void)({ const Value t261467 = ({ const Value t261465 = get(self, NM(82), SITE(173024)); ({ const Value t261466[] = {TX(13837)}; invoke(t261465, NM(2370), SITE(173025), t261466, uint32_t(1)); }); }); ({ const Value t261468[] = {made(SHAPE(2696), {Value(true)})}; invoke(t261467, NM(3415), SITE(173026), t261468, uint32_t(1)); }); });
(void)({ const Value t261469 = self; invoke(t261469, NM(494), SITE(173027), nullptr, uint32_t(0)); });
return Value(true);
}
// function 165675
Value w19786(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262766 = Value(object()); set(self, NM(4000), t262766, SITE(173782)); t262766; });
return undefined;
}
// heapOf 166546
Value w19892(const Call& c) { Globals& G = *now_; (void)c;     Value v_104563 = c[0]; 
double n3_104564 = Jmax(0.0, std::floor((num(v_104563) / G.PACK_5366)));
return made(SHAPE(2718), {Value(n3_104564), Value(Jmax(0.0, (num(v_104563) - (n3_104564 * G.PACK_5366)))), v_104563});
}
// function 166995
Value w19954(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104757 = c[0]; 
return ({ const Value t264687 = self; ({ const Value t264688[] = {p2_104757, i_104756->v}; invoke(t264687, NM(818), SITE(175412), t264688, uint32_t(2)); }); });
}
// j 167153
double f19968(double i_104811, Value n3_104802, Value W8_104806) { Globals& G = *now_; 
return (((num(({ const Value t264852[] = {Value(i_104811), n3_104802, Value(7.0)}; call(G.hash_224, undefined, t264852, uint32_t(3)); })) - 0.5) * num(W8_104806)) * 0.12);
}
// function 167348
Value w19995(const Call& c) { Globals& G = *now_; (void)c;   const Value u_104965 = c.fn->held_()[0];  const Value t265176 = listOf(c[0]); Value a2_104966 = element(t265176, 0.0); 
return Value((less(u_104965, a2_104966, 1) ? ({ Value t265179 = ({ const Value t265177[] = {Value((num(u_104965) - num(a2_104966))), Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t265177, uint32_t(3)); }); (num(t265179) * (1.0 - num(({ const Value t265178[] = {Value((num(u_104965) - num(a2_104966))), Value(0.3), Value(1.8)}; call(G.st3_5365, undefined, t265178, uint32_t(3)); })))); }) : 0.0));
}
// live 167934
Value w20086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105287 = c.fn->held_()[0]; const double a2_105291 = num(c.fn->held_()[1]); const Value b_105292 = c.fn->held_()[2]; const Value la_105288 = c.fn->held_()[3];  Value p_105298 = c[0]; Value t_105299 = c[1]; 
(void)({ const Value t265922[] = {p_105298, get(q2_105287, NM(846), SITE(176030)), Value(a2_105291)}; call(G.auto_5422, undefined, t265922, uint32_t(3)); });
(void)({ const Value t265923[] = {p_105298, get(q2_105287, NM(3252), SITE(176031)), b_105292}; call(G.auto_5422, undefined, t265923, uint32_t(3)); });
double u_105300 = (less(t_105299, Value(3.2), 0) ? (-1.0) : (less(t_105299, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105299, Value(1.8), 0)) {
(void)({ const Value t265924[] = {p_105298, t_105299, get(q2_105287, NM(49), SITE(176032)), listed({listed({Value(0.0), add(la_105288, Value(2.9))}), listed({Value(1.8), add(la_105288, Value(1.7))})})}; call(G.walk3_5419, undefined, t265924, uint32_t(4)); });
} else {
(void)({ const Value t265925[] = {p_105298, add(la_105288, Value(1.7)), get(q2_105287, NM(49), SITE(176033)), ({ Obj* t265926 = object(4); t265926->put(NM(122), t_105299); t265926->put(NM(114), Value(u_105300)); t265926->put(NM(113), (less(t_105299, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t265926, (less(t_105299, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(932), {listed({({ const Value t265927[] = {Value(0.1), Value(0.52), ({ const Value t265928[] = {t_105299, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265928, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265927, uint32_t(3)); }), ({ const Value t265929[] = {Value((-0.4)), Value((-0.02)), ({ const Value t265930[] = {t_105299, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265930, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265929, uint32_t(3)); })})})}) : Value(0.0))); Value{t265926}; })}; call(G.man2_5418, undefined, t265925, uint32_t(4)); });
}
return undefined;
}
// LOOK7 169072
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105712 = c[0]; 
return ({ const Value t267093 = ({ const Value t267092 = ({ const Value t267091 = ({ const Value t267090 = element(G.OWN10_5469, who4_105712); truthy(t267090) ? t267090 : element(made(SHAPE(2768), {get(G.LOOKS4_5170, NM(4014), SITE(176575)), get(G.LOOKS4_5170, NM(1626), SITE(176576)), get(G.LOOKS4_5170, NM(2084), SITE(176577))}), who4_105712); }); truthy(t267091) ? t267091 : element(G.WHO2_5417, who4_105712); }); truthy(t267092) ? t267092 : element(G.LOOKS4_5170, who4_105712); }); truthy(t267093) ? t267093 : get(G.LOOKS4_5170, NM(910), SITE(176578)); });
}
// fence 169662
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106063 = c[0]; 
Value n3_106064 = ({ const Value t268006 = ({ Value t268004; t268004 = ({ const Value t268005 = get(q2_106063, NM(302), SITE(177003)); if (t268005.none()) goto L268003; get(t268005, NM(115), SITE(177004)); }); L268003: t268004; }); truthy(t268006) ? t268006 : Value(3.0); }); bool late3_106065 = less(n3_106064, Value(14.0), 3);
return ({ const Value t268007[] = {({ Obj* t268008 = object(3); t268008->put(NM(385), Value(!truthy(({ const Value t268013 = ({ Value t268010; t268010 = ({ const Value t268012 = ({ const Value t268011 = get(q2_106063, NM(302), SITE(177005)); if (t268011.none()) goto L268009; get(t268011, NM(181), SITE(177006)); }); if (t268012.none()) goto L268009; get(t268012, NM(74), SITE(177007)); }); L268009: t268010; }); !truthy(t268013) ? t268013 : Value(less(n3_106064, Value(10.0), 1)); })))); copyInto(t268008, (late3_106065 ? made(SHAPE(2784), {listed({TX(17691), TX(17692)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t268008->put(NM(790), (less(n3_106064, Value(6.0), 0) ? Value(function(w20343, "", 2, {}, 2)) : Value(0.0))); Value{t268008}; })}; call(G.FENCE2_5501, undefined, t268007, uint32_t(1)); });
}
// lineday 170042
Value w20412(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17795), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20413, "back", 3, {}, 2)), Value(function(w20414, "live", 3, {}, 2))});
}
// launch 170097
Value w20421(const Call& c) { (void)c;      
return f6003(1.0);
}
// function 170261
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106310 = c[0]; 
(void)({ const Value t268827 = p2_106310; ({ const Value t268828[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4068), G.INK21_5463, Value(0.04)}; invoke(t268827, NM(126), SITE(177343), t268828, uint32_t(7)); }); });
(void)({ const Value t268829 = p2_106310; ({ const Value t268830[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17835)}; invoke(t268829, NM(216), SITE(177344), t268830, uint32_t(5)); }); });
return undefined;
}
// envelope 170872
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106707 = c[0]; 
return ({ const Value t269737[] = {Value(0.8), Value(0.0), Value(function(w20570, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20571, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269737, uint32_t(4)); });
}
// talk 171286
Value w20654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106949 = c[0]; Value t_106950 = c[1]; 
return Value((equal(get(self, NM(909), SITE(178107)), who4_106949) && less(t_106950, get(self, NM(871), SITE(178108)), 0)));
}
// open 171471
Value w20675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107033 = c[0]; 
Value S37_107034 = ({ const Value t270613 = ({ const Value t270611 = get(self, NM(3526), SITE(178388)); ({ const Value t270612[] = {id_107033}; invoke(t270611, NM(1988), SITE(178389), t270612, uint32_t(1)); }); }); set(self, NM(601), t270613, SITE(178390)); t270613; });
(void)({ const Value t270614 = id_107033; set(self, NM(49), t270614, SITE(178391)); t270614; });
(void)({ const bool t270615 = true; set(self, NM(101), Value(t270615), SITE(178392)); t270615; });
(void)({ const bool t270616 = false; set(self, NM(2341), Value(t270616), SITE(178393)); t270616; });
(void)({ const Value t270617 = Value(array()); set(self, NM(1614), t270617, SITE(178394)); t270617; });
(void)({ const Value t270619 = ({ const Value t270618 = get(S37_107034, NM(246), SITE(178395)); invoke(t270618, NM(211), SITE(178396), nullptr, uint32_t(0)); }); set(self, NM(246), t270619, SITE(178397)); t270619; });
(void)({ const Value t270620 = get(S37_107034, NM(517), SITE(178398)); set(self, NM(517), t270620, SITE(178399)); t270620; });
(void)({ const Value t270621 = get(S37_107034, NM(179), SITE(178400)); set(self, NM(179), t270621, SITE(178401)); t270621; });
(void)({ Value t270623 = get(self, NM(1938), SITE(178403)); ({ const Value t270622 = get(S37_107034, NM(1938), SITE(178402)); set(t270623, NM(2316), t270622, SITE(178404)); t270622; }); });
(void)({ Value t270625; t270625 = ({ const Value t270626 = get(get(self, NM(3526), SITE(178405)), NM(2157), SITE(178406)); if (t270626.none()) goto L270624; ({ const Value t270627[] = {({ const Value t270628[] = {({ const Value t270631 = ({ const Value t270629 = get(S37_107034, NM(246), SITE(178407)); ({ const Value t270630[] = {Value(function(w20676, "", 1, {}, 2))}; invoke(t270629, NM(52), SITE(178408), t270630, uint32_t(1)); }); }); ({ const Value t270632[] = {Value(function(w20677, "", 1, {}, 2))}; invoke(t270631, NM(16), SITE(178409), t270632, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178410)), t270628, uint32_t(1)); })}; invoke(t270626, NM(570), SITE(178411), t270627, uint32_t(1)); }); }); L270624: t270625; });
(void)({ const Value t270633 = TX(2); set(get(self, NM(2087), SITE(178412)), NM(2352), t270633, SITE(178413)); t270633; });
(void)({ const Value t270634 = TX(2); set(self, NM(1200), t270634, SITE(178414)); t270634; });
(void)({ const bool t270635 = false; set(get(self, NM(7), SITE(178415)), NM(952), Value(t270635), SITE(178416)); t270635; });
(void)({ const Value t270636 = get(self, NM(82), SITE(178417)); ({ const Value t270637[] = {TX(4822), get(S37_107034, NM(1938), SITE(178418))}; invoke(t270636, NM(2357), SITE(178419), t270637, uint32_t(2)); }); });
(void)({ const Value t270638 = get(get(self, NM(324), SITE(178420)), NM(18), SITE(178421)); ({ const Value t270639[] = {TX(18077)}; invoke(t270638, NM(232), SITE(178422), t270639, uint32_t(1)); }); });
(void)({ const Value t270640 = get(self, NM(324), SITE(178423)); ({ const Value t270641[] = {get(self, NM(82), SITE(178424))}; invoke(t270640, NM(2347), SITE(178425), t270641, uint32_t(1)); }); });
(void)({ Value t270643; t270643 = ({ const Value t270644 = get(get(self, NM(3526), SITE(178426)), NM(902), SITE(178427)); if (t270644.none()) goto L270642; invoke(t270644, NM(3966), SITE(178428), nullptr, uint32_t(0)); }); L270642: t270643; });
(void)({ const Value t270645 = self; ({ const Value t270646[] = {get(self, NM(1393), SITE(178429)), S37_107034}; invoke(t270645, NM(448), SITE(178430), t270646, uint32_t(2)); }); });
(void)({ const Value t270647 = self; invoke(t270647, NM(494), SITE(178431), nullptr, uint32_t(0)); });
(void)({ const Value t270648 = self; invoke(t270648, NM(2513), SITE(178432), nullptr, uint32_t(0)); });
return undefined;
}
// function 172065
Value w20769(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107168 = c.fn->held_()[0];  Value q2_107185 = c[0]; 
return ({ const Value t271480 = ({ Value t271479 = get(e_107168, NM(1938), SITE(179383)); add(t271479, get(e_107168, NM(37), SITE(179384))); }); ({ const Value t271481[] = {get(element(G.RIVALS_4663, q2_107185), NM(115), SITE(179385))}; invoke(t271480, NM(277), SITE(179386), t271481, uint32_t(1)); }); });
}
// facts 172116
Value w20787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107231 = c[0]; 
return glue({TX(18189), ({ const Value t271593 = ({ const Value t271591 = l_107231; ({ const Value t271592[] = {Value(function(w20788, "", 1, {}, 2))}; invoke(t271591, NM(16), SITE(179488), t271592, uint32_t(1)); }); }); ({ const Value t271594[] = {TX(2)}; invoke(t271593, NM(17), SITE(179489), t271594, uint32_t(1)); }); }), TX(2694)});
}
// function 172237
Value w20846(const Call& c) { (void)c;     Value q2_107373 = c[0]; 
return glue({TX(18312), get(q2_107373, NM(53), SITE(179935)), TX(18313)});
}
// function 172271
Value w20872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107420 = c[0]; 
return glue({TX(18348), Value((num(({ const Value t272187 = get(self, NM(4032), SITE(180097)); ({ const Value t272188[] = {f3_107420}; invoke(t272187, NM(2), SITE(180098), t272188, uint32_t(1)); }); })) - 1.0)), TX(18349)});
}
// plain 172297
Value w20888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107452 = c[0]; 
Value s2_107453 = get(self, NM(77), SITE(180187)); Value out10_107454 = listed({({ const Value t272288 = self; invoke(t272288, NM(2072), SITE(180188), nullptr, uint32_t(0)); })}); Value main_107455 = ({ const Value t272291 = ({ const Value t272289 = get(v_107452, NM(1955), SITE(180189)); ({ const Value t272290[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t272289, NM(472), SITE(180190), t272290, uint32_t(1)); }); }); ({ const Value t272292[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t272291, NM(355), SITE(180191), t272292, uint32_t(1)); }); });
Value shop2_107456 = ({ const Value t272297 = ({ const Value t272293 = G.ShopView_5221; ({ const Value t272294[] = {v_107452}; invoke(t272293, NM(4045), SITE(180192), t272294, uint32_t(1)); }); }); !truthy(t272297) ? t272297 : ({ const Value t272295 = get(self, NM(360), SITE(180193)); ({ const Value t272296[] = {s2_107453, element(get(self, NM(53), SITE(180194)), 1.0), get(get(get(self, NM(360), SITE(180195)), NM(82), SITE(180196)), NM(1855), SITE(180197))}; invoke(t272295, NM(448), SITE(180198), t272296, uint32_t(3)); }); }); });
if (truthy(shop2_107456)) {
{
(void)({ const Value t272298 = out10_107454; ({ const Value t272299[] = {({ const Value t272300 = get(self, NM(360), SITE(180199)); invoke(t272300, NM(1585), SITE(180200), nullptr, uint32_t(0)); })}; invoke(t272298, NM(2), SITE(180201), t272299, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180202)), NM(977), SITE(180203)))) {
(void)({ const Value t272301 = out10_107454; ({ const Value t272302[] = {({ const Value t272303 = self; ({ const Value t272304[] = {v_107452}; invoke(t272303, NM(120), SITE(180204), t272304, uint32_t(1)); }); })}; invoke(t272301, NM(2), SITE(180205), t272302, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107452, NM(110), SITE(180206)), null)) {
(void)({ const Value t272305 = out10_107454; ({ const Value t272306[] = {glue({TX(18369), ({ const Value t272307[] = {v_107452}; call(G.pic_5532, undefined, t272307, uint32_t(1)); }), TX(2694)})}; invoke(t272305, NM(2), SITE(180207), t272306, uint32_t(1)); }); });
}
}
if (equal(get(v_107452, NM(1954), SITE(180208)), TX(3023))) {
(void)({ const Value t272308 = out10_107454; ({ const Value t272309[] = {({ const Value t272310 = self; ({ const Value t272311[] = {glue({TX(18370), get(s2_107453, NM(885), SITE(180209)), TX(197), ({ Value t272313; t272313 = ({ const Value t272314 = get(s2_107453, NM(1959), SITE(180210)); if (t272314.none()) goto L272312; get(t272314, NM(12), SITE(180211)); }); L272312: t272313; })}), Value(array())}; invoke(t272310, NM(870), SITE(180212), t272311, uint32_t(2)); }); })}; invoke(t272308, NM(2), SITE(180213), t272309, uint32_t(1)); }); });
}
if (truthy(({ const Value t272315 = get(v_107452, NM(37), SITE(180214)); !truthy(t272315) ? t272315 : Value(!equal(get(v_107452, NM(1954), SITE(180215)), TX(2787))); }))) {
(void)({ const Value t272316 = out10_107454; ({ const Value t272317[] = {glue({TX(18211), ({ const Value t272318[] = {get(v_107452, NM(37), SITE(180216))}; call(G.h3_5539, undefined, t272318, uint32_t(1)); }), TX(2649)})}; invoke(t272316, NM(2), SITE(180217), t272317, uint32_t(1)); }); });
}
if (truthy(({ const Value t272319 = get(v_107452, NM(1972), SITE(180218)); !truthy(t272319) ? t272319 : Value(equal(get(v_107452, NM(1954), SITE(180219)), TX(2787))); }))) {
(void)({ const Value t272320 = out10_107454; ({ const Value t272321[] = {({ const Value t272322 = self; ({ const Value t272323[] = {get(v_107452, NM(1972), SITE(180220))}; invoke(t272322, NM(1972), SITE(180221), t272323, uint32_t(1)); }); })}; invoke(t272320, NM(2), SITE(180222), t272321, uint32_t(1)); }); });
}
if (truthy(({ const Value t272327 = ({ Value t272325; t272325 = ({ const Value t272326 = get(v_107452, NM(1835), SITE(180223)); if (t272326.none()) goto L272324; lengthOf(t272326, SITE(180224)); }); L272324: t272325; }); !truthy(t272327) ? t272327 : Value(!truthy(get(v_107452, NM(3896), SITE(180225)))); }))) {
(void)({ const Value t272328 = out10_107454; ({ const Value t272329[] = {({ const Value t272330 = self; ({ const Value t272331[] = {({ const Value t272332 = get(v_107452, NM(1835), SITE(180226)); ({ const Value t272333[] = {Value(function(w20891, "", 1, {}, 2))}; invoke(t272332, NM(52), SITE(180227), t272333, uint32_t(1)); }); })}; invoke(t272330, NM(1835), SITE(180228), t272331, uint32_t(1)); }); })}; invoke(t272328, NM(2), SITE(180229), t272329, uint32_t(1)); }); });
}
if (truthy(({ const Value t272334 = get(v_107452, NM(1964), SITE(180230)); !truthy(t272334) ? t272334 : Value(!looseEqual(get(v_107452, NM(1965), SITE(180231)), null)); }))) {
(void)({ const Value t272335 = out10_107454; ({ const Value t272336[] = {(({ Value t272341 = get(self, NM(101), SITE(180237)); equal(t272341, get(v_107452, NM(1965), SITE(180238))); }) ? glue({TX(18371), ({ const Value t272337 = global(NM(2598), SITE(180232)); ({ const Value t272338[] = {get(self, NM(53), SITE(180233))}; invoke(t272337, NM(2599), SITE(180234), t272338, uint32_t(1)); }); }), TX(18372)}) : glue({TX(18373), get(v_107452, NM(1965), SITE(180235)), TX(18374), ({ const Value t272339[] = {({ const Value t272340 = get(v_107452, NM(1966), SITE(180236)); truthy(t272340) ? t272340 : TX(2); })}; call(G.h3_5539, undefined, t272339, uint32_t(1)); }), TX(18375)}))}; invoke(t272335, NM(2), SITE(180239), t272336, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107452, NM(1965), SITE(180240)), null) && !equal(({ Value t272343; t272343 = ({ const Value t272344 = get(self, NM(3526), SITE(180241)); const Value t272345 = get(t272344, NM(2368), SITE(180242)); if (t272345.none()) goto L272342; call(t272345, t272344, nullptr, uint32_t(0)); }); L272342: t272343; }), Value(0.0)))) {
(void)({ const Value t272346 = out10_107454; ({ const Value t272347[] = {TX(18376)}; invoke(t272346, NM(2), SITE(180243), t272347, uint32_t(1)); }); });
}
(void)({ const Value t272348 = get(v_107452, NM(1955), SITE(180244)); ({ const Value t272349[] = {Value(function(w20892, "", 2, {out10_107454, main_107455, v_107452, self}, 2))}; invoke(t272348, NM(21), SITE(180245), t272349, uint32_t(1)); }); });
if (truthy(({ const bool t272350 = equal(get(v_107452, NM(1954), SITE(180246)), TX(2787)); !t272350 ? Value(t272350) : lengthOf(get(v_107452, NM(1902), SITE(180247)), SITE(180248)); }))) {
(void)({ const Value t272351 = out10_107454; ({ const Value t272352[] = {glue({TX(18377), ({ const Value t272353 = self; ({ const Value t272354[] = {get(v_107452, NM(1902), SITE(180249))}; invoke(t272353, NM(2584), SITE(180250), t272354, uint32_t(1)); }); })})}; invoke(t272351, NM(2), SITE(180251), t272352, uint32_t(1)); }); });
}
if (equal(get(v_107452, NM(1954), SITE(180252)), TX(3023))) {
(void)({ const Value t272355 = out10_107454; ({ const Value t272356[] = {glue({TX(18378), (equal(get(self, NM(301), SITE(180253)), TX(4928)) ? TX(14472) : TX(2)), TX(18379), (equal(get(self, NM(301), SITE(180254)), TX(4928)) ? TX(18163) : TX(18380)), TX(18381)})}; invoke(t272355, NM(2), SITE(180255), t272356, uint32_t(1)); }); });
}
return made(SHAPE(2889), {get(v_107452, NM(1938), SITE(180256)), get(v_107452, NM(1516), SITE(180257)), get(v_107452, NM(1338), SITE(180258)), ({ const Value t272357 = get(v_107452, NM(533), SITE(180259)); truthy(t272357) ? t272357 : listed({TX(2892)}); }), ({ const Value t272358 = out10_107454; ({ const Value t272359[] = {TX(2)}; invoke(t272358, NM(17), SITE(180260), t272359, uint32_t(1)); }); }), shop2_107456, (truthy(main_107455) ? ({ const Value t272360 = self; ({ const Value t272361[] = {main_107455, get(main_107455, NM(476), SITE(180261))}; invoke(t272360, NM(1961), SITE(180262), t272361, uint32_t(2)); }); }) : TX(2))});
}
// read5 172411
Value w20913(const Call& c) { (void)c;     Value f3_107502 = c[0]; 
return ({ const Value t272512 = ({ const Value t272510[] = {({ const Value t272511[] = {glue({TX(18393), f3_107502, TX(14130)}), TX(13391)}; construct(global(NM(3257), SITE(180387)), t272511, uint32_t(2)); })}; call(global(NM(1208), SITE(180386)), undefined, t272510, uint32_t(1)); }); ({ const Value t272513[] = {Value(function(w20914, "", 1, {}, 2))}; invoke(t272512, NM(1219), SITE(180388), t272513, uint32_t(1)); }); });
}
// function 173079
Value w20969(const Call& c) { Globals& G = *now_; (void)c;     Value e_107584 = c[0]; 
if ((({ Value t272950 = ({ const Value t272949 = global(NM(1028), SITE(180793)); invoke(t272949, NM(939), SITE(180794), nullptr, uint32_t(0)); }); (num(t272950) - num(G.swallow_5622)); }) < 900.0)) {
{
(void)(G.swallow_5622 = Value((-9000000000.0)));
(void)({ const Value t272951 = e_107584; invoke(t272951, NM(3572), SITE(180795), nullptr, uint32_t(0)); });
(void)({ const Value t272952 = e_107584; invoke(t272952, NM(2358), SITE(180796), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173444
Value w21003(const Call& c) { Globals& G = *now_; (void)c;     Value v_107640 = c[0]; 
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5657 = ((!truthy(v_107640) && less(get(get(G.host3_5560, NM(939), SITE(181090)), NM(35), SITE(181091)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// handDown 173478
Value w21010(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5594) {
return undefined;
}
(void)(G.handSelf_5670 = false);
(void)(G.handOff_5669 = G.handOn_5667);
(void)({ const Value t273237[] = {Value(!truthy(G.handOn_5667))}; call(G.hand6_5671, undefined, t273237, uint32_t(1)); });
(void)(G.handAt_5668 = ({ const Value t273238 = global(NM(1028), SITE(181110)); invoke(t273238, NM(939), SITE(181111), nullptr, uint32_t(0)); }));
(void)(G.pulled_5672 = !truthy(G.handOff_5669));
return undefined;
}
// down4 173738
Value w21054(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273438 = true; set(G.S36_5579, NM(1721), Value(t273438), SITE(181283)); t273438; });
if (truthy(({ const Value t273440 = ({ const Value t273439 = get(G.S36_5579, NM(1747), SITE(181284)); !truthy(t273439) ? t273439 : Value(equal(get(get(G.host3_5560, NM(939), SITE(181285)), NM(35), SITE(181286)), Value(0.0))); }); !truthy(t273440) ? t273440 : Value(!truthy(get(get(G.host3_5560, NM(939), SITE(181287)), NM(2388), SITE(181288)))); }))) {
return (truthy(({ const Value t273443[] = {get(G.host3_5560, NM(939), SITE(181291))}; call(G.noBack_5729, undefined, t273443, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5560, NM(939), SITE(181289)), NM(1829), SITE(181290)), Value(5.0), 0) ? ({ const Value t273441[] = {Value(true)}; call(G.walk4_5727, undefined, t273441, uint32_t(1)); }) : ({ const Value t273442[] = {TX(18480), TX(4967), Value(1500.0)}; call(G.say3_6970, undefined, t273442, uint32_t(3)); })));
}
(void)({ const Value t273444 = G.host3_5560; ({ const Value t273445[] = {TX(4889), made(SHAPE(61), {Value((-1.0))})}; invoke(t273444, NM(2317), SITE(181292), t273445, uint32_t(2)); }); });
return undefined;
}
// cycBox 173954
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1019), SITE(181470)), TX(38)) ? f6055(TX(51), Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5579, NM(2327), SITE(181466)), NM(82), SITE(181467)), Value(0.0)) && less(get(get(G.S36_5579, NM(2327), SITE(181468)), NM(1372), SITE(181469)), Value(2.0), 0)) ? f6055(TX(1442), add(get(get(G.S36_5579, NM(2327), SITE(181462)), NM(1372), SITE(181463)), Value(1.0))) : ({ ({ const bool t273608 = equal(get(get(G.S36_5579, NM(2327), SITE(181464)), NM(82), SITE(181465)), Value(2.0)); !t273608 ? Value(t273608) : f6055(TX(1442), Value(0.0)); }); (({ const Value t273609[] = {TX(51), Value(3.0)}; call(G.flip3_5759, undefined, t273609, uint32_t(2)); })); })));
}
// ask 174118
Value w21120(const Call& c) { Globals& G = *now_; (void)c;     Value k_107727 = c[0]; Value name_107728 = c[1]; Value o_107729 = c[2]; Value on13_107730 = c[3]; Value t273684 = c[4]; if (t273684.undef()) t273684 = TX(2); Value note2_107731 = t273684; Value t273685 = c[5]; if (t273685.undef()) t273685 = TX(2); Value mark_107732 = t273685; 
return (truthy(({ const Value t273694[] = {k_107727}; call(G.fixed2_5780, undefined, t273694, uint32_t(1)); })) ? TX(2) : glue({TX(18515), (truthy(({ const Value t273686[] = {o_107729}; call(G.long4_5784, undefined, t273686, uint32_t(1)); })) ? TX(13952) : TX(2)), TX(18516), mark_107732, TX(13853), name_107728, TX(4801), (truthy(note2_107731) ? glue({TX(18517), k_107727, TX(18518), name_107728, TX(18183), ({ const Value t273687 = G.shown2_5779; ({ const Value t273688[] = {k_107727}; invoke(t273687, NM(57), SITE(181545), t273688, uint32_t(1)); }); }), TX(18519)}) : TX(2)), TX(18169), (truthy(note2_107731) ? glue({TX(18520), k_107727, TX(13923), (truthy(({ const Value t273689 = G.shown2_5779; ({ const Value t273690[] = {k_107727}; invoke(t273689, NM(57), SITE(181546), t273690, uint32_t(1)); }); })) ? TX(2) : TX(6444)), TX(13930), note2_107731, TX(18075)}) : TX(2)), ({ const Value t273691[] = {k_107727, ({ const Value t273692 = o_107729; ({ const Value t273693[] = {Value(function(w21121, "", 2, {}, 2))}; invoke(t273692, NM(16), SITE(181547), t273693, uint32_t(1)); }); }), on13_107730}; call(G.pick6_5785, undefined, t273691, uint32_t(3)); }), TX(2694)}));
}
// race 174222
Value w21185(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274099 = 2.0; set(G.S36_5579, NM(337), Value(t274099), SITE(181937)); t274099; });
(void)f6010(TX(2), Value(true));
(void)({ const Value t274100[] = {made(SHAPE(2901), {Value(2.0), TX(4750), Value(1.0), Value(0.0)})}; call(G.put5_5810, undefined, t274100, uint32_t(1)); });
(void)({ const double t274101 = 0.0; set(G.strip4_5571, NM(1737), Value(t274101), SITE(181938)); t274101; });
(void)f6023();
(void)f6015(undefined);
return undefined;
}
// function 174526
Value w21230(const Call& c) { (void)c;      
return f6059(TX(2974), undefined);
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w199, "germanyview.js:108 function"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)w327, "road.js:125 function"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)w2273, "roadview.js:272 function"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)w2385, "alpsland.js:76 function"},
{(const void*)w2427, "nevadaview.js:130 function"},
{(const void*)f2440, "nevadaview.js:314 r"},
{(const void*)f2464, "nevadaland.js:51 crust"},
{(const void*)w2469, "nevadaland.js:55 function"},
{(const void*)f2638, "africaview.js:100 mat5"}, {(const void*)w2638, "africaview.js:100 mat5"},
{(const void*)f2650, "africaview.js:126 at14"},
{(const void*)f2661, "africaview.js:149 trail"}, {(const void*)w2661, "africaview.js:149 trail"},
{(const void*)w2666, "stalls.js:28 pick"},
{(const void*)w2737, "asiaview.js:135 function"},
{(const void*)f2745, "asiaview.js:145 mist2"},
{(const void*)f2854, "africaplaces.js:75 hut6"}, {(const void*)w2854, "africaplaces.js:75 hut6"},
{(const void*)f3065, "mooncity.js:62 look3"},
{(const void*)f3067, "mooncity.js:62 q2"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3164, "mooncity.js:177 r"},
{(const void*)w3172, "mooncity.js:180 function"},
{(const void*)f3204, "mooncity.js:214 want"},
{(const void*)f3353, "dreamview.js:98 lattice"},
{(const void*)w3362, "dreamview.js:170 function"},
{(const void*)w3430, "japantokyo.js:58 function"},
{(const void*)f3441, "japantokyo.js:81 baybridge"},
{(const void*)f3506, "japantokyo.js:191 rails2"},
{(const void*)w3563, "japantowns.js:40 function"},
{(const void*)w3607, "japansights.js:90 function"},
{(const void*)w4052, "form3.js:192 function"},
{(const void*)f4056, "form3.js:194 Y"},
{(const void*)f4117, "lineup.js:19 gap"},
{(const void*)w4122, "lineup.js:42 function"},
{(const void*)f4148, "cast.js:50 g"},
{(const void*)f4189, "meet.js:17 fr"},
{(const void*)f4298, "wetland.js:13 lev"},
{(const void*)w4337, "skin.js:22 function"},
{(const void*)w4530, "solid.js:137 function"},
{(const void*)w4542, "solid.js:149 function"},
{(const void*)w4545, "solid.js:152 function"},
{(const void*)w4593, "traffic.js:350 function"},
{(const void*)w4654, "moonview.js:38 function"},
{(const void*)f4662, "rear.js:19 rearOf"},
{(const void*)f4857, "builder.js:14 next3"},
{(const void*)f4930, "story.js:541 joining"},
{(const void*)w5007, "career.js:352 function"},
{(const void*)f5074, "career.js:657 skyFor"},
{(const void*)f5107, "career.js:738 usual2"},
{(const void*)f5131, "career.js:806 verdict"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)f5173, "career.js:904 car3"}, {(const void*)w5173, "career.js:904 car3"},
{(const void*)f5224, "shopcal.js:10 under12"},
{(const void*)w5229, "shopyard.js:7 function"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)f5348, "shopunder.js:44 outBelow"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)w5483, "shophome.js:48 function"},
{(const void*)f5597, "shopshed.js:151 ribbonAt"},
{(const void*)w5691, "shopshed.js:263 fx"},
{(const void*)f5694, "shopshed.js:268 push"},
{(const void*)w5717, "shopshed.js:287 function"},
{(const void*)w5723, "shopshed.js:296 function"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)w5815, "shopacts.js:91 function"},
{(const void*)w5908, "shopdeal.js:100 function"},
{(const void*)w5934, "shopbig.js:24 view"},
{(const void*)w5955, "shopbig.js:52 at"},
{(const void*)w6137, "draw.js:18 step"},
{(const void*)w6237, "draw.js:251 X"},
{(const void*)w6321, "dials2.js:171 function"},
{(const void*)w6335, "dials2.js:208 function"},
{(const void*)w6449, "dials.js:26 oil"},
{(const void*)w6459, "dials.js:44 sign"},
{(const void*)w6582, "dials.js:278 live"},
{(const void*)w6651, "dials.js:407 pos"},
{(const void*)w6654, "dials.js:408 function"},
{(const void*)f6736, "dials.js:553 at14"},
{(const void*)w6981, "motion.js:30 soften"},
{(const void*)w7179, "germanyview.js:89 function"},
{(const void*)w7286, "alpsview.js:7 lamp"},
{(const void*)f7322, "alpsview.js:72 P14"},
{(const void*)w7337, "alpsview.js:82 function"},
{(const void*)w7407, "germanysights.js:26 furnace"},
{(const void*)w7527, "germanyland.js:63 function"},
{(const void*)w7585, "germanyregions.js:58 species"},
{(const void*)w7808, "roadfast.js:77 function"},
{(const void*)w7828, "roadclose.js:41 function"},
{(const void*)w7851, "roadclose.js:91 constructor"},
{(const void*)w7943, "roadhand.js:81 guard"},
{(const void*)w7950, "roadhand.js:95 jump"},
{(const void*)w8030, "massif.js:17 isMassif"},
{(const void*)w8092, "figure.js:68 clap"},
{(const void*)w8136, "figure.js:112 scratch"},
{(const void*)w8173, "fauna.js:49 kind"},
{(const void*)w8220, "roadbeasts.js:61 own2"},
{(const void*)w8275, "roadyard.js:12 lat"},
{(const void*)w8297, "moonsuit.js:16 DRESS"},
{(const void*)w8298, "moonsuit.js:17 coat"},
{(const void*)w8347, "roadstop.js:74 function"},
{(const void*)w8457, "stationrest.js:28 meal"},
{(const void*)w8529, "stationplays.js:101 function"},
{(const void*)w8604, "stationlife.js:72 place"},
{(const void*)w8660, "stationlife.js:142 home"},
{(const void*)w8779, "stationlife.js:262 box"},
{(const void*)w8852, "roadherd.js:17 function"},
{(const void*)w8902, "paint.js:76 function"},
{(const void*)w8944, "carart.js:1266 kitOf3"},
{(const void*)w9126, "roadage.js:81 function"},
{(const void*)w9298, "weather.js:75 function"},
{(const void*)w9329, "wild.js:11 when"},
{(const void*)w9460, "weatherview.js:111 function"},
{(const void*)w9509, "shopthings.js:47 lying"},
{(const void*)w9511, "shopthings.js:48 function"},
{(const void*)w9630, "shopwrecks.js:107 plan"},
{(const void*)w9641, "outside.js:8 fetchOut"},
{(const void*)w9714, "light.js:183 speck"},
{(const void*)w9772, "roadview.js:118 branches"},
{(const void*)w9794, "roadview.js:150 edgeOf"},
{(const void*)f9853, "alpssights.js:91 at14"},
{(const void*)w9957, "alpsland.js:62 lookOf4"},
{(const void*)w10093, "nevadaview.js:12 area"},
{(const void*)w10106, "nevadaview.js:27 stick"},
{(const void*)w10192, "nevadaview.js:264 mustangs"},
{(const void*)w10297, "nevadaland.js:125 function"},
{(const void*)w10476, "nevadasights.js:127 radarhill"},
{(const void*)w10590, "nevadalittles.js:98 yardsale"},
{(const void*)w10620, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10646, "nevadalittles.js:161 function"},
{(const void*)w10666, "nevadalittles.js:187 javelinas"},
{(const void*)w10699, "nevadacity.js:58 function"},
{(const void*)w10715, "nevadacity.js:93 watchtower"},
{(const void*)w10731, "nevadacity.js:145 behind3"},
{(const void*)w10765, "africaplants.js:16 thorn"},
{(const void*)w10782, "africaplants.js:28 aloe"},
{(const void*)w10823, "africahouses.js:39 add2"},
{(const void*)w10831, "africalittles.js:11 sees"},
{(const void*)w10842, "africalittles.js:31 zebras"},
{(const void*)w10872, "africalittles.js:47 each"},
{(const void*)w10930, "africalittles.js:98 picnic"},
{(const void*)w10950, "africaview.js:20 function"},
{(const void*)w10970, "africaview.js:37 pan"},
{(const void*)w10975, "africaview.js:44 domes"},
{(const void*)f11030, "africaview.js:164 lit6"},
{(const void*)w11082, "africamarket.js:21 firewood"},
{(const void*)w11105, "africamarket.js:37 function"},
{(const void*)w11133, "asiaview.js:9 near6"},
{(const void*)w11159, "asiaview.js:38 blob2"},
{(const void*)w11178, "asiaview.js:53 banyan"},
{(const void*)w11219, "asiaview.js:259 sampans"},
{(const void*)w11275, "asiaview.js:350 monkeys"},
{(const void*)w11280, "asiaview.js:360 basketboats"},
{(const void*)w11329, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11393, "asiaplaces.js:225 horsemen"},
{(const void*)w11396, "asiaplaces.js:231 teapickers"},
{(const void*)w11466, "africaplaces.js:146 function"},
{(const void*)w11474, "africaplaces.js:156 tentsouk"},
{(const void*)w11490, "africaplaces.js:172 function"},
{(const void*)w11497, "africaplaces.js:182 function"},
{(const void*)w11582, "africa.js:89 dry"},
{(const void*)f11607, "africa.js:193 to"},
{(const void*)w11616, "asiabazaar.js:11 cart"},
{(const void*)w11695, "asia.js:20 beach2"},
{(const void*)w11734, "floridaview.js:13 function"},
{(const void*)w11758, "floridaview.js:31 palmetto"},
{(const void*)w11851, "floridaview.js:236 turtlenest"},
{(const void*)w11939, "floridaplaces.js:29 function"},
{(const void*)w12165, "florida.js:59 function"},
{(const void*)w12170, "florida.js:68 function"},
{(const void*)w12331, "moontown.js:54 chess"},
{(const void*)w12399, "mooncity.js:11 tubesAt"},
{(const void*)w12597, "dreamview.js:23 who"},
{(const void*)w12617, "dreamview.js:111 function"},
{(const void*)w12756, "japankit.js:119 high2"},
{(const void*)w12808, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12840, "japansights.js:23 function"},
{(const void*)f12842, "japansights.js:26 pick7"},
{(const void*)w12934, "japanroad.js:13 posts"},
{(const void*)w13156, "stamps.js:11 constructor"},
{(const void*)w13226, "rails.js:20 function"},
{(const void*)f13230, "rails.js:28 frost"},
{(const void*)w13382, "sites.js:143 function"},
{(const void*)w13390, "sites.js:147 function"},
{(const void*)w13393, "sites.js:152 hall"},
{(const void*)w13402, "sites.js:171 build"},
{(const void*)w13468, "backs.js:4 own5"},
{(const void*)f13538, "moon.js:45 F6"}, {(const void*)w13538, "moon.js:45 F6"},
{(const void*)w13556, "moon.js:66 field"},
{(const void*)w13713, "moon.js:162 rails"},
{(const void*)w13851, "meet.js:1 meet"},
{(const void*)w13860, "lineup.js:8 word2"},
{(const void*)w13935, "scene.js:24 quad"},
{(const void*)w14007, "scene.js:114 function"},
{(const void*)w14027, "scene.js:121 function"},
{(const void*)f14100, "scene.js:181 up6"},
{(const void*)w14189, "scene.js:295 function"},
{(const void*)w14220, "scene.js:340 footAt"},
{(const void*)w14372, "traffic.js:148 pane4"},
{(const void*)w14382, "traffic.js:177 back"},
{(const void*)w14495, "traffic.js:363 nose"},
{(const void*)w14525, "traffic.js:426 nose"},
{(const void*)w14527, "traffic.js:429 first"},
{(const void*)w14573, "traffic.js:503 first"},
{(const void*)w14580, "traffic.js:510 back"},
{(const void*)w14779, "young.js:11 flip2"},
{(const void*)w14867, "young.js:639 dash"},
{(const void*)w14918, "street.js:247 dash"},
{(const void*)w15004, "icons.js:381 rear"},
{(const void*)w15042, "cars3.js:14 oct"},
{(const void*)w15170, "hoods.js:7 dim10"},
{(const void*)w15216, "hoods.js:77 draw"},
{(const void*)w15395, "herd.js:36 function"},
{(const void*)w15449, "folk.js:14 pools"},
{(const void*)w15531, "rear.js:13 function"},
{(const void*)w15556, "view.js:9 peek"},
{(const void*)w15588, "view.js:61 function"},
{(const void*)f15612, "view.js:86 w"},
{(const void*)w15683, "room.js:51 side7"},
{(const void*)w15688, "room.js:52 ln"},
{(const void*)f15851, "glass.js:23 X"},
{(const void*)w15941, "scene.js:252 function"},
{(const void*)w15956, "scene.js:293 pick"},
{(const void*)w16332, "crowd.js:141 function"},
{(const void*)w16478, "surroundlife.js:75 function"},
{(const void*)w16547, "surroundlife.js:148 function"},
{(const void*)w16753, "surround.js:154 function"},
{(const void*)w16794, "surround.js:186 wave"},
{(const void*)w16832, "surround.js:246 function"},
{(const void*)w16881, "station.js:62 function"},
{(const void*)w16888, "station.js:76 function"},
{(const void*)w17069, "announcer.js:90 say"},
{(const void*)w17081, "announcer.js:102 play"},
{(const void*)w17161, "stage.js:120 function"},
{(const void*)w17174, "stage.js:148 function"},
{(const void*)w17200, "venue.js:39 mood"},
{(const void*)w17202, "venue.js:43 dirt"},
{(const void*)w17204, "venue.js:43 function"},
{(const void*)w17314, "roaddock.js:14 function"},
{(const void*)w17488, "pad.js:26 get"},
{(const void*)w17511, "pad.js:53 function"},
{(const void*)w17649, "story.js:233 ask"},
{(const void*)w17666, "story.js:258 then"},
{(const void*)w17775, "story.js:435 only"},
{(const void*)w17835, "career.js:21 pick4"},
{(const void*)w17870, "career.js:170 cap3"},
{(const void*)w17964, "career.js:348 asked4"},
{(const void*)w17970, "career.js:406 function"},
{(const void*)w17980, "career.js:407 function"},
{(const void*)w18080, "career.js:503 ok"},
{(const void*)w18167, "career.js:620 rent"},
{(const void*)w18311, "career.js:1004 function"},
{(const void*)w18317, "career.js:1006 function"},
{(const void*)w18423, "careerrun.js:11 startWord"},
{(const void*)w18611, "shopollie.js:1 BEAM"},
{(const void*)w18709, "shopollie.js:103 function"},
{(const void*)w18803, "shopollie.js:191 function"},
{(const void*)w18804, "shopollie.js:191 function"},
{(const void*)w18816, "shophome.js:1 LOW"},
{(const void*)w18825, "shophome.js:1 homeOf"},
{(const void*)w19053, "shopshed.js:52 function"},
{(const void*)w19092, "shopshed.js:94 what"},
{(const void*)w19140, "shopshed.js:161 dead"},
{(const void*)w19267, "shoplife.js:37 at"},
{(const void*)g19342, "shopvoice.js:45 take"}, {(const void*)w19342, "shopvoice.js:45 take"},
{(const void*)w19399, "shopsound.js:66 function"},
{(const void*)w19455, "shop.js:64 due2"},
{(const void*)w19490, "shop.js:105 idler"},
{(const void*)w19583, "shopdeal.js:54 function"},
{(const void*)w19639, "shopbig.js:67 title"},
{(const void*)w19650, "shopfilm.js:35 constructor"},
{(const void*)w19657, "shopfilm.js:40 open"},
{(const void*)w19786, "firstevening.js:40 function"},
{(const void*)w19892, "tin.js:14 heapOf"},
{(const void*)w19954, "tin.js:115 function"},
{(const void*)f19968, "lastweek.js:48 j"},
{(const void*)w19995, "lastweek.js:91 function"},
{(const void*)w20086, "weekcard.js:114 live"},
{(const void*)w20237, "storyart.js:18 LOOK7"},
{(const void*)w20342, "storyart.js:100 fence"},
{(const void*)w20412, "storyart.js:134 lineday"},
{(const void*)w20421, "storyart.js:137 launch"},
{(const void*)w20446, "storyart.js:148 function"},
{(const void*)w20569, "storyart.js:208 envelope"},
{(const void*)w20654, "storyart.js:254 talk"},
{(const void*)w20675, "storyview.js:42 open"},
{(const void*)w20769, "careerview.js:141 function"},
{(const void*)w20787, "careerview.js:165 facts"},
{(const void*)w20846, "careerview.js:234 function"},
{(const void*)w20872, "careerview.js:251 function"},
{(const void*)w20888, "careerview.js:262 plain"},
{(const void*)w20913, "main.js:20 read5"},
{(const void*)w20969, "main.js:176 function"},
{(const void*)w21003, "main.js:255 function"},
{(const void*)w21010, "main.js:261 handDown"},
{(const void*)w21054, "main.js:290 down4"},
{(const void*)w21097, "main.js:322 cycBox"},
{(const void*)w21120, "main.js:352 ask"},
{(const void*)w21185, "main.js:406 race"},
{(const void*)w21230, "main.js:445 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
