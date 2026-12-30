#include "game.hpp"
// scatter 9784
Value f69(Value here3_7474, Value space2_7475) { if (missing(space2_7475)) space2_7475 = Value(0.0); 
double damp_7477 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7474, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7478 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7474, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7479 = f70(({ const Value t648 = get(here3_7474, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7480 = f70(({ const Value t649 = get(here3_7474, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7481 = (1.0 - num(space2_7475));
return made(SHAPE(14), {Value((truthy(space2_7475) ? 0.01 : (0.038 + (a2_7481 * (((((0.05 * damp_7477) + (0.035 * veil4_7478)) + (0.06 * cloud2_7479)) + (0.03 * wet7_7480)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7474, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7475) ? 0.02 : 0.14)), Value((1.0 - (a2_7481 * Jmin(0.55, (((0.22 * damp_7477) + (0.16 * veil4_7478)) + (0.2 * cloud2_7479))))))});
}
// lamp 10544
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value css12_7916 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8055 = c[0]; Value b_8056 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8057 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_392; Value q2_8058 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8059 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8060 = t1368; 
double v_8061 = (num(({ const Value t1369 = L3_7918; ({ const Value t1370[] = {p_8060, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8059));
if ((v_8061 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8058, Value(v_8061)}; call(css12_7916, undefined, t1371, uint32_t(2)); }); set(c2_7915, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7915; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8055, x_7922, ox_7932, m3_7920, dir_7921); (num(t1375) - (num(r_8057) / 2.0)); })), Value(({ double t1376 = f128(b_8056, y_7923, m3_7920); (t1376 - (num(r_8057) / 2.0)); })), r_8057, r_8057}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
return undefined;
}
// function 10557
Value w151(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value r_8064 = c.fn->held_()[1]; const Value css12_7916 = c.fn->held_()[2]; const Value q2_8065 = c.fn->held_()[3];  Value g_8074 = c[0]; Value e_8075 = c[1]; 
(void)({ const Value t1395 = c2_7915; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8076 = 0.0;
for (; ({ double t1397 = k_8076; less(Value(t1397), lengthOf(g_8074, SITE(893)), 0); }); (void)(k_8076 = (k_8076 + 2.0))) {
(void)({ const Value t1398 = c2_7915; ({ const Value t1399[] = {element(g_8074, k_8076), element(g_8074, (k_8076 + 1.0)), r_8064, r_8064}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8065, Value((num(e_8075) / 20.0))}; call(css12_7916, undefined, t1400, uint32_t(2)); }); set(c2_7915, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7915; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
}
// done 11115
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return Value(0.0);
}
if (equal(get(G.c_406, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_413 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_406}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_406 = null);
return G.n_413;
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_405); t1851.next();) { Value k_8261 = t1851.now();
(void)eraseAt(G.c_406, k_8261);
}
(void)(G.c_406 = null);
return G.n_413;
}
// function 11544
Value w189(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
return ({ const Value t2275 = c2_8402; const Value t2276 = element(t2275, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8487, 2.0), element(p_8487, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
}
// function 12665
Value w222(const Call& c) { (void)c;     Value q2_8772 = c[0]; 
return Value(less(element(q2_8772, 1.0), Value(10.0), 0));
}
// Y 13243
double f234(Value b_8878, Value y_8843, Value m3_8844) { 
return (num(y_8843) - (num(b_8878) * num(m3_8844)));
}
// strip5 14957
Value f254(double z1_9050, double h1_9051, double z2_9052, double h22_9053, Value col_9054, Value line8_9055, Value c2_9031, double n3_9043, Value XS_9042, Value PX_9036, Value PY_9037, Value css12_9032, Value K_9028, Value world_9035) { if (missing(line8_9055)) line8_9055 = Value(true); 
(void)({ const Value t3530 = c2_9031; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9056 = 0.0;
for (; (i_9056 <= n3_9043); (i_9056 = (i_9056 + 1.0))) {
{
Value X_9057 = element(XS_9042, i_9056);
(void)({ const Value t3532 = c2_9031; ({ const Value t3533[] = {({ const Value t3534[] = {X_9057, Value(z1_9050)}; call(PX_9036, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9057, world_9035), Value(h1_9051)), Value(z1_9050)}; call(PY_9037, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9058 = n3_9043;
for (; (i_9058 >= 0.0); (i_9058 = (i_9058 - 1.0))) {
{
Value X_9059 = element(XS_9042, i_9058);
(void)({ const Value t3537 = c2_9031; ({ const Value t3538[] = {({ const Value t3539[] = {X_9059, Value(z2_9052)}; call(PX_9036, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9059, world_9035), Value(h22_9053)), Value(z2_9052)}; call(PY_9037, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9031; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9054}; call(css12_9032, undefined, t3542, uint32_t(1)); }); set(c2_9031, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9031; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9055)) {
{
(void)({ const Value t3545 = get(K_9028, NM(239), SITE(2287)); set(c2_9031, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9031, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9031; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// wished 19025
Value f378(Value c2_9843, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
Value p_9845 = f376(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420); Value pt_9846 = f379(p_9845, REG_9423); Value ct_9847 = f379(c2_9843, REG_9423); Value a2_9848 = (truthy(pt_9846) ? f377(f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(p_9845, REG_9423, seed2_9420)); Value b_9849 = (truthy(ct_9847) ? f377(f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(c2_9843, REG_9423, seed2_9420));
Value far7_9852 = (truthy(ct_9847) ? f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420) : (truthy(pt_9846) ? f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420) : c2_9843)); Value low9_9853 = ({ const Value t5068 = ({ const Value t5063 = f381(p_9845, REG_9423); truthy(t5063) ? t5063 : f381(c2_9843, REG_9423); }); truthy(t5068) ? t5068 : ({ const Value t5067 = ({ const Value t5064 = pt_9846; truthy(t5064) ? t5064 : ct_9847; }); !truthy(t5067) ? t5067 : ({ const Value t5066 = ({ const Value t5065 = f380(p_9845, REG_9423); truthy(t5065) ? t5065 : f380(c2_9843, REG_9423); }); truthy(t5066) ? t5066 : f380(far7_9852, REG_9423); }); }); });
if (truthy(low9_9853)) {
return Value((truthy(({ const Value t5074 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5075[] = {Value(function(w382, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5074, NM(55), SITE(3210), t5075, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5069[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3203)), get(c2_9843, NM(110), SITE(3204))}; call(G.hash_224, undefined, t5069, uint32_t(4)); })))) : (truthy(({ const Value t5072 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5073[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5072, NM(55), SITE(3209), t5073, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5070[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3205)), get(c2_9843, NM(110), SITE(3206))}; call(G.hash_224, undefined, t5070, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5071[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3207)), get(c2_9843, NM(110), SITE(3208))}; call(G.hash_224, undefined, t5071, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5076 = pt_9846; truthy(t5076) ? t5076 : ct_9847; }))) {
return ({ const Value t5077[] = {a2_9848, b_9849, Value((truthy(pt_9846) ? 0.53 : 0.47))}; call(G.mix3_221, undefined, t5077, uint32_t(3)); });
}
return Value((({ Value t5080 = get(p_9845, NM(89), SITE(3214)); equal(t5080, get(c2_9843, NM(89), SITE(3215))); }) ? (num(add(a2_9848, b_9849)) / 2.0) : (Jmin(num(a2_9848), num(b_9849)) + ({ double t5079 = std::fabs((num(a2_9848) - num(b_9849))); (t5079 * num(({ const Value t5078 = get((less(a2_9848, b_9849, 1) ? element(REG_9423->v, get(p_9845, NM(89), SITE(3211))) : element(REG_9423->v, get(c2_9843, NM(89), SITE(3212)))), NM(499), SITE(3213)); !t5078.none() ? t5078 : Value(0.42); }))); }))));
}
Value w378(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f378(c[0], seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); }
// arm3 20012
Value f468(double dx_10252, Value R3_10227, Value jac_10231, Value sk_10230, Value T4_10223, Value c2_10221, bool big3_10234, Value ink_10224, double w_10225) { Globals& G = *now_; 
const Value t5799 = listOf(({ const Value t5798[] = {listed({add(element(get(R3_10227, NM(546), SITE(3731)), 0.0), Value(dx_10252)), Value((num(element(get(R3_10227, NM(546), SITE(3732)), 1.0)) - 0.05))}), get(R3_10227, NM(549), SITE(3733)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_706, undefined, t5798, uint32_t(5)); })); Value a2_10253 = element(t5799, 0.0); Value e_10254 = element(t5799, 1.0); Value h4_10255 = element(t5799, 2.0);
(void)f465(listed({a2_10253, e_10254}), 0.09, jac_10231, c2_10221, big3_10234, ink_10224, w_10225);
(void)({ Value t5800 = listed({e_10254, h4_10255}); f465(t5800, 0.075, (truthy(get(R3_10227, NM(276), SITE(3734))) ? sk_10230 : jac_10231), c2_10221, big3_10234, ink_10224, w_10225); });
(void)({ const Value t5802 = (truthy(get(R3_10227, NM(276), SITE(3735))) ? sk_10230 : ({ const Value t5801[] = {TX(248)}; call(T4_10223, undefined, t5801, uint32_t(1)); })); set(c2_10221, NM(25), t5802, SITE(3736)); t5802; });
(void)({ const Value t5803 = c2_10221; invoke(t5803, NM(159), SITE(3737), nullptr, uint32_t(0)); });
(void)({ const Value t5804 = c2_10221; ({ const Value t5805[] = {element(h4_10255, 0.0), element(h4_10255, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_683)}; invoke(t5804, NM(175), SITE(3738), t5805, uint32_t(5)); }); });
(void)({ const Value t5806 = c2_10221; invoke(t5806, NM(161), SITE(3739), nullptr, uint32_t(0)); });
return undefined;
}
// part 28347
Value f726(Value key7_11785, Value box10_11786, Value f3_11787, Box* c2_11738, Value base10_11746, Value fine_11748, Value near13_11747, Value close3_11749, Value al_11750, Box* A3_11762, Value K_11743) { Globals& G = *now_; 
return ({ const Value t11163[] = {c2_11738->v, add(add(add(add(add(key7_11785, TX(600)), base10_11746), fine_11748), near13_11747), close3_11749), box10_11786, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11738), 0), al_11750, Value(reinterpret_cast<uint64_t>(A3_11762), 0), K_11743, f3_11787}, 2))}; call(G.still4_886, undefined, t11163, uint32_t(4)); });
}
// function 29863
Value w774(const Call& c) { (void)c;   const Value c2_12156 = c.fn->held_()[0];  const Value t12563 = listOf(c[0]); Value V3_12214 = element(t12563, 0.0); Value x_12215 = element(t12563, 1.0); Value y_12216 = element(t12563, 2.0); Value e_12217 = c[1]; 
return ({ const Value t12564 = c2_12156; const Value t12565 = element(t12564, (truthy(e_12217) ? TX(102) : TX(103))); ({ const Value t12566[] = {({ const Value t12567 = V3_12214; ({ const Value t12568[] = {x_12215}; invoke(t12567, NM(83), SITE(8037), t12568, uint32_t(1)); }); }), ({ const Value t12569 = V3_12214; ({ const Value t12570[] = {y_12216, x_12215}; invoke(t12569, NM(241), SITE(8038), t12570, uint32_t(2)); }); })}; call(t12565, t12564, t12566, uint32_t(2)); }); });
}
// function 29872
Value w777(const Call& c) { (void)c;     Value v_12220 = c[0]; 
return Value((num(v_12220) * 0.8));
}
// function 31658
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12940 = c[0]; 
Value l_12941 = ({ const Value t14442[] = {S37_12940, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t14442, uint32_t(3)); });
(void)(co_await Each{({ const Value t14443 = S37_12940; ({ Arr* t14444 = array(1); spread(t14444, ({ const Value t14445 = l_12941; ({ const Value t14446[] = {Value(function(w938, "", 2, {S37_12940}, 2))}; invoke(t14445, NM(16), SITE(9174), t14446, uint32_t(1)); }); })); const Value t14444r = invoke(t14443, NM(270), SITE(9175), t14444->a, uint32_t(t14444->n)); keep(t14444); t14444r; }); })});
(void)(co_await Each{({ const Value t14447 = element(l_12941, 0.0); ({ const Value t14448[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14447, NM(920), SITE(9176), t14448, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14449 = element(l_12941, 1.0); ({ const Value t14450[] = {TX(470), Value(3.0)}; invoke(t14449, NM(920), SITE(9177), t14450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14451 = S37_12940; ({ Arr* t14452 = array(1); spread(t14452, ({ const Value t14453 = l_12941; ({ const Value t14454[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14453, NM(16), SITE(9178), t14454, uint32_t(1)); }); })); const Value t14452r = invoke(t14451, NM(270), SITE(9179), t14452->a, uint32_t(t14452->n)); keep(t14452); t14452r; }); })});
(void)(co_await Each{({ const Value t14455 = S37_12940; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12941; ({ const Value t14458[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9180), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9181), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12940; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12941; ({ const Value t14462[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9182), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9183), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32717
Value w1117(const Call& c) { (void)c;     Value q2_13308 = c[0]; 
return Value(equal(get(q2_13308, NM(934), SITE(10751)), TX(1120)));
}
// function 33400
Value w1184(const Call& c) { (void)c;     Value a2_13482 = c[0]; 
(void)({ const Value t18301 = TX(151); set(a2_13482, NM(57), t18301, SITE(11784)); t18301; });
(void)({ const Value t18302 = TX(383); set(a2_13482, NM(149), t18302, SITE(11785)); t18302; });
return undefined;
}
// each 33960
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13616 = c[0]; Value l_13617 = c[1]; Value T4_13618 = c[2]; 
if (truthy(get(S37_13616, NM(964), SITE(12471)))) {
co_return undefined;
}
(void)({ const bool t19310 = true; set(S37_13616, NM(964), Value(t19310), SITE(12472)); t19310; });
Value k_13619 = (equal(get(get(S37_13616, NM(937), SITE(12477)), NM(78), SITE(12478)), TX(33)) ? TX(563) : (equal(get(get(S37_13616, NM(937), SITE(12475)), NM(78), SITE(12476)), TX(53)) ? TX(871) : (equal(get(get(S37_13616, NM(937), SITE(12473)), NM(78), SITE(12474)), TX(70)) ? TX(1028) : TX(997)))); Value b_13620 = ({ const Value t19311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19312[] = {Value(function(w1250, "", 1, {S37_13616, k_13619, T4_13618}, 2))}; invoke(t19311, NM(16), SITE(12479), t19312, uint32_t(1)); }); });
(void)({ const Value t19313 = b_13620; ({ const Value t19314[] = {Value(function(w1251, "", 2, {S37_13616, k_13619, T4_13618}, 2))}; invoke(t19313, NM(21), SITE(12480), t19314, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19315 = element(l_13617, 0.0); ({ const Value t19316[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19315, NM(920), SITE(12481), t19316, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34251
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13726 = c[0]; 
Value l_13727 = ({ const Value t19960 = listed({Value(0.0), Value(1.0)}); ({ const Value t19961[] = {Value(function(w1290, "", 1, {S37_13726}, 2))}; invoke(t19960, NM(16), SITE(12889), t19961, uint32_t(1)); }); }); Value b_13728 = ({ const Value t19962 = l_13727; ({ const Value t19963[] = {Value(function(w1291, "", 2, {S37_13726}, 2))}; invoke(t19962, NM(16), SITE(12890), t19963, uint32_t(1)); }); });
Box* on13_13729 = box(Value(true));
(void)({ const Value t19964 = S37_13726; ({ const Value t19965[] = {({ const Value t19966 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13729), 0), l_13727, b_13728}, 0)); call(t19966, undefined, nullptr, uint32_t(0)); })}; invoke(t19964, NM(317), SITE(12891), t19965, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19967 = S37_13726; ({ Arr* t19968 = array(1); spread(t19968, ({ const Value t19969 = l_13727; ({ const Value t19970[] = {Value(function(w1294, "", 2, {S37_13726}, 2))}; invoke(t19969, NM(16), SITE(12892), t19970, uint32_t(1)); }); })); const Value t19968r = invoke(t19967, NM(270), SITE(12893), t19968->a, uint32_t(t19968->n)); keep(t19968); t19968r; }); })});
(void)(on13_13729->v = Value(false));
(void)(co_await Each{({ const Value t19971 = S37_13726; ({ const Value t19972[] = {({ const Value t19973 = element(l_13727, 0.0); ({ const Value t19974[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19973, NM(920), SITE(12894), t19974, uint32_t(3)); }); }), ({ const Value t19975 = element(l_13727, 1.0); ({ const Value t19976[] = {TX(730), Value(6.0)}; invoke(t19975, NM(920), SITE(12895), t19976, uint32_t(2)); }); })}; invoke(t19971, NM(270), SITE(12896), t19972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19977 = S37_13726; ({ const Value t19978[] = {({ const Value t19979 = element(l_13727, 0.0); ({ const Value t19980[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19979, NM(920), SITE(12897), t19980, uint32_t(3)); }); }), ({ const Value t19981 = element(l_13727, 1.0); ({ const Value t19982[] = {TX(1054), Value(9.0)}; invoke(t19981, NM(920), SITE(12898), t19982, uint32_t(2)); }); })}; invoke(t19977, NM(270), SITE(12899), t19978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19983[] = {S37_13726, element(l_13727, 0.0), element(l_13727, 1.0), Value(10.0)}; call(G.chat_6073, undefined, t19983, uint32_t(4)); })});
(void)(on13_13729->v = Value(true));
(void)({ const Value t19984 = S37_13726; ({ const Value t19985[] = {({ const Value t19986 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13729), 0), l_13727, b_13728}, 0)); call(t19986, undefined, nullptr, uint32_t(0)); })}; invoke(t19984, NM(317), SITE(12900), t19985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19987 = S37_13726; ({ Arr* t19988 = array(1); spread(t19988, ({ const Value t19989 = l_13727; ({ const Value t19990[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19989, NM(16), SITE(12901), t19990, uint32_t(1)); }); })); const Value t19988r = invoke(t19987, NM(270), SITE(12902), t19988->a, uint32_t(t19988->n)); keep(t19988); t19988r; }); })});
(void)(on13_13729->v = Value(false));
(void)({ const Value t19991 = b_13728; ({ const Value t19992[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19991, NM(21), SITE(12903), t19992, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34528
Value w1320(const Call& c) { (void)c;   const Value S37_13803 = c.fn->held_()[0];  Value a2_13811 = c[0]; Value i_13812 = c[1]; 
return ({ const Value t20557 = Value(function(w1321, "", 0, {a2_13811, S37_13803, i_13812}, 0)); call(t20557, undefined, nullptr, uint32_t(0)); });
}
// leap 34570
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13830 = c[0]; Value a2_13831 = c[1]; Value x_13832 = c[2]; Value t20597 = c[3]; if (t20597.undef()) t20597 = Value(0.3); Value high4_13833 = t20597; 
double d_13834 = (less(x_13832, get(a2_13831, NM(7), SITE(13317)), 1) ? 1.0 : (-1.0));
(void)({ const double t20598 = d_13834; set(a2_13831, NM(114), Value(t20598), SITE(13318)); t20598; });
while ((((num(x_13832) - num(get(a2_13831, NM(7), SITE(13319)))) * d_13834) > 0.05)) {
{
{ double n3_13839 = 0.0;
for (; truthy(({ const bool t20603 = (n3_13839 < 600.0); !t20603 ? Value(t20603) : ({ const Value t20600 = get(S37_13830, NM(871), SITE(13320)); ({ const Value t20601[] = {({ Value t20602 = get(a2_13831, NM(7), SITE(13321)); add(t20602, Value((d_13834 * Jmin(1.8, (std::fabs((num(x_13832) - num(get(a2_13831, NM(7), SITE(13322))))) + 0.3))))); }), get(a2_13831, NM(108), SITE(13323)), get(a2_13831, NM(7), SITE(13324)), get(a2_13831, NM(108), SITE(13325))}; invoke(t20600, NM(939), SITE(13326), t20601, uint32_t(4)); }); }); })); (n3_13839 = (n3_13839 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13835 = 0.0;
Value x02_13836 = get(a2_13831, NM(7), SITE(13327)); double w_13837 = Jmin(1.5, std::fabs((num(x_13832) - num(x02_13836)))); double T4_13838 = (2.0 * std::sqrt(((2.0 * num(high4_13833)) / 1.62)));
(void)({ const Value t20604 = TX(950); set(a2_13831, NM(113), t20604, SITE(13328)); t20604; });
while ((t_13835 < 1.0)) {
{
(void)(t_13835 = Jmin(1.0, ({ double t20605 = t_13835; (t20605 + (num((co_await Rest{undefined})) / T4_13838)); })));
(void)({ const Value t20606 = add(x02_13836, Value(((d_13834 * w_13837) * t_13835))); set(a2_13831, NM(7), t20606, SITE(13329)); t20606; });
(void)({ const double t20609 = ({ double t20608 = ({ double t20607 = (4.0 * num(high4_13833)); (t20607 * t_13835); }); (t20608 * (1.0 - t_13835)); }); set(a2_13831, NM(632), Value(t20609), SITE(13330)); t20609; });
}
}
(void)({ const double t20610 = 0.0; set(a2_13831, NM(632), Value(t20610), SITE(13331)); t20610; });
(void)({ const Value t20611 = TX(61); set(a2_13831, NM(113), t20611, SITE(13332)); t20611; });
(void)(co_await Each{({ const Value t20612 = S37_13830; ({ const Value t20613[] = {Value(0.14)}; invoke(t20612, NM(854), SITE(13333), t20613, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34889
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13950 = c[0]; 
return ({ const Value t21393 = a2_13950; ({ const Value t21394[] = {Value((-1.0)), G.slow2_1119}; invoke(t21393, NM(922), SITE(13808), t21394, uint32_t(2)); }); });
}
// via 36815
Value f1470(Value t_14290, Value x2_14291, Value z2_14292) { 
return (less(z2_14292, Value(25.42), 1) ? listed({listed({add(t_14290, Value((less(x2_14291, t_14290, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14290, Value((less(x2_14291, t_14290, 0) ? (-2.12) : 2.12))), z2_14292})}) : listed({listed({x2_14291, Value(24.3)})}));
}
// neck 39374
Value f1502(double T4_14546, Value q2_14494, Value o_14493, Value c2_14488) { 
double L3_14547 = (({ Value t23834 = get(q2_14494, NM(999), SITE(15562)); (num(t23834) - num(element(get(q2_14494, NM(221), SITE(15563)), 1.0))); }) * 0.96); Value e_14548 = ({ const Value t23835 = get(o_14493, NM(758), SITE(15564)); truthy(t23835) ? t23835 : Value(0.0); }); Value a2_14549 = (truthy(get(q2_14494, NM(344), SITE(15565))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14547 * 0.12))}), listed({Value(0.1), Value((L3_14547 * 0.55))}), listed({Value(0.14), Value((L3_14547 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14547 * 0.22))}), listed({Value(0.1), Value((L3_14547 * 0.62))}), listed({Value(0.16), Value(L3_14547)})}));
(void)({ const Value t23836 = c2_14488; invoke(t23836, NM(159), SITE(15566), nullptr, uint32_t(0)); });
(void)({ const Value t23837 = c2_14488; ({ Arr* t23838 = array(1); spread(t23838, element(a2_14549, 0.0)); const Value t23838r = invoke(t23837, NM(166), SITE(15567), t23838->a, uint32_t(t23838->n)); keep(t23838); t23838r; }); });
if (truthy(({ const bool t23839 = less(e_14548, Value(0.5), 1); !t23839 ? Value(t23839) : get(q2_14494, NM(344), SITE(15568)); }))) {
{
(void)({ const Value t23840 = c2_14488; ({ const Value t23841[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14494, NM(221), SITE(15569)), 1.0))) + 0.14))}; invoke(t23840, NM(213), SITE(15570), t23841, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23842 = c2_14488; ({ const Value t23843[] = {element(element(a2_14549, 1.0), 0.0), element(element(a2_14549, 1.0), 1.0), element(element(a2_14549, 2.0), 0.0), element(element(a2_14549, 2.0), 1.0)}; invoke(t23842, NM(212), SITE(15571), t23843, uint32_t(4)); }); });
(void)({ const Value t23844 = c2_14488; ({ const Value t23845[] = {Value((num(element(element(a2_14549, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14549, 3.0), 1.0)) * 0.86)), element(element(a2_14549, 3.0), 0.0), element(element(a2_14549, 3.0), 1.0)}; invoke(t23844, NM(212), SITE(15572), t23845, uint32_t(4)); }); });
}
}
(void)({ const double t23846 = T4_14546; set(c2_14488, NM(162), Value(t23846), SITE(15573)); t23846; });
(void)({ const Value t23847 = c2_14488; invoke(t23847, NM(163), SITE(15574), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23848 = less(e_14548, Value(0.5), 1); !t23848 ? Value(t23848) : get(q2_14494, NM(344), SITE(15576)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14494, NM(221), SITE(15575)), 1.0))) + 0.1))}) : element(a2_14549, 3.0));
}
// function 44668
Value w1629(const Call& c) { (void)c;     Value f3_15543 = c[0]; 
return Value((!equal(get(f3_15543, NM(56), SITE(16951)), TX(1434)) && !equal(get(f3_15543, NM(56), SITE(16952)), TX(1435))));
}
// function 44668
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15499 = c.fn->held_()[0];  Value f3_15544 = c[0]; 
Value P14_15545 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15545, get(f3_15544, NM(244), SITE(16953)), ax2_15499, undefined);
return ({ Obj* t25877 = object(2); copyInto(t25877, f3_15544); t25877->put(NM(246), get(P14_15545, NM(270), SITE(16954))); Value{t25877}; });
}
// rim4 44838
Value f1645(Value q2_15651, Value P14_15573, Value lv_15569, double W8_15581, Value edge5_15589, Value ctx_15556, Value lit6_15591, double fin2_15571, double u_15582, Value base10_15584, Value topL_15587, Value footL_15588, Value lum2_15577, Value fill_15576, Value d_15563) { 
(void)f1641(q2_15651, lit6_15591, ctx_15556, W8_15581, lv_15569, fin2_15571, u_15582, base10_15584, P14_15573, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563);
(void)f1635(Value((truthy(({ const Value t26213 = P14_15573; !truthy(t26213) ? t26213 : Value(less(lv_15569, Value(2.0), 0)); })) ? (W8_15581 * 0.9) : W8_15581)), Value(0.95), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26214 = edge5_15589; set(ctx_15556, NM(158), t26214, SITE(17268)); t26214; });
(void)({ const Value t26215 = ctx_15556; ({ const Value t26216[] = {q2_15651}; invoke(t26215, NM(163), SITE(17269), t26216, uint32_t(1)); }); });
return undefined;
}
// lay3 44851
Value f1647(Value m3_15659, double f3_15660, Value ctx_15556, Value base10_15584, Value o_15561, Value P14_15573, Value sun_15578, Value lum2_15577) { Globals& G = *now_; 
(void)({ const Value t26229 = ctx_15556; invoke(t26229, NM(31), SITE(17277), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = TX(1491); set(ctx_15556, NM(1106), t26230, SITE(17278)); t26230; });
(void)({ const Value t26231 = ctx_15556; ({ const Value t26232[] = {Value(1.0), Value((-1.0))}; invoke(t26231, NM(155), SITE(17279), t26232, uint32_t(2)); }); });
(void)({ const double t26233 = (num(base10_15584) * f3_15660); set(ctx_15556, NM(45), Value(t26233), SITE(17280)); t26233; });
(void)({ const Value t26234 = ctx_15556; ({ const Value t26235[] = {(truthy(({ const Value t26238 = get(o_15561, NM(1032), SITE(17284)); !truthy(t26238) ? t26238 : Value(!truthy(get(P14_15573, NM(1105), SITE(17285)))); })) ? ({ const Value t26236[] = {get(m3_15659, NM(315), SITE(17281)), ({ const Value t26237[] = {get(P14_15573, NM(128), SITE(17282)), TX(1492), Value(0.86)}; call(G.mix5_1316, undefined, t26237, uint32_t(3)); })}; call(G.tinted_1301, undefined, t26236, uint32_t(2)); }) : get(m3_15659, NM(315), SITE(17283))), get(m3_15659, NM(7), SITE(17286)), Value((-num(get(m3_15659, NM(8), SITE(17287))))), get(m3_15659, NM(4), SITE(17288)), get(m3_15659, NM(182), SITE(17289))}; invoke(t26234, NM(46), SITE(17290), t26235, uint32_t(5)); }); });
(void)({ const double t26242 = ({ double t26241 = ({ double t26240 = (num(base10_15584) * f3_15660); (t26240 * Jmin(1.0, (num(({ const Value t26239[] = {sun_15578}; call(G.lumOf_1328, undefined, t26239, uint32_t(1)); })) * 1.05))); }); (t26241 * (truthy(get(P14_15573, NM(1105), SITE(17291))) ? 0.45 : 1.0)); }); set(ctx_15556, NM(45), Value(t26242), SITE(17292)); t26242; });
(void)({ const Value t26243 = ctx_15556; ({ const Value t26244[] = {(truthy(({ const Value t26249 = ({ const Value t26248 = ({ const Value t26247 = get(o_15561, NM(1032), SITE(17296)); !truthy(t26247) ? t26247 : Value(less(lum2_15577, Value(0.06), 3)); }); !truthy(t26248) ? t26248 : Value(less(lum2_15577, Value(0.8), 0)); }); !truthy(t26249) ? t26249 : Value(!truthy(get(P14_15573, NM(1039), SITE(17297)))); })) ? ({ const Value t26245[] = {get(m3_15659, NM(271), SITE(17293)), ({ const Value t26246[] = {get(P14_15573, NM(128), SITE(17294))}; call(G.vivid_1326, undefined, t26246, uint32_t(1)); })}; call(G.tinted_1301, undefined, t26245, uint32_t(2)); }) : get(m3_15659, NM(271), SITE(17295))), get(m3_15659, NM(7), SITE(17298)), Value((-num(get(m3_15659, NM(8), SITE(17299))))), get(m3_15659, NM(4), SITE(17300)), get(m3_15659, NM(182), SITE(17301))}; invoke(t26243, NM(46), SITE(17302), t26244, uint32_t(5)); }); });
if (truthy(get(m3_15659, NM(1024), SITE(17303)))) {
(void)({ const Value t26250 = ctx_15556; ({ const Value t26251[] = {get(m3_15659, NM(1024), SITE(17304)), get(m3_15659, NM(7), SITE(17305)), Value((-num(get(m3_15659, NM(8), SITE(17306))))), get(m3_15659, NM(4), SITE(17307)), get(m3_15659, NM(182), SITE(17308))}; invoke(t26250, NM(46), SITE(17309), t26251, uint32_t(5)); }); });
}
(void)({ const Value t26252 = ctx_15556; invoke(t26252, NM(38), SITE(17310), nullptr, uint32_t(0)); });
return undefined;
}
// rays 47474
Value f1717(Value K_16352, Value H6_16353) { Globals& G = *now_; 
const Value t28046 = K_16352; needObject(t28046); Value c2_16354 = get(t28046, NM(128), SITE(18367)); Value L3_16355 = get(t28046, NM(171), SITE(18368)); Value box10_16356 = get(t28046, NM(82), SITE(18369)); Value right_16357 = get(t28046, NM(300), SITE(18370)); Value yh_16358 = get(t28046, NM(609), SITE(18371)); Value f3_16359 = get(t28046, NM(181), SITE(18372)); Value here3_16360 = get(t28046, NM(120), SITE(18373)); Value world_16361 = get(t28046, NM(119), SITE(18374)); Value st4_16362 = get(t28046, NM(121), SITE(18375)); Value s2_16363 = get(t28046, NM(77), SITE(18376)); Value a2_16364 = ({ Value t28048; t28048 = ({ const Value t28049 = get(H6_16353, NM(90), SITE(18377)); if (t28049.none()) goto L28047; get(t28049, NM(95), SITE(18378)); }); L28047: t28048; });
(void)({ const Value t28050 = null; set(H6_16353, NM(658), t28050, SITE(18379)); t28050; });
if ((!truthy(a2_16364) || !truthy(call(G.DOM7_1411, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16365 = ({ const Value t28051[] = {({ Value t28053 = ({ Value t28052 = get(a2_16364, NM(1143), SITE(18380)); add(t28052, get(a2_16364, NM(565), SITE(18381))); }); add(t28053, Value((0.6 * num(get(a2_16364, NM(1144), SITE(18382)))))); })}; call(G.clamp4_220, undefined, t28051, uint32_t(1)); }); Value cl_16366 = get(here3_16360, NM(186), SITE(18383)); Value el2_16367 = get(L3_16355, NM(324), SITE(18384));
double on13_16368 = ({ double t28074 = ({ double t28071 = ({ double t28068 = ({ double t28066 = ({ double t28065 = ({ double t28063 = ({ double t28061 = ({ double t28060 = ({ Value t28056 = ({ const Value t28054[] = {cl_16366, Value(0.28), Value(0.55)}; call(G.ease_223, undefined, t28054, uint32_t(3)); }); (num(t28056) * (1.0 - num(({ const Value t28055[] = {cl_16366, Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t28055, uint32_t(3)); })))); }); (t28060 * num(({ const Value t28057[] = {({ const Value t28058[] = {get(world_16361, NM(106), SITE(18385)), Value(881.0), Value(({ double t28059 = (num(get(st4_16362, NM(122), SITE(18386))) * 0.8); (t28059 + (num(s2_16363) / 40000.0)); }))}; call(G.noise_225, undefined, t28058, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t28057, uint32_t(3)); }))); }); Jmax(t28061, (num(lid6_16365) * 0.95)); }); (t28063 * num(({ const Value t28062[] = {el2_16367, Value((-0.6)), Value(3.0)}; call(G.ease_223, undefined, t28062, uint32_t(3)); }))); }); (t28065 * (1.0 - num(({ const Value t28064[] = {el2_16367, Value(34.0), Value(52.0)}; call(G.ease_223, undefined, t28064, uint32_t(3)); })))); }); (t28066 * (1.0 - num(get(L3_16355, NM(1145), SITE(18387))))); }); (t28068 * (1.0 - (0.75 * num(({ const Value t28067 = get(here3_16360, NM(103), SITE(18388)); truthy(t28067) ? t28067 : Value(0.0); }))))); }); (t28071 * (1.0 - num(({ const Value t28069[] = {({ const Value t28070 = get(here3_16360, NM(189), SITE(18389)); truthy(t28070) ? t28070 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_223, undefined, t28069, uint32_t(3)); })))); }); (t28074 * (truthy(get(({ const Value t28073 = ({ Value t28072 = get(get(world_16361, NM(78), SITE(18390)), NM(392), SITE(18391)); element(t28072, get(here3_16360, NM(376), SITE(18392))); }); truthy(t28073) ? t28073 : Value(object()); }), NM(478), SITE(18393))) ? 0.6 : 1.0)); });
if (((on13_16368 < 0.02) || ((num(yh_16358) - num(get(box10_16356, NM(8), SITE(18394)))) < 20.0))) {
return undefined;
}
Value P14_16369 = ({ const Value t28075[] = {K_16352}; call(G.place2_1410, undefined, t28075, uint32_t(1)); });
if (less(get(P14_16369, NM(197), SITE(18395)), Value(0.0), 2)) {
return undefined;
}
double w_16370 = (num(right_16357) - num(get(box10_16356, NM(7), SITE(18396)))); double h4_16371 = (num(yh_16358) - num(get(box10_16356, NM(8), SITE(18397)))); double kx2_16372 = (G.GW_1402 / w_16370); double ky2_16373 = (G.GH_1403 / h4_16371); Value q2_16374 = ({ const Value t28077 = H6_16353; Value t28076 = get(t28077, NM(1146), SITE(18398)); if (!truthy(t28076)) { t28076 = made(SHAPE(314), {({ const Value t28078[] = {Value(({ double t28079 = G.GW_1402; (t28079 * G.GH_1403); }))}; construct(global(NM(510), SITE(18400)), t28078, uint32_t(1)); }), ({ const Value t28080[] = {Value(({ double t28081 = G.GW_1402; (t28081 * G.GH_1403); }))}; construct(global(NM(510), SITE(18401)), t28080, uint32_t(1)); }), ({ const Value t28082[] = {Value(({ double t28083 = G.GW_1402; (t28083 * G.GH_1403); }))}; construct(global(NM(510), SITE(18402)), t28082, uint32_t(1)); }), ({ const Value t28084[] = {Value(({ double t28085 = G.GW_1402; (t28085 * G.GH_1403); }))}; construct(global(NM(510), SITE(18403)), t28084, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28077, NM(1146), t28076, SITE(18399)); } t28076; });
if (!truthy(get(q2_16374, NM(672), SITE(18404)))) {
{
(void)({ const Value t28086 = ({ double t28090 = G.GW_1402; f1715(Value(t28090), Value(G.GH_1403), undefined, undefined); }); const Value t28087 = t28086; needObject(t28087); ({ const Value t28088 = get(t28087, NM(672), SITE(18405)); set(q2_16374, NM(672), t28088, SITE(18406)); t28088; }); ({ const Value t28089 = get(t28087, NM(236), SITE(18407)); set(q2_16374, NM(236), t28089, SITE(18408)); t28089; }); t28086; });
(void)({ const Value t28096 = ({ Value t28092; t28092 = ({ const Value t28093 = get(q2_16374, NM(236), SITE(18409)); const Value t28094 = get(t28093, NM(625), SITE(18410)); if (t28094.none()) goto L28091; ({ const Value t28095[] = {Value(G.GW_1402), Value(G.GH_1403)}; call(t28094, t28093, t28095, uint32_t(2)); }); }); L28091: t28092; }); set(q2_16374, NM(1147), t28096, SITE(18411)); t28096; });
(void)({ const Value t28097 = ({ double t28101 = G.PW_1404; f1715(Value(t28101), Value(G.PH_1405), undefined, undefined); }); const Value t28098 = t28097; needObject(t28098); ({ const Value t28099 = get(t28098, NM(672), SITE(18412)); set(q2_16374, NM(459), t28099, SITE(18413)); t28099; }); ({ const Value t28100 = get(t28098, NM(236), SITE(18414)); set(q2_16374, NM(1148), t28100, SITE(18415)); t28100; }); t28097; });
(void)({ const Value t28107 = ({ Value t28103; t28103 = ({ const Value t28104 = get(q2_16374, NM(1148), SITE(18416)); const Value t28105 = get(t28104, NM(625), SITE(18417)); if (t28105.none()) goto L28102; ({ const Value t28106[] = {Value(G.PW_1404), Value(G.PH_1405)}; call(t28105, t28104, t28106, uint32_t(2)); }); }); L28102: t28103; }); set(q2_16374, NM(1149), t28107, SITE(18418)); t28107; });
}
}
if (!truthy(({ Value t28109; t28109 = ({ const Value t28110 = get(q2_16374, NM(1147), SITE(18419)); if (t28110.none()) goto L28108; get(t28110, NM(626), SITE(18420)); }); L28108: t28109; }))) {
return undefined;
}
if (truthy(({ const bool t28113 = ({ double t28112 = ({ Value t28111 = get(H6_16353, NM(115), SITE(18421)); (num(t28111) - num(get(q2_16374, NM(115), SITE(18422)))); }); (t28112 >= G.EVERY3_1407); }); t28113 ? Value(t28113) : get(get(H6_16353, NM(1150), SITE(18423)), NM(947), SITE(18424)); }))) {
{
double dt_16376 = ({ Value t28114 = get(K_16352, NM(123), SITE(18425)); (num(t28114) - num(get(q2_16374, NM(123), SITE(18426)))); }); Value whole3_16377 = ({ const bool t28115 = (!((dt_16376 >= 0.0) && (dt_16376 < 4.0)) || (std::fabs((num(s2_16363) - num(get(q2_16374, NM(77), SITE(18427))))) > ((60.0 * dt_16376) + 200.0))); t28115 ? Value(t28115) : get(get(H6_16353, NM(1150), SITE(18428)), NM(947), SITE(18429)); }); double flow2_16378 = (truthy(whole3_16377) ? 1.0 : (1.0 - std::exp(((-dt_16376) / G.CALM2_1408))));
(void)({ const Value t28116 = get(K_16352, NM(123), SITE(18430)); set(q2_16374, NM(123), t28116, SITE(18431)); t28116; });
(void)({ const Value t28117 = s2_16363; set(q2_16374, NM(77), t28117, SITE(18432)); t28117; });
(void)({ const Value t28118 = listed({get(P14_16369, NM(83), SITE(18433)), get(P14_16369, NM(241), SITE(18434)), Value(h4_16371)}); set(q2_16374, NM(262), t28118, SITE(18435)); t28118; });
(void)({ const Value t28119 = get(H6_16353, NM(115), SITE(18436)); set(q2_16374, NM(115), t28119, SITE(18437)); t28119; });
const Value t28120 = q2_16374; needObject(t28120); Value T4_16379 = get(t28120, NM(828), SITE(18438)); Value B12_16380 = get(t28120, NM(796), SITE(18439)); Value R3_16381 = get(t28120, NM(90), SITE(18440)); Value S37_16382 = get(t28120, NM(598), SITE(18441));
(void)({ const Value t28121 = T4_16379; ({ const Value t28122[] = {Value(1.0)}; invoke(t28121, NM(161), SITE(18442), t28122, uint32_t(1)); }); });
for (Walk t28123(get(H6_16353, NM(1123), SITE(18443))); t28123.next();) { const Value t28124 = listOf(t28123.now()); Value e_16400 = element(t28124, 0.0); Value x_16401 = element(t28124, 1.0); Value y_16402 = element(t28124, 2.0); Value W8_16403 = element(t28124, 3.0); Value t_16404 = element(t28124, 4.0); Value al_16405 = element(t28124, 5.0);
{
Value m3_16406 = get(e_16400, NM(95), SITE(18444));
if (!truthy(m3_16406)) {
continue;
}
double i0_16407 = Jmax(0.0, std::ceil((((num(x_16401) - num(get(box10_16356, NM(7), SITE(18445)))) * kx2_16372) - 0.5))); double i1_16408 = ({ double t28126 = (G.GW_1402 - 1.0); Jmin(t28126, std::floor(((({ Value t28125 = add(x_16401, W8_16403); (num(t28125) - num(get(box10_16356, NM(7), SITE(18446)))); }) * kx2_16372) - 0.5))); }); double j0_16409 = Jmax(0.0, std::ceil((((num(y_16402) - num(get(box10_16356, NM(8), SITE(18447)))) * ky2_16373) - 0.5))); double j1_16410 = ({ double t28128 = (G.GH_1403 - 1.0); Jmin(t28128, std::floor(((({ Value t28127 = add(y_16402, t_16404); (num(t28127) - num(get(box10_16356, NM(8), SITE(18448)))); }) * ky2_16373) - 0.5))); }); double ax2_16411 = ((num(get(e_16400, NM(616), SITE(18449))) / num(W8_16403)) / kx2_16372); double ay2_16412 = ((num(get(e_16400, NM(1151), SITE(18450))) / num(t_16404)) / ky2_16373); double bx2_16413 = ((({ double t28129 = (num(add(get(box10_16356, NM(7), SITE(18451)), Value((0.5 / kx2_16372)))) - num(x_16401)); (t28129 * num(get(e_16400, NM(616), SITE(18452)))); }) / num(W8_16403)) - 0.5); double by3_16414 = ((({ double t28130 = (num(add(get(box10_16356, NM(8), SITE(18453)), Value((0.5 / ky2_16373)))) - num(y_16402)); (t28130 * num(get(e_16400, NM(1151), SITE(18454)))); }) / num(t_16404)) - 0.5); Value cw_16415 = get(e_16400, NM(616), SITE(18455)); double xe_16416 = (num(cw_16415) - 1.0); double ye_16417 = (num(get(e_16400, NM(1151), SITE(18456))) - 1.0);
{ double j_16418 = j0_16409;
for (; (j_16418 <= j1_16410); (j_16418 = (j_16418 + 1.0))) {
{
Value y__16419 = ({ const Value t28132[] = {Value((by3_16414 + (j_16418 * ay2_16412))), Value(0.0), Value(ye_16417)}; call(G.clamp4_220, undefined, t28132, uint32_t(3)); }); double v_16420 = double(i32(num(y__16419)) | i32(0.0)); double fy2_16421 = (num(y__16419) - v_16420); double o_16422 = (v_16420 * num(cw_16415)); double o2_16423 = (Jmin(ye_16417, (v_16420 + 1.0)) * num(cw_16415));
{ double i_16424 = i0_16407;
for (; (i_16424 <= i1_16408); (i_16424 = (i_16424 + 1.0))) {
{
Value x__16425 = ({ const Value t28134[] = {Value((bx2_16413 + (i_16424 * ax2_16411))), Value(0.0), Value(xe_16416)}; call(G.clamp4_220, undefined, t28134, uint32_t(3)); }); double u_16426 = double(i32(num(x__16425)) | i32(0.0)); double u2_16427 = Jmin(xe_16416, (u_16426 + 1.0)); double fx2_16428 = (num(x__16425) - u_16426); Value a3_16429 = element(m3_16406, ((o_16422 + u_16426) * 4.0)); Value b_16430 = element(m3_16406, ((o2_16423 + u_16426) * 4.0));
(void)({ const Value t28135 = T4_16379; const Value t28136 = Value(({ double t28140 = ({ double t28139 = j_16418; (t28139 * G.GW_1402); }); (t28140 + i_16424); })); const Value t28137 = element(t28135, t28136); const double t28138 = (num(t28137) * ({ double t28141 = (1.0 - (((num(add(a3_16429, Value(((num(element(m3_16406, ((o_16422 + u2_16427) * 4.0))) - num(a3_16429)) * fx2_16428)))) * (1.0 - fy2_16421)) / 255.0) * num(al_16405))); (t28141 - (((num(add(b_16430, Value(((num(element(m3_16406, ((o2_16423 + u2_16427) * 4.0))) - num(b_16430)) * fx2_16428)))) * fy2_16421) / 255.0) * num(al_16405))); })); put(t28135, t28136, Value(t28138)); t28138; });
}
} }
}
} }
}
}
Value Q2_16383 = ({ const Value t28143 = q2_16374; Value t28142 = get(t28143, NM(1152), SITE(18457)); if (!truthy(t28142)) { t28142 = ({ const Value t28144[] = {Value(({ double t28145 = (G.GW_1402 + 1.0); (t28145 * (G.GH_1403 + 1.0)); }))}; construct(global(NM(510), SITE(18459)), t28144, uint32_t(1)); }); set(t28143, NM(1152), t28142, SITE(18458)); } t28142; }); double r__16384 = 11.0;
{ double j_16438 = 0.0;
for (; ({ double t28147 = j_16438; (t28147 < G.GH_1403); }); (j_16438 = (j_16438 + 1.0))) {
{
Value sum5_16439 = Value(0.0);
{ double i_16440 = 0.0;
for (; ({ double t28149 = i_16440; (t28149 < G.GW_1402); }); (i_16440 = (i_16440 + 1.0))) {
{
(void)(sum5_16439 = ({ Value t28152 = sum5_16439; add(t28152, element(T4_16379, ({ double t28151 = ({ double t28150 = j_16438; (t28150 * G.GW_1402); }); (t28151 + i_16440); }))); }));
(void)({ double t28159 = (({ double t28157 = ({ double t28156 = (j_16438 + 1.0); (t28156 * (G.GW_1402 + 1.0)); }); (t28157 + i_16440); }) + 1.0); ({ const Value t28158 = ({ Value t28155 = element(Q2_16383, (({ double t28154 = ({ double t28153 = j_16438; (t28153 * (G.GW_1402 + 1.0)); }); (t28154 + i_16440); }) + 1.0)); add(t28155, sum5_16439); }); put(Q2_16383, Value(t28159), t28158); t28158; }); });
}
} }
}
} }
double sx_16386 = (({ Value t28160 = get(P14_16369, NM(83), SITE(18460)); (num(t28160) - num(get(box10_16356, NM(7), SITE(18461)))); }) * kx2_16372); double sy_16387 = (({ Value t28161 = get(P14_16369, NM(241), SITE(18462)); (num(t28161) - num(get(box10_16356, NM(8), SITE(18463)))); }) * ky2_16373); double edge5_16388 = ({ double t28162 = G.GH_1403; (t28162 * (1.0 - Jmin(0.6, ((num(f3_16359) * 0.085) / h4_16371)))); }); double wide4_16389 = (G.GW_1402 * 0.42);
{ double j_16441 = 0.0;
for (; ({ double t28164 = j_16441; (t28164 < G.GH_1403); }); (j_16441 = (j_16441 + 1.0))) {
{ double i_16442 = 0.0;
for (; ({ double t28166 = i_16442; (t28166 < G.GW_1402); }); (i_16442 = (i_16442 + 1.0))) {
{
double d_16443 = (({ double t28167 = (i_16442 - sx_16386); Jhypot(t28167, ((j_16441 - sy_16387) * 1.2)); }) / wide4_16389);
(void)({ double t28183 = ({ double t28181 = ({ double t28180 = j_16441; (t28180 * G.GW_1402); }); (t28181 + i_16442); }); ({ const double t28182 = ((j_16441 > edge5_16388) ? 0.0 : (({ double t28179 = ({ Value t28176 = ({ const Value t28168[] = {element(T4_16379, ({ double t28170 = ({ double t28169 = j_16441; (t28169 * G.GW_1402); }); (t28170 + i_16442); })), Value(0.12), Value(0.42)}; call(G.ease_223, undefined, t28168, uint32_t(3)); }); (num(t28176) * num(({ const Value t28171[] = {Value(({ Value t28175 = element(T4_16379, ({ double t28173 = ({ double t28172 = j_16441; (t28172 * G.GW_1402); }); (t28173 + i_16442); })); (num(t28175) - ({ double t28174 = i_16442; f1718(t28174, j_16441, r__16384, Q2_16383); })); })), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28171, uint32_t(3)); }))); }); (t28179 * num(({ const Value t28177[] = {Value((1.0 - ({ double t28178 = i_16442; f1718(t28178, j_16441, r__16384, Q2_16383); }))), Value(0.22), Value(0.55)}; call(G.ease_223, undefined, t28177, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16443) * d_16443) * 0.55)))))); put(B12_16380, Value(t28183), Value(t28182)); t28182; }); });
}
} }
} }
{ double n3_16444 = 0.0;
for (; (n3_16444 < 3.0); (n3_16444 = (n3_16444 + 1.0))) {
{
{ double j_16445 = 0.0;
for (; ({ double t28186 = j_16445; (t28186 < G.GH_1403); }); (j_16445 = (j_16445 + 1.0))) {
{
double o_16446 = ({ double t28187 = j_16445; (t28187 * G.GW_1402); });
Value a3_16447 = element(B12_16380, o_16446); Value b_16448 = a3_16447;
{ double i_16449 = 0.0;
for (; ({ double t28189 = i_16449; (t28189 < G.GW_1402); }); (i_16449 = (i_16449 + 1.0))) {
{
Value e_16450 = element(B12_16380, (o_16446 + (({ double t28190 = i_16449; (t28190 < (G.GW_1402 - 1.0)); }) ? (i_16449 + 1.0) : i_16449)));
(void)({ double t28193 = (o_16446 + i_16449); ({ const double t28192 = (num(add(({ Value t28191 = a3_16447; add(t28191, Value((2.0 * num(b_16448)))); }), e_16450)) / 4.0); put(B12_16380, Value(t28193), Value(t28192)); t28192; }); });
(void)(a3_16447 = b_16448);
(void)(b_16448 = e_16450);
}
} }
}
} }
{ double i_16451 = 0.0;
for (; ({ double t28195 = i_16451; (t28195 < G.GW_1402); }); (i_16451 = (i_16451 + 1.0))) {
{
Value a3_16452 = element(B12_16380, i_16451); Value b_16453 = a3_16452;
{ double j_16454 = 0.0;
for (; ({ double t28197 = j_16454; (t28197 < G.GH_1403); }); (j_16454 = (j_16454 + 1.0))) {
{
double o_16455 = ({ double t28199 = ({ double t28198 = j_16454; (t28198 * G.GW_1402); }); (t28199 + i_16451); }); Value e_16456 = element(B12_16380, (({ double t28200 = j_16454; (t28200 < (G.GH_1403 - 1.0)); }) ? (o_16455 + G.GW_1402) : o_16455));
(void)({ const double t28202 = (num(add(({ Value t28201 = a3_16452; add(t28201, Value((2.0 * num(b_16453)))); }), e_16456)) / 4.0); put(B12_16380, Value(o_16455), Value(t28202)); t28202; });
(void)(a3_16452 = b_16453);
(void)(b_16453 = e_16456);
}
} }
}
} }
}
} }
Value bent2_16390 = get(get(K_16352, NM(121), SITE(18464)), NM(15), SITE(18465)); Value sunAz_16391 = get(P14_16369, NM(217), SITE(18466)); double mid5_16392 = (({ Value t28203 = add(get(box10_16356, NM(7), SITE(18467)), Value((w_16370 / 2.0))); (num(t28203) - num(get(box10_16356, NM(7), SITE(18468)))); }) * kx2_16372); double hor_16393 = ((num(yh_16358) - num(get(box10_16356, NM(8), SITE(18469)))) * ky2_16373); double su_16394 = std::tan(num(({ const Value t28204[] = {get(get(get(K_16352, NM(321), SITE(18470)), NM(262), SITE(18471)), NM(324), SITE(18472)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t28204, uint32_t(3)); })));
Value most_16395 = Value(0.0);
{ double j_16457 = 0.0;
for (; ({ double t28206 = j_16457; (t28206 < G.GH_1403); }); (j_16457 = (j_16457 + 1.0))) {
{
double sum5_16458 = 0.0;
Value high__16459 = ({ const Value t28207[] = {Value((j_16457 - sy_16387)), Value((-6.0)), Value(9.0)}; call(G.ease_223, undefined, t28207, uint32_t(3)); });
{ double i_16460 = 0.0;
for (; ({ double t28209 = i_16460; (t28209 < G.GW_1402); }); (i_16460 = (i_16460 + 1.0))) {
{
double dx_16461 = (sx_16386 - i_16460); double dy_16462 = (sy_16387 - j_16457);
double len2_16463 = ({ const double t28211 = ({ double t28210 = dx_16461; Jhypot(t28210, dy_16462); }); truthy(t28211) ? t28211 : 1.0; }); double clear__16464 = (num(({ const Value t28212[] = {Value(len2_16463), Value(7.0), Value(30.0)}; call(G.ease_223, undefined, t28212, uint32_t(3)); })) * num(high__16459)); double go4_16465 = Jmin(len2_16463, (G.GH_1403 * 0.95));
double v_16466 = 0.0;
if ((clear__16464 > 0.002)) {
{
(void)(dx_16461 = ({ double t28213 = dx_16461; (t28213 * ((go4_16465 / len2_16463) / G.STEPS_1406)); }));
(void)(dy_16462 = ({ double t28214 = dy_16462; (t28214 * ((go4_16465 / len2_16463) / G.STEPS_1406)); }));
double at14_16467 = ({ double t28217 = (Jmod(({ double t28215 = (i_16460 * 5.0); (t28215 + (j_16457 * 3.0)); }), 8.0) / 8.0); (t28217 * num(({ const Value t28216[] = {Value(len2_16463), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t28216, uint32_t(3)); }))); });
double g_16468 = 1.0; double n3_16469 = 0.0; double U2_16470 = 0.0; double V3_16471 = 0.0; double dU_16472 = 0.0; double dV_16473 = 0.0; bool curve7_16474 = false;
if (truthy(bent2_16390)) {
{
double az_16475 = ((((i_16460 - mid5_16392) / kx2_16372) / num(f3_16359)) - num(sunAz_16391));
if ((std::fabs(az_16475) < 1.3)) {
{
(void)(curve7_16474 = true);
(void)(U2_16470 = std::tan(az_16475));
(void)(V3_16471 = ((((hor_16393 - j_16457) / ky2_16373) / num(f3_16359)) / std::cos(az_16475)));
(void)(dU_16472 = ({ double t28218 = (((-U2_16470) * go4_16465) / len2_16463); (t28218 / G.STEPS_1406); }));
(void)(dV_16473 = ({ double t28219 = (((su_16394 - V3_16471) * go4_16465) / len2_16463); (t28219 / G.STEPS_1406); }));
}
}
}
}
{ double k_16476 = 1.0;
for (; ({ double t28221 = k_16476; (t28221 <= G.STEPS_1406); }); (k_16476 = (k_16476 + 1.0))) {
{
Value X_16477 = undefined; Value Y_16478 = undefined;
if (curve7_16474) {
{
double e_16486 = ((k_16476 + at14_16467) - 1.0); double u_16487 = ({ double t28222 = U2_16470; (t28222 + (dU_16472 * e_16486)); }); double z_16488 = std::atan(u_16487);
(void)(X_16477 = Value((mid5_16392 + ((num(add(Value(z_16488), sunAz_16391)) * num(f3_16359)) * kx2_16372))));
(void)(Y_16478 = Value((hor_16393 - (((({ double t28223 = V3_16471; (t28223 + (dV_16473 * e_16486)); }) * std::cos(z_16488)) * num(f3_16359)) * ky2_16373))));
}
} else {
{
(void)(X_16477 = Value(({ double t28225 = i_16460; (t28225 + ({ double t28224 = dx_16461; (t28224 * (k_16476 + at14_16467)); })); })));
(void)(Y_16478 = Value(({ double t28227 = j_16457; (t28227 + ({ double t28226 = dy_16462; (t28226 * (k_16476 + at14_16467)); })); })));
}
}
(void)(X_16477 = (less(X_16477, Value(0.0), 0) ? Value(0.0) : (({ Value t28228 = X_16477; less(t28228, Value((G.GW_1402 - 1.0)), 1); }) ? Value((G.GW_1402 - 1.0)) : X_16477)));
(void)(Y_16478 = (less(Y_16478, Value(0.0), 0) ? Value(0.0) : (({ Value t28229 = Y_16478; less(t28229, Value((G.GH_1403 - 1.0)), 1); }) ? Value((G.GH_1403 - 1.0)) : Y_16478)));
double a3_16479 = double(i32(num(X_16477)) | i32(0.0)); double b_16480 = double(i32(num(Y_16478)) | i32(0.0)); double p_16481 = (num(X_16477) - a3_16479); double r_16482 = (num(Y_16478) - b_16480); double o_16483 = ((b_16480 * G.GW_1402) + a3_16479); double a1_16484 = ((a3_16479 < (G.GW_1402 - 1.0)) ? 1.0 : 0.0); double b1_16485 = ((b_16480 < (G.GH_1403 - 1.0)) ? G.GW_1402 : 0.0);
(void)(v_16466 = ({ double t28234 = v_16466; (t28234 + ({ double t28233 = ({ double t28232 = (({ double t28230 = (num(element(B12_16380, o_16483)) * (1.0 - p_16481)); (t28230 + (num(element(B12_16380, (o_16483 + a1_16484))) * p_16481)); }) * (1.0 - r_16482)); (t28232 + (({ double t28231 = (num(element(B12_16380, (o_16483 + b1_16485))) * (1.0 - p_16481)); (t28231 + (num(element(B12_16380, ((o_16483 + b1_16485) + a1_16484))) * p_16481)); }) * r_16482)); }); (t28233 * g_16468); })); }));
(void)(n3_16469 = ({ double t28235 = n3_16469; (t28235 + g_16468); }));
(void)(g_16468 = (g_16468 * 0.965));
}
} }
(void)(v_16466 = ({ double t28236 = v_16466; (t28236 * (clear__16464 / n3_16469)); }));
}
}
(void)({ double t28240 = ({ double t28238 = ({ double t28237 = j_16457; (t28237 * G.GW_1402); }); (t28238 + i_16460); }); ({ const double t28239 = v_16466; put(R3_16381, Value(t28240), Value(t28239)); t28239; }); });
(void)(sum5_16458 = ({ double t28241 = sum5_16458; (t28241 + v_16466); }));
}
} }
(void)(sum5_16458 = ({ double t28242 = sum5_16458; (t28242 / G.GW_1402); }));
{ double i_16489 = 0.0;
for (; ({ double t28244 = i_16489; (t28244 < G.GW_1402); }); (i_16489 = (i_16489 + 1.0))) {
{
double v_16490 = ({ double t28251 = ({ double t28249 = ({ double t28248 = j_16457; (t28248 * G.GW_1402); }); (t28249 + i_16489); }); ({ const double t28250 = Jmax(0.0, ({ Value t28247 = element(R3_16381, ({ double t28246 = ({ double t28245 = j_16457; (t28245 * G.GW_1402); }); (t28246 + i_16489); })); (num(t28247) - (0.72 * sum5_16458)); })); put(R3_16381, Value(t28251), Value(t28250)); t28250; }); });
if (less(Value(v_16490), most_16395, 1)) {
(void)(most_16395 = Value(v_16490));
}
}
} }
}
} }
{ double j_16491 = 0.0;
for (; ({ double t28253 = j_16491; (t28253 < G.GH_1403); }); (j_16491 = (j_16491 + 1.0))) {
{
Value a3_16492 = element(R3_16381, ({ double t28254 = j_16491; (t28254 * G.GW_1402); })); Value b_16493 = a3_16492;
{ double i_16494 = 0.0;
for (; ({ double t28256 = i_16494; (t28256 < G.GW_1402); }); (i_16494 = (i_16494 + 1.0))) {
{
Value e_16495 = element(R3_16381, ({ double t28259 = ({ double t28257 = j_16491; (t28257 * G.GW_1402); }); (t28259 + ({ double t28258 = (G.GW_1402 - 1.0); Jmin(t28258, (i_16494 + 1.0)); })); })); double v_16496 = (num(add(({ Value t28260 = a3_16492; add(t28260, Value((2.0 * num(b_16493)))); }), e_16495)) / 4.0);
(void)(a3_16492 = b_16493);
(void)(b_16493 = e_16495);
(void)({ const double t28263 = v_16496; put(R3_16381, Value(({ double t28262 = ({ double t28261 = j_16491; (t28261 * G.GW_1402); }); (t28262 + i_16494); })), Value(t28263)); t28263; });
}
} }
}
} }
{ double j_16497 = 1.0;
for (; ({ double t28265 = j_16497; (t28265 < G.GH_1403); }); (j_16497 = (j_16497 + 1.0))) {
{ double i_16498 = 0.0;
for (; ({ double t28267 = i_16498; (t28267 < G.GW_1402); }); (i_16498 = (i_16498 + 1.0))) {
(void)({ double t28276 = ({ double t28274 = ({ double t28273 = j_16497; (t28273 * G.GW_1402); }); (t28274 + i_16498); }); ({ const double t28275 = ({ double t28272 = (0.6 * num(element(R3_16381, ({ double t28269 = ({ double t28268 = j_16497; (t28268 * G.GW_1402); }); (t28269 + i_16498); })))); (t28272 + (0.4 * num(element(R3_16381, ({ double t28271 = ({ double t28270 = (j_16497 - 1.0); (t28270 * G.GW_1402); }); (t28271 + i_16498); }))))); }); put(R3_16381, Value(t28276), Value(t28275)); t28275; }); });
} }
} }
{ double i_16499 = 0.0;
for (; ({ double t28278 = i_16499; less(Value(t28278), lengthOf(R3_16381, SITE(18473)), 0); }); (i_16499 = (i_16499 + 1.0))) {
(void)({ const Value t28279 = S37_16382; const Value t28280 = Value(i_16499); const Value t28281 = element(t28279, t28280); const Value t28282 = add(t28281, Value((({ Value t28283 = element(R3_16381, i_16499); (num(t28283) - num(element(S37_16382, i_16499))); }) * flow2_16378))); put(t28279, t28280, t28282); t28282; });
} }
(void)(most_16395 = ({ const Value t28284 = q2_16374; const Value t28286 = get(t28284, NM(3), SITE(18474)); const Value t28287 = add(t28286, Value(({ double t28289 = ({ Value t28288 = most_16395; (num(t28288) - num(get(q2_16374, NM(3), SITE(18475)))); }); (t28289 * (truthy(whole3_16377) ? 1.0 : (flow2_16378 * 0.5))); }))); set(t28284, NM(3), t28287, SITE(18476)); t28287; }));
double gain2_16396 = (1.0 / Jmax(0.1, num(most_16395))); Value C5_16397 = ({ const Value t28290 = K_16352; ({ const Value t28291[] = {get(L3_16355, NM(231), SITE(18477)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28292[] = {el2_16367, Value(5.0), Value(22.0)}; call(G.ease_223, undefined, t28292, uint32_t(3)); })))))}; invoke(t28290, NM(234), SITE(18478), t28291, uint32_t(3)); }); }); Value D9_16398 = get(get(q2_16374, NM(1147), SITE(18479)), NM(626), SITE(18480));
{ double j_16500 = 0.0;
for (; ({ double t28294 = j_16500; (t28294 < G.GH_1403); }); (j_16500 = (j_16500 + 1.0))) {
{
double t_16501 = ({ double t28296 = ({ double t28295 = G.GH_1403; (t28295 - j_16500); }); (t28296 / G.GH_1403); }); double fall3_16502 = ({ Value t28300 = ({ const Value t28297[] = {Value(({ double t28298 = j_16500; (t28298 / G.GH_1403); })), Value(0.05), Value(0.42)}; call(G.ease_223, undefined, t28297, uint32_t(3)); }); (num(t28300) * (0.62 + (0.38 * num(({ const Value t28299[] = {Value(t_16501), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t28299, uint32_t(3)); }))))); });
{ double i_16503 = 0.0;
for (; ({ double t28302 = i_16503; (t28302 < G.GW_1402); }); (i_16503 = (i_16503 + 1.0))) {
{
double o_16504 = (({ double t28304 = ({ double t28303 = j_16500; (t28303 * G.GW_1402); }); (t28304 + i_16503); }) * 4.0); double an2_16505 = ({ double t28305 = ((i_16503 - sx_16386) / kx2_16372); std::atan2(t28305, (Jmax(0.001, (j_16500 - sy_16387)) / ky2_16373)); }); double r_16506 = ({ double t28306 = (i_16503 - sx_16386); Jhypot(t28306, (j_16500 - sy_16387)); }); double th2_16507 = (0.55 + (0.9 * num(({ const Value t28307[] = {Value(({ double t28314 = ({ double t28310 = (0.6 * num(({ const Value t28308[] = {Value(r_16506), Value(10.0), Value(26.0)}; call(G.ease_223, undefined, t28308, uint32_t(3)); }))); (t28310 * num(({ const Value t28309[] = {get(world_16361, NM(106), SITE(18481)), Value(882.0), Value(((an2_16505 * 7.0) + (num(get(K_16352, NM(123), SITE(18482))) * 0.008)))}; call(G.noise_225, undefined, t28309, uint32_t(3)); }))); }); (t28314 + ({ double t28313 = (0.4 * num(({ const Value t28311[] = {Value(r_16506), Value(30.0), Value(70.0)}; call(G.ease_223, undefined, t28311, uint32_t(3)); }))); (t28313 * num(({ const Value t28312[] = {get(world_16361, NM(106), SITE(18483)), Value(883.0), Value(((an2_16505 * 15.0) - (num(get(K_16352, NM(123), SITE(18484))) * 0.006)))}; call(G.noise_225, undefined, t28312, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_223, undefined, t28307, uint32_t(3)); })))); Value v_16508 = ({ const Value t28315[] = {Value(((num(({ const Value t28316[] = {Value(Jpow((num(element(S37_16382, ({ double t28318 = ({ double t28317 = j_16500; (t28317 * G.GW_1402); }); (t28318 + i_16503); }))) * gain2_16396), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t28316, uint32_t(3)); })) * fall3_16502) * th2_16507))}; call(G.clamp4_220, undefined, t28315, uint32_t(1)); });
(void)({ const Value t28319 = element(C5_16397, 0.0); put(D9_16398, Value(o_16504), t28319); t28319; });
(void)({ const Value t28320 = element(C5_16397, 1.0); put(D9_16398, Value((o_16504 + 1.0)), t28320); t28320; });
(void)({ const Value t28321 = element(C5_16397, 2.0); put(D9_16398, Value((o_16504 + 2.0)), t28321); t28321; });
(void)({ const double t28322 = (255.0 * num(v_16508)); put(D9_16398, Value((o_16504 + 3.0)), Value(t28322)); t28322; });
}
} }
}
} }
(void)({ const Value t28323 = ({ double t28327 = G.GW_1402; double t28328 = G.GH_1403; Value t28329 = get(q2_16374, NM(672), SITE(18489)); f1715(Value(t28327), Value(t28328), t28329, get(q2_16374, NM(236), SITE(18490))); }); const Value t28324 = t28323; needObject(t28324); ({ const Value t28325 = get(t28324, NM(672), SITE(18485)); set(q2_16374, NM(672), t28325, SITE(18486)); t28325; }); ({ const Value t28326 = get(t28324, NM(236), SITE(18487)); set(q2_16374, NM(236), t28326, SITE(18488)); t28326; }); t28323; });
(void)({ const Value t28330 = get(q2_16374, NM(236), SITE(18491)); ({ const Value t28331[] = {get(q2_16374, NM(1147), SITE(18492)), Value(0.0), Value(0.0)}; invoke(t28330, NM(627), SITE(18493), t28331, uint32_t(3)); }); });
Value E2_16399 = get(get(q2_16374, NM(1149), SITE(18494)), NM(626), SITE(18495));
{ double j_16509 = 0.0;
for (; ({ double t28333 = j_16509; (t28333 < G.PH_1405); }); (j_16509 = (j_16509 + 1.0))) {
{
double y_16510 = ({ double t28334 = j_16509; (t28334 / G.PH_1405); }); double bell5_16511 = ({ Value t28337 = ({ const Value t28335[] = {Value(y_16510), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t28335, uint32_t(3)); }); (num(t28337) * (1.0 - num(({ const Value t28336[] = {Value(y_16510), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t28336, uint32_t(3)); })))); });
{ double i_16512 = 0.0;
for (; ({ double t28339 = i_16512; (t28339 < G.PW_1404); }); (i_16512 = (i_16512 + 1.0))) {
{
double v_16513 = 0.0;
{ double e_16516 = (-2.0);
for (; (e_16516 < 3.0); (e_16516 = (e_16516 + 1.0))) {
(void)(v_16513 = ({ double t28345 = v_16513; (t28345 + (num(element(S37_16382, ({ double t28344 = ({ double t28341 = (G.GH_1403 - 2.0); (t28341 * G.GW_1402); }); add(Value(t28344), ({ const Value t28342[] = {Value(({ double t28343 = i_16512; (t28343 + e_16516); })), Value(0.0), Value((G.GW_1402 - 1.0))}; call(G.clamp4_220, undefined, t28342, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16514 = (({ double t28347 = ({ double t28346 = j_16509; (t28346 * G.PW_1404); }); (t28347 + i_16512); }) * 4.0); Value tear_16515 = ({ const Value t28348[] = {Value((0.62 + (1.5 * num(({ const Value t28349[] = {get(world_16361, NM(106), SITE(18496)), Value((890.0 + j_16509)), Value(({ double t28350 = (i_16512 / 9.0); (t28350 + (num(get(K_16352, NM(123), SITE(18497))) * 0.12)); }))}; call(G.noise_225, undefined, t28349, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t28348, uint32_t(1)); });
(void)({ const Value t28352 = ({ const Value t28351[] = {element(C5_16397, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28351, uint32_t(3)); }); put(E2_16399, Value(o_16514), t28352); t28352; });
(void)({ const Value t28354 = ({ const Value t28353[] = {element(C5_16397, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28353, uint32_t(3)); }); put(E2_16399, Value((o_16514 + 1.0)), t28354); t28354; });
(void)({ const Value t28356 = ({ const Value t28355[] = {element(C5_16397, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28355, uint32_t(3)); }); put(E2_16399, Value((o_16514 + 2.0)), t28356); t28356; });
(void)({ const double t28358 = (((255.0 * num(({ const Value t28357[] = {Value((v_16513 * gain2_16396)), Value(0.06), Value(0.9)}; call(G.ease_223, undefined, t28357, uint32_t(3)); }))) * bell5_16511) * num(tear_16515)); put(E2_16399, Value((o_16514 + 3.0)), Value(t28358)); t28358; });
}
} }
}
} }
(void)({ const Value t28359 = ({ double t28363 = G.PW_1404; double t28364 = G.PH_1405; Value t28365 = get(q2_16374, NM(459), SITE(18502)); f1715(Value(t28363), Value(t28364), t28365, get(q2_16374, NM(1148), SITE(18503))); }); const Value t28360 = t28359; needObject(t28360); ({ const Value t28361 = get(t28360, NM(672), SITE(18498)); set(q2_16374, NM(459), t28361, SITE(18499)); t28361; }); ({ const Value t28362 = get(t28360, NM(236), SITE(18500)); set(q2_16374, NM(1148), t28362, SITE(18501)); t28362; }); t28359; });
(void)({ const Value t28366 = get(q2_16374, NM(1148), SITE(18504)); ({ const Value t28367[] = {get(q2_16374, NM(1149), SITE(18505)), Value(0.0), Value(0.0)}; invoke(t28366, NM(627), SITE(18506), t28367, uint32_t(3)); }); });
}
}
double A3_16375 = (on13_16368 * num(get(P14_16369, NM(197), SITE(18507))));
(void)({ const Value t28368 = c2_16354; invoke(t28368, NM(31), SITE(18508), nullptr, uint32_t(0)); });
(void)({ const Value t28369 = TX(1527); set(c2_16354, NM(220), t28369, SITE(18509)); t28369; });
(void)({ const Value t28371 = ({ const Value t28370[] = {Value((0.62 * A3_16375))}; call(G.clamp4_220, undefined, t28370, uint32_t(1)); }); set(c2_16354, NM(45), t28371, SITE(18510)); t28371; });
(void)({ const bool t28372 = true; set(c2_16354, NM(1153), Value(t28372), SITE(18511)); t28372; });
(void)({ const Value t28373 = c2_16354; ({ const Value t28374[] = {get(q2_16374, NM(672), SITE(18512)), get(box10_16356, NM(7), SITE(18513)), get(box10_16356, NM(8), SITE(18514)), Value(w_16370), Value(h4_16371)}; invoke(t28373, NM(46), SITE(18515), t28374, uint32_t(5)); }); });
(void)({ const Value t28375 = c2_16354; invoke(t28375, NM(38), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t28376 = made(SHAPE(315), {get(q2_16374, NM(459), SITE(18517)), Value(A3_16375)}); set(H6_16353, NM(658), t28376, SITE(18518)); t28376; });
return undefined;
}
// heaven 48213
Value f1725(Value K_16607) { Globals& G = *now_; 
const Value t28636 = K_16607; needObject(t28636); Value c2_16608 = get(t28636, NM(128), SITE(18613)); Value L3_16609 = get(t28636, NM(171), SITE(18614)); Value box10_16610 = get(t28636, NM(82), SITE(18615)); Value right_16611 = get(t28636, NM(300), SITE(18616)); Value w_16612 = get(t28636, NM(4), SITE(18617)); Value yh_16613 = get(t28636, NM(609), SITE(18618)); Value f3_16614 = get(t28636, NM(181), SITE(18619)); Value dz_16615 = get(t28636, NM(285), SITE(18620)); Value s2_16616 = get(t28636, NM(77), SITE(18621)); Value st4_16617 = get(t28636, NM(121), SITE(18622)); Value time_16618 = get(t28636, NM(123), SITE(18623)); Value here3_16619 = get(t28636, NM(120), SITE(18624)); Value world_16620 = get(t28636, NM(119), SITE(18625)); Value carX_16621 = get(t28636, NM(1185), SITE(18626)); Value H6_16622 = ({ const Value t28637[] = {world_16620}; call(G.heavenOf_1438, undefined, t28637, uint32_t(1)); });
(void)({ const Value t28639 = K_16607; Value t28638 = get(t28639, NM(322), SITE(18627)); if (t28638.none()) { t28638 = Value((num(({ const Value t28640 = world_16620; ({ const Value t28641[] = {s2_16616}; invoke(t28640, NM(411), SITE(18629), t28641, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28639, NM(322), t28638, SITE(18628)); } t28638; });
(void)({ const Value t28642 = H6_16622; ({ const Value t28643[] = {K_16607}; invoke(t28642, NM(1186), SITE(18630), t28643, uint32_t(1)); }); });
Value a2_16623 = get(get(H6_16622, NM(90), SITE(18631)), NM(95), SITE(18632)); Value cx_16624 = ({ Value t28644 = get(box10_16610, NM(7), SITE(18633)); add(t28644, Value((num(w_16612) / 2.0))); }); double sandy2_16625 = (1.0 - num(({ const Value t28645[] = {({ const Value t28646 = get(here3_16619, NM(189), SITE(18634)); truthy(t28646) ? t28646 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t28645, uint32_t(3)); }))); double clear2_16626 = ((1.0 - num(get(L3_16609, NM(1145), SITE(18635)))) * sandy2_16625); Value rain2_16627 = ({ const Value t28647 = get(here3_16619, NM(103), SITE(18636)); truthy(t28647) ? t28647 : Value(0.0); });
if ((clear2_16626 < 0.02)) {
{
(void)({ const Value t28648 = H6_16622; invoke(t28648, NM(1187), SITE(18637), nullptr, uint32_t(0)); });
return get(H6_16622, NM(90), SITE(18638));
}
}
if (less(get(get(H6_16622, NM(90), SITE(18639)), NM(1182), SITE(18640)), Value(0.02), 1)) {
(void)f1738(K_16607, (num(get(get(H6_16622, NM(90), SITE(18641)), NM(1182), SITE(18642))) * clear2_16626));
}
Value stay_16628 = get(st4_16617, NM(912), SITE(18643)); Value S03_16629 = (truthy(stay_16628) ? get(stay_16628, NM(77), SITE(18644)) : s2_16616); Value da_16630 = (truthy(stay_16628) ? get(stay_16628, NM(1188), SITE(18645)) : Value(0.0)); Value STILL_16631 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16633 = (num(w_16612) * 0.3); double up6_16634 = (((num(yh_16613) - num(get(box10_16610, NM(8), SITE(18646)))) / num(f3_16614)) * 1.16); double tall2_16636 = ({ const double t28652 = (({ double t28651 = f1727(up6_16634); less(Value(t28651), ({ const Value t28650 = get(H6_16622, NM(999), SITE(18648)); !t28650.none() ? t28650 : Value((-1.0)); }), 1); }) ? f1727(up6_16634) : ({ Value t28649 = get(H6_16622, NM(999), SITE(18647)); Jmin(num(t28649), f1727((up6_16634 * 1.15))); })); set(H6_16622, NM(999), Value(t28652), SITE(18649)); t28652; });
Box* drawn2_16637 = box(Value(0.0));
(void)({ const Value t28653 = Value(array()); set(H6_16622, NM(1189), t28653, SITE(18650)); t28653; });
Value calm2_16638 = Value(array());
Value near13_16640 = ({ const Value t28656 = ({ const Value t28654 = G.ROWS2_1425; ({ const Value t28655[] = {Value(function(w1729, "", 1, {a2_16623}, 2))}; invoke(t28654, NM(52), SITE(18651), t28655, uint32_t(1)); }); }); ({ const Value t28657[] = {Value((-1.0))}; invoke(t28656, NM(53), SITE(18652), t28657, uint32_t(1)); }); });
(void)({ const Value t28658 = Value(array()); set(H6_16622, NM(1123), t28658, SITE(18653)); t28658; });
(void)f1716(K_16607, (num(({ const Value t28659[] = {Value(({ double t28661 = (({ Value t28660 = get(a2_16623, NM(1143), SITE(18654)); Jmax(num(t28660), num(get(a2_16623, NM(565), SITE(18655)))); }) * 1.1); (t28661 + (0.35 * num(get(a2_16623, NM(1144), SITE(18656))))); }))}; call(G.clamp4_220, undefined, t28659, uint32_t(1)); })) * clear2_16626), rain2_16627);
Box* SPOT2_16642 = box(STILL_16631);

for (Walk t28662(G.ROWS2_1425); t28662.next();) { Value r_16716 = t28662.now();
{ double gen_16717 = 0.0;
for (; ({ double t28665 = gen_16717; (t28665 < (truthy(({ const Value t28664 = stay_16628; !truthy(t28664) ? t28664 : Value(!truthy(get(r_16716, NM(1164), SITE(18657)))); })) ? 2.0 : 1.0)); }); (gen_16717 = (gen_16717 + 1.0))) {
{
Value am_16718 = element(a2_16623, get(r_16716, NM(56), SITE(18658)));
if (!less(am_16718, Value(0.015), 1)) {
continue;
}
bool plane2_16719 = !!truthy(get(r_16716, NM(1164), SITE(18659))); Value N8_16720 = (SPOT2_16642->v = f1726(r_16716, gen_16717, stay_16628, STILL_16631, da_16630, dz_16615, H6_16622));
if (truthy(({ const double t28667 = gen_16717; !truthy(t28667) ? Value(t28667) : Value((({ Value t28666 = get(N8_16720, NM(221), SITE(18660)); (num(t28666) * num(get(N8_16720, NM(168), SITE(18661)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16721 = (plane2_16719 ? Value((num(get(r_16716, NM(1164), SITE(18662))) / 0.3)) : get(N8_16720, NM(620), SITE(18663))); double m3_16722 = (num(f3_16614) / num(add(z_16721, dz_16615))); Value gap3_16723 = (plane2_16719 ? Value((({ Value t28668 = get(r_16716, NM(299), SITE(18664)); (num(t28668) * num(get(r_16716, NM(397), SITE(18665)))); }) * num(z_16721))) : get(r_16716, NM(303), SITE(18666))); double t1_16724 = (plane2_16719 ? ({ Value t28669 = element(get(r_16716, NM(122), SITE(18667)), 1.0); Jmax(num(t28669), (equal(get(r_16716, NM(56), SITE(18668)), TX(1604)) ? 0.0 : tall2_16636)); }) : 0.0); double wide4_16725 = (plane2_16719 ? ((num(get(r_16716, NM(299), SITE(18669))) * 2.0) * num(f3_16614)) : (num(element(get(r_16716, NM(4), SITE(18670)), 1.0)) * m3_16722)); double dr_16726 = ({ double t28678 = ({ double t28676 = ({ Value t28672 = ({ Value t28670 = get(H6_16622, NM(1190), SITE(18671)); element(t28670, get(r_16716, NM(1191), SITE(18672))); }); (num(t28672) * num(({ const Value t28671 = get(r_16716, NM(1192), SITE(18673)); truthy(t28671) ? t28671 : Value(1.0); }))); }); (t28676 + ({ double t28675 = (({ Value t28674 = get(st4_16617, NM(122), SITE(18674)); (num(t28674) * num((truthy(({ const Value t28673 = stay_16628; !truthy(t28673) ? t28673 : Value(!plane2_16719); })) ? Value((num(get(r_16716, NM(108), SITE(18675))) * 0.12)) : z_16721))); }) * 0.5); (t28675 * (truthy(get(r_16716, NM(1191), SITE(18676))) ? 1.0 : 0.8)); })); }); (t28678 + (num(gap3_16723) * num(({ const Value t28677[] = {get(H6_16622, NM(106), SITE(18677)), add(Value(3100.0), get(r_16716, NM(1184), SITE(18678)))}; call(G.hash_224, undefined, t28677, uint32_t(2)); })))); }); double more7_16727 = (1.0 + std::ceil(((((wide4_16725 * 0.5) + soon2_16633) / m3_16722) / num(gap3_16723))));
Value s1_16728 = add(S03_16629, (plane2_16719 ? Value((num(da_16630) * num(add(z_16721, dz_16615)))) : get(N8_16720, NM(112), SITE(18679)))); double i0_16729 = (std::floor((({ Value t28679 = add(s1_16728, Value(dr_16726)); (num(t28679) - ((num(carX_16621) - num(get(box10_16610, NM(7), SITE(18680)))) / m3_16722)); }) / num(gap3_16723))) - more7_16727); double i1_16730 = (std::ceil((num(({ Value t28680 = add(s1_16728, Value(dr_16726)); add(t28680, Value(((num(right_16611) - num(carX_16621)) / m3_16722))); })) / num(gap3_16723))) + more7_16727);
{ double i_16731 = i0_16729;
for (; (i_16731 <= i1_16730); (i_16731 = (i_16731 + 1.0))) {
{
double I2_16732 = ({ double t28682 = i_16731; (t28682 + (num(get(N8_16720, NM(115), SITE(18681))) * 7919.0)); }); bool heap5_16734 = (equal(get(r_16716, NM(56), SITE(18682)), TX(1603)) || equal(get(r_16716, NM(56), SITE(18683)), TX(1602))); double at14_16735 = ({ double t28685 = (i_16731 * num(gap3_16723)); (t28685 + (plane2_16719 ? 0.0 : ({ double t28684 = ((num(f1734(1.0, H6_16622, r_16716, I2_16732)) - 0.5) * num(gap3_16723)); (t28684 * num(({ const Value t28683 = get(r_16716, NM(1193), SITE(18684)); truthy(t28683) ? t28683 : Value((truthy(get(r_16716, NM(1194), SITE(18685))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16736 = (heap5_16734 ? ({ const Value t28686[] = {Value(0.35), Value(1.2), ({ const Value t28687[] = {({ const Value t28688[] = {get(H6_16622, NM(106), SITE(18686)), Value(3305.0), Value(((at14_16735 / 10500.0) + (num(z_16721) / 6100.0)))}; call(G.noise_225, undefined, t28688, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t28687, uint32_t(3)); })}; call(G.mix3_221, undefined, t28686, uint32_t(3)); }) : Value(1.0)); double die2_16737 = ({ Value t28690 = f1734(0.0, H6_16622, r_16716, I2_16732); (num(t28690) / (num(({ const Value t28689 = get(r_16716, NM(60), SITE(18687)); truthy(t28689) ? t28689 : Value(1.0); })) * num(thick_16736))); });
if ((die2_16737 > 1.0)) {
continue;
}
Value X_16738 = add(carX_16621, Value((((at14_16735 - dr_16726) - num(s1_16728)) * m3_16722))); double come_16739 = ({ Value t28694 = (plane2_16719 ? ({ const Value t28691[] = {am_16718, Value((die2_16737 * 0.28)), Value(((die2_16737 * 0.28) + 0.42))}; call(G.ease_223, undefined, t28691, uint32_t(3)); }) : ({ const Value t28692[] = {Value((((num(am_16718) * 1.12) - die2_16737) / 0.16))}; call(G.clamp4_220, undefined, t28692, uint32_t(1)); })); (num(t28694) * (equal(get(r_16716, NM(56), SITE(18690)), TX(1592)) ? f1730(r_16716, X_16738, f1734(2.0, H6_16622, r_16716, I2_16732), near13_16640, f3_16614, dz_16615, H6_16622, st4_16617, stay_16628, S03_16629, carX_16621, a2_16623, STILL_16631, da_16630) : (truthy(({ const bool t28693 = heap5_16734; t28693 ? Value(t28693) : get(r_16716, NM(1194), SITE(18689)); })) ? f1728(X_16738, z_16721, get(r_16716, NM(56), SITE(18688)), calm2_16638, stay_16628) : 1.0))); });
if ((come_16739 <= 0.0)) {
continue;
}
double id_16740 = ((num(get(r_16716, NM(1184), SITE(18691))) * 1000000.0) + Jmod((Jmod(I2_16732, 100000.0) + 100000.0), 100000.0)); double seed2_16741 = double(i32((num(({ const Value t28695[] = {get(H6_16622, NM(106), SITE(18692)), add(Value(3190.0), get(r_16716, NM(1184), SITE(18693))), Value(I2_16732)}; call(G.hash_224, undefined, t28695, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16719) {
{
(void)({ Value t28698 = get(r_16716, NM(56), SITE(18694)); Value t28699 = get(r_16716, NM(1195), SITE(18695)); f1732(r_16716, t28698, id_16740, seed2_16741, z_16721, m3_16722, X_16738, Value(0.0), Value(0.0), Value(0.0), come_16739, t28699, ({ Obj* t28696 = object(6); t28696->put(NM(1136), element(get(r_16716, NM(122), SITE(18696)), 0.0)); t28696->put(NM(1137), Value(t1_16724)); t28696->put(NM(299), get(r_16716, NM(299), SITE(18697))); t28696->put(NM(177), ({ const Value t28697 = get(r_16716, NM(177), SITE(18698)); truthy(t28697) ? t28697 : Value(1.0); })); t28696->put(NM(503), Value(0.2)); copyInto(t28696, get(r_16716, NM(221), SITE(18699))); Value{t28696}; }), Value(wide4_16725), Value(t1_16724), f3_16614, yh_16613, dz_16615, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, stay_16628, rain2_16627, carX_16621, SPOT2_16642, drawn2_16637, time_16618, c2_16608); });
continue;
}
}
Value u_16742 = f1734(2.0, H6_16622, r_16716, I2_16732); Value ww_16743 = ((heap5_16734 || equal(get(r_16716, NM(56), SITE(18705)), TX(1598))) ? Value(({ Value t28701 = element(get(r_16716, NM(4), SITE(18700)), 0.0); (num(t28701) / (1.0 - (num(u_16742) * (1.0 - ({ Value t28700 = element(get(r_16716, NM(4), SITE(18701)), 0.0); (num(t28700) / num(element(get(r_16716, NM(4), SITE(18702)), 1.0))); }))))); })) : ({ const Value t28702[] = {element(get(r_16716, NM(4), SITE(18703)), 0.0), element(get(r_16716, NM(4), SITE(18704)), 1.0), Value(Jpow(num(u_16742), 1.5))}; call(G.mix3_221, undefined, t28702, uint32_t(3)); })); double hh_16744 = ({ Value t28705 = get(r_16716, NM(182), SITE(18706)); (num(t28705) * num((heap5_16734 ? ({ const Value t28703[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16622, r_16716, I2_16732)}; call(G.mix3_221, undefined, t28703, uint32_t(3)); }) : (equal(get(r_16716, NM(56), SITE(18707)), TX(1598)) ? ({ const Value t28704[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16622, r_16716, I2_16732)}; call(G.mix3_221, undefined, t28704, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16745 = ({ const Value t28706[] = {element(get(r_16716, NM(1196), SITE(18708)), 0.0), element(get(r_16716, NM(1196), SITE(18709)), 1.0), f1734(4.0, H6_16622, r_16716, I2_16732)}; call(G.mix3_221, undefined, t28706, uint32_t(3)); });
if (!truthy(get(r_16716, NM(1194), SITE(18710)))) {
{
(void)({ Value t28707 = get(r_16716, NM(56), SITE(18711)); double t28708 = (truthy(get(r_16716, NM(999), SITE(18713))) ? (num(get(r_16716, NM(999), SITE(18712))) / num(ww_16743)) : hh_16744); Value t28709 = get(r_16716, NM(1195), SITE(18714)); f1732(r_16716, t28707, id_16740, seed2_16741, z_16721, m3_16722, X_16738, ww_16743, Value(t28708), alt_16745, come_16739, t28709, ((equal(get(r_16716, NM(56), SITE(18715)), TX(1603)) && less(element(get(r_16716, NM(4), SITE(18716)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16614, yh_16613, dz_16615, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, stay_16628, rain2_16627, carX_16621, SPOT2_16642, drawn2_16637, time_16618, c2_16608); });
continue;
}
}
bool cb_16746 = equal(get(r_16716, NM(56), SITE(18717)), TX(1592)); double half5_16747 = ((num(ww_16743) * m3_16722) * (cb_16746 ? 0.62 : 0.9));
if ((({ Value t28710 = add(X_16738, Value((half5_16747 * 4.0))); less(t28710, Value((num(get(box10_16610, NM(7), SITE(18718))) - soon2_16633)), 0); }) || ({ double t28711 = (num(X_16738) - (half5_16747 * 4.0)); less(Value(t28711), add(right_16611, Value(soon2_16633)), 1); }))) {
continue;
}
Value l_16748 = f1722(get(H6_16622, NM(106), SITE(18719)), r_16716, I2_16732, ww_16743);
Value old3_16750 = f1734(6.0, H6_16622, r_16716, I2_16732); double hour_16751 = Jmod((Jmod(num(get(st4_16617, NM(122), SITE(18720))), 24.0) + 24.0), 24.0); Value age2_16752 = (cb_16746 ? ({ const Value t28712[] = {({ Value t28718 = ({ const Value t28713[] = {Value(0.05), Value(1.15), ({ const Value t28714[] = {old3_16750, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28715[] = {Value(hour_16751), Value(13.0), Value(17.0)}; call(G.ease_223, undefined, t28715, uint32_t(3)); })))))}; call(G.ease_223, undefined, t28714, uint32_t(3)); })}; call(G.mix3_221, undefined, t28713, uint32_t(3)); }); add(t28718, Value((0.85 * num(({ const Value t28716[] = {old3_16750, Value((0.97 - (0.3 * num(({ const Value t28717[] = {Value(hour_16751), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t28717, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_223, undefined, t28716, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t28712, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28719 = l_16748; ({ const Value t28720[] = {Value(function(w1736, "", 2, {z_16721, f3_16614, dz_16615, r_16716, Value(id_16740), Value(seed2_16741), stay_16628, X_16738, Value(m3_16722), carX_16621, Value(at14_16735), Value(dr_16726), s2_16616, Value(come_16739), yh_16613, box10_16610, Value(soon2_16633), right_16611, here3_16619, Value(clear2_16626), L3_16609, H6_16622, K_16607, cx_16624, rain2_16627, Value(reinterpret_cast<uint64_t>(SPOT2_16642), 0), Value(reinterpret_cast<uint64_t>(drawn2_16637), 0), time_16618, c2_16608}, 2))}; invoke(t28719, NM(21), SITE(18721), t28720, uint32_t(1)); }); });
(void)({ Value t28721 = get(r_16716, NM(56), SITE(18722)); Value t28722 = get(r_16716, NM(1195), SITE(18723)); f1732(r_16716, t28721, id_16740, seed2_16741, z_16721, m3_16722, X_16738, ww_16743, Value(hh_16744), alt_16745, come_16739, t28722, (cb_16746 ? made(SHAPE(319), {Value(1.0), age2_16752}) : ({ 0.0; undefined; })), undefined, undefined, f3_16614, yh_16613, dz_16615, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, stay_16628, rain2_16627, carX_16621, SPOT2_16642, drawn2_16637, time_16618, c2_16608); });
(void)({ const Value t28723 = l_16748; ({ const Value t28724[] = {Value(function(w1737, "", 2, {z_16721, f3_16614, dz_16615, r_16716, Value(id_16740), Value(seed2_16741), stay_16628, X_16738, Value(m3_16722), carX_16621, Value(at14_16735), Value(dr_16726), s2_16616, Value(come_16739), yh_16613, box10_16610, Value(soon2_16633), right_16611, here3_16619, Value(clear2_16626), L3_16609, H6_16622, K_16607, cx_16624, rain2_16627, Value(reinterpret_cast<uint64_t>(SPOT2_16642), 0), Value(reinterpret_cast<uint64_t>(drawn2_16637), 0), time_16618, c2_16608}, 2))}; invoke(t28723, NM(21), SITE(18724), t28724, uint32_t(1)); }); });
(void)({ const Value t28725 = calm2_16638; ({ const Value t28726[] = {listed({add(X_16738, Value((cb_16746 ? ((num(ww_16743) * m3_16722) * 0.1) : 0.0))), Value((half5_16747 * (cb_16746 ? 1.25 : 1.5))), z_16721, Value((come_16739 * (cb_16746 ? 1.0 : 0.55)))})}; invoke(t28725, NM(2), SITE(18725), t28726, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28727 = 1.0; set(c2_16608, NM(45), Value(t28727), SITE(18726)); t28727; });
(void)({ const Value t28728 = drawn2_16637->v; set(H6_16622, NM(1197), t28728, SITE(18727)); t28728; });
(void)({ const Value t28729 = H6_16622; invoke(t28729, NM(1187), SITE(18728), nullptr, uint32_t(0)); });
return get(H6_16622, NM(90), SITE(18729));
}
// hourAt 49099
Value f1751(Value tz_16934, Value when_16935) { if (missing(when_16935)) when_16935 = construct(global(NM(511), SITE(19031)), nullptr, uint32_t(0)); 
{ try {
Value p_16936 = ({ const Value t29082 = global(NM(50), SITE(19032)); ({ const Value t29083[] = {({ const Value t29087 = ({ const Value t29085 = ({ const Value t29084[] = {TX(1615), made(SHAPE(329), {tz_16934, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1262), SITE(19033)), NM(1263), SITE(19034)), t29084, uint32_t(2)); }); ({ const Value t29086[] = {when_16935}; invoke(t29085, NM(1264), SITE(19035), t29086, uint32_t(1)); }); }); ({ const Value t29088[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29087, NM(16), SITE(19036), t29088, uint32_t(1)); }); })}; invoke(t29082, NM(1080), SITE(19037), t29083, uint32_t(1)); }); });
return Value(({ double t29089 = num(get(p_16936, NM(102), SITE(19038))); (t29089 + (num(get(p_16936, NM(1260), SITE(19039))) / 60.0)); }));
}
 catch (Thrown& t29081) { (void)t29081; 
return ({ Value t29092 = ({ const Value t29090 = when_16935; invoke(t29090, NM(1265), SITE(19040), nullptr, uint32_t(0)); }); add(t29092, Value((num(({ const Value t29091 = when_16935; invoke(t29091, NM(1266), SITE(19041), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// fill 52603
Value f1823(Value col_17424, double al_17425, Value fn_17426, Value c2_17356, Value l_17389, Value css12_17357, Value tone3_17374, Value z_17353) { Globals& G = *now_; 
if ((al_17425 < 0.015)) {
return undefined;
}
(void)({ const Value t30142 = c2_17356; invoke(t30142, NM(159), SITE(19537), nullptr, uint32_t(0)); });
for (Walk t30143(l_17389); t30143.next();) { Value q2_17427 = t30143.now();
(void)({ Arr* t30144 = array(1); spread(t30144, q2_17427); const Value t30144r = call(fn_17426, undefined, t30144->a, uint32_t(t30144->n)); keep(t30144); t30144r; });
}
(void)({ const Value t30148 = ({ const Value t30145[] = {({ const Value t30146[] = {z_17353, col_17424}; call(tone3_17374, undefined, t30146, uint32_t(2)); }), ({ const Value t30147[] = {Value(al_17425)}; call(G.clamp4_220, undefined, t30147, uint32_t(1)); })}; call(css12_17357, undefined, t30145, uint32_t(2)); }); set(c2_17356, NM(25), t30148, SITE(19538)); t30148; });
(void)({ const Value t30149 = c2_17356; invoke(t30149, NM(161), SITE(19539), nullptr, uint32_t(0)); });
return undefined;
}
// ink 53138
Value f1872(Value k_17756, Value mixc16_17719, Value WHITE32_17721, Value L3_17720, Value white2_17737) { Globals& G = *now_; 
return (equal(k_17756, TX(44)) ? ({ const Value t30714[] = {f1871(G.YELLOW_1604, mixc16_17719, L3_17720), WHITE32_17721, Value((0.12 * num(get(L3_17720, NM(263), SITE(19975)))))}; call(mixc16_17719, undefined, t30714, uint32_t(3)); }) : (equal(k_17756, TX(1753)) ? f1871(G.ORANGE2_1605, mixc16_17719, L3_17720) : white2_17737));
}
// function 53215
Value w1891(const Call& c) { (void)c;   Box* l_17824 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17825 = c[0]; 
return Value(({ Value t30798 = get(q2_17825, NM(115), SITE(20025)); less(t30798, add(l_17824->v, Value(0.55)), 1); }));
}
// bays2 57878
Value f2134(Box* inTunnel_18682, Box* land_18584, Box* X02_18700, Box* X12_18701, Box* along3_18777, Box* c2_18566, Box* PX_18602, Box* PY_18603, Value world_18568, Box* frost_18655, Value asphalt_18779, Box* L3_18623, Box* ground5_18658, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; 
if (truthy(inTunnel_18682->v)) {
return undefined;
}
for (Walk t36827(({ const Value t36828 = get(land_18584->v, NM(84), SITE(23572)); ({ const Value t36829[] = {Value((num(X02_18700->v) - 10.0)), add(X12_18701->v, Value(10.0)), Value((-1.0))}; invoke(t36828, NM(1427), SITE(23573), t36829, uint32_t(3)); }); })); t36827.next();) { Value q2_20080 = t36827.now();
{
if (truthy(get(q2_20080, NM(99), SITE(23574)))) {
continue;
}
Value XS_20081 = ({ Value t36830 = get(q2_20080, NM(95), SITE(23575)); f2108(t36830, get(q2_20080, NM(96), SITE(23576)), Value(3.0)); });
(void)({ const Value t36831 = c2_18566->v; invoke(t36831, NM(159), SITE(23577), nullptr, uint32_t(0)); });
(void)({ const Value t36832 = XS_20081; ({ const Value t36833[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t36832, NM(21), SITE(23578), t36833, uint32_t(1)); }); });
{ double i_20088 = (num(lengthOf(XS_20081, SITE(23579))) - 1.0);
for (; (i_20088 >= 0.0); (i_20088 = (i_20088 - 1.0))) {
{
Value X_20089 = element(XS_20081, i_20088); double e_20090 = ({ double t36835 = f2135(X_20089, world_18568); (t36835 + f2136(X_20089, q2_20080)); });
(void)({ const Value t36836 = c2_18566->v; ({ const Value t36837[] = {f2216(X_20089, Value(e_20090), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t36838 = world_18568; ({ const Value t36839[] = {X_20089}; invoke(t36838, NM(40), SITE(23580), t36839, uint32_t(1)); }); }), Value(e_20090), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t36836, NM(165), SITE(23581), t36837, uint32_t(2)); }); });
}
} }
(void)({ const Value t36840 = c2_18566->v; invoke(t36840, NM(164), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36846 = c2_18566->v; ({ const Value t36845 = ({ const Value t36841[] = {f2232((truthy(get(q2_20080, NM(1385), SITE(23584))) ? asphalt_18779 : ({ const Value t36842[] = {({ const Value t36843 = L3_18623->v; ({ const Value t36844[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36843, NM(267), SITE(23583), t36844, uint32_t(1)); }); }), ground5_18658->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36842, uint32_t(3)); })), Value(0.9), snowy7_18654, white2_18617)}; call(G.css2_1625, undefined, t36841, uint32_t(1)); }); set(t36846, NM(25), t36845, SITE(23585)); t36845; }); });
(void)({ const Value t36847 = c2_18566->v; invoke(t36847, NM(161), SITE(23586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lum2 58223
Value f2165(Value X_20291, Box* L3_18623, Value hot4_20280) { Globals& G = *now_; 
return ({ const Value t37534[] = {Value(({ double t37536 = (0.55 + (0.45 * (1.0 - num(get(L3_18623->v, NM(326), SITE(24000)))))); (t37536 + (0.45 * num(({ const Value t37535[] = {X_20291}; call(hot4_20280, undefined, t37535, uint32_t(1)); })))); }))}; call(G.clamp4_220, undefined, t37534, uint32_t(1)); });
}
// function 58471
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20410 = num(c.fn->held_()[0]); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20406 = c.fn->held_()[2]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20405 = c.fn->held_()[4]; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18569 = c.fn->held_()[7]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20429 = c[0]; 
return ({ const Value t37876[] = {f2181(h5_20429, kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594)}; call(G.css2_1625, undefined, t37876, uint32_t(1)); });
}
// onGround 55005
Value f2223(Value X_20720, Value z_20721, Box* land_18584, Value world_18568) { Globals& G = *now_; 
return (less(z_20721, Value(53.0), 3) ? ({ const Value t38515 = land_18584->v; ({ const Value t38516[] = {X_20720, z_20721}; invoke(t38515, NM(53), SITE(24563), t38516, uint32_t(2)); }); }) : (less(z_20721, Value(45.0), 2) ? ({ const Value t38517 = world_18568; ({ const Value t38518[] = {X_20720}; invoke(t38517, NM(40), SITE(24564), t38518, uint32_t(1)); }); }) : ({ const Value t38519[] = {({ const Value t38520 = world_18568; ({ const Value t38521[] = {X_20720}; invoke(t38520, NM(40), SITE(24565), t38521, uint32_t(1)); }); }), ({ const Value t38522 = land_18584->v; ({ const Value t38523[] = {X_20720, Value(53.0)}; invoke(t38522, NM(53), SITE(24566), t38523, uint32_t(2)); }); }), Value(((num(z_20721) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t38519, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18568 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18584, world_18568)); }
// function 55006
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20724 = c[0]; Value i_20725 = c[1]; 
return Value(Jmax(num(q2_20724), num(({ const Value t38527[] = {Value((num(get(i_20725, NM(75), SITE(24569))) - num(own8_18574->v))), Value(6.0), Value(60.0)}; call(G.ease_223, undefined, t38527, uint32_t(3)); }))));
}
// function 55829
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20934 = c.fn->held_()[0]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18568 = c.fn->held_()[3];  Value X_21022 = c[0]; 
return (less(z_20934, Value(80.0), 1) ? ({ const Value t38875 = land_18584->v; ({ const Value t38876[] = {X_21022, ({ Value t38877 = G.Z3_1693; element(t38877, add(n3_20933->v, Value(1.0))); })}; invoke(t38875, NM(53), SITE(24790), t38876, uint32_t(2)); }); }) : ({ const Value t38878[] = {({ const Value t38879 = land_18584->v; ({ const Value t38880[] = {X_21022, Value(53.0)}; invoke(t38879, NM(53), SITE(24791), t38880, uint32_t(2)); }); }), ({ const Value t38881 = world_18568; ({ const Value t38882[] = {X_21022}; invoke(t38881, NM(40), SITE(24792), t38882, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_221, undefined, t38878, uint32_t(3)); }));
}
// function 59003
Value w2331(const Call& c) { (void)c;   const double y_21164 = num(c.fn->held_()[0]); const double up6_21174 = num(c.fn->held_()[1]); const Value a2_21196 = c.fn->held_()[2];  Value b_21197 = c[0]; 
return add(Value((y_21164 + (up6_21174 * num(a2_21196)))), b_21197);
}
// function 59112
Value w2344(const Call& c) { (void)c;   const Value q2_21296 = c.fn->held_()[0]; const double per_21249 = num(c.fn->held_()[1]);  Value o_21297 = c[0]; 
return ({ const Value t39329 = ({ const Value t39327 = ({ const bool t39325 = !equal(o_21297, q2_21296); !t39325 ? Value(t39325) : get(o_21297, NM(1500), SITE(25169)); }); !truthy(t39327) ? t39327 : Value((std::fabs(({ Value t39326 = get(o_21297, NM(77), SITE(25170)); (num(t39326) - num(get(q2_21296, NM(77), SITE(25171)))); })) < (13.5 * per_21249))); }); !truthy(t39329) ? t39329 : Value(({ Value t39328 = get(o_21297, NM(126), SITE(25172)); less(t39328, get(q2_21296, NM(126), SITE(25173)), 1); })); });
}
// function 59223
Value w2358(const Call& c) { (void)c;   const Value m4_21351 = c.fn->held_()[0]; const double half5_21348 = num(c.fn->held_()[1]);  Value q2_21352 = c[0]; 
return Value((std::fabs((num(q2_21352) - num(m4_21351))) < (half5_21348 + 9.0)));
}
// Yb 60661
double f2373(Value b_21443, Value y_21418, Value m3_21419) { 
return (num(y_21418) - (num(b_21443) * num(m3_21419)));
}
Value w2373(const Call& c) { (void)c; const Value y_21418 = c.fn->held_()[0]; const Value m3_21419 = c.fn->held_()[1]; return Value(f2373(c[0], y_21418, m3_21419)); }
// function 62304
Value w2404(const Call& c) { (void)c;   const Value c2_21555 = c.fn->held_()[0];  Value p_21587 = c[0]; Value i_21588 = c[1]; 
return ({ const Value t40005 = c2_21555; const Value t40006 = element(t40005, (truthy(i_21588) ? TX(102) : TX(103))); ({ const Value t40007[] = {element(p_21587, 0.0), element(p_21587, 1.0)}; call(t40006, t40005, t40007, uint32_t(2)); }); });
}
// halo3 69201
Value f2569(Value K_22772) { Globals& G = *now_; 
double v_22773 = ({ Value t42452 = get(get(K_22772, NM(171), SITE(27051)), NM(203), SITE(27052)); (num(t42452) * num(({ const Value t42450 = get(K_22772, NM(119), SITE(27053)); ({ const Value t42451[] = {get(K_22772, NM(77), SITE(27054)), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42450, NM(302), SITE(27055), t42451, uint32_t(2)); }); }))); });
if ((v_22773 < 0.03)) {
return undefined;
}
const Value t42453 = K_22772; needObject(t42453); Value c2_22774 = get(t42453, NM(128), SITE(27056)); Value L3_22775 = get(t42453, NM(171), SITE(27057)); Value y_22776 = ({ const Value t42454 = K_22772; ({ const Value t42455[] = {({ const Value t42456 = get(K_22772, NM(119), SITE(27058)); ({ const Value t42457[] = {get(K_22772, NM(77), SITE(27059))}; invoke(t42456, NM(40), SITE(27060), t42457, uint32_t(1)); }); }), Value(900.0)}; invoke(t42454, NM(297), SITE(27061), t42455, uint32_t(2)); }); }); double H6_22777 = (truthy(get(get(K_22772, NM(82), SITE(27064)), NM(182), SITE(27065))) ? (num(get(get(K_22772, NM(82), SITE(27062)), NM(182), SITE(27063))) * 0.42) : 340.0); Value g_22778 = ({ const Value t42458 = c2_22774; ({ const Value t42459[] = {Value(0.0), Value((num(y_22776) - H6_22777)), Value(0.0), y_22776}; invoke(t42458, NM(265), SITE(27066), t42459, uint32_t(4)); }); });
(void)({ const Value t42460 = g_22778; ({ const Value t42461[] = {Value(0.0), ({ const Value t42462 = K_22772; ({ const Value t42463[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42462, NM(233), SITE(27067), t42463, uint32_t(2)); }); })}; invoke(t42460, NM(43), SITE(27068), t42461, uint32_t(2)); }); });
(void)({ const Value t42464 = g_22778; ({ const Value t42465[] = {Value(0.55), ({ const Value t42466 = K_22772; ({ const Value t42467[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22773))}; invoke(t42466, NM(233), SITE(27069), t42467, uint32_t(2)); }); })}; invoke(t42464, NM(43), SITE(27070), t42465, uint32_t(2)); }); });
(void)({ const Value t42468 = g_22778; ({ const Value t42469[] = {Value(1.0), ({ const Value t42470 = K_22772; ({ const Value t42471[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22773))}; invoke(t42470, NM(233), SITE(27071), t42471, uint32_t(2)); }); })}; invoke(t42468, NM(43), SITE(27072), t42469, uint32_t(2)); }); });
(void)({ const Value t42472 = g_22778; set(c2_22774, NM(25), t42472, SITE(27073)); t42472; });
(void)({ const Value t42473 = c2_22774; ({ const Value t42474[] = {get(get(K_22772, NM(82), SITE(27074)), NM(7), SITE(27075)), Value((num(y_22776) - H6_22777)), Value(({ Value t42475 = get(K_22772, NM(300), SITE(27076)); (num(t42475) - num(get(get(K_22772, NM(82), SITE(27077)), NM(7), SITE(27078)))); })), Value((H6_22777 + 4.0))}; invoke(t42473, NM(44), SITE(27079), t42474, uint32_t(4)); }); });
(void)({ L3_22775; undefined; });
return undefined;
}
// function 70835
Value w2623(const Call& c) { (void)c;   const Value K_23109 = c.fn->held_()[0]; const Value X_23110 = c.fn->held_()[1]; const Value z_23111 = c.fn->held_()[2]; const Value i_23112 = c.fn->held_()[3];   
(void)({ const Value t43212 = K_23109; ({ const Value t43213[] = {Value((num(X_23110) - 2.9)), z_23111, ({ Obj* t43214 = object(3); copyInto(t43214, ({ const Value t43215 = K_23109; ({ const Value t43216[] = {i_23112}; invoke(t43215, NM(353), SITE(27557), t43216, uint32_t(1)); }); })); t43214->put(NM(113), TX(866)); t43214->put(NM(538), TX(1044)); Value{t43214}; })}; invoke(t43212, NM(125), SITE(27558), t43213, uint32_t(3)); }); });
(void)({ const Value t43217 = K_23109; ({ const Value t43218[] = {add(X_23110, Value(3.8)), z_23111, ({ Obj* t43219 = object(4); copyInto(t43219, ({ const Value t43220 = K_23109; ({ const Value t43221[] = {add(i_23112, Value(1.0))}; invoke(t43220, NM(353), SITE(27559), t43221, uint32_t(1)); }); })); t43219->put(NM(57), ((Jmod(num(get(K_23109, NM(123), SITE(27560))), 20.0) < 9.0) ? TX(624) : TX(623))); t43219->put(NM(143), Value(2.0)); t43219->put(NM(144), TX(1977)); Value{t43219}; })}; invoke(t43217, NM(125), SITE(27561), t43218, uint32_t(3)); }); });
return undefined;
}
// door4 71606
Value f2628(double a2_23147, Value P14_23124, Value mat5_23126, Value col_23130) { 
return ({ const Value t43332 = P14_23124; ({ const Value t43333[] = {Value(a2_23147), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43334[] = {(f2625(col_23130) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23126, undefined, t43334, uint32_t(1)); })}; invoke(t43332, NM(82), SITE(27614), t43333, uint32_t(5)); }); });
}
// function 71937
Value w2660(const Call& c) { (void)c;   const Value c2_23375 = c.fn->held_()[0]; const Value PX_23379 = c.fn->held_()[1]; const Value PY_23380 = c.fn->held_()[2]; const Value world_23381 = c.fn->held_()[3];  const Value t43889 = listOf(c[0]); Value X_23422 = element(t43889, 0.0); Value z_23423 = element(t43889, 1.0); Value i_23424 = c[1]; 
return ({ const Value t43890 = c2_23375; const Value t43891 = element(t43890, (truthy(i_23424) ? TX(102) : TX(103))); ({ const Value t43892[] = {({ const Value t43893[] = {X_23422, z_23423}; call(PX_23379, undefined, t43893, uint32_t(2)); }), f2658(X_23422, z_23423, PY_23380, world_23381)}; call(t43891, t43890, t43892, uint32_t(2)); }); });
}
// tiled 75756
Value f2805(Value K_24639, Value P14_24640, double a2_24641, double w_24642, double y_24643, double h4_24644, double over__24645, Value col_24646, bool big3_24647) { Globals& G = *now_; 
(void)({ const Value t46366 = P14_24640; ({ const Value t46367[] = {listed({listed({Value((a2_24641 - over__24645)), Value(y_24643)}), listed({Value((a2_24641 + 0.25)), Value((y_24643 + h4_24644))}), listed({Value(((a2_24641 + w_24642) - 0.25)), Value((y_24643 + h4_24644))}), listed({Value(((a2_24641 + w_24642) + over__24645)), Value(y_24643)})}), col_24646}; invoke(t46366, NM(245), SITE(29486), t46367, uint32_t(2)); }); });
if (!big3_24647) {
return undefined;
}
Value l_24648 = Value(array());
{ double e_24649 = 1.0;
for (; (e_24649 < 15.0); (e_24649 = (e_24649 + 1.0))) {
{
double u_24650 = (e_24649 / 15.0);
(void)({ const Value t46369 = l_24648; ({ const Value t46370[] = {listed({listed({({ const Value t46371[] = {Value((a2_24641 - over__24645)), Value(((a2_24641 + w_24642) + over__24645)), Value(u_24650)}; call(G.mix3_221, undefined, t46371, uint32_t(3)); }), Value(y_24643)}), listed({({ const Value t46372[] = {Value((a2_24641 + 0.25)), Value(((a2_24641 + w_24642) - 0.25)), Value(u_24650)}; call(G.mix3_221, undefined, t46372, uint32_t(3)); }), Value((y_24643 + h4_24644))})})}; invoke(t46369, NM(2), SITE(29487), t46370, uint32_t(1)); }); });
}
} }
(void)({ const Value t46373 = P14_24640; ({ const Value t46374[] = {l_24648, ({ const Value t46375[] = {K_24639, Value(0.15)}; call(G.shade5_2310, undefined, t46375, uint32_t(2)); }), Value(0.6)}; invoke(t46373, NM(246), SITE(29488), t46374, uint32_t(3)); }); });
(void)({ const Value t46376 = P14_24640; ({ const Value t46377[] = {listed({listed({listed({Value((a2_24641 + 0.25)), Value((y_24643 + h4_24644))}), listed({Value(((a2_24641 + w_24642) - 0.25)), Value((y_24643 + h4_24644))})})}), ({ const Value t46378[] = {K_24639, Value(0.35)}; call(G.shade5_2310, undefined, t46378, uint32_t(2)); }), Value(1.3)}; invoke(t46376, NM(246), SITE(29489), t46377, uint32_t(3)); }); });
return undefined;
}
// either3 77424
Value f2851(Value k_25092, Value A3_25089, Value B12_25090) { 
return ({ const Value t47295 = element(A3_25089, k_25092); truthy(t47295) ? t47295 : element(B12_25090, k_25092); });
}
// at14 84274
Value f2979(Value X_26309, Value PY_26290, Value world_26296, double z_26297) { 
return add(({ const Value t49983[] = {({ const Value t49984 = world_26296; ({ const Value t49985[] = {X_26309}; invoke(t49984, NM(40), SITE(31368), t49985, uint32_t(1)); }); }), Value(z_26297)}; call(PY_26290, undefined, t49983, uint32_t(2)); }), Value(1.0));
}
// function 87288
Value w3010(const Call& c) { (void)c;   const Value W8_26513 = c.fn->held_()[0]; const Value now4_26514 = c.fn->held_()[1];  Value a2_26564 = c[0]; Value b_26565 = c[1]; 
return Value(({ const double t50806 = ({ double t50804 = f3009(element(b_26565, 2.0), W8_26513, now4_26514); (t50804 - f3009(element(a2_26564, 2.0), W8_26513, now4_26514)); }); truthy(t50806) ? t50806 : ({ Value t50805 = element(a2_26564, 0.0); (num(t50805) - num(element(b_26565, 0.0))); }); }));
}
// put 88789
Value w3031(const Call& c) { (void)c;   const Value U2_26682 = c.fn->held_()[0]; const double X_26684 = num(c.fn->held_()[1]); const double z_26685 = num(c.fn->held_()[2]);  Value k_26708 = c[0]; Value x_26709 = c[1]; Value dz_26710 = c[2]; Value w_26711 = c[3]; Value h4_26712 = c[4]; Value t50960 = c[5]; if (t50960.undef()) t50960 = Value(0.0); Value sd_26713 = t50960; 
return ({ const Value t50961 = U2_26682; ({ const Value t50962[] = {add(TX(2109), k_26708), add(Value(X_26684), x_26709), add(Value(z_26685), dz_26710), w_26711, h4_26712, sd_26713, Value(function(w3032, "", 1, {k_26708, w_26711, h4_26712, sd_26713}, 2))}; invoke(t50961, NM(934), SITE(32044), t50962, uint32_t(7)); }); });
}
// kerb 91527
Value f3284(Value K_28445, Value q2_28446) { Globals& G = *now_; 
const Value t54951 = K_28445; needObject(t54951); Value c2_28447 = get(t54951, NM(128), SITE(34504)); Value PX_28448 = get(t54951, NM(296), SITE(34505)); Value PY_28449 = get(t54951, NM(297), SITE(34506)); Value f3_28450 = get(t54951, NM(181), SITE(34507)); Value dz_28451 = get(t54951, NM(285), SITE(34508)); double a2_28453 = ({ Value t54952 = get(q2_28446, NM(95), SITE(34509)); Jmax(num(t54952), (num(get(K_28445, NM(117), SITE(34510))) - 3.0)); }); double b_28454 = ({ Value t54953 = get(q2_28446, NM(96), SITE(34511)); Jmin(num(t54953), num(add(get(K_28445, NM(118), SITE(34512)), Value(3.0)))); });
if ((b_28454 <= a2_28453)) {
return undefined;
}
(void)({ double t54956 = (num(G.Z0_2803) - 0.1); f3286(t54956, 0.0, Value(26.9), 0.0, ({ const Value t54954[] = {K_28445, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t54955[] = {K_28445}; call(G.soft5_2812, undefined, t54955, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54954, uint32_t(3)); }), c2_28447, PX_28448, a2_28453, PY_28449, b_28454, K_28445); });
(void)f3286(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54957[] = {K_28445, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2813, undefined, t54957, uint32_t(3)); }), c2_28447, PX_28448, a2_28453, PY_28449, b_28454, K_28445);
(void)({ const Value t54958 = c2_28447; invoke(t54958, NM(159), SITE(34513), nullptr, uint32_t(0)); });
{ double X_28464 = std::ceil(a2_28453);
for (; (X_28464 < b_28454); (void)(X_28464 = (X_28464 + 1.0))) {
{
(void)({ const Value t54960 = c2_28447; ({ const Value t54961[] = {({ const Value t54962[] = {Value(X_28464), Value(28.0)}; call(PX_28448, undefined, t54962, uint32_t(2)); }), ({ const Value t54963[] = {f3285(X_28464, K_28445), Value(28.0)}; call(PY_28449, undefined, t54963, uint32_t(2)); })}; invoke(t54960, NM(166), SITE(34514), t54961, uint32_t(2)); }); });
(void)({ const Value t54964 = c2_28447; ({ const Value t54965[] = {({ const Value t54966[] = {Value((X_28464 + 0.6)), Value(27.0)}; call(PX_28448, undefined, t54966, uint32_t(2)); }), ({ const Value t54967[] = {f3285(X_28464, K_28445), Value(27.0)}; call(PY_28449, undefined, t54967, uint32_t(2)); })}; invoke(t54964, NM(165), SITE(34515), t54965, uint32_t(2)); }); });
}
} }
(void)({ const Value t54971 = ({ const Value t54968 = K_28445; ({ const Value t54969[] = {G.BLACK17_2808, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54970[] = {get(K_28445, NM(370), SITE(34516))}; call(G.clamp4_220, undefined, t54970, uint32_t(1)); }))))))}; invoke(t54968, NM(233), SITE(34517), t54969, uint32_t(2)); }); }); set(c2_28447, NM(158), t54971, SITE(34518)); t54971; });
(void)({ const double t54972 = 1.0; set(c2_28447, NM(162), Value(t54972), SITE(34519)); t54972; });
(void)({ const Value t54973 = c2_28447; invoke(t54973, NM(163), SITE(34520), nullptr, uint32_t(0)); });
(void)({ Value t54976 = G.Z1_2804; f3286(36.3, 0.22, t54976, 0.22, ({ const Value t54974[] = {K_28445, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54975[] = {K_28445}; call(G.soft5_2812, undefined, t54975, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54974, uint32_t(3)); }), c2_28447, PX_28448, a2_28453, PY_28449, b_28454, K_28445); });
(void)f3286(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54977[] = {K_28445, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54978[] = {K_28445}; call(G.soft5_2812, undefined, t54978, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54977, uint32_t(3)); }), c2_28447, PX_28448, a2_28453, PY_28449, b_28454, K_28445);
double m3_28456 = (num(f3_28450) / num(add(Value(36.4), dz_28451))); double calm2_28457 = (1.0 - (0.8 * num(({ const Value t54979[] = {get(K_28445, NM(370), SITE(34521))}; call(G.clamp4_220, undefined, t54979, uint32_t(1)); }))));
(void)({ const Value t54980 = c2_28447; invoke(t54980, NM(159), SITE(34522), nullptr, uint32_t(0)); });
for (Walk t54981(listed({Value(0.8), Value(1.25)})); t54981.next();) { Value h4_28465 = t54981.now();
{
(void)({ const Value t54982 = c2_28447; ({ const Value t54983[] = {({ const Value t54984[] = {Value(a2_28453), Value(36.4)}; call(PX_28448, undefined, t54984, uint32_t(2)); }), ({ const Value t54985[] = {add(f3285(a2_28453, K_28445), h4_28465), Value(36.4)}; call(PY_28449, undefined, t54985, uint32_t(2)); })}; invoke(t54982, NM(166), SITE(34523), t54983, uint32_t(2)); }); });
(void)({ const Value t54986 = c2_28447; ({ const Value t54987[] = {({ const Value t54988[] = {Value(b_28454), Value(36.4)}; call(PX_28448, undefined, t54988, uint32_t(2)); }), ({ const Value t54989[] = {add(f3285(b_28454, K_28445), h4_28465), Value(36.4)}; call(PY_28449, undefined, t54989, uint32_t(2)); })}; invoke(t54986, NM(165), SITE(34524), t54987, uint32_t(2)); }); });
}
}
{ double X_28466 = (std::ceil((a2_28453 / 2.4)) * 2.4);
for (; (X_28466 < b_28454); (void)(X_28466 = (X_28466 + 2.4))) {
{
(void)({ const Value t54991 = c2_28447; ({ const Value t54992[] = {({ const Value t54993[] = {Value(X_28466), Value(36.4)}; call(PX_28448, undefined, t54993, uint32_t(2)); }), ({ const Value t54994[] = {add(f3285(X_28466, K_28445), Value(0.2)), Value(36.4)}; call(PY_28449, undefined, t54994, uint32_t(2)); })}; invoke(t54991, NM(166), SITE(34525), t54992, uint32_t(2)); }); });
(void)({ const Value t54995 = c2_28447; ({ const Value t54996[] = {({ const Value t54997[] = {Value(X_28466), Value(36.4)}; call(PX_28448, undefined, t54997, uint32_t(2)); }), ({ const Value t54998[] = {add(f3285(X_28466, K_28445), Value(1.25)), Value(36.4)}; call(PY_28449, undefined, t54998, uint32_t(2)); })}; invoke(t54995, NM(165), SITE(34526), t54996, uint32_t(2)); }); });
}
} }
(void)({ const Value t55001 = ({ const Value t54999[] = {K_28445, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t55000[] = {K_28445}; call(G.soft5_2812, undefined, t55000, uint32_t(1)); })))), null, Value((0.8 * calm2_28457))}; call(G.lit4_2813, undefined, t54999, uint32_t(5)); }); set(c2_28447, NM(158), t55001, SITE(34527)); t55001; });
(void)({ const double t55002 = Jmax(1.0, (0.05 * m3_28456)); set(c2_28447, NM(162), Value(t55002), SITE(34528)); t55002; });
(void)({ const Value t55003 = c2_28447; invoke(t55003, NM(163), SITE(34529), nullptr, uint32_t(0)); });
return undefined;
}
// hides 94672
Value f3408(double X_29377, Value PY_29323, Value R22_29347, Value land_29322, Value n22_29346, Value K_29308, double dx2_29345, Value z2_29344, Value z_29310, Value p0_29348) { 
return add(({ const Value t56999[] = {({ Value t57002 = get(R22_29347, NM(182), SITE(35771)); element(t57002, ({ const Value t57000 = land_29322; ({ const Value t57001[] = {n22_29346, get(K_29308, NM(181), SITE(35772)), Value(Jround((num(f3407(X_29377, K_29308, z_29310, p0_29348, z2_29344)) / dx2_29345)))}; invoke(t57000, NM(1378), SITE(35773), t57001, uint32_t(3)); }); })); }), z2_29344}; call(PY_29323, undefined, t56999, uint32_t(2)); }), Value(2.0));
}
// function 95638
Value w3504(const Call& c) { (void)c;   const Value c2_29988 = c.fn->held_()[0]; const Value PX_29993 = c.fn->held_()[1]; const Value zn_30013 = c.fn->held_()[2]; const double Zn_29985 = num(c.fn->held_()[3]); const double H6_29987 = num(c.fn->held_()[4]); const Value a0_30010 = c.fn->held_()[5]; const Value b0_30011 = c.fn->held_()[6]; const Value PY_29994 = c.fn->held_()[7]; const Value world_29992 = c.fn->held_()[8];  Value X_30055 = c[0]; Value i_30056 = c[1]; 
return ({ const Value t58610 = c2_29988; const Value t58611 = element(t58610, (truthy(i_30056) ? TX(102) : TX(103))); ({ const Value t58612[] = {({ const Value t58613[] = {X_30055, Value(f3494(X_30055, Zn_29985, H6_29987, a0_30010, b0_30011))}; call(PX_29993, undefined, t58613, uint32_t(2)); }), ({ double t58614 = f3494(X_30055, Zn_29985, H6_29987, a0_30010, b0_30011); f3495(X_30055, Value(t58614), Value((f3493(X_30055, H6_29987, a0_30010, b0_30011) - 0.1)), PY_29994, world_29992); })}; call(t58611, t58610, t58612, uint32_t(2)); }); });
}
// rails2 95682
Value f3506(Value K_30077, Value ahead3_30078) { Globals& G = *now_; if (missing(ahead3_30078)) ahead3_30078 = Value(false); 
const Value t58644 = K_30077; needObject(t58644); Value c2_30079 = get(t58644, NM(128), SITE(36557)); Value L3_30080 = get(t58644, NM(171), SITE(36558)); Value css12_30081 = get(t58644, NM(233), SITE(36559)); Value world_30082 = get(t58644, NM(119), SITE(36560)); Value PX_30083 = get(t58644, NM(296), SITE(36561)); Value PY_30084 = get(t58644, NM(297), SITE(36562)); Value f3_30085 = get(t58644, NM(181), SITE(36563)); Value dz_30086 = get(t58644, NM(285), SITE(36564)); Value time_30087 = get(t58644, NM(123), SITE(36565)); double z_30088 = G.FZ_3015; double m3_30089 = (num(f3_30085) / num(add(Value(z_30088), dz_30086))); double G16_30090 = 9.0; Value H6_30091 = get(G.METRO_337, NM(428), SITE(36566)); double a2_30092 = (std::floor(((num(get(K_30077, NM(117), SITE(36567))) - 14.0) / G16_30090)) - 1.0); double b_30093 = std::ceil((num(add(get(K_30077, NM(118), SITE(36568)), Value(14.0))) / G16_30090)); Value brick2_30095 = ({ const Value t58645[] = {K_30077}; call(G.near6_2235, undefined, t58645, uint32_t(1)); }); Value ink_30096 = ({ const Value t58646[] = {get(K_30077, NM(48), SITE(36569)), Value(0.5)}; call(css12_30081, undefined, t58646, uint32_t(2)); });
(void)({ const double t58647 = 0.8; set(c2_30079, NM(162), Value(t58647), SITE(36570)); t58647; });
{ double i_30101 = a2_30092;
for (; (i_30101 <= b_30093); (i_30101 = (i_30101 + 1.0))) {
{
double X_30102 = (i_30101 * G16_30090);
if (!f3507(Value((X_30102 + (G16_30090 / 2.0))), K_30077)) {
continue;
}
double s2_30103 = std::fabs(i_30101); Value P14_30104 = ({ const Value t58649[] = {K_30077, ({ const Value t58650[] = {Value(X_30102), Value(z_30088)}; call(PX_30083, undefined, t58650, uint32_t(2)); }), add(({ const Value t58651[] = {({ const Value t58652 = world_30082; ({ const Value t58653[] = {Value((X_30102 + (G16_30090 / 2.0)))}; invoke(t58652, NM(40), SITE(36571), t58653, uint32_t(1)); }); }), Value(z_30088)}; call(PY_30084, undefined, t58651, uint32_t(2)); }), Value(1.0)), Value(m3_30089), ink_30096}; call(G.pen6_2953, undefined, t58649, uint32_t(5)); }); Value wall4_30105 = ({ const Value t58654[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_30095, undefined, t58654, uint32_t(1)); });
if (!truthy(({ const Value t58655 = K_30077; ({ const Value t58656[] = {Value((X_30102 + (G16_30090 / 2.0))), Value(13.0)}; invoke(t58655, NM(305), SITE(36572), t58656, uint32_t(2)); }); }))) {
{
(void)({ const Value t58657 = P14_30104; ({ const Value t58658[] = {Value(0.0), Value((num(H6_30091) - 1.4)), Value(G16_30090), Value(2.4), ({ const Value t58659[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_30095, undefined, t58659, uint32_t(1)); })}; invoke(t58657, NM(82), SITE(36573), t58658, uint32_t(5)); }); });
if (truthy(({ const Value t58663 = ({ const Value t58660[] = {get(K_30077, NM(197), SITE(36574)), Value(i_30101)}; call(G.pierAt_3050, undefined, t58660, uint32_t(2)); }); !truthy(t58663) ? t58663 : Value(!truthy(({ const Value t58661 = K_30077; ({ const Value t58662[] = {Value((X_30102 - (G16_30090 / 2.0))), Value(13.0)}; invoke(t58661, NM(305), SITE(36575), t58662, uint32_t(2)); }); }))); }))) {
(void)({ const Value t58664 = P14_30104; ({ const Value t58665[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_30091) - 1.4)), ({ const Value t58666[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_30095, undefined, t58666, uint32_t(1)); })}; invoke(t58664, NM(82), SITE(36576), t58665, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t58667 = P14_30104; ({ const Value t58668[] = {Value(0.0), Value(0.0), Value(G16_30090), H6_30091, wall4_30105}; invoke(t58667, NM(82), SITE(36577), t58668, uint32_t(5)); }); });
(void)({ const Value t58669 = P14_30104; ({ const Value t58670[] = {({ const Value t58671 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t58672[] = {Value(function(w3509, "", 1, {Value(G16_30090)}, 2))}; invoke(t58671, NM(16), SITE(36578), t58672, uint32_t(1)); }); }), ({ const Value t58673[] = {K_30077, Value(0.1)}; call(G.shade7_2970, undefined, t58673, uint32_t(2)); }), Value(0.6)}; invoke(t58669, NM(246), SITE(36579), t58670, uint32_t(3)); }); });
Value u_30107 = f3508(1.0, s2_30103); Value arch4_30108 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G16_30090 / 2.0)), Value(4.7)}), listed({Value((G16_30090 - 1.2)), Value(4.6), Value((G16_30090 - 1.1)), Value(2.9)}), listed({Value((G16_30090 - 1.1)), Value(0.0)})});
(void)({ const Value t58674 = P14_30104; ({ const Value t58675[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G16_30090 / 2.0)), Value(5.1)}), listed({Value((G16_30090 - 0.9)), Value(5.0), Value((G16_30090 - 0.75)), Value(2.9)}), listed({Value((G16_30090 - 0.75)), Value(0.0)})}), ({ const Value t58676[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_30095, undefined, t58676, uint32_t(1)); })}; invoke(t58674, NM(481), SITE(36580), t58675, uint32_t(2)); }); });
(void)({ const Value t58677 = P14_30104; ({ const Value t58678[] = {arch4_30108, ({ const Value t58679[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_30095, undefined, t58679, uint32_t(1)); })}; invoke(t58677, NM(481), SITE(36581), t58678, uint32_t(2)); }); });
if (less(u_30107, Value(0.8), 0)) {
{
(void)({ const Value t58680 = P14_30104; ({ const Value t58681[] = {Value(1.2), Value(0.0), Value((G16_30090 - 2.4)), Value(2.7), ({ const Value t58682[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_30095, undefined, t58682, uint32_t(1)); })}; invoke(t58680, NM(82), SITE(36582), t58681, uint32_t(5)); }); });
(void)({ const Value t58683 = P14_30104; ({ const Value t58684[] = {Value(1.5), Value(0.8), Value(((G16_30090 - 3.0) * 0.55)), Value(1.5), ({ const Value t58685[] = {({ const Value t58686 = K_30077; ({ const Value t58687[] = {({ const Value t58688 = L3_30080; ({ const Value t58689[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58688, NM(267), SITE(36583), t58689, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t58690[] = {K_30077}; call(G.eve3_2962, undefined, t58690, uint32_t(1)); }))) + 0.1))}; invoke(t58686, NM(234), SITE(36584), t58687, uint32_t(3)); }); })}; call(css12_30081, undefined, t58685, uint32_t(1)); })}; invoke(t58683, NM(82), SITE(36585), t58684, uint32_t(5)); }); });
(void)({ const Value t58691 = P14_30104; ({ const Value t58692[] = {Value((1.6 + ((G16_30090 - 3.0) * 0.6))), Value(0.0), Value(((G16_30090 - 3.0) * 0.34)), Value(2.1), ({ const Value t58693[] = {({ const Value t58694 = K_30077; ({ const Value t58695[] = {({ const Value t58696 = L3_30080; ({ const Value t58697[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58696, NM(267), SITE(36586), t58697, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t58698[] = {K_30077}; call(G.eve3_2962, undefined, t58698, uint32_t(1)); }))) + 0.1))}; invoke(t58694, NM(234), SITE(36587), t58695, uint32_t(3)); }); })}; call(css12_30081, undefined, t58693, uint32_t(1)); })}; invoke(t58691, NM(82), SITE(36588), t58692, uint32_t(5)); }); });
(void)({ const Value t58699[] = {K_30077, P14_30104, Value((1.5 + ((G16_30090 - 3.0) * 0.58))), Value(2.3), Value(((G16_30090 - 3.0) * 0.4)), Value(0.8), ({ const Value t58700[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3508(2.0, s2_30103)}; call(G.pickOf2_3017, undefined, t58700, uint32_t(2)); }), ({ const Value t58701[] = {listed({TX(2219), TX(2220), TX(2220), TX(2258), TX(2220), TX(2220)}), Value(s2_30103)}; call(G.turnOf_3014, undefined, t58701, uint32_t(2)); })}; call(G.noren_2976, undefined, t58699, uint32_t(8)); });
(void)({ const Value t58702[] = {K_30077, P14_30104, Value(1.4), Value(2.75), Value((G16_30090 - 2.8)), Value(0.85), ({ const Value t58703[] = {listed({TX(2238), TX(2239), TX(2240), TX(2258), TX(2259), TX(2215)}), Value(s2_30103)}; call(G.turnOf_3014, undefined, t58703, uint32_t(2)); }), ({ const Value t58704[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3508(5.0, s2_30103)}; call(G.pickOf2_3017, undefined, t58704, uint32_t(2)); }), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58702, uint32_t(9)); });
{ double e_30111 = 0.0;
for (; (e_30111 < 4.0); (e_30111 = (e_30111 + 1.0))) {
(void)({ const Value t58706[] = {K_30077, P14_30104, Value((1.7 + (e_30111 * 1.85))), Value((2.4 - (0.1 * double(i32(e_30111) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_30111) & i32(1.0))) ? TX(2) : TX(2241)), ((e_30111 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_30111 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2975, undefined, t58706, uint32_t(9)); });
} }
if ((less(({ const Value t58707[] = {K_30077}; call(G.hourOf_2951, undefined, t58707, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t58708[] = {K_30077}; call(G.hourOf_2951, undefined, t58708, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_30112 = 0.0;
for (; (e_30112 < 3.0); (e_30112 = (e_30112 + 1.0))) {
if (less(f3508((10.0 + e_30112), s2_30103), Value(0.7), 0)) {
{
(void)({ const Value t58710 = P14_30104; ({ const Value t58711[] = {Value(((2.0 + (e_30112 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t58712[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_30095, undefined, t58712, uint32_t(1)); })}; invoke(t58710, NM(82), SITE(36589), t58711, uint32_t(5)); }); });
(void)({ const Value t58713 = K_30077; ({ const Value t58714[] = {Value(((X_30102 + 2.0) + (e_30112 * 2.0))), Value((z_30088 - 1.0)), ({ Obj* t58715 = object(3); copyInto(t58715, ({ const Value t58716 = K_30077; ({ const Value t58717[] = {Value(((s2_30103 * 7.0) + e_30112))}; invoke(t58716, NM(353), SITE(36590), t58717, uint32_t(1)); }); })); t58715->put(NM(113), (less(f3508((14.0 + e_30112), s2_30103), Value(0.5), 0) ? TX(866) : TX(61))); t58715->put(NM(114), Value((truthy(double(i32(e_30112) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t58715}; })}; invoke(t58713, NM(125), SITE(36591), t58714, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t58718[] = {K_30077}; call(G.eve3_2962, undefined, t58718, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58719[] = {K_30077, P14_30104, Value(1.2), Value(0.0), Value((G16_30090 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2967, undefined, t58719, uint32_t(8)); });
}
}
} else {
if (less(u_30107, Value(0.9), 0)) {
{
{ double e_30113 = 0.0;
for (; (e_30113 < 3.0); (e_30113 = (e_30113 + 1.0))) {
if (truthy(get(K_30077, NM(1473), SITE(36592)))) { (void)({ const Value t58721 = P14_30104; ({ const Value t58722[] = {listed({listed({listed({Value((2.0 + (e_30113 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_30113 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_30113 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_30113 * 1.8))), Value(0.0)})})}), ({ const Value t58723[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_30095, undefined, t58723, uint32_t(1)); }), Value(1.2)}; invoke(t58721, NM(246), SITE(36593), t58722, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t58724 = P14_30104; ({ const Value t58725[] = {Value(1.3), Value(0.0), Value((G16_30090 - 2.6)), Value(2.6), ({ const Value t58726[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_30095, undefined, t58726, uint32_t(1)); })}; invoke(t58724, NM(82), SITE(36594), t58725, uint32_t(5)); }); });
(void)f3452(K_30077, P14_30104, Value(2.0), Value(s2_30103), MISSING);
(void)f3452(K_30077, P14_30104, Value(3.1), Value((s2_30103 + 1.0)), MISSING);
}
}
}
(void)({ const Value t58727 = P14_30104; ({ const Value t58728[] = {Value((-0.05)), Value((num(H6_30091) - 0.5)), Value((G16_30090 + 0.1)), Value(0.5), ({ const Value t58729[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_30095, undefined, t58729, uint32_t(1)); })}; invoke(t58727, NM(82), SITE(36595), t58728, uint32_t(5)); }); });
}
} }
Value run9_30097 = (truthy(ahead3_30078) ? Value(array()) : ({ Arr* t58730 = array(1); spread(t58730, ({ const Value t58731[] = {({ const Value t58734 = ({ const Value t58732 = listed({Value((num(get(K_30077, NM(117), SITE(36596))) - 60.0)), get(K_30077, NM(77), SITE(36597)), add(get(K_30077, NM(118), SITE(36598)), Value(60.0))}); ({ const Value t58733[] = {Value(function(w3510, "", 1, {K_30077}, 2))}; invoke(t58732, NM(16), SITE(36599), t58733, uint32_t(1)); }); }); ({ const Value t58735[] = {Value(function(w3511, "", 1, {}, 2))}; invoke(t58734, NM(52), SITE(36600), t58735, uint32_t(1)); }); })}; construct(global(NM(454), SITE(36601)), t58731, uint32_t(1)); })); Value{t58730}; }));
for (Walk t58736(run9_30097); t58736.next();) { Value t_30116 = t58736.now();
for (Walk t58737(listed({Value(0.0), Value(1.0)})); t58737.next();) { Value k_30117 = t58737.now();
{
Value A3_30118 = get(t_30116, NM(95), SITE(36602)); Value T4_30119 = f65(A3_30118, get(t_30116, NM(96), SITE(36603)), k_30117, time_30087);
if (!truthy(T4_30119)) {
continue;
}
const Value t58738 = T4_30119; needObject(t58738); Value dir_30120 = get(t58738, NM(114), SITE(36604)); Value X_30121 = get(t58738, NM(7), SITE(36605)); Value q2_30122 = get(t58738, NM(173), SITE(36606));
{ double e_30123 = 0.0;
for (; ({ double t58740 = e_30123; less(Value(t58740), get(G.METRO_337, NM(172), SITE(36607)), 0); }); (e_30123 = (e_30123 + 1.0))) {
{
Value Xc_30124 = add(X_30121, Value(({ double t58741 = (e_30123 + 0.5); (t58741 * num(get(G.METRO_337, NM(171), SITE(36608)))); }))); Value x_30125 = ({ const Value t58742[] = {Xc_30124, Value(((z_30088 + 1.0) + (num(k_30117) * 4.0)))}; call(PX_30083, undefined, t58742, uint32_t(2)); }); double mm_30126 = (num(f3_30085) / num(add(Value(((z_30088 + 1.0) + (num(k_30117) * 4.0))), dz_30086)));
if ((((less(x_30125, Value((num(get(get(K_30077, NM(82), SITE(36609)), NM(7), SITE(36610))) - (12.0 * mm_30126))), 0) || less(x_30125, add(get(K_30077, NM(300), SITE(36611)), Value((12.0 * mm_30126))), 1)) || less(Xc_30124, A3_30118, 0)) || less(Xc_30124, get(t_30116, NM(96), SITE(36612)), 1))) {
continue;
}
(void)({ Value t58748 = ({ const Value t58743[] = {add(add(({ const Value t58744 = world_30082; ({ const Value t58745[] = {Xc_30124}; invoke(t58744, NM(40), SITE(36613), t58745, uint32_t(1)); }); }), H6_30091), Value(0.5)), Value(((z_30088 + 1.0) + (num(k_30117) * 4.0)))}; call(PY_30084, undefined, t58743, uint32_t(2)); }); double t58749 = ((less(dir_30120, Value(0.0), 1) ? ({ double t58747 = e_30123; (t58747 == (num(get(G.METRO_337, NM(172), SITE(36615))) - 1.0)); }) : (e_30123 == 0.0)) ? 1.0 : ((less(dir_30120, Value(0.0), 1) ? (e_30123 == 0.0) : ({ double t58746 = e_30123; (t58746 == (num(get(G.METRO_337, NM(172), SITE(36614))) - 1.0)); })) ? (-1.0) : 0.0)); f3512(K_30077, x_30125, t58748, mm_30126, q2_30122, dir_30120, t58749, e_30123, undefined); });
}
} }
}
}
}
(void)({ const Value t58750 = c2_30079; invoke(t58750, NM(159), SITE(36616), nullptr, uint32_t(0)); });
bool p_30098 = false;
Value l_30099 = Value(array());
{ double X_30127 = (num(get(K_30077, NM(117), SITE(36617))) - 20.0);
for (; ({ double t58752 = X_30127; less(Value(t58752), add(get(K_30077, NM(118), SITE(36618)), Value(20.0)), 2); }); (void)(X_30127 = (X_30127 + 6.0))) {
(void)({ const Value t58753 = l_30099; ({ const Value t58754[] = {Value(X_30127)}; invoke(t58753, NM(2), SITE(36619), t58754, uint32_t(1)); }); });
} }
for (Walk t58755(listed({Value(1.2), Value(0.0)})); t58755.next();) { Value h4_30128 = t58755.now();
{
(void)(p_30098 = false);
(void)({ const Value t58756 = c2_30079; invoke(t58756, NM(159), SITE(36620), nullptr, uint32_t(0)); });
for (Walk t58757(l_30099); t58757.next();) { Value X_30129 = t58757.now();
{
if (!f3507(X_30129, K_30077)) {
{
(void)(p_30098 = false);
continue;
}
}
(void)({ const Value t58758 = c2_30079; const Value t58759 = element(t58758, (p_30098 ? TX(102) : TX(103))); ({ const Value t58760[] = {({ const Value t58761[] = {X_30129, Value(z_30088)}; call(PX_30083, undefined, t58761, uint32_t(2)); }), ({ const Value t58762[] = {add(add(({ const Value t58763 = world_30082; ({ const Value t58764[] = {X_30129}; invoke(t58763, NM(40), SITE(36621), t58764, uint32_t(1)); }); }), H6_30091), h4_30128), Value(z_30088)}; call(PY_30084, undefined, t58762, uint32_t(2)); })}; call(t58759, t58758, t58760, uint32_t(2)); }); });
(void)(p_30098 = true);
}
}
(void)({ const Value t58768 = ({ const Value t58766 = ({ const Value t58765[] = {K_30077}; call(G.near6_2235, undefined, t58765, uint32_t(1)); }); ({ const Value t58767[] = {(truthy(h4_30128) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t58766, undefined, t58767, uint32_t(1)); }); }); set(c2_30079, NM(158), t58768, SITE(36622)); t58768; });
(void)({ const double t58769 = (truthy(h4_30128) ? 1.4 : Jmax(2.0, (0.9 * m3_30089))); set(c2_30079, NM(162), Value(t58769), SITE(36623)); t58769; });
(void)({ const Value t58770 = c2_30079; invoke(t58770, NM(163), SITE(36624), nullptr, uint32_t(0)); });
}
}
{ double X_30130 = (std::ceil(((num(get(K_30077, NM(117), SITE(36625))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t58772 = X_30130; less(Value(t58772), add(get(K_30077, NM(118), SITE(36626)), Value(20.0)), 0); }); (void)(X_30130 = (X_30130 + 2.2))) {
if (f3507(Value(X_30130), K_30077)) {
{
(void)({ const Value t58773 = c2_30079; ({ const Value t58774[] = {({ const Value t58775[] = {Value(X_30130), Value(z_30088)}; call(PX_30083, undefined, t58775, uint32_t(2)); }), ({ const Value t58776[] = {add(({ const Value t58777 = world_30082; ({ const Value t58778[] = {Value(X_30130)}; invoke(t58777, NM(40), SITE(36627), t58778, uint32_t(1)); }); }), H6_30091), Value(z_30088)}; call(PY_30084, undefined, t58776, uint32_t(2)); })}; invoke(t58773, NM(166), SITE(36628), t58774, uint32_t(2)); }); });
(void)({ const Value t58779 = c2_30079; ({ const Value t58780[] = {({ const Value t58781[] = {Value(X_30130), Value(z_30088)}; call(PX_30083, undefined, t58781, uint32_t(2)); }), ({ const Value t58782[] = {add(add(({ const Value t58783 = world_30082; ({ const Value t58784[] = {Value(X_30130)}; invoke(t58783, NM(40), SITE(36629), t58784, uint32_t(1)); }); }), H6_30091), Value(1.2)), Value(z_30088)}; call(PY_30084, undefined, t58782, uint32_t(2)); })}; invoke(t58779, NM(165), SITE(36630), t58780, uint32_t(2)); }); });
}
}
} }
(void)({ const double t58785 = 0.8; set(c2_30079, NM(162), Value(t58785), SITE(36631)); t58785; });
(void)({ const Value t58789 = ({ const Value t58787 = ({ const Value t58786[] = {K_30077}; call(G.near6_2235, undefined, t58786, uint32_t(1)); }); ({ const Value t58788[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t58787, undefined, t58788, uint32_t(1)); }); }); set(c2_30079, NM(158), t58789, SITE(36632)); t58789; });
(void)({ const Value t58790 = c2_30079; invoke(t58790, NM(163), SITE(36633), nullptr, uint32_t(0)); });
if (truthy(ahead3_30078)) {
return undefined;
}
{ double X_30131 = (std::ceil(((num(get(K_30077, NM(117), SITE(36634))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t58792 = X_30131; less(Value(t58792), add(get(K_30077, NM(118), SITE(36635)), Value(30.0)), 0); }); (void)(X_30131 = (X_30131 + 36.0))) {
if (f3507(Value(X_30131), K_30077)) {
{
Value P14_30132 = ({ const Value t58793[] = {K_30077, ({ const Value t58794[] = {Value(X_30131), Value(z_30088)}; call(PX_30083, undefined, t58794, uint32_t(2)); }), ({ const Value t58795[] = {add(({ const Value t58796 = world_30082; ({ const Value t58797[] = {Value(X_30131)}; invoke(t58796, NM(40), SITE(36636), t58797, uint32_t(1)); }); }), H6_30091), Value(z_30088)}; call(PY_30084, undefined, t58795, uint32_t(2)); }), Value(m3_30089), ink_30096}; call(G.pen6_2953, undefined, t58793, uint32_t(5)); });
(void)({ const Value t58798 = P14_30132; ({ const Value t58799[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t58801 = ({ const Value t58800[] = {K_30077}; call(G.near6_2235, undefined, t58800, uint32_t(1)); }); ({ const Value t58802[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t58801, undefined, t58802, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_30089)))}; invoke(t58798, NM(246), SITE(36637), t58799, uint32_t(3)); }); });
if (f3507(Value((X_30131 + 36.0)), K_30077)) {
(void)({ const Value t58803 = P14_30132; ({ const Value t58804[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t58805[] = {get(K_30077, NM(48), SITE(36638)), Value(0.5)}; call(css12_30081, undefined, t58805, uint32_t(2)); }), Value(0.7)}; invoke(t58803, NM(246), SITE(36639), t58804, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// stationfront 96557
Value f3580(Value K_30610, Value i_30611, Value T4_30612) { Globals& G = *now_; 
Value P14_30613 = ({ const Value t60118[] = {K_30610, T4_30612}; call(G.at6_3069, undefined, t60118, uint32_t(2)); }); Value f3_30614 = ({ const Value t60119[] = {K_30610}; call(G.near6_2235, undefined, t60119, uint32_t(1)); }); const Value t60120 = K_30610; needObject(t60120); Value L3_30615 = get(t60120, NM(171), SITE(37293)); Value s2_30616 = get(i_30611, NM(106), SITE(37294)); Value wall4_30617 = ({ const Value t60121[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30614, undefined, t60121, uint32_t(1)); }); Value band5_30618 = ({ const Value t60122[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30614, undefined, t60122, uint32_t(1)); }); Value slate_30619 = ({ const Value t60123[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30614, undefined, t60123, uint32_t(1)); });
(void)({ const Value t60124 = P14_30613; ({ const Value t60125[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30617}; invoke(t60124, NM(82), SITE(37295), t60125, uint32_t(5)); }); });
for (Walk t60126(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60126.next();) { Value y_30621 = t60126.now();
(void)({ const Value t60127 = P14_30613; ({ const Value t60128[] = {Value((-26.0)), y_30621, Value(52.0), Value(0.4), band5_30618, Value(false)}; invoke(t60127, NM(82), SITE(37296), t60128, uint32_t(6)); }); });
}
(void)({ const Value t60129[] = {K_30610, P14_30613, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30616, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2969, undefined, t60129, uint32_t(10)); });
(void)({ const Value t60130 = P14_30613; ({ const Value t60131[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30619}; invoke(t60130, NM(245), SITE(37297), t60131, uint32_t(2)); }); });
for (Walk t60132(listed({Value((-19.0)), Value(19.0)})); t60132.next();) { Value x_30622 = t60132.now();
{
(void)({ const Value t60133 = P14_30613; ({ const Value t60134[] = {Value((num(x_30622) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30617}; invoke(t60133, NM(82), SITE(37298), t60134, uint32_t(5)); }); });
for (Walk t60135(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60135.next();) { Value y_30623 = t60135.now();
(void)({ const Value t60136 = P14_30613; ({ const Value t60137[] = {Value((num(x_30622) - 5.6)), y_30623, Value(11.2), Value(0.4), band5_30618, Value(false)}; invoke(t60136, NM(82), SITE(37299), t60137, uint32_t(6)); }); });
}
(void)({ const Value t60138[] = {K_30610, P14_30613, Value((num(x_30622) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30616, x_30622), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2969, undefined, t60138, uint32_t(10)); });
(void)({ const Value t60139 = P14_30613; ({ const Value t60140[] = {listed({listed({Value((num(x_30622) - 5.8)), Value(15.0)}), listed({Value((num(x_30622) - 5.4)), Value(19.0), Value((num(x_30622) - 1.6)), Value(20.6)}), listed({add(x_30622, Value(1.6)), Value(20.6)}), listed({add(x_30622, Value(5.4)), Value(19.0), add(x_30622, Value(5.8)), Value(15.0)})}), slate_30619}; invoke(t60139, NM(481), SITE(37300), t60140, uint32_t(2)); }); });
(void)({ const Value t60141 = P14_30613; ({ const Value t60142[] = {Value((num(x_30622) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30618}; invoke(t60141, NM(82), SITE(37301), t60142, uint32_t(5)); }); });
(void)({ const Value t60143 = P14_30613; ({ const Value t60144[] = {listed({listed({Value((num(x_30622) - 1.6)), Value(22.0)}), listed({x_30622, Value(24.4)}), listed({add(x_30622, Value(1.6)), Value(22.0)})}), slate_30619}; invoke(t60143, NM(245), SITE(37302), t60144, uint32_t(2)); }); });
}
}
(void)({ const Value t60145 = P14_30613; ({ const Value t60146[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30617}; invoke(t60145, NM(82), SITE(37303), t60146, uint32_t(5)); }); });
(void)({ const Value t60147 = P14_30613; ({ const Value t60148[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30619}; invoke(t60147, NM(245), SITE(37304), t60148, uint32_t(2)); }); });
(void)({ const Value t60149 = P14_30613; ({ const Value t60150[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60151 = K_30610; ({ const Value t60152[] = {({ const Value t60153 = K_30610; ({ const Value t60154[] = {({ const Value t60155 = L3_30615; ({ const Value t60156[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60155, NM(267), SITE(37305), t60156, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60157[] = {K_30610}; call(G.eve3_2962, undefined, t60157, uint32_t(1)); })}; invoke(t60153, NM(234), SITE(37306), t60154, uint32_t(3)); }); })}; invoke(t60151, NM(233), SITE(37307), t60152, uint32_t(1)); }); })}; invoke(t60149, NM(231), SITE(37308), t60150, uint32_t(4)); }); });
Value h4_30620 = ({ const Value t60158[] = {K_30610}; call(G.hourOf_2951, undefined, t60158, uint32_t(1)); });
(void)({ const Value t60159 = P14_30613; ({ const Value t60160[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60161 = (num(h4_30620) / 12.0); (t60161 * G.TAU53_2941); })) * 0.6)), Value((11.0 + (std::cos(({ double t60162 = (num(h4_30620) / 12.0); (t60162 * G.TAU53_2941); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60163 = Jmod(num(h4_30620), 1.0); (t60163 * G.TAU53_2941); })) * 0.95)), Value((11.0 + (std::cos(({ double t60164 = Jmod(num(h4_30620), 1.0); (t60164 * G.TAU53_2941); })) * 0.95)))})})}), ({ const Value t60165[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30614, undefined, t60165, uint32_t(1)); }), Value(1.4)}; invoke(t60159, NM(246), SITE(37309), t60160, uint32_t(3)); }); });
(void)({ const Value t60166 = P14_30613; ({ const Value t60167[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60168[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30614, undefined, t60168, uint32_t(1)); })}; invoke(t60166, NM(82), SITE(37310), t60167, uint32_t(5)); }); });
(void)({ const Value t60169 = P14_30613; ({ const Value t60170[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60171 = K_30610; ({ const Value t60172[] = {({ const Value t60173 = K_30610; ({ const Value t60174[] = {({ const Value t60175 = L3_30615; ({ const Value t60176[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60175, NM(267), SITE(37311), t60176, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60177[] = {K_30610}; call(G.eve3_2962, undefined, t60177, uint32_t(1)); })))))}; invoke(t60173, NM(234), SITE(37312), t60174, uint32_t(3)); }); })}; invoke(t60171, NM(233), SITE(37313), t60172, uint32_t(1)); }); })}; invoke(t60169, NM(82), SITE(37314), t60170, uint32_t(5)); }); });
(void)({ const Value t60178[] = {K_30610, P14_30613, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60180 = listed({TX(2306), TX(2307), TX(2308)}); element(t60180, ({ const Value t60179[] = {s2_30616, Value(3.0)}; call(G.mod2_3016, undefined, t60179, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2968, undefined, t60178, uint32_t(9)); });
if (less(({ const Value t60181[] = {K_30610}; call(G.eve3_2962, undefined, t60181, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60182(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60182.next();) { Value x_30624 = t60182.now();
(void)({ const Value t60183[] = {K_30610, P14_30613, Value((num(x_30624) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2967, undefined, t60183, uint32_t(8)); });
}
}
{ double e_30625 = 0.0;
for (; (e_30625 < 3.0); (e_30625 = (e_30625 + 1.0))) {
(void)({ const Value t60185[] = {K_30610, Value(({ double t60186 = (num(get(i_30611, NM(77), SITE(37315))) - 14.0); (t60186 - (e_30625 * 5.4)); })), Value((num(get(i_30611, NM(108), SITE(37316))) - 3.4)), TX(2309), Value(1.0), add(s2_30616, Value(e_30625))}; call(G.park3_3072, undefined, t60185, uint32_t(6)); });
} }
if ((less(h4_30620, Value(5.0), 1) || less(h4_30620, Value(1.0), 0))) {
{ double e_30626 = 0.0;
for (; (e_30626 < 5.0); (e_30626 = (e_30626 + 1.0))) {
(void)({ const Value t60188[] = {K_30610, add(get(i_30611, NM(77), SITE(37317)), Value(6.0)), Value((num(get(i_30611, NM(108), SITE(37318))) - 0.8)), Value(({ double t60189 = (num(s2_30616) * 7.0); (t60189 + e_30626); })), Value(40.0), Value((1.1 + (0.08 * e_30626))), made(SHAPE(104), {(truthy(double(i32(e_30626) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3073, undefined, t60188, uint32_t(7)); });
} }
}
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// koinobori 97009
Value f3615(Value K_30943, Value P14_30944, double a2_30945, double h4_30946, Value s2_30947) { Globals& G = *now_; 
Value f3_30948 = ({ const Value t61185[] = {K_30943}; call(G.near6_2235, undefined, t61185, uint32_t(1)); }); Value w_30949 = ({ const Value t61186[] = {Value((num(({ const Value t61187 = get(get(K_30943, NM(120), SITE(37802)), NM(273), SITE(37803)); truthy(t61187) ? t61187 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_220, undefined, t61186, uint32_t(3)); }); Value wheel5_30950 = ({ const Value t61188 = K_30943; ({ const Value t61189[] = {add(TX(2357), Value(Jmod(num(s2_30947), 9.0))), Value((0.6 + (num(w_30949) * 4.0)))}; invoke(t61188, NM(363), SITE(37804), t61189, uint32_t(2)); }); });
(void)({ const Value t61190 = P14_30944; ({ const Value t61191[] = {listed({listed({listed({Value(a2_30945), Value(0.0)}), listed({Value(a2_30945), Value(h4_30946)})})}), ({ const Value t61192[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30948, undefined, t61192, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30944, NM(235), SITE(37805))))))}; invoke(t61190, NM(246), SITE(37806), t61191, uint32_t(3)); }); });
(void)({ const Value t61193 = P14_30944; ({ const Value t61194[] = {({ const Value t61195 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61196[] = {Value(function(w3616, "", 1, {Value(a2_30945), wheel5_30950, Value(h4_30946)}, 2))}; invoke(t61195, NM(16), SITE(37807), t61196, uint32_t(1)); }); }), ({ const Value t61197[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30948, undefined, t61197, uint32_t(1)); }), Value(1.0)}; invoke(t61193, NM(246), SITE(37808), t61194, uint32_t(3)); }); });
(void)({ const Value t61198 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61199[] = {Value(function(w3617, "", 2, {Value(h4_30946), w_30949, K_30943, s2_30947, Value(a2_30945), P14_30944, f3_30948}, 2))}; invoke(t61198, NM(21), SITE(37809), t61199, uint32_t(1)); }); });
return undefined;
}
// farms 101067
Value f3680(Value sc_31469, Value L3_31470, Value out10_31471, double S03_31472, Value len2_31473, Value free4_31474) { Globals& G = *now_; 
Value w_31475 = get(sc_31469, NM(4), SITE(38295)); Value F6_31476 = ({ Value t62122 = G.FORM2_3211; element(t62122, get(get(w_31475, NM(78), SITE(38296)), NM(49), SITE(38297))); }); Value sd_31477 = get(w_31475, NM(106), SITE(38298));
if (truthy(({ const bool t62123 = !truthy(F6_31476); t62123 ? Value(t62123) : get(w_31475, NM(92), SITE(38299)); }))) {
return undefined;
}
Value snow2_31480 = (less(get(sc_31469, NM(332), SITE(38300)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62124(listed({Value((-1.0)), Value(1.0)})); t62124.next();) { Value side7_31485 = t62124.now();
{ double n3_31486 = 5.0;
for (; (n3_31486 <= 7.0); (n3_31486 = (n3_31486 + 1.0))) {
{
Value z_31487 = ({ Value t62126 = G.Z4_3199; element(t62126, n3_31486); }); Value G16_31488 = ({ const Value t62127[] = {z_31487, Value(1.0)}; call(G.HOME2_3210, undefined, t62127, uint32_t(2)); });
{ double i_31489 = std::ceil((S03_31472 / num(G16_31488)));
for (; ({ double t62129 = (i_31489 * num(G16_31488)); less(Value(t62129), add(Value(S03_31472), len2_31473), 0); }); (i_31489 = (i_31489 + 1.0))) {
{
double X_31490 = (i_31489 * num(G16_31488)); double k_31491 = ({ double t62130 = i_31489; (t62130 + (less(side7_31485, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); Value r_31492 = ({ const Value t62131[] = {sd_31477, Value((760.0 + n3_31486)), Value(k_31491)}; call(G.hash_224, undefined, t62131, uint32_t(3)); }); double p_31493 = (num(({ const Value t62132 = w_31475; ({ const Value t62133[] = {Value(X_31490), Value(function(w3683, "", 1, {}, 2))}; invoke(t62132, NM(302), SITE(38301), t62133, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62139 = (((less(r_31492, Value(0.85), 1) || less(r_31492, Value(p_31493), 1)) || !truthy(({ const Value t62134[] = {Value(X_31490), Value(30.0)}; call(free4_31474, undefined, t62134, uint32_t(2)); }))) || less(({ const Value t62135 = get(sc_31469, NM(78), SITE(38302)); ({ const Value t62136[] = {Value(X_31490), z_31487}; invoke(t62135, NM(306), SITE(38303), t62136, uint32_t(2)); }); }), Value(3.0), 1)); t62139 ? Value(t62139) : ({ const Value t62137 = get(get(sc_31469, NM(78), SITE(38304)), NM(334), SITE(38305)); ({ const Value t62138[] = {Value(X_31490), z_31487}; invoke(t62137, NM(488), SITE(38306), t62138, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31494 = ({ const Value t62140 = sc_31469; ({ const Value t62141[] = {Value(X_31490), out10_31471}; invoke(t62140, NM(173), SITE(38307), t62141, uint32_t(2)); }); }); double o_31495 = (num(side7_31485) * (less(side7_31485, Value(0.0), 0) ? (num(z_31487) - 30.0) : (num(add(get(q2_31494, NM(1663), SITE(38308)), z_31487)) - 47.5)));
if ((less(side7_31485, Value(0.0), 0) && !equal(({ const Value t62142 = sc_31469; ({ const Value t62143[] = {Value(X_31490), z_31487, ({ const Value t62144 = sc_31469; ({ const Value t62145[] = {q2_31494, side7_31485, Value(std::fabs(o_31495)), Value(X_31490)}; invoke(t62144, NM(1164), SITE(38309), t62145, uint32_t(4)); }); })}; invoke(t62142, NM(1469), SITE(38310), t62143, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62146 = listOf(F6_31476); Value walls2_31497 = element(t62146, 0.0); Value roofs_31498 = element(t62146, 1.0); Value H6_31499 = element(t62146, 2.0); Value R3_31500 = element(t62146, 3.0); Value w0_31501 = element(t62146, 4.0); Value w1_31502 = element(t62146, 5.0); Value eaves_31503 = element(t62146, 6.0); Value wood4_31504 = element(t62146, 7.0); bool big3_31505 = less(r_31492, Value((p_31493 * 0.5)), 0);
Value v_31506 = ({ const Value t62147[] = {q2_31494, Value(o_31495)}; call(G.bow2_3190, undefined, t62147, uint32_t(2)); });
Box* y02_31508 = box(Value(0.0));

Value W8_31512 = add(w0_31501, Value((num(w1_31502) * num(f3684(0.0, sd_31477, k_31491))))); Value u_31513 = f3684(1.0, sd_31477, k_31491); Value wall4_31514 = f3681(walls2_31497, u_31513); Value roof4_31515 = f3681(roofs_31498, f3684(2.0, sd_31477, k_31491)); double deep4_31516 = (truthy(eaves_31503) ? 8.0 : 11.0);
(void)f3688(Value(0.0), W8_31512, 0.0, deep4_31516, H6_31499, R3_31500, wall4_31514, roof4_31515, eaves_31503, snow2_31480, y02_31508, out10_31471, L3_31470, wood4_31504, sc_31469, q2_31494, v_31506, side7_31485, X_31490);
Value lamp8_31517 = f3686(Value((num(W8_31512) * 0.3)), (-0.3), Value(1.7), q2_31494, v_31506, side7_31485, y02_31508, out10_31471);
if ((big3_31505 && !equal(get(get(w_31475, NM(78), SITE(38311)), NM(49), SITE(38312)), TX(53)))) {
(void)({ Value t62149 = add(W8_31512, Value(3.0)); Value t62150 = ({ Value t62148 = add(W8_31512, Value(3.0)); add(t62148, Value((num(W8_31512) * 1.1))); }); double t62151 = (num(H6_31499) * 0.8); f3688(t62149, t62150, 2.0, 11.0, Value(t62151), Value(2.2), ((equal(get(get(w_31475, NM(78), SITE(38313)), NM(49), SITE(38314)), TX(35)) && less(u_31513, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3682(wall4_31514, 0.86)), roof4_31515, Value(1.0), snow2_31480, y02_31508, out10_31471, L3_31470, wood4_31504, sc_31469, q2_31494, v_31506, side7_31485, X_31490); });
} else {
if (big3_31505) {
(void)({ Value t62152 = add(W8_31512, Value(3.0)); Value t62153 = add(W8_31512, Value(7.5)); f3688(t62152, t62153, 1.0, 6.0, Value(2.5), Value(2.0), f3682(wall4_31514, 0.96), roof4_31515, eaves_31503, snow2_31480, y02_31508, out10_31471, L3_31470, wood4_31504, sc_31469, q2_31494, v_31506, side7_31485, X_31490); });
}
}
if (less(({ const Value t62154[] = {sd_31477, Value(761.0), Value(k_31491), Value(n3_31486)}; call(G.hash_224, undefined, t62154, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62155 = get(out10_31471, NM(258), SITE(38315)); ({ const Value t62156[] = {made(SHAPE(572), {lamp8_31517, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62155, NM(2), SITE(38316), t62156, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// W8 102403
Value f3793(double e_32413, Value X_32398, Value z_32397) { 
return listed({Value((Jmod(num(X_32398), 4000.0) + e_32413)), z_32397});
}
// function 107590
Value w3980(const Call& c) { (void)c;   const Value q2_33698 = c.fn->held_()[0]; const double nl_33703 = num(c.fn->held_()[1]);  Value __33713 = c[0]; Value i_33714 = c[1]; 
return ({ Value t66058 = get(q2_33698, NM(224), SITE(40711)); add(t66058, Value(({ Value t66057 = get(q2_33698, NM(182), SITE(40712)); (num(t66057) * (truthy(({ const Value t66056 = get(q2_33698, NM(15), SITE(40713)); !truthy(t66056) ? t66056 : Value(less(get(q2_33698, NM(4), SITE(40714)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33714)) / nl_33703)))) : (num(i_33714) / nl_33703))); }))); });
}
// Y 107952
double f4056(double v_34118, Value card3_34041, double q2_34053, double k_34047) { 
return (num(get(card3_34041, NM(225), SITE(41081))) - ((v_34118 * q2_34053) / k_34047));
}
// function 108078
Value w4065(const Call& c) { (void)c;     Value s2_34157 = c[0]; 
return Value(!truthy(get(s2_34157, NM(1288), SITE(41131))));
}
// stand5 108933
Value f4129(Value K_34584, Value l_34585) { Globals& G = *now_; 
if (less(get(K_34584, NM(77), SITE(41657)), Value(0.0), 1)) {
{
if (equal(get(K_34584, NM(115), SITE(41658)), Value((-1.0)))) {
(void)({ Value t67261 = get(K_34584, NM(181), SITE(41661)); ({ const double t67260 = ({ const double t67259 = 0.0; set(get(K_34584, NM(125), SITE(41659)), NM(54), Value(t67259), SITE(41660)); t67259; }); set(t67261, NM(54), Value(t67260), SITE(41662)); t67260; }); });
}
return undefined;
}
}
for (Walk t67262(l_34585); t67262.next();) { Value q2_34586 = t67262.now();
if (({ double t67264 = std::floor(({ Value t67263 = add(get(q2_34586, NM(83), SITE(41663)), Value(5.0)); (num(t67263) / G.G10_3303); })); equal(Value(t67264), get(K_34584, NM(115), SITE(41664))); })) {
{
Value i0_34587 = lengthOf(get(K_34584, NM(181), SITE(41665)), SITE(41666));
(void)({ const Value t67265 = q2_34586; ({ const Value t67266[] = {K_34584, q2_34586}; invoke(t67265, NM(448), SITE(41667), t67266, uint32_t(2)); }); });
if (truthy(get(q2_34586, NM(363), SITE(41668)))) {
(void)({ Value t67267 = get(q2_34586, NM(83), SITE(41669)); f4130(K_34584, i0_34587, t67267, get(q2_34586, NM(217), SITE(41670)), (-0.95)); });
}
}
}
}
return undefined;
}
// g 109221
Value f4148(Value pts3_34694, Value col_34695, Value tone3_34688, Value c2_34683, Value x_34684, double e_34692, Value y_34685, Value m3_34686) { 
(void)({ const Value t67574 = ({ const Value t67573[] = {col_34695}; call(tone3_34688, undefined, t67573, uint32_t(1)); }); set(c2_34683, NM(25), t67574, SITE(41911)); t67574; });
(void)({ const Value t67575 = c2_34683; invoke(t67575, NM(159), SITE(41912), nullptr, uint32_t(0)); });
(void)({ const Value t67576 = pts3_34694; ({ const Value t67577[] = {Value(function(w4149, "", 2, {c2_34683, x_34684, Value(e_34692), y_34685, m3_34686}, 2))}; invoke(t67576, NM(21), SITE(41913), t67577, uint32_t(1)); }); });
(void)({ const Value t67578 = c2_34683; invoke(t67578, NM(164), SITE(41914), nullptr, uint32_t(0)); });
(void)({ const Value t67579 = c2_34683; invoke(t67579, NM(161), SITE(41915), nullptr, uint32_t(0)); });
return undefined;
}
// P14 109590
Value f4184(double u_34858, double v_34859, Value F6_34769, double W8_34849, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { Globals& G = *now_; 
return ({ double t68067 = (num(F6_34769) - 0.03); double t68068 = ((G.EL2_3501 - 0.7) + (u_34858 * W8_34849)); f4186(Value(t68067), Value(t68068), Value((f4183(u_34858) + v_34859)), out10_34754, cache2_34759, sc_34752, S03_34756); });
}
// face4 109384
Value f4190(Value X02_34882, Value X12_34883, double o0_34884, Value o1_34885, double y02_34886, Value y12_34887, Value c2_34888, double k_34889, Value L3_34753, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { if (missing(k_34889)) k_34889 = 3.0; 
return ({ const Value t68080 = L3_34753; ({ const Value t68081[] = {f4186(X02_34882, Value(o0_34884), Value(y02_34886), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X12_34883, o1_34885, Value(y02_34886), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X12_34883, o1_34885, y12_34887, out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X02_34882, Value(o0_34884), y12_34887, out10_34754, cache2_34759, sc_34752, S03_34756), c2_34888, Value(k_34889)}; invoke(t68080, NM(1623), SITE(42100), t68081, uint32_t(6)); }); });
}
// clump 110304
Value f4288(double X_35575, double z_35576, Value side7_35577, double wide4_35578, double H6_35579, Value seed2_35580, Value sc_35558, Value L3_35559, Value out10_35562) { 
double M7_35581 = 12.0; double deep4_35582 = Jmin((wide4_35578 * 0.6), (z_35576 * 0.12)); Value R3_35583 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35584 = f4296(X_35575, Value(z_35576), side7_35577, sc_35558, out10_35562); Value l_35585 = ({ const Value t69070 = R3_35583; ({ const Value t69071[] = {Value(function(w4289, "", 2, {Value(M7_35581), seed2_35580, Value(X_35575), Value(wide4_35578), Value(z_35576), Value(deep4_35582), side7_35577, c0_35584, Value(H6_35579), sc_35558, out10_35562}, 2))}; invoke(t69070, NM(16), SITE(42810), t69071, uint32_t(1)); }); }); Value top2_35586 = ({ const Value t69072 = c0_35584; ({ const Value t69073[] = {add(get(c0_35584, NM(182), SITE(42811)), Value(H6_35579))}; invoke(t69072, NM(216), SITE(42812), t69073, uint32_t(1)); }); });
{ Box* e_35595 = box(Value(0.0));
for (bool t69074 = false;; t69074 = true) { if (t69074) { e_35595 = box(e_35595->v); (e_35595->v = Value((num(e_35595->v) + 1.0)));
 } if (!({ Value t69075 = e_35595->v; less(t69075, lengthOf(R3_35583, SITE(42813)), 0); })) break;
{ Box* i_35596 = box(Value(0.0));
for (bool t69076 = false;; t69076 = true) { if (t69076) { i_35596 = box(i_35596->v); (i_35596->v = Value((num(i_35596->v) + 1.0)));
 } if (!less(i_35596->v, Value(M7_35581), 0)) break;
{
double k_35597 = Jmod(num(add(i_35596->v, Value(1.0))), M7_35581); double sun_35598 = ({ double t69077 = (0.8 + ((0.16 * num(e_35595->v)) / 3.0)); (t69077 + (0.1 * std::cos((((num(add(i_35596->v, Value(0.5))) / M7_35581) * 6.2832) + 1.9)))); }); Value c2_35599 = ({ const Value t69078 = sc_35558; ({ const Value t69079[] = {({ const Value t69080 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69081[] = {Value(function(w4291, "", 1, {Value(sun_35598), seed2_35580, Value(reinterpret_cast<uint64_t>(e_35595), 0), Value(reinterpret_cast<uint64_t>(i_35596), 0)}, 2))}; invoke(t69080, NM(16), SITE(42814), t69081, uint32_t(1)); }); }), Value(0.5)}; invoke(t69078, NM(281), SITE(42815), t69079, uint32_t(2)); }); });
(void)({ const Value t69082 = L3_35559; ({ const Value t69083[] = {({ Value t69084 = element(l_35585, e_35595->v); element(t69084, i_35596->v); }), element(element(l_35585, e_35595->v), k_35597), ({ const Value t69088 = ({ Value t69086; t69086 = ({ const Value t69087 = element(l_35585, add(e_35595->v, Value(1.0))); if (t69087.none()) goto L69085; element(t69087, k_35597); }); L69085: t69086; }); truthy(t69088) ? t69088 : top2_35586; }), ({ const Value t69092 = ({ Value t69090; t69090 = ({ const Value t69091 = element(l_35585, add(e_35595->v, Value(1.0))); if (t69091.none()) goto L69089; element(t69091, num(i_35596->v)); }); L69089: t69090; }); truthy(t69092) ? t69092 : top2_35586; }), c2_35599, Value(4.0), ({ Value t69093 = i_35596->v; f4292(num(t69093), element(element(R3_35583, e_35595->v), 0.0), M7_35581, wide4_35578, seed2_35580, H6_35579); }), ({ Value t69094 = add(i_35596->v, Value(1.0)); f4292(num(t69094), element(element(R3_35583, e_35595->v), 0.0), M7_35581, wide4_35578, seed2_35580, H6_35579); }), ({ Value t69099 = add(i_35596->v, Value(1.0)); f4292(num(t69099), ({ const Value t69098 = ({ Value t69096; t69096 = ({ const Value t69097 = element(R3_35583, add(e_35595->v, Value(1.0))); if (t69097.none()) goto L69095; element(t69097, 0.0); }); L69095: t69096; }); truthy(t69098) ? t69098 : Value(1.0); }), M7_35581, wide4_35578, seed2_35580, H6_35579); }), ({ Value t69104 = i_35596->v; f4292(num(t69104), ({ const Value t69103 = ({ Value t69101; t69101 = ({ const Value t69102 = element(R3_35583, add(e_35595->v, Value(1.0))); if (t69102.none()) goto L69100; element(t69102, 0.0); }); L69100: t69101; }); truthy(t69103) ? t69103 : Value(1.0); }), M7_35581, wide4_35578, seed2_35580, H6_35579); })}; invoke(t69082, NM(1623), SITE(42816), t69083, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 112732
Value w4323(const Call& c) { (void)c;   const Value poly2_35744 = c.fn->held_()[0]; const Value v_35746 = c.fn->held_()[1]; const Value a2_35747 = c.fn->held_()[2]; const Value b_35748 = c.fn->held_()[3];  Value q2_35752 = c[0]; Value i_35753 = c[1]; 
Value r_35754 = element(poly2_35744, ({ Value t69204 = add(i_35753, Value(1.0)); Jmod(num(t69204), num(lengthOf(poly2_35744, SITE(42869)))); })); Value s2_35755 = element(v_35746, i_35753); Value t_35756 = element(v_35746, ({ Value t69205 = add(i_35753, Value(1.0)); Jmod(num(t69205), num(lengthOf(poly2_35744, SITE(42870)))); }));
if (less(s2_35755, Value(0.0), 2)) {
(void)({ const Value t69206 = a2_35747; ({ const Value t69207[] = {q2_35752}; invoke(t69206, NM(2), SITE(42871), t69207, uint32_t(1)); }); });
}
if (less(s2_35755, Value(0.0), 3)) {
(void)({ const Value t69208 = b_35748; ({ const Value t69209[] = {q2_35752}; invoke(t69208, NM(2), SITE(42872), t69209, uint32_t(1)); }); });
}
if (((num(s2_35755) * num(t_35756)) < 0.0)) {
{
double k_35757 = (num(s2_35755) / (num(s2_35755) - num(t_35756))); Value m3_35758 = made(SHAPE(633), {({ const Value t69210 = get(q2_35752, NM(221), SITE(42873)); ({ const Value t69211[] = {Value(function(w4324, "", 2, {r_35754, Value(k_35757)}, 2))}; invoke(t69210, NM(16), SITE(42874), t69211, uint32_t(1)); }); }), ({ const Value t69212 = get(q2_35752, NM(115), SITE(42875)); ({ const Value t69213[] = {Value(function(w4325, "", 2, {r_35754, Value(k_35757)}, 2))}; invoke(t69212, NM(16), SITE(42876), t69213, uint32_t(1)); }); })});
(void)({ const Value t69214 = a2_35747; ({ const Value t69215[] = {m3_35758}; invoke(t69214, NM(2), SITE(42877), t69215, uint32_t(1)); }); });
(void)({ const Value t69216 = b_35748; ({ const Value t69217[] = {m3_35758}; invoke(t69216, NM(2), SITE(42878), t69217, uint32_t(1)); }); });
}
}
return undefined;
}
// stern 116452
Value f4600(Value P14_37288, double top2_37289, Value o_37290) { Globals& G = *now_; if (missing(o_37290)) o_37290 = Value(object()); 
Value w_37291 = ({ const Value t71886 = get(o_37290, NM(4), SITE(44250)); !t71886.none() ? t71886 : Value(118.0); }); Value y_37292 = ({ const Value t71887 = get(o_37290, NM(8), SITE(44251)); !t71887.none() ? t71887 : Value((top2_37289 - 20.0)); }); Value t_37293 = ({ const Value t71888 = get(o_37290, NM(89), SITE(44252)); truthy(t71888) ? t71888 : TX(1830); });
(void)({ const Value t71889 = P14_37288; ({ const Value t71890[] = {({ const Value t71891[] = {Value((num(w_37291) - 54.0)), Value(20.0), Value((num(w_37291) - 4.0)), Value((top2_37289 - 6.0)), Value(1.0)}; call(G.bx_3625, undefined, t71891, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71889, NM(96), SITE(44253), t71890, uint32_t(2)); }); });
(void)({ const Value t71892 = P14_37288; ({ const Value t71893[] = {({ const Value t71894[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_37289)}; call(G.bx_3625, undefined, t71894, uint32_t(4)); }), TX(2503)}; invoke(t71892, NM(96), SITE(44254), t71893, uint32_t(2)); }); });
(void)({ const Value t71895[] = {P14_37288, Value((top2_37289 - 12.0)), w_37291}; call(G.deck3_3709, undefined, t71895, uint32_t(3)); });
(void)({ const Value t71896 = P14_37288; ({ const Value t71897[] = {({ const Value t71898[] = {Value((num(w_37291) - 44.0)), Value((num(y_37292) - 14.0)), w_37291, add(y_37292, Value(2.0)), Value(2.0)}; call(G.bx_3625, undefined, t71898, uint32_t(5)); }), TX(2503)}; invoke(t71896, NM(96), SITE(44255), t71897, uint32_t(2)); }); });
(void)({ const Value t71899[] = {P14_37288, listed({listed({Value((num(w_37291) - 42.0)), Value((num(y_37292) - 12.0))}), listed({Value((num(w_37291) - 2.0)), Value((num(y_37292) - 12.0))}), listed({Value((num(w_37291) - 2.0)), y_37292}), listed({Value((num(w_37291) - 42.0)), y_37292})}), TX(2526), Value(false), Value(1.0), TX(2503)}; call(G.lam_6667, undefined, t71899, uint32_t(6)); });
if (!equal(get(o_37290, NM(573), SITE(44256)), Value(0.0))) {
{
Value d_37294 = ({ const Value t71900[] = {Value(((-num(w_37291)) + 8.0)), Value(42.0), Value((num(w_37291) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3625, undefined, t71900, uint32_t(5)); });
(void)({ const Value t71901 = P14_37288; ({ const Value t71902[] = {d_37294, TX(2525)}; invoke(t71901, NM(181), SITE(44257), t71902, uint32_t(2)); }); });
(void)({ const Value t71903 = P14_37288; ({ const Value t71904[] = {d_37294, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71903, NM(236), SITE(44258), t71904, uint32_t(4)); }); });
}
}
(void)({ const Value t71905[] = {P14_37288, Value((num(y_37292) - 6.0)), t_37293, ({ const Value t71906 = get(o_37290, NM(1813), SITE(44259)); !t71906.none() ? t71906 : Value(((-num(w_37291)) * 0.28)); }), get(o_37290, NM(291), SITE(44260))}; call(G.plate4_6671, undefined, t71905, uint32_t(5)); });
return undefined;
}
// function 132107
Value w4649(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37537 = c.fn->held_()[0];  Value d_37548 = c[0]; 
return listed({add(get(d_37548, NM(77), SITE(44572)), Value(40.0)), Value((num(get(d_37548, NM(75), SITE(44573))) - 40.0)), Value(3.2), get(({ const Value t72554[] = {w_37537, d_37548, Value((-1.0))}; call(G.linesOf_3395, undefined, t72554, uint32_t(3)); }), NM(1609), SITE(44574))});
}
// rearOf 133569
Value f4662(Value A3_37626, Value K_37627, Value s2_37628, Value st4_37629) { Globals& G = *now_; 
Value w_37630 = get(A3_37626, NM(4), SITE(44612)); Value T4_37631 = get(get(A3_37626, NM(977), SITE(44613)), NM(828), SITE(44614));
if (truthy(({ const Value t72630 = ({ const Value t72626 = get(w_37630, NM(92), SITE(44615)); truthy(t72626) ? t72626 : get(w_37630, NM(1743), SITE(44616)); }); truthy(t72630) ? t72630 : Value(!truthy(({ Value t72628; t72628 = ({ const Value t72629 = T4_37631; if (t72629.none()) goto L72627; get(t72629, NM(183), SITE(44617)); }); L72627: t72628; }))); }))) {
return null;
}
Value q2_37632 = ({ const Value t72631 = w_37630; ({ const Value t72632[] = {Value((num(s2_37628) - 6.0))}; invoke(t72631, NM(116), SITE(44618), t72632, uint32_t(1)); }); }); Value t_37633 = get(A3_37626, NM(1430), SITE(44619)); Value me_37634 = ({ const Value t72633 = t_37633; ({ const Value t72634[] = {s2_37628, Value(object())}; invoke(t72633, NM(53), SITE(44620), t72634, uint32_t(2)); }); }); double sn_37635 = std::sin(num(get(me_37634, NM(95), SITE(44621)))); double cs2_37636 = std::cos(num(get(me_37634, NM(95), SITE(44622)))); Value kind3_37637 = get(({ const Value t72635 = w_37630; ({ const Value t72636[] = {s2_37628, get(st4_37629, NM(122), SITE(44623))}; invoke(t72635, NM(53), SITE(44624), t72636, uint32_t(2)); }); }), NM(412), SITE(44625)); Value M7_37638 = ({ const Value t72637[] = {get(w_37630, NM(78), SITE(44626))}; call(G.marksOf_245, undefined, t72637, uint32_t(1)); }); double z_37639 = ({ Value t72642 = add(Value(30.0), ({ const Value t72638[] = {({ const Value t72639 = w_37630; ({ const Value t72640[] = {s2_37628}; invoke(t72639, NM(116), SITE(44627), t72640, uint32_t(1)); }); }), get(T4_37631, NM(922), SITE(44628))}; call(G.oursAt_236, undefined, t72638, uint32_t(2)); })); (num(t72642) - num(({ const Value t72641 = get(st4_37629, NM(852), SITE(44629)); truthy(t72641) ? t72641 : Value(0.0); }))); }); Value L3_37640 = get(K_37627, NM(171), SITE(44630));
Value R3_37641 = G.out6_4099;
{ double i_37650 = 0.0;
for (; ({ double t72644 = i_37650; less(Value(t72644), lengthOf(G.AT2_4081, SITE(44631)), 0); }); (i_37650 = (i_37650 + 1.0))) {
{
Value p_37651 = ({ const Value t72645 = t_37633; ({ const Value t72646[] = {Value((num(s2_37628) - num(({ Value t72647 = G.AT2_4081; element(t72647, i_37650); })))), G.Q_4083}; invoke(t72645, NM(53), SITE(44632), t72646, uint32_t(2)); }); }); double dx_37652 = ({ Value t72648 = get(p_37651, NM(7), SITE(44633)); (num(t72648) - num(get(me_37634, NM(7), SITE(44634)))); }); double dz_37653 = ({ Value t72649 = get(p_37651, NM(108), SITE(44635)); (num(t72649) - num(get(me_37634, NM(108), SITE(44636)))); });
(void)({ Value t72651 = get(R3_37641, NM(7), SITE(44637)); ({ const double t72650 = ((dx_37652 * cs2_37636) + (dz_37653 * sn_37635)); put(t72651, Value(i_37650), Value(t72650)); t72650; }); });
(void)({ Value t72654 = get(R3_37641, NM(8), SITE(44640)); double t72655 = i_37650; ({ const double t72653 = ({ Value t72652 = get(p_37651, NM(8), SITE(44638)); (num(t72652) - num(get(me_37634, NM(8), SITE(44639)))); }); put(t72654, Value(t72655), Value(t72653)); t72653; }); });
}
} }
Value b_37642 = get(R3_37641, NM(837), SITE(44641));
(void)({ const double t72656 = 0.0; set(b_37642, NM(54), Value(t72656), SITE(44642)); t72656; });
double n3_37644 = std::floor(num(add(get(q2_37632, NM(115), SITE(44643)), Value(0.02)))); double m3_37645 = std::floor(num(add(get(q2_37632, NM(235), SITE(44644)), Value(0.02)))); double mid5_37646 = ({ double t72658 = ({ double t72657 = G.OURS_228; (t72657 + (G.LANE_227 * (n3_37644 - 1.0))); }); (t72658 + G.HALF4_4082); });
(void)f4663(Value((({ double t72659 = G.OURS_228; (t72659 - G.HALF4_4082); }) + 0.15)), 0.0, MISSING, b_37642, z_37639);
(void)f4663(Value((num(({ Value t72662 = ({ Value t72661 = ({ const Value t72660[] = {q2_37632}; call(G.base_234, undefined, t72660, uint32_t(1)); }); add(t72661, Value((G.LANE_227 * (m3_37645 - 1.0)))); }); add(t72662, Value(G.HALF4_4082)); })) - 0.15)), 0.0, MISSING, b_37642, z_37639);
{ double i_37657 = 1.0;
for (; (i_37657 < n3_37644); (i_37657 = (i_37657 + 1.0))) {
(void)f4663(Value(({ double t72666 = ({ double t72665 = G.OURS_228; (t72665 + ({ double t72664 = G.LANE_227; (t72664 * i_37657); })); }); (t72666 - G.HALF4_4082); })), 1.0, MISSING, b_37642, z_37639);
} }
{ double i_37658 = 1.0;
for (; (i_37658 < m3_37645); (i_37658 = (i_37658 + 1.0))) {
(void)f4663(Value(({ Value t72671 = ({ Value t72670 = ({ const Value t72668[] = {q2_37632}; call(G.base_234, undefined, t72668, uint32_t(1)); }); add(t72670, Value(({ double t72669 = G.LANE_227; (t72669 * i_37658); }))); }); (num(t72671) - G.HALF4_4082); })), 1.0, MISSING, b_37642, z_37639);
} }
if (less(get(q2_37632, NM(1306), SITE(44645)), Value(1.2), 1)) {
{
(void)f4663(Value((mid5_37646 - 0.1)), 0.0, MISSING, b_37642, z_37639);
(void)f4663(add(add(Value(mid5_37646), get(q2_37632, NM(1306), SITE(44646))), Value(0.1)), 0.0, MISSING, b_37642, z_37639);
}
} else {
(void)({ double t72672 = (mid5_37646 + (num(get(q2_37632, NM(1306), SITE(44647))) / 2.0)); f4663(Value(t72672), (((n3_37644 > 1.0) || less(get(q2_37632, NM(1306), SITE(44648)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37642, z_37639); });
}
(void)({ Value t72675 = get(R3_37641, NM(80), SITE(44649)); ({ const double t72674 = (z_37639 - num(({ const Value t72673[] = {q2_37632}; call(G.nearOf_237, undefined, t72673, uint32_t(1)); }))); put(t72675, Value(0.0), Value(t72674)); t72674; }); });
(void)({ Value t72678 = get(R3_37641, NM(80), SITE(44650)); ({ const double t72677 = (z_37639 - num(({ const Value t72676[] = {q2_37632}; call(G.farOf_238, undefined, t72676, uint32_t(1)); }))); put(t72678, Value(1.0), Value(t72677)); t72677; }); });
(void)({ const double t72680 = std::fabs(num(({ const Value t72679 = get(st4_37629, NM(167), SITE(44651)); truthy(t72679) ? t72679 : Value(0.0); }))); set(R3_37641, NM(167), Value(t72680), SITE(44652)); t72680; });
(void)({ const Value t72681 = s2_37628; set(R3_37641, NM(77), t72681, SITE(44653)); t72681; });
Value D9_37647 = element(M7_37638, (equal(kind3_37637, TX(174)) ? TX(174) : (equal(kind3_37637, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72682 = D9_37647; set(R3_37641, NM(953), t72682, SITE(44654)); t72682; });
(void)({ const double t72683 = (truthy(get(A3_37626, NM(12), SITE(44655))) ? (-1.0) : 1.0); set(R3_37641, NM(549), Value(t72683), SITE(44656)); t72683; });
(void)({ const Value t72685 = ({ const Value t72684 = get(L3_37640, NM(203), SITE(44657)); truthy(t72684) ? t72684 : Value(0.0); }); set(R3_37641, NM(203), t72685, SITE(44658)); t72685; });
(void)({ const Value t72688 = (less(get(K_37627, NM(332), SITE(44660)), Value(0.5), 1) ? null : ({ const Value t72686 = L3_37640; ({ const Value t72687[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72686, NM(267), SITE(44659), t72687, uint32_t(1)); }); })); set(R3_37641, NM(267), t72688, SITE(44661)); t72688; });
(void)({ const Value t72690 = ({ const Value t72689[] = {w_37630, s2_37628, A3_37626}; call(G.beside4_4098, undefined, t72689, uint32_t(3)); }); set(R3_37641, NM(1503), t72690, SITE(44662)); t72690; });
Value by3_37648 = get(R3_37641, NM(1503), SITE(44663));
(void)({ const Value t72694 = (truthy(({ const Value t72693 = get(by3_37648, NM(988), SITE(44666)); !truthy(t72693) ? t72693 : lengthOf(get(by3_37648, NM(86), SITE(44667)), SITE(44668)); })) ? ({ const Value t72691 = get(by3_37648, NM(988), SITE(44664)); ({ const Value t72692[] = {Value(function(w4664, "", 1, {L3_37640}, 2))}; invoke(t72691, NM(16), SITE(44665), t72692, uint32_t(1)); }); }) : null); set(R3_37641, NM(1818), t72694, SITE(44669)); t72694; });
(void)({ const Value t72698 = ({ const Value t72697 = get(R3_37641, NM(1818), SITE(44670)); !truthy(t72697) ? t72697 : ({ const Value t72695 = L3_37640; ({ const Value t72696[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72695, NM(267), SITE(44671), t72696, uint32_t(1)); }); }); }); set(R3_37641, NM(1606), t72698, SITE(44672)); t72698; });
(void)({ const Value t72701 = (truthy(lengthOf(get(by3_37648, NM(219), SITE(44675)), SITE(44676))) ? ({ const Value t72699 = L3_37640; ({ const Value t72700[] = {get(by3_37648, NM(71), SITE(44673))}; invoke(t72699, NM(267), SITE(44674), t72700, uint32_t(1)); }); }) : null); set(R3_37641, NM(71), t72701, SITE(44677)); t72701; });
Value l_37649 = get(R3_37641, NM(1389), SITE(44678));
(void)({ const double t72702 = 0.0; set(l_37649, NM(54), Value(t72702), SITE(44679)); t72702; });
for (Walk t72703(get(T4_37631, NM(183), SITE(44680))); t72703.next();) { Value o_37660 = t72703.now();
{
if (truthy(get(o_37660, NM(523), SITE(44681)))) {
continue;
}
double d_37661 = (({ double t72704 = (num(s2_37628) - num(get(o_37660, NM(77), SITE(44682)))); (t72704 - (num(get(o_37660, NM(58), SITE(44683))) / 2.0)); }) + 0.8);
if (((d_37661 < 1.6) || (d_37661 > G.SEEN2_4084))) {
continue;
}
(void)({ const Value t72705 = l_37649; ({ const Value t72706[] = {made(SHAPE(670), {Value(d_37661), Value((z_37639 - num(({ const Value t72707 = w_37630; ({ const Value t72708[] = {get(o_37660, NM(77), SITE(44684)), get(o_37660, NM(53), SITE(44685)), get(o_37660, NM(114), SITE(44686))}; invoke(t72707, NM(108), SITE(44687), t72708, uint32_t(3)); }); })))), ({ const Value t72709[] = {o_37660}; call(G.tall_4086, undefined, t72709, uint32_t(1)); }), (truthy(({ const Value t72711[] = {o_37660}; call(G.slim3_4087, undefined, t72711, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72710[] = {o_37660}; call(G.halfOf_798, undefined, t72710, uint32_t(1)); })), ({ const Value t72712 = L3_37640; ({ const Value t72713[] = {({ const Value t72714[] = {({ const Value t72718 = ({ Value t72716; t72716 = ({ const Value t72717 = get(o_37660, NM(1019), SITE(44688)); if (t72717.none()) goto L72715; get(t72717, NM(128), SITE(44689)); }); L72715: t72716; }); truthy(t72718) ? t72718 : get(o_37660, NM(267), SITE(44690)); })}; call(G.hex9_4085, undefined, t72714, uint32_t(1)); })}; invoke(t72712, NM(267), SITE(44691), t72713, uint32_t(1)); }); }), Value(less(get(o_37660, NM(114), SITE(44692)), Value(0.0), 1)), ({ const Value t72719 = get(o_37660, NM(535), SITE(44693)); truthy(t72719) ? t72719 : Value(0.0); }), ({ const Value t72720[] = {o_37660}; call(G.slim3_4087, undefined, t72720, uint32_t(1)); }), (truthy(({ const Value t72723 = ({ const Value t72722 = get(o_37660, NM(379), SITE(44695)); !truthy(t72722) ? t72722 : Value(({ Value t72721 = get(o_37660, NM(1819), SITE(44696)); !equal(t72721, ({ 0.0; undefined; })); })); }); !truthy(t72723) ? t72723 : Value((Jmod((num(get(o_37660, NM(1819), SITE(44697))) * 1.5), 1.0) < 0.5)); })) ? get(o_37660, NM(379), SITE(44694)) : Value(0.0))})}; invoke(t72705, NM(2), SITE(44698), t72706, uint32_t(1)); }); });
}
}
(void)({ const Value t72724 = l_37649; ({ const Value t72725[] = {Value(function(w4665, "", 2, {}, 2))}; invoke(t72724, NM(67), SITE(44699), t72725, uint32_t(1)); }); });
if (less(lengthOf(l_37649, SITE(44700)), Value(6.0), 1)) {
(void)({ const Value t72726 = l_37649; ({ const Value t72727[] = {Value(0.0), Value((num(lengthOf(l_37649, SITE(44701))) - 6.0))}; invoke(t72726, NM(318), SITE(44702), t72727, uint32_t(2)); }); });
}
(void)({ const Value t72728 = null; set(R3_37641, NM(1820), t72728, SITE(44703)); t72728; });
for (Walk t72729(({ const Value t72730 = w_37630; ({ const Value t72731[] = {Value((num(s2_37628) - 4.0)), add(s2_37628, Value(4.0)), TX(47)}; invoke(t72730, NM(74), SITE(44704), t72731, uint32_t(3)); }); })); t72729.next();) { Value t2_37664 = t72729.now();
if (((!truthy(get(t2_37664, NM(76), SITE(44705))) && less(s2_37628, get(t2_37664, NM(77), SITE(44706)), 1)) && less(s2_37628, get(t2_37664, NM(75), SITE(44707)), 0))) {
{
Value c2_37665 = ({ const Value t72732[] = {w_37630, t2_37664}; call(G.kitOf2_296, undefined, t72732, uint32_t(2)); }); Value k_37666 = (({ Value t72733 = element(get(c2_37665, NM(271), SITE(44708)), 0.0); less(t72733, add(element(get(c2_37665, NM(271), SITE(44709)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72742 = made(SHAPE(671), {get(t2_37664, NM(77), SITE(44710)), Value((num(s2_37628) - num(get(t2_37664, NM(77), SITE(44711))))), f4666(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37666), f4666((truthy(get(c2_37665, NM(1019), SITE(44714))) ? ({ const Value t72734 = get(c2_37665, NM(1019), SITE(44712)); ({ const Value t72735[] = {Value(function(w4668, "", 1, {}, 2))}; invoke(t72734, NM(16), SITE(44713), t72735, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37666), f4666(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37666), (truthy(get(c2_37665, NM(48), SITE(44717))) ? f4666(({ const Value t72736 = get(c2_37665, NM(48), SITE(44715)); ({ const Value t72737[] = {Value(function(w4669, "", 1, {}, 2))}; invoke(t72736, NM(16), SITE(44716), t72737, uint32_t(1)); }); }), k_37666) : null), get(c2_37665, NM(271), SITE(44718)), f4666(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37666), ({ const Value t72738 = L3_37640; ({ const Value t72739[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72738, NM(267), SITE(44719), t72739, uint32_t(1)); }); }), Value(((z_37639 - num(({ const Value t72740[] = {q2_37632}; call(G.nearOf_237, undefined, t72740, uint32_t(1)); }))) + 1.0)), Value(((z_37639 - num(({ const Value t72741[] = {q2_37632}; call(G.farOf_238, undefined, t72741, uint32_t(1)); }))) - 1.0))}); set(R3_37641, NM(1820), t72742, SITE(44720)); t72742; });
}
}
}
(void)({ const Value t72745 = ({ const Value t72743 = L3_37640; ({ const Value t72744[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72743, NM(267), SITE(44721), t72744, uint32_t(1)); }); }); set(R3_37641, NM(266), t72745, SITE(44722)); t72745; });
(void)({ const Value t72748 = ({ const Value t72746 = L3_37640; ({ const Value t72747[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72746, NM(267), SITE(44723), t72747, uint32_t(1)); }); }); set(R3_37641, NM(1288), t72748, SITE(44724)); t72748; });
return R3_37641;
}
// bore 133722
Value f4670(Value x_37673, Value R3_37674, Value X_37675, Value Y_37676, double F6_37677, Value G16_37678) { Globals& G = *now_; 
Value T4_37679 = get(R3_37674, NM(1820), SITE(44730)); double far7_37681 = Jmin(90.0, Jmax(2.5, num(get(T4_37679, NM(217), SITE(44731)))));
(void)({ const Value t72757 = ({ const Value t72756[] = {get(T4_37679, NM(249), SITE(44732))}; call(G.css6_4101, undefined, t72756, uint32_t(1)); }); set(x_37673, NM(25), t72757, SITE(44733)); t72757; });
(void)({ const Value t72758 = x_37673; ({ const Value t72759[] = {Value(({ Value t72760 = get(G16_37678, NM(7), SITE(44734)); (num(t72760) - (num(get(G16_37678, NM(4), SITE(44735))) * 3.0)); })), Value(({ Value t72761 = get(G16_37678, NM(8), SITE(44736)); (num(t72761) - (num(get(G16_37678, NM(4), SITE(44737))) * 3.0)); })), Value((num(get(G16_37678, NM(4), SITE(44738))) * 6.0)), Value((num(get(G16_37678, NM(4), SITE(44739))) * 6.0))}; invoke(t72758, NM(44), SITE(44740), t72759, uint32_t(4)); }); });
(void)f4672(get(T4_37679, NM(188), SITE(44741)), 0.0, 1.0, x_37673, T4_37679, far7_37681, X_37675, Y_37676, F6_37677);
(void)f4672(get(T4_37679, NM(341), SITE(44742)), 1.0, 2.7, x_37673, T4_37679, far7_37681, X_37675, Y_37676, F6_37677);
if (truthy(get(T4_37679, NM(48), SITE(44743)))) {
(void)f4672(get(T4_37679, NM(48), SITE(44744)), 0.95, 1.12, x_37673, T4_37679, far7_37681, X_37675, Y_37676, F6_37677);
}
double m3_37683 = (num(({ Value t72762 = get(T4_37679, NM(183), SITE(44745)); add(t72762, get(T4_37679, NM(126), SITE(44746))); })) / 2.0); double r_37684 = (std::fabs(({ Value t72763 = get(T4_37679, NM(126), SITE(44747)); (num(t72763) - num(get(T4_37679, NM(183), SITE(44748)))); })) / 2.0);
(void)f4673(far7_37681, (less(get(T4_37679, NM(217), SITE(44752)), Value(90.0), 0) ? get(T4_37679, NM(922), SITE(44749)) : ({ const Value t72764 = get(T4_37679, NM(249), SITE(44750)); ({ const Value t72765[] = {Value(function(w4674, "", 2, {T4_37679}, 2))}; invoke(t72764, NM(16), SITE(44751), t72765, uint32_t(1)); }); })), x_37673, X_37675, T4_37679, m3_37683, r_37684, Y_37676, F6_37677);
{ double d_37702 = ({ double t72770 = ({ double t72769 = ({ Value t72768 = get(T4_37679, NM(217), SITE(44753)); Jmod(num(t72768), G.LAMPS2_297); }); (t72769 + G.LAMPS2_297); }); Jmod(t72770, G.LAMPS2_297); });
for (; (d_37702 < far7_37681); (void)(d_37702 = ({ double t72766 = d_37702; (t72766 + G.LAMPS2_297); }))) {
{
if ((d_37702 < 3.0)) {
continue;
}
double w_37703 = 0.55; Value y02_37704 = f4671(d_37702, 5.3, Y_37676, F6_37677); Value y12_37705 = f4671((d_37702 + 1.1), 5.3, Y_37676, F6_37677);
(void)({ const Value t72772 = ({ const Value t72771[] = {get(T4_37679, NM(257), SITE(44754)), Value(0.95)}; call(G.css6_4101, undefined, t72771, uint32_t(2)); }); set(x_37673, NM(25), t72772, SITE(44755)); t72772; });
(void)({ const Value t72773 = x_37673; invoke(t72773, NM(159), SITE(44756), nullptr, uint32_t(0)); });
(void)({ const Value t72774 = x_37673; ({ const Value t72775[] = {({ const Value t72776[] = {Value((m3_37683 - w_37703)), Value(d_37702)}; call(X_37675, undefined, t72776, uint32_t(2)); }), y02_37704}; invoke(t72774, NM(166), SITE(44757), t72775, uint32_t(2)); }); });
(void)({ const Value t72777 = x_37673; ({ const Value t72778[] = {({ const Value t72779[] = {Value((m3_37683 + w_37703)), Value(d_37702)}; call(X_37675, undefined, t72779, uint32_t(2)); }), y02_37704}; invoke(t72777, NM(165), SITE(44758), t72778, uint32_t(2)); }); });
(void)({ const Value t72780 = x_37673; ({ const Value t72781[] = {({ const Value t72782[] = {Value((m3_37683 + w_37703)), Value((d_37702 + 1.1))}; call(X_37675, undefined, t72782, uint32_t(2)); }), y12_37705}; invoke(t72780, NM(165), SITE(44759), t72781, uint32_t(2)); }); });
(void)({ const Value t72783 = x_37673; ({ const Value t72784[] = {({ const Value t72785[] = {Value((m3_37683 - w_37703)), Value((d_37702 + 1.1))}; call(X_37675, undefined, t72785, uint32_t(2)); }), y12_37705}; invoke(t72783, NM(165), SITE(44760), t72784, uint32_t(2)); }); });
(void)({ const Value t72786 = x_37673; invoke(t72786, NM(164), SITE(44761), nullptr, uint32_t(0)); });
(void)({ const Value t72787 = x_37673; invoke(t72787, NM(161), SITE(44762), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 150960
Value w4863(const Call& c) { (void)c;     Value x_38815 = c[0]; 
return get(x_38815, NM(635), SITE(46541));
}
// function 151061
Value w4883(const Call& c) { (void)c;   const Value mine5_38864 = c.fn->held_()[0]; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38866 = c[0]; 
return Value(!truthy(f4882(x_38866, FAULTS2_38556)));
}
// function 151153
Value w4894(const Call& c) { (void)c;   const Value c2_38897 = c.fn->held_()[0];  Value x2_38902 = c[0]; 
return Value(!truthy(({ const Value t75361 = get(get(c2_38897, NM(449), SITE(46775)), NM(858), SITE(46776)); ({ const Value t75362[] = {get(x2_38902, NM(49), SITE(46777))}; invoke(t75361, NM(277), SITE(46778), t75362, uint32_t(1)); }); })));
}
// function 152801
Value w4978(const Call& c) { (void)c;   const Value s2_39142 = c.fn->held_()[0];  Value c2_39153 = c[0]; 
return ({ Value t75922 = get(s2_39142, NM(2026), SITE(47315)); ({ const Value t75921 = Value(object()); put(t75922, c2_39153, t75921); t75921; }); });
}
// function 153030
Value w4999(const Call& c) { (void)c;   const Value got_39249 = c.fn->held_()[0];  Value id_39250 = c[0]; 
return Value(({ const double t76214 = 16.0; put(got_39249, id_39250, Value(t76214)); t76214; }));
}
// eventsNow 154538
Value f5078(Value s2_39524) { Globals& G = *now_; 
Value out10_39525 = Value(array());
if ((!truthy(get(s2_39524, NM(2020), SITE(48339))) && !truthy(get(s2_39524, NM(2021), SITE(48340))))) {
{
(void)({ const Value t77132 = out10_39525; ({ const Value t77133[] = {TX(3270), TX(3271)}; invoke(t77132, NM(2), SITE(48341), t77133, uint32_t(2)); }); });
(void)({ const Value t77134 = get(s2_39524, NM(1929), SITE(48342)); ({ const Value t77135[] = {Value(function(w5079, "", 2, {out10_39525}, 2))}; invoke(t77134, NM(21), SITE(48343), t77135, uint32_t(1)); }); });
if (truthy(({ const bool t77138 = (Jmod(num(get(s2_39524, NM(1895), SITE(48344))), 2.0) == 0.0); !t77138 ? Value(t77138) : ({ const Value t77136 = G.TALE_4866; ({ const Value t77137[] = {s2_39524}; invoke(t77136, NM(422), SITE(48345), t77137, uint32_t(1)); }); }); }))) {
(void)({ const Value t77139 = out10_39525; ({ const Value t77140[] = {TX(192)}; invoke(t77139, NM(2), SITE(48346), t77140, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39524, NM(2021), SITE(48347)))) {
return out10_39525;
}
if ((equal(get(s2_39524, NM(1895), SITE(48348)), Value(1.0)) && equal(get(s2_39524, NM(395), SITE(48349)), Value(1.0)))) {
(void)({ const Value t77141 = out10_39525; ({ const Value t77142[] = {TX(3220)}; invoke(t77141, NM(2), SITE(48350), t77142, uint32_t(1)); }); });
}
for (Walk t77143(({ const Value t77144[] = {get(s2_39524, NM(1895), SITE(48351))}; call(G.SATURDAY_4655, undefined, t77144, uint32_t(1)); })); t77143.next();) { Value k_39528 = t77143.now();
{
if (equal(k_39528, TX(528))) {
(void)({ const Value t77145 = out10_39525; ({ Arr* t77146 = array(1); spread(t77146, ({ const Value t77149 = ({ const Value t77147 = global(NM(50), SITE(48352)); ({ const Value t77148[] = {G.CLASSES_4646}; invoke(t77147, NM(442), SITE(48353), t77148, uint32_t(1)); }); }); ({ const Value t77150[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t77149, NM(16), SITE(48354), t77150, uint32_t(1)); }); })); const Value t77146r = invoke(t77145, NM(2), SITE(48355), t77146->a, uint32_t(t77146->n)); keep(t77146); t77146r; }); });
}
if (equal(k_39528, TX(3158))) {
(void)({ const Value t77151 = out10_39525; ({ Arr* t77152 = array(1); spread(t77152, ({ const Value t77157 = ({ const Value t77155 = ({ const Value t77153 = global(NM(50), SITE(48356)); ({ const Value t77154[] = {G.GROUPS2_4648}; invoke(t77153, NM(442), SITE(48357), t77154, uint32_t(1)); }); }); ({ const Value t77156[] = {Value(function(w5081, "", 1, {s2_39524}, 2))}; invoke(t77155, NM(52), SITE(48358), t77156, uint32_t(1)); }); }); ({ const Value t77158[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t77157, NM(16), SITE(48359), t77158, uint32_t(1)); }); })); const Value t77152r = invoke(t77151, NM(2), SITE(48360), t77152->a, uint32_t(t77152->n)); keep(t77152); t77152r; }); });
}
if (equal(k_39528, TX(3019))) {
(void)({ const Value t77159 = out10_39525; ({ const Value t77160[] = {TX(3019)}; invoke(t77159, NM(2), SITE(48361), t77160, uint32_t(1)); }); });
}
if (equal(k_39528, TX(3249))) {
(void)({ const Value t77161 = out10_39525; ({ const Value t77162[] = {TX(3249)}; invoke(t77161, NM(2), SITE(48362), t77162, uint32_t(1)); }); });
}
if (truthy(({ const bool t77163 = equal(k_39528, TX(2448)); !t77163 ? Value(t77163) : get(s2_39524, NM(1445), SITE(48363)); }))) {
(void)({ const Value t77164 = out10_39525; ({ const Value t77165[] = {add(TX(3272), get(s2_39524, NM(1445), SITE(48364)))}; invoke(t77164, NM(2), SITE(48365), t77165, uint32_t(1)); }); });
}
if ((equal(k_39528, TX(3273)) && less(get(s2_39524, NM(64), SITE(48366)), Value(45.0), 3))) {
(void)({ const Value t77166 = out10_39525; ({ const Value t77167[] = {TX(3274)}; invoke(t77166, NM(2), SITE(48367), t77167, uint32_t(1)); }); });
}
if (equal(k_39528, TX(3219))) {
(void)({ const Value t77168 = out10_39525; ({ const Value t77169[] = {TX(3275), TX(3276)}; invoke(t77168, NM(2), SITE(48368), t77169, uint32_t(2)); }); });
}
if ((equal(k_39528, TX(3165)) && less(get(s2_39524, NM(64), SITE(48369)), Value(50.0), 3))) {
(void)({ const Value t77170 = out10_39525; ({ const Value t77171[] = {add(TX(3277), ({ const Value t77172[] = {s2_39524}; call(G.guestFor_4816, undefined, t77172, uint32_t(1)); }))}; invoke(t77170, NM(2), SITE(48370), t77171, uint32_t(1)); }); });
}
}
}
return out10_39525;
}
// wearRun 154932
Value f5124(Value s2_39676, Value e_39677, Value car3_39678, Value res_39679, Value start3_39680, Value notes_39681) { Globals& G = *now_; 
Value c2_39682 = ({ const Value t77869 = ({ Value t77868 = G.CARS4_4610; element(t77868, get(car3_39678, NM(110), SITE(49158))); }); truthy(t77869) ? t77869 : made(SHAPE(807), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39683 = ({ double t77878 = ({ double t77877 = ({ double t77875 = Jpow(({ Value t77873 = ({ Value t77871 = get(({ Value t77870 = G.T3_4615; element(t77870, get(car3_39678, NM(110), SITE(49159))); }), NM(1855), SITE(49160)); element(t77871, get(e_39677, NM(1335), SITE(49161))); }); (num(t77873) / num(element(get(({ Value t77872 = G.T3_4615; element(t77872, get(car3_39678, NM(110), SITE(49162))); }), NM(1855), SITE(49163)), 2.0))); }), 0.7); (t77875 * num(({ Value t77874 = G.LEVELWEAR_4650; element(t77874, get(s2_39676, NM(422), SITE(49164))); }))); }); (t77877 * num(({ const Value t77876[] = {car3_39678}; call(G.spare3_4735, undefined, t77876, uint32_t(1)); }))); }); (t77878 * (truthy(get(e_39677, NM(2043), SITE(49165))) ? 0.8 : 1.0)); }); Value ty_39684 = ({ Value t77879 = G.TYRES2_4629; element(t77879, get(get(car3_39678, NM(1693), SITE(49166)), NM(56), SITE(49167))); }); Value out10_39686 = made(SHAPE(808), {Value(false), TX(2)}); double newEng_39687 = (less(get(car3_39678, NM(1498), SITE(49168)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39688 = f5125(TX(1110), get(res_39679, NM(1834), SITE(49169)), start3_39680); double dB_39689 = f5125(TX(2720), get(res_39679, NM(1841), SITE(49170)), start3_39680); double dT_39690 = f5125(TX(3087), get(res_39679, NM(1693), SITE(49171)), start3_39680);
(void)({ const double t77889 = Jmax(0.0, ({ double t77888 = (num(get(car3_39678, NM(1834), SITE(49172))) - dE_39688); (t77888 - ({ double t77887 = (({ double t77885 = ({ double t77883 = ({ double t77881 = (num(get(c2_39682, NM(2012), SITE(49173))) * k_39683); (t77881 * num(({ const Value t77880[] = {car3_39678, TX(2744)}; call(G.wearOf_4682, undefined, t77880, uint32_t(2)); }))); }); (t77883 * num(({ const Value t77882[] = {car3_39678}; call(G.mixWear_4695, undefined, t77882, uint32_t(1)); }))); }); (t77885 * num(({ const Value t77884 = get(car3_39678, NM(1914), SITE(49174)); truthy(t77884) ? t77884 : Value(1.0); }))); }) * newEng_39687); (t77887 * (truthy(({ const Value t77886 = get(e_39677, NM(1322), SITE(49175)); !truthy(t77886) ? t77886 : Value(!truthy(get(e_39677, NM(2106), SITE(49176)))); })) ? 1.5 : 1.0)); })); })); set(car3_39678, NM(1834), Value(t77889), SITE(49177)); t77889; });
(void)({ const double t77893 = Jmax(0.0, ({ double t77892 = (num(get(car3_39678, NM(1841), SITE(49178))) - dB_39689); (t77892 - ({ double t77891 = ((0.38 * k_39683) * num(get(ty_39684, NM(2133), SITE(49179)))); (t77891 * num(({ const Value t77890[] = {car3_39678, TX(51)}; call(G.wearOf_4682, undefined, t77890, uint32_t(2)); }))); })); })); set(car3_39678, NM(1841), Value(t77893), SITE(49180)); t77893; });
(void)({ const double t77895 = Jmax(0.0, ({ Value t77894 = get(car3_39678, NM(1913), SITE(49181)); (num(t77894) - ((0.85 * k_39683) * num(get(ty_39684, NM(2133), SITE(49182))))); })); set(car3_39678, NM(1913), Value(t77895), SITE(49183)); t77895; });
if (truthy(get(c2_39682, NM(1912), SITE(49184)))) {
(void)({ const double t77896 = Jmax(0.0, (num(get(car3_39678, NM(1915), SITE(49185))) - (0.35 * k_39683))); set(car3_39678, NM(1915), Value(t77896), SITE(49186)); t77896; });
}
if (truthy(get(res_39679, NM(1915), SITE(49187)))) {
(void)({ const double t77897 = 0.0; set(car3_39678, NM(1915), Value(t77897), SITE(49188)); t77897; });
}
(void)({ Value t77900 = get(car3_39678, NM(1693), SITE(49193)); ({ const double t77899 = (truthy(get(res_39679, NM(2066), SITE(49192))) ? 0.0 : Jmax(0.0, ({ Value t77898 = get(get(car3_39678, NM(1693), SITE(49189)), NM(12), SITE(49190)); (num(t77898) - Jmax((dT_39690 * 0.5), (100.0 / num(get(ty_39684, NM(871), SITE(49191)))))); }))); set(t77900, NM(12), Value(t77899), SITE(49194)); t77899; }); });
if (less(get(res_39679, NM(2046), SITE(49195)), Value(0.0), 1)) {
{
(void)({ const double t77904 = Jmax(0.0, num(({ const Value t77901[] = {Value(({ Value t77903 = ({ const Value t77902 = get(car3_39678, NM(673), SITE(49196)); truthy(t77902) ? t77902 : Value(0.0); }); (num(t77903) - (num(get(res_39679, NM(2046), SITE(49197))) / 0.3)); }))}; call(G.r2_4596, undefined, t77901, uint32_t(1)); }))); set(car3_39678, NM(673), Value(t77904), SITE(49198)); t77904; });
(void)({ const bool t77905 = true; set(e_39677, NM(2134), Value(t77905), SITE(49199)); t77905; });
}
}
if (less(get(car3_39678, NM(1498), SITE(49200)), Value(800.0), 0)) {
(void)({ const bool t77906 = true; set(car3_39678, NM(2135), Value(t77906), SITE(49201)); t77906; });
}
if (((dE_39688 > 4.0) && !truthy(get(car3_39678, NM(1923), SITE(49202))))) {
{
(void)({ const Value t77907 = notes_39681; ({ const Value t77908[] = {TX(3339)}; invoke(t77907, NM(2), SITE(49203), t77908, uint32_t(1)); }); });
}
}
if (((dB_39689 > 4.0) && !truthy(get(car3_39678, NM(1923), SITE(49204))))) {
(void)({ const Value t77909 = notes_39681; ({ const Value t77910[] = {TX(3340)}; invoke(t77909, NM(2), SITE(49205), t77910, uint32_t(1)); }); });
}
if (truthy(({ const bool t77912 = (less(get(car3_39678, NM(1834), SITE(49206)), Value(0.0), 1) && less(get(car3_39678, NM(1834), SITE(49207)), Value(22.0), 0)); !t77912 ? Value(t77912) : ({ const Value t77911[] = {s2_39676, Value(((22.0 - num(get(car3_39678, NM(1834), SITE(49208)))) / 130.0))}; call(G.hit_4606, undefined, t77911, uint32_t(2)); }); }))) {
(void)({ const double t77913 = 0.0; set(car3_39678, NM(1834), Value(t77913), SITE(49209)); t77913; });
}
if (truthy(get(car3_39678, NM(1923), SITE(49210)))) {
{
Value t_39693 = ({ const Value t77914 = G.W7_4865; ({ const Value t77915[] = {s2_39676, car3_39678, TX(38)}; invoke(t77914, NM(1898), SITE(49211), t77915, uint32_t(3)); }); });
(void)({ const Value t77919 = glue({TX(3313), ({ const Value t77918 = get(({ Value t77916 = G.DOOMED_91; element(t77916, get(car3_39678, NM(1923), SITE(49212))); }), NM(1783), SITE(49213)); truthy(t77918) ? t77918 : get(({ Value t77917 = G.DOOMED_91; element(t77917, get(car3_39678, NM(1923), SITE(49214))); }), NM(503), SITE(49215)); }), TX(3341)}); set(out10_39686, NM(2127), t77919, SITE(49216)); t77919; });
(void)({ const bool t77920 = true; set(out10_39686, NM(902), Value(t77920), SITE(49217)); t77920; });
(void)({ const Value t77921 = notes_39681; ({ const Value t77922[] = {t_39693}; invoke(t77921, NM(2), SITE(49218), t77922, uint32_t(1)); }); });
return out10_39686;
}
}
{
Value t_39694 = ({ const Value t77923 = G.W7_4865; ({ const Value t77924[] = {s2_39676, car3_39678}; invoke(t77923, NM(1123), SITE(49219), t77924, uint32_t(2)); }); });
if (truthy(t_39694)) {
(void)({ const Value t77925 = notes_39681; ({ const Value t77926[] = {t_39694}; invoke(t77925, NM(2), SITE(49220), t77926, uint32_t(1)); }); });
}
}
for (Walk t77927(listed({listed({TX(1110), TX(1110), listed({TX(3342), TX(3343), TX(3344)})}), listed({TX(2720), TX(2720), listed({TX(3345), TX(3346)})}), listed({TX(2721), TX(2721), listed({TX(3347), TX(3348)})})})); t77927.next();) { const Value t77928 = listOf(t77927.now()); Value f3_39695 = element(t77928, 0.0); Value name_39696 = element(t77928, 1.0); Value what_39697 = element(t77928, 2.0);
if ((less(element(car3_39678, f3_39695), Value(0.0), 2) && !truthy(get(out10_39686, NM(2127), SITE(49221))))) {
{
(void)({ const Value t77929 = glue({TX(3313), name_39696, TX(3341)}); set(out10_39686, NM(2127), t77929, SITE(49222)); t77929; });
(void)({ const bool t77930 = true; set(out10_39686, NM(902), Value(t77930), SITE(49223)); t77930; });
(void)({ const Value t77931 = notes_39681; ({ const Value t77932[] = {({ const Value t77933[] = {s2_39676, add(TX(3349), f3_39695), what_39697}; call(G.say2_4608, undefined, t77933, uint32_t(3)); })}; invoke(t77931, NM(2), SITE(49224), t77932, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39678, NM(1834), SITE(49225)), Value(0.0), 1) && less(get(car3_39678, NM(1834), SITE(49226)), Value(15.0), 0)) && !truthy(get(car3_39678, NM(1401), SITE(49227))))) {
{
(void)({ const bool t77934 = true; set(car3_39678, NM(1401), Value(t77934), SITE(49228)); t77934; });
(void)({ const Value t77935 = notes_39681; ({ const Value t77936[] = {TX(3350)}; invoke(t77935, NM(2), SITE(49229), t77936, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77938 = ({ const bool t77937 = less(get(car3_39678, NM(1915), SITE(49230)), Value(0.0), 2); !t77937 ? Value(t77937) : get(c2_39682, NM(1912), SITE(49231)); }); !truthy(t77938) ? t77938 : Value(!truthy(get(car3_39678, NM(2136), SITE(49232)))); }))) {
{
(void)({ const bool t77939 = true; set(car3_39678, NM(2136), Value(t77939), SITE(49233)); t77939; });
(void)({ const Value t77940 = notes_39681; ({ const Value t77941[] = {TX(3351)}; invoke(t77940, NM(2), SITE(49234), t77941, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77942 = get(c2_39682, NM(1912), SITE(49235)); !truthy(t77942) ? t77942 : Value(less(get(car3_39678, NM(1915), SITE(49236)), Value(0.0), 1)); }))) {
(void)({ const bool t77943 = false; set(car3_39678, NM(2136), Value(t77943), SITE(49237)); t77943; });
}
if (less(get(car3_39678, NM(1834), SITE(49238)), Value(30.0), 1)) {
(void)({ const bool t77944 = false; set(car3_39678, NM(1401), Value(t77944), SITE(49239)); t77944; });
}
if (less(get(res_39679, NM(1976), SITE(49240)), Value(0.0), 1)) {
{
(void)({ const bool t77945 = true; set(out10_39686, NM(902), Value(t77945), SITE(49241)); t77945; });
Value l_39698 = Value(array());
(void)f5127(s2_39676, e_39677, car3_39678, num(get(res_39679, NM(1976), SITE(49242))), l_39698, out10_39686);
if (truthy(get(out10_39686, NM(2126), SITE(49243)))) {
(void)({ const double t77946 = 0.0; set(notes_39681, NM(54), Value(t77946), SITE(49244)); t77946; });
}
(void)({ const Value t77947 = l_39698; ({ const Value t77948[] = {glue({TX(3352), Value(Jround(num(get(res_39679, NM(1976), SITE(49245))))), TX(3353)})}; invoke(t77947, NM(972), SITE(49246), t77948, uint32_t(1)); }); });
(void)({ const Value t77951 = made(SHAPE(809), {Value(Jround(num(get(res_39679, NM(1976), SITE(49247))))), Value(!!truthy(get(out10_39686, NM(2127), SITE(49248)))), ({ const Value t77949 = l_39698; ({ const Value t77950[] = {TX(197)}; invoke(t77949, NM(17), SITE(49249), t77950, uint32_t(1)); }); })}); set(e_39677, NM(1976), t77951, SITE(49250)); t77951; });
(void)({ const Value t77952 = notes_39681; ({ Arr* t77953 = array(1); spread(t77953, l_39698); const Value t77953r = invoke(t77952, NM(972), SITE(49251), t77953->a, uint32_t(t77953->n)); keep(t77953); t77953r; }); });
}
}
return out10_39686;
}
// function 155507
Value w5177(const Call& c) { (void)c;     Value x_39890 = c[0]; Value y_39891 = c[1]; 
return Value(({ double t78922 = f4984(x_39890, undefined, undefined); (t78922 - f4984(y_39891, undefined, undefined)); }));
}
// function 156560
Value w5257(const Call& c) { (void)c;   const Value u_40171 = c.fn->held_()[0]; const Value v_40172 = c.fn->held_()[1]; const Value n3_40174 = c.fn->held_()[2]; const Value s2_40121 = c.fn->held_()[3];  Value p3_40175 = c[0]; 
(void)({ const Value t79583 = p3_40175; ({ const Value t79584[] = {Value(0.0), Value(0.0), u_40171, v_40172, TX(3823)}; invoke(t79583, NM(126), SITE(50667), t79584, uint32_t(5)); }); });
(void)({ const Value t79585 = p3_40175; ({ const Value t79586[] = {Value(0.01), Value(0.014), Value((num(u_40171) - 0.02)), Value((num(v_40172) - 0.024)), element(listed({TX(3824), TX(3825), TX(3698)}), n3_40174), Value(0.0)}; invoke(t79585, NM(126), SITE(50668), t79586, uint32_t(6)); }); });
(void)({ const Value t79587 = p3_40175; ({ const Value t79588[] = {((equal(n3_40174, Value(0.0)) && !looseEqual(get(s2_40121, NM(2170), SITE(50670)), null)) ? get(s2_40121, NM(2170), SITE(50669)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40174)), Value(0.05), Value(0.03), Value((truthy(n3_40174) ? 0.024 : 0.032)), made(SHAPE(825), {Value(1.0), Value(0.0)})}; invoke(t79587, NM(928), SITE(50671), t79588, uint32_t(5)); }); });
if ((!truthy(n3_40174) && !looseEqual(get(s2_40121, NM(2170), SITE(50672)), null))) {
{
(void)({ const Value t79589 = p3_40175; ({ const Value t79590[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3826), Value(0.016)}; invoke(t79589, NM(183), SITE(50673), t79590, uint32_t(3)); }); });
(void)({ const Value t79591 = p3_40175; ({ const Value t79592[] = {Value(0.035), Value(0.088), Value(0.011), TX(3827), Value(0.0)}; invoke(t79591, NM(112), SITE(50674), t79592, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159702
Value w5530(const Call& c) { (void)c;   const Value p2_41064 = c.fn->held_()[0];  const Value t82022 = listOf(c[0]); Value q2_41065 = element(t82022, 0.0); Value a2_41066 = element(t82022, 1.0); Value y_41067 = element(t82022, 2.0); 
return ({ const Value t82023 = p2_41064; ({ const Value t82024[] = {a2_41066, y_41067, Value(function(w5531, "", 1, {q2_41065}, 2))}; invoke(t82023, NM(431), SITE(52014), t82024, uint32_t(3)); }); });
}
// function 161111
Value w5690(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41541 = c[0]; 
return ({ const Value t83016[] = {p2_41541, Value(0.44)}; call(G.sack_1576, undefined, t83016, uint32_t(2)); });
}
// function 161172
Value w5707(const Call& c) { (void)c;   const Value X_41579 = c.fn->held_()[0]; const bool second2_41588 = truthy(c.fn->held_()[1]); const double s2_41589 = num(c.fn->held_()[2]); const Value t_41587 = c.fn->held_()[3];  Value p_41600 = c[0]; 
return ({ const Value t83109 = p_41600; ({ const Value t83110[] = {X_41579, Value((-0.14)), Value(function(w5708, "", 1, {Value(second2_41588), Value(s2_41589), t_41587}, 2))}; invoke(t83109, NM(431), SITE(52694), t83110, uint32_t(3)); }); });
}
// fx 161740
Value w5830(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42072 = c.fn->held_()[0]; const double wx_42068 = num(c.fn->held_()[1]); const double wy_42069 = num(c.fn->held_()[2]); const Value t_42071 = c.fn->held_()[3];  Value x_42075 = c[0]; Value V3_42076 = c[1]; Value X_42077 = c[2]; 
if (truthy(arc2_42072)) {
(void)({ const Value t84004[] = {x_42075, ({ const Value t84005[] = {Value(wx_42068)}; call(X_42077, undefined, t84005, uint32_t(1)); }), Value(({ Value t84006 = get(V3_42076, NM(8), SITE(53220)); (num(t84006) - (wy_42069 * num(get(V3_42076, NM(135), SITE(53221))))); })), get(V3_42076, NM(135), SITE(53222)), t_42071, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84004, uint32_t(7)); });
}
return undefined;
}
// function 168975
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42799 = c.fn->held_()[0]; const Value k_42805 = c.fn->held_()[1]; const Value o_42804 = c.fn->held_()[2]; const double w_42807 = num(c.fn->held_()[3]); const Value p_42798 = c.fn->held_()[4];  Value p2_42817 = c[0]; 
if (equal(kind3_42799, TX(470))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42807, p_42798, k_42805);
(void)f5992(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42807, p_42798, k_42805);
(void)({ const Value t85394[] = {p2_42817, k_42805}; call(G.palm4_5459, undefined, t85394, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42807, p_42798, k_42805);
(void)f5993(Value(0.184), Value(0.028), p_42798);
(void)f5994(0.125, Value(0.031), p_42798);
(void)f5992(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42807, p_42798, k_42805);
}
} else {
if (equal(kind3_42799, TX(4673))) {
{
(void)({ const Value t85395[] = {p2_42817, k_42805}; call(G.palm4_5459, undefined, t85395, uint32_t(2)); });
for (Walk t85396(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85396.next();) { const Value t85397 = listOf(t85396.now()); Value y_42818 = element(t85397, 0.0); Value l_42819 = element(t85397, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42818}), listed({l_42819, add(y_42818, Value(0.002))}), listed({Value((num(l_42819) - 0.02)), Value((num(y_42818) - 0.006))})}), MISSING, w_42807, p_42798, k_42805);
(void)({ double t85398 = (num(l_42819) - 0.022); f5994(t85398, add(y_42818, Value(0.004)), p_42798); });
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42807, p_42798, k_42805);
(void)f5993(Value(0.115), Value(0.053), p_42798);
}
} else {
if (equal(kind3_42799, TX(4705))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42807, p_42798, k_42805);
(void)f5992(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42807, p_42798, k_42805);
(void)({ const Value t85399[] = {p2_42817, k_42805}; call(G.palm4_5459, undefined, t85399, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42807, p_42798, k_42805);
(void)f5993(Value(0.169), Value(0.006), p_42798);
(void)f5994(0.13, Value(0.033), p_42798);
(void)f5992(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42807, p_42798, k_42805);
(void)f5993(Value(0.16), Value((-0.004)), p_42798);
}
} else {
if (equal(kind3_42799, TX(205))) {
{
(void)({ const Value t85400[] = {p2_42817, k_42805}; call(G.palm4_5459, undefined, t85400, uint32_t(2)); });
for (Walk t85401(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85401.next();) { const Value t85402 = listOf(t85401.now()); Value y_42820 = element(t85402, 0.0); Value u_42821 = element(t85402, 1.0); Value v_42822 = element(t85402, 2.0);
{
(void)f5992(listed({listed({Value(0.07), y_42820}), listed({Value(((num(add(Value(0.07), u_42821)) / 2.0) + 0.01)), Value(((num(add(y_42820, v_42822)) / 2.0) + 0.004))}), listed({u_42821, v_42822})}), MISSING, w_42807, p_42798, k_42805);
(void)f5993(add(u_42821, Value(0.002)), v_42822, p_42798);
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42807, p_42798, k_42805);
}
} else {
{
(void)f5992(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42807, p_42798, k_42805);
(void)({ const Value t85403[] = {p2_42817, k_42805}; call(G.palm4_5459, undefined, t85403, uint32_t(2)); });
for (Walk t85404(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85404.next();) { const Value t85405 = listOf(t85404.now()); Value y_42823 = element(t85405, 0.0); Value l_42824 = element(t85405, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42823}), listed({Value(0.12), Value(((num(y_42823) * 0.9) + 0.002))}), listed({l_42824, Value((num(y_42823) * 0.7))})}), MISSING, w_42807, p_42798, k_42805);
(void)({ Value t85406 = add(l_42824, Value(0.002)); f5993(t85406, Value((num(y_42823) * 0.7)), p_42798); });
(void)f5994(0.118, Value((num(y_42823) * 0.9)), p_42798);
}
}
}
}
}
}
}
if (less(get(o_42804, NM(385), SITE(54298)), Value(0.5), 1)) {
{
for (Walk t85407(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85407.next();) { const Value t85408 = listOf(t85407.now()); Value u_42825 = element(t85408, 0.0); Value v_42826 = element(t85408, 1.0);
(void)({ const Value t85409 = p2_42817; ({ const Value t85410[] = {u_42825, v_42826, Value(0.005), Value(0.004), TX(4706), Value(0.0)}; invoke(t85409, NM(216), SITE(54299), t85410, uint32_t(6)); }); });
}
for (Walk t85411(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85411.next();) { Value v_42827 = t85411.now();
(void)({ const Value t85412 = p2_42817; ({ const Value t85413[] = {listed({listed({Value(0.02), Value((num(v_42827) * 0.7))}), listed({Value(0.066), v_42827})}), TX(4707), Value(0.003)}; invoke(t85412, NM(183), SITE(54300), t85413, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42804, NM(2289), SITE(54301)))) {
{
(void)({ const Value t85414 = p2_42817; ({ const Value t85415[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42804, NM(2289), SITE(54302)), Value(1.0), Value(0.003)}; invoke(t85414, NM(221), SITE(54303), t85415, uint32_t(4)); }); });
(void)({ const Value t85416 = p2_42817; ({ const Value t85417[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4708), Value(0.0)}; invoke(t85416, NM(221), SITE(54304), t85417, uint32_t(3)); }); });
(void)({ const Value t85418 = p2_42817; ({ const Value t85419[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85420 = get(o_42804, NM(2293), SITE(54305)); truthy(t85420) ? t85420 : get(o_42804, NM(2289), SITE(54306)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85418, NM(126), SITE(54307), t85419, uint32_t(8)); }); });
for (Walk t85421(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85421.next();) { const Value t85422 = listOf(t85421.now()); Value u_42828 = element(t85422, 0.0); Value v_42829 = element(t85422, 1.0);
(void)({ const Value t85423 = p2_42817; ({ const Value t85424[] = {listed({listed({u_42828, v_42829}), listed({Value((num(u_42828) - 0.03)), Value((num(v_42829) - 0.04))})}), TX(4709), Value(0.003)}; invoke(t85423, NM(183), SITE(54308), t85424, uint32_t(3)); }); });
}
}
}
return undefined;
}
// back 170269
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42830 = num(c.fn->held_()[0]);  Value p_42831 = c[0]; Value w_42832 = c[1]; Value h4_42833 = c[2]; 
(void)({ const Value t85425[] = {p_42831, w_42832, h4_42833, ({ Obj* t85426 = object(4); copyInto(t85426, G.NIGHTFIELD_5505); t85426->put(NM(2294), Value(1.0)); t85426->put(NM(2295), Value(0.8)); t85426->put(NM(2296), Value(0.22)); Value{t85426}; })}; call(G.strip3_5500, undefined, t85425, uint32_t(4)); });
if (truthy(held5_42830)) {
{
(void)({ const Value t85427[] = {p_42831, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5476, undefined, t85427, uint32_t(4)); });
(void)({ const Value t85428[] = {p_42831, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5476, undefined, t85428, uint32_t(4)); });
(void)({ const Value t85429 = p_42831; ({ const Value t85430[] = {TX(4711), ({ const Value t85431 = p_42831; ({ const Value t85432[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4712)}), listed({Value(0.45), TX(4713)}), listed({Value(1.0), TX(1625)})}; invoke(t85431, NM(236), SITE(54309), t85432, uint32_t(7)); }); })}; invoke(t85429, NM(217), SITE(54310), t85430, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85433[] = {p_42831, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1033), {Value(1.0)})}; call(G.rail2_5476, undefined, t85433, uint32_t(5)); });
(void)({ const Value t85434[] = {p_42831, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1033), {Value(1.0)})}; call(G.rail2_5476, undefined, t85434, uint32_t(5)); });
(void)({ const Value t85435 = p_42831; ({ const Value t85436[] = {Value(1.7), Value(0.62), Value(function(w5998, "", 1, {}, 2)), Value((-0.55))}; invoke(t85435, NM(431), SITE(54311), t85436, uint32_t(4)); }); });
(void)({ const Value t85437 = p_42831; ({ const Value t85438[] = {Value(4.1), Value(0.62), Value(function(w5999, "", 1, {}, 2)), Value(0.5)}; invoke(t85437, NM(431), SITE(54312), t85438, uint32_t(4)); }); });
}
}
(void)({ const Value t85439[] = {p_42831, w_42832, Value(0.08), TX(4714), TX(4715), Value(80.0)}; call(G.grass2_5471, undefined, t85439, uint32_t(6)); });
return undefined;
}
// endTrial 172686
Value f6027(Value stop2_42902) { Globals& G = *now_; 
if (!truthy(G.trial_5607)) {
return undefined;
}
(void)({ const Value t85732[] = {G.trial_5607}; call(global(NM(2331), SITE(54645)), undefined, t85732, uint32_t(1)); });
(void)(G.trial_5607 = Value(0.0));
(void)({ const Value t85733 = G.host3_5560; ({ const Value t85734[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85733, NM(2313), SITE(54646), t85734, uint32_t(2)); }); });
(void)({ const Value t85735 = G.host3_5560; ({ const Value t85736[] = {TX(4741), made(SHAPE(1054), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85735, NM(2313), SITE(54647), t85736, uint32_t(2)); }); });
if (truthy(stop2_42902)) {
(void)({ const Value t85737 = G.host3_5560; ({ const Value t85738[] = {TX(2662), made(SHAPE(61), {Value(false)})}; invoke(t85737, NM(2313), SITE(54648), t85738, uint32_t(2)); }); });
}
return undefined;
}
// watch 127
Value w6131(const Call& c) { (void)c;      
return undefined;
}
// function 1302
Value w6280(const Call& c) { (void)c;   const Value p_43859 = c.fn->held_()[0]; const Value names6_43861 = c.fn->held_()[1];  const Value t88927 = listOf(c[0]); Value x_43862 = element(t88927, 0.0); Value y_43863 = element(t88927, 1.0); Value i_43864 = c[1]; 
(void)({ const Value t88928 = p_43859; ({ const Value t88929[] = {x_43862, y_43863, Value(22.5), TX(5185)}; invoke(t88928, NM(231), SITE(57833), t88929, uint32_t(4)); }); });
(void)({ const Value t88930 = p_43859; ({ const Value t88931[] = {x_43862, y_43863, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1118), {Value(4.0), element(names6_43861, i_43864), TX(5244), Value(1.3), TX(5232), Value(6.8), Value(0.56)})}; invoke(t88930, NM(1131), SITE(57834), t88931, uint32_t(6)); }); });
return undefined;
}
// back 1741
Value w6309(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43697 = c.fn->held_()[0]; const Value TAU87_43692 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_44058 = c[0]; Value S37_44059 = c[1]; Value D9_44060 = c[2]; 
Value x_44061 = get(p_44058, NM(7), SITE(58189)); Value W8_44062 = TX(5405);
(void)({ const Value t89558 = p_44058; ({ const Value t89559[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5406), TX(218), Value(1.4)}; invoke(t89558, NM(82), SITE(58190), t89559, uint32_t(8)); }); });
(void)({ const Value t89560 = p_44058; ({ const Value t89561[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89562 = p_44058; ({ const Value t89563[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5407), TX(5408), TX(5409)}; invoke(t89562, NM(1060), SITE(58191), t89563, uint32_t(7)); }); }), TX(5410), Value(1.6)}; invoke(t89560, NM(82), SITE(58192), t89561, uint32_t(8)); }); });
(void)({ const Value t89564 = x_44061; invoke(t89564, NM(31), SITE(58193), nullptr, uint32_t(0)); });
(void)({ const Value t89565 = x_44061; invoke(t89565, NM(290), SITE(58194), nullptr, uint32_t(0)); });
if (!truthy(get(p_44058, NM(204), SITE(58195)))) {
{ double i_44063 = 0.0;
for (; (i_44063 < 88.0); (i_44063 = (i_44063 + 1.0))) {
{
double y_44064 = ((-86.0) + (i_44063 * 2.0));
(void)({ const Value t89567 = x_44061; invoke(t89567, NM(159), SITE(58196), nullptr, uint32_t(0)); });
(void)({ const Value t89568 = x_44061; ({ const Value t89569[] = {Value((-180.0)), Value(y_44064)}; invoke(t89568, NM(166), SITE(58197), t89569, uint32_t(2)); }); });
(void)({ const Value t89570 = x_44061; ({ const Value t89571[] = {Value((-70.0)), Value((y_44064 + (std::sin((i_44063 * 1.7)) * 3.0))), Value(50.0), Value((y_44064 - (std::cos((i_44063 * 2.3)) * 3.0))), Value(180.0), Value((y_44064 + (std::sin(i_44063) * 1.5)))}; invoke(t89570, NM(213), SITE(58198), t89571, uint32_t(6)); }); });
(void)({ const double t89572 = 0.8; set(x_44061, NM(162), Value(t89572), SITE(58199)); t89572; });
(void)({ const Value t89573 = (truthy(Jmod(i_44063, 3.0)) ? TX(5411) : TX(5412)); set(x_44061, NM(158), t89573, SITE(58200)); t89573; });
(void)({ const Value t89574 = x_44061; invoke(t89574, NM(163), SITE(58201), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89575 = x_44061; invoke(t89575, NM(38), SITE(58202), nullptr, uint32_t(0)); });
for (Walk t89576(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89576.next();) { const Value t89577 = listOf(t89576.now()); Value m3_44065 = element(t89577, 0.0); Value r_44066 = element(t89577, 1.0);
{
double y_44067 = (less(m3_44065, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89578 = p_44058; ({ const Value t89579[] = {m3_44065, Value(y_44067), r_44066, TX(5161)}; invoke(t89578, NM(231), SITE(58203), t89579, uint32_t(4)); }); });
(void)({ const Value t89580 = p_44058; ({ const Value t89581[] = {m3_44065, Value(y_44067), Value((num(r_44066) - 1.4)), Value(2.6), ({ const Value t89582 = p_44058; ({ const Value t89583[] = {m3_44065, Value(y_44067), r_44066}; invoke(t89582, NM(1045), SITE(58204), t89583, uint32_t(3)); }); })}; invoke(t89580, NM(47), SITE(58205), t89581, uint32_t(5)); }); });
(void)({ const Value t89584 = p_44058; ({ const Value t89585[] = {m3_44065, Value(y_44067), Value((num(r_44066) - 4.0)), TX(5413), TX(5161)}; invoke(t89584, NM(680), SITE(58206), t89585, uint32_t(5)); }); });
}
}
(void)({ const Value t89586 = p_44058; ({ const Value t89587[] = {S37_44059, Value(64.0), made(SHAPE(1107), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44062, W8_44062, TX(5163)}), TX(5164)})}; invoke(t89586, NM(2504), SITE(58207), t89587, uint32_t(3)); }); });
(void)({ const Value t89588 = p_44058; ({ const Value t89589[] = {S37_44059, get(S37_44059, NM(1095), SITE(58208)), get(S37_44059, NM(288), SITE(58209)), Value(64.6), Value(2.4), TX(5164)}; invoke(t89588, NM(899), SITE(58210), t89589, uint32_t(6)); }); });
(void)({ const Value t89590 = p_44058; ({ const Value t89591[] = {S37_44059, Value(46.6), Value(10.6), W8_44062, made(SHAPE(1108), {TALL9_43697, TX(5165)})}; invoke(t89590, NM(2505), SITE(58211), t89591, uint32_t(5)); }); });
(void)({ const Value t89592 = p_44058; ({ const Value t89593[] = {add(TX(5414), get(S37_44059, NM(2506), SITE(58212))), Value((-110.0)), Value(57.0), Value(7.0), TX(5167), made(SHAPE(1111), {Value(52.0)})}; invoke(t89592, NM(593), SITE(58213), t89593, uint32_t(6)); }); });
(void)({ const Value t89594 = p_44058; ({ const Value t89595[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5406)}; invoke(t89594, NM(231), SITE(58214), t89595, uint32_t(4)); }); });
(void)({ const Value t89596 = p_44058; ({ const Value t89597[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44062}; invoke(t89596, NM(47), SITE(58215), t89597, uint32_t(5)); }); });
{ double i_44068 = 0.0;
for (; (i_44068 < 60.0); (i_44068 = (i_44068 + 1.0))) {
{
double a2_44069 = ((i_44068 * num(TAU87_43692)) / 60.0); double c2_44070 = std::cos(a2_44069); double s2_44071 = std::sin(a2_44069); bool h4_44072 = (Jmod(i_44068, 5.0) == 0.0);
(void)({ const Value t89599 = p_44058; ({ const Value t89600[] = {W8_44062, Value((h4_44072 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44070 * 32.0))), Value((2.0 + (s2_44071 * 32.0))), Value(((-110.0) + (c2_44070 * (h4_44072 ? 26.5 : 29.0)))), Value((2.0 + (s2_44071 * (h4_44072 ? 26.5 : 29.0))))}; invoke(t89599, NM(48), SITE(58216), t89600, uint32_t(6)); }); });
}
} }
(void)f6266(p_44058, 26.0, 2.0, 60.0, f6255(D9_44060, TOP13_43704, bodyOf3_43694), undefined, figured_43712, LEAN0_43702, U2_43693);
(void)({ const Value t89601 = p_44058; ({ const Value t89602[] = {get(U2_43693, NM(115), SITE(58217)), Value(26.0), Value((-16.0)), Value(7.4), TX(5167)}; invoke(t89601, NM(593), SITE(58218), t89602, uint32_t(5)); }); });
for (Walk t89603(get(self, NM(1152), SITE(58219))); t89603.next();) { const Value t89604 = listOf(t89603.now()); Value X_44073 = element(t89604, 0.0); Value y_44074 = element(t89604, 1.0); Value n3_44075 = element(t89604, 2.0);
{
(void)({ const Value t89605 = p_44058; ({ const Value t89606[] = {X_44073, y_44074, Value(21.5), TX(5161)}; invoke(t89605, NM(231), SITE(58220), t89606, uint32_t(4)); }); });
(void)({ const Value t89607 = p_44058; ({ const Value t89608[] = {X_44073, y_44074, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1109), {Value(4.0), n3_44075, TX(5415), Value(1.6), W8_44062, Value(7.2), Value(0.5), (equal(n3_44075, TX(5125)) ? TX(5164) : null)})}; invoke(t89607, NM(1131), SITE(58221), t89608, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2235
Value w6350(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1];  Value p_44348 = c[0]; Value S37_44349 = c[1]; Value D9_44350 = c[2]; 
Value I2_44351 = TX(5153); Value st4_44352 = made(SHAPE(1081), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90272 = listOf(get(self, NM(767), SITE(58616))); Value X_44353 = element(t90272, 0.0); Value Y_44354 = element(t90272, 1.0); Value w_44355 = element(t90272, 2.0); Value h4_44356 = element(t90272, 3.0);
(void)({ const Value t90273 = p_44348; ({ const Value t90274[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90275 = p_44348; ({ const Value t90276[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5537), TX(5538), TX(5278)}; invoke(t90275, NM(1060), SITE(58617), t90276, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t90273, NM(278), SITE(58618), t90274, uint32_t(5)); }); });
(void)({ const Value t90277 = p_44348; ({ const Value t90278[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90279 = p_44348; ({ const Value t90280[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5539), TX(5540), TX(5541)}; invoke(t90279, NM(1060), SITE(58619), t90280, uint32_t(7)); }); }), TX(5151), Value(1.2)}; invoke(t90277, NM(278), SITE(58620), t90278, uint32_t(5)); }); });
for (Walk t90281(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58621))})); t90281.next();) { const Value t90282 = listOf(t90281.now()); Value x_44360 = element(t90282, 0.0); Value y_44361 = element(t90282, 1.0); Value r4_44362 = element(t90282, 2.0);
{
(void)({ const Value t90283 = p_44348; ({ const Value t90284[] = {x_44360, y_44361, add(r4_44362, Value(3.4)), TX(5542)}; invoke(t90283, NM(231), SITE(58622), t90284, uint32_t(4)); }); });
(void)({ const Value t90285 = p_44348; ({ const Value t90286[] = {x_44360, y_44361, add(r4_44362, Value(2.0)), ({ const Value t90287 = p_44348; ({ const Value t90288[] = {x_44360, y_44361, add(r4_44362, Value(2.0))}; invoke(t90287, NM(1696), SITE(58623), t90288, uint32_t(3)); }); })}; invoke(t90285, NM(231), SITE(58624), t90286, uint32_t(4)); }); });
(void)({ const Value t90289 = p_44348; ({ const Value t90290[] = {x_44360, y_44361, r4_44362, TX(5543), TX(5544)}; invoke(t90289, NM(680), SITE(58625), t90290, uint32_t(5)); }); });
}
}
(void)({ const Value t90291 = p_44348; ({ const Value t90292[] = {S37_44349, get(S37_44349, NM(1095), SITE(58626)), get(S37_44349, NM(288), SITE(58627)), Value(63.0), Value(5.0), TX(5545)}; invoke(t90291, NM(899), SITE(58628), t90292, uint32_t(6)); }); });
(void)({ const Value t90293 = p_44348; ({ const Value t90294[] = {S37_44349, Value(65.0), made(SHAPE(1107), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44351, I2_44351, I2_44351}), TX(5546)})}; invoke(t90293, NM(2504), SITE(58629), t90294, uint32_t(3)); }); });
(void)({ const Value t90295 = p_44348; ({ const Value t90296[] = {S37_44349, Value(45.0), Value(11.4), I2_44351, made(SHAPE(1108), {st4_44352, TX(5547)})}; invoke(t90295, NM(2505), SITE(58630), t90296, uint32_t(5)); }); });
(void)({ const Value t90297 = p_44348; ({ const Value t90298[] = {TX(5096), Value((-76.0)), Value(14.0), Value(6.6), TX(5548), made(SHAPE(1111), {Value(34.0)})}; invoke(t90297, NM(593), SITE(58631), t90298, uint32_t(6)); }); });
(void)({ const Value t90299 = p_44348; ({ const Value t90300[] = {add(TX(5168), get(S37_44349, NM(2506), SITE(58632))), Value((-76.0)), Value(22.6), Value(6.0), TX(5548), made(SHAPE(1111), {Value(34.0)})}; invoke(t90299, NM(593), SITE(58633), t90300, uint32_t(6)); }); });
const Value t90301 = listOf(get(self, NM(90), SITE(58634))); Value a2_44357 = element(t90301, 0.0); Value b_44358 = element(t90301, 1.0); Value r_44359 = element(t90301, 2.0);
(void)({ const Value t90302[] = {p_44348, a2_44357, b_44358, r_44359, Value(280.0), made(SHAPE(1135), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44352, I2_44351, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43712, undefined, t90302, uint32_t(6)); });
(void)({ const Value t90303 = p_44348; ({ const Value t90304[] = {get(U2_43693, NM(115), SITE(58635)), a2_44357, add(b_44358, Value(27.0)), Value(6.6), TX(5548), made(SHAPE(1111), {Value(34.0)})}; invoke(t90303, NM(593), SITE(58636), t90304, uint32_t(6)); }); });
(void)({ const Value t90305 = p_44348; ({ const Value t90306[] = {Value(((num(X_44353) - (num(w_44355) / 2.0)) - 3.0)), Value(((num(Y_44354) - (num(h4_44356) / 2.0)) - 3.0)), add(w_44355, Value(6.0)), add(h4_44356, Value(6.0)), Value(5.0), TX(5153), TX(5178)}; invoke(t90305, NM(82), SITE(58637), t90306, uint32_t(7)); }); });
(void)({ const Value t90307 = p_44348; ({ const Value t90308[] = {Value((num(X_44353) - (num(w_44355) / 2.0))), Value((num(Y_44354) - (num(h4_44356) / 2.0))), w_44355, h4_44356, Value(3.0), TX(5549), TX(5550)}; invoke(t90307, NM(82), SITE(58638), t90308, uint32_t(7)); }); });
return undefined;
}
// live 2376
Value w6360(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value SOFT8_43700 = c.fn->held_()[3]; const Value U2_43693 = c.fn->held_()[4];  Value p_44438 = c[0]; Value S37_44439 = c[1]; Value D9_44440 = c[2]; Value v_44441 = c[3]; 
Value t_44442 = get(v_44441, NM(122), SITE(58746)); Value O2_44443 = TX(5577); const Value t90495 = listOf(get(self, NM(171), SITE(58747))); Value l_44444 = element(t90495, 0.0); Value m3_44445 = element(t90495, 1.0); Value q2_44446 = element(t90495, 2.0); const Value t90496 = listOf(get(self, NM(90), SITE(58748))); Value a2_44447 = element(t90496, 0.0); Value b_44448 = element(t90496, 1.0); Value r_44449 = element(t90496, 2.0);
(void)({ const Value t90502 = listed({listed({TX(5466), ({ const Value t90497 = get(v_44441, NM(101), SITE(58749)); !truthy(t90497) ? t90497 : Value(!truthy(get(t_44442, NM(2317), SITE(58750)))); })}), listed({TX(5466), ({ const Value t90500 = ({ const Value t90498 = get(v_44441, NM(101), SITE(58751)); !truthy(t90498) ? t90498 : get(t_44442, NM(2317), SITE(58752)); }); !truthy(t90500) ? t90500 : Value(less(({ const Value t90499 = get(t_44442, NM(2476), SITE(58753)); truthy(t90499) ? t90499 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90501 = get(v_44441, NM(101), SITE(58754)); !truthy(t90501) ? t90501 : Value(!!truthy(get(t_44442, NM(2517), SITE(58755)))); })})}); ({ const Value t90503[] = {Value(function(w6361, "", 2, {p_44438, l_44444, m3_44445}, 2))}; invoke(t90502, NM(21), SITE(58756), t90503, uint32_t(1)); }); });
(void)({ Value t90504 = get(v_44441, NM(897), SITE(58757)); double t90505 = (num(a2_44447) - 1.0); f6254(p_44438, t90504, Value(t90505), add(b_44448, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43700); });
(void)({ Value t90508 = get(v_44441, NM(35), SITE(58758)); f6254(p_44438, t90508, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90506 = v_44441; ({ const Value t90507[] = {TX(5149), TX(5578)}; invoke(t90506, NM(239), SITE(58759), t90507, uint32_t(2)); }); }), undefined, SOFT8_43700); });
(void)({ const Value t90509 = p_44438; ({ const Value t90510[] = {l_44444, m3_44445, ({ const Value t90511[] = {Value((218.0 - (76.0 * num(({ const Value t90512[] = {({ const Value t90513[] = {t_44442, D9_44440}; call(fuel2_43688, undefined, t90513, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90512, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90511, uint32_t(1)); }), TX(5171), Value((num(q2_44446) - 5.0)), Value(3.4), O2_44443, Value(10.0)}; invoke(t90509, NM(549), SITE(58760), t90510, uint32_t(8)); }); });
(void)({ const Value t90514 = p_44438; ({ const Value t90515[] = {l_44444, m3_44445, Value(6.4), TX(5579)}; invoke(t90514, NM(231), SITE(58761), t90515, uint32_t(4)); }); });
(void)({ const Value t90516 = p_44438; ({ const Value t90517[] = {l_44444, m3_44445, Value(6.4), Value(0.8), TX(5580)}; invoke(t90516, NM(47), SITE(58762), t90517, uint32_t(5)); }); });
for (Walk t90518(listed({listed({a2_44447, b_44448, ({ const Value t90520[] = {Value(((-162.0) + (290.0 * num(f6259(v_44441, Value(200.0), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90520, uint32_t(1)); }), Value((num(r_44449) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90521 = p_44438; ({ const Value t90522[] = {S37_44439, get(v_44441, NM(0), SITE(58763))}; invoke(t90521, NM(1383), SITE(58764), t90522, uint32_t(2)); }); }), Value(66.0)})})); t90518.next();) { const Value t90519 = listOf(t90518.now()); Value X_44453 = element(t90519, 0.0); Value y_44454 = element(t90519, 1.0); Value w_44455 = element(t90519, 2.0); Value n3_44456 = element(t90519, 3.0);
{
(void)({ const Value t90523 = p_44438; ({ const Value t90524[] = {X_44453, y_44454, w_44455, TX(5171), n3_44456, Value(4.6), O2_44443, Value(16.0)}; invoke(t90523, NM(549), SITE(58765), t90524, uint32_t(8)); }); });
(void)({ const Value t90525 = p_44438; ({ const Value t90526[] = {X_44453, y_44454, Value(8.4), TX(5579)}; invoke(t90525, NM(231), SITE(58766), t90526, uint32_t(4)); }); });
(void)({ const Value t90527 = p_44438; ({ const Value t90528[] = {X_44453, y_44454, Value(8.4), Value(1.0), TX(5580)}; invoke(t90527, NM(47), SITE(58767), t90528, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5565
Value w6615(const Call& c) { (void)c;   const Value p_45978 = c.fn->held_()[0];  const Value t94337 = listOf(c[0]); Value c2_45990 = element(t94337, 0.0); Value on13_45991 = element(t94337, 1.0); Value i_45992 = c[1]; 
return ({ const Value t94338 = p_45978; ({ const Value t94339[] = {Value(((-13.5) + (num(i_45992) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_45991) ? c2_45990 : TX(5173))}; invoke(t94338, NM(82), SITE(61115), t94339, uint32_t(6)); }); });
}
// marks 6679
Value w6735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46513 = c[0]; Value D9_46514 = c[1]; Value S37_46515 = c[2]; Value t_46516 = c[3]; Value o_46517 = c[4]; Value rpm_46518 = c[5]; Value on13_46519 = c[6]; Value rim4_46520 = c[7]; 
Value x_46521 = get(p_46513, NM(7), SITE(62348)); double size2_46522 = Jmax(6.4, (5.4 / num(get(p_46513, NM(135), SITE(62349)))));
if (truthy(({ const Value t95912 = ({ const Value t95910 = on13_46519; !truthy(t95910) ? t95910 : Value(({ Value t95909 = get(self, NM(420), SITE(62350)); less(t95909, Value((num(get(S37_46515, NM(1095), SITE(62351))) * 0.08)), 1); })); }); !truthy(t95912) ? t95912 : Value(({ double t95911 = (num(get(self, NM(420), SITE(62352))) - num(rpm_46518)); (t95911 > (num(get(S37_46515, NM(288), SITE(62353))) * 0.004)); })); }))) {
{
Value q2_46529 = f6736(Value(({ Value t95913 = get(self, NM(420), SITE(62354)); Jmin(num(t95913), num(get(S37_46515, NM(288), SITE(62355)))); })), D9_46514, S37_46515, rpm_46518, p_46513, rim4_46520, size2_46522);
if (truthy(q2_46529)) {
{
if (truthy(({ const Value t95914 = get(D9_46514, NM(2153), SITE(62356)); !truthy(t95914) ? t95914 : Value(!truthy(get(D9_46514, NM(1752), SITE(62357)))); }))) {
{
Value a2_46530 = ({ const Value t95915 = p_46513; ({ const Value t95916[] = {S37_46515, get(self, NM(420), SITE(62358))}; invoke(t95915, NM(1383), SITE(62359), t95916, uint32_t(2)); }); });
(void)({ const Value t95917 = p_46513; ({ const Value t95918[] = {get(S37_46515, NM(7), SITE(62360)), get(S37_46515, NM(8), SITE(62361)), a2_46530, TX(934), Value((num(get(S37_46515, NM(126), SITE(62362))) * 0.8)), Value(1.8), get(D9_46514, NM(2153), SITE(62363)), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t95917, NM(549), SITE(62364), t95918, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95919 = p_46513; ({ const Value t95920[] = {({ const Value t95921 = get(D9_46514, NM(420), SITE(62365)); truthy(t95921) ? t95921 : TX(6311); }), Value(2.2), element(q2_46529, 0.0), element(q2_46529, 1.0), ({ Value t95922 = element(q2_46529, 0.0); add(t95922, Value((num(element(q2_46529, 2.0)) * size2_46522))); }), ({ Value t95923 = element(q2_46529, 1.0); add(t95923, Value((num(element(q2_46529, 3.0)) * size2_46522))); })}; invoke(t95919, NM(48), SITE(62366), t95920, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46517, NM(271), SITE(62367)), Value(false)) && less(get(t_46516, NM(2390), SITE(62368)), Value(0.0), 1)) && ({ Value t95924 = get(t_46516, NM(2390), SITE(62369)); less(t95924, get(S37_46515, NM(288), SITE(62370)), 0); }))) {
{
Value q2_46531 = f6736(get(t_46516, NM(2390), SITE(62371)), D9_46514, S37_46515, rpm_46518, p_46513, rim4_46520, size2_46522);
if (truthy(q2_46531)) {
{
const Value t95925 = listOf(q2_46531); Value a2_46532 = element(t95925, 0.0); Value b_46533 = element(t95925, 1.0); Value c2_46534 = element(t95925, 2.0); Value s2_46535 = element(t95925, 3.0);
(void)({ const Value t95926 = x_46521; invoke(t95926, NM(159), SITE(62372), nullptr, uint32_t(0)); });
(void)({ const Value t95927 = x_46521; ({ const Value t95928[] = {a2_46532, b_46533}; invoke(t95927, NM(166), SITE(62373), t95928, uint32_t(2)); }); });
(void)({ const Value t95929 = x_46521; ({ const Value t95930[] = {Value(({ Value t95931 = add(a2_46532, Value(((num(c2_46534) * size2_46522) * 1.5))); (num(t95931) - ((num(s2_46535) * size2_46522) * 0.85)); })), ({ Value t95932 = add(b_46533, Value(((num(s2_46535) * size2_46522) * 1.5))); add(t95932, Value(((num(c2_46534) * size2_46522) * 0.85))); })}; invoke(t95929, NM(165), SITE(62374), t95930, uint32_t(2)); }); });
(void)({ const Value t95933 = x_46521; ({ const Value t95934[] = {({ Value t95935 = add(a2_46532, Value(((num(c2_46534) * size2_46522) * 1.5))); add(t95935, Value(((num(s2_46535) * size2_46522) * 0.85))); }), Value(({ Value t95936 = add(b_46533, Value(((num(s2_46535) * size2_46522) * 1.5))); (num(t95936) - ((num(c2_46534) * size2_46522) * 0.85)); }))}; invoke(t95933, NM(165), SITE(62375), t95934, uint32_t(2)); }); });
(void)({ const Value t95937 = x_46521; invoke(t95937, NM(164), SITE(62376), nullptr, uint32_t(0)); });
(void)({ const Value t95938 = TX(82); set(x_46521, NM(156), t95938, SITE(62377)); t95938; });
(void)({ const Value t95940 = ({ const Value t95939 = get(D9_46514, NM(266), SITE(62378)); truthy(t95939) ? t95939 : TX(1534); }); set(x_46521, NM(158), t95940, SITE(62379)); t95940; });
(void)({ const double t95941 = 2.6; set(x_46521, NM(162), Value(t95941), SITE(62380)); t95941; });
(void)({ const Value t95942 = x_46521; invoke(t95942, NM(163), SITE(62381), nullptr, uint32_t(0)); });
(void)({ const Value t95944 = ({ const Value t95943 = get(D9_46514, NM(2001), SITE(62382)); truthy(t95943) ? t95943 : TX(6312); }); set(x_46521, NM(25), t95944, SITE(62383)); t95944; });
(void)({ const Value t95945 = x_46521; invoke(t95945, NM(161), SITE(62384), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// on 6992
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value p_46720 = c[0]; Value v_46721 = c[1]; 
(void)({ const Value t96252 = p_46720; ({ const Value t96253[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46721, NM(441), SITE(62678)), Value(0.1), 0) ? TX(6338) : TX(6339))}; invoke(t96252, NM(1500), SITE(62679), t96253, uint32_t(5)); }); });
(void)({ const Value t96254 = p_46720; ({ const Value t96255[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6340)}; invoke(t96254, NM(214), SITE(62680), t96255, uint32_t(5)); }); });
(void)({ const Value t96256 = p_46720; ({ const Value t96257[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96258[] = {get(v_46721, NM(441), SITE(62681))}; call(G.clamp3_148, undefined, t96258, uint32_t(1)); })))), Value(0.84), (less(get(v_46721, NM(441), SITE(62682)), Value(0.1), 0) ? TX(6338) : TX(6339))}; invoke(t96256, NM(214), SITE(62683), t96257, uint32_t(5)); }); });
return undefined;
}
// on 7047
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46740 = c[0]; Value v_46741 = c[1]; 
(void)({ const Value t96299[] = {p_46740, v_46741, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5855), TX(5852), Value(2.9)}; call(G.TEMPS_176, undefined, t96299, uint32_t(8)); });
return undefined;
}
// function 7672
Value w6857(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47023 = c.fn->held_()[0]; const Value f3_47019 = c.fn->held_()[1];  Value v_47028 = c[0]; Value j_47029 = c[1]; 
return ({ const Value t96944[] = {v_47028, element(q2_47023, j_47029), f3_47019}; call(G.blend_156, undefined, t96944, uint32_t(3)); });
}
// open 8020
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97504 = c[0]; needObject(t97504); Value t97505 = get(t97504, NM(101), SITE(63895)); if (t97505.undef()) t97505 = Value(true); Value on13_47258 = t97505; Value state4_47259 = get(t97504, NM(520), SITE(63896)); Value chips_47260 = get(t97504, NM(2580), SITE(63897)); 
if (!truthy(on13_47258)) {
{ try {
(void)({ Value t97508; t97508 = ({ const Value t97509 = get(self, NM(1955), SITE(63898)); if (t97509.none()) goto L97507; ({ const Value t97510[] = {made(SHAPE(528), {Value(false)})}; invoke(t97509, NM(2581), SITE(63899), t97510, uint32_t(1)); }); }); L97507: t97508; });
}
 catch (Thrown& t97506) { (void)t97506; 
} }
}
(void)({ const Value t97511 = state4_47259; set(self, NM(520), t97511, SITE(63900)); t97511; });
(void)({ const Value t97512 = chips_47260; set(self, NM(2580), t97512, SITE(63901)); t97512; });
if (truthy(get(self, NM(1873), SITE(63902)))) {
return undefined;
}
(void)({ const bool t97513 = true; set(self, NM(1873), Value(t97513), SITE(63903)); t97513; });
(void)({ const Value t97515 = ({ const Value t97514 = on13_47258; !truthy(t97514) ? t97514 : Value(!!truthy(get(self, NM(80), SITE(63904)))); }); set(self, NM(101), t97515, SITE(63905)); t97515; });

(void)f6893(TX(6424), Value(function(w6896, "", 1, {self}, 2)));
(void)f6893(TX(4960), Value(function(w6897, "", 1, {self}, 2)));
(void)({ const Value t97516[] = {TX(6424), Value(function(w6898, "", 1, {self}, 2))}; call(global(NM(2351), SITE(63906)), undefined, t97516, uint32_t(2)); });
(void)({ const Value t97517[] = {TX(6425), Value(function(w6899, "", 1, {self}, 2))}; call(global(NM(2351), SITE(63907)), undefined, t97517, uint32_t(2)); });
(void)({ const Value t97518 = global(NM(5), SITE(63908)); ({ const Value t97519[] = {TX(6426), Value(function(w6900, "", 0, {self}, 2)), Value(true)}; invoke(t97518, NM(2351), SITE(63909), t97519, uint32_t(3)); }); });
(void)({ const Value t97520 = global(NM(5), SITE(63910)); ({ const Value t97521[] = {TX(6427), Value(function(w6901, "", 0, {self}, 2))}; invoke(t97520, NM(2351), SITE(63911), t97521, uint32_t(2)); }); });
(void)({ const Value t97522[] = {TX(6428), Value(function(w6902, "", 0, {self}, 2))}; call(global(NM(2351), SITE(63912)), undefined, t97522, uint32_t(2)); });
Value gl_47262 = TX(2);
{ try {
Value g_47272 = ({ const Value t97526 = ({ const Value t97524 = global(NM(5), SITE(63913)); ({ const Value t97525[] = {TX(18)}; invoke(t97524, NM(39), SITE(63914), t97525, uint32_t(1)); }); }); ({ const Value t97527[] = {TX(6429)}; invoke(t97526, NM(41), SITE(63915), t97527, uint32_t(1)); }); }); Value e_47273 = ({ const Value t97528 = g_47272; ({ const Value t97529[] = {TX(6430)}; invoke(t97528, NM(2582), SITE(63916), t97529, uint32_t(1)); }); });
(void)(gl_47262 = ({ Value t97534 = add(Value(toStr(({ const Value t97530 = g_47272; ({ const Value t97531[] = {(truthy(e_47273) ? get(e_47273, NM(2583), SITE(63917)) : Value(7937.0))}; invoke(t97530, NM(2584), SITE(63918), t97531, uint32_t(1)); }); }))), TX(6431)); add(t97534, ({ const Value t97532 = g_47272; ({ const Value t97533[] = {Value(3379.0)}; invoke(t97532, NM(2584), SITE(63919), t97533, uint32_t(1)); }); })); }));
(void)({ Value t97536; t97536 = ({ const Value t97539 = ({ const Value t97537 = g_47272; ({ const Value t97538[] = {TX(6432)}; invoke(t97537, NM(2582), SITE(63920), t97538, uint32_t(1)); }); }); if (t97539.none()) goto L97535; invoke(t97539, NM(2585), SITE(63921), nullptr, uint32_t(0)); }); L97535: t97536; });
}
 catch (Thrown& t97523) { (void)t97523; 
(void)(gl_47262 = TX(203));
} }
(void)({ const Value t97540 = self; ({ const Value t97541[] = {TX(2743), made(SHAPE(1200), {get(global(NM(2420), SITE(63922)), NM(2589), SITE(63923)), global(NM(9), SITE(63924)), global(NM(10), SITE(63925)), global(NM(1110), SITE(63926)), get(global(NM(2420), SITE(63927)), NM(2590), SITE(63928)), gl_47262, get(global(NM(2420), SITE(63929)), NM(2591), SITE(63930))})}; invoke(t97540, NM(2030), SITE(63931), t97541, uint32_t(2)); }); });
(void)({ const Value t97547 = ({ const Value t97545 = ({ const Value t97543 = ({ const Value t97542[] = {TX(6433)}; call(global(NM(1206), SITE(63932)), undefined, t97542, uint32_t(1)); }); ({ const Value t97544[] = {Value(function(w6903, "", 1, {}, 2))}; invoke(t97543, NM(1217), SITE(63933), t97544, uint32_t(1)); }); }); ({ const Value t97546[] = {Value(function(w6904, "", 1, {self}, 2))}; invoke(t97545, NM(1217), SITE(63934), t97546, uint32_t(1)); }); }); ({ const Value t97548[] = {Value(function(w6905, "", 0, {}, 2))}; invoke(t97547, NM(2592), SITE(63935), t97548, uint32_t(1)); }); });
return undefined;
}
// function 9301
Value w7033(const Call& c) { (void)c;     Value i_47941 = c[0]; 
return Value(equal(get(i_47941, NM(56), SITE(65170)), TX(52)));
}
// function 11280
Value w7126(const Call& c) { (void)c;     Value p_48293 = c[0]; Value q2_48294 = c[1]; 
return Value(({ Value t99530 = get(p_48293, NM(110), SITE(65554)); (num(t99530) - num(get(q2_48294, NM(110), SITE(65555)))); }));
}
// rowers 11784
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48477 = c[0]; Value i_48478 = c[1]; Value T4_48479 = c[2]; 
const Value t100000 = T4_48479; needObject(t100000); Value r_48480 = get(t100000, NM(126), SITE(65887)); Value R3_48481 = ({ const Value t100001[] = {K_48477}; call(G.river_467, undefined, t100001, uint32_t(1)); });
if (((!truthy(R3_48481) || less(get(get(K_48477, NM(171), SITE(65888)), NM(352), SITE(65889)), Value((-2.5)), 0)) || less(get(get(K_48477, NM(120), SITE(65890)), NM(104), SITE(65891)), Value(8.0), 0))) {
return undefined;
}
double z_48482 = (130.0 + (30.0 * num(({ const Value t100002[] = {Value(1.0)}; call(r_48480, undefined, t100002, uint32_t(1)); })))); double dir_48483 = (less(({ const Value t100003[] = {Value(2.0)}; call(r_48480, undefined, t100003, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48484 = ({ Value t100004 = get(K_48477, NM(181), SITE(65892)); (num(t100004) / num(add(Value(z_48482), get(K_48477, NM(285), SITE(65893))))); }); Value y_48485 = ({ const Value t100005 = K_48477; ({ const Value t100006[] = {get(R3_48481, NM(422), SITE(65894)), Value(z_48482)}; invoke(t100005, NM(297), SITE(65895), t100006, uint32_t(2)); }); }); double h4_48486 = Jmod(num(get(get(K_48477, NM(121), SITE(65896)), NM(122), SITE(65897))), 24.0); bool eight_48487 = ((h4_48486 < 10.0) || (h4_48486 > 16.5)); Value x_48488 = ({ Value t100009 = get(i_48478, NM(77), SITE(65898)); add(t100009, ({ const Value t100007[] = {K_48477, Value(400.0), Value((eight_48487 ? 4.6 : 1.4)), ({ const Value t100008[] = {Value(3.0)}; call(r_48480, undefined, t100008, uint32_t(1)); }), Value(dir_48483)}; call(G.run2_468, undefined, t100007, uint32_t(5)); })); }); const Value t100010 = K_48477; needObject(t100010); Value c2_48489 = get(t100010, NM(128), SITE(65899));
{ double b_48490 = 0.0;
for (; (b_48490 < (eight_48487 ? 1.0 : 4.0)); (b_48490 = (b_48490 + 1.0))) {
{
Value X_48491 = ({ const Value t100012 = K_48477; ({ const Value t100013[] = {Value((num(add(x_48488, Value((b_48490 * 9.0)))) - 12.0)), Value((z_48482 + (b_48490 * 3.0)))}; invoke(t100012, NM(296), SITE(65900), t100013, uint32_t(2)); }); }); double L3_48492 = (eight_48487 ? 17.6 : 4.4); double n3_48493 = (eight_48487 ? 9.0 : 1.0);
if ((less(X_48491, Value((num(get(get(K_48477, NM(82), SITE(65901)), NM(7), SITE(65902))) - 40.0)), 0) || less(X_48491, add(get(K_48477, NM(300), SITE(65903)), Value(40.0)), 1))) {
continue;
}
Value P14_48494 = ({ const Value t100014[] = {K_48477, X_48491, y_48485, Value(m3_48484), get(T4_48479, NM(48), SITE(65904)), Value(dir_48483)}; call(G.pen_463, undefined, t100014, uint32_t(6)); });
(void)({ const double t100015 = 0.7; set(get(K_48477, NM(128), SITE(65905)), NM(162), Value(t100015), SITE(65906)); t100015; });
(void)({ const Value t100016 = P14_48494; ({ const Value t100017[] = {listed({listed({Value(((-L3_48492) / 2.0)), Value(0.05)}), listed({Value((((-L3_48492) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48492 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48492 / 2.0)), Value(0.05)})}), ({ const Value t100018 = T4_48479; ({ const Value t100019[] = {(eight_48487 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100020 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100020, Jmod(b_48490, 3.0)); }))}; invoke(t100018, NM(240), SITE(65907), t100019, uint32_t(1)); }); })}; invoke(t100016, NM(245), SITE(65908), t100017, uint32_t(2)); }); });
double beat3_48495 = (({ Value t100021 = get(K_48477, NM(123), SITE(65909)); (num(t100021) * G.TAU10_458); }) / (eight_48487 ? 2.0 : 2.6)); double lean5_48496 = (0.34 * std::sin(beat3_48495));
{ double e_48497 = 0.0;
for (; (e_48497 < n3_48493); (e_48497 = (e_48497 + 1.0))) {
{
double a2_48498 = (eight_48487 ? ((-6.6) + (e_48497 * 1.55)) : 0.0);
(void)({ const Value t100023 = P14_48494; ({ const Value t100024[] = {listed({listed({listed({Value(a2_48498), Value(0.3)}), listed({Value((a2_48498 + lean5_48496)), Value(1.1)})})}), ({ const Value t100025 = T4_48479; ({ const Value t100026[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100025, NM(240), SITE(65910), t100026, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48484)))}; invoke(t100023, NM(246), SITE(65911), t100024, uint32_t(3)); }); });
(void)({ const Value t100029 = ({ const Value t100027 = T4_48479; ({ const Value t100028[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100027, NM(240), SITE(65912), t100028, uint32_t(1)); }); }); set(c2_48489, NM(25), t100029, SITE(65913)); t100029; });
(void)({ const Value t100030 = c2_48489; invoke(t100030, NM(159), SITE(65914), nullptr, uint32_t(0)); });
(void)({ const Value t100031 = c2_48489; ({ const Value t100032[] = {({ const Value t100033 = P14_48494; ({ const Value t100034[] = {Value((a2_48498 + (lean5_48496 * 1.1)))}; invoke(t100033, NM(83), SITE(65915), t100034, uint32_t(1)); }); }), ({ const Value t100035 = P14_48494; ({ const Value t100036[] = {Value(1.28)}; invoke(t100035, NM(241), SITE(65916), t100036, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48484))), Value(0.0), Value(G.TAU10_458)}; invoke(t100031, NM(175), SITE(65917), t100032, uint32_t(5)); }); });
(void)({ const Value t100037 = c2_48489; invoke(t100037, NM(161), SITE(65918), nullptr, uint32_t(0)); });
if ((e_48497 < 8.0)) {
{
double q2_48499 = (std::cos(beat3_48495) * 1.3);
(void)({ const Value t100038 = P14_48494; ({ const Value t100039[] = {listed({listed({listed({Value((a2_48498 + lean5_48496)), Value(0.75)}), listed({Value((a2_48498 + q2_48499)), Value((0.02 + ((std::sin(beat3_48495) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48479, NM(48), SITE(65919)), Value(0.7)}; invoke(t100038, NM(246), SITE(65920), t100039, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// draw 12291
Value w7208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48806 = c[0]; Value r_48807 = c[1]; Value s2_48808 = c[2]; 
for (Walk t100742(listed({Value(9.0), Value(37.0)})); t100742.next();) { Value a2_48809 = t100742.now();
{
(void)({ const Value t100743 = P14_48806; ({ const Value t100744[] = {a2_48809, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_478}; invoke(t100743, NM(255), SITE(66393), t100744, uint32_t(5)); }); });
(void)({ const Value t100745[] = {P14_48806, a2_48809, Value(39.0), Value(6.4), Value(9.0), G.LEAD_483}; call(G.tri_488, undefined, t100745, uint32_t(6)); });
(void)({ const Value t100746[] = {P14_48806, add(a2_48809, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48808, a2_48809), Value(0.2)}; call(G.win_489, undefined, t100746, uint32_t(9)); });
}
}
(void)({ const Value t100747 = P14_48806; ({ const Value t100748[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_478}; invoke(t100747, NM(82), SITE(66394), t100748, uint32_t(5)); }); });
(void)({ const Value t100749 = P14_48806; ({ const Value t100750[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_478}; invoke(t100749, NM(82), SITE(66395), t100750, uint32_t(5)); }); });
(void)({ const Value t100751[] = {P14_48806, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48808}; call(G.win_489, undefined, t100751, uint32_t(8)); });
(void)({ const Value t100752 = P14_48806; ({ const Value t100753[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100754 = P14_48806; ({ const Value t100755[] = {G.LEAD_483}; invoke(t100754, NM(249), SITE(66396), t100755, uint32_t(1)); }); })}; invoke(t100752, NM(245), SITE(66397), t100753, uint32_t(2)); }); });
(void)({ const Value t100756[] = {P14_48806, Value(26.0), Value(44.5)}; call(G.cross_490, undefined, t100756, uint32_t(3)); });
(void)({ const Value t100757[] = {P14_48806, Value(0.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48808, Value(1.0))}; call(G.apse_492, undefined, t100757, uint32_t(7)); });
(void)({ const Value t100758[] = {P14_48806, Value(35.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48808, Value(2.0))}; call(G.apse_492, undefined, t100758, uint32_t(7)); });
(void)({ const Value t100759 = P14_48806; ({ const Value t100760[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_478}; invoke(t100759, NM(255), SITE(66398), t100760, uint32_t(5)); }); });
(void)({ const Value t100761 = P14_48806; ({ const Value t100762[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100763 = P14_48806; ({ const Value t100764[] = {G.LEAD_483}; invoke(t100763, NM(249), SITE(66399), t100764, uint32_t(1)); }); })}; invoke(t100761, NM(245), SITE(66400), t100762, uint32_t(2)); }); });
(void)({ const Value t100765[] = {P14_48806, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48808, Value(3.0))}; call(G.win_489, undefined, t100765, uint32_t(8)); });
(void)({ const Value t100766 = P14_48806; ({ const Value t100767[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48806, NM(235), SITE(66401))))))}; invoke(t100766, NM(246), SITE(66402), t100767, uint32_t(3)); }); });
return undefined;
}
// function 12315
Value w7210(const Call& c) { (void)c;     Value __48815 = c[0]; Value e_48816 = c[1]; 
return listed({Value((14.0 + (num(e_48816) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// oldfront 12718
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value K_48958 = c[0]; Value l_48959 = c[1]; Value T4_48960 = c[2]; 
Value p_48961 = element(l_48959, 0.0); Value P14_48962 = f126(K_48958, made(SHAPE(33), {get(p_48961, NM(7), SITE(66626)), get(p_48961, NM(8), SITE(66627)), get(T4_48960, NM(235), SITE(66628)), ({ const Value t101204[] = {K_48958, get(T4_48960, NM(108), SITE(66629))}; call(G.matAt_511, undefined, t101204, uint32_t(2)); }), get(T4_48960, NM(239), SITE(66630)), get(T4_48960, NM(126), SITE(66631))}), undefined); double G16_48963 = 58.0;
double a2_48964 = 0.0; Box* e_48965 = box(Value(0.0));
if (less(({ const Value t101205 = T4_48960; ({ const Value t101206[] = {Value(3.0)}; invoke(t101205, NM(126), SITE(66632), t101206, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101207 = P14_48962; ({ const Value t101208[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101207, NM(261), SITE(66633), t101208, uint32_t(5)); }); });
(void)({ const Value t101209 = P14_48962; ({ const Value t101210[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101209, NM(261), SITE(66634), t101210, uint32_t(5)); }); });
(void)({ const Value t101211 = P14_48962; ({ const Value t101212[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101211, NM(261), SITE(66635), t101212, uint32_t(5)); }); });
(void)({ const Value t101213 = P14_48962; ({ const Value t101214[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101213, NM(261), SITE(66636), t101214, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_48964 < (G16_48963 - 6.0))) {
{
double w_48967 = ({ double t101215 = (G16_48963 - a2_48964); Jmin(t101215, (5.6 + (3.0 * num(f7241(1.0, T4_48960, e_48965))))); });
if (less(f7241(5.0, T4_48960, e_48965), Value(0.13), 0)) {
{
(void)({ double t101217 = a2_48964; double t101218 = Jmin((G16_48963 - a2_48964), 14.0); double t101219 = (15.0 + (4.0 * num(f7241(2.0, T4_48960, e_48965)))); double t101220 = double(i32(num(({ double t101216 = (num(get(T4_48960, NM(236), SITE(66637))) * 9.0); add(Value(t101216), e_48965->v); }))) & i32(1023.0)); f226(P14_48962, t101217, t101218, t101219, t101220, get(T4_48960, NM(235), SITE(66638)), undefined); });
(void)(a2_48964 = ({ double t101221 = a2_48964; (t101221 + Jmin((G16_48963 - a2_48964), 14.0)); }));
}
} else {
{
(void)({ double t101224 = a2_48964; double t101225 = (13.0 + (5.5 * num(f7241(2.0, T4_48960, e_48965)))); Value t101226 = ({ Value t101222 = G.TINTS_519; element(t101222, double(i32((num(f7241(3.0, T4_48960, e_48965)) * 9.0)) | i32(0.0))); }); double t101227 = double(i32(num(({ double t101223 = (num(get(T4_48960, NM(236), SITE(66639))) * 13.0); add(Value(t101223), e_48965->v); }))) & i32(4095.0)); f224(P14_48962, t101224, w_48967, t101225, t101226, t101227, get(T4_48960, NM(235), SITE(66640))); });
(void)(a2_48964 = (a2_48964 + w_48967));
}
}
(e_48965->v = Value((num(e_48965->v) + 1.0)));
}
}
(void)({ const Value t101228 = P14_48962; ({ const Value t101229[] = {Value((-1.0)), Value((-6.0)), Value((G16_48963 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101228, NM(82), SITE(66641), t101229, uint32_t(5)); }); });
(void)({ const Value t101230 = P14_48962; ({ const Value t101231[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_392, Value(0.2)}; invoke(t101230, NM(259), SITE(66642), t101231, uint32_t(5)); }); });
{ double q2_48969 = 0.0;
for (; (q2_48969 < 6.0); (q2_48969 = (q2_48969 + 1.0))) {
(void)({ const Value t101233 = P14_48962; ({ const Value t101234[] = {Value((3.0 + (q2_48969 * 10.0))), Value(2.6), Value(1.6), G.WARM4_392, Value(0.9), Value((0.2 + (0.1 * q2_48969)))}; invoke(t101233, NM(257), SITE(66643), t101234, uint32_t(6)); }); });
} }
return undefined;
}
// function 13791
Value w7336(const Call& c) { (void)c;   const Value foot8_49536 = c.fn->held_()[0]; const double h4_49532 = num(c.fn->held_()[1]); const Value i_49523 = c.fn->held_()[2]; const Value K_49522 = c.fn->held_()[3]; const double w_49533 = num(c.fn->held_()[4]);  Value a2_49556 = c[0]; 
return Value(({ double t102765 = f7330(a2_49556, h4_49532, i_49523); Jmax(t102765, f7332(a2_49556, i_49523, K_49522, w_49533)); }));
}
// fountain 14212
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value K_49693 = c[0]; Value q2_49694 = c[1]; Value T4_49695 = c[2]; 
const Value t103091 = K_49693; needObject(t103091); Value c2_49696 = get(t103091, NM(128), SITE(67945)); Value css12_49697 = get(t103091, NM(233), SITE(67946)); Value L3_49698 = get(t103091, NM(171), SITE(67947)); const Value t103092 = T4_49695; needObject(t103092); Value x_49699 = get(t103092, NM(7), SITE(67948)); Value y_49700 = get(t103092, NM(8), SITE(67949)); Value m3_49701 = get(t103092, NM(235), SITE(67950)); Value fill_49702 = get(t103092, NM(161), SITE(67951)); Value ink_49703 = get(t103092, NM(239), SITE(67952));
(void)({ const Value t103093 = T4_49695; ({ const Value t103094[] = {x_49699, y_49700, Value(1.6)}; invoke(t103093, NM(315), SITE(67953), t103094, uint32_t(3)); }); });
(void)({ const Value t103095 = ink_49703; set(c2_49696, NM(158), t103095, SITE(67954)); t103095; });
(void)({ const double t103096 = 1.0; set(c2_49696, NM(162), Value(t103096), SITE(67955)); t103096; });
(void)({ const Value t103098 = ({ const Value t103097[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_49702, undefined, t103097, uint32_t(1)); }); set(c2_49696, NM(25), t103098, SITE(67956)); t103098; });
(void)({ const Value t103099 = c2_49696; invoke(t103099, NM(159), SITE(67957), nullptr, uint32_t(0)); });
(void)({ const Value t103100 = c2_49696; ({ const Value t103101[] = {Value((num(x_49699) - (1.5 * num(m3_49701)))), Value((num(y_49700) - (0.75 * num(m3_49701))))}; invoke(t103100, NM(166), SITE(67958), t103101, uint32_t(2)); }); });
(void)({ const Value t103102 = c2_49696; ({ const Value t103103[] = {add(x_49699, Value((1.5 * num(m3_49701)))), Value((num(y_49700) - (0.75 * num(m3_49701))))}; invoke(t103102, NM(165), SITE(67959), t103103, uint32_t(2)); }); });
(void)({ const Value t103104 = c2_49696; ({ const Value t103105[] = {add(x_49699, Value((1.35 * num(m3_49701)))), y_49700}; invoke(t103104, NM(165), SITE(67960), t103105, uint32_t(2)); }); });
(void)({ const Value t103106 = c2_49696; ({ const Value t103107[] = {Value((num(x_49699) - (1.35 * num(m3_49701)))), y_49700}; invoke(t103106, NM(165), SITE(67961), t103107, uint32_t(2)); }); });
(void)({ const Value t103108 = c2_49696; invoke(t103108, NM(164), SITE(67962), nullptr, uint32_t(0)); });
(void)({ const Value t103109 = c2_49696; invoke(t103109, NM(161), SITE(67963), nullptr, uint32_t(0)); });
(void)({ const Value t103110 = c2_49696; invoke(t103110, NM(163), SITE(67964), nullptr, uint32_t(0)); });
(void)({ const Value t103111 = c2_49696; invoke(t103111, NM(159), SITE(67965), nullptr, uint32_t(0)); });
(void)({ const Value t103112 = c2_49696; ({ const Value t103113[] = {add(x_49699, Value((1.05 * num(m3_49701)))), Value((num(y_49700) - (1.9 * num(m3_49701)))), Value((0.26 * num(m3_49701))), Value((1.9 * num(m3_49701)))}; invoke(t103112, NM(214), SITE(67966), t103113, uint32_t(4)); }); });
(void)({ const Value t103114 = c2_49696; invoke(t103114, NM(161), SITE(67967), nullptr, uint32_t(0)); });
(void)({ const Value t103115 = c2_49696; invoke(t103115, NM(163), SITE(67968), nullptr, uint32_t(0)); });
if (less(get(K_49693, NM(332), SITE(67969)), Value(0.8), 0)) {
{
(void)({ const Value t103119 = ({ const Value t103116[] = {({ const Value t103117 = K_49693; ({ const Value t103118[] = {get(L3_49698, NM(274), SITE(67970)), G.WHITE5_538, Value(0.5)}; invoke(t103117, NM(234), SITE(67971), t103118, uint32_t(3)); }); }), Value(0.9)}; call(css12_49697, undefined, t103116, uint32_t(2)); }); set(c2_49696, NM(158), t103119, SITE(67972)); t103119; });
(void)({ const double t103120 = Jmax(1.0, (0.07 * num(m3_49701))); set(c2_49696, NM(162), Value(t103120), SITE(67973)); t103120; });
(void)({ const Value t103121 = c2_49696; invoke(t103121, NM(159), SITE(67974), nullptr, uint32_t(0)); });
(void)({ const Value t103122 = c2_49696; ({ const Value t103123[] = {add(x_49699, Value((1.05 * num(m3_49701)))), Value((num(y_49700) - (1.5 * num(m3_49701))))}; invoke(t103122, NM(166), SITE(67975), t103123, uint32_t(2)); }); });
(void)({ const Value t103124 = c2_49696; ({ const Value t103125[] = {add(x_49699, Value((0.55 * num(m3_49701)))), Value((num(y_49700) - (1.55 * num(m3_49701)))), add(x_49699, Value((0.5 * num(m3_49701)))), Value((num(y_49700) - (0.75 * num(m3_49701))))}; invoke(t103124, NM(212), SITE(67976), t103125, uint32_t(4)); }); });
(void)({ const Value t103126 = c2_49696; invoke(t103126, NM(163), SITE(67977), nullptr, uint32_t(0)); });
}
}
if (less(get(K_49693, NM(332), SITE(67978)), Value(0.4), 0)) {
{
(void)({ const Value t103128 = ({ const Value t103127[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_49702, undefined, t103127, uint32_t(1)); }); set(c2_49696, NM(25), t103128, SITE(67979)); t103128; });
{ double e_49704 = 0.0;
for (; (e_49704 < 5.0); (e_49704 = (e_49704 + 1.0))) {
{
(void)({ const Value t103130 = c2_49696; invoke(t103130, NM(159), SITE(67980), nullptr, uint32_t(0)); });
(void)({ const Value t103131 = c2_49696; ({ const Value t103132[] = {add(x_49699, Value(((0.95 + (Jmod(e_49704, 3.0) * 0.16)) * num(m3_49701)))), Value((num(y_49700) - ((1.95 + (double(i32(e_49704) & i32(1.0)) * 0.1)) * num(m3_49701)))), Value((0.1 * num(m3_49701))), Value(0.0), Value(G.TAU11_537)}; invoke(t103131, NM(175), SITE(67981), t103132, uint32_t(5)); }); });
(void)({ const Value t103133 = c2_49696; invoke(t103133, NM(161), SITE(67982), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// merlons 16316
Value f7475(double a2_50736, double b_50737, double w_50738, Value q2_50739, Value P14_50728, Value T4_50722, double g_50723) { 
{ double e_50740 = 0.0;
for (; (e_50740 <= std::floor(((w_50738 / 2.4) - 0.5))); (e_50740 = (e_50740 + 1.0))) {
(void)({ const Value t106579 = P14_50728; ({ const Value t106580[] = {Value(((a2_50736 + (e_50740 * 2.4)) + 0.2)), Value((b_50737 - 0.1)), Value(1.3), Value(1.5), q2_50739, Value(((num(get(T4_50722, NM(235), SITE(70267))) * g_50723) > 1.2))}; invoke(t106579, NM(82), SITE(70268), t106580, uint32_t(6)); }); });
} }
return undefined;
}
// share 16825
Value w7537(const Call& c) { (void)c;   const Value C5_51126 = c.fn->held_()[0]; const Value sd_51091 = c.fn->held_()[1]; const Value K_51082 = c.fn->held_()[2]; const Value k_51125 = c.fn->held_()[3];  Value X_51127 = c[0]; Value zz_51128 = c[1]; 
return Value(({ Value t107409 = ({ const Value t107405 = C5_51126; ({ const Value t107406[] = {sd_51091, X_51127, zz_51128}; invoke(t107405, NM(60), SITE(70750), t107406, uint32_t(3)); }); }); (num(t107409) * num(({ const Value t107407 = get(K_51082, NM(119), SITE(70751)); ({ const Value t107408[] = {X_51127, Value(function(w7538, "", 1, {k_51125}, 2))}; invoke(t107407, NM(302), SITE(70752), t107408, uint32_t(2)); }); }))); }));
}
// function 17783
Value w7596(const Call& c) { (void)c;   const Value a2_51308 = c.fn->held_()[0]; const Value w_51309 = c.fn->held_()[1]; const Value b_51312 = c.fn->held_()[2]; const Value h4_51313 = c.fn->held_()[3];  Value __51314 = c[0]; Value e_51315 = c[1]; 
return listed({add(a2_51308, Value(((num(w_51309) * num(add(e_51315, Value(0.5)))) / 9.0))), add(b_51312, Value(({ double t107705 = (num(h4_51313) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51315, Value(0.5)))) / 9.0))))); (t107705 * (truthy(double(i32(num(e_51315)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// cyclists 17947
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51400 = c[0]; Value q2_51401 = c[1]; Value T4_51402 = c[2]; 
if (((less(get(get(K_51400, NM(171), SITE(71126)), NM(352), SITE(71127)), Value((-3.0)), 0) || less(get(get(K_51400, NM(120), SITE(71128)), NM(103), SITE(71129)), Value(0.3), 1)) || less(get(get(K_51400, NM(120), SITE(71130)), NM(104), SITE(71131)), Value(3.0), 0))) {
return undefined;
}
Value g_51403 = ({ const Value t107961[] = {K_51400, Value(110.0), Value(4.4), Value((num(({ const Value t107962 = T4_51402; ({ const Value t107963[] = {Value(1.0)}; invoke(t107962, NM(126), SITE(71132), t107963, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107961, uint32_t(4)); });
{ double e_51404 = 0.0;
for (; ({ double t107967 = e_51404; (t107967 < (3.0 + double(i32((num(({ const Value t107965 = T4_51402; ({ const Value t107966[] = {Value(2.0)}; invoke(t107965, NM(126), SITE(71133), t107966, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51404 = (e_51404 + 1.0))) {
(void)({ const Value t107968[] = {K_51400, q2_51401, Value(({ Value t107971 = ({ Value t107969 = get(q2_51401, NM(77), SITE(71134)); add(t107969, get(g_51403, NM(7), SITE(71135))); }); (num(t107971) - (({ Value t107970 = get(g_51403, NM(114), SITE(71136)); (num(t107970) * e_51404); }) * 3.4)); })), get(g_51403, NM(114), SITE(71137)), ({ Value t107972 = get(g_51403, NM(80), SITE(71138)); add(t107972, Value(e_51404)); }), Value(({ double t107973 = e_51404; (t107973 + double(i32(num(get(q2_51401, NM(110), SITE(71139)))) & i32(3.0))); }))}; call(G.cyc_643, undefined, t107968, uint32_t(6)); });
} }
return undefined;
}
// tree 20238
Value w7724(const Call& c) { (void)c;     Value c2_51921 = c[0]; Value a2_51922 = c[1]; Value b_51923 = c[2]; Value y_51924 = c[3]; 
double A3_51925 = (num(a2_51922) - 0.5); Value B12_51926 = add(b_51923, Value(0.45)); double n3_51927 = 7.0; double w_51928 = (num(B12_51926) - A3_51925);
(void)({ const Value t109257 = c2_51921; ({ const Value t109258[] = {B12_51926, add(y_51924, Value(0.1))}; invoke(t109257, NM(166), SITE(71890), t109258, uint32_t(2)); }); });
(void)({ const Value t109259 = c2_51921; ({ const Value t109260[] = {B12_51926, add(y_51924, Value(0.24))}; invoke(t109259, NM(165), SITE(71891), t109260, uint32_t(2)); }); });
{ double i_51929 = 0.0;
for (; (i_51929 < n3_51927); (i_51929 = (i_51929 + 1.0))) {
{
double x_51930 = ({ double t109262 = (num(B12_51926) - 0.12); (t109262 - ((i_51929 * w_51928) / n3_51927)); }); double t_51931 = (0.3 * (1.0 - (i_51929 / n3_51927)));
(void)({ const Value t109263 = c2_51921; ({ const Value t109264[] = {Value(x_51930), add(add(y_51924, Value(0.22)), Value(t_51931))}; invoke(t109263, NM(165), SITE(71892), t109264, uint32_t(2)); }); });
(void)({ const Value t109265 = c2_51921; ({ const Value t109266[] = {Value((x_51930 - ((w_51928 / n3_51927) * 0.5))), add(add(y_51924, Value(0.2)), Value((t_51931 * 0.62)))}; invoke(t109265, NM(165), SITE(71893), t109266, uint32_t(2)); }); });
}
} }
(void)({ const Value t109267 = c2_51921; ({ const Value t109268[] = {Value((A3_51925 - 0.1)), add(y_51924, Value(0.16))}; invoke(t109267, NM(165), SITE(71894), t109268, uint32_t(2)); }); });
(void)({ const Value t109269 = c2_51921; ({ const Value t109270[] = {Value((num(B12_51926) - 0.1)), add(y_51924, Value(0.04))}; invoke(t109269, NM(165), SITE(71895), t109270, uint32_t(2)); }); });
(void)({ const Value t109271 = c2_51921; invoke(t109271, NM(164), SITE(71896), nullptr, uint32_t(0)); });
return Value(true);
}
// function 20995
Value w7760(const Call& c) { (void)c;     Value q2_52054 = c[0]; 
(void)({ const double t109633 = 0.9; set(q2_52054, NM(204), Value(t109633), SITE(72267)); t109633; });
return undefined;
}
// function 21580
Value w7816(const Call& c) { (void)c;   const Value T4_52274 = c.fn->held_()[0];  Value a2_52285 = c[0]; Value b_52286 = c[1]; 
return Value(({ double t110311 = f7813(a2_52285, T4_52274); (t110311 - f7813(b_52286, T4_52274)); }));
}
// function 22033
Value w7857(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_52499 = c.fn->held_()[0]; Box* far7_52500 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52501 = c[0]; Value i_52502 = c[1]; 
if (({ double t110857 = std::fabs((num(get(q2_52501, NM(77), SITE(73593))) - num(s2_52499))); (t110857 > std::fabs((num(get(({ Value t110856 = get(self, NM(183), SITE(73594)); element(t110856, far7_52500->v); }), NM(77), SITE(73595))) - num(s2_52499)))); })) {
(void)(far7_52500->v = i_52502);
}
return undefined;
}
// squat 24878
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53734 = c[0]; 
return made(SHAPE(1369), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114550[] = {Value((num(t_53734) * 0.6))}; call(G.sin2_844, undefined, t114550, uint32_t(1)); }))))});
}
// fan 24909
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114575[] = {Value((num(t_53754) * 13.0))}; call(G.sin2_844, undefined, t114575, uint32_t(1)); })))))}), G.E_858, Value((-0.04)), Value((-0.12))});
}
// fiddle 24928
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53765 = c[0]; 
return made(SHAPE(1379), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114605[] = {Value((num(t_53765) * 8.0))}; call(G.sin2_844, undefined, t114605, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114606[] = {Value((num(t_53765) * 8.0))}; call(G.sin2_844, undefined, t114606, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114607[] = {Value((num(t_53765) * 4.0))}; call(G.sin2_844, undefined, t114607, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114608[] = {Value(0.0), ({ const Value t114609[] = {Value((num(t_53765) * 8.0))}; call(G.sin2_844, undefined, t114609, uint32_t(1)); })}; call(G.max2_847, undefined, t114608, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// function 28685
Value w8213(const Call& c) { (void)c;     Value p_54090 = c[0]; 
return element(p_54090, 0.0);
}
// lin 28986
Value w8221(const Call& c) { (void)c;     Value v_54126 = c[0]; 
(void)(v_54126 = Value((num(v_54126) / 255.0)));
return Value((less(v_54126, Value(0.04045), 2) ? (num(v_54126) / 12.92) : Jpow((num(add(v_54126, Value(0.055))) / 1.055), 2.4)));
}
// function 29211
Value w8253(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54270 = c.fn->held_()[0]; const Value X_54263 = c.fn->held_()[1]; const Value R3_54266 = c.fn->held_()[2];  Value d_54271 = c[0]; 
return Value(({ double t115490 = std::fabs(((({ Value t115489 = get(i_54270, NM(77), SITE(78091)); (num(t115489) - num(get(G.STOP_672, NM(100), SITE(78092)))); }) - num(d_54271)) - num(X_54263))); less(Value(t115490), add(R3_54266, Value(8.0)), 0); }));
}
// spot 29251
Value w8259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54296 = c[0]; Value side7_54297 = c[1]; Value town2_54298 = c[2]; 
return ({ const Value t115539[] = {({ Value t115541 = get(self, NM(796), SITE(78118)); element(t115541, ({ double t115540 = (less(side7_54297, Value(0.0), 1) ? 1.0 : 0.0); (t115540 + (truthy(town2_54298) ? 2.0 : 0.0)); })); }), n3_54296, Value(function(w8260, "", 0, {town2_54298, side7_54297, n3_54296, self}, 2))}; call(G.keep_990, undefined, t115539, uint32_t(3)); });
}
// function 30097
Value w8339(const Call& c) { (void)c;   const Value s2_54530 = c.fn->held_()[0];  Value i_54531 = c[0]; 
return ({ const Value t116265[] = {({ const Value t116266 = s2_54530; ({ const Value t116267[] = {i_54531, add(i_54531, Value(2.0))}; invoke(t116266, NM(211), SITE(78713), t116267, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(78712)), undefined, t116265, uint32_t(2)); });
}
// shop 30438
Value w8358(const Call& c) { (void)c;     Value K_54608 = c[0]; Value i_54609 = c[1]; Value B12_54610 = c[2]; Value T4_54611 = c[3]; 
(void)({ const Value t116518 = B12_54610; ({ const Value t116519[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116520 = T4_54611; ({ const Value t116521[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116520, NM(630), SITE(78843), t116521, uint32_t(1)); }); })}; invoke(t116518, NM(214), SITE(78844), t116519, uint32_t(5)); }); });
(void)({ const Value t116522 = B12_54610; ({ const Value t116523[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116524 = T4_54611; ({ const Value t116525[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116524, NM(630), SITE(78845), t116525, uint32_t(1)); }); })}; invoke(t116522, NM(214), SITE(78846), t116523, uint32_t(5)); }); });
(void)({ const Value t116526 = T4_54611; ({ const Value t116527[] = {B12_54610}; invoke(t116526, NM(419), SITE(78847), t116527, uint32_t(1)); }); });
(void)({ const Value t116528 = B12_54610; ({ const Value t116529[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116530 = T4_54611; ({ const Value t116531[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116530, NM(630), SITE(78848), t116531, uint32_t(1)); }); })}; invoke(t116528, NM(278), SITE(78849), t116529, uint32_t(2)); }); });
for (Walk t116532(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116532.next();) { Value x_54612 = t116532.now();
(void)({ const Value t116533 = B12_54610; ({ const Value t116534[] = {Value((num(x_54612) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116535 = T4_54611; ({ const Value t116536[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116535, NM(630), SITE(78850), t116536, uint32_t(1)); }); })}; invoke(t116533, NM(214), SITE(78851), t116534, uint32_t(5)); }); });
}
(void)({ const Value t116537 = B12_54610; ({ const Value t116538[] = {TX(6714), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116539 = K_54608; ({ const Value t116540[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116539, NM(233), SITE(78852), t116540, uint32_t(2)); }); }), Value(700.0)}; invoke(t116537, NM(37), SITE(78853), t116538, uint32_t(6)); }); });
(void)({ const Value t116541 = B12_54610; ({ const Value t116542[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116543 = T4_54611; ({ const Value t116544[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116543, NM(630), SITE(78854), t116544, uint32_t(1)); }); })}; invoke(t116541, NM(214), SITE(78855), t116542, uint32_t(5)); }); });
return undefined;
}
// function 30549
Value w8384(const Call& c) { (void)c;     Value q2_54687 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54687, 0.0))), TX(100)));
}
// function 31261
static Sleeper g8429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54884 = c.fn->held_()[0]; const Value eat_54885 = c.fn->held_()[1]; Value S37_54886 = c[0]; 
Value c2_54887 = ({ const Value t117532 = S37_54886; ({ const Value t117533[] = {TX(1159), get(S37_54886, NM(7), SITE(79857)), get(S37_54886, NM(108), SITE(79858)), ({ Obj* t117534 = object(2); t117534->put(NM(299), Value(1.6)); copyInto(t117534, get(o_54884, NM(906), SITE(79859))); Value{t117534}; })}; invoke(t117532, NM(925), SITE(79860), t117533, uint32_t(4)); }); }); Value a2_54888 = ({ const Value t117535 = S37_54886; ({ const Value t117536[] = {({ const Value t117537 = get(o_54884, NM(907), SITE(79861)); truthy(t117537) ? t117537 : TX(714); }), TX(12), add(get(S37_54886, NM(108), SITE(79862)), Value(0.12))}; invoke(t117535, NM(918), SITE(79863), t117536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117538 = a2_54888; ({ const Value t117539[] = {Value((num(get(S37_54886, NM(7), SITE(79864))) - 0.3)), add(get(S37_54886, NM(108), SITE(79865)), Value(0.12))}; invoke(t117538, NM(916), SITE(79866), t117539, uint32_t(2)); }); })});
(void)({ const double t117540 = 1.0; set(a2_54888, NM(114), Value(t117540), SITE(79867)); t117540; });
{ double i_54889 = 0.0;
for (; ({ double t117544 = i_54889; less(Value(t117544), ({ const Value t117542 = S37_54886; ({ const Value t117543[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117542, NM(917), SITE(79868), t117543, uint32_t(3)); }); }), 0); }); (i_54889 = (i_54889 + 1.0))) {
{
Value b_54890 = ({ const Value t117545 = S37_54886; ({ const Value t117546[] = {({ const Value t117547 = get(o_54884, NM(908), SITE(79869)); truthy(t117547) ? t117547 : TX(684); }), TX(9)}; invoke(t117545, NM(918), SITE(79870), t117546, uint32_t(2)); }); });
if (truthy(get(o_54884, NM(900), SITE(79871)))) {
(void)({ const Value t117548 = S37_54886; ({ const Value t117549[] = {get(o_54884, NM(900), SITE(79872)), ({ const Value t117550 = get(o_54884, NM(901), SITE(79873)); truthy(t117550) ? t117550 : Value((-24.0)); }), c2_54887}; invoke(t117548, NM(900), SITE(79874), t117549, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117551 = S37_54886; ({ const Value t117552[] = {({ const Value t117553 = b_54890; ({ const Value t117554[] = {add(get(S37_54886, NM(7), SITE(79875)), Value(1.5)), get(S37_54886, NM(108), SITE(79876))}; invoke(t117553, NM(916), SITE(79877), t117554, uint32_t(2)); }); }), ({ const Value t117555 = a2_54888; ({ const Value t117556[] = {({ const Value t117557 = S37_54886; ({ const Value t117558[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117557, NM(917), SITE(79878), t117558, uint32_t(4)); }); }), ({ const Value t117559 = S37_54886; ({ const Value t117560[] = {Value(4.0), Value(8.0)}; invoke(t117559, NM(115), SITE(79879), t117560, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117555, NM(920), SITE(79880), t117556, uint32_t(3)); }); })}; invoke(t117551, NM(270), SITE(79881), t117552, uint32_t(2)); }); })});
(void)({ const double t117561 = (-1.0); set(b_54890, NM(114), Value(t117561), SITE(79882)); t117561; });
(void)(co_await Each{({ const Value t117562 = b_54890; ({ const Value t117563[] = {TX(470), Value(1.4)}; invoke(t117562, NM(920), SITE(79883), t117563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117564 = S37_54886; ({ const Value t117565[] = {({ const Value t117566 = a2_54888; ({ const Value t117567[] = {({ const Value t117568 = get(o_54884, NM(1187), SITE(79884)); truthy(t117568) ? t117568 : TX(180); }), ({ const Value t117569 = S37_54886; ({ const Value t117570[] = {Value(3.0), Value(6.0)}; invoke(t117569, NM(115), SITE(79885), t117570, uint32_t(2)); }); })}; invoke(t117566, NM(920), SITE(79886), t117567, uint32_t(2)); }); }), ({ const Value t117571 = b_54890; ({ const Value t117572[] = {TX(60), ({ const Value t117573 = S37_54886; ({ const Value t117574[] = {Value(3.0), Value(5.0)}; invoke(t117573, NM(115), SITE(79887), t117574, uint32_t(2)); }); })}; invoke(t117571, NM(920), SITE(79888), t117572, uint32_t(2)); }); })}; invoke(t117564, NM(270), SITE(79889), t117565, uint32_t(2)); }); })});
(void)({ const Value t117576 = ({ const Value t117575 = get(o_54884, NM(57), SITE(79890)); truthy(t117575) ? t117575 : TX(832); }); set(b_54890, NM(57), t117576, SITE(79891)); t117576; });
if (truthy(get(o_54884, NM(149), SITE(79892)))) {
(void)({ const Value t117579 = ({ const Value t117577 = S37_54886; ({ const Value t117578[] = {get(o_54884, NM(149), SITE(79893))}; invoke(t117577, NM(917), SITE(79894), t117578, uint32_t(1)); }); }); set(b_54890, NM(149), t117579, SITE(79895)); t117579; });
}
(void)(co_await Each{({ const Value t117580 = b_54890; ({ const Value t117581[] = {({ Value t117584 = get(S37_54886, NM(7), SITE(79896)); add(t117584, ({ const Value t117582 = S37_54886; ({ const Value t117583[] = {Value(2.0), Value(3.0)}; invoke(t117582, NM(115), SITE(79897), t117583, uint32_t(2)); }); })); }), get(S37_54886, NM(108), SITE(79898))}; invoke(t117580, NM(916), SITE(79899), t117581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117585 = b_54890; ({ const Value t117586[] = {eat_54885, ({ const Value t117587 = S37_54886; ({ const Value t117588[] = {Value(6.0), Value(14.0)}; invoke(t117587, NM(115), SITE(79900), t117588, uint32_t(2)); }); })}; invoke(t117585, NM(920), SITE(79901), t117586, uint32_t(2)); }); })});
if (truthy(({ const Value t117589 = S37_54886; ({ const Value t117590[] = {Value(0.35)}; invoke(t117589, NM(221), SITE(79902), t117590, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117591 = b_54890; ({ const Value t117592[] = {TX(816), Value(1.6)}; invoke(t117591, NM(920), SITE(79903), t117592, uint32_t(2)); }); })});
}
(void)({ const Value t117593 = ({ 0.0; undefined; }); set(b_54890, NM(57), t117593, SITE(79904)); t117593; });
(void)({ const Value t117594 = S37_54886; ({ const Value t117595[] = {({ const Value t117596 = b_54890; ({ const Value t117597[] = {Value(1.0)}; invoke(t117596, NM(922), SITE(79905), t117597, uint32_t(1)); }); })}; invoke(t117594, NM(317), SITE(79906), t117595, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117598 = a2_54888; ({ const Value t117599[] = {TX(762), Value(3.0)}; invoke(t117598, NM(920), SITE(79907), t117599, uint32_t(2)); }); })});
(void)({ const bool t117600 = true; set(c2_54887, NM(926), Value(t117600), SITE(79908)); t117600; });
(void)(co_await Each{({ const Value t117601 = a2_54888; ({ const Value t117602[] = {Value((-1.0))}; invoke(t117601, NM(922), SITE(79909), t117602, uint32_t(1)); }); })});
co_return undefined;
}
Value w8429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31321
Value w8435(const Call& c) { (void)c;   const Value more7_54898 = c.fn->held_()[0];   
return ({ const Value t117690 = more7_54898; ({ const Value t117691[] = {Value(function(w8436, "", 1, {}, 2))}; invoke(t117690, NM(304), SITE(79980), t117691, uint32_t(1)); }); });
}
// table3 31358
Value w8439(const Call& c) { (void)c;     Value S37_54915 = c[0]; Value t117757 = c[1]; if (t117757.undef()) t117757 = Value(1.8); Value w_54916 = t117757; 
return ({ const Value t117758 = S37_54915; ({ const Value t117759[] = {(equal(get(get(S37_54915, NM(927), SITE(80028)), NM(56), SITE(80029)), TX(41)) ? TX(663) : ({ const Value t117760 = S37_54915; ({ const Value t117761[] = {TX(6717), TX(663)}; invoke(t117760, NM(917), SITE(80027), t117761, uint32_t(2)); }); })), get(S37_54915, NM(7), SITE(80030)), Value((num(get(S37_54915, NM(108), SITE(80031))) - 0.04)), made(SHAPE(1430), {({ const Value t117762 = S37_54915; ({ const Value t117763[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117762, NM(917), SITE(80032), t117763, uint32_t(3)); }); })})}; invoke(t117758, NM(925), SITE(80033), t117759, uint32_t(4)); }); });
}
// step4 37095
static Sleeper g8587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55362 = c[0]; Value z_55363 = c[1]; 
while (less(({ const Value t120313[] = {Value((num(get(a2_55362, NM(108), SITE(81873))) - num(z_55363)))}; call(G.abs7_1162, undefined, t120313, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55364 = ({ const Value t120314[] = {({ const Value t120315[] = {Value((num(get(a2_55362, NM(108), SITE(81874))) - num(z_55363)))}; call(G.abs7_1162, undefined, t120315, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1160, undefined, t120314, uint32_t(2)); });
(void)({ const Value t120316 = a2_55362; const Value t120318 = get(t120316, NM(108), SITE(81875)); const Value t120319 = add(t120318, Value((Jsign((num(z_55363) - num(get(a2_55362, NM(108), SITE(81876))))) * num(q2_55364)))); set(t120316, NM(108), t120319, SITE(81877)); t120319; });
(void)({ const Value t120320 = a2_55362; ({ const Value t120321[] = {q2_55364, Value(0.9)}; invoke(t120320, NM(1719), SITE(81878), t120321, uint32_t(2)); }); });
}
}
(void)({ const Value t120322 = a2_55362; invoke(t120322, NM(523), SITE(81879), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 37354
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55446 = get(get(self, NM(937), SITE(82146)), NM(78), SITE(82147));
return ((equal(L3_55446, TX(34)) || equal(L3_55446, TX(33))) ? ({ const Value t120647 = self; ({ const Value t120648[] = {TX(672), made(SHAPE(1449), {TX(6754), (equal(L3_55446, TX(34)) ? TX(6755) : TX(6751)), Value((equal(L3_55446, TX(34)) ? 5.0 : 2.0)), TX(6756), TX(6757), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120647, NM(907), SITE(82148), t120648, uint32_t(2)); }); }) : ({ const Value t120649 = self; ({ const Value t120650[] = {TX(672), made(SHAPE(1450), {(equal(L3_55446, TX(70)) ? TX(6758) : (equal(L3_55446, TX(653)) ? TX(6759) : TX(6760))), (equal(L3_55446, TX(70)) ? TX(6761) : TX(6762)), Value(1.0), TX(6763), TX(6764), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120649, NM(907), SITE(82149), t120650, uint32_t(2)); }); }));
}
// play 37688
Value w8657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55591 = c[0]; Value spot6_55592 = c[1]; 
Value S37_55593 = ({ const Value t121170[] = {self, p_55591, spot6_55592}; construct(G.Scene_1176, t121170, uint32_t(3)); });
(void)({ const Value t121171 = self; ({ const Value t121172[] = {S37_55593, ({ const Value t121173 = p_55591; ({ const Value t121174[] = {S37_55593}; invoke(t121173, NM(888), SITE(82641), t121174, uint32_t(1)); }); })}; invoke(t121171, NM(336), SITE(82642), t121172, uint32_t(2)); }); });
return S37_55593;
}
// step 39771
Value w8859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123367 = c[0]; needObject(t123367); Value s2_56622 = get(t123367, NM(77), SITE(84259)); Value v_56623 = get(t123367, NM(167), SITE(84260)); Value time_56624 = get(t123367, NM(123), SITE(84261)); Value t123368 = get(t123367, NM(58), SITE(84262)); if (t123368.undef()) t123368 = Value(4.6); Value len2_56625 = t123368; Value t123369 = get(t123367, NM(203), SITE(84263)); if (t123369.undef()) t123369 = Value(0.0); Value dark5_56626 = t123369; Value here3_56627 = get(t123367, NM(120), SITE(84264)); Value doy_56628 = get(t123367, NM(333), SITE(84265)); Value t123370 = get(t123367, NM(1389), SITE(84266)); if (t123370.undef()) t123370 = Value(array()); Value cars6_56629 = t123370; Value t123371 = get(t123367, NM(1332), SITE(84267)); if (t123371.undef()) t123371 = Value((-99.0)); Value alarm_56630 = t123371; Value t123372 = get(t123367, NM(479), SITE(84268)); if (t123372.undef()) t123372 = Value(false); Value over21_56631 = t123372; 
(void)({ const Value t123373 = over21_56631; set(self, NM(479), t123373, SITE(84269)); t123373; });
Value dt_56632 = (looseEqual(get(self, NM(122), SITE(84271)), null) ? Value(0.0) : ({ const Value t123374[] = {Value((num(time_56624) - num(get(self, NM(122), SITE(84270))))), Value(0.0), Value(0.25)}; call(G.clamp4_220, undefined, t123374, uint32_t(3)); })); bool jump_56633 = (looseEqual(get(self, NM(122), SITE(84272)), null) || (std::fabs((num(s2_56622) - num(get(self, NM(77), SITE(84273))))) > 400.0));
(void)({ const Value t123375 = time_56624; set(self, NM(122), t123375, SITE(84274)); t123375; });
(void)({ const Value t123376 = s2_56622; set(self, NM(77), t123376, SITE(84275)); t123376; });
(void)({ const Value t123377 = v_56623; set(self, NM(167), t123377, SITE(84276)); t123377; });
(void)({ const Value t123378 = dark5_56626; set(self, NM(203), t123378, SITE(84277)); t123378; });
(void)({ const Value t123379 = here3_56627; set(self, NM(120), t123379, SITE(84278)); t123379; });
(void)({ const Value t123380 = doy_56628; set(self, NM(333), t123380, SITE(84279)); t123380; });
if (!truthy(get(get(get(self, NM(4), SITE(84280)), NM(78), SITE(84281)), NM(2725), SITE(84282)))) {
return undefined;
}
Value R3_56634 = get(self, NM(198), SITE(84283)); double a2_56635 = std::floor(({ double t123381 = (num(s2_56622) - 900.0); (t123381 / G.CELL6_1209); })); double b_56636 = std::floor(({ Value t123382 = add(s2_56622, R3_56634); (num(t123382) / G.CELL6_1209); }));
{ double n3_56637 = a2_56635;
for (; (n3_56637 <= b_56636); (n3_56637 = (n3_56637 + 1.0))) {
{
Value p_56638 = ({ const Value t123384 = self; ({ const Value t123385[] = {Value(n3_56637)}; invoke(t123384, NM(824), SITE(84284), t123385, uint32_t(1)); }); });
if (truthy(({ const Value t123391 = ({ const bool t123388 = !truthy(p_56638); t123388 ? Value(t123388) : ({ const Value t123386 = get(self, NM(787), SITE(84285)); ({ const Value t123387[] = {Value(n3_56637)}; invoke(t123386, NM(57), SITE(84286), t123387, uint32_t(1)); }); }); }); truthy(t123391) ? t123391 : ({ const Value t123389 = get(self, NM(858), SITE(84287)); ({ const Value t123390[] = {Value(n3_56637)}; invoke(t123389, NM(57), SITE(84288), t123390, uint32_t(1)); }); }); }))) {
continue;
}
double d_56639 = (num(get(p_56638, NM(77), SITE(84289))) - num(s2_56622));
if ((less(Value(d_56639), R3_56634, 1) || ((d_56639 < (-60.0)) && !jump_56633))) {
continue;
}
if ((d_56639 < Jmin(400.0, (num(R3_56634) * 0.6)))) {
{
(void)({ const Value t123392 = get(self, NM(858), SITE(84290)); ({ const Value t123393[] = {Value(n3_56637), Value(1.0)}; invoke(t123392, NM(179), SITE(84291), t123393, uint32_t(2)); }); });
continue;
}
}
Value g_56640 = ({ const Value t123394 = self; ({ const Value t123395[] = {p_56638}; invoke(t123394, NM(1186), SITE(84292), t123395, uint32_t(1)); }); });
if (truthy(g_56640)) {
(void)({ const Value t123396 = get(self, NM(787), SITE(84293)); ({ const Value t123397[] = {Value(n3_56637), g_56640}; invoke(t123396, NM(179), SITE(84294), t123397, uint32_t(2)); }); });
} else {
(void)({ const Value t123398 = get(self, NM(858), SITE(84295)); ({ const Value t123399[] = {Value(n3_56637), Value(1.0)}; invoke(t123398, NM(179), SITE(84296), t123399, uint32_t(2)); }); });
}
}
} }
for (Walk t123400(({ const Value t123401 = get(self, NM(858), SITE(84297)); invoke(t123401, NM(442), SITE(84298), nullptr, uint32_t(0)); })); t123400.next();) { Value n3_56641 = t123400.now();
if (({ double t123403 = std::fabs((({ Value t123402 = add(n3_56641, Value(0.5)); (num(t123402) * G.CELL6_1209); }) - num(s2_56622))); (t123403 > (G.CELL6_1209 * 1.5)); })) {
(void)({ const Value t123404 = get(self, NM(858), SITE(84299)); ({ const Value t123405[] = {n3_56641}; invoke(t123404, NM(496), SITE(84300), t123405, uint32_t(1)); }); });
}
}
for (Walk t123406(get(self, NM(787), SITE(84301))); t123406.next();) { const Value t123407 = listOf(t123406.now()); Value n3_56642 = element(t123407, 0.0); Value g_56643 = element(t123407, 1.0);
{
if (({ double t123408 = std::fabs((num(get(g_56643, NM(77), SITE(84302))) - num(s2_56622))); less(Value(t123408), add(R3_56634, Value(900.0)), 1); })) {
{
(void)({ const Value t123409 = get(self, NM(787), SITE(84303)); ({ const Value t123410[] = {n3_56642}; invoke(t123409, NM(496), SITE(84304), t123410, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123411 = self; ({ const Value t123412[] = {g_56643, dt_56632, s2_56622, v_56623, len2_56625, cars6_56629, Value(((num(time_56624) - num(alarm_56630)) < 4.0))}; invoke(t123411, NM(1444), SITE(84305), t123412, uint32_t(7)); }); });
}
}
return undefined;
}
// pieces 39906
Value w8870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56706 = c[0]; 
Value out10_56707 = Value(array());
for (Walk t123564(({ const Value t123565 = get(self, NM(787), SITE(84481)); invoke(t123565, NM(1294), SITE(84482), nullptr, uint32_t(0)); })); t123564.next();) { Value g_56708 = t123564.now();
{
double X_56709 = ({ Value t123566 = get(g_56708, NM(77), SITE(84483)); (num(t123566) - G.SIGN2_1212); });
if ((std::fabs((X_56709 - num(get(K_56706, NM(77), SITE(84484))))) < 80.0)) {
(void)({ const Value t123567 = out10_56707; ({ const Value t123568[] = {listed({Value(36.9), Value(function(w8871, "", 0, {K_56706, Value(X_56709), g_56708}, 2))})}; invoke(t123567, NM(2), SITE(84485), t123568, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123569 = get(g_56708, NM(77), SITE(84486)); (num(t123569) - num(get(K_56706, NM(77), SITE(84487)))); })) > 90.0)) {
continue;
}
const Value t123570 = g_56708; needObject(t123570); Value T4_56710 = get(t123570, NM(986), SITE(84488));
for (Walk t123571(get(g_56708, NM(183), SITE(84489))); t123571.next();) { Value q2_56712 = t123571.now();
{
Value p_56713 = f1516(g_56708, q2_56712, K_56706);
if (truthy(p_56713)) {
(void)({ const Value t123572 = out10_56707; ({ const Value t123573[] = {listed({get(q2_56712, NM(108), SITE(84490)), Value(function(w8872, "", 0, {K_56706, p_56713, q2_56712}, 2))})}; invoke(t123572, NM(2), SITE(84491), t123573, uint32_t(1)); }); });
}
}
}
double up6_56711 = (truthy(get(g_56708, NM(1656), SITE(84495))) ? (1.0 - num(({ const Value t123574 = get(K_56706, NM(171), SITE(84492)); ({ const Value t123575[] = {({ const Value t123576[] = {Value(double(i32(num(get(g_56708, NM(77), SITE(84493)))) | i32(0.0))), Value(771.0)}; call(G.hash_224, undefined, t123576, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123574, NM(101), SITE(84494), t123575, uint32_t(4)); }); }))) : 0.0);
if ((up6_56711 > 0.01)) {
{
Value m3_56714 = get(g_56708, NM(1656), SITE(84496));
(void)({ const Value t123577 = out10_56707; ({ const Value t123578[] = {listed({get(m3_56714, NM(108), SITE(84497)), Value(function(w8873, "", 0, {K_56706, Value(up6_56711), m3_56714}, 2))})}; invoke(t123577, NM(2), SITE(84498), t123578, uint32_t(1)); }); });
}
}
}
}
return out10_56707;
}
// lamp2 41133
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56792 = c[0]; Value dim12_56793 = c[1]; 
double up6_56794 = ({ double t123717 = std::sin(({ Value t123716 = ({ const Value t123715[] = {add(f3_56792, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1232, undefined, t123715, uint32_t(3)); }); (num(t123716) * G.RAD3_1231); })); (t123717 / std::sin((48.0 * G.RAD3_1231))); }); Value seen2_56795 = ({ const Value t123718[] = {Value((2.0 * num(f3_56792)))}; call(G.round3_1237, undefined, t123718, uint32_t(1)); }); double coat3_56796 = ({ double t123721 = (0.05 + (0.15 * num(({ const Value t123719[] = {Value(5.0), Value(14.0), f3_56792}; call(G.soft2_1233, undefined, t123719, uint32_t(3)); })))); (t123721 + (0.3 * Jpow(std::sin(({ double t123720 = Jmax(0.0, (num(f3_56792) - 3.0)); (t123720 * G.RAD3_1231); })), 2.0))); });
return listed({({ const Value t123722[] = {Value(({ double t123724 = (coat3_56796 * num(seen2_56795)); (t123724 + (0.08 * num(({ const Value t123723[] = {Value(20.0), Value(70.0), f3_56792}; call(G.soft2_1233, undefined, t123723, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1232, undefined, t123722, uint32_t(3)); }), ({ const Value t123725[] = {Value(({ double t123729 = ((up6_56794 < 1.0) ? (((1.0 - up6_56794) * 0.82) * num(dim12_56793)) : 0.0); (t123729 + ({ double t123728 = (0.1 * (1.0 - num(({ const Value t123726[] = {Value(0.03), Value(0.3), seen2_56795}; call(G.soft2_1233, undefined, t123726, uint32_t(3)); })))); (t123728 * num(({ const Value t123727[] = {Value((-24.0)), Value((-4.0)), f3_56792}; call(G.soft2_1233, undefined, t123727, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1232, undefined, t123725, uint32_t(3)); })});
}
// draw 41304
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value x_56824 = c[0]; Value w_56825 = c[1]; Value h4_56826 = c[2]; Value r_56827 = c[3]; 
(void)({ const Value t123759 = TX(6841); set(x_56824, NM(25), t123759, SITE(84596)); t123759; });
(void)({ const Value t123760 = x_56824; ({ const Value t123761[] = {Value(0.0), Value(0.0), w_56825, h4_56826}; invoke(t123760, NM(44), SITE(84597), t123761, uint32_t(4)); }); });
(void)({ const Value t123762[] = {x_56824, w_56825, h4_56826, r_56827, listed({TX(6842), TX(6843), TX(6844), TX(6845)}), Value(26.0), Value(0.35)}; call(G.cloudy_1257, undefined, t123762, uint32_t(7)); });
{ double i_56828 = 0.0;
for (; (i_56828 < 150.0); (i_56828 = (i_56828 + 1.0))) {
{
Value t_56829 = call(r_56827, undefined, nullptr, uint32_t(0)); double X_56830 = (num(w_56825) * num(t_56829)); double Y_56831 = ({ double t123766 = (num(h4_56826) * (0.62 - (0.3 * num(t_56829)))); (t123766 + ({ double t123765 = ({ double t123764 = (num(h4_56826) * 0.3); (t123764 * (num(call(r_56827, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123765 * num(call(r_56827, undefined, nullptr, uint32_t(0)))); })); }); double R3_56832 = (num(h4_56826) * (0.05 + (0.16 * num(call(r_56827, undefined, nullptr, uint32_t(0)))))); Value g_56833 = ({ const Value t123767 = x_56824; ({ const Value t123768[] = {Value(X_56830), Value(Y_56831), Value(0.0), Value(X_56830), Value(Y_56831), Value(R3_56832)}; invoke(t123767, NM(42), SITE(84598), t123768, uint32_t(6)); }); });
(void)({ const Value t123769 = g_56833; ({ const Value t123770[] = {Value(0.0), TX(6846)}; invoke(t123769, NM(43), SITE(84599), t123770, uint32_t(2)); }); });
(void)({ const Value t123771 = g_56833; ({ const Value t123772[] = {Value(1.0), TX(6847)}; invoke(t123771, NM(43), SITE(84600), t123772, uint32_t(2)); }); });
(void)({ const Value t123773 = g_56833; set(x_56824, NM(25), t123773, SITE(84601)); t123773; });
(void)({ const Value t123774 = x_56824; ({ const Value t123775[] = {Value((X_56830 - R3_56832)), Value((Y_56831 - R3_56832)), Value((2.0 * R3_56832)), Value((2.0 * R3_56832))}; invoke(t123774, NM(44), SITE(84602), t123775, uint32_t(4)); }); });
}
} }
{ double i_56834 = 0.0;
for (; (i_56834 < 520.0); (i_56834 = (i_56834 + 1.0))) {
{
(void)({ const double t123777 = (0.3 + (0.7 * num(call(r_56827, undefined, nullptr, uint32_t(0))))); set(x_56824, NM(45), Value(t123777), SITE(84603)); t123777; });
(void)({ const Value t123779 = ({ Value t123778 = listed({TX(265), TX(6848), TX(6849)}); element(t123778, Jmod(i_56834, 3.0)); }); set(x_56824, NM(25), t123779, SITE(84604)); t123779; });
double s2_56835 = ((Jpow(num(call(r_56827, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123780 = x_56824; invoke(t123780, NM(159), SITE(84605), nullptr, uint32_t(0)); });
(void)({ const Value t123781 = x_56824; ({ const Value t123782[] = {Value((num(call(r_56827, undefined, nullptr, uint32_t(0))) * num(w_56825))), Value((num(call(r_56827, undefined, nullptr, uint32_t(0))) * num(h4_56826))), Value(s2_56835), Value(0.0), Value(7.0)}; invoke(t123781, NM(175), SITE(84606), t123782, uint32_t(5)); }); });
(void)({ const Value t123783 = x_56824; invoke(t123783, NM(161), SITE(84607), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123784 = 1.0; set(x_56824, NM(45), Value(t123784), SITE(84608)); t123784; });
return undefined;
}
// draw 41374
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56878 = c[0]; Value w_56879 = c[1]; Value h4_56880 = c[2]; Value r_56881 = c[3]; 
Value g_56882 = ({ const Value t123849 = x_56878; ({ const Value t123850[] = {Value(0.0), Value(0.0), Value(0.0), h4_56880}; invoke(t123849, NM(265), SITE(84641), t123850, uint32_t(4)); }); });
(void)({ const Value t123851 = listed({listed({TX(6863), Value(0.0)}), listed({TX(6864), Value(0.35)}), listed({TX(6865), Value(0.6)}), listed({TX(5914), Value(0.8)}), listed({TX(6866), Value(1.0)})}); ({ const Value t123852[] = {Value(function(w8907, "", 1, {g_56882}, 2))}; invoke(t123851, NM(21), SITE(84642), t123852, uint32_t(1)); }); });
(void)({ const Value t123853 = g_56882; set(x_56878, NM(25), t123853, SITE(84643)); t123853; });
(void)({ const Value t123854 = x_56878; ({ const Value t123855[] = {Value(0.0), Value(0.0), w_56879, h4_56880}; invoke(t123854, NM(44), SITE(84644), t123855, uint32_t(4)); }); });
(void)({ const Value t123856[] = {x_56878, w_56879, h4_56880, Value(0.82), Value(0.1), TX(6867), r_56881}; call(G.hills_1256, undefined, t123856, uint32_t(7)); });
(void)({ const Value t123857[] = {x_56878, w_56879, h4_56880, Value(0.92), Value(0.08), TX(6868), r_56881}; call(G.hills_1256, undefined, t123857, uint32_t(7)); });
return undefined;
}
// HAT 44583
Value w8954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124261 = G.hat_1302; if (t124261.none()) { t124261 = ({ const Value t124262[] = {TX(6910)}; call(G.make3_1296, undefined, t124262, uint32_t(1)); }); G.hat_1302 = t124261; } t124261; });
}
// mesh 46106
Value w9016(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1578;
}
// engine 46146
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6150;
}
// gearbox 46150
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1514;
}
// hub 46154
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1505;
}
// keep 46255
Value w9096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57244 = c[0]; Value k_57245 = c[1]; Value f3_57246 = c[2]; Value most_57247 = c[3]; 
Value v_57248 = ({ const Value t124625 = m3_57244; ({ const Value t124626[] = {k_57245}; invoke(t124625, NM(176), SITE(85061), t124626, uint32_t(1)); }); });
if (({ Value t124627 = v_57248; equal(t124627, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57244, NM(177), SITE(85062)), most_57247, 1)) {
(void)({ const Value t124628 = m3_57244; invoke(t124628, NM(178), SITE(85063), nullptr, uint32_t(0)); });
}
(void)({ const Value t124629 = m3_57244; ({ const Value t124630[] = {k_57245, (v_57248 = call(f3_57246, undefined, nullptr, uint32_t(0)))}; invoke(t124629, NM(179), SITE(85064), t124630, uint32_t(2)); }); });
}
}
return v_57248;
}
// function 46389
Value w9140(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57407 = c.fn->held_()[0]; const Value j_57355 = c.fn->held_()[1]; Box* i_57411 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57412 = c[0]; 
return ({ const Value t124971[] = {get(self, NM(106), SITE(85276)), add(Value(({ double t124972 = (G.SALT_1340 + 100.0); (t124972 + (num(e_57407) * 12.0)); })), q2_57412), j_57355, i_57411->v}; call(G.hash_224, undefined, t124971, uint32_t(4)); });
}
// function 47143
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58013 = c.fn->held_()[0]; const Value ph_58011 = c.fn->held_()[1]; const double d_58015 = num(c.fn->held_()[2]);  Value x_58019 = c[0]; Value y_58020 = c[1]; 
double a2_58021 = 0.0;
Value m3_58022 = ({ const Value t125920[] = {({ double t125921 = (num(x_58019) * 0.8); add(Value(t125921), element(element(l_58013, 0.0), 5.0)); }), Value(({ double t125922 = (num(y_58020) * 0.8); (t125922 + (num(ph_58011) * 0.012)); }))}; call(G.fb_1376, undefined, t125920, uint32_t(2)); }); Value m22_58023 = ({ const Value t125923[] = {Value((num(x_58019) * 1.9)), ({ double t125924 = (num(y_58020) * 1.9); add(Value(t125924), element(element(l_58013, 0.0), 5.0)); })}; call(G.fb_1376, undefined, t125923, uint32_t(2)); });
for (Walk t125925(l_58013); t125925.next();) { const Value t125926 = listOf(t125925.now()); Value hx7_58024 = element(t125926, 0.0); Value hy2_58025 = element(t125926, 1.0); Value L3_58026 = element(t125926, 2.0); Value drop3_58027 = element(t125926, 3.0); Value w_58028 = element(t125926, 4.0); Value s2_58029 = element(t125926, 5.0); Value k_58030 = element(t125926, 6.0);
{
double t_58031 = (((num(x_58019) - num(hx7_58024)) * d_58015) / num(L3_58026));
if (((t_58031 < (-0.16)) || (t_58031 > 1.05))) {
continue;
}
double p_58032 = Jmax(0.0, t_58031); double yc_58033 = ({ double t125927 = (num(hy2_58025) - ((num(drop3_58027) * (1.0 - std::exp(((-1.7) * p_58032)))) / 0.82)); (t125927 + ((t_58031 < 0.1) ? (((((0.5 * (0.1 - t_58031)) * (0.1 - t_58031)) * 8.0) * num(w_58028)) * 6.0) : 0.0)); }); double W_2_58034 = (num(w_58028) * ((1.0 - (0.1 * p_58032)) + ((0.9 * p_58032) * p_58032))); double v_58035 = (({ double t125928 = (num(y_58020) - yc_58033); (t125928 + (0.03 * num(m3_58022))); }) / W_2_58034);
if (((v_58035 < (-2.6)) || (v_58035 > 3.4))) {
continue;
}
Value th2_58036 = ({ const Value t125929[] = {add(Value((t_58031 * 0.13)), s2_58029), Value((({ double t125930 = ((v_58035 * 0.17) + (0.05 * num(m22_58023))); (t125930 + (num(s2_58029) * 0.713)); }) + 0.31))}; call(G.fb_1376, undefined, t125929, uint32_t(2)); }); double tuft3_58037 = std::exp((-Jpow(((t_58031 - 0.02) / 0.11), 2.0))); Value up6_58038 = ((v_58035 > 0.0) ? ({ const Value t125931[] = {Value(0.85), Value(0.3), Value(tuft3_58037)}; call(G.mix3_221, undefined, t125931, uint32_t(3)); }) : Value(1.5)); double e_58039 = ({ double t125935 = ({ double t125933 = std::exp((((-v_58035) * v_58035) * num(up6_58038))); (t125933 * num(({ const Value t125932[] = {Value(t_58031), Value((-0.16)), Value(0.03)}; call(G.ease_223, undefined, t125932, uint32_t(3)); }))); }); (t125935 * (1.0 - num(({ const Value t125934[] = {Value((t_58031 + (0.2 * num(m3_58022)))), Value(0.42), Value(1.02)}; call(G.ease_223, undefined, t125934, uint32_t(3)); })))); });
(void)(a2_58021 = ({ double t125939 = a2_58021; (t125939 + ({ double t125938 = (num(k_58030) * e_58039); (t125938 * num(({ const Value t125936[] = {Value(({ double t125937 = (0.4 + (1.25 * num(th2_58036))); (t125937 + ((1.1 * tuft3_58037) * num(add(Value(0.7), m22_58023)))); }))}; call(G.clamp4_220, undefined, t125936, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * a2_58021)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// blend_ 47894
Value w9270(const Call& c) { (void)c;   const Value world_58332 = c.fn->held_()[0]; const Value s2_58333 = c.fn->held_()[1];  Value k_58341 = c[0]; 
return ({ const Value t126355 = world_58332; ({ const Value t126356[] = {s2_58333, Value(function(w9271, "", 1, {k_58341}, 2))}; invoke(t126355, NM(302), SITE(85571), t126356, uint32_t(2)); }); });
}
// tick 49923
Value w9396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58991 = c[0]; Value here3_58992 = c[1]; 
(void)({ const Value t128803 = ({ Value t128802 = ({ const Value t128799 = get(self, NM(1753), SITE(87729)); truthy(t128799) ? t128799 : Value(0.0); }); add(t128802, Value((num(dt_58991) * num(({ const Value t128800[] = {Value(0.45), Value(1.35), ({ const Value t128801[] = {get(here3_58992, NM(103), SITE(87730)), Value(0.1), Value(0.85)}; call(G.ease_223, undefined, t128801, uint32_t(3)); })}; call(G.mix3_221, undefined, t128800, uint32_t(3)); }))))); }); set(self, NM(1753), t128803, SITE(87731)); t128803; });
return undefined;
}
// function 50083
Value w9415(const Call& c) { (void)c;   const Value c2_59050 = c.fn->held_()[0];  Value p_59122 = c[0]; Value i_59123 = c[1]; 
return ({ const Value t129139 = c2_59050; const Value t129140 = element(t129139, (truthy(i_59123) ? TX(102) : TX(103))); ({ const Value t129141[] = {element(p_59122, 0.0), element(p_59122, 1.0)}; call(t129140, t129139, t129141, uint32_t(2)); }); });
}
// function 51768
Value w9565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60317 = c.fn->held_()[0]; const Value f3_60318 = c.fn->held_()[1]; const Value d_60319 = c.fn->held_()[2]; const Value w_60320 = c.fn->held_()[3];  Value p2_60325 = c[0]; 
return ({ const Value t131524[] = {p2_60325, s2_60317, f3_60318, d_60319, w_60320}; call(G.head2_1544, undefined, t131524, uint32_t(5)); });
}
// constructor 52732
Value w9655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132024 = Value(array()); set(self, NM(183), t132024, SITE(90078)); t132024; });
(void)({ const Value t132025 = null; set(self, NM(122), t132025, SITE(90079)); t132025; });
(void)({ const Value t132026 = construct(global(NM(396), SITE(90080)), nullptr, uint32_t(0)); set(self, NM(2742), t132026, SITE(90081)); t132026; });
(void)({ const double t132027 = 0.0; set(self, NM(115), Value(t132027), SITE(90082)); t132027; });
(void)({ const Value t132029 = ({ const Value t132028[] = {Value(5370791.0)}; call(G.dice4_1597, undefined, t132028, uint32_t(1)); }); set(self, NM(1267), t132029, SITE(90083)); t132029; });
return self;
}
// function 53601
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value r_60863 = c[0]; 
Value o_60864 = Value(array());
{ double i_60865 = 1.0;
for (; ({ double t132550 = i_60865; less(Value(t132550), lengthOf(r_60863, SITE(90422)), 0); }); (void)(i_60865 = (i_60865 + 3.0))) {
(void)({ const Value t132551 = o_60864; ({ const Value t132552[] = {element(r_60863, i_60865), Value(({ Value t132554 = element(r_60863, (i_60865 + 1.0)); (num(t132554) * std::cos(({ Value t132553 = element(r_60863, (i_60865 + 2.0)); (num(t132553) * G.RAD6_1628); }))); })), Value(({ Value t132556 = element(r_60863, (i_60865 + 1.0)); (num(t132556) * std::sin(({ Value t132555 = element(r_60863, (i_60865 + 2.0)); (num(t132555) * G.RAD6_1628); }))); }))}; invoke(t132551, NM(2), SITE(90423), t132552, uint32_t(3)); }); });
} }
return o_60864;
}
// draw 54134
Value w9730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60947 = c[0]; Value key7_60948 = c[1]; Value x_60949 = c[2]; Value y_60950 = c[3]; Value m3_60951 = c[4]; Value box10_60952 = c[5]; Value turn5_60953 = c[6]; Value paint4_60954 = c[7]; Value again3_60955 = c[8]; Value t132750 = c[9]; if (t132750.undef()) t132750 = Value(1000000000.0); Value high4_60956 = t132750; 
if (truthy(({ const Value t132753 = ({ const Value t132751 = get(self, NM(2042), SITE(90553)); ({ const Value t132752[] = {key7_60948}; invoke(t132751, NM(57), SITE(90554), t132752, uint32_t(1)); }); }); truthy(t132753) ? t132753 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60954, undefined, nullptr, uint32_t(0));
}
Value e_60957 = ({ const Value t132754 = get(self, NM(235), SITE(90555)); ({ const Value t132755[] = {key7_60948}; invoke(t132754, NM(176), SITE(90556), t132755, uint32_t(1)); }); });
if (truthy(({ const Value t132757 = e_60957; !truthy(t132757) ? t132757 : Value(({ Value t132756 = get(get(e_60957, NM(324), SITE(90557)), NM(283), SITE(90558)); !equal(t132756, (equal(get(c2_60947, NM(312), SITE(90560)), Value(true)) ? get(c2_60947, NM(283), SITE(90559)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132758 = self; ({ const Value t132759[] = {key7_60948, e_60957}; invoke(t132758, NM(911), SITE(90561), t132759, uint32_t(2)); }); });
(void)(e_60957 = null);
}
}
if (truthy(e_60957)) {
{
(void)({ Value t132761 = e_60957; ({ const Value t132760 = get(self, NM(115), SITE(90562)); set(t132761, NM(2872), t132760, SITE(90563)); t132760; }); });
(void)({ const Value t132762 = m3_60951; set(e_60957, NM(2953), t132762, SITE(90564)); t132762; });
if ((({ Value t132763 = get(e_60957, NM(632), SITE(90565)); less(t132763, element(box10_60952, 1.0), 0); }) && less(get(e_60957, NM(632), SITE(90566)), high4_60956, 0))) {
{
(void)({ const Value t132764 = self; ({ const Value t132765[] = {key7_60948, e_60957}; invoke(t132764, NM(911), SITE(90567), t132765, uint32_t(2)); }); });
(void)(e_60957 = null);
}
}
}
}
if (!truthy(e_60957)) {
{
Value d_60959 = get(self, NM(217), SITE(90568)); double up6_60960 = ({ Value t132766 = element(box10_60952, 1.0); Jmin(num(t132766), num(add(high4_60956, Value((60.0 / num(m3_60951)))))); }); double ox_60961 = (std::ceil((((-num(element(box10_60952, 0.0))) * num(m3_60951)) * num(d_60959))) + 3.0); double oy_60962 = (std::ceil(((up6_60960 * num(m3_60951)) * num(d_60959))) + 3.0); double W8_60963 = ((ox_60961 + std::ceil(((num(element(box10_60952, 2.0)) * num(m3_60951)) * num(d_60959)))) + 3.0); double H6_60964 = ((oy_60962 + std::ceil(((num(element(box10_60952, 3.0)) * num(m3_60951)) * num(d_60959)))) + 3.0);
if ((((!((W8_60963 > 0.0) && (H6_60964 > 0.0)) || ((W8_60963 * H6_60964) > G.BIG3_1683)) || less(get(self, NM(12), SITE(90569)), Value(0.0), 2)) || ({ Value t132767 = add(get(self, NM(2951), SITE(90570)), Value(((W8_60963 * H6_60964) * 4.0))); less(t132767, Value(G.MOST8_1682), 1); }))) {
return call(paint4_60954, undefined, nullptr, uint32_t(0));
}
Value el2_60965 = (equal(get(c2_60947, NM(312), SITE(90575)), Value(true)) ? ({ const Value t132768 = get(c2_60947, NM(283), SITE(90571)); ({ const Value t132769[] = {Value(W8_60963), Value(H6_60964)}; invoke(t132768, NM(1164), SITE(90572), t132769, uint32_t(2)); }); }) : ({ const Value t132770 = global(NM(5), SITE(90573)); ({ const Value t132771[] = {TX(18)}; invoke(t132770, NM(39), SITE(90574), t132771, uint32_t(1)); }); }));
(void)({ const double t132772 = W8_60963; set(el2_60965, NM(27), Value(t132772), SITE(90576)); t132772; });
(void)({ const double t132773 = H6_60964; set(el2_60965, NM(40), Value(t132773), SITE(90577)); t132773; });
Value X_60966 = ({ const Value t132774 = el2_60965; ({ const Value t132775[] = {TX(19)}; invoke(t132774, NM(41), SITE(90578), t132775, uint32_t(1)); }); });
if (!truthy(X_60966)) {
return call(paint4_60954, undefined, nullptr, uint32_t(0));
}
(void)(e_60957 = made(SHAPE(1571), {el2_60965, X_60966, Value(up6_60960), Value(W8_60963), Value(H6_60964), Value(ox_60961), Value(oy_60962), m3_60951, m3_60951, m3_60951, null, null, get(self, NM(115), SITE(90579))}));
if (truthy(({ const Value t132776 = self; ({ const Value t132777[] = {e_60957, x_60949, y_60950, turn5_60953, paint4_60954}; invoke(t132776, NM(161), SITE(90580), t132777, uint32_t(5)); }); }))) {
{
(void)({ const Value t132778 = get(self, NM(2042), SITE(90581)); ({ const Value t132779[] = {key7_60948}; invoke(t132778, NM(232), SITE(90582), t132779, uint32_t(1)); }); });
(void)({ const double t132781 = ({ const double t132780 = 0.0; set(el2_60965, NM(40), Value(t132780), SITE(90583)); t132780; }); set(el2_60965, NM(27), Value(t132781), SITE(90584)); t132781; });
return call(paint4_60954, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132782 = get(self, NM(235), SITE(90585)); ({ const Value t132783[] = {key7_60948, e_60957}; invoke(t132782, NM(179), SITE(90586), t132783, uint32_t(2)); }); });
(void)({ const Value t132784 = self; const Value t132786 = get(t132784, NM(2951), SITE(90587)); const Value t132787 = add(t132786, Value(((W8_60963 * H6_60964) * 4.0))); set(t132784, NM(2951), t132787, SITE(90588)); t132787; });
}
} else {
if (truthy(({ const bool t132791 = (less(get(self, NM(12), SITE(90589)), Value(0.0), 1) && ({ Value t132788 = get(e_60957, NM(53), SITE(90590)); !equal(t132788, get(self, NM(115), SITE(90591))); })); !t132791 ? Value(t132791) : ({ const Value t132789 = self; ({ const Value t132790[] = {e_60957}; invoke(t132789, NM(385), SITE(90592), t132790, uint32_t(1)); }); }); }))) {
{
double q3_60967 = (num(m3_60951) / num(get(e_60957, NM(2956), SITE(90593))));
if (((q3_60967 > 1.008) || (q3_60967 < 0.97))) {
{
(void)({ const Value t132792 = self; ({ const Value t132793[] = {key7_60948, e_60957}; invoke(t132792, NM(911), SITE(90594), t132793, uint32_t(2)); }); });
return ({ const Value t132794 = self; ({ const Value t132795[] = {c2_60947, key7_60948, x_60949, y_60950, m3_60951, box10_60952, turn5_60953, paint4_60954, again3_60955, high4_60956}; invoke(t132794, NM(307), SITE(90595), t132795, uint32_t(10)); }); });
}
}
(void)({ const Value t132796 = m3_60951; set(e_60957, NM(235), t132796, SITE(90596)); t132796; });
(void)({ const Value t132797 = get(e_60957, NM(83), SITE(90597)); ({ const Value t132798[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132797, NM(1037), SITE(90598), t132798, uint32_t(6)); }); });
(void)({ const Value t132799 = get(e_60957, NM(83), SITE(90599)); ({ const Value t132800[] = {Value(0.0), Value(0.0), get(e_60957, NM(767), SITE(90600)), get(e_60957, NM(200), SITE(90601))}; invoke(t132799, NM(1768), SITE(90602), t132800, uint32_t(4)); }); });
(void)({ const Value t132801 = self; ({ const Value t132802[] = {e_60957, x_60949, y_60950, turn5_60953, paint4_60954}; invoke(t132801, NM(161), SITE(90603), t132802, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60957, NM(499), SITE(90604)), NM(1288), SITE(90605)), SITE(90606)))) {
(void)({ const Value t132803[] = {get(get(e_60957, NM(499), SITE(90607)), NM(1288), SITE(90608))}; call(again3_60955, undefined, t132803, uint32_t(1)); });
}
double q2_60958 = ({ double t132804 = (num(m3_60951) / num(get(e_60957, NM(235), SITE(90609)))); (t132804 / num(get(self, NM(217), SITE(90610)))); });
(void)({ const Value t132805 = c2_60947; ({ const Value t132806[] = {get(e_60957, NM(324), SITE(90611)), Value((num(x_60949) - (num(get(e_60957, NM(2954), SITE(90612))) * q2_60958))), Value((num(y_60950) - (num(get(e_60957, NM(2955), SITE(90613))) * q2_60958))), Value((num(get(e_60957, NM(767), SITE(90614))) * q2_60958)), Value((num(get(e_60957, NM(200), SITE(90615))) * q2_60958))}; invoke(t132805, NM(46), SITE(90616), t132806, uint32_t(5)); }); });
({ const Value t132807 = self; const Value t132809 = get(t132807, NM(329), SITE(90617)); const double t132810 = (num(t132809) + 1.0); set(t132807, NM(329), Value(t132810), SITE(90618)); t132810; });
if (truthy(lengthOf(get(e_60957, NM(499), SITE(90619)), SITE(90620)))) {
(void)({ const Value t132811[] = {get(e_60957, NM(499), SITE(90621))}; call(again3_60955, undefined, t132811, uint32_t(1)); });
}
return undefined;
}
// solid 54470
Value w9738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60992 = c[0]; 
Value w_60993 = get(self, NM(4), SITE(90680)); Value c2_60994 = ({ const Value t132886 = w_60993; ({ const Value t132887[] = {X_60992}; invoke(t132886, NM(87), SITE(90681), t132887, uint32_t(1)); }); }); double mid5_60995 = (num(({ Value t132888 = get(c2_60994, NM(98), SITE(90682)); add(t132888, get(c2_60994, NM(75), SITE(90683))); })) / 2.0); Value a2_60996 = get(({ const Value t132889 = w_60993; ({ const Value t132890[] = {Value((num(get(c2_60994, NM(98), SITE(90684))) - 1.0))}; invoke(t132889, NM(87), SITE(90685), t132890, uint32_t(1)); }); }), NM(89), SITE(90686)); Value b_60997 = get(({ const Value t132891 = w_60993; ({ const Value t132892[] = {add(get(c2_60994, NM(75), SITE(90687)), Value(1.0))}; invoke(t132891, NM(87), SITE(90688), t132892, uint32_t(1)); }); }), NM(89), SITE(90689));
return listed({a2_60996, b_60997, ({ const Value t132893[] = {X_60992, Value((mid5_60995 - 3000.0)), Value((mid5_60995 + 3000.0))}; call(G.ease_223, undefined, t132893, uint32_t(3)); })});
}
// alike 54813
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value l_61269 = c[0]; 
for (Walk t133360(({ const Value t133361 = l_61269; truthy(t133361) ? t133361 : Value(array()); })); t133360.next();) { Value s2_61270 = t133360.now();
for (Walk t133362(listed({s2_61270, get(s2_61270, NM(550), SITE(90985)), get(s2_61270, NM(337), SITE(90986))})); t133362.next();) { Value q2_61271 = t133362.now();
{
for (Walk t133363(({ const Value t133367 = ({ Value t133365; t133365 = ({ const Value t133366 = q2_61271; if (t133366.none()) goto L133364; get(t133366, NM(208), SITE(90987)); }); L133364: t133365; }); truthy(t133367) ? t133367 : Value(array()); })); t133363.next();) { Value p_61272 = t133363.now();
if (less(({ const Value t133368[] = {p_61272}; call(G.turning_1724, undefined, t133368, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t133369 = p_61272; invoke(t133369, NM(201), SITE(90988), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t133371; t133371 = ({ const Value t133372 = q2_61271; if (t133372.none()) goto L133370; get(t133372, NM(208), SITE(90989)); }); L133370: t133371; }))) {
{
Value all6_61273 = ({ const Value t133373[] = {({ Arr* t133374 = array(3); spread(t133374, get(q2_61271, NM(208), SITE(90990))); spread(t133374, ({ const Value t133375 = get(q2_61271, NM(618), SITE(90991)); truthy(t133375) ? t133375 : Value(array()); })); spread(t133374, (truthy(get(q2_61271, NM(209), SITE(90993))) ? listed({get(q2_61271, NM(209), SITE(90992))}) : Value(array()))); Value{t133374}; })}; construct(global(NM(454), SITE(90994)), t133373, uint32_t(1)); });
double lo_61274 = 9.0; double hi_61275 = (-9.0);
for (Walk t133376(all6_61273); t133376.next();) { Value p_61276 = t133376.now();
for (Walk t133377(p_61276); t133377.next();) { const Value t133378 = listOf(t133377.now()); Value y_61277 = element(t133378, 1.0);
{
(void)(lo_61274 = Jmin(lo_61274, num(y_61277)));
(void)(hi_61275 = Jmax(hi_61275, num(y_61277)));
}
}
}
if ((lo_61274 > 0.08)) {
for (Walk t133379(({ const Value t133380[] = {({ const Value t133382 = ({ Arr* t133381 = array(1); spread(t133381, all6_61273); Value{t133381}; }); invoke(t133382, NM(634), SITE(90995), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(90996)), t133380, uint32_t(1)); })); t133379.next();) { Value o_61278 = t133379.now();
(void)({ const double t133387 = ({ double t133386 = ({ double t133385 = ({ Value t133383 = element(o_61278, 1.0); (num(t133383) - lo_61274); }); (t133385 / ({ double t133384 = hi_61275; (t133384 - lo_61274); })); }); (t133386 * hi_61275); }); put(o_61278, Value(1.0), Value(t133387)); t133387; });
}
}
}
}
}
}
}
return l_61269;
}
// H6 60367
Value f9906(double u_62093, Value K_62081, Value i_62082, double d_62084) { 
return add(add(({ const Value t135665 = get(K_62081, NM(78), SITE(92371)); ({ const Value t135666[] = {f9905(u_62093, i_62082, d_62084), Value(f9904(u_62093))}; invoke(t135665, NM(53), SITE(92372), t135666, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62093 * 21.0))))));
}
// function 60612
Value w9947(const Call& c) { (void)c;     Value R3_62300 = c[0]; 
return Value((truthy(get(R3_62300, NM(1818), SITE(92601))) ? 1.0 : 0.0));
}
// function 63033
Value w10158(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63238 = c.fn->held_()[0]; const Value i_63239 = c.fn->held_()[1];   
return ({ const Value t138284[] = {K_63238, i_63239, Value((-7.8)), Value((num(get(i_63239, NM(108), SITE(93922))) - 1.0)), Value((31.0 + Jmod(num(get(i_63239, NM(106), SITE(93923))), 60.0))), made(SHAPE(1286), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138284, uint32_t(6)); });
}
// function 63328
Value w10197(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63469 = c.fn->held_()[0]; const Value q2_63470 = c.fn->held_()[1]; const Value T4_63471 = c.fn->held_()[2];   
return ({ const Value t139006 = G.littles3_1934; ({ const Value t139007[] = {K_63469, q2_63470, T4_63471}; invoke(t139006, NM(2983), SITE(94439), t139007, uint32_t(3)); }); });
}
// greats 64412
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63969 = c[0]; Value t_63970 = c[1]; 
if (truthy(get(t_63970, NM(2985), SITE(95046)))) {
return get(t_63970, NM(2985), SITE(95047));
}
if (!equal(({ const Value t140056[] = {K_63969, t_63970}; call(G.typeOf_1983, undefined, t140056, uint32_t(2)); }), TX(38))) {
return ({ const Value t140057 = Value(array()); set(t_63970, NM(2985), t140057, SITE(95048)); t140057; });
}
Value l_63971 = ({ const Value t140060 = ({ const Value t140058 = G.GREAT_1979; ({ const Value t140059[] = {Value(function(w10295, "", 2, {K_63969, t_63970}, 2))}; invoke(t140058, NM(16), SITE(95049), t140059, uint32_t(1)); }); }); ({ const Value t140061[] = {Value(function(w10296, "", 2, {}, 2))}; invoke(t140060, NM(67), SITE(95050), t140061, uint32_t(1)); }); }); double room8_63972 = ({ double t140063 = (({ Value t140062 = get(t_63970, NM(75), SITE(95051)); (num(t140062) - num(get(t_63970, NM(77), SITE(95052)))); }) - 700.0); (t140063 / num(lengthOf(l_63971, SITE(95053)))); }); Value busy3_63973 = ({ const Value t140064 = get(K_63969, NM(119), SITE(95054)); ({ const Value t140065[] = {get(t_63970, NM(77), SITE(95055)), get(t_63970, NM(75), SITE(95056)), TX(172)}; invoke(t140064, NM(74), SITE(95057), t140065, uint32_t(3)); }); });
return ({ const Value t140070 = ({ const Value t140068 = ({ const Value t140066 = l_63971; ({ const Value t140067[] = {Value(function(w10297, "", 2, {t_63970, Value(room8_63972), busy3_63973}, 2))}; invoke(t140066, NM(16), SITE(95058), t140067, uint32_t(1)); }); }); ({ const Value t140069[] = {Value(function(w10298, "", 3, {busy3_63973}, 2))}; invoke(t140068, NM(52), SITE(95059), t140069, uint32_t(1)); }); }); set(t_63970, NM(2985), t140070, SITE(95060)); t140070; });
}
// dry 64720
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value e_64043 = c[0]; 
return ({ const Value t140178 = ({ const Value t140177[] = {e_64043}; call(G.day4_1997, undefined, t140177, uint32_t(1)); }); !truthy(t140178) ? t140178 : Value(less(get(get(e_64043, NM(120), SITE(95163)), NM(103), SITE(95164)), Value(0.1), 0)); });
}
// function 65918
Value w10405(const Call& c) { (void)c;   const Value a2_64380 = c.fn->held_()[0]; const Value b_64381 = c.fn->held_()[1]; const Value h4_64383 = c.fn->held_()[2];  Value __64384 = c[0]; Value e_64385 = c[1]; 
return listed({listed({({ Value t140805 = add(a2_64380, Value(0.9)); add(t140805, Value((num(e_64385) * 1.6))); }), Value((num(add(b_64381, h4_64383)) - 0.8))}), listed({({ Value t140806 = add(a2_64380, Value(0.9)); add(t140806, Value((num(e_64385) * 1.6))); }), Value((num(add(b_64381, h4_64383)) - 0.55))})});
}
// needle 66153
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64529 = c[0]; Value i_64530 = c[1]; Value T4_64531 = c[2]; 
double g_64532 = Jmin(1.0, ((158.0 / num(get(T4_64531, NM(235), SITE(95750)))) / 260.0)); Value P14_64533 = ({ const Value t141214[] = {K_64529, T4_64531, made(SHAPE(803), {Value(g_64532)})}; call(G.kit3_2039, undefined, t141214, uint32_t(3)); }); Value q2_64534 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141215 = P14_64533; ({ const Value t141216[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64534}; invoke(t141215, NM(245), SITE(95751), t141216, uint32_t(2)); }); });
(void)({ const Value t141217 = P14_64533; ({ const Value t141218[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141217, NM(250), SITE(95752), t141218, uint32_t(2)); }); });
(void)({ const Value t141219 = P14_64533; ({ const Value t141220[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141219, NM(246), SITE(95753), t141220, uint32_t(3)); }); });
(void)({ const Value t141221 = P14_64533; ({ const Value t141222[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141221, NM(245), SITE(95754), t141222, uint32_t(2)); }); });
(void)({ const Value t141223 = P14_64533; ({ const Value t141224[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64530, NM(106), SITE(95755)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141223, NM(254), SITE(95756), t141224, uint32_t(10)); }); });
(void)({ const Value t141225 = P14_64533; ({ const Value t141226[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64534}; invoke(t141225, NM(245), SITE(95757), t141226, uint32_t(2)); }); });
if (less(get(get(K_64529, NM(171), SITE(95758)), NM(203), SITE(95759)), Value(0.02), 1)) {
{
Value C5_64535 = ({ const Value t141227[] = {K_64529, Value(3.0), Value(18.0)}; call(G.hue2_1973, undefined, t141227, uint32_t(3)); });
(void)({ const Value t141228 = P14_64533; ({ const Value t141229[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141230 = K_64529; ({ const Value t141231[] = {C5_64535, Value((0.9 * num(get(get(K_64529, NM(171), SITE(95760)), NM(203), SITE(95761)))))}; invoke(t141230, NM(233), SITE(95762), t141231, uint32_t(2)); }); }), Value(2.0)}; invoke(t141228, NM(246), SITE(95763), t141229, uint32_t(3)); }); });
(void)({ const Value t141232 = P14_64533; ({ const Value t141233[] = {Value(0.0), Value(218.0), Value(46.0), C5_64535, Value(0.24)}; invoke(t141232, NM(259), SITE(95764), t141233, uint32_t(5)); }); });
}
}
(void)({ const Value t141234 = P14_64533; ({ const Value t141235[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141234, NM(257), SITE(95765), t141235, uint32_t(5)); }); });
return undefined;
}
// function 67006
Value w10501(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65024 = num(c.fn->held_()[0]); const double W8_65014 = num(c.fn->held_()[1]);  Value q2_65027 = c[0]; 
return listed({listed({Value((a2_65024 + ((num(q2_65027) * W8_65014) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65027)) / 6.0)))))}), listed({Value((a2_65024 + (W8_65014 * num(({ const Value t142719[] = {Value((num(q2_65027) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_220, undefined, t142719, uint32_t(3)); }))))), Value(3.0)})});
}
// function 67072
Value w10510(const Call& c) { (void)c;   const Value K_65057 = c.fn->held_()[0]; const Value i_65058 = c.fn->held_()[1];  Value X_65068 = c[0]; 
return ({ const Value t142831 = get(K_65057, NM(78), SITE(96721)); ({ const Value t142832[] = {X_65068, Value((num(get(i_65058, NM(108), SITE(96722))) - 1.0))}; invoke(t142831, NM(53), SITE(96723), t142832, uint32_t(2)); }); });
}
// species 69605
Value w10748(const Call& c) { (void)c;     Value r_66410 = c[0]; 
return (less(r_66410, Value(0.4), 0) ? listed({TX(7711), Value(7.0), Value(12.0)}) : (less(r_66410, Value(0.7), 0) ? listed({TX(7531), Value(1.0), Value(2.0)}) : listed({TX(7532), Value(1.0), Value(2.0)})));
}
// h4 69821
Value f10772(double n3_66549, Value s2_66545) { Globals& G = *now_; 
return ({ const Value t146361[] = {s2_66545, Value(n3_66549)}; call(G.hash_224, undefined, t146361, uint32_t(2)); });
}
// guineas 70355
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value K_66888 = c[0]; Value q2_66889 = c[1]; Value T4_66890 = c[2]; 
(void)({ Value t146843 = ({ const Value t146842[] = {T4_66890, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2159, undefined, t146842, uint32_t(4)); }); f2609(K_66888, q2_66889, T4_66890, TX(871), t146843, 0.55, 0.55, 26.0, made(SHAPE(1709), {Value(function(w10864, "each", 1, {K_66888}, 2))})); });
return undefined;
}
// function 70617
Value w10911(const Call& c) { (void)c;   const Value K_67104 = c.fn->held_()[0]; const Value q2_67105 = c.fn->held_()[1];   
(void)({ const Value t147460 = K_67104; ({ const Value t147461[] = {add(get(q2_67105, NM(77), SITE(99485)), Value(2.8)), get(q2_67105, NM(108), SITE(99486)), ({ Obj* t147462 = object(4); copyInto(t147462, ({ const Value t147463 = K_67104; ({ const Value t147464[] = {get(q2_67105, NM(110), SITE(99487))}; invoke(t147463, NM(353), SITE(99488), t147464, uint32_t(1)); }); })); t147462->put(NM(113), TX(866)); t147462->put(NM(538), TX(928)); t147462->put(NM(114), Value((-1.0))); Value{t147462}; })}; invoke(t147460, NM(125), SITE(99489), t147461, uint32_t(3)); }); });
return undefined;
}
// taxirank 71435
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_67628 = c[0]; Value i_67629 = c[1]; Value T4_67630 = c[2]; 
if (!truthy(({ const Value t149122[] = {K_67628, i_67629, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149122, uint32_t(4)); }))) {
return undefined;
}
Value P14_67631 = ({ const Value t149123[] = {K_67628, i_67629, T4_67630}; call(G.at5_2178, undefined, t149123, uint32_t(3)); }); Value n3_67632 = ({ const Value t149124[] = {K_67628, get(i_67629, NM(106), SITE(100656))}; call(G.lamp4_2142, undefined, t149124, uint32_t(2)); });
{ double e_67633 = 0.0;
for (; (e_67633 < 7.0); (e_67633 = (e_67633 + 1.0))) {
(void)({ const Value t149126 = K_67628; ({ const Value t149127[] = {made(SHAPE(1746), {TX(1051), Value(({ double t149129 = ({ double t149128 = (num(get(i_67629, NM(77), SITE(100657))) - 21.0); (t149128 + (e_67633 * 6.4)); }); (t149129 + double(i32(e_67633) & i32(1.0))); })), Value(((Jmod(e_67633, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149132 = listed({TX(7738), TX(7738), TX(7996), TX(7997)}); element(t149132, double(i32((num(({ const Value t149130 = T4_67630; ({ const Value t149131[] = {Value(e_67633)}; invoke(t149130, NM(126), SITE(100658), t149131, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149133 = T4_67630; ({ const Value t149134[] = {Value((e_67633 + 10.0))}; invoke(t149133, NM(126), SITE(100659), t149134, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7971) : null)}), ({ Value t149135 = add(get(i_67629, NM(108), SITE(100660)), Value(1.0)); add(t149135, Value((Jmod(e_67633, 2.0) * 3.0))); }), get(get(K_67628, NM(119), SITE(100661)), NM(40), SITE(100662))}; invoke(t149126, NM(1473), SITE(100663), t149127, uint32_t(3)); }); });
} }
(void)({ const Value t149136 = P14_67631; ({ const Value t149137[] = {({ const Value t149138 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149139[] = {Value(function(w11001, "", 1, {}, 2))}; invoke(t149138, NM(16), SITE(100664), t149139, uint32_t(1)); }); }), ({ const Value t149140 = T4_67630; ({ const Value t149141[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149140, NM(240), SITE(100665), t149141, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67631, NM(235), SITE(100666))))))}; invoke(t149136, NM(246), SITE(100667), t149137, uint32_t(3)); }); });
(void)({ const Value t149142 = P14_67631; ({ const Value t149143[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149144 = T4_67630; ({ const Value t149145[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149144, NM(240), SITE(100668), t149145, uint32_t(1)); }); })}; invoke(t149142, NM(245), SITE(100669), t149143, uint32_t(2)); }); });
if (less(n3_67632, Value(0.01), 1)) {
for (Walk t149146(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149146.next();) { Value a2_67635 = t149146.now();
(void)({ const Value t149147[] = {K_67628, ({ const Value t149148 = P14_67631; ({ const Value t149149[] = {a2_67635}; invoke(t149148, NM(83), SITE(100670), t149149, uint32_t(1)); }); }), ({ const Value t149150 = P14_67631; ({ const Value t149151[] = {Value(4.1)}; invoke(t149150, NM(241), SITE(100671), t149151, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67631, NM(235), SITE(100672))))), G.WARM10_2147, Value((0.4 * num(n3_67632)))}; call(G.glow_1890, undefined, t149147, uint32_t(6)); });
}
}
(void)({ const Value t149152 = P14_67631; ({ const Value t149153[] = {TX(7998), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149154 = K_67628; ({ const Value t149155[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149154, NM(233), SITE(100673), t149155, uint32_t(2)); }); })}; invoke(t149152, NM(37), SITE(100674), t149153, uint32_t(5)); }); });
{ double j_67636 = 0.0;
for (; (j_67636 < 9.0); (j_67636 = (j_67636 + 1.0))) {
(void)({ const Value t149157 = K_67628; ({ const Value t149158[] = {Value(({ double t149162 = ({ double t149159 = (num(get(i_67629, NM(77), SITE(100675))) - 22.0); (t149159 + (j_67636 * 5.2)); }); (t149162 + (num(({ const Value t149160 = T4_67630; ({ const Value t149161[] = {Value((30.0 + j_67636))}; invoke(t149160, NM(126), SITE(100676), t149161, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67629, NM(108), SITE(100677))) - 1.0)), ({ Obj* t149163 = object(4); copyInto(t149163, ({ const Value t149164 = K_67628; ({ const Value t149165[] = {Value(Jmod(num(({ Value t149166 = get(i_67629, NM(106), SITE(100678)); add(t149166, Value(j_67636)); })), 97.0))}; invoke(t149164, NM(353), SITE(100679), t149165, uint32_t(1)); }); })); t149163->put(NM(113), ({ Value t149167 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149167, Jmod(j_67636, 5.0)); })); t149163->put(NM(57), ((Jmod(j_67636, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149163->put(NM(114), Value((truthy(double(i32(j_67636) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149163}; })}; invoke(t149157, NM(125), SITE(100680), t149158, uint32_t(3)); }); });
} }
return undefined;
}
// function 72133
Value w11056(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0];  Value key7_67887 = c[0]; Value x_67888 = c[1]; Value y_67889 = c[2]; Value m3_67890 = c[3]; Value box10_67891 = c[4]; Value paint4_67892 = c[5]; Value mk_67893 = c[6]; 
return ({ const Value t149857 = K_67869; ({ const Value t149858[] = {key7_67887, x_67888, y_67889, m3_67890, box10_67891, Value(function(w11057, "", 2, {paint4_67892}, 2)), mk_67893}; invoke(t149857, NM(635), SITE(101124), t149858, uint32_t(7)); }); });
}
// function 72427
Value w11091(const Call& c) { (void)c;     Value v_67999 = c[0]; 
return Value((num(v_67999) * 0.8));
}
// function 72734
Value w11128(const Call& c) { (void)c;   const Value K_68099 = c.fn->held_()[0]; const Value z_68103 = c.fn->held_()[1];  Value X_68116 = c[0]; 
return ({ const Value t150595 = get(K_68099, NM(78), SITE(101540)); ({ const Value t150596[] = {X_68116, Value((num(z_68103) - 1.4))}; invoke(t150595, NM(53), SITE(101541), t150596, uint32_t(2)); }); });
}
// bamboo 72989
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68307 = c[0]; 
Value m3_68308 = Value(array());
{ double i_68310 = 0.0;
for (; (i_68310 < 9.0); (i_68310 = (i_68310 + 1.0))) {
{
double u_68311 = (((i_68310 / 8.0) * 2.0) - 1.0); double a2_68312 = ((u_68311 * 0.34) + (0.1 * (num(({ const Value t150927[] = {s2_68307, Value(i_68310)}; call(G.hash_224, undefined, t150927, uint32_t(2)); })) - 0.5))); double L3_68313 = (0.78 + (0.22 * num(({ const Value t150928[] = {s2_68307, Value(i_68310), Value(2.0)}; call(G.hash_224, undefined, t150928, uint32_t(3)); })))); double x12_68314 = ((std::sin(a2_68312) * L3_68313) * 0.7); double y12_68315 = ((std::cos(a2_68312) * L3_68313) * 0.78); double x2_68316 = ((x12_68314 + (u_68311 * 0.17)) + (0.06 * (num(({ const Value t150929[] = {s2_68307, Value(i_68310), Value(5.0)}; call(G.hash_224, undefined, t150929, uint32_t(3)); })) - 0.5))); double y2_68317 = (y12_68315 + 0.1);
(void)({ const Value t150930 = m3_68308; ({ const Value t150931[] = {({ const Value t150932[] = {Value((u_68311 * 0.06)), Value(0.0), Value(x12_68314), Value(y12_68315), Value(0.008), Value(0.006)}; call(G.stick3_2249, undefined, t150932, uint32_t(6)); }), ({ const Value t150933[] = {Value(x12_68314), Value(y12_68315), Value(x2_68316), Value(y2_68317), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t150933, uint32_t(6)); })}; invoke(t150930, NM(2), SITE(101724), t150931, uint32_t(2)); }); });
{ double e_68318 = 0.0;
for (; (e_68318 < 4.0); (e_68318 = (e_68318 + 1.0))) {
{
double v_68319 = (0.45 + (0.18 * e_68318)); Value px3_68320 = ({ const Value t150935[] = {Value((u_68311 * 0.06)), Value(x12_68314), Value(v_68319)}; call(G.mix3_221, undefined, t150935, uint32_t(3)); }); double py2_68321 = (y12_68315 * v_68319);
(void)({ const Value t150936 = m3_68308; ({ const Value t150937[] = {({ const Value t150938[] = {Value(({ double t150940 = ({ double t150939 = (num(s2_68307) * 9.0); (t150939 + (i_68310 * 5.0)); }); (t150940 + e_68318); })), add(px3_68320, Value((0.06 * (num(({ const Value t150941[] = {s2_68307, Value(i_68310), Value((e_68318 + 9.0))}; call(G.hash_224, undefined, t150941, uint32_t(3)); })) - 0.5)))), Value((py2_68321 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t150938, uint32_t(7)); })}; invoke(t150936, NM(2), SITE(101725), t150937, uint32_t(1)); }); });
}
} }
(void)({ const Value t150942 = m3_68308; ({ const Value t150943[] = {({ const Value t150944[] = {Value(({ double t150945 = (num(s2_68307) * 7.0); (t150945 + i_68310); })), Value((x2_68316 * 0.95)), Value((y2_68317 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t150944, uint32_t(7)); })}; invoke(t150942, NM(2), SITE(101726), t150943, uint32_t(1)); }); });
}
} }
Value g_68309 = ({ const Value t150946[] = {m3_68308}; call(G.many3_2248, undefined, t150946, uint32_t(1)); });
(void)({ const double t150947 = 14.0; set(g_68309, NM(1417), Value(t150947), SITE(101727)); t150947; });
(void)({ const Value t150948 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68309, NM(337), t150948, SITE(101728)); t150948; });
return g_68309;
}
// buddha 73981
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68594 = c[0]; Value i_68595 = c[1]; Value T4_68596 = c[2]; 
const Value t151637 = T4_68596; needObject(t151637); Value r_68597 = get(t151637, NM(126), SITE(102164)); double m3_68598 = (num(get(T4_68596, NM(235), SITE(102165))) * 1.5); Value P14_68599 = ({ const Value t151638[] = {K_68594, get(T4_68596, NM(83), SITE(102166)), add(get(T4_68596, NM(8), SITE(102167)), Value(2.0)), Value(m3_68598), get(T4_68596, NM(48), SITE(102168))}; call(G.pen5_2238, undefined, t151638, uint32_t(5)); }); Value q2_68600 = ({ const Value t151639 = T4_68596; ({ const Value t151640[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151639, NM(240), SITE(102169), t151640, uint32_t(1)); }); }); const Value t151641 = K_68594; needObject(t151641); Value c2_68601 = get(t151641, NM(128), SITE(102170));
(void)({ const double t151642 = 0.9; set(c2_68601, NM(162), Value(t151642), SITE(102171)); t151642; });
(void)({ const Value t151643 = P14_68599; ({ const Value t151644[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151645 = T4_68596; ({ const Value t151646[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151645, NM(240), SITE(102172), t151646, uint32_t(1)); }); })}; invoke(t151643, NM(82), SITE(102173), t151644, uint32_t(5)); }); });
(void)({ const Value t151647 = P14_68599; ({ const Value t151648[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68600}; invoke(t151647, NM(481), SITE(102174), t151648, uint32_t(2)); }); });
{
Value curls_68602 = ({ const Value t151649 = T4_68596; ({ const Value t151650[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151649, NM(240), SITE(102175), t151650, uint32_t(1)); }); }); Value dk_68603 = ({ const Value t151651 = K_68594; ({ const Value t151652[] = {G.BLACK11_2230, Value(0.34)}; invoke(t151651, NM(233), SITE(102176), t151652, uint32_t(2)); }); });
(void)({ const Value t151653 = P14_68599; ({ const Value t151654[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68602}; invoke(t151653, NM(481), SITE(102177), t151654, uint32_t(2)); }); });
for (Walk t151655(listed({Value((-1.0)), Value(1.0)})); t151655.next();) { Value d_68604 = t151655.now();
{
(void)({ const Value t151656 = P14_68599; ({ const Value t151657[] = {listed({listed({Value((num(d_68604) * 2.6)), Value(23.9)}), listed({Value((num(d_68604) * 3.2)), Value(23.4), Value((num(d_68604) * 2.95)), Value(21.2)}), listed({Value((num(d_68604) * 2.6)), Value(20.6), Value((num(d_68604) * 2.45)), Value(21.6)})}), q2_68600}; invoke(t151656, NM(481), SITE(102178), t151657, uint32_t(2)); }); });
if ((m3_68598 > 1.2)) {
(void)({ const Value t151658 = P14_68599; ({ const Value t151659[] = {listed({listed({Value((num(d_68604) * 0.55)), Value(23.1)}), listed({Value((num(d_68604) * 1.15)), Value(22.7), Value((num(d_68604) * 1.8)), Value(23.2)})}), null, dk_68603}; invoke(t151658, NM(481), SITE(102179), t151659, uint32_t(3)); }); });
}
if ((m3_68598 > 1.2)) {
(void)({ const Value t151660 = P14_68599; ({ const Value t151661[] = {listed({listed({Value((num(d_68604) * 0.4)), Value(23.8)}), listed({Value((num(d_68604) * 1.1)), Value(24.4), Value((num(d_68604) * 1.95)), Value(23.8)})}), null, dk_68603}; invoke(t151660, NM(481), SITE(102180), t151661, uint32_t(3)); }); });
}
}
}
if ((m3_68598 > 1.2)) {
{
(void)({ const Value t151662 = P14_68599; ({ const Value t151663[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68603}; invoke(t151662, NM(481), SITE(102181), t151663, uint32_t(3)); }); });
(void)({ const Value t151664 = P14_68599; ({ const Value t151665[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68603, Value(0.8)}; invoke(t151664, NM(246), SITE(102182), t151665, uint32_t(3)); }); });
}
}
}
if ((m3_68598 > 0.7)) {
(void)({ const Value t151666 = P14_68599; ({ const Value t151667[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151668 = K_68594; ({ const Value t151669[] = {G.BLACK11_2230, Value(0.28)}; invoke(t151668, NM(233), SITE(102183), t151669, uint32_t(2)); }); }), Value(0.8)}; invoke(t151666, NM(246), SITE(102184), t151667, uint32_t(3)); }); });
}
if (less(get(get(K_68594, NM(171), SITE(102185)), NM(203), SITE(102186)), Value(0.01), 1)) {
{
(void)({ const Value t151670[] = {K_68594, ({ const Value t151671 = P14_68599; ({ const Value t151672[] = {Value(0.0)}; invoke(t151671, NM(83), SITE(102187), t151672, uint32_t(1)); }); }), ({ const Value t151673 = P14_68599; ({ const Value t151674[] = {Value(15.0)}; invoke(t151673, NM(241), SITE(102188), t151674, uint32_t(1)); }); }), Value((20.0 * m3_68598)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68594, NM(171), SITE(102189)), NM(203), SITE(102190)))))}; call(G.glow2_2239, undefined, t151670, uint32_t(6)); });
(void)({ const Value t151677 = ({ const Value t151675 = K_68594; ({ const Value t151676[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68594, NM(171), SITE(102191)), NM(203), SITE(102192)))))}; invoke(t151675, NM(233), SITE(102193), t151676, uint32_t(2)); }); }); set(c2_68601, NM(25), t151677, SITE(102194)); t151677; });
(void)({ const Value t151678 = c2_68601; ({ const Value t151679[] = {({ const Value t151680 = P14_68599; ({ const Value t151681[] = {Value((-6.0))}; invoke(t151680, NM(83), SITE(102195), t151681, uint32_t(1)); }); }), ({ const Value t151682 = P14_68599; ({ const Value t151683[] = {Value(26.0)}; invoke(t151682, NM(241), SITE(102196), t151683, uint32_t(1)); }); }), Value((12.0 * m3_68598)), Value((22.0 * m3_68598))}; invoke(t151678, NM(44), SITE(102197), t151679, uint32_t(4)); }); });
}
}
(void)({ r_68597; undefined; });
return undefined;
}
// pace2 78380
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_70960 = c[0]; Value T4_70961 = c[1]; Value v_70962 = c[2]; Value far7_70963 = c[3]; Value t158675 = c[4]; if (t158675.undef()) t158675 = Value(3.0); Value n3_70964 = t158675; 
double u_70965 = (({ double t158682 = ({ double t158681 = ({ double t158680 = ({ double t158679 = (num(get(K_70960, NM(123), SITE(106526))) * num(v_70962)); (t158679 + ({ double t158678 = (num(far7_70963) * 2.0); (t158678 * num(({ const Value t158676 = T4_70961; ({ const Value t158677[] = {n3_70964}; invoke(t158676, NM(126), SITE(106527), t158677, uint32_t(1)); }); }))); })); }); Jmod(t158680, (num(far7_70963) * 2.0)); }); (t158681 + (num(far7_70963) * 2.0)); }); Jmod(t158682, (num(far7_70963) * 2.0)); }) - num(far7_70963));
return listed({Value(u_70965), ({ const Value t158683[] = {Value(std::fabs(u_70965)), far7_70963, Value((num(far7_70963) * 0.85))}; call(G.ease_223, undefined, t158683, uint32_t(3)); })});
}
// minttea 78497
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71059 = c[0]; Value q2_71060 = c[1]; Value T4_71061 = c[2]; 
Value P14_71062 = ({ const Value t158893[] = {K_71059, get(T4_71061, NM(7), SITE(106679)), get(T4_71061, NM(8), SITE(106680)), get(T4_71061, NM(235), SITE(106681)), get(T4_71061, NM(239), SITE(106682))}; call(G.pen5_2238, undefined, t158893, uint32_t(5)); }); Value f3_71063 = get(T4_71061, NM(161), SITE(106683));
(void)({ const Value t158894 = T4_71061; ({ const Value t158895[] = {get(T4_71061, NM(7), SITE(106684)), get(T4_71061, NM(8), SITE(106685)), Value(2.2)}; invoke(t158894, NM(315), SITE(106686), t158895, uint32_t(3)); }); });
(void)({ const Value t158896 = P14_71062; ({ const Value t158897[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158898[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71063, undefined, t158898, uint32_t(1)); })}; invoke(t158896, NM(245), SITE(106687), t158897, uint32_t(2)); }); });
(void)({ const Value t158899 = P14_71062; ({ const Value t158900[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158901[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71063, undefined, t158901, uint32_t(1)); }), Value(1.3)}; invoke(t158899, NM(246), SITE(106688), t158900, uint32_t(3)); }); });
(void)({ const Value t158902 = P14_71062; ({ const Value t158903[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158904[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71063, undefined, t158904, uint32_t(1)); })}; invoke(t158902, NM(82), SITE(106689), t158903, uint32_t(5)); }); });
(void)({ const Value t158905 = P14_71062; ({ const Value t158906[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71061, NM(239), SITE(106690)), Value(0.8)}; invoke(t158905, NM(246), SITE(106691), t158906, uint32_t(3)); }); });
(void)({ const Value t158907 = P14_71062; ({ const Value t158908[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158909[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71063, undefined, t158909, uint32_t(1)); })}; invoke(t158907, NM(245), SITE(106692), t158908, uint32_t(2)); }); });
(void)({ const Value t158910 = P14_71062; ({ const Value t158911[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158912[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71063, undefined, t158912, uint32_t(1)); })}; invoke(t158910, NM(231), SITE(106693), t158911, uint32_t(4)); }); });
for (Walk t158913(listed({Value(0.18), Value(0.3)})); t158913.next();) { Value a2_71064 = t158913.now();
(void)({ const Value t158914 = P14_71062; ({ const Value t158915[] = {a2_71064, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158916[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71063, undefined, t158916, uint32_t(1)); }), Value(false)}; invoke(t158914, NM(82), SITE(106694), t158915, uint32_t(6)); }); });
}
(void)({ const Value t158917 = K_71059; ({ const Value t158918[] = {Value((num(get(q2_71060, NM(77), SITE(106695))) - 1.2)), get(q2_71060, NM(108), SITE(106696)), ({ Obj* t158919 = object(3); copyInto(t158919, ({ const Value t158920 = K_71059; ({ const Value t158921[] = {get(q2_71060, NM(110), SITE(106697))}; invoke(t158920, NM(353), SITE(106698), t158921, uint32_t(1)); }); })); t158919->put(NM(113), TX(866)); t158919->put(NM(114), Value(1.0)); Value{t158919}; })}; invoke(t158917, NM(125), SITE(106699), t158918, uint32_t(3)); }); });
(void)({ const Value t158922 = K_71059; ({ const Value t158923[] = {add(get(q2_71060, NM(77), SITE(106700)), Value(1.3)), get(q2_71060, NM(108), SITE(106701)), ({ Obj* t158924 = object(4); copyInto(t158924, ({ const Value t158925 = K_71059; ({ const Value t158926[] = {add(get(q2_71060, NM(110), SITE(106702)), Value(1.0))}; invoke(t158925, NM(353), SITE(106703), t158926, uint32_t(1)); }); })); t158924->put(NM(113), TX(866)); t158924->put(NM(114), Value((-1.0))); t158924->put(NM(57), TX(623)); Value{t158924}; })}; invoke(t158922, NM(125), SITE(106704), t158923, uint32_t(3)); }); });
(void)({ Value t158927 = add(get(q2_71060, NM(77), SITE(106705)), Value(3.3)); Value t158928 = get(q2_71060, NM(108), SITE(106706)); f2881(K_71059, t158927, t158928, add(get(q2_71060, NM(110), SITE(106707)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// species 79840
Value w11605(const Call& c) { (void)c;     Value r_71325 = c[0]; 
return (less(r_71325, Value(0.2), 0) ? listed({TX(8121), Value(1.2), Value(3.0)}) : (less(r_71325, Value(0.5), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : (less(r_71325, Value(0.72), 0) ? listed({TX(7990), Value(9.0), Value(16.0)}) : (less(r_71325, Value(0.84), 0) ? listed({TX(7980), Value(1.4), Value(3.0)}) : listed({TX(110), Value(0.6), Value(2.4)})))));
}
// greens 80016
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71370 = c[0]; 
const Value t159469 = S37_71370; needObject(t159469); Value P14_71371 = get(t159469, NM(630), SITE(106991)); Value mat5_71372 = get(t159469, NM(240), SITE(106992)); Value K_71373 = get(t159469, NM(986), SITE(106993));
(void)({ const Value t159470 = P14_71371; ({ const Value t159471[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159472[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71372, undefined, t159472, uint32_t(1)); })}; invoke(t159470, NM(245), SITE(106994), t159471, uint32_t(2)); }); });
(void)({ const Value t159473 = S37_71370; ({ const Value t159474[] = {Value(function(w11622, "", 0, {S37_71370, K_71373}, 2))}; invoke(t159473, NM(1032), SITE(106995), t159474, uint32_t(1)); }); });
(void)({ const Value t159475[] = {S37_71370, listed({Value((-0.4))})}; call(G.buyers2_2416, undefined, t159475, uint32_t(2)); });
return undefined;
}
// heron 83066
Value w11874(const Call& c) { (void)c;     Value K_72762 = c[0]; Value q2_72763 = c[1]; Value T4_72764 = c[2]; 
(void)({ const Value t163332 = K_72762; ({ const Value t163333[] = {TX(8295), get(q2_72763, NM(77), SITE(109276)), get(q2_72763, NM(108), SITE(109277)), made(SHAPE(1621), {Value((less(({ const Value t163334 = T4_72764; ({ const Value t163335[] = {Value(1.0)}; invoke(t163334, NM(126), SITE(109278), t163335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163336 = T4_72764; ({ const Value t163337[] = {Value(2.0)}; invoke(t163336, NM(126), SITE(109279), t163337, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8296) : TX(8297))})}; invoke(t163332, NM(944), SITE(109280), t163333, uint32_t(4)); }); });
return undefined;
}
// spongeboats 85089
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_73716 = c[0]; Value i_73717 = c[1]; Value T4_73718 = c[2]; 
Value F6_73719 = ({ const Value t166127[] = {K_73716, i_73717, T4_73718}; call(G.float_2478, undefined, t166127, uint32_t(3)); }); Value P14_73720 = ({ const Value t166128[] = {K_73716, ({ const Value t166129 = F6_73719; ({ const Value t166130[] = {Value(0.0)}; invoke(t166129, NM(83), SITE(110893), t166130, uint32_t(1)); }); }), ({ const Value t166131 = F6_73719; ({ const Value t166132[] = {Value(1.0)}; invoke(t166131, NM(241), SITE(110894), t166132, uint32_t(1)); }); }), get(F6_73719, NM(235), SITE(110895)), get(T4_73718, NM(48), SITE(110896))}; call(G.pen5_2238, undefined, t166128, uint32_t(5)); }); const Value t166133 = T4_73718; needObject(t166133); Value mat5_73721 = get(t166133, NM(240), SITE(110897)); Value r_73722 = get(t166133, NM(126), SITE(110898));
(void)({ const Value t166134 = P14_73720; ({ const Value t166135[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166136[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73721, undefined, t166136, uint32_t(1)); })}; invoke(t166134, NM(82), SITE(110899), t166135, uint32_t(5)); }); });
(void)({ const Value t166137 = P14_73720; ({ const Value t166138[] = {({ const Value t166139[] = {P14_73720, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2580, undefined, t166139, uint32_t(6)); }), ({ const Value t166140[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73721, undefined, t166140, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73720, NM(235), SITE(110900))))))}; invoke(t166137, NM(246), SITE(110901), t166138, uint32_t(3)); }); });
{ double e_73723 = 0.0;
for (; (e_73723 < 3.0); (e_73723 = (e_73723 + 1.0))) {
{
Value z_73724 = add(get(i_73717, NM(108), SITE(110902)), Value(5.0)); double X_73725 = ({ double t166142 = (num(get(i_73717, NM(77), SITE(110903))) - 17.0); (t166142 + (e_73723 * 16.5)); }); Value Q2_73726 = ({ const Value t166143[] = {K_73716, ({ const Value t166144 = K_73716; ({ const Value t166145[] = {Value(X_73725), z_73724}; invoke(t166144, NM(296), SITE(110904), t166145, uint32_t(2)); }); }), ({ const Value t166146 = K_73716; ({ const Value t166147[] = {Value((0.07 * std::sin(({ double t166148 = (num(get(K_73716, NM(123), SITE(110905))) * 0.9); (t166148 + e_73723); })))), z_73724}; invoke(t166146, NM(297), SITE(110906), t166147, uint32_t(2)); }); }), Value(({ Value t166149 = get(K_73716, NM(181), SITE(110907)); (num(t166149) / num(add(z_73724, get(K_73716, NM(285), SITE(110908))))); })), get(T4_73718, NM(48), SITE(110909)), Value((truthy(double(i32(e_73723) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t166143, uint32_t(6)); }); Value blue2_73727 = ({ const Value t166150[] = {({ Value t166152 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166152, Jmod(num(({ double t166151 = e_73723; add(Value(t166151), get(i_73717, NM(106), SITE(110910))); })), 3.0)); })}; call(mat5_73721, undefined, t166150, uint32_t(1)); });
(void)({ const Value t166153 = Q2_73726; ({ const Value t166154[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166155[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73721, undefined, t166155, uint32_t(1)); })}; invoke(t166153, NM(481), SITE(110911), t166154, uint32_t(2)); }); });
(void)({ const Value t166156 = Q2_73726; ({ const Value t166157[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73727, Value(false)}; invoke(t166156, NM(481), SITE(110912), t166157, uint32_t(3)); }); });
(void)({ const Value t166158 = Q2_73726; ({ const Value t166159[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166160[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73721, undefined, t166160, uint32_t(1)); })}; invoke(t166158, NM(82), SITE(110913), t166159, uint32_t(5)); }); });
(void)({ const Value t166161 = Q2_73726; ({ const Value t166162[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73727}; invoke(t166161, NM(82), SITE(110914), t166162, uint32_t(5)); }); });
(void)({ const Value t166163 = Q2_73726; ({ const Value t166164[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166165[] = {K_73716, Value(0.3)}; call(G.glass_2548, undefined, t166165, uint32_t(2)); })}; invoke(t166163, NM(82), SITE(110915), t166164, uint32_t(5)); }); });
(void)({ const Value t166166 = Q2_73726; ({ const Value t166167[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166168[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73721, undefined, t166168, uint32_t(1)); }), Value(1.7)}; invoke(t166166, NM(246), SITE(110916), t166167, uint32_t(3)); }); });
(void)({ const Value t166169 = Q2_73726; ({ const Value t166170[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166171[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73721, undefined, t166171, uint32_t(1)); }), Value(0.9)}; invoke(t166169, NM(246), SITE(110917), t166170, uint32_t(3)); }); });
{ double k_73728 = 0.0;
for (; (k_73728 < 9.0); (k_73728 = (k_73728 + 1.0))) {
(void)({ const Value t166173 = Q2_73726; ({ const Value t166174[] = {({ const Value t166175[] = {Value(double(i32(num(({ Value t166176 = get(i_73717, NM(106), SITE(110918)); add(t166176, Value(k_73728)); }))) & i32(1023.0))), Value(((-4.2) + (k_73728 * 0.66))), Value((5.3 + (k_73728 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t166175, uint32_t(7)); }), ({ const Value t166177[] = {(truthy(double(i32(k_73728) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73721, undefined, t166177, uint32_t(1)); }), Value(false)}; invoke(t166173, NM(245), SITE(110919), t166174, uint32_t(3)); }); });
} }
}
} }
{ double e_73729 = 0.0;
for (; (e_73729 < 10.0); (e_73729 = (e_73729 + 1.0))) {
(void)({ const Value t166179 = P14_73720; ({ const Value t166180[] = {({ const Value t166181[] = {Value(e_73729), Value((18.0 + (Jmod(e_73729, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73729) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t166181, uint32_t(7)); }), ({ const Value t166182[] = {(truthy(double(i32(e_73729) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73721, undefined, t166182, uint32_t(1)); })}; invoke(t166179, NM(245), SITE(110920), t166180, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166183[] = {K_73716}; call(G.day13_2545, undefined, t166183, uint32_t(1)); }))) {
{
(void)({ const Value t166184[] = {K_73716, P14_73720, Value(16.0), Value(1.1), ({ const Value t166185[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73721, undefined, t166185, uint32_t(1)); }), ({ const Value t166186[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73721, undefined, t166186, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166184, uint32_t(7)); });
(void)({ const Value t166187[] = {K_73716, P14_73720, Value((-22.0)), Value(1.1), ({ const Value t166188[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73721, undefined, t166188, uint32_t(1)); }), ({ const Value t166189[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73721, undefined, t166189, uint32_t(1)); }), Value(1.0)}; call(G.body_2550, undefined, t166187, uint32_t(7)); });
}
}
(void)({ const Value t166190[] = {K_73716, P14_73720, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166190, uint32_t(6)); });
return undefined;
}
// function 85372
Value w12047(const Call& c) { (void)c;     Value __73901 = c[0]; Value e_73902 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73902) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73902) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73902) * 0.5))), Value((-3.0))})});
}
// function 86577
Value w12167(const Call& c) { (void)c;     Value e_74445 = c[0]; 
return Value(less(get(get(e_74445, NM(120), SITE(112041)), NM(103), SITE(112042)), Value(0.3), 0));
}
// chapter 87468
Value w12228(const Call& c) { (void)c;     Value w_74590 = c[0]; Value s2_74591 = c[1]; 
Value c2_74592 = ({ const Value t168430 = w_74590; ({ const Value t168431[] = {s2_74591}; invoke(t168430, NM(87), SITE(112239), t168431, uint32_t(1)); }); });
return c2_74592;
}
// line 87602
Value w12253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74680 = c[0]; Value v_74681 = c[1]; Value t168572 = c[2]; if (t168572.undef()) t168572 = Value(0.0); Value w_74682 = t168572; Value t168573 = c[3]; if (t168573.undef()) t168573 = Value(1.0); Value a2_74683 = t168573; 
(void)({ const Value t168574 = self; ({ const Value t168575[] = {l_74680}; invoke(t168574, NM(244), SITE(112339), t168575, uint32_t(1)); }); });
if (truthy(v_74681)) {
(void)({ Value t168581 = get(self, NM(128), SITE(112343)); ({ const Value t168580 = (!truthy(({ const Value t168578 = global(NM(154), SITE(112341)); ({ const Value t168579[] = {v_74681}; invoke(t168578, NM(1464), SITE(112342), t168579, uint32_t(1)); }); })) ? v_74681 : ({ const Value t168576 = self; ({ const Value t168577[] = {v_74681, a2_74683}; invoke(t168576, NM(551), SITE(112340), t168577, uint32_t(2)); }); })); set(t168581, NM(158), t168580, SITE(112344)); t168580; }); });
} else {
(void)({ const Value t168582 = self; ({ const Value t168583[] = {(equal(a2_74683, Value(1.0)) ? Value(0.34) : a2_74683)}; invoke(t168582, NM(239), SITE(112345), t168583, uint32_t(1)); }); });
}
(void)({ Value t168585 = get(self, NM(128), SITE(112347)); ({ const double t168584 = Jmax(num(w_74682), (0.8 * num(get(self, NM(1813), SITE(112346))))); set(t168585, NM(162), Value(t168584), SITE(112348)); t168584; }); });
(void)({ const Value t168586 = get(self, NM(128), SITE(112349)); invoke(t168586, NM(163), SITE(112350), nullptr, uint32_t(0)); });
return undefined;
}
// nameAt 88068
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value l_75010 = c[0]; Value n3_75011 = c[1]; 
double b_75012 = std::floor((num(n3_75011) / 22.0)); double p_75013 = (num(n3_75011) - (b_75012 * 22.0)); double u_75014 = ((p_75013 < 11.0) ? 0.0 : 1.0); double at14_75015 = (1.0 + std::floor((10.0 * num(({ const Value t169170[] = {Value(7910.0), Value(b_75012), Value(u_75014)}; call(G.hash_224, undefined, t169170, uint32_t(3)); }))))); double off3_75016 = std::floor((11.0 * num(({ const Value t169171[] = {Value(7911.0), Value(b_75012), Value(u_75014)}; call(G.hash_224, undefined, t169171, uint32_t(3)); }))));
return element(l_75010, ((u_75014 * 11.0) + Jmod((((p_75013 - (u_75014 * 11.0)) * at14_75015) + off3_75016), 11.0)));
}
// slide 88495
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75269 = c[0]; 
(void)({ const Value t169810 = E2_75269; ({ const Value t169811[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169810, NM(448), SITE(112886), t169811, uint32_t(5)); }); });
if (truthy(({ const bool t169812 = less(get(E2_75269, NM(921), SITE(112887)), Value(0.3), 1); !t169812 ? Value(t169812) : get(E2_75269, NM(263), SITE(112888)); }))) {
{
double u_75270 = Jmod(num(({ double t169815 = (num(get(E2_75269, NM(122), SITE(112889))) / 6.0); add(Value(t169815), ({ const Value t169813 = E2_75269; ({ const Value t169814[] = {Value(4.0)}; invoke(t169813, NM(126), SITE(112890), t169814, uint32_t(1)); }); })); })), 1.0);
if ((u_75270 < 0.45)) {
{
double q2_75271 = Jpow(num(({ const Value t169816[] = {Value(u_75270), Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t169816, uint32_t(3)); })), 1.3);
(void)({ const Value t169817[] = {E2_75269, Value(1.0), ({ const Value t169818[] = {Value((-1.0)), Value(3.1), Value(q2_75271)}; call(G.mix3_221, undefined, t169818, uint32_t(3)); }), made(SHAPE(1840), {TX(866), Value(1.0), ({ const Value t169819[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75271 * 1.12)))}; call(G.mix3_221, undefined, t169819, uint32_t(3)); })})}; call(G.kid2_2726, undefined, t169817, uint32_t(4)); });
}
} else {
if ((u_75270 < 0.7)) {
(void)({ const Value t169820[] = {E2_75269, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2726, undefined, t169820, uint32_t(4)); });
}
}
(void)({ const Value t169821[] = {E2_75269, Value(2.0), Value((-1.6)), made(SHAPE(1840), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75270 - 0.5)))))})}; call(G.kid2_2726, undefined, t169821, uint32_t(4)); });
}
}
return undefined;
}
// lampDay 88869
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75402 = c[0]; 
return Value(({ Value t170165 = ({ const Value t170163[] = {h4_75402, Value(5.4), Value(7.4)}; call(G.ease_223, undefined, t170163, uint32_t(3)); }); (num(t170165) * (1.0 - num(({ const Value t170164[] = {h4_75402, Value(19.6), Value(21.6)}; call(G.ease_223, undefined, t170164, uint32_t(3)); })))); }));
}
// function 92690
Value w12594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76267 = c.fn->held_()[0];  Value v_76268 = c[0]; 
return ({ const Value t172344 = K_76267; ({ const Value t172345[] = {({ const Value t172346 = K_76267; ({ const Value t172347[] = {({ const Value t172348 = get(K_76267, NM(171), SITE(114441)); ({ const Value t172349[] = {({ const Value t172350[] = {v_76268}; call(G.hx6_2904, undefined, t172350, uint32_t(1)); })}; invoke(t172348, NM(267), SITE(114442), t172349, uint32_t(1)); }); }), get(get(K_76267, NM(171), SITE(114443)), NM(78), SITE(114444)), Value((0.22 * num(get(get(K_76267, NM(171), SITE(114445)), NM(203), SITE(114446)))))}; invoke(t172346, NM(234), SITE(114447), t172347, uint32_t(3)); }); })}; invoke(t172344, NM(233), SITE(114448), t172345, uint32_t(1)); }); });
}
// hopper 93363
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76523 = c[0]; Value q2_76524 = c[1]; Value T4_76525 = c[2]; 
const Value t173010 = q2_76524; needObject(t173010); Value r_76526 = get(t173010, NM(126), SITE(114822)); const Value t173015 = listOf(({ const Value t173011[] = {({ Value t173013 = get(K_76523, NM(123), SITE(114823)); add(t173013, Value((300.0 * num(({ const Value t173012[] = {Value(1.0)}; call(r_76526, undefined, t173012, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173014[] = {Value(2.0)}; call(r_76526, undefined, t173014, uint32_t(1)); })))))}; call(G.turn2_2900, undefined, t173011, uint32_t(3)); })); Value u_76527 = element(t173015, 0.0); Value dir_76528 = element(t173015, 1.0);
(void)({ const Value t173016[] = {K_76523, add(get(q2_76524, NM(77), SITE(114824)), u_76527), get(q2_76524, NM(108), SITE(114825)), ({ Obj* t173017 = object(3); t173017->put(NM(114), dir_76528); t173017->put(NM(49), Value(((num(get(q2_76524, NM(110), SITE(114826))) * 7.0) + 1.0))); copyInto(t173017, ({ const Value t173018[] = {K_76523, get(q2_76524, NM(77), SITE(114827)), ({ const Value t173019[] = {Value(3.0)}; call(r_76526, undefined, t173019, uint32_t(1)); })}; call(G.leap2_2908, undefined, t173018, uint32_t(3)); })); Value{t173017}; })}; call(G.who_2907, undefined, t173016, uint32_t(4)); });
if (less(({ const Value t173020[] = {Value(4.0)}; call(r_76526, undefined, t173020, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173021[] = {K_76523, Value(({ Value t173022 = add(get(q2_76524, NM(77), SITE(114828)), u_76527); (num(t173022) - (num(dir_76528) * 2.6)); })), get(q2_76524, NM(108), SITE(114829)), ({ Obj* t173023 = object(3); t173023->put(NM(114), dir_76528); t173023->put(NM(49), Value(((num(get(q2_76524, NM(110), SITE(114830))) * 7.0) + 2.0))); copyInto(t173023, ({ const Value t173024[] = {K_76523, get(q2_76524, NM(77), SITE(114831)), add(({ const Value t173025[] = {Value(5.0)}; call(r_76526, undefined, t173025, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2908, undefined, t173024, uint32_t(3)); })); Value{t173023}; })}; call(G.who_2907, undefined, t173021, uint32_t(4)); });
}
(void)({ T4_76525; undefined; });
return undefined;
}
// g 93372
Value f12638(Value X__76549, Value K_76529, Value q2_76530) { 
return ({ const Value t173074 = K_76529; ({ const Value t173075[] = {(less(get(q2_76530, NM(108), SITE(114872)), Value(52.0), 0) ? ({ const Value t173076 = get(K_76529, NM(119), SITE(114867)); ({ const Value t173077[] = {X__76549}; invoke(t173076, NM(40), SITE(114868), t173077, uint32_t(1)); }); }) : ({ const Value t173078 = get(K_76529, NM(78), SITE(114869)); ({ const Value t173079[] = {X__76549, get(q2_76530, NM(108), SITE(114870))}; invoke(t173078, NM(53), SITE(114871), t173079, uint32_t(2)); }); })), get(q2_76530, NM(108), SITE(114873))}; invoke(t173074, NM(297), SITE(114874), t173075, uint32_t(2)); }); });
}
// species 93816
Value w12673(const Call& c) { (void)c;     Value r_76726 = c[0]; 
return (less(r_76726, Value(0.8), 0) ? listed({TX(8533), Value(0.7), Value(3.4)}) : listed({TX(8534), Value(0.5), Value(1.6)}));
}
// function 93904
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value o_76727 = c[0]; Value w_76728 = c[1]; Value s2_76729 = c[2]; 
for (Walk t173492(G.NONE_2940); t173492.next();) { Value k_76730 = t173492.now();
if (equal(Value(kindOf(element(o_76727, k_76730))), TX(1754))) {
(void)({ const double t173493 = 0.0; put(o_76727, k_76730, Value(t173493)); t173493; });
}
}
(void)({ const bool t173494 = false; set(o_76727, NM(243), Value(t173494), SITE(115130)); t173494; });
(void)({ const double t173495 = 4000000.0; set(o_76727, NM(184), Value(t173495), SITE(115131)); t173495; });
(void)({ const Value t173497 = ({ const Value t173496[] = {w_76728, s2_76729}; call(G.roofOver_2665, undefined, t173496, uint32_t(2)); }); set(o_76727, NM(249), t173497, SITE(115132)); t173497; });
(void)({ const bool t173498 = !!truthy(get(o_76727, NM(249), SITE(115133))); set(o_76727, NM(490), Value(t173498), SITE(115134)); t173498; });
return undefined;
}
// steam 94779
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K_77169 = c[0]; Value P14_77170 = c[1]; Value a2_77171 = c[2]; Value b_77172 = c[3]; Value w_77173 = c[4]; Value h4_77174 = c[5]; Value t174274 = c[6]; if (t174274.undef()) t174274 = Value(1.0); Value k_77175 = t174274; Value t174275 = c[7]; if (t174275.undef()) t174275 = Value(0.0); Value seed2_77176 = t174275; Value t174276 = c[8]; if (t174276.undef()) t174276 = null; Value q2_77177 = t174276; 
const Value t174277 = K_77169; needObject(t174277); Value c2_77178 = get(t174277, NM(128), SITE(115478)); double n3_77179 = 8.0; Value wind_77180 = ({ const Value t174278[] = {Value((num(({ const Value t174283 = ({ const Value t174282 = ({ Value t174280; t174280 = ({ const Value t174281 = get(get(K_77169, NM(120), SITE(115479)), NM(273), SITE(115480)); if (t174281.none()) goto L174279; get(t174281, NM(897), SITE(115481)); }); L174279: t174280; }); !t174282.none() ? t174282 : get(get(K_77169, NM(120), SITE(115482)), NM(273), SITE(115483)); }); !t174283.none() ? t174283 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_220, undefined, t174278, uint32_t(3)); }); Value col_77181 = ({ const Value t174286 = q2_77177; truthy(t174286) ? t174286 : ({ const Value t174284 = K_77169; ({ const Value t174285[] = {get(get(K_77169, NM(171), SITE(115484)), NM(274), SITE(115485)), G.WHITE23_2942, Value((0.25 + (0.5 * num(get(get(K_77169, NM(171), SITE(115486)), NM(263), SITE(115487))))))}; invoke(t174284, NM(234), SITE(115488), t174285, uint32_t(3)); }); }); });
if (truthy(({ const Value t174287[] = {c2_77178, ({ const Value t174288 = P14_77170; ({ const Value t174289[] = {a2_77171}; invoke(t174288, NM(83), SITE(115489), t174289, uint32_t(1)); }); }), ({ const Value t174290 = P14_77170; ({ const Value t174291[] = {b_77172}; invoke(t174290, NM(241), SITE(115490), t174291, uint32_t(1)); }); }), Value(({ Value t174296 = ({ const Value t174292 = P14_77170; ({ const Value t174293[] = {add(a2_77171, Value(((0.7 * num(h4_77174)) * num(wind_77180))))}; invoke(t174292, NM(83), SITE(115491), t174293, uint32_t(1)); }); }); (num(t174296) - num(({ const Value t174294 = P14_77170; ({ const Value t174295[] = {a2_77171}; invoke(t174294, NM(83), SITE(115492), t174295, uint32_t(1)); }); }))); })), Value(({ Value t174301 = ({ const Value t174297 = P14_77170; ({ const Value t174298[] = {add(b_77172, h4_77174)}; invoke(t174297, NM(241), SITE(115493), t174298, uint32_t(1)); }); }); (num(t174301) - num(({ const Value t174299 = P14_77170; ({ const Value t174300[] = {b_77172}; invoke(t174299, NM(241), SITE(115494), t174300, uint32_t(1)); }); }))); })), Value(({ double t174302 = (num(w_77173) * 0.5); (t174302 * num(get(P14_77170, NM(235), SITE(115495)))); })), Value(({ double t174303 = (num(w_77173) * 2.0); (t174303 * num(get(P14_77170, NM(235), SITE(115496)))); })), col_77181, Value((0.5 * num(k_77175)))}; call(G.source_345, undefined, t174287, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77173) * num(get(P14_77170, NM(235), SITE(115497)))) < 0.8)) {
return undefined;
}
{ double e_77182 = 0.0;
for (; (e_77182 < n3_77179); (e_77182 = (e_77182 + 1.0))) {
{
Value u_77183 = ({ Value t174305 = get(K_77169, NM(123), SITE(115498)); double t174306 = e_77182; f58(t174305, 0.09, t174306, Value(n3_77179), Value((num(seed2_77176) * 0.37))); }); double al_77184 = ({ double t174309 = ({ double t174307 = (0.34 * num(k_77175)); (t174307 * Jpow((1.0 - num(u_77183)), 1.4)); }); (t174309 * num(({ const Value t174308[] = {u_77183, Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t174308, uint32_t(3)); }))); });
if ((al_77184 < 0.01)) {
continue;
}
double r_77185 = ({ double t174310 = (num(w_77173) * (0.5 + (1.5 * num(u_77183)))); (t174310 * num(get(P14_77170, NM(235), SITE(115499)))); }); Value x_77186 = ({ const Value t174311 = P14_77170; ({ const Value t174312[] = {({ Value t174317 = ({ Value t174314 = add(a2_77171, Value((((num(({ const Value t174313[] = {seed2_77176, Value(e_77182)}; call(G.hash_224, undefined, t174313, uint32_t(2)); })) - 0.5) * num(w_77173)) * 0.5))); add(t174314, Value((((num(u_77183) * num(u_77183)) * num(h4_77174)) * num(wind_77180)))); }); add(t174317, Value(({ double t174316 = (0.3 * num(w_77173)); (t174316 * std::sin(({ double t174315 = (num(u_77183) * 5.0); (t174315 + e_77182); }))); }))); })}; invoke(t174311, NM(83), SITE(115500), t174312, uint32_t(1)); }); }); Value y_77187 = ({ const Value t174318 = P14_77170; ({ const Value t174319[] = {add(b_77172, Value((num(u_77183) * num(h4_77174))))}; invoke(t174318, NM(241), SITE(115501), t174319, uint32_t(1)); }); }); Value g_77188 = ({ const Value t174320 = c2_77178; ({ const Value t174321[] = {x_77186, y_77187, Value(0.0), x_77186, y_77187, Value(r_77185)}; invoke(t174320, NM(42), SITE(115502), t174321, uint32_t(6)); }); });
(void)({ const Value t174322 = g_77188; ({ const Value t174323[] = {Value(0.0), ({ const Value t174324 = K_77169; ({ const Value t174325[] = {col_77181, Value(al_77184)}; invoke(t174324, NM(233), SITE(115503), t174325, uint32_t(2)); }); })}; invoke(t174322, NM(43), SITE(115504), t174323, uint32_t(2)); }); });
(void)({ const Value t174326 = g_77188; ({ const Value t174327[] = {Value(0.5), ({ const Value t174328 = K_77169; ({ const Value t174329[] = {col_77181, Value((al_77184 * 0.55))}; invoke(t174328, NM(233), SITE(115505), t174329, uint32_t(2)); }); })}; invoke(t174326, NM(43), SITE(115506), t174327, uint32_t(2)); }); });
(void)({ const Value t174330 = g_77188; ({ const Value t174331[] = {Value(1.0), ({ const Value t174332 = K_77169; ({ const Value t174333[] = {col_77181, Value(0.0)}; invoke(t174332, NM(233), SITE(115507), t174333, uint32_t(2)); }); })}; invoke(t174330, NM(43), SITE(115508), t174331, uint32_t(2)); }); });
(void)({ const Value t174334 = g_77188; set(c2_77178, NM(25), t174334, SITE(115509)); t174334; });
(void)({ const Value t174335 = c2_77178; ({ const Value t174336[] = {Value((num(x_77186) - r_77185)), Value((num(y_77187) - r_77185)), Value((2.0 * r_77185)), Value((2.0 * r_77185))}; invoke(t174335, NM(44), SITE(115510), t174336, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 96054
Value w12823(const Call& c) { (void)c;   const double a2_77469 = num(c.fn->held_()[0]); const double W8_77467 = num(c.fn->held_()[1]); const Value b_77459 = c.fn->held_()[2]; const Value h4_77460 = c.fn->held_()[3];  Value __77471 = c[0]; Value i_77472 = c[1]; 
return listed({listed({Value(((a2_77469 + 0.2) + ((num(i_77472) * (W8_77467 - 0.4)) / 4.0))), add(b_77459, Value((num(h4_77460) * 0.36)))}), listed({Value(((a2_77469 + 0.2) + ((num(i_77472) * (W8_77467 - 0.4)) / 4.0))), add(b_77459, Value((num(h4_77460) * 0.7)))})});
}
// laketorii 97439
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77923 = c[0]; Value i_77924 = c[1]; Value T4_77925 = c[2]; 
Value P14_77926 = ({ const Value t175872[] = {K_77923, get(T4_77925, NM(83), SITE(116276)), ({ const Value t175873 = K_77923; ({ const Value t175874[] = {Value(0.0), get(i_77924, NM(108), SITE(116277))}; invoke(t175873, NM(297), SITE(116278), t175874, uint32_t(2)); }); }), get(T4_77925, NM(235), SITE(116279)), get(T4_77925, NM(48), SITE(116280))}; call(G.pen6_2953, undefined, t175872, uint32_t(5)); });
(void)({ const Value t175875[] = {K_77923, P14_77926, Value(0.0), Value(9.0), G.VERM_2947, made(SHAPE(1906), {Value(1.0)})}; call(G.torii_2973, undefined, t175875, uint32_t(6)); });
(void)({ const Value t175876[] = {K_77923, P14_77926, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3091, undefined, t175876, uint32_t(4)); });
(void)({ const Value t175877 = P14_77926; ({ const Value t175878[] = {({ const Value t175879[] = {get(i_77924, NM(106), SITE(116281)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t175879, uint32_t(7)); }), ({ const Value t175880 = T4_77925; ({ const Value t175881[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175880, NM(240), SITE(116282), t175881, uint32_t(1)); }); })}; invoke(t175877, NM(245), SITE(116283), t175878, uint32_t(2)); }); });
return undefined;
}
// function 97707
Value w12908(const Call& c) { (void)c;     Value __78117 = c[0]; Value e_78118 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78118) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78118) * 4.0))), Value(14.8)})});
}
// tetra 97892
Value w12922(const Call& c) { (void)c;     Value P14_78233 = c[0]; Value a2_78234 = c[1]; Value b_78235 = c[2]; Value q2_78236 = c[3]; Value t176912 = c[4]; if (t176912.undef()) t176912 = Value(1.0); Value k_78237 = t176912; 
(void)({ const Value t176913 = P14_78233; ({ const Value t176914[] = {listed({listed({Value((num(a2_78234) - (1.0 * num(k_78237)))), b_78235}), listed({Value((num(a2_78234) - (0.55 * num(k_78237)))), add(b_78235, Value((0.15 * num(k_78237))))}), listed({Value((num(a2_78234) - (0.25 * num(k_78237)))), add(b_78235, Value((0.8 * num(k_78237))))}), listed({Value((num(a2_78234) - (0.28 * num(k_78237)))), add(b_78235, Value((1.6 * num(k_78237))))}), listed({add(a2_78234, Value((0.28 * num(k_78237)))), add(b_78235, Value((1.6 * num(k_78237))))}), listed({add(a2_78234, Value((0.25 * num(k_78237)))), add(b_78235, Value((0.8 * num(k_78237))))}), listed({add(a2_78234, Value((0.55 * num(k_78237)))), add(b_78235, Value((0.15 * num(k_78237))))}), listed({add(a2_78234, Value((1.0 * num(k_78237)))), b_78235}), listed({add(a2_78234, Value((0.8 * num(k_78237)))), Value((num(b_78235) - (0.4 * num(k_78237))))}), listed({a2_78234, add(b_78235, Value((0.1 * num(k_78237))))}), listed({Value((num(a2_78234) - (0.8 * num(k_78237)))), Value((num(b_78235) - (0.4 * num(k_78237))))})}), q2_78236}; invoke(t176913, NM(245), SITE(116818), t176914, uint32_t(2)); }); });
return undefined;
}
// fire3 97922
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78276 = c[0]; Value P14_78277 = c[1]; Value a2_78278 = c[2]; Value s2_78279 = c[3]; 
Value n3_78280 = ({ const Value t176973[] = {Value(double(i32(num(s2_78279)) & i32(63.0))), Value(5.0), Value((num(get(K_78276, NM(123), SITE(116846))) * 4.0))}; call(G.noise_225, undefined, t176973, uint32_t(3)); });
Value n22_78281 = ({ const Value t176974[] = {Value(double(i32(num(s2_78279)) & i32(63.0))), Value(9.0), Value((num(get(K_78276, NM(123), SITE(116847))) * 5.0))}; call(G.noise_225, undefined, t176974, uint32_t(3)); }); double t_78282 = (0.06 * num(({ const Value t176975[] = {Value(double(i32(num(s2_78279)) & i32(63.0))), Value(2.0), Value((num(get(K_78276, NM(123), SITE(116848))) * 3.0))}; call(G.noise_225, undefined, t176975, uint32_t(3)); })));
(void)({ const Value t176976 = P14_78277; ({ const Value t176977[] = {listed({listed({Value((num(a2_78278) - 0.3)), Value(0.1)}), listed({Value((num(a2_78278) - 0.44)), Value(0.34), Value((num(a2_78278) - 0.2)), Value((0.56 + (0.12 * num(n22_78281))))}), listed({Value((num(a2_78278) - 0.2)), Value(0.4), Value((num(a2_78278) - 0.08)), Value(0.44)}), listed({Value((num(a2_78278) - 0.08)), Value(0.7), add(add(a2_78278, Value(0.04)), Value(t_78282)), Value((0.9 + (0.2 * num(n3_78280))))}), listed({add(a2_78278, Value(0.06)), Value(0.6), add(a2_78278, Value(0.16)), Value(0.46)}), listed({add(a2_78278, Value(0.24)), Value(0.5), add(a2_78278, Value(0.24)), Value((0.66 - (0.1 * num(n22_78281))))}), listed({add(a2_78278, Value(0.44)), Value(0.4), add(a2_78278, Value(0.3)), Value(0.1)})}), ({ const Value t176978 = K_78276; ({ const Value t176979[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t176978, NM(233), SITE(116849), t176979, uint32_t(2)); }); }), Value(false)}; invoke(t176976, NM(481), SITE(116850), t176977, uint32_t(3)); }); });
(void)({ const Value t176980 = P14_78277; ({ const Value t176981[] = {listed({listed({Value((num(a2_78278) - 0.16)), Value(0.1)}), listed({Value((num(a2_78278) - 0.22)), Value(0.3), Value((num(a2_78278) - 0.02)), Value((0.5 + (0.1 * num(n3_78280))))}), listed({add(a2_78278, Value(0.2)), Value(0.32), add(a2_78278, Value(0.16)), Value(0.1)})}), ({ const Value t176982 = K_78276; ({ const Value t176983[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t176982, NM(233), SITE(116851), t176983, uint32_t(2)); }); }), Value(false)}; invoke(t176980, NM(481), SITE(116852), t176981, uint32_t(3)); }); });
(void)({ const Value t176984 = P14_78277; ({ const Value t176985[] = {listed({listed({listed({Value((num(a2_78278) - 0.5)), Value(0.05)}), listed({add(a2_78278, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78278) - 0.5)), Value(0.16)}), listed({add(a2_78278, Value(0.5)), Value(0.05)})})}), ({ const Value t176987 = ({ const Value t176986[] = {K_78276}; call(G.near6_2235, undefined, t176986, uint32_t(1)); }); ({ const Value t176988[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t176987, undefined, t176988, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78277, NM(235), SITE(116853))))))}; invoke(t176984, NM(246), SITE(116854), t176985, uint32_t(3)); }); });
(void)({ const Value t176989[] = {K_78276, ({ const Value t176990 = P14_78277; ({ const Value t176991[] = {a2_78278}; invoke(t176990, NM(83), SITE(116855), t176991, uint32_t(1)); }); }), ({ const Value t176992 = P14_78277; ({ const Value t176993[] = {Value(0.5)}; invoke(t176992, NM(241), SITE(116856), t176993, uint32_t(1)); }); }), Value(({ double t176994 = (3.0 + (0.5 * num(n3_78280))); (t176994 * num(get(P14_78277, NM(235), SITE(116857)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t176995[] = {K_78276}; call(G.eve3_2962, undefined, t176995, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t176989, uint32_t(6)); });
return undefined;
}
// walkers3 98154
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K_78356 = c[0]; Value q2_78357 = c[1]; Value T4_78358 = c[2]; Value n3_78359 = c[3]; Value reach7_78360 = c[4]; Value v_78361 = c[5]; Value f3_78362 = c[6]; 
double dir_78363 = (less(({ const Value t177130 = T4_78358; ({ const Value t177131[] = {Value(1.0)}; invoke(t177130, NM(126), SITE(116954), t177131, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177135 = listOf(({ const Value t177132[] = {get(K_78356, NM(123), SITE(116955)), v_78361, reach7_78360, Value((num(({ const Value t177133 = T4_78358; ({ const Value t177134[] = {Value(2.0)}; invoke(t177133, NM(126), SITE(116956), t177134, uint32_t(1)); }); })) * num(reach7_78360))), Value(4.0)}; call(G.way_3013, undefined, t177132, uint32_t(5)); })); Value u_78364 = element(t177135, 0.0); Value a2_78365 = element(t177135, 1.0); Value c2_78366 = get(K_78356, NM(128), SITE(116957)); Value g_78367 = get(c2_78366, NM(45), SITE(116958));
if (less(a2_78365, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177136 = (num(g_78367) * num(a2_78365)); set(c2_78366, NM(45), Value(t177136), SITE(116959)); t177136; });
{ double j_78368 = (num(n3_78359) - 1.0);
for (; (j_78368 >= 0.0); (j_78368 = (j_78368 - 1.0))) {
(void)({ const Value t177138[] = {({ Value t177139 = get(q2_78357, NM(77), SITE(116960)); add(t177139, Value((dir_78363 * (num(u_78364) - (j_78368 * 1.15))))); }), Value(j_78368), Value(dir_78363), Value((num(u_78364) - (j_78368 * 1.15)))}; call(f3_78362, undefined, t177138, uint32_t(4)); });
} }
(void)({ const Value t177140 = g_78367; set(c2_78366, NM(45), t177140, SITE(116961)); t177140; });
return undefined;
}
// function 98809
Value w13021(const Call& c) { (void)c;   const Value K_78847 = c.fn->held_()[0]; const Value q2_78848 = c.fn->held_()[1];  Value X_78850 = c[0]; Value d_78851 = c[1]; Value u_78852 = c[2]; 
return ({ const Value t178611 = K_78847; ({ const Value t178612[] = {X_78850, get(q2_78848, NM(108), SITE(117801)), ({ Obj* t178613 = object(6); copyInto(t178613, ({ const Value t178614 = K_78847; ({ const Value t178615[] = {get(q2_78848, NM(110), SITE(117802))}; invoke(t178614, NM(353), SITE(117803), t178615, uint32_t(1)); }); })); t178613->put(NM(336), Value(1.0)); t178613->put(NM(131), TX(7364)); t178613->put(NM(130), ({ Value t178616 = listed({TX(8666), TX(8667), TX(8668)}); element(t178616, double(i32(Jmod(num(get(q2_78848, NM(110), SITE(117804))), 3.0)) | i32(0.0))); })); t178613->put(NM(114), d_78851); t178613->put(NM(111), Value(((num(u_78852) / 1.1) * M_PI))); Value{t178613}; })}; invoke(t178611, NM(125), SITE(117805), t178612, uint32_t(3)); }); });
}
// logs 99043
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K_79023 = c[0]; Value q2_79024 = c[1]; Value T4_79025 = c[2]; 
Value P14_79026 = ({ const Value t179112[] = {K_79023, T4_79025}; call(G.at7_3108, undefined, t179112, uint32_t(2)); }); Value f3_79027 = ({ const Value t179113[] = {K_79023}; call(G.near6_2235, undefined, t179113, uint32_t(1)); });
(void)({ const Value t179114 = T4_79025; ({ const Value t179115[] = {get(T4_79025, NM(7), SITE(118086)), get(T4_79025, NM(8), SITE(118087)), Value(2.4)}; invoke(t179114, NM(315), SITE(118088), t179115, uint32_t(3)); }); });
{ double y_79028 = 0.0;
for (; (y_79028 < 3.0); (y_79028 = (y_79028 + 1.0))) {
{ double e_79029 = 0.0;
for (; ({ double t179118 = e_79029; (t179118 < (5.0 - y_79028)); }); (e_79029 = (e_79029 + 1.0))) {
(void)({ const Value t179119 = P14_79026; ({ const Value t179120[] = {Value(({ double t179121 = ((-1.8) + (e_79029 * 0.82)); (t179121 + (y_79028 * 0.41)); })), Value((0.4 + (y_79028 * 0.7))), Value(0.4), ({ const Value t179122[] = {({ const Value t179123[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179124[] = {get(q2_79024, NM(110), SITE(118089)), Value(e_79029), Value(y_79028)}; call(G.hash_224, undefined, t179124, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179123, uint32_t(3)); })}; call(f3_79027, undefined, t179122, uint32_t(1)); })}; invoke(t179119, NM(231), SITE(118090), t179120, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179125 = P14_79026; ({ const Value t179126[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179127[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79027, undefined, t179127, uint32_t(1)); }), Value(1.8)}; invoke(t179125, NM(246), SITE(118091), t179126, uint32_t(3)); }); });
return undefined;
}
// hills3 99639
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79306 = c[0]; Value z_79307 = c[1]; Value base10_79308 = c[2]; Value k_79309 = c[3]; Value sd_79310 = c[4]; Value w_79311 = c[5]; 
Value n3_79312 = ({ const Value t179727[] = {sd_79310, k_79309, X_79306, Value(((num(z_79307) * 0.4) + 180.0)), Value(((num(z_79307) * 0.15) + 60.0)), Value(((num(z_79307) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179727, uint32_t(6)); }); double off3_79313 = Jmax(0.0, (num(z_79307) - 42.0)); Value r_79314 = ({ const Value t179728[] = {sd_79310, add(k_79309, Value(100.0)), X_79306, Value(((num(z_79307) * 0.24) + 190.0))}; call(G.ribs2_3158, undefined, t179728, uint32_t(4)); }); Value view10_79315 = ({ const Value t179729[] = {w_79311, X_79306}; call(G.open6_3164, undefined, t179729, uint32_t(2)); }); double side7_79316 = ({ Value t179732 = ({ const Value t179730[] = {({ const Value t179731[] = {sd_79310, Value(610.0), Value((num(X_79306) / 900.0))}; call(G.noise_225, undefined, t179731, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_223, undefined, t179730, uint32_t(3)); }); (num(t179732) * (1.0 - (0.95 * num(view10_79315)))); });
if (less(z_79307, Value(60.0), 0)) {
return add(base10_79308, Value(((off3_79313 * 0.06) * side7_79316)));
}
return ({ Value t179736 = ({ Value t179735 = add(base10_79308, Value((((side7_79316 * Jmin(off3_79313, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79314)))))); add(t179735, Value(({ double t179734 = (less(z_79307, Value(420.0), 1) ? ({ double t179733 = (60.0 + ((Jmin(num(z_79307), 6000.0) * 0.052) * num(r_79314))); (t179733 + (less(z_79307, Value(8000.0), 1) ? (500.0 * num(r_79314)) : 0.0)); }) : 0.0); (t179734 * (1.0 - (0.9 * num(view10_79315)))); }))); }); add(t179736, Value(((Jmin(off3_79313, 300.0) * 0.04) * num(n3_79312)))); });
}
// function 100214
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value e_79386 = c[0]; 
return ({ const Value t179810 = ({ const Value t179808[] = {e_79386}; call(G.night8_3150, undefined, t179808, uint32_t(1)); }); !truthy(t179810) ? t179810 : Value(!truthy(({ const Value t179809[] = {e_79386}; call(G.white_3153, undefined, t179809, uint32_t(1)); }))); });
}
// function 100884
Value w13199(const Call& c) { (void)c;   const Value a2_79673 = c.fn->held_()[0]; const Value b_79674 = c.fn->held_()[1]; const Value side7_79675 = c.fn->held_()[2]; Box* out10_79676 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79677 = c[0]; 
(void)(out10_79676->v = ({ const Value t180351 = ({ const Value t180349 = K_79677; ({ const Value t180350[] = {a2_79673, b_79674, side7_79675}; invoke(t180349, NM(1360), SITE(118876), t180350, uint32_t(3)); }); }); ({ const Value t180352[] = {Value(function(w13200, "", 1, {a2_79673, b_79674}, 2))}; invoke(t180351, NM(52), SITE(118877), t180352, uint32_t(1)); }); }));
return Value(1.0);
}
// tent 102955
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80284 = c[0]; Value d_80285 = c[1]; Value w_80286 = c[2]; Value c2_80287 = c[3]; Value t181204 = c[4]; if (t181204.undef()) t181204 = Value(3.0); Value deep4_80288 = t181204; 
(void)({ const Value t181205 = self; ({ const Value t181206[] = {X_80284, d_80285}; invoke(t181205, NM(53), SITE(119421), t181206, uint32_t(2)); }); });
for (Walk t181207(listed({add(X_80284, Value(0.05)), Value((num(add(X_80284, w_80286)) - 0.05))})); t181207.next();) { Value q2_80289 = t181207.now();
for (Walk t181208(listed({d_80285, add(d_80285, deep4_80288)})); t181208.next();) { Value e_80290 = t181208.now();
(void)({ const Value t181209 = self; ({ const Value t181210[] = {q2_80289, e_80290, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3305, NM(1696), SITE(119422))}; invoke(t181209, NM(460), SITE(119423), t181210, uint32_t(6)); }); });
}
}
(void)({ const Value t181211 = self; ({ const Value t181212[] = {Value((num(X_80284) - 0.1)), add(add(X_80284, w_80286), Value(0.1)), Value((num(d_80285) - 0.1)), add(d_80285, Value((num(deep4_80288) / 2.0))), Value(2.15), Value(2.95), c2_80287}; invoke(t181211, NM(418), SITE(119424), t181212, uint32_t(7)); }); });
(void)({ const Value t181213 = self; ({ const Value t181214[] = {Value((num(X_80284) - 0.1)), add(add(X_80284, w_80286), Value(0.1)), add(add(d_80285, deep4_80288), Value(0.1)), add(d_80285, Value((num(deep4_80288) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181215[] = {c2_80287, Value(0.8)}; call(G.dim6_3304, undefined, t181215, uint32_t(2)); })}; invoke(t181213, NM(418), SITE(119425), t181214, uint32_t(7)); }); });
(void)({ const Value t181216 = self; ({ const Value t181217[] = {Value((num(X_80284) - 0.1)), add(add(X_80284, w_80286), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80285) - 0.1)), ({ const Value t181218[] = {c2_80287, Value(0.88)}; call(G.dim6_3304, undefined, t181218, uint32_t(2)); })}; invoke(t181216, NM(341), SITE(119426), t181217, uint32_t(6)); }); });
for (Walk t181219(listed({Value((num(X_80284) - 0.1)), add(add(X_80284, w_80286), Value(0.1))})); t181219.next();) { Value q2_80291 = t181219.now();
(void)({ const Value t181220 = self; ({ const Value t181221[] = {listed({listed({q2_80291, Value(2.15), Value((num(d_80285) - 0.1))}), listed({q2_80291, Value(2.15), add(add(d_80285, deep4_80288), Value(0.1))}), listed({q2_80291, Value(2.95), add(d_80285, Value((num(deep4_80288) / 2.0)))}), listed({q2_80291, Value(2.95), add(d_80285, Value((num(deep4_80288) / 2.0)))})}), ({ const Value t181222[] = {c2_80287, Value(0.7)}; call(G.dim6_3304, undefined, t181222, uint32_t(2)); })}; invoke(t181220, NM(641), SITE(119427), t181221, uint32_t(2)); }); });
}
return undefined;
}
// P14 103233
Value f13340(double t_80529, double q2_80530, Value y_80531, Value X_80516, Value d_80517) { 
return listed({add(X_80516, Value((std::cos(t_80529) * q2_80530))), y_80531, add(d_80517, Value((std::sin(t_80529) * q2_80530)))});
}
// container 103427
Value w13354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80646 = c[0]; Value d_80647 = c[1]; Value y_80648 = c[2]; Value c2_80649 = c[3]; Value t181971 = c[4]; if (t181971.undef()) t181971 = Value(12.2); Value long5_80650 = t181971; 
(void)({ const Value t181972 = self; ({ const Value t181973[] = {X_80646, add(X_80646, long5_80650), d_80647, add(d_80647, Value(2.44)), y_80648, add(y_80648, Value(2.59)), c2_80649}; invoke(t181972, NM(82), SITE(119772), t181973, uint32_t(7)); }); });
double m3_80651 = Jround((num(long5_80650) / 0.6));
{ double i_80652 = 0.0;
for (; (i_80652 < m3_80651); (i_80652 = (i_80652 + 1.0))) {
(void)({ const Value t181975 = self; ({ const Value t181976[] = {add(X_80646, Value((((i_80652 + 0.3) * num(long5_80650)) / m3_80651))), add(X_80646, Value((((i_80652 + 0.62) * num(long5_80650)) / m3_80651))), add(y_80648, Value(0.18)), add(y_80648, Value(2.42)), Value((num(d_80647) - 0.015)), ({ const Value t181977[] = {c2_80649, Value(0.8)}; call(G.dim6_3304, undefined, t181977, uint32_t(2)); })}; invoke(t181975, NM(341), SITE(119773), t181976, uint32_t(6)); }); });
} }
(void)({ const Value t181978 = self; ({ const Value t181979[] = {X_80646, add(X_80646, long5_80650), y_80648, add(y_80648, Value(0.13)), Value((num(d_80647) - 0.02)), ({ const Value t181980[] = {c2_80649, Value(0.7)}; call(G.dim6_3304, undefined, t181980, uint32_t(2)); })}; invoke(t181978, NM(341), SITE(119774), t181979, uint32_t(6)); }); });
(void)({ const Value t181981 = self; ({ const Value t181982[] = {X_80646, add(X_80646, long5_80650), add(y_80648, Value(2.46)), add(y_80648, Value(2.59)), Value((num(d_80647) - 0.02)), ({ const Value t181983[] = {c2_80649, Value(1.02)}; call(G.dim6_3304, undefined, t181983, uint32_t(2)); })}; invoke(t181981, NM(341), SITE(119775), t181982, uint32_t(6)); }); });
return undefined;
}
// function 103563
Value w13371(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80765 = c.fn->held_()[0]; const Value S37_80754 = c.fn->held_()[1];  Value e_80766 = restArgs(c, 0); 
return ({ Arr* t182184 = array(4); t182184->push(Value(85.0)); t182184->push(Value(Jround((num(X_80765) * 10.0)))); t182184->push(S37_80754); spread(t182184, e_80766); const Value t182184r = call(G.hash_224, undefined, t182184->a, uint32_t(t182184->n)); keep(t182184); t182184r; });
}
// build 103755
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80936 = c[0]; Value X_80937 = c[1]; Value near13_80938 = c[2]; Value s2_80939 = c[3]; 
Value n3_80940 = get(K_80936, NM(115), SITE(119969));
if (truthy(get(get(K_80936, NM(1743), SITE(119970)), NM(63), SITE(119971)))) {
{
(void)({ const Value t182457 = K_80936; ({ const Value t182458[] = {add(X_80937, Value(12.0)), Value(30.0)}; invoke(t182457, NM(53), SITE(119972), t182458, uint32_t(2)); }); });
(void)({ const Value t182459 = K_80936; ({ const Value t182460[] = {Value((num(X_80937) - 4.0)), add(X_80937, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182459, NM(418), SITE(119973), t182460, uint32_t(7)); }); });
(void)({ const Value t182461 = K_80936; ({ const Value t182462[] = {Value((num(X_80937) - 4.0)), add(X_80937, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182461, NM(418), SITE(119974), t182462, uint32_t(7)); }); });
(void)({ const Value t182463 = K_80936; ({ const Value t182464[] = {Value((num(X_80937) - 4.0)), add(X_80937, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182463, NM(418), SITE(119975), t182464, uint32_t(7)); }); });
if (less(near13_80938, Value(0.3), 1)) {
{ double i_80941 = 0.0;
for (; ({ double t182466 = i_80941; (t182466 < (9.0 * num(near13_80938))); }); (i_80941 = (i_80941 + 1.0))) {
{
Value u_80942 = ({ const Value t182467 = K_80936; invoke(t182467, NM(126), SITE(119976), nullptr, uint32_t(0)); }); double d_80943 = (27.5 + (8.0 * num(u_80942)));
(void)({ const Value t182468 = K_80936; ({ const Value t182469[] = {add(X_80937, Value((25.0 * num(({ const Value t182470 = K_80936; invoke(t182470, NM(126), SITE(119977), nullptr, uint32_t(0)); }))))), Value(d_80943), Value((0.1 + ((4.9 * (d_80943 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182468, NM(1656), SITE(119978), t182469, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80939, Value(0.0), 0)) {
{
if (equal(n3_80940, Value((-1.0)))) {
{
(void)({ const Value t182471 = K_80936; ({ const Value t182472[] = {add(X_80937, Value(8.0)), Value(9.0)}; invoke(t182471, NM(53), SITE(119979), t182472, uint32_t(2)); }); });
(void)({ const Value t182473 = K_80936; ({ const Value t182474[] = {add(X_80937, Value(1.0)), add(X_80937, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3305, NM(1682), SITE(119980))}; invoke(t182473, NM(82), SITE(119981), t182474, uint32_t(7)); }); });
(void)({ const Value t182475 = K_80936; ({ const Value t182476[] = {add(X_80937, Value(5.0)), add(X_80937, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3305, NM(1682), SITE(119982))}; invoke(t182475, NM(82), SITE(119983), t182476, uint32_t(7)); }); });
(void)({ const Value t182477 = K_80936; ({ const Value t182478[] = {add(X_80937, Value(4.4)), add(X_80937, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182477, NM(82), SITE(119984), t182478, uint32_t(7)); }); });
(void)({ const Value t182479 = K_80936; ({ const Value t182480[] = {add(X_80937, Value(4.7)), add(X_80937, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3305, NM(266), SITE(119985))}; invoke(t182479, NM(341), SITE(119986), t182480, uint32_t(6)); }); });
{ double i_80944 = 1.0;
for (; (i_80944 < 5.0); (i_80944 = (i_80944 + 1.0))) {
(void)({ const Value t182482 = K_80936; ({ const Value t182483[] = {Value((num(({ Value t182484 = add(X_80937, Value(4.7)); add(t182484, Value((i_80944 * 1.52))); })) - 0.05)), add(({ Value t182485 = add(X_80937, Value(4.7)); add(t182485, Value((i_80944 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3305, NM(1682), SITE(119987))}; invoke(t182482, NM(341), SITE(119988), t182483, uint32_t(6)); }); });
} }
(void)({ const Value t182486 = K_80936; ({ const Value t182487[] = {add(X_80937, Value(4.0)), add(X_80937, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182488[] = {get(G.C2_3305, NM(203), SITE(119989)), Value(1.6)}; call(G.dim6_3304, undefined, t182488, uint32_t(2)); })}; invoke(t182486, NM(82), SITE(119990), t182487, uint32_t(7)); }); });
{ double i_80945 = 0.0;
for (; (i_80945 < 4.0); (i_80945 = (i_80945 + 1.0))) {
(void)({ const Value t182490 = K_80936; ({ const Value t182491[] = {({ Value t182492 = add(X_80937, Value(2.2)); add(t182492, Value((i_80945 * 3.8))); }), ({ Value t182493 = add(X_80937, Value(4.0)); add(t182493, Value((i_80945 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3305, NM(266), SITE(119991))}; invoke(t182490, NM(341), SITE(119992), t182491, uint32_t(6)); }); });
} }
(void)({ const Value t182494 = K_80936; ({ const Value t182495[] = {add(X_80937, Value(21.0)), Value(9.0)}; invoke(t182494, NM(1007), SITE(119993), t182495, uint32_t(2)); }); });
(void)({ const Value t182496 = K_80936; ({ const Value t182497[] = {X_80937, add(X_80937, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182496, NM(1686), SITE(119994), t182497, uint32_t(4)); }); });
}
} else {
if (equal(n3_80940, Value(2.0))) {
{
(void)({ const Value t182498 = K_80936; ({ const Value t182499[] = {add(X_80937, Value(12.0)), Value(14.0)}; invoke(t182498, NM(53), SITE(119995), t182499, uint32_t(2)); }); });
Value a2_80946 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80947 = 0.0;
for (; (i_80947 < 4.0); (i_80947 = (i_80947 + 1.0))) {
{
Value L3_80948 = element(a2_80946, i_80947); Value M7_80949 = element(a2_80946, (i_80947 + 1.0)); Value Q2_80950 = element(a2_80946, (8.0 - i_80947)); Value P14_80951 = element(a2_80946, (7.0 - i_80947));
(void)({ const Value t182501 = K_80936; ({ const Value t182502[] = {listed({listed({add(X_80937, element(L3_80948, 0.0)), element(L3_80948, 1.0), Value(14.0)}), listed({add(X_80937, element(Q2_80950, 0.0)), element(Q2_80950, 1.0), Value(14.0)}), listed({add(X_80937, element(P14_80951, 0.0)), element(P14_80951, 1.0), Value(14.0)}), listed({add(X_80937, element(M7_80949, 0.0)), element(M7_80949, 1.0), Value(14.0)})}), ({ const Value t182503[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80947)))}; call(G.dim6_3304, undefined, t182503, uint32_t(2)); })}; invoke(t182501, NM(641), SITE(119996), t182502, uint32_t(2)); }); });
}
} }
(void)({ const Value t182504 = K_80936; ({ const Value t182505[] = {add(X_80937, Value(3.4)), add(X_80937, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182504, NM(341), SITE(119997), t182505, uint32_t(6)); }); });
{ double i_80952 = 0.0;
for (; (i_80952 < 3.0); (i_80952 = (i_80952 + 1.0))) {
(void)({ const Value t182507 = K_80936; ({ const Value t182508[] = {({ Value t182509 = add(X_80937, Value(3.4)); add(t182509, Value((i_80952 * 1.6))); }), ({ Value t182510 = add(X_80937, Value(4.9)); add(t182510, Value((i_80952 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182507, NM(341), SITE(119998), t182508, uint32_t(6)); }); });
} }
{ double i_80953 = 0.0;
for (; (i_80953 < 8.0); (i_80953 = (i_80953 + 1.0))) {
{
Value L3_80954 = element(a2_80946, i_80953); Value M7_80955 = element(a2_80946, (i_80953 + 1.0));
(void)({ const Value t182512 = K_80936; ({ const Value t182513[] = {listed({listed({add(X_80937, element(L3_80954, 0.0)), element(L3_80954, 1.0), Value(14.0)}), listed({add(X_80937, element(M7_80955, 0.0)), element(M7_80955, 1.0), Value(14.0)}), listed({add(X_80937, element(M7_80955, 0.0)), element(M7_80955, 1.0), Value(30.0)}), listed({add(X_80937, element(L3_80954, 0.0)), element(L3_80954, 1.0), Value(30.0)})}), ({ const Value t182514[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80953)))}; call(G.dim6_3304, undefined, t182514, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182512, NM(641), SITE(119999), t182513, uint32_t(4)); }); });
}
} }
(void)({ const Value t182515 = K_80936; ({ const Value t182516[] = {add(X_80937, Value(9.0)), Value(12.0), ({ const Value t182517 = K_80936; ({ const Value t182518[] = {G.CARS2_3308}; invoke(t182517, NM(917), SITE(120000), t182518, uint32_t(1)); }); })}; invoke(t182515, NM(928), SITE(120001), t182516, uint32_t(3)); }); });
(void)({ const Value t182519 = K_80936; ({ const Value t182520[] = {X_80937, add(X_80937, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182519, NM(1686), SITE(120002), t182520, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182521[] = {K_80936, X_80937, near13_80938, s2_80939, made(SHAPE(1430), {Value(1.0)})}; call(G.fields_6587, undefined, t182521, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182522[] = {K_80936, X_80937, near13_80938, s2_80939, made(SHAPE(1430), {Value(2.0)})}; call(G.fields_6587, undefined, t182522, uint32_t(5)); });
}
if ((Jmod(num(n3_80940), 2.0) == 0.0)) {
(void)({ const Value t182523 = K_80936; ({ const Value t182524[] = {Value((num(X_80937) - 2.6)), Value(3.0)}; invoke(t182523, NM(3104), SITE(120003), t182524, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80940), 3.0) == 1.0)) {
(void)({ const Value t182525 = K_80936; ({ const Value t182526[] = {add(X_80937, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182527 = K_80936; ({ const Value t182528[] = {listed({get(G.C2_3305, NM(1536), SITE(120004)), get(G.C2_3305, NM(1095), SITE(120005)), get(G.C2_3305, NM(1689), SITE(120006))})}; invoke(t182527, NM(917), SITE(120007), t182528, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120008))}; invoke(t182525, NM(3105), SITE(120009), t182526, uint32_t(5)); }); });
}
return undefined;
}
// B9 104945
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value v_81206 = c[0]; 
return ({ const Value t183684[] = {Value(0.0), ({ const Value t183685[] = {Value(255.0), Value(Jround(num(v_81206)))}; call(G.min10_3331, undefined, t183685, uint32_t(2)); })}; call(G.max10_3332, undefined, t183684, uint32_t(2)); });
}
// function 104960
Value w13455(const Call& c) { (void)c;     Value q2_81222 = c[0]; 
return get(q2_81222, NM(484), SITE(120642));
}
// line8 105899
Value f13544(Value a2_81653, Value b_81654, Value every_81655, Value more7_81656) { if (missing(more7_81656)) more7_81656 = Value(array()); 
Value l_81657 = listed({a2_81653});
{ Value s2_81658 = Value((std::floor(((num(a2_81653) / num(every_81655)) + 1.001)) * num(every_81655)));
for (; ({ Value t184457 = s2_81658; less(t184457, Value((num(b_81654) - 0.01)), 0); }); (void)(s2_81658 = add(s2_81658, every_81655))) {
(void)({ const Value t184458 = l_81657; ({ const Value t184459[] = {s2_81658}; invoke(t184458, NM(2), SITE(121249), t184459, uint32_t(1)); }); });
} }
(void)({ const Value t184460 = l_81657; ({ const Value t184461[] = {b_81654}; invoke(t184460, NM(2), SITE(121250), t184461, uint32_t(1)); }); });
for (Walk t184462(more7_81656); t184462.next();) { Value m3_81659 = t184462.now();
if ((less(m3_81659, add(a2_81653, Value(0.3)), 1) && less(m3_81659, Value((num(b_81654) - 0.3)), 0))) {
(void)({ const Value t184463 = l_81657; ({ const Value t184464[] = {m3_81659}; invoke(t184463, NM(2), SITE(121251), t184464, uint32_t(1)); }); });
}
}
return ({ const Value t184467 = ({ const Value t184465 = l_81657; ({ const Value t184466[] = {Value(function(w13545, "", 2, {}, 2))}; invoke(t184465, NM(67), SITE(121252), t184466, uint32_t(1)); }); }); ({ const Value t184468[] = {Value(function(w13546, "", 3, {}, 2))}; invoke(t184467, NM(52), SITE(121253), t184468, uint32_t(1)); }); });
}
Value w13544(const Call& c) { (void)c;  return Value(f13544(c[0], c[1], c[2], c[3])); }
// function 106139
Value w13601(const Call& c) { (void)c;   const Value pt_81830 = c.fn->held_()[0]; const Value q2_81958 = c.fn->held_()[1]; const Value o_81947 = c.fn->held_()[2]; const double R3_81948 = num(c.fn->held_()[3]);  Value e_81959 = c[0]; Value u_81960 = c[1]; 
return ({ const Value t184957[] = {q2_81958, add(({ const Value t184958[] = {q2_81958}; call(o_81947, undefined, t184958, uint32_t(1)); }), e_81959), add(Value(R3_81948), u_81960)}; call(pt_81830, undefined, t184957, uint32_t(3)); });
}
// function 106266
Value w13624(const Call& c) { (void)c;     Value i_82125 = c[0]; 
return Value((equal(get(i_82125, NM(56), SITE(121576)), TX(40)) || (equal(get(i_82125, NM(56), SITE(121577)), TX(41)) && ({ Value t185220 = get(i_82125, NM(106), SITE(121578)); !equal(t185220, ({ 0.0; undefined; })); }))));
}
// o 106494
Value w13715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82477 = c.fn->held_()[0]; const Value z_82479 = c.fn->held_()[1];  Value f3_82486 = c[0]; 
return ({ const Value t185617 = self; ({ const Value t185618[] = {get(Q2_82477, NM(84), SITE(121858)), f3_82486, z_82479}; invoke(t185617, NM(394), SITE(121859), t185618, uint32_t(3)); }); });
}
// r 106727
Value f13751(double n4_82686, Value sd_82676, Value side7_82680, Box* i_82681) { Globals& G = *now_; 
return ({ const Value t185941[] = {sd_82676, add(Value(7801.0), side7_82680), i_82681->v, Value(n4_82686)}; call(G.hash_224, undefined, t185941, uint32_t(4)); });
}
// mesh 106872
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82757 = c[0]; Value out10_82758 = c[1]; Value i_82759 = c[2]; 
Value V3_82760 = Value(array()); Value N8_82761 = get(self, NM(3143), SITE(122325)); Value NH2_82762 = get(self, NM(3144), SITE(122326)); Value T4_82763 = get(self, NM(1300), SITE(122327)); double o0_82764 = (({ Value t186078 = get(i_82759, NM(135), SITE(122328)); (num(t186078) * G.CHUNK_3378); }) - 60.0); Value l_82765 = ({ const Value t186086 = ({ const Value t186084 = ({ const Value t186082 = ({ const Value t186081 = ({ const Value t186079 = get(self, NM(907), SITE(122329)); ({ const Value t186080[] = {get(i_82759, NM(135), SITE(122330))}; invoke(t186079, NM(176), SITE(122331), t186080, uint32_t(1)); }); }); truthy(t186081) ? t186081 : Value(array()); }); ({ const Value t186083[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186082, NM(52), SITE(122332), t186083, uint32_t(1)); }); }); ({ const Value t186085[] = {Value(function(w13763, "", 1, {Value(o0_82764)}, 2))}; invoke(t186084, NM(16), SITE(122333), t186085, uint32_t(1)); }); }); ({ const Value t186087[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186086, NM(67), SITE(122334), t186087, uint32_t(1)); }); });
for (Walk t186088(l_82765); t186088.next();) { const Value t186089 = listOf(t186088.now()); Value e_82770 = element(t186089, 1.0);
{
const Value t186090 = e_82770; needObject(t186090); Value d_82771 = get(t186090, NM(217), SITE(122335)); Value s2_82772 = get(t186090, NM(77), SITE(122336)); Value side7_82773 = get(t186090, NM(84), SITE(122337));
if (truthy(({ const bool t186093 = (less(side7_82773, Value(0.0), 1) && less(get(e_82770, NM(108), SITE(122338)), Value(130.0), 0)); !t186093 ? Value(t186093) : ({ const Value t186091 = get(i_82759, NM(2795), SITE(122339)); ({ const Value t186092[] = {Value(function(w13765, "", 1, {s2_82772}, 2))}; invoke(t186091, NM(55), SITE(122340), t186092, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82774 = ({ const Value t186094 = sc_82757; ({ const Value t186095[] = {s2_82772, out10_82758}; invoke(t186094, NM(173), SITE(122341), t186095, uint32_t(2)); }); }); bool wall4_82775 = equal(get(d_82771, NM(56), SITE(122342)), TX(1078)); Value lat2_82776 = ({ const Value t186096 = T4_82763; ({ const Value t186097[] = {side7_82773, f3_82774, (wall4_82775 ? Value((num(get(e_82770, NM(108), SITE(122343))) - 33.0)) : get(e_82770, NM(108), SITE(122344)))}; invoke(t186096, NM(394), SITE(122345), t186097, uint32_t(3)); }); }); Value o_82777 = ({ const Value t186098[] = {f3_82774, lat2_82776}; call(G.bow2_3190, undefined, t186098, uint32_t(2)); }); Value x_82778 = ({ Value t186099 = get(f3_82774, NM(7), SITE(122346)); add(t186099, Value((num(get(f3_82774, NM(128), SITE(122347))) * num(o_82777)))); }); Value z_82779 = ({ Value t186100 = get(f3_82774, NM(108), SITE(122348)); add(t186100, Value((num(get(f3_82774, NM(115), SITE(122349))) * num(o_82777)))); }); double y_82780 = ({ Value t186101 = get(e_82770, NM(182), SITE(122350)); (num(t186101) - num(get(out10_82758, NM(8), SITE(122351)))); }); const Value t186102 = listOf(get(d_82771, NM(82), SITE(122352))); Value a2_82783 = element(t186102, 0.0); Value b0_82784 = element(t186102, 1.0); Value b_82785 = element(t186102, 2.0); Value t_82786 = element(t186102, 3.0);
if ((!wall4_82775 && !truthy(get(d_82771, NM(1796), SITE(122353))))) {
{
for (Walk t186103(listed({listed({a2_82783, b0_82784}), listed({b_82785, b0_82784}), listed({b_82785, t_82786}), listed({a2_82783, b0_82784}), listed({b_82785, t_82786}), listed({a2_82783, t_82786})})); t186103.next();) { const Value t186104 = listOf(t186103.now()); Value m3_82794 = element(t186104, 0.0); Value h4_82795 = element(t186104, 1.0);
(void)({ const Value t186105 = V3_82760; ({ const Value t186106[] = {x_82778, add(Value(y_82780), h4_82795), z_82779, Value(f13766(m3_82794, d_82771, e_82770, N8_82761)), Value(f13767(h4_82795, d_82771, NH2_82762)), m3_82794, Value(1.0)}; invoke(t186105, NM(2), SITE(122354), t186106, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82787 = Value(function(w13768, "F6", 5, {side7_82773, V3_82760, x_82778, f3_82774, Value(y_82780), z_82779, b0_82784, t_82786, d_82771, e_82770, N8_82761, NH2_82762}, 2));
double deep4_82789 = (equal(get(d_82771, NM(56), SITE(122355)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82785) - num(a2_82783)) * 0.4)))); double near13_82790 = (less(side7_82773, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82771, NM(1796), SITE(122356)))) {
for (Walk t186107(get(d_82771, NM(1796), SITE(122357))); t186107.next();) { Value g_82807 = t186107.now();
{
Value m3_82808 = element(g_82807, near13_82790); Value w_82809 = add(m3_82808, Value(({ double t186109 = (less(side7_82773, Value(0.0), 0) ? 1.0 : (-1.0)); (t186109 * Jmin(deep4_82789, (({ Value t186108 = element(g_82807, 3.0); (num(t186108) - num(element(g_82807, 2.0))); }) * 0.9))); })));
(void)({ Value t186110 = listed({m3_82808, Value(deep4_82789), element(g_82807, 0.0), w_82809, Value(0.7)}); Value t186111 = listed({m3_82808, Value(0.02), element(g_82807, 0.0), m3_82808, Value(0.7)}); Value t186112 = listed({m3_82808, Value(0.02), element(g_82807, 1.0), m3_82808, Value(0.7)}); f13769(t186110, t186111, t186112, listed({m3_82808, Value(deep4_82789), element(g_82807, 1.0), w_82809, Value(0.7)}), F6_82787); });
if (equal(get(d_82771, NM(56), SITE(122358)), TX(2111))) {
(void)({ Value t186113 = listed({element(g_82807, 2.0), Value(0.02), add(element(g_82807, 0.0), Value(0.01)), element(g_82807, 2.0), Value(0.42)}); Value t186114 = listed({element(g_82807, 3.0), Value(0.02), add(element(g_82807, 0.0), Value(0.01)), element(g_82807, 3.0), Value(0.42)}); Value t186115 = listed({element(g_82807, 3.0), Value(deep4_82789), add(element(g_82807, 0.0), Value(0.01)), element(g_82807, 3.0), Value(0.42)}); f13769(t186113, t186114, t186115, listed({element(g_82807, 2.0), Value(deep4_82789), add(element(g_82807, 0.0), Value(0.01)), element(g_82807, 2.0), Value(0.42)}), F6_82787); });
}
}
}
}
(void)({ Value t186116 = listed({a2_82783, Value(0.0), b0_82784, a2_82783, Value(1.0)}); Value t186117 = listed({b_82785, Value(0.0), b0_82784, b_82785, Value(1.0)}); Value t186118 = listed({b_82785, Value(0.0), t_82786, b_82785, Value(1.0)}); f13769(t186116, t186117, t186118, listed({a2_82783, Value(0.0), t_82786, a2_82783, Value(1.0)}), F6_82787); });
}
}
return V3_82760;
}
// across2 106941
Value f13786(Value key7_82891, double o_82892, double w_82893, double y_82894, double h4_82895, Value put6_82845, Value f3_82889, Value out10_82836) { 
return ({ const Value t186229[] = {key7_82891, f13779(f3_82889, Value((o_82892 - (w_82893 / 2.0))), Value(y_82894), out10_82836), f13779(f3_82889, Value((o_82892 + (w_82893 / 2.0))), Value(y_82894), out10_82836), f13779(f3_82889, Value((o_82892 + (w_82893 / 2.0))), Value((y_82894 + h4_82895)), out10_82836), f13779(f3_82889, Value((o_82892 - (w_82893 / 2.0))), Value((y_82894 + h4_82895)), out10_82836)}; call(put6_82845, undefined, t186229, uint32_t(5)); });
}
// function 110243
Value w13927(const Call& c) { (void)c;     Value q2_83348 = c[0]; 
return Value((truthy(get(q2_83348, NM(3029), SITE(123135))) ? 1.0 : 0.0));
}
// function 110432
Value w13939(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83388 = c.fn->held_()[0]; const Value gl_83382 = c.fn->held_()[1];   
double w_83389 = 96.0; Value c2_83390 = ({ const Value t187331 = global(NM(5), SITE(123254)); ({ const Value t187332[] = {TX(18)}; invoke(t187331, NM(39), SITE(123255), t187332, uint32_t(1)); }); });
(void)({ const double t187333 = (G.FANS_3283 * w_83389); set(c2_83390, NM(27), Value(t187333), SITE(123256)); t187333; });
(void)({ const double t187334 = ((G.FRAMES_3284 * 2.0) * w_83389); set(c2_83390, NM(40), Value(t187334), SITE(123257)); t187334; });
(void)({ Value t187337 = ({ const Value t187335 = c2_83390; ({ const Value t187336[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187335, NM(41), SITE(123258), t187336, uint32_t(2)); }); }); f3814(t187337, w_83389, Value(function(w13940, "", 1, {}, 2)), who4_83388); });
Value t_83391 = ({ const Value t187338 = gl_83382; ({ const Value t187339[] = {get(c2_83390, NM(27), SITE(123259)), get(c2_83390, NM(40), SITE(123260))}; invoke(t187338, NM(1319), SITE(123261), t187339, uint32_t(2)); }); });
(void)({ const Value t187340 = gl_83382; ({ const Value t187341[] = {t_83391, c2_83390}; invoke(t187340, NM(161), SITE(123262), t187341, uint32_t(2)); }); });
return t_83391;
}
// function 110841
Value w14008(const Call& c) { (void)c;     Value v_83777 = c[0]; 
return Value((num(v_83777) * 1.04));
}
// made4 110963
double f14047(Value s2_83872, Value w_83622) { 
Value m3_83873 = ({ const Value t188344 = w_83622; ({ const Value t188345[] = {s2_83872}; invoke(t188344, NM(66), SITE(124228), t188345, uint32_t(1)); }); });
return (equal(m3_83873, TX(32)) ? 2.0 : ((equal(m3_83873, TX(194)) || equal(m3_83873, TX(28))) ? 1.0 : 0.0));
}
// pts3 111198
Value f14092(double x02_84115, double x12_84116, double d_84117) { 
Value l_84118 = listed({Value(x02_84115)});
{ double X_84119 = ((std::floor(((x02_84115 / d_84117) + 0.000001)) * d_84117) + d_84117);
for (; (X_84119 < (x12_84116 - 0.01)); (void)(X_84119 = (X_84119 + d_84117))) {
(void)({ const Value t188933 = l_84118; ({ const Value t188934[] = {Value(X_84119)}; invoke(t188933, NM(2), SITE(124681), t188934, uint32_t(1)); }); });
} }
(void)({ const Value t188935 = l_84118; ({ const Value t188936[] = {Value(x12_84116)}; invoke(t188935, NM(2), SITE(124682), t188936, uint32_t(1)); }); });
return l_84118;
}
// over 111339
Value w14125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84303 = c[0]; Value X_84304 = c[1]; 
return Value(({ Value t189134 = ({ const Value t189130 = self; ({ const Value t189131[] = {p_84303, Value((-1.0)), add(get(p_84303, NM(1662), SITE(124864)), Value(0.01)), X_84304}; invoke(t189130, NM(1164), SITE(124865), t189131, uint32_t(4)); }); }); Jmin(num(t189134), num(({ const Value t189132 = self; ({ const Value t189133[] = {p_84303, Value(1.0), add(get(p_84303, NM(1663), SITE(124866)), Value(0.01)), X_84304}; invoke(t189132, NM(1164), SITE(124867), t189133, uint32_t(4)); }); }))); }));
}
// size 112277
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85094 = c[0]; Value h4_85095 = c[1]; Value f3_85096 = c[2]; Value dpr2_85097 = c[3]; 
Value f1_85098 = ({ const Value t190846 = get(self, NM(88), SITE(126831)); truthy(t190846) ? t190846 : Value((less(w_85094, h4_85095, 1) ? (num(h4_85095) * 0.86) : (num(w_85094) * 0.76))); }); double wide4_85099 = Jmin(num(f3_85096), (num(f1_85098) * 0.85)); double up6_85100 = (((G.TOP7_3589 * num(h4_85095)) / wide4_85099) + 0.27); double half5_85101 = ({ double t190847 = std::atan(((num(w_85094) / 2.0) / wide4_85099)); (t190847 + G.EDGE3_3594); }); double B12_85102 = ((2.0 * half5_85101) * num(f1_85098)); double A3_85103 = ((up6_85100 + G.DOWN_3588) * num(f1_85098)); double q2_85104 = Jmin(Jmin(Jmin(num(dpr2_85097), 2.0), (2048.0 / B12_85102)), std::sqrt((2700000.0 / (A3_85103 * B12_85102)))); double W8_85105 = Jround((B12_85102 * q2_85104)); double H6_85106 = Jround((A3_85103 * q2_85104)); double F6_85107 = (num(f1_85098) * q2_85104);
if (truthy(({ const Value t190853 = ({ const Value t190852 = ({ const Value t190849 = ({ const Value t190848 = get(self, NM(767), SITE(126832)); !truthy(t190848) ? t190848 : Value((std::fabs((num(get(self, NM(767), SITE(126833))) - W8_85105)) < (W8_85105 * 0.1))); }); !truthy(t190849) ? t190849 : Value((std::fabs((num(get(self, NM(283), SITE(126834))) - F6_85107)) < (F6_85107 * 0.2))); }); !truthy(t190852) ? t190852 : Value((({ double t190851 = ({ Value t190850 = get(self, NM(200), SITE(126835)); (num(t190850) / num(get(self, NM(283), SITE(126836)))); }); (t190851 - G.DOWN_3588); }) > (up6_85100 - 0.1))); }); !truthy(t190853) ? t190853 : Value(less(get(self, NM(200), SITE(126837)), Value((H6_85106 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190854 = W8_85105; set(self, NM(767), Value(t190854), SITE(126838)); t190854; });
(void)({ const double t190855 = H6_85106; set(self, NM(200), Value(t190855), SITE(126839)); t190855; });
(void)({ const double t190856 = F6_85107; set(self, NM(283), Value(t190856), SITE(126840)); t190856; });
(void)({ const bool t190857 = true; set(self, NM(3212), Value(t190857), SITE(126841)); t190857; });
return undefined;
}
// function 112475
Value w14248(const Call& c) { (void)c;   const Value gl_85161 = c.fn->held_()[0];   
Value l_85186 = Value(array()); double n3_85187 = 14.0;
{ double i_85188 = 0.0;
for (; (i_85188 < n3_85187); (i_85188 = (i_85188 + 1.0))) {
(void)({ const Value t191236 = l_85186; ({ const Value t191237[] = {Value((i_85188 / n3_85187)), Value(0.0), Value(((i_85188 + 1.0) / n3_85187)), Value(0.0), Value(((i_85188 + 1.0) / n3_85187)), Value(1.0), Value((i_85188 / n3_85187)), Value(0.0), Value(((i_85188 + 1.0) / n3_85187)), Value(1.0), Value((i_85188 / n3_85187)), Value(1.0)}; invoke(t191236, NM(2), SITE(127230), t191237, uint32_t(12)); }); });
} }
return ({ const Value t191238 = gl_85161; ({ const Value t191239[] = {TX(6949), ({ const Value t191240[] = {l_85186}; construct(global(NM(510), SITE(127231)), t191240, uint32_t(1)); })}; invoke(t191238, NM(1730), SITE(127232), t191239, uint32_t(2)); }); });
}
// nose 114416
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85549 = c[0]; 
(void)({ const Value t192013 = P14_85549; ({ const Value t192014[] = {TX(8855), Value(2.6), TX(1424), Value(1.0)}; invoke(t192013, NM(1799), SITE(127572), t192014, uint32_t(4)); }); });
(void)f4563(P14_85549, TX(8856), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192015 = P14_85549; ({ const Value t192016[] = {TX(1857), ({ const Value t192017[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3626, undefined, t192017, uint32_t(4)); })}; invoke(t192015, NM(257), SITE(127573), t192016, uint32_t(2)); }); });
(void)({ const Value t192018[] = {P14_85549, ({ const Value t192019[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3627, undefined, t192019, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3650, undefined, t192018, uint32_t(4)); });
(void)({ const Value t192020 = P14_85549; ({ const Value t192021[] = {({ const Value t192022[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3626, undefined, t192022, uint32_t(4)); }), TX(1424)}; invoke(t192020, NM(96), SITE(127574), t192021, uint32_t(2)); }); });
(void)f4575(P14_85549, 62.0, 32.0, 3.4);
return undefined;
}
// nose 114806
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85638 = c[0]; 
(void)({ const Value t192376 = P14_85638; ({ const Value t192377[] = {({ const Value t192378[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192378, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192376, NM(236), SITE(127683), t192377, uint32_t(4)); }); });
(void)({ const Value t192379[] = {P14_85638, TX(8880), TX(8881)}; call(G.line5_3648, undefined, t192379, uint32_t(3)); });
(void)({ Value t192380 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85638, t192380, TX(12), made(SHAPE(2049), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192381[] = {P14_85638, Value(92.0)}; call(G.vanface_3678, undefined, t192381, uint32_t(2)); });
Value d_85639 = ({ const Value t192382[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192382, uint32_t(7)); });
(void)({ const Value t192383[] = {P14_85638, d_85639, Value(74.0), Value(97.0)}; call(G.hole2_3650, undefined, t192383, uint32_t(4)); });
(void)({ const Value t192384[] = {P14_85638, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2525), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192384, uint32_t(9)); });
(void)({ const Value t192385[] = {P14_85638, Value(36.0), Value(70.0), TX(2503), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192385, uint32_t(7)); });
(void)({ const Value t192386[] = {P14_85638, ({ const Value t192387[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192387, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3650, undefined, t192386, uint32_t(4)); });
(void)({ const Value t192388 = P14_85638; ({ const Value t192389[] = {({ const Value t192390[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192390, uint32_t(4)); }), TX(1424)}; invoke(t192388, NM(96), SITE(127684), t192389, uint32_t(2)); }); });
(void)({ const Value t192391[] = {P14_85638, Value(59.0), TX(1830)}; call(G.plate4_6671, undefined, t192391, uint32_t(3)); });
return undefined;
}
// back 114839
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85640 = c[0]; 
(void)({ const Value t192392[] = {P14_85640, TX(8882)}; call(G.line5_3648, undefined, t192392, uint32_t(2)); });
(void)({ const Value t192393 = P14_85640; ({ const Value t192394[] = {({ const Value t192395[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192395, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192393, NM(181), SITE(127685), t192394, uint32_t(3)); }); });
(void)({ const Value t192396[] = {P14_85640, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8883), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192396, uint32_t(5)); });
(void)({ const Value t192397 = P14_85640; ({ const Value t192398[] = {({ const Value t192399[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3625, undefined, t192399, uint32_t(5)); }), TX(2503)}; invoke(t192397, NM(181), SITE(127686), t192398, uint32_t(2)); }); });
(void)({ const Value t192400 = P14_85640; ({ const Value t192401[] = {TX(1421), ({ const Value t192402[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3625, undefined, t192402, uint32_t(5)); })}; invoke(t192400, NM(257), SITE(127687), t192401, uint32_t(2)); }); });
(void)({ const Value t192403 = P14_85640; ({ const Value t192404[] = {TX(8884), Value(0.8), TX(2498), Value(0.5)}; invoke(t192403, NM(1799), SITE(127688), t192404, uint32_t(4)); }); });
return undefined;
}
// nose 114893
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85649 = c[0]; 
(void)({ const Value t192469 = P14_85649; ({ const Value t192470[] = {({ const Value t192471[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3625, undefined, t192471, uint32_t(4)); }), TX(1424), Value(0.28)}; invoke(t192469, NM(181), SITE(127706), t192470, uint32_t(3)); }); });
Value c2_85650 = ({ const Value t192472[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192472, uint32_t(8)); });
(void)({ const Value t192473 = P14_85649; ({ const Value t192474[] = {c2_85650, TX(1446)}; invoke(t192473, NM(181), SITE(127707), t192474, uint32_t(2)); }); });
(void)({ const Value t192475 = P14_85649; ({ const Value t192476[] = {c2_85650, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192475, NM(236), SITE(127708), t192476, uint32_t(4)); }); });
(void)({ const Value t192477 = P14_85649; ({ const Value t192478[] = {c2_85650, Value(0.6), TX(2498), Value(0.6)}; invoke(t192477, NM(183), SITE(127709), t192478, uint32_t(4)); }); });
Value a2_85651 = ({ const Value t192479[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t192479, uint32_t(7)); });
(void)({ const Value t192480 = P14_85649; ({ const Value t192481[] = {a2_85651, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.14), TX(1446)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192480, NM(236), SITE(127710), t192481, uint32_t(4)); }); });
(void)({ const Value t192482 = P14_85649; ({ const Value t192483[] = {({ const Value t192484[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3627, undefined, t192484, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t192482, NM(236), SITE(127711), t192483, uint32_t(4)); }); });
(void)({ const Value t192485 = P14_85649; ({ const Value t192486[] = {a2_85651, Value(0.5), TX(2498), Value(0.5)}; invoke(t192485, NM(183), SITE(127712), t192486, uint32_t(4)); }); });
(void)({ const Value t192487[] = {P14_85649, ({ const Value t192488[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3625, undefined, t192488, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3668, undefined, t192487, uint32_t(5)); });
(void)({ Value t192489 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4583(P14_85649, t192489, TX(12), made(SHAPE(2049), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192490 = P14_85649; ({ const Value t192491[] = {({ const Value t192492[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192492, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192490, NM(236), SITE(127713), t192491, uint32_t(4)); }); });
(void)({ const Value t192493[] = {P14_85649, Value(90.0)}; call(G.vanface_3678, undefined, t192493, uint32_t(2)); });
(void)({ const Value t192494[] = {P14_85649, ({ const Value t192495[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192495, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192494, uint32_t(4)); });
(void)({ const Value t192496[] = {P14_85649, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2525), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192496, uint32_t(9)); });
(void)({ const Value t192497[] = {P14_85649, Value(38.0), Value(70.0), TX(2503), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192497, uint32_t(7)); });
(void)({ const Value t192498[] = {P14_85649, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192498, uint32_t(3)); });
(void)({ const Value t192499 = P14_85649; ({ const Value t192500[] = {({ const Value t192501[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3625, undefined, t192501, uint32_t(5)); }), TX(1426)}; invoke(t192499, NM(96), SITE(127714), t192500, uint32_t(2)); }); });
return undefined;
}
// lid 115697
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85786 = c[0]; 
(void)({ const Value t193465 = P14_85786; ({ const Value t193466[] = {({ const Value t193467[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193467, uint32_t(4)); }), TX(2555)}; invoke(t193465, NM(181), SITE(127979), t193466, uint32_t(2)); }); });
(void)({ const Value t193468 = P14_85786; ({ const Value t193469[] = {({ const Value t193470[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193470, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t193468, NM(181), SITE(127980), t193469, uint32_t(3)); }); });
return undefined;
}
// rigbox 116983
Value w14539(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86007 = c[0]; Value more7_86008 = c[1]; 
return f4577(({ Obj* t194659 = object(9); t194659->put(NM(135), Value(0.2)); t194659->put(NM(445), G.BOX5_3647); t194659->put(NM(122), G.DUAL_3711); t194659->put(NM(652), Value(260.0)); t194659->put(NM(423), Value(80.0)); t194659->put(NM(1288), Value(26.0)); t194659->put(NM(77), ({ const Value t194660[] = {Value(129.5), h4_86007, Value(114.0), Value(2.0)}; call(G.TR_3706, undefined, t194660, uint32_t(4)); })); t194659->put(NM(532), Value(function(w14540, "nose", 1, {}, 0))); copyInto(t194659, more7_86008); Value{t194659}; }));
}
// nose 117057
Value w14552(const Call& c) { (void)c;     Value P14_86025 = c[0]; 
(void)f4604(P14_86025, TX(1446), made(SHAPE(2067), {Value(304.0)}));
return undefined;
}
// first 117242
Value w14570(const Call& c) { (void)c;     Value P14_86068 = c[0]; 
(void)f4609(P14_86068);
return undefined;
}
// function 118850
Value w14691(const Call& c) { (void)c;   const Value P14_86374 = c.fn->held_()[0];   
return f4601(P14_86374, 124.0, 138.0, 112.0);
}
// function 121074
Value w14771(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86932 = c.fn->held_()[0]; const Value f3_86933 = c.fn->held_()[1];  Value s2_86934 = c[0]; 
Value k_86935 = add(n3_86932, s2_86934);
Value v_86936 = ({ const Value t201391 = G.kept12_3773; ({ const Value t201392[] = {k_86935}; invoke(t201391, NM(176), SITE(130611), t201392, uint32_t(1)); }); });
if (({ Value t201393 = v_86936; equal(t201393, ({ 0.0; undefined; })); })) {
(void)({ const Value t201394 = G.kept12_3773; ({ const Value t201395[] = {k_86935, (v_86936 = ({ const Value t201396[] = {s2_86934}; call(f3_86933, undefined, t201396, uint32_t(1)); }))}; invoke(t201394, NM(179), SITE(130612), t201395, uint32_t(2)); }); });
}
return v_86936;
}
// back3 121193
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87088 = c[0]; Value d_87089 = c[1]; Value y02_87090 = c[2]; Value y12_87091 = c[3]; 
if (truthy(get(get(P14_87088, NM(112), SITE(130676)), NM(540), SITE(130677)))) {
return undefined;
}
(void)({ const Value t201622 = P14_87088; ({ const Value t201623[] = {d_87089, G.SUIT2_3795}; invoke(t201622, NM(181), SITE(130678), t201623, uint32_t(2)); }); });
(void)({ const Value t201624 = P14_87088; ({ const Value t201625[] = {d_87089, y02_87090, y12_87091, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201624, NM(236), SITE(130679), t201625, uint32_t(4)); }); });
(void)({ const Value t201626 = P14_87088; ({ const Value t201627[] = {d_87089, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201626, NM(1798), SITE(130680), t201627, uint32_t(4)); }); });
(void)({ const Value t201628 = P14_87088; ({ const Value t201629[] = {d_87089, Value(0.4), TX(1424), Value(0.6)}; invoke(t201628, NM(183), SITE(130681), t201629, uint32_t(4)); }); });
return undefined;
}
// draw 123701
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87612 = c[0]; 
Value o_87613 = ({ const Value t206591[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206591, uint32_t(3)); });
(void)({ const Value t206592 = P14_87612; ({ const Value t206593[] = {o_87613, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206592, NM(183), SITE(132349), t206593, uint32_t(4)); }); });
(void)({ const Value t206594 = P14_87612; ({ const Value t206595[] = {({ const Value t206596[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t206596, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206594, NM(183), SITE(132350), t206595, uint32_t(4)); }); });
(void)({ const Value t206597 = P14_87612; ({ const Value t206598[] = {({ const Value t206599[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t206599, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206597, NM(183), SITE(132351), t206598, uint32_t(4)); }); });
(void)({ const Value t206600 = P14_87612; ({ const Value t206601[] = {TX(10994), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206600, NM(96), SITE(132352), t206601, uint32_t(2)); }); });
(void)({ const Value t206602 = P14_87612; ({ const Value t206603[] = {TX(10995), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206602, NM(181), SITE(132353), t206603, uint32_t(2)); }); });
Value H6_87614 = TX(10996);
(void)({ const Value t206604 = P14_87612; ({ const Value t206605[] = {H6_87614, TX(2503)}; invoke(t206604, NM(181), SITE(132354), t206605, uint32_t(2)); }); });
(void)({ const Value t206606 = P14_87612; ({ const Value t206607[] = {H6_87614, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206606, NM(236), SITE(132355), t206607, uint32_t(4)); }); });
(void)({ const Value t206608 = P14_87612; ({ const Value t206609[] = {H6_87614, Value(0.4), TX(1424), Value(0.8)}; invoke(t206608, NM(183), SITE(132356), t206609, uint32_t(4)); }); });
(void)({ const Value t206610 = P14_87612; ({ const Value t206611[] = {({ const Value t206612[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3833, undefined, t206612, uint32_t(5)); }), TX(45)}; invoke(t206610, NM(181), SITE(132357), t206611, uint32_t(2)); }); });
return undefined;
}
// rear 125911
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88140 = c[0]; 
(void)({ const Value t210417 = P14_88140; ({ const Value t210418[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210417, NM(539), SITE(133858), t210418, uint32_t(3)); }); });
(void)({ const Value t210419 = P14_88140; ({ const Value t210420[] = {TX(11797), TX(1424)}; invoke(t210419, NM(181), SITE(133859), t210420, uint32_t(2)); }); });
(void)({ const Value t210421 = P14_88140; ({ const Value t210422[] = {TX(11798), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210421, NM(183), SITE(133860), t210422, uint32_t(4)); }); });
(void)({ const Value t210423 = P14_88140; ({ const Value t210424[] = {TX(11799), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210423, NM(183), SITE(133861), t210424, uint32_t(4)); }); });
(void)({ const Value t210425[] = {P14_88140, ({ const Value t210426[] = {G.S29_3885}; call(G.hull5_3862, undefined, t210426, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2077), {Value(0.3), Value(0.45)})}; call(G.shell3_3866, undefined, t210425, uint32_t(5)); });
Value W8_88141 = ({ const Value t210427[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3862, undefined, t210427, uint32_t(1)); });
(void)({ const Value t210428 = P14_88140; ({ const Value t210429[] = {W8_88141, TX(1424)}; invoke(t210428, NM(181), SITE(133862), t210429, uint32_t(2)); }); });
(void)({ const Value t210430 = P14_88140; ({ const Value t210431[] = {W8_88141, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210430, NM(236), SITE(133863), t210431, uint32_t(4)); }); });
for (Walk t210432(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210432.next();) { const Value t210433 = listOf(t210432.now()); Value y_88143 = element(t210433, 0.0); Value a2_88144 = element(t210433, 1.0); Value b_88145 = element(t210433, 2.0);
{
Value d_88146 = glue({TX(1643), Value((-num(a2_88144))), TX(1), y_88143, TX(2495), a2_88144, TX(1), y_88143, TX(2495), b_88145, TX(1), add(y_88143, Value(2.9)), TX(2495), Value((-num(b_88145))), TX(1), add(y_88143, Value(2.9)), TX(2496)});
(void)({ const Value t210434 = P14_88140; ({ const Value t210435[] = {d_88146, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210434, NM(181), SITE(133864), t210435, uint32_t(2)); }); });
(void)({ const Value t210436 = P14_88140; ({ const Value t210437[] = {d_88146, y_88143, add(y_88143, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210436, NM(236), SITE(133865), t210437, uint32_t(4)); }); });
}
}
(void)({ const Value t210438 = P14_88140; ({ const Value t210439[] = {TX(11800), Value(0.5), TX(1424), Value(0.7)}; invoke(t210438, NM(1799), SITE(133866), t210439, uint32_t(4)); }); });
(void)({ const Value t210440 = P14_88140; ({ const Value t210441[] = {W8_88141, Value(0.5), TX(2498), Value(0.7)}; invoke(t210440, NM(183), SITE(133867), t210441, uint32_t(4)); }); });
(void)({ const Value t210442 = P14_88140; ({ const Value t210443[] = {TX(11801), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210442, NM(1800), SITE(133868), t210443, uint32_t(4)); }); });
(void)({ const Value t210444 = P14_88140; ({ const Value t210445[] = {({ const Value t210446[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t210446, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210444, NM(236), SITE(133869), t210445, uint32_t(4)); }); });
(void)({ const Value t210447 = P14_88140; ({ const Value t210448[] = {TX(11802), TX(1416), Value(0.8)}; invoke(t210447, NM(181), SITE(133870), t210448, uint32_t(3)); }); });
(void)({ const Value t210449 = P14_88140; ({ const Value t210450[] = {TX(11802), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210449, NM(236), SITE(133871), t210450, uint32_t(4)); }); });
(void)({ const Value t210451 = P14_88140; ({ const Value t210452[] = {TX(11803), Value(0.4), TX(2498), Value(0.6)}; invoke(t210451, NM(183), SITE(133872), t210452, uint32_t(4)); }); });
(void)({ const Value t210453 = P14_88140; ({ const Value t210454[] = {({ const Value t210455[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3862, undefined, t210455, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210453, NM(236), SITE(133873), t210454, uint32_t(4)); }); });
(void)({ const Value t210456 = P14_88140; ({ const Value t210457[] = {TX(11804), Value(0.4), TX(2498), Value(0.5)}; invoke(t210456, NM(1799), SITE(133874), t210457, uint32_t(4)); }); });
(void)({ const Value t210458 = P14_88140; ({ const Value t210459[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210458, NM(570), SITE(133875), t210459, uint32_t(4)); }); });
(void)({ const Value t210460 = P14_88140; ({ const Value t210461[] = {({ const Value t210462[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210462, uint32_t(5)); }), TX(1424)}; invoke(t210460, NM(181), SITE(133876), t210461, uint32_t(2)); }); });
(void)({ const Value t210463 = P14_88140; ({ const Value t210464[] = {({ const Value t210465[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210465, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2525), Value(0.6)})})}; invoke(t210463, NM(236), SITE(133877), t210464, uint32_t(4)); }); });
Value lip_88142 = TX(11805);
(void)({ const Value t210466 = P14_88140; ({ const Value t210467[] = {lip_88142, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210466, NM(181), SITE(133878), t210467, uint32_t(2)); }); });
(void)({ const Value t210468 = P14_88140; ({ const Value t210469[] = {lip_88142, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210468, NM(236), SITE(133879), t210469, uint32_t(4)); }); });
(void)({ const Value t210470 = P14_88140; ({ const Value t210471[] = {lip_88142, Value(0.4), TX(1424), Value(0.8)}; invoke(t210470, NM(183), SITE(133880), t210471, uint32_t(4)); }); });
(void)({ const Value t210472 = P14_88140; ({ const Value t210473[] = {({ const Value t210474[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3865, undefined, t210474, uint32_t(3)); }), TX(1424)}; invoke(t210472, NM(96), SITE(133881), t210473, uint32_t(2)); }); });
(void)({ const Value t210475 = P14_88140; ({ const Value t210476[] = {({ const Value t210477[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3865, undefined, t210477, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210475, NM(1800), SITE(133882), t210476, uint32_t(4)); }); });
(void)({ const Value t210478 = P14_88140; ({ const Value t210479[] = {({ const Value t210480[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3865, undefined, t210480, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210478, NM(1799), SITE(133883), t210479, uint32_t(4)); }); });
(void)({ const Value t210481 = P14_88140; ({ const Value t210482[] = {({ const Value t210483[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3865, undefined, t210483, uint32_t(3)); }), TX(1424)}; invoke(t210481, NM(96), SITE(133884), t210482, uint32_t(2)); }); });
(void)({ const Value t210484 = P14_88140; ({ const Value t210485[] = {TX(1857), TX(11806)}; invoke(t210484, NM(257), SITE(133885), t210485, uint32_t(2)); }); });
(void)({ const Value t210486 = P14_88140; ({ const Value t210487[] = {TX(46), TX(11807)}; invoke(t210486, NM(257), SITE(133886), t210487, uint32_t(2)); }); });
if (!truthy(({ const Value t210488[] = {P14_88140, TX(160)}; call(G.on2_3868, undefined, t210488, uint32_t(2)); }))) {
{
(void)({ const Value t210489 = P14_88140; ({ const Value t210490[] = {({ const Value t210491[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210491, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210489, NM(96), SITE(133887), t210490, uint32_t(2)); }); });
(void)({ const Value t210492 = P14_88140; ({ const Value t210493[] = {({ const Value t210494[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210494, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210492, NM(1799), SITE(133888), t210493, uint32_t(4)); }); });
}
}
(void)({ const Value t210495 = P14_88140; ({ const Value t210496[] = {TX(11808), TX(1575), Value(0.4)}; invoke(t210495, NM(96), SITE(133889), t210496, uint32_t(3)); }); });
(void)({ const Value t210497 = P14_88140; ({ const Value t210498[] = {({ const Value t210499[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3864, undefined, t210499, uint32_t(5)); }), TX(1424)}; invoke(t210497, NM(96), SITE(133890), t210498, uint32_t(2)); }); });
(void)({ const Value t210500 = P14_88140; ({ const Value t210501[] = {TX(2517), ({ const Value t210502[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3864, undefined, t210502, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210500, NM(257), SITE(133891), t210501, uint32_t(3)); }); });
{ double i_88147 = 0.0;
for (; (i_88147 < 6.0); (i_88147 = (i_88147 + 1.0))) {
(void)({ const Value t210504 = P14_88140; ({ const Value t210505[] = {glue({TX(1643), Value((39.6 + (i_88147 * 1.8))), TX(11809), Value((39.6 + (i_88147 * 1.8))), TX(11810)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210504, NM(1799), SITE(133892), t210505, uint32_t(4)); }); });
} }
for (Walk t210506(listed({Value(64.0), Value(65.6), Value(67.2)})); t210506.next();) { Value y_88148 = t210506.now();
(void)({ const Value t210507 = P14_88140; ({ const Value t210508[] = {glue({TX(11811), y_88148, TX(11812), y_88148}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210507, NM(1799), SITE(133893), t210508, uint32_t(4)); }); });
}
(void)({ const Value t210509 = P14_88140; ({ const Value t210510[] = {TX(11813), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210509, NM(181), SITE(133894), t210510, uint32_t(2)); }); });
(void)({ const Value t210511 = P14_88140; ({ const Value t210512[] = {TX(11813), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210511, NM(236), SITE(133895), t210512, uint32_t(4)); }); });
(void)({ const Value t210513 = P14_88140; ({ const Value t210514[] = {TX(11814), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210513, NM(181), SITE(133896), t210514, uint32_t(2)); }); });
(void)({ const Value t210515 = P14_88140; ({ const Value t210516[] = {TX(11814), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210515, NM(236), SITE(133897), t210516, uint32_t(4)); }); });
(void)({ const Value t210517 = P14_88140; ({ const Value t210518[] = {TX(11815), Value(0.5), TX(1424), Value(0.8)}; invoke(t210517, NM(183), SITE(133898), t210518, uint32_t(4)); }); });
(void)({ const Value t210519 = P14_88140; ({ const Value t210520[] = {TX(11816), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210519, NM(1799), SITE(133899), t210520, uint32_t(4)); }); });
(void)({ const Value t210521 = P14_88140; ({ const Value t210522[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210521, NM(740), SITE(133900), t210522, uint32_t(3)); }); });
return undefined;
}
// rear 127353
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88541 = c[0]; 
Value D9_88542 = ({ const Value t212811[] = {G.B38_3909}; call(G.sym_3830, undefined, t212811, uint32_t(1)); });
(void)({ const Value t212812 = P14_88541; ({ const Value t212813[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212812, NM(539), SITE(134801), t212813, uint32_t(3)); }); });
(void)({ const Value t212814[] = {P14_88541, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3836, undefined, t212814, uint32_t(4)); });
for (Walk t212815(listed({Value((-11.0)), Value(11.0)})); t212815.next();) { Value x_88549 = t212815.now();
{
(void)({ const Value t212816 = P14_88541; ({ const Value t212817[] = {({ const Value t212818[] = {x_88549, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3833, undefined, t212818, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212816, NM(236), SITE(134802), t212817, uint32_t(4)); }); });
}
}
(void)({ const Value t212819 = P14_88541; ({ const Value t212820[] = {D9_88542}; invoke(t212819, NM(181), SITE(134803), t212820, uint32_t(1)); }); });
(void)({ const Value t212821[] = {P14_88541, D9_88542, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3834, undefined, t212821, uint32_t(5)); });
(void)({ const Value t212822[] = {P14_88541, D9_88542, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3835, undefined, t212822, uint32_t(7)); });
(void)({ const Value t212823 = P14_88541; ({ const Value t212824[] = {TX(12281), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212823, NM(1800), SITE(134804), t212824, uint32_t(4)); }); });
(void)({ const Value t212825 = P14_88541; ({ const Value t212826[] = {TX(12282), Value(0.5), TX(1416), Value(0.5)}; invoke(t212825, NM(1799), SITE(134805), t212826, uint32_t(4)); }); });
(void)({ const Value t212827 = P14_88541; ({ const Value t212828[] = {TX(12283), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212827, NM(96), SITE(134806), t212828, uint32_t(2)); }); });
(void)({ const Value t212829 = P14_88541; ({ const Value t212830[] = {TX(12284), Value(0.7), TX(1423), Value(0.95)}; invoke(t212829, NM(1799), SITE(134807), t212830, uint32_t(4)); }); });
Value K_88543 = TX(12285);
(void)({ const Value t212831 = P14_88541; ({ const Value t212832[] = {({ const Value t212833[] = {K_88543}; call(G.sym_3830, undefined, t212833, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212831, NM(236), SITE(134808), t212832, uint32_t(4)); }); });
(void)({ const Value t212834 = P14_88541; ({ const Value t212835[] = {({ const Value t212836[] = {K_88543}; call(G.sym_3830, undefined, t212836, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t212834, NM(183), SITE(134809), t212835, uint32_t(4)); }); });
Value W8_88544 = ({ const Value t212837[] = {TX(12286)}; call(G.sym_3830, undefined, t212837, uint32_t(1)); }); Value V3_88545 = ({ const Value t212838[] = {TX(12287)}; call(G.sym_3830, undefined, t212838, uint32_t(1)); });
(void)({ const Value t212839[] = {P14_88541, W8_88544, V3_88545, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3837, undefined, t212839, uint32_t(6)); });
(void)({ const Value t212840 = P14_88541; ({ const Value t212841[] = {W8_88544, Value(0.9), TX(1423), Value(0.95)}; invoke(t212840, NM(183), SITE(134810), t212841, uint32_t(4)); }); });
(void)({ const Value t212842 = P14_88541; ({ const Value t212843[] = {W8_88544, Value(0.25), TX(2498), Value(0.5)}; invoke(t212842, NM(183), SITE(134811), t212843, uint32_t(4)); }); });
for (Walk t212844(listed({Value((-10.0)), Value(10.0)})); t212844.next();) { Value x_88550 = t212844.now();
(void)({ const Value t212845 = P14_88541; ({ const Value t212846[] = {({ const Value t212847[] = {x_88550, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3833, undefined, t212847, uint32_t(5)); }), TX(1423), Value((less(x_88550, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212845, NM(181), SITE(134812), t212846, uint32_t(3)); }); });
}
Value R3_88546 = TX(12288);
(void)({ const Value t212848 = P14_88541; ({ const Value t212849[] = {R3_88546, TX(1424)}; invoke(t212848, NM(181), SITE(134813), t212849, uint32_t(2)); }); });
(void)({ const Value t212850 = P14_88541; ({ const Value t212851[] = {R3_88546, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212850, NM(236), SITE(134814), t212851, uint32_t(4)); }); });
(void)({ const Value t212852 = P14_88541; ({ const Value t212853[] = {R3_88546, Value(0.4), TX(2498), Value(0.7)}; invoke(t212852, NM(183), SITE(134815), t212853, uint32_t(4)); }); });
(void)({ const Value t212854 = P14_88541; ({ const Value t212855[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212854, NM(570), SITE(134816), t212855, uint32_t(4)); }); });
(void)({ const Value t212856 = P14_88541; ({ const Value t212857[] = {({ const Value t212858[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3833, undefined, t212858, uint32_t(5)); }), TX(1423)}; invoke(t212856, NM(181), SITE(134817), t212857, uint32_t(2)); }); });
(void)({ const Value t212859 = P14_88541; ({ const Value t212860[] = {TX(2517), ({ const Value t212861[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3833, undefined, t212861, uint32_t(5)); })}; invoke(t212859, NM(257), SITE(134818), t212860, uint32_t(2)); }); });
Value L3_88547 = TX(12289);
(void)({ const Value t212862 = P14_88541; ({ const Value t212863[] = {L3_88547, TX(1423)}; invoke(t212862, NM(96), SITE(134819), t212863, uint32_t(2)); }); });
(void)({ const Value t212864 = P14_88541; ({ const Value t212865[] = {L3_88547, Value(0.4), TX(2498), Value(0.75)}; invoke(t212864, NM(1799), SITE(134820), t212865, uint32_t(4)); }); });
(void)({ const Value t212866 = P14_88541; ({ const Value t212867[] = {TX(46), TX(12290), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212866, NM(257), SITE(134821), t212867, uint32_t(3)); }); });
(void)({ const Value t212868 = P14_88541; ({ const Value t212869[] = {TX(1857), TX(12291), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212868, NM(257), SITE(134822), t212869, uint32_t(3)); }); });
(void)({ const Value t212870 = P14_88541; ({ const Value t212871[] = {({ const Value t212872[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212872, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212870, NM(96), SITE(134823), t212871, uint32_t(2)); }); });
(void)({ const Value t212873 = P14_88541; ({ const Value t212874[] = {({ const Value t212875[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212875, uint32_t(3)); }), Value(0.3), TX(2525), Value(0.8)}; invoke(t212873, NM(1799), SITE(134824), t212874, uint32_t(4)); }); });
(void)({ const Value t212876 = P14_88541; ({ const Value t212877[] = {({ const Value t212878[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3832, undefined, t212878, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212876, NM(96), SITE(134825), t212877, uint32_t(3)); }); });
{ double x_88551 = 44.0;
for (; (x_88551 < 63.0); (void)(x_88551 = (x_88551 + 1.5))) {
(void)({ const Value t212880 = P14_88541; ({ const Value t212881[] = {glue({TX(1643), Value(x_88551), TX(12292), Value(x_88551), TX(12054)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212880, NM(1799), SITE(134826), t212881, uint32_t(4)); }); });
} }
Value U2_88548 = TX(12293);
(void)({ const Value t212882 = P14_88541; ({ const Value t212883[] = {U2_88548, TX(1423)}; invoke(t212882, NM(96), SITE(134827), t212883, uint32_t(2)); }); });
(void)({ const Value t212884 = P14_88541; ({ const Value t212885[] = {U2_88548, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2498), Value(0.7)}), listed({Value(0.3), TX(2525), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212884, NM(1800), SITE(134828), t212885, uint32_t(4)); }); });
(void)({ const Value t212886 = P14_88541; ({ const Value t212887[] = {U2_88548, Value(0.4), TX(2498), Value(0.7)}; invoke(t212886, NM(1799), SITE(134829), t212887, uint32_t(4)); }); });
(void)({ const Value t212888[] = {P14_88541, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3911, undefined, t212888, uint32_t(4)); });
(void)({ const Value t212889 = P14_88541; ({ const Value t212890[] = {TX(12294), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212889, NM(1800), SITE(134830), t212890, uint32_t(4)); }); });
for (Walk t212891(listed({Value((-11.0)), Value(11.0)})); t212891.next();) { Value x_88552 = t212891.now();
(void)({ const Value t212892 = P14_88541; ({ const Value t212893[] = {x_88552, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212892, NM(740), SITE(134831), t212893, uint32_t(5)); }); });
}
return undefined;
}
// dash 128381
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88824 = c[0]; 
Value T4_88825 = TX(12636);
(void)({ const Value t214618 = P14_88824; ({ const Value t214619[] = {T4_88825, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214618, NM(181), SITE(135519), t214619, uint32_t(2)); }); });
(void)({ const Value t214620 = P14_88824; ({ const Value t214621[] = {TX(12637), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214620, NM(236), SITE(135520), t214621, uint32_t(4)); }); });
Value B12_88826 = TX(12638);
(void)({ const Value t214622 = P14_88824; ({ const Value t214623[] = {B12_88826, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214622, NM(236), SITE(135521), t214623, uint32_t(4)); }); });
(void)({ const Value t214624 = P14_88824; ({ const Value t214625[] = {B12_88826, Value(0.4), TX(1424), Value(0.9)}; invoke(t214624, NM(183), SITE(135522), t214625, uint32_t(4)); }); });
for (Walk t214626(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214626.next();) { const Value t214627 = listOf(t214626.now()); Value x_88829 = element(t214627, 0.0); Value w_88830 = element(t214627, 1.0);
{
(void)({ const Value t214628 = P14_88824; ({ const Value t214629[] = {({ const Value t214630[] = {x_88829, Value((-28.0)), w_88830, Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t214630, uint32_t(5)); }), TX(1424)}; invoke(t214628, NM(181), SITE(135523), t214629, uint32_t(2)); }); });
{ double i_88831 = 1.0;
for (; (i_88831 < 6.0); (i_88831 = (i_88831 + 1.0))) {
(void)({ const Value t214632 = P14_88824; ({ const Value t214633[] = {glue({TX(1643), Value(({ double t214634 = (num(x_88829) - (num(w_88830) / 2.0)); (t214634 + ((num(w_88830) * i_88831) / 6.0)); })), TX(12639), Value(({ double t214635 = (num(x_88829) - (num(w_88830) / 2.0)); (t214635 + ((num(w_88830) * i_88831) / 6.0)); })), TX(12640)}), Value(0.3), TX(2525), Value(0.6)}; invoke(t214632, NM(183), SITE(135524), t214633, uint32_t(4)); }); });
} }
(void)({ const Value t214636 = P14_88824; ({ const Value t214637[] = {glue({TX(1643), Value(((num(x_88829) - (num(w_88830) / 2.0)) + 0.6)), TX(12641), Value((num(add(x_88829, Value((num(w_88830) / 2.0)))) - 0.6)), TX(12642)}), Value(0.35), TX(2542), Value(0.5)}; invoke(t214636, NM(183), SITE(135525), t214637, uint32_t(4)); }); });
}
}
(void)({ const Value t214638 = P14_88824; ({ const Value t214639[] = {({ const Value t214640[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3832, undefined, t214640, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214638, NM(181), SITE(135526), t214639, uint32_t(2)); }); });
(void)({ const Value t214641 = P14_88824; ({ const Value t214642[] = {({ const Value t214643[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3832, undefined, t214643, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.7)}; invoke(t214641, NM(183), SITE(135527), t214642, uint32_t(4)); }); });
(void)({ const Value t214644 = P14_88824; ({ const Value t214645[] = {({ const Value t214646[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3833, undefined, t214646, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214644, NM(181), SITE(135528), t214645, uint32_t(2)); }); });
(void)({ const Value t214647 = P14_88824; ({ const Value t214648[] = {({ const Value t214649[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t214649, uint32_t(5)); }), TX(1424)}; invoke(t214647, NM(181), SITE(135529), t214648, uint32_t(2)); }); });
{ double k_88832 = (-1.0);
for (; (k_88832 < 2.0); (k_88832 = (k_88832 + 1.0))) {
(void)({ const Value t214651 = P14_88824; ({ const Value t214652[] = {glue({TX(12643), Value(((-30.4) + (k_88832 * 1.7))), TX(12644), Value(((-30.4) + (k_88832 * 1.7)))}), Value(0.4), TX(2525), Value(0.7)}; invoke(t214651, NM(183), SITE(135530), t214652, uint32_t(4)); }); });
} }
(void)({ const Value t214653 = P14_88824; ({ const Value t214654[] = {TX(12645), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214653, NM(181), SITE(135531), t214654, uint32_t(2)); }); });
(void)({ const Value t214655 = P14_88824; ({ const Value t214656[] = {TX(12645), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214655, NM(236), SITE(135532), t214656, uint32_t(4)); }); });
(void)({ const Value t214657 = P14_88824; ({ const Value t214658[] = {TX(12646), Value(0.5), TX(1424), Value(0.8)}; invoke(t214657, NM(183), SITE(135533), t214658, uint32_t(4)); }); });
Value C5_88827 = TX(12647);
(void)({ const Value t214659 = P14_88824; ({ const Value t214660[] = {C5_88827, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214659, NM(181), SITE(135534), t214660, uint32_t(2)); }); });
(void)({ const Value t214661 = P14_88824; ({ const Value t214662[] = {C5_88827, Value(0.4), TX(1424), Value(0.8)}; invoke(t214661, NM(183), SITE(135535), t214662, uint32_t(4)); }); });
for (Walk t214663(listed({TX(12648), TX(12649)})); t214663.next();) { Value d_88833 = t214663.now();
{
(void)({ const Value t214664 = P14_88824; ({ const Value t214665[] = {d_88833, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214664, NM(236), SITE(135536), t214665, uint32_t(4)); }); });
(void)({ const Value t214666 = P14_88824; ({ const Value t214667[] = {d_88833, Value(0.3), TX(1424), Value(0.8)}; invoke(t214666, NM(183), SITE(135537), t214667, uint32_t(4)); }); });
}
}
for (Walk t214668(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214668.next();) { const Value t214669 = listOf(t214668.now()); Value x_88834 = element(t214669, 0.0); Value y_88835 = element(t214669, 1.0);
{
(void)({ const Value t214670 = P14_88824; ({ const Value t214671[] = {({ const Value t214672[] = {x_88834, y_88835, Value(1.2), Value(0.95)}; call(G.ell_3832, undefined, t214672, uint32_t(4)); }), TX(1424)}; invoke(t214670, NM(181), SITE(135538), t214671, uint32_t(2)); }); });
(void)({ const Value t214673 = P14_88824; ({ const Value t214674[] = {({ const Value t214675[] = {x_88834, add(y_88835, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3832, undefined, t214675, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214673, NM(181), SITE(135539), t214674, uint32_t(3)); }); });
}
}
(void)({ const Value t214676 = P14_88824; ({ const Value t214677[] = {({ const Value t214678[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3833, undefined, t214678, uint32_t(5)); }), TX(1424)}; invoke(t214676, NM(181), SITE(135540), t214677, uint32_t(2)); }); });
(void)({ const Value t214679 = P14_88824; ({ const Value t214680[] = {({ const Value t214681[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3833, undefined, t214681, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214679, NM(181), SITE(135541), t214680, uint32_t(2)); }); });
(void)({ const Value t214682 = P14_88824; ({ const Value t214683[] = {({ const Value t214684[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214684, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214682, NM(181), SITE(135542), t214683, uint32_t(2)); }); });
(void)({ const Value t214685 = P14_88824; ({ const Value t214686[] = {({ const Value t214687[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214687, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214685, NM(181), SITE(135543), t214686, uint32_t(2)); }); });
(void)({ const Value t214688 = P14_88824; ({ const Value t214689[] = {({ const Value t214690[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3832, undefined, t214690, uint32_t(4)); }), TX(2542)}; invoke(t214688, NM(181), SITE(135544), t214689, uint32_t(2)); }); });
(void)({ const Value t214691 = P14_88824; ({ const Value t214692[] = {({ const Value t214693[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3832, undefined, t214693, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214691, NM(181), SITE(135545), t214692, uint32_t(2)); }); });
(void)({ const Value t214694[] = {P14_88824, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3859, undefined, t214694, uint32_t(6)); });
Value H6_88828 = TX(12650);
(void)({ const Value t214695 = P14_88824; ({ const Value t214696[] = {H6_88828, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214695, NM(181), SITE(135546), t214696, uint32_t(2)); }); });
(void)({ const Value t214697 = P14_88824; ({ const Value t214698[] = {H6_88828, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214697, NM(236), SITE(135547), t214698, uint32_t(4)); }); });
(void)({ const Value t214699 = P14_88824; ({ const Value t214700[] = {TX(12651), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214699, NM(181), SITE(135548), t214700, uint32_t(2)); }); });
(void)({ const Value t214701[] = {P14_88824, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3838, undefined, t214701, uint32_t(5)); });
(void)({ const Value t214702 = P14_88824; ({ const Value t214703[] = {({ const Value t214704[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214704, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214702, NM(181), SITE(135549), t214703, uint32_t(2)); }); });
(void)({ const Value t214705 = P14_88824; ({ const Value t214706[] = {({ const Value t214707[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214707, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214705, NM(183), SITE(135550), t214706, uint32_t(4)); }); });
{ double i_88836 = (-1.0);
for (; (i_88836 < 2.0); (i_88836 = (i_88836 + 1.0))) {
(void)({ const Value t214709 = P14_88824; ({ const Value t214710[] = {glue({TX(1643), Value((23.6 + i_88836)), TX(12652), Value((23.6 + i_88836)), TX(12437)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214709, NM(183), SITE(135551), t214710, uint32_t(4)); }); });
} }
return undefined;
}
// dash 129925
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89162 = c[0]; 
(void)({ const Value t217671 = P14_89162; ({ const Value t217672[] = {TX(13215), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217671, NM(181), SITE(136575), t217672, uint32_t(2)); }); });
Value A3_89163 = ({ const Value t217673[] = {TX(13216)}; call(G.shut_3781, undefined, t217673, uint32_t(1)); });
(void)({ const Value t217674 = P14_89162; ({ const Value t217675[] = {A3_89163, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217674, NM(181), SITE(136576), t217675, uint32_t(2)); }); });
(void)({ const Value t217676 = P14_89162; ({ const Value t217677[] = {A3_89163, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217676, NM(236), SITE(136577), t217677, uint32_t(4)); }); });
{ double x_89167 = (-108.0);
for (; (x_89167 < (-72.0)); (void)(x_89167 = (x_89167 + 5.0))) {
(void)({ const Value t217679 = P14_89162; ({ const Value t217680[] = {({ const Value t217681[] = {Value(x_89167), Value(((-42.6) + ((x_89167 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3783, undefined, t217681, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217679, NM(181), SITE(136578), t217680, uint32_t(2)); }); });
} }
Value Z6_89164 = ({ const Value t217682[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3784, undefined, t217682, uint32_t(5)); });
(void)({ const Value t217683 = P14_89162; ({ const Value t217684[] = {Z6_89164, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217683, NM(181), SITE(136579), t217684, uint32_t(2)); }); });
(void)({ const Value t217685 = P14_89162; ({ const Value t217686[] = {Z6_89164, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217685, NM(236), SITE(136580), t217686, uint32_t(4)); }); });
(void)({ const Value t217687 = P14_89162; ({ const Value t217688[] = {({ const Value t217689[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3784, undefined, t217689, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217687, NM(181), SITE(136581), t217688, uint32_t(2)); }); });
for (Walk t217690(listed({Value((-90.0)), Value((-68.0))})); t217690.next();) { Value x_89168 = t217690.now();
(void)({ const Value t217691 = P14_89162; ({ const Value t217692[] = {({ const Value t217693[] = {x_89168, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217693, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217691, NM(181), SITE(136582), t217692, uint32_t(2)); }); });
}
(void)({ const Value t217694 = P14_89162; ({ const Value t217695[] = {TX(13217), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217694, NM(181), SITE(136583), t217695, uint32_t(2)); }); });
Value H6_89165 = ({ const Value t217696[] = {TX(13218)}; call(G.shut_3781, undefined, t217696, uint32_t(1)); });
(void)({ const Value t217697 = P14_89162; ({ const Value t217698[] = {H6_89165, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217697, NM(181), SITE(136584), t217698, uint32_t(2)); }); });
(void)({ const Value t217699 = P14_89162; ({ const Value t217700[] = {H6_89165, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217699, NM(236), SITE(136585), t217700, uint32_t(4)); }); });
(void)({ const Value t217701 = P14_89162; ({ const Value t217702[] = {({ const Value t217703[] = {TX(13219)}; call(G.run4_3782, undefined, t217703, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217701, NM(183), SITE(136586), t217702, uint32_t(4)); }); });
Value R3_89166 = ({ const Value t217704[] = {TX(13220)}; call(G.shut_3781, undefined, t217704, uint32_t(1)); });
(void)({ const Value t217705 = P14_89162; ({ const Value t217706[] = {R3_89166, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217705, NM(181), SITE(136587), t217706, uint32_t(2)); }); });
(void)({ const Value t217707 = P14_89162; ({ const Value t217708[] = {R3_89166, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217707, NM(236), SITE(136588), t217708, uint32_t(4)); }); });
(void)({ const Value t217709[] = {P14_89162, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3938, undefined, t217709, uint32_t(5)); });
(void)({ const Value t217710[] = {P14_89162, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t217710, uint32_t(5)); });
(void)({ const Value t217711[] = {P14_89162, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t217711, uint32_t(5)); });
(void)({ const Value t217712[] = {P14_89162, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217712, uint32_t(5)); });
(void)({ const Value t217713[] = {P14_89162, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217713, uint32_t(5)); });
(void)({ const Value t217714[] = {P14_89162, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217714, uint32_t(5)); });
(void)({ const Value t217715 = P14_89162; ({ const Value t217716[] = {({ const Value t217717[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217717, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217715, NM(181), SITE(136589), t217716, uint32_t(2)); }); });
(void)({ const Value t217718 = P14_89162; ({ const Value t217719[] = {({ const Value t217720[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217720, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217718, NM(236), SITE(136590), t217719, uint32_t(4)); }); });
(void)({ const Value t217721 = P14_89162; ({ const Value t217722[] = {({ const Value t217723[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3783, undefined, t217723, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217721, NM(181), SITE(136591), t217722, uint32_t(2)); }); });
(void)({ const Value t217724 = P14_89162; ({ const Value t217725[] = {({ const Value t217726[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3783, undefined, t217726, uint32_t(3)); }), TX(1424)}; invoke(t217724, NM(181), SITE(136592), t217725, uint32_t(2)); }); });
(void)({ const Value t217727 = P14_89162; ({ const Value t217728[] = {({ const Value t217729[] = {TX(13221)}; call(G.shut_3781, undefined, t217729, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217727, NM(181), SITE(136593), t217728, uint32_t(2)); }); });
for (Walk t217730(listed({Value((-60.0)), Value((-56.4))})); t217730.next();) { Value x_89169 = t217730.now();
(void)({ const Value t217731[] = {P14_89162, x_89169, Value((-33.6))}; call(G.flick2_3939, undefined, t217731, uint32_t(3)); });
}
(void)({ const Value t217732[] = {P14_89162, Value((-24.6)), Value((-36.6))}; call(G.flick2_3939, undefined, t217732, uint32_t(3)); });
(void)({ const Value t217733[] = {P14_89162, Value((-20.6)), Value((-36.8))}; call(G.flick2_3939, undefined, t217733, uint32_t(3)); });
for (Walk t217734(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217734.next();) { const Value t217735 = listOf(t217734.now()); Value x_89170 = element(t217735, 0.0); Value y_89171 = element(t217735, 1.0); Value w_89172 = element(t217735, 2.0);
{
(void)({ const Value t217736 = P14_89162; ({ const Value t217737[] = {({ const Value t217738[] = {Value((num(x_89170) - (num(w_89172) / 2.0))), Value((num(y_89171) - 0.6)), w_89172, Value(1.2), Value(0.2)}; call(G.box6_3784, undefined, t217738, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217736, NM(181), SITE(136594), t217737, uint32_t(2)); }); });
(void)({ const Value t217739 = P14_89162; ({ const Value t217740[] = {glue({TX(1643), Value(((num(x_89170) - (num(w_89172) / 2.0)) + 0.8)), TX(1), y_89171, TX(9234), Value((num(add(x_89170, Value((num(w_89172) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217739, NM(183), SITE(136595), t217740, uint32_t(4)); }); });
}
}
(void)({ const Value t217741[] = {P14_89162, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3937, undefined, t217741, uint32_t(2)); });
(void)({ const Value t217742 = P14_89162; ({ const Value t217743[] = {({ const Value t217744[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217744, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217742, NM(181), SITE(136596), t217743, uint32_t(2)); }); });
(void)({ const Value t217745 = P14_89162; ({ const Value t217746[] = {({ const Value t217747[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217747, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217745, NM(236), SITE(136597), t217746, uint32_t(4)); }); });
(void)({ const Value t217748 = P14_89162; ({ const Value t217749[] = {({ const Value t217750[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3783, undefined, t217750, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217748, NM(181), SITE(136598), t217749, uint32_t(2)); }); });
(void)({ const Value t217751 = P14_89162; ({ const Value t217752[] = {TX(13222), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217751, NM(183), SITE(136599), t217752, uint32_t(3)); }); });
(void)({ const Value t217753 = P14_89162; ({ const Value t217754[] = {TX(13223), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217753, NM(183), SITE(136600), t217754, uint32_t(4)); }); });
(void)({ const Value t217755 = P14_89162; ({ const Value t217756[] = {TX(13224), Value(0.5), TX(1575), Value(0.3)}; invoke(t217755, NM(183), SITE(136601), t217756, uint32_t(4)); }); });
(void)({ const Value t217757 = P14_89162; ({ const Value t217758[] = {({ const Value t217759[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217759, uint32_t(3)); }), TX(1424)}; invoke(t217757, NM(181), SITE(136602), t217758, uint32_t(2)); }); });
(void)({ const Value t217760 = P14_89162; ({ const Value t217761[] = {({ const Value t217762[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217762, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217760, NM(236), SITE(136603), t217761, uint32_t(4)); }); });
(void)({ const Value t217763 = P14_89162; ({ const Value t217764[] = {TX(13225), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217763, NM(183), SITE(136604), t217764, uint32_t(3)); }); });
return undefined;
}
// mips 131318
Value w15316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89998 = c[0]; 
(void)({ const Value t219833 = self; ({ const Value t219834[] = {TX(13374), get(t_89998, NM(49), SITE(137251))}; invoke(t219833, NM(965), SITE(137252), t219834, uint32_t(2)); }); });
return undefined;
}
// constructor 132639
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221654 = construct(global(NM(396), SITE(138854)), nullptr, uint32_t(0)); set(self, NM(183), t221654, SITE(138855)); t221654; });
(void)({ const Value t221655 = null; set(self, NM(53), t221655, SITE(138856)); t221655; });
(void)({ const double t221656 = 0.0; set(self, NM(123), Value(t221656), SITE(138857)); t221656; });
return self;
}
// function 133915
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value o_91318 = c[0]; 
return ({ const Value t223227[] = {o_91318, Value(0.7)}; call(G.put4_4106, undefined, t223227, uint32_t(2)); });
}
// function 134296
Value w15588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91454 = c.fn->held_()[0];   
return f4214(self, st4_91454);
}
// gleam 134652
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91739 = c[0]; Value y_91740 = c[1]; Value c2_91741 = c[2]; Value a2_91742 = c[3]; 
Value e_91743 = get(self, NM(802), SITE(141599)); double E2_91744 = ({ Value t224631 = element(e_91743, 1.0); (num(t224631) - num(element(y_91740, 1.0))); }); double H6_91745 = ({ Value t224632 = element(p_91739, 1.0); (num(t224632) - num(element(y_91740, 1.0))); });
if (((E2_91744 < 0.2) || (H6_91745 < 0.2))) {
return undefined;
}
double u_91746 = (E2_91744 / (E2_91744 + H6_91745)); double x_91747 = (({ Value t224633 = element(p_91739, 0.0); (num(t224633) - num(element(e_91743, 0.0))); }) * u_91746); double z_91748 = (({ Value t224634 = element(p_91739, 2.0); (num(t224634) - num(element(e_91743, 2.0))); }) * u_91746); double d_91749 = Jhypot(x_91747, z_91748);
if (((d_91749 < 1.0) || (d_91749 > 60.0))) {
return undefined;
}
double r_91750 = (0.55 + (d_91749 * 0.02)); double k_91751 = (1.0 / ({ const double t224635 = d_91749; truthy(t224635) ? t224635 : 1.0; })); double S37_91752 = (0.5 + (d_91749 * 0.075)); Value q2_91753 = listed({add(element(e_91743, 0.0), Value(x_91747)), add(element(y_91740, 1.0), Value(0.02)), add(element(e_91743, 2.0), Value(z_91748))});
for (Walk t224636(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224636.next();) { const Value t224637 = listOf(t224636.now()); Value t_91754 = element(t224637, 0.0); Value g_91755 = element(t224637, 1.0);
(void)({ const Value t224638 = self; ({ const Value t224639[] = {listed({({ Value t224640 = element(q2_91753, 0.0); add(t224640, Value((((x_91747 * k_91751) * num(t_91754)) * S37_91752))); }), element(q2_91753, 1.0), ({ Value t224641 = element(q2_91753, 2.0); add(t224641, Value((((z_91748 * k_91751) * num(t_91754)) * S37_91752))); })}), Value((r_91750 * 1.25)), c2_91741, Value(({ double t224643 = ((num(a2_91742) * 0.2) * num(g_91755)); (t224643 * (1.0 - num(({ const Value t224642[] = {Value(d_91749), Value(28.0), Value(60.0)}; call(G.ease_223, undefined, t224642, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224638, NM(824), SITE(141600), t224639, uint32_t(5)); }); });
}
return undefined;
}
// function 134733
Value w15638(const Call& c) { (void)c;     Value a2_91824 = c[0]; Value b_91825 = c[1]; 
return Value(({ Value t224844 = get(get(element(b_91825, 1.0), NM(112), SITE(141792)), NM(3368), SITE(141793)); (num(t224844) - num(get(get(element(a2_91824, 1.0), NM(112), SITE(141794)), NM(3368), SITE(141795)))); }));
}
// door 135562
Value w15723(const Call& c) { (void)c;     Value D9_92241 = c[0]; 
(void)({ const Value t226023 = D9_92241; ({ const Value t226024[] = {TX(13533), Value(0.4), TX(1424), Value(0.8)}; invoke(t226023, NM(183), SITE(142405), t226024, uint32_t(4)); }); });
{ double b_92242 = 3.0;
for (; (b_92242 < 60.0); (void)(b_92242 = (b_92242 + 6.0))) {
(void)({ const Value t226026 = D9_92241; ({ const Value t226027[] = {({ const Value t226028 = D9_92241; ({ const Value t226029[] = {Value(b_92242), Value(1.7), Value(0.5)}; invoke(t226028, NM(15), SITE(142406), t226029, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226026, NM(181), SITE(142407), t226027, uint32_t(2)); }); });
} }
(void)({ const Value t226030 = D9_92241; ({ const Value t226031[] = {({ const Value t226032 = D9_92241; ({ const Value t226033[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226032, NM(82), SITE(142408), t226033, uint32_t(5)); }); }), TX(1424)}; invoke(t226030, NM(181), SITE(142409), t226031, uint32_t(2)); }); });
(void)({ const Value t226034 = D9_92241; ({ const Value t226035[] = {TX(13534), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226034, NM(183), SITE(142410), t226035, uint32_t(5)); }); });
(void)({ const Value t226036 = D9_92241; ({ const Value t226037[] = {TX(13535), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226036, NM(47), SITE(142411), t226037, uint32_t(4)); }); });
{ double i_92243 = 0.0;
for (; (i_92243 < 9.0); (i_92243 = (i_92243 + 1.0))) {
(void)({ const Value t226039 = D9_92241; ({ const Value t226040[] = {listed({listed({Value((8.0 + (i_92243 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92243 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226039, NM(183), SITE(142412), t226040, uint32_t(4)); }); });
} }
return undefined;
}
// door 135668
Value w15731(const Call& c) { (void)c;     Value D9_92264 = c[0]; 
(void)({ const Value t226162 = D9_92264; ({ const Value t226163[] = {TX(13555), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226162, NM(181), SITE(142468), t226163, uint32_t(2)); }); });
(void)({ const Value t226164 = D9_92264; ({ const Value t226165[] = {TX(13555), Value(0.4), TX(1424), Value(0.7)}; invoke(t226164, NM(47), SITE(142469), t226165, uint32_t(4)); }); });
(void)({ const Value t226166 = D9_92264; ({ const Value t226167[] = {TX(13556), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226166, NM(183), SITE(142470), t226167, uint32_t(4)); }); });
(void)({ const Value t226168 = D9_92264; ({ const Value t226169[] = {TX(13557), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226168, NM(181), SITE(142471), t226169, uint32_t(4)); }); });
(void)({ const Value t226170 = D9_92264; ({ const Value t226171[] = {TX(13558), TX(1424), Value(0.85), Value(1.5)}; invoke(t226170, NM(181), SITE(142472), t226171, uint32_t(4)); }); });
(void)({ const Value t226172 = D9_92264; ({ const Value t226173[] = {TX(13559), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226172, NM(181), SITE(142473), t226173, uint32_t(4)); }); });
(void)({ const Value t226174 = D9_92264; ({ const Value t226175[] = {TX(13559), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226174, NM(236), SITE(142474), t226175, uint32_t(3)); }); });
(void)({ const Value t226176 = D9_92264; ({ const Value t226177[] = {TX(13560), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226176, NM(181), SITE(142475), t226177, uint32_t(2)); }); });
(void)({ const Value t226178 = D9_92264; ({ const Value t226179[] = {TX(13560), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226178, NM(47), SITE(142476), t226179, uint32_t(4)); }); });
return undefined;
}
// door 136413
Value w15776(const Call& c) { (void)c;     Value D9_92410 = c[0]; Value P14_92411 = c[1]; 
Value K_92412 = ({ const Value t227088 = D9_92410; ({ const Value t227089[] = {TX(13687)}; invoke(t227088, NM(221), SITE(142907), t227089, uint32_t(1)); }); });
(void)({ const Value t227090 = get(D9_92410, NM(3369), SITE(142908)); ({ const Value t227091[] = {K_92412, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227090, NM(181), SITE(142909), t227091, uint32_t(2)); }); });
(void)({ const Value t227092 = get(D9_92410, NM(3369), SITE(142910)); ({ const Value t227093[] = {K_92412, Value(0.3), TX(1424), Value(0.6)}; invoke(t227092, NM(183), SITE(142911), t227093, uint32_t(4)); }); });
(void)({ const Value t227094 = get(D9_92410, NM(3369), SITE(142912)); ({ const Value t227095[] = {({ const Value t227096 = D9_92410; ({ const Value t227097[] = {TX(13688)}; invoke(t227096, NM(221), SITE(142913), t227097, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227094, NM(181), SITE(142914), t227095, uint32_t(2)); }); });
(void)({ const Value t227098 = D9_92410; ({ const Value t227099[] = {made(SHAPE(2171), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227098, NM(1096), SITE(142915), t227099, uint32_t(1)); }); });
(void)({ const Value t227100 = P14_92411; ({ const Value t227101[] = {({ const Value t227102 = D9_92410; ({ const Value t227103[] = {TX(13689), Value(false)}; invoke(t227102, NM(221), SITE(142916), t227103, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227100, NM(183), SITE(142917), t227101, uint32_t(4)); }); });
{ Box* u_92414 = box(Value(46.0));
for (bool t227104 = false;; t227104 = true) { if (t227104) { u_92414 = box(u_92414->v); (void)(u_92414->v = add(u_92414->v, Value(4.0)));
 } if (!less(u_92414->v, Value(104.0), 0)) break;
(void)({ const Value t227105 = P14_92411; ({ const Value t227106[] = {({ const Value t227107 = D9_92410; ({ const Value t227108[] = {({ const Value t227111 = ({ const Value t227109 = D9_92410; ({ const Value t227110[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227109, NM(15), SITE(142918), t227110, uint32_t(3)); }); }); ({ const Value t227112[] = {Value(function(w15777, "", 1, {Value(reinterpret_cast<uint64_t>(u_92414), 0)}, 2))}; invoke(t227111, NM(16), SITE(142919), t227112, uint32_t(1)); }); })}; invoke(t227107, NM(221), SITE(142920), t227108, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227105, NM(181), SITE(142921), t227106, uint32_t(3)); }); });
} }
Value C5_92413 = ({ const Value t227113 = D9_92410; ({ const Value t227114[] = {TX(13690)}; invoke(t227113, NM(221), SITE(142922), t227114, uint32_t(1)); }); });
(void)({ const Value t227115 = P14_92411; ({ const Value t227116[] = {C5_92413, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227115, NM(181), SITE(142923), t227116, uint32_t(2)); }); });
(void)({ const Value t227117 = P14_92411; ({ const Value t227118[] = {C5_92413, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227117, NM(236), SITE(142924), t227118, uint32_t(4)); }); });
(void)({ const Value t227119 = P14_92411; ({ const Value t227120[] = {C5_92413, Value(0.4), TX(1424), Value(0.8)}; invoke(t227119, NM(183), SITE(142925), t227120, uint32_t(4)); }); });
return undefined;
}
// function 137558
Value w15887(const Call& c) { (void)c;     Value a2_92903 = c[0]; Value b_92904 = c[1]; 
return Value(({ double t228329 = ({ double t228325 = ({ Value t228323 = element(b_92904, 2.0); (num(t228323) - num(element(b_92904, 0.0))); }); (t228325 * ({ Value t228324 = element(b_92904, 3.0); (num(t228324) - num(element(b_92904, 1.0))); })); }); (t228329 - ({ double t228328 = ({ Value t228326 = element(a2_92903, 2.0); (num(t228326) - num(element(a2_92903, 0.0))); }); (t228328 * ({ Value t228327 = element(a2_92903, 3.0); (num(t228327) - num(element(a2_92903, 1.0))); })); })); }));
}
// car 140179
Value w16066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_93986 = c[0]; 
if (truthy(({ const Value t231804 = ({ const Value t231802 = get(self, NM(128), SITE(146756)); !truthy(t231802) ? t231802 : Value(({ Value t231801 = get(c2_93986, NM(49), SITE(146757)); !equal(t231801, ({ 0.0; undefined; })); })); }); !truthy(t231804) ? t231804 : Value(({ Value t231803 = get(get(self, NM(128), SITE(146758)), NM(49), SITE(146759)); equal(t231803, get(c2_93986, NM(49), SITE(146760))); })); }))) {
return undefined;
}
(void)({ const Value t231805 = c2_93986; set(self, NM(128), t231805, SITE(146761)); t231805; });
(void)({ const Value t231807 = ({ const Value t231806[] = {get(c2_93986, NM(1019), SITE(146762))}; call(G.hex11_4286, undefined, t231806, uint32_t(1)); }); set(self, NM(267), t231807, SITE(146763)); t231807; });
return undefined;
}
// constructor 141153
Value w16149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94576 = c[0]; 
(void)({ const Value t233234 = ({ const Value t233233[] = {el2_94576}; construct(G.Surface_48, t233233, uint32_t(1)); }); set(self, NM(77), t233234, SITE(148151)); t233234; });
(void)({ Value t233237 = get(self, NM(77), SITE(148152)); ({ const Value t233236 = ({ const Value t233235[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233235, uint32_t(3)); }); set(t233237, NM(480), t233236, SITE(148153)); t233236; }); });
(void)({ const Value t233238 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1983), t233238, SITE(148154)); t233238; });
(void)({ const Value t233239 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1337), t233239, SITE(148155)); t233239; });
(void)({ const double t233240 = 0.0; set(self, NM(2212), Value(t233240), SITE(148156)); t233240; });
(void)({ const double t233241 = 0.0; set(self, NM(539), Value(t233241), SITE(148157)); t233241; });
(void)({ const Value t233242 = construct(G.Helper_3452, nullptr, uint32_t(0)); set(self, NM(1764), t233242, SITE(148158)); t233242; });
(void)({ const Value t233243 = made(SHAPE(2228), {Value(function(w16150, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233243, SITE(148159)); t233243; });
(void)({ const double t233244 = 0.0; set(self, NM(802), Value(t233244), SITE(148160)); t233244; });
return self;
}
// paste 141940
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_94903 = c[0]; 
Value o_94904 = undefined;
{ try {
(void)(o_94904 = ({ const Value t234401 = global(NM(2594), SITE(149295)); ({ const Value t234402[] = {text2_94903}; invoke(t234401, NM(3534), SITE(149296), t234402, uint32_t(1)); }); }));
}
 catch (Thrown& t234400) { (void)t234400; 
return Value(false);
} }
if (((!equal(({ Value t234404; t234404 = ({ const Value t234405 = o_94904; if (t234405.none()) goto L234403; get(t234405, NM(3520), SITE(149297)); }); L234403: t234404; }), TX(13818)) || !truthy(get(o_94904, NM(626), SITE(149298)))) || !equal(Value(kindOf(get(o_94904, NM(626), SITE(149299)))), TX(98)))) {
return Value(false);
}
double id_94905 = ({ const Value t234406 = G.D7_4335; const double t234408 = num(get(t234406, NM(494), SITE(149300))); const double t234409 = (t234408 + 1.0); set(t234406, NM(494), Value(t234409), SITE(149301)); t234408; });
for (Walk t234410(({ const Value t234412 = global(NM(50), SITE(149302)); ({ const Value t234413[] = {get(o_94904, NM(626), SITE(149303))}; invoke(t234412, NM(51), SITE(149304), t234413, uint32_t(1)); }); })); t234410.next();) { const Value t234411 = listOf(t234410.now()); Value k_94906 = element(t234411, 0.0); Value v_94907 = element(t234411, 1.0);
if (truthy(({ const bool t234416 = equal(Value(kindOf(v_94907)), TX(100)); !t234416 ? Value(t234416) : ({ const Value t234414 = regex(TX(13819), ""); ({ const Value t234415[] = {k_94906}; invoke(t234414, NM(210), SITE(149305), t234415, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t234418 = global(NM(2594), SITE(149306)); ({ const Value t234419[] = {v_94907}; invoke(t234418, NM(3534), SITE(149307), t234419, uint32_t(1)); }); });
}
 catch (Thrown& t234417) { (void)t234417; 
continue;
} }
(void)({ const Value t234420 = global(NM(3532), SITE(149308)); ({ const Value t234421[] = {add(({ const Value t234422[] = {Value(id_94905)}; call(G.pre_4331, undefined, t234422, uint32_t(1)); }), k_94906), v_94907}; invoke(t234420, NM(3535), SITE(149309), t234421, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234423 = get(G.D7_4335, NM(74), SITE(149310)); ({ const Value t234424[] = {made(SHAPE(2250), {Value(id_94905), ({ const Value t234426 = Value(toStr(({ const Value t234425 = get(o_94904, NM(64), SITE(149311)); truthy(t234425) ? t234425 : TX(13820); }))); ({ const Value t234427[] = {Value(0.0), Value(18.0)}; invoke(t234426, NM(211), SITE(149312), t234427, uint32_t(2)); }); }), ({ const Value t234428 = global(NM(511), SITE(149313)); invoke(t234428, NM(937), SITE(149314), nullptr, uint32_t(0)); })})}; invoke(t234423, NM(2), SITE(149315), t234424, uint32_t(1)); }); });
(void)({ const double t234429 = id_94905; set(G.D7_4335, NM(937), Value(t234429), SITE(149316)); t234429; });
(void)({ const Value t234430 = self; invoke(t234430, NM(31), SITE(149317), nullptr, uint32_t(0)); });
return Value(true);
}
// function 143230
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95226 = c.fn->held_()[0];  Value k_95244 = c[0]; 
return ({ const Value t235866 = self; ({ const Value t235867[] = {k_95244, pri_95226}; invoke(t235866, NM(1595), SITE(150708), t235867, uint32_t(2)); }); });
}
// function 143301
Value w16365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95296 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150919))) - num(t_95296)) < 60.0));
}
// function 143833
Value w16579(const Call& c) { (void)c;     Value e_95607 = c[0]; 
return Value(({ double t237793 = ({ double t237792 = ({ Value t237789 = ({ const Value t237787 = e_95607; ({ const Value t237788[] = {TX(1854), TX(1799), TX(205)}; invoke(t237787, NM(53), SITE(151990), t237788, uint32_t(3)); }); }); (num(t237789) * num(get(e_95607, NM(326), SITE(151991)))); }); (t237792 * num(({ const Value t237790 = e_95607; ({ const Value t237791[] = {Value(345.0), Value(55.0)}; invoke(t237790, NM(395), SITE(151992), t237791, uint32_t(2)); }); }))); }); (t237793 * double(less(get(e_95607, NM(182), SITE(151993)), Value(1800.0), 0))); }));
}
// function 144065
Value w16745(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ double t238761 = ({ Value t238758 = ({ const Value t238753 = e_95781; ({ const Value t238754[] = {TX(52), TX(2047), TX(199)}; invoke(t238753, NM(53), SITE(152508), t238754, uint32_t(3)); }); }); (num(t238758) * num(({ Value t238757 = ({ const Value t238755 = e_95781; ({ const Value t238756[] = {Value((-4.0)), Value(1.0)}; invoke(t238755, NM(377), SITE(152509), t238756, uint32_t(2)); }); }); add(t238757, Value((0.12 * num(get(e_95781, NM(326), SITE(152510)))))); }))); }); (t238761 * num(add(Value(0.3), ({ const Value t238759 = e_95781; ({ const Value t238760[] = {Value(40.0), Value(220.0)}; invoke(t238759, NM(395), SITE(152511), t238760, uint32_t(2)); }); })))); }) * 1.1));
}
// function 145179
Value w16904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96311 = c[0]; 
return Value(({ Value t240939 = get(element(get(self, NM(3701), SITE(154437)), k2_96311), NM(78), SITE(154438)); equal(t240939, get(self, NM(78), SITE(154439))); }));
}
// function 145181
Value w16905(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0];  Value k2_96312 = c[0]; 
return element(H6_96300, k2_96312);
}
// hush 145305
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241100(({ Arr* t241101 = array(1); spread(t241101, get(self, NM(1356), SITE(154618))); Value{t241101}; })); t241100.next();) { Value v_96367 = t241100.now();
(void)({ const Value t241102 = self; ({ const Value t241103[] = {v_96367, Value(0.15)}; invoke(t241102, NM(911), SITE(154619), t241103, uint32_t(2)); }); });
}
(void)({ const Value t241104 = Value(array()); set(self, NM(445), t241104, SITE(154620)); t241104; });
(void)({ const Value t241105 = self; ({ const Value t241106[] = {Value(0.15)}; invoke(t241105, NM(3706), SITE(154621), t241106, uint32_t(1)); }); });
for (Keys t241107(get(self, NM(289), SITE(154622))); t241107.next();) { Value k_96368 = t241107.now();
(void)({ const Value t241108 = self; ({ const Value t241109[] = {k_96368, Value(0.15)}; invoke(t241108, NM(3719), SITE(154623), t241109, uint32_t(2)); }); });
}
(void)({ const Value t241110 = null; set(self, NM(3703), t241110, SITE(154624)); t241110; });
(void)({ const Value t241111 = null; set(self, NM(94), t241111, SITE(154625)); t241111; });
(void)({ const Value t241112 = get(self, NM(1389), SITE(154626)); invoke(t241112, NM(178), SITE(154627), nullptr, uint32_t(0)); });
(void)({ const Value t241113 = get(self, NM(3705), SITE(154628)); invoke(t241113, NM(178), SITE(154629), nullptr, uint32_t(0)); });
(void)({ const Value t241114 = null; set(self, NM(1269), t241114, SITE(154630)); t241114; });
(void)({ const double t241115 = 0.0; set(self, NM(103), Value(t241115), SITE(154631)); t241115; });
(void)({ Value t241117; t241117 = ({ const Value t241118 = self; const Value t241119 = get(t241118, NM(1907), SITE(154632)); if (t241119.none()) goto L241116; ({ const Value t241120[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154633)), Value(true)})}; call(t241119, t241118, t241120, uint32_t(1)); }); }); L241116: t241117; });
return undefined;
}
// level2 145806
Value w16974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_96605 = num(c.fn->held_()[0]);  Value spl_96613 = c[0]; 
return Value(({ Value t241975 = ({ const Value t241974[] = {Value(((((-18.0) + (0.7 * (num(spl_96613) - 45.0))) + 8.0) + ear_96605))}; call(G.db2_4421, undefined, t241974, uint32_t(1)); }); (num(t241975) * num(get(self, NM(845), SITE(155476)))); }));
}
// G16 146029
Value f16997(Value v_96688, Value c2_96680) { 
Value g_96689 = ({ const Value t242189 = c2_96680; invoke(t242189, NM(3637), SITE(155680), nullptr, uint32_t(0)); });
(void)({ const Value t242190 = v_96688; set(get(g_96689, NM(624), SITE(155681)), NM(495), t242190, SITE(155682)); t242190; });
return g_96689;
}
// function 146365
Value w17070(const Call& c) { (void)c;     Value w_96904 = c[0]; 
return get(w_96904, NM(2683), SITE(156159));
}
// function 146415
Value w17086(const Call& c) { (void)c;     Value a2_96935 = c[0]; Value c2_96936 = c[1]; 
return add(a2_96935, (equal(Value(kindOf(c2_96936)), TX(1754)) ? c2_96936 : get(c2_96936, NM(58), SITE(156214))));
}
// function 146820
Value w17141(const Call& c) { (void)c;   const Value n3_97110 = c.fn->held_()[0];  Value m3_97111 = c[0]; Value kw_97112 = c[1]; Value i_97113 = c[2]; 
Value v_97114 = (truthy(n3_97110) ? Value(({ double t243405 = ((num(kw_97112) * 30000.0) / M_PI); (t243405 / (num(i_97113) * 100.0)); })) : kw_97112);
return ((less(i_97113, Value(3.0), 1) && less(v_97114, element(m3_97111, 1.0), 1)) ? listed({Value((num(i_97113) * 100.0)), v_97114}) : m3_97111);
}
// blind 147875
Value w17212(const Call& c) { (void)c;      
return Value(false);
}
// day17 148107
Value f17244(Value q2_97764, Value tone3_97698, Value L3_97689, Value lit6_97693, double hazy2_97697) { 
return f17237(q2_97764, undefined, L3_97689, lit6_97693, hazy2_97697);
}
// tone3 148349
Value f17277(Value q2_97981, Value I2_97978, Value L3_97975) { Globals& G = *now_; 
Value v_97982 = ({ const Value t245792 = I2_97978; ({ const Value t245793[] = {q2_97981}; invoke(t245792, NM(176), SITE(158658), t245793, uint32_t(1)); }); });
if (!truthy(v_97982)) {
(void)({ const Value t245794 = I2_97978; ({ const Value t245795[] = {q2_97981, (v_97982 = ({ const Value t245796[] = {({ const Value t245797[] = {({ const Value t245798 = L3_97975; ({ const Value t245799[] = {({ const Value t245800[] = {q2_97981}; call(G.hex3_1624, undefined, t245800, uint32_t(1)); })}; invoke(t245798, NM(267), SITE(158659), t245799, uint32_t(1)); }); }), get(L3_97975, NM(78), SITE(158660)), Value((0.3 * num(get(L3_97975, NM(203), SITE(158661)))))}; call(G.mixc2_1626, undefined, t245797, uint32_t(3)); })}; call(G.css2_1625, undefined, t245796, uint32_t(1)); }))}; invoke(t245794, NM(179), SITE(158662), t245795, uint32_t(2)); }); });
}
return v_97982;
}
Value w17277(const Call& c) { (void)c; const Value I2_97978 = c.fn->held_()[0]; const Value L3_97975 = c.fn->held_()[1]; return Value(f17277(c[0], I2_97978, L3_97975)); }
// flat10 148453
Value w17294(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98079 = c[0]; 
return ({ const Value t246018[] = {({ const Value t246019 = self; ({ const Value t246020[] = {q2_98079}; invoke(t246019, NM(3771), SITE(158870), t246020, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t246018, uint32_t(1)); });
}
// ahead2 149025
Value w17337(const Call& c) { (void)c;     Value a2_98318 = c[0]; Value b_98319 = c[1]; 
return (!truthy(a2_98318) ? b_98319 : ((!truthy(b_98319) || ({ Value t246658 = get(a2_98318, NM(217), SITE(159496)); less(t246658, get(b_98319, NM(217), SITE(159497)), 0); })) ? a2_98318 : b_98319));
}
// draw4 150026
Value f17438(Value P14_98738, Value X_98739, Value Y_98740, Value x_98628, Value soft9_98651) { 
(void)({ const Value t248311 = x_98628; invoke(t248311, NM(31), SITE(161579), nullptr, uint32_t(0)); });
(void)({ const Value t248312 = soft9_98651; set(x_98628, NM(158), t248312, SITE(161580)); t248312; });
(void)({ const double t248313 = 1.2; set(x_98628, NM(162), Value(t248313), SITE(161581)); t248313; });
(void)({ const Value t248314 = TX(82); set(x_98628, NM(156), t248314, SITE(161582)); t248314; });
(void)({ const Value t248315 = x_98628; invoke(t248315, NM(159), SITE(161583), nullptr, uint32_t(0)); });
(void)({ const Value t248316 = P14_98738; ({ const Value t248317[] = {Value(function(w17439, "", 2, {x_98628, X_98739, Y_98740}, 2))}; invoke(t248316, NM(21), SITE(161584), t248317, uint32_t(1)); }); });
(void)({ const Value t248318 = x_98628; invoke(t248318, NM(163), SITE(161585), nullptr, uint32_t(0)); });
(void)({ const Value t248319 = x_98628; invoke(t248319, NM(38), SITE(161586), nullptr, uint32_t(0)); });
return undefined;
}
// go4 150327
Value w17475(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_98840 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_98843 = c[0]; 
if (truthy(get(self, NM(479), SITE(161751)))) {
return undefined;
}
double dt_98844 = (truthy(get(self, NM(1269), SITE(161753))) ? Jmin(0.1, ((num(now4_98843) - num(get(self, NM(1269), SITE(161752)))) / 1000.0)) : 0.0);
(void)({ const Value t248536 = now4_98843; set(self, NM(1269), t248536, SITE(161754)); t248536; });
if (!truthy(({ const Value t248537 = self; invoke(t248537, NM(523), SITE(161755), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248538 = self; const Value t248540 = get(t248538, NM(122), SITE(161756)); const Value t248541 = add(t248540, Value(dt_98844)); set(t248538, NM(122), t248541, SITE(161757)); t248541; });
}
(void)({ const Value t248542 = self; ({ const Value t248543[] = {(truthy(({ const Value t248544 = self; invoke(t248544, NM(523), SITE(161759), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(122), SITE(161758)))}; invoke(t248542, NM(307), SITE(161760), t248543, uint32_t(1)); }); });
(void)({ const Value t248545[] = {go4_98840->v}; call(global(NM(2409), SITE(161761)), undefined, t248545, uint32_t(1)); });
return undefined;
}
// menu 150651
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98956 = c[0]; Value dt_98957 = c[1]; 
Value x_98959 = ({ const Value t248934 = element(get(p_98956, NM(3843), SITE(162069)), 0.0); !t248934.none() ? t248934 : Value(0.0); }); Value y_98960 = ({ const Value t248935 = element(get(p_98956, NM(3843), SITE(162070)), 1.0); !t248935.none() ? t248935 : Value(0.0); }); Value dir_98961 = ((f17513(Value(12.0), p_98956) || less(y_98960, Value((-0.6)), 0)) ? TX(790) : ((f17513(Value(13.0), p_98956) || less(y_98960, Value(0.6), 1)) ? TX(2717) : ((f17513(Value(14.0), p_98956) || less(x_98959, Value((-0.6)), 0)) ? TX(12) : ((f17513(Value(15.0), p_98956) || less(x_98959, Value(0.6), 1)) ? TX(9) : null)))); Value m3_98962 = ({ const Value t248936 = get(self, NM(235), SITE(162071)); truthy(t248936) ? t248936 : Value(object()); }); Value n3_98963 = made(SHAPE(2435), {Value(f17513(({ const Value t248937 = self; invoke(t248937, NM(1940), SITE(162072), nullptr, uint32_t(0)); }), p_98956)), Value(f17513(({ const Value t248938 = self; invoke(t248938, NM(1184), SITE(162073), nullptr, uint32_t(0)); }), p_98956)), Value(f17513(Value(4.0), p_98956)), Value(f17513(Value(5.0), p_98956)), Value((f17513(Value(9.0), p_98956) || f17513(Value(8.0), p_98956))), dir_98961});
if (truthy(({ const Value t248939 = dir_98961; !truthy(t248939) ? t248939 : Value(!equal(dir_98961, get(m3_98962, NM(114), SITE(162074)))); }))) {
{
(void)({ const Value t248940 = get(self, NM(182), SITE(162075)); ({ const Value t248941[] = {dir_98961}; invoke(t248940, NM(3849), SITE(162076), t248941, uint32_t(1)); }); });
(void)({ const double t248942 = 0.38; set(self, NM(3836), Value(t248942), SITE(162077)); t248942; });
}
} else {
if (truthy(({ const Value t248947 = dir_98961; !truthy(t248947) ? t248947 : Value((({ const Value t248943 = self; const Value t248945 = get(t248943, NM(3836), SITE(162078)); const double t248946 = (num(t248945) - num(dt_98957)); set(t248943, NM(3836), Value(t248946), SITE(162079)); t248946; }) < 0.0)); }))) {
{
(void)({ const Value t248948 = get(self, NM(182), SITE(162080)); ({ const Value t248949[] = {dir_98961}; invoke(t248948, NM(3849), SITE(162081), t248949, uint32_t(1)); }); });
(void)({ const double t248950 = 0.09; set(self, NM(3836), Value(t248950), SITE(162082)); t248950; });
}
}
}
if (truthy(({ const Value t248951 = get(n3_98963, NM(1940), SITE(162083)); !truthy(t248951) ? t248951 : Value(!truthy(get(m3_98962, NM(1940), SITE(162084)))); }))) {
(void)({ const Value t248952 = get(self, NM(182), SITE(162085)); invoke(t248952, NM(2105), SITE(162086), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248953 = get(n3_98963, NM(1184), SITE(162087)); !truthy(t248953) ? t248953 : Value(!truthy(get(m3_98962, NM(1184), SITE(162088)))); }))) {
(void)({ const Value t248954 = get(self, NM(182), SITE(162089)); invoke(t248954, NM(533), SITE(162090), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248955 = get(n3_98963, NM(183), SITE(162091)); !truthy(t248955) ? t248955 : Value(!truthy(get(m3_98962, NM(183), SITE(162092)))); }))) {
(void)({ const Value t248956 = get(self, NM(182), SITE(162093)); ({ const Value t248957[] = {Value((-1.0))}; invoke(t248956, NM(1899), SITE(162094), t248957, uint32_t(1)); }); });
}
if (truthy(({ const Value t248958 = get(n3_98963, NM(126), SITE(162095)); !truthy(t248958) ? t248958 : Value(!truthy(get(m3_98962, NM(126), SITE(162096)))); }))) {
(void)({ const Value t248959 = get(self, NM(182), SITE(162097)); ({ const Value t248960[] = {Value(1.0)}; invoke(t248959, NM(1899), SITE(162098), t248960, uint32_t(1)); }); });
}
if (truthy(({ const Value t248961 = get(n3_98963, NM(179), SITE(162099)); !truthy(t248961) ? t248961 : Value(!truthy(get(m3_98962, NM(179), SITE(162100)))); }))) {
(void)({ const Value t248962 = get(self, NM(182), SITE(162101)); invoke(t248962, NM(533), SITE(162102), nullptr, uint32_t(0)); });
}
(void)({ const Value t248963 = n3_98963; set(self, NM(235), t248963, SITE(162103)); t248963; });
return undefined;
}
// function 150951
Value w17535(const Call& c) { (void)c;     Value n3_99025 = c[0]; Value x_99026 = c[1]; 
return add(n3_99025, get(x_99026, NM(477), SITE(162250)));
}
// lines 151546
Value w17573(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14461)}), listed({TX(3162), TX(14462), TX(14463)}), listed({TX(14375), TX(14464), TX(14465)}), listed({TX(3162), TX(14466), TX(14467)}), listed({TX(2879), TX(14468), TX(14469)}), listed({TX(3162), TX(14470), TX(6400)}), listed({TX(2), TX(14471)}), listed({TX(3162), TX(14472), TX(14473)}), listed({TX(3162), TX(14474), TX(14463)})});
}
// then 151634
Value w17599(const Call& c) { (void)c;     Value x_99084 = c[0]; Value k_99085 = c[1]; 
return (equal(k_99085, TX(13443)) ? listed({listed({TX(14541), TX(14559), TX(14560)}), listed({TX(14541), TX(14561), TX(14544)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14545), TX(14562), TX(14563)}), listed({TX(1392), TX(14551)}), listed({TX(14541), TX(14564), TX(14565)}), listed({TX(2), TX(14566)})}));
}
// ask 151822
Value w17656(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13714), TX(14816), TX(14817)}), listed({TX(8774), TX(14818), TX(14819)})})});
}
// none 151828
Value w17660(const Call& c) { (void)c;      
return TX(14824);
}
// lines 151977
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value x_99184 = c[0]; 
return ({ Arr* t249249 = array(14); t249249->push(listed({TX(2), TX(14993)})); t249249->push(listed({TX(2878), TX(14994), TX(2382)})); t249249->push(listed({TX(14541), TX(14995), TX(14544)})); t249249->push(listed({TX(2451), TX(14996), TX(4976)})); t249249->push(listed({TX(14541), TX(14997), TX(14961)})); spread(t249249, (truthy(({ const Value t249250[] = {x_99184}; call(G.told2_4574, undefined, t249250, uint32_t(1)); })) ? listed({listed({TX(2), TX(14998), TX(14999)}), listed({TX(2953), TX(15000), TX(15001)})}) : Value(array()))); t249249->push(listed({TX(2), TX(15002), TX(14588)})); t249249->push(listed({TX(2769), TX(15003), TX(14585)})); t249249->push(listed({TX(2), TX(15004)})); t249249->push(listed({TX(1392), TX(2770)})); t249249->push(listed({TX(2), TX(15005)})); t249249->push(listed({TX(14541), TX(15006), TX(15007)})); t249249->push(listed({TX(2451), TX(15008), TX(14550)})); t249249->push(listed({TX(14541), TX(15009), TX(14544)})); Value{t249249}; });
}
// tease 152061
Value w17726(const Call& c) { (void)c;      
return TX(15067);
}
// none 152118
Value w17740(const Call& c) { (void)c;     Value x_99221 = c[0]; 
(void)({ const Value t249288 = TX(2958); set(get(get(x_99221, NM(77), SITE(162469)), NM(1978), SITE(162470)), NM(75), t249288, SITE(162471)); t249288; });
return TX(15120);
}
// function 152333
Value w17815(const Call& c) { (void)c;     Value x_99292 = c[0]; 
return Value(equal(get(x_99292, NM(1335), SITE(162626)), Value(1.0)));
}
// dealer 153074
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99546 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249761[] = {car3_99546}; call(G.told3_4736, undefined, t249761, uint32_t(1)); })))));
}
// ok 153507
Value w18027(const Call& c) { (void)c;     Value s2_99653 = c[0]; 
return ({ const bool t249961 = less(get(s2_99653, NM(883), SITE(163046)), Value(300.0), 1); !t249961 ? Value(t249961) : lengthOf(get(s2_99653, NM(1389), SITE(163047)), SITE(163048)); });
}
// function 153517
Value w18067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99672 = c.fn->held_()[0];  Value c2_99673 = c[0]; 
return ({ const Value t250004 = ({ const Value t250001[] = {s2_99672, c2_99673}; call(G.fit_4778, undefined, t250001, uint32_t(2)); }); !truthy(t250004) ? t250004 : ({ const Value t250002 = get(c2_99673, NM(1906), SITE(163089)); ({ const Value t250003[] = {Value(function(w18068, "", 1, {}, 2))}; invoke(t250002, NM(55), SITE(163090), t250003, uint32_t(1)); }); }); });
}
// function 153658
Value w18092(const Call& c) { (void)c;   const Value id_99704 = c.fn->held_()[0];  Value x_99706 = c[0]; 
return Value(({ Value t250070 = get(x_99706, NM(49), SITE(163137)); equal(t250070, Value(num(id_99704))); }));
}
// function 154174
Value w18158(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99910 = c[0]; 
return ({ const Value t251044 = ({ const Value t251043 = ({ const Value t251042[] = {s2_99891, c3_99910}; call(G.fit_4778, undefined, t251042, uint32_t(2)); }); !truthy(t251043) ? t251043 : Value(less(get(get(c3_99910, NM(1693), SITE(163839)), NM(12), SITE(163840)), Value(35.0), 1)); }); !truthy(t251044) ? t251044 : Value(less(get(c3_99910, NM(1913), SITE(163841)), Value(30.0), 1)); });
}
// fits 154432
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value i_99976 = c[0]; 
return Value((less(get(element(G.CARS4_4610, i_99976), NM(1912), SITE(164011)), Value(0.0), 1) || equal(i_99976, Value(1.0))));
}
// function 155698
Value w18338(const Call& c) { (void)c;   const Value s2_100276 = c.fn->held_()[0]; const Value c2_100279 = c.fn->held_()[1]; const Value j_100298 = c.fn->held_()[2];  Value h4_100300 = c[0]; 
return made(SHAPE(2527), {h4_100300, f5064(s2_100276, c2_100279, j_100298, h4_100300)});
}
// wait 156084
Value w18460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100544 = c[0]; 
return Value(({ Value t253313 = get(get(run9_100544, NM(854), SITE(166221)), NM(1977), SITE(166222)); (num(t253313) - num(get(get(run9_100544, NM(854), SITE(166223)), NM(2054), SITE(166224)))); }));
}
// function 156149
Value w18472(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100602 = c.fn->held_()[0]; const Value t0_100603 = c.fn->held_()[1]; const Value broke_100599 = c.fn->held_()[2]; const Value S37_100601 = c.fn->held_()[3]; const Value car3_100598 = c.fn->held_()[4];   
Value t_100604 = get(host4_100602, NM(937), SITE(166430));
if (((((num(({ const Value t253452 = global(NM(1026), SITE(166431)); invoke(t253452, NM(937), SITE(166432), nullptr, uint32_t(0)); })) - num(t0_100603)) > 900.0) && less(get(t_100604, NM(2317), SITE(166433)), Value(0.0), 1)) || ((num(({ const Value t253453 = global(NM(1026), SITE(166434)); invoke(t253453, NM(937), SITE(166435), nullptr, uint32_t(0)); })) - num(t0_100603)) > 9000.0))) {
{
(void)({ const Value t253454 = host4_100602; ({ const Value t253455[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253454, NM(2313), SITE(166436), t253455, uint32_t(2)); }); });
(void)({ const Value t253456[] = {get(self, NM(193), SITE(166438))}; call(global(NM(2331), SITE(166437)), undefined, t253456, uint32_t(1)); });
if (truthy(broke_100599)) {
(void)({ const Value t253458 = ({ const Value t253457[] = {Value(function(w18473, "", 0, {host4_100602, S37_100601, car3_100598, broke_100599, self}, 2)), Value(200.0)}; call(global(NM(2334), SITE(166439)), undefined, t253457, uint32_t(2)); }); set(self, NM(193), t253458, SITE(166440)); t253458; });
}
}
}
return undefined;
}
// star 157420
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4968;
}
// state 158298
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101218 = c[0]; Value s2_101219 = c[1]; Value r_101220 = c[2]; Value touch2_101221 = c[3]; Value n3_101222 = c[4]; 
Value cold3_101223 = ({ const Value t254963 = ({ const Value t254962 = ({ const Value t254961 = get(get(shop2_101218, NM(551), SITE(167715)), NM(975), SITE(167716)); truthy(t254961) ? t254961 : get(get(shop2_101218, NM(167), SITE(167717)), NM(1719), SITE(167718)); }); truthy(t254962) ? t254962 : get(get(shop2_101218, NM(425), SITE(167719)), NM(1131), SITE(167720)); }); truthy(t254963) ? t254963 : Value(!truthy(get(get(shop2_101218, NM(425), SITE(167721)), NM(928), SITE(167722)))); }); Value G16_101224 = get(shop2_101218, NM(425), SITE(167723)); Value run9_101225 = get(shop2_101218, NM(336), SITE(167724)); double x_101226 = (truthy(get(G16_101224, NM(552), SITE(167729))) ? ({ Value t254964 = get(G16_101224, NM(1910), SITE(167725)); Jmax(num(t254964), num(add(get(G16_101224, NM(534), SITE(167726)), Value(0.3)))); }) : ({ Value t254965 = add(get(G16_101224, NM(1910), SITE(167727)), Value(0.1)); Jmin(num(t254965), (num(get(G16_101224, NM(532), SITE(167728))) - 0.35)); })); Value lid6_101227 = ({ const bool t254967 = (!truthy(cold3_101223) && !truthy(get(get(shop2_101218, NM(551), SITE(167730)), NM(371), SITE(167731)))); !t254967 ? Value(t254967) : ({ const Value t254966[] = {shop2_101218, Value(x_101226)}; call(G.lidAt_4989, undefined, t254966, uint32_t(2)); }); });
if (truthy(({ const Value t254968 = run9_101225; !truthy(t254968) ? t254968 : Value(!truthy(get(get(shop2_101218, NM(167), SITE(167732)), NM(1719), SITE(167733)))); }))) {
(void)({ const double t254969 = 1.0; set(get(shop2_101218, NM(167), SITE(167734)), NM(1719), Value(t254969), SITE(167735)); t254969; });
}
if ((equal(({ Value t254971; t254971 = ({ const Value t254972 = run9_101225; if (t254972.none()) goto L254970; get(t254972, NM(49), SITE(167736)); }); L254970: t254971; }), TX(2735)) && ({ Value t254973 = get(run9_101225, NM(851), SITE(167737)); less(t254973, Value((num(get(run9_101225, NM(58), SITE(167738))) - 0.5)), 1); }))) {
(void)({ const double t254974 = 0.0; set(get(shop2_101218, NM(167), SITE(167739)), NM(1719), Value(t254974), SITE(167740)); t254974; });
}
return made(SHAPE(2572), {(equal(r_101220, TX(16351)) ? TX(3943) : (truthy(({ const Value t254975 = lid6_101227; !truthy(t254975) ? t254975 : Value(!truthy(run9_101225)); })) ? TX(1109) : TX(3943))), ({ const Value t254977 = lid6_101227; !truthy(t254977) ? t254977 : ({ Arr* t254976 = array(2); t254976->push(Value(x_101226)); spread(t254976, lid6_101227); Value{t254976}; }); }), Value((less(({ const Value t254978[] = {TX(3943)}; call(touch2_101221, undefined, t254978, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t254979[] = {TX(910)}; call(touch2_101221, undefined, t254979, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t254980[] = {TX(3941)}; call(touch2_101221, undefined, t254980, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t254981[] = {TX(3933)}; call(touch2_101221, undefined, t254981, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t254982[] = {TX(16352)}; call(n3_101222, undefined, t254982, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t254983[] = {TX(16353)}; call(n3_101222, undefined, t254983, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t254984[] = {TX(16352)}; call(touch2_101221, undefined, t254984, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t254985[] = {TX(16353)}; call(touch2_101221, undefined, t254985, uint32_t(1)); })) / 4.0)))), Value((equal(r_101220, TX(9)) || (less(({ const Value t254986[] = {TX(3936)}; call(touch2_101221, undefined, t254986, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t254987[] = {TX(3936)}; call(n3_101222, undefined, t254987, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101220, TX(1743))), (equal(r_101220, TX(8788)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101220, TX(7242))), Value(equal(r_101220, TX(16351))), Value(equal(r_101220, TX(16354))), Value(less(({ const Value t254988[] = {TX(16355)}; call(touch2_101221, undefined, t254988, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101220, TX(16354))), Value(equal(r_101220, TX(3897))), Value(equal(r_101220, TX(16356))), Value(equal(r_101220, TX(16357))), Value(0.0)});
}
// function 159078
Value w18871(const Call& c) { (void)c;   const double S03_101427 = num(c.fn->held_()[0]); const Value u_101429 = c.fn->held_()[1]; const Value c2_101422 = c.fn->held_()[2];  Value p_101430 = c[0]; 
{ double r_101431 = 0.0;
for (; (r_101431 < 6.0); (r_101431 = (r_101431 + 1.0))) {
{ double n3_101432 = 0.0;
for (; (n3_101432 < 15.0); (n3_101432 = (n3_101432 + 1.0))) {
{
double a2_101433 = ({ double t255545 = ((S03_101427 + 0.45) + (r_101431 * 0.42)); (t255545 + (n3_101432 * 0.17)); }); double q2_101434 = (Jmod(({ double t255546 = (n3_101432 * 37.0); (t255546 + (r_101431 * 61.0)); }), 100.0) / 100.0);
if (((a2_101433 > (S03_101427 + 3.0)) || less(Value(q2_101434), u_101429, 1))) {
continue;
}
double y_101435 = ((0.95 + (r_101431 * 0.2)) + 0.2); double j_101436 = (0.05 * std::fabs(std::sin(((num(get(c2_101422, NM(122), SITE(168171))) * (6.0 + (q2_101434 * 4.0))) + (q2_101434 * 9.0)))));
(void)({ const Value t255547 = p_101430; ({ const Value t255548[] = {listed({listed({Value((a2_101433 - 0.03)), Value(((y_101435 - 0.06) + j_101436))}), listed({Value((a2_101433 - 0.05)), Value(((y_101435 + 0.05) + j_101436))})}), ({ Value t255549 = listed({TX(4135), TX(4136), TX(3827)}); element(t255549, Jmod(n3_101432, 3.0)); }), Value(0.02)}; invoke(t255547, NM(183), SITE(168172), t255548, uint32_t(3)); }); });
(void)({ const Value t255550 = p_101430; ({ const Value t255551[] = {listed({listed({Value((a2_101433 + 0.03)), Value(((y_101435 - 0.06) + j_101436))}), listed({Value((a2_101433 + 0.055)), Value(((y_101435 + 0.05) + j_101436))})}), ({ Value t255552 = listed({TX(4135), TX(4136), TX(3827)}); element(t255552, Jmod(n3_101432, 3.0)); }), Value(0.02)}; invoke(t255550, NM(183), SITE(168173), t255551, uint32_t(3)); }); });
(void)({ const Value t255553 = p_101430; ({ const Value t255554[] = {Value(a2_101433), Value(((y_101435 - 0.01) + j_101436)), Value(0.034), ({ Value t255555 = listed({TX(4135), TX(4136), TX(3827)}); element(t255555, Jmod(n3_101432, 3.0)); }), Value(0.0)}; invoke(t255553, NM(112), SITE(168174), t255554, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// piston 159355
Value w18918(const Call& c) { (void)c;     Value p_101556 = c[0]; 
(void)({ const Value t255922 = p_101556; ({ const Value t255923[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4023)}; invoke(t255922, NM(126), SITE(168440), t255923, uint32_t(5)); }); });
(void)({ const Value t255924 = p_101556; ({ const Value t255925[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t255926 = p_101556; ({ const Value t255927[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3973)}), listed({Value(0.4), TX(4144)}), listed({Value(1.0), TX(16465)})}; invoke(t255926, NM(236), SITE(168441), t255927, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t255924, NM(126), SITE(168442), t255925, uint32_t(7)); }); });
for (Walk t255928(listed({Value(0.1), Value(0.088), Value(0.076)})); t255928.next();) { Value y_101557 = t255928.now();
(void)({ const Value t255929 = p_101556; ({ const Value t255930[] = {listed({listed({Value(0.02), y_101557}), listed({Value(0.176), y_101557})}), TX(222), Value(0.004)}; invoke(t255929, NM(183), SITE(168443), t255930, uint32_t(3)); }); });
}
(void)({ const Value t255931 = p_101556; ({ const Value t255932[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t255931, NM(112), SITE(168444), t255932, uint32_t(4)); }); });
(void)({ const Value t255933 = p_101556; ({ const Value t255934[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16466), Value(0.008)}; invoke(t255933, NM(183), SITE(168445), t255934, uint32_t(3)); }); });
(void)({ const Value t255935 = p_101556; ({ const Value t255936[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16466), Value(0.006)}; invoke(t255935, NM(183), SITE(168446), t255936, uint32_t(3)); }); });
(void)({ const Value t255937 = p_101556; ({ const Value t255938[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4110)}; invoke(t255937, NM(216), SITE(168447), t255938, uint32_t(5)); }); });
(void)({ const Value t255939 = p_101556; ({ const Value t255940[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4133), Value(1.0), Value(0.008)}; invoke(t255939, NM(126), SITE(168448), t255940, uint32_t(7)); }); });
(void)({ const Value t255941 = p_101556; ({ const Value t255942[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4133), Value(0.007)}; invoke(t255941, NM(175), SITE(168449), t255942, uint32_t(7)); }); });
(void)({ const Value t255943 = p_101556; ({ const Value t255944[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4221), Value(1.0), Value(0.004)}; invoke(t255943, NM(126), SITE(168450), t255944, uint32_t(7)); }); });
(void)({ const Value t255945 = p_101556; ({ const Value t255946[] = {TX(16467), Value(0.26), Value(0.063), Value(0.026), TX(4304)}; invoke(t255945, NM(122), SITE(168451), t255946, uint32_t(5)); }); });
(void)({ const Value t255947 = p_101556; ({ const Value t255948[] = {TX(16468), Value(0.26), Value(0.034), Value(0.026), TX(4304)}; invoke(t255947, NM(122), SITE(168452), t255948, uint32_t(5)); }); });
return undefined;
}
// function 159729
Value w18929(const Call& c) { (void)c;   const Value d_101586 = c.fn->held_()[0];  Value q2_101591 = c[0]; 
return Value(double(i32((num(q2_101591) * (0.2 + (0.8 * num(d_101586))))) | i32(0.0)));
}
// function 159851
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101663 = c[0]; 
double u_101664 = Jmod((num(get(c2_101663, NM(122), SITE(168655))) * 0.13), 1.0); Value a2_101665 = ({ const Value t256236[] = {Value((num(get(get(c2_101663, NM(630), SITE(168656)), NM(12), SITE(168657))) - 0.1)), add(get(get(c2_101663, NM(630), SITE(168658)), NM(12), SITE(168659)), Value(0.9)), Value(((u_101664 < 0.7) ? (u_101664 / 0.7) : 1.0))}; call(G.mix24_5031, undefined, t256236, uint32_t(3)); });
if ((!equal(get(get(c2_101663, NM(77), SITE(168660)), NM(1344), SITE(168661)), TX(4053)) && !equal(get(get(c2_101663, NM(77), SITE(168662)), NM(1344), SITE(168663)), TX(4056)))) {
return undefined;
}
(void)({ const Value t256237 = get(c2_101663, NM(221), SITE(168664)); ({ const Value t256238[] = {({ const Value t256239 = c2_101663; ({ const Value t256240[] = {a2_101665}; invoke(t256239, NM(83), SITE(168665), t256240, uint32_t(1)); }); }), Value(({ Value t256242 = get(get(c2_101663, NM(2201), SITE(168666)), NM(8), SITE(168667)); (num(t256242) - ({ double t256241 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101663, NM(122), SITE(168668))) * 2.0)))) * ((u_101664 < 0.7) ? 1.0 : 0.0))); (t256241 * num(get(get(c2_101663, NM(2201), SITE(168669)), NM(135), SITE(168670)))); })); })), Value(function(w18963, "", 1, {c2_101663, Value(u_101664)}, 2))}; invoke(t256237, NM(53), SITE(168671), t256238, uint32_t(3)); }); });
return undefined;
}
// function 160025
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101724 = c[0]; 
const Value t256395 = c2_101724; needObject(t256395); Value P14_101725 = get(t256395, NM(630), SITE(168801)); Value g_101726 = ({ const Value t256396[] = {TX(4332), ({ const Value t256397[] = {P14_101725}; call(G.door3_5074, undefined, t256397, uint32_t(1)); }), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256396, uint32_t(3)); }); Value h4_101727 = ({ const Value t256398[] = {TX(2873), get(P14_101725, NM(447), SITE(168802))}; construct(G.Way2_4924, t256398, uint32_t(2)); }); double x_101728 = (num(get(P14_101725, NM(447), SITE(168803))) - 0.75);
(void)({ const Value t256401 = ({ const Value t256399 = g_101726; ({ const Value t256400[] = {Value(x_101728), Value(1.0)}; invoke(t256399, NM(916), SITE(168804), t256400, uint32_t(2)); }); }); ({ const Value t256402[] = {Value(1.0)}; invoke(t256401, NM(641), SITE(168805), t256402, uint32_t(1)); }); });
Value t0_101729 = get(g_101726, NM(122), SITE(168806));
(void)({ const Value t256405 = ({ const Value t256403 = g_101726; ({ const Value t256404[] = {TX(470), Value(2.6)}; invoke(t256403, NM(920), SITE(168807), t256404, uint32_t(2)); }); }); ({ const Value t256406[] = {TX(762), Value(1.6)}; invoke(t256405, NM(920), SITE(168808), t256406, uint32_t(2)); }); });
Value t1_101730 = get(g_101726, NM(122), SITE(168809));
(void)({ const Value t256410 = ({ const Value t256407 = g_101726; ({ const Value t256408[] = {({ const Value t256409[] = {P14_101725}; call(G.door3_5074, undefined, t256409, uint32_t(1)); }), Value(0.8), made(SHAPE(879), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256407, NM(916), SITE(168810), t256408, uint32_t(3)); }); }); ({ const Value t256411[] = {Value(1.0)}; invoke(t256410, NM(75), SITE(168811), t256411, uint32_t(1)); }); });
(void)({ const Value t256422 = ({ const Value t256420 = ({ const Value t256418 = ({ const Value t256416 = ({ const Value t256414 = ({ const Value t256412 = h4_101727; ({ const Value t256413[] = {Value((num(t0_101729) - 0.2))}; invoke(t256412, NM(933), SITE(168812), t256413, uint32_t(1)); }); }); ({ const Value t256415[] = {Value((-1.0))}; invoke(t256414, NM(641), SITE(168813), t256415, uint32_t(1)); }); }); ({ const Value t256417[] = {TX(61), Value(2.6)}; invoke(t256416, NM(920), SITE(168814), t256417, uint32_t(2)); }); }); ({ const Value t256419[] = {TX(926), Value(1.6)}; invoke(t256418, NM(920), SITE(168815), t256419, uint32_t(2)); }); }); ({ const Value t256421[] = {TX(959), Value(1.4)}; invoke(t256420, NM(920), SITE(168816), t256421, uint32_t(2)); }); }); invoke(t256422, NM(75), SITE(168817), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {({ const Value t256423[] = {g_101726, h4_101727}; call(G.longest_4925, undefined, t256423, uint32_t(2)); }), listed({listed({add(t0_101729, Value(0.2)), TX(4332), TX(16527)})}), listed({listed({t1_101730, TX(3930), Value((-10.0)), Value(0.3)})}), Value(function(w18985, "at", 1, {g_101726, h4_101727, t1_101730}, 2))});
}
// on7 161273
Value w19158(const Call& c) { (void)c;     Value t_102181 = c[0]; Value a2_102182 = c[1]; Value b_102183 = c[2]; 
return Value((less(t_102181, a2_102182, 3) && less(t_102181, b_102183, 0)));
}
// function 162333
Value w19249(const Call& c) { (void)c;   const Value t0_102425 = c.fn->held_()[0];  Value q2_102426 = c[0]; 
return listed({add(t0_102425, q2_102426), TX(3930), Value((-9.0)), Value(0.3)});
}
// load 162676
static Sleeper g19337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102631 = c[0]; Value place9_102632 = c[1]; 
if (truthy(({ const Value t258568 = ctx_102631; !truthy(t258568) ? t258568 : Value(!equal(ctx_102631, get(self, NM(1986), SITE(170285)))); }))) {
{
(void)({ const Value t258569 = self; invoke(t258569, NM(942), SITE(170286), nullptr, uint32_t(0)); });
(void)({ const Value t258570 = ctx_102631; set(self, NM(1986), t258570, SITE(170287)); t258570; });
(void)({ const Value t258571 = Value(object()); set(self, NM(1583), t258571, SITE(170288)); t258571; });
(void)({ const Value t258572 = null; set(self, NM(922), t258572, SITE(170289)); t258572; });
}
}
if ((({ Value t258574 = get(self, NM(1556), SITE(170290)); less(t258574, ({ const Value t258573 = global(NM(511), SITE(170291)); invoke(t258573, NM(937), SITE(170292), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170293))))) {
co_return Value(false);
}
(void)({ const Value t258576 = add(({ const Value t258575 = get(self, NM(2692), SITE(170294)); truthy(t258575) ? t258575 : Value(0.0); }), Value(1.0)); set(self, NM(2692), t258576, SITE(170295)); t258576; });
{ Finally fin_258577([&] {
({ const Value t258578 = self; const Value t258580 = get(t258578, NM(2692), SITE(170296)); const double t258581 = (num(t258580) - 1.0); set(t258578, NM(2692), Value(t258581), SITE(170297)); t258581; });
});
bool t258584 = false; Value t258583; try {
(void)({ const Value t258586 = self; Value t258585 = get(t258586, NM(74), SITE(170298)); if (!truthy(t258585)) { t258585 = ({ const Value t258589 = ({ const Value t258587[] = {({ const Value t258588[] = {get(self, NM(3749), SITE(170301)), get(self, NM(88), SITE(170302))}; construct(global(NM(3253), SITE(170303)), t258588, uint32_t(2)); })}; call(global(NM(1206), SITE(170300)), undefined, t258587, uint32_t(1)); }); ({ const Value t258590[] = {Value(function(w19338, "", 1, {}, 2))}; invoke(t258589, NM(1217), SITE(170304), t258590, uint32_t(1)); }); }); set(t258586, NM(74), t258585, SITE(170299)); } t258585; });
Value d_102633 = ({ const Value t258591 = (co_await Wait{get(self, NM(74), SITE(170305))}); set(self, NM(16), t258591, SITE(170306)); t258591; }); Value want_102634 = (truthy(({ const Value t258594 = global(NM(154), SITE(170307)); ({ const Value t258595[] = {place9_102632}; invoke(t258594, NM(1464), SITE(170308), t258595, uint32_t(1)); }); })) ? place9_102632 : ({ const Value t258593 = place9_102632; !truthy(t258593) ? t258593 : ({ const Value t258592 = element(G.HERE_5182, place9_102632); truthy(t258592) ? t258592 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258596 = global(NM(2945), SITE(170309)); ({ const Value t258597[] = {({ const Value t258598 = get(d_102633, NM(531), SITE(170310)); ({ const Value t258599[] = {Value(function(w19339, "", 2, {want_102634, d_102633, self}, 2))}; invoke(t258598, NM(16), SITE(170311), t258599, uint32_t(1)); }); })}; invoke(t258596, NM(270), SITE(170312), t258597, uint32_t(1)); }); })});
Value p_102635 = get(self, NM(1642), SITE(170313));
(void)({ const Value t258600 = null; set(self, NM(1642), t258600, SITE(170314)); t258600; });
if (truthy(({ const Value t258603 = p_102635; !truthy(t258603) ? t258603 : Value(({ Value t258602 = get(p_102635, NM(933), SITE(170315)); less(t258602, ({ const Value t258601 = global(NM(511), SITE(170316)); invoke(t258601, NM(937), SITE(170317), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258604 = self; ({ const Value t258605[] = {get(p_102635, NM(49), SITE(170318)), ({ Obj* t258606 = object(2); copyInto(t258606, get(p_102635, NM(112), SITE(170319))); t258606->put(NM(854), Value(Jmax(0.0, (({ Value t258608 = get(p_102635, NM(53), SITE(170320)); (num(t258608) - num(({ const Value t258607 = global(NM(511), SITE(170321)); invoke(t258607, NM(937), SITE(170322), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258606}; })}; invoke(t258604, NM(965), SITE(170323), t258605, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258582) { t258584 = true; t258583 = t258582.v; } if (t258584) { Value e_102639 = t258583;
(void)({ const Value t258609 = (truthy(get(self, NM(16), SITE(170325))) ? get(self, NM(74), SITE(170324)) : null); set(self, NM(74), t258609, SITE(170326)); t258609; });
for (Keys t258610(get(self, NM(921), SITE(170327))); t258610.next();) { Value k_102640 = t258610.now();
if (!truthy(element(get(self, NM(3955), SITE(170328)), k_102640))) {
(void)eraseAt(get(self, NM(921), SITE(170329)), k_102640);
}
}
(void)({ const Value t258612 = add(({ const Value t258611 = global(NM(511), SITE(170330)); invoke(t258611, NM(937), SITE(170331), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1556), t258612, SITE(170332)); t258612; });
(void)({ const Value t258613 = global(NM(2276), SITE(170333)); ({ const Value t258614[] = {TX(16704), get(self, NM(3749), SITE(170334)), e_102639}; invoke(t258613, NM(36), SITE(170335), t258614, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room 162802
Value w19349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102691 = box(c[0]); 
Value x_102692 = get(self, NM(1986), SITE(170463));
if (!truthy(get(self, NM(922), SITE(170464)))) {
{
(void)({ const Value t258779 = ({ const Value t258778 = x_102692; invoke(t258778, NM(3637), SITE(170465), nullptr, uint32_t(0)); }); set(self, NM(922), t258779, SITE(170466)); t258779; });
(void)({ Value t258782 = get(get(self, NM(922), SITE(170468)), NM(624), SITE(170469)); ({ const Value t258781 = ({ const Value t258780 = self; invoke(t258780, NM(624), SITE(170467), nullptr, uint32_t(0)); }); set(t258782, NM(495), t258781, SITE(170470)); t258781; }); });
(void)({ const Value t258783 = get(self, NM(922), SITE(170471)); ({ const Value t258784[] = {get(x_102692, NM(3627), SITE(170472))}; invoke(t258783, NM(3629), SITE(170473), t258784, uint32_t(1)); }); });
(void)({ const Value t258785 = get(self, NM(922), SITE(170474)); set(self, NM(585), t258785, SITE(170475)); t258785; });
if (truthy(get(x_102692, NM(3630), SITE(170476)))) {
{
Value m3_102693 = ({ const Value t258787 = ({ const Value t258786 = x_102692; invoke(t258786, NM(3630), SITE(170477), nullptr, uint32_t(0)); }); set(self, NM(585), t258787, SITE(170478)); t258787; });
(void)({ const double t258788 = (-14.0); set(get(m3_102693, NM(3631), SITE(170479)), NM(495), Value(t258788), SITE(170480)); t258788; });
(void)({ const double t258789 = 8.0; set(get(m3_102693, NM(655), SITE(170481)), NM(495), Value(t258789), SITE(170482)); t258789; });
(void)({ const double t258790 = 2.5; set(get(m3_102693, NM(1859), SITE(170483)), NM(495), Value(t258790), SITE(170484)); t258790; });
(void)({ const double t258791 = 0.004; set(get(m3_102693, NM(3632), SITE(170485)), NM(495), Value(t258791), SITE(170486)); t258791; });
(void)({ const double t258792 = 0.16; set(get(m3_102693, NM(3633), SITE(170487)), NM(495), Value(t258792), SITE(170488)); t258792; });
(void)({ const Value t258793 = m3_102693; ({ const Value t258794[] = {get(self, NM(922), SITE(170489))}; invoke(t258793, NM(3629), SITE(170490), t258794, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102691->v = ({ const Value t258795[] = {kind3_102691->v}; call(G.echoOf_5186, undefined, t258795, uint32_t(1)); }));
return ({ const Value t258797 = get(self, NM(1583), SITE(170491)); const Value t258798 = kind3_102691->v; Value t258796 = element(t258797, t258798); if (!truthy(t258796)) { t258796 = ({ const Value t258799 = Value(function(w19350, "", 0, {x_102692, Value(reinterpret_cast<uint64_t>(kind3_102691), 0), self}, 2)); call(t258799, undefined, nullptr, uint32_t(0)); }); put(t258797, t258798, t258796); } t258796; });
}
// function 163377
Value w19415(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102875 = c[0]; 
return Value(({ Value t259463 = element(l_102875, 1.0); !equal(t259463, ({ const Value t259462[] = {get(self, NM(419), SITE(171141))}; call(G.HOST_5214, undefined, t259462, uint32_t(1)); })); }));
}
// go 164687
Value w19644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261292 = null; set(self, NM(336), t261292, SITE(172888)); t261292; });
(void)({ const double t261293 = 1.0; set(self, NM(858), Value(t261293), SITE(172889)); t261293; });
(void)({ Value t261295; t261295 = ({ const Value t261296 = get(self, NM(3616), SITE(172890)); const Value t261297 = get(t261296, NM(858), SITE(172891)); if (t261297.none()) goto L261294; call(t261297, t261296, nullptr, uint32_t(0)); }); L261294: t261295; });
return undefined;
}
// who3 164862
Value w19677(const Call& c) { Globals& G = *now_; (void)c;     Value p_103558 = c[0]; Value m3_103559 = c[1]; Value look7_103560 = c[2]; Value T4_103561 = c[3]; 
return ({ const Value t261557[] = {p_103558, get(m3_103559, NM(7), SITE(173102)), ({ const Value t261558 = get(m3_103559, NM(8), SITE(173103)); truthy(t261558) ? t261558 : Value(0.0); }), Value(function(w19678, "", 2, {look7_103560, m3_103559, T4_103561}, 2))}; call(G.px2_5290, undefined, t261557, uint32_t(4)); });
}
// posts 165304
Value w19733(const Call& c) { (void)c;     Value l_103870 = c[0]; 
return ({ const Value t262208 = l_103870; ({ const Value t262209[] = {Value(function(w19734, "", 1, {}, 2))}; invoke(t262208, NM(16), SITE(173406), t262209, uint32_t(1)); }); });
}
// function 165352
Value w19747(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103893 = num(c.fn->held_()[0]);  Value p2_103914 = c[0]; 
(void)({ const Value t262306 = p2_103914; ({ const Value t262307[] = {Value((H6_103893 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16955), G.INK16_5279, Value(0.0), Value(0.02)}; invoke(t262306, NM(126), SITE(173464), t262307, uint32_t(8)); }); });
(void)({ const Value t262308 = p2_103914; ({ const Value t262309[] = {listed({listed({Value((H6_103893 + 1.05)), Value(1.5)}), listed({Value((H6_103893 + 1.05)), Value(2.22)})}), TX(16956), Value(0.045)}; invoke(t262308, NM(183), SITE(173465), t262309, uint32_t(3)); }); });
(void)({ const Value t262310 = p2_103914; ({ const Value t262311[] = {glue({TX(1643), Value((H6_103893 + 0.46)), TX(16957), Value((H6_103893 + 0.47)), TX(16958), Value((H6_103893 + 0.68)), TX(16959), Value((H6_103893 + 0.89)), TX(16958), Value((H6_103893 + 0.9)), TX(16960)}), TX(16961), Value(0.0)}; invoke(t262310, NM(217), SITE(173466), t262311, uint32_t(3)); }); });
(void)({ const Value t262312 = p2_103914; ({ const Value t262313[] = {Value((H6_103893 + 0.68)), Value(1.89), Value(0.1), TX(16961), Value(0.0)}; invoke(t262312, NM(112), SITE(173467), t262313, uint32_t(5)); }); });
return undefined;
}
// shop2 165434
Value f19755(double a2_103938, double w_103939, double h4_103940, Value c2_103941, Value name_103942, Value d_103943, Value p_103934) { 
(void)({ const Value t262503 = p_103934; ({ const Value t262504[] = {Value(a2_103938), Value(0.12), Value(w_103939), Value(h4_103940), c2_103941}; invoke(t262503, NM(126), SITE(173582), t262504, uint32_t(5)); }); });
{ double y_103944 = 3.2;
for (; (y_103944 < (h4_103940 - 0.6)); (void)(y_103944 = (y_103944 + 1.5))) {
{ double q2_103945 = 0.5;
for (; (q2_103945 < (w_103939 - 0.8)); (void)(q2_103945 = (q2_103945 + 1.3))) {
{
(void)({ const Value t262507 = p_103934; ({ const Value t262508[] = {Value(((a2_103938 + q2_103945) - 0.06)), Value((y_103944 - 0.1)), Value(0.92), Value(0.08), TX(17009), Value(0.0)}; invoke(t262507, NM(126), SITE(173583), t262508, uint32_t(6)); }); });
(void)({ const Value t262509 = p_103934; ({ const Value t262510[] = {Value((a2_103938 + q2_103945)), Value(y_103944), Value(0.8), Value(1.05), TX(16863), TX(17018), Value(0.0), Value(0.03)}; invoke(t262509, NM(126), SITE(173584), t262510, uint32_t(8)); }); });
(void)({ const Value t262511 = p_103934; ({ const Value t262512[] = {listed({listed({Value(((a2_103938 + q2_103945) + 0.4)), Value(y_103944)}), listed({Value(((a2_103938 + q2_103945) + 0.4)), Value((y_103944 + 1.05))})}), TX(17001), Value(0.035)}; invoke(t262511, NM(183), SITE(173585), t262512, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262513 = p_103934; ({ const Value t262514[] = {Value((a2_103938 + 0.25)), Value(2.35), Value((w_103939 - 0.5)), Value(0.42), d_103943}; invoke(t262513, NM(126), SITE(173586), t262514, uint32_t(5)); }); });
(void)({ const Value t262515 = p_103934; ({ const Value t262516[] = {name_103942, Value((a2_103938 + (w_103939 / 2.0))), Value(2.45), Value(0.27), TX(3991)}; invoke(t262515, NM(122), SITE(173587), t262516, uint32_t(5)); }); });
(void)({ const Value t262517 = p_103934; ({ const Value t262518[] = {Value((a2_103938 + 0.35)), Value(0.5), Value((w_103939 - 1.6)), Value(1.75), TX(17019)}; invoke(t262517, NM(126), SITE(173588), t262518, uint32_t(5)); }); });
{ double y_103946 = 0.62;
for (; (y_103946 < 2.2); (void)(y_103946 = (y_103946 + 0.13))) {
(void)({ const Value t262520 = p_103934; ({ const Value t262521[] = {listed({listed({Value((a2_103938 + 0.35)), Value(y_103946)}), listed({Value(((a2_103938 + w_103939) - 1.25)), Value(y_103946)})}), TX(17020), Value(0.016)}; invoke(t262520, NM(183), SITE(173589), t262521, uint32_t(3)); }); });
} }
(void)({ const Value t262522 = p_103934; ({ const Value t262523[] = {Value(((a2_103938 + w_103939) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17021)}; invoke(t262522, NM(126), SITE(173590), t262523, uint32_t(5)); }); });
return undefined;
}
// sleep 165744
Value w19795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173851)))) {
return Value(false);
}
(void)({ const Value t262825 = null; set(self, NM(1311), t262825, SITE(173852)); t262825; });
(void)({ const Value t262826 = self; invoke(t262826, NM(2098), SITE(173853), nullptr, uint32_t(0)); });
(void)({ const Value t262827 = null; set(self, NM(101), t262827, SITE(173854)); t262827; });
(void)({ const Value t262828 = self; ({ const Value t262829[] = {TX(17024)}; invoke(t262828, NM(1032), SITE(173855), t262829, uint32_t(1)); }); });
(void)({ const bool t262830 = true; set(self, NM(1271), Value(t262830), SITE(173856)); t262830; });
(void)({ const Value t262831 = self; invoke(t262831, NM(1948), SITE(173857), nullptr, uint32_t(0)); });
return Value(true);
}
// M7 166479
Value f19883(Value a3_104537, Value b2_104538, Value up6_104510) { 
return ({ const Value t264041 = a3_104537; ({ const Value t264042[] = {Value(function(w19884, "", 2, {b2_104538, up6_104510}, 2))}; invoke(t264041, NM(16), SITE(174898), t264042, uint32_t(1)); }); });
}
// st3 166510
Value w19888(const Call& c) { Globals& G = *now_; (void)c;     Value t_104547 = c[0]; Value a2_104548 = c[1]; Value b_104549 = c[2]; 
return ({ const Value t264056[] = {Value(({ double t264057 = (num(t_104547) - num(a2_104548)); (t264057 / (num(b_104549) - num(a2_104548))); }))}; call(G.ease25_5364, undefined, t264056, uint32_t(1)); });
}
// count 166787
Value w19922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104639 = c[0]; 
Value v_104640 = (truthy(get(self, NM(921), SITE(175136))) ? element(({ const Value t264314[] = {get(get(self, NM(630), SITE(175131)), NM(2099), SITE(175132)), get(self, NM(122), SITE(175133))}; call(G.last2_5381, undefined, t264314, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175134)), NM(937), SITE(175135)));
if (truthy(({ const Value t264316 = ({ const Value t264315 = fresh4_104639; truthy(t264315) ? t264315 : Value(!equal(v_104640, get(self, NM(2337), SITE(175137)))); }); truthy(t264316) ? t264316 : Value(!truthy(get(self, NM(921), SITE(175138)))); }))) {
(void)({ Value t264318; t264318 = ({ const Value t264319 = get(self, NM(3520), SITE(175139)); const Value t264320 = get(t264319, NM(2273), SITE(175140)); if (t264320.none()) goto L264317; ({ const Value t264321[] = {({ const Value t264322 = v_104640; set(self, NM(2337), t264322, SITE(175141)); t264322; })}; call(t264320, t264319, t264321, uint32_t(1)); }); }); L264317: t264318; });
}
return undefined;
}
// function 166931
Value w19950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104729 = num(c.fn->held_()[0]); const double W8_104728 = num(c.fn->held_()[1]); const double r_104730 = num(c.fn->held_()[2]); const Value q2_104720 = c.fn->held_()[3]; const Value tip2_104727 = c.fn->held_()[4]; const Value arm3_104721 = c.fn->held_()[5];  Value p5_104736 = c[0]; 
(void)({ const Value t264592 = p5_104736; ({ const Value t264593[] = {Value(0.0), Value(H6_104729), Value(W8_104728), Value(r_104730), TX(17216), G.INK18_5361, Value(0.002)}; invoke(t264592, NM(216), SITE(175320), t264593, uint32_t(7)); }); });
double n3_104737 = Jmin(20.0, std::ceil((num(get(q2_104720, NM(1405), SITE(175321))) / 250.0)));
if (less(tip2_104727, Value(0.5), 0)) {
{
(void)({ const Value t264594 = get(p5_104736, NM(7), SITE(175322)); invoke(t264594, NM(31), SITE(175323), nullptr, uint32_t(0)); });
(void)({ const Value t264595 = get(p5_104736, NM(7), SITE(175324)); invoke(t264595, NM(159), SITE(175325), nullptr, uint32_t(0)); });
(void)({ const Value t264596 = get(p5_104736, NM(7), SITE(175326)); ({ const Value t264597[] = {Value((-0.2)), Value((H6_104729 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264596, NM(214), SITE(175327), t264597, uint32_t(4)); }); });
(void)({ const Value t264598 = get(p5_104736, NM(7), SITE(175328)); ({ const Value t264599[] = {Value(0.0), Value(H6_104729), Value((W8_104728 - 0.003)), Value((r_104730 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5360}; invoke(t264598, NM(160), SITE(175329), t264599, uint32_t(7)); }); });
(void)({ const Value t264600 = get(p5_104736, NM(7), SITE(175330)); invoke(t264600, NM(290), SITE(175331), nullptr, uint32_t(0)); });
{ Box* i_104739 = box(Value(0.0));
for (bool t264601 = false;; t264601 = true) { if (t264601) { i_104739 = box(i_104739->v); (i_104739->v = Value((num(i_104739->v) + 1.0)));
 } if (!less(i_104739->v, Value(n3_104737), 0)) break;
(void)({ const Value t264602 = p5_104736; ({ const Value t264603[] = {Value(((num(({ const Value t264604[] = {Value(11.0), i_104739->v}; call(G.hash_224, undefined, t264604, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264606 = ((H6_104729 + 0.016) + (0.03 * num(({ const Value t264605[] = {Value(12.0), i_104739->v}; call(G.hash_224, undefined, t264605, uint32_t(2)); })))); (t264606 + (0.0016 * num(i_104739->v))); })), Value(function(w19951, "", 1, {Value(reinterpret_cast<uint64_t>(i_104739), 0), self}, 2)), Value(((num(({ const Value t264607[] = {Value(13.0), i_104739->v}; call(G.hash_224, undefined, t264607, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264602, NM(431), SITE(175332), t264603, uint32_t(4)); }); });
} }
if (truthy(arm3_104721)) {
(void)({ const Value t264608 = self; ({ const Value t264609[] = {p5_104736, arm3_104721, Value((-G.TIN5_5370))}; invoke(t264608, NM(1441), SITE(175333), t264609, uint32_t(3)); }); });
}
(void)({ const Value t264610 = get(p5_104736, NM(7), SITE(175334)); invoke(t264610, NM(38), SITE(175335), nullptr, uint32_t(0)); });
}
}
Value g_104738 = ({ const Value t264611 = p5_104736; ({ const Value t264612[] = {Value((-W8_104728)), Value(0.0), Value(W8_104728), Value(0.0), listed({Value(0.0), TX(17217)}), listed({Value(0.28), TX(17218)}), listed({Value(0.5), TX(17219)}), listed({Value(1.0), TX(17220)})}; invoke(t264611, NM(236), SITE(175336), t264612, uint32_t(8)); }); });
(void)({ const Value t264613 = get(p5_104736, NM(7), SITE(175337)); invoke(t264613, NM(159), SITE(175338), nullptr, uint32_t(0)); });
(void)({ const Value t264614 = get(p5_104736, NM(7), SITE(175339)); ({ const Value t264615[] = {Value((-W8_104728)), Value(H6_104729)}; invoke(t264614, NM(166), SITE(175340), t264615, uint32_t(2)); }); });
(void)({ const Value t264616 = get(p5_104736, NM(7), SITE(175341)); ({ const Value t264617[] = {Value(0.0), Value(H6_104729), Value(W8_104728), Value(r_104730), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264616, NM(160), SITE(175342), t264617, uint32_t(8)); }); });
(void)({ const Value t264618 = get(p5_104736, NM(7), SITE(175343)); ({ const Value t264619[] = {Value(W8_104728), Value(0.008)}; invoke(t264618, NM(165), SITE(175344), t264619, uint32_t(2)); }); });
(void)({ const Value t264620 = get(p5_104736, NM(7), SITE(175345)); ({ const Value t264621[] = {Value(0.0), Value(0.008), Value(W8_104728), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264620, NM(160), SITE(175346), t264621, uint32_t(8)); }); });
(void)({ const Value t264622 = get(p5_104736, NM(7), SITE(175347)); invoke(t264622, NM(164), SITE(175348), nullptr, uint32_t(0)); });
(void)({ const Value t264623 = g_104738; set(get(p5_104736, NM(7), SITE(175349)), NM(25), t264623, SITE(175350)); t264623; });
(void)({ const Value t264624 = get(p5_104736, NM(7), SITE(175351)); invoke(t264624, NM(161), SITE(175352), nullptr, uint32_t(0)); });
(void)({ const Value t264625 = p5_104736; ({ const Value t264626[] = {Value(1.0), Value(0.002)}; invoke(t264625, NM(239), SITE(175353), t264626, uint32_t(2)); }); });
for (Walk t264627(listed({Value(0.016), Value((H6_104729 - 0.02))})); t264627.next();) { Value y_104741 = t264627.now();
(void)({ const Value t264628 = p5_104736; ({ const Value t264629[] = {listed({listed({Value(((-W8_104728) + 0.002)), y_104741}), listed({Value(((-W8_104728) * 0.5)), Value((num(y_104741) - 0.008))}), listed({Value(0.0), Value((num(y_104741) - 0.011))}), listed({Value((W8_104728 * 0.5)), Value((num(y_104741) - 0.008))}), listed({Value((W8_104728 - 0.002)), y_104741})}), TX(3845), Value(0.0032)}; invoke(t264628, NM(183), SITE(175354), t264629, uint32_t(3)); }); });
}
(void)({ const Value t264630 = p5_104736; ({ const Value t264631[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3991), G.INK18_5361, Value(0.0013)}; invoke(t264630, NM(221), SITE(175355), t264631, uint32_t(4)); }); });
(void)({ const Value t264632[] = {p5_104736, TX(4079), Value((-0.05)), Value(0.048), Value(0.0162), TX(17133), Value(0.0024)}; call(G.hand3_5356, undefined, t264632, uint32_t(7)); });
(void)({ const Value t264633 = get(p5_104736, NM(7), SITE(175356)); invoke(t264633, NM(159), SITE(175357), nullptr, uint32_t(0)); });
(void)({ const Value t264634 = get(p5_104736, NM(7), SITE(175358)); ({ const Value t264635[] = {Value(0.0), Value(H6_104729), Value(W8_104728), Value(r_104730), Value(0.0), Value(M_PI), G.TAU83_5360, Value(false)}; invoke(t264634, NM(160), SITE(175359), t264635, uint32_t(8)); }); });
(void)({ const Value t264636 = TX(17221); set(get(p5_104736, NM(7), SITE(175360)), NM(158), t264636, SITE(175361)); t264636; });
(void)({ const double t264637 = 0.003; set(get(p5_104736, NM(7), SITE(175362)), NM(162), Value(t264637), SITE(175363)); t264637; });
(void)({ const Value t264638 = get(p5_104736, NM(7), SITE(175364)); invoke(t264638, NM(163), SITE(175365), nullptr, uint32_t(0)); });
if (less(tip2_104727, Value(0.5), 3)) {
{
(void)({ const Value t264639 = p5_104736; ({ const Value t264640[] = {Value(0.0), Value(H6_104729), Value(W8_104728), Value(r_104730), TX(17222), G.INK18_5361, Value(0.002)}; invoke(t264639, NM(216), SITE(175366), t264640, uint32_t(7)); }); });
(void)({ const Value t264641 = p5_104736; ({ const Value t264642[] = {Value(0.0), Value(H6_104729), Value((W8_104728 * 0.99)), Value(0.0), Value(0.0), G.INK18_5361, Value(0.001)}; invoke(t264641, NM(175), SITE(175367), t264642, uint32_t(7)); }); });
}
}
return undefined;
}
// smoke5 167407
Value w20005(const Call& c) { Globals& G = *now_; (void)c;     Value p_105009 = c[0]; Value t_105010 = c[1]; Value a2_105011 = c[2]; Value y_105012 = c[3]; Value n3_105013 = c[4]; Value rate_105014 = c[5]; Value size2_105015 = c[6]; Value col_105016 = c[7]; Value al_105017 = c[8]; Value t265218 = c[9]; if (t265218.undef()) t265218 = Value(0.4); Value way3_105018 = t265218; Value t265219 = c[10]; if (t265219.undef()) t265219 = Value(0.5); Value up6_105019 = t265219; Value t265220 = c[11]; if (t265220.undef()) t265220 = Value(3.0); Value seed2_105020 = t265220; 
return ({ const Value t265221[] = {p_105009, a2_105011, y_105012, Value(function(w20006, "", 2, {n3_105013, t_105010, rate_105014, seed2_105020, way3_105018, up6_105019, size2_105015, col_105016, al_105017}, 2))}; call(G.px2_5290, undefined, t265221, uint32_t(4)); });
}
// live 168542
Value w20185(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105538 = c.fn->held_()[0]; const bool T4_105539 = truthy(c.fn->held_()[1]); const Value y02_105541 = c.fn->held_()[2]; const Value draw4_105540 = c.fn->held_()[3]; const Value big3_105542 = c.fn->held_()[4]; const double foot8_105545 = num(c.fn->held_()[5]); const Value bw_105543 = c.fn->held_()[6]; const Value bh_105544 = c.fn->held_()[7];  Value p_105555 = c[0]; Value t_105556 = c[1]; 
(void)({ const Value t266716 = p_105555; ({ const Value t266717[] = {Value(3.3), Value(0.0), Value(function(w20186, "", 1, {q2_105538, Value(T4_105539), y02_105541, draw4_105540, big3_105542, t_105556, Value(foot8_105545), bw_105543, bh_105544}, 2))}; invoke(t266716, NM(431), SITE(176299), t266717, uint32_t(3)); }); });
(void)({ const Value t266718[] = {p_105555, Value(4.75), TX(2769), ({ Obj* t266719 = object(3); t266719->put(NM(122), t_105556); t266719->put(NM(114), Value((-1.0))); copyInto(t266719, (T4_105539 ? ({ Obj* t266720 = object(2); t266720->put(NM(113), (less(t_105556, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266720, (less(t_105556, Value(3.0), 3) ? made(SHAPE(879), {made(SHAPE(1363), {listed({({ const Value t266721[] = {Value(0.2), Value(0.52), ({ const Value t266722[] = {t_105556, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266722, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266721, uint32_t(3)); }), ({ const Value t266723[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266724[] = {t_105556, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266724, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266723, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266720}; }) : (less(t_105556, Value(4.4), 0) ? made(SHAPE(879), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266725[] = {Value(((num(t_105556) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266725, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266719}; })}; call(G.man2_5418, undefined, t266718, uint32_t(4)); });
(void)({ const Value t266726[] = {p_105555, Value(1.95), TX(2873), made(SHAPE(1040), {add(t_105556, Value(1.0)), TX(60)})}; call(G.man2_5418, undefined, t266726, uint32_t(4)); });
return undefined;
}
// function 169329
Value w20288(const Call& c) { (void)c;   const Value p_105918 = c.fn->held_()[0]; const Value a2_105924 = c.fn->held_()[1]; const Value y_105925 = c.fn->held_()[2]; const Value q2_105921 = c.fn->held_()[3]; const Value i_105923 = c.fn->held_()[4]; const Value s2_105926 = c.fn->held_()[5];   
return ({ const Value t267531 = p_105918; ({ const Value t267532[] = {a2_105924, y_105925, Value(function(w20289, "", 1, {q2_105921, i_105923}, 2)), Value(0.0), s2_105926}; invoke(t267531, NM(431), SITE(176755), t267532, uint32_t(5)); }); });
}
// over 169871
Value w20384(const Call& c) { (void)c;     Value p_106146 = c[0]; 
(void)({ const Value t268287 = p_106146; ({ const Value t268288[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268287, NM(314), SITE(177092), t268288, uint32_t(5)); }); });
(void)({ const Value t268289 = p_106146; ({ const Value t268290[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268289, NM(314), SITE(177093), t268290, uint32_t(5)); }); });
return undefined;
}
// live 170460
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value p_106428 = c[0]; Value t_106429 = c[1]; Value q3_106430 = c[2]; 
double y_106431 = (num(get(q3_106430, NM(200), SITE(177426))) / 2.0); Value no_106432 = (equal(get(q3_106430, NM(917), SITE(177427)), TX(3224)) ? ({ const Value t269023[] = {({ const Value t269024[] = {q3_106430, t_106429}; call(G.now3_5512, undefined, t269024, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269023, uint32_t(3)); }) : Value(0.0)); Value yes_106433 = (equal(get(q3_106430, NM(917), SITE(177428)), TX(14860)) ? ({ const Value t269025[] = {({ const Value t269026[] = {q3_106430, t_106429}; call(G.now3_5512, undefined, t269026, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269025, uint32_t(3)); }) : Value(0.0)); double d_106434 = (0.012 * num(({ const Value t269027[] = {Value((num(t_106429) * 0.9))}; call(G.sin11_5466, undefined, t269027, uint32_t(1)); }))); double x_106435 = (0.3 - (0.05 * num(no_106432))); double e_106436 = (0.56 + (0.06 * num(yes_106433)));
(void)({ const Value t269028 = p_106428; ({ const Value t269029[] = {listed({listed({Value((x_106435 + 0.07)), Value((y_106431 - 0.055))}), listed({Value(e_106436), Value(((y_106431 - 0.05) + d_106434))}), listed({Value(e_106436), Value(((y_106431 - 0.025) + d_106434))}), listed({Value((x_106435 + 0.07)), Value((y_106431 - 0.03))})}), TX(17661), G.INK21_5463, Value(0.002)}; invoke(t269028, NM(221), SITE(177429), t269029, uint32_t(4)); }); });
{ double i_106437 = 1.0;
for (; (i_106437 < 12.0); (i_106437 = (i_106437 + 1.0))) {
(void)({ const Value t269031 = p_106428; ({ const Value t269032[] = {listed({listed({({ const Value t269033[] = {Value((x_106435 + 0.08)), Value(e_106436), Value((i_106437 / 12.0))}; call(G.mix39_5465, undefined, t269033, uint32_t(3)); }), Value((y_106431 - 0.03))}), listed({({ const Value t269034[] = {Value((x_106435 + 0.08)), Value(e_106436), Value((i_106437 / 12.0))}; call(G.mix39_5465, undefined, t269034, uint32_t(3)); }), Value(((y_106431 - 0.036) - (truthy(Jmod(i_106437, 2.0)) ? 0.0 : 0.006)))})}), TX(5333), Value(0.0014)}; invoke(t269031, NM(183), SITE(177430), t269032, uint32_t(3)); }); });
} }
(void)({ const Value t269035 = p_106428; ({ const Value t269036[] = {Value((e_106436 - 0.004)), Value(((y_106431 - 0.062) + d_106434)), Value(0.008), Value(0.042), TX(1661), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269035, NM(126), SITE(177431), t269036, uint32_t(8)); }); });
(void)({ double t269037 = (0.13 - (0.05 * num(no_106432))); f5991(p_106428, TX(4673), Value(t269037), Value((y_106431 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5515, NM(1996), SITE(177432))); });
(void)({ const Value t269038 = p_106428; ({ const Value t269039[] = {Value(x_106435), Value(y_106431), Value(0.092), TX(17869), G.INK21_5463, Value(0.003)}; invoke(t269038, NM(112), SITE(177433), t269039, uint32_t(6)); }); });
(void)({ const Value t269040 = p_106428; ({ const Value t269041[] = {Value(x_106435), Value(y_106431), Value(0.07), TX(17870), TX(17871), Value(0.002)}; invoke(t269040, NM(112), SITE(177434), t269041, uint32_t(6)); }); });
(void)({ const Value t269042 = p_106428; ({ const Value t269043[] = {Value(x_106435), Value(y_106431), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269042, NM(112), SITE(177435), t269043, uint32_t(6)); }); });
(void)({ const Value t269044 = p_106428; ({ const Value t269045[] = {listed({listed({Value(x_106435), Value(y_106431)}), listed({Value((x_106435 + (0.05 * num(({ const Value t269046[] = {Value((num(t_106429) * 0.2))}; call(G.cos10_5467, undefined, t269046, uint32_t(1)); }))))), Value((y_106431 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269044, NM(255), SITE(177436), t269045, uint32_t(3)); }); });
(void)({ const Value t269047 = p_106428; ({ const Value t269048[] = {TX(17872), Value(x_106435), Value((y_106431 - 0.05)), Value(0.03), TX(17581)}; invoke(t269047, NM(122), SITE(177437), t269048, uint32_t(5)); }); });
(void)({ Value t269051 = (truthy(yes_106433) ? TX(4705) : TX(205)); double t269052 = ({ double t269049 = (0.77 + (0.1 * num(no_106432))); (t269049 - (0.03 * num(yes_106433))); }); double t269053 = (((y_106431 - 0.05) + d_106434) - (0.04 * num(no_106432))); double t269054 = ((-0.05) + (0.1 * num(no_106432))); f5991(p_106428, t269051, Value(t269052), Value(t269053), Value(t269054), 1.05, ({ Obj* t269050 = object(2); copyInto(t269050, get(G.CUFF_5515, NM(2054), SITE(177438))); t269050->put(NM(114), Value((-1.0))); Value{t269050}; })); });
return undefined;
}
// live 170640
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value p_106544 = c[0]; Value t_106545 = c[1]; Value q3_106546 = c[2]; 
(void)({ const Value t269365[] = {p_106544, Value(1.22), Value(((num(get(q3_106546, NM(200), SITE(177579))) * 0.14) + 0.03)), TX(17264), Value(1.5)}; call(G.MUG_5523, undefined, t269365, uint32_t(5)); });
(void)({ const Value t269366[] = {p_106544, t_106545, Value(1.22), Value(((num(get(q3_106546, NM(200), SITE(177580))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5426, undefined, t269366, uint32_t(5)); });
(void)({ double t269370 = (num(({ const Value t269367[] = {q3_106546, Value(1.25)}; call(G.pit2_5510, undefined, t269367, uint32_t(2)); })) - 0.04); f5983(p_106544, TX(14541), 0.56, Value(t269370), 1.25, made(SHAPE(2833), {t_106545, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4673), Value(function(w20520, "what", 2, {}, 2)), ({ const Value t269368 = q3_106546; ({ const Value t269369[] = {TX(14541), t_106545}; invoke(t269368, NM(2281), SITE(177581), t269369, uint32_t(2)); }); }), (equal(get(q3_106546, NM(917), SITE(177582)), TX(7978)) ? TX(2) : ((Jmod(num(t_106545), 8.0) > 4.0) ? TX(2717) : TX(2))), TX(4645)})); });
return undefined;
}
// after 171674
Value w20716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107077 = c[0]; Value k_107078 = c[1]; 
return ({ const Value t270880 = G.tale_4867; ({ const Value t270881[] = {get(self, NM(77), SITE(178675)), id_107077, k_107078}; invoke(t270880, NM(1326), SITE(178676), t270881, uint32_t(3)); }); });
}
// main 172091
Value w20785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107217 = c[0]; Value t271548 = c[1]; if (t271548.undef()) t271548 = TX(2); Value small11_107218 = t271548; 
if (!truthy(c2_107217)) {
return TX(2);
}
double n3_107219 = (num(({ const Value t271549 = get(self, NM(74), SITE(179446)); ({ const Value t271550[] = {c2_107217}; invoke(t271549, NM(2), SITE(179447), t271550, uint32_t(1)); }); })) - 1.0);
return glue({TX(18180), Value(n3_107219), TX(13916), (truthy(get(c2_107217, NM(852), SITE(179448))) ? TX(13917) : TX(2)), TX(13923), ({ const Value t271551[] = {get(c2_107217, NM(1948), SITE(179449))}; call(G.h3_5539, undefined, t271551, uint32_t(1)); }), (truthy(({ const Value t271553[] = {c2_107217}; call(G.sum4_5542, undefined, t271553, uint32_t(1)); })) ? glue({TX(18181), ({ const Value t271552[] = {c2_107217}; call(G.sum4_5542, undefined, t271552, uint32_t(1)); }), TX(4794)}) : TX(2)), (truthy(({ const Value t271556 = get(c2_107217, NM(852), SITE(179451)); truthy(t271556) ? t271556 : small11_107218; })) ? glue({TX(18082), ({ const Value t271554[] = {({ const Value t271555 = get(c2_107217, NM(852), SITE(179450)); truthy(t271555) ? t271555 : small11_107218; })}; call(G.h3_5539, undefined, t271554, uint32_t(1)); }), TX(18068)}) : TX(2)), TX(4834)});
}
// function 172199
Value w20839(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_107334 = c.fn->held_()[0];  Value x_107340 = c[0]; 
return glue({TX(18287), ({ const Value t271984[] = {element(keys4_107334, x_107340)}; call(G.h3_5539, undefined, t271984, uint32_t(1)); }), TX(18288)});
}
// side 172339
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107463 = c[0]; 
double h4_107464 = 5.0;
for (Walk t272412(who4_107463); t272412.next();) { Value c2_107465 = t272412.now();
(void)(h4_107464 = double(u32(num(({ double t272415 = (h4_107464 * 31.0); add(Value(t272415), ({ const Value t272413 = c2_107465; ({ const Value t272414[] = {Value(0.0)}; invoke(t272413, NM(150), SITE(180300), t272414, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107464, 7.0) - 3.0) / 9.0));
}
// once 172351
Value w20903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107471 = c[0]; Value who4_107472 = c[1]; Value text2_107473 = c[2]; 
Value k_107474 = add(add(scene3_107471, who4_107472), text2_107473);
if (equal(k_107474, get(self, NM(2034), SITE(180310)))) {
return Value(0.0);
}
(void)({ const Value t272431 = k_107474; set(self, NM(2034), t272431, SITE(180311)); t272431; });
return ({ const Value t272432 = self; ({ const Value t272433[] = {scene3_107471, who4_107472, text2_107473}; invoke(t272432, NM(965), SITE(180312), t272433, uint32_t(3)); }); });
}
// tankful 172638
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107528 = c[0]; 
Value l_107529 = (((({ Value t272616 = G.filled_5599; equal(t272616, get(G.S36_5579, NM(110), SITE(180514))); }) && ({ Value t272617 = get(G.S36_5579, NM(2316), SITE(180515)); equal(t272617, get(G.S36_5579, NM(110), SITE(180516))); })) && less(get(get(G.host3_5560, NM(937), SITE(180517)), NM(2375), SITE(180518)), Value(0.0), 1)) ? get(get(G.host3_5560, NM(937), SITE(180506)), NM(2375), SITE(180507)) : ((({ Value t272615 = get(G.tanked_5600, NM(110), SITE(180511)); equal(t272615, get(G.S36_5579, NM(110), SITE(180512))); }) && less(get(G.tanked_5600, NM(183), SITE(180513)), Value(0.0), 1)) ? get(G.tanked_5600, NM(183), SITE(180508)) : Value(({ double t272614 = ((70.0 + (10.0 * chance())) / 100.0); (t272614 * (less(get(c2_107528, NM(2437), SITE(180510)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107528, NM(521), SITE(180509))))))); }))));
(void)(G.filled_5599 = get(G.S36_5579, NM(110), SITE(180519)));
return Value(Jmin(num(get(get(c2_107528, NM(518), SITE(180520)), NM(288), SITE(180521))), num(l_107529)));
}
// function 173809
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273484[] = {Value(1.0)}; call(G.next2_5740, undefined, t273484, uint32_t(1)); });
}
// function 173812
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1017), SITE(181322)), TX(38))) {
(void)f6042();
}
return undefined;
}
// inMenu 174801
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274578 = ({ const Value t274577 = ({ const bool t274576 = !truthy(get(G.S36_5579, NM(2333), SITE(182350))); t274576 ? Value(t274576) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }); truthy(t274577) ? t274577 : Value(!!truthy(G.sheet9_5774)); }); truthy(t274578) ? t274578 : call(G.open9_5834, undefined, nullptr, uint32_t(0)); });
}
// function 174861
Value w21308(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274659 = G.tour_5823; ({ const Value t274660[] = {Value(1.0)}; invoke(t274659, NM(2381), SITE(182403), t274660, uint32_t(1)); }); });
}
// aBoost 174936
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5579, NM(1017), SITE(182451)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
(void)f6050(Value(true));
}
return undefined;
}
// function 175468
Value w21357(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107966 = c.fn->held_()[0];   
(void)({ const Value t274803 = k_107966; set(G.WARM_37, NM(135), t274803, SITE(182564)); t274803; });
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)f169, "form.js:56 done"},
{(const void*)w189, "waterface.js:47 function"},
{(const void*)w222, "germanydom.js:26 function"},
{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)f1751, "weather.js:211 hourAt"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)w2331, "roadview.js:762 function"},
{(const void*)w2344, "roadview.js:795 function"},
{(const void*)w2358, "roadview.js:814 function"},
{(const void*)f2373, "alpsland.js:45 Yb"}, {(const void*)w2373, "alpsland.js:45 Yb"},
{(const void*)w2404, "nevadaview.js:77 function"},
{(const void*)f2569, "nevadacity.js:148 halo3"},
{(const void*)w2623, "africalittles.js:107 function"},
{(const void*)f2628, "africaview.js:87 door4"},
{(const void*)w2660, "africaview.js:145 function"},
{(const void*)f2805, "asiaplaces.js:86 tiled"},
{(const void*)f2851, "africaplaces.js:62 either3"},
{(const void*)f2979, "floridaplaces.js:126 at14"},
{(const void*)w3010, "moonlock.js:54 function"},
{(const void*)w3031, "moontown.js:142 put"},
{(const void*)f3284, "moonlockview.js:95 kerb"},
{(const void*)f3408, "japankit.js:174 hides"},
{(const void*)w3504, "japantokyo.js:180 function"},
{(const void*)f3506, "japantokyo.js:191 rails2"},
{(const void*)f3580, "japansights.js:46 stationfront"}, {(const void*)w3580, "japansights.js:46 stationfront"},
{(const void*)f3615, "japanplaces.js:11 koinobori"},
{(const void*)f3680, "coarse.js:74 farms"},
{(const void*)f3793, "bridges.js:43 W8"},
{(const void*)w3980, "form3.js:151 function"},
{(const void*)f4056, "form3.js:194 Y"},
{(const void*)w4065, "houses.js:13 function"},
{(const void*)f4129, "storypeople.js:12 stand5"},
{(const void*)f4148, "cast.js:50 g"},
{(const void*)f4184, "meet.js:68 P14"},
{(const void*)f4190, "meet.js:18 face4"},
{(const void*)f4288, "wetland.js:24 clump"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)f4600, "traffic.js:395 stern"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)f4662, "rear.js:19 rearOf"},
{(const void*)f4670, "rear.js:48 bore"},
{(const void*)w4863, "builder.js:15 function"},
{(const void*)w4883, "builder.js:41 function"},
{(const void*)w4894, "builder.js:51 function"},
{(const void*)w4978, "career.js:180 function"},
{(const void*)w4999, "career.js:290 function"},
{(const void*)f5078, "career.js:688 eventsNow"},
{(const void*)f5124, "career.js:782 wearRun"},
{(const void*)w5177, "career.js:922 function"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)w5530, "shophome.js:68 function"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)w5707, "shopshed.js:280 function"},
{(const void*)w5830, "shopacts.js:113 fx"},
{(const void*)w5995, "storynear.js:90 function"},
{(const void*)w5997, "storyart.js:152 back"},
{(const void*)f6027, "main.js:97 endTrial"},
{(const void*)w6131, "flat.js:2 watch"},
{(const void*)w6280, "dials2.js:56 function"},
{(const void*)w6309, "dials2.js:138 back"},
{(const void*)w6350, "dials2.js:245 back"},
{(const void*)w6360, "dials2.js:276 live"},
{(const void*)w6615, "dials.js:353 function"},
{(const void*)w6735, "dials.js:552 marks"},
{(const void*)w6779, "clocks.js:50 on"},
{(const void*)w6784, "clocks.js:67 on"},
{(const void*)w6857, "clocks.js:268 function"},
{(const void*)w6892, "report.js:14 open"},
{(const void*)w7033, "townfolk.js:30 function"},
{(const void*)w7126, "water.js:64 function"},
{(const void*)w7158, "germanyview.js:57 rowers"},
{(const void*)w7208, "germanchurches.js:20 draw"},
{(const void*)w7210, "germanchurches.js:23 function"},
{(const void*)w7240, "germanydom.js:36 oldfront"},
{(const void*)w7336, "alpsview.js:79 function"},
{(const void*)w7355, "alpsview.js:129 fountain"},
{(const void*)f7475, "germanysights.js:161 merlons"},
{(const void*)w7537, "germanyland.js:71 share"},
{(const void*)w7596, "germanylittles.js:10 function"},
{(const void*)w7609, "germanylittles.js:38 cyclists"},
{(const void*)w7724, "roadcars.js:83 tree"},
{(const void*)w7760, "roadhorn.js:69 function"},
{(const void*)w7816, "roadfast.js:82 function"},
{(const void*)w7857, "roadknown.js:9 function"},
{(const void*)w8063, "figure.js:38 squat"},
{(const void*)w8078, "figure.js:54 fan"},
{(const void*)w8085, "figure.js:61 fiddle"},
{(const void*)w8213, "roadbeasts.js:31 function"},
{(const void*)w8221, "nature.js:6 lin"},
{(const void*)w8253, "roadside.js:70 function"},
{(const void*)w8259, "roadside.js:83 spot"},
{(const void*)w8339, "roadstop.js:11 function"},
{(const void*)w8358, "roadstop.js:99 shop"},
{(const void*)w8384, "roadstop.js:136 function"},
{(const void*)g8429, "stationlocal.js:19 function"}, {(const void*)w8429, "stationlocal.js:19 function"},
{(const void*)w8435, "stationlocal.js:26 function"},
{(const void*)w8439, "stationlocal.js:32 table3"},
{(const void*)g8587, "stationlife.js:45 step4"}, {(const void*)w8587, "stationlife.js:45 step4"},
{(const void*)w8611, "stationlife.js:83 cop"},
{(const void*)w8657, "stationlife.js:138 play"},
{(const void*)w8859, "roadherd.js:29 step"},
{(const void*)w8870, "roadherd.js:61 pieces"},
{(const void*)w8895, "bodylight.js:59 lamp2"},
{(const void*)w8900, "paint.js:75 draw"},
{(const void*)w8906, "paint.js:79 draw"},
{(const void*)w8954, "carart.js:1284 HAT"},
{(const void*)w9016, "shopwrecks.js:1 mesh"},
{(const void*)w9051, "shopthings.js:1 engine"},
{(const void*)w9055, "shopthings.js:1 gearbox"},
{(const void*)w9059, "shopthings.js:1 hub"},
{(const void*)w9096, "roadage.js:50 keep"},
{(const void*)w9140, "roadage.js:91 function"},
{(const void*)w9224, "cloudpaint.js:144 function"},
{(const void*)w9270, "clouds.js:119 blend_"},
{(const void*)w9396, "wild.js:131 tick"},
{(const void*)w9415, "wild.js:152 function"},
{(const void*)w9565, "shopthings.js:126 function"},
{(const void*)w9655, "roaddust.js:16 constructor"},
{(const void*)w9702, "light.js:51 function"},
{(const void*)w9730, "stills.js:24 draw"},
{(const void*)w9738, "roadview.js:49 solid"},
{(const void*)w9778, "roadview.js:120 alike"},
{(const void*)f9906, "alpsvillage.js:67 H6"},
{(const void*)w9947, "alpsland.js:29 function"},
{(const void*)w10158, "nevadaview.js:212 function"},
{(const void*)w10197, "nevadaview.js:268 function"},
{(const void*)w10294, "nevadaland.js:125 greats"},
{(const void*)w10321, "nevadaregions.js:6 dry"},
{(const void*)w10405, "nevadasights.js:40 function"},
{(const void*)w10427, "nevadasights.js:64 needle"},
{(const void*)w10501, "nevadasights.js:153 function"},
{(const void*)w10510, "nevadasights.js:159 function"},
{(const void*)w10748, "nevada.js:52 species"},
{(const void*)f10772, "africaplants.js:19 h4"},
{(const void*)w10863, "africalittles.js:43 guineas"},
{(const void*)w10911, "africalittles.js:77 function"},
{(const void*)w11000, "africaview.js:65 taxirank"},
{(const void*)w11056, "stalls.js:23 function"},
{(const void*)w11091, "africamarket.js:27 function"},
{(const void*)w11128, "africamarket.js:79 function"},
{(const void*)w11165, "asiaview.js:45 bamboo"},
{(const void*)w11211, "asiaview.js:235 buddha"},
{(const void*)w11511, "africaplaces.js:200 pace2"},
{(const void*)w11527, "africaplaces.js:219 minttea"},
{(const void*)w11605, "africa.js:172 species"},
{(const void*)w11621, "asiabazaar.js:17 greens"},
{(const void*)w11874, "floridaview.js:259 heron"},
{(const void*)w12027, "floridaplaces.js:213 spongeboats"},
{(const void*)w12047, "floridaplaces.js:235 function"},
{(const void*)w12167, "florida.js:65 function"},
{(const void*)w12228, "moonplace.js:25 chapter"},
{(const void*)w12253, "moonstamp.js:17 line"},
{(const void*)w12308, "moontown.js:19 nameAt"},
{(const void*)w12359, "moontown.js:85 slide"},
{(const void*)w12396, "mooncity.js:7 lampDay"},
{(const void*)w12594, "dreamview.js:15 function"},
{(const void*)w12636, "dreamview.js:138 hopper"},
{(const void*)f12638, "dreamview.js:141 g"},
{(const void*)w12673, "dream.js:34 species"},
{(const void*)w12674, "dream.js:67 function"},
{(const void*)w12762, "japankit.js:186 steam"},
{(const void*)w12823, "japantowns.js:12 function"},
{(const void*)w12882, "japanplaces.js:51 laketorii"},
{(const void*)w12908, "japanplaces.js:76 function"},
{(const void*)w12922, "japanplaces.js:94 tetra"},
{(const void*)w12927, "japanplaces.js:100 fire3"},
{(const void*)w12945, "japanlittles.js:25 walkers3"},
{(const void*)w13021, "japanlittles.js:107 function"},
{(const void*)w13047, "japanlittles.js:134 logs"},
{(const void*)w13109, "japan.js:19 hills3"},
{(const void*)w13135, "japan.js:91 function"},
{(const void*)w13199, "stamps.js:77 function"},
{(const void*)w13310, "sites.js:52 tent"},
{(const void*)f13340, "sites.js:92 P14"},
{(const void*)w13354, "sites.js:115 container"},
{(const void*)w13371, "sites.js:137 function"},
{(const void*)w13402, "sites.js:171 build"},
{(const void*)w13451, "mend.js:5 B9"},
{(const void*)w13455, "mend.js:9 function"},
{(const void*)f13544, "moon.js:51 line8"}, {(const void*)w13544, "moon.js:51 line8"},
{(const void*)w13601, "moon.js:101 function"},
{(const void*)w13624, "moon.js:126 function"},
{(const void*)w13715, "moon.js:162 o"},
{(const void*)f13751, "moon.js:202 r"},
{(const void*)w13761, "moon.js:220 mesh"},
{(const void*)f13786, "moon.js:242 across2"},
{(const void*)w13927, "wetland.js:6 function"},
{(const void*)w13939, "scene.js:29 function"},
{(const void*)w14008, "scene.js:116 function"},
{(const void*)f14047, "scene.js:135 made4"},
{(const void*)f14092, "scene.js:177 pts3"},
{(const void*)w14125, "scene.js:206 over"},
{(const void*)w14234, "sky.js:30 size"},
{(const void*)w14248, "sky.js:69 function"},
{(const void*)w14351, "traffic.js:106 nose"},
{(const void*)w14383, "traffic.js:178 nose"},
{(const void*)w14384, "traffic.js:181 back"},
{(const void*)w14388, "traffic.js:187 nose"},
{(const void*)w14445, "traffic.js:283 lid"},
{(const void*)w14539, "traffic.js:460 rigbox"},
{(const void*)w14552, "traffic.js:469 nose"},
{(const void*)w14570, "traffic.js:500 first"},
{(const void*)w14691, "traffic.js:675 function"},
{(const void*)w14771, "young.js:5 function"},
{(const void*)w14805, "young.js:34 back3"},
{(const void*)w14904, "street.js:102 draw"},
{(const void*)w15004, "icons.js:381 rear"},
{(const void*)w15064, "cars3.js:168 rear"},
{(const void*)w15093, "cars3.js:441 dash"},
{(const void*)w15155, "groupc.js:60 dash"},
{(const void*)w15316, "maker.js:9 mips"},
{(const void*)w15456, "yard.js:6 constructor"},
{(const void*)w15547, "hall.js:10 function"},
{(const void*)w15588, "view.js:61 function"},
{(const void*)w15626, "view.js:120 gleam"},
{(const void*)w15638, "view.js:138 function"},
{(const void*)w15723, "street.js:61 door"},
{(const void*)w15731, "eight.js:39 door"},
{(const void*)w15776, "cars2.js:38 door"},
{(const void*)w15887, "scene.js:89 function"},
{(const void*)w16066, "crash.js:13 car"},
{(const void*)w16149, "strip.js:13 constructor"},
{(const void*)w16232, "profile.js:20 paste"},
{(const void*)w16349, "crowd.js:214 function"},
{(const void*)w16365, "crowd.js:240 function"},
{(const void*)w16579, "surroundlife.js:183 function"},
{(const void*)w16745, "surround.js:147 function"},
{(const void*)w16904, "station.js:126 function"},
{(const void*)w16905, "station.js:126 function"},
{(const void*)w16926, "station.js:148 hush"},
{(const void*)w16974, "station.js:233 level2"},
{(const void*)f16997, "radio.js:53 G16"},
{(const void*)w17070, "announcer.js:91 function"},
{(const void*)w17086, "announcer.js:104 function"},
{(const void*)w17141, "stage.js:75 function"},
{(const void*)w17212, "venue.js:54 blind"},
{(const void*)f17244, "venue.js:108 day17"},
{(const void*)f17277, "venue.js:151 tone3"}, {(const void*)w17277, "venue.js:151 tone3"},
{(const void*)w17294, "venue.js:164 flat10"},
{(const void*)w17337, "roadaid.js:52 ahead2"},
{(const void*)f17438, "tour.js:197 draw4"},
{(const void*)w17475, "hello.js:20 go4"},
{(const void*)w17512, "pad.js:58 menu"},
{(const void*)w17535, "builder.js:10 function"},
{(const void*)w17573, "story.js:87 lines"},
{(const void*)w17599, "story.js:133 then"},
{(const void*)w17656, "story.js:245 ask"},
{(const void*)w17660, "story.js:249 none"},
{(const void*)w17710, "story.js:327 lines"},
{(const void*)w17726, "story.js:353 tease"},
{(const void*)w17740, "story.js:372 none"},
{(const void*)w17815, "story.js:511 function"},
{(const void*)w17947, "career.js:315 dealer"},
{(const void*)w18027, "career.js:491 ok"},
{(const void*)w18067, "career.js:501 function"},
{(const void*)w18092, "career.js:552 function"},
{(const void*)w18158, "career.js:605 function"},
{(const void*)w18184, "career.js:638 fits"},
{(const void*)w18338, "career.js:1016 function"},
{(const void*)w18460, "careerrun.js:87 wait"},
{(const void*)w18472, "careerrun.js:114 function"},
{(const void*)w18635, "shopollie.js:1 star"},
{(const void*)w18738, "shopollie.js:121 state"},
{(const void*)w18871, "shopdrive.js:62 function"},
{(const void*)w18918, "shophome.js:34 piston"},
{(const void*)w18929, "shophome.js:77 function"},
{(const void*)w18962, "shophome.js:98 function"},
{(const void*)w18984, "shophome.js:131 function"},
{(const void*)w19158, "shoppaint.js:5 on7"},
{(const void*)w19249, "shoplife.js:32 function"},
{(const void*)g19337, "shopvoice.js:36 load"}, {(const void*)w19337, "shopvoice.js:36 load"},
{(const void*)w19349, "shopvoice.js:66 room"},
{(const void*)w19415, "shop.js:30 function"},
{(const void*)w19644, "shopfilm.js:26 go"},
{(const void*)w19677, "firstplaces.js:12 who3"},
{(const void*)w19733, "firstplaces.js:117 posts"},
{(const void*)w19747, "firstplaces.js:124 function"},
{(const void*)f19755, "firstplaces.js:144 shop2"},
{(const void*)w19795, "firstevening.js:53 sleep"},
{(const void*)f19883, "firstevening.js:189 M7"},
{(const void*)w19888, "tin.js:7 st3"},
{(const void*)w19922, "tin.js:73 count"},
{(const void*)w19950, "tin.js:110 function"},
{(const void*)w20005, "weekcard.js:30 smoke5"},
{(const void*)w20185, "weekcard.js:182 live"},
{(const void*)w20288, "storyart.js:68 function"},
{(const void*)w20384, "storyart.js:121 over"},
{(const void*)w20485, "storyart.js:179 live"},
{(const void*)w20519, "storyart.js:190 live"},
{(const void*)w20716, "careerview.js:71 after"},
{(const void*)w20785, "careerview.js:164 main"},
{(const void*)w20839, "careerview.js:217 function"},
{(const void*)w20901, "storyvoice.js:19 side"},
{(const void*)w20903, "storyvoice.js:21 once"},
{(const void*)w20941, "main.js:87 tankful"},
{(const void*)w21080, "main.js:300 function"},
{(const void*)w21082, "main.js:300 function"},
{(const void*)w21285, "main.js:489 inMenu"},
{(const void*)w21308, "main.js:500 function"},
{(const void*)w21344, "main.js:508 aBoost"},
{(const void*)w21357, "main.js:624 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
