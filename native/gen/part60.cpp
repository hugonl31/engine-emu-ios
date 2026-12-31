#include "game.hpp"
// h4 9513
Value f37(double e_7684, Value w_7651, Value side7_7655, double f3_7653, double j_7654) { Globals& G = *now_; 
return ({ const Value t459[] = {get(w_7651, NM(131), SITE(351)), Value(((5210.0 + e_7684) + (less(side7_7655, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7653), Value(j_7654)}; call(G.hash_228, undefined, t459, uint32_t(4)); });
}
// roof 10671
Value w140(const Call& c) { (void)c;   const Value snow2_8333 = c.fn->held_()[0]; const Value mat5_8328 = c.fn->held_()[1];  Value q2_8378 = c[0]; 
return ({ const Value t1321 = snow2_8333; truthy(t1321) ? t1321 : ({ const Value t1319 = ({ const Value t1318 = get(mat5_8328, NM(277), SITE(895)); truthy(t1318) ? t1318 : mat5_8328; }); ({ const Value t1320[] = {q2_8378}; call(t1319, undefined, t1320, uint32_t(1)); }); }); });
}
// beach 12307
Value f204(Value K_9015, Value i0_9016, Value N8_9017, Value x02_9018, Value dx_9019, Value SP_9020, Value Y_9021) { Globals& G = *now_; 
const Value t2551 = K_9015; needObject(t2551); Value c2_9022 = get(t2551, NM(154), SITE(1688)); Value land2_9023 = get(t2551, NM(78), SITE(1689)); Value world_9024 = get(t2551, NM(144), SITE(1690)); Value css12_9025 = get(t2551, NM(248), SITE(1691)); Value mixc17_9026 = get(t2551, NM(249), SITE(1692)); Value tone3_9027 = get(t2551, NM(299), SITE(1693)); Value L3_9028 = get(t2551, NM(186), SITE(1694));
Box* a2_9029 = box(Value((-1.0)));

double i1_9031 = double(i32(num(i0_9016)) & i32(1.0));
{ Box* i_9034 = box(Value(i1_9031));
for (bool t2552 = false;; t2552 = true) { if (t2552) { i_9034 = box(i_9034->v); (void)(i_9034->v = add(i_9034->v, Value(2.0)));
 } if (!({ Value t2553 = i_9034->v; less(t2553, add(N8_9017, Value(1.0)), 2); })) break;
{
bool q2_9035 = f205(num(i_9034->v), N8_9017, land2_9023, i0_9016, dx_9019, world_9024);
if ((q2_9035 && less(a2_9029->v, Value(0.0), 0))) {
(void)(a2_9029->v = i_9034->v);
}
if ((q2_9035 || less(a2_9029->v, Value(0.0), 0))) {
continue;
}
double n3_9036 = ({ Value t2554 = i_9034->v; (num(t2554) - num(a2_9029->v)); }); bool cut3_9037 = equal(a2_9029->v, Value(i1_9031)); bool on13_9038 = less(i_9034->v, N8_9017, 3);
if ((n3_9036 > 4.0)) {
{
Value col_9039 = ({ const Value t2555[] = {Value(95.0), ({ const Value t2556 = K_9015; ({ const Value t2557[] = {({ const Value t2558 = L3_9028; ({ const Value t2559[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2558, NM(282), SITE(1695), t2559, uint32_t(1)); }); })}; invoke(t2556, NM(296), SITE(1696), t2557, uint32_t(1)); }); })}; call(tone3_9027, undefined, t2555, uint32_t(2)); });
(void)({ const Value t2560 = c2_9022; invoke(t2560, NM(174), SITE(1697), nullptr, uint32_t(0)); });
{ double e_9044 = num(a2_9029->v);
for (; ({ double t2562 = e_9044; less(Value(t2562), i_9034->v, 2); }); (void)(e_9044 = (e_9044 + 2.0))) {
(void)({ const Value t2563 = c2_9022; ({ Arr* t2564 = array(1); spread(t2564, f207(e_9044, 0.0, cut3_9037, a2_9029, on13_9038, i_9034, x02_9018, SP_9020, Y_9021, N8_9017, world_9024, i0_9016)); const Value t2564r = invoke(t2563, NM(180), SITE(1698), t2564->a, uint32_t(t2564->n)); keep(t2564); t2564r; }); });
} }
{ double e_9045 = num(i_9034->v);
for (; ({ double t2566 = e_9045; less(Value(t2566), a2_9029->v, 3); }); (void)(e_9045 = (e_9045 - 2.0))) {
(void)({ const Value t2567 = c2_9022; ({ Arr* t2568 = array(1); spread(t2568, f207(e_9045, 8.0, cut3_9037, a2_9029, on13_9038, i_9034, x02_9018, SP_9020, Y_9021, N8_9017, world_9024, i0_9016)); const Value t2568r = invoke(t2567, NM(180), SITE(1699), t2568->a, uint32_t(t2568->n)); keep(t2568); t2568r; }); });
} }
(void)({ const Value t2569 = c2_9022; invoke(t2569, NM(179), SITE(1700), nullptr, uint32_t(0)); });
(void)({ const Value t2571 = ({ const Value t2570[] = {col_9039, Value(0.9)}; call(css12_9025, undefined, t2570, uint32_t(2)); }); set(c2_9022, NM(25), t2571, SITE(1701)); t2571; });
(void)({ const Value t2572 = c2_9022; invoke(t2572, NM(176), SITE(1702), nullptr, uint32_t(0)); });
(void)({ const Value t2573 = c2_9022; invoke(t2573, NM(174), SITE(1703), nullptr, uint32_t(0)); });
{ double e_9046 = num(a2_9029->v);
for (; ({ double t2575 = e_9046; less(Value(t2575), i_9034->v, 2); }); (void)(e_9046 = (e_9046 + 2.0))) {
(void)({ const Value t2576 = c2_9022; ({ Arr* t2577 = array(1); spread(t2577, f207(e_9046, 0.2, cut3_9037, a2_9029, on13_9038, i_9034, x02_9018, SP_9020, Y_9021, N8_9017, world_9024, i0_9016)); const Value t2577r = invoke(t2576, NM(180), SITE(1704), t2577->a, uint32_t(t2577->n)); keep(t2577); t2577r; }); });
} }
(void)({ const Value t2580 = ({ const Value t2578[] = {({ const Value t2579[] = {get(L3_9028, NM(48), SITE(1705)), G.WHITE4_489, Value((0.5 * num(get(L3_9028, NM(278), SITE(1706)))))}; call(mixc17_9026, undefined, t2579, uint32_t(3)); }), Value(0.6)}; call(css12_9025, undefined, t2578, uint32_t(2)); }); set(c2_9022, NM(173), t2580, SITE(1707)); t2580; });
(void)({ const double t2581 = 1.2; set(c2_9022, NM(177), Value(t2581), SITE(1708)); t2581; });
(void)({ const Value t2582 = c2_9022; invoke(t2582, NM(178), SITE(1709), nullptr, uint32_t(0)); });
}
}
(void)(a2_9029->v = Value((-1.0)));
}
} }
return undefined;
}
// function 19854
Value w399(const Call& c) { (void)c;   Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10312 = c[0]; 
return f374(c2_10312, TX(197), REG_9856);
}
// seek 20241
Value f418(Value l_10346, double x_10347) { 
double a2_10348 = 0.0;
while ((({ double t5366 = (a2_10348 + 1.0); less(Value(t5366), lengthOf(l_10346, SITE(3429)), 0); }) && less(get(element(l_10346, (a2_10348 + 1.0)), NM(7), SITE(3430)), Value(x_10347), 2))) {
(a2_10348 = (a2_10348 + 1.0));
}
return element(l_10346, a2_10348);
}
// pool4 21623
Value f509(double px3_10956, double py2_10957, double rx_10958, double ry_10959, Value col_10960, double A3_10961, Value c2_10946) { Globals& G = *now_; 
if ((A3_10961 < 0.01)) {
return undefined;
}
(void)({ const Value t6569 = c2_10946; invoke(t6569, NM(31), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6570 = c2_10946; ({ const Value t6571[] = {Value(px3_10956), Value(py2_10957)}; invoke(t6570, NM(195), SITE(4436), t6571, uint32_t(2)); }); });
(void)({ const Value t6572 = c2_10946; ({ const Value t6573[] = {Value(1.0), Value((ry_10959 / rx_10958))}; invoke(t6572, NM(170), SITE(4437), t6573, uint32_t(2)); }); });
Value g_10962 = ({ const Value t6574 = c2_10946; ({ const Value t6575[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10958)}; invoke(t6574, NM(42), SITE(4438), t6575, uint32_t(6)); }); });
(void)({ const Value t6576 = g_10962; ({ const Value t6577[] = {Value(0.0), ({ const Value t6578[] = {col_10960, Value(A3_10961)}; call(G.rgba_868, undefined, t6578, uint32_t(2)); })}; invoke(t6576, NM(43), SITE(4439), t6577, uint32_t(2)); }); });
(void)({ const Value t6579 = g_10962; ({ const Value t6580[] = {Value(0.45), ({ const Value t6581[] = {col_10960, Value((A3_10961 * 0.42))}; call(G.rgba_868, undefined, t6581, uint32_t(2)); })}; invoke(t6579, NM(43), SITE(4440), t6580, uint32_t(2)); }); });
(void)({ const Value t6582 = g_10962; ({ const Value t6583[] = {Value(1.0), ({ const Value t6584[] = {col_10960, Value(0.0)}; call(G.rgba_868, undefined, t6584, uint32_t(2)); })}; invoke(t6582, NM(43), SITE(4441), t6583, uint32_t(2)); }); });
(void)({ const Value t6585 = g_10962; set(c2_10946, NM(25), t6585, SITE(4442)); t6585; });
(void)({ const Value t6586 = c2_10946; ({ const Value t6587[] = {Value((-rx_10958)), Value((-rx_10958)), Value((rx_10958 * 2.0)), Value((rx_10958 * 2.0))}; invoke(t6586, NM(44), SITE(4443), t6587, uint32_t(4)); }); });
(void)({ const Value t6588 = c2_10946; invoke(t6588, NM(38), SITE(4444), nullptr, uint32_t(0)); });
return undefined;
}
// officer 21759
Value f512(Value c2_11012, Value X_11013, Value win3_11014, double w_11015, Value line8_11016, Value tone3_11017, Value look7_11018, Value time_11019) { Globals& G = *now_; 
bool us_11020 = ((equal(look7_11018, TX(305)) || equal(look7_11018, TX(317))) || equal(look7_11018, TX(315))); Value vest_11021 = ((us_11020 || equal(look7_11018, TX(308))) ? TX(335) : (equal(look7_11018, TX(312)) ? TX(336) : TX(337))); double nod_11022 = (0.02 * std::sin((num(time_11019) * 1.3))); double top3_11023 = 1.46;
(void)({ const Value t6763 = line8_11016; set(c2_11012, NM(173), t6763, SITE(4593)); t6763; });
(void)({ const double t6764 = w_11015; set(c2_11012, NM(177), Value(t6764), SITE(4594)); t6764; });

(void)f513(listed({listed({add(X_11013, Value(0.12)), Value((-0.06))}), listed({add(X_11013, Value(0.1)), Value(0.42)}), listed({add(X_11013, Value(0.06)), Value(0.84)})}), 0.13, TX(338), c2_11012, line8_11016, w_11015, tone3_11017);
(void)f513(listed({listed({Value((num(X_11013) - 0.1)), Value((-0.06))}), listed({Value((num(X_11013) - 0.06)), Value(0.42)}), listed({X_11013, Value(0.84)})}), 0.13, TX(338), c2_11012, line8_11016, w_11015, tone3_11017);
(void)({ const Value t6765 = c2_11012; invoke(t6765, NM(174), SITE(4595), nullptr, uint32_t(0)); });
(void)({ const Value t6766 = c2_11012; ({ const Value t6767[] = {Value((num(X_11013) - 0.13)), Value(0.82)}; invoke(t6766, NM(181), SITE(4596), t6767, uint32_t(2)); }); });
(void)({ const Value t6768 = c2_11012; ({ const Value t6769[] = {add(X_11013, Value(0.16)), Value(0.82)}; invoke(t6768, NM(180), SITE(4597), t6769, uint32_t(2)); }); });
(void)({ const Value t6770 = c2_11012; ({ const Value t6771[] = {add(X_11013, Value(0.08)), Value(top3_11023)}; invoke(t6770, NM(180), SITE(4598), t6771, uint32_t(2)); }); });
(void)({ const Value t6772 = c2_11012; ({ const Value t6773[] = {Value((num(X_11013) - 0.16)), Value((top3_11023 - 0.02))}; invoke(t6772, NM(180), SITE(4599), t6773, uint32_t(2)); }); });
(void)({ const Value t6774 = c2_11012; invoke(t6774, NM(179), SITE(4600), nullptr, uint32_t(0)); });
(void)({ const Value t6776 = ({ const Value t6775[] = {vest_11021}; call(tone3_11017, undefined, t6775, uint32_t(1)); }); set(c2_11012, NM(25), t6776, SITE(4601)); t6776; });
(void)({ const Value t6777 = c2_11012; invoke(t6777, NM(176), SITE(4602), nullptr, uint32_t(0)); });
(void)({ const Value t6778 = line8_11016; set(c2_11012, NM(173), t6778, SITE(4603)); t6778; });
(void)({ const double t6779 = w_11015; set(c2_11012, NM(177), Value(t6779), SITE(4604)); t6779; });
(void)({ const Value t6780 = c2_11012; invoke(t6780, NM(178), SITE(4605), nullptr, uint32_t(0)); });
if (equal(vest_11021, TX(337))) {
{
(void)({ const Value t6782 = ({ const Value t6781[] = {TX(320)}; call(tone3_11017, undefined, t6781, uint32_t(1)); }); set(c2_11012, NM(25), t6782, SITE(4606)); t6782; });
(void)({ const Value t6783 = c2_11012; ({ const Value t6784[] = {Value((num(X_11013) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6783, NM(44), SITE(4607), t6784, uint32_t(4)); }); });
}
}
(void)f513(listed({listed({Value((num(X_11013) - 0.04)), Value((top3_11023 - 0.09))}), listed({Value((num(X_11013) - 0.2)), Value(1.14)}), listed({Value((num(X_11013) - 0.4)), Value((1.18 + nod_11022))})}), 0.08, vest_11021, c2_11012, line8_11016, w_11015, tone3_11017);
(void)({ const Value t6786 = ({ const Value t6785[] = {TX(320)}; call(tone3_11017, undefined, t6785, uint32_t(1)); }); set(c2_11012, NM(25), t6786, SITE(4608)); t6786; });
(void)({ const Value t6787 = c2_11012; ({ const Value t6788[] = {Value((num(X_11013) - 0.5)), Value((1.17 + nod_11022)), Value(0.15), Value(0.1)}; invoke(t6787, NM(44), SITE(4609), t6788, uint32_t(4)); }); });
double hx7_11025 = (num(X_11013) - 0.12); double hy2_11026 = ((top3_11023 + 0.15) + nod_11022);
(void)({ const Value t6789 = c2_11012; invoke(t6789, NM(174), SITE(4610), nullptr, uint32_t(0)); });
(void)({ const Value t6790 = c2_11012; ({ const Value t6791[] = {Value(hx7_11025), Value(hy2_11026), Value(0.115), Value(0.0), Value(G.TAU13_843)}; invoke(t6790, NM(190), SITE(4611), t6791, uint32_t(5)); }); });
(void)({ const Value t6793 = ({ const Value t6792[] = {TX(339)}; call(tone3_11017, undefined, t6792, uint32_t(1)); }); set(c2_11012, NM(25), t6793, SITE(4612)); t6793; });
(void)({ const Value t6794 = c2_11012; invoke(t6794, NM(176), SITE(4613), nullptr, uint32_t(0)); });
(void)({ const double t6795 = (w_11015 * 0.8); set(c2_11012, NM(177), Value(t6795), SITE(4614)); t6795; });
(void)({ const Value t6796 = c2_11012; invoke(t6796, NM(178), SITE(4615), nullptr, uint32_t(0)); });
(void)({ const Value t6797 = c2_11012; invoke(t6797, NM(174), SITE(4616), nullptr, uint32_t(0)); });
if (us_11020) {
{
(void)({ const Value t6798 = c2_11012; ({ const Value t6799[] = {Value((hx7_11025 - 0.24)), Value((hy2_11026 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6798, NM(229), SITE(4617), t6799, uint32_t(4)); }); });
(void)({ const Value t6800 = c2_11012; ({ const Value t6801[] = {Value((hx7_11025 + 0.1)), Value((hy2_11026 + 0.08))}; invoke(t6800, NM(181), SITE(4618), t6801, uint32_t(2)); }); });
(void)({ const Value t6802 = c2_11012; ({ const Value t6803[] = {Value((hx7_11025 + 0.07)), Value((hy2_11026 + 0.2))}; invoke(t6802, NM(180), SITE(4619), t6803, uint32_t(2)); }); });
(void)({ const Value t6804 = c2_11012; ({ const Value t6805[] = {Value((hx7_11025 - 0.1)), Value((hy2_11026 + 0.2))}; invoke(t6804, NM(180), SITE(4620), t6805, uint32_t(2)); }); });
(void)({ const Value t6806 = c2_11012; ({ const Value t6807[] = {Value((hx7_11025 - 0.12)), Value((hy2_11026 + 0.08))}; invoke(t6806, NM(180), SITE(4621), t6807, uint32_t(2)); }); });
(void)({ const Value t6808 = c2_11012; invoke(t6808, NM(179), SITE(4622), nullptr, uint32_t(0)); });
(void)({ const Value t6810 = ({ const Value t6809[] = {TX(340)}; call(tone3_11017, undefined, t6809, uint32_t(1)); }); set(c2_11012, NM(25), t6810, SITE(4623)); t6810; });
}
} else {
{
(void)({ const Value t6811 = c2_11012; ({ const Value t6812[] = {Value((hx7_11025 - 0.19)), Value((hy2_11026 + 0.04))}; invoke(t6811, NM(181), SITE(4624), t6812, uint32_t(2)); }); });
(void)({ const Value t6813 = c2_11012; ({ const Value t6814[] = {Value((hx7_11025 + 0.12)), Value((hy2_11026 + 0.05))}; invoke(t6813, NM(180), SITE(4625), t6814, uint32_t(2)); }); });
(void)({ const Value t6815 = c2_11012; ({ const Value t6816[] = {Value((hx7_11025 + 0.14)), Value((hy2_11026 + 0.15))}; invoke(t6815, NM(180), SITE(4626), t6816, uint32_t(2)); }); });
(void)({ const Value t6817 = c2_11012; ({ const Value t6818[] = {Value((hx7_11025 - 0.13)), Value((hy2_11026 + 0.17))}; invoke(t6817, NM(180), SITE(4627), t6818, uint32_t(2)); }); });
(void)({ const Value t6819 = c2_11012; invoke(t6819, NM(179), SITE(4628), nullptr, uint32_t(0)); });
(void)({ const Value t6821 = ({ const Value t6820[] = {(equal(look7_11018, TX(297)) ? TX(306) : TX(341))}; call(tone3_11017, undefined, t6820, uint32_t(1)); }); set(c2_11012, NM(25), t6821, SITE(4629)); t6821; });
}
}
(void)({ const Value t6822 = c2_11012; invoke(t6822, NM(176), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t6823 = c2_11012; invoke(t6823, NM(178), SITE(4631), nullptr, uint32_t(0)); });
(void)({ win3_11014; undefined; });
return undefined;
}
// y 25782
double f536(Value h4_11219, Value K_11174, double g_11191) { 
return ({ Value t7375 = get(K_11174, NM(642), SITE(5114)); (num(t7375) - ((num(h4_11219) - num(get(K_11174, NM(643), SITE(5115)))) * g_11191)); });
}
// at15 26499
Value f569(double q2_11495, double d_11496, Value hx7_11389, Value ls_11391, Value lc_11392, Value h4_11388) { 
return listed({({ Value t7893 = add(hx7_11389, Value((num(ls_11391) * q2_11495))); add(t7893, Value((num(lc_11392) * d_11496))); }), Value(({ Value t7894 = add(h4_11388, Value((num(lc_11392) * q2_11495))); (num(t7894) - (num(ls_11391) * d_11496)); }))});
}
// function 26526
Value w574(const Call& c) { (void)c;   const Value kit5_11408 = c.fn->held_()[0]; const Value o_11378 = c.fn->held_()[1]; const Value Rh_11423 = c.fn->held_()[2]; const Value L3_11414 = c.fn->held_()[3];   
return f578(kit5_11408, get(o_11378, NM(57), SITE(5445)), Rh_11423, false, L3_11414);
}
// bigball 26990
Value w627(const Call& c) { (void)c;   const Value disc_11546 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value it_11552 = c.fn->held_()[3];   
return ({ const Value t8410[] = {add(x_11550, Value(0.1)), add(y_11551, Value(0.02)), Value(0.2), it_11552}; call(disc_11546, undefined, t8410, uint32_t(4)); });
}
// cuffs 27049
Value w641(const Call& c) { (void)c;   const Value disc_11546 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
(void)({ const Value t8471[] = {add(x_11550, Value(0.05)), y_11551, Value(0.04), ({ const Value t8472[] = {TX(437)}; call(tint4_11542, undefined, t8472, uint32_t(1)); })}; call(disc_11546, undefined, t8471, uint32_t(4)); });
return undefined;
}
// function 32040
Value w871(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13165 = c.fn->held_()[0]; const Value i_13161 = c.fn->held_()[1]; const Value look7_13175 = c.fn->held_()[2]; const Value own9_13176 = c.fn->held_()[3]; const Value K_13160 = c.fn->held_()[4]; const Value B13_13185 = c.fn->held_()[5]; const Value T5_13178 = c.fn->held_()[6];   
return ({ const Value t13660 = ({ const Value t13659 = ({ const Value t13658 = ({ Value t13657 = G.KINDS4_1225; element(t13657, ({ const Value t13656[] = {get(get(world_13165, NM(78), SITE(8869)), NM(49), SITE(8870)), i_13161}; call(G.kindOf_603, undefined, t13656, uint32_t(2)); })); }); truthy(t13658) ? t13658 : get(look7_13175, NM(377), SITE(8871)); }); truthy(t13659) ? t13659 : get(own9_13176, NM(377), SITE(8872)); }); ({ const Value t13661[] = {K_13160, i_13161, B13_13185, T5_13178}; call(t13660, undefined, t13661, uint32_t(4)); }); });
}
// function 32735
Value w896(const Call& c) { (void)c;   const Value c2_13312 = c.fn->held_()[0]; const Value draw4_13334 = c.fn->held_()[1]; const Value B13_13335 = c.fn->held_()[2];   
(void)({ const Value t14025 = c2_13312; invoke(t14025, NM(31), SITE(9144), nullptr, uint32_t(0)); });
(void)({ const Value t14026[] = {B13_13335}; call(draw4_13334, undefined, t14026, uint32_t(1)); });
(void)({ const Value t14027 = c2_13312; invoke(t14027, NM(38), SITE(9145), nullptr, uint32_t(0)); });
return undefined;
}
// function 32754
Value w907(const Call& c) { (void)c;   const Value P15_13323 = c.fn->held_()[0]; const Value css12_13314 = c.fn->held_()[1]; const Value mixc17_13315 = c.fn->held_()[2]; const Value n3_13325 = c.fn->held_()[3]; const Value c2_13312 = c.fn->held_()[4]; const Value look7_13322 = c.fn->held_()[5]; const Value K_13310 = c.fn->held_()[6]; const Value box10_13320 = c.fn->held_()[7]; const Value out10_13321 = c.fn->held_()[8];  Value x_13360 = c[0]; Value q2_13361 = c[1]; 
return ({ double t14064 = (num(x_13360) - 1.0); Value t14065 = add(x_13360, Value(1.0)); f895(24.55, t14064, t14065, Value(function(w908, "", 1, {x_13360, P15_13323, q2_13361, css12_13314, mixc17_13315, n3_13325, c2_13312, look7_13322, K_13310}, 2)), box10_13320, out10_13321, c2_13312); });
}
// function 33642
Value w1019(const Call& c) { (void)c;     Value b_13705 = c[0]; 
return ({ const Value t15599 = b_13705; ({ const Value t15600[] = {Value(1.0)}; invoke(t15599, NM(951), SITE(10036), t15600, uint32_t(1)); }); });
}
// function 33981
Value w1072(const Call& c) { (void)c;   const Value S37_13811 = c.fn->held_()[0]; const Value s2_13812 = c.fn->held_()[1];  Value c2_13816 = c[0]; Value i_13817 = c[1]; 
return ({ const Value t16303 = c2_13816; ({ const Value t16304[] = {Value(({ Value t16305 = get(S37_13811, NM(7), SITE(10546)); (num(t16305) - ((num(s2_13812) * num(i_13817)) * 0.3)); })), get(c2_13816, NM(133), SITE(10547)), made(SHAPE(207), {Value(0.6)})}; invoke(t16303, NM(945), SITE(10548), t16304, uint32_t(3)); }); });
}
// function 34863
Value w1204(const Call& c) { (void)c;   const Value R4_14102 = c.fn->held_()[0];  Value a2_14114 = c[0]; Value i_14115 = c[1]; 
(void)({ const Value t18420 = (truthy(i_14115) ? Value((-num(get(get(R4_14102, NM(236), SITE(11953)), NM(77), SITE(11954))))) : get(get(R4_14102, NM(236), SITE(11955)), NM(77), SITE(11956))); set(a2_14114, NM(139), t18420, SITE(11957)); t18420; });
(void)({ const Value t18422 = ({ const Value t18421 = (truthy(i_14115) ? TX(511) : TX(1195)); set(a2_14114, NM(476), t18421, SITE(11958)); t18421; }); set(a2_14114, NM(138), t18422, SITE(11959)); t18422; });
return undefined;
}
// function 36262
Value w1354(const Call& c) { (void)c;     Value a2_14489 = c[0]; 
(void)({ const double t21138 = 0.0; set(a2_14489, NM(476), Value(t21138), SITE(13784)); t21138; });
(void)({ const Value t21139 = TX(65); set(a2_14489, NM(138), t21139, SITE(13785)); t21139; });
return undefined;
}
// function 38213
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14805 = c[0]; 
const Value t23028 = listOf(({ const Value t23027[] = {S37_14805, TX(715), Value(2.0)}; call(G.group4_1318, undefined, t23027, uint32_t(3)); })); Value a2_14806 = element(t23028, 0.0); Value b_14807 = element(t23028, 1.0); Value t_14808 = ({ const Value t23029 = S37_14805; ({ const Value t23030[] = {TX(1377), Value((num(get(S37_14805, NM(7), SITE(14994))) - 1.8)), get(S37_14805, NM(133), SITE(14995))}; invoke(t23029, NM(954), SITE(14996), t23030, uint32_t(3)); }); });
(void)({ const bool t23031 = true; set(t_14808, NM(979), Value(t23031), SITE(14997)); t23031; });
(void)(co_await Each{({ const Value t23032 = a2_14806; ({ const Value t23033[] = {Value((num(get(S37_14805, NM(7), SITE(14998))) - 2.2)), get(S37_14805, NM(133), SITE(14999)), G.slow3_1317}; invoke(t23032, NM(945), SITE(15000), t23033, uint32_t(3)); }); })});
(void)({ const bool t23034 = false; set(t_14808, NM(979), Value(t23034), SITE(15001)); t23034; });
(void)({ const double t23035 = 1.0; set(a2_14806, NM(139), Value(t23035), SITE(15002)); t23035; });
(void)({ const Value t23036 = TX(990); set(b_14807, NM(57), t23036, SITE(15003)); t23036; });
(void)({ const Value t23037 = S37_14805; ({ const Value t23038[] = {({ const Value t23039 = b_14807; ({ const Value t23040[] = {add(get(S37_14805, NM(7), SITE(15004)), Value(2.4)), get(S37_14805, NM(133), SITE(15005)), G.slow3_1317}; invoke(t23039, NM(945), SITE(15006), t23040, uint32_t(3)); }); })}; invoke(t23037, NM(332), SITE(15007), t23038, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23041 = a2_14806; ({ const Value t23042[] = {TX(202), Value(5.0)}; invoke(t23041, NM(949), SITE(15008), t23042, uint32_t(2)); }); })});
(void)({ const double t23043 = (-1.0); set(b_14807, NM(139), Value(t23043), SITE(15009)); t23043; });
{ double i_14809 = 0.0;
for (; ({ double t23047 = i_14809; less(Value(t23047), ({ const Value t23045 = S37_14805; ({ const Value t23046[] = {Value(2.0), Value(3.0)}; invoke(t23045, NM(946), SITE(15010), t23046, uint32_t(2)); }); }), 0); }); (i_14809 = (i_14809 + 1.0))) {
{
(void)(co_await Each{({ const Value t23048 = S37_14805; ({ const Value t23049[] = {({ const Value t23050 = a2_14806; ({ const Value t23051[] = {TX(1016), ({ const Value t23052 = S37_14805; ({ const Value t23053[] = {Value(3.0), Value(5.0)}; invoke(t23052, NM(140), SITE(15011), t23053, uint32_t(2)); }); })}; invoke(t23050, NM(949), SITE(15012), t23051, uint32_t(2)); }); }), ({ const Value t23054 = b_14807; ({ const Value t23055[] = {TX(976), Value(4.0), made(SHAPE(118), {TX(990)})}; invoke(t23054, NM(949), SITE(15013), t23055, uint32_t(3)); }); })}; invoke(t23048, NM(285), SITE(15014), t23049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23056 = a2_14806; ({ const Value t23057[] = {({ const Value t23058 = S37_14805; ({ const Value t23059[] = {TX(1015), TX(511)}; invoke(t23058, NM(946), SITE(15015), t23059, uint32_t(2)); }); }), Value(1.4)}; invoke(t23056, NM(949), SITE(15016), t23057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23060 = b_14807; ({ const Value t23061[] = {({ Value t23064 = get(b_14807, NM(7), SITE(15017)); add(t23064, ({ const Value t23062 = S37_14805; ({ const Value t23063[] = {Value((-0.5)), Value(0.6)}; invoke(t23062, NM(140), SITE(15018), t23063, uint32_t(2)); }); })); }), get(S37_14805, NM(133), SITE(15019)), G.slow3_1317}; invoke(t23060, NM(945), SITE(15020), t23061, uint32_t(3)); }); })});
(void)({ const double t23065 = (-1.0); set(b_14807, NM(139), Value(t23065), SITE(15021)); t23065; });
}
} }
(void)(co_await Each{({ const Value t23066 = a2_14806; ({ const Value t23067[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t23066, NM(949), SITE(15022), t23067, uint32_t(3)); }); })});
(void)({ const bool t23068 = true; set(t_14808, NM(955), Value(t23068), SITE(15023)); t23068; });
(void)(co_await Each{({ const Value t23069 = S37_14805; ({ const Value t23070[] = {({ const Value t23071 = a2_14806; ({ const Value t23072[] = {Value(1.0), G.slow3_1317}; invoke(t23071, NM(951), SITE(15024), t23072, uint32_t(2)); }); }), ({ const Value t23073 = b_14807; ({ const Value t23074[] = {Value(1.0), G.slow3_1317}; invoke(t23073, NM(951), SITE(15025), t23074, uint32_t(2)); }); })}; invoke(t23069, NM(285), SITE(15026), t23070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 38784
Value f1527(Value x_15099, Value z_15100, Value L3_15050, Value w_15063, Value d_15064) { Globals& G = *now_; 
return ({ const Value t24162[] = {L3_15050, x_15099, z_15100, Value((num(w_15063) * 0.5)), Value((num(d_15064) * 0.6))}; call(G.deepIn_1338, undefined, t24162, uint32_t(5)); });
}
// function 41375
Value w1558(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15197 = c.fn->held_()[0]; const Value C6_15200 = c.fn->held_()[1]; const Value c2_15191 = c.fn->held_()[2]; const Value o_15196 = c.fn->held_()[3]; const bool big3_15202 = truthy(c.fn->held_()[4]); const Value name_15192 = c.fn->held_()[5];   
if (truthy(get(q2_15197, NM(1026), SITE(16289)))) {
{
(void)({ const Value t24691 = get(C6_15200, NM(196), SITE(16290)); set(c2_15191, NM(25), t24691, SITE(16291)); t24691; });
(void)({ const Value t24692 = c2_15191; ({ const Value t24693[] = {get(q2_15197, NM(121), SITE(16292))}; invoke(t24692, NM(176), SITE(16293), t24693, uint32_t(1)); }); });
}
}
(void)f1555(TX(613), q2_15197, big3_15202, name_15192, c2_15191, C6_15200);
if (truthy(get(o_15196, NM(691), SITE(16294)))) {
{
(void)({ const Value t24694 = c2_15191; invoke(t24694, NM(31), SITE(16295), nullptr, uint32_t(0)); });
(void)({ const Value t24695 = c2_15191; ({ const Value t24696[] = {get(q2_15197, NM(121), SITE(16296))}; invoke(t24695, NM(305), SITE(16297), t24696, uint32_t(1)); }); });
(void)({ const Value t24697 = get(C6_15200, NM(198), SITE(16298)); set(c2_15191, NM(25), t24697, SITE(16299)); t24697; });
(void)({ const Value t24698 = c2_15191; ({ const Value t24699[] = {({ Value t24701 = G.PATCH2_1387; element(t24701, ({ Value t24700 = get(o_15196, NM(691), SITE(16300)); Jmod(num(t24700), num(lengthOf(G.PATCH2_1387, SITE(16301)))); })); })}; invoke(t24698, NM(176), SITE(16302), t24699, uint32_t(1)); }); });
(void)({ const Value t24702 = c2_15191; invoke(t24702, NM(38), SITE(16303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24703 = get(q2_15197, NM(1041), SITE(16304)); !truthy(t24703) ? t24703 : Value(big3_15202); }))) {
{
(void)({ const Value t24704 = get(C6_15200, NM(232), SITE(16305)); set(c2_15191, NM(173), t24704, SITE(16306)); t24704; });
(void)({ const double t24705 = 0.06; set(c2_15191, NM(177), Value(t24705), SITE(16307)); t24705; });
(void)({ const Value t24706 = c2_15191; ({ const Value t24707[] = {get(q2_15197, NM(1041), SITE(16308))}; invoke(t24706, NM(178), SITE(16309), t24707, uint32_t(1)); }); });
}
}
return undefined;
}
// tube2 43731
Value f1617(Value c2_15901, Value q2_15902, Value A3_15903, Value tone3_15904, bool fine_15905) { Globals& G = *now_; 
const Value t25983 = q2_15902; needObject(t25983); Value r_15906 = get(t25983, NM(152), SITE(17154)); Value l_15907 = get(t25983, NM(198), SITE(17155)); Value M7_15908 = ({ Value t25984 = G.METAL_1465; element(t25984, get(q2_15902, NM(56), SITE(17156))); }); Value n3_15909 = lengthOf(l_15907, SITE(17157));
(void)({ const Value t25985 = c2_15901; invoke(t25985, NM(31), SITE(17158), nullptr, uint32_t(0)); });
(void)({ const Value t25986 = A3_15903; set(c2_15901, NM(45), t25986, SITE(17159)); t25986; });
(void)({ const Value t25987 = TX(86); set(c2_15901, NM(171), t25987, SITE(17160)); t25987; });
(void)({ const Value t25988 = (equal(get(q2_15902, NM(56), SITE(17161)), TX(55)) ? TX(86) : TX(706)); set(c2_15901, NM(172), t25988, SITE(17162)); t25988; });

(void)({ double t25989 = (2.0 * num(r_15906)); f1619(0.0, t25989, element(M7_15908, 0.0), MISSING, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
(void)({ double t25990 = (num(r_15906) * 0.22); double t25991 = (1.5 * num(r_15906)); f1619(t25990, t25991, element(M7_15908, 1.0), 0.55, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
(void)({ double t25992 = (num(r_15906) * 0.34); double t25993 = (1.15 * num(r_15906)); f1619(t25992, t25993, element(M7_15908, 1.0), MISSING, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
(void)({ double t25994 = (num(r_15906) * 0.5); double t25995 = (0.62 * num(r_15906)); f1619(t25994, t25995, element(M7_15908, 2.0), 0.55, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
(void)({ double t25996 = (num(r_15906) * 0.54); double t25997 = (0.3 * num(r_15906)); f1619(t25996, t25997, element(M7_15908, 2.0), MISSING, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
if (fine_15905) {
(void)({ double t25998 = ((-num(r_15906)) * 0.74); double t25999 = (0.24 * num(r_15906)); f1619(t25998, t25999, element(M7_15908, 3.0), MISSING, A3_15903, c2_15901, tone3_15904, l_15907, n3_15909); });
}
if (!equal(get(q2_15902, NM(56), SITE(17163)), TX(55))) {
{
const Value t26000 = listOf(element(l_15907, (num(n3_15909) - 1.0))); Value x_15918 = element(t26000, 0.0); Value y_15919 = element(t26000, 1.0);
(void)({ const Value t26001 = A3_15903; set(c2_15901, NM(45), t26001, SITE(17164)); t26001; });
(void)({ const Value t26005 = ({ const Value t26002[] = {({ const Value t26003 = c2_15901; ({ const Value t26004[] = {Value(0.0), add(y_15919, Value((num(r_15906) * 1.1))), Value(0.0), Value((num(y_15919) - (num(r_15906) * 1.1)))}; invoke(t26003, NM(280), SITE(17165), t26004, uint32_t(4)); }); }), get(G.METAL_1465, NM(1085), SITE(17166)), tone3_15904}; call(G.round4_1466, undefined, t26002, uint32_t(3)); }); set(c2_15901, NM(25), t26005, SITE(17167)); t26005; });
(void)({ const double t26006 = (num(A3_15903) * 0.8); set(c2_15901, NM(45), Value(t26006), SITE(17168)); t26006; });
(void)({ const Value t26007 = c2_15901; invoke(t26007, NM(174), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t26008 = c2_15901; ({ const Value t26009[] = {x_15918, y_15919, Value((num(r_15906) * 0.34)), Value((num(r_15906) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26008, NM(175), SITE(17170), t26009, uint32_t(7)); }); });
(void)({ const Value t26010 = c2_15901; invoke(t26010, NM(176), SITE(17171), nullptr, uint32_t(0)); });
(void)({ const Value t26011 = A3_15903; set(c2_15901, NM(45), t26011, SITE(17172)); t26011; });
(void)({ const Value t26013 = ({ const Value t26012[] = {TX(1440)}; call(tone3_15904, undefined, t26012, uint32_t(1)); }); set(c2_15901, NM(25), t26013, SITE(17173)); t26013; });
(void)({ const Value t26014 = c2_15901; invoke(t26014, NM(174), SITE(17174), nullptr, uint32_t(0)); });
(void)({ const Value t26015 = c2_15901; ({ const Value t26016[] = {Value((num(x_15918) - (num(r_15906) * 0.06))), y_15919, Value((num(r_15906) * 0.22)), Value((num(r_15906) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t26015, NM(175), SITE(17175), t26016, uint32_t(7)); }); });
(void)({ const Value t26017 = c2_15901; invoke(t26017, NM(176), SITE(17176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26018 = c2_15901; invoke(t26018, NM(38), SITE(17177), nullptr, uint32_t(0)); });
return undefined;
}
// function 46756
Value w1686(const Call& c) { (void)c;     Value h4_16408 = c[0]; 
return h4_16408;
}
// function 47589
Value w1734(const Call& c) { (void)c;   const Value g_16658 = c.fn->held_()[0]; const Value S37_16657 = c.fn->held_()[1]; const Value tone3_16358 = c.fn->held_()[2];  Value h4_16659 = c[0]; Value n3_16660 = c[1]; 
return ({ const Value t28086 = g_16658; ({ const Value t28087[] = {Value((num(n3_16660) / (num(lengthOf(S37_16657, SITE(18734))) - 1.0))), ({ const Value t28088[] = {h4_16659}; call(tone3_16358, undefined, t28088, uint32_t(1)); })}; invoke(t28086, NM(43), SITE(18735), t28087, uint32_t(2)); }); });
}
// wheels2 47810
Value f1739(Value a2_16346, Value wheel6_16405, Value P15_16357, Value lv_16353, Value d_16347, Value o_16345, Value ctx_16340, Value base10_16368, double fin_16354) { 
(void)({ const Value t28353 = get(a2_16346, NM(610), SITE(18920)); ({ const Value t28354[] = {wheel6_16405}; invoke(t28353, NM(21), SITE(18921), t28354, uint32_t(1)); }); });
if (truthy(({ const Value t28356 = ({ const bool t28355 = (!truthy(P15_16357) || !truthy(lv_16353)); t28355 ? Value(t28355) : get(a2_16346, NM(388), SITE(18922)); }); truthy(t28356) ? t28356 : get(d_16347, NM(286), SITE(18923)); }))) {
return undefined;
}
(void)({ const Value t28357 = get(a2_16346, NM(610), SITE(18924)); ({ const Value t28358[] = {Value(function(w1740, "", 2, {o_16345, ctx_16340, base10_16368, Value(fin_16354)}, 2))}; invoke(t28357, NM(21), SITE(18925), t28358, uint32_t(1)); }); });
return undefined;
}
// function 52180
Value w1815(const Call& c) { (void)c;     Value p_17783 = c[0]; 
return element(p_17783, 1.0);
}
// function 55387
Value w1986(const Call& c) { (void)c;   const Value c2_18726 = c.fn->held_()[0]; const Value PX_18727 = c.fn->held_()[1]; const double X_18735 = num(c.fn->held_()[2]); const double z_18736 = num(c.fn->held_()[3]); const Value PY_18728 = c.fn->held_()[4]; const Value H6_18732 = c.fn->held_()[5];  const Value t31822 = listOf(c[0]); Value a2_18738 = element(t31822, 0.0); Value b_18739 = element(t31822, 1.0); Value k_18740 = c[1]; 
return ({ const Value t31823 = c2_18726; const Value t31824 = element(t31823, (truthy(k_18740) ? TX(106) : TX(107))); ({ const Value t31825[] = {({ const Value t31826[] = {add(Value(X_18735), a2_18738), add(Value(z_18736), b_18739)}; call(PX_18727, undefined, t31826, uint32_t(2)); }), ({ const Value t31827[] = {({ const Value t31828[] = {add(Value(X_18735), a2_18738)}; call(H6_18732, undefined, t31828, uint32_t(1)); }), add(Value(z_18736), b_18739)}; call(PY_18728, undefined, t31827, uint32_t(2)); })}; call(t31824, t31823, t31825, uint32_t(2)); }); });
}
// cone 56329
Value f2027(Value K_19307, Value x_19308, double y02_19309, double y12_19310, double w0_19311, double w1_19312, Value col_19313, double a2_19314) { 
if ((a2_19314 < 0.008)) {
return undefined;
}
const Value t32919 = K_19307; needObject(t32919); Value c2_19315 = get(t32919, NM(154), SITE(21272)); Value css12_19316 = get(t32919, NM(248), SITE(21273)); Value g_19317 = ({ const Value t32920 = c2_19315; ({ const Value t32921[] = {Value(0.0), Value(y02_19309), Value(0.0), Value(y12_19310)}; invoke(t32920, NM(280), SITE(21274), t32921, uint32_t(4)); }); });
double q2_19318 = ((a2_19314 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t32922 = g_19317; ({ const Value t32923[] = {Value(0.0), ({ const Value t32924[] = {col_19313, Value(((a2_19314 * 0.42) * q2_19318))}; call(css12_19316, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21275), t32923, uint32_t(2)); }); });
(void)({ const Value t32925 = g_19317; ({ const Value t32926[] = {Value(0.45), ({ const Value t32927[] = {col_19313, Value(((a2_19314 * 0.26) * q2_19318))}; call(css12_19316, undefined, t32927, uint32_t(2)); })}; invoke(t32925, NM(43), SITE(21276), t32926, uint32_t(2)); }); });
(void)({ const Value t32928 = g_19317; ({ const Value t32929[] = {Value(1.0), ({ const Value t32930[] = {col_19313, Value(((a2_19314 * 0.14) * q2_19318))}; call(css12_19316, undefined, t32930, uint32_t(2)); })}; invoke(t32928, NM(43), SITE(21277), t32929, uint32_t(2)); }); });
(void)({ const Value t32931 = g_19317; set(c2_19315, NM(25), t32931, SITE(21278)); t32931; });
double n3_19319 = ((a2_19314 > 0.04) ? 7.0 : 3.0);
{ double i_19320 = 1.0;
for (; (i_19320 <= n3_19319); (i_19320 = (i_19320 + 1.0))) {
{
double e_19321 = (i_19320 / n3_19319);
(void)({ const Value t32933 = c2_19315; invoke(t32933, NM(174), SITE(21279), nullptr, uint32_t(0)); });
(void)({ const Value t32934 = c2_19315; ({ const Value t32935[] = {Value((num(x_19308) - w0_19311)), Value(y02_19309)}; invoke(t32934, NM(181), SITE(21280), t32935, uint32_t(2)); }); });
(void)({ const Value t32936 = c2_19315; ({ const Value t32937[] = {add(x_19308, Value(w0_19311)), Value(y02_19309)}; invoke(t32936, NM(180), SITE(21281), t32937, uint32_t(2)); }); });
(void)({ const Value t32938 = c2_19315; ({ const Value t32939[] = {add(x_19308, Value((w1_19312 * e_19321))), Value(y12_19310)}; invoke(t32938, NM(180), SITE(21282), t32939, uint32_t(2)); }); });
(void)({ const Value t32940 = c2_19315; ({ const Value t32941[] = {Value((num(x_19308) - (w1_19312 * e_19321))), Value(y12_19310)}; invoke(t32940, NM(180), SITE(21283), t32941, uint32_t(2)); }); });
(void)({ const Value t32942 = c2_19315; invoke(t32942, NM(176), SITE(21284), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lumps 58140
Value f2069(Value l_19953, Value col_19954, double up6_19955, Box* c2_19382, Box* tone3_19482, Value z_19907, Box* frost_19472, Box* L3_19439, Box* snowy7_19471, Box* white2_19433, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
(void)({ const Value t35089 = c2_19382->v; invoke(t35089, NM(174), SITE(22724), nullptr, uint32_t(0)); });
for (Walk t35090(l_19953); t35090.next();) { const Value t35091 = listOf(t35090.now()); Value x_19956 = element(t35091, 0.0); Value y_19957 = element(t35091, 1.0); Value w2_19958 = element(t35091, 2.0); Value h5_19959 = element(t35091, 3.0);
{
(void)({ const Value t35092 = c2_19382->v; ({ const Value t35093[] = {Value((num(x_19956) - num(w2_19958))), add(y_19957, Value((num(w2_19958) * 0.1)))}; invoke(t35092, NM(181), SITE(22725), t35093, uint32_t(2)); }); });
(void)({ const Value t35094 = c2_19382->v; ({ const Value t35095[] = {Value((num(x_19956) - (num(w2_19958) * (0.8 + (0.2 * num(({ const Value t35096[] = {Value(4.0)}; call(h5_19959, undefined, t35096, uint32_t(1)); }))))))), Value((num(y_19957) - ({ double t35098 = (num(w2_19958) * up6_19955); (t35098 * (0.5 + (0.3 * num(({ const Value t35097[] = {Value(5.0)}; call(h5_19959, undefined, t35097, uint32_t(1)); }))))); })))}; invoke(t35094, NM(180), SITE(22726), t35095, uint32_t(2)); }); });
(void)({ const Value t35099 = c2_19382->v; ({ const Value t35100[] = {Value((num(x_19956) - (num(w2_19958) * 0.2))), Value((num(y_19957) - ({ double t35102 = (num(w2_19958) * up6_19955); (t35102 * (0.9 + (0.3 * num(({ const Value t35101[] = {Value(6.0)}; call(h5_19959, undefined, t35101, uint32_t(1)); }))))); })))}; invoke(t35099, NM(180), SITE(22727), t35100, uint32_t(2)); }); });
(void)({ const Value t35103 = c2_19382->v; ({ const Value t35104[] = {add(x_19956, Value((num(w2_19958) * 0.5))), Value((num(y_19957) - ({ double t35106 = (num(w2_19958) * up6_19955); (t35106 * (0.8 + (0.2 * num(({ const Value t35105[] = {Value(7.0)}; call(h5_19959, undefined, t35105, uint32_t(1)); }))))); })))}; invoke(t35103, NM(180), SITE(22728), t35104, uint32_t(2)); }); });
(void)({ const Value t35107 = c2_19382->v; ({ const Value t35108[] = {add(x_19956, w2_19958), add(y_19957, Value((num(w2_19958) * 0.1)))}; invoke(t35107, NM(180), SITE(22729), t35108, uint32_t(2)); }); });
(void)({ const Value t35109 = c2_19382->v; invoke(t35109, NM(179), SITE(22730), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35114 = c2_19382->v; ({ const Value t35113 = ({ const Value t35110[] = {f2339(z_19907, f2335(({ const Value t35111 = L3_19439->v; ({ const Value t35112[] = {col_19954}; invoke(t35111, NM(282), SITE(22731), t35112, uint32_t(1)); }); }), Value(0.6), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t35110, uint32_t(1)); }); set(t35114, NM(25), t35113, SITE(22732)); t35113; }); });
(void)({ const Value t35115 = c2_19382->v; invoke(t35115, NM(176), SITE(22733), nullptr, uint32_t(0)); });
return undefined;
}
// littles13 59643
Value f2184(Box* s2_19405, Value world_19384, Box* RG_19396, Box* land2_19400, Box* motor_19513, Box* PX_19418, Value box10_19383, Box* f3_19403, Box* dz_19395, Box* right_19417, Box* clearOf_19533, Box* L3_19439, Box* white2_19433, Box* here3_19410, Box* bare6_19430, Box* autumn2_19429, Box* sunEl_19422, Box* doy_19428, Value rested_19587, Box* carX_19413, Box* near13_19526, Value cuts2_19534, Value rill_19463, Box* seaNow_19507) { Globals& G = *now_; 
double G17_20842 = 210.0; Value out11_20843 = Value(array());
{ Box* i_20844 = box(Value(std::floor(((num(s2_19405->v) - 640.0) / G17_20842))));
for (bool t37369 = false;; t37369 = true) { if (t37369) { i_20844 = box(i_20844->v); (i_20844->v = Value((num(i_20844->v) + 1.0)));
 } if (!({ Value t37370 = i_20844->v; less(t37370, Value(std::floor((num(add(s2_19405->v, Value(960.0))) / G17_20842))), 2); })) break;
{
if ((({ Value t37373 = ({ const Value t37371[] = {get(world_19384, NM(131), SITE(23977)), Value(960.0), i_20844->v}; call(G.hash_228, undefined, t37371, uint32_t(3)); }); less(t37373, ({ const Value t37372 = get(get(world_19384, NM(78), SITE(23978)), NM(950), SITE(23979)); truthy(t37372) ? t37372 : Value(0.74); }), 1); }) && ({ double t37375 = Jmod(num(i_20844->v), 37.0); !(t37375 == double(i32((num(({ const Value t37374[] = {get(world_19384, NM(131), SITE(23980)), Value(965.0), Value(std::floor((num(i_20844->v) / 37.0)))}; call(G.hash_228, undefined, t37374, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_20845 = (num(({ Value t37377 = add(i_20844->v, Value(0.15)); add(t37377, Value((0.7 * num(({ const Value t37376[] = {get(world_19384, NM(131), SITE(23981)), Value(961.0), i_20844->v}; call(G.hash_228, undefined, t37376, uint32_t(3)); }))))); })) * G17_20842); Value RR_20846 = element(RG_19396->v, get(({ const Value t37378 = world_19384; ({ const Value t37379[] = {Value(X_20845), Value(12.0)}; invoke(t37378, NM(53), SITE(23982), t37379, uint32_t(2)); }); }), NM(393), SITE(23983))); Value l_20847 = get(RR_20846, NM(87), SITE(23984)); Value rare4_20848 = ({ const Value t37382 = get(RR_20846, NM(1457), SITE(23985)); !truthy(t37382) ? t37382 : Value(({ double t37381 = Jmod(num(i_20844->v), 37.0); (t37381 == double(i32((num(({ const Value t37380[] = {get(world_19384, NM(131), SITE(23986)), Value(965.0), Value(std::floor((num(i_20844->v) / 37.0)))}; call(G.hash_228, undefined, t37380, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_20849 = (truthy(rare4_20848) ? get(RR_20846, NM(1457), SITE(23987)) : l_20847);
if (!truthy(lengthOf(li_20849, SITE(23988)))) {
continue;
}
double a2_20850 = ({ Value t37386 = ({ const Value t37383[] = {get(world_19384, NM(131), SITE(23989)), (truthy(rare4_20848) ? Value(std::floor((num(i_20844->v) / 37.0))) : i_20844->v), Value((truthy(rare4_20848) ? 3.0 : 2.0))}; call(G.spread_1934, undefined, t37383, uint32_t(3)); }); (num(t37386) * num(({ const Value t37384 = li_20849; ({ const Value t37385[] = {Value(function(w2185, "", 2, {}, 2)), Value(0.0)}; invoke(t37384, NM(459), SITE(23990), t37385, uint32_t(2)); }); }))); }); Value p_20851 = element(li_20849, 0.0);
for (Walk t37387(li_20849); t37387.next();) { Value r_20857 = t37387.now();
if (((a2_20850 = ({ double t37388 = a2_20850; (t37388 - num(element(r_20857, 1.0))); })) <= 0.0)) {
{
(void)(p_20851 = r_20857);
break;
}
}
}
if (truthy((truthy(({ const Value t37392 = get(land2_19400->v, NM(109), SITE(23994)); ({ const Value t37393[] = {element(p_20851, 0.0)}; invoke(t37392, NM(1415), SITE(23995), t37393, uint32_t(1)); }); })) ? Value(!truthy(element(p_20851, 2.0))) : ({ const bool t37391 = !truthy(element(p_20851, 2.0)); !t37391 ? Value(t37391) : ({ const Value t37389 = get(get(land2_19400->v, NM(109), SITE(23991)), NM(1458), SITE(23992)); ({ const Value t37390[] = {element(p_20851, 0.0)}; invoke(t37389, NM(57), SITE(23993), t37390, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t37395 = ({ const Value t37394 = get(RR_20846, NM(124), SITE(23996)); !truthy(t37394) ? t37394 : Value(!truthy(element(p_20851, 2.0))); }); !truthy(t37395) ? t37395 : Value(!truthy(get(get(world_19384, NM(78), SITE(23997)), NM(118), SITE(23998)))); }))) {
{
Value T6_20858 = ({ Value t37397; t37397 = ({ const Value t37400 = get(({ const Value t37398 = world_19384; ({ const Value t37399[] = {Value(X_20845)}; invoke(t37398, NM(112), SITE(23999), t37399, uint32_t(1)); }); }), NM(456), SITE(24000)); if (t37400.none()) goto L37396; ({ const Value t37401[] = {Value(function(w2186, "", 1, {}, 2))}; invoke(t37400, NM(370), SITE(24001), t37401, uint32_t(1)); }); }); L37396: t37397; });
if (truthy(({ const Value t37402 = T6_20858; !truthy(t37402) ? t37402 : Value(!truthy(get(T6_20858, NM(119), SITE(24002)))); }))) {
{
const Value t37403 = listOf(f31(world_19384, T6_20858)); Value e0_20860 = element(t37403, 0.0); Value e1_20861 = element(t37403, 1.0);
if ((less(Value(X_20845), add(e0_20860, Value(4.0)), 0) || (X_20845 > (num(e1_20861) - 4.0)))) {
continue;
}
}
}
}
}
Value z_20852 = (truthy(element(p_20851, 2.0)) ? ({ const Value t37404[] = {element(p_20851, 2.0), element(p_20851, 3.0), ({ const Value t37405[] = {get(world_19384, NM(131), SITE(24003)), Value(963.0), i_20844->v}; call(G.hash_228, undefined, t37405, uint32_t(3)); })}; call(G.mix3_225, undefined, t37404, uint32_t(3)); }) : ({ Value t37408 = f2362(Value(X_20845), world_19384); add(t37408, Value((truthy(({ const Value t37406 = get(land2_19400->v, NM(109), SITE(24004)); ({ const Value t37407[] = {Value(X_20845), Value((-1.0))}; invoke(t37406, NM(523), SITE(24005), t37407, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t37411 = ({ const Value t37410 = ({ const Value t37409 = motor_19513->v; !truthy(t37409) ? t37409 : Value(less(z_20852, Value(45.0), 1)); }); !truthy(t37410) ? t37410 : Value(less(z_20852, Value(56.0), 0)); }); !truthy(t37411) ? t37411 : element(p_20851, 2.0); }))) {
continue;
}
double wander2_20853 = ((equal(element(p_20851, 0.0), TX(1023)) || equal(element(p_20851, 0.0), TX(1844))) ? 700.0 : (equal(element(p_20851, 0.0), TX(1843)) ? 230.0 : (equal(element(p_20851, 0.0), TX(1842)) ? 340.0 : (equal(element(p_20851, 0.0), TX(1841)) ? 200.0 : 120.0))));
Value x_20854 = f2318(Value(X_20845), z_20852, carX_19413, s2_19405, f3_19403, dz_19395);
if (truthy(({ const bool t37420 = (((less(x_20854, Value(({ double t37413 = (num(get(box10_19383, NM(7), SITE(24006))) - 60.0); (t37413 - ({ double t37412 = (wander2_20853 * num(f3_19403->v)); (t37412 / num(add(z_20852, dz_19395->v))); })); })), 0) || less(x_20854, ({ Value t37415 = add(right_19417->v, Value(60.0)); add(t37415, Value(({ double t37414 = (wander2_20853 * num(f3_19403->v)); (t37414 / num(add(z_20852, dz_19395->v))); }))); }), 1)) || !f2371(Value(X_20845), Value((less(z_20852, Value(45.0), 1) ? 60.0 : 16.0)), near13_19526)) || ((!truthy(element(p_20851, 2.0)) || less(z_20852, Value(80.0), 0)) && f2372(X_20845, cuts2_19534))); t37420 ? Value(t37420) : ({ const bool t37419 = (!truthy(element(p_20851, 2.0)) && less(f2362(Value(X_20845), world_19384), Value(41.0), 1)); !t37419 ? Value(t37419) : ({ const Value t37418 = ({ const Value t37416 = G.ONFOOT_1933; ({ const Value t37417[] = {element(p_20851, 0.0)}; invoke(t37416, NM(57), SITE(24007), t37417, uint32_t(1)); }); }); truthy(t37418) ? t37418 : element(p_20851, 4.0); }); }); }))) {
continue;
}
if (!({ Value t37421 = z_20852; Value t37422 = element(p_20851, 0.0); f2182(X_20845, t37421, t37422, !!truthy(element(p_20851, 2.0)), RR_20846, world_19384, land2_19400, rill_19463, seaNow_19507); })) {
{
Value z2_20862 = Value(0.0);
if (truthy(({ const Value t37427 = element(p_20851, 2.0); !truthy(t37427) ? t37427 : Value(!truthy(({ Value t37424; t37424 = ({ const Value t37425 = get(get(world_19384, NM(78), SITE(24008)), NM(1455), SITE(24009)); if (t37425.none()) goto L37423; ({ const Value t37426[] = {element(p_20851, 0.0)}; invoke(t37425, NM(57), SITE(24010), t37426, uint32_t(1)); }); }); L37423: t37424; }))); }))) {
{
for (Walk t37428(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t37428.next();) { Value u_20863 = t37428.now();
if (({ Value t37432 = ({ Value t37431 = element(p_20851, 2.0); add(t37431, Value((({ double t37430 = ({ Value t37429 = element(p_20851, 3.0); Jmax(num(t37429), num(add(element(p_20851, 2.0), Value(8.0)))); }); (t37430 - num(element(p_20851, 2.0))); }) * num(u_20863)))); }); f2182(X_20845, t37432, element(p_20851, 0.0), true, RR_20846, world_19384, land2_19400, rill_19463, seaNow_19507); })) {
{
(void)(z2_20862 = ({ Value t37435 = element(p_20851, 2.0); add(t37435, Value((({ double t37434 = ({ Value t37433 = element(p_20851, 3.0); Jmax(num(t37433), num(add(element(p_20851, 2.0), Value(8.0)))); }); (t37434 - num(element(p_20851, 2.0))); }) * num(u_20863)))); }));
break;
}
}
}
}
}
if (!truthy(z2_20862)) {
continue;
}
(void)(z_20852 = z2_20862);
}
}
if (truthy(({ const Value t37447 = ({ const Value t37440 = ({ const Value t37436 = get(land2_19400->v, NM(109), SITE(24011)); ({ const Value t37437[] = {element(p_20851, 0.0)}; invoke(t37436, NM(1415), SITE(24012), t37437, uint32_t(1)); }); }); !truthy(t37440) ? t37440 : Value(!truthy(({ const Value t37438 = get(land2_19400->v, NM(109), SITE(24013)); ({ const Value t37439[] = {Value(X_20845), z_20852, Value((-1.0))}; invoke(t37438, NM(1459), SITE(24014), t37439, uint32_t(3)); }); }))); }); truthy(t37447) ? t37447 : ({ const Value t37446 = ({ const Value t37443 = ({ const Value t37441 = G.ASTRIDE_1146; ({ const Value t37442[] = {element(p_20851, 0.0)}; invoke(t37441, NM(57), SITE(24015), t37442, uint32_t(1)); }); }); !truthy(t37443) ? t37443 : Value(!truthy(element(p_20851, 2.0))); }); !truthy(t37446) ? t37446 : Value(!truthy(({ const Value t37444 = get(land2_19400->v, NM(109), SITE(24016)); ({ const Value t37445[] = {Value(X_20845), Value((-1.0))}; invoke(t37444, NM(388), SITE(24017), t37445, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t37451 = element(p_20851, 5.0); !truthy(t37451) ? t37451 : Value(!truthy(({ const Value t37448 = p_20851; const Value t37449 = element(t37448, Value(5.0)); ({ const Value t37450[] = {made(SHAPE(416), {get(L3_19439->v, NM(218), SITE(24018)), white2_19433->v, here3_19410->v, Value((1.0 - num(bare6_19430->v))), autumn2_19429->v, sunEl_19422->v, doy_19428->v})}; call(t37449, t37448, t37450, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t37452 = out11_20843; ({ const Value t37453[] = {made(SHAPE(417), {Value(X_20845), z_20852, element(p_20851, 0.0), (less(i_20844->v, Value(0.0), 0) ? Value((1000000.0 - num(i_20844->v))) : i_20844->v), Value(function(w2187, "r", 1, {world_19384, Value(reinterpret_cast<uint64_t>(i_20844), 0)}, 2))})}; invoke(t37452, NM(2), SITE(24019), t37453, uint32_t(1)); }); });
}
} }
for (Walk t37454(({ double t37455 = (num(s2_19405->v) - 330.0); f2183(Value(t37455), add(s2_19405->v, Value(720.0)), Value((-1.0)), land2_19400, L3_19439, white2_19433, here3_19410, bare6_19430, autumn2_19429, sunEl_19422, doy_19428); })); t37454.next();) { Value q2_20865 = t37454.now();
{
Value x_20866 = ({ Value t37456 = get(q2_20865, NM(77), SITE(24020)); f2318(t37456, get(q2_20865, NM(133), SITE(24021)), carX_19413, s2_19405, f3_19403, dz_19395); }); double m3_20867 = ({ double t37457 = (40.0 * num(f3_19403->v)); (t37457 / num(add(get(q2_20865, NM(133), SITE(24022)), dz_19395->v))); });
if ((less(x_20866, Value((num(get(box10_19383, NM(7), SITE(24023))) - m3_20867)), 1) && less(x_20866, add(right_19417->v, Value(m3_20867)), 0))) {
(void)({ const Value t37458 = out11_20843; ({ const Value t37459[] = {q2_20865}; invoke(t37458, NM(2), SITE(24024), t37459, uint32_t(1)); }); });
}
}
}
return out11_20843;
}
// frost 57167
Value f2335(Value q2_21837, Value a2_21838, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; if (missing(a2_21838)) a2_21838 = Value(1.0); 
return (truthy(snowy7_19471->v) ? ({ const Value t39966[] = {q2_21837, snowy7_19471->v, Value(((num(white2_19433->v) * 0.86) * num(a2_21838)))}; call(G.mixc2_1814, undefined, t39966, uint32_t(3)); }) : q2_21837);
}
Value w2335(const Call& c) { (void)c; Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2335(c[0], c[1], snowy7_19471, white2_19433)); }
// function 57668
Value w2367(const Call& c) { (void)c;     Value i_21977 = c[0]; 
return Value((equal(get(i_21977, NM(56), SITE(25654)), TX(40)) || (equal(get(i_21977, NM(56), SITE(25655)), TX(41)) && ({ Value t40199 = get(i_21977, NM(131), SITE(25656)); !equal(t40199, ({ 0.0; undefined; })); }))));
}
// fore2 57853
Value f2394(Value k2_22084, Value R22_22073, Box* land2_19400, Box* n3_22037, Box* f3_19403, double u2_22077, double q2_22078) { 
return ({ Value t40302 = get(R22_22073, NM(477), SITE(25733)); element(t40302, ({ const Value t40300 = land2_19400->v; ({ const Value t40301[] = {add(n3_22037->v, Value(1.0)), f3_19403->v, Value(Jround((u2_22077 + (num(k2_22084) * q2_22078))))}; invoke(t40300, NM(1404), SITE(25734), t40301, uint32_t(3)); }); })); });
}
// function 62728
Value w2471(const Call& c) { (void)c;   const Value R4_22469 = c.fn->held_()[0]; Box* u_22489 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_22466 = c.fn->held_()[2]; const Value K_22463 = c.fn->held_()[3];  Value z_22490 = c[0]; Value n3_22491 = c[1]; 
Value X_22492 = ({ Value t41002 = ({ const Value t40997 = R4_22469; ({ const Value t40998[] = {z_22490}; invoke(t40997, NM(108), SITE(26270), t40998, uint32_t(1)); }); }); add(t41002, Value((({ Value t41001 = u_22489->v; (num(t41001) * num(({ const Value t40999 = R4_22469; ({ const Value t41000[] = {z_22490}; invoke(t40999, NM(4), SITE(26271), t41000, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41003 = c2_22466; const Value t41004 = element(t41003, (truthy(n3_22491) ? TX(106) : TX(107))); ({ const Value t41005[] = {({ const Value t41006 = K_22463; ({ const Value t41007[] = {X_22492, z_22490}; invoke(t41006, NM(311), SITE(26272), t41007, uint32_t(2)); }); }), ({ const Value t41008 = K_22463; ({ const Value t41009[] = {({ const Value t41010 = get(K_22463, NM(78), SITE(26273)); ({ const Value t41011[] = {X_22492, z_22490}; invoke(t41010, NM(53), SITE(26274), t41011, uint32_t(2)); }); }), z_22490}; invoke(t41008, NM(312), SITE(26275), t41009, uint32_t(2)); }); })}; call(t41004, t41003, t41005, uint32_t(2)); }); });
return undefined;
}
// rough 64773
Value f2506(Value a2_22692, Value i_22693, Value o_22664) { Globals& G = *now_; 
return add(a2_22692, Value((0.016 * (num(({ const Value t41420[] = {get(o_22664, NM(131), SITE(26567)), add(Value(20.0), i_22693)}; call(G.hash_228, undefined, t41420, uint32_t(2)); })) - 0.5))));
}
// path4 64992
Value f2524(double up6_22848, Box* pen__22844, Value N8_22813, Value i0_22812, Value dx_22815, Value c2_22820, Value x02_22814, Value SP_22816, Value Y_22817, double m3_22842, Value K_22809) { 
(void)(pen__22844->v = Value(false));
{ double i_22849 = 0.0;
for (; less(Value(i_22849), N8_22813, 0); (i_22849 = (i_22849 + 1.0))) {
{
if (!f2522((num(add(i0_22812, Value(i_22849))) * num(dx_22815)), K_22809)) {
{
(void)(pen__22844->v = Value(false));
continue;
}
}
(void)({ const Value t41668 = c2_22820; const Value t41669 = element(t41668, (truthy(pen__22844->v) ? TX(106) : TX(107))); ({ const Value t41670[] = {add(x02_22814, Value((i_22849 * num(SP_22816)))), Value((num(element(Y_22817, i_22849)) - (up6_22848 * m3_22842)))}; call(t41669, t41668, t41670, uint32_t(2)); }); });
(void)(pen__22844->v = Value(true));
}
} }
return undefined;
}
// function 65056
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const double X_22915 = num(c.fn->held_()[0]);  Value q2_22916 = c[0]; Value i_22917 = c[1]; 
return Value(Jmin(num(q2_22916), num(({ const Value t41739[] = {Value(({ double t41741 = (num(get(i_22917, NM(77), SITE(26776))) - X_22915); Jmax(t41741, (X_22915 - num(({ const Value t41740 = get(i_22917, NM(75), SITE(26777)); truthy(t41740) ? t41740 : get(i_22917, NM(77), SITE(26778)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_227, undefined, t41739, uint32_t(3)); }))));
}
// r 66667
Value f2587(double q3_23342, Value sd_23329, Box* g_23333, Value n3_23319) { Globals& G = *now_; 
return ({ const Value t42640[] = {sd_23329, Value((1830.0 + q3_23342)), g_23333->v, n3_23319}; call(G.hash_228, undefined, t42640, uint32_t(4)); });
}
// on13 71743
double f2677(double X_23924, Value K_23907, Value zr_23908) { 
Value w_23925 = get(K_23907, NM(144), SITE(28114)); Value c2_23926 = ({ const Value t44007 = w_23925; ({ const Value t44008[] = {Value(X_23924)}; invoke(t44007, NM(112), SITE(28115), t44008, uint32_t(1)); }); }); Value R4_23927 = ({ Value t44009 = get(K_23907, NM(389), SITE(28116)); element(t44009, get(c2_23926, NM(114), SITE(28117))); });
if (!truthy(get(R4_23927, NM(1564), SITE(28118)))) {
return 0.0;
}
if (less(get(R4_23927, NM(1564), SITE(28119)), zr_23908, 2)) {
return 1.0;
}
if (!truthy(get(R4_23927, NM(430), SITE(28120)))) {
return 0.0;
}
Value CITY3_23928 = listed({TX(38), TX(1969), TX(1953)}); double d_23929 = (truthy(({ const Value t44014 = CITY3_23928; ({ const Value t44015[] = {get(({ const Value t44016 = w_23925; ({ const Value t44017[] = {add(get(c2_23926, NM(75), SITE(28127)), Value(1.0))}; invoke(t44016, NM(112), SITE(28128), t44017, uint32_t(1)); }); }), NM(114), SITE(28129))}; invoke(t44014, NM(292), SITE(28130), t44015, uint32_t(1)); }); })) ? (num(get(c2_23926, NM(75), SITE(28121))) - X_23924) : (truthy(({ const Value t44010 = CITY3_23928; ({ const Value t44011[] = {get(({ const Value t44012 = w_23925; ({ const Value t44013[] = {Value((num(get(c2_23926, NM(123), SITE(28123))) - 1.0))}; invoke(t44012, NM(112), SITE(28124), t44013, uint32_t(1)); }); }), NM(114), SITE(28125))}; invoke(t44010, NM(292), SITE(28126), t44011, uint32_t(1)); }); })) ? (X_23924 - num(get(c2_23926, NM(123), SITE(28122)))) : 1000000000.0));
return (less(Value(d_23929), element(made(SHAPE(457), {Value(5200.0), Value(1700.0)}), zr_23908), 0) ? 1.0 : 0.0);
}
// function 73333
Value w2726(const Call& c) { (void)c;   const Value z_24221 = c.fn->held_()[0]; const Value K_24219 = c.fn->held_()[1];  Value X12_24231 = c[0]; 
return (less(z_24221, Value(52.0), 1) ? ({ const Value t44628 = get(K_24219, NM(78), SITE(28492)); ({ const Value t44629[] = {X12_24231, z_24221}; invoke(t44628, NM(53), SITE(28493), t44629, uint32_t(2)); }); }) : ({ const Value t44630 = get(K_24219, NM(144), SITE(28494)); ({ const Value t44631[] = {X12_24231}; invoke(t44630, NM(40), SITE(28495), t44631, uint32_t(1)); }); }));
}
// trail 74466
Value f2766(Value K_24546, Value o_24547, Value x_24548, Value y_24549, Value m3_24550, Value z_24551) { Globals& G = *now_; 
double v_24552 = std::fabs(num(({ const Value t45332 = get(o_24547, NM(182), SITE(28929)); truthy(t45332) ? t45332 : Value(0.0); })));
if ((((v_24552 < 4.0) || less(get(get(K_24546, NM(145), SITE(28930)), NM(508), SITE(28931)), Value(0.3), 1)) || equal(get(o_24547, NM(158), SITE(28932)), TX(2016)))) {
return undefined;
}
if (!equal(get(({ const Value t45333 = get(K_24546, NM(144), SITE(28933)); ({ const Value t45334[] = {get(o_24547, NM(77), SITE(28934)), get(get(K_24546, NM(146), SITE(28935)), NM(147), SITE(28936))}; invoke(t45333, NM(53), SITE(28937), t45334, uint32_t(2)); }); }), NM(503), SITE(28938)), TX(217))) {
return undefined;
}
const Value t45335 = K_24546; needObject(t45335); Value c2_24553 = get(t45335, NM(154), SITE(28939)); Value css12_24554 = get(t45335, NM(248), SITE(28940)); Value mixc17_24555 = get(t45335, NM(249), SITE(28941)); Value L3_24556 = get(t45335, NM(186), SITE(28942)); Value dir_24557 = ({ const Value t45336 = get(o_24547, NM(139), SITE(28943)); truthy(t45336) ? t45336 : Value(1.0); }); Value k_24558 = ({ const Value t45337[] = {Value(((v_24552 - 4.0) / 18.0))}; call(G.clamp4_224, undefined, t45337, uint32_t(1)); }); double rear2_24559 = ({ Value t45339 = get(o_24547, NM(77), SITE(28944)); (num(t45339) - ((num(dir_24557) * num(({ const Value t45338 = get(o_24547, NM(58), SITE(28945)); truthy(t45338) ? t45338 : Value(4.0); }))) * 0.4)); }); double step4_24560 = (0.85 + (0.35 * num(k_24558))); double life_24561 = (1.1 + (1.6 * num(k_24558))); Value H6_24562 = get(get(K_24546, NM(144), SITE(28946)), NM(40), SITE(28947));
Value col_24563 = ({ const Value t45340[] = {({ const Value t45341[] = {get(K_24546, NM(381), SITE(28948)), get(L3_24556, NM(78), SITE(28949)), Value((0.2 * num(get(L3_24556, NM(218), SITE(28950)))))}; call(mixc17_24555, undefined, t45341, uint32_t(3)); }), ({ const Value t45342[] = {get(L3_24556, NM(289), SITE(28951)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_24556, NM(278), SITE(28952)))))}; call(mixc17_24555, undefined, t45342, uint32_t(3)); }), Value(0.5)}; call(mixc17_24555, undefined, t45340, uint32_t(3)); }); double n3_24564 = Jmin((truthy(get(o_24547, NM(119), SITE(28953))) ? 20.0 : 12.0), std::ceil(((v_24552 * life_24561) / step4_24560))); double base10_24565 = std::floor(((rear2_24559 * num(dir_24557)) / step4_24560)); double wind_24566 = (num(({ const Value t45343 = get(get(K_24546, NM(145), SITE(28954)), NM(288), SITE(28955)); truthy(t45343) ? t45343 : Value(0.0); })) * 0.35);
{ double j_24567 = n3_24564;
for (; (j_24567 >= 0.0); (j_24567 = (j_24567 - 1.0))) {
{
double id_24568 = (base10_24565 - j_24567); double X_24569 = ((id_24568 * step4_24560) * num(dir_24557)); double age2_24570 = (((rear2_24559 - X_24569) * num(dir_24557)) / v_24552); double a2_24571 = (age2_24570 / (((n3_24564 * step4_24560) / v_24552) + 0.01));
if (((age2_24570 < 0.0) || (a2_24571 >= 1.0))) {
continue;
}
Value h4_24572 = ({ const Value t45345[] = {Value(double(i32(num(get(o_24547, NM(49), SITE(28956)))) | i32(0.0))), Value(1840.0), Value(id_24568)}; call(G.hash_228, undefined, t45345, uint32_t(3)); }); double r_24573 = ((0.5 + ({ double t45346 = ((1.0 + (1.5 * num(k_24558))) * std::sqrt(age2_24570)); (t45346 * (0.75 + (0.5 * num(h4_24572)))); })) * num(m3_24550)); Value px3_24574 = ({ const Value t45347 = K_24546; ({ const Value t45348[] = {Value((X_24569 + (wind_24566 * age2_24570))), z_24551}; invoke(t45347, NM(311), SITE(28957), t45348, uint32_t(2)); }); }); double py2_24575 = ({ Value t45352 = ({ const Value t45349 = K_24546; ({ const Value t45350[] = {({ const Value t45351[] = {Value(X_24569)}; call(H6_24562, undefined, t45351, uint32_t(1)); }), z_24551}; invoke(t45349, NM(312), SITE(28958), t45350, uint32_t(2)); }); }); (num(t45352) - (r_24573 * (0.45 + (0.3 * num(h4_24572))))); }); double al_24576 = ({ double t45355 = ({ double t45354 = ((0.1 + (0.26 * num(k_24558))) * (1.0 - a2_24571)); (t45354 * num(({ const Value t45353[] = {Value(a2_24571), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t45353, uint32_t(3)); }))); }); (t45355 * (1.0 - (2.5 * num(get(get(K_24546, NM(145), SITE(28959)), NM(508), SITE(28960)))))); });
if ((less(px3_24574, Value((num(get(get(K_24546, NM(107), SITE(28961)), NM(7), SITE(28962))) - r_24573)), 0) || less(px3_24574, add(get(K_24546, NM(315), SITE(28963)), Value(r_24573)), 1))) {
continue;
}
Value g_24577 = ({ const Value t45356 = c2_24553; ({ const Value t45357[] = {px3_24574, Value(py2_24575), Value(0.0), px3_24574, Value(py2_24575), Value(r_24573)}; invoke(t45356, NM(42), SITE(28964), t45357, uint32_t(6)); }); });
(void)({ const Value t45358 = g_24577; ({ const Value t45359[] = {Value(0.0), ({ const Value t45360[] = {col_24563, Value(al_24576)}; call(css12_24554, undefined, t45360, uint32_t(2)); })}; invoke(t45358, NM(43), SITE(28965), t45359, uint32_t(2)); }); });
(void)({ const Value t45361 = g_24577; ({ const Value t45362[] = {Value(0.55), ({ const Value t45363[] = {col_24563, Value((al_24576 * 0.6))}; call(css12_24554, undefined, t45363, uint32_t(2)); })}; invoke(t45361, NM(43), SITE(28966), t45362, uint32_t(2)); }); });
(void)({ const Value t45364 = g_24577; ({ const Value t45365[] = {Value(1.0), ({ const Value t45366[] = {col_24563, Value(0.0)}; call(css12_24554, undefined, t45366, uint32_t(2)); })}; invoke(t45364, NM(43), SITE(28967), t45365, uint32_t(2)); }); });
(void)({ const Value t45367 = g_24577; set(c2_24553, NM(25), t45367, SITE(28968)); t45367; });
(void)({ const Value t45368 = c2_24553; ({ const Value t45369[] = {Value((num(px3_24574) - r_24573)), Value((py2_24575 - r_24573)), Value((r_24573 * 2.0)), Value((r_24573 * 2.0))}; invoke(t45368, NM(44), SITE(28969), t45369, uint32_t(4)); }); });
}
} }
(void)({ listed({x_24548, y_24549}); undefined; });
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 76042
Value w2844(const Call& c) { (void)c;   const double m3_25101 = num(c.fn->held_()[0]);  Value q2_25127 = c[0]; 
return Value(({ Value t46524 = element(q2_25127, 1.0); (num(t46524) - (num(element(q2_25127, 2.0)) * m3_25101)); }));
}
// tar 76215
Value f2865(Value K_25266) { Globals& G = *now_; 
const Value t46728 = K_25266; needObject(t46728); Value c2_25267 = get(t46728, NM(154), SITE(29808)); Value L3_25268 = get(t46728, NM(186), SITE(29809)); Value css12_25269 = get(t46728, NM(248), SITE(29810)); Value mixc17_25270 = get(t46728, NM(249), SITE(29811)); Value world_25271 = get(t46728, NM(144), SITE(29812)); Value PX_25272 = get(t46728, NM(311), SITE(29813)); Value PY_25273 = get(t46728, NM(312), SITE(29814)); Value X02_25274 = get(t46728, NM(142), SITE(29815)); Value X12_25275 = get(t46728, NM(143), SITE(29816)); Value FARS2_25276 = get(t46728, NM(1498), SITE(29817)); Value f3_25277 = get(t46728, NM(196), SITE(29818)); Value dz_25278 = get(t46728, NM(300), SITE(29819)); Value here3_25279 = get(t46728, NM(145), SITE(29820)); Value sd_25280 = get(world_25271, NM(131), SITE(29821));
if (truthy(get(here3_25279, NM(471), SITE(29822)))) {
return undefined;
}
Value b0_25282 = f2866(get(K_25266, NM(77), SITE(29823)), world_25271);
if (less(b0_25282, Value(0.05), 0)) {
return undefined;
}
Value fast_25283 = ({ const Value t46729[] = {Value((num(get(K_25266, NM(387), SITE(29824))) / 1.3))}; call(G.clamp4_224, undefined, t46729, uint32_t(1)); }); double calm2_25284 = (1.0 - (0.8 * num(fast_25283))); double sm_25285 = (num(get(K_25266, NM(387), SITE(29825))) * 0.45); Value wet7_25287 = get(here3_25279, NM(508), SITE(29826));
if (less(b0_25282, Value(0.25), 1)) {
for (Walk t46730(listed({listed({add(FARS2_25276, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t46730.next();) { const Value t46731 = listOf(t46730.now()); Value z_25294 = element(t46731, 0.0); Value dir_25295 = element(t46731, 1.0); Value w_25296 = element(t46731, 2.0);
{
if (less(FARS2_25276, Value(40.0), 1)) {
break;
}
Value a2_25297 = Value(array()); double n0_25298 = std::floor((num(X02_25274) / 1.1)); double n1_25299 = std::ceil((num(X12_25275) / 1.1));
(void)({ const Value t46732 = c2_25267; invoke(t46732, NM(174), SITE(29827), nullptr, uint32_t(0)); });
{ double i_25300 = n0_25298;
for (; (i_25300 <= n1_25299); (i_25300 = (i_25300 + 1.0))) {
{
double X_25301 = (i_25300 * 1.1); double q2_25302 = (Jmax(0.0, ({ double t46737 = (num(w_25296) * num(f2866(Value(X_25301), world_25271))); (t46737 * ({ double t46736 = ((1.1 * num(({ const Value t46734[] = {sd_25280, Value(1320.0), Value(((X_25301 / 6.0) + (num(dir_25295) * 40.0)))}; call(G.noise_229, undefined, t46734, uint32_t(3)); }))) + 0.5); (t46736 + ((0.7 * num(({ const Value t46735[] = {sd_25280, Value(1321.0), Value((X_25301 / 1.7))}; call(G.noise_229, undefined, t46735, uint32_t(3)); }))) * calm2_25284)); })); })) * 1.7); double zz_25303 = (num(z_25294) - (num(dir_25295) * q2_25302));
(void)({ const Value t46738 = c2_25267; const Value t46739 = element(t46738, ((i_25300 > n0_25298) ? TX(106) : TX(107))); ({ const Value t46740[] = {({ const Value t46741[] = {Value(X_25301), Value(zz_25303)}; call(PX_25272, undefined, t46741, uint32_t(2)); }), ({ const Value t46742[] = {f2868(Value(X_25301), world_25271), Value(zz_25303)}; call(PY_25273, undefined, t46742, uint32_t(2)); })}; call(t46739, t46738, t46740, uint32_t(2)); }); });
(void)({ const Value t46743 = a2_25297; ({ const Value t46744[] = {Value(X_25301)}; invoke(t46743, NM(2), SITE(29828), t46744, uint32_t(1)); }); });
}
} }
for (Walk t46745(({ const Value t46746 = a2_25297; invoke(t46746, NM(216), SITE(29829), nullptr, uint32_t(0)); })); t46745.next();) { Value X_25304 = t46745.now();
(void)({ const Value t46747 = c2_25267; ({ const Value t46748[] = {({ const Value t46749[] = {X_25304, add(z_25294, Value((num(dir_25295) * 0.5)))}; call(PX_25272, undefined, t46749, uint32_t(2)); }), ({ const Value t46750[] = {f2868(X_25304, world_25271), add(z_25294, Value((num(dir_25295) * 0.5)))}; call(PY_25273, undefined, t46750, uint32_t(2)); })}; invoke(t46747, NM(180), SITE(29830), t46748, uint32_t(2)); }); });
}
(void)({ const Value t46751 = c2_25267; invoke(t46751, NM(179), SITE(29831), nullptr, uint32_t(0)); });
(void)({ const Value t46759 = ({ const Value t46752[] = {({ const Value t46753[] = {({ const Value t46754 = K_25266; ({ const Value t46755[] = {({ const Value t46756 = L3_25268; ({ const Value t46757[] = {({ const Value t46758[] = {G.RUST3_2466, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_25287)))}; call(mixc17_25270, undefined, t46758, uint32_t(3)); })}; invoke(t46756, NM(282), SITE(29832), t46757, uint32_t(1)); }); })}; invoke(t46754, NM(296), SITE(29833), t46755, uint32_t(1)); }); }), get(K_25266, NM(381), SITE(29834)), Value(0.25)}; call(mixc17_25270, undefined, t46753, uint32_t(3)); })}; call(css12_25269, undefined, t46752, uint32_t(1)); }); set(c2_25267, NM(25), t46759, SITE(29835)); t46759; });
(void)({ const Value t46760 = c2_25267; invoke(t46760, NM(176), SITE(29836), nullptr, uint32_t(0)); });
if ((calm2_25284 > 0.4)) {
{
(void)({ const Value t46762 = ({ const Value t46761[] = {G.BLACK11_2419, Value((0.3 * calm2_25284))}; call(css12_25269, undefined, t46761, uint32_t(2)); }); set(c2_25267, NM(173), t46762, SITE(29837)); t46762; });
(void)({ const double t46763 = 0.7; set(c2_25267, NM(177), Value(t46763), SITE(29838)); t46763; });
(void)({ const Value t46764 = c2_25267; invoke(t46764, NM(178), SITE(29839), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_25288 = ({ const Value t46765[] = {Value(Jmax(num(wet7_25287), ({ double t46767 = (0.35 * (less(({ const Value t46766[] = {sd_25280, Value(1340.0), Value((num(get(K_25266, NM(77), SITE(29840))) / 9000.0))}; call(G.noise_229, undefined, t46766, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t46767 * (less(f2866(get(K_25266, NM(77), SITE(29841)), world_25271), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t46765, uint32_t(3)); }); Value holes2_25289 = ({ const Value t46768[] = {world_25271, Value((num(X02_25274) - 2.0)), add(X12_25275, Value(2.0))}; call(G.holesOf_1542, undefined, t46768, uint32_t(3)); });

if (truthy(lengthOf(holes2_25289, SITE(29842)))) {
{
(void)f2869(1.25, 0.0, (0.3 * num(wet7_25287)), c2_25267, holes2_25289, f3_25277, dz_25278, PX_25272, PY_25273, sm_25285, world_25271);
(void)({ const Value t46774 = ({ const Value t46769[] = {({ const Value t46770[] = {({ const Value t46771 = L3_25268; ({ const Value t46772[] = {({ const Value t46773[] = {G.RUST3_2466, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc17_25270, undefined, t46773, uint32_t(3)); })}; invoke(t46771, NM(282), SITE(29843), t46772, uint32_t(1)); }); }), get(L3_25268, NM(78), SITE(29844)), Value(0.3)}; call(mixc17_25270, undefined, t46770, uint32_t(3)); }), Value(((0.8 * calm2_25284) + 0.1))}; call(css12_25269, undefined, t46769, uint32_t(2)); }); set(c2_25267, NM(25), t46774, SITE(29845)); t46774; });
(void)({ const Value t46775 = c2_25267; invoke(t46775, NM(176), SITE(29846), nullptr, uint32_t(0)); });
(void)f2869(1.0, 0.0, (0.3 * num(wet7_25287)), c2_25267, holes2_25289, f3_25277, dz_25278, PX_25272, PY_25273, sm_25285, world_25271);
(void)({ const Value t46777 = ({ const Value t46776[] = {G.BLACK11_2419, Value(((0.55 * calm2_25284) + 0.1))}; call(css12_25269, undefined, t46776, uint32_t(2)); }); set(c2_25267, NM(25), t46777, SITE(29847)); t46777; });
(void)({ const Value t46778 = c2_25267; invoke(t46778, NM(176), SITE(29848), nullptr, uint32_t(0)); });
if (less(full_25288, Value(0.02), 1)) {
{
(void)f2869(0.92, 0.3, (0.3 * num(wet7_25287)), c2_25267, holes2_25289, f3_25277, dz_25278, PX_25272, PY_25273, sm_25285, world_25271);
(void)({ const Value t46779 = c2_25267; invoke(t46779, NM(31), SITE(29849), nullptr, uint32_t(0)); });
(void)({ const Value t46780 = full_25288; set(c2_25267, NM(45), t46780, SITE(29850)); t46780; });
(void)({ const Value t46782 = ({ const Value t46781[] = {K_25266}; call(G.sheen_2460, undefined, t46781, uint32_t(1)); }); set(c2_25267, NM(25), t46782, SITE(29851)); t46782; });
(void)({ const Value t46783 = c2_25267; invoke(t46783, NM(176), SITE(29852), nullptr, uint32_t(0)); });
(void)({ const Value t46784 = c2_25267; invoke(t46784, NM(38), SITE(29853), nullptr, uint32_t(0)); });
if ((less(get(here3_25279, NM(128), SITE(29854)), Value(0.1), 1) && (calm2_25284 > 0.4))) {
{
(void)({ const Value t46785 = c2_25267; invoke(t46785, NM(174), SITE(29855), nullptr, uint32_t(0)); });
for (Walk t46786(holes2_25289); t46786.next();) { const Value t46787 = listOf(t46786.now()); Value X_25315 = element(t46787, 0.0); Value z_25316 = element(t46787, 1.0); Value r_25317 = element(t46787, 2.0);
{
double m3_25318 = (num(f3_25277) / num(add(z_25316, dz_25278))); const Value t46789 = listOf(({ Value t46788 = get(K_25266, NM(148), SITE(29856)); f61(t46788, Value(1.6), Value(0.0), Value((num(X_25315) * 9.0))); })); Value t_25319 = element(t46789, 0.0); Value q2_25320 = element(t46789, 1.0); Value x_25321 = ({ const Value t46790[] = {add(X_25315, Value(((num(({ const Value t46791[] = {Value(1.0)}; call(q2_25320, undefined, t46791, uint32_t(1)); })) - 0.5) * num(r_25317)))), z_25316}; call(PX_25272, undefined, t46790, uint32_t(2)); }); Value y_25322 = ({ const Value t46792[] = {f2868(X_25315, world_25271), z_25316}; call(PY_25273, undefined, t46792, uint32_t(2)); });
(void)({ const Value t46793 = c2_25267; ({ const Value t46794[] = {add(x_25321, Value((((num(r_25317) * m3_25318) * num(t_25319)) * 0.6))), y_25322}; invoke(t46793, NM(181), SITE(29857), t46794, uint32_t(2)); }); });
(void)({ const Value t46795 = c2_25267; ({ const Value t46796[] = {x_25321, y_25322, Value((((num(r_25317) * m3_25318) * num(t_25319)) * 0.6)), Value((((num(r_25317) * m3_25318) * num(t_25319)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t46795, NM(175), SITE(29858), t46796, uint32_t(7)); }); });
}
}
(void)({ const Value t46799 = ({ const Value t46797[] = {({ const Value t46798[] = {get(L3_25268, NM(48), SITE(29859)), G.WHITE13_2417, Value(0.4)}; call(mixc17_25270, undefined, t46798, uint32_t(3)); }), Value(0.5)}; call(css12_25269, undefined, t46797, uint32_t(2)); }); set(c2_25267, NM(173), t46799, SITE(29860)); t46799; });
(void)({ const double t46800 = 0.7; set(c2_25267, NM(177), Value(t46800), SITE(29861)); t46800; });
(void)({ const Value t46801 = c2_25267; invoke(t46801, NM(178), SITE(29862), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_25288, Value(0.15), 1) && (std::fabs(num(get(K_25266, NM(182), SITE(29863)))) > 3.0))) {
for (Walk t46802(holes2_25289); t46802.next();) { const Value t46803 = listOf(t46802.now()); Value X_25323 = element(t46803, 0.0); Value z_25324 = element(t46803, 1.0); Value r_25325 = element(t46803, 2.0);
{
double u_25326 = (({ double t46804 = (num(get(K_25266, NM(872), SITE(29864))) - num(X_25323)); (t46804 / Jmax(4.0, num(get(K_25266, NM(182), SITE(29865))))); }) + 0.04);
if ((((std::fabs(({ double t46806 = (num(z_25324) - 30.0); (t46806 - num(({ const Value t46805 = get(get(K_25266, NM(146), SITE(29866)), NM(879), SITE(29867)); truthy(t46805) ? t46805 : Value(0.0); }))); })) > 1.3) || (u_25326 < 0.0)) || (u_25326 > 0.42))) {
continue;
}
double m3_25327 = (num(f3_25277) / num(add(z_25324, dz_25278))); Value x_25328 = ({ const Value t46807[] = {X_25323, z_25324}; call(PX_25272, undefined, t46807, uint32_t(2)); }); Value y_25329 = ({ const Value t46808[] = {f2868(X_25323, world_25271), z_25324}; call(PY_25273, undefined, t46808, uint32_t(2)); }); Value P15_25330 = ({ const Value t46809[] = {K_25266, x_25328, y_25329, Value(m3_25327), TX(2)}; call(G.pen5_2427, undefined, t46809, uint32_t(5)); });
(void)({ const Value t46810 = c2_25267; invoke(t46810, NM(174), SITE(29868), nullptr, uint32_t(0)); });
{ double q2_25331 = 0.0;
for (; (q2_25331 < 16.0); (q2_25331 = (q2_25331 + 1.0))) {
{
double a2_25332 = ((-0.95) + (1.9 * num(({ const Value t46812[] = {Value(q2_25331), Value(double(i32(num(X_25323)) | i32(0.0)))}; call(G.hash_228, undefined, t46812, uint32_t(2)); })))); double sp_25333 = ({ double t46815 = (2.0 + (3.4 * num(({ const Value t46813[] = {Value(q2_25331), Value(double(i32(num(X_25323)) | i32(0.0))), Value(1.0)}; call(G.hash_228, undefined, t46813, uint32_t(3)); })))); (t46815 * num(({ const Value t46814[] = {Value((num(get(K_25266, NM(182), SITE(29869))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_224, undefined, t46814, uint32_t(3)); }))); }); double px3_25334 = ((((std::sin(a2_25332) * sp_25333) * u_25326) * 1.6) + (num(r_25325) * a2_25332)); double py2_25335 = (((std::cos(a2_25332) * sp_25333) * u_25326) - ((4.9 * u_25326) * u_25326));
if ((py2_25335 > 0.0)) {
(void)({ const Value t46816 = c2_25267; ({ const Value t46817[] = {({ const Value t46818 = P15_25330; ({ const Value t46819[] = {Value(px3_25334)}; invoke(t46818, NM(108), SITE(29870), t46819, uint32_t(1)); }); }), ({ const Value t46820 = P15_25330; ({ const Value t46821[] = {Value(py2_25335)}; invoke(t46820, NM(256), SITE(29871), t46821, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t46816, NM(229), SITE(29872), t46817, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t46825 = ({ const Value t46822[] = {({ const Value t46823[] = {get(L3_25268, NM(289), SITE(29873)), ({ const Value t46824[] = {get(L3_25268, NM(48), SITE(29874)), G.WHITE13_2417, Value(0.6)}; call(mixc17_25270, undefined, t46824, uint32_t(3)); }), Value(0.5)}; call(mixc17_25270, undefined, t46823, uint32_t(3)); }), Value(0.85)}; call(css12_25269, undefined, t46822, uint32_t(2)); }); set(c2_25267, NM(25), t46825, SITE(29875)); t46825; });
(void)({ const Value t46826 = c2_25267; invoke(t46826, NM(176), SITE(29876), nullptr, uint32_t(0)); });
(void)({ const Value t46827[] = {K_25266, x_25328, Value((num(y_25329) - (0.3 * m3_25327))), Value(((1.0 + (4.0 * u_25326)) * m3_25327)), ({ const Value t46828[] = {get(L3_25268, NM(289), SITE(29877)), G.WHITE13_2417, Value(0.3)}; call(mixc17_25270, undefined, t46828, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_25326 / 0.42))) * num(full_25288)))}; call(G.glow3_2428, undefined, t46827, uint32_t(6)); });
}
}
}
if (((less(b0_25282, Value(0.5), 1) && (calm2_25284 > 0.35)) && less(FARS2_25276, Value(40.0), 0))) {
{
(void)({ const Value t46829 = c2_25267; invoke(t46829, NM(174), SITE(29878), nullptr, uint32_t(0)); });
{ double i_25336 = std::floor((num(X02_25274) / 1.3));
for (; ({ double t46831 = i_25336; (t46831 < (num(X12_25275) / 1.3)); }); (i_25336 = (i_25336 + 1.0))) {
{
if (({ Value t46833 = ({ const Value t46832[] = {sd_25280, Value(1350.0), Value(i_25336)}; call(G.hash_228, undefined, t46832, uint32_t(3)); }); less(t46833, Value((num(f2866(Value((i_25336 * 1.3)), world_25271)) * 0.5)), 1); })) {
continue;
}
double X_25337 = (num(({ double t46835 = i_25336; add(Value(t46835), ({ const Value t46834[] = {sd_25280, Value(1351.0), Value(i_25336)}; call(G.hash_228, undefined, t46834, uint32_t(3)); })); })) * 1.3); double z_25338 = ({ double t46837 = (num(FARS2_25276) - 0.1); (t46837 - (0.7 * num(({ const Value t46836[] = {sd_25280, Value(1352.0), Value(i_25336)}; call(G.hash_228, undefined, t46836, uint32_t(3)); })))); }); double m3_25339 = (num(f3_25277) / num(add(Value(z_25338), dz_25278))); Value x_25340 = ({ const Value t46838[] = {Value(X_25337), Value(z_25338)}; call(PX_25272, undefined, t46838, uint32_t(2)); }); Value y_25341 = ({ const Value t46839[] = {f2868(Value(X_25337), world_25271), Value(z_25338)}; call(PY_25273, undefined, t46839, uint32_t(2)); }); double t_25342 = ((0.12 + (0.4 * num(({ const Value t46840[] = {sd_25280, Value(1353.0), Value(i_25336)}; call(G.hash_228, undefined, t46840, uint32_t(3)); })))) * m3_25339);
{ double e_25343 = (-2.0);
for (; (e_25343 < 3.0); (e_25343 = (e_25343 + 1.0))) {
{
(void)({ const Value t46842 = c2_25267; ({ const Value t46843[] = {x_25340, y_25341}; invoke(t46842, NM(181), SITE(29879), t46843, uint32_t(2)); }); });
(void)({ const Value t46844 = c2_25267; ({ const Value t46845[] = {add(x_25340, Value((e_25343 * 1.2))), Value((num(y_25341) - (t_25342 * 0.7))), ({ Value t46847 = add(x_25340, Value((e_25343 * 2.4))); add(t46847, Value((std::sin(({ double t46846 = (num(get(K_25266, NM(148), SITE(29880))) * 1.4); (t46846 + i_25336); })) * 0.5))); }), Value((num(y_25341) - (t_25342 * (1.0 - (0.1 * std::fabs(e_25343))))))}; invoke(t46844, NM(227), SITE(29881), t46845, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t46852 = ({ const Value t46848[] = {({ const Value t46849[] = {({ const Value t46850 = L3_25268; ({ const Value t46851[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t46850, NM(282), SITE(29882), t46851, uint32_t(1)); }); }), get(L3_25268, NM(78), SITE(29883)), Value(0.1)}; call(mixc17_25270, undefined, t46849, uint32_t(3)); }), Value((0.9 * calm2_25284))}; call(css12_25269, undefined, t46848, uint32_t(2)); }); set(c2_25267, NM(173), t46852, SITE(29884)); t46852; });
(void)({ const double t46853 = 1.0; set(c2_25267, NM(177), Value(t46853), SITE(29885)); t46853; });
(void)({ const Value t46854 = c2_25267; invoke(t46854, NM(178), SITE(29886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2865(const Call& c) { (void)c;  return Value(f2865(c[0])); }
// r 78155
Value f2893(Value e_25611, Value sd_25590, Value z_25578, Box* i_25602) { Globals& G = *now_; 
return ({ const Value t47528[] = {sd_25590, add(add(Value(2310.0), z_25578), e_25611), i_25602->v}; call(G.hash_228, undefined, t47528, uint32_t(3)); });
}
Value w2893(const Call& c) { (void)c; const Value sd_25590 = c.fn->held_()[0]; const Value z_25578 = c.fn->held_()[1]; Box* i_25602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2893(c[0], sd_25590, z_25578, i_25602)); }
// mat5 80074
Value f2960(Value q2_26245, Value K_26232, Value z_26240) { 
return ({ const Value t48825 = K_26232; ({ const Value t48826[] = {({ const Value t48827 = K_26232; ({ const Value t48828[] = {({ const Value t48829 = K_26232; ({ const Value t48830[] = {z_26240, ({ const Value t48831 = get(K_26232, NM(186), SITE(30948)); ({ const Value t48832[] = {q2_26245}; invoke(t48831, NM(282), SITE(30949), t48832, uint32_t(1)); }); })}; invoke(t48829, NM(299), SITE(30950), t48830, uint32_t(2)); }); }), get(get(K_26232, NM(186), SITE(30951)), NM(78), SITE(30952)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26232, NM(186), SITE(30953)), NM(278), SITE(30954)))))))}; invoke(t48827, NM(249), SITE(30955), t48828, uint32_t(3)); }); })}; invoke(t48825, NM(248), SITE(30956), t48826, uint32_t(1)); }); });
}
Value w2960(const Call& c) { (void)c; const Value K_26232 = c.fn->held_()[0]; const Value z_26240 = c.fn->held_()[1]; return Value(f2960(c[0], K_26232, z_26240)); }
// function 80213
Value w2973(const Call& c) { (void)c;   const double a2_26351 = num(c.fn->held_()[0]);  Value __26353 = c[0]; Value k_26354 = c[1]; 
return listed({listed({Value(((a2_26351 + 0.3) + (num(k_26354) * 0.4))), Value(0.2)}), listed({Value(((a2_26351 + 0.3) + (num(k_26354) * 0.4))), Value(2.6)})});
}
// r 80237
Value f2975(Value n3_26388, Value world_26365, Box* i_26382) { Globals& G = *now_; 
return ({ const Value t49196[] = {get(world_26365, NM(131), SITE(31108)), add(Value(2550.0), n3_26388), i_26382->v}; call(G.hash_228, undefined, t49196, uint32_t(3)); });
}
Value w2975(const Call& c) { (void)c; const Value world_26365 = c.fn->held_()[0]; Box* i_26382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2975(c[0], world_26365, i_26382)); }
// function 86108
Value w3043(const Call& c) { (void)c;   const double a2_26995 = num(c.fn->held_()[0]); const double w_26996 = num(c.fn->held_()[1]);  Value __27006 = c[0]; Value e_27007 = c[1]; 
return listed({listed({Value(a2_26995), Value((1.2 + (num(e_27007) * 0.6)))}), listed({Value((a2_26995 + w_26996)), Value((1.2 + (num(e_27007) * 0.6)))})});
}
// p 86872
Value f3082(double x_27397, double y_27398, Value a2_27391, double k_27394) { 
return listed({add(a2_27391, Value((x_27397 * k_27394))), Value((y_27398 * k_27394))});
}
// lay 90336
Value w3129(const Call& c) { Globals& G = *now_; (void)c;     Value K_27772 = c[0]; Value key7_27773 = c[1]; Value w_27774 = c[2]; Value lo_27775 = c[3]; Value hi_27776 = c[4]; Value x_27777 = c[5]; Value y_27778 = c[6]; Value m3_27779 = c[7]; Value paint4_27780 = c[8]; Value t52334 = c[9]; if (t52334.undef()) t52334 = get(get(K_27772, NM(186), SITE(32932)), NM(218), SITE(32933)); Value n3_27781 = t52334; Value t52335 = c[10]; if (t52335.undef()) t52335 = Value(object()); const Value t52336 = t52335; needObject(t52336); Value t52337 = get(t52336, NM(793), SITE(32934)); if (t52337.undef()) t52337 = Value(false); Value down5_27782 = t52337; Value t52338 = get(t52336, NM(120), SITE(32935)); if (t52338.undef()) t52338 = Value(1.0); Value a2_27783 = t52338; Value t52339 = get(t52336, NM(1013), SITE(32936)); if (t52339.undef()) t52339 = Value(false); Value flip4_27784 = t52339; 
if (truthy(get(K_27772, NM(1619), SITE(32937)))) {
{
(void)({ const Value t52340 = K_27772; ({ const Value t52341[] = {TX(2150), made(SHAPE(487), {key7_27773, w_27774, lo_27775, hi_27776, x_27777, Value((1.0 / num(m3_27779))), Value((-num(y_27778))), paint4_27780, down5_27782, a2_27783, flip4_27784})}; invoke(t52340, NM(1619), SITE(32938), t52341, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52343 = ({ Value t52342 = x_27777; add(t52342, Value(((num(w_27774) * num(m3_27779)) / 2.0))); }); less(t52343, Value((num(get(get(K_27772, NM(107), SITE(32939)), NM(7), SITE(32940))) - 2.0)), 0); }) || ({ double t52345 = ({ Value t52344 = x_27777; (num(t52344) - ((num(w_27774) * num(m3_27779)) / 2.0)); }); less(Value(t52345), add(get(K_27772, NM(315), SITE(32941)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52346 = K_27772; needObject(t52346); Value c2_27785 = get(t52346, NM(154), SITE(32942)); Value S37_27786 = f3127(key7_27773, w_27774, lo_27775, hi_27776, m3_27779, paint4_27780); Value o_27787 = get(c2_27785, NM(45), SITE(32943));
if (!truthy(S37_27786)) {
{
(void)({ const Value t52347 = c2_27785; invoke(t52347, NM(31), SITE(32944), nullptr, uint32_t(0)); });
(void)({ const Value t52348 = c2_27785; ({ const Value t52349[] = {x_27777, y_27778}; invoke(t52348, NM(195), SITE(32945), t52349, uint32_t(2)); }); });
(void)({ const Value t52350 = c2_27785; ({ const Value t52351[] = {(truthy(flip4_27784) ? Value((-num(m3_27779))) : m3_27779), (truthy(down5_27782) ? m3_27779 : Value((-num(m3_27779))))}; invoke(t52350, NM(170), SITE(32946), t52351, uint32_t(2)); }); });
(void)({ const double t52352 = (num(o_27787) * num(a2_27783)); set(c2_27785, NM(45), Value(t52352), SITE(32947)); t52352; });
(void)({ const Value t52353[] = {({ const Value t52354[] = {c2_27785, Value((less(n3_27781, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_27779)))}; construct(G.Brush_2885, t52354, uint32_t(3)); })}; call(paint4_27780, undefined, t52353, uint32_t(1)); });
(void)({ const Value t52355 = c2_27785; invoke(t52355, NM(38), SITE(32948), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52356 = down5_27782; truthy(t52356) ? t52356 : flip4_27784; }))) {
{
(void)({ const Value t52357 = c2_27785; invoke(t52357, NM(31), SITE(32949), nullptr, uint32_t(0)); });
(void)({ const Value t52358 = c2_27785; ({ const Value t52359[] = {x_27777, y_27778}; invoke(t52358, NM(195), SITE(32950), t52359, uint32_t(2)); }); });
(void)({ const Value t52360 = c2_27785; ({ const Value t52361[] = {Value((truthy(flip4_27784) ? (-1.0) : 1.0)), Value((truthy(down5_27782) ? (-1.0) : 1.0))}; invoke(t52360, NM(170), SITE(32951), t52361, uint32_t(2)); }); });
(void)(x_27777 = (y_27778 = Value(0.0)));
}
}
double X_27788 = ({ Value t52362 = x_27777; (num(t52362) - ((num(get(S37_27786, NM(4), SITE(32952))) / 2.0) * num(m3_27779))); }); double Y_27789 = ({ Value t52363 = y_27778; (num(t52363) - (num(get(S37_27786, NM(665), SITE(32953))) * num(m3_27779))); }); double W9_27790 = (num(get(S37_27786, NM(4), SITE(32954))) * num(m3_27779)); double H6_27791 = (num(get(S37_27786, NM(197), SITE(32955))) * num(m3_27779));
(void)({ const double t52364 = (num(o_27787) * num(a2_27783)); set(c2_27785, NM(45), Value(t52364), SITE(32956)); t52364; });
if ((less(n3_27781, Value(0.995), 0) || less(a2_27783, Value(1.0), 0))) {
(void)({ const Value t52365 = c2_27785; ({ const Value t52366[] = {get(S37_27786, NM(278), SITE(32957)), Value(X_27788), Value(Y_27789), Value(W9_27790), Value(H6_27791)}; invoke(t52365, NM(46), SITE(32958), t52366, uint32_t(5)); }); });
}
if (less(n3_27781, Value(0.005), 1)) {
{
(void)({ const double t52367 = ((num(o_27787) * num(a2_27783)) * num(n3_27781)); set(c2_27785, NM(45), Value(t52367), SITE(32959)); t52367; });
(void)({ const Value t52368 = c2_27785; ({ const Value t52369[] = {get(S37_27786, NM(341), SITE(32960)), Value(X_27788), Value(Y_27789), Value(W9_27790), Value(H6_27791)}; invoke(t52368, NM(46), SITE(32961), t52369, uint32_t(5)); }); });
}
}
(void)({ const Value t52370 = o_27787; set(c2_27785, NM(45), t52370, SITE(32962)); t52370; });
if (truthy(({ const Value t52371 = down5_27782; truthy(t52371) ? t52371 : flip4_27784; }))) {
(void)({ const Value t52372 = c2_27785; invoke(t52372, NM(38), SITE(32963), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 91450
Value w3143(const Call& c) { (void)c;     Value v2_27880 = c[0]; 
return Value((num(v2_27880) * 0.7));
}
// function 91604
Value w3159(const Call& c) { (void)c;   const Value c2_27974 = c.fn->held_()[0];   
return ({ const Value t52740 = c2_27974; invoke(t52740, NM(176), SITE(33221), nullptr, uint32_t(0)); });
}
// function 92685
Value w3277(const Call& c) { (void)c;     Value x_28709 = c[0]; 
return listed({listed({x_28709, Value(1.6)}), listed({x_28709, Value(3.9)})});
}
// rock 95941
Value f3461(Value K_30104, Value x_30105, double y_30106, double R4_30107, Value sd_30108, double a2_30109, Value col_30110, Value ink_30111) { Globals& G = *now_; 
const Value t57607 = K_30104; needObject(t57607); Value c2_30112 = get(t57607, NM(154), SITE(36221)); Value css12_30113 = get(t57607, NM(248), SITE(36222)); Value mixc17_30114 = get(t57607, NM(249), SITE(36223)); Value L3_30115 = get(t57607, NM(186), SITE(36224)); Value l_30116 = ({ const Value t57608[] = {sd_30108, Value(9.0), Value(1.0)}; call(G.pts_3113, undefined, t57608, uint32_t(3)); }); double C6_30117 = std::cos(a2_30109); double S37_30118 = std::sin(a2_30109); Value q2_30119 = ({ const Value t57609 = l_30116; ({ const Value t57610[] = {Value(function(w3462, "", 1, {x_30105, Value(C6_30117), Value(S37_30118), Value(R4_30107), Value(y_30106)}, 2))}; invoke(t57609, NM(16), SITE(36225), t57610, uint32_t(1)); }); });
(void)({ const Value t57611 = c2_30112; invoke(t57611, NM(174), SITE(36226), nullptr, uint32_t(0)); });
(void)({ const Value t57612 = q2_30119; ({ const Value t57613[] = {Value(function(w3463, "", 2, {c2_30112}, 2))}; invoke(t57612, NM(21), SITE(36227), t57613, uint32_t(1)); }); });
(void)({ const Value t57614 = c2_30112; invoke(t57614, NM(179), SITE(36228), nullptr, uint32_t(0)); });
(void)({ const Value t57616 = ({ const Value t57615[] = {col_30110}; call(css12_30113, undefined, t57615, uint32_t(1)); }); set(c2_30112, NM(25), t57616, SITE(36229)); t57616; });
(void)({ const Value t57617 = c2_30112; invoke(t57617, NM(176), SITE(36230), nullptr, uint32_t(0)); });
if ((R4_30107 > 3.0)) {
{
(void)({ const Value t57618 = c2_30112; invoke(t57618, NM(31), SITE(36231), nullptr, uint32_t(0)); });
(void)({ const Value t57619 = c2_30112; invoke(t57619, NM(305), SITE(36232), nullptr, uint32_t(0)); });
Value s2_30124 = ({ const Value t57620 = get(L3_30115, NM(109), SITE(36233)); truthy(t57620) ? t57620 : Value(0.5); });
(void)({ const Value t57621 = c2_30112; invoke(t57621, NM(174), SITE(36234), nullptr, uint32_t(0)); });
(void)({ const Value t57622 = c2_30112; ({ const Value t57623[] = {Value((num(x_30105) - ((num(s2_30124) * R4_30107) * 0.9))), Value((y_30106 + (R4_30107 * 0.55))), Value((R4_30107 * 1.05)), Value((R4_30107 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t57622, NM(175), SITE(36235), t57623, uint32_t(7)); }); });
(void)({ const Value t57626 = ({ const Value t57624[] = {({ const Value t57625[] = {col_30110, G.BLACK19_3083, Value(0.6)}; call(mixc17_30114, undefined, t57625, uint32_t(3)); }), Value(0.62)}; call(css12_30113, undefined, t57624, uint32_t(2)); }); set(c2_30112, NM(25), t57626, SITE(36236)); t57626; });
(void)({ const Value t57627 = c2_30112; invoke(t57627, NM(176), SITE(36237), nullptr, uint32_t(0)); });
if ((R4_30107 > 9.0)) {
{
(void)({ const Value t57630 = ({ const Value t57628[] = {({ const Value t57629[] = {col_30110, G.BLACK19_3083, Value(0.5)}; call(mixc17_30114, undefined, t57629, uint32_t(3)); }), Value(0.6)}; call(css12_30113, undefined, t57628, uint32_t(2)); }); set(c2_30112, NM(173), t57630, SITE(36238)); t57630; });
(void)({ const double t57631 = 0.8; set(c2_30112, NM(177), Value(t57631), SITE(36239)); t57631; });
{ double e_30125 = 0.0;
for (; (e_30125 < 4.0); (e_30125 = (e_30125 + 1.0))) {
{
double u_30126 = ((num(({ const Value t57633[] = {sd_30108, Value(e_30125), Value(5.0)}; call(G.hash_228, undefined, t57633, uint32_t(3)); })) - 0.5) * 1.1); double v_30127 = ((num(({ const Value t57634[] = {sd_30108, Value(e_30125), Value(6.0)}; call(G.hash_228, undefined, t57634, uint32_t(3)); })) - 0.5) * 1.1); double r_30128 = ((0.08 + (0.12 * num(({ const Value t57635[] = {sd_30108, Value(e_30125), Value(7.0)}; call(G.hash_228, undefined, t57635, uint32_t(3)); })))) * R4_30107);
(void)({ const Value t57636 = c2_30112; invoke(t57636, NM(174), SITE(36240), nullptr, uint32_t(0)); });
(void)({ const Value t57637 = c2_30112; ({ const Value t57638[] = {add(x_30105, Value((((u_30126 * C6_30117) - (v_30127 * S37_30118)) * R4_30107))), Value((y_30106 + (((u_30126 * S37_30118) + (v_30127 * C6_30117)) * R4_30107))), Value(r_30128), Value((r_30128 * 0.8)), Value(a2_30109), Value(0.0), Value(G.TAU53_3080)}; invoke(t57637, NM(175), SITE(36241), t57638, uint32_t(7)); }); });
(void)({ const Value t57639 = c2_30112; invoke(t57639, NM(178), SITE(36242), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57640 = c2_30112; invoke(t57640, NM(38), SITE(36243), nullptr, uint32_t(0)); });
(void)({ const Value t57641 = c2_30112; invoke(t57641, NM(174), SITE(36244), nullptr, uint32_t(0)); });
(void)({ const Value t57642 = q2_30119; ({ const Value t57643[] = {Value(function(w3464, "", 2, {c2_30112}, 2))}; invoke(t57642, NM(21), SITE(36245), t57643, uint32_t(1)); }); });
(void)({ const Value t57644 = c2_30112; invoke(t57644, NM(179), SITE(36246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57645 = ink_30111; set(c2_30112, NM(173), t57645, SITE(36247)); t57645; });
(void)({ const double t57646 = 0.8; set(c2_30112, NM(177), Value(t57646), SITE(36248)); t57646; });
(void)({ const Value t57647 = c2_30112; invoke(t57647, NM(178), SITE(36249), nullptr, uint32_t(0)); });
return undefined;
}
// function 97008
Value w3481(const Call& c) { (void)c;     Value q2_30236 = c[0]; 
return Value((truthy(get(q2_30236, NM(1656), SITE(36414))) ? 1.0 : 0.0));
}
// function 97608
Value w3534(const Call& c) { (void)c;   const Value c2_30668 = c.fn->held_()[0]; const double top3_30682 = num(c.fn->held_()[1]); const Value K_30659 = c.fn->held_()[2]; const Value mixc17_30671 = c.fn->held_()[3]; const Value tone3_30672 = c.fn->held_()[4]; const Value z_30660 = c.fn->held_()[5]; const Value L3_30669 = c.fn->held_()[6]; const double dim15_30678 = num(c.fn->held_()[7]); const Value css12_30670 = c.fn->held_()[8];  Value q2_30688 = c[0]; 
Value g_30689 = ({ const Value t58799 = c2_30668; ({ const Value t58800[] = {Value(0.0), Value(top3_30682), Value(0.0), get(K_30659, NM(642), SITE(36973))}; invoke(t58799, NM(280), SITE(36974), t58800, uint32_t(4)); }); });
Value b_30690 = ({ const Value t58801[] = {({ const Value t58802[] = {z_30660, ({ const Value t58803 = L3_30669; ({ const Value t58804[] = {q2_30688}; invoke(t58803, NM(282), SITE(36975), t58804, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58802, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36976)), Value(dim15_30678)}; call(mixc17_30671, undefined, t58801, uint32_t(3)); });
(void)({ const Value t58805 = g_30689; ({ const Value t58806[] = {Value(0.0), ({ const Value t58807[] = {({ const Value t58808[] = {b_30690, get(L3_30669, NM(13), SITE(36977)), Value(((0.5 * num(get(L3_30669, NM(278), SITE(36978)))) + 0.06))}; call(mixc17_30671, undefined, t58808, uint32_t(3)); })}; call(css12_30670, undefined, t58807, uint32_t(1)); })}; invoke(t58805, NM(43), SITE(36979), t58806, uint32_t(2)); }); });
(void)({ const Value t58809 = g_30689; ({ const Value t58810[] = {Value(0.7), ({ const Value t58811[] = {({ const Value t58812[] = {b_30690, get(L3_30669, NM(289), SITE(36980)), Value(((0.34 * num(get(L3_30669, NM(278), SITE(36981)))) + 0.05))}; call(mixc17_30671, undefined, t58812, uint32_t(3)); })}; call(css12_30670, undefined, t58811, uint32_t(1)); })}; invoke(t58809, NM(43), SITE(36982), t58810, uint32_t(2)); }); });
(void)({ const Value t58813 = g_30689; ({ const Value t58814[] = {Value(1.0), ({ const Value t58815[] = {({ const Value t58816[] = {b_30690, get(L3_30669, NM(289), SITE(36983)), Value(((0.5 * num(get(L3_30669, NM(278), SITE(36984)))) + 0.08))}; call(mixc17_30671, undefined, t58816, uint32_t(3)); })}; call(css12_30670, undefined, t58815, uint32_t(1)); })}; invoke(t58813, NM(43), SITE(36985), t58814, uint32_t(2)); }); });
return g_30689;
}
// shopfront2 97811
Value f3549(Value K_30824, Value P15_30825, Value a2_30826, double w_30827, double h4_30828, Value s2_30829, Value X_30830, Value o_30831) { Globals& G = *now_; if (missing(o_30831)) o_30831 = Value(object()); 
const Value t59073 = K_30824; needObject(t59073); Value L3_30832 = get(t59073, NM(186), SITE(37131)); Value k_30833 = ({ const Value t59075 = get(o_30831, NM(158), SITE(37132)); !t59075.none() ? t59075 : ({ const Value t59074[] = {s2_30829, Value(1.0)}; call(G.hash_228, undefined, t59074, uint32_t(2)); }); }); Value f3_30834 = ({ const Value t59076[] = {K_30824}; call(G.near6_2424, undefined, t59076, uint32_t(1)); }); bool big3_30835 = less(get(P15_30825, NM(250), SITE(37133)), Value(5.0), 1); Value t_30836 = ({ const Value t59077[] = {K_30824}; call(G.hourOf_3146, undefined, t59077, uint32_t(1)); }); bool open11_30837 = ((less(t_30836, Value((7.0 + (3.0 * num(({ const Value t59078[] = {s2_30829, Value(2.0)}; call(G.hash_228, undefined, t59078, uint32_t(2)); }))))), 1) && less(t_30836, Value((22.5 + (2.0 * num(({ const Value t59079[] = {s2_30829, Value(3.0)}; call(G.hash_228, undefined, t59079, uint32_t(2)); }))))), 0)) || less(t_30836, Value((1.4 * num(({ const Value t59080[] = {s2_30829, Value(4.0)}; call(G.hash_228, undefined, t59080, uint32_t(2)); })))), 0)); Value warm16_30838 = ({ const Value t59081 = K_30824; ({ const Value t59082[] = {({ const Value t59083 = K_30824; ({ const Value t59084[] = {({ const Value t59085 = L3_30832; ({ const Value t59086[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t59085, NM(282), SITE(37134), t59086, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_30837 ? ((0.86 * num(({ const Value t59087[] = {K_30824}; call(G.eve3_3157, undefined, t59087, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t59083, NM(249), SITE(37135), t59084, uint32_t(3)); }); })}; invoke(t59081, NM(248), SITE(37136), t59082, uint32_t(1)); }); }); Value cool_30839 = ({ const Value t59088 = K_30824; ({ const Value t59089[] = {({ const Value t59090 = K_30824; ({ const Value t59091[] = {({ const Value t59092 = L3_30832; ({ const Value t59093[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t59092, NM(282), SITE(37137), t59093, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_30837 ? ((0.9 * num(({ const Value t59094[] = {K_30824}; call(G.eve3_3157, undefined, t59094, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t59090, NM(249), SITE(37138), t59091, uint32_t(3)); }); })}; invoke(t59088, NM(248), SITE(37139), t59089, uint32_t(1)); }); }); Value q2_30840 = ({ Value t59096 = G.BAND_3144; element(t59096, double(i32((num(({ const Value t59095[] = {s2_30829, Value(5.0)}; call(G.hash_228, undefined, t59095, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_30837 && less(({ const Value t59097[] = {K_30824}; call(G.eve3_3157, undefined, t59097, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59098[] = {K_30824, add(add(X_30830, a2_30826), Value((w_30827 / 2.0))), ({ Value t59099 = G.SHOPLIGHT_3233; element(t59099, (less(k_30833, Value(0.26), 0) ? 0.0 : (less(k_30833, Value(0.46), 0) ? 1.0 : (less(k_30833, Value(0.6), 0) ? 2.0 : (less(k_30833, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3249, undefined, t59098, uint32_t(4)); });
}
if (!open11_30837) {
{
(void)({ const Value t59100 = P15_30825; ({ const Value t59101[] = {a2_30826, Value(0.0), Value(w_30827), Value((h4_30828 - 0.7)), ({ const Value t59102[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_30834, undefined, t59102, uint32_t(1)); })}; invoke(t59100, NM(107), SITE(37140), t59101, uint32_t(5)); }); });
if (big3_30835) {
(void)({ const Value t59103 = P15_30825; ({ const Value t59104[] = {({ const Value t59105 = global(NM(169), SITE(37141)); ({ const Value t59106[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3550, "", 2, {a2_30826, Value(w_30827)}, 2))}; invoke(t59105, NM(125), SITE(37142), t59106, uint32_t(2)); }); }), ({ const Value t59107[] = {K_30824, Value(0.18)}; call(G.shade7_3165, undefined, t59107, uint32_t(2)); }), Value(0.6)}; invoke(t59103, NM(261), SITE(37143), t59104, uint32_t(3)); }); });
}
(void)({ const Value t59108[] = {K_30824, P15_30825, a2_30826, Value((h4_30828 - 0.75)), Value(w_30827), Value(0.75), ({ const Value t59109[] = {get(G.WORD_3154, NM(886), SITE(37144)), s2_30829}; call(G.turnOf_3209, undefined, t59109, uint32_t(2)); }), q2_30840, made(SHAPE(554), {Value(0.1)})}; call(G.plate4_3163, undefined, t59108, uint32_t(9)); });
return undefined;
}
}
if (less(k_30833, Value(0.3), 0)) {
{
(void)({ const Value t59110 = P15_30825; ({ const Value t59111[] = {a2_30826, Value(0.0), Value(w_30827), Value(h4_30828), ({ const Value t59112[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_30834, undefined, t59112, uint32_t(1)); })}; invoke(t59110, NM(107), SITE(37145), t59111, uint32_t(5)); }); });
(void)({ const Value t59113 = P15_30825; ({ const Value t59114[] = {add(a2_30826, Value(0.3)), Value(0.9), Value((w_30827 * 0.5)), Value(1.35), warm16_30838}; invoke(t59113, NM(107), SITE(37146), t59114, uint32_t(5)); }); });
(void)({ const Value t59115 = P15_30825; ({ const Value t59116[] = {add(a2_30826, Value((w_30827 * 0.6))), Value(0.0), Value((w_30827 * 0.32)), Value(2.15), warm16_30838}; invoke(t59115, NM(107), SITE(37147), t59116, uint32_t(5)); }); });
if (big3_30835) {
(void)({ const Value t59117 = P15_30825; ({ const Value t59118[] = {({ Arr* t59119 = array(1); spread(t59119, ({ const Value t59120 = global(NM(169), SITE(37148)); ({ const Value t59121[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3551, "", 2, {a2_30826, Value(w_30827)}, 2))}; invoke(t59120, NM(125), SITE(37149), t59121, uint32_t(2)); }); })); Value{t59119}; }), ({ const Value t59122[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_30834, undefined, t59122, uint32_t(1)); }), Value(0.8)}; invoke(t59117, NM(261), SITE(37150), t59118, uint32_t(3)); }); });
}
(void)({ const Value t59123[] = {K_30824, P15_30825, add(a2_30826, Value((w_30827 * 0.55))), Value(2.35), Value((w_30827 * 0.42)), Value(0.78), ({ Value t59124 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t59124, (truthy(double(i32(num(s2_30829)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t59125[] = {listed({TX(2259), TX(2260), TX(2261), TX(2262), TX(2263), TX(2262)}), s2_30829}; call(G.turnOf_3209, undefined, t59125, uint32_t(2)); })}; call(G.noren_3171, undefined, t59123, uint32_t(8)); });
(void)({ const Value t59126[] = {K_30824, P15_30825, Value(function(w3552, "", 2, {a2_30826, Value(h4_30828), Value(w_30827), s2_30829}, 2))}; call(G.alive_1867, undefined, t59126, uint32_t(3)); });
(void)({ const Value t59127[] = {K_30824, P15_30825, Value(function(w3553, "", 2, {a2_30826, Value(w_30827), s2_30829}, 2))}; call(G.alive_1867, undefined, t59127, uint32_t(3)); });
if (less(({ const Value t59128[] = {s2_30829, Value(10.0)}; call(G.hash_228, undefined, t59128, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t59129 = P15_30825; ({ const Value t59130[] = {add(a2_30826, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t59131[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_30834, undefined, t59131, uint32_t(1)); })}; invoke(t59129, NM(107), SITE(37151), t59130, uint32_t(5)); }); });
}
}
} else {
if (less(k_30833, Value(0.46), 0)) {
{
(void)({ const Value t59132 = P15_30825; ({ const Value t59133[] = {a2_30826, Value(0.0), Value(w_30827), Value(h4_30828), cool_30839}; invoke(t59132, NM(107), SITE(37152), t59133, uint32_t(5)); }); });
{ double e_30849 = 0.0;
for (; (e_30849 < (w_30827 / 0.62)); (e_30849 = (e_30849 + 1.0))) {
{ double j_30850 = 0.0;
for (; (j_30850 < 3.0); (j_30850 = (j_30850 + 1.0))) {
(void)({ const Value t59136 = P15_30825; ({ const Value t59137[] = {({ Value t59138 = add(a2_30826, Value(0.1)); add(t59138, Value((e_30849 * 0.62))); }), Value((0.1 + (j_30850 * 0.58))), Value(0.5), Value(0.46), ({ const Value t59139[] = {({ Value t59141 = G.BAND_3144; element(t59141, double(i32((num(({ const Value t59140[] = {s2_30829, Value(e_30849), Value((j_30850 + 20.0))}; call(G.hash_228, undefined, t59140, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_30834, undefined, t59139, uint32_t(1)); }), Value(false)}; invoke(t59136, NM(107), SITE(37153), t59137, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59142[] = {K_30824, P15_30825, a2_30826, Value((h4_30828 - 0.95)), Value(w_30827), Value(0.95), ({ const Value t59143[] = {listed({TX(2264), TX(2265), TX(2266), TX(2267), TX(2258), TX(2268)}), s2_30829}; call(G.turnOf_3209, undefined, t59143, uint32_t(2)); }), (less(({ const Value t59144[] = {s2_30829, Value(8.0)}; call(G.hash_228, undefined, t59144, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_30840), made(SHAPE(555), {Value(1.0), (less(({ const Value t59145[] = {s2_30829, Value(8.0)}; call(G.hash_228, undefined, t59145, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3163, undefined, t59142, uint32_t(9)); });
}
} else {
if (less(k_30833, Value(0.53), 0)) {
{
(void)({ const Value t59146 = P15_30825; ({ const Value t59147[] = {a2_30826, Value(0.0), Value(w_30827), Value(h4_30828), ({ const Value t59148 = K_30824; ({ const Value t59149[] = {({ const Value t59150 = K_30824; ({ const Value t59151[] = {({ const Value t59152 = L3_30832; ({ const Value t59153[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t59152, NM(282), SITE(37154), t59153, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t59154[] = {K_30824}; call(G.eve3_3157, undefined, t59154, uint32_t(1)); }))))}; invoke(t59150, NM(249), SITE(37155), t59151, uint32_t(3)); }); })}; invoke(t59148, NM(248), SITE(37156), t59149, uint32_t(1)); }); })}; invoke(t59146, NM(107), SITE(37157), t59147, uint32_t(5)); }); });
{ double e_30851 = 0.0;
for (; (e_30851 < 4.0); (e_30851 = (e_30851 + 1.0))) {
{
(void)({ const Value t59156 = P15_30825; ({ const Value t59157[] = {({ Value t59158 = add(a2_30826, Value(0.3)); add(t59158, Value(((e_30851 * (w_30827 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_30827 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t59159 = K_30824; ({ const Value t59160[] = {({ const Value t59161 = K_30824; ({ const Value t59162[] = {({ const Value t59163 = L3_30832; ({ const Value t59164[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t59163, NM(282), SITE(37158), t59164, uint32_t(1)); }); }), ({ const Value t59165[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t59166[] = {s2_30829, Value(e_30851), Value(3.0)}; call(G.hash_228, undefined, t59166, uint32_t(3)); })}; call(G.pickOf3_3212, undefined, t59165, uint32_t(2)); }), Value(((0.85 * num(({ const Value t59167[] = {K_30824}; call(G.eve3_3157, undefined, t59167, uint32_t(1)); }))) + 0.1))}; invoke(t59161, NM(249), SITE(37159), t59162, uint32_t(3)); }); })}; invoke(t59159, NM(248), SITE(37160), t59160, uint32_t(1)); }); })}; invoke(t59156, NM(107), SITE(37161), t59157, uint32_t(5)); }); });
}
} }
(void)({ const Value t59168[] = {K_30824, P15_30825, a2_30826, Value((h4_30828 - 1.0)), Value(w_30827), Value(1.0), ({ const Value t59169[] = {listed({TX(2269), TX(2270), TX(2271), TX(2272)}), ({ const Value t59170[] = {s2_30829, Value(7.0)}; call(G.hash_228, undefined, t59170, uint32_t(2)); })}; call(G.pickOf3_3212, undefined, t59169, uint32_t(2)); }), ({ const Value t59171[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t59172[] = {s2_30829, Value(8.0)}; call(G.hash_228, undefined, t59172, uint32_t(2)); })}; call(G.pickOf3_3212, undefined, t59171, uint32_t(2)); }), made(SHAPE(555), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3163, undefined, t59168, uint32_t(9)); });
(void)({ const Value t59173[] = {K_30824, P15_30825, ({ const Value t59176 = ({ const Value t59174 = global(NM(169), SITE(37162)); ({ const Value t59175[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_30827 * 1.4)) | i32(0.0))))}), Value(function(w3554, "", 3, {a2_30826, Value(h4_30828)}, 2))}; invoke(t59174, NM(125), SITE(37163), t59175, uint32_t(2)); }); }); ({ const Value t59177[] = {Value(function(w3555, "", 2, {K_30824}, 2))}; invoke(t59176, NM(52), SITE(37164), t59177, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2482, undefined, t59173, uint32_t(6)); });
}
} else {
if (less(k_30833, Value(0.8), 0)) {
{
(void)({ const Value t59178 = P15_30825; ({ const Value t59179[] = {a2_30826, Value(0.0), Value(w_30827), Value(h4_30828), ({ const Value t59180[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30834, undefined, t59180, uint32_t(1)); })}; invoke(t59178, NM(107), SITE(37165), t59179, uint32_t(5)); }); });
(void)({ const Value t59181 = P15_30825; ({ const Value t59182[] = {add(a2_30826, Value(0.3)), Value(0.25), Value((w_30827 - 0.6)), Value((h4_30828 - 1.3)), warm16_30838}; invoke(t59181, NM(107), SITE(37166), t59182, uint32_t(5)); }); });
if (big3_30835) {
{
(void)({ const Value t59183 = P15_30825; ({ const Value t59184[] = {listed({listed({listed({add(a2_30826, Value((w_30827 * 0.5))), Value(0.25)}), listed({add(a2_30826, Value((w_30827 * 0.5))), Value((h4_30828 - 1.05))})})}), ({ const Value t59185[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_30834, undefined, t59185, uint32_t(1)); }), Value(1.0)}; invoke(t59183, NM(261), SITE(37167), t59184, uint32_t(3)); }); });
Value what_30857 = ({ const Value t59186[] = {listed({TX(2273), TX(2274), TX(2275), TX(2276), TX(2277), TX(2278)}), s2_30829}; call(G.turnOf_3209, undefined, t59186, uint32_t(2)); }); Value wood4_30858 = ({ const Value t59187[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_30834, undefined, t59187, uint32_t(1)); });
if (equal(what_30857, TX(2274))) {
{ double e_30859 = 0.0;
for (; (e_30859 < 3.0); (e_30859 = (e_30859 + 1.0))) {
{
Value x_30860 = add(a2_30826, Value((w_30827 * (0.2 + (0.24 * e_30859)))));
(void)({ const Value t59189 = P15_30825; ({ const Value t59190[] = {x_30860, Value(1.62), Value(0.13), ({ const Value t59191[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_30834, undefined, t59191, uint32_t(1)); }), Value(false)}; invoke(t59189, NM(246), SITE(37168), t59190, uint32_t(5)); }); });
(void)({ const Value t59192 = P15_30825; ({ const Value t59193[] = {listed({listed({Value((num(x_30860) - 0.24)), Value(1.44)}), listed({add(x_30860, Value(0.24)), Value(1.44)}), listed({add(x_30860, Value(0.17)), Value(0.6)}), listed({Value((num(x_30860) - 0.17)), Value(0.6)})}), ({ const Value t59194[] = {({ Value t59196 = G.BAND_3144; element(t59196, double(i32((num(({ const Value t59195[] = {s2_30829, Value(e_30859), Value(9.0)}; call(G.hash_228, undefined, t59195, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_30834, undefined, t59194, uint32_t(1)); }), Value(false)}; invoke(t59192, NM(260), SITE(37169), t59193, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_30857, TX(2275)) || equal(what_30857, TX(2277)))) {
{ double e_30861 = 0.0;
for (; (e_30861 < 3.0); (e_30861 = (e_30861 + 1.0))) {
{
Value x_30862 = add(a2_30826, Value((w_30827 * (0.2 + (0.27 * e_30861)))));
(void)({ const Value t59198 = P15_30825; ({ const Value t59199[] = {Value((num(x_30862) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_30858, Value(false)}; invoke(t59198, NM(107), SITE(37170), t59199, uint32_t(6)); }); });
(void)({ const Value t59200 = P15_30825; ({ const Value t59201[] = {Value((num(x_30862) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_30858, Value(false)}; invoke(t59200, NM(107), SITE(37171), t59201, uint32_t(6)); }); });
for (Walk t59202(listed({Value((-1.0)), Value(1.0)})); t59202.next();) { Value d_30863 = t59202.now();
if (less(({ const Value t59203[] = {s2_30829, Value(e_30861), add(Value(20.0), d_30863)}; call(G.hash_228, undefined, t59203, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t59204 = P15_30825; ({ const Value t59205[] = {add(x_30862, Value((num(d_30863) * 0.66))), Value(1.5), Value(0.12), ({ const Value t59206[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_30834, undefined, t59206, uint32_t(1)); }), Value(false)}; invoke(t59204, NM(246), SITE(37172), t59205, uint32_t(5)); }); });
(void)({ const Value t59207 = P15_30825; ({ const Value t59208[] = {listed({listed({add(x_30862, Value((num(d_30863) * 0.5))), Value(1.36)}), listed({add(x_30862, Value((num(d_30863) * 0.84))), Value(1.36)}), listed({add(x_30862, Value((num(d_30863) * 0.88))), Value(0.7)}), listed({add(x_30862, Value((num(d_30863) * 0.46))), Value(0.7)})}), ({ const Value t59209[] = {({ const Value t59212 = ({ Value t59211 = G.BAND_3144; element(t59211, double(i32((num(({ const Value t59210[] = {s2_30829, Value(e_30861), add(Value(30.0), d_30863)}; call(G.hash_228, undefined, t59210, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t59213[] = {Value(function(w3556, "", 1, {}, 2))}; invoke(t59212, NM(16), SITE(37173), t59213, uint32_t(1)); }); })}; call(f3_30834, undefined, t59209, uint32_t(1)); }), Value(false)}; invoke(t59207, NM(260), SITE(37174), t59208, uint32_t(3)); }); });
}
}
}
(void)({ const Value t59214 = P15_30825; ({ const Value t59215[] = {Value((num(x_30862) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t59216[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_30834, undefined, t59216, uint32_t(1)); }), Value(false)}; invoke(t59214, NM(107), SITE(37175), t59215, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_30857, TX(2278))) {
{ double j_30865 = 0.0;
for (; (j_30865 < 3.0); (j_30865 = (j_30865 + 1.0))) {
{
(void)({ const Value t59218 = P15_30825; ({ const Value t59219[] = {add(a2_30826, Value(0.5)), Value((0.5 + (j_30865 * 0.55))), Value((w_30827 - 1.0)), Value(0.06), wood4_30858, Value(false)}; invoke(t59218, NM(107), SITE(37176), t59219, uint32_t(6)); }); });
{ double e_30866 = 0.0;
for (; (e_30866 < ((w_30827 - 1.2) / 0.3)); (e_30866 = (e_30866 + 1.0))) {
(void)({ const Value t59221 = P15_30825; ({ const Value t59222[] = {({ Value t59223 = add(a2_30826, Value(0.6)); add(t59223, Value((e_30866 * 0.3))); }), Value((0.56 + (j_30865 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t59224[] = {s2_30829, Value(e_30866), Value(j_30865)}; call(G.hash_228, undefined, t59224, uint32_t(3)); }))))), ({ const Value t59225[] = {({ Value t59227 = G.BAND_3144; element(t59227, double(i32((num(({ const Value t59226[] = {s2_30829, Value(e_30866), Value((j_30865 + 40.0))}; call(G.hash_228, undefined, t59226, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_30834, undefined, t59225, uint32_t(1)); }), Value(false)}; invoke(t59221, NM(107), SITE(37177), t59222, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_30857, TX(2276))) {
{ double e_30867 = 0.0;
for (; (e_30867 < 7.0); (e_30867 = (e_30867 + 1.0))) {
{
Value x_30868 = ({ Value t59229 = add(a2_30826, Value(0.8)); add(t59229, Value(((e_30867 * (w_30827 - 1.6)) / 6.0))); }); Value q3_30869 = ({ Value t59231 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t59231, double(i32((num(({ const Value t59230[] = {s2_30829, Value(e_30867), Value(44.0)}; call(G.hash_228, undefined, t59230, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t59232 = P15_30825; ({ const Value t59233[] = {Value((num(x_30868) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t59234[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_30834, undefined, t59234, uint32_t(1)); }), Value(false)}; invoke(t59232, NM(107), SITE(37178), t59233, uint32_t(6)); }); });
(void)({ const Value t59235 = P15_30825; ({ const Value t59236[] = {listed({listed({Value((num(x_30868) - 0.15)), Value(0.7)}), listed({add(x_30868, Value(0.15)), Value(0.7)}), listed({add(x_30868, Value(0.28)), Value(1.15)}), listed({Value((num(x_30868) - 0.28)), Value(1.15)})}), ({ const Value t59237[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_30834, undefined, t59237, uint32_t(1)); }), Value(false)}; invoke(t59235, NM(260), SITE(37179), t59236, uint32_t(3)); }); });
for (Walk t59238(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t59238.next();) { Value d_30870 = t59238.now();
(void)({ const Value t59239 = P15_30825; ({ const Value t59240[] = {add(x_30868, d_30870), Value((1.2 + (0.08 * num(({ const Value t59241[] = {s2_30829, Value(e_30867), Value(((num(d_30870) * 9.0) + 5.0))}; call(G.hash_228, undefined, t59241, uint32_t(3)); }))))), Value(0.1), ({ const Value t59242[] = {q3_30869}; call(f3_30834, undefined, t59242, uint32_t(1)); }), Value(false)}; invoke(t59239, NM(246), SITE(37180), t59240, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_30871 = 0.0;
for (; (j_30871 < 2.0); (j_30871 = (j_30871 + 1.0))) {
{
(void)({ const Value t59244 = P15_30825; ({ const Value t59245[] = {add(a2_30826, Value(0.5)), Value((0.8 + (j_30871 * 0.6))), Value((w_30827 - 1.0)), Value(0.05), ({ const Value t59246[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_30834, undefined, t59246, uint32_t(1)); }), Value(false)}; invoke(t59244, NM(107), SITE(37181), t59245, uint32_t(6)); }); });
{ double e_30872 = 0.0;
for (; (e_30872 < ((w_30827 - 1.4) / 0.62)); (e_30872 = (e_30872 + 1.0))) {
{
(void)({ const Value t59248 = P15_30825; ({ const Value t59249[] = {({ Value t59250 = add(a2_30826, Value(0.7)); add(t59250, Value((e_30872 * 0.62))); }), Value((0.9 + (j_30871 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59251[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_30834, undefined, t59251, uint32_t(1)); }), Value(false)}; invoke(t59248, NM(107), SITE(37182), t59249, uint32_t(6)); }); });
(void)({ const Value t59252 = P15_30825; ({ const Value t59253[] = {({ Value t59254 = add(a2_30826, Value(0.9)); add(t59254, Value((e_30872 * 0.62))); }), Value((0.9 + (j_30871 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59255[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_30834, undefined, t59255, uint32_t(1)); }), Value(false)}; invoke(t59252, NM(107), SITE(37183), t59253, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t59256[] = {K_30824, P15_30825, add(a2_30826, Value(0.2)), Value((h4_30828 - 0.92)), Value((w_30827 - 0.4)), Value(0.74), ({ const Value t59257[] = {listed({TX(2273), TX(2274), TX(2275), TX(2276), TX(2277), TX(2278)}), s2_30829}; call(G.turnOf_3209, undefined, t59257, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(556), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3163, undefined, t59256, uint32_t(9)); });
}
} else {
{
(void)({ const Value t59258 = P15_30825; ({ const Value t59259[] = {a2_30826, Value(0.0), Value(w_30827), Value(h4_30828), ({ const Value t59260[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_30834, undefined, t59260, uint32_t(1)); })}; invoke(t59258, NM(107), SITE(37184), t59259, uint32_t(5)); }); });
(void)({ const Value t59261 = P15_30825; ({ const Value t59262[] = {add(a2_30826, Value((w_30827 * 0.56))), Value(0.0), Value((w_30827 * 0.36)), Value(2.4), cool_30839}; invoke(t59261, NM(107), SITE(37185), t59262, uint32_t(5)); }); });
(void)({ const Value t59263 = P15_30825; ({ const Value t59264[] = {add(a2_30826, Value(0.2)), Value(0.7), Value((w_30827 * 0.3)), Value(1.9), ({ const Value t59265[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30834, undefined, t59265, uint32_t(1)); })}; invoke(t59263, NM(107), SITE(37186), t59264, uint32_t(5)); }); });
if (big3_30835) {
{ double e_30873 = 0.0;
for (; (e_30873 < 5.0); (e_30873 = (e_30873 + 1.0))) {
(void)({ const Value t59267 = P15_30825; ({ const Value t59268[] = {add(a2_30826, Value(0.28)), Value((0.84 + (e_30873 * 0.34))), Value(((w_30827 * 0.3) - 0.16)), Value(0.26), ({ const Value t59269[] = {K_30824, ({ Value t59271 = G.BAND_3144; element(t59271, double(i32((num(({ const Value t59270[] = {s2_30829, Value(e_30873)}; call(G.hash_228, undefined, t59270, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3159, undefined, t59269, uint32_t(3)); }), Value(false)}; invoke(t59267, NM(107), SITE(37187), t59268, uint32_t(6)); }); });
} }
}
(void)f3557(K_30824, P15_30825, add(a2_30826, Value((w_30827 * 0.36))), s2_30829, MISSING);
(void)({ const Value t59272[] = {K_30824, P15_30825, a2_30826, Value((h4_30828 - 0.7)), Value(w_30827), Value(0.7), ({ const Value t59273[] = {get(G.WORD_3154, NM(1666), SITE(37188)), s2_30829}; call(G.turnOf_3209, undefined, t59273, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(556), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3163, undefined, t59272, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 98222
Value w3602(const Call& c) { (void)c;     Value e_31145 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31145) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31145) * 0.7))), Value(1.6)})});
}
// function 99106
Value w3677(const Call& c) { Globals& G = *now_; (void)c;   const double a2_31662 = num(c.fn->held_()[0]); const Value st4_31666 = c.fn->held_()[1]; const Value P15_31661 = c.fn->held_()[2]; const Value K_31660 = c.fn->held_()[3]; const Value f3_31665 = c.fn->held_()[4];  Value q2_31667 = c[0]; Value e_31668 = c[1]; 
double x_31669 = ((a2_31662 + 1.44) + (num(e_31668) * 0.46)); bool on13_31670 = equal(st4_31666, e_31668);
(void)({ const Value t61396 = P15_31661; ({ const Value t61397[] = {Value(x_31669), Value(5.53), Value(0.16), (on13_31670 ? ({ const Value t61398 = K_31660; ({ const Value t61399[] = {q2_31667}; invoke(t61398, NM(248), SITE(38157), t61399, uint32_t(1)); }); }) : ({ const Value t61400[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_31665, undefined, t61400, uint32_t(1)); })), Value(false)}; invoke(t61396, NM(246), SITE(38158), t61397, uint32_t(5)); }); });
if (on13_31670) {
(void)({ const Value t61401[] = {K_31660, ({ const Value t61402 = P15_31661; ({ const Value t61403[] = {Value(x_31669)}; invoke(t61402, NM(108), SITE(38159), t61403, uint32_t(1)); }); }), ({ const Value t61404 = P15_31661; ({ const Value t61405[] = {Value(5.53)}; invoke(t61404, NM(256), SITE(38160), t61405, uint32_t(1)); }); }), Value((1.5 * num(get(P15_31661, NM(250), SITE(38161))))), q2_31667, Value((0.25 + (0.4 * num(({ const Value t61406[] = {K_31660}; call(G.eve3_3157, undefined, t61406, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t61401, uint32_t(6)); });
}
return undefined;
}
// gamehall 99310
Value f3696(Value K_31823, Value i_31824, Value T5_31825) { Globals& G = *now_; 
Value P15_31826 = ({ const Value t61838[] = {K_31823, T5_31825}; call(G.at7_3264, undefined, t61838, uint32_t(2)); }); const Value t61839 = K_31823; needObject(t61839); Value L3_31827 = get(t61839, NM(186), SITE(38340)); Value f3_31828 = ({ const Value t61840[] = {K_31823}; call(G.near6_2424, undefined, t61840, uint32_t(1)); }); Value s2_31829 = get(i_31824, NM(131), SITE(38341)); Value q2_31830 = ({ Value t61842 = G.BAND_3144; element(t61842, ({ const Value t61841[] = {s2_31829, Value(7.0)}; call(G.mod2_3211, undefined, t61841, uint32_t(2)); })); }); Value q22_31831 = ({ Value t61844 = G.BAND_3144; element(t61844, ({ const Value t61843[] = {add(s2_31829, Value(3.0)), Value(7.0)}; call(G.mod2_3211, undefined, t61843, uint32_t(2)); })); });
(void)({ const Value t61845 = P15_31826; ({ const Value t61846[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t61847[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_31828, undefined, t61847, uint32_t(1)); })}; invoke(t61845, NM(107), SITE(38342), t61846, uint32_t(5)); }); });
(void)({ const Value t61848 = P15_31826; ({ const Value t61849[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t61850[] = {K_31823, q2_31830, Value(0.9)}; call(G.lit6_3159, undefined, t61850, uint32_t(3)); })}; invoke(t61848, NM(107), SITE(38343), t61849, uint32_t(5)); }); });
(void)({ const Value t61851 = P15_31826; ({ const Value t61852[] = {TX(2383), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t61853 = K_31823; ({ const Value t61854[] = {G.WHITE24_3137, Value(0.97)}; invoke(t61853, NM(248), SITE(38344), t61854, uint32_t(2)); }); })}; invoke(t61851, NM(37), SITE(38345), t61852, uint32_t(5)); }); });
(void)({ const Value t61855 = P15_31826; ({ const Value t61856[] = {({ Value t61858 = listed({TX(2340), TX(2384), TX(2385)}); element(t61858, ({ const Value t61857[] = {s2_31829, Value(3.0)}; call(G.mod2_3211, undefined, t61857, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t61859 = K_31823; ({ const Value t61860[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t61859, NM(248), SITE(38346), t61860, uint32_t(2)); }); })}; invoke(t61855, NM(37), SITE(38347), t61856, uint32_t(5)); }); });
(void)({ const Value t61861 = P15_31826; ({ const Value t61862[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t61863 = K_31823; ({ const Value t61864[] = {({ const Value t61865 = K_31823; ({ const Value t61866[] = {({ const Value t61867 = L3_31827; ({ const Value t61868[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t61867, NM(282), SITE(38348), t61868, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t61869[] = {K_31823}; call(G.eve3_3157, undefined, t61869, uint32_t(1)); })))))}; invoke(t61865, NM(249), SITE(38349), t61866, uint32_t(3)); }); })}; invoke(t61863, NM(248), SITE(38350), t61864, uint32_t(1)); }); })}; invoke(t61861, NM(107), SITE(38351), t61862, uint32_t(5)); }); });
(void)({ const Value t61870 = P15_31826; ({ const Value t61871[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t61872[] = {K_31823, q22_31831, Value(0.7)}; call(G.lit6_3159, undefined, t61872, uint32_t(3)); })}; invoke(t61870, NM(107), SITE(38352), t61871, uint32_t(5)); }); });
Value l_31832 = Value(array());
{ double e_31834 = 0.0;
for (; (e_31834 <= 26.0); (e_31834 = (e_31834 + 1.0))) {
(void)({ const Value t61874 = l_31832; ({ const Value t61875[] = {listed({Value(((-19.0) + ((e_31834 * 38.0) / 26.0))), Value(11.2)})}; invoke(t61874, NM(2), SITE(38353), t61875, uint32_t(1)); }); });
} }
(void)({ const Value t61876[] = {K_31823, P15_31826, l_31832, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t61877[] = {K_31823}; call(G.eve3_3157, undefined, t61877, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2482, undefined, t61876, uint32_t(6)); });
Value l2_31833 = Value(array());
{ double e_31835 = 0.0;
for (; (e_31835 <= 14.0); (e_31835 = (e_31835 + 1.0))) {
(void)({ const Value t61879 = l2_31833; ({ const Value t61880[] = {listed({Value(((-8.0) + ((e_31835 * 16.0) / 14.0))), Value(7.0)})}; invoke(t61879, NM(2), SITE(38354), t61880, uint32_t(1)); }); });
} }
(void)({ const Value t61881[] = {K_31823, P15_31826, l2_31833, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t61882[] = {K_31823}; call(G.eve3_3157, undefined, t61882, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2482, undefined, t61881, uint32_t(6)); });
(void)({ const Value t61883[] = {K_31823, P15_31826, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_31830}; call(G.pole_3270, undefined, t61883, uint32_t(8)); });
(void)({ const Value t61884[] = {K_31823, P15_31826, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1493), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(588), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3163, undefined, t61884, uint32_t(9)); });
(void)({ const Value t61885[] = {K_31823, P15_31826, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2386), q22_31831}; call(G.plate4_3163, undefined, t61885, uint32_t(8)); });
{ double e_31836 = 0.0;
for (; (e_31836 < 5.0); (e_31836 = (e_31836 + 1.0))) {
if (less(({ const Value t61887 = T5_31825; ({ const Value t61888[] = {Value((10.0 + e_31836))}; invoke(t61887, NM(152), SITE(38355), t61888, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t61889[] = {K_31823, Value(({ double t61890 = (num(get(i_31824, NM(77), SITE(38356))) - 15.0); (t61890 + (e_31836 * 6.4)); })), Value((num(get(i_31824, NM(133), SITE(38357))) - 4.0)), ({ Value t61892 = listed({TX(2294), TX(2295), TX(2006), TX(2298), TX(2297)}); element(t61892, ({ const Value t61891[] = {add(s2_31829, Value((e_31836 * 3.0))), Value(5.0)}; call(G.mod2_3211, undefined, t61891, uint32_t(2)); })); }), Value((truthy(double(i32(e_31836) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_31829, Value(e_31836))}; call(G.park3_3267, undefined, t61889, uint32_t(6)); });
}
} }
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2])); }
// function 100665
Value w3733(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32144 = c.fn->held_()[0];  Value X_32151 = c[0]; 
return ({ const Value t62888[] = {K_32144, X_32151}; call(G.deckAt2_3295, undefined, t62888, uint32_t(2)); });
}
// function 103872
Value w3804(const Call& c) { (void)c;   const Value L3_32718 = c.fn->held_()[0]; const Value w_32735 = c.fn->held_()[1];  Value v_32759 = c[0]; Value n3_32760 = c[1]; 
return ({ const Value t63822 = L3_32718; ({ const Value t63823[] = {element(v_32759, 0.0), element(v_32759, 1.0), Value(0.0), element(element(w_32735, n3_32760), 0.0), element(element(w_32735, n3_32760), 1.0)}; invoke(t63822, NM(466), SITE(39358), t63823, uint32_t(5)); }); });
}
// drop 104092
double f3839(Value w_33089, Value land2_33090, Value X_33091, Value z_33092, Value side7_33093) { Globals& G = *now_; 
Value b_33094 = ({ const Value t64374[] = {w_33089, X_33091}; call(G.at9_3445, undefined, t64374, uint32_t(2)); });
if (!truthy(b_33094)) {
return 0.0;
}
double e_33095 = ({ double t64375 = (num(X_33091) - num(get(b_33094, NM(77), SITE(39722)))); Jmin(t64375, (num(get(b_33094, NM(75), SITE(39723))) - num(X_33091))); });
return ({ Value t64385 = ({ const Value t64376 = land2_33090; ({ const Value t64377[] = {X_33091, z_33092, side7_33093}; invoke(t64376, NM(321), SITE(39724), t64377, uint32_t(3)); }); }); Jmax(num(t64385), ((e_33095 < 2.0) ? 0.0 : ({ double t64384 = ({ Value t64382 = get(b_33094, NM(469), SITE(39725)); Jmin(num(t64382), ({ double t64381 = G.HEAD2_3443; (t64381 + (((e_33095 - 2.0) * 0.62) * (1.0 + ({ double t64380 = (0.55 * num(({ const Value t64378[] = {get(w_33089, NM(131), SITE(39726)), Value(2663.0), Value((num(X_33091) / 23.0)), Value(((num(side7_33093) * (num(z_33092) - 33.0)) / 9.0))}; call(G.noise2_230, undefined, t64378, uint32_t(4)); }))); (t64380 * num(({ const Value t64379[] = {Value(e_33095), Value(3.0), Value(10.0)}; call(G.ease_227, undefined, t64379, uint32_t(3)); }))); })))); })); }); (t64384 * (1.0 - num(({ const Value t64383[] = {Value(std::fabs((num(z_33092) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_227, undefined, t64383, uint32_t(3)); })))); }))); });
}
// function 104466
Value w3898(const Call& c) { (void)c;   const Value o_33517 = c.fn->held_()[0];   
return get(o_33517, NM(684), SITE(40325));
}
// function 106288
Value w4065(const Call& c) { (void)c;   const double f3_34695 = num(c.fn->held_()[0]);  Value e_34696 = c[0]; 
return Value((num(e_34696) * f3_34695));
}
// layout2 108433
Value f4085(Value site_34835, Value n3_34836, Value s2_34837, Value finish2_34838, double three_34839) { Globals& G = *now_; if (missing(three_34839)) three_34839 = 0.0; 
Value K_34840 = ({ const Value t67187[] = {n3_34836, s2_34837, site_34835}; construct(G.Kit_3577, t67187, uint32_t(3)); });
(void)({ const double t67188 = three_34839; set(K_34840, NM(1747), Value(t67188), SITE(41498)); t67188; });
Value X_34841 = get(K_34840, NM(108), SITE(41499)); double near13_34842 = (less(X_34841, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67189[] = {Value((num(X_34841) / Jmax(230.0, (num(finish2_34838) * 0.7))))}; call(G.clamp4_224, undefined, t67189, uint32_t(1)); })), 0.8))));
(void)({ const Value t67190 = finish2_34838; set(K_34840, NM(298), t67190, SITE(41500)); t67190; });
if (less(n3_34836, Value((-2.0)), 0)) {
return K_34840;
}
if (truthy(get(site_34835, NM(1748), SITE(41501)))) {
{
if (less(X_34841, add(finish2_34838, Value(40.0)), 0)) {
(void)({ const Value t67191 = site_34835; ({ const Value t67192[] = {K_34840, X_34841, ({ const Value t67193[] = {Value(near13_34842)}; call(G.clamp4_224, undefined, t67193, uint32_t(1)); }), s2_34837}; invoke(t67191, NM(467), SITE(41502), t67192, uint32_t(4)); }); });
}
return K_34840;
}
}
if (less(X_34841, add(finish2_34838, Value((truthy(get(site_34835, NM(264), SITE(41503))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67194 = K_34840; ({ const Value t67195[] = {add(X_34841, Value(12.0)), Value(0.0)}; invoke(t67194, NM(53), SITE(41504), t67195, uint32_t(2)); }); });
Value up6_34843 = ({ const Value t67196 = site_34835; ({ const Value t67197[] = {X_34841}; invoke(t67196, NM(665), SITE(41505), t67197, uint32_t(1)); }); });
(void)({ const bool t67198 = equal(up6_34843, TX(2449)); set(K_34840, NM(388), Value(t67198), SITE(41506)); t67198; });
(void)({ const Value t67199 = G.FENCE_3580; const Value t67200 = element(t67199, up6_34843); ({ const Value t67201[] = {K_34840, Value((num(X_34841) - 4.0)), add(X_34841, Value(30.0))}; call(t67200, t67199, t67201, uint32_t(3)); }); });
(void)({ const Value t67202 = K_34840; ({ const Value t67203[] = {X_34841, Value(1.0)}; invoke(t67202, NM(53), SITE(41507), t67203, uint32_t(2)); }); });
if ((less(X_34841, Value((truthy(get(site_34835, NM(264), SITE(41508))) ? (-90.0) : (-40.0))), 1) && less(X_34841, add(finish2_34838, Value((truthy(get(site_34835, NM(264), SITE(41509))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67204 = site_34835; ({ const Value t67205[] = {K_34840, X_34841, ({ const Value t67206[] = {Value((near13_34842 * (less(X_34841, add(finish2_34838, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_224, undefined, t67206, uint32_t(1)); }), s2_34837}; invoke(t67204, NM(467), SITE(41510), t67205, uint32_t(4)); }); });
}
}
}
return K_34840;
}
// each4 108473
Value f4088(double d_34862, double e_34863, Value fn_34864, Value a2_34845, Value b_34846) { 
{ Box* i_34865 = box(Value((std::floor((num(a2_34845) / d_34862)) - 1.0)));
for (bool t67286 = false;; t67286 = true) { if (t67286) { i_34865 = box(i_34865->v); (i_34865->v = Value((num(i_34865->v) + 1.0)));
 } if (!less(Value((num(i_34865->v) * d_34862)), b_34846, 0)) break;
(void)({ const Value t67287[] = {i_34865->v, Value((num(i_34865->v) * d_34862)), Value(function(w4089, "", 0, {Value(reinterpret_cast<uint64_t>(i_34865), 0), Value(e_34863)}, 2))}; call(fn_34864, undefined, t67287, uint32_t(3)); });
} }
return undefined;
}
// stroke 108514
Value f4098(Value a3_34913, Value b2_34914, double w_34915, Value c2_34916, double z_34917, double v_34918, Value out10_34848) { if (missing(v_34918)) v_34918 = w_34915; 
return f4097(listed({listed({element(a3_34913, 0.0), Value((num(element(a3_34913, 1.0)) - (w_34915 / 2.0)))}), listed({element(b2_34914, 0.0), Value((num(element(b2_34914, 1.0)) - (v_34918 / 2.0)))}), listed({element(b2_34914, 0.0), add(element(b2_34914, 1.0), Value((v_34918 / 2.0)))}), listed({element(a3_34913, 0.0), add(element(a3_34913, 1.0), Value((w_34915 / 2.0)))})}), c2_34916, z_34917, undefined, out10_34848);
}
// function 108692
Value w4125(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_35095 = c[0]; Value X_35096 = c[1]; Value h4_35097 = c[2]; 
Value o_35098 = ({ Value t67531 = listed({add(L3_34849, Value(0.2)), Value((-2.2)), Value((num(R4_34850) - 1.2))}); element(t67531, double(i32((num(({ const Value t67530[] = {Value(0.0)}; call(h4_35097, undefined, t67530, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35099 = listed({X_35096, o_35098});
{ double k_35100 = 0.0;
for (; (k_35100 < 3.0); (k_35100 = (k_35100 + 1.0))) {
{
Value t_35101 = listed({({ Value t67534 = add(element(p_35099, 0.0), Value(1.0)); add(t67534, Value((1.4 * num(({ const Value t67533[] = {Value(1.0), Value(k_35100)}; call(h4_35097, undefined, t67533, uint32_t(2)); }))))); }), add(o_35098, Value((1.3 * num(({ const Value t67535[] = {Value(2.0), Value(k_35100)}; call(h4_35097, undefined, t67535, uint32_t(2)); })))))});
(void)({ const Value t67536 = out10_34848; ({ const Value t67537[] = {made(SHAPE(616), {listed({p_35099, t_35101}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67536, NM(2), SITE(41556), t67537, uint32_t(1)); }); });
(void)(p_35099 = t_35101);
}
} }
if (less(({ const Value t67538[] = {Value(4.0)}; call(h4_35097, undefined, t67538, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67542 = add(L3_34849, Value((9.0 * num(({ const Value t67539[] = {Value(5.0)}; call(h4_35097, undefined, t67539, uint32_t(1)); }))))); double t67543 = (2.0 + (2.0 * num(({ const Value t67540[] = {Value(6.0)}; call(h4_35097, undefined, t67540, uint32_t(1)); })))); double t67544 = (0.6 + (0.5 * num(({ const Value t67541[] = {Value(7.0)}; call(h4_35097, undefined, t67541, uint32_t(1)); })))); f4087(X_35096, t67542, t67543, t67544, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_34848); });
}
return undefined;
}
// strips 108762
Value w4130(const Call& c) { (void)c;      
return Value(array());
}
// function 108781
Value w4143(const Call& c) { (void)c;   const Value r_35177 = c.fn->held_()[0]; const Value q2_35176 = c.fn->held_()[1];  Value x_35181 = c[0]; Value y_35182 = c[1]; 
return Value(({ double t67707 = (num(x_35181) - num(y_35182)); (t67707 * Jsign(({ Value t67706 = element(r_35177, 1.0); (num(t67706) - num(element(q2_35176, 1.0))); }))); }));
}
// function 109060
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35379 = c.fn->held_()[0]; const bool fuel2_35388 = truthy(c.fn->held_()[1]); const Value sc_35377 = c.fn->held_()[2]; const Value out10_35381 = c.fn->held_()[3];  Value s2_35425 = c[0]; 
double d_35426 = (num(s2_35425) - num(get(i_35379, NM(77), SITE(41816)))); double z_35427 = (30.0 - num(({ const Value t68023[] = {Value(d_35426)}; call(G.tarmac_1167, undefined, t68023, uint32_t(1)); })));
return ((less(Value(z_35427), add(f4166(s2_35425, sc_35377, out10_35381), Value(0.3)), 0) || (fuel2_35388 && less(({ const Value t68024[] = {Value(d_35426)}; call(G.abs9_3619, undefined, t68024, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_35427 - 0.35)));
}
// H6 109192
Value f4180(double q2_35551, Value up6_35455, Value m3_35458, double o_35547) { 
return ({ const Value t68175[] = {add(m3_35458, Value(f4179(q2_35551))), Value(o_35547)}; call(up6_35455, undefined, t68175, uint32_t(2)); });
}
// function 111406
Value w4236(const Call& c) { (void)c;     Value q2_35913 = c[0]; 
return Value((Jround((num(element(q2_35913, 1.0)) * 20.0)) / 20.0));
}
// w 111435
Value f4244(Value x_35962, double ha_35952, double hb_35953, Value a2_35950, Value b_35951) { Globals& G = *now_; 
return ({ const Value t69414[] = {Value(ha_35952), Value(hb_35953), ({ const Value t69415[] = {Value(({ double t69416 = (num(x_35962) - num(a2_35950)); (t69416 / (num(b_35951) - num(a2_35950))); }))}; call(G.clamp4_224, undefined, t69415, uint32_t(1)); })}; call(G.mix3_225, undefined, t69414, uint32_t(3)); });
}
// function 111545
Value w4278(const Call& c) { (void)c;     Value a2_36122 = c[0]; Value b_36123 = c[1]; 
return Value((num(a2_36122) - num(b_36123)));
}
// at15 112040
Value f4356(Value x_36587, Value b_36588, Value off3_36567, Value sg_36571, Value cols2_36573, Value sc_36563, Value M7_36572, Value out10_36565) { Globals& G = *now_; 
Value p_36589 = f4355(x_36587, cols2_36573, sc_36563, M7_36572, sg_36571, out10_36565); Value o_36590 = ({ const Value t70139[] = {p_36589, ({ Value t70141 = ({ const Value t70140[] = {p_36589}; call(off3_36567, undefined, t70140, uint32_t(1)); }); add(t70141, Value((num(sg_36571) * num(b_36588)))); })}; call(G.bow2_3387, undefined, t70139, uint32_t(2)); });
return listed({({ Value t70142 = get(p_36589, NM(7), SITE(43641)); add(t70142, Value((num(get(p_36589, NM(154), SITE(43642))) * num(o_36590)))); }), ({ Value t70143 = get(p_36589, NM(133), SITE(43643)); add(t70143, Value((num(get(p_36589, NM(140), SITE(43644))) * num(o_36590)))); })});
}
Value w4356(const Call& c) { (void)c; const Value off3_36567 = c.fn->held_()[0]; const Value sg_36571 = c.fn->held_()[1]; const Value cols2_36573 = c.fn->held_()[2]; const Value sc_36563 = c.fn->held_()[3]; const Value M7_36572 = c.fn->held_()[4]; const Value out10_36565 = c.fn->held_()[5]; return Value(f4356(c[0], c[1], off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572, out10_36565)); }
// Y 112927
double f4415(Value y_36961, Value d_36962, Value V4_36941) { 
return ({ double t70867 = ({ Value t70865 = get(V4_36941, NM(8), SITE(44191)); (num(t70865) - ({ Value t70864 = get(V4_36941, NM(675), SITE(44192)); (num(t70864) * (1.0 - f4414(d_36962))); })); }); (t70867 - ({ double t70866 = (num(y_36961) * num(get(V4_36941, NM(250), SITE(44193)))); (t70866 * f4414(d_36962)); })); });
}
// prof 117489
Value f4702(Value z_38694, Value O2_38634, Value len2_38403, Box* topH_38438, Value base10_38638, Value E2_38391, Box* hem_38643, Value roof5_38639, Value bay4_38640) { Globals& G = *now_; 
const Value t74080 = listOf(({ const Value t74077 = O2_38634; ({ const Value t74078[] = {({ const Value t74079[] = {z_38694, Value(1.0), Value((num(len2_38403) - 1.0))}; call(G.clamp4_224, undefined, t74079, uint32_t(3)); })}; invoke(t74077, NM(53), SITE(46080), t74078, uint32_t(1)); }); })); Value t_38695 = element(t74080, 0.0); Value b_38696 = element(t74080, 1.0);
(void)(t_38695 = ({ const Value t74085 = ({ Value t74082; t74082 = ({ const Value t74083 = topH_38438->v; if (t74083.none()) goto L74081; ({ const Value t74084[] = {z_38694}; call(t74083, undefined, t74084, uint32_t(1)); }); }); L74081: t74082; }); !t74085.none() ? t74085 : t_38695; }));
(void)(b_38696 = Value(Jmax(num(base10_38638), ({ Value t74086 = b_38696; Jmin(num(t74086), (num(t_38695) - 6.0)); }))));
if (truthy(({ const Value t74089 = get(E2_38391, NM(682), SITE(46081)); !truthy(t74089) ? t74089 : Value(less(z_38694, element(({ const Value t74087 = get(E2_38391, NM(682), SITE(46082)); ({ const Value t74088[] = {Value((-1.0))}; invoke(t74087, NM(53), SITE(46083), t74088, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_38696 = Value(({ double t74091 = (num(t_38695) - 6.0); Jmin(t74091, num(({ const Value t74090[] = {get(E2_38391, NM(682), SITE(46084)), z_38694}; call(G.line4_3893, undefined, t74090, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74092 = hem_38643->v; !truthy(t74092) ? t74092 : Value(less(z_38694, add(element(hem_38643->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_38696 = ({ const Value t74093[] = {Value(({ Value t74094 = b_38696; Jmin(num(t74094), num(element(hem_38643->v, 1.0))); })), b_38696, ({ const Value t74095[] = {Value(((num(z_38694) - num(element(hem_38643->v, 0.0))) / 26.0))}; call(G.clamp4_224, undefined, t74095, uint32_t(1)); })}; call(G.mix3_225, undefined, t74093, uint32_t(3)); }));
}
}
(void)(t_38695 = Value(Jmin(({ Value t74096 = t_38695; Jmax(num(t74096), num(add(b_38696, Value(5.0)))); }), num(roof5_38639))));
if (truthy(({ const Value t74099 = get(E2_38391, NM(1173), SITE(46085)); !truthy(t74099) ? t74099 : Value(less(z_38694, element(({ const Value t74097 = get(E2_38391, NM(1173), SITE(46086)); ({ const Value t74098[] = {Value((-1.0))}; invoke(t74097, NM(53), SITE(46087), t74098, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_38695 = Value(({ Value t74102 = t_38695; Jmin(num(t74102), ({ Value t74101 = add(b_38696, Value(5.0)); Jmax(num(t74101), num(({ const Value t74100[] = {get(E2_38391, NM(1173), SITE(46088)), z_38694}; call(G.line4_3893, undefined, t74100, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74104 = ({ const Value t74103 = get(E2_38391, NM(203), SITE(46089)); !truthy(t74103) ? t74103 : Value(less(z_38694, element(get(E2_38391, NM(203), SITE(46090)), 0.0), 1)); }); !truthy(t74104) ? t74104 : Value(less(z_38694, element(get(E2_38391, NM(203), SITE(46091)), 1.0), 0)); }))) {
(void)(t_38695 = Value(({ Value t74105 = t_38695; Jmax(num(t74105), num(element(get(E2_38391, NM(203), SITE(46092)), 2.0))); })));
}
if (truthy(({ const Value t74107 = ({ const Value t74106 = bay4_38640; !truthy(t74106) ? t74106 : Value(less(z_38694, element(bay4_38640, 0.0), 1)); }); !truthy(t74107) ? t74107 : Value(less(z_38694, element(bay4_38640, 1.0), 0)); }))) {
(void)(t_38695 = Value(({ Value t74108 = t_38695; Jmin(num(t74108), num(get(get(E2_38391, NM(1836), SITE(46093)), NM(13), SITE(46094)))); })));
}
return listed({t_38695, b_38696});
}
// function 117515
Value w4707(const Call& c) { (void)c;     Value t_38721 = c[0]; 
return Value((-num(t_38721)));
}
// function 117681
Value w4753(const Call& c) { (void)c;     Value p_38891 = c[0]; 
return p_38891;
}
// front 118844
Value w4853(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39478 = c.fn->held_()[0]; const Value low9_39482 = c.fn->held_()[1]; const Value s2_39479 = c.fn->held_()[2];  Value P15_39486 = c[0]; 
for (Walk t74971(({ const Value t74972 = get(q2_39478, NM(1857), SITE(46478)); truthy(t74972) ? t74972 : get(q2_39478, NM(147), SITE(46479)); })); t74971.next();) { Value t_39487 = t74971.now();
(void)({ const Value t74973 = P15_39486; ({ Arr* t74974 = array(1); spread(t74974, t_39487); const Value t74974r = invoke(t74973, NM(568), SITE(46480), t74974->a, uint32_t(t74974->n)); keep(t74974); t74974r; }); });
}
if (truthy(element(({ const Value t74975 = get(q2_39478, NM(1857), SITE(46481)); truthy(t74975) ? t74975 : get(q2_39478, NM(147), SITE(46482)); }), 0.0))) {
(void)({ const Value t74976[] = {P15_39486, Value(({ Value t74979 = element(element(({ const Value t74977 = get(q2_39478, NM(1857), SITE(46483)); truthy(t74977) ? t74977 : get(q2_39478, NM(147), SITE(46484)); }), 0.0), 0.0); (num(t74979) - (num(element(element(({ const Value t74978 = get(q2_39478, NM(1857), SITE(46485)); truthy(t74978) ? t74978 : get(q2_39478, NM(147), SITE(46486)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t74980 = get(q2_39478, NM(439), SITE(46487)); !t74980.none() ? t74980 : Value((num(low9_39482) - 8.0)); }), ({ const Value t74981 = get(q2_39478, NM(900), SITE(46488)); !t74981.none() ? t74981 : Value(12.0); })}; call(G.below2_3914, undefined, t74976, uint32_t(4)); });
}
(void)({ Value t74983; t74983 = ({ const Value t74984 = q2_39478; const Value t74985 = get(t74984, NM(475), SITE(46489)); if (t74985.none()) goto L74982; ({ const Value t74986[] = {P15_39486, Value(0.0)}; call(t74985, t74984, t74986, uint32_t(2)); }); }); L74982: t74983; });
(void)({ const Value t74987 = P15_39486; ({ const Value t74988[] = {({ const Value t74989[] = {s2_39479}; call(G.shell2_3905, undefined, t74989, uint32_t(1)); }), get(q2_39478, NM(188), SITE(46490))}; invoke(t74987, NM(196), SITE(46491), t74988, uint32_t(2)); }); });
(void)({ const Value t74990[] = {P15_39486, ({ const Value t74991[] = {s2_39479}; call(G.shell2_3905, undefined, t74991, uint32_t(1)); }), Value(function(w4854, "", 0, {q2_39478, P15_39486}, 2))}; call(G.inside10_3907, undefined, t74990, uint32_t(3)); });
(void)f4821(P15_39486, s2_39479, ({ const Value t74992 = get(q2_39478, NM(158), SITE(46492)); !t74992.none() ? t74992 : Value(0.35); }));
(void)({ const Value t74993 = q2_39478; ({ const Value t74994[] = {P15_39486}; invoke(t74993, NM(561), SITE(46493), t74994, uint32_t(1)); }); });
if (truthy(get(q2_39478, NM(1718), SITE(46494)))) {
(void)({ Arr* t74995 = array(4); t74995->push(P15_39486); spread(t74995, ({ const Value t74996 = get(q2_39478, NM(1718), SITE(46495)); ({ const Value t74997[] = {Value(0.0), Value(4.0)}; invoke(t74996, NM(226), SITE(46496), t74997, uint32_t(2)); }); })); t74995->push(Value(false)); t74995->push(element(get(q2_39478, NM(1718), SITE(46497)), 4.0)); const Value t74995r = call(G.bigear_3945, undefined, t74995->a, uint32_t(t74995->n)); keep(t74995); t74995r; });
}
if (!equal(get(q2_39478, NM(221), SITE(46498)), Value(0.0))) {
(void)({ const Value t74998 = P15_39486; ({ const Value t74999[] = {({ const Value t75000[] = {s2_39479}; call(G.shell2_3905, undefined, t75000, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t74998, NM(198), SITE(46499), t74999, uint32_t(4)); }); });
}
(void)({ Value t75002; t75002 = ({ const Value t75003 = q2_39478; const Value t75004 = get(t75003, NM(499), SITE(46500)); if (t75004.none()) goto L75001; ({ const Value t75005[] = {P15_39486, Value(0.0)}; call(t75004, t75003, t75005, uint32_t(2)); }); }); L75001: t75002; });
return undefined;
}
// cabface 120576
Value f4871(Value P15_39565, Value q2_39566) { Globals& G = *now_; 
const Value t75250 = q2_39566; needObject(t75250); Value x_39567 = get(t75250, NM(7), SITE(46590)); Value foot8_39568 = get(t75250, NM(203), SITE(46591)); Value scr_39569 = get(t75250, NM(1853), SITE(46592)); Value c2_39570 = ({ const Value t75252 = get(q2_39566, NM(566), SITE(46593)); truthy(t75252) ? t75252 : ({ const Value t75251[] = {listed({Value(((-num(x_39567)) + 3.0)), foot8_39568, Value(4.0)}), listed({Value((num(x_39567) - 3.0)), foot8_39568, Value(4.0)}), listed({x_39567, add(foot8_39568, Value(24.0)), Value(8.0)}), listed({x_39567, Value((num(element(scr_39569, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_39567) - 5.0)), add(element(scr_39569, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_39567) - 13.0)), get(q2_39566, NM(13), SITE(46594)), Value(12.0)}), listed({Value(((-num(x_39567)) + 13.0)), get(q2_39566, NM(13), SITE(46595)), Value(12.0)}), listed({Value(((-num(x_39567)) + 5.0)), add(element(scr_39569, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_39567))), Value((num(element(scr_39569, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_39567))), add(foot8_39568, Value(24.0)), Value(8.0)})}; call(G.pp_3899, undefined, t75251, uint32_t(10)); }); }); Value col_39571 = ({ const Value t75253 = get(q2_39566, NM(282), SITE(46596)); truthy(t75253) ? t75253 : TX(1499); });
if (!equal(get(q2_39566, NM(566), SITE(46597)), Value(0.0))) {
{
(void)({ const Value t75254 = P15_39565; ({ const Value t75255[] = {c2_39570, col_39571}; invoke(t75254, NM(196), SITE(46598), t75255, uint32_t(2)); }); });
(void)({ const Value t75256 = P15_39565; ({ const Value t75257[] = {c2_39570, foot8_39568, get(q2_39566, NM(13), SITE(46599)), listed({listed({Value(0.0), G.SH_3908, Value(0.5)}), listed({Value(0.3), G.SH_3908, Value(0.05)}), listed({Value(0.42), G.SH_3908, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75256, NM(251), SITE(46600), t75257, uint32_t(4)); }); });
(void)({ const Value t75258 = P15_39565; ({ const Value t75259[] = {c2_39570, Value((-num(x_39567))), x_39567, listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.08), G.SH_3908, Value(0.08)}), listed({Value(0.16), G.SH_3908, Value(0.0)}), listed({Value(0.84), G.SH_3908, Value(0.0)}), listed({Value(0.92), G.SH_3908, Value(0.08)}), listed({Value(1.0), G.SH_3908, Value(0.4)})})}; invoke(t75258, NM(1846), SITE(46601), t75259, uint32_t(4)); }); });
(void)({ const Value t75260 = P15_39565; ({ const Value t75261[] = {c2_39570, Value(0.6), TX(2550), Value(0.6)}; invoke(t75260, NM(198), SITE(46602), t75261, uint32_t(4)); }); });
}
}
(void)({ const Value t75262 = P15_39565; ({ const Value t75263[] = {({ const Value t75264[] = {Value((num(element(scr_39569, 0.0)) - 13.0)), Value((num(element(scr_39569, 1.0)) - 1.0)), Value((num(element(scr_39569, 0.0)) - 1.0)), add(element(scr_39569, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3902, undefined, t75264, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t75262, NM(196), SITE(46603), t75263, uint32_t(3)); }); });
(void)({ Value t75269 = ({ const Value t75265 = get(q2_39566, NM(109), SITE(46604)); truthy(t75265) ? t75265 : TX(12); }); f4855(P15_39565, scr_39569, t75269, made(SHAPE(697), {({ const Value t75267 = get(q2_39566, NM(832), SITE(46605)); !t75267.none() ? t75267 : ({ const Value t75266[] = {element(scr_39569, 0.0), element(scr_39569, 2.0), Value(0.5)}; call(G.I_3898, undefined, t75266, uint32_t(3)); }); }), Value((num(element(scr_39569, 1.0)) * 0.56)), ({ const Value t75268 = get(q2_39566, NM(1682), SITE(46606)); truthy(t75268) ? t75268 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_39566, NM(20), SITE(46607)))) {
(void)({ const Value t75270 = P15_39565; ({ const Value t75271[] = {glue({TX(2573), element(scr_39569, 0.0), TX(2575), element(scr_39569, 2.0)}), Value(2.6), TX(1477), Value(1.0)}; invoke(t75270, NM(198), SITE(46608), t75271, uint32_t(4)); }); });
}
for (Walk t75272(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t75272.next();) { Value a2_39578 = t75272.now();
(void)({ const Value t75273 = P15_39565; ({ const Value t75274[] = {glue({TX(1694), ({ const Value t75275[] = {Value((num(element(scr_39569, 1.0)) * num(a2_39578)))}; call(G.N4_3897, undefined, t75275, uint32_t(1)); }), TX(1), Value((num(element(scr_39569, 0.0)) - 5.0)), TX(2547), ({ const Value t75276[] = {Value(({ Value t75277 = element(scr_39569, 1.0); (num(t75277) * num(add(a2_39578, Value(0.52)))); }))}; call(G.N4_3897, undefined, t75276, uint32_t(1)); }), TX(1), add(element(scr_39569, 0.0), Value(3.0))}), Value(1.2), TX(1477), Value(0.95)}; invoke(t75273, NM(198), SITE(46609), t75274, uint32_t(4)); }); });
}
if (truthy(get(q2_39566, NM(1862), SITE(46610)))) {
{
const Value t75278 = listOf(get(q2_39566, NM(1862), SITE(46611))); Value y02_39579 = element(t75278, 0.0); Value y12_39580 = element(t75278, 1.0); Value w0_39581 = element(t75278, 2.0); Value w1_39582 = element(t75278, 3.0); Value t75279 = element(t75278, 4.0); if (t75279.undef()) t75279 = Value(4.0); Value n3_39583 = t75279; Value d_39584 = ({ const Value t75280[] = {y02_39579, w0_39581, y12_39580, w1_39582, Value(5.0)}; call(G.pan2_3902, undefined, t75280, uint32_t(5)); });
(void)({ const Value t75281[] = {P15_39565, d_39584, y02_39579, y12_39580}; call(G.hole2_3925, undefined, t75281, uint32_t(4)); });
{ double i_39585 = 0.0;
for (; less(Value(i_39585), n3_39583, 0); (i_39585 = (i_39585 + 1.0))) {
{
Value y_39586 = ({ const Value t75283[] = {y02_39579, y12_39580, Value(((i_39585 + 0.5) / num(n3_39583)))}; call(G.I_3898, undefined, t75283, uint32_t(3)); }); double h4_39587 = (((num(y12_39580) - num(y02_39579)) / num(n3_39583)) * 0.3); double w_39588 = (num(({ const Value t75284[] = {w0_39581, w1_39582, Value(((i_39585 + 0.5) / num(n3_39583)))}; call(G.I_3898, undefined, t75284, uint32_t(3)); })) - 3.0); Value b_39589 = ({ const Value t75285[] = {Value((-w_39588)), Value((num(y_39586) - h4_39587)), Value(w_39588), add(y_39586, Value(h4_39587)), Value(1.5)}; call(G.bx_3900, undefined, t75285, uint32_t(5)); });
(void)({ const Value t75286 = P15_39565; ({ const Value t75287[] = {b_39589, ({ const Value t75288 = get(q2_39566, NM(1863), SITE(46612)); truthy(t75288) ? t75288 : TX(2555); })}; invoke(t75286, NM(196), SITE(46613), t75287, uint32_t(2)); }); });
(void)({ const Value t75289 = P15_39565; ({ const Value t75290[] = {b_39589, Value((num(y_39586) - h4_39587)), add(y_39586, Value(h4_39587)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75289, NM(251), SITE(46614), t75290, uint32_t(4)); }); });
}
} }
(void)({ const Value t75291 = P15_39565; ({ const Value t75292[] = {d_39584, Value(0.8), TX(1477), Value(0.7)}; invoke(t75291, NM(198), SITE(46615), t75292, uint32_t(4)); }); });
}
}
const Value t75293 = listOf(get(q2_39566, NM(1109), SITE(46616))); Value b0_39572 = element(t75293, 0.0); Value b1_39573 = element(t75293, 1.0); Value t75294 = element(t75293, 2.0); if (t75294.undef()) t75294 = TX(2555); Value kind3_39574 = t75294; Value B13_39575 = ({ const Value t75295[] = {Value(((-num(x_39567)) - 1.0)), b0_39572, add(x_39567, Value(1.0)), b1_39573, Value(6.0)}; call(G.bx_3900, undefined, t75295, uint32_t(5)); }); const Value t75296 = listOf(element(G.COLB_3913, kind3_39574)); Value lo_39576 = element(t75296, 0.0); Value hi_39577 = element(t75296, 1.0);
if (equal(kind3_39574, TX(1499))) {
(void)({ const Value t75297 = P15_39565; ({ const Value t75298[] = {B13_39575, col_39571}; invoke(t75297, NM(196), SITE(46617), t75298, uint32_t(2)); }); });
} else {
(void)({ const Value t75299 = P15_39565; ({ const Value t75300[] = {B13_39575, lo_39576}; invoke(t75299, NM(196), SITE(46618), t75300, uint32_t(2)); }); });
}
(void)({ const Value t75301 = P15_39565; ({ const Value t75302[] = {B13_39575, b0_39572, b1_39573, (equal(kind3_39574, TX(1476)) ? listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.35), TX(1477), Value(0.1)}), listed({Value(0.55), hi_39577, Value(0.9)}), listed({Value(0.8), hi_39577, Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.8)})}) : listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})}))}; invoke(t75301, NM(251), SITE(46619), t75302, uint32_t(4)); }); });
(void)({ const Value t75303 = P15_39565; ({ const Value t75304[] = {B13_39575, Value((-num(x_39567))), x_39567, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.08), TX(1477), Value(0.0)}), listed({Value(0.92), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t75303, NM(1846), SITE(46620), t75304, uint32_t(4)); }); });
(void)({ const Value t75305 = P15_39565; ({ const Value t75306[] = {B13_39575, Value(0.6), TX(1477), Value(0.6)}; invoke(t75305, NM(198), SITE(46621), t75306, uint32_t(4)); }); });
(void)({ const Value t75307 = q2_39566; ({ const Value t75308[] = {P15_39565}; invoke(t75307, NM(273), SITE(46622), t75308, uint32_t(1)); }); });
if (!equal(get(q2_39566, NM(1855), SITE(46623)), Value(0.0))) {
(void)({ const Value t75309[] = {P15_39565, add(b0_39572, Value(9.0)), ({ const Value t75310 = get(q2_39566, NM(1855), SITE(46624)); truthy(t75310) ? t75310 : TX(2572); })}; call(G.plate5_7050, undefined, t75309, uint32_t(3)); });
}
if (truthy(get(q2_39566, NM(1864), SITE(46625)))) {
{
Value d_39590 = ({ const Value t75311[] = {Value((num(element(scr_39569, 2.0)) - 12.0)), add(element(scr_39569, 1.0), Value(1.0)), add(element(scr_39569, 2.0), Value(8.0)), Value((num(element(scr_39569, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3902, undefined, t75311, uint32_t(7)); });
(void)({ const Value t75312 = P15_39565; ({ const Value t75313[] = {d_39590, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t75312, NM(196), SITE(46626), t75313, uint32_t(3)); }); });
(void)({ const Value t75314 = P15_39565; ({ const Value t75315[] = {d_39590, Value((num(element(scr_39569, 2.0)) - 12.0)), add(element(scr_39569, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t75314, NM(251), SITE(46627), t75315, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136296
Value w4927(const Call& c) { (void)c;     Value h4_39890 = c[0]; 
return listed({add(get(h4_39890, NM(120), SITE(46974)), Value(20.0)), Value((num(get(h4_39890, NM(121), SITE(46975))) - 20.0))});
}
// function 141721
Value w4975(const Call& c) { Globals& G = *now_; (void)c;     Value n3_40320 = c[0]; 
return Value(Jround(num(({ const Value t76980[] = {n3_40320, Value(0.0), Value(255.0)}; call(G.clamp17_4485, undefined, t76980, uint32_t(3)); }))));
}
// function 147051
Value w5045(const Call& c) { Globals& G = *now_; (void)c;   const double top3_40803 = num(c.fn->held_()[0]); const Value G17_40794 = c.fn->held_()[1];  Value p2_40819 = c[0]; Value w_40820 = c[1]; 
return Value(({ double t77940 = (num(w_40820) * top3_40803); (t77940 * (1.0 + ({ double t77939 = (num(get(G17_40794, NM(672), SITE(48277))) - 1.0); (t77939 * num(({ const Value t77938[] = {Value(((num(p2_40819) - num(get(G17_40794, NM(1913), SITE(48278)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t77938, uint32_t(3)); }))); }))); }));
}
// much2 150544
Value f5068(Value k_40949, Value said_40928) { 
return lengthOf(({ const Value t78148 = said_40928; ({ const Value t78149[] = {Value(function(w5069, "", 1, {k_40949}, 2))}; invoke(t78148, NM(52), SITE(48375), t78149, uint32_t(1)); }); }), SITE(48376));
}
// function 156686
Value w5130(const Call& c) { (void)c;   Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41263 = c.fn->held_()[2]; const Value x_41266 = c.fn->held_()[3]; const Value off3_41273 = c.fn->held_()[4]; const Value s2_41262 = c.fn->held_()[5]; Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41083 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_41274 = c[0]; 
return ({ const Value t78812[] = {(equal(h4_41274, TX(2925)) ? TX(2924) : get(element(HANDS2_41050->v, h4_41274), NM(64), SITE(49079))), listed({TX(181), get(c2_41263, NM(49), SITE(49080)), get(x_41266, NM(49), SITE(49081)), h4_41274}), made(SHAPE(754), {f5152(x_41266, h4_41274, round53_41082, HANDS2_41050), (equal(h4_41274, TX(2925)) ? get(x_41266, NM(2013), SITE(49082)) : Value(0.0)), Value(1.0), off3_41273, (equal(h4_41274, TX(2925)) ? glue({TX(2872), Value(Jround((num(f5151(s2_41262, c2_41263, x_41266, h4_41274, clamp54_41083, HANDS2_41050)) * 100.0))), TX(2926)}) : (equal(h4_41274, TX(2929)) ? TX(2927) : TX(2928)))})}; call(ch2_41068->v, undefined, t78812, uint32_t(3)); });
}
// sellengine 156481
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; const Value need3_41058 = c.fn->held_()[1]; Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41405 = c[0]; Value eid_41406 = c[1]; 
(void)({ const Value t79173[] = {s2_41405}; call(free4_41087, undefined, t79173, uint32_t(1)); });
Value e_41407 = ({ const Value t79174 = f5134(s2_41405); ({ const Value t79175[] = {Value(function(w5181, "", 1, {eid_41406}, 2))}; invoke(t79174, NM(370), SITE(49406), t79175, uint32_t(1)); }); });
(void)({ const Value t79176[] = {e_41407, TX(2969)}; call(need3_41058, undefined, t79176, uint32_t(2)); });
Value v_41408 = f5153(e_41407, round53_41082);
(void)({ const Value t79177[] = {s2_41405, v_41408, TX(2964)}; call(pay2_41055->v, undefined, t79177, uint32_t(3)); });
(void)({ Value t79181 = get(s2_41405, NM(1112), SITE(49408)); ({ const Value t79180 = ({ const Value t79178 = f5134(s2_41405); ({ const Value t79179[] = {Value(function(w5182, "", 1, {e_41407}, 2))}; invoke(t79178, NM(52), SITE(49407), t79179, uint32_t(1)); }); }); set(t79181, NM(2025), t79180, SITE(49409)); t79180; }); });
(void)({ const Value t79182[] = {s2_41405, glue({TX(2983), get(({ Value t79183 = G.KITS_94; element(t79183, get(e_41407, NM(158), SITE(49410))); }), NM(95), SITE(49411)), TX(2984), ({ const Value t79184[] = {v_41408}; call(money2_41081->v, undefined, t79184, uint32_t(1)); }), TX(2985)})}; call(note2_41054->v, undefined, t79182, uint32_t(2)); });
return undefined;
}
// function 156703
Value w5205(const Call& c) { (void)c;     Value t2_41453 = c[0]; 
return made(SHAPE(745), {get(t2_41453, NM(64), SITE(49515)), get(t2_41453, NM(37), SITE(49516)), Value(array())});
}
// function 158446
Value w5293(const Call& c) { (void)c;   const Value id2_41778 = c.fn->held_()[0];  Value g_41779 = c[0]; 
return Value(equal(get(g_41779, NM(1800), SITE(50237)), id2_41778));
}
// floor9 161503
Value f5503(Value c2_42483, double h4_42484, Value p2_42472, double x02_42466, double y02_42467, double W9_42464) { if (missing(h4_42484)) h4_42484 = 0.062; 
return ({ const Value t83056 = p2_42472; ({ const Value t83057[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(h4_42484), c2_42483, Value(0.0)}; invoke(t83056, NM(152), SITE(53097), t83057, uint32_t(6)); }); });
}
// function 163293
Value w5671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43016 = c.fn->held_()[0];  Value p2_43116 = c[0]; 
return ({ const Value t84378[] = {p2_43116, made(SHAPE(898), {get(s2_43016, NM(291), SITE(53880))})}; call(G.covered_5288, undefined, t84378, uint32_t(2)); });
}
// view 166066
Value w5872(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43726 = c.fn->held_()[0];  Value t_43729 = c[0]; 
return (less(t_43729, Value(7.2), 0) ? listed({Value((num(X_43726) - 0.1)), Value(1.0), ({ const Value t86304[] = {Value(1.5), Value(1.75), ({ const Value t86305[] = {t_43729, Value(0.0), Value(6.0)}; call(G.S19_5401, undefined, t86305, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86304, uint32_t(3)); })}) : (less(t_43729, Value(12.2), 0) ? listed({({ const Value t86306[] = {add(X_43726, Value(0.16)), add(X_43726, Value(0.34)), ({ const Value t86307[] = {t_43729, Value(9.6), Value(10.8)}; call(G.S19_5401, undefined, t86307, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86306, uint32_t(3)); }), ({ const Value t86308[] = {Value(1.02), Value(0.66), ({ const Value t86309[] = {t_43729, Value(9.6), Value(10.8)}; call(G.S19_5401, undefined, t86309, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86308, uint32_t(3)); }), ({ const Value t86310[] = {Value(5.4), Value(5.8), ({ const Value t86311[] = {t_43729, Value(9.6), Value(10.8)}; call(G.S19_5401, undefined, t86311, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86310, uint32_t(3)); })}) : listed({X_43726, Value(1.0), Value(1.7)})));
}
// view 166328
Value w5935(const Call& c) { (void)c;   const double mid5_43932 = num(c.fn->held_()[0]); const Value G17_43926 = c.fn->held_()[1];  Value t_43933 = c[0]; 
return ((less(t_43933, Value(4.2), 0) || less(t_43933, Value(8.4), 1)) ? listed({Value(mid5_43932), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_43926, NM(563), SITE(55100))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 166474
Value w5991(const Call& c) { (void)c;   const Value P15_44072 = c.fn->held_()[0];  Value p_44097 = c[0]; 
(void)({ const Value t86895 = p_44097; ({ const Value t86896[] = {glue({TX(1694), Value((num(get(P15_44072, NM(12), SITE(55304))) - 0.2)), TX(4473), Value((num(get(P15_44072, NM(154), SITE(55305))) - 2.7)), TX(4474), Value((num(get(P15_44072, NM(154), SITE(55306))) - 1.9)), TX(4475), get(P15_44072, NM(154), SITE(55307)), TX(4476), add(get(P15_44072, NM(315), SITE(55308)), Value(1.0)), TX(4477), Value((num(get(P15_44072, NM(12), SITE(55309))) - 0.2)), TX(3739)}), TX(4478), Value(0.0)}; invoke(t86895, NM(232), SITE(55310), t86896, uint32_t(3)); }); });
return undefined;
}
// passes 166581
Value f6016(Value G17_44160, double a2_44161, double b_44162, double c2_44163, double d_44164) { 
Value x02_44165 = get(G17_44160, NM(563), SITE(55429)); Value x12_44166 = get(G17_44160, NM(561), SITE(55430)); double go4_44167 = Jmin((num(get(G17_44160, NM(58), SITE(55431))) * 0.74), (2.35 * (b_44162 - a2_44161))); double top3_44168 = Jmin(({ Value t87104 = get(G17_44160, NM(444), SITE(55432)); (num(t87104) - (truthy(get(G17_44160, NM(87), SITE(55433))) ? 0.3 : 0.2)); }), 1.72); double low9_44169 = Jmax(num(add(get(G17_44160, NM(557), SITE(55434)), Value(0.16))), 0.5); double m3_44170 = ((top3_44168 + low9_44169) / 2.0); Value tall2_44171 = (less(get(G17_44160, NM(444), SITE(55436)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44160, NM(444), SITE(55435)), Value(0.3))); Value from3_44172 = add(x02_44165, Value((equal(get(G17_44160, NM(56), SITE(55439)), TX(1339)) ? (num(get(G17_44160, NM(58), SITE(55437))) * 0.29) : ((num(get(G17_44160, NM(58), SITE(55438))) - go4_44167) * 0.1)))); double back5_44173 = (num(x12_44166) - (go4_44167 * 0.98));
return made(SHAPE(977), {Value(top3_44168), Value(low9_44169), Value(function(w6017, "at", 1, {Value(b_44162), Value(a2_44161), from3_44172, Value(go4_44167), Value(top3_44168), G17_44160, x02_44165, x12_44166, tall2_44171, Value(m3_44170), Value(c2_44163), Value(d_44164), Value(back5_44173), Value(low9_44169)}, 0))});
}
// view 166668
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44237 = c.fn->held_()[0]; const double B13_44240 = num(c.fn->held_()[1]);  Value t_44256 = c[0]; 
return listed({({ Value t87180 = get(G17_44237, NM(154), SITE(55515)); add(t87180, Value((less(t_44256, Value(B13_44240), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t87182 = ({ const Value t87181[] = {G17_44237}; call(G.close2_5448, undefined, t87181, uint32_t(1)); }); (num(t87182) * (less(t_44256, Value(B13_44240), 0) ? 1.0 : 0.88)); }))});
}
// function 169866
Value w6244(const Call& c) { (void)c;   const Value t_45115 = c.fn->held_()[0];  Value p3_45137 = c[0]; 
{ double n3_45138 = 0.0;
for (; (n3_45138 < 3.0); (n3_45138 = (n3_45138 + 1.0))) {
{
Value f3_45139 = f60(t_45115, 0.5, n3_45138, Value(3.0), undefined);
(void)({ const Value t88737 = p3_45137; ({ const Value t88738[] = {Value((0.03 * std::sin(({ double t88739 = (num(f3_45139) * 7.0); (t88739 + n3_45138); })))), Value((0.95 + (num(f3_45139) * 0.3))), Value((0.02 + (0.03 * num(f3_45139)))), glue({TX(4657), Value((0.3 * (1.0 - num(f3_45139)))), TX(21)}), Value(0.0)}; invoke(t88737, NM(137), SITE(56520), t88738, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 169925
Value w6248(const Call& c) { (void)c;   const Value c2_45150 = c.fn->held_()[0];  Value q2_45153 = c[0]; 
return Value(({ Value t88816 = get(q2_45153, NM(49), SITE(56611)); equal(t88816, ({ Value t88814; t88814 = ({ const Value t88815 = c2_45150; if (t88815.none()) goto L88813; get(t88815, NM(49), SITE(56612)); }); L88813: t88814; })); }));
}
// function 177993
Value w6306(const Call& c) { Globals& G = *now_; (void)c;     const Value t89501 = listOf(c[0]); Value k_45393 = element(t89501, 0.0); Value v_45394 = element(t89501, 1.0); 
return ({ const Value t89502 = G.host3_5878; ({ const Value t89503[] = {TX(2777), made(SHAPE(1090), {k_45393, Value((truthy(({ const Value t89506 = ({ const Value t89504 = G.MUTE_5924; ({ const Value t89505[] = {k_45393}; invoke(t89504, NM(57), SITE(57246), t89505, uint32_t(1)); }); }); !truthy(t89506) ? t89506 : call(G.mutedHere_5925, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_45394)))})}; invoke(t89502, NM(2366), SITE(57247), t89503, uint32_t(2)); }); });
}
// contains 10
Value w6389(const Call& c) { (void)c;      
return Value(false);
}
// of 66
Value w6410(const Call& c) { (void)c; Value self = c.self;    Value kind3_45681 = c[0]; Value v_45682 = c[1]; 
const Value t91214 = listOf(element(get(self, NM(581), SITE(59149)), kind3_45681)); Value k_45683 = element(t91214, 0.0); Value t91215 = element(t91214, 2.0); if (t91215.undef()) t91215 = Value(0.0); Value p_45684 = t91215;
return add(Value((num(v_45682) * num(k_45683))), p_45684);
}
// constructor 438
Value w6445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t91571 = c[0]; if (t91571.undef()) t91571 = Value(0.7); Value hz_45777 = t91571; Value t91572 = c[1]; if (t91572.undef()) t91572 = Value(6.0); Value follow3_45778 = t91572; Value t91573 = c[2]; if (t91573.undef()) t91573 = Value(60.0); Value every2_45779 = t91573; 
(void)({ const Value t91574 = hz_45777; set(self, NM(2515), t91574, SITE(59524)); t91574; });
(void)({ const Value t91575 = follow3_45778; set(self, NM(2516), t91575, SITE(59525)); t91575; });
(void)({ const Value t91576 = every2_45779; set(self, NM(319), t91576, SITE(59526)); t91576; });
(void)({ const Value t91577 = Value(object()); set(self, NM(250), t91577, SITE(59527)); t91577; });
return self;
}
// function 542
Value w6463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_45843 = c[0]; 
return ({ Value t91710; t91710 = ({ const Value t91711 = get(self, NM(2364), SITE(59641)); if (t91711.none()) goto L91709; ({ const Value t91712[] = {element(get(i_45843, NM(154), SITE(59642)), 0.0)}; invoke(t91711, NM(57), SITE(59643), t91712, uint32_t(1)); }); }); L91709: t91710; });
}
// function 753
Value w6500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_45932 = num(c.fn->held_()[0]); const Value t_45925 = c.fn->held_()[1]; const Value cw_45931 = c.fn->held_()[2]; const Value x_45926 = c.fn->held_()[3]; const Value row7_45930 = c.fn->held_()[4]; const Value h4_45928 = c.fn->held_()[5]; const double L3_45929 = num(c.fn->held_()[6]); const Value w_45927 = c.fn->held_()[7]; const double y02_45933 = num(c.fn->held_()[8]);  const Value t91952 = listOf(c[0]); Value k_45956 = element(t91952, 0.0); Value unit3_45957 = element(t91952, 2.0); Value dec_45958 = element(t91952, 3.0); Value top3_45959 = element(t91952, 4.0); Value warn_45960 = element(t91952, 5.0); Value alarm_45961 = element(t91952, 6.0); Value t91953 = element(t91952, 7.0); if (t91953.undef()) t91953 = Value(0.0); Value low9_45962 = t91953; Value t91954 = element(t91952, 8.0); if (t91954.undef()) t91954 = Value(1.0); Value mul_45963 = t91954; Value t91955 = element(t91952, 9.0); if (t91955.undef()) t91955 = Value(0.0); Value plus2_45964 = t91955; Value i_45965 = c[1]; 
const Value t91956 = listOf(f6494(i_45965, row7_45930, cw_45931, h4_45928, ch2_45932, L3_45929, w_45927, y02_45933)); Value px3_45966 = element(t91956, 0.0); Value py2_45967 = element(t91956, 1.0); double y_45968 = (num(add(py2_45967, Value(ch2_45932))) - 9.0); Value v_45969 = add(Value((num(({ const Value t91957 = element(t_45925, k_45956); !t91957.none() ? t91957 : Value(0.0); })) * num(mul_45963))), plus2_45964); double p_45971 = f6501(v_45969, low9_45962, top3_45959, cw_45931); double z_45972 = f6501((less(low9_45962, Value(0.0), 0) ? Value(0.0) : low9_45962), low9_45962, top3_45959, cw_45931); Value c2_45973 = ({ const Value t91958[] = {k_45956, v_45969, warn_45960, alarm_45961}; call(G.worry_83, undefined, t91958, uint32_t(4)); });
(void)({ const Value t91960 = ({ const Value t91959[] = {c2_45973}; call(G.still_79, undefined, t91959, uint32_t(1)); }); set(x_45926, NM(45), t91960, SITE(59890)); t91960; });
(void)({ const Value t91961 = c2_45973; set(x_45926, NM(25), t91961, SITE(59891)); t91961; });
(void)({ const Value t91962 = x_45926; ({ const Value t91963[] = {add(px3_45966, Value(Jmin(p_45971, z_45972))), Value(y_45968), Value(std::fabs((p_45971 - z_45972))), Value(2.0)}; invoke(t91962, NM(44), SITE(59892), t91963, uint32_t(4)); }); });
(void)({ const Value t91964 = get(G.C_30, NM(37), SITE(59893)); set(x_45926, NM(25), t91964, SITE(59894)); t91964; });
(void)({ const Value t91965 = x_45926; ({ const Value t91966[] = {Value((num(add(px3_45966, Value(p_45971))) - 1.0)), Value((y_45968 - 2.0)), Value(2.0), Value(6.0)}; invoke(t91965, NM(44), SITE(59895), t91966, uint32_t(4)); }); });
(void)({ Value t91971 = ({ const Value t91967[] = {({ const Value t91968 = get(self, NM(789), SITE(59896)); ({ const Value t91969[] = {k_45956, v_45969, Value((num(top3_45959) - num(low9_45962))), dec_45958}; invoke(t91968, NM(53), SITE(59897), t91969, uint32_t(4)); }); }), dec_45958}; call(G.fix_32, undefined, t91967, uint32_t(2)); }); Value t91972 = add(px3_45966, Value(1.2)); Value t91973 = ({ const Value t91970[] = {element(get(self, NM(2522), SITE(59898)), i_45965), Value(600.0)}; call(G.F_31, undefined, t91970, uint32_t(2)); }); f4(x_45926, t91971, t91972, Value((y_45968 - 5.0)), t91973, (equal(c2_45973, get(G.C_30, NM(882), SITE(59900))) ? get(G.C_30, NM(37), SITE(59899)) : c2_45973), TX(12)); });
return undefined;
}
// wide4 1133
double f6553(Value s2_46275, Value st4_46258, Value r_46251, Value fit3_46263, double H6_46269) { 
Value e_46276 = ({ const Value t92517 = get(st4_46258, NM(4), SITE(60376)); !t92517.none() ? t92517 : Value(0.6); }); Value g_46277 = ({ const Value t92518 = get(st4_46258, NM(318), SITE(60377)); !t92518.none() ? t92518 : Value(0.24); });
Value w_46278 = Value((-num(g_46277)));
for (Walk t92519(s2_46275); t92519.next();) { Value c2_46279 = t92519.now();
(void)(w_46278 = ({ Value t92521 = w_46278; add(t92521, add(((equal(c2_46279, TX(4641)) && less(({ const Value t92520 = get(st4_46258, NM(152), SITE(60378)); !t92520.none() ? t92520 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_46276) * 0.62)) : e_46276), g_46277)); }));
}
return ({ double t92524 = (num(r_46251) * num(fit3_46263)); Jmin(t92524, (num(({ Value t92523 = w_46278; add(t92523, ({ const Value t92522 = get(st4_46258, NM(147), SITE(60379)); !t92522.none() ? t92522 : Value(0.14); })); })) * H6_46269)); });
}
// back 2110
Value w6629(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2];  Value p_46769 = c[0]; Value S37_46770 = c[1]; Value D10_46771 = c[2]; 
Value W9_46772 = TX(5549); Value G17_46773 = TX(5550); Value st4_46774 = made(SHAPE(1126), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t93919 = p_46769; ({ const Value t93920[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t93921 = p_46769; ({ const Value t93922[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5551), TX(5552), TX(1761)}; invoke(t93921, NM(1092), SITE(61195), t93922, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t93919, NM(293), SITE(61196), t93920, uint32_t(5)); }); });
(void)({ const Value t93923 = p_46769; ({ const Value t93924[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5208), TX(5203), Value(1.2)}; invoke(t93923, NM(293), SITE(61197), t93924, uint32_t(5)); }); });
for (Walk t93925(listed({get(self, NM(186), SITE(61198)), get(self, NM(115), SITE(61199)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t93925.next();) { const Value t93926 = listOf(t93925.now()); Value x_46781 = element(t93926, 0.0); Value y_46782 = element(t93926, 1.0); Value r4_46783 = element(t93926, 2.0);
{
(void)({ const Value t93927 = p_46769; ({ const Value t93928[] = {x_46781, y_46782, add(r4_46783, Value(4.0)), TX(5203)}; invoke(t93927, NM(246), SITE(61200), t93928, uint32_t(4)); }); });
(void)({ const Value t93929 = p_46769; ({ const Value t93930[] = {x_46781, y_46782, add(r4_46783, Value(3.0)), Value(1.6), TX(5553)}; invoke(t93929, NM(47), SITE(61201), t93930, uint32_t(5)); }); });
(void)({ const Value t93931 = p_46769; ({ const Value t93932[] = {x_46781, y_46782, add(r4_46783, Value(1.0)), TX(268), TX(5308)}; invoke(t93931, NM(712), SITE(61202), t93932, uint32_t(5)); }); });
}
}
(void)({ const Value t93933 = p_46769; ({ const Value t93934[] = {S37_46770, Value(65.0), made(SHAPE(1152), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_46772, G17_46773, W9_46772}), TX(5554)})}; invoke(t93933, NM(2558), SITE(61203), t93934, uint32_t(3)); }); });
(void)({ const Value t93935 = p_46769; ({ const Value t93936[] = {S37_46770, get(S37_46770, NM(1126), SITE(61204)), get(S37_46770, NM(303), SITE(61205)), Value(65.5), Value(4.0), TX(5555)}; invoke(t93935, NM(929), SITE(61206), t93936, uint32_t(6)); }); });
(void)({ const Value t93937 = p_46769; ({ const Value t93938[] = {S37_46770, Value(47.0), Value(13.0), W9_46772, made(SHAPE(1153), {st4_46774, TX(5556)})}; invoke(t93937, NM(2559), SITE(61207), t93938, uint32_t(5)); }); });
(void)({ const Value t93939 = p_46769; ({ const Value t93940[] = {add(TX(5466), get(S37_46770, NM(2560), SITE(61208))), Value(0.0), Value(14.0), Value(7.0), G17_46773, made(SHAPE(1156), {Value(46.0)})}; invoke(t93939, NM(103), SITE(61209), t93940, uint32_t(6)); }); });
const Value t93941 = listOf(get(self, NM(115), SITE(61210))); Value a2_46775 = element(t93941, 0.0); Value b_46776 = element(t93941, 1.0); Value r_46777 = element(t93941, 2.0);
(void)({ const Value t93942[] = {p_46769, a2_46775, b_46776, r_46777, Value(400.0), made(SHAPE(1178), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_46774, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_46227, undefined, t93942, uint32_t(6)); });
(void)({ const Value t93943 = p_46769; ({ const Value t93944[] = {get(U2_46208, NM(140), SITE(61211)), a2_46775, Value((num(b_46776) - 13.0)), Value(6.6), G17_46773}; invoke(t93943, NM(103), SITE(61212), t93944, uint32_t(5)); }); });
const Value t93945 = listOf(get(self, NM(186), SITE(61213))); Value l_46778 = element(t93945, 0.0); Value m3_46779 = element(t93945, 1.0); Value q2_46780 = element(t93945, 2.0);
(void)({ const Value t93946 = listed({listed({TX(5180), TX(988), TX(1938), Value((-148.0)), Value(76.0)}), listed({TX(5176), TX(1940), TX(1674), Value((-38.0)), Value(76.0)}), listed({TX(3880), TX(10), TX(5189), Value(72.0), Value(76.0)})}); ({ const Value t93947[] = {Value(function(w6630, "", 2, {clk2_46197, p_46769, W9_46772, l_46778, q2_46780, m3_46779, G17_46773}, 2))}; invoke(t93946, NM(21), SITE(61214), t93947, uint32_t(1)); }); });
for (Walk t93948(listed({Value((-1.0)), Value(1.0)})); t93948.next();) { Value s2_46796 = t93948.now();
{ double i_46797 = 0.0;
for (; (i_46797 < 3.0); (i_46797 = (i_46797 + 1.0))) {
{
double x_46798 = (num(s2_46796) * 178.0); double y_46799 = (14.0 + (i_46797 * 19.0));
(void)({ const Value t93950 = p_46769; ({ const Value t93951[] = {Value(x_46798), Value(y_46799), Value(4.6), TX(5557)}; invoke(t93950, NM(246), SITE(61215), t93951, uint32_t(4)); }); });
(void)({ const Value t93952 = p_46769; ({ const Value t93953[] = {Value(x_46798), Value(y_46799), Value(3.0), TX(5553)}; invoke(t93952, NM(246), SITE(61216), t93953, uint32_t(4)); }); });
(void)({ const Value t93954 = p_46769; ({ const Value t93955[] = {TX(5558), Value(2.6), Value(x_46798), Value(y_46799), Value((x_46798 + (num(s2_46796) * 3.0))), Value((y_46799 - 7.0))}; invoke(t93954, NM(48), SITE(61217), t93955, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// tape2 2483
Value f6661(Value s2_47023, Value x_47024, Value y_47025, double w_47026, Value p_47016) { if (missing(w_47026)) w_47026 = 40.0; 
if (((6.0 * num(get(p_47016, NM(158), SITE(61549)))) <= 5.0)) {
{
Value k_47027 = element(made(SHAPE(1184), {TX(5660), TX(5661), TX(227)}), s2_47023);
if (truthy(k_47027)) {
(void)({ const Value t94546 = p_47016; ({ const Value t94547[] = {k_47027, (equal(s2_47023, TX(5659)) ? x_47024 : add(x_47024, Value(10.0))), (equal(s2_47023, TX(5659)) ? add(y_47025, Value(4.0)) : Value((num(y_47025) - 15.4))), Value((8.6 / num(get(p_47016, NM(158), SITE(61550))))), TX(5662)}; invoke(t94546, NM(396), SITE(61551), t94547, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t94548 = p_47016; ({ const Value t94549[] = {Value((num(x_47024) - (w_47026 / 2.0))), Value((num(y_47025) - 4.6)), Value(w_47026), Value(9.2), Value(1.0), TX(5370), TX(5409), Value(0.5)}; invoke(t94548, NM(107), SITE(61552), t94549, uint32_t(8)); }); });
(void)({ const Value t94550 = p_47016; ({ const Value t94551[] = {s2_47023, x_47024, y_47025, Value(6.0), TX(5662), made(SHAPE(1185), {TX(5663), Value(700.0), Value((w_47026 - 5.0)), Value(5.0)})}; invoke(t94550, NM(103), SITE(61553), t94551, uint32_t(6)); }); });
return undefined;
}
// sign 3951
Value w6751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47599 = c[0]; Value px3_47600 = c[1]; Value py2_47601 = c[2]; Value h4_47602 = c[3]; Value c2_47603 = c[4]; 
if (truthy(({ const Value t95793 = self; ({ const Value t95794[] = {px3_47600, py2_47601}; invoke(t95793, NM(955), SITE(62287), t95794, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47604 = get(self, NM(7), SITE(62288)); double w_47605 = ({ double t95795 = (num(h4_47602) * 0.1); Jmax(t95795, (0.9 / num(get(self, NM(158), SITE(62289))))); });
(void)({ const Value t95797 = ({ const Value t95796 = TX(86); set(x_47604, NM(171), t95796, SITE(62290)); t95796; }); set(x_47604, NM(172), t95797, SITE(62291)); t95797; });
(void)({ const Value t95798 = c2_47603; set(x_47604, NM(173), t95798, SITE(62292)); t95798; });
(void)({ const double t95799 = w_47605; set(x_47604, NM(177), Value(t95799), SITE(62293)); t95799; });
(void)({ const Value t95800 = G.icons_109; const Value t95801 = element(t95800, k_47599); ({ const Value t95802[] = {self, px3_47600, py2_47601, h4_47602, c2_47603, Value(w_47605)}; call(t95801, t95800, t95802, uint32_t(6)); }); });
(void)({ const Value t95803 = TX(706); set(x_47604, NM(172), t95803, SITE(62294)); t95803; });
(void)({ const Value t95804 = TX(1396); set(x_47604, NM(171), t95804, SITE(62295)); t95804; });
return undefined;
}
// X 3988
double f6754(double i_47642, double L3_47636, Value q2_47638, double cw_47635, Value jit_47621, Value px3_47607, Box* h4_47609) { 
return ({ double t95872 = (L3_47636 + (num(element(q2_47638, (i_47642 * 2.0))) * cw_47635)); (t95872 + (truthy(jit_47621) ? ({ double t95871 = (std::sin(num(add(Value(((i_47642 * 7.3) + (cw_47635 * 31.0))), px3_47607))) * num(jit_47621)); (t95871 * num(h4_47609->v)); }) : 0.0)); });
}
// crackle 4503
Value w6821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5771
Value w6928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48581 = c[0]; Value S37_48582 = c[1]; Value D10_48583 = c[2]; 
(void)({ const Value t98436 = p_48581; ({ const Value t98437[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t98438 = p_48581; ({ const Value t98439[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6199), TX(6200), TX(6201)}; invoke(t98438, NM(1092), SITE(63982), t98439, uint32_t(7)); }); }), TX(6202), Value(1.4)}; invoke(t98436, NM(107), SITE(63983), t98437, uint32_t(8)); }); });

(void)f6929(Value((-62.0)), Value(4.0), Value(76.0), p_48581);
for (Walk t98440(get(self, NM(215), SITE(63984))); t98440.next();) { const Value t98441 = listOf(t98440.now()); Value x_48588 = element(t98441, 0.0); Value y_48589 = element(t98441, 1.0); Value r_48590 = element(t98441, 2.0);
(void)f6929(x_48588, y_48589, r_48590, p_48581);
}
(void)({ const Value t98442 = p_48581; ({ const Value t98443[] = {S37_48582, Value(72.0), made(SHAPE(1152), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6203), TX(6203), TX(6204)}), TX(6205)})}; invoke(t98442, NM(2558), SITE(63985), t98443, uint32_t(3)); }); });
(void)({ const Value t98444 = p_48581; ({ const Value t98445[] = {S37_48582, get(S37_48582, NM(1126), SITE(63986)), get(S37_48582, NM(303), SITE(63987)), Value(73.0), Value(2.6), TX(6205)}; invoke(t98444, NM(929), SITE(63988), t98445, uint32_t(6)); }); });
(void)({ const Value t98446 = p_48581; ({ const Value t98447[] = {S37_48582, Value(51.0), Value(13.0), TX(6203), made(SHAPE(1153), {G.TALL_128, TX(5773)})}; invoke(t98446, NM(2559), SITE(63989), t98447, uint32_t(5)); }); });
(void)({ const Value t98448 = p_48581; ({ const Value t98449[] = {add(TX(5335), get(S37_48582, NM(2560), SITE(63990))), Value((-62.0)), Value(34.0), Value(8.0), TX(6206)}; invoke(t98448, NM(103), SITE(63991), t98449, uint32_t(5)); }); });
for (Walk t98450(listed({listed({Value(0.0), TX(5294)}), listed({Value(1.0), TX(5292)}), listed({Value(5.0), TX(5337)})})); t98450.next();) { const Value t98451 = listOf(t98450.now()); Value i_48591 = element(t98451, 0.0); Value n3_48592 = element(t98451, 1.0);
(void)({ const Value t98452 = p_48581; ({ Arr* t98453 = array(4); spread(t98453, element(get(self, NM(215), SITE(63992)), i_48591)); t98453->push(Value((-120.0))); t98453->push(Value(120.0)); t98453->push(made(SHAPE(1183), {Value(4.0), n3_48592, TX(6203), TX(6207), Value(0.8), Value(7.6), Value(0.58)})); const Value t98453r = invoke(t98452, NM(87), SITE(63993), t98453->a, uint32_t(t98453->n)); keep(t98453); t98453r; }); });
}
(void)({ const Value t98454 = p_48581; ({ const Value t98455[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4012), TX(6208)}; invoke(t98454, NM(107), SITE(63994), t98455, uint32_t(7)); }); });
return undefined;
}
// T 6031
Value w6959(const Call& c) { (void)c;     Value f3_48709 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_48709))));
}
// cell 6086
Value w6968(const Call& c) { (void)c; Value self = c.self;    Value p_48735 = c[0]; Value f3_48736 = c[1]; Value c2_48737 = c[2]; 
(void)({ const Value t98902 = p_48735; ({ const Value t98903[] = {Value((num(({ const Value t98904 = self; ({ const Value t98905[] = {f3_48736}; invoke(t98904, NM(108), SITE(64285), t98905, uint32_t(1)); }); })) - 1.8)), ({ const Value t98906 = self; ({ const Value t98907[] = {f3_48736}; invoke(t98906, NM(550), SITE(64286), t98907, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t98908 = self; ({ const Value t98909[] = {f3_48736}; invoke(t98908, NM(550), SITE(64287), t98909, uint32_t(1)); }); })))), c2_48737}; invoke(t98902, NM(229), SITE(64288), t98903, uint32_t(5)); }); });
return undefined;
}
// Y 6162
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48767 = c[0]; Value r_48768 = c[1]; Value now4_48769 = c[2]; 
double a2_48770 = (({ double t99025 = (num(r_48768) - num(now4_48769)); (t99025 / num(get(S37_48767, NM(2583), SITE(64366)))); }) * 0.56);
return listed({Value(a2_48770), Value(((-78.0) * std::sin(num(({ const Value t99026[] = {Value(a2_48770), Value((-1.5)), Value(1.5)}; call(G.clamp2_100, undefined, t99026, uint32_t(3)); })))))});
}
// learn 8273
Value w7223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_49858 = c[0]; 
Value f3_49859 = get(self, NM(475), SITE(66953));
(void)({ const Value t101740 = f3_49859; ({ const Value t101741[] = {d_49858}; invoke(t101740, NM(2), SITE(66954), t101741, uint32_t(1)); }); });
if (less(lengthOf(f3_49859, SITE(66955)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_49860 = ({ const Value t101743 = ({ const Value t101742 = f3_49859; invoke(t101742, NM(226), SITE(66956), nullptr, uint32_t(0)); }); ({ const Value t101744[] = {Value(function(w7224, "", 2, {}, 2))}; invoke(t101743, NM(67), SITE(66957), t101744, uint32_t(1)); }); });
if (({ Value t101745 = lengthOf(f3_49859, SITE(66958)); less(t101745, Value(G.N_209), 1); })) {
(void)({ const Value t101746 = f3_49859; invoke(t101746, NM(257), SITE(66959), nullptr, uint32_t(0)); });
}
return element(l_49860, 1.0);
}
// ch 9206
Value w7328(const Call& c) { (void)c;     Value p_50457 = c[0]; 
return ({ const Value t102878 = Value((num(p_50457) * 1.1)); ({ const Value t102879[] = {Value(2.0)}; invoke(t102878, NM(189), SITE(67814), t102879, uint32_t(1)); }); });
}
// function 9918
Value w7375(const Call& c) { (void)c;   const Value c2_50618 = c.fn->held_()[0];  const Value t103110 = listOf(c[0]); Value x_50620 = element(t103110, 0.0); Value y_50621 = element(t103110, 1.0); Value i_50622 = c[1]; 
return (truthy(i_50622) ? ({ const Value t103111 = c2_50618; ({ const Value t103112[] = {x_50620, y_50621}; invoke(t103111, NM(180), SITE(67999), t103112, uint32_t(2)); }); }) : ({ const Value t103113 = c2_50618; ({ const Value t103114[] = {x_50620, y_50621}; invoke(t103113, NM(181), SITE(68000), t103114, uint32_t(2)); }); }));
}
// smoke 14003
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value K_52254 = c[0]; Value x_52255 = c[1]; Value y_52256 = c[2]; Value m3_52257 = c[3]; Value h4_52258 = c[4]; 
const Value t107062 = K_52254; needObject(t107062); Value c2_52259 = get(t107062, NM(154), SITE(70577)); Value css12_52260 = get(t107062, NM(248), SITE(70578)); Value mixc17_52261 = get(t107062, NM(249), SITE(70579)); Value L3_52262 = get(t107062, NM(186), SITE(70580));
Value col_52263 = ({ const Value t107063[] = {get(L3_52262, NM(289), SITE(70581)), G.WHITE5_638, Value(0.3)}; call(mixc17_52261, undefined, t107063, uint32_t(3)); });
{ double e_52264 = 0.0;
for (; (e_52264 < 9.0); (e_52264 = (e_52264 + 1.0))) {
{
Value u_52265 = ({ Value t107065 = get(K_52254, NM(148), SITE(70582)); f60(t107065, 0.09, e_52264, Value(9.0), h4_52258); });
Value X_52266 = add(x_52255, Value((({ double t107069 = (({ double t107067 = (num(u_52265) * 9.0); (t107067 + (std::sin(({ double t107066 = (num(u_52265) * 7.0); (t107066 + (num(h4_52258) * 9.0)); })) * 0.7)); }) * num(m3_52257)); (t107069 * (-Jsign(num(({ const Value t107068 = get(get(K_52254, NM(145), SITE(70583)), NM(288), SITE(70584)); truthy(t107068) ? t107068 : Value(1.0); }))))); }) * 0.5))); double Y_52267 = (num(y_52256) - ((num(u_52265) * 7.0) * num(m3_52257))); double r_52268 = ((0.22 + (num(u_52265) * 1.25)) * num(m3_52257));
(void)({ double t107070 = (0.34 * Jpow((1.0 - num(u_52265)), 1.4)); f68(c2_52259, X_52266, Value(Y_52267), r_52268, col_52263, Value(t107070), Value(e_52264)); });
}
} }
(void)({ css12_52260; undefined; });
return undefined;
}
// farm 14287
Value w7727(const Call& c) { Globals& G = *now_; (void)c;     Value K_52312 = c[0]; Value i_52313 = c[1]; Value T5_52314 = c[2]; 
const Value t107147 = T5_52314; needObject(t107147); Value m3_52315 = get(t107147, NM(250), SITE(70635)); Value r_52316 = get(t107147, NM(152), SITE(70636));
(void)({ Value t107149 = get(T5_52314, NM(108), SITE(70637)); Value t107150 = add(get(T5_52314, NM(8), SITE(70638)), Value(1.0)); f239(K_52312, t107149, t107150, m3_52315, made(SHAPE(1293), {Value((14.0 + (4.0 * num(({ const Value t107148[] = {Value(1.0)}; call(r_52316, undefined, t107148, uint32_t(1)); }))))), Value(2.0), get(i_52313, NM(131), SITE(70639)), Value(true), get(T5_52314, NM(255), SITE(70640)), get(T5_52314, NM(48), SITE(70641))})); });
(void)({ const Value t107151[] = {K_52312, ({ Value t107152 = get(T5_52314, NM(108), SITE(70642)); add(t107152, Value((24.0 * num(m3_52315)))); }), add(get(T5_52314, NM(8), SITE(70643)), Value(1.0)), Value((num(m3_52315) * 1.5)), add(get(i_52313, NM(131), SITE(70644)), Value(1.0)), get(T5_52314, NM(255), SITE(70645))}; call(G.hut_649, undefined, t107151, uint32_t(6)); });
if (less(({ const Value t107153[] = {Value(2.0)}; call(r_52316, undefined, t107153, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t107154 = K_52312; needObject(t107154); Value c2_52317 = get(t107154, NM(154), SITE(70646));
(void)({ const Value t107157 = ({ const Value t107155 = T5_52314; ({ const Value t107156[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t107155, NM(255), SITE(70647), t107156, uint32_t(1)); }); }); set(c2_52317, NM(25), t107157, SITE(70648)); t107157; });
(void)({ const Value t107158 = get(T5_52314, NM(48), SITE(70649)); set(c2_52317, NM(173), t107158, SITE(70650)); t107158; });
(void)({ const Value t107159 = c2_52317; invoke(t107159, NM(174), SITE(70651), nullptr, uint32_t(0)); });
(void)({ const Value t107160 = c2_52317; ({ const Value t107161[] = {Value(({ Value t107162 = get(T5_52314, NM(108), SITE(70652)); (num(t107162) - (6.0 * num(m3_52315))); })), Value(({ Value t107163 = get(T5_52314, NM(8), SITE(70653)); (num(t107163) - (9.0 * num(m3_52315))); })), Value((3.6 * num(m3_52315))), Value((9.4 * num(m3_52315)))}; invoke(t107160, NM(229), SITE(70654), t107161, uint32_t(4)); }); });
(void)({ const Value t107164 = c2_52317; ({ const Value t107165[] = {Value(({ Value t107166 = get(T5_52314, NM(108), SITE(70655)); (num(t107166) - (4.2 * num(m3_52315))); })), Value(({ Value t107167 = get(T5_52314, NM(8), SITE(70656)); (num(t107167) - (9.0 * num(m3_52315))); })), Value((1.8 * num(m3_52315))), Value(M_PI), Value(0.0)}; invoke(t107164, NM(190), SITE(70657), t107165, uint32_t(5)); }); });
(void)({ const Value t107168 = c2_52317; invoke(t107168, NM(176), SITE(70658), nullptr, uint32_t(0)); });
(void)({ const Value t107169 = c2_52317; invoke(t107169, NM(178), SITE(70659), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18588
Value w8024(const Call& c) { (void)c;   const Value K_54281 = c.fn->held_()[0]; const Value q2_54282 = c.fn->held_()[1];  Value X2_54288 = c[0]; 
return ({ const Value t112780 = get(K_54281, NM(78), SITE(74412)); ({ const Value t112781[] = {X2_54288, get(q2_54282, NM(133), SITE(74413))}; invoke(t112780, NM(53), SITE(74414), t112781, uint32_t(2)); }); });
}
// terrace 19382
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54760 = c[0]; Value X_54761 = c[1]; 
return ({ const Value t114116[] = {({ const Value t114117[] = {sd_54760, Value(1470.0), Value((num(X_54761) / 520.0))}; call(G.noise_229, undefined, t114117, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_227, undefined, t114116, uint32_t(3)); });
}
// r 19782
Value f8116(Value a2_54819, Value b_54820, Value c2_54821, Box* n3_54822) { Globals& G = *now_; 
return ({ const Value t114195[] = {a2_54819, b_54820, c2_54821, (n3_54822->v = Value((num(n3_54822->v) + 1.0)))}; call(G.hash_228, undefined, t114195, uint32_t(4)); });
}
Value w8116(const Call& c) { (void)c; const Value a2_54819 = c.fn->held_()[0]; const Value b_54820 = c.fn->held_()[1]; const Value c2_54821 = c.fn->held_()[2]; Box* n3_54822 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8116(a2_54819, b_54820, c2_54821, n3_54822)); }
// thirst 20525
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value id_54869 = c[0]; Value doy_54870 = c[1]; 
Value l_54871 = element(G.LEVEL3_790, id_54869);
if (!truthy(l_54871)) {
return null;
}
double i_54872 = 0.0;
while ((({ double t114261 = i_54872; (t114261 < (num(lengthOf(l_54871, SITE(75277))) - 2.0)); }) && less(doy_54870, element(element(l_54871, (i_54872 + 1.0)), 0.0), 3))) {
(i_54872 = (i_54872 + 1.0));
}
Value a2_54873 = element(l_54871, i_54872); Value b_54874 = element(l_54871, (i_54872 + 1.0)); double t_54875 = Jmin(1.0, Jmax(0.0, ({ double t114263 = (num(doy_54870) - num(element(a2_54873, 0.0))); (t114263 / ({ Value t114262 = element(b_54874, 0.0); (num(t114262) - num(element(a2_54873, 0.0))); })); })));
return listed({({ const Value t114264[] = {element(a2_54873, 1.0), element(b_54874, 1.0), Value(t_54875)}; call(G.mix3_225, undefined, t114264, uint32_t(3)); }), ({ const Value t114265[] = {element(a2_54873, 2.0), element(b_54874, 2.0), Value(t_54875)}; call(G.mix3_225, undefined, t114265, uint32_t(3)); })});
}
// line2 20746
Value w8145(const Call& c) { (void)c;     Value c2_54930 = c[0]; Value p_54931 = c[1]; 
(void)({ const Value t114325 = c2_54930; invoke(t114325, NM(174), SITE(75305), nullptr, uint32_t(0)); });
(void)({ const Value t114326 = p_54931; ({ const Value t114327[] = {Value(function(w8146, "", 2, {c2_54930}, 2))}; invoke(t114326, NM(21), SITE(75306), t114327, uint32_t(1)); }); });
return undefined;
}
// pick2 21822
Value w8179(const Call& c) { (void)c;     Value list5_55027 = c[0]; Value r_55028 = c[1]; 
double a2_55029 = (num(r_55028) * num(({ const Value t114523 = list5_55027; ({ const Value t114524[] = {Value(function(w8180, "", 2, {}, 2)), Value(0.0)}; invoke(t114523, NM(459), SITE(75400), t114524, uint32_t(2)); }); })));
for (Walk t114525(list5_55027); t114525.next();) { Value e_55032 = t114525.now();
if (((a2_55029 = ({ double t114526 = a2_55029; (t114526 - num(element(e_55032, 1.0))); })) <= 0.0)) {
return e_55032;
}
}
return element(list5_55027, 0.0);
}
// function 22407
Value w8222(const Call& c) { (void)c;     Value __55162 = c[0]; Value i_55163 = c[1]; 
return add(i_55163, Value(5.0));
}
// near13 23040
double f8295(Value o_55537, Value M7_55510) { 
return (num(({ Value t115933 = get(o_55537, NM(58), SITE(76899)); add(t115933, get(M7_55510, NM(58), SITE(76900))); })) / 2.0);
}
// meet 23560
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55748 = c[0]; Value q2_55749 = c[1]; Value W9_55750 = c[2]; Value t116434 = c[3]; if (t116434.undef()) t116434 = Value(1.2); Value pad3_55751 = t116434; 
double d_55752 = ({ Value t116435 = get(q2_55749, NM(77), SITE(77427)); (num(t116435) - num(get(o_55748, NM(77), SITE(77428)))); }); double u_55753 = ({ double t116438 = ({ Value t116436 = get(q2_55749, NM(182), SITE(77429)); (num(t116436) * num(get(q2_55749, NM(139), SITE(77430)))); }); (t116438 - ({ Value t116437 = get(o_55748, NM(182), SITE(77431)); (num(t116437) * num(get(o_55748, NM(139), SITE(77432)))); })); }); Value L3_55754 = add(Value((num(({ Value t116439 = get(q2_55749, NM(58), SITE(77433)); add(t116439, get(o_55748, NM(58), SITE(77434))); })) / 2.0)), pad3_55751);
if ((std::fabs(u_55753) < 0.05)) {
return (less(Value(std::fabs(d_55752)), L3_55754, 0) ? listed({Value(0.0), W9_55750}) : null);
}
Value a2_55755 = Value((((-num(L3_55754)) - d_55752) / u_55753)); Value b_55756 = Value(((num(L3_55754) - d_55752) / u_55753));
if (({ Value t116440 = a2_55755; less(t116440, b_55756, 1); })) {
(void)({ const Value t116441 = listed({b_55756, a2_55755}); const Value t116442 = listOf(t116441); a2_55755 = element(t116442, 0.0); b_55756 = element(t116442, 1.0); t116441; });
}
return ((less(b_55756, Value(0.0), 0) || less(a2_55755, W9_55750, 1)) ? null : listed({Value(Jmax(0.0, num(a2_55755))), Value(Jmin(num(W9_55750), num(b_55756)))}));
}
// sing 26170
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value t_56895 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t119939[] = {Value((num(t_56895) * 1.5))}; call(G.sin2_1004, undefined, t119939, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t119940[] = {Value(((num(t_56895) * 1.5) + 0.9))}; call(G.sin2_1004, undefined, t119940, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t119941[] = {Value((num(t_56895) * 2.0))}; call(G.sin2_1004, undefined, t119941, uint32_t(1)); })))))});
}
// shove 26191
Value w8565(const Call& c) { (void)c;     Value t_56910 = c[0]; 
return made(SHAPE(1434), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// joint 26280
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56974 = c[0]; Value b_56975 = c[1]; Value p_56976 = c[2]; Value q2_56977 = c[3]; Value s2_56978 = c[4]; 
double dx_56979 = ({ Value t120053 = element(b_56975, 0.0); (num(t120053) - num(element(a2_56974, 0.0))); }); double dy_56980 = ({ Value t120054 = element(b_56975, 1.0); (num(t120054) - num(element(a2_56974, 1.0))); }); Value d_56981 = ({ const Value t120056 = ({ const Value t120055[] = {Value(dx_56979), Value(dy_56980)}; call(G.hypot2_1010, undefined, t120055, uint32_t(2)); }); truthy(t120056) ? t120056 : Value(0.000001); });
double top3_56982 = (num(add(p_56976, q2_56977)) * 0.999);
if (less(d_56981, Value(top3_56982), 1)) {
{
(void)(dx_56979 = ({ double t120057 = dx_56979; (t120057 * (top3_56982 / num(d_56981))); }));
(void)(dy_56980 = ({ double t120058 = dy_56980; (t120058 * (top3_56982 / num(d_56981))); }));
(void)(d_56981 = Value(top3_56982));
(void)(b_56975 = listed({({ Value t120059 = element(a2_56974, 0.0); add(t120059, Value(dx_56979)); }), ({ Value t120060 = element(a2_56974, 1.0); add(t120060, Value(dy_56980)); })}));
}
}
double u_56983 = ({ double t120064 = ({ double t120063 = ({ double t120061 = (num(p_56976) * num(p_56976)); (t120061 - (num(q2_56977) * num(q2_56977))); }); (t120063 + ({ Value t120062 = d_56981; (num(t120062) * num(d_56981)); })); }); (t120064 / (2.0 * num(d_56981))); }); Value v_56984 = ({ const Value t120065[] = {({ const Value t120066[] = {Value(0.0), Value(((num(p_56976) * num(p_56976)) - (u_56983 * u_56983)))}; call(G.max2_1007, undefined, t120066, uint32_t(2)); })}; call(G.sqrt2_1011, undefined, t120065, uint32_t(1)); });
return listed({listed({Value(({ Value t120070 = ({ Value t120068 = element(a2_56974, 0.0); add(t120068, Value((({ double t120067 = dx_56979; (t120067 / num(d_56981)); }) * u_56983))); }); (num(t120070) - ((({ double t120069 = dy_56980; (t120069 / num(d_56981)); }) * num(v_56984)) * num(s2_56978))); })), ({ Value t120074 = ({ Value t120072 = element(a2_56974, 1.0); add(t120072, Value((({ double t120071 = dy_56980; (t120071 / num(d_56981)); }) * u_56983))); }); add(t120074, Value(((({ double t120073 = dx_56979; (t120073 / num(d_56981)); }) * num(v_56984)) * num(s2_56978)))); })}), b_56975});
}
// P7 29876
Value w8672(const Call& c) { Globals& G = *now_; (void)c;     Value t_57202 = c[0]; 
return (truthy(({ const Value t120427 = t_57202; !truthy(t120427) ? t120427 : Value(G.DOM5_1108); })) ? ({ const Value t120426[] = {t_57202}; construct(global(NM(386), SITE(81379)), t120426, uint32_t(1)); }) : t_57202);
}
// function 32330
Value w8876(const Call& c) { (void)c;   const Value but_58063 = c.fn->held_()[0]; const Value lane3_58060 = c.fn->held_()[1];  Value g_58072 = c[0]; 
return Value(((!equal(g_58072, but_58063) && equal(get(g_58072, NM(537), SITE(83001)), lane3_58060)) && !truthy(get(g_58072, NM(955), SITE(83002)))));
}
// function 32335
Value w8881(const Call& c) { (void)c;   const Value lane3_58060 = c.fn->held_()[0]; const Value us_58066 = c.fn->held_()[1]; const Value ahead3_58062 = c.fn->held_()[2];  Value q2_58080 = c[0]; 
return (equal(lane3_58060, TX(6765)) ? Value(true) : ({ const bool t122911 = (less(q2_58080, add(us_58066, Value(1.0)), 2) && !(equal(q2_58080, us_58066) && less(us_58066, Value(0.0), 1))); t122911 ? Value(t122911) : ahead3_58062; }));
}
// picnic 33162
Value w8946(const Call& c) { (void)c;     Value t123950 = c[0]; if (t123950.undef()) t123950 = Value(object()); Value o_58334 = t123950; 
return Value(function(w8947, "", 1, {o_58334}, 0));
}
// function 37627
Value w9020(const Call& c) { (void)c;   const Value S37_58544 = c.fn->held_()[0];  Value a2_58546 = c[0]; Value i_58547 = c[1]; 
return ({ const Value t125233 = a2_58546; ({ const Value t125234[] = {Value(({ double t125235 = (num(get(S37_58544, NM(7), SITE(84930))) - 0.8); (t125235 + (num(i_58547) * 1.6)); })), get(S37_58544, NM(133), SITE(84931))}; invoke(t125233, NM(945), SITE(84932), t125234, uint32_t(2)); }); });
}
// function 37842
Value w9043(const Call& c) { (void)c;   const Value S37_58605 = c.fn->held_()[0]; const Value n3_58609 = c.fn->held_()[1]; const bool walks2_58608 = truthy(c.fn->held_()[2]);  Value b_58617 = c[0]; Value i_58618 = c[1]; 
return ({ const Value t125699 = Value(function(w9044, "", 0, {S37_58605, i_58618, n3_58609, Value(walks2_58608), b_58617}, 0)); call(t125699, undefined, nullptr, uint32_t(0)); });
}
// function 37869
static Sleeper g9052(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58627 = c[0]; 
Value s2_58628 = ({ const Value t125749 = S37_58627; ({ const Value t125750[] = {Value((-1.0)), Value(1.0)}; invoke(t125749, NM(946), SITE(85278), t125750, uint32_t(2)); }); }); const Value t125751 = listOf(get(S37_58627, NM(337), SITE(85279))); Value a2_58629 = element(t125751, 0.0); Value b_58630 = element(t125751, 1.0); Value c2_58631 = ({ const Value t125752 = S37_58627; ({ const Value t125753[] = {TX(967), null, made(SHAPE(224), {(less(s2_58628, Value(0.0), 0) ? add(b_58630, Value(1.0)) : Value((num(a2_58629) - 1.0))), get(S37_58627, NM(133), SITE(85280))})}; invoke(t125752, NM(948), SITE(85281), t125753, uint32_t(3)); }); });
(void)({ const Value t125754 = s2_58628; set(c2_58631, NM(139), t125754, SITE(85282)); t125754; });
(void)(co_await Each{({ const Value t125755 = c2_58631; ({ const Value t125756[] = {get(S37_58627, NM(7), SITE(85283)), get(S37_58627, NM(133), SITE(85284)), made(SHAPE(207), {Value(0.6)})}; invoke(t125755, NM(945), SITE(85285), t125756, uint32_t(3)); }); })});
if (truthy(({ const Value t125757 = S37_58627; ({ const Value t125758[] = {Value(0.5)}; invoke(t125757, NM(236), SITE(85286), t125758, uint32_t(1)); }); }))) {
(void)({ const Value t125759 = S37_58627; ({ const Value t125760[] = {TX(6829), Value((-22.0)), c2_58631}; invoke(t125759, NM(930), SITE(85287), t125760, uint32_t(3)); }); });
}
(void)({ const Value t125761 = TX(1323); set(c2_58631, NM(973), t125761, SITE(85288)); t125761; });
{ double i_58632 = 0.0;
for (; (i_58632 < 4.0); (i_58632 = (i_58632 + 1.0))) {
{
(void)({ const double t125763 = (truthy(double(i32(i_58632) & i32(1.0))) ? 1.0 : 0.0); set(c2_58631, NM(790), Value(t125763), SITE(85289)); t125763; });
(void)(co_await Each{({ const Value t125764 = S37_58627; ({ const Value t125765[] = {({ const Value t125766 = S37_58627; ({ const Value t125767[] = {Value(2.0), Value(5.0)}; invoke(t125766, NM(140), SITE(85290), t125767, uint32_t(2)); }); })}; invoke(t125764, NM(881), SITE(85291), t125765, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_58627, NM(966), SITE(85292)), NM(974), SITE(85293)), Value(0.5), 1)) {
(void)({ const Value t125768 = S37_58627; ({ const Value t125769[] = {TX(1187), Value((-20.0)), c2_58631}; invoke(t125768, NM(930), SITE(85294), t125769, uint32_t(3)); }); });
}
(void)({ const double t125770 = 0.0; set(c2_58631, NM(790), Value(t125770), SITE(85295)); t125770; });
(void)({ const Value t125771 = TX(967); set(c2_58631, NM(973), t125771, SITE(85296)); t125771; });
(void)(co_await Each{({ const Value t125772 = c2_58631; ({ const Value t125773[] = {(less(s2_58628, Value(0.0), 0) ? Value((num(element(get(S37_58627, NM(337), SITE(85297)), 0.0)) - 1.0)) : add(element(get(S37_58627, NM(337), SITE(85298)), 1.0), Value(1.0))), get(S37_58627, NM(133), SITE(85299)), made(SHAPE(207), {Value((truthy(({ const Value t125774 = S37_58627; ({ const Value t125775[] = {Value(0.3)}; invoke(t125774, NM(236), SITE(85300), t125775, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t125772, NM(945), SITE(85301), t125773, uint32_t(3)); }); })});
(void)({ const bool t125776 = true; set(c2_58631, NM(955), Value(t125776), SITE(85302)); t125776; });
co_return undefined;
}
Value w9052(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9052(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38064
static Sleeper g9069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58678 = c[0]; 
Value l_58679 = Value(array());
{ double i_58681 = 0.0;
for (; (i_58681 < 4.0); (i_58681 = (i_58681 + 1.0))) {
{
Value a2_58682 = ({ const Value t126131 = S37_58678; ({ const Value t126132[] = {({ const Value t126133 = S37_58678; ({ const Value t126134[] = {TX(715), TX(943), TX(1000), TX(714), TX(39), TX(762)}; invoke(t126133, NM(946), SITE(85555), t126134, uint32_t(6)); }); }), TX(12)}; invoke(t126131, NM(947), SITE(85556), t126132, uint32_t(2)); }); });
(void)({ const Value t126135 = a2_58682; const Value t126137 = get(t126135, NM(7), SITE(85557)); const double t126138 = (num(t126137) - (i_58681 * 0.8)); set(t126135, NM(7), Value(t126138), SITE(85558)); t126138; });
(void)({ const Value t126139 = l_58679; ({ const Value t126140[] = {a2_58682}; invoke(t126139, NM(2), SITE(85559), t126140, uint32_t(1)); }); });
}
} }
Value f3_58680 = ({ const Value t126141 = S37_58678; ({ const Value t126142[] = {({ const Value t126143 = S37_58678; ({ const Value t126144[] = {TX(715), TX(762)}; invoke(t126143, NM(946), SITE(85560), t126144, uint32_t(2)); }); }), TX(12)}; invoke(t126141, NM(947), SITE(85561), t126142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126145 = S37_58678; ({ Arr* t126146 = array(2); t126146->push(({ const Value t126147 = f3_58680; ({ const Value t126148[] = {add(get(S37_58678, NM(7), SITE(85562)), Value(2.4)), get(S37_58678, NM(133), SITE(85563))}; invoke(t126147, NM(945), SITE(85564), t126148, uint32_t(2)); }); })); spread(t126146, ({ const Value t126149 = l_58679; ({ const Value t126150[] = {Value(function(w9070, "", 2, {S37_58678}, 2))}; invoke(t126149, NM(16), SITE(85565), t126150, uint32_t(1)); }); })); const Value t126146r = invoke(t126145, NM(285), SITE(85566), t126146->a, uint32_t(t126146->n)); keep(t126146); t126146r; }); })});
(void)({ const double t126151 = (-1.0); set(f3_58680, NM(139), Value(t126151), SITE(85567)); t126151; });
(void)({ const Value t126152 = l_58679; ({ const Value t126153[] = {Value(function(w9071, "", 1, {}, 2))}; invoke(t126152, NM(21), SITE(85568), t126153, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126154 = S37_58678; ({ Arr* t126155 = array(2); t126155->push(({ const Value t126156 = f3_58680; ({ const Value t126157[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t126156, NM(949), SITE(85569), t126157, uint32_t(3)); }); })); spread(t126155, ({ const Value t126158 = l_58679; ({ const Value t126159[] = {Value(function(w9072, "", 1, {S37_58678}, 2))}; invoke(t126158, NM(16), SITE(85570), t126159, uint32_t(1)); }); })); const Value t126155r = invoke(t126154, NM(285), SITE(85571), t126155->a, uint32_t(t126155->n)); keep(t126155); t126155r; }); })});
(void)({ const Value t126160 = S37_58678; ({ const Value t126161[] = {TX(1266), Value((-24.0)), f3_58680}; invoke(t126160, NM(930), SITE(85572), t126161, uint32_t(3)); }); });
if (truthy(({ const Value t126162 = S37_58678; ({ const Value t126163[] = {Value(0.4)}; invoke(t126162, NM(236), SITE(85573), t126163, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126164 = element(l_58679, 0.0); ({ const Value t126165[] = {TX(1072), Value(2.0)}; invoke(t126164, NM(949), SITE(85574), t126165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126166 = f3_58680; ({ const Value t126167[] = {TX(837), Value(2.0)}; invoke(t126166, NM(949), SITE(85575), t126167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126168 = f3_58680; ({ const Value t126169[] = {TX(661), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t126168, NM(949), SITE(85576), t126169, uint32_t(3)); }); })});
(void)({ const Value t126170 = S37_58678; ({ const Value t126171[] = {TX(1266), Value((-24.0)), f3_58680}; invoke(t126170, NM(930), SITE(85577), t126171, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t126172 = f3_58680; ({ const Value t126173[] = {TX(861), Value(1.6)}; invoke(t126172, NM(949), SITE(85578), t126173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126174 = S37_58678; ({ Arr* t126175 = array(2); t126175->push(({ const Value t126176 = f3_58680; ({ const Value t126177[] = {Value(1.0)}; invoke(t126176, NM(951), SITE(85579), t126177, uint32_t(1)); }); })); spread(t126175, ({ const Value t126178 = l_58679; ({ const Value t126179[] = {Value(function(w9073, "", 1, {}, 2))}; invoke(t126178, NM(16), SITE(85580), t126179, uint32_t(1)); }); })); const Value t126175r = invoke(t126174, NM(285), SITE(85581), t126175->a, uint32_t(t126175->n)); keep(t126175); t126175r; }); })});
co_return undefined;
}
Value w9069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 39195
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58872 = c[0]; Value t126850 = c[1]; if (t126850.undef()) t126850 = get(self, NM(7), SITE(86132)); Value x_58873 = t126850; Value t126851 = c[2]; if (t126851.undef()) t126851 = get(self, NM(133), SITE(86133)); Value z_58874 = t126851; 
Value a2_58875 = ({ const Value t126852[] = {self, (equal(Value(kindOf(o_58872)), TX(104)) ? ({ const Value t126853 = self; ({ const Value t126854[] = {o_58872}; invoke(t126853, NM(936), SITE(86134), t126854, uint32_t(1)); }); }) : o_58872), x_58873, z_58874}; construct(G.Actor_1357, t126852, uint32_t(4)); });
(void)({ const Value t126855 = get(self, NM(198), SITE(86135)); ({ const Value t126856[] = {a2_58875}; invoke(t126855, NM(2), SITE(86136), t126856, uint32_t(1)); }); });
return a2_58875;
}
// function 39610
Value w9185(const Call& c) { (void)c;     Value x_59055 = c[0]; 
return made(SHAPE(1512), {x_59055, null});
}
// stool 40100
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_59465 = c[0]; Value a2_59466 = c[1]; Value x_59467 = c[2]; Value y_59468 = c[3]; Value m3_59469 = c[4]; Value t_59470 = c[5]; Value line8_59471 = c[6]; 
Value P15_59472 = ({ const Value t128309[] = {K_59465, a2_59466, x_59467, y_59468, m3_59469, line8_59471}; call(G.pen2_1366, undefined, t128309, uint32_t(6)); });
(void)({ const Value t128310 = P15_59472; ({ const Value t128311[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t128312[] = {({ const Value t128313 = get(a2_59466, NM(165), SITE(87396)); truthy(t128313) ? t128313 : TX(878); })}; call(t_59470, undefined, t128312, uint32_t(1)); })}; invoke(t128310, NM(293), SITE(87397), t128311, uint32_t(2)); }); });
return undefined;
}
// flag 40371
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_59819 = c[0]; Value a2_59820 = c[1]; Value x_59821 = c[2]; Value y_59822 = c[3]; Value m3_59823 = c[4]; Value t_59824 = c[5]; 
Value P15_59825 = ({ const Value t128795[] = {K_59819, a2_59820, x_59821, y_59822, m3_59823}; call(G.pen2_1366, undefined, t128795, uint32_t(5)); });
(void)({ const Value t128796 = P15_59825; ({ const Value t128797[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t128798[] = {TX(2012)}; call(t_59824, undefined, t128798, uint32_t(1)); })}; invoke(t128796, NM(48), SITE(87647), t128797, uint32_t(2)); }); });
(void)({ const Value t128799 = P15_59825; ({ const Value t128800[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_59819, NM(148), SITE(87648))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_59819, NM(148), SITE(87649))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t128801[] = {({ const Value t128802 = get(a2_59820, NM(165), SITE(87650)); truthy(t128802) ? t128802 : TX(885); })}; call(t_59824, undefined, t128801, uint32_t(1)); }), Value(false)}; invoke(t128799, NM(293), SITE(87651), t128800, uint32_t(3)); }); });
return undefined;
}
// see3 41653
Value f9371(double gap3_60087, Value v2_60088, Value L3_60089, Box* t_60085) { 
if (((gap3_60087 < ((-num(L3_60089)) - 0.8)) || less(v2_60088, Value(0.3), 0))) {
return undefined;
}
if ((gap3_60087 < 0.6)) {
{
(void)(t_60085->v = Value(0.0));
return undefined;
}
}
double q2_60090 = (gap3_60087 / num(v2_60088));
if (((((num(v2_60088) * num(v2_60088)) / (2.0 * gap3_60087)) > 6.5) || (q2_60090 < 0.8))) {
(void)(t_60085->v = Value(Jmin(num(t_60085->v), q2_60090)));
}
return undefined;
}
// function 41761
Value w9382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60131 = c.fn->held_()[0]; const double up6_60136 = num(c.fn->held_()[1]); const Value m3_60139 = c.fn->held_()[2];   
(void)({ const Value t129792 = get(K_60131, NM(154), SITE(88510)); invoke(t129792, NM(31), SITE(88511), nullptr, uint32_t(0)); });
(void)({ const double t129793 = up6_60136; set(get(K_60131, NM(154), SITE(88512)), NM(45), Value(t129793), SITE(88513)); t129793; });
(void)({ const Value t129794 = K_60131; ({ const Value t129795[] = {get(m3_60139, NM(108), SITE(88514)), get(m3_60139, NM(133), SITE(88515)), ({ const Value t129796[] = {m3_60139, K_60131}; call(G.herdsman_1401, undefined, t129796, uint32_t(2)); })}; invoke(t129794, NM(151), SITE(88516), t129795, uint32_t(3)); }); });
(void)({ const Value t129797 = get(K_60131, NM(154), SITE(88517)); invoke(t129797, NM(38), SITE(88518), nullptr, uint32_t(0)); });
return undefined;
}
// soft2 42840
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60193 = c[0]; Value b_60194 = c[1]; Value v_60195 = c[2]; 
(void)(v_60195 = ({ const Value t129887[] = {Value(({ double t129888 = (num(v_60195) - num(a2_60193)); (t129888 / (num(b_60194) - num(a2_60193))); }))}; call(G.clamp7_1416, undefined, t129887, uint32_t(1)); }));
return Value(({ double t129890 = ({ Value t129889 = v_60195; (num(t129889) * num(v_60195)); }); (t129890 * (3.0 - (2.0 * num(v_60195)))); }));
}
// caliper 48103
Value w9549(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1692;
}
// worn2 48184
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60644 = c[0]; Value k_60645 = c[1]; 
double x_60646 = Jmod(num(s2_60644), G.LOOP_1539);
return Value(({ double t130788 = ({ double t130786 = (0.5 + (0.23 * num(({ const Value t130784[] = {Value(((x_60646 * 0.83) + (num(k_60645) * 2.1)))}; call(G.sin8_1531, undefined, t130784, uint32_t(1)); })))); (t130786 + (0.15 * num(({ const Value t130785[] = {Value(((x_60646 * 0.197) + (num(k_60645) * 4.3)))}; call(G.sin8_1531, undefined, t130785, uint32_t(1)); })))); }); (t130788 + (0.12 * num(({ const Value t130787[] = {Value(((x_60646 * 2.17) + (num(k_60645) * 1.3)))}; call(G.sin8_1531, undefined, t130787, uint32_t(1)); })))); }));
}
// section 48246
Value w9616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60688 = c[0]; 
Value i_60689 = add(({ const Value t130859[] = {Value((num(s2_60688) / G.G6_1525))}; call(G.floor4_1526, undefined, t130859, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t130860 = self; ({ const Value t130861[] = {i_60689}; invoke(t130860, NM(75), SITE(89085), t130861, uint32_t(1)); }); }), s2_60688, 1) || less(({ const Value t130862 = self; ({ const Value t130863[] = {Value(1.0), i_60689}; invoke(t130862, NM(197), SITE(89086), t130863, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_60689 = Value((num(i_60689) - 1.0)));
}
return i_60689;
}
// within2 48858
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61203 = c[0]; Value x_61204 = c[1]; Value wa_61205 = c[2]; 
double m3_61206 = ({ double t131772 = (num(W9_61203) * 0.5); Jmin(t131772, (({ double t131771 = (num(wa_61205) * 1.12); (t131771 + (num(W9_61203) * 0.035)); }) + 0.05)); });
return ({ const Value t131773[] = {x_61204, Value(m3_61206), Value((num(W9_61203) - m3_61206))}; call(G.clamp4_224, undefined, t131773, uint32_t(3)); });
}
// make6 49897
Value w9785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_61794 = c.fn->held_()[0]; const Value cw_61795 = c.fn->held_()[1]; const Value ch2_61796 = c.fn->held_()[2]; const Value seed2_61797 = c.fn->held_()[3]; const Value p_61798 = c.fn->held_()[4];  Value key8_61805 = c[0]; Value ph_61806 = c[1]; 
Value q3_61807 = made(SHAPE(1583), {key8_61805, kind3_61794, cw_61795, ch2_61796, seed2_61797, p_61798, null, null, ph_61806, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t132660 = G.LOOK5_1611; element(t132660, element(G.KIN2_1612, kind3_61794)); })});
(void)({ const Value t132661 = get(self, NM(456), SITE(89655)); ({ const Value t132662[] = {key8_61805, q3_61807}; invoke(t132661, NM(194), SITE(89656), t132662, uint32_t(2)); }); });
return q3_61807;
}
// ask 49932
Value w9786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61810 = c[0]; Value seen2_61811 = c[1]; Value light5_61812 = c[2]; Value order3_61813 = c[3]; 
(void)({ const Value t132663 = get(self, NM(140), SITE(89657)); set(q2_61810, NM(2928), t132663, SITE(89658)); t132663; });
(void)({ const Value t132664 = light5_61812; set(q2_61810, NM(286), t132664, SITE(89659)); t132664; });
(void)({ const Value t132665 = seen2_61811; set(q2_61810, NM(1395), t132665, SITE(89660)); t132665; });
if (!truthy(get(q2_61810, NM(120), SITE(89661)))) {
{
double v_61816 = ((num(seen2_61811) * num(({ const Value t132666 = order3_61813; !t132666.none() ? t132666 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1971), SITE(89662))) && less(Value(v_61816), get(self, NM(2362), SITE(89663)), 1))) {
{
(void)({ const double t132667 = v_61816; set(self, NM(2362), Value(t132667), SITE(89664)); t132667; });
(void)({ const Value t132668 = q2_61810; set(self, NM(2922), t132668, SITE(89665)); t132668; });
}
}
return null;
}
}
double wait_61814 = ({ Value t132669 = get(self, NM(140), SITE(89666)); (num(t132669) - num(get(q2_61810, NM(53), SITE(89667)))); }); Value due2_61815 = (truthy(get(q2_61810, NM(705), SITE(89674))) ? Value(({ double t132673 = (({ Value t132670 = get(q2_61810, NM(140), SITE(89668)); !equal(t132670, get(get(light5_61812, NM(186), SITE(89669)), NM(140), SITE(89670))); }) ? (wait_61814 / 14.0) : 0.0); (t132673 + ({ double t132672 = (({ Value t132671 = get(self, NM(148), SITE(89671)); (num(t132671) - num(get(q2_61810, NM(2929), SITE(89672)))); }) / 2.2); (t132672 * (truthy(get(q2_61810, NM(121), SITE(89673))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_61811));
if (((less(due2_61815, Value(1.0), 1) && less(due2_61815, get(self, NM(1164), SITE(89675)), 1)) && !equal(({ Value t132675; t132675 = ({ const Value t132676 = get(self, NM(2921), SITE(89676)); if (t132676.none()) goto L132674; get(t132676, NM(581), SITE(89677)); }); L132674: t132675; }), q2_61810))) {
{
(void)({ const Value t132677 = due2_61815; set(self, NM(1164), t132677, SITE(89678)); t132677; });
(void)({ const Value t132678 = q2_61810; set(self, NM(81), t132678, SITE(89679)); t132678; });
}
}
return (truthy(({ const Value t132679 = get(q2_61810, NM(705), SITE(89680)); !truthy(t132679) ? t132679 : Value(!truthy(get(q2_61810, NM(1299), SITE(89681)))); })) ? q2_61810 : null);
}
// function 51688
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62333 = c.fn->held_()[0]; const Value here3_62334 = c.fn->held_()[1]; const Value L3_62335 = c.fn->held_()[2]; const Value st4_62341 = c.fn->held_()[3]; const Value P15_62338 = c.fn->held_()[4]; const Value h4_62340 = c.fn->held_()[5];   
(void)({ const Value t134746 = c2_62333; invoke(t134746, NM(174), SITE(91489), nullptr, uint32_t(0)); });
(void)({ const Value t134747 = c2_62333; ({ const Value t134748[] = {Value(0.0), Value(0.7)}; invoke(t134747, NM(181), SITE(91490), t134748, uint32_t(2)); }); });
(void)({ const Value t134749 = c2_62333; ({ const Value t134750[] = {Value(0.0), Value(2.3)}; invoke(t134749, NM(180), SITE(91491), t134750, uint32_t(2)); }); });
(void)({ const Value t134751 = c2_62333; invoke(t134751, NM(178), SITE(91492), nullptr, uint32_t(0)); });
{
double F6_62373 = ({ Value t134755 = ({ const Value t134752[] = {get(here3_62334, NM(508), SITE(91493)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t134752, uint32_t(3)); }); Value t134756 = ({ const Value t134753[] = {get(L3_62335, NM(218), SITE(91494)), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t134753, uint32_t(3)); }); Jmax(Jmax(num(t134755), num(t134756)), num(({ const Value t134754[] = {st4_62341, Value(0.08), Value(0.18)}; call(G.ease_227, undefined, t134754, uint32_t(3)); }))); });
(void)({ const Value t134757 = c2_62333; ({ const Value t134758[] = {Value(0.0), Value((1.9 - (0.45 * F6_62373)))}; invoke(t134757, NM(195), SITE(91495), t134758, uint32_t(2)); }); });
(void)({ const Value t134759[] = {c2_62333, ({ const Value t134760[] = {Value(1.2), Value(0.15), Value(F6_62373)}; call(G.mix3_225, undefined, t134760, uint32_t(3)); }), ({ const Value t134761[] = {Value(0.5), Value(1.05), Value(F6_62373)}; call(G.mix3_225, undefined, t134761, uint32_t(3)); })}; call(G.awning_1661, undefined, t134759, uint32_t(3)); });
(void)({ const Value t134764 = ({ const Value t134762[] = {(less(({ const Value t134763[] = {Value(4.0)}; call(h4_62340, undefined, t134763, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_62338, undefined, t134762, uint32_t(1)); }); set(c2_62333, NM(25), t134764, SITE(91496)); t134764; });
(void)({ const Value t134765 = c2_62333; invoke(t134765, NM(176), SITE(91497), nullptr, uint32_t(0)); });
(void)({ const Value t134766 = c2_62333; invoke(t134766, NM(178), SITE(91498), nullptr, uint32_t(0)); });
}
return undefined;
}
// frac2 52147
Value w9933(const Call& c) { (void)c;     Value x_62610 = c[0]; 
return Value((num(x_62610) - std::floor(num(x_62610))));
}
// o 53160
Value w10011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63513 = c[0]; Value b_63514 = c[1]; Value r_63515 = c[2]; Value f3_63516 = c[3]; Value t137010 = c[4]; if (t137010.undef()) t137010 = Value(1.0); Value s2_63517 = t137010; Value lw_63518 = c[5]; 
Value x_63519 = get(self, NM(7), SITE(93398));
(void)({ const Value t137011 = x_63519; invoke(t137011, NM(174), SITE(93399), nullptr, uint32_t(0)); });
(void)({ const Value t137012 = x_63519; ({ const Value t137013[] = {a2_63513, b_63514, r_63515, Value(0.0), Value(G.TAU29_1674)}; invoke(t137012, NM(190), SITE(93400), t137013, uint32_t(5)); }); });
if (truthy(f3_63516)) {
{
(void)({ const Value t137014 = f3_63516; set(x_63519, NM(25), t137014, SITE(93401)); t137014; });
(void)({ const Value t137015 = x_63519; invoke(t137015, NM(176), SITE(93402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137016 = self; ({ const Value t137017[] = {s2_63517, lw_63518}; invoke(t137016, NM(254), SITE(93403), t137017, uint32_t(2)); }); });
return undefined;
}
// function 53311
Value w10031(const Call& c) { (void)c;   const Value s2_63608 = c.fn->held_()[0];  Value p2_63617 = c[0]; 
(void)({ const Value t137188 = p2_63617; ({ const Value t137189[] = {TX(7074), ({ const Value t137190 = get(s2_63608, NM(564), SITE(93520)); truthy(t137190) ? t137190 : TX(6932); })}; invoke(t137188, NM(232), SITE(93521), t137189, uint32_t(2)); }); });
(void)({ const Value t137191 = p2_63617; ({ const Value t137192[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1700), Value(0.01)}; invoke(t137191, NM(198), SITE(93522), t137192, uint32_t(3)); }); });
return undefined;
}
// function 53592
Value w10055(const Call& c) { Globals& G = *now_; (void)c;   const double L3_63700 = num(c.fn->held_()[0]); const Value n3_63697 = c.fn->held_()[1];  Value p2_63701 = c[0]; 
return ({ const Value t137502[] = {p2_63701, Value(L3_63700), (equal(n3_63697, Value(10.0)) ? TX(4120) : TX(4087))}; call(G.spanner_1716, undefined, t137502, uint32_t(3)); });
}
// plan 54116
Value w10132(const Call& c) { (void)c;     Value i_63916 = c[0]; Value wide4_63917 = c[1]; Value G17_63918 = c[2]; 
return made(SHAPE(1613), {Value(array()), Value(object()), get(G17_63918, NM(154), SITE(94013)), Value((num(get(G17_63918, NM(154), SITE(94014))) - 2.3)), add(get(G17_63918, NM(154), SITE(94015)), Value(2.3)), add(get(G17_63918, NM(154), SITE(94016)), Value(2.6)), add(get(G17_63918, NM(154), SITE(94017)), Value(0.5))});
}
// put7 54771
Value w10172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_64034 = c.fn->held_()[0]; const Value ds_64030 = c.fn->held_()[1]; const Value kind3_64026 = c.fn->held_()[2]; const double a2_64036 = num(c.fn->held_()[3]); const Value H6_64035 = c.fn->held_()[4]; const Value X_64027 = c.fn->held_()[5]; const Value dir_64033 = c.fn->held_()[6]; const Value z_64028 = c.fn->held_()[7]; const Value v_64029 = c.fn->held_()[8]; const Value col_64032 = c.fn->held_()[9];  Value hard_64040 = c[0]; Value n3_64041 = c[1]; 
{ for (; (less(n3_64041, Value(0.0), 1) && ({ Value t138369 = lengthOf(get(self, NM(198), SITE(94155)), SITE(94156)); less(t138369, Value(G.MOST8_1790), 0); })); (n3_64041 = Value((num(n3_64041) - 1.0)))) {
{
double lag_64042 = (num(call(rnd5_64034, undefined, nullptr, uint32_t(0))) * num(ds_64030)); bool moon3_64043 = equal(kind3_64026, TX(354)); Value u_64044 = call(rnd5_64034, undefined, nullptr, uint32_t(0)); double f3_64045 = (truthy(hard_64040) ? (0.12 + ((0.55 * num(u_64044)) * num(u_64044))) : (0.1 + (0.3 * num(u_64044)))); double up6_64046 = (truthy(hard_64040) ? ({ double t138372 = (0.8 + ({ double t138371 = (4.2 * Jpow(num(call(rnd5_64034, undefined, nullptr, uint32_t(0))), 1.6)); (t138371 * num(({ const Value t138370[] = {Value((a2_64036 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1787, undefined, t138370, uint32_t(3)); }))); })); (t138372 * num(get(H6_64035, NM(665), SITE(94157)))); }) : ({ double t138375 = ({ double t138373 = (0.25 + (0.9 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0))))); (t138373 * num(get(H6_64035, NM(665), SITE(94158)))); }); (t138375 * num(({ const Value t138374[] = {Value((a2_64036 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1787, undefined, t138374, uint32_t(3)); }))); }));
(void)({ const Value t138376 = get(self, NM(198), SITE(94159)); ({ const Value t138377[] = {made(SHAPE(1616), {Value((num(X_64027) - (num(dir_64033) * lag_64042))), add(z_64028, Value(((num(call(rnd5_64034, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0)))))), Value((num(v_64029) * f3_64045)), Value((moon3_64043 ? (up6_64046 * 0.8) : up6_64046)), Value(0.0), Value((truthy(hard_64040) ? (moon3_64043 ? 9.0 : 2.2) : ({ double t138378 = (equal(kind3_64026, TX(808)) ? 0.5 : 0.7); (t138378 + (0.8 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0))))); }))), hard_64040, kind3_64026, col_64032, Value((truthy(hard_64040) ? (0.02 + (0.06 * Jpow(num(call(rnd5_64034, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0))))))), call(rnd5_64034, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t138379 = self; const double t138381 = num(get(t138379, NM(140), SITE(94160))); const double t138382 = (t138381 + 1.0); set(t138379, NM(140), Value(t138382), SITE(94161)); t138381; }), 3.0)), Value((less(call(rnd5_64034, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t138383 = get(H6_64035, NM(158), SITE(94162)); (num(t138383) * (0.6 + (0.7 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t138376, NM(2), SITE(94163), t138377, uint32_t(1)); }); });
}
} }
return undefined;
}
// get 56103
Value w10231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64378 = c[0]; 
double i_64379 = 0.0; bool same_64380 = !!truthy(get(self, NM(186), SITE(94518)));
for (Keys t138961(G.STEP6_1861); t138961.next();) { Value k_64382 = t138961.now();
{
Value v_64383 = element(q2_64378, k_64382);
if (equal(v_64383, ({ 0.0; undefined; }))) {
{
(i_64379 = (i_64379 + 1.0));
continue;
}
}
if (!(({ double t138963 = std::fabs((num(v_64383) - num(({ Value t138962 = get(self, NM(208), SITE(94519)); element(t138962, i_64379); })))); (t138963 * num(element(G.STEP6_1861, k_64382))); }) < 1.0)) {
{
(void)(same_64380 = false);
}
}
(i_64379 = (i_64379 + 1.0));
}
}
double s2_64381 = (std::log(Jmax(30.0, num(({ const Value t138964 = get(q2_64378, NM(199), SITE(94520)); !t138964.none() ? t138964 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_64381 - num(({ Value t138965 = get(self, NM(208), SITE(94521)); element(t138965, i_64379); })))) < 1.0)) {
(void)(same_64380 = false);
}
if ((({ Value t138967 = ({ Value t138966 = get(self, NM(208), SITE(94522)); element(t138966, (i_64379 + 1.0)); }); !equal(t138967, get(q2_64378, NM(131), SITE(94523))); }) || ({ Value t138969 = ({ Value t138968 = get(self, NM(208), SITE(94524)); element(t138968, (i_64379 + 2.0)); }); !equal(t138969, get(q2_64378, NM(454), SITE(94525))); }))) {
(void)(same_64380 = false);
}
if (same_64380) {
return get(self, NM(186), SITE(94526));
}
(void)(i_64379 = 0.0);
for (Keys t138970(G.STEP6_1861); t138970.next();) { Value k_64384 = t138970.now();
(void)({ Value t138973 = get(self, NM(208), SITE(94527)); double t138974 = ({ const double t138971 = i_64379; i_64379 = (t138971 + 1.0); t138971; }); ({ const Value t138972 = element(q2_64378, k_64384); put(t138973, Value(t138974), t138972); t138972; }); });
}
(void)({ Value t138976 = get(self, NM(208), SITE(94528)); ({ const double t138975 = s2_64381; put(t138976, Value(i_64379), Value(t138975)); t138975; }); });
(void)({ Value t138978 = get(self, NM(208), SITE(94530)); double t138979 = (i_64379 + 1.0); ({ const Value t138977 = get(q2_64378, NM(131), SITE(94529)); put(t138978, Value(t138979), t138977); t138977; }); });
(void)({ Value t138981 = get(self, NM(208), SITE(94532)); double t138982 = (i_64379 + 2.0); ({ const Value t138980 = get(q2_64378, NM(454), SITE(94531)); put(t138981, Value(t138982), t138980); t138980; }); });
(void)({ const Value t138984 = f1995(({ Obj* t138983 = object(2); copyInto(t138983, q2_64378); t138983->put(NM(1344), get(self, NM(1344), SITE(94533))); Value{t138983}; })); set(self, NM(186), t138984, SITE(94534)); t138984; });
(void)({ Value t138990 = get(self, NM(186), SITE(94537)); ({ const double t138989 = ({ const Value t138985 = self; const Value t138987 = get(t138985, NM(140), SITE(94535)); const double t138988 = (num(t138987) + 1.0); set(t138985, NM(140), Value(t138988), SITE(94536)); t138988; }); set(t138990, NM(140), Value(t138989), SITE(94538)); t138989; }); });
return get(self, NM(186), SITE(94539));
}
// overlift 62833
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value K_65650 = c[0]; Value i_65651 = c[1]; 
(void)({ const Value t142122[] = {K_65650, i_65651, Value(100.0), Value(940.0)}; call(G.lift_1986, undefined, t142122, uint32_t(4)); });
return undefined;
}
// z 62839
double f10428(double u_65662) { 
return (96.0 + (280.0 * u_65662));
}
// snowy4 64088
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value e_66314 = c[0]; 
return ({ const Value t143449 = ({ const Value t143447[] = {e_66314}; call(G.cold_2055, undefined, t143447, uint32_t(1)); }); !truthy(t143449) ? t143449 : ({ const Value t143448[] = {e_66314}; call(G.day3_2056, undefined, t143448, uint32_t(1)); }); });
}
// flick 64606
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_66482 = c[0]; Value id_66483 = c[1]; 
if (less(({ const Value t143817[] = {id_66483, Value(3.0)}; call(G.hash_228, undefined, t143817, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_66484 = ({ double t143818 = (num(get(K_66482, NM(148), SITE(97554))) * 1.1); (t143818 + (num(id_66483) * 7.0)); }); double n3_66485 = std::floor((t_66484 * 9.0));
return Value(((less(({ const Value t143819[] = {id_66483, Value(5.0), Value((t_66484 * 0.4))}; call(G.noise_229, undefined, t143819, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t143820[] = {id_66483, Value(6.0), Value(n3_66485)}; call(G.hash_228, undefined, t143820, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// pinyon 64711
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66580 = c[0]; 
double lean5_66581 = ((num(({ const Value t143929[] = {s2_66580, Value(1.0)}; call(G.hash_228, undefined, t143929, uint32_t(2)); })) - 0.5) * 0.12); Value m3_66582 = listed({({ const Value t143930[] = {Value(0.0), Value(0.0), Value(lean5_66581), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2087, undefined, t143930, uint32_t(6)); })}); double n3_66583 = 11.0;
{ double i_66585 = 0.0;
for (; (i_66585 < n3_66583); (i_66585 = (i_66585 + 1.0))) {
{
Value a2_66586 = add(Value((i_66585 * 2.4)), s2_66580); double q2_66587 = std::sqrt(((i_66585 + 0.4) / n3_66583)); double x_66588 = (lean5_66581 + ((std::cos(num(a2_66586)) * 0.34) * q2_66587)); double y_66589 = (0.56 + ((std::sin(num(a2_66586)) * 0.33) * q2_66587));
(void)({ const Value t143932 = m3_66582; ({ const Value t143933[] = {({ const Value t143934[] = {Value(({ double t143935 = (num(s2_66580) * 5.0); (t143935 + i_66585); })), Value(x_66588), Value(y_66589), Value((0.15 + (0.07 * num(({ const Value t143936[] = {s2_66580, Value(i_66585), Value(3.0)}; call(G.hash_228, undefined, t143936, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2094, undefined, t143934, uint32_t(5)); })}; invoke(t143932, NM(2), SITE(97578), t143933, uint32_t(1)); }); });
}
} }
(void)({ const Value t143937 = m3_66582; ({ const Value t143938[] = {({ const Value t143939[] = {s2_66580, Value(lean5_66581), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2094, undefined, t143939, uint32_t(5)); })}; invoke(t143937, NM(2), SITE(97579), t143938, uint32_t(1)); }); });
Value g_66584 = ({ const Value t143940[] = {m3_66582}; call(G.many_2085, undefined, t143940, uint32_t(1)); });
(void)({ const Value t143942 = listed({({ const Value t143941[] = {Value(0.0), Value(0.0), Value((lean5_66581 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2087, undefined, t143941, uint32_t(6)); })}); set(g_66584, NM(651), t143942, SITE(97580)); t143942; });
return g_66584;
}
// sunSide 64862
Value w10655(const Call& c) { (void)c;     Value K_66607 = c[0]; 
double d_66608 = ({ Value t143976 = get(get(get(K_66607, NM(336), SITE(97586)), NM(277), SITE(97587)), NM(342), SITE(97588)); (num(t143976) - (num(({ const Value t143974 = get(K_66607, NM(144), SITE(97589)); ({ const Value t143975[] = {get(K_66607, NM(77), SITE(97590))}; invoke(t143974, NM(427), SITE(97591), t143975, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_66608) >= 0.0) ? 1.0 : (-1.0)));
}
// solar 65381
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_66766 = c[0]; Value i_66767 = c[1]; Value T5_66768 = c[2]; 
const Value t144524 = K_66766; needObject(t144524); Value c2_66769 = get(t144524, NM(154), SITE(97918)); Value css12_66770 = get(t144524, NM(248), SITE(97919)); Value L3_66771 = get(t144524, NM(186), SITE(97920)); Value sun_66772 = get(L3_66771, NM(277), SITE(97921));
(void)({ const double t144525 = 0.8; set(get(K_66766, NM(154), SITE(97922)), NM(177), Value(t144525), SITE(97923)); t144525; });
{ double j_66773 = 0.0;
for (; (j_66773 < 3.0); (j_66773 = (j_66773 + 1.0))) {
{
Value x_66774 = ({ const Value t144527 = K_66766; ({ const Value t144528[] = {({ Value t144532 = ({ Value t144529 = get(i_66767, NM(77), SITE(97924)); add(t144529, Value(((j_66773 - 1.0) * 900.0))); }); add(t144532, Value((200.0 * num(({ const Value t144530 = T5_66768; ({ const Value t144531[] = {Value(j_66773)}; invoke(t144530, NM(152), SITE(97925), t144531, uint32_t(1)); }); }))))); }), get(i_66767, NM(133), SITE(97926))}; invoke(t144527, NM(311), SITE(97927), t144528, uint32_t(2)); }); }); Value P15_66775 = ({ const Value t144533[] = {K_66766, x_66774, get(T5_66768, NM(8), SITE(97928)), Value((num(get(T5_66768, NM(250), SITE(97929))) * 1.5)), get(T5_66768, NM(48), SITE(97930))}; call(G.pen4_2079, undefined, t144533, uint32_t(5)); });
(void)({ const Value t144537 = ({ const Value t144534[] = {({ const Value t144535 = K_66766; ({ const Value t144536[] = {get(L3_66771, NM(289), SITE(97931)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_66771, NM(278), SITE(97932)))))}; invoke(t144535, NM(249), SITE(97933), t144536, uint32_t(3)); }); }), Value(0.7)}; call(css12_66770, undefined, t144534, uint32_t(2)); }); set(c2_66769, NM(25), t144537, SITE(97934)); t144537; });
{ double e_66776 = 0.0;
for (; (e_66776 < 26.0); (e_66776 = (e_66776 + 1.0))) {
{
double a2_66777 = ((e_66776 - 12.5) * 22.0);
(void)({ const Value t144539 = c2_66769; ({ const Value t144540[] = {({ const Value t144541 = P15_66775; ({ const Value t144542[] = {Value(a2_66777)}; invoke(t144541, NM(108), SITE(97935), t144542, uint32_t(1)); }); }), ({ const Value t144543 = P15_66775; ({ const Value t144544[] = {Value(((-1.0) - (6.0 * num(({ const Value t144545[] = {Value(e_66776), Value(3.0)}; call(G.hash_228, undefined, t144545, uint32_t(2)); })))))}; invoke(t144543, NM(256), SITE(97936), t144544, uint32_t(1)); }); }), Value((15.0 * num(get(P15_66775, NM(250), SITE(97937))))), Value(1.1)}; invoke(t144539, NM(44), SITE(97938), t144540, uint32_t(4)); }); });
}
} }
(void)({ const Value t144546 = P15_66775; ({ const Value t144547[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t144548 = T5_66768; ({ const Value t144549[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t144548, NM(255), SITE(97939), t144549, uint32_t(1)); }); })}; invoke(t144546, NM(260), SITE(97940), t144547, uint32_t(2)); }); });
(void)({ const Value t144550 = P15_66775; ({ const Value t144551[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_66772, Value(0.2), 1) ? ({ const Value t144552[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_66772))))}; call(css12_66770, undefined, t144552, uint32_t(2)); }) : ({ const Value t144553 = T5_66768; ({ const Value t144554[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t144553, NM(255), SITE(97941), t144554, uint32_t(1)); }); }))}; invoke(t144550, NM(107), SITE(97942), t144551, uint32_t(5)); }); });
if (less(sun_66772, Value(0.2), 1)) {
(void)({ const Value t144555[] = {K_66766, x_66774, ({ const Value t144556 = P15_66775; ({ const Value t144557[] = {Value(131.0)}; invoke(t144556, NM(256), SITE(97943), t144557, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_66772)))}; call(G.glow2_2080, undefined, t144555, uint32_t(6)); });
}
(void)({ const Value t144558 = T5_66768; ({ const Value t144559[] = {Value(({ double t144562 = ((j_66773 - 1.0) * 900.0); (t144562 + (200.0 * num(({ const Value t144560 = T5_66768; ({ const Value t144561[] = {Value(j_66773)}; invoke(t144560, NM(152), SITE(97944), t144561, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t144558, NM(1126), SITE(97945), t144559, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 67016
Value w10836(const Call& c) { (void)c;   const Value f3_67590 = c.fn->held_()[0]; const Value r_67600 = c.fn->held_()[1]; Box* i_67597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_67598 = num(c.fn->held_()[3]); const Value on13_67603 = c.fn->held_()[4];  Value K2_67606 = c[0]; Value P15_67607 = c[1]; 
return ({ const Value t146728[] = {P15_67607, r_67600, i_67597->v, Value(X_67598), get(P15_67607, NM(1182), SITE(99334)), K2_67606, on13_67603}; call(f3_67590, undefined, t146728, uint32_t(7)); });
}
// block3 68223
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67797 = c[0]; Value P15_67798 = c[1]; Value a2_67799 = c[2]; Value b_67800 = c[3]; Value w_67801 = c[4]; Value h4_67802 = c[5]; Value s2_67803 = c[6]; Value t146989 = c[7]; if (t146989.undef()) t146989 = G.GRANITE2_2234; Value q2_67804 = t146989; 
double n3_67805 = 26.0; Value l_67806 = Value(array()); double sun_67807 = ({ Value t146991 = ({ const Value t146990[] = {K_67797}; call(G.sunSide_2105, undefined, t146990, uint32_t(1)); }); (num(t146991) * num(get(P15_67798, NM(139), SITE(99495)))); });
{ double e_67808 = 0.0;
for (; (e_67808 < n3_67805); (e_67808 = (e_67808 + 1.0))) {
{
double t_67809 = ({ double t146993 = (e_67808 / n3_67805); (t146993 * G.TAU7_420); }); double u_67810 = std::cos(t_67809); double v_67811 = std::sin(t_67809); double k_67812 = (({ double t146995 = ({ double t146994 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_67809)), s2_67803))))); (t146994 + (0.04 * std::sin(((3.0 * t_67809) + (num(s2_67803) * 1.7))))); }); (t146995 + (0.02 * std::sin(((5.0 * t_67809) + (num(s2_67803) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_67810), 1.35) + Jpow(std::fabs(v_67811), 1.35)), 0.01), 0.5));
(void)({ const Value t146996 = l_67806; ({ const Value t146997[] = {listed({add(a2_67799, Value((((u_67810 * num(w_67801)) / 2.0) * k_67812))), Value(({ Value t146999 = add(b_67800, Value((num(h4_67802) * 0.05))); Jmax(num(t146999), num(({ Value t146998 = add(b_67800, Value((num(h4_67802) / 2.0))); add(t146998, Value((((v_67811 * num(h4_67802)) / 2.0) * k_67812))); }))); }))})}; invoke(t146996, NM(2), SITE(99496), t146997, uint32_t(1)); }); });
}
} }
(void)({ const Value t147000 = P15_67798; ({ const Value t147001[] = {l_67806, ({ const Value t147002 = K_67797; ({ const Value t147003[] = {q2_67804, Value(0.25)}; invoke(t147002, NM(296), SITE(99497), t147003, uint32_t(2)); }); })}; invoke(t147000, NM(260), SITE(99498), t147001, uint32_t(2)); }); });
(void)({ const Value t147004[] = {K_67797, P15_67798, l_67806, listed({listed({Value((num(a2_67799) - ((sun_67807 * num(w_67801)) * 0.06))), add(b_67800, Value((num(h4_67802) * 1.04)))}), listed({Value((num(a2_67799) - ((sun_67807 * num(w_67801)) * 0.7))), add(b_67800, Value((num(h4_67802) * 1.04)))}), listed({Value((num(a2_67799) - ((sun_67807 * num(w_67801)) * 0.7))), b_67800}), listed({add(a2_67799, Value(((sun_67807 * num(w_67801)) * 0.3))), b_67800}), listed({Value((num(a2_67799) - ((sun_67807 * num(w_67801)) * 0.1))), add(b_67800, Value((num(h4_67802) * 0.3)))})}), Value(0.2)}; call(G.shade3_2244, undefined, t147004, uint32_t(5)); });
if (((num(get(P15_67798, NM(250), SITE(99499))) * num(w_67801)) > 26.0)) {
(void)({ const Value t147005 = P15_67798; ({ const Value t147006[] = {listed({listed({listed({add(a2_67799, Value((num(w_67801) * ((0.3 * num(({ const Value t147007[] = {s2_67803, Value(30.0)}; call(G.hash_228, undefined, t147007, uint32_t(2)); }))) - 0.2)))), add(b_67800, Value((num(h4_67802) * 0.95)))}), listed({add(a2_67799, Value((num(w_67801) * ((0.2 * num(({ const Value t147008[] = {s2_67803, Value(31.0)}; call(G.hash_228, undefined, t147008, uint32_t(2)); }))) - 0.1)))), add(b_67800, Value((num(h4_67802) * 0.55)))}), listed({add(a2_67799, Value((num(w_67801) * ((0.3 * num(({ const Value t147009[] = {s2_67803, Value(32.0)}; call(G.hash_228, undefined, t147009, uint32_t(2)); }))) - 0.1)))), add(b_67800, Value((num(h4_67802) * 0.2)))})})}), ({ const Value t147010 = K_67797; ({ const Value t147011[] = {get(get(K_67797, NM(186), SITE(99500)), NM(78), SITE(99501)), Value(0.4)}; invoke(t147010, NM(248), SITE(99502), t147011, uint32_t(2)); }); }), Value(0.8)}; invoke(t147005, NM(261), SITE(99503), t147006, uint32_t(3)); }); });
}
return undefined;
}
// function 68491
Value w10936(const Call& c) { (void)c;   const Value c2_68006 = c.fn->held_()[0]; const Value P15_68005 = c.fn->held_()[1];  Value p_68010 = c[0]; Value e_68011 = c[1]; 
return ({ const Value t147526 = c2_68006; const Value t147527 = element(t147526, (truthy(e_68011) ? TX(106) : TX(107))); ({ const Value t147528[] = {({ const Value t147529 = P15_68005; ({ const Value t147530[] = {element(p_68010, 0.0)}; invoke(t147529, NM(108), SITE(99775), t147530, uint32_t(1)); }); }), ({ const Value t147531 = P15_68005; ({ const Value t147532[] = {element(p_68010, 1.0)}; invoke(t147531, NM(256), SITE(99776), t147532, uint32_t(1)); }); })}; call(t147527, t147526, t147528, uint32_t(2)); }); });
}
// smelter 69354
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_68505 = c[0]; Value i_68506 = c[1]; Value T5_68507 = c[2]; 
Value g_68508 = ({ const Value t148983 = K_68505; ({ const Value t148984[] = {Value(0.62), get(T5_68507, NM(250), SITE(100679))}; invoke(t148983, NM(30), SITE(100680), t148984, uint32_t(2)); }); }); Value P15_68509 = ({ const Value t148985[] = {K_68505, T5_68507, made(SHAPE(1317), {g_68508, Value((less(({ const Value t148986 = T5_68507; ({ const Value t148987[] = {Value(1.0)}; invoke(t148986, NM(152), SITE(100681), t148987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148985, uint32_t(3)); });
(void)({ const Value t148988 = P15_68509; ({ const Value t148989[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t148988, NM(260), SITE(100682), t148989, uint32_t(2)); }); });
(void)({ const Value t148990 = P15_68509; ({ const Value t148991[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t148990, NM(270), SITE(100683), t148991, uint32_t(6)); }); });
for (Walk t148992(listed({Value(104.0), Value(122.0), Value(138.0)})); t148992.next();) { Value b_68510 = t148992.now();
(void)({ const Value t148993 = P15_68509; ({ const Value t148994[] = {listed({listed({listed({Value((45.4 + ((num(b_68510) - 104.0) * 0.02))), b_68510}), listed({Value(55.0), b_68510})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_68509, NM(250), SITE(100684))))))}; invoke(t148993, NM(261), SITE(100685), t148994, uint32_t(3)); }); });
}
(void)({ const Value t148995 = P15_68509; ({ const Value t148996[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t148995, NM(272), SITE(100686), t148996, uint32_t(4)); }); });
(void)({ const Value t148997 = P15_68509; ({ const Value t148998[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t148997, NM(272), SITE(100687), t148998, uint32_t(4)); }); });
(void)({ const Value t148999 = P15_68509; ({ const Value t149000[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t148999, NM(275), SITE(100688), t149000, uint32_t(7)); }); });
for (Walk t149001(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2235}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2236}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2235})})); t149001.next();) { const Value t149002 = listOf(t149001.now()); Value a2_68511 = element(t149002, 0.0); Value w_68512 = element(t149002, 1.0); Value h4_68513 = element(t149002, 2.0); Value q2_68514 = element(t149002, 3.0);
{
(void)({ const Value t149003 = P15_68509; ({ const Value t149004[] = {a2_68511, Value((-10.0)), w_68512, add(h4_68513, Value(10.0)), q2_68514}; invoke(t149003, NM(107), SITE(100689), t149004, uint32_t(5)); }); });
(void)({ const Value t149005 = P15_68509; ({ const Value t149006[] = {listed({listed({Value((num(a2_68511) - 1.0)), h4_68513}), listed({add(a2_68511, Value((num(w_68512) / 2.0))), add(h4_68513, Value((num(w_68512) * 0.16)))}), listed({add(add(a2_68511, w_68512), Value(1.0)), h4_68513})}), ({ const Value t149007 = q2_68514; ({ const Value t149008[] = {Value(function(w11013, "", 1, {}, 2))}; invoke(t149007, NM(16), SITE(100690), t149008, uint32_t(1)); }); })}; invoke(t149005, NM(260), SITE(100691), t149006, uint32_t(2)); }); });
(void)({ const Value t149009 = P15_68509; ({ const Value t149010[] = {add(a2_68511, Value((num(w_68512) * 0.7))), Value(0.0), Value((num(w_68512) * 0.3)), h4_68513, Value(0.14)}; invoke(t149009, NM(266), SITE(100692), t149010, uint32_t(5)); }); });
(void)({ const Value t149011 = P15_68509; ({ const Value t149012[] = {add(a2_68511, Value(2.0)), Value((num(h4_68513) * 0.4)), Value(double(i32((num(w_68512) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_68513) * 0.24)), Value(2.6), Value(2.4), add(get(i_68506, NM(131), SITE(100693)), a2_68511), made(SHAPE(458), {Value(0.9)})}; invoke(t149011, NM(269), SITE(100694), t149012, uint32_t(10)); }); });
}
}
(void)({ const Value t149013 = P15_68509; ({ const Value t149014[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t149013, NM(271), SITE(100695), t149014, uint32_t(5)); }); });
{ double e_68516 = 0.0;
for (; (e_68516 < 7.0); (e_68516 = (e_68516 + 1.0))) {
(void)({ const Value t149016 = P15_68509; ({ const Value t149017[] = {Value(((-34.0) + (e_68516 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t149016, NM(272), SITE(100696), t149017, uint32_t(4)); }); });
} }
(void)({ const Value t149018 = P15_68509; ({ const Value t149019[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t149018, NM(274), SITE(100697), t149019, uint32_t(5)); }); });
return undefined;
}
// function 71820
Value w11265(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_69970 = c.fn->held_()[0]; const Value rough_69969 = c.fn->held_()[1]; const Value fan3_69967 = c.fn->held_()[2]; const Value crag2_69971 = c.fn->held_()[3]; const Value near13_69965 = c.fn->held_()[4]; const Value far7_69966 = c.fn->held_()[5]; const Value w_69968 = c.fn->held_()[6];  Value X_69972 = c[0]; Value z_69973 = c[1]; Value base10_69974 = c[2]; Value k_69975 = c[3]; Value sd_69976 = c[4]; 
double off3_69977 = Jmax(0.0, (num(z_69973) - 40.0)); double n3_69978 = ({ double t152766 = ({ double t152764 = (num(({ const Value t152762[] = {sd_69976, k_69975, Value((num(X_69972) / ((num(z_69973) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t152762, uint32_t(3)); })) * 0.6); (t152764 + (num(({ const Value t152763[] = {sd_69976, add(k_69975, Value(40.0)), Value((num(X_69972) / ((num(z_69973) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t152763, uint32_t(3)); })) * 0.28)); }); (t152766 + (num(({ const Value t152765[] = {sd_69976, add(k_69975, Value(80.0)), Value((num(X_69972) / ((num(z_69973) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t152765, uint32_t(3)); })) * 0.12)); });
if (less(z_69973, Value(60.0), 0)) {
return base10_69974;
}
double s2_69979 = (truthy(side7_69970) ? (num(({ const Value t152767[] = {Value((num(({ const Value t152768[] = {sd_69976, Value(610.0), Value((num(X_69972) / 2300.0))}; call(G.noise_229, undefined, t152768, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t152767, uint32_t(3)); })) * num(side7_69970)) : 0.0); Value low9_69980 = ({ Value t152771 = ({ Value t152770 = add(base10_69974, Value((Jmin(off3_69977, 460.0) * s2_69979))); add(t152770, Value(((num(({ const Value t152769[] = {Value(off3_69977), Value(20.0), Value(160.0)}; call(G.ease_227, undefined, t152769, uint32_t(3)); })) * num(rough_69969)) * ((1.6 * n3_69978) - 0.5)))); }); add(t152771, Value(((Jmax(0.0, (Jmin(num(z_69973), 5200.0) - 260.0)) * num(fan3_69967)) * ((0.55 + (0.75 * n3_69978)) + 0.3)))); });
if ((less(z_69973, Value(3000.0), 0) && !truthy(crag2_69971))) {
return low9_69980;
}
if (less(z_69973, Value(5000.0), 0)) {
{
double e_69987 = ((num(z_69973) * 0.2) + 60.0); double a2_69988 = (1.0 - std::fabs(num(({ const Value t152772[] = {sd_69976, add(k_69975, Value(180.0)), Value((num(X_69972) / (e_69987 * 2.6)))}; call(G.noise_229, undefined, t152772, uint32_t(3)); })))); double b_69989 = (1.0 - std::fabs(num(({ const Value t152773[] = {sd_69976, add(k_69975, Value(190.0)), Value((num(X_69972) / e_69987))}; call(G.noise_229, undefined, t152773, uint32_t(3)); })))); double d_69990 = (1.0 - std::fabs(num(({ const Value t152774[] = {sd_69976, add(k_69975, Value(195.0)), Value((num(X_69972) / (e_69987 * 0.34)))}; call(G.noise_229, undefined, t152774, uint32_t(3)); }))));
return add(low9_69980, Value(((truthy(crag2_69971) ? ({ double t152776 = (num(z_69973) * num(crag2_69971)); (t152776 * num(({ const Value t152775[] = {z_69973, Value(230.0), Value(800.0)}; call(G.ease_227, undefined, t152775, uint32_t(3)); }))); }) : ({ double t152779 = (num(near13_69965) * 0.24); (t152779 * num(({ const Value t152777[] = {({ const Value t152778[] = {sd_69976, add(k_69975, Value(185.0)), Value((num(X_69972) / 3400.0))}; call(G.noise_229, undefined, t152778, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_227, undefined, t152777, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_69988, 3.0))) + (((0.26 * b_69989) * b_69989) * a2_69988)) + ((0.1 * d_69990) * b_69989)))));
}
}
Value top3_69981 = (less(z_69973, Value(9000.0), 0) ? near13_69965 : (less(z_69973, Value(20000.0), 0) ? far7_69966 : Value((num(far7_69966) * 1.6)))); double u_69982 = ({ double t152780 = (num(w_69968) * 0.34); (t152780 + (num(z_69973) * 0.06)); }); double ridge7_69983 = (1.0 - std::fabs(num(({ const Value t152781[] = {sd_69976, add(k_69975, Value(100.0)), Value((num(X_69972) / u_69982))}; call(G.noise_229, undefined, t152781, uint32_t(3)); })))); double r22_69984 = (1.0 - std::fabs(num(({ const Value t152782[] = {sd_69976, add(k_69975, Value(120.0)), Value((num(X_69972) / (u_69982 * 0.36)))}; call(G.noise_229, undefined, t152782, uint32_t(3)); })))); double r32_69985 = (1.0 - std::fabs(num(({ const Value t152783[] = {sd_69976, add(k_69975, Value(140.0)), Value((num(X_69972) / (u_69982 * 0.13)))}; call(G.noise_229, undefined, t152783, uint32_t(3)); })))); Value on13_69986 = ({ const Value t152784[] = {({ const Value t152785[] = {sd_69976, add(k_69975, Value(160.0)), Value((num(X_69972) / (num(w_69968) * 1.4)))}; call(G.noise_229, undefined, t152785, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_227, undefined, t152784, uint32_t(3)); });
return add(low9_69980, Value(((num(top3_69981) * num(on13_69986)) * (((0.16 + (0.58 * Jpow(ridge7_69983, 3.0))) + (((0.3 * r22_69984) * r22_69984) * ridge7_69983)) + ((0.13 * r32_69985) * r22_69984)))));
}
// function 72299
Value w11289(const Call& c) { (void)c;     const Value t152896 = listOf(c[0]); Value a2_70099 = element(t152896, 0.0); Value b_70100 = element(t152896, 1.0); 
return listed({a2_70099, Value((num(b_70100) - 0.008))});
}
// protea 72430
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70235 = c[0]; 
Value L3_70236 = Value(array()); Value W9_70237 = Value(array());
{ double i_70238 = 0.0;
for (; (i_70238 < 6.0); (i_70238 = (i_70238 + 1.0))) {
{
double a2_70239 = ((-1.0) + ((2.0 * i_70238) / 5.0)); double x_70240 = (std::sin(a2_70239) * 0.5); double y_70241 = (0.4 + ((std::cos(a2_70239) * 0.34) * (0.8 + (0.4 * num(({ const Value t153058[] = {s2_70235, Value(i_70238)}; call(G.hash_228, undefined, t153058, uint32_t(2)); }))))));
(void)({ const Value t153059 = L3_70236; ({ const Value t153060[] = {({ const Value t153061[] = {Value(({ double t153062 = (num(s2_70235) * 5.0); (t153062 + i_70238); })), Value(x_70240), Value(y_70241), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2309, undefined, t153061, uint32_t(7)); })}; invoke(t153059, NM(2), SITE(103104), t153060, uint32_t(1)); }); });
if (less(({ const Value t153063[] = {s2_70235, Value(i_70238), Value(7.0)}; call(G.hash_228, undefined, t153063, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t153064 = W9_70237; ({ const Value t153065[] = {listed({listed({Value((x_70240 - 0.05)), Value((y_70241 + 0.14))}), listed({Value((x_70240 - 0.07)), Value((y_70241 + 0.25))}), listed({Value(x_70240), Value((y_70241 + 0.3))}), listed({Value((x_70240 + 0.07)), Value((y_70241 + 0.25))}), listed({Value((x_70240 + 0.05)), Value((y_70241 + 0.14))})})}; invoke(t153064, NM(2), SITE(103105), t153065, uint32_t(1)); }); });
}
}
} }
return ({ const Value t153066[] = {L3_70236, W9_70237}; call(G.many2_2307, undefined, t153066, uint32_t(2)); });
}
// can2 72750
Value w11359(const Call& c) { (void)c;     Value P15_70351 = c[0]; Value col_70352 = c[1]; Value up6_70353 = c[2]; 
return ({ const Value t153250 = P15_70351; ({ const Value t153251[] = {listed({listed({Value((-0.15)), up6_70353}), listed({Value((-0.15)), add(up6_70353, Value(0.36))}), listed({Value((-0.05)), add(up6_70353, Value(0.42))}), listed({Value(0.13), add(up6_70353, Value(0.42))}), listed({Value(0.16), add(up6_70353, Value(0.34))}), listed({Value(0.16), up6_70353})}), col_70352}; invoke(t153250, NM(260), SITE(103183), t153251, uint32_t(2)); }); });
}
// lodge 73546
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_70979 = c[0]; Value i_70980 = c[1]; Value T5_70981 = c[2]; 
if (!truthy(({ const Value t154860[] = {K_70979, i_70980, Value((-44.0)), Value(44.0)}; call(G.wide2_2371, undefined, t154860, uint32_t(4)); }))) {
return undefined;
}
Value P15_70982 = ({ const Value t154861[] = {K_70979, i_70980, T5_70981}; call(G.at6_2370, undefined, t154861, uint32_t(3)); }); Value th2_70983 = ({ const Value t154862 = T5_70981; ({ const Value t154863[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t154862, NM(255), SITE(104213), t154863, uint32_t(1)); }); }); Value wood4_70984 = ({ const Value t154864 = T5_70981; ({ const Value t154865[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t154864, NM(255), SITE(104214), t154865, uint32_t(1)); }); }); Value n3_70985 = ({ const Value t154866[] = {K_70979, get(i_70980, NM(131), SITE(104215))}; call(G.lamp4_2334, undefined, t154866, uint32_t(2)); });
for (Walk t154867(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t154867.next();) { Value x_70986 = t154867.now();
{
(void)({ const Value t154868 = P15_70982; ({ const Value t154869[] = {Value((num(x_70986) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_70984}; invoke(t154868, NM(107), SITE(104216), t154869, uint32_t(5)); }); });
(void)({ const Value t154870 = P15_70982; ({ const Value t154871[] = {listed({listed({Value((num(x_70986) - 2.5)), Value(0.5)}), listed({Value((num(x_70986) - 2.6)), Value(2.4)}), listed({x_70986, Value(3.7)}), listed({add(x_70986, Value(2.6)), Value(2.4)}), listed({add(x_70986, Value(2.5)), Value(0.5)})}), ({ const Value t154872 = K_70979; ({ const Value t154873[] = {({ const Value t154874 = K_70979; ({ const Value t154875[] = {({ const Value t154876 = K_70979; ({ const Value t154877[] = {({ const Value t154878 = get(K_70979, NM(186), SITE(104217)); ({ const Value t154879[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t154878, NM(282), SITE(104218), t154879, uint32_t(1)); }); }), get(get(K_70979, NM(186), SITE(104219)), NM(78), SITE(104220)), Value((0.16 * (1.0 - num(n3_70985))))}; invoke(t154876, NM(249), SITE(104221), t154877, uint32_t(3)); }); }), G.WARM12_2339, Value((0.55 * num(n3_70985)))}; invoke(t154874, NM(249), SITE(104222), t154875, uint32_t(3)); }); })}; invoke(t154872, NM(248), SITE(104223), t154873, uint32_t(1)); }); })}; invoke(t154870, NM(260), SITE(104224), t154871, uint32_t(2)); }); });
(void)({ const Value t154880 = P15_70982; ({ const Value t154881[] = {listed({listed({Value((num(x_70986) - 0.6)), Value(0.5)}), listed({x_70986, Value(2.6)}), listed({add(x_70986, Value(0.6)), Value(0.5)})}), ({ const Value t154882 = T5_70981; ({ const Value t154883[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t154882, NM(255), SITE(104225), t154883, uint32_t(1)); }); })}; invoke(t154880, NM(260), SITE(104226), t154881, uint32_t(2)); }); });
}
}
(void)({ const Value t154884 = P15_70982; ({ const Value t154885[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_70984}; invoke(t154884, NM(107), SITE(104227), t154885, uint32_t(5)); }); });
(void)({ const Value t154886 = P15_70982; ({ const Value t154887[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t154888 = K_70979; ({ const Value t154889[] = {({ const Value t154890 = K_70979; ({ const Value t154891[] = {({ const Value t154892 = K_70979; ({ const Value t154893[] = {({ const Value t154894 = get(K_70979, NM(186), SITE(104228)); ({ const Value t154895[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t154894, NM(282), SITE(104229), t154895, uint32_t(1)); }); }), get(get(K_70979, NM(186), SITE(104230)), NM(78), SITE(104231)), Value((0.16 * (1.0 - num(n3_70985))))}; invoke(t154892, NM(249), SITE(104232), t154893, uint32_t(3)); }); }), G.WARM12_2339, Value((0.75 * num(n3_70985)))}; invoke(t154890, NM(249), SITE(104233), t154891, uint32_t(3)); }); })}; invoke(t154888, NM(248), SITE(104234), t154889, uint32_t(1)); }); })}; invoke(t154886, NM(107), SITE(104235), t154887, uint32_t(5)); }); });
(void)({ const Value t154896 = P15_70982; ({ const Value t154897[] = {({ const Value t154898 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t154899[] = {Value(function(w11489, "", 1, {}, 2))}; invoke(t154898, NM(16), SITE(104236), t154899, uint32_t(1)); }); }), wood4_70984, Value(Jmax(1.3, (0.24 * num(get(P15_70982, NM(250), SITE(104237))))))}; invoke(t154896, NM(261), SITE(104238), t154897, uint32_t(3)); }); });
(void)({ const Value t154900 = P15_70982; ({ const Value t154901[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_70983}; invoke(t154900, NM(260), SITE(104239), t154901, uint32_t(2)); }); });
(void)({ const Value t154902 = P15_70982; ({ const Value t154903[] = {({ const Value t154904 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t154905[] = {Value(function(w11490, "", 1, {}, 2))}; invoke(t154904, NM(16), SITE(104240), t154905, uint32_t(1)); }); }), ({ const Value t154906[] = {K_70979}; call(G.SKIRT_2367, undefined, t154906, uint32_t(1)); }), Value(0.8)}; invoke(t154902, NM(261), SITE(104241), t154903, uint32_t(3)); }); });
{ double j_70989 = 0.0;
for (; (j_70989 < 4.0); (j_70989 = (j_70989 + 1.0))) {
(void)({ const Value t154908 = K_70979; ({ const Value t154909[] = {Value(({ double t154910 = (num(get(i_70980, NM(77), SITE(104242))) - 9.0); (t154910 + (j_70989 * 5.0)); })), Value((num(get(i_70980, NM(133), SITE(104243))) - 1.0)), ({ Obj* t154911 = object(5); copyInto(t154911, ({ const Value t154912 = K_70979; ({ const Value t154913[] = {Value(Jmod(num(({ Value t154914 = get(i_70980, NM(131), SITE(104244)); add(t154914, Value(j_70989)); })), 71.0))}; invoke(t154912, NM(368), SITE(104245), t154913, uint32_t(1)); }); })); t154911->put(NM(138), TX(921)); t154911->put(NM(567), TX(985)); t154911->put(NM(98), Value((truthy(double(i32(j_70989) & i32(1.0))) ? 2.0 : 0.0))); t154911->put(NM(99), TX(2024)); Value{t154911}; })}; invoke(t154908, NM(151), SITE(104246), t154909, uint32_t(3)); }); });
} }
(void)({ const Value t154915 = K_70979; ({ const Value t154916[] = {made(SHAPE(460), {TX(260), add(get(i_70980, NM(77), SITE(104247)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2022), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70980, NM(133), SITE(104248))) - 2.0)), get(get(K_70979, NM(144), SITE(104249)), NM(40), SITE(104250))}; invoke(t154915, NM(1501), SITE(104251), t154916, uint32_t(3)); }); });
if (less(n3_70985, Value(0.01), 1)) {
for (Walk t154917(listed({Value((-15.0)), Value(15.0)})); t154917.next();) { Value x_70990 = t154917.now();
(void)({ const Value t154918[] = {K_70979, ({ const Value t154919 = P15_70982; ({ const Value t154920[] = {x_70990}; invoke(t154919, NM(108), SITE(104252), t154920, uint32_t(1)); }); }), ({ const Value t154921 = P15_70982; ({ const Value t154922[] = {Value(2.2)}; invoke(t154921, NM(256), SITE(104253), t154922, uint32_t(1)); }); }), Value((3.0 * num(get(P15_70982, NM(250), SITE(104254))))), G.WARM12_2339, Value((0.5 * num(n3_70985)))}; call(G.glow2_2080, undefined, t154918, uint32_t(6)); });
}
}
(void)({ double t154923 = (num(get(i_70980, NM(77), SITE(104255))) - 18.5); Value t154924 = get(i_70980, NM(133), SITE(104256)); Value t154925 = get(i_70980, NM(131), SITE(104257)); f2711(K_70979, TX(77), Value(t154923), t154924, Value(9.0), t154925, get(T5_70981, NM(255), SITE(104258)), undefined, undefined); });
return undefined;
}
// sandtown 74061
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71298 = c[0]; Value i_71299 = c[1]; Value T5_71300 = c[2]; 
if (!truthy(({ const Value t155997[] = {K_71298, i_71299, Value((-40.0)), Value(40.0)}; call(G.wide2_2371, undefined, t155997, uint32_t(4)); }))) {
return undefined;
}
Value sandc_71301 = ({ const Value t155998 = K_71298; ({ const Value t155999[] = {({ const Value t156000 = K_71298; ({ const Value t156001[] = {get(i_71299, NM(133), SITE(105012)), ({ const Value t156002 = get(K_71298, NM(186), SITE(105013)); ({ const Value t156003[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t156002, NM(282), SITE(105014), t156003, uint32_t(1)); }); })}; invoke(t156000, NM(299), SITE(105015), t156001, uint32_t(2)); }); })}; invoke(t155998, NM(248), SITE(105016), t155999, uint32_t(1)); }); });
{ double e_71302 = 0.0;
for (; (e_71302 < 4.0); (e_71302 = (e_71302 + 1.0))) {
{
Value P15_71303 = ({ const Value t156005[] = {K_71298, i_71299, T5_71300, Value(((-30.0) + (e_71302 * 17.0)))}; call(G.at6_2370, undefined, t156005, uint32_t(4)); }); double up6_71304 = Jmod(e_71302, 2.0); double w_71305 = (9.0 + (3.0 * num(({ const Value t156006 = T5_71300; ({ const Value t156007[] = {Value(e_71302)}; invoke(t156006, NM(152), SITE(105017), t156007, uint32_t(1)); }); })))); double h4_71306 = (3.6 + (up6_71304 * 3.2)); Value wall5_71307 = ({ const Value t156008 = T5_71300; ({ const Value t156009[] = {({ Value t156010 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t156010, e_71302); })}; invoke(t156008, NM(255), SITE(105018), t156009, uint32_t(1)); }); });
(void)({ const Value t156011 = P15_71303; ({ const Value t156012[] = {Value(0.0), Value(0.0), Value(w_71305), Value(h4_71306), wall5_71307}; invoke(t156011, NM(107), SITE(105019), t156012, uint32_t(5)); }); });
(void)({ const Value t156013 = P15_71303; ({ const Value t156014[] = {listed({listed({Value((-0.4)), Value(h4_71306)}), listed({Value((w_71305 * 0.24)), Value((h4_71306 + 2.4))}), listed({Value((w_71305 * 0.5)), Value((h4_71306 + 2.2))}), listed({Value((w_71305 * 0.56)), Value((h4_71306 + 1.1))}), listed({Value((w_71305 * 0.7)), Value((h4_71306 + 2.3))}), listed({Value((w_71305 + 0.4)), Value(h4_71306)})}), ({ const Value t156015 = T5_71300; ({ const Value t156016[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t156015, NM(255), SITE(105020), t156016, uint32_t(1)); }); })}; invoke(t156013, NM(260), SITE(105021), t156014, uint32_t(2)); }); });
{ double q2_71309 = 0.0;
for (; (q2_71309 < 3.0); (q2_71309 = (q2_71309 + 1.0))) {
{ double u_71310 = 0.0;
for (; (u_71310 <= up6_71304); (u_71310 = (u_71310 + 1.0))) {
(void)({ const Value t156019 = P15_71303; ({ const Value t156020[] = {Value((w_71305 * (0.12 + (0.3 * q2_71309)))), Value((1.2 + (u_71310 * 3.2))), Value(1.1), Value(1.6), ({ const Value t156021 = T5_71300; ({ const Value t156022[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t156021, NM(255), SITE(105022), t156022, uint32_t(1)); }); })}; invoke(t156019, NM(107), SITE(105023), t156020, uint32_t(5)); }); });
} }
} }
Value l_71308 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_71311 = 0.0;
for (; (q2_71311 <= 10.0); (q2_71311 = (q2_71311 + 1.0))) {
(void)({ const Value t156024 = l_71308; ({ const Value t156025[] = {listed({Value(((-3.0) + ((q2_71311 * (w_71305 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t156030 = ({ double t156028 = (1.2 + (1.3 * num(({ const Value t156026 = T5_71300; ({ const Value t156027[] = {Value((e_71302 + 20.0))}; invoke(t156026, NM(152), SITE(105024), t156027, uint32_t(1)); }); })))); (t156028 * Jpow(std::sin(((q2_71311 / 10.0) * M_PI)), 0.8)); }); (t156030 * (0.7 + (0.5 * std::sin(({ double t156029 = (q2_71311 * 0.9); (t156029 + e_71302); }))))); })))})}; invoke(t156024, NM(2), SITE(105025), t156025, uint32_t(1)); }); });
} }
(void)({ const Value t156031 = l_71308; ({ const Value t156032[] = {listed({Value((w_71305 + 2.0)), Value((-0.2))})}; invoke(t156031, NM(2), SITE(105026), t156032, uint32_t(1)); }); });
(void)({ const Value t156033 = P15_71303; ({ const Value t156034[] = {l_71308, sandc_71301, Value(false)}; invoke(t156033, NM(260), SITE(105027), t156034, uint32_t(3)); }); });
}
} }
return undefined;
}
// shoreline 74189
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_71346 = c[0]; Value i_71347 = c[1]; Value T5_71348 = c[2]; Value d_71349 = c[3]; 
Value z_71350 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t156120[] = {get(get(K_71346, NM(144), SITE(105088)), NM(131), SITE(105089)), Value(620.0), Value((num(get(i_71347, NM(77), SITE(105090))) / 900.0))}; call(G.noise_229, undefined, t156120, uint32_t(3)); })))))), d_71349); double m3_71351 = ({ Value t156121 = get(K_71346, NM(196), SITE(105091)); (num(t156121) / num(add(z_71350, get(K_71346, NM(300), SITE(105092))))); });
return ({ Obj* t156122 = object(4); copyInto(t156122, T5_71348); t156122->put(NM(133), z_71350); t156122->put(NM(250), Value(m3_71351)); t156122->put(NM(108), ({ const Value t156123 = K_71346; ({ const Value t156124[] = {get(i_71347, NM(77), SITE(105093)), z_71350}; invoke(t156123, NM(311), SITE(105094), t156124, uint32_t(2)); }); })); Value{t156122}; });
}
// shop 74493
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K_71354 = c[0]; Value i_71355 = c[1]; Value B13_71356 = c[2]; Value T5_71357 = c[3]; 
Value P15_71358 = ({ const Value t156129[] = {K_71354, ({ const Value t156130 = B13_71356; ({ const Value t156131[] = {Value(0.0)}; invoke(t156130, NM(108), SITE(105095), t156131, uint32_t(1)); }); }), ({ const Value t156132 = B13_71356; ({ const Value t156133[] = {Value(0.0)}; invoke(t156132, NM(256), SITE(105096), t156133, uint32_t(1)); }); }), get(B13_71356, NM(250), SITE(105097)), get(T5_71357, NM(254), SITE(105098))}; call(G.pen4_2079, undefined, t156129, uint32_t(5)); }); Value mat5_71359 = Value(function(w11548, "mat5", 1, {K_71354, T5_71357}, 2)); Value acc_71360 = f11548(get(T5_71357, NM(892), SITE(105099)), K_71354, T5_71357); Value k_71361 = ({ const Value t156134[] = {i_71355}; call(G.look2_2383, undefined, t156134, uint32_t(1)); }); const Value t156135 = K_71354; needObject(t156135); Value L3_71363 = get(t156135, NM(186), SITE(105100));
(void)({ const double t156136 = 1.0; set(get(K_71354, NM(154), SITE(105101)), NM(177), Value(t156136), SITE(105102)); t156136; });
(void)({ Value t156138 = get(K_71354, NM(154), SITE(105104)); ({ const Value t156137 = get(T5_71357, NM(254), SITE(105103)); set(t156138, NM(173), t156137, SITE(105105)); t156137; }); });
if (equal(k_71361, TX(134))) {
{
Value o_71366 = f11548(G.PLASTER_623, K_71354, T5_71357); Value w_71367 = f11548(listed({Value(250.0), Value(246.0), Value(232.0)}), K_71354, T5_71357); Value glass3_71368 = ({ const Value t156139 = K_71354; ({ const Value t156140[] = {({ const Value t156141 = K_71354; ({ const Value t156142[] = {({ const Value t156143 = T5_71357; ({ const Value t156144[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t156143, NM(663), SITE(105106), t156144, uint32_t(1)); }); }), G.WARM12_2339, Value((0.7 * num(get(L3_71363, NM(218), SITE(105107)))))}; invoke(t156141, NM(249), SITE(105108), t156142, uint32_t(3)); }); })}; invoke(t156139, NM(248), SITE(105109), t156140, uint32_t(1)); }); });
if (!truthy(get(T5_71357, NM(414), SITE(105110)))) {
{
(void)({ const Value t156145 = P15_71358; ({ const Value t156146[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_71366}; invoke(t156145, NM(260), SITE(105111), t156146, uint32_t(2)); }); });
(void)({ const Value t156147 = P15_71358; ({ const Value t156148[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t156149 = K_71354; ({ const Value t156150[] = {({ const Value t156151 = T5_71357; ({ const Value t156152[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t156151, NM(663), SITE(105112), t156152, uint32_t(1)); }); })}; invoke(t156149, NM(248), SITE(105113), t156150, uint32_t(1)); }); }), Value(1.2)}; invoke(t156147, NM(261), SITE(105114), t156148, uint32_t(3)); }); });
(void)({ const Value t156153 = P15_71358; ({ const Value t156154[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_71366}; invoke(t156153, NM(260), SITE(105115), t156154, uint32_t(2)); }); });
(void)({ const Value t156155 = P15_71358; ({ const Value t156156[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_71368}; invoke(t156155, NM(107), SITE(105116), t156156, uint32_t(5)); }); });
(void)({ const Value t156157 = P15_71358; ({ const Value t156158[] = {({ const Value t156159 = global(NM(169), SITE(105117)); ({ const Value t156160[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11550, "", 2, {}, 2))}; invoke(t156159, NM(125), SITE(105118), t156160, uint32_t(2)); }); }), w_71367, Value(1.2)}; invoke(t156157, NM(261), SITE(105119), t156158, uint32_t(3)); }); });
for (Walk t156161(listed({Value(5.75), Value(7.25)})); t156161.next();) { Value y_71371 = t156161.now();
(void)({ const Value t156162 = P15_71358; ({ const Value t156163[] = {Value((-3.6)), y_71371, Value(7.2), Value(0.1), w_71367, Value(false)}; invoke(t156162, NM(107), SITE(105120), t156163, uint32_t(6)); }); });
}
}
}
(void)({ const Value t156164 = P15_71358; ({ const Value t156165[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_71366}; invoke(t156164, NM(260), SITE(105121), t156165, uint32_t(2)); }); });
for (Walk t156166(listed({Value(3.05), Value(3.3), Value(3.55)})); t156166.next();) { Value y_71372 = t156166.now();
(void)({ const Value t156167 = P15_71358; ({ const Value t156168[] = {Value((-8.9)), y_71372, Value(18.8), Value(0.09), w_71367, Value(false)}; invoke(t156167, NM(107), SITE(105122), t156168, uint32_t(6)); }); });
}
if (!truthy(get(T5_71357, NM(414), SITE(105123)))) {
{
(void)({ const Value t156169 = P15_71358; ({ const Value t156170[] = {G.NDEGE_622, Value(0.0), Value(9.45), ({ const Value t156171[] = {G.NDEGE_622, Value(2.15), Value(0.66)}; call(G.fitOf_316, undefined, t156171, uint32_t(3)); }), ({ const Value t156172 = K_71354; ({ const Value t156173[] = {({ const Value t156174 = K_71354; ({ const Value t156175[] = {({ const Value t156176 = T5_71357; ({ const Value t156177[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t156176, NM(663), SITE(105124), t156177, uint32_t(1)); }); }), G.WARM12_2339, Value((0.8 * num(get(L3_71363, NM(218), SITE(105125)))))}; invoke(t156174, NM(249), SITE(105126), t156175, uint32_t(3)); }); }), Value(0.96)}; invoke(t156172, NM(248), SITE(105127), t156173, uint32_t(2)); }); })}; invoke(t156169, NM(37), SITE(105128), t156170, uint32_t(5)); }); });
}
}
(void)({ const Value t156178 = T5_71357; ({ const Value t156179[] = {B13_71356}; invoke(t156178, NM(435), SITE(105129), t156179, uint32_t(1)); }); });
(void)({ const Value t156180 = P15_71358; ({ const Value t156181[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11548(listed({Value(134.0), Value(104.0), Value(74.0)}), K_71354, T5_71357), Value(Jmax(1.4, (0.14 * num(get(B13_71356, NM(250), SITE(105130))))))}; invoke(t156180, NM(261), SITE(105131), t156181, uint32_t(3)); }); });
}
} else {
if (equal(k_71361, TX(133))) {
{
Value c2_71373 = ({ Value t156182 = G.STRONG_2341; element(t156182, double(i32((num(f11549(1.0, i_71355)) * 7.0)) | i32(0.0))); });
(void)({ const Value t156183 = P15_71358; ({ const Value t156184[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11548(c2_71373, K_71354, T5_71357)}; invoke(t156183, NM(107), SITE(105132), t156184, uint32_t(5)); }); });
(void)({ const Value t156185 = P15_71358; ({ const Value t156186[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_71360, Value(false)}; invoke(t156185, NM(107), SITE(105133), t156186, uint32_t(6)); }); });
(void)({ const Value t156187 = P15_71358; ({ const Value t156188[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11548(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71354, T5_71357)}; invoke(t156187, NM(260), SITE(105134), t156188, uint32_t(2)); }); });
Value name_71374 = ({ const Value t156189[] = {({ const Value t156191 = ({ const Value t156190[] = {get(K_71354, NM(144), SITE(105135)), get(i_71355, NM(77), SITE(105136)), TX(1191)}; call(G.wordAt_307, undefined, t156190, uint32_t(3)); }); truthy(t156191) ? t156191 : listed({TX(2026)}); }), get(i_71355, NM(131), SITE(105137))}; call(G.pickOf_309, undefined, t156189, uint32_t(2)); });
(void)({ const Value t156192 = T5_71357; ({ const Value t156193[] = {B13_71356}; invoke(t156192, NM(435), SITE(105138), t156193, uint32_t(1)); }); });
(void)({ const Value t156194 = P15_71358; ({ const Value t156195[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11548(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71354, T5_71357)}; invoke(t156194, NM(107), SITE(105139), t156195, uint32_t(5)); }); });
(void)({ const Value t156196 = P15_71358; ({ const Value t156197[] = {name_71374, Value(3.75), Value(3.12), ({ const Value t156198[] = {name_71374, Value(8.2), Value(0.54)}; call(G.fitOf_316, undefined, t156198, uint32_t(3)); }), ({ const Value t156199 = K_71354; ({ const Value t156200[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t156199, NM(248), SITE(105140), t156200, uint32_t(2)); }); })}; invoke(t156196, NM(37), SITE(105141), t156197, uint32_t(5)); }); });
{ double e_71375 = 0.0;
for (; (e_71375 < 4.0); (e_71375 = (e_71375 + 1.0))) {
(void)({ const Value t156202 = P15_71358; ({ const Value t156203[] = {listed({listed({Value(((-7.4) + (e_71375 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_71375 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_71375 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_71375 * 1.25))), Value(3.0)})}), f11548((truthy(double(i32(e_71375) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_71357, NM(892), SITE(105142))), K_71354, T5_71357)}; invoke(t156202, NM(260), SITE(105143), t156203, uint32_t(2)); }); });
} }
(void)({ const Value t156204 = P15_71358; ({ const Value t156205[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11548(listed({Value(190.0), Value(60.0), Value(48.0)}), K_71354, T5_71357)}; invoke(t156204, NM(107), SITE(105144), t156205, uint32_t(5)); }); });
(void)({ const Value t156206 = P15_71358; ({ const Value t156207[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t156208 = K_71354; ({ const Value t156209[] = {G.WHITE11_2338, Value(0.9)}; invoke(t156208, NM(248), SITE(105145), t156209, uint32_t(2)); }); }), Value(false)}; invoke(t156206, NM(260), SITE(105146), t156207, uint32_t(3)); }); });
(void)f2705(K_71354, P15_71358, mat5_71359, 11.8, 2.0);
}
} else {
if (equal(k_71361, TX(694))) {
{
Value th2_71376 = f11548(listed({Value(170.0), Value(138.0), Value(90.0)}), K_71354, T5_71357); Value wood4_71377 = f11548(listed({Value(116.0), Value(86.0), Value(64.0)}), K_71354, T5_71357);
(void)({ const Value t156210[] = {K_71354, P15_71358, mat5_71359, get(i_71355, NM(131), SITE(105147)), made(SHAPE(1805), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6581, undefined, t156210, uint32_t(5)); });
(void)({ const Value t156211 = P15_71358; ({ const Value t156212[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11548(listed({Value(206.0), Value(152.0), Value(106.0)}), K_71354, T5_71357)}; invoke(t156211, NM(107), SITE(105148), t156212, uint32_t(5)); }); });
(void)({ const Value t156213 = P15_71358; ({ const Value t156214[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11548(listed({Value(122.0), Value(80.0), Value(62.0)}), K_71354, T5_71357), Value(false)}; invoke(t156213, NM(107), SITE(105149), t156214, uint32_t(6)); }); });
(void)({ const Value t156215 = T5_71357; ({ const Value t156216[] = {B13_71356}; invoke(t156215, NM(435), SITE(105150), t156216, uint32_t(1)); }); });
(void)({ const Value t156217 = P15_71358; ({ const Value t156218[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_71376}; invoke(t156217, NM(260), SITE(105151), t156218, uint32_t(2)); }); });
(void)({ const Value t156219 = P15_71358; ({ const Value t156220[] = {({ const Value t156221 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t156222[] = {Value(function(w11551, "", 1, {}, 2))}; invoke(t156221, NM(16), SITE(105152), t156222, uint32_t(1)); }); }), ({ const Value t156223 = K_71354; ({ const Value t156224[] = {G.BLACK9_2340, Value(0.16)}; invoke(t156223, NM(248), SITE(105153), t156224, uint32_t(2)); }); }), Value(0.8)}; invoke(t156219, NM(261), SITE(105154), t156220, uint32_t(3)); }); });
(void)({ const Value t156225 = P15_71358; ({ const Value t156226[] = {({ const Value t156227 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t156228[] = {Value(function(w11552, "", 1, {}, 2))}; invoke(t156227, NM(16), SITE(105155), t156228, uint32_t(1)); }); }), wood4_71377, Value(Jmax(1.6, (0.2 * num(get(B13_71356, NM(250), SITE(105156))))))}; invoke(t156225, NM(261), SITE(105157), t156226, uint32_t(3)); }); });
(void)({ const Value t156229 = P15_71358; ({ const Value t156230[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11548(listed({Value(74.0), Value(58.0), Value(48.0)}), K_71354, T5_71357)}; invoke(t156229, NM(107), SITE(105158), t156230, uint32_t(5)); }); });
(void)({ const Value t156231 = P15_71358; ({ const Value t156232[] = {({ Value t156233 = (equal(get(i_71355, NM(393), SITE(105159)), TX(8097)) ? listed({TX(8091), TX(8092), TX(8093), TX(8094)}) : listed({TX(8095), TX(8092), TX(8096), TX(8094)})); element(t156233, Jmod(num(get(i_71355, NM(131), SITE(105160))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t156234 = K_71354; ({ const Value t156235[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t156234, NM(248), SITE(105161), t156235, uint32_t(2)); }); })}; invoke(t156231, NM(37), SITE(105162), t156232, uint32_t(5)); }); });
if (less(get(L3_71363, NM(218), SITE(105163)), Value(0.01), 1)) {
for (Walk t156236(listed({Value((-8.6)), Value(8.2)})); t156236.next();) { Value a2_71380 = t156236.now();
(void)({ const Value t156237[] = {K_71354, ({ const Value t156238 = P15_71358; ({ const Value t156239[] = {a2_71380}; invoke(t156238, NM(108), SITE(105164), t156239, uint32_t(1)); }); }), ({ const Value t156240 = P15_71358; ({ const Value t156241[] = {Value(2.4)}; invoke(t156240, NM(256), SITE(105165), t156241, uint32_t(1)); }); }), Value((3.0 * num(get(B13_71356, NM(250), SITE(105166))))), G.WARM12_2339, Value((0.5 * num(get(L3_71363, NM(218), SITE(105167)))))}; call(G.glow2_2080, undefined, t156237, uint32_t(6)); });
}
}
}
} else {
{
Value white2_71381 = f11548(listed({Value(232.0), Value(226.0), Value(210.0)}), K_71354, T5_71357);
(void)({ const Value t156242 = P15_71358; ({ const Value t156243[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_71381}; invoke(t156242, NM(107), SITE(105168), t156243, uint32_t(5)); }); });
(void)({ const Value t156244 = P15_71358; ({ const Value t156245[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11548(listed({Value(112.0), Value(124.0), Value(112.0)}), K_71354, T5_71357)}; invoke(t156244, NM(260), SITE(105169), t156245, uint32_t(2)); }); });
(void)({ const Value t156246 = P15_71358; ({ const Value t156247[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_71381}; invoke(t156246, NM(260), SITE(105170), t156247, uint32_t(2)); }); });
(void)({ const Value t156248 = P15_71358; ({ const Value t156249[] = {TX(8098), Value(0.5), Value(4.7), Value(0.6), ({ const Value t156250 = K_71354; ({ const Value t156251[] = {G.BLACK9_2340, Value(0.55)}; invoke(t156250, NM(248), SITE(105171), t156251, uint32_t(2)); }); })}; invoke(t156248, NM(37), SITE(105172), t156249, uint32_t(5)); }); });
(void)({ const Value t156252 = T5_71357; ({ const Value t156253[] = {B13_71356}; invoke(t156252, NM(435), SITE(105173), t156253, uint32_t(1)); }); });
(void)({ const Value t156254 = P15_71358; ({ const Value t156255[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11548(listed({Value(146.0), Value(80.0), Value(62.0)}), K_71354, T5_71357)}; invoke(t156254, NM(260), SITE(105174), t156255, uint32_t(2)); }); });
(void)({ const Value t156256 = P15_71358; ({ const Value t156257[] = {({ const Value t156258 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t156259[] = {Value(function(w11553, "", 1, {}, 2))}; invoke(t156258, NM(16), SITE(105175), t156259, uint32_t(1)); }); }), f11548(listed({Value(226.0), Value(220.0), Value(204.0)}), K_71354, T5_71357), Value(Jmax(1.5, (0.13 * num(get(B13_71356, NM(250), SITE(105176))))))}; invoke(t156256, NM(261), SITE(105177), t156257, uint32_t(3)); }); });
(void)({ const Value t156260 = P15_71358; ({ const Value t156261[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11548(listed({Value(74.0), Value(98.0), Value(78.0)}), K_71354, T5_71357)}; invoke(t156260, NM(107), SITE(105178), t156261, uint32_t(5)); }); });
Value name_71382 = ({ const Value t156262[] = {({ const Value t156264 = ({ const Value t156263[] = {get(K_71354, NM(144), SITE(105179)), get(i_71355, NM(77), SITE(105180)), TX(1191)}; call(G.wordAt_307, undefined, t156263, uint32_t(3)); }); truthy(t156264) ? t156264 : listed({TX(8099)}); }), get(i_71355, NM(131), SITE(105181))}; call(G.pickOf_309, undefined, t156262, uint32_t(2)); });
(void)({ const Value t156265 = P15_71358; ({ const Value t156266[] = {name_71382, Value((-4.2)), Value(3.25), ({ const Value t156267[] = {name_71382, Value(4.8), Value(0.6)}; call(G.fitOf_316, undefined, t156267, uint32_t(3)); }), ({ const Value t156268 = K_71354; ({ const Value t156269[] = {G.WHITE11_2338, Value(0.92)}; invoke(t156268, NM(248), SITE(105182), t156269, uint32_t(2)); }); })}; invoke(t156265, NM(37), SITE(105183), t156266, uint32_t(5)); }); });
Value w_71383 = f11548(listed({Value(140.0), Value(106.0), Value(78.0)}), K_71354, T5_71357);
(void)({ const Value t156270 = P15_71358; ({ const Value t156271[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_71383}; invoke(t156270, NM(107), SITE(105184), t156271, uint32_t(5)); }); });
(void)({ const Value t156272 = P15_71358; ({ const Value t156273[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_71383, Value(1.5)}; invoke(t156272, NM(261), SITE(105185), t156273, uint32_t(3)); }); });
{ double e_71385 = 0.0;
for (; (e_71385 < 7.0); (e_71385 = (e_71385 + 1.0))) {
(void)({ const Value t156275 = P15_71358; ({ const Value t156276[] = {Value((10.3 + (e_71385 * 0.5))), Value(0.94), Value(0.17), f11548(({ Value t156277 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t156277, Jmod(e_71385, 4.0)); }), K_71354, T5_71357), Value(true)}; invoke(t156275, NM(246), SITE(105186), t156276, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 74651
Value w11573(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value i_71441 = c.fn->held_()[1];   
return ({ const Value t156492 = get(K_71440, NM(144), SITE(105334)); ({ const Value t156493[] = {get(i_71441, NM(77), SITE(105335))}; invoke(t156492, NM(40), SITE(105336), t156493, uint32_t(1)); }); });
}
// tea 75003
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71613 = c[0]; 
const Value t156926 = S37_71613; needObject(t156926); Value P15_71614 = get(t156926, NM(663), SITE(105592)); Value mat5_71615 = get(t156926, NM(255), SITE(105593)); Value K_71616 = get(t156926, NM(1016), SITE(105594));
(void)({ const Value t156927[] = {S37_71613, Value(0.0), Value(3.4), Value(2.15), ({ const Value t156928 = S37_71613; ({ const Value t156929[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156928, NM(946), SITE(105595), t156929, uint32_t(2)); }); })}; call(G.tarp_6603, undefined, t156927, uint32_t(5)); });
(void)({ const Value t156930[] = {S37_71613, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2396, undefined, t156930, uint32_t(4)); });
(void)({ const Value t156931 = P15_71614; ({ const Value t156932[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t156933[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_71615, undefined, t156933, uint32_t(1)); })}; invoke(t156931, NM(260), SITE(105596), t156932, uint32_t(2)); }); });
(void)({ const Value t156934 = S37_71613; ({ const Value t156935[] = {Value(function(w11624, "", 0, {P15_71614, S37_71613, K_71616}, 2))}; invoke(t156934, NM(1064), SITE(105597), t156935, uint32_t(1)); }); });
(void)f2782(S37_71613, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t156936 = S37_71613; ({ const Value t156937[] = {Value((-0.3)), Value(2.0)}; invoke(t156936, NM(1572), SITE(105598), t156937, uint32_t(2)); }); });
return undefined;
}
// function 75152
Value w11643(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71678 = c.fn->held_()[0]; const Value r_71681 = c.fn->held_()[1]; const Value P15_71679 = c.fn->held_()[2]; const Value mat5_71680 = c.fn->held_()[3];   
(void)f2777(S37_71678, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2400, 5.0, MISSING);
if (less(({ const Value t157151[] = {Value(3.0)}; call(r_71681, undefined, t157151, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_71682 = 0.0;
for (; (e_71682 < 4.0); (e_71682 = (e_71682 + 1.0))) {
{
(void)({ const Value t157153 = P15_71679; ({ const Value t157154[] = {listed({listed({Value((0.02 + (e_71682 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_71682 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_71682 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_71682 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_71682 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_71682 * 0.4))), Value(0.67)})}), ({ const Value t157155[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_71680, undefined, t157155, uint32_t(1)); })}; invoke(t157153, NM(260), SITE(105707), t157154, uint32_t(2)); }); });
(void)({ const Value t157156[] = {S37_71678, Value((0.12 + (e_71682 * 0.4))), Value(1.02)}; call(G.tuft2_2407, undefined, t157156, uint32_t(3)); });
}
} }
} else {
(void)f2777(S37_71678, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_71683 = 0.0;
for (; (e_71683 < 4.0); (e_71683 = (e_71683 + 1.0))) {
(void)({ const Value t157158 = P15_71679; ({ const Value t157159[] = {listed({listed({Value(((-1.5) + (e_71683 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_71683 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_71683 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_71683 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_71683 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_71683 * 0.84))), Value(0.02)})}), ({ const Value t157160[] = {({ Value t157161 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t157161, double(i32(e_71683) & i32(1.0))); })}; call(mat5_71680, undefined, t157160, uint32_t(1)); })}; invoke(t157158, NM(260), SITE(105708), t157159, uint32_t(2)); }); });
} }
return undefined;
}
// function 76949
Value w11775(const Call& c) { (void)c;   const Value K_72498 = c.fn->held_()[0]; const Value i_72499 = c.fn->held_()[1];  Value X_72513 = c[0]; 
return ({ const Value t159320 = get(K_72498, NM(78), SITE(107020)); ({ const Value t159321[] = {X_72513, Value((num(get(i_72499, NM(133), SITE(107021))) - 2.0))}; invoke(t159320, NM(53), SITE(107022), t159321, uint32_t(2)); }); });
}
// skyscrapers 76970
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_72528 = c[0]; Value i_72529 = c[1]; Value T5_72530 = c[2]; 
const Value t159372 = T5_72530; needObject(t159372); Value r_72531 = get(t159372, NM(152), SITE(107046)); const Value t159373 = K_72528; needObject(t159373); Value c2_72532 = get(t159373, NM(154), SITE(107047)); Value css12_72533 = get(t159373, NM(248), SITE(107048)); Value L3_72534 = get(t159373, NM(186), SITE(107049)); double m3_72535 = Jmax(num(get(T5_72530, NM(250), SITE(107050))), 0.3); Value P15_72536 = ({ const Value t159374[] = {K_72528, get(T5_72530, NM(108), SITE(107051)), add(get(T5_72530, NM(8), SITE(107052)), Value(2.0)), Value(m3_72535), get(T5_72530, NM(48), SITE(107053))}; call(G.pen5_2427, undefined, t159374, uint32_t(5)); }); Value l_72537 = Value(array());
(void)({ const double t159375 = 0.8; set(c2_72532, NM(177), Value(t159375), SITE(107054)); t159375; });
{ double j_72538 = 0.0;
for (; (j_72538 < 13.0); (j_72538 = (j_72538 + 1.0))) {
{
double a2_72539 = ({ double t159378 = ((j_72538 - 6.5) * 24.0); (t159378 + (12.0 * num(({ const Value t159377[] = {Value(1.0), Value(j_72538)}; call(r_72531, undefined, t159377, uint32_t(2)); })))); }); double mid5_72540 = (1.0 - (std::fabs((j_72538 - 6.0)) / 7.0)); double h4_72541 = ({ double t159381 = (18.0 + (30.0 * num(({ const Value t159379[] = {Value(2.0), Value(j_72538)}; call(r_72531, undefined, t159379, uint32_t(2)); })))); (t159381 + ((120.0 * mid5_72540) * num(({ const Value t159380[] = {Value(3.0), Value(j_72538)}; call(r_72531, undefined, t159380, uint32_t(2)); })))); }); double w_72542 = (13.0 + (9.0 * num(({ const Value t159382[] = {Value(4.0), Value(j_72538)}; call(r_72531, undefined, t159382, uint32_t(2)); })))); Value q2_72543 = ({ const Value t159383 = T5_72530; ({ const Value t159384[] = {({ Value t159386 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t159386, double(i32((num(({ const Value t159385[] = {Value(5.0), Value(j_72538)}; call(r_72531, undefined, t159385, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t159383, NM(255), SITE(107055), t159384, uint32_t(1)); }); });
(void)({ const Value t159387 = P15_72536; ({ const Value t159388[] = {Value(a2_72539), Value(0.0), Value(w_72542), Value(h4_72541), q2_72543}; invoke(t159387, NM(107), SITE(107056), t159388, uint32_t(5)); }); });
if (less(({ const Value t159389[] = {Value(6.0), Value(j_72538)}; call(r_72531, undefined, t159389, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t159390 = P15_72536; ({ const Value t159391[] = {Value((a2_72539 + (w_72542 * 0.14))), Value(h4_72541), Value((w_72542 * 0.72)), Value(5.0), q2_72543}; invoke(t159390, NM(107), SITE(107057), t159391, uint32_t(5)); }); });
(void)({ const Value t159392 = P15_72536; ({ const Value t159393[] = {Value((a2_72539 + (w_72542 * 0.3))), Value((h4_72541 + 5.0)), Value((w_72542 * 0.4)), Value(4.0), q2_72543}; invoke(t159392, NM(107), SITE(107058), t159393, uint32_t(5)); }); });
}
}
if ((h4_72541 > 80.0)) {
{
(void)({ const Value t159394 = P15_72536; ({ const Value t159395[] = {listed({listed({listed({Value((a2_72539 + (w_72542 / 2.0))), Value((less(({ const Value t159396[] = {Value(6.0), Value(j_72538)}; call(r_72531, undefined, t159396, uint32_t(2)); }), Value(0.35), 0) ? (h4_72541 + 9.0) : h4_72541))}), listed({Value((a2_72539 + (w_72542 / 2.0))), Value((h4_72541 + 16.0))})})})}; invoke(t159394, NM(261), SITE(107059), t159395, uint32_t(1)); }); });
if (truthy(get(T5_72530, NM(1126), SITE(107060)))) { (void)({ const Value t159397 = l_72537; ({ const Value t159398[] = {listed({Value((a2_72539 + (w_72542 / 2.0))), Value((h4_72541 + 16.0))})}; invoke(t159397, NM(2), SITE(107061), t159398, uint32_t(1)); }); });
 }
}
}
double rows4_72544 = Jmin(9.0, double(i32(((h4_72541 * m3_72535) / 5.0)) | i32(0.0))); double cols2_72545 = Jmin(4.0, double(i32(((w_72542 * m3_72535) / 3.0)) | i32(0.0)));
if (less(get(L3_72534, NM(218), SITE(107062)), Value(0.01), 1)) {
{
(void)({ const Value t159400 = ({ const Value t159399[] = {G.WARM14_2418, Value((0.8 * num(get(L3_72534, NM(218), SITE(107063)))))}; call(css12_72533, undefined, t159399, uint32_t(2)); }); set(c2_72532, NM(25), t159400, SITE(107064)); t159400; });
{ double e_72546 = 0.0;
for (; (e_72546 < rows4_72544); (e_72546 = (e_72546 + 1.0))) {
{ double k_72547 = 0.0;
for (; (k_72547 < cols2_72545); (k_72547 = (k_72547 + 1.0))) {
if (less(({ const Value t159403[] = {({ Value t159404 = get(i_72529, NM(131), SITE(107065)); add(t159404, Value(j_72538)); }), Value(e_72546), Value(k_72547)}; call(G.hash_228, undefined, t159403, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t159405 = c2_72532; ({ const Value t159406[] = {({ const Value t159407 = P15_72536; ({ const Value t159408[] = {Value((a2_72539 + ((w_72542 * (k_72547 + 0.4)) / cols2_72545)))}; invoke(t159407, NM(108), SITE(107066), t159408, uint32_t(1)); }); }), ({ const Value t159409 = P15_72536; ({ const Value t159410[] = {Value(((h4_72541 * (e_72546 + 0.7)) / rows4_72544))}; invoke(t159409, NM(256), SITE(107067), t159410, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t159405, NM(44), SITE(107068), t159406, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t159411[] = {Value(7.0), Value(j_72538)}; call(r_72531, undefined, t159411, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t159416 = ({ const Value t159412[] = {({ Value t159415 = G.NEON3_2422; element(t159415, ({ Value t159414 = G.COLS3_2423; element(t159414, Jmod(({ double t159413 = j_72538; (t159413 + std::floor((num(get(K_72528, NM(148), SITE(107069))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_72534, NM(218), SITE(107070)))))}; call(css12_72533, undefined, t159412, uint32_t(2)); }); set(c2_72532, NM(25), t159416, SITE(107071)); t159416; });
(void)({ const Value t159417 = c2_72532; ({ const Value t159418[] = {({ const Value t159419 = P15_72536; ({ const Value t159420[] = {Value(a2_72539)}; invoke(t159419, NM(108), SITE(107072), t159420, uint32_t(1)); }); }), ({ const Value t159421 = P15_72536; ({ const Value t159422[] = {Value(h4_72541)}; invoke(t159421, NM(256), SITE(107073), t159422, uint32_t(1)); }); }), Value((w_72542 * m3_72535)), Value(1.5)}; invoke(t159417, NM(44), SITE(107074), t159418, uint32_t(4)); }); });
(void)({ const Value t159423 = c2_72532; ({ const Value t159424[] = {({ const Value t159425 = P15_72536; ({ const Value t159426[] = {Value(a2_72539)}; invoke(t159425, NM(108), SITE(107075), t159426, uint32_t(1)); }); }), ({ const Value t159427 = P15_72536; ({ const Value t159428[] = {Value(h4_72541)}; invoke(t159427, NM(256), SITE(107076), t159428, uint32_t(1)); }); }), Value(1.2), Value(((h4_72541 * m3_72535) * 0.7))}; invoke(t159423, NM(44), SITE(107077), t159424, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_72535 > 0.5)) {
{
Value n3_72548 = ({ const Value t159429[] = {Value(double(i32((h4_72541 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_224, undefined, t159429, uint32_t(3)); });
(void)({ const Value t159430 = P15_72536; ({ const Value t159431[] = {({ const Value t159432 = global(NM(169), SITE(107078)); ({ const Value t159433[] = {made(SHAPE(12), {Value((num(n3_72548) - 1.0))}), Value(function(w11778, "", 2, {Value(a2_72539), Value(w_72542), Value(h4_72541), n3_72548}, 2))}; invoke(t159432, NM(125), SITE(107079), t159433, uint32_t(2)); }); }), ({ const Value t159434[] = {G.BLACK11_2419, Value(0.14)}; call(css12_72533, undefined, t159434, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_72535)))}; invoke(t159430, NM(261), SITE(107080), t159431, uint32_t(3)); }); });
(void)({ const Value t159435 = P15_72536; ({ const Value t159436[] = {Value((a2_72539 + (w_72542 * 0.62))), Value(0.0), Value((w_72542 * 0.38)), Value(h4_72541), ({ const Value t159437[] = {G.BLACK11_2419, Value(0.09)}; call(css12_72533, undefined, t159437, uint32_t(2)); }), Value(false)}; invoke(t159435, NM(107), SITE(107081), t159436, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t159438(l_72537); t159438.next();) { const Value t159439 = listOf(t159438.now()); Value a2_72551 = element(t159439, 0.0); Value b_72552 = element(t159439, 1.0);
{
(void)({ const Value t159441 = ({ const Value t159440[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_72534, NM(218), SITE(107082))}; call(css12_72533, undefined, t159440, uint32_t(2)); }); set(c2_72532, NM(25), t159441, SITE(107083)); t159441; });
(void)({ const Value t159442 = c2_72532; ({ const Value t159443[] = {Value((num(({ const Value t159444 = P15_72536; ({ const Value t159445[] = {a2_72551}; invoke(t159444, NM(108), SITE(107084), t159445, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159446 = P15_72536; ({ const Value t159447[] = {b_72552}; invoke(t159446, NM(256), SITE(107085), t159447, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159442, NM(44), SITE(107086), t159443, uint32_t(4)); }); });
}
}
return undefined;
}
// function 77826
Value w11833(const Call& c) { (void)c;     Value y_73046 = c[0]; 
return listed({listed({Value(2.1), y_73046}), listed({Value(6.0), y_73046})});
}
// ash 78060
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value X_73142 = c[0]; Value z_73143 = c[1]; Value base10_73144 = c[2]; Value k_73145 = c[3]; Value sd_73146 = c[4]; 
double n3_73147 = ({ double t161065 = (num(({ const Value t161063[] = {sd_73146, k_73145, Value((num(X_73142) / ((num(z_73143) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t161063, uint32_t(3)); })) * 0.6); (t161065 + (num(({ const Value t161064[] = {sd_73146, add(k_73145, Value(40.0)), Value((num(X_73142) / ((num(z_73143) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t161064, uint32_t(3)); })) * 0.3)); }); double off3_73148 = Jmax(0.0, (num(z_73143) - 60.0)); Value farm2_73149 = ({ const Value t161066[] = {({ const Value t161067[] = {sd_73146, Value(611.0), Value((num(X_73142) / 4200.0))}; call(G.noise_229, undefined, t161067, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t161066, uint32_t(3)); }); double r_73150 = (1.05 - Jhypot(num(({ const Value t161068[] = {sd_73146, add(k_73145, Value(100.0)), Value((num(X_73142) / ((num(z_73143) * 0.3) + 500.0)))}; call(G.noise_229, undefined, t161068, uint32_t(3)); })), 0.2));
double h4_73151 = ({ double t161070 = (num(base10_73144) - (less(z_73143, Value(60.0), 0) ? 0.5 : 1.0)); (t161070 + (less(z_73143, Value(60.0), 0) ? 0.0 : ({ double t161069 = (((num(farm2_73149) * Jmin(off3_73148, 1500.0)) * 0.15) * ((0.5 + (r_73150 * r_73150)) + (0.5 * n3_73147))); (t161069 + ((((1.0 - num(farm2_73149)) * Jmin(off3_73148, 600.0)) * 0.006) * (1.0 + (3.0 * n3_73147)))); }))); });
if (less(z_73143, Value(2500.0), 1)) {
{
(void)(h4_73151 = ({ double t161071 = h4_73151; (t161071 + ((((less(z_73143, Value(12000.0), 1) ? 420.0 : 120.0) * r_73150) * r_73150) * (0.5 + (0.5 * n3_73147)))); }));
for (Walk t161072(({ const Value t161074[] = {sd_73146, X_73142}; call(G.cones_2512, undefined, t161074, uint32_t(2)); })); t161072.next();) { const Value t161073 = listOf(t161072.now()); Value cx_73152 = element(t161073, 0.0); Value H6_73153 = element(t161073, 1.0);
(void)(h4_73151 = ({ double t161077 = h4_73151; Jmax(t161077, num(add(base10_73144, ({ const Value t161075[] = {Value(({ double t161076 = (num(X_73142) - num(cx_73152)); Jhypot(t161076, (num(z_73143) - G.PEAK2_2511)); })), H6_73153, Value(n3_73147)}; call(G.coneAt_2513, undefined, t161075, uint32_t(3)); })))); }));
}
}
}
return Value(h4_73151);
}
// pearlfarm 78720
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_73240 = c[0]; Value i_73241 = c[1]; Value T5_73242 = c[2]; 
const Value t161280 = K_73240; needObject(t161280); Value c2_73243 = get(t161280, NM(154), SITE(108337)); const Value t161281 = T5_73242; needObject(t161281); Value r_73244 = get(t161281, NM(152), SITE(108338));
{ double j_73246 = 0.0;
for (; (j_73246 < 5.0); (j_73246 = (j_73246 + 1.0))) {
{
Value z_73247 = ({ Value t161283 = get(i_73241, NM(133), SITE(108339)); add(t161283, Value((j_73246 * 22.0))); }); double m3_73248 = ({ Value t161284 = get(K_73240, NM(196), SITE(108340)); (num(t161284) / num(add(z_73247, get(K_73240, NM(300), SITE(108341))))); }); Value y_73249 = ({ const Value t161285 = K_73240; ({ const Value t161286[] = {Value(0.0), z_73247}; invoke(t161285, NM(312), SITE(108342), t161286, uint32_t(2)); }); }); Value dark5_73250 = Value(array());
{ double e_73251 = (-26.0);
for (; (e_73251 <= 26.0); (e_73251 = (e_73251 + 1.0))) {
{
Value x_73252 = ({ const Value t161288 = K_73240; ({ const Value t161289[] = {({ Value t161291 = ({ Value t161290 = get(i_73241, NM(77), SITE(108343)); add(t161290, Value((e_73251 * 2.9))); }); add(t161291, Value((double(i32(j_73246) & i32(1.0)) * 1.4))); }), z_73247}; invoke(t161288, NM(311), SITE(108344), t161289, uint32_t(2)); }); });
if ((less(x_73252, Value((num(get(get(K_73240, NM(107), SITE(108345)), NM(7), SITE(108346))) - 4.0)), 1) && less(x_73252, add(get(K_73240, NM(315), SITE(108347)), Value(4.0)), 0))) {
(void)({ const Value t161292 = dark5_73250; ({ const Value t161293[] = {listed({x_73252, add(y_73249, Value((0.5 * std::sin(({ double t161295 = ({ double t161294 = (num(get(K_73240, NM(148), SITE(108348))) * 1.1); (t161294 + (e_73251 * 0.7)); }); (t161295 + j_73246); })))))})}; invoke(t161292, NM(2), SITE(108349), t161293, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161296 = c2_73243; invoke(t161296, NM(174), SITE(108350), nullptr, uint32_t(0)); });
for (Walk t161297(dark5_73250); t161297.next();) { const Value t161298 = listOf(t161297.now()); Value x_73253 = element(t161298, 0.0); Value yy_73254 = element(t161298, 1.0);
{
(void)({ const Value t161299 = c2_73243; ({ const Value t161300[] = {add(add(x_73253, Value((0.42 * m3_73248))), Value(0.5)), yy_73254}; invoke(t161299, NM(181), SITE(108351), t161300, uint32_t(2)); }); });
(void)({ const Value t161301 = c2_73243; ({ const Value t161302[] = {x_73253, yy_73254, Value(((0.42 * m3_73248) + 0.5)), Value(0.0), Value(G.TAU41_2497)}; invoke(t161301, NM(190), SITE(108352), t161302, uint32_t(5)); }); });
}
}
(void)({ const Value t161305 = ({ const Value t161303 = T5_73242; ({ const Value t161304[] = {(truthy(double(i32(j_73246) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t161303, NM(255), SITE(108353), t161304, uint32_t(1)); }); }); set(c2_73243, NM(25), t161305, SITE(108354)); t161305; });
(void)({ const Value t161306 = c2_73243; invoke(t161306, NM(176), SITE(108355), nullptr, uint32_t(0)); });
}
} }
Value P15_73245 = ({ const Value t161307[] = {K_73240, ({ const Value t161308 = K_73240; ({ const Value t161309[] = {({ Value t161311 = get(i_73241, NM(77), SITE(108356)); add(t161311, Value(((num(({ const Value t161310[] = {Value(1.0)}; call(r_73244, undefined, t161310, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_73241, NM(133), SITE(108357))) - 8.0))}; invoke(t161308, NM(311), SITE(108358), t161309, uint32_t(2)); }); }), ({ const Value t161312 = K_73240; ({ const Value t161313[] = {Value(0.0), Value((num(get(i_73241, NM(133), SITE(108359))) - 8.0))}; invoke(t161312, NM(312), SITE(108360), t161313, uint32_t(2)); }); }), Value(({ Value t161315 = get(K_73240, NM(196), SITE(108361)); (num(t161315) / num(({ double t161314 = (num(get(i_73241, NM(133), SITE(108362))) - 8.0); add(Value(t161314), get(K_73240, NM(300), SITE(108363))); }))); })), get(T5_73242, NM(48), SITE(108364))}; call(G.pen5_2427, undefined, t161307, uint32_t(5)); });
(void)({ const double t161316 = 0.9; set(c2_73243, NM(177), Value(t161316), SITE(108365)); t161316; });
(void)({ const Value t161317[] = {K_73240, ({ const Value t161318 = P15_73245; ({ const Value t161319[] = {Value(0.0)}; invoke(t161318, NM(108), SITE(108366), t161319, uint32_t(1)); }); }), ({ const Value t161320 = P15_73245; ({ const Value t161321[] = {Value(0.0)}; invoke(t161320, NM(256), SITE(108367), t161321, uint32_t(1)); }); }), Value((9.0 * num(get(P15_73245, NM(250), SITE(108368))))), Value((1.6 * num(get(P15_73245, NM(250), SITE(108369)))))}; call(G.mirrorOf_2479, undefined, t161317, uint32_t(5)); });
(void)({ const Value t161322 = P15_73245; ({ const Value t161323[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t161324 = T5_73242; ({ const Value t161325[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t161324, NM(255), SITE(108370), t161325, uint32_t(1)); }); })}; invoke(t161322, NM(107), SITE(108371), t161323, uint32_t(5)); }); });
(void)({ const Value t161326 = P15_73245; ({ const Value t161327[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t161328 = T5_73242; ({ const Value t161329[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t161328, NM(255), SITE(108372), t161329, uint32_t(1)); }); })}; invoke(t161326, NM(107), SITE(108373), t161327, uint32_t(5)); }); });
(void)({ const Value t161330 = P15_73245; ({ const Value t161331[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t161332 = T5_73242; ({ const Value t161333[] = {({ Value t161335 = G.TIN2_2469; element(t161335, double(i32((num(({ const Value t161334[] = {Value(2.0)}; call(r_73244, undefined, t161334, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161332, NM(255), SITE(108374), t161333, uint32_t(1)); }); })}; invoke(t161330, NM(260), SITE(108375), t161331, uint32_t(2)); }); });
(void)({ const Value t161336 = P15_73245; ({ const Value t161337[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t161338[] = {K_73240, Value(0.3), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t161338, uint32_t(3)); })}; invoke(t161336, NM(107), SITE(108376), t161337, uint32_t(5)); }); });
if ((less(get(P15_73245, NM(250), SITE(108377)), Value(1.6), 1) && less(get(get(K_73240, NM(186), SITE(108378)), NM(218), SITE(108379)), Value(0.6), 0))) {
(void)({ const Value t161339 = K_73240; ({ const Value t161340[] = {add(({ Value t161342 = get(i_73241, NM(77), SITE(108380)); add(t161342, Value(((num(({ const Value t161341[] = {Value(1.0)}; call(r_73244, undefined, t161341, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_73241, NM(133), SITE(108381))) - 8.2)), ({ Obj* t161343 = object(3); copyInto(t161343, ({ const Value t161344 = K_73240; ({ const Value t161345[] = {get(i_73241, NM(131), SITE(108382))}; invoke(t161344, NM(368), SITE(108383), t161345, uint32_t(1)); }); })); t161343->put(NM(138), TX(666)); t161343->put(NM(139), Value(1.0)); Value{t161343}; })}; invoke(t161339, NM(151), SITE(108384), t161340, uint32_t(3)); }); });
}
if (less(get(get(K_73240, NM(186), SITE(108385)), NM(218), SITE(108386)), Value(0.01), 1)) {
(void)({ const Value t161346[] = {K_73240, P15_73245, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2468, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t161346, uint32_t(6)); });
}
return undefined;
}
// hallgate 78862
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_73342 = c[0]; Value i_73343 = c[1]; Value T5_73344 = c[2]; 
Value P15_73345 = ({ const Value t161653[] = {K_73342, i_73343, T5_73344}; call(G.PT_2504, undefined, t161653, uint32_t(3)); }); const Value t161654 = T5_73344; needObject(t161654); Value r_73346 = get(t161654, NM(152), SITE(108567)); Value wall5_73347 = ({ const Value t161655 = T5_73344; ({ const Value t161656[] = {({ Value t161658 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t161658, double(i32((num(({ const Value t161657[] = {Value(1.0)}; call(r_73346, undefined, t161657, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161655, NM(255), SITE(108568), t161656, uint32_t(1)); }); }); Value green4_73348 = ({ const Value t161659 = T5_73344; ({ const Value t161660[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t161659, NM(255), SITE(108569), t161660, uint32_t(1)); }); }); Value pale2_73349 = ({ const Value t161661 = T5_73344; ({ const Value t161662[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t161661, NM(255), SITE(108570), t161662, uint32_t(1)); }); }); Value dk_73350 = ({ const Value t161663 = K_73342; ({ const Value t161664[] = {({ const Value t161665 = K_73342; ({ const Value t161666[] = {({ const Value t161667 = get(K_73342, NM(186), SITE(108571)); ({ const Value t161668[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t161667, NM(282), SITE(108572), t161668, uint32_t(1)); }); }), G.WARM15_2499, Value((0.5 * num(get(get(K_73342, NM(186), SITE(108573)), NM(218), SITE(108574)))))}; invoke(t161665, NM(249), SITE(108575), t161666, uint32_t(3)); }); })}; invoke(t161663, NM(248), SITE(108576), t161664, uint32_t(1)); }); });
(void)({ const Value t161669 = P15_73345; ({ const Value t161670[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t161671 = T5_73344; ({ const Value t161672[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t161671, NM(255), SITE(108577), t161672, uint32_t(1)); }); })}; invoke(t161669, NM(107), SITE(108578), t161670, uint32_t(5)); }); });
(void)({ const Value t161673 = P15_73345; ({ const Value t161674[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_73347}; invoke(t161673, NM(107), SITE(108579), t161674, uint32_t(5)); }); });
(void)({ const Value t161675 = P15_73345; ({ const Value t161676[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_73347}; invoke(t161675, NM(107), SITE(108580), t161676, uint32_t(5)); }); });
for (Walk t161677(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t161677.next();) { const Value t161678 = listOf(t161677.now()); Value a2_73352 = element(t161678, 0.0); Value w_73353 = element(t161678, 1.0); Value h4_73354 = element(t161678, 2.0);
{
(void)({ const Value t161679 = P15_73345; ({ const Value t161680[] = {listed({listed({Value((num(a2_73352) - num(w_73353))), Value(0.5)}), listed({Value((num(a2_73352) - num(w_73353))), Value((num(h4_73354) - 0.8))}), listed({Value((num(a2_73352) - num(w_73353))), h4_73354, a2_73352, add(h4_73354, Value(0.1))}), listed({add(a2_73352, w_73353), h4_73354, add(a2_73352, w_73353), Value((num(h4_73354) - 0.8))}), listed({add(a2_73352, w_73353), Value(0.5)})}), dk_73350}; invoke(t161679, NM(501), SITE(108581), t161680, uint32_t(2)); }); });
(void)({ const Value t161681 = P15_73345; ({ const Value t161682[] = {listed({listed({Value(((num(a2_73352) - num(w_73353)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_73352) - num(w_73353)) - 0.3)), Value((num(h4_73354) - 0.7))}), listed({Value(((num(a2_73352) - num(w_73353)) - 0.2)), add(h4_73354, Value(0.5)), a2_73352, add(h4_73354, Value(0.6))}), listed({add(add(a2_73352, w_73353), Value(0.2)), add(h4_73354, Value(0.5)), add(add(a2_73352, w_73353), Value(0.3)), Value((num(h4_73354) - 0.7))}), listed({add(add(a2_73352, w_73353), Value(0.3)), Value(0.5)})}), null, pale2_73349}; invoke(t161681, NM(501), SITE(108582), t161682, uint32_t(3)); }); });
}
}

(void)f11884((-7.6), 4.6, 5.3, 1.5, P15_73345, green4_73348, T5_73344);
(void)f11884(7.6, 4.6, 5.3, 1.5, P15_73345, green4_73348, T5_73344);
(void)f11884(0.0, 6.2, 7.5, 2.0, P15_73345, green4_73348, T5_73344);
(void)({ const Value t161683 = P15_73345; ({ const Value t161684[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t161685 = T5_73344; ({ const Value t161686[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t161685, NM(255), SITE(108583), t161686, uint32_t(1)); }); })}; invoke(t161683, NM(107), SITE(108584), t161684, uint32_t(5)); }); });
(void)({ const Value t161687 = P15_73345; ({ const Value t161688[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t161689 = T5_73344; ({ const Value t161690[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t161689, NM(255), SITE(108585), t161690, uint32_t(1)); }); }), Value(false)}; invoke(t161687, NM(107), SITE(108586), t161688, uint32_t(6)); }); });
for (Walk t161691(listed({Value((-3.4)), Value(3.4)})); t161691.next();) { Value a2_73360 = t161691.now();
(void)({ const Value t161692[] = {K_73342, P15_73345, a2_73360, Value(3.6), get(G.NEON3_2422, NM(1126), SITE(108587)), Value(0.5)}; call(G.silk_2522, undefined, t161692, uint32_t(6)); });
}
for (Walk t161693(listed({Value((-1.0)), Value(1.0)})); t161693.next();) { Value d_73361 = t161693.now();
{
(void)({ const Value t161694 = P15_73345; ({ const Value t161695[] = {({ const Value t161696[] = {add(get(i_73343, NM(131), SITE(108588)), d_73361), Value((num(d_73361) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t161696, uint32_t(7)); }), ({ const Value t161697 = T5_73344; ({ const Value t161698[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t161697, NM(255), SITE(108589), t161698, uint32_t(1)); }); })}; invoke(t161694, NM(260), SITE(108590), t161695, uint32_t(2)); }); });
(void)({ const Value t161699 = P15_73345; ({ const Value t161700[] = {listed({listed({listed({Value((num(d_73361) * 14.4)), Value(0.0)}), listed({Value((num(d_73361) * 14.4)), Value(1.4)})})}), ({ const Value t161701 = T5_73344; ({ const Value t161702[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t161701, NM(255), SITE(108591), t161702, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_73344, NM(250), SITE(108592))))))}; invoke(t161699, NM(261), SITE(108593), t161700, uint32_t(3)); }); });
}
}
return undefined;
}
// brickshrines 79108
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T5_73535 = c[2]; 
const Value t162258 = T5_73535; needObject(t162258); Value r_73536 = get(t162258, NM(152), SITE(108897)); Value P15_73537 = ({ const Value t162259[] = {K_73533, T5_73535, Value((less(({ const Value t162260[] = {Value(1.0)}; call(r_73536, undefined, t162260, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2502, undefined, t162259, uint32_t(4)); }); double n3_73538 = (3.0 + double(i32((num(({ const Value t162261[] = {Value(2.0)}; call(r_73536, undefined, t162261, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_73539 = (n3_73538 - 1.0);
for (; (e_73539 >= 0.0); (e_73539 = (e_73539 - 1.0))) {
(void)({ double t162270 = ({ double t162264 = ((e_73539 - ((n3_73538 - 1.0) / 2.0)) * 10.5); (t162264 + (2.0 * num(({ const Value t162263[] = {Value((3.0 + e_73539))}; call(r_73536, undefined, t162263, uint32_t(1)); })))); }); double t162271 = ((e_73539 == 1.0) ? (13.0 + (4.0 * num(({ const Value t162265[] = {Value(10.0)}; call(r_73536, undefined, t162265, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t162266[] = {Value((11.0 + e_73539))}; call(r_73536, undefined, t162266, uint32_t(1)); }))))); Value t162272 = ((e_73539 == 1.0) ? Value((less(({ const Value t162267[] = {Value(12.0)}; call(r_73536, undefined, t162267, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t162269 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t162269, Jmod(num(({ double t162268 = e_73539; add(Value(t162268), get(i_73534, NM(131), SITE(108898))); })), 5.0)); })); Value t162273 = get(T5_73535, NM(255), SITE(108899)); f2887(K_73533, P15_73537, t162270, Value(t162271), t162272, t162273, r_73536, (20.0 + (e_73539 * 3.0)), true); });
} }
if (((less(get(T5_73535, NM(250), SITE(108900)), Value(3.0), 1) && less(get(get(K_73533, NM(186), SITE(108901)), NM(218), SITE(108902)), Value(0.7), 0)) && less(({ const Value t162274[] = {Value(5.0)}; call(r_73536, undefined, t162274, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_73540 = ({ Value t162275 = get(i_73534, NM(77), SITE(108903)); add(t162275, Value((num(get(P15_73537, NM(139), SITE(108904))) * 16.0))); });
(void)({ const Value t162276 = K_73533; ({ const Value t162277[] = {X_73540, Value((num(get(i_73534, NM(133), SITE(108905))) - 1.5)), ({ Obj* t162278 = object(3); copyInto(t162278, ({ const Value t162279 = K_73533; ({ const Value t162280[] = {get(i_73534, NM(131), SITE(108906))}; invoke(t162279, NM(368), SITE(108907), t162280, uint32_t(1)); }); })); t162278->put(NM(139), Value((-num(get(P15_73537, NM(139), SITE(108908)))))); t162278->put(NM(57), TX(665)); Value{t162278}; })}; invoke(t162276, NM(151), SITE(108909), t162277, uint32_t(3)); }); });
(void)({ const Value t162281[] = {K_73533, add(X_73540, Value(3.0)), Value((num(get(i_73534, NM(133), SITE(108910))) - 1.5)), Value(double(i32(num(get(i_73534, NM(131), SITE(108911)))) & i32(7.0)))}; call(G.scoot_2489, undefined, t162281, uint32_t(4)); });
}
}
return undefined;
}
// tukrank 79669
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value K_73942 = c[0]; Value q2_73943 = c[1]; Value T5_73944 = c[2]; 
double n3_73945 = (3.0 + double(i32((num(({ const Value t163461 = T5_73944; ({ const Value t163462[] = {Value(1.0)}; invoke(t163461, NM(152), SITE(109655), t163462, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_73946 = 0.0;
for (; (e_73946 < n3_73945); (e_73946 = (e_73946 + 1.0))) {
(void)({ const Value t163464 = K_73942; ({ const Value t163465[] = {made(SHAPE(502), {TX(2044), ({ Value t163466 = get(q2_73943, NM(135), SITE(109656)); add(t163466, Value(e_73946)); }), ({ Value t163467 = get(q2_73943, NM(77), SITE(109657)); add(t163467, Value(((e_73946 - (n3_73945 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t163469 = listed({TX(8113), TX(8125), TX(8126), TX(8124), TX(8179)}); element(t163469, Jmod(double(i32(num(({ Value t163468 = get(q2_73943, NM(135), SITE(109658)); add(t163468, Value(e_73946)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_73943, NM(133), SITE(109659)), ({ const Value t163470[] = {K_73942, q2_73943}; call(G.verge3_2528, undefined, t163470, uint32_t(2)); })}; invoke(t163464, NM(1501), SITE(109660), t163465, uint32_t(3)); }); });
} }
(void)({ const Value t163471 = K_73942; ({ const Value t163472[] = {Value(((num(get(q2_73943, NM(77), SITE(109661))) - (n3_73945 * 2.4)) - 1.0)), get(q2_73943, NM(133), SITE(109662)), ({ Obj* t163473 = object(4); copyInto(t163473, ({ const Value t163474 = K_73942; ({ const Value t163475[] = {get(q2_73943, NM(135), SITE(109663))}; invoke(t163474, NM(368), SITE(109664), t163475, uint32_t(1)); }); })); t163473->put(NM(138), TX(921)); t163473->put(NM(567), TX(1099)); t163473->put(NM(139), Value(1.0)); Value{t163473}; })}; invoke(t163471, NM(151), SITE(109665), t163472, uint32_t(3)); }); });
(void)({ const Value t163476 = K_73942; ({ const Value t163477[] = {Value(((num(get(q2_73943, NM(77), SITE(109666))) - (n3_73945 * 2.4)) - 2.6)), get(q2_73943, NM(133), SITE(109667)), ({ Obj* t163478 = object(3); copyInto(t163478, ({ const Value t163479 = K_73942; ({ const Value t163480[] = {add(get(q2_73943, NM(135), SITE(109668)), Value(1.0))}; invoke(t163479, NM(368), SITE(109669), t163480, uint32_t(1)); }); })); t163478->put(NM(138), TX(63)); t163478->put(NM(139), Value(1.0)); Value{t163478}; })}; invoke(t163476, NM(151), SITE(109670), t163477, uint32_t(3)); }); });
return undefined;
}
// roll2 81249
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74850 = c[0]; Value k_74851 = c[1]; Value X_74852 = c[2]; Value z_74853 = c[3]; 
return Value(({ double t165976 = ({ double t165974 = (num(({ const Value t165972[] = {sd_74850, k_74851, Value((num(X_74852) / ((num(z_74853) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t165972, uint32_t(3)); })) * 0.6); (t165974 + (num(({ const Value t165973[] = {sd_74850, add(k_74851, Value(40.0)), Value((num(X_74852) / ((num(z_74853) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t165973, uint32_t(3)); })) * 0.28)); }); (t165976 + (num(({ const Value t165975[] = {sd_74850, add(k_74851, Value(80.0)), Value((num(X_74852) / ((num(z_74853) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t165975, uint32_t(3)); })) * 0.12)); }));
}
// species 82198
Value w12141(const Call& c) { (void)c;     Value r_74986 = c[0]; 
return (less(r_74986, Value(0.7), 0) ? listed({TX(8182), Value(8.0), Value(14.0)}) : listed({TX(2028), Value(4.0), Value(7.0)}));
}
// park 83938
Value w12285(const Call& c) { (void)c;     Value K_75413 = c[0]; Value o_75414 = c[1]; Value z_75415 = c[2]; Value H6_75416 = c[3]; 
return ({ const Value t167072 = K_75413; ({ const Value t167073[] = {({ Obj* t167074 = object(2); copyInto(t167074, o_75414); t167074->put(NM(1419), Value(equal(Value(kindOf(get(o_75414, NM(158), SITE(111739)))), TX(1805)))); Value{t167074}; }), z_75415, H6_75416}; invoke(t167072, NM(1501), SITE(111740), t167073, uint32_t(3)); }); });
}
// mangrove 84090
Value w12306(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167262[] = {Value(5.0), ({ const Value t167263[] = {G.mangrove_2684}; call(G.mid3_2456, undefined, t167263, uint32_t(1)); })}; call(G.set7_2435, undefined, t167262, uint32_t(2)); });
}
// reeflight 84839
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value K_75850 = c[0]; Value i_75851 = c[1]; Value T5_75852 = c[2]; 
Value P15_75853 = ({ const Value t168158[] = {K_75850, i_75851, T5_75852}; call(G.float_2673, undefined, t168158, uint32_t(3)); }); Value q2_75854 = ({ const Value t168159 = T5_75852; ({ const Value t168160[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t168159, NM(255), SITE(112330), t168160, uint32_t(1)); }); }); const Value t168161 = K_75850; needObject(t168161); Value L3_75855 = get(t168161, NM(186), SITE(112331)); Value time_75856 = get(t168161, NM(148), SITE(112332));
(void)({ const Value t168162 = P15_75853; ({ const Value t168163[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_75854, Value(1.1)}; invoke(t168162, NM(261), SITE(112333), t168163, uint32_t(3)); }); });
(void)({ const Value t168164 = P15_75853; ({ const Value t168165[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t168166 = T5_75852; ({ const Value t168167[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t168166, NM(255), SITE(112334), t168167, uint32_t(1)); }); })}; invoke(t168164, NM(107), SITE(112335), t168165, uint32_t(5)); }); });
(void)({ const Value t168168 = P15_75853; ({ const Value t168169[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t168170 = K_75850; ({ const Value t168171[] = {({ const Value t168172 = K_75850; ({ const Value t168173[] = {({ const Value t168174 = L3_75855; ({ const Value t168175[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t168174, NM(282), SITE(112336), t168175, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_75855, NM(218), SITE(112337)))))}; invoke(t168172, NM(249), SITE(112338), t168173, uint32_t(3)); }); })}; invoke(t168170, NM(248), SITE(112339), t168171, uint32_t(1)); }); })}; invoke(t168168, NM(107), SITE(112340), t168169, uint32_t(5)); }); });
(void)({ const Value t168176 = P15_75853; ({ const Value t168177[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_75854}; invoke(t168176, NM(260), SITE(112341), t168177, uint32_t(2)); }); });
double a2_75857 = Jpow(Jmax(0.0, std::sin(num(({ double t168178 = (num(time_75856) * 0.9); add(Value(t168178), get(i_75851, NM(131), SITE(112342))); })))), 10.0);
(void)({ const Value t168179[] = {K_75850, ({ const Value t168180 = P15_75853; ({ const Value t168181[] = {Value(0.0)}; invoke(t168180, NM(108), SITE(112343), t168181, uint32_t(1)); }); }), ({ const Value t168182 = P15_75853; ({ const Value t168183[] = {Value(30.0)}; invoke(t168182, NM(256), SITE(112344), t168183, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_75857))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_75857)) * num(get(L3_75855, NM(218), SITE(112345)))))}; call(G.glow3_2428, undefined, t168179, uint32_t(6)); });
return undefined;
}
// waterslides 85263
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value K_76123 = c[0]; Value i_76124 = c[1]; Value T5_76125 = c[2]; 
Value P15_76126 = ({ const Value t169269[] = {K_76123, i_76124, T5_76125}; call(G.begin_2671, undefined, t169269, uint32_t(3)); }); const Value t169270 = K_76123; needObject(t169270); Value time_76127 = get(t169270, NM(148), SITE(112980)); Value col_76128 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t169271 = P15_76126; ({ const Value t169272[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t169273 = T5_76125; ({ const Value t169274[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169273, NM(255), SITE(112981), t169274, uint32_t(1)); }); }), Value(1.2)}; invoke(t169271, NM(261), SITE(112982), t169272, uint32_t(3)); }); });
(void)({ const Value t169275 = P15_76126; ({ const Value t169276[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t169277 = T5_76125; ({ const Value t169278[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t169277, NM(255), SITE(112983), t169278, uint32_t(1)); }); })}; invoke(t169275, NM(107), SITE(112984), t169276, uint32_t(5)); }); });
(void)({ const Value t169279 = P15_76126; ({ const Value t169280[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t169281 = T5_76125; ({ const Value t169282[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t169281, NM(255), SITE(112985), t169282, uint32_t(1)); }); })}; invoke(t169279, NM(260), SITE(112986), t169280, uint32_t(2)); }); });
(void)({ const Value t169283 = P15_76126; ({ const Value t169284[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t169283, NM(261), SITE(112987), t169284, uint32_t(1)); }); });
{ double j_76129 = 0.0;
for (; (j_76129 < 3.0); (j_76129 = (j_76129 + 1.0))) {
{
double d_76130 = ((j_76129 == 1.0) ? (-1.0) : 1.0); Value l_76131 = Value(array());
{ double e_76132 = 0.0;
for (; (e_76132 <= 24.0); (e_76132 = (e_76132 + 1.0))) {
{
double u_76133 = (e_76132 / 24.0);
(void)({ const Value t169287 = l_76131; ({ const Value t169288[] = {listed({Value((d_76130 * ({ double t169289 = (4.0 + ((20.0 + (6.0 * j_76129)) * u_76133)); (t169289 + (4.0 * std::sin(((u_76133 * 9.0) + j_76129)))); }))), Value((({ double t169290 = (20.6 * Jpow((1.0 - u_76133), (1.1 + (0.3 * j_76129)))); (t169290 + ((1.4 * std::sin(((u_76133 * 12.0) + j_76129))) * (1.0 - u_76133))); }) + 0.6))})}; invoke(t169287, NM(2), SITE(112988), t169288, uint32_t(1)); }); });
}
} }
(void)({ const Value t169291 = P15_76126; ({ const Value t169292[] = {listed({l_76131}), ({ const Value t169293 = T5_76125; ({ const Value t169294[] = {element(col_76128, j_76129)}; invoke(t169293, NM(255), SITE(112989), t169294, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_76126, NM(250), SITE(112990))))))}; invoke(t169291, NM(261), SITE(112991), t169292, uint32_t(3)); }); });
if ((less(get(get(K_76123, NM(186), SITE(112992)), NM(218), SITE(112993)), Value(0.5), 0) && less(get(get(K_76123, NM(145), SITE(112994)), NM(129), SITE(112995)), Value(18.0), 1))) {
{
double u_76134 = Jmod(({ double t169295 = (num(time_76127) * 0.14); (t169295 + (j_76129 * 0.37)); }), 1.0); Value p_76135 = element(l_76131, double(i32((u_76134 * 24.0)) | i32(0.0)));
(void)({ const Value t169296 = P15_76126; ({ const Value t169297[] = {element(p_76135, 0.0), add(element(p_76135, 1.0), Value(0.8)), Value(0.6), ({ const Value t169298 = T5_76125; ({ const Value t169299[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t169298, NM(255), SITE(112996), t169299, uint32_t(1)); }); }), Value(false)}; invoke(t169296, NM(246), SITE(112997), t169297, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t169300 = P15_76126; ({ const Value t169301[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t169302 = T5_76125; ({ const Value t169303[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t169302, NM(255), SITE(112998), t169303, uint32_t(1)); }); })}; invoke(t169300, NM(107), SITE(112999), t169301, uint32_t(5)); }); });
for (Walk t169304(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t169304.next();) { const Value t169305 = listOf(t169304.now()); Value x_76136 = element(t169305, 0.0); Value h4_76137 = element(t169305, 1.0);
(void)({ double t169308 = double(i32(num(add(get(i_76124, NM(131), SITE(113000)), x_76136))) | i32(0.0)); f3015(K_76123, P15_76126, x_76136, h4_76137, Value(t169308), ({ const Value t169306 = T5_76125; ({ const Value t169307[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t169306, NM(255), SITE(113001), t169307, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// pinkbird 85589
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value K_76371 = c[0]; Value q2_76372 = c[1]; Value T5_76373 = c[2]; 
Value P15_76374 = ({ const Value t169911[] = {K_76371, T5_76373}; call(G.small6_2672, undefined, t169911, uint32_t(2)); });
for (Walk t169912(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t169912.next();) { const Value t169913 = listOf(t169912.now()); Value a2_76375 = element(t169913, 0.0); Value d_76376 = element(t169913, 1.0);
{
(void)({ const Value t169914 = P15_76374; ({ const Value t169915[] = {listed({listed({listed({a2_76375, Value(0.0)}), listed({a2_76375, Value(0.55)})}), listed({listed({add(a2_76375, Value((0.08 * num(d_76376)))), Value(0.0)}), listed({add(a2_76375, Value((0.08 * num(d_76376)))), Value(0.55)})})}), get(T5_76373, NM(254), SITE(113405)), Value(0.9)}; invoke(t169914, NM(261), SITE(113406), t169915, uint32_t(3)); }); });
(void)({ const Value t169916 = P15_76374; ({ const Value t169917[] = {listed({listed({Value((num(a2_76375) - (0.36 * num(d_76376)))), Value(0.72)}), listed({Value((num(a2_76375) - (0.1 * num(d_76376)))), Value(0.45), add(a2_76375, Value((0.2 * num(d_76376)))), Value(0.58)}), listed({add(a2_76375, Value((0.32 * num(d_76376)))), Value(0.8), add(a2_76375, Value((0.16 * num(d_76376)))), Value(0.98)}), listed({add(a2_76375, Value((0.06 * num(d_76376)))), Value(1.14), add(a2_76375, Value((0.24 * num(d_76376)))), Value(1.16)}), listed({add(a2_76375, Value((0.4 * num(d_76376)))), Value(1.12), add(a2_76375, Value((0.36 * num(d_76376)))), Value(0.98)}), listed({add(a2_76375, Value((0.3 * num(d_76376)))), Value(1.28), add(a2_76375, Value((0.12 * num(d_76376)))), Value(1.24)}), listed({Value((num(a2_76375) - (0.04 * num(d_76376)))), Value(1.12), add(a2_76375, Value((0.1 * num(d_76376)))), Value(0.9)}), listed({a2_76375, Value(0.84), Value((num(a2_76375) - (0.36 * num(d_76376)))), Value(0.72)})}), ({ const Value t169918 = T5_76373; ({ const Value t169919[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t169918, NM(176), SITE(113407), t169919, uint32_t(1)); }); })}; invoke(t169916, NM(501), SITE(113408), t169917, uint32_t(2)); }); });
}
}
return undefined;
}
// gatorpond 85937
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value K_76655 = c[0]; Value q2_76656 = c[1]; Value T5_76657 = c[2]; 
const Value t170772 = K_76655; needObject(t170772); Value c2_76658 = get(t170772, NM(154), SITE(113999)); Value css12_76659 = get(t170772, NM(248), SITE(114000)); Value L3_76660 = get(t170772, NM(186), SITE(114001));
(void)({ const Value t170773 = c2_76658; invoke(t170773, NM(174), SITE(114002), nullptr, uint32_t(0)); });
(void)({ const Value t170774 = c2_76658; ({ const Value t170775[] = {get(T5_76657, NM(7), SITE(114003)), get(T5_76657, NM(8), SITE(114004)), Value((11.0 * num(get(T5_76657, NM(250), SITE(114005))))), Value((1.3 * num(get(T5_76657, NM(250), SITE(114006))))), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t170774, NM(175), SITE(114007), t170775, uint32_t(7)); }); });
(void)({ const Value t170779 = ({ const Value t170776[] = {({ const Value t170777 = K_76655; ({ const Value t170778[] = {get(L3_76660, NM(289), SITE(114008)), get(L3_76660, NM(13), SITE(114009)), Value(0.3)}; invoke(t170777, NM(249), SITE(114010), t170778, uint32_t(3)); }); })}; call(css12_76659, undefined, t170776, uint32_t(1)); }); set(c2_76658, NM(25), t170779, SITE(114011)); t170779; });
(void)({ const Value t170780 = c2_76658; invoke(t170780, NM(176), SITE(114012), nullptr, uint32_t(0)); });
(void)({ const Value t170782 = ({ const Value t170781[] = {get(K_76655, NM(48), SITE(114013)), Value(0.4)}; call(css12_76659, undefined, t170781, uint32_t(2)); }); set(c2_76658, NM(173), t170782, SITE(114014)); t170782; });
(void)({ const Value t170783 = c2_76658; invoke(t170783, NM(178), SITE(114015), nullptr, uint32_t(0)); });
(void)({ const Value t170784 = K_76655; ({ const Value t170785[] = {TX(1052), Value((num(get(q2_76656, NM(77), SITE(114016))) - 5.0)), Value((num(get(q2_76656, NM(133), SITE(114017))) - 1.6)), made(SHAPE(1863), {Value(1.0), TX(8422), Value(0.9)})}; invoke(t170784, NM(973), SITE(114018), t170785, uint32_t(4)); }); });
Value P15_76661 = ({ const Value t170786[] = {K_76655, T5_76657}; call(G.small6_2672, undefined, t170786, uint32_t(2)); });
(void)({ const Value t170787 = P15_76661; ({ const Value t170788[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t170789 = T5_76657; ({ const Value t170790[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t170789, NM(176), SITE(114019), t170790, uint32_t(1)); }); }), Value(1.4)}; invoke(t170787, NM(261), SITE(114020), t170788, uint32_t(3)); }); });
(void)({ const Value t170791 = P15_76661; ({ const Value t170792[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t170793 = T5_76657; ({ const Value t170794[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t170793, NM(176), SITE(114021), t170794, uint32_t(1)); }); })}; invoke(t170791, NM(107), SITE(114022), t170792, uint32_t(5)); }); });
(void)({ const Value t170795 = P15_76661; ({ const Value t170796[] = {TX(8446), Value(9.0), Value(1.24), Value(0.23), ({ const Value t170797[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_76659, undefined, t170797, uint32_t(1)); })}; invoke(t170795, NM(37), SITE(114023), t170796, uint32_t(5)); }); });
(void)({ const Value t170798 = P15_76661; ({ const Value t170799[] = {TX(8447), Value(9.0), Value(0.92), Value(0.25), ({ const Value t170800[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_76659, undefined, t170800, uint32_t(1)); })}; invoke(t170798, NM(37), SITE(114024), t170799, uint32_t(5)); }); });
return undefined;
}
// quay2 86327
Value w12478(const Call& c) { (void)c;     Value K_76715 = c[0]; Value P15_76716 = c[1]; Value i_76717 = c[2]; Value a2_76718 = c[3]; Value b_76719 = c[4]; Value mat5_76720 = c[5]; 
double d_76721 = ({ Value t170975 = ({ const Value t170969 = get(K_76715, NM(144), SITE(114147)); ({ const Value t170970[] = {get(i_76717, NM(77), SITE(114148))}; invoke(t170969, NM(40), SITE(114149), t170970, uint32_t(1)); }); }); (num(t170975) - num(({ const Value t170971 = global(NM(14), SITE(114150)); ({ Arr* t170972 = array(1); spread(t170972, ({ const Value t170973 = listed({a2_76718, Value(0.0), b_76719}); ({ const Value t170974[] = {Value(function(w12479, "", 1, {K_76715, i_76717}, 2))}; invoke(t170973, NM(16), SITE(114151), t170974, uint32_t(1)); }); })); const Value t170972r = invoke(t170971, NM(302), SITE(114152), t170972->a, uint32_t(t170972->n)); keep(t170972); t170972r; }); }))); });
if ((d_76721 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t170976 = P15_76716; ({ const Value t170977[] = {a2_76718, Value(((-d_76721) - 1.4)), Value((num(b_76719) - num(a2_76718))), Value((d_76721 + 1.4)), ({ const Value t170978[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_76720, undefined, t170978, uint32_t(1)); })}; invoke(t170976, NM(107), SITE(114153), t170977, uint32_t(5)); }); });
(void)({ const Value t170979 = P15_76716; ({ const Value t170980[] = {a2_76718, Value((-0.5)), Value((num(b_76719) - num(a2_76718))), Value(0.5), ({ const Value t170981[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_76720, undefined, t170981, uint32_t(1)); })}; invoke(t170979, NM(107), SITE(114154), t170980, uint32_t(5)); }); });
return Value(d_76721);
}
// assembly 87902
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_77520 = c[0]; Value i_77521 = c[1]; Value T5_77522 = c[2]; 
Value P15_77523 = ({ const Value t173410[] = {K_77520, T5_77522}; call(G.P04_2735, undefined, t173410, uint32_t(2)); }); const Value t173411 = T5_77522; needObject(t173411); Value mat5_77524 = get(t173411, NM(255), SITE(115384)); Value m3_77525 = get(t173411, NM(250), SITE(115385)); Value w_77526 = ({ const Value t173412[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_77524, undefined, t173412, uint32_t(1)); }); Value g_77527 = ({ const Value t173413[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_77524, undefined, t173413, uint32_t(1)); }); Value dk_77528 = ({ const Value t173414[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_77524, undefined, t173414, uint32_t(1)); });
(void)({ const Value t173415 = P15_77523; ({ const Value t173416[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_77527}; invoke(t173415, NM(107), SITE(115386), t173416, uint32_t(5)); }); });
(void)({ const Value t173417 = P15_77523; ({ const Value t173418[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_77526}; invoke(t173417, NM(107), SITE(115387), t173418, uint32_t(5)); }); });
(void)({ const Value t173419 = P15_77523; ({ const Value t173420[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_77527}; invoke(t173419, NM(107), SITE(115388), t173420, uint32_t(5)); }); });
for (Walk t173421(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t173421.next();) { Value x_77529 = t173421.now();
(void)({ const Value t173422 = P15_77523; ({ const Value t173423[] = {Value((num(x_77529) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_77529, Value(0.0), 0) ? g_77527 : dk_77528), Value(less(m3_77525, Value(0.4), 1))}; invoke(t173422, NM(107), SITE(115389), t173423, uint32_t(6)); }); });
}
(void)({ const Value t173424 = P15_77523; ({ const Value t173425[] = {({ const Value t173426 = global(NM(169), SITE(115390)); ({ const Value t173427[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12590, "", 2, {}, 2))}; invoke(t173426, NM(125), SITE(115391), t173427, uint32_t(2)); }); }), w_77526, Value(1.0)}; invoke(t173424, NM(261), SITE(115392), t173425, uint32_t(3)); }); });
(void)({ const Value t173428 = P15_77523; ({ const Value t173429[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t173430[] = {K_77520, Value(0.1)}; call(G.dark2_2737, undefined, t173430, uint32_t(2)); }), Value(false)}; invoke(t173428, NM(260), SITE(115393), t173429, uint32_t(3)); }); });
(void)({ const Value t173431 = P15_77523; ({ const Value t173432[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t173433[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_77524, undefined, t173433, uint32_t(1)); })}; invoke(t173431, NM(246), SITE(115394), t173432, uint32_t(4)); }); });
(void)({ const Value t173434 = P15_77523; ({ const Value t173435[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t173436[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_77524, undefined, t173436, uint32_t(1)); }), Value(false)}; invoke(t173434, NM(501), SITE(115395), t173435, uint32_t(3)); }); });
(void)({ const Value t173437 = P15_77523; ({ const Value t173438[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t173439[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77524, undefined, t173439, uint32_t(1)); }), Value(false)}; invoke(t173437, NM(246), SITE(115396), t173438, uint32_t(5)); }); });
(void)({ const Value t173440 = P15_77523; ({ const Value t173441[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t173442[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77524, undefined, t173442, uint32_t(1)); }), Value(false)}; invoke(t173440, NM(246), SITE(115397), t173441, uint32_t(5)); }); });
(void)({ const Value t173443 = P15_77523; ({ const Value t173444[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_77526}; invoke(t173443, NM(107), SITE(115398), t173444, uint32_t(5)); }); });
(void)({ const Value t173445 = P15_77523; ({ const Value t173446[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t173447[] = {K_77520, Value(0.3)}; call(G.glass_2743, undefined, t173447, uint32_t(2)); })}; invoke(t173445, NM(107), SITE(115399), t173446, uint32_t(5)); }); });
(void)({ const Value t173448 = P15_77523; ({ const Value t173449[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_77527}; invoke(t173448, NM(107), SITE(115400), t173449, uint32_t(5)); }); });
if (less(get(get(K_77520, NM(186), SITE(115401)), NM(218), SITE(115402)), Value(0.01), 1)) {
{
for (Walk t173450(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t173450.next();) { Value x_77532 = t173450.now();
(void)({ const Value t173451[] = {K_77520, ({ const Value t173452 = P15_77523; ({ const Value t173453[] = {x_77532}; invoke(t173452, NM(108), SITE(115403), t173453, uint32_t(1)); }); }), ({ const Value t173454 = P15_77523; ({ const Value t173455[] = {Value(10.0)}; invoke(t173454, NM(256), SITE(115404), t173455, uint32_t(1)); }); }), Value((70.0 * num(m3_77525))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_77520, NM(186), SITE(115405)), NM(218), SITE(115406)))))}; call(G.glow3_2428, undefined, t173451, uint32_t(6)); });
}
(void)({ const Value t173456[] = {K_77520, P15_77523, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2730}; call(G.lampRow_2482, undefined, t173456, uint32_t(4)); });
if (truthy(double(i32(num(get(i_77521, NM(131), SITE(115407)))) & i32(1.0)))) {
(void)({ const Value t173457 = P15_77523; ({ const Value t173458[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t173459 = K_77520; ({ const Value t173460[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_77520, NM(186), SITE(115408)), NM(218), SITE(115409)))))}; invoke(t173459, NM(248), SITE(115410), t173460, uint32_t(2)); }); }), Value(false)}; invoke(t173457, NM(107), SITE(115411), t173458, uint32_t(6)); }); });
}
}
}
return undefined;
}
// storks 88204
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77743 = c[0]; Value q2_77744 = c[1]; Value T5_77745 = c[2]; 
Value f3_77746 = get(T5_77745, NM(176), SITE(115771)); double n3_77747 = (3.0 + double(i32((num(({ const Value t174082 = T5_77745; ({ const Value t174083[] = {Value(1.0)}; invoke(t174082, NM(152), SITE(115772), t174083, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_77748 = 0.0;
for (; (e_77748 < n3_77747); (e_77748 = (e_77748 + 1.0))) {
{
Value X_77749 = ({ Value t174088 = ({ Value t174085 = get(q2_77744, NM(77), SITE(115773)); add(t174085, Value(((e_77748 - (n3_77747 / 2.0)) * 2.1))); }); add(t174088, ({ const Value t174086 = T5_77745; ({ const Value t174087[] = {Value((e_77748 + 5.0))}; invoke(t174086, NM(152), SITE(115774), t174087, uint32_t(1)); }); })); }); Value z_77750 = ({ Value t174089 = get(q2_77744, NM(133), SITE(115775)); add(t174089, Value((Jmod(e_77748, 3.0) * 1.2))); }); const Value t174091 = listOf(({ const Value t174090[] = {K_77743, X_77749, z_77750}; call(G.foot4_2473, undefined, t174090, uint32_t(3)); })); Value x_77751 = element(t174091, 0.0); Value y_77752 = element(t174091, 1.0); Value m3_77753 = element(t174091, 2.0); double d_77754 = (less(({ const Value t174092 = T5_77745; ({ const Value t174093[] = {Value((e_77748 + 10.0))}; invoke(t174092, NM(152), SITE(115776), t174093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77755 = ({ const Value t174094[] = {K_77743, x_77751, y_77752, m3_77753, get(T5_77745, NM(254), SITE(115777)), Value(d_77754)}; call(G.pen5_2427, undefined, t174094, uint32_t(6)); }); bool dip2_77756 = (std::sin(({ double t174095 = (num(get(K_77743, NM(148), SITE(115778))) * 0.5); (t174095 + (e_77748 * 2.0)); })) > 0.0);
(void)({ const double t174096 = 0.8; set(get(K_77743, NM(154), SITE(115779)), NM(177), Value(t174096), SITE(115780)); t174096; });
(void)({ const Value t174097 = P15_77755; ({ const Value t174098[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t174099[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_77746, undefined, t174099, uint32_t(1)); }), Value(1.1)}; invoke(t174097, NM(261), SITE(115781), t174098, uint32_t(3)); }); });
(void)({ const Value t174100 = P15_77755; ({ const Value t174101[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t174102[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_77746, undefined, t174102, uint32_t(1)); })}; invoke(t174100, NM(501), SITE(115782), t174101, uint32_t(2)); }); });
(void)({ const Value t174103 = P15_77755; ({ const Value t174104[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t174105[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_77746, undefined, t174105, uint32_t(1)); }), Value(false)}; invoke(t174103, NM(260), SITE(115783), t174104, uint32_t(3)); }); });
if (dip2_77756) {
{
(void)({ const Value t174106 = P15_77755; ({ const Value t174107[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t174108[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_77746, undefined, t174108, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_77753))))}; invoke(t174106, NM(261), SITE(115784), t174107, uint32_t(3)); }); });
(void)({ const Value t174109 = P15_77755; ({ const Value t174110[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t174111[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_77746, undefined, t174111, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_77753))))}; invoke(t174109, NM(261), SITE(115785), t174110, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t174112 = P15_77755; ({ const Value t174113[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t174114[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_77746, undefined, t174114, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_77753))))}; invoke(t174112, NM(261), SITE(115786), t174113, uint32_t(3)); }); });
(void)({ const Value t174115 = P15_77755; ({ const Value t174116[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t174117[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_77746, undefined, t174117, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_77753))))}; invoke(t174115, NM(261), SITE(115787), t174116, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 89603
Value w12743(const Call& c) { (void)c;     Value r_78143 = c[0]; 
return (less(r_78143, Value(0.4), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : (less(r_78143, Value(0.64), 0) ? listed({TX(8514), Value(8.0), Value(15.0)}) : (less(r_78143, Value(0.84), 0) ? listed({TX(8512), Value(3.0), Value(5.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// r 90761
Value f12865(double i_78750, Value sd_78740) { Globals& G = *now_; 
return ({ const Value t176118[] = {sd_78740, Value(62.0), Value(i_78750)}; call(G.hash_228, undefined, t176118, uint32_t(3)); });
}
// man4 90831
Value f12870(Value x_78794, Value y_78795, double a2_78796, Value B13_78782, Value F6_78792) { if (missing(a2_78796)) a2_78796 = 0.0; 
(void)({ const Value t176232 = B13_78782; ({ const Value t176233[] = {x_78794, add(y_78795, Value(1.5)), Value(0.14), F6_78792}; invoke(t176232, NM(246), SITE(116973), t176233, uint32_t(4)); }); });
(void)({ const Value t176234 = B13_78782; ({ const Value t176235[] = {listed({listed({x_78794, add(y_78795, Value(1.35))}), listed({add(x_78794, Value((a2_78796 * 0.2))), add(y_78795, Value(0.7))})}), F6_78792, Value(0.26)}; invoke(t176234, NM(48), SITE(116974), t176235, uint32_t(3)); }); });
(void)({ const Value t176236 = B13_78782; ({ const Value t176237[] = {listed({listed({add(x_78794, Value((a2_78796 * 0.2))), add(y_78795, Value(0.7))}), listed({Value((num(x_78794) - 0.2)), y_78795})}), F6_78792, Value(0.13)}; invoke(t176236, NM(48), SITE(116975), t176237, uint32_t(3)); }); });
(void)({ const Value t176238 = B13_78782; ({ const Value t176239[] = {listed({listed({add(x_78794, Value((a2_78796 * 0.2))), add(y_78795, Value(0.7))}), listed({add(x_78794, Value(0.25)), add(y_78795, Value(0.05))})}), F6_78792, Value(0.13)}; invoke(t176238, NM(48), SITE(116976), t176239, uint32_t(3)); }); });
(void)({ const Value t176240 = B13_78782; ({ const Value t176241[] = {listed({listed({x_78794, add(y_78795, Value(1.25))}), listed({add(x_78794, Value(0.45)), add(add(y_78795, Value(1.5)), Value((a2_78796 * 0.2)))})}), F6_78792, Value(0.1)}; invoke(t176240, NM(48), SITE(116977), t176241, uint32_t(3)); }); });
return undefined;
}
// a 91517
Value w12963(const Call& c) { (void)c;   const Value d_79119 = c.fn->held_()[0];  Value z_79122 = c[0]; 
return Value((({ Value t176992 = get(d_79119, NM(1088), SITE(117457)); (num(t176992) - f12962(z_79122, d_79119)); }) + 14.0));
}
// haze 91606
Value w12970(const Call& c) { (void)c;     Value K_79135 = c[0]; Value col_79136 = c[1]; Value a2_79137 = c[2]; 
if (truthy(get(K_79135, NM(1619), SITE(117472)))) {
return undefined;
}
(void)({ Value t177010 = get(K_79135, NM(154), SITE(117474)); ({ const Value t177009 = ({ const Value t177007 = K_79135; ({ const Value t177008[] = {col_79136, a2_79137}; invoke(t177007, NM(248), SITE(117473), t177008, uint32_t(2)); }); }); set(t177010, NM(25), t177009, SITE(117475)); t177009; }); });
(void)({ const Value t177011 = get(K_79135, NM(154), SITE(117476)); ({ const Value t177012[] = {get(get(K_79135, NM(107), SITE(117477)), NM(7), SITE(117478)), get(get(K_79135, NM(107), SITE(117479)), NM(8), SITE(117480)), Value(({ Value t177013 = get(K_79135, NM(315), SITE(117481)); (num(t177013) - num(get(get(K_79135, NM(107), SITE(117482)), NM(7), SITE(117483)))); })), Value(({ Value t177014 = get(K_79135, NM(309), SITE(117484)); (num(t177014) - num(get(get(K_79135, NM(107), SITE(117485)), NM(8), SITE(117486)))); }))}; invoke(t177011, NM(44), SITE(117487), t177012, uint32_t(4)); }); });
return undefined;
}
// start 93411
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value w_79260 = c[0]; Value kind3_79261 = c[1]; Value n3_79262 = c[2]; Value view10_79263 = c[3]; 
Value m3_79264 = ({ const Value t177234 = G.kept6_2994; ({ const Value t177235[] = {w_79260}; invoke(t177234, NM(191), SITE(117650), t177235, uint32_t(1)); }); });
if (!truthy(m3_79264)) {
(void)({ const Value t177236 = G.kept6_2994; ({ const Value t177237[] = {w_79260, (m3_79264 = Value(object()))}; invoke(t177236, NM(194), SITE(117651), t177237, uint32_t(2)); }); });
}
Value q2_79265 = element(m3_79264, kind3_79261);
if ((!truthy(q2_79265) || !equal(get(q2_79265, NM(140), SITE(117652)), n3_79262))) {
(void)({ Value t177239 = m3_79264; ({ const Value t177238 = made(SHAPE(406), {n3_79262, view10_79263}); put(t177239, kind3_79261, t177238); t177238; }); });
}
return get(element(m3_79264, kind3_79261), NM(337), SITE(117653));
}
// rock 95016
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value K_79813 = c[0]; Value i_79814 = c[1]; Value B13_79815 = c[2]; Value T5_79816 = c[3]; Value P15_79817 = c[4]; Value mat5_79818 = c[5]; Value F6_79819 = c[6]; 
const Value t178876 = K_79813; needObject(t178876); Value c2_79820 = get(t178876, NM(154), SITE(118544)); Value L3_79821 = get(t178876, NM(186), SITE(118545)); double y_79822 = 5.4;
for (Walk t178877(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t178877.next();) { Value x_79823 = t178877.now();
(void)({ const Value t178878 = P15_79817; ({ const Value t178879[] = {listed({listed({listed({x_79823, Value((y_79822 + 0.4))}), listed({x_79823, Value((y_79822 + 60.0))})})}), ({ const Value t178880[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_79818, undefined, t178880, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_79817, NM(250), SITE(118546))))))}; invoke(t178878, NM(261), SITE(118547), t178879, uint32_t(3)); }); });
}
for (Walk t178881(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t178881.next();) { Value x_79824 = t178881.now();
{
(void)({ const Value t178883 = ({ const Value t178882[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79818, undefined, t178882, uint32_t(1)); }); set(c2_79820, NM(173), t178883, SITE(118548)); t178883; });
(void)({ const double t178884 = Jmax(1.0, (0.14 * num(get(P15_79817, NM(250), SITE(118549))))); set(c2_79820, NM(177), Value(t178884), SITE(118550)); t178884; });
(void)({ const Value t178885 = c2_79820; invoke(t178885, NM(174), SITE(118551), nullptr, uint32_t(0)); });
(void)({ const Value t178886 = c2_79820; ({ const Value t178887[] = {({ const Value t178888 = B13_79815; ({ const Value t178889[] = {x_79824}; invoke(t178888, NM(108), SITE(118552), t178889, uint32_t(1)); }); }), ({ const Value t178890 = B13_79815; ({ const Value t178891[] = {Value(y_79822)}; invoke(t178890, NM(256), SITE(118553), t178891, uint32_t(1)); }); })}; invoke(t178886, NM(181), SITE(118554), t178887, uint32_t(2)); }); });
(void)({ const Value t178892 = c2_79820; ({ const Value t178893[] = {({ const Value t178894 = F6_79819; ({ const Value t178895[] = {x_79824}; invoke(t178894, NM(108), SITE(118555), t178895, uint32_t(1)); }); }), ({ const Value t178896 = F6_79819; ({ const Value t178897[] = {Value(y_79822)}; invoke(t178896, NM(256), SITE(118556), t178897, uint32_t(1)); }); })}; invoke(t178892, NM(180), SITE(118557), t178893, uint32_t(2)); }); });
(void)({ const Value t178898 = c2_79820; invoke(t178898, NM(178), SITE(118558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178899 = P15_79817; ({ const Value t178900[] = {({ Arr* t178901 = array(3); t178901->push(listed({listed({Value((-14.0)), Value((y_79822 + 0.5))}), listed({Value(14.0), Value((y_79822 + 0.5))})})); t178901->push(listed({listed({Value((-14.0)), Value(y_79822)}), listed({Value(14.0), Value(y_79822)})})); spread(t178901, ({ const Value t178902 = global(NM(169), SITE(118559)); ({ const Value t178903[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13119, "", 2, {Value(y_79822)}, 2))}; invoke(t178902, NM(125), SITE(118560), t178903, uint32_t(2)); }); })); Value{t178901}; }), ({ const Value t178904[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_79818, undefined, t178904, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_79817, NM(250), SITE(118561))))))}; invoke(t178899, NM(261), SITE(118562), t178900, uint32_t(3)); }); });
{ double e_79827 = (-3.0);
for (; (e_79827 <= 3.0); (e_79827 = (e_79827 + 1.0))) {
{
double x_79828 = (e_79827 * 4.0);
(void)({ const Value t178906 = P15_79817; ({ const Value t178907[] = {Value((x_79828 - 0.9)), Value((y_79822 - 0.28)), Value(1.8), Value(0.24), ({ const Value t178908[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_79818, undefined, t178908, uint32_t(1)); })}; invoke(t178906, NM(107), SITE(118563), t178907, uint32_t(5)); }); });
(void)({ const Value t178911 = ({ const Value t178909 = K_79813; ({ const Value t178910[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t178909, NM(248), SITE(118564), t178910, uint32_t(2)); }); }); set(c2_79820, NM(25), t178911, SITE(118565)); t178911; });
(void)({ const Value t178912 = c2_79820; ({ const Value t178913[] = {({ const Value t178914 = P15_79817; ({ const Value t178915[] = {Value((x_79828 - 0.8))}; invoke(t178914, NM(108), SITE(118566), t178915, uint32_t(1)); }); }), ({ const Value t178916 = P15_79817; ({ const Value t178917[] = {Value((y_79822 - 0.28))}; invoke(t178916, NM(256), SITE(118567), t178917, uint32_t(1)); }); }), Value((1.6 * num(get(P15_79817, NM(250), SITE(118568))))), Value(Jmax(1.4, (0.07 * num(get(P15_79817, NM(250), SITE(118569))))))}; invoke(t178912, NM(44), SITE(118570), t178913, uint32_t(4)); }); });
(void)({ const Value t178918[] = {K_79813, ({ const Value t178919 = P15_79817; ({ const Value t178920[] = {Value(x_79828)}; invoke(t178919, NM(108), SITE(118571), t178920, uint32_t(1)); }); }), ({ const Value t178921 = P15_79817; ({ const Value t178922[] = {Value((y_79822 - 0.4))}; invoke(t178921, NM(256), SITE(118572), t178922, uint32_t(1)); }); }), Value((2.4 * num(get(P15_79817, NM(250), SITE(118573))))), G.WARM21_3048, Value((0.1 + (0.2 * num(get(L3_79821, NM(218), SITE(118574))))))}; call(G.glow3_2428, undefined, t178918, uint32_t(6)); });
}
} }
(void)({ const Value t178923[] = {K_79813, P15_79817, Value((-13.7)), Value(y_79822), Value(2.6), Value(3.0), mat5_79818}; call(G.vine_3063, undefined, t178923, uint32_t(7)); });
(void)({ const Value t178924[] = {K_79813, P15_79817, Value(13.4), Value(y_79822), Value(1.7), Value(5.0), mat5_79818}; call(G.vine_3063, undefined, t178924, uint32_t(7)); });
return undefined;
}
// H6 95731
double f13167(double x_80038, double W9_80034) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t179406[] = {Value(x_80038), Value(((-W9_80034) * 0.2)), Value(W9_80034)}; call(G.ease_227, undefined, t179406, uint32_t(3)); })), 1.6)));
}
// greenhouse 95897
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value K_80161 = c[0]; Value i_80162 = c[1]; Value T5_80163 = c[2]; 
Value P15_80164 = ({ const Value t179705[] = {K_80161, i_80162, T5_80163}; call(G.begin2_3092, undefined, t179705, uint32_t(3)); }); Value mat5_80165 = ({ const Value t179706[] = {K_80161, T5_80163}; call(G.matOf_3109, undefined, t179706, uint32_t(2)); }); Value k_80166 = get(get(K_80161, NM(186), SITE(119040)), NM(218), SITE(119041));
for (Walk t179707(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t179707.next();) { const Value t179708 = listOf(t179707.now()); Value x_80167 = element(t179708, 0.0); Value R4_80168 = element(t179708, 1.0);
(void)f3452(K_80161, P15_80164, x_80167, R4_80168, made(SHAPE(1935), {mat5_80165, add(get(i_80162, NM(131), SITE(119042)), x_80167), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t179709 = P15_80164; ({ const Value t179710[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t179711[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_80165, undefined, t179711, uint32_t(1)); })}; invoke(t179709, NM(107), SITE(119043), t179710, uint32_t(5)); }); });
(void)({ const Value t179712 = P15_80164; ({ const Value t179713[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t179714[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80165, undefined, t179714, uint32_t(1)); }), Value(true)}; invoke(t179712, NM(246), SITE(119044), t179713, uint32_t(5)); }); });
(void)({ const Value t179715 = P15_80164; ({ const Value t179716[] = {TX(8654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t179717 = K_80161; ({ const Value t179718[] = {({ const Value t179719 = K_80161; ({ const Value t179720[] = {({ const Value t179721 = mat5_80165; ({ const Value t179722[] = {G.WHITE23_3082}; invoke(t179721, NM(1654), SITE(119045), t179722, uint32_t(1)); }); }), G.MINT2_3088, Value((0.7 * num(k_80166)))}; invoke(t179719, NM(249), SITE(119046), t179720, uint32_t(3)); }); }), Value(0.95)}; invoke(t179717, NM(248), SITE(119047), t179718, uint32_t(2)); }); })}; invoke(t179715, NM(37), SITE(119048), t179716, uint32_t(5)); }); });
(void)({ const Value t179723[] = {K_80161, add(get(i_80162, NM(77), SITE(119049)), Value(24.0)), Value((num(get(i_80162, NM(133), SITE(119050))) - 2.0)), made(SHAPE(1922), {Value((-1.0)), TX(666), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3102, undefined, t179723, uint32_t(4)); });
return undefined;
}
// function 99952
Value w13428(const Call& c) { (void)c;   const double a2_81534 = num(c.fn->held_()[0]);  Value __81535 = c[0]; Value k_81536 = c[1]; 
return listed({listed({Value(a2_81534), Value((0.4 + (num(k_81536) * 0.42)))}), listed({Value((a2_81534 + 2.8)), Value((0.4 + (num(k_81536) * 0.42)))})});
}
// function 100307
Value w13457(const Call& c) { (void)c;   const double w_81786 = num(c.fn->held_()[0]);  Value __81789 = c[0]; Value e_81790 = c[1]; 
return listed({listed({Value((((-w_81786) / 2.0) + ((num(e_81790) * w_81786) / 5.0))), Value(0.4)}), listed({Value((((-w_81786) / 2.0) + ((num(e_81790) * w_81786) / 5.0))), Value(3.8)})});
}
// diamond 100806
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value K_82083 = c[0]; Value P15_82084 = c[1]; Value a2_82085 = c[2]; Value b_82086 = c[3]; Value r_82087 = c[4]; Value draw4_82088 = c[5]; 
(void)({ const Value t183995 = P15_82084; ({ const Value t183996[] = {listed({listed({Value((num(a2_82085) - num(r_82087))), b_82086}), listed({a2_82085, add(b_82086, r_82087)}), listed({add(a2_82085, r_82087), b_82086}), listed({a2_82085, Value((num(b_82086) - num(r_82087)))})}), ({ const Value t183998 = ({ const Value t183997[] = {K_82083}; call(G.near6_2424, undefined, t183997, uint32_t(1)); }); ({ const Value t183999[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t183998, undefined, t183999, uint32_t(1)); }); })}; invoke(t183995, NM(260), SITE(121248), t183996, uint32_t(2)); }); });
(void)({ Value t184001; t184001 = ({ const Value t184002 = draw4_82088; if (t184002.none()) goto L184000; call(t184002, undefined, nullptr, uint32_t(0)); }); L184000: t184001; });
return undefined;
}
// mirror 100900
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value K_82134 = c[0]; Value q2_82135 = c[1]; Value T5_82136 = c[2]; 
Value P15_82137 = ({ const Value t184150[] = {K_82134, T5_82136}; call(G.at8_3303, undefined, t184150, uint32_t(2)); }); Value f3_82138 = ({ const Value t184151[] = {K_82134}; call(G.near6_2424, undefined, t184151, uint32_t(1)); }); Value o_82139 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_82140 = (less(({ const Value t184152 = T5_82136; ({ const Value t184153[] = {Value(1.0)}; invoke(t184152, NM(152), SITE(121324), t184153, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t184154 = P15_82137; ({ const Value t184155[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t184156[] = {o_82139}; call(f3_82138, undefined, t184156, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_82137, NM(250), SITE(121325))))))}; invoke(t184154, NM(261), SITE(121326), t184155, uint32_t(3)); }); });
{ double e_82141 = 0.0;
for (; (e_82141 < two8_82140); (e_82141 = (e_82141 + 1.0))) {
{
double a2_82142 = ((two8_82140 == 1.0) ? 0.0 : (truthy(e_82141) ? 0.42 : (-0.42)));
(void)({ const Value t184158 = P15_82137; ({ const Value t184159[] = {Value(a2_82142), Value(2.9), Value(0.42), ({ const Value t184160[] = {o_82139}; call(f3_82138, undefined, t184160, uint32_t(1)); })}; invoke(t184158, NM(246), SITE(121327), t184159, uint32_t(4)); }); });
(void)({ const Value t184161 = P15_82137; ({ const Value t184162[] = {Value(a2_82142), Value(2.9), Value(0.35), ({ const Value t184163 = K_82134; ({ const Value t184164[] = {({ const Value t184165 = K_82134; ({ const Value t184166[] = {get(get(K_82134, NM(186), SITE(121328)), NM(289), SITE(121329)), ({ const Value t184167 = get(K_82134, NM(186), SITE(121330)); ({ const Value t184168[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t184167, NM(282), SITE(121331), t184168, uint32_t(1)); }); }), Value(0.4)}; invoke(t184165, NM(249), SITE(121332), t184166, uint32_t(3)); }); })}; invoke(t184163, NM(248), SITE(121333), t184164, uint32_t(1)); }); }), Value(false)}; invoke(t184161, NM(246), SITE(121334), t184162, uint32_t(5)); }); });
(void)({ const Value t184169 = P15_82137; ({ const Value t184170[] = {listed({listed({Value((a2_82142 - 0.33)), Value(2.8)}), listed({Value((a2_82142 + 0.33)), Value(2.86)}), listed({Value((a2_82142 + 0.2)), Value(2.62)}), listed({Value((a2_82142 - 0.2)), Value(2.6)})}), ({ const Value t184171 = K_82134; ({ const Value t184172[] = {({ const Value t184173 = K_82134; ({ const Value t184174[] = {get(get(K_82134, NM(186), SITE(121335)), NM(78), SITE(121336)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t184173, NM(249), SITE(121337), t184174, uint32_t(3)); }); })}; invoke(t184171, NM(248), SITE(121338), t184172, uint32_t(1)); }); }), Value(false)}; invoke(t184169, NM(260), SITE(121339), t184170, uint32_t(3)); }); });
}
} }
(void)({ const Value t184175 = P15_82137; ({ const Value t184176[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t184177[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_82138, undefined, t184177, uint32_t(1)); })}; invoke(t184175, NM(107), SITE(121340), t184176, uint32_t(5)); }); });
return undefined;
}
// S13 102057
Value w13641(const Call& c) { (void)c;     Value w_82938 = c[0]; Value d_82939 = c[1]; Value h4_82940 = c[2]; Value at15_82941 = c[3]; Value m3_82942 = restArgs(c, 4); 
return made(SHAPE(1832), {listed({w_82938, d_82939, h4_82940}), at15_82941, m3_82942});
}
// function 103424
Value w13750(const Call& c) { (void)c;   const Value id_83357 = c.fn->held_()[0]; const Value v_83358 = c.fn->held_()[1];   
return made(SHAPE(360), {id_83357, v_83358});
}
// swept 104835
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83724 = c[0]; Value sc_83725 = c[1]; Value L3_83726 = c[2]; Value i_83727 = c[3]; 
const Value t187687 = T5_83724; needObject(t187687); Value a2_83728 = get(t187687, NM(120), SITE(123452)); Value box10_83729 = get(t187687, NM(107), SITE(123453)); Value m3_83730 = get(i_83727, NM(77), SITE(123454)); Value S37_83731 = G.SWEPT_604; Value X_83732 = get(S37_83731, NM(2709), SITE(123455)); Value cream_83733 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_83734 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_83749 = 0.0;
for (; ({ double t187689 = n3_83749; (t187689 < (num(lengthOf(X_83732, SITE(123456))) - 1.0)); }); (n3_83749 = (n3_83749 + 1.0))) {
{
Value x_83750 = element(X_83732, n3_83749); Value z_83751 = element(X_83732, (n3_83749 + 1.0)); Value p_83752 = ({ const Value t187690 = S37_83731; ({ const Value t187691[] = {x_83750}; invoke(t187690, NM(212), SITE(123457), t187691, uint32_t(1)); }); }); Value q2_83753 = ({ const Value t187692 = S37_83731; ({ const Value t187693[] = {z_83751}; invoke(t187692, NM(212), SITE(123458), t187693, uint32_t(1)); }); }); Value r_83754 = ({ const Value t187694 = S37_83731; ({ const Value t187695[] = {x_83750}; invoke(t187694, NM(352), SITE(123459), t187695, uint32_t(1)); }); }); Value t_83755 = ({ const Value t187696 = S37_83731; ({ const Value t187697[] = {z_83751}; invoke(t187696, NM(352), SITE(123460), t187697, uint32_t(1)); }); });
(void)({ const Value t187698 = L3_83726; ({ const Value t187699[] = {f13825(x_83750, p_83752, get(S37_83731, NM(221), SITE(123461)), a2_83728, m3_83730, S37_83731), f13825(x_83750, r_83754, get(S37_83731, NM(221), SITE(123462)), a2_83728, m3_83730, S37_83731), f13825(z_83751, t_83755, get(S37_83731, NM(221), SITE(123463)), a2_83728, m3_83730, S37_83731), f13825(z_83751, q2_83753, get(S37_83731, NM(221), SITE(123464)), a2_83728, m3_83730, S37_83731), ({ const Value t187700 = sc_83725; ({ const Value t187701[] = {cream_83733}; invoke(t187700, NM(296), SITE(123465), t187701, uint32_t(1)); }); }), Value(3.0)}; invoke(t187698, NM(1650), SITE(123466), t187699, uint32_t(6)); }); });
(void)({ const Value t187702 = L3_83726; ({ const Value t187703[] = {f13825(z_83751, q2_83753, undefined, a2_83728, m3_83730, S37_83731), f13825(z_83751, t_83755, undefined, a2_83728, m3_83730, S37_83731), f13825(x_83750, r_83754, undefined, a2_83728, m3_83730, S37_83731), f13825(x_83750, p_83752, undefined, a2_83728, m3_83730, S37_83731), ({ const Value t187704[] = {cream_83733, Value(0.76)}; call(G.dim4_3474, undefined, t187704, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187702, NM(1650), SITE(123467), t187703, uint32_t(6)); }); });
(void)({ const Value t187705 = L3_83726; ({ const Value t187706[] = {f13825(z_83751, q2_83753, undefined, a2_83728, m3_83730, S37_83731), f13825(x_83750, p_83752, undefined, a2_83728, m3_83730, S37_83731), f13825(x_83750, p_83752, get(S37_83731, NM(221), SITE(123468)), a2_83728, m3_83730, S37_83731), f13825(z_83751, q2_83753, get(S37_83731, NM(221), SITE(123469)), a2_83728, m3_83730, S37_83731), ({ const Value t187707[] = {red_83734, Value(0.82)}; call(G.dim4_3474, undefined, t187707, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187705, NM(1650), SITE(123470), t187706, uint32_t(6)); }); });
(void)({ const Value t187708 = L3_83726; ({ const Value t187709[] = {f13825(x_83750, r_83754, undefined, a2_83728, m3_83730, S37_83731), f13825(z_83751, t_83755, undefined, a2_83728, m3_83730, S37_83731), f13825(z_83751, t_83755, get(S37_83731, NM(221), SITE(123471)), a2_83728, m3_83730, S37_83731), f13825(x_83750, r_83754, get(S37_83731, NM(221), SITE(123472)), a2_83728, m3_83730, S37_83731), ({ const Value t187710[] = {red_83734, Value((less(x_83750, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3474, undefined, t187710, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187708, NM(1650), SITE(123473), t187709, uint32_t(6)); }); });
}
} }
(void)({ const Value t187711 = L3_83726; ({ const Value t187712[] = {({ Value t187715 = get(S37_83731, NM(75), SITE(123474)); f13825(t187715, ({ const Value t187713 = S37_83731; ({ const Value t187714[] = {get(S37_83731, NM(75), SITE(123475))}; invoke(t187713, NM(212), SITE(123476), t187714, uint32_t(1)); }); }), undefined, a2_83728, m3_83730, S37_83731); }), ({ Value t187718 = get(S37_83731, NM(75), SITE(123477)); f13825(t187718, ({ const Value t187716 = S37_83731; ({ const Value t187717[] = {get(S37_83731, NM(75), SITE(123478))}; invoke(t187716, NM(352), SITE(123479), t187717, uint32_t(1)); }); }), undefined, a2_83728, m3_83730, S37_83731); }), ({ Value t187721 = get(S37_83731, NM(75), SITE(123480)); Value t187722 = ({ const Value t187719 = S37_83731; ({ const Value t187720[] = {get(S37_83731, NM(75), SITE(123481))}; invoke(t187719, NM(352), SITE(123482), t187720, uint32_t(1)); }); }); f13825(t187721, t187722, get(S37_83731, NM(221), SITE(123483)), a2_83728, m3_83730, S37_83731); }), ({ Value t187725 = get(S37_83731, NM(75), SITE(123484)); Value t187726 = ({ const Value t187723 = S37_83731; ({ const Value t187724[] = {get(S37_83731, NM(75), SITE(123485))}; invoke(t187723, NM(212), SITE(123486), t187724, uint32_t(1)); }); }); f13825(t187725, t187726, get(S37_83731, NM(221), SITE(123487)), a2_83728, m3_83730, S37_83731); }), ({ const Value t187727[] = {red_83734, Value(0.74)}; call(G.dim4_3474, undefined, t187727, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187711, NM(1650), SITE(123488), t187712, uint32_t(6)); }); });
(void)({ const Value t187728 = L3_83726; ({ const Value t187729[] = {({ Value t187732 = get(S37_83731, NM(547), SITE(123489)); f13825(t187732, ({ const Value t187730 = S37_83731; ({ const Value t187731[] = {get(S37_83731, NM(547), SITE(123490))}; invoke(t187730, NM(212), SITE(123491), t187731, uint32_t(1)); }); }), undefined, a2_83728, m3_83730, S37_83731); }), ({ Value t187735 = get(S37_83731, NM(547), SITE(123492)); f13825(t187735, ({ const Value t187733 = S37_83731; ({ const Value t187734[] = {get(S37_83731, NM(547), SITE(123493))}; invoke(t187733, NM(352), SITE(123494), t187734, uint32_t(1)); }); }), undefined, a2_83728, m3_83730, S37_83731); }), ({ Value t187738 = get(S37_83731, NM(547), SITE(123495)); Value t187739 = ({ const Value t187736 = S37_83731; ({ const Value t187737[] = {get(S37_83731, NM(547), SITE(123496))}; invoke(t187736, NM(352), SITE(123497), t187737, uint32_t(1)); }); }); f13825(t187738, t187739, get(S37_83731, NM(221), SITE(123498)), a2_83728, m3_83730, S37_83731); }), ({ Value t187742 = get(S37_83731, NM(547), SITE(123499)); Value t187743 = ({ const Value t187740 = S37_83731; ({ const Value t187741[] = {get(S37_83731, NM(547), SITE(123500))}; invoke(t187740, NM(212), SITE(123501), t187741, uint32_t(1)); }); }); f13825(t187742, t187743, get(S37_83731, NM(221), SITE(123502)), a2_83728, m3_83730, S37_83731); }), ({ const Value t187744[] = {red_83734, Value(0.9)}; call(G.dim4_3474, undefined, t187744, uint32_t(2)); }), Value(G.UNDER2_3476)}; invoke(t187728, NM(1650), SITE(123503), t187729, uint32_t(6)); }); });
for (Walk t187745(listed({Value(0.16), Value(0.5), Value(0.84)})); t187745.next();) { Value u_83756 = t187745.now();
{ double n3_83757 = 0.0;
for (; ({ double t187747 = n3_83757; (t187747 < (num(lengthOf(X_83732, SITE(123504))) - 1.0)); }); (n3_83757 = (n3_83757 + 1.0))) {
{
Value x_83758 = element(X_83732, n3_83757); Value z_83759 = element(X_83732, (n3_83757 + 1.0));
(void)({ const Value t187748 = L3_83726; ({ const Value t187749[] = {f13826(z_83759, (-0.1), S37_83731, a2_83728, m3_83730, u_83756), f13826(z_83759, 0.1, S37_83731, a2_83728, m3_83730, u_83756), f13826(x_83758, 0.1, S37_83731, a2_83728, m3_83730, u_83756), f13826(x_83758, (-0.1), S37_83731, a2_83728, m3_83730, u_83756), G.LAMP6_3475, Value(G.UNDER2_3476)}; invoke(t187748, NM(1650), SITE(123505), t187749, uint32_t(6)); }); });
}
} }
}
Value A3_83736 = listed({Value((num(m3_83730) - 15.2)), Value((G.P13_3473 - 0.3)), Value(0.15)}); Value B13_83737 = listed({Value((num(m3_83730) - 15.2)), Value((G.P13_3473 + 0.3)), Value(0.15)}); Value C6_83738 = listed({Value((num(m3_83730) - 16.6)), Value((G.P13_3473 - 0.7)), ({ const Value t187750 = S37_83731; ({ const Value t187751[] = {Value((-16.6)), Value((G.P13_3473 - 0.7))}; invoke(t187750, NM(197), SITE(123506), t187751, uint32_t(2)); }); })}); Value D10_83739 = listed({Value((num(m3_83730) - 14.4)), Value((G.P13_3473 + 0.5)), ({ const Value t187752 = S37_83731; ({ const Value t187753[] = {Value((-14.4)), Value((G.P13_3473 + 0.5))}; invoke(t187752, NM(197), SITE(123507), t187753, uint32_t(2)); }); })});
(void)({ const Value t187754[] = {L3_83726, a2_83728, A3_83736, C6_83738, Value(0.1), cream_83733}; call(G.strut_3477, undefined, t187754, uint32_t(6)); });
(void)({ const Value t187755[] = {L3_83726, a2_83728, B13_83737, D10_83739, Value(0.1), cream_83733}; call(G.strut_3477, undefined, t187755, uint32_t(6)); });
{ double n3_83770 = 0.0;
for (; (n3_83770 < 5.0); (n3_83770 = (n3_83770 + 1.0))) {
{
double u_83771 = (n3_83770 / 5.0); double v_83772 = ((n3_83770 + 1.0) / 5.0);
(void)({ const Value t187757[] = {L3_83726, a2_83728, ({ Value t187758 = (truthy(double(i32(n3_83770) & i32(1.0))) ? A3_83736 : B13_83737); f13827(t187758, (truthy(double(i32(n3_83770) & i32(1.0))) ? C6_83738 : D10_83739), u_83771); }), ({ Value t187759 = (truthy(double(i32(n3_83770) & i32(1.0))) ? B13_83737 : A3_83736); f13827(t187759, (truthy(double(i32(n3_83770) & i32(1.0))) ? D10_83739 : C6_83738), v_83772); }), Value(0.035), ({ const Value t187760[] = {cream_83733, Value(0.86)}; call(G.dim4_3474, undefined, t187760, uint32_t(2)); })}; call(G.strut_3477, undefined, t187757, uint32_t(6)); });
}
} }
for (Walk t187761(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t187761.next();) { Value x_83773 = t187761.now();
(void)({ const Value t187762[] = {Value((num(add(m3_83730, x_83773)) - 0.09)), add(add(m3_83730, x_83773), Value(0.09)), Value((G.P13_3473 - 0.09)), Value((G.P13_3473 + 0.09)), Value(0.15), ({ const Value t187763 = S37_83731; ({ const Value t187764[] = {x_83773, Value(G.P13_3473)}; invoke(t187763, NM(197), SITE(123508), t187764, uint32_t(2)); }); }), cream_83733}; call(box10_83729, undefined, t187762, uint32_t(7)); });
}
double s2_83741 = (num(m3_83730) - 31.0); double o_83742 = 27.6; Value g_83743 = ({ const Value t187765 = T5_83724; ({ const Value t187766[] = {Value(s2_83741), Value(o_83742)}; invoke(t187765, NM(665), SITE(123509), t187766, uint32_t(2)); }); });
for (Walk t187767(listed({Value((-0.9)), Value(0.9)})); t187767.next();) { Value x_83780 = t187767.now();
(void)({ const Value t187768[] = {Value(s2_83741), Value((s2_83741 + 0.18)), Value((num(add(Value(o_83742), x_83780)) - 0.09)), add(add(Value(o_83742), x_83780), Value(0.09)), Value((num(g_83743) - 0.3)), add(g_83743, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_83729, undefined, t187768, uint32_t(7)); });
}
(void)f13829((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_83726, a2_83728, s2_83741, o_83742, g_83743);
(void)f13829((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_83726, a2_83728, s2_83741, o_83742, g_83743);

(void)f13830((-0.05), 1.0, a2_83728, s2_83741, o_83742, g_83743, red_83734, L3_83726);
(void)f13830(0.24, 0.7, a2_83728, s2_83741, o_83742, g_83743, red_83734, L3_83726);
return null;
}
// dim5 105267
Value w13854(const Call& c) { (void)c;     Value c2_83931 = c[0]; Value k_83932 = c[1]; 
return ({ const Value t188020 = c2_83931; ({ const Value t188021[] = {Value(function(w13855, "", 1, {k_83932}, 2))}; invoke(t188020, NM(16), SITE(123601), t188021, uint32_t(1)); }); });
}
// seat 106886
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84625 = c[0]; Value d_84626 = c[1]; Value c2_84627 = c[2]; Value t189045 = c[3]; if (t189045.undef()) t189045 = Value(1.0); Value full_84628 = t189045; 
(void)({ const Value t189046 = self; ({ const Value t189047[] = {X_84625, d_84626}; invoke(t189046, NM(53), SITE(124242), t189047, uint32_t(2)); }); });
for (Walk t189048(listed({Value((-0.2)), Value(0.2)})); t189048.next();) { Value q2_84629 = t189048.now();
{
(void)({ const Value t189049 = self; ({ const Value t189050[] = {add(X_84625, q2_84629), d_84626, Value(0.0), Value(0.42), Value(0.045), ({ const Value t189051[] = {c2_84627, Value(0.8)}; call(G.dim8_3568, undefined, t189051, uint32_t(2)); })}; invoke(t189049, NM(478), SITE(124243), t189050, uint32_t(6)); }); });
(void)({ const Value t189052 = self; ({ const Value t189053[] = {add(X_84625, q2_84629), add(d_84626, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t189054[] = {c2_84627, Value(0.7)}; call(G.dim8_3568, undefined, t189054, uint32_t(2)); })}; invoke(t189052, NM(478), SITE(124244), t189053, uint32_t(6)); }); });
}
}
(void)({ const Value t189055 = self; ({ const Value t189056[] = {Value((num(X_84625) - 0.24)), add(X_84625, Value(0.24)), Value((num(d_84626) - 0.02)), add(d_84626, Value(0.42)), Value(0.42), Value(0.42), c2_84627}; invoke(t189055, NM(434), SITE(124245), t189056, uint32_t(7)); }); });
(void)({ const Value t189057 = self; ({ const Value t189058[] = {Value((num(X_84625) - 0.24)), add(X_84625, Value(0.24)), Value(0.46), Value(0.86), add(d_84626, Value(0.42)), ({ const Value t189059[] = {c2_84627, Value(0.92)}; call(G.dim8_3568, undefined, t189059, uint32_t(2)); })}; invoke(t189057, NM(356), SITE(124246), t189058, uint32_t(6)); }); });
if (truthy(full_84628)) {
(void)({ const Value t189060 = self; ({ const Value t189061[] = {X_84625, add(d_84626, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t189060, NM(1682), SITE(124247), t189061, uint32_t(4)); }); });
}
return undefined;
}
// put 109496
Value w14141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85599 = c[0]; Value y_85600 = c[1]; Value z_85601 = c[2]; Value cx_85602 = c[3]; Value cz_85603 = c[4]; Value q2_85604 = c[5]; Value h4_85605 = c[6]; Value col_85606 = c[7]; Value sway2_85607 = c[8]; Value flip4_85608 = c[9]; 
double W9_85609 = ((num(get(q2_85604, NM(4), SITE(125565))) * num(h4_85605)) / 2.0); double H6_85610 = (num(get(q2_85604, NM(197), SITE(125566))) * num(h4_85605)); Value u0_85611 = ({ Value t191636 = get(q2_85604, NM(878), SITE(125567)); add(t191636, Value((truthy(flip4_85608) ? 0.1235 : 0.0015))); }); Value u1_85612 = ({ Value t191637 = get(q2_85604, NM(878), SITE(125568)); add(t191637, Value((truthy(flip4_85608) ? 0.0015 : 0.1235))); }); Value v0_85613 = add(get(q2_85604, NM(182), SITE(125569)), Value(0.1245)); Value v1_85614 = add(get(q2_85604, NM(182), SITE(125570)), Value(0.001)); Value V4_85615 = listed({listed({Value((-1.0)), Value(0.0), u0_85611, v0_85613}), listed({Value(1.0), Value(0.0), u1_85612, v0_85613}), listed({Value(1.0), Value(1.0), u1_85612, v1_85614}), listed({Value((-1.0)), Value(0.0), u0_85611, v0_85613}), listed({Value(1.0), Value(1.0), u1_85612, v1_85614}), listed({Value((-1.0)), Value(1.0), u0_85611, v1_85614})});
if (({ double t191638 = (num(add(get(self, NM(140), SITE(125571)), Value(6.0))) * 24.0); less(Value(t191638), get(get(self, NM(121), SITE(125572)), NM(3180), SITE(125573)), 1); })) {
return undefined;
}
for (Walk t191639(V4_85615); t191639.next();) { const Value t191640 = listOf(t191639.now()); Value a2_85616 = element(t191640, 0.0); Value b_85617 = element(t191640, 1.0); Value u_85618 = element(t191640, 2.0); Value v_85619 = element(t191640, 3.0);
{
double i_85620 = (num(get(self, NM(140), SITE(125574))) * 6.0); double j_85621 = ((num(get(self, NM(140), SITE(125575))) * 24.0) + 20.0);
(void)({ Value t191642 = get(self, NM(196), SITE(125576)); ({ const Value t191641 = add(x_85599, Value(((num(cx_85602) * num(a2_85616)) * W9_85609))); put(t191642, Value(i_85620), t191641); t191641; }); });
(void)({ Value t191644 = get(self, NM(196), SITE(125577)); ({ const Value t191643 = add(y_85600, Value((num(b_85617) * H6_85610))); put(t191644, Value((i_85620 + 1.0)), t191643); t191643; }); });
(void)({ Value t191646 = get(self, NM(196), SITE(125578)); ({ const Value t191645 = add(z_85601, Value(((num(cz_85603) * num(a2_85616)) * W9_85609))); put(t191646, Value((i_85620 + 2.0)), t191645); t191645; }); });
(void)({ const Value t191647 = u_85618; put(get(self, NM(196), SITE(125579)), Value((i_85620 + 3.0)), t191647); t191647; });
(void)({ const Value t191648 = v_85619; put(get(self, NM(196), SITE(125580)), Value((i_85620 + 4.0)), t191648); t191648; });
(void)({ Value t191651 = get(self, NM(878), SITE(125581)); ({ const Value t191650 = ({ const Value t191649[] = {element(col_85606, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t191649, uint32_t(3)); }); put(t191651, Value(j_85621), t191650); t191650; }); });
(void)({ Value t191654 = get(self, NM(878), SITE(125582)); ({ const Value t191653 = ({ const Value t191652[] = {element(col_85606, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t191652, uint32_t(3)); }); put(t191654, Value((j_85621 + 1.0)), t191653); t191653; }); });
(void)({ Value t191657 = get(self, NM(878), SITE(125583)); ({ const Value t191656 = ({ const Value t191655[] = {element(col_85606, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t191655, uint32_t(3)); }); put(t191657, Value((j_85621 + 2.0)), t191656); t191656; }); });
(void)({ Value t191659 = get(self, NM(878), SITE(125584)); ({ const double t191658 = ((num(b_85617) * num(sway2_85607)) * 255.0); put(t191659, Value((j_85621 + 3.0)), Value(t191658)); t191658; }); });
({ const Value t191660 = self; const Value t191662 = get(t191660, NM(140), SITE(125585)); const double t191663 = (num(t191662) + 1.0); set(t191660, NM(140), Value(t191663), SITE(125586)); t191663; });
}
}
return undefined;
}
// add10 109794
Value w14194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_85832 = c.fn->held_()[0]; const Value S03_85828 = c.fn->held_()[1]; const Value S110_85829 = c.fn->held_()[2]; const Value out10_85823 = c.fn->held_()[3];  Value q2_85902 = c[0]; Value a2_85903 = c[1]; Value b_85904 = c[2]; 
Value A3_85905 = ({ const Value t192112 = self; ({ const Value t192113[] = {q2_85902}; invoke(t192112, NM(1194), SITE(125983), t192113, uint32_t(1)); }); });
if (!truthy(({ const Value t192114 = sheets2_85832; ({ const Value t192115[] = {A3_85905}; invoke(t192114, NM(57), SITE(125984), t192115, uint32_t(1)); }); }))) {
{
(void)({ const Value t192116 = sheets2_85832; ({ const Value t192117[] = {A3_85905}; invoke(t192116, NM(247), SITE(125985), t192117, uint32_t(1)); }); });
({ const Value t192118 = A3_85905; const Value t192120 = get(t192118, NM(3189), SITE(125986)); const double t192121 = (num(t192120) + 1.0); set(t192118, NM(3189), Value(t192121), SITE(125987)); t192121; });
}
}
{ double k_85906 = std::floor((Jmax(num(a2_85903), num(S03_85828)) / G.CHUNK_3647));
for (; (({ double t192123 = k_85906; (t192123 * G.CHUNK_3647); }) < Jmin(num(b_85904), num(S110_85829))); (k_85906 = (k_85906 + 1.0))) {
(void)({ const Value t192124 = get(out10_85823, NM(456), SITE(125988)); ({ const Value t192125[] = {made(SHAPE(2019), {TX(2727), Value(true), A3_85905, Value(k_85906), Value((({ double t192126 = k_85906; (t192126 * G.CHUNK_3647); }) + 50.0)), ({ const Value t192127 = get(out10_85823, NM(74), SITE(125989)); ({ const Value t192128[] = {Value(function(w14195, "", 1, {}, 2))}; invoke(t192127, NM(52), SITE(125990), t192128, uint32_t(1)); }); })})}; invoke(t192124, NM(2), SITE(125991), t192125, uint32_t(1)); }); });
} }
return undefined;
}
// function 109864
Value w14219(const Call& c) { (void)c;     Value f3_85988 = c[0]; 
return add(get(f3_85988, NM(1703), SITE(126059)), Value(0.8));
}
// tube 110273
Value w14306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86523 = c[0]; Value h4_86524 = c[1]; Value Q4_86525 = c[2]; Value l_86526 = c[3]; const Value t193035 = c[4]; needObject(t193035); Value z_86527 = get(t193035, NM(133), SITE(126437)); Value H6_86528 = get(t193035, NM(215), SITE(126438)); Value a2_86529 = c[5]; Value b_86530 = c[6]; 
const Value t193036 = k_86523; needObject(t193036); Value L3_86531 = get(t193036, NM(186), SITE(126439)); Value F6_86532 = get(t193036, NM(298), SITE(126440)); Value pt_86533 = get(t193036, NM(3190), SITE(126441)); Value band6_86534 = get(t193036, NM(595), SITE(126442)); Value sc_86535 = get(t193036, NM(1174), SITE(126443)); Value fine_86536 = get(t193036, NM(858), SITE(126444)); Value o_86537 = Value(function(w14307, "o", 1, {Q4_86525, z_86527, self}, 2)); Value m3_86538 = ({ const Value t193037 = l_86526; ({ const Value t193038[] = {Value(function(w14308, "", 1, {h4_86524}, 2))}; invoke(t193037, NM(52), SITE(126445), t193038, uint32_t(1)); }); }); Value st4_86539 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_86540 = Value(function(w14309, "at15", 3, {pt_86533}, 2));
if (less(lengthOf(m3_86538, SITE(126446)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193039(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_86539}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_86539}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t193039.next();) { const Value t193040 = listOf(t193039.now()); Value e_86546 = element(t193040, 0.0); Value y02_86547 = element(t193040, 1.0); Value y12_86548 = element(t193040, 2.0); Value q2_86549 = element(t193040, 3.0);
(void)({ const Value t193041[] = {m3_86538, Value(function(w14310, "", 1, {o_86537, e_86546}, 2)), add(H6_86528, y02_86547), Value(function(w14311, "", 1, {o_86537, e_86546}, 2)), add(H6_86528, y12_86548), q2_86549, get(self, NM(3196), SITE(126447))}; call(band6_86534, undefined, t193041, uint32_t(7)); });
}
(void)({ const Value t193042[] = {m3_86538, Value(function(w14312, "", 1, {o_86537}, 2)), Value((num(H6_86528) - 0.5)), Value(function(w14313, "", 1, {o_86537}, 2)), Value((num(H6_86528) - 0.5)), ({ const Value t193043[] = {st4_86539, Value(0.5)}; call(G.dim10_3650, undefined, t193043, uint32_t(2)); }), get(self, NM(3196), SITE(126448))}; call(band6_86534, undefined, t193042, uint32_t(7)); });
if (truthy(get(self, NM(882), SITE(126449)))) {
{ double i_86554 = 0.0;
for (; ({ double t193045 = (i_86554 + 1.0); less(Value(t193045), lengthOf(m3_86538, SITE(126450)), 0); }); (i_86554 = (i_86554 + 1.0))) {
{
Value f3_86555 = ({ const Value t193046[] = {element(m3_86538, i_86554)}; call(F6_86532, undefined, t193046, uint32_t(1)); }); Value g_86556 = ({ const Value t193047[] = {element(m3_86538, (i_86554 + 1.0))}; call(F6_86532, undefined, t193047, uint32_t(1)); });
for (Walk t193048(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t193048.next();) { const Value t193049 = listOf(t193048.now()); Value x02_86557 = element(t193049, 0.0); Value y02_86558 = element(t193049, 1.0); Value x12_86559 = element(t193049, 2.0); Value y12_86560 = element(t193049, 3.0);
(void)({ const Value t193050 = self; ({ const Value t193051[] = {({ const Value t193052[] = {f3_86555, add(({ const Value t193053[] = {f3_86555}; call(o_86537, undefined, t193053, uint32_t(1)); }), x02_86557), add(H6_86528, y02_86558)}; call(pt_86533, undefined, t193052, uint32_t(3)); }), ({ const Value t193054[] = {g_86556, add(({ const Value t193055[] = {g_86556}; call(o_86537, undefined, t193055, uint32_t(1)); }), x02_86557), add(H6_86528, y02_86558)}; call(pt_86533, undefined, t193054, uint32_t(3)); }), ({ const Value t193056[] = {g_86556, add(({ const Value t193057[] = {g_86556}; call(o_86537, undefined, t193057, uint32_t(1)); }), x12_86559), add(H6_86528, y12_86560)}; call(pt_86533, undefined, t193056, uint32_t(3)); }), ({ const Value t193058[] = {f3_86555, add(({ const Value t193059[] = {f3_86555}; call(o_86537, undefined, t193059, uint32_t(1)); }), x12_86559), add(H6_86528, y12_86560)}; call(pt_86533, undefined, t193058, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t193050, NM(862), SITE(126451), t193051, uint32_t(6)); }); });
}
}
} }
}
{ double s2_86561 = (std::ceil((num(a2_86529) / 46.0)) * 46.0);
for (; less(Value(s2_86561), b_86530, 0); (void)(s2_86561 = (s2_86561 + 46.0))) {
if ((({ double t193061 = s2_86561; less(Value(t193061), add(get(h4_86524, NM(120), SITE(126452)), Value(14.0)), 1); }) && ({ double t193062 = s2_86561; (t193062 < (num(get(h4_86524, NM(121), SITE(126453))) - 14.0)); }))) {
{
Value p_86562 = ({ const Value t193063[] = {Value(s2_86561)}; call(F6_86532, undefined, t193063, uint32_t(1)); });
(void)({ const Value t193064 = sc_86535; ({ const Value t193065[] = {L3_86531, p_86562, at15_86540, ({ const Value t193066[] = {p_86562}; call(o_86537, undefined, t193066, uint32_t(1)); }), Value((truthy(fine_86536) ? 0.9 : 1.6)), Value(((num(H6_86528) - 0.5) + 0.4)), Value(0.9), st4_86539, Value((-0.4)), get(self, NM(3196), SITE(126454))}; invoke(t193064, NM(913), SITE(126455), t193065, uint32_t(10)); }); });
for (Walk t193067(listed({Value((-1.0)), Value(1.0)})); t193067.next();) { Value e_86563 = t193067.now();
(void)({ const Value t193068 = L3_86531; ({ const Value t193069[] = {({ const Value t193070[] = {p_86562, ({ const Value t193071[] = {p_86562}; call(o_86537, undefined, t193071, uint32_t(1)); }), Value((num(H6_86528) - 4.4))}; call(pt_86533, undefined, t193070, uint32_t(3)); }), ({ const Value t193072[] = {p_86562, ({ Value t193074 = ({ const Value t193073[] = {p_86562}; call(o_86537, undefined, t193073, uint32_t(1)); }); add(t193074, Value((num(e_86563) * 0.5))); }), Value((num(H6_86528) - 4.4))}; call(pt_86533, undefined, t193072, uint32_t(3)); }), ({ const Value t193075[] = {p_86562, ({ Value t193077 = ({ const Value t193076[] = {p_86562}; call(o_86537, undefined, t193076, uint32_t(1)); }); add(t193077, Value((num(e_86563) * 3.4))); }), Value((num(H6_86528) - 0.5))}; call(pt_86533, undefined, t193075, uint32_t(3)); }), ({ const Value t193078[] = {p_86562, ({ Value t193080 = ({ const Value t193079[] = {p_86562}; call(o_86537, undefined, t193079, uint32_t(1)); }); add(t193080, Value((num(e_86563) * 2.4))); }), Value((num(H6_86528) - 0.5))}; call(pt_86533, undefined, t193078, uint32_t(3)); }), ({ const Value t193081[] = {st4_86539, Value(0.8)}; call(G.dim10_3650, undefined, t193081, uint32_t(2)); }), get(self, NM(3196), SITE(126456))}; invoke(t193068, NM(1650), SITE(126457), t193069, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 110309
Value w14330(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0];  Value f3_86620 = c[0]; 
return add(({ const Value t193160[] = {f3_86620}; call(o_86612, undefined, t193160, uint32_t(1)); }), Value(0.7));
}
// function 110322
Value w14341(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0]; const Value e_86645 = c.fn->held_()[1];  Value f3_86647 = c[0]; 
return add(({ const Value t193193[] = {f3_86647}; call(o_86637, undefined, t193193, uint32_t(1)); }), e_86645);
}
// function 110663
Value w14400(const Call& c) { (void)c;     Value e_86948 = c[0]; 
return Value((({ Value t193624 = element(e_86948, 1.0); (num(t193624) - num(element(e_86948, 0.0))); }) > 1.8));
}
// hull3 111328
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87227 = c[0]; 
Value p_87228 = ({ const Value t194017[] = {get(q2_87227, NM(236), SITE(127280))}; call(G.ccw_3686, undefined, t194017, uint32_t(1)); });
return (truthy(({ const Value t194018[] = {p_87228}; call(G.convex_3687, undefined, t194018, uint32_t(1)); })) ? p_87228 : listed({listed({get(q2_87227, NM(237), SITE(127281)), get(q2_87227, NM(239), SITE(127282))}), listed({get(q2_87227, NM(238), SITE(127283)), get(q2_87227, NM(239), SITE(127284))}), listed({get(q2_87227, NM(238), SITE(127285)), get(q2_87227, NM(240), SITE(127286))}), listed({get(q2_87227, NM(237), SITE(127287)), get(q2_87227, NM(240), SITE(127288))})}));
}
// mild 114388
Value w14592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87636 = c[0]; Value d_87637 = c[1]; Value h4_87638 = c[2]; 
Value m3_87639 = get(get(self, NM(4), SITE(128060)), NM(117), SITE(128061)); double k_87640 = (1.0 - num(({ const Value t195066[] = {Value(({ double t195068 = ((num(get(m3_87639, NM(77), SITE(128062))) - 60.0) - num(X_87636)); Jmax(Jmax(t195068, (({ double t195067 = (num(X_87636) - num(get(m3_87639, NM(77), SITE(128063)))); (t195067 - num(get(m3_87639, NM(75), SITE(128064)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_227, undefined, t195066, uint32_t(3)); })));
if ((k_87640 <= 0.0)) {
return h4_87638;
}
Value H6_87641 = ({ const Value t195069 = get(self, NM(4), SITE(128065)); ({ const Value t195070[] = {X_87636}; invoke(t195069, NM(40), SITE(128066), t195070, uint32_t(1)); }); });
if (truthy(({ Value t195072; t195072 = ({ const Value t195073 = get(get(self, NM(4), SITE(128067)), NM(1789), SITE(128068)); if (t195073.none()) goto L195071; get(t195073, NM(264), SITE(128069)); }); L195071: t195072; }))) {
return ({ const Value t195074[] = {h4_87638, Value((num(H6_87641) - 0.5)), Value((k_87640 * (1.0 - num(({ const Value t195075[] = {d_87637, Value(40.0), Value(90.0)}; call(G.ease_227, undefined, t195075, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t195074, uint32_t(3)); });
}
double r_87642 = ({ double t195076 = (Jmax(0.0, (num(d_87637) - 14.0)) * 0.045); (t195076 + (Jmax(0.0, (num(d_87637) - 130.0)) * 0.22)); });
return ({ const Value t195077[] = {h4_87638, ({ const Value t195078[] = {h4_87638, Value(((num(H6_87641) - r_87642) - 0.06)), add(H6_87641, Value(r_87642))}; call(G.clamp4_224, undefined, t195078, uint32_t(3)); }), Value(k_87640)}; call(G.mix3_225, undefined, t195077, uint32_t(3)); });
}
// colours 114696
Value w14635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87910 = c[0]; Value z_87911 = c[1]; Value h4_87912 = c[2]; Value side7_87913 = c[3]; Value s0_87914 = c[4]; 
Value w_87915 = get(self, NM(4), SITE(128435)); const Value t195564 = listOf(({ const Value t195562 = w_87915; ({ const Value t195563[] = {X_87910}; invoke(t195562, NM(416), SITE(128436), t195563, uint32_t(1)); }); })); Value a2_87916 = element(t195564, 0.0); Value b_87917 = element(t195564, 1.0); Value t_87918 = element(t195564, 2.0); Value R4_87919 = ({ Value t195565 = get(get(self, NM(78), SITE(128437)), NM(389), SITE(128438)); element(t195565, (less(t_87918, Value(0.5), 0) ? a2_87916 : b_87917)); }); Value both_87920 = Value(function(w14636, "both", 1, {a2_87916, t_87918, b_87917, self}, 2));
Value c2_87921 = undefined;
if (truthy(get(self, NM(340), SITE(128439)))) {
{
Value A3_87930 = element(get(get(self, NM(78), SITE(128440)), NM(389), SITE(128441)), a2_87916); Value B13_87931 = element(get(get(self, NM(78), SITE(128442)), NM(389), SITE(128443)), b_87917); double d2_87932 = ({ double t195570 = (1.0 + (0.07 * num(({ const Value t195566[] = {get(w_87915, NM(131), SITE(128444)), Value(22.0), Value((num(X_87910) / 52.0)), Value((num(z_87911) / 60.0))}; call(G.noise2_230, undefined, t195566, uint32_t(4)); })))); (t195570 + ({ double t195569 = (0.035 * (1.0 - num(({ const Value t195567[] = {z_87911, Value(90.0), Value(260.0)}; call(G.ease_227, undefined, t195567, uint32_t(3)); })))); (t195569 * num(({ const Value t195568[] = {get(w_87915, NM(131), SITE(128445)), Value(23.0), Value((num(X_87910) / 17.0)), Value((num(z_87911) / 19.0))}; call(G.noise2_230, undefined, t195568, uint32_t(4)); }))); })); });
Value g_87933 = ({ const Value t195571[] = {({ const Value t195572 = self; ({ const Value t195573[] = {get(A3_87930, NM(381), SITE(128446))}; invoke(t195572, NM(966), SITE(128447), t195573, uint32_t(1)); }); }), ({ const Value t195574 = self; ({ const Value t195575[] = {get(B13_87931, NM(381), SITE(128448))}; invoke(t195574, NM(966), SITE(128449), t195575, uint32_t(1)); }); }), t_87918}; call(G.mixc11_3845, undefined, t195571, uint32_t(3)); }); Value r_87934 = ({ const Value t195576[] = {({ const Value t195579 = ({ const Value t195577 = self; ({ const Value t195578[] = {get(A3_87930, NM(354), SITE(128450))}; invoke(t195577, NM(966), SITE(128451), t195578, uint32_t(1)); }); }); truthy(t195579) ? t195579 : G.ROCK3_3850; }), ({ const Value t195582 = ({ const Value t195580 = self; ({ const Value t195581[] = {get(B13_87931, NM(354), SITE(128452))}; invoke(t195580, NM(966), SITE(128453), t195581, uint32_t(1)); }); }); truthy(t195582) ? t195582 : G.ROCK3_3850; }), t_87918}; call(G.mixc11_3845, undefined, t195576, uint32_t(3)); }); double q2_87935 = ({ Value t195587 = ({ Value t195584 = ({ Value t195583 = element(r_87934, 0.0); add(t195583, element(r_87934, 1.0)); }); add(t195584, element(r_87934, 2.0)); }); (num(t195587) / num(({ Value t195586 = ({ Value t195585 = element(g_87933, 0.0); add(t195585, element(g_87933, 1.0)); }); add(t195586, element(g_87933, 2.0)); }))); });
return made(SHAPE(2047), {({ const Value t195588 = g_87933; ({ const Value t195589[] = {Value(function(w14637, "", 1, {Value(d2_87932)}, 2))}; invoke(t195588, NM(16), SITE(128454), t195589, uint32_t(1)); }); }), ({ const Value t195590 = g_87933; ({ const Value t195591[] = {Value(function(w14638, "", 1, {Value(q2_87935)}, 2))}; invoke(t195590, NM(16), SITE(128455), t195591, uint32_t(1)); }); }), ({ Value t195592 = get(get(self, NM(78), SITE(128456)), NM(389), SITE(128457)); element(t195592, (less(t_87918, Value(0.5), 0) ? a2_87916 : b_87917)); })});
}
}
Value over21_87922 = ({ const Value t195593[] = {w_87915, X_87910}; call(G.over17_3535, undefined, t195593, uint32_t(2)); }); Value F6_87923 = ((less(z_87911, Value(57.0), 1) && !truthy(({ const Value t195599 = over21_87922; !truthy(t195599) ? t195599 : Value(less(z_87911, Value(280.0), 0)); }))) ? (truthy(({ const Value t195598 = get(R4_87919, NM(1594), SITE(128462)); !truthy(t195598) ? t195598 : Value(!truthy(get(R4_87919, NM(477), SITE(128463)))); })) ? ((less(z_87911, Value(1300.0), 0) && !truthy(get(w_87915, NM(117), SITE(128459)))) ? ({ const Value t195594 = self; ({ const Value t195595[] = {X_87910, z_87911, side7_87913}; invoke(t195594, NM(1774), SITE(128458), t195595, uint32_t(3)); }); }) : null) : (!truthy(get(R4_87919, NM(124), SITE(128461))) ? ({ const Value t195596 = self; ({ const Value t195597[] = {f3782(self, X_87910, z_87911, side7_87913), X_87910, z_87911, side7_87913}; invoke(t195596, NM(118), SITE(128460), t195597, uint32_t(4)); }); }) : null)) : null);
(void)(c2_87921 = (truthy(F6_87923) ? ({ const Value t195600[] = {({ const Value t195601 = self; ({ const Value t195602[] = {({ const Value t195603[] = {TX(670)}; call(both_87920, undefined, t195603, uint32_t(1)); })}; invoke(t195601, NM(365), SITE(128464), t195602, uint32_t(1)); }); }), get(F6_87923, NM(154), SITE(128465)), ({ const Value t195604 = get(F6_87923, NM(1687), SITE(128466)); truthy(t195604) ? t195604 : Value(0.85); })}; call(G.mixc11_3845, undefined, t195600, uint32_t(3)); }) : ({ const Value t195605 = self; ({ const Value t195606[] = {({ const Value t195607[] = {TX(670)}; call(both_87920, undefined, t195607, uint32_t(1)); })}; invoke(t195605, NM(365), SITE(128467), t195606, uint32_t(1)); }); })));
(void)(c2_87921 = ({ const Value t195608[] = {get(get(w_87915, NM(78), SITE(128468)), NM(49), SITE(128469)), c2_87921, get(self, NM(348), SITE(128470)), h4_87912}; call(G.straw_789, undefined, t195608, uint32_t(4)); }));
double d_87924 = ({ double t195614 = (1.0 + ({ double t195610 = (less(z_87911, Value(57.0), 0) ? 0.03 : 0.06); (t195610 * num(({ const Value t195609[] = {get(w_87915, NM(131), SITE(128471)), Value(22.0), Value((num(X_87910) / (40.0 + (num(z_87911) * 0.12)))), Value((num(z_87911) / (36.0 + (num(z_87911) * 0.16))))}; call(G.noise2_230, undefined, t195609, uint32_t(4)); }))); })); (t195614 + ({ double t195613 = (0.025 * (1.0 - num(({ const Value t195611[] = {z_87911, Value(90.0), Value(260.0)}; call(G.ease_227, undefined, t195611, uint32_t(3)); })))); (t195613 * num(({ const Value t195612[] = {get(w_87915, NM(131), SITE(128472)), Value(23.0), Value((num(X_87910) / 15.0)), Value((num(z_87911) / 17.0))}; call(G.noise2_230, undefined, t195612, uint32_t(4)); }))); })); });
Value far7_87925 = (truthy(get(R4_87919, NM(1371), SITE(128475))) ? ({ Arr* t195615 = array(2); t195615->push(z_87911); spread(t195615, (truthy(get(R4_87919, NM(1316), SITE(128474))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R4_87919, NM(1402), SITE(128473))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t195615r = call(G.ease_227, undefined, t195615->a, uint32_t(t195615->n)); keep(t195615); t195615r; }) : Value(0.0));
if (less(far7_87925, Value(0.0), 1)) {
(void)(c2_87921 = ({ const Value t195616[] = {c2_87921, ({ const Value t195617[] = {TX(672)}; call(both_87920, undefined, t195617, uint32_t(1)); }), far7_87925}; call(G.mixc11_3845, undefined, t195616, uint32_t(3)); }));
}
(void)(c2_87921 = listed({Value((num(element(c2_87921, 0.0)) * d_87924)), Value((num(element(c2_87921, 1.0)) * d_87924)), Value((num(element(c2_87921, 2.0)) * d_87924))}));
Value rock3_87926 = ({ const Value t195618[] = {TX(1811)}; call(both_87920, undefined, t195618, uint32_t(1)); });
return made(SHAPE(2048), {c2_87921, rock3_87926, R4_87919, over21_87922, F6_87923, ({ Value t195620; t195620 = ({ const Value t195621 = F6_87923; if (t195621.none()) goto L195619; get(t195621, NM(508), SITE(128476)); }); L195619: t195620; }), ({ Value t195623; t195623 = ({ const Value t195624 = F6_87923; if (t195624.none()) goto L195622; get(t195624, NM(641), SITE(128477)); }); L195622: t195623; }), ({ Value t195626; t195626 = ({ const Value t195627 = F6_87923; if (t195627.none()) goto L195625; get(t195627, NM(656), SITE(128478)); }); L195625: t195626; }), ({ Value t195629; t195629 = ({ const Value t195630 = F6_87923; if (t195630.none()) goto L195628; get(t195630, NM(793), SITE(128479)); }); L195628: t195629; })});
}
// one9 114752
Value f14644(Value R4_87976, Value m3_87977, Value side7_87967, Value w_87968, Value X_87964, Value z_87965, Value h4_87966, Box* k_87974) { Globals& G = *now_; 
Value F6_87978 = get(R4_87976, NM(685), SITE(128530));
if ((!truthy(F6_87978) || less(m3_87977, Value(0.01), 0))) {
return undefined;
}
double S37_87979 = ((num(side7_87967) * 40.0) + 760.0); Value g_87980 = ({ const Value t195678[] = {get(w_87968, NM(131), SITE(128531)), Value((S37_87979 + 10.0)), Value(({ double t195679 = (num(X_87964) / (90.0 + (num(z_87965) * 0.22))); (t195679 + (num(z_87965) / 700.0)); }))}; call(G.noise_229, undefined, t195678, uint32_t(3)); }); double lo_87981 = ({ Value t195686 = ({ Value t195682 = element(F6_87978, 0.0); add(t195682, Value((46.0 * num(({ const Value t195680[] = {get(w_87968, NM(131), SITE(128532)), Value((S37_87979 + 14.0)), Value(({ double t195681 = (num(X_87964) / 90.0); (t195681 + (num(z_87965) / 160.0)); }))}; call(G.noise_229, undefined, t195680, uint32_t(3)); }))))); }); Jmax(num(t195686), num(({ Value t195685 = add(({ const Value t195683 = w_87968; ({ const Value t195684[] = {X_87964}; invoke(t195683, NM(40), SITE(128533), t195684, uint32_t(1)); }); }), Value(10.0)); add(t195685, Value((50.0 * num(g_87980)))); }))); }); Value hi_87982 = ({ Value t195688 = element(F6_87978, 1.0); add(t195688, Value((110.0 * num(({ const Value t195687[] = {get(w_87968, NM(131), SITE(128534)), Value(S37_87979), Value((num(X_87964) / 220.0))}; call(G.noise_229, undefined, t195687, uint32_t(3)); }))))); });
(void)(k_87974->v = ({ Value t195694 = k_87974->v; add(t195694, Value(({ double t195693 = ({ double t195691 = (num(m3_87977) * num(({ const Value t195689[] = {h4_87966, Value(lo_87981), Value((lo_87981 + 9.0))}; call(G.ease_227, undefined, t195689, uint32_t(3)); }))); (t195691 * (1.0 - num(({ const Value t195690[] = {h4_87966, Value((num(hi_87982) - 30.0)), add(hi_87982, Value(10.0))}; call(G.ease_227, undefined, t195690, uint32_t(3)); })))); }); (t195693 * (1.0 - num(({ const Value t195692[] = {g_87980, Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t195692, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 114886
Value w14682(const Call& c) { (void)c;     Value q2_88149 = c[0]; 
return get(q2_88149, NM(197), SITE(129097));
}
// function 115017
Value w14706(const Call& c) { (void)c;   const Value at15_88043 = c.fn->held_()[0]; const Value oy_88023 = c.fn->held_()[1];  Value p_88243 = c[0]; Value o_88244 = c[1]; Value h4_88245 = c[2]; Value along3_88246 = c[3]; 
Value q2_88247 = f14664(p_88243, o_88244, h4_88245, oy_88023);
return listed({({ Value t196273 = element(q2_88247, 0.0); add(t196273, Value((num(get(p_88243, NM(140), SITE(129138))) * num(along3_88246)))); }), element(q2_88247, 1.0), Value(({ Value t196274 = element(q2_88247, 2.0); (num(t196274) - (num(get(p_88243, NM(154), SITE(129139))) * num(along3_88246))); }))});
}
// col 115313
Value w14762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88498 = c[0]; Value out10_88499 = c[1]; 
Value c2_88500 = ({ const Value t196745 = get(self, NM(147), SITE(129531)); ({ const Value t196746[] = {s2_88498, Value(object())}; invoke(t196745, NM(53), SITE(129532), t196746, uint32_t(2)); }); }); Value q2_88501 = ({ const Value t196747 = get(self, NM(4), SITE(129533)); ({ const Value t196748[] = {s2_88498}; invoke(t196747, NM(141), SITE(129534), t196748, uint32_t(1)); }); }); Value st4_88502 = ({ const Value t196749 = get(out10_88499, NM(74), SITE(129535)); ({ const Value t196750[] = {Value(function(w14763, "", 1, {s2_88498}, 2))}; invoke(t196749, NM(370), SITE(129536), t196750, uint32_t(1)); }); });
return ({ Obj* t196751 = object(11); t196751->put(NM(77), s2_88498); copyInto(t196751, ({ const Value t196752 = get(self, NM(147), SITE(129537)); ({ const Value t196753[] = {s2_88498, Value(object())}; invoke(t196752, NM(1009), SITE(129538), t196753, uint32_t(2)); }); })); t196751->put(NM(7), Value(({ Value t196754 = get(c2_88500, NM(7), SITE(129539)); (num(t196754) - num(get(out10_88499, NM(7), SITE(129540)))); }))); t196751->put(NM(8), Value(({ Value t196755 = get(c2_88500, NM(8), SITE(129541)); (num(t196755) - num(get(out10_88499, NM(8), SITE(129542)))); }))); t196751->put(NM(133), Value(({ Value t196756 = get(c2_88500, NM(133), SITE(129543)); (num(t196756) - num(get(out10_88499, NM(133), SITE(129544)))); }))); t196751->put(NM(154), Value(std::cos(num(get(c2_88500, NM(120), SITE(129545)))))); t196751->put(NM(140), Value(std::sin(num(get(c2_88500, NM(120), SITE(129546)))))); t196751->put(NM(215), get(c2_88500, NM(8), SITE(129547))); t196751->put(NM(1688), Value((num(({ const Value t196757[] = {q2_88501}; call(G.farOf_243, undefined, t196757, uint32_t(1)); })) - 30.0))); t196751->put(NM(1689), ({ double t196762 = (30.0 - num(({ const Value t196758[] = {q2_88501}; call(G.nearOf_242, undefined, t196758, uint32_t(1)); }))); add(Value(t196762), (truthy(st4_88502) ? ({ const Value t196759 = self; ({ const Value t196760[] = {st4_88502, s2_88498, Value((30.0 - num(({ const Value t196761[] = {q2_88501}; call(G.nearOf_242, undefined, t196761, uint32_t(1)); }))))}; invoke(t196759, NM(1441), SITE(129548), t196760, uint32_t(3)); }); }) : Value(0.0))); })); t196751->put(NM(1703), Value((30.0 - num(({ const Value t196763[] = {q2_88501}; call(G.nearOf_242, undefined, t196763, uint32_t(1)); }))))); Value{t196751}; });
}
// function 115445
Value w14798(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0]; const Value side7_88654 = c.fn->held_()[1]; const Value zt_88672 = c.fn->held_()[2];  Value q3_88695 = c[0]; 
return Value((std::fabs(({ double t197086 = ({ double t197085 = (num(X_88667) - num(get(q3_88695, NM(1088), SITE(129828)))); Jhypot(t197085, ({ Value t197084 = (less(side7_88654, Value(0.0), 0) ? zt_88672 : Value((63.7 - num(zt_88672)))); (num(t197084) - num(get(q3_88695, NM(1646), SITE(129829)))); })); }); (t197086 - num(get(q3_88695, NM(115), SITE(129830)))); })) < 16.0));
}
// wooded 115482
Value w14802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88711 = c[0]; Value S03_88712 = c[1]; Value S110_88713 = c[2]; Value tun_88714 = c[3]; Value all6_88715 = c[4]; Value RGN_88716 = c[5]; Value rl2_88717 = c[6]; 
Value w_88718 = get(self, NM(4), SITE(129840)); Value st4_88719 = get(self, NM(146), SITE(129841)); Value sd_88720 = get(w_88718, NM(131), SITE(129842)); Value g_88721 = ({ const Value t197099 = st4_88719; ({ const Value t197100[] = {Value(9.0), add(S03_88712, Value(50.0))}; invoke(t197099, NM(1695), SITE(129843), t197100, uint32_t(2)); }); });
if (!truthy(g_88721)) {
return undefined;
}
bool cedar_88722 = equal(get(get(w_88718, NM(78), SITE(129844)), NM(49), SITE(129845)), TX(136)); bool green4_88723 = (equal(get(get(w_88718, NM(78), SITE(129846)), NM(49), SITE(129847)), TX(42)) || equal(get(get(w_88718, NM(78), SITE(129848)), NM(49), SITE(129849)), TX(35))); Value thick_88724 = (cedar_88722 ? Value(0.85) : (green4_88723 ? Value((0.3 + (0.5 * num(({ const Value t197101[] = {({ const Value t197102[] = {add(S03_88712, Value(50.0))}; call(RGN_88716, undefined, t197102, uint32_t(1)); })}; call(G.clamp4_224, undefined, t197101, uint32_t(1)); }))))) : ({ const Value t197103[] = {Value((0.05 + (num(({ const Value t197104[] = {add(S03_88712, Value(50.0))}; call(RGN_88716, undefined, t197104, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_224, undefined, t197103, uint32_t(3)); })));
for (Walk t197105(tun_88714); t197105.next();) { Value t_88725 = t197105.now();
{ Box* i_88726 = box(Value(std::ceil((({ double t197107 = Jmax(num(S03_88712), (num(get(t_88725, NM(77), SITE(129850))) - 12.0)); (t197107 - num(get(t_88725, NM(77), SITE(129851)))); }) / 8.0))));
for (bool t197106 = false;; t197106 = true) { if (t197106) { i_88726 = box(i_88726->v); (i_88726->v = Value((num(i_88726->v) + 1.0)));
 } if (!({ Value t197109 = ({ Value t197108 = get(t_88725, NM(77), SITE(129852)); add(t197108, Value((num(i_88726->v) * 8.0))); }); less(t197109, Value(Jmin(num(S110_88713), num(add(get(t_88725, NM(75), SITE(129853)), Value(12.0))))), 0); })) break;
{ Box* k_88727 = box(Value((-15.0)));
for (bool t197110 = false;; t197110 = true) { if (t197110) { k_88727 = box(k_88727->v); (k_88727->v = Value((num(k_88727->v) + 1.0)));
 } if (!less(k_88727->v, Value(15.0), 2)) break;
{
Value X_88729 = ({ Value t197112 = get(t_88725, NM(77), SITE(129854)); add(t197112, Value((num(({ Value t197111 = i_88726->v; add(t197111, Value((0.8 * (num(f14803(0.0, sd_88720, i_88726, k_88727, t_88725)) - 0.5)))); })) * 8.0))); }); double lat2_88730 = ((num(({ Value t197113 = k_88727->v; add(t197113, Value((0.8 * (num(f14803(1.0, sd_88720, i_88726, k_88727, t_88725)) - 0.5)))); })) * 10.5) - 3.0); double side7_88731 = ((lat2_88730 < 0.0) ? (-1.0) : 1.0);
if (((less(X_88729, S03_88712, 0) || less(X_88729, S110_88713, 3)) || less(({ const Value t197114 = get(out10_88711, NM(1696), SITE(129855)); truthy(t197114) ? t197114 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_88732 = ({ double t197115 = (num(X_88729) - num(get(t_88725, NM(77), SITE(129856)))); Jmin(t197115, (num(get(t_88725, NM(75), SITE(129857))) - num(X_88729))); });
if (((e_88732 > 170.0) || ({ Value t197117 = f14803(2.0, sd_88720, i_88726, k_88727, t_88725); less(t197117, Value((num(thick_88724) * (0.55 + (0.9 * num(({ const Value t197116[] = {sd_88720, Value(1230.0), Value(((num(X_88729) / 40.0) + (lat2_88730 / 55.0)))}; call(G.noise_229, undefined, t197116, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_88733 = ({ const Value t197118 = self; ({ const Value t197119[] = {X_88729, out10_88711}; invoke(t197118, NM(188), SITE(129858), t197119, uint32_t(2)); }); }); Value edge5_88734 = ((side7_88731 < 0.0) ? get(p_88733, NM(1688), SITE(129859)) : get(p_88733, NM(1689), SITE(129860))); double o_88735 = std::fabs(lat2_88730);
if (truthy(({ const bool t197123 = ((less(Value(o_88735), add(edge5_88734, Value(7.0)), 0) && (e_88732 < 7.0)) || ((e_88732 < 1.0) && less(Value(o_88735), add(edge5_88734, Value(12.0)), 0))); t197123 ? Value(t197123) : ({ const Value t197122 = lengthOf(rl2_88717, SITE(129861)); !truthy(t197122) ? t197122 : Value(less(({ const Value t197120 = get(self, NM(1096), SITE(129862)); ({ const Value t197121[] = {rl2_88717, X_88729, Value((30.0 - lat2_88730))}; invoke(t197120, NM(193), SITE(129863), t197121, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_88736 = ({ Value t197128 = (less(Value(o_88735), add(edge5_88734, Value(0.6)), 0) ? ({ const Value t197124 = self; ({ const Value t197125[] = {p_88733, X_88729}; invoke(t197124, NM(499), SITE(129864), t197125, uint32_t(2)); }); }) : ({ const Value t197126 = self; ({ const Value t197127[] = {p_88733, Value(side7_88731), Value(o_88735), X_88729}; invoke(t197126, NM(1194), SITE(129865), t197127, uint32_t(4)); }); })); (num(t197128) - (less(Value(o_88735), add(edge5_88734, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_88736), add(get(p_88733, NM(215), SITE(129866)), Value(2.0)), 0) || ((side7_88731 < 0.0) && !equal(({ const Value t197129 = self; ({ const Value t197130[] = {X_88729, ({ const Value t197131 = self; ({ const Value t197132[] = {p_88733, Value(lat2_88730)}; invoke(t197131, NM(1697), SITE(129867), t197132, uint32_t(2)); }); }), Value(h4_88736)}; invoke(t197129, NM(1497), SITE(129868), t197130, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_88737 = less(f14803(4.0, sd_88720, i_88726, k_88727, t_88725), Value(0.4), 0); Value q0_88738 = (cedar_88722 ? made(SHAPE(2064), {(leafy_88737 ? (less(f14803(5.0, sd_88720, i_88726, k_88727, t_88725), Value(0.7), 0) ? TX(8660) : TX(2302)) : TX(2372)), f14803(6.0, sd_88720, i_88726, k_88727, t_88725), Value(double(i32(num(k_88727->v)) & i32(1.0))), Value((leafy_88737 ? (9.0 + (5.0 * num(f14803(7.0, sd_88720, i_88726, k_88727, t_88725)))) : (14.0 + (7.0 * num(f14803(7.0, sd_88720, i_88726, k_88727, t_88725))))))}) : ({ const Value t197138 = ({ const Value t197133[] = {Value(({ double t197134 = Jround((num(X_88729) / 9.0)); (t197134 + (num(k_88727->v) * 31.0)); }))}; call(g_88721, undefined, t197133, uint32_t(1)); }); truthy(t197138) ? t197138 : ({ const bool t197137 = green4_88723; !t197137 ? Value(t197137) : ({ const Value t197135[] = {Value((({ double t197136 = Jround((num(X_88729) / 9.0)); (t197136 + (num(k_88727->v) * 31.0)); }) + 977.0))}; call(g_88721, undefined, t197135, uint32_t(1)); }); }); }));
if (!truthy(q0_88738)) {
continue;
}
Value q2_88739 = ({ const Value t197139 = st4_88719; ({ const Value t197140[] = {get(q0_88738, NM(64), SITE(129869)), Value(std::floor((num(get(q0_88738, NM(946), SITE(129870))) * 4.0))), Value(double(i32(num(get(q0_88738, NM(371), SITE(129871)))) & i32(1.0))), ({ Value t197142 = (less(get(self, NM(347), SITE(129872)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197142, ({ const Value t197141 = get(st4_88719, NM(1370), SITE(129873)); truthy(t197141) ? t197141 : TX(2); })); })}; invoke(t197139, NM(276), SITE(129874), t197140, uint32_t(4)); }); }); double T5_88740 = ({ Value t197143 = get(q0_88738, NM(444), SITE(129875)); (num(t197143) * (0.75 + (0.4 * num(f14803(3.0, sd_88720, i_88726, k_88727, t_88725))))); }); double half5_88741 = ((T5_88740 * 0.5) / num(get(q2_88739, NM(192), SITE(129876)))); Value lb_88742 = ({ const Value t197144[] = {p_88733, Value(lat2_88730)}; call(G.bow2_3387, undefined, t197144, uint32_t(2)); }); Value x_88743 = ({ Value t197145 = get(p_88733, NM(7), SITE(129877)); add(t197145, Value((num(get(p_88733, NM(154), SITE(129878))) * num(lb_88742)))); }); Value z_88744 = ({ Value t197146 = get(p_88733, NM(133), SITE(129879)); add(t197146, Value((num(get(p_88733, NM(140), SITE(129880))) * num(lb_88742)))); }); double y02_88745 = (({ double t197147 = (h4_88736 - num(get(out10_88711, NM(8), SITE(129881)))); (t197147 - ((T5_88740 * 0.06) / num(get(q2_88739, NM(192), SITE(129882))))); }) - 0.3); double y12_88746 = (y02_88745 + (T5_88740 / num(get(q2_88739, NM(192), SITE(129883))))); Value u0_88747 = add(get(q2_88739, NM(878), SITE(129884)), Value(0.001)); Value u1_88748 = add(get(q2_88739, NM(878), SITE(129885)), Value(0.124)); Value v0_88749 = add(get(q2_88739, NM(182), SITE(129886)), Value(0.124)); Value v1_88750 = add(get(q2_88739, NM(182), SITE(129887)), Value(0.001)); Value a2_88751 = listed({Value((num(x_88743) - (num(get(p_88733, NM(154), SITE(129888))) * half5_88741))), Value(y02_88745), Value((num(z_88744) - (num(get(p_88733, NM(140), SITE(129889))) * half5_88741)))}); Value b_88752 = listed({add(x_88743, Value((num(get(p_88733, NM(154), SITE(129890))) * half5_88741))), Value(y02_88745), add(z_88744, Value((num(get(p_88733, NM(140), SITE(129891))) * half5_88741)))});
(void)({ const Value t197149 = add(({ const Value t197148 = get(out10_88711, NM(1696), SITE(129892)); truthy(t197148) ? t197148 : Value(0.0); }), Value(1.0)); set(out10_88711, NM(1696), t197149, SITE(129893)); t197149; });
(void)({ const Value t197150 = all6_88715; ({ const Value t197151[] = {listed({X_88729, ({ Arr* t197152 = array(24); spread(t197152, a2_88751); t197152->push(u0_88747); t197152->push(v0_88749); spread(t197152, b_88752); t197152->push(u1_88748); t197152->push(v0_88749); t197152->push(element(b_88752, 0.0)); t197152->push(Value(y12_88746)); t197152->push(element(b_88752, 2.0)); t197152->push(u1_88748); t197152->push(v1_88750); spread(t197152, a2_88751); t197152->push(u0_88747); t197152->push(v0_88749); t197152->push(element(b_88752, 0.0)); t197152->push(Value(y12_88746)); t197152->push(element(b_88752, 2.0)); t197152->push(u1_88748); t197152->push(v1_88750); t197152->push(element(a2_88751, 0.0)); t197152->push(Value(y12_88746)); t197152->push(element(a2_88751, 2.0)); t197152->push(u0_88747); t197152->push(v1_88750); Value{t197152}; })})}; invoke(t197150, NM(2), SITE(129894), t197151, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// ov 118050
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value x_89834 = c[0]; Value y_89835 = c[1]; Value a2_89836 = c[2]; Value t199604 = c[3]; if (t199604.undef()) t199604 = a2_89836; Value b_89837 = t199604; 
return glue({TX(1694), ({ const Value t199605[] = {Value((num(x_89834) - num(a2_89836)))}; call(G.N4_3897, undefined, t199605, uint32_t(1)); }), TX(1), ({ const Value t199606[] = {y_89835}; call(G.N4_3897, undefined, t199606, uint32_t(1)); }), TX(8935), ({ const Value t199607[] = {a2_89836}; call(G.N4_3897, undefined, t199607, uint32_t(1)); }), TX(1), ({ const Value t199608[] = {b_89837}; call(G.N4_3897, undefined, t199608, uint32_t(1)); }), TX(2639), ({ const Value t199609[] = {Value((2.0 * num(a2_89836)))}; call(G.N4_3897, undefined, t199609, uint32_t(1)); }), TX(8936), ({ const Value t199610[] = {a2_89836}; call(G.N4_3897, undefined, t199610, uint32_t(1)); }), TX(1), ({ const Value t199611[] = {b_89837}; call(G.N4_3897, undefined, t199611, uint32_t(1)); }), TX(2639), ({ const Value t199612[] = {Value(((-2.0) * num(a2_89836)))}; call(G.N4_3897, undefined, t199612, uint32_t(1)); }), TX(8937)});
}
// back 118736
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89993 = c[0]; 
(void)({ const Value t200148 = P15_89993; ({ const Value t200149[] = {TX(8983), Value(0.5), TX(2550), Value(0.7)}; invoke(t200148, NM(198), SITE(132632), t200149, uint32_t(4)); }); });
(void)({ const Value t200150[] = {P15_89993, TX(8984)}; call(G.line5_3923, undefined, t200150, uint32_t(2)); });
(void)({ const Value t200151 = P15_89993; ({ const Value t200152[] = {({ const Value t200153[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3900, undefined, t200153, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t200151, NM(196), SITE(132633), t200152, uint32_t(3)); }); });
(void)({ const Value t200154[] = {P15_89993, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8985), Value(false), Value(4.0)}; call(G.lam_7046, undefined, t200154, uint32_t(5)); });
(void)({ const Value t200155 = P15_89993; ({ const Value t200156[] = {({ const Value t200157[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3900, undefined, t200157, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200155, NM(196), SITE(132634), t200156, uint32_t(3)); }); });
(void)({ const Value t200158 = P15_89993; ({ const Value t200159[] = {TX(1475), ({ const Value t200160[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3900, undefined, t200160, uint32_t(5)); })}; invoke(t200158, NM(272), SITE(132635), t200159, uint32_t(2)); }); });
(void)({ const Value t200161 = P15_89993; ({ const Value t200162[] = {({ const Value t200163[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3901, undefined, t200163, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t200161, NM(121), SITE(132636), t200162, uint32_t(3)); }); });
return undefined;
}
// lid 119092
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90064 = c[0]; 
(void)({ const Value t200507 = P15_90064; ({ const Value t200508[] = {({ const Value t200509[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3899, undefined, t200509, uint32_t(6)); }), TX(2607), Value(0.9)}; invoke(t200507, NM(196), SITE(132740), t200508, uint32_t(3)); }); });
(void)({ const Value t200510 = P15_90064; ({ const Value t200511[] = {({ const Value t200512[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3899, undefined, t200512, uint32_t(8)); }), TX(2607), Value(0.5)}; invoke(t200510, NM(196), SITE(132741), t200511, uint32_t(3)); }); });
return undefined;
}
// nose 120662
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90318 = c[0]; 
(void)f4871(P15_90318, made(SHAPE(2108), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1499)}), Value(function(w15188, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t202154 = P15_90318; ({ const Value t202155[] = {TX(9093), Value(0.7), TX(2550), Value(0.6)}; invoke(t202154, NM(1847), SITE(133191), t202155, uint32_t(4)); }); });
(void)({ const Value t202156 = P15_90318; ({ const Value t202157[] = {TX(9094), Value(0.7), TX(2550), Value(0.6)}; invoke(t202156, NM(198), SITE(133192), t202157, uint32_t(4)); }); });
(void)({ const Value t202158 = P15_90318; ({ const Value t202159[] = {({ const Value t202160[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t202160, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t202158, NM(251), SITE(133193), t202159, uint32_t(4)); }); });
(void)({ const Value t202161 = P15_90318; ({ const Value t202162[] = {({ const Value t202163[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t202163, uint32_t(7)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t202161, NM(198), SITE(133194), t202162, uint32_t(4)); }); });
for (Walk t202164(listed({Value(82.0), Value(100.0)})); t202164.next();) { Value x_90320 = t202164.now();
(void)({ const Value t202165 = P15_90318; ({ const Value t202166[] = {({ const Value t202167[] = {Value((num(x_90320) - 5.0)), Value(370.0), add(x_90320, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3900, undefined, t202167, uint32_t(5)); }), TX(1479)}; invoke(t202165, NM(121), SITE(133195), t202166, uint32_t(2)); }); });
}
(void)({ const Value t202168 = P15_90318; ({ const Value t202169[] = {({ const Value t202170[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3900, undefined, t202170, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t202168, NM(121), SITE(133196), t202169, uint32_t(3)); }); });
(void)({ const Value t202171 = P15_90318; ({ const Value t202172[] = {({ const Value t202173[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3900, undefined, t202173, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t202171, NM(121), SITE(133197), t202172, uint32_t(3)); }); });
for (Walk t202174(listed({Value(52.0), Value(82.0)})); t202174.next();) { Value y_90321 = t202174.now();
(void)({ const Value t202175 = P15_90318; ({ const Value t202176[] = {({ const Value t202177[] = {Value(119.0), y_90321, Value(125.0), add(y_90321, Value(5.0)), Value(1.0)}; call(G.bx_3900, undefined, t202177, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t202175, NM(121), SITE(133198), t202176, uint32_t(3)); }); });
}
return undefined;
}
// back 122268
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90651 = c[0]; 
(void)({ const Value t204140[] = {P15_90651, TX(46), ({ const Value t204141[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3900, undefined, t204141, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204140, uint32_t(3)); });
(void)({ const Value t204142[] = {P15_90651, TX(1905), ({ const Value t204143[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3900, undefined, t204143, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204142, uint32_t(3)); });
(void)({ const Value t204144 = P15_90651; ({ const Value t204145[] = {({ const Value t204146[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3900, undefined, t204146, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.7)}; invoke(t204144, NM(198), SITE(133857), t204145, uint32_t(4)); }); });
(void)({ const Value t204147 = P15_90651; ({ const Value t204148[] = {({ const Value t204149[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3900, undefined, t204149, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204147, NM(196), SITE(133858), t204148, uint32_t(3)); }); });
return undefined;
}
// rear 124505
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91149 = c[0]; 
Value B13_91150 = ({ const Value t207946[] = {G.S52_4042, TX(9900)}; call(G.hull4_4031, undefined, t207946, uint32_t(2)); });
(void)({ const Value t207947 = P15_91149; ({ const Value t207948[] = {({ const Value t207949[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4033, undefined, t207949, uint32_t(5)); }), TX(1470)}; invoke(t207947, NM(121), SITE(135123), t207948, uint32_t(2)); }); });
(void)({ const Value t207950 = P15_91149; ({ const Value t207951[] = {({ const Value t207952[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4032, undefined, t207952, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t207950, NM(196), SITE(135124), t207951, uint32_t(2)); }); });
(void)({ const Value t207953 = P15_91149; ({ const Value t207954[] = {B13_91150}; invoke(t207953, NM(196), SITE(135125), t207954, uint32_t(1)); }); });
(void)({ const Value t207955[] = {P15_91149, B13_91150, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_4034, undefined, t207955, uint32_t(6)); });
(void)({ const Value t207956 = P15_91149; ({ const Value t207957[] = {({ const Value t207958[] = {TX(9901)}; call(G.s_4029, undefined, t207958, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t207956, NM(1848), SITE(135126), t207957, uint32_t(4)); }); });
(void)({ const Value t207959 = P15_91149; ({ const Value t207960[] = {({ const Value t207961[] = {TX(9902)}; call(G.s_4029, undefined, t207961, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.5), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.04)})})}; invoke(t207959, NM(1848), SITE(135127), t207960, uint32_t(4)); }); });
(void)({ const Value t207962 = P15_91149; ({ const Value t207963[] = {({ const Value t207964[] = {TX(9903)}; call(G.m_4030, undefined, t207964, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t207962, NM(251), SITE(135128), t207963, uint32_t(4)); }); });
(void)({ const Value t207965 = P15_91149; ({ const Value t207966[] = {({ const Value t207967[] = {TX(9904)}; call(G.s_4029, undefined, t207967, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t207965, NM(1847), SITE(135129), t207966, uint32_t(4)); }); });
(void)({ const Value t207968 = P15_91149; ({ const Value t207969[] = {({ const Value t207970[] = {TX(9905)}; call(G.s_4029, undefined, t207970, uint32_t(1)); })}; invoke(t207968, NM(121), SITE(135130), t207969, uint32_t(1)); }); });
(void)({ const Value t207971 = P15_91149; ({ const Value t207972[] = {({ const Value t207973[] = {TX(9905)}; call(G.s_4029, undefined, t207973, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t207971, NM(1848), SITE(135131), t207972, uint32_t(4)); }); });
(void)({ const Value t207974 = P15_91149; ({ const Value t207975[] = {({ const Value t207976[] = {TX(9905)}; call(G.s_4029, undefined, t207976, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t207974, NM(1847), SITE(135132), t207975, uint32_t(4)); }); });
(void)({ const Value t207977 = P15_91149; ({ const Value t207978[] = {({ const Value t207979[] = {TX(9906)}; call(G.s_4029, undefined, t207979, uint32_t(1)); })}; invoke(t207977, NM(121), SITE(135133), t207978, uint32_t(1)); }); });
(void)({ const Value t207980 = P15_91149; ({ const Value t207981[] = {({ const Value t207982[] = {TX(9906)}; call(G.s_4029, undefined, t207982, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t207980, NM(1847), SITE(135134), t207981, uint32_t(4)); }); });
(void)({ const Value t207983 = P15_91149; ({ const Value t207984[] = {TX(9907), Value(0.8), TX(1470), Value(1.0)}; invoke(t207983, NM(1847), SITE(135135), t207984, uint32_t(4)); }); });
(void)({ const Value t207985 = P15_91149; ({ const Value t207986[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t207985, NM(772), SITE(135136), t207986, uint32_t(4)); }); });
(void)({ const Value t207987 = P15_91149; ({ const Value t207988[] = {({ const Value t207989[] = {TX(9908)}; call(G.m_4030, undefined, t207989, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t207987, NM(196), SITE(135137), t207988, uint32_t(2)); }); });
(void)({ const Value t207990 = P15_91149; ({ const Value t207991[] = {({ const Value t207992[] = {TX(9908)}; call(G.m_4030, undefined, t207992, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t207990, NM(251), SITE(135138), t207991, uint32_t(4)); }); });
for (Walk t207993(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t207993.next();) { const Value t207994 = listOf(t207993.now()); Value a2_91154 = element(t207994, 0.0); Value b_91155 = element(t207994, 1.0); Value c2_91156 = element(t207994, 2.0); Value d_91157 = element(t207994, 3.0); Value w_91158 = element(t207994, 4.0);
{
(void)({ const Value t207995 = P15_91149; ({ const Value t207996[] = {glue({TX(1694), a2_91154, TX(1), b_91155, TX(2547), c2_91156, TX(1), d_91157}), w_91158, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t207995, NM(1847), SITE(135139), t207996, uint32_t(4)); }); });
(void)({ const Value t207997 = P15_91149; ({ const Value t207998[] = {glue({TX(1694), a2_91154, TX(1), add(b_91155, Value((num(w_91158) * 0.25))), TX(2547), c2_91156, TX(1), add(d_91157, Value((num(w_91158) * 0.25)))}), Value((num(w_91158) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t207997, NM(1847), SITE(135140), t207998, uint32_t(4)); }); });
}
}
(void)({ const Value t207999 = P15_91149; ({ const Value t208000[] = {({ const Value t208001[] = {TX(9909)}; call(G.m_4030, undefined, t208001, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t207999, NM(196), SITE(135141), t208000, uint32_t(2)); }); });
(void)({ const Value t208002 = P15_91149; ({ const Value t208003[] = {({ const Value t208004[] = {TX(9910)}; call(G.m_4030, undefined, t208004, uint32_t(1)); }), TX(1477)}; invoke(t208002, NM(196), SITE(135142), t208003, uint32_t(2)); }); });
(void)({ const Value t208005 = P15_91149; ({ const Value t208006[] = {({ const Value t208007[] = {TX(9911)}; call(G.s_4029, undefined, t208007, uint32_t(1)); }), TX(1477)}; invoke(t208005, NM(121), SITE(135143), t208006, uint32_t(2)); }); });
for (Walk t208008(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t208008.next();) { const Value t208009 = listOf(t208008.now()); Value x_91159 = element(t208009, 0.0); Value y_91160 = element(t208009, 1.0);
{
(void)({ const Value t208010 = P15_91149; ({ const Value t208011[] = {glue({TX(1694), x_91159, TX(1), Value((less(x_91159, Value(10.0), 0) ? 6.0 : 13.0)), TX(2547), x_91159, TX(1), y_91160}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t208010, NM(1847), SITE(135144), t208011, uint32_t(4)); }); });
}
}
(void)({ const Value t208012 = P15_91149; ({ const Value t208013[] = {({ const Value t208014[] = {TX(9912)}; call(G.s_4029, undefined, t208014, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t208012, NM(198), SITE(135145), t208013, uint32_t(4)); }); });
(void)({ const Value t208015 = P15_91149; ({ const Value t208016[] = {({ const Value t208017[] = {TX(9913)}; call(G.m_4030, undefined, t208017, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208015, NM(196), SITE(135146), t208016, uint32_t(2)); }); });
(void)({ const Value t208018 = P15_91149; ({ const Value t208019[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t208018, NM(568), SITE(135147), t208019, uint32_t(3)); }); });
(void)({ const Value t208020 = P15_91149; ({ const Value t208021[] = {({ const Value t208022[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4033, undefined, t208022, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t208020, NM(1848), SITE(135148), t208021, uint32_t(4)); }); });
(void)({ const Value t208023 = P15_91149; ({ const Value t208024[] = {({ const Value t208025[] = {TX(9914)}; call(G.m_4030, undefined, t208025, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208023, NM(196), SITE(135149), t208024, uint32_t(2)); }); });
(void)({ const Value t208026 = P15_91149; ({ const Value t208027[] = {({ const Value t208028[] = {TX(9914)}; call(G.m_4030, undefined, t208028, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t208026, NM(251), SITE(135150), t208027, uint32_t(4)); }); });
Value E2_91151 = ({ const Value t208029[] = {TX(9915)}; call(G.s_4029, undefined, t208029, uint32_t(1)); }); Value F6_91152 = ({ const Value t208030[] = {TX(9916)}; call(G.m_4030, undefined, t208030, uint32_t(1)); }); Value G17_91153 = ({ const Value t208031[] = {TX(9917)}; call(G.m_4030, undefined, t208031, uint32_t(1)); });
if (!truthy(get(get(P15_91149, NM(137), SITE(135151)), NM(1006), SITE(135152)))) {
{
(void)({ const Value t208032 = P15_91149; ({ const Value t208033[] = {G17_91153, TX(1628)}; invoke(t208032, NM(196), SITE(135153), t208033, uint32_t(2)); }); });
(void)({ const Value t208034 = P15_91149; ({ const Value t208035[] = {G17_91153, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.22)})})}; invoke(t208034, NM(251), SITE(135154), t208035, uint32_t(4)); }); });
(void)({ const Value t208036 = P15_91149; ({ const Value t208037[] = {({ const Value t208038[] = {TX(9918)}; call(G.m_4030, undefined, t208038, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208036, NM(196), SITE(135155), t208037, uint32_t(2)); }); });
(void)({ const Value t208039 = P15_91149; ({ const Value t208040[] = {F6_91152, TX(1628)}; invoke(t208039, NM(196), SITE(135156), t208040, uint32_t(2)); }); });
(void)({ const Value t208041 = P15_91149; ({ const Value t208042[] = {F6_91152, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1477), Value(0.02)})})}; invoke(t208041, NM(251), SITE(135157), t208042, uint32_t(4)); }); });
(void)({ const Value t208043 = P15_91149; ({ const Value t208044[] = {TX(9919), Value(0.4), TX(2550), Value(0.6)}; invoke(t208043, NM(198), SITE(135158), t208044, uint32_t(4)); }); });
(void)({ const Value t208045 = P15_91149; ({ const Value t208046[] = {E2_91151}; invoke(t208045, NM(121), SITE(135159), t208046, uint32_t(1)); }); });
(void)({ const Value t208047 = P15_91149; ({ const Value t208048[] = {E2_91151, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208047, NM(1848), SITE(135160), t208048, uint32_t(4)); }); });
(void)({ const Value t208049 = P15_91149; ({ const Value t208050[] = {E2_91151, Value(0.3), TX(2550), Value(0.7)}; invoke(t208049, NM(1847), SITE(135161), t208050, uint32_t(4)); }); });
}
}
(void)({ const Value t208051 = P15_91149; ({ const Value t208052[] = {({ const Value t208053[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4033, undefined, t208053, uint32_t(5)); }), TX(1477)}; invoke(t208051, NM(196), SITE(135162), t208052, uint32_t(2)); }); });
(void)({ const Value t208054 = P15_91149; ({ const Value t208055[] = {TX(1475), ({ const Value t208056[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4033, undefined, t208056, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t208054, NM(272), SITE(135163), t208055, uint32_t(3)); }); });
{ double y_91161 = 47.2;
for (; (y_91161 < 51.0); (void)(y_91161 = (y_91161 + 1.1))) {
{ double x_91162 = (-4.0);
for (; (x_91162 < 4.2); (void)(x_91162 = (x_91162 + 1.1))) {
(void)({ const Value t208059 = P15_91149; ({ const Value t208060[] = {({ const Value t208061[] = {Value(x_91162), Value(y_91161), Value(0.32)}; call(G.ring4_4032, undefined, t208061, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t208059, NM(196), SITE(135164), t208060, uint32_t(3)); }); });
} }
} }
(void)({ const Value t208062 = P15_91149; ({ const Value t208063[] = {({ const Value t208064[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4033, undefined, t208064, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208062, NM(196), SITE(135165), t208063, uint32_t(2)); }); });
return undefined;
}
// box6 125283
Value w15465(const Call& c) { (void)c;     Value x_91394 = c[0]; Value y_91395 = c[1]; Value w_91396 = c[2]; Value h4_91397 = c[3]; Value t209472 = c[4]; if (t209472.undef()) t209472 = Value(0.0); Value q2_91398 = t209472; 
return (truthy(q2_91398) ? glue({TX(1694), add(x_91394, q2_91398), TX(1), y_91395, TX(2551), Value((num(w_91396) - (2.0 * num(q2_91398)))), TX(8935), q2_91398, TX(1), q2_91398, TX(10166), q2_91398, TX(1), q2_91398, TX(2552), Value((num(h4_91397) - (2.0 * num(q2_91398)))), TX(8935), q2_91398, TX(1), q2_91398, TX(10166), Value((-num(q2_91398))), TX(1), q2_91398, TX(2551), Value(((2.0 * num(q2_91398)) - num(w_91396))), TX(8935), q2_91398, TX(1), q2_91398, TX(10166), Value((-num(q2_91398))), TX(1), Value((-num(q2_91398))), TX(2552), Value(((2.0 * num(q2_91398)) - num(h4_91397))), TX(8935), q2_91398, TX(1), q2_91398, TX(10166), q2_91398, TX(1), Value((-num(q2_91398))), TX(2548)}) : glue({TX(1694), x_91394, TX(1), y_91395, TX(2551), w_91396, TX(2552), h4_91397, TX(2551), Value((-num(w_91396))), TX(2548)}));
}
// dash 126451
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91704 = c[0]; 
(void)({ const Value t211932 = P15_91704; ({ const Value t211933[] = {({ const Value t211934[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4059, undefined, t211934, uint32_t(5)); }), TX(1477)}; invoke(t211932, NM(196), SITE(136473), t211933, uint32_t(2)); }); });
(void)({ const Value t211935 = P15_91704; ({ const Value t211936[] = {({ const Value t211937[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4059, undefined, t211937, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t211935, NM(251), SITE(136474), t211936, uint32_t(4)); }); });
(void)({ const Value t211938 = P15_91704; ({ const Value t211939[] = {({ const Value t211940[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4059, undefined, t211940, uint32_t(4)); }), TX(1477)}; invoke(t211938, NM(196), SITE(136475), t211939, uint32_t(2)); }); });
Value g_91705 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_91706 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t211941 = P15_91704; ({ const Value t211942[] = {({ const Value t211943[] = {TX(10645)}; call(G.shut_4056, undefined, t211943, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_91706}), listed({Value(0.75), g_91705}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t211941, NM(251), SITE(136476), t211942, uint32_t(4)); }); });
(void)({ const Value t211944 = P15_91704; ({ const Value t211945[] = {({ const Value t211946[] = {TX(10646)}; call(G.shut_4056, undefined, t211946, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t211944, NM(251), SITE(136477), t211945, uint32_t(4)); }); });
(void)({ const Value t211947 = P15_91704; ({ const Value t211948[] = {({ const Value t211949[] = {TX(10647)}; call(G.shut_4056, undefined, t211949, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t211947, NM(251), SITE(136478), t211948, uint32_t(4)); }); });
(void)({ const Value t211950 = P15_91704; ({ const Value t211951[] = {({ const Value t211952[] = {TX(10648)}; call(G.run4_4057, undefined, t211952, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t211950, NM(198), SITE(136479), t211951, uint32_t(4)); }); });
(void)({ const Value t211953 = P15_91704; ({ const Value t211954[] = {({ const Value t211955[] = {TX(10649)}; call(G.shut_4056, undefined, t211955, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t211953, NM(251), SITE(136480), t211954, uint32_t(4)); }); });
(void)({ const Value t211956 = P15_91704; ({ const Value t211957[] = {({ const Value t211958[] = {TX(10650)}; call(G.shut_4056, undefined, t211958, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t211956, NM(251), SITE(136481), t211957, uint32_t(4)); }); });
(void)({ const Value t211959 = P15_91704; ({ const Value t211960[] = {({ const Value t211961[] = {TX(10651)}; call(G.run4_4057, undefined, t211961, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t211959, NM(198), SITE(136482), t211960, uint32_t(4)); }); });
for (Walk t211962(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t211962.next();) { Value x_91707 = t211962.now();
(void)({ const Value t211963 = P15_91704; ({ const Value t211964[] = {glue({TX(1694), x_91707, TX(10652)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t211963, NM(198), SITE(136483), t211964, uint32_t(4)); }); });
}
for (Walk t211965(listed({Value((-35.4)), Value(28.4)})); t211965.next();) { Value x_91708 = t211965.now();
{
(void)({ const Value t211966 = P15_91704; ({ const Value t211967[] = {({ const Value t211968[] = {x_91708, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4059, undefined, t211968, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t211966, NM(196), SITE(136484), t211967, uint32_t(2)); }); });
(void)({ const Value t211969 = P15_91704; ({ const Value t211970[] = {({ const Value t211971[] = {x_91708, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4059, undefined, t211971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t211969, NM(196), SITE(136485), t211970, uint32_t(2)); }); });
(void)({ const Value t211972 = P15_91704; ({ const Value t211973[] = {({ const Value t211974[] = {x_91708, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4059, undefined, t211974, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.4)}; invoke(t211972, NM(198), SITE(136486), t211973, uint32_t(4)); }); });
(void)({ const Value t211975 = P15_91704; ({ const Value t211976[] = {({ const Value t211977[] = {x_91708, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4059, undefined, t211977, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.4)}; invoke(t211975, NM(198), SITE(136487), t211976, uint32_t(4)); }); });
(void)({ const Value t211978 = P15_91704; ({ const Value t211979[] = {({ const Value t211980[] = {add(x_91708, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4059, undefined, t211980, uint32_t(4)); }), TX(2594), Value(0.5)}; invoke(t211978, NM(196), SITE(136488), t211979, uint32_t(3)); }); });
}
}
(void)({ const Value t211981[] = {P15_91704, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4067, undefined, t211981, uint32_t(7)); });
(void)({ const Value t211982 = P15_91704; ({ const Value t211983[] = {({ const Value t211984[] = {TX(10653)}; call(G.shut_4056, undefined, t211984, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_91706}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t211982, NM(251), SITE(136489), t211983, uint32_t(4)); }); });
(void)({ const Value t211985[] = {P15_91704, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4067, undefined, t211985, uint32_t(7)); });
(void)({ const Value t211986[] = {P15_91704, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4067, undefined, t211986, uint32_t(7)); });
(void)({ const Value t211987 = P15_91704; ({ const Value t211988[] = {({ const Value t211989[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4059, undefined, t211989, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211987, NM(196), SITE(136490), t211988, uint32_t(2)); }); });
for (Walk t211990(listed({Value(45.0), Value(52.4), Value(59.8)})); t211990.next();) { Value x_91709 = t211990.now();
{
(void)({ const Value t211991 = P15_91704; ({ const Value t211992[] = {({ const Value t211993[] = {x_91709, Value((-41.0)), Value(2.6)}; call(G.ov2_4058, undefined, t211993, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t211991, NM(196), SITE(136491), t211992, uint32_t(2)); }); });
(void)({ const Value t211994 = P15_91704; ({ const Value t211995[] = {glue({TX(1694), x_91709, TX(10654)}), Value(0.6), TX(1628), Value(0.7)}; invoke(t211994, NM(198), SITE(136492), t211995, uint32_t(4)); }); });
}
}
(void)({ const Value t211996 = P15_91704; ({ const Value t211997[] = {({ const Value t211998[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4059, undefined, t211998, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t211996, NM(196), SITE(136493), t211997, uint32_t(2)); }); });
(void)({ const Value t211999 = P15_91704; ({ const Value t212000[] = {({ const Value t212001[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4059, undefined, t212001, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t211999, NM(196), SITE(136494), t212000, uint32_t(3)); }); });
(void)({ const Value t212002 = P15_91704; ({ const Value t212003[] = {({ const Value t212004[] = {TX(10655)}; call(G.run4_4057, undefined, t212004, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.35)}; invoke(t212002, NM(198), SITE(136495), t212003, uint32_t(4)); }); });
(void)({ const Value t212005 = P15_91704; ({ const Value t212006[] = {({ const Value t212007[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4059, undefined, t212007, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t212005, NM(196), SITE(136496), t212006, uint32_t(2)); }); });
return undefined;
}
// front 126845
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91757 = c[0]; 
Value b_91758 = ({ const Value t212769[] = {G.E15_4101}; call(G.half2_4054, undefined, t212769, uint32_t(1)); });
(void)({ const Value t212770 = P15_91757; ({ const Value t212771[] = {b_91758}; invoke(t212770, NM(196), SITE(136749), t212771, uint32_t(1)); }); });
(void)({ const Value t212772 = P15_91757; ({ const Value t212773[] = {b_91758, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212772, NM(251), SITE(136750), t212773, uint32_t(4)); }); });
(void)({ const Value t212774 = P15_91757; ({ const Value t212775[] = {b_91758, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.08), TX(1816), Value(0.1)}), listed({Value(0.92), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t212774, NM(1846), SITE(136751), t212775, uint32_t(4)); }); });
(void)({ const Value t212776 = P15_91757; ({ const Value t212777[] = {b_91758, Value(0.9), TX(2550), Value(0.75)}; invoke(t212776, NM(198), SITE(136752), t212777, uint32_t(4)); }); });
(void)({ const Value t212778 = P15_91757; ({ const Value t212779[] = {({ const Value t212780[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4059, undefined, t212780, uint32_t(4)); }), TX(1476)}; invoke(t212778, NM(121), SITE(136753), t212779, uint32_t(2)); }); });
(void)({ const Value t212781[] = {P15_91757, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4078, undefined, t212781, uint32_t(5)); });
(void)({ const Value t212782 = P15_91757; ({ const Value t212783[] = {({ const Value t212784[] = {TX(10795)}; call(G.shut_4056, undefined, t212784, uint32_t(1)); }), TX(1476)}; invoke(t212782, NM(121), SITE(136754), t212783, uint32_t(2)); }); });
(void)({ const Value t212785[] = {P15_91757, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4078, undefined, t212785, uint32_t(5)); });
(void)({ const Value t212786 = P15_91757; ({ const Value t212787[] = {TX(10796), Value(0.7), TX(1477), Value(0.6)}; invoke(t212786, NM(1847), SITE(136755), t212787, uint32_t(4)); }); });
{ double y_91767 = 111.0;
for (; (y_91767 < 270.0); (void)(y_91767 = (y_91767 + 25.6))) {
(void)({ const Value t212789 = P15_91757; ({ const Value t212790[] = {glue({TX(10797), ({ const Value t212791[] = {Value(y_91767)}; call(G.R_4050, undefined, t212791, uint32_t(1)); }), TX(10798)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t212789, NM(1847), SITE(136756), t212790, uint32_t(4)); }); });
} }
(void)({ const Value t212792 = P15_91757; ({ const Value t212793[] = {({ const Value t212794[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4059, undefined, t212794, uint32_t(5)); }), TX(2576)}; invoke(t212792, NM(121), SITE(136757), t212793, uint32_t(2)); }); });
(void)({ const Value t212795 = P15_91757; ({ const Value t212796[] = {({ const Value t212797[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4059, undefined, t212797, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t212795, NM(1848), SITE(136758), t212796, uint32_t(4)); }); });
(void)({ const Value t212798 = P15_91757; ({ const Value t212799[] = {({ const Value t212800[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4059, undefined, t212800, uint32_t(4)); }), TX(1477)}; invoke(t212798, NM(196), SITE(136759), t212799, uint32_t(2)); }); });
(void)({ const Value t212801 = P15_91757; ({ const Value t212802[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t212801, NM(568), SITE(136760), t212802, uint32_t(3)); }); });
Value c2_91759 = ({ const Value t212803[] = {TX(10799)}; call(G.half2_4054, undefined, t212803, uint32_t(1)); });
(void)({ const Value t212804 = P15_91757; ({ const Value t212805[] = {c2_91759}; invoke(t212804, NM(196), SITE(136761), t212805, uint32_t(1)); }); });
(void)({ const Value t212806 = P15_91757; ({ const Value t212807[] = {c2_91759, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.2)}), listed({Value(0.9), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t212806, NM(251), SITE(136762), t212807, uint32_t(4)); }); });
(void)({ const Value t212808 = P15_91757; ({ const Value t212809[] = {c2_91759, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.08), TX(1816), Value(0.1)}), listed({Value(0.92), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t212808, NM(1846), SITE(136763), t212809, uint32_t(4)); }); });
(void)({ const Value t212810 = P15_91757; ({ const Value t212811[] = {c2_91759, Value(0.8), TX(2550), Value(0.75)}; invoke(t212810, NM(198), SITE(136764), t212811, uint32_t(4)); }); });
(void)({ const Value t212812 = P15_91757; ({ const Value t212813[] = {({ const Value t212814[] = {TX(10800)}; call(G.shut_4056, undefined, t212814, uint32_t(1)); }), TX(1477)}; invoke(t212812, NM(121), SITE(136765), t212813, uint32_t(2)); }); });
(void)({ const Value t212815 = P15_91757; ({ const Value t212816[] = {({ const Value t212817[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4059, undefined, t212817, uint32_t(4)); }), TX(1477)}; invoke(t212815, NM(196), SITE(136766), t212816, uint32_t(2)); }); });
(void)({ const Value t212818 = P15_91757; ({ const Value t212819[] = {TX(10801), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t212818, NM(198), SITE(136767), t212819, uint32_t(4)); }); });
(void)({ const Value t212820 = P15_91757; ({ const Value t212821[] = {({ const Value t212822[] = {TX(10802)}; call(G.shut_4056, undefined, t212822, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1464)}), listed({Value(1.0), G.PANE_4062})})}; invoke(t212820, NM(1848), SITE(136768), t212821, uint32_t(4)); }); });
(void)({ const Value t212823 = P15_91757; ({ const Value t212824[] = {({ const Value t212825[] = {TX(10803)}; call(G.shut_4056, undefined, t212825, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t212823, NM(121), SITE(136769), t212824, uint32_t(3)); }); });
(void)({ const Value t212826 = P15_91757; ({ const Value t212827[] = {({ const Value t212828[] = {TX(10804)}; call(G.shut_4056, undefined, t212828, uint32_t(1)); }), Value(1.5), TX(1477), Value(0.8)}; invoke(t212826, NM(198), SITE(136770), t212827, uint32_t(4)); }); });
for (Walk t212829(listed({Value((-60.0)), Value(14.0)})); t212829.next();) { Value x_91768 = t212829.now();
(void)({ const Value t212830 = P15_91757; ({ const Value t212831[] = {glue({TX(1694), x_91768, TX(10805), add(x_91768, Value(34.0)), TX(10806)}), Value(1.1), TX(1477), Value(0.9)}; invoke(t212830, NM(198), SITE(136771), t212831, uint32_t(4)); }); });
}
Value v_91760 = ({ const Value t212832[] = {TX(10807)}; call(G.half2_4054, undefined, t212832, uint32_t(1)); });
(void)({ const Value t212833 = P15_91757; ({ const Value t212834[] = {v_91760, TX(1476)}; invoke(t212833, NM(196), SITE(136772), t212834, uint32_t(2)); }); });
(void)({ const Value t212835 = P15_91757; ({ const Value t212836[] = {v_91760, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t212835, NM(251), SITE(136773), t212836, uint32_t(4)); }); });
(void)({ const Value t212837 = P15_91757; ({ const Value t212838[] = {v_91760, Value(0.6), TX(1477), Value(0.6)}; invoke(t212837, NM(198), SITE(136774), t212838, uint32_t(4)); }); });
for (Walk t212839(listed({Value(0.0), Value(30.0), Value(60.0)})); t212839.next();) { Value x_91769 = t212839.now();
{
Value q2_91770 = ({ const Value t212840[] = {x_91769, Value((276.4 - (num(x_91769) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_4058, undefined, t212840, uint32_t(4)); });
(void)({ const Value t212841 = P15_91757; const Value t212842 = element(t212841, (truthy(x_91769) ? TX(613) : TX(1400))); ({ const Value t212843[] = {q2_91770, (truthy(({ const Value t212844[] = {P15_91757}; call(G.LIT4_4069, undefined, t212844, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1479))}; call(t212842, t212841, t212843, uint32_t(2)); }); });
(void)({ const Value t212845 = P15_91757; const Value t212846 = element(t212845, (truthy(x_91769) ? TX(8934) : TX(2421))); ({ const Value t212847[] = {q2_91770, Value(0.5), TX(1477), Value(0.6)}; call(t212846, t212845, t212847, uint32_t(4)); }); });
}
}
(void)({ const Value t212848 = P15_91757; ({ const Value t212849[] = {({ const Value t212850[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4058, undefined, t212850, uint32_t(3)); }), TX(1476)}; invoke(t212848, NM(121), SITE(136775), t212849, uint32_t(2)); }); });
(void)({ const Value t212851 = P15_91757; ({ const Value t212852[] = {({ const Value t212853[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4058, undefined, t212853, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t212851, NM(1848), SITE(136776), t212852, uint32_t(4)); }); });
(void)({ const Value t212854 = P15_91757; ({ const Value t212855[] = {({ const Value t212856[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_4058, undefined, t212856, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t212854, NM(121), SITE(136777), t212855, uint32_t(2)); }); });
(void)({ const Value t212857 = P15_91757; ({ const Value t212858[] = {({ const Value t212859[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_4058, undefined, t212859, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t212857, NM(1847), SITE(136778), t212858, uint32_t(4)); }); });
(void)({ const Value t212860 = P15_91757; ({ const Value t212861[] = {TX(10808), Value(1.8), TX(1476), Value(1.0)}; invoke(t212860, NM(1847), SITE(136779), t212861, uint32_t(4)); }); });
(void)({ const Value t212862 = P15_91757; ({ const Value t212863[] = {TX(10809), Value(1.8), TX(1476), Value(1.0)}; invoke(t212862, NM(1847), SITE(136780), t212863, uint32_t(4)); }); });
(void)({ const Value t212864 = P15_91757; ({ const Value t212865[] = {({ const Value t212866[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4059, undefined, t212866, uint32_t(5)); }), TX(1476)}; invoke(t212864, NM(121), SITE(136781), t212865, uint32_t(2)); }); });
(void)({ const Value t212867[] = {P15_91757, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4078, undefined, t212867, uint32_t(5)); });
(void)({ const Value t212868 = P15_91757; ({ const Value t212869[] = {({ const Value t212870[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4059, undefined, t212870, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t212868, NM(1847), SITE(136782), t212869, uint32_t(4)); }); });
(void)({ const Value t212871 = P15_91757; ({ const Value t212872[] = {({ const Value t212873[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4059, undefined, t212873, uint32_t(5)); }), TX(1476)}; invoke(t212871, NM(121), SITE(136783), t212872, uint32_t(2)); }); });
(void)({ const Value t212874[] = {P15_91757, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4078, undefined, t212874, uint32_t(5)); });
(void)({ const Value t212875 = P15_91757; ({ const Value t212876[] = {({ const Value t212877[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4059, undefined, t212877, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t212875, NM(121), SITE(136784), t212876, uint32_t(2)); }); });
{ double y_91771 = 176.0;
for (; (y_91771 < 190.0); (void)(y_91771 = (y_91771 + 2.6))) {
(void)({ const Value t212879 = P15_91757; ({ const Value t212880[] = {glue({TX(10810), ({ const Value t212881[] = {Value(y_91771)}; call(G.R_4050, undefined, t212881, uint32_t(1)); }), TX(10811)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t212879, NM(1847), SITE(136785), t212880, uint32_t(4)); }); });
} }
(void)({ const Value t212882 = P15_91757; ({ const Value t212883[] = {({ const Value t212884[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4059, undefined, t212884, uint32_t(5)); }), TX(2576)}; invoke(t212882, NM(121), SITE(136786), t212883, uint32_t(2)); }); });
(void)({ const Value t212885 = P15_91757; ({ const Value t212886[] = {({ const Value t212887[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4059, undefined, t212887, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t212885, NM(1848), SITE(136787), t212886, uint32_t(4)); }); });
for (Walk t212888(listed({Value(118.0), Value(141.0), Value(174.0)})); t212888.next();) { Value y_91772 = t212888.now();
(void)({ const Value t212889 = P15_91757; ({ const Value t212890[] = {glue({TX(10812), y_91772, TX(10813)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t212889, NM(1847), SITE(136788), t212890, uint32_t(4)); }); });
}
Value h4_91761 = ({ const Value t212891[] = {TX(10814)}; call(G.half2_4054, undefined, t212891, uint32_t(1)); });
(void)({ const Value t212892 = P15_91757; ({ const Value t212893[] = {h4_91761}; invoke(t212892, NM(196), SITE(136789), t212893, uint32_t(1)); }); });
(void)({ const Value t212894 = P15_91757; ({ const Value t212895[] = {h4_91761, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.8), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t212894, NM(251), SITE(136790), t212895, uint32_t(4)); }); });
(void)({ const Value t212896 = P15_91757; ({ const Value t212897[] = {h4_91761, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.06), TX(1409), Value(0.3)}), listed({Value(0.12), TX(1816), Value(0.1)}), listed({Value(0.88), TX(1816), Value(0.1)}), listed({Value(0.94), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t212896, NM(1846), SITE(136791), t212897, uint32_t(4)); }); });
(void)({ const Value t212898 = P15_91757; ({ const Value t212899[] = {h4_91761, Value(0.7), TX(2550), Value(0.75)}; invoke(t212898, NM(198), SITE(136792), t212899, uint32_t(4)); }); });
Value w_91762 = ({ const Value t212900[] = {TX(10815)}; call(G.shut_4056, undefined, t212900, uint32_t(1)); });
(void)({ const Value t212901 = P15_91757; ({ const Value t212902[] = {w_91762}; invoke(t212901, NM(121), SITE(136793), t212902, uint32_t(1)); }); });
(void)({ const Value t212903 = P15_91757; ({ const Value t212904[] = {w_91762, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.2)}), listed({Value(0.85), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t212903, NM(1848), SITE(136794), t212904, uint32_t(4)); }); });
(void)({ const Value t212905 = P15_91757; ({ const Value t212906[] = {w_91762, Value(0.7), TX(2550), Value(0.75)}; invoke(t212905, NM(1847), SITE(136795), t212906, uint32_t(4)); }); });
Value g_91763 = ({ const Value t212907[] = {TX(10816)}; call(G.half2_4054, undefined, t212907, uint32_t(1)); });
(void)({ const Value t212908 = P15_91757; ({ const Value t212909[] = {g_91763, TX(1476)}; invoke(t212908, NM(196), SITE(136796), t212909, uint32_t(2)); }); });
(void)({ const Value t212910 = P15_91757; ({ const Value t212911[] = {g_91763, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1628)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1476)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1628)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t212910, NM(1846), SITE(136797), t212911, uint32_t(4)); }); });
(void)({ const Value t212912 = P15_91757; ({ const Value t212913[] = {g_91763, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.88), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t212912, NM(251), SITE(136798), t212913, uint32_t(4)); }); });
(void)({ const Value t212914 = P15_91757; ({ const Value t212915[] = {g_91763, Value(0.7), TX(1477), Value(0.6)}; invoke(t212914, NM(198), SITE(136799), t212915, uint32_t(4)); }); });
Value n3_91764 = ({ const Value t212916[] = {TX(10817)}; call(G.half2_4054, undefined, t212916, uint32_t(1)); });
(void)({ const Value t212917 = P15_91757; ({ const Value t212918[] = {n3_91764, TX(1477)}; invoke(t212917, NM(196), SITE(136800), t212918, uint32_t(2)); }); });
(void)({ const Value t212919 = P15_91757; ({ const Value t212920[] = {n3_91764, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t212919, NM(251), SITE(136801), t212920, uint32_t(4)); }); });
{ double y_91773 = 88.0;
for (; (y_91773 < 186.0); (void)(y_91773 = (y_91773 + 1.9))) {
(void)({ const Value t212922 = P15_91757; ({ const Value t212923[] = {glue({TX(10818), ({ const Value t212924[] = {Value(y_91773)}; call(G.R_4050, undefined, t212924, uint32_t(1)); }), TX(10819)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t212922, NM(198), SITE(136802), t212923, uint32_t(4)); }); });
} }
{ double x_91774 = 1.9;
for (; (x_91774 < 49.0); (void)(x_91774 = (x_91774 + 1.9))) {
(void)({ const Value t212926 = P15_91757; ({ const Value t212927[] = {glue({TX(1694), ({ const Value t212928[] = {Value(x_91774)}; call(G.R_4050, undefined, t212928, uint32_t(1)); }), TX(10820), Value(((x_91774 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t212926, NM(1847), SITE(136803), t212927, uint32_t(4)); }); });
} }
for (Walk t212929(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t212929.next();) { Value x_91775 = t212929.now();
{
(void)({ const Value t212930 = P15_91757; ({ const Value t212931[] = {glue({TX(1694), x_91775, TX(10821)}), Value(2.4), TX(1477), Value(0.6)}; invoke(t212930, NM(1847), SITE(136804), t212931, uint32_t(4)); }); });
(void)({ const Value t212932 = P15_91757; ({ const Value t212933[] = {glue({TX(1694), x_91775, TX(10821)}), Value(1.9), TX(2576), Value(1.0)}; invoke(t212932, NM(1847), SITE(136805), t212933, uint32_t(4)); }); });
(void)({ const Value t212934 = P15_91757; ({ const Value t212935[] = {glue({TX(1694), Value((num(x_91775) - 0.3)), TX(10821)}), Value(0.6), TX(1628), Value(0.5)}; invoke(t212934, NM(1847), SITE(136806), t212935, uint32_t(4)); }); });
}
}
(void)({ const Value t212936 = P15_91757; ({ const Value t212937[] = {n3_91764, Value(0.5), TX(1477), Value(0.8)}; invoke(t212936, NM(198), SITE(136807), t212937, uint32_t(4)); }); });
(void)({ const Value t212938 = P15_91757; ({ const Value t212939[] = {({ const Value t212940[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_4058, undefined, t212940, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t212938, NM(196), SITE(136808), t212939, uint32_t(2)); }); });
(void)({ const Value t212941 = P15_91757; ({ const Value t212942[] = {({ const Value t212943[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_4058, undefined, t212943, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t212941, NM(198), SITE(136809), t212942, uint32_t(4)); }); });
Value o_91765 = ({ const Value t212944[] = {TX(10822)}; call(G.shut_4056, undefined, t212944, uint32_t(1)); });
(void)({ const Value t212945 = P15_91757; ({ const Value t212946[] = {o_91765, TX(1476)}; invoke(t212945, NM(121), SITE(136810), t212946, uint32_t(2)); }); });
(void)({ const Value t212947 = P15_91757; ({ const Value t212948[] = {o_91765, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t212947, NM(1848), SITE(136811), t212948, uint32_t(4)); }); });
(void)({ const Value t212949 = P15_91757; ({ const Value t212950[] = {o_91765, Value(0.6), TX(1477), Value(0.6)}; invoke(t212949, NM(1847), SITE(136812), t212950, uint32_t(4)); }); });
(void)({ const Value t212951 = P15_91757; ({ const Value t212952[] = {({ const Value t212953[] = {TX(10823)}; call(G.shut_4056, undefined, t212953, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t212951, NM(121), SITE(136813), t212952, uint32_t(2)); }); });
(void)({ const Value t212954 = P15_91757; ({ const Value t212955[] = {TX(8928), ({ const Value t212956[] = {TX(10824)}; call(G.shut_4056, undefined, t212956, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t212954, NM(272), SITE(136814), t212955, uint32_t(3)); }); });
(void)({ const Value t212957 = P15_91757; ({ const Value t212958[] = {TX(202), ({ const Value t212959[] = {TX(10825)}; call(G.shut_4056, undefined, t212959, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t212957, NM(272), SITE(136815), t212958, uint32_t(3)); }); });
(void)({ const Value t212960 = P15_91757; ({ const Value t212961[] = {TX(1905), ({ const Value t212962[] = {TX(10826)}; call(G.shut_4056, undefined, t212962, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t212960, NM(272), SITE(136816), t212961, uint32_t(3)); }); });
(void)({ const Value t212963 = P15_91757; ({ const Value t212964[] = {({ const Value t212965[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_4058, undefined, t212965, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.5)}; invoke(t212963, NM(1847), SITE(136817), t212964, uint32_t(4)); }); });
(void)({ const Value t212966 = P15_91757; ({ const Value t212967[] = {({ const Value t212968[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_4058, undefined, t212968, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.5)}; invoke(t212966, NM(1847), SITE(136818), t212967, uint32_t(4)); }); });
(void)({ const Value t212969 = P15_91757; ({ const Value t212970[] = {({ const Value t212971[] = {TX(10827)}; call(G.shut_4056, undefined, t212971, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t212969, NM(1848), SITE(136819), t212970, uint32_t(4)); }); });
Value u_91766 = ({ const Value t212972[] = {TX(10828)}; call(G.half2_4054, undefined, t212972, uint32_t(1)); });
(void)({ const Value t212973 = P15_91757; ({ const Value t212974[] = {u_91766, TX(1476)}; invoke(t212973, NM(196), SITE(136820), t212974, uint32_t(2)); }); });
(void)({ const Value t212975 = P15_91757; ({ const Value t212976[] = {u_91766, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1628)})})}; invoke(t212975, NM(251), SITE(136821), t212976, uint32_t(4)); }); });
(void)({ const Value t212977 = P15_91757; ({ const Value t212978[] = {u_91766, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.08), TX(1477), Value(0.0)}), listed({Value(0.92), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t212977, NM(1846), SITE(136822), t212978, uint32_t(4)); }); });
(void)({ const Value t212979 = P15_91757; ({ const Value t212980[] = {u_91766, Value(0.7), TX(1477), Value(0.65)}; invoke(t212979, NM(198), SITE(136823), t212980, uint32_t(4)); }); });
(void)({ const Value t212981 = P15_91757; ({ const Value t212982[] = {({ const Value t212983[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4059, undefined, t212983, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t212981, NM(121), SITE(136824), t212982, uint32_t(2)); }); });
(void)({ const Value t212984 = P15_91757; ({ const Value t212985[] = {({ const Value t212986[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4059, undefined, t212986, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t212984, NM(1847), SITE(136825), t212985, uint32_t(4)); }); });
for (Walk t212987(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t212987.next();) { const Value t212988 = listOf(t212987.now()); Value x_91776 = element(t212988, 0.0); Value y_91777 = element(t212988, 1.0);
(void)({ const Value t212989 = P15_91757; ({ const Value t212990[] = {({ const Value t212991[] = {x_91776, y_91777, Value(1.0)}; call(G.ov2_4058, undefined, t212991, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t212989, NM(121), SITE(136826), t212990, uint32_t(2)); }); });
}
(void)({ const Value t212992 = P15_91757; ({ const Value t212993[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t212992, NM(600), SITE(136827), t212993, uint32_t(4)); }); });
return undefined;
}
// bonnet 127435
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91871 = c[0]; 
Value g_91872 = ({ const Value t213896[] = {TX(10997)}; call(G.half2_4054, undefined, t213896, uint32_t(1)); });
(void)({ const Value t213897 = P15_91871; ({ const Value t213898[] = {g_91872}; invoke(t213897, NM(196), SITE(137122), t213898, uint32_t(1)); }); });
(void)({ const Value t213899 = P15_91871; ({ const Value t213900[] = {g_91872, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213899, NM(251), SITE(137123), t213900, uint32_t(4)); }); });
(void)({ const Value t213901 = P15_91871; ({ const Value t213902[] = {g_91872, Value(0.45), TX(2550), Value(0.7)}; invoke(t213901, NM(198), SITE(137124), t213902, uint32_t(4)); }); });
(void)({ const Value t213903 = P15_91871; ({ const Value t213904[] = {TX(10998), Value(0.35), TX(2550), Value(0.4)}; invoke(t213903, NM(1847), SITE(137125), t213904, uint32_t(4)); }); });
return undefined;
}
// draw 127464
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91879 = c[0]; 
for (Walk t213946(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t213946.next();) { const Value t213947 = listOf(t213946.now()); Value x_91880 = element(t213947, 0.0); Value y_91881 = element(t213947, 1.0);
(void)({ const Value t213948 = P15_91879; ({ const Value t213949[] = {({ const Value t213950[] = {glue({x_91880, TX(1), y_91881, TX(11003)})}; call(G.run4_4057, undefined, t213950, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t213948, NM(1847), SITE(137142), t213949, uint32_t(4)); }); });
}
(void)({ const Value t213951[] = {P15_91879, ({ const Value t213952[] = {TX(11004)}; call(G.run4_4057, undefined, t213952, uint32_t(1)); }), Value(2.8), TX(2576)}; call(G.tube6_4080, undefined, t213951, uint32_t(4)); });
(void)({ const Value t213953 = P15_91879; ({ const Value t213954[] = {TX(11005), Value(2.0), TX(1477), Value(0.8)}; invoke(t213953, NM(198), SITE(137143), t213954, uint32_t(4)); }); });
(void)({ const Value t213955 = P15_91879; ({ const Value t213956[] = {TX(11005), Value(1.5), TX(2576), Value(1.0)}; invoke(t213955, NM(198), SITE(137144), t213956, uint32_t(4)); }); });
(void)({ const Value t213957[] = {P15_91879, ({ const Value t213958[] = {TX(11006)}; call(G.run4_4057, undefined, t213958, uint32_t(1)); }), Value(1.2), TX(2576), Value(0.4)}; call(G.tube6_4080, undefined, t213957, uint32_t(5)); });
(void)({ const Value t213959 = P15_91879; ({ const Value t213960[] = {({ const Value t213961[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4059, undefined, t213961, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213959, NM(121), SITE(137145), t213960, uint32_t(2)); }); });
(void)({ const Value t213962 = P15_91879; ({ const Value t213963[] = {({ const Value t213964[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_4058, undefined, t213964, uint32_t(3)); }), TX(45)}; invoke(t213962, NM(121), SITE(137146), t213963, uint32_t(2)); }); });
(void)({ const Value t213965[] = {P15_91879, TX(11007), Value(5.2), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213965, uint32_t(5)); });
{ double x_91882 = 41.0;
for (; (x_91882 < 57.0); (void)(x_91882 = (x_91882 + 2.0))) {
(void)({ const Value t213967 = P15_91879; ({ const Value t213968[] = {glue({TX(1694), Value(x_91882), TX(1), ({ const Value t213969[] = {Value((6.2 - ((x_91882 - 39.0) * 0.21)))}; call(G.R_4050, undefined, t213969, uint32_t(1)); }), TX(11008)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t213967, NM(1847), SITE(137147), t213968, uint32_t(4)); }); });
} }
return undefined;
}
// draw 128041
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92049 = c[0]; 
Value o_92050 = ({ const Value t214867[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t214867, uint32_t(3)); });
(void)({ const Value t214868 = P15_92049; ({ const Value t214869[] = {o_92050, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t214868, NM(198), SITE(137490), t214869, uint32_t(4)); }); });
(void)({ const Value t214870 = P15_92049; ({ const Value t214871[] = {({ const Value t214872[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4107, undefined, t214872, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t214870, NM(198), SITE(137491), t214871, uint32_t(4)); }); });
(void)({ const Value t214873 = P15_92049; ({ const Value t214874[] = {({ const Value t214875[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4107, undefined, t214875, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t214873, NM(198), SITE(137492), t214874, uint32_t(4)); }); });
(void)({ const Value t214876 = P15_92049; ({ const Value t214877[] = {TX(11184), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214876, NM(121), SITE(137493), t214877, uint32_t(2)); }); });
(void)({ const Value t214878 = P15_92049; ({ const Value t214879[] = {TX(11185), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t214878, NM(196), SITE(137494), t214879, uint32_t(2)); }); });
Value H6_92051 = TX(11186);
(void)({ const Value t214880 = P15_92049; ({ const Value t214881[] = {H6_92051, TX(2555)}; invoke(t214880, NM(196), SITE(137495), t214881, uint32_t(2)); }); });
(void)({ const Value t214882 = P15_92049; ({ const Value t214883[] = {H6_92051, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t214882, NM(251), SITE(137496), t214883, uint32_t(4)); }); });
(void)({ const Value t214884 = P15_92049; ({ const Value t214885[] = {H6_92051, Value(0.4), TX(1477), Value(0.8)}; invoke(t214884, NM(198), SITE(137497), t214885, uint32_t(4)); }); });
(void)({ const Value t214886 = P15_92049; ({ const Value t214887[] = {({ const Value t214888[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4107, undefined, t214888, uint32_t(3)); }), TX(1477)}; invoke(t214886, NM(196), SITE(137498), t214887, uint32_t(2)); }); });
(void)({ const Value t214889 = P15_92049; ({ const Value t214890[] = {({ const Value t214891[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4107, undefined, t214891, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.7)}; invoke(t214889, NM(198), SITE(137499), t214890, uint32_t(4)); }); });
return undefined;
}
// dash 128962
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92227 = c[0]; 
(void)({ const Value t216436 = P15_92227; ({ const Value t216437[] = {TX(11547), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t216436, NM(196), SITE(138123), t216437, uint32_t(2)); }); });
(void)({ const Value t216438 = P15_92227; ({ const Value t216439[] = {TX(11548), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t216438, NM(251), SITE(138124), t216439, uint32_t(4)); }); });
Value H6_92228 = TX(11549);
(void)({ const Value t216440 = P15_92227; ({ const Value t216441[] = {H6_92228, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t216440, NM(196), SITE(138125), t216441, uint32_t(2)); }); });
(void)({ const Value t216442 = P15_92227; ({ const Value t216443[] = {H6_92228, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t216442, NM(251), SITE(138126), t216443, uint32_t(4)); }); });
(void)({ const Value t216444 = P15_92227; ({ const Value t216445[] = {H6_92228, Value(0.4), TX(1477), Value(0.7)}; invoke(t216444, NM(198), SITE(138127), t216445, uint32_t(4)); }); });
(void)({ const Value t216446 = P15_92227; ({ const Value t216447[] = {TX(11550), TX(1477)}; invoke(t216446, NM(196), SITE(138128), t216447, uint32_t(2)); }); });
(void)({ const Value t216448 = P15_92227; ({ const Value t216449[] = {TX(11551), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t216448, NM(198), SITE(138129), t216449, uint32_t(4)); }); });
(void)({ const Value t216450 = P15_92227; ({ const Value t216451[] = {({ const Value t216452[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4107, undefined, t216452, uint32_t(3)); }), TX(45)}; invoke(t216450, NM(196), SITE(138130), t216451, uint32_t(2)); }); });
(void)({ const Value t216453 = P15_92227; ({ const Value t216454[] = {({ const Value t216455[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4107, undefined, t216455, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t216453, NM(198), SITE(138131), t216454, uint32_t(4)); }); });
for (Walk t216456(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t216456.next();) { const Value t216457 = listOf(t216456.now()); Value x_92229 = element(t216457, 0.0); Value y_92230 = element(t216457, 1.0); Value r_92231 = element(t216457, 2.0);
{
(void)({ const Value t216458 = P15_92227; ({ const Value t216459[] = {({ const Value t216460[] = {x_92229, y_92230, r_92231}; call(G.ell_4107, undefined, t216460, uint32_t(3)); }), TX(1477)}; invoke(t216458, NM(196), SITE(138132), t216459, uint32_t(2)); }); });
(void)({ const Value t216461 = P15_92227; ({ const Value t216462[] = {({ const Value t216463[] = {x_92229, y_92230, r_92231}; call(G.ell_4107, undefined, t216463, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.8)}; invoke(t216461, NM(198), SITE(138133), t216462, uint32_t(4)); }); });
(void)({ const Value t216464 = P15_92227; ({ const Value t216465[] = {glue({TX(1694), x_92229, TX(1), y_92230, TX(2552), Value((num(r_92231) - 0.5))}), Value(0.4), TX(2594), Value(0.7)}; invoke(t216464, NM(198), SITE(138134), t216465, uint32_t(4)); }); });
}
}
for (Walk t216466(listed({Value((-19.4)), Value((-21.4))})); t216466.next();) { Value y_92232 = t216466.now();
(void)({ const Value t216467 = P15_92227; ({ const Value t216468[] = {({ const Value t216469[] = {Value((-24.0)), y_92232, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4108, undefined, t216469, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216467, NM(196), SITE(138135), t216468, uint32_t(3)); }); });
}
(void)({ const Value t216470[] = {P15_92227, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4134, undefined, t216470, uint32_t(6)); });
(void)({ const Value t216471 = P15_92227; ({ const Value t216472[] = {TX(11552), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t216471, NM(196), SITE(138136), t216472, uint32_t(2)); }); });
(void)({ const Value t216473 = P15_92227; ({ const Value t216474[] = {TX(11553), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t216473, NM(198), SITE(138137), t216474, uint32_t(4)); }); });
(void)({ const Value t216475[] = {P15_92227, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4134, undefined, t216475, uint32_t(6)); });
(void)({ const Value t216476[] = {P15_92227, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4134, undefined, t216476, uint32_t(6)); });
(void)({ const Value t216477 = P15_92227; ({ const Value t216478[] = {({ const Value t216479[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4108, undefined, t216479, uint32_t(5)); }), TX(1477)}; invoke(t216477, NM(196), SITE(138138), t216478, uint32_t(2)); }); });
(void)({ const Value t216480 = P15_92227; ({ const Value t216481[] = {TX(11554), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t216480, NM(198), SITE(138139), t216481, uint32_t(4)); }); });
(void)({ const Value t216482 = P15_92227; ({ const Value t216483[] = {TX(11555), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t216482, NM(198), SITE(138140), t216483, uint32_t(4)); }); });
for (Walk t216484(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t216484.next();) { Value x_92233 = t216484.now();
(void)({ const Value t216485 = P15_92227; ({ const Value t216486[] = {({ const Value t216487[] = {x_92233, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4108, undefined, t216487, uint32_t(5)); }), TX(2555)}; invoke(t216485, NM(196), SITE(138141), t216486, uint32_t(2)); }); });
}
(void)({ const Value t216488 = P15_92227; ({ const Value t216489[] = {({ const Value t216490[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4108, undefined, t216490, uint32_t(5)); }), TX(1477)}; invoke(t216488, NM(196), SITE(138142), t216489, uint32_t(2)); }); });
(void)({ const Value t216491 = P15_92227; ({ const Value t216492[] = {({ const Value t216493[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4108, undefined, t216493, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t216491, NM(196), SITE(138143), t216492, uint32_t(3)); }); });
for (Walk t216494(listed({Value(36.0), Value(58.0)})); t216494.next();) { Value x_92234 = t216494.now();
(void)({ const Value t216495 = P15_92227; ({ const Value t216496[] = {({ const Value t216497[] = {x_92234, Value((-45.0)), Value(1.8)}; call(G.ell_4107, undefined, t216497, uint32_t(3)); }), TX(2555)}; invoke(t216495, NM(196), SITE(138144), t216496, uint32_t(2)); }); });
}
for (Walk t216498(listed({Value(36.0), Value(58.0)})); t216498.next();) { Value x_92235 = t216498.now();
(void)({ const Value t216499 = P15_92227; ({ const Value t216500[] = {({ const Value t216501[] = {x_92235, Value((-45.0)), Value(1.8)}; call(G.ell_4107, undefined, t216501, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.8)}; invoke(t216499, NM(198), SITE(138145), t216500, uint32_t(4)); }); });
}
(void)({ const Value t216502 = P15_92227; ({ const Value t216503[] = {({ const Value t216504[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4108, undefined, t216504, uint32_t(5)); }), TX(1477)}; invoke(t216502, NM(196), SITE(138146), t216503, uint32_t(2)); }); });
(void)({ const Value t216505 = P15_92227; ({ const Value t216506[] = {TX(11556), Value(0.6), TX(2577), Value(0.8)}; invoke(t216505, NM(198), SITE(138147), t216506, uint32_t(4)); }); });
(void)({ const Value t216507 = P15_92227; ({ const Value t216508[] = {TX(11557), Value(0.5), TX(1477), Value(0.6)}; invoke(t216507, NM(198), SITE(138148), t216508, uint32_t(4)); }); });
(void)({ const Value t216509[] = {P15_92227, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4113, undefined, t216509, uint32_t(5)); });
return undefined;
}
// bonnet 129870
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92501 = c[0]; 
Value mid5_92502 = TX(11845); Value wl_92503 = TX(11846); Value wr_92504 = TX(11847);
(void)({ const Value t218068 = P15_92501; ({ const Value t218069[] = {mid5_92502, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218068, NM(251), SITE(138750), t218069, uint32_t(4)); }); });
(void)({ const Value t218070 = P15_92501; ({ const Value t218071[] = {TX(11848), Value(0.4), TX(2550), Value(0.4)}; invoke(t218070, NM(198), SITE(138751), t218071, uint32_t(4)); }); });
for (Walk t218072(listed({wl_92503, wr_92504})); t218072.next();) { Value d_92505 = t218072.now();
{
(void)({ const Value t218073 = P15_92501; ({ const Value t218074[] = {d_92505, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218073, NM(251), SITE(138752), t218074, uint32_t(4)); }); });
(void)({ const Value t218075 = P15_92501; ({ const Value t218076[] = {d_92505, Value(0.4), TX(2550), Value(0.5)}; invoke(t218075, NM(198), SITE(138753), t218076, uint32_t(4)); }); });
}
}
(void)({ const Value t218077 = P15_92501; ({ const Value t218078[] = {TX(11849), Value(0.7), TX(2576), Value(0.9)}; invoke(t218077, NM(198), SITE(138754), t218078, uint32_t(4)); }); });
(void)({ const Value t218079 = P15_92501; ({ const Value t218080[] = {TX(11850), Value(0.7), TX(2576), Value(0.9)}; invoke(t218079, NM(198), SITE(138755), t218080, uint32_t(4)); }); });
(void)({ const Value t218081 = P15_92501; ({ const Value t218082[] = {({ const Value t218083[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4140, undefined, t218083, uint32_t(4)); }), TX(1476)}; invoke(t218081, NM(196), SITE(138756), t218082, uint32_t(2)); }); });
(void)({ const Value t218084 = P15_92501; ({ const Value t218085[] = {({ const Value t218086[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4140, undefined, t218086, uint32_t(4)); }), TX(1476)}; invoke(t218084, NM(196), SITE(138757), t218085, uint32_t(2)); }); });
return undefined;
}
// draw 130410
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92635 = c[0]; 
Value d_92636 = TX(12029);
(void)({ const Value t218989 = P15_92635; ({ const Value t218990[] = {d_92636, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t218989, NM(196), SITE(139109), t218990, uint32_t(2)); }); });
(void)({ const Value t218991 = P15_92635; ({ const Value t218992[] = {d_92636, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t218991, NM(251), SITE(139110), t218992, uint32_t(4)); }); });
(void)({ const Value t218993 = P15_92635; ({ const Value t218994[] = {d_92636, Value(0.45), TX(1477), Value(0.8)}; invoke(t218993, NM(198), SITE(139111), t218994, uint32_t(4)); }); });
(void)({ const Value t218995[] = {P15_92635, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4150, undefined, t218995, uint32_t(5)); });
Value p_92637 = TX(12030);
(void)({ const Value t218996 = P15_92635; ({ const Value t218997[] = {p_92637, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t218996, NM(196), SITE(139112), t218997, uint32_t(2)); }); });
(void)({ const Value t218998 = P15_92635; ({ const Value t218999[] = {p_92637, Value(0.35), TX(1477), Value(0.8)}; invoke(t218998, NM(198), SITE(139113), t218999, uint32_t(4)); }); });
{ double i_92638 = (-3.0);
for (; (i_92638 < 4.0); (i_92638 = (i_92638 + 1.0))) {
(void)({ const Value t219001 = P15_92635; ({ const Value t219002[] = {glue({TX(1694), Value(((-2.6) + (i_92638 * 0.3))), TX(1), Value((i_92638 * 0.9)), TX(2547), Value((4.0 - (std::fabs(i_92638) * 0.4))), TX(1), Value(((i_92638 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t219001, NM(198), SITE(139114), t219002, uint32_t(4)); }); });
} }
return undefined;
}
// q2 132335
Value f15765(Value p_93172, Value s2_93169) { 
return ({ const Value t222358 = p_93172; ({ const Value t222359[] = {Value(function(w15766, "", 1, {s2_93169}, 2))}; invoke(t222358, NM(16), SITE(140435), t222359, uint32_t(1)); }); });
}
// draw 134902
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93984 = c[0]; Value L3_93985 = c[1]; Value X_93986 = c[2]; 
const Value t227102 = listOf(({ const Value t227101[] = {P15_93984, L3_93985, X_93986, made(SHAPE(2135), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4228, undefined, t227101, uint32_t(4)); })); Value x_93987 = element(t227102, 0.0); Value y_93988 = element(t227102, 1.0); Value d_93989 = ({ const Value t227103[] = {Value((num(x_93987) * 0.2)), Value(0.0), Value((num(x_93987) * 0.05)), Value((num(L3_93985) * 0.72)), Value(3.0)}; call(G.between4_4239, undefined, t227103, uint32_t(5)); });
(void)({ const Value t227104[] = {P15_93984, d_93989, Value(0.0), Value((num(L3_93985) * 0.72)), Value(0.16)}; call(G.raise_4231, undefined, t227104, uint32_t(5)); });
(void)({ const Value t227105[] = {P15_93984, ({ const Value t227106[] = {Value((num(x_93987) * 0.2)), Value(0.0), Value((num(x_93987) * 0.05)), Value((num(L3_93985) * 0.72)), Value(3.0)}; call(G.two7_4237, undefined, t227106, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4230, undefined, t227105, uint32_t(4)); });
(void)({ const Value t227107[] = {P15_93984, ({ const Value t227108[] = {Value((num(x_93987) * 0.24)), Value(0.0), Value((num(x_93987) * 0.08)), Value((num(L3_93985) * 0.72)), Value(3.0)}; call(G.two7_4237, undefined, t227108, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4227, undefined, t227107, uint32_t(4)); });
(void)({ const Value t227109[] = {P15_93984, Value((num(x_93987) * 1.0)), Value((num(x_93987) * 0.92)), Value(0.0), add(L3_93985, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2131), {Value(5.0)})}; call(G.wing2_4226, undefined, t227109, uint32_t(8)); });
(void)({ const Value t227110[] = {P15_93984, Value((num(x_93987) * 0.22)), Value((num(x_93987) * 0.08)), Value(0.0), Value((num(L3_93985) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2153), {Value(3.0), Value(24.0)})}; call(G.swell_4225, undefined, t227110, uint32_t(8)); });
(void)({ const Value t227111[] = {P15_93984, ({ const Value t227112[] = {Value((num(x_93987) * 0.7)), Value((num(L3_93985) * 0.04)), Value((num(x_93987) * 0.56)), Value((num(L3_93985) * 0.7)), Value(6.0)}; call(G.two7_4237, undefined, t227112, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4230, undefined, t227111, uint32_t(4)); });
(void)({ const Value t227113[] = {P15_93984, Value((num(x_93987) * 0.47)), Value((num(L3_93985) * 0.07)), Value((num(L3_93985) * 0.21)), Value((num(x_93987) * 0.115)), Value(9.0)}; call(G.slits_4233, undefined, t227113, uint32_t(6)); });
return undefined;
}
// function 135169
Value w15932(const Call& c) { (void)c;   const Value b_94147 = c.fn->held_()[0];  Value v_94148 = c[0]; Value i_94149 = c[1]; 
return Value((num(v_94148) - num(element(b_94147, i_94149))));
}
// beat 136035
Value w16058(const Call& c) { (void)c;     Value q2_94574 = c[0]; 
return Value(({ double t228443 = (less(get(q2_94574, NM(1861), SITE(142935)), Value(260.0), 1) ? 1.0 : (less(get(q2_94574, NM(1861), SITE(142934)), Value(110.0), 1) ? 2.0 : (less(get(q2_94574, NM(1861), SITE(142933)), Value(45.0), 1) ? 3.0 : 6.0))); (t228443 * (truthy(get(q2_94574, NM(975), SITE(142936))) ? 2.0 : 1.0)); }));
}
// one9 136390
Value f16104(Value q2_94842, Value i_94843, Box* was_94840, Value gl_94838, Value O2_94837) { 
if (({ Value t228976 = was_94840->v; !equal(t228976, get(i_94843, NM(147), SITE(143396))); })) {
(void)({ const Value t228977 = gl_94838; ({ const Value t228978[] = {(was_94840->v = get(i_94843, NM(147), SITE(143397)))}; invoke(t228977, NM(946), SITE(143398), t228978, uint32_t(1)); }); });
}
(void)({ const Value t228979 = gl_94838; ({ const Value t228980[] = {TX(351), ({ const Value t228981[] = {q2_94842}; call(O2_94837, undefined, t228981, uint32_t(1)); })}; invoke(t228979, NM(194), SITE(143399), t228980, uint32_t(2)); }); });
(void)({ const Value t228982 = gl_94838; ({ const Value t228983[] = {get(i_94843, NM(250), SITE(143400))}; invoke(t228982, NM(322), SITE(143401), t228983, uint32_t(1)); }); });
return undefined;
}
// shows 137642
Value w16176(const Call& c) { (void)c;     Value q2_95368 = c[0]; Value A3_95369 = c[1]; 
Value o_95370 = get(q2_95368, NM(137), SITE(144490)); Value e_95371 = get(A3_95369, NM(832), SITE(144491)); Value a2_95372 = get(q2_95368, NM(120), SITE(144492)); double back5_95373 = ({ double t230338 = (({ Value t230336 = element(e_95371, 0.0); (num(t230336) - num(get(q2_95368, NM(7), SITE(144493)))); }) * (-std::sin(num(a2_95372)))); (t230338 + (({ Value t230337 = element(e_95371, 2.0); (num(t230337) - num(get(q2_95368, NM(133), SITE(144494)))); }) * std::cos(num(a2_95372)))); });
return Value(((back5_95373 > (((-num(get(get(q2_95368, NM(236), SITE(144495)), NM(58), SITE(144496)))) / 2.0) - 0.5)) && (!truthy(o_95370) || ({ Value t230346 = get(q2_95368, NM(140), SITE(144497)); equal(t230346, Value((num(({ const Value t230345 = ({ Value t230340; t230340 = ({ const Value t230344 = ({ const Value t230343 = ({ const Value t230341 = get(get(A3_95369, NM(1718), SITE(144498)), NM(1417), SITE(144499)); ({ const Value t230342[] = {element(get(o_95370, NM(3367), SITE(144500)), 0.0)}; invoke(t230341, NM(191), SITE(144501), t230342, uint32_t(1)); }); }); if (t230343.none()) goto L230339; get(t230343, NM(560), SITE(144502)); }); if (t230344.none()) goto L230339; lengthOf(t230344, SITE(144503)); }); L230339: t230340; }); truthy(t230345) ? t230345 : Value(1.0); })) - 1.0))); }))));
}
// function 139477
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96430 = c.fn->held_()[0];  const Value t233323 = listOf(c[0]); Value b_96432 = element(t233323, 0.0); Value h4_96433 = element(t233323, 1.0); 
return element(({ const Value t233324 = self; ({ const Value t233325[] = {b_96432, h4_96433, o_96430}; invoke(t233324, NM(53), SITE(147104), t233325, uint32_t(3)); }); }), 1.0);
}
// door 139936
Value w16410(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96687 = c[0]; 
(void)({ const Value t234040 = D10_96687; ({ const Value t234041[] = {TX(13619), Value(0.5), TX(1477), Value(0.7)}; invoke(t234040, NM(198), SITE(147487), t234041, uint32_t(4)); }); });
Value I2_96688 = TX(13620);
(void)({ const Value t234042 = D10_96687; ({ const Value t234043[] = {I2_96688, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t234042, NM(196), SITE(147488), t234043, uint32_t(2)); }); });
(void)({ const Value t234044 = D10_96687; ({ const Value t234045[] = {I2_96688, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234044, NM(251), SITE(147489), t234045, uint32_t(2)); }); });
(void)({ const Value t234046 = D10_96687; ({ const Value t234047[] = {I2_96688, Value(0.4), TX(1477), Value(0.7)}; invoke(t234046, NM(47), SITE(147490), t234047, uint32_t(4)); }); });
(void)({ const Value t234048[] = {D10_96687, Value(5.0), Value(10.0)}; call(G.opener_4434, undefined, t234048, uint32_t(3)); });
(void)({ const Value t234049 = D10_96687; ({ const Value t234050[] = {TX(13621), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t234049, NM(196), SITE(147491), t234050, uint32_t(4)); }); });
(void)({ const Value t234051 = D10_96687; ({ const Value t234052[] = {TX(13622), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t234051, NM(198), SITE(147492), t234052, uint32_t(5)); }); });
(void)({ const Value t234053 = D10_96687; ({ const Value t234054[] = {({ const Value t234055 = D10_96687; ({ const Value t234056[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t234055, NM(107), SITE(147493), t234056, uint32_t(5)); }); }), TX(1477), Value(0.8), Value(5.4)}; invoke(t234053, NM(196), SITE(147494), t234054, uint32_t(4)); }); });
(void)({ const Value t234057[] = {D10_96687, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4433, undefined, t234057, uint32_t(4)); });
return undefined;
}
// function 141676
Value w16545(const Call& c) { (void)c;     Value v_97212 = c[0]; 
return Value((num(v_97212) * 0.4));
}
// settles 143149
Value w16657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_97656 = c[0]; Value h4_97657 = c[1]; 
return Value((((less(h4_97657, Value(0.35), 1) && (std::sin(((num(kmh_97656) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t237400 = listed({TX(1279), TX(3931), TX(134)}); ({ const Value t237401[] = {get(self, NM(56), SITE(149751))}; invoke(t237400, NM(292), SITE(149752), t237401, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_97656) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_97657)))) : (-1.0)));
}
// warm14 145505
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value worker_98941 = c[0]; 
(void)({ const Value t241098 = G.GL2_4327; invoke(t241098, NM(526), SITE(152899), nullptr, uint32_t(0)); });
if (truthy(worker_98941)) {
(void)call(G.warm13_4270, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// close3 145821
Value w16856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t241563 = false; set(self, NM(2213), Value(t241563), SITE(153428)); t241563; });
(void)({ Value t241565; t241565 = ({ const Value t241566 = get(self, NM(1500), SITE(153429)); if (t241566.none()) goto L241564; invoke(t241566, NM(75), SITE(153430), nullptr, uint32_t(0)); }); L241564: t241565; });
(void)({ const Value t241567 = null; set(self, NM(1500), t241567, SITE(153431)); t241567; });
(void)({ const Value t241568 = null; set(self, NM(115), t241568, SITE(153432)); t241568; });
return undefined;
}
// worry 147253
Value w17004(const Call& c) { (void)c;     Value c2_99620 = c[0]; 
return ({ const Value t243317 = get(get(c2_99620, NM(966), SITE(155192)), NM(883), SITE(155193)); !truthy(t243317) ? t243317 : Value(less(get(c2_99620, NM(2193), SITE(155194)), Value(0.0), 1)); });
}
// function 147641
Value w17030(const Call& c) { (void)c;     Value p_99677 = c[0]; 
return Value(!equal(get(p_99677, NM(3670), SITE(155590)), Value(2.0)));
}
// tick 147717
Value w17037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99693 = c[0]; Value dt_99694 = c[1]; Value t243861 = c[2]; if (t243861.undef()) t243861 = null; Value gap3_99695 = t243861; 
Value wall5_99696 = (truthy(get(self, NM(356), SITE(155695))) ? ({ const Value t243862 = self; invoke(t243862, NM(356), SITE(155692), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1058)))), TX(0)) ? ({ const Value t243863 = global(NM(1058), SITE(155693)); invoke(t243863, NM(966), SITE(155694), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t243865 = ({ const Value t243864 = get(self, NM(1154), SITE(155696)); !truthy(t243864) ? t243864 : Value(((num(wall5_99696) - num(get(self, NM(1154), SITE(155697)))) > 1500.0)); }); !truthy(t243865) ? t243865 : Value(!truthy(get(self, NM(1969), SITE(155698)))); }))) {
(void)({ const Value t243866 = self; invoke(t243866, NM(2425), SITE(155699), nullptr, uint32_t(0)); });
}
(void)({ const Value t243867 = wall5_99696; set(self, NM(1154), t243867, SITE(155700)); t243867; });
(void)({ const Value t243868 = self; const Value t243870 = get(t243868, NM(147), SITE(155701)); const Value t243871 = add(t243870, dt_99694); set(t243868, NM(147), t243871, SITE(155702)); t243871; });
if (!truthy(({ const Value t243872 = self; invoke(t243872, NM(3653), SITE(155703), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_99697 = get(self, NM(966), SITE(155704)); Value here3_99698 = ({ const Value t243873 = self; invoke(t243873, NM(145), SITE(155705), nullptr, uint32_t(0)); }); double ph_99699 = Jround(num(({ const Value t243874 = get(t_99693, NM(1799), SITE(155706)); truthy(t243874) ? t243874 : Value(0.0); })));
{ Value i_99700 = lengthOf(get(self, NM(1382), SITE(155707)), SITE(155708));
for (; truthy(({ const double t243876 = num(i_99700); i_99700 = Value((t243876 - 1.0)); t243876; })); ) {
if (({ Value t243878 = get(({ Value t243877 = get(self, NM(1382), SITE(155709)); element(t243877, i_99700); }), NM(522), SITE(155710)); less(t243878, get(self, NM(147), SITE(155711)), 2); })) {
(void)({ const Value t243879 = get(self, NM(1382), SITE(155712)); ({ const Value t243880[] = {i_99700, Value(1.0)}; invoke(t243879, NM(333), SITE(155713), t243880, uint32_t(2)); }); });
}
} }
if (truthy(here3_99698)) {
(void)({ const Value t243881 = self; ({ const Value t243882[] = {t_99693, dt_99694, gap3_99695, Value(ph_99699), n3_99697}; invoke(t243881, NM(3517), SITE(155714), t243882, uint32_t(5)); }); });
}
(void)({ const double t243883 = ph_99699; set(self, NM(2690), Value(t243883), SITE(155715)); t243883; });
(void)({ const Value t243884 = self; ({ const Value t243885[] = {t_99693, dt_99694, Value(ph_99699)}; invoke(t243884, NM(3677), SITE(155716), t243885, uint32_t(3)); }); });
{ Value i_99701 = lengthOf(get(self, NM(463), SITE(155717)), SITE(155718));
for (; truthy(({ const double t243887 = num(i_99701); i_99701 = Value((t243887 - 1.0)); t243887; })); ) {
if (({ Value t243889 = get(({ Value t243888 = get(self, NM(463), SITE(155719)); element(t243888, i_99701); }), NM(53), SITE(155720)); less(t243889, get(self, NM(147), SITE(155721)), 2); })) {
(void)({ const Value t243890 = self; ({ const Value t243891[] = {element(({ const Value t243892 = get(self, NM(463), SITE(155722)); ({ const Value t243893[] = {i_99701, Value(1.0)}; invoke(t243892, NM(333), SITE(155723), t243893, uint32_t(2)); }); }), 0.0)}; invoke(t243890, NM(959), SITE(155724), t243891, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(197), SITE(155725)))) {
(void)({ const Value t243894 = self; ({ const Value t243895[] = {t_99693, dt_99694}; invoke(t243894, NM(615), SITE(155726), t243895, uint32_t(2)); }); });
}
(void)({ const Value t243896 = self; ({ const Value t243897[] = {dt_99694}; invoke(t243896, NM(3678), SITE(155727), t243897, uint32_t(1)); }); });
return undefined;
}
// function 147918
Value w17061(const Call& c) { (void)c;   const Value c2_99786 = c.fn->held_()[0];  Value x_99791 = c[0]; 
return Value(!equal(x_99791, get(c2_99786, NM(49), SITE(156025))));
}
// function 148292
Value w17116(const Call& c) { (void)c;     Value e_99959 = c[0]; 
return Value(({ double t244868 = (({ double t244867 = ({ Value t244864 = ({ const Value t244860 = e_99959; ({ const Value t244861[] = {TX(1902), TX(1849), TX(61)}; invoke(t244860, NM(53), SITE(156662), t244861, uint32_t(3)); }); }); (num(t244864) * num(({ const Value t244862 = e_99959; ({ const Value t244863[] = {Value((-4.0)), Value(2.0)}; invoke(t244862, NM(394), SITE(156663), t244863, uint32_t(2)); }); }))); }); (t244867 * num(add(({ const Value t244865 = e_99959; ({ const Value t244866[] = {Value(60.0), Value(200.0)}; invoke(t244865, NM(411), SITE(156664), t244866, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t244868 * double(less(get(e_99959, NM(197), SITE(156665)), Value(2000.0), 0))); }));
}
// function 148299
Value w17123(const Call& c) { (void)c;     Value e_99966 = c[0]; 
return Value((({ double t244931 = ({ Value t244928 = ({ Value t244925 = ({ const Value t244921 = e_99966; ({ const Value t244922[] = {TX(56)}; invoke(t244921, NM(53), SITE(156690), t244922, uint32_t(1)); }); }); add(t244925, Value((0.5 * num(({ const Value t244923 = e_99966; ({ const Value t244924[] = {Value(700.0)}; invoke(t244923, NM(212), SITE(156691), t244924, uint32_t(1)); }); }))))); }); (num(t244928) * num(({ const Value t244926 = e_99966; ({ const Value t244927[] = {Value((-3.0)), Value(2.0)}; invoke(t244926, NM(394), SITE(156692), t244927, uint32_t(2)); }); }))); }); (t244931 * num(({ const Value t244929 = e_99966; ({ const Value t244930[] = {Value(45.0), Value(265.0)}; invoke(t244929, NM(411), SITE(156693), t244930, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148346
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value e_100010 = c[0]; 
return Value(({ double t245296 = ({ double t245295 = ({ double t245292 = ({ Value t245290 = ({ const Value t245287 = e_100010; ({ const Value t245288[] = {TX(56), TX(2089)}; invoke(t245287, NM(53), SITE(156877), t245288, uint32_t(2)); }); }); (num(t245290) * (truthy(({ const Value t245289[] = {e_100010, TX(2097), TX(58), TX(14131)}; call(G.at13_4690, undefined, t245289, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t245292 * num(({ Value t245291 = get(e_100010, NM(341), SITE(156878)); add(t245291, Value((0.5 * num(get(e_100010, NM(3725), SITE(156879)))))); }))); }); (t245295 * num(({ const Value t245293 = e_100010; ({ const Value t245294[] = {Value(60.0), Value(270.0)}; invoke(t245293, NM(411), SITE(156880), t245294, uint32_t(2)); }); }))); }); (t245296 * (truthy(get(e_100010, NM(1351), SITE(156881))) ? 1.5 : 0.5)); }));
}
// function 148373
Value w17193(const Call& c) { Globals& G = *now_; (void)c;     Value e_100036 = c[0]; 
return Value((({ double t245459 = ({ Value t245456 = ({ Value t245453 = ({ const Value t245451[] = {e_100036, TX(1950), TX(14134), TX(8066), TX(14136)}; call(G.at13_4690, undefined, t245451, uint32_t(5)); }); add(t245453, Value((0.5 * num(({ const Value t245452[] = {e_100036, TX(14135), TX(56)}; call(G.at13_4690, undefined, t245452, uint32_t(3)); }))))); }); (num(t245456) * num(({ const Value t245454 = e_100036; ({ const Value t245455[] = {Value((-1.0)), Value(4.0)}; invoke(t245454, NM(394), SITE(156950), t245455, uint32_t(2)); }); }))); }); (t245459 * num(({ const Value t245457 = e_100036; ({ const Value t245458[] = {Value(235.0), Value(95.0)}; invoke(t245457, NM(411), SITE(156951), t245458, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148472
Value w17284(const Call& c) { (void)c;     Value e_100127 = c[0]; 
return Value((((equal(get(e_100127, NM(435), SITE(157265)), TX(178)) || equal(get(e_100127, NM(435), SITE(157266)), TX(1464))) || equal(get(e_100127, NM(435), SITE(157267)), TX(1834))) ? 0.8 : 0.0));
}
// year 148811
Value w17490(const Call& c) { Globals& G = *now_; (void)c;   const double doy_100348 = num(c.fn->held_()[0]);  Value a3_100362 = c[0]; Value b_100363 = c[1]; Value t247501 = c[2]; if (t247501.undef()) t247501 = Value(14.0); Value f3_100364 = t247501; 
double n3_100365 = 365.0; double d_100366 = Jmod(((doy_100348 - num(a3_100362)) + n3_100365), n3_100365); double L3_100367 = Jmod(((num(b_100363) - num(a3_100362)) + n3_100365), n3_100365);
return ((d_100366 <= L3_100367) ? Value(1.0) : ({ const Value t247502[] = {Value((1.0 - (Jmin((d_100366 - L3_100367), (n3_100365 - d_100366)) / num(f3_100364))))}; call(G.lim4_4709, undefined, t247502, uint32_t(1)); }));
}
// thunder 149102
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t248072 = c[0]; if (t248072.undef()) t248072 = Value(0.0); Value wait_100515 = t248072; 
(void)({ const Value t248073 = get(self, NM(2002), SITE(158593)); ({ const Value t248074[] = {made(SHAPE(2346), {add(get(self, NM(147), SITE(158594)), wait_100515), Value(function(w17533, "do", 0, {self}, 2))})}; invoke(t248073, NM(2), SITE(158595), t248074, uint32_t(1)); }); });
return undefined;
}
// spread 149251
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_100601 = get(self, NM(231), SITE(158817)); Value S37_100602 = ({ const Value t248327 = construct(global(NM(472), SITE(158818)), nullptr, uint32_t(0)); set(self, NM(1154), t248327, SITE(158819)); t248327; }); Value wind_100603 = ({ const Value t248328[] = {get(e_100601, NM(288), SITE(158820)), Value(1.8), Value(5.0)}; call(G.up4_4710, undefined, t248328, uint32_t(3)); });
for (Walk t248329(get(self, NM(3728), SITE(158821))); t248329.next();) { const Value t248330 = listOf(t248329.now()); Value id_100606 = element(t248330, 0.0);
if (truthy(({ const Value t248331 = regex(TX(14184), ""); ({ const Value t248332[] = {id_100606}; invoke(t248331, NM(225), SITE(158822), t248332, uint32_t(1)); }); }))) {
(void)({ const Value t248333 = S37_100602; ({ const Value t248334[] = {id_100606}; invoke(t248333, NM(247), SITE(158823), t248334, uint32_t(1)); }); });
}
}
for (Walk t248335(get(self, NM(473), SITE(158824))); t248335.next();) { Value i_100607 = t248335.now();
{
double d_100608 = ({ double t248337 = ({ Value t248336 = get(i_100607, NM(77), SITE(158825)); (num(t248336) - num(get(self, NM(1798), SITE(158826)))); }); Jhypot(t248337, num(get(i_100607, NM(133), SITE(158827)))); }); Value id_100609 = ({ Value t248338 = get(i_100607, NM(110), SITE(158828)); add(t248338, Value(double(i32(num(get(i_100607, NM(77), SITE(158829)))) | i32(0.0)))); });
if ((d_100608 > 3200.0)) {
continue;
}
{ const Value t248339 = get(i_100607, NM(110), SITE(158830)); int t248340 = -1; if (t248340 < 0 && equal(t248339, TX(1828))) t248340 = 0; if (t248340 < 0 && equal(t248339, TX(7316))) t248340 = 1; if (t248340 < 0 && equal(t248339, TX(14185))) t248340 = 2; if (t248340 < 0 && equal(t248339, TX(14186))) t248340 = 3; if (t248340 < 0 && equal(t248339, TX(14187))) t248340 = 4; if (t248340 < 0 && equal(t248339, TX(8494))) t248340 = 5; if (t248340 < 0 && equal(t248339, TX(14188))) t248340 = 6; if (t248340 < 0 && equal(t248339, TX(14189))) t248340 = 7; if (t248340 < 0 && equal(t248339, TX(6575))) t248340 = 8; if (t248340 < 0 && equal(t248339, TX(14190))) t248340 = 9; if (t248340 < 0 && equal(t248339, TX(7750))) t248340 = 10; if (t248340 < 0 && equal(t248339, TX(14191))) t248340 = 11; if (t248340 < 0 && equal(t248339, TX(7627))) t248340 = 12; if (t248340 < 0 && equal(t248339, TX(14192))) t248340 = 13; if (t248340 < 0 && equal(t248339, TX(208))) t248340 = 14; if (t248340 < 0 && equal(t248339, TX(209))) t248340 = 15; if (t248340 < 0 && equal(t248339, TX(14193))) t248340 = 16; if (t248340 < 0 && equal(t248339, TX(7688))) t248340 = 17; if (t248340 < 0 && equal(t248339, TX(14194))) t248340 = 18; switch (t248340) {
case 0: {
(void)({ const Value t248341 = self; ({ const Value t248342[] = {id_100609, TX(1839), get(i_100607, NM(77), SITE(158831)), get(i_100607, NM(133), SITE(158832)), Value(97.0), Value((num(wind_100603) * double(less(get(e_100601, NM(129), SITE(158833)), Value((-20.0)), 1)))), made(SHAPE(2359), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t248343[] = {get(i_100607, NM(131), SITE(158834)), Value(50.0)}; call(G.hash_228, undefined, t248343, uint32_t(2)); })))))})}; invoke(t248341, NM(3761), SITE(158835), t248342, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t248344 = self; ({ const Value t248345[] = {id_100609, TX(7316), get(i_100607, NM(77), SITE(158836)), get(i_100607, NM(133), SITE(158837)), Value(101.0), Value((less(get(e_100601, NM(129), SITE(158838)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t248344, NM(3761), SITE(158839), t248345, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t248346 = self; ({ const Value t248347[] = {id_100609, TX(3825), get(i_100607, NM(77), SITE(158840)), get(i_100607, NM(133), SITE(158841)), Value(82.0), Value(({ Value t248349 = ({ Value t248348 = get(e_100601, NM(3725), SITE(158842)); add(t248348, get(e_100601, NM(341), SITE(158843))); }); (num(t248349) * double((less(get(e_100601, NM(127), SITE(158844)), Value(4.0), 1) || less(get(e_100601, NM(127), SITE(158845)), Value(1.0), 0)))); })), made(SHAPE(240), {Value(2.0)})}; invoke(t248346, NM(3761), SITE(158846), t248347, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t248350 = self; ({ const Value t248351[] = {id_100609, TX(1958), get(i_100607, NM(77), SITE(158847)), get(i_100607, NM(133), SITE(158848)), Value(78.0), get(e_100601, NM(341), SITE(158849)), made(SHAPE(240), {Value(5.0)})}; invoke(t248350, NM(3761), SITE(158850), t248351, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t248352 = self; ({ const Value t248353[] = {id_100609, TX(1958), get(i_100607, NM(77), SITE(158851)), get(i_100607, NM(133), SITE(158852)), Value(78.0), get(e_100601, NM(341), SITE(158853)), made(SHAPE(240), {Value(5.0)})}; invoke(t248352, NM(3761), SITE(158854), t248353, uint32_t(7)); }); });
if (!equal(get(i_100607, NM(110), SITE(158855)), TX(14188))) {
(void)({ const Value t248354 = self; ({ const Value t248355[] = {add(id_100609, TX(1444)), TX(3825), add(get(i_100607, NM(77), SITE(158856)), Value(14.0)), get(i_100607, NM(133), SITE(158857)), Value(80.0), Value(({ Value t248357 = ({ Value t248356 = get(e_100601, NM(341), SITE(158858)); add(t248356, get(e_100601, NM(3725), SITE(158859))); }); (num(t248357) * double((less(get(e_100601, NM(127), SITE(158860)), Value(4.0), 1) || less(get(e_100601, NM(127), SITE(158861)), Value(1.0), 0)))); })), made(SHAPE(240), {Value(2.0)})}; invoke(t248354, NM(3761), SITE(158862), t248355, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t248358 = self; ({ const Value t248359[] = {id_100609, TX(3825), get(i_100607, NM(77), SITE(158863)), get(i_100607, NM(133), SITE(158864)), Value(80.0), ({ const Value t248360[] = {({ Value t248363 = ({ Value t248361 = get(e_100601, NM(3725), SITE(158865)); add(t248361, Value((num(get(e_100601, NM(278), SITE(158866))) * 0.8))); }); add(t248363, Value(({ Value t248362 = get(e_100601, NM(341), SITE(158867)); (num(t248362) * double(less(get(e_100601, NM(127), SITE(158868)), Value(18.0), 1))); }))); })}; call(G.lim4_4709, undefined, t248360, uint32_t(1)); }), made(SHAPE(240), {Value(2.0)})}; invoke(t248358, NM(3761), SITE(158869), t248359, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t248364 = self; ({ const Value t248365[] = {id_100609, TX(4445), get(i_100607, NM(77), SITE(158870)), get(i_100607, NM(133), SITE(158871)), Value(84.0), Value((num(wind_100603) * (0.4 + (0.6 * num(({ const Value t248366 = e_100601; ({ const Value t248367[] = {Value(9.0)}; invoke(t248366, NM(70), SITE(158872), t248367, uint32_t(1)); }); })))))), made(SHAPE(2360), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t248368[] = {get(i_100607, NM(131), SITE(158873)), Value(51.0)}; call(G.hash_228, undefined, t248368, uint32_t(2)); })))))})}; invoke(t248364, NM(3761), SITE(158874), t248365, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t248369 = self; ({ const Value t248370[] = {id_100609, TX(14195), get(i_100607, NM(77), SITE(158875)), get(i_100607, NM(133), SITE(158876)), Value(88.0), ({ const Value t248371[] = {get(e_100601, NM(288), SITE(158877)), Value(2.5), Value(6.0)}; call(G.up4_4710, undefined, t248371, uint32_t(3)); }), made(SHAPE(2361), {Value(8.0), Value(60.0)})}; invoke(t248369, NM(3761), SITE(158878), t248370, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t248372 = self; ({ const Value t248373[] = {id_100609, TX(14194), get(i_100607, NM(77), SITE(158879)), get(i_100607, NM(133), SITE(158880)), Value(98.0), Value(1.0), made(SHAPE(261), {Value(80.0)})}; invoke(t248372, NM(3761), SITE(158881), t248373, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t248374 = G.SEEN5_4708; element(t248374, get(i_100607, NM(110), SITE(158882))); }))) {
for (Walk t248375(({ Value t248377 = G.SEEN5_4708; element(t248377, get(i_100607, NM(110), SITE(158883))); })); t248375.next();) { const Value t248376 = listOf(t248375.now()); Value k_100610 = element(t248376, 0.0); Value L3_100611 = element(t248376, 1.0); Value on13_100612 = element(t248376, 2.0); Value more7_100613 = element(t248376, 3.0);
(void)({ const Value t248378 = self; ({ const Value t248379[] = {add(add(TX(14196), k_100610), id_100609), k_100610, get(i_100607, NM(77), SITE(158884)), get(i_100607, NM(133), SITE(158885)), L3_100611, ({ const Value t248380[] = {({ const Value t248381[] = {e_100601}; call(on13_100612, undefined, t248381, uint32_t(1)); })}; call(G.lim4_4709, undefined, t248380, uint32_t(1)); }), ({ Obj* t248382 = object(3); t248382->put(NM(197), Value(3.0)); t248382->put(NM(13), Value(33.0)); copyInto(t248382, more7_100613); Value{t248382}; })}; invoke(t248378, NM(3761), SITE(158886), t248379, uint32_t(7)); }); });
}
}
}
}
Value see3_100604 = ({ const Value t248387 = ({ const Value t248385 = ({ Arr* t248383 = array(1); spread(t248383, ({ const Value t248384 = get(self, NM(3728), SITE(158887)); invoke(t248384, NM(1319), SITE(158888), nullptr, uint32_t(0)); })); Value{t248383}; }); ({ const Value t248386[] = {Value(function(w17550, "", 1, {}, 2))}; invoke(t248385, NM(52), SITE(158889), t248386, uint32_t(1)); }); }); ({ const Value t248388[] = {Value(function(w17551, "", 2, {}, 2))}; invoke(t248387, NM(67), SITE(158890), t248388, uint32_t(1)); }); }); Value kinds4_100605 = construct(global(NM(472), SITE(158891)), nullptr, uint32_t(0));
for (Walk t248389(see3_100604); t248389.next();) { Value d_100617 = t248389.now();
{
if (truthy(({ const bool t248392 = less(get(kinds4_100605, NM(192), SITE(158892)), Value(1.0), 1); t248392 ? Value(t248392) : ({ const Value t248390 = kinds4_100605; ({ const Value t248391[] = {get(d_100617, NM(158), SITE(158893))}; invoke(t248390, NM(57), SITE(158894), t248391, uint32_t(1)); }); }); }))) {
(void)({ const Value t248393 = S37_100602; ({ const Value t248394[] = {get(d_100617, NM(49), SITE(158895))}; invoke(t248393, NM(516), SITE(158896), t248394, uint32_t(1)); }); });
} else {
(void)({ const Value t248395 = kinds4_100605; ({ const Value t248396[] = {get(d_100617, NM(158), SITE(158897))}; invoke(t248395, NM(247), SITE(158898), t248396, uint32_t(1)); }); });
}
}
}
for (Walk t248397(({ const Value t248398 = get(self, NM(470), SITE(158899)); truthy(t248398) ? t248398 : Value(array()); })); t248397.next();) { Value i_100618 = t248397.now();
if ((equal(get(e_100601, NM(78), SITE(158900)), TX(35)) || equal(get(e_100601, NM(78), SITE(158901)), TX(42)))) {
(void)({ const Value t248399 = self; ({ const Value t248400[] = {add(TX(132), Value(double(i32(num(get(i_100618, NM(77), SITE(158902)))) | i32(0.0)))), TX(132), ({ const Value t248401[] = {get(self, NM(1798), SITE(158903)), get(i_100618, NM(77), SITE(158904)), get(i_100618, NM(75), SITE(158905))}; call(G.lim4_4709, undefined, t248401, uint32_t(3)); }), add(Value(30.0), ({ const Value t248402 = get(i_100618, NM(469), SITE(158906)); truthy(t248402) ? t248402 : Value(12.0); })), Value(84.0), Value((truthy(get(e_100601, NM(3738), SITE(158907))) ? 0.5 : 1.0))}; invoke(t248399, NM(3761), SITE(158908), t248400, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t248405 = ({ const Value t248403 = get(e_100601, NM(3735), SITE(158909)); ({ const Value t248404[] = {TX(61)}; invoke(t248403, NM(57), SITE(158910), t248404, uint32_t(1)); }); }); !truthy(t248405) ? t248405 : Value(equal(get(e_100601, NM(78), SITE(158911)), TX(42))); }))) {
(void)({ const Value t248406 = self; ({ const Value t248407[] = {TX(132), TX(132), ({ const Value t248409 = self; Value t248408 = get(t248409, NM(3762), SITE(158912)); if (t248408.none()) { t248408 = get(self, NM(1798), SITE(158914)); set(t248409, NM(3762), t248408, SITE(158913)); } t248408; }), Value(60.0), Value(86.0), Value((truthy(get(e_100601, NM(3738), SITE(158915))) ? 0.5 : 1.0))}; invoke(t248406, NM(3761), SITE(158916), t248407, uint32_t(6)); }); });
}
if (truthy(({ const bool t248413 = (equal(get(e_100601, NM(393), SITE(158917)), TX(177)) && equal(get(e_100601, NM(78), SITE(158918)), TX(35))); t248413 ? Value(t248413) : ({ const bool t248412 = equal(get(e_100601, NM(78), SITE(158919)), TX(33)); !t248412 ? Value(t248412) : ({ const Value t248410 = e_100601; ({ const Value t248411[] = {TX(222)}; invoke(t248410, NM(53), SITE(158920), t248411, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t248414 = self; ({ const Value t248415[] = {TX(14197), TX(14195), Value(((Jround((num(get(self, NM(1798), SITE(158921))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t248418 = ({ const Value t248416[] = {get(e_100601, NM(288), SITE(158922)), Value(3.0), Value(7.0)}; call(G.up4_4710, undefined, t248416, uint32_t(3)); }); (num(t248418) * double(less(({ const Value t248417[] = {Value(Jround((num(get(self, NM(1798), SITE(158923))) / 900.0))), Value(7.0)}; call(G.hash_228, undefined, t248417, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2361), {Value(8.0), Value(50.0)})}; invoke(t248414, NM(3761), SITE(158924), t248415, uint32_t(7)); }); });
}
for (Walk t248419(({ Arr* t248420 = array(1); spread(t248420, ({ const Value t248421 = get(self, NM(3728), SITE(158925)); invoke(t248421, NM(458), SITE(158926), nullptr, uint32_t(0)); })); Value{t248420}; })); t248419.next();) { Value id_100619 = t248419.now();
if (!truthy(({ const Value t248422 = S37_100602; ({ const Value t248423[] = {id_100619}; invoke(t248422, NM(57), SITE(158927), t248423, uint32_t(1)); }); }))) {
(void)({ const Value t248424 = get(self, NM(3728), SITE(158928)); ({ const Value t248425[] = {id_100619}; invoke(t248424, NM(516), SITE(158929), t248425, uint32_t(1)); }); });
}
}
(void)({ const Value t248440 = ({ const Value t248438 = ({ const Value t248436 = ({ const Value t248434 = ({ const Value t248432 = ({ const Value t248430 = ({ const Value t248428 = ({ const Value t248427 = ({ Value t248426 = G.CARPET_4717; element(t248426, get(e_100601, NM(78), SITE(158930))); }); truthy(t248427) ? t248427 : Value(array()); }); ({ const Value t248429[] = {Value(function(w17552, "", 1, {self}, 2))}; invoke(t248428, NM(52), SITE(158931), t248429, uint32_t(1)); }); }); ({ const Value t248431[] = {Value(function(w17553, "", 1, {e_100601}, 2))}; invoke(t248430, NM(16), SITE(158932), t248431, uint32_t(1)); }); }); ({ const Value t248433[] = {Value(function(w17554, "", 1, {}, 2))}; invoke(t248432, NM(52), SITE(158933), t248433, uint32_t(1)); }); }); ({ const Value t248435[] = {Value(function(w17555, "", 2, {}, 2))}; invoke(t248434, NM(67), SITE(158934), t248435, uint32_t(1)); }); }); ({ const Value t248437[] = {Value(0.0), Value(2.0)}; invoke(t248436, NM(226), SITE(158935), t248437, uint32_t(2)); }); }); ({ const Value t248439[] = {Value(function(w17556, "", 1, {}, 2))}; invoke(t248438, NM(16), SITE(158936), t248439, uint32_t(1)); }); }); set(self, NM(3729), t248440, SITE(158937)); t248440; });
return undefined;
}
// function 149300
Value w17550(const Call& c) { (void)c;     Value d_100614 = c[0]; 
return ({ const Value t248441 = get(d_100614, NM(49), SITE(158938)); ({ const Value t248442[] = {TX(14196)}; invoke(t248441, NM(369), SITE(158939), t248442, uint32_t(1)); }); });
}
// play 149448
Value w17568(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_100666 = c[0]; 
return ({ const Value t248592 = self; ({ const Value t248593[] = {q2_100666}; invoke(t248592, NM(241), SITE(159106), t248593, uint32_t(1)); }); });
}
// function 149900
Value w17619(const Call& c) { (void)c;   const Value s2_100865 = c.fn->held_()[0]; const Value f3_100866 = c.fn->held_()[1]; const Value g_100867 = c.fn->held_()[2];   
for (Walk t249365(listed({s2_100865, f3_100866, g_100867})); t249365.next();) { Value q2_100870 = t249365.now();
{ try {
(void)({ const Value t249367 = q2_100870; invoke(t249367, NM(3623), SITE(159816), nullptr, uint32_t(0)); });
}
 catch (Thrown& t249366) { (void)t249366; 
} }
}
return undefined;
}
// function 150224
Value w17650(const Call& c) { (void)c;   const Value old3_101002 = c.fn->held_()[0]; const Value o2_101003 = c.fn->held_()[1];   
{ try {
(void)({ const Value t249871 = old3_101002; invoke(t249871, NM(3623), SITE(160344), nullptr, uint32_t(0)); });
(void)({ const Value t249872 = o2_101003; invoke(t249872, NM(3623), SITE(160345), nullptr, uint32_t(0)); });
}
 catch (Thrown& t249870) { (void)t249870; 
} }
return undefined;
}
// at 150801
static Sleeper g17714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_101252 = c[0]; 
if ((equal(id_101252, get(self, NM(956), SITE(161050))) || !truthy(id_101252))) {
co_return undefined;
}
(void)({ const Value t250614 = id_101252; set(self, NM(956), t250614, SITE(161051)); t250614; });
Value all6_101253 = (co_await Wait{({ const Value t250616 = self; Value t250615 = get(t250616, NM(986), SITE(161052)); if (!truthy(t250615)) { t250615 = ({ const Value t250621 = ({ const Value t250619 = ({ const Value t250617[] = {({ const Value t250618[] = {TX(14231), TX(13504)}; construct(global(NM(3320), SITE(161055)), t250618, uint32_t(2)); })}; call(global(NM(1234), SITE(161054)), undefined, t250617, uint32_t(1)); }); ({ const Value t250620[] = {Value(function(w17715, "", 1, {}, 2))}; invoke(t250619, NM(1245), SITE(161056), t250620, uint32_t(1)); }); }); ({ const Value t250622[] = {Value(function(w17716, "", 0, {}, 2))}; invoke(t250621, NM(2643), SITE(161057), t250622, uint32_t(1)); }); }); set(t250616, NM(986), t250615, SITE(161053)); } t250615; })});
if (!equal(get(self, NM(956), SITE(161058)), id_101252)) {
co_return undefined;
}
Value was_101254 = get(self, NM(663), SITE(161059)); Value d_101255 = element(all6_101253, id_101252);
(void)({ const Value t250623 = null; set(self, NM(663), t250623, SITE(161060)); t250623; });
if (truthy(d_101255)) {
{
Value V4_101257 = Value(object());
for (Walk t250624(({ const Value t250630 = global(NM(50), SITE(161061)); ({ const Value t250631[] = {get(d_101255, NM(261), SITE(161062))}; invoke(t250630, NM(51), SITE(161063), t250631, uint32_t(1)); }); })); t250624.next();) { const Value t250625 = listOf(t250624.now()); Value name_101258 = element(t250625, 0.0); const Value t250626 = listOf(element(t250625, 1.0)); Value text2_101259 = element(t250626, 0.0); Value t250627 = element(t250626, 1.0); if (t250627.undef()) t250627 = Value(0.0); Value rank_101260 = t250627; Value t250628 = element(t250626, 2.0); if (t250628.undef()) t250628 = TX(2426); Value mood_101261 = t250628; Value t250629 = element(t250626, 3.0); if (t250629.undef()) t250629 = Value(0.2); Value wild3_101262 = t250629; Value when2_101263 = element(t250626, 4.0);
(void)({ const Value t250639 = ({ const Value t250633 = V4_101257; const Value t250634 = ({ const Value t250635 = name_101258; ({ const Value t250636[] = {Value(0.0), ({ const Value t250637 = name_101258; ({ const Value t250638[] = {TX(2846)}; invoke(t250637, NM(1061), SITE(161064), t250638, uint32_t(1)); }); })}; invoke(t250635, NM(226), SITE(161065), t250636, uint32_t(2)); }); }); Value t250632 = element(t250633, t250634); if (!truthy(t250632)) { t250632 = Value(array()); put(t250633, t250634, t250632); } t250632; }); ({ const Value t250640[] = {made(SHAPE(2404), {add(add(id_101252, TX(119)), name_101258), name_101258, text2_101259, Value(Jmax(2.2, (num(lengthOf(text2_101259, SITE(161066))) / 17.0))), Value(true), rank_101260, mood_101261, wild3_101262, when2_101263})}; invoke(t250639, NM(2), SITE(161067), t250640, uint32_t(1)); }); });
}
(void)({ const Value t250641 = made(SHAPE(2405), {id_101252, Value(!!truthy(get(d_101255, NM(119), SITE(161068)))), get(d_101255, NM(1381), SITE(161069)), V4_101257}); set(self, NM(663), t250641, SITE(161070)); t250641; });
}
}
(void)({ const bool t250643 = !!truthy(({ const Value t250642 = get(self, NM(663), SITE(161071)); truthy(t250642) ? t250642 : was_101254; })); set(self, NM(578), Value(t250643), SITE(161072)); t250643; });
if (truthy(get(self, NM(2385), SITE(161073)))) {
{
if (truthy(({ const Value t250650 = ({ Value t250645; t250645 = ({ const Value t250646 = get(self, NM(663), SITE(161074)); if (t250646.none()) goto L250644; get(t250646, NM(119), SITE(161075)); }); L250644: t250645; }); truthy(t250650) ? t250650 : ({ Value t250648; t250648 = ({ const Value t250649 = was_101254; if (t250649.none()) goto L250647; get(t250649, NM(119), SITE(161076)); }); L250647: t250648; }); }))) {
{
(void)({ const Value t250651 = self; invoke(t250651, NM(2425), SITE(161077), nullptr, uint32_t(0)); });
(void)({ const Value t250652 = self; invoke(t250652, NM(597), SITE(161078), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(663), SITE(161079)))) {
(void)({ Value t250654; t250654 = ({ const Value t250655 = self; const Value t250656 = get(t250655, NM(163), SITE(161080)); if (t250656.none()) goto L250653; call(t250656, t250655, nullptr, uint32_t(0)); }); L250653: t250654; });
}
}
}
}
co_return undefined;
}
Value w17714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152864
Value w17968(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_102325 = c.fn->held_()[0]; const double warm16_102340 = num(c.fn->held_()[1]); const double li_102355 = num(c.fn->held_()[2]); const Value hz_102337 = c.fn->held_()[3]; const Value here3_102326 = c.fn->held_()[4];  Value q2_102388 = c[0]; 
return ({ const Value t253959[] = {({ const Value t253960[] = {({ const Value t253961 = L3_102325; ({ const Value t253962[] = {q2_102388}; invoke(t253961, NM(282), SITE(163798), t253962, uint32_t(1)); }); }), q2_102388, Value(((warm16_102340 + 0.05) * li_102355))}; call(G.mixc2_1814, undefined, t253960, uint32_t(3)); }), get(L3_102325, NM(289), SITE(163799)), Value((Jround((num(f17957(Value(3.0), here3_102326)) * 20.0)) / 20.0))}; call(G.mixc2_1814, undefined, t253959, uint32_t(3)); });
}
// marks 153082
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_102568 = c[0]; Value k_102569 = c[1]; 
Value K_102570 = get(self, NM(1016), SITE(164051));
if ((!truthy(({ Value t254245; t254245 = ({ const Value t254246 = K_102570; if (t254246.none()) goto L254244; get(t254246, NM(439), SITE(164052)); }); L254244: t254245; })) || less(get(get(K_102570, NM(145), SITE(164053)), NM(2958), SITE(164054)), Value(0.5), 1))) {
return undefined;
}
const Value t254247 = K_102570; needObject(t254247); Value c2_102571 = get(t254247, NM(154), SITE(164055)); Value box10_102572 = get(t254247, NM(107), SITE(164056)); Value right_102573 = get(t254247, NM(315), SITE(164057)); Value s2_102574 = get(t254247, NM(77), SITE(164058)); Value L3_102575 = get(t254247, NM(186), SITE(164059)); Value S37_102576 = get(t254247, NM(1789), SITE(164060)); double y02_102577 = (num(element(get(K_102570, NM(439), SITE(164061)), 0.0)) - 3.0); Value y12_102578 = element(get(K_102570, NM(439), SITE(164062)), 1.0); Value near13_102580 = ({ const Value t254248 = get(self, NM(212), SITE(164063)); !t254248.none() ? t254248 : Value((y02_102577 + 60.0)); }); Value far7_102581 = ({ const Value t254249 = get(self, NM(352), SITE(164064)); !t254249.none() ? t254249 : Value((y02_102577 + 14.0)); }); double edge5_102582 = Jmin(num(y12_102578), num(add(near13_102580, Value(((3.25 * (num(near13_102580) - num(far7_102581))) / 3.7))))); Value pale2_102583 = (equal(get(S37_102576, NM(66), SITE(164065)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_102584 = Value(function(w17992, "ink", 1, {L3_102575, K_102570}, 2)); Value flat11_102585 = Value(function(w17993, "flat11", 1, {self}, 2));
(void)({ const Value t254250 = c2_102571; invoke(t254250, NM(31), SITE(164066), nullptr, uint32_t(0)); });
(void)({ const Value t254251 = c2_102571; const Value t254253 = get(t254251, NM(45), SITE(164067)); const double t254254 = (num(t254253) * 0.86); set(t254251, NM(45), Value(t254254), SITE(164068)); t254254; });
if ((!equal(get(S37_102576, NM(503), SITE(164069)), TX(499)) && !equal(get(S37_102576, NM(503), SITE(164070)), TX(2453)))) {
{
if (f17994(Value((-0.4)), Value(0.1), box10_102572, right_102573, K_102570, s2_102574, k_102569)) {
{
(void)({ const Value t254256 = ({ const Value t254255[] = {pale2_102583}; call(flat11_102585, undefined, t254255, uint32_t(1)); }); set(c2_102571, NM(25), t254256, SITE(164071)); t254256; });
(void)({ const Value t254257 = c2_102571; ({ const Value t254258[] = {f17991(Value((-0.09)), box10_102572, K_102570, s2_102574, k_102569), Value(y02_102577), Value(Jmax(2.0, (0.18 * num(k_102569)))), Value((edge5_102582 - y02_102577))}; invoke(t254257, NM(44), SITE(164072), t254258, uint32_t(4)); }); });
(void)({ const Value t254259 = c2_102571; const Value t254261 = get(t254259, NM(45), SITE(164073)); const double t254262 = (num(t254261) * 0.8); set(t254259, NM(45), Value(t254262), SITE(164074)); t254262; });
(void)({ const Value t254263 = c2_102571; ({ const Value t254264[] = {f17991(Value((-0.33)), box10_102572, K_102570, s2_102574, k_102569), Value(y02_102577), Value(Jmax(1.0, (0.06 * num(k_102569)))), Value((edge5_102582 - y02_102577))}; invoke(t254263, NM(44), SITE(164075), t254264, uint32_t(4)); }); });
(void)({ const Value t254265 = c2_102571; const Value t254267 = get(t254265, NM(45), SITE(164076)); const double t254268 = (num(t254267) / 0.8); set(t254265, NM(45), Value(t254268), SITE(164077)); t254268; });
}
}
if (f17994(finish2_102568, add(finish2_102568, Value(1.7)), box10_102572, right_102573, K_102570, s2_102574, k_102569)) {
{ double i_102596 = 0.0;
for (; (i_102596 < 16.0); (i_102596 = (i_102596 + 1.0))) {
for (Walk t254270(listed({Value(0.0), Value(1.0)})); t254270.next();) { Value j_102597 = t254270.now();
{
double a2_102598 = (y02_102577 + (((edge5_102582 - y02_102577) * i_102596) / 16.0));
(void)({ const Value t254272 = ({ const Value t254271[] = {(truthy(double(i32(num(add(Value(i_102596), j_102597))) & i32(1.0))) ? pale2_102583 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_102585, undefined, t254271, uint32_t(1)); }); set(c2_102571, NM(25), t254272, SITE(164078)); t254272; });
(void)({ const Value t254273 = c2_102571; ({ const Value t254274[] = {f17991(add(finish2_102568, Value((num(j_102597) * 0.8))), box10_102572, K_102570, s2_102574, k_102569), Value(a2_102598), Value(((0.8 * num(k_102569)) + 0.5)), Value((((edge5_102582 - y02_102577) / 16.0) + 0.5))}; invoke(t254273, NM(44), SITE(164079), t254274, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t254275 = c2_102571; invoke(t254275, NM(38), SITE(164080), nullptr, uint32_t(0)); });
if (less(get(c2_102571, NM(45), SITE(164081)), Value(0.98), 1)) {
{
double m4_102600 = (num(k_102569) * 0.62);
for (Walk t254276(({ const Value t254277 = get(self, NM(126), SITE(164082)); truthy(t254277) ? t254277 : Value(array()); })); t254276.next();) { Value f3_102602 = t254276.now();
{
if (!({ double t254278 = (num(element(element(get(f3_102602, NM(236), SITE(164083)), 0.0), 0.0)) - 1.0); f17994(Value(t254278), add(element(element(get(f3_102602, NM(236), SITE(164084)), 2.0), 0.0), Value(1.0)), box10_102572, right_102573, K_102570, s2_102574, k_102569); })) {
continue;
}
Value base10_102603 = ({ const Value t254279[] = {f17995(((-7.15) - num(element(get(f3_102602, NM(251), SITE(164085)), 1.0))), far7_102581, y02_102577, near13_102580), Value(y02_102577), y12_102578}; call(G.clamp4_224, undefined, t254279, uint32_t(3)); });
(void)({ const Value t254282 = ({ const Value t254280 = self; ({ const Value t254281[] = {get(f3_102602, NM(154), SITE(164086)), get(f3_102602, NM(158), SITE(164087)), get(f3_102602, NM(147), SITE(164088))}; invoke(t254280, NM(299), SITE(164089), t254281, uint32_t(3)); }); }); set(c2_102571, NM(25), t254282, SITE(164090)); t254282; });
(void)({ const Value t254283 = c2_102571; invoke(t254283, NM(174), SITE(164091), nullptr, uint32_t(0)); });
if (truthy(get(f3_102602, NM(137), SITE(164092)))) {
{
double r_102604 = (({ Value t254284 = element(element(get(f3_102602, NM(236), SITE(164093)), 1.0), 0.0); (num(t254284) - num(element(element(get(f3_102602, NM(236), SITE(164094)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t254285 = c2_102571; ({ const Value t254286[] = {f17991(add(element(element(get(f3_102602, NM(236), SITE(164095)), 0.0), 0.0), Value(r_102604)), box10_102572, K_102570, s2_102574, k_102569), Value(({ double t254288 = (num(base10_102603) - (num(add(element(element(get(f3_102602, NM(236), SITE(164096)), 0.0), 1.0), Value(r_102604))) * m4_102600)); (t254288 + ((({ Value t254287 = element(get(f3_102602, NM(251), SITE(164097)), 1.0); (num(t254287) - num(get(f3_102602, NM(232), SITE(164098)))); }) * m4_102600) * 0.25)); })), Value(Jmax(0.3, (r_102604 * m4_102600))), Value(0.0), Value(G.TAU67_4779)}; invoke(t254285, NM(190), SITE(164099), t254286, uint32_t(5)); }); });
(void)({ const Value t254289 = c2_102571; invoke(t254289, NM(176), SITE(164100), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t254290 = get(f3_102602, NM(236), SITE(164101)); ({ const Value t254291[] = {Value(function(w17996, "", 2, {base10_102603, Value(m4_102600), f3_102602, c2_102571, box10_102572, K_102570, s2_102574, k_102569}, 2))}; invoke(t254290, NM(21), SITE(164102), t254291, uint32_t(1)); }); });
(void)({ const Value t254292 = c2_102571; invoke(t254292, NM(176), SITE(164103), nullptr, uint32_t(0)); });
}
}
if (({ double t254293 = (G.TREE4_4789 - 1.0); f17994(Value(t254293), Value((G.TREE4_4789 + 1.0)), box10_102572, right_102573, K_102570, s2_102574, k_102569); })) {
(void)({ const Value t254294 = self; ({ const Value t254295[] = {f17991(Value(G.TREE4_4789), box10_102572, K_102570, s2_102574, k_102569), f17995((-1.85), far7_102581, y02_102577, near13_102580), Value((num(k_102569) * 0.8)), ink_102584, S37_102576}; invoke(t254294, NM(3847), SITE(164104), t254295, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t254297 = get(S37_102576, NM(264), SITE(164105)); truthy(t254297) ? t254297 : Value(!({ double t254296 = (num(finish2_102568) - 6.0); f17994(Value(t254296), add(finish2_102568, Value(6.0)), box10_102572, right_102573, K_102570, s2_102574, k_102569); })); }))) {
return undefined;
}
double foot8_102587 = y02_102577; double m3_102588 = (num(k_102569) * 0.6);
if (truthy(get(S37_102576, NM(579), SITE(164106)))) {
{
Value bam_102618 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_102619 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t254298(listed({Value(0.0), Value(0.13)})); t254298.next();) { Value e_102620 = t254298.now();
(void)({ Value t254300 = listed({listed({Value((num(e_102620) - 0.05)), Value(0.0)}), listed({add(e_102620, Value(0.05)), Value(0.0)}), listed({add(e_102620, Value(0.09)), Value(5.3)}), listed({e_102620, Value(5.3)})}); f17998(t254300, ({ const Value t254299[] = {bam_102618, Value((truthy(e_102620) ? 0.84 : 1.0))}; call(G.dim14_4788, undefined, t254299, uint32_t(2)); }), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
}
(void)({ Value t254301 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17998(t254301, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
(void)({ Value t254302 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17998(t254302, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
{ double i_102621 = 0.0;
for (; (i_102621 < 26.0); (i_102621 = (i_102621 + 1.0))) {
{
const Value t254305 = listOf(({ double t254304 = (0.06 + (0.1 * std::sin((i_102621 * 1.1)))); f17997(Value(t254304), Value((0.5 + (i_102621 * 0.16))), finish2_102568, m3_102588, foot8_102587, box10_102572, K_102570, s2_102574, k_102569); })); Value x_102622 = element(t254305, 0.0); Value y_102623 = element(t254305, 1.0);
(void)({ const Value t254306 = f17992(element(gold2_102619, (truthy(Jmod(i_102621, 4.0)) ? 0.0 : 1.0)), L3_102575, K_102570); set(c2_102571, NM(25), t254306, SITE(164107)); t254306; });
(void)({ const Value t254307 = c2_102571; invoke(t254307, NM(174), SITE(164108), nullptr, uint32_t(0)); });
(void)({ const Value t254308 = c2_102571; ({ const Value t254309[] = {x_102622, y_102623, Value(Jmax(1.0, (0.1 * m3_102588))), Value(0.0), Value(G.TAU67_4779)}; invoke(t254308, NM(190), SITE(164109), t254309, uint32_t(5)); }); });
(void)({ const Value t254310 = c2_102571; invoke(t254310, NM(176), SITE(164110), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_102624 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17998(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_102624, ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569);
(void)({ Value t254312 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17998(t254312, ({ const Value t254311[] = {steel_102624, Value(0.8)}; call(G.dim14_4788, undefined, t254311, uint32_t(2)); }), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
(void)({ Value t254313 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17998(t254313, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
{ double j_102625 = 0.0;
for (; (j_102625 < 3.0); (j_102625 = (j_102625 + 1.0))) {
(void)({ Value t254315 = listed({listed({Value(((-0.34) + (double(i32(j_102625) & i32(1.0)) * 0.34))), Value((5.9 + (j_102625 * 0.43)))}), listed({Value((double(i32(j_102625) & i32(1.0)) * 0.34)), Value((5.9 + (j_102625 * 0.43)))}), listed({Value((double(i32(j_102625) & i32(1.0)) * 0.34)), Value((6.33 + (j_102625 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_102625) & i32(1.0)) * 0.34))), Value((6.33 + (j_102625 * 0.43)))})}); f17998(t254315, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_102584, c2_102571, L3_102575, K_102570, finish2_102568, m3_102588, foot8_102587, box10_102572, s2_102574, k_102569); });
} }
}
}
return undefined;
}
// keepRight 153239
Value w18011(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102682 = c[0]; Value T5_102683 = c[1]; Value v_102684 = c[2]; 
Value f3_102685 = get(D10_102682, NM(457), SITE(164190));
(void)({ const Value t254443 = ({ const bool t254442 = !truthy(get(D10_102682, NM(447), SITE(164191))); !t254442 ? Value(t254442) : ({ const bool t254441 = less(get(T5_102683, NM(951), SITE(164192)), Value(0.7), 1); t254441 ? Value(t254441) : ({ const bool t254440 = less(get(T5_102683, NM(951), SITE(164193)), Value(0.2), 1); !t254440 ? Value(t254440) : ({ const Value t254438 = get(T5_102683, NM(198), SITE(164194)); ({ const Value t254439[] = {Value(function(w18012, "", 1, {T5_102683, v_102684}, 2))}; invoke(t254438, NM(55), SITE(164195), t254439, uint32_t(1)); }); }); }); }); }); set(D10_102682, NM(1213), t254443, SITE(164196)); t254443; });
if (truthy(({ const Value t254446 = ({ const Value t254444 = get(D10_102682, NM(1213), SITE(164197)); !truthy(t254444) ? t254444 : get(D10_102682, NM(380), SITE(164198)); }); !truthy(t254446) ? t254446 : Value(({ Value t254445 = get(f3_102685, NM(3848), SITE(164199)); less(t254445, Value(Jmax(6.0, (num(v_102684) * 0.3))), 0); })); }))) {
(void)({ const Value t254447 = D10_102682; invoke(t254447, NM(433), SITE(164200), nullptr, uint32_t(0)); });
}
(void)({ const Value t254452 = ({ const bool t254451 = less(v_102684, Value(0.0), 1); !t254451 ? Value(t254451) : (truthy(get(D10_102682, NM(447), SITE(164207))) ? Value((less(get(D10_102682, NM(879), SITE(164201)), Value(2.6), 0) && ({ Value t254448 = get(f3_102685, NM(12), SITE(164202)); less(t254448, get(G.STOP_774, NM(522), SITE(164203)), 1); }))) : ({ const Value t254450 = get(D10_102682, NM(380), SITE(164204)); !truthy(t254450) ? t254450 : Value((equal(get(f3_102685, NM(538), SITE(164205)), TX(228)) || ({ Value t254449 = get(f3_102685, NM(3848), SITE(164206)); less(t254449, Value((num(v_102684) * 12.0)), 0); }))); })); }); set(T5_102683, NM(960), t254452, SITE(164208)); t254452; });
(void)({ const Value t254453 = (truthy(get(D10_102682, NM(447), SITE(164212))) ? (less(get(D10_102682, NM(879), SITE(164209)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_102683, NM(960), SITE(164211))) ? Value(Jmax(0.0, num(get(f3_102685, NM(3848), SITE(164210))))) : ({ 0.0; undefined; }))); set(T5_102683, NM(104), t254453, SITE(164213)); t254453; });
if (truthy(get(T5_102683, NM(960), SITE(164214)))) {
{
(void)({ const bool t254454 = false; set(T5_102683, NM(12), Value(t254454), SITE(164215)); t254454; });
(void)({ const double t254455 = 0.0; set(T5_102683, NM(945), Value(t254455), SITE(164216)); t254455; });
(void)({ const double t254456 = 0.0; set(get(T5_102683, NM(579), SITE(164217)), NM(537), Value(t254456), SITE(164218)); t254456; });
}
}
if (!truthy(({ const Value t254458 = get(T5_102683, NM(960), SITE(164219)); !truthy(t254458) ? t254458 : ({ const Value t254457 = get(D10_102682, NM(447), SITE(164220)); truthy(t254457) ? t254457 : Value(less(get(f3_102685, NM(3848), SITE(164221)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_102686 = null;
for (Walk t254459(get(T5_102683, NM(198), SITE(164222))); t254459.next();) { Value o_102688 = t254459.now();
if (((((less(get(o_102688, NM(139), SITE(164223)), Value(0.0), 1) && !truthy(get(o_102688, NM(541), SITE(164224)))) && less(get(o_102688, NM(53), SITE(164225)), Value(0.6), 0)) && less(get(o_102688, NM(53), SITE(164226)), Value((-1.3)), 1)) && ({ Value t254460 = get(o_102688, NM(77), SITE(164227)); less(t254460, get(T5_102683, NM(77), SITE(164228)), 1); }))) {
{
double d_102689 = ({ double t254463 = ({ Value t254461 = get(o_102688, NM(77), SITE(164229)); (num(t254461) - num(get(T5_102683, NM(77), SITE(164230)))); }); (t254463 - (num(({ Value t254462 = get(o_102688, NM(58), SITE(164231)); add(t254462, get(T5_102683, NM(58), SITE(164232))); })) / 2.0)); });
if (((d_102689 < 90.0) && (!truthy(r_102686) || less(Value(d_102689), get(r_102686, NM(232), SITE(164233)), 0)))) {
(void)(r_102686 = made(SHAPE(2448), {Value(d_102689), get(o_102688, NM(182), SITE(164234))}));
}
}
}
}
return r_102686;
}
// air 153504
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102783 = c[0]; 
double q2_102784 = (num(v_102783) / Jmax(6.0, num(({ const Value t254742 = get(self, NM(3852), SITE(164532)); truthy(t254742) ? t254742 : Value(20.0); }))));
return Value(({ double t254745 = ({ double t254744 = Jmin(num(get(self, NM(3849), SITE(164533))), 0.35); (t254744 * num(({ const Value t254743[] = {Value((num(v_102783) / 6.0))}; call(G.clamp25_4810, undefined, t254743, uint32_t(1)); }))); }); (t254745 + (Jmax(0.0, (num(get(self, NM(3849), SITE(164534))) - 0.35)) * Jmin(1.2, (q2_102784 * q2_102784)))); }));
}
// constructor 153766
Value w18046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255106 = Value(object()); set(self, NM(2094), t255106, SITE(164881)); t255106; });
(void)({ const double t255107 = 0.0; set(self, NM(2269), Value(t255107), SITE(164882)); t255107; });
(void)({ const bool t255108 = false; set(self, NM(308), Value(t255108), SITE(164883)); t255108; });
(void)({ const double t255109 = 0.0; set(self, NM(140), Value(t255109), SITE(164884)); t255109; });
(void)({ const double t255111 = ({ const double t255110 = 0.0; set(self, NM(3856), Value(t255110), SITE(164885)); t255110; }); set(self, NM(669), Value(t255111), SITE(164886)); t255111; });
return self;
}
// say6 153779
Value w18049(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_102887 = c.fn->held_()[0];  Value k_102899 = c[0]; Value x_102900 = c[1]; Value t255192 = c[2]; if (t255192.undef()) t255192 = Value(0.0); Value near13_102901 = t255192; 
Value w_102902 = element(get(self, NM(2094), SITE(164956)), k_102899);
if (((equal(w_102902, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_102902) - num(x_102900)))), near13_102901, 1)) || (equal(x_102900, Value(0.0)) && !equal(w_102902, Value(0.0))))) {
{
(void)({ const Value t255193 = x_102900; put(get(self, NM(2094), SITE(164957)), k_102899, t255193); t255193; });
(void)({ const Value t255194[] = {k_102899, x_102900}; call(send2_102887, undefined, t255194, uint32_t(2)); });
}
}
return undefined;
}
// function 153903
Value w18058(const Call& c) { (void)c;   const Value type_102922 = c.fn->held_()[0];  Value g2_102931 = c[0]; 
return Value(equal(element(g2_102931, 0.0), type_102922));
}
// wear 154517
Value w18120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103122 = restArgs(c, 0); 
(void)({ Arr* t256184 = array(1); spread(t256184, a2_103122); const Value t256184r = call(G.wear_76, undefined, t256184->a, uint32_t(t256184->n)); keep(t256184); t256184r; });
return undefined;
}
// rest 155385
Value w18227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257413 = TX(3216); set(self, NM(1047), t257413, SITE(167499)); t257413; });
(void)({ const double t257414 = 0.0; set(self, NM(147), Value(t257414), SITE(167500)); t257414; });
(void)({ const Value t257415 = self; ({ const Value t257416[] = {TX(3216)}; invoke(t257415, NM(2167), SITE(167501), t257416, uint32_t(1)); }); });
(void)({ const bool t257419 = true; set(({ const Value t257417 = get(self, NM(339), SITE(167502)); ({ const Value t257418[] = {TX(14476)}; invoke(t257417, NM(2417), SITE(167503), t257418, uint32_t(1)); }); }), NM(979), Value(t257419), SITE(167504)); t257419; });
(void)({ const bool t257422 = false; set(({ const Value t257420 = get(self, NM(339), SITE(167505)); ({ const Value t257421[] = {TX(14458)}; invoke(t257420, NM(2417), SITE(167506), t257421, uint32_t(1)); }); }), NM(979), Value(t257422), SITE(167507)); t257422; });
(void)({ const Value t257425 = get(({ const Value t257423 = get(self, NM(339), SITE(167508)); ({ const Value t257424[] = {TX(14477)}; invoke(t257423, NM(2417), SITE(167509), t257424, uint32_t(1)); }); }), NM(18), SITE(167510)); ({ const Value t257426[] = {TX(4871)}; invoke(t257425, NM(2423), SITE(167511), t257426, uint32_t(1)); }); });
return undefined;
}
// test 156031
Value w18291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258161 = Value(array()); set(self, NM(1876), t258161, SITE(168172)); t258161; });
(void)({ const Value t258162 = self; ({ const Value t258163[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t258162, NM(883), SITE(168173), t258163, uint32_t(3)); }); });
(void)({ const Value t258164 = self; ({ const Value t258165[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t258164, NM(883), SITE(168174), t258165, uint32_t(4)); }); });
(void)({ const Value t258166 = self; ({ const Value t258167[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t258166, NM(883), SITE(168175), t258167, uint32_t(4)); }); });
(void)({ const Value t258168 = self; ({ const Value t258169[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t258168, NM(883), SITE(168176), t258169, uint32_t(4)); }); });
{ double i_103855 = 0.0;
for (; (i_103855 < 9.0); (i_103855 = (i_103855 + 1.0))) {
(void)({ const Value t258171 = self; ({ const Value t258172[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_103855 * 75.0)))}; invoke(t258171, NM(883), SITE(168177), t258172, uint32_t(4)); }); });
} }
return undefined;
}
// with 157318
Value w18486(const Call& c) { (void)c;      
return made(SHAPE(2506), {TX(15230)});
}
// only 157405
Value w18502(const Call& c) { (void)c;     Value x_104089 = c[0]; 
return Value(!truthy(({ const Value t258421 = listed({TX(3009), TX(3008), TX(2441)}); ({ const Value t258422[] = {get(get(x_104089, NM(196), SITE(168483)), NM(463), SITE(168484))}; invoke(t258421, NM(292), SITE(168485), t258422, uint32_t(1)); }); })));
}
// act 157442
Value w18515(const Call& c) { Globals& G = *now_; (void)c;     Value x_104103 = c[0]; Value k_104104 = c[1]; Value D10_104105 = c[2]; 
if (!truthy(get(get(get(x_104103, NM(77), SITE(168503)), NM(2039), SITE(168504)), NM(75), SITE(168505)))) {
(void)({ const Value t258434 = TX(3010); set(get(get(x_104103, NM(77), SITE(168506)), NM(2039), SITE(168507)), NM(75), t258434, SITE(168508)); t258434; });
}
if (equal(k_104104, TX(15362))) {
{
(void)({ const double t258435 = 0.0; set(get(x_104103, NM(196), SITE(168509)), NM(1785), Value(t258435), SITE(168510)); t258435; });
(void)({ const Value t258436 = D10_104105; ({ const Value t258437[] = {get(x_104103, NM(77), SITE(168511)), TX(14607)}; invoke(t258436, NM(3945), SITE(168512), t258437, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t258438[] = {x_104103}; call(G.moved_4894, undefined, t258438, uint32_t(1)); }))) {
(void)({ const Value t258439 = D10_104105; ({ const Value t258440[] = {get(x_104103, NM(77), SITE(168513))}; invoke(t258439, NM(2553), SITE(168514), t258440, uint32_t(1)); }); });
}
return undefined;
}
// ask 157479
Value w18521(const Call& c) { (void)c;     Value x_104115 = c[0]; 
return listed({TX(2), (truthy(get(get(x_104115, NM(196), SITE(168537)), NM(630), SITE(168538))) ? listed({listed({TX(14570), TX(15405), TX(15406)}), listed({TX(9), TX(15407), TX(15408)})}) : listed({listed({TX(9), TX(15409), TX(15410)}), listed({TX(14570), TX(15411), TX(15412)})}))});
}
// sum3 157864
Value w18596(const Call& c) { (void)c;     Value a2_104187 = c[0]; 
return ({ const Value t258507 = a2_104187; ({ const Value t258508[] = {Value(function(w18597, "", 2, {}, 2)), Value(0.0)}; invoke(t258507, NM(459), SITE(168666), t258508, uint32_t(2)); }); });
}
// row5 157893
Value w18608(const Call& c) { (void)c;     Value good_104212 = c[0]; Value tired2_104213 = c[1]; Value eng_104214 = c[2]; Value box10_104215 = c[3]; Value clu_104216 = c[4]; Value tur_104217 = c[5]; Value tyre2_104218 = c[6]; Value tier2_104219 = c[7]; Value year_104220 = c[8]; Value kind3_104221 = c[9]; Value own9_104222 = c[10]; Value wear5_104223 = c[11]; Value fd_104224 = c[12]; Value gain2_104225 = c[13]; 
return made(SHAPE(2511), {good_104212, tired2_104213, eng_104214, box10_104215, clu_104216, tur_104217, tyre2_104218, tier2_104219, year_104220, kind3_104221, own9_104222, wear5_104223, fd_104224, gain2_104225});
}
// coatFor 158184
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_104303 = c[0]; Value i_104304 = c[1]; Value id_104305 = c[2]; 
Value q2_104306 = ({ const Value t258669[] = {seed2_104303, id_104305, Value(1.0)}; call(G.die_5005, undefined, t258669, uint32_t(3)); }); Value r_104307 = ({ const Value t258670[] = {seed2_104303, id_104305, Value(2.0)}; call(G.die_5005, undefined, t258670, uint32_t(3)); }); Value l_104308 = ({ const Value t258674 = ({ Value t258672; t258672 = ({ const Value t258673 = element(G.PAINTS_1439, i_104304); if (t258673.none()) goto L258671; lengthOf(t258673, SITE(168754)); }); L258671: t258672; }); truthy(t258674) ? t258674 : Value(1.0); });
return (less(q2_104306, Value(0.86), 0) ? Value(std::floor(({ double t258675 = (((num(r_104307) * num(r_104307)) * 0.55) * num(l_104308)); (t258675 + ((num(r_104307) * 0.45) * num(l_104308))); }))) : (less(q2_104306, Value(0.97), 0) ? get(({ Value t258676 = G.PLAIN3_1444; element(t258676, std::floor((num(r_104307) * num(lengthOf(G.PLAIN3_1444, SITE(168755)))))); }), NM(154), SITE(168756)) : (less(r_104307, Value(0.7), 0) ? TX(2803) : TX(15543))));
}
// function 158262
Value w18689(const Call& c) { (void)c;   const Value id_104375 = c.fn->held_()[0];  Value c2_104376 = c[0]; 
return Value(({ Value t258810 = get(c2_104376, NM(49), SITE(168859)); equal(t258810, Value(num(id_104375))); }));
}
// title 158803
Value w18785(const Call& c) { (void)c;      
return TX(15585);
}
// ok 158810
Value w18799(const Call& c) { (void)c;      
return Value(true);
}
// function 158998
Value w18873(const Call& c) { (void)c;   const Value l_104603 = c.fn->held_()[0];  Value x_104612 = c[0]; 
return Value(!equal(x_104612, l_104603));
}
// f3 160421
Value f19001(Value v_104954, Value s2_104950, Value e_104951) { Globals& G = *now_; 
return ({ const Value t260548[] = {Value(Jround(({ double t260553 = ({ Value t260552 = ({ const Value t260549[] = {s2_104950, ({ const Value t260550 = v_104954; truthy(t260550) ? t260550 : Value(0.0); })}; call(G.pays_5164, undefined, t260549, uint32_t(2)); }); (num(t260552) * num(({ const Value t260551 = get(e_104951, NM(60), SITE(170193)); truthy(t260551) ? t260551 : Value(1.0); }))); }); (t260553 * (truthy(get(e_104951, NM(1975), SITE(170194))) ? G.CLUTCHPAY_4970 : 1.0)); })))}; call(G.money_4917, undefined, t260548, uint32_t(1)); });
}
// kms 160862
Value w19026(const Call& c) { (void)c;     Value v_105004 = c[0]; 
return glue({({ const Value t260660 = Value((less(v_105004, Value(20.0), 0) ? (Jround((num(v_105004) * 10.0)) / 10.0) : Jround(num(v_105004)))); ({ const Value t260661[] = {TX(1888)}; invoke(t260660, NM(1481), SITE(170322), t260661, uint32_t(1)); }); }), TX(1883)});
}
// function 160968
Value w19075(const Call& c) { (void)c;   const Value k_105119 = c.fn->held_()[0];  Value d_105120 = c[0]; 
return Value(equal(element(d_105120, 0.0), k_105119));
}
// function 161076
Value w19164(const Call& c) { (void)c;     Value x_105274 = c[0]; 
return element(x_105274, 1.0);
}
// thing 161111
Value w19175(const Call& c) { (void)c;     Value s2_105292 = c[0]; Value n3_105293 = c[1]; Value t_105294 = c[2]; 
(void)({ const Value t262034 = ({ const Value t262033 = get(s2_105292, NM(2039), SITE(171735)); Value t262032 = get(t262033, NM(1385), SITE(171733)); if (!truthy(t262032)) { t262032 = Value(array()); set(t262033, NM(1385), t262032, SITE(171734)); } t262032; }); ({ const Value t262035[] = {made(SHAPE(1246), {n3_105293, t_105294})}; invoke(t262034, NM(2), SITE(171736), t262035, uint32_t(1)); }); });
return undefined;
}
// race 161151
Value w19197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105326 = c[0]; const Value t262086 = c[1]; needObject(t262086); Value began_105327 = get(t262086, NM(2839), SITE(171787)); Value done2_105328 = get(t262086, NM(885), SITE(171788)); Value home2_105329 = get(t262086, NM(465), SITE(171789)); 
const Value t262087 = get(self, NM(3587), SITE(171790)); needObject(t262087); Value S37_105330 = get(t262087, NM(631), SITE(171791)); Value applyCar2_105331 = get(t262087, NM(3978), SITE(171792)); Value go4_105332 = get(t262087, NM(945), SITE(171793)); Value l_105333 = ({ const Value t262089 = ({ Value t262088 = G.LEVELS3_4281; element(t262088, get(run9_105326, NM(438), SITE(171794))); }); truthy(t262089) ? t262089 : element(G.LEVELS3_4281, 1.0); });
(void)({ const Value t262090 = self; ({ const Value t262091[] = {made(SHAPE(2611), {run9_105326, get(run9_105326, NM(957), SITE(171795)), began_105327, done2_105328, home2_105329})}; invoke(t262090, NM(388), SITE(171796), t262091, uint32_t(1)); }); });
(void)({ const Value t262092 = get(run9_105326, NM(1360), SITE(171797)); set(S37_105330, NM(1360), t262092, SITE(171798)); t262092; });
(void)({ const Value t262093 = get(run9_105326, NM(438), SITE(171799)); set(S37_105330, NM(438), t262093, SITE(171800)); t262093; });
(void)({ const double t262094 = double(equal(get(run9_105326, NM(276), SITE(171801)), TX(3380))); set(S37_105330, NM(1781), Value(t262094), SITE(171802)); t262094; });
(void)({ const Value t262100 = ({ Obj* t262095 = object(7); copyInto(t262095, get(l_105333, NM(194), SITE(171803))); t262095->put(NM(107), get(get(S37_105330, NM(2375), SITE(171804)), NM(107), SITE(171805))); t262095->put(NM(1078), get(get(S37_105330, NM(2375), SITE(171806)), NM(1078), SITE(171807))); t262095->put(NM(286), get(get(S37_105330, NM(2375), SITE(171808)), NM(286), SITE(171809))); copyInto(t262095, ({ const Value t262096 = global(NM(50), SITE(171810)); ({ const Value t262097[] = {({ const Value t262098 = G.TASTE_4280; ({ const Value t262099[] = {Value(function(w19198, "", 1, {S37_105330}, 2))}; invoke(t262098, NM(16), SITE(171811), t262099, uint32_t(1)); }); })}; invoke(t262096, NM(1111), SITE(171812), t262097, uint32_t(1)); }); })); t262095->put(NM(2376), Value(2.0)); t262095->put(NM(2172), Value(1.0)); Value{t262095}; }); set(S37_105330, NM(2375), t262100, SITE(171813)); t262100; });
(void)({ const Value t262101 = self; ({ const Value t262102[] = {run9_105326}; invoke(t262101, NM(956), SITE(171814), t262102, uint32_t(1)); }); });
(void)({ Value t262108 = get(S37_105330, NM(1826), SITE(171818)); ({ const double t262107 = (truthy(get(run9_105326, NM(475), SITE(171817))) ? 62.0 : Jmax(40.0, ({ double t262106 = G.ROOM11_5190; (t262106 + ({ double t262105 = ({ Value t262104 = ({ const Value t262103 = get(self, NM(2367), SITE(171815)); truthy(t262103) ? t262103 : Value(80.0); }); (num(t262104) - G.ROOM11_5190); }); (t262105 * std::exp(((-num(get(run9_105326, NM(2184), SITE(171816)))) / 15.0))); })); }))); set(t262108, NM(2367), Value(t262107), SITE(171819)); t262107; }); });
(void)({ const Value t262109 = TX(38); set(S37_105330, NM(1047), t262109, SITE(171820)); t262109; });
(void)({ const Value t262110[] = {TX(38)}; call(go4_105332, undefined, t262110, uint32_t(1)); });
(void)call(applyCar2_105331, undefined, nullptr, uint32_t(0));
(void)({ const bool t262111 = true; set(get(S37_105330, NM(1826), SITE(171821)), NM(126), Value(t262111), SITE(171822)); t262111; });
(void)({ const Value t262112 = get(self, NM(3587), SITE(171823)); ({ const Value t262113[] = {get(run9_105326, NM(241), SITE(171824)), get(S37_105330, NM(135), SITE(171825)), ({ Value t262115; t262115 = ({ const Value t262116 = get(run9_105326, NM(2038), SITE(171826)); if (t262116.none()) goto L262114; get(t262116, NM(135), SITE(171827)); }); L262114: t262115; })}; invoke(t262112, NM(2167), SITE(171828), t262113, uint32_t(3)); }); });
return undefined;
}
// tugs 162642
Value w19364(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105776 = c[0]; Value b_105777 = c[1]; 
Value l_105778 = Value(array());
{ double q2_105779 = (M_PI / 14.0);
for (; ({ double t263337 = q2_105779; (t263337 < (num(b_105777) - 0.3)); }); (void)(q2_105779 = ({ double t263335 = q2_105779; (t263335 + (G.TAU29_1674 / 7.0)); }))) {
if (less(Value(q2_105779), a2_105776, 3)) {
(void)({ const Value t263338 = l_105778; ({ const Value t263339[] = {Value(q2_105779)}; invoke(t263338, NM(2), SITE(173209), t263339, uint32_t(1)); }); });
}
} }
return l_105778;
}
// at 163835
Value w19548(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106197 = c.fn->held_()[0]; const Value t0_106198 = c.fn->held_()[1]; const double x_106196 = num(c.fn->held_()[2]);  Value t_106199 = c[0]; 
return made(SHAPE(2636), {({ const Value t264365 = w_106197; ({ const Value t264366[] = {t_106199}; invoke(t264365, NM(53), SITE(173936), t264366, uint32_t(1)); }); }), made(SHAPE(2642), {Value((less(t_106199, add(t0_106198, Value(1.6)), 0) && less(t_106199, Value(0.1), 1)))}), (truthy(({ const Value t264367[] = {t_106199, t0_106198, add(t0_106198, Value(2.0))}; call(G.on4_5265, undefined, t264367, uint32_t(3)); })) ? listed({Value(function(w19549, "", 1, {Value(x_106196)}, 2))}) : Value(array()))});
}
// function 164493
Value w19666(const Call& c) { (void)c;     Value t_106379 = c[0]; 
return get(t_106379, NM(64), SITE(174350));
}
// function 164684
Value w19690(const Call& c) { (void)c;   Box* n3_106439 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106440 = c[0]; 
return ({ const Value t265128 = p2_106440; ({ const Value t265129[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_106439->v)) & i32(1.0))) ? TX(16675) : TX(4023)), Value(0.017)}; invoke(t265128, NM(198), SITE(174495), t265129, uint32_t(3)); }); });
}
// helmet 164692
Value w19691(const Call& c) { (void)c;     Value p_106443 = c[0]; Value t265130 = c[1]; if (t265130.undef()) t265130 = TX(16681); Value c2_106444 = t265130; 
(void)({ const Value t265131 = p_106443; ({ const Value t265132[] = {TX(16682), ({ const Value t265133 = p_106443; ({ const Value t265134[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4087)}), listed({Value(1.0), c2_106444})}; invoke(t265133, NM(251), SITE(174496), t265134, uint32_t(6)); }); })}; invoke(t265131, NM(232), SITE(174497), t265132, uint32_t(2)); }); });
(void)({ const Value t265135 = p_106443; ({ const Value t265136[] = {TX(16683), TX(16629)}; invoke(t265135, NM(232), SITE(174498), t265136, uint32_t(2)); }); });
(void)({ const Value t265137 = p_106443; ({ const Value t265138[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3939), Value(0.014)}; invoke(t265137, NM(198), SITE(174499), t265138, uint32_t(3)); }); });
return undefined;
}
// function 165386
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value __106652 = c[0]; Value n3_106653 = c[1]; 
return listed({Value((std::cos(((num(n3_106653) * num(G.TAU74_5347)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_106653) * num(G.TAU74_5347)) / 6.0)) * 0.026))});
}
// function 165437
Value w19790(const Call& c) { (void)c;     Value c2_106694 = c[0]; 
return Value((less(get(c2_106694, NM(127), SITE(175031)), Value(21.0), 1) || less(get(c2_106694, NM(127), SITE(175032)), Value(5.0), 0)));
}
// function 165440
Value w19793(const Call& c) { (void)c;      
return Value(1.0);
}
// nuts 166776
Value w19939(const Call& c) { Globals& G = *now_; (void)c;     Value p_107101 = c[0]; Value x_107102 = c[1]; Value y_107103 = c[2]; Value t_107104 = c[3]; Value t266825 = c[4]; if (t266825.undef()) t266825 = Value(0.054); Value r_107105 = t266825; Value one9_107106 = c[5]; 
if (truthy(one9_107106)) {
{
if (less(t_107104, Value(0.8), 0)) {
(void)({ const Value t266826 = p_107101; ({ const Value t266827[] = {x_107102, y_107103, Value(0.02), TX(3801), Value(0.8)}; invoke(t266826, NM(137), SITE(175595), t266827, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_107107 = 0.0;
for (; (n3_107107 < 5.0); (n3_107107 = (n3_107107 + 1.0))) {
if (less(t_107104, Value(({ double t266829 = (n3_107107 + 1.0); (t266829 * G.NUT_5461); })), 0)) {
{
double a2_107108 = ((({ double t266830 = n3_107107; (t266830 * num(G.TAU77_5458)); }) / 5.0) + 0.3);
(void)({ const Value t266831 = p_107101; ({ const Value t266832[] = {add(x_107102, Value((std::cos(a2_107108) * num(r_107105)))), add(y_107103, Value((std::sin(a2_107108) * num(r_107105)))), Value(0.012), TX(3801), Value(0.6)}; invoke(t266831, NM(137), SITE(175596), t266832, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 167755
Value w20052(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107407 = c.fn->held_()[0]; const double x_107406 = num(c.fn->held_()[1]); const double d_107405 = num(c.fn->held_()[2]); const Value G17_107404 = c.fn->held_()[3]; const Value t0_107408 = c.fn->held_()[4];  Value t_107409 = c[0]; 
Value m3_107410 = ({ const Value t267518 = w_107407; ({ const Value t267519[] = {t_107409}; invoke(t267518, NM(53), SITE(176146), t267519, uint32_t(1)); }); });
if (equal(get(m3_107410, NM(138), SITE(176147)), TX(4405))) {
(void)f5603(m3_107410, Value((x_107406 - (d_107405 * 0.5))), get(G17_107404, NM(2235), SITE(176148)), undefined);
}
return made(SHAPE(2690), {m3_107410, made(SHAPE(2700), {Value(({ Value t267522 = ({ const Value t267520[] = {t_107409, Value(0.2), Value(0.8)}; call(G.S23_5486, undefined, t267520, uint32_t(3)); }); (num(t267522) * (1.0 - num(({ const Value t267521[] = {t_107409, Value((num(get(w_107407, NM(147), SITE(176149))) - 1.4)), Value((num(get(w_107407, NM(147), SITE(176150))) - 0.7))}; call(G.S23_5486, undefined, t267521, uint32_t(3)); })))); })), Value((truthy(({ const Value t267523[] = {t_107409, Value((num(t0_107408) - 0.5)), add(t0_107408, Value(4.0))}; call(G.on9_5487, undefined, t267523, uint32_t(3)); })) ? (0.005 * std::sin((num(t_107409) * 77.0))) : 0.0))})});
}
// function 168327
Value w20144(const Call& c) { (void)c;   const Value I2_107601 = c.fn->held_()[0];  Value a2_107621 = c[0]; Value b_107622 = c[1]; 
return Value(({ Value t268106 = get(element(I2_107601, a2_107621), NM(3689), SITE(176665)); (num(t268106) - num(get(element(I2_107601, b_107622), NM(3689), SITE(176666)))); }));
}
// act 168659
Value w20180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107739 = c[0]; Value t268551 = c[1]; if (t268551.undef()) t268551 = Value(object()); Value o_107740 = t268551; 
if (((equal(id_107739, TX(133)) && equal(get(self, NM(435), SITE(177093)), TX(2929))) && !truthy(({ const Value t268552 = Value(toStr(get(get(self, NM(581), SITE(177094)), NM(1049), SITE(177095)))); ({ const Value t268553[] = {TX(4503)}; invoke(t268552, NM(369), SITE(177096), t268553, uint32_t(1)); }); })))) {
(void)({ Value t268557 = get(self, NM(2671), SITE(177103)); ({ const Value t268556 = made(SHAPE(2715), {get(get(self, NM(581), SITE(177097)), NM(135), SITE(177098)), ({ const Value t268554 = get(get(self, NM(581), SITE(177099)), NM(1049), SITE(177100)); truthy(t268554) ? t268554 : Value(0.0); }), ({ const Value t268555 = get(get(self, NM(581), SITE(177101)), NM(1365), SITE(177102)); truthy(t268555) ? t268555 : Value(0.0); })}); set(t268557, NM(499), t268556, SITE(177104)); t268556; }); });
}
Value go4_107741 = Value(function(w20181, "go4", 0, {o_107740, self}, 2));
if ((!truthy(get(self, NM(2415), SITE(177105))) || !truthy(get(self, NM(435), SITE(177106))))) {
{
(void)call(go4_107741, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_107742 = f6134(id_107739, ({ Obj* t268558 = object(7); t268558->put(NM(441), get(self, NM(441), SITE(177107))); t268558->put(NM(936), ({ const Value t268559[] = {get(self, NM(435), SITE(177108))}; call(G.HOST_5532, undefined, t268559, uint32_t(1)); })); t268558->put(NM(435), get(self, NM(435), SITE(177109))); t268558->put(NM(1381), ({ const Value t268560[] = {get(self, NM(435), SITE(177110))}; call(G.VOICE3_5533, undefined, t268560, uint32_t(1)); })); t268558->put(NM(581), get(self, NM(581), SITE(177111))); t268558->put(NM(1049), ({ const Value t268561 = get(get(self, NM(581), SITE(177112)), NM(1049), SITE(177113)); truthy(t268561) ? t268561 : Value(0.0); })); copyInto(t268558, o_107740); Value{t268558}; })); Value week2_107743 = ({ const Value t268562 = get(get(self, NM(581), SITE(177114)), NM(1365), SITE(177115)); truthy(t268562) ? t268562 : Value(0.0); }); bool again3_107744 = equal(({ Value t268565 = ({ const Value t268564 = get(self, NM(2671), SITE(177118)); Value t268563 = get(t268564, NM(1801), SITE(177116)); if (!truthy(t268563)) { t268563 = Value(object()); set(t268564, NM(1801), t268563, SITE(177117)); } t268563; }); element(t268565, add(get(self, NM(435), SITE(177119)), id_107739)); }), week2_107743); bool short2_107745 = (!truthy(get(a2_107742, NM(30), SITE(177120))) && (again3_107744 || equal(get(self, NM(2415), SITE(177121)), Value(1.0))));
(void)({ Value t268567 = get(get(self, NM(2671), SITE(177122)), NM(1801), SITE(177123)); ({ const Value t268566 = week2_107743; put(t268567, add(get(self, NM(435), SITE(177124)), id_107739), t268566); t268566; }); });
(void)({ const Value t268568 = self; invoke(t268568, NM(31), SITE(177125), nullptr, uint32_t(0)); });
(void)({ const Value t268569 = null; set(self, NM(2167), t268569, SITE(177126)); t268569; });
(void)({ const Value t268570 = null; set(self, NM(2094), t268570, SITE(177127)); t268570; });
(void)({ const Value t268571 = self; invoke(t268571, NM(562), SITE(177128), nullptr, uint32_t(0)); });
Value lines5_107746 = ({ const Value t268574 = ({ const Value t268572 = get(a2_107742, NM(261), SITE(177129)); ({ const Value t268573[] = {Value(function(w20182, "", 1, {self}, 2))}; invoke(t268572, NM(16), SITE(177130), t268573, uint32_t(1)); }); }); ({ const Value t268575[] = {Value(function(w20183, "", 1, {}, 2))}; invoke(t268574, NM(52), SITE(177131), t268575, uint32_t(1)); }); });
if ((equal(id_107739, TX(2787)) && equal(get(self, NM(435), SITE(177132)), TX(2931)))) {
(void)({ const Value t268576 = lines5_107746; ({ const Value t268577[] = {listed({Value(12.0), TX(1000), TX(16922)})}; invoke(t268576, NM(2), SITE(177133), t268577, uint32_t(1)); }); });
}
if (truthy(get(o_107740, NM(579), SITE(177134)))) {
{
Value own9_107751 = ({ const Value t268578 = lines5_107746; ({ const Value t268579[] = {Value(function(w20184, "", 1, {self}, 2))}; invoke(t268578, NM(52), SITE(177135), t268579, uint32_t(1)); }); });
(void)({ const double t268580 = 0.0; set(lines5_107746, NM(54), Value(t268580), SITE(177136)); t268580; });
(void)({ const Value t268581 = lines5_107746; ({ Arr* t268582 = array(1); spread(t268582, own9_107751); const Value t268582r = invoke(t268581, NM(2), SITE(177137), t268582->a, uint32_t(t268582->n)); keep(t268582); t268582r; }); });
}
}
(void)({ const Value t268585 = ({ Obj* t268583 = object(9); copyInto(t268583, a2_107742); t268583->put(NM(579), get(o_107740, NM(579), SITE(177138))); t268583->put(NM(125), (short2_107745 ? element(get(a2_107742, NM(122), SITE(177139)), 0.0) : Value(0.0))); t268583->put(NM(522), (short2_107745 ? element(get(a2_107742, NM(122), SITE(177140)), 1.0) : get(a2_107742, NM(58), SITE(177141)))); t268583->put(NM(261), lines5_107746); t268583->put(NM(878), Value(0.0)); t268583->put(NM(945), go4_107741); t268583->put(NM(12), ({ const bool t268584 = equal(get(self, NM(435), SITE(177142)), TX(2929)); !t268584 ? Value(t268584) : get(o_107740, NM(12), SITE(177143)); })); t268583->put(NM(137), o_107740); Value{t268583}; }); set(self, NM(351), t268585, SITE(177144)); t268585; });
(void)({ Value t268587 = get(self, NM(351), SITE(177147)); ({ const Value t268586 = get(get(self, NM(351), SITE(177145)), NM(125), SITE(177146)); set(t268587, NM(878), t268586, SITE(177148)); t268586; }); });
if (truthy(({ const Value t268588 = get(a2_107742, NM(337), SITE(177149)); !truthy(t268588) ? t268588 : get(self, NM(463), SITE(177150)); }))) {
(void)({ const Value t268589 = global(NM(50), SITE(177151)); ({ const Value t268590[] = {get(self, NM(1366), SITE(177152)), ({ const Value t268591 = self; ({ const Value t268592[] = {get(self, NM(337), SITE(177153))}; invoke(t268591, NM(283), SITE(177154), t268592, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t268589, NM(443), SITE(177155), t268590, uint32_t(3)); }); });
}
return get(self, NM(351), SITE(177156));
}
// function 169179
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108036 = c[0]; 
return ({ const Value t269653[] = {p3_108036, TX(16950)}; call(G.brick_1743, undefined, t269653, uint32_t(2)); });
}
// function 169184
Value w20271(const Call& c) { (void)c;   const Value t_108025 = c.fn->held_()[0];  Value p2_108040 = c[0]; 
(void)({ const Value t269654 = p2_108040; ({ const Value t269655[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16951), Value(0.0)}; invoke(t269654, NM(231), SITE(178232), t269655, uint32_t(6)); }); });
(void)({ const Value t269656 = p2_108040; ({ const Value t269657[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t269656, NM(329), SITE(178233), t269657, uint32_t(5)); }); });
(void)({ const Value t269658 = p2_108040; ({ const Value t269659[] = {TX(16952), TX(16953)}; invoke(t269658, NM(232), SITE(178234), t269659, uint32_t(2)); }); });
(void)({ const Value t269660 = p2_108040; ({ const Value t269661[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16954), Value(0.0)}; invoke(t269660, NM(231), SITE(178235), t269661, uint32_t(6)); }); });
(void)({ const Value t269662 = p2_108040; ({ const Value t269663[] = {Value(0.055), Value(0.055), Value(0.018), TX(3817)}; invoke(t269662, NM(137), SITE(178236), t269663, uint32_t(4)); }); });
double f3_108041 = (std::sin((num(t_108025) * 13.0)) * 0.02);
(void)({ const Value t269664 = p2_108040; ({ const Value t269665[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_108041))})}), TX(16954), Value(0.02)}; invoke(t269664, NM(198), SITE(178237), t269665, uint32_t(3)); }); });
return undefined;
}
// cam 170556
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108715 = c[0]; 
Value l_108716 = ({ const Value t271245 = G.lot3_5638; ({ const Value t271246[] = {c2_108715}; invoke(t271245, NM(828), SITE(179369), t271246, uint32_t(1)); }); }); Value e_108717 = ({ const Value t271247 = G.lot3_5638; ({ const Value t271248[] = {l_108716}; invoke(t271247, NM(75), SITE(179370), t271248, uint32_t(1)); }); }); double f3_108718 = Jmin(1.0, ({ Value t271249 = get(c2_108715, NM(182), SITE(179371)); (num(t271249) / num(add(e_108717, Value(2.4)))); }));
if (truthy(get(c2_108715, NM(468), SITE(179372)))) {
return made(SHAPE(224), {Value((num(e_108717) / 2.0)), Value(f3_108718)});
}
Value at15_108719 = ({ const Value t271250 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t271251[] = {Value(function(w20498, "", 2, {l_108716, c2_108715}, 2)), Value(0.0)}; invoke(t271250, NM(459), SITE(179373), t271251, uint32_t(2)); }); }); Value u_108720 = ({ const Value t271252[] = {get(c2_108715, NM(147), SITE(179374)), Value((G.SIGN3_5636 + 0.1)), Value((G.SIGN3_5636 + 1.9))}; call(G.st_5601, undefined, t271252, uint32_t(3)); }); double z_108721 = Jmax(0.6, f3_108718);
return made(SHAPE(224), {({ const Value t271253[] = {at15_108719, ({ const Value t271254[] = {Value((num(get(element(l_108716, 3.0), NM(250), SITE(179375))) - 0.6)), Value(0.0), e_108717}; call(G.clamp48_5598, undefined, t271254, uint32_t(3)); }), u_108720}; call(G.mix34_5599, undefined, t271253, uint32_t(3)); }), ({ const Value t271255[] = {Value(1.0), Value(z_108721), u_108720}; call(G.mix34_5599, undefined, t271255, uint32_t(3)); })});
}
// sign 170607
Value w20504(const Call& c) { (void)c;     Value l_108749 = c[0]; 
return Value(((num(({ Value t271352 = get(element(l_108749, 2.0), NM(250), SITE(179434)); add(t271352, get(element(l_108749, 3.0), NM(250), SITE(179435))); })) / 2.0) + 0.1));
}
// function 170661
Value w20517(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108762 = c.fn->held_()[0]; const Value p_108761 = c.fn->held_()[1];  Value q2_108792 = c[0]; Value n3_108793 = c[1]; 
Value o_108794 = ({ const Value t271455 = G.lot3_5638; ({ const Value t271456[] = {c2_108762, n3_108793}; invoke(t271455, NM(126), SITE(179492), t271456, uint32_t(2)); }); }); double g_108795 = (0.16 + (0.84 * num(o_108794)));
if (less(get(get(q2_108792, NM(1411), SITE(179493)), NM(40), SITE(179494)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t271457 = p_108761; ({ const Value t271458[] = {Value((num(({ Value t271463 = get(q2_108792, NM(7), SITE(179495)); add(t271463, ({ const Value t271462 = ({ Value t271460; t271460 = ({ const Value t271461 = get(get(q2_108792, NM(1411), SITE(179496)), NM(567), SITE(179497)); if (t271461.none()) goto L271459; get(t271461, NM(7), SITE(179498)); }); L271459: t271460; }); !t271462.none() ? t271462 : Value(1.0); })); })) - 0.1)), get(get(q2_108792, NM(1411), SITE(179499)), NM(40), SITE(179500)), Value(function(w20518, "", 1, {Value(g_108795), q2_108792}, 2))}; invoke(t271457, NM(447), SITE(179501), t271458, uint32_t(3)); }); });
return undefined;
}
// engine 171157
Value w20573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_108959 = get(self, NM(1972), SITE(180033));
if ((!truthy(e_108959) || !equal(get(self, NM(126), SITE(180034)), TX(3059)))) {
return undefined;
}
Value t_108960 = get(self, NM(147), SITE(180035)); Value go4_108961 = ({ const Value t272137 = get(get(self, NM(3587), SITE(180036)), NM(959), SITE(180037)); invoke(t272137, NM(1476), SITE(180038), nullptr, uint32_t(0)); }); Value want_108962 = ({ const bool t272146 = !truthy(go4_108961); !t272146 ? Value(t272146) : ({ const Value t272145 = ({ const Value t272138 = G.TRY2_5624; ({ const Value t272139[] = {Value(function(w20574, "", 1, {t_108960}, 2))}; invoke(t272138, NM(55), SITE(180039), t272139, uint32_t(1)); }); }); truthy(t272145) ? t272145 : Value((less(t_108960, Value(G.START4_5625), 3) && ({ ({ const Value t272141 = e_108959; Value t272140 = get(t272141, NM(2351), SITE(180040)); if (t272140.none()) { t272140 = ({ const Value t272142 = global(NM(1058), SITE(180042)); invoke(t272142, NM(966), SITE(180043), nullptr, uint32_t(0)); }); set(t272141, NM(2351), t272140, SITE(180041)); } t272140; }); ((({ Value t272144 = ({ const Value t272143 = global(NM(1058), SITE(180044)); invoke(t272143, NM(966), SITE(180045), nullptr, uint32_t(0)); }); (num(t272144) - num(get(e_108959, NM(2351), SITE(180046)))); }) < 6000.0)); }))); }); });
if (!equal(want_108962, get(e_108959, NM(126), SITE(180047)))) {
{
(void)({ const Value t272147 = want_108962; set(e_108959, NM(126), t272147, SITE(180048)); t272147; });
(void)({ const Value t272148 = get(get(self, NM(3587), SITE(180049)), NM(959), SITE(180050)); ({ const Value t272149[] = {want_108962}; invoke(t272148, NM(380), SITE(180051), t272149, uint32_t(1)); }); });
}
}
return undefined;
}
// function 171577
Value w20608(const Call& c) { Globals& G = *now_; (void)c;   Box* i_109233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_109235 = num(c.fn->held_()[1]); const double b_109236 = num(c.fn->held_()[2]);  Value v_109239 = c[0]; 
Value e_109240 = ({ double t272828 = (1.1 + (num(v_109239) * 6.9)); add(Value(t272828), ({ const Value t272827[] = {Value(2.0), i_109233->v}; call(G.hash_228, undefined, t272827, uint32_t(2)); })); });
return listed({Value((a2_109235 + (std::cos(num(e_109240)) * ({ double t272830 = (0.088 + (0.008 * num(({ const Value t272829[] = {Value(3.0), i_109233->v}; call(G.hash_228, undefined, t272829, uint32_t(2)); })))); (t272830 - (0.01 * num(v_109239))); })))), Value(({ double t272833 = (b_109236 + (std::sin(num(e_109240)) * ({ double t272832 = (0.078 + (0.01 * num(({ const Value t272831[] = {Value(4.0), i_109233->v}; call(G.hash_228, undefined, t272831, uint32_t(2)); })))); (t272832 - (0.007 * num(v_109239))); }))); (t272833 + (0.008 * (num(v_109239) - 0.5))); }))});
}
// function 171782
Value w20653(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_109420 = c.fn->held_()[0]; const Value up6_109392 = c.fn->held_()[1];  Value v_109421 = c[0]; Value i_109422 = c[1]; 
return ({ const Value t273191[] = {v_109421, element(b2_109420, i_109422), up6_109392}; call(G.mix35_5655, undefined, t273191, uint32_t(3)); });
}
// shine 172630
Value w20762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_109836 = c[0]; 
return (less(u_109836, Value(0.0), 0) ? Value(0.0) : ({ const Value t274286 = global(NM(14), SITE(181729)); ({ Arr* t274287 = array(2); t274287->push(Value(0.0)); spread(t274287, ({ const Value t274288 = G.FIRE_5722; ({ const Value t274289[] = {Value(function(w20763, "", 1, {u_109836}, 2))}; invoke(t274288, NM(16), SITE(181730), t274289, uint32_t(1)); }); })); const Value t274287r = invoke(t274286, NM(303), SITE(181731), t274287->a, uint32_t(t274287->n)); keep(t274287); t274287r; }); }));
}
// function 173086
Value w20825(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110105 = c[0]; 
return ({ const Value t274927[] = {p3_110105, Value(0.0), Value(0.0), Value(function(w20826, "", 0, {}, 2))}; call(G.px2_5608, undefined, t274927, uint32_t(4)); });
}
// car3 173458
Value f20890(Value q2_110259, Value p_110260, double a2_110262) { Globals& G = *now_; 
return ({ const Value t275313 = get(q2_110259, NM(1777), SITE(182153)); truthy(t275313) ? t275313 : ({ const Value t275312[] = {p_110260, get(q2_110259, NM(872), SITE(182154)), Value(a2_110262)}; call(G.auto_5740, undefined, t275312, uint32_t(3)); }); });
}
// back 174890
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value p_110919 = c[0]; Value w_110920 = c[1]; Value h4_110921 = c[2]; 
(void)({ const Value t277034[] = {p_110919, w_110920, h4_110921, TX(17876), TX(17877)}; call(G.night10_5745, undefined, t277034, uint32_t(5)); });
(void)({ const Value t277035[] = {p_110919, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5792, undefined, t277035, uint32_t(5)); });
(void)({ const Value t277036[] = {p_110919, w_110920, Value(0.72)}; call(G.hills4_5790, undefined, t277036, uint32_t(3)); });
(void)({ const Value t277037[] = {p_110919, w_110920, Value(0.62)}; call(G.trees2_5791, undefined, t277037, uint32_t(3)); });
(void)({ const Value t277038 = p_110919; ({ const Value t277039[] = {Value((-0.1)), Value(0.2), add(w_110920, Value(0.2)), Value(0.46), TX(17479), Value(0.0)}; invoke(t277038, NM(152), SITE(182966), t277039, uint32_t(6)); }); });
(void)({ const Value t277040[] = {p_110919, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5801, undefined, t277040, uint32_t(4)); });
(void)({ const Value t277041[] = {p_110919, w_110920, Value(0.2), TX(17878), TX(17879), Value(40.0)}; call(G.grass2_5789, undefined, t277041, uint32_t(6)); });
(void)({ const Value t277042 = p_110919; ({ const Value t277043[] = {Value(1.85), Value(0.0), Value(function(w21104, "", 1, {}, 2)), Value(0.022)}; invoke(t277042, NM(447), SITE(182967), t277043, uint32_t(4)); }); });
return undefined;
}
// function 175057
Value w21134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110978 = c[0]; 
(void)({ const Value t277298 = p2_110978; ({ const Value t277299[] = {TX(17936), TX(17937)}; invoke(t277298, NM(232), SITE(183073), t277299, uint32_t(2)); }); });
(void)({ const Value t277300 = p2_110978; ({ const Value t277301[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17937), Value(0.03)}; invoke(t277300, NM(198), SITE(183074), t277301, uint32_t(3)); }); });
(void)({ const Value t277302 = p2_110978; ({ const Value t277303[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5781, Value(0.014)}; invoke(t277302, NM(190), SITE(183075), t277303, uint32_t(7)); }); });
return undefined;
}
// over 175090
Value w21138(const Call& c) { (void)c;     Value p_110989 = c[0]; 
return ({ const Value t277317 = p_110989; ({ const Value t277318[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t277317, NM(329), SITE(183081), t277318, uint32_t(5)); }); });
}
// function 175697
Value w21233(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_111251 = c.fn->held_()[0];  Value p2_111252 = c[0]; 
(void)({ const Value t278070 = p2_111252; ({ const Value t278071[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17788), G.INK22_5781, Value(0.002), Value(0.0016)}; invoke(t278070, NM(152), SITE(183413), t278071, uint32_t(8)); }); });
(void)({ const Value t278072[] = {p2_111252}; call(f3_111251, undefined, t278072, uint32_t(1)); });
return undefined;
}
// function 175750
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value p_111298 = c[0]; Value w_111299 = c[1]; Value h4_111300 = c[2]; 
(void)({ const Value t278154[] = {p_111298, w_111299, h4_111300, made(SHAPE(2886), {Value(0.42), listed({TX(18062), TX(18063)}), listed({TX(18064), TX(18065)}), TX(18066), TX(18067)})}; call(G.FAR13_5832, undefined, t278154, uint32_t(4)); });
return undefined;
}
// live 175796
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value p_111334 = c[0]; Value t_111335 = c[1]; Value q3_111336 = c[2]; 
double y_111337 = ((num(get(q3_111336, NM(215), SITE(183490))) * 0.3) + 0.06);
(void)({ const Value t278237 = p_111334; ({ const Value t278238[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t278237, NM(330), SITE(183491), t278238, uint32_t(4)); }); });
(void)({ const Value t278239 = p_111334; ({ const Value t278240[] = {Value(0.46), Value((y_111337 - 0.085)), Value(0.16), Value(0.02), TX(18092), Value(0.0)}; invoke(t278239, NM(231), SITE(183492), t278240, uint32_t(6)); }); });
(void)({ const Value t278241 = p_111334; ({ const Value t278242[] = {Value(0.46), Value(y_111337), Value(0.095), TX(18076), G.INK22_5781, Value(0.003)}; invoke(t278241, NM(137), SITE(183493), t278242, uint32_t(6)); }); });
(void)({ const Value t278243 = p_111334; ({ const Value t278244[] = {Value(0.46), Value(y_111337), Value(0.072), TX(18077), TX(18078), Value(0.002)}; invoke(t278243, NM(137), SITE(183494), t278244, uint32_t(6)); }); });
(void)({ const Value t278245 = p_111334; ({ const Value t278246[] = {Value(0.46), Value(y_111337), Value(0.02), TX(1712), G.INK22_5781, Value(0.002)}; invoke(t278245, NM(137), SITE(183495), t278246, uint32_t(6)); }); });
(void)({ const Value t278247 = p_111334; ({ const Value t278248[] = {TX(18079), Value(0.46), Value((y_111337 - 0.05)), Value(0.03), TX(17788)}; invoke(t278247, NM(147), SITE(183496), t278248, uint32_t(5)); }); });
(void)({ const Value t278249 = p_111334; ({ const Value t278250[] = {Value(0.54), Value((y_111337 - 0.07)), Value(0.02), Value(0.012), TX(17868), G.INK22_5781, Value(0.001), Value(0.0014)}; invoke(t278249, NM(152), SITE(183497), t278250, uint32_t(8)); }); });
return undefined;
}
// live 175847
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value p_111361 = c[0]; Value t_111362 = c[1]; Value q3_111363 = c[2]; 
double y_111364 = (num(get(q3_111363, NM(215), SITE(183531))) * 0.52); Value u_111365 = ({ const Value t278327[] = {q3_111363, t_111362, Value(0.5), Value(0.9)}; call(G.since_5829, undefined, t278327, uint32_t(4)); }); double x_111366 = (0.3 - (0.11 * (1.0 - num(u_111365))));
(void)({ const Value t278328 = p_111361; ({ const Value t278329[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_111363, NM(215), SITE(183532)), Value(function(w21270, "", 1, {Value(x_111366), Value(y_111364)}, 2))}; invoke(t278328, NM(305), SITE(183533), t278329, uint32_t(5)); }); });
{ double i_111368 = 0.0;
for (; (i_111368 < 9.0); (i_111368 = (i_111368 + 1.0))) {
{
double v_111369 = Jmod(num(({ double t278332 = (num(t_111362) * 0.55); add(Value(t278332), ({ const Value t278331[] = {Value(i_111368), Value(3.0)}; call(G.hash_228, undefined, t278331, uint32_t(2)); })); })), 1.0);
(void)({ const Value t278333 = p_111361; ({ const Value t278334[] = {Value((0.45 + (0.05 * num(({ const Value t278335[] = {Value(i_111368), Value(1.0)}; call(G.hash_228, undefined, t278335, uint32_t(2)); }))))), Value(((y_111364 - 0.02) - ((y_111364 * v_111369) * v_111369))), Value(0.007), Value(0.006), glue({TX(18107), Value((1.0 - v_111369)), TX(21)}), Value(0.0)}; invoke(t278333, NM(152), SITE(183534), t278334, uint32_t(6)); }); });
}
} }
return undefined;
}
// what 176146
Value w21336(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_111573 = truthy(c.fn->held_()[0]);  Value p2_111575 = c[0]; Value h4_111576 = c[1]; 
if (chain2_111573) {
{ double i_111577 = 0.0;
for (; (i_111577 < 9.0); (i_111577 = (i_111577 + 1.0))) {
(void)({ const Value t278840 = p2_111575; ({ const Value t278841[] = {({ Value t278843 = add(element(h4_111576, 0.0), Value(0.09)); add(t278843, Value((0.04 * num(({ const Value t278842[] = {Value((i_111577 * 2.4))}; call(G.sin11_5784, undefined, t278842, uint32_t(1)); }))))); }), Value(({ double t278844 = (num(element(h4_111576, 1.0)) - 0.02); (t278844 - (i_111577 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4205), Value(0.009)}; invoke(t278840, NM(231), SITE(183777), t278841, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t278845 = p2_111575; ({ const Value t278846[] = {listed({listed({add(element(h4_111576, 0.0), Value(0.1)), add(element(h4_111576, 1.0), Value(0.06))}), listed({add(element(h4_111576, 0.0), Value(0.12)), Value((-0.95))})}), TX(18181), Value(0.024)}; invoke(t278845, NM(270), SITE(183778), t278846, uint32_t(3)); }); });
(void)({ const Value t278847 = p2_111575; ({ const Value t278848[] = {add(element(h4_111576, 0.0), Value(0.06)), add(element(h4_111576, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5781, Value(0.032)}; invoke(t278847, NM(190), SITE(183779), t278848, uint32_t(7)); }); });
(void)({ const Value t278849 = p2_111575; ({ const Value t278850[] = {add(element(h4_111576, 0.0), Value(0.06)), add(element(h4_111576, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18181), Value(0.022)}; invoke(t278849, NM(190), SITE(183780), t278850, uint32_t(7)); }); });
}
}
return undefined;
}
// open 176998
Value w21491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5194, NM(1540), SITE(184732)))) {
{
(void)({ const Value t280062 = get(G.Runs_5194, NM(1540), SITE(184733)); set(self, NM(1540), t280062, SITE(184734)); t280062; });
(void)({ const Value t280063 = TX(2); set(G.Runs_5194, NM(1540), t280063, SITE(184735)); t280063; });
}
}
(void)({ const Value t280066 = ({ const Value t280064 = get(get(self, NM(3587), SITE(184736)), NM(1543), SITE(184737)); ({ const Value t280065[] = {TX(4843), null}; invoke(t280064, NM(191), SITE(184738), t280065, uint32_t(2)); }); }); set(self, NM(77), t280066, SITE(184739)); t280066; });
if (truthy(({ const Value t280068 = get(self, NM(77), SITE(184740)); !truthy(t280068) ? t280068 : Value(({ Value t280067 = get(get(self, NM(77), SITE(184741)), NM(182), SITE(184742)); !equal(t280067, Value(G.VERSION_4910)); })); }))) {
(void)({ const Value t280069 = f5454(get(self, NM(77), SITE(184743))); set(self, NM(77), t280069, SITE(184744)); t280069; });
}
if (truthy(get(self, NM(77), SITE(184745)))) {
(void)f5448(get(self, NM(77), SITE(184746)));
}
(void)({ const Value t280070 = self; invoke(t280070, NM(928), SITE(184747), nullptr, uint32_t(0)); });
(void)({ const Value t280071 = listed({TX(2937)}); set(self, NM(53), t280071, SITE(184748)); t280071; });
if (truthy(({ Value t280073; t280073 = ({ const Value t280075 = ({ const Value t280074 = get(self, NM(77), SITE(184749)); if (t280074.none()) goto L280072; get(t280074, NM(2090), SITE(184750)); }); if (t280075.none()) goto L280072; get(t280075, NM(900), SITE(184751)); }); L280072: t280073; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(184752)), NM(2090), SITE(184753)), NM(900));
(void)({ const Value t280077 = ({ Value t280076 = get(self, NM(77), SITE(184754)); f5404(t280076, made(SHAPE(2921), {null, Value(0.0)})); }); set(self, NM(77), t280077, SITE(184755)); t280077; });
(void)({ const Value t280078 = self; invoke(t280078, NM(31), SITE(184756), nullptr, uint32_t(0)); });
(void)({ const Value t280079 = TX(18318); set(self, NM(1540), t280079, SITE(184757)); t280079; });
}
}
(void)({ const Value t280080 = null; set(self, NM(316), t280080, SITE(184758)); t280080; });
(void)({ const Value t280081 = self; invoke(t280081, NM(2158), SITE(184759), nullptr, uint32_t(0)); });
(void)({ const Value t280082 = get(self, NM(4100), SITE(184760)); invoke(t280082, NM(960), SITE(184761), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(184762)))) {
(void)({ const Value t280083 = self; invoke(t280083, NM(1931), SITE(184763), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(527), SITE(184764)), NM(126), SITE(184765)))) {
(void)({ const Value t280084 = get(self, NM(527), SITE(184766)); invoke(t280084, NM(859), SITE(184767), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2388), SITE(184768)), NM(126), SITE(184769)))) {
(void)({ const Value t280085 = get(self, NM(2388), SITE(184770)); invoke(t280085, NM(859), SITE(184771), nullptr, uint32_t(0)); });
}
(void)({ const Value t280086 = self; invoke(t280086, NM(322), SITE(184772), nullptr, uint32_t(0)); });
return undefined;
}
// function 177554
Value w21638(const Call& c) { Globals& G = *now_; (void)c;     Value x_112289 = c[0]; 
return glue({TX(2753), ({ const Value t281292[] = {x_112289}; call(G.h3_5857, undefined, t281292, uint32_t(1)); }), TX(2695)});
}
// atLine 179135
Value w21855(const Call& c) { Globals& G = *now_; (void)c;     Value e_112562 = c[0]; 
Value r_112563 = (((equal(get(G.S36_5897, NM(337), SITE(187365)), TX(2832)) || equal(get(G.S36_5897, NM(337), SITE(187366)), TX(38))) && !truthy(({ const Value t282646 = e_112562; ({ const Value t282647[] = {TX(18685)}; invoke(t282646, NM(3610), SITE(187367), t282647, uint32_t(1)); }); }))) ? ({ const Value t282645 = ({ const Value t282644[] = {TX(4794)}; call(G.__5870, undefined, t282644, uint32_t(1)); }); invoke(t282645, NM(11), SITE(187364), nullptr, uint32_t(0)); }) : null);
(void)({ Value t282651 = get(e_112562, NM(22), SITE(187371)); ({ const Value t282650 = ({ const Value t282648 = get(get(e_112562, NM(22), SITE(187368)), NM(4129), SITE(187369)); ({ const Value t282649[] = {regex(TX(18686), "g"), TX(2)}; invoke(t282648, NM(1561), SITE(187370), t282649, uint32_t(2)); }); }); set(t282651, NM(4129), t282650, SITE(187372)); t282650; }); });
if (truthy(({ Value t282653; t282653 = ({ const Value t282654 = r_112563; if (t282654.none()) goto L282652; get(t282654, NM(27), SITE(187373)); }); L282652: t282653; }))) {
{
(void)({ Value t282657 = get(e_112562, NM(22), SITE(187376)); ({ const Value t282656 = add(Value(Jround(num(({ Value t282655 = get(r_112563, NM(12), SITE(187374)); add(t282655, Value((num(get(r_112563, NM(27), SITE(187375))) / 2.0))); })))), TX(8)); set(t282657, NM(12), t282656, SITE(187377)); t282656; }); });
(void)({ const Value t282658 = TX(1495); set(get(e_112562, NM(22), SITE(187378)), NM(13), t282658, SITE(187379)); t282658; });
(void)({ Value t282661 = get(e_112562, NM(22), SITE(187382)); ({ const Value t282660 = add(Value(Jround((({ Value t282659 = global(NM(10), SITE(187380)); (num(t282659) - num(get(r_112563, NM(1925), SITE(187381)))); }) + 1.0))), TX(8)); set(t282661, NM(1925), t282660, SITE(187383)); t282660; }); });
}
}
return undefined;
}
// RUMBLES 179484
Value w21933(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_112673 = ({ const Value t283095 = G.rum_6167; invoke(t283095, NM(705), SITE(187854), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6168, NM(126), SITE(187856))) ? TX(18949) : (truthy(c2_112673) ? TX(18950) : (equal(c2_112673, null) ? TX(18951) : (truthy(get(G.rum_6167, NM(3587), SITE(187855))) ? TX(18952) : TX(18953)))));
}
// function 179634
Value w21988(const Call& c) { (void)c;   const Value code_112735 = c.fn->held_()[0];  Value c2_112739 = c[0]; 
return Value(!equal(c2_112739, code_112735));
}
// function 180170
Value w22072(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112806 = c[0]; 
(void)(G.byPad_5978 = q2_112806);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180193
Value w22083(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6053, undefined, nullptr, uint32_t(0));
}
// function 180220
Value w22104(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6165, undefined, nullptr, uint32_t(0))) ? ({ const Value t283843[] = {Value((-1.0))}; call(G.next2_6059, undefined, t283843, uint32_t(1)); }) : ({ const bool t283844 = !equal(get(G.S36_5897, NM(1047), SITE(188473)), TX(38)); !t283844 ? Value(t283844) : call(G.cycBox_6079, undefined, nullptr, uint32_t(0)); }));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f37, "townfolk.js:32 h4"},
{(const void*)w140, "germanykit.js:16 roof"},
{(const void*)f204, "germanyview.js:112 beach"},
{(const void*)w399, "road.js:43 function"},
{(const void*)f418, "road.js:169 seek"},
{(const void*)f509, "roadcars.js:142 pool4"},
{(const void*)f512, "roadcars.js:170 officer"},
{(const void*)f536, "massif.js:22 y"},
{(const void*)f569, "figure.js:171 at15"},
{(const void*)w574, "figure.js:175 function"},
{(const void*)w627, "figure.js:211 bigball"},
{(const void*)w641, "figure.js:212 cuffs"},
{(const void*)w871, "roadstop.js:54 function"},
{(const void*)w896, "restplace.js:39 function"},
{(const void*)w907, "restplace.js:44 function"},
{(const void*)w1019, "stationlocal.js:95 function"},
{(const void*)w1072, "stationlocal.js:128 function"},
{(const void*)w1204, "stationwild.js:39 function"},
{(const void*)w1354, "stationrest.js:71 function"},
{(const void*)g1440, "stationmoon.js:15 function"}, {(const void*)w1440, "stationmoon.js:15 function"},
{(const void*)f1527, "stationway.js:58 deepOurs"},
{(const void*)w1558, "africabeasts.js:107 function"},
{(const void*)f1617, "carpipes.js:42 tube2"},
{(const void*)w1686, "carart.js:1352 function"},
{(const void*)w1734, "carart.js:1439 function"},
{(const void*)f1739, "carart.js:1465 wheels2"},
{(const void*)w1815, "weatherview.js:22 function"},
{(const void*)w1986, "roadpaint.js:96 function"},
{(const void*)f2027, "lightview.js:28 cone"},
{(const void*)f2069, "roadview.js:376 lumps"},
{(const void*)f2184, "roadview.js:562 littles13"},
{(const void*)f2335, "roadview.js:203 frost"}, {(const void*)w2335, "roadview.js:203 frost"},
{(const void*)w2367, "roadview.js:295 function"},
{(const void*)f2394, "roadview.js:326 fore2"},
{(const void*)w2471, "alpsvillage.js:37 function"},
{(const void*)f2506, "nevadaview.js:77 rough"},
{(const void*)f2524, "nevadaview.js:116 path4"},
{(const void*)w2534, "nevadaview.js:131 function"},
{(const void*)f2587, "nevadaland.js:71 r"},
{(const void*)f2677, "nevadacity.js:153 on13"},
{(const void*)w2726, "africalittles.js:106 function"},
{(const void*)f2766, "africaview.js:149 trail"}, {(const void*)w2766, "africaview.js:149 trail"},
{(const void*)w2844, "asiaview.js:145 function"},
{(const void*)f2865, "asiaview.js:174 tar"}, {(const void*)w2865, "asiaview.js:174 tar"},
{(const void*)f2893, "asiaplaces.js:52 r"}, {(const void*)w2893, "asiaplaces.js:52 r"},
{(const void*)f2960, "africaplaces.js:76 mat5"}, {(const void*)w2960, "africaplaces.js:76 mat5"},
{(const void*)w2973, "africaplaces.js:101 function"},
{(const void*)f2975, "africaplaces.js:108 r"}, {(const void*)w2975, "africaplaces.js:108 r"},
{(const void*)w3043, "floridaview.js:342 function"},
{(const void*)f3082, "floridaplaces.js:122 p"},
{(const void*)w3129, "moonstamp.js:42 lay"},
{(const void*)w3143, "moontown.js:149 function"},
{(const void*)w3159, "mooncity.js:42 function"},
{(const void*)w3277, "mooncity.js:180 function"},
{(const void*)f3461, "dreamview.js:131 rock"},
{(const void*)w3481, "japankit.js:124 function"},
{(const void*)w3534, "japantokyo.js:58 function"},
{(const void*)f3549, "japantokyo.js:92 shopfront2"},
{(const void*)w3602, "japantokyo.js:175 function"},
{(const void*)w3677, "japansights.js:37 function"},
{(const void*)f3696, "japansights.js:65 gamehall"}, {(const void*)w3696, "japansights.js:65 gamehall"},
{(const void*)w3733, "japanroad.js:21 function"},
{(const void*)w3804, "gorge.js:16 function"},
{(const void*)f3839, "bridges.js:9 drop"},
{(const void*)w3898, "earth.js:63 function"},
{(const void*)w4065, "fans.js:31 function"},
{(const void*)f4085, "sites.js:300 layout2"},
{(const void*)f4088, "sites.js:312 each4"},
{(const void*)f4098, "sites.js:317 stroke"},
{(const void*)w4125, "sites.js:350 function"},
{(const void*)w4130, "mend.js:12 strips"},
{(const void*)w4143, "mend.js:19 function"},
{(const void*)w4170, "stop.js:23 function"},
{(const void*)f4180, "stop.js:55 H6"},
{(const void*)w4236, "form3.js:139 function"},
{(const void*)f4244, "form3.js:146 w"},
{(const void*)w4278, "form3.js:122 function"},
{(const void*)f4356, "houses.js:32 at15"}, {(const void*)w4356, "houses.js:32 at15"},
{(const void*)f4415, "storypeople.js:36 Y"},
{(const void*)f4702, "solid.js:64 prof"},
{(const void*)w4707, "solid.js:65 function"},
{(const void*)w4753, "solid.js:83 function"},
{(const void*)w4853, "traffic.js:153 front"},
{(const void*)f4871, "traffic.js:382 cabface"},
{(const void*)w4927, "moonview.js:38 function"},
{(const void*)w4975, "fork.js:14 function"},
{(const void*)w5045, "ground.js:29 function"},
{(const void*)f5068, "radio.js:24 much2"},
{(const void*)w5130, "builder.js:125 function"},
{(const void*)w5180, "builder.js:54 sellengine"},
{(const void*)w5205, "builder.js:135 function"},
{(const void*)w5293, "career.js:359 function"},
{(const void*)f5503, "shopcal.js:10 floor9"},
{(const void*)w5671, "shopollie.js:72 function"},
{(const void*)w5872, "shopshed.js:143 view"},
{(const void*)w5935, "shopshed.js:231 view"},
{(const void*)w5991, "shopshed.js:280 function"},
{(const void*)f6016, "shoppaint.js:10 passes"},
{(const void*)w6030, "shoppaint.js:44 view"},
{(const void*)w6244, "shopbig.js:54 function"},
{(const void*)w6248, "shopbig.js:72 function"},
{(const void*)w6306, "main.js:94 function"},
{(const void*)w6389, "shim.js:2 contains"},
{(const void*)w6410, "units.js:19 of"},
{(const void*)w6445, "draw.js:85 constructor"},
{(const void*)w6463, "draw.js:123 function"},
{(const void*)w6500, "draw.js:193 function"},
{(const void*)f6553, "dials2.js:15 wide4"},
{(const void*)w6629, "dials2.js:212 back"},
{(const void*)f6661, "dials2.js:295 tape2"},
{(const void*)w6751, "dials.js:44 sign"},
{(const void*)f6754, "dials.js:51 X"},
{(const void*)w6821, "dials.js:148 crackle"},
{(const void*)w6928, "dials.js:386 back"},
{(const void*)w6959, "dials.js:421 T"},
{(const void*)w6968, "dials.js:427 cell"},
{(const void*)w6977, "dials.js:438 Y"},
{(const void*)w7223, "beat.js:11 learn"},
{(const void*)w7328, "peoples.js:19 ch"},
{(const void*)w7375, "sightnames.js:48 function"},
{(const void*)w7717, "alpsview.js:9 smoke"},
{(const void*)w7727, "alpsview.js:39 farm"},
{(const void*)w8024, "germanylittles.js:5 function"},
{(const void*)w8096, "europe.js:15 terrace"},
{(const void*)f8116, "road.js:7 r"}, {(const void*)w8116, "road.js:7 r"},
{(const void*)w8132, "meadow.js:22 thirst"},
{(const void*)w8145, "roadfine.js:6 line2"},
{(const void*)w8179, "roadcars.js:176 pick2"},
{(const void*)w8222, "roadfast.js:9 function"},
{(const void*)f8295, "roadclose.js:62 near13"},
{(const void*)w8341, "roadroom.js:26 meet"},
{(const void*)w8553, "figure.js:67 sing"},
{(const void*)w8565, "figure.js:79 shove"},
{(const void*)w8625, "figure.js:141 joint"},
{(const void*)w8672, "roadbeasts.js:5 P7"},
{(const void*)w8876, "roadstop.js:128 function"},
{(const void*)w8881, "roadstop.js:130 function"},
{(const void*)w8946, "stationlocal.js:35 picnic"},
{(const void*)w9020, "stationplays.js:98 function"},
{(const void*)w9043, "stationplays.js:112 function"},
{(const void*)g9052, "stationplays.js:113 function"}, {(const void*)w9052, "stationplays.js:113 function"},
{(const void*)g9069, "stationplays.js:127 function"}, {(const void*)w9069, "stationplays.js:127 function"},
{(const void*)w9121, "stationlife.js:86 put"},
{(const void*)w9185, "stationlife.js:160 function"},
{(const void*)w9280, "stationlife.js:262 stool"},
{(const void*)w9324, "stationlife.js:267 flag"},
{(const void*)f9371, "roadherd.js:40 see3"},
{(const void*)w9382, "roadherd.js:65 function"},
{(const void*)w9399, "bodylight.js:5 soft2"},
{(const void*)w9549, "shopthings.js:1 caliper"},
{(const void*)w9597, "roadage.js:42 worn2"},
{(const void*)w9616, "roadage.js:56 section"},
{(const void*)w9715, "cloudpaint.js:72 within2"},
{(const void*)w9785, "clouds.js:130 make6"},
{(const void*)w9786, "clouds.js:136 ask"},
{(const void*)w9895, "wild.js:92 function"},
{(const void*)w9933, "weatherview.js:5 frac2"},
{(const void*)w10011, "shopthings.js:29 o"},
{(const void*)w10031, "shopthings.js:56 function"},
{(const void*)w10055, "shopthings.js:103 function"},
{(const void*)w10132, "shopwrecks.js:83 plan"},
{(const void*)w10172, "roaddust.js:20 put7"},
{(const void*)w10231, "light.js:187 get"},
{(const void*)w10426, "alpsvillage.js:65 overlift"},
{(const void*)f10428, "alpsvillage.js:67 z"},
{(const void*)w10579, "alps.js:4 snowy4"},
{(const void*)w10625, "nevadaview.js:22 flick"},
{(const void*)w10641, "nevadaview.js:41 pinyon"},
{(const void*)w10655, "nevadaview.js:91 sunSide"},
{(const void*)w10674, "nevadaview.js:199 solar"},
{(const void*)w10836, "nevadaland.js:148 function"},
{(const void*)w10906, "nevadasights.js:15 block3"},
{(const void*)w10936, "nevadasights.js:47 function"},
{(const void*)w11012, "nevadasights.js:135 smelter"},
{(const void*)w11265, "nevada.js:7 function"},
{(const void*)w11289, "africaplants.js:14 function"},
{(const void*)w11312, "africaplants.js:30 protea"},
{(const void*)w11359, "africalittles.js:18 can2"},
{(const void*)w11488, "africaview.js:33 lodge"},
{(const void*)w11538, "africaview.js:77 sandtown"},
{(const void*)w11544, "africaview.js:104 shoreline"},
{(const void*)w11547, "africaview.js:157 shop"},
{(const void*)w11573, "stalls.js:18 function"},
{(const void*)w11623, "africamarket.js:31 tea"},
{(const void*)w11643, "africamarket.js:46 function"},
{(const void*)w11775, "asiaview.js:296 function"},
{(const void*)w11777, "asiaview.js:299 skyscrapers"},
{(const void*)w11833, "asiaview.js:418 function"},
{(const void*)w11860, "asiaplaces.js:25 ash"},
{(const void*)w11871, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11883, "asiaplaces.js:170 hallgate"},
{(const void*)w11906, "asiaplaces.js:195 brickshrines"},
{(const void*)w11954, "asiaplaces.js:248 tukrank"},
{(const void*)w12095, "africa.js:12 roll2"},
{(const void*)w12141, "africa.js:142 species"},
{(const void*)w12285, "floridaview.js:14 park"},
{(const void*)w12306, "floridaview.js:31 mangrove"},
{(const void*)w12349, "floridaview.js:174 reeflight"},
{(const void*)w12382, "floridaview.js:213 waterslides"},
{(const void*)w12415, "floridaview.js:249 pinkbird"},
{(const void*)w12459, "floridaview.js:298 gatorpond"},
{(const void*)w12478, "floridaplaces.js:11 quay2"},
{(const void*)w12589, "floridaplaces.js:229 assembly"},
{(const void*)w12626, "floridaplaces.js:266 storks"},
{(const void*)w12743, "florida.js:108 species"},
{(const void*)f12865, "moontown.js:36 r"},
{(const void*)f12870, "moontown.js:43 man4"},
{(const void*)w12963, "mooncity.js:16 a"},
{(const void*)w12970, "mooncity.js:43 haze"},
{(const void*)w13022, "moonsky.js:61 start"},
{(const void*)w13118, "moonstation.js:64 rock"},
{(const void*)f13167, "dreamview.js:111 H6"},
{(const void*)w13182, "dreamview.js:125 greenhouse"},
{(const void*)w13428, "japanplaces.js:42 function"},
{(const void*)w13457, "japanplaces.js:74 function"},
{(const void*)w13504, "japanlittles.js:31 diamond"},
{(const void*)w13516, "japanlittles.js:53 mirror"},
{(const void*)w13641, "japanview.js:23 S13"},
{(const void*)w13750, "stamps.js:57 function"},
{(const void*)w13824, "roofs.js:55 swept"},
{(const void*)w13854, "gallery.js:4 dim5"},
{(const void*)w13969, "sites.js:74 seat"},
{(const void*)w14141, "close.js:21 put"},
{(const void*)w14194, "moon.js:56 add10"},
{(const void*)w14219, "moon.js:74 function"},
{(const void*)w14306, "moon.js:152 tube"},
{(const void*)w14330, "moon.js:157 function"},
{(const void*)w14341, "moon.js:158 function"},
{(const void*)w14400, "moon.js:211 function"},
{(const void*)w14455, "form3.js:93 hull3"},
{(const void*)w14592, "scene.js:41 mild"},
{(const void*)w14635, "scene.js:119 colours"},
{(const void*)f14644, "scene.js:131 one9"},
{(const void*)w14682, "scene.js:159 function"},
{(const void*)w14706, "scene.js:176 function"},
{(const void*)w14762, "scene.js:233 col"},
{(const void*)w14798, "scene.js:257 function"},
{(const void*)w14802, "scene.js:269 wooded"},
{(const void*)w14989, "traffic.js:10 ov"},
{(const void*)w15043, "traffic.js:136 back"},
{(const void*)w15068, "traffic.js:190 lid"},
{(const void*)w15187, "traffic.js:402 nose"},
{(const void*)w15298, "traffic.js:596 back"},
{(const void*)w15430, "eight.js:517 rear"},
{(const void*)w15465, "young.js:14 box6"},
{(const void*)w15520, "young.js:418 dash"},
{(const void*)w15536, "young.js:556 front"},
{(const void*)w15555, "young.js:714 bonnet"},
{(const void*)w15557, "young.js:721 draw"},
{(const void*)w15588, "street.js:157 draw"},
{(const void*)w15621, "street.js:464 dash"},
{(const void*)w15672, "icons.js:293 bonnet"},
{(const void*)w15694, "icons.js:510 draw"},
{(const void*)f15765, "cars3.js:382 q2"},
{(const void*)w15897, "hoods.js:80 draw"},
{(const void*)w15932, "out.js:6 function"},
{(const void*)w16058, "herd.js:6 beat"},
{(const void*)f16104, "moonview.js:60 one9"},
{(const void*)w16176, "others.js:17 shows"},
{(const void*)w16357, "room.js:27 function"},
{(const void*)w16410, "street.js:11 door"},
{(const void*)w16545, "glass.js:21 function"},
{(const void*)w16657, "scene.js:333 settles"},
{(const void*)w16806, "ride.js:5 warm14"},
{(const void*)w16856, "strip.js:21 close3"},
{(const void*)w17004, "crowd.js:28 worry"},
{(const void*)w17030, "crowd.js:141 function"},
{(const void*)w17037, "crowd.js:164 tick"},
{(const void*)w17061, "crowd.js:232 function"},
{(const void*)w17116, "surroundlife.js:13 function"},
{(const void*)w17123, "surroundlife.js:20 function"},
{(const void*)w17167, "surroundlife.js:66 function"},
{(const void*)w17193, "surroundlife.js:93 function"},
{(const void*)w17284, "surroundlife.js:190 function"},
{(const void*)w17490, "surround.js:186 year"},
{(const void*)w17532, "surround.js:247 thunder"},
{(const void*)w17549, "surround.js:279 spread"},
{(const void*)w17550, "surround.js:286 function"},
{(const void*)w17568, "station.js:37 play"},
{(const void*)w17619, "station.js:142 function"},
{(const void*)w17650, "station.js:200 function"},
{(const void*)g17714, "announcer.js:38 at"}, {(const void*)w17714, "announcer.js:38 at"},
{(const void*)w17968, "venue.js:128 function"},
{(const void*)w17990, "venue.js:163 marks"},
{(const void*)w18011, "roaddock.js:14 keepRight"},
{(const void*)w18032, "roadaid.js:13 air"},
{(const void*)w18046, "roadfeel.js:7 constructor"},
{(const void*)w18049, "roadfeel.js:11 say6"},
{(const void*)w18058, "tour.js:25 function"},
{(const void*)w18120, "tour.js:162 wear"},
{(const void*)w18227, "hello.js:47 rest"},
{(const void*)w18291, "rumble.js:14 test"},
{(const void*)w18486, "story.js:339 with"},
{(const void*)w18502, "story.js:366 only"},
{(const void*)w18515, "story.js:385 act"},
{(const void*)w18521, "story.js:401 ask"},
{(const void*)w18596, "career.js:14 sum3"},
{(const void*)w18608, "career.js:28 row5"},
{(const void*)w18656, "career.js:210 coatFor"},
{(const void*)w18689, "career.js:249 function"},
{(const void*)w18785, "career.js:488 title"},
{(const void*)w18799, "career.js:492 ok"},
{(const void*)w18873, "career.js:555 function"},
{(const void*)f19001, "career.js:824 f3"},
{(const void*)w19026, "career.js:950 kms"},
{(const void*)w19075, "career.js:1001 function"},
{(const void*)w19164, "career.js:1048 function"},
{(const void*)w19175, "career.js:1064 thing"},
{(const void*)w19197, "careerrun.js:25 race"},
{(const void*)w19364, "shopway.js:15 tugs"},
{(const void*)w19548, "shopollie.js:182 at"},
{(const void*)w19666, "shophome.js:8 function"},
{(const void*)w19690, "shophome.js:36 function"},
{(const void*)w19691, "shophome.js:37 helmet"},
{(const void*)w19773, "shophome.js:136 function"},
{(const void*)w19790, "shophome.js:146 function"},
{(const void*)w19793, "shophome.js:146 function"},
{(const void*)w19939, "shopacts.js:10 nuts"},
{(const void*)w20052, "shoplife.js:43 at"},
{(const void*)w20144, "shopsound.js:31 function"},
{(const void*)w20180, "shop.js:27 act"},
{(const void*)w20270, "shop.js:112 function"},
{(const void*)w20271, "shop.js:113 function"},
{(const void*)w20497, "firstplaces.js:106 cam"},
{(const void*)w20504, "firstplaces.js:117 sign"},
{(const void*)w20517, "firstplaces.js:126 function"},
{(const void*)w20573, "firstevening.js:76 engine"},
{(const void*)w20608, "firstevening.js:151 function"},
{(const void*)w20653, "firstevening.js:189 function"},
{(const void*)w20762, "lastweek.js:91 shine"},
{(const void*)w20825, "weekcard.js:95 function"},
{(const void*)f20890, "weekcard.js:138 car3"},
{(const void*)w21103, "storyart.js:97 back"},
{(const void*)w21134, "storyart.js:114 function"},
{(const void*)w21138, "storyart.js:116 over"},
{(const void*)w21233, "storyart.js:167 function"},
{(const void*)w21250, "storyart.js:177 function"},
{(const void*)w21262, "storyart.js:181 live"},
{(const void*)w21269, "storyart.js:185 live"},
{(const void*)w21336, "storyart.js:207 what"},
{(const void*)w21491, "careerview.js:75 open"},
{(const void*)w21638, "careerview.js:251 function"},
{(const void*)w21855, "main.js:305 atLine"},
{(const void*)w21933, "main.js:386 RUMBLES"},
{(const void*)w21988, "main.js:426 function"},
{(const void*)w22072, "main.js:501 function"},
{(const void*)w22083, "main.js:502 function"},
{(const void*)w22104, "main.js:504 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
