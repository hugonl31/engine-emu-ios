#include "game.hpp"
// ringed 7861
Value f8(Value p_8222, double x_8223, double y_8224, double r_8225, double f3_8226, Value c2_8227, Value hot3_8228) { Globals& G = *now_; 
Value a2_8229 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_186, undefined, t112, uint32_t(1)); }); Value b_8230 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_186, undefined, t113, uint32_t(1)); }); Value q2_8231 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8226)}; call(G.clamp3_184, undefined, t116, uint32_t(1)); })}; call(G.mix2_185, undefined, t115, uint32_t(3)); })}; call(G.rad_186, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8222; ({ const Value t118[] = {Value(x_8223), Value(y_8224), Value((r_8225 - 0.35)), Value(0.55), TX(23), a2_8229, b_8230}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8226 > 0.003)) {
(void)({ const Value t119 = p_8222; ({ const Value t120[] = {Value(x_8223), Value(y_8224), Value((r_8225 - 0.35)), Value(0.55), c2_8227, a2_8229, q2_8231}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8232 = std::cos(num(q2_8231)); double s2_8233 = std::sin(num(q2_8231));
(void)({ const Value t121 = p_8222; ({ const Value t122[] = {hot3_8228, Value(0.5), Value((x_8223 + (C7_8232 * (r_8225 - 1.7)))), Value((y_8224 + (s2_8233 * (r_8225 - 1.7)))), Value((x_8223 + (C7_8232 * r_8225))), Value((y_8224 + (s2_8233 * r_8225)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// edges 9893
Value f32(Value w_8365, Value t_8366) { Globals& G = *now_; 
if (truthy(get(t_8366, NM(117), SITE(259)))) {
return get(t_8366, NM(117), SITE(260));
}
Value id_8367 = get(get(w_8365, NM(79), SITE(261)), NM(50), SITE(262)); Value c2_8368 = ({ const Value t360 = w_8365; ({ const Value t361[] = {Value((num(({ Value t362 = get(t_8366, NM(78), SITE(263)); add(t362, get(t_8366, NM(76), SITE(264))); })) / 2.0))}; invoke(t360, NM(118), SITE(265), t361, uint32_t(1)); }); });
Value e_8369 = ({ const Value t363 = element(G.EDGE_374, id_8367); truthy(t363) ? t363 : get(G.EDGE_374, NM(119), SITE(266)); });
if ((equal(id_8367, TX(35)) && equal(get(c2_8368, NM(120), SITE(267)), TX(61)))) {
(void)(e_8369 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_8367, TX(62)) && !truthy(get(get(c2_8368, NM(121), SITE(268)), NM(122), SITE(269))))) {
(void)(e_8369 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_8367, TX(34)) && equal(get(c2_8368, NM(120), SITE(270)), TX(63)))) {
(void)(e_8369 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t366 = listed({({ Value t364 = get(t_8366, NM(78), SITE(271)); add(t364, element(e_8369, 0.0)); }), Value(({ Value t365 = get(t_8366, NM(76), SITE(272)); (num(t365) - num(element(e_8369, 1.0))); }))}); set(t_8366, NM(117), t366, SITE(273)); t366; });
}
// lies 10547
Value f81(Value D10_8711, Value S37_8712, Value o_8713, Value ground7_8714, Value z_8715, Value T6_8716, double m3_8717, Value prof_8718, double near14_8719, double reach9_8720, double k_8721) { Globals& G = *now_; 
Value q2_8722 = ({ const Value t800 = o_8713; Value t799 = get(t800, NM(216), SITE(635)); if (!truthy(t799)) { t799 = Value(object()); set(t800, NM(216), t799, SITE(636)); } t799; }); double high4_8723 = (num(T6_8716) / m3_8717); double ray_8724 = Jhypot(1.0, num(get(D10_8711, NM(204), SITE(637)))); Value es_8725 = ({ const Value t801[] = {Value((num(({ Value t802 = get(S37_8712, NM(209), SITE(638)); add(t802, Value(((num(get(S37_8712, NM(208), SITE(639))) * high4_8723) * ray_8724))); })) * m3_8717))}; call(G.rings_428, undefined, t801, uint32_t(1)); });
if (truthy(({ const Value t816 = ({ const Value t808 = ({ const Value t807 = ({ const Value t806 = ({ const Value t805 = ({ const Value t804 = ({ const Value t803 = get(q2_8722, NM(121), SITE(640)); !truthy(t803) ? t803 : get(G.KEPT_431, NM(132), SITE(641)); }); !truthy(t804) ? t804 : Value(equal(get(q2_8722, NM(217), SITE(642)), es_8725)); }); !truthy(t805) ? t805 : Value(equal(get(q2_8722, NM(211), SITE(643)), prof_8718)); }); !truthy(t806) ? t806 : Value(equal(get(q2_8722, NM(218), SITE(644)), Value(near14_8719))); }); !truthy(t807) ? t807 : Value(equal(get(q2_8722, NM(219), SITE(645)), Value(reach9_8720))); }); !truthy(t808) ? t808 : Value(equal(get(q2_8722, NM(164), SITE(646)), Value(k_8721))); }); !truthy(t816) ? t816 : Value((({ double t815 = (({ double t813 = ({ double t811 = std::fabs(({ Value t809 = get(q2_8722, NM(7), SITE(647)); (num(t809) - num(get(D10_8711, NM(7), SITE(648)))); })); (t811 + std::fabs(({ Value t810 = get(q2_8722, NM(139), SITE(649)); (num(t810) - num(get(D10_8711, NM(139), SITE(650)))); }))); }); (t813 + (std::fabs(({ Value t812 = get(q2_8722, NM(208), SITE(651)); (num(t812) - num(get(S37_8712, NM(208), SITE(652)))); })) * ray_8724)); }) * num(T6_8716)); (t815 + (std::fabs(({ Value t814 = get(q2_8722, NM(209), SITE(653)); (num(t814) - num(get(S37_8712, NM(209), SITE(654)))); })) * m3_8717)); }) < 0.06)); }))) {
return get(q2_8722, NM(121), SITE(655));
}
Value R5_8726 = ({ const Value t817 = es_8725; ({ const Value t818[] = {Value(function(w82, "", 1, {D10_8711, ground7_8714, o_8713, z_8715, Value(high4_8723), prof_8718, Value(near14_8719), Value(reach9_8720), q2_8722, Value(k_8721), S37_8712}, 2))}; invoke(t817, NM(16), SITE(656), t818, uint32_t(1)); }); });
double end2_8727 = 1000000000.0;
for (Walk t819(R5_8726); t819.next();) { Value l_8729 = t819.now();
(void)(end2_8727 = ({ double t820 = end2_8727; Jmin(t820, num(get(l_8729, NM(76), SITE(657)))); }));
}
(void)({ const Value t821 = es_8725; set(q2_8722, NM(217), t821, SITE(658)); t821; });
(void)({ const Value t822 = prof_8718; set(q2_8722, NM(211), t822, SITE(659)); t822; });
(void)({ const double t823 = near14_8719; set(q2_8722, NM(218), Value(t823), SITE(660)); t823; });
(void)({ const double t824 = reach9_8720; set(q2_8722, NM(219), Value(t824), SITE(661)); t824; });
(void)({ const double t825 = k_8721; set(q2_8722, NM(164), Value(t825), SITE(662)); t825; });
(void)({ const Value t826 = get(D10_8711, NM(7), SITE(663)); set(q2_8722, NM(7), t826, SITE(664)); t826; });
(void)({ const Value t827 = get(D10_8711, NM(139), SITE(665)); set(q2_8722, NM(139), t827, SITE(666)); t827; });
(void)({ const Value t828 = get(S37_8712, NM(208), SITE(667)); set(q2_8722, NM(208), t828, SITE(668)); t828; });
(void)({ const Value t829 = get(S37_8712, NM(209), SITE(669)); set(q2_8722, NM(209), t829, SITE(670)); t829; });
return ({ const Value t830 = made(SHAPE(17), {R5_8726, Value(end2_8727)}); set(q2_8722, NM(121), t830, SITE(671)); t830; });
}
// closePath 11030
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1];   
(void)(cur_8985->v = null);
(void)({ const Value t1226 = get(own9_8982, NM(185), SITE(849)); ({ const Value t1227[] = {self}; invoke(t1226, NM(237), SITE(850), t1227, uint32_t(1)); }); });
return undefined;
}
// flood 11219
Value w154(const Call& c) { (void)c;   const Value L5_9123 = c.fn->held_()[0]; Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_9120 = c.fn->held_()[2]; const Value Y_9132 = c.fn->held_()[3]; const Value css12_9121 = c.fn->held_()[4]; const double y_9128 = num(c.fn->held_()[5]); const double m3_9125 = num(c.fn->held_()[6]);  Value l_9188 = c[0]; Value t1401 = c[1]; if (t1401.undef()) t1401 = Value(0.4); Value a2_9189 = t1401; Value t1402 = c[2]; if (t1402.undef()) t1402 = Value(0.0); Value p_9190 = t1402; 
double v_9191 = (num(({ const Value t1403 = L5_9123; ({ const Value t1404[] = {p_9190}; invoke(t1403, NM(294), SITE(951), t1404, uint32_t(1)); }); })) * num(a2_9189));
if ((v_9191 < 0.01)) {
return undefined;
}
(void)({ const Value t1405 = P15_9138->v; ({ const Value t1406[] = {l_9188}; invoke(t1405, NM(274), SITE(952), t1406, uint32_t(1)); }); });
double a0_9192 = 1000000000.0; double a1_9193 = (-1000000000.0);
for (Walk t1407(l_9188); t1407.next();) { const Value t1408 = listOf(t1407.now()); Value b_9195 = element(t1408, 1.0);
{
(void)(a0_9192 = Jmin(a0_9192, num(b_9195)));
(void)(a1_9193 = Jmax(a1_9193, num(b_9195)));
}
}
Value G21_9194 = ({ const Value t1409 = c2_9120; ({ const Value t1410[] = {Value(0.0), Value(f141(Value(a0_9192), y_9128, m3_9125)), Value(0.0), Value(f141(Value(a1_9193), y_9128, m3_9125))}; invoke(t1409, NM(295), SITE(953), t1410, uint32_t(4)); }); });
(void)({ const Value t1411 = G21_9194; ({ const Value t1412[] = {Value(0.0), ({ const Value t1413[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_9191)))}; call(css12_9121, undefined, t1413, uint32_t(2)); })}; invoke(t1411, NM(45), SITE(954), t1412, uint32_t(2)); }); });
(void)({ const Value t1414 = G21_9194; ({ const Value t1415[] = {Value(0.45), ({ const Value t1416[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_9191))}; call(css12_9121, undefined, t1416, uint32_t(2)); })}; invoke(t1414, NM(45), SITE(955), t1415, uint32_t(2)); }); });
(void)({ const Value t1417 = G21_9194; ({ const Value t1418[] = {Value(1.0), ({ const Value t1419[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_9121, undefined, t1419, uint32_t(2)); })}; invoke(t1417, NM(45), SITE(956), t1418, uint32_t(2)); }); });
(void)({ const Value t1420 = G21_9194; set(c2_9120, NM(27), t1420, SITE(957)); t1420; });
(void)({ const Value t1421 = c2_9120; invoke(t1421, NM(182), SITE(958), nullptr, uint32_t(0)); });
return undefined;
}
// function 11500
Value w175(const Call& c) { (void)c;   const double A3_9419 = num(c.fn->held_()[0]); const Value G21_9414 = c.fn->held_()[1];  Value q2_9427 = c[0]; 
return Value(((equal(get(q2_9427, NM(57), SITE(1246)), TX(61)) && ({ Value t1916 = add(Value(A3_9419), G21_9414); less(t1916, Value((num(get(q2_9427, NM(78), SITE(1247))) - 60.0)), 1); })) && less(Value(A3_9419), add(get(q2_9427, NM(76), SITE(1248)), Value(60.0)), 0)));
}
// function 11825
Value w181(const Call& c) { (void)c;     Value v_9464 = c[0]; 
return Value(double(i32(num(v_9464)) | i32(0.0)));
}
// function 12292
Value w202(const Call& c) { (void)c;   const Value c2_9607 = c.fn->held_()[0];  Value p_9692 = c[0]; Value i_9693 = c[1]; 
return ({ const Value t2421 = c2_9607; const Value t2422 = element(t2421, (truthy(i_9693) ? TX(116) : TX(117))); ({ const Value t2423[] = {element(p_9692, 2.0), element(p_9692, 3.0)}; call(t2422, t2421, t2423, uint32_t(2)); }); });
}
// function 12849
Value w217(const Call& c) { (void)c;     Value R5_9835 = c[0]; 
return Value((truthy(get(R5_9835, NM(64), SITE(1762))) ? 1.0 : 0.0));
}
// level_ 20537
double f345(Value a2_10863, Value b_10864, Box* REG_10709) { 
return (truthy(({ const Value t5130 = f407(a2_10863, TX(224), REG_10709); truthy(t5130) ? t5130 : f407(b_10864, TX(224), REG_10709); })) ? 0.0 : 0.012);
}
// function 20839
Value w393(const Call& c) { (void)c;   const Value base11_10834 = c.fn->held_()[0]; const Value cuts2_10837 = c.fn->held_()[1];  Value x2_11061 = c[0]; 
Value v_11062 = ({ const Value t5324 = base11_10834; truthy(t5324) ? t5324 : Value(999.0); });
for (Walk t5325(cuts2_10837); t5325.next();) { const Value t5326 = listOf(t5325.now()); Value a2_11063 = element(t5326, 0.0); Value q2_11064 = element(t5326, 1.0); Value b_11065 = element(t5326, 2.0);
if ((less(x2_11061, a2_11063, 3) && less(x2_11061, b_11065, 0))) {
(void)(v_11062 = Value(Jmin(num(v_11062), num(q2_11064))));
}
}
return (equal(v_11062, Value(999.0)) ? Value(0.0) : v_11062);
}
// function 22486
Value w539(const Call& c) { (void)c;     Value a2_11788 = c[0]; Value b_11789 = c[1]; 
return Value((num(a2_11788) - num(b_11789)));
}
// tube3 23842
Value f608(Value c2_12395, Value q2_12396, Value A3_12397, Value tone3_12398, bool fine2_12399) { Globals& G = *now_; 
const Value t7289 = q2_12396; needObject(t7289); Value r_12400 = get(t7289, NM(158), SITE(4602)); Value l_12401 = get(t7289, NM(204), SITE(4603)); Value M7_12402 = ({ Value t7290 = G.METAL_994; element(t7290, get(q2_12396, NM(57), SITE(4604))); }); Value n3_12403 = lengthOf(l_12401, SITE(4605));
(void)({ const Value t7291 = c2_12395; invoke(t7291, NM(35), SITE(4606), nullptr, uint32_t(0)); });
(void)({ const Value t7292 = A3_12397; set(c2_12395, NM(30), t7292, SITE(4607)); t7292; });
(void)({ const Value t7293 = TX(91); set(c2_12395, NM(177), t7293, SITE(4608)); t7293; });
(void)({ const Value t7294 = (equal(get(q2_12396, NM(57), SITE(4609)), TX(60)) ? TX(91) : TX(335)); set(c2_12395, NM(178), t7294, SITE(4610)); t7294; });

(void)({ double t7295 = (2.0 * num(r_12400)); f610(0.0, t7295, element(M7_12402, 0.0), MISSING, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
(void)({ double t7296 = (num(r_12400) * 0.22); double t7297 = (1.5 * num(r_12400)); f610(t7296, t7297, element(M7_12402, 1.0), 0.55, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
(void)({ double t7298 = (num(r_12400) * 0.34); double t7299 = (1.15 * num(r_12400)); f610(t7298, t7299, element(M7_12402, 1.0), MISSING, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
(void)({ double t7300 = (num(r_12400) * 0.5); double t7301 = (0.62 * num(r_12400)); f610(t7300, t7301, element(M7_12402, 2.0), 0.55, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
(void)({ double t7302 = (num(r_12400) * 0.54); double t7303 = (0.3 * num(r_12400)); f610(t7302, t7303, element(M7_12402, 2.0), MISSING, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
if (fine2_12399) {
(void)({ double t7304 = ((-num(r_12400)) * 0.74); double t7305 = (0.24 * num(r_12400)); f610(t7304, t7305, element(M7_12402, 3.0), MISSING, A3_12397, c2_12395, tone3_12398, l_12401, n3_12403); });
}
if (!equal(get(q2_12396, NM(57), SITE(4611)), TX(60))) {
{
const Value t7306 = listOf(element(l_12401, (num(n3_12403) - 1.0))); Value x_12412 = element(t7306, 0.0); Value y_12413 = element(t7306, 1.0);
(void)({ const Value t7307 = A3_12397; set(c2_12395, NM(30), t7307, SITE(4612)); t7307; });
(void)({ const Value t7311 = ({ const Value t7308[] = {({ const Value t7309 = c2_12395; ({ const Value t7310[] = {Value(0.0), add(y_12413, Value((num(r_12400) * 1.1))), Value(0.0), Value((num(y_12413) - (num(r_12400) * 1.1)))}; invoke(t7309, NM(295), SITE(4613), t7310, uint32_t(4)); }); }), get(G.METAL_994, NM(651), SITE(4614)), tone3_12398}; call(G.round3_995, undefined, t7308, uint32_t(3)); }); set(c2_12395, NM(27), t7311, SITE(4615)); t7311; });
(void)({ const double t7312 = (num(A3_12397) * 0.8); set(c2_12395, NM(30), Value(t7312), SITE(4616)); t7312; });
(void)({ const Value t7313 = c2_12395; invoke(t7313, NM(180), SITE(4617), nullptr, uint32_t(0)); });
(void)({ const Value t7314 = c2_12395; ({ const Value t7315[] = {x_12412, y_12413, Value((num(r_12400) * 0.34)), Value((num(r_12400) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t7314, NM(181), SITE(4618), t7315, uint32_t(7)); }); });
(void)({ const Value t7316 = c2_12395; invoke(t7316, NM(182), SITE(4619), nullptr, uint32_t(0)); });
(void)({ const Value t7317 = A3_12397; set(c2_12395, NM(30), t7317, SITE(4620)); t7317; });
(void)({ const Value t7319 = ({ const Value t7318[] = {TX(336)}; call(tone3_12398, undefined, t7318, uint32_t(1)); }); set(c2_12395, NM(27), t7319, SITE(4621)); t7319; });
(void)({ const Value t7320 = c2_12395; invoke(t7320, NM(180), SITE(4622), nullptr, uint32_t(0)); });
(void)({ const Value t7321 = c2_12395; ({ const Value t7322[] = {Value((num(x_12412) - (num(r_12400) * 0.06))), y_12413, Value((num(r_12400) * 0.22)), Value((num(r_12400) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t7321, NM(181), SITE(4623), t7322, uint32_t(7)); }); });
(void)({ const Value t7323 = c2_12395; invoke(t7323, NM(182), SITE(4624), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7324 = c2_12395; invoke(t7324, NM(40), SITE(4625), nullptr, uint32_t(0)); });
return undefined;
}
// function 26442
Value w636(const Call& c) { (void)c;     Value x_12637 = c[0]; 
return (truthy(({ const Value t7767[] = {x_12637}; call(global(NM(666), SITE(4918)), undefined, t7767, uint32_t(1)); })) ? x_12637 : Value(num(x_12637)));
}
// function 26629
Value w650(const Call& c) { (void)c;     Value t_12739 = c[0]; 
return ({ const Value t7920 = t_12739; invoke(t7920, NM(652), SITE(4989), nullptr, uint32_t(0)); });
}
// pane10 27104
Value f699(Value q2_13011, Value open11_12884, Value P15_12849, Value ctx_12832, Value d_12839, Value rgb12_12870, Value base11_12860, Value tone3_12850, Value lv_12845, double W9_12857, Value edge7_12865, Value o_12837, Value p_12840, Value i_12833, double fin2_12847, Value a2_12838, double u_12858, Value grey2_12871, Value ink2_12851) { Globals& G = *now_; 
if (truthy(({ const Value t8704 = ({ const Value t8703 = open11_12884; !truthy(t8703) ? t8703 : P15_12849; }); !truthy(t8704) ? t8704 : q2_13011; }))) {
{
Value g2_13013 = ({ const Value t8705 = ctx_12832; ({ const Value t8706[] = {Value(0.0), get(d_12839, NM(471), SITE(5667)), Value(0.0), Value((num(get(d_12839, NM(471), SITE(5668))) * 0.55))}; invoke(t8705, NM(295), SITE(5669), t8706, uint32_t(4)); }); });
(void)({ const Value t8707 = g2_13013; ({ const Value t8708[] = {Value(0.0), glue({TX(94), rgb12_12870, TX(466)})}; invoke(t8707, NM(45), SITE(5670), t8708, uint32_t(2)); }); });
(void)({ const Value t8709 = g2_13013; ({ const Value t8710[] = {Value(0.5), glue({TX(94), rgb12_12870, TX(316)})}; invoke(t8709, NM(45), SITE(5671), t8710, uint32_t(2)); }); });
(void)({ const Value t8711 = g2_13013; ({ const Value t8712[] = {Value(1.0), glue({TX(94), rgb12_12870, TX(467)})}; invoke(t8711, NM(45), SITE(5672), t8712, uint32_t(2)); }); });
(void)({ const Value t8713 = base11_12860; set(ctx_12832, NM(30), t8713, SITE(5673)); t8713; });
(void)({ const Value t8714 = g2_13013; set(ctx_12832, NM(27), t8714, SITE(5674)); t8714; });
(void)({ const Value t8715 = ctx_12832; ({ const Value t8716[] = {q2_13011}; invoke(t8715, NM(182), SITE(5675), t8716, uint32_t(1)); }); });
(void)({ const Value t8718 = ({ const Value t8717[] = {TX(468)}; call(tone3_12850, undefined, t8717, uint32_t(1)); }); set(ctx_12832, NM(27), t8718, SITE(5676)); t8718; });
(void)({ const double t8719 = (num(base11_12860) * 0.2); set(ctx_12832, NM(30), Value(t8719), SITE(5677)); t8719; });
(void)({ const Value t8720 = ctx_12832; ({ const Value t8721[] = {q2_13011}; invoke(t8720, NM(182), SITE(5678), t8721, uint32_t(1)); }); });
(void)({ double t8722 = (truthy(lv_12845) ? (W9_12857 * 0.75) : (W9_12857 * 0.8)); f677(Value(t8722), Value((truthy(lv_12845) ? 0.8 : 0.75)), u_12858, ctx_12832, base11_12860); });
(void)({ const Value t8723 = edge7_12865; set(ctx_12832, NM(179), t8723, SITE(5679)); t8723; });
(void)({ const Value t8724 = ctx_12832; ({ const Value t8725[] = {q2_13011}; invoke(t8724, NM(184), SITE(5680), t8725, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_12849)) {
return ({ Value t8726 = G.GLASS3_1000; double t8727 = (truthy(lv_12845) ? (W9_12857 * 0.75) : (W9_12857 * 0.8)); f678(q2_13011, t8726, Value(t8727), Value((truthy(lv_12845) ? 0.8 : 0.75)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858); });
}
if (!truthy(q2_13011)) {
return undefined;
}
Value g_13012 = ({ const Value t8728 = ctx_12832; ({ const Value t8729[] = {Value(0.0), get(d_12839, NM(471), SITE(5681)), Value(0.0), Value((num(get(d_12839, NM(471), SITE(5682))) * 0.5))}; invoke(t8728, NM(295), SITE(5683), t8729, uint32_t(4)); }); });
for (Walk t8730((truthy(get(o_12837, NM(594), SITE(5684))) ? listed({listed({Value(0.0), TX(469)}), listed({Value(0.22), TX(470)}), listed({Value(0.42), TX(471)}), listed({Value(0.5), TX(472)}), listed({Value(0.62), TX(473)}), listed({Value(1.0), TX(474)})}) : G.PANE_1030)); t8730.next();) { const Value t8731 = listOf(t8730.now()); Value t_13014 = element(t8731, 0.0); Value h4_13015 = element(t8731, 1.0);
(void)({ const Value t8732 = g_13012; ({ const Value t8733[] = {t_13014, ({ const Value t8734[] = {h4_13015}; call(tone3_12850, undefined, t8734, uint32_t(1)); })}; invoke(t8732, NM(45), SITE(5685), t8733, uint32_t(2)); }); });
}
(void)({ const Value t8735 = base11_12860; set(ctx_12832, NM(30), t8735, SITE(5686)); t8735; });
(void)({ const Value t8736 = g_13012; set(ctx_12832, NM(27), t8736, SITE(5687)); t8736; });
(void)({ const Value t8737 = ctx_12832; ({ const Value t8738[] = {q2_13011}; invoke(t8737, NM(182), SITE(5688), t8738, uint32_t(1)); }); });
if (truthy(({ const Value t8742 = ({ const Value t8740 = ({ const Value t8739 = lv_12845; !truthy(t8739) ? t8739 : Value(equal(q2_13011, get(p_12840, NM(296), SITE(5689)))); }); !truthy(t8740) ? t8740 : element(G.SITS_969, i_12833); }); !truthy(t8742) ? t8742 : ({ const Value t8741 = get(o_12837, NM(732), SITE(5690)); !t8741.none() ? t8741 : get(o_12837, NM(681), SITE(5691)); }); }))) {
(void)({ Value t8747 = ({ const Value t8743[] = {i_12833, element(G.SITS_969, i_12833)}; call(G.fromSide_985, undefined, t8743, uint32_t(2)); }); f594(ctx_12832, q2_13011, t8747, (less(({ Value t8745; t8745 = ({ const Value t8746 = get(o_12837, NM(225), SITE(5694)); if (t8746.none()) goto L8744; get(t8746, NM(8), SITE(5695)); }); L8744: t8745; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_12837, NM(225), SITE(5692)), NM(164), SITE(5693)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t8748 = ctx_12832; invoke(t8748, NM(35), SITE(5696), nullptr, uint32_t(0)); });
(void)({ const Value t8749 = ctx_12832; ({ const Value t8750[] = {q2_13011}; invoke(t8749, NM(317), SITE(5697), t8750, uint32_t(1)); }); });
(void)({ const Value t8751 = ctx_12832; invoke(t8751, NM(35), SITE(5698), nullptr, uint32_t(0)); });
(void)({ const Value t8752 = ctx_12832; ({ const Value t8753[] = {Value(0.0), Value((-0.8))}; invoke(t8752, NM(201), SITE(5699), t8753, uint32_t(2)); }); });
(void)({ const Value t8754 = TX(475); set(ctx_12832, NM(179), t8754, SITE(5700)); t8754; });
(void)({ const double t8755 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t8755), SITE(5701)); t8755; });
(void)({ const double t8756 = 4.2; set(ctx_12832, NM(183), Value(t8756), SITE(5702)); t8756; });
(void)({ const Value t8757 = ctx_12832; ({ const Value t8758[] = {q2_13011}; invoke(t8757, NM(184), SITE(5703), t8758, uint32_t(1)); }); });
(void)({ const Value t8759 = ctx_12832; invoke(t8759, NM(40), SITE(5704), nullptr, uint32_t(0)); });
Value H6_13016 = get(d_12839, NM(471), SITE(5705)); double m3_13017 = (num(get(a2_12838, NM(733), SITE(5706))) * 50.0);
(void)({ const Value t8760 = glue({TX(94), rgb12_12870, TX(1), Value((truthy(get(o_12837, NM(594), SITE(5707))) ? 0.09 : 0.06)), TX(22)}); set(ctx_12832, NM(27), t8760, SITE(5708)); t8760; });
(void)({ const double t8761 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t8761), SITE(5709)); t8761; });
(void)({ const Value t8762 = ctx_12832; invoke(t8762, NM(180), SITE(5710), nullptr, uint32_t(0)); });
for (Walk t8763(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t8763.next();) { const Value t8764 = listOf(t8763.now()); Value e_13018 = element(t8764, 0.0); Value w_13019 = element(t8764, 1.0);
{
(void)({ const Value t8765 = ctx_12832; ({ const Value t8766[] = {add(Value(m3_13017), e_13018), Value((num(H6_13016) * 0.4))}; invoke(t8765, NM(187), SITE(5711), t8766, uint32_t(2)); }); });
(void)({ const Value t8767 = ctx_12832; ({ const Value t8768[] = {({ Value t8769 = add(Value(m3_13017), e_13018); add(t8769, Value((num(H6_13016) * 0.42))); }), H6_13016}; invoke(t8767, NM(186), SITE(5712), t8768, uint32_t(2)); }); });
(void)({ const Value t8770 = ctx_12832; ({ const Value t8771[] = {add(({ Value t8772 = add(Value(m3_13017), e_13018); add(t8772, Value((num(H6_13016) * 0.42))); }), w_13019), H6_13016}; invoke(t8770, NM(186), SITE(5713), t8771, uint32_t(2)); }); });
(void)({ const Value t8773 = ctx_12832; ({ const Value t8774[] = {add(add(Value(m3_13017), e_13018), w_13019), Value((num(H6_13016) * 0.4))}; invoke(t8773, NM(186), SITE(5714), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = ctx_12832; invoke(t8775, NM(185), SITE(5715), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8776 = ctx_12832; invoke(t8776, NM(182), SITE(5716), nullptr, uint32_t(0)); });
(void)({ const Value t8777 = ctx_12832; invoke(t8777, NM(40), SITE(5717), nullptr, uint32_t(0)); });
}
}
(void)({ double t8778 = (truthy(lv_12845) ? (W9_12857 * 0.75) : (W9_12857 * 0.8)); f677(Value(t8778), Value((truthy(lv_12845) ? 0.8 : 0.75)), u_12858, ctx_12832, base11_12860); });
(void)({ const Value t8779 = (truthy(get(o_12837, NM(594), SITE(5718))) ? TX(476) : edge7_12865); set(ctx_12832, NM(179), t8779, SITE(5719)); t8779; });
(void)({ const Value t8780 = ctx_12832; ({ const Value t8781[] = {q2_13011}; invoke(t8780, NM(184), SITE(5720), t8781, uint32_t(1)); }); });
return undefined;
}
// tubes 28482
Value f748(Value c2_13383, Value l_13384, Value T6_13385, Value paint4_13386, Value w_13387) { Globals& G = *now_; 
(void)({ const Value t10076 = TX(91); set(c2_13383, NM(178), t10076, SITE(6643)); t10076; });
for (Walk t10077(l_13384); t10077.next();) { const Value t10078 = listOf(t10077.now()); Value a2_13388 = element(t10078, 0.0); Value b_13389 = element(t10078, 1.0); Value x_13390 = element(t10078, 2.0); Value y_13391 = element(t10078, 3.0); Value t_13392 = element(t10078, 4.0); Value col_13393 = element(t10078, 5.0);
{
(void)({ const Value t10080 = (truthy(col_13393) ? ({ const Value t10079[] = {col_13393}; call(T6_13385, undefined, t10079, uint32_t(1)); }) : paint4_13386); set(c2_13383, NM(179), t10080, SITE(6644)); t10080; });
(void)({ const Value t10082 = ({ const Value t10081[] = {t_13392, Value((num(w_13387) * 0.9))}; call(G.max_1052, undefined, t10081, uint32_t(2)); }); set(c2_13383, NM(183), t10082, SITE(6645)); t10082; });
(void)({ const Value t10083[] = {c2_13383, listed({listed({a2_13388, b_13389}), listed({x_13390, y_13391})})}; call(G.line2_1066, undefined, t10083, uint32_t(2)); });
(void)({ const Value t10084 = c2_13383; invoke(t10084, NM(184), SITE(6646), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beacon 28984
Value f767(Value kind3_13546, Value time_13547, Value id_13548) { if (missing(id_13548)) id_13548 = Value(0.0); 
double t_13549 = ({ double t10436 = (num(time_13547) * (equal(kind3_13546, TX(641)) ? 2.3 : 2.0)); (t10436 + (num(id_13548) * 0.37)); });
return listed({Value(f768(0.0, t_13549)), Value(f768((equal(kind3_13546, TX(46)) ? 0.4 : 0.5), t_13549))});
}
// patch2 34396
Value w813(const Call& c) { Globals& G = *now_; (void)c;     const Value t11447 = c[0]; needObject(t11447); Value Z6_13990 = get(t11447, NM(825), SITE(7754)); Value e_13991 = get(t11447, NM(247), SITE(7755)); Value f3_13992 = get(t11447, NM(202), SITE(7756)); Value dir_13993 = get(t11447, NM(145), SITE(7757)); Value hi_13994 = get(t11447, NM(431), SITE(7758)); Value reach9_13995 = get(t11447, NM(219), SITE(7759)); Value gap3_13996 = get(t11447, NM(330), SITE(7760)); Value edges2_13997 = get(t11447, NM(826), SITE(7761)); Value rough_13998 = get(t11447, NM(66), SITE(7762)); Value steps3_13999 = get(t11447, NM(827), SITE(7763)); Value warm16_14000 = get(t11447, NM(547), SITE(7764)); Value gain2_14001 = get(t11447, NM(828), SITE(7765)); 
double near14_14002 = Jmin(10.0, (num(Z6_13990) - 8.0)); Value key7_14003 = ({ const Value t11450 = ({ const Value t11448 = listed({Value((num(Z6_13990) * 2.0)), Value((num(e_13991) * 10.0)), Value((num(f3_13992) / 8.0)), dir_13993, Value((num(hi_13994) * 5.0)), reach9_13995, Value((num(gap3_13996) * 4.0)), Value((num(element(edges2_13997, 0.0)) * 2.0)), Value((num(element(edges2_13997, 1.0)) * 2.0)), Value((num(rough_13998) * 10.0)), steps3_13999, Value((num(warm16_14000) * 10.0)), Value((num(gain2_14001) * 5.0))}); ({ const Value t11449[] = {get(global(NM(14), SITE(7766)), NM(15), SITE(7767))}; invoke(t11448, NM(16), SITE(7768), t11449, uint32_t(1)); }); }); invoke(t11450, NM(17), SITE(7769), nullptr, uint32_t(0)); });
Value q2_14004 = ({ const Value t11451 = G.have_1297; ({ const Value t11452[] = {key7_14003}; invoke(t11451, NM(197), SITE(7770), t11452, uint32_t(1)); }); });
if (truthy(q2_14004)) {
{
(void)({ const Value t11453 = G.have_1297; ({ const Value t11454[] = {key7_14003}; invoke(t11453, NM(537), SITE(7771), t11454, uint32_t(1)); }); });
(void)({ const Value t11455 = G.have_1297; ({ const Value t11456[] = {key7_14003, q2_14004}; invoke(t11455, NM(200), SITE(7772), t11456, uint32_t(2)); }); });
return q2_14004;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_14006 = f814(G.FAR3_1295, e_13991, f3_13992, Z6_13990); double y12_14007 = f814((-near14_14002), e_13991, f3_13992, Z6_13990); double x12_14008 = ({ double t11457 = (num(reach9_13995) * num(f3_13992)); (t11457 / (num(Z6_13990) - 3.0)); }); Value cv_14009 = ({ const Value t11458 = global(NM(5), SITE(7773)); ({ const Value t11459[] = {TX(19)}; invoke(t11458, NM(41), SITE(7774), t11459, uint32_t(1)); }); });
(void)({ const double t11460 = G.NX_1293; set(cv_14009, NM(29), Value(t11460), SITE(7775)); t11460; });
(void)({ const double t11461 = G.NY_1294; set(cv_14009, NM(42), Value(t11461), SITE(7776)); t11461; });
Value x_14010 = ({ const Value t11462 = cv_14009; ({ const Value t11463[] = {TX(20)}; invoke(t11462, NM(43), SITE(7777), t11463, uint32_t(1)); }); }); Value im_14011 = ({ Value t11465; t11465 = ({ const Value t11466 = x_14010; const Value t11467 = get(t11466, NM(829), SITE(7778)); if (t11467.none()) goto L11464; ({ const Value t11468[] = {Value(G.NX_1293), Value(G.NY_1294)}; call(t11467, t11466, t11468, uint32_t(2)); }); }); L11464: t11465; });
if (!truthy(({ Value t11470; t11470 = ({ const Value t11471 = im_14011; if (t11471.none()) goto L11469; get(t11471, NM(596), SITE(7779)); }); L11469: t11470; }))) {
return null;
}
Value D10_14012 = get(im_14011, NM(596), SITE(7780)); Value tint4_14013 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_14017 = 0.0;
for (; ({ double t11473 = j_14017; (t11473 < G.NY_1294); }); (j_14017 = (j_14017 + 1.0))) {
{
double y_14018 = (y02_14006 + ({ double t11474 = ((y12_14007 - y02_14006) * j_14017); (t11474 / (G.NY_1294 - 1.0)); })); double z_14019 = (1.0 / ({ double t11475 = (1.0 / num(Z6_13990)); (t11475 + (y_14018 / (num(e_13991) * num(f3_13992)))); })); double u_14020 = (z_14019 - num(Z6_13990)); double side8_14021 = ({ Value t11478 = ({ const Value t11476[] = {Value((G.FAR3_1295 - u_14020)), Value(0.0), Value(6.0)}; call(G.ease_263, undefined, t11476, uint32_t(3)); }); (num(t11478) * num(({ const Value t11477[] = {Value((u_14020 + near14_14002)), Value(0.0), Value(2.5)}; call(G.ease_263, undefined, t11477, uint32_t(3)); }))); }); double off3_14022 = ({ double t11479 = (num(element(edges2_13997, 0.0)) - u_14020); Jmax(t11479, (u_14020 - num(element(edges2_13997, 1.0)))); }); double k_14023 = (side8_14021 * (1.0 - ({ double t11481 = (1.0 - num(rough_13998)); (t11481 * num(({ const Value t11480[] = {Value(off3_14022), Value((-0.3)), Value(0.8)}; call(G.ease_263, undefined, t11480, uint32_t(3)); }))); })));
{ double i_14024 = 0.0;
for (; ({ double t11483 = i_14024; (t11483 < G.NX_1293); }); (i_14024 = (i_14024 + 1.0))) {
{
double s2_14025 = ({ double t11484 = i_14024; (t11484 / (G.NX_1293 - 1.0)); }); double X_14026 = ((x12_14008 * s2_14025) * s2_14025); double a2_14027 = ((X_14026 * z_14019) / num(f3_13992)); double b_14028 = ((-u_14020) * num(dir_13993)); double E2_14029 = ({ double t11490 = ({ double t11486 = (num(gain2_14001) * k_14023); (t11486 * (1.0 - num(({ const Value t11485[] = {Value(s2_14025), Value(0.9), Value(1.0)}; call(G.ease_263, undefined, t11485, uint32_t(3)); })))); }); (t11490 * ({ double t11489 = ({ double t11487 = (1.0 - (0.3 * num(hi_13994))); (t11487 * f811(a2_14027, b_14028, (-0.66), gap3_13996)); }); (t11489 + ({ double t11488 = (0.8 * num(hi_13994)); (t11488 * f812(a2_14027, b_14028, (-0.66), gap3_13996)); })); })); }); double o_14030 = (({ double t11492 = ({ double t11491 = j_14017; (t11491 * G.NX_1293); }); (t11492 + i_14024); }) * 4.0);
{ double n3_14031 = 0.0;
for (; (n3_14031 < 3.0); (n3_14031 = (n3_14031 + 1.0))) {
{
double G21_14032 = (1.0 + (E2_14029 * Jpow(num(element(tint4_14013, n3_14031)), ((E2_14029 > 1.0) ? 1.0 : E2_14029))));
(void)({ double t11495 = (o_14030 + n3_14031); ({ const double t11494 = (truthy(steps3_13999) ? (255.0 * (Jpow(G21_14032, (1.0 / num(steps3_13999))) - 1.0)) : (255.0 * (1.0 - (1.0 / G21_14032)))); put(D10_14012, Value(t11495), Value(t11494)); t11494; }); });
}
} }
(void)({ const double t11496 = 255.0; put(D10_14012, Value((o_14030 + 3.0)), Value(t11496)); t11496; });
}
} }
}
} }
(void)({ const Value t11497 = x_14010; ({ const Value t11498[] = {im_14011, Value(0.0), Value(0.0)}; invoke(t11497, NM(602), SITE(7781), t11498, uint32_t(3)); }); });
Value wide4_14014 = ({ const Value t11499 = global(NM(5), SITE(7782)); ({ const Value t11500[] = {TX(19)}; invoke(t11499, NM(41), SITE(7783), t11500, uint32_t(1)); }); });
(void)({ const double t11501 = 320.0; set(wide4_14014, NM(29), Value(t11501), SITE(7784)); t11501; });
(void)({ const double t11502 = G.NY_1294; set(wide4_14014, NM(42), Value(t11502), SITE(7785)); t11502; });
Value w_14015 = ({ const Value t11503 = wide4_14014; ({ const Value t11504[] = {TX(20)}; invoke(t11503, NM(43), SITE(7786), t11504, uint32_t(1)); }); });
{ double i_14033 = 0.0;
for (; (i_14033 < 320.0); (i_14033 = (i_14033 + 1.0))) {
{
double s2_14034 = ({ double t11506 = std::sqrt(((i_14033 + 0.5) / 320.0)); (t11506 * (G.NX_1293 - 1.0)); });
(void)({ const Value t11507 = w_14015; ({ const Value t11508[] = {cv_14009, ({ const Value t11509[] = {Value(s2_14034), Value(0.0), Value((G.NX_1293 - 1.0))}; call(G.clamp4_260, undefined, t11509, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1294), Value(i_14033), Value(0.0), Value(1.0), Value(G.NY_1294)}; invoke(t11507, NM(47), SITE(7787), t11508, uint32_t(9)); }); });
}
} }
(void)(q2_14004 = made(SHAPE(147), {wide4_14014, Value(0.0), Value(x12_14008), Value(y02_14006), Value(y12_14007)}));
(void)({ const Value t11510 = G.have_1297; ({ const Value t11511[] = {key7_14003, q2_14004}; invoke(t11510, NM(200), SITE(7788), t11511, uint32_t(2)); }); });
if (({ Value t11512 = get(G.have_1297, NM(198), SITE(7789)); less(t11512, Value(G.KEEP2_1296), 1); })) {
(void)({ const Value t11513 = G.have_1297; ({ const Value t11514[] = {get(({ const Value t11516 = ({ const Value t11515 = G.have_1297; invoke(t11515, NM(479), SITE(7790), nullptr, uint32_t(0)); }); invoke(t11516, NM(535), SITE(7791), nullptr, uint32_t(0)); }), NM(536), SITE(7792))}; invoke(t11513, NM(537), SITE(7793), t11514, uint32_t(1)); }); });
}
return q2_14004;
}
// function 36334
Value w970(const Call& c) { (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_14298 = c.fn->held_()[1];   
(void)({ const Value t13586 = c2_14292->v; ({ const Value t13587[] = {get(q2_14298, NM(684), SITE(8922))}; invoke(t13586, NM(184), SITE(8923), t13587, uint32_t(1)); }); });
if (truthy(get(q2_14298, NM(63), SITE(8924)))) {
{
(void)f969(q2_14298, c2_14292);
(void)({ const Value t13588 = c2_14292->v; invoke(t13588, NM(184), SITE(8925), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boxes 40405
Value f1117(Value K2_15742, Value i_15743, Value ink2_15744, Value level2_15745) { 
const Value t17469 = K2_15742; needObject(t17469); Value c2_15746 = get(t17469, NM(160), SITE(11355)); Value world_15747 = get(t17469, NM(150), SITE(11356)); Value css12_15748 = get(t17469, NM(263), SITE(11357)); Value mixc17_15749 = get(t17469, NM(264), SITE(11358)); Value PX_15750 = get(t17469, NM(323), SITE(11359)); Value PY_15751 = get(t17469, NM(324), SITE(11360)); Value f3_15752 = get(t17469, NM(202), SITE(11361)); Value dz_15753 = get(t17469, NM(314), SITE(11362)); Value line10_15754 = get(t17469, NM(49), SITE(11363));
return Value(function(w1119, "", 1, {f3_15752, dz_15753, PX_15750, i_15743, PY_15751, K2_15742, c2_15746, css12_15748, ink2_15744, mixc17_15749, line10_15754, level2_15745, world_15747}, 2));
}
// H6 40406
Value f1118(Value X_15756, Value level2_15745, Value world_15747) { 
return ({ const Value t17472 = level2_15745; !t17472.none() ? t17472 : ({ const Value t17470 = world_15747; ({ const Value t17471[] = {X_15756}; invoke(t17470, NM(42), SITE(11364), t17471, uint32_t(1)); }); }); });
}
// Y 40413
Value w1121(const Call& c) { (void)c;   const Value PY_15751 = c.fn->held_()[0]; const Value i_15743 = c.fn->held_()[1]; const Value z_15757 = c.fn->held_()[2]; const double m3_15758 = num(c.fn->held_()[3]); const Value level2_15745 = c.fn->held_()[4]; const Value world_15747 = c.fn->held_()[5];  Value y_15760 = c[0]; Value t17474 = c[1]; if (t17474.undef()) t17474 = Value(0.0); Value x_15761 = t17474; 
return Value(({ Value t17476 = ({ const Value t17475[] = {f1118(add(get(i_15743, NM(78), SITE(11366)), x_15761), level2_15745, world_15747), z_15757}; call(PY_15751, undefined, t17475, uint32_t(2)); }); (num(t17476) - (num(y_15760) * m3_15758)); }));
}
// function 40506
Value w1138(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15824 = c.fn->held_()[0]; const Value i_15820 = c.fn->held_()[1]; const Value look7_15834 = c.fn->held_()[2]; const Value own9_15835 = c.fn->held_()[3]; const Value K2_15819 = c.fn->held_()[4]; const Value B13_15844 = c.fn->held_()[5]; const Value T6_15837 = c.fn->held_()[6];   
return ({ const Value t17653 = ({ const Value t17652 = ({ const Value t17651 = ({ Value t17650 = G.KINDS4_1528; element(t17650, ({ const Value t17649[] = {get(get(world_15824, NM(79), SITE(11482)), NM(50), SITE(11483)), i_15820}; call(G.kindOf_647, undefined, t17649, uint32_t(2)); })); }); truthy(t17651) ? t17651 : get(look7_15834, NM(388), SITE(11484)); }); truthy(t17652) ? t17652 : get(own9_15835, NM(388), SITE(11485)); }); ({ const Value t17654[] = {K2_15819, i_15820, B13_15844, T6_15837}; call(t17653, undefined, t17654, uint32_t(4)); }); });
}
// function 40514
Value w1140(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15834 = c.fn->held_()[0]; const Value K2_15819 = c.fn->held_()[1]; const Value i_15820 = c.fn->held_()[2]; const Value B13_15847 = c.fn->held_()[3]; const Value T6_15837 = c.fn->held_()[4]; const double x_15848 = num(c.fn->held_()[5]);   
return ({ const Value t17656 = ({ const Value t17655 = get(look7_15834, NM(517), SITE(11486)); truthy(t17655) ? t17655 : G.price_7106; }); ({ const Value t17657[] = {K2_15819, i_15820, B13_15847, T6_15837, Value(x_15848)}; call(t17656, undefined, t17657, uint32_t(5)); }); });
}
// function 41742
Value w1211(const Call& c) { (void)c;   const Value S37_16211 = c.fn->held_()[0];  Value a2_16217 = c[0]; Value i_16218 = c[1]; 
return ({ const Value t18755 = a2_16217; ({ const Value t18756[] = {Value(({ Value t18757 = add(get(S37_16211, NM(7), SITE(12104)), Value(2.4)); (num(t18757) - (num(i_16218) * 1.5)); })), get(a2_16217, NM(139), SITE(12105)), made(SHAPE(258), {Value(0.95)})}; invoke(t18755, NM(1089), SITE(12106), t18756, uint32_t(3)); }); });
}
// play 41747
Value f1212(Value a2_16219, Value home2_16220, Value S37_16211) { 
return ({ const Value t18758 = Value(function(w1213, "", 0, {S37_16211, a2_16219, home2_16220}, 0)); call(t18758, undefined, nullptr, uint32_t(0)); });
}
// function 41861
Value w1227(const Call& c) { (void)c;   const Value S37_16250 = c.fn->held_()[0];  Value a2_16252 = c[0]; Value i_16253 = c[1]; 
return ({ const Value t19022 = a2_16252; ({ const Value t19023[] = {add(Value((num(get(S37_16250, NM(7), SITE(12276))) - 1.5)), i_16253), get(S37_16250, NM(139), SITE(12277))}; invoke(t19022, NM(1089), SITE(12278), t19023, uint32_t(2)); }); });
}
// function 41992
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16310 = c[0]; 
Value L5_16311 = listed({listed({TX(1104), TX(1104)}), listed({TX(976), TX(976)}), listed({TX(1326), TX(1326)})}); Value l_16312 = ({ const Value t19282[] = {S37_16310, Value(function(w1258, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1589, undefined, t19282, uint32_t(3)); });
(void)({ const Value t19283 = l_16312; ({ const Value t19284[] = {Value(function(w1259, "", 2, {L5_16311}, 2))}; invoke(t19283, NM(21), SITE(12454), t19284, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19285 = S37_16310; ({ Arr* t19286 = array(1); spread(t19286, ({ const Value t19287 = l_16312; ({ const Value t19288[] = {Value(function(w1260, "", 2, {S37_16310}, 2))}; invoke(t19287, NM(16), SITE(12455), t19288, uint32_t(1)); }); })); const Value t19286r = invoke(t19285, NM(300), SITE(12456), t19286->a, uint32_t(t19286->n)); keep(t19286); t19286r; }); })});
(void)({ const Value t19289 = l_16312; ({ const Value t19290[] = {Value(function(w1261, "", 2, {L5_16311}, 2))}; invoke(t19289, NM(21), SITE(12457), t19290, uint32_t(1)); }); });
Value o_16313 = ({ const Value t19291 = S37_16310; ({ const Value t19292[] = {TX(1327), element(l_16312, 1.0), Value((-12.0))}; invoke(t19291, NM(1106), SITE(12458), t19292, uint32_t(3)); }); }); Value c2_16314 = Value(array());
{ Box* i_16322 = box(Value(0.0));
for (bool t19293 = false;; t19293 = true) { if (t19293) { i_16322 = box(i_16322->v); (i_16322->v = Value((num(i_16322->v) + 1.0)));
 } if (!less(i_16322->v, Value(4.0), 0)) break;
(void)({ const Value t19294 = c2_16314; ({ const Value t19295[] = {({ const Value t19296 = S37_16310; ({ const Value t19297[] = {({ const Value t19298 = Value(function(w1262, "", 0, {S37_16310, Value(reinterpret_cast<uint64_t>(i_16322), 0)}, 0)); call(t19298, undefined, nullptr, uint32_t(0)); })}; invoke(t19296, NM(343), SITE(12459), t19297, uint32_t(1)); }); })}; invoke(t19294, NM(2), SITE(12460), t19295, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t19299 = S37_16310; ({ const Value t19300[] = {({ const Value t19301 = S37_16310; ({ const Value t19302[] = {Value(40.0), Value(55.0)}; invoke(t19301, NM(146), SITE(12461), t19302, uint32_t(2)); }); })}; invoke(t19299, NM(1030), SITE(12462), t19300, uint32_t(1)); }); })});
(void)call(o_16313, undefined, nullptr, uint32_t(0));
(void)({ const Value t19303 = S37_16310; ({ const Value t19304[] = {TX(1140), Value((-14.0)), element(l_16312, 0.0)}; invoke(t19303, NM(1075), SITE(12463), t19304, uint32_t(3)); }); });
(void)({ const Value t19305 = l_16312; ({ const Value t19306[] = {Value(function(w1263, "", 1, {}, 2))}; invoke(t19305, NM(21), SITE(12464), t19306, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19307 = S37_16310; ({ Arr* t19308 = array(1); spread(t19308, ({ const Value t19309 = l_16312; ({ const Value t19310[] = {Value(function(w1264, "", 1, {}, 2))}; invoke(t19309, NM(16), SITE(12465), t19310, uint32_t(1)); }); })); const Value t19308r = invoke(t19307, NM(300), SITE(12466), t19308->a, uint32_t(t19308->n)); keep(t19308); t19308r; }); })});
(void)(co_await Each{({ const Value t19311 = S37_16310; ({ const Value t19312[] = {Value(function(w1265, "", 0, {c2_16314}, 2)), Value(40.0)}; invoke(t19311, NM(1104), SITE(12467), t19312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19313 = S37_16310; ({ Arr* t19314 = array(1); spread(t19314, ({ const Value t19315 = l_16312; ({ const Value t19316[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19315, NM(16), SITE(12468), t19316, uint32_t(1)); }); })); const Value t19314r = invoke(t19313, NM(300), SITE(12469), t19314->a, uint32_t(t19314->n)); keep(t19314); t19314r; }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42126
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16366 = c[0]; 
Value a2_16367 = ({ const Value t19595 = S37_16366; ({ const Value t19596[] = {({ const Value t19597 = S37_16366; ({ const Value t19598[] = {TX(1023), TX(1069), TX(1039), TX(40)}; invoke(t19597, NM(1090), SITE(12652), t19598, uint32_t(4)); }); })}; invoke(t19595, NM(1091), SITE(12653), t19596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19599 = a2_16367; ({ const Value t19600[] = {get(S37_16366, NM(7), SITE(12654)), get(S37_16366, NM(139), SITE(12655))}; invoke(t19599, NM(1089), SITE(12656), t19600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19601 = a2_16367; ({ const Value t19602[] = {TX(1146), Value(4.0), made(SHAPE(169), {(truthy(({ const Value t19603 = S37_16366; ({ const Value t19604[] = {Value(0.4)}; invoke(t19603, NM(254), SITE(12657), t19604, uint32_t(1)); }); })) ? TX(263) : ({ 0.0; undefined; }))})}; invoke(t19601, NM(1093), SITE(12658), t19602, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19605 = a2_16367; ({ const Value t19606[] = {TX(1033), Value(2.0)}; invoke(t19605, NM(1093), SITE(12659), t19606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19607 = a2_16367; ({ const Value t19608[] = {TX(1025), Value(3.0), made(SHAPE(169), {TX(1163)})}; invoke(t19607, NM(1093), SITE(12660), t19608, uint32_t(3)); }); })});
(void)({ const double t19609 = 0.0; set(a2_16367, NM(104), Value(t19609), SITE(12661)); t19609; });
(void)({ const Value t19610 = S37_16366; ({ const Value t19611[] = {TX(1341), Value((-12.0)), a2_16367, Value(0.5)}; invoke(t19610, NM(1075), SITE(12662), t19611, uint32_t(4)); }); });
(void)({ const Value t19612 = S37_16366; ({ const Value t19613[] = {TX(66), get(S37_16366, NM(7), SITE(12663)), Value((num(get(S37_16366, NM(139), SITE(12664))) - 0.02)), made(SHAPE(276), {get(a2_16367, NM(145), SITE(12665)), Value(0.5)})}; invoke(t19612, NM(719), SITE(12666), t19613, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19614 = a2_16367; ({ const Value t19615[] = {TX(369), Value(1.0), made(SHAPE(169), {TX(1163)})}; invoke(t19614, NM(1093), SITE(12667), t19615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19616 = a2_16367; ({ const Value t19617[] = {TX(1058), Value(1.2)}; invoke(t19616, NM(1093), SITE(12668), t19617, uint32_t(2)); }); })});
(void)({ const Value t19618 = S37_16366; ({ const Value t19619[] = {TX(1353), get(S37_16366, NM(7), SITE(12669)), get(S37_16366, NM(139), SITE(12670)), Value(90.0), made(SHAPE(274), {Value(0.6)})}; invoke(t19618, NM(1102), SITE(12671), t19619, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t19620 = a2_16367; ({ const Value t19621[] = {TX(1083), Value(2.0)}; invoke(t19620, NM(1093), SITE(12672), t19621, uint32_t(2)); }); })});
(void)({ const Value t19622 = S37_16366; ({ const Value t19623[] = {TX(1084), Value((-18.0)), a2_16367}; invoke(t19622, NM(1075), SITE(12673), t19623, uint32_t(3)); }); });
if (truthy(({ const Value t19624 = S37_16366; ({ const Value t19625[] = {Value(0.35)}; invoke(t19624, NM(254), SITE(12674), t19625, uint32_t(1)); }); }))) {
{
Value b_16368 = ({ const Value t19626 = S37_16366; ({ const Value t19627[] = {TX(1035), TX(9)}; invoke(t19626, NM(1091), SITE(12675), t19627, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19628 = b_16368; ({ const Value t19629[] = {add(get(S37_16366, NM(7), SITE(12676)), Value(1.2)), get(S37_16366, NM(139), SITE(12677))}; invoke(t19628, NM(1089), SITE(12678), t19629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19630 = b_16368; ({ const Value t19631[] = {TX(1083), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t19630, NM(1093), SITE(12679), t19631, uint32_t(3)); }); })});
(void)({ const Value t19632 = S37_16366; ({ const Value t19633[] = {TX(66), add(get(S37_16366, NM(7), SITE(12680)), Value(0.3)), Value((num(get(S37_16366, NM(139), SITE(12681))) - 0.02)), made(SHAPE(260), {Value(1.0)})}; invoke(t19632, NM(719), SITE(12682), t19633, uint32_t(4)); }); });
(void)({ const Value t19634 = S37_16366; ({ const Value t19635[] = {TX(1341), Value((-12.0)), b_16368}; invoke(t19634, NM(1075), SITE(12683), t19635, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19636 = a2_16367; ({ const Value t19637[] = {TX(1294), Value(1.0), made(SHAPE(264), {Value(1.0), TX(1163)})}; invoke(t19636, NM(1093), SITE(12684), t19637, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19638 = b_16368; ({ const Value t19639[] = {TX(1286), Value(1.6)}; invoke(t19638, NM(1093), SITE(12685), t19639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19640 = S37_16366; ({ const Value t19641[] = {({ const Value t19642 = a2_16367; ({ const Value t19643[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t19642, NM(590), SITE(12686), t19643, uint32_t(2)); }); }), ({ const Value t19644 = b_16368; ({ const Value t19645[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t19644, NM(590), SITE(12687), t19645, uint32_t(2)); }); })}; invoke(t19640, NM(300), SITE(12688), t19641, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t19646 = a2_16367; invoke(t19646, NM(590), SITE(12689), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 42181
Value w1290(const Call& c) { (void)c;     Value S37_16375 = c[0]; 
return ({ const Value t19708 = S37_16375; ({ const Value t19709[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t19708, NM(1090), SITE(12734), t19709, uint32_t(4)); }); });
}
// function 42266
Value w1304(const Call& c) { (void)c;     Value a2_16405 = c[0]; 
return ({ const Value t19859 = a2_16405; ({ const Value t19860[] = {Value(1.0)}; invoke(t19859, NM(590), SITE(12847), t19860, uint32_t(1)); }); });
}
// guest 42361
Value w1313(const Call& c) { (void)c;     Value S37_16427 = c[0]; 
return TX(1069);
}
// function 42810
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16604 = c[0]; 
Value a2_16605 = ({ const Value t21101 = S37_16604; ({ const Value t21102[] = {TX(1023), TX(13)}; invoke(t21101, NM(1091), SITE(13697), t21102, uint32_t(2)); }); });
(void)({ const Value t21103 = TX(1371); set(a2_16605, NM(58), t21103, SITE(13698)); t21103; });
(void)(co_await Each{({ const Value t21104 = a2_16605; ({ const Value t21105[] = {get(S37_16604, NM(7), SITE(13699)), get(S37_16604, NM(139), SITE(13700)), made(SHAPE(258), {Value(0.8)})}; invoke(t21104, NM(1089), SITE(13701), t21105, uint32_t(3)); }); })});
(void)({ const double t21106 = 1.0; set(a2_16605, NM(145), Value(t21106), SITE(13702)); t21106; });
Value b_16606 = ({ const Value t21107 = S37_16604; ({ const Value t21108[] = {TX(1304), add(get(S37_16604, NM(7), SITE(13703)), Value(0.6)), get(S37_16604, NM(139), SITE(13704))}; invoke(t21107, NM(719), SITE(13705), t21108, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21109 = a2_16605; ({ const Value t21110[] = {TX(1372), Value(2.4)}; invoke(t21109, NM(1093), SITE(13706), t21110, uint32_t(2)); }); })});
double t_16607 = 0.0;
while ((t_16607 < 1.0)) {
{
(void)(t_16607 = ({ double t21111 = t_16607; (t21111 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t21112 = b_16606; const Value t21114 = get(t21112, NM(7), SITE(13707)); const Value t21115 = add(t21114, Value(0.06)); set(t21112, NM(7), t21115, SITE(13708)); t21115; });
(void)({ const double t21116 = (9.0 * t_16607); set(b_16606, NM(614), Value(t21116), SITE(13709)); t21116; });
}
}
(void)({ const bool t21117 = true; set(b_16606, NM(1097), Value(t21117), SITE(13710)); t21117; });
(void)(co_await Each{({ const Value t21118 = a2_16605; ({ const Value t21119[] = {TX(1033), Value(4.0)}; invoke(t21118, NM(1093), SITE(13711), t21119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21120 = a2_16605; ({ const Value t21121[] = {TX(1140), Value(2.0)}; invoke(t21120, NM(1093), SITE(13712), t21121, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21122 = a2_16605; ({ const Value t21123[] = {Value((-1.0)), made(SHAPE(258), {Value(0.8)})}; invoke(t21122, NM(590), SITE(13713), t21123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42892
static Sleeper g1410(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_16624 = c.fn->held_()[0]; const Value v_16626 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21223 = c2_16624; ({ const Value t21224[] = {Value((num(get(v_16626, NM(7), SITE(13780))) - 1.2)), get(v_16626, NM(115), SITE(13781)), made(SHAPE(258), {Value(1.1)})}; invoke(t21223, NM(1089), SITE(13782), t21224, uint32_t(3)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46783
Value w1726(const Call& c) { (void)c;     Value a2_17507 = c[0]; 
return ({ const Value t27270 = a2_17507; ({ const Value t27271[] = {TX(69), Value(5.0)}; invoke(t27270, NM(1093), SITE(17763), t27271, uint32_t(2)); }); });
}
// paintMarks 49836
Value f1822(Value where_17954, Value q2_17857, bool big4_17862, Value name_17852, Value c2_17851, Value C7_17860) { 
if ((!truthy(get(q2_17857, NM(1177), SITE(18889))) || ((!big4_17862 && !equal(name_17852, TX(1696))) && !equal(name_17852, TX(1695))))) {
return undefined;
}
(void)({ const Value t28670 = c2_17851; invoke(t28670, NM(35), SITE(18890), nullptr, uint32_t(0)); });
(void)({ const Value t28671 = c2_17851; ({ const Value t28672[] = {(equal(where_17954, TX(250)) ? get(q2_17857, NM(127), SITE(18891)) : get(q2_17857, NM(203), SITE(18892)))}; invoke(t28671, NM(317), SITE(18893), t28672, uint32_t(1)); }); });
for (Walk t28673(get(q2_17857, NM(1177), SITE(18894))); t28673.next();) { const Value t28674 = listOf(t28673.now()); Value W9_17955 = element(t28674, 0.0); Value how_17956 = element(t28674, 1.0); Value p_17957 = element(t28674, 2.0); Value col_17958 = element(t28674, 3.0); Value T6_17959 = element(t28674, 4.0);
if (equal(W9_17955, where_17954)) {
{
if (equal(how_17956, TX(344))) {
{
(void)({ const Value t28675 = element(C7_17860, col_17958); set(c2_17851, NM(27), t28675, SITE(18895)); t28675; });
(void)({ const Value t28676 = c2_17851; ({ const Value t28677[] = {p_17957}; invoke(t28676, NM(182), SITE(18896), t28677, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t28678 = element(C7_17860, col_17958); set(c2_17851, NM(179), t28678, SITE(18897)); t28678; });
(void)({ const Value t28679 = T6_17959; set(c2_17851, NM(183), t28679, SITE(18898)); t28679; });
(void)({ const Value t28680 = c2_17851; ({ const Value t28681[] = {p_17957}; invoke(t28680, NM(184), SITE(18899), t28681, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t28682 = c2_17851; invoke(t28682, NM(40), SITE(18900), nullptr, uint32_t(0)); });
return undefined;
}
// function 56881
Value w1933(const Call& c) { (void)c;   const double lo_19334 = num(c.fn->held_()[0]); const double hi_19335 = num(c.fn->held_()[1]);  Value p2_19338 = c[0]; 
return ({ const Value t31343 = p2_19338; ({ const Value t31344[] = {Value((-0.13)), Value(lo_19334), Value(0.26), Value((hi_19335 - lo_19334)), TX(1792), Value(0.0), Value(0.02)}; invoke(t31343, NM(158), SITE(20524), t31344, uint32_t(7)); }); });
}
// function 57457
Value w1972(const Call& c) { (void)c;   const Value c2_19390 = c.fn->held_()[0];  const Value t31914 = listOf(c[0]); Value x_19603 = element(t31914, 0.0); Value y_19604 = element(t31914, 1.0); Value t_19605 = element(t31914, 2.0); Value i_19606 = c[1]; 
return ({ const Value t31915 = c2_19390; const Value t31916 = element(t31915, (truthy(i_19606) ? TX(116) : TX(117))); ({ const Value t31917[] = {x_19603, Value((num(y_19604) - num(t_19605)))}; call(t31916, t31915, t31917, uint32_t(2)); }); });
}
// function 57999
Value w2000(const Call& c) { (void)c;   const Value X_19825 = c.fn->held_()[0];  Value q2_19826 = c[0]; 
return Value((less(X_19825, get(q2_19826, NM(126), SITE(21133)), 3) && less(X_19825, get(q2_19826, NM(127), SITE(21134)), 0)));
}
// lane_ 63487
Value f2262(Value o_22089, double a3_22090, Box* view10_21699, Value box11_21662, Box* w_21666, Box* f3_21682, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
double d_22091 = (num(get(o_22089, NM(353), SITE(23748))) - num(view10_21699->v));
(void)(d_22091 = ({ double t36992 = d_22091; (t36992 - ({ double t36991 = G.TAU35_2153; (t36991 * Jround(({ double t36990 = d_22091; (t36990 / G.TAU35_2153); }))); })); }));
return listed({({ Value t36995 = ({ Value t36993 = get(box11_21662, NM(7), SITE(23749)); add(t36993, Value((num(w_21666->v) * 0.5))); }); add(t36995, Value((num(f3_21682->v) * (truthy(get(st6_21664, NM(15), SITE(23750))) ? d_22091 : std::tan(num(({ const Value t36994[] = {Value(d_22091), Value((-1.4)), Value(1.4)}; call(G.clamp4_260, undefined, t36994, uint32_t(3)); }))))))); }), Value(({ double t36997 = (a3_22090 * (1.0 - num(({ const Value t36996[] = {Value(std::fabs(d_22091)), Value(1.0), Value(1.3)}; call(G.ease_263, undefined, t36996, uint32_t(3)); })))); (t36997 * (1.0 - (num(get(here3_21689->v, NM(207), SITE(23751))) * 0.9))); }))});
}
// at_z 64394
Value f2316(Value q2_22513, Value FRONT4_21804) { Globals& G = *now_; 
return ({ const Value t37802 = element(G.Z3_2159, q2_22513); !t37802.none() ? t37802 : ({ Value t37801 = listed({FRONT4_21804, Value((num(FRONT4_21804) * 0.6)), Value((num(FRONT4_21804) * 0.25))}); element(t37801, (num(q2_22513) - num(lengthOf(G.Z3_2159, SITE(24118))))); }); });
}
// homes 64492
Value f2332(double n3_22602, Value z_22603, double dx_22604, double i0_22605, double N9_22606, Value x02_22607, Box* f3_21682, Box* dz_21674, Value world_21663, Box* land2_21679, Box* B13_21822, Box* Y_21821, Box* PY_21698, Box* water5_21777, Value seaAt_21774, Value rill_21742, Box* win3_21740, Box* airy2_21759, Box* PX_21697, Box* keep4_21772, Box* c2_21661, Box* tone3_21761, Box* L5_21718, Box* white2_21712, Box* line10_21757, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* here3_21689, Box* carX_21692, Box* s2_21684, Value STILL2_21770, Value still__21771, Value box11_21662, Box* ground7_21754, Box* RG_21675, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* right2_21696, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
double every2_22608 = 6.0; double m3_22609 = (num(f3_21682->v) / num(add(z_22603, dz_21674->v))); bool solid3_22610 = less(z_22603, Value(1000.0), 0); double G21_22611 = (((every2_22608 * G.STEP7_2160) * num(z_22603)) / 600.0); double wide4_22612 = (solid3_22610 ? std::ceil((42.0 / G21_22611)) : 0.0);
{ Box* i_22613 = box(Value((std::floor(((i0_22605 * dx_22604) / G21_22611)) - wide4_22612)));
for (bool t37960 = false;; t37960 = true) { if (t37960) { i_22613 = box(i_22613->v); (i_22613->v = Value((num(i_22613->v) + 1.0)));
 } if (!((num(i_22613->v) * G21_22611) < ((i0_22605 + N9_22606) * dx_22604))) break;
{
double X_22614 = (num(i_22613->v) * G21_22611); Value r_22615 = ({ const Value t37961[] = {get(world_21663, NM(137), SITE(24188)), Value((760.0 + n3_22602)), i_22613->v}; call(G.hash_264, undefined, t37961, uint32_t(3)); });
if (less(r_22615, Value(0.85), 1)) {
continue;
}
double p_22616 = ({ Value t37964 = ({ const Value t37962 = world_21663; ({ const Value t37963[] = {Value(X_22614), Value(function(w2333, "", 1, {}, 2))}; invoke(t37962, NM(329), SITE(24189), t37963, uint32_t(2)); }); }); (num(t37964) * (less(z_22603, Value(3000.0), 1) ? 1.7 : (solid3_22610 ? 0.8 : 1.0))); });
if ((less(r_22615, Value(p_22616), 1) || (solid3_22610 && !truthy(({ const Value t37965 = land2_21679->v; ({ const Value t37966[] = {Value(X_22614), z_22603}; invoke(t37965, NM(1525), SITE(24190), t37966, uint32_t(2)); }); }))))) {
continue;
}
double j_22617 = (std::floor((X_22614 / dx_22604)) - i0_22605);
if ((((j_22617 >= N9_22606) || ((j_22617 < 0.0) && !solid3_22610)) || (!solid3_22610 && (({ Value t37967 = element(B13_21822->v, j_22617); (num(t37967) - num(element(Y_21821->v, j_22617))); }) < 1.0)))) {
continue;
}
Value R5_22618 = element(get(land2_21679->v, NM(813), SITE(24191)), n3_22602); Value q0_22619 = ({ const Value t37968 = land2_21679->v; ({ const Value t37969[] = {Value(n3_22602), f3_21682->v, Value((i0_22605 + j_22617))}; invoke(t37968, NM(1436), SITE(24192), t37969, uint32_t(3)); }); }); Value y02_22620 = ((j_22617 < 0.0) ? Value(f2529(element(get(R5_22618, NM(203), SITE(24193)), q0_22619), z_22603, yh_21694, H0_21691, f3_21682, dz_21674)) : element(Y_21821->v, j_22617));
if (truthy(({ const Value t37976 = ({ const bool t37973 = solid3_22610; !t37973 ? Value(t37973) : ({ const Value t37972 = element(get(R5_22618, NM(497), SITE(24194)), q0_22619); truthy(t37972) ? t37972 : ({ const Value t37971 = ({ const Value t37970 = water5_21777->v; !truthy(t37970) ? t37970 : Value(less(z_22603, Value(200.0), 1)); }); !truthy(t37971) ? t37971 : Value(f2567(Value(X_22614), land2_21679, world_21663, RG_21675)); }); }); }); !truthy(t37976) ? t37976 : Value(((({ Value t37975 = element(get(R5_22618, NM(203), SITE(24195)), q0_22619); (num(t37975) - num(({ const Value t37974 = rill_21742; truthy(t37974) ? t37974 : Value(0.0); }))); }) * m3_22609) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t37977 = get(land2_21679->v, NM(360), SITE(24196)); ({ const Value t37978[] = {Value(X_22614), z_22603}; invoke(t37977, NM(529), SITE(24197), t37978, uint32_t(2)); }); }))) {
continue;
}
double on13_22621 = ({ double t37983 = ({ Value t37982 = ({ const Value t37979[] = {({ const Value t37980[] = {get(world_21663, NM(137), SITE(24198)), Value(761.0), i_22613->v, Value(n3_22602)}; call(G.hash_264, undefined, t37980, uint32_t(4)); }), ({ const Value t37981[] = {get(world_21663, NM(137), SITE(24199)), Value(759.0), i_22613->v, Value(n3_22602)}; call(G.hash_264, undefined, t37981, uint32_t(4)); })}; call(win3_21740->v, undefined, t37979, uint32_t(2)); }); (num(t37982) * (0.9 - (0.6 * f2547(z_22603, st6_21664, here3_21689)))); }); (t37983 * (0.55 + ((0.45 * num(r_22615)) / p_22616))); }); bool awake_22622 = (on13_22621 > 0.01); Value sz_22623 = ({ const Value t37984[] = {Value((1.6 * m3_22609)), Value(1.0), Value(2.2)}; call(G.clamp4_260, undefined, t37984, uint32_t(3)); }); Value x12_22624 = f2528(Value(X_22614), z_22603, carX_21692, s2_21684, f3_21682, dz_21674);
if (solid3_22610) {
{
if (less(({ const Value t37985 = land2_21679->v; ({ const Value t37986[] = {Value(X_22614), z_22603}; invoke(t37985, NM(333), SITE(24200), t37986, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_22627 = Jmax(num(y02_22620), f2529(({ double t37987 = (truthy(get(get(world_21663, NM(79), SITE(24201)), NM(1526), SITE(24202))) ? (-14.0) : 0.0); f2336(n3_22602, dx_22604, X_22614, t37987, (truthy(get(get(world_21663, NM(79), SITE(24203)), NM(1526), SITE(24204))) ? 27.0 : 33.0), land2_21679, f3_21682, rill_21742); }), z_22603, yh_21694, H0_21691, f3_21682, dz_21674));
if (truthy(get(get(world_21663, NM(79), SITE(24205)), NM(1526), SITE(24206)))) {
{
(void)({ Value t37988 = add(Value((n3_22602 * 1000000.0)), i_22613->v); Value t37989 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2562(t37988, x12_22624, Value((yj_22627 + 1.5)), Value(m3_22609), t37989, Value(function(w2334, "", 1, {world_21663, x12_22624, Value(yj_22627), Value(m3_22609), Value(reinterpret_cast<uint64_t>(i_22613), 0), Value(n3_22602), z_22603, Value(X_22614), Value(awake_22622), Value(on13_22621), r_22615, Value(p_22616)}, 2)), undefined, STILL2_21770, c2_21661, still__21771, box11_21662, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
continue;
}
}
double W9_22628 = ((9.0 + (5.0 * num(({ const Value t37990[] = {get(world_21663, NM(137), SITE(24207)), Value(763.0), i_22613->v}; call(G.hash_264, undefined, t37990, uint32_t(3)); })))) * m3_22609); double H6_22629 = (5.0 * m3_22609); double y_22630 = (yj_22627 + 1.5);
(void)({ const Value t37991 = c2_21661->v; invoke(t37991, NM(180), SITE(24208), nullptr, uint32_t(0)); });
(void)({ const Value t37992 = c2_21661->v; ({ const Value t37993[] = {x12_22624, Value(y_22630)}; invoke(t37992, NM(187), SITE(24209), t37993, uint32_t(2)); }); });
(void)({ const Value t37994 = c2_21661->v; ({ const Value t37995[] = {x12_22624, Value((y_22630 - H6_22629))}; invoke(t37994, NM(186), SITE(24210), t37995, uint32_t(2)); }); });
(void)({ const Value t37996 = c2_21661->v; ({ const Value t37997[] = {add(x12_22624, Value((W9_22628 * 0.5))), Value(((y_22630 - H6_22629) - (3.4 * m3_22609)))}; invoke(t37996, NM(186), SITE(24211), t37997, uint32_t(2)); }); });
(void)({ const Value t37998 = c2_21661->v; ({ const Value t37999[] = {add(x12_22624, Value(W9_22628)), Value((y_22630 - H6_22629))}; invoke(t37998, NM(186), SITE(24212), t37999, uint32_t(2)); }); });
(void)({ const Value t38000 = c2_21661->v; ({ const Value t38001[] = {add(x12_22624, Value(W9_22628)), Value(y_22630)}; invoke(t38000, NM(186), SITE(24213), t38001, uint32_t(2)); }); });
if (less(r_22615, Value((p_22616 * 0.5)), 0)) {
{
(void)({ const Value t38002 = c2_21661->v; ({ const Value t38003[] = {add(x12_22624, Value((W9_22628 * 1.12))), Value(y_22630)}; invoke(t38002, NM(186), SITE(24214), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_21661->v; ({ const Value t38005[] = {add(x12_22624, Value((W9_22628 * 1.12))), Value((y_22630 - (H6_22629 * 0.8)))}; invoke(t38004, NM(186), SITE(24215), t38005, uint32_t(2)); }); });
(void)({ const Value t38006 = c2_21661->v; ({ const Value t38007[] = {add(x12_22624, Value((W9_22628 * 2.4))), Value((y_22630 - (H6_22629 * 0.8)))}; invoke(t38006, NM(186), SITE(24216), t38007, uint32_t(2)); }); });
(void)({ const Value t38008 = c2_21661->v; ({ const Value t38009[] = {add(x12_22624, Value((W9_22628 * 2.4))), Value(y_22630)}; invoke(t38008, NM(186), SITE(24217), t38009, uint32_t(2)); }); });
}
}
(void)({ const Value t38010 = c2_21661->v; invoke(t38010, NM(185), SITE(24218), nullptr, uint32_t(0)); });
Value q2_22631 = ({ const Value t38011[] = {get(world_21663, NM(137), SITE(24219)), Value(764.0), i_22613->v}; call(G.hash_264, undefined, t38011, uint32_t(3)); }); Value wall6_22632 = (less(q2_22631, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_22631, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38013 = c2_21661->v; ({ const Value t38012 = f2335(wall6_22632, tone3_21761, z_22603, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t38013, NM(27), t38012, SITE(24220)); t38012; }); });
(void)({ const Value t38014 = c2_21661->v; invoke(t38014, NM(182), SITE(24221), nullptr, uint32_t(0)); });
if (less(get(L5_21718->v, NM(293), SITE(24222)), Value(0.1), 1)) {
{
(void)({ const Value t38015 = c2_21661->v; invoke(t38015, NM(180), SITE(24223), nullptr, uint32_t(0)); });
(void)({ const Value t38016 = c2_21661->v; ({ const Value t38017[] = {x12_22624, Value((y_22630 - H6_22629))}; invoke(t38016, NM(187), SITE(24224), t38017, uint32_t(2)); }); });
(void)({ const Value t38018 = c2_21661->v; ({ const Value t38019[] = {add(x12_22624, Value((W9_22628 * 0.5))), Value(((y_22630 - H6_22629) - (3.4 * m3_22609)))}; invoke(t38018, NM(186), SITE(24225), t38019, uint32_t(2)); }); });
(void)({ const Value t38020 = c2_21661->v; ({ const Value t38021[] = {add(x12_22624, Value(W9_22628)), Value((y_22630 - H6_22629))}; invoke(t38020, NM(186), SITE(24226), t38021, uint32_t(2)); }); });
(void)({ const Value t38022 = c2_21661->v; invoke(t38022, NM(185), SITE(24227), nullptr, uint32_t(0)); });
if (less(r_22615, Value((p_22616 * 0.5)), 0)) {
{
(void)({ const Value t38023 = c2_21661->v; ({ const Value t38024[] = {add(x12_22624, Value((W9_22628 * 1.12))), Value((y_22630 - (H6_22629 * 0.8))), Value((W9_22628 * 1.28)), Value((H6_22629 * 0.3))}; invoke(t38023, NM(245), SITE(24228), t38024, uint32_t(4)); }); });
}
}
(void)({ Value t38033 = c2_21661->v; ({ const Value t38032 = (less(white2_21712->v, Value(0.3), 1) ? ({ const Value t38025[] = {({ const Value t38026[] = {f2549(z_22603, ({ const Value t38027[] = {get(L5_21718->v, NM(79), SITE(24229)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_21718->v, NM(293), SITE(24230))))))}; call(G.mixc2_2024, undefined, t38027, uint32_t(3)); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24231)), Value((0.3 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24232))))))}; call(G.mixc2_2024, undefined, t38026, uint32_t(3)); })}; call(G.css2_2023, undefined, t38025, uint32_t(1)); }) : ({ const Value t38028[] = {({ const Value t38029[] = {f2549(z_22603, ({ const Value t38030 = L5_21718->v; ({ const Value t38031[] = {(less(q2_22631, Value(0.7), 0) ? G.ROOF_2172 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t38030, NM(405), SITE(24233), t38031, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24234)), Value((0.2 + (0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24235)))))))}; call(G.mixc2_2024, undefined, t38029, uint32_t(3)); })}; call(G.css2_2023, undefined, t38028, uint32_t(1)); })); set(t38033, NM(27), t38032, SITE(24236)); t38032; }); });
(void)({ const Value t38034 = c2_21661->v; invoke(t38034, NM(182), SITE(24237), nullptr, uint32_t(0)); });
(void)({ const Value t38035 = c2_21661->v; invoke(t38035, NM(180), SITE(24238), nullptr, uint32_t(0)); });
(void)({ const Value t38036 = c2_21661->v; ({ const Value t38037[] = {x12_22624, Value(y_22630)}; invoke(t38036, NM(187), SITE(24239), t38037, uint32_t(2)); }); });
(void)({ const Value t38038 = c2_21661->v; ({ const Value t38039[] = {x12_22624, Value((y_22630 - H6_22629))}; invoke(t38038, NM(186), SITE(24240), t38039, uint32_t(2)); }); });
(void)({ const Value t38040 = c2_21661->v; ({ const Value t38041[] = {add(x12_22624, Value((W9_22628 * 0.5))), Value(((y_22630 - H6_22629) - (3.4 * m3_22609)))}; invoke(t38040, NM(186), SITE(24241), t38041, uint32_t(2)); }); });
(void)({ const Value t38042 = c2_21661->v; ({ const Value t38043[] = {add(x12_22624, Value(W9_22628)), Value((y_22630 - H6_22629))}; invoke(t38042, NM(186), SITE(24242), t38043, uint32_t(2)); }); });
(void)({ const Value t38044 = c2_21661->v; ({ const Value t38045[] = {add(x12_22624, Value(W9_22628)), Value(y_22630)}; invoke(t38044, NM(186), SITE(24243), t38045, uint32_t(2)); }); });
}
}
(void)({ Value t38049 = c2_21661->v; ({ const Value t38048 = ({ const Value t38046[] = {({ const Value t38047[] = {line10_21757->v, get(L5_21718->v, NM(303), SITE(24244)), Value(f2547(z_22603, st6_21664, here3_21689))}; call(G.mixc2_2024, undefined, t38047, uint32_t(3)); }), Value(0.5)}; call(G.css2_2023, undefined, t38046, uint32_t(2)); }); set(t38049, NM(179), t38048, SITE(24245)); t38048; }); });
(void)({ const double t38050 = 0.8; set(c2_21661->v, NM(183), Value(t38050), SITE(24246)); t38050; });
(void)({ const Value t38051 = c2_21661->v; invoke(t38051, NM(184), SITE(24247), nullptr, uint32_t(0)); });
if (awake_22622) {
{
(void)({ Value t38054 = c2_21661->v; ({ const Value t38053 = ({ const Value t38052[] = {G.WARM10_2165, Value(on13_22621)}; call(G.css2_2023, undefined, t38052, uint32_t(2)); }); set(t38054, NM(27), t38053, SITE(24248)); t38053; }); });
(void)({ const Value t38055 = c2_21661->v; ({ const Value t38056[] = {add(x12_22624, Value((W9_22628 * 0.22))), Value((y_22630 - (H6_22629 * 0.62))), sz_22623, Value((num(sz_22623) * 1.1))}; invoke(t38055, NM(46), SITE(24249), t38056, uint32_t(4)); }); });
if (less(r_22615, Value((p_22616 * 0.6)), 0)) {
(void)({ const Value t38057 = c2_21661->v; ({ const Value t38058[] = {add(x12_22624, Value((W9_22628 * 0.6))), Value((y_22630 - (H6_22629 * 0.62))), sz_22623, Value((num(sz_22623) * 1.1))}; invoke(t38057, NM(46), SITE(24250), t38058, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_22622) {
continue;
}
(void)({ Value t38061 = c2_21661->v; ({ const Value t38060 = ({ const Value t38059[] = {G.WARM10_2165, Value(on13_22621)}; call(G.css2_2023, undefined, t38059, uint32_t(2)); }); set(t38061, NM(27), t38060, SITE(24251)); t38060; }); });
Value y12_22625 = ({ Value t38065 = add(element(Y_21821->v, j_22617), Value(1.0)); add(t38065, Value(({ double t38064 = Jmin(14.0, (({ Value t38062 = element(B13_21822->v, j_22617); (num(t38062) - num(element(Y_21821->v, j_22617))); }) * 0.3)); (t38064 * num(({ const Value t38063[] = {get(world_21663, NM(137), SITE(24252)), Value(762.0), i_22613->v}; call(G.hash_264, undefined, t38063, uint32_t(3)); }))); }))); });
(void)({ const Value t38066 = c2_21661->v; ({ const Value t38067[] = {x12_22624, y12_22625, sz_22623, sz_22623}; invoke(t38066, NM(46), SITE(24253), t38067, uint32_t(4)); }); });
if (less(r_22615, Value((p_22616 * 0.35)), 0)) {
(void)({ const Value t38068 = c2_21661->v; ({ const Value t38069[] = {add(x12_22624, Value((num(sz_22623) * 2.4))), add(y12_22625, Value(0.4)), sz_22623, sz_22623}; invoke(t38068, NM(46), SITE(24254), t38069, uint32_t(4)); }); });
}
if (less(r_22615, Value((p_22616 * 0.15)), 0)) {
(void)({ const Value t38070 = c2_21661->v; ({ const Value t38071[] = {add(x12_22624, Value((num(sz_22623) * 6.0))), add(y12_22625, sz_22623), sz_22623, sz_22623}; invoke(t38070, NM(46), SITE(24255), t38071, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 65094
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const double m3_22947 = num(c.fn->held_()[0]); const Value lit8_22957 = c.fn->held_()[1]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_22948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_22949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_22950 = c.fn->held_()[6]; Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_22951 = num(c.fn->held_()[8]); const Value i_22946 = c.fn->held_()[9];  const Value t39459 = listOf(c[0]); Value a2_22988 = element(t39459, 0.0); Value b_22989 = element(t39459, 1.0); Value j_22990 = c[1]; 
Value q2_22991 = ({ const Value t39460[] = {Value((m3_22947 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_260, undefined, t39460, uint32_t(3)); });
(void)({ Value t39462 = c2_21661->v; ({ const Value t39461 = f2381(Value(0.9), j_22990, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39462, NM(27), t39461, SITE(25085)); t39461; }); });
(void)({ const Value t39463 = c2_21661->v; ({ const Value t39464[] = {({ Value t39465 = X_22948->v; add(t39465, Value((num(a2_22988) * m3_22947))); }), Value(({ Value t39466 = y_22949->v; (num(t39466) - (num(b_22989) * m3_22947)); })), q2_22991, q2_22991}; invoke(t39463, NM(46), SITE(25086), t39464, uint32_t(4)); }); });
return undefined;
}
// kit5 63059
Value f2551(Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* c2_21661, Value box11_21662, Box* right2_21696, Value world_21663, Box* land2_21679, Box* s2_21684, Box* v_21671, Box* vel_21670, Box* f3_21682, Box* k_21681, Box* dz_21674, Box* PX_21697, Box* PY_21698, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* L5_21718, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
return ({ Value t42153 = kit__21768->v; if (!truthy(t42153)) { t42153 = made(SHAPE(480), {Value(!!truthy(get(st6_21664, NM(1454), SITE(26674)))), keep4_21772->v, big4_21765->v, turn7_21678->v, sunX_21703->v, view10_21699->v, along4_21879->v, inTunnel_21778->v, Value(G.STEP7_2160), c2_21661->v, box11_21662, right2_21696->v, world_21663, land2_21679->v, st6_21664, s2_21684->v, v_21671->v, vel_21670->v, f3_21682->v, k_21681->v, dz_21674->v, PX_21697->v, PY_21698->v, H0_21691->v, yh_21694->v, bot_21695->v, X02_21796->v, X12_21797->v, L5_21718->v, line10_21757->v, pale2_21756->v, white2_21712->v, here3_21689->v, here__21716->v, time_21676->v, sky3_21700->v, lamps4_21731->v, lampK_21728->v, Value(true), glare2_21735->v, thick_21737->v, win3_21740->v, hour_21736->v, dew_21764->v, doy_21707->v, sunEl_21701->v, bare6_21709->v, autumn2_21708->v, snow2_21710->v, ra_21713->v, rb_21714->v, rt_21715->v, RG_21675->v, now4_21743->v, own9_21669->v, len3_21680->v, water5_21777->v, seaNow_21786->v, FARS2_21791->v, motor_21792->v, G.css2_2023, G.mixc2_2024, G.hex3_2022, G.F_31, tone3_21761->v, across3_21837->v, airy2_21759->v, frost_21751->v, dry6_21752->v, ground7_21754->v, rock3_21755->v, smear_21762->v, ({ const Value t42154[] = {line10_21757->v, Value(0.7)}; call(G.css2_2023, undefined, t42154, uint32_t(2)); }), ride6_21917->v, veh_21919->v, folk4_21872->v, lives_21868->v, herd_21876->v, animal_21874->v, stroll2_21873->v, looks_21871->v, dust2_21877->v, blinkOn_21878->v, headlamp_21921->v, near14_21805->v, clearOf_21812->v, world_21663, G.hash_264, G.noise_265, G.clamp4_260, G.mix3_261, G.ease_263, G.SHAPES2_2196, G.poly_2206, G.bird_7081, G.beast_7079, G.person_7080, G.sketch_7060, G.WARM10_2165, G.WHITE11_2166, G.LAMP5_2168, G.RED8_2167, G.BLACK8_2169}); kit__21768->v = t42153; } t42153; });
}
// seaAt 63108
bool f2567(Value X_24172, Box* land2_21679, Value world_21663, Box* RG_21675) { 
if (f2566(X_24172, world_21663, RG_21675)) {
return true;
}
for (Walk t42217(({ const Value t42222 = ({ Value t42220; t42220 = ({ const Value t42221 = get(land2_21679->v, NM(1463), SITE(26700)); if (t42221.none()) goto L42219; get(t42221, NM(1384), SITE(26701)); }); L42219: t42220; }); truthy(t42222) ? t42222 : Value(array()); })); t42217.next();) { const Value t42218 = listOf(t42217.now()); Value a2_24173 = element(t42218, 0.0); Value b_24174 = element(t42218, 1.0);
if ((less(X_24172, a2_24173, 3) && less(X_24172, b_24174, 2))) {
return true;
}
}
return false;
}
Value w2567(const Call& c) { (void)c; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_21663 = c.fn->held_()[1]; Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2567(c[0], land2_21679, world_21663, RG_21675)); }
// function 68635
Value w2681(const Call& c) { (void)c;   const Value c2_24750 = c.fn->held_()[0];  Value p_24770 = c[0]; Value n3_24771 = c[1]; 
return ({ const Value t43188 = c2_24750; const Value t43189 = element(t43188, (truthy(n3_24771) ? TX(116) : TX(117))); ({ Arr* t43190 = array(1); spread(t43190, p_24770); const Value t43190r = call(t43189, t43188, t43190->a, uint32_t(t43190->n)); keep(t43190); t43190r; }); });
}
// h4 68674
Value f2684(double n3_24797, Value i_24748, Box* j_24785) { Globals& G = *now_; 
return ({ const Value t43208[] = {get(i_24748, NM(137), SITE(27434)), j_24785->v, Value(n3_24797)}; call(G.hash_264, undefined, t43208, uint32_t(3)); });
}
// fill 70979
Value f2741(Value g_25172, Value col_25173, Value line10_25174, Value c2_25147) { 
(void)({ const Value t43905 = c2_25147; invoke(t43905, NM(180), SITE(27910), nullptr, uint32_t(0)); });
for (Walk t43906(g_25172); t43906.next();) { Value l_25175 = t43906.now();
(void)({ const Value t43907 = l_25175; ({ const Value t43908[] = {Value(function(w2742, "", 2, {c2_25147}, 2))}; invoke(t43907, NM(21), SITE(27911), t43908, uint32_t(1)); }); });
}
(void)({ const Value t43909 = col_25173; set(c2_25147, NM(27), t43909, SITE(27912)); t43909; });
(void)({ const Value t43910 = c2_25147; invoke(t43910, NM(182), SITE(27913), nullptr, uint32_t(0)); });
if (truthy(line10_25174)) {
{
(void)({ const Value t43911 = line10_25174; set(c2_25147, NM(179), t43911, SITE(27914)); t43911; });
(void)({ const double t43912 = 0.7; set(c2_25147, NM(183), Value(t43912), SITE(27915)); t43912; });
(void)({ const Value t43913 = c2_25147; invoke(t43913, NM(184), SITE(27916), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72113
Value w2767(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25283 = c.fn->held_()[0]; const Value P15_25284 = c.fn->held_()[1]; const double a2_25335 = num(c.fn->held_()[2]); const double H6_25331 = num(c.fn->held_()[3]); const double i_25287 = num(c.fn->held_()[4]); const Value on13_25336 = c.fn->held_()[5];  Value q2_25338 = c[0]; Value e_25339 = c[1]; 
return ({ const Value t44382[] = {K2_25283, P15_25284, q2_25338, Value((a2_25335 + 0.57)), Value(((H6_25331 - 0.75) - (num(e_25339) * 0.9))), Value(0.86), ({ Value t44383 = G.NEON2_2356; element(t44383, element(G.COLS2_2389, (truthy(double(i32(i_25287) & i32(3.0))) ? double(i32((Jmod(i_25287, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_25336}; call(G.neonText_2362, undefined, t44382, uint32_t(8)); });
}
// function 79292
Value w2938(const Call& c) { (void)c;   const Value z_26506 = c.fn->held_()[0]; const Value K2_26504 = c.fn->held_()[1];  Value X12_26516 = c[0]; 
return (less(z_26506, Value(52.0), 1) ? ({ const Value t46828 = get(K2_26504, NM(79), SITE(29652)); ({ const Value t46829[] = {X12_26516, z_26506}; invoke(t46828, NM(54), SITE(29653), t46829, uint32_t(2)); }); }) : ({ const Value t46830 = get(K2_26504, NM(150), SITE(29654)); ({ const Value t46831[] = {X12_26516}; invoke(t46830, NM(42), SITE(29655), t46831, uint32_t(1)); }); }));
}
// jag 80262
double f2965(double q2_26701, Value K2_26644, Value n3_26645, Value i0_26647) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t47336[] = {get(get(K2_26644, NM(150), SITE(29941)), NM(137), SITE(29942)), add(Value(1810.0), n3_26645), add(i0_26647, Value(q2_26701))}; call(G.hash_264, undefined, t47336, uint32_t(3)); }))));
}
// hall5 81133
Value f3001(double a2_27012, double b_27013, double h4_27014, double n3_27015, Value P15_26987, Value K2_26986, Value L5_26994, Value r_26988, bool big4_27000, Value mat5_26989, Value q22_26998, Value i_26990) { Globals& G = *now_; 
(void)({ const Value t47903 = P15_26987; ({ const Value t47904[] = {Value(a2_27012), Value(0.15), Value(b_27013), Value(h4_27014), ({ const Value t47905 = K2_26986; ({ const Value t47906[] = {({ const Value t47907 = K2_26986; ({ const Value t47908[] = {({ const Value t47909 = L5_26994; ({ const Value t47910[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t47909, NM(297), SITE(30314), t47910, uint32_t(1)); }); }), G.WARM13_2667, Value(({ double t47915 = (0.72 * num(get(L5_26994, NM(224), SITE(30315)))); (t47915 * num(({ const Value t47911 = L5_26994; ({ const Value t47912[] = {({ const Value t47913[] = {Value((30.0 + n3_27015))}; call(r_26988, undefined, t47913, uint32_t(1)); }), ({ const Value t47914[] = {Value((33.0 + n3_27015))}; call(r_26988, undefined, t47914, uint32_t(1)); })}; invoke(t47911, NM(299), SITE(30316), t47912, uint32_t(2)); }); }))); }))}; invoke(t47907, NM(264), SITE(30317), t47908, uint32_t(3)); }); })}; invoke(t47905, NM(263), SITE(30318), t47906, uint32_t(1)); }); })}; invoke(t47903, NM(113), SITE(30319), t47904, uint32_t(5)); }); });
if (big4_27000) {
{
(void)({ const Value t47916 = P15_26987; ({ const Value t47917[] = {Value(a2_27012), Value(0.15), Value((b_27013 * 0.16)), Value(h4_27014), ({ const Value t47918[] = {({ const Value t47919 = q22_26998; ({ const Value t47920[] = {Value(function(w3002, "", 1, {}, 2))}; invoke(t47919, NM(16), SITE(30320), t47920, uint32_t(1)); }); })}; call(mat5_26989, undefined, t47918, uint32_t(1)); })}; invoke(t47916, NM(113), SITE(30321), t47917, uint32_t(5)); }); });
(void)({ const Value t47921 = P15_26987; ({ const Value t47922[] = {Value((a2_27012 + (b_27013 * 0.84))), Value(0.15), Value((b_27013 * 0.16)), Value(h4_27014), ({ const Value t47923[] = {({ const Value t47924 = q22_26998; ({ const Value t47925[] = {Value(function(w3003, "", 1, {}, 2))}; invoke(t47924, NM(16), SITE(30322), t47925, uint32_t(1)); }); })}; call(mat5_26989, undefined, t47923, uint32_t(1)); })}; invoke(t47921, NM(113), SITE(30323), t47922, uint32_t(5)); }); });
{ double e_27018 = 0.0;
for (; (e_27018 < 3.0); (e_27018 = (e_27018 + 1.0))) {
(void)({ const Value t47927 = P15_26987; ({ const Value t47928[] = {Value((a2_27012 + (b_27013 * (0.24 + (0.2 * e_27018))))), Value(0.2), Value((b_27013 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t47929[] = {i_26990, Value(e_27018), Value(n3_27015)}; call(G.hash_264, undefined, t47929, uint32_t(3)); }))))), ({ const Value t47930[] = {({ Value t47931 = G.CLOTHS_2671; element(t47931, Jmod(double(i32(num(add(Value(((e_27018 * 3.0) + n3_27015)), i_26990))) & i32(1023.0)), 10.0)); })}; call(mat5_26989, undefined, t47930, uint32_t(1)); }), Value(false)}; invoke(t47927, NM(113), SITE(30324), t47928, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// columns 97485
Value f3367(Value K2_30184, Value Q6_30185, double z_30186, Value o_30187) { Globals& G = *now_; 
const Value t54778 = listOf(({ const Value t54777[] = {K2_30184, Value(z_30186), Value(50.0)}; call(G.span3_3213, undefined, t54777, uint32_t(3)); })); Value x02_30188 = element(t54778, 0.0); Value x12_30189 = element(t54778, 1.0); double h4_30190 = Jround(num(({ const Value t54779 = Q6_30185; ({ const Value t54780[] = {Value(z_30186)}; invoke(t54779, NM(13), SITE(34271), t54780, uint32_t(1)); }); })));
{ double i_30191 = std::floor((num(x02_30188) / num(get(o_30187, NM(1707), SITE(34272)))));
for (; ({ double t54782 = i_30191; (t54782 <= std::ceil((num(x12_30189) / num(get(o_30187, NM(1707), SITE(34273)))))); }); (i_30191 = (i_30191 + 1.0))) {
{
double X_30192 = ({ double t54785 = ({ double t54784 = (i_30191 + 0.5); (t54784 + (0.3 * (num(({ const Value t54783[] = {get(Q6_30185, NM(137), SITE(34274)), Value(7150.0), Value(double(i32(z_30186) | i32(0.0))), Value(i_30191)}; call(G.hash_264, undefined, t54783, uint32_t(4)); })) - 0.5))); }); (t54785 * num(get(o_30187, NM(1707), SITE(34275)))); });
if ((({ Value t54788 = ({ const Value t54786[] = {get(Q6_30185, NM(137), SITE(34276)), Value(7151.0), Value(double(i32(z_30186) | i32(0.0))), Value(i_30191)}; call(G.hash_264, undefined, t54786, uint32_t(4)); }); less(t54788, ({ const Value t54787 = get(o_30187, NM(61), SITE(34277)); !t54787.none() ? t54787 : Value(0.6); }), 1); }) || less(({ const Value t54789 = Q6_30185; ({ const Value t54790[] = {Value(X_30192), Value(z_30186)}; invoke(t54789, NM(1270), SITE(34278), t54790, uint32_t(2)); }); }), Value((h4_30190 * 0.8)), 0))) {
continue;
}
Value D10_30193 = ({ double t54792 = double(i32((num(({ const Value t54791[] = {get(Q6_30185, NM(137), SITE(34279)), Value(7152.0), Value(i_30191)}; call(G.hash_264, undefined, t54791, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3355(Q6_30185, Value((z_30186 + 2.0)), t54792, made(SHAPE(539), {TX(2250), listed({Value(h4_30190), Value(h4_30190)})})); });
(void)f3357(K2_30184, Q6_30185, D10_30193, Value(X_30192), Value(z_30186), ({ const Value t54793 = Q6_30185; ({ const Value t54794[] = {Value(X_30192)}; invoke(t54793, NM(392), SITE(34280), t54794, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 97509
Value w3370(const Call& c) { (void)c;   const Value c2_30203 = c.fn->held_()[0];   
return ({ const Value t54839 = c2_30203; invoke(t54839, NM(182), SITE(34305), nullptr, uint32_t(0)); });
}
// put2 99157
Value f3561(Value E2_31351, Value key7_31352, Value x_31353, Value y_31354, double w_31355, double h4_31356, double a2_31357, Value draw4_31358) { 
if ((((((a2_31357 < 0.01) || ({ Value t57600 = add(x_31353, Value((w_31355 / 2.0))); less(t57600, get(get(E2_31351, NM(113), SITE(36024)), NM(7), SITE(36025)), 0); })) || ({ double t57601 = (num(x_31353) - (w_31355 / 2.0)); less(Value(t57601), get(E2_31351, NM(327), SITE(36026)), 1); })) || ({ double t57603 = (num(y_31354) - (h4_31356 / 2.0)); less(Value(t57603), ({ Value t57602 = get(get(E2_31351, NM(113), SITE(36027)), NM(8), SITE(36028)); add(t57602, get(get(E2_31351, NM(113), SITE(36029)), NM(203), SITE(36030))); }), 1); })) || ({ Value t57604 = add(y_31354, Value((h4_31356 / 2.0))); less(t57604, get(get(E2_31351, NM(113), SITE(36031)), NM(8), SITE(36032)), 0); }))) {
return undefined;
}
Value q2_31359 = f3560(E2_31351, key7_31352, w_31355, h4_31356, draw4_31358);
if (!truthy(q2_31359)) {
return undefined;
}
const Value t57605 = E2_31351; needObject(t57605); Value c2_31360 = get(t57605, NM(160), SITE(36033)); Value o_31361 = get(c2_31360, NM(30), SITE(36034));
(void)({ const double t57606 = (num(o_31361) * a2_31357); set(c2_31360, NM(30), Value(t57606), SITE(36035)); t57606; });
(void)({ const Value t57607 = c2_31360; ({ const Value t57608[] = {q2_31359, Value((num(x_31353) - (w_31355 / 2.0))), Value((num(y_31354) - (h4_31356 / 2.0))), Value(w_31355), Value(h4_31356)}; invoke(t57607, NM(47), SITE(36036), t57608, uint32_t(5)); }); });
(void)({ const Value t57609 = o_31361; set(c2_31360, NM(30), t57609, SITE(36037)); t57609; });
return undefined;
}
// r 101219
Value f3641(double q2_32116, Value sd_32085, Value n3_32058, Box* i_32107) { Globals& G = *now_; 
return ({ const Value t59330[] = {sd_32085, add(add(Value(3060.0), n3_32058), Value((q2_32116 * 50.0))), i_32107->v}; call(G.hash_264, undefined, t59330, uint32_t(3)); });
}
// r 101288
Value f3647(double q2_32170, Value sd_32085, Value n3_32058, Box* e_32162, Box* i_32161) { Globals& G = *now_; 
return ({ const Value t59348[] = {sd_32085, add(({ double t59349 = (3030.0 + (num(n3_32058) * 4.0)); add(Value(t59349), e_32162->v); }), Value((q2_32170 * 50.0))), i_32161->v}; call(G.hash_264, undefined, t59348, uint32_t(3)); });
}
// paddies2 102970
Value f3695(Value K2_32484, Value n3_32485, Value z_32486, Value i0_32487, Value N9_32488, Value x02_32489, Value dx_32490, Value SP_32491, Value Y_32492) { Globals& G = *now_; 
const Value t60014 = K2_32484; needObject(t60014); Value c2_32493 = get(t60014, NM(160), SITE(37490)); Value L5_32494 = get(t60014, NM(192), SITE(37491)); Value css12_32495 = get(t60014, NM(263), SITE(37492)); Value mixc17_32496 = get(t60014, NM(264), SITE(37493)); Value world_32497 = get(t60014, NM(150), SITE(37494)); Value land2_32498 = get(t60014, NM(79), SITE(37495)); Value PX_32499 = get(t60014, NM(323), SITE(37496)); Value PY_32500 = get(t60014, NM(324), SITE(37497)); Value tone3_32501 = get(t60014, NM(313), SITE(37498)); Value W9_32502 = element(G.PLOT2_3482, z_32486); Value z2_32503 = ({ Value t60015 = G.ROWS5_3422; element(t60015, add(n3_32485, Value(1.0))); }); Value sd_32504 = get(world_32497, NM(137), SITE(37499)); Value d0_32505 = ({ const Value t60016[] = {K2_32484}; call(G.dayOf2_3424, undefined, t60016, uint32_t(1)); }); double dx2_32506 = ({ double t60017 = (num(get(K2_32484, NM(1576), SITE(37500))) * num(z2_32503)); (t60017 / num(get(K2_32484, NM(202), SITE(37501)))); }); Value bunds_32509 = Value(array()); Value rows5_32510 = Value(object()); double m3_32511 = ({ Value t60018 = get(K2_32484, NM(202), SITE(37502)); (num(t60018) / num(add(z2_32503, get(K2_32484, NM(314), SITE(37503))))); }); bool white2_32512 = less(get(K2_32484, NM(358), SITE(37504)), Value(0.35), 1);
{ Box* i_32517 = box(Value((std::floor(((num(i0_32487) * num(dx_32490)) / num(W9_32502))) - 1.0))); double b_32518 = (std::ceil(((num(add(i0_32487, N9_32488)) * num(dx_32490)) / num(W9_32502))) + 1.0);
for (bool t60019 = false;; t60019 = true) { if (t60019) { i_32517 = box(i_32517->v); (i_32517->v = Value((num(i_32517->v) + 1.0)));
 } if (!less(i_32517->v, Value(b_32518), 2)) break;
{
double X_32520 = (num(({ Value t60020 = i_32517->v; add(t60020, Value((0.1 * num(f3698(9.0, sd_32504, i_32517, n3_32485))))); })) * num(W9_32502)); double xb_32521 = (num(({ Value t60022 = add(i_32517->v, Value(1.0)); add(t60022, Value((0.1 * num(({ const Value t60021[] = {sd_32504, Value(3409.0), add(i_32517->v, Value(1.0)), n3_32485}; call(G.hash_264, undefined, t60021, uint32_t(4)); }))))); })) * num(W9_32502)); Value kind3_32522 = ({ const Value t60023 = world_32497; ({ const Value t60024[] = {Value(((X_32520 + xb_32521) / 2.0)), Value(function(w3699, "", 1, {}, 2))}; invoke(t60023, NM(329), SITE(37505), t60024, uint32_t(2)); }); });
if ((((less(kind3_32522, Value(0.75), 0) || less(f3698(0.0, sd_32504, i_32517, n3_32485), Value(0.9), 1)) || less(({ const Value t60025 = land2_32498; ({ const Value t60026[] = {Value(X_32520), z_32486}; invoke(t60025, NM(333), SITE(37506), t60026, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t60032 = ({ Value t60031 = ({ const Value t60027 = land2_32498; ({ const Value t60028[] = {Value(((X_32520 + xb_32521) / 2.0)), z_32486}; invoke(t60027, NM(54), SITE(37507), t60028, uint32_t(2)); }); }); (num(t60031) - num(({ const Value t60029 = world_32497; ({ const Value t60030[] = {Value(X_32520)}; invoke(t60029, NM(42), SITE(37508), t60030, uint32_t(1)); }); }))); }); (t60032 > (5.0 + (3.0 * num(f3698(8.0, sd_32504, i_32517, n3_32485))))); }))) {
continue;
}
Value l1_32523 = ({ const Value t60033[] = {Value(X_32520), z_32486}; call(PX_32499, undefined, t60033, uint32_t(2)); }); Value r12_32524 = ({ const Value t60034[] = {Value(xb_32521), z_32486}; call(PX_32499, undefined, t60034, uint32_t(2)); }); Value l2_32525 = ({ const Value t60035[] = {Value(X_32520), z2_32503}; call(PX_32499, undefined, t60035, uint32_t(2)); }); Value r22_32526 = ({ const Value t60036[] = {Value(xb_32521), z2_32503}; call(PX_32499, undefined, t60036, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_32524), num(r22_32526))), get(get(K2_32484, NM(113), SITE(37509)), NM(7), SITE(37510)), 0) || less(Value(Jmin(num(l1_32523), num(l2_32525))), get(K2_32484, NM(327), SITE(37511)), 1))) {
continue;
}
Value ya_32527 = f3696(X_32520, dx_32490, i0_32487, N9_32488, Y_32492); Value yb_32528 = f3696(xb_32521, dx_32490, i0_32487, N9_32488, Y_32492); Value yc_32529 = f3697(X_32520, PY_32500, land2_32498, n3_32485, K2_32484, dx2_32506, z2_32503); Value yd_32530 = f3697(xb_32521, PY_32500, land2_32498, n3_32485, K2_32484, dx2_32506, z2_32503);
if ((less(yc_32529, add(ya_32527, Value(0.8)), 0) && less(yd_32530, add(yb_32528, Value(0.8)), 0))) {
continue;
}

const Value t60038 = listOf(({ const Value t60037[] = {add(d0_32505, Value(((num(f3698(1.0, sd_32504, i_32517, n3_32485)) - 0.5) * 16.0)))}; call(G.crop2_3430, undefined, t60037, uint32_t(1)); })); Value k_32533 = element(t60038, 0.0); Value u_32534 = element(t60038, 1.0);
if (less(f3698(7.0, sd_32504, i_32517, n3_32485), Value(0.1), 0)) {
(void)(k_32533 = TX(2336));
}
bool wet7_32535 = ((equal(k_32533, TX(66)) || equal(k_32533, TX(37))) || ((equal(k_32533, TX(2127)) && less(get(get(K2_32484, NM(151), SITE(37512)), NM(529), SITE(37513)), Value(0.5), 1)) && less(f3698(2.0, sd_32504, i_32517, n3_32485), Value(0.4), 0)));
(void)f3701(c2_32493, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530);
if ((wet7_32535 && !white2_32512)) {
{
(void)({ const Value t60040 = ({ const Value t60039[] = {K2_32484}; call(G.sheen_2740, undefined, t60039, uint32_t(1)); }); set(c2_32493, NM(27), t60040, SITE(37514)); t60040; });
(void)({ const Value t60041 = c2_32493; invoke(t60041, NM(182), SITE(37515), nullptr, uint32_t(0)); });
if (equal(k_32533, TX(37))) {
{
(void)({ const Value t60046 = ({ const Value t60042[] = {({ const Value t60043[] = {z_32486, ({ const Value t60044 = L5_32494; ({ const Value t60045[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t60044, NM(297), SITE(37516), t60045, uint32_t(1)); }); })}; call(tone3_32501, undefined, t60043, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_32534))))}; call(css12_32495, undefined, t60042, uint32_t(2)); }); set(c2_32493, NM(27), t60046, SITE(37517)); t60046; });
(void)({ const Value t60047 = c2_32493; invoke(t60047, NM(182), SITE(37518), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_32540 = (equal(k_32533, TX(2336)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_32533, TX(44)) ? ({ const Value t60048[] = {({ const Value t60049[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t60050[] = {u_32534, Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t60050, uint32_t(3)); })}; call(mixc17_32496, undefined, t60049, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t60052 = (num(({ const Value t60051[] = {u_32534, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t60051, uint32_t(3)); })) * 0.7); (t60052 + (num(f3698(3.0, sd_32504, i_32517, n3_32485)) * 0.12)); }))}; call(mixc17_32496, undefined, t60048, uint32_t(3)); }) : (equal(k_32533, TX(2126)) ? ({ const Value t60053[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t60054[] = {add(u_32534, Value((0.3 * (num(f3698(3.0, sd_32504, i_32517, n3_32485)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t60054, uint32_t(3)); })}; call(mixc17_32496, undefined, t60053, uint32_t(3)); }) : ({ const Value t60055[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3698(4.0, sd_32504, i_32517, n3_32485)}; call(mixc17_32496, undefined, t60055, uint32_t(3)); }))));
(void)({ const Value t60062 = ({ const Value t60056[] = {({ const Value t60057[] = {z_32486, ({ const Value t60058 = K2_32484; ({ const Value t60059[] = {({ const Value t60060 = L5_32494; ({ const Value t60061[] = {q2_32540}; invoke(t60060, NM(297), SITE(37519), t60061, uint32_t(1)); }); }), Value(1.0)}; invoke(t60058, NM(310), SITE(37520), t60059, uint32_t(2)); }); })}; call(tone3_32501, undefined, t60057, uint32_t(2)); })}; call(css12_32495, undefined, t60056, uint32_t(1)); }); set(c2_32493, NM(27), t60062, SITE(37521)); t60062; });
(void)({ const Value t60063 = c2_32493; invoke(t60063, NM(182), SITE(37522), nullptr, uint32_t(0)); });
}
}
if (((less(z_32486, Value(260.0), 2) && less(get(L5_32494, NM(293), SITE(37523)), Value(0.05), 1)) && !white2_32512)) {
{
Value e1_32541 = ({ const Value t60064[] = {Value(Jround(({ double t60065 = (num(r22_32526) - num(l2_32525)); (t60065 / (equal(k_32533, TX(37)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_260, undefined, t60064, uint32_t(3)); }); Value G21_32542 = ({ const Value t60067 = rows5_32510; const Value t60068 = k_32533; Value t60066 = element(t60067, t60068); if (!truthy(t60066)) { t60066 = made(SHAPE(591), {({ Value t60069 = made(SHAPE(592), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t60069, k_32533); }), Value(array())}); put(t60067, t60068, t60066); } t60066; });
if (!equal(k_32533, TX(66))) {
{ double e_32543 = 1.0;
for (; less(Value(e_32543), e1_32541, 0); (e_32543 = (e_32543 + 1.0))) {
(void)({ const Value t60071 = get(G21_32542, NM(204), SITE(37524)); ({ const Value t60072[] = {listed({f3700((e_32543 / num(e1_32541)), 0.04, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530), f3700(({ double t60073 = (e_32543 / num(e1_32541)); (t60073 + (0.004 * (num(f3698(6.0, sd_32504, i_32517, n3_32485)) - 0.5))); }), 0.97, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)})}; invoke(t60071, NM(2), SITE(37525), t60072, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t60074 = bunds_32509; ({ const Value t60075[] = {listed({f3700(0.0, 0.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530), f3700(0.0, 1.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)}), listed({f3700(0.0, 1.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530), f3700(1.0, 1.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)})}; invoke(t60074, NM(2), SITE(37526), t60075, uint32_t(2)); }); });
}
} }
for (Keys t60076(rows5_32510); t60076.next();) { Value k_32544 = t60076.now();
{
Value q2_32545 = element(rows5_32510, k_32544);
(void)({ const Value t60077 = c2_32493; invoke(t60077, NM(180), SITE(37527), nullptr, uint32_t(0)); });
for (Walk t60078(get(q2_32545, NM(204), SITE(37528))); t60078.next();) { const Value t60079 = listOf(t60078.now()); Value a2_32546 = element(t60079, 0.0); Value b_32547 = element(t60079, 1.0);
{
(void)({ const Value t60080 = c2_32493; ({ const Value t60081[] = {element(a2_32546, 0.0), element(a2_32546, 1.0)}; invoke(t60080, NM(187), SITE(37529), t60081, uint32_t(2)); }); });
(void)({ const Value t60082 = c2_32493; ({ const Value t60083[] = {element(b_32547, 0.0), element(b_32547, 1.0)}; invoke(t60082, NM(186), SITE(37530), t60083, uint32_t(2)); }); });
}
}
if (equal(k_32544, TX(37))) {
(void)({ const Value t60084 = c2_32493; ({ const Value t60085[] = {listed({Value(1.3), Value(2.4)})}; invoke(t60084, NM(744), SITE(37531), t60085, uint32_t(1)); }); });
}
if (equal(k_32544, TX(2127))) {
(void)({ const Value t60086 = c2_32493; ({ const Value t60087[] = {listed({Value(1.6), Value(1.8)})}; invoke(t60086, NM(744), SITE(37532), t60087, uint32_t(1)); }); });
}
(void)({ const Value t60091 = ({ const Value t60088[] = {({ const Value t60089 = L5_32494; ({ const Value t60090[] = {get(q2_32545, NM(763), SITE(37533))}; invoke(t60089, NM(297), SITE(37534), t60090, uint32_t(1)); }); }), Value((equal(k_32544, TX(37)) ? 0.8 : 0.28))}; call(css12_32495, undefined, t60088, uint32_t(2)); }); set(c2_32493, NM(179), t60091, SITE(37535)); t60091; });
(void)({ const double t60092 = (equal(k_32544, TX(37)) ? 1.1 : 0.7); set(c2_32493, NM(183), Value(t60092), SITE(37536)); t60092; });
(void)({ const Value t60093 = c2_32493; invoke(t60093, NM(184), SITE(37537), nullptr, uint32_t(0)); });
(void)({ const Value t60094 = c2_32493; ({ const Value t60095[] = {Value(array())}; invoke(t60094, NM(744), SITE(37538), t60095, uint32_t(1)); }); });
}
}
(void)({ const Value t60096 = c2_32493; invoke(t60096, NM(180), SITE(37539), nullptr, uint32_t(0)); });
for (Walk t60097(bunds_32509); t60097.next();) { const Value t60098 = listOf(t60097.now()); Value a2_32548 = element(t60098, 0.0); Value b_32549 = element(t60098, 1.0);
{
(void)({ const Value t60099 = c2_32493; ({ const Value t60100[] = {element(a2_32548, 0.0), element(a2_32548, 1.0)}; invoke(t60099, NM(187), SITE(37540), t60100, uint32_t(2)); }); });
(void)({ const Value t60101 = c2_32493; ({ const Value t60102[] = {element(b_32549, 0.0), element(b_32549, 1.0)}; invoke(t60101, NM(186), SITE(37541), t60102, uint32_t(2)); }); });
}
}
(void)({ const Value t60110 = ({ const Value t60103[] = {({ const Value t60104[] = {({ const Value t60105[] = {z_32486, ({ const Value t60106 = K2_32484; ({ const Value t60107[] = {({ const Value t60108 = L5_32494; ({ const Value t60109[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t60108, NM(297), SITE(37542), t60109, uint32_t(1)); }); }), Value(1.0)}; invoke(t60106, NM(310), SITE(37543), t60107, uint32_t(2)); }); })}; call(tone3_32501, undefined, t60105, uint32_t(2)); }), get(L5_32494, NM(79), SITE(37544)), Value(0.2)}; call(mixc17_32496, undefined, t60104, uint32_t(3)); }), Value(0.95)}; call(css12_32495, undefined, t60103, uint32_t(2)); }); set(c2_32493, NM(179), t60110, SITE(37545)); t60110; });
(void)({ const Value t60112 = ({ const Value t60111[] = {Value((0.42 * m3_32511)), Value(0.8), Value(3.0)}; call(G.clamp4_260, undefined, t60111, uint32_t(3)); }); set(c2_32493, NM(183), t60112, SITE(37546)); t60112; });
(void)({ const Value t60113 = c2_32493; invoke(t60113, NM(184), SITE(37547), nullptr, uint32_t(0)); });
return undefined;
}
// put7 103806
Value f3771(Value K3_33150, Value P16_33151, double x_33140, double g_33112, Box* e_33145, double hh_33142, double SW_33121, Value s2_33103, bool white2_33146, Value q2_33147, Value on13_33117, bool tired2_33148) { Globals& G = *now_; 
return ({ const Value t61460[] = {K3_33150, P16_33151, Value(x_33140), Value(((g_33112 + 0.3) + (num(e_33145->v) * hh_33142))), Value(SW_33121), Value((hh_33142 - 0.14)), ({ const Value t61461[] = {get(G.WORD_3433, NM(589), SITE(38269)), ({ const Value t61462[] = {s2_33103, e_33145->v, Value(63.0)}; call(G.hash_264, undefined, t61462, uint32_t(3)); })}; call(G.pickOf3_3491, undefined, t61461, uint32_t(2)); }), (white2_33146 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33147), made(SHAPE(608), {Value(true), Value((num(on13_33117) * (tired2_33148 ? (0.4 + (0.6 * (less(({ const Value t61463[] = {Value(std::floor((num(get(K3_33150, NM(154), SITE(38270))) * 6.0))), s2_33103}; call(G.hash_264, undefined, t61463, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33146 ? q2_33147 : null), Value((white2_33146 ? 0.0 : (truthy(double(i32(num(e_33145->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3442, undefined, t61460, uint32_t(9)); });
}
Value w3771(const Call& c) { (void)c; const double x_33140 = num(c.fn->held_()[0]); const double g_33112 = num(c.fn->held_()[1]); Box* e_33145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33142 = num(c.fn->held_()[3]); const double SW_33121 = num(c.fn->held_()[4]); const Value s2_33103 = c.fn->held_()[5]; const bool white2_33146 = truthy(c.fn->held_()[6]); const Value q2_33147 = c.fn->held_()[7]; const Value on13_33117 = c.fn->held_()[8]; const bool tired2_33148 = truthy(c.fn->held_()[9]); return Value(f3771(c[0], c[1], x_33140, g_33112, e_33145, hh_33142, SW_33121, s2_33103, white2_33146, q2_33147, on13_33117, tired2_33148)); }
// strip6 104086
Value f3811(Value za_33360, Value ha_33361, Value zb_33362, Value hb_33363, Value col_33364, Value c2_33314, Value l_33342, Value PX_33319, Value PY_33320, Value world_33318) { 
(void)({ const Value t62072 = c2_33314; invoke(t62072, NM(180), SITE(38512), nullptr, uint32_t(0)); });
(void)({ const Value t62073 = l_33342; ({ const Value t62074[] = {Value(function(w3812, "", 2, {c2_33314, PX_33319, za_33360, ha_33361, PY_33320, world_33318}, 2))}; invoke(t62073, NM(21), SITE(38513), t62074, uint32_t(1)); }); });
{ double i_33367 = (num(lengthOf(l_33342, SITE(38514))) - 1.0);
for (; (i_33367 >= 0.0); (i_33367 = (i_33367 - 1.0))) {
(void)({ const Value t62076 = c2_33314; ({ const Value t62077[] = {({ const Value t62078[] = {element(l_33342, i_33367), ({ const Value t62079[] = {element(l_33342, i_33367)}; call(zb_33362, undefined, t62079, uint32_t(1)); })}; call(PX_33319, undefined, t62078, uint32_t(2)); }), ({ Value t62082 = element(l_33342, i_33367); Value t62083 = ({ const Value t62080[] = {element(l_33342, i_33367)}; call(zb_33362, undefined, t62080, uint32_t(1)); }); f3808(t62082, t62083, ({ const Value t62081[] = {element(l_33342, i_33367)}; call(hb_33363, undefined, t62081, uint32_t(1)); }), PY_33320, world_33318); })}; invoke(t62076, NM(186), SITE(38515), t62077, uint32_t(2)); }); });
} }
(void)({ const Value t62084 = c2_33314; invoke(t62084, NM(185), SITE(38516), nullptr, uint32_t(0)); });
(void)({ const Value t62085 = col_33364; set(c2_33314, NM(27), t62085, SITE(38517)); t62085; });
(void)({ const Value t62086 = c2_33314; invoke(t62086, NM(182), SITE(38518), nullptr, uint32_t(0)); });
return undefined;
}
// greenboard 104154
Value f3818(Value K2_33390, Value P15_33391, double a2_33392, double b_33393, double w_33394, double h4_33395, double X_33396, Value two10_33397) { Globals& G = *now_; if (missing(two10_33397)) two10_33397 = Value(false); 
Value f3_33398 = ({ const Value t62100[] = {K2_33390}; call(G.near6_2704, undefined, t62100, uint32_t(1)); }); Value q2_33399 = ({ const Value t62101[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_33398, undefined, t62101, uint32_t(1)); }); double k_33400 = std::fabs(Jround((X_33396 / 119.0))); Value ink2_33401 = ({ const Value t62102 = K2_33390; ({ const Value t62103[] = {({ const Value t62104 = K2_33390; ({ const Value t62105[] = {({ const Value t62106 = get(K2_33390, NM(192), SITE(38519)); ({ const Value t62107[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t62106, NM(297), SITE(38520), t62107, uint32_t(1)); }); }), G.WHITE26_3416, Value((0.5 * num(({ const Value t62108[] = {K2_33390}; call(G.eve3_3436, undefined, t62108, uint32_t(1)); }))))}; invoke(t62104, NM(264), SITE(38521), t62105, uint32_t(3)); }); }), Value(0.97)}; invoke(t62102, NM(263), SITE(38522), t62103, uint32_t(2)); }); });
(void)({ const Value t62109 = P15_33391; ({ const Value t62110[] = {Value(a2_33392), Value(b_33393), Value(w_33394), Value(h4_33395), q2_33399}; invoke(t62109, NM(113), SITE(38523), t62110, uint32_t(5)); }); });
(void)({ const Value t62111 = P15_33391; ({ const Value t62112[] = {listed({listed({listed({Value((a2_33392 + 0.12)), Value((b_33393 + 0.12))}), listed({Value(((a2_33392 + w_33394) - 0.12)), Value((b_33393 + 0.12))}), listed({Value(((a2_33392 + w_33394) - 0.12)), Value(((b_33393 + h4_33395) - 0.12))}), listed({Value((a2_33392 + 0.12)), Value(((b_33393 + h4_33395) - 0.12))}), listed({Value((a2_33392 + 0.12)), Value((b_33393 + 0.12))})})}), ink2_33401, Value(Jmax(0.8, (0.05 * num(get(P15_33391, NM(265), SITE(38524))))))}; invoke(t62111, NM(276), SITE(38525), t62112, uint32_t(3)); }); });
Value n3_33402 = element(G.EXITS_3523, Jmod(k_33400, 12.0));
(void)({ const Value t62113 = P15_33391; ({ const Value t62114[] = {n3_33402, Value((a2_33392 + (w_33394 * 0.56))), Value((b_33393 + (h4_33395 * (truthy(two10_33397) ? 0.56 : 0.42)))), Value(Jmin((h4_33395 * 0.4), ((w_33394 * 0.62) / num(lengthOf(n3_33402, SITE(38526)))))), ink2_33401}; invoke(t62113, NM(39), SITE(38527), t62114, uint32_t(5)); }); });
if (truthy(two10_33397)) {
(void)({ const Value t62115 = P15_33391; ({ const Value t62116[] = {element(G.EXITS_3523, Jmod((k_33400 + 5.0), 12.0)), Value((a2_33392 + (w_33394 * 0.56))), Value((b_33393 + (h4_33395 * 0.14))), Value(Jmin((h4_33395 * 0.3), ((w_33394 * 0.5) / 3.0))), ink2_33401}; invoke(t62115, NM(39), SITE(38528), t62116, uint32_t(5)); }); });
}
(void)({ const Value t62117 = P15_33391; ({ const Value t62118[] = {Value((a2_33392 + 0.3)), Value((b_33393 + (h4_33395 * 0.62))), Value((w_33394 * 0.16)), Value((h4_33395 * 0.24)), ({ const Value t62119 = K2_33390; ({ const Value t62120[] = {({ const Value t62121 = get(K2_33390, NM(192), SITE(38529)); ({ const Value t62122[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t62121, NM(297), SITE(38530), t62122, uint32_t(1)); }); })}; invoke(t62119, NM(263), SITE(38531), t62120, uint32_t(1)); }); })}; invoke(t62117, NM(113), SITE(38532), t62118, uint32_t(5)); }); });
(void)({ const Value t62123 = P15_33391; ({ const Value t62124[] = {Value(toStr(Value((Jmod(k_33400, 28.0) + 1.0)))), Value(((a2_33392 + 0.3) + (w_33394 * 0.08))), Value((b_33393 + (h4_33395 * 0.66))), Value((h4_33395 * 0.18)), ({ const Value t62125 = K2_33390; ({ const Value t62126[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t62125, NM(263), SITE(38533), t62126, uint32_t(1)); }); })}; invoke(t62123, NM(39), SITE(38534), t62124, uint32_t(5)); }); });
(void)({ const Value t62127 = P15_33391; ({ const Value t62128[] = {listed({listed({Value((a2_33392 + (w_33394 * 0.1))), Value((b_33393 + (h4_33395 * 0.14)))}), listed({Value((a2_33392 + (w_33394 * 0.1))), Value((b_33393 + (h4_33395 * 0.34)))}), listed({Value((a2_33392 + (w_33394 * 0.06))), Value((b_33393 + (h4_33395 * 0.34)))}), listed({Value((a2_33392 + (w_33394 * 0.12))), Value((b_33393 + (h4_33395 * 0.5)))}), listed({Value((a2_33392 + (w_33394 * 0.18))), Value((b_33393 + (h4_33395 * 0.34)))}), listed({Value((a2_33392 + (w_33394 * 0.14))), Value((b_33393 + (h4_33395 * 0.34)))}), listed({Value((a2_33392 + (w_33394 * 0.14))), Value((b_33393 + (h4_33395 * 0.14)))})}), ink2_33401, Value(false)}; invoke(t62127, NM(275), SITE(38535), t62128, uint32_t(3)); }); });
return undefined;
}
// skip 104448
Value w3848(const Call& c) { (void)c;     Value X_33633 = c[0]; Value q2_33634 = c[1]; 
return Value((std::fabs((num(X_33633) - num(get(q2_33634, NM(433), SITE(38855))))) < 40.0));
}
// function 104667
Value w3868(const Call& c) { (void)c;   const double a2_33728 = num(c.fn->held_()[0]); const double w_33729 = num(c.fn->held_()[1]); const double y12_33737 = num(c.fn->held_()[2]);  Value __33748 = c[0]; Value e_33749 = c[1]; 
return listed({listed({Value((a2_33728 + (w_33729 * (0.1 + (0.1 * num(e_33749)))))), Value((y12_33737 + 0.8))}), listed({Value((a2_33728 + (w_33729 * (0.1 + (0.1 * num(e_33749)))))), Value((y12_33737 + 1.15))})});
}
// function 104744
Value w3876(const Call& c) { Globals& G = *now_; (void)c;     Value K3_33800 = c[0]; Value P15_33801 = c[1]; Value r_33802 = c[2]; Value i_33803 = c[3]; Value G21_33804 = c[4]; Value X_33805 = c[5]; 
double n3_33806 = std::fabs(num(i_33803));
if (less(({ const Value t63136[] = {Value(1.0)}; call(r_33802, undefined, t63136, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t63137[] = {K3_33800, P15_33801, Value((num(G21_33804) * 0.4)), Value(7.0), TX(2425), ({ const Value t63138[] = {Value(n3_33806), Value(6.0)}; call(G.mod2_3490, undefined, t63138, uint32_t(2)); })}; call(G.grow2_3477, undefined, t63137, uint32_t(6)); });
(void)({ const Value t63139[] = {K3_33800, P15_33801, Value((num(G21_33804) * 0.78)), Value(2.0)}; call(G.lantern_3537, undefined, t63139, uint32_t(4)); });
(void)({ const Value t63140 = P15_33801; ({ const Value t63141[] = {({ Arr* t63142 = array(3); t63142->push(listed({listed({Value(0.0), Value(0.5)}), listed({G21_33804, Value(0.5)})})); t63142->push(listed({listed({Value(0.0), Value(1.0)}), listed({G21_33804, Value(1.0)})})); spread(t63142, ({ const Value t63143 = global(NM(175), SITE(39066)); ({ const Value t63144[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3877, "", 2, {G21_33804}, 2))}; invoke(t63143, NM(131), SITE(39067), t63144, uint32_t(2)); }); })); Value{t63142}; }), ({ const Value t63146 = ({ const Value t63145[] = {K3_33800}; call(G.near6_2704, undefined, t63145, uint32_t(1)); }); ({ const Value t63147[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t63146, undefined, t63147, uint32_t(1)); }); }), Value(1.3)}; invoke(t63140, NM(276), SITE(39068), t63141, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t63148[] = {Value(1.0)}; call(r_33802, undefined, t63148, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t63149[] = {K3_33800, P15_33801, Value(0.6), Value((num(G21_33804) - 1.4)), Value(n3_33806)}; call(G.storehouse_3542, undefined, t63149, uint32_t(5)); });
} else {
(void)f3870(K3_33800, P15_33801, 0.2, (num(G21_33804) - 0.5), n3_33806, X_33805);
}
}
return undefined;
}
// bathhouse 104778
Value f3879(Value K2_33816, Value P15_33817, double x_33818, double w_33819, Value s2_33820) { Globals& G = *now_; 
Value f3_33821 = ({ const Value t63153[] = {K2_33816}; call(G.near6_2704, undefined, t63153, uint32_t(1)); }); Value wood5_33822 = ({ const Value t63154[] = {element(G.WOOD4_3532, 1.0)}; call(f3_33821, undefined, t63154, uint32_t(1)); }); Value tile2_33823 = ({ const Value t63155[] = {({ Value t63157 = G.TILE5_3531; element(t63157, ({ const Value t63156[] = {s2_33820, Value(3.0)}; call(G.mod2_3490, undefined, t63156, uint32_t(2)); })); })}; call(f3_33821, undefined, t63155, uint32_t(1)); });
(void)({ const Value t63158 = P15_33817; ({ const Value t63159[] = {listed({listed({listed({Value((x_33818 + (w_33819 * 0.4))), Value(4.0)}), listed({Value((x_33818 + (w_33819 * 0.4))), Value(19.0)})})}), ({ const Value t63160[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_33821, undefined, t63160, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_33817, NM(265), SITE(39069))))))}; invoke(t63158, NM(276), SITE(39070), t63159, uint32_t(3)); }); });
(void)({ const Value t63161 = P15_33817; ({ const Value t63162[] = {TX(2415), Value((x_33818 + (w_33819 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t63161, NM(39), SITE(39071), t63162, uint32_t(5)); }); });
(void)({ const Value t63163 = P15_33817; ({ const Value t63164[] = {Value((x_33818 - (w_33819 / 2.0))), Value(0.0), Value(w_33819), Value(3.6), ({ const Value t63165[] = {G.PLASTER4_3533}; call(f3_33821, undefined, t63165, uint32_t(1)); })}; invoke(t63163, NM(113), SITE(39072), t63164, uint32_t(5)); }); });
(void)({ const Value t63166[] = {K2_33816, P15_33817, Value((x_33818 - (w_33819 * 0.44))), Value(0.8), Value((w_33819 * 0.22)), Value(1.8), Value(3.0), s2_33820, wood5_33822}; call(G.shoji_3535, undefined, t63166, uint32_t(9)); });
(void)({ const Value t63167[] = {K2_33816, P15_33817, Value((x_33818 + (w_33819 * 0.22))), Value(0.8), Value((w_33819 * 0.22)), Value(1.8), Value(3.0), add(s2_33820, Value(1.0)), wood5_33822}; call(G.shoji_3535, undefined, t63167, uint32_t(9)); });
(void)({ const Value t63168[] = {K2_33816, P15_33817, Value(x_33818), Value(w_33819), Value(3.5), Value(2.8), tile2_33823, made(SHAPE(610), {Value(1.0)})}; call(G.roof2_3445, undefined, t63168, uint32_t(8)); });
double y_33824 = 3.2;
(void)({ const Value t63169 = P15_33817; ({ const Value t63170[] = {Value((x_33818 - (w_33819 * 0.2))), Value(0.0), Value((w_33819 * 0.4)), Value(2.7), ({ const Value t63171 = K2_33816; ({ const Value t63172[] = {({ const Value t63173 = K2_33816; ({ const Value t63174[] = {({ const Value t63175 = get(K2_33816, NM(192), SITE(39073)); ({ const Value t63176[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t63175, NM(297), SITE(39074), t63176, uint32_t(1)); }); }), G.WARM24_3417, Value((0.85 * num(({ const Value t63177[] = {K2_33816}; call(G.eve3_3436, undefined, t63177, uint32_t(1)); }))))}; invoke(t63173, NM(264), SITE(39075), t63174, uint32_t(3)); }); })}; invoke(t63171, NM(263), SITE(39076), t63172, uint32_t(1)); }); })}; invoke(t63169, NM(113), SITE(39077), t63170, uint32_t(5)); }); });
(void)({ const Value t63178 = P15_33817; ({ const Value t63179[] = {listed({listed({Value((x_33818 - (w_33819 * 0.3))), Value(y_33824)}), listed({Value((x_33818 - (w_33819 * 0.2))), Value(y_33824), Value((x_33818 - (w_33819 * 0.1))), Value((y_33824 + 1.0))}), listed({Value(x_33818), Value((y_33824 + 2.0)), Value((x_33818 + (w_33819 * 0.1))), Value((y_33824 + 1.0))}), listed({Value((x_33818 + (w_33819 * 0.2))), Value(y_33824), Value((x_33818 + (w_33819 * 0.3))), Value(y_33824)}), listed({Value((x_33818 + (w_33819 * 0.2))), Value((y_33824 - 0.6)), Value((x_33818 + (w_33819 * 0.1))), Value((y_33824 + 0.4))}), listed({Value(x_33818), Value((y_33824 + 1.0)), Value((x_33818 - (w_33819 * 0.1))), Value((y_33824 + 0.4))}), listed({Value((x_33818 - (w_33819 * 0.2))), Value((y_33824 - 0.6)), Value((x_33818 - (w_33819 * 0.3))), Value(y_33824)})}), tile2_33823}; invoke(t63178, NM(522), SITE(39078), t63179, uint32_t(2)); }); });
(void)({ const Value t63180[] = {K2_33816, P15_33817, Value((x_33818 - (w_33819 * 0.19))), Value(2.8), Value((w_33819 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2426)}; call(G.noren_3450, undefined, t63180, uint32_t(8)); });
(void)({ const Value t63181[] = {K2_33816, P15_33817, Value((x_33818 + (w_33819 * 0.01))), Value(2.8), Value((w_33819 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2427)}; call(G.noren_3450, undefined, t63181, uint32_t(8)); });
(void)({ const Value t63182[] = {K2_33816, P15_33817, Value((x_33818 + (w_33819 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_33820}; call(G.steam_3485, undefined, t63182, uint32_t(8)); });
return undefined;
}
// part 110524
Value f4099(Value e_35707, Value g_35708, bool along4_35709) { Globals& G = *now_; 
if (along4_35709) {
{
double d_35715 = ({ Value t67120 = get(g_35708, NM(78), SITE(41221)); (num(t67120) - num(get(e_35707, NM(78), SITE(41222)))); }); Value own9_35716 = get(get(e_35707, NM(1157), SITE(41223)), NM(312), SITE(41224)); Value his2_35717 = get(get(g_35708, NM(1157), SITE(41225)), NM(312), SITE(41226)); double x_35718 = (truthy(({ const Value t67128 = own9_35716; !truthy(t67128) ? t67128 : Value(({ Value t67127 = get(own9_35716, NM(158), SITE(41236)); !equal(t67127, ({ 0.0; undefined; })); })); })) ? ((d_35715 > 0.0) ? ({ Value t67121 = get(own9_35716, NM(158), SITE(41227)); (num(t67121) - num(get(e_35707, NM(78), SITE(41228)))); }) : ({ Value t67122 = get(e_35707, NM(78), SITE(41229)); (num(t67122) - num(get(own9_35716, NM(204), SITE(41230)))); })) : (truthy(({ const Value t67126 = his2_35717; !truthy(t67126) ? t67126 : Value(({ Value t67125 = get(his2_35717, NM(158), SITE(41235)); !equal(t67125, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_35715) - ((d_35715 > 0.0) ? ({ Value t67123 = get(g_35708, NM(78), SITE(41231)); (num(t67123) - num(get(his2_35717, NM(204), SITE(41232)))); }) : ({ Value t67124 = get(his2_35717, NM(158), SITE(41233)); (num(t67124) - num(get(g_35708, NM(78), SITE(41234)))); }))) : (std::fabs(d_35715) / 2.0)));
return ({ const Value t67129[] = {Value((x_35718 / std::fabs(d_35715))), Value(0.04), Value(0.96)}; call(G.clamp4_260, undefined, t67129, uint32_t(3)); });
}
}
double a2_35710 = ({ Value t67130 = get(e_35707, NM(139), SITE(41237)); Jmin(num(t67130), num(get(g_35708, NM(139), SITE(41238)))); }); double b_35711 = ({ Value t67131 = get(e_35707, NM(139), SITE(41239)); Jmax(num(t67131), num(get(g_35708, NM(139), SITE(41240)))); }); Value n3_35712 = ({ const Value t67132[] = {Value(b_35711)}; call(G.rowOf2_3695, undefined, t67132, uint32_t(1)); }); Value q2_35713 = ((a2_35710 < 57.0) ? Value(57.0) : ({ Value t67133 = G.ROWS_3_3694; element(t67133, add(n3_35712, Value(1.0))); }));
double v_35714 = ((less(q2_35713, Value(a2_35710), 1) && less(q2_35713, Value(b_35711), 0)) ? ((num(q2_35713) - a2_35710) / (b_35711 - a2_35710)) : 0.5);
return ({ const Value t67134[] = {Value((({ Value t67135 = get(e_35707, NM(139), SITE(41241)); less(t67135, get(g_35708, NM(139), SITE(41242)), 0); }) ? v_35714 : (1.0 - v_35714))), Value(0.04), Value(0.96)}; call(G.clamp4_260, undefined, t67134, uint32_t(3)); });
}
// land 110549
Value f4105(Value sc_35736, Value L5_35737, Value l_35738, Value K2_35739, Value side8_35740, Value o_35741, double j_35742) { 
Value W9_35743 = get(o_35741, NM(957), SITE(41256)); double wood5_35744 = ({ Value t67147 = get(element(K2_35739, 0.0), NM(657), SITE(41257)); Value t67148 = get(element(K2_35739, 1.0), NM(657), SITE(41258)); Value t67149 = get(element(K2_35739, 2.0), NM(657), SITE(41259)); Jmax(Jmax(Jmax(num(t67147), num(t67148)), num(t67149)), num(get(element(K2_35739, 3.0), NM(657), SITE(41260)))); }); Value R5_35745 = get(get(element(K2_35739, 0.0), NM(576), SITE(41261)), NM(121), SITE(41262));
if (truthy(get(o_35741, NM(848), SITE(41263)))) {
{
(void)f4098(L5_35737, l_35738, 0.0, Value(function(w4106, "", 0, {o_35741}, 2)), W9_35743, undefined, undefined);
return undefined;
}
}
if (((((j_35742 == 0.0) && !truthy(get(o_35741, NM(520), SITE(41264)))) && !truthy(({ Value t67152 = ({ Value t67151 = ({ Value t67150 = get(element(K2_35739, 0.0), NM(1714), SITE(41265)); add(t67150, get(element(K2_35739, 1.0), NM(1714), SITE(41266))); }); add(t67151, get(element(K2_35739, 2.0), NM(1714), SITE(41267))); }); add(t67152, get(element(K2_35739, 3.0), NM(1714), SITE(41268))); }))) || ((((((j_35742 == 1.0) && !truthy(get(o_35741, NM(520), SITE(41269)))) && !truthy(get(element(K2_35739, 0.0), NM(1714), SITE(41270)))) && !truthy(get(element(K2_35739, 1.0), NM(1714), SITE(41271)))) && !truthy(get(element(K2_35739, 2.0), NM(1714), SITE(41272)))) && !truthy(get(element(K2_35739, 3.0), NM(1714), SITE(41273)))))) {
{
(void)({ Value t67153 = Value(function(w4107, "", 1, {sc_35736}, 2)); Value t67154 = Value(function(w4108, "", 1, {sc_35736}, 2)); f4098(L5_35737, l_35738, 0.0, t67153, W9_35743, t67154, Value(function(w4109, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_35746 = ({ Value t67157 = ({ Value t67156 = ({ Value t67155 = get(element(K2_35739, 0.0), NM(1714), SITE(41274)); add(t67155, get(element(K2_35739, 1.0), NM(1714), SITE(41275))); }); add(t67156, get(element(K2_35739, 2.0), NM(1714), SITE(41276))); }); add(t67157, get(element(K2_35739, 3.0), NM(1714), SITE(41277))); });
if (truthy(P15_35746)) {
{
Value c2_35755 = get(o_35741, NM(1527), SITE(41278)); Value W10_35756 = get(o_35741, NM(582), SITE(41279)); Value tiled2_35757 = ({ const Value t67161 = ({ const Value t67160 = ({ const Value t67159 = ({ const Value t67158 = get(o_35741, NM(1788), SITE(41280)); !truthy(t67158) ? t67158 : Value(less(get(element(l_35738, 0.0), NM(248), SITE(41281)), Value(9.0), 0)); }); !truthy(t67159) ? t67159 : Value(less(get(element(l_35738, 1.0), NM(248), SITE(41282)), Value(9.1), 0)); }); !truthy(t67160) ? t67160 : Value(less(get(element(l_35738, 2.0), NM(248), SITE(41283)), Value(9.1), 0)); }); !truthy(t67161) ? t67161 : Value(less(get(element(l_35738, 3.0), NM(248), SITE(41284)), Value(9.1), 0)); });

if (equal(P15_35746, Value(4.0))) {
{
(void)({ double t67162 = (truthy(tiled2_35757) ? 5.0 : 0.0); f4098(L5_35737, l_35738, t67162, Value(function(w4111, "", 1, {sc_35736, tiled2_35757, Value(j_35742), c2_35755}, 2)), W10_35756, undefined, undefined); });
return undefined;
}
}
(void)({ double t67163 = (truthy(tiled2_35757) ? 5.0 : 20.0); Value t67164 = Value(function(w4112, "", 1, {sc_35736}, 2)); Value t67165 = Value(function(w4113, "", 1, {sc_35736, tiled2_35757, Value(j_35742), c2_35755}, 2)); f4098(L5_35737, l_35738, t67163, t67164, W10_35756, t67165, Value(function(w4114, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_35747 = (equal(get(get(get(sc_35736, NM(4), SITE(41285)), NM(79), SITE(41286)), NM(50), SITE(41287)), TX(79)) || equal(get(get(get(sc_35736, NM(4), SITE(41288)), NM(79), SITE(41289)), NM(50), SITE(41290)), TX(146))); Value damp_35748 = ({ const Value t67172 = ({ const Value t67171 = ({ const Value t67170 = ({ const Value t67169 = ({ const Value t67168 = ({ const Value t67167 = ({ const bool t67166 = wet7_35747; !t67166 ? Value(t67166) : get(o_35741, NM(631), SITE(41291)); }); !truthy(t67167) ? t67167 : get(o_35741, NM(1783), SITE(41292)); }); !truthy(t67168) ? t67168 : Value(!truthy(get(sc_35736, NM(351), SITE(41293)))); }); !truthy(t67169) ? t67169 : Value(!truthy(get(element(K2_35739, 0.0), NM(312), SITE(41294)))); }); !truthy(t67170) ? t67170 : Value(!truthy(get(element(K2_35739, 1.0), NM(312), SITE(41295)))); }); !truthy(t67171) ? t67171 : Value(!truthy(get(element(K2_35739, 2.0), NM(312), SITE(41296)))); }); !truthy(t67172) ? t67172 : Value(!truthy(get(element(K2_35739, 3.0), NM(312), SITE(41297)))); });
if (truthy(({ const Value t67176 = damp_35748; !truthy(t67176) ? t67176 : Value(less(({ Value t67175 = ({ Value t67174 = ({ Value t67173 = get(element(K2_35739, 0.0), NM(158), SITE(41298)); add(t67173, get(element(K2_35739, 1.0), NM(158), SITE(41299))); }); add(t67174, get(element(K2_35739, 2.0), NM(158), SITE(41300))); }); add(t67175, get(element(K2_35739, 3.0), NM(158), SITE(41301))); }), Value(2.2), 1)); }))) {
{
(void)f4144(sc_35736, L5_35737, l_35738, o_35741, W9_35743, Value(function(w4115, "", 1, {sc_35736}, 2)));
return undefined;
}
}
if (truthy(({ const bool t67181 = (wood5_35744 > 0.12); t67181 ? Value(t67181) : ({ const Value t67180 = damp_35748; !truthy(t67180) ? t67180 : Value(((wood5_35744 + ({ Value t67177 = get(element(K2_35739, 0.0), NM(1368), SITE(41302)); Value t67178 = get(element(K2_35739, 1.0), NM(1368), SITE(41303)); Value t67179 = get(element(K2_35739, 2.0), NM(1368), SITE(41304)); Jmax(Jmax(Jmax(num(t67177), num(t67178)), num(t67179)), num(get(element(K2_35739, 3.0), NM(1368), SITE(41305)))); })) > 0.03)); }); }))) {
{
(void)({ Value t67182 = (wet7_35747 ? Value(function(w4116, "", 1, {damp_35748, sc_35736}, 2)) : Value(function(w4117, "", 1, {sc_35736}, 2))); Value t67183 = Value(function(w4118, "", 1, {K2_35739, sc_35736}, 2)); f4098(L5_35737, l_35738, 4.0, t67182, W9_35743, t67183, Value(function(w4119, "", 1, {}, 2))); });
return undefined;
}
}
if (((((equal(get(R5_35745, NM(1641), SITE(41306)), TX(2082)) && !truthy(get(sc_35736, NM(351), SITE(41307)))) && (({ Value t67184 = get(element(K2_35739, 0.0), NM(158), SITE(41308)); Value t67185 = get(element(K2_35739, 1.0), NM(158), SITE(41309)); Value t67186 = get(element(K2_35739, 2.0), NM(158), SITE(41310)); Jmax(Jmax(Jmax(num(t67184), num(t67185)), num(t67186)), num(get(element(K2_35739, 3.0), NM(158), SITE(41311)))); }) > 0.02)) && !(({ Value t67191 = ({ const Value t67187 = get(element(l_35738, 0.0), NM(188), SITE(41312)); truthy(t67187) ? t67187 : Value(0.0); }); Value t67192 = ({ const Value t67188 = get(element(l_35738, 1.0), NM(188), SITE(41313)); truthy(t67188) ? t67188 : Value(0.0); }); Value t67193 = ({ const Value t67189 = get(element(l_35738, 2.0), NM(188), SITE(41314)); truthy(t67189) ? t67189 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67191), num(t67192)), num(t67193)), num(({ const Value t67190 = get(element(l_35738, 3.0), NM(188), SITE(41315)); truthy(t67190) ? t67190 : Value(0.0); }))); }) > 0.3)) && less(({ Value t67196 = ({ Value t67195 = ({ Value t67194 = get(element(l_35738, 0.0), NM(248), SITE(41316)); add(t67194, get(element(l_35738, 1.0), NM(248), SITE(41317))); }); add(t67195, get(element(l_35738, 2.0), NM(248), SITE(41318))); }); add(t67196, get(element(l_35738, 3.0), NM(248), SITE(41319))); }), Value(40.0), 1))) {
{
(void)({ Value t67197 = Value(function(w4120, "", 1, {sc_35736}, 2)); Value t67198 = Value(function(w4121, "", 1, {o_35741, sc_35736}, 2)); Value t67199 = Value(function(w4122, "", 1, {sc_35736}, 2)); f4098(L5_35737, l_35738, 6.0, t67197, t67198, t67199, Value(function(w4123, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t67218 = ({ const Value t67202 = ({ const Value t67200 = get(o_35741, NM(631), SITE(41320)); !truthy(t67200) ? t67200 : Value(!truthy(get(sc_35736, NM(351), SITE(41321)))); }); !truthy(t67202) ? t67202 : Value(!truthy(({ const Value t67201 = get(element(K2_35739, 0.0), NM(312), SITE(41322)); !truthy(t67201) ? t67201 : get(get(element(K2_35739, 0.0), NM(312), SITE(41323)), NM(827), SITE(41324)); }))); }); !truthy(t67218) ? t67218 : Value((truthy(get(o_35741, NM(1783), SITE(41345))) ? ((({ Value t67203 = get(element(K2_35739, 0.0), NM(158), SITE(41325)); Value t67204 = get(element(K2_35739, 1.0), NM(158), SITE(41326)); Value t67205 = get(element(K2_35739, 2.0), NM(158), SITE(41327)); Jmax(Jmax(Jmax(num(t67203), num(t67204)), num(t67205)), num(get(element(K2_35739, 3.0), NM(158), SITE(41328)))); }) > 0.003) && (less(({ Value t67208 = ({ Value t67207 = ({ Value t67206 = get(element(K2_35739, 0.0), NM(188), SITE(41329)); add(t67206, get(element(K2_35739, 1.0), NM(188), SITE(41330))); }); add(t67207, get(element(K2_35739, 2.0), NM(188), SITE(41331))); }); add(t67208, get(element(K2_35739, 3.0), NM(188), SITE(41332))); }), Value(1.0), 1) || (({ Value t67209 = get(element(K2_35739, 0.0), NM(462), SITE(41333)); Value t67210 = get(element(K2_35739, 1.0), NM(462), SITE(41334)); Value t67211 = get(element(K2_35739, 2.0), NM(462), SITE(41335)); Jmax(Jmax(Jmax(num(t67209), num(t67210)), num(t67211)), num(get(element(K2_35739, 3.0), NM(462), SITE(41336)))); }) > 0.6))) : ((({ Value t67212 = get(element(K2_35739, 0.0), NM(158), SITE(41337)); Value t67213 = get(element(K2_35739, 1.0), NM(158), SITE(41338)); Value t67214 = get(element(K2_35739, 2.0), NM(158), SITE(41339)); Jmax(Jmax(Jmax(num(t67212), num(t67213)), num(t67214)), num(get(element(K2_35739, 3.0), NM(158), SITE(41340)))); }) > 0.3) && (({ Value t67215 = get(element(K2_35739, 0.0), NM(462), SITE(41341)); Value t67216 = get(element(K2_35739, 1.0), NM(462), SITE(41342)); Value t67217 = get(element(K2_35739, 2.0), NM(462), SITE(41343)); Jmax(Jmax(Jmax(num(t67215), num(t67216)), num(t67217)), num(get(element(K2_35739, 3.0), NM(462), SITE(41344)))); }) > 0.8)))); }))) {
{
(void)f4144(sc_35736, L5_35737, l_35738, o_35741, W9_35743, undefined);
return undefined;
}
}
Value f3_35749 = get(element(K2_35739, 0.0), NM(202), SITE(41346));
if (((!equal(get(element(K2_35739, 1.0), NM(202), SITE(41347)), f3_35749) || !equal(get(element(K2_35739, 2.0), NM(202), SITE(41348)), f3_35749)) || !equal(get(element(K2_35739, 3.0), NM(202), SITE(41349)), f3_35749))) {
{
Box* I2_35775 = box(f3_35749); double most2_35776 = 0.0;
for (Walk t67219(K2_35739); t67219.next();) { Value k_35784 = t67219.now();
{
double n3_35785 = 0.0;
for (Walk t67220(K2_35739); t67220.next();) { Value q2_35786 = t67220.now();
if (({ Value t67221 = get(q2_35786, NM(202), SITE(41350)); equal(t67221, get(k_35784, NM(202), SITE(41351))); })) {
(n3_35785 = (n3_35785 + 1.0));
}
}
if (({ double t67222 = n3_35785; (t67222 > most2_35776); })) {
{
(void)(most2_35776 = n3_35785);
(void)(I2_35775->v = get(k_35784, NM(202), SITE(41352)));
}
}
}
}
Box* near14_35777 = box(null);
for (Walk t67223(K2_35739); t67223.next();) { Value k_35787 = t67223.now();
if (({ Value t67224 = get(k_35787, NM(202), SITE(41353)); equal(t67224, I2_35775->v); })) {
(void)(near14_35777->v = k_35787);
}
}
Box* far8_35778 = box(null);
for (Walk t67225(K2_35739); t67225.next();) { Value k_35788 = t67225.now();
if (({ Value t67226 = get(k_35788, NM(202), SITE(41354)); !equal(t67226, I2_35775->v); })) {
(void)(far8_35778->v = k_35788);
}
}
Value A3_35780 = ({ const Value t67227 = get(near14_35777->v, NM(312), SITE(41355)); truthy(t67227) ? t67227 : get(far8_35778->v, NM(312), SITE(41356)); }); Value own9_35781 = ({ const Value t67228 = l_35738; ({ const Value t67229[] = {Value(function(w4125, "", 1, {A3_35780}, 2))}; invoke(t67228, NM(381), SITE(41357), t67229, uint32_t(1)); }); }); Value fine2_35782 = ({ const Value t67234 = ({ const Value t67233 = ({ const Value t67231 = A3_35780; !truthy(t67231) ? t67231 : Value(({ Value t67230 = get(A3_35780, NM(204), SITE(41358)); !equal(t67230, ({ 0.0; undefined; })); })); }); !truthy(t67233) ? t67233 : Value(({ Value t67232 = get(A3_35780, NM(158), SITE(41359)); !equal(t67232, ({ 0.0; undefined; })); })); }); !truthy(t67234) ? t67234 : Value(!truthy(get(A3_35780, NM(813), SITE(41360)))); }); Value S37_35783 = (truthy(fine2_35782) ? ({ const Value t67235 = Value(function(w4126, "", 0, {own9_35781, A3_35780, Value(reinterpret_cast<uint64_t>(near14_35777), 0), l_35738}, 2)); call(t67235, undefined, nullptr, uint32_t(0)); }) : ({ const Value t67236 = l_35738; ({ const Value t67237[] = {Value(function(w4129, "", 2, {l_35738, Value(reinterpret_cast<uint64_t>(I2_35775), 0)}, 2))}; invoke(t67236, NM(16), SITE(41361), t67237, uint32_t(1)); }); }));
(void)({ Value t67238 = Value(function(w4130, "", 1, {Value(reinterpret_cast<uint64_t>(I2_35775), 0), Value(reinterpret_cast<uint64_t>(near14_35777), 0), sc_35736}, 2)); Value t67239 = Value(function(w4131, "", 1, {Value(reinterpret_cast<uint64_t>(I2_35775), 0), Value(reinterpret_cast<uint64_t>(far8_35778), 0), sc_35736}, 2)); f4098(L5_35737, l_35738, 20.0, t67238, W9_35743, t67239, Value(function(w4132, "", 2, {S37_35783}, 2))); });
return undefined;
}
}
Value F7_35750 = get(element(K2_35739, 0.0), NM(312), SITE(41362)); double r_35751 = ({ Value t67240 = get(element(K2_35739, 0.0), NM(158), SITE(41363)); Value t67241 = get(element(K2_35739, 1.0), NM(158), SITE(41364)); Value t67242 = get(element(K2_35739, 2.0), NM(158), SITE(41365)); Jmax(Jmax(Jmax(num(t67240), num(t67241)), num(t67242)), num(get(element(K2_35739, 3.0), NM(158), SITE(41366)))); });
if (truthy(({ const Value t67244 = ({ const Value t67243 = F7_35750; !truthy(t67243) ? t67243 : get(F7_35750, NM(813), SITE(41367)); }); !truthy(t67244) ? t67244 : Value((r_35751 < 0.75)); }))) {
{
(void)({ Value t67245 = Value(function(w4133, "", 1, {sc_35736}, 2)); f4098(L5_35737, l_35738, 7.0, t67245, (truthy(get(F7_35750, NM(953), SITE(41368))) ? Value(function(w4134, "", 1, {o_35741, F7_35750}, 2)) : Value(function(w4135, "", 1, {o_35741, F7_35750, sc_35736}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t67258 = ({ const Value t67254 = ({ const Value t67246 = get(R5_35745, NM(1641), SITE(41369)); !truthy(t67246) ? t67246 : Value((r_35751 > 0.02)); }); !truthy(t67254) ? t67254 : Value(!(({ Value t67251 = ({ const Value t67247 = get(element(l_35738, 0.0), NM(188), SITE(41370)); truthy(t67247) ? t67247 : Value(0.0); }); Value t67252 = ({ const Value t67248 = get(element(l_35738, 1.0), NM(188), SITE(41371)); truthy(t67248) ? t67248 : Value(0.0); }); Value t67253 = ({ const Value t67249 = get(element(l_35738, 2.0), NM(188), SITE(41372)); truthy(t67249) ? t67249 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67251), num(t67252)), num(t67253)), num(({ const Value t67250 = get(element(l_35738, 3.0), NM(188), SITE(41373)); truthy(t67250) ? t67250 : Value(0.0); }))); }) > 0.3)); }); !truthy(t67258) ? t67258 : Value(less(({ Value t67257 = ({ Value t67256 = ({ Value t67255 = get(element(l_35738, 0.0), NM(248), SITE(41374)); add(t67255, get(element(l_35738, 1.0), NM(248), SITE(41375))); }); add(t67256, get(element(l_35738, 2.0), NM(248), SITE(41376))); }); add(t67257, get(element(l_35738, 3.0), NM(248), SITE(41377))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t67259 = Value(function(w4136, "", 1, {sc_35736}, 2)); Value t67260 = Value(function(w4137, "", 1, {o_35741}, 2)); Value t67261 = Value(function(w4138, "", 1, {sc_35736}, 2)); f4098(L5_35737, l_35738, 6.0, t67259, t67260, t67261, Value(function(w4139, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_35751 > 0.003)) {
(void)({ Value t67262 = Value(function(w4140, "", 1, {sc_35736}, 2)); Value t67263 = Value(function(w4141, "", 1, {sc_35736}, 2)); f4098(L5_35737, l_35738, 0.0, t67262, W9_35743, t67263, Value(function(w4142, "", 1, {}, 2))); });
} else {
(void)f4098(L5_35737, l_35738, 0.0, Value(function(w4143, "", 1, {sc_35736}, 2)), W9_35743, undefined, undefined);
}
return undefined;
}
// function 110572
Value w4115(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35764 = c[0]; 
return ({ const Value t67279[] = {sc_35736, get(e_35764, NM(1157), SITE(41404))}; call(G.H_2_3764, undefined, t67279, uint32_t(2)); });
}
// function 110576
Value w4116(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_35748 = c.fn->held_()[0]; const Value sc_35736 = c.fn->held_()[1];  Value e_35765 = c[0]; 
return (truthy(({ const Value t67282 = damp_35748; truthy(t67282) ? t67282 : Value(less(get(get(e_35765, NM(1157), SITE(41407)), NM(657), SITE(41408)), Value(0.12), 1)); })) ? ({ const Value t67280[] = {sc_35736, get(e_35765, NM(1157), SITE(41405))}; call(G.E__3763, undefined, t67280, uint32_t(2)); }) : ({ const Value t67281[] = {sc_35736, get(e_35765, NM(1157), SITE(41406))}; call(G.G__3761, undefined, t67281, uint32_t(2)); }));
}
// function 111193
Value w4188(const Call& c) { (void)c;   const Value T6_36120 = c.fn->held_()[0]; const Value sc_36121 = c.fn->held_()[1]; const Value L5_36122 = c.fn->held_()[2]; const Value i_36123 = c.fn->held_()[3]; const Value S37_36127 = c.fn->held_()[4];   
return f4174(T6_36120, sc_36121, L5_36122, i_36123, S37_36127);
}
// lo 111483
double f4206(Value p_36306) { 
return ((-num(get(p_36306, NM(1764), SITE(42026)))) - 0.5);
}
Value w4206(const Call& c) { (void)c;  return Value(f4206(c[0])); }
// build5 112102
Value f4239(Value sc_36536, Value L5_36537, Value out10_36538, Value t_36539) { Globals& G = *now_; 
Value w_36540 = get(sc_36536, NM(4), SITE(42162)); double a2_36541 = ({ Value t68455 = get(t_36539, NM(78), SITE(42163)); Jmax(num(t68455), num(get(out10_36538, NM(78), SITE(42164)))); }); double b_36542 = ({ Value t68457 = get(t_36539, NM(76), SITE(42165)); Jmin(num(t68457), num(({ Value t68456 = get(out10_36538, NM(78), SITE(42166)); add(t68456, get(out10_36538, NM(59), SITE(42167))); }))); });
if (((b_36542 - a2_36541) < 0.05)) {
return undefined;
}
Value K2_36543 = ({ const Value t68458[] = {w_36540, t_36539}; call(G.kitOf2_368, undefined, t68458, uint32_t(2)); }); Value C7_36544 = construct(global(NM(439), SITE(42168)), nullptr, uint32_t(0));
Value tint4_36548 = (({ Value t68459 = element(get(K2_36543, NM(242), SITE(42169)), 0.0); less(t68459, add(element(get(K2_36543, NM(242), SITE(42170)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_36553 = f29(w_36540, t_36539, (a2_36541 - 4.0), (b_36542 + 4.0), K2_36543); Value holes2_36554 = ({ const Value t68460 = list5_36553; ({ const Value t68461[] = {Value(function(w4247, "", 1, {}, 2))}; invoke(t68460, NM(53), SITE(42171), t68461, uint32_t(1)); }); });
Value cut3_36555 = ({ const Value t68462[] = {listed({Value(a2_36541), Value(b_36542)})}; construct(global(NM(492), SITE(42172)), t68462, uint32_t(1)); });
{ Value s2_36590 = ({ Value t68467 = get(t_36539, NM(78), SITE(42173)); add(t68467, Value((({ double t68466 = std::ceil(({ double t68465 = (a2_36541 - num(get(t_36539, NM(78), SITE(42174)))); (t68465 / (G.LAMPS2_369 / 2.0)); })); (t68466 * G.LAMPS2_369); }) / 2.0))); });
for (; less(s2_36590, Value(b_36542), 0); (void)(s2_36590 = ({ Value t68463 = s2_36590; add(t68463, Value((G.LAMPS2_369 / 2.0))); }))) {
if (less(s2_36590, Value(a2_36541), 1)) {
(void)({ const Value t68468 = cut3_36555; ({ const Value t68469[] = {s2_36590}; invoke(t68468, NM(241), SITE(42175), t68469, uint32_t(1)); }); });
}
} }
for (Walk t68470(holes2_36554); t68470.next();) { Value q2_36591 = t68470.now();
for (Walk t68471(listed({Value((-1.0)), Value(1.0)})); t68471.next();) { Value e_36592 = t68471.now();
{
Value s2_36593 = ({ Value t68473 = get(q2_36591, NM(114), SITE(42176)); add(t68473, Value((num(e_36592) * num(get(({ const Value t68472[] = {q2_36591}; call(G.niche_370, undefined, t68472, uint32_t(1)); }), NM(371), SITE(42177)))))); });
if ((less(s2_36593, Value(a2_36541), 1) && less(s2_36593, Value(b_36542), 0))) {
(void)({ const Value t68474 = cut3_36555; ({ const Value t68475[] = {s2_36593}; invoke(t68474, NM(241), SITE(42178), t68475, uint32_t(1)); }); });
}
}
}
}
Value S37_36556 = ({ const Value t68477 = ({ Arr* t68476 = array(1); spread(t68476, cut3_36555); Value{t68476}; }); ({ const Value t68478[] = {Value(function(w4248, "", 2, {}, 2))}; invoke(t68477, NM(68), SITE(42179), t68478, uint32_t(1)); }); });

Value coat3_36559 = (truthy(get(K2_36543, NM(1185), SITE(42181))) ? f4243(({ const Value t68479[] = {get(K2_36543, NM(1185), SITE(42180)), Value(0.5)}; call(G.dim8_3852, undefined, t68479, uint32_t(2)); }), tint4_36548) : f4243(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_36548)); Value foot8_36560 = (truthy(get(K2_36543, NM(1185), SITE(42183))) ? f4243(({ const Value t68480[] = {({ const Value t68481[] = {get(K2_36543, NM(1185), SITE(42182)), Value(0.5)}; call(G.dim8_3852, undefined, t68481, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3853, undefined, t68480, uint32_t(3)); }), tint4_36548) : f4243(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_36548)); Value roof6_36561 = f4243(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_36548);
{ double i_36618 = 0.0;
for (; ({ double t68483 = (i_36618 + 1.0); less(Value(t68483), lengthOf(S37_36556, SITE(42184)), 0); }); (i_36618 = (i_36618 + 1.0))) {
{
Value s0_36619 = element(S37_36556, i_36618); Value s1_36620 = element(S37_36556, (i_36618 + 1.0)); double m3_36621 = (num(add(s0_36619, s1_36620)) / 2.0); double l0_36622 = ({ double t68484 = f4244(s0_36619, t_36539); (t68484 * f4246(m3_36621, t_36539, K2_36543)); }); double l1_36623 = ({ double t68485 = f4244(s1_36620, t_36539); (t68485 * f4246(m3_36621, t_36539, K2_36543)); }); Value p_36624 = f4240(s0_36619, C7_36544, sc_36536, out10_36538); Value q2_36625 = f4240(s1_36620, C7_36544, sc_36536, out10_36538);
(void)({ p_36624; undefined; });
(void)({ q2_36625; undefined; });
for (Walk t68486(listed({Value((-1.0)), Value(1.0)})); t68486.next();) { Value e_36626 = t68486.now();
{
Value hole5_36627 = ({ const Value t68487 = holes2_36554; ({ const Value t68488[] = {Value(function(w4251, "", 1, {e_36626, Value(m3_36621)}, 2))}; invoke(t68487, NM(381), SITE(42185), t68488, uint32_t(1)); }); }); Value H6_36628 = (truthy(hole5_36627) ? get(({ const Value t68489[] = {hole5_36627}; call(G.niche_370, undefined, t68489, uint32_t(1)); }), NM(471), SITE(42186)) : Value(0.0));
if (!truthy(hole5_36627)) {
{
(void)({ double t68492 = G.FOOT2_3858; Value t68493 = ({ const Value t68490[] = {foot8_36560, Value((l0_36622 * 0.72))}; call(G.dim8_3852, undefined, t68490, uint32_t(2)); }); f4250(e_36626, s0_36619, s1_36620, Value(0.0), Value(t68492), 0.0, 0.0, t68493, ({ const Value t68491[] = {foot8_36560, Value((l1_36623 * 0.72))}; call(G.dim8_3852, undefined, t68491, uint32_t(2)); }), 18.0, 1.0, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68496 = G.FOOT2_3858; double t68497 = G.PANEL3_3857; Value t68498 = ({ const Value t68494[] = {coat3_36559, Value(l0_36622)}; call(G.dim8_3852, undefined, t68494, uint32_t(2)); }); f4250(e_36626, s0_36619, s1_36620, Value(t68496), Value(t68497), 0.0, 0.0, t68498, ({ const Value t68495[] = {coat3_36559, Value(l1_36623)}; call(G.dim8_3852, undefined, t68495, uint32_t(2)); }), 18.0, 1.0, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
} else {
if (less(H6_36628, Value(G.PANEL3_3857), 0)) {
(void)({ double t68501 = G.PANEL3_3857; Value t68502 = ({ const Value t68499[] = {coat3_36559, Value(l0_36622)}; call(G.dim8_3852, undefined, t68499, uint32_t(2)); }); f4250(e_36626, s0_36619, s1_36620, H6_36628, Value(t68501), 0.0, 0.0, t68502, ({ const Value t68500[] = {coat3_36559, Value(l1_36623)}; call(G.dim8_3852, undefined, t68500, uint32_t(2)); }), 18.0, 1.0, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
(void)({ double t68505 = G.PANEL3_3857; Value t68506 = ({ const Value t68503[] = {roof6_36561, Value((0.7 * l0_36622))}; call(G.dim8_3852, undefined, t68503, uint32_t(2)); }); f4250(e_36626, s0_36619, s1_36620, Value(t68505), Value(2.75), 0.0, 0.0, t68506, ({ const Value t68504[] = {roof6_36561, Value((0.7 * l1_36623))}; call(G.dim8_3852, undefined, t68504, uint32_t(2)); }), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68509 = (G.PANEL3_3857 - 0.04); double t68510 = (G.PANEL3_3857 + 0.08); Value t68511 = f4243(({ const Value t68507[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_36622)}; call(G.dim8_3852, undefined, t68507, uint32_t(2)); }), tint4_36548); f4250(e_36626, s0_36619, s1_36620, Value(t68509), Value(t68510), 0.05, 0.05, t68511, f4243(({ const Value t68508[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_36623)}; call(G.dim8_3852, undefined, t68508, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
if (truthy(({ const Value t68512 = get(K2_36543, NM(49), SITE(42187)); !truthy(t68512) ? t68512 : Value(!truthy(hole5_36627)); }))) {
(void)({ double t68515 = G.FOOT2_3858; double t68516 = (G.FOOT2_3858 + 0.16); Value t68517 = f4243(({ const Value t68513[] = {get(K2_36543, NM(49), SITE(42188)), Value((0.55 * l0_36622))}; call(G.dim8_3852, undefined, t68513, uint32_t(2)); }), tint4_36548); f4250(e_36626, s0_36619, s1_36620, Value(t68515), Value(t68516), 0.03, 0.03, t68517, f4243(({ const Value t68514[] = {get(K2_36543, NM(49), SITE(42189)), Value((0.55 * l1_36623))}; call(G.dim8_3852, undefined, t68514, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
(void)({ double t68520 = G.KERB3_3859; Value t68521 = f4243(({ const Value t68518[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_36622)}; call(G.dim8_3852, undefined, t68518, uint32_t(2)); }), tint4_36548); f4250(e_36626, s0_36619, s1_36620, Value(0.17), Value(0.17), 0.0, t68520, t68521, f4243(({ const Value t68519[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_36623)}; call(G.dim8_3852, undefined, t68519, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
if (!truthy(get(K2_36543, NM(1571), SITE(42190)))) {
(void)({ double t68524 = G.KERB3_3859; double t68525 = G.KERB3_3859; Value t68526 = f4243(({ const Value t68522[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_36622)}; call(G.dim8_3852, undefined, t68522, uint32_t(2)); }), tint4_36548); f4250(e_36626, s0_36619, s1_36620, Value((-0.12)), Value(0.17), t68524, t68525, t68526, f4243(({ const Value t68523[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_36623)}; call(G.dim8_3852, undefined, t68523, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
}
}
} }
if (truthy(get(K2_36543, NM(1571), SITE(42191)))) {
{ double n3_36630 = std::floor(((a2_36541 - num(get(t_36539, NM(78), SITE(42192)))) / 2.5));
for (; less(({ Value t68528 = get(t_36539, NM(78), SITE(42193)); add(t68528, Value((n3_36630 * 2.5))); }), Value((b_36542 - 0.01)), 0); (n3_36630 = (n3_36630 + 1.0))) {
{
double s2_36631 = Jmax(a2_36541, num(({ Value t68529 = get(t_36539, NM(78), SITE(42194)); add(t68529, Value((n3_36630 * 2.5))); }))); double s1_36632 = Jmin(b_36542, num(add(({ Value t68530 = get(t_36539, NM(78), SITE(42195)); add(t68530, Value((n3_36630 * 2.5))); }), Value(2.5)))); double l_36633 = f4244(Value((s2_36631 + 1.2)), t_36539);
for (Walk t68531(listed({Value((-1.0)), Value(1.0)})); t68531.next();) { Value e_36634 = t68531.now();
(void)({ double t68536 = G.KERB3_3859; double t68537 = G.KERB3_3859; Value t68538 = f4243(({ const Value t68532[] = {({ Value t68533 = get(K2_36543, NM(1571), SITE(42196)); element(t68533, double(i32(n3_36630) & i32(1.0))); }), Value((0.62 * l_36633))}; call(G.dim8_3852, undefined, t68532, uint32_t(2)); }), tint4_36548); f4250(e_36634, Value(s2_36631), Value(s1_36632), Value((-0.12)), Value(0.17), t68536, t68537, t68538, f4243(({ const Value t68534[] = {({ Value t68535 = get(K2_36543, NM(1571), SITE(42197)); element(t68535, double(i32(n3_36630) & i32(1.0))); }), Value((0.62 * l_36633))}; call(G.dim8_3852, undefined, t68534, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
} }
}
for (Walk t68539(listed({listed({get(t_36539, NM(78), SITE(42198)), Value(equal(Value(a2_36541), get(t_36539, NM(78), SITE(42199))))}), listed({get(t_36539, NM(76), SITE(42200)), Value(equal(Value(b_36542), get(t_36539, NM(76), SITE(42201))))})})); t68539.next();) { const Value t68540 = listOf(t68539.now()); Value s2_36635 = element(t68540, 0.0); Value on13_36636 = element(t68540, 1.0);
if (truthy(on13_36636)) {
{
Value p_36637 = f4240(s2_36635, C7_36544, sc_36536, out10_36538);
for (Walk t68541(listed({Value((-1.0)), Value(1.0)})); t68541.next();) { Value e_36638 = t68541.now();
{
Value o0_36639 = f4242(p_36637, e_36638); double o1_36640 = (num(o0_36639) - (num(e_36638) * G.KERB3_3859));
(void)({ const Value t68542 = L5_36537; ({ const Value t68543[] = {f4241(p_36637, o0_36639, Value((-0.5)), out10_36538), f4241(p_36637, Value(o1_36640), Value((-0.5)), out10_36538), f4241(p_36637, Value(o1_36640), Value(0.17), out10_36538), f4241(p_36637, o0_36639, Value(0.17), out10_36538), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t68542, NM(1437), SITE(42202), t68543, uint32_t(6)); }); });
}
}
}
}
}
double N9_36562 = 26.0; Value SN_36565 = Value(array()); Value CS_36566 = Value(array());
{ double j_36643 = 0.0;
for (; (j_36643 <= N9_36562); (j_36643 = (j_36643 + 1.0))) {
{
(void)({ double t68546 = j_36643; ({ const double t68545 = Jpow(Jmax(0.0, std::sin(((M_PI * j_36643) / N9_36562))), 0.92); put(SN_36565, Value(t68546), Value(t68545)); t68545; }); });
(void)({ double t68548 = j_36643; ({ const double t68547 = (-std::cos(((M_PI * j_36643) / N9_36562))); put(CS_36566, Value(t68548), Value(t68547)); t68547; }); });
}
} }


Value rowsOf2_36570 = (truthy(get(K2_36543, NM(34), SITE(42203))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_36669 = listed({Value(a2_36541)});
{ Value s2_36671 = ({ Value t68553 = get(t_36539, NM(78), SITE(42204)); add(t68553, Value((({ double t68552 = (std::floor(({ double t68551 = (a2_36541 - num(get(t_36539, NM(78), SITE(42205)))); (t68551 / (G.LAMPS2_369 / 4.0)); })) + 1.0); (t68552 * G.LAMPS2_369); }) / 4.0))); });
for (; less(s2_36671, Value((b_36542 - 0.05)), 0); (void)(s2_36671 = ({ Value t68549 = s2_36671; add(t68549, Value((G.LAMPS2_369 / 4.0))); }))) {
if (less(s2_36671, Value((a2_36541 + 0.05)), 1)) {
(void)({ const Value t68554 = cuts2_36669; ({ const Value t68555[] = {s2_36671}; invoke(t68554, NM(2), SITE(42206), t68555, uint32_t(1)); }); });
}
} }
(void)({ const Value t68556 = cuts2_36669; ({ const Value t68557[] = {Value(b_36542)}; invoke(t68556, NM(2), SITE(42207), t68557, uint32_t(1)); }); });
Value was_36670 = null;
for (Walk t68558(cuts2_36669); t68558.next();) { Value s2_36672 = t68558.now();
{
Value p_36673 = f4240(s2_36672, C7_36544, sc_36536, out10_36538); double r_36674 = f4253(p_36673); double g2_36675 = f4255(p_36673); Value P15_36676 = Value(array()); Value c2_36677 = Value(array()); Value w2_36678 = Value(array()); double x_36679 = f4249(s2_36672, t_36539, K2_36543);
{ double j_36680 = 0.0;
for (; (j_36680 <= N9_36562); (j_36680 = (j_36680 + 1.0))) {
{
double o_36681 = (num(element(CS_36566, j_36680)) * r_36674); double h4_36682 = (2.75 + (2.95 * num(element(SN_36565, j_36680)))); Value up6_36683 = ({ const Value t68560[] = {Value(((h4_36682 - 2.75) / 2.95))}; call(G.clamp4_260, undefined, t68560, uint32_t(1)); }); double soot_36684 = (1.0 - ({ double t68563 = (0.16 * num(({ const Value t68561[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42208)))) | i32(0.0))), Value((1245.0 + Jmod(j_36680, 5.0))), Value(std::floor(((num(s2_36672) - num(get(t_36539, NM(78), SITE(42209)))) / 9.0)))}; call(G.hash_264, undefined, t68561, uint32_t(3)); }))); (t68563 * num(({ const Value t68562[] = {up6_36683, Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t68562, uint32_t(3)); }))); }));
(void)({ const Value t68564 = P15_36676; ({ const Value t68565[] = {f4241(p_36673, Value((f4252(p_36673) + o_36681)), Value(h4_36682), out10_36538)}; invoke(t68564, NM(2), SITE(42210), t68565, uint32_t(1)); }); });
(void)({ const Value t68566 = c2_36677; ({ const Value t68567[] = {({ const Value t68568[] = {roof6_36561, Value((({ double t68570 = ({ double t68569 = (0.5 + (0.34 * Jpow((1.0 - num(up6_36683)), 1.5))); (t68569 + (0.16 * f4244(s2_36672, t_36539))); }); (t68570 + (1.15 * f4257(o_36681, h4_36682, s2_36672, t_36539, rowsOf2_36570))); }) * soot_36684))}; call(G.dim8_3852, undefined, t68568, uint32_t(2)); })}; invoke(t68566, NM(2), SITE(42211), t68567, uint32_t(1)); }); });
double f3_36685 = (j_36680 / N9_36562);
(void)({ const Value t68571 = w2_36678; ({ const Value t68572[] = {listed({Value(x_36679), ((f3_36685 < 0.5) ? ({ const Value t68573[] = {Value(2.75), Value(g2_36675), Value((f3_36685 * 2.0))}; call(G.mix3_261, undefined, t68573, uint32_t(3)); }) : add(({ const Value t68574[] = {Value(g2_36675), Value(2.75), Value(((f3_36685 * 2.0) - 1.0))}; call(G.mix3_261, undefined, t68574, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t68571, NM(2), SITE(42212), t68572, uint32_t(1)); }); });
}
} }
if (truthy(was_36670)) {
{ double j_36686 = 0.0;
for (; (j_36686 < N9_36562); (j_36686 = (j_36686 + 1.0))) {
{
Value A3_36687 = was_36670;
(void)({ const Value t68576 = L5_36537; ({ Arr* t68577 = array(4); t68577->push(({ Value t68578 = get(A3_36687, NM(832), SITE(42213)); element(t68578, j_36686); })); t68577->push(({ Value t68579 = get(A3_36687, NM(160), SITE(42214)); element(t68579, j_36686); })); t68577->push(Value(18.0)); spread(t68577, ({ Value t68580 = get(A3_36687, NM(4), SITE(42215)); element(t68580, j_36686); })); const Value t68577r = invoke(t68576, NM(486), SITE(42216), t68577->a, uint32_t(t68577->n)); keep(t68577); t68577r; }); });
(void)({ const Value t68581 = L5_36537; ({ Arr* t68582 = array(4); t68582->push(element(P15_36676, j_36686)); t68582->push(element(c2_36677, j_36686)); t68582->push(Value(18.0)); spread(t68582, element(w2_36678, j_36686)); const Value t68582r = invoke(t68581, NM(486), SITE(42217), t68582->a, uint32_t(t68582->n)); keep(t68582); t68582r; }); });
(void)({ const Value t68583 = L5_36537; ({ Arr* t68584 = array(4); t68584->push(element(P15_36676, (j_36686 + 1.0))); t68584->push(element(c2_36677, (j_36686 + 1.0))); t68584->push(Value(18.0)); spread(t68584, element(w2_36678, (j_36686 + 1.0))); const Value t68584r = invoke(t68583, NM(486), SITE(42218), t68584->a, uint32_t(t68584->n)); keep(t68584); t68584r; }); });
(void)({ const Value t68585 = L5_36537; ({ Arr* t68586 = array(4); t68586->push(({ Value t68587 = get(A3_36687, NM(832), SITE(42219)); element(t68587, j_36686); })); t68586->push(({ Value t68588 = get(A3_36687, NM(160), SITE(42220)); element(t68588, j_36686); })); t68586->push(Value(18.0)); spread(t68586, ({ Value t68589 = get(A3_36687, NM(4), SITE(42221)); element(t68589, j_36686); })); const Value t68586r = invoke(t68585, NM(486), SITE(42222), t68586->a, uint32_t(t68586->n)); keep(t68586); t68586r; }); });
(void)({ const Value t68590 = L5_36537; ({ Arr* t68591 = array(4); t68591->push(element(P15_36676, (j_36686 + 1.0))); t68591->push(element(c2_36677, (j_36686 + 1.0))); t68591->push(Value(18.0)); spread(t68591, element(w2_36678, (j_36686 + 1.0))); const Value t68591r = invoke(t68590, NM(486), SITE(42223), t68591->a, uint32_t(t68591->n)); keep(t68591); t68591r; }); });
(void)({ const Value t68592 = L5_36537; ({ Arr* t68593 = array(4); t68593->push(({ Value t68594 = get(A3_36687, NM(832), SITE(42224)); element(t68594, (j_36686 + 1.0)); })); t68593->push(({ Value t68595 = get(A3_36687, NM(160), SITE(42225)); element(t68595, (j_36686 + 1.0)); })); t68593->push(Value(18.0)); spread(t68593, ({ Value t68596 = get(A3_36687, NM(4), SITE(42226)); element(t68596, (j_36686 + 1.0)); })); const Value t68593r = invoke(t68592, NM(486), SITE(42227), t68593->a, uint32_t(t68593->n)); keep(t68593); t68593r; }); });
}
} }
}
(void)(was_36670 = made(SHAPE(654), {P15_36676, c2_36677, w2_36678}));
}
}
}
if (truthy(get(K2_36543, NM(66), SITE(42228)))) {
{ double n3_36688 = std::ceil(((a2_36541 - num(get(t_36539, NM(78), SITE(42229)))) / 4.0));
for (; less(({ Value t68598 = get(t_36539, NM(78), SITE(42230)); add(t68598, Value((n3_36688 * 4.0))); }), Value((b_36542 - 0.3)), 0); (n3_36688 = (n3_36688 + 1.0))) {
{
Value s2_36689 = ({ Value t68599 = get(t_36539, NM(78), SITE(42231)); add(t68599, Value((n3_36688 * 4.0))); }); double l_36690 = f4244(s2_36689, t_36539);
if (((n3_36688 < 1.0) || less(s2_36689, Value(a2_36541), 0))) {
continue;
}
(void)({ Value t68601 = add(s2_36689, Value(0.16)); f4256(s2_36689, t68601, 0.13, f4243(({ const Value t68600[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_36690)}; call(G.dim8_3852, undefined, t68600, uint32_t(2)); }), tint4_36548), Value(0.0), MISSING, MISSING, MISSING, N9_36562, L5_36537, C7_36544, sc_36536, out10_36538); });
Value p_36691 = f4240(s2_36689, C7_36544, sc_36536, out10_36538);
{ double j_36692 = 0.0;
for (; (j_36692 < N9_36562); (j_36692 = (j_36692 + 1.0))) {
(void)({ const Value t68603 = L5_36537; ({ const Value t68604[] = {f4254(p_36691, Value((j_36692 / N9_36562)), Value(0.0), out10_36538), f4254(p_36691, Value(((j_36692 + 1.0) / N9_36562)), Value(0.0), out10_36538), f4254(p_36691, Value(((j_36692 + 1.0) / N9_36562)), Value(0.13), out10_36538), f4254(p_36691, Value((j_36692 / N9_36562)), Value(0.13), out10_36538), f4243(({ const Value t68605[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_36690)}; call(G.dim8_3852, undefined, t68605, uint32_t(2)); }), tint4_36548), Value(18.0)}; invoke(t68603, NM(1437), SITE(42232), t68604, uint32_t(6)); }); });
} }
for (Walk t68606(listed({Value((-1.0)), Value(1.0)})); t68606.next();) { Value e_36693 = t68606.now();
(void)({ Value t68609 = add(s2_36689, Value(0.16)); Value t68610 = f4243(({ const Value t68607[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_36690)}; call(G.dim8_3852, undefined, t68607, uint32_t(2)); }), tint4_36548); f4250(e_36693, s2_36689, t68609, Value(0.17), Value(2.75), 0.13, 0.13, t68610, f4243(({ const Value t68608[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_36690)}; call(G.dim8_3852, undefined, t68608, uint32_t(2)); }), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
} }
}
double U0_36572 = 0.165; double U1_36573 = (U0_36572 + (0.4 / ((M_PI * (f4253(f4240(Value(a2_36541), C7_36544, sc_36536, out10_36538)) + 2.95)) / 2.0)));
{ double n3_36694 = std::floor(((a2_36541 - num(get(t_36539, NM(78), SITE(42233)))) / 6.0));
for (; less(({ Value t68612 = get(t_36539, NM(78), SITE(42234)); add(t68612, Value((n3_36694 * 6.0))); }), Value((b_36542 - 0.01)), 0); (n3_36694 = (n3_36694 + 1.0))) {
{
double s0_36695 = Jmax(a2_36541, num(({ Value t68613 = get(t_36539, NM(78), SITE(42235)); add(t68613, Value((n3_36694 * 6.0))); }))); double s1_36696 = Jmin(b_36542, num(add(({ Value t68614 = get(t_36539, NM(78), SITE(42236)); add(t68614, Value((n3_36694 * 6.0))); }), Value(6.0))));
if (((s1_36696 - s0_36695) < 0.05)) {
continue;
}
Value p_36697 = f4240(Value(s0_36695), C7_36544, sc_36536, out10_36538); Value q2_36698 = f4240(Value(s1_36696), C7_36544, sc_36536, out10_36538); double l0_36699 = f4244(Value(s0_36695), t_36539); double l1_36700 = f4244(Value(s1_36696), t_36539);
for (Walk t68615(listed({Value(function(w4258, "", 1, {}, 2)), Value(function(w4259, "", 1, {}, 2))})); t68615.next();) { Value f3_36703 = t68615.now();
{
for (Walk t68616(listed({listed({Value(U0_36572), Value(0.24), Value(U1_36573), Value(0.24), Value(0.5)}), listed({Value(U0_36572), Value(0.24), Value(U0_36572), Value(0.17), Value(0.74)}), listed({Value(U1_36573), Value(0.24), Value(U1_36573), Value(0.17), Value(0.4)})})); t68616.next();) { const Value t68617 = listOf(t68616.now()); Value u0_36704 = element(t68617, 0.0); Value d0_36705 = element(t68617, 1.0); Value u1_36706 = element(t68617, 2.0); Value d1_36707 = element(t68617, 3.0); Value k_36708 = element(t68617, 4.0);
{
Value c0_36709 = f4243(({ const Value t68618[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_36708) * l0_36699))}; call(G.dim8_3852, undefined, t68618, uint32_t(2)); }), tint4_36548); Value c1_36710 = f4243(({ const Value t68619[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_36708) * l1_36700))}; call(G.dim8_3852, undefined, t68619, uint32_t(2)); }), tint4_36548); Value A3_36711 = f4254(p_36697, ({ const Value t68620[] = {u0_36704}; call(f3_36703, undefined, t68620, uint32_t(1)); }), d0_36705, out10_36538); Value B13_36712 = f4254(q2_36698, ({ const Value t68621[] = {u0_36704}; call(f3_36703, undefined, t68621, uint32_t(1)); }), d0_36705, out10_36538); Value D10_36713 = f4254(q2_36698, ({ const Value t68622[] = {u1_36706}; call(f3_36703, undefined, t68622, uint32_t(1)); }), d1_36707, out10_36538); Value E2_36714 = f4254(p_36697, ({ const Value t68623[] = {u1_36706}; call(f3_36703, undefined, t68623, uint32_t(1)); }), d1_36707, out10_36538);
(void)({ const Value t68624 = L5_36537; ({ const Value t68625[] = {A3_36711, c0_36709, Value(18.0)}; invoke(t68624, NM(486), SITE(42237), t68625, uint32_t(3)); }); });
(void)({ const Value t68626 = L5_36537; ({ const Value t68627[] = {B13_36712, c1_36710, Value(18.0)}; invoke(t68626, NM(486), SITE(42238), t68627, uint32_t(3)); }); });
(void)({ const Value t68628 = L5_36537; ({ const Value t68629[] = {D10_36713, c1_36710, Value(18.0)}; invoke(t68628, NM(486), SITE(42239), t68629, uint32_t(3)); }); });
(void)({ const Value t68630 = L5_36537; ({ const Value t68631[] = {A3_36711, c0_36709, Value(18.0)}; invoke(t68630, NM(486), SITE(42240), t68631, uint32_t(3)); }); });
(void)({ const Value t68632 = L5_36537; ({ const Value t68633[] = {D10_36713, c1_36710, Value(18.0)}; invoke(t68632, NM(486), SITE(42241), t68633, uint32_t(3)); }); });
(void)({ const Value t68634 = L5_36537; ({ const Value t68635[] = {E2_36714, c0_36709, Value(18.0)}; invoke(t68634, NM(486), SITE(42242), t68635, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_36715 = std::ceil(((a2_36541 - num(get(t_36539, NM(78), SITE(42243)))) / 3.0));
for (; less(({ Value t68637 = get(t_36539, NM(78), SITE(42244)); add(t68637, Value((n3_36715 * 3.0))); }), Value((b_36542 - 0.2)), 0); (n3_36715 = (n3_36715 + 1.0))) {
{
Value s2_36716 = ({ Value t68638 = get(t_36539, NM(78), SITE(42245)); add(t68638, Value((n3_36715 * 3.0))); });
if (((n3_36715 < 1.0) || less(s2_36716, Value(a2_36541), 0))) {
continue;
}
Value p_36717 = f4240(s2_36716, C7_36544, sc_36536, out10_36538); Value q2_36718 = f4240(add(s2_36716, Value(0.07)), C7_36544, sc_36536, out10_36538); Value c2_36719 = f4243(({ const Value t68639[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4244(s2_36716, t_36539))}; call(G.dim8_3852, undefined, t68639, uint32_t(2)); }), tint4_36548);
for (Walk t68640(listed({Value(function(w4260, "", 1, {}, 2)), Value(function(w4261, "", 1, {}, 2))})); t68640.next();) { Value f3_36722 = t68640.now();
{
for (Walk t68641(listed({Value((U0_36572 - 0.004)), Value((U1_36573 + 0.004))})); t68641.next();) { Value u_36723 = t68641.now();
(void)({ const Value t68642 = L5_36537; ({ const Value t68643[] = {f4254(p_36717, ({ const Value t68644[] = {u_36723}; call(f3_36722, undefined, t68644, uint32_t(1)); }), Value(0.0), out10_36538), f4254(p_36717, ({ const Value t68645[] = {add(u_36723, Value(0.004))}; call(f3_36722, undefined, t68645, uint32_t(1)); }), Value(0.0), out10_36538), f4254(p_36717, ({ const Value t68646[] = {add(u_36723, Value(0.004))}; call(f3_36722, undefined, t68646, uint32_t(1)); }), Value(0.26), out10_36538), f4254(p_36717, ({ const Value t68647[] = {u_36723}; call(f3_36722, undefined, t68647, uint32_t(1)); }), Value(0.26), out10_36538), c2_36719, Value(18.0)}; invoke(t68642, NM(1437), SITE(42246), t68643, uint32_t(6)); }); });
}
(void)({ const Value t68648 = L5_36537; ({ const Value t68649[] = {f4254(p_36717, ({ const Value t68650[] = {Value((U0_36572 - 0.004))}; call(f3_36722, undefined, t68650, uint32_t(1)); }), Value(0.26), out10_36538), f4254(p_36717, ({ const Value t68651[] = {Value((U1_36573 + 0.008))}; call(f3_36722, undefined, t68651, uint32_t(1)); }), Value(0.26), out10_36538), f4254(q2_36718, ({ const Value t68652[] = {Value((U1_36573 + 0.008))}; call(f3_36722, undefined, t68652, uint32_t(1)); }), Value(0.26), out10_36538), f4254(q2_36718, ({ const Value t68653[] = {Value((U0_36572 - 0.004))}; call(f3_36722, undefined, t68653, uint32_t(1)); }), Value(0.26), out10_36538), c2_36719, Value(18.0)}; invoke(t68648, NM(1437), SITE(42247), t68649, uint32_t(6)); }); });
}
}
if ((Jmod(n3_36715, 4.0) == 0.0)) {
{
Value g_36724 = f4243(({ const Value t68654[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4244(s2_36716, t_36539))}; call(G.dim8_3852, undefined, t68654, uint32_t(2)); }), tint4_36548);
for (Walk t68655(rowsOf2_36570); t68655.next();) { Value r_36725 = t68655.now();
{
double e_36726 = (less(r_36725, Value(0.0), 0) ? 0.0 : 1.0); double u1_36727 = (std::acos(num(({ const Value t68656[] = {Value(({ double t68657 = (-num(r_36725)); (t68657 / f4253(p_36717)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t68656, uint32_t(3)); }))) / M_PI);
(void)({ Value t68658 = add(s2_36716, Value(0.8)); f4256(t68658, add(s2_36716, Value(0.87)), 0.06, g_36724, Value(0.0), (truthy(e_36726) ? u1_36727 : U1_36573), (truthy(e_36726) ? (1.0 - U1_36573) : u1_36727), 9.0, N9_36562, L5_36537, C7_36544, sc_36536, out10_36538); });
}
}
}
}
if ((Jmod(n3_36715, 16.0) == 7.0)) {
for (Walk t68659(listed({Value(function(w4262, "", 1, {}, 2)), Value(function(w4263, "", 1, {}, 2))})); t68659.next();) { Value f3_36730 = t68659.now();
{
Value z_36731 = f4240(add(s2_36716, Value(0.5)), C7_36544, sc_36536, out10_36538); Value c1_36732 = f4243(({ const Value t68660[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4244(s2_36716, t_36539))}; call(G.dim8_3852, undefined, t68660, uint32_t(2)); }), tint4_36548); double u0_36733 = 0.225; double u1_36734 = 0.25;
(void)({ const Value t68661 = L5_36537; ({ const Value t68662[] = {f4254(p_36717, ({ const Value t68663[] = {Value(u0_36733)}; call(f3_36730, undefined, t68663, uint32_t(1)); }), Value(0.05), out10_36538), f4254(p_36717, ({ const Value t68664[] = {Value(u1_36734)}; call(f3_36730, undefined, t68664, uint32_t(1)); }), Value(0.05), out10_36538), f4254(p_36717, ({ const Value t68665[] = {Value(u1_36734)}; call(f3_36730, undefined, t68665, uint32_t(1)); }), Value(0.42), out10_36538), f4254(p_36717, ({ const Value t68666[] = {Value(u0_36733)}; call(f3_36730, undefined, t68666, uint32_t(1)); }), Value(0.42), out10_36538), ({ const Value t68667[] = {c1_36732, Value(0.8)}; call(G.dim8_3852, undefined, t68667, uint32_t(2)); }), Value(18.0)}; invoke(t68661, NM(1437), SITE(42248), t68662, uint32_t(6)); }); });
(void)({ const Value t68668 = L5_36537; ({ const Value t68669[] = {f4254(p_36717, ({ const Value t68670[] = {Value(u0_36733)}; call(f3_36730, undefined, t68670, uint32_t(1)); }), Value(0.42), out10_36538), f4254(p_36717, ({ const Value t68671[] = {Value(u1_36734)}; call(f3_36730, undefined, t68671, uint32_t(1)); }), Value(0.42), out10_36538), f4254(z_36731, ({ const Value t68672[] = {Value(u1_36734)}; call(f3_36730, undefined, t68672, uint32_t(1)); }), Value(0.42), out10_36538), f4254(z_36731, ({ const Value t68673[] = {Value(u0_36733)}; call(f3_36730, undefined, t68673, uint32_t(1)); }), Value(0.42), out10_36538), ({ const Value t68674[] = {c1_36732, Value(0.45)}; call(G.dim8_3852, undefined, t68674, uint32_t(2)); }), Value(18.0)}; invoke(t68668, NM(1437), SITE(42249), t68669, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_36735 = std::floor(((a2_36541 - num(get(t_36539, NM(78), SITE(42250)))) / 7.0));
for (; less(({ Value t68676 = get(t_36539, NM(78), SITE(42251)); add(t68676, Value((n3_36735 * 7.0))); }), Value((b_36542 - 4.0)), 0); (n3_36735 = (n3_36735 + 1.0))) {
{
Value s2_36736 = ({ Value t68677 = get(t_36539, NM(78), SITE(42252)); add(t68677, Value((n3_36735 * 7.0))); }); Value h1_36737 = ({ const Value t68678[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42253)))) | i32(0.0))), Value(1247.0), Value(n3_36735)}; call(G.hash_264, undefined, t68678, uint32_t(3)); }); Value h22_36738 = ({ const Value t68679[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42254)))) | i32(0.0))), Value(1248.0), Value(n3_36735)}; call(G.hash_264, undefined, t68679, uint32_t(3)); }); Value h32_36739 = ({ const Value t68680[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42255)))) | i32(0.0))), Value(1249.0), Value(n3_36735)}; call(G.hash_264, undefined, t68680, uint32_t(3)); });
if ((((n3_36735 < 1.0) || less(s2_36736, Value(a2_36541), 0)) || less(h1_36737, Value(0.5), 1))) {
continue;
}
double u0_36740 = (0.06 + (0.8 * num(h22_36738))); bool lime_36741 = less(h32_36739, Value(0.35), 0); double l_36742 = (0.95 * f4244(s2_36736, t_36539)); Value c2_36743 = ({ const Value t68681[] = {roof6_36561, Value(((lime_36741 ? 1.26 : 0.78) * l_36742))}; call(G.dim8_3852, undefined, t68681, uint32_t(2)); });
if (less(h1_36737, Value(0.13), 0)) {
(void)({ Value t68684 = ({ Value t68682 = add(s2_36736, Value(1.2)); add(t68682, Value((2.0 * num(h32_36739)))); }); f4256(s2_36736, t68684, 0.015, ({ const Value t68683[] = {roof6_36561, Value((0.84 * l_36742))}; call(G.dim8_3852, undefined, t68683, uint32_t(2)); }), Value(0.0), u0_36740, Jmin(0.95, (u0_36740 + 0.12)), MISSING, N9_36562, L5_36537, C7_36544, sc_36536, out10_36538); });
} else {
{
double w0_36744 = (0.25 + (1.1 * num(h32_36739))); bool up6_36745 = (u0_36740 < 0.5);
{ double k_36746 = 0.0;
for (; (k_36746 < 5.0); (k_36746 = (k_36746 + 1.0))) {
{
double y02_36747 = (up6_36745 ? (u0_36740 - (0.034 * k_36746)) : (u0_36740 + (0.034 * k_36746))); double y12_36748 = (up6_36745 ? (y02_36747 - 0.034) : (y02_36747 + 0.034));
if (((y12_36748 < 0.003) || (y12_36748 > 0.997))) {
break;
}
Value q0_36750 = f4240(Value(({ Value t68686 = add(s2_36736, Value(0.8)); (num(t68686) - f4264(k_36746, 1.0, w0_36744)); })), C7_36544, sc_36536, out10_36538); Value q1_36751 = f4240(({ Value t68687 = add(s2_36736, Value(0.8)); add(t68687, Value(f4264(k_36746, 1.0, w0_36744))); }), C7_36544, sc_36536, out10_36538); Value z0_36752 = f4240(Value(({ Value t68688 = add(s2_36736, Value(0.8)); (num(t68688) - f4264((k_36746 + 1.0), 1.0, w0_36744)); })), C7_36544, sc_36536, out10_36538); Value z1_36753 = f4240(({ Value t68689 = add(s2_36736, Value(0.8)); add(t68689, Value(f4264((k_36746 + 1.0), 1.0, w0_36744))); }), C7_36544, sc_36536, out10_36538); Value ca_36754 = ({ const Value t68690[] = {c2_36743, ({ const Value t68691[] = {roof6_36561, Value(l_36742)}; call(G.dim8_3852, undefined, t68691, uint32_t(2)); }), Value((k_36746 / 5.0))}; call(G.mixc8_3853, undefined, t68690, uint32_t(3)); }); Value cb_36755 = ({ const Value t68692[] = {c2_36743, ({ const Value t68693[] = {roof6_36561, Value(l_36742)}; call(G.dim8_3852, undefined, t68693, uint32_t(2)); }), Value(((k_36746 + 1.0) / 5.0))}; call(G.mixc8_3853, undefined, t68692, uint32_t(3)); }); Value A3_36756 = f4254(q0_36750, Value(y02_36747), Value(0.015), out10_36538); Value B13_36757 = f4254(q1_36751, Value(y02_36747), Value(0.015), out10_36538); Value D10_36758 = f4254(z1_36753, Value(y12_36748), Value(0.015), out10_36538); Value E2_36759 = f4254(z0_36752, Value(y12_36748), Value(0.015), out10_36538);
(void)({ const Value t68694 = L5_36537; ({ const Value t68695[] = {A3_36756, ca_36754, Value(18.0)}; invoke(t68694, NM(486), SITE(42256), t68695, uint32_t(3)); }); });
(void)({ const Value t68696 = L5_36537; ({ const Value t68697[] = {B13_36757, ca_36754, Value(18.0)}; invoke(t68696, NM(486), SITE(42257), t68697, uint32_t(3)); }); });
(void)({ const Value t68698 = L5_36537; ({ const Value t68699[] = {D10_36758, cb_36755, Value(18.0)}; invoke(t68698, NM(486), SITE(42258), t68699, uint32_t(3)); }); });
(void)({ const Value t68700 = L5_36537; ({ const Value t68701[] = {A3_36756, ca_36754, Value(18.0)}; invoke(t68700, NM(486), SITE(42259), t68701, uint32_t(3)); }); });
(void)({ const Value t68702 = L5_36537; ({ const Value t68703[] = {D10_36758, cb_36755, Value(18.0)}; invoke(t68702, NM(486), SITE(42260), t68703, uint32_t(3)); }); });
(void)({ const Value t68704 = L5_36537; ({ const Value t68705[] = {E2_36759, cb_36755, Value(18.0)}; invoke(t68704, NM(486), SITE(42261), t68705, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_36762 = std::ceil(({ double t68707 = (a2_36541 - num(get(t_36539, NM(78), SITE(42262)))); (t68707 / num(get(K2_36543, NM(320), SITE(42263)))); }));
for (; less(({ Value t68709 = get(t_36539, NM(78), SITE(42264)); add(t68709, Value(({ double t68708 = n3_36762; (t68708 * num(get(K2_36543, NM(320), SITE(42265)))); }))); }), Value((b_36542 - 0.2)), 0); (n3_36762 = (n3_36762 + 1.0))) {
{
Value s2_36763 = ({ Value t68711 = get(t_36539, NM(78), SITE(42266)); add(t68711, Value(({ double t68710 = n3_36762; (t68710 * num(get(K2_36543, NM(320), SITE(42267)))); }))); });
if (((n3_36762 < 1.0) || less(s2_36763, Value(a2_36541), 0))) {
continue;
}
Value c2_36764 = f4243(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_36548);
(void)f4256(s2_36763, add(s2_36763, Value(0.11)), 0.03, c2_36764, c2_36764, MISSING, MISSING, MISSING, N9_36562, L5_36537, C7_36544, sc_36536, out10_36538);
(void)({ Value t68714 = add(s2_36763, Value(0.11)); Value t68715 = add(s2_36763, Value(0.17)); Value t68716 = ({ const Value t68712[] = {roof6_36561, Value((1.25 * f4244(s2_36763, t_36539)))}; call(G.dim8_3852, undefined, t68712, uint32_t(2)); }); f4256(t68714, t68715, 0.03, t68716, ({ const Value t68713[] = {roof6_36561, Value((1.25 * f4244(s2_36763, t_36539)))}; call(G.dim8_3852, undefined, t68713, uint32_t(2)); }), MISSING, MISSING, MISSING, N9_36562, L5_36537, C7_36544, sc_36536, out10_36538); });
for (Walk t68717(listed({Value((-1.0)), Value(1.0)})); t68717.next();) { Value e_36765 = t68717.now();
{
if (truthy(({ const Value t68718 = holes2_36554; ({ const Value t68719[] = {Value(function(w4265, "", 1, {e_36765, s2_36763}, 2))}; invoke(t68718, NM(56), SITE(42268), t68719, uint32_t(1)); }); }))) {
continue;
}
(void)f4250(e_36765, s2_36763, add(s2_36763, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_36764, c2_36764, MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543);
Value r_36766 = ({ const Value t68720[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42269)))) | i32(0.0))), add(Value(1243.0), e_36765), Value(n3_36762)}; call(G.hash_264, undefined, t68720, uint32_t(3)); });
if ((less(r_36766, Value(0.34), 0) && less(add(s2_36763, Value(1.3)), Value(b_36542), 0))) {
{
Value f3_36768 = ({ const Value t68721[] = {coat3_36559, Value(0.56)}; call(G.dim8_3852, undefined, t68721, uint32_t(2)); }); double wd_36769 = (0.3 + (1.7 * num(r_36766)));
(void)({ Value t68723 = add(s2_36763, Value(0.11)); Value t68724 = add(add(s2_36763, Value(0.11)), Value((wd_36769 * 0.5))); double t68725 = (1.1 + (2.0 * num(r_36766))); double t68726 = (G.PANEL3_3857 - 0.05); f4250(e_36765, t68723, t68724, Value(t68725), Value(t68726), 0.02, 0.02, f3_36768, ({ const Value t68722[] = {coat3_36559, Value(0.8)}; call(G.dim8_3852, undefined, t68722, uint32_t(2)); }), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
} else {
if (((less(r_36766, Value(0.86), 1) && !truthy(get(K2_36543, NM(66), SITE(42270)))) && less(add(s2_36763, Value(4.0)), Value(b_36542), 0))) {
{
Value c1_36770 = ({ const Value t68727[] = {coat3_36559, Value((1.07 * f4244(add(s2_36763, Value(2.0)), t_36539)))}; call(G.dim8_3852, undefined, t68727, uint32_t(2)); });
(void)({ Value t68728 = add(s2_36763, Value(1.0)); f4250(e_36765, t68728, add(s2_36763, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_36770, c1_36770, 18.0, 1.0, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
}
}
}
}
} }
if (truthy(get(K2_36543, NM(1752), SITE(42271)))) {
{ double n3_36771 = std::ceil(({ double t68730 = (a2_36541 - num(get(t_36539, NM(78), SITE(42272)))); (t68730 / num(get(K2_36543, NM(1752), SITE(42273)))); }));
for (; less(({ Value t68732 = get(t_36539, NM(78), SITE(42274)); add(t68732, Value(({ double t68731 = n3_36771; (t68731 * num(get(K2_36543, NM(1752), SITE(42275)))); }))); }), Value((b_36542 - 0.1)), 0); (n3_36771 = (n3_36771 + 1.0))) {
{
Value s2_36772 = ({ Value t68734 = get(t_36539, NM(78), SITE(42276)); add(t68734, Value(({ double t68733 = n3_36771; (t68733 * num(get(K2_36543, NM(1752), SITE(42277)))); }))); });
for (Walk t68735(listed({Value((-1.0)), Value(1.0)})); t68735.next();) { Value e_36773 = t68735.now();
if (!truthy(({ const Value t68736 = holes2_36554; ({ const Value t68737[] = {Value(function(w4266, "", 1, {e_36773, s2_36772}, 2))}; invoke(t68736, NM(56), SITE(42278), t68737, uint32_t(1)); }); }))) {
{
Value c2_36775 = ({ const Value t68738[] = {coat3_36559, Value((0.74 * f4244(s2_36772, t_36539)))}; call(G.dim8_3852, undefined, t68738, uint32_t(2)); });
(void)({ Value t68739 = add(s2_36772, Value(0.06)); double t68740 = (G.FOOT2_3858 + 0.16); f4250(e_36773, s2_36772, t68739, Value(t68740), Value((G.PANEL3_3857 - 0.04)), 0.02, 0.02, c2_36775, c2_36775, MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
}
}
} }
}
if (truthy(({ const Value t68743 = get(K2_36543, NM(34), SITE(42279)); !truthy(t68743) ? t68743 : Value(less(get(({ const Value t68741 = w_36540; ({ const Value t68742[] = {Value(a2_36541)}; invoke(t68741, NM(147), SITE(42280), t68742, uint32_t(1)); }); }), NM(544), SITE(42281)), Value(0.5), 1)); }))) {
{ double n3_36776 = std::ceil(((a2_36541 - num(get(t_36539, NM(78), SITE(42282)))) / 6.0));
for (; ; (n3_36776 = (n3_36776 + 1.0))) {
{
Value s2_36777 = ({ Value t68745 = get(t_36539, NM(78), SITE(42283)); add(t68745, Value((n3_36776 * 6.0))); });
if (less(s2_36777, Value((b_36542 - 0.1)), 3)) {
break;
}
double s1_36778 = Jmin(b_36542, num(add(s2_36777, Value(5.94)))); Value p_36779 = f4240(s2_36777, C7_36544, sc_36536, out10_36538); Value q2_36780 = f4240(Value(s1_36778), C7_36544, sc_36536, out10_36538); double k0_36782 = f4244(s2_36777, t_36539); double k1_36783 = f4244(Value(s1_36778), t_36539);
for (Walk t68746(listed({Value((-1.0)), Value(1.0)})); t68746.next();) { Value e_36786 = t68746.now();
for (Walk t68747(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t68747.next();) { const Value t68748 = listOf(t68747.now()); Value o0_36787 = element(t68748, 0.0); Value h0_36788 = element(t68748, 1.0); Value o1_36789 = element(t68748, 2.0); Value h1_36790 = element(t68748, 3.0); Value c2_36791 = element(t68748, 4.0);
{
Value A3_36792 = f4241(p_36779, Value(({ double t68749 = f4267(p_36779, w_36540); (t68749 + (num(e_36786) * num(o0_36787))); })), h0_36788, out10_36538); Value B13_36793 = f4241(q2_36780, Value(({ double t68750 = f4267(q2_36780, w_36540); (t68750 + (num(e_36786) * num(o0_36787))); })), h0_36788, out10_36538); Value D10_36794 = f4241(q2_36780, Value(({ double t68751 = f4267(q2_36780, w_36540); (t68751 + (num(e_36786) * num(o1_36789))); })), h1_36790, out10_36538); Value E2_36795 = f4241(p_36779, Value(({ double t68752 = f4267(p_36779, w_36540); (t68752 + (num(e_36786) * num(o1_36789))); })), h1_36790, out10_36538); Value c0_36796 = f4243(({ const Value t68753[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_36791) * k0_36782) * 0.62))}; call(G.dim8_3852, undefined, t68753, uint32_t(2)); }), tint4_36548); Value c1_36797 = f4243(({ const Value t68754[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_36791) * k1_36783) * 0.62))}; call(G.dim8_3852, undefined, t68754, uint32_t(2)); }), tint4_36548);
(void)({ const Value t68755 = L5_36537; ({ const Value t68756[] = {A3_36792, c0_36796, Value(18.0)}; invoke(t68755, NM(486), SITE(42284), t68756, uint32_t(3)); }); });
(void)({ const Value t68757 = L5_36537; ({ const Value t68758[] = {B13_36793, c1_36797, Value(18.0)}; invoke(t68757, NM(486), SITE(42285), t68758, uint32_t(3)); }); });
(void)({ const Value t68759 = L5_36537; ({ const Value t68760[] = {D10_36794, c1_36797, Value(18.0)}; invoke(t68759, NM(486), SITE(42286), t68760, uint32_t(3)); }); });
(void)({ const Value t68761 = L5_36537; ({ const Value t68762[] = {A3_36792, c0_36796, Value(18.0)}; invoke(t68761, NM(486), SITE(42287), t68762, uint32_t(3)); }); });
(void)({ const Value t68763 = L5_36537; ({ const Value t68764[] = {D10_36794, c1_36797, Value(18.0)}; invoke(t68763, NM(486), SITE(42288), t68764, uint32_t(3)); }); });
(void)({ const Value t68765 = L5_36537; ({ const Value t68766[] = {E2_36795, c0_36796, Value(18.0)}; invoke(t68765, NM(486), SITE(42289), t68766, uint32_t(3)); }); });
}
}
}
(void)({ const Value t68767 = L5_36537; ({ const Value t68768[] = {f4241(p_36779, Value((f4267(p_36779, w_36540) - 0.1)), Value(0.84), out10_36538), f4241(p_36779, Value((f4267(p_36779, w_36540) + 0.1)), Value(0.84), out10_36538), f4241(q2_36780, Value((f4267(q2_36780, w_36540) + 0.1)), Value(0.84), out10_36538), f4241(q2_36780, Value((f4267(q2_36780, w_36540) - 0.1)), Value(0.84), out10_36538), f4243(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_36548), Value(18.0)}; invoke(t68767, NM(1437), SITE(42290), t68768, uint32_t(6)); }); });
for (Walk t68769(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t68769.next();) { const Value t68770 = listOf(t68769.now()); Value h0_36798 = element(t68770, 0.0); Value h1_36799 = element(t68770, 1.0); Value k_36800 = element(t68770, 2.0);
(void)({ const Value t68771 = L5_36537; ({ const Value t68772[] = {f4241(p_36779, Value((f4267(p_36779, w_36540) - num(k_36800))), h0_36798, out10_36538), f4241(p_36779, add(Value(f4267(p_36779, w_36540)), k_36800), h0_36798, out10_36538), f4241(p_36779, ({ double t68773 = f4267(p_36779, w_36540); add(Value(t68773), (truthy(h0_36798) ? k_36800 : Value(0.16))); }), h1_36799, out10_36538), f4241(p_36779, Value(({ double t68774 = f4267(p_36779, w_36540); (t68774 - num((truthy(h0_36798) ? k_36800 : Value(0.16)))); })), h1_36799, out10_36538), f4243(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_36548), Value(18.0)}; invoke(t68771, NM(1437), SITE(42291), t68772, uint32_t(6)); }); });
}
if ((Jmod(n3_36776, 4.0) == 0.0)) {
(void)({ const Value t68775 = L5_36537; ({ const Value t68776[] = {f4241(p_36779, Value((f4267(p_36779, w_36540) - 0.07)), Value(0.86), out10_36538), f4241(p_36779, Value((f4267(p_36779, w_36540) + 0.07)), Value(0.86), out10_36538), f4241(p_36779, Value((f4267(p_36779, w_36540) + 0.07)), Value(0.98), out10_36538), f4241(p_36779, Value((f4267(p_36779, w_36540) - 0.07)), Value(0.98), out10_36538), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t68775, NM(1437), SITE(42292), t68776, uint32_t(6)); }); });
}
}
} }
}
Value rows5_36575 = (truthy(get(K2_36543, NM(34), SITE(42293))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_36802 = std::ceil(({ double t68778 = (a2_36541 - num(get(t_36539, NM(78), SITE(42294)))); (t68778 / G.LAMPS2_369); }));
for (; less(({ Value t68780 = get(t_36539, NM(78), SITE(42295)); add(t68780, Value(({ double t68779 = n3_36802; (t68779 * G.LAMPS2_369); }))); }), Value((b_36542 - 1.7)), 0); (n3_36802 = (n3_36802 + 1.0))) {
{
Value s2_36803 = ({ Value t68782 = get(t_36539, NM(78), SITE(42296)); add(t68782, Value(({ double t68781 = n3_36802; (t68781 * G.LAMPS2_369); }))); });
if (less(s2_36803, add(get(t_36539, NM(78), SITE(42297)), Value(2.0)), 0)) {
continue;
}
Value p_36804 = f4240(s2_36803, C7_36544, sc_36536, out10_36538); Value q2_36805 = f4240(add(s2_36803, Value(1.7)), C7_36544, sc_36536, out10_36538); Value g_36806 = ({ const Value t68783[] = {get(K2_36543, NM(242), SITE(42298)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3853, undefined, t68783, uint32_t(3)); });
for (Walk t68784(rows5_36575); t68784.next();) { Value r_36807 = t68784.now();
{
Value o_36808 = add(Value(f4268(p_36804)), r_36807); Value o1_36809 = add(Value(f4268(q2_36805)), r_36807);
(void)({ const Value t68785 = L5_36537; ({ const Value t68786[] = {({ double t68787 = (num(o_36808) - 0.24); f4241(p_36804, Value(t68787), Value((G.ROOF5_3856 - 0.1)), out10_36538); }), ({ Value t68788 = add(o_36808, Value(0.24)); f4241(p_36804, t68788, Value((G.ROOF5_3856 - 0.1)), out10_36538); }), ({ Value t68789 = add(o1_36809, Value(0.24)); f4241(q2_36805, t68789, Value((G.ROOF5_3856 - 0.1)), out10_36538); }), ({ double t68790 = (num(o1_36809) - 0.24); f4241(q2_36805, Value(t68790), Value((G.ROOF5_3856 - 0.1)), out10_36538); }), g_36806, Value(2.0)}; invoke(t68785, NM(1437), SITE(42299), t68786, uint32_t(6)); }); });
(void)({ const Value t68791 = L5_36537; ({ const Value t68792[] = {({ double t68793 = (num(o_36808) - 0.24); f4241(p_36804, Value(t68793), Value((G.ROOF5_3856 - 0.1)), out10_36538); }), ({ Value t68794 = add(o_36808, Value(0.24)); f4241(p_36804, t68794, Value((G.ROOF5_3856 - 0.1)), out10_36538); }), ({ Value t68795 = add(o_36808, Value(0.24)); f4241(p_36804, t68795, Value((G.ROOF5_3856 + 0.1)), out10_36538); }), ({ double t68796 = (num(o_36808) - 0.24); f4241(p_36804, Value(t68796), Value((G.ROOF5_3856 + 0.1)), out10_36538); }), ({ const Value t68797[] = {g_36806, Value(0.6)}; call(G.dim8_3852, undefined, t68797, uint32_t(2)); }), Value(2.0)}; invoke(t68791, NM(1437), SITE(42300), t68792, uint32_t(6)); }); });
(void)({ const Value t68798 = get(out10_36538, NM(288), SITE(42301)); ({ const Value t68799[] = {made(SHAPE(655), {f4241(p_36804, o_36808, Value((G.ROOF5_3856 - 0.1)), out10_36538), Value(2.6), ({ const Value t68800 = get(K2_36543, NM(242), SITE(42302)); ({ const Value t68801[] = {Value(function(w4269, "", 1, {}, 2))}; invoke(t68800, NM(16), SITE(42303), t68801, uint32_t(1)); }); }), Value((truthy(get(K2_36543, NM(34), SITE(42304))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t68798, NM(2), SITE(42305), t68799, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_36543, NM(1562), SITE(42306)))) {
{ double n3_36811 = std::ceil(({ double t68803 = (a2_36541 - num(get(t_36539, NM(78), SITE(42307)))); (t68803 / num(get(K2_36543, NM(1562), SITE(42308)))); }));
for (; less(({ Value t68805 = get(t_36539, NM(78), SITE(42309)); add(t68805, Value(({ double t68804 = n3_36811; (t68804 * num(get(K2_36543, NM(1562), SITE(42310)))); }))); }), Value((b_36542 - 0.3)), 0); (n3_36811 = (n3_36811 + 1.0))) {
{
Value s2_36812 = ({ Value t68807 = get(t_36539, NM(78), SITE(42311)); add(t68807, Value(({ double t68806 = n3_36811; (t68806 * num(get(K2_36543, NM(1562), SITE(42312)))); }))); });
if ((n3_36811 < 1.0)) {
continue;
}
for (Walk t68808(listed({Value((-1.0)), Value(1.0)})); t68808.next();) { Value e_36813 = t68808.now();
{
Value p_36814 = f4240(s2_36812, C7_36544, sc_36536, out10_36538);
(void)({ Value t68809 = add(s2_36812, Value(0.22)); double t68810 = (G.KERB3_3859 - 0.02); double t68811 = (G.KERB3_3859 - 0.02); Value t68812 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4250(e_36813, s2_36812, t68809, Value(0.2), Value(0.32), t68810, t68811, t68812, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
double o_36815 = ({ Value t68813 = f4242(p_36814, e_36813); (num(t68813) - (num(e_36813) * (G.KERB3_3859 - 0.01))); });
(void)({ const Value t68814 = L5_36537; ({ const Value t68815[] = {f4241(p_36814, Value((o_36815 - 0.07)), Value(0.19), out10_36538), f4241(p_36814, Value((o_36815 + 0.07)), Value(0.19), out10_36538), f4241(p_36814, Value((o_36815 + 0.07)), Value(0.33), out10_36538), f4241(p_36814, Value((o_36815 - 0.07)), Value(0.33), out10_36538), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t68814, NM(1437), SITE(42313), t68815, uint32_t(6)); }); });
(void)({ const Value t68816 = get(out10_36538, NM(288), SITE(42314)); ({ const Value t68817[] = {made(SHAPE(655), {f4241(p_36814, Value(o_36815), Value(0.27), out10_36538), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t68816, NM(2), SITE(42315), t68817, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_36543, NM(670), SITE(42316)))) {
{ double n3_36819 = std::ceil((({ double t68819 = (a2_36541 - num(get(t_36539, NM(78), SITE(42317)))); (t68819 / num(get(K2_36543, NM(670), SITE(42318)))); }) - 0.5));
for (; less(({ Value t68821 = get(t_36539, NM(78), SITE(42319)); add(t68821, Value(({ double t68820 = (n3_36819 + 0.5); (t68820 * num(get(K2_36543, NM(670), SITE(42320)))); }))); }), Value((b_36542 - 0.8)), 0); (n3_36819 = (n3_36819 + 1.0))) {
{
Value s2_36820 = ({ Value t68823 = get(t_36539, NM(78), SITE(42321)); add(t68823, Value(({ double t68822 = (n3_36819 + 0.5); (t68822 * num(get(K2_36543, NM(670), SITE(42322)))); }))); });
if (less(s2_36820, Value(a2_36541), 0)) {
continue;
}
for (Walk t68824(listed({Value((-1.0)), Value(1.0)})); t68824.next();) { Value e_36821 = t68824.now();
if (f4270(e_36821, s2_36820, list5_36553)) {
{
(void)({ double t68827 = (num(s2_36820) - 0.34); Value t68828 = add(s2_36820, Value(0.34)); Value t68829 = ({ const Value t68825[] = {G.GREEN6_3854, Value(0.8)}; call(G.dim8_3852, undefined, t68825, uint32_t(2)); }); f4250(e_36821, Value(t68827), t68828, Value(1.02), Value(1.36), 0.04, 0.04, t68829, ({ const Value t68826[] = {G.GREEN6_3854, Value(0.8)}; call(G.dim8_3852, undefined, t68826, uint32_t(2)); }), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68832 = (num(s2_36820) - 0.24); Value t68833 = add(s2_36820, Value(0.02)); Value t68834 = ({ const Value t68830[] = {G.WHITE28_3855, Value(0.7)}; call(G.dim8_3852, undefined, t68830, uint32_t(2)); }); f4250(e_36821, Value(t68832), t68833, Value(1.1), Value(1.28), 0.05, 0.05, t68834, ({ const Value t68831[] = {G.WHITE28_3855, Value(0.7)}; call(G.dim8_3852, undefined, t68831, uint32_t(2)); }), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ Value t68837 = add(s2_36820, Value(0.1)); Value t68838 = add(s2_36820, Value(0.26)); Value t68839 = ({ const Value t68835[] = {G.WHITE28_3855, Value(0.7)}; call(G.dim8_3852, undefined, t68835, uint32_t(2)); }); f4250(e_36821, t68837, t68838, Value(1.16), Value(1.22), 0.05, 0.05, t68839, ({ const Value t68836[] = {G.WHITE28_3855, Value(0.7)}; call(G.dim8_3852, undefined, t68836, uint32_t(2)); }), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
}
}
} }
}

for (Walk t68840(list5_36553); t68840.next();) { Value q2_36854 = t68840.now();
{
if ((((less(get(q2_36854, NM(114), SITE(42323)), Value(a2_36541), 0) || less(get(q2_36854, NM(114), SITE(42324)), Value(b_36542), 3)) || ({ double t68841 = (num(get(q2_36854, NM(114), SITE(42325))) - 2.0); less(Value(t68841), get(t_36539, NM(78), SITE(42326)), 0); })) || ({ Value t68842 = add(get(q2_36854, NM(114), SITE(42327)), Value(2.0)); less(t68842, get(t_36539, NM(76), SITE(42328)), 1); }))) {
continue;
}
Value e_36855 = get(q2_36854, NM(115), SITE(42329)); Value N10_36856 = ({ const Value t68843[] = {q2_36854}; call(G.niche_370, undefined, t68843, uint32_t(1)); }); Value p_36857 = f4240(get(q2_36854, NM(114), SITE(42330)), C7_36544, sc_36536, out10_36538);
if (truthy(N10_36856)) {
{
double x02_36858 = ({ Value t68844 = get(q2_36854, NM(114), SITE(42331)); (num(t68844) - num(get(N10_36856, NM(371), SITE(42332)))); }); Value x12_36859 = ({ Value t68845 = get(q2_36854, NM(114), SITE(42333)); add(t68845, get(N10_36856, NM(371), SITE(42334))); }); double D10_36860 = (-num(get(N10_36856, NM(159), SITE(42335)))); bool green4_36861 = equal(get(q2_36854, NM(116), SITE(42336)), TX(58)); Value back6_36862 = (green4_36861 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__36863 = ({ const Value t68846[] = {back6_36862, Value(0.7)}; call(G.dim8_3852, undefined, t68846, uint32_t(2)); }); Value p0_36864 = f4240(Value(x02_36858), C7_36544, sc_36536, out10_36538); Value p1_36865 = f4240(x12_36859, C7_36544, sc_36536, out10_36538);
(void)f4250(e_36855, Value(x02_36858), x12_36859, Value(0.0), get(N10_36856, NM(471), SITE(42337)), D10_36860, D10_36860, back6_36862, back6_36862, 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543);
(void)({ Value t68849 = get(N10_36856, NM(471), SITE(42338)); Value t68850 = get(N10_36856, NM(471), SITE(42339)); Value t68851 = ({ const Value t68847[] = {back6_36862, Value(1.12)}; call(G.dim8_3852, undefined, t68847, uint32_t(2)); }); f4250(e_36855, Value(x02_36858), x12_36859, t68849, t68850, D10_36860, 0.0, t68851, ({ const Value t68848[] = {back6_36862, Value(1.12)}; call(G.dim8_3852, undefined, t68848, uint32_t(2)); }), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ Value t68854 = ({ const Value t68852[] = {back6_36862, Value(0.45)}; call(G.dim8_3852, undefined, t68852, uint32_t(2)); }); f4250(e_36855, Value(x02_36858), x12_36859, Value(0.17), Value(0.17), 0.0, D10_36860, t68854, ({ const Value t68853[] = {back6_36862, Value(0.45)}; call(G.dim8_3852, undefined, t68853, uint32_t(2)); }), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
for (Walk t68855(listed({listed({p0_36864, Value(0.62)}), listed({p1_36865, Value(0.84)})})); t68855.next();) { const Value t68856 = listOf(t68855.now()); Value f3_36867 = element(t68856, 0.0); Value k_36868 = element(t68856, 1.0);
(void)({ const Value t68857 = L5_36537; ({ const Value t68858[] = {f4241(f3_36867, f4242(f3_36867, e_36855), Value(0.0), out10_36538), f4241(f3_36867, ({ Value t68859 = f4242(f3_36867, e_36855); add(t68859, Value((num(e_36855) * num(get(N10_36856, NM(159), SITE(42340)))))); }), Value(0.0), out10_36538), ({ Value t68861 = ({ Value t68860 = f4242(f3_36867, e_36855); add(t68860, Value((num(e_36855) * num(get(N10_36856, NM(159), SITE(42341)))))); }); f4241(f3_36867, t68861, get(N10_36856, NM(471), SITE(42342)), out10_36538); }), ({ Value t68862 = f4242(f3_36867, e_36855); f4241(f3_36867, t68862, get(N10_36856, NM(471), SITE(42343)), out10_36538); }), ({ const Value t68863[] = {side__36863, Value((num(k_36868) / 0.7))}; call(G.dim8_3852, undefined, t68863, uint32_t(2)); }), Value(2.0)}; invoke(t68857, NM(1437), SITE(42344), t68858, uint32_t(6)); }); });
}
Value rim4_36866 = (green4_36861 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4250(e_36855, Value((x02_36858 - 0.1)), Value(x02_36858), Value(0.17), add(get(N10_36856, NM(471), SITE(42345)), Value(0.1)), 0.04, 0.04, rim4_36866, rim4_36866, 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543);
(void)({ Value t68864 = add(x12_36859, Value(0.1)); f4250(e_36855, x12_36859, t68864, Value(0.17), add(get(N10_36856, NM(471), SITE(42346)), Value(0.1)), 0.04, 0.04, rim4_36866, rim4_36866, 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ Value t68865 = add(x12_36859, Value(0.1)); Value t68866 = get(N10_36856, NM(471), SITE(42347)); f4250(e_36855, Value((x02_36858 - 0.1)), t68865, t68866, add(get(N10_36856, NM(471), SITE(42348)), Value(0.1)), 0.04, 0.04, rim4_36866, rim4_36866, 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
if (green4_36861) {
{
(void)({ double t68867 = (num(get(q2_36854, NM(114), SITE(42349))) - 0.62); Value t68868 = add(get(q2_36854, NM(114), SITE(42350)), Value(0.62)); Value t68869 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4250(e_36855, Value(t68867), t68868, Value(0.17), Value(2.2), (D10_36860 + 0.04), (D10_36860 + 0.04), t68869, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68870 = (num(get(q2_36854, NM(114), SITE(42351))) - 0.52); Value t68871 = add(get(q2_36854, NM(114), SITE(42352)), Value(0.52)); Value t68872 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4250(e_36855, Value(t68870), t68871, Value(0.2), Value(2.1), (D10_36860 + 0.06), (D10_36860 + 0.06), t68872, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68873 = (num(get(q2_36854, NM(114), SITE(42353))) - 0.4); Value t68874 = add(get(q2_36854, NM(114), SITE(42354)), Value(0.4)); Value t68875 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4250(e_36855, Value(t68873), t68874, Value(1.02), Value(1.1), (D10_36860 + 0.1), (D10_36860 + 0.1), t68875, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
} else {
{
(void)({ double t68876 = (num(get(q2_36854, NM(114), SITE(42355))) - 0.95); double t68877 = (num(get(q2_36854, NM(114), SITE(42356))) - 0.05); Value t68878 = get(K2_36543, NM(1560), SITE(42357)); f4250(e_36855, Value(t68876), Value(t68877), Value(0.9), Value(1.95), (D10_36860 + 0.16), (D10_36860 + 0.16), t68878, get(K2_36543, NM(1560), SITE(42358)), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68879 = (num(get(q2_36854, NM(114), SITE(42359))) - 0.72); double t68880 = (num(get(q2_36854, NM(114), SITE(42360))) - 0.28); Value t68881 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4250(e_36855, Value(t68879), Value(t68880), Value(1.25), Value(1.72), (D10_36860 + 0.18), (D10_36860 + 0.18), t68881, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
for (Walk t68882(listed({Value(0.35), Value(0.75)})); t68882.next();) { Value o_36869 = t68882.now();
(void)({ double t68883 = (num(add(get(q2_36854, NM(114), SITE(42361)), o_36869)) - 0.1); Value t68884 = add(add(get(q2_36854, NM(114), SITE(42362)), o_36869), Value(0.1)); Value t68885 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4250(e_36855, Value(t68883), t68884, Value(0.55), Value(1.2), (D10_36860 + 0.16), (D10_36860 + 0.16), t68885, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
}
}
}
(void)({ Value t68886 = (green4_36861 ? get(K2_36543, NM(407), SITE(42363)) : get(K2_36543, NM(1561), SITE(42364))); Value t68887 = (green4_36861 ? G.GREEN6_3854 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4272(q2_36854, 2.66, (green4_36861 ? 0.62 : 0.5), t68886, t68887, G.WHITE28_3855, L5_36537, C7_36544, sc_36536, out10_36538); });
(void)({ const Value t68888 = get(out10_36538, NM(288), SITE(42365)); ({ const Value t68889[] = {made(SHAPE(655), {f4241(p_36857, Value(({ Value t68890 = f4242(p_36857, e_36855); (num(t68890) - (num(e_36855) * 0.35)); })), Value(2.5), out10_36538), Value((green4_36861 ? 2.4 : 1.9)), (green4_36861 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t68888, NM(2), SITE(42366), t68889, uint32_t(1)); }); });
}
} else {
{
(void)({ double t68891 = (num(get(q2_36854, NM(114), SITE(42367))) - 0.5); Value t68892 = add(get(q2_36854, NM(114), SITE(42368)), Value(0.5)); Value t68893 = f4243(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_36548); f4250(e_36855, Value(t68891), t68892, Value(0.75), Value(1.75), 0.14, 0.14, t68893, f4243(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_36548), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
(void)({ double t68894 = (num(get(q2_36854, NM(114), SITE(42369))) - 0.4); Value t68895 = add(get(q2_36854, NM(114), SITE(42370)), Value(0.4)); Value t68896 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4250(e_36855, Value(t68894), t68895, Value(1.22), Value(1.32), 0.16, 0.16, t68896, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
for (Walk t68897(listed({f4240(Value((num(get(q2_36854, NM(114), SITE(42371))) - 0.5)), C7_36544, sc_36536, out10_36538), f4240(add(get(q2_36854, NM(114), SITE(42372)), Value(0.5)), C7_36544, sc_36536, out10_36538)})); t68897.next();) { Value f3_36870 = t68897.now();
(void)({ const Value t68898 = L5_36537; ({ const Value t68899[] = {f4241(f3_36870, f4242(f3_36870, e_36855), Value(0.75), out10_36538), f4241(f3_36870, Value(({ Value t68900 = f4242(f3_36870, e_36855); (num(t68900) - (num(e_36855) * 0.14)); })), Value(0.75), out10_36538), f4241(f3_36870, Value(({ Value t68901 = f4242(f3_36870, e_36855); (num(t68901) - (num(e_36855) * 0.14)); })), Value(1.75), out10_36538), f4241(f3_36870, f4242(f3_36870, e_36855), Value(1.75), out10_36538), f4243(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_36548), Value(18.0)}; invoke(t68898, NM(1437), SITE(42373), t68899, uint32_t(6)); }); });
}
if (truthy(get(K2_36543, NM(287), SITE(42374)))) {
{
(void)({ double t68902 = (num(get(q2_36854, NM(114), SITE(42375))) - 0.09); Value t68903 = add(get(q2_36854, NM(114), SITE(42376)), Value(0.09)); Value t68904 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4250(e_36855, Value(t68902), t68903, Value(1.86), Value(2.04), 0.2, 0.2, t68904, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_36537, C7_36544, sc_36536, out10_36538, t_36539, K2_36543); });
Value f3_36871 = f4240(Value((num(get(q2_36854, NM(114), SITE(42377))) - 0.1)), C7_36544, sc_36536, out10_36538); double o_36872 = ({ Value t68905 = f4242(f3_36871, e_36855); (num(t68905) - (num(e_36855) * 0.12)); });
(void)({ const Value t68906 = L5_36537; ({ const Value t68907[] = {f4241(f3_36871, Value((o_36872 - 0.09)), Value(1.86), out10_36538), f4241(f3_36871, Value((o_36872 + 0.09)), Value(1.86), out10_36538), f4241(f3_36871, Value((o_36872 + 0.09)), Value(2.04), out10_36538), f4241(f3_36871, Value((o_36872 - 0.09)), Value(2.04), out10_36538), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t68906, NM(1437), SITE(42378), t68907, uint32_t(6)); }); });
(void)({ const Value t68908 = get(out10_36538, NM(288), SITE(42379)); ({ const Value t68909[] = {made(SHAPE(655), {f4241(p_36857, Value(({ Value t68910 = f4242(p_36857, e_36855); (num(t68910) - (num(e_36855) * 0.22)); })), Value(1.95), out10_36538), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t68908, NM(2), SITE(42380), t68909, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_36543, NM(1441), SITE(42381)))) {
{ double n3_36873 = std::ceil((({ double t68912 = (a2_36541 - num(get(t_36539, NM(78), SITE(42382)))); (t68912 / num(get(K2_36543, NM(1441), SITE(42383)))); }) - 0.5));
for (; less(add(({ Value t68914 = get(t_36539, NM(78), SITE(42384)); add(t68914, Value(({ double t68913 = (n3_36873 + 0.5); (t68913 * num(get(K2_36543, NM(1441), SITE(42385)))); }))); }), Value(4.0)), Value(b_36542), 0); (n3_36873 = (n3_36873 + 1.0))) {
{
Value s2_36874 = ({ Value t68916 = get(t_36539, NM(78), SITE(42386)); add(t68916, Value(({ double t68915 = (n3_36873 + 0.5); (t68915 * num(get(K2_36543, NM(1441), SITE(42387)))); }))); });
if ((less(s2_36874, Value(a2_36541), 0) || ({ Value t68917 = add(s2_36874, Value(40.0)); less(t68917, get(t_36539, NM(76), SITE(42388)), 1); }))) {
continue;
}
Value p_36875 = f4240(s2_36874, C7_36544, sc_36536, out10_36538); Value q2_36876 = f4240(add(s2_36874, Value(3.8)), C7_36544, sc_36536, out10_36538); double y_36877 = 4.88; double R5_36878 = 0.44; double E2_36879 = 14.0;
for (Walk t68918((truthy(get(K2_36543, NM(34), SITE(42389))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t68918.next();) { Value r_36885 = t68918.now();
{
Value o_36886 = add(Value(f4268(p_36875)), r_36885); Value o1_36887 = add(Value(f4268(q2_36876)), r_36885);
{ double i_36888 = 0.0;
for (; (i_36888 < E2_36879); (i_36888 = (i_36888 + 1.0))) {
{
double up6_36889 = (0.5 + (0.5 * (-std::sin(((((i_36888 + 0.5) / E2_36879) * 2.0) * M_PI))))); Value c2_36890 = f4243(({ const Value t68920[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_36889)))}; call(G.dim8_3852, undefined, t68920, uint32_t(2)); }), tint4_36548);
(void)({ const Value t68921 = L5_36537; ({ const Value t68922[] = {f4275(p_36875, o_36886, i_36888, R5_36878, E2_36879, y_36877, out10_36538), f4275(q2_36876, o1_36887, i_36888, R5_36878, E2_36879, y_36877, out10_36538), f4275(q2_36876, o1_36887, (i_36888 + 1.0), R5_36878, E2_36879, y_36877, out10_36538), f4275(p_36875, o_36886, (i_36888 + 1.0), R5_36878, E2_36879, y_36877, out10_36538), c2_36890, Value(18.0)}; invoke(t68921, NM(1437), SITE(42390), t68922, uint32_t(6)); }); });
for (Walk t68923(listed({listed({p_36875, o_36886}), listed({q2_36876, o1_36887})})); t68923.next();) { const Value t68924 = listOf(t68923.now()); Value f3_36891 = element(t68924, 0.0); Value x_36892 = element(t68924, 1.0);
{
(void)({ const Value t68925 = L5_36537; ({ const Value t68926[] = {f4275(f3_36891, x_36892, i_36888, R5_36878, E2_36879, y_36877, out10_36538), f4275(f3_36891, x_36892, (i_36888 + 1.0), R5_36878, E2_36879, y_36877, out10_36538), f4275(f3_36891, x_36892, (i_36888 + 1.0), (R5_36878 * 0.8), E2_36879, y_36877, out10_36538), f4275(f3_36891, x_36892, i_36888, (R5_36878 * 0.8), E2_36879, y_36877, out10_36538), f4243(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_36548), Value(18.0)}; invoke(t68925, NM(1437), SITE(42391), t68926, uint32_t(6)); }); });
(void)({ const Value t68927 = L5_36537; ({ const Value t68928[] = {f4275(f3_36891, x_36892, i_36888, (R5_36878 * 0.8), E2_36879, y_36877, out10_36538), f4275(f3_36891, x_36892, (i_36888 + 1.0), (R5_36878 * 0.8), E2_36879, y_36877, out10_36538), f4241(f3_36891, x_36892, Value(y_36877), out10_36538), f4241(f3_36891, x_36892, Value(y_36877), out10_36538), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t68927, NM(1437), SITE(42392), t68928, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// function 112673
Value w4310(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_37105 = c.fn->held_()[0]; const Value sd_37100 = c.fn->held_()[1]; const Value sc_37093 = c.fn->held_()[2]; const Value at18_37098 = c.fn->held_()[3];  Value p_37109 = c[0]; 
Value X_37110 = ({ Value t69300 = get(p_37109, NM(78), SITE(42606)); add(t69300, Value((less(side8_37105, Value(0.0), 1) ? G.OTHER2_3879 : 0.0))); }); double own9_37111 = std::fabs(num(({ const Value t69301[] = {p_37109, Value((num(side8_37105) * G.OUT3_3878))}; call(G.bow2_3681, undefined, t69301, uint32_t(2)); }))); Value wide4_37112 = (truthy(get(p_37109, NM(1811), SITE(42612))) ? ({ const Value t69302[] = {Value(((1.6 * num(({ const Value t69303 = get(p_37109, NM(1811), SITE(42607)); ({ const Value t69304[] = {get(p_37109, NM(1812), SITE(42608)), Value((num(side8_37105) * own9_37111))}; invoke(t69303, NM(1813), SITE(42609), t69304, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_260, undefined, t69302, uint32_t(3)); }) : ({ const Value t69305[] = {Value((1.25 - ((1.25 * own9_37111) * num((less(side8_37105, Value(0.0), 0) ? get(p_37109, NM(1814), SITE(42610)) : get(p_37109, NM(1490), SITE(42611))))))), Value(0.08), Value(1.0)}; call(G.clamp4_260, undefined, t69305, uint32_t(3)); })); Value e_37113 = ({ const Value t69306[] = {Value(G.OUT3_3878), Value(f4309(X_37110, sd_37100)), wide4_37112}; call(G.mix3_261, undefined, t69306, uint32_t(3)); }); double n3_37114 = (0.5 + ((f4304(sd_37100, X_37110) - 0.5) * num(wide4_37112))); Value v__37115 = ({ const Value t69307[] = {p_37109, Value((num(side8_37105) * own9_37111))}; call(G.aside_3678, undefined, t69307, uint32_t(2)); }); Value x_37116 = ({ Value t69309 = ({ Value t69308 = get(p_37109, NM(7), SITE(42613)); add(t69308, element(v__37115, 0.0)); }); add(t69309, get(sc_37093, NM(1815), SITE(42614))); }); Value z_37117 = ({ Value t69311 = ({ Value t69310 = get(p_37109, NM(139), SITE(42615)); add(t69310, element(v__37115, 1.0)); }); add(t69311, get(sc_37093, NM(1816), SITE(42616))); }); Value q__37118 = f4307(sc_37093, x_37116, z_37117, get(p_37109, NM(78), SITE(42617)), own9_37111); Value here3_37119 = ({ const Value t69312[] = {get(q__37118, NM(126), SITE(42618)), Value(0.4), Value(0.6)}; call(G.ease_263, undefined, t69312, uint32_t(3)); }); double away3_37120 = (3400.0 * (1.0 - num(here3_37119))); Value free4_37121 = get(q__37118, NM(158), SITE(42619)); Value H6_37122 = get(q__37118, NM(203), SITE(42620)); double k_37123 = ((0.3 * num(get(q__37118, NM(265), SITE(42621)))) / 1150.0); double cap5_37124 = ({ double t69317 = (num(wide4_37112) * num(wide4_37112)); (t69317 * ({ double t69316 = (60.0 * num(({ const Value t69313[] = {({ const Value t69314[] = {sd_37100, Value(2004.0), Value((num(X_37110) / 900.0))}; call(G.noise_265, undefined, t69314, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t69313, uint32_t(3)); }))); (t69316 + (10.0 * num(({ const Value t69315[] = {sd_37100, Value(2005.0), Value((num(X_37110) / 170.0))}; call(G.noise_265, undefined, t69315, uint32_t(3)); })))); })); });
double up6_37125 = ({ double t69322 = (num(free4_37121) * num(({ const Value t69318[] = {here3_37119, Value(0.0), Value(0.1)}; call(G.ease_263, undefined, t69318, uint32_t(3)); }))); (t69322 * num(((away3_37120 > 1.0) ? ({ const Value t69319[] = {get(({ Value t69320 = add(x_37116, Value(((num(get(p_37109, NM(160), SITE(42622))) * num(side8_37105)) * away3_37120))); Value t69321 = add(z_37117, Value(((num(get(p_37109, NM(146), SITE(42623))) * num(side8_37105)) * away3_37120))); f4307(sc_37093, t69320, t69321, get(p_37109, NM(78), SITE(42624)), own9_37111); }), NM(265), SITE(42625)), Value(500.0), Value(900.0)}; call(G.ease_263, undefined, t69319, uint32_t(3)); }) : Value(1.0)))); });
double q2_37126 = (({ double t69326 = ((({ double t69323 = f4309(add(X_37110, Value(25.0)), sd_37100); (t69323 - f4309(Value((num(X_37110) - 25.0)), sd_37100)); }) * 0.6) * num(wide4_37112)); (t69326 - ({ double t69325 = (190.0 * num(wide4_37112)); (t69325 * ({ double t69324 = f4304(sd_37100, add(X_37110, Value(25.0))); (t69324 - f4304(sd_37100, Value((num(X_37110) - 25.0)))); })); })); }) * num(side8_37105)); double lit8_37127 = ((0.86 + ((0.3 * q2_37126) / (std::fabs(q2_37126) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_37114))))); Value more8_37128 = ({ Value t69328 = ({ const Value t69327[] = {Value(((num(e_37113) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_260, undefined, t69327, uint32_t(3)); }); add(t69328, Value((0.3 * (1.0 - num(here3_37119))))); });
return made(SHAPE(659), {Value(up6_37125), ({ const Value t69329 = G.BEDS_3885; ({ const Value t69330[] = {Value(function(w4311, "", 2, {Value(cap5_37124), wide4_37112, sd_37100, X_37110, e_37113, Value(n3_37114), sc_37093, at18_37098, p_37109, side8_37105, H6_37122, Value(k_37123), Value(up6_37125), Value(away3_37120), Value(lit8_37127), more8_37128}, 2))}; invoke(t69329, NM(16), SITE(42626), t69330, uint32_t(1)); }); })});
}
// low9 112687
Value f4313(Value l_37148, Value last4_37149, Box* j_37145) { 
Value A3_37150 = get(element(l_37148, j_37145->v), NM(160), SITE(42631));
return (truthy(last4_37149) ? ({ const Value t69350 = A3_37150; ({ const Value t69351[] = {Value(function(w4314, "", 2, {}, 2))}; invoke(t69350, NM(16), SITE(42632), t69351, uint32_t(1)); }); }) : A3_37150);
}
// line10 112836
Value f4329(double s0_37324, Value s1_37325, Value f3_37326, double w_37327, Value c2_37328, bool seen2_37316, Value S03_37311, Value S110_37312, Value flat12_37309) { Globals& G = *now_; if (missing(w_37327)) w_37327 = 0.07; if (missing(c2_37328)) c2_37328 = G.WHITE30_3895; 
if (seen2_37316) {
{ double s2_37329 = Jmax(s0_37324, num(S03_37311));
for (; (s2_37329 < (Jmin(num(s1_37325), num(S110_37312)) - 0.01)); (void)(s2_37329 = (s2_37329 + 5.0))) {
{
double e_37330 = Jmin(Jmin((s2_37329 + 5.0), num(s1_37325)), num(S110_37312)); Value o_37331 = ({ const Value t69633[] = {Value(s2_37329)}; call(f3_37326, undefined, t69633, uint32_t(1)); }); Value q2_37332 = ({ const Value t69634[] = {Value(e_37330)}; call(f3_37326, undefined, t69634, uint32_t(1)); });
if ((equal(o_37331, null) || equal(q2_37332, null))) {
continue;
}
(void)({ const Value t69635[] = {Value(s2_37329), Value(e_37330), Value((num(o_37331) - w_37327)), add(o_37331, Value(w_37327)), c2_37328, Value(0.03), Value(3.0), Value((num(q2_37332) - w_37327)), add(q2_37332, Value(w_37327))}; call(flat12_37309, undefined, t69635, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 114834
Value w4366(const Call& c) { (void)c;     Value a2_37665 = c[0]; Value b_37666 = c[1]; 
return Value(({ double t70388 = ({ Value t70386 = get(a2_37665, NM(4), SITE(43423)); (num(t70386) * num(get(a2_37665, NM(203), SITE(43424)))); }); (t70388 - ({ Value t70387 = get(b_37666, NM(4), SITE(43425)); (num(t70387) * num(get(b_37666, NM(203), SITE(43426)))); })); }));
}
// function 115041
Value w4382(const Call& c) { (void)c;     Value s2_37748 = c[0]; 
return Value(((equal(get(s2_37748, NM(1825), SITE(43770)), TX(70)) || equal(get(s2_37748, NM(1825), SITE(43771)), TX(1926))) || equal(get(s2_37748, NM(1825), SITE(43772)), TX(2249))));
}
// function 115185
Value w4400(const Call& c) { (void)c;   const Value st6_37783 = c.fn->held_()[0];  Value y_37805 = c[0]; Value i_37806 = c[1]; 
return Value((num(y_37805) - num(element(st6_37783, i_37806))));
}
// function 117850
Value w4710(const Call& c) { (void)c;   const Value near14_39674 = c.fn->held_()[0]; const Value hh_39673 = c.fn->held_()[1]; const double H6_39657 = num(c.fn->held_()[2]); const Value a0_39669 = c.fn->held_()[3]; const Value b0_39670 = c.fn->held_()[4];  Value p_39695 = c[0]; 
return Value((f4703(p_39695, hh_39673, H6_39657, a0_39669, b0_39670) - 0.3));
}
// function 121538
Value w4848(const Call& c) { (void)c;   const Value pipes_40420 = c.fn->held_()[0]; const Value t_40484 = c.fn->held_()[1];  Value x2_40485 = c[0]; Value y2_40486 = c[1]; Value r4_40487 = c[2]; Value t75808 = c[3]; if (t75808.undef()) t75808 = r4_40487; Value ry_40488 = t75808; Value t75809 = c[4]; if (t75809.undef()) t75809 = Value(true); Value both2_40489 = t75809; 
(void)({ const Value t75810 = pipes_40420; ({ const Value t75811[] = {listed({x2_40485, y2_40486, r4_40487, ry_40488, both2_40489})}; invoke(t75810, NM(2), SITE(47231), t75811, uint32_t(1)); }); });
(void)({ const Value t75812[] = {x2_40485, y2_40486, r4_40487, ry_40488, both2_40489}; call(t_40484, undefined, t75812, uint32_t(5)); });
return undefined;
}
// put_ 121641
Value f4858(double X_40546, double Y_40547, double a3_40548, double b_40549, double wN_40529, Value D10_40535) { Globals& G = *now_; 
double q2_40550 = (((Y_40547 * wN_40529) + X_40546) * 4.0);
(void)({ const Value t75862 = ({ const Value t75861[] = {Value((128.0 + (a3_40548 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t75861, uint32_t(3)); }); put(D10_40535, Value(q2_40550), t75862); t75862; });
(void)({ const Value t75864 = ({ const Value t75863[] = {Value((128.0 + (b_40549 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t75863, uint32_t(3)); }); put(D10_40535, Value((q2_40550 + 1.0)), t75864); t75864; });
return undefined;
}
// function 121902
Value w4918(const Call& c) { (void)c;   const Value skin4_40673 = c.fn->held_()[0];  Value p_40843 = c[0]; 
return Value(({ Value t76166 = get(skin4_40673, NM(13), SITE(47399)); (num(t76166) - num(element(p_40843, 1.0))); }));
}
// function 121910
Value w4920(const Call& c) { (void)c;   const Value back0_40658 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value u_40856 = c[0]; 
return add(back0_40658, Value((num(u_40856) * (num(len3_40404) - num(back0_40658)))));
}
// even 140475
Value f5106(Value n3_41906, double m3_41907) { 
if (less(n3_41906, Value(m3_41907), 2)) {
return n3_41906;
}
{ double k_41908 = m3_41907;
for (; (k_41908 > 1.0); (k_41908 = (k_41908 - 1.0))) {
if ((Jmod(num(n3_41906), k_41908) == 0.0)) {
return Value(k_41908);
}
} }
return Value(0.0);
}
// function 140484
Value w5109(const Call& c) { Globals& G = *now_; (void)c;     Value e_41912 = c[0]; 
return Value(!truthy(({ const Value t77794 = G.SPECIAL_4601; ({ const Value t77795[] = {element(e_41912, 1.0)}; invoke(t77794, NM(58), SITE(48143), t77795, uint32_t(1)); }); })));
}
// tile 158897
Value f5329(Value c2_43422, Value q2_43423, bool on13_43424) { Globals& G = *now_; 
double lo_43426 = num(({ const Value t80743 = global(NM(14), SITE(50241)); ({ Arr* t80744 = array(1); spread(t80744, get(q2_43423, NM(1460), SITE(50242))); const Value t80744r = invoke(t80743, NM(252), SITE(50243), t80744->a, uint32_t(t80744->n)); keep(t80744); t80744r; }); })); double hi_43427 = num(({ const Value t80745 = global(NM(14), SITE(50244)); ({ Arr* t80746 = array(1); spread(t80746, get(q2_43423, NM(1460), SITE(50245))); const Value t80746r = invoke(t80745, NM(251), SITE(50246), t80746->a, uint32_t(t80746->n)); keep(t80746); t80746r; }); })); double span7_43428 = Jmax(40.0, (hi_43427 - lo_43426)); double n3_43429 = (num(lengthOf(get(q2_43423, NM(1460), SITE(50247)), SITE(50248))) - 1.0); Value H6_43430 = ({ const Value t80747 = get(q2_43423, NM(1460), SITE(50249)); ({ const Value t80748[] = {Value(function(w5332, "", 2, {Value(n3_43429), Value(lo_43426), Value(span7_43428)}, 2))}; invoke(t80747, NM(16), SITE(50250), t80748, uint32_t(1)); }); }); Value a2_43431 = element(get(q2_43423, NM(361), SITE(50251)), 0.0); Value z_43432 = ({ const Value t80749 = get(q2_43423, NM(361), SITE(50252)); ({ const Value t80750[] = {Value((-1.0))}; invoke(t80749, NM(54), SITE(50253), t80750, uint32_t(1)); }); }); double up6_43433 = (Jround((({ Value t80753 = ({ const Value t80751 = get(q2_43423, NM(1460), SITE(50254)); ({ const Value t80752[] = {Value(function(w5333, "", 3, {q2_43423}, 2)), Value(0.0)}; invoke(t80751, NM(429), SITE(50255), t80752, uint32_t(2)); }); }); (num(t80753) * (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_43434 = glue({({ const Value t80754[] = {get(c2_43422, NM(59), SITE(50256))}; call(G.lengthOf_5167, undefined, t80754, uint32_t(1)); }), (truthy(get(q2_43423, NM(252), SITE(50258))) ? glue({TX(2938), get(q2_43423, NM(252), SITE(50257)), TX(2939)}) : TX(2))}); const Value t80755 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_43432, 0.0))))), Value(Jmax(14.0, num(element(z_43432, 1.0))))})); Value fx2_43435 = element(t80755, 0.0); Value fy2_43436 = element(t80755, 1.0);
Value flag3_43437 = ({ const Value t80758 = ({ const Value t80756 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t80757[] = {Value(function(w5334, "", 1, {fx2_43435, fy2_43436}, 2))}; invoke(t80756, NM(16), SITE(50259), t80757, uint32_t(1)); }); }); ({ const Value t80759[] = {TX(2)}; invoke(t80758, NM(17), SITE(50260), t80759, uint32_t(1)); }); });
return glue({TX(2940), (on13_43424 ? TX(2941) : TX(2)), TX(2942), get(c2_43422, NM(50), SITE(50261)), TX(2943), Value(!!on13_43424), TX(2944), ({ const Value t80760[] = {get(c2_43422, NM(65), SITE(50262))}; call(G.esc2_5184, undefined, t80760, uint32_t(1)); }), TX(2807), line10_43434, TX(2807), ({ const Value t80761 = get(q2_43423, NM(2016), SITE(50263)); truthy(t80761) ? t80761 : TX(2); }), TX(2945), f5330(get(q2_43423, NM(361), SITE(50264))), TX(2946), ({ const Value t80762 = element(a2_43431, 0.0); ({ const Value t80763[] = {Value(1.0)}; invoke(t80762, NM(195), SITE(50265), t80763, uint32_t(1)); }); }), TX(2947), ({ const Value t80764 = element(a2_43431, 1.0); ({ const Value t80765[] = {Value(1.0)}; invoke(t80764, NM(195), SITE(50266), t80765, uint32_t(1)); }); }), TX(2948), ({ const Value t80766 = Value((num(fx2_43435) - 1.2)); ({ const Value t80767[] = {Value(1.0)}; invoke(t80766, NM(195), SITE(50267), t80767, uint32_t(1)); }); }), TX(2949), ({ const Value t80768 = Value((num(fy2_43436) - 13.0)); ({ const Value t80769[] = {Value(1.0)}; invoke(t80768, NM(195), SITE(50268), t80769, uint32_t(1)); }); }), TX(2950), flag3_43437, TX(2951), ({ const Value t80770[] = {get(c2_43422, NM(65), SITE(50269))}; call(G.esc2_5184, undefined, t80770, uint32_t(1)); }), TX(2952), line10_43434, TX(2953), ({ const Value t80771 = get(q2_43423, NM(2016), SITE(50270)); truthy(t80771) ? t80771 : TX(2); }), TX(2927), (truthy(({ const bool t80772 = on13_43424; !t80772 ? Value(t80772) : get(c2_43422, NM(410), SITE(50271)); })) ? TX(2954) : TX(2)), TX(2955), f5330(H6_43430), TX(2956), Value(up6_43433), TX(235), (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? TX(2957) : TX(343)), TX(2958)});
}
// fell 164929
Value f5378(Value s2_43861, Value c2_43862, Value where_43863, Box* stamp3_43753, Box* note2_43746) { Globals& G = *now_; 
Value D10_43864 = ({ Value t81332 = G.DOOMED_127; element(t81332, get(c2_43862, NM(2105), SITE(50797))); });
(void)({ const double t81333 = 0.0; put(c2_43862, get(D10_43864, NM(542), SITE(50798)), Value(t81333)); t81333; });
Value d_43865 = get(get(s2_43861, NM(2102), SITE(50799)), NM(2105), SITE(50800));
if (truthy(d_43865)) {
(void)({ const Value t81334 = global(NM(51), SITE(50801)); ({ const Value t81335[] = {d_43865, made(SHAPE(806), {TX(2992), add(({ const Value t81336[] = {s2_43861}; call(stamp3_43753->v, undefined, t81336, uint32_t(1)); }), Value(1.0))})}; invoke(t81334, NM(470), SITE(50802), t81335, uint32_t(2)); }); });
}
(void)({ const Value t81337[] = {s2_43861, ({ const Value t81338 = element(get(D10_43864, NM(1786), SITE(50803)), where_43863); truthy(t81338) ? t81338 : get(get(D10_43864, NM(1786), SITE(50804)), NM(456), SITE(50805)); }), TX(2993)}; call(note2_43746->v, undefined, t81337, uint32_t(3)); });
return get(D10_43864, NM(2106), SITE(50806));
}
Value w5378(const Call& c) { (void)c; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5378(c[0], c[1], c[2], stamp3_43753, note2_43746)); }
// function 166220
Value w5503(const Call& c) { (void)c;   const Value l_44230 = c.fn->held_()[0]; const Value x_44232 = c.fn->held_()[1];  Value k2_44240 = c[0]; 
return ({ const bool t82357 = !truthy(element(element(l_44230, k2_44240), 1.0)); t82357 ? Value(t82357) : ({ const Value t82354 = element(l_44230, k2_44240); const Value t82355 = element(t82354, Value(1.0)); ({ const Value t82356[] = {x_44232}; call(t82355, t82354, t82356, uint32_t(1)); }); }); });
}
// function 166359
Value w5550(const Call& c) { (void)c;   const Value l2_44390 = c.fn->held_()[0];  Value c2_44391 = c[0]; 
return Value(equal(get(c2_44391, NM(79), SITE(52060)), l2_44390));
}
// function 166492
Value w5567(const Call& c) { (void)c;   const Value may_44327 = c.fn->held_()[0]; const Value s2_44457 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value stamp3_44304 = c.fn->held_()[3]; const Value ready7_44314 = c.fn->held_()[4];  Value c3_44467 = c[0]; 
return Value(!truthy(f5535(s2_44457, c3_44467, D10_44301, stamp3_44304, ready7_44314)));
}
// driveOffers 167391
Value f5663(Value s2_44790) { Globals& G = *now_; 
if ((less(get(s2_44790, NM(65), SITE(53221)), Value(30.0), 0) || !truthy(({ const Value t83912[] = {s2_44790, Value((0.22 + (num(get(s2_44790, NM(65), SITE(53222))) / 300.0)))}; call(G.hit_5459, undefined, t83912, uint32_t(2)); })))) {
return Value(array());
}
Value sat_44791 = ({ const Value t83913[] = {get(s2_44790, NM(2079), SITE(53223))}; call(G.SATURDAY_5508, undefined, t83913, uint32_t(1)); }); Value o_44792 = Value(array());
if (truthy(({ const Value t83914 = sat_44791; ({ const Value t83915[] = {TX(3455)}; invoke(t83914, NM(306), SITE(53224), t83915, uint32_t(1)); }); }))) {
(void)({ const Value t83916 = o_44792; ({ Arr* t83917 = array(3); spread(t83917, (less(get(s2_44790, NM(65), SITE(53225)), Value(45.0), 3) ? listed({made(SHAPE(905), {({ const Value t83918[] = {s2_44790, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5457, undefined, t83918, uint32_t(2)); }), TX(3456), TX(3457)})}) : Value(array()))); spread(t83917, (less(get(s2_44790, NM(65), SITE(53226)), Value(38.0), 3) ? listed({made(SHAPE(905), {Value(1.0), TX(2555), TX(3458)})}) : Value(array()))); t83917->push(made(SHAPE(905), {Value(7.0), TX(3459), TX(3460)})); const Value t83917r = invoke(t83916, NM(2), SITE(53227), t83917->a, uint32_t(t83917->n)); keep(t83917); t83917r; }); });
}
if (truthy(({ const Value t83921 = ({ const Value t83919 = sat_44791; ({ const Value t83920[] = {TX(884)}; invoke(t83919, NM(306), SITE(53228), t83920, uint32_t(1)); }); }); !truthy(t83921) ? t83921 : Value(less(get(s2_44790, NM(65), SITE(53229)), Value(40.0), 3)); }))) {
(void)({ const Value t83922 = o_44792; ({ const Value t83923[] = {made(SHAPE(905), {Value(1.0), TX(2555), TX(3461)}), made(SHAPE(905), {Value(13.0), TX(2557), TX(3461)})}; invoke(t83922, NM(2), SITE(53230), t83923, uint32_t(2)); }); });
}
Value d_44793 = ({ const Value t83924[] = {s2_44790, (truthy(lengthOf(o_44792, SITE(53231))) ? o_44792 : listed({null}))}; call(G.pick4_5457, undefined, t83924, uint32_t(2)); });
if ((!truthy(d_44793) || ({ Value t83927 = get(({ Value t83925 = get(s2_44790, NM(2125), SITE(53232)); element(t83925, get(d_44793, NM(1866), SITE(53233))); }), NM(590), SITE(53234)); less(t83927, ({ const Value t83926[] = {s2_44790}; call(G.stamp2_5566, undefined, t83926, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t83928 = object(3); copyInto(t83928, d_44793); t83928->put(NM(61), Value(0.4)); t83928->put(NM(2232), ({ const Value t83929[] = {Value(Jmin(2500.0, (num(get(({ Value t83930 = G.CARS6_5463; element(t83930, get(d_44793, NM(141), SITE(53235))); }), NM(2206), SITE(53236))) * 0.03)))}; call(G.round52_5453, undefined, t83929, uint32_t(1)); })); Value{t83928}; })});
}
// leftovers 167455
Value f5670(Value s2_44815) { 
Value jobs_44816 = Value(array());
Value n3_44817 = get(s2_44815, NM(2132), SITE(53297));
for (Walk t83996(get(s2_44815, NM(1503), SITE(53298))); t83996.next();) { Value c2_44818 = t83996.now();
if (truthy(get(c2_44818, NM(2092), SITE(53299)))) {
{ double k_44819 = 0.0;
for (; (({ double t83998 = k_44819; less(Value(t83998), get(get(c2_44818, NM(2092), SITE(53300)), NM(12), SITE(53301)), 0); }) && less(n3_44817, Value(0.0), 1)); (k_44819 = (k_44819 + 1.0)), (n3_44817 = Value((num(n3_44817) - 1.0)))) {
(void)({ const Value t83999 = jobs_44816; ({ const Value t84000[] = {get(c2_44818, NM(50), SITE(53302))}; invoke(t83999, NM(2), SITE(53303), t84000, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(907), {jobs_44816, Value(({ Value t84001 = n3_44817; Jmin(num(t84001), (3.0 - num(get(s2_44815, NM(2228), SITE(53304))))); }))});
}
// function 168639
Value w5703(const Call& c) { (void)c;     Value x_44939 = c[0]; 
return get(x_44939, NM(146), SITE(53806));
}
// view9 169552
Value w5822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45317 = c[0]; Value t86159 = c[1]; if (t86159.undef()) t86159 = TX(3129); Value screen5_45318 = t86159; Value arg_45319 = c[2]; 
Value v_45320 = (truthy(get(s2_45317, NM(2166), SITE(55522))) ? ({ const Value t86160 = G.V4_5717; ({ const Value t86161[] = {s2_45317}; invoke(t86160, NM(2166), SITE(55507), t86161, uint32_t(1)); }); }) : (truthy(get(s2_45317, NM(520), SITE(55521))) ? ({ const Value t86162 = G.V4_5717; ({ const Value t86163[] = {s2_45317}; invoke(t86162, NM(1459), SITE(55508), t86163, uint32_t(1)); }); }) : (truthy(get(s2_45317, NM(2200), SITE(55520))) ? (equal(get(get(s2_45317, NM(2200), SITE(55517)), NM(57), SITE(55518)), TX(3260)) ? (equal(get(get(s2_45317, NM(2200), SITE(55511)), NM(1865), SITE(55512)), TX(2344)) ? ({ const Value t86164 = G.WAY5_5719; ({ const Value t86165[] = {s2_45317}; invoke(t86164, NM(2191), SITE(55509), t86165, uint32_t(1)); }); }) : ({ const Value t86166 = G.WAY5_5719; ({ const Value t86167[] = {s2_45317}; invoke(t86166, NM(1033), SITE(55510), t86167, uint32_t(1)); }); })) : (equal(get(get(s2_45317, NM(2200), SITE(55515)), NM(1865), SITE(55516)), TX(868)) ? ({ const Value t86168 = G.V4_5717; ({ const Value t86169[] = {s2_45317}; invoke(t86168, NM(49), SITE(55513), t86169, uint32_t(1)); }); }) : ({ const Value t86170 = G.V4_5717; ({ const Value t86171[] = {s2_45317}; invoke(t86170, NM(1942), SITE(55514), t86171, uint32_t(1)); }); }))) : ({ const Value t86173 = ({ const Value t86172 = element(G.V4_5717, screen5_45318); truthy(t86172) ? t86172 : get(G.V4_5717, NM(2079), SITE(55519)); }); ({ const Value t86174[] = {s2_45317, arg_45319}; call(t86173, undefined, t86174, uint32_t(2)); }); }))));
(void)({ const Value t86176 = v_45320; Value t86175 = get(t86176, NM(1965), SITE(55523)); if (!truthy(t86175)) { t86175 = ({ const Value t86177[] = {s2_45317}; call(G.base9_5713, undefined, t86177, uint32_t(1)); }); set(t86176, NM(1965), t86175, SITE(55524)); } t86175; });
(void)({ const Value t86179 = v_45320; Value t86178 = get(t86179, NM(2130), SITE(55525)); if (!truthy(t86178)) { t86178 = Value(array()); set(t86179, NM(2130), t86178, SITE(55526)); } t86178; });
for (Walk t86180(get(v_45320, NM(2130), SITE(55527))); t86180.next();) { Value g_45321 = t86180.now();
(void)({ const Value t86183 = ({ const Value t86181 = get(g_45321, NM(2127), SITE(55528)); ({ const Value t86182[] = {Value(function(w5823, "", 1, {s2_45317}, 2))}; invoke(t86181, NM(16), SITE(55529), t86182, uint32_t(1)); }); }); set(g_45321, NM(2127), t86183, SITE(55530)); t86183; });
}
return v_45320;
}
// function 170654
Value w5881(const Call& c) { (void)c;     Value p2_45561 = c[0]; 
(void)({ const Value t86746 = p2_45561; ({ const Value t86747[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t86746, NM(341), SITE(55873), t86747, uint32_t(3)); }); });
(void)({ const Value t86748 = p2_45561; ({ const Value t86749[] = {Value(0.32), Value(0.0), Value(function(w5882, "", 1, {}, 2))}; invoke(t86748, NM(419), SITE(55874), t86749, uint32_t(3)); }); });
return undefined;
}
// boots 171534
Value f5939(Value c2_45782, Value what_45783) { Globals& G = *now_; 
const Value t87201 = c2_45782; needObject(t87201); Value G21_45784 = get(t87201, NM(468), SITE(56191)); Value X_45785 = ({ const Value t87202[] = {get(G21_45784, NM(113), SITE(56192)), Value((num(get(G21_45784, NM(160), SITE(56193))) - 1.1)), add(get(G21_45784, NM(160), SITE(56194)), Value(1.1))}; call(G.clamp44_5783, undefined, t87202, uint32_t(3)); }); bool clu_45786 = equal(what_45783, TX(2969)); Value mx_45787 = add(X_45785, Value(0.98));
return made(SHAPE(977), {what_45783, listed({add(X_45785, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t87203 = get(c2_45782, NM(1469), SITE(56195)); truthy(t87203) ? t87203 : get(c2_45782, NM(731), SITE(56196)); }), what_45783})}), ({ Arr* t87204 = array(2); spread(t87204, ({ const Value t87205[] = {({ const Value t87206[] = {Value(0.05), Value(1.1)}; call(G.backs2_5774, undefined, t87206, uint32_t(2)); }), TX(4206), Value((-2.0))}; call(G.cue_5778, undefined, t87205, uint32_t(3)); })); spread(t87204, ({ const Value t87207[] = {({ const Value t87208[] = {Value(3.8), Value(4.9)}; call(G.backs2_5774, undefined, t87208, uint32_t(2)); }), TX(4206), Value((-2.0))}; call(G.cue_5778, undefined, t87207, uint32_t(3)); })); Value{t87204}; }), Value(function(w5940, "at", 1, {X_45785, c2_45782, mx_45787, G21_45784, Value(clu_45786)}, 0))});
}
// function 171601
Value w5962(const Call& c) { (void)c;   const bool old3_45853 = truthy(c.fn->held_()[0]); const Value i1_45839 = c.fn->held_()[1]; const Value i2_45840 = c.fn->held_()[2];  Value p2_45862 = c[0]; 
return f1921(p2_45862, (old3_45853 ? i1_45839 : i2_45840), made(SHAPE(960), {Value(0.0)}));
}
// function 172833
Value w6059(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value D10_46177 = c.fn->held_()[1]; const Value d_46178 = c.fn->held_()[2];  Value p3_46230 = c[0]; 
(void)({ const Value t88256 = p3_46230; ({ const Value t88257[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t88258[] = {get(D10_46177, NM(652), SITE(56765))}; call(dim15_46179, undefined, t88258, uint32_t(1)); })}; invoke(t88256, NM(143), SITE(56766), t88257, uint32_t(4)); }); });
(void)({ const Value t88259 = p3_46230; ({ const Value t88260[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_46178, Value(0.4), 0) ? TX(4383) : ({ const Value t88261[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_46179, undefined, t88261, uint32_t(1)); }))}; invoke(t88259, NM(143), SITE(56767), t88260, uint32_t(4)); }); });
(void)({ const Value t88262 = p3_46230; ({ const Value t88263[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t88264[] = {get(D10_46177, NM(652), SITE(56768))}; call(dim15_46179, undefined, t88264, uint32_t(1)); }), Value(0.035)}; invoke(t88262, NM(204), SITE(56769), t88263, uint32_t(3)); }); });
(void)({ const Value t88265 = p3_46230; ({ const Value t88266[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t88267[] = {get(D10_46177, NM(652), SITE(56770))}; call(dim15_46179, undefined, t88267, uint32_t(1)); }), Value(0.035)}; invoke(t88265, NM(204), SITE(56771), t88266, uint32_t(3)); }); });
return undefined;
}
// function 173756
Value w6142(const Call& c) { (void)c;     Value p2_46440 = c[0]; 
return ({ const Value t89136 = p2_46440; ({ const Value t89137[] = {Value(0.0), Value(0.0), Value(function(w6143, "", 1, {}, 2)), Value((-0.02))}; invoke(t89136, NM(419), SITE(57192), t89137, uint32_t(4)); }); });
}
// blanket 174292
Value f6172(Value p_46536, Value w_46537, Value h4_46538, Value u_46539, double x_46540, double y_46541, Value t_46542) { Globals& G = *now_; 
Value P15_46543 = listed({listed({Value(((-num(w_46537)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_46537)) - 0.06)), Value((num(h4_46538) * 0.5))}), listed({Value(((-num(w_46537)) + 0.02)), Value((num(h4_46538) * 0.9))}), listed({Value(((-num(w_46537)) * 0.45)), add(h4_46538, Value(0.015))}), listed({Value(0.0), add(h4_46538, Value(0.03))}), listed({Value((num(w_46537) * 0.5)), add(h4_46538, Value(0.01))}), listed({Value((num(w_46537) - 0.02)), Value((num(h4_46538) * 0.88))}), listed({add(w_46537, Value(0.07)), Value((num(h4_46538) * 0.45))}), listed({add(w_46537, Value(0.12)), Value(0.02)}), listed({Value((num(w_46537) * 0.6)), Value(0.05)}), listed({Value((num(w_46537) * 0.2)), Value(0.0)}), listed({Value(((-num(w_46537)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_46537)) * 0.7)), Value(0.01)})}); Value n3_46544 = lengthOf(P15_46543, SITE(57328)); Value Q6_46545 = ({ const Value t89376 = P15_46543; ({ const Value t89377[] = {Value(function(w6173, "", 2, {u_46539, n3_46544, Value(x_46540), t_46542, Value(y_46541)}, 2))}; invoke(t89376, NM(16), SITE(57329), t89377, uint32_t(1)); }); });
(void)({ const Value t89378 = p_46536; ({ const Value t89379[] = {Q6_46545, TX(4630), G.INK14_5937, Value(0.012)}; invoke(t89378, NM(254), SITE(57330), t89379, uint32_t(4)); }); });
if (less(u_46539, Value(0.5), 0)) {
{
(void)({ const Value t89380 = get(p_46536, NM(7), SITE(57331)); invoke(t89380, NM(35), SITE(57332), nullptr, uint32_t(0)); });
(void)({ const Value t89381 = get(p_46536, NM(7), SITE(57333)); const Value t89383 = get(t89381, NM(30), SITE(57334)); const double t89384 = (num(t89383) * (1.0 - (num(u_46539) * 2.0))); set(t89381, NM(30), Value(t89384), SITE(57335)); t89384; });
for (Walk t89385(listed({listed({Value(1.0), Value(7.0), TX(4631)}), listed({Value(0.0), Value(8.0), TX(4342)})})); t89385.next();) { const Value t89386 = listOf(t89385.now()); Value i_46552 = element(t89386, 0.0); Value j_46553 = element(t89386, 1.0); Value c2_46554 = element(t89386, 2.0);
(void)({ const Value t89387 = p_46536; ({ const Value t89388[] = {listed({element(Q6_46545, i_46552), ({ const Value t89389 = element(Q6_46545, (equal(i_46552, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t89390[] = {Value(function(w6174, "", 2, {Q6_46545, i_46552, j_46553}, 2))}; invoke(t89389, NM(16), SITE(57336), t89390, uint32_t(1)); }); }), element(Q6_46545, j_46553)}), c2_46554, Value(0.03)}; invoke(t89387, NM(204), SITE(57337), t89388, uint32_t(3)); }); });
}
for (Walk t89391(listed({Value(3.0), Value(5.0)})); t89391.next();) { Value i_46557 = t89391.now();
(void)({ const Value t89392 = p_46536; ({ const Value t89393[] = {listed({element(Q6_46545, i_46557), listed({Value((num(element(element(Q6_46545, i_46557), 0.0)) * 1.1)), Value((num(element(element(Q6_46545, i_46557), 1.0)) * 0.35))})}), TX(4632), Value(0.02)}; invoke(t89392, NM(204), SITE(57338), t89393, uint32_t(3)); }); });
}
(void)({ const Value t89394 = p_46536; ({ const Value t89395[] = {TX(4633), Value(0.0), Value((num(h4_46538) * 0.3)), Value(0.085), TX(4631), TX(11), Value(600.0)}; invoke(t89394, NM(153), SITE(57339), t89395, uint32_t(7)); }); });
(void)({ const Value t89396 = get(p_46536, NM(7), SITE(57340)); invoke(t89396, NM(40), SITE(57341), nullptr, uint32_t(0)); });
}
}
{ double i_46558 = 0.0;
for (; (i_46558 < 6.0); (i_46558 = (i_46558 + 1.0))) {
(void)({ const Value t89398 = p_46536; ({ const Value t89399[] = {listed({listed({Value(({ double t89400 = (num(element(element(Q6_46545, 8.0), 0.0)) - 0.02); (t89400 - (i_46558 * 0.03)); })), element(element(Q6_46545, 8.0), 1.0)}), listed({Value(({ double t89401 = (num(element(element(Q6_46545, 8.0), 0.0)) - 0.02); (t89401 - (i_46558 * 0.03)); })), Value((num(element(element(Q6_46545, 8.0), 1.0)) - 0.03))})}), TX(4631), Value(0.008)}; invoke(t89398, NM(204), SITE(57342), t89399, uint32_t(3)); }); });
} }
return undefined;
}
// function 174765
Value w6178(const Call& c) { (void)c;   const Value X_46560 = c.fn->held_()[0];  Value p_46568 = c[0]; 
return ({ const Value t89474 = p_46568; ({ const Value t89475[] = {X_46560, Value(0.122), Value(function(w6179, "", 1, {}, 2))}; invoke(t89474, NM(419), SITE(57368), t89475, uint32_t(3)); }); });
}
// view 175063
Value w6257(const Call& c) { (void)c;   const Value P15_46781 = c.fn->held_()[0];  Value t_46789 = c[0]; 
return listed({add(get(P15_46781, NM(160), SITE(57645)), Value(0.3)), Value(1.15), Value(1.3)});
}
// x 175094
double f6269(Value t_46834) { Globals& G = *now_; 
return ((-9.0) * ({ double t89977 = (1.0 - (num(({ const Value t89975[] = {Value(Jmin(1.0, (num(t_46834) / 4.4)))}; call(G.ease20_5935, undefined, t89975, uint32_t(1)); })) * 0.2)); (t89977 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t89976[] = {Value((num(t_46834) / 4.4))}; call(G.clamp48_5934, undefined, t89976, uint32_t(1)); }))), 2.0)))); }));
}
// function 175131
Value w6282(const Call& c) { (void)c;   const Value P15_46857 = c.fn->held_()[0];  Value m3_46874 = c[0]; 
return ({ const Value t90066 = ({ const Value t90064 = m3_46874; !truthy(t90064) ? t90064 : Value(({ Value t90063 = get(m3_46874, NM(7), SITE(57763)); less(t90063, Value((num(get(P15_46857, NM(12), SITE(57764))) - 0.5)), 1); })); }); !truthy(t90066) ? t90066 : Value(({ Value t90065 = get(m3_46874, NM(7), SITE(57765)); less(t90065, add(get(P15_46857, NM(327), SITE(57766)), Value(0.4)), 0); })); });
}
// caught 175182
Value f6302(Value c2_46918) { Globals& G = *now_; 
const Value t90145 = c2_46918; needObject(t90145); Value P15_46919 = get(t90145, NM(832), SITE(57818)); Value G21_46920 = get(t90145, NM(468), SITE(57819)); double hit3_46921 = 1.3; double len3_46924 = 13.6; Value d_46925 = ({ const Value t90146[] = {TX(4684), Value((num(get(G21_46920, NM(160), SITE(57820))) - 0.25)), made(SHAPE(1048), {Value(4.0), Value(1.0), made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t90146, uint32_t(3)); });
(void)({ const Value t90155 = ({ const Value t90153 = ({ const Value t90151 = ({ const Value t90149 = ({ const Value t90147 = d_46925; ({ const Value t90148[] = {Value((num(get(G21_46920, NM(703), SITE(57821))) - 0.45)), Value(0.9)}; invoke(t90147, NM(1089), SITE(57822), t90148, uint32_t(2)); }); }); ({ const Value t90150[] = {Value(1.0)}; invoke(t90149, NM(838), SITE(57823), t90150, uint32_t(1)); }); }); ({ const Value t90152[] = {TX(70), Value(0.8)}; invoke(t90151, NM(1093), SITE(57824), t90152, uint32_t(2)); }); }); ({ const Value t90154[] = {TX(1025), Value(40.0), made(SHAPE(169), {TX(977)})}; invoke(t90153, NM(1093), SITE(57825), t90154, uint32_t(3)); }); }); invoke(t90155, NM(76), SITE(57826), nullptr, uint32_t(0)); });
return made(SHAPE(1011), {Value(len3_46924), listed({Value(9.6)}), Value(function(w6305, "view", 1, {P15_46919, G21_46920}, 2)), Value(array()), listed({listed({Value(0.0), TX(4686), Value(0.0), Value(0.6), Value((hit3_46921 + 1.26))}), listed({Value((hit3_46921 + 0.02)), TX(4674), Value(5.0), Value(0.1), Value((hit3_46921 + 0.88))}), listed({Value((hit3_46921 + 0.02)), TX(4687), Value(4.0), Value(0.15)}), listed({Value((hit3_46921 + 0.9)), TX(4211), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1323), Value(3.0)})}), Value(function(w6306, "at", 1, {P15_46919, G21_46920, Value(hit3_46921), d_46925}, 0))});
}
Value w6302(const Call& c) { (void)c;  return Value(f6302(c[0])); }
// x 175183
double f6303(Value t_46926, double hit3_46921) { Globals& G = *now_; 
return (less(t_46926, Value(hit3_46921), 0) ? ((-9.5) * Jpow((1.0 - (num(t_46926) / hit3_46921)), 1.15)) : ({ double t90157 = (0.32 * (1.0 - std::exp(((-(num(t_46926) - hit3_46921)) * 6.0)))); (t90157 - (0.22 * num(({ const Value t90156[] = {t_46926, Value((hit3_46921 + 0.3)), Value((hit3_46921 + 1.4))}; call(G.S19_5938, undefined, t90156, uint32_t(3)); })))); }));
}
// function 175886
Value w6459(const Call& c) { (void)c;   const Value X_47522 = c.fn->held_()[0]; const double u_47536 = num(c.fn->held_()[1]); const double jack2_47537 = num(c.fn->held_()[2]); const double F7_47521 = num(c.fn->held_()[3]); const double y02_47523 = num(c.fn->held_()[4]); const double y12_47524 = num(c.fn->held_()[5]); const Value t_47530 = c.fn->held_()[6]; const Value y_47535 = c.fn->held_()[7]; const bool old3_47531 = truthy(c.fn->held_()[8]); const Value i1_47516 = c.fn->held_()[9]; const Value i2_47517 = c.fn->held_()[10]; const Value c2_47515 = c.fn->held_()[11]; const Value G21_47518 = c.fn->held_()[12];  Value p_47540 = c[0]; 
(void)({ const Value t91253 = p_47540; ({ const Value t91254[] = {add(add(X_47522, Value(u_47536)), Value(jack2_47537)), Value(F7_47521), Value(function(w6460, "", 1, {Value(jack2_47537), Value(y02_47523), Value(y12_47524), t_47530, y_47535, Value(F7_47521)}, 2))}; invoke(t91253, NM(419), SITE(58486), t91254, uint32_t(3)); }); });
(void)({ const Value t91255 = p_47540; ({ const Value t91256[] = {add(X_47522, Value(u_47536)), y_47535, Value(function(w6461, "", 1, {Value(old3_47531), i1_47516, i2_47517, c2_47515, G21_47518}, 2))}; invoke(t91255, NM(419), SITE(58487), t91256, uint32_t(3)); }); });
return undefined;
}
// at 175916
Value w6468(const Call& c) { (void)c;   const Value a2_47554 = c.fn->held_()[0]; const Value c2_47551 = c.fn->held_()[1];  Value t_47557 = c[0]; 
return (less(t_47557, Value(4.0), 0) ? ({ const Value t91302 = a2_47554; ({ const Value t91303[] = {t_47557}; invoke(t91302, NM(54), SITE(58518), t91303, uint32_t(1)); }); }) : (less(t_47557, Value(5.4), 0) ? ({ const Value t91304 = a2_47554; ({ const Value t91305[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_47557) - 4.0) / 1.4)))))}; invoke(t91304, NM(54), SITE(58519), t91305, uint32_t(1)); }); }) : made(SHAPE(1115), {made(SHAPE(1116), {Value((less(t_47557, Value(5.6), 1) ? (0.008 * std::sin((num(t_47557) * 66.0))) : 0.0)), Value(less(t_47557, Value(6.2), 1))}), listed({({ Value t91306 = get(c2_47551, NM(731), SITE(58520)); Value t91307 = listed({listed({Value(5.4), add(element(get(a2_47554, NM(348), SITE(58521)), 0.0), Value(0.3)), TX(363)}), listed({Value(6.8), add(element(get(a2_47554, NM(348), SITE(58522)), 0.0), Value(0.3)), TX(1165)})}); f5930(t_47557, t91306, t91307, made(SHAPE(260), {Value((-1.0))})); })}), (less(t_47557, Value(6.0), 1) ? made(SHAPE(896), {Value((num(t_47557) - 6.0))}) : null)})));
}
// worn3 178195
Value f6491(Value p_47696, Value G21_47697, Value m3_47698, Value t_47699) { Globals& G = *now_; 
Value L5_47700 = get(G21_47697, NM(1028), SITE(58641)); Value A3_47701 = ({ Value t91516 = G.ART_1027; element(t91516, get(G21_47697, NM(141), SITE(58642))); }); Value gl_47702 = get(A3_47701, NM(296), SITE(58643)); double low9_47703 = num((truthy(({ const Value t91527 = gl_47702; !truthy(t91527) ? t91527 : L5_47700; })) ? ({ const Value t91517 = global(NM(14), SITE(58644)); ({ Arr* t91518 = array(1); spread(t91518, ({ const Value t91525 = ({ const Value t91523 = ({ const Value t91521 = (truthy(({ const Value t91519 = global(NM(175), SITE(58645)); ({ const Value t91520[] = {gl_47702}; invoke(t91519, NM(1574), SITE(58646), t91520, uint32_t(1)); }); })) ? gl_47702 : listed({gl_47702})); ({ const Value t91522[] = {Value(function(w6492, "", 1, {}, 2))}; invoke(t91521, NM(510), SITE(58647), t91522, uint32_t(1)); }); }); ({ const Value t91524[] = {Value(function(w6494, "", 1, {L5_47700}, 2))}; invoke(t91523, NM(53), SITE(58648), t91524, uint32_t(1)); }); }); ({ const Value t91526[] = {Value(function(w6495, "", 1, {}, 2))}; invoke(t91525, NM(16), SITE(58649), t91526, uint32_t(1)); }); })); const Value t91518r = invoke(t91517, NM(252), SITE(58650), t91518->a, uint32_t(t91518->n)); keep(t91518); t91518r; }); }) : Value(0.0)));
if (truthy(({ const Value t91533 = ({ const Value t91532 = ({ const Value t91531 = get(m3_47698, NM(701), SITE(58651)); !truthy(t91531) ? t91531 : ({ Value t91529; t91529 = ({ const Value t91530 = L5_47700; if (t91530.none()) goto L91528; get(t91530, NM(204), SITE(58652)); }); L91528: t91529; }); }); !truthy(t91532) ? t91532 : get(L5_47700, NM(158), SITE(58653)); }); !truthy(t91533) ? t91533 : get(G21_47697, NM(1099), SITE(58654)); }))) {
{
double y12_47708 = Jmin((low9_47703 - 0.03), (num(get(G21_47697, NM(471), SITE(58655))) * 0.66)); double y02_47710 = num(add(({ const Value t91534 = global(NM(14), SITE(58656)); ({ Arr* t91535 = array(1); spread(t91535, ({ const Value t91536 = listed({get(L5_47700, NM(204), SITE(58657)), get(L5_47700, NM(158), SITE(58658))}); ({ const Value t91537[] = {Value(function(w6498, "", 1, {}, 2))}; invoke(t91536, NM(16), SITE(58659), t91537, uint32_t(1)); }); })); const Value t91535r = invoke(t91534, NM(251), SITE(58660), t91535->a, uint32_t(t91535->n)); keep(t91535); t91535r; }); }), Value(0.015))); double N9_47711 = 8.0; Value a2_47712 = Value(array()); Value b_47713 = Value(array());
{ double n3_47722 = 0.0;
for (; (n3_47722 <= N9_47711); (n3_47722 = (n3_47722 + 1.0))) {
{
Value y_47723 = ({ const Value t91539[] = {Value(y02_47710), Value(y12_47708), Value((n3_47722 / N9_47711))}; call(G.mix30_6079, undefined, t91539, uint32_t(3)); });
(void)({ const Value t91540 = a2_47712; ({ const Value t91541[] = {listed({add(f6496(get(L5_47700, NM(204), SITE(58661)), y_47723), Value(0.012)), y_47723})}; invoke(t91540, NM(2), SITE(58662), t91541, uint32_t(1)); }); });
(void)({ const Value t91542 = b_47713; ({ const Value t91543[] = {listed({Value((num(f6496(get(L5_47700, NM(158), SITE(58663)), y_47723)) - 0.012)), y_47723})}; invoke(t91542, NM(1143), SITE(58664), t91543, uint32_t(1)); }); });
}
} }
(void)({ const Value t91544 = p_47696; ({ const Value t91545[] = {({ Arr* t91546 = array(2); spread(t91546, a2_47712); spread(t91546, b_47713); Value{t91546}; }), glue({TX(4816), Value((0.045 + (0.075 * num(get(m3_47698, NM(701), SITE(58665)))))), TX(22)}), Value(0.0)}; invoke(t91544, NM(254), SITE(58666), t91545, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91547 = get(m3_47698, NM(2450), SITE(58667)); !truthy(t91547) ? t91547 : get(G21_47697, NM(1099), SITE(58668)); }))) {
(void)f6487(p_47696, G21_47697, get(m3_47698, NM(2450), SITE(58669)));
}
if (truthy(({ const Value t91548 = get(m3_47698, NM(1499), SITE(58670)); !truthy(t91548) ? t91548 : get(G21_47697, NM(1099), SITE(58671)); }))) {
{
Value a2_47724 = add(({ Value t91549 = get(get(G21_47697, NM(694), SITE(58672)), NM(7), SITE(58673)); add(t91549, get(get(G21_47697, NM(694), SITE(58674)), NM(158), SITE(58675))); }), Value(0.1)); double b_47725 = (({ Value t91550 = get(get(G21_47697, NM(387), SITE(58676)), NM(7), SITE(58677)); (num(t91550) - num(get(get(G21_47697, NM(387), SITE(58678)), NM(158), SITE(58679)))); }) - 0.1); Value y_47726 = get(G21_47697, NM(749), SITE(58680));
(void)({ const Value t91551 = p_47696; ({ const Value t91552[] = {a2_47724, Value((num(y_47726) - 0.045)), Value((b_47725 - num(a2_47724))), Value(0.05), TX(4817), Value(0.0)}; invoke(t91551, NM(158), SITE(58681), t91552, uint32_t(6)); }); });
(void)({ const Value t91553 = p_47696; ({ const Value t91554[] = {listed({listed({add(a2_47724, Value(0.06)), Value((num(y_47726) - 0.008))}), listed({Value((b_47725 - 0.1)), Value((num(y_47726) - 0.008))})}), TX(4818), Value(0.008)}; invoke(t91553, NM(204), SITE(58682), t91554, uint32_t(3)); }); });
{ double n3_47727 = 0.0;
for (; (n3_47727 < 6.0); (n3_47727 = (n3_47727 + 1.0))) {
{
Value x_47728 = ({ const Value t91556[] = {add(a2_47724, Value(0.1)), Value((b_47725 - 0.1)), Value((n3_47727 / 5.0))}; call(G.mix30_6079, undefined, t91556, uint32_t(3)); }); double d_47729 = (0.018 + (Jmod((n3_47727 * 7.0), 5.0) * 0.008));
(void)({ const Value t91557 = p_47696; ({ const Value t91558[] = {listed({listed({x_47728, Value((num(y_47726) - 0.04))}), listed({x_47728, Value(((num(y_47726) - 0.045) - d_47729))})}), TX(4817), Value(0.013)}; invoke(t91557, NM(204), SITE(58683), t91558, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t91559 = get(m3_47698, NM(1579), SITE(58684)); !truthy(t91559) ? t91559 : Value(!equal(get(G21_47697, NM(57), SITE(58685)), TX(675))); }))) {
{
(void)({ const Value t91560 = p_47696; ({ const Value t91561[] = {glue({TX(264), Value((num(get(G21_47697, NM(752), SITE(58686))) - 0.44)), TX(235), add(get(G21_47697, NM(749), SITE(58687)), Value(0.12)), TX(480), Value((num(get(G21_47697, NM(752), SITE(58688))) - 0.42)), TX(235), get(G21_47697, NM(749), SITE(58689)), TX(235), Value((num(get(G21_47697, NM(752), SITE(58690))) - 0.45)), TX(235), Value((num(get(G21_47697, NM(749), SITE(58691))) - 0.06)), TX(2035), Value((num(get(G21_47697, NM(752), SITE(58692))) - 0.4)), TX(235), Value((num(get(G21_47697, NM(749), SITE(58693))) - 0.06)), TX(480), Value((num(get(G21_47697, NM(752), SITE(58694))) - 0.39)), TX(235), get(G21_47697, NM(749), SITE(58695)), TX(235), Value((num(get(G21_47697, NM(752), SITE(58696))) - 0.41)), TX(235), add(get(G21_47697, NM(749), SITE(58697)), Value(0.12)), TX(3972)}), TX(4819), Value(0.0)}; invoke(t91560, NM(248), SITE(58698), t91561, uint32_t(3)); }); });
double f3_47730 = Jmod((num(t_47699) * 0.23), 1.0);
if ((f3_47730 < 0.3)) {
(void)({ const Value t91562 = p_47696; ({ const Value t91563[] = {Value((num(get(G21_47697, NM(752), SITE(58699))) - 0.42)), ({ const Value t91564[] = {Value((num(get(G21_47697, NM(749), SITE(58700))) - 0.07)), Value(0.02), Value(Jpow((f3_47730 / 0.3), 2.0))}; call(G.mix30_6079, undefined, t91564, uint32_t(3)); }), Value(0.008), TX(4820), Value(0.0)}; invoke(t91562, NM(143), SITE(58701), t91563, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_47698, NM(2451), SITE(58702)))) {
{
Value e_47731 = ({ const Value t91565[] = {G21_47697}; call(G.pipe5_6085, undefined, t91565, uint32_t(1)); });
(void)({ const Value t91566 = p_47696; ({ const Value t91567[] = {Value((num(get(e_47731, NM(7), SITE(58703))) - 0.02)), get(e_47731, NM(8), SITE(58704)), Value(0.018), Value(0.034), TX(4821), Value(0.0)}; invoke(t91566, NM(247), SITE(58705), t91567, uint32_t(6)); }); });
(void)({ const Value t91568 = p_47696; ({ const Value t91569[] = {glue({TX(264), Value((num(get(e_47731, NM(7), SITE(58706))) - 0.02)), TX(235), add(get(e_47731, NM(8), SITE(58707)), Value(0.03)), TX(480), add(get(e_47731, NM(7), SITE(58708)), Value(0.16)), TX(235), add(get(e_47731, NM(8), SITE(58709)), Value(0.16)), TX(235), add(get(e_47731, NM(7), SITE(58710)), Value(0.3)), TX(235), add(get(e_47731, NM(8), SITE(58711)), Value(0.06)), TX(2035), add(get(e_47731, NM(7), SITE(58712)), Value(0.3)), TX(235), Value((num(get(e_47731, NM(8), SITE(58713))) - 0.02)), TX(3972)}), TX(4822), Value(0.0)}; invoke(t91568, NM(248), SITE(58714), t91569, uint32_t(3)); }); });
(void)({ const Value t91570 = p_47696; ({ const Value t91571[] = {listed({listed({Value((num(get(e_47731, NM(7), SITE(58715))) - 0.02)), Value((num(get(e_47731, NM(8), SITE(58716))) - 0.034))}), listed({Value((num(get(e_47731, NM(7), SITE(58717))) - 0.025)), Value((num(get(e_47731, NM(8), SITE(58718))) - 0.058))})}), TX(4823), Value(0.012)}; invoke(t91570, NM(204), SITE(58719), t91571, uint32_t(3)); }); });
(void)({ const Value t91572 = p_47696; ({ const Value t91573[] = {Value((num(get(e_47731, NM(7), SITE(58720))) - 0.012)), add(get(e_47731, NM(8), SITE(58721)), Value(0.008)), Value(0.007), TX(4824), Value(0.0)}; invoke(t91572, NM(143), SITE(58722), t91573, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178444
Value w6521(const Call& c) { (void)c;   const Value g_47838 = c.fn->held_()[0]; const Value G21_47820 = c.fn->held_()[1]; const Value d_47818 = c.fn->held_()[2]; const Value t_47837 = c.fn->held_()[3];  Value p_47846 = c[0]; 
return ({ const Value t91834 = p_47846; ({ const Value t91835[] = {g_47838, Value(0.0), Value(function(w6522, "", 1, {G21_47820, d_47818, t_47837}, 2))}; invoke(t91834, NM(419), SITE(58930), t91835, uint32_t(3)); }); });
}
// function 188194
Value w6670(const Call& c) { (void)c;   Box* id_48398 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_48396 = c.fn->held_()[1]; Box* box11_48399 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_48397 = c.fn->held_()[3]; const Value set8_48400 = c.fn->held_()[4];  Value e_48410 = c[0]; 
(void)({ const Value t93254 = e_48410; invoke(t93254, NM(2530), SITE(60227), nullptr, uint32_t(0)); });
(void)(id_48398->v = get(e_48410, NM(2531), SITE(60228)));
(void)(box11_48399->v = Value(({ Value t93256 = get(e_48410, NM(2527), SITE(60229)); less(t93256, get(({ const Value t93255 = el2_48396; invoke(t93255, NM(11), SITE(60230), nullptr, uint32_t(0)); }), NM(2022), SITE(60231)), 0); })));
{ try {
(void)({ const Value t93258 = el2_48396; ({ const Value t93259[] = {id_48398->v}; invoke(t93258, NM(2532), SITE(60232), t93259, uint32_t(1)); }); });
}
 catch (Thrown& t93257) { (void)t93257; 
} }
(void)f6669(e_48410, el2_48396, key7_48397, box11_48399, set8_48400);
return undefined;
}
// function 190554
Value w6712(const Call& c) { (void)c;   const Value base11_48507 = c.fn->held_()[0];  const Value t93942 = listOf(c[0]); Value a2_48509 = element(t93942, 0.0); Value q2_48510 = element(t93942, 1.0); 
return ({ const Value t93943 = q2_48510; !truthy(t93943) ? t93943 : Value(!equal(q2_48510, element(base11_48507, a2_48509))); });
}
// channels 542
Value w6811(const Call& c) { Globals& G = *now_; (void)c;     Value car3_48789 = c[0]; 
return ({ const Value t95363 = ({ const Value t95362[] = {car3_48789}; call(G.metric_60, undefined, t95362, uint32_t(1)); }); ({ const Value t95364[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t95363, NM(16), SITE(62545), t95364, uint32_t(1)); }); });
}
// sort2 951
Value w6885(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_49048 = c[0]; 
return ({ const Value t95918 = l_49048; ({ const Value t95919[] = {Value(function(w6886, "", 2, {self}, 2))}; invoke(t95918, NM(68), SITE(62995), t95919, uint32_t(1)); }); });
}
// function 1202
Value w6920(const Call& c) { (void)c;     Value c2_49250 = c[0]; 
return element(c2_49250, 0.0);
}
// k 1349
Value f6940(Value d_49345) { 
return ({ const Value t96559 = get(d_49345, NM(1), SITE(63622)); ({ const Value t96560[] = {Value(function(w6941, "", 2, {d_49345}, 2))}; invoke(t96559, NM(16), SITE(63623), t96560, uint32_t(1)); }); });
}
Value w6940(const Call& c) { (void)c;  return Value(f6940(c[0])); }
// spot6 1511
Value f6969(Value i_49509, Value clk2_49426, Value mix41_49427, Value a0_49482, Value a1_49483, double n3_49497, Value x_49478, Value r_49480, Value q2_49488, Value y_49479) { 
Value a2_49510 = ({ const Value t96766[] = {({ const Value t96767[] = {a0_49482, a1_49483, Value((num(i_49509) / n3_49497))}; call(mix41_49427, undefined, t96767, uint32_t(3)); })}; call(clk2_49426, undefined, t96766, uint32_t(1)); });
return listed({add(x_49478, Value(((std::cos(num(a2_49510)) * num(r_49480)) * num(q2_49488)))), add(y_49479, Value(((std::sin(num(a2_49510)) * num(r_49480)) * num(q2_49488))))});
}
// function 2352
Value w7033(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_49921 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_49926 = c.fn->held_()[3]; const Value hub2_49927 = c.fn->held_()[4];  Value f3_49928 = c[0]; Value i_49929 = c[1]; 
const Value t97987 = listOf(element(get(self, NM(1216), SITE(64511)), i_49929)); Value X_49930 = element(t97987, 0.0); Value y_49931 = element(t97987, 1.0);
(void)({ const Value t97988 = p_49921; ({ const Value t97989[] = {X_49930, add(y_49931, Value(4.0)), ({ const Value t97990[] = {Value(((-60.0) + (120.0 * num(({ const Value t97991[] = {f3_49928, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t97991, uint32_t(3)); })))))}; call(clk2_49426, undefined, t97990, uint32_t(1)); }), TX(5471), Value(23.0), Value(2.6), N9_49926, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t97988, NM(1508), SITE(64512), t97989, uint32_t(9)); }); });
(void)({ const Value t97992 = p_49921; ({ const Value t97993[] = {X_49930, add(y_49931, Value(4.0)), Value(5.4), hub2_49927}; invoke(t97992, NM(262), SITE(64513), t97993, uint32_t(4)); }); });
return undefined;
}
// function 3088
Value w7095(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50385 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50390 = c.fn->held_()[3]; const Value hub2_50391 = c.fn->held_()[4];  Value f3_50392 = c[0]; Value i_50393 = c[1]; 
const Value t99133 = listOf(element(get(self, NM(1216), SITE(65185)), i_50393)); Value X_50394 = element(t99133, 0.0); Value y_50395 = element(t99133, 1.0); Value r_50396 = element(t99133, 5.0); double q2_50397 = (num(r_50396) / 26.0);
(void)({ const Value t99134 = p_50385; ({ const Value t99135[] = {X_50394, y_50395, ({ const Value t99136[] = {Value(((-120.0) + (240.0 * num(({ const Value t99137[] = {f3_50392, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99137, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99136, uint32_t(1)); }), TX(5500), Value((21.0 * q2_50397)), Value(2.2), N9_50390, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99134, NM(1508), SITE(65186), t99135, uint32_t(9)); }); });
(void)({ const Value t99138 = p_50385; ({ const Value t99139[] = {X_50394, y_50395, Value((5.0 * q2_50397)), hub2_50391}; invoke(t99138, NM(262), SITE(65187), t99139, uint32_t(4)); }); });
(void)({ const Value t99140 = p_50385; ({ const Value t99141[] = {X_50394, y_50395, Value((5.0 * q2_50397)), Value(0.7), TX(5952)}; invoke(t99140, NM(48), SITE(65188), t99141, uint32_t(5)); }); });
return undefined;
}
// back 3345
Value w7121(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50557 = c[0]; Value S37_50558 = c[1]; Value D10_50559 = c[2]; 
Value W9_50560 = TX(6004); Value st6_50561 = made(SHAPE(1232), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_50562 = TX(6005);
(void)({ const Value t99501 = p_50557; ({ const Value t99502[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6006), TX(5451), Value(1.4)}; invoke(t99501, NM(307), SITE(65382), t99502, uint32_t(5)); }); });
(void)({ const Value t99503 = p_50557; ({ const Value t99504[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t99505 = p_50557; ({ const Value t99506[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6007), TX(6008), TX(6009)}; invoke(t99505, NM(658), SITE(65383), t99506, uint32_t(7)); }); }), TX(6010), Value(1.0)}; invoke(t99503, NM(307), SITE(65384), t99504, uint32_t(5)); }); });
for (Walk t99507(listed({Value((-56.0)), Value(56.0)})); t99507.next();) { Value X_50563 = t99507.now();
(void)({ const Value t99508 = p_50557; ({ const Value t99509[] = {X_50563, Value((-6.0)), Value(61.0), TX(737)}; invoke(t99508, NM(262), SITE(65385), t99509, uint32_t(4)); }); });
}
for (Walk t99510(get(self, NM(1216), SITE(65386))); t99510.next();) { const Value t99511 = listOf(t99510.now()); Value X_50564 = element(t99511, 0.0); Value y_50565 = element(t99511, 1.0);
(void)({ const Value t99512 = p_50557; ({ const Value t99513[] = {X_50564, y_50565, Value(27.0), TX(737)}; invoke(t99512, NM(262), SITE(65387), t99513, uint32_t(4)); }); });
}
(void)({ const Value t99514 = p_50557; ({ const Value t99515[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6011), TX(6012), Value(0.8)}; invoke(t99514, NM(113), SITE(65388), t99515, uint32_t(8)); }); });
for (Walk t99516(listed({Value((-1.0)), Value(1.0)})); t99516.next();) { Value s2_50566 = t99516.now();
{
(void)({ const Value t99517 = p_50557; ({ const Value t99518[] = {Value(((num(s2_50566) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6013), TX(6014), Value(0.8)}; invoke(t99517, NM(113), SITE(65389), t99518, uint32_t(8)); }); });
(void)({ const Value t99519 = p_50557; ({ const Value t99520[] = {listed({Value((num(s2_50566) * 22.0)), Value((-66.0)), Value((num(s2_50566) * 14.0)), Value((-72.0)), Value((num(s2_50566) * 14.0)), Value((-69.0)), Value((num(s2_50566) * 7.0)), Value((-69.0)), Value((num(s2_50566) * 7.0)), Value((-63.0)), Value((num(s2_50566) * 14.0)), Value((-63.0)), Value((num(s2_50566) * 14.0)), Value((-60.0))}), Value(0.0), TX(6010)}; invoke(t99519, NM(307), SITE(65390), t99520, uint32_t(3)); }); });
}
}
(void)({ const Value t99521[] = {p_50557, Value((-56.0)), Value((-6.0)), Value(57.0), f6962(D10_50559, TOP16_49448, bodyOf3_49438), made(SHAPE(1283), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t99522 = object(2); copyInto(t99522, st6_50561); t99522->put(NM(4), Value(0.7)); Value{t99522}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_49456, undefined, t99521, uint32_t(6)); });
(void)({ const Value t99523 = p_50557; ({ const Value t99524[] = {get(U2_49437, NM(146), SITE(65391)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_50560}; invoke(t99523, NM(109), SITE(65392), t99524, uint32_t(5)); }); });
(void)({ const Value t99525 = p_50557; ({ const Value t99526[] = {S37_50558, Value(57.0), made(SHAPE(1261), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_50560, W9_50560, W9_50560})})}; invoke(t99525, NM(2688), SITE(65393), t99526, uint32_t(3)); }); });
{ Value r_50567 = get(S37_50558, NM(24), SITE(65394));
for (; ({ Value t99528 = r_50567; less(t99528, get(S37_50558, NM(251), SITE(65395)), 2); }); (void)(r_50567 = add(r_50567, Value(100.0)))) {
{
Value a2_50568 = ({ const Value t99529 = p_50557; ({ const Value t99530[] = {S37_50558, r_50567}; invoke(t99529, NM(1497), SITE(65396), t99530, uint32_t(2)); }); }); double c2_50569 = std::cos(num(a2_50568)); double s2_50570 = std::sin(num(a2_50568));
(void)({ const Value t99531 = p_50557; ({ const Value t99532[] = {TX(6015), Value(2.0), Value((56.0 + (c2_50569 * 57.0))), Value(((-6.0) + (s2_50570 * 57.0))), Value((56.0 + (c2_50569 * 49.0))), Value(((-6.0) + (s2_50570 * 49.0)))}; invoke(t99531, NM(49), SITE(65397), t99532, uint32_t(6)); }); });
}
} }
(void)({ const Value t99533 = p_50557; ({ const Value t99534[] = {S37_50558, Value(40.0), Value(9.0), W9_50560, made(SHAPE(1274), {st6_50561})}; invoke(t99533, NM(2689), SITE(65398), t99534, uint32_t(5)); }); });
(void)({ const Value t99535 = p_50557; ({ const Value t99536[] = {add(TX(5518), get(S37_50558, NM(2690), SITE(65399))), Value(56.0), Value((-24.0)), Value(6.4), W9_50560, made(SHAPE(1262), {Value(48.0)})}; invoke(t99535, NM(109), SITE(65400), t99536, uint32_t(6)); }); });
for (Walk t99537(listed({Value((-56.0)), Value(56.0)})); t99537.next();) { Value X_50571 = t99537.now();
(void)({ const Value t99538 = p_50557; ({ const Value t99539[] = {Value((num(X_50571) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6016), TX(5473), Value(0.9)}; invoke(t99538, NM(299), SITE(65401), t99539, uint32_t(8)); }); });
}
(void)({ const Value t99540 = get(self, NM(1216), SITE(65402)); ({ const Value t99541[] = {Value(function(w7122, "", 2, {clk2_49426, p_50557, W9_50560, dim15_50562}, 2))}; invoke(t99540, NM(21), SITE(65403), t99541, uint32_t(1)); }); });
return undefined;
}
// labels 4745
Value w7208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51132 = c[0]; Value r_51133 = c[1]; Value h4_51134 = c[2]; Value c2_51135 = c[3]; Value t100564 = c[4]; if (t100564.undef()) t100564 = Value(object()); const Value t100565 = t100564; needObject(t100565); Value t100566 = get(t100565, NM(152), SITE(66065)); if (t100566.undef()) t100566 = Value(object()); Value st6_51136 = t100566; Value red_51137 = get(t100565, NM(24), SITE(66066)); Value follow3_51138 = get(t100565, NM(2646), SITE(66067)); Value f3_51139 = get(t100565, NM(202), SITE(66068)); Value t100567 = get(t100565, NM(26), SITE(66069)); if (t100567.undef()) t100567 = Value(object()); Value font_51140 = t100567; Value t100568 = get(t100565, NM(131), SITE(66070)); if (t100568.undef()) t100568 = Value(0.0); Value from3_51141 = t100568; Value t100569 = get(t100565, NM(331), SITE(66071)); if (t100569.undef()) t100569 = Value(1.0); Value every2_51142 = t100569; Value t100570 = get(t100565, NM(543), SITE(66072)); if (t100570.undef()) t100570 = Value(INFINITY); Value to2_51143 = t100570; 
double n3_51144 = ({ double t100572 = ({ Value t100571 = get(S37_51132, NM(251), SITE(66073)); (num(t100571) / num(get(S37_51132, NM(2710), SITE(66074)))); }); (t100572 / num(every2_51142)); });
Value far8_51145 = lengthOf(Value(toStr(Value(Jround(({ Value t100573 = get(S37_51132, NM(251), SITE(66075)); (num(t100573) / num(get(S37_51132, NM(2690), SITE(66076)))); }))))), SITE(66077)); double room9_51146 = (std::fabs(({ Value t100580 = ({ const Value t100574 = self; ({ const Value t100575[] = {S37_51132, get(S37_51132, NM(251), SITE(66078))}; invoke(t100574, NM(1497), SITE(66079), t100575, uint32_t(2)); }); }); (num(t100580) - num(({ const Value t100576 = self; ({ const Value t100577[] = {S37_51132, Value(({ Value t100579 = get(S37_51132, NM(251), SITE(66080)); (num(t100579) - ({ Value t100578 = get(S37_51132, NM(2710), SITE(66081)); (num(t100578) * num(every2_51142)); })); }))}; invoke(t100576, NM(1497), SITE(66082), t100577, uint32_t(2)); }); }))); })) * num(r_51133)); Value wide4_51147 = (truthy(f3_51139) ? Value(0.56) : ({ Value t100583 = ({ const Value t100581 = get(st6_51136, NM(4), SITE(66083)); truthy(t100581) ? t100581 : Value(0.6); }); add(t100583, ({ const Value t100582 = get(st6_51136, NM(330), SITE(66084)); !t100582.none() ? t100582 : Value(0.24); })); }));
(void)(h4_51134 = Value(({ Value t100584 = h4_51134; Jmin(num(t100584), ((room9_51146 * 0.86) / (num(far8_51145) * num(wide4_51147)))); })));
if ((({ Value t100585 = h4_51134; (num(t100585) * num(get(self, NM(164), SITE(66085)))); }) < 7.0)) {
(void)(every2_51142 = Value(({ Value t100588 = every2_51142; (num(t100588) * num(({ const Value t100586 = self; ({ const Value t100587[] = {S37_51132, Value(room9_51146), Value((7.0 / num(get(self, NM(164), SITE(66086))))), Value((num(wide4_51147) * 0.92))}; invoke(t100586, NM(331), SITE(66087), t100587, uint32_t(4)); }); }))); })));
}
(void)(n3_51144 = ({ double t100590 = ({ Value t100589 = get(S37_51132, NM(251), SITE(66088)); (num(t100589) / num(get(S37_51132, NM(2710), SITE(66089)))); }); (t100590 / num(every2_51142)); }));
{ double i_51148 = 0.0;
for (; ({ double t100592 = i_51148; (t100592 <= (n3_51144 + 0.01)); }); (i_51148 = (i_51148 + 1.0))) {
{
double v_51149 = ({ double t100594 = ({ double t100593 = i_51148; (t100593 * num(get(S37_51132, NM(2710), SITE(66090)))); }); (t100594 * num(every2_51142)); });
if ((less(Value(v_51149), from3_51141, 0) || less(Value(v_51149), to2_51143, 1))) {
continue;
}
Value a2_51150 = ({ const Value t100595 = self; ({ const Value t100596[] = {S37_51132, Value(v_51149)}; invoke(t100595, NM(1497), SITE(66091), t100596, uint32_t(2)); }); }); Value X_51151 = ({ Value t100597 = get(S37_51132, NM(7), SITE(66092)); add(t100597, Value((std::cos(num(a2_51150)) * num(r_51133)))); }); Value Y_51152 = ({ Value t100598 = get(S37_51132, NM(8), SITE(66093)); add(t100598, Value((std::sin(num(a2_51150)) * num(r_51133)))); }); Value s2_51153 = Value(toStr(Value((v_51149 / num(get(S37_51132, NM(2690), SITE(66094))))))); Value col_51154 = (truthy(({ const Value t100599 = red_51137; !truthy(t100599) ? t100599 : Value((v_51149 >= (num(get(S37_51132, NM(24), SITE(66095))) - 1.0))); })) ? red_51137 : c2_51135); Value rot_51155 = (truthy(follow3_51138) ? add(a2_51150, Value((G.PI_130 / 2.0))) : Value(0.0));
if (truthy(f3_51139)) {
(void)({ const Value t100600 = self; ({ const Value t100601[] = {s2_51153, X_51151, Y_51152, Value((num(h4_51134) * 1.36)), col_51154, ({ Obj* t100602 = object(3); t100602->put(NM(202), f3_51139); copyInto(t100602, font_51140); t100602->put(NM(834), rot_51155); Value{t100602}; })}; invoke(t100600, NM(39), SITE(66096), t100601, uint32_t(6)); }); });
} else {
(void)({ const Value t100603 = self; ({ const Value t100604[] = {s2_51153, X_51151, Y_51152, (truthy(({ const Value t100611 = get(S37_51132, NM(476), SITE(66099)); !truthy(t100611) ? t100611 : Value(({ double t100610 = i_51148; (t100610 < n3_51144); })); })) ? Value(({ Value t100609 = h4_51134; Jmin(num(t100609), ({ double t100608 = (0.74 * num(r_51133)); (t100608 * std::fabs((num(({ const Value t100605 = self; ({ const Value t100606[] = {S37_51132, Value((v_51149 + ({ Value t100607 = get(S37_51132, NM(2710), SITE(66097)); (num(t100607) * num(every2_51142)); })))}; invoke(t100605, NM(1497), SITE(66098), t100606, uint32_t(2)); }); })) - num(a2_51150)))); })); })) : h4_51134), col_51154, st6_51136, rot_51155}; invoke(t100603, NM(2687), SITE(66100), t100604, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 6306
Value w7358(const Call& c) { (void)c; Value self = c.self;    Value p_51879 = c[0]; Value f3_51880 = c[1]; Value c2_51881 = c[2]; 
(void)({ const Value t102937 = p_51879; ({ const Value t102938[] = {Value((num(({ const Value t102939 = self; ({ const Value t102940[] = {f3_51880}; invoke(t102939, NM(114), SITE(67576), t102940, uint32_t(1)); }); })) - 2.3)), ({ const Value t102941 = self; ({ const Value t102942[] = {f3_51880}; invoke(t102941, NM(571), SITE(67577), t102942, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t102943 = self; ({ const Value t102944[] = {f3_51880}; invoke(t102943, NM(571), SITE(67578), t102944, uint32_t(1)); }); })))), c2_51881}; invoke(t102937, NM(245), SITE(67579), t102938, uint32_t(5)); }); });
return undefined;
}
// pos 6513
Value w7390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51993 = c[0]; Value r_51994 = c[1]; 
return listed({({ const Value t103241 = self; ({ const Value t103242[] = {({ const Value t103243[] = {Value((num(r_51994) / num(get(S37_51993, NM(251), SITE(67789)))))}; call(G.clamp2_132, undefined, t103243, uint32_t(1)); })}; invoke(t103241, NM(114), SITE(67790), t103242, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// live 6614
Value w7401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52039 = c[0]; Value S37_52040 = c[1]; Value D10_52041 = c[2]; Value v_52042 = c[3]; 
(void)({ const Value t103385[] = {Value(38.0), Value(function(w7402, "", 2, {v_52042, S37_52040, p_52039, self}, 2))}; call(G.rowOf_171, undefined, t103385, uint32_t(2)); });
(void)({ const Value t103386 = p_52039; ({ const Value t103387[] = {get(v_52042, NM(1072), SITE(67878)), Value((-2.0)), Value(5.0), Value(38.0), TX(6562), TX(6563), made(SHAPE(1263), {Value(3.0), Value(78.0)})}; invoke(t103386, NM(665), SITE(67879), t103387, uint32_t(7)); }); });
(void)({ const Value t103388 = p_52039; ({ const Value t103389[] = {get(v_52042, NM(2695), SITE(67880)), Value(54.0), Value(18.0), Value(9.0), TX(6564), made(SHAPE(1262), {Value(24.0)})}; invoke(t103388, NM(39), SITE(67881), t103389, uint32_t(6)); }); });
(void)({ const Value t103390 = p_52039; ({ const Value t103391[] = {get(v_52042, NM(38), SITE(67882)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t103392 = v_52042; ({ const Value t103393[] = {TX(6562), TX(6565)}; invoke(t103392, NM(269), SITE(67883), t103393, uint32_t(2)); }); }), TX(6563)}; invoke(t103390, NM(665), SITE(67884), t103391, uint32_t(6)); }); });
Value f3_52043 = (truthy(get(v_52042, NM(231), SITE(67887))) ? Value(1.0) : (truthy(get(v_52042, NM(132), SITE(67886))) ? ({ const Value t103394[] = {get(v_52042, NM(153), SITE(67885)), D10_52041}; call(G.fuel_153, undefined, t103394, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t103395 = p_52039; ({ const Value t103396[] = {TX(5425), Value(108.0), Value((-8.0)), Value(8.4), TX(6564)}; invoke(t103395, NM(39), SITE(67888), t103396, uint32_t(5)); }); });
(void)({ const Value t103397[] = {Value(8.0), Value(function(w7403, "", 2, {p_52039, f3_52043}, 2))}; call(G.rowOf_171, undefined, t103397, uint32_t(2)); });
return undefined;
}
// function 7459
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52529 = c[0]; 
return ({ Value t104505 = G.SAYS_218; element(t104505, get(c2_52529, NM(164), SITE(68992))); });
}
// function 7877
Value w7523(const Call& c) { (void)c;     Value c2_52660 = c[0]; 
return ({ Arr* t104766 = array(4); t104766->push(get(c2_52660, NM(7), SITE(69204))); t104766->push(get(c2_52660, NM(8), SITE(69205))); t104766->push((truthy(get(c2_52660, NM(1052), SITE(69207))) ? Value(1.4) : get(c2_52660, NM(158), SITE(69206)))); spread(t104766, (truthy(get(c2_52660, NM(1052), SITE(69209))) ? listed({Value(0.0), Value(360.0)}) : get(c2_52660, NM(126), SITE(69208)))); Value{t104766}; });
}
// clock 7998
Value w7555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_52758 = Jmod((Jmod(num(get(self, NM(133), SITE(69425))), 24.0) + 24.0), 24.0); double m3_52759 = std::floor(Jmod((h4_52758 * 60.0), 60.0));
return glue({Value(std::floor(h4_52758)), ({ const Value t104954 = Value(toStr(Value(m3_52759))); ({ const Value t104955[] = {Value(2.0), TX(10)}; invoke(t104954, NM(1156), SITE(69426), t104955, uint32_t(2)); }); })});
}
// tints 8142
Value w7568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t105160 = get(self, NM(192), SITE(69613)); ({ const Value t105161[] = {Value(function(w7569, "", 1, {}, 2))}; invoke(t105160, NM(16), SITE(69614), t105161, uint32_t(1)); }); });
}
// hit 9185
Value w7704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53356 = c[0]; 
if ((less(get(self, NM(1198), SITE(70838)), Value(0.12), 0) && less(px3_53356, get(self, NM(2813), SITE(70839)), 2))) {
return undefined;
}
(void)({ const Value t106545 = px3_53356; set(self, NM(2813), t106545, SITE(70840)); t106545; });
(void)({ const double t106546 = 0.0; set(self, NM(1198), Value(t106546), SITE(70841)); t106546; });
return undefined;
}
// pic 9621
Value w7734(const Call& c) { (void)c;     Value w_53718 = c[0]; Value d_53719 = c[1]; 
return glue({TX(6745), w_53718, TX(6746), w_53718, TX(6747), d_53719, TX(5139)});
}
// mm 9686
Value w7745(const Call& c) { Globals& G = *now_; (void)c;     Value p_53740 = c[0]; 
return ({ const Value t107237[] = {Value((Jround((num(p_53740) * 17.4)) * 100.0)), TX(1)}; call(G.dots_345, undefined, t107237, uint32_t(2)); });
}
// townOf 9987
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53832 = c[0]; 
Value t_53833 = ({ const Value t107355 = G.towns_395; ({ const Value t107356[] = {c2_53832}; invoke(t107355, NM(197), SITE(71514), t107356, uint32_t(1)); }); });
if (({ Value t107357 = t_53833; equal(t107357, ({ 0.0; undefined; })); })) {
(void)({ const Value t107358 = G.towns_395; ({ const Value t107359[] = {c2_53832, (t_53833 = ({ const Value t107364 = ({ Value t107361; t107361 = ({ const Value t107362 = get(c2_53832, NM(418), SITE(71515)); if (t107362.none()) goto L107360; ({ const Value t107363[] = {Value(function(w7781, "", 1, {}, 2))}; invoke(t107362, NM(381), SITE(71516), t107363, uint32_t(1)); }); }); L107360: t107361; }); truthy(t107364) ? t107364 : null; }))}; invoke(t107358, NM(200), SITE(71517), t107359, uint32_t(2)); }); });
}
return t_53833;
}
// save 11780
Value w7856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t107727 = G.stack_490; ({ const Value t107728[] = {G.kx_488, G.ky_489}; invoke(t107727, NM(2), SITE(71746), t107728, uint32_t(2)); }); });
(void)({ const Value t107729 = get(G.P2_478, NM(35), SITE(71747)); ({ const Value t107730[] = {self}; invoke(t107729, NM(237), SITE(71748), t107730, uint32_t(1)); }); });
return undefined;
}
// shape2 13272
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value X_54803 = c[0]; Value z_54804 = c[1]; Value base11_54805 = c[2]; Value k_54806 = c[3]; Value sd_54807 = c[4]; Value w_54808 = c[5]; 
Value B13_54809 = ({ const Value t109418[] = {w_54808, X_54803}; call(G.far2_549, undefined, t109418, uint32_t(2)); }); Value q2_54810 = ({ const Value t109419[] = {sd_54807, add(Value(1440.0), k_54806), Value((num(X_54803) / ((num(z_54804) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t109419, uint32_t(3)); }); double up6_54811 = Jmax(0.0, ((num(base11_54805) - G.LEVEL_582) - 5.0));
if (less(z_54804, Value(62.0), 0)) {
return Value((num(base11_54805) - 0.5));
}
if (less(z_54804, Value(80.0), 0)) {
return Value((up6_54811 + ({ double t109420 = (G.LEVEL_582 + 1.4); Jmax(t109420, (Jmin(num(base11_54805), (G.LEVEL_582 + 5.0)) - 2.2)); })));
}
if (less(z_54804, B13_54809, 0)) {
return Value(((up6_54811 + G.LEVEL_582) - 4.0));
}
if (less(z_54804, Value(1000.0), 0)) {
return Value(({ double t109421 = ((up6_54811 + G.LEVEL_582) + 4.0); (t109421 + (0.4 * num(q2_54810))); }));
}
return Value(({ double t109425 = ({ double t109424 = ((up6_54811 + G.LEVEL_582) + 7.0); (t109424 + ({ double t109423 = (less(z_54804, Value(3000.0), 1) ? 34.0 : 7.0); (t109423 * num(add(Value(0.5), ({ const Value t109422[] = {sd_54807, add(Value(1441.0), k_54806), Value((num(X_54803) / ((num(z_54804) * 0.8) + 300.0)))}; call(G.noise_265, undefined, t109422, uint32_t(3)); })))); })); }); (t109425 + (2.0 * num(q2_54810))); }));
}
// function 14052
Value w8068(const Call& c) { (void)c;      
return Value(4.97);
}
// H6 14919
Value f8166(Value X_55687, Value i_55670, Value K2_55669, Value z_55677, Value deck4_55683) { Globals& G = *now_; 
double q2_55688 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_55687) - num(get(i_55670, NM(78), SITE(74465))))) - 75.0)) / 150.0)));
return ({ const Value t111820[] = {add(({ const Value t111821 = get(K2_55669, NM(79), SITE(74466)); ({ const Value t111822[] = {X_55687, z_55677}; invoke(t111821, NM(54), SITE(74467), t111822, uint32_t(2)); }); }), Value(1.0)), deck4_55683, Value(((q2_55688 * q2_55688) * (3.0 - (2.0 * q2_55688))))}; call(G.mix3_261, undefined, t111820, uint32_t(3)); });
}
// soil 14999
double f8170(Value a3_55737, Value K2_55713, Value i_55714, Value P15_55716) { 
return ({ Value t111933 = ({ const Value t111928 = get(K2_55713, NM(79), SITE(74527)); ({ const Value t111929[] = {({ Value t111930 = get(i_55714, NM(78), SITE(74528)); add(t111930, Value((num(a3_55737) * num(get(P15_55716, NM(145), SITE(74529)))))); }), get(i_55714, NM(139), SITE(74530))}; invoke(t111928, NM(54), SITE(74531), t111929, uint32_t(2)); }); }); (num(t111933) - num(({ const Value t111931 = get(K2_55713, NM(79), SITE(74532)); ({ const Value t111932[] = {get(i_55714, NM(78), SITE(74533)), get(i_55714, NM(139), SITE(74534))}; invoke(t111931, NM(54), SITE(74535), t111932, uint32_t(2)); }); }))); });
}
// function 15135
Value w8200(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55837 = c.fn->held_()[0]; const Value K2_55836 = c.fn->held_()[1]; const double w_55847 = num(c.fn->held_()[2]); const double h4_55846 = num(c.fn->held_()[3]);  Value a2_55868 = c[0]; 
return Value(({ double t112263 = f8197(a2_55868, K2_55836, i_55837, w_55847); Jmax(t112263, ({ double t112262 = f8196(a2_55868, h4_55846, i_55837); (t112262 + ({ double t112261 = (11.0 + (7.0 * std::fabs(num(({ const Value t112260[] = {get(i_55837, NM(137), SITE(74749)), Value(9.0), Value((num(a2_55868) * 9.0))}; call(G.noise_265, undefined, t112260, uint32_t(3)); }))))); (t112261 * (1.0 - (num(a2_55868) * num(a2_55868)))); })); })); }));
}
// function 16840
Value w8284(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56553 = c.fn->held_()[0];  const Value t114443 = listOf(c[0]); Value a2_56559 = element(t114443, 0.0); Value h4_56560 = element(t114443, 1.0); Value k_56561 = element(t114443, 2.0); 
double w_56562 = 13.0; double b_56563 = (num(h4_56560) * 0.5); Value wall6_56564 = (equal(k_56561, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t114444 = P15_56553; ({ const Value t114445[] = {add(a2_56559, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_56564}; invoke(t114444, NM(113), SITE(76334), t114445, uint32_t(5)); }); });
(void)({ const Value t114446 = P15_56553; ({ const Value t114447[] = {listed({listed({add(a2_56559, Value(9.0)), Value(24.0)}), listed({add(a2_56559, Value(14.0)), Value(38.0)}), listed({add(a2_56559, Value(50.0)), Value(38.0)}), listed({add(a2_56559, Value(55.0)), Value(24.0)})}), ({ const Value t114448 = P15_56553; ({ const Value t114449[] = {G.COPPER2_720}; invoke(t114448, NM(279), SITE(76335), t114449, uint32_t(1)); }); })}; invoke(t114446, NM(275), SITE(76336), t114447, uint32_t(2)); }); });
(void)({ const Value t114450 = P15_56553; ({ const Value t114451[] = {a2_56559, Value(0.0), Value(w_56562), Value(b_56563), wall6_56564}; invoke(t114450, NM(113), SITE(76337), t114451, uint32_t(5)); }); });
(void)({ const Value t114452 = P15_56553; ({ const Value t114453[] = {listed({listed({a2_56559, Value(0.0)}), listed({a2_56559, Value(b_56563)}), listed({add(a2_56559, Value(w_56562)), Value(b_56563)}), listed({add(a2_56559, Value(w_56562)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_56561) * 0.05)))}; invoke(t114452, NM(282), SITE(76338), t114453, uint32_t(3)); }); });
if (equal(k_56561, Value(2.0))) {
{
(void)({ const Value t114454 = P15_56553; ({ const Value t114455[] = {listed({listed({Value((num(a2_56559) - 1.0)), Value(b_56563)}), listed({add(a2_56559, Value(2.0)), Value((b_56563 + 8.0))}), listed({add(a2_56559, Value(2.0)), Value((b_56563 + 16.0))}), listed({a2_56559, Value((b_56563 + 18.0))}), listed({add(a2_56559, Value(3.0)), Value((b_56563 + 27.0))}), listed({add(a2_56559, Value(5.2)), Value((b_56563 + 30.0))}), listed({add(a2_56559, Value((w_56562 / 2.0))), h4_56560}), listed({add(a2_56559, Value(7.8)), Value((b_56563 + 30.0))}), listed({add(a2_56559, Value(10.0)), Value((b_56563 + 27.0))}), listed({add(a2_56559, Value(13.0)), Value((b_56563 + 18.0))}), listed({add(a2_56559, Value(11.0)), Value((b_56563 + 16.0))}), listed({add(a2_56559, Value(11.0)), Value((b_56563 + 8.0))}), listed({add(a2_56559, Value(14.0)), Value(b_56563)})}), G.COPPER2_720}; invoke(t114454, NM(275), SITE(76339), t114455, uint32_t(2)); }); });
}
} else {
if (equal(k_56561, Value(3.0))) {
{
(void)({ const Value t114456 = P15_56553; ({ const Value t114457[] = {listed({listed({Value((num(a2_56559) - 1.0)), Value(b_56563)}), listed({Value((num(a2_56559) - 1.4)), Value((b_56563 + 5.0))}), listed({add(a2_56559, Value(2.0)), Value((b_56563 + 12.0))}), listed({add(a2_56559, Value(3.6)), Value((b_56563 + 13.0))}), listed({add(a2_56559, Value(3.6)), Value((b_56563 + 20.0))}), listed({add(a2_56559, Value(2.6)), Value((b_56563 + 24.0))}), listed({add(a2_56559, Value((w_56562 / 2.0))), h4_56560}), listed({add(a2_56559, Value(10.4)), Value((b_56563 + 24.0))}), listed({add(a2_56559, Value(9.4)), Value((b_56563 + 20.0))}), listed({add(a2_56559, Value(9.4)), Value((b_56563 + 13.0))}), listed({add(a2_56559, Value(11.0)), Value((b_56563 + 12.0))}), listed({add(a2_56559, Value(14.4)), Value((b_56563 + 5.0))}), listed({add(a2_56559, Value(14.0)), Value(b_56563)})}), G.COPPER2_720}; invoke(t114456, NM(275), SITE(76340), t114457, uint32_t(2)); }); });
}
} else {
(void)({ const Value t114458 = P15_56553; ({ const Value t114459[] = {listed({listed({Value((num(a2_56559) - 0.8)), Value(b_56563)}), listed({add(a2_56559, Value((w_56562 / 2.0))), h4_56560}), listed({add(add(a2_56559, Value(w_56562)), Value(0.8)), Value(b_56563)})}), (truthy(k_56561) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_720)}; invoke(t114458, NM(275), SITE(76341), t114459, uint32_t(2)); }); });
}
}
(void)({ const Value t114460 = P15_56553; ({ const Value t114461[] = {add(a2_56559, Value((w_56562 / 2.0))), Value((b_56563 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t114460, NM(262), SITE(76342), t114461, uint32_t(5)); }); });
return undefined;
}
// area2 20407
Value w8553(const Call& c) { (void)c;     Value t_58143 = c[0]; 
return Value(({ double t118602 = ((num(t_58143) * num(t_58143)) * num(t_58143)); (t118602 * (1.0 - (num(t_58143) / 2.0))); }));
}
// isLoaded 21364
Value w8582(const Call& c) { (void)c;     Value o_58247 = c[0]; 
return Value(((equal(get(o_58247, NM(164), SITE(78909)), TX(1518)) && !truthy(get(o_58247, NM(1666), SITE(78910)))) && ({ Value t118727 = get(o_58247, NM(50), SITE(78911)); !equal(t118727, ({ 0.0; undefined; })); })));
}
// on13 23547
Value f8716(double t_58743, double b_58744, Value J4_58736, Value up6_58737, Value n3_58738) { 
return listed({({ Value t119603 = ({ Value t119602 = element(get(J4_58736, NM(606), SITE(79354)), 0.0); add(t119602, Value((num(element(up6_58737, 0.0)) * t_58743))); }); add(t119603, Value((num(element(n3_58738, 0.0)) * b_58744))); }), ({ Value t119605 = ({ Value t119604 = element(get(J4_58736, NM(606), SITE(79355)), 1.0); add(t119604, Value((num(element(up6_58737, 1.0)) * t_58743))); }); add(t119605, Value((num(element(n3_58738, 1.0)) * b_58744))); })});
}
// function 26851
Value w8805(const Call& c) { (void)c;   const Value h4_58982 = c.fn->held_()[0];  Value n3_58983 = c[0]; 
return ({ const Value t120139[] = {({ const Value t120140 = h4_58982; ({ const Value t120141[] = {n3_58983, add(n3_58983, Value(2.0))}; invoke(t120140, NM(232), SITE(79656), t120141, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79655)), undefined, t120139, uint32_t(2)); });
}
// sledge 28659
Value w8871(const Call& c) { (void)c;     Value c2_59146 = c[0]; Value a2_59147 = c[1]; Value b_59148 = c[2]; Value y_59149 = c[3]; 
double m3_59150 = (num(add(a2_59147, b_59148)) / 2.0);
(void)({ const Value t120441 = c2_59146; ({ const Value t120442[] = {Value((m3_59150 - 0.6)), add(y_59149, Value(0.08))}; invoke(t120441, NM(187), SITE(79806), t120442, uint32_t(2)); }); });
(void)({ const Value t120443 = c2_59146; ({ const Value t120444[] = {Value((m3_59150 + 0.4)), add(y_59149, Value(0.08))}; invoke(t120443, NM(186), SITE(79807), t120444, uint32_t(2)); }); });
(void)({ const Value t120445 = c2_59146; ({ const Value t120446[] = {Value((m3_59150 + 0.65)), add(y_59149, Value(0.1)), Value((m3_59150 + 0.6)), add(y_59149, Value(0.36))}; invoke(t120445, NM(243), SITE(79808), t120446, uint32_t(4)); }); });
(void)({ const Value t120447 = c2_59146; ({ const Value t120448[] = {Value((m3_59150 - 0.55)), add(y_59149, Value(0.3))}; invoke(t120447, NM(187), SITE(79809), t120448, uint32_t(2)); }); });
(void)({ const Value t120449 = c2_59146; ({ const Value t120450[] = {Value((m3_59150 + 0.5)), add(y_59149, Value(0.3))}; invoke(t120449, NM(186), SITE(79810), t120450, uint32_t(2)); }); });
(void)({ const Value t120451 = c2_59146; ({ const Value t120452[] = {Value((m3_59150 - 0.4)), add(y_59149, Value(0.08))}; invoke(t120451, NM(187), SITE(79811), t120452, uint32_t(2)); }); });
(void)({ const Value t120453 = c2_59146; ({ const Value t120454[] = {Value((m3_59150 - 0.4)), add(y_59149, Value(0.3))}; invoke(t120453, NM(186), SITE(79812), t120454, uint32_t(2)); }); });
(void)({ const Value t120455 = c2_59146; ({ const Value t120456[] = {Value((m3_59150 + 0.2)), add(y_59149, Value(0.08))}; invoke(t120455, NM(187), SITE(79813), t120456, uint32_t(2)); }); });
(void)({ const Value t120457 = c2_59146; ({ const Value t120458[] = {Value((m3_59150 + 0.2)), add(y_59149, Value(0.3))}; invoke(t120457, NM(186), SITE(79814), t120458, uint32_t(2)); }); });
return undefined;
}
// function 30581
Value w9005(const Call& c) { (void)c;   const Value o_59721 = c.fn->held_()[0]; const Value v_59716 = c.fn->held_()[1];  Value q2_59726 = c[0]; 
return Value((((((!equal(q2_59726, o_59721) && less(get(q2_59726, NM(145), SITE(81453)), Value(0.0), 1)) && !truthy(get(q2_59726, NM(562), SITE(81454)))) && ({ Value t122007 = get(q2_59726, NM(188), SITE(81455)); less(t122007, Value((num(v_59716) - 2.5)), 0); })) && (std::fabs(({ Value t122008 = get(q2_59726, NM(78), SITE(81456)); (num(t122008) - num(get(o_59721, NM(78), SITE(81457)))); })) < 14.0)) && (std::fabs(({ Value t122009 = get(q2_59726, NM(54), SITE(81458)); (num(t122009) - num(get(o_59721, NM(54), SITE(81459)))); })) > 0.6)));
}
// function 31232
Value w9066(const Call& c) { (void)c;   const Value e_60069 = c.fn->held_()[0];  Value x_60079 = c[0]; 
return Value(!equal(x_60079, e_60069));
}
// soon 31840
Value w9115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t123560 = c[0]; if (t123560.undef()) t123560 = get(get(self, NM(571), SITE(82976)), NM(188), SITE(82977)); Value v_60378 = t123560; 
return ({ const Value t123561[] = {Value(((22.0 - std::fabs(num(v_60378))) / 11.0))}; call(G.clamp4_260, undefined, t123561, uint32_t(1)); });
}
// slow 32228
Value w9134(const Call& c) { (void)c;     Value q2_60550 = c[0]; 
return Value(equal(get(q2_60550, NM(164), SITE(83666)), TX(2110)));
}
// drop 32605
Value w9165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60723 = c[0]; 
if (less(get(o_60723, NM(2911), SITE(84280)), Value(1.0), 1)) {
{
(void)({ const Value t124765 = ({ 0.0; undefined; }); set(o_60723, NM(2166), t124765, SITE(84281)); t124765; });
(void)({ const double t124766 = 0.0; set(o_60723, NM(2909), Value(t124766), SITE(84282)); t124766; });
(void)({ const double t124767 = 1.2; set(o_60723, NM(999), Value(t124767), SITE(84283)); t124767; });
(void)({ const bool t124768 = true; set(o_60723, NM(2992), Value(t124768), SITE(84284)); t124768; });
(void)({ const Value t124769 = ({ 0.0; undefined; }); set(o_60723, NM(2987), t124769, SITE(84285)); t124769; });
}
}
(void)({ const double t124770 = 0.0; set(o_60723, NM(2911), Value(t124770), SITE(84286)); t124770; });
(void)({ const Value t124771 = ({ 0.0; undefined; }); set(o_60723, NM(1098), t124771, SITE(84287)); t124771; });
return undefined;
}
// mixAt 32853
Value w9190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60791 = c[0]; 
Value M7_60792 = get(get(self, NM(571), SITE(84500)), NM(787), SITE(84501)); Value k_60793 = get(({ Value t124982 = get(get(get(self, NM(4), SITE(84502)), NM(79), SITE(84503)), NM(435), SITE(84504)); element(t124982, get(p_60791, NM(404), SITE(84505))); }), NM(787), SITE(84506));
return element(M7_60792, (truthy(({ const Value t124985 = get(p_60791, NM(130), SITE(84510)); truthy(t124985) ? t124985 : Value(equal(get(p_60791, NM(456), SITE(84511)), TX(61))); })) ? TX(61) : (truthy(({ const Value t124984 = ({ const Value t124983 = k_60793; !truthy(t124983) ? t124983 : element(M7_60792, k_60793); }); !truthy(t124984) ? t124984 : Value(!equal(get(p_60791, NM(456), SITE(84509)), TX(210))); })) ? k_60793 : (truthy(element(M7_60792, get(p_60791, NM(456), SITE(84508)))) ? get(p_60791, NM(456), SITE(84507)) : TX(28)))));
}
// drive 34528
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value t_61409 = c[0]; 
return made(SHAPE(1575), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t127025[] = {Value((num(t_61409) * 5.0))}; call(G.sin2_1299, undefined, t127025, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t127026[] = {Value((num(t_61409) * 0.8))}; call(G.sin2_1299, undefined, t127026, uint32_t(1)); }))))});
}
// brow 34541
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value t_61420 = c[0]; 
Value u_61421 = ({ const Value t127040[] = {t_61420, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1310, undefined, t127040, uint32_t(4)); });
return made(SHAPE(1580), {({ const Value t127041[] = {G.D4_1312, listed({Value(0.12), Value(0.24)}), u_61421}; call(G.mid2_1311, undefined, t127041, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// function 39184
Value w9537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_62126 = c[0]; 
return Value(!equal(q5_62126, get(self, NM(558), SITE(87728))));
}
// pay 39360
static Sleeper g9570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_62193 = c[0]; 
Value S37_62194 = get(a2_62193, NM(804), SITE(87901)); Value p_62195 = get(self, NM(254), SITE(87902));
if (!truthy(({ const Value t128551 = get(self, NM(763), SITE(87903)); ({ const Value t128552[] = {a2_62193}; invoke(t128551, NM(306), SITE(87904), t128552, uint32_t(1)); }); }))) {
(void)({ const Value t128553 = get(self, NM(763), SITE(87905)); ({ const Value t128554[] = {a2_62193}; invoke(t128553, NM(2), SITE(87906), t128554, uint32_t(1)); }); });
}
Value at18_62196 = Value((-1.0)); Value t_62197 = Value(0.0);
while ((less(t_62197, Value(50.0), 0) && !truthy(get(self, NM(3038), SITE(87907))))) {
{
Value n3_62199 = ({ const Value t128555 = get(self, NM(763), SITE(87908)); ({ const Value t128556[] = {a2_62193}; invoke(t128555, NM(383), SITE(87909), t128556, uint32_t(1)); }); });
if (less(n3_62199, Value(0.0), 0)) {
break;
}
if (!equal(n3_62199, at18_62196)) {
{
(void)(at18_62196 = n3_62199);
(void)(co_await Each{({ const Value t128557 = a2_62193; ({ const Value t128558[] = {Value(({ Value t128560 = get(p_62195, NM(1036), SITE(87910)); (num(t128560) - ({ double t128559 = ((num(get(p_62195, NM(78), SITE(87911))) * 0.72) * num(n3_62199)); (t128559 * (less(n3_62199, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t128561 = get(G.IN_1512, NM(1042), SITE(87912)); (num(t128561) - (0.16 * double(i32(num(n3_62199)) & i32(1.0)))); })), made(SHAPE(1622), {Value(true)})}; invoke(t128557, NM(1089), SITE(87913), t128558, uint32_t(3)); }); })});
(void)({ const Value t128562 = get(p_62195, NM(78), SITE(87914)); set(a2_62193, NM(145), t128562, SITE(87915)); t128562; });
(void)({ const Value t128565 = (truthy(n3_62199) ? ({ const Value t128563 = S37_62194; ({ const Value t128564[] = {TX(69), TX(1300), TX(68)}; invoke(t128563, NM(1090), SITE(87916), t128564, uint32_t(3)); }); }) : TX(67)); set(a2_62193, NM(144), t128565, SITE(87917)); t128565; });
}
} else {
if (!truthy(n3_62199)) {
break;
}
}
(void)(t_62197 = ({ Value t128566 = t_62197; add(t128566, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3038), SITE(87918)))) {
{
(void)({ const Value t128567 = a2_62193; set(self, NM(3037), t128567, SITE(87919)); t128567; });
(void)({ const Value t128568 = get(p_62195, NM(78), SITE(87920)); set(a2_62193, NM(145), t128568, SITE(87921)); t128568; });
(void)(co_await Each{({ const Value t128569 = a2_62193; ({ const Value t128570[] = {TX(67), ({ const Value t128571 = S37_62194; ({ const Value t128572[] = {Value(1.4), Value(3.0)}; invoke(t128571, NM(146), SITE(87922), t128572, uint32_t(2)); }); })}; invoke(t128569, NM(1093), SITE(87923), t128570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128573 = a2_62193; ({ const Value t128574[] = {TX(216), ({ const Value t128575 = S37_62194; ({ const Value t128576[] = {Value(1.0), Value(2.0)}; invoke(t128575, NM(146), SITE(87924), t128576, uint32_t(2)); }); })}; invoke(t128573, NM(1093), SITE(87925), t128574, uint32_t(2)); }); })});
(void)({ const Value t128577 = S37_62194; ({ const Value t128578[] = {TX(7152), Value((-28.0)), a2_62193}; invoke(t128577, NM(1075), SITE(87926), t128578, uint32_t(3)); }); });
(void)({ const Value t128580 = add(({ const Value t128579 = get(self, NM(3039), SITE(87927)); truthy(t128579) ? t128579 : Value(0.0); }), Value(1.0)); set(self, NM(3039), t128580, SITE(87928)); t128580; });
(void)(co_await Each{({ const Value t128581 = a2_62193; ({ const Value t128582[] = {TX(828), ({ const Value t128583 = S37_62194; ({ const Value t128584[] = {Value(0.8), Value(1.4)}; invoke(t128583, NM(146), SITE(87929), t128584, uint32_t(2)); }); })}; invoke(t128581, NM(1093), SITE(87930), t128582, uint32_t(2)); }); })});
if (truthy(({ const Value t128585 = S37_62194; ({ const Value t128586[] = {Value(0.3)}; invoke(t128585, NM(254), SITE(87931), t128586, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128587 = a2_62193; ({ const Value t128588[] = {TX(1083), Value(1.6)}; invoke(t128587, NM(1093), SITE(87932), t128588, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t128589 = null; set(self, NM(3037), t128589, SITE(87933)); t128589; });
(void)({ const Value t128590 = TX(70); set(a2_62193, NM(144), t128590, SITE(87934)); t128590; });
Value i_62198 = ({ const Value t128591 = get(self, NM(763), SITE(87935)); ({ const Value t128592[] = {a2_62193}; invoke(t128591, NM(383), SITE(87936), t128592, uint32_t(1)); }); });
if (less(i_62198, Value(0.0), 3)) {
(void)({ const Value t128593 = get(self, NM(763), SITE(87937)); ({ const Value t128594[] = {i_62198, Value(1.0)}; invoke(t128593, NM(344), SITE(87938), t128594, uint32_t(2)); }); });
}
co_return undefined;
}
Value w9570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rear 41054
Value w9688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62789 = c[0]; Value i_62790 = c[1]; Value m3_62791 = c[2]; 
double x_62792 = ({ Value t130683 = get(g_62789, NM(78), SITE(89454)); (num(t130683) - (({ double t130682 = std::cos(num(get(g_62789, NM(805), SITE(89455)))); (t130682 * num(add(get(g_62789, NM(59), SITE(89456)), m3_62791))); }) / 2.0)); }); Value y_62793 = ({ const Value t130684[] = {Value((x_62792 - num(get(i_62790, NM(78), SITE(89457))))), Value(({ Value t130686 = get(g_62789, NM(742), SITE(89458)); (num(t130686) - (({ double t130685 = std::sin(num(get(g_62789, NM(805), SITE(89459)))); (t130685 * num(add(get(g_62789, NM(59), SITE(89460)), m3_62791))); }) / 2.0)); }))}; call(G.lat_1465, undefined, t130684, uint32_t(2)); });
return ({ const Value t130687[] = {Value(x_62792), y_62793, m3_62791, ({ const Value t130688[] = {g_62789}; call(G.width_1471, undefined, t130688, uint32_t(1)); }), get(g_62789, NM(805), SITE(89461))}; call(G.box3_1472, undefined, t130687, uint32_t(5)); });
}
// table3 41643
Value w9730(const Call& c) { (void)c;     Value S37_62926 = c[0]; Value t131242 = c[1]; if (t131242.undef()) t131242 = Value(1.8); Value w_62927 = t131242; 
return ({ const Value t131243 = S37_62926; ({ const Value t131244[] = {(equal(get(get(S37_62926, NM(1098), SITE(89894)), NM(57), SITE(89895)), TX(42)) ? TX(1012) : ({ const Value t131245 = S37_62926; ({ const Value t131246[] = {TX(7182), TX(1012)}; invoke(t131245, NM(1090), SITE(89893), t131246, uint32_t(2)); }); })), get(S37_62926, NM(7), SITE(89896)), Value((num(get(S37_62926, NM(139), SITE(89897))) - 0.04)), made(SHAPE(1637), {({ const Value t131247 = S37_62926; ({ const Value t131248[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t131247, NM(1090), SITE(89898), t131248, uint32_t(3)); }); })})}; invoke(t131243, NM(719), SITE(89899), t131244, uint32_t(4)); }); });
}
// function 44826
Value w9763(const Call& c) { (void)c;   const Value S37_63002 = c.fn->held_()[0]; const Value who3_63003 = c.fn->held_()[1]; const Value from3_63005 = c.fn->held_()[2]; const Value gap3_63006 = c.fn->held_()[3];  Value __63007 = c[0]; Value i_63008 = c[1]; 
Value a2_63009 = ({ const Value t131536 = S37_63002; ({ const Value t131537[] = {(truthy(({ const Value t131540 = global(NM(175), SITE(90106)); ({ const Value t131541[] = {who3_63003}; invoke(t131540, NM(1574), SITE(90107), t131541, uint32_t(1)); }); })) ? ({ const Value t131538 = S37_63002; ({ const Value t131539[] = {who3_63003}; invoke(t131538, NM(1090), SITE(90105), t131539, uint32_t(1)); }); }) : who3_63003), from3_63005}; invoke(t131536, NM(1091), SITE(90108), t131537, uint32_t(2)); }); });
(void)({ const Value t131542 = ({ 0.0; undefined; }); set(a2_63009, NM(58), t131542, SITE(90109)); t131542; });
(void)({ const Value t131543 = a2_63009; const Value t131545 = get(t131543, NM(7), SITE(90110)); const double t131546 = (num(t131545) - ((num(get(a2_63009, NM(145), SITE(90111))) * num(i_63008)) * num(gap3_63006))); set(t131543, NM(7), Value(t131546), SITE(90112)); t131546; });
return a2_63009;
}
// flap 47531
Value w9892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_63415 = c.fn->held_()[0];  Value dt_63428 = c[0]; 
(void)({ const Value t133986 = self; const Value t133988 = get(t133986, NM(1000), SITE(91910)); const Value t133989 = add(t133988, Value(({ double t133993 = ({ double t133992 = ({ double t133990 = (num(dt_63428) * G.TAU20_1649); (t133990 * num(get(q2_63415, NM(2645), SITE(91911)))); }); (t133992 / Jpow(num(({ const Value t133991 = get(self, NM(164), SITE(91912)); truthy(t133991) ? t133991 : Value(1.0); })), 0.5)); }); (t133993 * (less(get(self, NM(513), SITE(91913)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t133986, NM(1000), t133989, SITE(91914)); t133989; });
return undefined;
}
// follow 47844
Value w9940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63541 = c[0]; Value dt_63542 = c[1]; 
Value o_63543 = get(a2_63541, NM(1125), SITE(92235)); Value L5_63544 = get(self, NM(1044), SITE(92236));
if (truthy(get(o_63543, NM(1097), SITE(92237)))) {
{
(void)({ const bool t134384 = true; set(a2_63541, NM(1097), Value(t134384), SITE(92238)); t134384; });
return undefined;
}
}
(void)({ const Value t134385 = get(o_63543, NM(1120), SITE(92239)); set(a2_63541, NM(1120), t134385, SITE(92240)); t134385; });
(void)({ const Value t134386 = get(o_63543, NM(419), SITE(92241)); set(a2_63541, NM(419), t134386, SITE(92242)); t134386; });
if (truthy(get(o_63543, NM(1120), SITE(92243)))) {
{
(void)({ const Value t134387 = get(o_63543, NM(7), SITE(92244)); set(a2_63541, NM(7), t134387, SITE(92245)); t134387; });
(void)({ const Value t134388 = get(o_63543, NM(139), SITE(92246)); set(a2_63541, NM(139), t134388, SITE(92247)); t134388; });
return undefined;
}
}
if (truthy(get(a2_63541, NM(1094), SITE(92248)))) {
return undefined;
}
if (less(get(a2_63541, NM(2877), SITE(92249)), Value(0.0), 1)) {
{
(void)({ const Value t134389 = a2_63541; const Value t134391 = get(t134389, NM(2877), SITE(92250)); const double t134392 = (num(t134391) - num(dt_63542)); set(t134389, NM(2877), Value(t134392), SITE(92251)); t134392; });
return undefined;
}
}
const Value t134394 = listOf(({ const Value t134393 = f1774(a2_63541); truthy(t134393) ? t134393 : listed({Value(0.3), Value(0.1)}); })); Value w_63545 = element(t134394, 0.0); Value h4_63546 = element(t134394, 1.0); double far8_63547 = ({ double t134399 = Jsign(num(({ const Value t134395 = get(a2_63541, NM(1107), SITE(92252)); truthy(t134395) ? t134395 : Value(1.0); }))); (t134399 * num(({ const Value t134396[] = {({ const Value t134397[] = {({ const Value t134398 = get(a2_63541, NM(1107), SITE(92253)); truthy(t134398) ? t134398 : Value(1.0); })}; call(G.abs7_1646, undefined, t134397, uint32_t(1)); }), add(w_63545, Value(0.32))}; call(G.max8_1645, undefined, t134396, uint32_t(2)); }))); });
Value X_63548 = ({ Value t134400 = get(o_63543, NM(7), SITE(92254)); add(t134400, Value((num((truthy(get(a2_63541, NM(1126), SITE(92257))) ? Value((-num(get(o_63543, NM(145), SITE(92255))))) : get(o_63543, NM(145), SITE(92256)))) * far8_63547))); }); Value Z6_63549 = ({ const Value t134401[] = {({ const Value t134402[] = {Value(9.9), get(o_63543, NM(139), SITE(92258))}; call(G.min8_1644, undefined, t134402, uint32_t(2)); }), Value(((num(get(o_63543, NM(139), SITE(92259))) - 0.24) - num(h4_63546)))}; call(G.max8_1645, undefined, t134401, uint32_t(2)); });

if (truthy(({ const bool t134404 = (!truthy(get(L5_63544, NM(447), SITE(92260))) && !truthy(get(o_63543, NM(419), SITE(92261)))); !t134404 ? Value(t134404) : ({ Value t134403 = X_63548; f9941(t134403, Z6_63549, L5_63544, a2_63541, w_63545, h4_63546); }); }))) {
{
for (Walk t134405(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t134407 = X_63548; (num(t134407) - num(get(o_63543, NM(7), SITE(92262)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t134408 = X_63548; (num(t134408) - num(get(o_63543, NM(7), SITE(92263)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t134405.next();) { const Value t134406 = listOf(t134405.now()); Value u_63557 = element(t134406, 0.0); Value v_63558 = element(t134406, 1.0);
if ((less(add(Z6_63549, v_63558), Value(9.7), 1) && !truthy(({ Value t134409 = add(X_63548, u_63557); f9941(t134409, add(Z6_63549, v_63558), L5_63544, a2_63541, w_63545, h4_63546); })))) {
{
(void)(X_63548 = add(X_63548, u_63557));
(void)(Z6_63549 = add(Z6_63549, v_63558));
break;
}
}
}
}
}
double d_63551 = ({ Value t134410 = X_63548; (num(t134410) - num(get(a2_63541, NM(7), SITE(92264)))); }); double dz_63552 = ({ Value t134411 = Z6_63549; (num(t134411) - num(get(a2_63541, NM(139), SITE(92265)))); }); Value D10_63553 = ({ const Value t134412[] = {Value(d_63551), Value(dz_63552)}; call(G.hypot5_1647, undefined, t134412, uint32_t(2)); });
Value D02_63554 = D10_63553;
if (((less(D10_63553, Value(1.3), 1) && !truthy(get(o_63543, NM(419), SITE(92266)))) && !truthy(get(L5_63544, NM(447), SITE(92267))))) {
{
Value W9_63559 = ({ const Value t134413 = L5_63544; ({ const Value t134414[] = {get(a2_63541, NM(7), SITE(92268)), get(a2_63541, NM(139), SITE(92269)), X_63548, Z6_63549, a2_63541}; invoke(t134413, NM(111), SITE(92270), t134414, uint32_t(5)); }); }); Value q2_63560 = ({ const Value t134419 = ({ const bool t134418 = less(({ const Value t134415[] = {Value(({ Value t134416 = element(element(W9_63559, 0.0), 0.0); (num(t134416) - num(get(a2_63541, NM(7), SITE(92271)))); })), Value(({ Value t134417 = element(element(W9_63559, 0.0), 1.0); (num(t134417) - num(get(a2_63541, NM(139), SITE(92272)))); }))}; call(G.hypot5_1647, undefined, t134415, uint32_t(2)); }), Value(0.15), 0); !t134418 ? Value(t134418) : element(W9_63559, 1.0); }); truthy(t134419) ? t134419 : element(W9_63559, 0.0); });
(void)(d_63551 = ({ Value t134420 = element(q2_63560, 0.0); (num(t134420) - num(get(a2_63541, NM(7), SITE(92273)))); }));
(void)(dz_63552 = ({ Value t134421 = element(q2_63560, 1.0); (num(t134421) - num(get(a2_63541, NM(139), SITE(92274)))); }));
(void)(D10_63553 = ({ const Value t134423 = ({ const Value t134422[] = {Value(d_63551), Value(dz_63552)}; call(G.hypot5_1647, undefined, t134422, uint32_t(2)); }); truthy(t134423) ? t134423 : Value(0.01); }));
}
}
if ((less(D10_63553, Value(0.12), 1) || (({ Value t134424 = get(o_63543, NM(142), SITE(92275)); !equal(t134424, ({ 0.0; undefined; })); }) && less(D10_63553, Value(0.02), 1)))) {
{
Value v_63561 = ({ const Value t134425[] = {Value((num(D02_63554) * 2.2)), Value(0.5), Value((truthy(get(o_63543, NM(362), SITE(92276))) ? 4.4 : 2.0))}; call(G.clamp7_1650, undefined, t134425, uint32_t(3)); }); Value q2_63562 = ({ const Value t134426[] = {D10_63553, Value((num(v_63561) * num(dt_63542)))}; call(G.min8_1644, undefined, t134426, uint32_t(2)); }); Value to2_63563 = (truthy(({ const Value t134436 = ({ const Value t134435 = get(L5_63544, NM(447), SITE(92281)); truthy(t134435) ? t134435 : get(o_63543, NM(419), SITE(92282)); }); truthy(t134436) ? t134436 : Value(less(D02_63554, Value(9.0), 1)); })) ? listed({Value(({ double t134427 = d_63551; (t134427 / num(D10_63553)); })), Value(({ double t134428 = dz_63552; (t134428 / num(D10_63553)); }))}) : ({ const Value t134434 = ({ const Value t134429[] = {L5_63544, a2_63541, ({ Value t134430 = get(a2_63541, NM(7), SITE(92277)); add(t134430, Value(d_63551)); }), ({ Value t134431 = get(a2_63541, NM(139), SITE(92278)); add(t134431, Value(dz_63552)); }), made(SHAPE(69), {v_63561}), made(SHAPE(1643), {Value((less(get(a2_63541, NM(410), SITE(92279)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7153, undefined, t134429, uint32_t(6)); }); truthy(t134434) ? t134434 : ((less(D02_63554, Value(2.6), 1) && less(get(a2_63541, NM(410), SITE(92280)), Value(9.0), 1)) ? listed({Value(({ double t134432 = d_63551; (t134432 / num(D10_63553)); })), Value(({ double t134433 = dz_63552; (t134433 / num(D10_63553)); }))}) : null); }));
(void)({ const Value t134441 = (truthy(to2_63563) ? ({ const Value t134437[] = {Value(0.0), Value(({ Value t134439 = ({ const Value t134438 = get(a2_63541, NM(410), SITE(92283)); truthy(t134438) ? t134438 : Value(0.0); }); (num(t134439) - (num(dt_63542) * 0.5)); }))}; call(G.max8_1645, undefined, t134437, uint32_t(2)); }) : add(({ const Value t134440 = get(a2_63541, NM(410), SITE(92284)); truthy(t134440) ? t134440 : Value(0.0); }), dt_63542)); set(a2_63541, NM(410), t134441, SITE(92285)); t134441; });
Value x12_63564 = (truthy(to2_63563) ? ({ Value t134443 = get(a2_63541, NM(7), SITE(92286)); add(t134443, Value(({ Value t134442 = element(to2_63563, 0.0); (num(t134442) * num(add(q2_63562, Value(0.1)))); }))); }) : Value(0.0)); Value z1_63565 = (truthy(to2_63563) ? ({ Value t134445 = get(a2_63541, NM(139), SITE(92287)); add(t134445, Value(({ Value t134444 = element(to2_63563, 1.0); (num(t134444) * num(add(q2_63562, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t134461 = ({ const bool t134453 = !truthy(to2_63563); t134453 ? Value(t134453) : ({ const Value t134452 = ({ const Value t134449 = ({ const Value t134446 = get(L5_63544, NM(574), SITE(92288)); !truthy(t134446) ? t134446 : Value(!truthy(get(a2_63541, NM(419), SITE(92289)))); }); !truthy(t134449) ? t134449 : ({ const Value t134447 = L5_63544; ({ const Value t134448[] = {x12_63564, z1_63565}; invoke(t134447, NM(3066), SITE(92290), t134448, uint32_t(2)); }); }); }); !truthy(t134452) ? t134452 : Value(!truthy(({ const Value t134450 = L5_63544; ({ const Value t134451[] = {get(a2_63541, NM(7), SITE(92291)), get(a2_63541, NM(139), SITE(92292))}; invoke(t134450, NM(3066), SITE(92293), t134451, uint32_t(2)); }); }))); }); }); truthy(t134461) ? t134461 : ({ const bool t134460 = (!truthy(get(a2_63541, NM(419), SITE(92294))) && less(D02_63554, Value(5.0), 0)); !t134460 ? Value(t134460) : ({ const Value t134454 = L5_63544; ({ const Value t134455[] = {({ Value t134457 = get(a2_63541, NM(7), SITE(92295)); add(t134457, Value(({ Value t134456 = element(to2_63563, 0.0); (num(t134456) * num(add(q2_63562, Value(0.1)))); }))); }), ({ Value t134459 = get(a2_63541, NM(139), SITE(92296)); add(t134459, Value(({ Value t134458 = element(to2_63563, 1.0); (num(t134458) * num(add(q2_63562, Value(0.1)))); }))); }), get(a2_63541, NM(7), SITE(92297)), get(a2_63541, NM(139), SITE(92298))}; invoke(t134454, NM(1109), SITE(92299), t134455, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t134462 = a2_63541; invoke(t134462, NM(562), SITE(92300), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t134463 = a2_63541; const Value t134465 = get(t134463, NM(7), SITE(92301)); const Value t134466 = add(t134465, Value((num(element(to2_63563, 0.0)) * num(q2_63562)))); set(t134463, NM(7), t134466, SITE(92302)); t134466; });
(void)({ const Value t134467 = a2_63541; const Value t134469 = get(t134467, NM(139), SITE(92303)); const Value t134470 = add(t134469, Value((num(element(to2_63563, 1.0)) * num(q2_63562)))); set(t134467, NM(139), t134470, SITE(92304)); t134470; });
if ((less(({ const Value t134471[] = {Value(d_63551)}; call(G.abs7_1646, undefined, t134471, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t134472[] = {element(to2_63563, 0.0)}; call(G.abs7_1646, undefined, t134472, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t134473 = (less(element(to2_63563, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_63541, NM(145), Value(t134473), SITE(92305)); t134473; });
}
(void)({ const Value t134474 = listed({Value((num(element(to2_63563, 0.0)) * num(v_63561))), Value((num(element(to2_63563, 1.0)) * num(v_63561)))}); set(a2_63541, NM(1152), t134474, SITE(92306)); t134474; });
(void)({ const Value t134475 = a2_63541; ({ const Value t134476[] = {q2_63562, v_63561}; invoke(t134475, NM(1833), SITE(92307), t134476, uint32_t(2)); }); });
(void)({ const double t134477 = 0.0; set(a2_63541, NM(950), Value(t134477), SITE(92308)); t134477; });
}
} else {
{
(void)({ const Value t134478 = a2_63541; invoke(t134478, NM(562), SITE(92309), nullptr, uint32_t(0)); });
if (({ Value t134479 = get(o_63543, NM(142), SITE(92310)); !equal(t134479, ({ 0.0; undefined; })); })) {
(void)({ const Value t134480 = get(o_63543, NM(145), SITE(92311)); set(a2_63541, NM(145), t134480, SITE(92312)); t134480; });
}
}
}
return undefined;
}
// n3 48123
double f9974(double a2_63668, double b_63669, Value R5_63659) { 
return (a2_63668 + ((b_63669 - a2_63668) * num(call(R5_63659, undefined, nullptr, uint32_t(0)))));
}
// dark 48411
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63876 = c[0]; 
return add(TX(1692), ({ const Value t135365 = ({ const Value t135363 = ({ const Value t135362[] = {q2_63876}; call(G.hx4_1651, undefined, t135362, uint32_t(1)); }); ({ const Value t135364[] = {Value(function(w10038, "", 1, {}, 2))}; invoke(t135363, NM(16), SITE(93186), t135364, uint32_t(1)); }); }); ({ const Value t135366[] = {TX(2)}; invoke(t135365, NM(17), SITE(93187), t135366, uint32_t(1)); }); }));
}
// pieces 50233
Value w10164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_64725 = c[0]; 
Value out10_64726 = Value(array());
for (Walk t137082(({ const Value t137083 = get(self, NM(975), SITE(94395)); invoke(t137083, NM(1374), SITE(94396), nullptr, uint32_t(0)); })); t137082.next();) { Value g_64727 = t137082.now();
{
double X_64728 = ({ Value t137084 = get(g_64727, NM(78), SITE(94397)); (num(t137084) - G.SIGN2_1696); });
if ((std::fabs((X_64728 - num(get(K2_64725, NM(78), SITE(94398))))) < 80.0)) {
(void)({ const Value t137085 = out10_64726; ({ const Value t137086[] = {listed({Value(36.9), Value(function(w10165, "", 0, {K2_64725, Value(X_64728), g_64727}, 2))})}; invoke(t137085, NM(2), SITE(94399), t137086, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t137087 = get(g_64727, NM(78), SITE(94400)); (num(t137087) - num(get(K2_64725, NM(78), SITE(94401)))); })) > 90.0)) {
continue;
}
const Value t137088 = g_64727; needObject(t137088); Value T6_64729 = get(t137088, NM(1157), SITE(94402));
for (Walk t137089(get(g_64727, NM(204), SITE(94403))); t137089.next();) { Value q2_64731 = t137089.now();
{
Value p_64732 = f1828(g_64727, q2_64731, K2_64725);
if (truthy(p_64732)) {
(void)({ const Value t137090 = out10_64726; ({ const Value t137091[] = {listed({get(q2_64731, NM(139), SITE(94404)), Value(function(w10166, "", 0, {K2_64725, p_64732, q2_64731}, 2))})}; invoke(t137090, NM(2), SITE(94405), t137091, uint32_t(1)); }); });
}
}
}
double up6_64730 = (truthy(get(g_64727, NM(1424), SITE(94409))) ? (1.0 - num(({ const Value t137092 = get(K2_64725, NM(192), SITE(94406)); ({ const Value t137093[] = {({ const Value t137094[] = {Value(double(i32(num(get(g_64727, NM(78), SITE(94407)))) | i32(0.0))), Value(771.0)}; call(G.hash_264, undefined, t137094, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t137092, NM(132), SITE(94408), t137093, uint32_t(4)); }); }))) : 0.0);
if ((up6_64730 > 0.01)) {
{
Value m3_64733 = get(g_64727, NM(1424), SITE(94410));
(void)({ const Value t137095 = out10_64726; ({ const Value t137096[] = {listed({get(m3_64733, NM(139), SITE(94411)), Value(function(w10167, "", 0, {K2_64725, Value(up6_64730), m3_64733}, 2))})}; invoke(t137095, NM(2), SITE(94412), t137096, uint32_t(1)); }); });
}
}
}
}
return out10_64726;
}
// starSide 50452
Value w10182(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7203;
}
// drum 50480
Value w10205(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1926;
}
// spanner 50508
Value w10233(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1921;
}
// worn2 50592
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64740 = c[0]; Value k_64741 = c[1]; 
double x_64742 = Jmod(num(s2_64740), G.LOOP_1726);
return Value(({ double t137113 = ({ double t137111 = (0.5 + (0.23 * num(({ const Value t137109[] = {Value(((x_64742 * 0.83) + (num(k_64741) * 2.1)))}; call(G.sin8_1718, undefined, t137109, uint32_t(1)); })))); (t137111 + (0.15 * num(({ const Value t137110[] = {Value(((x_64742 * 0.197) + (num(k_64741) * 4.3)))}; call(G.sin8_1718, undefined, t137110, uint32_t(1)); })))); }); (t137113 + (0.12 * num(({ const Value t137112[] = {Value(((x_64742 * 2.17) + (num(k_64741) * 1.3)))}; call(G.sin8_1718, undefined, t137112, uint32_t(1)); })))); }));
}
// looks 50668
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64799 = c[0]; Value b_64800 = c[1]; Value t137229 = c[2]; if (t137229.undef()) t137229 = Value(1.0); Value side8_64801 = t137229; 
Value out10_64802 = Value(array());
{ Value n3_64803 = ({ const Value t137231[] = {Value((num(a2_64799) / G.STEP5_1709))}; call(G.floor4_1713, undefined, t137231, uint32_t(1)); });
for (; less(Value(({ Value t137232 = n3_64803; (num(t137232) * G.STEP5_1709); })), b_64800, 0); (n3_64803 = Value((num(n3_64803) + 1.0)))) {
{
Value k_64804 = ({ const Value t137233 = self; ({ const Value t137234[] = {Value((({ Value t137235 = n3_64803; (num(t137235) * G.STEP5_1709); }) + 1.0)), side8_64801}; invoke(t137233, NM(122), SITE(94519), t137234, uint32_t(2)); }); }); Value q2_64805 = ({ const Value t137236 = out10_64802; ({ const Value t137237[] = {Value((-1.0))}; invoke(t137236, NM(54), SITE(94520), t137237, uint32_t(1)); }); });
if (truthy(({ const Value t137239 = q2_64805; !truthy(t137239) ? t137239 : Value(({ Value t137238 = get(get(q2_64805, NM(164), SITE(94521)), NM(214), SITE(94522)); equal(t137238, get(k_64804, NM(214), SITE(94523))); })); }))) {
(void)({ const Value t137243 = ({ const Value t137240[] = {b_64800, Value(({ double t137242 = ({ Value t137241 = n3_64803; (num(t137241) * G.STEP5_1709); }); (t137242 + G.STEP5_1709); }))}; call(G.min9_1715, undefined, t137240, uint32_t(2)); }); set(q2_64805, NM(127), t137243, SITE(94524)); t137243; });
} else {
(void)({ const Value t137244 = out10_64802; ({ const Value t137245[] = {made(SHAPE(1694), {({ const Value t137246[] = {a2_64799, Value(({ Value t137247 = n3_64803; (num(t137247) * G.STEP5_1709); }))}; call(G.max9_1716, undefined, t137246, uint32_t(2)); }), ({ const Value t137248[] = {b_64800, Value(({ double t137250 = ({ Value t137249 = n3_64803; (num(t137249) * G.STEP5_1709); }); (t137250 + G.STEP5_1709); }))}; call(G.min9_1715, undefined, t137248, uint32_t(2)); }), k_64804})}; invoke(t137244, NM(2), SITE(94525), t137245, uint32_t(1)); }); });
}
}
} }
return out10_64802;
}
// function 50988
Value w10333(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_65167 = c.fn->held_()[0]; const Value near14_65172 = c.fn->held_()[1]; const Value far8_65173 = c.fn->held_()[2]; const Value dirt2_65174 = c.fn->held_()[3]; const Value area5_65170 = c.fn->held_()[4]; const Value j_65166 = c.fn->held_()[5];  Value h4_65188 = c[0]; Value i_65189 = c[1]; 
Value X_65190 = add(S03_65167, Value(({ Value t137920 = ({ const Value t137919[] = {Value(0.0)}; call(h4_65188, undefined, t137919, uint32_t(1)); }); (num(t137920) * G.CELL7_1708); }))); Value o_65191 = ({ Value t137924 = listed({add(({ const Value t137921[] = {X_65190}; call(near14_65172, undefined, t137921, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t137922[] = {X_65190}; call(far8_65173, undefined, t137922, uint32_t(1)); })) - 0.6))}); element(t137924, double(i32((num(({ const Value t137923[] = {Value(1.0)}; call(h4_65188, undefined, t137923, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t137925[] = {X_65190}; call(dirt2_65174, undefined, t137925, uint32_t(1)); }))) {
{ double e_65192 = 0.0;
for (; (e_65192 < 3.0); (e_65192 = (e_65192 + 1.0))) {
(void)({ const Value t137927[] = {({ const Value t137928 = self; ({ const Value t137929[] = {add(X_65190, Value(({ double t137931 = (e_65192 - 1.0); (t137931 * (0.5 + (1.2 * num(({ const Value t137930[] = {Value(2.0)}; call(h4_65188, undefined, t137930, uint32_t(1)); }))))); }))), add(o_65191, Value(((num(({ const Value t137932 = self; ({ const Value t137933[] = {Value(210.0), add(Value((num(j_65166) * 8.0)), i_65189), Value(e_65192)}; invoke(t137932, NM(203), SITE(94769), t137933, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t137934 = self; ({ const Value t137935[] = {Value(211.0), add(Value((num(j_65166) * 8.0)), i_65189), Value(e_65192)}; invoke(t137934, NM(203), SITE(94770), t137935, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t137937 = ({ double t137936 = (num(j_65166) * 64.0); (t137936 + (num(i_65189) * 4.0)); }); (t137937 + e_65192); }))}; invoke(t137928, NM(1909), SITE(94771), t137929, uint32_t(5)); }); }), Value((truthy(double(i32(e_65192) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(274), {Value(0.3)})}; call(area5_65170, undefined, t137927, uint32_t(3)); });
} }
}
return undefined;
}
// get 52509
Value w10452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_65981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_66048 = c[0]; Value kind3_66049 = c[1]; Value cw_66050 = c[2]; Value ch2_66051 = c[3]; Value seed2_66052 = c[4]; Value p_66053 = c[5]; Value seen2_66054 = c[6]; Value light5_66055 = c[7]; Value order3_66056 = c[8]; 
double step5_66057 = (({ Value t139282 = get(light5_66055, NM(543), SITE(95199)); equal(t139282, ({ 0.0; undefined; })); }) ? G.FORMS2_1813 : ({ double t139281 = G.FORMS2_1813; Jmin(t139281, std::floor(num(get(light5_66055, NM(543), SITE(95198))))); })); Value make6_66058 = Value(function(w10453, "make6", 2, {Value(step5_66057), kind3_66049, cw_66050, ch2_66051, seed2_66052, p_66053, self}, 2));
Value q2_66059 = ({ const Value t139286 = ({ const Value t139283 = get(self, NM(418), SITE(95200)); ({ const Value t139284[] = {key7_66048}; invoke(t139283, NM(197), SITE(95201), t139284, uint32_t(1)); }); }); truthy(t139286) ? t139286 : ({ const Value t139285[] = {key7_66048, Value(0.0)}; call(make6_66058, undefined, t139285, uint32_t(2)); }); });
if (truthy(({ const Value t139289 = ({ const Value t139287 = get(q2_66059, NM(254), SITE(95202)); !truthy(t139287) ? t139287 : p_66053; }); !truthy(t139289) ? t139289 : Value(({ Value t139288 = get(get(q2_66059, NM(254), SITE(95203)), NM(487), SITE(95204)); !equal(t139288, get(p_66053, NM(487), SITE(95205))); })); }))) {
{
(void)({ const Value t139290 = self; ({ const Value t139291[] = {key7_66048, q2_66059}; invoke(t139290, NM(1084), SITE(95206), t139291, uint32_t(2)); }); });
(void)(q2_66059 = ({ const Value t139292[] = {key7_66048, Value(0.0)}; call(make6_66058, undefined, t139292, uint32_t(2)); }));
}
}
if (truthy(({ const Value t139299 = ({ const bool t139295 = ({ Value t139293 = get(light5_66055, NM(543), SITE(95207)); !equal(t139293, ({ 0.0; undefined; })); }); !t139295 ? Value(t139295) : ({ const Value t139294 = get(self, NM(128), SITE(95208)); truthy(t139294) ? t139294 : Value(less(get(light5_66055, NM(301), SITE(95209)), Value(0.02), 0)); }); }); !truthy(t139299) ? t139299 : Value((({ Value t139298 = get(q2_66059, NM(409), SITE(95213)); less(t139298, Value(G.FORMS2_1813), 1); }) ? !less(get(light5_66055, NM(87), SITE(95210)), Value(0.0), 1) : (std::fabs(({ Value t139297 = get(q2_66059, NM(409), SITE(95211)); (num(t139297) - ({ double t139296 = G.FORMS2_1813; Jmin(t139296, num(get(light5_66055, NM(543), SITE(95212)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t139300 = self; ({ const Value t139301[] = {key7_66048, q2_66059}; invoke(t139300, NM(1084), SITE(95214), t139301, uint32_t(2)); }); });
(void)(q2_66059 = ({ const Value t139302[] = {key7_66048, Value(0.0)}; call(make6_66058, undefined, t139302, uint32_t(2)); }));
}
}
bool other2_66060 = ((((num(get(q2_66059, NM(821), SITE(95215))) / num(cw_66050)) < 0.6) || ((num(get(q2_66059, NM(821), SITE(95216))) / num(cw_66050)) > 2.2)) || !!truthy(({ const Value t139304 = get(q2_66059, NM(254), SITE(95217)); !truthy(t139304) ? t139304 : Value(({ Value t139303 = get(get(q2_66059, NM(254), SITE(95218)), NM(1201), SITE(95219)); !equal(t139303, get(p_66053, NM(1201), SITE(95220))); })); })));
if ((other2_66060 && !truthy(get(q2_66059, NM(866), SITE(95221))))) {
{
(void)({ const Value t139305 = self; ({ const Value t139306[] = {key7_66048, q2_66059}; invoke(t139305, NM(1084), SITE(95222), t139306, uint32_t(2)); }); });
(void)(q2_66059 = ({ const Value t139307[] = {key7_66048, Value(0.0)}; call(make6_66058, undefined, t139307, uint32_t(2)); }));
}
} else {
if (other2_66060) {
{
Value e_66065 = get(q2_66059, NM(535), SITE(95223));
if (truthy(({ const Value t139311 = e_66065; !truthy(t139311) ? t139311 : ({ const bool t139310 = (!equal(get(e_66065, NM(821), SITE(95224)), cw_66050) && (((num(get(e_66065, NM(821), SITE(95225))) / num(cw_66050)) < 0.6) || ((num(get(e_66065, NM(821), SITE(95226))) / num(cw_66050)) > 2.2))); t139310 ? Value(t139310) : ({ const Value t139309 = get(e_66065, NM(254), SITE(95227)); !truthy(t139309) ? t139309 : Value(({ Value t139308 = get(get(e_66065, NM(254), SITE(95228)), NM(1201), SITE(95229)); !equal(t139308, get(p_66053, NM(1201), SITE(95230))); })); }); }); }))) {
{
(void)({ const Value t139312 = self; ({ const Value t139313[] = {get(e_66065, NM(214), SITE(95231)), e_66065}; invoke(t139312, NM(1084), SITE(95232), t139313, uint32_t(2)); }); });
(void)({ const Value t139314 = null; set(q2_66059, NM(535), t139314, SITE(95233)); t139314; });
}
}
Value m3_66066 = ({ const Value t139316 = q2_66059; Value t139315 = get(t139316, NM(535), SITE(95234)); if (!truthy(t139315)) { t139315 = ({ const Value t139317[] = {add(TX(1861), key7_66048), get(q2_66059, NM(2814), SITE(95236)), get(q2_66059, NM(409), SITE(95237))}; call(make6_66058, undefined, t139317, uint32_t(3)); }); set(t139316, NM(535), t139315, SITE(95235)); } t139315; });
if (truthy(({ const Value t139323 = ({ const Value t139318 = self; ({ const Value t139319[] = {m3_66066, seen2_66054, light5_66055, Value(0.4)}; invoke(t139318, NM(556), SITE(95238), t139319, uint32_t(4)); }); }); !truthy(t139323) ? t139323 : ({ const Value t139322 = get(q2_66059, NM(1354), SITE(95239)); truthy(t139322) ? t139322 : Value(({ double t139321 = ({ Value t139320 = get(self, NM(154), SITE(95240)); (num(t139320) - num(get(q2_66059, NM(1280), SITE(95241)))); }); (t139321 >= G.VEIL_1812); })); }); }))) {
{
if (!truthy(get(_Heaven_65981->v, NM(1117), SITE(95242)))) {
(void)({ const Value t139324 = get(self, NM(154), SITE(95243)); set(m3_66066, NM(1280), t139324, SITE(95244)); t139324; });
}
(void)({ const Value t139325 = get(self, NM(418), SITE(95245)); ({ const Value t139326[] = {get(m3_66066, NM(214), SITE(95246))}; invoke(t139325, NM(537), SITE(95247), t139326, uint32_t(1)); }); });
(void)({ const Value t139327 = key7_66048; set(m3_66066, NM(214), t139327, SITE(95248)); t139327; });
(void)({ const Value t139328 = get(self, NM(418), SITE(95249)); ({ const Value t139329[] = {key7_66048, m3_66066}; invoke(t139328, NM(200), SITE(95250), t139329, uint32_t(2)); }); });
(void)({ const Value t139330 = null; set(q2_66059, NM(535), t139330, SITE(95251)); t139330; });
if (truthy(get(q2_66059, NM(1281), SITE(95252)))) {
{
(void)({ const Value t139331 = self; ({ const Value t139332[] = {get(q2_66059, NM(1281), SITE(95253))}; invoke(t139331, NM(508), SITE(95254), t139332, uint32_t(1)); }); });
(void)({ const Value t139333 = null; set(q2_66059, NM(1281), t139333, SITE(95255)); t139333; });
}
}
(void)({ const Value t139334 = q2_66059; set(m3_66066, NM(1281), t139334, SITE(95256)); t139334; });
(void)(q2_66059 = m3_66066);
}
}
}
} else {
if (truthy(get(q2_66059, NM(535), SITE(95257)))) {
{
(void)({ const Value t139335 = self; ({ const Value t139336[] = {get(get(q2_66059, NM(535), SITE(95258)), NM(214), SITE(95259)), get(q2_66059, NM(535), SITE(95260))}; invoke(t139335, NM(1084), SITE(95261), t139336, uint32_t(2)); }); });
(void)({ const Value t139337 = null; set(q2_66059, NM(535), t139337, SITE(95262)); t139337; });
}
}
}
}
return ({ const Value t139338 = self; ({ const Value t139339[] = {q2_66059, seen2_66054, light5_66055, order3_66056}; invoke(t139338, NM(556), SITE(95263), t139339, uint32_t(4)); }); });
}
// glow 56125
Value w10700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67880 = c[0]; Value b_67881 = c[1]; Value r_67882 = c[2]; Value c2_67883 = c[3]; Value al_67884 = c[4]; Value t143928 = c[5]; if (t143928.undef()) t143928 = r_67882; Value q2_67885 = t143928; 
(void)f1914(get(self, NM(7), SITE(99237)), a2_67880, b_67881, r_67882, q2_67885, c2_67883, al_67884);
return undefined;
}
// extras 56797
Value w10785(const Call& c) { (void)c;      
return undefined;
}
// lerp3 59031
Value w10915(const Call& c) { (void)c;     Value a2_68769 = c[0]; Value b_68770 = c[1]; Value t_68771 = c[2]; 
return listed({({ Value t145998 = element(a2_68769, 0.0); add(t145998, Value((({ Value t145997 = element(b_68770, 0.0); (num(t145997) - num(element(a2_68769, 0.0))); }) * num(t_68771)))); }), ({ Value t146000 = element(a2_68769, 1.0); add(t146000, Value((({ Value t145999 = element(b_68770, 1.0); (num(t145999) - num(element(a2_68769, 1.0))); }) * num(t_68771)))); }), ({ Value t146002 = element(a2_68769, 2.0); add(t146002, Value((({ Value t146001 = element(b_68770, 2.0); (num(t146001) - num(element(a2_68769, 2.0))); }) * num(t_68771)))); })});
}
// hut 60150
Value w11004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69246 = c[0]; Value d_69247 = c[1]; Value w_69248 = c[2]; Value h4_69249 = c[3]; Value c2_69250 = c[4]; Value trim_69251 = c[5]; Value t146899 = c[6]; if (t146899.undef()) t146899 = Value(object()); const Value t146900 = t146899; needObject(t146900); Value t146901 = get(t146900, NM(159), SITE(101006)); if (t146901.undef()) t146901 = Value(5.0); Value deep4_69252 = t146901; Value t146902 = get(t146900, NM(1034), SITE(101007)); if (t146902.undef()) t146902 = Value(0.24); Value door4_69253 = t146902; Value t146903 = get(t146900, NM(1665), SITE(101008)); if (t146903.undef()) t146903 = Value(0.0); Value porch_69254 = t146903; Value t146904 = get(t146900, NM(49), SITE(101009)); if (t146904.undef()) t146904 = Value(0.0); Value line10_69255 = t146904; Value t146905 = get(t146900, NM(557), SITE(101010)); if (t146905.undef()) t146905 = Value(0.0); Value tank3_69256 = t146905; 
(void)({ const Value t146906 = self; ({ const Value t146907[] = {add(X_69246, Value((num(w_69248) / 2.0))), d_69247}; invoke(t146906, NM(54), SITE(101011), t146907, uint32_t(2)); }); });
Value D10_69257 = add(d_69247, deep4_69252);
(void)({ const Value t146908 = self; ({ const Value t146909[] = {X_69246, add(X_69246, w_69248), d_69247, D10_69257, Value(0.0), h4_69249, c2_69250}; invoke(t146908, NM(113), SITE(101012), t146909, uint32_t(7)); }); });
(void)({ const Value t146910 = self; ({ const Value t146911[] = {X_69246, add(X_69246, w_69248), Value(0.0), Value(0.72), Value((num(d_69247) - 0.02)), ({ const Value t146912[] = {trim_69251, Value(0.82)}; call(G.dim_2106, undefined, t146912, uint32_t(2)); })}; invoke(t146910, NM(367), SITE(101013), t146911, uint32_t(6)); }); });
(void)({ const Value t146913 = self; ({ const Value t146914[] = {Value((num(X_69246) - 0.02)), d_69247, D10_69257, Value(0.0), Value(0.72), ({ const Value t146915[] = {trim_69251, Value(0.68)}; call(G.dim_2106, undefined, t146915, uint32_t(2)); })}; invoke(t146913, NM(115), SITE(101014), t146914, uint32_t(6)); }); });
Value q2_69258 = add(X_69246, Value((num(w_69248) * num(door4_69253))));
(void)({ const Value t146916 = self; ({ const Value t146917[] = {Value((num(q2_69258) - 0.5)), add(q2_69258, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_69247) - 0.04)), ({ const Value t146918[] = {trim_69251, Value(1.1)}; call(G.dim_2106, undefined, t146918, uint32_t(2)); })}; invoke(t146916, NM(367), SITE(101015), t146917, uint32_t(6)); }); });
(void)({ const Value t146919 = self; ({ const Value t146920[] = {Value((num(q2_69258) - 0.42)), add(q2_69258, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_69247) - 0.05)), ({ const Value t146921[] = {get(G.C2_2107, NM(823), SITE(101016)), Value(0.7)}; call(G.dim_2106, undefined, t146921, uint32_t(2)); })}; invoke(t146919, NM(367), SITE(101017), t146920, uint32_t(6)); }); });
for (Walk t146922((less(w_69248, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t146922.next();) { Value u_69260 = t146922.now();
{
Value x_69261 = add(X_69246, Value((num(w_69248) * num(u_69260))));
(void)({ const Value t146923 = self; ({ const Value t146924[] = {Value((num(x_69261) - 0.52)), add(x_69261, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_69247) - 0.04)), ({ const Value t146925[] = {trim_69251, Value(1.1)}; call(G.dim_2106, undefined, t146925, uint32_t(2)); })}; invoke(t146923, NM(367), SITE(101018), t146924, uint32_t(6)); }); });
(void)({ const Value t146926 = self; ({ const Value t146927[] = {Value((num(x_69261) - 0.42)), add(x_69261, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_69247) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t146926, NM(367), SITE(101019), t146927, uint32_t(6)); }); });
{ double i_69262 = 1.0;
for (; (i_69262 < 4.0); (i_69262 = (i_69262 + 1.0))) {
(void)({ const Value t146929 = self; ({ const Value t146930[] = {Value((({ double t146931 = (num(x_69261) - 0.42); (t146931 + (i_69262 * 0.21)); }) - 0.012)), Value((({ double t146932 = (num(x_69261) - 0.42); (t146932 + (i_69262 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_69247) - 0.06)), get(G.C2_2107, NM(1426), SITE(101020))}; invoke(t146929, NM(367), SITE(101021), t146930, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t146933 = self; ({ const Value t146934[] = {Value((num(X_69246) - 0.03)), add(d_69247, Value((num(deep4_69252) * 0.4))), add(add(d_69247, Value((num(deep4_69252) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t146933, NM(115), SITE(101022), t146934, uint32_t(6)); }); });
double R5_69259 = 0.46;
(void)({ const Value t146935 = self; ({ const Value t146936[] = {X_69246, add(X_69246, w_69248), h4_69249, add(h4_69249, Value(R5_69259)), d_69247, ({ const Value t146937[] = {c2_69250, Value(0.98)}; call(G.dim_2106, undefined, t146937, uint32_t(2)); })}; invoke(t146935, NM(367), SITE(101023), t146936, uint32_t(6)); }); });
(void)({ const Value t146938 = self; ({ const Value t146939[] = {X_69246, add(X_69246, w_69248), h4_69249, add(h4_69249, Value(R5_69259)), D10_69257, ({ const Value t146940[] = {c2_69250, Value(0.7)}; call(G.dim_2106, undefined, t146940, uint32_t(2)); })}; invoke(t146938, NM(367), SITE(101024), t146939, uint32_t(6)); }); });
(void)({ const Value t146941 = self; ({ const Value t146942[] = {X_69246, d_69247, D10_69257, h4_69249, add(h4_69249, Value(R5_69259)), ({ const Value t146943[] = {c2_69250, Value(0.76)}; call(G.dim_2106, undefined, t146943, uint32_t(2)); })}; invoke(t146941, NM(115), SITE(101025), t146942, uint32_t(6)); }); });
(void)({ const Value t146944 = self; ({ const Value t146945[] = {add(X_69246, w_69248), d_69247, D10_69257, h4_69249, add(h4_69249, Value(R5_69259)), ({ const Value t146946[] = {c2_69250, Value(0.82)}; call(G.dim_2106, undefined, t146946, uint32_t(2)); })}; invoke(t146944, NM(115), SITE(101026), t146945, uint32_t(6)); }); });
(void)({ const Value t146947 = self; ({ const Value t146948[] = {Value((num(X_69246) - 0.04)), add(add(X_69246, w_69248), Value(0.04)), Value((num(h4_69249) - 0.1)), add(h4_69249, Value(0.02)), Value((num(d_69247) - 0.05)), ({ const Value t146949[] = {trim_69251, Value(0.95)}; call(G.dim_2106, undefined, t146949, uint32_t(2)); })}; invoke(t146947, NM(367), SITE(101027), t146948, uint32_t(6)); }); });
{
Value x_69263 = add(X_69246, Value((num(w_69248) * 0.38))); double y_69264 = ((2.42 < (num(h4_69249) - 0.3)) ? 2.42 : 1.6);
{ double i_69265 = 0.0;
for (; (i_69265 < 5.0); (i_69265 = (i_69265 + 1.0))) {
{
double a2_69266 = (i_69265 * 1.2566);
(void)({ const Value t146951 = self; ({ const Value t146952[] = {add(x_69263, Value((std::cos(a2_69266) * 0.17))), Value((y_69264 + (std::sin(a2_69266) * 0.17))), Value(0.1), Value((num(d_69247) - 0.03)), ({ const Value t146953[] = {trim_69251, Value(1.15)}; call(G.dim_2106, undefined, t146953, uint32_t(2)); })}; invoke(t146951, NM(262), SITE(101028), t146952, uint32_t(5)); }); });
}
} }
(void)({ const Value t146954 = self; ({ const Value t146955[] = {x_69263, Value(y_69264), Value(0.09), Value((num(d_69247) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t146954, NM(262), SITE(101029), t146955, uint32_t(5)); }); });
}
if (truthy(porch_69254)) {
{
for (Walk t146956(listed({Value(0.05), Value(0.5), Value(0.95)})); t146956.next();) { Value e_69267 = t146956.now();
(void)({ const Value t146957 = self; ({ const Value t146958[] = {add(X_69246, Value((num(w_69248) * num(e_69267)))), Value((num(d_69247) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t146959[] = {get(G.C2_2107, NM(823), SITE(101030)), Value(0.9)}; call(G.dim_2106, undefined, t146959, uint32_t(2)); })}; invoke(t146957, NM(498), SITE(101031), t146958, uint32_t(6)); }); });
}
(void)({ const Value t146960 = self; ({ const Value t146961[] = {Value((num(X_69246) - 0.2)), add(add(X_69246, w_69248), Value(0.2)), Value((num(d_69247) - 2.2)), d_69247, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t146960, NM(462), SITE(101032), t146961, uint32_t(7)); }); });
{ double i_69268 = 0.0;
for (; ({ double t146963 = i_69268; (t146963 < (num(w_69248) / 0.5)); }); (i_69268 = (i_69268 + 1.0))) {
(void)({ const Value t146964 = self; ({ const Value t146965[] = {Value(({ double t146966 = (num(X_69246) - 0.15); (t146966 + (i_69268 * 0.5)); })), ({ Value t146967 = add(X_69246, Value(0.1)); add(t146967, Value((i_69268 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_69247) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t146964, NM(367), SITE(101033), t146965, uint32_t(6)); }); });
} }
(void)({ const Value t146968 = self; ({ const Value t146969[] = {add(X_69246, Value(0.2)), Value((num(add(X_69246, w_69248)) - 0.2)), Value((num(d_69247) - 1.6)), d_69247, Value(0.0), Value(0.3), ({ const Value t146970[] = {c2_69250, Value(0.8)}; call(G.dim_2106, undefined, t146970, uint32_t(2)); })}; invoke(t146968, NM(113), SITE(101034), t146969, uint32_t(7)); }); });
}
}
if (truthy(tank3_69256)) {
{
(void)({ const Value t146971 = self; ({ const Value t146972[] = {Value((num(add(X_69246, w_69248)) - 1.5)), Value((num(add(X_69246, w_69248)) - 0.5)), add(d_69247, Value(2.0)), add(d_69247, Value(3.0)), h4_69249, add(h4_69249, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t146971, NM(113), SITE(101035), t146972, uint32_t(7)); }); });
}
}
if (truthy(line10_69255)) {
(void)({ const Value t146973 = self; ({ const Value t146974[] = {add(X_69246, Value(0.3)), Value((num(add(X_69246, w_69248)) - 1.9)), add(d_69247, Value(1.6)), add(h4_69249, Value(1.5)), h4_69249}; invoke(t146973, NM(3178), SITE(101036), t146974, uint32_t(5)); }); });
}
return undefined;
}
// function 60588
Value w11046(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_69528 = c.fn->held_()[0]; const Value K2_69524 = c.fn->held_()[1];  Value X_69578 = c[0]; Value i_69579 = c[1]; Value h4_69580 = c[2]; 
double n3_69581 = (less(({ const Value t147595[] = {Value(1.0)}; call(h4_69580, undefined, t147595, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_69582 = (0.14 * (num(({ const Value t147596[] = {Value(2.0)}; call(h4_69580, undefined, t147596, uint32_t(1)); })) - 0.5));
{ double e_69583 = 0.0;
for (; (e_69583 < n3_69581); (e_69583 = (e_69583 + 1.0))) {
{
Value c2_69584 = ({ Value t147599 = listed({lime_69528, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_69528, ({ const Value t147598[] = {get(G.C2_2107, NM(939), SITE(101310)), Value(1.3)}; call(G.dim_2106, undefined, t147598, uint32_t(2)); })}); element(t147599, Jmod(num(add(i_69579, Value(e_69583))), 4.0)); });
(void)({ const Value t147600 = K2_69524; ({ const Value t147601[] = {({ Value t147602 = add(X_69578, Value(0.34)); add(t147602, Value((0.03 * double(i32(e_69583) & i32(1.0))))); }), Value((0.4 + k_69582)), Value((e_69583 * 0.22)), Value(((e_69583 * 0.22) + 0.2)), Value(0.33), ({ const Value t147603[] = {c2_69584, Value((0.84 + (0.22 * num(({ const Value t147604[] = {Value(3.0), Value(e_69583)}; call(h4_69580, undefined, t147604, uint32_t(2)); })))))}; call(G.dim_2106, undefined, t147603, uint32_t(2)); }), Value((e_69583 == (n3_69581 - 1.0)))}; invoke(t147600, NM(933), SITE(101311), t147601, uint32_t(7)); }); });
if (truthy(({ const bool t147605 = (e_69583 == (n3_69581 - 1.0)); !t147605 ? Value(t147605) : get(K2_69524, NM(1428), SITE(101312)); }))) {
(void)({ const Value t147606 = K2_69524; ({ const Value t147607[] = {({ Value t147608 = add(X_69578, Value(0.34)); add(t147608, Value((0.03 * double(i32(e_69583) & i32(1.0))))); }), Value((0.4 + k_69582)), Value(((e_69583 * 0.22) + 0.2)), Value(((e_69583 * 0.22) + 0.206)), Value(0.17), ({ const Value t147609[] = {get(G.C2_2107, NM(939), SITE(101313)), Value(0.8)}; call(G.dim_2106, undefined, t147609, uint32_t(2)); }), Value(1.0)}; invoke(t147606, NM(933), SITE(101314), t147607, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// put7 61158
Value f11088(double w_69847, Value fn_69848, Box* x_69830, Value g_69827) { 
while (!({ Value t148673 = x_69830->v; f11085(t148673, add(x_69830->v, Value(w_69847)), g_69827); })) {
(void)(x_69830->v = add(x_69830->v, Value(1.5)));
}
(void)({ const Value t148674[] = {x_69830->v}; call(fn_69848, undefined, t148674, uint32_t(1)); });
(void)(x_69830->v = add(x_69830->v, Value((w_69847 + 1.0))));
return undefined;
}
// crown 62697
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70247 = c[0]; Value w_70248 = c[1]; Value lo_70249 = c[2]; 
Value l_70250 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_70249, Value(0.08))})}); Value cy_70251 = add(lo_70249, Value(((1.0 - num(lo_70249)) * 0.46))); double ry_70252 = ((1.0 - num(lo_70249)) * 0.54); double nb_70253 = (6.0 + Jmod(num(s2_70247), 3.0)); Value B13_70254 = Value(array());
{ double i_70255 = 0.0;
for (; (i_70255 < nb_70253); (i_70255 = (i_70255 + 1.0))) {
{
double a2_70256 = (({ double t149660 = G.TAU35_2153; (t149660 * ({ double t149659 = i_70255; (t149659 + (0.6 * num(({ const Value t149658[] = {s2_70247, Value(i_70255)}; call(G.hash_264, undefined, t149658, uint32_t(2)); })))); })); }) / nb_70253); double d_70257 = (0.42 + (0.16 * num(({ const Value t149661[] = {s2_70247, Value(i_70255), Value(2.0)}; call(G.hash_264, undefined, t149661, uint32_t(3)); }))));
(void)({ const Value t149662 = B13_70254; ({ const Value t149663[] = {listed({Value((std::cos(a2_70256) * d_70257)), Value(((std::sin(a2_70256) * d_70257) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t149664[] = {s2_70247, Value(i_70255), Value(3.0)}; call(G.hash_264, undefined, t149664, uint32_t(3)); })))))})}; invoke(t149662, NM(2), SITE(102461), t149663, uint32_t(1)); }); });
}
} }
{ double i_70258 = 0.0;
for (; (i_70258 <= 30.0); (i_70258 = (i_70258 + 1.0))) {
{
double a2_70259 = ((((-M_PI) / 2.0) - 0.16) - (({ double t149666 = (G.TAU35_2153 - 0.32); (t149666 * i_70258); }) / 30.0)); double u_70260 = std::cos(a2_70259); double v_70261 = std::sin(a2_70259);
double r_70262 = 0.5;
for (Walk t149667(B13_70254); t149667.next();) { const Value t149668 = listOf(t149667.now()); Value x_70263 = element(t149668, 0.0); Value y_70264 = element(t149668, 1.0); Value q2_70265 = element(t149668, 2.0);
{
double p_70266 = ({ double t149669 = (num(x_70263) * u_70260); (t149669 + (num(y_70264) * v_70261)); }); double e_70267 = ({ double t149671 = (num(q2_70265) * num(q2_70265)); (t149671 - (({ double t149670 = (num(x_70263) * num(x_70263)); (t149670 + (num(y_70264) * num(y_70264))); }) - (p_70266 * p_70266))); });
if ((e_70267 > 0.0)) {
(void)(r_70262 = Jmax(r_70262, (p_70266 + std::sqrt(e_70267))));
}
}
}
(void)({ const Value t149672 = l_70250; ({ const Value t149673[] = {listed({Value((({ double t149674 = (u_70260 * num(w_70248)); (t149674 * r_70262); }) * 1.05)), add(cy_70251, Value((((v_70261 * ry_70252) * r_70262) * ((v_70261 < 0.0) ? 0.86 : 1.0))))})}; invoke(t149672, NM(2), SITE(102462), t149673, uint32_t(1)); }); });
}
} }
(void)({ const Value t149675 = l_70250; ({ const Value t149676[] = {listed({Value(0.02), add(lo_70249, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t149675, NM(2), SITE(102463), t149676, uint32_t(3)); }); });
(void)({ const Value t149677 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_70249, Value(0.05))}), listed({Value(0.02), add(lo_70249, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_70250, NM(230), t149677, SITE(102464)); t149677; });
return l_70250;
}
// borgo 67796
Value w11213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70615 = c[0]; Value i_70616 = c[1]; Value T6_70617 = c[2]; 
Value A3_70618 = (truthy(({ const Value t150332[] = {K2_70615}; call(G.river3_2227, undefined, t150332, uint32_t(1)); })) ? ({ const Value t150331[] = {K2_70615, i_70616, T6_70617, Value(12.0)}; call(G.across_2233, undefined, t150331, uint32_t(4)); }) : made(SHAPE(1799), {T6_70617}));
if (!truthy(A3_70618)) {
return undefined;
}
Value P15_70619 = ({ const Value t150333[] = {K2_70615, get(A3_70618, NM(571), SITE(102781)), made(SHAPE(260), {Value((less(({ const Value t150334 = T6_70617; ({ const Value t150335[] = {Value(1.0)}; invoke(t150334, NM(158), SITE(102782), t150335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2238, undefined, t150333, uint32_t(3)); }); double n3_70620 = (11.0 + double(i32((num(({ const Value t150336 = T6_70617; ({ const Value t150337[] = {Value(2.0)}; invoke(t150336, NM(158), SITE(102783), t150337, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_70621 = 3.0;
for (; (q2_70621 >= 0.0); (q2_70621 = (q2_70621 - 1.0))) {
{
double k_70622 = (n3_70620 - (q2_70621 * 2.0));
{ double e_70623 = 0.0;
for (; (e_70623 < k_70622); (e_70623 = (e_70623 + 1.0))) {
{
double a2_70624 = ({ double t150343 = ((e_70623 - (k_70622 / 2.0)) * 11.4); (t150343 + (5.0 * num(({ const Value t150340 = T6_70617; ({ const Value t150341[] = {Value(({ double t150342 = (q2_70621 * 20.0); (t150342 + e_70623); }))}; invoke(t150340, NM(158), SITE(102784), t150341, uint32_t(1)); }); })))); }); double b_70625 = ({ double t150346 = (q2_70621 * 8.5); (t150346 + (2.5 * num(({ const Value t150344 = T6_70617; ({ const Value t150345[] = {Value((40.0 + e_70623)), Value(q2_70621)}; invoke(t150344, NM(158), SITE(102785), t150345, uint32_t(2)); }); })))); });
if (less(({ const Value t150347 = T6_70617; ({ const Value t150348[] = {Value((60.0 + e_70623)), Value(q2_70621)}; invoke(t150347, NM(158), SITE(102786), t150348, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t150349[] = {P15_70619, Value((a2_70624 + 4.0)), Value(b_70625), Value(13.0), Value(double(i32(e_70623) & i32(3.0)))}; call(G.cypress_2236, undefined, t150349, uint32_t(5)); });
continue;
}
}
(void)({ const Value t150350[] = {P15_70619, Value(a2_70624), Value((b_70625 - (5.0 * double((q2_70621 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t150351 = T6_70617; ({ const Value t150352[] = {Value((80.0 + e_70623)), Value(q2_70621)}; invoke(t150351, NM(158), SITE(102787), t150352, uint32_t(2)); }); }))))), Value(({ double t150355 = (2.0 + double(i32((num(({ const Value t150353 = T6_70617; ({ const Value t150354[] = {Value((90.0 + e_70623)), Value(q2_70621)}; invoke(t150353, NM(158), SITE(102788), t150354, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t150355 + ((q2_70621 > 0.0) ? 1.0 : 0.0)); })), ({ Value t150357 = ({ Value t150356 = get(i_70616, NM(137), SITE(102789)); add(t150356, Value((e_70623 * 7.0))); }); add(t150357, Value((q2_70621 * 41.0))); }), made(SHAPE(1800), {Value(((q2_70621 == 0.0) && less(get(T6_70617, NM(265), SITE(102790)), Value(0.8), 1)))})}; call(G.casa_2239, undefined, t150350, uint32_t(7)); });
}
} }
if ((q2_70621 == 2.0)) {
(void)({ const Value t150358[] = {P15_70619, Value((6.0 + (20.0 * (num(({ const Value t150359 = T6_70617; ({ const Value t150360[] = {Value(4.0)}; invoke(t150359, NM(158), SITE(102791), t150360, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_70616, NM(137), SITE(102792)), Value(double(i32((num(({ const Value t150361 = T6_70617; ({ const Value t150362[] = {Value(5.0)}; invoke(t150361, NM(158), SITE(102793), t150362, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2240, undefined, t150358, uint32_t(7)); });
}
}
} }
(void)({ const Value t150363 = P15_70619; ({ const Value t150364[] = {Value(((-n3_70620) * 6.0)), Value((-1.6)), Value((n3_70620 * 12.4)), Value(2.0), G.STONE2_2230}; invoke(t150363, NM(113), SITE(102794), t150364, uint32_t(5)); }); });
{ double e_70626 = 0.0;
for (; truthy(({ const bool t150366 = (e_70626 < 7.0); !t150366 ? Value(t150366) : get(A3_70618, NM(121), SITE(102795)); })); (e_70626 = (e_70626 + 1.0))) {
{
double a2_70627 = (((-n3_70620) * 5.6) + ((e_70626 * n3_70620) * 1.8));
(void)({ const Value t150367 = P15_70619; ({ const Value t150368[] = {listed({listed({Value(a2_70627), Value((-1.5))}), listed({Value((a2_70627 + 0.6)), Value((-2.6))}), listed({Value((a2_70627 + 5.0)), Value((-2.6))}), listed({Value((a2_70627 + 6.0)), Value((-1.4))})}), ({ Value t150369 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t150369, Jmod(e_70626, 3.0)); }), Value(false)}; invoke(t150367, NM(275), SITE(102796), t150368, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_70618, NM(121), SITE(102797)))) {
(void)({ const Value t150370[] = {K2_70615, P15_70619, Value(((-n3_70620) * 6.0)), Value((n3_70620 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_477, undefined, t150370, uint32_t(6)); });
}
return undefined;
}
// fivetowers 68032
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70742 = c[0]; Value i_70743 = c[1]; Value T6_70744 = c[2]; 
Value g_70745 = ({ const Value t150751 = K2_70742; ({ const Value t150752[] = {Value(0.42), get(T6_70744, NM(265), SITE(103042)), Value(2.2)}; invoke(t150751, NM(34), SITE(103043), t150752, uint32_t(3)); }); }); Value P15_70746 = f139(K2_70742, T6_70744, made(SHAPE(1428), {g_70745, Value((less(({ const Value t150753 = T6_70744; ({ const Value t150754[] = {Value(1.0)}; invoke(t150753, NM(158), SITE(103044), t150754, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150755[] = {K2_70742, P15_70746, Value(190.0), Value(24.0), get(i_70743, NM(137), SITE(103045))}; call(G.scree_2242, undefined, t150755, uint32_t(5)); });
for (Walk t150756(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t150756.next();) { const Value t150757 = listOf(t150756.now()); Value a2_70747 = element(t150757, 0.0); Value w_70748 = element(t150757, 1.0); Value h4_70749 = element(t150757, 2.0);
(void)({ const Value t150758[] = {K2_70742, P15_70746, a2_70747, Value((num(w_70748) * (0.9 + (0.3 * num(({ const Value t150759 = T6_70744; ({ const Value t150760[] = {Value(4.0), a2_70747}; invoke(t150759, NM(158), SITE(103046), t150760, uint32_t(2)); }); })))))), Value((num(h4_70749) * (0.85 + (0.3 * num(({ const Value t150761 = T6_70744; ({ const Value t150762[] = {Value(5.0), a2_70747}; invoke(t150761, NM(158), SITE(103047), t150762, uint32_t(2)); }); })))))), add(get(i_70743, NM(137), SITE(103048)), a2_70747)}; call(G.tower2_2241, undefined, t150758, uint32_t(6)); });
}
(void)({ const Value t150763[] = {K2_70742, P15_70746, Value(185.0), Value(15.0), add(get(i_70743, NM(137), SITE(103049)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2242, undefined, t150763, uint32_t(6)); });
return undefined;
}
// bighotel 68388
Value w11255(const Call& c) { (void)c;     Value K2_70977 = c[0]; Value i_70978 = c[1]; Value T6_70979 = c[2]; 
Value P15_70980 = f139(K2_70977, T6_70979, made(SHAPE(1392), {Value(1.0)})); Value wood5_70981 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_70982 = 2.0;
{ double e_70983 = 0.0;
for (; (e_70983 < n3_70982); (e_70983 = (e_70983 + 1.0))) {
{
double a2_70984 = (truthy(e_70983) ? 1.0 : (-30.0)); double w_70985 = (truthy(e_70983) ? 22.0 : 28.0); double f3_70986 = (truthy(e_70983) ? ({ double t151458 = (3.0 + double(i32((num(({ const Value t151454 = T6_70979; ({ const Value t151455[] = {Value(1.0), Value(0.0)}; invoke(t151454, NM(158), SITE(103485), t151455, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t151458 - (less(({ const Value t151456 = T6_70979; ({ const Value t151457[] = {Value(1.0), Value(0.0)}; invoke(t151456, NM(158), SITE(103486), t151457, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t151459 = T6_70979; ({ const Value t151460[] = {Value(1.0), Value(0.0)}; invoke(t151459, NM(158), SITE(103487), t151460, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_70987 = (3.6 + (f3_70986 * 3.0));
(void)({ const Value t151461 = P15_70980; ({ const Value t151462[] = {listed({listed({Value(a2_70984), Value((-0.4))}), listed({Value(a2_70984), Value(H6_70987)}), listed({Value((a2_70984 + (w_70985 / 2.0))), Value((H6_70987 + 6.4))}), listed({Value((a2_70984 + w_70985)), Value(H6_70987)}), listed({Value((a2_70984 + w_70985)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t151461, NM(275), SITE(103488), t151462, uint32_t(2)); }); });
(void)({ const Value t151463 = P15_70980; ({ const Value t151464[] = {listed({listed({Value(a2_70984), Value((H6_70987 - 5.0))}), listed({Value(a2_70984), Value(H6_70987)}), listed({Value((a2_70984 + (w_70985 / 2.0))), Value((H6_70987 + 6.4))}), listed({Value((a2_70984 + w_70985)), Value(H6_70987)}), listed({Value((a2_70984 + w_70985)), Value((H6_70987 - 5.0))})}), wood5_70981}; invoke(t151463, NM(275), SITE(103489), t151464, uint32_t(2)); }); });
{ double q2_70988 = 0.0;
for (; (q2_70988 < f3_70986); (q2_70988 = (q2_70988 + 1.0))) {
{
double b_70989 = (3.4 + (q2_70988 * 3.0));
(void)({ const Value t151466 = P15_70980; ({ const Value t151467[] = {Value((a2_70984 + 1.8)), Value((b_70989 + 0.9)), Value((truthy(e_70983) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_70983) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t151469 = ({ Value t151468 = get(i_70978, NM(137), SITE(103490)); add(t151468, Value((e_70983 * 9.0))); }); add(t151469, Value(q2_70988)); })}; invoke(t151466, NM(284), SITE(103491), t151467, uint32_t(9)); }); });
(void)({ const Value t151470 = P15_70980; ({ const Value t151471[] = {Value((a2_70984 - 0.4)), Value(b_70989), Value((w_70985 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t151470, NM(113), SITE(103492), t151471, uint32_t(5)); }); });
if ((less(get(K2_70977, NM(358), SITE(103493)), Value(0.3), 0) && less(get(get(K2_70977, NM(192), SITE(103494)), NM(293), SITE(103495)), Value(0.1), 1))) {
(void)({ const Value t151472 = P15_70980; ({ const Value t151473[] = {Value((a2_70984 - 0.2)), Value((b_70989 + 0.9)), Value((w_70985 + 0.4)), Value(0.3), (truthy(e_70983) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t151472, NM(113), SITE(103496), t151473, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t151474 = P15_70980; ({ const Value t151475[] = {Value((a2_70984 + 1.4)), Value(0.5), Value((truthy(e_70983) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t151476 = get(i_70978, NM(137), SITE(103497)); add(t151476, Value(e_70983)); }), made(SHAPE(500), {Value(1.0)})}; invoke(t151474, NM(284), SITE(103498), t151475, uint32_t(10)); }); });
{
double d_70990 = (a2_70984 + (truthy(e_70983) ? 14.0 : 23.4));
(void)({ const Value t151477 = P15_70980; ({ const Value t151478[] = {Value(d_70990), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t151477, NM(113), SITE(103499), t151478, uint32_t(5)); }); });
(void)({ const Value t151479 = P15_70980; ({ const Value t151480[] = {Value((d_70990 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t151479, NM(113), SITE(103500), t151480, uint32_t(5)); }); });
}
(void)({ const Value t151481 = P15_70980; ({ const Value t151482[] = {listed({listed({Value((a2_70984 - 1.8)), Value((H6_70987 - 0.8))}), listed({Value((a2_70984 + (w_70985 / 2.0))), Value((H6_70987 + 6.6))}), listed({Value(((a2_70984 + w_70985) + 1.8)), Value((H6_70987 - 0.8))}), listed({Value(((a2_70984 + w_70985) + 1.8)), Value((H6_70987 - 0.1))}), listed({Value((a2_70984 + (w_70985 / 2.0))), Value((H6_70987 + 7.4))}), listed({Value((a2_70984 - 1.8)), Value((H6_70987 - 0.1))})}), ({ const Value t151483 = P15_70980; ({ const Value t151484[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t151483, NM(279), SITE(103501), t151484, uint32_t(1)); }); })}; invoke(t151481, NM(275), SITE(103502), t151482, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 68482
Value w11263(const Call& c) { (void)c;   const Value T6_71036 = c.fn->held_()[0]; const Value e_71037 = c.fn->held_()[1];  Value n3_71038 = c[0]; 
return (equal(n3_71038, Value(3.0)) ? ({ Value t151622 = ({ const Value t151620 = T6_71036; ({ const Value t151621[] = {Value(3.0)}; invoke(t151620, NM(158), SITE(103582), t151621, uint32_t(1)); }); }); add(t151622, Value((num(e_71037) * 0.5))); }) : ({ const Value t151623 = T6_71036; ({ const Value t151624[] = {n3_71038}; invoke(t151623, NM(158), SITE(103583), t151624, uint32_t(1)); }); }));
}
// warm5 69271
Value w11370(const Call& c) { (void)c;     Value e_71519 = c[0]; 
return Value(less(get(e_71519, NM(358), SITE(104245)), Value(0.25), 0));
}
// table4 69550
Value w11403(const Call& c) { (void)c;     Value P15_71578 = c[0]; Value a2_71579 = c[1]; Value t152729 = c[2]; if (t152729.undef()) t152729 = Value(1.8); Value w_71580 = t152729; 
(void)({ const Value t152730 = P15_71578; ({ const Value t152731[] = {a2_71579, Value(0.7), w_71580, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152730, NM(113), SITE(104313), t152731, uint32_t(5)); }); });
(void)({ const Value t152732 = P15_71578; ({ const Value t152733[] = {listed({listed({listed({add(a2_71579, Value(0.2)), Value(0.0)}), listed({add(a2_71579, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_71579, w_71580)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_71579, w_71580)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_71579) - 0.3)), Value(0.42)}), listed({add(a2_71579, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_71579, w_71580)) - 0.2)), Value(0.42)}), listed({add(add(a2_71579, w_71580), Value(0.3)), Value(0.42)})})}), get(P15_71578, NM(269), SITE(104314)), Value(Jmax(1.0, (0.06 * num(get(P15_71578, NM(265), SITE(104315))))))}; invoke(t152732, NM(276), SITE(104316), t152733, uint32_t(3)); }); });
return undefined;
}
// lungolago 69666
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71657 = c[0]; Value q2_71658 = c[1]; Value T6_71659 = c[2]; 
Value P15_71660 = ({ const Value t152877[] = {K2_71657, T6_71659}; call(G.Pk_2331, undefined, t152877, uint32_t(2)); });
(void)({ const Value t152878 = P15_71660; ({ const Value t152879[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t152878, NM(113), SITE(104389), t152879, uint32_t(5)); }); });
for (Walk t152880(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t152880.next();) { const Value t152881 = listOf(t152880.now()); Value a2_71661 = element(t152881, 0.0); Value h4_71662 = element(t152881, 1.0);
(void)({ const Value t152882[] = {P15_71660, a2_71661, Value(0.4), h4_71662, Value(double(i32(num(add(get(q2_71658, NM(141), SITE(104390)), a2_71661))) & i32(15.0)))}; call(G.palm2_2237, undefined, t152882, uint32_t(5)); });
}
for (Walk t152883(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t152883.next();) { Value a2_71663 = t152883.now();
{
(void)({ const Value t152884 = P15_71660; ({ const Value t152885[] = {Value((num(a2_71663) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t152884, NM(113), SITE(104391), t152885, uint32_t(5)); }); });
(void)({ const Value t152886 = P15_71660; ({ const Value t152887[] = {a2_71663, Value(0.95), Value(1.35), TX(97), Value(double(i32(num(add(a2_71663, Value(9.0)))) | i32(0.0)))}; invoke(t152886, NM(291), SITE(104392), t152887, uint32_t(5)); }); });
if (less(get(K2_71657, NM(305), SITE(104393)), Value(0.5), 0)) {
{ double e_71664 = 0.0;
for (; (e_71664 < 7.0); (e_71664 = (e_71664 + 1.0))) {
{
Value v_71665 = ({ const Value t152889[] = {Value(e_71664), add(a2_71663, Value(9.0)), Value(1.0)}; call(G.hash_264, undefined, t152889, uint32_t(3)); });
(void)({ const Value t152890 = P15_71660; ({ const Value t152891[] = {Value(({ double t152894 = (num(a2_71663) - (0.5 * (1.1 - num(v_71665)))); (t152894 + ({ Value t152893 = ({ const Value t152892[] = {Value(e_71664), add(a2_71663, Value(9.0))}; call(G.hash_264, undefined, t152892, uint32_t(2)); }); (num(t152893) * (1.1 - num(v_71665))); })); })), Value((1.25 + (0.8 * num(v_71665)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t152890, NM(262), SITE(104394), t152891, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t152895[] = {K2_71657}; call(G.out4_2323, undefined, t152895, uint32_t(1)); }))) {
{
(void)({ const Value t152896[] = {K2_71657, q2_71658, Value((-8.4)), made(SHAPE(1818), {TX(1224), Value(1.0), TX(977)})}; call(G.one3_2326, undefined, t152896, uint32_t(4)); });
(void)({ const Value t152897[] = {K2_71657, q2_71658, Value((-7.7)), made(SHAPE(4), {TX(1224), Value((-1.0))}), Value(1.0)}; call(G.one3_2326, undefined, t152897, uint32_t(5)); });
(void)({ const Value t152898 = K2_71657; ({ const Value t152899[] = {({ Obj* t152900 = object(2); copyInto(t152900, q2_71658); t152900->put(NM(78), add(get(q2_71658, NM(78), SITE(104395)), Value(3.0))); Value{t152900}; }), Value(10.0), Value(0.9), ({ const Value t152901 = K2_71657; ({ const Value t152902[] = {add(get(q2_71658, NM(141), SITE(104396)), Value(5.0))}; invoke(t152901, NM(379), SITE(104397), t152902, uint32_t(1)); }); }), (less(({ const Value t152903 = T6_71659; ({ const Value t152904[] = {Value(3.0)}; invoke(t152903, NM(158), SITE(104398), t152904, uint32_t(1)); }); }), Value(0.4), 0) ? TX(869) : Value(0.0)), (less(({ const Value t152907 = T6_71659; ({ const Value t152908[] = {Value(4.0)}; invoke(t152907, NM(158), SITE(104401), t152908, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t152905 = K2_71657; ({ const Value t152906[] = {add(get(q2_71658, NM(141), SITE(104399)), Value(6.0))}; invoke(t152905, NM(379), SITE(104400), t152906, uint32_t(1)); }); }) : Value(0.0))}; invoke(t152898, NM(1585), SITE(104402), t152899, uint32_t(6)); }); });
}
}
return undefined;
}
// shop 70339
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71918 = c[0]; Value i_71919 = c[1]; Value B13_71920 = c[2]; Value T6_71921 = c[3]; 
const Value t153429 = K2_71918; needObject(t153429); Value c2_71922 = get(t153429, NM(160), SITE(104719)); Value css12_71923 = get(t153429, NM(263), SITE(104720));
(void)({ Value t153434 = ({ const Value t153430 = B13_71920; ({ const Value t153431[] = {Value((-9.4))}; invoke(t153430, NM(114), SITE(104721), t153431, uint32_t(1)); }); }); Value t153435 = ({ const Value t153432 = B13_71920; ({ const Value t153433[] = {Value(0.0)}; invoke(t153432, NM(271), SITE(104722), t153433, uint32_t(1)); }); }); Value t153436 = get(B13_71920, NM(265), SITE(104723)); f250(K2_71918, t153434, t153435, t153436, made(SHAPE(1833), {Value(13.0), Value(2.0), get(i_71919, NM(137), SITE(104724)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t153437 = B13_71920; ({ const Value t153438[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t153439 = T6_71921; ({ const Value t153440[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t153439, NM(832), SITE(104725), t153440, uint32_t(1)); }); })}; invoke(t153437, NM(245), SITE(104726), t153438, uint32_t(5)); }); });
(void)({ const Value t153441 = T6_71921; ({ const Value t153442[] = {B13_71920}; invoke(t153441, NM(430), SITE(104727), t153442, uint32_t(1)); }); });
(void)({ const Value t153443 = c2_71922; invoke(t153443, NM(35), SITE(104728), nullptr, uint32_t(0)); });
(void)({ const Value t153444 = B13_71920; ({ const Value t153445[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t153446 = T6_71921; ({ const Value t153447[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t153446, NM(832), SITE(104729), t153447, uint32_t(1)); }); })}; invoke(t153444, NM(245), SITE(104730), t153445, uint32_t(5)); }); });
(void)({ const Value t153448 = B13_71920; ({ const Value t153449[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t153450 = T6_71921; ({ const Value t153451[] = {(less(get(K2_71918, NM(358), SITE(104731)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t153450, NM(832), SITE(104732), t153451, uint32_t(1)); }); })}; invoke(t153448, NM(307), SITE(104733), t153449, uint32_t(2)); }); });
for (Walk t153452(listed({Value(5.0), Value(7.4)})); t153452.next();) { Value x_71924 = t153452.now();
{
(void)({ const Value t153453 = B13_71920; ({ const Value t153454[] = {x_71924, Value(0.9), Value(1.7), Value(1.3), ({ const Value t153455 = T6_71921; ({ const Value t153456[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t153455, NM(832), SITE(104734), t153456, uint32_t(1)); }); })}; invoke(t153453, NM(245), SITE(104735), t153454, uint32_t(5)); }); });
(void)({ const Value t153457 = B13_71920; ({ const Value t153458[] = {x_71924, Value(0.9), Value(1.7), Value(1.3), ({ const Value t153459 = T6_71921; ({ const Value t153460[] = {Value(0.9)}; invoke(t153459, NM(240), SITE(104736), t153460, uint32_t(1)); }); }), Value(false)}; invoke(t153457, NM(245), SITE(104737), t153458, uint32_t(6)); }); });
(void)({ const Value t153461 = B13_71920; ({ const Value t153462[] = {listed({listed({listed({add(x_71924, Value(0.85)), Value(0.9)}), listed({add(x_71924, Value(0.85)), Value(2.2)})}), listed({listed({x_71924, Value(1.6)}), listed({add(x_71924, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t153461, NM(276), SITE(104738), t153462, uint32_t(3)); }); });
for (Walk t153463(listed({Value(0.0), Value(1.0)})); t153463.next();) { Value s2_71925 = t153463.now();
(void)({ const Value t153464 = B13_71920; ({ const Value t153465[] = {listed({listed({add(x_71924, Value((num(s2_71925) * 1.7))), Value(0.9)}), listed({add(x_71924, Value((num(s2_71925) * 1.7))), Value(2.2)}), listed({add(x_71924, Value((truthy(s2_71925) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_71924, Value((truthy(s2_71925) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t153466 = T6_71921; ({ const Value t153467[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t153466, NM(832), SITE(104739), t153467, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t153464, NM(307), SITE(104740), t153465, uint32_t(4)); }); });
}
(void)({ const Value t153468 = B13_71920; ({ const Value t153469[] = {Value((num(x_71924) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t153470 = T6_71921; ({ const Value t153471[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t153470, NM(832), SITE(104741), t153471, uint32_t(1)); }); })}; invoke(t153468, NM(245), SITE(104742), t153469, uint32_t(5)); }); });
(void)({ const Value t153472 = B13_71920; ({ const Value t153473[] = {add(x_71924, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t153474 = T6_71921; ({ const Value t153475[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t153474, NM(832), SITE(104743), t153475, uint32_t(1)); }); })}; invoke(t153472, NM(245), SITE(104744), t153473, uint32_t(5)); }); });
}
}
(void)({ const Value t153476 = B13_71920; ({ const Value t153477[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t153478 = T6_71921; ({ const Value t153479[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t153478, NM(832), SITE(104745), t153479, uint32_t(1)); }); })}; invoke(t153476, NM(245), SITE(104746), t153477, uint32_t(5)); }); });
(void)({ const Value t153480 = B13_71920; ({ const Value t153481[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t153482 = T6_71921; ({ const Value t153483[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t153482, NM(832), SITE(104747), t153483, uint32_t(1)); }); })}; invoke(t153480, NM(245), SITE(104748), t153481, uint32_t(5)); }); });
(void)({ const Value t153484 = B13_71920; ({ const Value t153485[] = {(truthy(({ const bool t153491 = (Jmod(num(get(i_71919, NM(137), SITE(104751))), 3.0) == 2.0); !t153491 ? Value(t153491) : ({ const Value t153488 = listed({TX(660), TX(1061), TX(1018)}); ({ const Value t153489[] = {({ const Value t153490[] = {get(K2_71918, NM(150), SITE(104752)), get(i_71919, NM(78), SITE(104753))}; call(G.peopleAt_342, undefined, t153490, uint32_t(2)); })}; invoke(t153488, NM(306), SITE(104754), t153489, uint32_t(1)); }); }); })) ? TX(7806) : ({ const Value t153487 = ({ const Value t153486[] = {get(K2_71918, NM(150), SITE(104749)), get(i_71919, NM(78), SITE(104750)), TX(41)}; call(G.wordAt_349, undefined, t153486, uint32_t(3)); }); truthy(t153487) ? t153487 : TX(137); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t153492[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_71923, undefined, t153492, uint32_t(2)); }), Value(700.0)}; invoke(t153484, NM(39), SITE(104755), t153485, uint32_t(6)); }); });
{ double e_71926 = 0.0;
for (; (e_71926 < 5.0); (e_71926 = (e_71926 + 1.0))) {
{ double q2_71927 = 0.0;
for (; ({ double t153495 = q2_71927; (t153495 < (3.0 - double(i32(e_71926) & i32(1.0)))); }); (q2_71927 = (q2_71927 + 1.0))) {
{
(void)({ const Value t153496 = c2_71922; invoke(t153496, NM(180), SITE(104756), nullptr, uint32_t(0)); });
(void)({ const Value t153497 = c2_71922; ({ const Value t153498[] = {({ const Value t153499 = B13_71920; ({ const Value t153500[] = {Value((12.4 + (e_71926 * 0.32)))}; invoke(t153499, NM(114), SITE(104757), t153500, uint32_t(1)); }); }), ({ const Value t153501 = B13_71920; ({ const Value t153502[] = {Value((0.16 + (q2_71927 * 0.3)))}; invoke(t153501, NM(271), SITE(104758), t153502, uint32_t(1)); }); }), Value((0.15 * num(get(B13_71920, NM(265), SITE(104759))))), Value(0.0), Value(7.0)}; invoke(t153497, NM(196), SITE(104760), t153498, uint32_t(5)); }); });
(void)({ const Value t153506 = ({ const Value t153503[] = {({ const Value t153504 = T6_71921; ({ const Value t153505[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t153504, NM(832), SITE(104761), t153505, uint32_t(1)); }); })}; call(css12_71923, undefined, t153503, uint32_t(1)); }); set(c2_71922, NM(27), t153506, SITE(104762)); t153506; });
(void)({ const Value t153507 = c2_71922; invoke(t153507, NM(182), SITE(104763), nullptr, uint32_t(0)); });
(void)({ const Value t153508 = get(T6_71921, NM(269), SITE(104764)); set(c2_71922, NM(179), t153508, SITE(104765)); t153508; });
(void)({ const double t153509 = 0.6; set(c2_71922, NM(183), Value(t153509), SITE(104766)); t153509; });
(void)({ const Value t153510 = c2_71922; invoke(t153510, NM(184), SITE(104767), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t153515 = ({ const Value t153511 = B13_71920; ({ const Value t153512[] = {Value((-11.4))}; invoke(t153511, NM(114), SITE(104768), t153512, uint32_t(1)); }); }); Value t153516 = ({ const Value t153513 = B13_71920; ({ const Value t153514[] = {Value(0.0)}; invoke(t153513, NM(271), SITE(104769), t153514, uint32_t(1)); }); }); Value t153517 = get(B13_71920, NM(265), SITE(104770)); f249(K2_71918, t153515, t153516, t153517, 7.0, get(i_71919, NM(137), SITE(104771))); });
(void)({ const Value t153518 = c2_71922; invoke(t153518, NM(40), SITE(104772), nullptr, uint32_t(0)); });
return undefined;
}
// function 71619
Value w11579(const Call& c) { (void)c;   const Value T6_72489 = c.fn->held_()[0];  Value q2_72507 = c[0]; 
return ({ const Value t155291 = T6_72489; ({ const Value t155292[] = {q2_72507}; invoke(t155291, NM(270), SITE(105825), t155292, uint32_t(1)); }); });
}
// post 71702
Value w11591(const Call& c) { (void)c;     Value K2_72569 = c[0]; Value P15_72570 = c[1]; Value a2_72571 = c[2]; Value h4_72572 = c[3]; 
double w_72573 = Jmax((1.4 / num(get(P15_72570, NM(265), SITE(105934)))), 0.09);
(void)({ const Value t155423 = P15_72570; ({ const Value t155424[] = {Value((num(a2_72571) - (w_72573 / 2.0))), Value(0.0), Value(w_72573), h4_72572, ({ const Value t155425 = K2_72569; ({ const Value t155426[] = {({ const Value t155427 = K2_72569; ({ const Value t155428[] = {({ const Value t155429 = get(K2_72569, NM(192), SITE(105935)); ({ const Value t155430[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t155429, NM(297), SITE(105936), t155430, uint32_t(1)); }); }), get(get(K2_72569, NM(192), SITE(105937)), NM(79), SITE(105938)), Value(0.15)}; invoke(t155427, NM(264), SITE(105939), t155428, uint32_t(3)); }); })}; invoke(t155425, NM(263), SITE(105940), t155426, uint32_t(1)); }); })}; invoke(t155423, NM(113), SITE(105941), t155424, uint32_t(5)); }); });
return undefined;
}
// function 74214
Value w11792(const Call& c) { (void)c;   const Value R5_73413 = c.fn->held_()[0];  Value p_73417 = c[0]; 
return ({ Arr* t157068 = array(1); spread(t157068, p_73417); const Value t157068r = call(R5_73413, undefined, t157068->a, uint32_t(t157068->n)); keep(t157068); t157068r; });
}
// stampmill 74380
Value w11810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73532 = c[0]; Value i_73533 = c[1]; Value T6_73534 = c[2]; 
Value P15_73535 = ({ const Value t157355[] = {K2_73532, T6_73534, made(SHAPE(260), {Value((less(({ const Value t157356 = T6_73534; ({ const Value t157357[] = {Value(1.0)}; invoke(t157356, NM(158), SITE(107072), t157357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157355, uint32_t(3)); });
(void)({ const Value t157358 = P15_73535; ({ const Value t157359[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t157360 = K2_73532; ({ const Value t157361[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t157360, NM(310), SITE(107073), t157361, uint32_t(2)); }); })}; invoke(t157358, NM(275), SITE(107074), t157359, uint32_t(2)); }); });
(void)({ const Value t157362[] = {K2_73532, P15_73535, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade4_2524, undefined, t157362, uint32_t(5)); });
{ double e_73536 = 0.0;
for (; (e_73536 < 4.0); (e_73536 = (e_73536 + 1.0))) {
{
double a2_73537 = ((-20.0) + (e_73536 * 9.0)); double b_73538 = (1.0 + (e_73536 * 5.0));
(void)({ const Value t157364 = P15_73535; ({ const Value t157365[] = {Value(a2_73537), Value((b_73538 - 2.0)), Value(10.0), Value(8.0), ({ Value t157366 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t157366, e_73536); })}; invoke(t157364, NM(113), SITE(107075), t157365, uint32_t(5)); }); });
(void)({ const Value t157367 = P15_73535; ({ const Value t157368[] = {listed({listed({Value((a2_73537 - 0.8)), Value((b_73538 + 5.0))}), listed({Value((a2_73537 - 0.8)), Value((b_73538 + 5.4))}), listed({Value((a2_73537 + 10.6)), Value((b_73538 + 8.8))}), listed({Value((a2_73537 + 10.6)), Value((b_73538 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t157367, NM(275), SITE(107076), t157368, uint32_t(2)); }); });
if (less(get(P15_73535, NM(265), SITE(107077)), Value(1.6), 1)) {
(void)({ const Value t157369 = P15_73535; ({ const Value t157370[] = {({ const Value t157371 = global(NM(175), SITE(107078)); ({ const Value t157372[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11811, "", 2, {Value(a2_73537), Value(b_73538)}, 2))}; invoke(t157371, NM(131), SITE(107079), t157372, uint32_t(2)); }); }), ({ const Value t157373 = K2_73532; ({ const Value t157374[] = {G.BLACK2_467, Value(0.2)}; invoke(t157373, NM(263), SITE(107080), t157374, uint32_t(2)); }); }), Value(0.6)}; invoke(t157369, NM(276), SITE(107081), t157370, uint32_t(3)); }); });
}
(void)({ const Value t157375 = P15_73535; ({ const Value t157376[] = {Value((a2_73537 + 2.0)), Value((b_73538 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t157377 = get(i_73533, NM(137), SITE(107082)); add(t157377, Value(e_73536)); }), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t157375, NM(284), SITE(107083), t157376, uint32_t(10)); }); });
}
} }
(void)({ const Value t157378 = P15_73535; ({ const Value t157379[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t157378, NM(275), SITE(107084), t157379, uint32_t(2)); }); });
(void)({ const Value t157380 = P15_73535; ({ const Value t157381[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t157380, NM(276), SITE(107085), t157381, uint32_t(3)); }); });
(void)({ const Value t157382 = P15_73535; ({ const Value t157383[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t157382, NM(262), SITE(107086), t157383, uint32_t(4)); }); });
(void)({ const Value t157384 = P15_73535; ({ const Value t157385[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2515}; invoke(t157384, NM(113), SITE(107087), t157385, uint32_t(5)); }); });
return undefined;
}
// sheepwagon 74997
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73886 = c[0]; Value i_73887 = c[1]; Value T6_73888 = c[2]; 
Value P15_73889 = ({ const Value t158446[] = {K2_73886, T6_73888}; call(G.kit3_2511, undefined, t158446, uint32_t(2)); });
(void)({ const Value t158447 = P15_73889; ({ const Value t158448[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t158447, NM(113), SITE(107763), t158448, uint32_t(5)); }); });
(void)({ const Value t158449 = P15_73889; ({ const Value t158450[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t158449, NM(275), SITE(107764), t158450, uint32_t(2)); }); });
(void)({ const Value t158451 = P15_73889; ({ const Value t158452[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t158451, NM(276), SITE(107765), t158452, uint32_t(3)); }); });
(void)({ const Value t158453 = P15_73889; ({ const Value t158454[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_73887, NM(137), SITE(107766)), made(SHAPE(500), {Value(1.0)})}; invoke(t158453, NM(284), SITE(107767), t158454, uint32_t(10)); }); });
for (Walk t158455(listed({Value((-1.6)), Value(1.6)})); t158455.next();) { Value a2_73890 = t158455.now();
{
(void)({ const Value t158456 = P15_73889; ({ const Value t158457[] = {a2_73890, Value(0.6), Value(0.6), null}; invoke(t158456, NM(262), SITE(107768), t158457, uint32_t(4)); }); });
(void)({ const Value t158458 = P15_73889; ({ const Value t158459[] = {({ const Value t158460 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t158461[] = {Value(function(w11866, "", 1, {a2_73890}, 2))}; invoke(t158460, NM(16), SITE(107769), t158461, uint32_t(1)); }); }), get(P15_73889, NM(269), SITE(107770)), Value(0.9)}; invoke(t158458, NM(276), SITE(107771), t158459, uint32_t(3)); }); });
}
}
(void)({ const Value t158462 = P15_73889; ({ const Value t158463[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_73889, NM(269), SITE(107772))}; invoke(t158462, NM(113), SITE(107773), t158463, uint32_t(5)); }); });
if (less(get(get(K2_73886, NM(151), SITE(107774)), NM(135), SITE(107775)), Value(14.0), 0)) {
(void)({ const Value t158464 = P15_73889; ({ const Value t158465[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t158464, NM(290), SITE(107776), t158465, uint32_t(7)); }); });
}
(void)({ const Value t158466 = K2_73886; ({ const Value t158467[] = {({ Obj* t158468 = object(4); copyInto(t158468, i_73887); t158468->put(NM(78), add(get(i_73887, NM(78), SITE(107777)), Value(22.0))); t158468->put(NM(141), get(i_73887, NM(137), SITE(107778))); t158468->put(NM(158), get(T6_73888, NM(158), SITE(107779))); Value{t158468}; }), TX(1589), made(SHAPE(1407), {Value(14.0), Value(22.0)})}; invoke(t158466, NM(1557), SITE(107780), t158467, uint32_t(3)); }); });
if (truthy(({ const Value t158469[] = {K2_73886}; call(G.day6_2512, undefined, t158469, uint32_t(1)); }))) {
{
(void)({ const Value t158470 = K2_73886; ({ const Value t158471[] = {Value((num(get(i_73887, NM(78), SITE(107781))) - 5.0)), get(i_73887, NM(139), SITE(107782)), ({ Obj* t158472 = object(4); copyInto(t158472, ({ const Value t158473 = K2_73886; ({ const Value t158474[] = {get(i_73887, NM(137), SITE(107783))}; invoke(t158473, NM(379), SITE(107784), t158474, uint32_t(1)); }); })); t158472->put(NM(58), TX(1293)); t158472->put(NM(104), Value(2.0)); t158472->put(NM(145), Value(1.0)); Value{t158472}; })}; invoke(t158470, NM(157), SITE(107785), t158471, uint32_t(3)); }); });
(void)({ const Value t158475 = K2_73886; ({ const Value t158476[] = {TX(869), Value((num(get(i_73887, NM(78), SITE(107786))) - 3.6)), get(i_73887, NM(139), SITE(107787)), made(SHAPE(1867), {Value(1.0), TX(8181), Value((num(get(K2_73886, NM(154), SITE(107788))) * 5.0))})}; invoke(t158475, NM(1114), SITE(107789), t158476, uint32_t(4)); }); });
}
}
return undefined;
}
// basesign 76441
Value w12027(const Call& c) { (void)c;     Value K2_74811 = c[0]; Value q2_74812 = c[1]; Value T6_74813 = c[2]; 
Value P15_74814 = f139(K2_74811, T6_74813, undefined); double w_74815 = Jmod(std::fabs(num(get(q2_74812, NM(141), SITE(109214)))), 3.0);
if ((w_74815 == 2.0)) {
{
(void)({ const Value t160798 = P15_74814; ({ const Value t160799[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_74814, NM(269), SITE(109215)), Value(1.4)}; invoke(t160798, NM(276), SITE(109216), t160799, uint32_t(3)); }); });
(void)({ const Value t160800 = P15_74814; ({ const Value t160801[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t160800, NM(113), SITE(109217), t160801, uint32_t(5)); }); });
(void)({ const Value t160802 = P15_74814; ({ const Value t160803[] = {TX(8248), Value(0.0), Value(2.75), Value(0.6)}; invoke(t160802, NM(39), SITE(109218), t160803, uint32_t(4)); }); });
(void)({ const Value t160804 = P15_74814; ({ const Value t160805[] = {TX(8249), Value(0.0), Value(2.0), Value(0.46)}; invoke(t160804, NM(39), SITE(109219), t160805, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t160806 = P15_74814; ({ const Value t160807[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_74814, NM(269), SITE(109220)), Value(1.3)}; invoke(t160806, NM(276), SITE(109221), t160807, uint32_t(3)); }); });
(void)({ const Value t160808 = P15_74814; ({ const Value t160809[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t160808, NM(113), SITE(109222), t160809, uint32_t(5)); }); });
(void)({ const Value t160810 = P15_74814; ({ const Value t160811[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_74815) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t160810, NM(113), SITE(109223), t160811, uint32_t(5)); }); });
(void)({ const Value t160812 = P15_74814; ({ const Value t160813[] = {(truthy(w_74815) ? TX(8250) : TX(8251)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t160812, NM(39), SITE(109224), t160813, uint32_t(4)); }); });
(void)({ const Value t160814 = P15_74814; ({ const Value t160815[] = {(truthy(w_74815) ? TX(8252) : TX(8253)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t160814, NM(39), SITE(109225), t160815, uint32_t(5)); }); });
(void)({ const Value t160816 = P15_74814; ({ const Value t160817[] = {(truthy(w_74815) ? TX(8254) : TX(8255)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t160816, NM(39), SITE(109226), t160817, uint32_t(5)); }); });
return undefined;
}
// drillrig 76547
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74878 = c[0]; Value q2_74879 = c[1]; Value T6_74880 = c[2]; 
Value P15_74881 = f139(K2_74878, T6_74880, undefined);
(void)({ const Value t160950 = T6_74880; ({ const Value t160951[] = {get(T6_74880, NM(7), SITE(109305)), get(T6_74880, NM(8), SITE(109306)), Value(4.0)}; invoke(t160950, NM(341), SITE(109307), t160951, uint32_t(3)); }); });
(void)({ const Value t160952 = P15_74881; ({ const Value t160953[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t160952, NM(113), SITE(109308), t160953, uint32_t(5)); }); });
(void)({ const Value t160954 = P15_74881; ({ const Value t160955[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t160954, NM(113), SITE(109309), t160955, uint32_t(5)); }); });
(void)({ const Value t160956 = P15_74881; ({ const Value t160957[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t160956, NM(113), SITE(109310), t160957, uint32_t(5)); }); });
(void)({ const Value t160958 = P15_74881; ({ const Value t160959[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t160958, NM(275), SITE(109311), t160959, uint32_t(2)); }); });
(void)({ const Value t160960 = P15_74881; ({ const Value t160961[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t160960, NM(286), SITE(109312), t160961, uint32_t(5)); }); });
(void)({ const Value t160962 = P15_74881; ({ const Value t160963[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t160962, NM(276), SITE(109313), t160963, uint32_t(3)); }); });
(void)({ const Value t160964 = P15_74881; ({ const Value t160965[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t160964, NM(287), SITE(109314), t160965, uint32_t(4)); }); });
if (truthy(({ const Value t160967 = ({ const Value t160966[] = {K2_74878}; call(G.day7_2536, undefined, t160966, uint32_t(1)); }); !truthy(t160967) ? t160967 : Value(less(get(get(K2_74878, NM(151), SITE(109315)), NM(529), SITE(109316)), Value(0.3), 0)); }))) {
{ double e_74882 = 0.0;
for (; (e_74882 < 5.0); (e_74882 = (e_74882 + 1.0))) {
{
Value u_74883 = ({ Value t160969 = get(K2_74878, NM(154), SITE(109317)); f61(t160969, 0.3, e_74882, Value(5.0), undefined); });
(void)({ Value t160979 = get(K2_74878, NM(160), SITE(109318)); Value t160980 = ({ const Value t160970 = P15_74881; ({ const Value t160971[] = {Value(((-2.9) - (num(u_74883) * 3.0)))}; invoke(t160970, NM(114), SITE(109319), t160971, uint32_t(1)); }); }); Value t160981 = ({ const Value t160972 = P15_74881; ({ const Value t160973[] = {Value((0.4 + (num(u_74883) * 1.6)))}; invoke(t160972, NM(271), SITE(109320), t160973, uint32_t(1)); }); }); double t160982 = ({ double t160974 = (0.5 + (1.4 * num(u_74883))); (t160974 * num(get(P15_74881, NM(265), SITE(109321)))); }); Value t160983 = ({ const Value t160975 = K2_74878; ({ const Value t160976[] = {get(get(K2_74878, NM(192), SITE(109322)), NM(303), SITE(109323)), ({ const Value t160977 = get(K2_74878, NM(192), SITE(109324)); ({ const Value t160978[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t160977, NM(297), SITE(109325), t160978, uint32_t(1)); }); }), Value(0.6)}; invoke(t160975, NM(264), SITE(109326), t160976, uint32_t(3)); }); }); double t160984 = (0.3 * (1.0 - num(u_74883))); f69(t160979, t160980, t160981, t160982, t160983, Value(t160984), Value(e_74882)); });
}
} }
}
if (truthy(({ const Value t160985[] = {K2_74878}; call(G.out5_2534, undefined, t160985, uint32_t(1)); }))) {
(void)({ const Value t160986[] = {K2_74878, q2_74879, Value((-5.4)), made(SHAPE(1817), {Value(1.0), Value(4.0), TX(8264), TX(979)})}; call(G.one4_2537, undefined, t160986, uint32_t(4)); });
}
return undefined;
}
// neonyard 77271
Value w12112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75354 = c[0]; Value i_75355 = c[1]; Value T6_75356 = c[2]; 
Value P15_75357 = ({ const Value t162256[] = {K2_75354, T6_75356}; call(G.kit4_2553, undefined, t162256, uint32_t(2)); }); Value d_75358 = get(get(K2_75354, NM(192), SITE(110104)), NM(224), SITE(110105));
(void)({ const Value t162257 = P15_75357; ({ const Value t162258[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t162257, NM(275), SITE(110106), t162258, uint32_t(3)); }); });

(void)f12113(TX(8294), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_75354, P15_75357, d_75358);
(void)f12113(TX(2032), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_75354, P15_75357, d_75358);
(void)({ const Value t162259 = P15_75357; ({ const Value t162260[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t162259, NM(276), SITE(110107), t162260, uint32_t(3)); }); });
(void)({ const Value t162261 = P15_75357; ({ const Value t162262[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t162261, NM(275), SITE(110108), t162262, uint32_t(2)); }); });
(void)({ const Value t162263[] = {K2_75354, P15_75357, TX(8295), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2356, NM(1643), SITE(110109)), ({ const Value t162264[] = {K2_75354, Value(3.0)}; call(G.flick_2363, undefined, t162264, uint32_t(2)); })}; call(G.word2_2560, undefined, t162263, uint32_t(8)); });
Value st6_75360 = ({ const Value t162265[] = {Value(16.0), Value(function(w12114, "", 1, {}, 2))}; call(G.ring_2562, undefined, t162265, uint32_t(2)); });
(void)({ const Value t162266 = P15_75357; ({ const Value t162267[] = {st6_75360, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t162266, NM(275), SITE(110110), t162267, uint32_t(2)); }); });
(void)({ const Value t162268[] = {K2_75354, P15_75357, listed({st6_75360}), get(G.NEON2_2356, NM(1069), SITE(110111)), Value(1.4)}; call(G.tube4_2361, undefined, t162268, uint32_t(5)); });
(void)f12113(TX(7397), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_75354, P15_75357, d_75358);
(void)({ const Value t162269 = P15_75357; ({ const Value t162270[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t162269, NM(275), SITE(110112), t162270, uint32_t(2)); }); });
(void)({ const Value t162271 = P15_75357; ({ const Value t162272[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t162271, NM(275), SITE(110113), t162272, uint32_t(2)); }); });
(void)({ const Value t162273[] = {K2_75354, P15_75357, TX(2027), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2356, NM(24), SITE(110114)), ({ const Value t162274[] = {K2_75354, Value(9.0)}; call(G.flick_2363, undefined, t162274, uint32_t(2)); })}; call(G.word2_2560, undefined, t162273, uint32_t(8)); });
(void)({ const Value t162275 = P15_75357; ({ const Value t162276[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t162275, NM(276), SITE(110115), t162276, uint32_t(3)); }); });
(void)({ const Value t162277 = P15_75357; ({ const Value t162278[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t162277, NM(275), SITE(110116), t162278, uint32_t(2)); }); });
{ double e_75372 = 0.0;
for (; (e_75372 < 8.0); (e_75372 = (e_75372 + 1.0))) {
(void)({ const Value t162280 = P15_75357; ({ const Value t162281[] = {Value((23.8 + (e_75372 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_75372 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t162282 = (num(get(K2_75354, NM(154), SITE(110117))) * 2.6); (t162282 - e_75372); })))))}; invoke(t162280, NM(287), SITE(110118), t162281, uint32_t(5)); }); });
} }
(void)({ const Value t162283 = P15_75357; ({ const Value t162284[] = {({ Arr* t162285 = array(2); t162285->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t162285, ({ const Value t162286 = global(NM(175), SITE(110119)); ({ const Value t162287[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w12115, "", 2, {}, 2))}; invoke(t162286, NM(131), SITE(110120), t162287, uint32_t(2)); }); })); Value{t162285}; }), ({ const Value t162288 = K2_75354; ({ const Value t162289[] = {get(get(K2_75354, NM(192), SITE(110121)), NM(49), SITE(110122)), Value(0.4)}; invoke(t162288, NM(263), SITE(110123), t162289, uint32_t(2)); }); }), Value(0.8)}; invoke(t162283, NM(276), SITE(110124), t162284, uint32_t(3)); }); });
(void)({ const Value t162290[] = {K2_75354, i_75355, Value((num(get(i_75355, NM(139), SITE(110125))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value((-4.6)), made(SHAPE(1442), {Value((-1.0)), TX(1317)})}), listed({Value(9.0), made(SHAPE(260), {Value(1.0)})})})}; call(G.people4_2556, undefined, t162290, uint32_t(4)); });
return undefined;
}
// hot 77763
Value w12142(const Call& c) { (void)c;     Value e_75526 = c[0]; 
return Value((((less(get(e_75526, NM(224), SITE(110410)), Value(0.3), 0) && less(get(e_75526, NM(349), SITE(110411)), Value(22.0), 1)) && less(get(get(e_75526, NM(151), SITE(110412)), NM(135), SITE(110413)), Value(17.0), 1)) && less(get(get(e_75526, NM(151), SITE(110414)), NM(529), SITE(110415)), Value(0.2), 0)));
}
// roofbags 78644
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75911 = c[0]; Value a2_75912 = c[1]; Value b_75913 = c[2]; Value y_75914 = c[3]; 
Value x_75915 = a2_75912;
{ double i_75916 = 0.0;
for (; ({ Value t163190 = x_75915; less(t163190, Value((num(b_75913) - 0.3)), 0); }); (i_75916 = (i_75916 + 1.0))) {
{
double w_75917 = (0.42 + (0.4 * num(({ const Value t163191[] = {Value(i_75916), Value(5.0)}; call(G.hash_264, undefined, t163191, uint32_t(2)); })))); double h4_75918 = (0.26 + (0.34 * num(({ const Value t163192[] = {Value(i_75916), Value(6.0)}; call(G.hash_264, undefined, t163192, uint32_t(2)); }))));
(void)({ const Value t163193 = c2_75911; ({ const Value t163194[] = {x_75915, add(y_75914, Value(0.05)), Value(Jmin(w_75917, (num(b_75913) - num(x_75915)))), Value(h4_75918)}; invoke(t163193, NM(245), SITE(110547), t163194, uint32_t(4)); }); });
if (less(({ const Value t163195[] = {Value(i_75916), Value(7.0)}; call(G.hash_264, undefined, t163195, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t163196 = c2_75911; ({ const Value t163197[] = {add(x_75915, Value(0.06)), add(add(y_75914, Value(0.05)), Value(h4_75918)), Value((w_75917 * 0.6)), Value(0.2)}; invoke(t163196, NM(245), SITE(110548), t163197, uint32_t(4)); }); });
}
(void)(x_75915 = add(x_75915, Value((w_75917 + 0.03))));
}
} }
(void)({ const Value t163198 = c2_75911; ({ const Value t163199[] = {a2_75912, add(y_75914, Value(0.05))}; invoke(t163198, NM(187), SITE(110549), t163199, uint32_t(2)); }); });
(void)({ const Value t163200 = c2_75911; ({ const Value t163201[] = {b_75913, add(y_75914, Value(0.05))}; invoke(t163200, NM(186), SITE(110550), t163201, uint32_t(2)); }); });
return Value(true);
}
// each 78772
Value w12262(const Call& c) { (void)c;     Value j_76019 = c[0]; Value r_76020 = c[1]; 
return made(SHAPE(1941), {Value(!(Jmod(num(j_76019), 5.0) == 0.0))});
}
// angler 79196
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76361 = c[0]; Value q2_76362 = c[1]; Value T6_76363 = c[2]; 
Value P15_76364 = ({ const Value t164332[] = {K2_76361, q2_76362, T6_76363}; call(G.straight2_2630, undefined, t164332, uint32_t(3)); });
(void)({ const Value t164333[] = {K2_76361, q2_76362, made(SHAPE(1956), {TX(1639), Value((num(get(q2_76362, NM(78), SITE(111256))) - 5.0)), Value(5.4), TX(8180)})}; call(G.van_2644, undefined, t164333, uint32_t(3)); });
{ double j_76365 = 0.0;
for (; (j_76365 < 2.0); (j_76365 = (j_76365 + 1.0))) {
{
(void)({ const Value t164335 = K2_76361; ({ const Value t164336[] = {({ Value t164337 = get(q2_76362, NM(78), SITE(111257)); add(t164337, Value((j_76365 * 2.4))); }), get(q2_76362, NM(139), SITE(111258)), ({ Obj* t164338 = object(3); copyInto(t164338, ({ const Value t164339 = K2_76361; ({ const Value t164340[] = {({ Value t164341 = get(q2_76362, NM(141), SITE(111259)); add(t164341, Value(j_76365)); })}; invoke(t164339, NM(379), SITE(111260), t164340, uint32_t(1)); }); })); t164338->put(NM(104), Value(1.0)); t164338->put(NM(144), TX(107)); Value{t164338}; })}; invoke(t164335, NM(157), SITE(111261), t164336, uint32_t(3)); }); });
(void)({ const Value t164342 = P15_76364; ({ const Value t164343[] = {listed({listed({listed({Value(((j_76365 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_76365 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_76365)))}), listed({Value(((j_76365 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_76365)))})})}), get(T6_76363, NM(269), SITE(111262)), Value(1.0)}; invoke(t164342, NM(276), SITE(111263), t164343, uint32_t(3)); }); });
}
} }
(void)({ const Value t164344 = P15_76364; ({ const Value t164345[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t164346 = T6_76363; ({ const Value t164347[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t164346, NM(182), SITE(111264), t164347, uint32_t(1)); }); })}; invoke(t164344, NM(113), SITE(111265), t164345, uint32_t(5)); }); });
return undefined;
}
// wide2 79321
Value w12345(const Call& c) { (void)c;     Value K2_76423 = c[0]; Value i_76424 = c[1]; Value a2_76425 = c[2]; Value b_76426 = c[3]; 
return Value((({ Value t164460 = ({ const Value t164458 = K2_76423; ({ const Value t164459[] = {add(get(i_76424, NM(78), SITE(111337)), b_76426), get(i_76424, NM(139), SITE(111338))}; invoke(t164458, NM(323), SITE(111339), t164459, uint32_t(2)); }); }); less(t164460, Value((num(get(get(K2_76423, NM(113), SITE(111340)), NM(7), SITE(111341))) - 40.0)), 1); }) && ({ Value t164463 = ({ const Value t164461 = K2_76423; ({ const Value t164462[] = {add(get(i_76424, NM(78), SITE(111342)), a2_76425), get(i_76424, NM(139), SITE(111343))}; invoke(t164461, NM(323), SITE(111344), t164462, uint32_t(2)); }); }); less(t164463, add(get(K2_76423, NM(327), SITE(111345)), Value(40.0)), 0); })));
}
// baobab 79404
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76501 = c[0]; Value i_76502 = c[1]; Value T6_76503 = c[2]; 
if (!truthy(({ const Value t164621[] = {K2_76501, i_76502, Value((-14.0)), Value(14.0)}; call(G.wide2_2651, undefined, t164621, uint32_t(4)); }))) {
return undefined;
}
Value P15_76504 = ({ const Value t164622[] = {K2_76501, i_76502, T6_76503}; call(G.at8_2650, undefined, t164622, uint32_t(3)); }); double h4_76505 = (11.0 + (4.0 * num(({ const Value t164623 = T6_76503; ({ const Value t164624[] = {Value(1.0)}; invoke(t164623, NM(158), SITE(111452), t164624, uint32_t(1)); }); })))); double w_76506 = (2.1 + (0.8 * num(({ const Value t164625 = T6_76503; ({ const Value t164626[] = {Value(2.0)}; invoke(t164625, NM(158), SITE(111453), t164626, uint32_t(1)); }); })))); Value bark2_76507 = ({ const Value t164627 = T6_76503; ({ const Value t164628[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t164627, NM(270), SITE(111454), t164628, uint32_t(1)); }); }); Value ends4_76509 = Value(array());
(void)({ Value t164630; t164630 = ({ const Value t164631 = T6_76503; const Value t164632 = get(t164631, NM(341), SITE(111455)); if (t164632.none()) goto L164629; ({ const Value t164633[] = {({ const Value t164634 = P15_76504; ({ const Value t164635[] = {Value(0.0)}; invoke(t164634, NM(114), SITE(111456), t164635, uint32_t(1)); }); }), ({ const Value t164636 = P15_76504; ({ const Value t164637[] = {Value(0.0)}; invoke(t164636, NM(271), SITE(111457), t164637, uint32_t(1)); }); }), Value(4.0)}; call(t164632, t164631, t164633, uint32_t(3)); }); }); L164629: t164630; });
for (Walk t164638(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t164638.next();) { Value a2_76520 = t164638.now();
(void)f12357(((num(a2_76520) * w_76506) * 0.62), (h4_76505 * 0.56), a2_76520, ((h4_76505 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_76520))))), 0.62, 2.0, P15_76504, bark2_76507, T6_76503, ends4_76509);
}
(void)({ const Value t164639 = P15_76504; ({ const Value t164640[] = {listed({listed({Value(((-w_76506) * 1.3)), Value(0.0)}), listed({Value((-w_76506)), Value((h4_76505 * 0.06))}), listed({Value(((-w_76506) * 0.92)), Value((h4_76505 * 0.2))}), listed({Value(((-w_76506) * 0.98)), Value((h4_76505 * 0.36))}), listed({Value(((-w_76506) * 0.8)), Value((h4_76505 * 0.5))}), listed({Value(((-w_76506) * 0.5)), Value((h4_76505 * 0.6))}), listed({Value(((-w_76506) * 0.16)), Value((h4_76505 * 0.57))}), listed({Value((w_76506 * 0.2)), Value((h4_76505 * 0.61))}), listed({Value((w_76506 * 0.58)), Value((h4_76505 * 0.57))}), listed({Value((w_76506 * 0.84)), Value((h4_76505 * 0.48))}), listed({Value((w_76506 * 1.02)), Value((h4_76505 * 0.33))}), listed({Value((w_76506 * 0.94)), Value((h4_76505 * 0.16))}), listed({Value((w_76506 * 1.04)), Value((h4_76505 * 0.05))}), listed({Value((w_76506 * 1.36)), Value(0.0)})}), bark2_76507}; invoke(t164639, NM(275), SITE(111458), t164640, uint32_t(2)); }); });
(void)({ const Value t164641 = P15_76504; ({ const Value t164642[] = {listed({listed({Value((w_76506 * 0.3)), Value(0.0)}), listed({Value((w_76506 * 0.42)), Value((h4_76505 * 0.3))}), listed({Value((w_76506 * 0.34)), Value((h4_76505 * 0.59))}), listed({Value((w_76506 * 0.58)), Value((h4_76505 * 0.57))}), listed({Value((w_76506 * 0.84)), Value((h4_76505 * 0.48))}), listed({Value((w_76506 * 1.02)), Value((h4_76505 * 0.33))}), listed({Value((w_76506 * 0.94)), Value((h4_76505 * 0.16))}), listed({Value((w_76506 * 1.04)), Value((h4_76505 * 0.05))}), listed({Value((w_76506 * 1.36)), Value(0.0)})}), ({ const Value t164643 = K2_76501; ({ const Value t164644[] = {G.BLACK10_2620, Value(0.14)}; invoke(t164643, NM(263), SITE(111459), t164644, uint32_t(2)); }); }), Value(false)}; invoke(t164641, NM(275), SITE(111460), t164642, uint32_t(3)); }); });
if (less(get(P15_76504, NM(265), SITE(111461)), Value(3.0), 1)) {
(void)({ const Value t164645 = P15_76504; ({ const Value t164646[] = {({ const Value t164647 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t164648[] = {Value(function(w12358, "", 1, {Value(w_76506), Value(h4_76505)}, 2))}; invoke(t164647, NM(16), SITE(111462), t164648, uint32_t(1)); }); }), ({ const Value t164649 = K2_76501; ({ const Value t164650[] = {G.BLACK10_2620, Value(0.2)}; invoke(t164649, NM(263), SITE(111463), t164650, uint32_t(2)); }); }), Value(0.8)}; invoke(t164645, NM(276), SITE(111464), t164646, uint32_t(3)); }); });
}
Value g_76510 = ({ const Value t164651[] = {K2_76501}; call(G.green_2660, undefined, t164651, uint32_t(1)); });
if (less(g_76510, Value(0.15), 1)) {
{
for (Walk t164652(ends4_76509); t164652.next();) { const Value t164653 = listOf(t164652.now()); Value a2_76522 = element(t164653, 0.0); Value b_76523 = element(t164653, 1.0);
if (less(b_76523, Value((h4_76505 * 0.74)), 1)) {
{
(void)({ const Value t164654 = P15_76504; ({ const Value t164655[] = {listed({listed({Value((num(a2_76522) - 1.1)), b_76523}), listed({Value((num(a2_76522) - 0.7)), add(b_76523, Value(0.7))}), listed({a2_76522, add(b_76523, Value(0.9))}), listed({add(a2_76522, Value(0.8)), add(b_76523, Value(0.6))}), listed({add(a2_76522, Value(1.1)), b_76523}), listed({a2_76522, Value((num(b_76523) - 0.3))})}), ({ const Value t164656 = T6_76503; ({ const Value t164657[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_76510)))}; invoke(t164656, NM(270), SITE(111465), t164657, uint32_t(2)); }); }), Value(false)}; invoke(t164654, NM(275), SITE(111466), t164655, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t164658 = K2_76501; ({ const Value t164659[] = {Value((num(get(i_76502, NM(78), SITE(111467))) - 3.4)), Value((num(get(i_76502, NM(139), SITE(111468))) - 1.0)), ({ Obj* t164660 = object(3); copyInto(t164660, ({ const Value t164661 = K2_76501; ({ const Value t164662[] = {Value(Jmod(num(get(i_76502, NM(137), SITE(111469))), 97.0))}; invoke(t164661, NM(379), SITE(111470), t164662, uint32_t(1)); }); })); t164660->put(NM(144), TX(1224)); t164660->put(NM(756), TX(2117)); Value{t164660}; })}; invoke(t164658, NM(157), SITE(111471), t164659, uint32_t(3)); }); });
(void)({ const Value t164663 = K2_76501; ({ const Value t164664[] = {Value((num(get(i_76502, NM(78), SITE(111472))) - 4.6)), Value((num(get(i_76502, NM(139), SITE(111473))) - 1.0)), ({ Obj* t164665 = object(4); copyInto(t164665, ({ const Value t164666 = K2_76501; ({ const Value t164667[] = {Value(Jmod(num(get(i_76502, NM(137), SITE(111474))), 91.0))}; invoke(t164666, NM(379), SITE(111475), t164667, uint32_t(1)); }); })); t164665->put(NM(144), TX(1224)); t164665->put(NM(756), TX(2117)); t164665->put(NM(145), Value(1.0)); Value{t164665}; })}; invoke(t164663, NM(157), SITE(111476), t164664, uint32_t(3)); }); });
return undefined;
}
// P26 81255
Value w12541(const Call& c) { (void)c;     Value t_77323 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_77323 : ({ const Value t167290[] = {t_77323}; construct(global(NM(397), SITE(113193)), t167290, uint32_t(1)); }));
}
// disc 81313
Value w12553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_77336 = c.fn->held_()[0]; const Value X_77337 = c.fn->held_()[1]; const Value Y_77338 = c.fn->held_()[2]; const Value m3_77333 = c.fn->held_()[3]; const Value ink2_77334 = c.fn->held_()[4]; const Value x_77331 = c.fn->held_()[5]; const Value dir_77335 = c.fn->held_()[6]; const Value y_77332 = c.fn->held_()[7];  Value a2_77362 = c[0]; Value b_77363 = c[1]; Value r_77364 = c[2]; Value f3_77365 = c[3]; Value s2_77366 = c[4]; 
(void)({ const Value t167353 = c2_77336; invoke(t167353, NM(180), SITE(113240), nullptr, uint32_t(0)); });
(void)({ const Value t167354 = c2_77336; ({ const Value t167355[] = {f12547(a2_77362, x_77331, m3_77333, dir_77335), Value(f12548(b_77363, y_77332, m3_77333)), Value(std::fabs((num(r_77364) * num(m3_77333)))), Value(0.0), Value(G.TAU41_2696)}; invoke(t167354, NM(196), SITE(113241), t167355, uint32_t(5)); }); });
if (truthy(f3_77365)) {
{
(void)({ const Value t167356 = f3_77365; set(c2_77336, NM(27), t167356, SITE(113242)); t167356; });
(void)({ const Value t167357 = c2_77336; invoke(t167357, NM(182), SITE(113243), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_77366)) {
{
(void)({ const Value t167358 = ink2_77334; set(c2_77336, NM(179), t167358, SITE(113244)); t167358; });
(void)({ const Value t167359 = c2_77336; invoke(t167359, NM(184), SITE(113245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// silk 84235
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78791 = c[0]; Value P15_78792 = c[1]; Value a2_78793 = c[2]; Value b_78794 = c[3]; Value q2_78795 = c[4]; Value t171091 = c[5]; if (t171091.undef()) t171091 = Value(0.3); Value s2_78796 = t171091; 
const Value t171092 = K2_78791; needObject(t171092); Value c2_78797 = get(t171092, NM(160), SITE(115617)); Value x_78798 = ({ const Value t171093 = P15_78792; ({ const Value t171094[] = {a2_78793}; invoke(t171093, NM(114), SITE(115618), t171094, uint32_t(1)); }); }); Value y_78799 = ({ Value t171098 = ({ const Value t171095 = P15_78792; ({ const Value t171096[] = {b_78794}; invoke(t171095, NM(271), SITE(115619), t171096, uint32_t(1)); }); }); add(t171098, Value((0.5 * std::sin(({ double t171097 = (num(get(K2_78791, NM(154), SITE(115620))) * 1.3); (t171097 + (num(a2_78793) * 2.0)); }))))); }); Value n3_78800 = get(get(K2_78791, NM(192), SITE(115621)), NM(224), SITE(115622));
if (less(n3_78800, Value(0.02), 1)) {
(void)({ const Value t171099[] = {K2_78791, x_78798, y_78799, Value((1.3 * num(get(P15_78792, NM(265), SITE(115623))))), q2_78795, Value((0.4 * num(n3_78800)))}; call(G.glow3_2708, undefined, t171099, uint32_t(6)); });
}
(void)({ const Value t171100 = c2_78797; invoke(t171100, NM(180), SITE(115624), nullptr, uint32_t(0)); });
(void)({ const Value t171101 = c2_78797; ({ const Value t171102[] = {x_78798, y_78799, Value(({ double t171103 = (num(s2_78796) * 0.82); (t171103 * num(get(P15_78792, NM(265), SITE(115625)))); })), Value((num(s2_78796) * num(get(P15_78792, NM(265), SITE(115626))))), Value(0.0), Value(0.0), Value(G.TAU42_2778)}; invoke(t171101, NM(181), SITE(115627), t171102, uint32_t(7)); }); });
(void)({ const Value t171112 = ({ const Value t171104 = K2_78791; ({ const Value t171105[] = {({ const Value t171106 = K2_78791; ({ const Value t171107[] = {({ const Value t171108 = get(K2_78791, NM(192), SITE(115628)); ({ const Value t171109[] = {q2_78795}; invoke(t171108, NM(297), SITE(115629), t171109, uint32_t(1)); }); }), ({ const Value t171110 = K2_78791; ({ const Value t171111[] = {q2_78795, G.WHITE16_2779, Value(0.25)}; invoke(t171110, NM(264), SITE(115630), t171111, uint32_t(3)); }); }), n3_78800}; invoke(t171106, NM(264), SITE(115631), t171107, uint32_t(3)); }); }), Value(0.96)}; invoke(t171104, NM(263), SITE(115632), t171105, uint32_t(2)); }); }); set(c2_78797, NM(27), t171112, SITE(115633)); t171112; });
(void)({ const Value t171113 = c2_78797; invoke(t171113, NM(182), SITE(115634), nullptr, uint32_t(0)); });
if (less(get(P15_78792, NM(265), SITE(115635)), Value(5.0), 1)) {
{
(void)({ const Value t171114 = get(P15_78792, NM(269), SITE(115636)); set(c2_78797, NM(179), t171114, SITE(115637)); t171114; });
(void)({ const Value t171115 = c2_78797; invoke(t171115, NM(184), SITE(115638), nullptr, uint32_t(0)); });
(void)({ const Value t171116 = P15_78792; ({ const Value t171117[] = {listed({listed({listed({a2_78793, Value((num(b_78794) - num(s2_78796)))}), listed({a2_78793, Value(((num(b_78794) - num(s2_78796)) - 0.28))})})}), ({ const Value t171118 = K2_78791; ({ const Value t171119[] = {({ const Value t171120 = get(K2_78791, NM(192), SITE(115639)); ({ const Value t171121[] = {q2_78795}; invoke(t171120, NM(297), SITE(115640), t171121, uint32_t(1)); }); })}; invoke(t171118, NM(263), SITE(115641), t171119, uint32_t(1)); }); }), Value(0.8)}; invoke(t171116, NM(276), SITE(115642), t171117, uint32_t(3)); }); });
}
}
return undefined;
}
// function 84945
Value w12785(const Call& c) { (void)c;   const Value K2_79067 = c.fn->held_()[0]; const Value i_79068 = c.fn->held_()[1];  Value X_79081 = c[0]; 
return ({ const Value t172102 = get(K2_79067, NM(79), SITE(116189)); ({ const Value t172103[] = {X_79081, get(i_79068, NM(139), SITE(116190))}; invoke(t172102, NM(54), SITE(116191), t172103, uint32_t(2)); }); });
}
// function 86441
Value w12895(const Call& c) { (void)c;   const Value K2_79901 = c.fn->held_()[0]; const Value i_79902 = c.fn->held_()[1];   
{ double e_79914 = 0.0;
for (; (e_79914 < 3.0); (e_79914 = (e_79914 + 1.0))) {
(void)({ Value t174359 = ({ Value t174357 = add(get(i_79902, NM(78), SITE(117555)), Value(27.0)); add(t174357, Value((e_79914 * 1.3))); }); double t174360 = (num(get(i_79902, NM(139), SITE(117556))) - 1.6); Value t174361 = ({ Value t174358 = get(i_79902, NM(137), SITE(117557)); add(t174358, Value(e_79914)); }); f3196(K2_79901, t174359, Value(t174360), t174361, (truthy(double(i32(e_79914) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// minaret 86546
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79998 = c[0]; Value i_79999 = c[1]; Value T6_80000 = c[2]; 
Value P15_80001 = ({ const Value t174597[] = {K2_79998, i_79999, T6_80000}; call(G.PT2_2822, undefined, t174597, uint32_t(3)); }); Value col_80002 = ({ const Value t174598 = T6_80000; ({ const Value t174599[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t174598, NM(270), SITE(117677), t174599, uint32_t(1)); }); }); Value g_80003 = ({ const Value t174600 = T6_80000; ({ const Value t174601[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t174600, NM(270), SITE(117678), t174601, uint32_t(1)); }); }); Value pale2_80004 = ({ const Value t174602 = T6_80000; ({ const Value t174603[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t174602, NM(270), SITE(117679), t174603, uint32_t(1)); }); });
(void)({ const Value t174604 = P15_80001; ({ const Value t174605[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t174606 = T6_80000; ({ const Value t174607[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t174606, NM(270), SITE(117680), t174607, uint32_t(1)); }); })}; invoke(t174604, NM(113), SITE(117681), t174605, uint32_t(5)); }); });
(void)({ const Value t174608 = P15_80001; ({ const Value t174609[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_80003}; invoke(t174608, NM(113), SITE(117682), t174609, uint32_t(5)); }); });
{ double e_80005 = 0.0;
for (; (e_80005 < 4.0); (e_80005 = (e_80005 + 1.0))) {
(void)({ const Value t174611 = P15_80001; ({ const Value t174612[] = {listed({listed({Value(((-8.8) + (e_80005 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_80005 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_80005 * 3.3))), Value(4.0), Value(((-7.8) + (e_80005 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_80005 * 3.3))), Value(4.0), Value(((-6.8) + (e_80005 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_80005 * 3.3))), Value(0.0)})}), ((e_80005 == 2.0) ? ({ const Value t174613 = T6_80000; ({ const Value t174614[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t174613, NM(270), SITE(117683), t174614, uint32_t(1)); }); }) : ({ const Value t174615[] = {K2_79998, Value((0.1 + (0.15 * e_80005))), G.OIL_2820}; call(G.pane3_2706, undefined, t174615, uint32_t(3)); }))}; invoke(t174611, NM(522), SITE(117684), t174612, uint32_t(2)); }); });
} }
(void)({ const Value t174616 = P15_80001; ({ const Value t174617[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_80002}; invoke(t174616, NM(113), SITE(117685), t174617, uint32_t(5)); }); });
{ double y_80006 = 0.0;
for (; (y_80006 < 3.0); (y_80006 = (y_80006 + 1.0))) {
for (Walk t174619(listed({Value(0.0), Value(1.0)})); t174619.next();) { Value d_80007 = t174619.now();
(void)({ const Value t174620 = P15_80001; ({ const Value t174621[] = {listed({listed({Value((5.0 + (num(d_80007) * 2.5))), Value((8.0 + (y_80006 * 6.0)))}), listed({Value((5.0 + (num(d_80007) * 2.5))), Value((9.6 + (y_80006 * 6.0)))}), listed({Value((4.8 + (num(d_80007) * 2.5))), Value((10.8 + (y_80006 * 6.0))), Value((5.9 + (num(d_80007) * 2.5))), Value((11.0 + (y_80006 * 6.0)))}), listed({Value((7.0 + (num(d_80007) * 2.5))), Value((10.8 + (y_80006 * 6.0))), Value((6.8 + (num(d_80007) * 2.5))), Value((9.6 + (y_80006 * 6.0)))}), listed({Value((6.8 + (num(d_80007) * 2.5))), Value((8.0 + (y_80006 * 6.0)))})}), ({ const Value t174622[] = {K2_79998, Value((0.2 + (0.1 * y_80006))), G.OIL_2820}; call(G.pane3_2706, undefined, t174622, uint32_t(3)); })}; invoke(t174620, NM(522), SITE(117686), t174621, uint32_t(2)); }); });
}
} }
(void)({ const Value t174623 = P15_80001; ({ const Value t174624[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_80003}; invoke(t174623, NM(113), SITE(117687), t174624, uint32_t(5)); }); });
{ double e_80008 = 0.0;
for (; (e_80008 < 5.0); (e_80008 = (e_80008 + 1.0))) {
(void)({ const Value t174626 = P15_80001; ({ const Value t174627[] = {Value((4.1 + (e_80008 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_80002}; invoke(t174626, NM(113), SITE(117688), t174627, uint32_t(5)); }); });
} }
(void)({ const Value t174628 = P15_80001; ({ const Value t174629[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_80002}; invoke(t174628, NM(113), SITE(117689), t174629, uint32_t(5)); }); });
(void)({ const Value t174630 = P15_80001; ({ const Value t174631[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_80003}; invoke(t174630, NM(113), SITE(117690), t174631, uint32_t(5)); }); });
(void)({ const Value t174632 = P15_80001; ({ const Value t174633[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_80004}; invoke(t174632, NM(522), SITE(117691), t174633, uint32_t(2)); }); });
(void)({ const Value t174634 = P15_80001; ({ const Value t174635[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t174636 = T6_80000; ({ const Value t174637[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t174636, NM(270), SITE(117692), t174637, uint32_t(1)); }); }), Value(1.2)}; invoke(t174634, NM(276), SITE(117693), t174635, uint32_t(3)); }); });
for (Walk t174638(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t174638.next();) { const Value t174639 = listOf(t174638.now()); Value y_80009 = element(t174639, 0.0); Value s2_80010 = element(t174639, 1.0);
(void)({ const Value t174640 = P15_80001; ({ const Value t174641[] = {Value(7.2), y_80009, s2_80010, ({ const Value t174642 = T6_80000; ({ const Value t174643[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t174642, NM(270), SITE(117694), t174643, uint32_t(1)); }); })}; invoke(t174640, NM(262), SITE(117695), t174641, uint32_t(4)); }); });
}
if (less(get(get(K2_79998, NM(192), SITE(117696)), NM(224), SITE(117697)), Value(0.01), 1)) {
(void)({ const Value t174644[] = {K2_79998, ({ const Value t174645 = P15_80001; ({ const Value t174646[] = {Value(7.2)}; invoke(t174645, NM(114), SITE(117698), t174646, uint32_t(1)); }); }), ({ const Value t174647 = P15_80001; ({ const Value t174648[] = {Value(26.0)}; invoke(t174647, NM(271), SITE(117699), t174648, uint32_t(1)); }); }), Value((11.0 * num(get(T6_80000, NM(265), SITE(117700))))), G.OIL_2820, Value((0.34 * num(get(get(K2_79998, NM(192), SITE(117701)), NM(224), SITE(117702)))))}; call(G.glow3_2708, undefined, t174644, uint32_t(6)); });
}
return undefined;
}
// seaweed 86680
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80096 = c[0]; Value i_80097 = c[1]; Value T6_80098 = c[2]; 
const Value t174954 = K2_80096; needObject(t174954); Value c2_80099 = get(t174954, NM(160), SITE(117895));
{ double j_80100 = 0.0;
for (; (j_80100 < 4.0); (j_80100 = (j_80100 + 1.0))) {
{
Value z_80101 = ({ Value t174956 = get(i_80097, NM(139), SITE(117896)); add(t174956, Value((j_80100 * 9.0))); }); double m3_80102 = ({ Value t174957 = get(K2_80096, NM(202), SITE(117897)); (num(t174957) / num(add(z_80101, get(K2_80096, NM(314), SITE(117898))))); }); Value y_80103 = ({ const Value t174958 = K2_80096; ({ const Value t174959[] = {Value(0.0), z_80101}; invoke(t174958, NM(324), SITE(117899), t174959, uint32_t(2)); }); });
(void)({ const Value t174960 = c2_80099; invoke(t174960, NM(180), SITE(117900), nullptr, uint32_t(0)); });
{ double e_80104 = (-14.0);
for (; (e_80104 <= 14.0); (e_80104 = (e_80104 + 1.0))) {
{
Value x_80105 = ({ const Value t174962 = K2_80096; ({ const Value t174963[] = {({ Value t174965 = ({ Value t174964 = get(i_80097, NM(78), SITE(117901)); add(t174964, Value((e_80104 * 3.0))); }); add(t174965, Value((double(i32(j_80100) & i32(1.0)) * 1.5))); }), z_80101}; invoke(t174962, NM(323), SITE(117902), t174963, uint32_t(2)); }); });
(void)({ const Value t174966 = c2_80099; ({ const Value t174967[] = {x_80105, y_80103}; invoke(t174966, NM(187), SITE(117903), t174967, uint32_t(2)); }); });
(void)({ const Value t174968 = c2_80099; ({ const Value t174969[] = {x_80105, Value((num(y_80103) - (0.7 * m3_80102)))}; invoke(t174968, NM(186), SITE(117904), t174969, uint32_t(2)); }); });
}
} }
(void)({ const Value t174972 = ({ const Value t174970 = T6_80098; ({ const Value t174971[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t174970, NM(270), SITE(117905), t174971, uint32_t(1)); }); }); set(c2_80099, NM(179), t174972, SITE(117906)); t174972; });
(void)({ const double t174973 = Jmax(0.8, (0.08 * m3_80102)); set(c2_80099, NM(183), Value(t174973), SITE(117907)); t174973; });
(void)({ const Value t174974 = c2_80099; invoke(t174974, NM(184), SITE(117908), nullptr, uint32_t(0)); });
(void)({ const Value t174975 = c2_80099; invoke(t174975, NM(180), SITE(117909), nullptr, uint32_t(0)); });
(void)({ const Value t174976 = c2_80099; ({ const Value t174977[] = {({ const Value t174978 = K2_80096; ({ const Value t174979[] = {Value((num(get(i_80097, NM(78), SITE(117910))) - 42.0)), z_80101}; invoke(t174978, NM(323), SITE(117911), t174979, uint32_t(2)); }); }), Value((num(y_80103) - (0.3 * m3_80102)))}; invoke(t174976, NM(187), SITE(117912), t174977, uint32_t(2)); }); });
(void)({ const Value t174980 = c2_80099; ({ const Value t174981[] = {({ const Value t174982 = K2_80096; ({ const Value t174983[] = {add(get(i_80097, NM(78), SITE(117913)), Value(42.0)), z_80101}; invoke(t174982, NM(323), SITE(117914), t174983, uint32_t(2)); }); }), Value((num(y_80103) - (0.3 * m3_80102)))}; invoke(t174980, NM(186), SITE(117915), t174981, uint32_t(2)); }); });
(void)({ const Value t174986 = ({ const Value t174984 = T6_80098; ({ const Value t174985[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t174984, NM(270), SITE(117916), t174985, uint32_t(1)); }); }); set(c2_80099, NM(179), t174986, SITE(117917)); t174986; });
(void)({ const double t174987 = Jmax(1.0, (0.24 * m3_80102)); set(c2_80099, NM(183), Value(t174987), SITE(117918)); t174987; });
(void)({ const Value t174988 = c2_80099; invoke(t174988, NM(184), SITE(117919), nullptr, uint32_t(0)); });
if ((less(({ const Value t174989[] = {K2_80096, ({ Value t174990 = get(i_80097, NM(137), SITE(117920)); add(t174990, Value(j_80100)); })}; call(G.day10_2613, undefined, t174989, uint32_t(2)); }), Value(0.4), 1) && (m3_80102 > 2.0))) {
{
double X_80106 = ({ double t174991 = (num(get(i_80097, NM(78), SITE(117921))) - 24.0); (t174991 + (j_80100 * 15.0)); }); Value q2_80107 = ({ const Value t174992 = T6_80098; ({ const Value t174993[] = {({ Value t174995 = G.STRONG_2621; element(t174995, Jmod(num(({ double t174994 = (j_80100 * 2.0); add(Value(t174994), get(i_80097, NM(137), SITE(117922))); })), 7.0)); })}; invoke(t174992, NM(270), SITE(117923), t174993, uint32_t(1)); }); }); Value P15_80108 = ({ const Value t174996[] = {K2_80096, ({ const Value t174997 = K2_80096; ({ const Value t174998[] = {Value(X_80106), z_80101}; invoke(t174997, NM(323), SITE(117924), t174998, uint32_t(2)); }); }), y_80103, Value(m3_80102), get(T6_80098, NM(49), SITE(117925)), Value((truthy(double(i32(j_80100) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2707, undefined, t174996, uint32_t(6)); });
(void)({ const Value t174999 = P15_80108; ({ const Value t175000[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_80107}; invoke(t174999, NM(275), SITE(117926), t175000, uint32_t(2)); }); });
(void)({ const Value t175001 = P15_80108; ({ const Value t175002[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t175003 = T6_80098; ({ const Value t175004[] = {({ Value t175006 = G.STRONG_2621; element(t175006, Jmod(num(({ double t175005 = ((j_80100 * 2.0) + 3.0); add(Value(t175005), get(i_80097, NM(137), SITE(117927))); })), 7.0)); })}; invoke(t175003, NM(270), SITE(117928), t175004, uint32_t(1)); }); })}; invoke(t175001, NM(275), SITE(117929), t175002, uint32_t(2)); }); });
(void)({ const Value t175007 = P15_80108; ({ const Value t175008[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t175009 = T6_80098; ({ const Value t175010[] = {({ Value t175011 = G.STRONG_2621; element(t175011, Jmod((j_80100 + 5.0), 7.0)); })}; invoke(t175009, NM(270), SITE(117930), t175010, uint32_t(1)); }); })}; invoke(t175007, NM(262), SITE(117931), t175008, uint32_t(4)); }); });
(void)({ const Value t175012 = P15_80108; ({ const Value t175013[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t175014 = T6_80098; ({ const Value t175015[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t175014, NM(270), SITE(117932), t175015, uint32_t(1)); }); }), Value(1.2)}; invoke(t175012, NM(276), SITE(117933), t175013, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// table7 88472
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80617 = c[0]; Value x_80618 = c[1]; Value e_80619 = c[2]; 
const Value t176141 = S37_80617; needObject(t176141); Value P15_80620 = get(t176141, NM(832), SITE(118602)); Value mat5_80621 = get(t176141, NM(270), SITE(118603)); Value q2_80622 = ({ const Value t176142[] = {({ Value t176143 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t176143, Jmod(num(add(get(S37_80617, NM(141), SITE(118604)), e_80619)), 3.0)); })}; call(mat5_80621, undefined, t176142, uint32_t(1)); });
(void)({ const Value t176144 = P15_80620; ({ const Value t176145[] = {Value((num(x_80618) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_80622}; invoke(t176144, NM(113), SITE(118605), t176145, uint32_t(5)); }); });
(void)({ const Value t176146 = P15_80620; ({ const Value t176147[] = {listed({listed({listed({Value((num(x_80618) - 0.34)), Value(0.0)}), listed({Value((num(x_80618) - 0.34)), Value(0.42)})}), listed({listed({add(x_80618, Value(0.34)), Value(0.0)}), listed({add(x_80618, Value(0.34)), Value(0.42)})})}), q2_80622, Value(1.1)}; invoke(t176146, NM(276), SITE(118606), t176147, uint32_t(3)); }); });
if (truthy(get(S37_80617, NM(34), SITE(118607)))) {
{
(void)({ const Value t176148 = P15_80620; ({ const Value t176149[] = {Value((num(x_80618) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t176150[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_80621, undefined, t176150, uint32_t(1)); }), Value(false)}; invoke(t176148, NM(113), SITE(118608), t176149, uint32_t(6)); }); });
(void)({ const Value t176151 = P15_80620; ({ const Value t176152[] = {add(x_80618, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t176153[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_80621, undefined, t176153, uint32_t(1)); }), Value(false)}; invoke(t176151, NM(262), SITE(118609), t176152, uint32_t(5)); }); });
}
}
(void)({ const Value t176154[] = {S37_80617, Value((num(x_80618) - 0.72)), Value((num(e_80619) * 2.0)), made(SHAPE(264), {Value(1.0), TX(977)})}; call(G.sit_2888, undefined, t176154, uint32_t(4)); });
if (less(({ const Value t176155 = S37_80617; ({ const Value t176156[] = {add(Value(20.0), e_80619)}; invoke(t176155, NM(158), SITE(118610), t176156, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t176157[] = {S37_80617, add(x_80618, Value(0.72)), Value(((num(e_80619) * 2.0) + 1.0)), made(SHAPE(260), {Value((-1.0))})}; call(G.sit_2888, undefined, t176157, uint32_t(4)); });
}
return undefined;
}
// function 88937
Value w13109(const Call& c) { (void)c;     Value e_80864 = c[0]; 
return Value(less(get(e_80864, NM(224), SITE(119021)), Value(0.5), 0));
}
// delta 88987
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value X_80933 = c[0]; Value z_80934 = c[1]; Value base11_80935 = c[2]; Value k_80936 = c[3]; Value sd_80937 = c[4]; Value w_80938 = c[5]; 
Value q2_80939 = ({ const Value t176958[] = {sd_80937, add(Value(1440.0), k_80936), Value((num(X_80933) / ((num(z_80934) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t176958, uint32_t(3)); }); double up6_80940 = Jmax(0.0, (num(base11_80935) - 9.5)); double W9_80941 = (G.WATER2_2919 + up6_80940);
if (((up6_80940 > 1.0) && less(z_80934, Value(60.0), 1))) {
return Value(({ double t176959 = (num(base11_80935) - 2.0); (t176959 + (0.4 * num(q2_80939))); }));
}
if (less(z_80934, Value(60.0), 0)) {
return Value(({ double t176960 = Jmax((W9_80941 + 1.9), (num(base11_80935) - 1.6)); (t176960 + (0.3 * num(q2_80939))); }));
}
if (less(z_80934, Value(80.0), 0)) {
return Value(((W9_80941 + 1.7) + (0.4 * num(q2_80939))));
}
if (less(z_80934, Value(120.0), 0)) {
return Value((W9_80941 + (less(({ const Value t176961[] = {sd_80937, Value(1450.0), Value((num(X_80933) / 500.0))}; call(G.noise_265, undefined, t176961, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_80939))) : (-3.0))));
}
if (less(z_80934, Value(200.0), 0)) {
return Value((W9_80941 - 4.0));
}
if (less(z_80934, Value(300.0), 0)) {
return Value((less(({ const Value t176962[] = {w_80938, X_80933}; call(G.far2_549, undefined, t176962, uint32_t(2)); }), Value(262.0), 0) ? ((W9_80941 + 1.4) + (0.6 * num(q2_80939))) : (W9_80941 - 4.0)));
}
return Value(({ double t176964 = ((W9_80941 + 2.0) + (num(q2_80939) * 0.8)); (t176964 + ({ double t176963 = (Jmax(0.0, (num(z_80934) - 6000.0)) * 0.0014); (t176963 * num(add(Value(1.0), q2_80939))); })); }));
}
// ground 89207
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value d_80955 = c[0]; 
return ({ const Value t176975[] = {d_80955, Value(26.0), Value(1.0)}; call(G.rice_2714, undefined, t176975, uint32_t(3)); });
}
// function 91065
Value w13262(const Call& c) { (void)c;   const Value time_81647 = c.fn->held_()[0]; const double R5_81655 = num(c.fn->held_()[1]);  Value __81665 = c[0]; Value e_81666 = c[1]; 
double a2_81667 = ({ double t179095 = ((num(e_81666) / 8.0) * M_PI); (t179095 + (num(time_81647) * 0.06)); });
return listed({listed({Value((50.0 - (R5_81655 * std::cos(a2_81667)))), Value((27.0 - (R5_81655 * std::sin(a2_81667))))}), listed({Value((50.0 + (R5_81655 * std::cos(a2_81667)))), Value((27.0 + (R5_81655 * std::sin(a2_81667))))})});
}
// conchbar 91189
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81740 = c[0]; Value i_81741 = c[1]; Value T6_81742 = c[2]; 
Value P15_81743 = ({ const Value t179297[] = {K2_81740, i_81741, T6_81742}; call(G.begin_2952, undefined, t179297, uint32_t(3)); }); Value mat5_81744 = ({ const Value t179298[] = {K2_81740}; call(G.near6_2704, undefined, t179298, uint32_t(1)); }); const Value t179299 = T6_81742; needObject(t179299); Value r_81745 = get(t179299, NM(158), SITE(120392)); const Value t179300 = K2_81740; needObject(t179300); Value L5_81746 = get(t179300, NM(192), SITE(120393)); Value col_81747 = ({ Value t179302 = G.NEON3_2702; element(t179302, ({ Value t179301 = G.TUBES_2947; element(t179301, Jmod(num(get(i_81741, NM(137), SITE(120394))), 7.0)); })); });
(void)({ const Value t179303 = P15_81743; ({ const Value t179304[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t179305[] = {({ Value t179306 = G.CONCH_2951; element(t179306, Jmod(num(get(i_81741, NM(137), SITE(120395))), 6.0)); })}; call(mat5_81744, undefined, t179305, uint32_t(1)); })}; invoke(t179303, NM(113), SITE(120396), t179304, uint32_t(5)); }); });
(void)({ const Value t179307 = P15_81743; ({ const Value t179308[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t179309[] = {element(G.TIN4_2950, 0.0)}; call(mat5_81744, undefined, t179309, uint32_t(1)); })}; invoke(t179307, NM(275), SITE(120397), t179308, uint32_t(2)); }); });
(void)({ const Value t179310 = P15_81743; ({ const Value t179311[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t179312 = K2_81740; ({ const Value t179313[] = {({ const Value t179314 = K2_81740; ({ const Value t179315[] = {({ const Value t179316 = L5_81746; ({ const Value t179317[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t179316, NM(297), SITE(120398), t179317, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_81746, NM(224), SITE(120399)))))}; invoke(t179314, NM(264), SITE(120400), t179315, uint32_t(3)); }); })}; invoke(t179312, NM(263), SITE(120401), t179313, uint32_t(1)); }); })}; invoke(t179310, NM(113), SITE(120402), t179311, uint32_t(5)); }); });
(void)({ const Value t179318 = P15_81743; ({ const Value t179319[] = {({ const Value t179320 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t179321[] = {Value(function(w13269, "", 1, {}, 2))}; invoke(t179320, NM(16), SITE(120403), t179321, uint32_t(1)); }); }), ({ const Value t179322[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_81744, undefined, t179322, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_81743, NM(265), SITE(120404))))))}; invoke(t179318, NM(276), SITE(120405), t179319, uint32_t(3)); }); });
(void)({ const Value t179323 = P15_81743; ({ const Value t179324[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t179325[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_81744, undefined, t179325, uint32_t(1)); })}; invoke(t179323, NM(113), SITE(120406), t179324, uint32_t(5)); }); });
(void)({ const Value t179326 = P15_81743; ({ const Value t179327[] = {({ Arr* t179328 = array(2); t179328->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t179328, ({ const Value t179329 = global(NM(175), SITE(120407)); ({ const Value t179330[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w13270, "", 2, {}, 2))}; invoke(t179329, NM(131), SITE(120408), t179330, uint32_t(2)); }); })); Value{t179328}; }), ({ const Value t179331[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_81744, undefined, t179331, uint32_t(1)); }), Value(0.9)}; invoke(t179326, NM(276), SITE(120409), t179327, uint32_t(3)); }); });
{ double e_81751 = 0.0;
for (; (e_81751 < 4.0); (e_81751 = (e_81751 + 1.0))) {
(void)({ const Value t179333 = P15_81743; ({ const Value t179334[] = {Value(((-8.0) + (e_81751 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t179335[] = {K2_81740, ({ const Value t179336[] = {Value(e_81751)}; call(r_81745, undefined, t179336, uint32_t(1)); })}; call(G.pane3_2706, undefined, t179335, uint32_t(2)); })}; invoke(t179333, NM(113), SITE(120410), t179334, uint32_t(5)); }); });
} }
(void)({ const Value t179337 = P15_81743; ({ const Value t179338[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t179339[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_81744, undefined, t179339, uint32_t(1)); })}; invoke(t179337, NM(113), SITE(120411), t179338, uint32_t(5)); }); });
(void)({ const Value t179340[] = {K2_81740, P15_81743, ({ Value t179341 = listed({TX(8713), TX(8714), TX(8715)}); element(t179341, Jmod(num(get(i_81741, NM(137), SITE(120412))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_81747}; call(G.neonText2_2710, undefined, t179340, uint32_t(7)); });
(void)({ const Value t179342[] = {K2_81740, P15_81743, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2702, NM(1069), SITE(120413)), Value(1.2)}; call(G.tube5_2709, undefined, t179342, uint32_t(5)); });
{ double e_81752 = 0.0;
for (; (e_81752 < 5.0); (e_81752 = (e_81752 + 1.0))) {
if (less(({ const Value t179344[] = {Value((20.0 + e_81752))}; call(r_81745, undefined, t179344, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t179345 = K2_81740; ({ const Value t179346[] = {Value(({ double t179347 = (num(get(i_81741, NM(78), SITE(120414))) - 7.0); (t179347 + (e_81752 * 3.2)); })), Value((num(get(i_81741, NM(139), SITE(120415))) - 1.4)), ({ Obj* t179348 = object(4); copyInto(t179348, ({ const Value t179349 = K2_81740; ({ const Value t179350[] = {Value(({ double t179351 = Jmod(num(get(i_81741, NM(137), SITE(120416))), 90.0); (t179351 + e_81752); }))}; invoke(t179349, NM(379), SITE(120417), t179350, uint32_t(1)); }); })); t179348->put(NM(144), (truthy(double(i32(e_81752) & i32(1.0))) ? TX(1224) : TX(70))); t179348->put(NM(58), TX(977)); t179348->put(NM(145), Value((less(({ const Value t179352[] = {Value((30.0 + e_81752))}; call(r_81745, undefined, t179352, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t179348}; })}; invoke(t179345, NM(157), SITE(120418), t179346, uint32_t(3)); }); });
}
} }
(void)({ const Value t179353[] = {K2_81740, P15_81743, ({ const Value t179354 = global(NM(175), SITE(120419)); ({ const Value t179355[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13271, "", 2, {}, 2))}; invoke(t179354, NM(131), SITE(120420), t179355, uint32_t(2)); }); }), G.WARM17_2942, Value(1.0), Value(0.6)}; call(G.lampRow_2763, undefined, t179353, uint32_t(6)); });
{ double e_81755 = 0.0;
for (; (e_81755 < 3.0); (e_81755 = (e_81755 + 1.0))) {
(void)({ const Value t179357[] = {K2_81740, made(SHAPE(507), {TX(351), ({ Value t179358 = add(get(i_81741, NM(78), SITE(120421)), Value(12.4)); add(t179358, Value((e_81755 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t179360 = G.COATS4_2957; element(t179360, Jmod(num(({ Value t179359 = get(i_81741, NM(137), SITE(120422)); add(t179359, Value(e_81755)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81741, NM(139), SITE(120423))) - 3.0)), Value(function(w13272, "", 1, {K2_81740, i_81741}, 2))}; call(G.park_2956, undefined, t179357, uint32_t(4)); });
} }
return undefined;
}
// function 91203
Value w13272(const Call& c) { (void)c;   const Value K2_81740 = c.fn->held_()[0]; const Value i_81741 = c.fn->held_()[1];  Value X_81756 = c[0]; 
return ({ const Value t179361 = get(K2_81740, NM(79), SITE(120424)); ({ const Value t179362[] = {X_81756, Value((num(get(i_81741, NM(139), SITE(120425))) - 3.0))}; invoke(t179361, NM(54), SITE(120426), t179362, uint32_t(2)); }); });
}
// bonfire 91449
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81929 = c[0]; Value q2_81930 = c[1]; Value T6_81931 = c[2]; 
Value P15_81932 = ({ const Value t179780[] = {K2_81929, T6_81931}; call(G.small6_2953, undefined, t179780, uint32_t(2)); }); Value t_81933 = get(K2_81929, NM(154), SITE(120706)); double f3_81934 = (0.8 + ({ double t179781 = (0.2 * std::sin((num(t_81933) * 9.0))); (t179781 * std::sin((num(t_81933) * 5.3))); }));
(void)({ const Value t179782[] = {K2_81929, ({ const Value t179783 = P15_81932; ({ const Value t179784[] = {Value(0.0)}; invoke(t179783, NM(114), SITE(120707), t179784, uint32_t(1)); }); }), ({ const Value t179785 = P15_81932; ({ const Value t179786[] = {Value(0.6)}; invoke(t179785, NM(271), SITE(120708), t179786, uint32_t(1)); }); }), Value((4.4 * num(get(T6_81931, NM(265), SITE(120709))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_81934) * num(get(get(K2_81929, NM(192), SITE(120710)), NM(224), SITE(120711)))))}; call(G.glow3_2708, undefined, t179782, uint32_t(6)); });
for (Walk t179787(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t179787.next();) { const Value t179788 = listOf(t179787.now()); Value a2_81935 = element(t179788, 0.0); Value h4_81936 = element(t179788, 1.0); Value col_81937 = element(t179788, 2.0);
(void)({ const Value t179789 = P15_81932; ({ const Value t179790[] = {listed({listed({Value((num(a2_81935) - 0.4)), Value(0.05)}), listed({Value((num(a2_81935) - 0.35)), Value((0.5 * num(h4_81936))), add(a2_81935, Value((0.1 * std::sin(({ double t179791 = (num(t_81933) * 7.0); (t179791 + (num(a2_81935) * 9.0)); }))))), Value(((1.3 * num(h4_81936)) * f3_81934))}), listed({add(a2_81935, Value(0.4)), Value((0.5 * num(h4_81936))), add(a2_81935, Value(0.4)), Value(0.05)})}), ({ const Value t179792 = K2_81929; ({ const Value t179793[] = {col_81937, Value(0.92)}; invoke(t179792, NM(263), SITE(120712), t179793, uint32_t(2)); }); }), Value(false)}; invoke(t179789, NM(522), SITE(120713), t179790, uint32_t(3)); }); });
}
(void)({ const Value t179794 = P15_81932; ({ const Value t179795[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t179796 = T6_81931; ({ const Value t179797[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t179796, NM(182), SITE(120714), t179797, uint32_t(1)); }); }), Value(2.0)}; invoke(t179794, NM(276), SITE(120715), t179795, uint32_t(3)); }); });
for (Walk t179798(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t179798.next();) { const Value t179799 = listOf(t179798.now()); Value a2_81938 = element(t179799, 0.0); Value d_81939 = element(t179799, 1.0);
(void)({ const Value t179800 = K2_81929; ({ const Value t179801[] = {add(get(q2_81930, NM(78), SITE(120716)), a2_81938), get(q2_81930, NM(139), SITE(120717)), ({ Obj* t179802 = object(4); copyInto(t179802, ({ const Value t179803 = K2_81929; ({ const Value t179804[] = {Value(({ double t179805 = (double(i32((num(a2_81938) * 7.0)) | i32(0.0)) + 50.0); (t179805 + double(i32(num(get(q2_81930, NM(141), SITE(120718)))) & i32(7.0))); }))}; invoke(t179803, NM(379), SITE(120719), t179804, uint32_t(1)); }); })); t179802->put(NM(144), TX(1224)); t179802->put(NM(756), TX(2117)); t179802->put(NM(145), d_81939); Value{t179802}; })}; invoke(t179800, NM(157), SITE(120720), t179801, uint32_t(3)); }); });
}
return undefined;
}
// cranes 91749
Value w13333(const Call& c) { (void)c;     Value K2_82178 = c[0]; Value q2_82179 = c[1]; Value T6_82180 = c[2]; 
double n3_82181 = (2.0 + double(i32((num(({ const Value t180523 = T6_82180; ({ const Value t180524[] = {Value(1.0)}; invoke(t180523, NM(158), SITE(121215), t180524, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_82182 = 0.0;
for (; (j_82182 < n3_82181); (j_82182 = (j_82182 + 1.0))) {
(void)({ const Value t180526 = K2_82178; ({ const Value t180527[] = {TX(8763), ({ Value t180530 = ({ Value t180528 = get(q2_82179, NM(78), SITE(121216)); add(t180528, Value((j_82182 * 1.7))); }); add(t180530, Value((0.4 * std::sin(({ double t180529 = (num(get(K2_82178, NM(154), SITE(121217))) * 0.25); (t180529 + j_82182); }))))); }), ({ Value t180531 = get(q2_82179, NM(139), SITE(121218)); add(t180531, Value((0.6 * j_82182))); }), made(SHAPE(1843), {Value((less(({ const Value t180532 = T6_82180; ({ const Value t180533[] = {Value(2.0)}; invoke(t180532, NM(158), SITE(121219), t180533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8764)})}; invoke(t180526, NM(1114), SITE(121220), t180527, uint32_t(4)); }); });
} }
if (less(({ const Value t180534 = T6_82180; ({ const Value t180535[] = {Value(5.0)}; invoke(t180534, NM(158), SITE(121221), t180535, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t180536 = K2_82178; ({ const Value t180537[] = {TX(918), add(get(q2_82179, NM(78), SITE(121222)), Value(0.8)), Value((num(get(q2_82179, NM(139), SITE(121223))) - 0.3)), made(SHAPE(2037), {Value(1.0), TX(1524), Value(0.5)})}; invoke(t180536, NM(1114), SITE(121224), t180537, uint32_t(4)); }); });
}
return undefined;
}
// function 93508
Value w13442(const Call& c) { (void)c;     Value __82905 = c[0]; Value k_82906 = c[1]; 
return listed({Value(((-7.6) + (num(k_82906) * 0.66))), Value((truthy(double(i32(num(k_82906)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 93541
Value w13449(const Call& c) { (void)c;     Value __82937 = c[0]; Value e_82938 = c[1]; 
return listed({Value((truthy(double(i32(num(e_82938)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_82938) * 2.5))});
}
// dryport 93586
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82976 = c[0]; Value i_82977 = c[1]; Value T6_82978 = c[2]; 
Value P15_82979 = ({ const Value t182838[] = {K2_82976, i_82977, T6_82978}; call(G.float_2954, undefined, t182838, uint32_t(3)); }); const Value t182839 = T6_82978; needObject(t182839); Value mat5_82980 = get(t182839, NM(270), SITE(122520)); Value m3_82981 = get(t182839, NM(265), SITE(122521)); Value con_82982 = ({ const Value t182840[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_82980, undefined, t182840, uint32_t(1)); });
(void)({ const Value t182841 = P15_82979; ({ const Value t182842[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t182843[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_82980, undefined, t182843, uint32_t(1)); })}; invoke(t182841, NM(113), SITE(122522), t182842, uint32_t(5)); }); });
for (Walk t182844(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t182844.next();) { const Value t182845 = listOf(t182844.now()); Value x_82985 = element(t182845, 0.0); Value w_82986 = element(t182845, 1.0);
{
(void)({ const Value t182846 = P15_82979; ({ const Value t182847[] = {listed({listed({Value((num(x_82985) - num(w_82986))), Value(3.2)}), listed({Value(((num(x_82985) - num(w_82986)) + 1.0)), Value(24.0), x_82985, Value(25.0)}), listed({Value((num(add(x_82985, w_82986)) - 1.0)), Value(24.0), add(x_82985, w_82986), Value(3.2)})}), con_82982}; invoke(t182846, NM(522), SITE(122523), t182847, uint32_t(2)); }); });
(void)({ const Value t182848 = P15_82979; ({ const Value t182849[] = {listed({listed({add(x_82985, Value((num(w_82986) * 0.3))), Value(3.2)}), listed({add(x_82985, Value((num(w_82986) * 0.55))), Value(23.0), x_82985, Value(25.0)}), listed({Value((num(add(x_82985, w_82986)) - 1.0)), Value(24.0), add(x_82985, w_82986), Value(3.2)})}), ({ const Value t182850[] = {K2_82976, Value(0.1)}; call(G.dark2_3018, undefined, t182850, uint32_t(2)); }), Value(false)}; invoke(t182848, NM(522), SITE(122524), t182849, uint32_t(3)); }); });
(void)({ const Value t182851 = P15_82979; ({ const Value t182852[] = {Value((num(x_82985) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_82982}; invoke(t182851, NM(113), SITE(122525), t182852, uint32_t(5)); }); });
}
}
Value st6_82983 = ({ const Value t182853[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_82980, undefined, t182853, uint32_t(1)); });
(void)({ const Value t182854 = P15_82979; ({ const Value t182855[] = {({ Arr* t182856 = array(6); t182856->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t182856->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t182856->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t182856, ({ const Value t182857 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t182858[] = {Value(function(w13461, "", 1, {}, 2))}; invoke(t182857, NM(16), SITE(122526), t182858, uint32_t(1)); }); })); t182856->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t182856->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t182856}; }), st6_82983, Value(Jmax(1.4, (1.8 * num(m3_82981))))}; invoke(t182854, NM(276), SITE(122527), t182855, uint32_t(3)); }); });
Value S37_82984 = ({ const Value t182859[] = {K2_82976, ({ const Value t182860 = K2_82976; ({ const Value t182861[] = {add(get(i_82977, NM(78), SITE(122528)), Value(118.0)), Value((num(get(i_82977, NM(139), SITE(122529))) - 16.0))}; invoke(t182860, NM(323), SITE(122530), t182861, uint32_t(2)); }); }), ({ const Value t182862 = K2_82976; ({ const Value t182863[] = {Value(0.0), Value((num(get(i_82977, NM(139), SITE(122531))) - 16.0))}; invoke(t182862, NM(324), SITE(122532), t182863, uint32_t(2)); }); }), Value(({ Value t182865 = get(K2_82976, NM(202), SITE(122533)); (num(t182865) / num(({ double t182864 = (num(get(i_82977, NM(139), SITE(122534))) - 16.0); add(Value(t182864), get(K2_82976, NM(314), SITE(122535))); }))); })), get(P15_82979, NM(269), SITE(122536))}; call(G.pen5_2707, undefined, t182859, uint32_t(5)); });
(void)({ const Value t182866 = S37_82984; ({ const Value t182867[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t182868[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_82980, undefined, t182868, uint32_t(1)); })}; invoke(t182866, NM(522), SITE(122537), t182867, uint32_t(2)); }); });
(void)({ const Value t182869 = S37_82984; ({ const Value t182870[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t182871[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_82980, undefined, t182871, uint32_t(1)); })}; invoke(t182869, NM(113), SITE(122538), t182870, uint32_t(5)); }); });
{ double e_82988 = 0.0;
for (; (e_82988 < 4.0); (e_82988 = (e_82988 + 1.0))) {
(void)({ const Value t182873 = S37_82984; ({ const Value t182874[] = {Value(((-40.0) + (e_82988 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t182875[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_82980, undefined, t182875, uint32_t(1)); })}; invoke(t182873, NM(113), SITE(122539), t182874, uint32_t(5)); }); });
} }
(void)({ const Value t182876[] = {K2_82976, P15_82979, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t182876, uint32_t(6)); });
if (truthy(({ const Value t182877[] = {K2_82976}; call(G.day13_3021, undefined, t182877, uint32_t(1)); }))) {
{ double e_82989 = 0.0;
for (; (e_82989 < 3.0); (e_82989 = (e_82989 + 1.0))) {
(void)({ Value t182885 = get(K2_82976, NM(160), SITE(122540)); Value t182886 = ({ const Value t182879 = P15_82979; ({ const Value t182880[] = {Value((112.0 + (e_82989 * 2.0)))}; invoke(t182879, NM(114), SITE(122541), t182880, uint32_t(1)); }); }); Value t182887 = ({ const Value t182881 = P15_82979; ({ const Value t182882[] = {Value((17.0 - (e_82989 * 4.0)))}; invoke(t182881, NM(271), SITE(122542), t182882, uint32_t(1)); }); }); double t182888 = ((3.0 + e_82989) * num(m3_82981)); Value t182889 = ({ const Value t182883 = K2_82976; ({ const Value t182884[] = {get(get(K2_82976, NM(192), SITE(122543)), NM(303), SITE(122544)), G.WHITE19_3008, Value((0.5 * num(get(get(K2_82976, NM(192), SITE(122545)), NM(293), SITE(122546)))))}; invoke(t182883, NM(264), SITE(122547), t182884, uint32_t(3)); }); }); f69(t182885, t182886, t182887, t182888, t182889, Value(0.22), Value(e_82989)); });
} }
}
return undefined;
}
// free 94451
Value w13545(const Call& c) { (void)c;     Value K2_83555 = c[0]; Value X_83556 = c[1]; Value w_83557 = c[2]; 
return ({ const Value t184668 = ({ const Value t184664 = K2_83555; ({ const Value t184665[] = {X_83556, w_83557}; invoke(t184664, NM(332), SITE(123496), t184665, uint32_t(2)); }); }); !truthy(t184668) ? t184668 : Value(!truthy(({ const Value t184666 = get(K2_83555, NM(218), SITE(123497)); ({ const Value t184667[] = {Value(function(w13546, "", 1, {X_83556, w_83557}, 2))}; invoke(t184666, NM(56), SITE(123498), t184667, uint32_t(1)); }); }))); });
}
// r 96302
Value f13706(double i_84057, Value sd_84052) { Globals& G = *now_; 
return ({ const Value t185523[] = {sd_84052, Value(2.0), Value(i_84057)}; call(G.hash_264, undefined, t185523, uint32_t(3)); });
}
// crates 96481
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84185 = c[0]; Value w_84186 = c[1]; Value h4_84187 = c[2]; Value sd_84188 = c[3]; 
double W9_84189 = 6.1; double H6_84190 = 2.6;
{ double x_84191 = ((-num(w_84186)) / 2.0); double i_84192 = 0.0;
for (; ({ double t185769 = x_84191; (t185769 < ((num(w_84186) / 2.0) - W9_84189)); }); (void)(x_84191 = (x_84191 + (W9_84189 + 0.3))), (i_84192 = (i_84192 + 1.0))) {
{
double n3_84193 = (1.0 + std::floor(((num(({ const Value t185770[] = {sd_84188, Value(i_84192)}; call(G.hash_264, undefined, t185770, uint32_t(2)); })) * num(h4_84187)) / H6_84190)));
{ double j_84194 = 0.0;
for (; (j_84194 < n3_84193); (j_84194 = (j_84194 + 1.0))) {
{
Value q2_84195 = ({ Value t185773 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t185773, double(i32((num(({ const Value t185772[] = {sd_84188, Value(i_84192), Value(j_84194)}; call(G.hash_264, undefined, t185772, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t185774 = B13_84185; ({ const Value t185775[] = {Value(x_84191), Value((j_84194 * H6_84190)), Value(W9_84189), Value((H6_84190 - 0.1)), q2_84195}; invoke(t185774, NM(113), SITE(124190), t185775, uint32_t(5)); }); });
{ double e_84196 = 1.0;
for (; (e_84196 < 5.0); (e_84196 = (e_84196 + 1.0))) {
(void)({ const Value t185777 = B13_84185; ({ const Value t185778[] = {listed({listed({Value(({ double t185779 = x_84191; (t185779 + ((e_84196 * W9_84189) / 5.0)); })), Value(((j_84194 * H6_84190) + 0.3))}), listed({Value(({ double t185780 = x_84191; (t185780 + ((e_84196 * W9_84189) / 5.0)); })), Value((((j_84194 * H6_84190) + H6_84190) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t185777, NM(49), SITE(124191), t185778, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// slide 97013
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84544 = c[0]; 
(void)({ const Value t186579 = E2_84544; ({ const Value t186580[] = {TX(995), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t186579, NM(486), SITE(124543), t186580, uint32_t(5)); }); });
if (truthy(({ const bool t186581 = less(get(E2_84544, NM(1094), SITE(124544)), Value(0.3), 1); !t186581 ? Value(t186581) : get(E2_84544, NM(293), SITE(124545)); }))) {
{
double u_84545 = Jmod(num(({ double t186584 = (num(get(E2_84544, NM(153), SITE(124546))) / 6.0); add(Value(t186584), ({ const Value t186582 = E2_84544; ({ const Value t186583[] = {Value(4.0)}; invoke(t186582, NM(158), SITE(124547), t186583, uint32_t(1)); }); })); })), 1.0);
if ((u_84545 < 0.45)) {
{
double q2_84546 = Jpow(num(({ const Value t186585[] = {Value(u_84545), Value(0.0), Value(0.45)}; call(G.ease_263, undefined, t186585, uint32_t(3)); })), 1.3);
(void)({ const Value t186586[] = {E2_84544, Value(1.0), ({ const Value t186587[] = {Value((-1.0)), Value(3.1), Value(q2_84546)}; call(G.mix3_261, undefined, t186587, uint32_t(3)); }), made(SHAPE(2063), {TX(1224), Value(1.0), ({ const Value t186588[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_84546 * 1.12)))}; call(G.mix3_261, undefined, t186588, uint32_t(3)); })})}; call(G.kid2_3202, undefined, t186586, uint32_t(4)); });
}
} else {
if ((u_84545 < 0.7)) {
(void)({ const Value t186589[] = {E2_84544, Value(1.0), Value(3.6), made(SHAPE(4), {TX(1140), Value((-1.0))})}; call(G.kid2_3202, undefined, t186589, uint32_t(4)); });
}
}
(void)({ const Value t186590[] = {E2_84544, Value(2.0), Value((-1.6)), made(SHAPE(2063), {TX(376), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_84545 - 0.5)))))})}; call(G.kid2_3202, undefined, t186590, uint32_t(4)); });
}
}
return undefined;
}
// sketch 97250
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84650 = c[0]; 
(void)({ const Value t186893 = E2_84650; ({ const Value t186894[] = {TX(8925), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t186893, NM(486), SITE(124783), t186894, uint32_t(5)); }); });
if (less(get(E2_84650, NM(1094), SITE(124784)), Value(0.3), 1)) {
{
(void)({ const Value t186895 = get(E2_84650, NM(832), SITE(124785)); ({ const Value t186896[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t186897 = E2_84650; ({ const Value t186898[] = {G.POST2_3196}; invoke(t186897, NM(194), SITE(124786), t186898, uint32_t(1)); }); }), Value(true)}; invoke(t186895, NM(113), SITE(124787), t186896, uint32_t(6)); }); });
(void)({ const Value t186899 = E2_84650; ({ const Value t186900[] = {Value(1.0), Value((-1.05)), made(SHAPE(2059), {TX(1280), Value(1.0), Value(0.0)})}; invoke(t186899, NM(731), SITE(124788), t186900, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 99048
Value w13898(const Call& c) { Globals& G = *now_; (void)c;   const Value w_84834 = c.fn->held_()[0]; const Value s2_84840 = c.fn->held_()[1]; const Value q2_84835 = c.fn->held_()[2]; const Value sum5_84839 = c.fn->held_()[3];  Value X_84854 = c[0]; 
return Value((num(({ const Value t187210 = w_84834; ({ const Value t187211[] = {({ const Value t187212[] = {Value(f13891(X_84854, sum5_84839)), get(q2_84835, NM(78), SITE(125029)), get(q2_84835, NM(76), SITE(125030))}; call(G.clamp4_260, undefined, t187212, uint32_t(3)); })}; invoke(t187210, NM(42), SITE(125031), t187211, uint32_t(1)); }); })) - 0.35));
}
// may 99048
Value w13899(const Call& c) { (void)c;   const Value q2_84835 = c.fn->held_()[0];  Value X_84855 = c[0]; Value z_84856 = c[1]; 
return Value(({ double t187216 = (num(get(q2_84835, NM(471), SITE(125032))) * 0.8); (t187216 * std::sqrt(Jmax(0.0, (1.0 - ({ double t187215 = ({ double t187214 = Jpow((num(X_84855) - num(get(q2_84835, NM(654), SITE(125033)))), 2.0); (t187214 + Jpow(({ double t187213 = (60.0 - num(z_84856)); (t187213 - num(get(q2_84835, NM(1727), SITE(125034)))); }), 2.0)); }); (t187215 / Jpow(num(get(q2_84835, NM(121), SITE(125035))), 2.0)); }))))); }));
}
// r 99695
Value f13931(double n3_84980, Value sd_84973, Box* i_84974) { Globals& G = *now_; 
return ({ const Value t187536[] = {sd_84973, add(Value(20.0), i_84974->v), Value(n3_84980)}; call(G.hash_264, undefined, t187536, uint32_t(3)); });
}
// function 100206
Value w13957(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85064 = c.fn->held_()[0];  Value c2_85067 = c[0]; 
return f3609(({ const Value t187682[] = {c2_85067, null, Value(3.0), Value(20.0), get(w_85064, NM(114), SITE(125246)), get(w_85064, NM(139), SITE(125247))}; call(G.FAKE_3309, undefined, t187682, uint32_t(6)); }), w_85064);
}
// pen6 102400
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86014 = c[0]; Value x_86015 = c[1]; Value y_86016 = c[2]; Value m3_86017 = c[3]; Value ink2_86018 = c[4]; Value dir_86019 = c[5]; 
Value P15_86020 = ({ const Value t190270[] = {K2_86014, x_86015, y_86016, m3_86017, ({ const Value t190273 = ink2_86018; !t190273.none() ? t190273 : ({ const Value t190271 = K2_86014; ({ const Value t190272[] = {get(K2_86014, NM(49), SITE(126798)), Value(0.6)}; invoke(t190271, NM(263), SITE(126799), t190272, uint32_t(2)); }); }); }), dir_86019}; call(G.pen5_2707, undefined, t190270, uint32_t(6)); });
(void)({ const Value t190274 = Value(function(w14116, "", 5, {m3_86017, K2_86014, P15_86020}, 2)); set(P15_86020, NM(39), t190274, SITE(126800)); t190274; });
return P15_86020;
}
// sw 102635
double f14166(double i_86263, Value K2_86252, Value a2_86254) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_86252, NM(154), SITE(127018))) * 1.3) + (i_86263 * 0.8))), a2_86254))));
}
// function 102820
Value w14194(const Call& c) { (void)c;   const Value c2_86419 = c.fn->held_()[0]; const Value at18_86422 = c.fn->held_()[1];  Value p_86428 = c[0]; Value i_86429 = c[1]; 
return ({ const Value t190986 = c2_86419; const Value t190987 = element(t190986, (truthy(i_86429) ? TX(116) : TX(117))); ({ Arr* t190988 = array(1); spread(t190988, ({ const Value t190989[] = {p_86428}; call(at18_86422, undefined, t190989, uint32_t(1)); })); const Value t190988r = call(t190987, t190986, t190988->a, uint32_t(t190988->n)); keep(t190988); t190988r; }); });
}
// cover2 103376
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86561 = c[0]; Value kind3_86562 = c[1]; Value x_86563 = c[2]; Value y_86564 = c[3]; Value w_86565 = c[4]; Value h4_86566 = c[5]; Value cw_86567 = c[6]; Value ch2_86568 = c[7]; Value al_86569 = c[8]; Value t191217 = c[9]; if (t191217.undef()) t191217 = Value(0.0); Value seed2_86570 = t191217; 
if (((less(al_86569, Value((0.02 + (0.1 * num(({ const Value t191218[] = {K2_86561}; call(G.eve3_3436, undefined, t191218, uint32_t(1)); }))))), 0) || less(w_86565, Value(1.0), 0)) || less(h4_86566, Value(1.0), 0))) {
return undefined;
}
const Value t191219 = K2_86561; needObject(t191219); Value c2_86571 = get(t191219, NM(160), SITE(127234)); double want_86572 = (num(cw_86567) * 2.4); double px3_86573 = ((want_86572 > 22.0) ? 28.0 : ((want_86572 > 10.0) ? 14.0 : ((want_86572 > 5.0) ? 7.0 : 4.0))); Value t_86574 = ({ const Value t191220[] = {K2_86561, kind3_86562, Value(px3_86573)}; call(G.tex_3501, undefined, t191220, uint32_t(3)); });
if (!truthy(t_86574)) {
return undefined;
}
double sx_86575 = (num(cw_86567) / px3_86573); double sy_86576 = (num(ch2_86568) / px3_86573); double ox_86577 = (num(({ const Value t191221[] = {Value((num(seed2_86570) * 5.0)), Value(16.0)}; call(G.mod2_3490, undefined, t191221, uint32_t(2)); })) * px3_86573); double oy_86578 = (num(({ const Value t191222[] = {Value((num(seed2_86570) * 11.0)), Value(32.0)}; call(G.mod2_3490, undefined, t191222, uint32_t(2)); })) * px3_86573);
(void)({ const Value t191223 = c2_86571; invoke(t191223, NM(35), SITE(127235), nullptr, uint32_t(0)); });
(void)({ const Value t191224 = c2_86571; const Value t191226 = get(t191224, NM(30), SITE(127236)); const double t191227 = (num(t191226) * num(al_86569)); set(t191224, NM(30), Value(t191227), SITE(127237)); t191227; });
(void)({ const Value t191228 = c2_86571; ({ const Value t191229[] = {x_86563, y_86564}; invoke(t191228, NM(201), SITE(127238), t191229, uint32_t(2)); }); });
(void)({ const Value t191230 = c2_86571; ({ const Value t191231[] = {Value(sx_86575), Value(sy_86576)}; invoke(t191230, NM(176), SITE(127239), t191231, uint32_t(2)); }); });
(void)({ const Value t191232 = c2_86571; ({ const Value t191233[] = {Value((-ox_86577)), Value((-oy_86578))}; invoke(t191232, NM(201), SITE(127240), t191233, uint32_t(2)); }); });
(void)({ const Value t191234 = t_86574; set(c2_86571, NM(27), t191234, SITE(127241)); t191234; });
(void)({ const Value t191235 = c2_86571; ({ const Value t191236[] = {Value(ox_86577), Value(oy_86578), Value((num(w_86565) / sx_86575)), Value((num(h4_86566) / sy_86576))}; invoke(t191235, NM(46), SITE(127242), t191236, uint32_t(4)); }); });
(void)({ const Value t191237 = c2_86571; invoke(t191237, NM(40), SITE(127243), nullptr, uint32_t(0)); });
return undefined;
}
// function 104827
Value w14276(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86839 = c.fn->held_()[0]; const Value P15_86840 = c.fn->held_()[1]; const Value seed2_86842 = c.fn->held_()[2];  const Value t191606 = listOf(c[0]); Value a2_86843 = element(t191606, 0.0); Value h4_86844 = element(t191606, 1.0); Value n3_86845 = element(t191606, 2.0); Value e_86846 = c[1]; 
return ({ const Value t191607[] = {K2_86839, P15_86840, a2_86843, h4_86844, n3_86845, ({ const Value t191608[] = {add(seed2_86842, e_86846), Value(6.0)}; call(G.mod2_3490, undefined, t191608, uint32_t(2)); })}; call(G.grow2_3477, undefined, t191607, uint32_t(6)); });
}
// function 106225
Value w14350(const Call& c) { (void)c;     Value __87433 = c[0]; Value e_87434 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_87434) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_87434) * 3.0))), Value(1.5)})});
}
// uni 106646
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87663 = c[0]; Value i_87664 = c[1]; Value j_87665 = c[2]; 
bool summer3_87666 = (less(get(get(K2_87663, NM(151), SITE(128623)), NM(135), SITE(128624)), Value(19.0), 1) || (less(({ const Value t193924[] = {K2_87663}; call(G.dayOf2_3424, undefined, t193924, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t193925[] = {K2_87663}; call(G.dayOf2_3424, undefined, t193925, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t193926 = object(5); copyInto(t193926, ({ const Value t193927 = K2_87663; ({ const Value t193928[] = {add(Value((num(i_87664) * 5.0)), j_87665)}; invoke(t193927, NM(379), SITE(128625), t193928, uint32_t(1)); }); })); t193926->put(NM(92), (summer3_87666 ? TX(2470) : TX(9056))); t193926->put(NM(98), TX(9056)); t193926->put(NM(58), (truthy(Jmod(num(j_87665), 2.0)) ? TX(81) : ({ 0.0; undefined; }))); t193926->put(NM(169), TX(9057)); Value{t193926}; });
}
// mirror 106762
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87740 = c[0]; Value q2_87741 = c[1]; Value T6_87742 = c[2]; 
Value P15_87743 = ({ const Value t194139[] = {K2_87740, T6_87742}; call(G.at10_3582, undefined, t194139, uint32_t(2)); }); Value f3_87744 = ({ const Value t194140[] = {K2_87740}; call(G.near6_2704, undefined, t194140, uint32_t(1)); }); Value o_87745 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two10_87746 = (less(({ const Value t194141 = T6_87742; ({ const Value t194142[] = {Value(1.0)}; invoke(t194141, NM(158), SITE(128716), t194142, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t194143 = P15_87743; ({ const Value t194144[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t194145[] = {o_87745}; call(f3_87744, undefined, t194145, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_87743, NM(265), SITE(128717))))))}; invoke(t194143, NM(276), SITE(128718), t194144, uint32_t(3)); }); });
{ double e_87747 = 0.0;
for (; (e_87747 < two10_87746); (e_87747 = (e_87747 + 1.0))) {
{
double a2_87748 = ((two10_87746 == 1.0) ? 0.0 : (truthy(e_87747) ? 0.42 : (-0.42)));
(void)({ const Value t194147 = P15_87743; ({ const Value t194148[] = {Value(a2_87748), Value(2.9), Value(0.42), ({ const Value t194149[] = {o_87745}; call(f3_87744, undefined, t194149, uint32_t(1)); })}; invoke(t194147, NM(262), SITE(128719), t194148, uint32_t(4)); }); });
(void)({ const Value t194150 = P15_87743; ({ const Value t194151[] = {Value(a2_87748), Value(2.9), Value(0.35), ({ const Value t194152 = K2_87740; ({ const Value t194153[] = {({ const Value t194154 = K2_87740; ({ const Value t194155[] = {get(get(K2_87740, NM(192), SITE(128720)), NM(303), SITE(128721)), ({ const Value t194156 = get(K2_87740, NM(192), SITE(128722)); ({ const Value t194157[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t194156, NM(297), SITE(128723), t194157, uint32_t(1)); }); }), Value(0.4)}; invoke(t194154, NM(264), SITE(128724), t194155, uint32_t(3)); }); })}; invoke(t194152, NM(263), SITE(128725), t194153, uint32_t(1)); }); }), Value(false)}; invoke(t194150, NM(262), SITE(128726), t194151, uint32_t(5)); }); });
(void)({ const Value t194158 = P15_87743; ({ const Value t194159[] = {listed({listed({Value((a2_87748 - 0.33)), Value(2.8)}), listed({Value((a2_87748 + 0.33)), Value(2.86)}), listed({Value((a2_87748 + 0.2)), Value(2.62)}), listed({Value((a2_87748 - 0.2)), Value(2.6)})}), ({ const Value t194160 = K2_87740; ({ const Value t194161[] = {({ const Value t194162 = K2_87740; ({ const Value t194163[] = {get(get(K2_87740, NM(192), SITE(128727)), NM(79), SITE(128728)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t194162, NM(264), SITE(128729), t194163, uint32_t(3)); }); })}; invoke(t194160, NM(263), SITE(128730), t194161, uint32_t(1)); }); }), Value(false)}; invoke(t194158, NM(275), SITE(128731), t194159, uint32_t(3)); }); });
}
} }
(void)({ const Value t194164 = P15_87743; ({ const Value t194165[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t194166[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_87744, undefined, t194166, uint32_t(1)); })}; invoke(t194164, NM(113), SITE(128732), t194165, uint32_t(5)); }); });
return undefined;
}
// shovellers 107631
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88402 = c[0]; Value q2_88403 = c[1]; Value T6_88404 = c[2]; 
Value P15_88405 = ({ const Value t196121[] = {K2_88402, T6_88404}; call(G.at10_3582, undefined, t196121, uint32_t(2)); }); Value w_88406 = ({ const Value t196122 = K2_88402; ({ const Value t196123[] = {({ const Value t196124 = K2_88402; ({ const Value t196125[] = {({ const Value t196126 = get(K2_88402, NM(192), SITE(129863)); ({ const Value t196127[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t196126, NM(297), SITE(129864), t196127, uint32_t(1)); }); }), get(get(K2_88402, NM(192), SITE(129865)), NM(79), SITE(129866)), Value(0.1)}; invoke(t196124, NM(264), SITE(129867), t196125, uint32_t(3)); }); })}; invoke(t196122, NM(263), SITE(129868), t196123, uint32_t(1)); }); }); Value f3_88407 = ({ const Value t196128[] = {K2_88402}; call(G.near6_2704, undefined, t196128, uint32_t(1)); });
(void)({ const Value t196129 = P15_88405; ({ const Value t196130[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_88406}; invoke(t196129, NM(522), SITE(129869), t196130, uint32_t(2)); }); });
{ double j_88408 = 0.0;
for (; (j_88408 < 2.0); (j_88408 = (j_88408 + 1.0))) {
{
(void)({ const Value t196132 = K2_88402; ({ const Value t196133[] = {({ Value t196134 = get(q2_88403, NM(78), SITE(129870)); add(t196134, Value((j_88408 * (-1.8)))); }), get(q2_88403, NM(139), SITE(129871)), ({ Obj* t196135 = object(6); copyInto(t196135, ({ const Value t196136 = K2_88402; ({ const Value t196137[] = {({ Value t196138 = get(q2_88403, NM(141), SITE(129872)); add(t196138, Value(j_88408)); })}; invoke(t196136, NM(379), SITE(129873), t196137, uint32_t(1)); }); })); t196135->put(NM(144), TX(979)); t196135->put(NM(154), Value(({ double t196139 = (num(get(K2_88402, NM(154), SITE(129874))) * 0.5); (t196139 + (j_88408 * 1.6)); }))); t196135->put(NM(145), Value(1.0)); t196135->put(NM(104), Value(3.0)); t196135->put(NM(105), ({ Value t196140 = listed({TX(9075), TX(9137)}); element(t196140, j_88408); })); Value{t196135}; })}; invoke(t196132, NM(157), SITE(129875), t196133, uint32_t(3)); }); });
(void)({ const Value t196141 = P15_88405; ({ const Value t196142[] = {listed({listed({listed({Value(((j_88408 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_88408 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t196143[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_88407, undefined, t196143, uint32_t(1)); }), Value(1.3)}; invoke(t196141, NM(276), SITE(129876), t196142, uint32_t(3)); }); });
(void)({ const Value t196144 = P15_88405; ({ const Value t196145[] = {Value(((j_88408 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t196146[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_88407, undefined, t196146, uint32_t(1)); })}; invoke(t196144, NM(113), SITE(129877), t196145, uint32_t(5)); }); });
}
} }
return undefined;
}
// city3 108119
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value X_88586 = c[0]; Value z_88587 = c[1]; Value base11_88588 = c[2]; Value k_88589 = c[3]; Value sd_88590 = c[4]; 
return Value(({ double t196508 = (num(base11_88588) - 0.5); (t196508 + (less(z_88587, Value(9000.0), 1) ? (260.0 * num(({ const Value t196507[] = {sd_88590, add(k_88589, Value(100.0)), X_88586, Value((num(z_88587) * 0.3))}; call(G.ribs2_3633, undefined, t196507, uint32_t(4)); }))) : 0.0)); }));
}
// knolls2 108142
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value X_88620 = c[0]; Value z_88621 = c[1]; Value base11_88622 = c[2]; Value k_88623 = c[3]; Value sd_88624 = c[4]; 
Value n3_88625 = ({ const Value t196541[] = {sd_88624, k_88623, X_88620, Value(((num(z_88621) * 0.42) + 190.0)), Value(((num(z_88621) * 0.15) + 60.0)), Value(((num(z_88621) * 0.05) + 20.0))}; call(G.N34_3631, undefined, t196541, uint32_t(6)); }); double off3_88626 = Jmax(0.0, (num(z_88621) - 40.0)); Value r_88627 = ({ const Value t196542[] = {sd_88624, add(k_88623, Value(100.0)), X_88620, Value(((num(z_88621) * 0.3) + 210.0))}; call(G.ridge6_3632, undefined, t196542, uint32_t(4)); });
return ({ Value t196545 = ({ Value t196544 = add(base11_88622, Value(((Jmin(off3_88626, 340.0) * 0.15) * ({ double t196543 = (0.35 + (0.95 * num(r_88627))); (t196543 + (0.3 * num(n3_88625))); })))); add(t196544, Value((less(z_88621, Value(500.0), 1) ? ((Jmin(num(z_88621), 5000.0) * 0.02) * num(r_88627)) : 0.0))); }); add(t196545, Value((less(z_88621, Value(5000.0), 1) ? (160.0 * num(r_88627)) : 0.0))); });
}
// walk 108922
Value w14589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88733 = c[0]; Value a2_88734 = c[1]; Value b_88735 = c[2]; 
const Value t196768 = listOf(q2_88733); Value h4_88736 = element(t196768, 0.0); Value k_88737 = element(t196768, 1.0); Value x_88738 = element(t196768, 2.0); Value z_88739 = element(t196768, 3.0); Value was_88740 = ({ const Value t196769 = self; ({ const Value t196770[] = {a2_88734}; invoke(t196769, NM(3325), SITE(130188), t196770, uint32_t(1)); }); });
{ Value s2_88741 = add(a2_88734, Value(G.STEP9_3660));
for (; ({ Value t196773 = s2_88741; less(t196773, add(b_88735, Value(0.01)), 2); }); (void)(s2_88741 = ({ Value t196771 = s2_88741; add(t196771, Value(G.STEP9_3660)); }))) {
{
Value want_88742 = ({ const Value t196774 = self; ({ const Value t196775[] = {s2_88741}; invoke(t196774, NM(3325), SITE(130189), t196775, uint32_t(1)); }); }); Value h0_88743 = h4_88736;
(void)(k_88737 = (truthy(get(self, NM(1728), SITE(130190))) ? ({ const Value t196776[] = {h0_88743, want_88742, was_88740}; call(G.steer2_3672, undefined, t196776, uint32_t(3)); }) : ({ const Value t196777[] = {k_88737, h0_88743, want_88742, was_88740}; call(G.turn3_3666, undefined, t196777, uint32_t(4)); })));
(void)(h4_88736 = add(h0_88743, Value(({ Value t196778 = k_88737; (num(t196778) * G.STEP9_3660); }))));
(void)(x_88738 = ({ Value t196780 = x_88738; add(t196780, Value(({ double t196779 = std::sin((num(add(h4_88736, h0_88743)) / 2.0)); (t196779 * G.STEP9_3660); }))); }));
(void)(z_88739 = Value(({ Value t196782 = z_88739; (num(t196782) - ({ double t196781 = std::cos((num(add(h4_88736, h0_88743)) / 2.0)); (t196781 * G.STEP9_3660); })); })));
(void)(was_88740 = want_88742);
}
} }
return listed({h4_88736, k_88737, x_88738, z_88739});
}
// slide 109038
Value w14598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88789 = c[0]; Value d_88790 = c[1]; Value a2_88791 = c[2]; 
Value b_88792 = ({ const Value t196967[] = {d_88790}; call(G.glide_3671, undefined, t196967, uint32_t(1)); });
if (less(b_88792, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_88794 = ({ const Value t196968 = self; ({ const Value t196969[] = {add(s2_88789, b_88792)}; invoke(t196968, NM(3326), SITE(130311), t196969, uint32_t(1)); }); }); Value x_88795 = ({ Value t196970 = get(self, NM(1032), SITE(130312)); Value t196971 = get(self, NM(114), SITE(130313)); f14599(t196970, t196971, q2_88794); }); Value z_88796 = ({ Value t196972 = get(self, NM(570), SITE(130314)); Value t196973 = get(self, NM(825), SITE(130315)); f14599(t196972, t196973, q2_88794); });
(void)(q2_88794 = ({ const Value t196974 = self; ({ const Value t196975[] = {Value((num(s2_88789) - num(b_88792)))}; invoke(t196974, NM(3326), SITE(130316), t196975, uint32_t(1)); }); }));
(void)(x_88795 = Value(({ Value t196978 = x_88795; (num(t196978) - num(({ Value t196976 = get(self, NM(1032), SITE(130317)); Value t196977 = get(self, NM(114), SITE(130318)); f14599(t196976, t196977, q2_88794); }))); })));
(void)(z_88796 = Value(({ Value t196981 = z_88796; (num(t196981) - num(({ Value t196979 = get(self, NM(570), SITE(130319)); Value t196980 = get(self, NM(825), SITE(130320)); f14599(t196979, t196980, q2_88794); }))); })));
Value p_88797 = ({ const Value t196982 = self; ({ const Value t196983[] = {s2_88789, G.P210_3675}; invoke(t196982, NM(54), SITE(130321), t196983, uint32_t(2)); }); });
return Value(({ double t196988 = (({ double t196985 = ({ Value t196984 = x_88795; (num(t196984) / (2.0 * num(b_88792))); }); (t196985 - num(get(p_88797, NM(7), SITE(130322)))); }) * std::sin(num(a2_88791))); (t196988 - (({ double t196987 = ({ Value t196986 = z_88796; (num(t196986) / (2.0 * num(b_88792))); }); (t196987 - num(get(p_88797, NM(139), SITE(130323)))); }) * std::cos(num(a2_88791)))); }));
}
// hue3 109263
Value w14634(const Call& c) { (void)c;   const Value K2_88994 = c.fn->held_()[0]; const Value at18_88921 = c.fn->held_()[1];  Value q2_88997 = c[0]; 
return ({ const Value t197259 = K2_88994; ({ const Value t197260[] = {({ const Value t197261 = K2_88994; ({ const Value t197262[] = {get(at18_88921, NM(139), SITE(130548)), ({ const Value t197263 = get(K2_88994, NM(192), SITE(130549)); ({ const Value t197264[] = {q2_88997}; invoke(t197263, NM(297), SITE(130550), t197264, uint32_t(1)); }); })}; invoke(t197261, NM(313), SITE(130551), t197262, uint32_t(2)); }); }), get(get(K2_88994, NM(192), SITE(130552)), NM(79), SITE(130553)), Value((0.5 * (1.0 - num(get(get(K2_88994, NM(192), SITE(130554)), NM(293), SITE(130555))))))}; invoke(t197259, NM(264), SITE(130556), t197260, uint32_t(3)); }); });
}
// function 109593
Value w14667(const Call& c) { (void)c; Value self = c.self;    Value n3_89117 = c[0]; Value s2_89118 = c[1]; 
Value Z6_89119 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_89120 = ({ Value t197488 = add(n3_89117, TX(235)); add(t197488, Value(Jround((num(s2_89118) / 100.0)))); });
if (({ Value t197489 = get(self, NM(3338), SITE(130763)); !equal(t197489, Value(Jround((num(s2_89118) / 100.0)))); })) {
{
(void)({ const double t197490 = Jround((num(s2_89118) / 100.0)); set(self, NM(3338), Value(t197490), SITE(130764)); t197490; });
(void)({ const Value t197491 = Value(object()); set(self, NM(3339), t197491, SITE(130765)); t197491; });
(void)({ const Value t197492 = self; ({ const Value t197493[] = {get(self, NM(122), SITE(130766)), Value(600.0), Value(300.0), made(SHAPE(2156), {s2_89118, Value(3.0), Value(1.0)}), Value(function(w14668, "", 1, {Z6_89119, self}, 2))}; invoke(t197492, NM(2029), SITE(130767), t197493, uint32_t(5)); }); });
}
}
(void)({ id_89120; undefined; });
return element(get(self, NM(3339), SITE(130768)), n3_89117);
}
// near9 111442
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value w_89750 = c[0]; Value X_89751 = c[1]; 
if (truthy(({ const bool t198376 = !equal(get(get(w_89750, NM(79), SITE(131234)), NM(50), SITE(131235)), TX(43)); t198376 ? Value(t198376) : get(w_89750, NM(123), SITE(131236)); }))) {
return G.NONE5_3816;
}
Value m3_89752 = ({ const Value t198377 = G.M4_3815; ({ const Value t198378[] = {w_89750}; invoke(t198377, NM(197), SITE(131237), t198378, uint32_t(1)); }); });
if (!truthy(m3_89752)) {
(void)({ const Value t198379 = G.M4_3815; ({ const Value t198380[] = {w_89750, (m3_89752 = construct(global(NM(439), SITE(131238)), nullptr, uint32_t(0)))}; invoke(t198379, NM(200), SITE(131239), t198380, uint32_t(2)); }); });
}
double k_89753 = std::floor((num(X_89751) / G.CELL12_3808));
Value l_89754 = ({ const Value t198381 = m3_89752; ({ const Value t198382[] = {Value(k_89753)}; invoke(t198381, NM(197), SITE(131240), t198382, uint32_t(1)); }); });
if (!truthy(l_89754)) {
{
if (less(get(m3_89752, NM(198), SITE(131241)), Value(400.0), 1)) {
(void)({ const Value t198383 = m3_89752; invoke(t198383, NM(199), SITE(131242), nullptr, uint32_t(0)); });
}
(void)({ const Value t198384 = m3_89752; ({ const Value t198385[] = {Value(k_89753), (l_89754 = ({ const Value t198386 = w_89750; ({ const Value t198387[] = {Value((({ double t198388 = (k_89753 * G.CELL12_3808); (t198388 - G.REACH6_3809); }) - 2.0)), Value((({ double t198389 = ((k_89753 + 1.0) * G.CELL12_3808); (t198389 + G.REACH6_3809); }) + 2.0)), TX(49)}; invoke(t198386, NM(75), SITE(131243), t198387, uint32_t(3)); }); }))}; invoke(t198384, NM(200), SITE(131244), t198385, uint32_t(2)); }); });
}
}
return l_89754;
}
// function 112827
Value w14871(const Call& c) { (void)c;   const Value y02_90230 = c.fn->held_()[0];   
return y02_90230;
}
// alps 113136
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value R5_90251 = c[0]; 
return (truthy(get(R5_90251, NM(1615), SITE(131697))) ? ({ const Value t199013[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3916, undefined, t199013, uint32_t(3)); }) : null);
}
// function 113286
Value w14902(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90306 = c.fn->held_()[0]; const double k_90311 = num(c.fn->held_()[1]);  const Value t199201 = listOf(c[0]); Value x_90321 = element(t199201, 0.0); Value y_90322 = element(t199201, 1.0); Value i_90323 = c[1]; 
return ({ const Value t199202 = c2_90306; const Value t199203 = element(t199202, (truthy(i_90323) ? TX(116) : TX(117))); ({ const Value t199204[] = {Value(({ double t199205 = (G.CELL15_3922 / 2.0); (t199205 + (num(x_90321) * k_90311)); })), Value(({ double t199206 = (G.CELL15_3922 - 1.0); (t199206 - (num(y_90322) * k_90311)); }))}; call(t199203, t199202, t199204, uint32_t(2)); }); });
}
// clamp12 116091
Value w15266(const Call& c) { (void)c;     Value x_92036 = c[0]; Value t201752 = c[1]; if (t201752.undef()) t201752 = Value(0.0); Value a2_92037 = t201752; Value t201753 = c[2]; if (t201753.undef()) t201753 = Value(1.0); Value b_92038 = t201753; 
return (less(x_92036, a2_92037, 0) ? a2_92037 : (less(x_92036, b_92038, 1) ? b_92038 : x_92036));
}
// line10 118852
Value w15451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_92908 = c.fn->held_()[0]; const Value w_92907 = c.fn->held_()[1]; const Value ox_92911 = c.fn->held_()[2]; const Value oy_92912 = c.fn->held_()[3]; const Value oz_92913 = c.fn->held_()[4]; const Value stops2_92926 = c.fn->held_()[5]; const Value tun_92923 = c.fn->held_()[6];  Value s2_92954 = c[0]; 
Value p_92955 = ({ const Value t204094 = T6_92908; ({ const Value t204095[] = {s2_92954, Value(object())}; invoke(t204094, NM(54), SITE(135499), t204095, uint32_t(2)); }); }); Value q2_92956 = ({ const Value t204096 = w_92907; ({ const Value t204097[] = {s2_92954}; invoke(t204096, NM(147), SITE(135500), t204097, uint32_t(1)); }); });
return ({ Obj* t204098 = object(13); t204098->put(NM(78), s2_92954); copyInto(t204098, ({ const Value t204099 = T6_92908; ({ const Value t204100[] = {s2_92954, Value(object())}; invoke(t204099, NM(1150), SITE(135501), t204100, uint32_t(2)); }); })); t204098->put(NM(7), Value((num(get(p_92955, NM(7), SITE(135502))) - num(ox_92911)))); t204098->put(NM(8), Value((num(get(p_92955, NM(8), SITE(135503))) - num(oy_92912)))); t204098->put(NM(139), Value((num(get(p_92955, NM(139), SITE(135504))) - num(oz_92913)))); t204098->put(NM(160), Value(std::cos(num(get(p_92955, NM(126), SITE(135505)))))); t204098->put(NM(146), Value(std::sin(num(get(p_92955, NM(126), SITE(135506)))))); t204098->put(NM(221), get(p_92955, NM(8), SITE(135507))); t204098->put(NM(763), q2_92956); t204098->put(NM(1764), Value((num(({ const Value t204101[] = {q2_92956}; call(G.farOf_279, undefined, t204101, uint32_t(1)); })) - 30.0))); t204098->put(NM(1765), ({ double t204106 = (30.0 - num(({ const Value t204102[] = {q2_92956}; call(G.nearOf_278, undefined, t204102, uint32_t(1)); }))); add(Value(t204106), (truthy(f15449(s2_92954, stops2_92926)) ? ({ const Value t204103 = self; ({ const Value t204104[] = {f15449(s2_92954, stops2_92926), s2_92954, Value((30.0 - num(({ const Value t204105[] = {q2_92956}; call(G.nearOf_278, undefined, t204105, uint32_t(1)); }))))}; invoke(t204103, NM(1527), SITE(135508), t204104, uint32_t(3)); }); }) : Value(0.0))); })); t204098->put(NM(1779), Value((30.0 - num(({ const Value t204107[] = {q2_92956}; call(G.nearOf_278, undefined, t204107, uint32_t(1)); }))))); t204098->put(NM(1775), f15445(s2_92954, tun_92923)); Value{t204098}; });
}
// function 118915
Value w15459(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93003 = c.fn->held_()[0]; const Value b_93004 = c.fn->held_()[1]; const Value u_93002 = c.fn->held_()[2]; const Value m__92987 = c.fn->held_()[3];  Value v_93006 = c[0]; Value i_93007 = c[1]; 
return ({ const Value t204204[] = {v_93006, ({ const Value t204205[] = {element(get(a2_93003, NM(254), SITE(135604)), i_93007), element(get(b_93004, NM(254), SITE(135605)), i_93007), u_93002}; call(G.mix3_261, undefined, t204205, uint32_t(3)); }), m__92987}; call(G.mix3_261, undefined, t204204, uint32_t(3)); });
}
// css 120928
Value w15736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94631 = c[0]; Value t207485 = c[1]; if (t207485.undef()) t207485 = Value(1.0); Value a2_94632 = t207485; 
Value w_94633 = (equal(Value(kindOf(q2_94631)), TX(112)) ? element(get(self, NM(164), SITE(138984)), q2_94631) : q2_94631);
if (!truthy(w_94633)) {
throw Thrown{({ const Value t207486[] = {add(TX(9212), q2_94631)}; call(global(NM(1598), SITE(138985)), undefined, t207486, uint32_t(1)); })};
}
Value v_94634 = (truthy(({ const Value t207491 = ({ const Value t207490 = ({ const Value t207489 = get(get(self, NM(143), SITE(138990)), NM(703), SITE(138991)); !truthy(t207489) ? t207489 : Value(!truthy(get(self, NM(240), SITE(138992)))); }); !truthy(t207490) ? t207490 : Value(!equal(w_94633, get(get(self, NM(164), SITE(138993)), NM(6), SITE(138994)))); }); !truthy(t207491) ? t207491 : Value(!((equal(Value(kindOf(q2_94631)), TX(112)) && !equal(q2_94631, TX(46))) && !equal(q2_94631, TX(9213)))); })) ? ({ const Value t207487[] = {w_94633, ({ const Value t207488 = get(get(self, NM(143), SITE(138986)), NM(6), SITE(138987)); truthy(t207488) ? t207488 : get(get(self, NM(164), SITE(138988)), NM(6), SITE(138989)); })}; call(G.ruby_942, undefined, t207487, uint32_t(2)); }) : w_94633);
return glue({TX(94), ({ const Value t207492 = v_94634; ({ const Value t207493[] = {Value(function(w15737, "", 1, {}, 2))}; invoke(t207492, NM(16), SITE(138995), t207493, uint32_t(1)); }); }), TX(1), a2_94632, TX(22)});
}
// back 122990
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95136 = c[0]; 
(void)({ const Value t208356 = P15_95136; ({ const Value t208357[] = {({ const Value t208358[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_4223, undefined, t208358, uint32_t(4)); }), TX(2634)}; invoke(t208356, NM(202), SITE(139354), t208357, uint32_t(2)); }); });
(void)({ const Value t208359[] = {P15_95136, TX(9234), TX(9235)}; call(G.line5_4246, undefined, t208359, uint32_t(3)); });
(void)({ const Value t208360 = P15_95136; ({ const Value t208361[] = {({ const Value t208362[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_4223, undefined, t208362, uint32_t(4)); }), TX(2634)}; invoke(t208360, NM(127), SITE(139355), t208361, uint32_t(2)); }); });
(void)({ const Value t208363[] = {P15_95136, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(9236), Value(true), Value(0.8)}; call(G.lam_7763, undefined, t208363, uint32_t(5)); });
(void)({ const Value t208364 = P15_95136; ({ const Value t208365[] = {({ const Value t208366[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_4223, undefined, t208366, uint32_t(5)); }), TX(378)}; invoke(t208364, NM(202), SITE(139356), t208365, uint32_t(2)); }); });
return undefined;
}
// nose 123175
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95156 = c[0]; 
(void)({ Value t208519 = ({ const Value t208518[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4222, undefined, t208518, uint32_t(4)); }); f5033(P15_95156, t208519, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208520 = P15_95156; ({ const Value t208521[] = {({ const Value t208522[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_4224, undefined, t208522, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.7)}; invoke(t208520, NM(579), SITE(139401), t208521, uint32_t(4)); }); });
(void)({ const Value t208523 = P15_95156; ({ const Value t208524[] = {TX(1999), ({ const Value t208525[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4222, undefined, t208525, uint32_t(4)); })}; invoke(t208523, NM(287), SITE(139402), t208524, uint32_t(2)); }); });
Value d_95157 = ({ const Value t208526[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208526, uint32_t(7)); });
(void)({ const Value t208527[] = {P15_95156, d_95157, Value(56.0), Value(69.0)}; call(G.hole2_4248, undefined, t208527, uint32_t(4)); });
(void)({ const Value t208528[] = {P15_95156, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2656), Value(0.8)}; call(G.slats_4247, undefined, t208528, uint32_t(8)); });
(void)({ const Value t208529 = P15_95156; ({ const Value t208530[] = {d_95157, Value(1.1), TX(2672), Value(0.8)}; invoke(t208529, NM(204), SITE(139403), t208530, uint32_t(4)); }); });
(void)({ const Value t208531[] = {P15_95156, ({ const Value t208532[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4225, undefined, t208532, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4248, undefined, t208531, uint32_t(4)); });
(void)({ const Value t208533 = P15_95156; ({ const Value t208534[] = {({ const Value t208535[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_4224, undefined, t208535, uint32_t(4)); }), TX(246)}; invoke(t208533, NM(127), SITE(139404), t208534, uint32_t(2)); }); });
(void)f5043(P15_95156, 70.0, 32.0, 3.5);
return undefined;
}
// nose 125397
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95533 = c[0]; 
(void)({ const Value t210805 = P15_95533; ({ const Value t210806[] = {({ const Value t210807[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_4223, undefined, t210807, uint32_t(4)); }), TX(246), Value(0.12)}; invoke(t210805, NM(202), SITE(140058), t210806, uint32_t(3)); }); });
(void)f5066(P15_95533, made(SHAPE(2264), {Value(121.0), Value(48.0), Value(296.0), TX(2685), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2634)}), ({ const Value t210808[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4308, undefined, t210808, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t210809[] = {P15_95533, Value(92.0), Value(284.0), TX(380)}; call(G.tops_4302, undefined, t210809, uint32_t(4)); });
return undefined;
}
// lid2 126379
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95750 = c[0]; Value y_95751 = c[1]; Value col_95752 = c[2]; Value front6_95753 = c[3]; Value t211906 = c[4]; if (t211906.undef()) t211906 = TX(2634); Value stripe_95754 = t211906; Value t211907 = c[5]; if (t211907.undef()) t211907 = Value(12.6); Value r_95755 = t211907; 
if (truthy(({ const Value t211908 = P15_95750; invoke(t211908, NM(161), SITE(140410), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t211909 = P15_95750; ({ const Value t211910[] = {({ const Value t211911[] = {Value((-7.0)), Value((num(y_95751) - 18.0)), Value(7.0), Value((num(y_95751) - 6.0)), Value(3.0)}; call(G.bx3_4223, undefined, t211911, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t211909, NM(202), SITE(140411), t211910, uint32_t(2)); }); });
Value d_95756 = ({ const Value t211912[] = {listed({Value(((-num(r_95755)) * 0.78)), Value((num(y_95751) - (num(r_95755) * 1.12))), Value(5.0)}), listed({Value((num(r_95755) * 0.78)), Value((num(y_95751) - (num(r_95755) * 1.12))), Value(5.0)}), listed({r_95755, Value((num(y_95751) - 1.0)), Value(9.0)}), listed({Value((num(r_95755) * 0.86)), add(y_95751, Value((num(r_95755) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_95751, Value((num(r_95755) * 1.36))), Value(14.0)}), listed({Value(((-num(r_95755)) * 0.86)), add(y_95751, Value((num(r_95755) * 0.9))), Value(10.0)}), listed({Value((-num(r_95755))), Value((num(y_95751) - 1.0)), Value(9.0)})}; call(G.pp_4222, undefined, t211912, uint32_t(7)); });
(void)({ const Value t211913 = P15_95750; ({ const Value t211914[] = {d_95756, col_95752}; invoke(t211913, NM(202), SITE(140412), t211914, uint32_t(2)); }); });
if (!truthy(front6_95753)) {
{
(void)({ const Value t211915 = P15_95750; ({ const Value t211916[] = {({ const Value t211917[] = {Value((-1.8)), Value((num(y_95751) - num(r_95755))), Value(1.8), add(y_95751, Value((num(r_95755) * 1.1))), Value(1.0)}; call(G.bx3_4223, undefined, t211917, uint32_t(5)); }), stripe_95754, Value(0.8)}; invoke(t211915, NM(202), SITE(140413), t211916, uint32_t(3)); }); });
(void)({ const Value t211918 = P15_95750; ({ const Value t211919[] = {({ const Value t211920[] = {Value(((-num(r_95755)) * 0.7)), Value((num(y_95751) - (num(r_95755) * 1.05))), Value((num(r_95755) * 0.7)), Value((num(y_95751) - (num(r_95755) * 0.72))), Value(2.0)}; call(G.bx3_4223, undefined, t211920, uint32_t(5)); }), TX(246), Value(0.6)}; invoke(t211918, NM(202), SITE(140414), t211919, uint32_t(3)); }); });
}
}
(void)({ const Value t211921 = P15_95750; ({ const Value t211922[] = {d_95756, Value((num(y_95751) - (num(r_95755) * 1.2))), add(y_95751, Value((num(r_95755) * 1.2))), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.55), TX(246), Value(0.0)}), listed({Value(0.8), TX(267), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t211921, NM(266), SITE(140415), t211922, uint32_t(4)); }); });
if (truthy(front6_95753)) {
{
Value v_95757 = ({ const Value t211923[] = {Value((num(y_95751) - 4.6)), Value((num(r_95755) * 0.82)), add(y_95751, Value(5.0)), Value((num(r_95755) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_4225, undefined, t211923, uint32_t(7)); });
(void)({ const Value t211924 = P15_95750; ({ const Value t211925[] = {v_95757, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t211924, NM(202), SITE(140416), t211925, uint32_t(2)); }); });
(void)({ const Value t211926 = P15_95750; ({ const Value t211927[] = {v_95757, Value((num(y_95751) - 5.0)), add(y_95751, Value(6.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), G.SKY3_4233, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t211926, NM(266), SITE(140417), t211927, uint32_t(4)); }); });
(void)({ const Value t211928 = P15_95750; ({ const Value t211929[] = {v_95757, Value(0.6), TX(246), Value(0.8)}; invoke(t211928, NM(204), SITE(140418), t211929, uint32_t(4)); }); });
for (Walk t211930(listed({Value(0.0)})); t211930.next();) { Value x_95758 = t211930.now();
(void)({ const Value t211931 = P15_95750; ({ const Value t211932[] = {({ const Value t211933[] = {Value((-4.0)), Value((num(y_95751) - (num(r_95755) * 0.92))), Value(4.0), Value((num(y_95751) - (num(r_95755) * 0.78))), Value(0.6)}; call(G.bx3_4223, undefined, t211933, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t211931, NM(202), SITE(140419), t211932, uint32_t(3)); }); });
}
}
}
(void)({ const Value t211934 = P15_95750; ({ const Value t211935[] = {d_95756, Value(0.5), TX(246), Value(0.6)}; invoke(t211934, NM(204), SITE(140420), t211935, uint32_t(4)); }); });
return undefined;
}
// back 127001
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95866 = c[0]; 
Value d_95867 = ({ const Value t212725[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_4223, undefined, t212725, uint32_t(5)); });
(void)({ const Value t212726 = P15_95866; ({ const Value t212727[] = {d_95867, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t212726, NM(202), SITE(140743), t212727, uint32_t(2)); }); });
(void)({ const Value t212728 = P15_95866; ({ const Value t212729[] = {({ const Value t212730[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_4223, undefined, t212730, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212728, NM(202), SITE(140744), t212729, uint32_t(3)); }); });
{ double y_95868 = 74.0;
for (; (y_95868 < 204.0); (void)(y_95868 = (y_95868 + 14.0))) {
{
(void)({ const Value t212732 = P15_95866; ({ const Value t212733[] = {glue({TX(9519), Value(y_95868), TX(9520), Value(y_95868)}), Value(0.9), TX(246), Value(0.3)}; invoke(t212732, NM(204), SITE(140745), t212733, uint32_t(4)); }); });
(void)({ const Value t212734 = P15_95866; ({ const Value t212735[] = {glue({TX(9519), Value((y_95868 - 1.2)), TX(9520), Value((y_95868 - 1.2))}), Value(0.7), TX(267), Value(0.4)}; invoke(t212734, NM(204), SITE(140746), t212735, uint32_t(4)); }); });
}
} }
(void)({ const Value t212736 = P15_95866; ({ const Value t212737[] = {d_95867, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.0)})})}; invoke(t212736, NM(266), SITE(140747), t212737, uint32_t(4)); }); });
(void)({ const Value t212738 = P15_95866; ({ const Value t212739[] = {d_95867, Value(1.2), TX(2634), Value(0.8)}; invoke(t212738, NM(204), SITE(140748), t212739, uint32_t(4)); }); });
(void)({ const Value t212740 = P15_95866; ({ const Value t212741[] = {({ const Value t212742[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_4223, undefined, t212742, uint32_t(5)); }), TX(2634)}; invoke(t212740, NM(202), SITE(140749), t212741, uint32_t(2)); }); });
(void)({ const Value t212743[] = {P15_95866, TX(47), ({ const Value t212744[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_4223, undefined, t212744, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212743, uint32_t(3)); });
(void)({ const Value t212745[] = {P15_95866, TX(1999), ({ const Value t212746[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_4223, undefined, t212746, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212745, uint32_t(3)); });
(void)({ const Value t212747 = P15_95866; ({ const Value t212748[] = {TX(377), ({ const Value t212749[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_4223, undefined, t212749, uint32_t(5)); })}; invoke(t212747, NM(287), SITE(140750), t212748, uint32_t(2)); }); });
(void)({ const Value t212750[] = {P15_95866, Value(36.0), Value(54.0), TX(2656), Value(86.0), Value(80.0)}; call(G.bump2_7766, undefined, t212750, uint32_t(6)); });
(void)({ const Value t212751 = P15_95866; ({ const Value t212752[] = {TX(2648), ({ const Value t212753[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_4223, undefined, t212753, uint32_t(5)); })}; invoke(t212751, NM(287), SITE(140751), t212752, uint32_t(2)); }); });
return undefined;
}
// face 127282
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95928 = c[0]; 
(void)f5082(P15_95928);
(void)({ const Value t213014 = P15_95928; ({ const Value t213015[] = {({ const Value t213016[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_4223, undefined, t213016, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213014, NM(202), SITE(140829), t213015, uint32_t(3)); }); });
return undefined;
}
// box7 129867
Value w16306(const Call& c) { (void)c;     Value x_96592 = c[0]; Value y_96593 = c[1]; Value w_96594 = c[2]; Value h4_96595 = c[3]; Value t217883 = c[4]; if (t217883.undef()) t217883 = Value(0.0); Value q2_96596 = t217883; 
return (truthy(q2_96596) ? glue({TX(264), add(x_96592, q2_96596), TX(1), y_96593, TX(2630), Value((num(w_96594) - (2.0 * num(q2_96596)))), TX(9219), q2_96596, TX(1), q2_96596, TX(10443), q2_96596, TX(1), q2_96596, TX(2631), Value((num(h4_96595) - (2.0 * num(q2_96596)))), TX(9219), q2_96596, TX(1), q2_96596, TX(10443), Value((-num(q2_96596))), TX(1), q2_96596, TX(2630), Value(((2.0 * num(q2_96596)) - num(w_96594))), TX(9219), q2_96596, TX(1), q2_96596, TX(10443), Value((-num(q2_96596))), TX(1), Value((-num(q2_96596))), TX(2631), Value(((2.0 * num(q2_96596)) - num(h4_96595))), TX(9219), q2_96596, TX(1), q2_96596, TX(10443), q2_96596, TX(1), Value((-num(q2_96596))), TX(266)}) : glue({TX(264), x_96592, TX(1), y_96593, TX(2630), w_96594, TX(2631), h4_96595, TX(2630), Value((-num(w_96594))), TX(266)}));
}
// dash 131225
Value w16372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96938 = c[0]; 
(void)({ const Value t220696 = P15_96938; ({ const Value t220697[] = {({ const Value t220698[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box7_4384, undefined, t220698, uint32_t(5)); }), TX(246)}; invoke(t220696, NM(202), SITE(143423), t220697, uint32_t(2)); }); });
(void)({ const Value t220699 = P15_96938; ({ const Value t220700[] = {({ const Value t220701[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box7_4384, undefined, t220701, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t220699, NM(266), SITE(143424), t220700, uint32_t(4)); }); });
(void)({ const Value t220702 = P15_96938; ({ const Value t220703[] = {({ const Value t220704[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box7_4384, undefined, t220704, uint32_t(4)); }), TX(246)}; invoke(t220702, NM(202), SITE(143425), t220703, uint32_t(2)); }); });
Value d_96939 = ({ const Value t220705[] = {TX(10983)}; call(G.shut_4381, undefined, t220705, uint32_t(1)); });
(void)({ const Value t220706 = P15_96938; ({ const Value t220707[] = {d_96939, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t220706, NM(202), SITE(143426), t220707, uint32_t(2)); }); });
(void)({ const Value t220708 = P15_96938; ({ const Value t220709[] = {d_96939, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t220708, NM(266), SITE(143427), t220709, uint32_t(4)); }); });
(void)({ const Value t220710 = P15_96938; ({ const Value t220711[] = {({ const Value t220712[] = {TX(10984)}; call(G.shut_4381, undefined, t220712, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t220710, NM(266), SITE(143428), t220711, uint32_t(4)); }); });
(void)({ const Value t220713[] = {P15_96938, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4392, undefined, t220713, uint32_t(7)); });
(void)({ const Value t220714 = P15_96938; ({ const Value t220715[] = {({ const Value t220716[] = {TX(10985)}; call(G.shut_4381, undefined, t220716, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t220714, NM(202), SITE(143429), t220715, uint32_t(2)); }); });
(void)({ const Value t220717 = P15_96938; ({ const Value t220718[] = {({ const Value t220719[] = {TX(10986)}; call(G.run4_4382, undefined, t220719, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t220717, NM(204), SITE(143430), t220718, uint32_t(4)); }); });
(void)({ const Value t220720 = P15_96938; ({ const Value t220721[] = {({ const Value t220722[] = {TX(10987)}; call(G.shut_4381, undefined, t220722, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t220720, NM(266), SITE(143431), t220721, uint32_t(4)); }); });
(void)({ const Value t220723[] = {P15_96938, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4392, undefined, t220723, uint32_t(7)); });
(void)({ const Value t220724 = P15_96938; ({ const Value t220725[] = {({ const Value t220726[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box7_4384, undefined, t220726, uint32_t(5)); }), TX(246)}; invoke(t220724, NM(202), SITE(143432), t220725, uint32_t(2)); }); });
for (Walk t220727(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t220727.next();) { Value x_96940 = t220727.now();
(void)({ const Value t220728 = P15_96938; ({ const Value t220729[] = {({ const Value t220730[] = {x_96940, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4384, undefined, t220730, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t220728, NM(202), SITE(143433), t220729, uint32_t(2)); }); });
}
(void)({ const Value t220731 = P15_96938; ({ const Value t220732[] = {TX(10988), Value(0.4), TX(2656), Value(0.8)}; invoke(t220731, NM(204), SITE(143434), t220732, uint32_t(4)); }); });
(void)({ const Value t220733 = P15_96938; ({ const Value t220734[] = {({ const Value t220735[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box7_4384, undefined, t220735, uint32_t(4)); }), TX(2672), Value(0.8)}; invoke(t220733, NM(202), SITE(143435), t220734, uint32_t(3)); }); });
(void)({ const Value t220736 = P15_96938; ({ const Value t220737[] = {({ const Value t220738[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box7_4384, undefined, t220738, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t220736, NM(202), SITE(143436), t220737, uint32_t(2)); }); });
(void)({ const Value t220739 = P15_96938; ({ const Value t220740[] = {({ const Value t220741[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box7_4384, undefined, t220741, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t220739, NM(202), SITE(143437), t220740, uint32_t(3)); }); });
(void)({ const Value t220742 = P15_96938; ({ const Value t220743[] = {({ const Value t220744[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box7_4384, undefined, t220744, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t220742, NM(202), SITE(143438), t220743, uint32_t(2)); }); });
(void)({ const Value t220745 = P15_96938; ({ const Value t220746[] = {({ const Value t220747[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box7_4384, undefined, t220747, uint32_t(5)); }), TX(46), Value(0.9)}; invoke(t220745, NM(202), SITE(143439), t220746, uint32_t(3)); }); });
(void)({ const Value t220748 = P15_96938; ({ const Value t220749[] = {({ const Value t220750[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box7_4384, undefined, t220750, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t220748, NM(202), SITE(143440), t220749, uint32_t(2)); }); });
(void)({ const Value t220751 = P15_96938; ({ const Value t220752[] = {({ const Value t220753[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box7_4384, undefined, t220753, uint32_t(5)); }), Value(0.35), TX(2656), Value(0.5)}; invoke(t220751, NM(204), SITE(143441), t220752, uint32_t(4)); }); });
(void)({ const Value t220754 = P15_96938; ({ const Value t220755[] = {({ const Value t220756[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box7_4384, undefined, t220756, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t220754, NM(202), SITE(143442), t220755, uint32_t(2)); }); });
(void)({ const Value t220757 = P15_96938; ({ const Value t220758[] = {({ const Value t220759[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box7_4384, undefined, t220759, uint32_t(5)); }), Value(0.35), TX(2656), Value(0.5)}; invoke(t220757, NM(204), SITE(143443), t220758, uint32_t(4)); }); });
(void)({ const Value t220760[] = {P15_96938, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4392, undefined, t220760, uint32_t(7)); });
return undefined;
}
// bonnet 131348
Value w16376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96953 = c[0]; 
Value b_96954 = ({ const Value t220972[] = {TX(11032)}; call(G.shut_4381, undefined, t220972, uint32_t(1)); });
(void)({ const Value t220973 = P15_96953; ({ const Value t220974[] = {b_96954, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t220973, NM(266), SITE(143510), t220974, uint32_t(4)); }); });
(void)({ const Value t220975 = P15_96953; ({ const Value t220976[] = {({ const Value t220977[] = {TX(11033)}; call(G.run4_4382, undefined, t220977, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220975, NM(204), SITE(143511), t220976, uint32_t(4)); }); });
(void)({ const Value t220978 = P15_96953; ({ const Value t220979[] = {({ const Value t220980[] = {TX(11034)}; call(G.run4_4382, undefined, t220980, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t220978, NM(204), SITE(143512), t220979, uint32_t(4)); }); });
(void)({ const Value t220981 = P15_96953; ({ const Value t220982[] = {({ const Value t220983[] = {TX(11035)}; call(G.run4_4382, undefined, t220983, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t220981, NM(204), SITE(143513), t220982, uint32_t(4)); }); });
return undefined;
}
// c2 131730
Value f16388(double x_97021, double y_97022, double r_97023, Value k_97024, Value l_97025, Value P15_97014) { Globals& G = *now_; 
Value m3_97026 = (truthy(x_97021) ? TX(250) : TX(344));
(void)({ const Value t221743 = P15_97014; const Value t221744 = element(t221743, m3_97026); ({ const Value t221745[] = {({ const Value t221746[] = {Value(x_97021), Value(y_97022), Value(r_97023)}; call(G.ov4_4383, undefined, t221746, uint32_t(3)); }), TX(378)}; call(t221744, t221743, t221745, uint32_t(2)); }); });
(void)({ const Value t221747 = P15_97014; const Value t221748 = element(t221747, (truthy(x_97021) ? TX(11151) : TX(294))); ({ const Value t221749[] = {({ const Value t221750[] = {Value(x_97021), Value(y_97022), Value(r_97023)}; call(G.ov4_4383, undefined, t221750, uint32_t(3)); }), Value((y_97022 - r_97023)), Value((y_97022 + r_97023)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; call(t221748, t221747, t221749, uint32_t(4)); }); });
(void)({ const Value t221751 = P15_97014; const Value t221752 = element(t221751, (truthy(x_97021) ? TX(9218) : TX(2510))); ({ const Value t221753[] = {({ const Value t221754[] = {Value(x_97021), Value(y_97022), Value(r_97023)}; call(G.ov4_4383, undefined, t221754, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; call(t221752, t221751, t221753, uint32_t(4)); }); });
(void)({ const Value t221755 = P15_97014; ({ const Value t221756[] = {k_97024, ({ const Value t221757[] = {Value(x_97021), Value(y_97022), Value((r_97023 * 0.82))}; call(G.ov4_4383, undefined, t221757, uint32_t(3)); }), l_97025}; invoke(t221755, NM(287), SITE(143770), t221756, uint32_t(3)); }); });
return undefined;
}
// draw 132077
Value w16401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97091 = c[0]; 
for (Walk t222361(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t222361.next();) { const Value t222362 = listOf(t222361.now()); Value x_97092 = element(t222362, 0.0); Value y_97093 = element(t222362, 1.0);
(void)({ const Value t222363 = P15_97091; ({ const Value t222364[] = {({ const Value t222365[] = {glue({x_97092, TX(1), y_97093, TX(11264)})}; call(G.run4_4382, undefined, t222365, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t222363, NM(579), SITE(143975), t222364, uint32_t(4)); }); });
}
(void)({ const Value t222366[] = {P15_97091, ({ const Value t222367[] = {TX(11265)}; call(G.run4_4382, undefined, t222367, uint32_t(1)); }), Value(2.8), TX(2655)}; call(G.tube7_4405, undefined, t222366, uint32_t(4)); });
(void)({ const Value t222368 = P15_97091; ({ const Value t222369[] = {TX(11266), Value(2.0), TX(246), Value(0.8)}; invoke(t222368, NM(204), SITE(143976), t222369, uint32_t(4)); }); });
(void)({ const Value t222370 = P15_97091; ({ const Value t222371[] = {TX(11266), Value(1.5), TX(2655), Value(1.0)}; invoke(t222370, NM(204), SITE(143977), t222371, uint32_t(4)); }); });
(void)({ const Value t222372[] = {P15_97091, ({ const Value t222373[] = {TX(11267)}; call(G.run4_4382, undefined, t222373, uint32_t(1)); }), Value(1.2), TX(2655), Value(0.4)}; call(G.tube7_4405, undefined, t222372, uint32_t(5)); });
(void)({ const Value t222374 = P15_97091; ({ const Value t222375[] = {({ const Value t222376[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box7_4384, undefined, t222376, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222374, NM(127), SITE(143978), t222375, uint32_t(2)); }); });
(void)({ const Value t222377 = P15_97091; ({ const Value t222378[] = {({ const Value t222379[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_4383, undefined, t222379, uint32_t(3)); }), TX(46)}; invoke(t222377, NM(127), SITE(143979), t222378, uint32_t(2)); }); });
(void)({ const Value t222380[] = {P15_97091, TX(11268), Value(5.2), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222380, uint32_t(5)); });
{ double x_97094 = 41.0;
for (; (x_97094 < 57.0); (void)(x_97094 = (x_97094 + 2.0))) {
(void)({ const Value t222382 = P15_97091; ({ const Value t222383[] = {glue({TX(264), Value(x_97094), TX(1), ({ const Value t222384[] = {Value((6.2 - ((x_97094 - 39.0) * 0.21)))}; call(G.R_4375, undefined, t222384, uint32_t(1)); }), TX(11269)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t222382, NM(579), SITE(143980), t222383, uint32_t(4)); }); });
} }
return undefined;
}
// function 132280
Value w16410(const Call& c) { (void)c;   const Value w_97140 = c.fn->held_()[0]; const Value p_97134 = c.fn->held_()[1];  Value j_97141 = c[0]; 
return Value((Jround((num(({ const Value t222709 = w_97140; ({ const Value t222710[] = {Value(function(w16411, "", 3, {p_97134, j_97141}, 2)), Value(0.0)}; invoke(t222709, NM(429), SITE(144094), t222710, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// box8 132286
Value w16413(const Call& c) { (void)c;     Value x_97149 = c[0]; Value y_97150 = c[1]; Value w_97151 = c[2]; Value h4_97152 = c[3]; Value t222712 = c[4]; if (t222712.undef()) t222712 = Value(0.0); Value r_97153 = t222712; 
return glue({TX(264), add(Value((num(x_97149) - (num(w_97151) / 2.0))), r_97153), TX(1), Value((num(y_97150) - (num(h4_97152) / 2.0))), TX(2630), Value((num(w_97151) - (2.0 * num(r_97153)))), TX(2740), r_97153, TX(2741), r_97153, TX(1), r_97153, TX(2631), Value((num(h4_97152) - (2.0 * num(r_97153)))), TX(9549), r_97153, TX(235), Value((-num(r_97153))), TX(1), r_97153, TX(2630), Value(((2.0 * num(r_97153)) - num(w_97151))), TX(2740), Value((-num(r_97153))), TX(2741), Value((-num(r_97153))), TX(1), Value((-num(r_97153))), TX(2631), Value(((2.0 * num(r_97153)) - num(h4_97152))), TX(9549), Value((-num(r_97153))), TX(235), r_97153, TX(1), Value((-num(r_97153))), TX(266)});
}
// dash 134486
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97708 = c[0]; 
(void)({ const Value t226466[] = {P15_97708, TX(12112), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4476, undefined, t226466, uint32_t(6)); });
(void)({ const Value t226467 = P15_97708; ({ const Value t226468[] = {TX(12113), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(246), Value(0.9)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t226467, NM(266), SITE(145581), t226468, uint32_t(4)); }); });
(void)({ const Value t226469 = P15_97708; ({ const Value t226470[] = {({ const Value t226471[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4464, undefined, t226471, uint32_t(5)); }), TX(246)}; invoke(t226469, NM(202), SITE(145582), t226470, uint32_t(2)); }); });
{ double i_97710 = 0.0;
for (; (i_97710 < 11.0); (i_97710 = (i_97710 + 1.0))) {
for (Walk t226473(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t226473.next();) { Value y_97711 = t226473.now();
(void)({ const Value t226474 = P15_97708; ({ const Value t226475[] = {({ const Value t226476[] = {Value((39.8 + (i_97710 * 1.36))), y_97711, Value(0.34)}; call(G.el_4465, undefined, t226476, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t226474, NM(202), SITE(145583), t226475, uint32_t(2)); }); });
}
} }
Value b_97709 = TX(12114);
(void)({ const Value t226477 = P15_97708; ({ const Value t226478[] = {b_97709, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226477, NM(202), SITE(145584), t226478, uint32_t(2)); }); });
(void)({ const Value t226479 = P15_97708; ({ const Value t226480[] = {b_97709, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.8), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t226479, NM(266), SITE(145585), t226480, uint32_t(4)); }); });
(void)({ const Value t226481 = P15_97708; ({ const Value t226482[] = {b_97709, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t226481, NM(204), SITE(145586), t226482, uint32_t(4)); }); });
for (Walk t226483(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t226483.next();) { Value x_97712 = t226483.now();
{
(void)({ const Value t226484 = P15_97708; ({ const Value t226485[] = {({ const Value t226486[] = {x_97712, Value((-40.6)), Value(1.5)}; call(G.el_4465, undefined, t226486, uint32_t(3)); }), TX(246)}; invoke(t226484, NM(202), SITE(145587), t226485, uint32_t(2)); }); });
(void)({ const Value t226487 = P15_97708; ({ const Value t226488[] = {({ const Value t226489[] = {x_97712, Value((-40.4)), Value(0.9)}; call(G.el_4465, undefined, t226489, uint32_t(3)); }), TX(378)}; invoke(t226487, NM(202), SITE(145588), t226488, uint32_t(2)); }); });
}
}
(void)({ const Value t226490 = P15_97708; ({ const Value t226491[] = {({ const Value t226492[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4465, undefined, t226492, uint32_t(3)); }), TX(2655)}; invoke(t226490, NM(202), SITE(145589), t226491, uint32_t(2)); }); });
(void)({ const Value t226493 = P15_97708; ({ const Value t226494[] = {({ const Value t226495[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4465, undefined, t226495, uint32_t(3)); }), TX(246)}; invoke(t226493, NM(202), SITE(145590), t226494, uint32_t(2)); }); });
(void)({ const Value t226496 = P15_97708; ({ const Value t226497[] = {TX(12115), Value(0.5), TX(246), Value(0.8)}; invoke(t226496, NM(204), SITE(145591), t226497, uint32_t(4)); }); });
(void)({ const Value t226498[] = {P15_97708, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4477, undefined, t226498, uint32_t(5)); });
return undefined;
}
// draw 135861
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98079 = c[0]; 
(void)({ const Value t228707 = P15_98079; ({ const Value t228708[] = {({ const Value t228709[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4432, undefined, t228709, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t228707, NM(204), SITE(146460), t228708, uint32_t(4)); }); });
(void)({ const Value t228710 = P15_98079; ({ const Value t228711[] = {({ const Value t228712[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4432, undefined, t228712, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t228710, NM(204), SITE(146461), t228711, uint32_t(4)); }); });
(void)({ const Value t228713 = P15_98079; ({ const Value t228714[] = {({ const Value t228715[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4432, undefined, t228715, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t228713, NM(204), SITE(146462), t228714, uint32_t(4)); }); });
{ double i_98080 = 0.0;
for (; (i_98080 < 40.0); (i_98080 = (i_98080 + 1.0))) {
{
double a2_98081 = (i_98080 * 0.157); double r_98082 = 19.4;
(void)({ const Value t228717 = P15_98079; ({ const Value t228718[] = {glue({TX(264), ({ const Value t228719 = Value((r_98082 * std::cos(a2_98081))); ({ const Value t228720[] = {Value(2.0)}; invoke(t228719, NM(195), SITE(146463), t228720, uint32_t(1)); }); }), TX(1), ({ const Value t228721 = Value((r_98082 * std::sin(a2_98081))); ({ const Value t228722[] = {Value(2.0)}; invoke(t228721, NM(195), SITE(146464), t228722, uint32_t(1)); }); }), TX(245), ({ const Value t228723 = Value((r_98082 * std::cos((a2_98081 + 0.1)))); ({ const Value t228724[] = {Value(2.0)}; invoke(t228723, NM(195), SITE(146465), t228724, uint32_t(1)); }); }), TX(1), ({ const Value t228725 = Value((r_98082 * std::sin((a2_98081 + 0.1)))); ({ const Value t228726[] = {Value(2.0)}; invoke(t228725, NM(195), SITE(146466), t228726, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t228717, NM(204), SITE(146467), t228718, uint32_t(4)); }); });
}
} }
for (Walk t228727(listed({Value(90.0), Value(210.0), Value(330.0)})); t228727.next();) { Value a2_98083 = t228727.now();
{
double c2_98084 = std::cos(((num(a2_98083) * M_PI) / 180.0)); double s2_98085 = std::sin(((num(a2_98083) * M_PI) / 180.0)); Value S37_98087 = glue({TX(264), f16579(Value(3.0), 1.9, c2_98084, s2_98085), TX(245), f16579(Value(18.4), 1.4, c2_98084, s2_98085), TX(245), f16579(Value(18.4), (-1.4), c2_98084, s2_98085), TX(245), f16579(Value(3.0), (-1.9), c2_98084, s2_98085), TX(266)});
(void)({ const Value t228728 = P15_98079; ({ const Value t228729[] = {S37_98087, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t228728, NM(202), SITE(146468), t228729, uint32_t(2)); }); });
(void)({ const Value t228730 = P15_98079; ({ const Value t228731[] = {S37_98087, Value(0.35), TX(2629), Value(0.6)}; invoke(t228730, NM(204), SITE(146469), t228731, uint32_t(4)); }); });
(void)({ const Value t228732 = P15_98079; ({ const Value t228733[] = {glue({TX(264), f16579(Value(5.0), 1.45, c2_98084, s2_98085), TX(245), f16579(Value(18.0), 1.05, c2_98084, s2_98085)}), Value(0.25), TX(267), Value(0.7)}; invoke(t228732, NM(204), SITE(146470), t228733, uint32_t(4)); }); });
for (Walk t228734(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t228734.next();) { const Value t228735 = listOf(t228734.now()); Value f3_98090 = element(t228735, 0.0); Value t_98091 = element(t228735, 1.0);
(void)({ const Value t228736 = P15_98079; ({ const Value t228737[] = {glue({TX(264), f16579(f3_98090, 0.72, c2_98084, s2_98085), TX(245), f16579(t_98091, 0.6, c2_98084, s2_98085), TX(245), f16579(t_98091, (-0.6), c2_98084, s2_98085), TX(245), f16579(f3_98090, (-0.72), c2_98084, s2_98085), TX(266)}), TX(246)}; invoke(t228736, NM(202), SITE(146471), t228737, uint32_t(2)); }); });
}
}
}
(void)({ const Value t228738 = P15_98079; ({ const Value t228739[] = {({ const Value t228740[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4432, undefined, t228740, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t228738, NM(202), SITE(146472), t228739, uint32_t(2)); }); });
(void)({ const Value t228741 = P15_98079; ({ const Value t228742[] = {({ const Value t228743[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4432, undefined, t228743, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t228741, NM(266), SITE(146473), t228742, uint32_t(4)); }); });
(void)({ const Value t228744 = P15_98079; ({ const Value t228745[] = {({ const Value t228746[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4432, undefined, t228746, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t228744, NM(204), SITE(146474), t228745, uint32_t(4)); }); });
(void)({ const Value t228747 = P15_98079; ({ const Value t228748[] = {({ const Value t228749[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4432, undefined, t228749, uint32_t(3)); }), TX(378)}; invoke(t228747, NM(202), SITE(146475), t228748, uint32_t(2)); }); });
(void)({ const Value t228750 = P15_98079; ({ const Value t228751[] = {({ const Value t228752[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4432, undefined, t228752, uint32_t(3)); }), TX(246)}; invoke(t228750, NM(202), SITE(146476), t228751, uint32_t(2)); }); });
(void)({ const Value t228753 = P15_98079; ({ const Value t228754[] = {({ const Value t228755[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4432, undefined, t228755, uint32_t(3)); }), Value(0.25), TX(246), Value(0.5)}; invoke(t228753, NM(204), SITE(146477), t228754, uint32_t(4)); }); });
return undefined;
}
// function 137636
Value w16633(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98532 = c.fn->held_()[0];   
Value b_98536 = ({ const Value t231929[] = {TX(13198)}; call(G.half2_4379, undefined, t231929, uint32_t(1)); });
(void)({ const Value t231930 = P15_98532; ({ const Value t231931[] = {b_98536}; invoke(t231930, NM(202), SITE(147684), t231931, uint32_t(1)); }); });
(void)({ const Value t231932 = P15_98532; ({ const Value t231933[] = {b_98536, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.12), TX(1913), Value(0.08)}), listed({Value(0.88), TX(1913), Value(0.08)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t231932, NM(1922), SITE(147685), t231933, uint32_t(4)); }); });
(void)({ const Value t231934 = P15_98532; ({ const Value t231935[] = {b_98536, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.45), TX(371), Value(0.05)}), listed({Value(0.7), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t231934, NM(266), SITE(147686), t231935, uint32_t(4)); }); });
return undefined;
}
// front 137831
Value w16644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98565 = c[0]; 
(void)({ const Value t232302 = P15_98565; ({ const Value t232303[] = {({ const Value t232304[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box7_4384, undefined, t232304, uint32_t(4)); }), TX(246)}; invoke(t232302, NM(202), SITE(147817), t232303, uint32_t(2)); }); });
(void)({ const Value t232305 = P15_98565; ({ const Value t232306[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t232305, NM(754), SITE(147818), t232306, uint32_t(3)); }); });
(void)({ const Value t232307[] = {P15_98565, ({ const Value t232308[] = {G.E48f_4530}; call(G.half2_4379, undefined, t232308, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4386, undefined, t232307, uint32_t(6)); });
(void)({ const Value t232309[] = {P15_98565, ({ const Value t232310[] = {TX(13270)}; call(G.half2_4379, undefined, t232310, uint32_t(1)); }), ({ const Value t232311[] = {TX(13271)}; call(G.half2_4379, undefined, t232311, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane6_4388, undefined, t232309, uint32_t(5)); });
(void)({ const Value t232312 = P15_98565; ({ const Value t232313[] = {({ const Value t232314[] = {TX(13272)}; call(G.run4_4382, undefined, t232314, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t232312, NM(204), SITE(147819), t232313, uint32_t(4)); }); });
(void)({ const Value t232315 = P15_98565; ({ const Value t232316[] = {({ const Value t232317[] = {TX(13273)}; call(G.run4_4382, undefined, t232317, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t232315, NM(204), SITE(147820), t232316, uint32_t(4)); }); });
(void)({ const Value t232318 = P15_98565; ({ const Value t232319[] = {({ const Value t232320[] = {TX(13274)}; call(G.half2_4379, undefined, t232320, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.3), TX(293), Value(0.42)}), listed({Value(0.62), TX(293), Value(0.16)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t232318, NM(266), SITE(147821), t232319, uint32_t(4)); }); });
(void)({ const Value t232321 = P15_98565; ({ const Value t232322[] = {({ const Value t232323[] = {TX(13275)}; call(G.shut_4381, undefined, t232323, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t232321, NM(1923), SITE(147822), t232322, uint32_t(4)); }); });
(void)({ const Value t232324 = P15_98565; ({ const Value t232325[] = {({ const Value t232326[] = {TX(13276)}; call(G.run4_4382, undefined, t232326, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t232324, NM(579), SITE(147823), t232325, uint32_t(4)); }); });
(void)({ const Value t232327 = P15_98565; ({ const Value t232328[] = {({ const Value t232329[] = {TX(13277)}; call(G.arch2_4380, undefined, t232329, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t232327, NM(204), SITE(147824), t232328, uint32_t(4)); }); });
(void)({ const Value t232330 = P15_98565; ({ const Value t232331[] = {({ const Value t232332[] = {TX(13278)}; call(G.arch2_4380, undefined, t232332, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.4)}; invoke(t232330, NM(204), SITE(147825), t232331, uint32_t(4)); }); });
if (truthy(({ const Value t232333[] = {P15_98565}; call(G.LIT4_4394, undefined, t232333, uint32_t(1)); }))) {
{
(void)({ const Value t232334 = P15_98565; ({ const Value t232335[] = {({ const Value t232336[] = {TX(13279)}; call(G.shut_4381, undefined, t232336, uint32_t(1)); }), TX(246)}; invoke(t232334, NM(127), SITE(147826), t232335, uint32_t(2)); }); });
(void)({ const Value t232337 = P15_98565; ({ const Value t232338[] = {({ const Value t232339[] = {TX(13280)}; call(G.shut_4381, undefined, t232339, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(293)})})}; invoke(t232337, NM(1923), SITE(147827), t232338, uint32_t(4)); }); });
(void)({ const Value t232340 = P15_98565; ({ const Value t232341[] = {TX(216), ({ const Value t232342[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box7_4384, undefined, t232342, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t232340, NM(287), SITE(147828), t232341, uint32_t(3)); }); });
(void)({ const Value t232343 = P15_98565; ({ const Value t232344[] = {({ const Value t232345[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box7_4384, undefined, t232345, uint32_t(5)); }), Value(0.9), TX(2656), Value(0.9)}; invoke(t232343, NM(579), SITE(147829), t232344, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t232346 = P15_98565; ({ const Value t232347[] = {({ const Value t232348[] = {TX(13281)}; call(G.run4_4382, undefined, t232348, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t232346, NM(579), SITE(147830), t232347, uint32_t(4)); }); });
(void)({ Value t232350; t232350 = ({ const Value t232351 = get(get(P15_98565, NM(143), SITE(147831)), NM(516), SITE(147832)); if (t232351.none()) goto L232349; ({ const Value t232352[] = {made(SHAPE(2254), {TX(216), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t232351, NM(2), SITE(147833), t232352, uint32_t(1)); }); }); L232349: t232350; });
}
}
(void)({ const Value t232353 = P15_98565; ({ const Value t232354[] = {({ const Value t232355[] = {TX(13282)}; call(G.half2_4379, undefined, t232355, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(371), Value(0.18)}), listed({Value(0.6), TX(293), Value(0.14)}), listed({Value(1.0), TX(293), Value(0.36)})})}; invoke(t232353, NM(266), SITE(147834), t232354, uint32_t(4)); }); });
(void)({ const Value t232356 = P15_98565; ({ const Value t232357[] = {({ const Value t232358[] = {TX(13283)}; call(G.arch2_4380, undefined, t232358, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.65)}; invoke(t232356, NM(204), SITE(147835), t232357, uint32_t(4)); }); });
(void)({ const Value t232359 = P15_98565; ({ const Value t232360[] = {({ const Value t232361[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_4383, undefined, t232361, uint32_t(4)); }), TX(246)}; invoke(t232359, NM(127), SITE(147836), t232360, uint32_t(2)); }); });
(void)({ const Value t232362 = P15_98565; ({ const Value t232363[] = {({ const Value t232364[] = {TX(13284)}; call(G.half2_4379, undefined, t232364, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t232362, NM(266), SITE(147837), t232363, uint32_t(4)); }); });
Value u_98566 = ({ const Value t232365[] = {TX(13285)}; call(G.shut_4381, undefined, t232365, uint32_t(1)); });
(void)({ const Value t232366 = P15_98565; ({ const Value t232367[] = {u_98566, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t232366, NM(127), SITE(147838), t232367, uint32_t(2)); }); });
(void)({ const Value t232368 = P15_98565; ({ const Value t232369[] = {TX(9215), ({ const Value t232370[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box7_4384, undefined, t232370, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t232368, NM(287), SITE(147839), t232369, uint32_t(3)); }); });
(void)({ const Value t232371 = P15_98565; ({ const Value t232372[] = {TX(1999), ({ const Value t232373[] = {TX(13286)}; call(G.shut_4381, undefined, t232373, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t232371, NM(287), SITE(147840), t232372, uint32_t(3)); }); });
{ double x_98569 = 34.0;
for (; (x_98569 < 65.0); (void)(x_98569 = (x_98569 + 2.2))) {
(void)({ const Value t232375 = P15_98565; ({ const Value t232376[] = {glue({TX(264), Value(x_98569), TX(13287)}), Value(0.2), TX(246), Value(0.4)}; invoke(t232375, NM(579), SITE(147841), t232376, uint32_t(4)); }); });
} }
Value f3_98567 = ({ const Value t232377[] = {TX(13288)}; call(G.shut_4381, undefined, t232377, uint32_t(1)); });
(void)({ const Value t232378 = P15_98565; ({ const Value t232379[] = {f3_98567, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t232378, NM(127), SITE(147842), t232379, uint32_t(2)); }); });
(void)({ const Value t232380 = P15_98565; ({ const Value t232381[] = {({ const Value t232382[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box7_4384, undefined, t232382, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t232380, NM(127), SITE(147843), t232381, uint32_t(2)); }); });
(void)({ const Value t232383 = P15_98565; ({ const Value t232384[] = {({ const Value t232385[] = {TX(13289)}; call(G.shut_4381, undefined, t232385, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t232383, NM(127), SITE(147844), t232384, uint32_t(2)); }); });
{ double x_98570 = 50.0;
for (; (x_98570 < 64.0); (void)(x_98570 = (x_98570 + 2.0))) {
(void)({ const Value t232387 = P15_98565; ({ const Value t232388[] = {glue({TX(264), Value(x_98570), TX(13290)}), Value(0.2), TX(2656), Value(0.8)}; invoke(t232387, NM(579), SITE(147845), t232388, uint32_t(4)); }); });
} }
(void)({ const Value t232389 = P15_98565; ({ const Value t232390[] = {f3_98567, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t232389, NM(1923), SITE(147846), t232390, uint32_t(4)); }); });
(void)({ const Value t232391 = P15_98565; ({ const Value t232392[] = {({ const Value t232393[] = {TX(13291)}; call(G.half2_4379, undefined, t232393, uint32_t(1)); }), TX(246)}; invoke(t232391, NM(202), SITE(147847), t232392, uint32_t(2)); }); });
for (Walk t232394(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t232394.next();) { const Value t232395 = listOf(t232394.now()); Value a2_98571 = element(t232395, 0.0); Value b_98572 = element(t232395, 1.0);
{
(void)({ const Value t232396 = P15_98565; ({ const Value t232397[] = {({ const Value t232398[] = {glue({TX(9822), a2_98571, TX(13292), a2_98571, TX(13293), add(a2_98571, Value(0.8)), TX(13294), Value((num(b_98572) - 0.6)), TX(13295), b_98572, TX(9823), b_98572, TX(347)})}; call(G.half2_4379, undefined, t232398, uint32_t(1)); }), TX(246)}; invoke(t232396, NM(202), SITE(147848), t232397, uint32_t(2)); }); });
for (Walk t232399(listed({Value(10.0), Value(30.0)})); t232399.next();) { Value x_98573 = t232399.now();
(void)({ const Value t232400 = P15_98565; ({ const Value t232401[] = {({ const Value t232402[] = {x_98573, a2_98571, Value(1.4), Value((num(b_98572) - num(a2_98571)))}; call(G.box7_4384, undefined, t232402, uint32_t(4)); }), TX(371)}; invoke(t232400, NM(127), SITE(147849), t232401, uint32_t(2)); }); });
}
}
}
(void)({ const Value t232403 = P15_98565; ({ const Value t232404[] = {({ const Value t232405[] = {TX(13296)}; call(G.half2_4379, undefined, t232405, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t232403, NM(266), SITE(147850), t232404, uint32_t(4)); }); });
(void)({ const Value t232406 = P15_98565; ({ const Value t232407[] = {({ const Value t232408[] = {TX(13297)}; call(G.half2_4379, undefined, t232408, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t232406, NM(202), SITE(147851), t232407, uint32_t(3)); }); });
(void)({ const Value t232409 = P15_98565; ({ const Value t232410[] = {({ const Value t232411[] = {TX(13298)}; call(G.half2_4379, undefined, t232411, uint32_t(1)); }), TX(246), Value(0.9)}; invoke(t232409, NM(202), SITE(147852), t232410, uint32_t(3)); }); });
for (Walk t232412(listed({Value(10.0), Value(30.0)})); t232412.next();) { Value x_98574 = t232412.now();
for (Walk t232413(listed({Value(17.4), Value(23.4)})); t232413.next();) { Value y_98575 = t232413.now();
(void)({ const Value t232414 = P15_98565; ({ const Value t232415[] = {({ const Value t232416[] = {x_98574, y_98575, Value(1.5), Value(4.6)}; call(G.box7_4384, undefined, t232416, uint32_t(4)); }), TX(371)}; invoke(t232414, NM(127), SITE(147853), t232415, uint32_t(2)); }); });
}
}
Value lip_98568 = ({ const Value t232417[] = {TX(13299)}; call(G.half2_4379, undefined, t232417, uint32_t(1)); });
(void)({ const Value t232418 = P15_98565; ({ const Value t232419[] = {lip_98568, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t232418, NM(202), SITE(147854), t232419, uint32_t(2)); }); });
(void)({ const Value t232420 = P15_98565; ({ const Value t232421[] = {lip_98568, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t232420, NM(266), SITE(147855), t232421, uint32_t(4)); }); });
(void)({ const Value t232422 = P15_98565; ({ const Value t232423[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t232422, NM(670), SITE(147856), t232423, uint32_t(4)); }); });
(void)({ const Value t232424 = P15_98565; ({ const Value t232425[] = {({ const Value t232426[] = {TX(13300)}; call(G.run4_4382, undefined, t232426, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t232424, NM(579), SITE(147857), t232425, uint32_t(4)); }); });
return undefined;
}
// dash 138068
Value w16651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98619 = c[0]; 
(void)({ const Value t232779 = P15_98619; ({ const Value t232780[] = {({ const Value t232781[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box7_4384, undefined, t232781, uint32_t(5)); }), TX(246)}; invoke(t232779, NM(202), SITE(147975), t232780, uint32_t(2)); }); });
(void)({ const Value t232782 = P15_98619; ({ const Value t232783[] = {({ const Value t232784[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box7_4384, undefined, t232784, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t232782, NM(266), SITE(147976), t232783, uint32_t(4)); }); });
(void)({ const Value t232785 = P15_98619; ({ const Value t232786[] = {({ const Value t232787[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box7_4384, undefined, t232787, uint32_t(4)); }), TX(246)}; invoke(t232785, NM(202), SITE(147977), t232786, uint32_t(2)); }); });
Value F7_98620 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_98621 = ({ const Value t232788[] = {TX(13356)}; call(G.shut_4381, undefined, t232788, uint32_t(1)); });
(void)({ const Value t232789 = P15_98619; ({ const Value t232790[] = {d_98621, F7_98620}; invoke(t232789, NM(202), SITE(147978), t232790, uint32_t(2)); }); });
(void)({ const Value t232791 = P15_98619; ({ const Value t232792[] = {d_98621, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t232791, NM(266), SITE(147979), t232792, uint32_t(4)); }); });
Value H6_98622 = ({ const Value t232793[] = {TX(13357)}; call(G.shut_4381, undefined, t232793, uint32_t(1)); });
(void)({ const Value t232794 = P15_98619; ({ const Value t232795[] = {H6_98622, F7_98620}; invoke(t232794, NM(202), SITE(147980), t232795, uint32_t(2)); }); });
(void)({ const Value t232796 = P15_98619; ({ const Value t232797[] = {H6_98622, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t232796, NM(266), SITE(147981), t232797, uint32_t(4)); }); });
(void)({ const Value t232798 = P15_98619; ({ const Value t232799[] = {({ const Value t232800[] = {TX(13358)}; call(G.run4_4382, undefined, t232800, uint32_t(1)); }), Value(0.4), TX(246), Value(0.5)}; invoke(t232798, NM(204), SITE(147982), t232799, uint32_t(4)); }); });
(void)({ const Value t232801 = P15_98619; ({ const Value t232802[] = {({ const Value t232803[] = {TX(13359)}; call(G.shut_4381, undefined, t232803, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t232801, NM(202), SITE(147983), t232802, uint32_t(2)); }); });
(void)({ const Value t232804 = P15_98619; ({ const Value t232805[] = {({ const Value t232806[] = {TX(13360)}; call(G.shut_4381, undefined, t232806, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t232804, NM(202), SITE(147984), t232805, uint32_t(2)); }); });
(void)({ const Value t232807 = P15_98619; ({ const Value t232808[] = {({ const Value t232809[] = {TX(13361)}; call(G.run4_4382, undefined, t232809, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t232807, NM(204), SITE(147985), t232808, uint32_t(4)); }); });
(void)({ const Value t232810 = P15_98619; ({ const Value t232811[] = {({ const Value t232812[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_4383, undefined, t232812, uint32_t(3)); }), TX(246)}; invoke(t232810, NM(202), SITE(147986), t232811, uint32_t(2)); }); });
(void)({ const Value t232813 = P15_98619; ({ const Value t232814[] = {({ const Value t232815[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_4383, undefined, t232815, uint32_t(3)); }), TX(378)}; invoke(t232813, NM(202), SITE(147987), t232814, uint32_t(2)); }); });
(void)({ const Value t232816 = P15_98619; ({ const Value t232817[] = {({ const Value t232818[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_4383, undefined, t232818, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t232816, NM(202), SITE(147988), t232817, uint32_t(2)); }); });
for (Walk t232819(listed({Value(45.0), Value(55.4), Value(65.8)})); t232819.next();) { Value x_98624 = t232819.now();
(void)({ const Value t232820 = P15_98619; ({ const Value t232821[] = {({ const Value t232822[] = {x_98624, Value((-34.0)), Value(5.0)}; call(G.ov4_4383, undefined, t232822, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t232820, NM(202), SITE(147989), t232821, uint32_t(2)); }); });
}
for (Walk t232823(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t232823.next();) { const Value t232824 = listOf(t232823.now()); Value x_98625 = element(t232824, 0.0); Value c2_98626 = element(t232824, 1.0);
{
(void)({ const Value t232825 = P15_98619; ({ const Value t232826[] = {({ const Value t232827[] = {Value((num(x_98625) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box7_4384, undefined, t232827, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t232825, NM(202), SITE(147990), t232826, uint32_t(2)); }); });
(void)({ const Value t232828 = P15_98619; ({ const Value t232829[] = {({ const Value t232830[] = {x_98625, Value((-43.8)), Value(1.9)}; call(G.ov4_4383, undefined, t232830, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t232828, NM(202), SITE(147991), t232829, uint32_t(2)); }); });
(void)({ const Value t232831 = P15_98619; ({ const Value t232832[] = {glue({TX(264), Value((num(x_98625) - 2.1)), TX(13362), Value((num(x_98625) - 0.6)), TX(13363)}), Value(0.5), c2_98626, Value(1.0)}; invoke(t232831, NM(204), SITE(147992), t232832, uint32_t(4)); }); });
}
}
(void)({ const Value t232833 = P15_98619; ({ const Value t232834[] = {({ const Value t232835[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_4383, undefined, t232835, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t232833, NM(202), SITE(147993), t232834, uint32_t(2)); }); });
Value G21_98623 = ({ const Value t232836[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box7_4384, undefined, t232836, uint32_t(5)); });
(void)({ const Value t232837 = P15_98619; ({ const Value t232838[] = {G21_98623, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t232837, NM(202), SITE(147994), t232838, uint32_t(2)); }); });
(void)({ const Value t232839 = P15_98619; ({ const Value t232840[] = {G21_98623, Value(0.5), TX(246), Value(0.75)}; invoke(t232839, NM(204), SITE(147995), t232840, uint32_t(4)); }); });
for (Walk t232841(listed({Value(78.0), Value(120.0)})); t232841.next();) { Value x_98627 = t232841.now();
for (Walk t232842(listed({Value((-44.6)), Value((-31.4))})); t232842.next();) { Value y_98628 = t232842.now();
(void)({ const Value t232843 = P15_98619; ({ const Value t232844[] = {({ const Value t232845[] = {x_98627, y_98628, Value(0.7)}; call(G.ov4_4383, undefined, t232845, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t232843, NM(202), SITE(147996), t232844, uint32_t(2)); }); });
}
}
for (Walk t232846(listed({Value(66.0), Value(96.0)})); t232846.next();) { Value x_98629 = t232846.now();
{
(void)({ const Value t232847 = P15_98619; ({ const Value t232848[] = {({ const Value t232849[] = {x_98629, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_4383, undefined, t232849, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t232847, NM(202), SITE(147997), t232848, uint32_t(2)); }); });
(void)({ const Value t232850 = P15_98619; ({ const Value t232851[] = {({ const Value t232852[] = {x_98629, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_4383, undefined, t232852, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t232850, NM(204), SITE(147998), t232851, uint32_t(4)); }); });
}
}
for (Walk t232853(listed({Value(45.0), Value(54.6), Value(64.2)})); t232853.next();) { Value x_98630 = t232853.now();
{
(void)({ const Value t232854 = P15_98619; ({ const Value t232855[] = {({ const Value t232856[] = {x_98630, Value((-55.0)), Value(4.4)}; call(G.ov4_4383, undefined, t232856, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t232854, NM(202), SITE(147999), t232855, uint32_t(2)); }); });
(void)({ const Value t232857 = P15_98619; ({ const Value t232858[] = {({ const Value t232859[] = {x_98630, Value((-55.0)), Value(4.4)}; call(G.ov4_4383, undefined, t232859, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t232857, NM(204), SITE(148000), t232858, uint32_t(4)); }); });
(void)({ const Value t232860 = P15_98619; ({ const Value t232861[] = {({ const Value t232862[] = {x_98630, Value((-55.0)), Value(3.2)}; call(G.ov4_4383, undefined, t232862, uint32_t(3)); }), TX(246)}; invoke(t232860, NM(202), SITE(148001), t232861, uint32_t(2)); }); });
for (Walk t232863(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t232863.next();) { Value y_98631 = t232863.now();
(void)({ const Value t232864 = P15_98619; ({ const Value t232865[] = {glue({TX(264), Value((num(x_98630) - 2.6)), TX(1), y_98631, TX(9638), add(x_98630, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t232864, NM(204), SITE(148002), t232865, uint32_t(4)); }); });
}
}
}
(void)({ const Value t232866 = P15_98619; ({ const Value t232867[] = {({ const Value t232868[] = {TX(13364)}; call(G.shut_4381, undefined, t232868, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t232866, NM(266), SITE(148003), t232867, uint32_t(4)); }); });
(void)({ const Value t232869 = P15_98619; ({ const Value t232870[] = {({ const Value t232871[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box7_4384, undefined, t232871, uint32_t(5)); }), TX(2655)}; invoke(t232869, NM(202), SITE(148004), t232870, uint32_t(2)); }); });
for (Walk t232872(listed({Value(40.0), Value(43.4), Value(46.8)})); t232872.next();) { Value x_98632 = t232872.now();
(void)({ const Value t232873 = P15_98619; ({ const Value t232874[] = {glue({TX(264), x_98632, TX(13365)}), Value(1.0), TX(246), Value(1.0)}; invoke(t232873, NM(204), SITE(148005), t232874, uint32_t(4)); }); });
}
(void)({ const Value t232875 = P15_98619; ({ const Value t232876[] = {TX(13366), Value(1.0), TX(378), Value(1.0)}; invoke(t232875, NM(204), SITE(148006), t232876, uint32_t(4)); }); });
(void)({ const Value t232877 = P15_98619; ({ const Value t232878[] = {({ const Value t232879[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_4383, undefined, t232879, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t232877, NM(266), SITE(148007), t232878, uint32_t(4)); }); });
(void)({ const Value t232880 = P15_98619; ({ const Value t232881[] = {({ const Value t232882[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box7_4384, undefined, t232882, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t232880, NM(202), SITE(148008), t232881, uint32_t(2)); }); });
{ double k_98633 = 0.0;
for (; (k_98633 < 4.0); (k_98633 = (k_98633 + 1.0))) {
(void)({ const Value t232884 = P15_98619; ({ const Value t232885[] = {({ const Value t232886[] = {Value(((-46.4) + (k_98633 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box7_4384, undefined, t232886, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t232884, NM(202), SITE(148009), t232885, uint32_t(2)); }); });
} }
return undefined;
}
// function 138504
Value w16666(const Call& c) { (void)c;     Value v_98726 = c[0]; 
return Value((num(v_98726) * 0.5));
}
// gap2 139145
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98914 = c[0]; Value L5_98915 = c[1]; Value X_98916 = c[2]; Value t234784 = c[3]; if (t234784.undef()) t234784 = Value(object()); const Value t234785 = t234784; needObject(t234785); Value t234786 = get(t234785, NM(3486), SITE(148686)); if (t234786.undef()) t234786 = Value(0.8); Value f0_98917 = t234786; Value t234787 = get(t234785, NM(3487), SITE(148687)); if (t234787.undef()) t234787 = Value(0.74); Value f1_98918 = t234787; Value t234788 = get(t234785, NM(247), SITE(148688)); if (t234788.undef()) t234788 = Value(10.0); Value e_98919 = t234788; Value t234789 = get(t234785, NM(158), SITE(148689)); if (t234789.undef()) t234789 = Value(14.0); Value r_98920 = t234789; Value t234790 = get(t234785, NM(1917), SITE(148690)); if (t234790.undef()) t234790 = Value(4.0); Value bow4_98921 = t234790; Value t234791 = get(t234785, NM(8), SITE(148691)); if (t234791.undef()) t234791 = Value(0.0); Value y_98922 = t234791; Value t234792 = get(t234785, NM(4), SITE(148692)); if (t234792.undef()) t234792 = Value(0.7); Value w_98923 = t234792; Value t234793 = get(t234785, NM(126), SITE(148693)); if (t234793.undef()) t234793 = Value(0.85); Value a2_98924 = t234793; 
double y12_98925 = (num(L5_98915) - num(e_98919)); double x02_98926 = (num(({ const Value t234794[] = {add(y_98922, Value(2.0))}; call(X_98916, undefined, t234794, uint32_t(1)); })) * num(f0_98917)); double x12_98927 = (num(({ const Value t234795[] = {Value((y12_98925 - num(r_98920)))}; call(X_98916, undefined, t234795, uint32_t(1)); })) * num(f1_98918));
(void)({ const Value t234796 = P15_98914; ({ const Value t234797[] = {glue({TX(264), ({ const Value t234798[] = {Value(x02_98926)}; call(G.N5_4549, undefined, t234798, uint32_t(1)); }), TX(1), y_98922, TX(2652), ({ const Value t234799[] = {Value(x02_98926)}; call(G.N5_4549, undefined, t234799, uint32_t(1)); }), TX(1), ({ const Value t234800[] = {add(y_98922, Value(((y12_98925 - num(y_98922)) * 0.4)))}; call(G.N5_4549, undefined, t234800, uint32_t(1)); }), TX(235), ({ const Value t234801[] = {Value((x12_98927 * 1.01))}; call(G.N5_4549, undefined, t234801, uint32_t(1)); }), TX(1), ({ const Value t234802[] = {Value((y12_98925 - (num(r_98920) * 2.4)))}; call(G.N5_4549, undefined, t234802, uint32_t(1)); }), TX(235), ({ const Value t234803[] = {Value(x12_98927)}; call(G.N5_4549, undefined, t234803, uint32_t(1)); }), TX(1), ({ const Value t234804[] = {Value((y12_98925 - num(r_98920)))}; call(G.N5_4549, undefined, t234804, uint32_t(1)); }), TX(265), ({ const Value t234805[] = {Value((x12_98927 * 0.985))}; call(G.N5_4549, undefined, t234805, uint32_t(1)); }), TX(1), ({ const Value t234806[] = {Value((y12_98925 - 1.0))}; call(G.N5_4549, undefined, t234806, uint32_t(1)); }), TX(235), ({ const Value t234807[] = {Value((x12_98927 - num(r_98920)))}; call(G.N5_4549, undefined, t234807, uint32_t(1)); }), TX(1), ({ const Value t234808[] = {Value(y12_98925)}; call(G.N5_4549, undefined, t234808, uint32_t(1)); }), TX(265), ({ const Value t234809[] = {Value((x12_98927 * 0.4))}; call(G.N5_4549, undefined, t234809, uint32_t(1)); }), TX(1), ({ const Value t234810[] = {add(Value(y12_98925), bow4_98921)}; call(G.N5_4549, undefined, t234810, uint32_t(1)); }), TX(2680), ({ const Value t234811[] = {add(Value(y12_98925), bow4_98921)}; call(G.N5_4549, undefined, t234811, uint32_t(1)); })}), w_98923, TX(246), a2_98924}; invoke(t234796, NM(579), SITE(148694), t234797, uint32_t(4)); }); });
if (truthy(get(get(P15_98914, NM(143), SITE(148695)), NM(409), SITE(148696)))) {
{
double b_98928 = (num(w_98923) * 0.75);
(void)({ const Value t234812 = P15_98914; ({ const Value t234813[] = {glue({TX(264), ({ const Value t234814[] = {Value((x02_98926 - b_98928))}; call(G.N5_4549, undefined, t234814, uint32_t(1)); }), TX(1), y_98922, TX(2652), ({ const Value t234815[] = {Value((x02_98926 - b_98928))}; call(G.N5_4549, undefined, t234815, uint32_t(1)); }), TX(1), ({ const Value t234816[] = {add(y_98922, Value(((y12_98925 - num(y_98922)) * 0.4)))}; call(G.N5_4549, undefined, t234816, uint32_t(1)); }), TX(235), ({ const Value t234817[] = {Value(((x12_98927 * 1.01) - b_98928))}; call(G.N5_4549, undefined, t234817, uint32_t(1)); }), TX(1), ({ const Value t234818[] = {Value((y12_98925 - (num(r_98920) * 2.4)))}; call(G.N5_4549, undefined, t234818, uint32_t(1)); }), TX(235), ({ const Value t234819[] = {Value((x12_98927 - b_98928))}; call(G.N5_4549, undefined, t234819, uint32_t(1)); }), TX(1), ({ const Value t234820[] = {Value((y12_98925 - num(r_98920)))}; call(G.N5_4549, undefined, t234820, uint32_t(1)); }), TX(265), ({ const Value t234821[] = {Value(((x12_98927 * 0.985) - b_98928))}; call(G.N5_4549, undefined, t234821, uint32_t(1)); }), TX(1), ({ const Value t234822[] = {Value(((y12_98925 - 1.0) - b_98928))}; call(G.N5_4549, undefined, t234822, uint32_t(1)); }), TX(235), ({ const Value t234823[] = {Value((x12_98927 - num(r_98920)))}; call(G.N5_4549, undefined, t234823, uint32_t(1)); }), TX(1), ({ const Value t234824[] = {Value((y12_98925 - b_98928))}; call(G.N5_4549, undefined, t234824, uint32_t(1)); }), TX(265), ({ const Value t234825[] = {Value((x12_98927 * 0.4))}; call(G.N5_4549, undefined, t234825, uint32_t(1)); }), TX(1), ({ const Value t234826[] = {Value((num(add(Value(y12_98925), bow4_98921)) - b_98928))}; call(G.N5_4549, undefined, t234826, uint32_t(1)); }), TX(2680), ({ const Value t234827[] = {Value((num(add(Value(y12_98925), bow4_98921)) - b_98928))}; call(G.N5_4549, undefined, t234827, uint32_t(1)); })}), Value(0.3), TX(267), Value((truthy(({ const Value t234828[] = {P15_98914}; call(G.pale_4554, undefined, t234828, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t234812, NM(579), SITE(148697), t234813, uint32_t(4)); }); });
}
}
return listed({Value(x12_98927), Value(y12_98925)});
}
// lid4 139213
Value w16706(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98993 = c[0]; Value x02_98994 = c[1]; Value x12_98995 = c[2]; Value y02_98996 = c[3]; Value y12_98997 = c[4]; 
return ({ const Value t234961 = P15_98993; ({ const Value t234962[] = {({ const Value t234963[] = {x02_98994, y02_98996, x12_98995, y12_98997, Value(3.0)}; call(G.box9_4559, undefined, t234963, uint32_t(5)); }), Value(0.6), TX(246), Value(0.85)}; invoke(t234961, NM(579), SITE(148751), t234962, uint32_t(4)); }); });
}
// draw 139254
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99035 = c[0]; Value L5_99036 = c[1]; Value X_99037 = c[2]; 
const Value t235041 = listOf(({ const Value t235040[] = {P15_99035, L5_99036, X_99037, made(SHAPE(2286), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4553, undefined, t235040, uint32_t(4)); })); Value x_99038 = element(t235041, 0.0); Value y_99039 = element(t235041, 1.0);
(void)({ const Value t235042[] = {P15_99035, ({ const Value t235043[] = {Value((num(x_99038) * 0.72)), Value(0.0), Value((num(x_99038) * 0.22)), y_99039}; call(G.between4_4564, undefined, t235043, uint32_t(4)); }), Value(0.0), y_99039, Value(0.04)}; call(G.raise_4556, undefined, t235042, uint32_t(5)); });
(void)({ const Value t235044[] = {P15_99035, glue({TX(264), ({ const Value t235045[] = {Value((num(x_99038) * 0.72))}; call(G.N5_4549, undefined, t235045, uint32_t(1)); }), TX(6970), ({ const Value t235046[] = {Value((num(x_99038) * 0.52))}; call(G.N5_4549, undefined, t235046, uint32_t(1)); }), TX(1), ({ const Value t235047[] = {Value((num(y_99039) * 0.4))}; call(G.N5_4549, undefined, t235047, uint32_t(1)); }), TX(245), ({ const Value t235048[] = {Value((num(x_99038) * 0.22))}; call(G.N5_4549, undefined, t235048, uint32_t(1)); }), TX(1), ({ const Value t235049[] = {y_99039}; call(G.N5_4549, undefined, t235049, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4555, undefined, t235044, uint32_t(4)); });
(void)({ const Value t235050[] = {P15_99035, Value((num(x_99038) * 1.95)), Value((num(x_99038) * 1.8)), Value(0.0), add(L5_99036, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235050, uint32_t(8)); });
(void)({ const Value t235051[] = {P15_99035, glue({TX(264), ({ const Value t235052[] = {Value((num(x_99038) * 1.62))}; call(G.N5_4549, undefined, t235052, uint32_t(1)); }), TX(6970), ({ const Value t235053[] = {Value((num(x_99038) * 1.32))}; call(G.N5_4549, undefined, t235053, uint32_t(1)); }), TX(1), ({ const Value t235054[] = {y_99039}; call(G.N5_4549, undefined, t235054, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4555, undefined, t235051, uint32_t(4)); });
return undefined;
}
// draw 139286
Value w16718(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99055 = c[0]; Value L5_99056 = c[1]; Value X_99057 = c[2]; 
const Value t235085 = listOf(({ const Value t235084[] = {P15_99055, L5_99056, X_99057, made(SHAPE(2286), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4553, undefined, t235084, uint32_t(4)); })); Value x_99058 = element(t235085, 0.0); Value y_99059 = element(t235085, 1.0);
for (Walk t235086(listed({Value(1.0), Value((-1.0))})); t235086.next();) { Value s2_99060 = t235086.now();
(void)({ const Value t235087[] = {P15_99055, listed({listed({Value((num(s2_99060) * 15.6)), Value((num(y_99059) * 0.56))}), listed({Value((num(s2_99060) * 26.0)), Value((num(y_99059) * 0.84))}), listed({Value((num(s2_99060) * 5.0)), Value((num(y_99059) * 0.84))}), listed({Value((num(s2_99060) * 13.6)), Value((num(y_99059) * 0.56))})}), made(SHAPE(2290), {Value(1.0), Value(1.7)})}; call(G.hole3_4557, undefined, t235087, uint32_t(3)); });
}
(void)({ const Value t235088[] = {P15_99055, listed({listed({Value((-7.0)), Value((num(y_99059) * 0.52))}), listed({Value(7.0), Value((num(y_99059) * 0.52))}), listed({Value(1.0), Value((num(y_99059) * 0.74))}), listed({Value((-1.0)), Value((num(y_99059) * 0.74))})}), made(SHAPE(2290), {Value(1.0), Value(1.7)})}; call(G.hole3_4557, undefined, t235088, uint32_t(3)); });
(void)({ const Value t235089[] = {P15_99055, listed({listed({Value(15.0), Value((num(y_99059) * 0.08))}), listed({Value(42.0), Value((num(y_99059) * 0.08))}), listed({Value(42.0), Value((num(y_99059) * 0.19))}), listed({Value(15.0), Value((num(y_99059) * 0.19))})}), made(SHAPE(2291), {Value(1.7)})}; call(G.hole3_4557, undefined, t235089, uint32_t(3)); });
(void)({ const Value t235090[] = {P15_99055, listed({listed({Value(42.0), Value((num(y_99059) * 0.905))}), listed({Value(66.0), Value((num(y_99059) * 0.905))}), listed({Value(66.0), Value((num(y_99059) * 0.955))}), listed({Value(42.0), Value((num(y_99059) * 0.955))})}), made(SHAPE(2290), {Value(1.0), Value(1.7)})}; call(G.hole3_4557, undefined, t235090, uint32_t(3)); });
(void)({ const Value t235091[] = {P15_99055, Value((num(x_99058) * 0.55)), Value((num(y_99059) * 0.34)), Value((num(y_99059) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4558, undefined, t235091, uint32_t(8)); });
for (Walk t235092(listed({Value(0.8)})); t235092.next();) { Value e_99061 = t235092.now();
{
(void)({ const Value t235093 = P15_99055; ({ const Value t235094[] = {({ const Value t235095[] = {Value(((num(x_99058) * num(e_99061)) - 2.0)), Value((num(y_99059) - 9.0)), Value(((num(x_99058) * num(e_99061)) + 2.0)), Value((num(y_99059) - 5.0)), Value(1.9)}; call(G.box9_4559, undefined, t235095, uint32_t(5)); }), TX(378)}; invoke(t235093, NM(127), SITE(148768), t235094, uint32_t(2)); }); });
(void)({ const Value t235096 = P15_99055; ({ const Value t235097[] = {glue({TX(264), ({ const Value t235098[] = {Value(((num(x_99058) * num(e_99061)) - 1.4))}; call(G.N5_4549, undefined, t235098, uint32_t(1)); }), TX(1), ({ const Value t235099[] = {Value((num(y_99059) - 7.0))}; call(G.N5_4549, undefined, t235099, uint32_t(1)); }), TX(13704)}), Value(0.5), TX(246), Value(0.9)}; invoke(t235096, NM(579), SITE(148769), t235097, uint32_t(4)); }); });
}
}
(void)({ const Value t235100[] = {P15_99055, ({ const Value t235101[] = {Value((num(x_99058) * 0.8)), Value(0.0), Value((num(x_99058) * 0.78)), Value((num(y_99059) - 12.0))}; call(G.two8_4562, undefined, t235101, uint32_t(4)); }), Value(0.18)}; call(G.fold_4555, undefined, t235100, uint32_t(3)); });
return undefined;
}
// function 139791
Value w16817(const Call& c) { (void)c;   const double k_99493 = num(c.fn->held_()[0]); const Value z_99492 = c.fn->held_()[1]; const Value d_99482 = c.fn->held_()[2]; const double C7_99483 = num(c.fn->held_()[3]); const double S37_99484 = num(c.fn->held_()[4]);  const Value t235981 = listOf(c[0]); Value a3_99494 = element(t235981, 0.0); Value b2_99495 = element(t235981, 1.0); 
return ({ double t235982 = (num(a3_99494) * k_99493); f16815(t235982, (less(b2_99495, Value(0.0), 0) ? b2_99495 : Value((num(b2_99495) * k_99493))), z_99492, d_99482, C7_99483, S37_99484); });
}
// function 140539
Value w16901(const Call& c) { Globals& G = *now_; (void)c;   const Value r_99771 = c.fn->held_()[0];  const Value t236757 = listOf(c[0]); Value k_99773 = element(t236757, 0.0); Value n3_99774 = element(t236757, 3.0); 
return listed({n3_99774, (truthy(({ const Value t236759 = listed({TX(1467), TX(13742), TX(3265)}); ({ const Value t236760[] = {k_99773}; invoke(t236759, NM(306), SITE(149763), t236760, uint32_t(1)); }); })) ? ({ Value t236758 = G.DAMAGE_4605; element(t236758, element(r_99771, k_99773)); }) : (equal(k_99773, TX(41)) ? Value((1.0 - num(element(r_99771, k_99773)))) : element(r_99771, k_99773)))});
}
// A_2 140724
Value w16923(const Call& c) { (void)c;     Value K2_99881 = c[0]; Value X_99882 = c[1]; 
return ({ const Value t237039 = get(K2_99881, NM(150), SITE(150037)); ({ const Value t237040[] = {X_99882}; invoke(t237039, NM(42), SITE(150038), t237040, uint32_t(1)); }); });
}
// bays 141358
Value w16987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100340 = c[0]; 
Value i_100341 = get(self, NM(54), SITE(150800));
return ({ double t238057 = (num(({ const Value t238055[] = {i_100341, add(get(i_100341, NM(78), SITE(150801)), x_100340)}; call(G.tar4_3906, undefined, t238055, uint32_t(2)); })) - 30.0); add(Value(t238057), ({ const Value t238056[] = {x_100340}; call(G.verge_1468, undefined, t238056, uint32_t(1)); })); });
}
// THROW 141511
Value w16997(const Call& c) { (void)c;     Value attr_100441 = c[0]; Value body3_100442 = c[1]; Value cut3_100443 = c[2]; 
return listed({glue({TX(13749), attr_100441, TX(13755), body3_100442, TX(13756)}), glue({TX(13757), cut3_100443, TX(13758)})});
}
// front6 144052
Value f17191(Value q2_101598) { 
Value l_101599 = ({ const Value t241688 = ({ Value t241685; t241685 = ({ const Value t241686 = get(get(q2_101598, NM(254), SITE(154060)), NM(387), SITE(154061)); if (t241686.none()) goto L241684; ({ const Value t241687[] = {Value(function(w17192, "", 1, {}, 2))}; invoke(t241686, NM(53), SITE(154062), t241687, uint32_t(1)); }); }); L241684: t241685; }); truthy(t241688) ? t241688 : Value(array()); }); Value low9_101600 = ({ const Value t241691 = ({ const Value t241689 = l_101599; ({ const Value t241690[] = {Value(function(w17193, "", 1, {}, 2))}; invoke(t241689, NM(381), SITE(154063), t241690, uint32_t(1)); }); }); truthy(t241691) ? t241691 : element(l_101599, 0.0); });
return (truthy(low9_101600) ? made(SHAPE(2355), {Value(((std::fabs(num(get(low9_101600, NM(7), SITE(154065)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_101600, NM(7), SITE(154064)))))), get(low9_101600, NM(8), SITE(154066)), Value((num(get(get(q2_101598, NM(254), SITE(154067)), NM(59), SITE(154068))) / 2.0))}) : made(SHAPE(2355), {Value((num(get(get(q2_101598, NM(254), SITE(154069)), NM(4), SITE(154070))) * 0.36)), Value(0.66), Value((num(get(get(q2_101598, NM(254), SITE(154071)), NM(59), SITE(154072))) / 2.0))}));
}
// also 144982
Value w17289(const Call& c) { (void)c;     Value P15_102078 = c[0]; Value near14_102079 = c[1]; Value far8_102080 = c[2]; 
(void)({ const Value t243016 = P15_102078; ({ const Value t243017[] = {({ const Value t243018 = far8_102080; ({ const Value t243019[] = {TX(13897)}; invoke(t243018, NM(254), SITE(154751), t243019, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t243016, NM(202), SITE(154752), t243017, uint32_t(2)); }); });
(void)({ const Value t243020 = P15_102078; ({ const Value t243021[] = {({ const Value t243022 = far8_102080; ({ const Value t243023[] = {TX(13898)}; invoke(t243022, NM(254), SITE(154753), t243023, uint32_t(1)); }); }), TX(246)}; invoke(t243020, NM(202), SITE(154754), t243021, uint32_t(2)); }); });
{ double y_102081 = (-26.4);
for (; (y_102081 > (-33.0)); (void)(y_102081 = (y_102081 - 1.8))) {
(void)({ const Value t243025 = P15_102078; ({ const Value t243026[] = {({ const Value t243027 = far8_102080; ({ const Value t243028[] = {listed({listed({Value(69.0), Value(y_102081)}), listed({Value(76.2), Value((y_102081 - 0.4))})}), Value(false)}; invoke(t243027, NM(254), SITE(154755), t243028, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t243025, NM(204), SITE(154756), t243026, uint32_t(4)); }); });
} }
return undefined;
}
// function 145141
Value w17301(const Call& c) { (void)c;   const double w_102109 = num(c.fn->held_()[0]);  const Value t243242 = listOf(c[0]); Value u_102110 = element(t243242, 0.0); Value v_102111 = element(t243242, 1.0); 
return listed({Value((num(u_102110) - (w_102109 * 0.16))), add(v_102111, Value((w_102109 * 0.16)))});
}
// tone 146073
Value w17373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_102335 = c[0]; 
return Value(function(w17374, "", 1, {L5_102335}, 2));
}
// act 147676
Value w17490(const Call& c) { (void)c;     Value n3_102887 = c[0]; Value d_102888 = c[1]; 
return made(SHAPE(2395), {TX(14071), n3_102887, d_102888});
}
// function 148074
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103077 = c[0]; 
(void)({ const double t246322 = (270.0 * G.D6_4844); set(s2_103077, NM(838), Value(t246322), SITE(157058)); t246322; });
return undefined;
}
// function 148139
Value w17536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_103115 = c[0]; 
return ({ const Value t246538 = self; ({ const Value t246539[] = {s2_103115}; invoke(t246538, NM(3712), SITE(157138), t246539, uint32_t(1)); }); });
}
// breath 148348
Value w17550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103223 = c[0]; Value dt_103224 = c[1]; Value v_103225 = c[2]; 
Value g_103226 = get(self, NM(3379), SITE(157517)); Value i_103227 = get(self, NM(3667), SITE(157518)); bool run9_103228 = (less(get(t_103223, NM(2498), SITE(157519)), Value(0.0), 1) && less(get(t_103223, NM(1968), SITE(157520)), Value(0.0), 1)); double n3_103229 = ({ Value t246960 = ({ const Value t246958 = get(t_103223, NM(0), SITE(157521)); truthy(t246958) ? t246958 : Value(0.0); }); (num(t246960) / num(({ const Value t246959 = get(i_103227, NM(1973), SITE(157522)); truthy(t246959) ? t246959 : Value(6000.0); }))); }); Value ped_103230 = ({ const Value t246962 = ({ const Value t246961 = get(t_103223, NM(2815), SITE(157523)); !t246961.none() ? t246961 : get(t_103223, NM(760), SITE(157524)); }); !t246962.none() ? t246962 : Value(0.0); }); Value pops_103231 = ({ const Value t246963 = get(get(self, NM(160), SITE(157525)), NM(3727), SITE(157526)); truthy(t246963) ? t246963 : Value(0.0); });
(void)({ const double t246965 = Jmax(0.0, ({ Value t246964 = get(self, NM(3678), SITE(157527)); (num(t246964) - (num(dt_103224) * 5.0)); })); set(self, NM(3678), Value(t246965), SITE(157528)); t246965; });
(void)({ const double t246967 = Jmax(0.0, ({ Value t246966 = get(self, NM(223), SITE(157529)); (num(t246966) - (num(dt_103224) * 6.0)); })); set(self, NM(223), Value(t246967), SITE(157530)); t246967; });
(void)({ const double t246969 = Jmax(0.0, ({ Value t246968 = get(self, NM(3676), SITE(157531)); (num(t246968) - (num(dt_103224) * 3.0)); })); set(self, NM(3676), Value(t246969), SITE(157532)); t246969; });
(void)({ const Value t246971 = (run9_103228 ? add(({ const Value t246970 = get(self, NM(2327), SITE(157533)); truthy(t246970) ? t246970 : Value(0.0); }), dt_103224) : Value(0.0)); set(self, NM(2327), t246971, SITE(157534)); t246971; });
if (!run9_103228) {
{
(void)({ const double t246972 = 0.0; set(self, NM(3670), Value(t246972), SITE(157535)); t246972; });
return undefined;
}
}
Value cold3_103232 = ({ const Value t246973[] = {Value(((52.0 - num(({ const Value t246974 = get(t_103223, NM(2649), SITE(157536)); !t246974.none() ? t246974 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4848, undefined, t246973, uint32_t(1)); });
if (((less(cold3_103232, Value(0.0), 1) && less(v_103225, Value(12.0), 0)) && !truthy(get(i_103227, NM(2226), SITE(157537))))) {
{ Value k_103235 = ({ const Value t246976 = self; ({ const Value t246977[] = {Value(5.0), Value(((7.0 * num(cold3_103232)) + (4.0 * n3_103229))), dt_103224}; invoke(t246976, NM(425), SITE(157538), t246977, uint32_t(3)); }); });
for (; truthy(({ const double t246978 = num(k_103235); k_103235 = Value((t246978 - 1.0)); t246978; })); ) {
(void)({ const Value t246979 = self; ({ const Value t246980[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_103232)}; invoke(t246979, NM(3693), SITE(157539), t246980, uint32_t(3)); }); });
} }
}
if (truthy(get(i_103227, NM(2226), SITE(157540)))) {
{
Value lack_103236 = ({ const Value t246981[] = {Value((1.1 - ({ Value t246984 = ({ const Value t246982 = get(t_103223, NM(2043), SITE(157541)); truthy(t246982) ? t246982 : Value(0.0); }); (num(t246984) / Jmax(0.3, num(({ const Value t246983 = get(i_103227, NM(2043), SITE(157542)); truthy(t246983) ? t246983 : Value(1.0); })))); })))}; call(G.clamp19_4848, undefined, t246981, uint32_t(1)); }); double soot_103237 = ({ double t246985 = (num(ped_103230) * (0.12 + (0.88 * num(lack_103236)))); (t246985 * (equal(get(self, NM(57), SITE(157543)), TX(669)) ? 1.0 : 0.35)); });
if ((soot_103237 > 0.05)) {
{ Value k_103238 = ({ const Value t246987 = self; ({ const Value t246988[] = {Value(5.0), Value((34.0 * soot_103237)), dt_103224}; invoke(t246987, NM(425), SITE(157544), t246988, uint32_t(3)); }); });
for (; truthy(({ const double t246989 = num(k_103238); k_103238 = Value((t246989 - 1.0)); t246989; })); ) {
(void)({ const Value t246990 = self; ({ const Value t246991[] = {Value(2.0), Value((1.3 + soot_103237)), Value((0.55 + (0.7 * soot_103237))), Value((1.0 + n3_103229))}; invoke(t246990, NM(3693), SITE(157545), t246991, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_103227, NM(57), SITE(157546)), TX(665)) && equal(get(self, NM(731), SITE(157547)), Value(61.0)))) {
{
(void)({ const double t246996 = ((less(ped_103230, Value(0.08), 0) && (n3_103229 > 0.3)) ? Jmin(1.0, num(({ Value t246993 = ({ const Value t246992 = get(self, NM(3728), SITE(157548)); truthy(t246992) ? t246992 : Value(0.0); }); add(t246993, Value((num(dt_103224) * 0.3))); }))) : Jmax(0.0, ({ Value t246995 = ({ const Value t246994 = get(self, NM(3728), SITE(157549)); truthy(t246994) ? t246994 : Value(0.0); }); (num(t246995) - (num(dt_103224) * 0.7)); }))); set(self, NM(3728), Value(t246996), SITE(157550)); t246996; });
Value rich_103239 = (less(ped_103230, Value(0.08), 1) ? get(self, NM(3728), SITE(157551)) : Value(0.0));
{ Value k_103240 = ({ const Value t246998 = self; ({ const Value t246999[] = {Value(5.0), Value(({ double t247001 = ({ double t247000 = (7.0 + (12.0 * num(cold3_103232))); (t247000 + ((10.0 * n3_103229) * (0.4 + (0.6 * num(ped_103230))))); }); (t247001 + (30.0 * num(rich_103239))); })), dt_103224}; invoke(t246998, NM(425), SITE(157552), t246999, uint32_t(3)); }); });
for (; truthy(({ const double t247002 = num(k_103240); k_103240 = Value((t247002 - 1.0)); t247002; })); ) {
(void)({ const Value t247003 = self; ({ const Value t247004[] = {Value(8.0), add(({ const Value t247005[] = {Value(1.3), Value(2.3)}; call(G.between3_4021, undefined, t247005, uint32_t(2)); }), rich_103239), Value(({ double t247006 = (1.0 + (0.4 * num(cold3_103232))); (t247006 + (0.5 * num(rich_103239))); }))}; invoke(t247003, NM(3693), SITE(157553), t247004, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_103227, NM(57), SITE(157554)), TX(665))) {
{ Value k_103241 = ({ const Value t247008 = self; ({ const Value t247009[] = {Value(5.0), Value((5.0 + (9.0 * n3_103229))), dt_103224}; invoke(t247008, NM(425), SITE(157555), t247009, uint32_t(3)); }); });
for (; truthy(({ const double t247010 = num(k_103241); k_103241 = Value((t247010 - 1.0)); t247010; })); ) {
(void)({ const Value t247011 = self; ({ const Value t247012[] = {Value(4.0), ({ const Value t247013[] = {Value(1.2), Value(2.2)}; call(G.between3_4021, undefined, t247013, uint32_t(2)); }), Value((0.9 + (less(cold3_103232, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t247011, NM(3693), SITE(157556), t247012, uint32_t(3)); }); });
} }
}
}
bool lift6_103233 = (less(get(self, NM(3670), SITE(157557)), Value(0.5), 1) && less(ped_103230, Value(0.12), 0)); bool shift_103234 = (less(get(t_103223, NM(2569), SITE(157558)), Value(0.0), 1) && !truthy(get(self, NM(3729), SITE(157559))));
(void)({ const bool t247014 = (less(ped_103230, Value(0.08), 0) && (n3_103229 > 0.55)); set(self, NM(520), Value(t247014), SITE(157560)); t247014; });
if (less(get(t_103223, NM(223), SITE(157561)), Value(0.0), 1)) {
(void)({ const double t247016 = ({ Value t247015 = get(self, NM(223), SITE(157562)); Jmax(num(t247015), num(get(t_103223, NM(223), SITE(157563)))); }); set(self, NM(223), Value(t247016), SITE(157564)); t247016; });
} else {
if (truthy(({ const Value t247020 = pops_103231; !truthy(t247020) ? t247020 : ({ const Value t247019 = ({ const Value t247018 = get(self, NM(520), SITE(157565)); !truthy(t247018) ? t247018 : Value(({ Value t247017 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); less(t247017, Value(((num(dt_103224) * 7.0) * num(pops_103231))), 0); })); }); truthy(t247019) ? t247019 : Value(((shift_103234 && (n3_103229 > 0.7)) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t247022 = ({ const Value t247021[] = {Value(0.4), Value(1.0)}; call(G.between3_4021, undefined, t247021, uint32_t(2)); }); set(self, NM(223), t247022, SITE(157566)); t247022; });
if (less(get(self, NM(223), SITE(157567)), Value(0.7), 1)) {
(void)({ const Value t247023 = self; ({ const Value t247024[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t247023, NM(3693), SITE(157568), t247024, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_103233 && equal(get(i_103227, NM(2047), SITE(157569)), TX(2963))) && less(get(t_103223, NM(2043), SITE(157570)), Value(0.35), 1)) && !truthy(get(i_103227, NM(2226), SITE(157571))))) {
{ double k_103242 = 0.0;
for (; (k_103242 < 4.0); (k_103242 = (k_103242 + 1.0))) {
(void)({ const Value t247026 = self; ({ const Value t247027[] = {Value(7.0), ({ Value t247028 = get(self, NM(255), SITE(157572)); add(t247028, (less(get(get(self, NM(160), SITE(157576)), NM(2093), SITE(157577)), Value(1.0), 1) ? Value((num(get(g_103226, NM(752), SITE(157573))) - 0.5)) : get(get(self, NM(160), SITE(157574)), NM(2093), SITE(157575)))); }), Value(0.5), ({ double t247029 = (num(v_103225) - 1.0); add(Value(t247029), call(G.bi_4020, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4019, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t247026, NM(979), SITE(157578), t247027, uint32_t(7)); }); });
} }
}
(void)({ const double t247031 = Jmax(num(ped_103230), ({ Value t247030 = get(self, NM(3670), SITE(157579)); (num(t247030) - (num(dt_103224) * 6.0)); })); set(self, NM(3670), Value(t247031), SITE(157580)); t247031; });
(void)({ const bool t247032 = less(get(t_103223, NM(2569), SITE(157581)), Value(0.0), 1); set(self, NM(3729), Value(t247032), SITE(157582)); t247032; });
if (less(get(self, NM(3677), SITE(157583)), Value(0.0), 1)) {
{
(void)({ const Value t247033 = self; const Value t247035 = get(t247033, NM(3677), SITE(157584)); const double t247036 = (num(t247035) - (num(dt_103224) * 0.9)); set(t247033, NM(3677), Value(t247036), SITE(157585)); t247036; });
if ((less(get(self, NM(3677), SITE(157586)), Value(0.72), 1) || (less(get(self, NM(3677), SITE(157587)), Value(0.2), 1) && less(get(self, NM(3677), SITE(157588)), Value(0.42), 0)))) {
{ Value k_103243 = ({ const Value t247038 = self; ({ const Value t247039[] = {Value(6.0), Value(60.0), dt_103224}; invoke(t247038, NM(425), SITE(157589), t247039, uint32_t(3)); }); });
for (; truthy(({ const double t247040 = num(k_103243); k_103243 = Value((t247040 - 1.0)); t247040; })); ) {
(void)({ const Value t247041 = self; ({ const Value t247042[] = {Value(1.0), ({ Value t247043 = get(self, NM(255), SITE(157590)); add(t247043, Value((equal(get(self, NM(57), SITE(157593)), TX(675)) ? (num(get(self, NM(737), SITE(157591))) * 0.6) : (num(get(g_103226, NM(387), SITE(157592))) - 0.6)))); }), Value((num(get(g_103226, NM(471), SITE(157594))) * 0.72)), Value(({ double t247044 = (num(v_103225) - 1.5); (t247044 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t247045[] = {Value(6.0), Value(9.0)}; call(G.between3_4021, undefined, t247045, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t247041, NM(979), SITE(157595), t247042, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 149632
Value w17622(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103822 = c.fn->held_()[0];  Value i_103826 = c[0]; 
return Value(((num(({ const Value t248843[] = {add(Value((num(n3_103822) * 7.0)), i_103826)}; call(G.rand_4927, undefined, t248843, uint32_t(1)); })) * 2.0) - 1.0));
}
// down 150323
Value w17669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2466), SITE(160074)))) {
{
(void)({ const Value t249750 = get(self, NM(2466), SITE(160075)); invoke(t249750, NM(2549), SITE(160076), nullptr, uint32_t(0)); });
(void)({ const Value t249751 = null; set(self, NM(2466), t249751, SITE(160077)); t249751; });
}
}
if (truthy(get(self, NM(520), SITE(160078)))) {
{
(void)({ const Value t249752 = TX(2); set(get(get(self, NM(520), SITE(160079)), NM(22), SITE(160080)), NM(3761), t249752, SITE(160081)); t249752; });
(void)({ const Value t249753 = null; set(self, NM(520), t249753, SITE(160082)); t249753; });
}
}
return undefined;
}
// skip 150548
Value w17702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250142 = get(self, NM(2161), SITE(160506)); invoke(t250142, NM(1738), SITE(160507), nullptr, uint32_t(0)); });
return undefined;
}
// function 153071
Value w17957(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_105241 = c.fn->held_()[0]; const Value has10_105247 = c.fn->held_()[1];  Value c3_105253 = c[0]; 
return Value(({ double t253399 = std::exp(({ double t253396 = ((-std::fabs((num(get(c3_105253, NM(198), SITE(163799))) - num(want_105241)))) * 1.5); (t253396 - (Jpow(({ Value t253395 = get(c3_105253, NM(604), SITE(163800)); (num(t253395) - (num(get(self, NM(604), SITE(163801))) * 0.9)); }), 2.0) * 3.0)); })); (t253399 * (truthy(({ const Value t253397 = has10_105247; ({ const Value t253398[] = {get(c3_105253, NM(50), SITE(163802))}; invoke(t253397, NM(58), SITE(163803), t253398, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 153627
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value e_105590 = c[0]; 
return Value(({ double t255293 = ({ Value t255291 = ({ Value t255289 = ({ Value t255287 = ({ const Value t255284[] = {e_105590, TX(2051)}; call(G.at15_5054, undefined, t255284, uint32_t(2)); }); add(t255287, ({ const Value t255285 = e_105590; ({ const Value t255286[] = {TX(8068), Value(5000.0)}; invoke(t255285, NM(2379), SITE(165040), t255286, uint32_t(2)); }); })); }); add(t255289, Value((equal(get(e_105590, NM(79), SITE(165041)), TX(36)) ? (0.4 * num(({ const Value t255288[] = {e_105590, TX(6821), TX(8389)}; call(G.at15_5054, undefined, t255288, uint32_t(3)); }))) : 0.0))); }); (num(t255291) * num(({ const Value t255290[] = {e_105590}; call(G.week_5056, undefined, t255290, uint32_t(1)); }))); }); (t255293 * num(({ const Value t255292[] = {e_105590, Value(11.0), Value(15.5)}; call(G.hours_5055, undefined, t255292, uint32_t(3)); }))); }));
}
// function 153634
Value w18186(const Call& c) { (void)c;     Value e_105596 = c[0]; 
return Value((truthy(get(e_105596, NM(430), SITE(165053))) ? 0.35 : 0.0));
}
// function 153660
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value e_105624 = c[0]; 
return ({ const Value t255419[] = {get(e_105624, NM(135), SITE(165116)), Value(2.0), Value(6.0)}; call(G.up3_5052, undefined, t255419, uint32_t(3)); });
}
// function 153762
Value w18256(const Call& c) { (void)c;     Value e_105674 = c[0]; 
return Value((({ double t255627 = ({ double t255624 = ({ bool t255621 = less(get(e_105674, NM(203), SITE(165200)), Value(1500.0), 1); (double(t255621) * num(({ const Value t255619 = e_105674; ({ const Value t255620[] = {TX(14444)}; invoke(t255619, NM(54), SITE(165201), t255620, uint32_t(1)); }); }))); }); (t255624 * num(({ const Value t255622 = e_105674; ({ const Value t255623[] = {Value(4.0), Value(12.0)}; invoke(t255622, NM(405), SITE(165202), t255623, uint32_t(2)); }); }))); }); (t255627 * num(({ const Value t255625 = e_105674; ({ const Value t255626[] = {Value(118.0), Value(272.0)}; invoke(t255625, NM(438), SITE(165203), t255626, uint32_t(2)); }); }))); }) * 1.5));
}
// function 155126
Value w18529(const Call& c) { (void)c;   const Value c2_106353 = c.fn->held_()[0];  Value b_106354 = c[0]; 
return ({ const Value t258607 = b_106354; !truthy(t258607) ? t258607 : ({ const Value t258606[] = {Value(function(w18530, "", 2, {c2_106353, b_106354}, 2))}; construct(global(NM(3168), SITE(167688)), t258606, uint32_t(1)); }); });
}
// function 155129
Value w18531(const Call& c) { (void)c;      
return null;
}
// function 156236
Value w18693(const Call& c) { (void)c;     Value c2_106938 = c[0]; 
return listed({TX(1913), c2_106938});
}
// floor 156569
Value w18729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107055 = c[0]; 
const Value t260802 = get(self, NM(188), SITE(169717)); needObject(t260802); Value k_107056 = get(t260802, NM(164), SITE(169718)); Value X_107057 = get(t260802, NM(114), SITE(169719)); Value g_107058 = get(get(self, NM(188), SITE(169720)), NM(8), SITE(169721));
if (less(get(self, NM(1438), SITE(169722)), Value(0.02), 1)) {
{
Value a2_107059 = ({ const Value t260803[] = {get(self, NM(4048), SITE(169723))}; call(X_107057, undefined, t260803, uint32_t(1)); }); double r_107060 = ((0.14 + (0.64 * num(get(self, NM(1438), SITE(169724))))) * num(k_107056)); double b_107061 = Jmax(1.6, ({ double t260804 = (0.055 * num(k_107056)); (t260804 * (0.5 + (0.5 * num(get(self, NM(1438), SITE(169725)))))); })); double y_107062 = (num(g_107058) - (0.055 * num(k_107056)));
(void)({ const Value t260805 = TX(14565); set(x_107055, NM(27), t260805, SITE(169726)); t260805; });
(void)({ const Value t260806 = x_107055; invoke(t260806, NM(180), SITE(169727), nullptr, uint32_t(0)); });
(void)({ const Value t260807 = x_107055; ({ const Value t260808[] = {a2_107059, Value(y_107062), Value(r_107060), Value(b_107061), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t260807, NM(181), SITE(169728), t260808, uint32_t(7)); }); });
(void)({ const Value t260809 = x_107055; ({ const Value t260810[] = {add(a2_107059, Value((r_107060 * 0.7))), Value((y_107062 + (b_107061 * 0.3))), Value((r_107060 * 0.5)), Value((b_107061 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t260809, NM(181), SITE(169729), t260810, uint32_t(7)); }); });
(void)({ const Value t260811 = x_107055; invoke(t260811, NM(182), SITE(169730), nullptr, uint32_t(0)); });
(void)({ const Value t260812 = TX(14566); set(x_107055, NM(179), t260812, SITE(169731)); t260812; });
(void)({ const double t260813 = 0.8; set(x_107055, NM(183), Value(t260813), SITE(169732)); t260813; });
(void)({ const Value t260814 = x_107055; invoke(t260814, NM(180), SITE(169733), nullptr, uint32_t(0)); });
(void)({ const Value t260815 = x_107055; ({ const Value t260816[] = {Value((num(a2_107059) - (r_107060 * 0.1))), Value((y_107062 - (b_107061 * 0.1))), Value((r_107060 * 0.6)), Value((b_107061 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t260815, NM(181), SITE(169734), t260816, uint32_t(7)); }); });
(void)({ const Value t260817 = x_107055; invoke(t260817, NM(184), SITE(169735), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(827), SITE(169736)))) {
for (Walk t260818(get(self, NM(827), SITE(169737))); t260818.next();) { const Value t260819 = listOf(t260818.now()); Value m3_107063 = element(t260819, 0.0); Value d_107064 = element(t260819, 1.0); Value side8_107065 = element(t260819, 2.0); Value wet7_107066 = element(t260819, 3.0);
(void)({ Value t260821 = ({ const Value t260820[] = {m3_107063}; call(X_107057, undefined, t260820, uint32_t(1)); }); f5282(x_107055, t260821, (num(g_107058) - ((truthy(side8_107065) ? 0.045 : 0.13) * num(k_107056))), k_107056, d_107064, wet7_107066, undefined); });
}
}
return undefined;
}
// foot8 156650
Value f18743(Value a2_107140, Value b_107141, Value l_107142, Value al_107143, Value x_107110, Value k_107113) { if (missing(al_107143)) al_107143 = Value(0.4); 
return ({ double t261231 = Jmax(2.0, (0.07 * num(k_107113))); f1914(x_107110, a2_107140, b_107141, l_107142, Value(t261231), listed({Value(8.0), Value(12.0), Value(14.0)}), al_107143); });
}
Value w18743(const Call& c) { (void)c; const Value x_107110 = c.fn->held_()[0]; const Value k_107113 = c.fn->held_()[1]; return Value(f18743(c[0], c[1], c[2], c[3], x_107110, k_107113)); }
// share 157710
Value w18818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107543 = c[0]; 
Value h4_107544 = get(self, NM(151), SITE(170961));
if (truthy(({ const bool t262380 = !truthy(h4_107544); t262380 ? Value(t262380) : get(self, NM(376), SITE(170962)); }))) {
return Value(1.0);
}
Value g_107545 = ({ const Value t262381[] = {v_107543, ({ const Value t262382 = get(h4_107544, NM(1985), SITE(170963)); truthy(t262382) ? t262382 : Value(0.0); })}; call(G.wetShare_4999, undefined, t262381, uint32_t(2)); });
(void)(g_107545 = ({ Value t262386 = g_107545; add(t262386, Value(({ double t262385 = ({ double t262383 = Jmin(num(g_107545), 0.1); (t262383 - num(g_107545)); }); (t262385 * num(({ const Value t262384[] = {get(h4_107544, NM(1349), SITE(170964)), Value(0.0), Value(0.6)}; call(G.ease_263, undefined, t262384, uint32_t(3)); }))); }))); }));
return ({ Value t262389 = g_107545; add(t262389, Value(({ double t262388 = ({ double t262387 = Jmin(num(g_107545), 0.04); (t262387 - num(g_107545)); }); (t262388 * num(get(h4_107544, NM(3099), SITE(170965)))); }))); });
}
// function 158021
Value w18861(const Call& c) { (void)c;   const Value I2_107808 = c.fn->held_()[0]; const Value hz_107802 = c.fn->held_()[1]; const Value L5_107790 = c.fn->held_()[2]; const Value lit8_107793 = c.fn->held_()[3]; const double warm16_107805 = num(c.fn->held_()[4]); const Value cover3_107803 = c.fn->held_()[5]; const Value snow2_107796 = c.fn->held_()[6]; const Value here3_107791 = c.fn->held_()[7];  Value q2_107848 = c[0]; Value k_107849 = c[1]; Value t_107850 = c[2]; 
return f18857(q2_107848, 0.0, k_107849, t_107850, I2_107808, hz_107802, L5_107790, lit8_107793, warm16_107805, cover3_107803, snow2_107796, here3_107791);
}
// function 158022
Value w18866(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_107790 = c.fn->held_()[0]; const double warm16_107805 = num(c.fn->held_()[1]); const double li_107820 = num(c.fn->held_()[2]); const Value hz_107802 = c.fn->held_()[3]; const Value here3_107791 = c.fn->held_()[4];  Value q2_107853 = c[0]; 
return ({ const Value t263110[] = {({ const Value t263111[] = {({ const Value t263112 = L5_107790; ({ const Value t263113[] = {q2_107853}; invoke(t263112, NM(297), SITE(171577), t263113, uint32_t(1)); }); }), q2_107853, Value(((warm16_107805 + 0.05) * li_107820))}; call(G.mixc2_2024, undefined, t263111, uint32_t(3)); }), get(L5_107790, NM(303), SITE(171578)), Value((Jround((num(f18855(Value(3.0), here3_107791)) * 20.0)) / 20.0))}; call(G.mixc2_2024, undefined, t263110, uint32_t(3)); });
}
// of3 158522
Value w18929(const Call& c) { (void)c;     Value L5_108222 = c[0]; Value k_108223 = c[1]; 
return ({ const Value t263689 = L5_108222; ({ const Value t263690[] = {Value(function(w18930, "", 1, {k_108223}, 2))}; invoke(t263689, NM(381), SITE(172038), t263690, uint32_t(1)); }); });
}
// constructor 159519
Value w18996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t264669 = self; invoke(t264669, NM(199), SITE(172998), nullptr, uint32_t(0)); });
(void)({ const double t264672 = ({ const double t264671 = ({ const double t264670 = 0.0; set(self, NM(508), Value(t264670), SITE(172999)); t264670; }); set(self, NM(4069), Value(t264671), SITE(173000)); t264671; }); set(self, NM(126), Value(t264672), SITE(173001)); t264672; });
(void)({ const double t264673 = (-0.3); set(self, NM(4070), Value(t264673), SITE(173002)); t264673; });
(void)({ const double t264674 = 4.5; set(self, NM(3080), Value(t264674), SITE(173003)); t264674; });
(void)({ const Value t264675 = made(SHAPE(2623), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1379), t264675, SITE(173004)); t264675; });
return self;
}
// say 159969
Value w19037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108713 = c[0]; Value v_108714 = c[1]; Value t265250 = c[2]; if (t265250.undef()) t265250 = Value(0.0); Value near14_108715 = t265250; 
Value w_108716 = element(get(self, NM(2198), SITE(173576)), k_108713);
if ((equal(w_108716, ({ 0.0; undefined; })) ? !equal(v_108714, Value(0.0)) : (less(Value(std::fabs((num(w_108716) - num(v_108714)))), near14_108715, 1) || (equal(v_108714, Value(0.0)) && !equal(w_108716, Value(0.0)))))) {
{
(void)({ const Value t265251 = v_108714; put(get(self, NM(2198), SITE(173577)), k_108713, t265251); t265251; });
(void)({ const Value t265252 = get(get(self, NM(3771), SITE(173578)), NM(3778), SITE(173579)); ({ const Value t265253[] = {TX(2972), made(SHAPE(1179), {k_108713, v_108714})}; invoke(t265252, NM(2494), SITE(173580), t265253, uint32_t(2)); }); });
}
}
return undefined;
}
// lay4 161481
Value w19169(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_109259 = c.fn->held_()[0]; const Value x_109233 = c.fn->held_()[1]; const double e_109260 = num(c.fn->held_()[2]); const Value inside12_109262 = c.fn->held_()[3]; Box* wedge2_109268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_109258 = c.fn->held_()[5]; Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_109365 = c[0]; Value L5_109366 = c[1]; Value t268010 = c[2]; if (t268010.undef()) t268010 = l_109259; Value l12_109367 = t268010; 

if (less(l12_109367, l_109259, 1)) {
while ((less(lengthOf(L5_109366, SITE(176872)), Value(2.0), 1) && ({ Value t268013 = ({ const Value t268011 = L5_109366; ({ const Value t268012[] = {Value(function(w19171, "", 2, {x_109233}, 2)), Value((-9.0))}; invoke(t268011, NM(429), SITE(176873), t268012, uint32_t(2)); }); }); less(t268013, Value((e_109260 - num(l12_109367))), 1); }))) {
{
Value k_109378 = ({ const Value t268014 = L5_109366; ({ const Value t268015[] = {Value(function(w19172, "", 2, {}, 2))}; invoke(t268014, NM(480), SITE(176874), t268015, uint32_t(1)); }); });
(void)({ const Value t268016 = L5_109366; ({ const Value t268017[] = {(less(k_109378, Value(0.0), 1) ? k_109378 : Value(1.0)), Value(1.0)}; invoke(t268016, NM(344), SITE(176875), t268017, uint32_t(2)); }); });
}
}
}
Value W9_109369 = ({ const Value t268018 = L5_109366; ({ const Value t268019[] = {Value(function(w19173, "", 1, {x_109233}, 2))}; invoke(t268018, NM(16), SITE(176876), t268019, uint32_t(1)); }); }); double free4_109370 = ({ double t268022 = (e_109260 - num(l12_109367)); (t268022 - num(({ const Value t268020 = W9_109369; ({ const Value t268021[] = {Value(function(w19174, "", 2, {}, 2)), Value(0.0)}; invoke(t268020, NM(429), SITE(176877), t268021, uint32_t(2)); }); }))); }); double n3_109371 = (num(lengthOf(L5_109366, SITE(176878))) - 1.0); Value on13_109372 = Value(function(w19175, "on13", 1, {inside12_109262, y2_109365, self}, 2));
Box* X02_109373 = box(l12_109367); Box* done2_109374 = box(l12_109367);
(void)({ const Value t268023 = L5_109366; ({ const Value t268024[] = {Value(function(w19176, "", 2, {Value(reinterpret_cast<uint64_t>(X02_109373), 0), Value(n3_109371), on13_109372, W9_109369, Value(reinterpret_cast<uint64_t>(done2_109374), 0), Value(reinterpret_cast<uint64_t>(wedge2_109268), 0), inside12_109262, y2_109365, soft9_109258, x_109233, Value(e_109260), Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0), Value(free4_109370), self}, 2))}; invoke(t268023, NM(21), SITE(176879), t268024, uint32_t(1)); }); });
return undefined;
}
// function 161625
Value w19192(const Call& c) { (void)c;     Value q3_109445 = c[0]; 
return element(q3_109445, 1.0);
}
// function 161637
Value w19197(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_109258 = c.fn->held_()[0]; const Value x_109233 = c.fn->held_()[1]; const double n3_109442 = num(c.fn->held_()[2]); const double x12_109438 = num(c.fn->held_()[3]); const double y2_109439 = num(c.fn->held_()[4]); Box* X_109444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_109440 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_109443 = num(c.fn->held_()[10]);  const Value t268149 = listOf(c[0]); Value s2_109453 = element(t268149, 0.0); Value c2_109454 = element(t268149, 3.0); Value sign4_109455 = element(t268149, 4.0); Value k_109456 = c[1]; 
(void)({ const Value t268151 = ({ const Value t268150 = c2_109454; truthy(t268150) ? t268150 : soft9_109258; }); set(x_109233, NM(27), t268151, SITE(176961)); t268151; });
if (equal(k_109456, Value(n3_109442))) {
{
(void)({ const Value t268152 = TX(9); set(x_109233, NM(31), t268152, SITE(176962)); t268152; });
(void)({ const Value t268153[] = {x_109233, s2_109453, Value(x12_109438), Value(y2_109439), Value((equal(c2_109454, get(G.C_30, NM(32), SITE(176963))) ? 4.0 : 1.0))}; call(G.ink_54, undefined, t268153, uint32_t(5)); });
if (truthy(({ const Value t268154 = sign4_109455; !truthy(t268154) ? t268154 : s2_109453; }))) {
(void)({ const Value t268155[] = {Value(((x12_109438 - num(get(({ const Value t268156 = x_109233; ({ const Value t268157[] = {s2_109453}; invoke(t268156, NM(28), SITE(176964), t268157, uint32_t(1)); }); }), NM(29), SITE(176965)))) - 15.0)), Value(y2_109439)}; call(sign4_109455, undefined, t268155, uint32_t(2)); });
}
(void)({ const Value t268158 = TX(13); set(x_109233, NM(31), t268158, SITE(176966)); t268158; });
}
} else {
{
if (truthy(({ const Value t268159 = sign4_109455; !truthy(t268159) ? t268159 : s2_109453; }))) {
(void)({ const Value t268160[] = {X_109444->v, Value(y2_109439)}; call(sign4_109455, undefined, t268160, uint32_t(2)); });
}
if (truthy(({ const Value t268161 = pour_109275->v; !truthy(t268161) ? t268161 : Value(equal(s2_109453, fuel2_109276->v)); }))) {
{
(void)({ const Value t268162[] = {X_109444->v, Value(y2_109439)}; call(level2_109278->v, undefined, t268162, uint32_t(2)); });
(void)({ const Value t268163 = TX(12); set(x_109233, NM(27), t268163, SITE(176967)); t268163; });
}
}
(void)({ const Value t268164[] = {x_109233, s2_109453, ({ Value t268165 = X_109444->v; add(t268165, Value((truthy(sign4_109455) ? 15.0 : 0.0))); }), Value(y2_109439), Value((equal(c2_109454, get(G.C_30, NM(32), SITE(176968))) ? 4.0 : 1.0))}; call(G.ink_54, undefined, t268164, uint32_t(5)); });
}
}
(void)(X_109444->v = ({ Value t268166 = X_109444->v; add(t268166, add(f19190(element(L5_109440->v, k_109456), x_109233), Value(gap3_109443))); }));
return undefined;
}
// steer 162317
Value w19271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_109723 = c[0]; 
if ((!equal(get(self, NM(2083), SITE(177476)), Value(0.0)) || (!equal(get(self, NM(1183), SITE(177477)), TX(5091)) && !equal(get(self, NM(1183), SITE(177478)), TX(14822))))) {
return undefined;
}
Value n3_109724 = ({ const Value t268759[] = {add(get(self, NM(558), SITE(177479)), side8_109723), Value(0.0), Value(2.0)}; call(G.clamp33_5281, undefined, t268759, uint32_t(3)); });
if (equal(n3_109724, get(self, NM(558), SITE(177480)))) {
{
(void)({ const Value t268760 = side8_109723; set(self, NM(2724), t268760, SITE(177481)); t268760; });
if (equal(get(self, NM(1183), SITE(177482)), TX(5091))) {
(void)({ const Value t268761 = self; ({ const Value t268762[] = {TX(259)}; invoke(t268761, NM(2306), SITE(177483), t268762, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t268763 = n3_109724; set(self, NM(558), t268763, SITE(177484)); t268763; });
(void)({ const Value t268764 = self; const Value t268766 = get(t268764, NM(2732), SITE(177485)); const double t268767 = double(i32(num(t268766)) | i32((less(side8_109723, Value(0.0), 0) ? 1.0 : 2.0))); set(t268764, NM(2732), Value(t268767), SITE(177486)); t268767; });
if (equal(get(self, NM(1183), SITE(177487)), TX(5091))) {
(void)({ const Value t268768 = self; ({ const Value t268769[] = {(equal(get(self, NM(2732), SITE(177488)), Value(3.0)) ? TX(47) : TX(2983))}; invoke(t268768, NM(2306), SITE(177489), t268769, uint32_t(1)); }); });
}
return undefined;
}
// room 163282
Value w19355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110096 = c[0]; Value ahead3_110097 = c[1]; 
Value n3_110098 = Value(9.0);
{ Value k_110099 = ({ const Value t269794 = self; ({ const Value t269795[] = {x_110096}; invoke(t269794, NM(164), SITE(178345), t269795, uint32_t(1)); }); }); Value e_110100 = ({ const Value t269796 = self; ({ const Value t269797[] = {add(x_110096, ahead3_110097)}; invoke(t269796, NM(164), SITE(178346), t269797, uint32_t(1)); }); });
for (; less(k_110099, e_110100, 2); (k_110099 = Value((num(k_110099) + 1.0)))) {
if (({ Value t269799 = ({ Value t269798 = get(self, NM(445), SITE(178347)); element(t269798, k_110099); }); less(t269799, n3_110098, 0); })) {
(void)(n3_110098 = ({ Value t269800 = get(self, NM(445), SITE(178348)); element(t269800, k_110099); }));
}
} }
return n3_110098;
}
// clamp36 163291
Value w19357(const Call& c) { (void)c;     Value x_110105 = c[0]; Value t269806 = c[1]; if (t269806.undef()) t269806 = Value(0.0); Value a2_110106 = t269806; Value t269807 = c[2]; if (t269807.undef()) t269807 = Value(1.0); Value b_110107 = t269807; 
return (less(x_110105, a2_110106, 0) ? a2_110106 : (less(x_110105, b_110107, 1) ? b_110107 : x_110105));
}
// mind 164216
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110431 = c[0]; Value H6_110432 = c[1]; Value x_110433 = c[2]; Value k_110434 = c[3]; 
if (less(get(o_110431, NM(191), SITE(179130)), Value(0.0), 1)) {
(void)({ const Value t270582 = o_110431; const Value t270584 = get(t270582, NM(191), SITE(179131)); const double t270585 = (num(t270584) - 0.5); set(t270582, NM(191), Value(t270585), SITE(179132)); t270585; });
}
Value X_110435 = get(self, NM(1443), SITE(179133));
Value front6_110436 = null; double gap3_110437 = 1000000000.0; double second4_110438 = 1000000000.0; Value slow5_110439 = Value(0.0);
{ double j_110445 = 0.0;
for (; ({ double t270587 = j_110445; less(Value(t270587), get(H6_110432, NM(146), SITE(179134)), 0); }); (j_110445 = (j_110445 + 1.0))) {
{
Value b_110446 = ({ Value t270588 = get(H6_110432, NM(300), SITE(179135)); element(t270588, j_110445); });
if (truthy(({ const bool t270589 = equal(b_110446, o_110431); t270589 ? Value(t270589) : get(b_110446, NM(4073), SITE(179136)); }))) {
continue;
}
double ds_110447 = ({ Value t270590 = get(b_110446, NM(78), SITE(179137)); (num(t270590) - num(get(o_110431, NM(78), SITE(179138)))); });
if ((((({ Value t270591 = get(b_110446, NM(558), SITE(179139)); less(t270591, get(o_110431, NM(558), SITE(179140)), 0); }) && (ds_110447 > (-25.0))) && (ds_110447 < 150.0)) && ({ Value t270592 = get(b_110446, NM(188), SITE(179141)); less(t270592, slow5_110439, 1); }))) {
(void)(slow5_110439 = get(b_110446, NM(188), SITE(179142)));
}
if ((({ Value t270593 = get(b_110446, NM(558), SITE(179143)); equal(t270593, get(o_110431, NM(558), SITE(179144))); }) && (ds_110447 > 0.0))) {
{
if ((ds_110447 < gap3_110437)) {
{
(void)(second4_110438 = gap3_110437);
(void)(gap3_110437 = ds_110447);
(void)(front6_110436 = b_110446);
}
} else {
if ((ds_110447 < second4_110438)) {
(void)(second4_110438 = ds_110447);
}
}
}
}
}
} }
if ((less(get(o_110431, NM(558), SITE(179145)), Value(0.0), 1) && !truthy(get(o_110431, NM(3715), SITE(179146))))) {
(void)({ const double t270598 = ({ Value t270597 = get(o_110431, NM(2563), SITE(179147)); Jmax(num(t270597), ({ Value t270596 = ({ const Value t270594 = get(o_110431, NM(109), SITE(179148)); truthy(t270594) ? t270594 : Value(99.0); }); Jmin(num(t270596), num(({ Value t270595 = slow5_110439; add(t270595, Value(G.QUICK3_5379)); }))); })); }); set(o_110431, NM(2563), Value(t270598), SITE(179149)); t270598; });
} else {
if (less(element(get(X_110435, NM(125), SITE(179150)), k_110434), Value(1.0), 1)) {
{ double j_110448 = 0.0;
for (; ({ double t270600 = j_110448; less(Value(t270600), get(H6_110432, NM(146), SITE(179151)), 0); }); (j_110448 = (j_110448 + 1.0))) {
{
Value b_110449 = ({ Value t270601 = get(H6_110432, NM(300), SITE(179152)); element(t270601, j_110448); });
if (truthy(({ const Value t270604 = ({ const bool t270602 = equal(b_110449, o_110431); t270602 ? Value(t270602) : get(b_110449, NM(4073), SITE(179153)); }); truthy(t270604) ? t270604 : Value(({ Value t270603 = get(b_110449, NM(558), SITE(179154)); less(t270603, get(o_110431, NM(558), SITE(179155)), 2); })); }))) {
continue;
}
double d_110450 = ({ Value t270605 = get(b_110449, NM(78), SITE(179156)); (num(t270605) - num(get(o_110431, NM(78), SITE(179157)))); });
if (((std::fabs(d_110450) < ((num(({ Value t270606 = get(b_110449, NM(59), SITE(179158)); add(t270606, get(o_110431, NM(59), SITE(179159))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t270607 = get(b_110449, NM(188), SITE(179160)); (num(t270607) - num(get(o_110431, NM(188), SITE(179161)))); })) < 4.0))) {
(void)({ const double t270611 = ({ Value t270610 = get(o_110431, NM(2563), SITE(179162)); Jmin(num(t270610), ({ double t270609 = (0.75 * num(get(o_110431, NM(1509), SITE(179163)))); Jmax(t270609, ({ Value t270608 = get(b_110449, NM(188), SITE(179164)); (num(t270608) - G.QUICK3_5379); })); })); }); set(o_110431, NM(2563), Value(t270611), SITE(179165)); t270611; });
}
}
} }
}
}
if (truthy(({ const Value t270613 = front6_110436; !truthy(t270613) ? t270613 : Value(({ double t270612 = gap3_110437; (t270612 < (G.ROOM11_5380 + 40.0)); })); }))) {
(void)({ const double t270620 = ({ Value t270619 = get(o_110431, NM(2563), SITE(179166)); Jmin(num(t270619), ({ Value t270618 = ({ Value t270615 = get(front6_110436, NM(188), SITE(179167)); add(t270615, Value((({ double t270614 = gap3_110437; (t270614 - G.ROOM11_5380); }) * 0.12))); }); Jmax(num(t270618), (0.85 * ({ Value t270617 = get(o_110431, NM(2563), SITE(179168)); Jmin(num(t270617), num(({ const Value t270616 = get(front6_110436, NM(1509), SITE(179169)); truthy(t270616) ? t270616 : get(front6_110436, NM(188), SITE(179170)); }))); }))); })); }); set(o_110431, NM(2563), Value(t270620), SITE(179171)); t270620; });
}
if (truthy(({ const Value t270624 = ({ const Value t270623 = ({ const Value t270622 = ({ const bool t270621 = less(get(self, NM(465), SITE(179172)), Value(2.0), 0); t270621 ? Value(t270621) : get(o_110431, NM(407), SITE(179173)); }); truthy(t270622) ? t270622 : Value(less(get(o_110431, NM(191), SITE(179174)), Value(0.0), 1)); }); truthy(t270623) ? t270623 : get(o_110431, NM(3715), SITE(179175)); }); truthy(t270624) ? t270624 : get(o_110431, NM(792), SITE(179176)); }))) {
return undefined;
}
double N9_110440 = ({ Value t270627 = element(get(X_110435, NM(125), SITE(179177)), k_110434); Jmin(num(t270627), num(({ const Value t270625 = X_110435; ({ const Value t270626[] = {x_110433, Value(200.0)}; invoke(t270625, NM(430), SITE(179178), t270626, uint32_t(2)); }); }))); });
Value to2_110441 = Value((-1.0));
if (less(get(o_110431, NM(558), SITE(179179)), Value(0.0), 1)) {
{
if (less(element(get(X_110435, NM(125), SITE(179180)), k_110434), Value(1.0), 1)) {
(void)(to2_110441 = Value((num(get(o_110431, NM(558), SITE(179181))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t270636 = ({ const Value t270631 = ({ const Value t270630 = ({ const Value t270628 = front6_110436; !truthy(t270628) ? t270628 : Value((gap3_110437 < 75.0)); }); !truthy(t270630) ? t270630 : Value((({ double t270629 = second4_110438; (t270629 - gap3_110437); }) > 130.0)); }); !truthy(t270631) ? t270631 : Value(less(add(get(o_110431, NM(558), SITE(179182)), Value(1.0)), Value(N9_110440), 0)); }); !truthy(t270636) ? t270636 : Value(({ double t270635 = ({ Value t270633 = ({ const Value t270632 = get(o_110431, NM(109), SITE(179183)); truthy(t270632) ? t270632 : Value(99.0); }); Jmin(num(t270633), num(get(o_110431, NM(508), SITE(179184)))); }); less(Value(t270635), ({ Value t270634 = get(front6_110436, NM(188), SITE(179185)); add(t270634, Value(G.QUICK3_5379)); }), 1); })); }))) {
(void)(to2_110441 = add(get(o_110431, NM(558), SITE(179186)), Value(1.0)));
}
}
if (less(to2_110441, Value(0.0), 0)) {
return undefined;
}
Value y_110442 = ({ const Value t270637 = X_110435; ({ const Value t270638[] = {to2_110441, x_110433}; invoke(t270637, NM(8), SITE(179187), t270638, uint32_t(2)); }); }); double see3_110443 = (less(get(self, NM(465), SITE(179188)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_110444 = ({ Value t270639 = to2_110441; less(t270639, get(o_110431, NM(558), SITE(179189)), 0); });
{ double j_110451 = 0.0;
for (; ({ double t270641 = j_110451; less(Value(t270641), get(H6_110432, NM(146), SITE(179190)), 0); }); (j_110451 = (j_110451 + 1.0))) {
{
Value b_110452 = ({ Value t270642 = get(H6_110432, NM(300), SITE(179191)); element(t270642, j_110451); });
if (equal(b_110452, o_110431)) {
continue;
}
double ds_110453 = ({ Value t270643 = get(b_110452, NM(78), SITE(179192)); (num(t270643) - num(get(o_110431, NM(78), SITE(179193)))); }); double L5_110454 = (num(({ Value t270644 = get(b_110452, NM(59), SITE(179194)); add(t270644, get(o_110431, NM(59), SITE(179195))); })) / 2.0);
if (truthy(({ const Value t270645 = get(b_110452, NM(4073), SITE(179196)); !truthy(t270645) ? t270645 : Value(!truthy(get(b_110452, NM(590), SITE(179197)))); }))) {
{
if (back6_110444) {
{
double h4_110455 = ((num(({ Value t270646 = get(b_110452, NM(4), SITE(179198)); add(t270646, get(o_110431, NM(4), SITE(179199))); })) / 2.0) + 0.4); Value go4_110456 = (truthy(get(b_110452, NM(1023), SITE(179203))) ? ({ Value t270648 = get(b_110452, NM(8), SITE(179200)); add(t270648, ({ const Value t270647[] = {get(b_110452, NM(808), SITE(179201)), Value((-3.0)), Value(3.0)}; call(G.clamp4_260, undefined, t270647, uint32_t(3)); })); }) : get(b_110452, NM(573), SITE(179202)));
if (((std::fabs((num(get(b_110452, NM(8), SITE(179204))) - num(y_110442))) > h4_110455) && (std::fabs((num(go4_110456) - num(y_110442))) > h4_110455))) {
continue;
}
}
}
if (((ds_110453 < (L5_110454 + 30.0)) && (((-ds_110453) - L5_110454) < Jmax(25.0, (({ Value t270649 = get(b_110452, NM(188), SITE(179205)); (num(t270649) - num(get(o_110431, NM(188), SITE(179206)))); }) * see3_110443))))) {
return undefined;
}
}
} else {
if (((({ double t270651 = std::fabs((num(get(b_110452, NM(8), SITE(179207))) - num(y_110442))); (t270651 < ((num(({ Value t270650 = get(b_110452, NM(4), SITE(179208)); add(t270650, get(o_110431, NM(4), SITE(179209))); })) / 2.0) + 0.3)); }) && (ds_110453 < (L5_110454 + (back6_110444 ? (10.0 + (Jmax(0.0, ({ Value t270652 = get(o_110431, NM(188), SITE(179210)); (num(t270652) - num(get(b_110452, NM(188), SITE(179211)))); })) * 1.8)) : 45.0)))) && (((-ds_110453) - L5_110454) < ((back6_110444 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t270653 = get(b_110452, NM(188), SITE(179212)); (num(t270653) - num(get(o_110431, NM(188), SITE(179213)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t270654 = to2_110441; set(o_110431, NM(558), t270654, SITE(179214)); t270654; });
(void)({ const double t270655 = (back6_110444 ? 1.0 : (-1.0)); set(o_110431, NM(407), Value(t270655), SITE(179215)); t270655; });
(void)({ const double t270656 = 2.0; set(o_110431, NM(4098), Value(t270656), SITE(179216)); t270656; });
(void)({ const double t270658 = (back6_110444 ? (25.0 + (50.0 * num(({ const Value t270657 = self; invoke(t270657, NM(1347), SITE(179217), nullptr, uint32_t(0)); })))) : 3.0); set(o_110431, NM(191), Value(t270658), SITE(179218)); t270658; });
(void)({ const Value t270659 = (back6_110444 ? TX(2) : TX(7120)); set(o_110431, NM(2255), t270659, SITE(179219)); t270659; });
return undefined;
}
// only 165333
Value w19490(const Call& c) { (void)c;     Value x_110657 = c[0]; 
return Value(!truthy(get(x_110657, NM(299), SITE(179879))));
}
// only 165548
Value w19556(const Call& c) { Globals& G = *now_; (void)c;     Value x_110715 = c[0]; 
return ({ const Value t271212 = ({ const Value t271211[] = {x_110715}; call(G.know_5412, undefined, t271211, uint32_t(1)); }); !truthy(t271212) ? t271212 : Value(equal(get(get(x_110715, NM(248), SITE(179948)), NM(4193), SITE(179949)), TX(3456))); });
}
// lines 165823
Value w19630(const Call& c) { (void)c;      
return listed({listed({TX(2555), TX(15670), TX(15671)}), listed({TX(2), TX(15672)}), listed({TX(2555), TX(15673), TX(293)})});
}
// function 166056
Value w19717(const Call& c) { (void)c;     Value x_110874 = c[0]; 
return ({ const Value t271352 = ({ Value t271350; t271350 = ({ const Value t271351 = get(x_110874, NM(202), SITE(180219)); if (t271351.none()) goto L271349; get(t271351, NM(75), SITE(180220)); }); L271349: t271350; }); truthy(t271352) ? t271352 : Value(less(get(x_110874, NM(146), SITE(180221)), Value(19.0), 1)); });
}
// ollieDoes 166708
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value i_110969 = c[0]; Value part3_110970 = c[1]; 
return Value(((equal(part3_110970, TX(60)) || equal(part3_110970, TX(3145))) || (less(get(element(G.CARS6_5463, i_110969), NM(438), SITE(180281)), Value(1996.0), 0) && !equal(part3_110970, TX(2991)))));
}
// function 167302
Value w19890(const Call& c) { (void)c;   const Value line10_111182 = c.fn->held_()[0];  Value l_111183 = c[0]; 
return Value(equal(element(l_111183, 0.0), line10_111182));
}
// beat 167406
Value w19901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111205 = c[0]; 
Value cls_111206 = ({ const Value t271904[] = {s2_111205}; call(G.classFor_5628, undefined, t271904, uint32_t(1)); }); Value l_111207 = ({ const Value t271907 = ({ const Value t271905 = global(NM(51), SITE(180599)); ({ const Value t271906[] = {G.RIVALS_5516}; invoke(t271905, NM(479), SITE(180600), t271906, uint32_t(1)); }); }); ({ const Value t271908[] = {Value(function(w19902, "", 1, {cls_111206}, 2))}; invoke(t271907, NM(53), SITE(180601), t271908, uint32_t(1)); }); }); Value id_111208 = ({ const Value t271909[] = {s2_111205, l_111207}; call(G.pick4_5457, undefined, t271909, uint32_t(2)); });
return made(SHAPE(2737), {TX(3465), id_111208, Value(2.0), glue({TX(3781), get(element(G.RIVALS_5516, id_111208), NM(146), SITE(180602)), TX(15944)})});
}
// need2 167602
Value w19991(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_111277 = c[0]; Value why_111278 = c[1]; 
return ({ const Value t272030 = ok2_111277; truthy(t272030) ? t272030 : ({ const Value t272029[] = {why_111278}; call(G.stop_5638, undefined, t272029, uint32_t(1)); }); });
}
// function 167642
Value w20004(const Call& c) { (void)c;     Value x_111300 = c[0]; 
return get(x_111300, NM(202), SITE(180753));
}
// function 168094
Value w20059(const Call& c) { (void)c;     Value l_111485 = c[0]; 
return Value(equal(get(l_111485, NM(248), SITE(181432)), Value(2.0)));
}
// winterCar 169342
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111670 = c[0]; 
return Value((((less(get(({ Value t273427 = G.CARS6_5463; element(t273427, get(c2_111670, NM(141), SITE(181785))); }), NM(2206), SITE(181786)), Value(100000.0), 0) && !truthy(get(c2_111670, NM(2105), SITE(181787)))) && !truthy(get(c2_111670, NM(634), SITE(181788)))) && !equal(({ Value t273429; t273429 = ({ const Value t273430 = get(c2_111670, NM(2092), SITE(181789)); if (t273430.none()) goto L273428; get(t273430, NM(116), SITE(181790)); }); L273428: t273429; }), TX(2982))));
}
// function 169648
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111813 = c.fn->held_()[0];  Value c3_111825 = c[0]; 
return ({ const Value t274131[] = {s2_111813, c3_111825}; call(G.ready6_5564, undefined, t274131, uint32_t(2)); });
}
// function 169653
Value w20210(const Call& c) { (void)c;     Value x_111830 = c[0]; 
return element(get(x_111830, NM(2127), SITE(182537)), 0.0);
}
// function 169659
Value w20219(const Call& c) { (void)c;   const Value look7_111821 = c.fn->held_()[0];  const Value t274144 = listOf(c[0]); Value k_111839 = element(t274144, 0.0); Value n3_111840 = element(t274144, 1.0); 
return listed({n3_111840, ({ const Value t274145 = look7_111821; ({ const Value t274146[] = {Value(function(w20220, "", 1, {k_111839}, 2))}; invoke(t274145, NM(56), SITE(182547), t274146, uint32_t(1)); }); })});
}
// function 169668
Value w20231(const Call& c) { (void)c;     Value x_111861 = c[0]; 
return element(x_111861, 1.0);
}
// function 170799
Value w20436(const Call& c) { (void)c;     Value c2_112283 = c[0]; 
if (equal(get(get(c2_112283, NM(78), SITE(184317)), NM(2358), SITE(184318)), TX(4091))) {
return undefined;
}
(void)({ const Value t275685 = c2_112283; ({ const Value t275686[] = {TX(4070), Value(function(w20437, "", 1, {c2_112283}, 2))}; invoke(t275685, NM(2395), SITE(184319), t275686, uint32_t(2)); }); });
return undefined;
}
// at 172568
Value w20697(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_112936 = c.fn->held_()[0]; const Value w_112935 = c.fn->held_()[1]; const Value P15_112933 = c.fn->held_()[2];  Value t_112937 = c[0]; 
double u_112938 = ({ Value t277299 = ({ const Value t277297[] = {t_112937, add(t0_112936, Value(0.2)), add(t0_112936, Value(0.9))}; call(G.S17_5801, undefined, t277297, uint32_t(3)); }); (num(t277299) * (1.0 - num(({ const Value t277298[] = {t_112937, add(t0_112936, Value(2.4)), add(t0_112936, Value(3.0))}; call(G.S17_5801, undefined, t277298, uint32_t(3)); })))); });
return made(SHAPE(2851), {({ const Value t277300 = w_112935; ({ const Value t277301[] = {t_112937}; invoke(t277300, NM(54), SITE(185638), t277301, uint32_t(1)); }); }), ((u_112938 > 0.02) ? listed({Value(function(w20698, "", 1, {P15_112933, Value(u_112938)}, 2))}) : Value(array()))});
}
// weeks 172691
Value w20757(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5922;
}
// function 173884
Value w20880(const Call& c) { (void)c;     Value c2_113280 = c[0]; 
return ({ const Value t278313 = c2_113280; ({ const Value t278314[] = {TX(4056), Value(function(w20881, "", 1, {c2_113280}, 2))}; invoke(t278313, NM(2395), SITE(186383), t278314, uint32_t(2)); }); });
}
// things 174209
Value w20961(const Call& c) { (void)c;      
return Value(array());
}
// function 175900
Value w21107(const Call& c) { Globals& G = *now_; (void)c;     const Value t279844 = listOf(c[0]); Value t_113894 = element(t279844, 0.0); Value q2_113895 = tail(t279844, 1); 
return ({ Arr* t279845 = array(2); t279845->push(Value(Jmax(0.6, (num(t_113894) - G.HALF9_6011)))); spread(t279845, q2_113895); Value{t279845}; });
}
// at 175900
Value w21110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113888 = c.fn->held_()[0];  Value t_113902 = c[0]; 
return ({ const Value t279850 = a2_113888; ({ const Value t279851[] = {Value(({ double t279852 = G.HALF9_6011; Jmax(t279852, num(add(t_113902, Value(G.HALF9_6011)))); }))}; invoke(t279850, NM(54), SITE(187369), t279851, uint32_t(1)); }); });
}
// function 176314
Value w21151(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113984 = c.fn->held_()[0]; const bool sit2_113988 = truthy(c.fn->held_()[1]); const Value u_113986 = c.fn->held_()[2];  Value p2_113990 = c[0]; 
(void)({ const Value t280015 = p2_113990; ({ const Value t280016[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t280015, NM(341), SITE(187493), t280016, uint32_t(3)); }); });
(void)({ const Value t280017[] = {p2_113990, made(SHAPE(2897), {t_113984, (sit2_113988 ? TX(1224) : TX(71)), Value(((less(u_113986, Value(0.0), 1) && less(u_113986, Value(1.0), 0)) ? (num(t_113984) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_113984), 3.0) < 1.5))})}; call(G.dog_1937, undefined, t280017, uint32_t(2)); });
return undefined;
}
// function 177542
Value w21354(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_114533 = c.fn->held_()[0];   
return ({ Value t281805 = get(r_114533, NM(578), SITE(189111)); add(t281805, get(self, NM(4296), SITE(189112))); });
}
// smoke 177903
Value w21419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114756 = c[0]; Value V5_114757 = c[1]; Value q2_114758 = c[2]; 
Value k_114759 = get(V5_114757, NM(164), SITE(189888)); Value G21_114760 = get(self, NM(468), SITE(189889)); Value all6_114761 = ({ const Value t282550[] = {get(get(self, NM(763), SITE(189890)), NM(141), SITE(189891))}; call(G.pipesOf2_1980, undefined, t282550, uint32_t(1)); }); Value up6_114762 = ({ const Value t282551[] = {get(get(self, NM(763), SITE(189892)), NM(141), SITE(189893))}; call(G.stubs_1981, undefined, t282551, uint32_t(1)); });
{ double n3_114763 = 0.0;
for (; ({ double t282553 = n3_114763; (t282553 < (truthy(up6_114762) ? 18.0 : 9.0)); }); (n3_114763 = (n3_114763 + 1.0))) {
{
Value E2_114764 = (truthy(up6_114762) ? element(all6_114761, ({ double t282554 = n3_114763; Jmod(t282554, num(lengthOf(all6_114761, SITE(189894)))); })) : ({ Value t282556; t282556 = ({ const Value t282557 = all6_114761; if (t282557.none()) goto L282555; element(t282557, 0.0); }); L282555: t282556; })); Value ex_114765 = (truthy(E2_114764) ? get(E2_114764, NM(7), SITE(189895)) : get(G21_114760, NM(703), SITE(189896))); Value ey_114766 = (truthy(E2_114764) ? get(E2_114764, NM(8), SITE(189897)) : Value(0.3));
double f3_114767 = ({ double t282558 = (num(get(q2_114758, NM(153), SITE(189898))) * 0.55); (t282558 - ((truthy(up6_114762) ? double(i32(n3_114763) >> (u32(1.0) & 31)) : n3_114763) * 0.09)); });
if (((f3_114767 < 0.0) || (f3_114767 > 1.4))) {
continue;
}
(void)({ double t282563 = ({ Value t282561 = ({ const Value t282559 = V5_114757; ({ const Value t282560[] = {ex_114765}; invoke(t282559, NM(114), SITE(189899), t282560, uint32_t(1)); }); }); (num(t282561) - ((0.15 + (f3_114767 * 1.1)) * num(k_114759))); }); double t282564 = ({ Value t282562 = get(V5_114757, NM(8), SITE(189900)); (num(t282562) - (num(add(ey_114766, Value((f3_114767 * 0.55)))) * num(k_114759))); }); double t282565 = ((0.1 + (f3_114767 * 0.42)) * num(k_114759)); Value t282566 = listed({Value(190.0), Value(192.0), Value(190.0)}); f69(x_114756, Value(t282563), Value(t282564), t282565, t282566, Value((0.5 * (1.0 - (f3_114767 / 1.4)))), Value(n3_114763)); });
}
} }
return undefined;
}
// function 178100
Value w21473(const Call& c) { (void)c;   const Value step5_114874 = c.fn->held_()[0];  Value q2_114885 = c[0]; 
return Value(equal(get(q2_114885, NM(50), SITE(190246)), step5_114874));
}
// carton 178245
Value w21490(const Call& c) { (void)c;     Value p_114931 = c[0]; Value x_114932 = c[1]; Value y_114933 = c[2]; Value w_114934 = c[3]; Value h4_114935 = c[4]; Value s2_114936 = c[5]; 
return ({ const Value t283055 = p_114931; ({ const Value t283056[] = {x_114932, y_114933, Value(function(w21491, "", 1, {w_114934, h4_114935, s2_114936}, 2))}; invoke(t283055, NM(419), SITE(190371), t283056, uint32_t(3)); }); });
}
// box 178981
Value w21614(const Call& c) { (void)c;     Value v_115256 = c[0]; 
return listed({Value((((-num(v_115256)) / 2.0) - 0.4)), Value(((num(v_115256) / 2.0) + 0.4))});
}
// function 179098
Value w21625(const Call& c) { Globals& G = *now_; (void)c;   const Value col_115316 = c.fn->held_()[0];  Value p2_115330 = c[0]; 
return ({ const Value t283913 = p2_115330; ({ const Value t283914[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6169, col_115316), 1.0), Value(0.0)}; invoke(t283913, NM(247), SITE(190950), t283914, uint32_t(6)); }); });
}
// function 179212
Value w21637(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_115390 = num(c.fn->held_()[0]); const Value car3_115386 = c.fn->held_()[1]; const double door4_115392 = num(c.fn->held_()[2]); const bool sat_115393 = truthy(c.fn->held_()[3]); const Value c2_115382 = c.fn->held_()[4];  Value x_115394 = c[0]; Value k_115395 = c[1]; 
double f3_115396 = Jmax(1.0, (52.0 / num(k_115395))); double K2_115397 = (num(k_115395) * f3_115396);
(void)({ const Value t284108 = x_115394; ({ const Value t284109[] = {Value(0.0), Value(((-jolt_115390) * num(k_115395)))}; invoke(t284108, NM(201), SITE(191041), t284109, uint32_t(2)); }); });
(void)({ const Value t284110 = x_115394; ({ const Value t284111[] = {Value((1.0 / f3_115396)), Value((1.0 / f3_115396))}; invoke(t284110, NM(176), SITE(191042), t284111, uint32_t(2)); }); });
(void)({ const Value t284112 = car3_115386; ({ const Value t284113[] = {x_115394, made(SHAPE(2438), {Value(function(w21638, "X", 1, {Value(K2_115397)}, 2)), Value(0.0), Value(K2_115397), Value((60.0 * K2_115397)), Value((12.0 * K2_115397))}), made(SHAPE(2971), {({ const Value t284114[] = {Value(door4_115392)}; call(G.clamp56_6135, undefined, t284114, uint32_t(1)); }), Value(sat_115393), get(c2_115382, NM(132), SITE(191043))})}; invoke(t284112, NM(334), SITE(191044), t284113, uint32_t(3)); }); });
return undefined;
}
// on 179358
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115500 = c[0]; Value n3_115501 = c[1]; 
return Value(({ Value t284322 = ({ const Value t284320[] = {get(c2_115500, NM(153), SITE(191163)), element(G.LOTS3_6172, n3_115501), add(element(G.LOTS3_6172, n3_115501), Value(0.16))}; call(G.st3_6138, undefined, t284320, uint32_t(3)); }); (num(t284322) * (0.8 + (0.2 * num(({ const Value t284321[] = {get(c2_115500, NM(153), SITE(191164)), add(element(G.LOTS3_6172, n3_115501), Value(0.1)), add(element(G.LOTS3_6172, n3_115501), Value(1.3))}; call(G.st3_6138, undefined, t284321, uint32_t(3)); }))))); }));
}
// function 181829
Value w21979(const Call& c) { Globals& G = *now_; (void)c;   const double f3_116853 = num(c.fn->held_()[0]);  Value p2_116854 = c[0]; 
(void)({ const Value t287873 = p2_116854; ({ const Value t287874[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17909), G.INK21_6263, Value(0.004)}; invoke(t287873, NM(158), SITE(193699), t287874, uint32_t(7)); }); });
(void)({ const Value t287875 = p2_116854; ({ const Value t287876[] = {Value(0.25), Value(0.27), Value(function(w21980, "", 1, {}, 2))}; invoke(t287875, NM(419), SITE(193700), t287876, uint32_t(3)); }); });
(void)({ const Value t287877 = p2_116854; ({ const Value t287878[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1747), G.INK21_6263}; invoke(t287877, NM(158), SITE(193701), t287878, uint32_t(6)); }); });
(void)({ const Value t287879 = p2_116854; ({ const Value t287880[] = {Value(0.25), Value(0.21), Value(function(w21982, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t287879, NM(419), SITE(193702), t287880, uint32_t(6)); }); });
(void)({ const Value t287881[] = {p2_116854, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6297, undefined, t287881, uint32_t(5)); });
{ double i_116857 = 0.0;
for (; (i_116857 < 8.0); (i_116857 = (i_116857 + 1.0))) {
if ((!(i_116857 == 2.0) && !(i_116857 == 5.0))) {
(void)({ const Value t287883 = p2_116854; ({ const Value t287884[] = {Value((0.0 + (i_116857 * 0.0625))), Value(0.0), Value(function(w21983, "", 1, {}, 2)), Value((f3_116853 * num(add(Value(0.6), ({ const Value t287885[] = {Value(i_116857), Value(5.0)}; call(G.hash_264, undefined, t287885, uint32_t(2)); })))))}; invoke(t287883, NM(419), SITE(193703), t287884, uint32_t(4)); }); });
}
} }
(void)({ const Value t287886 = p2_116854; ({ const Value t287887[] = {Value(0.25), Value(0.485), Value(0.014), TX(17821), G.INK21_6263, Value(0.004)}; invoke(t287886, NM(143), SITE(193704), t287887, uint32_t(6)); }); });
return undefined;
}
// function 181833
Value w21982(const Call& c) { (void)c;     Value p3_116856 = c[0]; 
return f1921(p3_116856, Value(0.0), Value(object()));
}
// live 182260
Value w22053(const Call& c) { (void)c;      
return Value(0.0);
}
// function 182301
Value w22061(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117058 = c.fn->held_()[0];  Value p2_117061 = c[0]; 
(void)({ const Value t288403 = p2_117061; ({ const Value t288404[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t288403, NM(341), SITE(193919), t288404, uint32_t(3)); }); });
(void)({ const Value t288405[] = {p2_117061, Value(3.0)}; call(G.lying_1896, undefined, t288405, uint32_t(2)); });
(void)({ const Value t288406 = p2_117061; ({ const Value t288407[] = {Value(0.72), Value(0.0), Value(function(w22062, "", 1, {}, 2))}; invoke(t288406, NM(419), SITE(193920), t288407, uint32_t(3)); }); });
if (less(u_117058, Value(1.0), 0)) {
(void)({ const Value t288408 = p2_117061; ({ const Value t288409[] = {Value(1.0), Value(function(w22063, "", 0, {}, 2))}; invoke(t288408, NM(1153), SITE(193921), t288409, uint32_t(2)); }); });
}
Value a2_117062 = ({ const Value t288410[] = {Value((-0.4)), Value(0.6), u_117058}; call(G.mix38_6265, undefined, t288410, uint32_t(3)); });
(void)({ const Value t288411 = p2_117061; ({ const Value t288412[] = {glue({TX(264), a2_117062, TX(4704), add(a2_117062, Value(0.03)), TX(235), ({ const Value t288413[] = {Value(0.64), Value(0.6), u_117058}; call(G.mix38_6265, undefined, t288413, uint32_t(3)); }), TX(235), add(a2_117062, ({ const Value t288414[] = {Value(0.35), Value(0.22), u_117058}; call(G.mix38_6265, undefined, t288414, uint32_t(3)); })), TX(17966), ({ const Value t288415[] = {Value(0.75), Value(1.0), u_117058}; call(G.mix38_6265, undefined, t288415, uint32_t(3)); }), TX(17967), ({ const Value t288416[] = {Value(1.1), Value(1.2), u_117058}; call(G.mix38_6265, undefined, t288416, uint32_t(3)); }), TX(235), ({ const Value t288417[] = {Value(0.68), Value(0.74), u_117058}; call(G.mix38_6265, undefined, t288417, uint32_t(3)); }), TX(235), ({ const Value t288418[] = {Value(1.12), Value(1.52), u_117058}; call(G.mix38_6265, undefined, t288418, uint32_t(3)); }), TX(235), ({ const Value t288419[] = {Value(0.4), Value(0.86), u_117058}; call(G.mix38_6265, undefined, t288419, uint32_t(3)); }), TX(2035), ({ const Value t288420[] = {Value(1.14), Value(1.5), u_117058}; call(G.mix38_6265, undefined, t288420, uint32_t(3)); }), TX(235), ({ const Value t288421[] = {Value(0.2), Value(0.7), u_117058}; call(G.mix38_6265, undefined, t288421, uint32_t(3)); }), TX(17968), ({ const Value t288422[] = {Value(0.1), Value(0.4), u_117058}; call(G.mix38_6265, undefined, t288422, uint32_t(3)); }), TX(17969), ({ const Value t288423[] = {Value(0.7), Value(0.9), u_117058}; call(G.mix38_6265, undefined, t288423, uint32_t(3)); }), TX(4704), ({ const Value t288424[] = {Value(0.4), Value(0.8), u_117058}; call(G.mix38_6265, undefined, t288424, uint32_t(3)); }), TX(1826), ({ const Value t288425[] = {Value(0.2), Value(0.72), u_117058}; call(G.mix38_6265, undefined, t288425, uint32_t(3)); }), TX(4704), ({ const Value t288426[] = {Value((-0.1)), Value(0.66), u_117058}; call(G.mix38_6265, undefined, t288426, uint32_t(3)); }), TX(17970), a2_117062, TX(17971)}), TX(17972), G.INK21_6263, Value(0.02)}; invoke(t288411, NM(248), SITE(193922), t288412, uint32_t(4)); }); });
for (Walk t288427(listed({Value(0.8), Value(0.95), Value(1.05)})); t288427.next();) { Value b_117064 = t288427.now();
(void)({ const Value t288428 = p2_117061; ({ const Value t288429[] = {listed({listed({b_117064, Value(0.08)}), listed({Value((num(b_117064) - 0.03)), Value(0.5)})}), TX(17973), Value(0.015)}; invoke(t288428, NM(204), SITE(193923), t288429, uint32_t(3)); }); });
}
return undefined;
}
// function 182678
Value w22128(const Call& c) { Globals& G = *now_; (void)c;   const double H6_117215 = num(c.fn->held_()[0]);  Value p3_117227 = c[0]; 
(void)({ const Value t288943 = p3_117227; ({ const Value t288944[] = {TX(18042), Value(0.078), Value((H6_117215 - 0.05)), Value(0.019), TX(18041)}; invoke(t288943, NM(153), SITE(194104), t288944, uint32_t(5)); }); });
(void)({ const Value t288945 = p3_117227; ({ const Value t288946[] = {Value(0.078), Value(0.245), Value(function(w22129, "", 1, {}, 2)), Value(0.12)}; invoke(t288945, NM(419), SITE(194105), t288946, uint32_t(4)); }); });
(void)({ const Value t288947[] = {p3_117227, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6297, undefined, t288947, uint32_t(5)); });
(void)({ const Value t288948 = p3_117227; ({ const Value t288949[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18043), TX(18044), Value(0.0), Value(0.0025)}; invoke(t288948, NM(158), SITE(194106), t288949, uint32_t(8)); }); });
(void)({ const Value t288950 = p3_117227; ({ const Value t288951[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18045), Value(0.002)}; invoke(t288950, NM(254), SITE(194107), t288951, uint32_t(4)); }); });
(void)({ const Value t288952 = p3_117227; ({ const Value t288953[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18046), Value(0.002)}; invoke(t288952, NM(204), SITE(194108), t288953, uint32_t(3)); }); });
(void)({ const Value t288954 = p3_117227; ({ const Value t288955[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18046), Value(0.002)}; invoke(t288954, NM(204), SITE(194109), t288955, uint32_t(3)); }); });
(void)({ const Value t288956 = p3_117227; ({ const Value t288957[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18043), Value(0.0)}; invoke(t288956, NM(158), SITE(194110), t288957, uint32_t(6)); }); });
(void)({ const Value t288958 = p3_117227; ({ const Value t288959[] = {TX(18047), Value(0.285), Value(0.192), Value(0.026), TX(18048), TX(11), Value(500.0)}; invoke(t288958, NM(153), SITE(194111), t288959, uint32_t(7)); }); });
(void)({ const Value t288960[] = {p3_117227, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6297, undefined, t288960, uint32_t(5)); });
(void)({ const Value t288961 = p3_117227; ({ const Value t288962[] = {TX(18049), Value(0.285), Value((H6_117215 - 0.05)), Value(0.024), TX(18041)}; invoke(t288961, NM(153), SITE(194112), t288962, uint32_t(5)); }); });
(void)({ const Value t288963 = p3_117227; ({ const Value t288964[] = {TX(18050), Value(0.463), Value((H6_117215 - 0.05)), Value(0.019), TX(18041)}; invoke(t288963, NM(153), SITE(194113), t288964, uint32_t(5)); }); });
(void)({ const Value t288965 = p3_117227; ({ const Value t288966[] = {TX(18051), Value(0.0), TX(18052), Value(0.004)}; invoke(t288965, NM(248), SITE(194114), t288966, uint32_t(4)); }); });
{ double i_117230 = 0.0;
for (; (i_117230 < 19.0); (i_117230 = (i_117230 + 1.0))) {
{
(void)({ const Value t288968 = p3_117227; ({ const Value t288969[] = {Value(0.42), Value((0.28 - (i_117230 * 0.0125))), Value(0.03), Value(0.0045), TX(18053), Value(0.0)}; invoke(t288968, NM(158), SITE(194115), t288969, uint32_t(6)); }); });
(void)({ const Value t288970 = p3_117227; ({ const Value t288971[] = {Value(0.462), Value((0.28 - (i_117230 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_117230, 2.0)) ? TX(18054) : TX(18055)), Value(0.0)}; invoke(t288970, NM(158), SITE(194116), t288971, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 183172
Value w22173(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117409 = c.fn->held_()[0];  Value p2_117410 = c[0]; 

(void)({ const Value t289295 = p2_117410; ({ const Value t289296[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22174(0.35, t_117409)))}), listed({Value(0.68), Value(((-0.05) + f22174(0.7, t_117409)))}), listed({Value(1.0), Value(((-0.12) + f22174(1.0, t_117409)))}), listed({Value(0.68), Value(((-0.2) + f22174(0.7, t_117409)))}), listed({Value(0.32), Value(((-0.27) + f22174(0.35, t_117409)))}), listed({Value(0.0), Value((-0.32))})}), TX(699), G.INK22_6318, Value(0.012)}; invoke(t289295, NM(254), SITE(194354), t289296, uint32_t(4)); }); });
return undefined;
}
// hand7 183188
Value f22177(double q2_117428, double l_117429, double w_117430, Value c2_117431, Value p_117417, Value a2_117418, Value r_117420, Value b_117419) { Globals& G = *now_; if (missing(c2_117431)) c2_117431 = TX(17888); 
return ({ const Value t289327 = p_117417; ({ const Value t289328[] = {listed({listed({Value((num(a2_117418) - ((num(({ const Value t289329[] = {Value(q2_117428)}; call(G.sin11_6321, undefined, t289329, uint32_t(1)); })) * num(r_117420)) * 0.1))), Value((num(b_117419) - ((num(({ const Value t289330[] = {Value(q2_117428)}; call(G.cos10_6322, undefined, t289330, uint32_t(1)); })) * num(r_117420)) * 0.1)))}), listed({add(a2_117418, Value(((num(({ const Value t289331[] = {Value(q2_117428)}; call(G.sin11_6321, undefined, t289331, uint32_t(1)); })) * num(r_117420)) * l_117429))), add(b_117419, Value(((num(({ const Value t289332[] = {Value(q2_117428)}; call(G.cos10_6322, undefined, t289332, uint32_t(1)); })) * num(r_117420)) * l_117429)))})}), c2_117431, Value(w_117430)}; invoke(t289327, NM(204), SITE(194365), t289328, uint32_t(3)); }); });
}
// live 184053
Value w22333(const Call& c) { Globals& G = *now_; (void)c;     Value p_117834 = c[0]; Value t_117835 = c[1]; Value q3_117836 = c[2]; 
(void)({ const Value t290564[] = {p_117834, Value(4.42), Value(0.1)}; call(G.eye4_6332, undefined, t290564, uint32_t(3)); });
for (Walk t290565(listed({Value(4.32), Value(4.54)})); t290565.next();) { Value a2_117837 = t290565.now();
(void)({ const Value t290566[] = {p_117834, a2_117837, Value(0.1), Value(1.0)}; call(G.hole4_6341, undefined, t290566, uint32_t(4)); });
}
(void)({ const Value t290567 = q3_117836; ({ const Value t290568[] = {p_117834, t_117835, TX(2555), Value(5.05), made(SHAPE(1174), {Value((-1.0)), TX(1139), Value(1.0)})}; invoke(t290567, NM(2149), SITE(194918), t290568, uint32_t(5)); }); });
(void)({ const Value t290569 = q3_117836; ({ const Value t290570[] = {p_117834, t_117835, TX(3122), Value(2.35), made(SHAPE(1838), {TX(1025), TX(977)})}; invoke(t290569, NM(2149), SITE(194919), t290570, uint32_t(5)); }); });
(void)({ const Value t290571 = q3_117836; ({ const Value t290572[] = {p_117834, t_117835, TX(15107), Value(1.35), made(SHAPE(1838), {TX(1285), TX(1043)})}; invoke(t290571, NM(2149), SITE(194920), t290572, uint32_t(5)); }); });
(void)({ const Value t290573 = q3_117836; ({ const Value t290574[] = {p_117834, t_117835, TX(3014), Value(3.6), made(SHAPE(3075), {Value((-1.0)), TX(1139)})}; invoke(t290573, NM(2149), SITE(194921), t290574, uint32_t(5)); }); });
(void)({ const Value t290575 = q3_117836; ({ const Value t290576[] = {p_117834, t_117835, TX(3197), Value(5.95), made(SHAPE(3076), {Value((-1.0)), TX(7204), TX(7204), Value(8.0)})}; invoke(t290575, NM(2149), SITE(194922), t290576, uint32_t(5)); }); });
(void)({ const Value t290577[] = {p_117834, t_117835, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_6340, undefined, t290577, uint32_t(5)); });
return undefined;
}
// function 184595
Value w22425(const Call& c) { Globals& G = *now_; (void)c;   const double x_118116 = num(c.fn->held_()[0]); const double y_118114 = num(c.fn->held_()[1]);  Value p2_118117 = c[0]; 
return f6601(p2_118117, TX(828), Value(x_118116), Value((y_118114 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6371, NM(2176), SITE(195258)));
}
// function 184692
Value w22445(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118181 = c[0]; 
(void)({ const Value t291482 = p3_118181; ({ const Value t291483[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6318, Value(0.026)}; invoke(t291482, NM(196), SITE(195344), t291483, uint32_t(7)); }); });
(void)({ const Value t291484 = p3_118181; ({ const Value t291485[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18145), Value(0.018)}; invoke(t291484, NM(196), SITE(195345), t291485, uint32_t(7)); }); });
(void)({ const Value t291486 = p3_118181; ({ const Value t291487[] = {TX(18492), TX(18145), G.INK22_6318, Value(0.003)}; invoke(t291486, NM(248), SITE(195346), t291487, uint32_t(4)); }); });
(void)({ const Value t291488 = p3_118181; ({ const Value t291489[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18145), Value(0.026)}; invoke(t291488, NM(285), SITE(195347), t291489, uint32_t(3)); }); });
(void)({ const Value t291490 = p3_118181; ({ const Value t291491[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18493), G.INK22_6318, Value(0.002)}; invoke(t291490, NM(247), SITE(195348), t291491, uint32_t(7)); }); });
(void)({ const Value t291492 = p3_118181; ({ const Value t291493[] = {Value(0.0), Value(0.17), Value(0.013), TX(18493)}; invoke(t291492, NM(143), SITE(195349), t291493, uint32_t(4)); }); });
return undefined;
}
// function 184801
Value w22470(const Call& c) { Globals& G = *now_; (void)c;     Value p_118261 = c[0]; Value w_118262 = c[1]; Value h4_118263 = c[2]; 
(void)({ const Value t291649[] = {p_118261, w_118262, h4_118263, TX(5529)}; call(G.speck2_6373, undefined, t291649, uint32_t(4)); });
(void)({ const Value t291650 = p_118261; ({ const Value t291651[] = {Value((-0.1)), Value((num(h4_118263) * 0.7)), add(w_118262, Value(0.2)), Value((num(h4_118263) * 0.1)), TX(18512), Value(0.0)}; invoke(t291650, NM(158), SITE(195420), t291651, uint32_t(6)); }); });
return undefined;
}
// live 185048
Value w22519(const Call& c) { Globals& G = *now_; (void)c;     Value p_118413 = c[0]; Value t_118414 = c[1]; Value q3_118415 = c[2]; 
double y_118416 = ((num(get(q3_118415, NM(221), SITE(195606))) / 2.0) - 0.15); Value u_118417 = ({ const Value t292034[] = {q3_118415, t_118414, Value(0.6), Value(0.5)}; call(G.since_6367, undefined, t292034, uint32_t(4)); }); Value v_118418 = ({ const Value t292035[] = {q3_118415, t_118414, Value(1.4), Value(1.2)}; call(G.since_6367, undefined, t292035, uint32_t(4)); });
(void)({ const Value t292036 = p_118413; ({ const Value t292037[] = {Value(0.13), Value(y_118416), Value(function(w22520, "", 1, {u_118417, v_118418}, 2)), Value(0.03)}; invoke(t292036, NM(419), SITE(195607), t292037, uint32_t(4)); }); });
(void)f6601(p_118413, TX(4981), Value(0.02), Value((y_118416 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6371, NM(59), SITE(195608)));
(void)({ double t292040 = ((y_118416 + 0.16) + (0.004 * num(({ const Value t292038[] = {t_118414}; call(G.sin11_6321, undefined, t292038, uint32_t(1)); })))); f6601(p_118413, TX(4981), Value(0.53), Value(t292040), Value(0.1), 0.75, ({ Obj* t292039 = object(2); copyInto(t292039, get(G.CUFF_6371, NM(4339), SITE(195609))); t292039->put(NM(145), Value((-1.0))); Value{t292039}; })); });
return undefined;
}
// NAME3 185438
Value w22588(const Call& c) { Globals& G = *now_; (void)c;     Value id_118627 = c[0]; 
return ({ const Value t292577 = element(G.PEOPLE_5405, id_118627); truthy(t292577) ? t292577 : id_118627; });
}
// asia 185986
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p_118960 = c[0]; 
(void)({ const Value t293522 = p_118960; ({ const Value t293523[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18801), G.INK23_6401, Value(0.006), Value(0.01)}; invoke(t293522, NM(158), SITE(196817), t293523, uint32_t(8)); }); });
(void)({ const Value t293524 = p_118960; ({ const Value t293525[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18773), Value(0.0)}; invoke(t293524, NM(158), SITE(196818), t293525, uint32_t(6)); }); });
(void)({ const Value t293526 = p_118960; ({ const Value t293527[] = {Value(0.1), Value(0.15), Value(0.018), TX(18768), Value(0.0)}; invoke(t293526, NM(143), SITE(196819), t293527, uint32_t(5)); }); });
return undefined;
}
// live 186093
Value w22713(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119052 = c.fn->held_()[0]; const double W9_119053 = num(c.fn->held_()[1]);  Value p_119055 = c[0]; Value t_119056 = c[1]; 
if (truthy(get(({ Value t293697 = G.LAND3_6439; element(t293697, get(q2_119052, NM(79), SITE(196884))); }), NM(603), SITE(196885)))) {
(void)({ const Value t293698[] = {p_119055, Value(W9_119053), t_119056, Value(0.0)}; call(G.sitters_6448, undefined, t293698, uint32_t(4)); });
}
(void)({ const Value t293699[] = {p_119055, Value(4.0), get(q2_119052, NM(49), SITE(196886)), ({ const Value t293700[] = {t_119056, Value(0.6), Value(3.6)}; call(G.st5_6220, undefined, t293700, uint32_t(3)); })}; call(G.easel_6446, undefined, t293699, uint32_t(4)); });
(void)({ const Value t293701[] = {p_119055, Value(5.2), q2_119052, made(SHAPE(3006), {t_119056, Value((-1.0)), (less(t_119056, Value(3.6), 0) ? TX(1280) : (less(t_119056, Value(5.6), 0) ? TX(1113) : TX(69)))})}; call(G.host3_6450, undefined, t293701, uint32_t(4)); });
(void)({ const Value t293702 = p_119055; ({ const Value t293703[] = {Value(5.95), Value(0.0), Value(function(w22714, "", 1, {q2_119052}, 2))}; invoke(t293702, NM(419), SITE(196887), t293703, uint32_t(3)); }); });
return undefined;
}
// back 186366
Value w22760(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119184 = c.fn->held_()[0];  Value p_119187 = c[0]; 
(void)({ const Value t293994[] = {p_119187, Value((-0.1)), W9_119184, Value(0.36), Value(object())}; call(G.rail3_6413, undefined, t293994, uint32_t(5)); });
return undefined;
}
// function 186373
Value w22764(const Call& c) { Globals& G = *now_; (void)c;   const Value i_119191 = c.fn->held_()[0]; const Value coat3_119193 = c.fn->held_()[1]; const double a2_119194 = num(c.fn->held_()[2]);  Value p3_119196 = c[0]; 
return ({ const Value t294009[] = {p3_119196, made(SHAPE(1169), {i_119191, coat3_119193}), Value(0.0), Value(1.0), made(SHAPE(3154), {Value(true), Value((a2_119194 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6277, undefined, t294009, uint32_t(6)); });
}
// quiet 186645
Value w22820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294356; t294356 = ({ const Value t294357 = get(get(self, NM(3778), SITE(197311)), NM(2348), SITE(197312)); if (t294357.none()) goto L294355; invoke(t294357, NM(1112), SITE(197313), nullptr, uint32_t(0)); }); L294355: t294356; });
if (truthy(get(self, NM(132), SITE(197314)))) {
{
(void)({ const Value t294358 = null; set(self, NM(132), t294358, SITE(197315)); t294358; });
(void)({ Value t294360; t294360 = ({ const Value t294361 = get(self, NM(3778), SITE(197316)); const Value t294362 = get(t294361, NM(2142), SITE(197317)); if (t294362.none()) goto L294359; ({ const Value t294363[] = {null}; call(t294362, t294361, t294363, uint32_t(1)); }); }); L294359: t294360; });
}
}
return undefined;
}
// way_ 187077
Value w22915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119493 = c[0]; 
return ({ const Value t295258 = get(self, NM(456), SITE(198326)); const Value t295259 = element(t295258, ({ Value t295260 = made(SHAPE(3176), {TX(3260), TX(2344), TX(2864)}); element(t295260, get(v_119493, NM(2129), SITE(198327))); })); ({ const Value t295261[] = {v_119493}; call(t295259, t295258, t295261, uint32_t(1)); }); });
}
// function 187095
Value w22928(const Call& c) { (void)c;     Value c2_119521 = c[0]; 
return get(c2_119521, NM(2135), SITE(198472));
}
// foot7 188406
Value w23114(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t296735 = G.S36_6506; ({ const double t296734 = ({ double t296731 = G.byUp_6589; double t296732 = G.byDown_6590; Value t296733 = G.byPad_6591; Jmax(Jmax(Jmax(t296731, t296732), num(t296733)), G.byKey2_6592); }); set(t296735, NM(2096), Value(t296734), SITE(199754)); t296734; }); });
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 188558
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value j_119881 = c[0]; 
(void)(G.hornBook_6625 = j_119881);
(void)({ Value t296806 = G.tour_6800; ({ const Value t296805 = get(j_119881, NM(414), SITE(199838)); set(t296806, NM(414), t296805, SITE(199839)); t296805; }); });
return undefined;
}
// function 189515
Value w23394(const Call& c) { Globals& G = *now_; (void)c;     Value e_120185 = c[0]; 
Value k_120186 = get(get(get(e_120185, NM(3799), SITE(200979)), NM(80), SITE(200980)), NM(78), SITE(200981));
if (!truthy(k_120186)) {
return undefined;
}
Value v_120187 = ({ const Value t298117[] = {get(e_120185, NM(3799), SITE(200982))}; call(G.worth2_6797, undefined, t298117, uint32_t(1)); });
if (truthy(({ const Value t298118 = k_120186; ({ const Value t298119[] = {TX(19683)}; invoke(t298118, NM(380), SITE(200983), t298119, uint32_t(1)); }); }))) {
{
if (equal(k_120186, TX(19442))) {
(void)({ const Value t298120 = null; set(G.tour_6800, NM(1184), t298120, SITE(200984)); t298120; });
(void)({ Value t298123 = G.tour_6800; ({ const Value t298122 = add(Value((std::floor((num(({ const Value t298121 = get(G.tour_6800, NM(133), SITE(200985)); truthy(t298121) ? t298121 : Value(0.0); })) / 24.0)) * 24.0)), v_120187); set(t298123, NM(133), t298122, SITE(200986)); t298122; }); });
} else {
(void)({ const Value t298124 = G.tour_6800; ({ const Value t298125[] = {({ const Value t298126 = k_120186; ({ const Value t298127[] = {Value(4.0)}; invoke(t298126, NM(232), SITE(200987), t298127, uint32_t(1)); }); }), v_120187}; invoke(t298124, NM(486), SITE(200988), t298125, uint32_t(2)); }); });
}
return call(G.labels_6798, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_120186, TX(5261))) {
{
(void)({ const Value t298128 = v_120187; set(G.S36_6506, NM(2506), t298128, SITE(200989)); t298128; });
(void)({ const Value t298129 = G.store4_4979; ({ const Value t298130[] = {TX(5261), v_120187}; invoke(t298129, NM(200), SITE(200990), t298130, uint32_t(2)); }); });
}
} else {
if (equal(k_120186, TX(41))) {
{
(void)({ const Value t298131 = G.store4_4979; ({ const Value t298132[] = {add(TX(14286), get(G.S36_6506, NM(141), SITE(200991))), ({ Obj* t298133 = object(2); copyInto(t298133, ({ const Value t298134 = G.store4_4979; ({ const Value t298135[] = {add(TX(14286), get(G.S36_6506, NM(141), SITE(200992))), Value(object())}; invoke(t298134, NM(197), SITE(200993), t298135, uint32_t(2)); }); })); t298133->put(NM(478), Value(Jmax(0.1, num(v_120187)))); Value{t298133}; })}; invoke(t298131, NM(200), SITE(200994), t298132, uint32_t(2)); }); });
(void)({ const double t298136 = Jmax(0.1, num(v_120187)); set(get(get(G.S36_6506, NM(1099), SITE(200995)), NM(2309), SITE(200996)), NM(478), Value(t298136), SITE(200997)); t298136; });
(void)({ const Value t298137 = G.host4_6487; ({ const Value t298138[] = {TX(2972), made(SHAPE(1179), {Value(13.0), Value(Jmax(0.1, num(v_120187)))})}; invoke(t298137, NM(2494), SITE(200998), t298138, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t298139 = v_120187; put(get(G.S36_6506, NM(787), SITE(200999)), k_120186, t298139); t298139; });
(void)({ const Value t298140 = G.store4_4979; ({ const Value t298141[] = {TX(2506), get(G.S36_6506, NM(787), SITE(201000))}; invoke(t298140, NM(200), SITE(201001), t298141, uint32_t(2)); }); });
}
}
}
if (!equal(k_120186, TX(41))) {
(void)f6646();
}
(void)call(G.labels_6798, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 189656
Value w23402(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6788 = Value(0.0));
if (equal(G.sheet9_6711, TX(4684))) {
(void)f6683(G.sheet9_6711, Value(true));
}
return undefined;
}
// function 189767
Value w23405(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6787 = Value(0.0));
if (truthy(({ const Value t298387 = G.sheet9_6711; !truthy(t298387) ? t298387 : Value(!equal(G.sheet9_6711, TX(3211))); }))) {
(void)f6683(G.sheet9_6711, Value(true));
}
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f8, "clocks.js:202 ringed"},
{(const void*)f32, "built.js:16 edges"},
{(const void*)f81, "shadows.js:34 lies"},
{(const void*)w124, "mould.js:34 closePath"},
{(const void*)w154, "germanykit.js:19 flood"},
{(const void*)w175, "germanykit.js:64 function"},
{(const void*)w181, "form.js:50 function"},
{(const void*)w202, "waterface.js:47 function"},
{(const void*)w217, "germanyview.js:113 function"},
{(const void*)f345, "road.js:71 level_"},
{(const void*)w393, "road.js:161 function"},
{(const void*)w539, "carforms.js:385 function"},
{(const void*)f608, "carpipes.js:42 tube3"},
{(const void*)w636, "carart.js:1235 function"},
{(const void*)w650, "carart.js:1276 function"},
{(const void*)f699, "carart.js:1395 pane10"},
{(const void*)f748, "roadfine.js:89 tubes"},
{(const void*)f767, "roadcars.js:138 beacon"},
{(const void*)w813, "lampmap.js:14 patch2"},
{(const void*)w970, "fauna.js:195 function"},
{(const void*)f1117, "roadstop.js:32 boxes"},
{(const void*)f1118, "roadstop.js:33 H6"},
{(const void*)w1121, "roadstop.js:34 Y"},
{(const void*)w1138, "roadstop.js:54 function"},
{(const void*)w1140, "roadstop.js:56 function"},
{(const void*)w1211, "stationlocal.js:53 function"},
{(const void*)f1212, "stationlocal.js:54 play"},
{(const void*)w1227, "stationlocal.js:61 function"},
{(const void*)g1257, "stationlocal.js:81 function"}, {(const void*)w1257, "stationlocal.js:81 function"},
{(const void*)g1287, "stationlocal.js:97 function"}, {(const void*)w1287, "stationlocal.js:97 function"},
{(const void*)w1290, "stationlocal.js:100 n"},
{(const void*)w1304, "stationlocal.js:110 function"},
{(const void*)w1313, "stationlocal.js:120 guest"},
{(const void*)g1401, "stationlocal.js:171 function"}, {(const void*)w1401, "stationlocal.js:171 function"},
{(const void*)g1410, "stationwild.js:12 function"}, {(const void*)w1410, "stationwild.js:12 function"},
{(const void*)w1726, "stationmoon.js:20 function"},
{(const void*)f1822, "africabeasts.js:105 paintMarks"},
{(const void*)w1933, "shopwrecks.js:36 function"},
{(const void*)w1972, "roadcut.js:48 function"},
{(const void*)w2000, "roadpaint.js:22 function"},
{(const void*)f2262, "roadview.js:281 lane_"},
{(const void*)f2316, "roadview.js:427 at_z"},
{(const void*)f2332, "roadview.js:446 homes"},
{(const void*)w2385, "roadview.js:532 function"},
{(const void*)f2551, "roadview.js:211 kit5"},
{(const void*)f2567, "roadview.js:220 seaAt"}, {(const void*)w2567, "roadview.js:220 seaAt"},
{(const void*)w2681, "alpsvillage.js:35 function"},
{(const void*)f2684, "alpsvillage.js:42 h4"},
{(const void*)f2741, "nevadaview.js:127 fill"},
{(const void*)w2767, "nevadaview.js:326 function"},
{(const void*)w2938, "africalittles.js:106 function"},
{(const void*)f2965, "africaview.js:126 jag"},
{(const void*)f3001, "africamarket.js:63 hall5"},
{(const void*)f3367, "mooncity.js:39 columns"},
{(const void*)w3370, "mooncity.js:42 function"},
{(const void*)f3561, "moonsky.js:33 put2"},
{(const void*)f3641, "dreamview.js:33 r"},
{(const void*)f3647, "dreamview.js:42 r"},
{(const void*)f3695, "japankit.js:140 paddies2"},
{(const void*)f3771, "japantokyo.js:128 put7"}, {(const void*)w3771, "japantokyo.js:128 put7"},
{(const void*)f3811, "japantokyo.js:176 strip6"},
{(const void*)f3818, "japantokyo.js:185 greenboard"},
{(const void*)w3848, "japantokyo.js:231 skip"},
{(const void*)w3868, "japantowns.js:30 function"},
{(const void*)w3876, "japantowns.js:40 function"},
{(const void*)f3879, "japantowns.js:45 bathhouse"},
{(const void*)f4099, "earth.js:57 part"},
{(const void*)f4105, "earth.js:68 land"},
{(const void*)w4115, "earth.js:75 function"},
{(const void*)w4116, "earth.js:75 function"},
{(const void*)w4188, "roofs.js:129 function"},
{(const void*)f4206, "gallery.js:15 lo"}, {(const void*)w4206, "gallery.js:15 lo"},
{(const void*)f4239, "borewall.js:5 build5"},
{(const void*)w4310, "canyon.js:24 function"},
{(const void*)f4313, "canyon.js:30 low9"},
{(const void*)f4329, "stop.js:18 line10"},
{(const void*)w4366, "form3.js:39 function"},
{(const void*)w4382, "form3.js:82 function"},
{(const void*)w4400, "form3.js:102 function"},
{(const void*)w4710, "tokyo.js:35 function"},
{(const void*)w4848, "solid.js:39 function"},
{(const void*)f4858, "solid.js:50 put_"},
{(const void*)w4918, "solid.js:81 function"},
{(const void*)w4920, "solid.js:82 function"},
{(const void*)f5106, "rows.js:8 even"},
{(const void*)w5109, "rows.js:10 function"},
{(const void*)f5329, "board.js:134 tile"},
{(const void*)f5378, "builder.js:62 fell"}, {(const void*)w5378, "builder.js:62 fell"},
{(const void*)w5503, "story.js:573 function"},
{(const void*)w5550, "careerroad.js:32 function"},
{(const void*)w5567, "careerroad.js:66 function"},
{(const void*)f5663, "career.js:447 driveOffers"},
{(const void*)f5670, "career.js:480 leftovers"},
{(const void*)w5703, "career.js:720 function"},
{(const void*)w5822, "career.js:957 view9"},
{(const void*)w5881, "shoprudy.js:39 function"},
{(const void*)f5939, "shopunder.js:24 boots"},
{(const void*)w5962, "shopunder.js:47 function"},
{(const void*)w6059, "shopdrive.js:36 function"},
{(const void*)w6142, "shophome.js:69 function"},
{(const void*)f6172, "shopshed.js:29 blanket"},
{(const void*)w6178, "shopshed.js:123 function"},
{(const void*)w6257, "shopshed.js:224 view"},
{(const void*)f6269, "shopshed.js:237 x"},
{(const void*)w6282, "shopshed.js:254 function"},
{(const void*)f6302, "shopshed.js:267 caught"}, {(const void*)w6302, "shopshed.js:267 caught"},
{(const void*)f6303, "shopshed.js:268 x"},
{(const void*)w6459, "shopacts.js:162 function"},
{(const void*)w6468, "shopacts.js:177 at"},
{(const void*)f6491, "shopdeal.js:25 worn3"},
{(const void*)w6521, "shopdeal.js:100 function"},
{(const void*)w6670, "main.js:218 function"},
{(const void*)w6712, "main.js:606 function"},
{(const void*)w6811, "draw.js:119 channels"},
{(const void*)w6885, "draw.js:252 sort2"},
{(const void*)w6920, "draw.js:303 function"},
{(const void*)f6940, "draw.js:350 k"}, {(const void*)w6940, "draw.js:350 k"},
{(const void*)f6969, "dials2.js:15 spot6"},
{(const void*)w7033, "dials2.js:182 function"},
{(const void*)w7095, "dials2.js:340 function"},
{(const void*)w7121, "dials2.js:393 back"},
{(const void*)w7208, "dials.js:118 labels"},
{(const void*)w7358, "dials.js:407 cell"},
{(const void*)w7390, "dials.js:433 pos"},
{(const void*)w7401, "dials.js:446 live"},
{(const void*)w7493, "clocks.js:47 function"},
{(const void*)w7523, "clocks.js:206 function"},
{(const void*)w7555, "clocks.js:237 clock"},
{(const void*)w7568, "clocks.js:269 tints"},
{(const void*)w7704, "motion.js:45 hit"},
{(const void*)w7734, "keysigns.js:3 pic"},
{(const void*)w7745, "peoples.js:21 mm"},
{(const void*)w7780, "townfolk.js:30 townOf"},
{(const void*)w7856, "form.js:45 save"},
{(const void*)w7979, "germanydom.js:8 shape2"},
{(const void*)w8068, "pumproofs.js:39 function"},
{(const void*)f8166, "alpsview.js:51 H6"},
{(const void*)f8170, "alpsview.js:60 soil"},
{(const void*)w8200, "alpsview.js:86 function"},
{(const void*)w8284, "germanysights.js:62 function"},
{(const void*)w8553, "road.js:5 area2"},
{(const void*)w8582, "loads.js:8 isLoaded"},
{(const void*)f8716, "dusk.js:23 on13"},
{(const void*)w8805, "carart.js:1340 function"},
{(const void*)w8871, "roadcars.js:84 sledge"},
{(const void*)w9005, "roadclose.js:85 function"},
{(const void*)w9066, "roadroom.js:68 function"},
{(const void*)w9115, "roadhand.js:115 soon"},
{(const void*)w9134, "roadround.js:5 slow"},
{(const void*)w9165, "roadpast.js:67 drop"},
{(const void*)w9190, "traffic.js:29 mixAt"},
{(const void*)w9302, "figure.js:45 drive"},
{(const void*)w9312, "figure.js:55 brow"},
{(const void*)w9537, "roadyard.js:84 function"},
{(const void*)g9570, "stationroom.js:33 pay"}, {(const void*)w9570, "stationroom.js:33 pay"},
{(const void*)w9688, "roadstop.js:185 rear"},
{(const void*)w9730, "stationlocal.js:33 table3"},
{(const void*)w9763, "stationmoonrest.js:7 function"},
{(const void*)w9892, "stationlife.js:61 flap"},
{(const void*)w9940, "stationlife.js:114 follow"},
{(const void*)f9974, "stationlife.js:167 n3"},
{(const void*)w10037, "stationlife.js:242 dark"},
{(const void*)w10164, "roadherd.js:61 pieces"},
{(const void*)w10182, "shopwrecks.js:1 starSide"},
{(const void*)w10205, "shopthings.js:1 drum"},
{(const void*)w10233, "shopthings.js:1 spanner"},
{(const void*)w10244, "roadage.js:44 worn2"},
{(const void*)w10267, "roadage.js:67 looks"},
{(const void*)w10333, "roadage.js:152 function"},
{(const void*)w10452, "clouds.js:156 get"},
{(const void*)w10700, "shopthings.js:36 glow"},
{(const void*)w10785, "shopwrecks.js:4 extras"},
{(const void*)w10915, "light.js:143 lerp3"},
{(const void*)w11004, "sites.js:83 hut"},
{(const void*)w11046, "sites.js:141 function"},
{(const void*)f11088, "sites.js:219 put7"},
{(const void*)w11155, "roadview.js:131 crown"},
{(const void*)w11213, "alpssights.js:31 borgo"},
{(const void*)w11229, "alpssights.js:53 fivetowers"},
{(const void*)w11255, "alpssights.js:97 bighotel"},
{(const void*)w11263, "alpssights.js:105 r"},
{(const void*)w11370, "alpsregions.js:5 warm5"},
{(const void*)w11403, "alpslittles.js:6 table4"},
{(const void*)w11416, "alpslittles.js:29 lungolago"},
{(const void*)w11476, "alps.js:80 shop"},
{(const void*)w11579, "nevadaview.js:240 function"},
{(const void*)w11591, "nevadaview.js:259 post"},
{(const void*)w11792, "nevadasights.js:22 function"},
{(const void*)w11810, "nevadasights.js:42 stampmill"},
{(const void*)w11865, "nevadasights.js:104 sheepwagon"},
{(const void*)w12027, "nevadalittles.js:132 basesign"},
{(const void*)w12041, "nevadalittles.js:146 drillrig"},
{(const void*)w12112, "nevadacity.js:77 neonyard"},
{(const void*)w12142, "nevada.js:4 hot"},
{(const void*)w12235, "africahouses.js:58 roofbags"},
{(const void*)w12262, "africalittles.js:37 each"},
{(const void*)w12333, "africalittles.js:93 angler"},
{(const void*)w12345, "africaview.js:7 wide2"},
{(const void*)w12356, "africaview.js:20 baobab"},
{(const void*)w12541, "asiaview.js:7 P26"},
{(const void*)w12553, "asiaview.js:16 disc"},
{(const void*)w12750, "asiaplaces.js:84 silk"},
{(const void*)w12785, "asiaplaces.js:187 function"},
{(const void*)w12895, "africaplaces.js:146 function"},
{(const void*)w12907, "africaplaces.js:160 minaret"},
{(const void*)w12920, "africaplaces.js:174 seaweed"},
{(const void*)w13043, "asiabazaar.js:10 table7"},
{(const void*)w13109, "asiabazaar.js:82 function"},
{(const void*)w13125, "asia.js:22 delta"},
{(const void*)w13142, "asia.js:58 ground"},
{(const void*)w13262, "floridaview.js:205 function"},
{(const void*)w13268, "floridaview.js:214 conchbar"},
{(const void*)w13272, "floridaview.js:214 function"},
{(const void*)w13293, "floridaview.js:243 bonfire"},
{(const void*)w13333, "floridaview.js:284 cranes"},
{(const void*)w13442, "floridaplaces.js:202 function"},
{(const void*)w13449, "floridaplaces.js:206 function"},
{(const void*)w13460, "floridaplaces.js:211 dryport"},
{(const void*)w13545, "floridacity.js:9 free"},
{(const void*)f13706, "moonstamp.js:56 r"},
{(const void*)w13726, "moonstamp.js:76 crates"},
{(const void*)w13795, "moontown.js:86 slide"},
{(const void*)w13821, "moontown.js:118 sketch"},
{(const void*)w13898, "mooncity.js:242 ground"},
{(const void*)w13899, "mooncity.js:242 may"},
{(const void*)f13931, "moonlockview.js:28 r"},
{(const void*)w13957, "moonlockview.js:123 function"},
{(const void*)w14115, "japankit.js:10 pen6"},
{(const void*)f14166, "japankit.js:85 sw"},
{(const void*)w14194, "japankit.js:116 function"},
{(const void*)w14219, "japantokyo.js:29 cover2"},
{(const void*)w14276, "japansights.js:12 function"},
{(const void*)w14350, "japanplaces.js:79 function"},
{(const void*)w14386, "japanlittles.js:26 uni"},
{(const void*)w14402, "japanlittles.js:53 mirror"},
{(const void*)w14500, "japanlittles.js:148 shovellers"},
{(const void*)w14545, "japan.js:11 city3"},
{(const void*)w14551, "japan.js:21 knolls2"},
{(const void*)w14589, "track.js:24 walk"},
{(const void*)w14598, "track.js:44 slide"},
{(const void*)w14634, "stamps.js:24 hue3"},
{(const void*)w14667, "stamps.js:75 function"},
{(const void*)w14786, "gallery.js:5 near9"},
{(const void*)w14871, "stop.js:16 function"},
{(const void*)w14882, "backs.js:11 alps"},
{(const void*)w14902, "close.js:19 function"},
{(const void*)w15266, "lineup.js:5 clamp12"},
{(const void*)w15451, "scene.js:186 line10"},
{(const void*)w15459, "scene.js:192 function"},
{(const void*)w15736, "pen.js:23 css"},
{(const void*)w15861, "traffic.js:74 back"},
{(const void*)w15874, "traffic.js:97 nose"},
{(const void*)w16038, "traffic.js:411 nose"},
{(const void*)w16116, "traffic.js:540 lid2"},
{(const void*)w16154, "traffic.js:609 back"},
{(const void*)w16178, "traffic.js:645 face"},
{(const void*)w16306, "young.js:14 box7"},
{(const void*)w16372, "young.js:497 dash"},
{(const void*)w16376, "young.js:545 bonnet"},
{(const void*)f16388, "young.js:654 c2"},
{(const void*)w16401, "young.js:742 draw"},
{(const void*)w16410, "street.js:5 function"},
{(const void*)w16413, "street.js:7 box8"},
{(const void*)w16517, "icons.js:299 dash"},
{(const void*)w16578, "cars3.js:97 draw"},
{(const void*)w16633, "cars2.js:162 function"},
{(const void*)w16644, "cars2.js:227 front"},
{(const void*)w16651, "cars2.js:309 dash"},
{(const void*)w16666, "groupc.js:5 function"},
{(const void*)w16694, "hoods.js:9 gap2"},
{(const void*)w16706, "hoods.js:25 lid4"},
{(const void*)w16714, "hoods.js:39 draw"},
{(const void*)w16718, "hoods.js:46 draw"},
{(const void*)w16817, "out.js:45 function"},
{(const void*)w16901, "rules.js:50 function"},
{(const void*)w16923, "herd.js:41 A_2"},
{(const void*)w16987, "yard.js:20 bays"},
{(const void*)w16997, "gl.js:64 THROW"},
{(const void*)f17191, "view.js:166 front6"},
{(const void*)w17289, "eight.js:19 also"},
{(const void*)w17301, "eight.js:76 function"},
{(const void*)w17373, "cab.js:44 tone"},
{(const void*)w17490, "scene.js:250 act"},
{(const void*)w17526, "scene.js:377 function"},
{(const void*)w17536, "scene.js:397 function"},
{(const void*)w17550, "scene.js:455 breath"},
{(const void*)w17622, "crash.js:33 function"},
{(const void*)w17669, "ride.js:25 down"},
{(const void*)w17702, "strip.js:16 skip"},
{(const void*)w17957, "crowd.js:231 function"},
{(const void*)w18180, "surroundlife.js:187 function"},
{(const void*)w18186, "surroundlife.js:194 function"},
{(const void*)w18211, "surroundlife.js:208 function"},
{(const void*)w18256, "surround.js:56 function"},
{(const void*)w18529, "station.js:155 function"},
{(const void*)w18531, "station.js:155 function"},
{(const void*)w18693, "announcer.js:113 function"},
{(const void*)w18729, "stage.js:63 floor"},
{(const void*)f18743, "stage.js:83 foot8"}, {(const void*)w18743, "stage.js:83 foot8"},
{(const void*)w18818, "venue.js:69 share"},
{(const void*)w18861, "venue.js:127 function"},
{(const void*)w18866, "venue.js:128 function"},
{(const void*)w18929, "board.js:43 of3"},
{(const void*)w18996, "roadaid.js:55 constructor"},
{(const void*)w19037, "reins.js:17 say"},
{(const void*)w19169, "tour.js:248 lay4"},
{(const void*)w19192, "tour.js:283 function"},
{(const void*)w19197, "tour.js:284 function"},
{(const void*)w19271, "hello.js:50 steer"},
{(const void*)w19355, "track.js:25 room"},
{(const void*)w19357, "body.js:4 clamp36"},
{(const void*)w19399, "others.js:36 mind"},
{(const void*)w19490, "story.js:127 only"},
{(const void*)w19556, "story.js:252 only"},
{(const void*)w19630, "story.js:367 lines"},
{(const void*)w19717, "story.js:518 function"},
{(const void*)w19769, "career.js:128 ollieDoes"},
{(const void*)w19890, "career.js:410 function"},
{(const void*)w19901, "career.js:461 beat"},
{(const void*)w19991, "career.js:544 need2"},
{(const void*)w20004, "career.js:553 function"},
{(const void*)w20059, "career.js:599 function"},
{(const void*)w20144, "career.js:888 winterCar"},
{(const void*)w20208, "career.js:1005 function"},
{(const void*)w20210, "career.js:1006 function"},
{(const void*)w20219, "career.js:1010 function"},
{(const void*)w20231, "career.js:1013 function"},
{(const void*)w20436, "shoprudy.js:68 function"},
{(const void*)w20697, "shopollie.js:181 at"},
{(const void*)w20757, "shophome.js:1 weeks"},
{(const void*)w20880, "shophome.js:95 function"},
{(const void*)w20961, "shopshed.js:5 things"},
{(const void*)w21107, "shopacts.js:169 function"},
{(const void*)w21110, "shopacts.js:169 at"},
{(const void*)w21151, "shoplife.js:25 function"},
{(const void*)w21354, "shop.js:48 function"},
{(const void*)w21419, "shop.js:108 smoke"},
{(const void*)w21473, "shopview.js:47 function"},
{(const void*)w21490, "shopdeal.js:39 carton"},
{(const void*)w21614, "firstplaces.js:29 box"},
{(const void*)w21625, "firstplaces.js:57 function"},
{(const void*)w21637, "firstplaces.js:80 function"},
{(const void*)w21660, "firstplaces.js:118 on"},
{(const void*)w21979, "weekcard.js:95 function"},
{(const void*)w21982, "weekcard.js:95 function"},
{(const void*)w22053, "weekcard.js:144 live"},
{(const void*)w22061, "weekcard.js:147 function"},
{(const void*)w22128, "weekcard.js:191 function"},
{(const void*)w22173, "storyart.js:32 function"},
{(const void*)f22177, "storyart.js:34 hand7"},
{(const void*)w22333, "storyart.js:134 live"},
{(const void*)w22425, "storyart.js:186 function"},
{(const void*)w22445, "storyart.js:191 function"},
{(const void*)w22470, "storyart.js:201 function"},
{(const void*)w22519, "storyart.js:217 live"},
{(const void*)w22588, "storyview.js:24 NAME3"},
{(const void*)w22683, "roadcards.js:46 asia"},
{(const void*)w22713, "roadcards.js:66 live"},
{(const void*)w22760, "roadcards.js:102 back"},
{(const void*)w22764, "roadcards.js:103 function"},
{(const void*)w22820, "careerview.js:83 quiet"},
{(const void*)w22915, "careerview.js:203 way_"},
{(const void*)w22928, "careerview.js:210 function"},
{(const void*)w23114, "main.js:258 foot7"},
{(const void*)w23133, "main.js:273 function"},
{(const void*)w23394, "main.js:478 function"},
{(const void*)w23402, "main.js:487 function"},
{(const void*)w23405, "main.js:496 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
