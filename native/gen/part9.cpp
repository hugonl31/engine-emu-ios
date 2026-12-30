#include "game.hpp"
// edges 9234
Value f29(Value w_7202, Value t_7203) { Globals& G = *now_; 
if (truthy(get(t_7203, NM(86), SITE(179)))) {
return get(t_7203, NM(86), SITE(180));
}
Value id_7204 = get(get(w_7202, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7205 = ({ const Value t271 = w_7202; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7203, NM(77), SITE(183)); add(t273, get(t_7203, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7206 = ({ const Value t274 = element(G.EDGE_304, id_7204); truthy(t274) ? t274 : get(G.EDGE_304, NM(88), SITE(186)); });
if ((equal(id_7204, TX(34)) && equal(get(c2_7205, NM(89), SITE(187)), TX(52)))) {
(void)(e_7206 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7204, TX(53)) && !truthy(get(get(c2_7205, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7206 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7204, TX(33)) && equal(get(c2_7205, NM(89), SITE(190)), TX(54)))) {
(void)(e_7206 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7203, NM(77), SITE(191)); add(t275, element(e_7206, 0.0)); }), Value(({ Value t276 = get(t_7203, NM(75), SITE(192)); (num(t276) - num(element(e_7206, 1.0))); }))}); set(t_7203, NM(86), t277, SITE(193)); t277; });
}
// function 9495
Value w56(const Call& c) { (void)c;   const double x_7394 = num(c.fn->held_()[0]); const double y_7395 = num(c.fn->held_()[1]);  Value __7396 = c[0]; Value i_7397 = c[1]; 
double u_7398 = ((num(i_7397) / 12.0) * M_PI);
return listed({Value((x_7394 - (std::cos(u_7398) * 0.6))), Value((y_7395 + (std::sin(u_7398) * 0.28)))});
}
// u 9814
double f70(Value x_7488, double a3_7489, double b_7490) { 
double t_7491 = Jmax(0.0, Jmin(1.0, ((num(x_7488) - a3_7489) / (b_7490 - a3_7489))));
return ((t_7491 * t_7491) * (3.0 - (2.0 * t_7491)));
}
// function 10388
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7792 = c.fn->held_()[0]; const Value was_7913 = c.fn->held_()[1]; const Value own__7914 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7792; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7792)); })) ? was_7913 : own__7914); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// hold 11466
Value f179(Value K_8380, Value H6_8381, Value far7_8382, Value y02_8383, double keep4_8384, Value own8_8385, Value id_8386) { Globals& G = *now_; 
if ((keep4_8384 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8380; needObject(t2005); Value c2_8387 = get(t2005, NM(128), SITE(1314)); Value css12_8388 = get(t2005, NM(233), SITE(1315)); Value mixc16_8389 = get(t2005, NM(234), SITE(1316)); Value L3_8390 = get(t2005, NM(171), SITE(1317)); Value PY_8391 = get(t2005, NM(297), SITE(1318)); Value box10_8392 = get(t2005, NM(82), SITE(1319)); Value right_8393 = get(t2005, NM(300), SITE(1320)); Value f3_8394 = get(t2005, NM(181), SITE(1321)); Value dz_8395 = get(t2005, NM(285), SITE(1322)); Value time_8396 = get(t2005, NM(123), SITE(1323)); Value land_8397 = get(t2005, NM(78), SITE(1324)); Value rough_8398 = ({ const Value t2006[] = {K_8380}; call(G.roughOf_455, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8397, NM(329), SITE(1325))); t2007.next();) { Value R3_8399 = t2007.now();
{
if (((!truthy(R3_8399) || ({ Value t2008 = get(R3_8399, NM(108), SITE(1326)); less(t2008, Value((num(far7_8382) * 1.02)), 2); })) || less(get(R3_8399, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8400 = (2.0 * num(({ const Value t2009[] = {H6_8381, get(R3_8399, NM(108), SITE(1328))}; call(PY_8391, undefined, t2009, uint32_t(2)); }))); double grow3_8401 = (1.0 + (0.5 * num(rough_8398))); double shake_8402 = (num(rough_8398) * 1.6);
(void)({ const Value t2010 = c2_8387; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8387; ({ const Value t2012[] = {Value((num(get(box10_8392, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8403 = 0.0;
for (; ({ double t2014 = i_8403; less(Value(t2014), get(R3_8399, NM(172), SITE(1332)), 0); }); (i_8403 = (i_8403 + 1.0))) {
{
Value x_8404 = ({ Value t2016 = get(R3_8399, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8403; (t2015 * num(get(R3_8399, NM(330), SITE(1334)))); }))); }); double y_8405 = ({ double t2019 = (base10_8400 - num(({ Value t2017 = get(R3_8399, NM(241), SITE(1335)); element(t2017, i_8403); }))); (t2019 + (truthy(get(R3_8399, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8399, NM(261), SITE(1336))) * num(f3_8394)); (t2018 / num(add(get(R3_8399, NM(108), SITE(1337)), dz_8395))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8387; ({ const Value t2021[] = {x_8404, Value(({ double t2026 = (num(y02_8383) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8383, Value(((y_8405 - num(y02_8383)) * grow3_8401))); add(t2025, Value((truthy(shake_8402) ? (shake_8402 * num(({ const Value t2022[] = {id_8386, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8399, NM(331), SITE(1339)); add(t2023, Value(i_8403)); })) * 1.7); (t2024 + (num(time_8396) * 0.8)); }))}; call(G.noise_227, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8387; ({ const Value t2028[] = {add(right_8393, Value(4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8387; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8399, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8390, NM(78), SITE(1344)), own8_8385, get(L3_8390, NM(263), SITE(1345))}; call(mixc16_8389, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8389, undefined, t2031, uint32_t(3)); }), Value(keep4_8384)}; call(css12_8388, undefined, t2030, uint32_t(2)); }); set(c2_8387, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8387; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 13393
Value f241(Value f3_8934, Value c2_8913, Value wall4_8920, Value fl_8919, Value css12_8914) { 
(void)({ const Value t3210 = c2_8913; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8934; set(c2_8913, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8913; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8934, wall4_8920) && less(fl_8919, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8919)))}; call(css12_8914, undefined, t3213, uint32_t(2)); }); set(c2_8913, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8913; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8913; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// hut2 16882
Value f270(Value K_9199, Value x_9200, Value y_9201, Value m3_9202, Value o_9203) { Globals& G = *now_; 
if (truthy(({ const Value t3780 = ({ const Value t3775 = get(({ Value t3773 = get(K_9199, NM(372), SITE(2370)); element(t3773, get(K_9199, NM(373), SITE(2371))); }), NM(374), SITE(2372)); truthy(t3775) ? t3775 : get(({ Value t3774 = get(K_9199, NM(372), SITE(2373)); element(t3774, get(K_9199, NM(375), SITE(2374))); }), NM(374), SITE(2375)); }); !truthy(t3780) ? t3780 : Value((({ Value t3779 = ({ const Value t3776[] = {get(get(K_9199, NM(119), SITE(2376)), NM(106), SITE(2377)), get(o_9203, NM(83), SITE(2378))}; call(G.pit_588, undefined, t3776, uint32_t(2)); }); (num(t3779) * num(({ const Value t3777 = get(K_9199, NM(119), SITE(2379)); ({ const Value t3778[] = {get(o_9203, NM(83), SITE(2380)), Value(function(w271, "", 1, {}, 2))}; invoke(t3777, NM(302), SITE(2381), t3778, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3781 = K_9199; needObject(t3781); Value c2_9204 = get(t3781, NM(128), SITE(2382)); Value css12_9205 = get(t3781, NM(233), SITE(2383)); Value mixc16_9206 = get(t3781, NM(234), SITE(2384)); Value L3_9207 = get(t3781, NM(171), SITE(2385)); Value sd_9208 = get(get(K_9199, NM(119), SITE(2386)), NM(106), SITE(2387)); Value type_9210 = get(({ const Value t3782 = get(K_9199, NM(119), SITE(2388)); ({ const Value t3783[] = {get(o_9203, NM(83), SITE(2389)), Value(12.0)}; invoke(t3782, NM(53), SITE(2390), t3783, uint32_t(2)); }); }), NM(376), SITE(2391));
if ((equal(type_9210, TX(155)) && (less(({ const Value t3784 = get(K_9199, NM(78), SITE(2392)); ({ const Value t3785[] = {get(o_9203, NM(83), SITE(2393)), get(o_9203, NM(108), SITE(2394))}; invoke(t3784, NM(53), SITE(2395), t3785, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9203, NM(108), SITE(2396)), Value(150.0), 1) && less(({ const Value t3786 = get(K_9199, NM(78), SITE(2397)); ({ const Value t3787[] = {get(o_9203, NM(83), SITE(2398))}; invoke(t3786, NM(63), SITE(2399), t3787, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9211 = ({ const Value t3788 = element(G.FARM_606, type_9210); !t3788.none() ? t3788 : Value(0.0); });
if (less(f272(1.0, sd_9208, o_9203), Value(0.14), 0)) {
(void)(k_9211 = ({ Value t3789 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3789, k_9211); }));
}
Value dim12_9212 = Value(function(w273, "dim12", 1, {css12_9205, mixc16_9206, K_9199, o_9203, L3_9207}, 2)); Value X_9214 = Value(function(w275, "X", 1, {x_9200, m3_9202}, 2)); Value Yb_9215 = Value(function(w276, "Yb", 1, {y_9201, m3_9202}, 2)); Value ink_9216 = ({ const Value t3790[] = {({ const Value t3791[] = {get(K_9199, NM(48), SITE(2400)), get(L3_9207, NM(274), SITE(2401)), ({ const Value t3792 = K_9199; ({ const Value t3793[] = {get(o_9203, NM(108), SITE(2402))}; invoke(t3792, NM(292), SITE(2403), t3793, uint32_t(1)); }); })}; call(mixc16_9206, undefined, t3791, uint32_t(3)); }), Value((less(get(o_9203, NM(108), SITE(2404)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9205, undefined, t3790, uint32_t(2)); });
(void)({ const Value t3794 = ink_9216; set(c2_9204, NM(158), t3794, SITE(2405)); t3794; });
(void)({ const double t3795 = 0.7; set(c2_9204, NM(162), Value(t3795), SITE(2406)); t3795; });
Value walls2_9218 = Value(array()); double w_9221 = (9.0 + (5.0 * num(f272(2.0, sd_9208, o_9203)))); Value TI_9222 = ({ Value t3796 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3796, double(i32((num(f272(3.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); });
double W8_9223 = w_9221;
if (equal(k_9211, Value(0.0))) {
{
if (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0)) {
(void)({ double t3798 = (W8_9223 = (w_9221 + 4.0)); Value t3799 = ({ Value t3797 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3797, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }); f278(0.0, t3798, 5.0, 4.6, t3799, TI_9222, (less(f272(6.0, sd_9208, o_9203), Value(0.5), 0) ? 2.4 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} else {
(void)f279(0.0, w_9221, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
if (truthy(get(o_9203, NM(30), SITE(2407)))) {
(void)({ double t3800 = (W8_9223 + 3.0); f278(t3800, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(1.0))) {
{
(void)f279(0.0, w_9221, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (less(m3_9202, Value(0.9), 1)) {
{
(void)({ const Value t3801 = c2_9204; invoke(t3801, NM(159), SITE(2408), nullptr, uint32_t(0)); });
for (Walk t3802(listed({Value(2.8), Value(5.4)})); t3802.next();) { Value b_9246 = t3802.now();
{
(void)({ const Value t3803 = c2_9204; ({ const Value t3804[] = {f275(Value(0.0), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3803, NM(166), SITE(2409), t3804, uint32_t(2)); }); });
(void)({ const Value t3805 = c2_9204; ({ const Value t3806[] = {f275(Value(w_9221), x_9200, m3_9202), Value(f276(b_9246, y_9201, m3_9202))}; invoke(t3805, NM(165), SITE(2410), t3806, uint32_t(2)); }); });
}
}
{ double e_9247 = 0.0;
for (; (e_9247 <= 4.0); (e_9247 = (e_9247 + 1.0))) {
{
(void)({ const Value t3808 = c2_9204; ({ const Value t3809[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(2.8), y_9201, m3_9202))}; invoke(t3808, NM(166), SITE(2411), t3809, uint32_t(2)); }); });
(void)({ const Value t3810 = c2_9204; ({ const Value t3811[] = {f275(Value(((w_9221 * e_9247) / 4.0)), x_9200, m3_9202), Value(f276(Value(5.4), y_9201, m3_9202))}; invoke(t3810, NM(165), SITE(2412), t3811, uint32_t(2)); }); });
}
} }
(void)({ const Value t3812 = f273(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207); set(c2_9204, NM(158), t3812, SITE(2413)); t3812; });
(void)({ const double t3813 = 0.8; set(c2_9204, NM(162), Value(t3813), SITE(2414)); t3813; });
(void)({ const Value t3814 = c2_9204; invoke(t3814, NM(163), SITE(2415), nullptr, uint32_t(0)); });
(void)({ const Value t3815 = ink_9216; set(c2_9204, NM(158), t3815, SITE(2416)); t3815; });
}
}
if (truthy(get(o_9203, NM(30), SITE(2417)))) {
(void)f278((w_9221 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9222, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(2.0))) {
{
(void)({ Value t3816 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_9223 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f277(t3816, f273(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3817 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f277(t3817, f273(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3818 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f277(t3818, f274(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
if (equal(k_9211, Value(3.0))) {
{
(void)({ double t3819 = (W8_9223 = (w_9221 + 7.0)); Value t3820 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3821 = (less(f272(4.0, sd_9208, o_9203), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9222); f278(0.0, t3819, 2.9, 6.2, t3820, t3821, (less(f272(5.0, sd_9208, o_9203), Value(0.6), 0) ? 3.0 : 0.0), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2418)))) {
(void)({ double t3822 = (W8_9223 + 4.0); Value t3823 = listed({Value(140.0), Value(80.0), Value(64.0)}); f278(t3822, 17.0, 3.4, 6.6, t3823, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(4.0))) {
{
(void)({ Value t3824 = listed({Value(218.0), Value(210.0), Value(192.0)}); f279(0.0, (w_9221 * 0.9), 6.4, 5.0, t3824, G.SLATE_397, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2419)))) {
(void)({ Value t3825 = listed({Value(200.0), Value(188.0), Value(166.0)}); f278(w_9221, 10.0, 5.0, 4.0, t3825, G.SLATE_397, 1.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
} else {
if (equal(k_9211, Value(5.0))) {
{
(void)({ double t3826 = (W8_9223 = (w_9221 + 3.0)); Value t3827 = listed({Value(226.0), Value(220.0), Value(204.0)}); f279(0.0, t3826, 5.8, 3.0, t3827, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3828 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_9223 / 2.0)), Value(8.4)}), listed({Value(W8_9223), Value(5.8)}), listed({Value(W8_9223), Value(3.2)})}); f277(t3828, f273(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
if (truthy(get(o_9203, NM(30), SITE(2420)))) {
{
(void)({ double t3829 = W8_9223; Value t3830 = listed({Value(112.0), Value(82.0), Value(60.0)}); f278(t3829, 15.0, 5.0, 3.4, t3830, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
}
}
} else {
if (equal(k_9211, Value(6.0))) {
{
double n3_9248 = (truthy(get(o_9203, NM(30), SITE(2421))) ? 4.0 : 2.0);
{ double e_9249 = 0.0;
for (; (e_9249 < n3_9248); (e_9249 = (e_9249 + 1.0))) {
(void)({ double t3834 = (e_9249 * 9.4); f278(t3834, 8.6, 5.4, 3.6, ({ Value t3833 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3833, Jmod(double(i32(({ double t3832 = (num(f272(4.0, sd_9208, o_9203)) * 3.0); (t3832 + e_9249); })) | i32(0.0)), 3.0)); }), TI_9222, 0.6, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
} }
(void)(W8_9223 = (n3_9248 * 9.4));
}
} else {
if (equal(k_9211, Value(7.0))) {
{
(void)f279(0.0, w_9221, 5.4, 5.4, ({ Value t3835 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3835, double(i32((num(f272(5.0, sd_9208, o_9203)) * 3.0)) | i32(0.0))); }), TI_9222, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
if (truthy(get(o_9203, NM(30), SITE(2422)))) {
(void)f278((w_9221 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9222, MISSING, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201);
}
}
} else {
if (equal(k_9211, Value(8.0))) {
{
(void)({ double t3836 = (W8_9223 = (w_9221 + 3.0)); Value t3837 = listed({Value(150.0), Value(132.0), Value(112.0)}); f278(0.0, t3836, 5.4, 5.0, t3837, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3838 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_9223), Value(2.6)}), listed({Value(W8_9223), Value(0.0)})}); f277(t3838, f273(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
}
} else {
{
(void)({ double t3839 = (W8_9223 = (w_9221 + 3.0)); Value t3840 = listed({Value(228.0), Value(226.0), Value(218.0)}); f278(0.0, t3839, 6.4, 3.6, t3840, (less(f272(4.0, sd_9208, o_9203), Value(0.5), 0) ? TI_9222 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9218, dim12_9212, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207, c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3841 = listed({listed({Value((W8_9223 * 0.34)), Value(0.0)}), listed({Value((W8_9223 * 0.34)), Value(7.4)}), listed({Value((W8_9223 * 0.5)), Value(9.6)}), listed({Value((W8_9223 * 0.66)), Value(7.4)}), listed({Value((W8_9223 * 0.66)), Value(0.0)})}); f277(t3841, f273(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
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
if (equal(k_9211, Value(2.0))) {
(void)({ const Value t3842 = walls2_9218; ({ const Value t3843[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3842, NM(2), SITE(2423), t3843, uint32_t(1)); }); });
}
if (less(m3_9202, Value(0.6), 1)) {
(void)({ const Value t3844[] = {c2_9204, walls2_9218, X_9214, Yb_9215, m3_9202, dim12_9212, Value(!equal(k_9211, Value(6.0)))}; call(G.panes_607, undefined, t3844, uint32_t(7)); });
}
if (less(get(o_9203, NM(204), SITE(2424)), Value(0.01), 1)) {
{
Value s2_9250 = ({ const Value t3845[] = {Value((1.5 * num(m3_9202))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t3845, uint32_t(3)); });
(void)({ const Value t3847 = ({ const Value t3846[] = {G.WARM4_394, get(o_9203, NM(204), SITE(2425))}; call(css12_9205, undefined, t3846, uint32_t(2)); }); set(c2_9204, NM(25), t3847, SITE(2426)); t3847; });
(void)({ const Value t3848 = c2_9204; ({ const Value t3849[] = {f275(Value((W8_9223 * 0.2)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3848, NM(44), SITE(2427), t3849, uint32_t(4)); }); });
if (less(f272(8.0, sd_9208, o_9203), Value(0.6), 0)) {
(void)({ const Value t3850 = c2_9204; ({ const Value t3851[] = {f275(Value((W8_9223 * 0.62)), x_9200, m3_9202), Value(f276(Value(2.6), y_9201, m3_9202)), s2_9250, Value((num(s2_9250) * 1.1))}; invoke(t3850, NM(44), SITE(2428), t3851, uint32_t(4)); }); });
}
if (less(f272(9.0, sd_9208, o_9203), Value(0.3), 0)) {
(void)({ const Value t3852 = c2_9204; ({ const Value t3853[] = {f275(Value((W8_9223 * 0.4)), x_9200, m3_9202), Value(f276(Value(5.0), y_9201, m3_9202)), s2_9250, s2_9250}; invoke(t3852, NM(44), SITE(2429), t3853, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0], c[1], c[2], c[3], c[4])); }
// Yb 16888
double f276(Value b_9229, Value y_9201, Value m3_9202) { 
return (num(y_9201) - (num(b_9229) * num(m3_9202)));
}
Value w276(const Call& c) { (void)c; const Value y_9201 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f276(c[0], y_9201, m3_9202)); }
// build9 19086
Value f304(Value id_9493, Box* REG_9429, Box* seed2_9426, Box* NAMES13_9431, Box* land_9428, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* levels_9437, Box* wished_9450, Box* owners_9453) { Globals& G = *now_; 
Value c2_9494 = f374(id_9493, N8_9444, journeys9_9436, JOURNEYS_9430, seed2_9426); Value R3_9495 = element(REG_9429->v, get(c2_9494, NM(89), SITE(2713))); Value r_9496 = ({ const Value t4289[] = {seed2_9426->v, add(Value(100.0), get(c2_9494, NM(110), SITE(2714))), get(c2_9494, NM(356), SITE(2715))}; call(G.dice2_662, undefined, t4289, uint32_t(3)); }); Value n3_9497 = f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426); Value L3_9498 = get(c2_9494, NM(171), SITE(2716)); Value Ha_9499 = f389(c2_9494, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value Hb_9500 = f389(n3_9497, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value out10_9501 = ({ Obj* t4290 = object(4); copyInto(t4290, c2_9494); t4290->put(NM(49), id_9493); t4290->put(NM(90), R3_9495); t4290->put(NM(75), add(get(c2_9494, NM(98), SITE(2717)), L3_9498)); Value{t4290}; });
(void)({ const Value t4293 = ({ const Value t4291 = r_9496; ({ const Value t4292[] = {get(R3_9495, NM(412), SITE(2718))}; invoke(t4291, NM(302), SITE(2719), t4292, uint32_t(1)); }); }); set(out10_9501, NM(413), t4293, SITE(2720)); t4293; });
if (truthy(get(R3_9495, NM(414), SITE(2721)))) {
(void)({ const Value t4294 = TX(174); set(out10_9501, NM(413), t4294, SITE(2722)); t4294; });
}
double lim9_9502 = (num((equal(get(out10_9501, NM(413), SITE(2725)), TX(174)) ? Value(Jmin(num(get(R3_9495, NM(288), SITE(2723))), 4.5)) : get(R3_9495, NM(288), SITE(2724)))) / 100.0); Value Kc_9503 = get(R3_9495, NM(415), SITE(2726)); Value Ks_9504 = get(R3_9495, NM(416), SITE(2727)); double mean_9505 = ((num(Hb_9500) - num(Ha_9499)) / num(L3_9498));
Box* peak3_9506 = box(Value(0.0)); Box* top2_9507 = box(Value(0.0)); Value foot8_9508 = listed({Value(0.0), Value(0.0)}); Box* trend_9509 = box(undefined);
if (truthy(get(R3_9495, NM(417), SITE(2728)))) {
{
const Value t4295 = get(R3_9495, NM(417), SITE(2729)); needObject(t4295); Value sl_9554 = get(t4295, NM(418), SITE(2730)); Value rm_9555 = get(t4295, NM(419), SITE(2731)); Value pk_9556 = get(t4295, NM(420), SITE(2732));
(void)(top2_9507->v = Value((num(L3_9498) * num(({ const Value t4296[] = {Value(0.46), Value(0.54), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4296, uint32_t(3)); })))));
Value slope2_9557 = listed({({ Arr* t4297 = array(2); spread(t4297, sl_9554); t4297->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4297r = call(G.mix3_223, undefined, t4297->a, uint32_t(t4297->n)); keep(t4297); t4297r; }), ({ Arr* t4298 = array(2); spread(t4298, sl_9554); t4298->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4298r = call(G.mix3_223, undefined, t4298->a, uint32_t(t4298->n)); keep(t4298); t4298r; })}); Value room8_9558 = listed({Value((num(top2_9507->v) - num(rm_9555))), Value(((num(L3_9498) - num(top2_9507->v)) - num(rm_9555)))});
(void)(peak3_9506->v = Value(({ Value t4302 = ({ Arr* t4299 = array(2); spread(t4299, pk_9556); t4299->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4299r = call(G.mix3_223, undefined, t4299->a, uint32_t(t4299->n)); keep(t4299); t4299r; }); Value t4303 = add(Ha_9499, Value(({ Value t4300 = element(slope2_9557, 0.0); (num(t4300) * num(element(room8_9558, 0.0))); }))); Jmin(Jmin(num(t4302), num(t4303)), num(add(Hb_9500, Value(({ Value t4301 = element(slope2_9557, 1.0); (num(t4301) * num(element(room8_9558, 1.0))); }))))); })));
Value run9_9559 = listed({Value(({ double t4304 = (num(peak3_9506->v) - num(Ha_9499)); (t4304 / num(element(slope2_9557, 0.0))); })), Value(({ double t4305 = (num(peak3_9506->v) - num(Hb_9500)); (t4305 / num(element(slope2_9557, 1.0))); }))});
(void)(foot8_9508 = listed({Value(({ Value t4306 = top2_9507->v; (num(t4306) - num(element(run9_9559, 0.0))); })), ({ Value t4307 = top2_9507->v; add(t4307, element(run9_9559, 1.0)); })}));
(void)(trend_9509->v = Value(function(w307, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), Ha_9499, Value(reinterpret_cast<uint64_t>(peak3_9506), 0), run9_9559, Hb_9500}, 2)));
}
} else {
if (truthy(get(R3_9495, NM(421), SITE(2733)))) {
{
Value V3_9565 = get(R3_9495, NM(422), SITE(2734)); double a2_9567 = ({ double t4308 = f308(Ha_9499, V3_9565, R3_9495); Jmin(t4308, (num(L3_9498) * 0.45)); }); double b_9568 = ({ double t4309 = f308(Hb_9500, V3_9565, R3_9495); Jmin(t4309, (num(L3_9498) * 0.45)); });
(void)(trend_9509->v = Value(function(w309, "trend", 1, {V3_9565, Ha_9499, Value(a2_9567), Hb_9500, L3_9498, Value(b_9568)}, 2)));
}
} else {
{
Value level2_9571 = (truthy(({ const Value t4310 = get(R3_9495, NM(99), SITE(2735)); truthy(t4310) ? t4310 : get(R3_9495, NM(61), SITE(2736)); })) ? Value((num(add(Ha_9499, Hb_9500)) / 2.0)) : f377(c2_9494, REG_9429, seed2_9426)); double bulge_9572 = ((num(level2_9571) - (num(add(Ha_9499, Hb_9500)) / 2.0)) * 1.9);
(void)(trend_9509->v = Value(function(w310, "trend", 1, {L3_9498, Ha_9499, Hb_9500, Value(bulge_9572)}, 2)));
}
}
}
Value floor9_9510 = ({ const Value t4311 = get(R3_9495, NM(423), SITE(2737)); !t4311.none() ? t4311 : Value(20.0); });
Value X_9512 = listed({Value(0.0)});
while (less(({ const Value t4312 = X_9512; ({ const Value t4313[] = {Value((-1.0))}; invoke(t4312, NM(53), SITE(2738), t4313, uint32_t(1)); }); }), L3_9498, 0)) {
(void)({ const Value t4314 = X_9512; ({ const Value t4315[] = {({ Value t4320 = ({ Value t4318 = ({ const Value t4316 = X_9512; ({ const Value t4317[] = {Value((-1.0))}; invoke(t4316, NM(53), SITE(2739), t4317, uint32_t(1)); }); }); add(t4318, element(get(R3_9495, NM(397), SITE(2740)), 0.0)); }); add(t4320, Value((({ Value t4319 = element(get(R3_9495, NM(397), SITE(2741)), 1.0); (num(t4319) * (-std::log((1.0 - (0.97 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4314, NM(2), SITE(2742), t4315, uint32_t(1)); }); });
}
double k_9513 = (num(L3_9498) / num(({ const Value t4321 = X_9512; ({ const Value t4322[] = {Value((-1.0))}; invoke(t4321, NM(53), SITE(2743), t4322, uint32_t(1)); }); })));
{ double i_9576 = 1.0;
for (; ({ double t4324 = i_9576; less(Value(t4324), lengthOf(X_9512, SITE(2744)), 0); }); (i_9576 = (i_9576 + 1.0))) {
(void)({ const Value t4325 = X_9512; const Value t4326 = Value(i_9576); const Value t4327 = element(t4325, t4326); const double t4328 = (num(t4327) * k_9513); put(t4325, t4326, Value(t4328)); t4328; });
} }
(void)({ const Value t4329 = L3_9498; put(X_9512, Value((num(lengthOf(X_9512, SITE(2745))) - 1.0)), t4329); t4329; });
double m3_9514 = (num(lengthOf(X_9512, SITE(2746))) - 1.0);
Value ga_9516 = ({ const Value t4330[] = {Value(((mean_9505 + ({ double t4331 = (num(Ha_9499) - num(f389(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426))); (t4331 / num(get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(171), SITE(2747)))); })) / 2.0)), Value((-f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))), Value(f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))}; call(G.clamp4_222, undefined, t4330, uint32_t(3)); }); Value gb_9517 = ({ const Value t4332[] = {Value(((mean_9505 + ({ double t4333 = (num(f389(f375(n3_9497, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426)) - num(Hb_9500)); (t4333 / num(get(n3_9497, NM(171), SITE(2748)))); })) / 2.0)), Value((-f312(c2_9494, n3_9497, REG_9429))), Value(f312(c2_9494, n3_9497, REG_9429))}; call(G.clamp4_222, undefined, t4332, uint32_t(3)); });
Value H6_9518 = ({ const Value t4334 = X_9512; ({ const Value t4335[] = {Value(function(w313, "", 2, {L3_9498, floor9_9510, Value(reinterpret_cast<uint64_t>(trend_9509), 0), R3_9495, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), id_9493}, 2))}; invoke(t4334, NM(16), SITE(2749), t4335, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2750)))) {
{
Box* b_9582 = box(Value(0.0));
(void)({ const Value t4336 = X_9512; ({ const Value t4337[] = {Value(function(w314, "", 2, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), X_9512, Value(reinterpret_cast<uint64_t>(b_9582), 0)}, 2))}; invoke(t4336, NM(21), SITE(2751), t4337, uint32_t(1)); }); });
(void)({ Value t4339 = b_9582->v; ({ const Value t4338 = peak3_9506->v; put(H6_9518, t4339, t4338); t4338; }); });
(void)(top2_9507->v = element(X_9512, b_9582->v));
}
}
(void)({ const Value t4340 = Ha_9499; put(H6_9518, Value(0.0), t4340); t4340; });
(void)({ const Value t4341 = Hb_9500; put(H6_9518, Value(m3_9514), t4341); t4341; });
(void)({ const Value t4342 = add(Ha_9499, Value((num(ga_9516) * num(element(X_9512, 1.0))))); put(H6_9518, Value(1.0), t4342); t4342; });
(void)({ const double t4343 = (num(Hb_9500) - (num(gb_9517) * (num(L3_9498) - num(element(X_9512, (m3_9514 - 1.0)))))); put(H6_9518, Value((m3_9514 - 1.0)), Value(t4343)); t4343; });
Value G16_9519 = ({ const Value t4344[] = {Value(m3_9514)}; construct(global(NM(424), SITE(2752)), t4344, uint32_t(1)); }); Value E2_9520 = ({ const Value t4345[] = {Value((m3_9514 + 1.0))}; construct(global(NM(424), SITE(2753)), t4345, uint32_t(1)); });

{ double round13_9591 = 0.0;
for (; (round13_9591 < 60.0); (round13_9591 = (round13_9591 + 1.0))) {
{
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
double tight2_9592 = 0.0;
{ double i_9593 = 1.0;
for (; (i_9593 < m3_9514); (i_9593 = (i_9593 + 1.0))) {
{
double A3_9594 = (({ Value t4348 = element(G16_9519, i_9593); (num(t4348) - num(element(G16_9519, (i_9593 - 1.0)))); }) * 100.0); double need3_9595 = ((1.5 * num(((A3_9594 < 0.0) ? Kc_9503 : Ks_9504))) * std::fabs(A3_9594)); double have2_9596 = ({ double t4351 = ({ Value t4349 = element(X_9512, i_9593); (num(t4349) - num(element(X_9512, (i_9593 - 1.0)))); }); Jmin(t4351, ({ Value t4350 = element(X_9512, (i_9593 + 1.0)); (num(t4350) - num(element(X_9512, i_9593))); })); });
if ((need3_9595 > (have2_9596 * 1.0001))) {
{
(tight2_9592 = (tight2_9592 + 1.0));
double u_9597 = ({ double t4354 = ({ Value t4352 = element(X_9512, i_9593); (num(t4352) - num(element(X_9512, (i_9593 - 1.0)))); }); (t4354 / ({ Value t4353 = element(X_9512, (i_9593 + 1.0)); (num(t4353) - num(element(X_9512, (i_9593 - 1.0)))); })); }); Value chord_9598 = ({ const Value t4355[] = {element(H6_9518, (i_9593 - 1.0)), element(H6_9518, (i_9593 + 1.0)), Value(u_9597)}; call(G.mix3_223, undefined, t4355, uint32_t(3)); }); double q2_9599 = (1.0 - ((0.97 * have2_9596) / need3_9595));
if (((i_9593 > 1.0) && (i_9593 < (m3_9514 - 1.0)))) {
(void)({ double t4358 = i_9593; ({ const Value t4357 = ({ const Value t4356[] = {element(H6_9518, i_9593), chord_9598, Value(q2_9599)}; call(G.mix3_223, undefined, t4356, uint32_t(3)); }); put(H6_9518, Value(t4358), t4357); t4357; }); });
} else {
if (((i_9593 == 1.0) && (m3_9514 > 3.0))) {
(void)({ const Value t4363 = ({ const Value t4359[] = {element(H6_9518, 2.0), ({ Value t4362 = element(H6_9518, 1.0); add(t4362, Value(({ Value t4361 = element(G16_9519, 0.0); (num(t4361) * ({ Value t4360 = element(X_9512, 2.0); (num(t4360) - num(element(X_9512, 1.0))); })); }))); }), Value(q2_9599)}; call(G.mix3_223, undefined, t4359, uint32_t(3)); }); put(H6_9518, Value(2.0), t4363); t4363; });
} else {
if ((m3_9514 > 3.0)) {
(void)({ const Value t4368 = ({ const Value t4364[] = {element(H6_9518, (m3_9514 - 2.0)), Value(({ Value t4367 = element(H6_9518, (m3_9514 - 1.0)); (num(t4367) - ({ Value t4366 = element(G16_9519, (m3_9514 - 1.0)); (num(t4366) * ({ Value t4365 = element(X_9512, (m3_9514 - 1.0)); (num(t4365) - num(element(X_9512, (m3_9514 - 2.0)))); })); })); })), Value(q2_9599)}; call(G.mix3_223, undefined, t4364, uint32_t(3)); }); put(H6_9518, Value((m3_9514 - 2.0)), t4368); t4368; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9592)) {
break;
}
}
} }
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
{ double i_9600 = 1.0;
for (; (i_9600 < m3_9514); (i_9600 = (i_9600 + 1.0))) {
{
double A3_9601 = (std::fabs(({ Value t4370 = element(G16_9519, i_9600); (num(t4370) - num(element(G16_9519, (i_9600 - 1.0)))); })) * 100.0); Value K_9602 = (({ Value t4371 = element(G16_9519, i_9600); less(t4371, element(G16_9519, (i_9600 - 1.0)), 0); }) ? Kc_9503 : Ks_9504); double have2_9603 = ({ double t4374 = ({ Value t4372 = element(X_9512, i_9600); (num(t4372) - num(element(X_9512, (i_9600 - 1.0)))); }); Jmin(t4374, ({ Value t4373 = element(X_9512, (i_9600 + 1.0)); (num(t4373) - num(element(X_9512, i_9600))); })); });
(void)({ double t4379 = i_9600; ({ const double t4378 = (num(({ const Value t4375[] = {Value(({ double t4377 = ((1.5 * num(K_9602)) * A3_9601); (t4377 * num(({ const Value t4376[] = {Value(1.0), Value(2.2), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4376, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9603)), Value(have2_9603)}; call(G.clamp4_222, undefined, t4375, uint32_t(3)); })) / 2.0); put(E2_9520, Value(t4379), Value(t4378)); t4378; }); });
}
} }
(void)({ const Value t4380 = global(NM(50), SITE(2754)); ({ const Value t4381[] = {out10_9501, made(SHAPE(45), {X_9512, H6_9518, G16_9519, E2_9520, Value(m3_9514), top2_9507->v, peak3_9506->v})}; invoke(t4380, NM(427), SITE(2755), t4381, uint32_t(2)); }); });
Value humps_9523 = Value(array());
Value high4_9525 = Value(function(w318, "high4", 1, {humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2));
(void)({ const Value t4382 = high4_9525; set(out10_9501, NM(428), t4382, SITE(2756)); t4382; });
Value arcs_9526 = Value(array()); Value want_9527 = listed({Value(f403(c2_9494, seed2_9426)), Value(f403(n3_9497, seed2_9426))}); double turn5_9528 = ({ Value t4383 = element(want_9527, 1.0); (num(t4383) - num(element(want_9527, 0.0))); }); double tail3_9529 = Jmin(2400.0, (num(L3_9498) * 0.3)); double stop2_9530 = ((num(L3_9498) - tail3_9529) - 60.0);
Value x_9531 = Value(200.0); double psi_9532 = 0.0; Value side7_9533 = ({ const Value t4384 = r_9496; invoke(t4384, NM(379), SITE(2757), nullptr, uint32_t(0)); }); double pins_9534 = 0.0;
while (true) {
{
Value pin_9620 = ({ const Value t4411 = ({ const Value t4403 = ({ const Value t4396 = ({ const Value t4390 = get(R3_9495, NM(417), SITE(2758)); !truthy(t4390) ? t4390 : Value(({ Value t4389 = x_9531; less(t4389, ({ const Value t4388 = ({ Value t4386; t4386 = ({ const Value t4387 = get(get(R3_9495, NM(417), SITE(2759)), NM(429), SITE(2760)); if (t4387.none()) goto L4385; element(t4387, 0.0); }); L4385: t4386; }); !t4388.none() ? t4388 : Value(6000.0); }), 1); })); }); !truthy(t4396) ? t4396 : Value(({ double t4395 = (num(L3_9498) - num(x_9531)); less(Value(t4395), ({ const Value t4394 = ({ Value t4392; t4392 = ({ const Value t4393 = get(get(R3_9495, NM(417), SITE(2761)), NM(429), SITE(2762)); if (t4393.none()) goto L4391; element(t4393, 0.0); }); L4391: t4392; }); !t4394.none() ? t4394 : Value(7000.0); }), 1); })); }); !truthy(t4403) ? t4403 : Value(({ double t4402 = std::fabs(({ Value t4397 = x_9531; (num(t4397) - num(top2_9507->v)); })); less(Value(t4402), ({ const Value t4401 = ({ Value t4399; t4399 = ({ const Value t4400 = get(get(R3_9495, NM(417), SITE(2763)), NM(429), SITE(2764)); if (t4400.none()) goto L4398; element(t4400, 1.0); }); L4398: t4399; }); !t4401.none() ? t4401 : Value(1300.0); }), 1); })); }); !truthy(t4411) ? t4411 : ({ const bool t4410 = (pins_9534 > 0.0); t4410 ? Value(t4410) : ({ const Value t4404 = r_9496; ({ const Value t4405[] = {({ const Value t4409 = ({ Value t4407; t4407 = ({ const Value t4408 = get(get(R3_9495, NM(417), SITE(2765)), NM(429), SITE(2766)); if (t4408.none()) goto L4406; element(t4408, 2.0); }); L4406: t4407; }); !t4409.none() ? t4409 : Value(0.16); })}; invoke(t4404, NM(430), SITE(2767), t4405, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4412 = pin_9620; !truthy(t4412) ? t4412 : Value(!truthy(pins_9534)); }))) {
(void)(pins_9534 = (2.0 + std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9620)) {
(pins_9534 = (pins_9534 - 1.0));
} else {
(void)(pins_9534 = 0.0);
}
Value rad2_9621 = (truthy(pin_9620) ? ({ const Value t4413 = r_9496; ({ const Value t4414[] = {Value(13.0), Value(19.0)}; invoke(t4413, NM(431), SITE(2768), t4414, uint32_t(2)); }); }) : Value(({ Value t4417 = element(get(R3_9495, NM(126), SITE(2769)), 0.0); (num(t4417) * ({ double t4416 = ({ Value t4415 = element(get(R3_9495, NM(126), SITE(2770)), 1.0); (num(t4415) / num(element(get(R3_9495, NM(126), SITE(2771)), 0.0))); }); Jpow(t4416, num(call(r_9496, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9622 = (turn5_9528 * num(({ const Value t4418[] = {Value((num(x_9531) / stop2_9530))}; call(G.clamp4_222, undefined, t4418, uint32_t(1)); }))); double err_9623 = (want2_9622 - psi_9532); Value free4_9624 = (truthy(pin_9620) ? side7_9533 : ((std::fabs(err_9623) > 0.5) ? Value(Jsign(err_9623)) : (truthy(({ const Value t4419 = r_9496; ({ const Value t4420[] = {Value(0.62)}; invoke(t4419, NM(430), SITE(2772), t4420, uint32_t(1)); }); })) ? Value((-num(side7_9533))) : side7_9533)));
(void)(side7_9533 = free4_9624);
Value angle_9625 = (truthy(pin_9620) ? ({ const Value t4421 = r_9496; ({ const Value t4422[] = {Value(2.5), Value(3.0)}; invoke(t4421, NM(431), SITE(2773), t4422, uint32_t(2)); }); }) : Value(({ double t4426 = ({ Value t4425 = ({ const Value t4423 = r_9496; ({ const Value t4424[] = {Value(0.1), Value(0.62)}; invoke(t4423, NM(431), SITE(2774), t4424, uint32_t(2)); }); }); (num(t4425) * (truthy(get(R3_9495, NM(432), SITE(2775))) ? 1.6 : 1.0)); }); Jmin(t4426, (900.0 / num(rad2_9621))); }))); Value ramp_9626 = (truthy(pin_9620) ? Value(14.0) : ({ const Value t4427[] = {Value((num(rad2_9621) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_222, undefined, t4427, uint32_t(3)); })); double len2_9627 = ({ double t4429 = ({ double t4428 = ((num(angle_9625) * num(rad2_9621)) - num(ramp_9626)); Jmax(t4428, (num(ramp_9626) * 0.2)); }); (t4429 + (2.0 * num(ramp_9626))); });
if (less(add(x_9531, Value(len2_9627)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4430 = arcs_9526; ({ const Value t4431[] = {made(SHAPE(46), {x_9531, Value(len2_9627), ramp_9626, Value((num(side7_9533) / num(rad2_9621))), Value(psi_9532), rad2_9621, pin_9620})}; invoke(t4430, NM(2), SITE(2776), t4431, uint32_t(1)); }); });
(void)(psi_9532 = ({ double t4433 = psi_9532; (t4433 + ({ double t4432 = (num(side7_9533) / num(rad2_9621)); (t4432 * (len2_9627 - num(ramp_9626))); })); }));
if (truthy(pin_9620)) {
(void)(side7_9533 = Value((-num(side7_9533))));
}
(void)(x_9531 = ({ Value t4440 = x_9531; add(t4440, add(Value(len2_9627), (truthy(pin_9620) ? ({ const Value t4434 = r_9496; ({ const Value t4435[] = {Value(90.0), Value(260.0)}; invoke(t4434, NM(431), SITE(2777), t4435, uint32_t(2)); }); }) : Value(({ double t4439 = ({ double t4438 = (num(({ const Value t4436 = r_9496; ({ const Value t4437[] = {Value(0.2), Value(1.8)}; invoke(t4436, NM(431), SITE(2778), t4437, uint32_t(2)); }); })) * len2_9627); (t4438 * num(get(R3_9495, NM(437), SITE(2779)))); }); (t4439 / (1.0 - num(get(R3_9495, NM(437), SITE(2780))))); }))))); }));
}
}
{
double ramp_9628 = Jmin(300.0, (tail3_9529 / 4.0)); double len2_9629 = (tail3_9529 - 100.0);
(void)({ const Value t4441 = arcs_9526; ({ const Value t4442[] = {made(SHAPE(47), {Value((num(L3_9498) - tail3_9529)), Value(len2_9629), Value(ramp_9628), Value(((turn5_9528 - psi_9532) / (len2_9629 - ramp_9628))), Value(psi_9532), Value(std::fabs(((len2_9629 - ramp_9628) / ({ const double t4443 = (turn5_9528 - psi_9532); truthy(t4443) ? t4443 : 1e-9; }))))})}; invoke(t4441, NM(2), SITE(2781), t4442, uint32_t(1)); }); });
}
if (((!truthy(get(R3_9495, NM(99), SITE(2782))) && !equal(get(out10_9501, NM(413), SITE(2783)), TX(52))) && !truthy(({ const Value t4444 = arcs_9526; ({ const Value t4445[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4444, NM(55), SITE(2784), t4445, uint32_t(1)); }); })))) {
{
Value d_9631 = ({ const Value t4446[] = {seed2_9426->v, add(Value(9100.0), get(c2_9494, NM(110), SITE(2785))), get(c2_9494, NM(356), SITE(2786))}; call(G.dice2_662, undefined, t4446, uint32_t(3)); }); bool hilly_9632 = (!!truthy(({ const Value t4447 = get(R3_9495, NM(432), SITE(2787)); truthy(t4447) ? t4447 : get(R3_9495, NM(417), SITE(2788)); })) && !truthy(get(R3_9495, NM(414), SITE(2789)))); bool vast_9633 = (!hilly_9632 && less(get(R3_9495, NM(437), SITE(2790)), Value(0.64), 3)); const Value t4448 = listOf((equal(get(out10_9501, NM(413), SITE(2791)), TX(174)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9632 ? listed({Value(640.0), Value(1500.0)}) : (vast_9633 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9634 = element(t4448, 0.0); Value hi_9635 = element(t4448, 1.0); double most_9636 = 1.0;
(void)({ const double t4449 = 0.0; set(arcs_9526, NM(54), Value(t4449), SITE(2792)); t4449; });
Value x2_9637 = ({ const Value t4450 = d_9631; ({ const Value t4451[] = {Value(120.0), Value(500.0)}; invoke(t4450, NM(431), SITE(2793), t4451, uint32_t(2)); }); }); double psi2_9638 = 0.0; Value side8_9639 = ({ const Value t4452 = d_9631; invoke(t4452, NM(379), SITE(2794), nullptr, uint32_t(0)); }); double run9_9640 = 0.0;
double room8_9641 = (hilly_9632 ? 0.62 : 0.55);
{ double n4_9646 = 0.0;
for (; (n4_9646 < 400.0); (n4_9646 = (n4_9646 + 1.0))) {
{
double rad2_9647 = (num(lo_9634) * ({ double t4454 = (num(hi_9635) / num(lo_9634)); Jpow(t4454, num(call(d_9631, undefined, nullptr, uint32_t(0)))); })); double err_9648 = ({ double t4456 = (turn5_9528 * num(({ const Value t4455[] = {Value((num(x2_9637) / stop2_9530))}; call(G.clamp4_222, undefined, t4455, uint32_t(1)); }))); (t4456 - psi2_9638); });
(void)(side8_9639 = ((std::fabs(err_9648) > 0.3) ? Value(Jsign(err_9648)) : (truthy(({ const Value t4457 = d_9631; ({ const Value t4458[] = {Value(0.72)}; invoke(t4457, NM(430), SITE(2795), t4458, uint32_t(1)); }); })) ? Value((-num(side8_9639))) : side8_9639)));
if (((room8_9641 + (num(side8_9639) * err_9648)) < 0.16)) {
(void)(side8_9639 = Value((-num(side8_9639))));
}
double angle_9649 = ({ double t4463 = (room8_9641 + (num(side8_9639) * err_9648)); Jmin(Jmin(t4463, num((hilly_9632 ? ({ const Value t4459 = d_9631; ({ const Value t4460[] = {Value(0.3), Value(most_9636)}; invoke(t4459, NM(431), SITE(2796), t4460, uint32_t(2)); }); }) : ({ const Value t4461 = d_9631; ({ const Value t4462[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9631, undefined, nullptr, uint32_t(0))))))}; invoke(t4461, NM(431), SITE(2797), t4462, uint32_t(2)); }); })))), (2100.0 / rad2_9647)); }); Value ramp2_9650 = ({ const Value t4464[] = {Value(((rad2_9647 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9647))), Value(Jmax(330.0, (80000.0 / rad2_9647)))}; call(G.clamp4_222, undefined, t4464, uint32_t(3)); }); double len3_9651 = ({ Value t4465 = add(Value((angle_9649 * rad2_9647)), ramp2_9650); Jmax(num(t4465), (2.2 * num(ramp2_9650))); });
if (less(add(x2_9637, Value(len3_9651)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4466 = arcs_9526; ({ const Value t4467[] = {made(SHAPE(47), {x2_9637, Value(len3_9651), ramp2_9650, Value((num(side8_9639) / rad2_9647)), Value(psi2_9638), Value(rad2_9647)})}; invoke(t4466, NM(2), SITE(2798), t4467, uint32_t(1)); }); });
(void)(psi2_9638 = ({ double t4469 = psi2_9638; (t4469 + ({ double t4468 = (num(side8_9639) / rad2_9647); (t4468 * (len3_9651 - num(ramp2_9650))); })); }));
if ((run9_9640 <= 0.0)) {
(void)(run9_9640 = (1.0 + std::floor((num(call(d_9631, undefined, nullptr, uint32_t(0))) * (vast_9633 ? 1.7 : 4.5)))));
}
(void)(x2_9637 = ({ Value t4476 = x2_9637; add(t4476, add(Value(len3_9651), (((run9_9640 = (run9_9640 - 1.0)) > 0.0) ? ({ const Value t4470 = d_9631; ({ const Value t4471[] = {Value(20.0), Value(170.0)}; invoke(t4470, NM(431), SITE(2799), t4471, uint32_t(2)); }); }) : (vast_9633 ? ({ const Value t4472 = d_9631; ({ const Value t4473[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_9495, NM(437), SITE(2800))) - 0.6)))))}; invoke(t4472, NM(431), SITE(2801), t4473, uint32_t(2)); }); }) : ({ const Value t4474 = d_9631; ({ const Value t4475[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_9495, NM(437), SITE(2802))))))}; invoke(t4474, NM(431), SITE(2803), t4475, uint32_t(2)); }); }))))); }));
}
} }
double from3_9642 = Jmax(num((less(x2_9637, Value(stop2_9530), 1) ? Value((num(L3_9498) - tail3_9529)) : x2_9637)), (stop2_9530 - 1500.0)); double rest5_9643 = ((num(L3_9498) - from3_9642) - 120.0); double ramp_9644 = Jmin(320.0, (rest5_9643 / 4.0)); double len2_9645 = rest5_9643;
(void)({ const Value t4477 = arcs_9526; ({ const Value t4478[] = {made(SHAPE(47), {Value(from3_9642), Value(len2_9645), Value(ramp_9644), Value(((turn5_9528 - psi2_9638) / (len2_9645 - ramp_9644))), Value(psi2_9638), Value(std::fabs(((len2_9645 - ramp_9644) / ({ const double t4479 = (turn5_9528 - psi2_9638); truthy(t4479) ? t4479 : 1e-9; }))))})}; invoke(t4477, NM(2), SITE(2804), t4478, uint32_t(1)); }); });
}
}
Value bend3_9535 = Value(function(w320, "bend3", 1, {arcs_9526, want_9527}, 2));
(void)({ const Value t4480 = bend3_9535; set(out10_9501, NM(438), t4480, SITE(2805)); t4480; });
(void)({ const Value t4481 = arcs_9526; set(out10_9501, NM(439), t4481, SITE(2806)); t4481; });
Value items_9536 = Value(array()); Value taken_9537 = Value(array());
(void)({ const Value t4482 = items_9536; set(out10_9501, NM(440), t4482, SITE(2807)); t4482; });

Value put6_9539 = Value(function(w323, "put6", 2, {c2_9494, items_9536}, 2));
Value fuelAt_9540 = ((!truthy(get(R3_9495, NM(441), SITE(2815))) && !truthy(get(R3_9495, NM(417), SITE(2816)))) ? Value(array()) : (truthy(get(R3_9495, NM(417), SITE(2814))) ? listed({Value(Jmax(1900.0, ({ Value t4485 = element(foot8_9508, 0.0); (num(t4485) - num(({ const Value t4483 = r_9496; ({ const Value t4484[] = {Value(900.0), Value(1800.0)}; invoke(t4483, NM(431), SITE(2808), t4484, uint32_t(2)); }); }))); }))), Value(({ double t4489 = (num(L3_9498) - 1900.0); Jmin(t4489, num(({ Value t4488 = element(foot8_9508, 1.0); add(t4488, ({ const Value t4486 = r_9496; ({ const Value t4487[] = {Value(900.0), Value(1800.0)}; invoke(t4486, NM(431), SITE(2809), t4487, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4494 = ({ Arr* t4490 = array(1); spread(t4490, ({ const Value t4493 = ({ const Value t4491[] = {Value(Jmax(1.0, Jround((({ double t4492 = (num(L3_9498) / G.KM_661); (t4492 / num(get(R3_9495, NM(441), SITE(2811)))); }) + 0.15))))}; call(global(NM(154), SITE(2810)), undefined, t4491, uint32_t(1)); }); invoke(t4493, NM(442), SITE(2812), nullptr, uint32_t(0)); })); Value{t4490}; }); ({ const Value t4495[] = {Value(function(w324, "", 3, {r_9496, L3_9498}, 2))}; invoke(t4494, NM(16), SITE(2813), t4495, uint32_t(1)); }); })));
(void)({ const Value t4496 = fuelAt_9540; ({ const Value t4497[] = {Value(function(w325, "", 2, {L3_9498, high4_9525, taken_9537, R3_9495, put6_9539, r_9496, c2_9494, out10_9501, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4496, NM(21), SITE(2817), t4497, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2818)))) {
{
(void)({ Value t4504 = top2_9507->v; f323(TX(175), t4504, made(SHAPE(48), {({ Value t4503 = ({ const Value t4498 = r_9496; ({ const Value t4499[] = {({ const Value t4500 = get(NAMES13_9431->v, NM(417), SITE(2819)); truthy(t4500) ? t4500 : get(NAMES13_9431->v, NM(95), SITE(2820)); })}; invoke(t4498, NM(302), SITE(2821), t4499, uint32_t(1)); }); }); add(t4503, (truthy(({ const Value t4501 = r_9496; ({ const Value t4502[] = {Value(0.7)}; invoke(t4501, NM(430), SITE(2824), t4502, uint32_t(1)); }); })) ? element(get(NAMES13_9431->v, NM(443), SITE(2822)), 0.0) : element(get(NAMES13_9431->v, NM(443), SITE(2823)), 1.0))); }), Value(Jround(num(element(f318(top2_9507->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
(void)({ Value t4505 = add(top2_9507->v, Value(130.0)); f323(TX(176), t4505, made(SHAPE(49), {TX(177)}), c2_9494, items_9536); });
if (truthy(get(get(R3_9495, NM(417), SITE(2825)), NM(444), SITE(2826)))) {
(void)({ Value t4509 = add(top2_9507->v, Value(40.0)); f323(TX(172), t4509, made(SHAPE(50), {get(get(R3_9495, NM(417), SITE(2827)), NM(444), SITE(2828)), Value(62.0), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4506 = r_9496; ({ const Value t4507[] = {({ const Value t4508 = get(NAMES13_9431->v, NM(417), SITE(2829)); truthy(t4508) ? t4508 : get(NAMES13_9431->v, NM(95), SITE(2830)); })}; invoke(t4506, NM(302), SITE(2831), t4507, uint32_t(1)); }); })}), c2_9494, items_9536); });
}
(void)({ const Value t4510 = taken_9537; ({ const Value t4511[] = {listed({Value((num(top2_9507->v) - 500.0)), add(top2_9507->v, Value(500.0))})}; invoke(t4510, NM(2), SITE(2832), t4511, uint32_t(1)); }); });
}
}
if (truthy(get(R3_9495, NM(417), SITE(2833)))) {
{
Value pins2_9688 = ({ const Value t4512 = arcs_9526; ({ const Value t4513[] = {Value(function(w329, "", 1, {}, 2))}; invoke(t4512, NM(52), SITE(2834), t4513, uint32_t(1)); }); });
(void)({ const Value t4514 = pins2_9688; ({ const Value t4515[] = {Value(function(w330, "", 2, {put6_9539, Value(reinterpret_cast<uint64_t>(top2_9507), 0), pins2_9688, high4_9525, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519, c2_9494, items_9536}, 2))}; invoke(t4514, NM(21), SITE(2835), t4515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4516 = get(R3_9495, NM(99), SITE(2836)); !truthy(t4516) ? t4516 : Value(!truthy(get(R3_9495, NM(445), SITE(2837)))); }))) {
{
Value name_9694 = f367(r_9496, ({ const Value t4517 = get(R3_9495, NM(446), SITE(2838)); truthy(t4517) ? t4517 : get(NAMES13_9431->v, NM(447), SITE(2839)); }), NAMES13_9431);
const Value t4523 = listOf((truthy(({ const Value t4522 = get(land_9428->v, NM(93), SITE(2840)); !truthy(t4522) ? t4522 : get(R3_9495, NM(91), SITE(2841)); })) ? listed({Value(({ double t4519 = ({ double t4518 = G.OPEN_305; (t4518 - num(element(G.PAVED_306, 0.0))); }); (t4519 - (truthy(f362(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); })), Value(({ double t4521 = ({ double t4520 = G.OPEN_305; (t4520 - num(element(G.PAVED_306, 1.0))); }); (t4521 - (truthy(f362(f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9695 = element(t4523, 0.0); Value b_9696 = element(t4523, 1.0);
(void)f323(TX(52), a2_9695, made(SHAPE(51), {name_9694, Value((num(add(get(c2_9494, NM(98), SITE(2842)), L3_9498)) - num(b_9696)))}), c2_9494, items_9536);
}
}
if (truthy(get(R3_9495, NM(445), SITE(2843)))) {
(void)({ const Value t4524 = R3_9495; ({ const Value t4525[] = {out10_9501, made(SHAPE(52), {put6_9539, r_9496, seed2_9426->v, Value(function(w333, "name", 0, {r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0)}, 2)), Value(function(w334, "fuel", 2, {taken_9537, put6_9539, r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536}, 2))})}; invoke(t4524, NM(445), SITE(2844), t4525, uint32_t(2)); }); });
}
Value build10_9541 = ({ const Value t4526 = get(R3_9495, NM(449), SITE(2845)); truthy(t4526) ? t4526 : Value(array()); });
for (Walk t4527(build10_9541); t4527.next();) { const Value t4528 = listOf(t4527.now()); Value kind4_9699 = element(t4528, 0.0); Value n4_9700 = element(t4528, 1.0); Value a2_9701 = element(t4528, 2.0); Value b_9702 = element(t4528, 3.0); Value da_9703 = element(t4528, 4.0); Value db5_9704 = element(t4528, 5.0);
{ double q2_9705 = std::floor(num(add(n4_9700, call(r_9496, undefined, nullptr, uint32_t(0)))));
for (; (q2_9705 > 0.0); (q2_9705 = (q2_9705 - 1.0))) {
{ double t_9706 = 0.0;
for (; (t_9706 < 14.0); (t_9706 = (t_9706 + 1.0))) {
{
Value len2_9707 = ({ const Value t4531 = r_9496; ({ const Value t4532[] = {a2_9701, b_9702}; invoke(t4531, NM(431), SITE(2846), t4532, uint32_t(2)); }); }); Value x2_9708 = ({ const Value t4533 = r_9496; ({ const Value t4534[] = {Value(900.0), Value((num(L3_9498) - 900.0))}; invoke(t4533, NM(431), SITE(2847), t4534, uint32_t(2)); }); });
if (truthy(({ const Value t4537 = ({ const Value t4535 = arcs_9526; ({ const Value t4536[] = {Value(function(w335, "", 1, {x2_9708, len2_9707}, 2))}; invoke(t4535, NM(55), SITE(2848), t4536, uint32_t(1)); }); }); truthy(t4537) ? t4537 : Value(!f321(x2_9708, len2_9707, 260.0, L3_9498, taken_9537)); }))) {
continue;
}
if (equal(kind4_9699, TX(56))) {
{
double depth2_9710 = ({ Value t4542 = ({ const Value t4538 = r_9496; ({ const Value t4539[] = {da_9703, db5_9704}; invoke(t4538, NM(431), SITE(2849), t4539, uint32_t(2)); }); }); Jmin(num(t4542), ({ Value t4541 = element(f318(x2_9708, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); (num(t4541) - num(({ const Value t4540 = get(R3_9495, NM(450), SITE(2850)); !t4540.none() ? t4540 : Value((-99.0)); }))); })); });
Value it_9711 = ({ double t4546 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4546), made(SHAPE(53), {len2_9707, Value(depth2_9710), ({ Value t4543 = add(get(c2_9494, NM(98), SITE(2851)), x2_9708); add(t4543, Value((num(len2_9707) / 2.0))); }), ({ const Value t4544 = r_9496; ({ const Value t4545[] = {get(NAMES13_9431->v, NM(421), SITE(2852))}; invoke(t4544, NM(302), SITE(2853), t4545, uint32_t(1)); }); })}), c2_9494, items_9536); });
if (truthy(get(R3_9495, NM(62), SITE(2854)))) {
{
(void)({ const bool t4547 = true; set(it_9711, NM(371), Value(t4547), SITE(2855)); t4547; });
if (less(len2_9707, Value(1450.0), 1)) {
{
Value H7_9712 = ({ const Value t4548 = r_9496; ({ Arr* t4549 = array(1); spread(t4549, get(R3_9495, NM(62), SITE(2856))); const Value t4549r = invoke(t4548, NM(431), SITE(2857), t4549->a, uint32_t(t4549->n)); keep(t4549); t4549r; }); }); double half5_9713 = Jmax(((num(H7_9712) * G.PI2_659) / 0.084), 500.0);
(void)({ const Value t4550 = humps_9523; ({ const Value t4551[] = {listed({add(x2_9708, Value(({ double t4552 = (((num(len2_9707) / 2.0) - half5_9713) - 60.0); (t4552 * ((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9713), H7_9712})}; invoke(t4550, NM(2), SITE(2858), t4551, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4557 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4557), made(SHAPE(54), {len2_9707, ({ Value t4553 = add(get(c2_9494, NM(98), SITE(2859)), x2_9708); add(t4553, Value((num(len2_9707) / 2.0))); }), ({ Value t4556 = f367(r_9496, ({ const Value t4554 = get(R3_9495, NM(452), SITE(2860)); truthy(t4554) ? t4554 : get(c2_9494, NM(89), SITE(2861)); }), NAMES13_9431); add(t4556, ({ const Value t4555 = get(land_9428->v, NM(453), SITE(2862)); !t4555.none() ? t4555 : TX(179); })); })}), c2_9494, items_9536); });
}
break;
}
} }
} }
}
Value seen2_9542 = construct(global(NM(454), SITE(2863)), nullptr, uint32_t(0)); Value sights8_9543 = ({ const Value t4558 = get(R3_9495, NM(455), SITE(2864)); ({ const Value t4559[] = {Value(function(w336, "", 1, {c2_9494, Value(reinterpret_cast<uint64_t>(owners_9453), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2))}; invoke(t4558, NM(52), SITE(2865), t4559, uint32_t(1)); }); });
Value was_9544 = Value(array());
Value put__9545 = Value(array());
if (truthy(lengthOf(sights8_9543, SITE(2866)))) {
{ Box* x2_9718 = box((truthy(get(R3_9495, NM(457), SITE(2874))) ? ({ const Value t4568 = r_9496; ({ Arr* t4569 = array(1); spread(t4569, get(R3_9495, NM(457), SITE(2871))); const Value t4569r = invoke(t4568, NM(431), SITE(2872), t4569->a, uint32_t(t4569->n)); keep(t4569); t4569r; }); }) : ({ const Value t4570 = r_9496; ({ const Value t4571[] = {Value(2500.0), Value(7000.0)}; invoke(t4570, NM(431), SITE(2873), t4571, uint32_t(2)); }); })));
for (bool t4567 = false;; t4567 = true) { if (t4567) { x2_9718 = box(x2_9718->v); (void)(x2_9718->v = ({ Value t4566 = x2_9718->v; add(t4566, (truthy(get(R3_9495, NM(99), SITE(2870))) ? ({ const Value t4560 = r_9496; ({ const Value t4561[] = {Value(1400.0), Value(2400.0)}; invoke(t4560, NM(431), SITE(2867), t4561, uint32_t(2)); }); }) : ({ Value t4565 = ({ const Value t4562 = get(R3_9495, NM(303), SITE(2868)); truthy(t4562) ? t4562 : Value(3200.0); }); add(t4565, Value(({ Value t4564 = ({ const Value t4563 = get(R3_9495, NM(456), SITE(2869)); truthy(t4563) ? t4563 : Value(5200.0); }); (num(t4564) * (-std::log((1.0 - (0.95 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4572 = x2_9718->v; less(t4572, Value((num(L3_9498) - (truthy(get(R3_9495, NM(457), SITE(2875))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545), SITE(2876)))) {
{
if (truthy(({ const Value t4573 = sights8_9543; ({ const Value t4574[] = {Value(function(w342, "", 1, {seen2_9542}, 2))}; invoke(t4573, NM(304), SITE(2877), t4574, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4577 = listOf(({ const Value t4575 = r_9496; ({ const Value t4576[] = {f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545)}; invoke(t4575, NM(302), SITE(2878), t4576, uint32_t(1)); }); })); Value what_9720 = element(t4577, 0.0); Value a2_9721 = element(t4577, 1.0); Value b_9722 = element(t4577, 2.0); Value flat10_9723 = element(t4577, 3.0); Value z_9724 = ({ const Value t4578 = r_9496; ({ const Value t4579[] = {a2_9721, b_9722}; invoke(t4578, NM(431), SITE(2879), t4579, uint32_t(2)); }); });
(void)({ const Value t4580 = was_9544; ({ const Value t4581[] = {what_9720}; invoke(t4580, NM(2), SITE(2880), t4581, uint32_t(1)); }); });
if (truthy(({ const bool t4584 = !truthy(({ const Value t4582 = G.MANY3_365; ({ const Value t4583[] = {what_9720}; invoke(t4582, NM(57), SITE(2881), t4583, uint32_t(1)); }); })); t4584 ? Value(t4584) : get(R3_9495, NM(99), SITE(2882)); }))) {
(void)({ const Value t4585 = seen2_9542; ({ const Value t4586[] = {what_9720}; invoke(t4585, NM(232), SITE(2883), t4586, uint32_t(1)); }); });
}
if (truthy(({ const Value t4590 = ({ const Value t4587 = get(R3_9495, NM(62), SITE(2884)); !truthy(t4587) ? t4587 : Value(less(z_9724, Value(130.0), 0)); }); !truthy(t4590) ? t4590 : ({ const Value t4588 = items_9536; ({ const Value t4589[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4588, NM(55), SITE(2885), t4589, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4591 = was_9544; invoke(t4591, NM(202), SITE(2886), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9723, TX(180))) {
{
if (({ Value t4592 = element(f318(x2_9718->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); less(t4592, add(get(get(R3_9495, NM(421), SITE(2887)), NM(422), SITE(2888)), Value(14.0)), 1); })) {
{
(void)({ const Value t4593 = was_9544; invoke(t4593, NM(202), SITE(2889), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9723)) {
{
double low9_9731 = 9.0; Value x12_9732 = x2_9718->v;
{ double q2_9733 = (-10.0);
for (; (q2_9733 <= 10.0); (q2_9733 = (q2_9733 + 1.0))) {
{
Value e_9734 = ({ const Value t4595[] = {({ Value t4596 = x2_9718->v; add(t4596, Value((q2_9733 * 120.0))); }), Value(Jmin(1500.0, num(x2_9718->v))), Value(({ double t4597 = (num(L3_9498) - 1500.0); Jmax(t4597, num(x2_9718->v)); }))}; call(G.clamp4_222, undefined, t4595, uint32_t(3)); }); double v_9735 = num(({ Value t4602 = ({ const Value t4598 = global(NM(14), SITE(2890)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4601[] = {Value(function(w344, "", 1, {high4_9525, e_9734, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4600, NM(16), SITE(2891), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(288), SITE(2892), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs(q2_9733) * 0.0004))); }));
if ((v_9735 < low9_9731)) {
{
(void)(low9_9731 = v_9735);
(void)(x12_9732 = e_9734);
}
}
}
} }
if ((low9_9731 > 0.034)) {
{
(void)({ const Value t4603 = was_9544; invoke(t4603, NM(202), SITE(2893), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9718->v = x12_9732);
}
}
}
if (({ Value t4607 = lengthOf(was_9544, SITE(2894)); less(t4607, Value(Jmin(4.0, (num(get(({ const Value t4604[] = {({ const Value t4605 = sights8_9543; ({ const Value t4606[] = {Value(function(w345, "", 1, {}, 2))}; invoke(t4605, NM(16), SITE(2895), t4606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(2896)), t4604, uint32_t(1)); }), NM(177), SITE(2897))) - 1.0))), 1); })) {
(void)({ const Value t4608 = was_9544; invoke(t4608, NM(242), SITE(2898), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4611 = f337(what_9720, x2_9718->v, put__9545); truthy(t4611) ? t4611 : ({ const Value t4609 = put__9545; ({ const Value t4610[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4609, NM(55), SITE(2899), t4610, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4612 = was_9544; invoke(t4612, NM(202), SITE(2900), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4613 = x2_9718->v; add(t4613, Value((num(z_9724) * 0.9))); }), L3_9498, 0) && !(equal(what_9720, TX(181)) && !f321(x2_9718->v, Value(900.0), 100.0, L3_9498, taken_9537)))) {
(void)({ const Value t4614 = put__9545; ({ const Value t4615[] = {listed({what_9720, x2_9718->v})}; invoke(t4614, NM(2), SITE(2901), t4615, uint32_t(1)); }); });
(void)({ Value t4618 = x2_9718->v; f323(TX(172), t4618, made(SHAPE(50), {what_9720, z_9724, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4616 = listed({TX(182), TX(183), TX(184), TX(185), TX(186), TX(187)}); ({ const Value t4617[] = {what_9720}; invoke(t4616, NM(277), SITE(2903), t4617, uint32_t(1)); }); })) ? f367(r_9496, get(c2_9494, NM(89), SITE(2902)), NAMES13_9431) : TX(2))}), c2_9494, items_9536); });
}
}
} }
}
{ double x2_9739 = ({ Value t4626 = ({ const Value t4624 = r_9496; ({ const Value t4625[] = {Value(3.0), Value(7.0)}; invoke(t4624, NM(431), SITE(2905), t4625, uint32_t(2)); }); }); (num(t4626) * G.KM_661); });
for (; ({ double t4627 = x2_9739; (t4627 < (num(L3_9498) - 2000.0)); }); (void)(x2_9739 = ({ double t4622 = x2_9739; (t4622 + ({ Value t4621 = ({ const Value t4619 = r_9496; ({ const Value t4620[] = {Value(9.0), Value(15.0)}; invoke(t4619, NM(431), SITE(2904), t4620, uint32_t(2)); }); }); (num(t4621) * G.KM_661); })); }))) {
{
double at15_9740 = 0.0; double low9_9741 = 1.0;
if (!equal(get(land_9428->v, NM(458), SITE(2906)), Value(false))) {
{ double q2_9742 = 0.0;
for (; (q2_9742 < 17.0); (q2_9742 = (q2_9742 + 1.0))) {
{
double y_9743 = ({ double t4630 = x2_9739; (t4630 + (({ double t4629 = (truthy(double(i32(q2_9742) & i32(1.0))) ? 1.0 : (-1.0)); (t4629 * double(i32((q2_9742 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9743 < 1500.0) || (y_9743 > (num(L3_9498) - 1500.0))) || equal(({ Value t4632; t4632 = ({ const Value t4633 = land_9428->v; const Value t4634 = get(t4633, NM(419), SITE(2907)); if (t4634.none()) goto L4631; ({ const Value t4635[] = {out10_9501, Value(y_9743)}; call(t4634, t4633, t4635, uint32_t(2)); }); }); L4631: t4632; }), Value(false)))) {
continue;
}
double v_9744 = num(({ Value t4640 = ({ const Value t4636 = global(NM(14), SITE(2908)); ({ Arr* t4637 = array(1); spread(t4637, ({ const Value t4638 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4639[] = {Value(function(w347, "", 1, {high4_9525, Value(y_9743), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4638, NM(16), SITE(2909), t4639, uint32_t(1)); }); })); const Value t4637r = invoke(t4636, NM(288), SITE(2910), t4637->a, uint32_t(t4637->n)); keep(t4637); t4637r; }); }); add(t4640, Value((q2_9742 * 0.0004))); }));
if (((v_9744 < low9_9741) && !truthy(({ const Value t4641 = taken_9537; ({ const Value t4642[] = {Value(function(w348, "", 1, {Value(y_9743)}, 2))}; invoke(t4641, NM(55), SITE(2911), t4642, uint32_t(1)); }); })))) {
{
(void)(low9_9741 = v_9744);
(void)(at15_9740 = y_9743);
}
}
}
} }
}
if (truthy(({ const Value t4644 = ({ const double t4643 = at15_9740; !truthy(t4643) ? Value(t4643) : Value((low9_9741 < 0.06)); }); !truthy(t4644) ? t4644 : Value(f321(Value(at15_9740), Value(200.0), 200.0, L3_9498, taken_9537)); }))) {
(void)({ double t4646 = at15_9740; f323(TX(41), Value(t4646), made(SHAPE(55), {f367(r_9496, get(c2_9494, NM(89), SITE(2912)), NAMES13_9431), Value(std::floor((num(({ const Value t4645[] = {seed2_9426->v, Value(77.0), Value(Jround(at15_9740))}; call(G.hash_226, undefined, t4645, uint32_t(3)); })) * 1000000.0)))}), c2_9494, items_9536); });
}
}
} }
if (truthy(get(R3_9495, NM(459), SITE(2913)))) {
{ double q2_9747 = 0.0;
for (; (q2_9747 < 2.0); (q2_9747 = (q2_9747 + 1.0))) {
{
Value x2_9748 = ({ const Value t4648 = r_9496; ({ const Value t4649[] = {Value(3000.0), Value((num(L3_9498) - 2500.0))}; invoke(t4648, NM(431), SITE(2914), t4649, uint32_t(2)); }); });
if (f321(x2_9748, Value(100.0), 150.0, L3_9498, taken_9537)) {
(void)f323(TX(176), x2_9748, made(SHAPE(49), {f367(r_9496, get(c2_9494, NM(89), SITE(2915)), NAMES13_9431)}), c2_9494, items_9536);
}
}
} }
}
(void)({ const Value t4650 = Value(array()); set(out10_9501, NM(408), t4650, SITE(2916)); t4650; });
{ double x2_9749 = ({ Value t4654 = ({ const Value t4652 = r_9496; ({ const Value t4653[] = {Value(1.0), Value(9.0)}; invoke(t4652, NM(431), SITE(2917), t4653, uint32_t(2)); }); }); (num(t4654) * G.KM_661); });
for (; ({ double t4655 = x2_9749; (t4655 < (num(L3_9498) - 3000.0)); }); ) {
{
double len2_9750 = ({ Value t4658 = ({ const Value t4656 = r_9496; ({ const Value t4657[] = {Value(3.0), Value(11.0)}; invoke(t4656, NM(431), SITE(2918), t4657, uint32_t(2)); }); }); (num(t4658) * G.KM_661); });
(void)({ const Value t4659 = get(out10_9501, NM(408), SITE(2919)); ({ const Value t4660[] = {made(SHAPE(56), {Value(x2_9749), Value(({ double t4661 = (num(L3_9498) - 500.0); Jmin(t4661, (x2_9749 + len2_9750)); })), ({ const bool t4664 = !!truthy(get(R3_9495, NM(461), SITE(2920))); t4664 ? Value(t4664) : ({ const Value t4662 = r_9496; ({ const Value t4663[] = {Value(0.3)}; invoke(t4662, NM(430), SITE(2921), t4663, uint32_t(1)); }); }); })})}; invoke(t4659, NM(2), SITE(2922), t4660, uint32_t(1)); }); });
(void)(x2_9749 = ({ double t4668 = x2_9749; (t4668 + (len2_9750 + ({ Value t4667 = ({ const Value t4665 = r_9496; ({ const Value t4666[] = {Value(4.0), Value(16.0)}; invoke(t4665, NM(431), SITE(2923), t4666, uint32_t(2)); }); }); (num(t4667) * G.KM_661); }))); }));
}
} }
if (truthy(({ const Value t4670 = ({ const Value t4669 = get(R3_9495, NM(417), SITE(2924)); truthy(t4669) ? t4669 : get(R3_9495, NM(99), SITE(2925)); }); truthy(t4670) ? t4670 : get(R3_9495, NM(462), SITE(2926)); }))) {
(void)({ const double t4671 = 0.0; set(get(out10_9501, NM(408), SITE(2927)), NM(54), Value(t4671), SITE(2928)); t4671; });
}
(void)({ const Value t4672 = Value(array()); set(out10_9501, NM(463), t4672, SITE(2929)); t4672; });
{ double x2_9751 = 0.0;
for (; less(Value(x2_9751), L3_9498, 0); (void)(x2_9751 = ({ double t4676 = x2_9751; (t4676 + ({ Value t4675 = ({ const Value t4673 = r_9496; ({ const Value t4674[] = {Value(3.0), Value(12.0)}; invoke(t4673, NM(431), SITE(2930), t4674, uint32_t(2)); }); }); (num(t4675) * G.KM_661); })); }))) {
(void)({ const Value t4678 = get(out10_9501, NM(463), SITE(2931)); ({ const Value t4679[] = {({ Obj* t4680 = object(2); t4680->put(NM(7), Value(x2_9751)); copyInto(t4680, ({ const Value t4681 = r_9496; ({ const Value t4682[] = {(equal(get(out10_9501, NM(413), SITE(2934)), TX(174)) ? listed({G.ASPHALT_665, G.ASPHALT_665, G.CONCRETE_666}) : (truthy(get(R3_9495, NM(465), SITE(2933))) ? listed({G.WORN_667, G.BROKEN_668, G.BROKEN_668}) : (truthy(get(R3_9495, NM(464), SITE(2932))) ? listed({G.ASPHALT_665, G.WORN_667, G.WORN_667}) : listed({G.ASPHALT_665, G.ASPHALT_665, G.WORN_667}))))}; invoke(t4681, NM(302), SITE(2935), t4682, uint32_t(1)); }); })); Value{t4680}; })}; invoke(t4678, NM(2), SITE(2936), t4679, uint32_t(1)); }); });
} }
if (truthy(get(R3_9495, NM(466), SITE(2937)))) {
(void)({ const Value t4683 = get(out10_9501, NM(463), SITE(2938)); ({ const Value t4684[] = {Value(function(w349, "", 2, {r_9496, R3_9495}, 2))}; invoke(t4683, NM(21), SITE(2939), t4684, uint32_t(1)); }); });
}
(void)({ const Value t4687 = ({ Value t4685 = get(out10_9501, NM(463), SITE(2940)); Value t4686 = get(out10_9501, NM(413), SITE(2941)); f15(t4685, land_9428->v, R3_9495, t4686, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(463), t4687, SITE(2942)); t4687; });
for (Walk t4688(get(out10_9501, NM(463), SITE(2943))); t4688.next();) { Value q2_9754 = t4688.now();
if (less(get(q2_9754, NM(7), SITE(2944)), Value(0.0), 1)) {
(void)({ const double t4691 = ({ double t4690 = (Jround((num(({ Value t4689 = get(c2_9494, NM(98), SITE(2945)); add(t4689, get(q2_9754, NM(7), SITE(2946))); })) / 10.0)) * 10.0); (t4690 - num(get(c2_9494, NM(98), SITE(2947)))); }); set(q2_9754, NM(7), Value(t4691), SITE(2948)); t4691; });
}
}
(void)({ const Value t4693 = ({ Value t4692 = get(out10_9501, NM(413), SITE(2949)); f9(land_9428->v, R3_9495, t4692, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(467), t4693, SITE(2950)); t4693; });
if (truthy(get(R3_9495, NM(72), SITE(2951)))) {
(void)f359(out10_9501, put6_9539, seed2_9426);
}
Value tunnels_9547 = ({ const Value t4694 = items_9536; ({ const Value t4695[] = {Value(function(w350, "", 1, {}, 2))}; invoke(t4694, NM(52), SITE(2952), t4695, uint32_t(1)); }); }); Value base10_9548 = (equal(get(out10_9501, NM(413), SITE(2966)), TX(174)) ? ({ const Value t4702 = ({ Value t4697; t4697 = ({ const Value t4698 = get(land_9428->v, NM(468), SITE(2953)); if (t4698.none()) goto L4696; get(t4698, NM(469), SITE(2954)); }); L4696: t4697; }); !t4702.none() ? t4702 : Value((truthy(({ const Value t4701 = ({ const Value t4699 = r_9496; ({ const Value t4700[] = {Value((truthy(get(R3_9495, NM(371), SITE(2956))) ? 0.6 : 0.35))}; invoke(t4699, NM(430), SITE(2957), t4700, uint32_t(1)); }); }); !truthy(t4701) ? t4701 : get(land_9428->v, NM(470), SITE(2958)); })) ? 0.0 : (truthy(get(R3_9495, NM(371), SITE(2955))) ? 130.0 : 120.0))); }) : (equal(get(out10_9501, NM(413), SITE(2965)), TX(52)) ? ({ const Value t4706 = ({ Value t4704; t4704 = ({ const Value t4705 = get(land_9428->v, NM(468), SITE(2959)); if (t4705.none()) goto L4703; get(t4705, NM(99), SITE(2960)); }); L4703: t4704; }); !t4706.none() ? t4706 : Value(50.0); }) : ({ const Value t4711 = get(R3_9495, NM(468), SITE(2961)); !t4711.none() ? t4711 : (equal(get(out10_9501, NM(413), SITE(2964)), TX(175)) ? Value(80.0) : ({ const Value t4710 = ({ Value t4708; t4708 = ({ const Value t4709 = get(land_9428->v, NM(468), SITE(2962)); if (t4709.none()) goto L4707; get(t4709, NM(471), SITE(2963)); }); L4707: t4708; }); !t4710.none() ? t4710 : Value(100.0); })); })));
Value zones_9549 = listed({listed({Value(0.0), base10_9548})});
for (Walk t4712(arcs_9526); t4712.next();) { Value o_9759 = t4712.now();
if (truthy(({ const bool t4713 = less(get(o_9759, NM(435), SITE(2967)), Value(900.0), 0); !t4713 ? Value(t4713) : base10_9548; }))) {
{
double v_9760 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9759, NM(435), SITE(2968))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9760), base10_9548, 0)) {
(void)({ double t4715 = (num(get(o_9759, NM(7), SITE(2969))) - 120.0); f351(Value(t4715), ({ Value t4714 = get(o_9759, NM(7), SITE(2970)); add(t4714, get(o_9759, NM(58), SITE(2971))); }), Jmax(30.0, v_9760), zones_9549); });
}
}
}
}
for (Walk t4716(tunnels_9547); t4716.next();) { Value t_9761 = t4716.now();
(void)({ double t4718 = (num(get(t_9761, NM(7), SITE(2972))) - 250.0); Value t4719 = ({ Value t4717 = get(t_9761, NM(7), SITE(2973)); add(t4717, get(t_9761, NM(58), SITE(2974))); }); f351(Value(t4718), t4719, (equal(get(out10_9501, NM(413), SITE(2975)), TX(174)) ? 100.0 : 70.0), zones_9549); });
}
(void)({ const Value t4720 = get(out10_9501, NM(463), SITE(2976)); ({ const Value t4721[] = {Value(function(w352, "", 2, {out10_9501, L3_9498, zones_9549}, 2))}; invoke(t4720, NM(21), SITE(2977), t4721, uint32_t(1)); }); });
if (equal(get(out10_9501, NM(413), SITE(2978)), TX(52))) {
{
(void)f351(Value(0.0), Value(600.0), 70.0, zones_9549);
(void)f351(Value((num(L3_9498) - 600.0)), L3_9498, 70.0, zones_9549);
}
}
Value cuts2_9551 = ({ const Value t4722 = zones_9549; ({ const Value t4723[] = {Value(1.0)}; invoke(t4722, NM(211), SITE(2979), t4723, uint32_t(1)); }); }); Value marks5_9552 = ({ const Value t4731 = ({ const Value t4729 = ({ Arr* t4724 = array(1); spread(t4724, ({ const Value t4725[] = {({ Arr* t4726 = array(2); t4726->push(Value(0.0)); spread(t4726, ({ const Value t4727 = cuts2_9551; ({ const Value t4728[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4727, NM(472), SITE(2980), t4728, uint32_t(1)); }); })); Value{t4726}; })}; construct(global(NM(454), SITE(2981)), t4725, uint32_t(1)); })); Value{t4724}; }); ({ const Value t4730[] = {Value(function(w354, "", 2, {}, 2))}; invoke(t4729, NM(67), SITE(2982), t4730, uint32_t(1)); }); }); ({ const Value t4732[] = {Value(function(w355, "", 1, {L3_9498}, 2))}; invoke(t4731, NM(52), SITE(2983), t4732, uint32_t(1)); }); }); Value lim22_9553 = ({ const Value t4733 = marks5_9552; ({ const Value t4734[] = {Value(function(w356, "", 1, {base10_9548, cuts2_9551}, 2))}; invoke(t4733, NM(16), SITE(2984), t4734, uint32_t(1)); }); });
(void)({ const Value t4735 = Value(array()); set(out10_9501, NM(473), t4735, SITE(2985)); t4735; });
{ double i_9773 = 0.0;
for (; ({ double t4737 = i_9773; less(Value(t4737), lengthOf(marks5_9552, SITE(2986)), 0); }); (i_9773 = (i_9773 + 1.0))) {
{
Value l_9774 = ({ const Value t4738 = get(out10_9501, NM(473), SITE(2987)); ({ const Value t4739[] = {Value((-1.0))}; invoke(t4738, NM(53), SITE(2988), t4739, uint32_t(1)); }); });
if (truthy(({ const Value t4749 = l_9774; !truthy(t4749) ? t4749 : ({ const bool t4748 = ({ Value t4740 = get(l_9774, NM(167), SITE(2989)); equal(t4740, element(lim22_9553, i_9773)); }); t4748 ? Value(t4748) : ({ const Value t4747 = ({ const Value t4745 = ({ const bool t4742 = (({ Value t4741 = element(lim22_9553, i_9773); less(t4741, get(l_9774, NM(167), SITE(2990)), 1); }) || !truthy(element(lim22_9553, i_9773))); !t4742 ? Value(t4742) : get(l_9774, NM(167), SITE(2991)); }); !truthy(t4745) ? t4745 : Value((({ Value t4744 = ({ const Value t4743 = element(marks5_9552, (i_9773 + 1.0)); !t4743.none() ? t4743 : L3_9498; }); (num(t4744) - num(element(marks5_9552, i_9773))); }) < 400.0)); }); !truthy(t4747) ? t4747 : Value(({ double t4746 = (i_9773 + 1.0); less(Value(t4746), lengthOf(marks5_9552, SITE(2992)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4750 = get(out10_9501, NM(473), SITE(2993)); ({ const Value t4751[] = {made(SHAPE(57), {element(marks5_9552, i_9773), element(lim22_9553, i_9773)})}; invoke(t4750, NM(2), SITE(2994), t4751, uint32_t(1)); }); });
}
} }
(void)({ const Value t4752 = get(out10_9501, NM(473), SITE(2995)); ({ const Value t4753[] = {Value(function(w357, "", 2, {c2_9494, put6_9539, items_9536, Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2))}; invoke(t4752, NM(21), SITE(2996), t4753, uint32_t(1)); }); });
(void)({ const Value t4754 = items_9536; ({ const Value t4755[] = {Value(function(w358, "", 2, {}, 2))}; invoke(t4754, NM(67), SITE(2997), t4755, uint32_t(1)); }); });
return out10_9501;
}
Value w304(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9437 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9450 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f304(c[0], REG_9429, seed2_9426, NAMES13_9431, land_9428, N8_9444, journeys9_9436, JOURNEYS_9430, levels_9437, wished_9450, owners_9453)); }
// vary 19110
Value f311(Value x2_9575, Box* seed2_9426, Value id_9493) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9426->v, add(Value(51.0), id_9493), Value((num(x2_9575) / 6500.0))}; call(G.noise_227, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_225, undefined, t4773, uint32_t(3)); })}; call(G.mix3_223, undefined, t4772, uint32_t(3)); });
}
// even 19055
Value f379(Value q2_9860, Box* REG_9429) { 
return ({ const Value t5081 = f362(q2_9860, TX(52), REG_9429); truthy(t5081) ? t5081 : f362(q2_9860, TX(198), REG_9429); });
}
// function 19557
Value w427(const Call& c) { (void)c;     Value R3_9999 = c[0]; 
return ({ const Value t5288 = get(R3_9999, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9999, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// disc 19766
Value f457(Value R3_10163, Value col_10164, Value c2_10146, Value x_10149, Value r_10150) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10164; set(c2_10146, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10146; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10146; ({ const Value t5506[] = {x_10149, r_10150, R3_10163, Value(0.0), Value(G.TAU12_685)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10146; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// lit6 24584
Value f516(double a3_10664, Value col_10665, Value fire4_10646, Value line8_10647, Value c2_10625, Value css12_10626, Value K_10615, double g_10632) { if (missing(col_10665)) col_10665 = fire4_10646; 
double y02_10666 = f512(add(line8_10647, Value(420.0)), K_10615, g_10632); double y12_10667 = Jmax((y02_10666 + 3.0), f512(Value((num(line8_10647) - 420.0)), K_10615, g_10632)); Value q2_10668 = ({ const Value t6936 = c2_10625; ({ const Value t6937[] = {Value(0.0), Value(y02_10666), Value(0.0), Value(y12_10667)}; invoke(t6936, NM(265), SITE(4737), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = q2_10668; ({ const Value t6939[] = {Value(0.0), ({ const Value t6940[] = {col_10665, Value(a3_10664)}; call(css12_10626, undefined, t6940, uint32_t(2)); })}; invoke(t6938, NM(43), SITE(4738), t6939, uint32_t(2)); }); });
(void)({ const Value t6941 = q2_10668; ({ const Value t6942[] = {Value(1.0), ({ const Value t6943[] = {col_10665, Value(0.0)}; call(css12_10626, undefined, t6943, uint32_t(2)); })}; invoke(t6941, NM(43), SITE(4739), t6942, uint32_t(2)); }); });
return q2_10668;
}
// bucket 25713
Value w582(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7881[] = {listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.11)), Value((num(y_10992) - 0.38))}), listed({Value((num(x_10991) - 0.09)), Value((num(y_10992) - 0.38))})}), ({ const Value t7882[] = {({ const Value t7883 = get(o_10989, NM(149), SITE(5336)); truthy(t7883) ? t7883 : TX(365); })}; call(tint4_10983, undefined, t7882, uint32_t(1)); })}; call(area5_10986, undefined, t7881, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))})}), 0.012, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// ext 25717
Value w583(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ double t7884 = (num(x_10991) - 0.07); f555(Value(t7884), Value((num(y_10992) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10986); });
(void)({ double t7885 = (num(x_10991) - 0.03); f555(Value(t7885), Value((num(y_10992) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10986); });
(void)f556(listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.08))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.04))})}), 0.03, TX(367), line8_10984, c2_10980, w_10981);
return undefined;
}
// hump2 26707
Value f677(Value q2_11078, Box* c2_11072) { 
if ((!truthy(get(q2_11078, NM(62), SITE(5907))) && !truthy(get(q2_11078, NM(798), SITE(5908))))) {
return undefined;
}
(void)({ const Value t9122 = c2_11072->v; invoke(t9122, NM(159), SITE(5909), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(62), SITE(5910)))) {
{
(void)({ const Value t9123 = c2_11072->v; ({ const Value t9124[] = {Value(0.16), Value(0.94)}; invoke(t9123, NM(166), SITE(5911), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = c2_11072->v; ({ const Value t9126[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9125, NM(212), SITE(5912), t9126, uint32_t(4)); }); });
(void)({ const Value t9127 = c2_11072->v; ({ const Value t9128[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9127, NM(212), SITE(5913), t9128, uint32_t(4)); }); });
(void)({ const Value t9129 = c2_11072->v; invoke(t9129, NM(164), SITE(5914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(798), SITE(5915)))) {
{
(void)({ const Value t9130 = c2_11072->v; ({ const Value t9131[] = {Value(0.4), Value(0.62)}; invoke(t9130, NM(166), SITE(5916), t9131, uint32_t(2)); }); });
(void)({ const Value t9132 = c2_11072->v; ({ const Value t9133[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9132, NM(212), SITE(5917), t9133, uint32_t(4)); }); });
(void)({ const Value t9134 = c2_11072->v; invoke(t9134, NM(164), SITE(5918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31752
Value w953(const Call& c) { (void)c;     Value a2_12980 = c[0]; 
return ({ const Value t14609 = a2_12980; ({ const Value t14610[] = {TX(908), Value(2.5)}; invoke(t14609, NM(922), SITE(9287), t14610, uint32_t(2)); }); });
}
// function 32394
Value w1060(const Call& c) { (void)c;     Value a2_13195 = c[0]; 
return ({ const Value t15998 = ({ 0.0; undefined; }); set(a2_13195, NM(57), t15998, SITE(10264)); t15998; });
}
// function 33647
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13531 = c[0]; 
Value b_13532 = ({ const Value t18707 = S37_13531; ({ const Value t18708[] = {TX(930), add(get(S37_13531, NM(7), SITE(12097)), Value(0.8)), get(S37_13531, NM(108), SITE(12098))}; invoke(t18707, NM(927), SITE(12099), t18708, uint32_t(3)); }); }); Value k_13533 = ({ const Value t18709 = S37_13531; ({ const Value t18710[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13531, NM(322), SITE(12100)), 0.0)) - 2.0)), Value((num(get(S37_13531, NM(108), SITE(12101))) - 0.05)), Value(2.0)})}; invoke(t18709, NM(921), SITE(12102), t18710, uint32_t(3)); }); }); Value l_13534 = ({ const Value t18711[] = {S37_13531, TX(684), Value(2.0), TX(9)}; call(G.group2_1112, undefined, t18711, uint32_t(4)); });
(void)({ const Value t18712 = S37_13531; ({ const Value t18713[] = {({ const Value t18714 = S37_13531; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = l_13534; ({ const Value t18717[] = {Value(function(w1212, "", 2, {S37_13531}, 2))}; invoke(t18716, NM(16), SITE(12103), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(270), SITE(12104), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })}; invoke(t18712, NM(317), SITE(12105), t18713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18718 = k_13533; ({ const Value t18719[] = {Value((num(get(S37_13531, NM(7), SITE(12106))) - 0.5)), get(S37_13531, NM(108), SITE(12107)), made(SHAPE(181), {Value(1.2)})}; invoke(t18718, NM(918), SITE(12108), t18719, uint32_t(3)); }); })});
(void)({ const Value t18720 = S37_13531; ({ const Value t18721[] = {TX(986), Value((-10.0)), element(l_13534, 0.0)}; invoke(t18720, NM(902), SITE(12109), t18721, uint32_t(3)); }); });
(void)({ const Value t18722 = S37_13531; ({ const Value t18723[] = {({ const Value t18724 = element(l_13534, 0.0); ({ const Value t18725[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18724, NM(922), SITE(12110), t18725, uint32_t(3)); }); })}; invoke(t18722, NM(317), SITE(12111), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13531; ({ const Value t18727[] = {({ const Value t18728 = element(l_13534, 1.0); ({ const Value t18729[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18728, NM(924), SITE(12112), t18729, uint32_t(2)); }); })}; invoke(t18726, NM(317), SITE(12113), t18727, uint32_t(1)); }); });
(void)({ const Value t18730 = S37_13531; ({ const Value t18731[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18730, NM(902), SITE(12114), t18731, uint32_t(3)); }); });
(void)({ const Value t18732 = S37_13531; ({ const Value t18733[] = {TX(967), Value((-10.0)), b_13532, Value(0.6)}; invoke(t18732, NM(902), SITE(12115), t18733, uint32_t(4)); }); });
(void)({ const double t18734 = 1.0; set(b_13532, NM(945), Value(t18734), SITE(12116)); t18734; });
(void)({ const double t18735 = 1.0; set(k_13533, NM(761), Value(t18735), SITE(12117)); t18735; });
(void)(co_await Each{({ const Value t18736 = S37_13531; ({ const Value t18737[] = {({ const Value t18738 = S37_13531; ({ const Value t18739[] = {Value(9.0), Value(15.0)}; invoke(t18738, NM(115), SITE(12118), t18739, uint32_t(2)); }); })}; invoke(t18736, NM(856), SITE(12119), t18737, uint32_t(1)); }); })});
(void)({ const double t18740 = 0.0; set(k_13533, NM(761), Value(t18740), SITE(12120)); t18740; });
(void)(co_await Each{({ const Value t18741 = S37_13531; ({ const Value t18742[] = {Value(function(w1213, "", 0, {S37_13531}, 2)), Value(5.0)}; invoke(t18741, NM(935), SITE(12121), t18742, uint32_t(2)); }); })});
(void)({ const Value t18743 = S37_13531; ({ const Value t18744[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18743, NM(902), SITE(12122), t18744, uint32_t(3)); }); });
(void)({ const Value t18745 = S37_13531; ({ const Value t18746[] = {({ const Value t18747 = element(l_13534, 0.0); ({ const Value t18748[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18747, NM(924), SITE(12123), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(317), SITE(12124), t18746, uint32_t(1)); }); });
(void)({ const double t18749 = (-1.0); set(k_13533, NM(114), Value(t18749), SITE(12125)); t18749; });
(void)(co_await Each{({ const Value t18750 = k_13533; ({ const Value t18751[] = {Value((num(element(get(S37_13531, NM(322), SITE(12126)), 0.0)) - 3.0)), get(S37_13531, NM(108), SITE(12127)), made(SHAPE(181), {Value(3.0)})}; invoke(t18750, NM(918), SITE(12128), t18751, uint32_t(3)); }); })});
(void)({ const bool t18752 = true; set(k_13533, NM(928), Value(t18752), SITE(12129)); t18752; });
Value m3_13535 = ({ const Value t18753 = S37_13531; ({ const Value t18754[] = {TX(907), TX(9)}; invoke(t18753, NM(920), SITE(12130), t18754, uint32_t(2)); }); });
(void)({ const Value t18755 = TX(626); set(m3_13535, NM(57), t18755, SITE(12131)); t18755; });
(void)(co_await Each{({ const Value t18756 = m3_13535; ({ const Value t18757[] = {add(get(S37_13531, NM(7), SITE(12132)), Value(1.5)), get(S37_13531, NM(108), SITE(12133))}; invoke(t18756, NM(918), SITE(12134), t18757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18758 = m3_13535; ({ const Value t18759[] = {TX(926), Value(2.0)}; invoke(t18758, NM(922), SITE(12135), t18759, uint32_t(2)); }); })});
(void)({ const double t18760 = 0.0; set(b_13532, NM(945), Value(t18760), SITE(12136)); t18760; });
(void)(co_await Each{({ const Value t18761 = m3_13535; ({ const Value t18762[] = {TX(627), Value(5.0)}; invoke(t18761, NM(922), SITE(12137), t18762, uint32_t(2)); }); })});
(void)({ const bool t18763 = true; set(b_13532, NM(928), Value(t18763), SITE(12138)); t18763; });
(void)(co_await Each{({ const Value t18764 = m3_13535; ({ const Value t18765[] = {Value(1.0)}; invoke(t18764, NM(924), SITE(12139), t18765, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33767
Value w1227(const Call& c) { (void)c;     Value a2_13566 = c[0]; 
return get(a2_13566, NM(928), SITE(12275));
}
// function 34133
Value w1269(const Call& c) { (void)c;     Value a2_13678 = c[0]; Value i_13679 = c[1]; 
return Value(({ const double t19615 = (truthy(i_13679) ? (-1.0) : 1.0); set(a2_13678, NM(114), Value(t19615), SITE(12674)); t19615; }));
}
// function 34135
Value w1270(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value a2_13681 = c[0]; Value k_13682 = c[1]; 
return ({ const Value t19616 = a2_13681; ({ const Value t19617[] = {({ const Value t19618 = S37_13672; ({ const Value t19619[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19618, NM(919), SITE(12675), t19619, uint32_t(4)); }); }), ({ const Value t19620 = S37_13672; ({ const Value t19621[] = {Value(3.0), Value(6.0)}; invoke(t19620, NM(115), SITE(12676), t19621, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13682) ? ({ 0.0; undefined; }) : ({ const Value t19622 = S37_13672; ({ const Value t19623[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19622, NM(919), SITE(12677), t19623, uint32_t(2)); }); }))})}; invoke(t19616, NM(922), SITE(12678), t19617, uint32_t(3)); }); });
}
// function 34137
Value w1271(const Call& c) { (void)c;     Value a2_13683 = c[0]; 
return ({ const Value t19624 = a2_13683; ({ const Value t19625[] = {Value((-1.0))}; invoke(t19624, NM(924), SITE(12679), t19625, uint32_t(1)); }); });
}
// function 34912
Value w1361(const Call& c) { (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13956 = c[0]; 
(void)({ const bool t21394 = true; set(q2_13956, NM(928), Value(t21394), SITE(13810)); t21394; });
(void)({ const Value t21395 = S37_13949; ({ const Value t21396[] = {TX(89), get(q2_13956, NM(7), SITE(13811)), get(q2_13956, NM(108), SITE(13812)), Value(90.0), made(SHAPE(269), {get(q2_13956, NM(177), SITE(13813)), get(q2_13956, NM(149), SITE(13814))})}; invoke(t21395, NM(933), SITE(13815), t21396, uint32_t(5)); }); });
return undefined;
}
// B12 36379
Value f1392(Value id_14097, double r_14098, Value o_14099, Value f3_14100, Value P14_14084, Value MO_14085) { 
return ({ const Value t22212[] = {id_14097, Value(r_14098), ({ Obj* t22213 = object(4); t22213->put(NM(900), MO_14085); t22213->put(NM(325), Value(1.0)); t22213->put(NM(488), Value(true)); copyInto(t22213, o_14099); Value{t22213}; }), f3_14100}; call(P14_14084, undefined, t22212, uint32_t(4)); });
}
// bodies2 36881
Value f1474(Value L3_14319) { 
if (truthy(({ const bool t23259 = ({ Value t23258 = get(L3_14319, NM(975), SITE(15039)); equal(t23258, get(L3_14319, NM(122), SITE(15040))); }); !t23259 ? Value(t23259) : get(L3_14319, NM(976), SITE(15041)); }))) {
return get(L3_14319, NM(976), SITE(15042));
}
(void)({ const Value t23260 = get(L3_14319, NM(122), SITE(15043)); set(L3_14319, NM(975), t23260, SITE(15044)); t23260; });
Value l_14320 = Value(array());
for (Walk t23261(({ const Value t23262 = L3_14319; invoke(t23262, NM(270), SITE(15045), nullptr, uint32_t(0)); })); t23261.next();) { Value a2_14321 = t23261.now();
{
if (truthy(({ const Value t23266 = ({ const Value t23265 = ({ const Value t23264 = ({ const Value t23263 = get(a2_14321, NM(928), SITE(15046)); truthy(t23263) ? t23263 : get(a2_14321, NM(952), SITE(15047)); }); truthy(t23264) ? t23264 : get(a2_14321, NM(431), SITE(15048)); }); truthy(t23265) ? t23265 : Value(less(get(a2_14321, NM(635), SITE(15049)), Value(0.3), 1)); }); truthy(t23266) ? t23266 : get(a2_14321, NM(977), SITE(15050)); }))) {
continue;
}
Value f3_14322 = f1462(a2_14321);
if (truthy(f3_14322)) {
(void)({ const Value t23267 = l_14320; ({ const Value t23268[] = {made(SHAPE(276), {a2_14321, element(f3_14322, 0.0), element(f3_14322, 1.0)})}; invoke(t23267, NM(2), SITE(15051), t23268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23272 = get(L3_14319, NM(846), SITE(15052)); !truthy(t23272) ? t23272 : Value(equal(({ Value t23270; t23270 = ({ const Value t23271 = get(L3_14319, NM(929), SITE(15053)); if (t23271.none()) goto L23269; get(t23271, NM(56), SITE(15054)); }); L23269: t23270; }), TX(40))); }))) {
(void)({ const Value t23273 = l_14320; ({ const Value t23274[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23275 = get(get(L3_14319, NM(846), SITE(15055)), NM(7), SITE(15056)); (num(t23275) - (num(get(get(L3_14319, NM(846), SITE(15057)), NM(58), SITE(15058))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23273, NM(2), SITE(15059), t23274, uint32_t(1)); }); });
}
return ({ const Value t23276 = l_14320; set(L3_14319, NM(976), t23276, SITE(15060)); t23276; });
}
// function 41032
Value w1543(const Call& c) { (void)c;     Value a2_14895 = c[0]; Value b_14896 = c[1]; 
return (({ double t24699 = ({ Value t24697 = element(b_14896, 1.0); (num(t24697) - num(element(b_14896, 0.0))); }); (t24699 > ({ Value t24698 = element(a2_14895, 1.0); (num(t24698) - num(element(a2_14895, 0.0))); })); }) ? b_14896 : a2_14895);
}
// tip 41759
Value f1563(Value c2_15104, Value q2_15105, Value A3_15106, Value tone3_15107, bool fine_15108) { Globals& G = *now_; 
Value g_15109 = ({ const Value t25027 = c2_15104; ({ const Value t25028[] = {({ Value t25030 = get(q2_15105, NM(1050), SITE(16391)); add(t25030, Value(({ Value t25029 = get(q2_15105, NM(1052), SITE(16392)); (num(t25029) * num(get(q2_15105, NM(624), SITE(16393)))); }))); }), ({ Value t25032 = get(q2_15105, NM(1051), SITE(16394)); add(t25032, Value(({ Value t25031 = get(q2_15105, NM(1053), SITE(16395)); (num(t25031) * num(get(q2_15105, NM(624), SITE(16396)))); }))); }), ({ Value t25034 = get(q2_15105, NM(1050), SITE(16397)); add(t25034, Value(({ Value t25033 = get(q2_15105, NM(1052), SITE(16398)); (num(t25033) * num(get(q2_15105, NM(1054), SITE(16399)))); }))); }), ({ Value t25036 = get(q2_15105, NM(1051), SITE(16400)); add(t25036, Value(({ Value t25035 = get(q2_15105, NM(1053), SITE(16401)); (num(t25035) * num(get(q2_15105, NM(1054), SITE(16402)))); }))); })}; invoke(t25027, NM(265), SITE(16403), t25028, uint32_t(4)); }); }); double w_15110 = ({ Value t25037 = get(q2_15105, NM(223), SITE(16404)); (num(t25037) - num(get(q2_15105, NM(222), SITE(16405)))); });
(void)({ const Value t25038 = c2_15104; invoke(t25038, NM(31), SITE(16406), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = A3_15106; set(c2_15104, NM(45), t25039, SITE(16407)); t25039; });
(void)({ const Value t25041 = ({ const Value t25040[] = {g_15109, get(G.METAL_1283, NM(1055), SITE(16408)), tone3_15107}; call(G.round4_1284, undefined, t25040, uint32_t(3)); }); set(c2_15104, NM(25), t25041, SITE(16409)); t25041; });
(void)({ const Value t25042 = c2_15104; ({ const Value t25043[] = {get(q2_15105, NM(221), SITE(16410))}; invoke(t25042, NM(161), SITE(16411), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = c2_15104; ({ const Value t25045[] = {get(q2_15105, NM(221), SITE(16412))}; invoke(t25044, NM(290), SITE(16413), t25045, uint32_t(1)); }); });
Value s2_15111 = ({ const Value t25046 = c2_15104; ({ const Value t25047[] = {get(q2_15105, NM(222), SITE(16414)), Value(0.0), get(q2_15105, NM(223), SITE(16415)), Value(0.0)}; invoke(t25046, NM(265), SITE(16416), t25047, uint32_t(4)); }); });
(void)({ const Value t25048 = s2_15111; ({ const Value t25049[] = {Value(0.0), TX(1375)}; invoke(t25048, NM(43), SITE(16417), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15111; ({ const Value t25051[] = {Value(0.45), TX(1376)}; invoke(t25050, NM(43), SITE(16418), t25051, uint32_t(2)); }); });
(void)({ const Value t25052 = s2_15111; ({ const Value t25053[] = {Value(1.0), TX(1377)}; invoke(t25052, NM(43), SITE(16419), t25053, uint32_t(2)); }); });
(void)({ const Value t25054 = s2_15111; set(c2_15104, NM(25), t25054, SITE(16420)); t25054; });
(void)({ const Value t25055 = c2_15104; ({ const Value t25056[] = {Value((num(get(q2_15105, NM(222), SITE(16421))) - 1.0)), Value((num(get(q2_15105, NM(1051), SITE(16422))) - 20.0)), Value((w_15110 + 2.0)), Value(40.0)}; invoke(t25055, NM(44), SITE(16423), t25056, uint32_t(4)); }); });
if (fine_15108) {
{
double h4_15112 = ({ Value t25057 = get(q2_15105, NM(624), SITE(16424)); (num(t25057) - num(get(q2_15105, NM(1054), SITE(16425)))); }); double e_15113 = Jmin(1.5, (w_15110 * 0.16)); Value y_15114 = ({ Value t25061 = get(q2_15105, NM(1051), SITE(16426)); add(t25061, Value(({ double t25060 = ({ Value t25058 = get(q2_15105, NM(222), SITE(16427)); (num(t25058) - num(get(q2_15105, NM(1050), SITE(16428)))); }); (t25060 * ({ double t25059 = (-num(get(q2_15105, NM(1052), SITE(16429)))); (t25059 / num(get(q2_15105, NM(1053), SITE(16430)))); })); }))); });
(void)({ const Value t25063 = ({ const Value t25062[] = {TX(1378)}; call(tone3_15107, undefined, t25062, uint32_t(1)); }); set(c2_15104, NM(25), t25063, SITE(16431)); t25063; });
(void)({ const Value t25064 = c2_15104; invoke(t25064, NM(159), SITE(16432), nullptr, uint32_t(0)); });
(void)({ const Value t25065 = c2_15104; ({ const Value t25066[] = {add(get(q2_15105, NM(222), SITE(16433)), Value((e_15113 * 0.45))), y_15114, Value((e_15113 * 0.62)), Value((h4_15112 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25065, NM(160), SITE(16434), t25066, uint32_t(7)); }); });
(void)({ const Value t25067 = c2_15104; invoke(t25067, NM(161), SITE(16435), nullptr, uint32_t(0)); });
(void)({ const Value t25068 = TX(1379); set(c2_15104, NM(25), t25068, SITE(16436)); t25068; });
(void)({ const Value t25069 = c2_15104; ({ const Value t25070[] = {add(get(q2_15105, NM(222), SITE(16437)), Value((e_15113 * 1.35))), Value((num(y_15114) - h4_15112)), Value(0.35), Value((2.0 * h4_15112))}; invoke(t25069, NM(44), SITE(16438), t25070, uint32_t(4)); }); });
}
}
(void)({ const Value t25071 = c2_15104; invoke(t25071, NM(38), SITE(16439), nullptr, uint32_t(0)); });
return undefined;
}
// plate 41783
Value f1564(Value c2_15115, Value q2_15116, Value A3_15117, Value tone3_15118) { 
const Value t25072 = listOf(get(q2_15116, NM(8), SITE(16440))); Value y02_15119 = element(t25072, 0.0); Value y12_15120 = element(t25072, 1.0); Value g_15121 = ({ const Value t25073 = c2_15115; ({ const Value t25074[] = {Value(0.0), y12_15120, Value(0.0), y02_15119}; invoke(t25073, NM(265), SITE(16441), t25074, uint32_t(4)); }); });
for (Walk t25075(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25075.next();) { const Value t25076 = listOf(t25075.now()); Value t_15122 = element(t25076, 0.0); Value n3_15123 = element(t25076, 1.0);
(void)({ const Value t25077 = g_15121; ({ const Value t25078[] = {t_15122, ({ const Value t25079[] = {n3_15123}; call(tone3_15118, undefined, t25079, uint32_t(1)); })}; invoke(t25077, NM(43), SITE(16442), t25078, uint32_t(2)); }); });
}
(void)({ const Value t25080 = A3_15117; set(c2_15115, NM(45), t25080, SITE(16443)); t25080; });
(void)({ const Value t25081 = g_15121; set(c2_15115, NM(25), t25081, SITE(16444)); t25081; });
(void)({ const Value t25082 = c2_15115; ({ const Value t25083[] = {get(q2_15116, NM(221), SITE(16445))}; invoke(t25082, NM(161), SITE(16446), t25083, uint32_t(1)); }); });
return undefined;
}
// function 44574
Value w1607(const Call& c) { (void)c;     Value t_15468 = c[0]; 
return ({ const Value t25715 = t_15468; invoke(t25715, NM(1056), SITE(16834), nullptr, uint32_t(0)); });
}
// shape4 47343
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_16233 = c[0]; Value w_16234 = c[1]; Value h4_16235 = c[2]; Value seed2_16236 = c[3]; Value t27871 = c[4]; if (t27871.undef()) t27871 = Value(0.0); Value ph_16237 = t27871; Value t27872 = c[5]; if (t27872.undef()) t27872 = Value(object()); Value p_16238 = t27872; Value t27873 = c[6]; if (t27873.undef()) t27873 = ({ const Value t27874[] = {Value(((num(w_16234) * num(h4_16235)) * 4.0))}; construct(global(NM(1137), SITE(18302)), t27874, uint32_t(1)); }); Value out10_16239 = t27873; 
(void)(co_await Each{call(G.tiles_6125, undefined, nullptr, uint32_t(0))});
double W8_16240 = (num(w_16234) / num(h4_16235)); Value z_16241 = ({ const Value t27875[] = {Value((num(w_16234) * num(h4_16235)))}; construct(global(NM(510), SITE(18303)), t27875, uint32_t(1)); }); Value flat10_16242 = (truthy(element(G.BILL_1389, kind3_16233)) ? ({ const Value t27876[] = {Value((num(w_16234) * num(h4_16235)))}; construct(global(NM(510), SITE(18304)), t27876, uint32_t(1)); }) : null); Value plane2_16243 = element(G.PLANE_1391, kind3_16233);
Value f3_16244 = undefined;
(void)(G.F__1383 = Value(1.0));
if (truthy(element(G.BILL_1389, kind3_16233))) {
{
const Value t27881 = listOf(({ const Value t27877 = G.BILL_1389; const Value t27878 = element(t27877, kind3_16233); ({ const Value t27879[] = {Value(W8_16240), seed2_16236, ({ const Value t27880[] = {seed2_16236, Value(30.0)}; call(G.dice3_1384, undefined, t27880, uint32_t(2)); }), p_16238}; call(t27878, t27877, t27879, uint32_t(4)); }); })); Value l_16246 = element(t27881, 0.0); Value how_16247 = element(t27881, 1.0); Value look7_16248 = element(t27881, 2.0); Value skin__16249 = ({ const Value t27882[] = {(co_await Each{({ const Value t27883[] = {w_16234, h4_16235, seed2_16236, ph_16237, l_16246, how_16247}; call(G.billow_6127, undefined, t27883, uint32_t(6)); })}), seed2_16236, ph_16237, look7_16248}; call(G.skin_1386, undefined, t27882, uint32_t(4)); }); Value q2_16250 = (equal(kind3_16233, TX(1592)) ? ({ const Value t27884[] = {skin__16249, Value(W8_16240), seed2_16236, ph_16237, p_16238, look7_16248}; call(G.anvil_6130, undefined, t27884, uint32_t(6)); }) : skin__16249); double e_16251 = (equal(kind3_16233, TX(1592)) ? 0.03 : (0.05 * Jmin(1.0, W8_16240)));
(void)(f3_16244 = Value(function(w1710, "f3", 3, {q2_16250, Value(W8_16240), Value(e_16251)}, 2)));
}
} else {
if (truthy(plane2_16243)) {
{
Value q2_16255 = ({ const Value t27885[] = {seed2_16236, ph_16237, ({ const Value t27886[] = {seed2_16236, Value(23.0)}; call(G.dice3_1384, undefined, t27886, uint32_t(2)); }), p_16238}; call(plane2_16243, undefined, t27885, uint32_t(4)); }); const Value t27887 = p_16238; needObject(t27887); Value t27888 = get(t27887, NM(1138), SITE(18305)); if (t27888.undef()) t27888 = Value(0.05); Value t0_16256 = t27888; Value t27889 = get(t27887, NM(1139), SITE(18306)); if (t27889.undef()) t27889 = Value(0.8); Value t1_16257 = t27889; Value t27890 = get(t27887, NM(299), SITE(18307)); if (t27890.undef()) t27890 = Value(1.0); Value wide4_16258 = t27890; Value t27891 = get(t27887, NM(177), SITE(18308)); if (t27891.undef()) t27891 = Value(1.0); Value size2_16259 = t27891; Value t27892 = get(t27887, NM(503), SITE(18309)); if (t27892.undef()) t27892 = Value(0.22); Value ends4_16260 = t27892;
(void)(f3_16244 = Value(function(w1711, "f3", 2, {t0_16256, t1_16257, Value(W8_16240), size2_16259, q2_16255, wide4_16258, seed2_16236, ends4_16260, p_16238}, 2)));
}
} else {
{
Value q2_16269 = ({ const Value t27893 = G.KIND10_1390; const Value t27894 = element(t27893, kind3_16233); ({ const Value t27895[] = {Value(W8_16240), seed2_16236, ph_16237, p_16238}; call(t27894, t27893, t27895, uint32_t(4)); }); }); double e_16270 = (equal(kind3_16233, TX(1592)) ? 0.04 : (0.09 * Jmin(1.0, (W8_16240 / 2.0))));
(void)(f3_16244 = Value(function(w1712, "f3", 2, {q2_16269, Value(W8_16240), Value(e_16270), kind3_16233}, 2)));
}
}
}
{ double j_16273 = 0.0;
for (; less(Value(j_16273), h4_16235, 0); (j_16273 = (j_16273 + 1.0))) {
{
double y_16274 = (1.0 - ((j_16273 + 0.5) / num(h4_16235))); double o_16275 = (j_16273 * num(w_16234));
{ double i_16276 = 0.0;
for (; less(Value(i_16276), w_16234, 0); (i_16276 = (i_16276 + 1.0))) {
{
(void)({ const Value t27898[] = {Value(((i_16276 + 0.5) / num(h4_16235))), Value(y_16274), Value((o_16275 + i_16276))}; call(f3_16244, undefined, t27898, uint32_t(3)); });
double q2_16277 = ((o_16275 + i_16276) * 4.0); Value n3_16278 = ({ Value t27900 = G.GRAIN_228; element(t27900, double(i32(({ double t27899 = ((o_16275 + i_16276) * 7.0); (t27899 + (j_16273 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27902 = add(Value((num(({ const Value t27901[] = {G.A_1380}; call(G.clamp4_222, undefined, t27901, uint32_t(1)); })) * 254.9)), n3_16278); put(out10_16239, Value(q2_16277), t27902); t27902; });
(void)({ const Value t27907 = ({ double t27906 = (num(({ const Value t27903[] = {G.O_1382}; call(G.clamp4_222, undefined, t27903, uint32_t(1)); })) * 254.9); add(Value(t27906), ({ Value t27905 = G.GRAIN_228; element(t27905, double(i32((({ double t27904 = ((o_16275 + i_16276) * 7.0); (t27904 + (j_16273 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_16239, Value((q2_16277 + 3.0)), t27907); t27907; });
(void)({ double t27909 = (o_16275 + i_16276); ({ const Value t27908 = G.H2_1381; put(z_16241, Value(t27909), t27908); t27908; }); });
if (truthy(flat10_16242)) {
(void)({ double t27911 = (o_16275 + i_16276); ({ const Value t27910 = G.F__1383; put(flat10_16242, Value(t27911), t27910); t27910; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1389, kind3_16233)) ? Value((num(w_16234) * 0.6)) : w_16234)});
}
} }
double k_16245 = (num(h4_16235) * num(({ const Value t27912 = get(p_16238, NM(1140), SITE(18310)); !t27912.none() ? t27912 : Value(0.3); })));
{ double j_16279 = 0.0;
for (; less(Value(j_16279), h4_16235, 0); (j_16279 = (j_16279 + 1.0))) {
{
double o_16280 = (j_16279 * num(w_16234)); double a2_16281 = (truthy(j_16279) ? (-num(w_16234)) : 0.0); Value b_16282 = (({ double t27914 = j_16279; (t27914 < (num(h4_16235) - 1.0)); }) ? w_16234 : Value(0.0));
{ double i_16283 = 0.0;
for (; less(Value(i_16283), w_16234, 0); (i_16283 = (i_16283 + 1.0))) {
{
double q2_16284 = (o_16280 + i_16283); double K_16285 = (truthy(flat10_16242) ? (k_16245 * num(element(flat10_16242, q2_16284))) : k_16245); double dx_16286 = (({ Value t27917 = element(z_16241, (q2_16284 + (({ double t27916 = i_16283; (t27916 < (num(w_16234) - 1.0)); }) ? 1.0 : 0.0))); (num(t27917) - num(element(z_16241, (q2_16284 - (truthy(i_16283) ? 1.0 : 0.0))))); }) * K_16285); double dy_16287 = (({ Value t27918 = element(z_16241, (q2_16284 + a2_16281)); (num(t27918) - num(element(z_16241, add(Value(q2_16284), b_16282)))); }) * K_16285); double l_16288 = (1.0 / std::sqrt(((1.0 + (dx_16286 * dx_16286)) + (dy_16287 * dy_16287))));
(void)({ const double t27919 = (128.0 - ((dx_16286 * l_16288) * 127.0)); put(out10_16239, Value(((q2_16284 * 4.0) + 1.0)), Value(t27919)); t27919; });
(void)({ const double t27920 = (128.0 - ((dy_16287 * l_16288) * 127.0)); put(out10_16239, Value(((q2_16284 * 4.0) + 2.0)), Value(t27920)); t27920; });
}
} }
(void)(co_await Rest{Value((num(w_16234) * 0.25))});
}
} }
co_return out10_16239;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heaven 48240
Value f1725(Value K_16614) { Globals& G = *now_; 
const Value t28640 = K_16614; needObject(t28640); Value c2_16615 = get(t28640, NM(128), SITE(18621)); Value L3_16616 = get(t28640, NM(171), SITE(18622)); Value box10_16617 = get(t28640, NM(82), SITE(18623)); Value right_16618 = get(t28640, NM(300), SITE(18624)); Value w_16619 = get(t28640, NM(4), SITE(18625)); Value yh_16620 = get(t28640, NM(612), SITE(18626)); Value f3_16621 = get(t28640, NM(181), SITE(18627)); Value dz_16622 = get(t28640, NM(285), SITE(18628)); Value s2_16623 = get(t28640, NM(77), SITE(18629)); Value st4_16624 = get(t28640, NM(121), SITE(18630)); Value time_16625 = get(t28640, NM(123), SITE(18631)); Value here3_16626 = get(t28640, NM(120), SITE(18632)); Value world_16627 = get(t28640, NM(119), SITE(18633)); Value carX_16628 = get(t28640, NM(1187), SITE(18634)); Value H6_16629 = ({ const Value t28641[] = {world_16627}; call(G.heavenOf_1440, undefined, t28641, uint32_t(1)); });
(void)({ const Value t28643 = K_16614; Value t28642 = get(t28643, NM(322), SITE(18635)); if (t28642.none()) { t28642 = Value((num(({ const Value t28644 = world_16627; ({ const Value t28645[] = {s2_16623}; invoke(t28644, NM(411), SITE(18637), t28645, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28643, NM(322), t28642, SITE(18636)); } t28642; });
(void)({ const Value t28646 = H6_16629; ({ const Value t28647[] = {K_16614}; invoke(t28646, NM(1188), SITE(18638), t28647, uint32_t(1)); }); });
Value a2_16630 = get(get(H6_16629, NM(90), SITE(18639)), NM(95), SITE(18640)); Value cx_16631 = ({ Value t28648 = get(box10_16617, NM(7), SITE(18641)); add(t28648, Value((num(w_16619) / 2.0))); }); double sandy2_16632 = (1.0 - num(({ const Value t28649[] = {({ const Value t28650 = get(here3_16626, NM(189), SITE(18642)); truthy(t28650) ? t28650 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t28649, uint32_t(3)); }))); double clear2_16633 = ((1.0 - num(get(L3_16616, NM(1147), SITE(18643)))) * sandy2_16632); Value rain2_16634 = ({ const Value t28651 = get(here3_16626, NM(103), SITE(18644)); truthy(t28651) ? t28651 : Value(0.0); });
if ((clear2_16633 < 0.02)) {
{
(void)({ const Value t28652 = H6_16629; invoke(t28652, NM(1189), SITE(18645), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18646));
}
}
if (less(get(get(H6_16629, NM(90), SITE(18647)), NM(1184), SITE(18648)), Value(0.02), 1)) {
(void)f1738(K_16614, (num(get(get(H6_16629, NM(90), SITE(18649)), NM(1184), SITE(18650))) * clear2_16633));
}
Value stay_16635 = get(st4_16624, NM(914), SITE(18651)); Value S03_16636 = (truthy(stay_16635) ? get(stay_16635, NM(77), SITE(18652)) : s2_16623); Value da_16637 = (truthy(stay_16635) ? get(stay_16635, NM(1190), SITE(18653)) : Value(0.0)); Value STILL_16638 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16640 = (num(w_16619) * 0.3); double up6_16641 = (((num(yh_16620) - num(get(box10_16617, NM(8), SITE(18654)))) / num(f3_16621)) * 1.16); double tall2_16643 = ({ const double t28656 = (({ double t28655 = f1727(up6_16641); less(Value(t28655), ({ const Value t28654 = get(H6_16629, NM(1001), SITE(18656)); !t28654.none() ? t28654 : Value((-1.0)); }), 1); }) ? f1727(up6_16641) : ({ Value t28653 = get(H6_16629, NM(1001), SITE(18655)); Jmin(num(t28653), f1727((up6_16641 * 1.15))); })); set(H6_16629, NM(1001), Value(t28656), SITE(18657)); t28656; });
Box* drawn2_16644 = box(Value(0.0));
(void)({ const Value t28657 = Value(array()); set(H6_16629, NM(1191), t28657, SITE(18658)); t28657; });
Value calm2_16645 = Value(array());
Value near13_16647 = ({ const Value t28660 = ({ const Value t28658 = G.ROWS2_1427; ({ const Value t28659[] = {Value(function(w1729, "", 1, {a2_16630}, 2))}; invoke(t28658, NM(52), SITE(18659), t28659, uint32_t(1)); }); }); ({ const Value t28661[] = {Value((-1.0))}; invoke(t28660, NM(53), SITE(18660), t28661, uint32_t(1)); }); });
(void)({ const Value t28662 = Value(array()); set(H6_16629, NM(1125), t28662, SITE(18661)); t28662; });
(void)f1716(K_16614, (num(({ const Value t28663[] = {Value(({ double t28665 = (({ Value t28664 = get(a2_16630, NM(1145), SITE(18662)); Jmax(num(t28664), num(get(a2_16630, NM(568), SITE(18663)))); }) * 1.1); (t28665 + (0.35 * num(get(a2_16630, NM(1146), SITE(18664))))); }))}; call(G.clamp4_222, undefined, t28663, uint32_t(1)); })) * clear2_16633), rain2_16634);
Box* SPOT2_16649 = box(STILL_16638);

for (Walk t28666(G.ROWS2_1427); t28666.next();) { Value r_16723 = t28666.now();
{ double gen_16724 = 0.0;
for (; ({ double t28669 = gen_16724; (t28669 < (truthy(({ const Value t28668 = stay_16635; !truthy(t28668) ? t28668 : Value(!truthy(get(r_16723, NM(1166), SITE(18665)))); })) ? 2.0 : 1.0)); }); (gen_16724 = (gen_16724 + 1.0))) {
{
Value am_16725 = element(a2_16630, get(r_16723, NM(56), SITE(18666)));
if (!less(am_16725, Value(0.015), 1)) {
continue;
}
bool plane2_16726 = !!truthy(get(r_16723, NM(1166), SITE(18667))); Value N8_16727 = (SPOT2_16649->v = f1726(r_16723, gen_16724, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629));
if (truthy(({ const double t28671 = gen_16724; !truthy(t28671) ? Value(t28671) : Value((({ Value t28670 = get(N8_16727, NM(221), SITE(18668)); (num(t28670) * num(get(N8_16727, NM(168), SITE(18669)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16728 = (plane2_16726 ? Value((num(get(r_16723, NM(1166), SITE(18670))) / 0.3)) : get(N8_16727, NM(623), SITE(18671))); double m3_16729 = (num(f3_16621) / num(add(z_16728, dz_16622))); Value gap3_16730 = (plane2_16726 ? Value((({ Value t28672 = get(r_16723, NM(299), SITE(18672)); (num(t28672) * num(get(r_16723, NM(397), SITE(18673)))); }) * num(z_16728))) : get(r_16723, NM(303), SITE(18674))); double t1_16731 = (plane2_16726 ? ({ Value t28673 = element(get(r_16723, NM(122), SITE(18675)), 1.0); Jmax(num(t28673), (equal(get(r_16723, NM(56), SITE(18676)), TX(1604)) ? 0.0 : tall2_16643)); }) : 0.0); double wide4_16732 = (plane2_16726 ? ((num(get(r_16723, NM(299), SITE(18677))) * 2.0) * num(f3_16621)) : (num(element(get(r_16723, NM(4), SITE(18678)), 1.0)) * m3_16729)); double dr_16733 = ({ double t28682 = ({ double t28680 = ({ Value t28676 = ({ Value t28674 = get(H6_16629, NM(1192), SITE(18679)); element(t28674, get(r_16723, NM(1193), SITE(18680))); }); (num(t28676) * num(({ const Value t28675 = get(r_16723, NM(1194), SITE(18681)); truthy(t28675) ? t28675 : Value(1.0); }))); }); (t28680 + ({ double t28679 = (({ Value t28678 = get(st4_16624, NM(122), SITE(18682)); (num(t28678) * num((truthy(({ const Value t28677 = stay_16635; !truthy(t28677) ? t28677 : Value(!plane2_16726); })) ? Value((num(get(r_16723, NM(108), SITE(18683))) * 0.12)) : z_16728))); }) * 0.5); (t28679 * (truthy(get(r_16723, NM(1193), SITE(18684))) ? 1.0 : 0.8)); })); }); (t28682 + (num(gap3_16730) * num(({ const Value t28681[] = {get(H6_16629, NM(106), SITE(18685)), add(Value(3100.0), get(r_16723, NM(1186), SITE(18686)))}; call(G.hash_226, undefined, t28681, uint32_t(2)); })))); }); double more7_16734 = (1.0 + std::ceil(((((wide4_16732 * 0.5) + soon2_16640) / m3_16729) / num(gap3_16730))));
Value s1_16735 = add(S03_16636, (plane2_16726 ? Value((num(da_16637) * num(add(z_16728, dz_16622)))) : get(N8_16727, NM(112), SITE(18687)))); double i0_16736 = (std::floor((({ Value t28683 = add(s1_16735, Value(dr_16733)); (num(t28683) - ((num(carX_16628) - num(get(box10_16617, NM(7), SITE(18688)))) / m3_16729)); }) / num(gap3_16730))) - more7_16734); double i1_16737 = (std::ceil((num(({ Value t28684 = add(s1_16735, Value(dr_16733)); add(t28684, Value(((num(right_16618) - num(carX_16628)) / m3_16729))); })) / num(gap3_16730))) + more7_16734);
{ double i_16738 = i0_16736;
for (; (i_16738 <= i1_16737); (i_16738 = (i_16738 + 1.0))) {
{
double I2_16739 = ({ double t28686 = i_16738; (t28686 + (num(get(N8_16727, NM(115), SITE(18689))) * 7919.0)); }); bool heap5_16741 = (equal(get(r_16723, NM(56), SITE(18690)), TX(1603)) || equal(get(r_16723, NM(56), SITE(18691)), TX(1602))); double at14_16742 = ({ double t28689 = (i_16738 * num(gap3_16730)); (t28689 + (plane2_16726 ? 0.0 : ({ double t28688 = ((num(f1734(1.0, H6_16629, r_16723, I2_16739)) - 0.5) * num(gap3_16730)); (t28688 * num(({ const Value t28687 = get(r_16723, NM(1195), SITE(18692)); truthy(t28687) ? t28687 : Value((truthy(get(r_16723, NM(1196), SITE(18693))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16743 = (heap5_16741 ? ({ const Value t28690[] = {Value(0.35), Value(1.2), ({ const Value t28691[] = {({ const Value t28692[] = {get(H6_16629, NM(106), SITE(18694)), Value(3305.0), Value(((at14_16742 / 10500.0) + (num(z_16728) / 6100.0)))}; call(G.noise_227, undefined, t28692, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t28691, uint32_t(3)); })}; call(G.mix3_223, undefined, t28690, uint32_t(3)); }) : Value(1.0)); double die2_16744 = ({ Value t28694 = f1734(0.0, H6_16629, r_16723, I2_16739); (num(t28694) / (num(({ const Value t28693 = get(r_16723, NM(60), SITE(18695)); truthy(t28693) ? t28693 : Value(1.0); })) * num(thick_16743))); });
if ((die2_16744 > 1.0)) {
continue;
}
Value X_16745 = add(carX_16628, Value((((at14_16742 - dr_16733) - num(s1_16735)) * m3_16729))); double come_16746 = ({ Value t28698 = (plane2_16726 ? ({ const Value t28695[] = {am_16725, Value((die2_16744 * 0.28)), Value(((die2_16744 * 0.28) + 0.42))}; call(G.ease_225, undefined, t28695, uint32_t(3)); }) : ({ const Value t28696[] = {Value((((num(am_16725) * 1.12) - die2_16744) / 0.16))}; call(G.clamp4_222, undefined, t28696, uint32_t(1)); })); (num(t28698) * (equal(get(r_16723, NM(56), SITE(18698)), TX(1592)) ? f1730(r_16723, X_16745, f1734(2.0, H6_16629, r_16723, I2_16739), near13_16647, f3_16621, dz_16622, H6_16629, st4_16624, stay_16635, S03_16636, carX_16628, a2_16630, STILL_16638, da_16637) : (truthy(({ const bool t28697 = heap5_16741; t28697 ? Value(t28697) : get(r_16723, NM(1196), SITE(18697)); })) ? f1728(X_16745, z_16728, get(r_16723, NM(56), SITE(18696)), calm2_16645, stay_16635) : 1.0))); });
if ((come_16746 <= 0.0)) {
continue;
}
double id_16747 = ((num(get(r_16723, NM(1186), SITE(18699))) * 1000000.0) + Jmod((Jmod(I2_16739, 100000.0) + 100000.0), 100000.0)); double seed2_16748 = double(i32((num(({ const Value t28699[] = {get(H6_16629, NM(106), SITE(18700)), add(Value(3190.0), get(r_16723, NM(1186), SITE(18701))), Value(I2_16739)}; call(G.hash_226, undefined, t28699, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16726) {
{
(void)({ Value t28702 = get(r_16723, NM(56), SITE(18702)); Value t28703 = get(r_16723, NM(1197), SITE(18703)); f1732(r_16723, t28702, id_16747, seed2_16748, z_16728, m3_16729, X_16745, Value(0.0), Value(0.0), Value(0.0), come_16746, t28703, ({ Obj* t28700 = object(6); t28700->put(NM(1138), element(get(r_16723, NM(122), SITE(18704)), 0.0)); t28700->put(NM(1139), Value(t1_16731)); t28700->put(NM(299), get(r_16723, NM(299), SITE(18705))); t28700->put(NM(177), ({ const Value t28701 = get(r_16723, NM(177), SITE(18706)); truthy(t28701) ? t28701 : Value(1.0); })); t28700->put(NM(503), Value(0.2)); copyInto(t28700, get(r_16723, NM(221), SITE(18707))); Value{t28700}; }), Value(wide4_16732), Value(t1_16731), f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
Value u_16749 = f1734(2.0, H6_16629, r_16723, I2_16739); Value ww_16750 = ((heap5_16741 || equal(get(r_16723, NM(56), SITE(18713)), TX(1598))) ? Value(({ Value t28705 = element(get(r_16723, NM(4), SITE(18708)), 0.0); (num(t28705) / (1.0 - (num(u_16749) * (1.0 - ({ Value t28704 = element(get(r_16723, NM(4), SITE(18709)), 0.0); (num(t28704) / num(element(get(r_16723, NM(4), SITE(18710)), 1.0))); }))))); })) : ({ const Value t28706[] = {element(get(r_16723, NM(4), SITE(18711)), 0.0), element(get(r_16723, NM(4), SITE(18712)), 1.0), Value(Jpow(num(u_16749), 1.5))}; call(G.mix3_223, undefined, t28706, uint32_t(3)); })); double hh_16751 = ({ Value t28709 = get(r_16723, NM(182), SITE(18714)); (num(t28709) * num((heap5_16741 ? ({ const Value t28707[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28707, uint32_t(3)); }) : (equal(get(r_16723, NM(56), SITE(18715)), TX(1598)) ? ({ const Value t28708[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28708, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16752 = ({ const Value t28710[] = {element(get(r_16723, NM(1198), SITE(18716)), 0.0), element(get(r_16723, NM(1198), SITE(18717)), 1.0), f1734(4.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28710, uint32_t(3)); });
if (!truthy(get(r_16723, NM(1196), SITE(18718)))) {
{
(void)({ Value t28711 = get(r_16723, NM(56), SITE(18719)); double t28712 = (truthy(get(r_16723, NM(1001), SITE(18721))) ? (num(get(r_16723, NM(1001), SITE(18720))) / num(ww_16750)) : hh_16751); Value t28713 = get(r_16723, NM(1197), SITE(18722)); f1732(r_16723, t28711, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(t28712), alt_16752, come_16746, t28713, ((equal(get(r_16723, NM(56), SITE(18723)), TX(1603)) && less(element(get(r_16723, NM(4), SITE(18724)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
bool cb_16753 = equal(get(r_16723, NM(56), SITE(18725)), TX(1592)); double half5_16754 = ((num(ww_16750) * m3_16729) * (cb_16753 ? 0.62 : 0.9));
if ((({ Value t28714 = add(X_16745, Value((half5_16754 * 4.0))); less(t28714, Value((num(get(box10_16617, NM(7), SITE(18726))) - soon2_16640)), 0); }) || ({ double t28715 = (num(X_16745) - (half5_16754 * 4.0)); less(Value(t28715), add(right_16618, Value(soon2_16640)), 1); }))) {
continue;
}
Value l_16755 = f1722(get(H6_16629, NM(106), SITE(18727)), r_16723, I2_16739, ww_16750);
Value old3_16757 = f1734(6.0, H6_16629, r_16723, I2_16739); double hour_16758 = Jmod((Jmod(num(get(st4_16624, NM(122), SITE(18728))), 24.0) + 24.0), 24.0); Value age2_16759 = (cb_16753 ? ({ const Value t28716[] = {({ Value t28722 = ({ const Value t28717[] = {Value(0.05), Value(1.15), ({ const Value t28718[] = {old3_16757, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28719[] = {Value(hour_16758), Value(13.0), Value(17.0)}; call(G.ease_225, undefined, t28719, uint32_t(3)); })))))}; call(G.ease_225, undefined, t28718, uint32_t(3)); })}; call(G.mix3_223, undefined, t28717, uint32_t(3)); }); add(t28722, Value((0.85 * num(({ const Value t28720[] = {old3_16757, Value((0.97 - (0.3 * num(({ const Value t28721[] = {Value(hour_16758), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t28721, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_225, undefined, t28720, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t28716, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28723 = l_16755; ({ const Value t28724[] = {Value(function(w1736, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28723, NM(21), SITE(18729), t28724, uint32_t(1)); }); });
(void)({ Value t28725 = get(r_16723, NM(56), SITE(18730)); Value t28726 = get(r_16723, NM(1197), SITE(18731)); f1732(r_16723, t28725, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(hh_16751), alt_16752, come_16746, t28726, (cb_16753 ? made(SHAPE(319), {Value(1.0), age2_16759}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
(void)({ const Value t28727 = l_16755; ({ const Value t28728[] = {Value(function(w1737, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28727, NM(21), SITE(18732), t28728, uint32_t(1)); }); });
(void)({ const Value t28729 = calm2_16645; ({ const Value t28730[] = {listed({add(X_16745, Value((cb_16753 ? ((num(ww_16750) * m3_16729) * 0.1) : 0.0))), Value((half5_16754 * (cb_16753 ? 1.25 : 1.5))), z_16728, Value((come_16746 * (cb_16753 ? 1.0 : 0.55)))})}; invoke(t28729, NM(2), SITE(18733), t28730, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28731 = 1.0; set(c2_16615, NM(45), Value(t28731), SITE(18734)); t28731; });
(void)({ const Value t28732 = drawn2_16644->v; set(H6_16629, NM(1199), t28732, SITE(18735)); t28732; });
(void)({ const Value t28733 = H6_16629; invoke(t28733, NM(1189), SITE(18736), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18737));
}
// halo 48383
Value f1738(Value K_16769, double a2_16770) { Globals& G = *now_; 
const Value t28851 = K_16769; needObject(t28851); Value c2_16771 = get(t28851, NM(128), SITE(18838)); Value css12_16772 = get(t28851, NM(233), SITE(18839)); Value L3_16773 = get(t28851, NM(171), SITE(18840)); Value yh_16774 = get(t28851, NM(612), SITE(18841)); Value f3_16775 = get(t28851, NM(181), SITE(18842)); Value sunX_16776 = get(t28851, NM(620), SITE(18843)); Value sunEl_16777 = get(t28851, NM(323), SITE(18844)); Value sky2_16778 = get(t28851, NM(321), SITE(18845)); Value w_16779 = get(t28851, NM(4), SITE(18846)); Value box10_16780 = get(t28851, NM(82), SITE(18847)); double on13_16781 = ({ double t28856 = ({ double t28854 = (a2_16770 * num(({ const Value t28852[] = {sunEl_16777, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t28852, uint32_t(3)); }))); (t28854 * (1.0 - num(({ const Value t28853[] = {sunEl_16777, Value(50.0), Value(62.0)}; call(G.ease_225, undefined, t28853, uint32_t(3)); })))); }); (t28856 * (1.0 - (0.4 * num(({ const Value t28855[] = {get(get(K_16769, NM(120), SITE(18848)), NM(186), SITE(18849)), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28855, uint32_t(3)); }))))); });
if ((on13_16781 < 0.02)) {
return undefined;
}
double Y_16782 = (num(yh_16774) - (num(f3_16775) * std::tan(Jmin(1.2, num(get(get(sky2_16778, NM(262), SITE(18850)), NM(324), SITE(18851))))))); double R3_16783 = ({ double t28857 = (num(f3_16775) * std::tan((22.0 * G.RAD4_1415))); (t28857 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16778, NM(262), SITE(18852)), NM(324), SITE(18853))))))); });
if (((({ Value t28858 = add(sunX_16776, Value((R3_16783 * 1.2))); less(t28858, get(box10_16780, NM(7), SITE(18854)), 0); }) || ({ double t28859 = (num(sunX_16776) - (R3_16783 * 1.2)); less(Value(t28859), add(get(box10_16780, NM(7), SITE(18855)), w_16779), 1); })) || less(Value((Y_16782 + (R3_16783 * 1.2))), get(box10_16780, NM(8), SITE(18856)), 0))) {
return undefined;
}
Value g_16784 = ({ const Value t28860 = c2_16771; ({ const Value t28861[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3))}; invoke(t28860, NM(42), SITE(18857), t28861, uint32_t(6)); }); }); Value q2_16785 = ({ const Value t28862 = K_16769; ({ const Value t28863[] = {({ const Value t28864 = L3_16773; ({ const Value t28865[] = {Value(0.0), Value(25.0)}; invoke(t28864, NM(321), SITE(18858), t28865, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28862, NM(234), SITE(18859), t28863, uint32_t(3)); }); });
for (Walk t28866(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28868 = K_16769; ({ const Value t28869[] = {q2_16785, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28868, NM(234), SITE(18860), t28869, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16785, Value(0.24)}), listed({Value(0.68), q2_16785, Value(0.11)}), listed({Value(1.0), q2_16785, Value(0.0)})})); t28866.next();) { const Value t28867 = listOf(t28866.now()); Value u_16786 = element(t28867, 0.0); Value col_16787 = element(t28867, 1.0); Value v_16788 = element(t28867, 2.0);
(void)({ const Value t28870 = g_16784; ({ const Value t28871[] = {u_16786, ({ const Value t28872[] = {col_16787, Value((num(v_16788) * on13_16781))}; call(css12_16772, undefined, t28872, uint32_t(2)); })}; invoke(t28870, NM(43), SITE(18861), t28871, uint32_t(2)); }); });
}
(void)({ const Value t28873 = g_16784; set(c2_16771, NM(25), t28873, SITE(18862)); t28873; });
(void)({ const Value t28874 = c2_16771; invoke(t28874, NM(159), SITE(18863), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_16771; ({ const Value t28876[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3)), Value(0.0), Value(G.TAU25_1414)}; invoke(t28875, NM(175), SITE(18864), t28876, uint32_t(5)); }); });
(void)({ const Value t28877 = c2_16771; ({ const Value t28878[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), Value(G.TAU25_1414), Value(0.0), Value(true)}; invoke(t28877, NM(175), SITE(18865), t28878, uint32_t(6)); }); });
(void)({ const Value t28879 = c2_16771; invoke(t28879, NM(161), SITE(18866), nullptr, uint32_t(0)); });
return undefined;
}
// h4 48429
Value f1741(double q3_16859, Value H6_16826, Box* i_16848, Value z_16825) { Globals& G = *now_; 
return ({ const Value t28984[] = {get(H6_16826, NM(106), SITE(18947)), Value((3400.0 + q3_16859)), i_16848->v, z_16825}; call(G.hash_226, undefined, t28984, uint32_t(4)); });
}
// function 52372
Value w1804(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; Box* e_17207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17143 = c.fn->held_()[2]; const Value q2_17130 = c.fn->held_()[3]; const double mid5_17156 = num(c.fn->held_()[4]); const Value dip2_17155 = c.fn->held_()[5]; const Value sd_17153 = c.fn->held_()[6];  Value p_17210 = c[0]; Value i_17211 = c[1]; 
return ({ const Value t29945 = c2_17132; const Value t29946 = element(t29945, (truthy(i_17211) ? TX(102) : TX(103))); ({ const Value t29947[] = {element(p_17210, 0.0), Value(({ Value t29949 = element(p_17210, 1.0); (num(t29949) - (({ Value t29948 = e_17207->v; f1802(t29948, element(p_17210, 3.0), q2_17130, mid5_17156, dip2_17155, sd_17153); }) * num(m3_17143))); }))}; call(t29946, t29945, t29947, uint32_t(2)); }); });
}
// function 52436
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17164 = num(c.fn->held_()[0]); const double see3_17165 = num(c.fn->held_()[1]); const Value c2_17132 = c.fn->held_()[2]; const Value css12_17133 = c.fn->held_()[3]; const Value mixc16_17134 = c.fn->held_()[4]; const Value col_17147 = c.fn->held_()[5];  Value l_17252 = c[0]; Value o2_17253 = c[1]; 
double lit6_17254 = ({ double t29955 = ((side7_17164 * (truthy(o2_17253) ? 1.0 : (-1.0))) * 0.7); (t29955 + (truthy(o2_17253) ? (-0.55) : 0.45)); }); double al_17255 = ((std::fabs(lit6_17254) * 0.19) * see3_17165);
if (((al_17255 < 0.01) || !truthy(lengthOf(l_17252, SITE(19442))))) {
return undefined;
}
(void)({ const Value t29956 = c2_17132; invoke(t29956, NM(159), SITE(19443), nullptr, uint32_t(0)); });
for (Walk t29957(l_17252); t29957.next();) { Value p_17256 = t29957.now();
{
(void)f1800(p_17256, c2_17132);
(void)({ const Value t29958 = c2_17132; invoke(t29958, NM(164), SITE(19444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29962 = ({ const Value t29959[] = {((lit6_17254 > 0.0) ? ({ const Value t29960[] = {col_17147, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17134, undefined, t29960, uint32_t(3)); }) : ({ const Value t29961[] = {col_17147, G.BLACK6_1594, Value(0.5)}; call(mixc16_17134, undefined, t29961, uint32_t(3)); })), Value(Jmin(0.5, (al_17255 * 1.5)))}; call(css12_17133, undefined, t29959, uint32_t(2)); }); set(c2_17132, NM(25), t29962, SITE(19445)); t29962; });
(void)({ const Value t29963 = c2_17132; invoke(t29963, NM(161), SITE(19446), nullptr, uint32_t(0)); });
return undefined;
}
// arrows 53335
Value f1923(Value K_17913, Value R3_17914, Value col_17915, Value at14_17916) { Globals& G = *now_; 
const Value t30858 = K_17913; needObject(t30858); Value c2_17917 = get(t30858, NM(128), SITE(20076)); Value PX_17918 = get(t30858, NM(296), SITE(20077)); Value PY_17919 = get(t30858, NM(297), SITE(20078)); Value world_17920 = get(t30858, NM(119), SITE(20079)); Value css12_17921 = get(t30858, NM(233), SITE(20080)); Value smear_17922 = get(t30858, NM(370), SITE(20081)); Value H6_17923 = get(world_17920, NM(40), SITE(20082));
if (less(smear_17922, Value(6.0), 1)) {
return undefined;
}
for (Walk t30859(({ const Value t30860 = world_17920; ({ const Value t30861[] = {Value((num(get(R3_17914, NM(117), SITE(20083))) - 200.0)), add(get(R3_17914, NM(118), SITE(20084)), Value(60.0))}; invoke(t30860, NM(405), SITE(20085), t30861, uint32_t(2)); }); })); t30859.next();) { Value e_17924 = t30859.now();
{
if ((less(get(e_17924, NM(114), SITE(20086)), Value(0.0), 0) || !({ Value t30862 = get(e_17924, NM(504), SITE(20087)); less(t30862, get(e_17924, NM(100), SITE(20088)), 0); }))) {
continue;
}
for (Walk t30863(listed({Value(150.0), Value(100.0), Value(55.0)})); t30863.next();) { Value d_17925 = t30863.now();
{
double X_17926 = (num(get(e_17924, NM(77), SITE(20089))) - num(d_17925));
if (((X_17926 < (num(get(R3_17914, NM(117), SITE(20090))) - 8.0)) || less(Value(X_17926), add(get(R3_17914, NM(118), SITE(20091)), Value(2.0)), 1))) {
continue;
}
double z_17927 = ({ double t30865 = G.OURS_230; (t30865 + ({ double t30864 = G.LANE_229; (t30864 * (num(get(e_17924, NM(100), SITE(20092))) - 1.0)); })); }); Value p_17928 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17916; undefined; });
(void)({ const Value t30866 = c2_17917; invoke(t30866, NM(159), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = p_17928; ({ const Value t30868[] = {Value(function(w1924, "", 2, {c2_17917, PX_17918, Value(X_17926), Value(z_17927), PY_17919, H6_17923}, 2))}; invoke(t30867, NM(21), SITE(20094), t30868, uint32_t(1)); }); });
(void)({ const Value t30869 = c2_17917; invoke(t30869, NM(164), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30871 = ({ const Value t30870[] = {col_17915, Value((0.8 / (1.0 + (num(smear_17922) * 0.4))))}; call(css12_17921, undefined, t30870, uint32_t(2)); }); set(c2_17917, NM(25), t30871, SITE(20096)); t30871; });
(void)({ const Value t30872 = c2_17917; invoke(t30872, NM(161), SITE(20097), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 53885
Value w1950(const Call& c) { (void)c;   const Value M1_18149 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18287 = c[0]; 
return f1948(o_18287, M1_18149, grey_18127, land_18151, dusty2_18129, share__18136);
}
// to 56035
Value f2010(double u_19154, double v2_19155, Value X_19148, double l_19150, Value x02_19142, Box* SP_18674, double N8_19141, Box* c2_18573, Box* Y_18731, Box* i_19145) { Globals& G = *now_; 
Value x_19156 = add(X_19148, Value((l_19150 * u_19154))); Value j2_19157 = ({ const Value t34150[] = {Value(({ double t34151 = (num(x_19156) - num(x02_19142)); (t34151 / num(SP_18674->v)); })), Value(0.0), Value((N8_19141 - 1.001))}; call(G.clamp4_222, undefined, t34150, uint32_t(3)); }); double a2_19158 = std::floor(num(j2_19157));
(void)({ const Value t34152 = c2_18573->v; ({ const Value t34153[] = {x_19156, Value(({ Value t34155 = add(element(Y_18731->v, i_19145->v), Value((l_19150 * v2_19155))); Jmax(num(t34155), num(add(({ const Value t34154[] = {element(Y_18731->v, a2_19158), element(Y_18731->v, (a2_19158 + 1.0)), Value((num(j2_19157) - a2_19158))}; call(G.mix3_223, undefined, t34154, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34152, NM(165), SITE(22036), t34153, uint32_t(2)); }); });
return undefined;
}
// put6 56535
Value f2049(Value pick7_19461, Value col_19462, double al_19463, double from3_19464, Box* c2_18573, Value l_19432, Value name_19433, Box* WX_18631, Value line_2_19442, Value move__19441) { Globals& G = *now_; if (missing(from3_19464)) from3_19464 = 0.0; 
if ((al_19463 < 0.02)) {
return undefined;
}
bool any2_19465 = false;
(void)({ const Value t35023 = c2_18573->v; invoke(t35023, NM(159), SITE(22545), nullptr, uint32_t(0)); });
{ double i_19466 = 0.0;
for (; ({ double t35025 = i_19466; less(Value(t35025), lengthOf(l_19432, SITE(22546)), 0); }); (void)(i_19466 = (i_19466 + 5.0))) {
{
Value T5_19467 = element(l_19432, (i_19466 + 3.0));
if (less(T5_19467, Value((28.0 + from3_19464)), 0)) {
continue;
}
Value w2_19468 = ({ const Value t35026[] = {name_19433, element(l_19432, i_19466)}; call(G.workOf_378, undefined, t35026, uint32_t(2)); });
if (!truthy(w2_19468)) {
return undefined;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t35027 = WX_18631->v; ({ const Value t35028[] = {element(l_19432, (i_19466 + 1.0)), element(l_19432, (i_19466 + 4.0)), name_19433}; invoke(t35027, NM(438), SITE(22547), t35028, uint32_t(3)); }); }));
}
for (Walk t35029(({ const Value t35030[] = {w2_19468}; call(pick7_19461, undefined, t35030, uint32_t(1)); })); t35029.next();) { Value q2_19469 = t35029.now();
{
Value X_19470 = element(l_19432, (i_19466 + 1.0)); Value Y2_19471 = element(l_19432, (i_19466 + 2.0));
(void)(any2_19465 = true);
if (equal(get(c2_18573->v, NM(312), SITE(22548)), Value(true))) {
{
(void)({ const Value t35031 = c2_18573->v; ({ const Value t35032[] = {q2_19469, X_19470, Y2_19471, T5_19467, Value(1.0), G.BEND_1741}; invoke(t35031, NM(1342), SITE(22549), t35032, uint32_t(6)); }); });
continue;
}
}
{ double e_19472 = 0.0;
for (; ({ double t35034 = e_19472; less(Value(t35034), lengthOf(q2_19469, SITE(22550)), 0); }); (e_19472 = (e_19472 + 1.0))) {
{
Value y_19473 = element(element(q2_19469, e_19472), 1.0); Value x_19474 = add(X_19470, Value((num(({ Value t35035 = element(element(q2_19469, e_19472), 0.0); add(t35035, Value(((num(G.BEND_1741) * num(y_19473)) * num(y_19473)))); })) * num(T5_19467))));
if (truthy(e_19472)) { (void)({ const Value t35036 = line_2_19442; ({ const Value t35037[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35036, NM(226), SITE(22551), t35037, uint32_t(3)); }); });
 } else { (void)({ const Value t35038 = move__19441; ({ const Value t35039[] = {c2_18573->v, x_19474, Value((num(Y2_19471) - (num(y_19473) * num(T5_19467))))}; invoke(t35038, NM(226), SITE(22552), t35039, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19465 = true);
}
}
}
} }
if (any2_19465) {
{
(void)({ Value t35043 = c2_18573->v; ({ const Value t35042 = ({ const Value t35040[] = {col_19462, ({ const Value t35041[] = {Value(al_19463)}; call(G.clamp4_222, undefined, t35041, uint32_t(1)); })}; call(G.css2_1628, undefined, t35040, uint32_t(2)); }); set(t35043, NM(25), t35042, SITE(22553)); t35042; }); });
(void)({ const Value t35044[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t35044, uint32_t(1)); });
}
}
return undefined;
}
// function 56561
Value w2050(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35045 = c2_18573->v; invoke(t35045, NM(161), SITE(22554), nullptr, uint32_t(0)); });
}
// frost 55020
Value f2232(Value q2_20740, Value a2_20741, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; if (missing(a2_20741)) a2_20741 = Value(1.0); 
return (truthy(snowy7_18661->v) ? ({ const Value t38541[] = {q2_20740, snowy7_18661->v, Value(((num(white2_18624->v) * 0.86) * num(a2_20741)))}; call(G.mixc2_1629, undefined, t38541, uint32_t(3)); }) : q2_20740);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18661, white2_18624)); }
// dim12 60674
Value f2372(Value q2_21450, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434) { 
return ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = K_21426; ({ const Value t39636[] = {get(o_21430, NM(108), SITE(25371)), ({ const Value t39637 = L3_21434; ({ const Value t39638[] = {q2_21450}; invoke(t39637, NM(267), SITE(25372), t39638, uint32_t(1)); }); })}; invoke(t39635, NM(284), SITE(25373), t39636, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25374)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25375)))))))}; call(mixc16_21433, undefined, t39634, uint32_t(3)); })}; call(css12_21432, undefined, t39633, uint32_t(1)); });
}
Value w2372(const Call& c) { (void)c; const Value css12_21432 = c.fn->held_()[0]; const Value mixc16_21433 = c.fn->held_()[1]; const Value K_21426 = c.fn->held_()[2]; const Value o_21430 = c.fn->held_()[3]; const Value L3_21434 = c.fn->held_()[4]; return Value(f2372(c[0], css12_21432, mixc16_21433, K_21426, o_21430, L3_21434)); }
// function 62578
Value w2425(const Call& c) { (void)c;   const Value x_21778 = c.fn->held_()[0]; const double w_21779 = num(c.fn->held_()[1]); Box* y_21783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21782 = num(c.fn->held_()[3]);  const Value t40281 = listOf(c[0]); Value a2_21786 = element(t40281, 0.0); Value b_21787 = element(t40281, 1.0); 
return listed({add(x_21778, Value((num(a2_21786) * w_21779))), add(({ Value t40282 = y_21783->v; add(t40282, Value((num(a2_21786) * tilt2_21782))); }), b_21787)});
}
// to 63966
Value f2455(Value q2_21978, Value w_21979, double bare6_21976) { 
return ({ const Value t40777 = q2_21978; ({ const Value t40778[] = {Value(function(w2456, "", 2, {w_21979, Value(bare6_21976)}, 2))}; invoke(t40777, NM(16), SITE(26077), t40778, uint32_t(1)); }); });
}
// function 63983
Value w2458(const Call& c) { (void)c;   const Value W8_21997 = c.fn->held_()[0]; const Value i0_21984 = c.fn->held_()[1]; const Value dx_21987 = c.fn->held_()[2]; const Value want_21990 = c.fn->held_()[3];  Value i_21999 = c[0]; 
return Value(less(({ const Value t40783 = W8_21997; ({ const Value t40784[] = {Value((num(add(i0_21984, i_21999)) * num(dx_21987))), want_21990}; invoke(t40783, NM(302), SITE(26085), t40784, uint32_t(2)); }); }), Value(0.5), 1));
}
// great 64435
Value f2500(Value K_22340, Value zr_22341) { Globals& G = *now_; 
if (truthy(get(K_22340, NM(388), SITE(26436)))) {
return undefined;
}
for (Walk t41379(get(K_22340, NM(197), SITE(26437))); t41379.next();) { Value t_22342 = t41379.now();
if ((equal(get(t_22342, NM(56), SITE(26438)), TX(52)) && !truthy(get(t_22342, NM(94), SITE(26439))))) {
for (Walk t41380(({ const Value t41381[] = {K_22340, t_22342}; call(G.greats_1983, undefined, t41381, uint32_t(2)); })); t41380.next();) { Value q2_22343 = t41380.now();
{
if ((equal(zr_22341, Value(480.0)) ? less(get(q2_22343, NM(108), SITE(26440)), Value(260.0), 0) : less(get(q2_22343, NM(108), SITE(26441)), Value(260.0), 3))) {
continue;
}
double m3_22344 = ({ Value t41383 = get(K_22340, NM(181), SITE(26442)); (num(t41383) / num(({ Value t41382 = get(q2_22343, NM(108), SITE(26443)); add(t41382, get(K_22340, NM(285), SITE(26444))); }))); }); Value X_22345 = ({ const Value t41384 = K_22340; ({ const Value t41385[] = {get(q2_22343, NM(77), SITE(26445)), get(q2_22343, NM(108), SITE(26446))}; invoke(t41384, NM(296), SITE(26447), t41385, uint32_t(2)); }); }); double wide4_22346 = (num(add(({ Value t41386 = G.HALF2_1981; element(t41386, get(q2_22343, NM(85), SITE(26448))); }), Value(20.0))) * m3_22344);
if ((less(X_22345, Value((num(get(get(K_22340, NM(82), SITE(26449)), NM(7), SITE(26450))) - wide4_22346)), 0) || less(X_22345, add(get(K_22340, NM(300), SITE(26451)), Value(wide4_22346)), 1))) {
continue;
}
(void)({ const Value t41387 = get(get(get(K_22340, NM(119), SITE(26452)), NM(78), SITE(26453)), NM(1361), SITE(26454)); const Value t41388 = element(t41387, get(q2_22343, NM(85), SITE(26455))); ({ const Value t41389[] = {K_22340, q2_22343, made(SHAPE(33), {X_22345, add(({ const Value t41390 = K_22340; ({ const Value t41391[] = {({ const Value t41392 = get(K_22340, NM(78), SITE(26456)); ({ const Value t41393[] = {get(q2_22343, NM(77), SITE(26457)), get(q2_22343, NM(108), SITE(26458))}; invoke(t41392, NM(53), SITE(26459), t41393, uint32_t(2)); }); }), get(q2_22343, NM(108), SITE(26460))}; invoke(t41390, NM(297), SITE(26461), t41391, uint32_t(2)); }); }), Value(1.0)), Value(m3_22344), ({ const Value t41394[] = {K_22340, get(q2_22343, NM(108), SITE(26462))}; call(G.near23_1823, undefined, t41394, uint32_t(2)); }), ({ const Value t41395 = K_22340; ({ const Value t41396[] = {({ const Value t41397 = K_22340; ({ const Value t41398[] = {get(K_22340, NM(48), SITE(26463)), get(get(K_22340, NM(171), SITE(26464)), NM(274), SITE(26465)), ({ const Value t41399 = K_22340; ({ const Value t41400[] = {get(q2_22343, NM(108), SITE(26466))}; invoke(t41399, NM(292), SITE(26467), t41400, uint32_t(1)); }); })}; invoke(t41397, NM(234), SITE(26468), t41398, uint32_t(3)); }); }), Value(0.7)}; invoke(t41395, NM(233), SITE(26469), t41396, uint32_t(2)); }); }), Value(function(w2501, "r", 1, {q2_22343}, 2))})}; call(t41388, t41387, t41389, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 64618
Value w2524(const Call& c) { (void)c;   const double a2_22460 = num(c.fn->held_()[0]);  const Value t41755 = listOf(c[0]); Value x_22466 = element(t41755, 0.0); Value y_22467 = element(t41755, 1.0); 
return listed({Value((((2.0 * a2_22460) - num(x_22466)) + 0.0)), y_22467});
}
// function 64661
Value w2533(const Call& c) { (void)c;   const double w_22477 = num(c.fn->held_()[0]); const double g_22485 = num(c.fn->held_()[1]);  Value b_22497 = c[0]; 
return listed({listed({Value(((w_22477 - g_22485) + 0.7)), b_22497}), listed({Value((w_22477 - 0.7)), b_22497})});
}
// function 69082
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_22712 = c.fn->held_()[0]; const double w_22707 = num(c.fn->held_()[1]); const double a2_22706 = num(c.fn->held_()[2]);  Value K2_22715 = c[0]; Value P15_22716 = c[1]; 
const Value t42249 = K2_22715; needObject(t42249); Value c2_22717 = get(t42249, NM(128), SITE(26967)); Value L5_22718 = get(t42249, NM(171), SITE(26968)); double w92_22719 = (0.9 * num(get(P15_22716, NM(235), SITE(26969)))); double h9_22720 = (1.7 * num(get(P15_22716, NM(235), SITE(26970))));
{ double j_22721 = 0.0;
for (; (j_22721 < 7.0); (j_22721 = (j_22721 + 1.0))) {
{
(void)({ const Value t42251 = c2_22717; invoke(t42251, NM(159), SITE(26971), nullptr, uint32_t(0)); });
{ double e_22722 = Jmod((({ double t42253 = j_22721; (t42253 - Jmod(num(s2_22712), 7.0)); }) + 7.0), 7.0);
for (; (e_22722 < (w_22707 / 1.7)); (void)(e_22722 = (e_22722 + 7.0))) {
(void)({ const Value t42254 = c2_22717; ({ const Value t42255[] = {({ const Value t42256 = P15_22716; ({ const Value t42257[] = {Value(((a2_22706 + 0.5) + (e_22722 * 1.7)))}; invoke(t42256, NM(83), SITE(26972), t42257, uint32_t(1)); }); }), ({ const Value t42258 = P15_22716; ({ const Value t42259[] = {Value(2.0)}; invoke(t42258, NM(241), SITE(26973), t42259, uint32_t(1)); }); }), Value(w92_22719), Value(h9_22720)}; invoke(t42254, NM(214), SITE(26974), t42255, uint32_t(4)); }); });
} }
(void)({ const Value t42267 = ({ const Value t42260 = K2_22715; ({ const Value t42261[] = {({ const Value t42262 = K2_22715; ({ const Value t42263[] = {({ const Value t42264 = L5_22718; ({ const Value t42265[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t42264, NM(267), SITE(26975), t42265, uint32_t(1)); }); }), ({ const Value t42266[] = {K2_22715, Value(j_22721), Value(9.0)}; call(G.hue2_1976, undefined, t42266, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_22718, NM(203), SITE(26976))))))}; invoke(t42262, NM(234), SITE(26977), t42263, uint32_t(3)); }); })}; invoke(t42260, NM(233), SITE(26978), t42261, uint32_t(1)); }); }); set(c2_22717, NM(25), t42267, SITE(26979)); t42267; });
(void)({ const Value t42268 = c2_22717; invoke(t42268, NM(161), SITE(26980), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mat5 72777
Value f2698(Value q2_23703, Value K_23686, Value z_23693) { 
return ({ const Value t44380 = K_23686; ({ const Value t44381[] = {({ const Value t44382 = K_23686; ({ const Value t44383[] = {({ const Value t44384 = K_23686; ({ const Value t44385[] = {z_23693, ({ const Value t44386 = get(K_23686, NM(171), SITE(28308)); ({ const Value t44387[] = {q2_23703}; invoke(t44386, NM(267), SITE(28309), t44387, uint32_t(1)); }); })}; invoke(t44384, NM(284), SITE(28310), t44385, uint32_t(2)); }); }), get(get(K_23686, NM(171), SITE(28311)), NM(78), SITE(28312)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23686, NM(171), SITE(28313)), NM(263), SITE(28314)))))))}; invoke(t44382, NM(234), SITE(28315), t44383, uint32_t(3)); }); })}; invoke(t44380, NM(233), SITE(28316), t44381, uint32_t(1)); }); });
}
Value w2698(const Call& c) { (void)c; const Value K_23686 = c.fn->held_()[0]; const Value z_23693 = c.fn->held_()[1]; return Value(f2698(c[0], K_23686, z_23693)); }
// function 77338
Value w2845(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47186 = c2_24972; invoke(t47186, NM(161), SITE(29908), nullptr, uint32_t(0)); });
}
// dress3 83364
Value f2917(Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { Globals& G = *now_; 
if ((f2397(K_25745, o_25746, z_25747, H6_25748) || !truthy(({ const Value t48683 = G.DRESSED2_2527; ({ const Value t48684[] = {get(o_25746, NM(135), SITE(30764))}; invoke(t48683, NM(57), SITE(30765), t48684, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48685 = K_25745; needObject(t48685); Value L3_25749 = get(t48685, NM(171), SITE(30766)); double id_25750 = std::fabs(num(({ const Value t48686 = get(o_25746, NM(49), SITE(30767)); truthy(t48686) ? t48686 : Value(0.0); })));
if (equal(get(o_25746, NM(135), SITE(30768)), TX(2051))) {
(void)f2918(1.0, Value(function(w2921, "", 3, {Value(id_25750)}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
if (equal(get(o_25746, NM(135), SITE(30769)), TX(2052))) {
(void)f2918(1.0, Value(function(w2922, "", 3, {}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
(void)f2918(0.0, Value(function(w2923, "", 3, {o_25746, Value(id_25750), L3_25749, z_25747, K_25745}, 2)), K_25745, o_25746, z_25747, H6_25748);
}
}
return undefined;
}
Value w2917(const Call& c) { (void)c;  return Value(f2917(c[0], c[1], c[2], c[3])); }
// function 83472
Value w2936(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]);  Value e_25872 = c[0]; 
return listed({listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 0.3))}), listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 1.1))})});
}
// over14 84067
Value f2963(Value K_26135, Value n3_26136, Value z_26137, Value i0_26138, Value N8_26139, Value x02_26140, Value dx_26141, Value SP_26142, Value Y_26143) { Globals& G = *now_; 
(void)({ const Value t49411 = G.view6_2529; ({ const Value t49412[] = {K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; invoke(t49411, NM(479), SITE(31175), t49412, uint32_t(9)); }); });
Value A3_26144 = ({ Value t49413 = get(K_26135, NM(372), SITE(31176)); element(t49413, get(K_26135, NM(373), SITE(31177))); }); Value B12_26145 = ({ Value t49414 = get(K_26135, NM(372), SITE(31178)); element(t49414, get(K_26135, NM(375), SITE(31179))); });
if (truthy(({ const bool t49415 = (equal(z_26137, Value(95.0)) || equal(z_26137, Value(68.0))); !t49415 ? Value(t49415) : f2964(TX(2064), A3_26144, B12_26145); }))) {
(void)f2750(K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49416 = element(G.WET_2574, z_26137); !truthy(t49416) ? t49416 : f2964(TX(2060), A3_26144, B12_26145); }))) {
(void)f2948(K_26135, n3_26136, z_26137, i0_26138, N8_26139, dx_26141);
}
if (truthy(({ const bool t49417 = equal(z_26137, Value(68.0)); !t49417 ? Value(t49417) : f2964(TX(2061), A3_26144, B12_26145); }))) {
(void)f2951(K_26135);
}
if (truthy(({ const Value t49418 = element(G.CANE_2575, z_26137); !truthy(t49418) ? t49418 : f2964(TX(2062), A3_26144, B12_26145); }))) {
(void)f2955(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49419 = ((equal(z_26137, Value(68.0)) || equal(z_26137, Value(150.0))) || equal(z_26137, Value(260.0))); !t49419 ? Value(t49419) : f2964(TX(2063), A3_26144, B12_26145); }))) {
(void)f2961(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49420 = (((equal(z_26137, Value(1800.0)) || equal(z_26137, Value(900.0))) || equal(z_26137, Value(480.0))) || equal(z_26137, Value(260.0))); !t49420 ? Value(t49420) : f2964(TX(1783), A3_26144, B12_26145); }))) {
(void)({ const Value t49421[] = {K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; call(G.skyline3_6293, undefined, t49421, uint32_t(8)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// design 88933
Value f3041(Value Q2_26779, Value z_26780, double j_26781, Value o_26782) { Globals& G = *now_; 
Value kind3_26784 = ({ const Value t51125 = get(o_26782, NM(56), SITE(32162)); truthy(t51125) ? t51125 : ({ const Value t51121[] = {({ const Value t51124 = ({ Value t51123 = G.MIXES_2749; element(t51123, ({ const Value t51122 = get(o_26782, NM(588), SITE(32163)); truthy(t51122) ? t51122 : get(Q2_26779, NM(56), SITE(32164)); })); }); truthy(t51124) ? t51124 : get(G.MIXES_2749, NM(389), SITE(32165)); }), f3042(1.0, Q2_26779, z_26780, j_26781)}; call(G.choose_2750, undefined, t51121, uint32_t(2)); }); }); const Value t51126 = listOf(element(G.WIDE8_2751, kind3_26784)); Value a2_26785 = element(t51126, 0.0); Value b_26786 = element(t51126, 1.0);
return made(SHAPE(463), {kind3_26784, Value(Jround(num(({ const Value t51127[] = {a2_26785, b_26786, f3042(2.0, Q2_26779, z_26780, j_26781)}; call(G.mix3_223, undefined, t51127, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51128 = array(2); spread(t51128, get(o_26782, NM(428), SITE(32166))); t51128->push(Value(({ Value t51130 = f3042(3.0, Q2_26779, z_26780, j_26781); Jpow(num(t51130), num(({ const Value t51129 = get(o_26782, NM(1600), SITE(32167)); truthy(t51129) ? t51129 : Value(1.2); }))); }))); const Value t51128r = call(G.mix3_223, undefined, t51128->a, uint32_t(t51128->n)); keep(t51128); t51128r; })))), Value(std::floor((num(f3042(4.0, Q2_26779, z_26780, j_26781)) * 997.0)))});
}
// cells3 89376
Value f3086(Value z_27135, Value G16_27136, Value f__27137, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
const Value t51941 = listOf(({ const Value t51940[] = {K_27113, z_27135, G16_27136}; call(G.span3_2740, undefined, t51940, uint32_t(3)); })); Value x02_27138 = element(t51941, 0.0); Value x12_27139 = element(t51941, 1.0);
{ Box* i_27140 = box(Value(std::floor((num(x02_27138) / num(G16_27136)))));
for (bool t51942 = false;; t51942 = true) { if (t51942) { i_27140 = box(i_27140->v); (i_27140->v = Value((num(i_27140->v) + 1.0)));
 } if (!({ Value t51943 = i_27140->v; less(t51943, Value(std::ceil((num(x12_27139) / num(G16_27136)))), 2); })) break;
(void)({ const Value t51944[] = {i_27140->v, Value(function(w3087, "", 1, {Q2_27114, z_27135, Value(reinterpret_cast<uint64_t>(i_27140), 0)}, 2))}; call(f__27137, undefined, t51944, uint32_t(2)); });
} }
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3086(c[0], c[1], c[2], K_27113, Q2_27114)); }
// function 89524
Value w3107(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 51.0, 1.15, 9.0, (0.5 * S37_27129), 1.0, st4_27115);
}
// F6 89826
Value f3155(double z_27457, Value q2_27458, double u_27459, Value mixc16_27437, Value fog_27449, Value L3_27435) { 
return ({ const Value t52814[] = {f3154(q2_27458, mixc16_27437, L3_27435), fog_27449, Value(u_27459)}; call(mixc16_27437, undefined, t52814, uint32_t(3)); });
}
// cometAt 90627
Value f3245(Value w_28007, Value s2_28008) { Globals& G = *now_; 
Value c2_28009 = ({ const Value t54030 = w_28007; ({ const Value t54031[] = {s2_28008}; invoke(t54030, NM(87), SITE(33974), t54031, uint32_t(1)); }); }); double n3_28010 = 0.0;
if (truthy(({ const Value t54033 = get(c2_28009, NM(1290), SITE(33975)); !truthy(t54033) ? t54033 : Value(less(s2_28008, Value((num(({ Value t54032 = get(get(c2_28009, NM(1290), SITE(33976)), NM(77), SITE(33977)); add(t54032, get(get(c2_28009, NM(1290), SITE(33978)), NM(75), SITE(33979))); })) / 2.0)), 0)); }))) {
(void)(c2_28009 = ({ const Value t54034 = w_28007; ({ const Value t54035[] = {Value((num(get(c2_28009, NM(98), SITE(33980))) - 1.0))}; invoke(t54034, NM(87), SITE(33981), t54035, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_28009, NM(1290), SITE(33982))) && (({ const double t54036 = n3_28010; n3_28010 = (t54036 + 1.0); t54036; }) < 14.0))) {
(void)(c2_28009 = ({ const Value t54037 = w_28007; ({ const Value t54038[] = {Value((num(get(c2_28009, NM(98), SITE(33983))) - 1.0))}; invoke(t54037, NM(87), SITE(33984), t54038, uint32_t(1)); }); }));
}
return (({ Value t54040 = ({ const Value t54039[] = {get(w_28007, NM(106), SITE(33986)), Value(7990.0), Value(Jround(num(get(c2_28009, NM(98), SITE(33987)))))}; call(G.hash_226, undefined, t54039, uint32_t(3)); }); less(t54040, Value(G.COMET_2794), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_28009, NM(98), SITE(33985)))))}) : null);
}
// function 91710
Value w3303(const Call& c) { (void)c;     Value v_28587 = c[0]; 
return Value((num(v_28587) * 0.8));
}
// function 94671
Value w3406(const Call& c) { (void)c;   const Value B12_29350 = c.fn->held_()[0]; const Value z_29320 = c.fn->held_()[1];  Value q2_29372 = c[0]; 
return listed({get(q2_29372, NM(77), SITE(35774)), Value(({ double t57003 = ((num(({ const Value t57002 = ({ Value t57000; t57000 = element(({ const Value t57001 = element(B12_29350, get(q2_29372, NM(85), SITE(35775))); if (t57001.none()) goto L56999; get(t57001, NM(177), SITE(35776)); }), 0.0); L56999: t57000; }); truthy(t57002) ? t57002 : Value(30.0); })) / 2.0) + 8.0); (t57003 + (num(z_29320) * 0.06)); }))});
}
// baybridge 95149
Value f3443(Value K_29685, Value X_29686, double D9_29687) { Globals& G = *now_; if (missing(D9_29687)) D9_29687 = 960.0; 
const Value t57540 = K_29685; needObject(t57540); Value L3_29688 = get(t57540, NM(171), SITE(36152)); Value mixc16_29689 = get(t57540, NM(234), SITE(36153)); Value css12_29690 = get(t57540, NM(233), SITE(36154)); Value tone3_29691 = get(t57540, NM(284), SITE(36155)); double m3_29692 = ({ Value t57541 = get(K_29685, NM(181), SITE(36156)); (num(t57541) / num(add(Value(D9_29687), get(K_29685, NM(285), SITE(36157))))); }); Value x_29693 = ({ const Value t57542 = K_29685; ({ const Value t57543[] = {X_29686, Value(D9_29687)}; invoke(t57542, NM(296), SITE(36158), t57543, uint32_t(2)); }); }); double W8_29694 = 760.0;
if ((less(x_29693, Value((num(get(get(K_29685, NM(82), SITE(36159)), NM(7), SITE(36160))) - (W8_29694 * m3_29692))), 0) || less(x_29693, add(get(K_29685, NM(300), SITE(36161)), Value((W8_29694 * m3_29692))), 1))) {
return undefined;
}
Value n3_29695 = ({ const Value t57544[] = {K_29685}; call(G.eve3_2965, undefined, t57544, uint32_t(1)); }); double dim12_29696 = (0.3 * (1.0 - num(get(L3_29688, NM(263), SITE(36162))))); Value pale2_29697 = ({ const Value t57545[] = {({ const Value t57546[] = {({ const Value t57547[] = {({ const Value t57548[] = {Value(D9_29687), ({ const Value t57549 = L3_29688; ({ const Value t57550[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57549, NM(267), SITE(36163), t57550, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57548, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36164)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57547, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29695)))}; call(mixc16_29689, undefined, t57546, uint32_t(3)); })}; call(css12_29690, undefined, t57545, uint32_t(1)); }); Value steel_29698 = ({ const Value t57551[] = {({ const Value t57552[] = {({ const Value t57553[] = {({ const Value t57554[] = {Value(D9_29687), ({ const Value t57555 = L3_29688; ({ const Value t57556[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57555, NM(267), SITE(36165), t57556, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57554, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36166)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57553, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29695)))}; call(mixc16_29689, undefined, t57552, uint32_t(3)); })}; call(css12_29690, undefined, t57551, uint32_t(1)); }); Value P14_29699 = ({ const Value t57557[] = {K_29685, x_29693, ({ const Value t57558 = K_29685; ({ const Value t57559[] = {Value(0.0), Value(D9_29687)}; invoke(t57558, NM(297), SITE(36167), t57559, uint32_t(2)); }); }), Value(m3_29692), TX(1443)}; call(G.pen6_2956, undefined, t57557, uint32_t(5)); }); double T4_29700 = 285.0; Value cab3_29701 = Value(array()); Value han_29702 = Value(array()); Value beads_29703 = Value(array());
{ double a2_29708 = (-399.0);
for (; (a2_29708 <= 399.0); (void)(a2_29708 = (a2_29708 + 14.25))) {
{
(void)({ const Value t57561 = cab3_29701; ({ const Value t57562[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57561, NM(2), SITE(36168), t57562, uint32_t(1)); }); });
if ((std::fabs(a2_29708) < 392.0)) {
{
(void)({ const Value t57563 = han_29702; ({ const Value t57564[] = {listed({listed({Value(a2_29708), f3444(a2_29708, T4_29700)}), listed({Value(a2_29708), Value(55.0)})})}; invoke(t57563, NM(2), SITE(36169), t57564, uint32_t(1)); }); });
(void)({ const Value t57565 = beads_29703; ({ const Value t57566[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57565, NM(2), SITE(36170), t57566, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57567 = P14_29699; ({ const Value t57568[] = {listed({listed({Value((-W8_29694)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29694), Value(4.0)}), listed({Value(W8_29694), Value(0.0)}), listed({Value((W8_29694 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29694) + 40.0)), Value(0.0)}), listed({Value((-W8_29694)), Value(0.0)})}), steel_29698, Value(false)}; invoke(t57567, NM(245), SITE(36171), t57568, uint32_t(3)); }); });
(void)({ const Value t57569 = P14_29699; ({ const Value t57570[] = {listed({listed({listed({Value((-W8_29694)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29694), Value(8.0)})})}), pale2_29697, Value(Jmax(1.0, (3.0 * m3_29692)))}; invoke(t57569, NM(246), SITE(36172), t57570, uint32_t(3)); }); });
{ double a2_29709 = ((-W8_29694) + 90.0);
for (; (a2_29709 < W8_29694); (void)(a2_29709 = (a2_29709 + 60.0))) {
if ((std::fabs(a2_29709) > 405.0)) {
(void)({ const Value t57572 = P14_29699; ({ const Value t57573[] = {Value((a2_29709 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57574[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29709) - 399.0) / (W8_29694 - 399.0)))}; call(G.mix3_223, undefined, t57574, uint32_t(3)); }), steel_29698, Value(false)}; invoke(t57572, NM(82), SITE(36173), t57573, uint32_t(6)); }); });
}
} }
Value tr_29705 = Value(array());
{ double a2_29710 = (-399.0);
for (; (a2_29710 < 399.0); (void)(a2_29710 = (a2_29710 + 14.25))) {
(void)({ const Value t57576 = tr_29705; ({ const Value t57577[] = {listed({listed({Value(a2_29710), Value(44.0)}), listed({Value((a2_29710 + 7.0)), Value(52.0)}), listed({Value((a2_29710 + 14.25)), Value(44.0)})})}; invoke(t57576, NM(2), SITE(36174), t57577, uint32_t(1)); }); });
} }
(void)({ const Value t57578 = P14_29699; ({ const Value t57579[] = {tr_29705, ({ const Value t57580[] = {({ const Value t57581[] = {get(L3_29688, NM(78), SITE(36175)), get(L3_29688, NM(274), SITE(36176)), Value(0.4)}; call(mixc16_29689, undefined, t57581, uint32_t(3)); }), Value(0.5)}; call(css12_29690, undefined, t57580, uint32_t(2)); }), Value(0.5)}; invoke(t57578, NM(246), SITE(36177), t57579, uint32_t(3)); }); });
(void)({ const Value t57582 = P14_29699; ({ const Value t57583[] = {han_29702, pale2_29697, Value(0.45)}; invoke(t57582, NM(246), SITE(36178), t57583, uint32_t(3)); }); });
(void)({ const Value t57584 = P14_29699; ({ const Value t57585[] = {listed({cab3_29701}), pale2_29697, Value(Jmax(1.0, (2.2 * m3_29692)))}; invoke(t57584, NM(246), SITE(36179), t57585, uint32_t(3)); }); });
for (Walk t57586(listed({Value((-1.0)), Value(1.0)})); t57586.next();) { Value d_29711 = t57586.now();
{
(void)({ const Value t57587 = P14_29699; ({ const Value t57588[] = {listed({listed({Value(((num(d_29711) * T4_29700) - 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) - 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57587, NM(245), SITE(36180), t57588, uint32_t(3)); }); });
(void)({ const Value t57589 = P14_29699; ({ const Value t57590[] = {listed({listed({Value(((num(d_29711) * T4_29700) + 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) + 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57589, NM(245), SITE(36181), t57590, uint32_t(3)); }); });
for (Walk t57591(listed({Value(62.0), Value(96.0), Value(118.0)})); t57591.next();) { Value h4_29712 = t57591.now();
(void)({ const Value t57592 = P14_29699; ({ const Value t57593[] = {Value(((num(d_29711) * T4_29700) - 6.0)), h4_29712, Value(12.0), Value(4.0), pale2_29697, Value(false)}; invoke(t57592, NM(82), SITE(36182), t57593, uint32_t(6)); }); });
}
(void)({ const Value t57594 = P14_29699; ({ const Value t57595[] = {Value(((num(d_29711) * T4_29700) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29698, Value(false)}; invoke(t57594, NM(82), SITE(36183), t57595, uint32_t(6)); }); });
}
}
if (less(n3_29695, Value(0.03), 1)) {
{
Value d_29713 = ({ const Value t57596[] = {K_29685}; call(G.dayOf2_2953, undefined, t57596, uint32_t(1)); }); Value q2_29714 = ((less(d_29713, Value(80.0), 1) && less(d_29713, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29715 = ({ Value t57598 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57598, Jmod(std::floor((num(({ const Value t57597[] = {K_29685}; call(G.hourOf_2954, undefined, t57597, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57599[] = {K_29685, P14_29699, ({ const Value t57600 = beads_29703; ({ const Value t57601[] = {Value(function(w3445, "", 2, {}, 2))}; invoke(t57600, NM(52), SITE(36184), t57601, uint32_t(1)); }); }), ((less(d_29713, Value(334.0), 1) || less(d_29713, Value(6.0), 0)) ? q22_29715 : q2_29714), n3_29695, Value(1.1)}; call(G.lampRow_2292, undefined, t57599, uint32_t(6)); });
const Value t57602 = K_29685; needObject(t57602); Value c2_29716 = get(t57602, NM(128), SITE(36185));
(void)({ const Value t57604 = ({ const Value t57603[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29695)))}; call(css12_29690, undefined, t57603, uint32_t(2)); }); set(c2_29716, NM(25), t57604, SITE(36186)); t57604; });
{ double e_29719 = 0.0;
for (; (e_29719 < 26.0); (e_29719 = (e_29719 + 1.0))) {
{
double u_29720 = (Jmod((Jmod(({ double t57609 = ({ double t57607 = ({ Value t57606 = get(K_29685, NM(123), SITE(36187)); (num(t57606) * (truthy(double(i32(e_29719) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57607 + (e_29719 * 61.0)); }); (t57609 + (9.0 * num(({ const Value t57608[] = {Value(4.0), Value(e_29719)}; call(G.hash_226, undefined, t57608, uint32_t(2)); })))); }), (2.0 * W8_29694)) + (2.0 * W8_29694)), (2.0 * W8_29694)) - W8_29694);
(void)({ const Value t57613 = ({ const Value t57610[] = {(truthy(double(i32(e_29719) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57612 = (0.85 * num(n3_29695)); (t57612 * num(({ const Value t57611[] = {Value(((W8_29694 - std::fabs(u_29720)) / 80.0))}; call(G.clamp4_222, undefined, t57611, uint32_t(1)); }))); }))}; call(css12_29690, undefined, t57610, uint32_t(2)); }); set(c2_29716, NM(25), t57613, SITE(36188)); t57613; });
(void)({ const Value t57614 = c2_29716; ({ const Value t57615[] = {({ const Value t57616 = P14_29699; ({ const Value t57617[] = {Value(u_29720)}; invoke(t57616, NM(83), SITE(36189), t57617, uint32_t(1)); }); }), Value((num(({ const Value t57618 = P14_29699; ({ const Value t57619[] = {({ const Value t57620[] = {Value(54.0), Value(10.0), ({ const Value t57621[] = {Value(std::fabs(u_29720)), Value(399.0), Value(W8_29694)}; call(G.ease_225, undefined, t57621, uint32_t(3)); })}; call(G.mix3_223, undefined, t57620, uint32_t(3)); })}; invoke(t57618, NM(241), SITE(36190), t57619, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57614, NM(44), SITE(36191), t57615, uint32_t(4)); }); });
}
} }
for (Walk t57622(listed({Value((-1.0)), Value(1.0)})); t57622.next();) { Value e_29721 = t57622.now();
{
(void)({ const Value t57623[] = {K_29685, ({ const Value t57624 = P14_29699; ({ const Value t57625[] = {Value((num(e_29721) * T4_29700))}; invoke(t57624, NM(83), SITE(36192), t57625, uint32_t(1)); }); }), ({ const Value t57626 = P14_29699; ({ const Value t57627[] = {Value(90.0)}; invoke(t57626, NM(241), SITE(36193), t57627, uint32_t(1)); }); }), Value((60.0 * m3_29692)), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.glow2_2242, undefined, t57623, uint32_t(6)); });
(void)({ const Value t57628[] = {K_29685, ({ const Value t57629 = P14_29699; ({ const Value t57630[] = {Value((num(e_29721) * T4_29700))}; invoke(t57629, NM(83), SITE(36194), t57630, uint32_t(1)); }); }), ({ const Value t57631 = K_29685; ({ const Value t57632[] = {Value(0.0), Value(D9_29687)}; invoke(t57631, NM(297), SITE(36195), t57632, uint32_t(2)); }); }), Value((12.0 * m3_29692)), Value(26.0), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.mirror6_3040, undefined, t57628, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 95392
Value w3474(const Call& c) { (void)c;   const Value a2_29872 = c.fn->held_()[0]; const Value w_29873 = c.fn->held_()[1]; const double g_29882 = num(c.fn->held_()[2]);  Value __29890 = c[0]; Value e_29891 = c[1]; 
return listed({listed({({ Value t58137 = add(a2_29872, Value(1.0)); add(t58137, Value(({ double t58136 = (num(e_29891) * (num(w_29873) - 2.0)); (t58136 / Jround((num(w_29873) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58139 = add(a2_29872, Value(1.0)); add(t58139, Value(({ double t58138 = (num(e_29891) * (num(w_29873) - 2.0)); (t58138 / Jround((num(w_29873) / 3.0))); }))); }), Value((g_29882 - 1.0))})});
}
// parking 95580
Value f3492(Value K_29983, Value P14_29984, double a2_29985, double w_29986, double s2_29987, Value X_29988) { Globals& G = *now_; 
Value f3_29989 = ({ const Value t58417[] = {K_29983}; call(G.near6_2238, undefined, t58417, uint32_t(1)); });
(void)({ const Value t58418 = P14_29984; ({ const Value t58419[] = {Value(a2_29985), Value(0.0), Value(w_29986), Value(0.06), ({ const Value t58420[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29989, undefined, t58420, uint32_t(1)); }), Value(false)}; invoke(t58418, NM(82), SITE(36472), t58419, uint32_t(6)); }); });
(void)({ const Value t58421 = P14_29984; ({ const Value t58422[] = {listed({listed({listed({Value(a2_29985), Value(0.0)}), listed({Value(a2_29985), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(1.6)}), listed({Value((a2_29985 + w_29986)), Value(0.0)})}), listed({listed({Value(a2_29985), Value(0.8)}), listed({Value((a2_29985 + w_29986)), Value(0.8)})})}), ({ const Value t58423[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29989, undefined, t58423, uint32_t(1)); }), Value(1.0)}; invoke(t58421, NM(246), SITE(36473), t58422, uint32_t(3)); }); });
double n3_29990 = Jmax(1.0, double(i32((w_29986 / 4.6)) | i32(0.0)));
{ double e_29991 = 0.0;
for (; (e_29991 < n3_29990); (e_29991 = (e_29991 + 1.0))) {
if (less(({ const Value t58425[] = {Value(s2_29987), Value(e_29991), Value(5.0)}; call(G.hash_226, undefined, t58425, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58426 = K_29983; ({ const Value t58427[] = {made(SHAPE(476), {({ Value t58429 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58429, double(i32((num(({ const Value t58428[] = {Value(s2_29987), Value(e_29991)}; call(G.hash_226, undefined, t58428, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29987 + e_29991)), ({ Value t58430 = add(X_29988, Value(a2_29985)); add(t58430, Value((((e_29991 + 0.5) * w_29986) / n3_29990))); }), Value((less(({ const Value t58431[] = {Value(s2_29987), Value(e_29991), Value(2.0)}; call(G.hash_226, undefined, t58431, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58433 = get(get(get(get(K_29983, NM(119), SITE(36474)), NM(78), SITE(36475)), NM(586), SITE(36476)), NM(267), SITE(36477)); element(t58433, double(i32((num(({ const Value t58432[] = {Value(s2_29987), Value(e_29991), Value(3.0)}; call(G.hash_226, undefined, t58432, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.3)), Value(function(w3493, "", 1, {K_29983}, 2))}; invoke(t58426, NM(1476), SITE(36478), t58427, uint32_t(3)); }); });
}
} }
(void)({ const Value t58434 = P14_29984; ({ const Value t58435[] = {listed({listed({listed({Value((a2_29985 + 0.6)), Value(0.0)}), listed({Value((a2_29985 + 0.6)), Value(5.4)})})}), ({ const Value t58436[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29989, undefined, t58436, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29984, NM(235), SITE(36479))))))}; invoke(t58434, NM(246), SITE(36480), t58435, uint32_t(3)); }); });
(void)({ const Value t58437[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t58437, uint32_t(9)); });
(void)({ const Value t58438[] = {K_29983, P14_29984, Value((a2_29985 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2971, undefined, t58438, uint32_t(9)); });
(void)f3454(K_29983, P14_29984, Value(((a2_29985 + w_29986) - 1.6)), Value(s2_29987), MISSING);
return undefined;
}
// ok2 95841
Value f3519(double X_30197, Value K_30182) { Globals& G = *now_; 
Value q2_30198 = ({ const Value t58986[] = {K_30182, Value(X_30197)}; call(G.lookAt2_3022, undefined, t58986, uint32_t(2)); });
return ({ const Value t58992 = ({ const Value t58989 = q2_30198; !truthy(t58989) ? t58989 : ({ const Value t58987 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58988[] = {get(q2_30198, NM(91), SITE(36728))}; invoke(t58987, NM(277), SITE(36729), t58988, uint32_t(1)); }); }); }); !truthy(t58992) ? t58992 : ({ const Value t58990 = K_30182; ({ const Value t58991[] = {Value(X_30197), Value(14.0)}; invoke(t58990, NM(305), SITE(36730), t58991, uint32_t(2)); }); }); });
}
// marks3 102312
Value f3770(Value w_32251, Value a2_32252, Value b_32253) { Globals& G = *now_; 
Value l_32254 = Value(array());
for (Walk t63347((truthy(get(w_32251, NM(92), SITE(38886))) ? G.NONE4_3275 : ({ const Value t63348 = w_32251; ({ const Value t63349[] = {Value((num(a2_32252) - 90.0)), add(b_32253, Value(90.0)), TX(56)}; invoke(t63348, NM(74), SITE(38885), t63349, uint32_t(3)); }); }))); t63347.next();) { Value q2_32255 = t63347.now();
{
for (Walk t63350(listed({listed({get(q2_32255, NM(77), SITE(38887)), Value(1.0)}), listed({get(q2_32255, NM(75), SITE(38888)), Value((-1.0))})})); t63350.next();) { const Value t63351 = listOf(t63350.now()); Value m3_32256 = element(t63351, 0.0); Value dir_32257 = element(t63351, 1.0);
for (Walk t63352(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63352.next();) { Value e_32258 = t63352.now();
(void)({ const Value t63353 = l_32254; ({ const Value t63354[] = {add(m3_32256, Value((num(dir_32257) * num(e_32258))))}; invoke(t63353, NM(2), SITE(38889), t63354, uint32_t(1)); }); });
}
}
if ((({ Value t63355 = get(q2_32255, NM(75), SITE(38890)); (num(t63355) - num(get(q2_32255, NM(77), SITE(38891)))); }) < 160.0)) {
{ Value X_32259 = add(get(q2_32255, NM(77), SITE(38892)), Value(10.0));
for (; ({ Value t63357 = X_32259; less(t63357, Value((num(get(q2_32255, NM(75), SITE(38893))) - 5.0)), 0); }); (void)(X_32259 = add(X_32259, Value(5.0)))) {
(void)({ const Value t63358 = l_32254; ({ const Value t63359[] = {X_32259}; invoke(t63358, NM(2), SITE(38894), t63359, uint32_t(1)); }); });
} }
}
}
}
return l_32254;
}
// function 102368
Value w3780(const Call& c) { (void)c;   const Value p_32331 = c.fn->held_()[0]; const Value sc_32323 = c.fn->held_()[1]; const Value s2_32328 = c.fn->held_()[2];  Value side7_32348 = c[0]; 
Value o_32349 = (less(side7_32348, Value(0.0), 0) ? get(p_32331, NM(1665), SITE(38937)) : get(p_32331, NM(1678), SITE(38938)));
return ({ const Value t63461 = sc_32323; ({ const Value t63462[] = {p_32331, side7_32348, o_32349, s2_32328}; invoke(t63461, NM(1166), SITE(38939), t63462, uint32_t(4)); }); });
}
// along3 104692
Value f3830(Value o_32682, double f3_32683, double w_32684, Value out10_32660, Value a2_32657, Value b_32658) { if (missing(f3_32683)) f3_32683 = 0.66; if (missing(w_32684)) w_32684 = 0.05; 
return ({ const Value t64027 = out10_32660; ({ const Value t64028[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32657) / 50.0)) * 50.0)), o_32682}), listed({Value((std::ceil((num(b_32658) / 50.0)) * 50.0)), o_32682})}), Value(w_32684), listed({Value(f3_32683), Value(f3_32683), Value(f3_32683)})})}; invoke(t64027, NM(2), SITE(39244), t64028, uint32_t(1)); }); });
}
// function 107563
Value w3971(const Call& c) { (void)c;   const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2];  Value x_33655 = c[0]; Value y_33656 = c[1]; Value b2_33657 = c[2]; 
return listed({b2_33657, Value((((num(y_33656) - num(get(r4_33609, NM(224), SITE(40680)))) * g_33621) / num(rise_33616)))});
}
// function 107687
Value w4001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33826 = c[0]; 
return Value(((((((!equal(q2_33826, s2_33588) && ({ Value t66121 = get(q2_33826, NM(115), SITE(40758)); less(t66121, get(s2_33588, NM(115), SITE(40759)), 1); })) && ({ Value t66123 = ({ const Value t66122[] = {get(q2_33826, NM(222), SITE(40760)), get(q2_33826, NM(223), SITE(40761)), get(s2_33588, NM(222), SITE(40762)), get(s2_33588, NM(223), SITE(40763))}; call(G.cross3_3413, undefined, t66122, uint32_t(4)); }); less(t66123, Value((less(get(s2_33588, NM(182), SITE(40765)), Value(30.0), 1) ? (0.25 * num(get(s2_33588, NM(4), SITE(40764)))) : 0.1)), 1); })) && ({ Value t66124 = get(q2_33826, NM(225), SITE(40766)); less(t66124, add(get(s2_33588, NM(224), SITE(40767)), Value(2.0)), 1); })) && ({ Value t66125 = get(q2_33826, NM(96), SITE(40768)); less(t66125, add(B12_33600->v, Value(0.2)), 0); })) && less(get(q2_33826, NM(182), SITE(40769)), Value(2.0), 1)) && !(less(get(s2_33588, NM(182), SITE(40770)), Value(20.0), 1) && ({ Value t66127 = get(q2_33826, NM(224), SITE(40771)); less(t66127, ({ Value t66126 = get(s2_33588, NM(224), SITE(40772)); add(t66126, Value((0.8 * num(get(s2_33588, NM(182), SITE(40773)))))); }), 1); }))));
}
// function 109064
Value w4142(const Call& c) { (void)c;     Value f3_34668 = c[0]; Value i_34669 = c[1]; 
return ({ const Value t67465 = i_34669; set(f3_34668, NM(110), t67465, SITE(41826)); t67465; });
}
// at14 109398
Value f4188(Value X_34884, Value o_34885, Value h4_34886, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
Value p_34887 = f4187(X_34884, cache2_34769, sc_34762, S03_34766, out10_34764);
return listed({({ Value t68085 = get(p_34887, NM(7), SITE(42105)); add(t68085, Value((num(get(p_34887, NM(128), SITE(42106))) * num(o_34885)))); }), add(Value(({ Value t68086 = get(p_34887, NM(200), SITE(42107)); (num(t68086) - num(get(out10_34764, NM(8), SITE(42108)))); })), h4_34886), ({ Value t68087 = get(p_34887, NM(108), SITE(42109)); add(t68087, Value((num(get(p_34887, NM(115), SITE(42110))) * num(o_34885)))); })});
}
// relit 109928
Value f4233(Value sc_35231) { Globals& G = *now_; 
Value st4_35232 = get(sc_35231, NM(121), SITE(42487)); Value c2_35233 = ({ const Value t68583 = st4_35232; Value t68582 = get(t68583, NM(1774), SITE(42488)); if (!truthy(t68582)) { t68582 = ({ const Value t68584 = global(NM(5), SITE(42490)); ({ const Value t68585[] = {TX(18)}; invoke(t68584, NM(39), SITE(42491), t68585, uint32_t(1)); }); }); set(t68583, NM(1774), t68582, SITE(42489)); } t68582; }); double x02_35234 = (G.W5_3534 * 0.575); double u_35235 = (G.H4_3535 / 46.0);
if (!truthy(get(st4_35232, NM(1775), SITE(42492)))) {
return undefined;
}
(void)({ const double t68586 = G.W5_3534; set(c2_35233, NM(27), Value(t68586), SITE(42493)); t68586; });
(void)({ const double t68587 = G.H4_3535; set(c2_35233, NM(40), Value(t68587), SITE(42494)); t68587; });
Value g_35238 = ({ const Value t68588 = c2_35233; ({ const Value t68589[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68588, NM(41), SITE(42495), t68589, uint32_t(2)); }); });
Box* wood4_35239 = box(TX(2)); Box* steel_35240 = box(TX(2));
(void)({ const Value t68590 = st4_35232; ({ const Value t68591[] = {({ const Value t68593 = ({ const Value t68592 = get(st4_35232, NM(53), SITE(42496)); !t68592.none() ? t68592 : get(sc_35231, NM(98), SITE(42497)); }); !t68593.none() ? t68593 : Value(0.0); }), Value(function(w4236, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35239), 0), Value(reinterpret_cast<uint64_t>(steel_35240), 0)}, 2))}; invoke(t68590, NM(1776), SITE(42498), t68591, uint32_t(2)); }); });
(void)({ const Value t68594 = wood4_35239->v; set(g_35238, NM(25), t68594, SITE(42499)); t68594; });
(void)({ const Value t68595 = g_35238; ({ const Value t68596[] = {Value(0.0), Value(((G.H4_3535 / 2.0) - 24.0)), Value((G.W5_3534 * 0.12)), Value(48.0)}; invoke(t68595, NM(44), SITE(42500), t68596, uint32_t(4)); }); });
(void)({ const Value t68597 = steel_35240->v; set(g_35238, NM(158), t68597, SITE(42501)); t68597; });
(void)({ const double t68598 = 2.0; set(g_35238, NM(162), Value(t68598), SITE(42502)); t68598; });
(void)({ const Value t68599 = g_35238; invoke(t68599, NM(159), SITE(42503), nullptr, uint32_t(0)); });
Value line8_35241 = Value(function(w4238, "line8", 0, {g_35238, Value(x02_35234), Value(u_35235)}, 2));
(void)({ const Value t68600[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35241, undefined, t68600, uint32_t(5)); });
for (Walk t68601(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68601.next();) { const Value t68602 = listOf(t68601.now()); Value y_35252 = element(t68602, 0.0); Value q2_35253 = element(t68602, 1.0);
{
(void)({ const Value t68603[] = {listed({Value((-num(q2_35253))), y_35252}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68603, uint32_t(2)); });
(void)({ const Value t68604[] = {listed({Value((-num(q2_35253))), y_35252}), listed({Value(0.0), add(y_35252, Value(2.2))}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68604, uint32_t(3)); });
}
}
{ double e_35254 = 0.0;
for (; (e_35254 < 4.0); (e_35254 = (e_35254 + 1.0))) {
{
double a2_35255 = (e_35254 * 7.4); double b_35256 = (a2_35255 + 7.4);
(void)({ const Value t68606[] = {listed({Value((-f4240(a2_35255))), Value(a2_35255)}), listed({Value(f4240(b_35256)), Value(b_35256)})}; call(line8_35241, undefined, t68606, uint32_t(2)); });
(void)({ const Value t68607[] = {listed({Value(f4240(a2_35255)), Value(a2_35255)}), listed({Value((-f4240(b_35256))), Value(b_35256)})}; call(line8_35241, undefined, t68607, uint32_t(2)); });
}
} }
(void)({ const Value t68608 = g_35238; invoke(t68608, NM(163), SITE(42504), nullptr, uint32_t(0)); });
(void)({ const Value t68609 = get(sc_35231, NM(312), SITE(42505)); ({ const Value t68610[] = {get(st4_35232, NM(1775), SITE(42506)), c2_35233}; invoke(t68609, NM(161), SITE(42507), t68610, uint32_t(2)); }); });
return undefined;
}
// function 109946
Value w4239(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  const Value t68621 = listOf(c[0]); Value a2_35249 = element(t68621, 0.0); Value b_35250 = element(t68621, 1.0); Value i_35251 = c[1]; 
return ({ const Value t68622 = g_35238; const Value t68623 = element(t68622, (truthy(i_35251) ? TX(102) : TX(103))); ({ const Value t68624[] = {Value(f4235(a2_35249, x02_35234, u_35235)), Value(f4234(b_35250, u_35235))}; call(t68623, t68622, t68624, uint32_t(2)); }); });
}
// horizon 110193
Value f4271(Value sc_35465, Value w_35466, Value s2_35467) { Globals& G = *now_; 
Value id_35468 = get(get(w_35466, NM(78), SITE(42707)), NM(49), SITE(42708)); Value rows3_35469 = element(G.ROWS8_3554, id_35468); Value marks5_35470 = element(G.MARKS3_3556, id_35468); Value out10_35471 = Value(array());
if (truthy(({ const Value t68899 = get(w_35466, NM(92), SITE(42709)); truthy(t68899) ? t68899 : Value((!truthy(rows3_35469) && !truthy(marks5_35470))); }))) {
return out10_35471;
}
{ Value X_35472 = Value((num(s2_35467) - 1500.0)); double n3_35473 = 0.0;
for (; (({ Value t68901 = X_35472; less(t68901, add(s2_35467, Value(14000.0)), 0); }) && (n3_35473 < 40.0)); (n3_35473 = (n3_35473 + 1.0))) {
{
Value c2_35474 = ({ const Value t68902 = w_35466; ({ const Value t68903[] = {X_35472}; invoke(t68902, NM(87), SITE(42710), t68903, uint32_t(1)); }); });
(void)(X_35472 = add(get(c2_35474, NM(75), SITE(42711)), Value(0.5)));
Value l_35475 = ({ const Value t68905 = c2_35474; Value t68904 = get(t68905, NM(1780), SITE(42712)); if (!truthy(t68904)) { t68904 = ({ Arr* t68906 = array(2); spread(t68906, ({ const Value t68912 = ({ const Value t68911 = ({ Value t68908; t68908 = ({ const Value t68909 = marks5_35470; if (t68909.none()) goto L68907; ({ const Value t68910[] = {c2_35474}; call(t68909, undefined, t68910, uint32_t(1)); }); }); L68907: t68908; }); truthy(t68911) ? t68911 : Value(array()); }); ({ const Value t68913[] = {Value(function(w4272, "", 1, {}, 2))}; invoke(t68912, NM(16), SITE(42714), t68913, uint32_t(1)); }); })); spread(t68906, ({ const Value t68919 = ({ const Value t68918 = ({ Value t68915; t68915 = ({ const Value t68916 = rows3_35469; if (t68916.none()) goto L68914; ({ const Value t68917[] = {get(c2_35474, NM(90), SITE(42715))}; call(t68916, undefined, t68917, uint32_t(1)); }); }); L68914: t68915; }); truthy(t68918) ? t68918 : Value(array()); }); ({ const Value t68920[] = {Value(function(w4273, "", 1, {c2_35474, id_35468}, 2))}; invoke(t68919, NM(472), SITE(42716), t68920, uint32_t(1)); }); })); Value{t68906}; }); set(t68905, NM(1780), t68904, SITE(42713)); } t68904; });
for (Walk t68921(l_35475); t68921.next();) { Value g_35490 = t68921.now();
{
(void)({ const bool t68922 = true; set(g_35490, NM(337), Value(t68922), SITE(42717)); t68922; });
(void)({ const Value t68923 = TX(2492); set(g_35490, NM(85), t68923, SITE(42718)); t68923; });
(void)({ const Value t68925 = ({ Value t68924 = add(add(TX(2492), get(g_35490, NM(108), SITE(42719))), TX(115)); add(t68924, Value(Jround(num(get(g_35490, NM(77), SITE(42720)))))); }); set(g_35490, NM(193), t68925, SITE(42721)); t68925; });
if ((({ Value t68927 = ({ Value t68926 = get(g_35490, NM(77), SITE(42722)); add(t68926, Value((num(element(get(g_35490, NM(177), SITE(42723)), 0.0)) / 2.0))); }); less(t68927, Value((num(s2_35467) - 60.0)), 1); }) && ({ double t68928 = (num(get(g_35490, NM(77), SITE(42724))) - num(s2_35467)); (t68928 < ((num(get(g_35490, NM(108), SITE(42725))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68929 = out10_35471; ({ const Value t68930[] = {g_35490}; invoke(t68929, NM(2), SITE(42726), t68930, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35471;
}
// function 110248
Value w4288(const Call& c) { (void)c;   const double k_35565 = num(c.fn->held_()[0]);  Value v_35567 = c[0]; 
return Value((num(v_35567) * k_35565));
}
// out10 113047
Value f4384(Value q2_36091, Value sec7_36087) { 
return add(add(TX(1643), ({ const Value t69644 = ({ const Value t69642 = ({ Arr* t69635 = array(2); spread(t69635, ({ const Value t69636 = sec7_36087; ({ const Value t69637[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69636, NM(16), SITE(43139), t69637, uint32_t(1)); }); })); spread(t69635, ({ const Value t69640 = ({ const Value t69639 = ({ const Value t69638 = sec7_36087; invoke(t69638, NM(211), SITE(43140), nullptr, uint32_t(0)); }); invoke(t69639, NM(201), SITE(43141), nullptr, uint32_t(0)); }); ({ const Value t69641[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69640, NM(16), SITE(43142), t69641, uint32_t(1)); }); })); Value{t69635}; }); ({ const Value t69643[] = {Value(function(w4387, "", 1, {}, 2))}; invoke(t69642, NM(16), SITE(43143), t69643, uint32_t(1)); }); }); ({ const Value t69645[] = {TX(2502)}; invoke(t69644, NM(17), SITE(43144), t69645, uint32_t(1)); }); })), TX(2503));
}
// f3 113390
Value w4446(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36460 = c[0]; 
return ({ Value t70813 = element(p_36460, 2.0); f4420(t70813, element(p_36460, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// round9 113948
Value f4551(Value P14_37067, Value s2_37068, Value k_37069) { Globals& G = *now_; if (missing(k_37069)) k_37069 = Value(1.0); 
Value d_37070 = ({ const Value t71148[] = {s2_37068}; call(G.shell2_3633, undefined, t71148, uint32_t(1)); }); Value h4_37071 = element(element(s2_37068, (num(lengthOf(s2_37068, SITE(43931))) - 1.0)), 1.0); Value y_37072 = element(element(s2_37068, 0.0), 1.0); double w_37073 = num(({ const Value t71149 = global(NM(14), SITE(43932)); ({ Arr* t71150 = array(1); spread(t71150, ({ const Value t71151 = s2_37068; ({ const Value t71152[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t71151, NM(16), SITE(43933), t71152, uint32_t(1)); }); })); const Value t71150r = invoke(t71149, NM(288), SITE(43934), t71150->a, uint32_t(t71150->n)); keep(t71150); t71150r; }); }));
(void)({ const Value t71153 = P14_37067; ({ const Value t71154[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.14), G.SH_3636, Value(0.27)}), listed({Value(0.4), G.SH_3636, Value(0.0)})})}; invoke(t71153, NM(236), SITE(43935), t71154, uint32_t(4)); }); });
(void)({ const Value t71155 = P14_37067; ({ const Value t71156[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37069))))})})}; invoke(t71155, NM(236), SITE(43936), t71156, uint32_t(4)); }); });
double a2_37074 = (0.15 + (0.2 * num(k_37069)));
(void)({ const Value t71157 = P14_37067; ({ const Value t71158[] = {d_37070, Value((-w_37073)), Value(w_37073), listed({listed({Value(0.0), G.SH_3636, Value(a2_37074)}), listed({Value(0.05), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value(0.95), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value(1.0), G.SH_3636, Value(a2_37074)})})}; invoke(t71157, NM(1804), SITE(43937), t71158, uint32_t(4)); }); });
return undefined;
}
// function 131817
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value e_37544 = c[0]; 
return Value(!truthy(({ const Value t72529 = G.SPECIAL_4001; ({ const Value t72530[] = {element(e_37544, 1.0)}; invoke(t72529, NM(57), SITE(44566), t72530, uint32_t(1)); }); })));
}
// rearOf 133588
Value f4664(Value A3_37637, Value K_37638, Value s2_37639, Value st4_37640) { Globals& G = *now_; 
Value w_37641 = get(A3_37637, NM(4), SITE(44628)); Value T4_37642 = get(get(A3_37637, NM(979), SITE(44629)), NM(830), SITE(44630));
if (truthy(({ const Value t72644 = ({ const Value t72640 = get(w_37641, NM(92), SITE(44631)); truthy(t72640) ? t72640 : get(w_37641, NM(1746), SITE(44632)); }); truthy(t72644) ? t72644 : Value(!truthy(({ Value t72642; t72642 = ({ const Value t72643 = T4_37642; if (t72643.none()) goto L72641; get(t72643, NM(183), SITE(44633)); }); L72641: t72642; }))); }))) {
return null;
}
Value q2_37643 = ({ const Value t72645 = w_37641; ({ const Value t72646[] = {Value((num(s2_37639) - 6.0))}; invoke(t72645, NM(116), SITE(44634), t72646, uint32_t(1)); }); }); Value t_37644 = get(A3_37637, NM(1433), SITE(44635)); Value me_37645 = ({ const Value t72647 = t_37644; ({ const Value t72648[] = {s2_37639, Value(object())}; invoke(t72647, NM(53), SITE(44636), t72648, uint32_t(2)); }); }); double sn_37646 = std::sin(num(get(me_37645, NM(95), SITE(44637)))); double cs2_37647 = std::cos(num(get(me_37645, NM(95), SITE(44638)))); Value kind3_37648 = get(({ const Value t72649 = w_37641; ({ const Value t72650[] = {s2_37639, get(st4_37640, NM(122), SITE(44639))}; invoke(t72649, NM(53), SITE(44640), t72650, uint32_t(2)); }); }), NM(412), SITE(44641)); Value M7_37649 = ({ const Value t72651[] = {get(w_37641, NM(78), SITE(44642))}; call(G.marksOf_247, undefined, t72651, uint32_t(1)); }); double z_37650 = ({ Value t72656 = add(Value(30.0), ({ const Value t72652[] = {({ const Value t72653 = w_37641; ({ const Value t72654[] = {s2_37639}; invoke(t72653, NM(116), SITE(44643), t72654, uint32_t(1)); }); }), get(T4_37642, NM(924), SITE(44644))}; call(G.oursAt_238, undefined, t72652, uint32_t(2)); })); (num(t72656) - num(({ const Value t72655 = get(st4_37640, NM(854), SITE(44645)); truthy(t72655) ? t72655 : Value(0.0); }))); }); Value L3_37651 = get(K_37638, NM(171), SITE(44646));
Value R3_37652 = G.out6_4102;
{ double i_37661 = 0.0;
for (; ({ double t72658 = i_37661; less(Value(t72658), lengthOf(G.AT2_4084, SITE(44647)), 0); }); (i_37661 = (i_37661 + 1.0))) {
{
Value p_37662 = ({ const Value t72659 = t_37644; ({ const Value t72660[] = {Value((num(s2_37639) - num(({ Value t72661 = G.AT2_4084; element(t72661, i_37661); })))), G.Q_4086}; invoke(t72659, NM(53), SITE(44648), t72660, uint32_t(2)); }); }); double dx_37663 = ({ Value t72662 = get(p_37662, NM(7), SITE(44649)); (num(t72662) - num(get(me_37645, NM(7), SITE(44650)))); }); double dz_37664 = ({ Value t72663 = get(p_37662, NM(108), SITE(44651)); (num(t72663) - num(get(me_37645, NM(108), SITE(44652)))); });
(void)({ Value t72665 = get(R3_37652, NM(7), SITE(44653)); ({ const double t72664 = ((dx_37663 * cs2_37647) + (dz_37664 * sn_37646)); put(t72665, Value(i_37661), Value(t72664)); t72664; }); });
(void)({ Value t72668 = get(R3_37652, NM(8), SITE(44656)); double t72669 = i_37661; ({ const double t72667 = ({ Value t72666 = get(p_37662, NM(8), SITE(44654)); (num(t72666) - num(get(me_37645, NM(8), SITE(44655)))); }); put(t72668, Value(t72669), Value(t72667)); t72667; }); });
}
} }
Value b_37653 = get(R3_37652, NM(839), SITE(44657));
(void)({ const double t72670 = 0.0; set(b_37653, NM(54), Value(t72670), SITE(44658)); t72670; });
double n3_37655 = std::floor(num(add(get(q2_37643, NM(115), SITE(44659)), Value(0.02)))); double m3_37656 = std::floor(num(add(get(q2_37643, NM(235), SITE(44660)), Value(0.02)))); double mid5_37657 = ({ double t72672 = ({ double t72671 = G.OURS_230; (t72671 + (G.LANE_229 * (n3_37655 - 1.0))); }); (t72672 + G.HALF4_4085); });
(void)f4665(Value((({ double t72673 = G.OURS_230; (t72673 - G.HALF4_4085); }) + 0.15)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(Value((num(({ Value t72676 = ({ Value t72675 = ({ const Value t72674[] = {q2_37643}; call(G.base_236, undefined, t72674, uint32_t(1)); }); add(t72675, Value((G.LANE_229 * (m3_37656 - 1.0)))); }); add(t72676, Value(G.HALF4_4085)); })) - 0.15)), 0.0, MISSING, b_37653, z_37650);
{ double i_37668 = 1.0;
for (; (i_37668 < n3_37655); (i_37668 = (i_37668 + 1.0))) {
(void)f4665(Value(({ double t72680 = ({ double t72679 = G.OURS_230; (t72679 + ({ double t72678 = G.LANE_229; (t72678 * i_37668); })); }); (t72680 - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
{ double i_37669 = 1.0;
for (; (i_37669 < m3_37656); (i_37669 = (i_37669 + 1.0))) {
(void)f4665(Value(({ Value t72685 = ({ Value t72684 = ({ const Value t72682[] = {q2_37643}; call(G.base_236, undefined, t72682, uint32_t(1)); }); add(t72684, Value(({ double t72683 = G.LANE_229; (t72683 * i_37669); }))); }); (num(t72685) - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
if (less(get(q2_37643, NM(1308), SITE(44661)), Value(1.2), 1)) {
{
(void)f4665(Value((mid5_37657 - 0.1)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(add(add(Value(mid5_37657), get(q2_37643, NM(1308), SITE(44662))), Value(0.1)), 0.0, MISSING, b_37653, z_37650);
}
} else {
(void)({ double t72686 = (mid5_37657 + (num(get(q2_37643, NM(1308), SITE(44663))) / 2.0)); f4665(Value(t72686), (((n3_37655 > 1.0) || less(get(q2_37643, NM(1308), SITE(44664)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37653, z_37650); });
}
(void)({ Value t72689 = get(R3_37652, NM(80), SITE(44665)); ({ const double t72688 = (z_37650 - num(({ const Value t72687[] = {q2_37643}; call(G.nearOf_239, undefined, t72687, uint32_t(1)); }))); put(t72689, Value(0.0), Value(t72688)); t72688; }); });
(void)({ Value t72692 = get(R3_37652, NM(80), SITE(44666)); ({ const double t72691 = (z_37650 - num(({ const Value t72690[] = {q2_37643}; call(G.farOf_240, undefined, t72690, uint32_t(1)); }))); put(t72692, Value(1.0), Value(t72691)); t72691; }); });
(void)({ const double t72694 = std::fabs(num(({ const Value t72693 = get(st4_37640, NM(167), SITE(44667)); truthy(t72693) ? t72693 : Value(0.0); }))); set(R3_37652, NM(167), Value(t72694), SITE(44668)); t72694; });
(void)({ const Value t72695 = s2_37639; set(R3_37652, NM(77), t72695, SITE(44669)); t72695; });
Value D9_37658 = element(M7_37649, (equal(kind3_37648, TX(174)) ? TX(174) : (equal(kind3_37648, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72696 = D9_37658; set(R3_37652, NM(955), t72696, SITE(44670)); t72696; });
(void)({ const double t72697 = (truthy(get(A3_37637, NM(12), SITE(44671))) ? (-1.0) : 1.0); set(R3_37652, NM(552), Value(t72697), SITE(44672)); t72697; });
(void)({ const Value t72699 = ({ const Value t72698 = get(L3_37651, NM(203), SITE(44673)); truthy(t72698) ? t72698 : Value(0.0); }); set(R3_37652, NM(203), t72699, SITE(44674)); t72699; });
(void)({ const Value t72702 = (less(get(K_37638, NM(332), SITE(44676)), Value(0.5), 1) ? null : ({ const Value t72700 = L3_37651; ({ const Value t72701[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72700, NM(267), SITE(44675), t72701, uint32_t(1)); }); })); set(R3_37652, NM(267), t72702, SITE(44677)); t72702; });
(void)({ const Value t72704 = ({ const Value t72703[] = {w_37641, s2_37639, A3_37637}; call(G.beside4_4101, undefined, t72703, uint32_t(3)); }); set(R3_37652, NM(1506), t72704, SITE(44678)); t72704; });
Value by3_37659 = get(R3_37652, NM(1506), SITE(44679));
(void)({ const Value t72708 = (truthy(({ const Value t72707 = get(by3_37659, NM(990), SITE(44682)); !truthy(t72707) ? t72707 : lengthOf(get(by3_37659, NM(86), SITE(44683)), SITE(44684)); })) ? ({ const Value t72705 = get(by3_37659, NM(990), SITE(44680)); ({ const Value t72706[] = {Value(function(w4666, "", 1, {L3_37651}, 2))}; invoke(t72705, NM(16), SITE(44681), t72706, uint32_t(1)); }); }) : null); set(R3_37652, NM(1824), t72708, SITE(44685)); t72708; });
(void)({ const Value t72712 = ({ const Value t72711 = get(R3_37652, NM(1824), SITE(44686)); !truthy(t72711) ? t72711 : ({ const Value t72709 = L3_37651; ({ const Value t72710[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72709, NM(267), SITE(44687), t72710, uint32_t(1)); }); }); }); set(R3_37652, NM(1609), t72712, SITE(44688)); t72712; });
(void)({ const Value t72715 = (truthy(lengthOf(get(by3_37659, NM(219), SITE(44691)), SITE(44692))) ? ({ const Value t72713 = L3_37651; ({ const Value t72714[] = {get(by3_37659, NM(71), SITE(44689))}; invoke(t72713, NM(267), SITE(44690), t72714, uint32_t(1)); }); }) : null); set(R3_37652, NM(71), t72715, SITE(44693)); t72715; });
Value l_37660 = get(R3_37652, NM(1391), SITE(44694));
(void)({ const double t72716 = 0.0; set(l_37660, NM(54), Value(t72716), SITE(44695)); t72716; });
for (Walk t72717(get(T4_37642, NM(183), SITE(44696))); t72717.next();) { Value o_37671 = t72717.now();
{
if (truthy(get(o_37671, NM(523), SITE(44697)))) {
continue;
}
double d_37672 = (({ double t72718 = (num(s2_37639) - num(get(o_37671, NM(77), SITE(44698)))); (t72718 - (num(get(o_37671, NM(58), SITE(44699))) / 2.0)); }) + 0.8);
if (((d_37672 < 1.6) || (d_37672 > G.SEEN2_4087))) {
continue;
}
(void)({ const Value t72719 = l_37660; ({ const Value t72720[] = {made(SHAPE(674), {Value(d_37672), Value((z_37650 - num(({ const Value t72721 = w_37641; ({ const Value t72722[] = {get(o_37671, NM(77), SITE(44700)), get(o_37671, NM(53), SITE(44701)), get(o_37671, NM(114), SITE(44702))}; invoke(t72721, NM(108), SITE(44703), t72722, uint32_t(3)); }); })))), ({ const Value t72723[] = {o_37671}; call(G.tall_4089, undefined, t72723, uint32_t(1)); }), (truthy(({ const Value t72725[] = {o_37671}; call(G.slim3_4090, undefined, t72725, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72724[] = {o_37671}; call(G.halfOf_800, undefined, t72724, uint32_t(1)); })), ({ const Value t72726 = L3_37651; ({ const Value t72727[] = {({ const Value t72728[] = {({ const Value t72732 = ({ Value t72730; t72730 = ({ const Value t72731 = get(o_37671, NM(1021), SITE(44704)); if (t72731.none()) goto L72729; get(t72731, NM(128), SITE(44705)); }); L72729: t72730; }); truthy(t72732) ? t72732 : get(o_37671, NM(267), SITE(44706)); })}; call(G.hex9_4088, undefined, t72728, uint32_t(1)); })}; invoke(t72726, NM(267), SITE(44707), t72727, uint32_t(1)); }); }), Value(less(get(o_37671, NM(114), SITE(44708)), Value(0.0), 1)), ({ const Value t72733 = get(o_37671, NM(535), SITE(44709)); truthy(t72733) ? t72733 : Value(0.0); }), ({ const Value t72734[] = {o_37671}; call(G.slim3_4090, undefined, t72734, uint32_t(1)); }), (truthy(({ const Value t72737 = ({ const Value t72736 = get(o_37671, NM(379), SITE(44711)); !truthy(t72736) ? t72736 : Value(({ Value t72735 = get(o_37671, NM(1825), SITE(44712)); !equal(t72735, ({ 0.0; undefined; })); })); }); !truthy(t72737) ? t72737 : Value((Jmod((num(get(o_37671, NM(1825), SITE(44713))) * 1.5), 1.0) < 0.5)); })) ? get(o_37671, NM(379), SITE(44710)) : Value(0.0))})}; invoke(t72719, NM(2), SITE(44714), t72720, uint32_t(1)); }); });
}
}
(void)({ const Value t72738 = l_37660; ({ const Value t72739[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t72738, NM(67), SITE(44715), t72739, uint32_t(1)); }); });
if (less(lengthOf(l_37660, SITE(44716)), Value(6.0), 1)) {
(void)({ const Value t72740 = l_37660; ({ const Value t72741[] = {Value(0.0), Value((num(lengthOf(l_37660, SITE(44717))) - 6.0))}; invoke(t72740, NM(318), SITE(44718), t72741, uint32_t(2)); }); });
}
(void)({ const Value t72742 = null; set(R3_37652, NM(1826), t72742, SITE(44719)); t72742; });
for (Walk t72743(({ const Value t72744 = w_37641; ({ const Value t72745[] = {Value((num(s2_37639) - 4.0)), add(s2_37639, Value(4.0)), TX(47)}; invoke(t72744, NM(74), SITE(44720), t72745, uint32_t(3)); }); })); t72743.next();) { Value t2_37675 = t72743.now();
if (((!truthy(get(t2_37675, NM(76), SITE(44721))) && less(s2_37639, get(t2_37675, NM(77), SITE(44722)), 1)) && less(s2_37639, get(t2_37675, NM(75), SITE(44723)), 0))) {
{
Value c2_37676 = ({ const Value t72746[] = {w_37641, t2_37675}; call(G.kitOf2_298, undefined, t72746, uint32_t(2)); }); Value k_37677 = (({ Value t72747 = element(get(c2_37676, NM(271), SITE(44724)), 0.0); less(t72747, add(element(get(c2_37676, NM(271), SITE(44725)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72756 = made(SHAPE(675), {get(t2_37675, NM(77), SITE(44726)), Value((num(s2_37639) - num(get(t2_37675, NM(77), SITE(44727))))), f4668(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37677), f4668((truthy(get(c2_37676, NM(1021), SITE(44730))) ? ({ const Value t72748 = get(c2_37676, NM(1021), SITE(44728)); ({ const Value t72749[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t72748, NM(16), SITE(44729), t72749, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37677), f4668(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37677), (truthy(get(c2_37676, NM(48), SITE(44733))) ? f4668(({ const Value t72750 = get(c2_37676, NM(48), SITE(44731)); ({ const Value t72751[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t72750, NM(16), SITE(44732), t72751, uint32_t(1)); }); }), k_37677) : null), get(c2_37676, NM(271), SITE(44734)), f4668(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37677), ({ const Value t72752 = L3_37651; ({ const Value t72753[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72752, NM(267), SITE(44735), t72753, uint32_t(1)); }); }), Value(((z_37650 - num(({ const Value t72754[] = {q2_37643}; call(G.nearOf_239, undefined, t72754, uint32_t(1)); }))) + 1.0)), Value(((z_37650 - num(({ const Value t72755[] = {q2_37643}; call(G.farOf_240, undefined, t72755, uint32_t(1)); }))) - 1.0))}); set(R3_37652, NM(1826), t72756, SITE(44736)); t72756; });
}
}
}
(void)({ const Value t72759 = ({ const Value t72757 = L3_37651; ({ const Value t72758[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72757, NM(267), SITE(44737), t72758, uint32_t(1)); }); }); set(R3_37652, NM(266), t72759, SITE(44738)); t72759; });
(void)({ const Value t72762 = ({ const Value t72760 = L3_37651; ({ const Value t72761[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72760, NM(267), SITE(44739), t72761, uint32_t(1)); }); }); set(R3_37652, NM(1290), t72762, SITE(44740)); t72762; });
return R3_37652;
}
// function 142556
Value w4775(const Call& c) { (void)c;   const Value g_38385 = c.fn->held_()[0];  Value v_38399 = c[0]; Value i_38400 = c[1]; 
return Value((num(element(g_38385, i_38400)) - num(v_38399)));
}
// function 154749
Value w5092(const Call& c) { (void)c;     Value x_39575 = c[0]; 
return get(x_39575, NM(115), SITE(48654));
}
// function 155648
Value w5212(const Call& c) { (void)c;   const Value q2_39952 = c.fn->held_()[0];  Value c3_39955 = c[0]; 
return ({ Value t79063; t79063 = ({ const Value t79065 = ({ const Value t79064 = q2_39952; if (t79064.none()) goto L79062; get(t79064, NM(1391), SITE(50348)); }); if (t79065.none()) goto L79062; ({ const Value t79066[] = {get(c3_39955, NM(110), SITE(50349))}; invoke(t79065, NM(277), SITE(50350), t79066, uint32_t(1)); }); }); L79062: t79063; });
}
// function 155648
Value w5213(const Call& c) { Globals& G = *now_; (void)c;     Value i_39956 = c[0]; 
return element(get(element(G.T3_4620, i_39956), NM(1861), SITE(50351)), 2.0);
}
// function 157626
Value w5345(const Call& c) { Globals& G = *now_; (void)c;   const double X_40458 = num(c.fn->held_()[0]); const double fl_40462 = num(c.fn->held_()[1]); const Value t_40464 = c.fn->held_()[2]; const Value y_40468 = c.fn->held_()[3]; const Value f3_40465 = c.fn->held_()[4]; const Value HITS_40463 = c.fn->held_()[5];  Value p_40469 = c[0]; 
Value old3_40470 = ({ const Value t80183[] = {Value((X_40458 + 0.1)), Value(fl_40462), ({ const Value t80184[] = {t_40464, Value(1.15), Value(1.75)}; call(G.S16_4935, undefined, t80184, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80183, uint32_t(3)); });
if (less(t_40464, Value(1.15), 0)) {
(void)({ const Value t80185 = p_40469; ({ const Value t80186[] = {old3_40470, y_40468, Value(function(w5346, "", 1, {}, 2)), Value((less(t_40464, Value(0.75), 1) ? ((-0.08) * num(f3_40465)) : ({ double t80191 = (0.03 * std::sin(((num(t_40464) - 0.16) * 60.0))); (t80191 * num(({ const Value t80187 = global(NM(14), SITE(51072)); ({ Arr* t80188 = array(1); spread(t80188, ({ const Value t80189 = HITS_40463; ({ const Value t80190[] = {Value(function(w5347, "", 1, {t_40464}, 2))}; invoke(t80189, NM(16), SITE(51073), t80190, uint32_t(1)); }); })); const Value t80188r = invoke(t80187, NM(288), SITE(51074), t80188->a, uint32_t(t80188->n)); keep(t80188); t80188r; }); }))); })))}; invoke(t80185, NM(431), SITE(51075), t80186, uint32_t(4)); }); });
} else {
(void)({ const Value t80192 = p_40469; ({ const Value t80193[] = {old3_40470, Value(0.02), Value(function(w5348, "", 1, {}, 2)), Value((-0.08))}; invoke(t80192, NM(431), SITE(51076), t80193, uint32_t(4)); }); });
}
if (less(t_40464, Value(1.7), 1)) {
(void)({ const Value t80194 = p_40469; ({ const Value t80195[] = {Value((X_40458 + 0.1)), y_40468, Value(function(w5349, "", 1, {}, 2))}; invoke(t80194, NM(431), SITE(51077), t80195, uint32_t(3)); }); });
}
return undefined;
}
// function 157917
Value w5366(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const Value X_40534 = c.fn->held_()[2]; const Value P14_40531 = c.fn->held_()[3];  Value p2_40560 = c[0]; 
double L3_40561 = (num(w_40536) / num(k_40533));
(void)({ const Value t80398 = p2_40560; ({ const Value t80399[] = {Value(0.0), Value(0.0), Value(L3_40561), Value(0.2), TX(3976)}; invoke(t80398, NM(126), SITE(51187), t80399, uint32_t(5)); }); });
(void)({ const Value t80400 = p2_40560; ({ const Value t80401[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40561), Value(0.02)})}), TX(3977), Value(0.012)}; invoke(t80400, NM(183), SITE(51188), t80401, uint32_t(3)); }); });
{ double a2_40562 = (Jmod((num(({ const Value t80403[] = {get(P14_40531, NM(128), SITE(51189))}; call(X_40534, undefined, t80403, uint32_t(1)); })) / num(k_40533)), 1.5) - 1.5);
for (; (a2_40562 < L3_40561); (void)(a2_40562 = (a2_40562 + 1.5))) {
{
(void)({ const Value t80404 = p2_40560; ({ const Value t80405[] = {Value((a2_40562 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3978)}; invoke(t80404, NM(126), SITE(51190), t80405, uint32_t(5)); }); });
(void)({ const Value t80406 = p2_40560; ({ const Value t80407[] = {listed({listed({Value((a2_40562 + 0.16)), Value((-0.4))}), listed({Value((a2_40562 + 0.52)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80406, NM(183), SITE(51191), t80407, uint32_t(3)); }); });
(void)({ const Value t80408 = p2_40560; ({ const Value t80409[] = {listed({listed({Value((a2_40562 + 0.02)), Value((-0.4))}), listed({Value((a2_40562 - 0.34)), Value(0.02)})}), TX(3978), Value(0.07)}; invoke(t80408, NM(183), SITE(51192), t80409, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 160812
Value w5571(const Call& c) { (void)c;     Value p2_41209 = c[0]; 
return f5554(p2_41209, undefined);
}
// function 160924
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41272 = c.fn->held_()[0]; const Value t2_41265 = c.fn->held_()[1]; const Value G16_41258 = c.fn->held_()[2]; const Value z_41264 = c.fn->held_()[3]; const Value P14_41257 = c.fn->held_()[4];  Value p_41278 = c[0]; 
if (less(t_41272, add(t2_41265, Value(0.7)), 1)) {
(void)({ const Value t82630[] = {p_41278, G16_41258}; call(G.wiper_5107, undefined, t82630, uint32_t(2)); });
}
if (less(t_41272, Value((num(get(z_41264, NM(122), SITE(52336))) - 1.5)), 1)) {
(void)({ const Value t82631 = p_41278; ({ const Value t82632[] = {Value((num(get(P14_41257, NM(183), SITE(52337))) - 0.5)), Value(1.06), Value(function(w5606, "", 1, {}, 2))}; invoke(t82631, NM(431), SITE(52338), t82632, uint32_t(3)); }); });
}
return undefined;
}
// at 161232
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]); const Value d_41565 = c.fn->held_()[3];  Value t_41569 = c[0]; 
double dx_41570 = f5695(t_41569, hit2_41561); Value a2_41571 = ({ Value t83065 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52669)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41559, NM(300), SITE(52670)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41560, NM(532), SITE(52671)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41560, NM(532), SITE(52672)), Value(0.85)), TX(925)})}); f5322(t_41569, TX(2621), t83065, made(SHAPE(183), {Value((-1.0))})); }); Value b_41572 = ({ Value t83066 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52673)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41559, NM(300), SITE(52674)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41560, NM(532), SITE(52675)), Value(1.45)), TX(4364)})}); f5322(t_41569, TX(4419), t83066, made(SHAPE(183), {Value((-1.0))})); }); Value r_41573 = ({ Value t83067 = listed({listed({Value(0.0), Value((num(get(P14_41559, NM(12), SITE(52676))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41559, NM(12), SITE(52677))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41560, NM(534), SITE(52678))) - 1.35)), TX(762)})}); f5322(t_41569, TX(2776), t83067, made(SHAPE(183), {Value(1.0)})); }); double q2_41574 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41569) - hit2_41561))) * 2.4)));
Value w_41575 = ({ const Value t83068[] = {Value(((num(t_41569) - hit2_41561) / 0.9))}; call(G.clamp38_5084, undefined, t83068, uint32_t(1)); });
return made(SHAPE(923), {made(SHAPE(929), {Value(dx_41570), Value(({ double t83069 = ((-0.09) * num(w_41575)); (t83069 * (1.0 - num(w_41575))); })), Value((dx_41570 / 0.4)), Value((dx_41570 / 0.4)), Value(0.0), Value(false), Value((less(t_41569, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83072 = listed({({ const Value t83070 = d_41565; ({ const Value t83071[] = {t_41569}; invoke(t83070, NM(53), SITE(52679), t83071, uint32_t(1)); }); }), a2_41571, b_41572, r_41573}); ({ const Value t83073[] = {Value(function(w5699, "", 1, {P14_41559}, 2))}; invoke(t83072, NM(52), SITE(52680), t83073, uint32_t(1)); }); }), listed({Value(function(w5700, "", 1, {P14_41559, t_41569, Value(hit2_41561)}, 2))}), listed({Value(function(w5701, "", 1, {P14_41559, t_41569, Value(dx_41570), G16_41560, Value(hit2_41561), Value(q2_41574)}, 2))}), Value(function(w5704, "fx", 2, {Value(hit2_41561), t_41569}, 2))});
}
// at 161465
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41756 = num(c.fn->held_()[0]); const Value way3_41757 = c.fn->held_()[1]; const Value base10_41759 = c.fn->held_()[2]; const double A3_41755 = num(c.fn->held_()[3]); const Value from3_41751 = c.fn->held_()[4]; const Value scene3_41764 = c.fn->held_()[5]; const Value host4_41763 = c.fn->held_()[6]; const Value G16_41753 = c.fn->held_()[7]; const Value col_41754 = c.fn->held_()[8]; const Value lx2_41762 = c.fn->held_()[9];  Value t_41773 = c[0]; 
if (less(t_41773, Value(B12_41756), 0)) {
{
Value q2_41780 = ({ Obj* t83414 = object(2); copyInto(t83414, ({ const Value t83415 = way3_41757; ({ const Value t83416[] = {t_41773}; invoke(t83415, NM(53), SITE(52923), t83416, uint32_t(1)); }); })); t83414->put(NM(122), t_41773); Value{t83414}; }); Value m4_41781 = f5738(TX(1077), q2_41780, t_41773, 0.0, base10_41759); Value go4_41782 = ({ const Value t83419 = ({ const Value t83417[] = {t_41773, Value(0.14), Value((A3_41755 - 0.02))}; call(G.on7_5134, undefined, t83417, uint32_t(3)); }); truthy(t83419) ? t83419 : ({ const Value t83418[] = {t_41773, Value((A3_41755 + 0.06)), Value((B12_41756 - 0.06))}; call(G.on7_5134, undefined, t83418, uint32_t(3)); }); });
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, get(q2_41780, NM(838), SITE(52924)), made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m4_41781}), listed({({ const Value t83420[] = {m4_41781, Value((num(get(G16_41753, NM(534), SITE(52925))) - 2.4)), Value(1.1), TX(3975)}; call(G.hose_5141, undefined, t83420, uint32_t(4)); })}), (truthy(go4_41782) ? ({ const Value t83421[] = {q2_41780, col_41754, Value(true)}; call(G.mist4_5140, undefined, t83421, uint32_t(3)); }) : null)});
}
}
double u_41774 = (num(t_41773) - B12_41756); Value r_41775 = ({ const Value t83422[] = {Value(u_41774), Value(0.1), Value(0.85)}; call(G.S20_5133, undefined, t83422, uint32_t(3)); }); Value hot3_41776 = ({ const Value t83423[] = {Value(u_41774), Value(0.95), Value(1.35)}; call(G.S20_5133, undefined, t83423, uint32_t(3)); }); Value X_41777 = ({ const Value t83424[] = {add(lx2_41762, Value(0.5)), lx2_41762, r_41775}; call(G.mix26_5130, undefined, t83424, uint32_t(3)); }); double py2_41778 = (truthy(get(G16_41753, NM(1133), SITE(52928))) ? ((num(get(G16_41753, NM(428), SITE(52926))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41753, NM(2181), SITE(52927)), Value(0.55))), 1.35)); Value m3_41779 = ({ Value t83426 = listed({listed({Value(0.0), add(lx2_41762, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41762, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41762, Value(0.56)), TX(762)})}); f5322(Value(u_41774), TX(1077), t83426, ({ Obj* t83425 = object(3); copyInto(t83425, base10_41759); t83425->put(NM(114), Value((-1.0))); t83425->put(NM(57), null); Value{t83425}; })); });
if ((u_41774 < 1.0)) {
{
(void)({ const double t83427 = (-1.0); set(m3_41779, NM(114), Value(t83427), SITE(52929)); t83427; });
(void)({ Value t83428 = add(X_41777, Value(0.06)); f5323(m3_41779, t83428, Value(1.05), made(SHAPE(856), {Value(1.0)})); });
(void)({ const Value t83429 = ((u_41774 < 0.85) ? Value((num(get(m3_41779, NM(7), SITE(52930))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41779, NM(111), t83429, SITE(52931)); t83429; });
if (({ Value t83430 = get(m3_41779, NM(111), SITE(52932)); !equal(t83430, ({ 0.0; undefined; })); })) {
(void)({ const double t83431 = 1.0; set(m3_41779, NM(638), Value(t83431), SITE(52933)); t83431; });
}
}
}
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41751, null, made(SHAPE(959), {Value(2.0)})})}), scene3_41764, listed({host4_41763, m3_41779}), listed({Value(function(w5752, "", 1, {X_41777, Value(py2_41778), hot3_41776, G16_41753}, 2))}), (less(hot3_41776, Value(0.02), 1) ? Value(function(w5753, "", 3, {X_41777, Value(py2_41778), hot3_41776}, 2)) : null)});
}
// view 161657
Value w5782(const Call& c) { (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value ex_41914 = c.fn->held_()[1]; const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value mx_41913 = c.fn->held_()[3]; const Value d_41912 = c.fn->held_()[4];  Value t_41923 = c[0]; 
return (less(t_41923, Value(cut3_41918), 0) ? listed({ex_41914, Value((lift6_41915 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41913) - (num(d_41912) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 164511
Value w5925(const Call& c) { (void)c;     Value q2_42507 = c[0]; 
return get(q2_42507, NM(122), SITE(53820));
}
// function 164915
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5916(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// hushed 172789
Value f6027() { Globals& G = *now_; 
Value own8_42911 = get(get(G.S36_5584, NM(588), SITE(54655)), NM(94), SITE(54656));
{ Box* n3_42912 = box(Value(1.0));
for (bool t85738 = false;; t85738 = true) { if (t85738) { n3_42912 = box(n3_42912->v); (n3_42912->v = Value((num(n3_42912->v) + 1.0)));
 } if (!less(n3_42912->v, Value(6.0), 0)) break;
(void)({ const Value t85739[] = {Value(function(w6028, "", 0, {own8_42911, Value(reinterpret_cast<uint64_t>(n3_42912), 0)}, 2)), Value((num(n3_42912->v) * 22.0))}; call(global(NM(1030), SITE(54657)), undefined, t85739, uint32_t(2)); });
} }
(void)({ const Value t85740[] = {G.sets_6968, Value(140.0)}; call(global(NM(1030), SITE(54658)), undefined, t85740, uint32_t(2)); });
return undefined;
}
// constructor 959
Value w6234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43611 = c[0]; 
(void)({ const Value t88465 = ({ const Value t88464[] = {el2_43611}; construct(G.Surface_48, t88464, uint32_t(1)); }); set(self, NM(77), t88465, SITE(57514)); t88465; });
return self;
}
// function 990
Value w6242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43626 = num(c.fn->held_()[0]); const Value b_43633 = c.fn->held_()[1]; const Value w_43623 = c.fn->held_()[2]; const Value X_43627 = c.fn->held_()[3]; const Value hi_43628 = c.fn->held_()[4]; const Value best2_43629 = c.fn->held_()[5];  Value n3_43637 = c[0]; Value k_43638 = c[1]; 
double y02_43639 = (H6_43626 * num(add(k_43638, Value(1.0)))); Value Y_43640 = Value(function(w6243, "Y", 1, {Value(y02_43639), k_43638, Value(H6_43626), self}, 2));
(void)({ const Value t88535 = get(G.C_30, NM(48), SITE(57593)); set(b_43633, NM(25), t88535, SITE(57594)); t88535; });
(void)({ const Value t88536 = b_43633; ({ const Value t88537[] = {Value(0.0), Value(y02_43639), w_43623, Value(1.0)}; invoke(t88536, NM(44), SITE(57595), t88537, uint32_t(4)); }); });


if (truthy(get(self, NM(2312), SITE(57596)))) {
(void)({ Value t88538 = get(self, NM(2478), SITE(57597)); Value t88539 = f6246(get(self, NM(2478), SITE(57598)), k_43638); f6244(t88538, t88539, TX(5119), 1.2, listed({Value(3.0), Value(3.0)}), b_43633, X_43627, Y_43640); });
}
Value ys_43643 = f6246(hi_43628, k_43638);
(void)({ Value t88540 = (truthy(k_43638) ? get(G.C_30, NM(899), SITE(57599)) : get(G.C_30, NM(1509), SITE(57600))); f6244(hi_43628, ys_43643, t88540, 2.0, Value(array()), b_43633, X_43627, Y_43640); });
(void)({ const Value t88541[] = {b_43633, n3_43637, Value(0.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88541, uint32_t(5)); });
(void)({ const Value t88542[] = {b_43633, glue({({ const Value t88543 = G.U_21; ({ const Value t88544[] = {(truthy(k_43638) ? TX(2672) : TX(2669)), element(element(best2_43629, k_43638), 1.0)}; invoke(t88543, NM(77), SITE(57601), t88544, uint32_t(2)); }); }), TX(2706), element(element(best2_43629, k_43638), 0.0)}), Value(44.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57602)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88542, uint32_t(8)); });
return undefined;
}
// cut3 1824
Value f6317(Value X_44113, double y_44114, double w_44115, double h4_44116, double c2_44117) { 
return listed({Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117)), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117))});
}
// max 2718
Value w6392(const Call& c) { (void)c;      
return Value(9000.0);
}
// figs 3951
Value w6463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45107 = c[0]; Value px3_45108 = c[1]; Value py2_45109 = c[2]; Box* h4_45110 = box(c[3]); Value color_45111 = c[4]; Value t91973 = c[5]; if (t91973.undef()) t91973 = Value(object()); Value st4_45112 = t91973; Value t91974 = c[6]; if (t91974.undef()) t91974 = Value(0.0); Value rot_45113 = t91974; 
if (truthy(({ const Value t91975 = self; ({ const Value t91976[] = {px3_45108, py2_45109}; invoke(t91975, NM(928), SITE(59632), t91976, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59633)))) {
(void)({ const Value t91977 = self; ({ const Value t91978[] = {s2_45107, px3_45108, py2_45109}; invoke(t91977, NM(1969), SITE(59634), t91978, uint32_t(3)); }); });
}
(void)(s2_45107 = Value(toStr(s2_45107)));
Value x_45114 = get(self, NM(7), SITE(59635)); const Value t91979 = st4_45112; needObject(t91979); Value t91980 = get(t91979, NM(4), SITE(59636)); if (t91980.undef()) t91980 = Value(0.6); Value w_45115 = t91980; Value t91981 = get(t91979, NM(122), SITE(59637)); if (t91981.undef()) t91981 = Value(0.14); Value t_45116 = t91981; Value t91982 = get(t91979, NM(126), SITE(59638)); if (t91982.undef()) t91982 = Value(1.0); Value r_45117 = t91982; Value t91983 = get(t91979, NM(2485), SITE(59639)); if (t91983.undef()) t91983 = Value(0.0); Value sl_45118 = t91983; Value t91984 = get(t91979, NM(303), SITE(59640)); if (t91984.undef()) t91984 = Value(0.24); Value gap3_45119 = t91984; Value t91985 = get(t91979, NM(596), SITE(59641)); if (t91985.undef()) t91985 = TX(666); Value cap4_45120 = t91985; Value t91986 = get(t91979, NM(2461), SITE(59642)); if (t91986.undef()) t91986 = Value(0.0); Value fit3_45121 = t91986; Value t91987 = get(t91979, NM(1195), SITE(59643)); if (t91987.undef()) t91987 = Value(0.0); Value jit_45122 = t91987; Value t91988 = get(t91979, NM(272), SITE(59644)); if (t91988.undef()) t91988 = Value(0.0); Value al_45123 = t91988;
(void)(h4_45110->v = Value(({ Value t91989 = h4_45110->v; Jmax(num(t91989), (7.0 / num(get(self, NM(135), SITE(59645))))); })));
double G16_45125 = (num(gap3_45119) * num(h4_45110->v));
double total2_45126 = (-G16_45125);
for (Walk t91990(s2_45107); t91990.next();) { Value c2_45134 = t91990.now();
(void)(total2_45126 = ({ double t91991 = total2_45126; (t91991 + (f6464(c2_45134, t_45116, r_45117, w_45115, h4_45110) + G16_45125)); }));
}
double outer_45127 = ({ double t91992 = total2_45126; (t91992 + (num(t_45116) * num(h4_45110->v))); }); double sx_45128 = (truthy(fit3_45121) ? Jmin(1.0, (num(fit3_45121) / outer_45127)) : 1.0);
(void)({ const Value t91993 = x_45114; invoke(t91993, NM(31), SITE(59646), nullptr, uint32_t(0)); });
(void)({ const Value t91994 = x_45114; ({ const Value t91995[] = {px3_45108, py2_45109}; invoke(t91994, NM(180), SITE(59647), t91995, uint32_t(2)); }); });
if (truthy(rot_45113)) {
(void)({ const Value t91996 = x_45114; ({ const Value t91997[] = {rot_45113}; invoke(t91996, NM(556), SITE(59648), t91997, uint32_t(1)); }); });
}
if (truthy(sl_45118)) {
(void)({ const Value t91998 = x_45114; ({ const Value t91999[] = {Value(1.0), Value(0.0), Value((-num(sl_45118))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91998, NM(1499), SITE(59649), t91999, uint32_t(6)); }); });
}
(void)({ const Value t92000 = x_45114; ({ const Value t92001[] = {Value(sx_45128), Value(1.0)}; invoke(t92000, NM(155), SITE(59650), t92001, uint32_t(2)); }); });
double p_45129 = (truthy(al_45123) ? (less(al_45123, Value(0.0), 1) ? ({ double t92002 = (-total2_45126); (t92002 - ((num(t_45116) * num(h4_45110->v)) / 2.0)); }) : ((num(t_45116) * num(h4_45110->v)) / 2.0)) : ((-total2_45126) / 2.0));
double p0_45130 = p_45129;
(void)({ const Value t92003 = color_45111; set(x_45114, NM(158), t92003, SITE(59651)); t92003; });
(void)({ const double t92004 = (num(t_45116) * num(h4_45110->v)); set(x_45114, NM(162), Value(t92004), SITE(59652)); t92004; });
(void)({ const Value t92005 = cap4_45120; set(x_45114, NM(157), t92005, SITE(59653)); t92005; });
(void)({ const Value t92006 = ((less(r_45117, Value(0.5), 1) || equal(cap4_45120, TX(82))) ? TX(82) : TX(1342)); set(x_45114, NM(156), t92006, SITE(59654)); t92006; });
(void)({ const double t92007 = 3.0; set(x_45114, NM(2530), Value(t92007), SITE(59655)); t92007; });
(void)({ const Value t92008 = x_45114; invoke(t92008, NM(159), SITE(59656), nullptr, uint32_t(0)); });
double ih_45131 = ({ Value t92009 = h4_45110->v; (num(t92009) * (1.0 - num(t_45116))); }); double T4_45132 = ((-ih_45131) / 2.0);
for (Walk t92010(s2_45107); t92010.next();) { Value c2_45135 = t92010.now();
{
double cw_45136 = f6464(c2_45135, t_45116, r_45117, w_45115, h4_45110); double L3_45137 = ({ double t92011 = p_45129; (t92011 + ((equal(c2_45135, TX(4600)) && less(r_45117, Value(0.5), 1)) ? ((-cw_45136) * 0.12) : 0.0)); });
for (Walk t92012(({ const Value t92014 = element(G.GL_102, c2_45135); truthy(t92014) ? t92014 : Value(array()); })); t92012.next();) { const Value t92013 = listOf(t92012.now()); Value shut3_45138 = element(t92013, 0.0); Value q2_45139 = tail(t92013, 1);
{
double n3_45140 = (num(lengthOf(q2_45139, SITE(59657))) / 2.0);
(void)({ const Value t92015 = x_45114; ({ const Value t92016[] = {Value(f6465(0.0, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(0.0, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92015, NM(166), SITE(59658), t92016, uint32_t(2)); }); });
{ double i_45145 = 1.0;
for (; (i_45145 < (n3_45140 - 1.0)); (i_45145 = (i_45145 + 1.0))) {
{
if (truthy(element(G.SHARP_103, c2_45135))) {
{
(void)({ const Value t92018 = x_45114; ({ const Value t92019[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92018, NM(165), SITE(59659), t92019, uint32_t(2)); }); });
continue;
}
}
double a2_45146 = ({ double t92022 = ({ double t92020 = f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92020 - f6465((i_45145 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92022, ({ double t92021 = f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92021 - f6466((i_45145 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); double b_45147 = ({ double t92025 = ({ double t92023 = f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92023 - f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92025, ({ double t92024 = f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92024 - f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); bool sharp_45148 = (((equal(c2_45135, TX(5611)) && (i_45145 > 3.0)) || ((equal(c2_45135, TX(5611)) && (i_45145 == 3.0)) && less(r_45117, Value(0.5), 0))) || (equal(c2_45135, TX(5534)) && (i_45145 < 3.0)));
(void)({ const Value t92026 = x_45114; ({ const Value t92027[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value(f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value((sharp_45148 ? 0.0 : (num(r_45117) * Jmin(Jmin(Jmin((cw_45136 * 0.5), (ih_45131 * 0.27)), (a2_45146 * 0.98)), (b_45147 * 0.98)))))}; invoke(t92026, NM(2531), SITE(59660), t92027, uint32_t(5)); }); });
}
} }
(void)({ const Value t92028 = x_45114; ({ const Value t92029[] = {Value(f6465((n3_45140 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((n3_45140 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92028, NM(165), SITE(59661), t92029, uint32_t(2)); }); });
if (truthy(shut3_45138)) {
(void)({ const Value t92030 = x_45114; invoke(t92030, NM(164), SITE(59662), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45129 = (p_45129 + (cw_45136 + G16_45125)));
}
}
(void)({ const Value t92031 = x_45114; invoke(t92031, NM(163), SITE(59663), nullptr, uint32_t(0)); });
(void)({ Value t92033; t92033 = ({ const Value t92034 = _Pen_45071->v; const Value t92035 = get(t92034, NM(476), SITE(59664)); if (t92035.none()) goto L92032; ({ const Value t92036[] = {x_45114, s2_45107, Value((p0_45130 - ((num(t_45116) * num(h4_45110->v)) / 2.0))), Value(((-num(h4_45110->v)) / 2.0)), Value(outer_45127), h4_45110->v}; call(t92035, t92034, t92036, uint32_t(6)); }); }); L92032: t92033; });
(void)({ const Value t92037 = x_45114; invoke(t92037, NM(38), SITE(59665), nullptr, uint32_t(0)); });
return Value((outer_45127 * sx_45128));
}
// line 4123
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45248 = c[0]; Value w_45249 = c[1]; Value q2_45250 = restArgs(c, 2); 
if (truthy(({ const Value t92198 = ({ const Value t92194 = self; ({ const Value t92195[] = {element(q2_45250, 0.0), element(q2_45250, 1.0), Value(1.0), Value(0.5)}; invoke(t92194, NM(928), SITE(59769), t92195, uint32_t(4)); }); }); truthy(t92198) ? t92198 : ({ const Value t92196 = self; ({ const Value t92197[] = {element(q2_45250, (num(lengthOf(q2_45250, SITE(59770))) - 2.0)), element(q2_45250, (num(lengthOf(q2_45250, SITE(59771))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92196, NM(928), SITE(59772), t92197, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45251 = get(self, NM(7), SITE(59773));
(void)({ const Value t92199 = c2_45248; set(x_45251, NM(158), t92199, SITE(59774)); t92199; });
(void)({ const Value t92200 = w_45249; set(x_45251, NM(162), t92200, SITE(59775)); t92200; });
(void)({ const Value t92201 = x_45251; invoke(t92201, NM(159), SITE(59776), nullptr, uint32_t(0)); });
(void)({ const Value t92202 = x_45251; ({ const Value t92203[] = {element(q2_45250, 0.0), element(q2_45250, 1.0)}; invoke(t92202, NM(166), SITE(59777), t92203, uint32_t(2)); }); });
{ double i_45252 = 2.0;
for (; ({ double t92205 = i_45252; less(Value(t92205), lengthOf(q2_45250, SITE(59778)), 0); }); (void)(i_45252 = (i_45252 + 2.0))) {
(void)({ const Value t92206 = x_45251; ({ const Value t92207[] = {element(q2_45250, i_45252), element(q2_45250, (i_45252 + 1.0))}; invoke(t92206, NM(165), SITE(59779), t92207, uint32_t(2)); }); });
} }
(void)({ const Value t92208 = x_45251; invoke(t92208, NM(163), SITE(59780), nullptr, uint32_t(0)); });
return undefined;
}
// function 4431
Value w6518(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45482 = c[0]; 
return ({ const Value t92621 = self; ({ const Value t92622[] = {q2_45482}; invoke(t92621, NM(128), SITE(60069), t92622, uint32_t(1)); }); });
}
// oilT 4499
Value w6535(const Call& c) { (void)c;     Value t_45546 = c[0]; 
return Value(((num(({ const Value t92721 = get(t_45546, NM(2323), SITE(60131)); !t92721.none() ? t92721 : Value(20.0); })) - 20.0) / 130.0));
}
// back 5846
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46118 = c[0]; Value S37_46119 = c[1]; Value D9_46120 = c[2]; 
(void)({ const Value t94727 = p_46118; ({ const Value t94728[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5523), Value(1.2)}; invoke(t94727, NM(82), SITE(61387), t94728, uint32_t(8)); }); });
for (Walk t94729(listed({Value((-1.0)), Value(1.0)})); t94729.next();) { Value m3_46124 = t94729.now();
{
(void)({ const Value t94730 = p_46118; ({ const Value t94731[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(81.0), TX(5523)}; invoke(t94730, NM(231), SITE(61388), t94731, uint32_t(4)); }); });
(void)({ const Value t94732 = p_46118; ({ const Value t94733[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94734 = p_46118; ({ const Value t94735[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5192), TX(5624), TX(6176)}; invoke(t94734, NM(1062), SITE(61389), t94735, uint32_t(7)); }); })}; invoke(t94732, NM(231), SITE(61390), t94733, uint32_t(4)); }); });
(void)({ const Value t94736 = p_46118; ({ const Value t94737[] = {Value((num(m3_46124) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6177)}; invoke(t94736, NM(47), SITE(61391), t94737, uint32_t(5)); }); });
(void)({ const Value t94738 = p_46118; ({ const Value t94739[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(69.0), TX(5158)}; invoke(t94738, NM(231), SITE(61392), t94739, uint32_t(4)); }); });
(void)({ const Value t94740 = p_46118; ({ const Value t94741[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(67.0), TX(6178), TX(5157)}; invoke(t94740, NM(683), SITE(61393), t94741, uint32_t(5)); }); });
}
}
(void)({ const Value t94742 = p_46118; ({ const Value t94743[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5158), TX(6179), Value(1.2)}; invoke(t94742, NM(82), SITE(61394), t94743, uint32_t(8)); }); });
(void)({ const Value t94744 = p_46118; ({ const Value t94745[] = {S37_46119, Value(65.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)}), TX(6174)})}; invoke(t94744, NM(2509), SITE(61395), t94745, uint32_t(3)); }); });
(void)({ const Value t94746 = p_46118; ({ const Value t94747[] = {S37_46119, get(S37_46119, NM(1097), SITE(61396)), get(S37_46119, NM(288), SITE(61397)), Value(64.0), Value(5.0), TX(6174)}; invoke(t94746, NM(901), SITE(61398), t94747, uint32_t(6)); }); });
(void)({ const Value t94748 = p_46118; ({ const Value t94749[] = {S37_46119, Value(44.0), Value(13.0), TX(6180), made(SHAPE(1112), {G.TALL_126, TX(6181)})}; invoke(t94748, NM(2510), SITE(61399), t94749, uint32_t(5)); }); });
(void)({ const Value t94750 = p_46118; ({ const Value t94751[] = {add(TX(5290), get(S37_46119, NM(2511), SITE(61400))), Value((-78.0)), Value(26.0), Value(7.6), TX(6182)}; invoke(t94750, NM(596), SITE(61401), t94751, uint32_t(5)); }); });
double top2_46121 = ({ Value t94752 = get(get(D9_46120, NM(930), SITE(61402)), NM(2311), SITE(61403)); (num(t94752) * num(get(G.U_21, NM(135), SITE(61404)))); }); Value st4_46122 = ({ const Value t94755 = ({ const Value t94753 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94754[] = {Value(function(w6647, "", 1, {Value(top2_46121)}, 2))}; invoke(t94753, NM(355), SITE(61405), t94754, uint32_t(1)); }); }); truthy(t94755) ? t94755 : Value(200.0); }); Value V3_46123 = made(SHAPE(1178), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46121 / num(st4_46122))) * num(st4_46122))), st4_46122, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94756 = V3_46123; set(self, NM(2206), t94756, SITE(61406)); t94756; });
(void)({ const Value t94757 = p_46118; ({ const Value t94758[] = {V3_46123, Value(65.0), made(SHAPE(1167), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)})})}; invoke(t94757, NM(2509), SITE(61407), t94758, uint32_t(3)); }); });
(void)({ const Value t94759 = p_46118; ({ const Value t94760[] = {V3_46123, Value(45.0), Value(12.0), TX(6180), made(SHAPE(1125), {G.TALL_126})}; invoke(t94759, NM(2510), SITE(61408), t94760, uint32_t(5)); }); });
(void)({ const Value t94761 = p_46118; ({ const Value t94762[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5158), TX(6183)}; invoke(t94761, NM(82), SITE(61409), t94762, uint32_t(7)); }); });
return undefined;
}
// function 7461
Value w6833(const Call& c) { (void)c;     Value c3_46927 = c[0]; 
return Value((equal(get(c3_46927, NM(135), SITE(63061)), TX(5103)) && less(get(c3_46927, NM(126), SITE(63062)), Value(7.4), 3)));
}
// lcd 7780
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47128 = c[0]; Value c2_47129 = c[1]; Value ink_47130 = c[2]; Value on13_47131 = c[3]; 
const Value t97143 = c2_47129; needObject(t97143); Value X_47132 = get(t97143, NM(7), SITE(63501)); Value Y_47133 = get(t97143, NM(241), SITE(63502)); Value w_47134 = get(t97143, NM(4), SITE(63503)); Value h4_47135 = get(t97143, NM(182), SITE(63504));
(void)({ const Value t97144 = p_47128; ({ const Value t97145[] = {Value((num(X_47132) - (num(w_47134) / 2.0))), Value((num(Y_47133) - (num(h4_47135) / 2.0))), w_47134, h4_47135, Value(0.3), (truthy(get(c2_47129, NM(204), SITE(63508))) ? ({ const Value t97146[] = {get(c2_47129, NM(1507), SITE(63505))}; call(ink_47130, undefined, t97146, uint32_t(1)); }) : (truthy(on13_47131) ? ({ const Value t97147[] = {get(c2_47129, NM(1507), SITE(63506)), get(c2_47129, NM(2560), SITE(63507))}; call(ink_47130, undefined, t97147, uint32_t(2)); }) : ({ const Value t97148[] = {TX(6416)}; call(ink_47130, undefined, t97148, uint32_t(1)); })))}; invoke(t97144, NM(82), SITE(63509), t97145, uint32_t(6)); }); });
(void)({ Value t97151 = get(p_47128, NM(7), SITE(63510)); ({ const Value t97150 = ({ const Value t97149[] = {TX(5158)}; call(ink_47130, undefined, t97149, uint32_t(1)); }); set(t97151, NM(158), t97150, SITE(63511)); t97150; }); });
(void)({ const double t97152 = 0.2; set(get(p_47128, NM(7), SITE(63512)), NM(162), Value(t97152), SITE(63513)); t97152; });
(void)({ const Value t97153 = get(p_47128, NM(7), SITE(63514)); invoke(t97153, NM(163), SITE(63515), nullptr, uint32_t(0)); });
(void)({ const Value t97157 = (truthy(get(c2_47129, NM(204), SITE(63518))) ? ({ const Value t97154[] = {({ const Value t97155[] = {get(c2_47129, NM(204), SITE(63516))}; call(G.rgb_154, undefined, t97155, uint32_t(1)); })}; call(G.css_155, undefined, t97154, uint32_t(1)); }) : ({ const Value t97156[] = {get(c2_47129, NM(2566), SITE(63517))}; call(ink_47130, undefined, t97156, uint32_t(1)); })); set(c2_47129, NM(173), t97157, SITE(63519)); t97157; });
return undefined;
}
// function 8056
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47285 = c[0]; 
return ({ const Value t97610 = self; ({ const Value t97611[] = {TX(6431), t_47285}; invoke(t97610, NM(2600), SITE(63989), t97611, uint32_t(2)); }); });
}
// oursAt 8497
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47491 = c[0]; Value out10_47492 = c[1]; 
return Value((less(out10_47492, Value(0.0), 0) ? (2.4 * num(out10_47492)) : ({ double t98184 = (G.LANE_229 * num(out10_47492)); (t98184 + ({ Value t98183 = get(q2_47491, NM(1308), SITE(64475)); (num(t98183) * Jmax(0.0, Jmin(1.0, ((num(out10_47492) - num(get(q2_47491, NM(115), SITE(64476)))) + 1.0)))); })); })));
}
// doyOf 10685
Value w7084(const Call& c) { (void)c;     Value K_48154 = c[0]; 
return Value(Jmod(num(({ Value t99316 = get(get(K_48154, NM(119), SITE(65365)), NM(351), SITE(65366)); add(t99316, Value((num(get(get(K_48154, NM(121), SITE(65367)), NM(122), SITE(65368))) / 24.0))); })), 365.0));
}
// level 11265
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48301 = c[0]; Value low9_48302 = c[1]; 
double lo_48303 = 1000000000.0; double hi_48304 = (-1000000000.0);
{ double q2_48309 = (-6.0);
for (; (q2_48309 <= 6.0); (q2_48309 = (q2_48309 + 1.0))) {
{
Value h4_48310 = ({ const Value t99530 = get(self, NM(4), SITE(65544)); ({ const Value t99531[] = {({ Value t99533 = get(b_48301, NM(77), SITE(65545)); add(t99533, Value(({ double t99532 = (q2_48309 / 6.0); (t99532 * num(get(b_48301, NM(345), SITE(65546)))); }))); })}; invoke(t99530, NM(40), SITE(65547), t99531, uint32_t(1)); }); });
(void)(lo_48303 = Jmin(lo_48303, num(h4_48310)));
(void)(hi_48304 = Jmax(hi_48304, num(h4_48310)));
}
} }
Value X3_48305 = ({ const Value t99534 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99535[] = {Value(function(w7127, "", 1, {b_48301}, 2))}; invoke(t99534, NM(16), SITE(65548), t99535, uint32_t(1)); }); }); double edge5_48306 = num(({ const Value t99536 = global(NM(14), SITE(65549)); ({ Arr* t99537 = array(1); spread(t99537, ({ const Value t99538 = X3_48305; ({ const Value t99539[] = {Value(function(w7128, "", 1, {self}, 2))}; invoke(t99538, NM(16), SITE(65550), t99539, uint32_t(1)); }); })); const Value t99537r = invoke(t99536, NM(288), SITE(65551), t99537->a, uint32_t(t99537->n)); keep(t99537); t99537r; }); })); Value most_48307 = ({ const Value t99540[] = {get(b_48301, NM(197), SITE(65552)), Value(edge5_48306)}; call(G.sill_445, undefined, t99540, uint32_t(2)); }); Value here3_48308 = ({ const Value t99541 = get(self, NM(4), SITE(65553)); ({ const Value t99542[] = {get(b_48301, NM(77), SITE(65554))}; invoke(t99541, NM(40), SITE(65555), t99542, uint32_t(1)); }); });
if (equal(get(b_48301, NM(56), SITE(65556)), TX(2085))) {
{
if (((lo_48303 < 24.0) || (hi_48304 > 420.0))) {
return null;
}
(void)({ const double t99543 = 0.0; set(b_48301, NM(171), Value(t99543), SITE(65557)); t99543; });
}
} else {
{
(void)({ const double t99545 = ({ double t99544 = (num(here3_48308) - (num(low9_48302) * num(most_48307))); Jmin(t99544, (lo_48303 - 1.6)); }); set(b_48301, NM(171), Value(t99545), SITE(65558)); t99545; });
if (((({ double t99546 = (num(here3_48308) - num(get(b_48301, NM(171), SITE(65559)))); (t99546 > (num(most_48307) * 1.05)); }) || ({ double t99548 = ({ double t99547 = hi_48304; (t99547 - num(get(b_48301, NM(171), SITE(65560)))); }); (t99548 > (num(most_48307) * 1.5)); })) || less(get(b_48301, NM(171), SITE(65561)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99550 = std::sqrt(({ Value t99549 = get(b_48301, NM(197), SITE(65562)); (num(t99549) * num(get(b_48301, NM(337), SITE(65563)))); })); set(b_48301, NM(553), Value(t99550), SITE(65564)); t99550; });
(void)({ const double t99552 = (std::log(({ Value t99551 = get(b_48301, NM(337), SITE(65565)); (num(t99551) / num(get(b_48301, NM(197), SITE(65566)))); })) / 2.0); set(b_48301, NM(90), Value(t99552), SITE(65567)); t99552; });
return b_48301;
}
// burg 11735
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48462 = c[0]; Value i_48463 = c[1]; Value T4_48464 = c[2]; 
const Value t99848 = T4_48464; needObject(t99848); Value r_48465 = get(t99848, NM(126), SITE(65804)); double m3_48466 = (Jmax(num(get(T4_48464, NM(235), SITE(65805))), 0.4) * 1.45); double flip4_48467 = (less(({ const Value t99849[] = {Value(1.0)}; call(r_48465, undefined, t99849, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48468 = ({ const Value t99850[] = {K_48462, get(T4_48464, NM(83), SITE(65806)), add(get(T4_48464, NM(8), SITE(65807)), Value(3.0)), Value(m3_48466), get(T4_48464, NM(48), SITE(65808)), Value(flip4_48467)}; call(G.pen_465, undefined, t99850, uint32_t(6)); }); Value stone2_48469 = listed({({ const Value t99851 = T4_48464; ({ const Value t99852[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99851, NM(240), SITE(65809), t99852, uint32_t(1)); }); }), ({ const Value t99853 = K_48462; ({ const Value t99854[] = {G.WARM5_462, Value((0.32 * num(({ const Value t99855 = get(K_48462, NM(171), SITE(65810)); ({ const Value t99856[] = {({ const Value t99857[] = {Value(8.0)}; call(r_48465, undefined, t99857, uint32_t(1)); })}; invoke(t99855, NM(264), SITE(65811), t99856, uint32_t(1)); }); }))))}; invoke(t99853, NM(233), SITE(65812), t99854, uint32_t(2)); }); })}); Value slate_48470 = (less(get(K_48462, NM(332), SITE(65815)), Value(0.4), 1) ? ({ const Value t99858 = T4_48464; ({ const Value t99859[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99858, NM(240), SITE(65813), t99859, uint32_t(1)); }); }) : ({ const Value t99860 = T4_48464; ({ const Value t99861[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99860, NM(240), SITE(65814), t99861, uint32_t(1)); }); }));
(void)({ const double t99862 = 0.8; set(get(K_48462, NM(128), SITE(65816)), NM(162), Value(t99862), SITE(65817)); t99862; });
(void)({ const Value t99863 = P14_48468; ({ const Value t99864[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48464, NM(1288), SITE(65818))}; invoke(t99863, NM(245), SITE(65819), t99864, uint32_t(2)); }); });
(void)({ const Value t99865 = P14_48468; ({ const Value t99866[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48469}; invoke(t99865, NM(245), SITE(65820), t99866, uint32_t(2)); }); });
(void)({ const Value t99867 = P14_48468; ({ const Value t99868[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48469}; invoke(t99867, NM(82), SITE(65821), t99868, uint32_t(5)); }); });
(void)({ const Value t99869 = P14_48468; ({ const Value t99870[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48470}; invoke(t99869, NM(245), SITE(65822), t99870, uint32_t(2)); }); });
(void)({ const Value t99871 = P14_48468; ({ const Value t99872[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48469}; invoke(t99871, NM(82), SITE(65823), t99872, uint32_t(5)); }); });
(void)({ const Value t99873 = P14_48468; ({ const Value t99874[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48470}; invoke(t99873, NM(245), SITE(65824), t99874, uint32_t(2)); }); });
(void)({ const Value t99875 = P14_48468; ({ const Value t99876[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48469}; invoke(t99875, NM(82), SITE(65825), t99876, uint32_t(5)); }); });
for (Walk t99877(listed({Value((-9.3)), Value(0.6)})); t99877.next();) { Value a2_48471 = t99877.now();
{
(void)({ const Value t99878 = P14_48468; ({ const Value t99879[] = {a2_48471, Value(29.0), Value(3.2), Value(6.5), stone2_48469}; invoke(t99878, NM(82), SITE(65826), t99879, uint32_t(5)); }); });
(void)({ const Value t99880 = P14_48468; ({ const Value t99881[] = {listed({listed({Value((num(a2_48471) - 0.4)), Value(35.5)}), listed({add(a2_48471, Value(1.6)), Value(42.5)}), listed({add(a2_48471, Value(3.6)), Value(35.5)})}), slate_48470}; invoke(t99880, NM(245), SITE(65827), t99881, uint32_t(2)); }); });
}
}
(void)({ const Value t99882 = P14_48468; ({ const Value t99883[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48470}; invoke(t99882, NM(245), SITE(65828), t99883, uint32_t(2)); }); });
(void)({ const Value t99884 = P14_48468; ({ const Value t99885[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48469}; invoke(t99884, NM(82), SITE(65829), t99885, uint32_t(5)); }); });
(void)({ const Value t99886 = P14_48468; ({ const Value t99887[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48470}; invoke(t99886, NM(245), SITE(65830), t99887, uint32_t(2)); }); });
(void)({ Value t99900 = get(K_48462, NM(128), SITE(65840)); ({ const Value t99899 = ({ const Value t99888 = K_48462; ({ const Value t99889[] = {({ const Value t99890 = K_48462; ({ const Value t99891[] = {({ const Value t99892 = K_48462; ({ const Value t99893[] = {({ const Value t99894 = get(K_48462, NM(171), SITE(65831)); ({ const Value t99895[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99894, NM(267), SITE(65832), t99895, uint32_t(1)); }); }), get(get(K_48462, NM(171), SITE(65833)), NM(78), SITE(65834)), Value(0.4)}; invoke(t99892, NM(234), SITE(65835), t99893, uint32_t(3)); }); }), G.WARM5_462, Value((0.8 * num(({ const Value t99896 = get(K_48462, NM(171), SITE(65836)); ({ const Value t99897[] = {({ const Value t99898[] = {Value(9.0)}; call(r_48465, undefined, t99898, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99896, NM(101), SITE(65837), t99897, uint32_t(4)); }); }))))}; invoke(t99890, NM(234), SITE(65838), t99891, uint32_t(3)); }); })}; invoke(t99888, NM(233), SITE(65839), t99889, uint32_t(1)); }); }); set(t99900, NM(25), t99899, SITE(65841)); t99899; }); });
for (Walk t99901(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99901.next();) { const Value t99902 = listOf(t99901.now()); Value a2_48472 = element(t99902, 0.0); Value b_48473 = element(t99902, 1.0);
(void)({ const Value t99903 = get(K_48462, NM(128), SITE(65842)); ({ const Value t99904[] = {({ const Value t99905 = P14_48468; ({ const Value t99906[] = {a2_48472}; invoke(t99905, NM(83), SITE(65843), t99906, uint32_t(1)); }); }), ({ const Value t99907 = P14_48468; ({ const Value t99908[] = {b_48473}; invoke(t99907, NM(241), SITE(65844), t99908, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48466))), Value(Jmax(1.1, (1.5 * m3_48466)))}; invoke(t99903, NM(44), SITE(65845), t99904, uint32_t(4)); }); });
}
return undefined;
}
// function 12069
Value w7195(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48659 = c.fn->held_()[0];  Value q2_48745 = c[0]; 
return ({ const Value t100623[] = {world_48659, element(q2_48745, 2.0)}; call(G.far2_477, undefined, t100623, uint32_t(2)); });
}
// alpchurch 13517
Value w7302(const Call& c) { (void)c;     Value K_49352 = c[0]; Value i_49353 = c[1]; Value T4_49354 = c[2]; 
(void)({ Value t102126 = get(T4_49354, NM(83), SITE(67237)); Value t102127 = add(get(T4_49354, NM(8), SITE(67238)), Value(1.0)); Value t102128 = get(T4_49354, NM(235), SITE(67239)); f237(K_49352, t102126, t102127, t102128, made(SHAPE(1248), {get(i_49353, NM(106), SITE(67240)), get(T4_49354, NM(240), SITE(67241)), get(T4_49354, NM(48), SITE(67242))})); });
if (truthy(get(i_49353, NM(276), SITE(67243)))) {
return undefined;
}
Value P14_49355 = f126(K_49352, T4_49354, undefined); Value kind3_49356 = (less(({ const Value t102129 = T4_49354; ({ const Value t102130[] = {Value(3.0)}; invoke(t102129, NM(126), SITE(67244), t102130, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102131 = P14_49355; ({ const Value t102132[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49356, Value(Jmod(num(get(i_49353, NM(106), SITE(67245))), 5.0))}; invoke(t102131, NM(261), SITE(67246), t102132, uint32_t(5)); }); });
if (less(({ const Value t102133 = T4_49354; ({ const Value t102134[] = {Value(4.0)}; invoke(t102133, NM(126), SITE(67247), t102134, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102135 = P14_49355; ({ const Value t102136[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49356, Value((Jmod(num(get(i_49353, NM(106), SITE(67248))), 5.0) + 1.0))}; invoke(t102135, NM(261), SITE(67249), t102136, uint32_t(5)); }); });
}
return undefined;
}
// function 13705
Value w7321(const Call& c) { (void)c;   const Value T4_49461 = c.fn->held_()[0]; const Value K_49459 = c.fn->held_()[1]; const Value i_49460 = c.fn->held_()[2]; const Value P14_49462 = c.fn->held_()[3];  Value q2_49489 = c[0]; 
return Value(({ double t102560 = (f7317(element(q2_49489, 0.0), K_49459, i_49460, P14_49462) + 4.0); Jmax(t102560, ({ Value t102559 = element(q2_49489, 1.0); (num(t102559) - ({ double t102558 = (24.0 + (74.0 * num(({ const Value t102556 = T4_49461; ({ const Value t102557[] = {Value(9.0), Value(Jround(num(element(q2_49489, 0.0))))}; invoke(t102556, NM(126), SITE(67561), t102557, uint32_t(2)); }); })))); (t102558 * num(get(K_49459, NM(332), SITE(67562)))); })); })); }));
}
// sawmill 13771
Value w7333(const Call& c) { Globals& G = *now_; (void)c;     Value K_49545 = c[0]; Value i_49546 = c[1]; Value T4_49547 = c[2]; 
const Value t102650 = K_49545; needObject(t102650); Value c2_49548 = get(t102650, NM(128), SITE(67628)); const Value t102651 = T4_49547; needObject(t102651); Value m3_49549 = get(t102651, NM(235), SITE(67629)); Value X_49550 = get(t102651, NM(83), SITE(67630)); Value y_49551 = get(t102651, NM(8), SITE(67631)); Value mat5_49552 = get(t102651, NM(240), SITE(67632));
(void)({ const Value t102652 = get(T4_49547, NM(48), SITE(67633)); set(c2_49548, NM(158), t102652, SITE(67634)); t102652; });
(void)({ const double t102653 = 0.8; set(c2_49548, NM(162), Value(t102653), SITE(67635)); t102653; });
(void)({ const Value t102654 = c2_49548; invoke(t102654, NM(159), SITE(67636), nullptr, uint32_t(0)); });
(void)({ const Value t102655 = c2_49548; ({ const Value t102656[] = {X_49550, Value((num(y_49551) - (5.0 * num(m3_49549)))), Value((24.0 * num(m3_49549))), Value((5.4 * num(m3_49549)))}; invoke(t102655, NM(214), SITE(67637), t102656, uint32_t(4)); }); });
(void)({ const Value t102658 = ({ const Value t102657[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49552, undefined, t102657, uint32_t(1)); }); set(c2_49548, NM(25), t102658, SITE(67638)); t102658; });
(void)({ const Value t102659 = c2_49548; invoke(t102659, NM(161), SITE(67639), nullptr, uint32_t(0)); });
(void)({ const Value t102660 = c2_49548; invoke(t102660, NM(163), SITE(67640), nullptr, uint32_t(0)); });
(void)({ const Value t102661 = c2_49548; invoke(t102661, NM(159), SITE(67641), nullptr, uint32_t(0)); });
(void)({ const Value t102662 = c2_49548; ({ const Value t102663[] = {Value((num(X_49550) - num(m3_49549))), Value((num(y_49551) - (4.8 * num(m3_49549))))}; invoke(t102662, NM(166), SITE(67642), t102663, uint32_t(2)); }); });
(void)({ const Value t102664 = c2_49548; ({ const Value t102665[] = {add(X_49550, Value((2.0 * num(m3_49549)))), Value((num(y_49551) - (8.4 * num(m3_49549))))}; invoke(t102664, NM(165), SITE(67643), t102665, uint32_t(2)); }); });
(void)({ const Value t102666 = c2_49548; ({ const Value t102667[] = {add(X_49550, Value((22.0 * num(m3_49549)))), Value((num(y_49551) - (8.4 * num(m3_49549))))}; invoke(t102666, NM(165), SITE(67644), t102667, uint32_t(2)); }); });
(void)({ const Value t102668 = c2_49548; ({ const Value t102669[] = {add(X_49550, Value((25.0 * num(m3_49549)))), Value((num(y_49551) - (4.8 * num(m3_49549))))}; invoke(t102668, NM(165), SITE(67645), t102669, uint32_t(2)); }); });
(void)({ const Value t102670 = c2_49548; invoke(t102670, NM(164), SITE(67646), nullptr, uint32_t(0)); });
(void)({ const Value t102673 = (less(get(K_49545, NM(332), SITE(67647)), Value(0.3), 1) ? ({ const Value t102671[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49552, undefined, t102671, uint32_t(1)); }) : ({ const Value t102672[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49552, undefined, t102672, uint32_t(1)); })); set(c2_49548, NM(25), t102673, SITE(67648)); t102673; });
(void)({ const Value t102674 = c2_49548; invoke(t102674, NM(161), SITE(67649), nullptr, uint32_t(0)); });
(void)({ const Value t102675 = c2_49548; invoke(t102675, NM(163), SITE(67650), nullptr, uint32_t(0)); });
(void)({ const Value t102677 = ({ const Value t102676[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49552, undefined, t102676, uint32_t(1)); }); set(c2_49548, NM(25), t102677, SITE(67651)); t102677; });
(void)({ const Value t102678 = c2_49548; ({ const Value t102679[] = {add(X_49550, Value((3.0 * num(m3_49549)))), Value((num(y_49551) - (3.8 * num(m3_49549)))), Value((9.0 * num(m3_49549))), Value((4.0 * num(m3_49549)))}; invoke(t102678, NM(44), SITE(67652), t102679, uint32_t(4)); }); });
for (Walk t102680(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102680.next();) { const Value t102681 = listOf(t102680.now()); Value a2_49553 = element(t102681, 0.0); Value n3_49554 = element(t102681, 1.0);
{ double b_49555 = 0.0;
for (; (b_49555 < 4.0); (b_49555 = (b_49555 + 1.0))) {
{ double e_49556 = 0.0;
for (; ({ double t102684 = e_49556; (t102684 < (num(n3_49554) - b_49555)); }); (e_49556 = (e_49556 + 1.0))) {
{
(void)({ const Value t102685 = c2_49548; invoke(t102685, NM(159), SITE(67653), nullptr, uint32_t(0)); });
(void)({ const Value t102686 = c2_49548; ({ const Value t102687[] = {add(X_49550, Value((num(add(a2_49553, Value((({ double t102688 = e_49556; (t102688 + (b_49555 / 2.0)); }) * 1.05)))) * num(m3_49549)))), Value((num(y_49551) - ((0.5 + (b_49555 * 0.9)) * num(m3_49549)))), Value((0.5 * num(m3_49549))), Value(0.0), Value(G.TAU11_539)}; invoke(t102686, NM(175), SITE(67654), t102687, uint32_t(5)); }); });
(void)({ const Value t102691 = ({ const Value t102689[] = {(truthy(double(i32(({ double t102690 = e_49556; (t102690 + b_49555); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49552, undefined, t102689, uint32_t(1)); }); set(c2_49548, NM(25), t102691, SITE(67655)); t102691; });
(void)({ const Value t102692 = c2_49548; invoke(t102692, NM(161), SITE(67656), nullptr, uint32_t(0)); });
(void)({ const Value t102693 = c2_49548; invoke(t102693, NM(163), SITE(67657), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// sip 24916
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53779 = c[0]; 
Value u_53780 = ({ const Value t114625[] = {t_53779, Value(5.0), Value(2.0)}; call(G.tog_857, undefined, t114625, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114626[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53780}; call(G.mid2_858, undefined, t114626, uint32_t(3)); }), ({ const Value t114627[] = {G.E_860, listed({Value(0.24), Value((-0.2))}), u_53780}; call(G.mid2_858, undefined, t114627, uint32_t(3)); }), Value((0.16 * num(u_53780)))});
}
// ground 24927
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53786 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114636[] = {Value((num(t_53786) * 0.6))}; call(G.sin2_846, undefined, t114636, uint32_t(1)); }))))});
}
// fan 24936
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53793 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114644[] = {Value((num(t_53793) * 13.0))}; call(G.sin2_846, undefined, t114644, uint32_t(1)); })))))}), G.E_860, Value((-0.04)), Value((-0.12))});
}
// warrior 25018
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53851 = c[0]; 
return made(SHAPE(1396), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114747[] = {t_53851}; call(G.sin2_846, undefined, t114747, uint32_t(1)); }))))});
}
// r 29293
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54338 = c.fn->held_()[0]; const double id_54356 = num(c.fn->held_()[1]);  Value n4_54359 = c[0]; 
return ({ const Value t115656[] = {get(w_54338, NM(106), SITE(78194)), add(Value(964.0), n4_54359), Value(id_54356)}; call(G.hash_226, undefined, t115656, uint32_t(3)); });
}
// berth 30557
Value w8375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54682 = c[0]; Value len2_54683 = c[1]; Value t116751 = c[2]; if (t116751.undef()) t116751 = Value(less(({ const Value t116752 = self; invoke(t116752, NM(126), SITE(79061), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54684 = t116751; Value t116753 = c[3]; if (t116753.undef()) t116753 = null; Value but_54685 = t116753; 
Value i_54686 = get(self, NM(110), SITE(79062)); bool rest5_54687 = equal(get(i_54686, NM(56), SITE(79063)), TX(41)); Value us_54688 = (less(get(self, NM(883), SITE(79065)), Value(0.0), 3) ? get(self, NM(883), SITE(79064)) : Value(2.0)); Value l_54689 = ({ const Value t116756 = ({ const Value t116754 = get(self, NM(183), SITE(79066)); ({ const Value t116755[] = {Value(function(w8376, "", 1, {but_54685, lane3_54682}, 2))}; invoke(t116754, NM(52), SITE(79067), t116755, uint32_t(1)); }); }); ({ const Value t116757[] = {Value(function(w8377, "", 1, {lane3_54682, self}, 2))}; invoke(t116756, NM(16), SITE(79068), t116757, uint32_t(1)); }); });
if (truthy(({ const Value t116759 = ({ const Value t116758 = get(self, NM(846), SITE(79069)); !truthy(t116758) ? t116758 : Value(equal(lane3_54682, TX(6696))); }); !truthy(t116759) ? t116759 : Value(less(get(get(self, NM(846), SITE(79070)), NM(854), SITE(79071)), Value(4.0), 1)); }))) {
(void)({ const Value t116760 = l_54689; ({ const Value t116761[] = {listed({get(get(self, NM(846), SITE(79072)), NM(77), SITE(79073)), get(get(self, NM(846), SITE(79074)), NM(58), SITE(79075))})}; invoke(t116760, NM(2), SITE(79076), t116761, uint32_t(1)); }); });
}
if (rest5_54687) {
{
for (Walk t116762(get(self, NM(183), SITE(79077))); t116762.next();) { Value g_54697 = t116762.now();
if (truthy(get(g_54697, NM(2823), SITE(79078)))) {
(void)({ const Value t116763 = l_54689; ({ const Value t116764[] = {listed({get(g_54697, NM(77), SITE(79079)), Value((num(get(g_54697, NM(58), SITE(79080))) - 4.0))})}; invoke(t116763, NM(2), SITE(79081), t116764, uint32_t(1)); }); });
}
}
}
}
Value docks_54691 = (rest5_54687 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116769 = ({ const Value t116768 = ({ Arr* t116765 = array(1); spread(t116765, ({ const Value t116767 = ({ const Value t116766[] = {get(G.STOP_674, NM(875), SITE(79083))}; call(global(NM(154), SITE(79082)), undefined, t116766, uint32_t(1)); }); invoke(t116767, NM(442), SITE(79084), nullptr, uint32_t(0)); })); Value{t116765}; }); invoke(t116768, NM(201), SITE(79085), nullptr, uint32_t(0)); }); ({ const Value t116770[] = {Value(function(w8381, "", 1, {lane3_54682, us_54688, ahead3_54684}, 2))}; invoke(t116769, NM(52), SITE(79086), t116770, uint32_t(1)); }); })); Value beside5_54693 = Value(function(w8383, "beside5", 1, {len2_54683, l_54689, self}, 2));
for (Walk t116771(docks_54691); t116771.next();) { Value q2_54707 = t116771.now();
{
Box* x_54708 = box(f8382(q2_54707, i_54686));
for (Walk t116772(l_54689); t116772.next();) { const Value t116773 = listOf(t116772.now()); Value s2_54709 = element(t116773, 0.0); Value n3_54710 = element(t116773, 1.0); Value t116774 = element(t116773, 2.0); if (t116774.undef()) t116774 = Value(0.0); Value in__54711 = t116774;
if (less(s2_54709, x_54708->v, 1)) {
(void)(x_54708->v = Value(({ Value t116778 = x_54708->v; Jmin(num(t116778), ({ double t116777 = (num(s2_54709) - (num(add(n3_54710, len2_54683)) / 2.0)); (t116777 - ({ double t116776 = G.KEEP3_1004; Jmax(Jmax(t116776, num(add(({ const Value t116775[] = {len2_54683}; call(G.need_1025, undefined, t116775, uint32_t(1)); }), Value(0.15)))), num(in__54711)); })); })); })));
}
}
if (truthy(({ const Value t116790 = ({ const Value t116785 = ({ const Value t116782 = ({ const bool t116780 = (({ Value t116779 = f8382(q2_54707, i_54686); (num(t116779) - num(x_54708->v)); }) < 1.6); !t116780 ? Value(t116780) : f8379(x_54708->v, l_54689, len2_54683, lane3_54682, rest5_54687); }); !truthy(t116782) ? t116782 : Value(((!equal(lane3_54682, TX(1108)) || rest5_54687) || !truthy(({ const Value t116781[] = {x_54708->v}; call(beside5_54693, undefined, t116781, uint32_t(1)); })))); }); !truthy(t116785) ? t116785 : ({ const bool t116784 = (!equal(lane3_54682, TX(6696)) || rest5_54687); t116784 ? Value(t116784) : ({ const Value t116783[] = {x_54708->v, len2_54683, get(i_54686, NM(77), SITE(79087)), get(self, NM(756), SITE(79088))}; call(G.opens_1026, undefined, t116783, uint32_t(4)); }); }); }); !truthy(t116790) ? t116790 : ({ const Value t116789 = ({ const Value t116786 = ahead3_54684; truthy(t116786) ? t116786 : Value(rest5_54687); }); truthy(t116789) ? t116789 : Value(!truthy(({ const Value t116787 = l_54689; ({ const Value t116788[] = {Value(function(w8386, "", 1, {Value(reinterpret_cast<uint64_t>(x_54708), 0)}, 2))}; invoke(t116787, NM(55), SITE(79089), t116788, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1426), {q2_54707, x_54708->v});
}
}
}
return null;
}
// function 30745
Value w8399(const Call& c) { (void)c;   const double gone2_54798 = num(c.fn->held_()[0]);  Value e_54799 = c[0]; 
return Value(less(get(e_54799, NM(53), SITE(79616)), Value((gone2_54798 - 0.4)), 1));
}
// function 31288
static Sleeper g8435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54923 = c.fn->held_()[0]; const Value eat_54924 = c.fn->held_()[1]; Value S37_54925 = c[0]; 
Value c2_54926 = ({ const Value t117601 = S37_54925; ({ const Value t117602[] = {TX(1159), get(S37_54925, NM(7), SITE(79904)), get(S37_54925, NM(108), SITE(79905)), ({ Obj* t117603 = object(2); t117603->put(NM(299), Value(1.6)); copyInto(t117603, get(o_54923, NM(908), SITE(79906))); Value{t117603}; })}; invoke(t117601, NM(927), SITE(79907), t117602, uint32_t(4)); }); }); Value a2_54927 = ({ const Value t117604 = S37_54925; ({ const Value t117605[] = {({ const Value t117606 = get(o_54923, NM(909), SITE(79908)); truthy(t117606) ? t117606 : TX(714); }), TX(12), add(get(S37_54925, NM(108), SITE(79909)), Value(0.12))}; invoke(t117604, NM(920), SITE(79910), t117605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117607 = a2_54927; ({ const Value t117608[] = {Value((num(get(S37_54925, NM(7), SITE(79911))) - 0.3)), add(get(S37_54925, NM(108), SITE(79912)), Value(0.12))}; invoke(t117607, NM(918), SITE(79913), t117608, uint32_t(2)); }); })});
(void)({ const double t117609 = 1.0; set(a2_54927, NM(114), Value(t117609), SITE(79914)); t117609; });
{ double i_54928 = 0.0;
for (; ({ double t117613 = i_54928; less(Value(t117613), ({ const Value t117611 = S37_54925; ({ const Value t117612[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117611, NM(919), SITE(79915), t117612, uint32_t(3)); }); }), 0); }); (i_54928 = (i_54928 + 1.0))) {
{
Value b_54929 = ({ const Value t117614 = S37_54925; ({ const Value t117615[] = {({ const Value t117616 = get(o_54923, NM(910), SITE(79916)); truthy(t117616) ? t117616 : TX(684); }), TX(9)}; invoke(t117614, NM(920), SITE(79917), t117615, uint32_t(2)); }); });
if (truthy(get(o_54923, NM(902), SITE(79918)))) {
(void)({ const Value t117617 = S37_54925; ({ const Value t117618[] = {get(o_54923, NM(902), SITE(79919)), ({ const Value t117619 = get(o_54923, NM(903), SITE(79920)); truthy(t117619) ? t117619 : Value((-24.0)); }), c2_54926}; invoke(t117617, NM(902), SITE(79921), t117618, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117620 = S37_54925; ({ const Value t117621[] = {({ const Value t117622 = b_54929; ({ const Value t117623[] = {add(get(S37_54925, NM(7), SITE(79922)), Value(1.5)), get(S37_54925, NM(108), SITE(79923))}; invoke(t117622, NM(918), SITE(79924), t117623, uint32_t(2)); }); }), ({ const Value t117624 = a2_54927; ({ const Value t117625[] = {({ const Value t117626 = S37_54925; ({ const Value t117627[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117626, NM(919), SITE(79925), t117627, uint32_t(4)); }); }), ({ const Value t117628 = S37_54925; ({ const Value t117629[] = {Value(4.0), Value(8.0)}; invoke(t117628, NM(115), SITE(79926), t117629, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117624, NM(922), SITE(79927), t117625, uint32_t(3)); }); })}; invoke(t117620, NM(270), SITE(79928), t117621, uint32_t(2)); }); })});
(void)({ const double t117630 = (-1.0); set(b_54929, NM(114), Value(t117630), SITE(79929)); t117630; });
(void)(co_await Each{({ const Value t117631 = b_54929; ({ const Value t117632[] = {TX(470), Value(1.4)}; invoke(t117631, NM(922), SITE(79930), t117632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117633 = S37_54925; ({ const Value t117634[] = {({ const Value t117635 = a2_54927; ({ const Value t117636[] = {({ const Value t117637 = get(o_54923, NM(1189), SITE(79931)); truthy(t117637) ? t117637 : TX(180); }), ({ const Value t117638 = S37_54925; ({ const Value t117639[] = {Value(3.0), Value(6.0)}; invoke(t117638, NM(115), SITE(79932), t117639, uint32_t(2)); }); })}; invoke(t117635, NM(922), SITE(79933), t117636, uint32_t(2)); }); }), ({ const Value t117640 = b_54929; ({ const Value t117641[] = {TX(60), ({ const Value t117642 = S37_54925; ({ const Value t117643[] = {Value(3.0), Value(5.0)}; invoke(t117642, NM(115), SITE(79934), t117643, uint32_t(2)); }); })}; invoke(t117640, NM(922), SITE(79935), t117641, uint32_t(2)); }); })}; invoke(t117633, NM(270), SITE(79936), t117634, uint32_t(2)); }); })});
(void)({ const Value t117645 = ({ const Value t117644 = get(o_54923, NM(57), SITE(79937)); truthy(t117644) ? t117644 : TX(832); }); set(b_54929, NM(57), t117645, SITE(79938)); t117645; });
if (truthy(get(o_54923, NM(149), SITE(79939)))) {
(void)({ const Value t117648 = ({ const Value t117646 = S37_54925; ({ const Value t117647[] = {get(o_54923, NM(149), SITE(79940))}; invoke(t117646, NM(919), SITE(79941), t117647, uint32_t(1)); }); }); set(b_54929, NM(149), t117648, SITE(79942)); t117648; });
}
(void)(co_await Each{({ const Value t117649 = b_54929; ({ const Value t117650[] = {({ Value t117653 = get(S37_54925, NM(7), SITE(79943)); add(t117653, ({ const Value t117651 = S37_54925; ({ const Value t117652[] = {Value(2.0), Value(3.0)}; invoke(t117651, NM(115), SITE(79944), t117652, uint32_t(2)); }); })); }), get(S37_54925, NM(108), SITE(79945))}; invoke(t117649, NM(918), SITE(79946), t117650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117654 = b_54929; ({ const Value t117655[] = {eat_54924, ({ const Value t117656 = S37_54925; ({ const Value t117657[] = {Value(6.0), Value(14.0)}; invoke(t117656, NM(115), SITE(79947), t117657, uint32_t(2)); }); })}; invoke(t117654, NM(922), SITE(79948), t117655, uint32_t(2)); }); })});
if (truthy(({ const Value t117658 = S37_54925; ({ const Value t117659[] = {Value(0.35)}; invoke(t117658, NM(221), SITE(79949), t117659, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117660 = b_54929; ({ const Value t117661[] = {TX(816), Value(1.6)}; invoke(t117660, NM(922), SITE(79950), t117661, uint32_t(2)); }); })});
}
(void)({ const Value t117662 = ({ 0.0; undefined; }); set(b_54929, NM(57), t117662, SITE(79951)); t117662; });
(void)({ const Value t117663 = S37_54925; ({ const Value t117664[] = {({ const Value t117665 = b_54929; ({ const Value t117666[] = {Value(1.0)}; invoke(t117665, NM(924), SITE(79952), t117666, uint32_t(1)); }); })}; invoke(t117663, NM(317), SITE(79953), t117664, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117667 = a2_54927; ({ const Value t117668[] = {TX(762), Value(3.0)}; invoke(t117667, NM(922), SITE(79954), t117668, uint32_t(2)); }); })});
(void)({ const bool t117669 = true; set(c2_54926, NM(928), Value(t117669), SITE(79955)); t117669; });
(void)(co_await Each{({ const Value t117670 = a2_54927; ({ const Value t117671[] = {Value((-1.0))}; invoke(t117670, NM(924), SITE(79956), t117671, uint32_t(1)); }); })});
co_return undefined;
}
Value w8435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35593
static Sleeper g8503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55118 = c[0]; 
Value o_55119 = ({ const Value t118638 = S37_55118; ({ const Value t118639[] = {TX(684)}; invoke(t118638, NM(920), SITE(80666), t118639, uint32_t(1)); }); }); Value d_55120 = ({ const Value t118640 = S37_55118; ({ const Value t118641[] = {({ const Value t118642 = S37_55118; ({ const Value t118643[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118642, NM(919), SITE(80667), t118643, uint32_t(4)); }); }), o_55119, made(SHAPE(184), {Value(false)})}; invoke(t118640, NM(921), SITE(80668), t118641, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118644 = o_55119; ({ const Value t118645[] = {Value((num(get(S37_55118, NM(7), SITE(80669))) - 2.5)), get(S37_55118, NM(108), SITE(80670))}; invoke(t118644, NM(918), SITE(80671), t118645, uint32_t(2)); }); })});
(void)({ const double t118646 = 1.0; set(o_55119, NM(114), Value(t118646), SITE(80672)); t118646; });
Value b_55121 = ({ const Value t118647 = S37_55118; ({ const Value t118648[] = {TX(945), get(o_55119, NM(7), SITE(80673)), get(S37_55118, NM(108), SITE(80674))}; invoke(t118647, NM(927), SITE(80675), t118648, uint32_t(3)); }); });
{ double i_55122 = 0.0;
for (; ({ double t118652 = i_55122; less(Value(t118652), ({ const Value t118650 = S37_55118; ({ const Value t118651[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118650, NM(919), SITE(80676), t118651, uint32_t(3)); }); }), 0); }); (i_55122 = (i_55122 + 1.0))) {
{
(void)({ const bool t118653 = true; set(b_55121, NM(952), Value(t118653), SITE(80677)); t118653; });
(void)({ const bool t118654 = true; set(d_55120, NM(923), Value(t118654), SITE(80678)); t118654; });
(void)(co_await Each{({ const Value t118655 = o_55119; ({ const Value t118656[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6735)})}; invoke(t118655, NM(922), SITE(80679), t118656, uint32_t(3)); }); })});
(void)({ const bool t118657 = false; set(b_55121, NM(952), Value(t118657), SITE(80680)); t118657; });
Value X_55123 = ({ Value t118660 = get(S37_55118, NM(7), SITE(80681)); add(t118660, ({ const Value t118658 = S37_55118; ({ const Value t118659[] = {Value(1.0), Value(3.0)}; invoke(t118658, NM(115), SITE(80682), t118659, uint32_t(2)); }); })); }); Value x02_55124 = get(o_55119, NM(7), SITE(80683));
(void)({ const Value t118661 = S37_55118; ({ const Value t118662[] = {({ const Value t118663 = Value(function(w8504, "", 0, {x02_55124, X_55123, b_55121}, 0)); call(t118663, undefined, nullptr, uint32_t(0)); })}; invoke(t118661, NM(317), SITE(80684), t118662, uint32_t(1)); }); });
(void)({ const Value t118664 = TX(762); set(o_55119, NM(113), t118664, SITE(80685)); t118664; });
(void)(co_await Each{({ const Value t118665 = d_55120; ({ const Value t118666[] = {X_55123, Value((num(get(S37_55118, NM(108), SITE(80686))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118665, NM(918), SITE(80687), t118666, uint32_t(3)); }); })});
if (truthy(({ const Value t118667 = S37_55118; ({ const Value t118668[] = {Value(0.2)}; invoke(t118667, NM(221), SITE(80688), t118668, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118669[] = {S37_55118, d_55120, Value(2.0)}; call(G.sniff_6073, undefined, t118669, uint32_t(3)); })});
}
}
(void)({ const bool t118670 = true; set(b_55121, NM(952), Value(t118670), SITE(80689)); t118670; });
(void)(co_await Each{({ const Value t118671 = d_55120; ({ const Value t118672[] = {add(get(o_55119, NM(7), SITE(80690)), Value(0.8)), Value((num(get(S37_55118, NM(108), SITE(80691))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118671, NM(918), SITE(80692), t118672, uint32_t(3)); }); })});
if (truthy(({ const Value t118673 = S37_55118; ({ const Value t118674[] = {Value(0.4)}; invoke(t118673, NM(221), SITE(80693), t118674, uint32_t(1)); }); }))) {
(void)({ const Value t118675[] = {S37_55118, d_55120, Value((-20.0))}; call(G.bark_1131, undefined, t118675, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118676 = S37_55118; ({ const Value t118677[] = {Value(0.8)}; invoke(t118676, NM(856), SITE(80694), t118677, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118678 = true; set(b_55121, NM(928), Value(t118678), SITE(80695)); t118678; });
(void)({ const bool t118679 = false; set(d_55120, NM(923), Value(t118679), SITE(80696)); t118679; });
(void)(co_await Each{({ const Value t118680 = o_55119; invoke(t118680, NM(924), SITE(80697), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36102
static Sleeper g8552(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55253 = c[0]; 
Value a2_55254 = ({ const Value t119680 = S37_55253; ({ const Value t119681[] = {TX(684), ({ const Value t119682 = S37_55253; ({ const Value t119683[] = {TX(12), TX(9)}; invoke(t119682, NM(919), SITE(81392), t119683, uint32_t(2)); }); })}; invoke(t119680, NM(920), SITE(81393), t119681, uint32_t(2)); }); });
(void)({ const Value t119684 = TX(780); set(a2_55254, NM(458), t119684, SITE(81394)); t119684; });
(void)({ const Value t119685 = TX(780); set(a2_55254, NM(113), t119685, SITE(81395)); t119685; });
(void)({ const Value t119688 = (truthy(({ const Value t119686 = S37_55253; ({ const Value t119687[] = {Value(0.5)}; invoke(t119686, NM(221), SITE(81396), t119687, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55254, NM(57), t119688, SITE(81397)); t119688; });
(void)({ const Value t119689 = S37_55253; ({ const Value t119690[] = {TX(1162), Value((-24.0)), a2_55254}; invoke(t119689, NM(902), SITE(81398), t119690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119691 = a2_55254; ({ const Value t119692[] = {get(get(S37_55253, NM(929), SITE(81399)), NM(861), SITE(81400)), get(G.Z_1127, NM(341), SITE(81401)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119691, NM(918), SITE(81402), t119692, uint32_t(3)); }); })});
(void)({ const double t119693 = 0.0; set(a2_55254, NM(458), Value(t119693), SITE(81403)); t119693; });
(void)(co_await Each{({ const Value t119694 = a2_55254; ({ const Value t119695[] = {TX(686), Value(2.6)}; invoke(t119694, NM(922), SITE(81404), t119695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119696 = a2_55254; invoke(t119696, NM(447), SITE(81405), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
Value w8568(const Call& c) { (void)c;   const Value S37_55296 = c.fn->held_()[0];  Value a2_55301 = c[0]; Value i_55302 = c[1]; 
return ({ const Value t120054 = a2_55301; ({ const Value t120055[] = {Value(({ double t120056 = (num(get(S37_55296, NM(7), SITE(81650))) - 1.6); (t120056 + (num(i_55302) * 0.75)); })), ({ Value t120057 = get(S37_55296, NM(108), SITE(81651)); add(t120057, Value((0.05 * double(i32(num(i_55302)) & i32(1.0))))); })}; invoke(t120054, NM(918), SITE(81652), t120055, uint32_t(2)); }); });
}
// hx4 37021
Value w8586(const Call& c) { (void)c;     Value s2_55359 = c[0]; 
return ({ const Value t120231 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120232[] = {Value(function(w8587, "", 1, {s2_55359}, 2))}; invoke(t120231, NM(16), SITE(81785), t120232, uint32_t(1)); }); });
}
// function 37868
Value w8701(const Call& c) { (void)c;     Value a2_55719 = c[0]; Value b_55720 = c[1]; 
return Value(({ Value t121518 = element(get(b_55720, NM(182), SITE(82965)), 1.0); (num(t121518) - num(element(get(a2_55719, NM(182), SITE(82966)), 1.0))); }));
}
// covered 37921
Value w8712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55759 = c[0]; Value z_55760 = c[1]; Value half5_55761 = c[2]; 
Value E2_55762 = get(self, NM(805), SITE(83056));
if ((!truthy(E2_55762) || equal(get(get(self, NM(929), SITE(83057)), NM(56), SITE(83058)), TX(41)))) {
return Value((truthy(({ const Value t121604 = ({ const Value t121603 = get(self, NM(846), SITE(83066)); !truthy(t121603) ? t121603 : E2_55762; }); !truthy(t121604) ? t121604 : Value(less(z_55760, get(get(self, NM(846), SITE(83067)), NM(108), SITE(83068)), 1)); })) ? (num(({ const Value t121601 = self; ({ const Value t121602[] = {x_55759, z_55760, half5_55761, get(get(self, NM(846), SITE(83059)), NM(7), SITE(83060)), get(get(self, NM(846), SITE(83061)), NM(108), SITE(83062)), Value((num(get(get(self, NM(846), SITE(83063)), NM(58), SITE(83064))) / 2.0))}; invoke(t121601, NM(542), SITE(83065), t121602, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55763 = Value(0.0);
if (less(z_55760, Value(18.2), 1)) {
{ double q2_55764 = (-2.0);
for (; (q2_55764 < 3.0); (q2_55764 = (q2_55764 + 1.0))) {
(void)(c2_55763 = ({ const Value t121606[] = {c2_55763, ({ const Value t121607 = self; ({ const Value t121608[] = {x_55759, z_55760, half5_55761, Value((q2_55764 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121607, NM(542), SITE(83069), t121608, uint32_t(6)); }); })}; call(G.max8_1163, undefined, t121606, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121609 = get(self, NM(846), SITE(83070)); !truthy(t121609) ? t121609 : Value(less(z_55760, get(get(self, NM(846), SITE(83071)), NM(108), SITE(83072)), 1)); }))) {
(void)(c2_55763 = ({ const Value t121610[] = {c2_55763, Value((0.6 * num(({ const Value t121611 = self; ({ const Value t121612[] = {x_55759, z_55760, half5_55761, get(get(self, NM(846), SITE(83073)), NM(7), SITE(83074)), get(get(self, NM(846), SITE(83075)), NM(108), SITE(83076)), Value(((num(get(get(self, NM(846), SITE(83077)), NM(58), SITE(83078))) / 2.0) - 0.3))}; invoke(t121611, NM(542), SITE(83079), t121612, uint32_t(6)); }); }))))}; call(G.max8_1163, undefined, t121610, uint32_t(2)); }));
}
return c2_55763;
}
// tripod 38228
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_55989 = c[0]; Value a2_55990 = c[1]; Value x_55991 = c[2]; Value y_55992 = c[3]; Value m3_55993 = c[4]; Value t_55994 = c[5]; Value line8_55995 = c[6]; 
Value P14_55996 = ({ const Value t122054[] = {K_55989, a2_55990, x_55991, y_55992, m3_55993, line8_55995}; call(G.pen2_1186, undefined, t122054, uint32_t(6)); });
for (Walk t122055(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t122055.next();) { Value q2_55997 = t122055.now();
(void)({ const Value t122056 = P14_55996; ({ const Value t122057[] = {listed({listed({q2_55997, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t122058[] = {TX(6789)}; call(t_55994, undefined, t122058, uint32_t(1)); }), Value(0.035)}; invoke(t122056, NM(48), SITE(83392), t122057, uint32_t(3)); }); });
}
(void)({ const Value t122059 = P14_55996; ({ const Value t122060[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t122061[] = {TX(6790)}; call(t_55994, undefined, t122061, uint32_t(1)); })}; invoke(t122059, NM(82), SITE(83393), t122060, uint32_t(5)); }); });
(void)({ const Value t122062 = P14_55996; ({ const Value t122063[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t122064[] = {TX(6791)}; call(t_55994, undefined, t122064, uint32_t(1)); })}; invoke(t122062, NM(82), SITE(83394), t122063, uint32_t(5)); }); });
return undefined;
}
// function 41425
Value w8916(const Call& c) { (void)c;   const Value g_56938 = c.fn->held_()[0];  const Value t123950 = listOf(c[0]); Value c2_56939 = element(t123950, 0.0); Value p_56940 = element(t123950, 1.0); 
return ({ const Value t123951 = g_56938; ({ const Value t123952[] = {p_56940, c2_56939}; invoke(t123951, NM(43), SITE(84704), t123952, uint32_t(2)); }); });
}
// function 44565
Value w8958(const Call& c) { (void)c;   const Value U2_57088 = c.fn->held_()[0];  Value v_57118 = c[0]; 
return Value(({ double t124314 = ({ Value t124312 = element(v_57118, 0.0); (num(t124312) * num(element(U2_57088, 0.0))); }); (t124314 + ({ Value t124313 = element(v_57118, 1.0); (num(t124313) * num(element(U2_57088, 1.0))); })); }));
}
// one 44746
Value w8972(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57147 = c.fn->held_()[0];  Value n3_57148 = c[0]; 
return ({ const Value t124390[] = {element(({ const Value t124391 = Value(array()); ({ const Value t124392[] = {get(element(G.D3_1293, i_57147), NM(266), SITE(84936))}; invoke(t124391, NM(386), SITE(84937), t124392, uint32_t(1)); }); }), n3_57148), ({ const Value t124393 = get(element(G.ART_1315, i_57147), NM(583), SITE(84938)); ({ const Value t124394[] = {Value(function(w8973, "", 1, {}, 2))}; invoke(t124393, NM(16), SITE(84939), t124394, uint32_t(1)); }); })}; call(G.make3_1298, undefined, t124390, uint32_t(2)); });
}
// rubyOf 44755
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57167 = c[0]; Value b_57168 = c[1]; 
return ({ const Value t124436 = G.RUBY_1319; const Value t124437 = add(q2_57167, b_57168); Value t124435 = element(t124436, t124437); if (t124435.none()) { t124435 = add(TX(1341), ({ const Value t124443 = ({ const Value t124441 = ({ Arr* t124438 = array(2); spread(t124438, ({ const Value t124439 = listed({q2_57167, b_57168}); ({ const Value t124440[] = {Value(function(w8983, "", 1, {}, 2))}; invoke(t124439, NM(16), SITE(84969), t124440, uint32_t(1)); }); })); t124438->push(Value(1.0)); const Value t124438r = call(G.ruby_1275, undefined, t124438->a, uint32_t(t124438->n)); keep(t124438); t124438r; }); ({ const Value t124442[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124441, NM(16), SITE(84970), t124442, uint32_t(1)); }); }); ({ const Value t124444[] = {TX(2)}; invoke(t124443, NM(17), SITE(84971), t124444, uint32_t(1)); }); })); put(t124436, t124437, t124435); } t124435; });
}
// compressor 46167
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1525;
}
// mix 46188
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1490;
}
// function 46529
Value w9163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value on13_57421 = c.fn->held_()[1]; const Value near13_57407 = c.fn->held_()[2]; const Value far7_57408 = c.fn->held_()[3]; const Value j_57394 = c.fn->held_()[4]; const Value area5_57404 = c.fn->held_()[5]; const Value rubble2_57493 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57555 = c[0]; 
double X_57556 = (S03_57398 + ({ Value t125234 = ({ const Value t125233[] = {Value(0.0)}; call(h4_57555, undefined, t125233, uint32_t(1)); }); (num(t125234) * G.CELL7_1340); })); double l_57557 = (2.5 + (9.0 * Jpow(num(({ const Value t125235[] = {Value(1.0)}; call(h4_57555, undefined, t125235, uint32_t(1)); })), 1.5))); double side7_57558 = (less(({ const Value t125236[] = {Value(2.0)}; call(h4_57555, undefined, t125236, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57559 = (0.16 + (0.36 * num(({ const Value t125237[] = {Value(3.0)}; call(h4_57555, undefined, t125237, uint32_t(1)); }))));
if (truthy(f9150(Value(X_57556), Value((X_57556 + l_57557)), free4_57406, N8_57399))) {
(void)({ const Value t125238 = self; ({ const Value t125239[] = {Value(X_57556), Value(l_57557), Value(d_57559), Value(side7_57558), near13_57407, far7_57408, j_57394, ({ const Value t125240[] = {Value(4.0)}; call(h4_57555, undefined, t125240, uint32_t(1)); }), Value(function(w9164, "", 1, {area5_57404, rubble2_57493, out10_57395}, 2))}; invoke(t125238, NM(2863), SITE(85358), t125239, uint32_t(9)); }); });
}
return undefined;
}
// function 47102
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57958 = c.fn->held_()[0]; const Value ph_57956 = c.fn->held_()[1]; const double cx_57962 = num(c.fn->held_()[2]); const double rx_57963 = num(c.fn->held_()[3]); const Value tilt2_57959 = c.fn->held_()[4]; const Value hi_57964 = c.fn->held_()[5]; const Value lo_57965 = c.fn->held_()[6]; const Value lay3_57960 = c.fn->held_()[7]; const bool cap4_57961 = truthy(c.fn->held_()[8]); const double off3_57966 = num(c.fn->held_()[9]);  Value x_57967 = c[0]; Value y_57968 = c[1]; 
Value m3_57969 = ({ const Value t125873[] = {add(Value((num(x_57967) * 0.13)), s2_57958), Value(({ double t125874 = (num(y_57968) * 0.22); (t125874 + (num(ph_57956) * 0.008)); }))}; call(G.fb_1378, undefined, t125873, uint32_t(2)); }); Value f3_57970 = ({ const Value t125875[] = {add(Value((num(x_57967) * 0.3)), s2_57958), Value(({ double t125876 = (num(y_57968) * 1.5); (t125876 + (num(ph_57956) * 0.01)); }))}; call(G.fb_1378, undefined, t125875, uint32_t(2)); }); Value fine_57971 = ({ const Value t125877[] = {add(Value((num(x_57967) * 0.8)), s2_57958), Value((num(y_57968) * 3.2))}; call(G.fb_1378, undefined, t125877, uint32_t(2)); });
double X_57972 = ((num(x_57967) - cx_57962) / rx_57963); double Y_57973 = ({ double t125879 = ({ double t125878 = (num(y_57968) - 0.42); (t125878 - (num(tilt2_57959) * (num(x_57967) - cx_57962))); }); (t125879 - (0.07 * num(m3_57969))); });
double w1_57974 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57972), 1.9))), 0.75); double top2_57975 = ({ double t125880 = (num(hi_57964) * w1_57974); (t125880 + (0.012 * num(f3_57970))); }); double low9_57976 = ({ double t125881 = ((-num(lo_57965)) * w1_57974); (t125881 * (0.8 + (0.5 * num(m3_57969)))); }); double step4_57977 = (0.5 + (0.5 * std::sin((({ double t125882 = ((Y_57973 * num(lay3_57960)) * 6.28); (t125882 + (3.0 * num(m3_57969))); }) + ((1.2 * X_57972) * X_57972)))));
double a2_57978 = ({ double t125887 = ({ Value t125885 = ({ const Value t125883[] = {Value(Y_57973), Value(((low9_57976 - 0.075) - (0.05 * num(f3_57970)))), Value(((low9_57976 + 0.11) + (0.06 * step4_57977)))}; call(G.ease_225, undefined, t125883, uint32_t(3)); }); (num(t125885) * (1.0 - num(({ const Value t125884[] = {Value(Y_57973), Value((top2_57975 - 0.035)), Value((top2_57975 + 0.012))}; call(G.ease_225, undefined, t125884, uint32_t(3)); })))); }); (t125887 * num(({ const Value t125886[] = {Value(w1_57974), Value(0.02), Value(0.32)}; call(G.ease_225, undefined, t125886, uint32_t(3)); }))); }); Value t_57979 = ({ const Value t125888[] = {Value(((Y_57973 - low9_57976) / Jmax(0.02, (top2_57975 - low9_57976))))}; call(G.clamp4_222, undefined, t125888, uint32_t(1)); }); Value h4_57980 = Value(({ double t125890 = ((0.22 * std::sqrt(num(({ const Value t125889[] = {Value((num(t_57979) * (1.6 - num(t_57979))))}; call(G.clamp4_222, undefined, t125889, uint32_t(1)); })))) * w1_57974); (t125890 + ((0.012 * step4_57977) * (1.0 - num(t_57979)))); })); Value o_57981 = Value(({ double t125894 = ({ double t125893 = (0.62 * (1.0 - num(({ const Value t125891[] = {t_57979, Value(0.08), Value(0.72)}; call(G.ease_225, undefined, t125891, uint32_t(3)); })))); (t125893 + ((0.16 * (step4_57977 - 0.5)) * (1.0 - num(({ const Value t125892[] = {t_57979, Value(0.35), Value(0.85)}; call(G.ease_225, undefined, t125892, uint32_t(3)); }))))); }); (t125894 + (0.1 * num(fine_57971))); }));
if (cap4_57961) {
{
double X2_57982 = (((num(x_57967) - cx_57962) - off3_57966) / (rx_57963 * 0.62)); double w2_57983 = Jpow(Jmax(0.0, (1.0 - (X2_57982 * X2_57982))), 0.8); Value t2_57984 = ({ Value t125895 = add(hi_57964, Value((0.11 * w2_57983))); add(t125895, Value((0.01 * num(f3_57970)))); }); double l2_57985 = (num(add(hi_57964, Value(0.012))) - (0.05 * w2_57983)); double e_57986 = (({ double t125900 = ({ Value t125898 = ({ const Value t125896[] = {Value(Y_57973), Value((l2_57985 - 0.03)), Value((l2_57985 + 0.05))}; call(G.ease_225, undefined, t125896, uint32_t(3)); }); (num(t125898) * (1.0 - num(({ const Value t125897[] = {Value(Y_57973), Value((num(t2_57984) - 0.03)), add(t2_57984, Value(0.012))}; call(G.ease_225, undefined, t125897, uint32_t(3)); })))); }); (t125900 * num(({ const Value t125899[] = {Value(w2_57983), Value(0.03), Value(0.4)}; call(G.ease_225, undefined, t125899, uint32_t(3)); }))); }) * 0.9);
if ((e_57986 > 0.004)) {
{
(void)(a2_57978 = (1.0 - ((1.0 - a2_57978) * (1.0 - e_57986))));
(void)(h4_57980 = ({ const Value t125901[] = {h4_57980, Value((0.2 + (0.3 * (Y_57973 - l2_57985)))), Value(e_57986)}; call(G.mix3_223, undefined, t125901, uint32_t(3)); }));
(void)(o_57981 = ({ const Value t125902[] = {o_57981, Value((0.32 * (1.0 - num(({ const Value t125903[] = {Value(Y_57973), Value(l2_57985), t2_57984}; call(G.ease_225, undefined, t125903, uint32_t(3)); }))))), Value(e_57986)}; call(G.mix3_223, undefined, t125902, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1380 = Value(({ double t125904 = a2_57978; (t125904 * (0.96 + (0.1 * num(fine_57971)))); })));
(void)(G.H2_1381 = h4_57980);
(void)(G.O_1382 = ({ const Value t125905[] = {o_57981}; call(G.clamp4_222, undefined, t125905, uint32_t(1)); }));
return undefined;
}
// function 48034
Value w9284(const Call& c) { (void)c;     Value __58427 = c[0]; Value i_58428 = c[1]; 
return Value((Jmod(num(i_58428), 32.0) == 0.0));
}
// line 48705
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126987 = get(self, NM(2883), SITE(86226)); equal(t126987, Value(G.LIVE2_1443)); })) {
return (truthy(get(self, NM(790), SITE(86233))) ? glue({get(get(self, NM(929), SITE(86227)), NM(64), SITE(86228)), TX(6945), Value(Jround(num(get(get(self, NM(790), SITE(86229)), NM(104), SITE(86230))))), TX(6946), G.CREDIT_1453}) : glue({TX(6947), get(get(self, NM(929), SITE(86231)), NM(64), SITE(86232)), TX(6948), G.CREDIT_1453}));
}
Value n3_58559 = get(self, NM(939), SITE(86234)); Value T4_58560 = ({ const Value t126991 = ({ Value t126989; t126989 = ({ const Value t126990 = get(self, NM(1271), SITE(86235)); if (t126990.none()) goto L126988; get(t126990, NM(104), SITE(86236)); }); L126988: t126989; }); !t126991.none() ? t126991 : Value(10.0); });
if ((((equal(n3_58559, TX(6949)) || equal(n3_58559, TX(6940))) || equal(n3_58559, TX(6935))) && less(get(self, NM(508), SITE(86237)), Value(14.0), 1))) {
return TX(6950);
}
if ((equal(n3_58559, TX(6941)) && !truthy(get(self, NM(478), SITE(86238))))) {
return TX(6951);
}
return (({ Value t126992 = get(self, NM(2883), SITE(86240)); equal(t126992, Value(G.RANDOM_1444)); }) ? get(self, NM(64), SITE(86239)) : TX(2));
}
// twisters 48953
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58636 = c[0]; Value o_58637 = c[1]; 
Value q2_58638 = get(self, NM(2892), SITE(86644));
bool on13_58639 = less(get(o_58637, NM(1345), SITE(86645)), Value(0.4), 1); Value r_58640 = get(self, NM(1269), SITE(86646));
if (!truthy(q2_58638)) {
{
if (truthy(({ const Value t127447 = ({ const bool t127442 = !on13_58639; t127442 ? Value(t127442) : get(o_58637, NM(453), SITE(86647)); }); truthy(t127447) ? t127447 : Value((({ const Value t127443 = self; const Value t127445 = get(t127443, NM(2893), SITE(86648)); const double t127446 = (num(t127445) - num(dt_58636)); set(t127443, NM(2893), Value(t127446), SITE(86649)); t127446; }) > 0.0)); }))) {
return undefined;
}
bool near13_58644 = less(call(r_58640, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58645 = (near13_58644 ? ({ double t127448 = (210.0 + (160.0 * num(call(r_58640, undefined, nullptr, uint32_t(0))))); (t127448 + (3.0 * num(get(self, NM(167), SITE(86650))))); }) : ({ double t127449 = (480.0 + (700.0 * num(call(r_58640, undefined, nullptr, uint32_t(0))))); (t127449 + (5.0 * num(get(self, NM(167), SITE(86651))))); }));
(void)(q2_58638 = ({ const Value t127452 = made(SHAPE(1549), {Value(0.0), Value(z_58645), ({ Value t127451 = ({ Value t127450 = get(self, NM(77), SITE(86652)); add(t127450, Value(((0.14 + (0.16 * num(call(r_58640, undefined, nullptr, uint32_t(0))))) * z_58645))); }); add(t127451, Value((num(get(self, NM(167), SITE(86653))) * 1.5))); }), Value((near13_58644 ? (9.0 + (9.0 * num(call(r_58640, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58640, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58640, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58640, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58640, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58640, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2892), t127452, SITE(86654)); t127452; }));
}
}
(void)({ const Value t127453 = q2_58638; const Value t127455 = get(t127453, NM(122), SITE(86655)); const Value t127456 = add(t127455, dt_58636); set(t127453, NM(122), t127456, SITE(86656)); t127456; });
double back5_58641 = ({ Value t127457 = get(self, NM(77), SITE(86657)); (num(t127457) - num(get(q2_58638, NM(83), SITE(86658)))); });
if ((((!on13_58639 || (back5_58641 > (num(get(q2_58638, NM(108), SITE(86659))) * 0.75))) || (back5_58641 < ((-num(get(q2_58638, NM(108), SITE(86660)))) * 1.6))) && (({ Value t127458 = get(q2_58638, NM(873), SITE(86661)); (num(t127458) - num(get(q2_58638, NM(122), SITE(86662)))); }) > 9.0))) {
(void)({ Value t127460 = q2_58638; ({ const Value t127459 = add(get(q2_58638, NM(122), SITE(86663)), Value(9.0)); set(t127460, NM(873), t127459, SITE(86664)); t127459; }); });
}
Value n3_58642 = ({ const Value t127461[] = {get(self, NM(106), SITE(86665)), Value(121.0), ({ double t127462 = (num(get(q2_58638, NM(122), SITE(86666))) / 14.0); add(Value(t127462), get(q2_58638, NM(106), SITE(86667))); })}; call(G.noise_227, undefined, t127461, uint32_t(3)); }); Value n22_58643 = ({ const Value t127463[] = {get(self, NM(106), SITE(86668)), Value(122.0), ({ double t127464 = (num(get(q2_58638, NM(122), SITE(86669))) / 9.0); add(Value(t127464), get(q2_58638, NM(106), SITE(86670))); })}; call(G.noise_227, undefined, t127463, uint32_t(3)); });
(void)({ const Value t127465 = q2_58638; const Value t127467 = get(t127465, NM(83), SITE(86671)); const Value t127468 = add(t127467, Value((num(({ double t127476 = ({ double t127470 = ({ double t127469 = (num(get(self, NM(167), SITE(86672))) * 0.85); (t127469 + (4.0 * num(get(q2_58638, NM(114), SITE(86673))))); }); (t127470 + (9.0 * num(n3_58642))); }); add(Value(t127476), ({ const Value t127471[] = {Value((({ double t127475 = ({ Value t127474 = ({ Value t127473 = get(self, NM(77), SITE(86674)); add(t127473, Value(({ Value t127472 = get(q2_58638, NM(108), SITE(86675)); (num(t127472) * (0.1 + (0.2 * num(n22_58643)))); }))); }); (num(t127474) - num(get(q2_58638, NM(83), SITE(86676)))); }); (t127475 / num(get(q2_58638, NM(108), SITE(86677)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86678)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86679))))))}; call(G.clamp4_222, undefined, t127471, uint32_t(3)); })); })) * num(dt_58636)))); set(t127465, NM(83), t127468, SITE(86680)); t127468; });
(void)({ Value t127480 = q2_58638; ({ const Value t127479 = ({ const Value t127477[] = {({ Value t127478 = get(q2_58638, NM(108), SITE(86681)); add(t127478, Value(((7.0 * num(n22_58643)) * num(dt_58636)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_222, undefined, t127477, uint32_t(3)); }); set(t127480, NM(108), t127479, SITE(86682)); t127479; }); });
(void)({ Value t127485 = q2_58638; ({ const double t127484 = ({ Value t127483 = ({ const Value t127481[] = {get(q2_58638, NM(122), SITE(86683)), Value(1.0), Value(11.0)}; call(G.ease_225, undefined, t127481, uint32_t(3)); }); (num(t127483) * (1.0 - num(({ const Value t127482[] = {get(q2_58638, NM(122), SITE(86684)), Value((num(get(q2_58638, NM(873), SITE(86685))) - 9.0)), get(q2_58638, NM(873), SITE(86686))}; call(G.ease_225, undefined, t127482, uint32_t(3)); })))); }); set(t127485, NM(853), Value(t127484), SITE(86687)); t127484; }); });
(void)({ Value t127488 = q2_58638; ({ const Value t127487 = ({ const Value t127486[] = {get(q2_58638, NM(122), SITE(86688)), Value((num(get(q2_58638, NM(873), SITE(86689))) - 26.0)), Value((num(get(q2_58638, NM(873), SITE(86690))) - 4.0))}; call(G.ease_225, undefined, t127486, uint32_t(3)); }); set(t127488, NM(344), t127487, SITE(86691)); t127487; }); });
(void)({ Value t127497 = q2_58638; ({ const Value t127496 = ({ Value t127495 = ({ const Value t127489 = get(q2_58638, NM(1799), SITE(86692)); truthy(t127489) ? t127489 : Value(0.0); }); add(t127495, Value(({ double t127494 = ({ double t127493 = ({ double t127491 = (num(n3_58642) * 0.9); (t127491 + ({ double t127490 = (0.5 * num(get(q2_58638, NM(114), SITE(86693)))); (t127490 * num(get(q2_58638, NM(639), SITE(86694)))); })); }); (t127493 - num(({ const Value t127492 = get(q2_58638, NM(1799), SITE(86695)); truthy(t127492) ? t127492 : Value(0.0); }))); }); (t127494 * (1.0 - std::exp(((-num(dt_58636)) / 3.0)))); }))); }); set(t127497, NM(1799), t127496, SITE(86696)); t127496; }); });
if (({ Value t127498 = get(q2_58638, NM(122), SITE(86697)); less(t127498, get(q2_58638, NM(873), SITE(86698)), 1); })) {
{
(void)({ const Value t127499 = null; set(self, NM(2892), t127499, SITE(86699)); t127499; });
(void)({ const double t127500 = (9.0 + (26.0 * num(call(r_58640, undefined, nullptr, uint32_t(0))))); set(self, NM(2893), Value(t127500), SITE(86700)); t127500; });
}
}
return undefined;
}
// function 49957
Value w9406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59022 = c.fn->held_()[0]; const double left_59041 = num(c.fn->held_()[1]); const Value X_59040 = c.fn->held_()[2]; const Value e_59038 = c.fn->held_()[3]; const Value time_59025 = c.fn->held_()[4]; const Value here3_59024 = c.fn->held_()[5];   
Value was_59042 = get(get(K_59022, NM(128), SITE(87814)), NM(45), SITE(87815));
(void)({ Value t128903 = get(K_59022, NM(128), SITE(87816)); ({ const double t128902 = (num(was_59042) * num(({ const Value t128901[] = {Value(left_59041), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t128901, uint32_t(3)); }))); set(t128903, NM(45), Value(t128902), SITE(87817)); t128902; }); });
(void)({ const Value t128904 = K_59022; ({ const Value t128905[] = {X_59040, get(e_59038, NM(108), SITE(87818)), ({ Obj* t128906 = object(5); copyInto(t128906, ({ const Value t128907 = K_59022; ({ const Value t128908[] = {get(e_59038, NM(49), SITE(87819))}; invoke(t128907, NM(353), SITE(87820), t128908, uint32_t(1)); }); })); t128906->put(NM(111), Value(((num(time_59025) - num(get(e_59038, NM(1138), SITE(87821)))) * 11.0))); t128906->put(NM(336), Value(true)); t128906->put(NM(114), Value((-num(get(e_59038, NM(84), SITE(87822)))))); t128906->put(NM(847), Value(true)); Value{t128906}; })}; invoke(t128904, NM(125), SITE(87823), t128905, uint32_t(3)); }); });
double m3_59043 = ({ Value t128910 = get(K_59022, NM(181), SITE(87824)); (num(t128910) / num(({ Value t128909 = get(e_59038, NM(108), SITE(87825)); add(t128909, get(K_59022, NM(285), SITE(87826))); }))); }); Value x_59044 = ({ const Value t128911 = K_59022; ({ const Value t128912[] = {X_59040, get(e_59038, NM(108), SITE(87827))}; invoke(t128911, NM(296), SITE(87828), t128912, uint32_t(2)); }); }); Value y_59045 = ({ const Value t128913 = K_59022; ({ const Value t128914[] = {({ const Value t128915 = get(self, NM(4), SITE(87829)); ({ const Value t128916[] = {X_59040}; invoke(t128915, NM(40), SITE(87830), t128916, uint32_t(1)); }); }), get(e_59038, NM(108), SITE(87831))}; invoke(t128913, NM(297), SITE(87832), t128914, uint32_t(2)); }); });
if (less(get(here3_59024, NM(488), SITE(87833)), Value(0.4), 1)) {
{
double s2_59046 = std::fabs(std::sin(((num(time_59025) - num(get(e_59038, NM(1138), SITE(87834)))) * 11.0)));
(void)({ Value t128922 = get(K_59022, NM(128), SITE(87840)); ({ const Value t128921 = ({ const Value t128917 = K_59022; ({ const Value t128918[] = {({ const Value t128919 = K_59022; ({ const Value t128920[] = {get(get(K_59022, NM(171), SITE(87835)), NM(274), SITE(87836)), get(K_59022, NM(1023), SITE(87837)), Value(0.5)}; invoke(t128919, NM(234), SITE(87838), t128920, uint32_t(3)); }); }), Value((0.7 * s2_59046))}; invoke(t128917, NM(233), SITE(87839), t128918, uint32_t(2)); }); }); set(t128922, NM(158), t128921, SITE(87841)); t128921; }); });
(void)({ const double t128923 = 0.9; set(get(K_59022, NM(128), SITE(87842)), NM(162), Value(t128923), SITE(87843)); t128923; });
(void)({ const Value t128924 = get(K_59022, NM(128), SITE(87844)); invoke(t128924, NM(159), SITE(87845), nullptr, uint32_t(0)); });
for (Walk t128925(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128925.next();) { Value a2_59047 = t128925.now();
{
(void)({ const Value t128926 = get(K_59022, NM(128), SITE(87846)); ({ const Value t128927[] = {add(x_59044, Value(((num(a2_59047) * 0.25) * m3_59043))), Value((num(y_59045) - (0.05 * m3_59043)))}; invoke(t128926, NM(166), SITE(87847), t128927, uint32_t(2)); }); });
(void)({ const Value t128928 = get(K_59022, NM(128), SITE(87848)); ({ const Value t128929[] = {add(x_59044, Value(((num(a2_59047) * 0.5) * m3_59043))), Value((num(y_59045) - ((0.1 + (0.22 * s2_59046)) * m3_59043)))}; invoke(t128928, NM(165), SITE(87849), t128929, uint32_t(2)); }); });
}
}
(void)({ const Value t128930 = get(K_59022, NM(128), SITE(87850)); invoke(t128930, NM(163), SITE(87851), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128931 = was_59042; set(get(K_59022, NM(128), SITE(87852)), NM(45), t128931, SITE(87853)); t128931; });
return undefined;
}
// p 51137
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60064 = c[0]; Value f3_60065 = c[1]; Value t130743 = c[2]; if (t130743.undef()) t130743 = Value(1.0); Value s2_60066 = t130743; Value lw_60067 = c[3]; 
Value x_60068 = get(self, NM(7), SITE(89369));
(void)({ const Value t130744 = x_60068; invoke(t130744, NM(159), SITE(89370), nullptr, uint32_t(0)); });
(void)({ const Value t130745 = q2_60064; ({ const Value t130746[] = {Value(function(w9501, "", 2, {x_60068}, 2))}; invoke(t130745, NM(21), SITE(89371), t130746, uint32_t(1)); }); });
(void)({ const Value t130747 = x_60068; invoke(t130747, NM(164), SITE(89372), nullptr, uint32_t(0)); });
if (truthy(f3_60065)) {
{
(void)({ const Value t130748 = f3_60065; set(x_60068, NM(25), t130748, SITE(89373)); t130748; });
(void)({ const Value t130749 = x_60068; invoke(t130749, NM(161), SITE(89374), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130750 = self; ({ const Value t130751[] = {s2_60066, lw_60067}; invoke(t130750, NM(239), SITE(89375), t130751, uint32_t(2)); }); });
return undefined;
}
// car 51215
Value w9511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60128 = c[0]; Value a2_60129 = c[1]; Value b_60130 = c[2]; Value s2_60131 = c[3]; Value t130816 = c[4]; if (t130816.undef()) t130816 = Value(object()); Value o_60132 = t130816; 
Value x_60133 = get(self, NM(7), SITE(89421));
(void)({ const Value t130817 = x_60133; invoke(t130817, NM(31), SITE(89422), nullptr, uint32_t(0)); });
(void)({ const Value t130818 = x_60133; ({ const Value t130819[] = {a2_60129, b_60130}; invoke(t130818, NM(180), SITE(89423), t130819, uint32_t(2)); }); });
(void)({ const Value t130820 = x_60133; ({ const Value t130821[] = {Value((1.0 / num(get(self, NM(135), SITE(89424))))), Value(((-1.0) / num(get(self, NM(135), SITE(89425)))))}; invoke(t130820, NM(155), SITE(89426), t130821, uint32_t(2)); }); });
(void)({ double t130825 = (num(get(self, NM(135), SITE(89427))) * num(s2_60131)); f1633(x_60133, i_60128, Value(0.0), Value(0.0), Value(t130825), ({ Obj* t130822 = object(3); t130822->put(NM(1102), Value(false)); copyInto(t130822, o_60132); copyInto(t130822, (({ Value t130824 = get(o_60132, NM(1021), SITE(89429)); !equal(t130824, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {({ const Value t130823[] = {i_60128, get(o_60132, NM(1021), SITE(89428))}; call(G.paintOf2_1263, undefined, t130823, uint32_t(2)); })}) : Value(object()))); Value{t130822}; })); });
(void)({ const Value t130826 = x_60133; invoke(t130826, NM(38), SITE(89430), nullptr, uint32_t(0)); });
return undefined;
}
// drum 51620
Value w9551(const Call& c) { (void)c;     Value p_60270 = c[0]; Value t131288 = c[1]; if (t131288.undef()) t131288 = Value(object()); Value s2_60271 = t131288; 
(void)({ const Value t131289 = p_60270; ({ const Value t131290[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131289, NM(315), SITE(89677), t131290, uint32_t(3)); }); });
Value C5_60272 = ({ const Value t131291 = get(s2_60271, NM(128), SITE(89678)); truthy(t131291) ? t131291 : TX(7036); });
(void)({ const Value t131292 = p_60270; ({ const Value t131293[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131294 = p_60270; ({ const Value t131295[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7037)}), listed({Value(0.3), C5_60272}), listed({Value(0.42), TX(3855)}), listed({Value(1.0), TX(7038)})}; invoke(t131294, NM(236), SITE(89679), t131295, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131292, NM(126), SITE(89680), t131293, uint32_t(7)); }); });
for (Walk t131296(listed({Value(0.29), Value(0.59)})); t131296.next();) { Value y_60273 = t131296.now();
{
(void)({ const Value t131297 = p_60270; ({ const Value t131298[] = {listed({listed({Value(0.0), y_60273}), listed({Value(0.585), y_60273})}), TX(7039), Value(0.022)}; invoke(t131297, NM(183), SITE(89681), t131298, uint32_t(3)); }); });
(void)({ const Value t131299 = p_60270; ({ const Value t131300[] = {listed({listed({Value(0.01), add(y_60273, Value(0.012))}), listed({Value(0.575), add(y_60273, Value(0.012))})}), TX(7040), Value(0.008)}; invoke(t131299, NM(183), SITE(89682), t131300, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60271, NM(1186), SITE(89683)))) {
{
(void)({ const Value t131301 = p_60270; ({ const Value t131302[] = {TX(7041), Value(0.29), Value(0.5), Value(0.05), TX(7042), TX(11), Value(600.0)}; invoke(t131301, NM(122), SITE(89684), t131302, uint32_t(7)); }); });
double l_60274 = (less(lengthOf(get(s2_60271, NM(1186), SITE(89685)), SITE(89686)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131303 = p_60270; ({ const Value t131304[] = {get(s2_60271, NM(1186), SITE(89687)), Value(0.29), Value(0.42), Value(l_60274), TX(7042)}; invoke(t131303, NM(122), SITE(89688), t131304, uint32_t(5)); }); });
}
}
(void)({ const Value t131305 = p_60270; ({ const Value t131306[] = {TX(7043), TX(7044), Value(0.0)}; invoke(t131305, NM(217), SITE(89689), t131306, uint32_t(3)); }); });
return undefined;
}
// wallfan 51690
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value p_60296 = c[0]; Value s2_60297 = c[1]; 
(void)({ const Value t131390 = p_60296; ({ const Value t131391[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131390, NM(183), SITE(89736), t131391, uint32_t(3)); }); });
(void)({ const Value t131392 = p_60296; ({ const Value t131393[] = {Value(0.0), Value(0.0), Value(0.21), TX(7062), TX(7000), Value(0.012)}; invoke(t131392, NM(112), SITE(89737), t131393, uint32_t(6)); }); });
(void)({ const Value t131394 = p_60296; ({ const Value t131395[] = {Value(0.0), Value(0.0), Value(function(w9556, "", 1, {}, 2)), ({ const Value t131396 = get(s2_60297, NM(95), SITE(89738)); truthy(t131396) ? t131396 : Value(0.0); })}; invoke(t131394, NM(431), SITE(89739), t131395, uint32_t(4)); }); });
for (Walk t131397(listed({Value(0.07), Value(0.14)})); t131397.next();) { Value r_60302 = t131397.now();
(void)({ const Value t131398 = p_60296; ({ const Value t131399[] = {Value(0.0), Value(0.0), r_60302, Value(0.0), Value(G.TAU28_1488), TX(7063), Value(0.006)}; invoke(t131398, NM(175), SITE(89740), t131399, uint32_t(7)); }); });
}
(void)({ const Value t131400 = p_60296; ({ const Value t131401[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131400, NM(112), SITE(89741), t131401, uint32_t(4)); }); });
Value u_60298 = ({ const Value t131402 = get(s2_60297, NM(122), SITE(89742)); truthy(t131402) ? t131402 : Value(0.0); });
(void)({ const Value t131403 = get(p_60296, NM(7), SITE(89743)); invoke(t131403, NM(159), SITE(89744), nullptr, uint32_t(0)); });
(void)({ const Value t131404 = get(p_60296, NM(7), SITE(89745)); ({ const Value t131405[] = {Value(0.04), Value((-0.17))}; invoke(t131404, NM(166), SITE(89746), t131405, uint32_t(2)); }); });
{ double n3_60303 = 1.0;
for (; (n3_60303 < 6.0); (n3_60303 = (n3_60303 + 1.0))) {
(void)({ const Value t131407 = get(p_60296, NM(7), SITE(89747)); ({ const Value t131408[] = {Value((0.04 + (n3_60303 * 0.045))), Value(({ double t131411 = ((-0.17) - (n3_60303 * 0.012)); (t131411 + (({ double t131410 = (std::sin(({ double t131409 = (num(u_60298) * 13.0); (t131409 - (n3_60303 * 1.3)); })) * 0.012); (t131410 * n3_60303); }) * 0.5)); }))}; invoke(t131407, NM(165), SITE(89748), t131408, uint32_t(2)); }); });
} }
(void)({ const Value t131412 = p_60296; ({ const Value t131413[] = {TX(7064), Value(0.014)}; invoke(t131412, NM(239), SITE(89749), t131413, uint32_t(2)); }); });
return undefined;
}
// stubs 52290
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60568 = c[0]; 
return Value(!!truthy(({ const Value t132069 = element(G.OUT2_1583, place9_60568); !truthy(t132069) ? t132069 : ({ Value t132068 = G.STUBS_1588; element(t132068, element(element(G.OUT2_1583, place9_60568), 0.0)); }); })));
}
// alive 54099
Value w9728(const Call& c) { (void)c;     Value K_60950 = c[0]; Value P14_60951 = c[1]; Value f3_60952 = c[2]; 
if (truthy(get(K_60950, NM(499), SITE(90538)))) {
(void)({ const Value t132758 = get(K_60950, NM(499), SITE(90539)); ({ const Value t132759[] = {f3_60952}; invoke(t132758, NM(2), SITE(90540), t132759, uint32_t(1)); }); });
} else {
(void)({ const Value t132760[] = {K_60950, P14_60951}; call(f3_60952, undefined, t132760, uint32_t(2)); });
}
return undefined;
}
// landOf 54876
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value w_61338 = c[0]; 
Box* l_61339 = box(({ const Value t133502 = G.lands_1737; ({ const Value t133503[] = {w_61338}; invoke(t133502, NM(176), SITE(91055), t133503, uint32_t(1)); }); }));
if (!truthy(l_61339->v)) {
{
(void)({ const Value t133504 = G.lands_1737; ({ const Value t133505[] = {w_61338, (l_61339->v = ({ const Value t133506[] = {w_61338}; construct(G.Land_1712, t133506, uint32_t(1)); }))}; invoke(t133504, NM(179), SITE(91056), t133505, uint32_t(2)); }); });
(void)({ Value t133509 = l_61339->v; ({ const Value t133508 = ({ const Value t133507[] = {w_61338}; construct(G.Traffic_827, t133507, uint32_t(1)); }); set(t133509, NM(586), t133508, SITE(91057)); t133508; }); });
(void)({ Value t133515 = l_61339->v; ({ const Value t133514 = ({ Value t133513 = get(l_61339->v, NM(586), SITE(91059)); ({ const Value t133512 = ({ const Value t133511 = ({ const Value t133510[] = {w_61338, l_61339->v}; construct(G.Roadside_993, t133510, uint32_t(2)); }); set(w_61338, NM(289), t133511, SITE(91058)); t133511; }); set(t133513, NM(289), t133512, SITE(91060)); t133512; }); }); set(t133515, NM(84), t133514, SITE(91061)); t133514; }); });
(void)({ Value t133518 = l_61339->v; ({ const Value t133517 = ({ const Value t133516[] = {w_61338}; construct(G.Guests_1079, t133516, uint32_t(1)); }); set(t133518, NM(1399), t133517, SITE(91062)); t133517; }); });
(void)({ Value t133520 = get(l_61339->v, NM(1399), SITE(91064)); ({ const Value t133519 = get(l_61339->v, NM(586), SITE(91063)); set(t133520, NM(412), t133519, SITE(91065)); t133519; }); });
(void)({ Value t133522 = get(l_61339->v, NM(1399), SITE(91066)); ({ const Value t133521 = Value(function(w9794, "", 2, {Value(reinterpret_cast<uint64_t>(l_61339), 0)}, 2)); set(t133522, NM(787), t133521, SITE(91067)); t133521; }); });
(void)({ Value t133525 = l_61339->v; ({ const Value t133524 = ({ const Value t133523[] = {w_61338, get(l_61339->v, NM(1399), SITE(91068))}; construct(G.Life_1181, t133523, uint32_t(2)); }); set(t133525, NM(873), t133524, SITE(91069)); t133524; }); });
(void)({ Value t133528 = l_61339->v; ({ const Value t133527 = ({ const Value t133526[] = {w_61338}; construct(G.Air_1191, t133526, uint32_t(1)); }); set(t133528, NM(490), t133527, SITE(91070)); t133527; }); });
(void)({ const Value t133530 = ({ const Value t133529[] = {w_61338}; construct(G.Herds_1220, t133529, uint32_t(1)); }); set(w_61338, NM(1390), t133530, SITE(91071)); t133530; });
(void)({ Value t133532 = get(w_61338, NM(1390), SITE(91072)); ({ const Value t133531 = Value(function(w9795, "", 2, {Value(reinterpret_cast<uint64_t>(l_61339), 0)}, 2)); set(t133532, NM(341), t133531, SITE(91073)); t133531; }); });
(void)({ const Value t133533 = Value(function(w9796, "", 2, {w_61338}, 2)); set(w_61338, NM(2729), t133533, SITE(91074)); t133533; });
(void)({ Value t133535 = l_61339->v; ({ const Value t133534 = Value(array()); set(t133535, NM(1336), t133534, SITE(91075)); t133534; }); });
(void)({ Value t133537 = l_61339->v; ({ const Value t133536 = construct(global(NM(396), SITE(91076)), nullptr, uint32_t(0)); set(t133537, NM(1357), t133536, SITE(91077)); t133536; }); });
(void)({ Value t133539 = l_61339->v; ({ const Value t133538 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(t133539, NM(257), t133538, SITE(91078)); t133538; }); });
(void)({ Value t133541 = l_61339->v; ({ const Value t133540 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t133541, NM(805), t133540, SITE(91079)); t133540; }); });
Value a2_61340 = get(w_61338, NM(78), SITE(91080));
(void)({ Value t133544 = l_61339->v; ({ const Value t133543 = ({ Obj* t133542 = object(2); copyInto(t133542, G.LEAF_1709); copyInto(t133542, get(a2_61340, NM(851), SITE(91081))); Value{t133542}; }); set(t133544, NM(851), t133543, SITE(91082)); t133543; }); });
if (!truthy(get(a2_61340, NM(848), SITE(91083)))) {
(void)({ const Value t133546 = ({ Obj* t133545 = object(2); copyInto(t133545, G.STEM_1720); copyInto(t133545, get(a2_61340, NM(897), SITE(91084))); Value{t133545}; }); set(a2_61340, NM(897), t133546, SITE(91085)); t133546; });
}
(void)({ Value t133549 = l_61339->v; ({ const Value t133548 = ({ Obj* t133547 = object(2); copyInto(t133547, G.GOLD2_1710); copyInto(t133547, get(a2_61340, NM(896), SITE(91086))); Value{t133547}; }); set(t133549, NM(896), t133548, SITE(91087)); t133548; }); });
(void)({ Value t133552 = l_61339->v; ({ const Value t133551 = ({ Obj* t133550 = object(2); copyInto(t133550, G.MAT_1707); copyInto(t133550, get(a2_61340, NM(240), SITE(91088))); Value{t133550}; }); set(t133552, NM(240), t133551, SITE(91089)); t133551; }); });
if (truthy(get(a2_61340, NM(2971), SITE(91090)))) {
for (Keys t133553(get(a2_61340, NM(2971), SITE(91091))); t133553.next();) { Value k_61347 = t133553.now();
(void)({ const Value t133555 = G.SHAPES2_1732; const Value t133556 = k_61347; Value t133554 = element(t133555, t133556); if (!truthy(t133554)) { t133554 = ({ const Value t133557[] = {({ const Value t133558 = get(a2_61340, NM(2971), SITE(91092)); const Value t133559 = element(t133558, k_61347); ({ const Value t133560[] = {G.set2_1731, G.hash_226, G.SHAPES2_1732}; call(t133559, t133558, t133560, uint32_t(3)); }); })}; call(G.alike_1728, undefined, t133557, uint32_t(1)); }); put(t133555, t133556, t133554); } t133554; });
}
}
if (truthy(({ Value t133562; t133562 = ({ const Value t133563 = get(a2_61340, NM(1434), SITE(91093)); if (t133563.none()) goto L133561; get(t133563, NM(2971), SITE(91094)); }); L133561: t133562; }))) {
(void)({ const Value t133564[] = {get(get(a2_61340, NM(1434), SITE(91095)), NM(2971), SITE(91096))}; call(G.things3_835, undefined, t133564, uint32_t(1)); });
}
}
}
return l_61339->v;
}
// function 60076
Value w9867(const Call& c) { (void)c;   const double a2_61936 = num(c.fn->held_()[0]); const double W8_61937 = num(c.fn->held_()[1]); Box* e_61935 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61938 = c[0]; 
return listed({listed({Value((a2_61936 + ((W8_61937 * num(add(q2_61938, Value(0.5)))) / 4.0))), Value(((num(e_61935->v) * 13.0) - 3.0))}), listed({Value((a2_61936 + ((W8_61937 * num(add(q2_61938, Value(0.5)))) / 4.0))), Value(((num(e_61935->v) * 13.0) + 9.0))})});
}
// function 60150
Value w9885(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61995 = c.fn->held_()[0];  Value K_61996 = c[0]; Value n3_61997 = c[1]; Value z_61998 = c[2]; Value i0_61999 = c[3]; Value N8_62000 = c[4]; Value x02_62001 = c[5]; Value dx_62002 = c[6]; Value SP_62003 = c[7]; Value Y_62004 = c[8]; 
(void)({ const Value t135292[] = {K_61996, n3_61997, z_61998, i0_61999, N8_62000, x02_62001, dx_62002, SP_62003, Y_62004}; call(first3_61995, undefined, t135292, uint32_t(9)); });
if (((!truthy(get(({ Value t135293 = get(K_61996, NM(372), SITE(92151)); element(t135293, get(K_61996, NM(373), SITE(92152))); }), NM(1510), SITE(92153))) && !truthy(get(({ Value t135294 = get(K_61996, NM(372), SITE(92154)); element(t135294, get(K_61996, NM(375), SITE(92155))); }), NM(1510), SITE(92156)))) || !truthy(element(G.rows_1791, z_61998)))) {
return undefined;
}
for (Walk t135295(element(G.rows_1791, z_61998)); t135295.next();) { Value zz_62005 = t135295.now();
(void)f160(K_61996, made(SHAPE(426), {zz_62005, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_62005, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_62005), Value(10.0), Value(true), Value(function(w9886, "has", 1, {}, 2)), Value(function(w9887, "draw", 3, {}, 2))}));
}
return undefined;
}
// umbrella2 61150
Value w10008(const Call& c) { (void)c;     Value P14_62481 = c[0]; Value a2_62482 = c[1]; Value h4_62483 = c[2]; Value w_62484 = c[3]; Value q2_62485 = c[4]; 
(void)({ const Value t136316 = P14_62481; ({ const Value t136317[] = {listed({listed({listed({a2_62482, Value(0.0)}), listed({a2_62482, h4_62483})})}), get(P14_62481, NM(239), SITE(92817)), Value(1.0)}; invoke(t136316, NM(246), SITE(92818), t136317, uint32_t(3)); }); });
(void)({ const Value t136318 = P14_62481; ({ const Value t136319[] = {listed({listed({Value((num(a2_62482) - num(w_62484))), Value((num(h4_62483) - 0.5))}), listed({Value((num(a2_62482) - (num(w_62484) * 0.5))), Value((num(h4_62483) - 0.05))}), listed({a2_62482, add(h4_62483, Value(0.15))}), listed({add(a2_62482, Value((num(w_62484) * 0.5))), Value((num(h4_62483) - 0.05))}), listed({add(a2_62482, w_62484), Value((num(h4_62483) - 0.5))})}), q2_62485}; invoke(t136318, NM(245), SITE(92819), t136319, uint32_t(2)); }); });
return undefined;
}
// function 62277
Value w10134(const Call& c) { (void)c;   const Value a2_63051 = c.fn->held_()[0]; const Value b_63052 = c.fn->held_()[1]; const Value n3_63053 = c.fn->held_()[2]; const Value y02_63054 = c.fn->held_()[3]; const Value y12_63055 = c.fn->held_()[4];  Value __63056 = c[0]; Value i_63057 = c[1]; 
return glue({TX(1643), ({ const Value t137478 = add(a2_63051, Value(({ double t137477 = ({ double t137476 = (num(b_63052) - num(a2_63051)); (t137476 * num(add(i_63057, Value(1.0)))); }); (t137477 / num(add(n3_63053, Value(1.0)))); }))); ({ const Value t137479[] = {Value(2.0)}; invoke(t137478, NM(174), SITE(93457), t137479, uint32_t(1)); }); }), TX(197), y02_63054, TX(1622), y12_63055});
}
// diner 62719
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_63110 = c[0]; Value i_63111 = c[1]; Value T4_63112 = c[2]; 
const Value t137608 = T4_63112; needObject(t137608); Value r_63113 = get(t137608, NM(126), SITE(93532)); Value P14_63114 = ({ const Value t137609[] = {K_63110, get(T4_63112, NM(83), SITE(93533)), add(get(T4_63112, NM(8), SITE(93534)), Value(1.0)), get(T4_63112, NM(235), SITE(93535)), get(T4_63112, NM(48), SITE(93536))}; call(G.pen4_1892, undefined, t137609, uint32_t(5)); }); Value mat5_63115 = ({ const Value t137610[] = {K_63110}; call(G.near5_1890, undefined, t137610, uint32_t(1)); }); Value steel_63116 = ({ const Value t137611[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63115, undefined, t137611, uint32_t(1)); }); Value red_63117 = ({ const Value t137612[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63115, undefined, t137612, uint32_t(1)); }); const Value t137613 = K_63110; needObject(t137613); Value c2_63118 = get(t137613, NM(128), SITE(93537)); Value L3_63119 = get(t137613, NM(171), SITE(93538));
(void)({ const double t137614 = 0.9; set(c2_63118, NM(162), Value(t137614), SITE(93539)); t137614; });
(void)({ const Value t137615 = P14_63114; ({ const Value t137616[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137617[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63115, undefined, t137617, uint32_t(1)); })}; invoke(t137615, NM(82), SITE(93540), t137616, uint32_t(5)); }); });
(void)({ const Value t137618 = P14_63114; ({ const Value t137619[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63116}; invoke(t137618, NM(245), SITE(93541), t137619, uint32_t(2)); }); });
for (Walk t137620(listed({Value(0.95), Value(3.15)})); t137620.next();) { Value b_63122 = t137620.now();
(void)({ const Value t137621 = P14_63114; ({ const Value t137622[] = {Value((-9.8)), b_63122, Value(19.6), Value(0.16), red_63117, Value(false)}; invoke(t137621, NM(82), SITE(93542), t137622, uint32_t(6)); }); });
}
if (less(get(T4_63112, NM(235), SITE(93543)), Value(3.0), 1)) {
(void)({ const Value t137623 = P14_63114; ({ const Value t137624[] = {({ const Value t137625 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137626[] = {Value(function(w10147, "", 1, {}, 2))}; invoke(t137625, NM(16), SITE(93544), t137626, uint32_t(1)); }); }), ({ const Value t137627 = K_63110; ({ const Value t137628[] = {G.BLACK8_1887, Value(0.22)}; invoke(t137627, NM(233), SITE(93545), t137628, uint32_t(2)); }); }), Value(0.7)}; invoke(t137623, NM(246), SITE(93546), t137624, uint32_t(3)); }); });
}
Value gl_63120 = ({ const Value t137629 = K_63110; ({ const Value t137630[] = {({ const Value t137631 = K_63110; ({ const Value t137632[] = {({ const Value t137633 = L3_63119; ({ const Value t137634[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137633, NM(267), SITE(93547), t137634, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63119, NM(203), SITE(93548)))))}; invoke(t137631, NM(234), SITE(93549), t137632, uint32_t(3)); }); })}; invoke(t137629, NM(233), SITE(93550), t137630, uint32_t(1)); }); });
{ double e_63124 = 0.0;
for (; (e_63124 < 8.0); (e_63124 = (e_63124 + 1.0))) {
if (!(e_63124 == 4.0)) {
{
(void)({ const Value t137636 = P14_63114; ({ const Value t137637[] = {Value(((-9.2) + (e_63124 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63120}; invoke(t137636, NM(82), SITE(93551), t137637, uint32_t(5)); }); });
if (less(({ const Value t137638[] = {Value((20.0 + e_63124))}; call(r_63113, undefined, t137638, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137641 = ({ const Value t137639 = K_63110; ({ const Value t137640[] = {G.BLACK8_1887, Value(0.55)}; invoke(t137639, NM(233), SITE(93552), t137640, uint32_t(2)); }); }); set(c2_63118, NM(25), t137641, SITE(93553)); t137641; });
(void)({ const Value t137642 = P14_63114; ({ const Value t137643[] = {Value(((-8.2) + (e_63124 * 2.32))), Value(2.32), Value(0.17), get(c2_63118, NM(25), SITE(93554))}; invoke(t137642, NM(231), SITE(93555), t137643, uint32_t(4)); }); });
(void)({ const Value t137644 = P14_63114; ({ const Value t137645[] = {Value(((-8.44) + (e_63124 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63118, NM(25), SITE(93556)), Value(false)}; invoke(t137644, NM(82), SITE(93557), t137645, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137646 = P14_63114; ({ const Value t137647[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63117}; invoke(t137646, NM(82), SITE(93558), t137647, uint32_t(5)); }); });
(void)({ const Value t137648 = P14_63114; ({ const Value t137649[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63120}; invoke(t137648, NM(82), SITE(93559), t137649, uint32_t(5)); }); });
(void)({ const Value t137650 = P14_63114; ({ const Value t137651[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137652[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63115, undefined, t137652, uint32_t(1)); })}; invoke(t137650, NM(82), SITE(93560), t137651, uint32_t(5)); }); });
Value on13_63121 = ({ const Value t137653[] = {K_63110, get(i_63111, NM(106), SITE(93561))}; call(G.flick_1896, undefined, t137653, uint32_t(2)); });
(void)({ const Value t137654 = P14_63114; ({ const Value t137655[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137654, NM(246), SITE(93562), t137655, uint32_t(1)); }); });
(void)({ const Value t137656[] = {K_63110, ({ const Value t137657 = P14_63114; ({ const Value t137658[] = {Value(0.0)}; invoke(t137657, NM(83), SITE(93563), t137658, uint32_t(1)); }); }), ({ const Value t137659 = P14_63114; ({ const Value t137660[] = {Value(5.6)}; invoke(t137659, NM(241), SITE(93564), t137660, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63112, NM(235), SITE(93565))))), get(G.NEON2_1889, NM(1097), SITE(93566)), Value(((0.36 * num(get(L3_63119, NM(203), SITE(93567)))) * num(on13_63121)))}; call(G.glow_1893, undefined, t137656, uint32_t(6)); });
(void)({ const Value t137661 = P14_63114; ({ const Value t137662[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137663[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63115, undefined, t137663, uint32_t(1)); })}; invoke(t137661, NM(245), SITE(93568), t137662, uint32_t(2)); }); });
(void)({ const Value t137664[] = {K_63110, P14_63114, TX(7412), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1889, NM(1097), SITE(93569)), on13_63121}; call(G.neonText_1895, undefined, t137664, uint32_t(8)); });
(void)({ const Value t137665[] = {K_63110, P14_63114, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1889, NM(1538), SITE(93570)), Value(1.0)}; call(G.tube3_1894, undefined, t137665, uint32_t(5)); });
(void)({ const Value t137666[] = {K_63110, P14_63114, (less(({ const Value t137667[] = {Value(3.0)}; call(r_63113, undefined, t137667, uint32_t(1)); }), Value(0.5), 0) ? TX(7413) : TX(7414)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1889, NM(896), SITE(93571))}; call(G.neonText_1895, undefined, t137666, uint32_t(7)); });
(void)({ const Value t137668 = P14_63114; ({ const Value t137669[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137668, NM(246), SITE(93572), t137669, uint32_t(1)); }); });
if (less(get(L3_63119, NM(203), SITE(93573)), Value(0.01), 1)) {
{
(void)({ const Value t137672 = ({ const Value t137670 = K_63110; ({ const Value t137671[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63119, NM(203), SITE(93574)))))}; invoke(t137670, NM(233), SITE(93575), t137671, uint32_t(2)); }); }); set(c2_63118, NM(25), t137672, SITE(93576)); t137672; });
(void)({ const Value t137673 = c2_63118; ({ const Value t137674[] = {({ const Value t137675 = P14_63114; ({ const Value t137676[] = {Value((-10.0))}; invoke(t137675, NM(83), SITE(93577), t137676, uint32_t(1)); }); }), ({ const Value t137677 = P14_63114; ({ const Value t137678[] = {Value(0.0)}; invoke(t137677, NM(241), SITE(93578), t137678, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63112, NM(235), SITE(93579))))), Value((1.6 * num(get(T4_63112, NM(235), SITE(93580)))))}; invoke(t137673, NM(44), SITE(93581), t137674, uint32_t(4)); }); });
}
}
(void)({ const Value t137679[] = {K_63110, i_63111, Value((num(get(i_63111, NM(108), SITE(93582))) - 5.0)), ({ const Value t137680 = listed({listed({Value((-13.0)), TX(1284), TX(7415), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7416), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7417), Value((-1.0))})}); ({ const Value t137681[] = {Value(function(w10148, "", 2, {r_63113}, 2))}; invoke(t137680, NM(52), SITE(93583), t137681, uint32_t(1)); }); })}; call(G.cars_1923, undefined, t137679, uint32_t(4)); });
(void)({ const Value t137682[] = {K_63110, Value((1.0 - num(({ const Value t137683[] = {K_63110, ({ const Value t137684[] = {Value(62.0)}; call(r_63113, undefined, t137684, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1924, undefined, t137683, uint32_t(4)); })))), Value(function(w10149, "", 0, {K_63110, i_63111}, 2))}; call(G.shown_1925, undefined, t137682, uint32_t(3)); });
return undefined;
}
// function 63052
Value w10166(const Call& c) { (void)c;   const double b_63307 = num(c.fn->held_()[0]);  Value a2_63309 = c[0]; 
return listed({listed({a2_63309, Value(0.0)}), listed({a2_63309, Value(b_63307)})});
}
// giant 63097
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63319 = c[0]; Value i_63320 = c[1]; Value T4_63321 = c[2]; 
const Value t138457 = T4_63321; needObject(t138457); Value r_63322 = get(t138457, NM(126), SITE(94038)); Value P14_63323 = ({ const Value t138458[] = {K_63319, get(T4_63321, NM(83), SITE(94039)), add(get(T4_63321, NM(8), SITE(94040)), Value(1.0)), Value((num(get(T4_63321, NM(235), SITE(94041))) * 1.02)), get(T4_63321, NM(48), SITE(94042))}; call(G.pen4_1892, undefined, t138458, uint32_t(5)); }); Value mat5_63324 = ({ const Value t138459[] = {K_63319}; call(G.near5_1890, undefined, t138459, uint32_t(1)); }); const Value t138460 = K_63319; needObject(t138460); Value c2_63325 = get(t138460, NM(128), SITE(94043)); Value sh3_63326 = ({ const Value t138461[] = {({ Value t138463 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t138463, double(i32((num(({ const Value t138462[] = {Value(1.0)}; call(r_63322, undefined, t138462, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_63324, undefined, t138461, uint32_t(1)); }); Value jean_63327 = ({ const Value t138464[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_63324, undefined, t138464, uint32_t(1)); }); Value skin3_63328 = ({ const Value t138465[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_63324, undefined, t138465, uint32_t(1)); }); Value tan_63329 = ({ const Value t138466[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_63324, undefined, t138466, uint32_t(1)); });
(void)({ const double t138467 = 1.0; set(c2_63325, NM(162), Value(t138467), SITE(94044)); t138467; });
(void)({ const Value t138468 = P14_63323; ({ const Value t138469[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t138470[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_63324, undefined, t138470, uint32_t(1)); })}; invoke(t138468, NM(82), SITE(94045), t138469, uint32_t(5)); }); });
(void)({ const Value t138471 = P14_63323; ({ const Value t138472[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_63327}; invoke(t138471, NM(245), SITE(94046), t138472, uint32_t(2)); }); });
(void)({ const Value t138473 = P14_63323; ({ const Value t138474[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_63326}; invoke(t138473, NM(245), SITE(94047), t138474, uint32_t(2)); }); });
(void)({ const Value t138475 = P14_63323; ({ const Value t138476[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t138477[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_63324, undefined, t138477, uint32_t(1)); })}; invoke(t138475, NM(82), SITE(94048), t138476, uint32_t(5)); }); });
(void)({ const Value t138478 = P14_63323; ({ const Value t138479[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_63326, Value(Jmax(2.0, (0.62 * num(get(T4_63321, NM(235), SITE(94049))))))}; invoke(t138478, NM(246), SITE(94050), t138479, uint32_t(3)); }); });
(void)({ const Value t138480 = P14_63323; ({ const Value t138481[] = {Value(0.0), Value(7.5), Value(0.68), skin3_63328, Value(true)}; invoke(t138480, NM(231), SITE(94051), t138481, uint32_t(5)); }); });
(void)({ const Value t138482 = P14_63323; ({ const Value t138483[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_63329}; invoke(t138482, NM(245), SITE(94052), t138483, uint32_t(2)); }); });
if (less(({ const Value t138484[] = {Value(2.0)}; call(r_63322, undefined, t138484, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t138485 = P14_63323; ({ const Value t138486[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t138487[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_63324, undefined, t138487, uint32_t(1)); }), Value(true)}; invoke(t138485, NM(231), SITE(94053), t138486, uint32_t(5)); }); });
(void)({ const Value t138488 = P14_63323; ({ const Value t138489[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t138490[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_63324, undefined, t138490, uint32_t(1)); }), Value(true)}; invoke(t138488, NM(231), SITE(94054), t138489, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138491 = P14_63323; ({ const Value t138492[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t138493[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_63324, undefined, t138493, uint32_t(1)); })}; invoke(t138491, NM(245), SITE(94055), t138492, uint32_t(2)); }); });
(void)({ const Value t138494 = P14_63323; ({ const Value t138495[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t138496[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_63324, undefined, t138496, uint32_t(1)); })}; invoke(t138494, NM(245), SITE(94056), t138495, uint32_t(2)); }); });
}
}
if (less(get(T4_63321, NM(235), SITE(94057)), Value(4.0), 1)) {
{
(void)({ const Value t138497 = P14_63323; ({ const Value t138498[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t138499 = K_63319; ({ const Value t138500[] = {G.BLACK8_1887, Value(0.7)}; invoke(t138499, NM(233), SITE(94058), t138500, uint32_t(2)); }); }), Value(1.0)}; invoke(t138497, NM(246), SITE(94059), t138498, uint32_t(3)); }); });
}
}
(void)({ const Value t138501 = P14_63323; ({ const Value t138502[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t138503[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_63324, undefined, t138503, uint32_t(1)); })}; invoke(t138501, NM(82), SITE(94060), t138502, uint32_t(5)); }); });
(void)({ const Value t138504 = P14_63323; ({ const Value t138505[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t138506[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_63324, undefined, t138506, uint32_t(1)); })}; invoke(t138504, NM(245), SITE(94061), t138505, uint32_t(2)); }); });
(void)({ const Value t138507 = P14_63323; ({ const Value t138508[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t138509 = K_63319; ({ const Value t138510[] = {({ const Value t138511 = K_63319; ({ const Value t138512[] = {({ const Value t138513 = get(K_63319, NM(171), SITE(94062)); ({ const Value t138514[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t138513, NM(267), SITE(94063), t138514, uint32_t(1)); }); }), G.WARM9_1886, Value((0.8 * num(get(get(K_63319, NM(171), SITE(94064)), NM(203), SITE(94065)))))}; invoke(t138511, NM(234), SITE(94066), t138512, uint32_t(3)); }); })}; invoke(t138509, NM(233), SITE(94067), t138510, uint32_t(1)); }); })}; invoke(t138507, NM(82), SITE(94068), t138508, uint32_t(5)); }); });
(void)({ const Value t138515 = P14_63323; ({ const Value t138516[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t138517[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_63324, undefined, t138517, uint32_t(1)); })}; invoke(t138515, NM(82), SITE(94069), t138516, uint32_t(5)); }); });
(void)({ const Value t138518 = P14_63323; ({ const Value t138519[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t138520[] = {K_63319, Value(0.1)}; call(G.pane2_1891, undefined, t138520, uint32_t(2)); })}; invoke(t138518, NM(82), SITE(94070), t138519, uint32_t(5)); }); });
(void)({ const Value t138521[] = {K_63319, P14_63323, (less(({ const Value t138522[] = {Value(2.0)}; call(r_63322, undefined, t138522, uint32_t(1)); }), Value(0.5), 0) ? TX(7424) : TX(7425)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1889, NM(896), SITE(94071)), ({ const Value t138523[] = {K_63319, get(i_63320, NM(106), SITE(94072))}; call(G.flick_1896, undefined, t138523, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138521, uint32_t(8)); });
(void)({ const Value t138524[] = {K_63319, Value((1.0 - num(({ const Value t138525[] = {K_63319, ({ const Value t138526[] = {Value(63.0)}; call(r_63322, undefined, t138526, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t138525, uint32_t(4)); })))), Value(function(w10169, "", 0, {K_63319, i_63320}, 2))}; call(G.shown_1925, undefined, t138524, uint32_t(3)); });
return undefined;
}
// species 65155
Value w10349(const Call& c) { (void)c;     Value r_64105 = c[0]; 
return (less(r_64105, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// function 66280
Value w10440(const Call& c) { (void)c;   const Value K_64613 = c.fn->held_()[0]; const Value i_64614 = c.fn->held_()[1];  Value X_64620 = c[0]; 
return ({ const Value t141477 = get(K_64613, NM(78), SITE(95919)); ({ const Value t141478[] = {X_64620, Value((num(get(i_64614, NM(108), SITE(95920))) - 1.0))}; invoke(t141477, NM(53), SITE(95921), t141478, uint32_t(2)); }); });
}
// fossilhall 66956
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65012 = c[0]; Value i_65013 = c[1]; Value T4_65014 = c[2]; 
Value P14_65015 = ({ const Value t142637[] = {K_65012, T4_65014}; call(G.kit3_2042, undefined, t142637, uint32_t(2)); }); Value q2_65016 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142638 = P14_65015; ({ const Value t142639[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_65016}; invoke(t142638, NM(82), SITE(96606), t142639, uint32_t(5)); }); });
(void)({ const Value t142640 = P14_65015; ({ const Value t142641[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142640, NM(82), SITE(96607), t142641, uint32_t(5)); }); });
(void)({ const Value t142642 = P14_65015; ({ const Value t142643[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142644 = K_65012; ({ const Value t142645[] = {({ const Value t142646 = K_65012; ({ const Value t142647[] = {({ const Value t142648 = get(K_65012, NM(171), SITE(96608)); ({ const Value t142649[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142648, NM(267), SITE(96609), t142649, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142650 = get(K_65012, NM(171), SITE(96610)); ({ const Value t142651[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142650, NM(101), SITE(96611), t142651, uint32_t(4)); }); }))))}; invoke(t142646, NM(234), SITE(96612), t142647, uint32_t(3)); }); })}; invoke(t142644, NM(233), SITE(96613), t142645, uint32_t(1)); }); })}; invoke(t142642, NM(245), SITE(96614), t142643, uint32_t(2)); }); });
(void)({ const Value t142652 = P14_65015; ({ const Value t142653[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142652, NM(82), SITE(96615), t142653, uint32_t(5)); }); });
Value b_65017 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142654 = P14_65015; ({ const Value t142655[] = {({ Arr* t142656 = array(4); t142656->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142656->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142656->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142656, ({ const Value t142657 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142658[] = {Value(function(w10501, "", 1, {}, 2))}; invoke(t142657, NM(16), SITE(96616), t142658, uint32_t(1)); }); })); Value{t142656}; }), b_65017, Value(Jmax(1.4, (0.3 * num(get(P14_65015, NM(235), SITE(96617))))))}; invoke(t142654, NM(246), SITE(96618), t142655, uint32_t(3)); }); });
(void)({ const Value t142659 = P14_65015; ({ const Value t142660[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_65017, Value(false)}; invoke(t142659, NM(245), SITE(96619), t142660, uint32_t(3)); }); });
(void)({ const Value t142661 = P14_65015; ({ const Value t142662[] = {({ const Value t142663 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142664[] = {Value(function(w10502, "", 1, {}, 2))}; invoke(t142663, NM(16), SITE(96620), t142664, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142661, NM(246), SITE(96621), t142662, uint32_t(3)); }); });
(void)({ const Value t142665 = P14_65015; ({ const Value t142666[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_65013, NM(106), SITE(96622))}; invoke(t142665, NM(254), SITE(96623), t142666, uint32_t(9)); }); });
(void)({ const Value t142667 = P14_65015; ({ const Value t142668[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142667, NM(82), SITE(96624), t142668, uint32_t(5)); }); });
(void)({ const Value t142669 = P14_65015; ({ const Value t142670[] = {TX(7782), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142669, NM(37), SITE(96625), t142670, uint32_t(5)); }); });
(void)({ const Value t142671 = P14_65015; ({ const Value t142672[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142671, NM(246), SITE(96626), t142672, uint32_t(3)); }); });
(void)({ const Value t142673 = P14_65015; ({ const Value t142674[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142673, NM(245), SITE(96627), t142674, uint32_t(2)); }); });
(void)({ const Value t142675 = K_65012; ({ const Value t142676[] = {made(SHAPE(434), {TX(7767), Value((num(get(i_65013, NM(77), SITE(96628))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7768), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65013, NM(108), SITE(96629))) - 1.0)), Value(function(w10503, "", 1, {K_65012, i_65013}, 2))}; invoke(t142675, NM(1476), SITE(96630), t142676, uint32_t(3)); }); });
(void)({ const Value t142677[] = {K_65012, i_65013, Value((num(get(i_65013, NM(108), SITE(96631))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1651), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1651), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1651), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2048, undefined, t142677, uint32_t(4)); });
return undefined;
}
// function 68227
Value w10654(const Call& c) { (void)c;   const double w_65841 = num(c.fn->held_()[0]);  Value e_65842 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65841 + (num(e_65842) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65841 + (num(e_65842) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65841 + (num(e_65842) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65841 + (num(e_65842) * 1.05))))))})});
}
// gum 69946
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146548[] = {Value(6.0), G.gum_2130}; call(G.set5_2117, undefined, t146548, uint32_t(2)); });
}
// function 71330
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67585 = c.fn->held_()[0]; const Value i_67586 = c.fn->held_()[1]; const Value T4_67587 = c.fn->held_()[2];   
double u_67597 = (num(get(K_67585, NM(123), SITE(100543))) * 0.12); double bx2_67598 = ((24.0 * num(({ const Value t148975[] = {get(i_67586, NM(106), SITE(100544)), Value(5.0), Value(u_67597)}; call(G.noise_227, undefined, t148975, uint32_t(3)); }))) * 1.5); double bz_67599 = (4.0 * num(({ const Value t148976[] = {get(i_67586, NM(106), SITE(100545)), Value(6.0), Value(u_67597)}; call(G.noise_227, undefined, t148976, uint32_t(3)); })));
{ double j_67600 = 0.0;
for (; (j_67600 < 13.0); (j_67600 = (j_67600 + 1.0))) {
{
bool keep4_67601 = (j_67600 < 2.0); double X_67602 = (keep4_67601 ? (truthy(j_67600) ? 30.0 : (-30.0)) : ({ double t148983 = ({ double t148980 = (bx2_67598 * (0.35 + (0.06 * j_67600))); (t148980 + ({ double t148979 = ((j_67600 - 7.0) * 4.0); (t148979 * (1.0 - (0.2 * std::fabs(num(({ const Value t148978[] = {Value(j_67600), Value(7.0), Value(u_67597)}; call(G.noise_227, undefined, t148978, uint32_t(3)); })))))); })); }); (t148983 + (3.0 * num(({ const Value t148981[] = {({ Value t148982 = get(i_67586, NM(106), SITE(100546)); add(t148982, Value(j_67600)); }), Value(8.0), Value((u_67597 * 2.4))}; call(G.noise_227, undefined, t148981, uint32_t(3)); })))); })); Value z_67603 = ({ Value t148984 = add(add(get(i_67586, NM(108), SITE(100547)), Value(3.0)), Value(bz_67599)); add(t148984, Value(((Jmod(j_67600, 5.0) - 2.0) * 2.0))); }); double d_67604 = ((X_67602 < bx2_67598) ? 1.0 : (-1.0));
if ((keep4_67601 || (std::fabs(X_67602) < 33.0))) {
(void)({ const Value t148985 = K_67585; ({ const Value t148986[] = {add(get(i_67586, NM(77), SITE(100548)), Value(X_67602)), z_67603, ({ Obj* t148987 = object(5); copyInto(t148987, ({ const Value t148988 = K_67585; ({ const Value t148989[] = {Value(Jmod(num(({ Value t148990 = get(i_67586, NM(106), SITE(100549)); add(t148990, Value(j_67600)); })), 53.0))}; invoke(t148988, NM(353), SITE(100550), t148989, uint32_t(1)); }); })); t148987->put(NM(130), (truthy(double(i32(j_67600) & i32(1.0))) ? TX(8002) : TX(8003))); t148987->put(NM(135), Value(0.86)); t148987->put(NM(114), Value(d_67604)); t148987->put(NM(111), (keep4_67601 ? ({ 0.0; undefined; }) : Value(({ double t148991 = (num(get(K_67585, NM(123), SITE(100551))) * 7.0); (t148991 + j_67600); })))); Value{t148987}; })}; invoke(t148985, NM(125), SITE(100552), t148986, uint32_t(3)); }); });
}
}
} }
{
Value P14_67605 = ({ const Value t148992[] = {K_67585, add(get(i_67586, NM(77), SITE(100553)), Value(bx2_67598)), add(add(get(i_67586, NM(108), SITE(100554)), Value(3.0)), Value(bz_67599)), get(T4_67587, NM(48), SITE(100555))}; call(G.spot_2155, undefined, t148992, uint32_t(4)); });
(void)({ const Value t148993 = P14_67605; ({ const Value t148994[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148995[] = {get(i_67586, NM(106), SITE(100556)), Value(9.0), Value((u_67597 * 5.0))}; call(G.noise_227, undefined, t148995, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148996 = T4_67587; ({ const Value t148997[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148996, NM(240), SITE(100557), t148997, uint32_t(1)); }); }), Value(true)}; invoke(t148993, NM(231), SITE(100558), t148994, uint32_t(5)); }); });
}
{ double j_67606 = 0.0;
for (; (j_67606 < 9.0); (j_67606 = (j_67606 + 1.0))) {
(void)({ const Value t148999 = K_67585; ({ const Value t149000[] = {Value(({ double t149004 = ({ double t149001 = (num(get(i_67586, NM(77), SITE(100559))) - 26.0); (t149001 + (j_67606 * 6.2)); }); (t149004 + (num(({ const Value t149002 = T4_67587; ({ const Value t149003[] = {Value((j_67606 + 20.0))}; invoke(t149002, NM(126), SITE(100560), t149003, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67586, NM(108), SITE(100561))) - 7.0)), ({ Obj* t149005 = object(2); copyInto(t149005, ({ const Value t149006 = K_67585; ({ const Value t149007[] = {Value(Jmod(num(({ Value t149008 = get(i_67586, NM(106), SITE(100562)); add(t149008, Value(j_67606)); })), 61.0))}; invoke(t149006, NM(353), SITE(100563), t149007, uint32_t(1)); }); })); t149005->put(NM(113), (truthy(Jmod(j_67606, 3.0)) ? TX(61) : TX(866))); Value{t149005}; })}; invoke(t148999, NM(125), SITE(100564), t149000, uint32_t(3)); }); });
} }
return undefined;
}
// q2 71607
Value f11023(double a2_67784, double h4_67785, double x_67778, double d_67780, double k_67782, double b_67779) { 
return listed({Value((x_67778 + ((a2_67784 * d_67780) * k_67782))), Value((b_67779 + (h4_67785 * k_67782)))});
}
// buyers 72286
Value w11070(const Call& c) { (void)c;     Value S37_67945 = c[0]; Value l_67946 = c[1]; 
return ({ const Value t149995 = S37_67945; ({ const Value t149996[] = {Value(function(w11071, "", 0, {l_67946, S37_67945}, 2))}; invoke(t149995, NM(1034), SITE(101197), t149996, uint32_t(1)); }); });
}
// graves 73965
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68601 = c[0]; Value i_68602 = c[1]; Value T4_68603 = c[2]; 
const Value t151627 = T4_68603; needObject(t151627); Value r_68604 = get(t151627, NM(126), SITE(102151)); Value P14_68605 = ({ const Value t151628[] = {K_68601, get(T4_68603, NM(83), SITE(102152)), add(get(T4_68603, NM(8), SITE(102153)), Value(1.0)), get(T4_68603, NM(235), SITE(102154)), get(T4_68603, NM(48), SITE(102155))}; call(G.pen5_2241, undefined, t151628, uint32_t(5)); });
(void)({ const double t151629 = 0.9; set(get(K_68601, NM(128), SITE(102156)), NM(162), Value(t151629), SITE(102157)); t151629; });
{ double j_68606 = 0.0;
for (; (j_68606 < 9.0); (j_68606 = (j_68606 + 1.0))) {
{
Value a2_68607 = ({ double t151632 = ((j_68606 - 4.5) * 3.0); add(Value(t151632), ({ const Value t151631[] = {Value(j_68606)}; call(r_68604, undefined, t151631, uint32_t(1)); })); }); double h4_68608 = (1.0 + (0.9 * num(({ const Value t151633[] = {Value((10.0 + j_68606))}; call(r_68604, undefined, t151633, uint32_t(1)); })))); Value q2_68609 = ({ const Value t151634 = T4_68603; ({ const Value t151635[] = {({ Value t151637 = G.WASH_2281; element(t151637, double(i32((num(({ const Value t151636[] = {Value((20.0 + j_68606))}; call(r_68604, undefined, t151636, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151634, NM(240), SITE(102158), t151635, uint32_t(1)); }); });
(void)({ const Value t151638 = P14_68605; ({ const Value t151639[] = {a2_68607, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151640 = T4_68603; ({ const Value t151641[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151640, NM(240), SITE(102159), t151641, uint32_t(1)); }); })}; invoke(t151638, NM(82), SITE(102160), t151639, uint32_t(5)); }); });
(void)({ const Value t151642 = P14_68605; ({ const Value t151643[] = {add(a2_68607, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68608), q2_68609}; invoke(t151642, NM(82), SITE(102161), t151643, uint32_t(5)); }); });
(void)({ const Value t151644 = P14_68605; ({ const Value t151645[] = {listed({listed({a2_68607, Value((0.5 + h4_68608))}), listed({add(a2_68607, Value(0.3)), Value((0.6 + h4_68608)), add(a2_68607, Value(0.8)), Value((1.1 + h4_68608))}), listed({add(a2_68607, Value(1.4)), Value((0.6 + h4_68608)), add(a2_68607, Value(1.8)), Value((0.5 + h4_68608))})}), ({ const Value t151646 = T4_68603; ({ const Value t151647[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151646, NM(240), SITE(102162), t151647, uint32_t(1)); }); })}; invoke(t151644, NM(481), SITE(102163), t151645, uint32_t(2)); }); });
}
} }
return undefined;
}
// petrol 74585
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_69044 = c[0]; Value q2_69045 = c[1]; Value T4_69046 = c[2]; 
const Value t153112 = T4_69046; needObject(t153112); Value m3_69047 = get(t153112, NM(235), SITE(103101)); Value r_69048 = get(t153112, NM(126), SITE(103102)); Value P14_69049 = ({ const Value t153113[] = {K_69044, get(T4_69046, NM(7), SITE(103103)), get(T4_69046, NM(8), SITE(103104)), m3_69047, get(T4_69046, NM(239), SITE(103105))}; call(G.pen5_2241, undefined, t153113, uint32_t(5)); }); Value f3_69050 = get(T4_69046, NM(161), SITE(103106));
(void)({ const Value t153114 = T4_69046; ({ const Value t153115[] = {get(T4_69046, NM(7), SITE(103107)), get(T4_69046, NM(8), SITE(103108)), Value(1.0)}; invoke(t153114, NM(315), SITE(103109), t153115, uint32_t(3)); }); });
(void)({ const double t153116 = 0.9; set(get(K_69044, NM(128), SITE(103110)), NM(162), Value(t153116), SITE(103111)); t153116; });
(void)({ const Value t153117 = P14_69049; ({ const Value t153118[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153119[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69050, undefined, t153119, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69047))))}; invoke(t153117, NM(246), SITE(103112), t153118, uint32_t(3)); }); });
{ double e_69051 = 0.0;
for (; (e_69051 < 8.0); (e_69051 = (e_69051 + 1.0))) {
{
double a2_69052 = ((-0.86) + (Jmod(e_69051, 4.0) * 0.4)); double b_69053 = ((e_69051 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153121 = P14_69049; ({ const Value t153122[] = {Value(a2_69052), Value(b_69053), Value(0.22), Value(0.3), ({ const Value t153123[] = {(truthy(Jmod(e_69051, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69050, undefined, t153123, uint32_t(1)); })}; invoke(t153121, NM(82), SITE(103113), t153122, uint32_t(5)); }); });
(void)({ const Value t153124 = P14_69049; ({ const Value t153125[] = {Value((a2_69052 + 0.07)), Value((b_69053 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153126[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69050, undefined, t153126, uint32_t(1)); }), Value(false)}; invoke(t153124, NM(82), SITE(103114), t153125, uint32_t(6)); }); });
}
} }
(void)({ const Value t153127 = P14_69049; ({ const Value t153128[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153129[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69050, undefined, t153129, uint32_t(1)); })}; invoke(t153127, NM(82), SITE(103115), t153128, uint32_t(5)); }); });
(void)({ const Value t153130 = P14_69049; ({ const Value t153131[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153130, NM(246), SITE(103116), t153131, uint32_t(1)); }); });
(void)({ const Value t153132 = P14_69049; ({ const Value t153133[] = {TX(8047), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153134 = K_69044; ({ const Value t153135[] = {({ const Value t153136 = get(K_69044, NM(171), SITE(103117)); ({ const Value t153137[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153136, NM(267), SITE(103118), t153137, uint32_t(1)); }); })}; invoke(t153134, NM(233), SITE(103119), t153135, uint32_t(1)); }); })}; invoke(t153132, NM(37), SITE(103120), t153133, uint32_t(5)); }); });
if (less(({ const Value t153138[] = {Value(1.0)}; call(r_69048, undefined, t153138, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153139[] = {P14_69049, Value((-2.0)), ({ const Value t153140[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69050, undefined, t153140, uint32_t(1)); })}; call(G.stool_2297, undefined, t153139, uint32_t(3)); });
(void)({ const Value t153141 = K_69044; ({ const Value t153142[] = {Value((num(get(q2_69045, NM(77), SITE(103121))) - 2.0)), get(q2_69045, NM(108), SITE(103122)), ({ Obj* t153143 = object(2); copyInto(t153143, ({ const Value t153144 = K_69044; ({ const Value t153145[] = {get(q2_69045, NM(110), SITE(103123))}; invoke(t153144, NM(353), SITE(103124), t153145, uint32_t(1)); }); })); t153143->put(NM(113), TX(866)); Value{t153143}; })}; invoke(t153141, NM(125), SITE(103125), t153142, uint32_t(3)); }); });
}
}
if (less(({ const Value t153146[] = {Value(2.0)}; call(r_69048, undefined, t153146, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153147[] = {K_69044, add(get(q2_69045, NM(77), SITE(103126)), Value(4.0)), get(q2_69045, NM(108), SITE(103127)), add(get(q2_69045, NM(110), SITE(103128)), Value(2.0))}; call(G.scoot_2299, undefined, t153147, uint32_t(4)); });
}
return undefined;
}
// dogs 74635
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69075 = c[0]; Value q2_69076 = c[1]; Value T4_69077 = c[2]; 
const Value t153220 = T4_69077; needObject(t153220); Value r_69078 = get(t153220, NM(126), SITE(103182)); Value m3_69079 = get(t153220, NM(235), SITE(103183)); double n3_69080 = (1.0 + double(i32((num(({ const Value t153221[] = {Value(1.0)}; call(r_69078, undefined, t153221, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69081 = ({ const Value t153222[] = {K_69075, get(T4_69077, NM(7), SITE(103184)), get(T4_69077, NM(8), SITE(103185)), m3_69079, get(T4_69077, NM(239), SITE(103186))}; call(G.pen5_2241, undefined, t153222, uint32_t(5)); }); Value f3_69082 = get(T4_69077, NM(161), SITE(103187));
{ double j_69083 = 0.0;
for (; (j_69083 < n3_69080); (j_69083 = (j_69083 + 1.0))) {
{
double u_69084 = Jmod(double(i32(({ double t153225 = (num(({ const Value t153224[] = {Value(8.0)}; call(r_69078, undefined, t153224, uint32_t(1)); })) * 3.0); (t153225 + j_69083); })) | i32(0.0)), 3.0); Value c0_69085 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69084);
if (less(({ const Value t153226[] = {Value((3.0 + j_69083))}; call(r_69078, undefined, t153226, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69086 = (j_69083 * 1.6);
(void)({ const Value t153227 = P14_69081; ({ const Value t153228[] = {listed({listed({Value((a2_69086 - 0.5)), Value(0.02)}), listed({Value((a2_69086 - 0.5)), Value(0.34), Value((a2_69086 - 0.1)), Value(0.34)}), listed({Value((a2_69086 + 0.3)), Value(0.32), Value((a2_69086 + 0.38)), Value(0.02)})}), ({ const Value t153229[] = {c0_69085}; call(f3_69082, undefined, t153229, uint32_t(1)); })}; invoke(t153227, NM(481), SITE(103188), t153228, uint32_t(2)); }); });
(void)({ const Value t153230 = P14_69081; ({ const Value t153231[] = {listed({listed({Value((a2_69086 + 0.3)), Value(0.04)}), listed({Value((a2_69086 + 0.4)), Value(0.26), Value((a2_69086 + 0.6)), Value(0.16)}), listed({Value((a2_69086 + 0.74)), Value(0.06)}), listed({Value((a2_69086 + 0.6)), Value(0.0)})}), ({ const Value t153232[] = {c0_69085}; call(f3_69082, undefined, t153232, uint32_t(1)); })}; invoke(t153230, NM(481), SITE(103189), t153231, uint32_t(2)); }); });
(void)({ const Value t153233 = P14_69081; ({ const Value t153234[] = {listed({listed({listed({Value((a2_69086 - 0.48)), Value(0.06)}), listed({Value((a2_69086 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153235 = (num(get(K_69075, NM(123), SITE(103190))) * 2.0); (t153235 + j_69083); })))))})})}), ({ const Value t153236[] = {c0_69085}; call(f3_69082, undefined, t153236, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69079))))}; invoke(t153233, NM(246), SITE(103191), t153234, uint32_t(3)); }); });
}
} else {
{
double w_69087 = ({ double t153238 = (num(get(K_69075, NM(123), SITE(103192))) * 0.2); (t153238 + (num(({ const Value t153237[] = {Value(5.0)}; call(r_69078, undefined, t153237, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153239 = K_69075; ({ const Value t153240[] = {TX(513), ({ Value t153241 = add(get(q2_69076, NM(77), SITE(103193)), Value((std::sin(w_69087) * 3.0))); add(t153241, Value((j_69083 * 1.4))); }), get(q2_69076, NM(108), SITE(103194)), made(SHAPE(399), {Value(((std::cos(w_69087) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69075, NM(123), SITE(103195))) * 5.0)), element(listed({TX(8048), TX(8049), TX(8050)}), u_69084), Value((num(get(K_69075, NM(123), SITE(103196))) * 5.0))})}; invoke(t153239, NM(946), SITE(103197), t153240, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// planters 74724
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T4_69156 = c[2]; 
Value k_69157 = element(f2702(({ const Value t153410[] = {K_69154}; call(G.dayOf_2239, undefined, t153410, uint32_t(1)); }), undefined), 0.0); bool gold_69158 = (equal(k_69157, TX(1983)) || equal(k_69157, TX(1984))); double n3_69159 = (4.0 + double(i32((num(({ const Value t153411 = T4_69156; ({ const Value t153412[] = {Value(1.0)}; invoke(t153411, NM(126), SITE(103313), t153412, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69160 = 0.0;
for (; (j_69160 < n3_69159); (j_69160 = (j_69160 + 1.0))) {
{
Value X_69161 = ({ Value t153417 = ({ Value t153414 = get(q2_69155, NM(77), SITE(103314)); add(t153414, Value(((j_69160 - (n3_69159 / 2.0)) * 2.4))); }); add(t153417, Value((0.5 * num(({ const Value t153415 = T4_69156; ({ const Value t153416[] = {Value((3.0 + j_69160))}; invoke(t153415, NM(126), SITE(103315), t153416, uint32_t(1)); }); }))))); }); bool up6_69162 = (std::sin(({ double t153418 = (num(get(K_69154, NM(123), SITE(103316))) * 0.21); (t153418 + (j_69160 * 1.9)); })) > 0.82);
(void)({ const Value t153419[] = {K_69154, X_69161, ({ Value t153420 = get(q2_69155, NM(108), SITE(103317)); add(t153420, Value(double(i32(j_69160) & i32(1.0)))); }), Value(({ double t153421 = (num(get(q2_69155, NM(110), SITE(103318))) * 3.0); (t153421 + j_69160); })), made(SHAPE(1648), {(up6_69162 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69160, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2285, undefined, t153419, uint32_t(5)); });
const Value t153423 = listOf(({ const Value t153422[] = {K_69154, add(X_69161, Value(0.9)), get(q2_69155, NM(108), SITE(103319))}; call(G.foot4_2283, undefined, t153422, uint32_t(3)); })); Value x_69163 = element(t153423, 0.0); Value y_69164 = element(t153423, 1.0); Value m3_69165 = element(t153423, 2.0); Value P14_69166 = ({ const Value t153424[] = {K_69154, x_69163, y_69164, m3_69165, get(T4_69156, NM(239), SITE(103320))}; call(G.pen5_2241, undefined, t153424, uint32_t(5)); });
if ((less(m3_69165, Value(3.0), 1) && (Jmod(j_69160, 2.0) == 0.0))) {
(void)({ const Value t153425 = P14_69166; ({ const Value t153426[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153427 = T4_69156; ({ const Value t153428[] = {(gold_69158 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153427, NM(161), SITE(103321), t153428, uint32_t(1)); }); })}; invoke(t153425, NM(245), SITE(103322), t153426, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// lantern 75017
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69376 = c[0]; Value q2_69377 = c[1]; Value T4_69378 = c[2]; 
Value P14_69379 = ({ const Value t153993[] = {K_69376, get(T4_69378, NM(7), SITE(103768)), get(T4_69378, NM(8), SITE(103769)), get(T4_69378, NM(235), SITE(103770)), get(T4_69378, NM(239), SITE(103771))}; call(G.pen5_2241, undefined, t153993, uint32_t(5)); }); Value l_69380 = Value(array()); double k_69381 = double(i32((num(({ const Value t153994 = T4_69378; ({ const Value t153995[] = {Value(1.0)}; invoke(t153994, NM(126), SITE(103772), t153995, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69382 = 0.0;
for (; (e_69382 <= 12.0); (e_69382 = (e_69382 + 1.0))) {
(void)({ const Value t153997 = l_69380; ({ const Value t153998[] = {listed({Value(((-5.0) + ((e_69382 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69382 / 12.0) * M_PI)))))})}; invoke(t153997, NM(2), SITE(103773), t153998, uint32_t(1)); }); });
} }
(void)({ const Value t153999 = P14_69379; ({ const Value t154000[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69380}), get(T4_69378, NM(239), SITE(103774)), Value(0.9)}; invoke(t153999, NM(246), SITE(103775), t154000, uint32_t(3)); }); });
{ double e_69383 = 1.0;
for (; (e_69383 < 12.0); (e_69383 = (e_69383 + 1.0))) {
{
const Value t154002 = listOf(element(l_69380, e_69383)); Value a2_69384 = element(t154002, 0.0); Value b_69385 = element(t154002, 1.0); Value q22_69386 = ({ Value t154004 = G.NEON3_2236; element(t154004, ({ Value t154003 = G.COLS3_2237; element(t154003, Jmod((e_69383 + k_69381), 7.0)); })); }); double y_69387 = ({ double t154006 = (num(b_69385) - 0.38); (t154006 + (0.02 * std::sin(({ double t154005 = (num(get(K_69376, NM(123), SITE(103776))) * 2.0); (t154005 + e_69383); })))); });
(void)({ const Value t154007[] = {K_69376, ({ const Value t154008 = P14_69379; ({ const Value t154009[] = {a2_69384}; invoke(t154008, NM(83), SITE(103777), t154009, uint32_t(1)); }); }), ({ const Value t154010 = P14_69379; ({ const Value t154011[] = {Value(y_69387)}; invoke(t154010, NM(241), SITE(103778), t154011, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69378, NM(235), SITE(103779))))), q22_69386, Value((0.4 * num(get(get(K_69376, NM(171), SITE(103780)), NM(203), SITE(103781)))))}; call(G.glow2_2242, undefined, t154007, uint32_t(6)); });
(void)({ const Value t154012 = get(K_69376, NM(128), SITE(103782)); invoke(t154012, NM(159), SITE(103783), nullptr, uint32_t(0)); });
(void)({ const Value t154013 = get(K_69376, NM(128), SITE(103784)); ({ const Value t154014[] = {({ const Value t154015 = P14_69379; ({ const Value t154016[] = {a2_69384}; invoke(t154015, NM(83), SITE(103785), t154016, uint32_t(1)); }); }), ({ const Value t154017 = P14_69379; ({ const Value t154018[] = {Value(y_69387)}; invoke(t154017, NM(241), SITE(103786), t154018, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69378, NM(235), SITE(103787))))), Value((0.3 * num(get(T4_69378, NM(235), SITE(103788))))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t154013, NM(160), SITE(103789), t154014, uint32_t(7)); }); });
(void)({ Value t154028 = get(K_69376, NM(128), SITE(103797)); ({ const Value t154027 = ({ const Value t154019 = K_69376; ({ const Value t154020[] = {({ const Value t154021 = K_69376; ({ const Value t154022[] = {({ const Value t154023 = get(K_69376, NM(171), SITE(103790)); ({ const Value t154024[] = {q22_69386}; invoke(t154023, NM(267), SITE(103791), t154024, uint32_t(1)); }); }), ({ const Value t154025 = K_69376; ({ const Value t154026[] = {q22_69386, G.WHITE12_2231, Value(0.2)}; invoke(t154025, NM(234), SITE(103792), t154026, uint32_t(3)); }); }), get(get(K_69376, NM(171), SITE(103793)), NM(203), SITE(103794))}; invoke(t154021, NM(234), SITE(103795), t154022, uint32_t(3)); }); }), Value(0.95)}; invoke(t154019, NM(233), SITE(103796), t154020, uint32_t(2)); }); }); set(t154028, NM(25), t154027, SITE(103798)); t154027; }); });
(void)({ const Value t154029 = get(K_69376, NM(128), SITE(103799)); invoke(t154029, NM(161), SITE(103800), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 75297
Value f11302(Value n3_69429, Value i_69419) { Globals& G = *now_; 
return ({ const Value t154196[] = {get(i_69419, NM(106), SITE(103906)), n3_69429}; call(G.hash_226, undefined, t154196, uint32_t(2)); });
}
Value w11302(const Call& c) { (void)c; const Value i_69419 = c.fn->held_()[0]; return Value(f11302(c[0], i_69419)); }
// shade5 75421
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_69466 = c[0]; Value a2_69467 = c[1]; 
return ({ const Value t154297 = K_69466; ({ const Value t154298[] = {G.BLACK12_2310, a2_69467}; invoke(t154297, NM(233), SITE(103981), t154298, uint32_t(2)); }); });
}
// groves2 75491
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value X_69537 = c[0]; Value z_69538 = c[1]; Value base10_69539 = c[2]; Value k_69540 = c[3]; Value sd_69541 = c[4]; 
double n3_69542 = ({ double t154390 = (num(({ const Value t154388[] = {sd_69541, k_69540, Value((num(X_69537) / ((num(z_69538) * 0.42) + 200.0)))}; call(G.noise_227, undefined, t154388, uint32_t(3)); })) * 0.65); (t154390 + (num(({ const Value t154389[] = {sd_69541, add(k_69540, Value(40.0)), Value((num(X_69537) / ((num(z_69538) * 0.15) + 60.0)))}; call(G.noise_227, undefined, t154389, uint32_t(3)); })) * 0.35)); }); double off3_69543 = Jmax(0.0, (num(z_69538) - 46.0)); double r_69544 = (1.06 - Jhypot(num(({ const Value t154391[] = {sd_69541, add(k_69540, Value(100.0)), Value((num(X_69537) / ((num(z_69538) * 0.3) + 420.0)))}; call(G.noise_227, undefined, t154391, uint32_t(3)); })), 0.18));
return Value(({ double t154392 = ((num(base10_69539) - 0.6) + ((Jmin(off3_69543, 1500.0) * 0.045) * (0.3 + n3_69542))); (t154392 + (less(z_69538, Value(2500.0), 0) ? 0.0 : ((((less(z_69538, Value(9000.0), 0) ? 130.0 : 460.0) * r_69544) * r_69544) + (60.0 * n3_69542)))); }));
}
// oxcart 76946
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_70209 = c[0]; Value q2_70210 = c[1]; Value T4_70211 = c[2]; 
double dir_70212 = (less(({ const Value t156451 = T4_70211; ({ const Value t156452[] = {Value(1.0)}; invoke(t156451, NM(126), SITE(105226), t156452, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70213 = (Jmod((Jmod(({ double t156455 = (num(get(K_70209, NM(123), SITE(105227))) * 1.0); (t156455 + (num(({ const Value t156453 = T4_70211; ({ const Value t156454[] = {Value(2.0)}; invoke(t156453, NM(126), SITE(105228), t156454, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70214 = add(get(q2_70210, NM(77), SITE(105229)), Value((dir_70212 * u_70213))); const Value t156457 = listOf(({ const Value t156456[] = {K_70209, X_70214, get(q2_70210, NM(108), SITE(105230))}; call(G.foot4_2283, undefined, t156456, uint32_t(3)); })); Value x_70215 = element(t156457, 0.0); Value y_70216 = element(t156457, 1.0); Value m3_70217 = element(t156457, 2.0); Value P14_70218 = ({ const Value t156458[] = {K_70209, x_70215, y_70216, m3_70217, get(T4_70211, NM(239), SITE(105231)), Value(dir_70212)}; call(G.pen5_2241, undefined, t156458, uint32_t(6)); }); Value f3_70219 = get(T4_70211, NM(161), SITE(105232)); Value a2_70220 = get(get(K_70209, NM(128), SITE(105233)), NM(45), SITE(105234)); bool hay_70221 = less(({ const Value t156459 = T4_70211; ({ const Value t156460[] = {Value(3.0)}; invoke(t156459, NM(126), SITE(105235), t156460, uint32_t(1)); }); }), Value(0.55), 0); const Value t156461 = K_70209; needObject(t156461); Value c2_70222 = get(t156461, NM(128), SITE(105236));
(void)({ const double t156463 = (num(a2_70220) * num(({ const Value t156462[] = {Value(std::fabs(u_70213)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156462, uint32_t(3)); }))); set(c2_70222, NM(45), Value(t156463), SITE(105237)); t156463; });
for (Walk t156464(listed({Value(1.0), Value(0.0)})); t156464.next();) { Value e_70224 = t156464.now();
(void)({ const Value t156465 = K_70209; ({ const Value t156466[] = {TX(8096), add(X_70214, Value((dir_70212 * (2.7 + (num(e_70224) * 0.25))))), ({ Value t156467 = get(q2_70210, NM(108), SITE(105238)); add(t156467, Value((num(e_70224) * 0.9))); }), made(SHAPE(1779), {Value(dir_70212), add(Value((u_70213 * 1.5)), e_70224), (truthy(e_70224) ? TX(7448) : TX(8097)), add(Value((num(get(K_70209, NM(123), SITE(105239))) * 1.2)), e_70224), TX(8098)})}; invoke(t156465, NM(946), SITE(105240), t156466, uint32_t(4)); }); });
}
(void)({ const Value t156468 = P14_70218; ({ const Value t156469[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156470[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70219, undefined, t156470, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70217))))}; invoke(t156468, NM(246), SITE(105241), t156469, uint32_t(3)); }); });
(void)({ const Value t156471 = P14_70218; ({ const Value t156472[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156473[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70219, undefined, t156473, uint32_t(1)); })}; invoke(t156471, NM(82), SITE(105242), t156472, uint32_t(5)); }); });
if (hay_70221) {
(void)({ const Value t156474 = P14_70218; ({ const Value t156475[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156476[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70219, undefined, t156476, uint32_t(1)); })}; invoke(t156474, NM(481), SITE(105243), t156475, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156477 = P14_70218; ({ const Value t156478[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156479[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70219, undefined, t156479, uint32_t(1)); }), Value(1.2)}; invoke(t156477, NM(246), SITE(105244), t156478, uint32_t(3)); }); });
{ double e_70225 = 0.0;
for (; (e_70225 < 2.0); (e_70225 = (e_70225 + 1.0))) {
{
(void)({ const Value t156481 = P14_70218; ({ const Value t156482[] = {listed({listed({Value(((-1.6) + (e_70225 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70225 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70225 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70225 * 0.8))), Value(1.0)})}), ({ const Value t156483[] = {({ Value t156484 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156484, e_70225); })}; call(f3_70219, undefined, t156483, uint32_t(1)); })}; invoke(t156481, NM(245), SITE(105245), t156482, uint32_t(2)); }); });
(void)({ const Value t156485 = P14_70218; ({ const Value t156486[] = {Value(((-1.37) + (e_70225 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156487[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70219, undefined, t156487, uint32_t(1)); })}; invoke(t156485, NM(231), SITE(105246), t156486, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156488 = P14_70218; ({ const Value t156489[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156490[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70219, undefined, t156490, uint32_t(1)); })}; invoke(t156488, NM(245), SITE(105247), t156489, uint32_t(2)); }); });
(void)({ const Value t156491 = P14_70218; ({ const Value t156492[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156493[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70219, undefined, t156493, uint32_t(1)); })}; invoke(t156491, NM(231), SITE(105248), t156492, uint32_t(4)); }); });
(void)({ const Value t156494[] = {K_70209, ({ const Value t156495 = P14_70218; ({ const Value t156496[] = {Value(1.1)}; invoke(t156495, NM(83), SITE(105249), t156496, uint32_t(1)); }); }), y_70216, m3_70217, Value(1.94), Value(0.25)}; call(G.cone4_2282, undefined, t156494, uint32_t(6)); });
double R3_70223 = 0.74;
(void)({ const Value t156497 = P14_70218; ({ const Value t156498[] = {Value((-0.5)), Value(R3_70223), Value(R3_70223), null, Value(true)}; invoke(t156497, NM(231), SITE(105250), t156498, uint32_t(5)); }); });
(void)({ const Value t156499 = P14_70218; ({ const Value t156500[] = {Value((-0.5)), Value(R3_70223), Value((R3_70223 - 0.1)), null, Value(true)}; invoke(t156499, NM(231), SITE(105251), t156500, uint32_t(5)); }); });
(void)({ const Value t156501 = P14_70218; ({ const Value t156502[] = {Value((-0.5)), Value(R3_70223), Value(0.13), ({ const Value t156503[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70219, undefined, t156503, uint32_t(1)); })}; invoke(t156501, NM(231), SITE(105252), t156502, uint32_t(4)); }); });
(void)({ const Value t156504 = P14_70218; ({ const Value t156505[] = {({ const Value t156506 = global(NM(154), SITE(105253)); ({ const Value t156507[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11405, "", 2, {Value(u_70213), Value(R3_70223)}, 2))}; invoke(t156506, NM(100), SITE(105254), t156507, uint32_t(2)); }); }), ({ const Value t156508[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70219, undefined, t156508, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70217))))}; invoke(t156504, NM(246), SITE(105255), t156505, uint32_t(3)); }); });
(void)({ const Value t156509 = a2_70220; set(c2_70222, NM(45), t156509, SITE(105256)); t156509; });
return undefined;
}
// bowl 77845
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70592 = c[0]; Value i_70593 = c[1]; Value T4_70594 = c[2]; 
Value P14_70595 = ({ const Value t157400[] = {K_70592, T4_70594}; call(G.P02_2350, undefined, t157400, uint32_t(2)); }); const Value t157401 = K_70592; needObject(t157401); Value L3_70596 = get(t157401, NM(171), SITE(105788)); const Value t157402 = T4_70594; needObject(t157402); Value r_70597 = get(t157402, NM(126), SITE(105789));
(void)({ const Value t157403 = P14_70595; ({ const Value t157404[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157405 = T4_70594; ({ const Value t157406[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157405, NM(240), SITE(105790), t157406, uint32_t(1)); }); })}; invoke(t157403, NM(481), SITE(105791), t157404, uint32_t(2)); }); });
{ double y_70598 = 0.0;
for (; (y_70598 < 6.0); (y_70598 = (y_70598 + 1.0))) {
{ double e_70599 = 0.0;
for (; (e_70599 < 26.0); (e_70599 = (e_70599 + 1.0))) {
{
double x_70600 = ((-74.0) + (e_70599 * 5.8)); Value k_70601 = ({ const Value t157409[] = {get(i_70593, NM(106), SITE(105792)), Value(y_70598), Value(e_70599)}; call(G.hash_226, undefined, t157409, uint32_t(3)); });
if ((std::fabs((x_70600 + 2.8)) > (62.0 + (y_70598 * 3.0)))) {
continue;
}
(void)({ const Value t157410 = P14_70595; ({ const Value t157411[] = {Value(x_70600), Value((3.0 + (y_70598 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157412 = T4_70594; ({ const Value t157413[] = {({ Value t157414 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157414, double(i32((num(k_70601) * 5.0)) | i32(0.0))); })}; invoke(t157412, NM(240), SITE(105793), t157413, uint32_t(1)); }); }), Value(false)}; invoke(t157410, NM(82), SITE(105794), t157411, uint32_t(6)); }); });
if (less(k_70601, Value(0.86), 1)) {
(void)({ const Value t157415 = P14_70595; ({ const Value t157416[] = {Value((x_70600 + 0.6)), Value((4.0 + (y_70598 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157417[] = {K_70592, Value(Jmod((num(k_70601) * 7.0), 1.0))}; call(G.pane3_2240, undefined, t157417, uint32_t(2)); }), Value(false)}; invoke(t157415, NM(82), SITE(105795), t157416, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157418 = P14_70595; ({ const Value t157419[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157420 = T4_70594; ({ const Value t157421[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157420, NM(240), SITE(105796), t157421, uint32_t(1)); }); })}; invoke(t157418, NM(245), SITE(105797), t157419, uint32_t(2)); }); });
for (Walk t157422(listed({Value((-12.0)), Value(12.0)})); t157422.next();) { Value a2_70602 = t157422.now();
(void)({ const Value t157423 = P14_70595; ({ const Value t157424[] = {Value((num(a2_70602) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157425[] = {K_70592, Value(0.5)}; call(G.shade6_2352, undefined, t157425, uint32_t(2)); })}; invoke(t157423, NM(82), SITE(105798), t157424, uint32_t(5)); }); });
}
if (less(get(L3_70596, NM(203), SITE(105799)), Value(0.01), 1)) {
(void)({ const Value t157426[] = {K_70592, ({ const Value t157427 = P14_70595; ({ const Value t157428[] = {Value(0.0)}; invoke(t157427, NM(83), SITE(105800), t157428, uint32_t(1)); }); }), ({ const Value t157429 = P14_70595; ({ const Value t157430[] = {Value(38.0)}; invoke(t157429, NM(241), SITE(105801), t157430, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70594, NM(235), SITE(105802))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70596, NM(203), SITE(105803)))))}; call(G.glow2_2242, undefined, t157426, uint32_t(6)); });
}
(void)({ r_70597; undefined; });
return undefined;
}
// sand2 78700
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value X_71290 = c[0]; Value z_71291 = c[1]; Value base10_71292 = c[2]; Value k_71293 = c[3]; Value sd_71294 = c[4]; 
Value n3_71295 = ({ const Value t159358[] = {sd_71294, k_71293, X_71290, z_71291}; call(G.roll2_2393, undefined, t159358, uint32_t(4)); }); double off3_71296 = Jmax(0.0, (num(z_71291) - 45.0)); Value low9_71297 = add(add(base10_71292, Value(((num(({ const Value t159359[] = {Value(off3_71296), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159359, uint32_t(3)); })) * 1.2) * num(n3_71295)))), Value((off3_71296 * 0.003)));
if (less(z_71291, Value(420.0), 0)) {
return low9_71297;
}
double w_71298 = ((num(z_71291) * 0.2) + 260.0); double a2_71299 = (1.0 - std::fabs(num(({ const Value t159360[] = {sd_71294, add(k_71293, Value(100.0)), Value((num(X_71290) / w_71298))}; call(G.noise_227, undefined, t159360, uint32_t(3)); })))); double b_71300 = (1.0 - std::fabs(num(({ const Value t159361[] = {sd_71294, add(k_71293, Value(120.0)), Value((num(X_71290) / (w_71298 * 0.42)))}; call(G.noise_227, undefined, t159361, uint32_t(3)); })))); Value on13_71301 = ({ const Value t159362[] = {({ const Value t159363[] = {sd_71294, add(k_71293, Value(160.0)), Value((num(X_71290) / 5200.0))}; call(G.noise_227, undefined, t159363, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_225, undefined, t159362, uint32_t(3)); }); double tall2_71302 = (less(z_71291, Value(700.0), 0) ? 26.0 : (less(z_71291, Value(1300.0), 0) ? 70.0 : (less(z_71291, Value(2600.0), 0) ? 130.0 : (less(z_71291, Value(5000.0), 0) ? 200.0 : (less(z_71291, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71297, Value(({ double t159364 = ((tall2_71302 * num(on13_71301)) * ((0.1 + (0.66 * Jpow(a2_71299, 2.2))) + (((0.26 * b_71300) * b_71300) * a2_71299))); (t159364 * (less(z_71291, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 78708
Value w11570(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71305 = c.fn->held_()[0]; const Value b_71306 = c.fn->held_()[1]; const Value most_71307 = c.fn->held_()[2];  Value d_71308 = c[0]; 
return ({ const Value t159372[] = {a2_71305, b_71306, Value((num(({ const Value t159373[] = {d_71308}; call(G.capeGreen_2404, undefined, t159373, uint32_t(1)); })) * num(most_71307)))}; call(G.rgb6_2385, undefined, t159372, uint32_t(3)); });
}
// function 80104
Value w11638(const Call& c) { (void)c;   const Value P14_71428 = c.fn->held_()[0]; const Value mat5_71429 = c.fn->held_()[1]; const Value S37_71427 = c.fn->held_()[2];   
{ double e_71432 = 0.0;
for (; (e_71432 < 8.0); (e_71432 = (e_71432 + 1.0))) {
(void)({ const Value t159668 = P14_71428; ({ const Value t159669[] = {Value(((-0.62) + (Jmod(e_71432, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71432) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159670[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71429, undefined, t159670, uint32_t(1)); }), Value(false)}; invoke(t159668, NM(231), SITE(107115), t159669, uint32_t(5)); }); });
} }
(void)({ const Value t159671 = S37_71427; ({ const Value t159672[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159671, NM(125), SITE(107116), t159672, uint32_t(2)); }); });
return undefined;
}
// lorry 80170
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71462 = c[0]; 
const Value t159773 = S37_71462; needObject(t159773); Value K_71463 = get(t159773, NM(988), SITE(107170)); Value P14_71464 = get(t159773, NM(633), SITE(107171));
(void)({ const Value t159774 = K_71463; ({ const Value t159775[] = {made(SHAPE(434), {TX(1284), get(S37_71462, NM(83), SITE(107172)), Value((less(({ const Value t159776 = S37_71462; ({ const Value t159777[] = {Value(4.0)}; invoke(t159776, NM(126), SITE(107173), t159777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159778 = listed({TX(8040), TX(8133), TX(8051)}); element(t159778, Jmod(num(get(S37_71462, NM(110), SITE(107174))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71462, NM(108), SITE(107175)), get(get(K_71463, NM(119), SITE(107176)), NM(40), SITE(107177))}; invoke(t159774, NM(1476), SITE(107178), t159775, uint32_t(3)); }); });
double d_71465 = (less(({ const Value t159779 = S37_71462; ({ const Value t159780[] = {Value(4.0)}; invoke(t159779, NM(126), SITE(107179), t159780, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159781 = S37_71462; ({ const Value t159782[] = {Value(function(w11649, "", 0, {S37_71462, Value(d_71465)}, 2))}; invoke(t159781, NM(1034), SITE(107180), t159782, uint32_t(1)); }); });
(void)({ const Value t159783[] = {S37_71462, listed({Value((d_71465 * 1.6))})}; call(G.buyers2_2419, undefined, t159783, uint32_t(2)); });
(void)({ P14_71464; undefined; });
return undefined;
}
// tint 81355
Value w11744(const Call& c) { (void)c;   const Value f3_71793 = c.fn->held_()[0]; const Value K_71781 = c.fn->held_()[1];  Value q2_71795 = c[0]; 
return (((equal(Value(kindOf(q2_71795)), TX(100)) && equal(element(q2_71795, 0.0), TX(1341))) && equal(lengthOf(q2_71795, SITE(107541)), Value(7.0))) ? ({ const Value t160388[] = {({ const Value t160389 = K_71781; ({ const Value t160390[] = {q2_71795}; invoke(t160389, NM(1474), SITE(107540), t160390, uint32_t(1)); }); })}; call(f3_71793, undefined, t160388, uint32_t(1)); }) : q2_71795);
}
// function 82231
Value w11804(const Call& c) { (void)c;     Value __72204 = c[0]; Value e_72205 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72205) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72205) * 4.0))), Value(1.7)})});
}
// blimp 82399
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_72303 = c[0]; Value i_72304 = c[1]; Value T4_72305 = c[2]; 
const Value t161878 = K_72303; needObject(t161878); Value c2_72306 = get(t161878, NM(128), SITE(108348)); Value css12_72307 = get(t161878, NM(233), SITE(108349)); Value L3_72308 = get(t161878, NM(171), SITE(108350)); Value time_72309 = get(t161878, NM(123), SITE(108351)); Value z_72310 = get(i_72304, NM(108), SITE(108352)); const Value t161882 = listOf(({ const Value t161879[] = {add(time_72309, Value((num(({ const Value t161880 = T4_72305; ({ const Value t161881[] = {Value(2.0)}; invoke(t161880, NM(126), SITE(108353), t161881, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2036, undefined, t161879, uint32_t(4)); })); Value u_72311 = element(t161882, 0.0); Value off3_72312 = element(t161882, 1.0); Value h4_72313 = element(t161882, 2.0); double dir_72314 = (less(h4_72313, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72315 = ({ Value t161884 = get(K_72303, NM(181), SITE(108354)); (num(t161884) / num(({ Value t161883 = add(z_72310, off3_72312); add(t161883, get(K_72303, NM(285), SITE(108355))); }))); }); Value x_72316 = ({ const Value t161885 = K_72303; ({ const Value t161886[] = {add(get(i_72304, NM(77), SITE(108356)), u_72311), add(z_72310, off3_72312)}; invoke(t161885, NM(296), SITE(108357), t161886, uint32_t(2)); }); }); double calm2_72317 = (1.0 - num(({ const Value t161887[] = {get(get(K_72303, NM(120), SITE(108358)), NM(319), SITE(108359)), Value(13.0), Value(15.0)}; call(G.ease_225, undefined, t161887, uint32_t(3)); }))); double y_72318 = ({ Value t161893 = add(get(get(K_72303, NM(82), SITE(108360)), NM(8), SITE(108361)), Value(104.0)); Jmax(num(t161893), ({ Value t161892 = ({ const Value t161888 = K_72303; ({ const Value t161889[] = {add(({ const Value t161890 = get(K_72303, NM(119), SITE(108362)); ({ const Value t161891[] = {get(i_72304, NM(77), SITE(108363))}; invoke(t161890, NM(40), SITE(108364), t161891, uint32_t(1)); }); }), Value(10.0)), z_72310}; invoke(t161888, NM(297), SITE(108365), t161889, uint32_t(2)); }); }); (num(t161892) - ((0.062 * num(z_72310)) * m3_72315)); })); }); Value P14_72319 = ({ const Value t161894[] = {K_72303, Value(0.0), Value(0.0), Value(Jmax((m3_72315 * 1.5), 1.0)), get(T4_72305, NM(48), SITE(108366)), Value(dir_72314)}; call(G.pen5_2241, undefined, t161894, uint32_t(6)); });
if (((less(x_72316, Value(({ Value t161895 = get(get(K_72303, NM(82), SITE(108367)), NM(7), SITE(108368)); (num(t161895) - (40.0 * num(get(P14_72319, NM(235), SITE(108369))))); })), 0) || less(x_72316, ({ Value t161896 = get(K_72303, NM(300), SITE(108370)); add(t161896, Value((40.0 * num(get(P14_72319, NM(235), SITE(108371)))))); }), 1)) || (calm2_72317 < 0.02))) {
return undefined;
}
(void)({ const Value t161897 = c2_72306; invoke(t161897, NM(31), SITE(108372), nullptr, uint32_t(0)); });
(void)({ const Value t161898 = c2_72306; ({ const Value t161899[] = {x_72316, Value((y_72318 + (2.0 * std::sin((num(time_72309) * 0.3)))))}; invoke(t161898, NM(180), SITE(108373), t161899, uint32_t(2)); }); });
(void)({ const Value t161900 = c2_72306; ({ const Value t161901[] = {Value(Jmax(0.3, std::fabs(num(h4_72313)))), Value(1.0)}; invoke(t161900, NM(155), SITE(108374), t161901, uint32_t(2)); }); });
(void)({ const double t161902 = calm2_72317; set(c2_72306, NM(45), Value(t161902), SITE(108375)); t161902; });
(void)({ const double t161903 = 0.9; set(c2_72306, NM(162), Value(t161903), SITE(108376)); t161903; });
for (Walk t161904(listed({Value((-1.0)), Value(1.0)})); t161904.next();) { Value d_72321 = t161904.now();
(void)({ const Value t161905 = P14_72319; ({ const Value t161906[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72321)))}), listed({Value((-27.0)), Value((10.6 * num(d_72321)))}), listed({Value((-33.0)), Value((10.6 * num(d_72321)))}), listed({Value((-30.5)), Value((2.0 * num(d_72321)))}), listed({Value((-22.0)), Value((2.0 * num(d_72321)))})}), ({ const Value t161907 = T4_72305; ({ const Value t161908[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161907, NM(240), SITE(108377), t161908, uint32_t(1)); }); })}; invoke(t161905, NM(245), SITE(108378), t161906, uint32_t(2)); }); });
}
(void)({ const Value t161909 = c2_72306; invoke(t161909, NM(159), SITE(108379), nullptr, uint32_t(0)); });
(void)({ const Value t161910 = c2_72306; ({ const Value t161911[] = {({ const Value t161912 = P14_72319; ({ const Value t161913[] = {Value(0.0)}; invoke(t161912, NM(83), SITE(108380), t161913, uint32_t(1)); }); }), ({ const Value t161914 = P14_72319; ({ const Value t161915[] = {Value(0.0)}; invoke(t161914, NM(241), SITE(108381), t161915, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72319, NM(235), SITE(108382))))), Value((8.4 * num(get(P14_72319, NM(235), SITE(108383))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t161910, NM(160), SITE(108384), t161911, uint32_t(7)); }); });
Value g_72320 = ({ const Value t161916 = c2_72306; ({ const Value t161917[] = {Value(0.0), ({ const Value t161918 = P14_72319; ({ const Value t161919[] = {Value(8.0)}; invoke(t161918, NM(241), SITE(108385), t161919, uint32_t(1)); }); }), Value(0.0), ({ const Value t161920 = P14_72319; ({ const Value t161921[] = {Value((-8.0))}; invoke(t161920, NM(241), SITE(108386), t161921, uint32_t(1)); }); })}; invoke(t161916, NM(265), SITE(108387), t161917, uint32_t(4)); }); });
(void)({ const Value t161922 = g_72320; ({ const Value t161923[] = {Value(0.0), ({ const Value t161924 = T4_72305; ({ const Value t161925[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161924, NM(240), SITE(108388), t161925, uint32_t(1)); }); })}; invoke(t161922, NM(43), SITE(108389), t161923, uint32_t(2)); }); });
(void)({ const Value t161926 = g_72320; ({ const Value t161927[] = {Value(1.0), ({ const Value t161928[] = {({ const Value t161929 = K_72303; ({ const Value t161930[] = {({ const Value t161931 = L3_72308; ({ const Value t161932[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161931, NM(267), SITE(108390), t161932, uint32_t(1)); }); }), get(L3_72308, NM(78), SITE(108391)), Value(0.25)}; invoke(t161929, NM(234), SITE(108392), t161930, uint32_t(3)); }); })}; call(css12_72307, undefined, t161928, uint32_t(1)); })}; invoke(t161926, NM(43), SITE(108393), t161927, uint32_t(2)); }); });
(void)({ const Value t161933 = g_72320; set(c2_72306, NM(25), t161933, SITE(108394)); t161933; });
(void)({ const Value t161934 = c2_72306; invoke(t161934, NM(161), SITE(108395), nullptr, uint32_t(0)); });
(void)({ const Value t161935 = get(P14_72319, NM(239), SITE(108396)); set(c2_72306, NM(158), t161935, SITE(108397)); t161935; });
(void)({ const Value t161936 = c2_72306; invoke(t161936, NM(163), SITE(108398), nullptr, uint32_t(0)); });
(void)({ const Value t161937 = P14_72319; ({ const Value t161938[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161939 = T4_72305; ({ const Value t161940[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161939, NM(240), SITE(108399), t161940, uint32_t(1)); }); })}; invoke(t161937, NM(82), SITE(108400), t161938, uint32_t(5)); }); });
(void)({ const Value t161941 = P14_72319; ({ const Value t161942[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161943[] = {get(K_72303, NM(48), SITE(108401)), Value(0.25)}; call(css12_72307, undefined, t161943, uint32_t(2)); }), Value(0.7)}; invoke(t161941, NM(246), SITE(108402), t161942, uint32_t(3)); }); });
if (less(get(L3_72308, NM(203), SITE(108403)), Value(0.1), 1)) {
(void)({ const Value t161944[] = {K_72303, P14_72319, ({ Value t161946 = listed({TX(8247), TX(8248), TX(8249)}); element(t161946, Jmod(std::floor(num(({ double t161945 = (num(time_72309) / 6.0); add(Value(t161945), get(i_72304, NM(106), SITE(108404))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2236, NM(896), SITE(108405))}; call(G.neonText2_2244, undefined, t161944, uint32_t(7)); });
}
(void)({ const Value t161947[] = {K_72303, P14_72319, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t161947, uint32_t(4)); });
(void)({ const Value t161948 = c2_72306; invoke(t161948, NM(38), SITE(108406), nullptr, uint32_t(0)); });
return undefined;
}
// function 83788
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value i_73143 = c[0]; 
return listed({get(i_73143, NM(77), SITE(109985)), ({ Value t164380 = G.SHORES_2558; element(t164380, get(i_73143, NM(85), SITE(109986))); })});
}
// function 85385
Value w12053(const Call& c) { (void)c;     Value __73930 = c[0]; Value e_73931 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73931) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73931) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73931) * 0.5))), Value((-3.0))})});
}
// canoes 85545
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K_74049 = c[0]; Value q2_74050 = c[1]; Value T4_74051 = c[2]; 
Value f3_74052 = get(T4_74051, NM(161), SITE(111489)); const Value t167258 = listOf(({ const Value t167257[] = {K_74049, T4_74051, Value(1.1), Value(34.0)}; call(G.pace3_2586, undefined, t167257, uint32_t(4)); })); Value u_74053 = element(t167258, 0.0); Value a2_74054 = element(t167258, 1.0); double dir_74055 = (less(({ const Value t167259 = T4_74051; ({ const Value t167260[] = {Value(1.0)}; invoke(t167259, NM(126), SITE(111490), t167260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167261[] = {K_74049, a2_74054, Value(function(w12075, "", 0, {q2_74050, Value(dir_74055), u_74053, K_74049, T4_74051, f3_74052}, 2))}; call(G.faded2_2587, undefined, t167261, uint32_t(3)); });
return undefined;
}
// drum 87807
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74818 = c[0]; Value w_74819 = c[1]; Value h4_74820 = c[2]; Value sd_74821 = c[3]; 
Value st4_74823 = ({ Value t168818 = G.METAL2_2691; element(t168818, Jmod(num(sd_74821), 3.0)); });
(void)({ const Value t168819 = B12_74818; ({ const Value t168820[] = {listed({listed({Value(((-num(w_74819)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74819)) / 2.0)), Value((num(h4_74820) - 6.0))}), listed({Value(((-num(w_74819)) * 0.4)), h4_74820, Value(0.0), h4_74820}), listed({Value((num(w_74819) * 0.4)), h4_74820, Value((num(w_74819) / 2.0)), Value((num(h4_74820) - 6.0))}), listed({Value((num(w_74819) / 2.0)), Value(0.0)})}), st4_74823}; invoke(t168819, NM(245), SITE(112473), t168820, uint32_t(2)); }); });
(void)({ const Value t168821 = B12_74818; ({ const Value t168822[] = {Value((((-num(w_74819)) / 2.0) + 0.8)), Value(((num(w_74819) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74820) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74821, Value(0.66), (less(f12278(4.0, sd_74821), Value(0.3), 0) ? G.TEAL_2686 : G.WARM18_2683)}; invoke(t168821, NM(1606), SITE(112474), t168822, uint32_t(11)); }); });
(void)({ const Value t168823 = B12_74818; ({ const Value t168824[] = {Value(((-num(w_74819)) / 2.0)), Value(0.0), w_74819, Value((num(h4_74820) - 3.0)), Value(0.42)}; invoke(t168823, NM(15), SITE(112475), t168824, uint32_t(5)); }); });
{ double y_74825 = (18.0 + (14.0 * num(f12278(1.0, sd_74821))));
for (; ({ double t168827 = y_74825; (t168827 < (num(h4_74820) - 10.0)); }); (void)(y_74825 = ({ double t168825 = y_74825; (t168825 + (22.0 + (22.0 * num(f12278(double(i32(y_74825) | i32(0.0)), sd_74821))))); }))) {
{
double W8_74826 = (num(w_74819) * (1.24 + (0.3 * num(f12278(double(i32((y_74825 + 3.0)) | i32(0.0)), sd_74821)))));
(void)({ const Value t168828 = B12_74818; ({ const Value t168829[] = {listed({listed({Value(((-W8_74826) / 2.0)), Value(y_74825)}), listed({Value(((-W8_74826) * 0.4)), Value((y_74825 + 3.2))}), listed({Value((W8_74826 * 0.4)), Value((y_74825 + 3.2))}), listed({Value((W8_74826 / 2.0)), Value(y_74825)}), listed({Value((W8_74826 * 0.44)), Value((y_74825 - 1.6))}), listed({Value(((-W8_74826) * 0.44)), Value((y_74825 - 1.6))})}), element(G.STONE3_2690, 2.0)}; invoke(t168828, NM(245), SITE(112476), t168829, uint32_t(2)); }); });
(void)({ const Value t168830 = B12_74818; ({ const Value t168831[] = {Value(((-W8_74826) * 0.42)), Value((y_74825 + 0.7)), Value((W8_74826 * 0.84)), Value(1.3), ({ const Value t168832 = B12_74818; ({ const Value t168833[] = {G.WARM18_2683, Value(0.95), Value(0.3)}; invoke(t168832, NM(101), SITE(112477), t168833, uint32_t(3)); }); }), Value(0.0)}; invoke(t168830, NM(82), SITE(112478), t168831, uint32_t(6)); }); });
if (less(f12278(double(i32(y_74825) | i32(0.0)), sd_74821), Value(0.6), 0)) {
(void)({ const Value t168834 = B12_74818; ({ const Value t168835[] = {Value(((-W8_74826) * 0.4)), Value((y_74825 + 3.1)), Value((W8_74826 * 0.8)), Value(1.7), add(sd_74821, Value(double(i32(y_74825) | i32(0.0))))}; invoke(t168834, NM(71), SITE(112479), t168835, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168836 = B12_74818; ({ const Value t168837[] = {listed({listed({Value(0.0), h4_74820}), listed({Value(0.0), add(h4_74820, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168836, NM(48), SITE(112480), t168837, uint32_t(3)); }); });
return undefined;
}
// lampDay 88882
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75431 = c[0]; 
return Value(({ Value t170228 = ({ const Value t170226[] = {h4_75431, Value(5.4), Value(7.4)}; call(G.ease_225, undefined, t170226, uint32_t(3)); }); (num(t170228) * (1.0 - num(({ const Value t170227[] = {h4_75431, Value(19.6), Value(21.6)}; call(G.ease_225, undefined, t170227, uint32_t(3)); })))); }));
}
// flow 88883
Value w12403(const Call& c) { (void)c;     Value t_75432 = c[0]; Value v_75433 = c[1]; Value len2_75434 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75432) * num(v_75433)), num(len2_75434))), len2_75434)), num(len2_75434)));
}
// top 88913
Value w12413(const Call& c) { (void)c;   const Value h4_75464 = c.fn->held_()[0];  Value z_75471 = c[0]; 
return Value(({ Value t170270 = get(h4_75464, NM(428), SITE(113221)); (num(t170270) * (1.0 - (0.28 * Jpow((num(z_75471) / num(get(h4_75464, NM(127), SITE(113222)))), 2.0)))); }));
}
// panelAt 91251
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75751 = c[0]; Value i_75752 = c[1]; Value j_75753 = c[2]; 
Value u_75754 = ({ const Value t170876[] = {q2_75751, i_75752}; call(G.role_2818, undefined, t170876, uint32_t(2)); }); Value l_75755 = element(G.ORDER_2828, u_75754); double n3_75756 = Jround(({ double t170879 = ({ Value t170878 = ({ Value t170877 = get(q2_75751, NM(1585), SITE(113579)); element(t170877, add(i_75752, Value(1.0))); }); (num(t170878) - num(element(get(q2_75751, NM(1585), SITE(113580)), i_75752))); }); (t170879 / G.P12_2814); })); bool back5_75757 = less(get(q2_75751, NM(84), SITE(113581)), Value(0.0), 0);
Value k_75758 = element(l_75755, ({ Value t170880 = (back5_75757 ? Value(((n3_75756 - 1.0) - num(j_75753))) : j_75753); Jmod(num(t170880), num(lengthOf(l_75755, SITE(113582)))); }));
if ((equal(k_75758, TX(166)) && !equal(get(q2_75751, NM(56), SITE(113583)), TX(1410)))) {
(void)(k_75758 = (truthy(Jmod(num(j_75753), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75758;
}
// lampsUnder 92474
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_76209 = c[0]; Value B12_76210 = c[1]; Value H6_76211 = c[2]; Value w_76212 = c[3]; Value t172268 = c[4]; if (t172268.undef()) t172268 = G.COOL3_2857; Value q2_76213 = t172268; 
if (less(get(get(K_76209, NM(171), SITE(114380)), NM(203), SITE(114381)), Value(0.01), 0)) {
return undefined;
}
const Value t172269 = K_76209; needObject(t172269); Value c2_76214 = get(t172269, NM(128), SITE(114382));
(void)({ const Value t172275 = ({ const Value t172270 = K_76209; ({ const Value t172271[] = {({ const Value t172272 = K_76209; ({ const Value t172273[] = {q2_76213, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172272, NM(234), SITE(114383), t172273, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172274[] = {get(get(K_76209, NM(171), SITE(114384)), NM(203), SITE(114385)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t172274, uint32_t(3)); }))))}; invoke(t172270, NM(233), SITE(114386), t172271, uint32_t(2)); }); }); set(c2_76214, NM(25), t172275, SITE(114387)); t172275; });
{ double e_76215 = (-10.0);
for (; (e_76215 <= 10.0); (void)(e_76215 = (e_76215 + 4.0))) {
(void)({ const Value t172277 = c2_76214; ({ const Value t172278[] = {({ const Value t172279 = B12_76210; ({ const Value t172280[] = {Value(e_76215)}; invoke(t172279, NM(83), SITE(114388), t172280, uint32_t(1)); }); }), ({ const Value t172281 = B12_76210; ({ const Value t172282[] = {Value((num(({ const Value t172283[] = {Value((e_76215 / num(w_76212)))}; call(H6_76211, undefined, t172283, uint32_t(1)); })) - 0.12))}; invoke(t172281, NM(241), SITE(114389), t172282, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76210, NM(235), SITE(114390))))), Value(1.7)}; invoke(t172277, NM(44), SITE(114391), t172278, uint32_t(4)); }); });
} }
return undefined;
}
// newyear 93969
Value w12702(const Call& c) { (void)c;     Value d_76799 = c[0]; 
return Value((less(d_76799, Value(361.0), 1) || less(d_76799, Value(8.0), 0)));
}
// meadow 93979
Value w12708(const Call& c) { (void)c;     Value t173606 = c[0]; if (t173606.undef()) t173606 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76810 = t173606; Value t173607 = c[1]; if (t173607.undef()) t173607 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76811 = t173607; 
return Value(function(w12709, "", 1, {g_76810, w_76811}, 2));
}
// chigi 94124
Value w12725(const Call& c) { (void)c;     Value K_76942 = c[0]; Value P14_76943 = c[1]; Value x_76944 = c[2]; Value R3_76945 = c[3]; Value y_76946 = c[4]; Value col_76947 = c[5]; Value t173875 = c[6]; if (t173875.undef()) t173875 = Value(1.0); Value k_76948 = t173875; 
(void)({ const Value t173876 = P14_76943; ({ const Value t173877[] = {({ const Value t173878 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173879[] = {Value(function(w12726, "", 1, {x_76944, R3_76945, k_76948, y_76946}, 2))}; invoke(t173878, NM(472), SITE(115340), t173879, uint32_t(1)); }); }), col_76947, Value(Jmax(1.0, ({ double t173880 = (0.16 * num(k_76948)); (t173880 * num(get(P14_76943, NM(235), SITE(115341)))); })))}; invoke(t173876, NM(246), SITE(115342), t173877, uint32_t(3)); }); });
double n3_76949 = 5.0;
{ double i_76951 = 0.0;
for (; (i_76951 < n3_76949); (i_76951 = (i_76951 + 1.0))) {
(void)({ const Value t173882 = P14_76943; ({ const Value t173883[] = {Value(({ Value t173884 = add(x_76944, Value((((i_76951 - ((n3_76949 - 1.0) / 2.0)) * num(R3_76945)) * 0.34))); (num(t173884) - (0.3 * num(k_76948))); })), add(y_76946, Value(0.22)), Value((0.6 * num(k_76948))), Value((0.28 * num(k_76948))), col_76947, Value(less(get(P14_76943, NM(235), SITE(115343)), Value(8.0), 1))}; invoke(t173882, NM(82), SITE(115344), t173883, uint32_t(6)); }); });
} }
return undefined;
}
// crown2 94207
Value w12739(const Call& c) { (void)c;     Value n3_77038 = c[0]; Value wide4_77039 = c[1]; Value low9_77040 = c[2]; Value high4_77041 = c[3]; Value rx_77042 = c[4]; Value ry_77043 = c[5]; Value t174046 = c[6]; if (t174046.undef()) t174046 = Value(0.0); Value lay3_77044 = t174046; 
return Value(function(w12740, "", 1, {low9_77040, n3_77038, wide4_77039, lay3_77044, high4_77041, rx_77042, ry_77043}, 2));
}
// function 97925
Value w12931(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78290 = c.fn->held_()[0]; const double w_78289 = num(c.fn->held_()[1]); const Value seed2_78285 = c.fn->held_()[2]; Box* e_78288 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78284 = c.fn->held_()[4]; const double h4_78291 = num(c.fn->held_()[5]);  const Value t177017 = listOf(c[0]); Value p_78292 = element(t177017, 0.0); Value q2_78293 = element(t177017, 1.0); Value j_78294 = c[1]; 
return listed({add(x_78290, Value(({ double t177019 = (num(p_78292) * w_78289); (t177019 * (0.9 + (0.2 * num(({ const Value t177018[] = {seed2_78285, e_78288->v, j_78294}; call(G.hash_226, undefined, t177018, uint32_t(3)); }))))); }))), add(y_78284, Value((num(q2_78293) * h4_78291)))});
}
// veil3 98112
Value w12941(const Call& c) { (void)c;     Value K_78363 = c[0]; 
(void)f3629(K_78363);
(void)f3631(K_78363);
return undefined;
}
// function 98355
Value w12977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78524 = c.fn->held_()[0]; const Value q2_78525 = c.fn->held_()[1]; const Value T4_78526 = c.fn->held_()[2];  Value X_78527 = c[0]; Value d_78528 = c[1]; Value u_78529 = c[2]; 
(void)({ const Value t177571 = K_78524; ({ const Value t177572[] = {X_78527, get(q2_78525, NM(108), SITE(117181)), ({ Obj* t177573 = object(3); copyInto(t177573, ({ const Value t177574 = K_78524; ({ const Value t177575[] = {get(q2_78525, NM(110), SITE(117182))}; invoke(t177574, NM(353), SITE(117183), t177575, uint32_t(1)); }); })); t177573->put(NM(114), d_78528); t177573->put(NM(111), ({ const Value t177576[] = {u_78529}; call(G.step3_3116, undefined, t177576, uint32_t(1)); })); Value{t177573}; })}; invoke(t177571, NM(125), SITE(117184), t177572, uint32_t(3)); }); });
(void)({ const Value t177577 = K_78524; ({ const Value t177578[] = {TX(8624), add(X_78527, Value((num(d_78528) * 1.3))), get(q2_78525, NM(108), SITE(117185)), made(SHAPE(1608), {d_78528, Value((num(u_78529) * 7.0)), (less(({ const Value t177579 = T4_78526; ({ const Value t177580[] = {Value(4.0)}; invoke(t177579, NM(126), SITE(117186), t177580, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8625) : TX(1818))})}; invoke(t177577, NM(946), SITE(117187), t177578, uint32_t(4)); }); });
const Value t177587 = listOf(listed({({ const Value t177581 = K_78524; ({ const Value t177582[] = {X_78527, get(q2_78525, NM(108), SITE(117188))}; invoke(t177581, NM(296), SITE(117189), t177582, uint32_t(2)); }); }), ({ const Value t177583 = K_78524; ({ const Value t177584[] = {({ const Value t177585 = get(K_78524, NM(119), SITE(117190)); ({ const Value t177586[] = {X_78527}; invoke(t177585, NM(40), SITE(117191), t177586, uint32_t(1)); }); }), get(q2_78525, NM(108), SITE(117192))}; invoke(t177583, NM(297), SITE(117193), t177584, uint32_t(2)); }); }), get(T4_78526, NM(235), SITE(117194))})); Value x_78530 = element(t177587, 0.0); Value y_78531 = element(t177587, 1.0); Value m3_78532 = element(t177587, 2.0);
(void)({ const Value t177588 = get(K_78524, NM(128), SITE(117195)); invoke(t177588, NM(159), SITE(117196), nullptr, uint32_t(0)); });
(void)({ const Value t177589 = get(K_78524, NM(128), SITE(117197)); ({ const Value t177590[] = {add(x_78530, Value(((num(d_78528) * 0.3) * num(m3_78532)))), Value((num(y_78531) - (0.85 * num(m3_78532))))}; invoke(t177589, NM(166), SITE(117198), t177590, uint32_t(2)); }); });
(void)({ const Value t177591 = get(K_78524, NM(128), SITE(117199)); ({ const Value t177592[] = {add(x_78530, Value(((num(d_78528) * 0.8) * num(m3_78532)))), Value((num(y_78531) - (0.4 * num(m3_78532)))), add(x_78530, Value(((num(d_78528) * 1.5) * num(m3_78532)))), Value((num(y_78531) - (0.5 * num(m3_78532))))}; invoke(t177591, NM(212), SITE(117200), t177592, uint32_t(4)); }); });
(void)({ Value t177597 = get(K_78524, NM(128), SITE(117201)); ({ const Value t177596 = ({ const Value t177594 = ({ const Value t177593[] = {K_78524}; call(G.near6_2238, undefined, t177593, uint32_t(1)); }); ({ const Value t177595[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177594, undefined, t177595, uint32_t(1)); }); }); set(t177597, NM(158), t177596, SITE(117202)); t177596; }); });
(void)({ const double t177598 = 0.9; set(get(K_78524, NM(128), SITE(117203)), NM(162), Value(t177598), SITE(117204)); t177598; });
(void)({ const Value t177599 = get(K_78524, NM(128), SITE(117205)); invoke(t177599, NM(163), SITE(117206), nullptr, uint32_t(0)); });
return undefined;
}
// bearsign 99072
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79065 = c[0]; Value q2_79066 = c[1]; Value T4_79067 = c[2]; 
Value P14_79068 = ({ const Value t179207[] = {K_79065, T4_79067}; call(G.at7_3111, undefined, t179207, uint32_t(2)); }); Value f3_79069 = ({ const Value t179208[] = {K_79065}; call(G.near6_2238, undefined, t179208, uint32_t(1)); });
(void)({ const Value t179209[] = {K_79065, P14_79068, Value(0.0), Value(2.5)}; call(G.mast3_3120, undefined, t179209, uint32_t(4)); });
(void)({ const Value t179210 = P14_79068; ({ const Value t179211[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179212[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79069, undefined, t179212, uint32_t(1)); })}; invoke(t179210, NM(82), SITE(118138), t179211, uint32_t(5)); }); });
(void)({ const Value t179213 = P14_79068; ({ const Value t179214[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179215[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79069, undefined, t179215, uint32_t(1)); })}; invoke(t179213, NM(481), SITE(118139), t179214, uint32_t(2)); }); });
(void)({ const Value t179216 = P14_79068; ({ const Value t179217[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179218[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79069, undefined, t179218, uint32_t(1)); }), Value(false)}; invoke(t179216, NM(231), SITE(118140), t179217, uint32_t(5)); }); });
(void)({ const Value t179219 = P14_79068; ({ const Value t179220[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179221[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79069, undefined, t179221, uint32_t(1)); }), Value(false)}; invoke(t179219, NM(231), SITE(118141), t179220, uint32_t(5)); }); });
(void)({ const Value t179222 = P14_79068; ({ const Value t179223[] = {TX(8696), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179224[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79069, undefined, t179224, uint32_t(1)); })}; invoke(t179222, NM(37), SITE(118142), t179223, uint32_t(5)); }); });
return undefined;
}
// yen 99395
Value f13087(Value q2_79254) { 
return Value(toStr(Value(Jround((num(q2_79254) * 100.0)))));
}
// function 100338
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79418 = c[0]; Value d_79419 = c[1]; 
double k_79420 = Jround(num(d_79419));
if (!(k_79420 == G.bloomed_3186)) {
{
(void)(G.bloomed_3186 = k_79420);
double u_79421 = ({ Value t179877 = ({ const Value t179875[] = {Value(k_79420), Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t179875, uint32_t(3)); }); (num(t179877) * (1.0 - num(({ const Value t179876[] = {Value(k_79420), Value(284.0), Value(322.0)}; call(G.ease_225, undefined, t179876, uint32_t(3)); })))); });
for (Walk t179878(G.bloom3_3184); t179878.next();) { const Value t179879 = listOf(t179878.now()); Value r_79422 = element(t179879, 0.0); Value b_79423 = element(t179879, 1.0);
(void)({ const double t179880 = (num(b_79423) * u_79421); set(r_79422, NM(1289), Value(t179880), SITE(118457)); t179880; });
}
}
}
return ({ const Value t179881[] = {leaf4_79418, d_79419}; call(G.leaves2_3185, undefined, t179881, uint32_t(2)); });
}
// function 101616
Value w13257(const Call& c) { (void)c;   const double len2_79981 = num(c.fn->held_()[0]);  Value v_80004 = c[0]; 
return Value((num(v_80004) / len2_79981));
}
// face 102796
Value w13295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80154 = c[0]; Value c2_80155 = c[1]; Value t181002 = c[2]; if (t181002.undef()) t181002 = Value(3.0); Value k_80156 = t181002; Value t181003 = c[3]; if (t181003.undef()) t181003 = Value(0.0); Value t_80157 = t181003; 
(void)({ const Value t181004 = get(self, NM(181), SITE(119323)); ({ const Value t181005[] = {made(SHAPE(1941), {p_80154, c2_80155, k_80156, t_80157, get(self, NM(236), SITE(119324)), Value(({ Value t181006 = element(element(p_80154, 0.0), 2.0); Value t181007 = element(element(p_80154, 1.0), 2.0); Value t181008 = element(element(p_80154, 2.0), 2.0); Jmin(Jmin(Jmin(num(t181006), num(t181007)), num(t181008)), num(element(element(p_80154, 3.0), 2.0))); }))})}; invoke(t181004, NM(2), SITE(119325), t181005, uint32_t(1)); }); });
return undefined;
}
// wheels 102871
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80251 = c[0]; Value d_80252 = c[1]; Value r_80253 = c[2]; 
for (Walk t181098(l_80251); t181098.next();) { Value X_80254 = t181098.now();
{
(void)({ const Value t181099 = self; ({ const Value t181100[] = {X_80254, r_80253, r_80253, d_80252, get(G.C2_3308, NM(750), SITE(119374))}; invoke(t181099, NM(231), SITE(119375), t181100, uint32_t(5)); }); });
(void)({ const Value t181101 = self; ({ const Value t181102[] = {X_80254, r_80253, Value((num(r_80253) * 0.52)), Value((num(d_80252) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181101, NM(231), SITE(119376), t181102, uint32_t(5)); }); });
}
}
return undefined;
}
// across2 105908
Value f13549(Value s2_81672, Value a2_81673, Value b_81674, Value y02_81675, Value y12_81676, Value col_81677, Value k_81678, Value y2_81679, Value y3_81680, Value F6_81638, Value L3_81629, Value pt_81640, Value cache2_81637, Value sc_81628, Value out10_81630) { if (missing(y2_81679)) y2_81679 = y02_81675; if (missing(y3_81680)) y3_81680 = y12_81676; 
Value f3_81681 = f13544(s2_81672, cache2_81637, sc_81628, out10_81630);
(void)({ const Value t184517 = L3_81629; ({ Arr* t184518 = array(7); t184518->push(f13545(f3_81681, a2_81673, y02_81675, out10_81630)); t184518->push(f13545(f3_81681, b_81674, y2_81679, out10_81630)); t184518->push(f13545(f3_81681, b_81674, y3_81680, out10_81630)); t184518->push(f13545(f3_81681, a2_81673, y12_81676, out10_81630)); t184518->push(col_81677); t184518->push(k_81678); spread(t184518, (equal(k_81678, Value(18.0)) ? Value(array()) : listed({listed({a2_81673, y02_81675}), listed({b_81674, y2_81679}), listed({b_81674, y3_81680}), listed({a2_81673, y12_81676})}))); const Value t184518r = invoke(t184517, NM(1626), SITE(121288), t184518->a, uint32_t(t184518->n)); keep(t184518); t184518r; }); });
return undefined;
}
Value w13549(const Call& c) { (void)c; const Value F6_81638 = c.fn->held_()[0]; const Value L3_81629 = c.fn->held_()[1]; const Value pt_81640 = c.fn->held_()[2]; const Value cache2_81637 = c.fn->held_()[3]; const Value sc_81628 = c.fn->held_()[4]; const Value out10_81630 = c.fn->held_()[5]; return Value(f13549(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81638, L3_81629, pt_81640, cache2_81637, sc_81628, out10_81630)); }
// avenue 106486
Value w13708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// isle 106573
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82625 = c[0]; Value h4_82626 = c[1]; Value Q2_82627 = c[2]; Value l_82628 = c[3]; const Value t185793 = c[4]; needObject(t185793); Value X_82629 = get(t185793, NM(83), SITE(121971)); Value z_82630 = get(t185793, NM(108), SITE(121972)); Value wd_82631 = get(t185793, NM(4), SITE(121973)); Value a2_82632 = c[5]; Value b_82633 = c[6]; 
Value s2_82634 = ({ const Value t185794 = Q2_82627; ({ const Value t185795[] = {X_82629}; invoke(t185794, NM(77), SITE(121974), t185795, uint32_t(1)); }); }); const Value t185796 = k_82625; needObject(t185796); Value L3_82635 = get(t185796, NM(171), SITE(121975)); Value F6_82636 = get(t185796, NM(283), SITE(121976)); Value pt_82637 = get(t185796, NM(3137), SITE(121977));
if ((less(s2_82634, a2_82632, 0) || less(s2_82634, b_82633, 3))) {
return undefined;
}
Value f3_82638 = ({ const Value t185797[] = {s2_82634}; call(F6_82636, undefined, t185797, uint32_t(1)); }); Value o_82639 = ({ const Value t185798 = self; ({ const Value t185799[] = {get(Q2_82627, NM(84), SITE(121978)), f3_82638, z_82630}; invoke(t185798, NM(394), SITE(121979), t185799, uint32_t(3)); }); }); double g_82641 = ({ Value t185802 = ({ const Value t185800 = Q2_82627; ({ const Value t185801[] = {X_82629}; invoke(t185800, NM(364), SITE(121980), t185801, uint32_t(1)); }); }); (num(t185802) - num(get(f3_82638, NM(200), SITE(121981)))); });
{ double e_82647 = 0.0;
for (; (e_82647 < 20.0); (e_82647 = (e_82647 + 1.0))) {
{
double p_82648 = ((e_82647 / 20.0) * 6.2832); double q2_82649 = (((e_82647 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185804 = L3_82635; ({ const Value t185805[] = {f13737(p_82648, 1.0, (g_82641 - 2.8), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(q2_82649, 1.0, (g_82641 - 2.8), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(q2_82649, 0.93, (g_82641 + 0.2), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(p_82648, 0.93, (g_82641 + 0.2), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3143), SITE(121982))}; invoke(t185804, NM(1626), SITE(121983), t185805, uint32_t(6)); }); });
(void)({ const Value t185806 = L3_82635; ({ const Value t185807[] = {f13737(p_82648, 0.93, (g_82641 + 0.2), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(q2_82649, 0.93, (g_82641 + 0.2), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(q2_82649, 0.86, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(p_82648, 0.86, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3143), SITE(121984))}; invoke(t185806, NM(1626), SITE(121985), t185807, uint32_t(6)); }); });
(void)({ const Value t185808 = L3_82635; ({ const Value t185809[] = {f13737(p_82648, 0.86, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(q2_82649, 0.86, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(0.0, 0.0, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), f13737(0.0, 0.0, (g_82641 + 0.4), pt_82637, f3_82638, o_82639, Q2_82627, wd_82631), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185808, NM(1626), SITE(121986), t185809, uint32_t(6)); }); });
}
} }
return undefined;
}
// mesh 106885
Value w13767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82786 = c[0]; Value out10_82787 = c[1]; Value i_82788 = c[2]; 
Value V3_82789 = Value(array()); Value N8_82790 = get(self, NM(3147), SITE(122365)); Value NH2_82791 = get(self, NM(3148), SITE(122366)); Value T4_82792 = get(self, NM(1302), SITE(122367)); double o0_82793 = (({ Value t186141 = get(i_82788, NM(135), SITE(122368)); (num(t186141) * G.CHUNK_3381); }) - 60.0); Value l_82794 = ({ const Value t186149 = ({ const Value t186147 = ({ const Value t186145 = ({ const Value t186144 = ({ const Value t186142 = get(self, NM(909), SITE(122369)); ({ const Value t186143[] = {get(i_82788, NM(135), SITE(122370))}; invoke(t186142, NM(176), SITE(122371), t186143, uint32_t(1)); }); }); truthy(t186144) ? t186144 : Value(array()); }); ({ const Value t186146[] = {Value(function(w13768, "", 1, {}, 2))}; invoke(t186145, NM(52), SITE(122372), t186146, uint32_t(1)); }); }); ({ const Value t186148[] = {Value(function(w13769, "", 1, {Value(o0_82793)}, 2))}; invoke(t186147, NM(16), SITE(122373), t186148, uint32_t(1)); }); }); ({ const Value t186150[] = {Value(function(w13770, "", 2, {}, 2))}; invoke(t186149, NM(67), SITE(122374), t186150, uint32_t(1)); }); });
for (Walk t186151(l_82794); t186151.next();) { const Value t186152 = listOf(t186151.now()); Value e_82799 = element(t186152, 1.0);
{
const Value t186153 = e_82799; needObject(t186153); Value d_82800 = get(t186153, NM(217), SITE(122375)); Value s2_82801 = get(t186153, NM(77), SITE(122376)); Value side7_82802 = get(t186153, NM(84), SITE(122377));
if (truthy(({ const bool t186156 = (less(side7_82802, Value(0.0), 1) && less(get(e_82799, NM(108), SITE(122378)), Value(130.0), 0)); !t186156 ? Value(t186156) : ({ const Value t186154 = get(i_82788, NM(2799), SITE(122379)); ({ const Value t186155[] = {Value(function(w13771, "", 1, {s2_82801}, 2))}; invoke(t186154, NM(55), SITE(122380), t186155, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82803 = ({ const Value t186157 = sc_82786; ({ const Value t186158[] = {s2_82801, out10_82787}; invoke(t186157, NM(173), SITE(122381), t186158, uint32_t(2)); }); }); bool wall4_82804 = equal(get(d_82800, NM(56), SITE(122382)), TX(1078)); Value lat2_82805 = ({ const Value t186159 = T4_82792; ({ const Value t186160[] = {side7_82802, f3_82803, (wall4_82804 ? Value((num(get(e_82799, NM(108), SITE(122383))) - 33.0)) : get(e_82799, NM(108), SITE(122384)))}; invoke(t186159, NM(394), SITE(122385), t186160, uint32_t(3)); }); }); Value o_82806 = ({ const Value t186161[] = {f3_82803, lat2_82805}; call(G.bow2_3193, undefined, t186161, uint32_t(2)); }); Value x_82807 = ({ Value t186162 = get(f3_82803, NM(7), SITE(122386)); add(t186162, Value((num(get(f3_82803, NM(128), SITE(122387))) * num(o_82806)))); }); Value z_82808 = ({ Value t186163 = get(f3_82803, NM(108), SITE(122388)); add(t186163, Value((num(get(f3_82803, NM(115), SITE(122389))) * num(o_82806)))); }); double y_82809 = ({ Value t186164 = get(e_82799, NM(182), SITE(122390)); (num(t186164) - num(get(out10_82787, NM(8), SITE(122391)))); }); const Value t186165 = listOf(get(d_82800, NM(82), SITE(122392))); Value a2_82812 = element(t186165, 0.0); Value b0_82813 = element(t186165, 1.0); Value b_82814 = element(t186165, 2.0); Value t_82815 = element(t186165, 3.0);
if ((!wall4_82804 && !truthy(get(d_82800, NM(1802), SITE(122393))))) {
{
for (Walk t186166(listed({listed({a2_82812, b0_82813}), listed({b_82814, b0_82813}), listed({b_82814, t_82815}), listed({a2_82812, b0_82813}), listed({b_82814, t_82815}), listed({a2_82812, t_82815})})); t186166.next();) { const Value t186167 = listOf(t186166.now()); Value m3_82823 = element(t186167, 0.0); Value h4_82824 = element(t186167, 1.0);
(void)({ const Value t186168 = V3_82789; ({ const Value t186169[] = {x_82807, add(Value(y_82809), h4_82824), z_82808, Value(f13772(m3_82823, d_82800, e_82799, N8_82790)), Value(f13773(h4_82824, d_82800, NH2_82791)), m3_82823, Value(1.0)}; invoke(t186168, NM(2), SITE(122394), t186169, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82816 = Value(function(w13774, "F6", 5, {side7_82802, V3_82789, x_82807, f3_82803, Value(y_82809), z_82808, b0_82813, t_82815, d_82800, e_82799, N8_82790, NH2_82791}, 2));
double deep4_82818 = (equal(get(d_82800, NM(56), SITE(122395)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82814) - num(a2_82812)) * 0.4)))); double near13_82819 = (less(side7_82802, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82800, NM(1802), SITE(122396)))) {
for (Walk t186170(get(d_82800, NM(1802), SITE(122397))); t186170.next();) { Value g_82836 = t186170.now();
{
Value m3_82837 = element(g_82836, near13_82819); Value w_82838 = add(m3_82837, Value(({ double t186172 = (less(side7_82802, Value(0.0), 0) ? 1.0 : (-1.0)); (t186172 * Jmin(deep4_82818, (({ Value t186171 = element(g_82836, 3.0); (num(t186171) - num(element(g_82836, 2.0))); }) * 0.9))); })));
(void)({ Value t186173 = listed({m3_82837, Value(deep4_82818), element(g_82836, 0.0), w_82838, Value(0.7)}); Value t186174 = listed({m3_82837, Value(0.02), element(g_82836, 0.0), m3_82837, Value(0.7)}); Value t186175 = listed({m3_82837, Value(0.02), element(g_82836, 1.0), m3_82837, Value(0.7)}); f13775(t186173, t186174, t186175, listed({m3_82837, Value(deep4_82818), element(g_82836, 1.0), w_82838, Value(0.7)}), F6_82816); });
if (equal(get(d_82800, NM(56), SITE(122398)), TX(2111))) {
(void)({ Value t186176 = listed({element(g_82836, 2.0), Value(0.02), add(element(g_82836, 0.0), Value(0.01)), element(g_82836, 2.0), Value(0.42)}); Value t186177 = listed({element(g_82836, 3.0), Value(0.02), add(element(g_82836, 0.0), Value(0.01)), element(g_82836, 3.0), Value(0.42)}); Value t186178 = listed({element(g_82836, 3.0), Value(deep4_82818), add(element(g_82836, 0.0), Value(0.01)), element(g_82836, 3.0), Value(0.42)}); f13775(t186176, t186177, t186178, listed({element(g_82836, 2.0), Value(deep4_82818), add(element(g_82836, 0.0), Value(0.01)), element(g_82836, 2.0), Value(0.42)}), F6_82816); });
}
}
}
}
(void)({ Value t186179 = listed({a2_82812, Value(0.0), b0_82813, a2_82812, Value(1.0)}); Value t186180 = listed({b_82814, Value(0.0), b0_82813, b_82814, Value(1.0)}); Value t186181 = listed({b_82814, Value(0.0), t_82815, b_82814, Value(1.0)}); f13775(t186179, t186180, t186181, listed({a2_82812, Value(0.0), t_82815, a2_82812, Value(1.0)}), F6_82816); });
}
}
return V3_82789;
}
// function 106944
Value w13790(const Call& c) { (void)c;     Value h4_82903 = c[0]; 
return add(get(h4_82903, NM(1678), SITE(122502)), Value(1.2));
}
// area4 106983
Value w13795(const Call& c) { (void)c;     Value p_82945 = c[0]; 
double a2_82946 = 0.0;
{ double i_82947 = 0.0; double j_82948 = (num(lengthOf(p_82945, SITE(122513))) - 1.0);
for (; ({ double t186301 = i_82947; less(Value(t186301), lengthOf(p_82945, SITE(122514)), 0); }); (void)(j_82948 = ({ const double t186299 = i_82947; i_82947 = (t186299 + 1.0); t186299; }))) {
(void)(a2_82946 = ({ double t186305 = a2_82946; (t186305 + ({ double t186304 = ({ Value t186302 = element(element(p_82945, j_82948), 0.0); (num(t186302) * num(element(element(p_82945, i_82947), 1.0))); }); (t186304 - ({ Value t186303 = element(element(p_82945, i_82947), 0.0); (num(t186303) * num(element(element(p_82945, j_82948), 1.0))); })); })); }));
} }
return Value((a2_82946 / 2.0));
}
// lean2 107343
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83004 = c[0]; Value y_83005 = c[1]; 
return (equal(get(s2_83004, NM(56), SITE(122591)), TX(631)) ? ({ Value t186397 = get(s2_83004, NM(96), SITE(122573)); add(t186397, Value(({ Value t186396 = ({ const Value t186392[] = {Value(({ double t186393 = (num(y_83005) - num(get(s2_83004, NM(224), SITE(122574)))); (t186393 / num(get(s2_83004, NM(182), SITE(122575)))); }))}; call(G.clamp4_222, undefined, t186392, uint32_t(1)); }); (num(t186396) * num(({ const Value t186394[] = {Value((({ Value t186395 = get(s2_83004, NM(4), SITE(122576)); (num(t186395) - num(get(s2_83004, NM(13), SITE(122577)))); }) / 2.0)), Value(0.0), Value((num(get(s2_83004, NM(862), SITE(122578))) / 2.0))}; call(G.clamp4_222, undefined, t186394, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186403 = ({ const Value t186402 = get(s2_83004, NM(249), SITE(122586)); !truthy(t186402) ? t186402 : Value(!equal(get(get(s2_83004, NM(249), SITE(122587)), NM(56), SITE(122588)), TX(1857))); }); !truthy(t186403) ? t186403 : Value(less(y_83005, get(get(s2_83004, NM(249), SITE(122589)), NM(224), SITE(122590)), 1)); })) ? ({ Value t186401 = get(s2_83004, NM(96), SITE(122579)); add(t186401, Value((({ Value t186400 = ({ const Value t186398[] = {Value(({ double t186399 = (num(y_83005) - num(get(get(s2_83004, NM(249), SITE(122580)), NM(224), SITE(122581)))); (t186399 / num(get(get(s2_83004, NM(249), SITE(122582)), NM(182), SITE(122583)))); }))}; call(G.clamp4_222, undefined, t186398, uint32_t(1)); }); (num(t186400) * num(get(s2_83004, NM(862), SITE(122584)))); }) / 2.0))); }) : get(s2_83004, NM(96), SITE(122585))));
}
// doors 108361
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6649;
}
// linesOf 110605
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83517 = c[0]; 
Value L3_83518 = ({ const Value t187626 = self; Value t187625 = get(t187626, NM(3179), SITE(123500)); if (t187625.none()) { t187625 = construct(global(NM(396), SITE(123502)), nullptr, uint32_t(0)); set(t187626, NM(3179), t187625, SITE(123501)); } t187625; });
Value q2_83519 = ({ const Value t187627 = L3_83518; ({ const Value t187628[] = {k_83517}; invoke(t187627, NM(176), SITE(123503), t187628, uint32_t(1)); }); });
if (truthy(q2_83519)) {
return q2_83519;
}
if (less(get(L3_83518, NM(177), SITE(123504)), Value(160.0), 1)) {
(void)({ const Value t187629 = L3_83518; invoke(t187629, NM(178), SITE(123505), nullptr, uint32_t(0)); });
}
double S03_83520 = (num(k_83517) * G.PIECE_3563); Value l_83521 = Value(array());
{ double i_83523 = 0.0;
for (; (i_83523 <= 10.0); (i_83523 = (i_83523 + 1.0))) {
(void)({ const Value t187631 = l_83521; ({ const Value t187632[] = {Value((S03_83520 + (i_83523 * 10.0)))}; invoke(t187631, NM(2), SITE(123506), t187632, uint32_t(1)); }); });
} }
for (Walk t187633(({ const Value t187634 = self; ({ const Value t187635[] = {Value(S03_83520), Value(G.PIECE_3563), Value(true)}; invoke(t187634, NM(1012), SITE(123507), t187635, uint32_t(3)); }); })); t187633.next();) { Value s2_83524 = t187633.now();
if ((less(s2_83524, Value((S03_83520 + 0.005)), 1) && less(s2_83524, Value(((S03_83520 + G.PIECE_3563) - 0.005)), 0))) {
(void)({ const Value t187636 = l_83521; ({ const Value t187637[] = {s2_83524}; invoke(t187636, NM(2), SITE(123508), t187637, uint32_t(1)); }); });
}
}
(void)({ const Value t187638 = l_83521; ({ const Value t187639[] = {Value(function(w13970, "", 2, {}, 2))}; invoke(t187638, NM(67), SITE(123509), t187639, uint32_t(1)); }); });
{ double i_83527 = (num(lengthOf(l_83521, SITE(123510))) - 2.0);
for (; (i_83527 > 0.0); (i_83527 = (i_83527 - 1.0))) {
if ((({ Value t187641 = element(l_83521, (i_83527 + 1.0)); (num(t187641) - num(element(l_83521, i_83527))); }) < 0.000001)) {
(void)({ const Value t187642 = l_83521; ({ const Value t187643[] = {Value(i_83527), Value(1.0)}; invoke(t187642, NM(318), SITE(123511), t187643, uint32_t(2)); }); });
}
} }
Value out10_83522 = made(SHAPE(2000), {({ const Value t187644 = get(self, NM(4), SITE(123512)); ({ const Value t187645[] = {Value((S03_83520 - 700.0)), Value(((S03_83520 + G.PIECE_3563) + 700.0))}; invoke(t187644, NM(74), SITE(123513), t187645, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187646 = L3_83518; ({ const Value t187647[] = {k_83517, (q2_83519 = ({ const Value t187648 = l_83521; ({ const Value t187649[] = {Value(function(w13971, "", 1, {out10_83522}, 2))}; invoke(t187648, NM(16), SITE(123514), t187649, uint32_t(1)); }); }))}; invoke(t187646, NM(179), SITE(123515), t187647, uint32_t(2)); }); });
return q2_83519;
}
// stopAt 110721
Value f13996(Value s2_83700, Value stops2_83674) { 
return ({ const Value t188232 = stops2_83674; ({ const Value t188233[] = {Value(function(w13997, "", 1, {s2_83700}, 2))}; invoke(t188232, NM(355), SITE(124058), t188233, uint32_t(1)); }); });
}
// function 111226
Value w14101(const Call& c) { (void)c;   const Value d_84163 = c.fn->held_()[0]; const Value s2_84162 = c.fn->held_()[1];  Value g_84165 = c[0]; 
return Value((less(d_84163, Value(0.0), 0) ? (({ Value t189005 = get(g_84165, NM(96), SITE(124730)); less(t189005, Value((num(s2_84162) - 32.0)), 1); }) && less(get(g_84165, NM(95), SITE(124731)), s2_84162, 0)) : (({ Value t189006 = get(g_84165, NM(95), SITE(124732)); less(t189006, add(s2_84162, Value(32.0)), 0); }) && less(get(g_84165, NM(96), SITE(124733)), s2_84162, 1))));
}
// lift6 111241
double f14108(Value X_84186, Value g_84169, Value to_84172) { 
double u_84187 = 0.0;
if (!truthy(get(g_84169, NM(56), SITE(124760)))) {
for (Walk t189026(to_84172); t189026.next();) { Value i_84188 = t189026.now();
(void)(u_84187 = ({ double t189027 = u_84187; Jmax(t189027, (1.0 - ((less(X_84186, add(get(i_84188, NM(77), SITE(124764)), Value(0.1)), 2) ? (num(get(i_84188, NM(77), SITE(124761))) - num(X_84186)) : (less(X_84186, Value((num(get(i_84188, NM(75), SITE(124763))) - 0.1)), 3) ? (num(X_84186) - num(get(i_84188, NM(75), SITE(124762)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84187);
}
// f3 111259
Value w14113(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84143 = c.fn->held_()[0]; const Value o_84176 = c.fn->held_()[1];  Value X_84210 = c[0]; 
Value p_84211 = ({ const Value t189042[] = {X_84210}; call(C5_84143, undefined, t189042, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t189043 = self; ({ const Value t189044[] = {p_84211, ({ const Value t189045[] = {p_84211}; call(o_84176, undefined, t189045, uint32_t(1)); })}; invoke(t189043, NM(2169), SITE(124772), t189044, uint32_t(2)); }); })) - 0.15)));
}
// function 111517
Value w14156(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84524 = c.fn->held_()[0];  Value x_84539 = c[0]; 
return Value(({ Value t189932 = ({ const Value t189928 = get(self, NM(3095), SITE(125781)); ({ const Value t189929[] = {add(get(i_84524, NM(1777), SITE(125782)), x_84539), get(i_84524, NM(108), SITE(125783))}; invoke(t189928, NM(53), SITE(125784), t189929, uint32_t(2)); }); }); (num(t189932) - num(({ const Value t189930 = get(self, NM(3095), SITE(125785)); ({ const Value t189931[] = {get(i_84524, NM(1777), SITE(125786)), get(i_84524, NM(108), SITE(125787))}; invoke(t189930, NM(53), SITE(125788), t189931, uint32_t(2)); }); }))); }));
}
// function 111993
Value w14213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84957 = c.fn->held_()[0]; const Value sg_84985 = c.fn->held_()[1]; const Value out10_84958 = c.fn->held_()[2]; const Value off3_84964 = c.fn->held_()[3];  Value m3_84988 = c[0]; Value b_84989 = c[1]; 
Value p_84990 = ({ const Value t190524 = self; ({ const Value t190525[] = {Value(({ Value t190526 = add(get(i_84957, NM(83), SITE(126429)), Value(25.0)); (num(t190526) - (num(sg_84985) * num(m3_84988))); })), out10_84958}; invoke(t190524, NM(173), SITE(126430), t190525, uint32_t(2)); }); }); Value o_84991 = ({ const Value t190527[] = {p_84990, ({ Value t190528 = f14210(p_84990, i_84957, off3_84964); add(t190528, Value((num(sg_84985) * num(b_84989)))); })}; call(G.bow2_3193, undefined, t190527, uint32_t(2)); });
return listed({({ Value t190529 = get(p_84990, NM(7), SITE(126431)); add(t190529, Value((num(get(p_84990, NM(128), SITE(126432))) * num(o_84991)))); }), Value(({ Value t190530 = get(p_84990, NM(200), SITE(126433)); (num(t190530) - num(get(out10_84958, NM(8), SITE(126434)))); })), ({ Value t190531 = get(p_84990, NM(108), SITE(126435)); add(t190531, Value((num(get(p_84990, NM(115), SITE(126436))) * num(o_84991)))); })});
}
// function 112056
Value w14223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85051 = c[0]; 
return ({ const Value t190593 = self; ({ const Value t190594[] = {k_85051, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190593, NM(3205), SITE(126483), t190594, uint32_t(5)); }); });
}
// line5 114126
Value w14334(const Call& c) { (void)c;     Value P14_85534 = c[0]; Value l_85535 = restArgs(c, 1); 
for (Walk t191812(l_85535); t191812.next();) { Value d_85536 = t191812.now();
(void)({ const Value t191813 = P14_85534; ({ const Value t191814[] = {d_85536, Value(0.5), TX(2505), Value(0.75)}; invoke(t191813, NM(1805), SITE(127541), t191814, uint32_t(4)); }); });
}
return undefined;
}
// lid 114942
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85687 = c[0]; 
(void)({ const Value t192570 = P14_85687; ({ const Value t192571[] = {({ const Value t192572[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3627, undefined, t192572, uint32_t(6)); }), TX(2562), Value(0.9)}; invoke(t192570, NM(181), SITE(127760), t192571, uint32_t(3)); }); });
(void)({ const Value t192573 = P14_85687; ({ const Value t192574[] = {({ const Value t192575[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3627, undefined, t192575, uint32_t(8)); }), TX(2562), Value(0.5)}; invoke(t192573, NM(181), SITE(127761), t192574, uint32_t(3)); }); });
return undefined;
}
// function 115399
Value w14427(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85760 = c.fn->held_()[0];   
for (Walk t193131(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193131.next();) { Value x_85761 = t193131.now();
(void)({ const Value t193132 = P14_85760; ({ const Value t193133[] = {({ const Value t193134[] = {Value((num(x_85761) - 12.0)), Value(138.0), add(x_85761, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3628, undefined, t193134, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193132, NM(181), SITE(127907), t193133, uint32_t(3)); }); });
}
return undefined;
}
// tape 116134
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85871 = c[0]; Value x_85872 = c[1]; Value y02_85873 = c[2]; Value y12_85874 = c[3]; 
{ Value y_85875 = y02_85873;
for (; ({ Value t193944 = y_85875; less(t193944, Value((num(y12_85874) - 14.0)), 0); }); (void)(y_85875 = add(y_85875, Value(24.0)))) {
(void)({ const Value t193945 = P14_85871; ({ const Value t193946[] = {({ const Value t193947[] = {Value((num(x_85872) - 2.0)), y_85875, add(x_85872, Value(2.0)), add(y_85875, Value(16.0))}; call(G.bx_3628, undefined, t193947, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193945, NM(96), SITE(128131), t193946, uint32_t(3)); }); });
} }
{ double q2_85876 = 6.0;
for (; ({ double t193949 = q2_85876; (t193949 < (num(x_85872) - 10.0)); }); (void)(q2_85876 = (q2_85876 + 24.0))) {
(void)({ const Value t193950 = P14_85871; ({ const Value t193951[] = {({ const Value t193952[] = {Value(q2_85876), Value((num(y12_85874) - 4.0)), Value((q2_85876 + 16.0)), y12_85874}; call(G.bx_3628, undefined, t193952, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193950, NM(96), SITE(128132), t193951, uint32_t(3)); }); });
} }
return undefined;
}
// LOG 116158
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85887 = c[0]; Value x_85888 = c[1]; Value y_85889 = c[2]; Value r_85890 = c[3]; Value i_85891 = c[4]; 
Value c2_85892 = ({ Value t193964 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193964, Jmod(num(i_85891), 3.0)); });
(void)({ const Value t193965 = P14_85887; ({ const Value t193966[] = {({ const Value t193967[] = {x_85888, y_85889, r_85890}; call(G.ov_3629, undefined, t193967, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193965, NM(181), SITE(128136), t193966, uint32_t(2)); }); });
(void)({ const Value t193968 = P14_85887; ({ const Value t193969[] = {({ const Value t193970[] = {x_85888, y_85889, Value((num(r_85890) * 0.86))}; call(G.ov_3629, undefined, t193970, uint32_t(3)); }), c2_85892}; invoke(t193968, NM(181), SITE(128137), t193969, uint32_t(2)); }); });
for (Walk t193971(listed({Value(0.64), Value(0.42), Value(0.22)})); t193971.next();) { Value q2_85893 = t193971.now();
(void)({ const Value t193972 = P14_85887; ({ const Value t193973[] = {({ const Value t193974[] = {add(x_85888, Value((num(r_85890) * 0.06))), Value((num(y_85889) - (num(r_85890) * 0.05))), Value((num(r_85890) * num(q2_85893)))}; call(G.ov_3629, undefined, t193974, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193972, NM(183), SITE(128138), t193973, uint32_t(4)); }); });
}
(void)({ const Value t193975 = P14_85887; ({ const Value t193976[] = {glue({TX(1643), ({ const Value t193977[] = {x_85888}; call(G.N4_3625, undefined, t193977, uint32_t(1)); }), TX(1), ({ const Value t193978[] = {y_85889}; call(G.N4_3625, undefined, t193978, uint32_t(1)); }), TX(2502), ({ const Value t193979[] = {add(x_85888, Value(({ double t193980 = (num(r_85890) * 0.7); (t193980 * std::cos((num(i_85891) * 2.1))); })))}; call(G.N4_3625, undefined, t193979, uint32_t(1)); }), TX(1), ({ const Value t193981[] = {add(y_85889, Value(({ double t193982 = (num(r_85890) * 0.7); (t193982 * std::sin((num(i_85891) * 2.1))); })))}; call(G.N4_3625, undefined, t193981, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193975, NM(183), SITE(128139), t193976, uint32_t(4)); }); });
(void)({ const Value t193983 = P14_85887; ({ const Value t193984[] = {({ const Value t193985[] = {x_85888, y_85889, r_85890}; call(G.ov_3629, undefined, t193985, uint32_t(3)); }), Value((num(y_85889) - num(r_85890))), add(y_85889, r_85890), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193983, NM(236), SITE(128140), t193984, uint32_t(4)); }); });
return undefined;
}
// nose 117275
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86107 = c[0]; 
(void)({ const Value t195052 = P14_86107; ({ const Value t195053[] = {({ const Value t195054[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t195054, uint32_t(5)); }), TX(1596)}; invoke(t195052, NM(96), SITE(128473), t195053, uint32_t(2)); }); });
(void)({ const Value t195055[] = {P14_86107, Value(60.0), Value(60.0)}; call(G.drawbar_3724, undefined, t195055, uint32_t(3)); });
return undefined;
}
// function 117396
Value w14587(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86123 = c.fn->held_()[0];   
return ({ const Value t195222 = P14_86123; ({ const Value t195223[] = {({ const Value t195224[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3627, undefined, t195224, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195222, NM(96), SITE(128528), t195223, uint32_t(3)); }); });
}
// nose 117935
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86238 = c[0]; 
Value v_86239 = ({ const Value t195982[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t195982, uint32_t(7)); });
(void)({ const Value t195983[] = {P14_86238, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3741, undefined, t195983, uint32_t(3)); });
if (!truthy(get(get(P14_86238, NM(112), SITE(128794)), NM(540), SITE(128795)))) {
{
(void)({ Value t195984 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195985 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4578(P14_86238, Value(0.0), Value(152.0), 0.95, t195984, t195985, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195986 = P14_86238; ({ const Value t195987[] = {v_86239, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195986, NM(236), SITE(128796), t195987, uint32_t(4)); }); });
(void)({ const Value t195988 = P14_86238; ({ const Value t195989[] = {v_86239, Value(2.6), TX(2510), Value(1.0)}; invoke(t195988, NM(183), SITE(128797), t195989, uint32_t(4)); }); });
(void)({ const Value t195990 = P14_86238; ({ const Value t195991[] = {v_86239, Value(0.8), TX(1423), Value(0.8)}; invoke(t195990, NM(183), SITE(128798), t195991, uint32_t(4)); }); });
(void)({ const Value t195992 = P14_86238; ({ const Value t195993[] = {TX(9102), Value(1.1), TX(1424), Value(0.95)}; invoke(t195992, NM(183), SITE(128799), t195993, uint32_t(4)); }); });
Value f3_86240 = ({ const Value t195994[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3627, undefined, t195994, uint32_t(6)); });
(void)({ const Value t195995 = P14_86238; ({ const Value t195996[] = {({ const Value t195997[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3627, undefined, t195997, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195995, NM(181), SITE(128800), t195996, uint32_t(3)); }); });
(void)({ const Value t195998 = P14_86238; ({ const Value t195999[] = {f3_86240, TX(1446)}; invoke(t195998, NM(181), SITE(128801), t195999, uint32_t(2)); }); });
(void)({ const Value t196000 = P14_86238; ({ const Value t196001[] = {f3_86240, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196000, NM(236), SITE(128802), t196001, uint32_t(4)); }); });
(void)({ const Value t196002 = P14_86238; ({ const Value t196003[] = {f3_86240, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t196002, NM(1804), SITE(128803), t196003, uint32_t(4)); }); });
(void)({ const Value t196004 = P14_86238; ({ const Value t196005[] = {f3_86240, Value(0.6), TX(2505), Value(0.7)}; invoke(t196004, NM(183), SITE(128804), t196005, uint32_t(4)); }); });
(void)({ const Value t196006 = P14_86238; ({ const Value t196007[] = {({ const Value t196008[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3630, undefined, t196008, uint32_t(5)); }), TX(2562)}; invoke(t196006, NM(181), SITE(128805), t196007, uint32_t(2)); }); });
(void)({ const Value t196009 = P14_86238; ({ const Value t196010[] = {TX(9103), Value(3.0), TX(2531), Value(1.0)}; invoke(t196009, NM(183), SITE(128806), t196010, uint32_t(4)); }); });
Value m3_86241 = TX(9104);
(void)({ const Value t196011 = P14_86238; ({ const Value t196012[] = {m3_86241, TX(1446)}; invoke(t196011, NM(181), SITE(128807), t196012, uint32_t(2)); }); });
(void)({ const Value t196013 = P14_86238; ({ const Value t196014[] = {m3_86241, Value(0.5), TX(2505), Value(0.7)}; invoke(t196013, NM(183), SITE(128808), t196014, uint32_t(4)); }); });
(void)({ const Value t196015 = P14_86238; ({ const Value t196016[] = {({ const Value t196017[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196017, uint32_t(3)); }), TX(1423)}; invoke(t196015, NM(181), SITE(128809), t196016, uint32_t(2)); }); });
(void)({ const Value t196018 = P14_86238; ({ const Value t196019[] = {TX(180), glue({TX(9105)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t196018, NM(257), SITE(128810), t196019, uint32_t(3)); }); });
(void)({ const Value t196020 = P14_86238; ({ const Value t196021[] = {({ const Value t196022[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196022, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t196020, NM(183), SITE(128811), t196021, uint32_t(4)); }); });
(void)({ const Value t196023 = P14_86238; ({ const Value t196024[] = {TX(1857), ({ const Value t196025[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3629, undefined, t196025, uint32_t(3)); })}; invoke(t196023, NM(257), SITE(128812), t196024, uint32_t(2)); }); });
(void)({ const Value t196026 = P14_86238; ({ const Value t196027[] = {({ const Value t196028[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3629, undefined, t196028, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t196026, NM(1805), SITE(128813), t196027, uint32_t(4)); }); });
(void)({ const Value t196029 = P14_86238; ({ const Value t196030[] = {TX(9106), Value(1.8), TX(1423), Value(1.0)}; invoke(t196029, NM(1805), SITE(128814), t196030, uint32_t(4)); }); });
(void)({ const Value t196031 = P14_86238; ({ const Value t196032[] = {({ const Value t196033[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t196033, uint32_t(5)); }), TX(2510)}; invoke(t196031, NM(96), SITE(128815), t196032, uint32_t(2)); }); });
return undefined;
}
// function 118718
Value w14679(const Call& c) { (void)c;   const Value P14_86386 = c.fn->held_()[0];   
return f4603(P14_86386, 138.0, 150.0, 80.0);
}
// rear 122502
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87355 = c[0]; 
(void)({ const Value t204405 = P14_87355; ({ const Value t204406[] = {({ const Value t204407[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3787, undefined, t204407, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t204405, NM(236), SITE(131629), t204406, uint32_t(4)); }); });
(void)({ const Value t204408 = P14_87355; ({ const Value t204409[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204408, NM(539), SITE(131630), t204409, uint32_t(3)); }); });
(void)({ const Value t204410 = P14_87355; ({ const Value t204411[] = {({ const Value t204412[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3787, undefined, t204412, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204410, NM(236), SITE(131631), t204411, uint32_t(4)); }); });
(void)({ const Value t204413 = P14_87355; ({ const Value t204414[] = {({ const Value t204415[] = {TX(10613)}; call(G.shut_3784, undefined, t204415, uint32_t(1)); }), TX(2531)}; invoke(t204413, NM(181), SITE(131632), t204414, uint32_t(2)); }); });
(void)({ const Value t204416 = P14_87355; ({ const Value t204417[] = {({ const Value t204418[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3786, undefined, t204418, uint32_t(4)); }), TX(1424)}; invoke(t204416, NM(181), SITE(131633), t204417, uint32_t(2)); }); });
Value b_87356 = ({ const Value t204419[] = {TX(10614)}; call(G.half2_3782, undefined, t204419, uint32_t(1)); });
(void)({ const Value t204420[] = {P14_87355, b_87356, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3789, undefined, t204420, uint32_t(6)); });
(void)({ const Value t204421 = P14_87355; ({ const Value t204422[] = {({ const Value t204423[] = {TX(10615)}; call(G.half2_3782, undefined, t204423, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204421, NM(236), SITE(131634), t204422, uint32_t(4)); }); });
(void)({ const Value t204424 = P14_87355; ({ const Value t204425[] = {({ const Value t204426[] = {TX(10616)}; call(G.arch2_3783, undefined, t204426, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204424, NM(183), SITE(131635), t204425, uint32_t(4)); }); });
(void)({ const Value t204427 = P14_87355; ({ const Value t204428[] = {({ const Value t204429[] = {TX(10617)}; call(G.arch2_3783, undefined, t204429, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t204427, NM(183), SITE(131636), t204428, uint32_t(4)); }); });
(void)({ const Value t204430[] = {P14_87355, ({ const Value t204431[] = {TX(10618)}; call(G.half2_3782, undefined, t204431, uint32_t(1)); }), ({ const Value t204432[] = {TX(10619)}; call(G.half2_3782, undefined, t204432, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t204430, uint32_t(5)); });
(void)({ const Value t204433 = P14_87355; ({ const Value t204434[] = {({ const Value t204435[] = {TX(10620)}; call(G.shut_3784, undefined, t204435, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204433, NM(96), SITE(131637), t204434, uint32_t(3)); }); });
(void)({ const Value t204436 = P14_87355; ({ const Value t204437[] = {({ const Value t204438[] = {TX(10621)}; call(G.shut_3784, undefined, t204438, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204436, NM(183), SITE(131638), t204437, uint32_t(4)); }); });
(void)({ const Value t204439 = P14_87355; ({ const Value t204440[] = {({ const Value t204441[] = {TX(10622)}; call(G.arch2_3783, undefined, t204441, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204439, NM(183), SITE(131639), t204440, uint32_t(4)); }); });
(void)({ const Value t204442 = P14_87355; ({ const Value t204443[] = {({ const Value t204444[] = {TX(10623)}; call(G.half2_3782, undefined, t204444, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204442, NM(236), SITE(131640), t204443, uint32_t(4)); }); });
(void)({ const Value t204445 = P14_87355; ({ const Value t204446[] = {({ const Value t204447[] = {TX(10624)}; call(G.run4_3785, undefined, t204447, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204445, NM(1805), SITE(131641), t204446, uint32_t(4)); }); });
(void)({ const Value t204448 = P14_87355; ({ const Value t204449[] = {({ const Value t204450[] = {TX(10625)}; call(G.half2_3782, undefined, t204450, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204448, NM(236), SITE(131642), t204449, uint32_t(4)); }); });
(void)({ const Value t204451 = P14_87355; ({ const Value t204452[] = {({ const Value t204453[] = {TX(10626)}; call(G.arch2_3783, undefined, t204453, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t204451, NM(183), SITE(131643), t204452, uint32_t(4)); }); });
(void)({ const Value t204454 = P14_87355; ({ const Value t204455[] = {({ const Value t204456[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3786, undefined, t204456, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204454, NM(236), SITE(131644), t204455, uint32_t(4)); }); });
(void)({ const Value t204457 = P14_87355; ({ const Value t204458[] = {({ const Value t204459[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3786, undefined, t204459, uint32_t(3)); }), TX(1424)}; invoke(t204457, NM(181), SITE(131645), t204458, uint32_t(2)); }); });
(void)({ const Value t204460 = P14_87355; ({ const Value t204461[] = {({ const Value t204462[] = {TX(10627)}; call(G.shut_3784, undefined, t204462, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204460, NM(96), SITE(131646), t204461, uint32_t(2)); }); });
(void)({ const Value t204463 = P14_87355; ({ const Value t204464[] = {({ const Value t204465[] = {TX(10628)}; call(G.shut_3784, undefined, t204465, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204463, NM(1806), SITE(131647), t204464, uint32_t(4)); }); });
(void)({ const Value t204466 = P14_87355; ({ const Value t204467[] = {TX(1857), ({ const Value t204468[] = {TX(10629)}; call(G.shut_3784, undefined, t204468, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204466, NM(257), SITE(131648), t204467, uint32_t(3)); }); });
(void)({ const Value t204469 = P14_87355; ({ const Value t204470[] = {TX(46), ({ const Value t204471[] = {TX(10630)}; call(G.shut_3784, undefined, t204471, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204469, NM(257), SITE(131649), t204470, uint32_t(3)); }); });
(void)({ const Value t204472 = P14_87355; ({ const Value t204473[] = {TX(160), ({ const Value t204474[] = {TX(10631)}; call(G.shut_3784, undefined, t204474, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204472, NM(257), SITE(131650), t204473, uint32_t(3)); }); });
(void)({ const Value t204475 = P14_87355; ({ const Value t204476[] = {({ const Value t204477[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204477, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204475, NM(96), SITE(131651), t204476, uint32_t(3)); }); });
(void)({ const Value t204478 = P14_87355; ({ const Value t204479[] = {({ const Value t204480[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3787, undefined, t204480, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204478, NM(96), SITE(131652), t204479, uint32_t(2)); }); });
(void)({ const Value t204481 = P14_87355; ({ const Value t204482[] = {({ const Value t204483[] = {TX(10632)}; call(G.shut_3784, undefined, t204483, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204481, NM(1806), SITE(131653), t204482, uint32_t(4)); }); });
(void)({ const Value t204484 = P14_87355; ({ const Value t204485[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204484, NM(573), SITE(131654), t204485, uint32_t(4)); }); });
(void)({ const Value t204486 = P14_87355; ({ const Value t204487[] = {({ const Value t204488[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3787, undefined, t204488, uint32_t(5)); }), TX(1424)}; invoke(t204486, NM(181), SITE(131655), t204487, uint32_t(2)); }); });
(void)({ const Value t204489 = P14_87355; ({ const Value t204490[] = {({ const Value t204491[] = {TX(10633)}; call(G.arch2_3783, undefined, t204491, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204489, NM(183), SITE(131656), t204490, uint32_t(4)); }); });
Value u_87357 = ({ const Value t204492[] = {TX(10634)}; call(G.half2_3782, undefined, t204492, uint32_t(1)); });
(void)({ const Value t204493 = P14_87355; ({ const Value t204494[] = {u_87357, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204493, NM(236), SITE(131657), t204494, uint32_t(4)); }); });
(void)({ const Value t204495 = P14_87355; ({ const Value t204496[] = {u_87357, Value(0.4), TX(1424), Value(0.7)}; invoke(t204495, NM(183), SITE(131658), t204496, uint32_t(4)); }); });
(void)({ const Value t204497 = P14_87355; ({ const Value t204498[] = {({ const Value t204499[] = {TX(10635)}; call(G.arch2_3783, undefined, t204499, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204497, NM(183), SITE(131659), t204498, uint32_t(4)); }); });
(void)({ const Value t204500 = P14_87355; ({ const Value t204501[] = {({ const Value t204502[] = {TX(10636)}; call(G.run4_3785, undefined, t204502, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204500, NM(1805), SITE(131660), t204501, uint32_t(4)); }); });
return undefined;
}
// bonnet 128799
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88939 = c[0]; 
Value d_88940 = ({ const Value t215437[] = {TX(12788)}; call(G.shut_3784, undefined, t215437, uint32_t(1)); });
(void)({ const Value t215438 = P14_88939; ({ const Value t215439[] = {d_88940}; invoke(t215438, NM(181), SITE(135820), t215439, uint32_t(1)); }); });
(void)({ const Value t215440 = P14_88939; ({ const Value t215441[] = {d_88940, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215440, NM(236), SITE(135821), t215441, uint32_t(4)); }); });
(void)({ const Value t215442 = P14_88939; ({ const Value t215443[] = {({ const Value t215444[] = {TX(12789)}; call(G.run4_3785, undefined, t215444, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215442, NM(183), SITE(135822), t215443, uint32_t(4)); }); });
(void)({ const Value t215445 = P14_88939; ({ const Value t215446[] = {({ const Value t215447[] = {TX(12790)}; call(G.run4_3785, undefined, t215447, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215445, NM(183), SITE(135823), t215446, uint32_t(4)); }); });
(void)({ const Value t215448 = P14_88939; ({ const Value t215449[] = {({ const Value t215450[] = {TX(12791)}; call(G.run4_3785, undefined, t215450, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t215448, NM(183), SITE(135824), t215449, uint32_t(4)); }); });
return undefined;
}
// draw 130794
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89636 = c[0]; Value L3_89637 = c[1]; Value X_89638 = c[2]; 

(void)({ const Value t219231[] = {P14_89636, glue({TX(1643), ({ const Value t219232[] = {Value((num(({ const Value t219233[] = {Value(2.0)}; call(X_89638, undefined, t219233, uint32_t(1)); })) * 0.78))}; call(G.N5_3952, undefined, t219232, uint32_t(1)); }), TX(13366), ({ const Value t219234[] = {Value((num(({ const Value t219235[] = {Value(9.0)}; call(X_89638, undefined, t219235, uint32_t(1)); })) * 0.66))}; call(G.N5_3952, undefined, t219234, uint32_t(1)); }), TX(1), ({ const Value t219236[] = {Value((num(L3_89637) * 0.3))}; call(G.N5_3952, undefined, t219236, uint32_t(1)); }), TX(197), ({ const Value t219237[] = {Value((num(({ const Value t219238[] = {Value((num(L3_89637) * 0.6))}; call(X_89638, undefined, t219238, uint32_t(1)); })) * 0.56))}; call(G.N5_3952, undefined, t219237, uint32_t(1)); }), TX(1), ({ const Value t219239[] = {Value((num(L3_89637) * 0.5))}; call(G.N5_3952, undefined, t219239, uint32_t(1)); }), TX(12129), ({ const Value t219240[] = {Value((num(L3_89637) - 26.0))}; call(G.N5_3952, undefined, t219240, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3958, undefined, t219231, uint32_t(4)); });
(void)({ const Value t219241[] = {P14_89636, Value((num(({ const Value t219242[] = {Value(8.0)}; call(X_89638, undefined, t219242, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89637, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219241, uint32_t(8)); });
(void)({ const Value t219243[] = {P14_89636, Value((num(({ const Value t219244[] = {Value(2.0)}; call(X_89638, undefined, t219244, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89637) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2082), {Value((-6.0))})}; call(G.swell_3953, undefined, t219243, uint32_t(8)); });
(void)({ const Value t219245 = P14_89636; ({ const Value t219246[] = {glue({TX(1643), ({ const Value t219247[] = {Value((num(({ const Value t219248[] = {Value(2.0)}; call(X_89638, undefined, t219248, uint32_t(1)); })) * 0.62))}; call(G.N5_3952, undefined, t219247, uint32_t(1)); }), TX(13366), ({ const Value t219249[] = {Value((num(({ const Value t219250[] = {Value(9.0)}; call(X_89638, undefined, t219250, uint32_t(1)); })) * 0.6))}; call(G.N5_3952, undefined, t219249, uint32_t(1)); }), TX(1), ({ const Value t219251[] = {Value((num(L3_89637) * 0.3))}; call(G.N5_3952, undefined, t219251, uint32_t(1)); }), TX(12755), ({ const Value t219252[] = {Value((num(L3_89637) * 0.5))}; call(G.N5_3952, undefined, t219252, uint32_t(1)); }), TX(13367), ({ const Value t219253[] = {Value((num(L3_89637) - 24.0))}; call(G.N5_3952, undefined, t219253, uint32_t(1)); }), TX(13368), ({ const Value t219254[] = {Value((num(L3_89637) - 14.0))}; call(G.N5_3952, undefined, t219254, uint32_t(1)); }), TX(2557), ({ const Value t219255[] = {Value((num(L3_89637) - 12.0))}; call(G.N5_3952, undefined, t219255, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219245, NM(1805), SITE(137042), t219246, uint32_t(4)); }); });
(void)({ const Value t219256[] = {P14_89636, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89637) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2097), {Value(10.0)})}; call(G.swell_3953, undefined, t219256, uint32_t(8)); });
(void)({ const Value t219257[] = {P14_89636, f15232(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89638, L3_89637), made(SHAPE(2107), {Value(2.0), Value(0.25)})}; call(G.hole3_3960, undefined, t219257, uint32_t(3)); });
{ double k_89651 = 1.0;
for (; (k_89651 < 5.0); (k_89651 = (k_89651 + 1.0))) {
{
double e_89652 = (k_89651 * 4.9); Value a2_89653 = glue({TX(12678), ({ const Value t219259[] = {Value(((num(L3_89637) - 47.0) - e_89652))}; call(G.N5_3952, undefined, t219259, uint32_t(1)); }), TX(13369), ({ const Value t219260[] = {Value(((num(L3_89637) - 50.0) - e_89652))}; call(G.N5_3952, undefined, t219260, uint32_t(1)); }), TX(197), ({ const Value t219261[] = {Value((34.0 + (k_89651 * 1.4)))}; call(G.N5_3952, undefined, t219261, uint32_t(1)); }), TX(1), ({ const Value t219262[] = {Value(((num(L3_89637) - 61.0) - (e_89652 * 0.9)))}; call(G.N5_3952, undefined, t219262, uint32_t(1)); })});
(void)({ const Value t219263 = P14_89636; ({ const Value t219264[] = {a2_89653, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219263, NM(1805), SITE(137043), t219264, uint32_t(4)); }); });
(void)({ const Value t219265 = P14_89636; ({ const Value t219266[] = {a2_89653, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219265, NM(1805), SITE(137044), t219266, uint32_t(4)); }); });
}
} }
(void)({ const Value t219267[] = {P14_89636, f15232(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89638, L3_89637), made(SHAPE(2108), {Value(1.2)})}; call(G.hole3_3960, undefined, t219267, uint32_t(3)); });
(void)({ Value t219268 = f15230(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89638, L3_89637); f15234(t219268, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89636); });
(void)({ Value t219269 = f15230(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89638, L3_89637); f15234(t219269, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89636); });
(void)({ Value t219272 = glue({TX(1643), ({ const Value t219270[] = {Value((58.0 + 4.0))}; call(G.N5_3952, undefined, t219270, uint32_t(1)); }), TX(1), ({ const Value t219271[] = {Value((num(L3_89637) - 33.0))}; call(G.N5_3952, undefined, t219271, uint32_t(1)); }), TX(13370)}); f15234(t219272, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89636); });
(void)({ Value t219273 = f15230(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89638, L3_89637); f15234(t219273, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89636); });
(void)({ Value t219274 = f15230(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89638, L3_89637); f15234(t219274, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89636); });
(void)({ Value t219275 = f15230(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89638, L3_89637); f15234(t219275, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89636); });
(void)({ Value t219276 = f15230(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89638, L3_89637); f15234(t219276, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89636); });
return undefined;
}
// hump 131120
Value w15292(const Call& c) { (void)c;     Value s2_89889 = c[0]; const Value t219713 = c[1]; needObject(t219713); Value top2_89890 = get(t219713, NM(13), SITE(137202)); Value tail3_89891 = c[2]; 
Value Z6_89892 = ({ const Value t219714 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219715[] = {Value(function(w15293, "", 1, {tail3_89891}, 2))}; invoke(t219714, NM(16), SITE(137203), t219715, uint32_t(1)); }); }); Value H6_89893 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89894 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219716 = s2_89889; ({ const Value t219717[] = {({ const Value t219718 = Z6_89892; ({ const Value t219719[] = {Value(function(w15294, "", 2, {W8_89894, top2_89890, H6_89893}, 2))}; invoke(t219718, NM(16), SITE(137204), t219719, uint32_t(1)); }); }), TX(13376)}; invoke(t219716, NM(3248), SITE(137205), t219717, uint32_t(2)); }); });
for (Walk t219720(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219720.next();) { Value x_89898 = t219720.now();
(void)({ const Value t219721 = s2_89889; ({ const Value t219722[] = {Value((num(x_89898) - 5.0)), add(x_89898, Value(5.0)), add(({ const Value t219723[] = {element(Z6_89892, 3.0)}; call(top2_89890, undefined, t219723, uint32_t(1)); }), Value(9.0)), add(({ const Value t219724[] = {element(Z6_89892, 3.0)}; call(top2_89890, undefined, t219724, uint32_t(1)); }), Value(11.2)), add(element(Z6_89892, 2.0), Value(2.0)), Value((num(element(Z6_89892, 3.0)) - 1.0)), TX(1424)}; invoke(t219721, NM(82), SITE(137206), t219722, uint32_t(7)); }); });
}
return undefined;
}
// function 131265
Value w15315(const Call& c) { (void)c;   const Value q2_90004 = c.fn->held_()[0];  Value i_90005 = c[0]; 
return ({ const Value t219856[] = {({ const Value t219857 = element(q2_90004, 1.0); ({ const Value t219858[] = {i_90005, add(i_90005, Value(2.0))}; invoke(t219857, NM(211), SITE(137248), t219858, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137247)), undefined, t219856, uint32_t(2)); });
}
// function 132058
Value w15405(const Call& c) { (void)c;   const Value k_90308 = c.fn->held_()[0];  Value v_90309 = c[0]; 
return Value(Jmin(255.0, (num(v_90309) * num(k_90308))));
}
// constructor 132999
Value w15477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90860 = c[0]; 
(void)({ const Value t221990 = gl_90860; set(self, NM(312), t221990, SITE(139179)); t221990; });
(void)({ const bool t221991 = false; set(self, NM(101), Value(t221991), SITE(139180)); t221991; });
(void)({ const Value t221992 = made(SHAPE(2141), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3291), t221992, SITE(139181)); t221992; });
return self;
}
// function 134282
Value w15592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91523 = c.fn->held_()[0]; const Value s2_91492 = c.fn->held_()[1]; const Value time_91497 = c.fn->held_()[2];   
return ({ const Value t224268 = get(self, NM(3303), SITE(141232)); ({ const Value t224269[] = {self, K_91523, s2_91492, time_91497}; invoke(t224268, NM(307), SITE(141233), t224269, uint32_t(4)); }); });
}
// gleam 134671
Value w15632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91774 = c[0]; Value y_91775 = c[1]; Value c2_91776 = c[2]; Value a2_91777 = c[3]; 
Value e_91778 = get(self, NM(805), SITE(141646)); double E2_91779 = ({ Value t224699 = element(e_91778, 1.0); (num(t224699) - num(element(y_91775, 1.0))); }); double H6_91780 = ({ Value t224700 = element(p_91774, 1.0); (num(t224700) - num(element(y_91775, 1.0))); });
if (((E2_91779 < 0.2) || (H6_91780 < 0.2))) {
return undefined;
}
double u_91781 = (E2_91779 / (E2_91779 + H6_91780)); double x_91782 = (({ Value t224701 = element(p_91774, 0.0); (num(t224701) - num(element(e_91778, 0.0))); }) * u_91781); double z_91783 = (({ Value t224702 = element(p_91774, 2.0); (num(t224702) - num(element(e_91778, 2.0))); }) * u_91781); double d_91784 = Jhypot(x_91782, z_91783);
if (((d_91784 < 1.0) || (d_91784 > 60.0))) {
return undefined;
}
double r_91785 = (0.55 + (d_91784 * 0.02)); double k_91786 = (1.0 / ({ const double t224703 = d_91784; truthy(t224703) ? t224703 : 1.0; })); double S37_91787 = (0.5 + (d_91784 * 0.075)); Value q2_91788 = listed({add(element(e_91778, 0.0), Value(x_91782)), add(element(y_91775, 1.0), Value(0.02)), add(element(e_91778, 2.0), Value(z_91783))});
for (Walk t224704(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224704.next();) { const Value t224705 = listOf(t224704.now()); Value t_91789 = element(t224705, 0.0); Value g_91790 = element(t224705, 1.0);
(void)({ const Value t224706 = self; ({ const Value t224707[] = {listed({({ Value t224708 = element(q2_91788, 0.0); add(t224708, Value((((x_91782 * k_91786) * num(t_91789)) * S37_91787))); }), element(q2_91788, 1.0), ({ Value t224709 = element(q2_91788, 2.0); add(t224709, Value((((z_91783 * k_91786) * num(t_91789)) * S37_91787))); })}), Value((r_91785 * 1.25)), c2_91776, Value(({ double t224711 = ((num(a2_91777) * 0.2) * num(g_91790)); (t224711 * (1.0 - num(({ const Value t224710[] = {Value(d_91784), Value(28.0), Value(60.0)}; call(G.ease_225, undefined, t224710, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224706, NM(826), SITE(141647), t224707, uint32_t(5)); }); });
}
return undefined;
}
// door 135325
Value w15716(const Call& c) { (void)c;     Value D9_92239 = c[0]; 
(void)({ const Value t225790 = D9_92239; ({ const Value t225791[] = {TX(13492), Value(0.5), TX(1424), Value(0.7)}; invoke(t225790, NM(183), SITE(142321), t225791, uint32_t(4)); }); });
(void)({ const Value t225792 = D9_92239; ({ const Value t225793[] = {TX(13493), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225792, NM(181), SITE(142322), t225793, uint32_t(2)); }); });
(void)({ const Value t225794 = D9_92239; ({ const Value t225795[] = {TX(13493), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225794, NM(236), SITE(142323), t225795, uint32_t(2)); }); });
(void)({ const Value t225796 = D9_92239; ({ const Value t225797[] = {TX(13493), Value(0.4), TX(1424), Value(0.7)}; invoke(t225796, NM(47), SITE(142324), t225797, uint32_t(4)); }); });
(void)({ const Value t225798 = D9_92239; ({ const Value t225799[] = {({ const Value t225800 = D9_92239; ({ const Value t225801[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225800, NM(82), SITE(142325), t225801, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225798, NM(181), SITE(142326), t225799, uint32_t(2)); }); });
(void)({ const Value t225802 = D9_92239; ({ const Value t225803[] = {({ const Value t225804 = D9_92239; ({ const Value t225805[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225804, NM(82), SITE(142327), t225805, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225802, NM(181), SITE(142328), t225803, uint32_t(4)); }); });
(void)({ const Value t225806 = D9_92239; ({ const Value t225807[] = {TX(13494), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225806, NM(181), SITE(142329), t225807, uint32_t(4)); }); });
(void)({ const Value t225808 = D9_92239; ({ const Value t225809[] = {TX(13495), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225808, NM(183), SITE(142330), t225809, uint32_t(5)); }); });
(void)({ const Value t225810 = D9_92239; ({ const Value t225811[] = {({ const Value t225812 = D9_92239; ({ const Value t225813[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225812, NM(15), SITE(142331), t225813, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225810, NM(181), SITE(142332), t225811, uint32_t(2)); }); });
(void)({ const Value t225814 = D9_92239; ({ const Value t225815[] = {({ const Value t225816 = D9_92239; ({ const Value t225817[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225816, NM(15), SITE(142333), t225817, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225814, NM(47), SITE(142334), t225815, uint32_t(4)); }); });
(void)({ const Value t225818 = D9_92239; ({ const Value t225819[] = {TX(13496), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225818, NM(181), SITE(142335), t225819, uint32_t(2)); }); });
(void)({ const Value t225820 = D9_92239; ({ const Value t225821[] = {TX(13496), Value(0.35), TX(1424), Value(0.7)}; invoke(t225820, NM(47), SITE(142336), t225821, uint32_t(4)); }); });
return undefined;
}
// door 135394
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92258 = c[0]; 
(void)({ const Value t225893 = D9_92258; ({ const Value t225894[] = {TX(13502), Value(0.5), TX(1424), Value(0.7)}; invoke(t225893, NM(183), SITE(142370), t225894, uint32_t(4)); }); });
Value I2_92259 = TX(13503);
(void)({ const Value t225895 = D9_92258; ({ const Value t225896[] = {I2_92259, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225895, NM(181), SITE(142371), t225896, uint32_t(2)); }); });
(void)({ const Value t225897 = D9_92258; ({ const Value t225898[] = {I2_92259, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225897, NM(236), SITE(142372), t225898, uint32_t(2)); }); });
(void)({ const Value t225899 = D9_92258; ({ const Value t225900[] = {I2_92259, Value(0.4), TX(1424), Value(0.7)}; invoke(t225899, NM(47), SITE(142373), t225900, uint32_t(4)); }); });
(void)({ const Value t225901[] = {D9_92258, Value(5.0), Value(10.0)}; call(G.opener_4135, undefined, t225901, uint32_t(3)); });
(void)({ const Value t225902 = D9_92258; ({ const Value t225903[] = {TX(13504), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225902, NM(181), SITE(142374), t225903, uint32_t(4)); }); });
(void)({ const Value t225904 = D9_92258; ({ const Value t225905[] = {TX(13505), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225904, NM(183), SITE(142375), t225905, uint32_t(5)); }); });
(void)({ const Value t225906 = D9_92258; ({ const Value t225907[] = {({ const Value t225908 = D9_92258; ({ const Value t225909[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225908, NM(82), SITE(142376), t225909, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225906, NM(181), SITE(142377), t225907, uint32_t(4)); }); });
(void)({ const Value t225910[] = {D9_92258, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4134, undefined, t225910, uint32_t(4)); });
return undefined;
}
// upright2 136619
Value w15795(const Call& c) { (void)c;     Value box10_92487 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227382 = get(box10_92487, NM(182), SITE(143090)); less(t227382, get(box10_92487, NM(4), SITE(143091)), 1); }) : ({ Value t227383 = global(NM(10), SITE(143092)); less(t227383, global(NM(9), SITE(143093)), 1); })));
}
// lights 136690
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92532 = c[0]; Value L3_92533 = c[1]; Value a2_92534 = restArgs(c, 2); 
(void)({ const Value t227440 = a2_92534; set(self, NM(576), t227440, SITE(143133)); t227440; });
return undefined;
}
// unlike 136722
Value w15817(const Call& c) { (void)c;     Value a2_92553 = c[0]; Value b_92554 = c[1]; 
if (({ Value t227459 = get(a2_92553, NM(431), SITE(143150)); !equal(t227459, get(b_92554, NM(431), SITE(143151))); })) {
return Value(true);
}
if (truthy(get(a2_92553, NM(431), SITE(143152)))) {
return Value(false);
}
double most_92555 = 0.0;
for (Walk t227460(listed({TX(1268), TX(13712), TX(1763), TX(2787)})); t227460.next();) { Value k_92556 = t227460.now();
(void)(most_92555 = ({ double t227466 = most_92555; Jmax(t227466, ({ double t227465 = ({ double t227463 = std::fabs(({ Value t227461 = element(element(a2_92553, k_92556), 0.0); (num(t227461) - num(element(element(b_92554, k_92556), 0.0))); })); (t227463 + std::fabs(({ Value t227462 = element(element(a2_92553, k_92556), 1.0); (num(t227462) - num(element(element(b_92554, k_92556), 1.0))); }))); }); (t227465 + std::fabs(({ Value t227464 = element(element(a2_92553, k_92556), 2.0); (num(t227464) - num(element(element(b_92554, k_92556), 2.0))); }))); })); }));
}
return Value((most_92555 > 24.0));
}
// sip 137762
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_93007 = c[0]; Value u_93008 = c[1]; 
double s2_93009 = ({ Value t228545 = ({ const Value t228543[] = {Value(((Jmod(num(u_93008), 6.0) - 2.0) * 2.0))}; call(G.ease9_4208, undefined, t228543, uint32_t(1)); }); (num(t228545) * (1.0 - num(({ const Value t228544[] = {Value(((Jmod(num(u_93008), 6.0) - 3.6) * 2.0))}; call(G.ease9_4208, undefined, t228544, uint32_t(1)); })))); });
(void)({ const Value t228546[] = {o_93007, Value(G.STAND2_4228), Value((2.0 - (4.0 * s2_93009))), Value((4.0 - (16.0 * s2_93009))), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228546, uint32_t(6)); });
(void)({ const Value t228548 = ({ const Value t228547[] = {Value(0.24), Value(0.13), Value(s2_93009)}; call(G.mix13_4207, undefined, t228547, uint32_t(3)); }); put(o_93007, Value(11.0), t228548); t228548; });
(void)({ const Value t228550 = ({ const Value t228549[] = {Value((-0.3)), Value(0.06), Value(s2_93009)}; call(G.mix13_4207, undefined, t228549, uint32_t(3)); }); put(o_93007, Value(12.0), t228550); t228550; });
return undefined;
}
// sail 139369
Value w16016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93611 = c[0]; Value v_93612 = c[1]; 
Value c2_93613 = get(self, NM(1773), SITE(145767));
if (!truthy(c2_93613)) {
return undefined;
}
Value k_93614 = get(v_93612, NM(135), SITE(145768)); Value y_93615 = get(v_93612, NM(8), SITE(145769)); Value g_93616 = get(self, NM(3158), SITE(145770));
(void)({ const Value t230742 = get(G.C_30, NM(36), SITE(145771)); set(x_93611, NM(158), t230742, SITE(145772)); t230742; });
(void)({ const double t230743 = 1.2; set(x_93611, NM(162), Value(t230743), SITE(145773)); t230743; });
(void)({ const Value t230744 = TX(13742); set(x_93611, NM(25), t230744, SITE(145774)); t230744; });
if (truthy(get(c2_93613, NM(2089), SITE(145775)))) {
{
double r4_93628 = (0.9 * num(k_93614));
(void)({ const Value t230745 = x_93611; invoke(t230745, NM(31), SITE(145776), nullptr, uint32_t(0)); });
(void)({ const Value t230746 = x_93611; ({ const Value t230747[] = {({ const Value t230748 = v_93612; ({ const Value t230749[] = {get(c2_93613, NM(7), SITE(145777))}; invoke(t230748, NM(83), SITE(145778), t230749, uint32_t(1)); }); }), Value((num(y_93615) - (num(get(c2_93613, NM(8), SITE(145779))) * num(k_93614))))}; invoke(t230746, NM(180), SITE(145780), t230747, uint32_t(2)); }); });
(void)({ const Value t230750 = x_93611; ({ const Value t230751[] = {get(c2_93613, NM(95), SITE(145781))}; invoke(t230750, NM(556), SITE(145782), t230751, uint32_t(1)); }); });
(void)({ const Value t230752 = x_93611; invoke(t230752, NM(159), SITE(145783), nullptr, uint32_t(0)); });
{ double i_93629 = 0.0;
for (; (i_93629 <= 12.0); (i_93629 = (i_93629 + 1.0))) {
{
double a2_93630 = ((M_PI * i_93629) / 12.0); double f4_93631 = (1.0 + (0.14 * std::sin(({ double t230754 = (i_93629 * 2.4); (t230754 + (num(get(c2_93613, NM(122), SITE(145784))) * 6.0)); }))));
(void)({ const Value t230755 = x_93611; ({ const Value t230756[] = {Value((((-std::cos(a2_93630)) * r4_93628) * f4_93631)), Value((((((-std::sin(a2_93630)) * r4_93628) * 0.5) * f4_93631) + (truthy(Jmod(i_93629, 2.0)) ? (0.06 * num(k_93614)) : 0.0)))}; invoke(t230755, NM(165), SITE(145785), t230756, uint32_t(2)); }); });
}
} }
(void)({ const Value t230757 = x_93611; invoke(t230757, NM(164), SITE(145786), nullptr, uint32_t(0)); });
(void)({ const Value t230758 = x_93611; invoke(t230758, NM(161), SITE(145787), nullptr, uint32_t(0)); });
(void)({ const Value t230759 = x_93611; invoke(t230759, NM(163), SITE(145788), nullptr, uint32_t(0)); });
(void)({ const Value t230760 = x_93611; invoke(t230760, NM(159), SITE(145789), nullptr, uint32_t(0)); });
{ double i_93632 = (-1.0);
for (; (i_93632 < 2.0); (i_93632 = (i_93632 + 1.0))) {
{
(void)({ const Value t230762 = x_93611; ({ const Value t230763[] = {Value(((i_93632 * r4_93628) * 0.7)), Value(0.0)}; invoke(t230762, NM(166), SITE(145790), t230763, uint32_t(2)); }); });
(void)({ const Value t230764 = x_93611; ({ const Value t230765[] = {Value(({ double t230767 = ((i_93632 * r4_93628) * 0.3); (t230767 + ((std::sin(({ double t230766 = (num(get(c2_93613, NM(122), SITE(145791))) * 5.0); (t230766 + i_93632); })) * 0.2) * num(k_93614))); })), Value((r4_93628 * 0.7)), Value(({ double t230768 = (0.1 * num(k_93614)); (t230768 * i_93632); })), Value((r4_93628 * 1.3))}; invoke(t230764, NM(212), SITE(145792), t230765, uint32_t(4)); }); });
}
} }
(void)({ const double t230769 = 0.6; set(x_93611, NM(45), Value(t230769), SITE(145793)); t230769; });
(void)({ const Value t230770 = x_93611; invoke(t230770, NM(163), SITE(145794), nullptr, uint32_t(0)); });
(void)({ const Value t230771 = x_93611; invoke(t230771, NM(38), SITE(145795), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230772 = self; ({ const Value t230773[] = {get(get(g_93616, NM(1773), SITE(145796)), NM(7), SITE(145797)), get(get(g_93616, NM(1773), SITE(145798)), NM(8), SITE(145799))}; invoke(t230772, NM(929), SITE(145800), t230773, uint32_t(2)); }); });
Value ax2_93617 = ({ const Value t230774 = v_93612; ({ const Value t230775[] = {({ Value t230776 = get(self, NM(222), SITE(145801)); add(t230776, get(self, NM(1819), SITE(145802))); })}; invoke(t230774, NM(83), SITE(145803), t230775, uint32_t(1)); }); }); double ay2_93618 = (num(y_93615) - (num(get(self, NM(3405), SITE(145804))) * num(k_93614))); double cx_93619 = (num(ax2_93617) - (num(get(c2_93613, NM(217), SITE(145805))) * num(k_93614))); Value f3_93620 = get(c2_93613, NM(524), SITE(145806)); double r_93621 = (Jmax(0.14, (num(get(c2_93613, NM(126), SITE(145807))) * num(f3_93620))) * num(k_93614)); double cy_93622 = ({ double t230777 = (num(y_93615) - (r_93621 * 0.3)); Jmin(t230777, (num(y_93615) - (num(get(c2_93613, NM(182), SITE(145808))) * num(k_93614)))); }); double tilt2_93623 = (num(get(c2_93613, NM(95), SITE(145809))) * 0.8); double deep4_93624 = (r_93621 * (0.55 + (0.25 * num(f3_93620)))); double flap_93625 = (((std::sin((num(get(self, NM(123), SITE(145810))) * 31.0)) * 0.03) * num(k_93614)) * num(f3_93620));
if ((less(f3_93620, Value(0.12), 0) && less(get(c2_93613, NM(122), SITE(145811)), Value(0.6), 1))) {
{
(void)({ const Value t230778 = x_93611; invoke(t230778, NM(159), SITE(145812), nullptr, uint32_t(0)); });
(void)({ const Value t230779 = x_93611; ({ const Value t230780[] = {ax2_93617, Value(ay2_93618)}; invoke(t230779, NM(166), SITE(145813), t230780, uint32_t(2)); }); });
(void)({ const Value t230781 = x_93611; ({ const Value t230782[] = {Value((num(ax2_93617) - (0.8 * num(k_93614)))), Value((num(y_93615) - 1.0)), Value((num(add(ax2_93617, Value(cx_93619))) / 2.0)), Value((num(y_93615) - 1.0))}; invoke(t230781, NM(212), SITE(145814), t230782, uint32_t(4)); }); });
(void)({ const Value t230783 = x_93611; ({ const Value t230784[] = {Value((cx_93619 + (0.5 * num(k_93614)))), Value((num(y_93615) - (0.05 * num(k_93614))))}; invoke(t230783, NM(165), SITE(145815), t230784, uint32_t(2)); }); });
(void)({ const Value t230785 = x_93611; invoke(t230785, NM(163), SITE(145816), nullptr, uint32_t(0)); });
(void)({ const Value t230786 = x_93611; invoke(t230786, NM(159), SITE(145817), nullptr, uint32_t(0)); });
(void)({ const Value t230787 = x_93611; ({ const Value t230788[] = {Value((cx_93619 - (0.9 * num(k_93614)))), Value((num(y_93615) - 1.0))}; invoke(t230787, NM(166), SITE(145818), t230788, uint32_t(2)); }); });
{ double i_93633 = 0.0;
for (; (i_93633 < 9.0); (i_93633 = (i_93633 + 1.0))) {
(void)({ const Value t230790 = x_93611; ({ const Value t230791[] = {Value((cx_93619 + (((-0.85) + (i_93633 * 0.18)) * num(k_93614)))), Value((num(y_93615) - ((0.1 + (0.13 * std::fabs(std::sin((i_93633 * 1.9))))) * num(k_93614)))), Value((cx_93619 + (((-0.75) + (i_93633 * 0.18)) * num(k_93614)))), Value((num(y_93615) - (0.03 * num(k_93614))))}; invoke(t230790, NM(212), SITE(145819), t230791, uint32_t(4)); }); });
} }
(void)({ const Value t230792 = x_93611; invoke(t230792, NM(164), SITE(145820), nullptr, uint32_t(0)); });
(void)({ const Value t230793 = x_93611; invoke(t230793, NM(161), SITE(145821), nullptr, uint32_t(0)); });
(void)({ const Value t230794 = x_93611; invoke(t230794, NM(163), SITE(145822), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230795 = x_93611; invoke(t230795, NM(31), SITE(145823), nullptr, uint32_t(0)); });
(void)({ const Value t230796 = x_93611; ({ const Value t230797[] = {Value(cx_93619), Value(cy_93622)}; invoke(t230796, NM(180), SITE(145824), t230797, uint32_t(2)); }); });
(void)({ const Value t230798 = x_93611; ({ const Value t230799[] = {Value((-tilt2_93623))}; invoke(t230798, NM(556), SITE(145825), t230799, uint32_t(1)); }); });
(void)({ const Value t230800 = x_93611; invoke(t230800, NM(159), SITE(145826), nullptr, uint32_t(0)); });
(void)({ const Value t230801 = x_93611; ({ const Value t230802[] = {Value(0.0), Value((-r_93621))}; invoke(t230801, NM(166), SITE(145827), t230802, uint32_t(2)); }); });
(void)({ const Value t230803 = x_93611; ({ const Value t230804[] = {Value(((-deep4_93624) * 1.25)), Value((((-r_93621) * 1.02) + flap_93625)), Value(((-deep4_93624) * 1.25)), Value(((r_93621 * 1.02) + flap_93625)), Value(0.0), Value(r_93621)}; invoke(t230803, NM(213), SITE(145828), t230804, uint32_t(6)); }); });
(void)({ const Value t230805 = x_93611; ({ const Value t230806[] = {Value((deep4_93624 * 0.1)), Value(0.0), Value(0.0), Value((-r_93621))}; invoke(t230805, NM(212), SITE(145829), t230806, uint32_t(4)); }); });
(void)({ const Value t230807 = x_93611; invoke(t230807, NM(161), SITE(145830), nullptr, uint32_t(0)); });
(void)({ const Value t230808 = x_93611; invoke(t230808, NM(163), SITE(145831), nullptr, uint32_t(0)); });
(void)({ const double t230809 = 0.8; set(x_93611, NM(162), Value(t230809), SITE(145832)); t230809; });
(void)({ const double t230810 = 0.75; set(x_93611, NM(45), Value(t230810), SITE(145833)); t230810; });
(void)({ const Value t230811 = x_93611; invoke(t230811, NM(159), SITE(145834), nullptr, uint32_t(0)); });
{ double i_93634 = 0.0;
for (; (i_93634 < 3.0); (i_93634 = (i_93634 + 1.0))) {
{
Value q2_93635 = ({ Value t230813 = G.CANOPY_4276; element(t230813, i_93634); });
(void)({ const Value t230814 = x_93611; ({ const Value t230815[] = {Value(0.0), Value((r_93621 * num(q2_93635)))}; invoke(t230814, NM(166), SITE(145835), t230815, uint32_t(2)); }); });
(void)({ const Value t230816 = x_93611; ({ const Value t230817[] = {Value(((-deep4_93624) * 0.55)), Value(((r_93621 * num(q2_93635)) * 1.08)), Value((((-deep4_93624) * 0.92) * std::sqrt((1.0 - ((num(q2_93635) * num(q2_93635)) * 0.8))))), Value(((r_93621 * num(q2_93635)) * 0.75))}; invoke(t230816, NM(212), SITE(145836), t230817, uint32_t(4)); }); });
}
} }
(void)({ const Value t230818 = x_93611; invoke(t230818, NM(163), SITE(145837), nullptr, uint32_t(0)); });
(void)({ const Value t230819 = x_93611; invoke(t230819, NM(38), SITE(145838), nullptr, uint32_t(0)); });
(void)({ const double t230820 = 0.8; set(x_93611, NM(162), Value(t230820), SITE(145839)); t230820; });
(void)({ const Value t230821 = x_93611; invoke(t230821, NM(159), SITE(145840), nullptr, uint32_t(0)); });
Value jx_93626 = ({ const Value t230822[] = {Value(cx_93619), ax2_93617, Value(0.62)}; call(G.mix13_4207, undefined, t230822, uint32_t(3)); }); Value jy_93627 = ({ const Value t230823[] = {Value(cy_93622), Value(ay2_93618), Value(0.62)}; call(G.mix13_4207, undefined, t230823, uint32_t(3)); });
{ double i_93636 = 0.0;
for (; (i_93636 < 5.0); (i_93636 = (i_93636 + 1.0))) {
{
(void)({ const Value t230825 = x_93611; ({ const Value t230826[] = {Value((cx_93619 + ((std::sin(tilt2_93623) * r_93621) * num(({ Value t230827 = G.LINES3_4277; element(t230827, i_93636); }))))), Value((cy_93622 + ((r_93621 * num(({ Value t230828 = G.LINES3_4277; element(t230828, i_93636); }))) * std::cos(tilt2_93623))))}; invoke(t230825, NM(166), SITE(145841), t230826, uint32_t(2)); }); });
(void)({ const Value t230829 = x_93611; ({ const Value t230830[] = {jx_93626, jy_93627}; invoke(t230829, NM(165), SITE(145842), t230830, uint32_t(2)); }); });
}
} }
(void)({ const Value t230831 = x_93611; ({ const Value t230832[] = {jx_93626, jy_93627}; invoke(t230831, NM(166), SITE(145843), t230832, uint32_t(2)); }); });
(void)({ const Value t230833 = x_93611; ({ const Value t230834[] = {ax2_93617, Value(ay2_93618)}; invoke(t230833, NM(165), SITE(145844), t230834, uint32_t(2)); }); });
(void)({ const Value t230835 = x_93611; invoke(t230835, NM(163), SITE(145845), nullptr, uint32_t(0)); });
return undefined;
}
// car 139446
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93637 = c[0]; Value v_93638 = c[1]; Value look7_93639 = c[2]; 
if (!truthy(get(self, NM(3158), SITE(145846)))) {
return undefined;
}
Value g_93640 = get(self, NM(3158), SITE(145847)); Value k_93641 = get(v_93638, NM(135), SITE(145848)); Value p_93642 = get(self, NM(2408), SITE(145849)); Value c2_93643 = get(self, NM(1982), SITE(145850)); bool on13_93644 = less(get(self, NM(422), SITE(145851)), Value(0.0), 1); Value ox_93645 = ({ const Value t230836 = v_93638; ({ const Value t230837[] = {get(self, NM(222), SITE(145852))}; invoke(t230836, NM(83), SITE(145853), t230837, uint32_t(1)); }); }); Value y_93646 = get(v_93638, NM(8), SITE(145854)); Value t_93647 = get(self, NM(939), SITE(145855)); Value o_93648 = get(self, NM(2306), SITE(145856));
(void)({ const Value t230838 = x_93637; invoke(t230838, NM(31), SITE(145857), nullptr, uint32_t(0)); });
if (on13_93644) {
{
if (less(get(p_93642, NM(1087), SITE(145858)), Value(0.002), 1)) {
(void)f16018(Value(0.0), Value((-num(get(p_93642, NM(1087), SITE(145859))))), x_93637, ox_93645, k_93641, y_93646);
}
if (less(get(p_93642, NM(645), SITE(145860)), Value(0.002), 1)) {
(void)({ Value t230840 = ({ Value t230839 = get(g_93640, NM(359), SITE(145861)); add(t230839, Value((num(get(g_93640, NM(3162), SITE(145862))) * 0.3))); }); f16018(t230840, get(p_93642, NM(645), SITE(145863)), x_93637, ox_93645, k_93641, y_93646); });
}
if (truthy(({ const Value t230841 = get(self, NM(2095), SITE(145864)); !truthy(t230841) ? t230841 : get(get(self, NM(2095), SITE(145865)), NM(635), SITE(145866)); }))) {
(void)({ Value t230842 = get(g_93640, NM(359), SITE(145867)); f16018(t230842, Value((num(get(get(self, NM(2095), SITE(145868)), NM(635), SITE(145869))) * 0.13)), x_93637, ox_93645, k_93641, y_93646); });
}
if (truthy(({ const Value t230843 = c2_93643; !truthy(t230843) ? t230843 : get(c2_93643, NM(2895), SITE(145870)); }))) {
{
(void)({ const Value t230844 = x_93637; ({ const Value t230845[] = {Value(0.0), y_93646}; invoke(t230844, NM(180), SITE(145871), t230845, uint32_t(2)); }); });
(void)({ const Value t230846 = x_93637; ({ const Value t230847[] = {Value(1.0), ({ const Value t230848[] = {Value(1.0), Value(0.42), get(c2_93643, NM(2895), SITE(145872))}; call(G.mix13_4207, undefined, t230848, uint32_t(3)); })}; invoke(t230846, NM(155), SITE(145873), t230847, uint32_t(2)); }); });
(void)({ const Value t230849 = x_93637; ({ const Value t230850[] = {Value(0.0), Value((-num(y_93646)))}; invoke(t230849, NM(180), SITE(145874), t230850, uint32_t(2)); }); });
}
}
}
}
double small11_93650 = ((((std::fabs(num(get(p_93642, NM(2217), SITE(145877)))) * num(k_93641)) < 0.35) && (std::fabs(num(get(p_93642, NM(2217), SITE(145878)))) > 0.0001)) ? (Jsign(num(get(p_93642, NM(2217), SITE(145875)))) * 0.35) : ((num(get(p_93642, NM(2217), SITE(145876))) * num(k_93641)) * 0.5)); double dy_93651 = (on13_93644 ? ((num(({ Value t230853 = ({ Value t230851 = get(p_93642, NM(3416), SITE(145879)); add(t230851, get(p_93642, NM(819), SITE(145880))); }); add(t230853, ({ const Value t230852 = get(self, NM(3480), SITE(145881)); truthy(t230852) ? t230852 : Value(0.0); })); })) * num(k_93641)) + small11_93650) : 0.0);
(void)({ const double t230855 = (truthy(get(self, NM(2071), SITE(145887))) ? (truthy(get(get(self, NM(2071), SITE(145885)), NM(53), SITE(145886))) ? (num(lengthOf(get(({ Value t230854 = G.ART_1315; element(t230854, get(self, NM(110), SITE(145882))); }), NM(583), SITE(145883)), SITE(145884))) - 1.0) : 0.0) : (-1.0)); set(o_93648, NM(637), Value(t230855), SITE(145888)); t230855; });
(void)({ const double t230857 = (truthy(({ const Value t230856 = get(self, NM(2071), SITE(145890)); !truthy(t230856) ? t230856 : Value(on13_93644); })) ? (num(get(p_93642, NM(3417), SITE(145889))) * 0.5) : 0.0); set(o_93648, NM(1117), Value(t230857), SITE(145891)); t230857; });
(void)({ const Value t230863 = (!on13_93644 ? Value(0.0) : (truthy(c2_93643) ? Value((num(get(p_93642, NM(169), SITE(145892))) * 0.5)) : ({ Value t230862 = ({ Value t230859 = get(p_93642, NM(169), SITE(145893)); add(t230859, Value(({ Value t230858 = get(p_93642, NM(2217), SITE(145894)); (num(t230858) / num(get(self, NM(1118), SITE(145895)))); }))); }); add(t230862, Value((truthy(get(self, NM(2071), SITE(145900))) ? ({ double t230861 = ({ double t230860 = (truthy(get(get(self, NM(2071), SITE(145896)), NM(53), SITE(145897))) ? (-1.0) : 1.0); (t230860 * num(get(p_93642, NM(3417), SITE(145898)))); }); (t230861 / num(get(self, NM(1118), SITE(145899)))); }) : 0.0))); }))); set(o_93648, NM(169), t230863, SITE(145901)); t230863; });
(void)({ const Value t230864 = get(p_93642, NM(544), SITE(145902)); set(o_93648, NM(544), t230864, SITE(145903)); t230864; });
(void)({ const Value t230865 = get(p_93642, NM(470), SITE(145904)); set(o_93648, NM(1123), t230865, SITE(145905)); t230865; });
(void)({ const Value t230866 = get(self, NM(1122), SITE(145906)); set(o_93648, NM(1122), t230866, SITE(145907)); t230866; });
if (less(get(self, NM(1122), SITE(145908)), Value(0.0), 1)) {
(void)({ const Value t230867 = o_93648; const Value t230869 = get(t230867, NM(169), SITE(145909)); const double t230870 = (num(t230869) - 0.055); set(t230867, NM(169), Value(t230870), SITE(145910)); t230870; });
}
(void)({ const Value t230871 = get(p_93642, NM(1102), SITE(145911)); set(o_93648, NM(1102), t230871, SITE(145912)); t230871; });
if ((((!truthy(get(self, NM(3481), SITE(145913))) || ({ Value t230872 = element(get(self, NM(3481), SITE(145914)), 0.0); !equal(t230872, get(self, NM(110), SITE(145915))); })) || ({ Value t230873 = element(get(self, NM(3481), SITE(145916)), 1.0); !equal(t230873, get(self, NM(1631), SITE(145917))); })) || ({ Value t230874 = element(get(self, NM(3481), SITE(145918)), 3.0); !equal(t230874, Value(!!truthy(get(self, NM(550), SITE(145919))))); }))) {
(void)({ const Value t230877 = listed({get(self, NM(110), SITE(145920)), get(self, NM(1631), SITE(145921)), ({ const Value t230875[] = {get(self, NM(110), SITE(145922)), get(self, NM(1631), SITE(145923)), ({ const Value t230876 = get(self, NM(872), SITE(145924)); !truthy(t230876) ? t230876 : Value(!truthy(get(self, NM(550), SITE(145925)))); })}; call(G.racer_1336, undefined, t230875, uint32_t(3)); }), Value(!!truthy(get(self, NM(550), SITE(145926))))}); set(self, NM(3481), t230877, SITE(145927)); t230877; });
}
(void)({ const Value t230878 = (truthy(get(self, NM(3475), SITE(145929))) ? G.DRIVES_1337 : element(get(self, NM(3481), SITE(145928)), 2.0)); set(o_93648, NM(909), t230878, SITE(145930)); t230878; });
(void)({ const bool t230879 = less(get(t_93647, NM(535), SITE(145931)), Value(0.05), 1); set(o_93648, NM(535), Value(t230879), SITE(145932)); t230879; });
if (equal(get(self, NM(56), SITE(145933)), TX(8796))) {
{
(void)({ const Value t230880 = get(p_93642, NM(927), SITE(145934)); set(o_93648, NM(927), t230880, SITE(145935)); t230880; });
(void)({ const Value t230883 = (truthy(c2_93643) ? Value(0.0) : ({ const Value t230881[] = {Value(((num(({ const Value t230882 = get(t_93647, NM(0), SITE(145936)); truthy(t230882) ? t230882 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4206, undefined, t230881, uint32_t(1)); })); set(o_93648, NM(530), t230883, SITE(145937)); t230883; });
(void)({ const Value t230884 = get(self, NM(1003), SITE(145938)); set(o_93648, NM(1003), t230884, SITE(145939)); t230884; });
}
}
(void)({ const Value t230886 = ({ const Value t230885[] = {get(self, NM(909), SITE(145940))}; call(G.worn_1268, undefined, t230885, uint32_t(1)); }); set(o_93648, NM(267), t230886, SITE(145941)); t230886; });
(void)({ const Value t230887 = null; set(o_93648, NM(284), t230887, SITE(145942)); t230887; });
if (truthy(look7_93639)) {
(void)({ const Value t230888 = global(NM(50), SITE(145943)); ({ const Value t230889[] = {o_93648, look7_93639}; invoke(t230888, NM(427), SITE(145944), t230889, uint32_t(2)); }); });
}
if (({ Value t230890 = get(o_93648, NM(458), SITE(145945)); !equal(t230890, ({ 0.0; undefined; })); })) {
{
Value w_93654 = ({ const Value t230891 = get(o_93648, NM(1127), SITE(145946)); truthy(t230891) ? t230891 : Value(0.0); });
(void)({ const Value t230892 = (truthy(get(self, NM(1848), SITE(145948))) ? w_93654 : get(o_93648, NM(458), SITE(145947))); set(o_93648, NM(1126), t230892, SITE(145949)); t230892; });
if (equal(get(self, NM(1848), SITE(145950)), Value(1.0))) {
(void)({ const Value t230893 = get(o_93648, NM(458), SITE(145951)); set(o_93648, NM(1127), t230893, SITE(145952)); t230893; });
}
}
}
(void)({ const Value t230894 = get(get(o_93648, NM(267), SITE(145953)), NM(128), SITE(145954)); set(self, NM(1631), t230894, SITE(145955)); t230894; });
(void)({ const Value t230897 = (truthy(get(o_93648, NM(284), SITE(145961))) ? ({ const Value t230895 = o_93648; ({ const Value t230896[] = {get(get(o_93648, NM(267), SITE(145956)), NM(128), SITE(145957))}; invoke(t230895, NM(284), SITE(145958), t230896, uint32_t(1)); }); }) : get(get(o_93648, NM(267), SITE(145959)), NM(128), SITE(145960))); set(self, NM(1021), t230897, SITE(145962)); t230897; });
(void)({ const Value t230898 = get(o_93648, NM(284), SITE(145963)); set(self, NM(284), t230898, SITE(145964)); t230898; });
(void)({ const Value t230900 = ({ const Value t230899 = look7_93639; !truthy(t230899) ? t230899 : get(look7_93639, NM(48), SITE(145965)); }); set(self, NM(2547), t230900, SITE(145966)); t230900; });
(void)({ const Value t230904 = (truthy(({ const Value t230903 = ({ const bool t230902 = on13_93644; !t230902 ? Value(t230902) : get(self, NM(2857), SITE(145968)); }); !truthy(t230903) ? t230903 : Value(equal(get(self, NM(2291), SITE(145969)), TX(1351))); })) ? ({ const Value t230901 = self; invoke(t230901, NM(1104), SITE(145967), nullptr, uint32_t(0)); }) : null); set(o_93648, NM(1104), t230904, SITE(145970)); t230904; });
if (truthy(({ const Value t230906 = ({ const bool t230905 = on13_93644; !t230905 ? Value(t230905) : get(self, NM(2857), SITE(145971)); }); !truthy(t230906) ? t230906 : Value(equal(get(self, NM(2291), SITE(145972)), TX(1332))); }))) {
(void)({ const Value t230907 = self; ({ const Value t230908[] = {x_93637, ox_93645, Value((num(y_93646) - dy_93651)), k_93641}; invoke(t230907, NM(999), SITE(145973), t230908, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145974)))) {
{
Value q2_93655 = get(self, NM(258), SITE(145975));
(void)({ const bool t230909 = less(get(q2_93655, NM(535), SITE(145976)), Value(0.05), 1); set(o_93648, NM(535), Value(t230909), SITE(145977)); t230909; });
(void)({ const bool t230910 = (less(get(q2_93655, NM(450), SITE(145978)), Value(0.05), 1) || less(get(q2_93655, NM(428), SITE(145979)), Value(0.05), 1)); set(o_93648, NM(72), Value(t230910), SITE(145980)); t230910; });
(void)({ const bool t230916 = !!truthy(({ const Value t230915 = ({ const Value t230914 = ({ const Value t230913 = ({ const Value t230912 = ({ const bool t230911 = on13_93644; !t230911 ? Value(t230911) : get(self, NM(2857), SITE(145981)); }); !truthy(t230912) ? t230912 : Value(!truthy(get(self, NM(2291), SITE(145982)))); }); !truthy(t230913) ? t230913 : Value(less(get(get(self, NM(2857), SITE(145983)), NM(122), SITE(145984)), Value(0.3), 1)); }); !truthy(t230914) ? t230914 : Value(less(get(get(self, NM(2857), SITE(145985)), NM(122), SITE(145986)), Value(2.1), 0)); }); !truthy(t230915) ? t230915 : Value((Jmod((num(get(get(self, NM(2857), SITE(145987)), NM(122), SITE(145988))) - 0.3), 0.6) < 0.3)); })); set(o_93648, NM(574), Value(t230916), SITE(145989)); t230916; });
if (truthy(get(o_93648, NM(574), SITE(145990)))) {
(void)({ const bool t230917 = true; set(o_93648, NM(72), Value(t230917), SITE(145991)); t230917; });
}
}
}
if (((((!truthy(c2_93643) || less(get(c2_93643, NM(181), SITE(145992)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(145993)), TX(1226))) || equal(get(self, NM(56), SITE(145994)), TX(8796))) || equal(get(self, NM(56), SITE(145995)), TX(3888)))) {
{
if (truthy(({ Value t230918 = G.OUT2_1583; element(t230918, get(self, NM(909), SITE(145996))); }))) {
(void)({ const Value t230919 = self; ({ const Value t230920[] = {x_93637, ox_93645, Value((num(y_93646) - dy_93651)), k_93641, o_93648, look7_93639}; invoke(t230919, NM(3482), SITE(145997), t230920, uint32_t(6)); }); });
}
(void)({ Value t230921 = get(self, NM(110), SITE(145998)); f1633(x_93637, t230921, ox_93645, Value((num(y_93646) - dy_93651)), k_93641, o_93648); });
}
} else {
(void)({ const Value t230922 = self; ({ const Value t230923[] = {x_93637, ox_93645, y_93646, k_93641, c2_93643, o_93648}; invoke(t230922, NM(1440), SITE(145999), t230923, uint32_t(6)); }); });
}
(void)({ const Value t230924 = x_93637; invoke(t230924, NM(38), SITE(146000), nullptr, uint32_t(0)); });
if (on13_93644) {
{
(void)({ const Value t230925 = x_93637; invoke(t230925, NM(31), SITE(146001), nullptr, uint32_t(0)); });
(void)({ const Value t230926 = self; ({ const Value t230927[] = {x_93637, v_93638, ox_93645, y_93646, k_93641}; invoke(t230926, NM(3483), SITE(146002), t230927, uint32_t(5)); }); });
(void)({ const Value t230928 = x_93637; invoke(t230928, NM(38), SITE(146003), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// one 139911
Value w16053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93915 = c[0]; Value v_93916 = c[1]; Value a2_93917 = c[2]; 
Value T4_93918 = get(self, NM(284), SITE(146485)); Value B12_93919 = get(a2_93917, NM(88), SITE(146486));
(void)({ const Value t231469 = (truthy(({ const Value t231468 = T4_93918; truthy(t231468) ? t231468 : get(self, NM(2547), SITE(146492)); })) ? ({ Obj* t231462 = object(3); copyInto(t231462, B12_93919); t231462->put(NM(48), ({ const Value t231463 = get(self, NM(2547), SITE(146487)); truthy(t231463) ? t231463 : get(B12_93919, NM(48), SITE(146488)); })); copyInto(t231462, (truthy(T4_93918) ? ({ const Value t231464 = global(NM(50), SITE(146489)); ({ const Value t231465[] = {({ const Value t231466 = listed({TX(657), TX(2492), TX(748), TX(13755), TX(13756), TX(4758)}); ({ const Value t231467[] = {Value(function(w16054, "", 1, {T4_93918, B12_93919}, 2))}; invoke(t231466, NM(16), SITE(146490), t231467, uint32_t(1)); }); })}; invoke(t231464, NM(1082), SITE(146491), t231465, uint32_t(1)); }); }) : Value(0.0))); Value{t231462}; }) : B12_93919); set(a2_93917, NM(91), t231469, SITE(146493)); t231469; });
Value X_93920 = ({ const Value t231470 = v_93916; ({ const Value t231471[] = {get(a2_93917, NM(7), SITE(146494))}; invoke(t231470, NM(83), SITE(146495), t231471, uint32_t(1)); }); }); Value k_93921 = get(v_93916, NM(135), SITE(146496)); double late3_93922 = ({ Value t231473 = get(a2_93917, NM(1136), SITE(146497)); (num(t231473) - num(({ const Value t231472 = get(a2_93917, NM(856), SITE(146498)); truthy(t231472) ? t231472 : Value(0.0); }))); });
if (((less(X_93920, Value((-40.0)), 0) || less(X_93920, add(get(v_93916, NM(4), SITE(146499)), Value(40.0)), 1)) || (late3_93922 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93917, NM(3412), SITE(146500)))) {
(void)({ const Value t231475 = ({ const Value t231474[] = {Value((late3_93922 / num(get(a2_93917, NM(3412), SITE(146501)))))}; call(G.clamp18_4206, undefined, t231474, uint32_t(1)); }); set(a2_93917, NM(609), t231475, SITE(146502)); t231475; });
}
if (truthy(({ const Value t231478 = ({ const Value t231477 = get(a2_93917, NM(981), SITE(146503)); !truthy(t231477) ? t231477 : Value(({ Value t231476 = get(a2_93917, NM(1136), SITE(146504)); less(t231476, get(a2_93917, NM(981), SITE(146505)), 0); })); }); !truthy(t231478) ? t231478 : Value(!truthy(get(a2_93917, NM(2469), SITE(146506)))); }))) {
return undefined;
}
(void)({ const Value t231479 = x_93915; invoke(t231479, NM(31), SITE(146507), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231481 = get(a2_93917, NM(981), SITE(146508)); !truthy(t231481) ? t231481 : Value(({ Value t231480 = get(a2_93917, NM(1136), SITE(146509)); less(t231480, get(a2_93917, NM(981), SITE(146510)), 0); })); }))) {
{
Value d_93924 = get(self, NM(861), SITE(146511)); Value ox_93925 = ({ const Value t231482 = v_93916; ({ const Value t231483[] = {get(self, NM(222), SITE(146512))}; invoke(t231482, NM(83), SITE(146513), t231483, uint32_t(1)); }); });
(void)({ const Value t231484 = x_93915; invoke(t231484, NM(159), SITE(146514), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231485 = get(self, NM(851), SITE(146515)); !truthy(t231485) ? t231485 : get(a2_93917, NM(2469), SITE(146516)); }))) {
{
(void)({ const Value t231486 = self; ({ const Value t231487[] = {x_93915, ox_93925, get(v_93916, NM(8), SITE(146517)), k_93921}; invoke(t231486, NM(1081), SITE(146518), t231487, uint32_t(4)); }); });
if (({ Value t231488 = get(a2_93917, NM(1136), SITE(146519)); less(t231488, Value((num(get(a2_93917, NM(981), SITE(146520))) * 0.7)), 1); })) {
(void)({ const Value t231489 = x_93915; ({ const Value t231490[] = {add(ox_93925, Value((num(element(d_93924, 0.0)) * num(k_93921)))), Value(({ Value t231491 = get(v_93916, NM(8), SITE(146521)); (num(t231491) - (num(add(element(d_93924, 2.0), Value(0.02))) * num(k_93921))); })), Value((({ Value t231492 = element(d_93924, 1.0); (num(t231492) - num(element(d_93924, 0.0))); }) * num(k_93921))), Value((num(element(d_93924, 2.0)) * num(k_93921)))}; invoke(t231489, NM(214), SITE(146522), t231490, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231493 = x_93915; ({ const Value t231494[] = {add(ox_93925, Value((num(element(d_93924, 0.0)) * num(k_93921)))), Value(({ Value t231495 = get(v_93916, NM(8), SITE(146523)); (num(t231495) - (num(element(d_93924, 3.0)) * num(k_93921))); })), Value((({ Value t231496 = element(d_93924, 1.0); (num(t231496) - num(element(d_93924, 0.0))); }) * num(k_93921))), Value((({ Value t231498 = element(d_93924, 3.0); (num(t231498) - num((({ Value t231497 = get(a2_93917, NM(1136), SITE(146524)); less(t231497, Value((num(get(a2_93917, NM(981), SITE(146525))) * 0.75)), 1); }) ? Value(0.0) : element(d_93924, 2.0)))); }) * num(k_93921)))}; invoke(t231493, NM(214), SITE(146526), t231494, uint32_t(4)); }); });
}
(void)({ const Value t231499 = x_93915; invoke(t231499, NM(290), SITE(146527), nullptr, uint32_t(0)); });
}
}
(void)f4712(x_93915, X_93920, get(v_93916, NM(8), SITE(146528)), k_93921, a2_93917);
(void)({ const Value t231500 = x_93915; invoke(t231500, NM(38), SITE(146529), nullptr, uint32_t(0)); });
return undefined;
}
// marks 140605
Value w16094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94260 = c[0]; Value q2_94261 = c[1]; Value L3_94262 = c[2]; Value from3_94263 = c[3]; 
Value f3_94264 = get(self, NM(509), SITE(147421)); Value l_94265 = ({ const Value t232513 = self; Value t232512 = get(t232513, NM(1288), SITE(147422)); if (!truthy(t232512)) { t232512 = ({ const Value t232514[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147424)), t232514, uint32_t(1)); }); set(t232513, NM(1288), t232512, SITE(147423)); } t232512; }); Value e_94266 = get(A3_94260, NM(805), SITE(147425)); Value g_94267 = get(get(A3_94260, NM(312), SITE(147426)), NM(236), SITE(147427)); Value pale2_94268 = ({ const Value t232517 = ({ const Value t232515 = L3_94262; ({ const Value t232516[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232515, NM(267), SITE(147428), t232516, uint32_t(1)); }); }); ({ const Value t232518[] = {Value(function(w16095, "", 1, {}, 2))}; invoke(t232517, NM(16), SITE(147429), t232518, uint32_t(1)); }); });
Box* j_94269 = box(Value(0.0));
Value strip5_94270 = Value(function(w16096, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94269), 0), l_94265, A3_94260, q2_94261, e_94266, self}, 2));
double t_94271 = (num(get(get(self, NM(128), SITE(147430)), NM(4), SITE(147431))) * 0.42); Value RUB2_94272 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232520; t232520 = ({ const Value t232521 = f3_94264; if (t232521.none()) goto L232519; get(t232521, NM(1302), SITE(147432)); }); L232519: t232520; }))) {
{ double i_94287 = 0.0;
for (; ({ double t232523 = i_94287; less(Value(t232523), lengthOf(get(f3_94264, NM(1302), SITE(147433)), SITE(147434)), 0); }); (void)(i_94287 = (i_94287 + 4.0))) {
{
Value k_94288 = ({ Value t232524 = get(f3_94264, NM(1302), SITE(147435)); element(t232524, (i_94287 + 3.0)); });
if ((!truthy(k_94288) || less(({ Value t232525 = get(f3_94264, NM(1302), SITE(147436)); element(t232525, (i_94287 + 1.0)); }), from3_94263, 0))) {
continue;
}
const Value t232529 = listOf(listed({({ Value t232526 = get(f3_94264, NM(1302), SITE(147437)); element(t232526, i_94287); }), ({ Value t232527 = get(f3_94264, NM(1302), SITE(147438)); element(t232527, (i_94287 + 1.0)); }), ({ Value t232528 = get(f3_94264, NM(1302), SITE(147439)); element(t232528, (i_94287 + 2.0)); })})); Value x02_94289 = element(t232529, 0.0); Value x12_94290 = element(t232529, 1.0); Value dark5_94291 = element(t232529, 2.0);
if (equal(k_94288, Value(1.0))) {
{
(void)({ const Value t232530[] = {x02_94289, Value((-t_94271)), x12_94290, Value((-t_94271)), Value(0.13), RUB2_94272, Value((0.75 * num(dark5_94291)))}; call(strip5_94270, undefined, t232530, uint32_t(7)); });
(void)({ const Value t232531[] = {x02_94289, Value(t_94271), x12_94290, Value(t_94271), Value(0.13), RUB2_94272, Value((0.75 * num(dark5_94291)))}; call(strip5_94270, undefined, t232531, uint32_t(7)); });
}
} else {
if (equal(k_94288, Value(2.0))) {
(void)({ const Value t232532[] = {x02_94289, Value(0.12), x12_94290, Value(0.12), Value((0.2 + (0.1 * num(dark5_94291)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94291)))}; call(strip5_94270, undefined, t232532, uint32_t(7)); });
} else {
(void)({ const Value t232533[] = {x02_94289, Value((equal(get(self, NM(56), SITE(147440)), TX(6746)) ? t_94271 : (-0.1))), x12_94290, Value((equal(get(self, NM(56), SITE(147441)), TX(6746)) ? t_94271 : (-0.1))), Value(0.05), pale2_94268, Value((0.55 * num(dark5_94291)))}; call(strip5_94270, undefined, t232533, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232534(get(self, NM(3489), SITE(147442))); t232534.next();) { const Value t232535 = listOf(t232534.now()); Value x02_94292 = element(t232535, 0.0); Value z0_94293 = element(t232535, 1.0); Value x12_94294 = element(t232535, 2.0); Value z1_94295 = element(t232535, 3.0); Value dark5_94296 = element(t232535, 4.0); Value k_94297 = element(t232535, 5.0);
(void)({ const Value t232536[] = {x02_94292, z0_94293, x12_94294, z1_94295, Value((truthy(k_94297) ? 0.05 : 0.11)), (truthy(k_94297) ? pale2_94268 : RUB2_94272), Value((0.85 * num(dark5_94296)))}; call(strip5_94270, undefined, t232536, uint32_t(7)); });
}
if (!truthy(j_94269->v)) {
return undefined;
}
(void)({ const Value t232537 = g_94267; ({ const Value t232538[] = {get(g_94267, NM(1673), SITE(147443))}; invoke(t232537, NM(1674), SITE(147444), t232538, uint32_t(1)); }); });
(void)({ const Value t232539 = g_94267; ({ const Value t232540[] = {Value(false)}; invoke(t232539, NM(1675), SITE(147445), t232540, uint32_t(1)); }); });
(void)({ const Value t232541 = get(A3_94260, NM(312), SITE(147446)); ({ const Value t232542[] = {TX(2379)}; invoke(t232541, NM(599), SITE(147447), t232542, uint32_t(1)); }); });
(void)({ const Value t232543 = g_94267; ({ const Value t232544[] = {element(get(get(get(get(get(A3_94260, NM(312), SITE(147448)), NM(221), SITE(147449)), NM(857), SITE(147450)), NM(853), SITE(147451)), NM(53), SITE(147452)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232543, NM(1676), SITE(147453), t232544, uint32_t(4)); }); });
(void)({ const Value t232545 = get(A3_94260, NM(312), SITE(147454)); ({ const Value t232546[] = {TX(2379), l_94265, j_94269->v}; invoke(t232545, NM(790), SITE(147455), t232546, uint32_t(3)); }); });
(void)({ const Value t232547 = g_94267; ({ const Value t232548[] = {Value(true)}; invoke(t232547, NM(1675), SITE(147456), t232548, uint32_t(1)); }); });
return undefined;
}
// tone3 141152
Value f16150(Value v_94603, Value r_94592, double kin3_94594) { 
Value a2_94604 = ({ const Value t233341 = get(r_94592, NM(271), SITE(148227)); ({ const Value t233342[] = {v_94603}; invoke(t233341, NM(267), SITE(148228), t233342, uint32_t(1)); }); });
return ((kin3_94594 > 0.0) ? ({ const Value t233343 = a2_94604; ({ const Value t233344[] = {Value(function(w16151, "", 2, {v_94603, Value(kin3_94594)}, 2))}; invoke(t233343, NM(16), SITE(148229), t233344, uint32_t(1)); }); }) : a2_94604);
}
Value w16150(const Call& c) { (void)c; const Value r_94592 = c.fn->held_()[0]; const double kin3_94594 = num(c.fn->held_()[1]); return Value(f16150(c[0], r_94592, kin3_94594)); }
// n3 142376
Value f16289(Value m3_95102, bool ft_95095) { 
return (ft_95095 ? add(({ const Value t235006 = Value((num(m3_95102) * 3.2808)); ({ const Value t235007[] = {Value(1.0)}; invoke(t235006, NM(174), SITE(149885), t235007, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t235008 = m3_95102; ({ const Value t235009[] = {Value(2.0)}; invoke(t235008, NM(174), SITE(149886), t235009, uint32_t(1)); }); }), TX(1759)));
}
// maybe 143288
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95280 = c[0]; Value pri_95281 = c[1]; Value g_95282 = c[2]; Value o_95283 = c[3]; 
if (({ Value t235895 = ({ const Value t235892 = self; invoke(t235892, NM(1269), SITE(150740), nullptr, uint32_t(0)); }); less(t235895, Value((1.0 - ({ double t235894 = (1.0 - num(({ const Value t235893[] = {p_95280, Value(0.0), Value(0.98)}; call(G.lim2_4383, undefined, t235893, uint32_t(3)); }))); Jpow(t235894, (2.0 * num(get(self, NM(3578), SITE(150741))))); }))), 0); })) {
return ({ const Value t235896 = self; ({ const Value t235897[] = {pri_95281, g_95282, o_95283}; invoke(t235896, NM(890), SITE(150742), t235897, uint32_t(3)); }); });
}
return undefined;
}
// decode 143546
Value w16400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95429 = c[0]; 
return ({ const Value t236401 = ({ const Value t236399 = ({ const Value t236397 = self; ({ const Value t236398[] = {id_95429}; invoke(t236397, NM(1208), SITE(151231), t236398, uint32_t(1)); }); }); ({ const Value t236400[] = {Value(function(w16401, "", 1, {self}, 2))}; invoke(t236399, NM(1219), SITE(151232), t236400, uint32_t(1)); }); }); ({ const Value t236402[] = {Value(function(w16403, "", 0, {}, 2))}; invoke(t236401, NM(2596), SITE(151233), t236402, uint32_t(1)); }); });
}
// function 143853
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95624 = c[0]; 
return Value(({ double t237542 = ({ Value t237539 = ({ Value t237536 = ({ const Value t237533[] = {e_95624, TX(2355)}; call(G.at12_4391, undefined, t237533, uint32_t(2)); }); add(t237536, Value(({ Value t237535 = get(e_95624, NM(1620), SITE(151920)); (num(t237535) * num(({ const Value t237534[] = {e_95624, TX(2022)}; call(G.at12_4391, undefined, t237534, uint32_t(2)); }))); }))); }); (num(t237539) * num(({ Value t237538 = ({ Value t237537 = get(e_95624, NM(263), SITE(151921)); add(t237537, get(e_95624, NM(3664), SITE(151922))); }); add(t237538, get(e_95624, NM(3663), SITE(151923))); }))); }); (t237542 * num(({ const Value t237540 = e_95624; ({ const Value t237541[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237540, NM(395), SITE(151924), t237541, uint32_t(3)); }); }))); }));
}
// function 143891
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value e_95660 = c[0]; 
return Value((({ Value t237861 = ({ const Value t237858[] = {e_95660, TX(14032), TX(8205), TX(1903), TX(14034), TX(7579)}; call(G.at12_4391, undefined, t237858, uint32_t(6)); }); (num(t237861) * num(({ Value t237860 = ({ Value t237859 = get(e_95660, NM(263), SITE(152051)); add(t237859, get(e_95660, NM(3664), SITE(152052))); }); add(t237860, Value((0.5 * num(get(e_95660, NM(3663), SITE(152053)))))); }))); }) * 0.7));
}
// function 143895
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95664 = c[0]; 
return Value((num(({ const Value t237892[] = {e_95664, TX(166), TX(14060), TX(2085)}; call(G.at12_4391, undefined, t237892, uint32_t(4)); })) * 0.7));
}
// function 143949
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value e_95710 = c[0]; 
return Value(({ Value t238096 = get(e_95710, NM(847), SITE(152179)); (num(t238096) * num(({ const Value t238094 = ({ const Value t238093[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238093, uint32_t(2)); }); ({ const Value t238095[] = {e_95710}; call(t238094, undefined, t238095, uint32_t(1)); }); }))); }));
}
// function 144108
Value w16732(const Call& c) { (void)c;     Value e_95821 = c[0]; 
return Value((({ Value t238726 = ({ Value t238724 = ({ const Value t238720 = e_95821; ({ const Value t238721[] = {TX(57)}; invoke(t238720, NM(53), SITE(152510), t238721, uint32_t(1)); }); }); add(t238724, Value((0.4 * num(({ const Value t238722 = e_95821; ({ const Value t238723[] = {TX(199)}; invoke(t238722, NM(53), SITE(152511), t238723, uint32_t(1)); }); }))))); }); (num(t238726) * num(({ Value t238725 = get(e_95821, NM(263), SITE(152512)); add(t238725, Value((0.5 * num(get(e_95821, NM(3664), SITE(152513)))))); }))); }) * 0.8));
}
// credits 144923
Value w16885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240469 = ({ const Value t240467 = global(NM(50), SITE(153993)); ({ const Value t240468[] = {get(self, NM(3707), SITE(153994))}; invoke(t240467, NM(1296), SITE(153995), t240468, uint32_t(1)); }); }); ({ const Value t240470[] = {Value(function(w16886, "", 1, {}, 2))}; invoke(t240469, NM(16), SITE(153996), t240470, uint32_t(1)); }); });
}
// function 145403
Value w16940(const Call& c) { (void)c;   const Value c2_96435 = c.fn->held_()[0];  Value b_96436 = c[0]; 
return ({ const Value t241272 = b_96436; !truthy(t241272) ? t241272 : ({ const Value t241271[] = {Value(function(w16941, "", 2, {c2_96435, b_96436}, 2))}; construct(global(NM(2949), SITE(154748)), t241271, uint32_t(1)); }); });
}
// function 146294
Value w17037(const Call& c) { (void)c;   const Value file2_96835 = c.fn->held_()[0];  Value r_96841 = c[0]; 
if (!truthy(get(r_96841, NM(1215), SITE(156019)))) {
throw Thrown{({ Value t242616 = add(file2_96835, TX(197)); add(t242616, get(r_96841, NM(2635), SITE(156020))); })};
}
return ({ const Value t242617 = r_96841; invoke(t242617, NM(3630), SITE(156021), nullptr, uint32_t(0)); });
}
// function 146406
Value w17071(const Call& c) { (void)c;     Value a2_96943 = c[0]; Value b_96944 = c[1]; 
return add(a2_96943, b_96944);
}
// function 146511
Value w17103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_97013 = c.fn->held_()[0]; const Value day17_97015 = c.fn->held_()[1]; const Value H6_97014 = c.fn->held_()[2];  Value k2_97019 = c[0]; 
return ({ const Value t243087 = ({ const Value t243085 = ({ Value t243083 = get(get(self, NM(167), SITE(156350)), NM(127), SITE(156351)); element(t243083, add(TX(14135), k2_97019)); }); !truthy(t243085) ? t243085 : ({ Value t243084 = element(get(self, NM(167), SITE(156352)), o_97013); element(t243084, add(TX(14135), k2_97019)); }); }); !truthy(t243087) ? t243087 : Value(!({ double t243086 = (num(day17_97015) - num(element(H6_97014, add(TX(14135), k2_97019)))); (t243086 < G.AGAIN2_4462); })); });
}
// function 146885
Value w17146(const Call& c) { (void)c;     Value q2_97169 = c[0]; 
return Value(less(lengthOf(({ const Value t243522 = q2_97169; ({ const Value t243523[] = {Value(function(w17147, "", 1, {}, 2))}; invoke(t243522, NM(52), SITE(156850), t243523, uint32_t(1)); }); }), SITE(156851)), Value(9.0), 1));
}
// function 148257
Value w17259(const Call& c) { (void)c;     Value f3_97861 = c[0]; 
return Value(less(get(f3_97861, NM(217), SITE(158476)), Value((-0.2)), 1));
}
// step 149058
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246733 = c[0]; needObject(t246733); Value v_98363 = get(t246733, NM(167), SITE(159534)); Value dt_98364 = get(t246733, NM(2413), SITE(159535)); Value red_98365 = get(t246733, NM(1097), SITE(159536)); Value t246734 = get(t246733, NM(1866), SITE(159537)); if (t246734.undef()) t246734 = Value(0.0); Value gas_98366 = t246734; Value t246735 = get(t246733, NM(188), SITE(159538)); if (t246735.undef()) t246735 = Value(0.0); Value foot8_98367 = t246735; Value t246736 = get(t246733, NM(2381), SITE(159539)); if (t246736.undef()) t246736 = Value(0.0); Value cruise_98368 = t246736; Value t246737 = get(t246733, NM(82), SITE(159540)); if (t246737.undef()) t246737 = Value(0.0); Value box10_98369 = t246737; Value t246738 = get(t246733, NM(35), SITE(159541)); if (t246738.undef()) t246738 = Value(1.0); Value gear_98370 = t246738; Value t246739 = get(t246733, NM(0), SITE(159542)); if (t246739.undef()) t246739 = Value(2000.0); Value rpm_98371 = t246739; Value t246740 = get(t246733, NM(1864), SITE(159543)); if (t246740.undef()) t246740 = Value(800.0); Value idle5_98372 = t246740; Value t246741 = get(t246733, NM(1845), SITE(159544)); if (t246741.undef()) t246741 = Value(6000.0); Value redline_98373 = t246741; Value t246742 = get(t246733, NM(2387), SITE(159545)); if (t246742.undef()) t246742 = Value(0.0); Value shifting_98374 = t246742; 
if (!less(dt_98364, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159547))) ? get(self, NM(924), SITE(159546)) : null);
}
(void)({ const Value t246743 = self; const Value t246745 = get(t246743, NM(856), SITE(159548)); const Value t246746 = add(t246745, dt_98364); set(t246743, NM(856), t246746, SITE(159549)); t246746; });
(void)({ const Value t246747 = self; const Value t246749 = get(t246747, NM(122), SITE(159550)); const Value t246750 = add(t246749, dt_98364); set(t246747, NM(122), t246750, SITE(159551)); t246750; });
if (equal(get(self, NM(1200), SITE(159552)), null)) {
(void)({ const Value t246751 = v_98363; set(self, NM(1200), t246751, SITE(159553)); t246751; });
}
if (less(get(self, NM(856), SITE(159554)), Value(0.2), 1)) {
{
(void)({ const Value t246752 = self; const Value t246754 = get(t246752, NM(2437), SITE(159555)); const Value t246755 = add(t246754, Value((({ Value t246758 = ({ const Value t246756[] = {Value(({ double t246757 = (num(get(self, NM(1200), SITE(159556))) - num(v_98363)); (t246757 / num(get(self, NM(856), SITE(159557)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246756, uint32_t(3)); }); (num(t246758) - num(get(self, NM(2437), SITE(159558)))); }) * 0.6))); set(t246752, NM(2437), t246755, SITE(159559)); t246755; });
(void)({ const Value t246759 = v_98363; set(self, NM(1200), t246759, SITE(159560)); t246759; });
(void)({ const double t246760 = 0.0; set(self, NM(856), Value(t246760), SITE(159561)); t246760; });
}
}
if (((((!truthy(red_98365) || less(gas_98366, Value(0.05), 1)) || less(cruise_98368, Value(0.0), 1)) || less(v_98363, Value((-0.2)), 0)) || (less(foot8_98367, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159562)))))) {
{
(void)({ const bool t246761 = false; set(self, NM(101), Value(t246761), SITE(159563)); t246761; });
(void)({ const double t246762 = 0.0; set(self, NM(96), Value(t246762), SITE(159564)); t246762; });
return null;
}
}
double dv2_98375 = Jmax(0.0, (num(v_98363) - num(get(red_98365, NM(167), SITE(159565))))); double need3_98376 = ((dv2_98375 * dv2_98375) / (2.0 * Jmax(0.4, num(get(red_98365, NM(217), SITE(159566))))));
if (!truthy(get(self, NM(101), SITE(159567)))) {
{
if (((((need3_98376 < 1.0) || (need3_98376 > 5.0)) || less(get(red_98365, NM(217), SITE(159568)), Value(1.0), 0)) || less(v_98363, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246763 = true; set(self, NM(101), Value(t246763), SITE(159569)); t246763; });
(void)({ const double t246764 = 0.0; set(self, NM(96), Value(t246764), SITE(159570)); t246764; });
}
}
if (less(v_98363, Value(0.15), 0)) {
(void)({ const double t246765 = 0.35; set(self, NM(96), Value(t246765), SITE(159571)); t246765; });
} else {
{
double want_98378 = Jmin(4.5, ((less(get(red_98365, NM(217), SITE(159572)), Value(1.5), 0) && less(v_98363, Value(2.0), 0)) ? 1.6 : need3_98376));
(void)({ const Value t246769 = ({ const Value t246766[] = {({ Value t246768 = get(self, NM(96), SITE(159573)); add(t246768, Value((num(({ const Value t246767[] = {Value(((want_98378 - num(get(self, NM(2437), SITE(159574)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4511, undefined, t246767, uint32_t(3)); })) * num(dt_98364)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4511, undefined, t246766, uint32_t(3)); }); set(self, NM(96), t246769, SITE(159575)); t246769; });
}
}
Value act5_98377 = Value(array());
if (truthy(({ const Value t246774 = ({ const Value t246772 = ({ const Value t246771 = ({ const Value t246770 = box10_98369; !truthy(t246770) ? t246770 : Value(less(gear_98370, Value(1.0), 1)); }); !truthy(t246771) ? t246771 : Value(!truthy(shifting_98374)); }); !truthy(t246772) ? t246772 : Value(less(get(self, NM(122), SITE(159576)), Value(0.45), 1)); }); !truthy(t246774) ? t246774 : Value(less(rpm_98371, Value(({ double t246773 = (num(idle5_98372) * 1.7); Jmax(t246773, (num(redline_98373) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246775 = 0.0; set(self, NM(122), Value(t246775), SITE(159577)); t246775; });
(void)({ const Value t246776 = act5_98377; ({ const Value t246777[] = {TX(2724)}; invoke(t246776, NM(2), SITE(159578), t246777, uint32_t(1)); }); });
}
}
return ({ const Value t246778 = made(SHAPE(2402), {get(self, NM(96), SITE(159579)), Value(0.0), Value(true), act5_98377}); set(self, NM(924), t246778, SITE(159580)); t246778; });
}
// partsOf2 151050
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value k_99112 = c[0]; 
return ({ const Value t249360 = get(element(G.KITS_92, k_99112), NM(626), SITE(162419)); ({ const Value t249361[] = {Value(function(w17549, "", 2, {}, 2)), Value(0.0)}; invoke(t249360, NM(498), SITE(162420), t249361, uint32_t(2)); }); });
}
// log 151566
Value w17564(const Call& c) { (void)c;     Value x_99129 = c[0]; Value k_99130 = c[1]; 
return glue({TX(14378), (equal(k_99130, TX(9)) ? TX(14379) : TX(14380)), TX(14381)});
}
// tease 151773
Value w17625(const Call& c) { (void)c;      
return TX(14622);
}
// function 152396
Value w17805(const Call& c) { (void)c;     Value x_99355 = c[0]; 
return get(get(x_99355, NM(181), SITE(162741)), NM(74), SITE(162742));
}
// function 152429
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value x_99375 = c[0]; 
return Value(!truthy(({ const Value t249549[] = {x_99375}; call(G.open8_4593, undefined, t249549, uint32_t(1)); })));
}
// bell4 152672
Value w17847(const Call& c) { (void)c;     Value s2_99406 = c[0]; 
return Value(({ double t249588 = std::sqrt(((-2.0) * std::log((1.0 - f4969(s2_99406))))); (t249588 * std::cos(((2.0 * M_PI) * f4969(s2_99406)))); }));
}
// his 152887
Value w17882(const Call& c) { (void)c;     Value r_99479 = c[0]; 
return (equal(get(r_99479, NM(3875), SITE(162861)), TX(1346)) ? TX(15342) : TX(15346));
}
// note 152912
Value w17885(const Call& c) { (void)c;     Value s2_99482 = c[0]; Value text2_99483 = c[1]; Value t249693 = c[2]; if (t249693.undef()) t249693 = TX(2); Value tone3_99484 = t249693; 
(void)({ const Value t249694 = get(s2_99482, NM(2036), SITE(162866)); ({ const Value t249695[] = {made(SHAPE(2458), {get(s2_99482, NM(395), SITE(162867)), get(s2_99482, NM(1901), SITE(162868)), text2_99483, tone3_99484})}; invoke(t249694, NM(2), SITE(162869), t249695, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99482, NM(2036), SITE(162870)), SITE(162871)), Value(900.0), 1)) {
(void)({ const Value t249696 = get(s2_99482, NM(2036), SITE(162872)); invoke(t249696, NM(242), SITE(162873), nullptr, uint32_t(0)); });
}
return undefined;
}
// useHorns2 153149
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99618 = c[0]; 
Value l_99619 = ({ const Value t249921 = ({ const Value t249920 = ({ Value t249918; t249918 = ({ const Value t249919 = f3_99618; if (t249919.none()) goto L249917; get(t249919, NM(3115), SITE(163028)); }); L249917: t249918; }); truthy(t249920) ? t249920 : Value(array()); }); ({ const Value t249922[] = {Value(function(w17948, "", 1, {}, 2))}; invoke(t249921, NM(52), SITE(163029), t249922, uint32_t(1)); }); });
if (truthy(lengthOf(l_99619, SITE(163030)))) {
(void)(G.HORNS2_4728 = l_99619);
}
(void)(G.BUILT_4729 = ({ const Value t249926 = ({ Value t249924; t249924 = ({ const Value t249925 = f3_99618; if (t249925.none()) goto L249923; get(t249925, NM(1391), SITE(163031)); }); L249923: t249924; }); truthy(t249926) ? t249926 : Value(object()); }));
return undefined;
}
// ok 153615
Value w18073(const Call& c) { (void)c;     Value s2_99756 = c[0]; 
return ({ const bool t250199 = (!truthy(get(get(s2_99756, NM(1926), SITE(163246)), NM(2077), SITE(163247))) && !truthy(get(get(s2_99756, NM(1926), SITE(163248)), NM(977), SITE(163249)))); !t250199 ? Value(t250199) : lengthOf(get(s2_99756, NM(1391), SITE(163250)), SITE(163251)); });
}
// ok 153620
Value w18092(const Call& c) { (void)c;      
return Value(true);
}
// testdrive 153762
Value w18109(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99797 = c[0]; Value id_99798 = c[1]; 
(void)({ const Value t250280[] = {s2_99797}; call(G.free2_4792, undefined, t250280, uint32_t(1)); });
Value l_99799 = ({ const Value t250281 = get(s2_99797, NM(1730), SITE(163312)); ({ const Value t250282[] = {Value(function(w18110, "", 1, {id_99798}, 2))}; invoke(t250281, NM(355), SITE(163313), t250282, uint32_t(1)); }); });
(void)({ const Value t250283[] = {({ const Value t250284 = l_99799; !truthy(t250284) ? t250284 : Value(!truthy(get(l_99799, NM(2080), SITE(163314)))); }), TX(15432)}; call(G.need2_4791, undefined, t250283, uint32_t(2)); });
(void)({ const Value t250285[] = {s2_99797}; call(G.evening_4793, undefined, t250285, uint32_t(1)); });
(void)({ const Value t250286 = G.A2_4795; ({ const Value t250287[] = {s2_99797, id_99798}; invoke(t250286, NM(1969), SITE(163315), t250287, uint32_t(2)); }); });
(void)({ const bool t250288 = true; set(l_99799, NM(2080), Value(t250288), SITE(163316)); t250288; });
(void)({ const Value t250296 = ({ Arr* t250289 = array(1); spread(t250289, ({ const Value t250290[] = {({ Arr* t250291 = array(2); spread(t250291, get(l_99799, NM(1896), SITE(163317))); spread(t250291, ({ const Value t250294 = ({ const Value t250292 = get(get(l_99799, NM(930), SITE(163318)), NM(1912), SITE(163319)); ({ const Value t250293[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t250292, NM(52), SITE(163320), t250293, uint32_t(1)); }); }); ({ const Value t250295[] = {Value(function(w18112, "", 1, {}, 2))}; invoke(t250294, NM(16), SITE(163321), t250295, uint32_t(1)); }); })); Value{t250291}; })}; construct(global(NM(454), SITE(163322)), t250290, uint32_t(1)); })); Value{t250289}; }); set(l_99799, NM(1896), t250296, SITE(163323)); t250296; });
return undefined;
}
// order 153839
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99842 = c[0]; Value i_99843 = c[1]; Value v_99844 = c[2]; 
(void)({ const Value t250434[] = {s2_99842}; call(G.free2_4792, undefined, t250434, uint32_t(1)); });
(void)(i_99843 = Value(num(i_99843)));
(void)({ const Value t250435[] = {({ const Value t250440 = ({ const Value t250436[] = {i_99843}; call(G.forNew_4697, undefined, t250436, uint32_t(1)); }); !truthy(t250440) ? t250440 : Value(({ Value t250439 = get(({ Value t250437 = G.CARS4_4615; element(t250437, i_99843); }), NM(1948), SITE(163434)); less(t250439, ({ const Value t250438[] = {s2_99842}; call(G.tier_4774, undefined, t250438, uint32_t(1)); }), 2); })); }), TX(15457)}; call(G.need2_4791, undefined, t250435, uint32_t(2)); });
(void)({ const Value t250441[] = {Value(less(lengthOf(get(s2_99842, NM(1391), SITE(163435)), SITE(163436)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250441, uint32_t(2)); });
(void)({ const Value t250442[] = {element(({ Value t250443 = G.PAINTS_1257; element(t250443, i_99843); }), v_99844), TX(15458)}; call(G.need2_4791, undefined, t250442, uint32_t(2)); });
Value p_99845 = ({ const Value t250444[] = {s2_99842, i_99843}; call(G.newPrice_4696, undefined, t250444, uint32_t(2)); });
(void)({ const Value t250445[] = {s2_99842, p_99845}; call(G.cash_4794, undefined, t250445, uint32_t(2)); });
(void)f4981(s2_99842, Value((-num(p_99845))), TX(3247));
Value car3_99846 = f4983(s2_99842, i_99843, Value(0.0));
(void)({ const Value t250446 = global(NM(50), SITE(163437)); ({ const Value t250447[] = {car3_99846, made(SHAPE(2474), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99845, Value(num(v_99844)), add(({ const Value t250448[] = {s2_99842}; call(G.stamp2_4718, undefined, t250448, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(753), {get(({ Value t250449 = G.CARS4_4615; element(t250449, i_99843); }), NM(94), SITE(163438)), Value(98.0)}), glue({TX(15459), ({ const Value t250450[] = {i_99843}; call(G.carName_4621, undefined, t250450, uint32_t(1)); }), TX(2680), ({ const Value t250452 = get(element(({ Value t250451 = G.PAINTS_1257; element(t250451, i_99843); }), v_99844), NM(115), SITE(163439)); invoke(t250452, NM(1980), SITE(163440), nullptr, uint32_t(0)); }), TX(15460), ({ const Value t250453[] = {i_99843, TX(3208), TX(3209)}; call(G.by2_4632, undefined, t250453, uint32_t(3)); }), TX(15461)})})}; invoke(t250446, NM(427), SITE(163441), t250447, uint32_t(2)); }); });
(void)({ const Value t250454 = get(s2_99842, NM(1391), SITE(163442)); ({ const Value t250455[] = {car3_99846}; invoke(t250454, NM(2), SITE(163443), t250455, uint32_t(1)); }); });
(void)({ Value t250458 = get(s2_99842, NM(1926), SITE(163446)); ({ const Value t250457 = add(({ const Value t250456 = get(get(s2_99842, NM(1926), SITE(163444)), NM(2120), SITE(163445)); truthy(t250456) ? t250456 : Value(0.0); }), Value(1.0)); set(t250458, NM(2120), t250457, SITE(163447)); t250457; }); });
(void)({ const Value t250459[] = {s2_99842, glue({TX(15462), ({ const Value t250460[] = {i_99843}; call(G.carName_4621, undefined, t250460, uint32_t(1)); }), TX(3474), ({ const Value t250462 = get(element(({ Value t250461 = G.PAINTS_1257; element(t250461, i_99843); }), v_99844), NM(115), SITE(163448)); invoke(t250462, NM(1980), SITE(163449), nullptr, uint32_t(0)); }), TX(2762), ({ const Value t250463[] = {p_99845}; call(G.money_4604, undefined, t250463, uint32_t(1)); }), TX(15463)})}; call(G.note_4681, undefined, t250459, uint32_t(2)); });
return undefined;
}
// function 155778
Value w18336(const Call& c) { (void)c;     Value x_100357 = c[0]; 
return element(x_100357, 1.0);
}
// function 155856
Value w18397(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100456 = c.fn->held_()[0];  Value f3_100466 = c[0]; 
return get(({ const Value t252988[] = {f3_100466, get(c2_100456, NM(110), SITE(165772))}; call(G.faultOf_4647, undefined, t252988, uint32_t(2)); }), NM(128), SITE(165773));
}
// DEEP 156279
Value w18491(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_4894);
}
// LIVE 156281
Value w18493(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4900;
}
// dying 156794
Value w18506(const Call& c) { (void)c;     Value t_100704 = c[0]; 
double q2_100705 = Jmod(num(t_100704), 11.0);
return Value(((q2_100705 < 1.6) ? (((std::sin((q2_100705 * 41.0)) * std::sin((q2_100705 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100705 < 7.5) ? 1.0 : ((q2_100705 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100705 * 60.0))))) : 1.0))));
}
// parked 158121
Value w18697(const Call& c) { (void)c;     Value p_101144 = c[0]; Value V3_101145 = c[1]; Value P14_101146 = c[2]; 
return ({ const Value t254803 = p_101144; ({ const Value t254804[] = {({ const Value t254805 = V3_101145; ({ const Value t254806[] = {get(P14_101146, NM(128), SITE(167593))}; invoke(t254805, NM(83), SITE(167594), t254806, uint32_t(1)); }); }), Value(({ Value t254807 = get(V3_101145, NM(8), SITE(167595)); (num(t254807) - (0.32 * num(get(V3_101145, NM(135), SITE(167596))))); })), Value(function(w18698, "", 1, {P14_101146}, 2))}; invoke(t254803, NM(53), SITE(167597), t254804, uint32_t(3)); }); });
}
// function 158296
Value w18727(const Call& c) { (void)c;     Value c2_101226 = c[0]; 
return ({ const Value t255027 = c2_101226; ({ const Value t255028[] = {TX(3940), Value(function(w18728, "", 1, {c2_101226}, 2))}; invoke(t255027, NM(2212), SITE(167748), t255028, uint32_t(2)); }); });
}
// function 158576
Value w18773(const Call& c) { (void)c;   const Value x_101368 = c.fn->held_()[0]; const Value t_101370 = c.fn->held_()[1];  Value p_101371 = c[0]; 
(void)({ const Value t255296 = p_101371; ({ const Value t255297[] = {add(x_101368, Value(0.3)), Value(1.36), Value(function(w18774, "", 1, {t_101370}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255296, NM(431), SITE(167986), t255297, uint32_t(5)); }); });
(void)({ const Value t255298 = p_101371; ({ const Value t255299[] = {add(x_101368, Value(0.52)), Value(1.02), Value(function(w18775, "", 1, {}, 2))}; invoke(t255298, NM(431), SITE(167987), t255299, uint32_t(3)); }); });
(void)({ const Value t255300 = p_101371; ({ const Value t255301[] = {listed({listed({add(x_101368, Value(0.54)), Value(1.36)}), listed({add(x_101368, Value(0.54)), Value(1.12)})}), TX(16372), Value(0.012)}; invoke(t255300, NM(183), SITE(167988), t255301, uint32_t(3)); }); });
return undefined;
}
// function 158648
Value w18798(const Call& c) { (void)c;   const Value m3_101423 = c.fn->held_()[0]; const Value t_101422 = c.fn->held_()[1]; const Value t0_101416 = c.fn->held_()[2]; const Value t1_101419 = c.fn->held_()[3];  Value p_101424 = c[0]; 
return ({ const Value t255470 = p_101424; ({ const Value t255471[] = {add(get(m3_101423, NM(7), SITE(168111)), Value(0.14)), add(({ Value t255472 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255472, (less(t_101422, add(t0_101416, Value(1.6)), 0) ? 0.0 : (less(t_101422, Value((num(t1_101419) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18799, "", 1, {}, 2))}; invoke(t255470, NM(431), SITE(168112), t255471, uint32_t(3)); }); });
}
// function 160583
Value w19088(const Call& c) { (void)c;   const double L3_102027 = num(c.fn->held_()[0]); const Value R3_102025 = c.fn->held_()[1];  Value p2_102029 = c[0]; 
{ double a2_102030 = (-0.2);
for (; (a2_102030 < L3_102027); (void)(a2_102030 = (a2_102030 + 0.5))) {
(void)({ const Value t257310 = p2_102029; ({ const Value t257311[] = {Value(a2_102030), Value((0.7 + (num(call(R3_102025, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_102025, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_102025, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_102025, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257310, NM(112), SITE(169414), t257311, uint32_t(5)); }); });
} }
(void)({ const Value t257312 = p2_102029; ({ const Value t257313[] = {Value(0.0), Value(0.0), Value(L3_102027), Value(0.8), TX(16615), Value(0.0)}; invoke(t257312, NM(126), SITE(169415), t257313, uint32_t(6)); }); });
(void)({ const Value t257314 = p2_102029; ({ const Value t257315[] = {Value(0.0), Value(0.2), Value(L3_102027), Value(0.3), TX(1728), Value(0.0)}; invoke(t257314, NM(126), SITE(169416), t257315, uint32_t(6)); }); });
(void)({ const Value t257316 = p2_102029; ({ const Value t257317[] = {Value(0.0), Value(0.26), Value(L3_102027), Value(0.05), TX(4139), Value(0.0)}; invoke(t257316, NM(126), SITE(169417), t257317, uint32_t(6)); }); });
{ double a2_102031 = 0.1;
for (; (a2_102031 < L3_102027); (void)(a2_102031 = (a2_102031 + 1.5))) {
(void)({ const Value t257319 = p2_102029; ({ const Value t257320[] = {Value(a2_102031), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257319, NM(126), SITE(169418), t257320, uint32_t(6)); }); });
} }
{ double y_102032 = 0.55;
for (; (y_102032 < 2.1); (void)(y_102032 = (y_102032 + 0.13))) {
(void)({ const Value t257322 = p2_102029; ({ const Value t257323[] = {listed({listed({Value(0.0), Value(y_102032)}), listed({Value(L3_102027), Value(y_102032)})}), TX(16616), Value(0.007)}; invoke(t257322, NM(183), SITE(169419), t257323, uint32_t(3)); }); });
} }
{ double a2_102033 = 0.0;
for (; (a2_102033 < L3_102027); (void)(a2_102033 = (a2_102033 + 0.13))) {
(void)({ const Value t257325 = p2_102029; ({ const Value t257326[] = {listed({listed({Value(a2_102033), Value(0.5)}), listed({Value(a2_102033), Value(2.1)})}), TX(16617), Value(0.006)}; invoke(t257325, NM(183), SITE(169420), t257326, uint32_t(3)); }); });
} }
(void)({ const Value t257327 = p2_102029; ({ const Value t257328[] = {Value((L3_102027 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4166)}; invoke(t257327, NM(126), SITE(169421), t257328, uint32_t(5)); }); });
(void)({ const Value t257329 = p2_102029; ({ const Value t257330[] = {TX(16618), Value(((L3_102027 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7201), TX(11), Value(600.0)}; invoke(t257329, NM(122), SITE(169422), t257330, uint32_t(7)); }); });
(void)({ const Value t257331 = p2_102029; ({ const Value t257332[] = {TX(16619), Value(((L3_102027 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257331, NM(122), SITE(169423), t257332, uint32_t(5)); }); });
return undefined;
}
// play 160793
Value w19133(const Call& c) { (void)c;   const Value d_102175 = c.fn->held_()[0];  Value c2_102177 = c[0]; 
return f5607(c2_102177, d_102175);
}
// z 161397
Value f19178(double a2_102289, Value c2_102282) { 
return glue({TX(85), c2_102282, TX(1), Value(a2_102289), TX(21)});
}
// quiet3 162971
Value w19369(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t259043[] = {G.soon_5196}; call(global(NM(1214), SITE(170697)), undefined, t259043, uint32_t(1)); });
(void)(G.until_5195 = Value(0.0));
(void)({ const Value t259044 = G.voice2_5194; invoke(t259044, NM(944), SITE(170698), nullptr, uint32_t(0)); });
return undefined;
}
// see 163673
Value w19465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103036 = c[0]; Value t260048 = c[1]; if (t260048.undef()) t260048 = Value(7.0); Value s2_103037 = t260048; 
Value V3_103038 = get(self, NM(2206), SITE(171692)); Value z_103039 = ({ const Value t260049[] = {Value(({ double t260052 = ({ double t260050 = (num(get(V3_103038, NM(4), SITE(171693))) * 0.5); (t260050 / num(get(q2_103036, NM(4), SITE(171694)))); }); Jmin(t260052, ({ double t260051 = (num(get(V3_103038, NM(182), SITE(171695))) * 0.56); (t260051 / num(get(q2_103036, NM(182), SITE(171696)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5211, undefined, t260049, uint32_t(3)); });
(void)({ const Value t260059 = made(SHAPE(2665), {get(q2_103036, NM(49), SITE(171697)), z_103039, ({ const Value t260053[] = {({ Value t260054 = get(q2_103036, NM(7), SITE(171698)); add(t260054, Value((num(get(q2_103036, NM(4), SITE(171699))) / 2.0))); }), Value(((num(get(V3_103038, NM(4), SITE(171700))) / 2.0) / num(z_103039))), Value(({ Value t260055 = get(V3_103038, NM(4), SITE(171701)); (num(t260055) - ((num(get(V3_103038, NM(4), SITE(171702))) / 2.0) / num(z_103039))); }))}; call(G.clamp42_5211, undefined, t260053, uint32_t(3)); }), ({ const Value t260056[] = {({ Value t260057 = get(q2_103036, NM(8), SITE(171703)); add(t260057, Value((num(get(q2_103036, NM(182), SITE(171704))) / 2.0))); }), Value(((num(get(V3_103038, NM(182), SITE(171705))) / 2.0) / num(z_103039))), Value(({ Value t260058 = get(V3_103038, NM(182), SITE(171706)); (num(t260058) - ((num(get(V3_103038, NM(182), SITE(171707))) / 2.0) / num(z_103039))); }))}; call(G.clamp42_5211, undefined, t260056, uint32_t(3)); }), s2_103037}); set(self, NM(504), t260059, SITE(171708)); t260059; });
(void)({ const double t260062 = ({ Value t260061 = ({ Value t260060 = get(q2_103036, NM(7), SITE(171709)); add(t260060, Value((num(get(q2_103036, NM(4), SITE(171710))) / 2.0))); }); (num(t260061) / num(get(V3_103038, NM(4), SITE(171711)))); }); set(self, NM(3978), Value(t260062), SITE(171712)); t260062; });
(void)({ const Value t260063 = self; ({ const Value t260064[] = {get(q2_103036, NM(49), SITE(171713))}; invoke(t260063, NM(1902), SITE(171714), t260064, uint32_t(1)); }); });
return get(q2_103036, NM(49), SITE(171715));
}
// function 164089
Value w19545(const Call& c) { (void)c;   const Value room8_103292 = c.fn->held_()[0];  Value b_103293 = c[0]; 
return ({ const Value t260900 = b_103293; ({ const Value t260901[] = {TX(4854), Value(equal(get(get(b_103293, NM(2362), SITE(172536)), NM(419), SITE(172537)), room8_103292))}; invoke(t260900, NM(2356), SITE(172538), t260901, uint32_t(2)); }); });
}
// hold 164832
Value w19666(const Call& c) { (void)c;   const Value snd_103601 = c.fn->held_()[0];  Value q2_103604 = restArgs(c, 0); 
return ({ Value t261573; t261573 = ({ const Value t261574 = snd_103601; if (t261574.none()) goto L261572; ({ Arr* t261575 = array(1); spread(t261575, q2_103604); const Value t261575r = invoke(t261574, NM(499), SITE(173115), t261575->a, uint32_t(t261575->n)); keep(t261575); t261575r; }); }); L261572: t261573; });
}
// function 164866
Value w19673(const Call& c) { (void)c;   const Value q2_103612 = c.fn->held_()[0];  Value c2_103613 = c[0]; 
return Value(({ Value t261655 = get(c2_103613, NM(110), SITE(173171)); equal(t261655, get(q2_103612, NM(110), SITE(173172))); }));
}
// done 164878
Value w19676(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261688 = self; invoke(t261688, NM(494), SITE(173206), nullptr, uint32_t(0)); });
}
// function 165629
Value w19779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_104078 = c.fn->held_()[0]; const Value p_104077 = c.fn->held_()[1];  Value s2_104081 = c[0]; Value n3_104082 = c[1]; 
Value o_104083 = ({ const Value t262816 = G.bank6_5334; ({ const Value t262817[] = {c2_104078, n3_104082}; invoke(t262816, NM(379), SITE(173836), t262817, uint32_t(2)); }); }); Value q2_104084 = ({ const Value t262818 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262819[] = {Value(function(w19780, "", 2, {o_104083}, 2))}; invoke(t262818, NM(16), SITE(173837), t262819, uint32_t(1)); }); });
(void)({ const Value t262820 = p_104077; ({ const Value t262821[] = {s2_104081, Value(((-1.32) + (num(n3_104082) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_104084, TX(21)})}; invoke(t262820, NM(122), SITE(173838), t262821, uint32_t(5)); }); });
if (less(o_104083, Value(0.01), 1)) {
(void)({ const Value t262822 = p_104077; ({ const Value t262823[] = {Value(((-1.32) + (num(n3_104082) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_104083)))}; invoke(t262822, NM(314), SITE(173839), t262823, uint32_t(5)); }); });
}
return undefined;
}
// function 165630
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104083 = c.fn->held_()[0];  Value v_104085 = c[0]; Value i_104086 = c[1]; 
return Value(double(i32(num(({ const Value t262824[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_104086), v_104085, o_104083}; call(G.mix34_5286, undefined, t262824, uint32_t(3)); }))) | i32(0.0)));
}
// function 165984
Value w19823(const Call& c) { (void)c;   const double col_104184 = num(c.fn->held_()[0]); const bool low9_104182 = truthy(c.fn->held_()[1]);  Value i_104189 = c[0]; 
return Value(({ double t263280 = (num(add(i_104189, Value(0.5))) * col_104184); (t263280 + (low9_104182 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104189)) * col_104184))); }));
}
// things 166454
Value w19862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t264010 = self; invoke(t264010, NM(193), SITE(174956), nullptr, uint32_t(0)); });
(void)({ const Value t264011 = self; invoke(t264011, NM(1727), SITE(174957), nullptr, uint32_t(0)); });
(void)({ const Value t264012 = self; invoke(t264012, NM(700), SITE(174958), nullptr, uint32_t(0)); });
return undefined;
}
// cell2 167115
Value w19971(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104844 = c[0]; 
const Value t264884 = listOf(G.CAL_5399); Value x_104845 = element(t264884, 0.0); Value w_104846 = element(t264884, 2.0); double W8_104847 = ((0.92 / 4.0) * num(w_104846)); double H6_104848 = ((1.06 / 5.0) * num(w_104846));
return listed({({ Value t264885 = add(x_104845, Value((0.04 * num(w_104846)))); add(t264885, Value(((Jmod(num(n3_104844), 4.0) + 0.5) * W8_104847))); }), Value(({ double t264888 = ({ Value t264887 = ({ Value t264886 = element(G.CAL_5399, 1.0); add(t264886, Value((1.42 * num(w_104846)))); }); (num(t264887) - (0.32 * num(w_104846))); }); (t264888 - ((double(i32((num(n3_104844) / 4.0)) | i32(0.0)) + 0.5) * H6_104848)); })), Value(W8_104847), Value(H6_104848)});
}
// lit6 167300
Value f19992(Value u_104962, Value v_104963, Value rx_104964, Value ry_104965, Value col_104966, double al_104967, Value y_104954, double X02_104947, Value g_104935, double X_104942, double n3_104950, double Y02_104948, double Y_104943) { 
return ({ double t265233 = ((((X02_104947 + (num(u_104962) * num(g_104935))) - X_104942) / n3_104950) + 1.0); double t265234 = ((((Y02_104948 - (num(v_104963) * num(g_104935))) - Y_104943) / n3_104950) + 1.0); double t265235 = ((num(rx_104964) * num(g_104935)) / n3_104950); f1760(y_104954, Value(t265233), Value(t265234), Value(t265235), Value(((num(ry_104965) * num(g_104935)) / n3_104950)), col_104966, Value(al_104967)); });
}
// function 167882
Value w20071(const Call& c) { (void)c;      
return Value(0.0);
}
// back 167947
Value w20085(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105331 = c.fn->held_()[0];  Value p_105332 = c[0]; Value w_105333 = c[1]; Value h4_105334 = c[2]; 
return ({ const Value t266031[] = {p_105332, w_105333, h4_105334, made(SHAPE(2741), {listed({listed({Value((equal(get(q2_105331, NM(1095), SITE(176136)), TX(2588)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5439, undefined, t266031, uint32_t(4)); });
}
// prace 168004
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105364 = c[0]; 
Value la_105365 = ({ const Value t266088[] = {get(q2_105364, NM(846), SITE(176162))}; call(G.long3_5425, undefined, t266088, uint32_t(1)); }); Value lb_105366 = ({ const Value t266089[] = {get(q2_105364, NM(3252), SITE(176163))}; call(G.long3_5425, undefined, t266089, uint32_t(1)); }); double w_105367 = Jmax(11.5, num(add(add(la_105365, Value(Jmin(num(lb_105366), 5.0))), Value(3.4)))); double a2_105368 = (0.3 + (num(la_105365) / 2.0)); Value b_105369 = ({ Value t266090 = add(la_105365, Value(2.9)); add(t266090, Value((num(lb_105366) / 2.0))); });
return made(SHAPE(2740), {Value(w_105367), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t266091 = G.UNDER4_5440; ({ const Value t266092[] = {Value(function(w20097, "", 1, {Value(w_105367)}, 2))}; invoke(t266091, NM(16), SITE(176164), t266092, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14111), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14112), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4408), Value((-4.0)), Value(0.6)})}), Value(function(w20098, "back", 3, {la_105365, lb_105366}, 2)), Value(function(w20099, "live", 2, {q2_105364, Value(a2_105368), b_105369, la_105365}, 2))});
}
// function 168228
Value w20131(const Call& c) { (void)c;     Value p2_105463 = c[0]; 
(void)({ const Value t266347 = p2_105463; ({ const Value t266348[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5160)}; invoke(t266347, NM(112), SITE(176274), t266348, uint32_t(4)); }); });
(void)({ const Value t266349 = p2_105463; ({ const Value t266350[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6976), Value(0.035)}; invoke(t266349, NM(255), SITE(176275), t266350, uint32_t(3)); }); });
(void)({ const Value t266351 = p2_105463; ({ const Value t266352[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6976)}; invoke(t266351, NM(126), SITE(176276), t266352, uint32_t(5)); }); });
(void)({ const Value t266353 = p2_105463; ({ const Value t266354[] = {Value((-0.3)), Value(0.03), Value(function(w20132, "", 1, {}, 2))}; invoke(t266353, NM(431), SITE(176277), t266354, uint32_t(3)); }); });
return undefined;
}
// function 168378
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105528 = c[0]; 
return ({ const Value t266552[] = {p2_105528, made(SHAPE(1043), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5427, undefined, t266552, uint32_t(6)); });
}
// doomshed 168609
Value w20197(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105626 = c[0]; 
bool T4_105627 = equal(get(q2_105626, NM(1929), SITE(176455)), TX(1285)); const Value t266887 = listOf(({ const Value t266886 = ({ Value t266885 = made(SHAPE(2761), {listed({G.star_6157, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6159, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266885, get(q2_105626, NM(1929), SITE(176456))); }); truthy(t266886) ? t266886 : listed({G.v10_6873, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105628 = element(t266887, 0.0); Value y02_105629 = element(t266887, 1.0); Value big3_105630 = element(t266887, 2.0); Value bw_105631 = element(t266887, 3.0); Value bh_105632 = element(t266887, 4.0); double foot8_105633 = (equal(get(q2_105626, NM(1929), SITE(176457)), TX(2585)) ? 0.02 : 0.13);
return made(SHAPE(2762), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105627 ? listed({listed({Value(0.6), TX(6825), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4404), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4404), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20198, "back", 3, {Value(T4_105627)}, 2)), Value(function(w20199, "live", 2, {q2_105626, Value(T4_105627), y02_105629, draw4_105628, big3_105630, Value(foot8_105633), bw_105631, bh_105632}, 2)), Value(function(w20205, "over", 1, {}, 2))});
}
// lamp 168837
Value w20237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105730 = c[0]; Value more7_105731 = c[1]; 
Value E2_105732 = get(self, NM(426), SITE(176646)); Value y_105733 = ({ const Value t267176 = l_105730; ({ const Value t267177[] = {TX(19)}; invoke(t267176, NM(41), SITE(176647), t267177, uint32_t(1)); }); }); Value M7_105734 = get(self, NM(1302), SITE(176648));
(void)({ const Value t267178 = TX(97); set(y_105733, NM(220), t267178, SITE(176649)); t267178; });
(void)({ const Value t267179 = glue({TX(2404), get(E2_105732, NM(1144), SITE(176650)), TX(21)}); set(y_105733, NM(25), t267179, SITE(176651)); t267179; });
(void)({ const Value t267180 = y_105733; ({ const Value t267181[] = {Value(0.0), Value(0.0), get(l_105730, NM(27), SITE(176652)), get(l_105730, NM(40), SITE(176653))}; invoke(t267180, NM(44), SITE(176654), t267181, uint32_t(4)); }); });
(void)({ const Value t267182 = TX(296); set(y_105733, NM(220), t267182, SITE(176655)); t267182; });
for (Walk t267183(({ Arr* t267185 = array(2); spread(t267185, ({ const Value t267186 = get(E2_105732, NM(258), SITE(176656)); truthy(t267186) ? t267186 : Value(array()); })); spread(t267185, more7_105731); Value{t267185}; })); t267183.next();) { const Value t267184 = listOf(t267183.now()); Value a2_105735 = element(t267184, 0.0); Value b_105736 = element(t267184, 1.0); Value r_105737 = element(t267184, 2.0); Value q2_105738 = element(t267184, 3.0); Value c2_105739 = element(t267184, 4.0); Value al_105740 = element(t267184, 5.0);
(void)({ double t267188 = (num(a2_105735) * num(M7_105734)); double t267189 = ({ Value t267187 = get(self, NM(224), SITE(176657)); (num(t267187) - (num(b_105736) * num(M7_105734))); }); double t267190 = (num(r_105737) * num(M7_105734)); f1760(y_105733, Value(t267188), Value(t267189), Value(t267190), Value((num(q2_105738) * num(M7_105734))), c2_105739, al_105740); });
}
return undefined;
}
// rail2 169191
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_105836 = c[0]; Value a2_105837 = c[1]; Value b_105838 = c[2]; Value t267327 = c[3]; if (t267327.undef()) t267327 = Value(0.2); Value y_105839 = t267327; Value t267328 = c[4]; if (t267328.undef()) t267328 = Value(object()); Value o_105840 = t267328; 
Value C5_105841 = (truthy(get(o_105840, NM(385), SITE(176730))) ? listed({listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}) : listed({listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105842 = add(a2_105837, Value(0.3));
for (; less(x_105842, b_105838, 0); (void)(x_105842 = add(x_105842, Value(1.5)))) {
(void)({ const Value t267330 = p_105836; ({ const Value t267331[] = {x_105842, y_105839, Value(0.09), Value(0.62), (truthy(get(o_105840, NM(385), SITE(176731))) ? TX(17555) : TX(1625))}; invoke(t267330, NM(126), SITE(176732), t267331, uint32_t(5)); }); });
} }
(void)({ const Value t267332 = p_105836; ({ const Value t267333[] = {a2_105837, add(y_105839, Value(0.34)), Value((num(b_105838) - num(a2_105837))), Value(0.3), ({ const Value t267334 = p_105836; ({ Arr* t267335 = array(5); t267335->push(Value(0.0)); t267335->push(add(y_105839, Value(0.34))); t267335->push(Value(0.0)); t267335->push(add(y_105839, Value(0.64))); spread(t267335, C5_105841); const Value t267335r = invoke(t267334, NM(236), SITE(176733), t267335->a, uint32_t(t267335->n)); keep(t267335); t267335r; }); })}; invoke(t267332, NM(126), SITE(176734), t267333, uint32_t(5)); }); });
(void)({ const Value t267336 = p_105836; ({ const Value t267337[] = {a2_105837, add(y_105839, Value(0.475)), Value((num(b_105838) - num(a2_105837))), Value(0.025), TX(17556), Value(0.0)}; invoke(t267336, NM(126), SITE(176735), t267337, uint32_t(6)); }); });
if (truthy(get(o_105840, NM(385), SITE(176736)))) {
{ double i_105843 = 0.0;
for (; ({ double t267339 = i_105843; (t267339 < ((num(b_105838) - num(a2_105837)) * 9.0)); }); (i_105843 = (i_105843 + 1.0))) {
(void)({ const Value t267340 = p_105836; ({ const Value t267341[] = {({ Value t267344 = add(a2_105837, Value(0.05)); add(t267344, Value(({ Value t267343 = ({ const Value t267342[] = {Value(i_105843), Value(3.0)}; call(G.hash_226, undefined, t267342, uint32_t(2)); }); (num(t267343) * ((num(b_105838) - num(a2_105837)) - 0.1)); }))); }), ({ Value t267346 = add(y_105839, Value(0.37)); add(t267346, Value((0.24 * num(({ const Value t267345[] = {Value(i_105843), Value(4.0)}; call(G.hash_226, undefined, t267345, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267347[] = {Value(i_105843), Value(5.0)}; call(G.hash_226, undefined, t267347, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267348[] = {Value(i_105843), Value(6.0)}; call(G.hash_226, undefined, t267348, uint32_t(2)); }))))), (truthy(Jmod(i_105843, 3.0)) ? TX(17557) : TX(17558)), Value(0.0)}; invoke(t267340, NM(216), SITE(176737), t267341, uint32_t(6)); }); });
} }
}
return undefined;
}
// back 169424
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value p_106006 = c[0]; Value w_106007 = c[1]; Value h4_106008 = c[2]; Value q2_106009 = c[3]; 
(void)({ const Value t267722[] = {p_106006, Value((-0.1)), add(w_106007, Value(0.2)), add(h4_106008, Value(0.2)), TX(17615)}; call(G.block6_5435, undefined, t267722, uint32_t(5)); });
for (Walk t267723(listed({Value(1.2), Value(3.4), Value(5.6)})); t267723.next();) { Value a2_106010 = t267723.now();
(void)({ const Value t267724 = p_106006; ({ const Value t267725[] = {a2_106010, Value(2.5), Value(1.2), Value(0.8), TX(17616), G.INK21_5468, Value(0.02)}; invoke(t267724, NM(126), SITE(176920), t267725, uint32_t(7)); }); });
}
(void)({ const Value t267726 = p_106006; ({ const Value t267727[] = {Value((-0.1)), Value((-2.0)), add(w_106007, Value(0.2)), Value(2.72), ({ const Value t267728 = p_106006; ({ const Value t267729[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17617)}), listed({Value(1.0), TX(17618)})}; invoke(t267728, NM(236), SITE(176921), t267729, uint32_t(6)); }); }), Value(0.0)}; invoke(t267726, NM(126), SITE(176922), t267727, uint32_t(6)); }); });
for (Walk t267730(G.UNDERSHEETS_5501); t267730.next();) { const Value t267731 = listOf(t267730.now()); Value i_106011 = element(t267731, 0.0); Value a2_106012 = element(t267731, 1.0); Value y_106013 = element(t267731, 2.0); Value s2_106014 = element(t267731, 3.0); Value al_106015 = element(t267731, 4.0);
(void)({ const Value t267732 = p_106006; ({ const Value t267733[] = {al_106015, Value(function(w20302, "", 0, {p_106006, a2_106012, y_106013, q2_106009, i_106011, s2_106014}, 2))}; invoke(t267732, NM(984), SITE(176923), t267733, uint32_t(2)); }); });
}
(void)({ const Value t267734 = p_106006; ({ const Value t267735[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17278)}; invoke(t267734, NM(126), SITE(176924), t267735, uint32_t(5)); }); });
{ double i_106017 = 0.0;
for (; (i_106017 < 6.0); (i_106017 = (i_106017 + 1.0))) {
(void)({ const Value t267737 = p_106006; ({ const Value t267738[] = {Value((6.6 + (i_106017 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4528), Value(0.0)}; invoke(t267737, NM(126), SITE(176925), t267738, uint32_t(6)); }); });
} }
return undefined;
}
// function 169586
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106081 = c[0]; 
(void)({ const Value t267930 = p2_106081; ({ const Value t267931[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17598), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267930, NM(126), SITE(177033), t267931, uint32_t(8)); }); });
(void)({ const Value t267932 = p2_106081; ({ const Value t267933[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267932, NM(126), SITE(177034), t267933, uint32_t(6)); }); });
return undefined;
}
// function 169614
Value w20334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106094 = c[0]; 
(void)({ const Value t267980 = p2_106094; ({ const Value t267981[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16864), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267980, NM(126), SITE(177058), t267981, uint32_t(8)); }); });
(void)({ const Value t267982[] = {p2_106094, TX(17658), Value(0.02), Value(0.155), Value(0.016), TX(17639)}; call(G.hand5_5512, undefined, t267982, uint32_t(6)); });
{ double i_106095 = 0.0;
for (; (i_106095 < 5.0); (i_106095 = (i_106095 + 1.0))) {
(void)({ const Value t267984 = p2_106094; ({ const Value t267985[] = {Value(0.02), Value((0.125 - (i_106095 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267986[] = {Value(i_106095), Value(1.0)}; call(G.hash_226, undefined, t267986, uint32_t(2)); }))))), Value(0.003), TX(17659), Value(0.0)}; invoke(t267984, NM(126), SITE(177059), t267985, uint32_t(6)); }); });
} }
(void)({ const Value t267987[] = {p2_106094, Value(0.15), Value(0.178), TX(17274)}; call(G.magnet_5513, undefined, t267987, uint32_t(4)); });
return undefined;
}
// live 170137
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value p_106303 = c[0]; Value t_106304 = c[1]; Value q2_106305 = c[2]; 
(void)({ const Value t268699 = p_106303; ({ const Value t268700[] = {Value(4.1), Value((-0.05)), Value(function(w20428, "", 1, {}, 2))}; invoke(t268699, NM(431), SITE(177342), t268700, uint32_t(3)); }); });
(void)({ const Value t268701 = q2_106305; ({ const Value t268702[] = {p_106303, t_106304, TX(2451), Value(4.1), made(SHAPE(2811), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268701, NM(1977), SITE(177343), t268702, uint32_t(6)); }); });
(void)({ const Value t268703 = q2_106305; ({ const Value t268704[] = {p_106303, t_106304, TX(14385), Value(2.0), made(SHAPE(2812), {TX(941), Value((truthy(get(q2_106305, NM(919), SITE(177344))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268703, NM(1977), SITE(177345), t268704, uint32_t(6)); }); });
(void)({ const Value t268705 = q2_106305; ({ const Value t268706[] = {p_106303, t_106304, TX(15043), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268705, NM(1977), SITE(177346), t268706, uint32_t(6)); }); });
(void)({ const Value t268707 = q2_106305; ({ const Value t268708[] = {p_106303, t_106304, TX(3322), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268707, NM(1977), SITE(177347), t268708, uint32_t(6)); }); });
(void)({ const Value t268709 = q2_106305; ({ const Value t268710[] = {p_106303, t_106304, TX(14551), Value(2.8), made(SHAPE(1038), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268709, NM(1977), SITE(177348), t268710, uint32_t(6)); }); });
(void)({ const Value t268711 = q2_106305; ({ const Value t268712[] = {p_106303, t_106304, TX(14555), Value(3.35), (truthy(({ const Value t268713 = get(q2_106305, NM(120), SITE(177349)); ({ const Value t268714[] = {TX(2975)}; invoke(t268713, NM(57), SITE(177350), t268714, uint32_t(1)); }); })) ? made(SHAPE(1606), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1288), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268711, NM(1977), SITE(177351), t268712, uint32_t(6)); }); });
Value held5_106306 = ({ const Value t268715 = get(q2_106305, NM(120), SITE(177352)); ({ const Value t268716[] = {TX(14600)}; invoke(t268715, NM(57), SITE(177353), t268716, uint32_t(1)); }); });
(void)({ const Value t268717 = q2_106305; ({ const Value t268718[] = {p_106303, t_106304, TX(2453), Value(6.25), made(SHAPE(1048), {Value((truthy(({ const bool t268723 = ({ Value t268722 = ({ Value t268720; t268720 = ({ const Value t268721 = get(q2_106305, NM(457), SITE(177354)); if (t268721.none()) goto L268719; get(t268721, NM(1986), SITE(177355)); }); L268719: t268720; }); !equal(t268722, ({ 0.0; undefined; })); }); t268723 ? Value(t268723) : held5_106306; })) ? 1.0 : (-1.0))), (truthy(held5_106306) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268717, NM(1977), SITE(177356), t268718, uint32_t(6)); }); });
(void)({ const Value t268724 = q2_106305; ({ const Value t268725[] = {p_106303, t_106304, TX(2452), Value((truthy(held5_106306) ? 7.15 : 7.35)), made(SHAPE(2813), {Value((-1.0)), (truthy(held5_106306) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268724, NM(1977), SITE(177357), t268725, uint32_t(6)); }); });
if (truthy(held5_106306)) {
{
(void)({ const Value t268726 = p_106303; ({ const Value t268727[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268726, NM(126), SITE(177358), t268727, uint32_t(7)); }); });
(void)({ const Value t268728 = p_106303; ({ const Value t268729[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268728, NM(126), SITE(177359), t268729, uint32_t(7)); }); });
}
}
return undefined;
}
// pier 170277
Value w20448(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17822), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17823), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20449, "back", 3, {}, 2)), Value(function(w20450, "live", 3, {}, 2)), Value(function(w20451, "over", 2, {}, 2))});
}
// at14 170323
Value f20456(Value i_106380, Value back5_106376) { Globals& G = *now_; 
return ({ const Value t268989[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106376, SITE(177473)), Value(1.0), 1) ? (num(i_106380) / (num(lengthOf(back5_106376, SITE(177472))) - 1.0)) : 0.5))}; call(G.mix39_5470, undefined, t268989, uint32_t(3)); });
}
// function 170875
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106731 = c[0]; 
return ({ const Value t269785[] = {p2_106731, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t269785, uint32_t(5)); });
}
// live 170921
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value p_106763 = c[0]; Value t_106764 = c[1]; Value q3_106765 = c[2]; 
double y_106766 = (num(get(q3_106765, NM(200), SITE(177894))) / 2.0);
{ double i_106767 = 0.0;
for (; (i_106767 < 16.0); (i_106767 = (i_106767 + 1.0))) {
{
double a2_106768 = ((-0.04) + (i_106767 * 0.062)); double b_106769 = (((y_106766 + 0.22) + (0.012 * num(({ const Value t269871[] = {Value((i_106767 * 1.7))}; call(G.sin11_5471, undefined, t269871, uint32_t(1)); })))) - (((a2_106768 > 0.4) && (a2_106768 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t269872 = p_106763; ({ const Value t269873[] = {Value(a2_106768), Value(b_106769), Value(0.036), Value((truthy(Jmod(i_106767, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK21_5468, Value(0.013)}; invoke(t269872, NM(216), SITE(177895), t269873, uint32_t(7)); }); });
(void)({ const Value t269874 = p_106763; ({ const Value t269875[] = {Value(a2_106768), Value(b_106769), Value(0.036), Value((truthy(Jmod(i_106767, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4044), Value(0.008)}; invoke(t269874, NM(216), SITE(177896), t269875, uint32_t(7)); }); });
}
} }
(void)({ double t269878 = (0.72 - (0.02 * num(({ const Value t269876[] = {q3_106765, t_106764, Value(0.4), Value(1.2)}; call(G.since_5516, undefined, t269876, uint32_t(4)); })))); f5993(p_106763, TX(470), Value(t269878), Value((y_106766 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t269877 = object(2); copyInto(t269877, get(G.CUFF_5520, NM(3867), SITE(177897))); t269877->put(NM(114), Value((-1.0))); Value{t269877}; })); });
(void)({ const Value t269879 = p_106763; ({ const Value t269880[] = {Value((0.18 + (0.02 * num(({ const Value t269881[] = {Value((num(t_106764) * 0.4))}; call(G.sin11_5471, undefined, t269881, uint32_t(1)); }))))), Value((y_106766 - 0.2)), Value(0.008), Value(0.005), TX(5340), Value(0.0)}; invoke(t269879, NM(216), SITE(177898), t269880, uint32_t(6)); }); });
return undefined;
}
// card 171531
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107102 = c[0]; 
Value h4_107103 = get(self, NM(182), SITE(178489));
if (truthy(get(t_107102, NM(1947), SITE(178490)))) {
return glue({TX(18070), get(t_107102, NM(49), SITE(178491)), TX(18071), ({ const Value t270758[] = {get(t_107102, NM(1939), SITE(178492))}; call(h4_107103, undefined, t270758, uint32_t(1)); }), TX(18072)});
}
return glue({TX(18073), get(t_107102, NM(49), SITE(178493)), TX(18071), ({ const Value t270759[] = {get(t_107102, NM(1939), SITE(178494))}; call(h4_107103, undefined, t270759, uint32_t(1)); }), TX(14317), ({ const Value t270760[] = {get(t_107102, NM(2009), SITE(178495))}; call(h4_107103, undefined, t270760, uint32_t(1)); }), TX(18074), get(t_107102, NM(49), SITE(178496)), TX(18075)});
}
// row 172165
Value w20791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107281 = c[0]; 
double n3_107282 = (num(({ const Value t271698 = get(self, NM(74), SITE(179552)); ({ const Value t271699[] = {c2_107281}; invoke(t271698, NM(2), SITE(179553), t271699, uint32_t(1)); }); })) - 1.0); Value sure3_107283 = ({ const Value t271703 = get(c2_107281, NM(922), SITE(179554)); !truthy(t271703) ? t271703 : Value(({ Value t271702 = get(self, NM(301), SITE(179555)); equal(t271702, ({ const Value t271700 = global(NM(2598), SITE(179556)); ({ const Value t271701[] = {get(c2_107281, NM(922), SITE(179557))}; invoke(t271700, NM(2599), SITE(179558), t271701, uint32_t(1)); }); })); })); }); Value t_107284 = ({ const Value t271705 = listed({({ const Value t271704[] = {c2_107281}; call(G.sum4_5547, undefined, t271704, uint32_t(1)); }), (truthy(get(c2_107281, NM(1958), SITE(179561))) ? glue({get(c2_107281, NM(1958), SITE(179559)), TX(2948), (less(get(c2_107281, NM(1958), SITE(179560)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271706[] = {global(NM(501), SITE(179562))}; invoke(t271705, NM(52), SITE(179563), t271706, uint32_t(1)); }); });
if (!looseEqual(get(c2_107281, NM(787), SITE(179564)), null)) {
return glue({TX(18160), ({ const Value t271707 = self; ({ const Value t271708[] = {({ Obj* t271709 = object(2); copyInto(t271709, c2_107281); t271709->put(NM(787), null); Value{t271709}; })}; invoke(t271707, NM(1380), SITE(179565), t271708, uint32_t(1)); }); }), TX(18161), get(c2_107281, NM(787), SITE(179566)), TX(18162)});
}
return glue({TX(18163), (truthy(sure3_107283) ? TX(14475) : TX(2)), TX(18164), Value(n3_107282), TX(13924), (truthy(get(c2_107281, NM(854), SITE(179567))) ? TX(13925) : TX(2)), TX(18165), (truthy(sure3_107283) ? TX(18166) : ({ const Value t271710[] = {get(c2_107281, NM(1954), SITE(179568))}; call(G.h3_5544, undefined, t271710, uint32_t(1)); })), TX(17041), (truthy(element(t_107284, 0.0)) ? ({ const Value t271711[] = {element(t_107284, 0.0)}; call(G.h3_5544, undefined, t271711, uint32_t(1)); }) : TX(2)), (truthy(element(t_107284, 1.0)) ? glue({TX(4779), element(t_107284, 1.0), TX(18167)}) : TX(2)), (truthy(get(c2_107281, NM(504), SITE(179569))) ? TX(18168) : TX(2)), TX(17042), (truthy(({ const Value t271714 = get(c2_107281, NM(854), SITE(179572)); truthy(t271714) ? t271714 : get(c2_107281, NM(476), SITE(179573)); })) ? glue({TX(18092), ({ const Value t271712[] = {({ const Value t271713 = get(c2_107281, NM(854), SITE(179570)); truthy(t271713) ? t271713 : get(c2_107281, NM(476), SITE(179571)); })}; call(G.h3_5544, undefined, t271712, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// function 172255
Value w20835(const Call& c) { (void)c;     Value c2_107383 = c[0]; 
return get(c2_107383, NM(1962), SITE(179952));
}
// function 172350
Value w20884(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107496 = c[0]; 
return glue({(truthy(({ const bool t272354 = ({ Value t272353 = get(l_107496, NM(8), SITE(180222)); !equal(t272353, y_107492->v); }); !t272354 ? Value(t272354) : (y_107492->v = get(l_107496, NM(8), SITE(180223))); })) ? glue({TX(18347), get(l_107496, NM(8), SITE(180221)), TX(2694)}) : TX(2)), TX(18348), get(l_107496, NM(135), SITE(180224)), TX(18349), get(l_107496, NM(4), SITE(180225)), TX(18350), ({ const Value t272355[] = {get(l_107496, NM(122), SITE(180226))}; call(G.h3_5544, undefined, t272355, uint32_t(1)); }), ({ const Value t272359 = ({ const Value t272357 = ({ const Value t272356[] = {get(get(self, NM(3526), SITE(180227)), NM(1519), SITE(180228)), get(self, NM(77), SITE(180229)), l_107496}; call(G.kept15_5282, undefined, t272356, uint32_t(3)); }); ({ const Value t272358[] = {Value(function(w20885, "", 1, {self}, 2))}; invoke(t272357, NM(16), SITE(180230), t272358, uint32_t(1)); }); }); ({ const Value t272360[] = {TX(2)}; invoke(t272359, NM(17), SITE(180231), t272360, uint32_t(1)); }); }), TX(18234)});
}
// lampStep 173690
Value w21045(const Call& c) { Globals& G = *now_; (void)c;     Value t_107736 = c[0]; Value dark5_107737 = c[1]; 
bool p_107738 = less(get(t_107736, NM(1394), SITE(181321)), Value(0.0), 1);
(void)({ Value t273519 = G.lamps2_5704; ({ const bool t273518 = !!truthy(dark5_107737); set(t273519, NM(203), Value(t273518), SITE(181322)); t273518; }); });
if (!p_107738) {
{
(void)({ const bool t273520 = true; set(G.lamps2_5704, NM(1372), Value(t273520), SITE(181323)); t273520; });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273523 = G.lamps2_5704; ({ const double t273522 = (truthy(({ const bool t273521 = p_107738; !t273521 ? Value(t273521) : (truthy(get(G.lamps2_5704, NM(1372), SITE(181325))) ? dark5_107737 : get(G.lamps2_5704, NM(2314), SITE(181324))); })) ? 1.0 : 0.0); set(t273523, NM(450), Value(t273522), SITE(181326)); t273522; }); });
(void)({ Value t273525 = G.lamps2_5704; ({ const bool t273524 = (p_107738 && less(get(t_107736, NM(35), SITE(181327)), Value(0.0), 0)); set(t273525, NM(533), Value(t273524), SITE(181328)); t273524; }); });
(void)({ Value t273527 = G.lamps2_5704; ({ const double t273526 = (p_107738 ? Jmax((less(get(t_107736, NM(535), SITE(181330)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107736, NM(535), SITE(181329))))) : 0.0), 0.0) : 0.0); set(t273527, NM(535), Value(t273526), SITE(181331)); t273526; }); });
(void)({ Value t273529 = G.LAMP6_5709; ({ const bool t273528 = (!!truthy(get(get(G.S36_5584, NM(930), SITE(181332)), NM(927), SITE(181333))) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); set(t273529, NM(952), Value(t273528), SITE(181334)); t273528; }); });
Value b_107739 = G.LIGHTS2_5710;
if (({ Value t273532 = ({ const Value t273530 = get(b_107739, NM(18), SITE(181335)); ({ const Value t273531[] = {TX(2415)}; invoke(t273530, NM(2345), SITE(181336), t273531, uint32_t(1)); }); }); !equal(t273532, Value(less(get(G.lamps2_5704, NM(450), SITE(181337)), Value(0.0), 1))); })) {
{
(void)({ const Value t273533 = get(b_107739, NM(18), SITE(181338)); ({ const Value t273534[] = {TX(2415), Value(less(get(G.lamps2_5704, NM(450), SITE(181339)), Value(0.0), 1))}; invoke(t273533, NM(19), SITE(181340), t273534, uint32_t(2)); }); });
(void)({ const Value t273535 = b_107739; ({ const Value t273536[] = {TX(4854), Value(less(get(G.lamps2_5704, NM(450), SITE(181341)), Value(0.0), 1))}; invoke(t273535, NM(2356), SITE(181342), t273536, uint32_t(2)); }); });
}
}
return undefined;
}
// function 173816
Value w21066(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273608[] = {Value(false)}; call(G.walks_5732, undefined, t273608, uint32_t(1)); });
}
// noCruise 174043
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value t_107783 = c[0]; 
return (truthy(get(get(G.S36_5584, NM(930), SITE(181606)), NM(927), SITE(181607))) ? TX(2) : (!less(get(t_107783, NM(2322), SITE(181605)), Value(0.0), 1) ? TX(18501) : ((less(get(t_107783, NM(35), SITE(181602)), Value(0.0), 0) || (equal(get(t_107783, NM(35), SITE(181603)), Value(0.0)) && !truthy(get(t_107783, NM(2387), SITE(181604))))) ? TX(18502) : ((Jround(num(get(t_107783, NM(1830), SITE(181601)))) < 20.0) ? glue({TX(18503), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181598)))))), TX(197), get(G.U_21, NM(115), SITE(181599)), TX(18504)}) : (less(get(G.S36_5584, NM(535), SITE(181600)), Value(0.02), 1) ? TX(18505) : TX(2))))));
}
// function 174286
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     const Value t274239 = listOf(c[0]); Value w2_107891 = element(t274239, 0.0); Value q2_107892 = element(t274239, 1.0); 
return glue({TX(18090), element(({ const Value t274240 = q2_107892; ({ const Value t274241[] = {regex(TX(18751), "")}; invoke(t274240, NM(20), SITE(182061), t274241, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274242[] = {w2_107891}; call(G.way2_5810, undefined, t274242, uint32_t(1)); }), TX(2694)});
}
// function 174422
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107940 = c.fn->held_()[0]; const Value code_107939 = c.fn->held_()[1];  Value a2_107942 = c[0]; 
return ({ const bool t274622 = !equal(a2_107942, G.asking_5798); !t274622 ? Value(t274622) : ({ const Value t274620 = ({ const Value t274619[] = {element(m3_107940, a2_107942)}; call(G.codes_4551, undefined, t274619, uint32_t(1)); }); ({ const Value t274621[] = {code_107939}; invoke(t274620, NM(277), SITE(182363), t274621, uint32_t(1)); }); }); });
}
// function 174625
Value w21247(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5780, TX(4626))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// named 174810
Value w21267(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274689 = ({ const Value t274687[] = {TX(4741)}; call(G.__5557, undefined, t274687, uint32_t(1)); }); ({ const Value t274688 = ({ const Value t274685[] = {({ Value t274686 = G.cars5_5562; element(t274686, get(G.S36_5584, NM(110), SITE(182436))); })}; call(G.called_4346, undefined, t274685, uint32_t(1)); }); set(t274689, NM(2317), t274688, SITE(182437)); t274688; }); });
return undefined;
}
// newDriver 174843
Value w21296(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)({ const Value t274749 = G.drivers_4341; ({ const Value t274750[] = {TX(2)}; invoke(t274749, NM(232), SITE(182504), t274750, uint32_t(1)); }); });
(void)({ const Value t274751 = G.store4_4339; ({ const Value t274752[] = {TX(18906), Value(1.0)}; invoke(t274751, NM(179), SITE(182505), t274752, uint32_t(2)); }); });
(void)({ const Value t274753 = global(NM(2581), SITE(182506)); invoke(t274753, NM(4047), SITE(182507), nullptr, uint32_t(0)); });
return undefined;
}
// things19 174920
Value w21303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274812 = ({ Arr* t274809 = array(1); spread(t274809, ({ const Value t274810 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274811[] = {TX(18940)}; invoke(t274810, NM(2372), SITE(182543), t274811, uint32_t(1)); }); })); Value{t274809}; }); ({ const Value t274813[] = {Value(function(w21304, "", 1, {}, 2))}; invoke(t274812, NM(52), SITE(182544), t274813, uint32_t(1)); }); });
}
// function 174991
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
}
// function 175801
Value w21383(const Call& c) { (void)c;     Value b_108070 = c[0]; 
return ({ const Value t275084 = Value(function(w21384, "", 0, {b_108070}, 2)); set(b_108070, NM(3546), t275084, SITE(182836)); t275084; });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f29, "built.js:16 edges"},
{(const void*)w56, "townfolk.js:75 function"},
{(const void*)f70, "shadows.js:6 u"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)f379, "road.js:36 even"},
{(const void*)w427, "road.js:192 function"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)f2372, "alpsland.js:45 dim12"}, {(const void*)w2372, "alpsland.js:45 dim12"},
{(const void*)w2425, "nevadaview.js:125 function"},
{(const void*)f2455, "nevadaland.js:35 to"},
{(const void*)w2458, "nevadaland.js:41 function"},
{(const void*)f2500, "nevadaland.js:126 great"},
{(const void*)w2524, "nevadaland.js:162 function"},
{(const void*)w2533, "nevadaland.js:170 function"},
{(const void*)w2559, "nevadacity.js:126 function"},
{(const void*)f2698, "africamarket.js:90 mat5"}, {(const void*)w2698, "africamarket.js:90 mat5"},
{(const void*)w2845, "africaplaces.js:45 function"},
{(const void*)f2917, "floridaview.js:304 dress3"}, {(const void*)w2917, "floridaview.js:304 dress3"},
{(const void*)w2936, "floridaview.js:332 function"},
{(const void*)f2963, "floridaplaces.js:82 over14"}, {(const void*)w2963, "floridaplaces.js:82 over14"},
{(const void*)f3041, "mooncity.js:26 design"},
{(const void*)f3086, "mooncity.js:95 cells3"}, {(const void*)w3086, "mooncity.js:95 cells3"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)f3155, "mooncity.js:147 F6"},
{(const void*)f3245, "moonsky.js:26 cometAt"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)f3443, "japantokyo.js:81 baybridge"},
{(const void*)w3474, "japantokyo.js:139 function"},
{(const void*)f3492, "japantokyo.js:167 parking"},
{(const void*)f3519, "japantokyo.js:206 ok2"},
{(const void*)f3770, "bridges.js:10 marks3"},
{(const void*)w3780, "bridges.js:30 function"},
{(const void*)f3830, "sites.js:312 along3"},
{(const void*)w3971, "form3.js:140 function"},
{(const void*)w4001, "form3.js:120 function"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)f4188, "meet.js:17 at14"},
{(const void*)f4233, "lines.js:6 relit"},
{(const void*)w4239, "lines.js:9 function"},
{(const void*)f4271, "skyline.js:12 horizon"},
{(const void*)w4288, "cliffs.js:17 function"},
{(const void*)f4384, "solid.js:23 out10"},
{(const void*)w4446, "solid.js:69 f3"},
{(const void*)f4551, "traffic.js:19 round9"},
{(const void*)w4645, "rows.js:10 function"},
{(const void*)f4664, "rear.js:19 rearOf"},
{(const void*)w4775, "rival.js:13 function"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)w5212, "career.js:942 function"},
{(const void*)w5213, "career.js:942 function"},
{(const void*)w5345, "shopunder.js:39 function"},
{(const void*)w5366, "shopollie.js:56 function"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5605, "shopshed.js:166 function"},
{(const void*)w5698, "shopshed.js:269 at"},
{(const void*)w5751, "shoppaint.js:44 at"},
{(const void*)w5782, "shopacts.js:46 view"},
{(const void*)w5925, "shopdeal.js:115 function"},
{(const void*)w5973, "shopfilm.js:51 function"},
{(const void*)f6027, "main.js:97 hushed"},
{(const void*)w6234, "draw.js:248 constructor"},
{(const void*)w6242, "draw.js:257 function"},
{(const void*)f6317, "dials2.js:152 cut3"},
{(const void*)w6392, "dials2.js:344 max"},
{(const void*)w6463, "dials.js:45 figs"},
{(const void*)w6477, "dials.js:79 line"},
{(const void*)w6518, "dials.js:137 function"},
{(const void*)w6535, "dials.js:151 oilT"},
{(const void*)w6646, "dials.js:398 back"},
{(const void*)w6833, "clocks.js:220 function"},
{(const void*)w6870, "clocks.js:292 lcd"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w6968, "roadshape.js:20 oursAt"},
{(const void*)w7084, "germanykit.js:43 doyOf"},
{(const void*)w7126, "water.js:57 level"},
{(const void*)w7160, "germanyview.js:37 burg"},
{(const void*)w7195, "germanyview.js:101 function"},
{(const void*)w7302, "alpsview.js:38 alpchurch"},
{(const void*)w7321, "alpsview.js:61 function"},
{(const void*)w7333, "alpsview.js:76 sawmill"},
{(const void*)w8073, "figure.js:43 sip"},
{(const void*)w8078, "figure.js:48 ground"},
{(const void*)w8084, "figure.js:54 fan"},
{(const void*)w8136, "figure.js:106 warrior"},
{(const void*)w8271, "roadside.js:88 r"},
{(const void*)w8375, "roadstop.js:126 berth"},
{(const void*)w8399, "roadstop.js:169 function"},
{(const void*)g8435, "stationlocal.js:19 function"}, {(const void*)w8435, "stationlocal.js:19 function"},
{(const void*)g8503, "stationplays.js:83 function"}, {(const void*)w8503, "stationplays.js:83 function"},
{(const void*)g8552, "stationplays.js:109 function"}, {(const void*)w8552, "stationplays.js:109 function"},
{(const void*)w8568, "stationplays.js:121 function"},
{(const void*)w8586, "stationlife.js:17 hx4"},
{(const void*)w8701, "stationlife.js:177 function"},
{(const void*)w8712, "stationlife.js:191 covered"},
{(const void*)w8767, "stationlife.js:255 tripod"},
{(const void*)w8916, "paint.js:81 function"},
{(const void*)w8958, "carart.js:1271 function"},
{(const void*)w8972, "carart.js:1320 one"},
{(const void*)w8982, "carart.js:1330 rubyOf"},
{(const void*)w9051, "shopthings.js:1 compressor"},
{(const void*)w9072, "shopthings.js:1 mix"},
{(const void*)w9163, "roadage.js:120 function"},
{(const void*)w9224, "cloudpaint.js:127 function"},
{(const void*)w9284, "clouds.js:143 function"},
{(const void*)w9314, "weather.js:91 line"},
{(const void*)w9322, "weather.js:145 twisters"},
{(const void*)w9406, "wild.js:136 function"},
{(const void*)w9500, "shopthings.js:28 p"},
{(const void*)w9511, "shopthings.js:37 car"},
{(const void*)w9551, "shopthings.js:107 drum"},
{(const void*)w9555, "shopthings.js:114 wallfan"},
{(const void*)w9651, "outside.js:12 stubs"},
{(const void*)w9728, "stills.js:10 alive"},
{(const void*)w9793, "roadview.js:133 landOf"},
{(const void*)w9867, "alpssights.js:102 function"},
{(const void*)w9885, "alpsvillage.js:16 function"},
{(const void*)w10008, "alpslittles.js:5 umbrella2"},
{(const void*)w10134, "nevadaview.js:59 function"},
{(const void*)w10146, "nevadaview.js:162 diner"},
{(const void*)w10166, "nevadaview.js:216 function"},
{(const void*)w10168, "nevadaview.js:221 giant"},
{(const void*)w10349, "nevadaregions.js:60 species"},
{(const void*)w10440, "nevadasights.js:75 function"},
{(const void*)w10500, "nevadasights.js:146 fossilhall"},
{(const void*)w10654, "nevadalittles.js:162 function"},
{(const void*)w10808, "africaplants.js:32 gum"},
{(const void*)w11001, "africaview.js:59 function"},
{(const void*)f11023, "africaview.js:80 q2"},
{(const void*)w11070, "africamarket.js:6 buyers"},
{(const void*)w11214, "asiaview.js:231 graves"},
{(const void*)w11258, "asiaview.js:313 petrol"},
{(const void*)w11261, "asiaview.js:318 dogs"},
{(const void*)w11269, "asiaview.js:331 planters"},
{(const void*)w11292, "asiaview.js:369 lantern"},
{(const void*)f11302, "asiaview.js:420 r"}, {(const void*)w11302, "asiaview.js:420 r"},
{(const void*)w11311, "asiaplaces.js:7 shade5"},
{(const void*)w11327, "asiaplaces.js:30 groves2"},
{(const void*)w11404, "asiaplaces.js:235 oxcart"},
{(const void*)w11461, "africaplaces.js:136 bowl"},
{(const void*)w11566, "africa.js:29 sand2"},
{(const void*)w11570, "africa.js:32 function"},
{(const void*)w11638, "asiabazaar.js:25 function"},
{(const void*)w11648, "asiabazaar.js:34 lorry"},
{(const void*)w11744, "floridaview.js:17 tint"},
{(const void*)w11804, "floridaview.js:172 function"},
{(const void*)w11821, "floridaview.js:191 blimp"},
{(const void*)w11945, "floridaplaces.js:29 function"},
{(const void*)w12053, "floridaplaces.js:235 function"},
{(const void*)w12074, "floridaplaces.js:256 canoes"},
{(const void*)w12277, "moonstamp.js:58 drum"},
{(const void*)w12402, "mooncity.js:7 lampDay"},
{(const void*)w12403, "mooncity.js:8 flow"},
{(const void*)w12413, "mooncity.js:15 top"},
{(const void*)w12504, "moonlockview.js:34 panelAt"},
{(const void*)w12577, "moonstation.js:68 lampsUnder"},
{(const void*)w12702, "japankit.js:16 newyear"},
{(const void*)w12708, "japankit.js:21 meadow"},
{(const void*)w12725, "japankit.js:71 chigi"},
{(const void*)w12739, "japankit.js:93 crown2"},
{(const void*)w12931, "japanplaces.js:98 function"},
{(const void*)w12941, "japanroad.js:27 veil3"},
{(const void*)w12977, "japanlittles.js:60 function"},
{(const void*)w13055, "japanlittles.js:136 bearsign"},
{(const void*)f13087, "japancars.js:40 yen"},
{(const void*)w13144, "japan.js:130 function"},
{(const void*)w13257, "rails.js:74 function"},
{(const void*)w13295, "sites.js:23 face"},
{(const void*)w13308, "sites.js:40 wheels"},
{(const void*)f13549, "moon.js:50 across2"}, {(const void*)w13549, "moon.js:50 across2"},
{(const void*)w13708, "moon.js:160 avenue"},
{(const void*)w13736, "moon.js:170 isle"},
{(const void*)w13767, "moon.js:220 mesh"},
{(const void*)w13790, "moon.js:240 function"},
{(const void*)w13795, "form3.js:7 area4"},
{(const void*)w13810, "form3.js:73 lean2"},
{(const void*)w13853, "meet.js:1 doors"},
{(const void*)w13969, "scene.js:61 linesOf"},
{(const void*)f13996, "scene.js:100 stopAt"},
{(const void*)w14101, "scene.js:179 function"},
{(const void*)f14108, "scene.js:181 lift6"},
{(const void*)w14113, "scene.js:184 f3"},
{(const void*)w14156, "scene.js:243 function"},
{(const void*)w14213, "scene.js:325 function"},
{(const void*)w14223, "scene.js:337 function"},
{(const void*)w14334, "traffic.js:60 line5"},
{(const void*)w14395, "traffic.js:190 lid"},
{(const void*)w14427, "traffic.js:253 function"},
{(const void*)w14485, "traffic.js:342 tape"},
{(const void*)w14490, "traffic.js:348 LOG"},
{(const void*)w14578, "traffic.js:500 nose"},
{(const void*)w14587, "traffic.js:510 function"},
{(const void*)w14616, "traffic.js:575 nose"},
{(const void*)w14679, "traffic.js:663 function"},
{(const void*)w14857, "young.js:495 rear"},
{(const void*)w15111, "cars2.js:122 bonnet"},
{(const void*)w15229, "hoods.js:87 draw"},
{(const void*)w15292, "out.js:40 hump"},
{(const void*)w15315, "fleet.js:6 function"},
{(const void*)w15405, "moonview.js:5 function"},
{(const void*)w15477, "sunmap.js:8 constructor"},
{(const void*)w15592, "view.js:57 function"},
{(const void*)w15632, "view.js:120 gleam"},
{(const void*)w15716, "young.js:53 door"},
{(const void*)w15721, "street.js:11 door"},
{(const void*)w15795, "cab.js:9 upright2"},
{(const void*)w15811, "cab.js:26 lights"},
{(const void*)w15817, "cab.js:38 unlike"},
{(const void*)w15913, "scene.js:141 sip"},
{(const void*)w16016, "scene.js:544 sail"},
{(const void*)w16017, "scene.js:553 car"},
{(const void*)w16053, "scene.js:633 one"},
{(const void*)w16094, "crash.js:86 marks"},
{(const void*)f16150, "ride.js:65 tone3"}, {(const void*)w16150, "ride.js:65 tone3"},
{(const void*)f16289, "garage.js:75 n3"},
{(const void*)w16354, "crowd.js:210 maybe"},
{(const void*)w16400, "crowd.js:278 decode"},
{(const void*)w16543, "surroundlife.js:136 function"},
{(const void*)w16579, "surroundlife.js:174 function"},
{(const void*)w16583, "surroundlife.js:178 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16732, "surround.js:124 function"},
{(const void*)w16885, "station.js:47 credits"},
{(const void*)w16940, "station.js:155 function"},
{(const void*)w17037, "announcer.js:57 function"},
{(const void*)w17071, "announcer.js:82 function"},
{(const void*)w17103, "announcer.js:112 function"},
{(const void*)w17146, "stage.js:75 function"},
{(const void*)w17259, "venue.js:119 function"},
{(const void*)w17344, "roadaid.js:41 step"},
{(const void*)w17548, "builder.js:10 partsOf2"},
{(const void*)w17564, "story.js:40 log"},
{(const void*)w17625, "story.js:155 tease"},
{(const void*)w17805, "story.js:474 function"},
{(const void*)w17824, "story.js:508 function"},
{(const void*)w17847, "career.js:21 bell4"},
{(const void*)w17882, "career.js:170 his"},
{(const void*)w17885, "career.js:185 note"},
{(const void*)w17947, "career.js:298 useHorns2"},
{(const void*)w18073, "career.js:500 ok"},
{(const void*)w18092, "career.js:503 ok"},
{(const void*)w18109, "career.js:553 testdrive"},
{(const void*)w18127, "career.js:560 order"},
{(const void*)w18336, "career.js:1007 function"},
{(const void*)w18397, "career.js:1044 function"},
{(const void*)w18491, "shoprudy.js:1 DEEP"},
{(const void*)w18493, "shoprudy.js:1 LIVE"},
{(const void*)w18506, "shoprudy.js:58 dying"},
{(const void*)w18697, "shopollie.js:81 parked"},
{(const void*)w18727, "shopollie.js:106 function"},
{(const void*)w18773, "shopollie.js:177 function"},
{(const void*)w18798, "shopollie.js:183 function"},
{(const void*)w19088, "shopshed.js:69 function"},
{(const void*)w19133, "shopshed.js:113 play"},
{(const void*)f19178, "shoppaint.js:22 z"},
{(const void*)w19369, "shopvoice.js:81 quiet3"},
{(const void*)w19465, "shop.js:62 see"},
{(const void*)w19545, "shopview.js:30 function"},
{(const void*)w19666, "shopfilm.js:37 hold"},
{(const void*)w19673, "shopfilm.js:43 function"},
{(const void*)w19676, "shopfilm.js:44 done"},
{(const void*)w19779, "firstplaces.js:162 function"},
{(const void*)w19780, "firstplaces.js:162 function"},
{(const void*)w19823, "firstevening.js:81 function"},
{(const void*)w19862, "firstevening.js:165 things"},
{(const void*)w19971, "lastweek.js:10 cell2"},
{(const void*)f19992, "lastweek.js:65 lit6"},
{(const void*)w20071, "weekcard.js:95 function"},
{(const void*)w20085, "weekcard.js:104 back"},
{(const void*)w20096, "weekcard.js:113 prace"},
{(const void*)w20131, "weekcard.js:135 function"},
{(const void*)w20158, "weekcard.js:150 function"},
{(const void*)w20197, "weekcard.js:180 doomshed"},
{(const void*)w20237, "weekcard.js:212 lamp"},
{(const void*)w20257, "storyart.js:26 rail2"},
{(const void*)w20301, "storyart.js:68 back"},
{(const void*)w20329, "storyart.js:90 function"},
{(const void*)w20334, "storyart.js:92 function"},
{(const void*)w20427, "storyart.js:135 live"},
{(const void*)w20448, "storyart.js:143 pier"},
{(const void*)f20456, "storyart.js:145 at14"},
{(const void*)w20565, "storyart.js:202 function"},
{(const void*)w20577, "storyart.js:206 live"},
{(const void*)w20684, "storyview.js:35 card"},
{(const void*)w20791, "careerview.js:152 row"},
{(const void*)w20835, "careerview.js:198 function"},
{(const void*)w20884, "careerview.js:251 function"},
{(const void*)w21045, "main.js:275 lampStep"},
{(const void*)w21066, "main.js:288 function"},
{(const void*)w21109, "main.js:321 noCruise"},
{(const void*)w21188, "main.js:392 function"},
{(const void*)w21232, "main.js:425 function"},
{(const void*)w21247, "main.js:446 function"},
{(const void*)w21267, "main.js:474 named"},
{(const void*)w21296, "main.js:479 newDriver"},
{(const void*)w21303, "main.js:492 things19"},
{(const void*)w21339, "main.js:501 function"},
{(const void*)w21383, "main.js:660 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
