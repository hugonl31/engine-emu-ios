#include "game.hpp"
// function 10041
Value w49(const Call& c) { (void)c;   const double X_8480 = num(c.fn->held_()[0]);  Value q2_8490 = c[0]; 
return Value((std::fabs((num(get(q2_8490, NM(78), SITE(415))) - X_8480)) < 200.0));
}
// carLies 10579
Value f87(Value D10_8741, Value ground7_8742, Value X_8743, Value z_8744, double len3_8745, Value dir_8746, double near14_8747, double soft9_8748, double foot8_8749) { Globals& G = *now_; if (missing(soft9_8748)) soft9_8748 = 0.0; if (missing(foot8_8749)) foot8_8749 = 0.0; 
double high4_8750 = ((len3_8745 > 7.0) ? 3.4 : ((len3_8745 < 3.0) ? 0.95 : 1.0)); Value o_8751 = Value(array());
for (Walk t855(listed({Value((-0.82)), Value(0.82)})); t855.next();) { Value side8_8752 = t855.now();
{
for (Walk t856(((len3_8745 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t856.next();) { Value e_8753 = t856.now();
{
double dz_8754 = ((num(side8_8752) * (((len3_8745 > 7.0) || (std::fabs(num(e_8753)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_8752)) * foot8_8749)); Value a2_8755 = add(add(X_8743, Value((num(e_8753) * len3_8745))), Value((Jsign(num(e_8753)) * foot8_8749)));
(void)({ const Value t857 = o_8751; ({ const Value t858[] = {listed({a2_8755, ({ const Value t859[] = {a2_8755, add(z_8744, Value(dz_8754))}; call(ground7_8742, undefined, t859, uint32_t(2)); }), Value(Jmax(near14_8747, num(add(z_8744, Value(dz_8754)))))})}; invoke(t857, NM(2), SITE(684), t858, uint32_t(1)); }); });
}
}
for (Walk t860(((len3_8745 > 7.0) ? G.BOX2_433 : G.CAR_432)); t860.next();) { const Value t861 = listOf(t860.now()); Value u_8756 = element(t861, 0.0); Value h4_8757 = element(t861, 1.0);
{
double dz_8758 = (num(side8_8752) * (((len3_8745 > 7.0) || (std::fabs(num(u_8756)) < 0.45)) ? 1.0 : 0.55));
double T6_8759 = (num(h4_8757) * high4_8750); double r_8760 = (foot8_8749 + ((soft9_8748 * T6_8759) * Jhypot(1.0, num(get(D10_8741, NM(204), SITE(685)))))); Value a2_8761 = ({ Value t863 = ({ Value t862 = add(X_8743, Value(((num(u_8756) * len3_8745) * num(dir_8746)))); add(t862, Value((num(get(D10_8741, NM(7), SITE(686))) * T6_8759))); }); add(t863, Value((Jsign((num(u_8756) * num(dir_8746))) * r_8760))); }); double b_8762 = Jmax(near14_8747, num(add(({ Value t864 = add(z_8744, Value(dz_8758)); add(t864, Value((num(get(D10_8741, NM(139), SITE(687))) * T6_8759))); }), Value((Jsign(num(side8_8752)) * r_8760)))));
(void)({ const Value t865 = o_8751; ({ const Value t866[] = {listed({a2_8761, ({ const Value t867[] = {a2_8761, Value(b_8762)}; call(ground7_8742, undefined, t867, uint32_t(2)); }), Value(b_8762)})}; invoke(t865, NM(2), SITE(688), t866, uint32_t(1)); }); });
}
}
}
}
return o_8751;
}
// text 11386
Value w169(const Call& c) { (void)c;   const double m3_9125 = num(c.fn->held_()[0]); const Value c2_9120 = c.fn->held_()[1]; const Value K2_9117 = c.fn->held_()[2]; const Value css12_9121 = c.fn->held_()[3]; const Value mixc17_9122 = c.fn->held_()[4]; const Value L5_9123 = c.fn->held_()[5]; const Value X_9131 = c.fn->held_()[6]; const Value Y_9132 = c.fn->held_()[7]; const Value x_9127 = c.fn->held_()[8]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_9126 = c.fn->held_()[10]; const double y_9128 = num(c.fn->held_()[11]);  Value t_9329 = c[0]; Value a2_9330 = c[1]; Value b_9331 = c[2]; Value size2_9332 = c[3]; Value t1675 = c[4]; if (t1675.undef()) t1675 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_9333 = t1675; Value t1676 = c[5]; if (t1676.undef()) t1676 = TX(11); Value align_9334 = t1676; Value t1677 = c[6]; if (t1677.undef()) t1677 = Value(1.0); Value al_9335 = t1677; 
double px3_9336 = (num(size2_9332) * m3_9125);
if ((px3_9336 < 5.0)) {
return undefined;
}
(void)({ const Value t1678 = c2_9120; invoke(t1678, NM(35), SITE(1076), nullptr, uint32_t(0)); });
(void)({ const Value t1681 = ({ const Value t1679 = K2_9117; ({ const Value t1680[] = {Value(px3_9336), Value(700.0)}; invoke(t1679, NM(312), SITE(1077), t1680, uint32_t(2)); }); }); set(c2_9120, NM(26), t1681, SITE(1078)); t1681; });
(void)({ const Value t1682 = align_9334; set(c2_9120, NM(31), t1682, SITE(1079)); t1682; });
(void)({ const Value t1685 = ({ const Value t1683[] = {({ const Value t1684[] = {q2_9333, get(L5_9123, NM(79), SITE(1080)), Value((0.25 * num(get(L5_9123, NM(224), SITE(1081)))))}; call(mixc17_9122, undefined, t1684, uint32_t(3)); }), al_9335}; call(css12_9121, undefined, t1683, uint32_t(2)); }); set(c2_9120, NM(27), t1685, SITE(1082)); t1685; });
(void)({ const Value t1686 = c2_9120; ({ const Value t1687[] = {t_9329, f140(a2_9330, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9331, y_9128, m3_9125))}; invoke(t1686, NM(33), SITE(1083), t1687, uint32_t(3)); }); });
(void)({ const Value t1688 = c2_9120; invoke(t1688, NM(40), SITE(1084), nullptr, uint32_t(0)); });
return undefined;
}
// function 12246
Value w198(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_9670 = c.fn->held_()[0]; const Value b_9606 = c.fn->held_()[1]; const Value c2_9607 = c.fn->held_()[2]; const Value PX_9611 = c.fn->held_()[3]; const Value PY_9612 = c.fn->held_()[4]; const Value H6_9628 = c.fn->held_()[5];  Value p_9671 = c[0]; Value i_9672 = c[1]; 
double e_9673 = (num(wide4_9670) * (0.7 + (0.5 * num(({ const Value t2395[] = {get(b_9606, NM(141), SITE(1620)), Value(3121.0), Value((num(element(p_9671, 4.0)) / 40.0))}; call(G.noise_265, undefined, t2395, uint32_t(3)); }))))); double q2_9674 = (num(element(p_9671, 6.0)) * (1.0 + (e_9673 * 1.6)));
(void)({ const Value t2396 = c2_9607; const Value t2397 = element(t2396, (truthy(i_9672) ? TX(116) : TX(117))); ({ const Value t2398[] = {({ const Value t2399[] = {element(p_9671, 4.0), Value(q2_9674)}; call(PX_9611, undefined, t2399, uint32_t(2)); }), ({ const Value t2400[] = {add(H6_9628, Value(0.3)), Value(q2_9674)}; call(PY_9612, undefined, t2400, uint32_t(2)); })}; call(t2397, t2396, t2398, uint32_t(2)); }); });
return undefined;
}
// at18 12857
Value f218(double e_9843, double d_9844, bool cut3_9839, Box* a2_9831, bool on13_9840, Box* i_9836, Value x02_9820, Value SP_9822, Value Y_9823, Value N9_9819, Value world_9826, Value i0_9818) { Globals& G = *now_; 
double w_9845 = Jpow(({ double t2657 = (cut3_9839 ? 1.0 : ((e_9843 - num(a2_9831->v)) / 8.0)); Jmin(Jmin(1.0, t2657), (on13_9840 ? 1.0 : ((num(i_9836->v) - e_9843) / 8.0))); }), 0.6);
return listed({add(x02_9820, Value((e_9843 * num(SP_9822)))), ({ Value t2659 = element(Y_9823, Jmin(e_9843, (num(N9_9819) - 1.0))); add(t2659, Value(((d_9844 * w_9845) * (1.0 + (0.3 * num(({ const Value t2658[] = {get(world_9826, NM(137), SITE(1763)), Value(1510.0), Value((num(add(i0_9818, Value(e_9843))) / 9.0))}; call(G.noise_265, undefined, t2658, uint32_t(3)); }))))))); })});
}
// function 20850
Value w394(const Call& c) { (void)c;   const Value c2_10775 = c.fn->held_()[0]; const Value put7_10821 = c.fn->held_()[1]; const Value items_10818 = c.fn->held_()[2]; Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_11068 = c[0]; Value i_11069 = c[1]; 
if (truthy(({ const Value t5328 = i_11069; truthy(t5328) ? t5328 : Value(({ Value t5327 = get(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), NM(120), SITE(3367)); !equal(t5327, get(c2_10775, NM(120), SITE(3368))); })); }))) {
(void)({ Value t5330 = ({ Value t5329 = get(l_11068, NM(7), SITE(3369)); add(t5329, Value((truthy(i_11069) ? 0.0 : 20.0))); }); f356(TX(232), t5330, made(SHAPE(69), {get(l_11068, NM(188), SITE(3370))}), c2_10775, items_10818); });
}
return undefined;
}
// each4 21057
Value f479(double a2_11336, Value b_11337, Value f3_11338, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
Value c2_11339 = f450(Value(a2_11336), here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742);
while (true) {
{
(void)({ const Value t5701[] = {c2_11339}; call(f3_11338, undefined, t5701, uint32_t(1)); });
if (less(get(c2_11339, NM(76), SITE(3698)), b_11337, 3)) {
break;
}
(void)(c2_11339 = f450(add(get(c2_11339, NM(76), SITE(3699)), Value(0.01)), here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742));
}
}
return undefined;
}
// next 22643
Value f546() { Globals& G = *now_; 
Value q2_11881 = ({ const Value t6375 = G.queue_908; invoke(t6375, NM(272), SITE(4085), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6378 = q2_11881; !truthy(t6378) ? t6378 : Value(!truthy(({ const Value t6376 = G.kept3_907; ({ const Value t6377[] = {get(q2_11881, NM(214), SITE(4086))}; invoke(t6376, NM(58), SITE(4087), t6377, uint32_t(1)); }); }))); }))) {
(void)({ const Value t6379 = q2_11881; ({ const Value t6380[] = {Value(true)}; invoke(t6379, NM(587), SITE(4088), t6380, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_908, SITE(4089)))) {
(void)({ const Value t6381[] = {G.next_6999, Value(60.0)}; call(global(NM(588), SITE(4090)), undefined, t6381, uint32_t(2)); });
} else {
(void)(G.busy2_912 = false);
}
return undefined;
}
Value w546(const Call& c) { (void)c;  return Value(f546()); }
// bend4 26376
Value f629(Value s2_12573, double g_12574) { 
return (truthy(get(s2_12573, NM(659), SITE(4848))) ? ({ Value t7608 = get(s2_12573, NM(659), SITE(4845)); f627(s2_12573, t7608, ({ Value t7607 = get(s2_12573, NM(433), SITE(4846)); add(t7607, Value((g_12574 * num(get(s2_12573, NM(660), SITE(4847)))))); })); }) : null);
}
// limb 26668
Value f651(Value s2_12745) { Globals& G = *now_; 
Value P15_12746 = ({ const Value t7923 = ({ const Value t7921 = s2_12745; ({ const Value t7922[] = {TX(235)}; invoke(t7921, NM(20), SITE(4990), t7922, uint32_t(1)); }); }); ({ const Value t7924[] = {G.num3_1006}; invoke(t7923, NM(16), SITE(4991), t7924, uint32_t(1)); }); }); Value n3_12747 = lengthOf(P15_12746, SITE(4992)); Value q2_12748 = Value(array()); Value p_12750 = construct(global(NM(397), SITE(4993)), nullptr, uint32_t(0));
{ double i_12755 = 0.0;
for (; ({ double t7926 = i_12755; (t7926 < (num(n3_12747) - 1.0)); }); (i_12755 = (i_12755 + 1.0))) {
{ double k_12756 = 0.0;
for (; (k_12756 < 8.0); (k_12756 = (k_12756 + 1.0))) {
{
double t_12757 = (k_12756 / 8.0); Value a2_12758 = f652((i_12755 - 1.0), P15_12746, n3_12747); Value b_12759 = f652(i_12755, P15_12746, n3_12747); Value c2_12760 = f652((i_12755 + 1.0), P15_12746, n3_12747); Value d_12761 = f652((i_12755 + 2.0), P15_12746, n3_12747);
(void)({ const Value t7928 = q2_12748; ({ const Value t7929[] = {({ const Value t7930 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t7931[] = {Value(function(w653, "", 1, {b_12759, c2_12760, a2_12758, Value(t_12757), d_12761}, 2))}; invoke(t7930, NM(16), SITE(4994), t7931, uint32_t(1)); }); })}; invoke(t7928, NM(2), SITE(4995), t7929, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t7932 = q2_12748; ({ const Value t7933[] = {element(P15_12746, (num(n3_12747) - 1.0))}; invoke(t7932, NM(2), SITE(4996), t7933, uint32_t(1)); }); });
double e_12752 = (num(lengthOf(q2_12748, SITE(4997))) - 1.0); double H6_12753 = (M_PI / 2.0);
(void)({ const Value t7934 = q2_12748; ({ const Value t7935[] = {Value(function(w655, "", 2, {p_12750, Value(H6_12753), q2_12748}, 2))}; invoke(t7934, NM(21), SITE(4998), t7935, uint32_t(1)); }); });
(void)({ const Value t7936 = p_12750; ({ const Value t7937[] = {element(element(q2_12748, e_12752), 0.0), element(element(q2_12748, e_12752), 1.0), element(element(q2_12748, e_12752), 2.0), Value((f654(Value(e_12752), q2_12748) + H6_12753)), Value((f654(Value(e_12752), q2_12748) - H6_12753)), Value(true)}; invoke(t7936, NM(196), SITE(4999), t7937, uint32_t(6)); }); });
{ double i_12770 = e_12752;
for (; (i_12770 >= 0.0); (i_12770 = (i_12770 - 1.0))) {
{
const Value t7939 = listOf(element(q2_12748, i_12770)); Value x_12771 = element(t7939, 0.0); Value y_12772 = element(t7939, 1.0); Value r_12773 = element(t7939, 2.0);
(void)({ const Value t7940 = p_12750; ({ const Value t7941[] = {add(x_12771, Value((num(r_12773) * std::cos((f654(Value(i_12770), q2_12748) - H6_12753))))), add(y_12772, Value((num(r_12773) * std::sin((f654(Value(i_12770), q2_12748) - H6_12753)))))}; invoke(t7940, NM(186), SITE(5000), t7941, uint32_t(2)); }); });
}
} }
(void)({ const Value t7942 = p_12750; ({ const Value t7943[] = {element(element(q2_12748, 0.0), 0.0), element(element(q2_12748, 0.0), 1.0), element(element(q2_12748, 0.0), 2.0), Value((f654(Value(0.0), q2_12748) - H6_12753)), Value((f654(Value(0.0), q2_12748) + H6_12753)), Value(true)}; invoke(t7942, NM(196), SITE(5001), t7943, uint32_t(6)); }); });
(void)({ const Value t7944 = p_12750; invoke(t7944, NM(185), SITE(5002), nullptr, uint32_t(0)); });
return p_12750;
}
// function 26901
Value w680(const Call& c) { Globals& G = *now_; (void)c;   const Value g_12910 = c.fn->held_()[0]; const Value lum2_12853 = c.fn->held_()[1]; const Value fill_12852 = c.fn->held_()[2]; const Value pale2_12855 = c.fn->held_()[3]; const Value own9_12911 = c.fn->held_()[4];  Value t_12912 = c[0]; Value n3_12913 = c[1]; 
return ({ const Value t8410 = g_12910; ({ const Value t8411[] = {t_12912, (less(lum2_12853, Value(0.2), 0) ? (truthy(n3_12913) ? ({ const Value t8412[] = {fill_12852, TX(446), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_12913)}; call(G.mix4_1031, undefined, t8412, uint32_t(3)); }) : ({ const Value t8413[] = {fill_12852, pale2_12855, Value(0.16)}; call(G.mix4_1031, undefined, t8413, uint32_t(3)); })) : ({ const Value t8414[] = {own9_12911, TX(447), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_12913)}; call(G.mix4_1031, undefined, t8414, uint32_t(3)); }))}; invoke(t8410, NM(45), SITE(5434), t8411, uint32_t(2)); }); });
}
// function 26908
Value w682(const Call& c) { (void)c;     Value h4_12923 = c[0]; 
return ({ const Value t8429[] = {h4_12923, Value(16.0)}; call(global(NM(722), SITE(5441)), undefined, t8429, uint32_t(2)); });
}
// at18 36009
Value f955(double t_14462, Value l_14455) { 
double u_14463 = (1.0 - t_14462);
if (equal(lengthOf(l_14455, SITE(8697)), Value(3.0))) {
return listed({Value(({ double t13245 = ({ double t13244 = ((u_14463 * u_14463) * num(element(element(l_14455, 0.0), 0.0))); (t13244 + (((2.0 * u_14463) * t_14462) * num(element(element(l_14455, 1.0), 0.0)))); }); (t13245 + ((t_14462 * t_14462) * num(element(element(l_14455, 2.0), 0.0)))); })), Value(({ double t13247 = ({ double t13246 = ((u_14463 * u_14463) * num(element(element(l_14455, 0.0), 1.0))); (t13246 + (((2.0 * u_14463) * t_14462) * num(element(element(l_14455, 1.0), 1.0)))); }); (t13247 + ((t_14462 * t_14462) * num(element(element(l_14455, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t13250 = ({ double t13249 = ({ double t13248 = (((u_14463 * u_14463) * u_14463) * num(element(element(l_14455, 0.0), 0.0))); (t13248 + ((((3.0 * u_14463) * u_14463) * t_14462) * num(element(element(l_14455, 1.0), 0.0)))); }); (t13249 + ((((3.0 * u_14463) * t_14462) * t_14462) * num(element(element(l_14455, 2.0), 0.0)))); }); (t13250 + (((t_14462 * t_14462) * t_14462) * num(element(element(l_14455, 3.0), 0.0)))); })), Value(({ double t13253 = ({ double t13252 = ({ double t13251 = (((u_14463 * u_14463) * u_14463) * num(element(element(l_14455, 0.0), 1.0))); (t13251 + ((((3.0 * u_14463) * u_14463) * t_14462) * num(element(element(l_14455, 1.0), 1.0)))); }); (t13252 + ((((3.0 * u_14463) * t_14462) * t_14462) * num(element(element(l_14455, 2.0), 1.0)))); }); (t13253 + (((t_14462 * t_14462) * t_14462) * num(element(element(l_14455, 3.0), 1.0)))); }))});
}
// legs 38114
Value f1025(double d_15080, Value c2_15034, bool go4_15049, Value B13_15058, Value fr_15060, Value tall2_15052, Value eat_15047, double f3_15050, double big4_15051) { Globals& G = *now_; 
(void)({ const Value t15844 = c2_15034; invoke(t15844, NM(180), SITE(10260), nullptr, uint32_t(0)); });
double e_15081 = ((d_15080 == 1.0) ? 0.035 : 0.0);
if (go4_15049) {
{
Value h4_15082 = f1024((truthy(e_15081) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_15050, big4_15051); Value a2_15083 = f1024((truthy(e_15081) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_15050, big4_15051); Value hip_15084 = listed({add(add(({ const Value t15845[] = {element(element(B13_15058, 2.0), 0.0), element(element(B13_15058, 4.0), 0.0), Value(0.42)}; call(G.mix3_261, undefined, t15845, uint32_t(3)); }), Value(0.02)), Value((e_15081 * 0.5))), Value((num(element(element(B13_15058, 2.0), 1.0)) - 0.035))}); Value sh3_15085 = listed({Value(((num(element(fr_15060, 0.0)) - 0.06) + (e_15081 * 0.5))), Value((num(element(fr_15060, 1.0)) - 0.06))}); Value toe_15086 = listed({({ Value t15846 = add(element(hip_15084, 0.0), Value(0.02)); add(t15846, element(h4_15082, 0.0)); }), add(Value(0.012), element(h4_15082, 1.0))}); double up6_15087 = (less(element(h4_15082, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_15082, 2.0)))) : (Jpow(num(element(h4_15082, 2.0)), 1.5) * 1.15)); Value hk_15088 = listed({Value(({ Value t15848 = element(toe_15086, 0.0); (num(t15848) - (num(({ const Value t15847[] = {Value(up6_15087)}; call(G.cos4_1374, undefined, t15847, uint32_t(1)); })) * 0.125)); })), add(({ Value t15850 = element(toe_15086, 1.0); add(t15850, Value((num(({ const Value t15849[] = {Value(up6_15087)}; call(G.sin4_1373, undefined, t15849, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_15089 = ({ const Value t15851[] = {element(hip_15084, 0.0), element(hip_15084, 1.0), element(hk_15088, 0.0), element(hk_15088, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1353, undefined, t15851, uint32_t(7)); });
(void)({ Value t15854 = listed({hip_15084, listed({({ const Value t15852[] = {element(hip_15084, 0.0), element(kn_15089, 0.0), Value(0.55)}; call(G.mix3_261, undefined, t15852, uint32_t(3)); }), ({ const Value t15853[] = {element(hip_15084, 1.0), element(kn_15089, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15853, uint32_t(3)); })}), kn_15089}); f944(c2_15034, t15854, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t15857 = listed({kn_15089, listed({({ const Value t15855[] = {element(kn_15089, 0.0), element(hk_15088, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15855, uint32_t(3)); }), ({ const Value t15856[] = {element(kn_15089, 1.0), element(hk_15088, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15856, uint32_t(3)); })}), hk_15088}); f944(c2_15034, t15857, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t15860 = listed({hk_15088, listed({({ const Value t15858[] = {element(hk_15088, 0.0), element(toe_15086, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15858, uint32_t(3)); }), ({ const Value t15859[] = {element(hk_15088, 1.0), element(toe_15086, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15859, uint32_t(3)); })}), toe_15086}); f944(c2_15034, t15860, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_15090 = listed({({ Value t15861 = add(element(sh3_15085, 0.0), Value(0.02)); add(t15861, element(a2_15083, 0.0)); }), add(Value(0.012), element(a2_15083, 1.0))}); Value el2_15091 = ({ const Value t15862[] = {element(sh3_15085, 0.0), element(sh3_15085, 1.0), element(paw_15090, 0.0), element(paw_15090, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_15083, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1353, undefined, t15862, uint32_t(7)); });
(void)({ Value t15865 = listed({sh3_15085, el2_15091, listed({({ const Value t15863[] = {element(el2_15091, 0.0), element(paw_15090, 0.0), Value(0.7)}; call(G.mix3_261, undefined, t15863, uint32_t(3)); }), ({ const Value t15864[] = {element(el2_15091, 1.0), element(paw_15090, 1.0), Value(0.7)}; call(G.mix3_261, undefined, t15864, uint32_t(3)); })}), paw_15090}); f944(c2_15034, t15865, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_15080 == 2.0)) {
(void)({ Value t15866 = listed({listed({Value(((-0.2) + e_15081)), Value(0.022)}), listed({Value(((-0.12) + e_15081)), Value(0.02)}), listed({Value((((-0.02) + e_15081) - (0.02 * num(tall2_15052)))), Value(0.013)})}); f944(c2_15034, t15866, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_15080 == 0.0)) {
return undefined;
}
if (less(tall2_15052, Value(0.98), 0)) {
{
Value k_15092 = tall2_15052; Value a2_15093 = listed({add(({ const Value t15867[] = {Value(0.115), Value(0.06), k_15092}; call(G.mix3_261, undefined, t15867, uint32_t(3)); }), Value(e_15081)), Value(({ Value t15869 = ({ const Value t15868[] = {Value(0.17), Value(0.3), k_15092}; call(G.mix3_261, undefined, t15868, uint32_t(3)); }); (num(t15869) - (0.05 * num(eat_15047))); }))}); Value w_15094 = listed({add(({ const Value t15870[] = {Value(0.135), Value(0.1), k_15092}; call(G.mix3_261, undefined, t15870, uint32_t(3)); }), Value(e_15081)), Value(({ Value t15872 = ({ const Value t15871[] = {Value(0.08), Value(0.235), k_15092}; call(G.mix3_261, undefined, t15871, uint32_t(3)); }); (num(t15872) - (0.03 * num(eat_15047))); }))}); Value p_15095 = listed({add(({ const Value t15873[] = {Value(0.15), Value(0.118), k_15092}; call(G.mix3_261, undefined, t15873, uint32_t(3)); }), Value(e_15081)), ({ const Value t15874[] = {Value(0.013), Value(0.2), k_15092}; call(G.mix3_261, undefined, t15874, uint32_t(3)); })});
(void)({ Value t15875 = listed({a2_15093, w_15094, p_15095}); f944(c2_15034, t15875, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t15876 = listed({listed({Value((0.055 + e_15081)), Value(0.3)}), listed({Value((0.1 + e_15081)), Value(0.235)}), listed({Value((0.118 + e_15081)), Value(0.2)})}); f944(c2_15034, t15876, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// q2 38201
Value f1027(double u_15108, double v_15109, double X_15103, Value dx_15099, double L5_15098, double nx_15101, double w_15105, double Y_15104, Value dy_15100, Value ny_15102) { 
return listed({Value(((X_15103 + ((num(dx_15099) * L5_15098) * u_15108)) + ((nx_15101 * w_15105) * v_15109))), Value(({ double t15904 = (Y_15104 + ((num(dy_15100) * L5_15098) * u_15108)); (t15904 + ((num(ny_15102) * w_15105) * v_15109)); }))});
}
// function 40500
Value w1137(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15824 = c.fn->held_()[0]; const Value i_15820 = c.fn->held_()[1]; const Value K2_15819 = c.fn->held_()[2]; const Value T6_15837 = c.fn->held_()[3]; const Value live3_15822 = c.fn->held_()[4]; const Value box11_15833 = c.fn->held_()[5];  Value B13_15842 = c[0]; 
Value R5_15843 = ({ const Value t17639[] = {world_15824, i_15820}; call(G.roomOf_1544, undefined, t17639, uint32_t(2)); });
if (truthy(R5_15843)) {
(void)({ const Value t17640[] = {K2_15819, B13_15842, T6_15837, R5_15843, made(SHAPE(164), {({ const Value t17641 = get(i_15820, NM(137), SITE(11479)); truthy(t17641) ? t17641 : Value(1.0); }), ({ Value t17643; t17643 = ({ const Value t17644 = live3_15822; if (t17644.none()) goto L17642; get(t17644, NM(430), SITE(11480)); }); L17642: t17643; }), ({ const Value t17648 = ({ Value t17646; t17646 = ({ const Value t17647 = live3_15822; if (t17647.none()) goto L17645; invoke(t17647, NM(1055), SITE(11481), nullptr, uint32_t(0)); }); L17645: t17646; }); truthy(t17648) ? t17648 : Value(array()); }), box11_15833})}; call(G.drawRoom_7095, undefined, t17640, uint32_t(5)); });
}
return undefined;
}
// function 42524
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_16500 = c.fn->held_()[0]; const Value S37_16494 = c.fn->held_()[1];  
(void)({ const double t20426 = 1.0; set(d_16500, NM(950), Value(t20426), SITE(13256)); t20426; });
(void)(co_await Each{({ const Value t20427 = S37_16494; ({ const Value t20428[] = {({ const Value t20429 = S37_16494; ({ const Value t20430[] = {Value(3.0), Value(5.0)}; invoke(t20429, NM(146), SITE(13257), t20430, uint32_t(2)); }); })}; invoke(t20427, NM(1030), SITE(13258), t20428, uint32_t(1)); }); })});
(void)({ const double t20431 = 0.0; set(d_16500, NM(950), Value(t20431), SITE(13259)); t20431; });
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42757
Value w1389(const Call& c) { (void)c;   const Value S37_16575 = c.fn->held_()[0];  Value a2_16584 = c[0]; 
return ({ const Value t20964 = a2_16584; ({ const Value t20965[] = {({ const Value t20966 = S37_16575; ({ const Value t20967[] = {Value((-1.0)), Value(1.0)}; invoke(t20966, NM(1090), SITE(13614), t20967, uint32_t(2)); }); })}; invoke(t20964, NM(590), SITE(13615), t20965, uint32_t(1)); }); });
}
// function 42786
static Sleeper g1398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16597 = c[0]; 
const Value t21052 = listOf(({ const Value t21049[] = {S37_16597, ({ const Value t21050 = S37_16597; ({ const Value t21051[] = {TX(40), TX(1246), TX(1023)}; invoke(t21050, NM(1090), SITE(13663), t21051, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_1589, undefined, t21049, uint32_t(3)); })); Value a2_16598 = element(t21052, 0.0); Value b_16599 = element(t21052, 1.0);
(void)(co_await Each{({ const Value t21053 = S37_16597; ({ const Value t21054[] = {({ const Value t21055 = a2_16598; ({ const Value t21056[] = {add(get(S37_16597, NM(7), SITE(13664)), Value(0.5)), get(S37_16597, NM(139), SITE(13665))}; invoke(t21055, NM(1089), SITE(13666), t21056, uint32_t(2)); }); }), ({ const Value t21057 = b_16599; ({ const Value t21058[] = {Value((num(get(S37_16597, NM(7), SITE(13667))) - 0.5)), get(S37_16597, NM(139), SITE(13668))}; invoke(t21057, NM(1089), SITE(13669), t21058, uint32_t(2)); }); })}; invoke(t21053, NM(300), SITE(13670), t21054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21059 = a2_16598; ({ const Value t21060[] = {TX(828), Value(2.4)}; invoke(t21059, NM(1093), SITE(13671), t21060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21061 = S37_16597; ({ const Value t21062[] = {({ const Value t21063 = a2_16598; ({ const Value t21064[] = {TX(974), Value(5.0)}; invoke(t21063, NM(1093), SITE(13672), t21064, uint32_t(2)); }); }), ({ const Value t21065 = b_16599; ({ const Value t21066[] = {TX(69), Value(5.0)}; invoke(t21065, NM(1093), SITE(13673), t21066, uint32_t(2)); }); })}; invoke(t21061, NM(300), SITE(13674), t21062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21067 = S37_16597; ({ const Value t21068[] = {({ const Value t21069 = a2_16598; ({ const Value t21070[] = {TX(69), Value(2.0)}; invoke(t21069, NM(1093), SITE(13675), t21070, uint32_t(2)); }); }), ({ const Value t21071 = b_16599; ({ const Value t21072[] = {TX(1268), Value(1.7)}; invoke(t21071, NM(1093), SITE(13676), t21072, uint32_t(2)); }); })}; invoke(t21067, NM(300), SITE(13677), t21068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21073[] = {S37_16597, a2_16598, b_16599, Value(10.0)}; call(G.chat_7138, undefined, t21073, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21074 = S37_16597; ({ const Value t21075[] = {({ const Value t21076 = a2_16598; ({ const Value t21077[] = {Value(1.0)}; invoke(t21076, NM(590), SITE(13678), t21077, uint32_t(1)); }); }), ({ const Value t21078 = b_16599; ({ const Value t21079[] = {Value(1.0)}; invoke(t21078, NM(590), SITE(13679), t21079, uint32_t(1)); }); })}; invoke(t21074, NM(300), SITE(13680), t21075, uint32_t(2)); }); })});
co_return undefined;
}
Value w1398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43291
static Sleeper g1456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16741 = c[0]; 
Value m3_16742 = ({ const Value t22158 = S37_16741; ({ const Value t22159[] = {TX(1267), (equal(get(get(S37_16741, NM(1098), SITE(14398)), NM(57), SITE(14399)), TX(42)) ? TX(9) : TX(254))}; invoke(t22158, NM(1091), SITE(14400), t22159, uint32_t(2)); }); }); Value b_16743 = (co_await Each{({ const Value t22160[] = {S37_16741, m3_16742, add(get(S37_16741, NM(7), SITE(14401)), Value(0.5))}; call(G.bring_7130, undefined, t22160, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22161 = m3_16742; ({ const Value t22162[] = {Value(1.0)}; invoke(t22161, NM(590), SITE(14402), t22162, uint32_t(1)); }); })});
Value l_16744 = ({ const Value t22163 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22164[] = {Value(function(w1457, "", 1, {S37_16741}, 2))}; invoke(t22163, NM(16), SITE(14403), t22164, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22165 = S37_16741; ({ Arr* t22166 = array(1); spread(t22166, ({ const Value t22167 = l_16744; ({ const Value t22168[] = {Value(function(w1458, "", 2, {S37_16741}, 2))}; invoke(t22167, NM(16), SITE(14404), t22168, uint32_t(1)); }); })); const Value t22166r = invoke(t22165, NM(300), SITE(14405), t22166->a, uint32_t(t22166->n)); keep(t22166); t22166r; }); })});
(void)({ const Value t22169 = S37_16741; ({ const Value t22170[] = {TX(1325), Value((-14.0)), b_16743}; invoke(t22169, NM(1075), SITE(14406), t22170, uint32_t(3)); }); });
(void)({ const double t22171 = 1.0; set(b_16743, NM(1113), Value(t22171), SITE(14407)); t22171; });
{ double i_16749 = 0.0;
for (; (i_16749 < 4.0); (i_16749 = (i_16749 + 1.0))) {
{
(void)({ const Value t22173 = l_16744; ({ const Value t22174[] = {Value(function(w1459, "", 1, {S37_16741}, 2))}; invoke(t22173, NM(21), SITE(14408), t22174, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22175 = S37_16741; ({ const Value t22176[] = {Value(3.0)}; invoke(t22175, NM(1030), SITE(14409), t22176, uint32_t(1)); }); })});
}
} }
Value a2_16745 = ({ const Value t22177 = S37_16741; ({ const Value t22178[] = {TX(1267), (equal(get(get(S37_16741, NM(1098), SITE(14410)), NM(57), SITE(14411)), TX(42)) ? TX(9) : TX(254))}; invoke(t22177, NM(1091), SITE(14412), t22178, uint32_t(2)); }); });
(void)({ const Value t22179 = TX(980); set(a2_16745, NM(58), t22179, SITE(14413)); t22179; });
(void)({ const Value t22180 = S37_16741; ({ const Value t22181[] = {TX(1410), Value((-14.0)), a2_16745}; invoke(t22180, NM(1075), SITE(14414), t22181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22182 = S37_16741; ({ const Value t22183[] = {({ const Value t22184 = a2_16745; ({ const Value t22185[] = {add(get(S37_16741, NM(7), SITE(14415)), Value(1.4)), get(S37_16741, NM(139), SITE(14416)), made(SHAPE(269), {Value(true)})}; invoke(t22184, NM(1089), SITE(14417), t22185, uint32_t(3)); }); }), ({ const Value t22186 = Value(function(w1460, "", 0, {S37_16741, l_16744}, 0)); call(t22186, undefined, nullptr, uint32_t(0)); })}; invoke(t22182, NM(300), SITE(14418), t22183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22187 = a2_16745; ({ const Value t22188[] = {TX(1113), Value(2.0)}; invoke(t22187, NM(1093), SITE(14419), t22188, uint32_t(2)); }); })});
(void)({ const double t22189 = 0.0; set(b_16743, NM(1113), Value(t22189), SITE(14420)); t22189; });
(void)(co_await Each{({ const Value t22190 = a2_16745; ({ const Value t22191[] = {TX(205), Value(4.0)}; invoke(t22190, NM(1093), SITE(14421), t22191, uint32_t(2)); }); })});
(void)({ const Value t22192 = ({ 0.0; undefined; }); set(a2_16745, NM(58), t22192, SITE(14422)); t22192; });
(void)(co_await Each{({ const Value t22193[] = {S37_16741, a2_16745, b_16743}; call(G.takeIn_7131, undefined, t22193, uint32_t(3)); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43605
static Sleeper g1491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16819 = c[0]; 
Value a2_16820 = ({ const Value t22740 = S37_16819; ({ const Value t22741[] = {TX(1039), TX(13)}; invoke(t22740, NM(1091), SITE(14803), t22741, uint32_t(2)); }); }); Value b_16821 = ({ const Value t22742 = S37_16819; ({ const Value t22743[] = {({ const Value t22744 = S37_16819; ({ const Value t22745[] = {TX(1023), TX(1302)}; invoke(t22744, NM(1090), SITE(14804), t22745, uint32_t(2)); }); }), TX(9)}; invoke(t22742, NM(1091), SITE(14805), t22743, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22746 = S37_16819; ({ const Value t22747[] = {({ const Value t22748 = a2_16820; ({ const Value t22749[] = {Value((num(get(S37_16819, NM(7), SITE(14806))) - 0.6)), get(S37_16819, NM(139), SITE(14807))}; invoke(t22748, NM(1089), SITE(14808), t22749, uint32_t(2)); }); }), ({ const Value t22750 = b_16821; ({ const Value t22751[] = {add(get(S37_16819, NM(7), SITE(14809)), Value(0.6)), get(S37_16819, NM(139), SITE(14810))}; invoke(t22750, NM(1089), SITE(14811), t22751, uint32_t(2)); }); })}; invoke(t22746, NM(300), SITE(14812), t22747, uint32_t(2)); }); })});
(void)({ const Value t22752 = S37_16819; ({ const Value t22753[] = {TX(1283), Value((-12.0)), a2_16820}; invoke(t22752, NM(1075), SITE(14813), t22753, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22754 = S37_16819; ({ const Value t22755[] = {({ const Value t22756 = a2_16820; ({ const Value t22757[] = {TX(1283), Value(4.0)}; invoke(t22756, NM(1093), SITE(14814), t22757, uint32_t(2)); }); }), ({ const Value t22758 = b_16821; ({ const Value t22759[] = {TX(1283), Value(4.0)}; invoke(t22758, NM(1093), SITE(14815), t22759, uint32_t(2)); }); })}; invoke(t22754, NM(300), SITE(14816), t22755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22760 = S37_16819; ({ const Value t22761[] = {({ const Value t22762 = a2_16820; ({ const Value t22763[] = {TX(1504), Value(1.0)}; invoke(t22762, NM(1093), SITE(14817), t22763, uint32_t(2)); }); }), ({ const Value t22764 = b_16821; ({ const Value t22765[] = {TX(1286), Value(1.0)}; invoke(t22764, NM(1093), SITE(14818), t22765, uint32_t(2)); }); })}; invoke(t22760, NM(300), SITE(14819), t22761, uint32_t(2)); }); })});
{ double i_16823 = 0.0;
for (; (i_16823 < 3.0); (i_16823 = (i_16823 + 1.0))) {
{
(void)(co_await Each{({ const Value t22767 = S37_16819; ({ const Value t22768[] = {({ const Value t22769 = a2_16820; ({ const Value t22770[] = {(truthy(double(i32(i_16823) & i32(1.0))) ? TX(216) : TX(1505)), Value(1.1)}; invoke(t22769, NM(1093), SITE(14820), t22770, uint32_t(2)); }); }), ({ const Value t22771 = b_16821; ({ const Value t22772[] = {(truthy(double(i32(i_16823) & i32(1.0))) ? TX(1505) : TX(216)), Value(1.1)}; invoke(t22771, NM(1093), SITE(14821), t22772, uint32_t(2)); }); })}; invoke(t22767, NM(300), SITE(14822), t22768, uint32_t(2)); }); })});
(void)({ const Value t22773 = S37_16819; ({ const Value t22774[] = {TX(1342), Value((-12.0)), a2_16820}; invoke(t22773, NM(1075), SITE(14823), t22774, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t22775 = S37_16819; ({ const Value t22776[] = {({ const Value t22777 = a2_16820; ({ const Value t22778[] = {TX(1363), Value(2.0)}; invoke(t22777, NM(1093), SITE(14824), t22778, uint32_t(2)); }); }), ({ const Value t22779 = b_16821; ({ const Value t22780[] = {TX(1363), Value(2.0)}; invoke(t22779, NM(1093), SITE(14825), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(300), SITE(14826), t22776, uint32_t(2)); }); })});
Value w_16822 = ({ const Value t22781 = S37_16819; ({ const Value t22782[] = {TX(1022), TX(9)}; invoke(t22781, NM(1091), SITE(14827), t22782, uint32_t(2)); }); });
(void)({ const Value t22783 = TX(1340); set(w_16822, NM(58), t22783, SITE(14828)); t22783; });
(void)(co_await Each{({ const Value t22784 = w_16822; ({ const Value t22785[] = {add(get(S37_16819, NM(7), SITE(14829)), Value(1.8)), get(S37_16819, NM(139), SITE(14830)), made(SHAPE(258), {Value(1.8)})}; invoke(t22784, NM(1089), SITE(14831), t22785, uint32_t(3)); }); })});
(void)({ const double t22786 = (-1.0); set(w_16822, NM(145), Value(t22786), SITE(14832)); t22786; });
(void)({ const Value t22787 = S37_16819; ({ const Value t22788[] = {TX(66), add(get(S37_16819, NM(7), SITE(14833)), Value(1.3)), Value((num(get(S37_16819, NM(139), SITE(14834))) - 0.1)), made(SHAPE(260), {Value((-1.0))})}; invoke(t22787, NM(719), SITE(14835), t22788, uint32_t(4)); }); });
(void)({ const Value t22789 = S37_16819; ({ const Value t22790[] = {TX(1341), Value((-8.0)), w_16822}; invoke(t22789, NM(1075), SITE(14836), t22790, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22791 = w_16822; ({ const Value t22792[] = {TX(1294), Value(1.0)}; invoke(t22791, NM(1093), SITE(14837), t22792, uint32_t(2)); }); })});
(void)({ const Value t22793 = S37_16819; ({ const Value t22794[] = {TX(1353), get(S37_16819, NM(7), SITE(14838)), get(S37_16819, NM(139), SITE(14839)), Value(120.0), made(SHAPE(274), {Value(0.9)})}; invoke(t22793, NM(1102), SITE(14840), t22794, uint32_t(5)); }); });
(void)({ const Value t22796 = ({ const Value t22795 = TX(982); set(b_16821, NM(144), t22795, SITE(14841)); t22795; }); set(a2_16820, NM(144), t22796, SITE(14842)); t22796; });
(void)(co_await Each{({ const Value t22797 = w_16822; ({ const Value t22798[] = {TX(1283), Value(4.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t22797, NM(1093), SITE(14843), t22798, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22799 = S37_16819; ({ const Value t22800[] = {({ const Value t22801 = a2_16820; ({ const Value t22802[] = {TX(1058), Value(2.0)}; invoke(t22801, NM(1093), SITE(14844), t22802, uint32_t(2)); }); }), ({ const Value t22803 = b_16821; ({ const Value t22804[] = {TX(1058), Value(2.0)}; invoke(t22803, NM(1093), SITE(14845), t22804, uint32_t(2)); }); })}; invoke(t22799, NM(300), SITE(14846), t22800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22805 = S37_16819; ({ const Value t22806[] = {({ const Value t22807 = a2_16820; ({ const Value t22808[] = {TX(1468), Value(2.0)}; invoke(t22807, NM(1093), SITE(14847), t22808, uint32_t(2)); }); }), ({ const Value t22809 = b_16821; ({ const Value t22810[] = {TX(1468), Value(2.0)}; invoke(t22809, NM(1093), SITE(14848), t22810, uint32_t(2)); }); })}; invoke(t22805, NM(300), SITE(14849), t22806, uint32_t(2)); }); })});
(void)({ const Value t22811 = S37_16819; ({ const Value t22812[] = {TX(1084), Value((-16.0)), b_16821}; invoke(t22811, NM(1075), SITE(14850), t22812, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22813 = S37_16819; ({ const Value t22814[] = {({ const Value t22815 = a2_16820; ({ const Value t22816[] = {Value((-1.0))}; invoke(t22815, NM(590), SITE(14851), t22816, uint32_t(1)); }); }), ({ const Value t22817 = b_16821; ({ const Value t22818[] = {Value(1.0)}; invoke(t22817, NM(590), SITE(14852), t22818, uint32_t(1)); }); }), ({ const Value t22819 = w_16822; ({ const Value t22820[] = {Value(1.0)}; invoke(t22819, NM(590), SITE(14853), t22820, uint32_t(1)); }); })}; invoke(t22813, NM(300), SITE(14854), t22814, uint32_t(3)); }); })});
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43734
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_16840 = c.fn->held_()[0]; const Value s2_16837 = c.fn->held_()[1]; const Value S37_16836 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23089 = g_16840; ({ const Value t23090[] = {(less(s2_16837, Value(0.0), 1) ? Value((num(element(get(S37_16836, NM(348), SITE(15038)), 0.0)) - 4.0)) : add(element(get(S37_16836, NM(348), SITE(15039)), 1.0), Value(4.0))), get(g_16840, NM(139), SITE(15040)), made(SHAPE(258), {Value(4.4)})}; invoke(t23089, NM(1089), SITE(15041), t23090, uint32_t(3)); }); })});
(void)({ const bool t23091 = true; set(g_16840, NM(1097), Value(t23091), SITE(15042)); t23091; });
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44045
static Sleeper g1541(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16918 = c[0]; 
Value a2_16919 = ({ const Value t23693 = S37_16918; ({ const Value t23694[] = {({ Obj* t23695 = object(6); copyInto(t23695, ({ const Value t23696 = S37_16918; ({ const Value t23697[] = {TX(1023)}; invoke(t23696, NM(731), SITE(15492), t23697, uint32_t(1)); }); })); t23695->put(NM(92), TX(1519)); t23695->put(NM(98), TX(1519)); t23695->put(NM(101), Value(0.0)); t23695->put(NM(94), Value(0.0)); t23695->put(NM(104), Value(0.0)); Value{t23695}; }), TX(13)}; invoke(t23693, NM(1091), SITE(15493), t23694, uint32_t(2)); }); }); Value c2_16920 = listed({({ const Value t23698 = S37_16918; ({ const Value t23699[] = {({ const Value t23700 = S37_16918; invoke(t23700, NM(1121), SITE(15494), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23698, NM(1091), SITE(15495), t23699, uint32_t(2)); }); }), ({ const Value t23701 = S37_16918; ({ const Value t23702[] = {({ const Value t23703 = S37_16918; invoke(t23703, NM(1121), SITE(15496), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23701, NM(1091), SITE(15497), t23702, uint32_t(2)); }); })});
(void)({ const Value t23704 = element(c2_16920, 0.0); const Value t23706 = get(t23704, NM(7), SITE(15498)); const double t23707 = (num(t23706) - 5.0); set(t23704, NM(7), Value(t23707), SITE(15499)); t23707; });
(void)({ const Value t23708 = element(c2_16920, 1.0); const Value t23710 = get(t23708, NM(7), SITE(15500)); const double t23711 = (num(t23710) - 7.0); set(t23708, NM(7), Value(t23711), SITE(15501)); t23711; });
(void)({ const Value t23712 = S37_16918; ({ const Value t23713[] = {TX(1410), Value((-8.0)), element(c2_16920, 0.0)}; invoke(t23712, NM(1075), SITE(15502), t23713, uint32_t(3)); }); });
(void)({ const Value t23714 = S37_16918; ({ const Value t23715[] = {TX(1520), Value((-12.0)), a2_16919}; invoke(t23714, NM(1075), SITE(15503), t23715, uint32_t(3)); }); });
Value hide_16921 = ({ const bool t23720 = ((equal(get(get(S37_16918, NM(1098), SITE(15504)), NM(57), SITE(15505)), TX(42)) && ({ double t23716 = G.BINS_1612; less(Value(t23716), add(element(get(S37_16918, NM(348), SITE(15506)), 0.0), Value(2.0)), 1); })) && ({ double t23717 = G.BINS_1612; (t23717 < (num(element(get(S37_16918, NM(348), SITE(15507)), 1.0)) - 2.0)); })); !t23720 ? Value(t23720) : ({ const Value t23718 = S37_16918; ({ const Value t23719[] = {Value(0.6)}; invoke(t23718, NM(254), SITE(15508), t23719, uint32_t(1)); }); }); }); Value X_16922 = (truthy(hide_16921) ? Value(G.BINS_1612) : get(S37_16918, NM(7), SITE(15509))); Value z_16923 = (truthy(hide_16921) ? get(G.Z_1607, NM(142), SITE(15510)) : get(S37_16918, NM(139), SITE(15511)));
(void)({ const Value t23721 = S37_16918; ({ const Value t23722[] = {({ const Value t23723 = S37_16918; ({ Arr* t23724 = array(1); spread(t23724, ({ const Value t23725 = c2_16920; ({ const Value t23726[] = {Value(function(w1542, "", 2, {X_16922, z_16923}, 2))}; invoke(t23725, NM(16), SITE(15512), t23726, uint32_t(1)); }); })); const Value t23724r = invoke(t23723, NM(300), SITE(15513), t23724->a, uint32_t(t23724->n)); keep(t23724); t23724r; }); })}; invoke(t23721, NM(343), SITE(15514), t23722, uint32_t(1)); }); });
if (truthy(hide_16921)) {
{
Value b_16926 = made(SHAPE(275), {Value(G.BINS_1612), Value(24.5)});
(void)(co_await Each{({ const Value t23727 = a2_16919; ({ const Value t23728[] = {Value((num(X_16922) - 0.5)), z_16923, made(SHAPE(258), {Value(4.6)})}; invoke(t23727, NM(1089), SITE(15515), t23728, uint32_t(3)); }); })});
(void)({ const bool t23729 = true; set(a2_16919, NM(1120), Value(t23729), SITE(15516)); t23729; });
(void)(co_await Each{({ const Value t23730 = S37_16918; ({ const Value t23731[] = {Value(4.5)}; invoke(t23730, NM(1030), SITE(15517), t23731, uint32_t(1)); }); })});
(void)({ const Value t23732 = c2_16920; ({ const Value t23733[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t23732, NM(21), SITE(15518), t23733, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23734 = S37_16918; ({ Arr* t23735 = array(1); spread(t23735, ({ const Value t23736 = c2_16920; ({ const Value t23737[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t23736, NM(16), SITE(15519), t23737, uint32_t(1)); }); })); const Value t23735r = invoke(t23734, NM(300), SITE(15520), t23735->a, uint32_t(t23735->n)); keep(t23735); t23735r; }); })});
(void)({ const Value t23738 = S37_16918; ({ const Value t23739[] = {TX(1374), Value((-10.0)), b_16926}; invoke(t23738, NM(1075), SITE(15521), t23739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23740 = S37_16918; ({ const Value t23741[] = {Value(1.4)}; invoke(t23740, NM(1030), SITE(15522), t23741, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23742 = S37_16918; ({ Arr* t23743 = array(1); spread(t23743, ({ const Value t23744 = c2_16920; ({ const Value t23745[] = {Value(function(w1545, "", 2, {b_16926, z_16923}, 2))}; invoke(t23744, NM(16), SITE(15523), t23745, uint32_t(1)); }); })); const Value t23743r = invoke(t23742, NM(300), SITE(15524), t23743->a, uint32_t(t23743->n)); keep(t23743); t23743r; }); })});
(void)({ const bool t23746 = false; set(a2_16919, NM(1120), Value(t23746), SITE(15525)); t23746; });
(void)({ const Value t23748 = ({ const Value t23747 = TX(376); set(a2_16919, NM(144), t23747, SITE(15526)); t23747; }); set(a2_16919, NM(496), t23748, SITE(15527)); t23748; });
(void)(co_await Each{({ const Value t23749 = S37_16918; ({ const Value t23750[] = {Value(1.6)}; invoke(t23749, NM(1030), SITE(15528), t23750, uint32_t(1)); }); })});
(void)({ const double t23751 = 0.0; set(a2_16919, NM(496), Value(t23751), SITE(15529)); t23751; });
(void)(co_await Each{({ const Value t23752[] = {S37_16918, element(c2_16920, 0.0), a2_16919}; call(G.cuff_7121, undefined, t23752, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23753 = S37_16918; ({ const Value t23754[] = {({ const Value t23755 = a2_16919; ({ const Value t23756[] = {Value((-1.0)), made(SHAPE(263), {Value(true), Value(1.1)})}; invoke(t23755, NM(590), SITE(15530), t23756, uint32_t(2)); }); }), ({ const Value t23757 = element(c2_16920, 0.0); ({ const Value t23758[] = {Value((-1.0)), made(SHAPE(258), {Value(1.1)})}; invoke(t23757, NM(590), SITE(15531), t23758, uint32_t(2)); }); }), ({ const Value t23759 = element(c2_16920, 1.0); ({ const Value t23760[] = {Value((-1.0)), made(SHAPE(258), {Value(1.1)})}; invoke(t23759, NM(590), SITE(15532), t23760, uint32_t(2)); }); })}; invoke(t23753, NM(300), SITE(15533), t23754, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23761 = S37_16918; ({ const Value t23762[] = {({ const Value t23763 = a2_16919; ({ const Value t23764[] = {Value(1.0), made(SHAPE(258), {Value(4.6)})}; invoke(t23763, NM(590), SITE(15534), t23764, uint32_t(2)); }); })}; invoke(t23761, NM(343), SITE(15535), t23762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23765 = S37_16918; ({ const Value t23766[] = {Value(4.0)}; invoke(t23765, NM(1030), SITE(15536), t23766, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23767 = element(c2_16920, 1.0); ({ const Value t23768[] = {TX(1398), Value(4.0)}; invoke(t23767, NM(1093), SITE(15537), t23768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23769 = element(c2_16920, 0.0); ({ const Value t23770[] = {TX(1087), Value(4.0), made(SHAPE(169), {TX(68)})}; invoke(t23769, NM(1093), SITE(15538), t23770, uint32_t(3)); }); })});
(void)({ const Value t23771 = S37_16918; ({ const Value t23772[] = {TX(1424), Value((-14.0)), element(c2_16920, 0.0)}; invoke(t23771, NM(1075), SITE(15539), t23772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23773 = S37_16918; ({ Arr* t23774 = array(1); spread(t23774, ({ const Value t23775 = c2_16920; ({ const Value t23776[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t23775, NM(16), SITE(15540), t23776, uint32_t(1)); }); })); const Value t23774r = invoke(t23773, NM(300), SITE(15541), t23774->a, uint32_t(t23774->n)); keep(t23774); t23774r; }); })});
}
}
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44238
static Sleeper g1562(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_16974 = c.fn->held_()[0]; const Value q2_16977 = c.fn->held_()[1]; const Value i_16978 = c.fn->held_()[2]; const Value S37_16971 = c.fn->held_()[3]; const Value T6_16973 = c.fn->held_()[4];  
bool flies_16979 = (equal(k_16974, TX(1355)) || equal(k_16974, TX(918))); Value X_16980 = get(q2_16977, NM(7), SITE(15669));
if (flies_16979) {
{
(void)({ const Value t24023 = add(add(X_16980, Value(11.0)), i_16978); set(q2_16977, NM(7), t24023, SITE(15670)); t24023; });
(void)({ const double t24024 = 5.0; set(q2_16977, NM(614), Value(t24024), SITE(15671)); t24024; });
(void)({ const double t24025 = (-1.0); set(q2_16977, NM(145), Value(t24025), SITE(15672)); t24025; });
(void)(co_await Each{({ const Value t24026 = q2_16977; ({ const Value t24027[] = {X_16980, Value(0.0), made(SHAPE(331), {Value(true)})}; invoke(t24026, NM(1108), SITE(15673), t24027, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t24029 = ({ Value t24028 = add(element(get(S37_16971, NM(348), SITE(15674)), 1.0), Value(1.0)); add(t24028, Value((num(i_16978) * 0.7))); }); set(q2_16977, NM(7), t24029, SITE(15675)); t24029; });
(void)(co_await Each{({ const Value t24030 = q2_16977; ({ const Value t24031[] = {X_16980, get(q2_16977, NM(139), SITE(15676)), made(SHAPE(258), {Value(1.0)})}; invoke(t24030, NM(1089), SITE(15677), t24031, uint32_t(3)); }); })});
}
}
{ double n3_16981 = 0.0;
for (; (n3_16981 < 5.0); (n3_16981 = (n3_16981 + 1.0))) {
{
(void)(co_await Each{({ const Value t24033 = q2_16977; ({ const Value t24034[] = {({ Value t24037 = add(get(T6_16973, NM(7), SITE(15678)), Value(1.4)); add(t24037, ({ const Value t24035 = S37_16971; ({ const Value t24036[] = {Value(0.0), Value(1.4)}; invoke(t24035, NM(146), SITE(15679), t24036, uint32_t(2)); }); })); }), Value(({ double t24038 = (G.TZ_1562 - 0.5); (t24038 + (num(i_16978) * 0.14)); })), made(SHAPE(258), {Value(0.6)})}; invoke(t24033, NM(1089), SITE(15680), t24034, uint32_t(3)); }); })});
(void)({ const double t24039 = 1.0; set(q2_16977, NM(950), Value(t24039), SITE(15681)); t24039; });
(void)(co_await Each{({ const Value t24040 = S37_16971; ({ const Value t24041[] = {({ const Value t24042 = S37_16971; ({ const Value t24043[] = {Value(1.0), Value(2.5)}; invoke(t24042, NM(146), SITE(15682), t24043, uint32_t(2)); }); })}; invoke(t24040, NM(1030), SITE(15683), t24041, uint32_t(1)); }); })});
(void)({ const double t24044 = 0.0; set(q2_16977, NM(950), Value(t24044), SITE(15684)); t24044; });
}
} }
if (flies_16979) {
{
(void)(co_await Each{({ const Value t24045 = q2_16977; ({ const Value t24046[] = {add(get(q2_16977, NM(7), SITE(15685)), Value(13.0)), Value(7.0), made(SHAPE(332), {Value(false)})}; invoke(t24045, NM(1108), SITE(15686), t24046, uint32_t(3)); }); })});
(void)({ const bool t24047 = true; set(q2_16977, NM(1097), Value(t24047), SITE(15687)); t24047; });
}
} else {
(void)(co_await Each{({ const Value t24048 = q2_16977; ({ const Value t24049[] = {Value(1.0), made(SHAPE(258), {Value(1.6)})}; invoke(t24048, NM(590), SITE(15688), t24049, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45073
Value w1657(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17271 = c[0]; 
return ({ const Value t25827 = a2_17271; ({ const Value t25828[] = {Value((-1.0)), G.slow2_1601}; invoke(t25827, NM(590), SITE(16831), t25828, uint32_t(2)); }); });
}
// moon 46661
Value f1701(Value P15_17440) { Globals& G = *now_; 
Value MO_17441 = listed({TX(64)});
(void)({ Value t26907 = made(SHAPE(337), {TX(71), Value(3.0)}); f1702(TX(1651), 0.0, t26907, Value(function(w1705, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26908 = made(SHAPE(337), {listed({TX(71), TX(1029)}), Value(3.0)}); f1702(TX(1652), 0.0, t26908, Value(function(w1706, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26909 = made(SHAPE(337), {listed({TX(1020), TX(1029)}), Value(6.0)}); f1702(TX(1653), 0.0, t26909, Value(function(w1707, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26910 = made(SHAPE(337), {listed({TX(1029), TX(1020), TX(71)}), Value(5.0)}); f1702(TX(1654), 0.0, t26910, Value(function(w1708, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26911 = made(SHAPE(337), {listed({TX(1029), TX(1020)}), Value(7.0)}); f1702(TX(1655), 0.0, t26911, Value(function(w1714, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26912 = made(SHAPE(337), {listed({TX(71), TX(1029)}), Value(4.0)}); f1702(TX(1656), 2.0, t26912, Value(function(w1719, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26913 = made(SHAPE(337), {listed({TX(1029), TX(71)}), Value(4.0)}); f1702(TX(1657), 1.0, t26913, Value(function(w1720, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26914 = made(SHAPE(351), {listed({TX(71), TX(1029)}), Value(6.0), TX(1622)}); f1702(TX(1658), 2.0, t26914, Value(function(w1723, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26915 = made(SHAPE(351), {listed({TX(1029), TX(71)}), Value(6.0), TX(1622)}); f1702(TX(1659), 3.0, t26915, Value(function(w1728, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26916 = made(SHAPE(352), {TX(1020), Value(1.0), TX(1622), Value(true)}); f1702(TX(1660), 3.0, t26916, Value(function(w1731, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26917 = made(SHAPE(337), {listed({TX(1020), TX(1029)}), Value(5.0)}); f1703(TX(1661), 0.0, t26917, Value(function(w1732, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26918 = made(SHAPE(337), {listed({TX(71), TX(1029), TX(1020)}), Value(3.4)}); f1703(TX(1662), 0.0, t26918, Value(function(w1739, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26919 = made(SHAPE(337), {listed({TX(71), TX(1029)}), Value(3.0)}); f1704(TX(1663), 0.0, t26919, Value(function(w1740, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26920 = made(SHAPE(340), {TX(71), Value(1.0), TX(1607)}); f1704(TX(1664), 0.0, t26920, Value(function(w1741, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26921 = made(SHAPE(337), {listed({TX(1029), TX(1020)}), Value(5.0)}); f1703(TX(1665), 1.0, t26921, Value(function(w1742, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26922 = made(SHAPE(337), {listed({TX(71), TX(1029), TX(1020)}), Value(6.0)}); f1703(TX(1666), 1.0, t26922, Value(function(w1743, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26923 = made(SHAPE(337), {listed({TX(71), TX(1029)}), Value(6.0)}); f1703(TX(1667), 1.0, t26923, Value(function(w1750, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26924 = made(SHAPE(337), {listed({TX(1029), TX(1020)}), Value(5.0)}); f1703(TX(1668), 1.0, t26924, Value(function(w1757, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26925 = made(SHAPE(351), {TX(71), Value(6.0), TX(1622)}); f1703(TX(1669), 2.0, t26925, Value(function(w1758, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26926 = made(SHAPE(337), {listed({TX(71), TX(1029)}), Value(4.0)}); f1703(TX(1670), 2.0, t26926, Value(function(w1764, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ Value t26927 = made(SHAPE(351), {listed({TX(71), TX(1029)}), Value(6.0), TX(1622)}); f1703(TX(1671), 3.0, t26927, Value(function(w1767, "", 1, {}, 0)), P15_17440, MO_17441); });
(void)({ G.idle_7137; undefined; });
return undefined;
}
// function 46841
static Sleeper g1732(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17518 = c[0]; 
Value l_17519 = ({ const Value t27391[] = {S37_17518, listed({TX(40), TX(1022), TX(1246), TX(1023)}), Value(4.0)}; call(G.group5_1620, undefined, t27391, uint32_t(3)); });
(void)({ const Value t27392 = l_17519; ({ const Value t27393[] = {Value(function(w1733, "", 1, {}, 2))}; invoke(t27392, NM(21), SITE(17852), t27393, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27394 = S37_17518; ({ Arr* t27395 = array(1); spread(t27395, ({ const Value t27396 = l_17519; ({ const Value t27397[] = {Value(function(w1734, "", 2, {S37_17518}, 2))}; invoke(t27396, NM(16), SITE(17853), t27397, uint32_t(1)); }); })); const Value t27395r = invoke(t27394, NM(300), SITE(17854), t27395->a, uint32_t(t27395->n)); keep(t27395); t27395r; }); })});
(void)({ const Value t27398 = l_17519; ({ const Value t27399[] = {Value(function(w1735, "", 1, {}, 2))}; invoke(t27398, NM(21), SITE(17855), t27399, uint32_t(1)); }); });
for (Walk t27400(listed({TX(591), TX(1393), TX(376), TX(1164), TX(1082), TX(1393), TX(1268)})); t27400.next();) { Value p_17524 = t27400.now();
(void)(co_await Each{({ const Value t27401 = S37_17518; ({ Arr* t27402 = array(1); spread(t27402, ({ const Value t27403 = l_17519; ({ const Value t27404[] = {Value(function(w1736, "", 2, {S37_17518, p_17524}, 2))}; invoke(t27403, NM(16), SITE(17856), t27404, uint32_t(1)); }); })); const Value t27402r = invoke(t27401, NM(300), SITE(17857), t27402->a, uint32_t(t27402->n)); keep(t27402); t27402r; }); })});
}
(void)(co_await Each{({ const Value t27405 = S37_17518; ({ Arr* t27406 = array(1); spread(t27406, ({ const Value t27407 = l_17519; ({ const Value t27408[] = {Value(function(w1738, "", 2, {}, 2))}; invoke(t27407, NM(16), SITE(17858), t27408, uint32_t(1)); }); })); const Value t27406r = invoke(t27405, NM(300), SITE(17859), t27406->a, uint32_t(t27406->n)); keep(t27406); t27406r; }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 47266
Value f1794(Value x_17759, Value z_17760, Value L5_17710, Value w_17723, Value d_17724) { Globals& G = *now_; 
return ({ const Value t28157[] = {L5_17710, x_17759, z_17760, Value((num(w_17723) * 0.5)), Value((num(d_17724) * 0.6))}; call(G.deepIn_1640, undefined, t28157, uint32_t(5)); });
}
// function 57993
Value w1998(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_19798 = c.fn->held_()[0]; const Value world_19783 = c.fn->held_()[1];  Value X_19814 = c[0]; 
return Value(({ Value t32341 = f1993(X_19814, world_19783); (num(t32341) - G.OURS_269); }));
}
// some2 58295
Value f2036(Value f3_20098, bool uniform_20018, Value Q6_20009, Value M7_20010) { 
return (uniform_20018 ? ({ const Value t32721[] = {element(Q6_20009, 0.0)}; call(f3_20098, undefined, t32721, uint32_t(1)); }) : ({ const Value t32722 = Q6_20009; ({ const Value t32723[] = {Value(function(w2037, "", 2, {M7_20010, f3_20098}, 2))}; invoke(t32722, NM(56), SITE(21367), t32723, uint32_t(1)); }); }));
}
// stroke 61719
Value f2173(Value a3_21120, Value b2_21121, double w_21122, Value c2_21123, double z_21124, double v_21125, Value out10_21055) { if (missing(v_21125)) v_21125 = w_21122; 
return f2172(listed({listed({element(a3_21120, 0.0), Value((num(element(a3_21120, 1.0)) - (w_21122 / 2.0)))}), listed({element(b2_21121, 0.0), Value((num(element(b2_21121, 1.0)) - (v_21125 / 2.0)))}), listed({element(b2_21121, 0.0), add(element(b2_21121, 1.0), Value((v_21125 / 2.0)))}), listed({element(a3_21120, 0.0), add(element(a3_21120, 1.0), Value((w_21122 / 2.0)))})}), c2_21123, z_21124, undefined, out10_21055);
}
// find 61923
Value f2202(Value w_21318, Value from3_21319, Value site_21320) { 

Value s2_21322 = from3_21319;
for (Walk t34711(({ const Value t34712 = get(site_21320, NM(404), SITE(22199)); truthy(t34712) ? t34712 : Value(array()); })); t34711.next();) { Value r_21326 = t34711.now();
{
if (!truthy(({ Value t34714; t34714 = ({ const Value t34715 = get(get(w_21318, NM(79), SITE(22200)), NM(435), SITE(22201)); if (t34715.none()) goto L34713; element(t34715, r_21326); }); L34713: t34714; }))) {
continue;
}
bool now4_21327 = (equal(get(({ const Value t34716 = w_21318; ({ const Value t34717[] = {from3_21319, Value(12.0)}; invoke(t34716, NM(54), SITE(22202), t34717, uint32_t(2)); }); }), NM(404), SITE(22203)), r_21326) && equal(get(({ const Value t34718 = w_21318; ({ const Value t34719[] = {add(from3_21319, Value(1500.0)), Value(12.0)}; invoke(t34718, NM(54), SITE(22204), t34719, uint32_t(2)); }); }), NM(404), SITE(22205)), r_21326)); Value q2_21328 = (now4_21327 ? from3_21319 : ({ Value t34721; t34721 = ({ const Value t34722 = w_21318; const Value t34723 = get(t34722, NM(446), SITE(22206)); if (t34723.none()) goto L34720; ({ const Value t34724[] = {r_21326, from3_21319}; call(t34723, t34722, t34724, uint32_t(2)); }); }); L34720: t34721; }));
if (((equal(q2_21328, null) || equal(q2_21328, ({ 0.0; undefined; }))) || ((num(q2_21328) - num(from3_21319)) > 2500000.0))) {
continue;
}
(void)(s2_21322 = (now4_21327 ? from3_21319 : add(q2_21328, Value(2700.0))));
break;
}
}
{ double i_21329 = 0.0;
for (; ((i_21329 < 60.0) && !f2203(s2_21322, w_21318)); (i_21329 = (i_21329 + 1.0))) {
(void)(s2_21322 = add(s2_21322, Value(250.0)));
} }
return s2_21322;
}
// h22 63979
Value f2277(double X_22207, Value R22_22205, Box* land2_21679, double n3_22186, Box* f3_21682, double dx2_22204, Value world_21663) { 
return (truthy(R22_22205) ? ({ Value t37254 = get(R22_22205, NM(203), SITE(23859)); element(t37254, ({ const Value t37252 = land2_21679->v; ({ const Value t37253[] = {Value((n3_22186 + 1.0)), f3_21682->v, Value(Jround((X_22207 / dx2_22204)))}; invoke(t37252, NM(1436), SITE(23860), t37253, uint32_t(3)); }); })); }) : Value(({ Value t37259 = ({ const Value t37255 = world_21663; ({ const Value t37256[] = {Value(X_22207)}; invoke(t37255, NM(42), SITE(23861), t37256, uint32_t(1)); }); }); (num(t37259) - num(({ const Value t37257 = land2_21679->v; ({ const Value t37258[] = {Value(X_22207), Value(30.0)}; invoke(t37257, NM(333), SITE(23862), t37258, uint32_t(2)); }); }))); })));
}
// T7 64339
Value f2312(double i_22483, Box* B13_21822, Box* Y_21821, Value RIM3_21825, Value cap6_22480, Box* RG_21675, Box* ra_21713, Box* rb_21714, Value world_21663, double n3_22468, double i0_22471) { Globals& G = *now_; 
return ({ Value t37766 = ({ const Value t37754[] = {element(B13_21822->v, i_22483), element(Y_21821->v, i_22483), ({ const Value t37755[] = {element(RIM3_21825, i_22483), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t37755, uint32_t(3)); })}; call(G.mix3_261, undefined, t37754, uint32_t(3)); }); add(t37766, Value(({ Value t37765 = ({ const Value t37756[] = {element(RIM3_21825, i_22483), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t37756, uint32_t(3)); }); (num(t37765) * ({ Value t37764 = add(cap6_22480, Value(({ double t37762 = ({ Value t37757 = element(B13_21822->v, i_22483); (num(t37757) - num(element(Y_21821->v, i_22483))); }); (t37762 * num(({ Value t37761 = ({ const Value t37759 = ({ const Value t37758 = get(element(RG_21675->v, ra_21713->v), NM(1523), SITE(24101)); truthy(t37758) ? t37758 : get(element(RG_21675->v, rb_21714->v), NM(1523), SITE(24102)); }); truthy(t37759) ? t37759 : Value(0.16); }); add(t37761, Value((0.12 * num(({ const Value t37760[] = {get(world_21663, NM(137), SITE(24103)), Value((742.0 + n3_22468)), Value(((i0_22471 + i_22483) / 5.0))}; call(G.noise_265, undefined, t37760, uint32_t(3)); }))))); }))); }))); Jmin(num(t37764), ({ Value t37763 = element(B13_21822->v, i_22483); (num(t37763) - num(element(Y_21821->v, i_22483))); })); })); }))); });
}
// function 66500
Value w2470(const Call& c) { (void)c;   const Value X_23619 = c.fn->held_()[0];  Value i_23624 = c[0]; 
return Value((((equal(get(i_23624, NM(57), SITE(25881)), TX(65)) || equal(get(i_23624, NM(57), SITE(25882)), TX(49))) && less(X_23619, get(i_23624, NM(78), SITE(25883)), 1)) && less(X_23619, get(i_23624, NM(76), SITE(25884)), 0)));
}
// blocked 63547
bool f2580(Value X_24260, Box* tunnels_21807, Box* stations_21808) { 
for (Walk t42379(tunnels_21807->v); t42379.next();) { Value i_24261 = t42379.now();
if ((less(X_24260, Value((num(get(i_24261, NM(78), SITE(26806))) - 6.0)), 1) && less(X_24260, add(get(i_24261, NM(76), SITE(26807)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t42380(stations_21808->v); t42380.next();) { Value i_24262 = t42380.now();
if ((std::fabs((num(X_24260) - num(get(i_24262, NM(78), SITE(26808))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2580(const Call& c) { (void)c; Box* tunnels_21807 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_21808 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2580(c[0], tunnels_21807, stations_21808)); }
// haze2 70711
Value f2716(Value q2_24974, Value mixc17_24952, Value L5_24950, Value K2_24943, Value z_24955) { Globals& G = *now_; 
return ({ const Value t43607[] = {q2_24974, get(L5_24950, NM(303), SITE(27720)), Value(({ double t43611 = (num(({ const Value t43608 = K2_24943; ({ const Value t43609[] = {z_24955}; invoke(t43608, NM(319), SITE(27721), t43609, uint32_t(1)); }); })) * 0.8); (t43611 + (0.1 * num(({ const Value t43610[] = {z_24955, Value(1500.0), Value(9000.0)}; call(G.ease_263, undefined, t43610, uint32_t(3)); })))); }))}; call(mixc17_24952, undefined, t43607, uint32_t(3)); });
}
// r 72039
Value f2757(Value n3_25280, Value world_25256, Box* i_25274) { Globals& G = *now_; 
return ({ const Value t44102[] = {get(world_25256, NM(137), SITE(28033)), add(Value(1900.0), n3_25280), i_25274->v}; call(G.hash_264, undefined, t44102, uint32_t(3)); });
}
// function 77717
Value w2896(const Call& c) { Globals& G = *now_; (void)c;   const double H6_26220 = num(c.fn->held_()[0]); const double W9_26218 = num(c.fn->held_()[1]); Box* g_26215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26232 = c.fn->held_()[3];  Value K4_26240 = c[0]; Value P16_26241 = c[1]; 
return ({ const Value t46245 = P16_26241; ({ const Value t46246[] = {listed({listed({listed({Value(0.0), Value((H6_26220 * 0.7))}), listed({Value(W9_26218), Value((H6_26220 * 0.7))})})}), ({ const Value t46247 = K4_26240; ({ const Value t46248[] = {({ const Value t46249[] = {K4_26240, Value(double(i32(num(g_26215->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2445, undefined, t46249, uint32_t(3)); }), Value((0.8 * num(l_26232)))}; invoke(t46247, NM(263), SITE(29302), t46248, uint32_t(2)); }); }), Value(1.2)}; invoke(t46245, NM(276), SITE(29303), t46246, uint32_t(3)); }); });
}
// function 77737
Value w2905(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26254 = num(c.fn->held_()[0]); const double b_26255 = num(c.fn->held_()[1]);  Value u_26271 = c[0]; 
return ({ const Value t46331[] = {Value(a2_26254), Value(b_26255), u_26271}; call(G.mix3_261, undefined, t46331, uint32_t(3)); });
}
// mist2 82053
Value f3061(Value K2_27413, Value n3_27414, Value z_27415, Value i0_27416, Value N9_27417, Value x02_27418, Value dx_27419, Value SP_27420, Value Y_27421, bool high4_27422) { Globals& G = *now_; 
const Value t48692 = K2_27413; needObject(t48692); Value c2_27423 = get(t48692, NM(160), SITE(30797)); Value L5_27424 = get(t48692, NM(192), SITE(30798)); Value css12_27425 = get(t48692, NM(263), SITE(30799)); Value mixc17_27426 = get(t48692, NM(264), SITE(30800)); Value here3_27427 = get(t48692, NM(151), SITE(30801)); double t_27428 = Jmod((Jmod(num(get(get(K2_27413, NM(152), SITE(30802)), NM(153), SITE(30803))), 24.0) + 24.0), 24.0); double dawn_27429 = ({ Value t48695 = ({ const Value t48693[] = {Value(t_27428), Value(3.5), Value(5.6)}; call(G.ease_263, undefined, t48693, uint32_t(3)); }); (num(t48695) * (1.0 - num(({ const Value t48694[] = {Value(t_27428), Value(7.4), Value(10.0)}; call(G.ease_263, undefined, t48694, uint32_t(3)); })))); }); Value sd_27430 = get(get(K2_27413, NM(150), SITE(30804)), NM(137), SITE(30805)); double G21_27431 = (num(z_27415) * (high4_27422 ? 0.75 : 0.55)); double T6_27432 = (num(get(K2_27413, NM(154), SITE(30806))) * (high4_27422 ? 3.0 : 0.8)); Value col_27433 = ({ const Value t48696[] = {({ const Value t48697[] = {get(L5_27424, NM(303), SITE(30807)), ({ const Value t48698[] = {get(L5_27424, NM(49), SITE(30808)), G.WHITE15_2697, Value((0.8 * num(get(L5_27424, NM(293), SITE(30809)))))}; call(mixc17_27426, undefined, t48698, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_27424, NM(293), SITE(30810))))))}; call(mixc17_27426, undefined, t48697, uint32_t(3)); }), Value(1.0)}; call(css12_27425, undefined, t48696, uint32_t(2)); });
(void)({ const Value t48699 = col_27433; set(c2_27423, NM(27), t48699, SITE(30811)); t48699; });
(void)({ const Value t48700 = c2_27423; invoke(t48700, NM(35), SITE(30812), nullptr, uint32_t(0)); });
{ Box* i_27434 = box(Value((std::floor((((num(i0_27416) * num(dx_27419)) - T6_27432) / G21_27431)) - 1.0)));
for (bool t48701 = false;; t48701 = true) { if (t48701) { i_27434 = box(i_27434->v); (i_27434->v = Value((num(i_27434->v) + 1.0)));
 } if (!({ Value t48702 = i_27434->v; less(t48702, Value((std::ceil((((num(add(i0_27416, N9_27417)) * num(dx_27419)) - T6_27432) / G21_27431)) + 1.0)), 2); })) break;
{
double X_27436 = ((num(({ Value t48703 = i_27434->v; add(t48703, f3062(1.0, sd_27430, n3_27414, i_27434)); })) * G21_27431) + T6_27432); double a2_27437 = ({ double t48710 = ({ double t48709 = ({ Value t48707 = ({ const Value t48704 = get(K2_27413, NM(150), SITE(30813)); ({ const Value t48705[] = {Value(X_27436), Value(function(w3063, "", 1, {}, 2))}; invoke(t48704, NM(329), SITE(30814), t48705, uint32_t(2)); }); }); (num(t48707) * ({ double t48706 = (((high4_27422 ? 0.3 : 0.08) + (0.62 * dawn_27429)) + (0.34 * num(get(here3_27427, NM(529), SITE(30815))))); (t48706 + (0.24 * num(get(here3_27427, NM(207), SITE(30816))))); })); }); (t48709 * ({ double t48708 = (0.4 + (0.6 * num(get(L5_27424, NM(293), SITE(30817))))); (t48708 + (0.2 * num(get(L5_27424, NM(351), SITE(30818))))); })); }); (t48710 - (num(f3062(0.0, sd_27430, n3_27414, i_27434)) * 0.55)); });
if ((a2_27437 < 0.04)) {
continue;
}
Value x_27438 = ({ const Value t48711 = K2_27413; ({ const Value t48712[] = {Value(X_27436), z_27415}; invoke(t48711, NM(323), SITE(30819), t48712, uint32_t(2)); }); }); Value j_27439 = ({ const Value t48713[] = {Value(Jround(((num(x_27438) - num(x02_27418)) / num(SP_27420)))), Value(0.0), Value((num(N9_27417) - 1.0))}; call(G.clamp4_260, undefined, t48713, uint32_t(3)); }); double foot8_27440 = ({ Value t48718 = get(K2_27413, NM(321), SITE(30820)); Jmin(num(t48718), num(({ const Value t48714 = K2_27413; ({ const Value t48715[] = {Value((num(({ const Value t48716 = get(K2_27413, NM(150), SITE(30821)); ({ const Value t48717[] = {Value(X_27436)}; invoke(t48716, NM(42), SITE(30822), t48717, uint32_t(1)); }); })) - 1.0)), z_27415}; invoke(t48714, NM(324), SITE(30823), t48715, uint32_t(2)); }); }))); }); Value y_27441 = (high4_27422 ? ({ const Value t48719[] = {element(Y_27421, j_27439), Value(foot8_27440), Value((0.12 + (0.4 * num(f3062(2.0, sd_27430, n3_27414, i_27434)))))}; call(G.mix3_261, undefined, t48719, uint32_t(3)); }) : ({ const Value t48720[] = {Value(foot8_27440), element(Y_27421, j_27439), Value((0.12 + (0.2 * num(f3062(2.0, sd_27430, n3_27414, i_27434)))))}; call(G.mix3_261, undefined, t48720, uint32_t(3)); })); double w_27442 = ((46.0 + (90.0 * num(f3062(3.0, sd_27430, n3_27414, i_27434)))) * (high4_27422 ? 0.8 : 1.0)); double h4_27443 = ((high4_27422 ? 5.0 : 3.0) + (5.0 * num(f3062(4.0, sd_27430, n3_27414, i_27434))));
if (((less(x_27438, Value((num(get(get(K2_27413, NM(113), SITE(30824)), NM(7), SITE(30825))) - w_27442)), 0) || less(x_27438, add(get(K2_27413, NM(327), SITE(30826)), Value(w_27442)), 1)) || (high4_27422 && ((foot8_27440 - num(element(Y_27421, j_27439))) < 16.0)))) {
continue;
}
double A3_27444 = Jmin(0.5, a2_27437);
for (Walk t48721(listed({Value(1.0), Value(0.72), Value(0.46)})); t48721.next();) { Value q2_27447 = t48721.now();
{
(void)({ const double t48722 = (A3_27444 * 0.42); set(c2_27423, NM(30), Value(t48722), SITE(30827)); t48722; });
(void)({ const Value t48723 = c2_27423; invoke(t48723, NM(180), SITE(30828), nullptr, uint32_t(0)); });
(void)({ const Value t48724 = c2_27423; ({ const Value t48725[] = {Value((num(x_27438) - (w_27442 * num(q2_27447)))), y_27441}; invoke(t48724, NM(187), SITE(30829), t48725, uint32_t(2)); }); });
(void)({ const Value t48726 = c2_27423; ({ const Value t48727[] = {Value((num(x_27438) - ((w_27442 * 0.5) * num(q2_27447)))), Value((num(y_27441) - ({ double t48728 = (h4_27443 * num(q2_27447)); (t48728 * (1.1 + (0.5 * num(f3062(5.0, sd_27430, n3_27414, i_27434))))); }))), add(x_27438, Value(((w_27442 * 0.1) * num(q2_27447)))), Value((num(y_27441) - ({ double t48729 = (h4_27443 * num(q2_27447)); (t48729 * (0.7 + (0.7 * num(f3062(6.0, sd_27430, n3_27414, i_27434))))); }))), add(x_27438, Value((w_27442 * num(q2_27447)))), add(y_27441, Value((h4_27443 * 0.15)))}; invoke(t48726, NM(244), SITE(30830), t48727, uint32_t(6)); }); });
(void)({ const Value t48730 = c2_27423; ({ const Value t48731[] = {add(x_27438, Value(((w_27442 * 0.4) * num(q2_27447)))), add(y_27441, Value(((h4_27443 * 0.7) * num(q2_27447)))), Value((num(x_27438) - ((w_27442 * 0.5) * num(q2_27447)))), add(y_27441, Value(((h4_27443 * 0.6) * num(q2_27447)))), Value((num(x_27438) - (w_27442 * num(q2_27447)))), y_27441}; invoke(t48730, NM(244), SITE(30831), t48731, uint32_t(6)); }); });
(void)({ const Value t48732 = c2_27423; invoke(t48732, NM(182), SITE(30832), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t48733 = c2_27423; invoke(t48733, NM(40), SITE(30833), nullptr, uint32_t(0)); });
return undefined;
}
// function 82110
Value w3069(const Call& c) { (void)c;   const Value c2_27457 = c.fn->held_()[0];  Value p_27489 = c[0]; Value i_27490 = c[1]; 
return ({ const Value t48843 = c2_27457; const Value t48844 = element(t48843, (truthy(i_27490) ? TX(116) : TX(117))); ({ const Value t48845[] = {element(p_27489, 0.0), Value((num(element(p_27489, 1.0)) - 0.5))}; call(t48844, t48843, t48845, uint32_t(2)); }); });
}
// street3 86137
Value f3185(Value K2_28589, double G21_28590, Value draw4_28591, double free4_28592, Value rooms2_28593) { Globals& G = *now_; 
const Value t51274 = K2_28589; needObject(t51274); Value world_28594 = get(t51274, NM(150), SITE(32173)); Value right2_28595 = get(t51274, NM(327), SITE(32174)); Value box11_28596 = get(t51274, NM(113), SITE(32175)); Value PX_28597 = get(t51274, NM(323), SITE(32176)); Value PY_28598 = get(t51274, NM(324), SITE(32177)); Value f3_28599 = get(t51274, NM(202), SITE(32178)); Value dz_28600 = get(t51274, NM(314), SITE(32179)); Value s2_28601 = get(t51274, NM(78), SITE(32180)); Value around2_28602 = get(t51274, NM(218), SITE(32181)); Value clearOf_28603 = get(t51274, NM(332), SITE(32182)); Value c2_28604 = get(t51274, NM(160), SITE(32183)); double z_28605 = 60.0; double m3_28606 = (num(f3_28599) / num(add(Value(z_28605), dz_28600))); double a2_28607 = (std::floor(((num(s2_28601) - ((({ Value t51276 = ({ const Value t51275[] = {s2_28601, Value(z_28605)}; call(PX_28597, undefined, t51275, uint32_t(2)); }); (num(t51276) - num(get(box11_28596, NM(7), SITE(32184)))); }) + 60.0) / m3_28606)) / G21_28590)) - 1.0); double b_28608 = std::ceil((num(add(s2_28601, Value((((num(right2_28595) - num(({ const Value t51277[] = {s2_28601, Value(z_28605)}; call(PX_28597, undefined, t51277, uint32_t(2)); }))) + 40.0) / m3_28606)))) / G21_28590)); Value mat5_28609 = ({ const Value t51278[] = {K2_28589}; call(G.near6_2704, undefined, t51278, uint32_t(1)); }); Value ink2_28610 = ({ const Value t51279 = K2_28589; ({ const Value t51280[] = {get(K2_28589, NM(49), SITE(32185)), Value(0.7)}; invoke(t51279, NM(263), SITE(32186), t51280, uint32_t(2)); }); });
(void)({ const double t51281 = 0.9; set(c2_28604, NM(183), Value(t51281), SITE(32187)); t51281; });
(void)({ const Value t51282 = ink2_28610; set(c2_28604, NM(179), t51282, SITE(32188)); t51282; });
{ Box* i_28611 = box(Value(a2_28607));
for (bool t51283 = false;; t51283 = true) { if (t51283) { i_28611 = box(i_28611->v); (i_28611->v = Value((num(i_28611->v) + 1.0)));
 } if (!less(i_28611->v, Value(b_28608), 2)) break;
{
double X_28612 = (num(i_28611->v) * G21_28590); Value r_28613 = Value(function(w3186, "r", 1, {world_28594, Value(reinterpret_cast<uint64_t>(i_28611), 0)}, 2)); Value t_28614 = ({ const Value t51284[] = {K2_28589, Value(X_28612), Value((X_28612 + G21_28590))}; call(G.homeAt_380, undefined, t51284, uint32_t(3)); });
if (truthy(({ const bool t51288 = ((!truthy(t_28614) || less(f3186(Value(0.0), world_28594, i_28611), Value(free4_28592), 1)) || !truthy(({ const Value t51285[] = {Value((X_28612 + (G21_28590 / 2.0))), Value(((G21_28590 / 2.0) + 18.0))}; call(clearOf_28603, undefined, t51285, uint32_t(2)); }))); t51288 ? Value(t51288) : ({ const Value t51286 = around2_28602; ({ const Value t51287[] = {Value(function(w3187, "", 1, {Value(X_28612), Value(G21_28590), rooms2_28593}, 2))}; invoke(t51286, NM(56), SITE(32189), t51287, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28615 = ({ const Value t51289[] = {Value(X_28612), Value(z_28605)}; call(PX_28597, undefined, t51289, uint32_t(2)); }); Value y_28616 = add(({ const Value t51290[] = {({ const Value t51291 = world_28594; ({ const Value t51292[] = {Value((X_28612 + (G21_28590 / 2.0)))}; invoke(t51291, NM(42), SITE(32190), t51292, uint32_t(1)); }); }), Value(z_28605)}; call(PY_28598, undefined, t51290, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51293[] = {K2_28589, ({ Value t51294 = get(draw4_28591, NM(65), SITE(32191)); add(t51294, i_28611->v); }), x_28615, y_28616, Value(m3_28606), listed({Value((-6.0)), Value(130.0), Value((G21_28590 + 8.0)), Value(2.0)}), Value(function(w3188, "", 2, {ink2_28610, draw4_28591, r_28613, Value(reinterpret_cast<uint64_t>(i_28611), 0), Value(G21_28590), Value(X_28612)}, 2)), Value(function(w3189, "", 1, {x_28615, y_28616, Value(m3_28606), ink2_28610}, 2))}; call(G.kept4_2079, undefined, t51293, uint32_t(8)); });
}
} }
return undefined;
}
// q2 88696
Value f3200(double n3_28690, Value sd_28672, double b_28674) { Globals& G = *now_; 
return ({ const Value t51548[] = {sd_28672, Value((3300.0 + n3_28690)), Value(b_28674)}; call(G.hash_264, undefined, t51548, uint32_t(3)); });
}
// thicket2 90064
Value f3205(Value K2_28729, Value n3_28730, Value z_28731, Value i0_28732, Value N9_28733, Value x02_28734, Value dx_28735, Value SP_28736, Value Y_28737) { Globals& G = *now_; 
const Value t51581 = K2_28729; needObject(t51581); Value c2_28738 = get(t51581, NM(160), SITE(32340)); Value css12_28739 = get(t51581, NM(263), SITE(32341)); Value L5_28740 = get(t51581, NM(192), SITE(32342)); Value PY_28741 = get(t51581, NM(324), SITE(32343)); Value land2_28742 = get(t51581, NM(79), SITE(32344)); Value world_28743 = get(t51581, NM(150), SITE(32345)); Value f3_28744 = get(t51581, NM(202), SITE(32346)); Value dz_28745 = get(t51581, NM(314), SITE(32347)); double m3_28746 = (num(f3_28744) / num(add(z_28731, dz_28745))); Value q2_28747 = element(get(land2_28742, NM(813), SITE(32348)), n3_28730); Value base11_28748 = ({ const Value t51582[] = {Value(0.0), z_28731}; call(PY_28741, undefined, t51582, uint32_t(2)); }); Value col_28749 = ({ const Value t51583 = K2_28729; ({ const Value t51584[] = {z_28731, ({ const Value t51585 = L5_28740; ({ const Value t51586[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t51585, NM(297), SITE(32349), t51586, uint32_t(1)); }); })}; invoke(t51583, NM(313), SITE(32350), t51584, uint32_t(2)); }); }); Value foot_2_28750 = ({ const Value t51587 = K2_28729; ({ const Value t51588[] = {z_28731, ({ const Value t51589 = K2_28729; ({ const Value t51590[] = {({ const Value t51591 = L5_28740; ({ const Value t51592[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t51591, NM(297), SITE(32351), t51592, uint32_t(1)); }); }), G.BLACK15_2943, Value(0.2)}; invoke(t51589, NM(264), SITE(32352), t51590, uint32_t(3)); }); })}; invoke(t51587, NM(313), SITE(32353), t51588, uint32_t(2)); }); });
Box* l_28751 = box(Value(array()));

{ double i_28754 = 0.0;
for (; less(Value(i_28754), N9_28733, 0); (i_28754 = (i_28754 + 1.0))) {
{
Value h4_28755 = ({ Value t51596 = get(q2_28747, NM(203), SITE(32354)); element(t51596, ({ const Value t51594 = land2_28742; ({ const Value t51595[] = {n3_28730, f3_28744, add(i0_28732, Value(i_28754))}; invoke(t51594, NM(1436), SITE(32355), t51595, uint32_t(3)); }); })); }); double X_28756 = (num(add(i0_28732, Value(i_28754))) * num(dx_28735));
if ((less(h4_28755, Value(0.2), 1) && less(({ Value t51599 = ({ const Value t51597[] = {K2_28729, Value(X_28756), TX(2181)}; call(G.share5_2977, undefined, t51597, uint32_t(3)); }); add(t51599, ({ const Value t51598[] = {K2_28729, Value(X_28756), TX(2182)}; call(G.share5_2977, undefined, t51598, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t51600 = l_28751->v; ({ const Value t51601[] = {listed({add(x02_28734, Value((i_28754 * num(SP_28736)))), ({ const Value t51602[] = {add(h4_28755, Value(({ Value t51606 = element(G.WALL2_2978, z_28731); (num(t51606) * ({ double t51605 = (0.55 + (0.5 * num(({ const Value t51603[] = {get(world_28743, NM(137), SITE(32356)), add(Value(1640.0), n3_28730), Value((num(add(i0_28732, Value(i_28754))) / 5.0))}; call(G.noise_265, undefined, t51603, uint32_t(3)); })))); (t51605 + (0.22 * num(({ const Value t51604[] = {get(world_28743, NM(137), SITE(32357)), Value(1641.0), add(i0_28732, Value(i_28754)), n3_28730}; call(G.hash_264, undefined, t51604, uint32_t(4)); })))); })); }))), z_28731}; call(PY_28741, undefined, t51602, uint32_t(2)); })})}; invoke(t51600, NM(2), SITE(32358), t51601, uint32_t(1)); }); });
} else {
(void)f3206(l_28751, c2_28738, base11_28748, css12_28739, col_28749, K2_28729, L5_28740, z_28731, foot_2_28750, m3_28746);
}
}
} }
(void)f3206(l_28751, c2_28738, base11_28748, css12_28739, col_28749, K2_28729, L5_28740, z_28731, foot_2_28750, m3_28746);
return undefined;
}
// house4 97757
Value f3392(Value B13_30408, double w_30409, double h4_30410, double sd_30411, bool rock3_30412, Value n3_30413) { Globals& G = *now_; if (missing(n3_30413)) n3_30413 = Value(0.0); 
Value st6_30415 = ({ Value t55264 = listed({element(G.STONE3_3163, 0.0), element(G.STONE3_3163, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t55264, double(i32((num(f3393(1.0, sd_30411)) * 6.0)) | i32(0.0))); }); Value what_30416 = ({ const Value t55265[] = {G.SHOPS2_3234, n3_30413}; call(G.nameAt_3189, undefined, t55265, uint32_t(2)); }); double a2_30417 = ((-w_30409) / 2.0); double g_30418 = 4.1; Value tint4_30419 = ({ Value t55266 = listed({G.WARM20_3156, G.WARM20_3156, G.COOL2_3157, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t55266, double(i32((num(f3393(3.0, sd_30411)) * 4.0)) | i32(0.0))); }); Value sign4_30420 = ({ Value t55267 = listed({G.TEAL_3159, G.ROSE_3158, G.AMBER_3160, G.WARM20_3156, G.VIOLET_3161, G.COOL2_3157}); element(t55267, double(i32((num(f3393(4.0, sd_30411)) * 6.0)) | i32(0.0))); }); double floors2_30421 = Jround(((h4_30410 - g_30418) / 3.3));
if (less(f3393(5.0, sd_30411), Value(0.3), 0)) {
(void)({ const Value t55268 = B13_30408; ({ const Value t55269[] = {listed({listed({Value(a2_30417), Value(0.0)}), listed({Value(a2_30417), Value((h4_30410 - 3.0))}), listed({Value(a2_30417), Value(h4_30410), Value((a2_30417 + 3.0)), Value(h4_30410)}), listed({Value(((-a2_30417) - 3.0)), Value(h4_30410)}), listed({Value((-a2_30417)), Value(h4_30410), Value((-a2_30417)), Value((h4_30410 - 3.0))}), listed({Value((-a2_30417)), Value(0.0)})}), st6_30415}; invoke(t55268, NM(275), SITE(34610), t55269, uint32_t(2)); }); });
} else {
(void)({ const Value t55270 = B13_30408; ({ const Value t55271[] = {Value(a2_30417), Value(0.0), Value(w_30409), Value(h4_30410), st6_30415}; invoke(t55270, NM(113), SITE(34611), t55271, uint32_t(5)); }); });
}
(void)({ const Value t55272 = B13_30408; ({ const Value t55273[] = {Value((a2_30417 + 0.5)), Value(0.35), Value((w_30409 - 1.0)), Value((g_30418 - 1.0)), ({ const Value t55274 = B13_30408; ({ const Value t55275[] = {tint4_30419, Value(1.0), Value(0.42)}; invoke(t55274, NM(132), SITE(34612), t55275, uint32_t(3)); }); }), Value(0.6)}; invoke(t55272, NM(113), SITE(34613), t55273, uint32_t(6)); }); });
{ double e_30423 = 0.0;
for (; (e_30423 < 3.0); (e_30423 = (e_30423 + 1.0))) {
{
double y_30424 = (0.75 + (e_30423 * 0.72)); double X02_30425 = (a2_30417 + 1.0); double n4_30426 = std::floor(((w_30409 * 0.42) / 0.42));
(void)({ const Value t55277 = B13_30408; ({ const Value t55278[] = {Value(X02_30425), Value((y_30424 - 0.1)), Value((n4_30426 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t55277, NM(113), SITE(34614), t55278, uint32_t(6)); }); });
{ double i_30427 = 0.0;
for (; (i_30427 < n4_30426); (i_30427 = (i_30427 + 1.0))) {
{
if (less(({ const Value t55280[] = {Value(sd_30411), Value(81.0), Value(i_30427), Value(e_30423)}; call(G.hash_264, undefined, t55280, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_30428 = ({ Value t55282 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t55282, double(i32((num(({ const Value t55281[] = {Value(sd_30411), Value(82.0), Value(i_30427), Value(e_30423)}; call(G.hash_264, undefined, t55281, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t55283 = B13_30408; ({ const Value t55284[] = {Value(((X02_30425 + (i_30427 * 0.42)) + 0.04)), Value(y_30424), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t55285[] = {Value(sd_30411), Value(83.0), Value(i_30427), Value(e_30423)}; call(G.hash_264, undefined, t55285, uint32_t(4)); }))))), (truthy(get(B13_30408, NM(146), SITE(34615))) ? ({ const Value t55286[] = {listed({Value(((num(element(q2_30428, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_30428, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_30428, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3236, undefined, t55286, uint32_t(1)); }) : q2_30428), Value(0.0)}; invoke(t55283, NM(113), SITE(34616), t55284, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t55287 = B13_30408; ({ const Value t55288[] = {Value((w_30409 * 0.08)), Value(0.35), Value((w_30409 * 0.22)), Value(1.05), (truthy(get(B13_30408, NM(146), SITE(34617))) ? ({ const Value t55289[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3236, undefined, t55289, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t55287, NM(113), SITE(34618), t55288, uint32_t(6)); }); });
{ double i_30429 = 0.0;
for (; (i_30429 < 4.0); (i_30429 = (i_30429 + 1.0))) {
{
double x_30430 = ((a2_30417 + 1.5) + ((i_30429 * (w_30409 - 3.0)) / 3.0));
(void)({ const Value t55291 = B13_30408; ({ const Value t55292[] = {listed({listed({Value(x_30430), Value((g_30418 - 0.7))}), listed({Value(x_30430), Value((g_30418 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t55291, NM(49), SITE(34619), t55292, uint32_t(3)); }); });
(void)({ const Value t55293 = B13_30408; ({ const Value t55294[] = {Value(x_30430), Value((g_30418 - 1.4)), Value(0.22), ({ const Value t55295 = B13_30408; ({ const Value t55296[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t55295, NM(132), SITE(34620), t55296, uint32_t(3)); }); })}; invoke(t55293, NM(262), SITE(34621), t55294, uint32_t(4)); }); });
if (truthy(get(B13_30408, NM(146), SITE(34622)))) {
(void)({ const Value t55297 = B13_30408; ({ const Value t55298[] = {Value(x_30430), Value((g_30418 - 1.4)), Value(2.2), tint4_30419, Value(0.5)}; invoke(t55297, NM(240), SITE(34623), t55298, uint32_t(5)); }); });
}
}
} }
{ double x_30431 = (a2_30417 + 0.5);
for (; (x_30431 <= ((-a2_30417) - 0.4)); (void)(x_30431 = (x_30431 + ((w_30409 - 1.0) / 4.0)))) {
(void)({ const Value t55300 = B13_30408; ({ const Value t55301[] = {listed({listed({Value(x_30431), Value(0.35)}), listed({Value(x_30431), Value((g_30418 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t55300, NM(49), SITE(34624), t55301, uint32_t(3)); }); });
} }
(void)({ const Value t55302 = B13_30408; ({ const Value t55303[] = {Value(((-a2_30417) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t55304 = B13_30408; ({ const Value t55305[] = {tint4_30419, Value(1.0), Value(0.5)}; invoke(t55304, NM(132), SITE(34625), t55305, uint32_t(3)); }); }), Value(0.7)}; invoke(t55302, NM(113), SITE(34626), t55303, uint32_t(6)); }); });
(void)({ const Value t55306 = B13_30408; ({ const Value t55307[] = {Value(a2_30417), Value((g_30418 - 0.7)), Value(w_30409), Value(0.75), (less(f3393(6.0, sd_30411), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t55308 = sign4_30420; ({ const Value t55309[] = {Value(function(w3394, "", 1, {}, 2))}; invoke(t55308, NM(16), SITE(34627), t55309, uint32_t(1)); }); })), Value(0.4)}; invoke(t55306, NM(113), SITE(34628), t55307, uint32_t(6)); }); });
(void)({ const Value t55310 = B13_30408; ({ const Value t55311[] = {what_30416, Value((a2_30417 + (w_30409 * 0.36))), Value((g_30418 - 0.55)), Value(0.66), (truthy(get(B13_30408, NM(146), SITE(34630))) ? ({ const Value t55312 = sign4_30420; ({ const Value t55313[] = {Value(function(w3395, "", 1, {}, 2))}; invoke(t55312, NM(16), SITE(34629), t55313, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t55310, NM(39), SITE(34631), t55311, uint32_t(5)); }); });
if (less(f3393(7.0, sd_30411), Value(0.5), 0)) {
(void)({ const Value t55314 = B13_30408; ({ const Value t55315[] = {listed({listed({Value((a2_30417 + 0.3)), Value((g_30418 - 0.7))}), listed({Value(((a2_30417 - 0.2) + 0.3)), Value((g_30418 - 1.4))}), listed({Value((a2_30417 + (w_30409 * 0.62))), Value((g_30418 - 1.4))}), listed({Value((a2_30417 + (w_30409 * 0.6))), Value((g_30418 - 0.7))})}), ({ Value t55316 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t55316, double(i32((num(f3393(8.0, sd_30411)) * 3.0)) | i32(0.0))); })}; invoke(t55314, NM(275), SITE(34632), t55315, uint32_t(2)); }); });
}
{ double f3_30434 = 0.0;
for (; (f3_30434 < floors2_30421); (f3_30434 = (f3_30434 + 1.0))) {
{
double y_30435 = ((g_30418 + 0.5) + (f3_30434 * 3.3)); Value k_30436 = f3393((20.0 + f3_30434), sd_30411);
(void)({ const Value t55318 = B13_30408; ({ const Value t55319[] = {Value((a2_30417 + 0.5)), Value(((-a2_30417) - 0.5)), Value(y_30435), Value((y_30435 + 2.7)), Value((2.2 + (1.2 * num(f3393(9.0, sd_30411))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_30411 + (f3_30434 * 5.0))), Value((rock3_30412 ? 0.72 : 0.56))}; invoke(t55318, NM(1711), SITE(34633), t55319, uint32_t(10)); }); });
if (less(k_30436, Value(0.62), 0)) {
{
double X_30437 = (a2_30417 + (w_30409 * (0.06 + (0.3 * num(f3393((30.0 + f3_30434), sd_30411)))))); double W9_30438 = (w_30409 * (0.3 + (0.4 * num(f3393((40.0 + f3_30434), sd_30411)))));
(void)({ const Value t55320 = B13_30408; ({ const Value t55321[] = {Value(X_30437), Value((y_30435 - 0.35)), Value(W9_30438), Value(0.22), element(G.STONE3_3163, 2.0), Value(0.5)}; invoke(t55320, NM(113), SITE(34634), t55321, uint32_t(6)); }); });
(void)({ const Value t55322 = B13_30408; ({ const Value t55323[] = {listed({listed({Value(X_30437), Value((y_30435 + 0.65))}), listed({Value((X_30437 + W9_30438)), Value((y_30435 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t55322, NM(49), SITE(34635), t55323, uint32_t(3)); }); });
{ double e_30439 = 0.0;
for (; (e_30439 <= W9_30438); (void)(e_30439 = (e_30439 + 0.5))) {
(void)({ const Value t55325 = B13_30408; ({ const Value t55326[] = {listed({listed({Value((X_30437 + e_30439)), Value((y_30435 - 0.2))}), listed({Value((X_30437 + e_30439)), Value((y_30435 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t55325, NM(49), SITE(34636), t55326, uint32_t(4)); }); });
} }
if (less(k_30436, Value(0.34), 0)) {
(void)({ const Value t55327 = B13_30408; ({ const Value t55328[] = {Value((X_30437 + 0.1)), Value((y_30435 - 0.15)), Value((W9_30438 * 0.6)), Value(0.8), Value((sd_30411 + f3_30434))}; invoke(t55327, NM(72), SITE(34637), t55328, uint32_t(5)); }); });
} else {
if (less(k_30436, Value(0.5), 0)) {
{
(void)({ const Value t55329 = B13_30408; ({ const Value t55330[] = {listed({listed({Value((X_30437 + 0.3)), Value((y_30435 + 1.5))}), listed({Value(((X_30437 + W9_30438) - 0.3)), Value((y_30435 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t55329, NM(49), SITE(34638), t55330, uint32_t(3)); }); });
{ double e_30440 = 0.0;
for (; (e_30440 < ((W9_30438 / 0.7) - 1.0)); (e_30440 = (e_30440 + 1.0))) {
{
Value q2_30441 = ({ Value t55333 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t55333, double(i32((num(({ const Value t55332[] = {Value(sd_30411), Value(84.0), Value(e_30440), Value(f3_30434)}; call(G.hash_264, undefined, t55332, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t55334 = B13_30408; ({ const Value t55335[] = {Value(((X_30437 + 0.5) + (e_30440 * 0.7))), Value((y_30435 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_30440) & i32(1.0))))), q2_30441, Value(0.0)}; invoke(t55334, NM(113), SITE(34639), t55335, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3393(10.0, sd_30411), Value(0.6), 0)) {
(void)({ const Value t55336 = B13_30408; ({ const Value t55337[] = {Value(a2_30417), Value(h4_30410), Value(w_30409), Value(1.5), Value(sd_30411)}; invoke(t55336, NM(72), SITE(34640), t55337, uint32_t(5)); }); });
} else {
{
(void)({ const Value t55338 = B13_30408; ({ const Value t55339[] = {Value((a2_30417 + 1.0)), Value(h4_30410), Value(2.0), Value(1.4), element(G.METAL2_3164, 0.0)}; invoke(t55338, NM(113), SITE(34641), t55339, uint32_t(5)); }); });
(void)({ const Value t55340 = B13_30408; ({ const Value t55341[] = {listed({listed({Value(((-a2_30417) - 2.0)), Value(h4_30410)}), listed({Value(((-a2_30417) - 2.0)), Value((h4_30410 + 4.0))})}), null}; invoke(t55340, NM(49), SITE(34642), t55341, uint32_t(2)); }); });
}
}
if (less(f3393(11.0, sd_30411), Value(0.4), 0)) {
{
(void)({ const Value t55342 = B13_30408; ({ const Value t55343[] = {Value(((-a2_30417) - 1.1)), Value((g_30418 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_30410 - g_30418) - 2.0))), (truthy(get(B13_30408, NM(146), SITE(34644))) ? ({ const Value t55344[] = {({ const Value t55345 = sign4_30420; ({ const Value t55346[] = {Value(function(w3396, "", 1, {}, 2))}; invoke(t55345, NM(16), SITE(34643), t55346, uint32_t(1)); }); })}; call(G.css32_3236, undefined, t55344, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t55342, NM(113), SITE(34645), t55343, uint32_t(6)); }); });
{ double e_30443 = 0.0;
for (; (e_30443 < 3.0); (e_30443 = (e_30443 + 1.0))) {
(void)({ const Value t55348 = B13_30408; ({ const Value t55349[] = {Value(((-a2_30417) - 0.7)), Value(((g_30418 + 1.7) + (e_30443 * 1.4))), Value(0.26), ({ const Value t55350 = B13_30408; ({ const Value t55351[] = {sign4_30420, Value(1.0), Value(0.7)}; invoke(t55350, NM(132), SITE(34646), t55351, uint32_t(3)); }); })}; invoke(t55348, NM(262), SITE(34647), t55349, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_30408, NM(146), SITE(34648)))) {
(void)({ const Value t55352 = B13_30408; ({ const Value t55353[] = {Value(0.0), Value(0.4), Value((w_30409 * 0.6)), tint4_30419, Value(0.22)}; invoke(t55352, NM(240), SITE(34649), t55353, uint32_t(5)); }); });
}
return undefined;
}
// function 97807
Value w3396(const Call& c) { (void)c;     Value v_30442 = c[0]; 
return Value((num(v_30442) * 0.35));
}
// sparks 98167
Value f3455(Value K2_30649, Value P15_30650, double x_30651, double y_30652, Value m3_30653, Value k_30654, double n3_30655) { if (missing(n3_30655)) n3_30655 = 16.0; 
const Value t55907 = K2_30649; needObject(t55907); Value c2_30656 = get(t55907, NM(160), SITE(34964)); Value time_30657 = get(t55907, NM(154), SITE(34965));
(void)({ const double t55908 = Jmax(1.0, (0.05 * num(m3_30653))); set(c2_30656, NM(183), Value(t55908), SITE(34966)); t55908; });
{ double i_30658 = 0.0;
for (; (i_30658 < n3_30655); (i_30658 = (i_30658 + 1.0))) {
{
const Value t55910 = listOf(f62(time_30657, Value(0.55), Value(i_30658), k_30654)); Value u_30659 = element(t55910, 0.0); Value r_30660 = element(t55910, 1.0); double T6_30661 = (num(u_30659) * 2.2); double v_30662 = (1.4 + (2.6 * num(({ const Value t55911[] = {Value(1.0)}; call(r_30660, undefined, t55911, uint32_t(1)); })))); double a2_30663 = (0.3 + (1.5 * num(({ const Value t55912[] = {Value(2.0)}; call(r_30660, undefined, t55912, uint32_t(1)); })))); double X_30664 = (x_30651 - ((std::cos(a2_30663) * v_30662) * T6_30661)); double Y_30665 = ((y_30652 + ((std::sin(a2_30663) * v_30662) * T6_30661)) - ((0.81 * T6_30661) * T6_30661));
if ((Y_30665 < 0.05)) {
continue;
}
(void)({ const Value t55917 = ({ const Value t55913 = K2_30649; ({ const Value t55914[] = {({ const Value t55915 = K2_30649; ({ const Value t55916[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_30659}; invoke(t55915, NM(264), SITE(34967), t55916, uint32_t(3)); }); }), Value((1.0 - (num(u_30659) * 0.8)))}; invoke(t55913, NM(263), SITE(34968), t55914, uint32_t(2)); }); }); set(c2_30656, NM(27), t55917, SITE(34969)); t55917; });
(void)({ const Value t55918 = c2_30656; ({ const Value t55919[] = {({ const Value t55920 = P15_30650; ({ const Value t55921[] = {Value(X_30664)}; invoke(t55920, NM(114), SITE(34970), t55921, uint32_t(1)); }); }), ({ const Value t55922 = P15_30650; ({ const Value t55923[] = {Value(Y_30665)}; invoke(t55922, NM(271), SITE(34971), t55923, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_30653)))), Value(Jmax(1.3, (0.07 * num(m3_30653))))}; invoke(t55918, NM(46), SITE(34972), t55919, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 98739
Value w3502(const Call& c) { (void)c;   const Value PX_31030 = c.fn->held_()[0]; const double TZ2_31038 = num(c.fn->held_()[1]); const Value PY_31031 = c.fn->held_()[2];  const Value t56984 = listOf(c[0]); Value X_31052 = element(t56984, 0.0); Value H6_31053 = element(t56984, 1.0); 
return listed({({ const Value t56985[] = {X_31052, Value(TZ2_31038)}; call(PX_31030, undefined, t56985, uint32_t(2)); }), ({ const Value t56986[] = {H6_31053, Value(TZ2_31038)}; call(PY_31031, undefined, t56986, uint32_t(2)); })});
}
// nearGlass 99020
Value f3535(Value K2_31257) { Globals& G = *now_; 
Value t_31258 = ({ const Value t57445[] = {get(K2_31257, NM(150), SITE(35905)), get(K2_31257, NM(78), SITE(35906))}; call(G.underAt_3138, undefined, t57445, uint32_t(2)); });
if (truthy(t_31258)) {
{
for (Walk t57446(get(t_31258, NM(77), SITE(35907))); t57446.next();) { Value h4_31259 = t57446.now();
if ((({ Value t57447 = get(h4_31259, NM(127), SITE(35908)); less(t57447, get(K2_31257, NM(148), SITE(35909)), 1); }) && ({ Value t57448 = get(h4_31259, NM(126), SITE(35910)); less(t57448, get(K2_31257, NM(149), SITE(35911)), 0); }))) {
(void)f3527(K2_31257, ({ const Value t57449[] = {get(K2_31257, NM(150), SITE(35912)), h4_31259}; call(G.hallPlace_3220, undefined, t57449, uint32_t(2)); }));
}
}
}
}
for (Walk t57450(({ const Value t57451[] = {get(K2_31257, NM(150), SITE(35913)), get(K2_31257, NM(148), SITE(35914)), get(K2_31257, NM(149), SITE(35915))}; call(G.domesNear_3149, undefined, t57451, uint32_t(3)); })); t57450.next();) { Value d_31260 = t57450.now();
(void)f3527(K2_31257, ({ const Value t57452[] = {get(K2_31257, NM(150), SITE(35916)), d_31260}; call(G.domePlace_3221, undefined, t57452, uint32_t(2)); }));
}
for (Walk t57453(({ const Value t57454[] = {get(K2_31257, NM(150), SITE(35917)), Value((num(get(K2_31257, NM(78), SITE(35918))) - 60.0)), add(get(K2_31257, NM(78), SITE(35919)), Value(60.0))}; call(G.domesNear_3149, undefined, t57454, uint32_t(3)); })); t57453.next();) { Value d_31261 = t57453.now();
(void)f3513(K2_31257, ({ const Value t57455[] = {get(K2_31257, NM(150), SITE(35920)), d_31261}; call(G.domePlace_3221, undefined, t57455, uint32_t(2)); }), TX(1029));
}
return undefined;
}
// PX 99053
Value w3540(const Call& c) { (void)c;     Value X_31281 = c[0]; 
return X_31281;
}
// kerb 100045
Value f3600(Value K2_31786, Value q2_31787) { Globals& G = *now_; 
const Value t58499 = K2_31786; needObject(t58499); Value c2_31788 = get(t58499, NM(160), SITE(36535)); Value PX_31789 = get(t58499, NM(323), SITE(36536)); Value PY_31790 = get(t58499, NM(324), SITE(36537)); Value f3_31791 = get(t58499, NM(202), SITE(36538)); Value dz_31792 = get(t58499, NM(314), SITE(36539)); double a2_31794 = ({ Value t58500 = get(q2_31787, NM(126), SITE(36540)); Jmax(num(t58500), (num(get(K2_31786, NM(148), SITE(36541))) - 3.0)); }); double b_31795 = ({ Value t58501 = get(q2_31787, NM(127), SITE(36542)); Jmin(num(t58501), num(add(get(K2_31786, NM(149), SITE(36543)), Value(3.0)))); });
if ((b_31795 <= a2_31794)) {
return undefined;
}
(void)({ double t58504 = (num(G.Z0_3279) - 0.1); f3602(t58504, 0.0, Value(26.9), 0.0, ({ const Value t58502[] = {K2_31786, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t58503[] = {K2_31786}; call(G.soft5_3288, undefined, t58503, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58502, uint32_t(3)); }), c2_31788, PX_31789, a2_31794, PY_31790, b_31795, K2_31786); });
(void)f3602(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t58505[] = {K2_31786, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3289, undefined, t58505, uint32_t(3)); }), c2_31788, PX_31789, a2_31794, PY_31790, b_31795, K2_31786);
(void)({ const Value t58506 = c2_31788; invoke(t58506, NM(180), SITE(36544), nullptr, uint32_t(0)); });
{ double X_31805 = std::ceil(a2_31794);
for (; (X_31805 < b_31795); (void)(X_31805 = (X_31805 + 1.0))) {
{
(void)({ const Value t58508 = c2_31788; ({ const Value t58509[] = {({ const Value t58510[] = {Value(X_31805), Value(28.0)}; call(PX_31789, undefined, t58510, uint32_t(2)); }), ({ const Value t58511[] = {f3601(X_31805, K2_31786), Value(28.0)}; call(PY_31790, undefined, t58511, uint32_t(2)); })}; invoke(t58508, NM(187), SITE(36545), t58509, uint32_t(2)); }); });
(void)({ const Value t58512 = c2_31788; ({ const Value t58513[] = {({ const Value t58514[] = {Value((X_31805 + 0.6)), Value(27.0)}; call(PX_31789, undefined, t58514, uint32_t(2)); }), ({ const Value t58515[] = {f3601(X_31805, K2_31786), Value(27.0)}; call(PY_31790, undefined, t58515, uint32_t(2)); })}; invoke(t58512, NM(186), SITE(36546), t58513, uint32_t(2)); }); });
}
} }
(void)({ const Value t58519 = ({ const Value t58516 = K2_31786; ({ const Value t58517[] = {G.BLACK18_3284, Value((0.35 * (1.0 - (0.8 * num(({ const Value t58518[] = {get(K2_31786, NM(398), SITE(36547))}; call(G.clamp4_260, undefined, t58518, uint32_t(1)); }))))))}; invoke(t58516, NM(263), SITE(36548), t58517, uint32_t(2)); }); }); set(c2_31788, NM(179), t58519, SITE(36549)); t58519; });
(void)({ const double t58520 = 1.0; set(c2_31788, NM(183), Value(t58520), SITE(36550)); t58520; });
(void)({ const Value t58521 = c2_31788; invoke(t58521, NM(184), SITE(36551), nullptr, uint32_t(0)); });
(void)({ Value t58524 = G.Z1_3280; f3602(36.3, 0.22, t58524, 0.22, ({ const Value t58522[] = {K2_31786, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t58523[] = {K2_31786}; call(G.soft5_3288, undefined, t58523, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58522, uint32_t(3)); }), c2_31788, PX_31789, a2_31794, PY_31790, b_31795, K2_31786); });
(void)f3602(36.3, 0.0, Value(36.3), 0.22, ({ const Value t58525[] = {K2_31786, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t58526[] = {K2_31786}; call(G.soft5_3288, undefined, t58526, uint32_t(1)); }))))}; call(G.lit5_3289, undefined, t58525, uint32_t(3)); }), c2_31788, PX_31789, a2_31794, PY_31790, b_31795, K2_31786);
double m3_31797 = (num(f3_31791) / num(add(Value(36.4), dz_31792))); double calm2_31798 = (1.0 - (0.8 * num(({ const Value t58527[] = {get(K2_31786, NM(398), SITE(36552))}; call(G.clamp4_260, undefined, t58527, uint32_t(1)); }))));
(void)({ const Value t58528 = c2_31788; invoke(t58528, NM(180), SITE(36553), nullptr, uint32_t(0)); });
for (Walk t58529(listed({Value(0.8), Value(1.25)})); t58529.next();) { Value h4_31806 = t58529.now();
{
(void)({ const Value t58530 = c2_31788; ({ const Value t58531[] = {({ const Value t58532[] = {Value(a2_31794), Value(36.4)}; call(PX_31789, undefined, t58532, uint32_t(2)); }), ({ const Value t58533[] = {add(f3601(a2_31794, K2_31786), h4_31806), Value(36.4)}; call(PY_31790, undefined, t58533, uint32_t(2)); })}; invoke(t58530, NM(187), SITE(36554), t58531, uint32_t(2)); }); });
(void)({ const Value t58534 = c2_31788; ({ const Value t58535[] = {({ const Value t58536[] = {Value(b_31795), Value(36.4)}; call(PX_31789, undefined, t58536, uint32_t(2)); }), ({ const Value t58537[] = {add(f3601(b_31795, K2_31786), h4_31806), Value(36.4)}; call(PY_31790, undefined, t58537, uint32_t(2)); })}; invoke(t58534, NM(186), SITE(36555), t58535, uint32_t(2)); }); });
}
}
{ double X_31807 = (std::ceil((a2_31794 / 2.4)) * 2.4);
for (; (X_31807 < b_31795); (void)(X_31807 = (X_31807 + 2.4))) {
{
(void)({ const Value t58539 = c2_31788; ({ const Value t58540[] = {({ const Value t58541[] = {Value(X_31807), Value(36.4)}; call(PX_31789, undefined, t58541, uint32_t(2)); }), ({ const Value t58542[] = {add(f3601(X_31807, K2_31786), Value(0.2)), Value(36.4)}; call(PY_31790, undefined, t58542, uint32_t(2)); })}; invoke(t58539, NM(187), SITE(36556), t58540, uint32_t(2)); }); });
(void)({ const Value t58543 = c2_31788; ({ const Value t58544[] = {({ const Value t58545[] = {Value(X_31807), Value(36.4)}; call(PX_31789, undefined, t58545, uint32_t(2)); }), ({ const Value t58546[] = {add(f3601(X_31807, K2_31786), Value(1.25)), Value(36.4)}; call(PY_31790, undefined, t58546, uint32_t(2)); })}; invoke(t58543, NM(186), SITE(36557), t58544, uint32_t(2)); }); });
}
} }
(void)({ const Value t58549 = ({ const Value t58547[] = {K2_31786, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t58548[] = {K2_31786}; call(G.soft5_3288, undefined, t58548, uint32_t(1)); })))), null, Value((0.8 * calm2_31798))}; call(G.lit5_3289, undefined, t58547, uint32_t(5)); }); set(c2_31788, NM(179), t58549, SITE(36558)); t58549; });
(void)({ const double t58550 = Jmax(1.0, (0.05 * m3_31797)); set(c2_31788, NM(183), Value(t58550), SITE(36559)); t58550; });
(void)({ const Value t58551 = c2_31788; invoke(t58551, NM(184), SITE(36560), nullptr, uint32_t(0)); });
return undefined;
}
// function 103297
Value w3729(const Call& c) { (void)c;   const double a2_32790 = num(c.fn->held_()[0]);  Value __32796 = c[0]; Value e_32797 = c[1]; 
return add(Value(a2_32790), e_32797);
}
// r 103854
Value f3782(double n3_33203, Value s2_33190) { Globals& G = *now_; 
return ({ const Value t61610[] = {s2_33190, Value(n3_33203), Value(35.0)}; call(G.hash_264, undefined, t61610, uint32_t(3)); });
}
// function 105033
Value w3892(const Call& c) { (void)c;     Value y_33934 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_33934) * 0.5))}), listed({Value((-0.2)), Value(((num(y_33934) * 0.5) + 0.2))})});
}
// cardealer 105191
Value f3905(Value K2_34051, Value i_34052, Value T6_34053) { Globals& G = *now_; 
Value P15_34054 = ({ const Value t63929[] = {K2_34051, T6_34053}; call(G.at9_3543, undefined, t63929, uint32_t(2)); }); const Value t63930 = K2_34051; needObject(t63930); Value L5_34055 = get(t63930, NM(192), SITE(39390)); Value f3_34056 = ({ const Value t63931[] = {K2_34051}; call(G.near6_2704, undefined, t63931, uint32_t(1)); }); Value s2_34057 = get(i_34052, NM(137), SITE(39391)); Value q2_34058 = ({ Value t63933 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t63933, ({ const Value t63932[] = {s2_34057, Value(3.0)}; call(G.mod2_3490, undefined, t63932, uint32_t(2)); })); });
(void)({ const Value t63934 = P15_34054; ({ const Value t63935[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t63936[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34056, undefined, t63936, uint32_t(1)); })}; invoke(t63934, NM(113), SITE(39392), t63935, uint32_t(5)); }); });
(void)({ const Value t63937 = P15_34054; ({ const Value t63938[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t63939 = K2_34051; ({ const Value t63940[] = {({ const Value t63941 = K2_34051; ({ const Value t63942[] = {({ const Value t63943 = K2_34051; ({ const Value t63944[] = {({ const Value t63945 = L5_34055; ({ const Value t63946[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t63945, NM(297), SITE(39393), t63946, uint32_t(1)); }); }), get(L5_34055, NM(303), SITE(39394)), Value(0.3)}; invoke(t63943, NM(264), SITE(39395), t63944, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t63947[] = {K2_34051}; call(G.eve3_3436, undefined, t63947, uint32_t(1)); })))))}; invoke(t63941, NM(264), SITE(39396), t63942, uint32_t(3)); }); })}; invoke(t63939, NM(263), SITE(39397), t63940, uint32_t(1)); }); })}; invoke(t63937, NM(113), SITE(39398), t63938, uint32_t(5)); }); });
(void)({ const Value t63948 = P15_34054; ({ const Value t63949[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t63950[] = {K2_34051, q2_34058, Value(0.8)}; call(G.lit6_3438, undefined, t63950, uint32_t(3)); })}; invoke(t63948, NM(113), SITE(39399), t63949, uint32_t(5)); }); });
(void)({ const Value t63951 = P15_34054; ({ const Value t63952[] = {TX(2476), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t63953 = K2_34051; ({ const Value t63954[] = {G.WHITE26_3416, Value(0.97)}; invoke(t63953, NM(263), SITE(39400), t63954, uint32_t(2)); }); })}; invoke(t63951, NM(39), SITE(39401), t63952, uint32_t(5)); }); });
Value l_34059 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t63955(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t63955.next();) { Value a2_34060 = t63955.now();
(void)({ const Value t63956 = P15_34054; ({ const Value t63957[] = {listed({listed({listed({a2_34060, Value(0.0)}), listed({a2_34060, Value(7.0)})})}), ({ const Value t63958[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34056, undefined, t63958, uint32_t(1)); }), Value(1.4)}; invoke(t63956, NM(276), SITE(39402), t63957, uint32_t(3)); }); });
}
{ double e_34061 = 0.0;
for (; (e_34061 < 22.0); (e_34061 = (e_34061 + 1.0))) {
{
double u_34062 = (e_34061 / 21.0); Value x_34063 = ({ const Value t63960[] = {element(element(l_34059, 0.0), 0.0), element(element(l_34059, 1.0), 0.0), Value(u_34062)}; call(G.mix3_261, undefined, t63960, uint32_t(3)); }); double y_34064 = (6.9 - (0.8 * std::fabs(std::sin(((u_34062 * M_PI) * 2.0))))); double d_34065 = (0.14 * std::sin(({ double t63961 = (num(get(K2_34051, NM(154), SITE(39403))) * 3.0); (t63961 + e_34061); })));
(void)({ const Value t63962 = P15_34054; ({ const Value t63963[] = {listed({listed({Value((num(x_34063) - 0.3)), Value(y_34064)}), listed({add(x_34063, Value(0.3)), Value(y_34064)}), listed({add(x_34063, Value(d_34065)), Value((y_34064 - 0.7))})}), ({ const Value t63964[] = {({ Value t63965 = G.BAND_3423; element(t63965, Jmod(e_34061, 6.0)); })}; call(f3_34056, undefined, t63964, uint32_t(1)); }), Value(false)}; invoke(t63962, NM(275), SITE(39404), t63963, uint32_t(3)); }); });
}
} }
(void)({ const Value t63966[] = {K2_34051, i_34052, Value((-13.0)), Value(14.0), Value((num(get(i_34052, NM(139), SITE(39405))) - 0.6)), Value((num(get(i_34052, NM(139), SITE(39406))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3544, undefined, t63966, uint32_t(7)); });
{ double e_34066 = 0.0;
for (; (e_34066 < 4.0); (e_34066 = (e_34066 + 1.0))) {
{
(void)({ const Value t63968[] = {K2_34051, Value(({ double t63969 = (num(get(i_34052, NM(78), SITE(39407))) - 9.0); (t63969 + (e_34066 * 6.4)); })), Value((num(get(i_34052, NM(139), SITE(39408))) - 3.6)), ({ Value t63971 = listed({TX(2384), TX(2385), TX(2387), TX(2388), TX(2477)}); element(t63971, ({ const Value t63970[] = {add(s2_34057, Value(e_34066)), Value(5.0)}; call(G.mod2_3490, undefined, t63970, uint32_t(2)); })); }), Value(1.0), add(s2_34057, Value((e_34066 * 3.0)))}; call(G.park3_3546, undefined, t63968, uint32_t(6)); });
}
} }
{ double e_34067 = 0.0;
for (; (e_34067 < 3.0); (e_34067 = (e_34067 + 1.0))) {
(void)({ double t63974 = (8.0 + (e_34067 * 1.4)); f3906(K2_34051, P15_34054, t63974, 3.0, q2_34058, ({ Value t63973 = listed({TX(2478), TX(2479), TX(2480)}); element(t63973, e_34067); }), undefined); });
} }
return undefined;
}
Value w3905(const Call& c) { (void)c;  return Value(f3905(c[0], c[1], c[2])); }
// function 105234
Value w3908(const Call& c) { (void)c;     Value a2_34099 = c[0]; 
return listed({listed({a2_34099, Value(0.0)}), listed({a2_34099, Value(6.6)})});
}
// hut7 105455
Value f3923(Value K2_34243, Value x_34244, Value y_34245, Value m3_34246, Value o_34247) { Globals& G = *now_; 
double s2_34248 = std::fabs(({ double t64582 = (num(get(o_34247, NM(141), SITE(39731))) * 7.0); (t64582 + (num(get(o_34247, NM(146), SITE(39732))) * 3.0)); })); Value P15_34250 = ({ const Value t64583[] = {K2_34243, x_34244, y_34245, m3_34246, ({ const Value t64584 = K2_34243; ({ const Value t64585[] = {get(K2_34243, NM(49), SITE(39733)), Value(0.5)}; invoke(t64584, NM(263), SITE(39734), t64585, uint32_t(2)); }); })}; call(G.pen6_3427, undefined, t64583, uint32_t(5)); }); bool snow2_34252 = (equal(get(({ const Value t64586 = get(K2_34243, NM(150), SITE(39735)); ({ const Value t64587[] = {get(o_34247, NM(114), SITE(39736))}; invoke(t64586, NM(54), SITE(39737), t64587, uint32_t(1)); }); }), NM(404), SITE(39738)), TX(2486)) && less(f3924(1.0, s2_34248), Value(0.6), 0)); double w_34253 = (11.0 + (4.0 * num(f3924(2.0, s2_34248)))); bool white2_34254 = less(get(K2_34243, NM(358), SITE(39739)), Value(0.3), 1);
(void)({ const double t64588 = 0.7; set(get(K2_34243, NM(160), SITE(39740)), NM(183), Value(t64588), SITE(39741)); t64588; });
(void)({ const Value t64589 = P15_34250; ({ const Value t64590[] = {Value(((-w_34253) / 2.0)), Value(0.0), Value(w_34253), Value(3.2), f3925(G.PLASTER4_3533, K2_34243, o_34247)}; invoke(t64589, NM(113), SITE(39742), t64590, uint32_t(5)); }); });
(void)({ const Value t64591 = P15_34250; ({ const Value t64592[] = {Value(((-w_34253) / 2.0)), Value(0.0), Value(w_34253), Value(1.1), f3925(element(G.WOOD4_3532, Jmod(s2_34248, 3.0)), K2_34243, o_34247)}; invoke(t64591, NM(113), SITE(39743), t64592, uint32_t(5)); }); });
Value col_34255 = f3925((white2_34254 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_34252 ? G.THATCH4_3558 : ({ Value t64593 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t64593, double(i32((num(f3924(3.0, s2_34248)) * 4.0)) | i32(0.0))); }))), K2_34243, o_34247);
if (snow2_34252) {
(void)({ const Value t64594 = P15_34250; ({ const Value t64595[] = {listed({listed({Value((((-w_34253) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_34253) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_34253 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_34253 / 2.0) + 0.8)), Value(2.8)})}), col_34255}; invoke(t64594, NM(275), SITE(39744), t64595, uint32_t(2)); }); });
} else {
(void)({ const Value t64596[] = {K2_34243, P15_34250, Value(0.0), Value(w_34253), Value(3.1), Value(3.2), col_34255, made(SHAPE(615), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3445, undefined, t64596, uint32_t(8)); });
}
if (truthy(get(o_34247, NM(34), SITE(39745)))) {
{
(void)({ const Value t64597 = P15_34250; ({ const Value t64598[] = {Value(((w_34253 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3925(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_34243, o_34247)}; invoke(t64597, NM(113), SITE(39746), t64598, uint32_t(5)); }); });
(void)({ const Value t64599 = P15_34250; ({ const Value t64600[] = {listed({listed({Value(((w_34253 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_34253 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_34253 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_34253 / 2.0) + 7.4)), Value(4.1)})}), f3925((white2_34254 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_34243, o_34247)}; invoke(t64599, NM(275), SITE(39747), t64600, uint32_t(2)); }); });
(void)({ const Value t64601 = P15_34250; ({ const Value t64602[] = {Value((((-w_34253) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3925(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_34243, o_34247)}; invoke(t64601, NM(113), SITE(39748), t64602, uint32_t(5)); }); });
}
}
if (less(get(o_34247, NM(225), SITE(39749)), Value(0.02), 1)) {
{
(void)({ Value t64606 = get(K2_34243, NM(160), SITE(39752)); ({ const Value t64605 = ({ const Value t64603 = K2_34243; ({ const Value t64604[] = {G.WARM24_3417, get(o_34247, NM(225), SITE(39750))}; invoke(t64603, NM(263), SITE(39751), t64604, uint32_t(2)); }); }); set(t64606, NM(27), t64605, SITE(39753)); t64605; }); });
(void)({ const Value t64607 = get(K2_34243, NM(160), SITE(39754)); ({ const Value t64608[] = {({ const Value t64609 = P15_34250; ({ const Value t64610[] = {Value(((-w_34253) * 0.3))}; invoke(t64609, NM(114), SITE(39755), t64610, uint32_t(1)); }); }), ({ const Value t64611 = P15_34250; ({ const Value t64612[] = {Value(2.4)}; invoke(t64611, NM(271), SITE(39756), t64612, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_34246)))), Value(Jmax(1.2, (1.1 * num(m3_34246))))}; invoke(t64607, NM(46), SITE(39757), t64608, uint32_t(4)); }); });
(void)({ const Value t64613 = get(K2_34243, NM(160), SITE(39758)); ({ const Value t64614[] = {({ const Value t64615 = P15_34250; ({ const Value t64616[] = {Value((w_34253 * 0.1))}; invoke(t64615, NM(114), SITE(39759), t64616, uint32_t(1)); }); }), ({ const Value t64617 = P15_34250; ({ const Value t64618[] = {Value(2.4)}; invoke(t64617, NM(271), SITE(39760), t64618, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_34246)))), Value(Jmax(1.2, (1.1 * num(m3_34246))))}; invoke(t64613, NM(46), SITE(39761), t64614, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3923(const Call& c) { (void)c;  return Value(f3923(c[0], c[1], c[2], c[3], c[4])); }
// marks2 110167
Value f4048(Value w_35317, Value land2_35318, Value a2_35319, Value b_35320, Value fine2_35321) { Globals& G = *now_; 
Value l_35322 = Value(array());
for (Walk t66435((truthy(get(w_35317, NM(123), SITE(40754))) ? G.NONE4_3729 : ({ const Value t66436 = w_35317; ({ const Value t66437[] = {Value((num(a2_35319) - 180.0)), add(b_35320, Value(180.0)), TX(65)}; invoke(t66436, NM(75), SITE(40753), t66437, uint32_t(3)); }); }))); t66435.next();) { Value q2_35323 = t66435.now();
{
for (Walk t66438(listed({listed({get(q2_35323, NM(78), SITE(40755)), Value(1.0)}), listed({get(q2_35323, NM(76), SITE(40756)), Value((-1.0))})})); t66438.next();) { const Value t66439 = listOf(t66438.now()); Value m3_35324 = element(t66439, 0.0); Value dir_35325 = element(t66439, 1.0);
for (Walk t66440(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t66440.next();) { Value e_35326 = t66440.now();
(void)({ const Value t66441 = l_35322; ({ const Value t66442[] = {add(m3_35324, Value((num(dir_35325) * num(e_35326))))}; invoke(t66441, NM(2), SITE(40757), t66442, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35323, NM(399), SITE(40758))) && less(get(q2_35323, NM(489), SITE(40759)), Value(4.0), 1))) {
(void)({ const Value t66443 = l_35322; ({ Arr* t66444 = array(1); spread(t66444, ({ const Value t66445 = f4004(land2_35318, q2_35323); ({ const Value t66446[] = {Value(function(w4049, "", 2, {fine2_35321}, 2))}; invoke(t66445, NM(53), SITE(40760), t66446, uint32_t(1)); }); })); const Value t66444r = invoke(t66443, NM(2), SITE(40761), t66444->a, uint32_t(t66444->n)); keep(t66444); t66444r; }); });
}
}
}
return l_35322;
}
// stream4 110261
Value f4064(Value sc_35455, Value L5_35456, Value out10_35457, Value col_35458, Value bank7_35459) { Globals& G = *now_; 
Value w_35460 = get(sc_35455, NM(4), SITE(40824));
for (Walk t66599(({ const Value t66600 = w_35460; ({ const Value t66601[] = {Value((num(get(out10_35457, NM(78), SITE(40825))) - 700.0)), add(({ Value t66602 = get(out10_35457, NM(78), SITE(40826)); add(t66602, get(out10_35457, NM(59), SITE(40827))); }), Value(700.0)), TX(65)}; invoke(t66600, NM(75), SITE(40828), t66601, uint32_t(3)); }); })); t66599.next();) { Value b_35461 = t66599.now();
{
if (truthy(({ const Value t66604 = ({ const bool t66603 = less(get(b_35461, NM(489), SITE(40829)), Value(15.0), 0); t66603 ? Value(t66603) : get(b_35461, NM(399), SITE(40830)); }); truthy(t66604) ? t66604 : get(get(w_35460, NM(79), SITE(40831)), NM(1025), SITE(40832)); }))) {
continue;
}
bool dry6_35462 = (equal(get(get(w_35460, NM(79), SITE(40833)), NM(50), SITE(40834)), TX(62)) || equal(get(get(w_35460, NM(79), SITE(40835)), NM(50), SITE(40836)), TX(35))); bool alp2_35463 = equal(get(get(w_35460, NM(79), SITE(40837)), NM(50), SITE(40838)), TX(43)); Value bed3_35464 = (alp2_35463 ? ({ const Value t66605 = sc_35455; ({ const Value t66606[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t66605, NM(310), SITE(40839), t66606, uint32_t(2)); }); }) : (dry6_35462 ? ({ const Value t66609 = ({ const Value t66607[] = {Value((num(({ Value t66608 = get(b_35461, NM(78), SITE(40840)); add(t66608, get(b_35461, NM(76), SITE(40841))); })) / 2.0))}; call(bank7_35459, undefined, t66607, uint32_t(1)); }); ({ const Value t66610[] = {Value(function(w4065, "", 2, {}, 2))}; invoke(t66609, NM(16), SITE(40842), t66610, uint32_t(1)); }); }) : col_35458)); double c0_35465 = (num(({ Value t66611 = get(b_35461, NM(78), SITE(40843)); add(t66611, get(b_35461, NM(76), SITE(40844))); })) / 2.0); Value bend4_35466 = ({ const Value t66612[] = {b_35461}; call(G.winds_3740, undefined, t66612, uint32_t(1)); });
Value Z6_35469 = listed({Value(38.0)});
while (less(element(Z6_35469, (num(lengthOf(Z6_35469, SITE(40845))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t66613 = Z6_35469; ({ const Value t66614[] = {Value((num(element(Z6_35469, (num(lengthOf(Z6_35469, SITE(40846))) - 1.0))) * 1.09))}; invoke(t66613, NM(2), SITE(40847), t66614, uint32_t(1)); }); });
}
for (Walk t66615(listed({Value((-1.0)), Value(1.0)})); t66615.next();) { Value side8_35481 = t66615.now();
{
Box* last4_35482 = box(null);
{ Box* i_35483 = box(Value(0.0));
for (bool t66616 = false;; t66616 = true) { if (t66616) { i_35483 = box(i_35483->v); (i_35483->v = Value((num(i_35483->v) + 1.0)));
 } if (!({ Value t66617 = i_35483->v; less(t66617, lengthOf(Z6_35469, SITE(40848)), 0); })) break;
{
Value z_35484 = element(Z6_35469, i_35483->v); Value X_35485 = f4066(z_35484, side8_35481, c0_35465, sc_35455, b_35461, bend4_35466);
if (({ Value t66620 = ({ const Value t66618 = get(sc_35455, NM(79), SITE(40849)); ({ const Value t66619[] = {X_35485, z_35484, side8_35481}; invoke(t66618, NM(333), SITE(40850), t66619, uint32_t(3)); }); }); less(t66620, Value((num(get(b_35461, NM(489), SITE(40851))) * 0.45)), 0); })) {
break;
}
if (({ double t66622 = std::fabs(({ double t66621 = (num(X_35485) - num(get(out10_35457, NM(78), SITE(40852)))); (t66621 - (num(get(out10_35457, NM(59), SITE(40853))) / 2.0)); })); (t66622 > ((num(get(out10_35457, NM(59), SITE(40854))) / 2.0) + 60.0)); })) {
{
(void)(last4_35482->v = null);
continue;
}
}
double wild3_35486 = (alp2_35463 ? 2.1 : 1.5); double bar4_35487 = (alp2_35463 ? 17.0 : 4.6); double wl_35488 = (3.8 + (wild3_35486 * num(({ const Value t66623[] = {Value(double(i32(num(get(b_35461, NM(78), SITE(40855)))) | i32(0.0))), Value(1741.0), Value((num(i_35483->v) / 2.3))}; call(G.noise_265, undefined, t66623, uint32_t(3)); })))); double wr_35489 = (3.8 + (wild3_35486 * num(({ const Value t66624[] = {Value(double(i32(num(get(b_35461, NM(78), SITE(40856)))) | i32(0.0))), Value(1742.0), Value((num(i_35483->v) / 2.7))}; call(G.noise_265, undefined, t66624, uint32_t(3)); })))); Value q2_35490 = ({ const Value t66627 = listed({Value(((-wl_35488) - (bar4_35487 * (1.0 + (0.45 * num(({ const Value t66625[] = {Value(double(i32(num(get(b_35461, NM(78), SITE(40857)))) | i32(0.0))), Value(1743.0), Value((num(i_35483->v) / 1.7))}; call(G.noise_265, undefined, t66625, uint32_t(3)); }))))))), Value((-wl_35488)), Value(wr_35489), Value((wr_35489 + (bar4_35487 * (1.0 + (0.45 * num(({ const Value t66626[] = {Value(double(i32(num(get(b_35461, NM(78), SITE(40858)))) | i32(0.0))), Value(1744.0), Value((num(i_35483->v) / 1.9))}; call(G.noise_265, undefined, t66626, uint32_t(3)); })))))))}); ({ const Value t66628[] = {Value(function(w4068, "", 1, {X_35485, z_35484, side8_35481, sc_35455, out10_35457}, 2))}; invoke(t66627, NM(16), SITE(40859), t66628, uint32_t(1)); }); });
for (Walk t66629(listed({listed({Value(0.0), Value(1.0), Value(wl_35488)}), listed({Value(3.0), Value(2.0), Value(wr_35489)})})); t66629.next();) { const Value t66630 = listOf(t66629.now()); Value a2_35498 = element(t66630, 0.0); Value b__35499 = element(t66630, 1.0); Value w0_35500 = element(t66630, 2.0);
{
double e_35501 = bar4_35487;
while (((e_35501 > 1.2) && (std::fabs(({ Value t66631 = get(element(q2_35490, a2_35498), NM(203), SITE(40860)); (num(t66631) - num(get(element(q2_35490, b__35499), NM(203), SITE(40861)))); })) > 2.2))) {
{
(void)(e_35501 = (e_35501 * 0.5));
(void)({ const Value t66633 = f4067(add(X_35485, Value(({ double t66632 = (truthy(a2_35498) ? 1.0 : (-1.0)); (t66632 * num(add(w0_35500, Value(e_35501)))); }))), z_35484, side8_35481, sc_35455, out10_35457); put(q2_35490, a2_35498, t66633); t66633; });
}
}
}
}
Value n3_35491 = (({ Value t66636 = add(i_35483->v, Value(1.0)); less(t66636, lengthOf(Z6_35469, SITE(40863)), 0); }) ? ({ const Value t66634 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t66635[] = {Value(function(w4069, "", 1, {z_35484, Z6_35469, Value(reinterpret_cast<uint64_t>(i_35483), 0), side8_35481, Value(c0_35465), sc_35455, b_35461, bend4_35466, out10_35457}, 2))}; invoke(t66634, NM(16), SITE(40862), t66635, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t66637 = sc_35455; ({ const Value t66638[] = {X_35485, z_35484, get(element(q2_35490, 1.0), NM(203), SITE(40864))}; invoke(t66637, NM(1579), SITE(40865), t66638, uint32_t(3)); }); }), null)) {
{
(void)(last4_35482->v = null);
continue;
}
}
Value g_35492 = ({ const Value t66639[] = {X_35485}; call(bank7_35459, undefined, t66639, uint32_t(1)); });
double y_35494 = (({ Value t66650 = ({ const Value t66640 = global(NM(14), SITE(40866)); ({ Arr* t66641 = array(2); spread(t66641, ({ const Value t66642 = q2_35490; ({ const Value t66643[] = {Value(function(w4071, "", 1, {}, 2))}; invoke(t66642, NM(16), SITE(40867), t66643, uint32_t(1)); }); })); spread(t66641, ({ const Value t66644 = n3_35491; ({ const Value t66645[] = {Value(function(w4072, "", 1, {}, 2))}; invoke(t66644, NM(16), SITE(40868), t66645, uint32_t(1)); }); })); const Value t66641r = invoke(t66640, NM(251), SITE(40869), t66641->a, uint32_t(t66641->n)); keep(t66641); t66641r; }); }); Jmin(num(t66650), num(add(({ const Value t66646 = global(NM(14), SITE(40870)); ({ Arr* t66647 = array(1); spread(t66647, ({ const Value t66648 = q2_35490; ({ const Value t66649[] = {Value(function(w4073, "", 1, {}, 2))}; invoke(t66648, NM(16), SITE(40871), t66649, uint32_t(1)); }); })); const Value t66647r = invoke(t66646, NM(252), SITE(40872), t66647->a, uint32_t(t66647->n)); keep(t66647); t66647r; }); }), Value(3.0)))); }) + 0.2); Value now4_35496 = made(SHAPE(647), {X_35485, Value(y_35494), f4074(element(q2_35490, 1.0), y_35494, out10_35457), f4074(element(q2_35490, 2.0), y_35494, out10_35457), ({ Value t66651 = element(q2_35490, 0.0); f4074(t66651, (num(get(element(q2_35490, 0.0), NM(203), SITE(40873))) - 0.6), out10_35457); }), ({ Value t66652 = element(q2_35490, 3.0); f4074(t66652, (num(get(element(q2_35490, 3.0), NM(203), SITE(40874))) - 0.6), out10_35457); }), z_35484, q2_35490, f4070(element(q2_35490, 0.0), sc_35455, X_35485, z_35484, side8_35481), f4070(element(q2_35490, 3.0), sc_35455, X_35485, z_35484, side8_35481)});
if (truthy(({ const Value t66655 = ({ const Value t66653 = last4_35482->v; !truthy(t66653) ? t66653 : Value(less(X_35485, get(out10_35457, NM(78), SITE(40875)), 3)); }); !truthy(t66655) ? t66655 : Value(less(X_35485, ({ Value t66654 = get(out10_35457, NM(78), SITE(40876)); add(t66654, get(out10_35457, NM(59), SITE(40877))); }), 0)); }))) {
{

(void)({ const Value t66656 = L5_35456; ({ const Value t66657[] = {get(last4_35482->v, NM(204), SITE(40878)), get(last4_35482->v, NM(158), SITE(40879)), get(now4_35496, NM(158), SITE(40880)), get(now4_35496, NM(204), SITE(40881)), bed3_35464, Value((dry6_35462 ? 0.0 : 1.0)), f4075(0.0, X_35485, z_35484), f4075(8.0, X_35485, z_35484), listed({Value((Jmod(num(X_35485), 4000.0) + 8.0)), add(z_35484, Value(9.0))}), listed({Value(Jmod(num(X_35485), 4000.0)), add(z_35484, Value(9.0))})}; invoke(t66656, NM(1437), SITE(40882), t66657, uint32_t(10)); }); });
Value m3_35511 = (dry6_35462 ? bed3_35464 : g_35492);
(void)f4077(TX(366), TX(2510), last4_35482, now4_35496, L5_35456, m3_35511);
(void)f4077(TX(340), TX(2511), last4_35482, now4_35496, L5_35456, m3_35511);
}
}
(void)(last4_35482->v = now4_35496);
}
} }
}
}
}
}
return undefined;
}
// G21 110664
Value f4156(Value e_35867, bool wet__35846, Value sc_35837) { Globals& G = *now_; 
return (wet__35846 ? ({ const Value t67403[] = {sc_35837, get(e_35867, NM(1157), SITE(41590))}; call(G.H_2_3764, undefined, t67403, uint32_t(2)); }) : ({ const Value t67404[] = {sc_35837, get(e_35867, NM(1157), SITE(41591))}; call(G.G__3761, undefined, t67404, uint32_t(2)); }));
}
Value w4156(const Call& c) { (void)c; const bool wet__35846 = truthy(c.fn->held_()[0]); const Value sc_35837 = c.fn->held_()[1]; return Value(f4156(c[0], wet__35846, sc_35837)); }
// function 110668
Value w4160(const Call& c) { (void)c;   const Value o_35841 = c.fn->held_()[0];   
return get(o_35841, NM(497), SITE(41600));
}
// look 112442
Value w4279(const Call& c) { Globals& G = *now_; (void)c;   const Value w_36893 = c.fn->held_()[0];   
return made(SHAPE(658), {({ const Value t69075 = get(({ const Value t69074[] = {w_36893}; call(G.siteOf_2130, undefined, t69074, uint32_t(1)); }), NM(318), SITE(42514)); truthy(t69075) ? t69075 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// z 115342
Value f4442(Value q2_38028, Value b_38019) { 
return listed({element(q2_38028, 0.0), element(q2_38028, 1.0), ({ const Value t71134[] = {element(q2_38028, 1.0)}; call(b_38019, undefined, t71134, uint32_t(1)); })});
}
Value w4442(const Call& c) { (void)c; const Value b_38019 = c.fn->held_()[0]; return Value(f4442(c[0], b_38019)); }
// loose 115595
Value f4492(Value c2_38278, Value card5_38279, Value f3_38280, Value sheet10_38281, Value hint3_38282) { Globals& G = *now_; if (missing(hint3_38282)) hint3_38282 = Value(object()); 
if (truthy(get(hint3_38282, NM(305), SITE(44382)))) {
return Value(array());
}
double W9_38283 = ({ Value t71423 = get(card5_38279, NM(256), SITE(44383)); (num(t71423) - num(get(card5_38279, NM(255), SITE(44384)))); }); double H6_38284 = ({ Value t71424 = get(card5_38279, NM(258), SITE(44385)); (num(t71424) - num(get(card5_38279, NM(257), SITE(44386)))); }); double k_38285 = Jmin(Jmin((420.0 / W9_38283), (320.0 / H6_38284)), 12.0); double w_38286 = std::ceil((W9_38283 * k_38285)); double h4_38287 = std::ceil((H6_38284 * k_38285)); Value g_38288 = ({ const Value t71425[] = {Value(w_38286), Value(h4_38287)}; call(sheet10_38281, undefined, t71425, uint32_t(2)); });
(void)({ const Value t71426 = g_38288; ({ const Value t71427[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t71426, NM(577), SITE(44387), t71427, uint32_t(6)); }); });
(void)({ const Value t71428 = TX(2522); set(g_38288, NM(238), t71428, SITE(44388)); t71428; });
(void)({ const Value t71429 = g_38288; ({ const Value t71430[] = {get(c2_38278, NM(1419), SITE(44389)), Value(0.0), Value(0.0), Value(w_38286), Value(h4_38287)}; invoke(t71429, NM(47), SITE(44390), t71430, uint32_t(5)); }); });
(void)({ const Value t71431 = TX(2523); set(g_38288, NM(238), t71431, SITE(44391)); t71431; });
(void)({ const double t71433 = Jmax(Jmax(4.5, (0.55 * k_38285)), ((3.0 / num(({ const Value t71432 = get(card5_38279, NM(1611), SITE(44392)); truthy(t71432) ? t71432 : Value(9.0); }))) * k_38285)); set(g_38288, NM(183), Value(t71433), SITE(44393)); t71433; });
(void)({ const Value t71434 = TX(91); set(g_38288, NM(177), t71434, SITE(44394)); t71434; });
(void)({ const Value t71436 = ({ const Value t71435 = TX(15); set(g_38288, NM(179), t71435, SITE(44395)); t71435; }); set(g_38288, NM(27), t71436, SITE(44396)); t71436; });
Value line10_38289 = get(g_38288, NM(183), SITE(44397));
for (Walk t71437(get(f3_38280, NM(204), SITE(44398))); t71437.next();) { Value s2_38301 = t71437.now();
for (Walk t71438(listed({listed({get(s2_38301, NM(254), SITE(44399)), get(s2_38301, NM(15), SITE(44400))}), listed({({ Value t71441; t71441 = ({ const Value t71442 = get(s2_38301, NM(279), SITE(44401)); if (t71442.none()) goto L71440; get(t71442, NM(254), SITE(44402)); }); L71440: t71441; }), ({ Value t71444; t71444 = ({ const Value t71445 = get(s2_38301, NM(279), SITE(44403)); if (t71445.none()) goto L71443; get(t71445, NM(15), SITE(44404)); }); L71443: t71444; })}), listed({({ Value t71447; t71447 = ({ const Value t71448 = get(s2_38301, NM(1230), SITE(44405)); if (t71448.none()) goto L71446; get(t71448, NM(254), SITE(44406)); }); L71446: t71447; }), ({ Value t71450; t71450 = ({ const Value t71451 = get(s2_38301, NM(1230), SITE(44407)); if (t71451.none()) goto L71449; get(t71451, NM(15), SITE(44408)); }); L71449: t71450; })})})); t71438.next();) { const Value t71439 = listOf(t71438.now()); Value p_38302 = element(t71439, 0.0); Value r_38303 = element(t71439, 1.0);
if (truthy(p_38302)) {
{
(void)({ const Value t71452 = (truthy(r_38303) ? Value(Jmax(num(line10_38289), ((0.06 * num(get(s2_38301, NM(4), SITE(44409)))) * k_38285))) : line10_38289); set(g_38288, NM(183), t71452, SITE(44410)); t71452; });
(void)({ const Value t71453 = g_38288; invoke(t71453, NM(180), SITE(44411), nullptr, uint32_t(0)); });
(void)({ const Value t71454 = p_38302; ({ const Value t71455[] = {Value(function(w4493, "", 2, {g_38288, card5_38279, Value(k_38285)}, 2))}; invoke(t71454, NM(21), SITE(44412), t71455, uint32_t(1)); }); });
(void)({ const Value t71456 = g_38288; invoke(t71456, NM(185), SITE(44413), nullptr, uint32_t(0)); });
(void)({ const Value t71457 = g_38288; invoke(t71457, NM(182), SITE(44414), nullptr, uint32_t(0)); });
(void)({ const Value t71458 = g_38288; invoke(t71458, NM(184), SITE(44415), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t71459 = TX(110); set(g_38288, NM(238), t71459, SITE(44416)); t71459; });
Value d_38290 = get(({ const Value t71460 = g_38288; ({ const Value t71461[] = {Value(0.0), Value(0.0), Value(w_38286), Value(h4_38287)}; invoke(t71460, NM(601), SITE(44417), t71461, uint32_t(4)); }); }), NM(596), SITE(44418)); double q2_38291 = 4.0; double nx_38292 = std::ceil((w_38286 / q2_38291)); double ny_38293 = std::ceil((h4_38287 / q2_38291)); Value on13_38294 = ({ const Value t71462[] = {Value((nx_38292 * ny_38293))}; construct(global(NM(1199), SITE(44419)), t71462, uint32_t(1)); });
{ double y_38307 = 0.0;
for (; (y_38307 < h4_38287); (y_38307 = (y_38307 + 1.0))) {
{ double x_38308 = 0.0;
for (; (x_38308 < w_38286); (x_38308 = (x_38308 + 1.0))) {
if (less(element(d_38290, ((({ double t71465 = (y_38307 * w_38286); (t71465 + x_38308); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t71467 = 1.0; put(on13_38294, Value(({ double t71466 = (double(i32((y_38307 / q2_38291)) | i32(0.0)) * nx_38292); (t71466 + double(i32((x_38308 / q2_38291)) | i32(0.0))); })), Value(t71467)); t71467; });
}
} }
} }
Value tr_38295 = ({ const Value t71468[] = {Value((nx_38292 * ny_38293))}; construct(global(NM(1199), SITE(44420)), t71468, uint32_t(1)); }); Value woods4_38296 = ({ const Value t71472 = ({ Value t71470; t71470 = ({ const Value t71471 = get(card5_38279, NM(1839), SITE(44421)); if (t71471.none()) goto L71469; get(t71471, NM(250), SITE(44422)); }); L71469: t71470; }); truthy(t71472) ? t71472 : Value(array()); });
(void)({ const Value t71473 = woods4_38296; ({ const Value t71474[] = {Value(function(w4494, "", 2, {card5_38279, Value(k_38285), Value(q2_38291), Value(ny_38293), Value(nx_38292), on13_38294, tr_38295}, 2))}; invoke(t71473, NM(21), SITE(44423), t71474, uint32_t(1)); }); });
Value id_38297 = ({ const Value t71475[] = {Value((nx_38292 * ny_38293))}; construct(global(NM(1366), SITE(44424)), t71475, uint32_t(1)); }); Value out10_38298 = Value(array()); Value lumps_38299 = Value(array());
double n3_38300 = 0.0;
{ double i_38320 = 0.0;
for (; ({ double t71477 = i_38320; less(Value(t71477), lengthOf(on13_38294, SITE(44425)), 0); }); (i_38320 = (i_38320 + 1.0))) {
{
if (truthy(({ const bool t71478 = !truthy(element(on13_38294, i_38320)); t71478 ? Value(t71478) : element(id_38297, i_38320); }))) {
continue;
}
Value st6_38321 = listed({Value(i_38320)}); Value l_38322 = Value(array());
(void)({ double t71480 = i_38320; ({ const double t71479 = (n3_38300 = (n3_38300 + 1.0)); put(id_38297, Value(t71480), Value(t71479)); t71479; }); });
while (truthy(lengthOf(st6_38321, SITE(44426)))) {
{
Value e_38344 = ({ const Value t71481 = st6_38321; invoke(t71481, NM(223), SITE(44427), nullptr, uint32_t(0)); }); double x_38345 = Jmod(num(e_38344), nx_38292); double y_38346 = double(i32((num(e_38344) / nx_38292)) | i32(0.0));
(void)({ const Value t71482 = l_38322; ({ const Value t71483[] = {e_38344}; invoke(t71482, NM(2), SITE(44428), t71483, uint32_t(1)); }); });
{ double dy_38347 = (-1.0);
for (; (dy_38347 < 2.0); (dy_38347 = (dy_38347 + 1.0))) {
{ double dx_38348 = (-1.0);
for (; (dx_38348 < 2.0); (dx_38348 = (dx_38348 + 1.0))) {
{
double X_38349 = (x_38345 + dx_38348); double Y2_38350 = (y_38346 + dy_38347);
if (((((X_38349 < 0.0) || (Y2_38350 < 0.0)) || (X_38349 >= nx_38292)) || (Y2_38350 >= ny_38293))) {
continue;
}
double o_38351 = ((Y2_38350 * nx_38292) + X_38349);
if (truthy(({ const Value t71488 = ({ const Value t71486 = element(on13_38294, o_38351); !truthy(t71486) ? t71486 : Value(!truthy(element(id_38297, o_38351))); }); !truthy(t71488) ? t71488 : Value(({ Value t71487 = element(tr_38295, o_38351); equal(t71487, element(tr_38295, i_38320)); })); }))) {
{
(void)({ const double t71489 = n3_38300; put(id_38297, Value(o_38351), Value(t71489)); t71489; });
(void)({ const Value t71490 = st6_38321; ({ const Value t71491[] = {Value(o_38351)}; invoke(t71490, NM(2), SITE(44429), t71491, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_38323 = box(Value(nx_38292)); Box* x12_38324 = box(Value(0.0)); Box* y02_38325 = box(Value(ny_38293)); Box* y12_38326 = box(Value(0.0));
for (Walk t71492(l_38322); t71492.next();) { Value e_38352 = t71492.now();
{
double x_38353 = Jmod(num(e_38352), nx_38292); double y_38354 = double(i32((num(e_38352) / nx_38292)) | i32(0.0));
(void)(x02_38323->v = Value(Jmin(num(x02_38323->v), x_38353)));
(void)(x12_38324->v = Value(Jmax(num(x12_38324->v), (x_38353 + 1.0))));
(void)(y02_38325->v = Value(Jmin(num(y02_38325->v), y_38354)));
(void)(y12_38326->v = Value(Jmax(num(y12_38326->v), (y_38354 + 1.0))));
}
}
double low9_38329 = f4498(num(y12_38326->v), card5_38279, q2_38291, k_38285); double top3_38330 = f4498(num(y02_38325->v), card5_38279, q2_38291, k_38285); double wide4_38331 = ({ Value t71493 = f4497(x12_38324->v, card5_38279, q2_38291, k_38285); (num(t71493) - num(f4497(x02_38323->v, card5_38279, q2_38291, k_38285))); });
if (((top3_38330 < 0.45) || ((((top3_38330 - low9_38329) * wide4_38331) < 0.12) && less(lengthOf(l_38322, SITE(44430)), Value(2.0), 0)))) {
continue;
}
Box* b_38332 = box(Value(0.0));
double mid5_38333 = (truthy(element(tr_38295, i_38320)) ? (num(({ Value t71494 = element(element(woods4_38296, (num(element(tr_38295, i_38320)) - 1.0)), 0.0); add(t71494, element(element(woods4_38296, (num(element(tr_38295, i_38320)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t71495 = f4497(x02_38323->v, card5_38279, q2_38291, k_38285); add(t71495, f4497(x12_38324->v, card5_38279, q2_38291, k_38285)); })) / 2.0));
if (less(Value(low9_38329), add((truthy(get(hint3_38282, NM(392), SITE(44432))) ? ({ const Value t71496 = hint3_38282; ({ const Value t71497[] = {Value(mid5_38333)}; invoke(t71496, NM(392), SITE(44431), t71497, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_38332->v = Value((num(({ const Value t71498 = global(NM(14), SITE(44433)); ({ Arr* t71499 = array(2); t71499->push(Value(0.0)); spread(t71499, ({ const Value t71502 = ({ const Value t71500 = get(f3_38280, NM(204), SITE(44434)); ({ const Value t71501[] = {Value(function(w4499, "", 1, {Value(reinterpret_cast<uint64_t>(x02_38323), 0), Value(reinterpret_cast<uint64_t>(x12_38324), 0), card5_38279, Value(q2_38291), Value(k_38285)}, 2))}; invoke(t71500, NM(53), SITE(44435), t71501, uint32_t(1)); }); }); ({ const Value t71503[] = {Value(function(w4500, "", 1, {}, 2))}; invoke(t71502, NM(16), SITE(44436), t71503, uint32_t(1)); }); })); const Value t71499r = invoke(t71498, NM(252), SITE(44437), t71499->a, uint32_t(t71499->n)); keep(t71499); t71499r; }); })) - 0.12)));
}
} else {
{
Value t_38359 = Value((-9.0));
for (Walk t71504(get(f3_38280, NM(204), SITE(44438))); t71504.next();) { Value s2_38360 = t71504.now();
{
Value y_38361 = (truthy(get(s2_38360, NM(279), SITE(44442))) ? get(get(s2_38360, NM(279), SITE(44439)), NM(258), SITE(44440)) : get(s2_38360, NM(258), SITE(44441)));
if (((((mid5_38333 > (num(get(s2_38360, NM(255), SITE(44443))) - 0.5)) && less(Value(mid5_38333), add(get(s2_38360, NM(256), SITE(44444)), Value(0.5)), 0)) && less(y_38361, t_38359, 1)) && less(Value(low9_38329), get(s2_38360, NM(257), SITE(44445)), 1))) {
{
(void)(t_38359 = y_38361);
(void)(b_38332->v = (((equal(get(s2_38360, NM(57), SITE(44448)), TX(2521)) || equal(get(s2_38360, NM(57), SITE(44449)), TX(1999))) || ((low9_38329 > (num(y_38361) - 0.7)) && !equal(get(s2_38360, NM(57), SITE(44450)), TX(984)))) ? ({ Value t71505 = get(s2_38360, NM(127), SITE(44446)); add(t71505, Value((num(get(s2_38360, NM(1035), SITE(44447))) / 2.0))); }) : Value((num(({ const Value t71506[] = {s2_38360, Value(low9_38329)}; call(G.lean2_3967, undefined, t71506, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_38334 = (truthy(get(hint3_38282, NM(392), SITE(44452))) ? ({ const Value t71507 = hint3_38282; ({ const Value t71508[] = {Value(mid5_38333)}; invoke(t71507, NM(392), SITE(44451), t71508, uint32_t(1)); }); }) : Value(0.0)); bool foot8_38335 = less(Value(low9_38329), add(soil_38334, Value(1.4)), 0); bool thick_38336 = (({ Value t71512 = lengthOf(l_38322, SITE(44453)); (num(t71512) / ({ double t71511 = ({ Value t71509 = x12_38324->v; (num(t71509) - num(x02_38323->v)); }); (t71511 * ({ Value t71510 = y12_38326->v; (num(t71510) - num(y02_38325->v)); })); })); }) > 0.42); Value plant5_38337 = ({ const Value t71513 = Value(function(w4501, "", 0, {Value(nx_38292), Value(reinterpret_cast<uint64_t>(y12_38326), 0), Value(reinterpret_cast<uint64_t>(y02_38325), 0), l_38322}, 2)); call(t71513, undefined, nullptr, uint32_t(0)); }); Value twin_38338 = ((((((((!truthy(get(hint3_38282, NM(1840), SITE(44454))) && !thick_38336) && !truthy(plant5_38337)) && (wide4_38331 > (0.42 * (top3_38330 - low9_38329)))) && (low9_38329 < 1.4)) && ((top3_38330 - low9_38329) > 9.0)) && (wide4_38331 > 5.0)) && (wide4_38331 < (6.0 * (top3_38330 - low9_38329)))) ? ({ const Value t71514[] = {Value((0.2 * wide4_38331)), Value(1.6), Value(9.0)}; call(G.clamp4_260, undefined, t71514, uint32_t(3)); }) : Value(0.0)); Value leafy_38339 = ({ const Value t71519 = ({ const Value t71518 = ({ const Value t71517 = ({ const Value t71516 = ({ const bool t71515 = thick_38336; t71515 ? Value(t71515) : plant5_38337; }); truthy(t71516) ? t71516 : element(tr_38295, i_38320); }); !truthy(t71517) ? t71517 : Value(foot8_38335); }); !truthy(t71518) ? t71518 : Value((wide4_38331 < 15.0)); }); !truthy(t71519) ? t71519 : Value(less(Value(top3_38330), add(soil_38334, Value(0.8)), 1)); }); bool turn7_38340 = (((!truthy(twin_38338) && !truthy(leafy_38339)) && ((top3_38330 - low9_38329) > 3.5)) && (wide4_38331 < (0.42 * (top3_38330 - low9_38329)))); Value row8_38341 = construct(global(NM(439), SITE(44455)), nullptr, uint32_t(0)); Value from3_38342 = lengthOf(out10_38298, SITE(44456));
for (Walk t71520(l_38322); t71520.next();) { Value e_38370 = t71520.now();
{
double y_38371 = double(i32((num(e_38370) / nx_38292)) | i32(0.0));
(void)({ const Value t71528 = ({ const Value t71527 = ({ const Value t71521 = row8_38341; ({ const Value t71522[] = {Value(y_38371)}; invoke(t71521, NM(197), SITE(44457), t71522, uint32_t(1)); }); }); truthy(t71527) ? t71527 : ({ const Value t71525 = ({ const Value t71523 = row8_38341; ({ const Value t71524[] = {Value(y_38371), Value(array())}; invoke(t71523, NM(200), SITE(44458), t71524, uint32_t(2)); }); }); ({ const Value t71526[] = {Value(y_38371)}; invoke(t71525, NM(197), SITE(44459), t71526, uint32_t(1)); }); }); }); ({ const Value t71529[] = {Value(Jmod(num(e_38370), nx_38292))}; invoke(t71528, NM(2), SITE(44460), t71529, uint32_t(1)); }); });
}
}
Value open11_38343 = Value(array());
{ double y_38372 = num(y02_38325->v);
for (; ({ double t71531 = y_38372; less(Value(t71531), y12_38326->v, 2); }); (y_38372 = (y_38372 + 1.0))) {
{
Value xs_38373 = ({ const Value t71535 = ({ const Value t71534 = ({ const Value t71532 = row8_38341; ({ const Value t71533[] = {Value(y_38372)}; invoke(t71532, NM(197), SITE(44461), t71533, uint32_t(1)); }); }); truthy(t71534) ? t71534 : Value(array()); }); ({ const Value t71536[] = {Value(function(w4502, "", 2, {}, 2))}; invoke(t71535, NM(68), SITE(44462), t71536, uint32_t(1)); }); }); Value runs5_38374 = Value(array());
for (Walk t71537(xs_38373); t71537.next();) { Value x_38378 = t71537.now();
{
Value r_38379 = element(runs5_38374, (num(lengthOf(runs5_38374, SITE(44463))) - 1.0));
if (truthy(({ const Value t71538 = r_38379; !truthy(t71538) ? t71538 : Value(less(x_38378, add(element(r_38379, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t71539 = add(x_38378, Value(1.0)); put(r_38379, Value(1.0), t71539); t71539; });
} else {
(void)({ const Value t71540 = runs5_38374; ({ const Value t71541[] = {listed({x_38378, add(x_38378, Value(1.0))})}; invoke(t71540, NM(2), SITE(44464), t71541, uint32_t(1)); }); });
}
}
}
Value next3_38375 = Value(array());
for (Walk t71542(runs5_38374); t71542.next();) { Value r_38380 = t71542.now();
{
Value i2_38381 = ({ const Value t71543 = open11_38343; ({ const Value t71544[] = {Value(function(w4503, "", 1, {r_38380}, 2))}; invoke(t71543, NM(480), SITE(44465), t71544, uint32_t(1)); }); });
if (less(i2_38381, Value(0.0), 3)) {
(void)({ const Value t71545 = next3_38375; ({ const Value t71546[] = {element(({ const Value t71547 = open11_38343; ({ const Value t71548[] = {i2_38381, Value(1.0)}; invoke(t71547, NM(344), SITE(44466), t71548, uint32_t(2)); }); }), 0.0)}; invoke(t71545, NM(2), SITE(44467), t71546, uint32_t(1)); }); });
} else {
(void)({ const Value t71549 = next3_38375; ({ const Value t71550[] = {listed({element(r_38380, 0.0), element(r_38380, 1.0), Value(y_38372)})}; invoke(t71549, NM(2), SITE(44468), t71550, uint32_t(1)); }); });
}
}
}
for (Walk t71551(open11_38343); t71551.next();) { Value o_38383 = t71551.now();
(void)({ const Value t71552 = out10_38298; ({ const Value t71553[] = {listed({f4497(element(o_38383, 0.0), card5_38279, q2_38291, k_38285), Value(f4498((y_38372 + 0.2), card5_38279, q2_38291, k_38285)), f4497(element(o_38383, 1.0), card5_38279, q2_38291, k_38285), Value(f4498((num(element(o_38383, 2.0)) - 0.2), card5_38279, q2_38291, k_38285)), b_38332->v, (truthy(({ const bool t71554 = turn7_38340; t71554 ? Value(t71554) : leafy_38339; })) ? Value(mid5_38333) : null), Value(foot8_38335), leafy_38339})}; invoke(t71552, NM(2), SITE(44469), t71553, uint32_t(1)); }); });
if (truthy(twin_38338)) { (void)({ const Value t71555 = out10_38298; ({ const Value t71556[] = {listed({f4497(element(o_38383, 0.0), card5_38279, q2_38291, k_38285), Value(f4498((y_38372 + 0.2), card5_38279, q2_38291, k_38285)), f4497(element(o_38383, 1.0), card5_38279, q2_38291, k_38285), Value(f4498((num(element(o_38383, 2.0)) - 0.2), card5_38279, q2_38291, k_38285)), add(b_38332->v, twin_38338), null, Value(true)})}; invoke(t71555, NM(2), SITE(44470), t71556, uint32_t(1)); }); });
 }
}
(void)(open11_38343 = next3_38375);
}
} }
if (truthy(({ const Value t71559 = leafy_38339; !truthy(t71559) ? t71559 : ({ const Value t71557 = get(f3_38280, NM(204), SITE(44471)); ({ const Value t71558[] = {Value(function(w4504, "", 1, {Value(reinterpret_cast<uint64_t>(b_38332), 0), Value(mid5_38333), Value(low9_38329)}, 2))}; invoke(t71557, NM(56), SITE(44472), t71558, uint32_t(1)); }); }); }))) {
{
(void)(b_38332->v = Value((num(b_38332->v) - Jmax(0.0, ((0.46 * wide4_38331) - 0.12)))));
{ Value e_38385 = from3_38342;
for (; ({ Value t71561 = e_38385; less(t71561, lengthOf(out10_38298, SITE(44473)), 0); }); (e_38385 = Value((num(e_38385) + 1.0)))) {
(void)({ Value t71563 = element(out10_38298, e_38385); ({ const Value t71562 = b_38332->v; put(t71563, Value(4.0), t71562); t71562; }); });
} }
}
}
(void)({ const Value t71564 = lumps_38299; ({ const Value t71565[] = {made(SHAPE(674), {({ const Value t71566 = out10_38298; ({ const Value t71567[] = {from3_38342}; invoke(t71566, NM(232), SITE(44474), t71567, uint32_t(1)); }); }), b_38332->v, Value(foot8_38335)})}; invoke(t71564, NM(2), SITE(44475), t71565, uint32_t(1)); }); });
}
} }
(void)f4471(f3_38280, lumps_38299, ((((num(line10_38289) / 2.0) / k_38285) + ((1.5 * q2_38291) / k_38285)) + 0.1), ((2.2 * q2_38291) / k_38285));
for (Walk t71568(({ const Value t71570 = get(f3_38280, NM(253), SITE(44476)); truthy(t71570) ? t71570 : Value(array()); })); t71568.next();) { const Value t71569 = listOf(t71568.now()); Value a2_38386 = element(t71569, 0.0); Value b_38387 = element(t71569, 1.0); Value y_38388 = element(t71569, 2.0);
{
Value s2_38389 = null; Value t_38390 = Value(0.0);
for (Walk t71571(get(f3_38280, NM(204), SITE(44477))); t71571.next();) { Value e_38391 = t71571.now();
{
Value v_38392 = ({ const Value t71572[] = {a2_38386, b_38387, Value((num(get(e_38391, NM(255), SITE(44478))) - 1.0)), add(get(e_38391, NM(256), SITE(44479)), Value(1.0))}; call(G.cross4_3961, undefined, t71572, uint32_t(4)); }); Value up6_38393 = (truthy(get(e_38391, NM(279), SITE(44483))) ? get(get(e_38391, NM(279), SITE(44480)), NM(258), SITE(44481)) : get(e_38391, NM(258), SITE(44482)));
if ((((less(v_38392, t_38390, 1) && less(v_38392, Value((0.5 * (num(b_38387) - num(a2_38386)))), 1)) && less(y_38388, get(e_38391, NM(257), SITE(44484)), 1)) && less(y_38388, add(up6_38393, Value(1.0)), 0))) {
{
(void)(t_38390 = v_38392);
(void)(s2_38389 = e_38391);
}
}
}
}
if (truthy(({ const bool t71576 = (!truthy(s2_38389) || (less(y_38388, Value((num(get(s2_38389, NM(258), SITE(44485))) - 0.1)), 0) && !truthy(({ const Value t71573 = get(s2_38389, NM(279), SITE(44486)); !truthy(t71573) ? t71573 : Value(less(y_38388, Value((num(get(get(s2_38389, NM(279), SITE(44487)), NM(257), SITE(44488))) - 0.1)), 1)); })))); t71576 ? Value(t71576) : ({ const Value t71574 = out10_38298; ({ const Value t71575[] = {Value(function(w4505, "", 1, {y_38388, a2_38386, b_38387}, 2))}; invoke(t71574, NM(56), SITE(44489), t71575, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t71577 = out10_38298; ({ const Value t71578[] = {listed({Value((num(a2_38386) - 0.1)), Value((num(y_38388) - 0.22)), add(b_38387, Value(0.1)), add(y_38388, Value(0.22)), Value((num(({ const Value t71579[] = {s2_38389, y_38388}; call(G.lean2_3967, undefined, t71579, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t71577, NM(2), SITE(44490), t71578, uint32_t(1)); }); });
}
}
return out10_38298;
}
// col 117112
Value f4631(Value X_39145, Value cache2_39032, Value sc_39025, Value S03_39029, Value out10_39027) { 
Value p_39146 = ({ const Value t73172 = cache2_39032; ({ const Value t73173[] = {X_39145}; invoke(t73172, NM(197), SITE(45559), t73173, uint32_t(1)); }); });
if (!truthy(p_39146)) {
(void)({ const Value t73174 = cache2_39032; ({ const Value t73175[] = {X_39145, (p_39146 = ({ const Value t73176 = sc_39025; ({ const Value t73177[] = {add(S03_39029, X_39145), out10_39027}; invoke(t73176, NM(194), SITE(45560), t73177, uint32_t(2)); }); }))}; invoke(t73174, NM(200), SITE(45561), t73175, uint32_t(2)); }); });
}
return p_39146;
}
// cliffs 117936
Value f4719(Value sc_39755, Value L5_39756, Value P15_39757, Value at18_39758, Value D10_39759) { Globals& G = *now_; 
Value w_39760 = get(sc_39755, NM(4), SITE(46186)); Value sd_39761 = get(w_39760, NM(137), SITE(46187)); double s0_39762 = Jmod(num(get(element(P15_39757, 0.0), NM(78), SITE(46188))), 4000.0);
for (Keys t74032(G.CLIFFS_733); t74032.next();) { Value name_39763 = t74032.now();
{
Value C7_39764 = element(G.CLIFFS_733, name_39763); Value on13_39765 = ({ const Value t74033 = P15_39757; ({ const Value t74034[] = {Value(function(w4720, "", 1, {w_39760, name_39763}, 2))}; invoke(t74033, NM(16), SITE(46189), t74034, uint32_t(1)); }); });
if (less(({ const Value t74035 = global(NM(14), SITE(46190)); ({ Arr* t74036 = array(1); spread(t74036, on13_39765); const Value t74036r = invoke(t74035, NM(251), SITE(46191), t74036->a, uint32_t(t74036->n)); keep(t74036); t74036r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t74037(listed({Value((-1.0)), Value(1.0)})); t74037.next();) { Value side8_39768 = t74037.now();
for (Keys t74038(get(C7_39764, NM(159), SITE(46192))); t74038.next();) { Value key7_39769 = t74038.now();
{
double z_39770 = num(key7_39769); Value top3_39771 = ({ const Value t74039 = D10_39759; ({ const Value t74040[] = {Value(function(w4722, "", 1, {Value(z_39770)}, 2))}; invoke(t74039, NM(480), SITE(46193), t74040, uint32_t(1)); }); }); Value far8_39772 = element(D10_39759, top3_39771); Value near14_39773 = element(D10_39759, (num(top3_39771) - 1.0));
if (less(top3_39771, Value(1.0), 0)) {
continue;
}
Value l_39774 = ({ const Value t74041 = P15_39757; ({ const Value t74042[] = {Value(function(w4723, "", 2, {on13_39765, C7_39764, sd_39761, side8_39768, Value(z_39770), far8_39772, sc_39755, near14_39773, at18_39758}, 2))}; invoke(t74041, NM(16), SITE(46194), t74042, uint32_t(1)); }); });
{ double i_39802 = 0.0;
for (; ({ double t74044 = (i_39802 + 1.0); less(Value(t74044), lengthOf(l_39774, SITE(46195)), 0); }); (i_39802 = (i_39802 + 1.0))) {
{
double i0_39803 = i_39802; Value a2_39804 = element(l_39774, i_39802); Value b_39805 = element(l_39774, (i_39802 + 1.0));
if (((!truthy(a2_39804) || !truthy(b_39805)) || (({ Value t74047 = ({ double t74046 = ({ Value t74045 = get(a2_39804, NM(203), SITE(46196)); (num(t74045) - num(get(a2_39804, NM(209), SITE(46197)))); }); add(Value(t74046), get(b_39805, NM(203), SITE(46198))); }); (num(t74047) - num(get(b_39805, NM(209), SITE(46199)))); }) < 5.0))) {
continue;
}
Value c2_39806 = ({ const Value t74048 = sc_39755; ({ const Value t74049[] = {get(C7_39764, NM(194), SITE(46200)), Value(0.3)}; invoke(t74048, NM(310), SITE(46201), t74049, uint32_t(2)); }); }); Value N9_39808 = lengthOf(get(a2_39804, NM(247), SITE(46202)), SITE(46203));
Value ga_39812 = f4729(i_39802, sc_39755, l_39774, z_39770, side8_39768, sd_39761); Value gb_39813 = f4729((i_39802 + 1.0), sc_39755, l_39774, z_39770, side8_39768, sd_39761);

{ double j_39841 = 0.0;
for (; less(Value((j_39841 + 1.0)), N9_39808, 0); (j_39841 = (j_39841 + 1.0))) {
{
double ledge_39842 = double(i32(j_39841) & i32(1.0));
(void)({ Value t74063 = listed({({ Value t74051 = get(a2_39804, NM(247), SITE(46204)); element(t74051, j_39841); }), ({ Value t74052 = get(b_39805, NM(247), SITE(46205)); element(t74052, j_39841); }), ({ Value t74053 = get(b_39805, NM(247), SITE(46206)); element(t74053, (j_39841 + 1.0)); }), ({ Value t74054 = get(a2_39804, NM(247), SITE(46207)); element(t74054, (j_39841 + 1.0)); })}); Value t74064 = listed({({ double t74055 = i_39802; f4731(t74055, j_39841, ledge_39842, l_39774, sd_39761, z_39770, N9_39808, i0_39803, ga_39812, gb_39813, c2_39806); }), ({ double t74056 = (i_39802 + 1.0); f4731(t74056, j_39841, ledge_39842, l_39774, sd_39761, z_39770, N9_39808, i0_39803, ga_39812, gb_39813, c2_39806); }), ({ double t74057 = (i_39802 + 1.0); f4731(t74057, (j_39841 + 1.0), ledge_39842, l_39774, sd_39761, z_39770, N9_39808, i0_39803, ga_39812, gb_39813, c2_39806); }), ({ double t74058 = i_39802; f4731(t74058, (j_39841 + 1.0), ledge_39842, l_39774, sd_39761, z_39770, N9_39808, i0_39803, ga_39812, gb_39813, c2_39806); })}); f4733(t74063, t74064, 16.0, listed({({ double t74059 = i_39802; f4728(t74059, j_39841, s0_39762, l_39774, P15_39757, N9_39808); }), ({ double t74060 = (i_39802 + 1.0); f4728(t74060, j_39841, s0_39762, l_39774, P15_39757, N9_39808); }), ({ double t74061 = (i_39802 + 1.0); f4728(t74061, (j_39841 + 1.0), s0_39762, l_39774, P15_39757, N9_39808); }), ({ double t74062 = i_39802; f4728(t74062, (j_39841 + 1.0), s0_39762, l_39774, P15_39757, N9_39808); })}), side8_39768, L5_39756); });
}
} }
(void)({ Value t74067 = listed({({ Value t74065 = get(a2_39804, NM(247), SITE(46208)); element(t74065, (num(N9_39808) - 1.0)); }), ({ Value t74066 = get(b_39805, NM(247), SITE(46209)); element(t74066, (num(N9_39808) - 1.0)); }), get(b_39805, NM(127), SITE(46210)), get(a2_39804, NM(127), SITE(46211))}); Value t74068 = listed({ga_39812, gb_39813, gb_39813, ga_39812}); f4733(t74067, t74068, 4.0, listed({f4732(i_39802, (z_39770 - 60.0), side8_39768, s0_39762, l_39774, P15_39757), f4732((i_39802 + 1.0), (z_39770 - 60.0), side8_39768, s0_39762, l_39774, P15_39757), f4732((i_39802 + 1.0), z_39770, side8_39768, s0_39762, l_39774, P15_39757), f4732(i_39802, z_39770, side8_39768, s0_39762, l_39774, P15_39757)}), side8_39768, L5_39756); });
}
} }
}
}
}
}
}
return undefined;
}
// X 117963
double f4726(double i2_39817, double s0_39762, Value l_39774, Value P15_39757) { 
return ({ Value t74099 = add(Value(s0_39762), get(element(l_39774, i2_39817), NM(78), SITE(46229))); (num(t74099) - num(get(element(P15_39757, 0.0), NM(78), SITE(46230)))); });
}
// function 121894
Value w4915(const Call& c) { (void)c;   const Value tub_40653 = c.fn->held_()[0];  Value v_40840 = c[0]; 
return Value((std::fabs(({ Value t76159 = element(get(v_40840, NM(254), SITE(47395)), 1.0); (num(t76159) - num(get(tub_40653, NM(8), SITE(47396)))); })) < 0.1));
}
// function 122168
Value w4971(const Call& c) { (void)c;   const Value rod4_40680 = c.fn->held_()[0];   
return rod4_40680;
}
// function 122207
Value w4981(const Call& c) { (void)c;   const Value s2_41268 = c.fn->held_()[0]; const double N9_41253 = num(c.fn->held_()[1]);  const Value t76352 = listOf(c[0]); Value a2_41284 = element(t76352, 0.0); Value b_41285 = element(t76352, 1.0); 
return f4979(a2_41284, b_41285, s2_41268, N9_41253);
}
// V32 122239
Value f4986(Value p_41327, Value from3_41316) { 
return listed({element(p_41327, 2.0), element(p_41327, 1.0), Value((num(element(p_41327, 0.0)) - num(from3_41316)))});
}
Value w4986(const Call& c) { (void)c; const Value from3_41316 = c.fn->held_()[0]; return Value(f4986(c[0], from3_41316)); }
// o 139884
Value f5092(double R5_41829, Value c2_41830, Value P15_41814) { 
return ({ const Value t77713 = P15_41814; ({ const Value t77714[] = {glue({TX(264), Value((30.0 - R5_41829)), TX(2717), Value(R5_41829), TX(1), Value(R5_41829), TX(2718), Value((30.0 + R5_41829)), TX(2717), Value(R5_41829), TX(1), Value(R5_41829), TX(2718), Value((30.0 - R5_41829)), TX(2719)}), c2_41830}; invoke(t77713, NM(202), SITE(48064), t77714, uint32_t(2)); }); });
}
// rowsOf 140470
Value f5101(Value o_41891, double room9_41892) { if (missing(room9_41892)) room9_41892 = Jmin(364.0, (num(global(NM(9), SITE(48129))) - 76.0)); 


for (Walk t77769(listed({Value(14.0), Value(6.0)})); t77769.next();) { Value pad3_41909 = t77769.now();
{
Value c2_41910 = ({ Value t77770 = lengthOf(o_41891, SITE(48130)); f5106(t77770, f5104(o_41891, pad3_41909, room9_41892)); });
if (truthy(c2_41910)) {
return f5102(o_41891, c2_41910, Value(function(w5107, "", 0, {}, 2)));
}
}
}
Value top3_41896 = ({ const Value t77771 = o_41891; ({ const Value t77772[] = {Value(function(w5108, "", 1, {}, 2))}; invoke(t77771, NM(53), SITE(48131), t77772, uint32_t(1)); }); }); Value rest5_41897 = ({ const Value t77773 = o_41891; ({ const Value t77774[] = {Value(function(w5109, "", 1, {}, 2))}; invoke(t77773, NM(53), SITE(48132), t77774, uint32_t(1)); }); });
if (truthy(({ const Value t77775 = lengthOf(top3_41896, SITE(48133)); !truthy(t77775) ? t77775 : lengthOf(rest5_41897, SITE(48134)); }))) {
for (Walk t77776(listed({Value(14.0), Value(6.0)})); t77776.next();) { Value pad3_41913 = t77776.now();
{
Value c2_41914 = ({ Value t77777 = lengthOf(rest5_41897, SITE(48135)); f5106(t77777, f5104(rest5_41897, pad3_41913, room9_41892)); });
if (truthy(({ const Value t77778 = c2_41914; !truthy(t77778) ? t77778 : Value(less(c2_41914, lengthOf(top3_41896, SITE(48136)), 1)); }))) {
return ({ Value t77780 = ({ Arr* t77779 = array(2); spread(t77779, top3_41896); spread(t77779, rest5_41897); Value{t77779}; }); double t77781 = (num(c2_41914) * num(lengthOf(top3_41896, SITE(48137)))); f5102(t77780, Value(t77781), Value(function(w5110, "", 1, {top3_41896, c2_41914}, 2))); });
}
}
}
}
return ({ double t77782 = f5104(o_41891, Value(14.0), room9_41892); f5102(o_41891, Value(t77782), Value(function(w5111, "", 0, {}, 2))); });
}
// arch4 142915
Value f5152(double d_42286, Value c2_42287, Value x_42263, Value X_42265, Value T6_42269, double m3_42273, double r_42274, Value Y_42266, double F7_42267) { Globals& G = *now_; 
(void)({ const Value t78512 = ({ const Value t78511[] = {c2_42287}; call(G.css6_4742, undefined, t78511, uint32_t(1)); }); set(x_42263, NM(27), t78512, SITE(48671)); t78512; });
(void)({ const Value t78513 = x_42263; invoke(t78513, NM(180), SITE(48672), nullptr, uint32_t(0)); });
(void)({ const Value t78514 = x_42263; ({ const Value t78515[] = {({ const Value t78516[] = {get(T6_42269, NM(204), SITE(48673)), Value(d_42286)}; call(X_42265, undefined, t78516, uint32_t(2)); }), f5150(d_42286, 0.0, Y_42266, F7_42267)}; invoke(t78514, NM(187), SITE(48674), t78515, uint32_t(2)); }); });
{ double i_42288 = 0.0;
for (; (i_42288 <= 12.0); (i_42288 = (i_42288 + 1.0))) {
{
double a2_42289 = ((M_PI * i_42288) / 12.0);
(void)({ const Value t78518 = x_42263; ({ const Value t78519[] = {({ const Value t78520[] = {Value((m3_42273 + (((({ Value t78521 = get(T6_42269, NM(204), SITE(48675)); less(t78521, get(T6_42269, NM(158), SITE(48676)), 0); }) ? (-1.0) : 1.0) * r_42274) * std::cos(a2_42289)))), Value(d_42286)}; call(X_42265, undefined, t78520, uint32_t(2)); }), f5150(d_42286, (2.75 + (2.95 * std::sin(a2_42289))), Y_42266, F7_42267)}; invoke(t78518, NM(186), SITE(48677), t78519, uint32_t(2)); }); });
}
} }
(void)({ const Value t78522 = x_42263; ({ const Value t78523[] = {({ const Value t78524[] = {get(T6_42269, NM(158), SITE(48678)), Value(d_42286)}; call(X_42265, undefined, t78524, uint32_t(2)); }), f5150(d_42286, 0.0, Y_42266, F7_42267)}; invoke(t78522, NM(186), SITE(48679), t78523, uint32_t(2)); }); });
(void)({ const Value t78525 = x_42263; invoke(t78525, NM(185), SITE(48680), nullptr, uint32_t(0)); });
(void)({ const Value t78526 = x_42263; invoke(t78526, NM(182), SITE(48681), nullptr, uint32_t(0)); });
return undefined;
}
// function 151886
Value w5243(const Call& c) { (void)c;     Value p2_42966 = c[0]; 
return Value(less(p2_42966, Value(0.3), 1));
}
// longer 151915
Value w5250(const Call& c) { Globals& G = *now_; (void)c;     Value g_42982 = c[0]; Value name_42983 = c[1]; Value metres_42984 = c[2]; Value t79988 = c[3]; if (t79988.undef()) t79988 = Value(object()); const Value t79989 = t79988; needObject(t79989); Value t79990 = get(t79989, NM(141), SITE(49645)); if (t79990.undef()) t79990 = Value((-1.0)); Value i_42985 = t79990; Value t79991 = get(t79989, NM(529), SITE(49646)); if (t79991.undef()) t79991 = Value(false); Value wet7_42986 = t79991; 
Value G21_42987 = ({ const Value t79992 = element(G.GROUNDS_4992, name_42983); truthy(t79992) ? t79992 : get(G.GROUNDS_4992, NM(1230), SITE(49647)); });
if ((!truthy(g_42982) || ((!truthy(get(G21_42987, NM(1987), SITE(49648))) && equal(get(G21_42987, NM(620), SITE(49649)), Value(1.0))) && !truthy(wet7_42986)))) {
return Value(1.0);
}
Value m3_42988 = ({ const Value t79993 = G.kept14_5002; ({ const Value t79994[] = {g_42982}; invoke(t79993, NM(197), SITE(49650), t79994, uint32_t(1)); }); });
if (!truthy(m3_42988)) {
(void)({ const Value t79995 = G.kept14_5002; ({ const Value t79996[] = {g_42982, (m3_42988 = Value(object()))}; invoke(t79995, NM(200), SITE(49651), t79996, uint32_t(2)); }); });
}
Value id_42989 = add(add(name_42983, metres_42984), wet7_42986);
if (truthy(element(m3_42988, id_42989))) {
return element(m3_42988, id_42989);
}
Value s2_42990 = ({ const Value t79997[] = {g_42982, G21_42987, made(SHAPE(768), {i_42985, (truthy(wet7_42986) ? Value(function(w5251, "", 1, {}, 2)) : null)})}; call(G.slowed_7839, undefined, t79997, uint32_t(3)); }); Value z_42991 = ({ const Value t79999 = m3_42988; Value t79998 = get(t79999, NM(139), SITE(49652)); if (!truthy(t79998)) { t79998 = ({ const Value t80000[] = {g_42982, get(G.GROUNDS_4992, NM(1230), SITE(49654)), made(SHAPE(769), {Value(true)})}; call(G.slowed_7839, undefined, t80000, uint32_t(3)); }); set(t79999, NM(139), t79998, SITE(49653)); } t79998; }); Value t0_42992 = ({ const Value t80002 = ({ const Value t80001[] = {g_42982, Value(0.3)}; call(G.at13_5001, undefined, t80001, uint32_t(2)); }); !t80002.none() ? t80002 : Value(0.0); }); Value a2_42993 = ({ const Value t80003[] = {z_42991, metres_42984}; call(G.at13_5001, undefined, t80003, uint32_t(2)); }); Value b_42994 = ({ const Value t80004[] = {s2_42990, metres_42984}; call(G.at13_5001, undefined, t80004, uint32_t(2)); });
return Value(({ Value t80008 = m3_42988; ({ const double t80007 = (truthy(({ const Value t80006 = a2_42993; !truthy(t80006) ? t80006 : b_42994; })) ? Jmax(1.0, ({ double t80005 = (num(b_42994) - num(t0_42992)); (t80005 / (num(a2_42993) - num(t0_42992))); })) : 1.0); put(t80008, id_42989, Value(t80007)); t80007; }); }));
}
// function 155702
Value w5276(const Call& c) { (void)c;   const double far8_43095 = num(c.fn->held_()[0]); const Value near14_43114 = c.fn->held_()[1];  Value k_43119 = c[0]; 
return Value((!truthy(far8_43095) || !truthy(({ const Value t80195 = near14_43114; ({ const Value t80196[] = {k_43119}; invoke(t80195, NM(306), SITE(49748), t80196, uint32_t(1)); }); }))));
}
// function 158870
Value w5325(const Call& c) { (void)c;     Value q2_43409 = c[0]; 
return element(q2_43409, 0.0);
}
// function 158899
Value w5334(const Call& c) { (void)c;   const Value fx2_43435 = c.fn->held_()[0]; const Value fy2_43436 = c.fn->held_()[1];  Value i_43446 = c[0]; 
return ({ const Value t80785 = ({ const Value t80783 = listed({Value(0.0), Value(1.0)}); ({ const Value t80784[] = {Value(function(w5335, "", 1, {fx2_43435, i_43446, fy2_43436}, 2))}; invoke(t80783, NM(16), SITE(50277), t80784, uint32_t(1)); }); }); ({ const Value t80786[] = {TX(2)}; invoke(t80785, NM(17), SITE(50278), t80786, uint32_t(1)); }); });
}
// sprite 162661
Value f5341(Value j_43482) { 
Value w_43483 = get(j_43482, NM(4), SITE(50314)); double h4_43484 = double(i32(num(get(j_43482, NM(203), SITE(50315)))) >> (u32(1.0) & 31)); Value D10_43485 = get(j_43482, NM(596), SITE(50316)); Value o_43486 = ({ const Value t80864[] = {Value(((num(w_43483) * h4_43484) * 4.0))}; construct(global(NM(600), SITE(50317)), t80864, uint32_t(1)); });
Value a2_43487 = w_43483; double b_43488 = 0.0; double low9_43489 = 0.0;
{ double y_43491 = 0.0; double i_43492 = 0.0;
for (; (y_43491 < h4_43484); (y_43491 = (y_43491 + 1.0))) {
{ double x_43493 = 0.0;
for (; less(Value(x_43493), w_43483, 0); (x_43493 = (x_43493 + 1.0)), (void)(i_43492 = (i_43492 + 4.0))) {
{
Value s2_43494 = element(D10_43485, (({ double t80867 = i_43492; (t80867 + ((num(w_43483) * h4_43484) * 4.0)); }) + 1.0));
(void)({ double t80869 = i_43492; ({ const Value t80868 = element(D10_43485, i_43492); put(o_43486, Value(t80869), t80868); t80868; }); });
(void)({ double t80871 = (i_43492 + 1.0); ({ const Value t80870 = element(D10_43485, (i_43492 + 1.0)); put(o_43486, Value(t80871), t80870); t80870; }); });
(void)({ double t80873 = (i_43492 + 2.0); ({ const Value t80872 = element(D10_43485, (i_43492 + 2.0)); put(o_43486, Value(t80873), t80872); t80872; }); });
(void)({ double t80875 = (i_43492 + 3.0); ({ const Value t80874 = (less(s2_43494, Value(6.0), 0) ? Value(0.0) : s2_43494); put(o_43486, Value(t80875), t80874); t80874; }); });
if (less(s2_43494, Value(236.0), 1)) {
{
if (({ double t80876 = x_43493; less(Value(t80876), a2_43487, 0); })) {
(void)(a2_43487 = Value(x_43493));
}
if (({ double t80877 = x_43493; (t80877 > b_43488); })) {
(void)(b_43488 = x_43493);
}
(void)(low9_43489 = y_43491);
}
}
}
} }
} }
Value c2_43490 = ({ const Value t80878[] = {w_43483, Value(h4_43484)}; construct(global(NM(2021), SITE(50318)), t80878, uint32_t(2)); });
(void)({ const Value t80881 = ({ const Value t80879 = c2_43490; ({ const Value t80880[] = {TX(20)}; invoke(t80879, NM(43), SITE(50319), t80880, uint32_t(1)); }); }); ({ const Value t80882[] = {({ const Value t80883[] = {o_43486, w_43483, Value(h4_43484)}; construct(global(NM(593), SITE(50320)), t80883, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t80881, NM(602), SITE(50321), t80882, uint32_t(3)); }); });
return made(SHAPE(792), {c2_43490, w_43483, Value(h4_43484), Value(({ double t80884 = b_43488; (t80884 - num(a2_43487)); })), Value((num(({ Value t80885 = a2_43487; add(t80885, Value(b_43488)); })) / 2.0)), Value((low9_43489 - 2.0))});
}
// sheetOf2 163573
Value f5352(Value i_43637) { Globals& G = *now_; 
Value q2_43638 = ({ const Value t81091 = G.KNOWN3_5351; ({ const Value t81092[] = {i_43637}; invoke(t81091, NM(197), SITE(50493), t81092, uint32_t(1)); }); });
if (truthy(q2_43638)) {
return q2_43638;
}
Value c2_43639 = ({ const Value t81093[] = {i_43637}; call(G.carOf_5349, undefined, t81093, uint32_t(1)); }); Value p_43640 = element(G.PACE5_5342, i_43637);
if ((!truthy(c2_43639) || !truthy(p_43640))) {
return null;
}
Value f3_43641 = get(c2_43639, NM(508), SITE(50494)); Value rpm_43642 = get(get(c2_43639, NM(2039), SITE(50495)), NM(0), SITE(50496)); Value nm_43643 = get(get(c2_43639, NM(2039), SITE(50497)), NM(1), SITE(50498)); Value tq_43644 = ({ const Value t81094[] = {Value((G.GRID2_5346 + 1.0))}; construct(global(NM(549), SITE(50499)), t81094, uint32_t(1)); }); Value n3_43645 = lengthOf(rpm_43642, SITE(50500));
{ double k_43646 = 0.0; double j_43647 = 0.0;
for (; ({ double t81096 = k_43646; (t81096 <= G.GRID2_5346); }); (k_43646 = (k_43646 + 1.0))) {
{
double r_43648 = ({ double t81098 = ({ double t81097 = (num(get(f3_43641, NM(1973), SITE(50501))) * 1.05); (t81097 * k_43646); }); (t81098 / G.GRID2_5346); });
while ((({ double t81099 = j_43647; (t81099 < (num(n3_43645) - 2.0)); }) && less(element(rpm_43642, (j_43647 + 1.0)), Value(r_43648), 0))) {
(j_43647 = (j_43647 + 1.0));
}
double x_43649 = ({ double t81101 = (r_43648 - num(element(rpm_43642, j_43647))); (t81101 / ({ Value t81100 = element(rpm_43642, (j_43647 + 1.0)); (num(t81100) - num(element(rpm_43642, j_43647))); })); });
(void)({ double t81108 = k_43646; ({ const double t81107 = Jmax(0.0, num((less(Value(r_43648), element(rpm_43642, 0.0), 0) ? Value(({ Value t81102 = element(nm_43643, 0.0); (num(t81102) * (0.45 + ((0.55 * r_43648) / num(element(rpm_43642, 0.0))))); })) : (less(Value(r_43648), element(rpm_43642, (num(n3_43645) - 1.0)), 1) ? element(nm_43643, (num(n3_43645) - 1.0)) : ({ Value t81106 = element(nm_43643, j_43647); add(t81106, Value(({ double t81105 = ({ Value t81103 = element(nm_43643, (j_43647 + 1.0)); (num(t81103) - num(element(nm_43643, j_43647))); }); (t81105 * num(({ const Value t81104[] = {Value(x_43649)}; call(G.clamp37_5345, undefined, t81104, uint32_t(1)); }))); }))); }))))); put(tq_43644, Value(t81108), Value(t81107)); t81107; }); });
}
} }
(void)(q2_43638 = made(SHAPE(793), {i_43637, get(f3_43641, NM(65), SITE(50502)), tq_43644, Value(({ double t81109 = (num(get(f3_43641, NM(1973), SITE(50503))) * 1.05); (t81109 / G.GRID2_5346); })), get(f3_43641, NM(1973), SITE(50504)), get(f3_43641, NM(1992), SITE(50505)), get(f3_43641, NM(1993), SITE(50506)), lengthOf(get(f3_43641, NM(1993), SITE(50507)), SITE(50508)), get(c2_43639, NM(2042), SITE(50509)), (equal(get(f3_43641, NM(2047), SITE(50511)), TX(2963)) ? get(f3_43641, NM(2043), SITE(50510)) : Value(0.0)), element(p_43640, 0.0), Value((0.602 * num(element(p_43640, 1.0)))), element(p_43640, 2.0), element(p_43640, 3.0), element(p_43640, 4.0), Value((0.6 * num(element(p_43640, 5.0)))), element(p_43640, 6.0), element(p_43640, 7.0), element(p_43640, 8.0), element(p_43640, 9.0), Value(({ Value t81110 = element(p_43640, 10.0); (num(t81110) * num(get(f3_43641, NM(620), SITE(50512)))); })), element(p_43640, 11.0), element(p_43640, 12.0), element(p_43640, 13.0)}));
(void)({ const Value t81111 = G.KNOWN3_5351; ({ const Value t81112[] = {i_43637, q2_43638}; invoke(t81111, NM(200), SITE(50513), t81112, uint32_t(2)); }); });
return q2_43638;
}
// heard 164675
Value f5420(Value s2_43996) { 
return ({ const Value t81743 = get(get(s2_43996, NM(2102), SITE(51252)), NM(774), SITE(51253)); truthy(t81743) ? t81743 : Value(object()); });
}
// function 164927
Value w5467(const Call& c) { (void)c;     Value n3_44117 = c[0]; Value x_44118 = c[1]; 
return add(n3_44117, get(x_44118, NM(2132), SITE(51558)));
}
// won 168762
Value f5729(Value s2_45021) { 
return ({ const bool t84755 = equal(({ Value t84750; t84750 = ({ const Value t84751 = get(s2_45021, NM(2200), SITE(54053)); if (t84751.none()) goto L84749; get(t84751, NM(1865), SITE(54054)); }); L84749: t84750; }), TX(3269)); t84755 ? Value(t84755) : ({ Value t84753; t84753 = ({ const Value t84754 = get(s2_45021, NM(2200), SITE(54055)); if (t84754.none()) goto L84752; get(t84754, NM(2211), SITE(54056)); }); L84752: t84753; }); });
}
// function 169509
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_45244 = c.fn->held_()[0];  Value d_45296 = c[0]; 
return glue({TX(3938), ({ const Value t86098[] = {({ const Value t86099 = global(NM(14), SITE(55441)); ({ Arr* t86100 = array(1); spread(t86100, ({ const Value t86101[] = {car3_45244, d_45296}; call(G.lastRuns_5559, undefined, t86101, uint32_t(2)); })); const Value t86100r = invoke(t86099, NM(252), SITE(55442), t86100->a, uint32_t(t86100->n)); keep(t86100); t86100r; }); })}; call(G.sec5_5454, undefined, t86098, uint32_t(1)); }), TX(3939), element(G.OVER5_5561, d_45296), TX(2852)});
}
// function 170664
Value w5888(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45568 = c[0]; 
return ({ const Value t86761 = p2_45568; ({ const Value t86762[] = {Value(0.04), Value(0.0), Value(function(w5889, "", 1, {s2_45492}, 2))}; invoke(t86761, NM(419), SITE(55879), t86762, uint32_t(3)); }); });
}
// function 171566
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45808 = c.fn->held_()[0];  Value p2_45814 = c[0]; 
return ({ const Value t87257[] = {p2_45814, made(SHAPE(983), {Value(less(t_45808, Value(1.0), 1))})}; call(G.pan_1944, undefined, t87257, uint32_t(2)); });
}
// dim15 172152
Value f6005(Value c2_46010, Value d_46004) { Globals& G = *now_; 
return ({ const Value t87745[] = {({ const Value t87746 = c2_46010; ({ const Value t87747[] = {Value(function(w6006, "", 1, {d_46004}, 2))}; invoke(t87746, NM(16), SITE(56463), t87747, uint32_t(1)); }); })}; call(G.css10_5840, undefined, t87745, uint32_t(1)); });
}
// function 173018
Value w6085(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p3_46290 = c[0]; 
return ({ const Value t88606[] = {p3_46290, Value(0.16), ({ const Value t88607[] = {TX(4318)}; call(dim15_46179, undefined, t88607, uint32_t(1)); })}; call(G.spanner_1921, undefined, t88606, uint32_t(3)); });
}
// function 173679
Value w6122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46407 = c[0]; 
(void)({ const Value t89011 = p2_46407; ({ const Value t89012[] = {TX(4544), TX(4533)}; invoke(t89011, NM(248), SITE(57132), t89012, uint32_t(2)); }); });
(void)({ const Value t89013 = p2_46407; ({ const Value t89014[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5888, Value(0.005)}; invoke(t89013, NM(204), SITE(57133), t89014, uint32_t(3)); }); });
(void)({ const Value t89015 = p2_46407; ({ const Value t89016[] = {TX(4545), Value(0.15), Value(0.003), Value(0.017), TX(4515)}; invoke(t89015, NM(153), SITE(57134), t89016, uint32_t(5)); }); });
return undefined;
}
// function 174240
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value i_46514 = c[0]; 
return listed({Value((std::cos(((num(i_46514) * num(G.TAU75_5936)) / 6.0)) * 0.007)), Value((std::sin(((num(i_46514) * num(G.TAU75_5936)) / 6.0)) * 0.007))});
}
// function 175131
Value w6283(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46857 = c.fn->held_()[0]; const double push_46869 = num(c.fn->held_()[1]);  Value p_46875 = c[0]; 
return ({ const Value t90067[] = {p_46875, add(get(P15_46857, NM(367), SITE(57767)), Value(0.72)), Value(6.0), Value((push_46869 * 0.25))}; call(G.tyres_5949, undefined, t90067, uint32_t(4)); });
}
// at 175151
Value w6291(const Call& c) { Globals& G = *now_; (void)c;   const double half__46891 = num(c.fn->held_()[0]); const Value P15_46887 = c.fn->held_()[1]; const Value X_46889 = c.fn->held_()[2]; const double hit3_46890 = num(c.fn->held_()[3]);  Value t_46896 = c[0]; 
double dx_46897 = f6289(t_46896, hit3_46890); bool second4_46898 = less(t_46896, Value(half__46891), 1); double s2_46899 = (num(t_46896) - half__46891); Value up6_46900 = (second4_46898 ? ({ const Value t90099[] = {Value(s2_46899), Value(2.2), Value(4.2)}; call(G.S19_5938, undefined, t90099, uint32_t(3)); }) : Value(0.0)); bool off3_46901 = (s2_46899 > 3.8); Value lx2_46902 = (second4_46898 ? ({ Value t90103 = ({ const Value t90100[] = {add(get(P15_46887, NM(327), SITE(57790)), Value(2.4)), add(X_46889, Value(1.72)), ({ const Value t90101[] = {Value(s2_46899), Value(0.0), Value(2.0)}; call(G.S19_5938, undefined, t90101, uint32_t(3)); })}; call(G.mix25_5933, undefined, t90100, uint32_t(3)); }); add(t90103, Value((num(({ const Value t90102[] = {Value(s2_46899), Value(4.8), Value(7.0)}; call(G.S19_5938, undefined, t90102, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_46903 = Value(array());
if (!second4_46898) {
{
if (less(t_46896, Value(3.8), 1)) {
(void)({ const Value t90104 = M7_46903; ({ const Value t90105[] = {({ Obj* t90106 = object(3); copyInto(t90106, ({ Value t90107 = listed({listed({Value(0.0), Value((num(X_46889) - 3.0)), TX(70)}), listed({Value(5.6), Value((num(X_46889) - 3.0)), TX(1317)}), listed({Value(6.6), Value((num(X_46889) - 3.0)), TX(4208)})}); f5930(t_46896, TX(4693), t90107, Value(object())); })); t90106->put(NM(8), Value(0.0)); t90106->put(NM(145), Value((less(t_46896, Value(5.6), 0) ? 1.0 : 1.0))); Value{t90106}; })}; invoke(t90104, NM(2), SITE(57791), t90105, uint32_t(1)); }); });
}
(void)({ const Value t90108 = M7_46903; ({ const Value t90109[] = {({ Value t90110 = listed({listed({Value(0.0), add(X_46889, Value(1.5)), TX(70)}), listed({Value(2.2), add(X_46889, Value(1.5)), TX(1286)}), listed({Value(4.2), add(X_46889, Value(1.5)), TX(70)}), listed({Value(5.4), add(X_46889, Value(1.3)), TX(1113)})}); f5930(t_46896, TX(4694), t90110, made(SHAPE(260), {Value((-1.0))})); })}; invoke(t90108, NM(2), SITE(57792), t90109, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t90111 = M7_46903; ({ const Value t90112[] = {made(SHAPE(1047), {TX(4694), Value((num(get(P15_46887, NM(160), SITE(57793))) - 1.9)), Value(1.0), TX(1138), t_46896}), made(SHAPE(1047), {TX(4693), Value((num(get(P15_46887, NM(160), SITE(57794))) - 1.2)), Value((-1.0)), TX(1139), t_46896}), made(SHAPE(1047), {TX(3600), Value((num(get(P15_46887, NM(160), SITE(57795))) - 2.8)), Value(1.0), TX(1139), add(t_46896, Value(1.0))}), made(SHAPE(1051), {TX(3014), add(lx2_46902, Value(1.25)), Value((-1.0)), TX(2335), t_46896, Value(0.72), Value(1.0), TX(4695)})}; invoke(t90111, NM(2), SITE(57796), t90112, uint32_t(4)); }); });
}
}
return made(SHAPE(1052), {Value(1.0), made(SHAPE(1053), {Value(dx_46897)}), M7_46903, listed({Value(function(w6292, "", 1, {X_46889, Value(dx_46897), t_46896, Value(off3_46901)}, 2))}), made(SHAPE(323), {up6_46900}), listed({Value(function(w6294, "", 1, {P15_46887, t_46896}, 2))}), listed({Value(function(w6295, "", 1, {Value(second4_46898), lx2_46902, t_46896, up6_46900, Value(off3_46901), P15_46887}, 2))}), Value(function(w6301, "fx", 2, {t_46896, Value(hit3_46890), X_46889}, 2))});
}
// function 175281
Value w6333(const Call& c) { (void)c;   const Value d_46998 = c.fn->held_()[0]; const Value G21_47000 = c.fn->held_()[1]; const Value v_47001 = c.fn->held_()[2]; const Value m3_47003 = c.fn->held_()[3]; const Value t_47011 = c.fn->held_()[4]; const Value run9_47012 = c.fn->held_()[5]; const double c22_47006 = num(c.fn->held_()[6]); const Value X_47004 = c.fn->held_()[7];  Value p_47015 = c[0]; 
if (equal(get(d_46998, NM(164), SITE(57933)), TX(2708))) {
(void)({ const Value t90321 = p_47015; ({ const Value t90322[] = {Value((num(get(G21_47000, NM(703), SITE(57934))) - 0.32)), Value(0.0), Value(function(w6334, "", 1, {}, 2))}; invoke(t90321, NM(419), SITE(57935), t90322, uint32_t(3)); }); });
}
if (truthy(v_47001)) {
{
(void)({ const Value t90323 = p_47015; ({ const Value t90324[] = {element(m3_47003, 0.0), element(m3_47003, 1.0), Value(function(w6335, "", 1, {}, 2)), Value(({ double t90325 = (0.05 * std::sin((num(t_47011) * 1.7))); (t90325 + (truthy(run9_47012) ? (0.04 * std::sin((num(t_47011) * 41.0))) : 0.0)); }))}; invoke(t90323, NM(419), SITE(57936), t90324, uint32_t(4)); }); });
}
} else {
if (equal(get(d_46998, NM(164), SITE(57937)), TX(4664))) {
(void)({ const Value t90326 = p_47015; ({ const Value t90327[] = {Value((num(get(G21_47000, NM(160), SITE(57938))) - 0.02)), Value(0.92), Value(function(w6336, "", 1, {}, 2))}; invoke(t90326, NM(419), SITE(57939), t90327, uint32_t(3)); }); });
} else {
{
(void)({ const Value t90328 = p_47015; ({ const Value t90329[] = {Value((num(get(G21_47000, NM(160), SITE(57940))) - 0.02)), Value(0.9), Value(function(w6337, "", 1, {}, 2))}; invoke(t90328, NM(419), SITE(57941), t90329, uint32_t(3)); }); });
if (less(t_47011, Value(c22_47006), 1)) {
(void)({ const Value t90330 = p_47015; ({ const Value t90331[] = {Value((num(add(X_47004, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6338, "", 1, {}, 2))}; invoke(t90330, NM(419), SITE(57942), t90331, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t90332 = p_47015; ({ const Value t90333[] = {listed({listed({Value((num(get(G21_47000, NM(752), SITE(57943))) - 0.02)), Value(0.52)}), listed({Value((num(get(G21_47000, NM(752), SITE(57944))) - 0.1)), Value(0.6)}), listed({Value((num(get(G21_47000, NM(752), SITE(57945))) - 0.16)), Value(0.56)})}), TX(4721), Value(0.0)}; invoke(t90332, NM(254), SITE(57946), t90333, uint32_t(3)); }); });
return undefined;
}
// on52 175541
Value f6372(double n4_47224, bool one9_47203) { Globals& G = *now_; 
return (one9_47203 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t90723[] = {({ Value t90725 = G.STAR2_6001; element(t90725, double(i32(num(({ const Value t90724[] = {Value(n4_47224), Value(0.0), Value(4.0)}; call(G.clamp50_5993, undefined, t90724, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6000, undefined, t90723, uint32_t(1)); }));
}
// add11 180598
Value f6589(Value m3_48086, Value k_48087, Value P15_48063, Box* t_48079) { 
(void)({ const Value t92249 = get(P15_48063, NM(559), SITE(59257)); ({ const Value t92250[] = {listed({t_48079->v, m3_48086})}; invoke(t92249, NM(2), SITE(59258), t92250, uint32_t(1)); }); });
(void)({ const Value t92251 = get(P15_48063, NM(2308), SITE(59259)); ({ const Value t92252[] = {listed({t_48079->v, k_48087, Value((equal(k_48087, TX(1309)) ? 0.0 : (equal(k_48087, TX(1024)) ? (-5.0) : 4.0))), Value((equal(k_48087, TX(1024)) ? 0.5 : 0.75))})}; invoke(t92251, NM(2), SITE(59260), t92252, uint32_t(1)); }); });
return undefined;
}
// function 183023
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48170 = c.fn->held_()[0]; const Value k_48176 = c.fn->held_()[1]; const Value o_48175 = c.fn->held_()[2]; const double w_48178 = num(c.fn->held_()[3]); const Value p_48169 = c.fn->held_()[4];  Value p2_48188 = c[0]; 
if (equal(kind3_48170, TX(828))) {
{
(void)f6602(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_48178, p_48169, k_48176);
(void)f6602(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_48178, p_48169, k_48176);
(void)({ const Value t92504[] = {p2_48188, k_48176}; call(G.palm5_6314, undefined, t92504, uint32_t(2)); });
(void)f6602(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_48178, p_48169, k_48176);
(void)f6603(Value(0.184), Value(0.028), p_48169);
(void)f6604(0.125, Value(0.031), p_48169);
(void)f6602(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_48178, p_48169, k_48176);
}
} else {
if (equal(kind3_48170, TX(4949))) {
{
(void)({ const Value t92505[] = {p2_48188, k_48176}; call(G.palm5_6314, undefined, t92505, uint32_t(2)); });
for (Walk t92506(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t92506.next();) { const Value t92507 = listOf(t92506.now()); Value y_48189 = element(t92507, 0.0); Value l_48190 = element(t92507, 1.0);
{
(void)f6602(listed({listed({Value(0.07), y_48189}), listed({l_48190, add(y_48189, Value(0.002))}), listed({Value((num(l_48190) - 0.02)), Value((num(y_48189) - 0.006))})}), MISSING, w_48178, p_48169, k_48176);
(void)({ double t92508 = (num(l_48190) - 0.022); f6604(t92508, add(y_48189, Value(0.004)), p_48169); });
}
}
(void)f6602(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_48178, p_48169, k_48176);
(void)f6603(Value(0.115), Value(0.053), p_48169);
}
} else {
if (equal(kind3_48170, TX(4981))) {
{
(void)f6602(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_48178, p_48169, k_48176);
(void)f6602(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_48178, p_48169, k_48176);
(void)({ const Value t92509[] = {p2_48188, k_48176}; call(G.palm5_6314, undefined, t92509, uint32_t(2)); });
(void)f6602(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_48178, p_48169, k_48176);
(void)f6603(Value(0.169), Value(0.006), p_48169);
(void)f6604(0.13, Value(0.033), p_48169);
(void)f6602(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_48178, p_48169, k_48176);
(void)f6603(Value(0.16), Value((-0.004)), p_48169);
}
} else {
if (equal(kind3_48170, TX(243))) {
{
(void)({ const Value t92510[] = {p2_48188, k_48176}; call(G.palm5_6314, undefined, t92510, uint32_t(2)); });
for (Walk t92511(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t92511.next();) { const Value t92512 = listOf(t92511.now()); Value y_48191 = element(t92512, 0.0); Value u_48192 = element(t92512, 1.0); Value v_48193 = element(t92512, 2.0);
{
(void)f6602(listed({listed({Value(0.07), y_48191}), listed({Value(((num(add(Value(0.07), u_48192)) / 2.0) + 0.01)), Value(((num(add(y_48191, v_48193)) / 2.0) + 0.004))}), listed({u_48192, v_48193})}), MISSING, w_48178, p_48169, k_48176);
(void)f6603(add(u_48192, Value(0.002)), v_48193, p_48169);
}
}
(void)f6602(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_48178, p_48169, k_48176);
}
} else {
{
(void)f6602(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_48178, p_48169, k_48176);
(void)({ const Value t92513[] = {p2_48188, k_48176}; call(G.palm5_6314, undefined, t92513, uint32_t(2)); });
for (Walk t92514(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t92514.next();) { const Value t92515 = listOf(t92514.now()); Value y_48194 = element(t92515, 0.0); Value l_48195 = element(t92515, 1.0);
{
(void)f6602(listed({listed({Value(0.07), y_48194}), listed({Value(0.12), Value(((num(y_48194) * 0.9) + 0.002))}), listed({l_48195, Value((num(y_48194) * 0.7))})}), MISSING, w_48178, p_48169, k_48176);
(void)({ Value t92516 = add(l_48195, Value(0.002)); f6603(t92516, Value((num(y_48194) * 0.7)), p_48169); });
(void)f6604(0.118, Value((num(y_48194) * 0.9)), p_48169);
}
}
}
}
}
}
}
if (less(get(o_48175, NM(87), SITE(59475)), Value(0.5), 1)) {
{
for (Walk t92517(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t92517.next();) { const Value t92518 = listOf(t92517.now()); Value u_48196 = element(t92518, 0.0); Value v_48197 = element(t92518, 1.0);
(void)({ const Value t92519 = p2_48188; ({ const Value t92520[] = {u_48196, v_48197, Value(0.005), Value(0.004), TX(4982), Value(0.0)}; invoke(t92519, NM(247), SITE(59476), t92520, uint32_t(6)); }); });
}
for (Walk t92521(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t92521.next();) { Value v_48198 = t92521.now();
(void)({ const Value t92522 = p2_48188; ({ const Value t92523[] = {listed({listed({Value(0.02), Value((num(v_48198) * 0.7))}), listed({Value(0.066), v_48198})}), TX(4983), Value(0.003)}; invoke(t92522, NM(204), SITE(59477), t92523, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_48175, NM(97), SITE(59478)))) {
{
(void)({ const Value t92524 = p2_48188; ({ const Value t92525[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_48175, NM(97), SITE(59479)), Value(1.0), Value(0.003)}; invoke(t92524, NM(254), SITE(59480), t92525, uint32_t(4)); }); });
(void)({ const Value t92526 = p2_48188; ({ const Value t92527[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4984), Value(0.0)}; invoke(t92526, NM(254), SITE(59481), t92527, uint32_t(3)); }); });
(void)({ const Value t92528 = p2_48188; ({ const Value t92529[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t92530 = get(o_48175, NM(2476), SITE(59482)); truthy(t92530) ? t92530 : get(o_48175, NM(97), SITE(59483)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t92528, NM(158), SITE(59484), t92529, uint32_t(8)); }); });
for (Walk t92531(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t92531.next();) { const Value t92532 = listOf(t92531.now()); Value u_48199 = element(t92532, 0.0); Value v_48200 = element(t92532, 1.0);
(void)({ const Value t92533 = p2_48188; ({ const Value t92534[] = {listed({listed({u_48199, v_48200}), listed({Value((num(u_48199) - 0.03)), Value((num(v_48200) - 0.04))})}), TX(4985), Value(0.003)}; invoke(t92533, NM(204), SITE(59485), t92534, uint32_t(3)); }); });
}
}
}
return undefined;
}
// live 184350
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const double go4_48212 = num(c.fn->held_()[0]);  Value p_48216 = c[0]; Value t_48217 = c[1]; Value q2_48218 = c[2]; 
if ((go4_48212 > 1.0)) {
{
Value away3_48222 = ({ const Value t92571 = q2_48218; ({ const Value t92572[] = {TX(2649)}; invoke(t92571, NM(2481), SITE(59500), t92572, uint32_t(1)); }); }); double x_48223 = (4.6 + (less(away3_48222, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t92573[] = {away3_48222, Value(0.0), Value(7.0)}; call(G.st5_6220, undefined, t92573, uint32_t(3)); })))));
if (less(away3_48222, Value(0.0), 0)) {
(void)({ const Value t92574[] = {p_48216, made(SHAPE(1169), {Value(59.0), Value(0.0)}), Value(x_48223), Value(1.0), listed({listed({Value(1.17), TX(2557), made(SHAPE(1170), {t_48217, TX(2335)})})}), made(SHAPE(624), {Value(1.0)})}; call(G.inside11_6346, undefined, t92574, uint32_t(6)); });
} else {
{
(void)({ const Value t92575[] = {p_48216, made(SHAPE(1169), {Value(59.0), Value(0.0)}), Value(x_48223), Value(1.0), made(SHAPE(1171), {Value((x_48223 * 3.0)), Value(1.0)})}; call(G.auto_6277, undefined, t92575, uint32_t(5)); });
(void)({ const Value t92576 = q2_48218; ({ const Value t92577[] = {p_48216, t_48217, TX(2557), Value(3.35), made(SHAPE(1164), {TX(4962), Value(1.0)})}; invoke(t92576, NM(2149), SITE(59501), t92577, uint32_t(5)); }); });
}
}
(void)({ const Value t92578[] = {p_48216, Value(x_48223), t_48217}; call(G.chalk_6354, undefined, t92578, uint32_t(3)); });
(void)({ const Value t92579 = q2_48218; ({ const Value t92580[] = {p_48216, t_48217, TX(3456), Value(1.0), made(SHAPE(1164), {TX(1285), Value(1.0)})}; invoke(t92579, NM(2149), SITE(59502), t92580, uint32_t(5)); }); });
(void)({ const Value t92581 = q2_48218; ({ const Value t92582[] = {p_48216, t_48217, TX(3014), Value(2.0), made(SHAPE(1164), {TX(1300), Value(1.0)})}; invoke(t92581, NM(2149), SITE(59503), t92582, uint32_t(5)); }); });
if (equal(get(q2_48218, NM(1090), SITE(59504)), TX(5006))) {
(void)({ const Value t92583[] = {p_48216, t_48217, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6280, undefined, t92583, uint32_t(11)); });
}
return undefined;
}
}
double u_48219 = (truthy(go4_48212) ? Jmin(1.0, (Jmax(0.0, (num(t_48217) - 1.0)) / 2.6)) : 0.0); double a2_48220 = (3.6 + ((9.0 * u_48219) * u_48219)); double z_48221 = (truthy(({ const double t92584 = go4_48212; !truthy(t92584) ? Value(t92584) : Value(less(t_48217, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t92585 = z_48221; !truthy(t92585) ? Value(t92585) : Value((u_48219 < 1.0)); }))) {
(void)({ const Value t92586[] = {p_48216, t_48217, Value((Jmin(a2_48220, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_48219))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6280, undefined, t92586, uint32_t(11)); });
}
if ((a2_48220 < 11.0)) {
{
(void)({ const Value t92587[] = {p_48216, made(SHAPE(1169), {Value(59.0), Value(0.0)}), Value(a2_48220), Value(1.0), (truthy(({ const double t92590 = go4_48212; truthy(t92590) ? Value(t92590) : ({ const Value t92588 = get(q2_48218, NM(151), SITE(59505)); ({ const Value t92589[] = {TX(3401)}; invoke(t92588, NM(58), SITE(59506), t92589, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2557), made(SHAPE(1172), {t_48217, TX(2335), Value(1.0)})})}) : Value(array())), made(SHAPE(1173), {Value((a2_48220 * 3.0)), Value(1.0), Value((truthy(go4_48212) ? (0.03 * num(({ const Value t92591[] = {t_48217, Value(0.9), Value(1.2)}; call(G.st5_6220, undefined, t92591, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_6346, undefined, t92587, uint32_t(6)); });
if ((!truthy(go4_48212) || less(t_48217, Value(1.0), 0))) {
(void)({ const Value t92592[] = {p_48216, Value(a2_48220), t_48217}; call(G.chalk_6354, undefined, t92592, uint32_t(3)); });
}
if (truthy(({ const Value t92593 = get(q2_48218, NM(151), SITE(59507)); ({ const Value t92594[] = {TX(3401)}; invoke(t92593, NM(58), SITE(59508), t92594, uint32_t(1)); }); }))) {
{
(void)({ const Value t92595[] = {p_48216, t_48217, Value((a2_48220 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6280, undefined, t92595, uint32_t(11)); });
(void)({ const Value t92596 = p_48216; ({ const Value t92597[] = {Value((a2_48220 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t92596, NM(240), SITE(59509), t92597, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t92598 = go4_48212; !truthy(t92598) ? Value(t92598) : Value((u_48219 >= 1.0)); }))) {
(void)({ const Value t92599 = p_48216; ({ const Value t92600[] = {Value(7.1), Value(0.72), Value(0.02), TX(5007), Value(0.0)}; invoke(t92599, NM(143), SITE(59510), t92600, uint32_t(5)); }); });
}
(void)({ const Value t92601 = q2_48218; ({ const Value t92602[] = {p_48216, t_48217, TX(3014), Value(1.35), made(SHAPE(1164), {(truthy(go4_48212) ? TX(1300) : TX(1279)), Value(1.0)})}; invoke(t92601, NM(2149), SITE(59511), t92602, uint32_t(5)); }); });
(void)({ const Value t92603 = q2_48218; ({ const Value t92604[] = {p_48216, t_48217, TX(3456), Value((truthy(go4_48212) ? 2.1 : 0.6)), made(SHAPE(1164), {(truthy(go4_48212) ? TX(1285) : TX(69)), Value(1.0)})}; invoke(t92603, NM(2149), SITE(59512), t92604, uint32_t(5)); }); });
if ((!truthy(go4_48212) && !truthy(({ const Value t92605 = get(q2_48218, NM(151), SITE(59513)); ({ const Value t92606[] = {TX(3401)}; invoke(t92605, NM(58), SITE(59514), t92606, uint32_t(1)); }); })))) {
(void)({ const Value t92607 = q2_48218; ({ const Value t92608[] = {p_48216, t_48217, TX(2557), Value(6.3), made(SHAPE(1174), {Value((-1.0)), TX(69), Value(1.0)})}; invoke(t92607, NM(2149), SITE(59515), t92608, uint32_t(5)); }); });
}
return undefined;
}
// same 185639
bool f6623(Value o_48251) { 
return equal(get(o_48251, NM(516), SITE(59556)), TX(2964));
}
// set8 188175
Value f6668(Value v_48402, Value key7_48397, Value el2_48396) { Globals& G = *now_; 
(void)({ const Value t93230 = v_48402; put(G.S36_6506, key7_48397, t93230); t93230; });
(void)({ const Value t93231 = get(el2_48396, NM(18), SITE(60203)); ({ const Value t93232[] = {TX(3195), Value(less(v_48402, Value(0.0), 1))}; invoke(t93231, NM(19), SITE(60204), t93232, uint32_t(2)); }); });
(void)({ Value t93234 = get(get(el2_48396, NM(2529), SITE(60205)), NM(22), SITE(60206)); ({ const Value t93233 = add(Value((num(v_48402) * 100.0)), TX(5074)); set(t93234, NM(42), t93233, SITE(60207)); t93233; }); });
(void)({ const Value t93235 = el2_48396; ({ const Value t93236[] = {TX(5075), Value(Jround((num(v_48402) * 100.0)))}; invoke(t93235, NM(81), SITE(60208), t93236, uint32_t(2)); }); });
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6668(const Call& c) { (void)c; const Value key7_48397 = c.fn->held_()[0]; const Value el2_48396 = c.fn->held_()[1]; return Value(f6668(c[0], key7_48397, el2_48396)); }
// callCareer 190034
Value f6699(Value g_48470, Value i_48471, Value j_48472) { Globals& G = *now_; 
if (truthy(g_48470)) {
return ({ const Value t93719 = G.pa_6488; ({ const Value t93720[] = {({ const Value t93721 = element(G.CRANK_6807, g_48470); !t93721.none() ? t93721 : Value(1.0); }), Value(0.3), g_48470}; invoke(t93719, NM(1135), SITE(60700), t93720, uint32_t(3)); }); });
}
if (looseEqual(i_48471, null)) {
return undefined;
}
(void)({ const Value t93722 = G.pa_6488; ({ const Value t93723[] = {Value(1.0), Value(0.4), TX(27), add(TX(2649), ({ const Value t93724[] = {i_48471}; call(G.engineOf_124, undefined, t93724, uint32_t(1)); }))}; invoke(t93722, NM(1135), SITE(60701), t93723, uint32_t(4)); }); });
if (!looseEqual(j_48472, null)) {
(void)({ const Value t93725 = G.pa_6488; ({ const Value t93726[] = {Value(1.0), Value(0.3), TX(5063), add(TX(2649), ({ const Value t93727[] = {j_48472}; call(G.engineOf_124, undefined, t93727, uint32_t(1)); }))}; invoke(t93725, NM(1135), SITE(60702), t93726, uint32_t(4)); }); });
}
return undefined;
}
Value w6699(const Call& c) { (void)c;  return Value(f6699(c[0], c[1], c[2])); }
// function 191152
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   Box* t_48597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t94799 = G.stage_6499; ({ const Value t94800[] = {t_48597->v}; invoke(t94799, NM(334), SITE(61971), t94800, uint32_t(1)); }); });
}
// name 71
Value w6764(const Call& c) { (void)c; Value self = c.self;    Value kind3_48640 = c[0]; 
return element(element(get(self, NM(763), SITE(62060)), kind3_48640), 1.0);
}
// wear 899
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     Value x_49016 = c[0]; Value name_49017 = c[1]; Value l_49018 = c[2]; Value y_49019 = c[3]; Value w_49020 = c[4]; Value v_49021 = c[5]; 
Value c2_49022 = (less(v_49021, Value(60.0), 1) ? get(G.C_30, NM(581), SITE(62926)) : (less(v_49021, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(62927)) : get(G.C_30, NM(24), SITE(62928))));
(void)({ const Value t95834[] = {x_49016, name_49017, l_49018, Value((num(y_49019) - 18.2)), Value(11.5), TX(2889)}; call(G.label_59, undefined, t95834, uint32_t(6)); });
(void)({ double t95836 = (num(y_49019) - 4.5); Value t95837 = ({ const Value t95835[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t95835, uint32_t(2)); }); f4(x_49016, Value(std::ceil(num(v_49021))), l_49018, Value(t95836), t95837, (equal(c2_49022, get(G.C_30, NM(581), SITE(62930))) ? get(G.C_30, NM(39), SITE(62929)) : c2_49022), TX(13)); });
(void)({ const Value t95838 = TX(5383); set(x_49016, NM(27), t95838, SITE(62931)); t95838; });
(void)({ const Value t95839 = x_49016; ({ const Value t95840[] = {l_49018, y_49019, w_49020, Value(2.0)}; invoke(t95839, NM(46), SITE(62932), t95840, uint32_t(4)); }); });
(void)({ const Value t95841 = c2_49022; set(x_49016, NM(27), t95841, SITE(62933)); t95841; });
(void)({ const Value t95842 = x_49016; ({ const Value t95843[] = {l_49018, y_49019, Value((num(w_49020) * num(({ const Value t95844[] = {Value((num(v_49021) / 100.0))}; call(G.clamp_34, undefined, t95844, uint32_t(1)); })))), Value(2.0)}; invoke(t95842, NM(46), SITE(62934), t95843, uint32_t(4)); }); });
(void)({ const Value t95845 = get(G.C_30, NM(39), SITE(62935)); set(x_49016, NM(27), t95845, SITE(62936)); t95845; });
(void)({ const Value t95846 = x_49016; ({ const Value t95847[] = {Value((num(add(l_49018, Value((num(w_49020) * num(({ const Value t95848[] = {Value((num(v_49021) / 100.0))}; call(G.clamp_34, undefined, t95848, uint32_t(1)); })))))) - 1.0)), Value((num(y_49019) - 1.5)), Value(2.0), Value(5.0)}; invoke(t95846, NM(46), SITE(62937), t95847, uint32_t(4)); }); });
return undefined;
}
// pastel 917
Value w6873(const Call& c) { Globals& G = *now_; (void)c;      
Value p_49023 = get(G.EYE_109, NM(36), SITE(62938));
return (less(p_49023, Value(0.02), 0) ? get(G.C_30, NM(581), SITE(62939)) : glue({TX(1892), Value(Jround((185.0 + (52.0 * num(p_49023))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_49023))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_49023))))), TX(22)}));
}
// draw 1430
Value w6955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49399 = c[0]; Value ratios_49400 = c[1]; Value shiftAt_49401 = c[2]; Value trap_49402 = c[3]; 
Value x_49403 = ({ const Value t96665 = get(self, NM(78), SITE(63721)); invoke(t96665, NM(1249), SITE(63722), nullptr, uint32_t(0)); });
if (!truthy(x_49403)) {
return undefined;
}
const Value t96666 = get(self, NM(78), SITE(63723)); needObject(t96666); Value w_49404 = get(t96666, NM(4), SITE(63724)); Value h4_49405 = get(t96666, NM(203), SITE(63725)); double end2_49406 = (num(trap_49402) * num(get(G.U_21, NM(164), SITE(63726)))); double foot8_49407 = 18.0; Value red_49408 = get(car3_49399, NM(1973), SITE(63727)); double vmax_49410 = (f6956(red_49408, element(ratios_49400, (num(lengthOf(ratios_49400, SITE(63728))) - 1.0))) * 1.04);
double step5_49413 = ((vmax_49410 > 160.0) ? 50.0 : 20.0);
{ double v_49419 = step5_49413;
for (; (v_49419 < vmax_49410); (void)(v_49419 = (v_49419 + step5_49413))) {
{
(void)({ const Value t96668 = TX(445); set(x_49403, NM(27), t96668, SITE(63729)); t96668; });
(void)({ const Value t96669 = x_49403; ({ const Value t96670[] = {Value(f6957(v_49419, vmax_49410, w_49404)), Value(0.0), Value(1.0), Value((num(h4_49405) - foot8_49407))}; invoke(t96669, NM(46), SITE(63730), t96670, uint32_t(4)); }); });
(void)({ const Value t96671[] = {x_49403, Value(toStr(Value(v_49419))), Value(f6957(v_49419, vmax_49410, w_49404)), Value((num(h4_49405) - 4.0)), Value(11.0), get(G.C_30, NM(280), SITE(63731)), TX(11)}; call(G.label_59, undefined, t96671, uint32_t(7)); });
}
} }
(void)({ const Value t96672 = TX(5412); set(x_49403, NM(27), t96672, SITE(63732)); t96672; });
(void)({ const Value t96673 = x_49403; ({ const Value t96674[] = {Value(0.0), Value(f6958(red_49408, h4_49405, foot8_49407, red_49408)), w_49404, Value(1.0)}; invoke(t96673, NM(46), SITE(63733), t96674, uint32_t(4)); }); });
if (truthy(trap_49402)) {
{
(void)({ const Value t96675 = get(G.C_30, NM(1072), SITE(63734)); set(x_49403, NM(27), t96675, SITE(63735)); t96675; });
(void)({ const Value t96676 = x_49403; ({ const Value t96677[] = {Value(f6957(Jmin(end2_49406, vmax_49410), vmax_49410, w_49404)), Value(0.0), Value(1.0), Value((num(h4_49405) - foot8_49407))}; invoke(t96676, NM(46), SITE(63736), t96677, uint32_t(4)); }); });
(void)({ const Value t96678[] = {x_49403, TX(5414), Value((f6957(Jmin(end2_49406, vmax_49410), vmax_49410, w_49404) - 4.0)), Value(((num(h4_49405) - foot8_49407) - 5.0)), Value(11.0), get(G.C_30, NM(581), SITE(63737)), TX(9)}; call(G.label_59, undefined, t96678, uint32_t(7)); });
}
}
Box* from3_49414 = box(Value(0.0));
(void)({ const Value t96679 = ratios_49400; ({ const Value t96680[] = {Value(function(w6959, "", 2, {shiftAt_49401, red_49408, ratios_49400, x_49403, Value(reinterpret_cast<uint64_t>(from3_49414), 0), Value(vmax_49410), w_49404, h4_49405, Value(foot8_49407)}, 2))}; invoke(t96679, NM(21), SITE(63738), t96680, uint32_t(1)); }); });
return undefined;
}
// function 1746
Value w6992(const Call& c) { (void)c;   const Value p_49623 = c.fn->held_()[0];  Value n3_49627 = c[0]; Value i_49628 = c[1]; 
double x_49629 = ((-99.0) + (num(i_49628) * 66.0));
(void)({ const Value t97109 = p_49623; ({ const Value t97110[] = {Value((x_49629 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(576), TX(5556)}; invoke(t97109, NM(113), SITE(64001), t97110, uint32_t(7)); }); });
(void)({ const Value t97111 = p_49623; ({ const Value t97112[] = {n3_49627, Value(x_49629), Value(66.0), Value(7.0), TX(5563), made(SHAPE(1272), {Value(5.6), Value(44.0)})}; invoke(t97111, NM(109), SITE(64002), t97112, uint32_t(6)); }); });
{ double k_49630 = 0.0;
for (; (k_49630 <= 5.0); (k_49630 = (k_49630 + 1.0))) {
(void)({ const Value t97114 = p_49623; ({ const Value t97115[] = {((less(i_49628, Value(3.0), 0) && (k_49630 > 3.0)) ? TX(5558) : TX(5559)), Value(1.3), Value(((x_49629 - 20.0) + (k_49630 * 8.0))), Value(81.0), Value(((x_49629 - 20.0) + (k_49630 * 8.0))), Value((truthy(Jmod(k_49630, 5.0)) ? 77.5 : 75.0))}; invoke(t97114, NM(49), SITE(64003), t97115, uint32_t(6)); }); });
} }
return undefined;
}
// function 2831
Value w7073(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value p_50225 = c.fn->held_()[2]; const Value N9_50230 = c.fn->held_()[3];  const Value t98735 = listOf(c[0]); Value f3_50233 = element(t98735, 0.0); Value i_50234 = element(t98735, 1.0); Value d_50235 = element(t98735, 2.0); 
const Value t98736 = listOf(element(get(self, NM(1216), SITE(64949)), i_50234)); Value X_50236 = element(t98736, 0.0); Value y_50237 = element(t98736, 1.0); Value w_50238 = ({ const Value t98737[] = {Value((num(d_50235) * (130.0 - (80.0 * num(({ const Value t98738[] = {f3_50233, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98738, uint32_t(3)); }))))))}; call(clk2_49426, undefined, t98737, uint32_t(1)); });
(void)({ const Value t98739 = p_50225; ({ const Value t98740[] = {N9_50230, Value(2.0), add(X_50236, Value((std::cos(num(w_50238)) * 5.0))), add(y_50237, Value((std::sin(num(w_50238)) * 5.0))), add(X_50236, Value((std::cos(num(w_50238)) * 23.0))), add(y_50237, Value((std::sin(num(w_50238)) * 23.0)))}; invoke(t98739, NM(49), SITE(64950), t98740, uint32_t(6)); }); });
return undefined;
}
// bodyOf 3612
Value w7145(const Call& c) { Globals& G = *now_; (void)c;     Value i_50738 = c[0]; 
return (truthy(({ const bool t99915 = less(i_50738, Value((-10.0)), 0); !t99915 ? Value(t99915) : element(G.ROWS_122, i_50738); })) ? element(element(G.ROWS_122, i_50738), 0.0) : i_50738);
}
// pump 4230
Value w7155(const Call& c) { (void)c;     Value p_50753 = c[0]; Value x_50754 = c[1]; Value y_50755 = c[2]; Value h4_50756 = c[3]; Value c2_50757 = c[4]; Value w_50758 = c[5]; 
double q2_50759 = (num(h4_50756) / 2.0);
(void)({ const Value t99934 = p_50753; ({ const Value t99935[] = {c2_50757, w_50758, Value((num(x_50754) - (q2_50759 * 0.62))), add(y_50755, Value(q2_50759)), add(x_50754, Value((q2_50759 * 0.3))), add(y_50755, Value(q2_50759))}; invoke(t99934, NM(49), SITE(65636), t99935, uint32_t(6)); }); });
(void)({ const Value t99936 = get(p_50753, NM(7), SITE(65637)); ({ const Value t99937[] = {Value((num(x_50754) - (q2_50759 * 0.5))), Value((num(y_50755) - q2_50759)), Value((q2_50759 * 0.68)), Value((q2_50759 * 2.0))}; invoke(t99936, NM(389), SITE(65638), t99937, uint32_t(4)); }); });
(void)({ const Value t99938 = p_50753; ({ const Value t99939[] = {c2_50757, w_50758, Value((num(x_50754) - (q2_50759 * 0.5))), Value((num(y_50755) - (q2_50759 * 0.2))), add(x_50754, Value((q2_50759 * 0.18))), Value((num(y_50755) - (q2_50759 * 0.2)))}; invoke(t99938, NM(49), SITE(65639), t99939, uint32_t(6)); }); });
(void)({ const Value t99940 = p_50753; ({ const Value t99941[] = {c2_50757, w_50758, add(x_50754, Value((q2_50759 * 0.18))), Value((num(y_50755) - (q2_50759 * 0.1))), add(x_50754, Value((q2_50759 * 0.5))), y_50755, add(x_50754, Value((q2_50759 * 0.5))), add(y_50755, Value((q2_50759 * 0.6))), add(x_50754, Value((q2_50759 * 0.82))), add(y_50755, Value((q2_50759 * 0.6))), add(x_50754, Value((q2_50759 * 0.82))), Value((num(y_50755) - (q2_50759 * 0.45))), add(x_50754, Value((q2_50759 * 0.45))), Value((num(y_50755) - (q2_50759 * 0.85)))}; invoke(t99940, NM(49), SITE(65640), t99941, uint32_t(14)); }); });
return undefined;
}
// function 4743
Value w7207(const Call& c) { (void)c;   const Value pitch_51126 = c.fn->held_()[0]; const double need3_51130 = num(c.fn->held_()[1]);  Value e_51131 = c[0]; 
return Value(((num(pitch_51126) * num(e_51131)) >= need3_51130));
}
// live 6313
Value w7360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51885 = c[0]; Value S37_51886 = c[1]; Value D10_51887 = c[2]; Value v_51888 = c[3]; 
(void)({ const Value t102950[] = {Value(46.0), Value(function(w7361, "", 2, {v_51888, S37_51886, p_51885, self}, 2))}; call(G.rowOf_171, undefined, t102950, uint32_t(2)); });
(void)({ const Value t102951 = p_51885; ({ const Value t102952[] = {get(v_51888, NM(1072), SITE(67583)), Value(24.0), Value(64.0), Value(30.0), TX(6484), TX(6483), made(SHAPE(1263), {Value(3.0), Value(78.0)})}; invoke(t102951, NM(2694), SITE(67584), t102952, uint32_t(7)); }); });
(void)({ const Value t102953 = p_51885; ({ const Value t102954[] = {get(v_51888, NM(2695), SITE(67585)), Value(75.0), Value(73.0), Value(8.6), TX(6480), made(SHAPE(1262), {Value(24.0)})}; invoke(t102953, NM(39), SITE(67586), t102954, uint32_t(6)); }); });
(void)({ const Value t102955 = p_51885; ({ const Value t102956[] = {get(v_51888, NM(38), SITE(67587)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t102957 = v_51888; ({ const Value t102958[] = {TX(6484), TX(6485)}; invoke(t102957, NM(269), SITE(67588), t102958, uint32_t(2)); }); }), TX(6483), made(SHAPE(1262), {Value(32.0)})}; invoke(t102955, NM(2694), SITE(67589), t102956, uint32_t(7)); }); });
Value f3_51889 = (truthy(get(v_51888, NM(132), SITE(67591))) ? ({ const Value t102959[] = {get(v_51888, NM(153), SITE(67590)), D10_51887}; call(G.fuel_153, undefined, t102959, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t102960[] = {Value(6.0), Value(function(w7362, "", 2, {p_51885, f3_51889, v_51888}, 2))}; call(G.rowOf_171, undefined, t102960, uint32_t(2)); });
return undefined;
}
// a2 7746
Value f7516(double f3_52634) { Globals& G = *now_; 
return ({ const Value t104702[] = {({ const Value t104703[] = {Value((-140.0)), Value(140.0), ({ const Value t104704[] = {Value(f3_52634)}; call(G.clamp3_184, undefined, t104704, uint32_t(1)); })}; call(G.mix2_185, undefined, t104703, uint32_t(3)); })}; call(G.rad_186, undefined, t104702, uint32_t(1)); });
}
// chief 7914
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value i_52709 = c[0]; Value C7_52710 = c[1]; 
Value dial_52711 = ({ const Value t104845 = ({ Value t104843; t104843 = ({ const Value t104844 = C7_52710; if (t104844.none()) goto L104842; get(t104844, NM(2254), SITE(69300)); }); L104842: t104843; }); truthy(t104845) ? t104845 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_52712 = ({ const Value t104846[] = {i_52709}; call(G.norm_221, undefined, t104846, uint32_t(1)); }); Value put7_52713 = element(G.ADDED_231, i_52709);
if (truthy(put7_52713)) {
return made(SHAPE(1348), {element(put7_52713, 0.0), element(put7_52713, 1.0), element(put7_52713, 2.0), (truthy(element(put7_52713, 3.0)) ? ({ const Value t104847 = L5_52712; ({ const Value t104848[] = {Value(function(w7543, "", 1, {put7_52713}, 2))}; invoke(t104847, NM(480), SITE(69301), t104848, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_52714 = ({ const Value t104849 = L5_52712; ({ const Value t104850[] = {Value(function(w7544, "", 1, {}, 2))}; invoke(t104849, NM(480), SITE(69302), t104850, uint32_t(1)); }); });
if ((less(on13_52714, Value(0.0), 3) && !equal(get(element(L5_52712, on13_52714), NM(2135), SITE(69303)), TX(5399)))) {
{
Value c3_52719 = element(L5_52712, on13_52714);
return made(SHAPE(1349), {(truthy(get(c3_52719, NM(754), SITE(69308))) ? ({ Value t104851 = get(get(C7_52710, NM(754), SITE(69304)), NM(7), SITE(69305)); add(t104851, get(c3_52719, NM(7), SITE(69306))); }) : get(c3_52719, NM(7), SITE(69307))), (truthy(get(c3_52719, NM(754), SITE(69313))) ? ({ Value t104852 = get(get(C7_52710, NM(754), SITE(69309)), NM(8), SITE(69310)); add(t104852, get(c3_52719, NM(8), SITE(69311))); }) : get(c3_52719, NM(8), SITE(69312))), Value((({ double t104854 = (truthy(get(c3_52719, NM(754), SITE(69315))) ? 99.0 : (num(get(c3_52719, NM(4), SITE(69314))) / 2.0)); Jmin(t104854, ({ Value t104853 = get(c3_52719, NM(203), SITE(69316)); (num(t104853) * (truthy(get(c3_52719, NM(754), SITE(69317))) ? 1.5 : (equal(i_52709, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_52719, NM(2732), SITE(69318))) ? Value((-1.0)) : on13_52714), get(c3_52719, NM(754), SITE(69319)), Value(1.0)});
}
}
Box* n3_52715 = box(({ const Value t104855 = L5_52712; ({ const Value t104856[] = {Value(function(w7545, "", 1, {}, 2))}; invoke(t104855, NM(480), SITE(69320), t104856, uint32_t(1)); }); }));
if (less(n3_52715->v, Value(0.0), 0)) {
{
Box* best2_52721 = box(Value(INFINITY));
(void)({ const Value t104857 = L5_52712; ({ const Value t104858[] = {Value(function(w7546, "", 2, {dial_52711, Value(reinterpret_cast<uint64_t>(best2_52721), 0), Value(reinterpret_cast<uint64_t>(n3_52715), 0)}, 2))}; invoke(t104857, NM(21), SITE(69321), t104858, uint32_t(1)); }); });
}
}
Value c2_52716 = element(L5_52712, n3_52715->v);
return (!truthy(c2_52716) ? made(SHAPE(1348), {element(dial_52711, 0.0), element(dial_52711, 1.0), element(dial_52711, 2.0), Value((-1.0))}) : made(SHAPE(1350), {(truthy(get(c2_52716, NM(2135), SITE(69323))) ? get(c2_52716, NM(7), SITE(69322)) : element(dial_52711, 0.0)), (truthy(get(c2_52716, NM(2135), SITE(69325))) ? get(c2_52716, NM(8), SITE(69324)) : element(dial_52711, 1.0)), (truthy(get(c2_52716, NM(2135), SITE(69328))) ? Value(({ Value t104860 = get(c2_52716, NM(158), SITE(69326)); Jmax(num(t104860), ({ Value t104859 = element(dial_52711, 2.0); Jmin(num(t104859), (num(get(c2_52716, NM(158), SITE(69327))) * 1.1)); })); })) : element(dial_52711, 2.0)), n3_52715->v, get(c2_52716, NM(754), SITE(69329))}));
}
// function 8462
Value w7602(const Call& c) { (void)c;     Value p_53066 = c[0]; Value q2_53067 = c[1]; 
return Value((num(p_53066) - num(q2_53067)));
}
// start 8575
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_53095 = c[0]; 
if (!truthy(get(self, NM(132), SITE(70318)))) {
return undefined;
}
Value t_53096 = ({ const Value t105893 = ({ const Value t105892 = call(G.now_238, undefined, nullptr, uint32_t(0)); set(self, NM(2777), t105892, SITE(70319)); t105892; }); set(self, NM(1200), t105893, SITE(70320)); t105893; }); double gap3_53097 = (truthy(get(self, NM(1250), SITE(70322))) ? (num(ts_53095) - num(get(self, NM(1250), SITE(70321)))) : 0.0);
(void)({ const Value t105894 = ts_53095; set(self, NM(1250), t105894, SITE(70323)); t105894; });
(void)({ const Value t105895 = Value(object()); set(self, NM(254), t105895, SITE(70324)); t105895; });
if (truthy(get(self, NM(2778), SITE(70325)))) {
{
const Value t105896 = get(self, NM(2778), SITE(70326)); needObject(t105896); Value g_53098 = get(t105896, NM(266), SITE(70327)); Value s2_53099 = get(t105896, NM(78), SITE(70328));
{ try {
if (({ Value t105900 = ({ const Value t105898 = g_53098; ({ const Value t105899[] = {s2_53099, get(g_53098, NM(2779), SITE(70329))}; invoke(t105898, NM(2780), SITE(70330), t105899, uint32_t(2)); }); }); !equal(t105900, get(g_53098, NM(2781), SITE(70331))); })) {
({ const Value t105901 = self; const Value t105903 = get(t105901, NM(1494), SITE(70332)); const double t105904 = (num(t105903) + 1.0); set(t105901, NM(1494), Value(t105904), SITE(70333)); t105904; });
}
(void)({ const Value t105905 = g_53098; ({ const Value t105906[] = {s2_53099}; invoke(t105905, NM(2782), SITE(70334), t105906, uint32_t(1)); }); });
}
 catch (Thrown& t105897) { (void)t105897; 
} }
(void)({ const Value t105907 = null; set(self, NM(2778), t105907, SITE(70335)); t105907; });
}
}
if ((((gap3_53097 > 0.0) && (gap3_53097 < 60000.0)) && !truthy(get(global(NM(5), SITE(70336)), NM(1120), SITE(70337))))) {
{
(void)({ const Value t105908 = get(self, NM(1384), SITE(70338)); ({ const Value t105909[] = {Value(gap3_53097)}; invoke(t105908, NM(2), SITE(70339), t105909, uint32_t(1)); }); });
if ((gap3_53097 > 250.0)) {
(void)({ const Value t105910 = self; ({ const Value t105911[] = {TX(6734), made(SHAPE(1359), {Value(Jround(gap3_53097)), get(self, NM(1269), SITE(70340))})}; invoke(t105910, NM(2200), SITE(70341), t105911, uint32_t(2)); }); });
} else {
if (((gap3_53097 > 28.0) && less(lengthOf(get(self, NM(1116), SITE(70342)), SITE(70343)), Value(12.0), 0))) {
(void)({ const Value t105912 = get(self, NM(1116), SITE(70344)); ({ const Value t105913[] = {({ Arr* t105914 = array(2); t105914->push(Value(Jround(gap3_53097))); spread(t105914, ({ const Value t105915 = get(self, NM(1269), SITE(70345)); truthy(t105915) ? t105915 : Value(array()); })); Value{t105914}; })}; invoke(t105912, NM(2), SITE(70346), t105913, uint32_t(1)); }); });
}
}
}
}
(void)({ t_53096; undefined; });
return undefined;
}
// tail 9560
Value w7726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53677 = c[0]; Value x_53678 = c[1]; Value y_53679 = c[2]; Value k_53680 = c[3]; Value len3_53681 = c[4]; Value dark5_53682 = c[5]; 
if (!truthy(get(self, NM(1157), SITE(71358)))) {
return undefined;
}
const Value t107161 = get(self, NM(1157), SITE(71359)); needObject(t107161); Value css12_53683 = get(t107161, NM(263), SITE(71360)); Value RED22_53684 = get(t107161, NM(1408), SITE(71361));
double n3_53685 = ({ double t107162 = (num(get(self, NM(2), SITE(71362))) * 0.6); (t107162 + (num(get(get(self, NM(193), SITE(71363)), NM(7), SITE(71364))) * 0.7)); }); double l_53686 = ({ double t107166 = ({ double t107165 = (({ Value t107163 = get(self, NM(1566), SITE(71365)); (num(t107163) * std::fabs(num(get(self, NM(188), SITE(71366))))); }) * num(k_53680)); (t107165 * ((0.1 * num(({ const Value t107164[] = {Value(std::fabs(num(get(self, NM(188), SITE(71367))))), Value(40.0), Value(80.0)}; call(G.ease_263, undefined, t107164, uint32_t(3)); }))) + (0.55 * n3_53685))); }); (t107166 * (truthy(dark5_53682) ? 1.0 : 0.55)); });
if (((l_53686 < 4.0) || less(get(self, NM(188), SITE(71368)), Value(1.0), 0))) {
return undefined;
}
Value g_53687 = ({ const Value t107167 = c2_53677; ({ const Value t107168[] = {Value((num(x_53678) - ((num(len3_53681) * 0.49) * num(k_53680)))), Value(0.0), Value(((num(x_53678) - ((num(len3_53681) * 0.49) * num(k_53680))) - l_53686)), Value(0.0)}; invoke(t107167, NM(295), SITE(71369), t107168, uint32_t(4)); }); });
(void)({ const Value t107169 = g_53687; ({ const Value t107170[] = {Value(0.0), ({ const Value t107171[] = {RED22_53684, Value((truthy(dark5_53682) ? 0.7 : 0.38))}; call(css12_53683, undefined, t107171, uint32_t(2)); })}; invoke(t107169, NM(45), SITE(71370), t107170, uint32_t(2)); }); });
(void)({ const Value t107172 = g_53687; ({ const Value t107173[] = {Value(1.0), ({ const Value t107174[] = {RED22_53684, Value(0.0)}; call(css12_53683, undefined, t107174, uint32_t(2)); })}; invoke(t107172, NM(45), SITE(71371), t107173, uint32_t(2)); }); });
(void)({ const Value t107175 = g_53687; set(c2_53677, NM(27), t107175, SITE(71372)); t107175; });
(void)({ const Value t107176 = c2_53677; ({ const Value t107177[] = {Value(((num(x_53678) - ((num(len3_53681) * 0.49) * num(k_53680))) - l_53686)), Value((num(y_53679) - (0.8 * num(k_53680)))), Value(l_53686), Value(1.8)}; invoke(t107176, NM(46), SITE(71373), t107177, uint32_t(4)); }); });
return undefined;
}
// id 9686
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value p_53742 = c[0]; 
return ({ const Value t107240[] = {Value((Jround((num(p_53742) * 58.2)) * 100.0)), TX(2852)}; call(G.dots_345, undefined, t107240, uint32_t(2)); });
}
// strokes 9866
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value word4_53788 = c[0]; 
if (equal(word4_53788, TX(1023))) {
return made(SHAPE(1375), {Value(1.5), G.MAN2_372});
}
Value l_53789 = Value(array());
double x_53790 = 0.0;
for (Walk t107295(word4_53788); t107295.next();) { Value ch2_53791 = t107295.now();
{
for (Walk t107296(({ const Value t107297 = element(G.LET_371, ch2_53791); truthy(t107297) ? t107297 : Value(array()); })); t107296.next();) { Value q2_53792 = t107296.now();
(void)({ const Value t107298 = l_53789; ({ const Value t107299[] = {listed({({ Value t107300 = element(q2_53792, 0.0); add(t107300, Value(x_53790)); }), element(q2_53792, 1.0), ({ Value t107301 = element(q2_53792, 2.0); add(t107301, Value(x_53790)); }), element(q2_53792, 3.0), Value(0.14)})}; invoke(t107298, NM(2), SITE(71442), t107299, uint32_t(1)); }); });
}
(void)(x_53790 = (x_53790 + 0.72));
}
}
return made(SHAPE(1375), {Value((x_53790 - 0.1)), l_53789});
}
// function 11991
Value w7871(const Call& c) { (void)c;   const Value b_54161 = c.fn->held_()[0];  Value q2_54171 = c[0]; 
return ({ Value t107838 = get(b_54161, NM(78), SITE(71860)); add(t107838, Value((num(q2_54171) * num(get(b_54161, NM(371), SITE(71861)))))); });
}
// sight 12004
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54173 = c[0]; 
double k_54174 = (-Jround(num(get(i_54173, NM(78), SITE(71864)))));
Value b_54175 = ({ const Value t107842 = get(self, NM(1716), SITE(71865)); ({ const Value t107843[] = {Value((k_54174 + 0.5))}; invoke(t107842, NM(197), SITE(71866), t107843, uint32_t(1)); }); });
if (({ Value t107844 = b_54175; equal(t107844, ({ 0.0; undefined; })); })) {
{
(void)(b_54175 = ({ const Value t107845 = self; ({ const Value t107846[] = {made(SHAPE(1381), {get(i_54173, NM(78), SITE(71867)), TX(204), ({ Obj* t107847 = object(2); copyInto(t107847, ({ Value t107848 = G.KIND3_516; element(t107848, (equal(get(get(get(self, NM(4), SITE(71868)), NM(79), SITE(71869)), NM(50), SITE(71870)), TX(43)) ? TX(6756) : TX(6757))); })); t107847->put(NM(372), Value(1.0)); Value{t107847}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(71871)), NM(79), SITE(71872)), NM(50), SITE(71873)), TX(43)) ? 172.0 : 136.0)), Value(620.0), Value(k_54174), TX(2)}), Value(0.85)}; invoke(t107845, NM(465), SITE(71874), t107846, uint32_t(2)); }); }));
(void)({ const Value t107849 = get(self, NM(1716), SITE(71875)); ({ const Value t107850[] = {Value((k_54174 + 0.5)), b_54175}; invoke(t107849, NM(200), SITE(71876), t107850, uint32_t(2)); }); });
}
}
return b_54175;
}
// function 12029
Value w7878(const Call& c) { (void)c;     Value p_54194 = c[0]; Value q2_54195 = c[1]; 
return Value(({ bool t107898 = equal(get(q2_54195, NM(57), SITE(71913)), TX(2223)); (double(t107898) - double(equal(get(p_54194, NM(57), SITE(71914)), TX(2223)))); }));
}
// function 12702
Value w7927(const Call& c) { (void)c;     Value q2_54545 = c[0]; 
return Value((truthy(get(q2_54545, NM(1766), SITE(72596))) ? 1.0 : 0.0));
}
// capColour 14042
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value w_55187 = c[0]; Value i_55188 = c[1]; 
Value k_55189 = ({ const Value t110414[] = {get(get(w_55187, NM(79), SITE(73562)), NM(50), SITE(73563)), i_55188}; call(G.kindOf_647, undefined, t110414, uint32_t(2)); });
return ({ const Value t110423 = ({ const Value t110420 = ({ Value t110416; t110416 = ({ const Value t110418 = ({ const Value t110417 = element(G.SLABS_612, k_55189); if (t110417.none()) goto L110415; get(t110417, NM(49), SITE(73564)); }); if (t110418.none()) goto L110415; element(t110418, 0.0); }); L110415: t110416; }); truthy(t110420) ? t110420 : ({ const Value t110419[] = {k_55189, i_55188}; call(G.ownColour_631, undefined, t110419, uint32_t(2)); }); }); truthy(t110423) ? t110423 : (equal(k_55189, TX(144)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_55189, TX(143)) ? element(({ const Value t110421[] = {w_55187, get(i_55188, NM(78), SITE(73565))}; call(G.bandsOf_654, undefined, t110421, uint32_t(2)); }), 0.0) : (equal(k_55189, TX(145)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t110422[] = {w_55187, i_55188}; call(G.inIndia_656, undefined, t110422, uint32_t(2)); })) ? element(G.INDIA_655, 0.0) : null)))); });
}
// function 16921
Value w8288(const Call& c) { (void)c;     Value e_56612 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_56612) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_56612) * 0.7))), Value(2.2)})});
}
// function 18672
Value w8432(const Call& c) { Globals& G = *now_; (void)c;   const Value k_57566 = c.fn->held_()[0];  Value K2_57567 = c[0]; Value i_57568 = c[1]; Value T6_57569 = c[2]; 
if (less(({ const Value t117158[] = {K2_57567, i_57568}; call(G.inPit_774, undefined, t117158, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t117159 = G.sights3_722; const Value t117160 = element(t117159, k_57566); ({ const Value t117161[] = {K2_57567, i_57568, T6_57569}; call(t117160, t117159, t117161, uint32_t(3)); }); });
} else {
(void)({ const Value t117162 = G.sights3_722; ({ Arr* t117163 = array(2); t117163->push(K2_57567); spread(t117163, ({ const Value t117164[] = {K2_57567, i_57568, T6_57569, Value((104.0 + (40.0 * num(({ const Value t117165 = T6_57569; ({ const Value t117166[] = {Value(40.0)}; invoke(t117165, NM(158), SITE(77980), t117166, uint32_t(1)); }); })))))}; call(G.move_772, undefined, t117164, uint32_t(4)); })); const Value t117163r = invoke(t117162, NM(2843), SITE(77981), t117163->a, uint32_t(t117163->n)); keep(t117163); t117163r; }); });
}
return undefined;
}
// day 18684
Value w8440(const Call& c) { (void)c;     Value e_57580 = c[0]; 
return Value(less(get(e_57580, NM(349), SITE(77991)), Value((-4.0)), 1));
}
// species 18925
Value w8451(const Call& c) { (void)c;     Value r_57591 = c[0]; 
return (less(r_57591, Value(0.62), 0) ? listed({TX(119), Value(11.0), Value(21.0)}) : (less(r_57591, Value(0.82), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : (less(r_57591, Value(0.94), 0) ? listed({TX(91), Value(8.0), Value(14.0)}) : listed({TX(97), Value(1.5), Value(3.0)}))));
}
// draw 23067
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value x_58520 = c[0]; Value w_58521 = c[1]; Value h4_58522 = c[2]; Value r_58523 = c[3]; 
Value g_58524 = ({ const Value t119174 = x_58520; ({ const Value t119175[] = {Value(0.0), Value(0.0), Value(0.0), h4_58522}; invoke(t119174, NM(295), SITE(79100), t119175, uint32_t(4)); }); });
(void)({ const Value t119176 = listed({listed({TX(7002), Value(0.0)}), listed({TX(7003), Value(0.35)}), listed({TX(7004), Value(0.6)}), listed({TX(6213), Value(0.8)}), listed({TX(7005), Value(1.0)})}); ({ const Value t119177[] = {Value(function(w8649, "", 1, {g_58524}, 2))}; invoke(t119176, NM(21), SITE(79101), t119177, uint32_t(1)); }); });
(void)({ const Value t119178 = g_58524; set(x_58520, NM(27), t119178, SITE(79102)); t119178; });
(void)({ const Value t119179 = x_58520; ({ const Value t119180[] = {Value(0.0), Value(0.0), w_58521, h4_58522}; invoke(t119179, NM(46), SITE(79103), t119180, uint32_t(4)); }); });
(void)({ const Value t119181[] = {x_58520, w_58521, h4_58522, Value(0.82), Value(0.1), TX(7006), r_58523}; call(G.hills_924, undefined, t119181, uint32_t(7)); });
(void)({ const Value t119182[] = {x_58520, w_58521, h4_58522, Value(0.92), Value(0.08), TX(7007), r_58523}; call(G.hills_924, undefined, t119182, uint32_t(7)); });
return undefined;
}
// ruby 23216
Value w8669(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58602 = c[0]; Value b_58603 = c[1]; Value lamp8_58604 = c[2]; 
Value r_58605 = element(q2_58602, 0.0);
if (((((less(r_58605, Value(40.0), 2) || (less(r_58605, Value(190.0), 3) && !truthy(lamp8_58604))) || less(r_58605, Value((num(element(q2_58602, 1.0)) * 2.4)), 0)) || less(r_58605, Value((num(element(q2_58602, 2.0)) * 2.0)), 0)) || (less(element(q2_58602, 1.0), Value(58.0), 1) && ({ Value t119333 = element(q2_58602, 1.0); less(t119333, Value((num(element(q2_58602, 2.0)) * 1.8)), 1); })))) {
return q2_58602;
}
bool red_58606 = (({ Value t119334 = element(b_58603, 0.0); less(t119334, Value((num(element(b_58603, 1.0)) * 1.8)), 1); }) && ({ Value t119335 = element(b_58603, 0.0); less(t119335, Value((num(element(b_58603, 2.0)) * 1.4)), 1); })); double low9_58607 = (red_58606 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_58603, 0.0))) / 34.0))) : 0.0); double to2_58608 = (truthy(({ const Value t119336[] = {b_58603}; call(G.darkRed_941, undefined, t119336, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_58605) * 0.92))) : Jmin(Jmin(num(r_58605), (97.0 - (low9_58607 * 14.0))), ((38.0 - (low9_58607 * 10.0)) + (num(r_58605) * (0.37 - (low9_58607 * 0.09)))))); double k_58609 = (to2_58608 / num(r_58605));
return listed({Value(to2_58608), Value((num(element(q2_58602, 1.0)) * k_58609)), Value((num(element(q2_58602, 2.0)) * k_58609))});
}
// line2 28182
Value w8817(const Call& c) { (void)c;     Value c2_59017 = c[0]; Value p_59018 = c[1]; 
(void)({ const Value t120183 = c2_59017; invoke(t120183, NM(180), SITE(79675), nullptr, uint32_t(0)); });
(void)({ const Value t120184 = p_59018; ({ const Value t120185[] = {Value(function(w8818, "", 2, {c2_59017}, 2))}; invoke(t120184, NM(21), SITE(79676), t120185, uint32_t(1)); }); });
return undefined;
}
// function 28517
Value w8854(const Call& c) { (void)c;     Value i_59099 = c[0]; 
return glue({TX(264), Value(((-10.7) + (num(i_59099) * 1.36))), TX(7071)});
}
// step 29273
Value w8894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59196 = c[0]; Value s2_59197 = c[1]; Value v_59198 = c[2]; Value here3_59199 = c[3]; const Value t120564 = c[4]; needObject(t120564); Value off3_59200 = get(t120564, NM(742), SITE(79911)); Value special_59201 = get(t120564, NM(1507), SITE(79912)); Value odd3_59202 = get(t120564, NM(2865), SITE(79913)); Value idler_59203 = get(t120564, NM(2866), SITE(79914)); 
const Value t120565 = self; needObject(t120565); Value Q6_59204 = get(t120565, NM(1216), SITE(79915)); Value T6_59205 = get(t120565, NM(571), SITE(79916)); Value t_59206 = get(T6_59205, NM(154), SITE(79917)); double kmh_59207 = (num(v_59198) * 3.6); double me_59208 = (num(get(T6_59205, NM(59), SITE(79918))) / 2.0);
(void)({ const double t120567 = Jmax(0.0, ({ Value t120566 = get(self, NM(2207), SITE(79919)); (num(t120566) - (num(dt_59196) / 13.0)); })); set(self, NM(2207), Value(t120567), SITE(79920)); t120567; });
(void)({ const double t120569 = Jmax(0.0, ({ Value t120568 = get(self, NM(2377), SITE(79921)); (num(t120568) - (num(dt_59196) / 9.0)); })); set(self, NM(2377), Value(t120569), SITE(79922)); t120569; });
{ double i_59213 = (num(lengthOf(get(self, NM(2121), SITE(79923)), SITE(79924))) - 1.0);
for (; (i_59213 >= 0.0); (i_59213 = (i_59213 - 1.0))) {
{
Value q2_59214 = ({ Value t120571 = get(self, NM(2121), SITE(79925)); element(t120571, i_59213); });
if ((({ const Value t120572 = q2_59214; const Value t120574 = get(t120572, NM(153), SITE(79926)); const double t120575 = (num(t120574) - num(dt_59196)); set(t120572, NM(153), Value(t120575), SITE(79927)); t120575; }) <= 0.0)) {
{
(void)({ const Value t120576 = get(self, NM(2121), SITE(79928)); ({ const Value t120577[] = {Value(i_59213), Value(1.0)}; invoke(t120576, NM(344), SITE(79929), t120577, uint32_t(2)); }); });
if (truthy(({ const Value t120578 = get(T6_59205, NM(204), SITE(79930)); ({ const Value t120579[] = {get(q2_59214, NM(143), SITE(79931))}; invoke(t120578, NM(306), SITE(79932), t120579, uint32_t(1)); }); }))) {
(void)({ const Value t120580 = q2_59214; ({ const Value t120581[] = {get(q2_59214, NM(143), SITE(79933))}; invoke(t120580, NM(1093), SITE(79934), t120581, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t120583 = self; Value t120582 = get(t120583, NM(2864), SITE(79935)); if (t120582.none()) { t120582 = Value(({ Value t120587 = ({ const Value t120584 = self; invoke(t120584, NM(1347), SITE(79937), nullptr, uint32_t(0)); }); (num(t120587) * num(({ const Value t120585 = self; ({ const Value t120586[] = {get(Q6_59204, NM(1072), SITE(79938))}; invoke(t120585, NM(1030), SITE(79939), t120586, uint32_t(1)); }); }))); })); set(t120583, NM(2864), t120582, SITE(79936)); } t120582; });
(void)({ const Value t120589 = self; Value t120588 = get(t120589, NM(2863), SITE(79940)); if (t120588.none()) { t120588 = Value(({ Value t120593 = ({ const Value t120590 = self; invoke(t120590, NM(1347), SITE(79942), nullptr, uint32_t(0)); }); (num(t120593) * num(({ const Value t120591 = self; ({ const Value t120592[] = {get(Q6_59204, NM(1855), SITE(79943))}; invoke(t120591, NM(1030), SITE(79944), t120592, uint32_t(1)); }); }))); })); set(t120589, NM(2863), t120588, SITE(79941)); } t120588; });
(void)({ const Value t120595 = self; Value t120594 = get(t120595, NM(2862), SITE(79945)); if (t120594.none()) { t120594 = Value(0.0); set(t120595, NM(2862), t120594, SITE(79946)); } t120594; });
(void)({ const Value t120596 = self; const Value t120598 = get(t120596, NM(2862), SITE(79947)); const double t120599 = (num(t120598) - num(dt_59196)); set(t120596, NM(2862), Value(t120599), SITE(79948)); t120599; });
bool fast_59209 = ((less(Value(kmh_59207), get(get(Q6_59204, NM(1072), SITE(79949)), NM(2867), SITE(79950)), 1) && !truthy(off3_59200)) && !equal(get(here3_59199, NM(506), SITE(79951)), Value(0.0)));
if (fast_59209) {
(void)({ const Value t120600 = self; const Value t120602 = get(t120600, NM(2864), SITE(79952)); const double t120603 = (num(t120602) - num(dt_59196)); set(t120600, NM(2864), Value(t120603), SITE(79953)); t120603; });
}
Value known5_59210 = ({ const Value t120606 = ({ const Value t120605 = ({ const Value t120604 = special_59201; !truthy(t120604) ? t120604 : Value((kmh_59207 > 25.0)); }); !truthy(t120605) ? t120605 : Value((kmh_59207 < 190.0)); }); !truthy(t120606) ? t120606 : Value(!truthy(off3_59200)); });
if (truthy(known5_59210)) {
(void)({ const Value t120607 = self; const Value t120609 = get(t120607, NM(2863), SITE(79954)); const double t120610 = (num(t120609) - num(dt_59196)); set(t120607, NM(2863), Value(t120610), SITE(79955)); t120610; });
}
Value tear_59211 = ({ const Value t120613 = ({ const Value t120612 = ({ const Value t120611 = get(here3_59199, NM(130), SITE(79956)); !truthy(t120611) ? t120611 : Value(!truthy(off3_59200)); }); !truthy(t120612) ? t120612 : Value(less(get(here3_59199, NM(506), SITE(79957)), Value(0.0), 1)); }); !truthy(t120613) ? t120613 : Value((kmh_59207 > Jmax(75.0, (1.5 * num(get(here3_59199, NM(506), SITE(79958))))))); });
(void)({ const Value t120615 = self; Value t120614 = get(t120615, NM(2868), SITE(79959)); if (t120614.none()) { t120614 = Value((2.0 + (3.0 * num(({ const Value t120616 = self; invoke(t120616, NM(1347), SITE(79961), nullptr, uint32_t(0)); }))))); set(t120615, NM(2868), t120614, SITE(79960)); } t120614; });
if (truthy(tear_59211)) {
(void)({ const Value t120617 = self; const Value t120619 = get(t120617, NM(2868), SITE(79962)); const double t120620 = (num(t120619) - num(dt_59196)); set(t120617, NM(2868), Value(t120620), SITE(79963)); t120620; });
}
Value way4_59212 = ({ const Value t120622 = self; Value t120621 = get(t120622, NM(111), SITE(79964)); if (t120621.none()) { t120621 = ({ const Value t120623[] = {get(get(Q6_59204, NM(1072), SITE(79966)), NM(2016), SITE(79967)), ({ const Value t120624 = self; invoke(t120624, NM(1347), SITE(79968), nullptr, uint32_t(0)); })}; call(G.pickWay_1139, undefined, t120623, uint32_t(2)); }); set(t120622, NM(111), t120621, SITE(79965)); } t120621; });
for (Walk t120625(get(T6_59205, NM(204), SITE(79969))); t120625.next();) { Value o_59215 = t120625.now();
{
if (truthy(({ const Value t120626 = get(o_59215, NM(562), SITE(79970)); truthy(t120626) ? t120626 : get(o_59215, NM(780), SITE(79971)); }))) {
continue;
}
double d_59216 = (num(get(o_59215, NM(78), SITE(79972))) - num(s2_59197)); double rel_59217 = (({ Value t120627 = get(o_59215, NM(188), SITE(79973)); (num(t120627) * num(get(o_59215, NM(145), SITE(79974)))); }) - num(v_59198)); double ttc_59218 = (((rel_59217 * d_59216) < 0.0) ? ((-d_59216) / rel_59217) : 99.0); Value was_59219 = ({ const Value t120628 = get(o_59215, NM(2869), SITE(79975)); !t120628.none() ? t120628 : Value(99.0); });
(void)({ const double t120629 = ttc_59218; set(o_59215, NM(2869), Value(t120629), SITE(79976)); t120629; });
if (truthy(({ const Value t120633 = ({ const Value t120630 = get(T6_59205, NM(2870), SITE(79977)); !truthy(t120630) ? t120630 : Value(less(v_59198, Value(3.0), 1)); }); !truthy(t120633) ? t120633 : Value(!truthy(({ const Value t120631 = G.SILENT_1130; ({ const Value t120632[] = {get(o_59215, NM(164), SITE(79978))}; invoke(t120631, NM(58), SITE(79979), t120632, uint32_t(1)); }); }))); }))) {
{
bool first4_59221 = ((({ Value t120634 = get(o_59215, NM(2379), SITE(79980)); equal(t120634, ({ 0.0; undefined; })); }) && (ttc_59218 < 1.7)) && (less(get(o_59215, NM(145), SITE(79981)), Value(0.0), 0) ? (d_59216 > 0.0) : (d_59216 < 0.0)));
if ((first4_59221 || (((less(get(o_59215, NM(145), SITE(79982)), Value(0.0), 1) && (d_59216 < (-4.0))) && (d_59216 > ((-30.0) - (num(v_59198) * 0.5)))) && (({ const double t120637 = (num(({ const Value t120636 = get(o_59215, NM(2379), SITE(79983)); !t120636.none() ? t120636 : Value((0.4 + (2.0 * num(({ const Value t120635 = self; invoke(t120635, NM(1347), SITE(79984), nullptr, uint32_t(0)); }))))); })) - num(dt_59196)); set(o_59215, NM(2379), Value(t120637), SITE(79985)); t120637; }) < 0.0)))) {
{
(void)({ const double t120639 = (9.0 + (22.0 * num(({ const Value t120638 = self; invoke(t120638, NM(1347), SITE(79986), nullptr, uint32_t(0)); })))); set(o_59215, NM(2379), Value(t120639), SITE(79987)); t120639; });
(void)({ const Value t120640 = self; ({ const Value t120641[] = {o_59215, Value(true)}; invoke(t120640, NM(1052), SITE(79988), t120641, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t120642 = off3_59200; truthy(t120642) ? t120642 : Value(less(t_59206, get(self, NM(2298), SITE(79989)), 0)); }))) {
continue;
}

if (truthy(({ const Value t120646 = ({ const Value t120644 = ({ const Value t120643 = tear_59211; !truthy(t120643) ? t120643 : Value(less(get(self, NM(2868), SITE(79990)), Value(0.0), 0)); }); !truthy(t120644) ? t120644 : Value(f8895(element(G.LEAD3_1140, way4_59212), was_59219, ttc_59218)); }); !truthy(t120646) ? t120646 : Value((less(get(o_59215, NM(145), SITE(79991)), Value(0.0), 0) || less(({ const Value t120645 = self; invoke(t120645, NM(1347), SITE(79992), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t120647 = self; ({ const Value t120648[] = {o_59215, ({ const Value t120649 = self; ({ const Value t120650[] = {way4_59212}; invoke(t120649, NM(1400), SITE(79993), t120650, uint32_t(1)); }); }), TX(61)}; invoke(t120647, NM(2861), SITE(79994), t120648, uint32_t(3)); }); }))) {
{
(void)({ const double t120654 = ({ double t120653 = (4.0 + (9.0 * num(({ const Value t120651 = self; invoke(t120651, NM(1347), SITE(79995), nullptr, uint32_t(0)); })))); (t120653 * num(({ const Value t120652[] = {Value((90.0 / kmh_59207)), Value(0.5), Value(1.2)}; call(G.clamp4_260, undefined, t120652, uint32_t(3)); }))); }); set(self, NM(2868), Value(t120654), SITE(79996)); t120654; });
(void)({ const Value t120655 = null; set(self, NM(111), t120655, SITE(79997)); t120655; });
(void)({ const Value t120656 = add(t_59206, Value(2.5)); set(self, NM(2298), t120656, SITE(79998)); t120656; });
return undefined;
}
}
}
}
if (((((fast_59209 && less(get(self, NM(2864), SITE(79999)), Value(0.0), 0)) && f8895(element(G.LEAD3_1140, way4_59212), was_59219, ttc_59218)) && less(get(o_59215, NM(145), SITE(80000)), Value(0.0), 0)) && !truthy(get(here3_59199, NM(130), SITE(80001))))) {
{
if (truthy(({ const Value t120657 = self; ({ const Value t120658[] = {o_59215, way4_59212, TX(5358)}; invoke(t120657, NM(2861), SITE(80002), t120658, uint32_t(3)); }); }))) {
{
(void)({ const Value t120661 = ({ const Value t120659 = self; ({ const Value t120660[] = {get(Q6_59204, NM(1072), SITE(80003))}; invoke(t120659, NM(1030), SITE(80004), t120660, uint32_t(1)); }); }); set(self, NM(2864), t120661, SITE(80005)); t120661; });
(void)({ const Value t120662 = null; set(self, NM(111), t120662, SITE(80006)); t120662; });
(void)({ const Value t120663 = add(t_59206, Value(20.0)); set(self, NM(2298), t120663, SITE(80007)); t120663; });
return undefined;
}
}
}
}
if (truthy(({ const Value t120668 = ({ const Value t120666 = ({ const Value t120665 = ({ const Value t120664 = known5_59210; !truthy(t120664) ? t120664 : Value(less(get(o_59215, NM(145), SITE(80008)), Value(0.0), 0)); }); !truthy(t120665) ? t120665 : Value(less(get(self, NM(2863), SITE(80009)), Value(0.0), 0)); }); !truthy(t120666) ? t120666 : Value(f8895(Value(0.7), was_59219, ttc_59218)); }); !truthy(t120668) ? t120668 : Value(less(({ const Value t120667 = self; invoke(t120667, NM(1347), SITE(80010), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t120669 = self; ({ const Value t120670[] = {o_59215, Value((less(({ const Value t120671 = self; invoke(t120671, NM(1347), SITE(80011), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1137 : G.TAP_1134)), TX(7080)}; invoke(t120669, NM(2861), SITE(80012), t120670, uint32_t(3)); }); }))) {
{
if (less(({ const Value t120672 = self; invoke(t120672, NM(1347), SITE(80013), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t120673 = 0.8; set(o_59215, NM(225), Value(t120673), SITE(80014)); t120673; });
}
(void)({ const Value t120676 = ({ const Value t120674 = self; ({ const Value t120675[] = {get(Q6_59204, NM(1855), SITE(80015))}; invoke(t120674, NM(1030), SITE(80016), t120675, uint32_t(1)); }); }); set(self, NM(2863), t120676, SITE(80017)); t120676; });
(void)({ const Value t120677 = add(t_59206, Value(20.0)); set(self, NM(2298), t120677, SITE(80018)); t120677; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// stage 30405
Value w8988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59628 = c[0]; Value v_59629 = c[1]; Value st6_59630 = c[2]; Value hit3_59631 = c[3]; Value tail3_59632 = c[4]; Value three2_59633 = c[5]; 
if (truthy(({ const Value t121735 = self; ({ const Value t121736[] = {s2_59628}; invoke(t121735, NM(1700), SITE(81173), t121736, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_59634 = get(self, NM(571), SITE(81174)); Value l_59635 = get(T6_59634, NM(204), SITE(81175)); Value P15_59636 = ({ const Value t121737 = get(T6_59634, NM(111), SITE(81176)); ({ const Value t121738[] = {add(s2_59628, Value(200.0))}; invoke(t121737, NM(54), SITE(81177), t121738, uint32_t(1)); }); }); double top3_59637 = (truthy(get(P15_59636, NM(506), SITE(81181))) ? ({ double t121739 = (num(get(P15_59636, NM(506), SITE(81178))) / 3.6); (t121739 * num(element(get(get(T6_59634, NM(571), SITE(81179)), NM(520), SITE(81180)), 0.0))); }) : 99.0); double u_59638 = Jmin(top3_59637, ({ Value t121743 = ({ const Value t121740 = T6_59634; ({ const Value t121741[] = {P15_59636}; invoke(t121740, NM(2118), SITE(81182), t121741, uint32_t(1)); }); }); (num(t121743) * (0.9 + (0.15 * num(({ const Value t121742 = self; invoke(t121742, NM(1347), SITE(81183), nullptr, uint32_t(0)); }))))); })); double at18_59639 = ({ double t121744 = (num(tail3_59632) * (truthy(three2_59633) ? 0.55 : 1.0)); (t121744 + (truthy(three2_59633) ? 0.0 : 0.7)); }); double tm_59640 = Jmax(at18_59639, ({ double t121745 = (G.FAR_1193 + 6.0); (t121745 / num(add(v_59629, Value(u_59638)))); }));
if (truthy(({ const bool t121748 = less(Value(tm_59640), add(tail3_59632, Value((truthy(three2_59633) ? (-0.4) : 1.1))), 1); t121748 ? Value(t121748) : ({ const Value t121746 = l_59635; ({ const Value t121747[] = {Value(function(w8989, "", 1, {s2_59628, v_59629}, 2))}; invoke(t121746, NM(56), SITE(81184), t121747, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_59641 = add(add(s2_59628, Value((tm_59640 * num(add(v_59629, Value(u_59638)))))), Value(5.0));
if (!truthy(({ const Value t121749 = self; ({ const Value t121750[] = {s2_59628, add(x_59641, Value(60.0)), get(P15_59636, NM(506), SITE(81185))}; invoke(t121749, NM(1650), SITE(81186), t121750, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t121757 = !truthy(({ const Value t121751 = self; ({ const Value t121752[] = {s2_59628, add(x_59641, Value(60.0))}; invoke(t121751, NM(2922), SITE(81187), t121752, uint32_t(2)); }); })); t121757 ? Value(t121757) : ({ const Value t121755 = ({ const Value t121753 = get(T6_59634, NM(4), SITE(81188)); ({ const Value t121754[] = {Value((num(x_59641) - 60.0)), add(x_59641, Value(60.0))}; invoke(t121753, NM(75), SITE(81189), t121754, uint32_t(2)); }); }); ({ const Value t121756[] = {Value(function(w8990, "", 1, {}, 2))}; invoke(t121755, NM(56), SITE(81190), t121756, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_59645 = (num(lengthOf(l_59635, SITE(81191))) - 1.0);
for (; (i_59645 >= 0.0); (i_59645 = (i_59645 - 1.0))) {
if ((((less(get(element(l_59635, i_59645), NM(145), SITE(81192)), Value(0.0), 0) && !truthy(get(element(l_59635, i_59645), NM(562), SITE(81193)))) && less(get(element(l_59635, i_59645), NM(78), SITE(81194)), s2_59628, 1)) && ({ Value t121759 = get(element(l_59635, i_59645), NM(78), SITE(81195)); less(t121759, add(x_59641, Value(90.0)), 0); }))) {
(void)({ const Value t121760 = l_59635; ({ const Value t121761[] = {Value(i_59645), Value(1.0)}; invoke(t121760, NM(344), SITE(81196), t121761, uint32_t(2)); }); });
}
} }
Value o_59642 = ({ const Value t121762 = T6_59634; ({ const Value t121763[] = {x_59641, Value((-1.0)), ({ const Value t121764 = get(T6_59634, NM(4), SITE(81197)); ({ const Value t121765[] = {x_59641, Value(0.0)}; invoke(t121764, NM(54), SITE(81198), t121765, uint32_t(2)); }); }), Value(0.0), get(st6_59630, NM(1505), SITE(81199)), null, Value(function(w8991, "", 1, {Value(u_59638)}, 2))}; invoke(t121762, NM(241), SITE(81200), t121763, uint32_t(7)); }); });
if ((!truthy(o_59642) || (u_59638 < 11.0))) {
{
if (truthy(o_59642)) {
(void)({ const Value t121766 = l_59635; ({ const Value t121767[] = {({ const Value t121768 = l_59635; ({ const Value t121769[] = {o_59642}; invoke(t121768, NM(383), SITE(81201), t121769, uint32_t(1)); }); }), Value(1.0)}; invoke(t121766, NM(344), SITE(81202), t121767, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t121770 = regex(TX(7094), ""); ({ const Value t121771[] = {get(o_59642, NM(164), SITE(81203))}; invoke(t121770, NM(231), SITE(81204), t121771, uint32_t(1)); }); }))) {
{
(void)({ const Value t121772 = l_59635; ({ const Value t121773[] = {({ const Value t121774 = l_59635; ({ const Value t121775[] = {o_59642}; invoke(t121774, NM(383), SITE(81205), t121775, uint32_t(1)); }); }), Value(1.0)}; invoke(t121772, NM(344), SITE(81206), t121773, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t121776 = u_59638; set(o_59642, NM(188), Value(t121776), SITE(81207)); t121776; });
(void)({ const Value t121777 = made(SHAPE(1519), {o_59642, hit3_59631, add(get(T6_59634, NM(154), SITE(81208)), Value(tm_59640)), Value(u_59638), three2_59633, Value(top3_59637)}); set(self, NM(1208), t121777, SITE(81209)); t121777; });
({ const Value t121778 = get(self, NM(1940), SITE(81210)); const Value t121780 = get(t121778, NM(1010), SITE(81211)); const double t121781 = (num(t121780) + 1.0); set(t121778, NM(1010), Value(t121781), SITE(81212)); t121781; });
(void)({ const Value t121784 = ({ const Value t121782 = self; ({ const Value t121783[] = {st6_59630}; invoke(t121782, NM(331), SITE(81213), t121783, uint32_t(1)); }); }); set(self, NM(535), t121784, SITE(81214)); t121784; });
return Value(true);
}
// lean 30905
Value w9029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_59836 = c[0]; 
Value T6_59837 = get(self, NM(571), SITE(81758)); Value me_59838 = ({ const Value t122277[] = {T6_59837}; call(G.mine2_1205, undefined, t122277, uint32_t(1)); }); Value v_59839 = get(T6_59837, NM(188), SITE(81759));
Box* need3_59840 = box(Value(0.0)); Box* when2_59841 = box(Value(9.0)); Box* who3_59842 = box(null);
if (less(v_59839, Value(3.0), 1)) {
for (Walk t122278(get(T6_59837, NM(204), SITE(81760))); t122278.next();) { Value o_59847 = t122278.now();
{
if (truthy(get(o_59847, NM(562), SITE(81761)))) {
continue;
}
double u_59848 = (num(v_59839) - ({ Value t122279 = get(o_59847, NM(188), SITE(81762)); (num(t122279) * num(get(o_59847, NM(145), SITE(81763)))); })); double d_59849 = ({ Value t122280 = get(o_59847, NM(78), SITE(81764)); (num(t122280) - num(get(T6_59837, NM(78), SITE(81765)))); }); double far8_59850 = (less(get(o_59847, NM(145), SITE(81766)), Value(0.0), 1) ? G.SOON2_1210 : 1.7);
if ((((u_59848 < 0.5) || (d_59849 < ({ double t122281 = ((-num(get(o_59847, NM(59), SITE(81767)))) / 2.0); (t122281 - num(get(me_59838, NM(203), SITE(81768)))); }))) || (({ double t122282 = (d_59849 - (num(get(o_59847, NM(59), SITE(81769))) / 2.0)); (t122282 - num(get(me_59838, NM(203), SITE(81770)))); }) > (u_59848 * far8_59850)))) {
continue;
}
(void)({ const Value t122283 = f793(T6_59837, o_59847, G.B_1211); ({ const Value t122284[] = {Value(function(w9030, "", 2, {me_59838, Value(u_59848), Value(far8_59850), o_59847, T6_59837, want_59836, Value(reinterpret_cast<uint64_t>(when2_59841), 0), Value(reinterpret_cast<uint64_t>(need3_59840), 0), Value(reinterpret_cast<uint64_t>(who3_59842), 0), self}, 2))}; invoke(t122283, NM(21), SITE(81771), t122284, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_59842->v)) {
{
if ((({ const Value t122285 = self; const Value t122287 = get(t122285, NM(1042), SITE(81772)); const double t122288 = (num(t122287) - num(get(T6_59837, NM(2935), SITE(81773)))); set(t122285, NM(1042), Value(t122288), SITE(81774)); t122288; }) < 0.0)) {
(void)({ const double t122289 = 0.0; set(self, NM(2877), Value(t122289), SITE(81775)); t122289; });
}
}
} else {
{
(void)({ const Value t122290 = who3_59842->v; set(self, NM(731), t122290, SITE(81776)); t122290; });
if (!truthy(get(self, NM(2877), SITE(81777)))) {
({ const Value t122291 = self; const Value t122293 = get(t122291, NM(2932), SITE(81778)); const double t122294 = (num(t122293) + 1.0); set(t122291, NM(2932), Value(t122294), SITE(81779)); t122294; });
}
(void)({ const Value t122295 = need3_59840->v; set(self, NM(2877), t122295, SITE(81780)); t122295; });
(void)({ const double t122296 = 0.25; set(self, NM(1042), Value(t122296), SITE(81781)); t122296; });
(void)({ const bool t122297 = true; set(T6_59837, NM(1117), Value(t122297), SITE(81782)); t122297; });
}
}
if (!truthy(get(self, NM(2877), SITE(81783)))) {
return want_59836;
}
const Value t122300 = listOf(({ const Value t122298 = self; ({ const Value t122299[] = {(less(when2_59841->v, Value(9.0), 0) ? add(when2_59841->v, Value(0.1)) : Value(0.3))}; invoke(t122298, NM(430), SITE(81784), t122299, uint32_t(1)); }); })); Value lo_59843 = element(t122300, 0.0); Value hi_59844 = element(t122300, 1.0); Value y_59845 = ({ const Value t122301[] = {({ Value t122305 = (less(when2_59841->v, Value(9.0), 0) ? ({ const Value t122302 = self; ({ const Value t122303[] = {when2_59841->v}; invoke(t122302, NM(136), SITE(81785), t122303, uint32_t(1)); }); }) : Value((-num(({ const Value t122304[] = {get(T6_59837, NM(505), SITE(81786)), want_59836}; call(G.oursAt_277, undefined, t122304, uint32_t(2)); }))))); add(t122305, get(self, NM(2877), SITE(81787))); }), lo_59843, hi_59844}; call(G.clamp4_260, undefined, t122301, uint32_t(3)); }); double a2_59846 = ({ double t122306 = (-num(y_59845)); (t122306 / G.LANE3_1208); });
return ((a2_59846 < 0.0) ? Value(((-num(y_59845)) / 2.4)) : ({ const Value t122307 = get(T6_59837, NM(1508), SITE(81788)); ({ const Value t122308[] = {Value(a2_59846)}; invoke(t122307, NM(590), SITE(81789), t122308, uint32_t(1)); }); }));
}
// late 31829
Value w9112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60374 = c[0]; 
return ({ Value t123550 = ({ const Value t123547 = o_60374; Value t123546 = get(t123547, NM(1745), SITE(82962)); if (t123546.none()) { t123546 = Value((2.1 + (1.3 * num(({ const Value t123548 = get(self, NM(571), SITE(82964)); invoke(t123548, NM(1347), SITE(82965), nullptr, uint32_t(0)); }))))); set(t123547, NM(1745), t123546, SITE(82963)); } t123546; }); add(t123550, (less(get(o_60374, NM(59), SITE(82966)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t123549[] = {o_60374}; call(G.tailOf_1206, undefined, t123549, uint32_t(1)); })) : Value(0.0))); });
}
// backs 31998
Value w9127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60461 = c[0]; Value t_60462 = c[1]; Value me_60463 = c[2]; Value g_60464 = c[3]; Value rel_60465 = c[4]; 
Value T6_60466 = get(self, NM(571), SITE(83275));
if (({ Value t123829 = get(o_60461, NM(2966), SITE(83276)); less(t123829, get(T6_60466, NM(154), SITE(83277)), 1); })) {
return undefined;
}
Value r_60467 = ({ const Value t123830 = self; ({ const Value t123831[] = {o_60461, t_60462, me_60463, Value(Jmin(9.0, num(add(add(t_60462, Value((num(add(({ Value t123832 = get(o_60461, NM(59), SITE(83278)); add(t123832, get(T6_60466, NM(59), SITE(83279))); }), Value(6.0))) / Jmax(2.0, num(rel_60465))))), Value(1.0)))))}; invoke(t123830, NM(111), SITE(83280), t123831, uint32_t(4)); }); });
if (((!truthy(r_60467) || less(get(r_60467, NM(1030), SITE(83281)), Value(0.0), 1)) || (({ Value t123835 = get(r_60467, NM(2942), SITE(83282)); less(t123835, add(({ const Value t123833 = self; ({ const Value t123834[] = {o_60461}; invoke(t123833, NM(2964), SITE(83283), t123834, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_60464, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t123836 = add(get(T6_60466, NM(154), SITE(83284)), Value(1.6)); set(o_60461, NM(2966), t123836, SITE(83285)); t123836; });
Value why_60468 = (truthy(get(r_60467, NM(742), SITE(83291))) ? TX(7111) : (truthy(get(r_60467, NM(2943), SITE(83290))) ? TX(3013) : (truthy(({ const Value t123837[] = {get(r_60467, NM(139), SITE(83286)), ({ const Value t123838 = get(T6_60466, NM(4), SITE(83287)); ({ const Value t123839[] = {get(o_60461, NM(78), SITE(83288))}; invoke(t123838, NM(147), SITE(83289), t123839, uint32_t(1)); }); })}; call(G.S__1233, undefined, t123837, uint32_t(2)); })) ? TX(2279) : TX(1308))));
(void)({ const Value t123840 = self; ({ const Value t123841[] = {o_60461, r_60467, t_60462, why_60468, Value(G.LONG2_1136)}; invoke(t123840, NM(2967), SITE(83292), t123841, uint32_t(5)); }); });
return undefined;
}
// run 32422
Value w9154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60638 = c[0]; Value miss_60639 = c[1]; 
return Value(({ double t124461 = ({ double t124458 = (num(miss_60639) / G.LOCK_1242); (t124458 * (truthy(({ const Value t124457[] = {o_60638}; call(G.heavy_1245, undefined, t124457, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t124461 + (less(miss_60639, Value(0.03), 1) ? ({ Value t124460 = ({ const Value t124459[] = {o_60638}; call(G.tailWay_1207, undefined, t124459, uint32_t(1)); }); (num(t124460) * Jmin(1.0, (num(miss_60639) * 3.0))); }) : 0.0)); }));
}
// work 34476
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value t_61379 = c[0]; 
return made(SHAPE(1565), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t126981[] = {Value((num(t_61379) * 4.0))}; call(G.sin2_1299, undefined, t126981, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t126982[] = {Value(((num(t_61379) * 4.0) + 0.5))}; call(G.sin2_1299, undefined, t126982, uint32_t(1)); })))))}), Value(0.3)});
}
// fan 34540
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value t_61419 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t127039[] = {Value((num(t_61419) * 13.0))}; call(G.sin2_1299, undefined, t127039, uint32_t(1)); })))))}), G.E_1313, Value((-0.04)), Value((-0.12))});
}
// most2 39421
double f9574(bool wide4_62213, Value S37_62209) { 
return (f9575(S37_62209) ? 1.0 : (wide4_62213 ? 3.0 : 2.0));
}
// at18 40102
Value f9612(double u_62444, double v_62445, Value x_62440, Value d_62441, double a2_62442) { 
return listed({add(x_62440, Value((num(d_62441) * (u_62444 + (a2_62442 * v_62445))))), Value((0.26 + v_62445))});
}
// function 44174
Value w9753(const Call& c) { (void)c;     Value a2_62988 = c[0]; 
(void)({ const Value t131507 = ({ const Value t131506 = TX(1523); set(a2_62988, NM(144), t131506, SITE(90073)); t131506; }); set(a2_62988, NM(496), t131507, SITE(90074)); t131507; });
return undefined;
}
// vac 48150
Value w9976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(586), SITE(92720)), NM(79), SITE(92721)), TX(64)) && !truthy(get(get(self, NM(586), SITE(92722)), NM(531), SITE(92723)))));
}
// h4 50062
Value f10144(double e_64605, double i_64606, Value w_64602, Value n3_64600) { Globals& G = *now_; if (missing(i_64606)) i_64606 = 0.0; 
return ({ const Value t136846[] = {get(w_64602, NM(137), SITE(94131)), Value((1900.0 + e_64605)), n3_64600, Value(i_64606)}; call(G.hash_264, undefined, t136846, uint32_t(4)); });
}
// begin 50080
Value w10149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_64616 = c[0]; 
Value w_64617 = get(self, NM(4), SITE(94143)); Value e_64619 = made(SHAPE(1686), {get(self, NM(224), SITE(94144)), ({ const Value t136850 = get(self, NM(151), SITE(94145)); truthy(t136850) ? t136850 : made(SHAPE(1687), {Value(0.0)}); }), get(self, NM(359), SITE(94146))}); Value l_64620 = ({ const Value t136852 = ({ Value t136851 = get(get(w_64617, NM(79), SITE(94147)), NM(2910), SITE(94148)); element(t136851, get(p_64616, NM(404), SITE(94149))); }); ({ const Value t136853[] = {Value(function(w10151, "", 1, {e_64619}, 2))}; invoke(t136852, NM(53), SITE(94150), t136853, uint32_t(1)); }); }); Value sum5_64621 = ({ const Value t136854 = l_64620; ({ const Value t136855[] = {Value(function(w10152, "", 2, {}, 2)), Value(0.0)}; invoke(t136854, NM(429), SITE(94151), t136855, uint32_t(2)); }); });
if (!truthy(sum5_64621)) {
return null;
}
double r_64622 = (num(f10150(0.0, MISSING, w_64617, p_64616)) * num(sum5_64621)); Value k_64623 = element(({ const Value t136856 = l_64620; ({ const Value t136857[] = {Value((-1.0))}; invoke(t136856, NM(54), SITE(94152), t136857, uint32_t(1)); }); }), 0.0);
for (Walk t136858(l_64620); t136858.next();) { Value q2_64634 = t136858.now();
if (((r_64622 = ({ double t136859 = r_64622; (t136859 - num(element(q2_64634, 1.0))); })) < 0.0)) {
{
(void)(k_64623 = element(q2_64634, 0.0));
break;
}
}
}
Value K2_64624 = ({ const Value t136861 = ({ Value t136860 = G.KIND9_1699; element(t136860, k_64623); }); truthy(t136861) ? t136861 : get(G.KIND9_1699, NM(3073), SITE(94153)); }); double n3_64625 = double(i32(num(({ Value t136864 = element(get(K2_64624, NM(146), SITE(94154)), 0.0); add(t136864, Value(({ Value t136863 = f10150(1.0, MISSING, w_64617, p_64616); (num(t136863) * (({ Value t136862 = element(get(K2_64624, NM(146), SITE(94155)), 1.0); (num(t136862) - num(element(get(K2_64624, NM(146), SITE(94156)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_64626 = (less(f10150(2.0, MISSING, w_64617, p_64616), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_64627 = ({ Obj* t136865 = object(9); copyInto(t136865, p_64616); t136865->put(NM(164), k_64623); t136865->put(NM(1157), K2_64624); t136865->put(NM(146), Value(n3_64625)); t136865->put(NM(131), Value(from3_64626)); t136865->put(NM(153), Value(0.0)); t136865->put(NM(2171), Value(0.0)); t136865->put(NM(2170), Value(false)); t136865->put(NM(204), Value(array())); Value{t136865}; }); double wide4_64628 = Jmin(20.0, (n3_64625 * num(get(K2_64624, NM(330), SITE(94157)))));
(void)({ const double t136866 = ((wide4_64628 / 2.0) + 2.0); set(g_64627, NM(371), Value(t136866), SITE(94158)); t136866; });
{ double j_64635 = 0.0;
for (; (j_64635 < n3_64625); (j_64635 = (j_64635 + 1.0))) {
{
Value small11_64636 = ({ const Value t136869 = ({ const Value t136868 = get(K2_64624, NM(1011), SITE(94159)); !truthy(t136868) ? t136868 : Value((n3_64625 > 2.0)); }); !truthy(t136869) ? t136869 : Value(((j_64635 == 1.0) || (j_64635 == 4.0))); }); double z0_64637 = ((from3_64626 > 0.0) ? (39.5 + (5.0 * num(f10150(3.0, j_64635, w_64617, p_64616)))) : (26.0 - (1.6 * num(f10150(3.0, j_64635, w_64617, p_64616))))); double post2_64638 = ((Jmod(j_64635, 5.0) == 4.0) ? z0_64637 : (28.6 + (6.6 * Jmod(num(({ double t136870 = (j_64635 * 0.618); add(Value(t136870), f10150(4.0, MISSING, w_64617, p_64616)); })), 1.0)))); double out10_64639 = (41.5 + (6.0 * num(f10150(5.0, j_64635, w_64617, p_64616)))); Value base11_64640 = (truthy(small11_64636) ? get(K2_64624, NM(1011), SITE(94160)) : k_64623);
(void)({ const Value t136871 = get(g_64627, NM(204), SITE(94161)); ({ const Value t136872[] = {made(SHAPE(1688), {Value(j_64635), base11_64640, ({ Value t136875 = ({ Value t136873 = get(p_64616, NM(78), SITE(94162)); add(t136873, Value(((((j_64635 + 0.5) / n3_64625) - 0.5) * wide4_64628))); }); add(t136875, Value((({ double t136874 = (num(f10150(6.0, j_64635, w_64617, p_64616)) - 0.5); (t136874 * num(get(K2_64624, NM(330), SITE(94163)))); }) * 0.6))); }), Value(z0_64637), Value(post2_64638), Value(out10_64639), Value((less(f10150(7.0, j_64635, w_64617, p_64616), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f10150(8.0, j_64635, w_64617, p_64616)))), Value((1.0 + (5.5 * num(f10150(9.0, j_64635, w_64617, p_64616))))), Value(({ double t136877 = ({ double t136876 = (3.0 + ((11.0 * j_64635) / n3_64625)); (t136876 + (2.0 * num(f10150(10.0, j_64635, w_64617, p_64616)))); }); (t136877 * num(get(K2_64624, NM(949), SITE(94164)))); })), f10150(11.0, j_64635, w_64617, p_64616), Value((0.92 + (0.14 * num(f10150(12.0, j_64635, w_64617, p_64616))))), f10150(13.0, MISSING, w_64617, p_64616), Value(0.0), TX(7111), Value(0.0)})}; invoke(t136871, NM(2), SITE(94165), t136872, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_64624, NM(710), SITE(94166)))) {
(void)({ const Value t136879 = made(SHAPE(1689), {Value((({ Value t136878 = get(p_64616, NM(78), SITE(94167)); (num(t136878) - num(get(g_64627, NM(371), SITE(94168)))); }) - 0.5)), Value(((from3_64626 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_64616, NM(146), SITE(94169))}); set(g_64627, NM(1424), t136879, SITE(94170)); t136879; });
}
return g_64627;
}
// shore6 50781
Value f10301(double k_64958, double X_64959, double l_64960, double d_64961, double side8_64962, Value h4_64963, Value more8_64964, Value near14_64875, Value far8_64876, Value pit3_64881) { 
double v_64965 = (less(({ const Value t137548[] = {Value(24.0)}; call(h4_64963, undefined, t137548, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_64966 = (l_64960 / 2.0); Value o_64967 = ({ const Value t137549 = ((side8_64962 > 0.0) ? near14_64875 : far8_64876); ({ const Value t137550[] = {Value((X_64959 + L5_64966))}; call(t137549, undefined, t137550, uint32_t(1)); }); }); double at18_64968 = (side8_64962 * 0.06);
(void)({ const Value t137551[] = {Value(k_64958), Value((X_64959 + L5_64966)), o_64967, listed({Value(at18_64968), Value(0.0), Value((d_64961 * 0.9)), Value((L5_64966 * 0.52)), Value(at18_64968), Value(((v_64965 * L5_64966) * 0.52)), Value((d_64961 * (0.45 + (0.4 * num(({ const Value t137552[] = {Value(25.0)}; call(h4_64963, undefined, t137552, uint32_t(1)); })))))), Value((L5_64966 * 0.34)), Value(at18_64968), Value((((-v_64965) * L5_64966) * 0.46)), Value((d_64961 * (0.5 + (0.35 * num(({ const Value t137553[] = {Value(26.0)}; call(h4_64963, undefined, t137553, uint32_t(1)); })))))), Value((L5_64966 * 0.3)), Value(at18_64968), Value(((v_64965 * L5_64966) * 0.8)), Value((d_64961 * 0.4)), Value((L5_64966 * 0.17))}), ({ Obj* t137554 = object(2); t137554->put(NM(208), Value(1.0)); copyInto(t137554, more8_64964); Value{t137554}; })}; call(pit3_64881, undefined, t137551, uint32_t(5)); });
return undefined;
}
// bite 50961
Value w10327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65148 = c[0]; Value l_65149 = c[1]; Value d_65150 = c[2]; Value side8_65151 = c[3]; Value near14_65152 = c[4]; Value far8_65153 = c[5]; Value j_65154 = c[6]; Value u_65155 = c[7]; Value put7_65156 = c[8]; 
if (truthy(({ const bool t137854 = less(side8_65151, Value(0.0), 1); !t137854 ? Value(t137854) : ({ const Value t137852 = get(({ const Value t137850 = self; ({ const Value t137851[] = {Value(((num(j_65154) * G.CELL7_1708) + 1.0))}; invoke(t137850, NM(1473), SITE(94752), t137851, uint32_t(1)); }); }), NM(1112), SITE(94753)); ({ const Value t137853[] = {Value(function(w10328, "", 1, {X_65148, l_65149}, 2))}; invoke(t137852, NM(56), SITE(94754), t137853, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_65157 = ({ const Value t137855[] = {Value(5.0), ({ const Value t137856[] = {Value((num(l_65149) / 0.5))}; call(G.round5_1714, undefined, t137856, uint32_t(1)); })}; call(G.max9_1716, undefined, t137855, uint32_t(2)); }); Value out10_65158 = Value(array()); Value back6_65159 = Value(array()); Value id_65160 = ({ const Value t137857[] = {Value((num(u_65155) * 9999.0))}; call(G.floor4_1713, undefined, t137857, uint32_t(1)); });
{ double i_65162 = 0.0;
for (; less(Value(i_65162), n3_65157, 2); (i_65162 = (i_65162 + 1.0))) {
{
Value s2_65163 = add(X_65148, Value(((num(l_65149) * i_65162) / num(n3_65157)))); Value e_65164 = (less(side8_65151, Value(0.0), 1) ? Value((num(({ const Value t137859[] = {s2_65163}; call(near14_65152, undefined, t137859, uint32_t(1)); })) - 0.02)) : add(({ const Value t137860[] = {s2_65163}; call(far8_65153, undefined, t137860, uint32_t(1)); }), Value(0.02))); double k_65165 = ({ double t137867 = (Jpow(num(({ const Value t137861[] = {Value(((M_PI * i_65162) / num(n3_65157)))}; call(G.sin8_1718, undefined, t137861, uint32_t(1)); })), 0.6) * num(d_65150)); (t137867 * ({ double t137866 = (0.5 + (0.35 * num(({ const Value t137862 = self; ({ const Value t137863[] = {Value(206.0), add(id_65160, j_65154), Value(i_65162)}; invoke(t137862, NM(203), SITE(94755), t137863, uint32_t(3)); }); })))); (t137866 + (0.6 * num(({ const Value t137864 = self; ({ const Value t137865[] = {Value(206.0), add(id_65160, j_65154), Value(double(i32(i_65162) >> (u32(2.0) & 31)))}; invoke(t137864, NM(203), SITE(94756), t137865, uint32_t(3)); }); })))); })); });
(void)({ const Value t137868 = out10_65158; ({ const Value t137869[] = {listed({s2_65163, e_65164})}; invoke(t137868, NM(2), SITE(94757), t137869, uint32_t(1)); }); });
if (truthy(({ const double t137870 = i_65162; !truthy(t137870) ? Value(t137870) : Value(less(Value(i_65162), n3_65157, 0)); }))) {
(void)({ const Value t137871 = back6_65159; ({ const Value t137872[] = {listed({s2_65163, add(e_65164, Value((num(side8_65151) * k_65165)))})}; invoke(t137871, NM(1143), SITE(94758), t137872, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t137873[] = {({ Arr* t137874 = array(2); spread(t137874, out10_65158); spread(t137874, back6_65159); Value{t137874}; })}; call(put7_65156, undefined, t137873, uint32_t(1)); });
return undefined;
}
// function 51006
Value w10336(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_65199 = c.fn->held_()[0]; const Value on13_65206 = c.fn->held_()[1]; const Value area5_65202 = c.fn->held_()[2];  Value h4_65213 = c[0]; 
double X_65214 = (8.0 * num(({ const Value t137977[] = {Value((num(add(S03_65199, Value(({ Value t137979 = ({ const Value t137978[] = {Value(0.0)}; call(h4_65213, undefined, t137978, uint32_t(1)); }); (num(t137979) * G.CELL7_1708); })))) / 8.0))}; call(G.floor4_1713, undefined, t137977, uint32_t(1)); }))); Value o_65215 = (less(({ const Value t137982[] = {Value(1.0)}; call(h4_65213, undefined, t137982, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t137980 = self; ({ const Value t137981[] = {Value(X_65214), Value((-1.0)), Value(0.0)}; invoke(t137980, NM(558), SITE(94790), t137981, uint32_t(3)); }); }));
if ((equal(o_65215, null) || !truthy(({ const Value t137983[] = {Value(X_65214), Value((X_65214 + 8.0))}; call(on13_65206, undefined, t137983, uint32_t(2)); })))) {
return undefined;
}
double f3_65216 = (less(({ const Value t137986[] = {Value(2.0)}; call(h4_65213, undefined, t137986, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t137984[] = {Value(3.0)}; call(h4_65213, undefined, t137984, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t137985[] = {Value(3.0)}; call(h4_65213, undefined, t137985, uint32_t(1)); }))))); double n3_65217 = (less(({ const Value t137987[] = {Value(4.0)}; call(h4_65213, undefined, t137987, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t137988[] = {listed({listed({Value(X_65214), Value((num(o_65215) - 1.8))}), listed({Value((X_65214 + (8.0 * n3_65217))), Value((num(o_65215) - 1.8))}), listed({Value((X_65214 + (8.0 * n3_65217))), add(o_65215, Value(1.8))}), listed({Value(X_65214), add(o_65215, Value(1.8))})}), Value(f3_65216), made(SHAPE(1701), {Value(0.35)})}; call(area5_65202, undefined, t137988, uint32_t(3)); });
return undefined;
}
// skin 51291
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     const Value t138148 = c[0]; needObject(t138148); Value S37_65343 = get(t138148, NM(804), SITE(94863)); Value Z6_65344 = get(t138148, NM(825), SITE(94864)); Value C7_65345 = get(t138148, NM(576), SITE(94865)); Value seed2_65346 = c[1]; Value ph_65347 = c[2]; const Value t138149 = c[3]; needObject(t138149); Value t138150 = get(t138149, NM(209), SITE(94866)); if (t138150.undef()) t138150 = Value(0.06); Value foot8_65348 = t138150; Value t138151 = get(t138149, NM(1361), SITE(94867)); if (t138151.undef()) t138151 = Value(1.0); Value crisp_65349 = t138151; Value t138152 = get(t138149, NM(2287), SITE(94868)); if (t138152.undef()) t138152 = Value(0.0); Value torn_65350 = t138152; Value t138153 = get(t138149, NM(224), SITE(94869)); if (t138153.undef()) t138153 = Value(0.5); Value dark5_65351 = t138153; Value t138154 = get(t138149, NM(471), SITE(94870)); if (t138154.undef()) t138154 = Value(0.5); Value high4_65352 = t138154; Value t138155 = get(t138149, NM(119), SITE(94871)); if (t138155.undef()) t138155 = Value(0.024); Value base11_65353 = t138155; Value t138156 = get(t138149, NM(530), SITE(94872)); if (t138156.undef()) t138156 = Value(0.0); Value hazy2_65354 = t138156; Value t138157 = get(t138149, NM(319), SITE(94873)); if (t138157.undef()) t138157 = Value(0.0); Value airy2_65355 = t138157; 
Value ox_65356 = ({ const Value t138158[] = {seed2_65346, Value(1.0)}; call(G.hash_264, undefined, t138158, uint32_t(2)); }); Value oy_65357 = ({ Value t138160 = ({ const Value t138159[] = {seed2_65346, Value(2.0)}; call(G.hash_264, undefined, t138159, uint32_t(2)); }); add(t138160, Value((num(ph_65347) * 0.012))); });
return Value(function(w10371, "", 3, {S37_65343, ox_65356, oy_65357, foot8_65348, torn_65350, crisp_65349, base11_65353, hazy2_65354, airy2_65355, Z6_65344, dark5_65351, high4_65352, C7_65345}, 2));
}
// wipe 51865
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value q2_65934 = c[0]; 
(void)(G.held2_1768 = Value(({ Value t138979 = G.held2_1768; (num(t138979) - num(({ const Value t138978[] = {q2_65934}; call(G.size_1770, undefined, t138978, uint32_t(1)); }))); })));
(void)({ Value t138982 = get(q2_65934, NM(866), SITE(94905)); ({ const double t138981 = ({ const double t138980 = 0.0; set(get(q2_65934, NM(866), SITE(94903)), NM(42), Value(t138980), SITE(94904)); t138980; }); set(t138982, NM(29), Value(t138981), SITE(94906)); t138981; }); });
return undefined;
}
// track3 55283
Value f10635(Value z_67095, double w_67096, Value c2_67075, Value R5_67074) { 
(void)({ const Value t142718 = c2_67075; invoke(t142718, NM(180), SITE(98252), nullptr, uint32_t(0)); });
(void)({ const Value t142719 = R5_67074; ({ const Value t142720[] = {({ const Value t142721 = z_67095; ({ const Value t142722[] = {Value(function(w10636, "", 1, {Value(w_67096)}, 2))}; invoke(t142721, NM(16), SITE(98253), t142722, uint32_t(1)); }); })}; invoke(t142719, NM(208), SITE(98254), t142720, uint32_t(1)); }); });
(void)({ const Value t142723 = R5_67074; ({ const Value t142724[] = {({ const Value t142725 = z_67095; ({ const Value t142726[] = {Value(function(w10637, "", 1, {Value(w_67096)}, 2))}; invoke(t142725, NM(16), SITE(98255), t142726, uint32_t(1)); }); })}; invoke(t142723, NM(694), SITE(98256), t142724, uint32_t(1)); }); });
(void)({ const Value t142727 = c2_67075; invoke(t142727, NM(185), SITE(98257), nullptr, uint32_t(0)); });
return undefined;
}
// e 56071
Value w10693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67836 = c[0]; Value b_67837 = c[1]; Value r_67838 = c[2]; Value q2_67839 = c[3]; Value f3_67840 = c[4]; Value t143877 = c[5]; if (t143877.undef()) t143877 = Value(1.0); Value s2_67841 = t143877; Value lw_67842 = c[6]; 
Value x_67843 = get(self, NM(7), SITE(99201));
(void)({ const Value t143878 = x_67843; invoke(t143878, NM(180), SITE(99202), nullptr, uint32_t(0)); });
(void)({ const Value t143879 = x_67843; ({ const Value t143880[] = {a2_67836, b_67837, r_67838, q2_67839, Value(0.0), Value(0.0), Value(G.TAU29_1879)}; invoke(t143879, NM(181), SITE(99203), t143880, uint32_t(7)); }); });
if (truthy(f3_67840)) {
{
(void)({ const Value t143881 = f3_67840; set(x_67843, NM(27), t143881, SITE(99204)); t143881; });
(void)({ const Value t143882 = x_67843; invoke(t143882, NM(182), SITE(99205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143883 = self; ({ const Value t143884[] = {s2_67841, lw_67842}; invoke(t143883, NM(269), SITE(99206), t143884, uint32_t(2)); }); });
return undefined;
}
// pan 56763
Value w10775(const Call& c) { (void)c;     Value p_68147 = c[0]; Value t144791 = c[1]; if (t144791.undef()) t144791 = Value(object()); Value s2_68148 = t144791; 
(void)({ const Value t144792 = p_68147; ({ const Value t144793[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t144792, NM(341), SITE(99716), t144793, uint32_t(3)); }); });
(void)({ const Value t144794 = p_68147; ({ const Value t144795[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1740)}; invoke(t144794, NM(254), SITE(99717), t144795, uint32_t(2)); }); });
if (truthy(get(s2_68148, NM(2381), SITE(99718)))) {
(void)({ const Value t144796 = p_68147; ({ const Value t144797[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7501), Value(0.0)}; invoke(t144796, NM(247), SITE(99719), t144797, uint32_t(6)); }); });
}
return undefined;
}
// step 57782
Value w10866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68456 = c[0]; Value T6_68457 = c[1]; Value o_68458 = c[2]; 
(void)({ const Value t145395 = self; ({ const Value t145396[] = {K2_68456, T6_68457, o_68458}; invoke(t145395, NM(3171), SITE(100049), t145396, uint32_t(3)); }); });
(void)({ const Value t145397 = self; ({ const Value t145398[] = {K2_68456, T6_68457, o_68458}; invoke(t145397, NM(225), SITE(100050), t145398, uint32_t(3)); }); });
return undefined;
}
// near4 58630
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value X_68718 = c[0]; Value x_68719 = c[1]; Value w_68720 = c[2]; 
Value n3_68721 = lengthOf(X_68718, SITE(100459));
(void)(x_68719 = ({ const Value t145884[] = {x_68719, element(X_68718, 0.0), element(X_68718, (num(n3_68721) - 1.0))}; call(G.clamp4_260, undefined, t145884, uint32_t(3)); }));
double i_68722 = 0.0;
while ((({ double t145885 = i_68722; (t145885 < (num(n3_68721) - 2.0)); }) && ({ Value t145886 = x_68719; less(t145886, element(X_68718, (i_68722 + 1.0)), 1); }))) {
(i_68722 = (i_68722 + 1.0));
}
double h4_68723 = ({ Value t145887 = element(X_68718, (i_68722 + 1.0)); (num(t145887) - num(element(X_68718, i_68722))); }); double t_68724 = (({ Value t145888 = x_68719; (num(t145888) - num(element(X_68718, i_68722))); }) / h4_68723); double t2_68725 = (t_68724 * t_68724); double t3_68726 = (t2_68725 * t_68724); double a2_68727 = (((2.0 * t3_68726) - (3.0 * t2_68725)) + 1.0); double b_68728 = ((t3_68726 - (2.0 * t2_68725)) + t_68724); double c2_68729 = (((-2.0) * t3_68726) + (3.0 * t2_68725)); double d_68730 = (t3_68726 - t2_68725);
(void)({ const double t145890 = ({ const double t145889 = 0.0; put(w_68720, Value(3.0), Value(t145889)); t145889; }); put(w_68720, Value(0.0), Value(t145890)); t145890; });
(void)({ const double t145891 = a2_68727; put(w_68720, Value(1.0), Value(t145891)); t145891; });
(void)({ const double t145892 = c2_68729; put(w_68720, Value(2.0), Value(t145892)); t145892; });
double p_68731 = ((i_68722 > 0.0) ? (h4_68723 / ({ Value t145893 = element(X_68718, (i_68722 + 1.0)); (num(t145893) - num(element(X_68718, (i_68722 - 1.0)))); })) : 0.0); double q2_68732 = (({ double t145895 = i_68722; (t145895 < (num(n3_68721) - 2.0)); }) ? (h4_68723 / ({ Value t145894 = element(X_68718, (i_68722 + 2.0)); (num(t145894) - num(element(X_68718, i_68722))); })) : 0.0);
if (truthy(p_68731)) {
{
(void)({ const Value t145896 = w_68720; const Value t145897 = Value(0.0); const Value t145898 = element(t145896, t145897); const double t145899 = (num(t145898) - (b_68728 * p_68731)); put(t145896, t145897, Value(t145899)); t145899; });
(void)({ const Value t145900 = w_68720; const Value t145901 = Value(2.0); const Value t145902 = element(t145900, t145901); const Value t145903 = add(t145902, Value((b_68728 * p_68731))); put(t145900, t145901, t145903); t145903; });
}
} else {
{
(void)({ const Value t145904 = w_68720; const Value t145905 = Value(1.0); const Value t145906 = element(t145904, t145905); const double t145907 = (num(t145906) - b_68728); put(t145904, t145905, Value(t145907)); t145907; });
(void)({ const Value t145908 = w_68720; const Value t145909 = Value(2.0); const Value t145910 = element(t145908, t145909); const Value t145911 = add(t145910, Value(b_68728)); put(t145908, t145909, t145911); t145911; });
}
}
if (truthy(q2_68732)) {
{
(void)({ const Value t145912 = w_68720; const Value t145913 = Value(1.0); const Value t145914 = element(t145912, t145913); const double t145915 = (num(t145914) - (d_68730 * q2_68732)); put(t145912, t145913, Value(t145915)); t145915; });
(void)({ const Value t145916 = w_68720; const Value t145917 = Value(3.0); const Value t145918 = element(t145916, t145917); const Value t145919 = add(t145918, Value((d_68730 * q2_68732))); put(t145916, t145917, t145919); t145919; });
}
} else {
{
(void)({ const Value t145920 = w_68720; const Value t145921 = Value(1.0); const Value t145922 = element(t145920, t145921); const double t145923 = (num(t145922) - d_68730); put(t145920, t145921, Value(t145923)); t145923; });
(void)({ const Value t145924 = w_68720; const Value t145925 = Value(2.0); const Value t145926 = element(t145924, t145925); const Value t145927 = add(t145926, Value(d_68730)); put(t145924, t145925, t145927); t145927; });
}
}
return Value(i_68722);
}
// mobile 60026
Value w10986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69114 = c[0]; Value d_69115 = c[1]; 
(void)({ const Value t146712 = self; ({ const Value t146713[] = {X_69114, d_69115}; invoke(t146712, NM(54), SITE(100925), t146713, uint32_t(2)); }); });
(void)({ const Value t146714 = self; ({ const Value t146715[] = {Value((num(X_69114) - 1.0)), add(X_69114, Value(1.0)), Value((num(d_69115) - 0.5)), add(d_69115, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_2107, NM(1417), SITE(100926))}; invoke(t146714, NM(113), SITE(100927), t146715, uint32_t(7)); }); });
(void)({ const Value t146716 = self; ({ const Value t146717[] = {listed({X_69114}), Value((num(d_69115) - 0.53)), Value(0.32)}; invoke(t146716, NM(1543), SITE(100928), t146717, uint32_t(3)); }); });
(void)({ const Value t146718 = self; ({ const Value t146719[] = {Value((num(X_69114) - 0.06)), add(X_69114, Value(0.06)), Value((num(d_69115) - 0.06)), add(d_69115, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_2107, NM(1426), SITE(100929))}; invoke(t146718, NM(113), SITE(100930), t146719, uint32_t(7)); }); });
for (Walk t146720(listed({Value(7.1), Value(7.7)})); t146720.next();) { Value y_69116 = t146720.now();
(void)({ const Value t146721 = self; ({ const Value t146722[] = {Value((num(X_69114) - 0.75)), add(X_69114, Value(0.75)), Value((num(d_69115) - 0.3)), Value((num(d_69115) - 0.08)), y_69116, add(y_69116, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t146721, NM(113), SITE(100931), t146722, uint32_t(7)); }); });
}
(void)({ const Value t146723 = self; ({ const Value t146724[] = {X_69114, Value((num(d_69115) - 0.4)), Value(7.7), made(SHAPE(1773), {Value(4.0), ({ const Value t146725 = get(get(self, NM(1856), SITE(100932)), NM(1407), SITE(100933)); truthy(t146725) ? t146725 : Value(0.8); }), Value(3.4)})}; invoke(t146723, NM(287), SITE(100934), t146724, uint32_t(4)); }); });
return undefined;
}
// tank 60228
Value w11007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69292 = c[0]; Value d_69293 = c[1]; Value t147026 = c[2]; if (t147026.undef()) t147026 = Value(13.0); Value h4_69294 = t147026; Value t147027 = c[3]; if (t147027.undef()) t147027 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_69295 = t147027; 
(void)({ const Value t147028 = self; ({ const Value t147029[] = {X_69292, d_69293}; invoke(t147028, NM(54), SITE(101058), t147029, uint32_t(2)); }); });
double r_69296 = 2.6;
for (Walk t147030(listed({Value((-1.7)), Value(1.7)})); t147030.next();) { Value a2_69297 = t147030.now();
for (Walk t147031(listed({Value((-1.7)), Value(1.7)})); t147031.next();) { Value e_69298 = t147031.now();
(void)({ const Value t147032 = self; ({ const Value t147033[] = {Value((num(add(X_69292, a2_69297)) - 0.2)), add(add(X_69292, a2_69297), Value(0.2)), Value((num(add(d_69293, e_69298)) - 0.2)), add(add(d_69293, e_69298), Value(0.2)), Value(0.0), h4_69294, ({ const Value t147034[] = {c2_69295, Value(0.84)}; call(G.dim_2106, undefined, t147034, uint32_t(2)); })}; invoke(t147032, NM(113), SITE(101059), t147033, uint32_t(7)); }); });
}
}
for (Walk t147035(listed({Value((num(h4_69294) * 0.33)), Value((num(h4_69294) * 0.66))})); t147035.next();) { Value y_69299 = t147035.now();
(void)({ const Value t147036 = self; ({ const Value t147037[] = {Value((num(X_69292) - 1.8)), add(X_69292, Value(1.8)), Value((num(d_69293) - 1.8)), add(d_69293, Value(1.8)), y_69299, add(y_69299, Value(0.25)), ({ const Value t147038[] = {c2_69295, Value(0.78)}; call(G.dim_2106, undefined, t147038, uint32_t(2)); })}; invoke(t147036, NM(113), SITE(101060), t147037, uint32_t(7)); }); });
}
{ double i_69300 = 0.0;
for (; (i_69300 < 8.0); (i_69300 = (i_69300 + 1.0))) {
{
double a2_69301 = ((((i_69300 + 0.5) / 8.0) * M_PI) * 2.0); double b_69302 = (a2_69301 + (M_PI / 4.0)); double f3_69304 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_69301 + 0.4))))));
if ((!truthy(get(self, NM(1428), SITE(101061))) && (std::sin(((a2_69301 + b_69302) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t147040 = self; ({ const Value t147041[] = {listed({f11008(a2_69301, r_69296, h4_69294, X_69292, d_69293), f11008(b_69302, r_69296, h4_69294, X_69292, d_69293), f11008(b_69302, r_69296, add(h4_69294, Value(3.0)), X_69292, d_69293), f11008(a2_69301, r_69296, add(h4_69294, Value(3.0)), X_69292, d_69293)}), ({ const Value t147042[] = {c2_69295, Value(f3_69304)}; call(G.dim_2106, undefined, t147042, uint32_t(2)); })}; invoke(t147040, NM(838), SITE(101062), t147041, uint32_t(2)); }); });
(void)({ const Value t147043 = self; ({ const Value t147044[] = {listed({f11008(a2_69301, (r_69296 + 0.02), add(h4_69294, Value(2.2)), X_69292, d_69293), f11008(b_69302, (r_69296 + 0.02), add(h4_69294, Value(2.2)), X_69292, d_69293), f11008(b_69302, (r_69296 + 0.02), add(h4_69294, Value(2.7)), X_69292, d_69293), f11008(a2_69301, (r_69296 + 0.02), add(h4_69294, Value(2.7)), X_69292, d_69293)}), ({ const Value t147045[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_69304)}; call(G.dim_2106, undefined, t147045, uint32_t(2)); })}; invoke(t147043, NM(838), SITE(101063), t147044, uint32_t(2)); }); });
(void)({ const Value t147046 = self; ({ const Value t147047[] = {listed({f11008(a2_69301, r_69296, add(h4_69294, Value(3.0)), X_69292, d_69293), f11008(b_69302, r_69296, add(h4_69294, Value(3.0)), X_69292, d_69293), f11008(b_69302, 0.2, add(h4_69294, Value(4.0)), X_69292, d_69293), f11008(a2_69301, 0.2, add(h4_69294, Value(4.0)), X_69292, d_69293)}), ({ const Value t147048[] = {c2_69295, Value((f3_69304 * 1.05))}; call(G.dim_2106, undefined, t147048, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t147046, NM(838), SITE(101064), t147047, uint32_t(4)); }); });
}
} }
for (Walk t147049(listed({Value((-0.2)), Value(0.2)})); t147049.next();) { Value e_69308 = t147049.now();
(void)({ const Value t147050 = self; ({ const Value t147051[] = {add(add(X_69292, Value(1.95)), e_69308), Value((num(d_69293) - 1.95)), Value(0.0), h4_69294, Value(0.05), get(G.C2_2107, NM(1426), SITE(101065))}; invoke(t147050, NM(498), SITE(101066), t147051, uint32_t(6)); }); });
}
{ double i_69309 = 0.0;
for (; ({ double t147053 = i_69309; (t147053 < (num(h4_69294) / 0.8)); }); (i_69309 = (i_69309 + 1.0))) {
(void)({ const Value t147054 = self; ({ const Value t147055[] = {add(X_69292, Value(1.75)), add(X_69292, Value(2.15)), Value((0.4 + (i_69309 * 0.8))), Value((0.45 + (i_69309 * 0.8))), Value((num(d_69293) - 1.95)), get(G.C2_2107, NM(1426), SITE(101067))}; invoke(t147054, NM(367), SITE(101068), t147055, uint32_t(6)); }); });
} }
return undefined;
}
// function 62907
Value w11186(const Call& c) { (void)c;   Box* l_70423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_70425 = c[0]; Value z_70426 = c[1]; 
return ({ const Value t149957 = get(get(l_70423->v, NM(785), SITE(102586)), NM(1446), SITE(102587)); ({ const Value t149958[] = {g_70425, z_70426}; invoke(t149957, NM(1527), SITE(102588), t149958, uint32_t(2)); }); });
}
// frac_ 62998
Value w11193(const Call& c) { (void)c;     Value x_70455 = c[0]; 
return Value((num(x_70455) - std::floor(num(x_70455))));
}
// LANDS 67631
Value w11196(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS3_3659;
}
// romanchurch 67820
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70628 = c[0]; Value i_70629 = c[1]; Value T6_70630 = c[2]; 
Value P15_70631 = ({ const Value t150371[] = {K2_70628, T6_70630, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t150372 = T6_70630; ({ const Value t150373[] = {Value(1.0)}; invoke(t150372, NM(158), SITE(102798), t150373, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2238, undefined, t150371, uint32_t(3)); }); Value q2_70632 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t150374 = P15_70631; ({ const Value t150375[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_70632, G.TERRA_2229, Value(0.0)}; invoke(t150374, NM(96), SITE(102799), t150375, uint32_t(8)); }); });
(void)({ const Value t150376 = P15_70631; ({ const Value t150377[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_70629, NM(137), SITE(102800)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t150376, NM(284), SITE(102801), t150377, uint32_t(10)); }); });
(void)({ const Value t150378 = P15_70631; ({ const Value t150379[] = {listed({({ const Value t150380 = global(NM(175), SITE(102802)); ({ const Value t150381[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w11215, "", 2, {}, 2))}; invoke(t150380, NM(131), SITE(102803), t150381, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t150378, NM(276), SITE(102804), t150379, uint32_t(3)); }); });
(void)({ const Value t150382 = P15_70631; ({ const Value t150383[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_70632}; invoke(t150382, NM(275), SITE(102805), t150383, uint32_t(2)); }); });
(void)({ const Value t150384[] = {P15_70631, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t150385 = T6_70630; ({ const Value t150386[] = {Value(2.0)}; invoke(t150385, NM(158), SITE(102806), t150386, uint32_t(1)); }); }))))), Value(5.4), get(i_70629, NM(137), SITE(102807)), Value((less(({ const Value t150387 = T6_70630; ({ const Value t150388[] = {Value(3.0)}; invoke(t150387, NM(158), SITE(102808), t150388, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_70632}; call(G.bell3_2240, undefined, t150384, uint32_t(8)); });
(void)({ const Value t150389 = P15_70631; ({ const Value t150390[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t150389, NM(275), SITE(102809), t150390, uint32_t(2)); }); });
(void)({ const Value t150391 = P15_70631; ({ const Value t150392[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150391, NM(282), SITE(102810), t150392, uint32_t(3)); }); });
for (Walk t150393(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t150393.next();) { Value a2_70635 = t150393.now();
if (less(get(get(K2_70628, NM(151), SITE(102811)), NM(42), SITE(102812)), Value(900.0), 0)) {
(void)({ const Value t150394[] = {P15_70631, a2_70635, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t150395[] = {get(i_70629, NM(137), SITE(102813)), a2_70635}; call(G.hash_264, undefined, t150395, uint32_t(2)); }))))), Value(double(i32(num(a2_70635)) & i32(3.0)))}; call(G.cypress_2236, undefined, t150394, uint32_t(5)); });
} else {
(void)({ const Value t150396 = P15_70631; ({ const Value t150397[] = {a2_70635, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150398[] = {get(i_70629, NM(137), SITE(102814)), a2_70635}; call(G.hash_264, undefined, t150398, uint32_t(2)); }))))), TX(119), Value(double(i32(num(a2_70635)) & i32(3.0)))}; invoke(t150396, NM(291), SITE(102815), t150397, uint32_t(5)); }); });
}
}
return undefined;
}
// function 68530
Value w11280(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_71091 = c.fn->held_()[0];  Value p_71095 = c[0]; 
return Value(!truthy(({ const Value t151691[] = {K3_71091, get(p_71095, NM(114), SITE(103649)), Value(9.0)}; call(G.room3_2257, undefined, t151691, uint32_t(3)); })));
}
// function 69862
Value w11435(const Call& c) { (void)c;   const Value l_71762 = c.fn->held_()[0]; const Value c2_71763 = c.fn->held_()[1]; const Value T6_71759 = c.fn->held_()[2];  const Value t153157 = listOf(c[0]); Value x_71768 = element(t153157, 0.0); Value y_71769 = element(t153157, 1.0); Value e_71770 = c[1]; 
if (truthy(e_71770)) {
{
const Value t153158 = listOf(element(l_71762, (num(e_71770) - 1.0))); Value a2_71771 = element(t153158, 0.0); Value b_71772 = element(t153158, 1.0);
(void)({ const Value t153159 = c2_71763; ({ const Value t153160[] = {Value((num(add(a2_71771, x_71768)) / 2.0)), Value(({ double t153161 = (num(add(b_71772, y_71769)) / 2.0); (t153161 + (0.3 * num(get(T6_71759, NM(265), SITE(104550))))); })), x_71768, y_71769}; invoke(t153159, NM(243), SITE(104551), t153160, uint32_t(4)); }); });
}
} else {
(void)({ const Value t153162 = c2_71763; ({ const Value t153163[] = {x_71768, y_71769}; invoke(t153162, NM(187), SITE(104552), t153163, uint32_t(2)); }); });
}
return undefined;
}
// function 70207
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value e_71893 = c[0]; 
return ({ const Value t153409 = ({ const Value t153408[] = {e_71893}; call(G.day3_2336, undefined, t153408, uint32_t(1)); }); !truthy(t153409) ? t153409 : Value(less(get(get(e_71893, NM(151), SITE(104705)), NM(42), SITE(104706)), Value(1700.0), 1)); });
}
// lines 70479
Value w11494(const Call& c) { (void)c;   const Value c2_71971 = c.fn->held_()[0]; const Value X_71972 = c.fn->held_()[1]; const Value Y_71973 = c.fn->held_()[2]; const Value ink2_71969 = c.fn->held_()[3]; const Value x_71966 = c.fn->held_()[4]; const Value m3_71968 = c.fn->held_()[5]; const Value dir_71970 = c.fn->held_()[6]; const Value y_71967 = c.fn->held_()[7];  Value l_71980 = c[0]; Value col_71981 = c[1]; Value w_71982 = c[2]; 
(void)({ const Value t153644 = c2_71971; invoke(t153644, NM(180), SITE(104852), nullptr, uint32_t(0)); });
for (Walk t153645(l_71980); t153645.next();) { Value q2_71984 = t153645.now();
{ double i_71985 = 0.0;
for (; ({ double t153647 = i_71985; less(Value(t153647), lengthOf(q2_71984, SITE(104853)), 0); }); (i_71985 = (i_71985 + 1.0))) {
(void)({ const Value t153648 = c2_71971; const Value t153649 = element(t153648, (truthy(i_71985) ? TX(116) : TX(117))); ({ const Value t153650[] = {f11491(element(element(q2_71984, i_71985), 0.0), x_71966, m3_71968, dir_71970), Value(f11492(element(element(q2_71984, i_71985), 1.0), y_71967, m3_71968))}; call(t153649, t153648, t153650, uint32_t(2)); }); });
} }
}
(void)({ const Value t153652 = ({ const Value t153651 = col_71981; truthy(t153651) ? t153651 : ink2_71969; }); set(c2_71971, NM(179), t153652, SITE(104854)); t153652; });
Value o_71983 = get(c2_71971, NM(183), SITE(104855));
(void)({ const Value t153654 = ({ const Value t153653 = w_71982; truthy(t153653) ? t153653 : o_71983; }); set(c2_71971, NM(183), t153654, SITE(104856)); t153654; });
(void)({ const Value t153655 = c2_71971; invoke(t153655, NM(184), SITE(104857), nullptr, uint32_t(0)); });
(void)({ const Value t153656 = o_71983; set(c2_71971, NM(183), t153656, SITE(104858)); t153656; });
return undefined;
}
// function 71150
Value w11545(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72208 = c.fn->held_()[0]; const Value i_72209 = c.fn->held_()[1];   
return ({ const Value t154117[] = {K2_72208, i_72209, Value(3.4), Value((num(get(i_72209, NM(139), SITE(105089))) - 4.5)), Value(Jmod(num(get(i_72209, NM(137), SITE(105090))), 89.0)), made(SHAPE(1838), {TX(70), TX(977)})}; call(G.people2_2393, undefined, t154117, uint32_t(6)); });
}
// function 72263
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_72885 = c.fn->held_()[0]; const Value off3_72884 = c.fn->held_()[1]; const Value b_72881 = c.fn->held_()[2]; const double on13_72883 = num(c.fn->held_()[3]);  Value q2_72888 = c[0]; Value i_72889 = c[1]; 
return ({ const Value t156323[] = {({ const Value t156324[] = {q2_72888, element(dry6_72885, i_72889), ({ const Value t156325[] = {off3_72884}; call(G.clamp4_260, undefined, t156325, uint32_t(1)); })}; call(G.mix3_261, undefined, t156324, uint32_t(3)); }), element(b_72881, i_72889), Value(on13_72883)}; call(G.mix3_261, undefined, t156323, uint32_t(3)); });
}
// stem 72329
Value w11672(const Call& c) { (void)c;     Value x02_72988 = c[0]; Value y02_72989 = c[1]; Value x12_72990 = c[2]; Value y12_72991 = c[3]; Value w0_72992 = c[4]; Value w1_72993 = c[5]; 
return listed({listed({Value((num(x02_72988) - num(w0_72992))), y02_72989}), listed({Value((num(x12_72990) - num(w1_72993))), y12_72991}), listed({add(x12_72990, w1_72993), y12_72991}), listed({add(x02_72988, w0_72992), y02_72989})});
}
// regions5 73161
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value old3_73187 = c[0]; Value plain11_73188 = c[1]; 
const Value t156729 = old3_73187; needObject(t156729); Value basin2_73189 = get(t156729, NM(3237), SITE(106747)); Value mojave_73190 = get(t156729, NM(1773), SITE(106748)); Value buttes2_73191 = get(t156729, NM(1620), SITE(106749)); Value town2_73192 = get(t156729, NM(130), SITE(106750)); Value wild3_73193 = get(mojave_73190, NM(93), SITE(106751)); Value water5_73194 = made(SHAPE(1854), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_73195 = Value(function(w11731, "only2", 1, {}, 2));
return made(SHAPE(1855), {({ Obj* t156730 = object(36); copyInto(t156730, basin2_73189); t156730->put(NM(65), TX(7922)); t156730->put(NM(465), Value(1284.0)); t156730->put(NM(71), Value(14000.0)); t156730->put(NM(513), Value(1.4)); t156730->put(NM(441), listed({Value(1300.0), Value(2100.0)})); t156730->put(NM(514), Value(0.3)); t156730->put(NM(251), Value(3.0)); t156730->put(NM(158), listed({Value(6000.0), Value(20000.0)})); t156730->put(NM(475), Value(0.92)); t156730->put(NM(478), Value(30.0)); t156730->put(NM(302), Value(5.6)); t156730->put(NM(3167), Value(true)); t156730->put(NM(1351), Value(true)); t156730->put(NM(364), Value(false)); t156730->put(NM(1575), Value(0.0)); t156730->put(NM(1935), get(G.SHAPE3_2423, NM(3238), SITE(106752))); t156730->put(NM(330), Value(2300.0)); t156730->put(NM(494), Value(3400.0)); t156730->put(NM(1460), listed({Value(124.0), Value(112.0), Value(112.0)})); t156730->put(NM(487), Value(array())); t156730->put(NM(392), listed({Value(244.0), Value(242.0), Value(236.0)})); t156730->put(NM(1027), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t156730->put(NM(1522), Value(0.1)); t156730->put(NM(365), listed({Value(198.0), Value(190.0), Value(180.0)})); t156730->put(NM(218), Value(array())); t156730->put(NM(250), Value(0.02)); t156730->put(NM(117), Value(0.0)); t156730->put(NM(1434), Value(0.0)); t156730->put(NM(1520), listed({Value(190.0), Value(178.0), Value(136.0)})); t156730->put(NM(1067), Value(function(w11733, "species", 1, {}, 2))); t156730->put(NM(493), listed({listed({TX(7923), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7924), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7925), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7926), Value(259.0), Value(259.0)}), listed({TX(7923), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1926), Value(1400.0), Value(2600.0)}), listed({TX(7927), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7928), Value(1700.0), Value(2700.0)})})); t156730->put(NM(664), Value(true)); t156730->put(NM(531), listed({listed({TX(6795), Value(1.0)}), listed({TX(6798), Value(1.0)}), listed({TX(7278), Value(1.4)}), listed({TX(7929), Value(0.8)}), listed({TX(7679), Value(0.6)})})); t156730->put(NM(93), listed({listed({TX(7930), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2472}), listed({TX(7931), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7932), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2472}), listed({TX(7933), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7934), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7935), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7936), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w11734, "", 1, {}, 2))}), listed({TX(1726), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2472}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7664), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(974), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7937), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2470}), listed({TX(7938), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7904), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t156730->put(NM(1542), listed({listed({TX(234), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2470}), listed({TX(7939), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7940), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2472}), listed({TX(7941), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2469})})); Value{t156730}; }), ({ Obj* t156731 = object(29); copyInto(t156731, mojave_73190); t156731->put(NM(65), TX(7942)); t156731->put(NM(465), Value(1180.0)); t156731->put(NM(71), Value(7000.0)); t156731->put(NM(513), Value(44.0)); t156731->put(NM(441), listed({Value(600.0), Value(980.0)})); t156731->put(NM(514), Value(6.0)); t156731->put(NM(158), listed({Value(1100.0), Value(5200.0)})); t156731->put(NM(475), Value(0.52)); t156731->put(NM(478), Value(24.0)); t156731->put(NM(302), Value(4.0)); t156731->put(NM(664), Value(false)); t156731->put(NM(364), Value(false)); t156731->put(NM(3246), Value(true)); t156731->put(NM(1935), ({ const Value t156732[] = {made(SHAPE(1856), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_73188, undefined, t156732, uint32_t(1)); })); t156731->put(NM(330), Value(1700.0)); t156731->put(NM(494), Value(2600.0)); t156731->put(NM(1460), listed({Value(150.0), Value(120.0), Value(98.0)})); t156731->put(NM(392), listed({Value(180.0), Value(152.0), Value(114.0)})); t156731->put(NM(1027), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t156731->put(NM(365), listed({Value(186.0), Value(154.0), Value(124.0)})); t156731->put(NM(218), listed({listed({TX(7943), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7944), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7945), Value(0.3), Value(0.7), Value(0.05)})})); t156731->put(NM(250), Value(1.5)); t156731->put(NM(1434), Value(0.12)); t156731->put(NM(61), Value(0.5)); t156731->put(NM(1067), Value(function(w11735, "species", 1, {}, 2))); t156731->put(NM(493), listed({listed({TX(7946), Value(130.0), Value(230.0)}), listed({TX(7947), Value(300.0), Value(560.0)}), listed({TX(7946), Value(160.0), Value(300.0)}), listed({TX(7948), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7947), Value(340.0), Value(620.0)}), listed({TX(7949), Value(130.0), Value(240.0)}), listed({TX(7950), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7951), Value(260.0), Value(460.0)})})); t156731->put(NM(93), ({ Arr* t156733 = array(10); t156733->push(listed({TX(7952), Value(4.0), Value(54.0), Value(72.0)})); t156733->push(listed({TX(7953), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472})); t156733->push(listed({TX(7954), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2472})); t156733->push(listed({TX(7955), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2471})); t156733->push(listed({TX(7937), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2470})); t156733->push(listed({TX(1378), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2473})); t156733->push(listed({TX(7956), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2469})); t156733->push(listed({TX(7957), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2469})); spread(t156733, ({ const Value t156734[] = {wild3_73193, TX(1127), TX(1128), TX(7190), TX(7958), TX(974), TX(1954), TX(7664), TX(7959), TX(1300), TX(1957)}; call(only2_73195, undefined, t156734, uint32_t(11)); })); t156733->push(listed({TX(1649), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2473})); Value{t156733}; })); t156731->put(NM(1542), listed({listed({TX(7960), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(234), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2470}), listed({TX(1104), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2472})})); Value{t156731}; }), ({ Obj* t156735 = object(35); copyInto(t156735, buttes2_73191); t156735->put(NM(65), TX(7961)); t156735->put(NM(539), Value(0.06)); t156735->put(NM(465), Value(1480.0)); t156735->put(NM(71), Value(5200.0)); t156735->put(NM(513), Value(60.0)); t156735->put(NM(441), listed({Value(420.0), Value(700.0)})); t156735->put(NM(514), Value(7.0)); t156735->put(NM(251), Value(7.6)); t156735->put(NM(459), Value(44.0)); t156735->put(NM(460), Value(24.0)); t156735->put(NM(158), listed({Value(280.0), Value(2200.0)})); t156735->put(NM(475), Value(0.34)); t156735->put(NM(478), Value(24.0)); t156735->put(NM(302), Value(3.2)); t156735->put(NM(1620), Value(0.0)); t156735->put(NM(1953), Value(true)); t156735->put(NM(506), Value(90.0)); t156735->put(NM(1935), get(G.SHAPE3_2423, NM(3240), SITE(106753))); t156735->put(NM(330), Value(1500.0)); t156735->put(NM(494), Value(2400.0)); t156735->put(NM(1460), listed({Value(172.0), Value(104.0), Value(78.0)})); t156735->put(NM(1535), Value(true)); t156735->put(NM(1575), Value(0.1)); t156735->put(NM(392), listed({Value(184.0), Value(116.0), Value(80.0)})); t156735->put(NM(1027), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t156735->put(NM(365), listed({Value(190.0), Value(104.0), Value(70.0)})); t156735->put(NM(218), listed({listed({TX(1974), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7944), Value(0.4), Value(0.8), Value(0.08)})})); t156735->put(NM(250), Value(0.72)); t156735->put(NM(1434), Value(0.5)); t156735->put(NM(1067), Value(function(w11736, "species", 1, {}, 2))); t156735->put(NM(487), listed({listed({TX(65), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(420.0)})})); t156735->put(NM(493), listed({listed({TX(7962), Value(300.0), Value(520.0)}), listed({TX(7963), Value(150.0), Value(260.0)}), listed({TX(7964), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7965), Value(330.0), Value(560.0)}), listed({TX(7966), Value(151.0), Value(168.0)}), listed({TX(7967), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7963), Value(180.0), Value(320.0)}), listed({TX(7968), Value(420.0), Value(760.0)}), listed({TX(7965), Value(330.0), Value(560.0)}), listed({TX(7962), Value(340.0), Value(600.0)})})); t156735->put(NM(93), listed({listed({TX(7969), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7970), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7971), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7972), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2472}), listed({TX(7973), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7952), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7974), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7975), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2472}), listed({TX(7956), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2469}), listed({TX(7976), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2469}), listed({TX(974), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7977), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(1110), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2472}), listed({TX(1127), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7190), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2470}), listed({TX(7664), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7955), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2471}), listed({TX(7937), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2470})})); t156735->put(NM(1542), listed({listed({TX(7978), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2472}), listed({TX(7940), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2472}), listed({TX(262), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2472})})); Value{t156735}; }), ({ Obj* t156736 = object(28); copyInto(t156736, town2_73192); t156736->put(NM(65), TX(7979)); t156736->put(NM(484), TX(39)); t156736->put(NM(664), Value(false)); t156736->put(NM(779), Value(true)); t156736->put(NM(465), Value(620.0)); t156736->put(NM(475), Value(0.84)); t156736->put(NM(158), listed({Value(1600.0), Value(5000.0)})); t156736->put(NM(478), Value(5.0)); t156736->put(NM(302), Value(2.2)); t156736->put(NM(499), Value(false)); t156736->put(NM(1050), TX(241)); t156736->put(NM(1935), get(G.SHAPE3_2423, NM(416), SITE(106754))); t156736->put(NM(495), listed({Value(500.0), Value(900.0)})); t156736->put(NM(392), listed({Value(150.0), Value(136.0), Value(118.0)})); t156736->put(NM(1027), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t156736->put(NM(1522), Value(0.0)); t156736->put(NM(250), Value(0.02)); t156736->put(NM(117), Value(0.0)); t156736->put(NM(218), Value(array())); t156736->put(NM(61), Value(1.6)); t156736->put(NM(787), TX(39)); t156736->put(NM(521), Value(13.0)); t156736->put(NM(493), listed({listed({TX(7980), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7981), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6894), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7982), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7980), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7983), Value(210.0), Value(260.0), Value(1.0)})})); t156736->put(NM(1067), Value(function(w11737, "species", 1, {}, 2))); t156736->put(NM(531), listed({listed({TX(6796), Value(2.0)}), listed({TX(7279), Value(1.6)}), listed({TX(7278), Value(1.0)}), listed({TX(6798), Value(0.6)})})); t156736->put(NM(93), listed({listed({TX(4862), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7984), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7985), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7986), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7987), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7988), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7989), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1954), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7904), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(974), Value(1.0), Value(0.0), Value(0.0)})})); t156736->put(NM(1542), listed({listed({TX(7990), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7991), Value(1.6), Value(0.0), Value(0.0)})})); Value{t156736}; }), ({ Obj* t156737 = object(30); copyInto(t156737, town2_73192); t156737->put(NM(65), TX(7992)); t156737->put(NM(484), TX(2047)); t156737->put(NM(664), Value(false)); t156737->put(NM(2353), Value(true)); t156737->put(NM(1645), Value(1800.0)); t156737->put(NM(465), Value(690.0)); t156737->put(NM(441), listed({Value(460.0), Value(620.0)})); t156737->put(NM(475), Value(0.5)); t156737->put(NM(158), listed({Value(600.0), Value(2400.0)})); t156737->put(NM(478), Value(5.0)); t156737->put(NM(302), Value(2.6)); t156737->put(NM(499), Value(false)); t156737->put(NM(1050), TX(241)); t156737->put(NM(1935), get(G.SHAPE3_2423, NM(416), SITE(106755))); t156737->put(NM(495), listed({Value(500.0), Value(1000.0)})); t156737->put(NM(392), listed({Value(166.0), Value(142.0), Value(112.0)})); t156737->put(NM(1027), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t156737->put(NM(1522), Value(0.22)); t156737->put(NM(250), Value(0.3)); t156737->put(NM(117), Value(0.62)); t156737->put(NM(218), Value(array())); t156737->put(NM(61), Value(1.2)); t156737->put(NM(787), TX(61)); t156737->put(NM(521), Value(15.0)); t156737->put(NM(493), listed({listed({TX(7993), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7994), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(668), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7995), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7996), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7997), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7994), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7993), Value(90.0), Value(130.0), Value(1.0)})})); t156737->put(NM(1067), Value(function(w11738, "species", 1, {}, 2))); t156737->put(NM(531), listed({listed({TX(6796), Value(2.0)}), listed({TX(2195), Value(2.0)}), listed({TX(6798), Value(1.0)}), listed({TX(7279), Value(0.6)}), listed({TX(7278), Value(0.8)})})); t156737->put(NM(93), listed({listed({TX(7998), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(7999), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2472}), listed({TX(8000), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8001), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2472}), listed({TX(8002), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(8003), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2472}), listed({TX(8004), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8005), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(1954), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(8006), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7957), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8007), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2469})})); t156737->put(NM(1542), listed({listed({TX(1127), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7990), Value(1.0), Value(0.0), Value(0.0)})})); Value{t156737}; }), ({ Obj* t156738 = object(38); copyInto(t156738, mojave_73190); copyInto(t156738, water5_73194); t156738->put(NM(65), TX(8008)); t156738->put(NM(465), add(get(G.LEVEL5_2414, NM(1629), SITE(106756)), Value(10.0))); t156738->put(NM(71), Value(2600.0)); t156738->put(NM(513), Value(5.0)); t156738->put(NM(441), listed({Value(340.0), Value(480.0)})); t156738->put(NM(514), Value(2.6)); t156738->put(NM(251), Value(7.0)); t156738->put(NM(459), Value(55.0)); t156738->put(NM(460), Value(26.0)); t156738->put(NM(158), listed({Value(260.0), Value(1700.0)})); t156738->put(NM(475), Value(0.24)); t156738->put(NM(478), Value(13.0)); t156738->put(NM(302), Value(4.0)); t156738->put(NM(466), add(get(G.LEVEL5_2414, NM(1629), SITE(106757)), Value(6.0))); t156738->put(NM(376), Value((-0.5))); t156738->put(NM(464), made(SHAPE(1813), {get(G.LEVEL5_2414, NM(1629), SITE(106758)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t156738->put(NM(366), get(G.BANK3_2415, NM(1629), SITE(106759))); t156738->put(NM(48), Value(true)); t156738->put(NM(1935), get(G.SHAPE3_2423, NM(1629), SITE(106760))); t156738->put(NM(1460), listed({Value(146.0), Value(98.0), Value(78.0)})); t156738->put(NM(330), Value(900.0)); t156738->put(NM(494), Value(1700.0)); t156738->put(NM(1575), Value(0.0)); t156738->put(NM(506), Value(90.0)); t156738->put(NM(392), listed({Value(172.0), Value(128.0), Value(96.0)})); t156738->put(NM(1027), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t156738->put(NM(1522), Value(0.2)); t156738->put(NM(365), listed({Value(152.0), Value(98.0), Value(76.0)})); t156738->put(NM(250), Value(0.34)); t156738->put(NM(117), Value(0.0)); t156738->put(NM(218), listed({listed({TX(7943), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1974), Value(0.3), Value(0.5), Value(0.08)})})); t156738->put(NM(1067), Value(function(w11739, "species", 1, {}, 2))); t156738->put(NM(493), listed({listed({TX(8009), Value(260.0), Value(300.0)}), listed({TX(8010), Value(160.0), Value(235.0)}), listed({TX(8011), Value(130.0), Value(170.0)}), listed({TX(8012), Value(108.0), Value(126.0)}), listed({TX(8013), Value(152.0), Value(210.0)}), listed({TX(8014), Value(108.0), Value(124.0)}), listed({TX(8010), Value(160.0), Value(252.0)}), listed({TX(8011), Value(130.0), Value(170.0)})})); t156738->put(NM(531), listed({listed({TX(6795), Value(2.4)}), listed({TX(7679), Value(1.6)}), listed({TX(7958), Value(1.4)}), listed({TX(7279), Value(0.6)})})); t156738->put(NM(93), listed({listed({TX(8015), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8016), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(2231), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(8017), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1121), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(7956), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(974), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7664), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(1128), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2473}), listed({TX(8018), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w11740, "", 1, {}, 2))}), listed({TX(7955), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2471}), listed({TX(7904), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t156738->put(NM(1542), listed({listed({TX(8019), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(234), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2470})})); Value{t156738}; }), ({ Obj* t156739 = object(46); copyInto(t156739, basin2_73189); t156739->put(NM(65), TX(8020)); t156739->put(NM(539), Value(0.15)); t156739->put(NM(518), Value(false)); t156739->put(NM(502), Value(true)); t156739->put(NM(465), Value(2360.0)); t156739->put(NM(71), Value(4200.0)); t156739->put(NM(513), Value(46.0)); t156739->put(NM(441), listed({Value(360.0), Value(540.0)})); t156739->put(NM(514), Value(7.0)); t156739->put(NM(251), Value(7.4)); t156739->put(NM(459), Value(44.0)); t156739->put(NM(460), Value(24.0)); t156739->put(NM(158), listed({Value(220.0), Value(1700.0)})); t156739->put(NM(475), Value(0.3)); t156739->put(NM(478), Value(22.0)); t156739->put(NM(302), Value(4.0)); t156739->put(NM(376), Value(0.1)); t156739->put(NM(506), Value(90.0)); t156739->put(NM(1935), get(G.SHAPE3_2423, NM(3247), SITE(106761))); t156739->put(NM(330), Value(1500.0)); t156739->put(NM(494), Value(2400.0)); t156739->put(NM(1460), listed({Value(112.0), Value(118.0), Value(92.0)})); t156739->put(NM(1575), Value(0.4)); t156739->put(NM(1535), Value(true)); t156739->put(NM(466), Value(1200.0)); t156739->put(NM(787), TX(7920)); t156739->put(NM(1050), TX(659)); t156739->put(NM(1521), Value(false)); t156739->put(NM(849), listed({Value(2000.0), Value(3050.0), ({ const Value t156740[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2416, undefined, t156740, uint32_t(2)); })})); t156739->put(NM(392), ({ const Value t156741[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2416, undefined, t156741, uint32_t(2)); })); t156739->put(NM(1027), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t156739->put(NM(1522), Value(0.2)); t156739->put(NM(365), listed({Value(150.0), Value(132.0), Value(116.0)})); t156739->put(NM(218), listed({listed({TX(1974), Value(0.3), Value(0.7), Value(0.1)})})); t156739->put(NM(250), Value(0.74)); t156739->put(NM(117), Value(0.01)); t156739->put(NM(1434), Value(0.24)); t156739->put(NM(1520), listed({Value(156.0), Value(158.0), Value(92.0)})); t156739->put(NM(1534), Value(3000.0)); t156739->put(NM(1067), Value(function(w11741, "species", 3, {}, 2))); t156739->put(NM(493), listed({listed({TX(8021), Value(151.0), Value(164.0)}), listed({TX(8022), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(8023), Value(300.0), Value(460.0)}), listed({TX(8024), Value(151.0), Value(164.0)}), listed({TX(8025), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(8026), Value(151.0), Value(170.0)}), listed({TX(8021), Value(151.0), Value(164.0)}), listed({TX(8027), Value(420.0), Value(760.0)})})); t156739->put(NM(531), listed({listed({TX(8028), Value(2.4)}), listed({TX(7679), Value(1.8)}), listed({TX(6798), Value(1.4)}), listed({TX(2195), Value(2.0)})})); t156739->put(NM(487), listed({listed({TX(65), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t156739->put(NM(93), listed({listed({TX(8029), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2469}), listed({TX(8030), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(8031), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2473}), listed({TX(8032), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2475}), listed({TX(8033), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(8034), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2474}), listed({TX(8035), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2474}), listed({TX(8036), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2476}), listed({TX(8037), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7955), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2471}), listed({TX(1110), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2472}), listed({TX(8038), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2469}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(974), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(8039), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2469}), listed({TX(7973), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2472})})); t156739->put(NM(1542), listed({listed({TX(1104), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2472}), listed({TX(8040), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2469}), listed({TX(262), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2472})})); Value{t156739}; }), ({ Obj* t156742 = object(47); copyInto(t156742, basin2_73189); copyInto(t156742, water5_73194); t156742->put(NM(65), TX(8041)); t156742->put(NM(539), Value(1.01)); t156742->put(NM(518), Value(false)); t156742->put(NM(502), Value(false)); t156742->put(NM(465), add(get(G.LEVEL5_2414, NM(1635), SITE(106762)), Value(9.0))); t156742->put(NM(71), Value(2600.0)); t156742->put(NM(513), Value(5.0)); t156742->put(NM(441), listed({Value(340.0), Value(470.0)})); t156742->put(NM(514), Value(2.6)); t156742->put(NM(251), Value(6.0)); t156742->put(NM(459), Value(55.0)); t156742->put(NM(460), Value(26.0)); t156742->put(NM(158), listed({Value(240.0), Value(1600.0)})); t156742->put(NM(475), Value(0.24)); t156742->put(NM(478), Value(14.0)); t156742->put(NM(302), Value(3.0)); t156742->put(NM(466), add(get(G.LEVEL5_2414, NM(1635), SITE(106763)), Value(5.0))); t156742->put(NM(376), Value(0.1)); t156742->put(NM(506), Value(80.0)); t156742->put(NM(464), made(SHAPE(1813), {get(G.LEVEL5_2414, NM(1635), SITE(106764)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t156742->put(NM(366), get(G.BANK3_2415, NM(1635), SITE(106765))); t156742->put(NM(3248), Value(true)); t156742->put(NM(1935), get(G.SHAPE3_2423, NM(1635), SITE(106766))); t156742->put(NM(1460), listed({Value(122.0), Value(122.0), Value(116.0)})); t156742->put(NM(330), Value(900.0)); t156742->put(NM(494), Value(1700.0)); t156742->put(NM(1575), Value(0.1)); t156742->put(NM(787), TX(7920)); t156742->put(NM(1521), Value(false)); t156742->put(NM(1050), TX(659)); t156742->put(NM(392), listed({Value(128.0), Value(118.0), Value(86.0)})); t156742->put(NM(1027), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t156742->put(NM(1522), Value(0.16)); t156742->put(NM(365), listed({Value(168.0), Value(162.0), Value(152.0)})); t156742->put(NM(849), listed({add(get(G.LEVEL5_2414, NM(1635), SITE(106767)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t156742->put(NM(250), Value(0.52)); t156742->put(NM(117), Value(0.05)); t156742->put(NM(218), Value(array())); t156742->put(NM(1520), listed({Value(150.0), Value(148.0), Value(92.0)})); t156742->put(NM(1534), Value(2700.0)); t156742->put(NM(1067), Value(function(w11742, "species", 1, {}, 2))); t156742->put(NM(493), listed({listed({TX(8042), Value(500.0), Value(900.0)}), listed({TX(8043), Value(175.0), Value(250.0)}), listed({TX(8044), Value(151.0), Value(170.0)}), listed({TX(8045), Value(160.0), Value(250.0)}), listed({TX(8046), Value(500.0), Value(900.0)}), listed({TX(8043), Value(170.0), Value(252.0)}), listed({TX(8047), Value(500.0), Value(900.0)}), listed({TX(8042), Value(500.0), Value(900.0)}), listed({TX(8027), Value(700.0), Value(1200.0)})})); t156742->put(NM(531), listed({listed({TX(6795), Value(1.6)}), listed({TX(8028), Value(1.8)}), listed({TX(7679), Value(1.2)}), listed({TX(6798), Value(1.4)}), listed({TX(2195), Value(1.4)})})); t156742->put(NM(93), listed({listed({TX(8048), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(8049), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(1459), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(8050), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2472}), listed({TX(7952), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(8051), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2474}), listed({TX(8034), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2474}), listed({TX(1954), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(974), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7664), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(8030), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8016), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8018), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11743, "", 1, {}, 2))}), listed({TX(8052), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(7955), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2471})})); t156742->put(NM(1542), listed({listed({TX(7986), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2472}), listed({TX(1104), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2472})})); Value{t156742}; }), ({ Obj* t156743 = object(32); copyInto(t156743, mojave_73190); t156743->put(NM(65), TX(8053)); t156743->put(NM(465), Value(700.0)); t156743->put(NM(71), Value(12000.0)); t156743->put(NM(513), Value(8.0)); t156743->put(NM(441), listed({Value(900.0), Value(1500.0)})); t156743->put(NM(514), Value(1.4)); t156743->put(NM(251), Value(3.4)); t156743->put(NM(158), listed({Value(3500.0), Value(12000.0)})); t156743->put(NM(475), Value(0.8)); t156743->put(NM(478), Value(24.0)); t156743->put(NM(302), Value(5.0)); t156743->put(NM(664), Value(false)); t156743->put(NM(364), Value(true)); t156743->put(NM(1575), Value(1.0)); t156743->put(NM(1935), get(G.SHAPE3_2423, NM(3249), SITE(106768))); t156743->put(NM(330), Value(1500.0)); t156743->put(NM(494), Value(2300.0)); t156743->put(NM(1050), TX(659)); t156743->put(NM(1460), listed({Value(142.0), Value(112.0), Value(94.0)})); t156743->put(NM(487), Value(array())); t156743->put(NM(392), listed({Value(192.0), Value(168.0), Value(132.0)})); t156743->put(NM(1027), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t156743->put(NM(250), Value(0.26)); t156743->put(NM(117), Value(0.0)); t156743->put(NM(1434), Value(0.0)); t156743->put(NM(218), listed({listed({TX(7943), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1974), Value(0.3), Value(0.5), Value(0.08)})})); t156743->put(NM(1067), Value(function(w11744, "species", 1, {}, 2))); t156743->put(NM(493), listed({listed({TX(8054), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(8055), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(8056), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(8057), Value(420.0), Value(760.0)}), listed({TX(8054), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(8058), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(8059), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7928), Value(1700.0), Value(2700.0)})})); t156743->put(NM(531), listed({listed({TX(7278), Value(2.4)}), listed({TX(7929), Value(1.4)}), listed({TX(7679), Value(1.0)}), listed({TX(7958), Value(1.4)}), listed({TX(7279), Value(1.0)})})); t156743->put(NM(93), listed({listed({TX(8060), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(8061), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7941), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2469}), listed({TX(8062), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(8063), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(8064), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2472}), listed({TX(1325), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1128), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2473}), listed({TX(1127), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7904), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1957), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1726), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2472}), listed({TX(7936), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w11745, "", 1, {}, 2))}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7190), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2470}), listed({TX(7937), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2470})})); t156743->put(NM(1542), listed({listed({TX(234), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2470}), listed({TX(8065), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2469}), listed({TX(8066), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2472})})); Value{t156743}; }), ({ Obj* t156744 = object(35); copyInto(t156744, get(old3_73187, NM(3250), SITE(106769))); t156744->put(NM(65), TX(8067)); t156744->put(NM(539), Value(0.15)); t156744->put(NM(465), Value(1420.0)); t156744->put(NM(71), Value(5000.0)); t156744->put(NM(513), Value(60.0)); t156744->put(NM(441), listed({Value(420.0), Value(680.0)})); t156744->put(NM(514), Value(7.0)); t156744->put(NM(251), Value(7.4)); t156744->put(NM(459), Value(44.0)); t156744->put(NM(460), Value(24.0)); t156744->put(NM(158), listed({Value(300.0), Value(2400.0)})); t156744->put(NM(475), Value(0.36)); t156744->put(NM(478), Value(20.0)); t156744->put(NM(302), Value(4.0)); t156744->put(NM(3251), Value(true)); t156744->put(NM(506), Value(90.0)); t156744->put(NM(1935), ({ const Value t156745[] = {made(SHAPE(1856), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_73188, undefined, t156745, uint32_t(1)); })); t156744->put(NM(330), Value(1300.0)); t156744->put(NM(494), Value(2100.0)); t156744->put(NM(1460), listed({Value(148.0), Value(104.0), Value(84.0)})); t156744->put(NM(1535), Value(true)); t156744->put(NM(1050), TX(659)); t156744->put(NM(376), Value((-0.44))); t156744->put(NM(392), listed({Value(162.0), Value(120.0), Value(90.0)})); t156744->put(NM(1027), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t156744->put(NM(365), listed({Value(166.0), Value(104.0), Value(78.0)})); t156744->put(NM(250), Value(0.6)); t156744->put(NM(117), Value(0.03)); t156744->put(NM(1434), Value(0.42)); t156744->put(NM(1067), Value(function(w11746, "species", 1, {}, 2))); t156744->put(NM(493), listed({listed({TX(8068), Value(1810.0), Value(1900.0)}), listed({TX(8069), Value(520.0), Value(900.0)}), listed({TX(8070), Value(260.0), Value(460.0)}), listed({TX(8071), Value(151.0), Value(164.0)}), listed({TX(8072), Value(700.0), Value(1200.0)}), listed({TX(7951), Value(170.0), Value(340.0)}), listed({TX(8068), Value(1810.0), Value(1900.0)}), listed({TX(8069), Value(560.0), Value(900.0)}), listed({TX(8070), Value(280.0), Value(480.0)}), listed({TX(8073), Value(100.0), Value(180.0), Value(1.0)})})); t156744->put(NM(487), listed({listed({TX(65), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(340.0)})})); t156744->put(NM(93), listed({listed({TX(8074), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2469}), listed({TX(8075), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(8076), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8077), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(8078), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(8079), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1121), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2469}), listed({TX(1954), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1300), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1957), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1952), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(8080), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2469}), listed({TX(1127), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7958), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2469}), listed({TX(7904), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8081), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2472}), listed({TX(974), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2472})})); t156744->put(NM(1542), listed({listed({TX(8082), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2472}), listed({TX(8083), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8084), Value(1.0), Value(54.0), Value(60.0)})})); Value{t156744}; }), ({ Obj* t156746 = object(32); copyInto(t156746, buttes2_73191); t156746->put(NM(65), TX(8085)); t156746->put(NM(465), Value(1660.0)); t156746->put(NM(71), Value(6000.0)); t156746->put(NM(513), Value(36.0)); t156746->put(NM(441), listed({Value(480.0), Value(800.0)})); t156746->put(NM(514), Value(5.0)); t156746->put(NM(158), listed({Value(700.0), Value(3600.0)})); t156746->put(NM(475), Value(0.46)); t156746->put(NM(478), Value(25.0)); t156746->put(NM(302), Value(5.0)); t156746->put(NM(1620), Value(0.0)); t156746->put(NM(1220), Value(true)); t156746->put(NM(1935), get(G.SHAPE3_2423, NM(3244), SITE(106770))); t156746->put(NM(330), Value(1700.0)); t156746->put(NM(494), Value(2700.0)); t156746->put(NM(1460), listed({Value(156.0), Value(108.0), Value(100.0)})); t156746->put(NM(1575), Value(0.1)); t156746->put(NM(392), listed({Value(186.0), Value(162.0), Value(140.0)})); t156746->put(NM(1027), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t156746->put(NM(365), listed({Value(172.0), Value(128.0), Value(116.0)})); t156746->put(NM(218), listed({listed({TX(1974), Value(0.2), Value(0.5), Value(0.07)})})); t156746->put(NM(250), Value(0.16)); t156746->put(NM(1434), Value(0.0)); t156746->put(NM(117), Value(0.0)); t156746->put(NM(1520), listed({Value(176.0), Value(156.0), Value(104.0)})); t156746->put(NM(1067), Value(function(w11747, "species", 1, {}, 2))); t156746->put(NM(487), listed({listed({TX(65), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t156746->put(NM(493), listed({listed({TX(8086), Value(130.0), Value(220.0)}), listed({TX(8087), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(8088), Value(96.0), Value(103.0)}), listed({TX(8089), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(8086), Value(150.0), Value(260.0)}), listed({TX(8090), Value(151.0), Value(166.0)}), listed({TX(7966), Value(151.0), Value(168.0)})})); t156746->put(NM(531), listed({listed({TX(7679), Value(2.0)}), listed({TX(7958), Value(1.6)}), listed({TX(8028), Value(1.4)}), listed({TX(6798), Value(1.6)})})); t156746->put(NM(93), listed({listed({TX(8091), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(8092), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2472}), listed({TX(8093), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(8094), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(8095), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2473}), listed({TX(834), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2469}), listed({TX(7869), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2469}), listed({TX(974), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(7977), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2472}), listed({TX(8039), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2469}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8083), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7190), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2470}), listed({TX(1325), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1127), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7664), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2469})})); t156746->put(NM(1542), listed({listed({TX(7960), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7940), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2472}), listed({TX(262), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2472})})); Value{t156746}; }), ({ Obj* t156747 = object(38); copyInto(t156747, basin2_73189); t156747->put(NM(65), TX(8096)); t156747->put(NM(518), Value(false)); t156747->put(NM(376), Value(0.1)); t156747->put(NM(465), Value(1500.0)); t156747->put(NM(71), Value(9000.0)); t156747->put(NM(513), Value(10.0)); t156747->put(NM(441), listed({Value(760.0), Value(1200.0)})); t156747->put(NM(514), Value(1.6)); t156747->put(NM(251), Value(4.0)); t156747->put(NM(158), listed({Value(1800.0), Value(8000.0)})); t156747->put(NM(475), Value(0.74)); t156747->put(NM(478), Value(18.0)); t156747->put(NM(302), Value(3.4)); t156747->put(NM(61), Value(0.6)); t156747->put(NM(1575), Value(0.8)); t156747->put(NM(3252), Value(true)); t156747->put(NM(1935), get(G.SHAPE3_2423, NM(3249), SITE(106771))); t156747->put(NM(330), Value(1200.0)); t156747->put(NM(494), Value(2000.0)); t156747->put(NM(1050), TX(659)); t156747->put(NM(1521), Value(false)); t156747->put(NM(1460), listed({Value(128.0), Value(108.0), Value(94.0)})); t156747->put(NM(787), TX(666)); t156747->put(NM(506), Value(100.0)); t156747->put(NM(392), listed({Value(146.0), Value(138.0), Value(96.0)})); t156747->put(NM(1027), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t156747->put(NM(1522), Value(0.72)); t156747->put(NM(250), Value(0.22)); t156747->put(NM(117), Value(0.1)); t156747->put(NM(1434), Value(0.0)); t156747->put(NM(218), listed({listed({TX(1974), Value(0.3), Value(0.7), Value(0.05)})})); t156747->put(NM(1520), listed({Value(146.0), Value(156.0), Value(84.0)})); t156747->put(NM(1067), Value(function(w11748, "species", 1, {}, 2))); t156747->put(NM(493), listed({listed({TX(8097), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(8098), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(8099), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(8100), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(8101), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(8097), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(8102), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(8103), Value(92.0), Value(150.0), Value(1.0)})})); t156747->put(NM(531), listed({listed({TX(6798), Value(2.0)}), listed({TX(7679), Value(2.0)}), listed({TX(6797), Value(1.6)}), listed({TX(8104), Value(1.4)}), listed({TX(7708), Value(1.4)})})); t156747->put(NM(93), listed({listed({TX(8105), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2472}), listed({TX(8106), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2476}), listed({TX(8107), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2476}), listed({TX(8108), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2472}), listed({TX(8109), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2469}), listed({TX(8110), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2469}), listed({TX(8111), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2469}), listed({TX(8112), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2473}), listed({TX(8113), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(8114), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(8006), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1954), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8115), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(8116), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2469}), listed({TX(1950), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(8117), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2473})})); t156747->put(NM(1542), listed({listed({TX(1939), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2472}), listed({TX(8118), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2469}), listed({TX(8119), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2472})})); Value{t156747}; })});
}
// lap 74089
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value t_73283 = c[0]; Value v_73284 = c[1]; Value half6_73285 = c[2]; Value R5_73286 = c[3]; 
Value d_73287 = ({ const Value t156842[] = {Value((num(t_73283) * num(v_73284))), Value(({ double t156843 = (4.0 * num(half6_73285)); (t156843 + (G.TAU37_2503 * num(R5_73286))); }))}; call(G.mod_2504, undefined, t156842, uint32_t(2)); });
if (({ Value t156844 = d_73287; less(t156844, Value((2.0 * num(half6_73285))), 0); })) {
return listed({Value((num(d_73287) - num(half6_73285))), Value(0.0), Value(1.0)});
}
(void)(d_73287 = Value(({ Value t156845 = d_73287; (num(t156845) - (2.0 * num(half6_73285))); })));
if (({ Value t156846 = d_73287; less(t156846, Value((M_PI * num(R5_73286))), 0); })) {
{
double a3_73289 = (num(d_73287) / num(R5_73286));
return listed({add(half6_73285, Value((num(R5_73286) * std::sin(a3_73289)))), Value((num(R5_73286) * (1.0 - std::cos(a3_73289)))), Value(std::cos(a3_73289))});
}
}
(void)(d_73287 = Value(({ Value t156847 = d_73287; (num(t156847) - (M_PI * num(R5_73286))); })));
if (({ Value t156848 = d_73287; less(t156848, Value((2.0 * num(half6_73285))), 0); })) {
return listed({Value((num(half6_73285) - num(d_73287))), Value((2.0 * num(R5_73286))), Value((-1.0))});
}
double a2_73288 = (({ Value t156849 = d_73287; (num(t156849) - (2.0 * num(half6_73285))); }) / num(R5_73286));
return listed({Value(({ double t156850 = (-num(half6_73285)); (t156850 - (num(R5_73286) * std::sin(a2_73288))); })), Value((num(R5_73286) * (1.0 + std::cos(a2_73288)))), Value((-std::cos(a2_73288)))});
}
// sailcart 75732
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74395 = c[0]; Value q2_74396 = c[1]; Value T6_74397 = c[2]; 
Value g_74398 = ({ const Value t159764[] = {K2_74395, Value(240.0), Value((9.0 + (num(({ const Value t159765 = get(get(K2_74395, NM(151), SITE(108572)), NM(345), SITE(108573)); truthy(t159765) ? t159765 : Value(3.0); })) * 0.6))), Value((num(({ const Value t159766 = T6_74397; ({ const Value t159767[] = {Value(1.0)}; invoke(t159766, NM(158), SITE(108574), t159767, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t159764, uint32_t(4)); }); const Value t159771 = listOf(({ const Value t159768 = T6_74397; ({ const Value t159769[] = {({ Value t159770 = get(q2_74396, NM(78), SITE(108575)); add(t159770, get(g_74398, NM(7), SITE(108576))); })}; invoke(t159768, NM(54), SITE(108577), t159769, uint32_t(1)); }); })); Value x_74399 = element(t159771, 0.0); Value y_74400 = element(t159771, 1.0); Value P15_74401 = ({ Value t159774 = ({ Obj* t159772 = object(3); copyInto(t159772, T6_74397); t159772->put(NM(7), x_74399); t159772->put(NM(8), y_74400); Value{t159772}; }); f139(K2_74395, t159774, made(SHAPE(260), {({ const Value t159773 = get(g_74398, NM(145), SITE(108578)); truthy(t159773) ? t159773 : Value(1.0); })})); });
(void)({ const Value t159775 = T6_74397; ({ const Value t159776[] = {x_74399, y_74400, Value(1.8)}; invoke(t159775, NM(341), SITE(108579), t159776, uint32_t(3)); }); });
(void)({ const Value t159777 = P15_74401; ({ const Value t159778[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_74401, NM(269), SITE(108580)), Value(1.3)}; invoke(t159777, NM(276), SITE(108581), t159778, uint32_t(3)); }); });
(void)({ const Value t159779 = P15_74401; ({ const Value t159780[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t159781 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t159781, Jmod(std::fabs(num(get(q2_74396, NM(141), SITE(108582)))), 3.0)); })}; invoke(t159779, NM(275), SITE(108583), t159780, uint32_t(2)); }); });
(void)({ const Value t159782 = P15_74401; ({ const Value t159783[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t159782, NM(262), SITE(108584), t159783, uint32_t(4)); }); });
(void)({ const Value t159784 = P15_74401; ({ const Value t159785[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t159784, NM(262), SITE(108585), t159785, uint32_t(4)); }); });
(void)({ const Value t159786 = K2_74395; ({ const Value t159787[] = {({ Value t159788 = get(q2_74396, NM(78), SITE(108586)); add(t159788, get(g_74398, NM(7), SITE(108587))); }), get(q2_74396, NM(139), SITE(108588)), ({ Obj* t159789 = object(5); copyInto(t159789, ({ const Value t159790 = K2_74395; ({ const Value t159791[] = {get(q2_74396, NM(141), SITE(108589))}; invoke(t159790, NM(379), SITE(108590), t159791, uint32_t(1)); }); })); t159789->put(NM(144), TX(1224)); t159789->put(NM(145), ({ const Value t159792 = get(g_74398, NM(145), SITE(108591)); truthy(t159792) ? t159792 : Value(1.0); })); t159789->put(NM(104), Value(4.0)); t159789->put(NM(105), TX(6855)); Value{t159789}; })}; invoke(t159786, NM(157), SITE(108592), t159787, uint32_t(3)); }); });
return undefined;
}
// ropeteam 75844
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74456 = c[0]; Value q2_74457 = c[1]; Value T6_74458 = c[2]; 
Value P15_74459 = f139(K2_74456, T6_74458, undefined);
(void)({ const Value t159948 = P15_74459; ({ const Value t159949[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t159948, NM(275), SITE(108710), t159949, uint32_t(2)); }); });
(void)({ const Value t159950 = P15_74459; ({ const Value t159951[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t159950, NM(280), SITE(108711), t159951, uint32_t(2)); }); });
(void)({ const Value t159952 = P15_74459; ({ const Value t159953[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t159952, NM(276), SITE(108712), t159953, uint32_t(3)); }); });
double b_74460 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t159954 = (num(get(K2_74456, NM(154), SITE(108713))) * 0.1); add(Value(t159954), get(q2_74457, NM(141), SITE(108714))); })))))));
(void)({ const Value t159955 = P15_74459; ({ const Value t159956[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_74460 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t159955, NM(276), SITE(108715), t159956, uint32_t(3)); }); });
(void)({ const Value t159957[] = {K2_74456, get(q2_74457, NM(139), SITE(108716)), ({ const Value t159958 = P15_74459; ({ const Value t159959[] = {Value((-1.6))}; invoke(t159958, NM(114), SITE(108717), t159959, uint32_t(1)); }); }), ({ const Value t159960 = P15_74459; ({ const Value t159961[] = {Value((b_74460 - 0.85))}; invoke(t159960, NM(271), SITE(108718), t159961, uint32_t(1)); }); }), Value(((num(get(q2_74457, NM(141), SITE(108719))) * 3.0) + 9.0)), made(SHAPE(1876), {Value(1.0), TX(8194), TX(8195), Value(4.0), TX(8196), made(SHAPE(1575), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_74456, NM(154), SITE(108720))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2538, undefined, t159957, uint32_t(6)); });
(void)({ const Value t159962[] = {K2_74456, q2_74457, Value((-3.8)), made(SHAPE(1445), {TX(979), Value(1.0), Value(4.0), TX(2269)})}; call(G.one4_2537, undefined, t159962, uint32_t(4)); });
(void)({ const Value t159963[] = {K2_74456, q2_74457, Value(5.8), made(SHAPE(4), {TX(1224), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t159963, uint32_t(5)); });
return undefined;
}
// mapreaders 76062
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74591 = c[0]; Value q2_74592 = c[1]; Value T6_74593 = c[2]; 
Value P15_74594 = f139(K2_74591, T6_74593, undefined);
(void)({ const Value t160217[] = {K2_74591, q2_74592, Value((-0.4)), made(SHAPE(1824), {Value(1.0), TX(68), TX(81)})}; call(G.one4_2537, undefined, t160217, uint32_t(4)); });
(void)({ const Value t160218[] = {K2_74591, q2_74592, Value(0.7), made(SHAPE(1442), {Value((-1.0)), TX(979)}), Value(1.0)}; call(G.one4_2537, undefined, t160218, uint32_t(5)); });
(void)({ const Value t160219 = P15_74594; ({ const Value t160220[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t160219, NM(113), SITE(108874), t160220, uint32_t(5)); }); });
(void)({ const Value t160221 = P15_74594; ({ const Value t160222[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t160221, NM(113), SITE(108875), t160222, uint32_t(5)); }); });
(void)({ const Value t160223 = P15_74594; ({ const Value t160224[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t160223, NM(113), SITE(108876), t160224, uint32_t(5)); }); });
return undefined;
}
// muledeer 76295
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74715 = c[0]; Value q2_74716 = c[1]; Value T6_74717 = c[2]; 
(void)({ const Value t160575[] = {K2_74715, q2_74716, (less(({ const Value t160576 = T6_74717; ({ const Value t160577[] = {Value(2.0)}; invoke(t160576, NM(158), SITE(109078), t160577, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1973) : TX(1972)), Value((2.0 + double(i32((num(({ const Value t160578 = T6_74717; ({ const Value t160579[] = {Value(1.0)}; invoke(t160578, NM(158), SITE(109079), t160579, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1904), {TX(1972), listed({TX(8198), TX(8229)}), Value(0.86)})}; call(G.flock_2547, undefined, t160575, uint32_t(6)); });
return undefined;
}
// snowboarders 76412
Value w12023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74794 = c[0]; Value q2_74795 = c[1]; Value T6_74796 = c[2]; 
Value P15_74797 = f139(K2_74794, T6_74796, undefined);
(void)({ const Value t160768[] = {K2_74794, q2_74795, Value((-5.0)), TX(2194), Value(4.8), ({ Value t160769 = G.PAINT3_2541; element(t160769, Jmod((std::fabs(num(get(q2_74795, NM(141), SITE(109197)))) + 3.0), 7.0)); })}; call(G.lying2_2542, undefined, t160768, uint32_t(6)); });
{ double e_74798 = 0.0;
for (; (e_74798 < 3.0); (e_74798 = (e_74798 + 1.0))) {
{
(void)({ const Value t160771[] = {K2_74794, q2_74795, Value((e_74798 * 1.6)), made(SHAPE(1814), {Value((truthy(double(i32(e_74798) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t160772 = listed({TX(8246), TX(7244), TX(8247)}); element(t160772, e_74798); })}), Value(e_74798)}; call(G.one4_2537, undefined, t160771, uint32_t(5)); });
(void)({ const Value t160773 = P15_74797; ({ const Value t160774[] = {Value(((e_74798 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t160775 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t160775, e_74798); })}; invoke(t160773, NM(113), SITE(109198), t160774, uint32_t(5)); }); });
}
} }
return undefined;
}
// h4 78258
Value f12174(double n4_75682, Value s2_75677) { Globals& G = *now_; 
return ({ const Value t162889[] = {s2_75677, Value(n4_75682)}; call(G.hash_264, undefined, t162889, uint32_t(2)); });
}
// tuft 78402
Value w12216(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163064[] = {({ const Value t163065[] = {Value(8.0), G.tuft_2604}; call(G.set6_2586, undefined, t163065, uint32_t(2)); })}; call(G.bare2_2610, undefined, t163064, uint32_t(1)); });
}
// handcart 79114
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76310 = c[0]; Value q2_76311 = c[1]; Value T6_76312 = c[2]; 
const Value t164105 = listOf(({ const Value t164104[] = {K2_76310, q2_76311, T6_76312, Value(26.0), Value(1.0)}; call(G.walkOf_2638, undefined, t164104, uint32_t(5)); })); Value X_76313 = element(t164105, 0.0); Value dir_76314 = element(t164105, 1.0); Value walk6_76315 = element(t164105, 2.0); Value P15_76316 = ({ const Value t164106[] = {K2_76310, add(X_76313, Value((num(dir_76314) * 1.3))), get(q2_76311, NM(139), SITE(111119)), get(T6_76312, NM(269), SITE(111120)), dir_76314}; call(G.spot_2624, undefined, t164106, uint32_t(5)); }); Value wood5_76317 = ({ const Value t164107 = T6_76312; ({ const Value t164108[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t164107, NM(182), SITE(111121), t164108, uint32_t(1)); }); });
(void)({ const Value t164109 = K2_76310; ({ const Value t164110[] = {X_76313, get(q2_76311, NM(139), SITE(111122)), ({ Obj* t164111 = object(4); copyInto(t164111, ({ const Value t164112 = K2_76310; ({ const Value t164113[] = {get(q2_76311, NM(141), SITE(111123))}; invoke(t164112, NM(379), SITE(111124), t164113, uint32_t(1)); }); })); t164111->put(NM(144), TX(71)); t164111->put(NM(142), walk6_76315); t164111->put(NM(145), dir_76314); Value{t164111}; })}; invoke(t164109, NM(157), SITE(111125), t164110, uint32_t(3)); }); });
(void)({ const Value t164114 = P15_76316; ({ const Value t164115[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_76317, Value(Jmax(1.6, (0.08 * num(get(P15_76316, NM(265), SITE(111126))))))}; invoke(t164114, NM(276), SITE(111127), t164115, uint32_t(3)); }); });
(void)({ const Value t164116 = P15_76316; ({ const Value t164117[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_76317}; invoke(t164116, NM(275), SITE(111128), t164117, uint32_t(2)); }); });
(void)({ const Value t164118[] = {T6_76312, P15_76316, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2643, undefined, t164118, uint32_t(7)); });
(void)({ const Value t164119 = P15_76316; ({ const Value t164120[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t164121 = T6_76312; ({ const Value t164122[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t164121, NM(182), SITE(111129), t164122, uint32_t(1)); }); }), Value(true)}; invoke(t164119, NM(262), SITE(111130), t164120, uint32_t(5)); }); });
(void)({ const Value t164123 = P15_76316; ({ const Value t164124[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t164125 = T6_76312; ({ const Value t164126[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t164125, NM(182), SITE(111131), t164126, uint32_t(1)); }); })}; invoke(t164123, NM(262), SITE(111132), t164124, uint32_t(4)); }); });
return undefined;
}
// function 79517
Value w12373(const Call& c) { (void)c;     Value a2_76580 = c[0]; 
return listed({listed({Value((num(a2_76580) * 0.6)), Value(8.0)}), listed({Value((num(a2_76580) * 1.15)), Value(3.2)})});
}
// towering 81801
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77631 = c[0]; Value X_77632 = c[1]; Value share9_77633 = c[2]; 
return Value(({ Value t167833 = ({ const Value t167832[] = {sd_77631, Value(1910.0), Value((num(X_77632) / 5200.0))}; call(G.noise_265, undefined, t167832, uint32_t(3)); }); less(t167833, Value(((1.0 - (2.0 * num(share9_77633))) * 0.42)), 1); }));
}
// graves 82446
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77832 = c[0]; Value i_77833 = c[1]; Value T6_77834 = c[2]; 
const Value t168310 = T6_77834; needObject(t168310); Value r_77835 = get(t168310, NM(158), SITE(113757)); Value P15_77836 = ({ const Value t168311[] = {K2_77832, get(T6_77834, NM(114), SITE(113758)), add(get(T6_77834, NM(8), SITE(113759)), Value(1.0)), get(T6_77834, NM(265), SITE(113760)), get(T6_77834, NM(49), SITE(113761))}; call(G.pen5_2707, undefined, t168311, uint32_t(5)); });
(void)({ const double t168312 = 0.9; set(get(K2_77832, NM(160), SITE(113762)), NM(183), Value(t168312), SITE(113763)); t168312; });
{ double j_77837 = 0.0;
for (; (j_77837 < 9.0); (j_77837 = (j_77837 + 1.0))) {
{
Value a2_77838 = ({ double t168315 = ((j_77837 - 4.5) * 3.0); add(Value(t168315), ({ const Value t168314[] = {Value(j_77837)}; call(r_77835, undefined, t168314, uint32_t(1)); })); }); double h4_77839 = (1.0 + (0.9 * num(({ const Value t168316[] = {Value((10.0 + j_77837))}; call(r_77835, undefined, t168316, uint32_t(1)); })))); Value q2_77840 = ({ const Value t168317 = T6_77834; ({ const Value t168318[] = {({ Value t168320 = G.WASH_2751; element(t168320, double(i32((num(({ const Value t168319[] = {Value((20.0 + j_77837))}; call(r_77835, undefined, t168319, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t168317, NM(270), SITE(113764), t168318, uint32_t(1)); }); });
(void)({ const Value t168321 = P15_77836; ({ const Value t168322[] = {a2_77838, Value(0.0), Value(1.8), Value(0.5), ({ const Value t168323 = T6_77834; ({ const Value t168324[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t168323, NM(270), SITE(113765), t168324, uint32_t(1)); }); })}; invoke(t168321, NM(113), SITE(113766), t168322, uint32_t(5)); }); });
(void)({ const Value t168325 = P15_77836; ({ const Value t168326[] = {add(a2_77838, Value(0.3)), Value(0.5), Value(1.1), Value(h4_77839), q2_77840}; invoke(t168325, NM(113), SITE(113767), t168326, uint32_t(5)); }); });
(void)({ const Value t168327 = P15_77836; ({ const Value t168328[] = {listed({listed({a2_77838, Value((0.5 + h4_77839))}), listed({add(a2_77838, Value(0.3)), Value((0.6 + h4_77839)), add(a2_77838, Value(0.8)), Value((1.1 + h4_77839))}), listed({add(a2_77838, Value(1.4)), Value((0.6 + h4_77839)), add(a2_77838, Value(1.8)), Value((0.5 + h4_77839))})}), ({ const Value t168329 = T6_77834; ({ const Value t168330[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t168329, NM(270), SITE(113768), t168330, uint32_t(1)); }); })}; invoke(t168327, NM(522), SITE(113769), t168328, uint32_t(2)); }); });
}
} }
return undefined;
}
// bigmarket 82851
Value w12661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78116 = c[0]; Value i_78117 = c[1]; Value T6_78118 = c[2]; 
const Value t169309 = T6_78118; needObject(t169309); Value r_78119 = get(t169309, NM(158), SITE(114411)); Value P15_78120 = ({ const Value t169310[] = {K2_78116, i_78117, T6_78118, Value(22.0)}; call(G.street2_2761, undefined, t169310, uint32_t(4)); }); Value mat5_78121 = ({ const Value t169311[] = {K2_78116}; call(G.near6_2704, undefined, t169311, uint32_t(1)); }); const Value t169312 = K2_78116; needObject(t169312); Value c2_78122 = get(t169312, NM(160), SITE(114412)); Value L5_78123 = get(t169312, NM(192), SITE(114413));
(void)({ const double t169313 = 0.9; set(c2_78122, NM(183), Value(t169313), SITE(114414)); t169313; });
(void)({ const Value t169314 = P15_78120; ({ const Value t169315[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t169316[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_78121, undefined, t169316, uint32_t(1)); })}; invoke(t169314, NM(522), SITE(114415), t169315, uint32_t(2)); }); });
(void)({ const Value t169317 = P15_78120; ({ const Value t169318[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t169319 = K2_78116; ({ const Value t169320[] = {({ const Value t169321 = K2_78116; ({ const Value t169322[] = {({ const Value t169323 = L5_78123; ({ const Value t169324[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t169323, NM(297), SITE(114416), t169324, uint32_t(1)); }); }), G.WARM14_2698, Value((0.5 * num(get(L5_78123, NM(224), SITE(114417)))))}; invoke(t169321, NM(264), SITE(114418), t169322, uint32_t(3)); }); })}; invoke(t169319, NM(263), SITE(114419), t169320, uint32_t(1)); }); })}; invoke(t169317, NM(113), SITE(114420), t169318, uint32_t(5)); }); });
{ double e_78124 = 0.0;
for (; (e_78124 < 9.0); (e_78124 = (e_78124 + 1.0))) {
(void)({ const Value t169326 = P15_78120; ({ const Value t169327[] = {Value(((-18.0) + (e_78124 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t169328[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_78121, undefined, t169328, uint32_t(1)); })}; invoke(t169326, NM(113), SITE(114421), t169327, uint32_t(5)); }); });
} }
(void)({ const Value t169329 = P15_78120; ({ const Value t169330[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t169331[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_78121, undefined, t169331, uint32_t(1)); })}; invoke(t169329, NM(113), SITE(114422), t169330, uint32_t(5)); }); });
(void)({ const Value t169332 = P15_78120; ({ const Value t169333[] = {({ const Value t169335 = ({ const Value t169334[] = {get(K2_78116, NM(150), SITE(114423)), get(i_78117, NM(78), SITE(114424)), TX(3910)}; call(G.wordAt_349, undefined, t169334, uint32_t(3)); }); truthy(t169335) ? t169335 : TX(8440); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t169336 = K2_78116; ({ const Value t169337[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t169336, NM(263), SITE(114425), t169337, uint32_t(2)); }); })}; invoke(t169332, NM(39), SITE(114426), t169333, uint32_t(5)); }); });
{ double e_78125 = 0.0;
for (; (e_78125 < 8.0); (e_78125 = (e_78125 + 1.0))) {
{
double a2_78126 = ((-17.0) + (e_78125 * 4.4)); Value q2_78127 = ({ const Value t169339[] = {({ Value t169340 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t169340, Jmod(e_78125, 4.0)); })}; call(mat5_78121, undefined, t169339, uint32_t(1)); });
(void)({ const Value t169341 = P15_78120; ({ const Value t169342[] = {listed({listed({Value(a2_78126), Value(2.6)}), listed({Value((a2_78126 + 0.5)), Value(3.3)}), listed({Value((a2_78126 + 3.3)), Value(3.3)}), listed({Value((a2_78126 + 3.8)), Value(2.6)})}), q2_78127}; invoke(t169341, NM(275), SITE(114427), t169342, uint32_t(2)); }); });
(void)({ const Value t169343 = P15_78120; ({ const Value t169344[] = {Value((a2_78126 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t169345[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_78121, undefined, t169345, uint32_t(1)); })}; invoke(t169343, NM(113), SITE(114428), t169344, uint32_t(5)); }); });
{ double k_78128 = 0.0;
for (; (k_78128 < 5.0); (k_78128 = (k_78128 + 1.0))) {
(void)({ const Value t169347 = P15_78120; ({ const Value t169348[] = {Value(((a2_78126 + 0.7) + (k_78128 * 0.55))), Value(0.95), Value(0.26), ({ const Value t169349[] = {({ Value t169351 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t169351, Jmod(({ double t169350 = e_78125; (t169350 + k_78128); }), 4.0)); })}; call(mat5_78121, undefined, t169349, uint32_t(1)); }), Value(false)}; invoke(t169347, NM(262), SITE(114429), t169348, uint32_t(5)); }); });
} }
if (less(get(L5_78123, NM(224), SITE(114430)), Value(0.01), 1)) {
(void)({ const Value t169352[] = {K2_78116, P15_78120, listed({listed({Value((a2_78126 + 1.8)), Value(2.5)})}), G.WARM14_2698, Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t169352, uint32_t(6)); });
}
}
} }
{ double e_78129 = 0.0;
for (; (e_78129 < 5.0); (e_78129 = (e_78129 + 1.0))) {
(void)({ const Value t169354[] = {K2_78116, Value(({ double t169357 = ({ double t169355 = (num(get(i_78117, NM(78), SITE(114431))) - 15.0); (t169355 + (e_78129 * 7.0)); }); (t169357 + (2.0 * num(({ const Value t169356[] = {Value(e_78129)}; call(r_78119, undefined, t169356, uint32_t(1)); })))); })), Value((num(get(i_78117, NM(139), SITE(114432))) - 1.6)), Value(({ double t169358 = Jmod(num(get(i_78117, NM(137), SITE(114433))), 50.0); (t169358 + e_78129); })), made(SHAPE(264), {Value((truthy(double(i32(e_78129) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_78129, 2.0)) ? ({ 0.0; undefined; }) : TX(977))})}; call(G.farmer_2756, undefined, t169354, uint32_t(5)); });
} }
return undefined;
}
// gable 84900
Value f12781(double a2_79057, double w_79058, double y_79059, double h4_79060, Value P15_79050, Value wall6_79052, double k_79049, Value beam2_79053, Value T6_79047, Value roof6_79054, Value K2_79045, Value r_79048) { Globals& G = *now_; 
(void)({ const Value t172026 = P15_79050; ({ const Value t172027[] = {listed({listed({Value((a2_79057 - w_79058)), Value(y_79059)}), listed({Value((a2_79057 - w_79058)), Value((y_79059 + 3.2))}), listed({Value(a2_79057), Value(((y_79059 + 3.2) + h4_79060))}), listed({Value((a2_79057 + w_79058)), Value((y_79059 + 3.2))}), listed({Value((a2_79057 + w_79058)), Value(y_79059)})}), wall6_79052}; invoke(t172026, NM(275), SITE(116147), t172027, uint32_t(2)); }); });
if (!(k_79049 == 1.0)) {
(void)({ const Value t172028 = P15_79050; ({ const Value t172029[] = {listed({listed({listed({Value((a2_79057 - w_79058)), Value((y_79059 + 3.2))}), listed({Value((a2_79057 + w_79058)), Value((y_79059 + 3.2))})}), listed({listed({Value((a2_79057 - (w_79058 * 0.5))), Value(y_79059)}), listed({Value((a2_79057 - (w_79058 * 0.5))), Value(((y_79059 + 3.2) + (h4_79060 * 0.5)))})}), listed({listed({Value((a2_79057 + (w_79058 * 0.5))), Value(y_79059)}), listed({Value((a2_79057 + (w_79058 * 0.5))), Value(((y_79059 + 3.2) + (h4_79060 * 0.5)))})}), listed({listed({Value(a2_79057), Value((y_79059 + 3.2))}), listed({Value(a2_79057), Value(((y_79059 + 3.2) + h4_79060))})}), listed({listed({Value((a2_79057 - w_79058)), Value((y_79059 + 1.0))}), listed({Value((a2_79057 - (w_79058 * 0.5))), Value((y_79059 + 3.2))})}), listed({listed({Value((a2_79057 + w_79058)), Value((y_79059 + 1.0))}), listed({Value((a2_79057 + (w_79058 * 0.5))), Value((y_79059 + 3.2))})})}), beam2_79053, Value(Jmax(1.0, (0.18 * num(get(T6_79047, NM(265), SITE(116148))))))}; invoke(t172028, NM(276), SITE(116149), t172029, uint32_t(3)); }); });
}
(void)({ const Value t172030 = P15_79050; ({ const Value t172031[] = {listed({listed({listed({Value(((a2_79057 - w_79058) - 0.7)), Value((y_79059 + 2.6))}), listed({Value(a2_79057), Value(((y_79059 + 3.4) + h4_79060))}), listed({Value(((a2_79057 + w_79058) + 0.7)), Value((y_79059 + 2.6))})})}), roof6_79054, Value(Jmax(1.6, (0.5 * num(get(T6_79047, NM(265), SITE(116150))))))}; invoke(t172030, NM(276), SITE(116151), t172031, uint32_t(3)); }); });
(void)({ const Value t172032 = P15_79050; ({ const Value t172033[] = {Value((a2_79057 - 0.8)), Value((y_79059 + 0.8)), Value(1.6), Value(1.6), ({ const Value t172034[] = {K2_79045, ({ const Value t172035[] = {Value(double(i32((30.0 + a2_79057)) | i32(0.0)))}; call(r_79048, undefined, t172035, uint32_t(1)); })}; call(G.pane3_2706, undefined, t172034, uint32_t(2)); })}; invoke(t172032, NM(113), SITE(116152), t172033, uint32_t(5)); }); });
return undefined;
}
// function 84946
Value w12786(const Call& c) { (void)c;     Value a2_79082 = c[0]; 
return listed({a2_79082, Value(3.4)});
}
// function 85060
Value w12795(const Call& c) { (void)c;     Value __79178 = c[0]; Value e_79179 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_79179) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_79179) * 2.92))), Value(2.6)})});
}
// function 86759
Value w12926(const Call& c) { (void)c;   Box* f3_80157 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __80158 = c[0]; Value e_80159 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_80159) * 1.186))), Value((num(f3_80157->v) * 5.0))}), listed({Value(((-17.2) + (num(e_80159) * 1.186))), Value(((num(f3_80157->v) * 5.0) + 1.0))})});
}
// green2 87145
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value d_80436 = c[0]; 
return (less(d_80436, Value(105.0), 0) ? Value(1.0) : (less(d_80436, Value(170.0), 0) ? Value((1.0 - num(({ const Value t175948[] = {d_80436, Value(105.0), Value(170.0)}; call(G.ease_263, undefined, t175948, uint32_t(3)); })))) : ({ const Value t175949[] = {d_80436, Value(322.0), Value(362.0)}; call(G.ease_263, undefined, t175949, uint32_t(3)); })));
}
// function 88469
Value w13041(const Call& c) { (void)c;   const Value l_80614 = c.fn->held_()[0]; const Value S37_80613 = c.fn->held_()[1];   
return ({ const Value t176129 = l_80614; ({ const Value t176130[] = {Value(function(w13042, "", 2, {S37_80613}, 2))}; invoke(t176129, NM(21), SITE(118596), t176130, uint32_t(1)); }); });
}
// stalls 88777
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80751 = c[0]; Value t176566 = c[1]; if (t176566.undef()) t176566 = Value(0.9); Value free4_80752 = t176566; 
return f2994(K2_80751, made(SHAPE(2025), {Value(47.0), Value(7.3), free4_80752, Value((less(free4_80752, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w13086, "kinds", 1, {}, 2)), (equal(get(({ Value t176569 = get(K2_80751, NM(400), SITE(118859)); element(t176569, get(({ const Value t176567 = get(K2_80751, NM(150), SITE(118860)); ({ const Value t176568[] = {get(K2_80751, NM(78), SITE(118861))}; invoke(t176567, NM(118), SITE(118862), t176568, uint32_t(1)); }); }), NM(120), SITE(118863))); }), NM(122), SITE(118864)), TX(8537)) ? G.DRAWK_2904 : G.draw3_2893)}));
}
// wood 88959
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value X_80889 = c[0]; Value z_80890 = c[1]; Value base11_80891 = c[2]; Value k_80892 = c[3]; Value sd_80893 = c[4]; 
Value n3_80894 = ({ const Value t176908[] = {sd_80893, k_80892, X_80889, Value(((num(z_80890) * 0.42) + 200.0)), Value(((num(z_80890) * 0.15) + 60.0)), Value(((num(z_80890) * 0.05) + 20.0))}; call(G.N3_2920, undefined, t176908, uint32_t(6)); }); double off3_80895 = Jmax(0.0, (num(z_80890) - 40.0)); Value r_80896 = ({ const Value t176909[] = {sd_80893, add(k_80892, Value(100.0)), X_80889, Value(((num(z_80890) * 0.3) + 260.0))}; call(G.ridge5_2921, undefined, t176909, uint32_t(4)); });
return add(base11_80891, Value((less(z_80890, Value(60.0), 0) ? 0.0 : ({ double t176913 = ((Jmin(off3_80895, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_80894)))); (t176913 + ({ double t176912 = ((Jmin(num(z_80890), 9000.0) * 0.034) * num(({ const Value t176910[] = {z_80890, Value(90.0), Value(900.0)}; call(G.ease_263, undefined, t176910, uint32_t(3)); }))); (t176912 * ({ double t176911 = (0.2 + ((0.9 * num(r_80896)) * num(r_80896))); (t176911 + (0.7 * num(n3_80894))); })); })); }))));
}
// ground 89391
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value d_80960 = c[0]; 
return ({ const Value t176976[] = {d_80960}; call(G.rice_2714, undefined, t176976, uint32_t(1)); });
}
// tint 89857
Value w13173(const Call& c) { (void)c;   const Value f3_81038 = c.fn->held_()[0]; const Value K2_81026 = c.fn->held_()[1];  Value q2_81040 = c[0]; 
return (((equal(Value(kindOf(q2_81040)), TX(112)) && equal(element(q2_81040, 0.0), TX(1692))) && equal(lengthOf(q2_81040, SITE(119156)), Value(7.0))) ? ({ const Value t177088[] = {({ const Value t177089 = K2_81026; ({ const Value t177090[] = {q2_81040}; invoke(t177089, NM(1581), SITE(119155), t177090, uint32_t(1)); }); })}; call(f3_81038, undefined, t177088, uint32_t(1)); }) : q2_81040);
}
// rocket2 90618
Value f13224(double y_81363, Value al_81364, double x_81365, Value c2_81345, Value P15_81351, Value T6_81344) { if (missing(x_81365)) x_81365 = 0.0; 
(void)({ const Value t177896 = c2_81345; invoke(t177896, NM(35), SITE(119590), nullptr, uint32_t(0)); });
(void)({ const Value t177897 = al_81364; set(c2_81345, NM(30), t177897, SITE(119591)); t177897; });
(void)({ const Value t177898 = P15_81351; ({ const Value t177899[] = {listed({listed({Value((x_81365 - 2.2)), Value(y_81363)}), listed({Value((x_81365 - 2.2)), Value((y_81363 + 26.0))}), listed({Value(x_81365), Value((y_81363 + 32.0))}), listed({Value((x_81365 + 2.2)), Value((y_81363 + 26.0))}), listed({Value((x_81365 + 2.2)), Value(y_81363)})}), ({ const Value t177900 = T6_81344; ({ const Value t177901[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t177900, NM(270), SITE(119592), t177901, uint32_t(1)); }); })}; invoke(t177898, NM(275), SITE(119593), t177899, uint32_t(2)); }); });
(void)({ const Value t177902 = P15_81351; ({ const Value t177903[] = {listed({listed({Value((x_81365 - 4.0)), Value(y_81363)}), listed({Value((x_81365 - 4.0)), Value((y_81363 + 15.0))}), listed({Value((x_81365 - 3.1)), Value((y_81363 + 17.0))}), listed({Value((x_81365 - 2.2)), Value((y_81363 + 15.0))}), listed({Value((x_81365 - 2.2)), Value(y_81363)})}), ({ const Value t177904 = T6_81344; ({ const Value t177905[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t177904, NM(270), SITE(119594), t177905, uint32_t(1)); }); })}; invoke(t177902, NM(275), SITE(119595), t177903, uint32_t(2)); }); });
(void)({ const Value t177906 = P15_81351; ({ const Value t177907[] = {listed({listed({Value((x_81365 + 4.0)), Value(y_81363)}), listed({Value((x_81365 + 4.0)), Value((y_81363 + 15.0))}), listed({Value((x_81365 + 3.1)), Value((y_81363 + 17.0))}), listed({Value((x_81365 + 2.2)), Value((y_81363 + 15.0))}), listed({Value((x_81365 + 2.2)), Value(y_81363)})}), ({ const Value t177908 = T6_81344; ({ const Value t177909[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t177908, NM(270), SITE(119596), t177909, uint32_t(1)); }); })}; invoke(t177906, NM(275), SITE(119597), t177907, uint32_t(2)); }); });
(void)({ const Value t177910 = c2_81345; invoke(t177910, NM(40), SITE(119598), nullptr, uint32_t(0)); });
return undefined;
}
// panthersign 91683
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82120 = c[0]; Value q2_82121 = c[1]; Value T6_82122 = c[2]; 
Value P15_82123 = ({ const Value t180338[] = {K2_82120, T6_82122}; call(G.small6_2953, undefined, t180338, uint32_t(2)); });
(void)({ const Value t180339 = P15_82123; ({ const Value t180340[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t180341 = T6_82122; ({ const Value t180342[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t180341, NM(182), SITE(121098), t180342, uint32_t(1)); }); }), Value(1.7)}; invoke(t180339, NM(276), SITE(121099), t180340, uint32_t(3)); }); });
(void)({ const Value t180343 = P15_82123; ({ const Value t180344[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t180345 = T6_82122; ({ const Value t180346[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t180345, NM(182), SITE(121100), t180346, uint32_t(1)); }); })}; invoke(t180343, NM(275), SITE(121101), t180344, uint32_t(2)); }); });
(void)({ const Value t180347 = P15_82123; ({ const Value t180348[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t180349 = K2_82120; ({ const Value t180350[] = {G.BLACK15_2943, Value(0.9)}; invoke(t180349, NM(263), SITE(121102), t180350, uint32_t(2)); }); }), Value(false)}; invoke(t180347, NM(522), SITE(121103), t180348, uint32_t(3)); }); });
(void)({ const Value t180351 = P15_82123; ({ const Value t180352[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t180353 = T6_82122; ({ const Value t180354[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t180353, NM(182), SITE(121104), t180354, uint32_t(1)); }); })}; invoke(t180351, NM(113), SITE(121105), t180352, uint32_t(5)); }); });
(void)({ const Value t180355 = P15_82123; ({ const Value t180356[] = {TX(8749), Value(0.0), Value(1.14), Value(0.24), ({ const Value t180357 = K2_82120; ({ const Value t180358[] = {G.BLACK15_2943}; invoke(t180357, NM(263), SITE(121106), t180358, uint32_t(1)); }); })}; invoke(t180355, NM(39), SITE(121107), t180356, uint32_t(5)); }); });
return undefined;
}
// pickers 91736
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82169 = c[0]; Value q2_82170 = c[1]; Value T6_82171 = c[2]; 
Value P15_82172 = ({ const Value t180484[] = {K2_82169, T6_82171}; call(G.small6_2953, undefined, t180484, uint32_t(2)); }); Value f3_82173 = get(T6_82171, NM(182), SITE(121194));
(void)({ const Value t180485 = P15_82172; ({ const Value t180486[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t180487[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_82173, undefined, t180487, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_82172, NM(265), SITE(121195))))))}; invoke(t180485, NM(276), SITE(121196), t180486, uint32_t(3)); }); });
(void)({ const Value t180488 = P15_82172; ({ const Value t180489[] = {({ const Value t180490[] = {get(q2_82170, NM(141), SITE(121197)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2721, undefined, t180490, uint32_t(7)); }), ({ const Value t180491[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_82173, undefined, t180491, uint32_t(1)); })}; invoke(t180488, NM(275), SITE(121198), t180489, uint32_t(2)); }); });
{ double e_82174 = 0.0;
for (; (e_82174 < 11.0); (e_82174 = (e_82174 + 1.0))) {
(void)({ const Value t180493 = P15_82172; ({ const Value t180494[] = {Value((1.4 + ({ double t180495 = (1.5 * std::cos((e_82174 * 2.4))); (t180495 * std::sqrt(((e_82174 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t180496 = (1.35 * std::sin((e_82174 * 2.4))); (t180496 * std::sqrt(((e_82174 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t180497[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_82173, undefined, t180497, uint32_t(1)); }), Value(false)}; invoke(t180493, NM(262), SITE(121199), t180494, uint32_t(5)); }); });
} }
(void)({ const Value t180498 = P15_82172; ({ const Value t180499[] = {({ Arr* t180500 = array(3); t180500->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t180500->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t180500, ({ const Value t180501 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t180502[] = {Value(function(w13332, "", 1, {}, 2))}; invoke(t180501, NM(16), SITE(121200), t180502, uint32_t(1)); }); })); Value{t180500}; }), ({ const Value t180503[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_82173, undefined, t180503, uint32_t(1)); }), Value(1.3)}; invoke(t180498, NM(276), SITE(121201), t180499, uint32_t(3)); }); });
(void)({ const Value t180504 = K2_82169; ({ const Value t180505[] = {Value((num(get(q2_82170, NM(78), SITE(121202))) - 2.0)), get(q2_82170, NM(139), SITE(121203)), ({ Obj* t180506 = object(7); copyInto(t180506, ({ const Value t180507 = K2_82169; ({ const Value t180508[] = {get(q2_82170, NM(141), SITE(121204))}; invoke(t180507, NM(379), SITE(121205), t180508, uint32_t(1)); }); })); t180506->put(NM(104), Value(2.0)); t180506->put(NM(105), TX(8408)); t180506->put(NM(144), TX(979)); t180506->put(NM(154), get(K2_82169, NM(154), SITE(121206))); t180506->put(NM(58), TX(81)); t180506->put(NM(169), TX(8408)); Value{t180506}; })}; invoke(t180504, NM(157), SITE(121207), t180505, uint32_t(3)); }); });
(void)({ const Value t180509 = K2_82169; ({ const Value t180510[] = {add(get(q2_82170, NM(78), SITE(121208)), Value(3.4)), get(q2_82170, NM(139), SITE(121209)), ({ Obj* t180511 = object(3); copyInto(t180511, ({ const Value t180512 = K2_82169; ({ const Value t180513[] = {add(get(q2_82170, NM(141), SITE(121210)), Value(2.0))}; invoke(t180512, NM(379), SITE(121211), t180513, uint32_t(1)); }); })); t180511->put(NM(104), Value(2.0)); t180511->put(NM(105), TX(8408)); Value{t180511}; })}; invoke(t180509, NM(157), SITE(121212), t180510, uint32_t(3)); }); });
{ double j_82176 = 0.0;
for (; (j_82176 < 3.0); (j_82176 = (j_82176 + 1.0))) {
{
(void)({ const Value t180515 = P15_82172; ({ const Value t180516[] = {Value((4.4 + (j_82176 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t180517[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_82173, undefined, t180517, uint32_t(1)); })}; invoke(t180515, NM(113), SITE(121213), t180516, uint32_t(5)); }); });
{ double e_82177 = 0.0;
for (; (e_82177 < 5.0); (e_82177 = (e_82177 + 1.0))) {
(void)({ const Value t180519 = P15_82172; ({ const Value t180520[] = {Value(({ double t180521 = (4.55 + (j_82176 * 1.3)); (t180521 + (e_82177 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t180522[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_82173, undefined, t180522, uint32_t(1)); }), Value(false)}; invoke(t180519, NM(262), SITE(121214), t180520, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 93113
Value w13411(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82628 = c.fn->held_()[0]; const Value P15_82631 = c.fn->held_()[1];  Value l_82639 = c[0]; Value e_82640 = c[1]; 
return ({ const Value t181776[] = {K2_82628, P15_82631, l_82639, Value(0.0), Value((17.6 - (num(e_82640) * 1.9))), Value(1.6), get(G.NEON3_2702, NM(988), SITE(121963))}; call(G.neonText2_2710, undefined, t181776, uint32_t(7)); });
}
// r 93256
Value f13422(double n3_82732, Value T6_82719, Box* e_82723) { 
return ({ const Value t182097 = T6_82719; ({ const Value t182098[] = {Value(((num(e_82723->v) * 17.0) + n3_82732))}; invoke(t182097, NM(158), SITE(122112), t182098, uint32_t(1)); }); });
}
// edge7 93441
Value f13439(double k_82866, double e_82867, Value sd_82851, Value i_82841, double zn_82850, double zf_82849) { Globals& G = *now_; 
double g2_82868 = ((e_82867 / 48.0) * G.TAU45_3007); double q2_82869 = (k_82866 * (1.0 + (0.12 * num(({ const Value t182581[] = {sd_82851, Value((1780.0 + double(i32(num(get(i_82841, NM(137), SITE(122378)))) & i32(63.0)))), Value((((std::cos(g2_82868) * 1.6) + 5.0) + std::sin(g2_82868)))}; call(G.noise_265, undefined, t182581, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_82868) * 46.0) * q2_82869)), ({ const Value t182582[] = {Value(zn_82850), Value(zf_82849), ({ const Value t182583[] = {Value((0.5 + ((0.5 * std::sin(g2_82868)) * q2_82869))), Value((-0.03)), Value(1.05)}; call(G.clamp4_260, undefined, t182583, uint32_t(3)); })}; call(G.mix3_261, undefined, t182582, uint32_t(3)); })});
}
// canetrain 93709
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83068 = c[0]; Value i_83069 = c[1]; Value T6_83070 = c[2]; 
Value P15_83071 = ({ const Value t183167[] = {K2_83068, T6_83070}; call(G.P04_3016, undefined, t183167, uint32_t(2)); }); const Value t183168 = T6_83070; needObject(t183168); Value mat5_83072 = get(t183168, NM(270), SITE(122681)); Value r_83073 = get(t183168, NM(158), SITE(122682)); double E2_83074 = 260.0; double y_83075 = 1.5;
(void)({ const Value t183169 = P15_83071; ({ const Value t183170[] = {listed({listed({Value((-E2_83074)), Value(0.0)}), listed({Value(((-E2_83074) + 3.0)), Value((y_83075 - 0.3))}), listed({Value((E2_83074 - 3.0)), Value((y_83075 - 0.3))}), listed({Value(E2_83074), Value(0.0)})}), ({ const Value t183171[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_83072, undefined, t183171, uint32_t(1)); }), Value(false)}; invoke(t183169, NM(275), SITE(122683), t183170, uint32_t(3)); }); });
(void)({ const Value t183172 = P15_83071; ({ const Value t183173[] = {listed({listed({listed({Value(((-E2_83074) + 3.0)), Value((y_83075 - 0.1))}), listed({Value((E2_83074 - 3.0)), Value((y_83075 - 0.1))})})}), ({ const Value t183174[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_83072, undefined, t183174, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_83071, NM(265), SITE(122684))))))}; invoke(t183172, NM(276), SITE(122685), t183173, uint32_t(3)); }); });
double u_83076 = (58.0 + (88.0 * std::sin((num(({ Value t183176 = get(K2_83068, NM(154), SITE(122686)); add(t183176, Value((num(({ const Value t183175[] = {Value(1.0)}; call(r_83073, undefined, t183175, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_83081 = 0.0;
for (; (e_83081 < 8.0); (e_83081 = (e_83081 + 1.0))) {
{
double a2_83082 = ((u_83076 - 15.0) - (e_83081 * 11.4));
(void)({ const Value t183178 = P15_83071; ({ const Value t183179[] = {Value((a2_83082 - 5.2)), Value((y_83075 + 0.8)), Value(10.4), Value(0.3), ({ const Value t183180[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_83072, undefined, t183180, uint32_t(1)); })}; invoke(t183178, NM(113), SITE(122687), t183179, uint32_t(5)); }); });
(void)({ const Value t183181 = P15_83071; ({ const Value t183182[] = {listed({listed({Value((a2_83082 - 5.1)), Value((y_83075 + 1.1))}), listed({Value((a2_83082 - 5.0)), Value((y_83075 + 3.6))}), listed({Value((a2_83082 - 2.0)), Value((y_83075 + 4.2))}), listed({Value((a2_83082 + 2.0)), Value((y_83075 + 4.0))}), listed({Value((a2_83082 + 5.0)), Value((y_83075 + 3.6))}), listed({Value((a2_83082 + 5.1)), Value((y_83075 + 1.1))})}), ({ const Value t183183[] = {(less(({ const Value t183184[] = {K2_83068}; call(G.season2_3020, undefined, t183184, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_83072, undefined, t183183, uint32_t(1)); })}; invoke(t183181, NM(275), SITE(122688), t183182, uint32_t(2)); }); });
(void)({ const Value t183185 = P15_83071; ({ const Value t183186[] = {({ Arr* t183187 = array(3); spread(t183187, ({ const Value t183188[] = {P15_83071, Value((a2_83082 - 5.1)), Value((a2_83082 + 5.1)), Value(7.0), Value((y_83075 + 1.1)), Value((y_83075 + 3.7))}; call(G.rows__3056, undefined, t183188, uint32_t(6)); })); t183187->push(listed({listed({Value((a2_83082 - 5.1)), Value((y_83075 + 3.7))}), listed({Value((a2_83082 + 5.1)), Value((y_83075 + 3.7))})})); t183187->push(listed({listed({Value((a2_83082 - 5.1)), Value((y_83075 + 2.4))}), listed({Value((a2_83082 + 5.1)), Value((y_83075 + 2.4))})})); Value{t183187}; }), ({ const Value t183189[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_83072, undefined, t183189, uint32_t(1)); }), Value(1.1)}; invoke(t183185, NM(276), SITE(122689), t183186, uint32_t(3)); }); });
for (Walk t183190(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t183190.next();) { Value x_83083 = t183190.now();
(void)f13468(add(Value(a2_83082), x_83083), MISSING, P15_83071, y_83075, mat5_83072);
}
}
} }
Value q2_83078 = ({ const Value t183191[] = {({ Value t183192 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t183192, Jmod(num(get(i_83069, NM(137), SITE(122690))), 3.0)); })}; call(mat5_83072, undefined, t183191, uint32_t(1)); });
(void)({ const Value t183193 = P15_83071; ({ const Value t183194[] = {Value((u_83076 - 8.4)), Value((y_83075 + 0.8)), Value(17.0), Value(0.5), ({ const Value t183195[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_83072, undefined, t183195, uint32_t(1)); })}; invoke(t183193, NM(113), SITE(122691), t183194, uint32_t(5)); }); });
(void)({ const Value t183196 = P15_83071; ({ const Value t183197[] = {Value((u_83076 - 8.0)), Value((y_83075 + 1.3)), Value(10.6), Value(2.4), q2_83078}; invoke(t183196, NM(113), SITE(122692), t183197, uint32_t(5)); }); });
(void)({ const Value t183198 = P15_83071; ({ const Value t183199[] = {Value((u_83076 + 2.6)), Value((y_83075 + 1.3)), Value(3.0), Value(3.4), q2_83078}; invoke(t183198, NM(113), SITE(122693), t183199, uint32_t(5)); }); });
(void)({ const Value t183200 = P15_83071; ({ const Value t183201[] = {Value((u_83076 + 5.6)), Value((y_83075 + 1.3)), Value(2.8), Value(1.9), q2_83078}; invoke(t183200, NM(113), SITE(122694), t183201, uint32_t(5)); }); });
(void)({ const Value t183202 = P15_83071; ({ const Value t183203[] = {Value((u_83076 + 3.0)), Value((y_83075 + 3.0)), Value(2.2), Value(1.2), ({ const Value t183204[] = {K2_83068, Value(0.4)}; call(G.pane3_2706, undefined, t183204, uint32_t(2)); })}; invoke(t183202, NM(113), SITE(122695), t183203, uint32_t(5)); }); });
(void)({ const Value t183205 = P15_83071; ({ const Value t183206[] = {Value((u_83076 - 8.0)), Value((y_83075 + 2.2)), Value(10.6), Value(0.5), ({ const Value t183207[] = {G.CREAM5_3015}; call(mat5_83072, undefined, t183207, uint32_t(1)); }), Value(false)}; invoke(t183205, NM(113), SITE(122696), t183206, uint32_t(6)); }); });
for (Walk t183208(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t183208.next();) { Value x_83084 = t183208.now();
(void)f13468(add(Value(u_83076), x_83084), 0.5, P15_83071, y_83075, mat5_83072);
}
(void)({ const Value t183209[] = {K2_83068, P15_83071, listed({listed({Value((u_83076 + 8.6)), Value((y_83075 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t183209, uint32_t(6)); });
{ double e_83085 = 0.0;
for (; (e_83085 < 3.0); (e_83085 = (e_83085 + 1.0))) {
{
Value v_83086 = ({ Value t183211 = get(K2_83068, NM(154), SITE(122697)); f61(t183211, 0.6, e_83085, Value(3.0), undefined); });
(void)({ Value t183217 = get(K2_83068, NM(160), SITE(122698)); Value t183218 = ({ const Value t183212 = P15_83071; ({ const Value t183213[] = {Value(((u_83076 - 2.0) - (num(v_83086) * 5.0)))}; invoke(t183212, NM(114), SITE(122699), t183213, uint32_t(1)); }); }); Value t183219 = ({ const Value t183214 = P15_83071; ({ const Value t183215[] = {Value(((y_83075 + 4.2) + (num(v_83086) * 2.0)))}; invoke(t183214, NM(271), SITE(122700), t183215, uint32_t(1)); }); }); double t183220 = ({ Value t183216 = add(Value(0.4), v_83086); (num(t183216) * num(get(P15_83071, NM(265), SITE(122701)))); }); Value t183221 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t183222 = (0.2 * (1.0 - num(v_83086))); f69(t183217, t183218, t183219, t183220, t183221, Value(t183222), Value(e_83085)); });
}
} }
return undefined;
}
// back2 94507
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83567 = c[0]; Value z_83568 = c[1]; 
if (!equal(z_83568, Value(95.0))) {
return undefined;
}
(void)({ const Value t184685[] = {K2_83567, Value(88.0), Value(36.0), Value(function(w13549, "", 3, {K2_83567}, 2))}; call(G.each3_3078, undefined, t184685, uint32_t(4)); });
return undefined;
}
// function 95047
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value e_83718 = c[0]; 
return ({ const Value t184999 = ({ const Value t184998 = ({ const Value t184997[] = {e_83718}; call(G.night6_3092, undefined, t184997, uint32_t(1)); }); !truthy(t184998) ? t184998 : Value(less(get(e_83718, NM(359), SITE(123696)), Value(80.0), 1)); }); !truthy(t184999) ? t184999 : Value(less(get(e_83718, NM(359), SITE(123697)), Value(170.0), 0)); });
}
// species 95164
Value w13607(const Call& c) { (void)c;     Value r_83724 = c[0]; 
return (less(r_83724, Value(0.4), 0) ? listed({TX(2187), Value(10.0), Value(15.0)}) : (less(r_83724, Value(0.7), 0) ? listed({TX(2186), Value(7.0), Value(11.0)}) : listed({TX(2188), Value(7.0), Value(11.0)})));
}
// ink 96087
Value w13685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t185301 = c[0]; if (t185301.undef()) t185301 = Value(0.34); Value a2_83941 = t185301; 
(void)({ Value t185304 = get(self, NM(160), SITE(123965)); ({ const Value t185303 = ({ const Value t185302[] = {(truthy(get(self, NM(146), SITE(123964))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_83941}; call(G.css3_3154, undefined, t185302, uint32_t(2)); }); set(t185304, NM(179), t185303, SITE(123966)); t185303; }); });
(void)({ Value t185306 = get(self, NM(160), SITE(123968)); ({ const double t185305 = (0.8 * num(get(self, NM(1934), SITE(123967)))); set(t185306, NM(183), Value(t185305), SITE(123969)); t185305; }); });
return undefined;
}
// path 96091
Value w13686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_83942 = c[0]; 
const Value t185307 = self; needObject(t185307); Value c2_83943 = get(t185307, NM(160), SITE(123970));
(void)({ const Value t185308 = c2_83943; invoke(t185308, NM(180), SITE(123971), nullptr, uint32_t(0)); });
for (Walk t185309(l_83942); t185309.next();) { Value p_83944 = t185309.now();
if (less(lengthOf(p_83944, SITE(123972)), Value(2.0), 1)) { (void)({ const Value t185310 = c2_83943; ({ const Value t185311[] = {element(p_83944, 0.0), element(p_83944, 1.0), element(p_83944, 2.0), element(p_83944, 3.0)}; invoke(t185310, NM(243), SITE(123973), t185311, uint32_t(4)); }); });
 } else { (void)({ const Value t185312 = c2_83943; ({ const Value t185313[] = {element(p_83944, 0.0), element(p_83944, 1.0)}; invoke(t185312, NM(186), SITE(123974), t185313, uint32_t(2)); }); });
 }
}
return undefined;
}
// r 96497
Value f13728(double q2_84216, Value sd_84200, Box* i_84203) { Globals& G = *now_; 
return ({ const Value t185825[] = {sd_84200, Value((40.0 + q2_84216)), i_84203->v}; call(G.hash_264, undefined, t185825, uint32_t(3)); });
}
// market 96699
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84360 = c[0]; Value w_84361 = c[1]; Value h4_84362 = c[2]; Value sd_84363 = c[3]; Value n3_84364 = c[4]; 
Value S37_84365 = listed({listed({TX(8891), G.TEAL_3159}), listed({TX(8892), G.AMBER_3160}), listed({TX(8893), G.WARM20_3156}), listed({TX(8894), G.ROSE_3158}), listed({TX(8895), G.VIOLET_3161}), listed({TX(8896), G.AMBER_3160}), listed({TX(8897), G.WARM20_3156}), listed({TX(8898), G.ROSE_3158}), listed({TX(8899), G.AMBER_3160}), listed({TX(8900), G.TEAL_3159}), listed({TX(8901), G.COOL2_3157}), listed({TX(8902), G.TEAL_3159}), listed({TX(8903), G.ROSE_3158}), listed({TX(8904), G.VIOLET_3161}), listed({TX(8905), G.COOL2_3157}), listed({TX(8906), G.TEAL_3159}), listed({TX(8907), G.AMBER_3160}), listed({TX(8908), G.WARM20_3156}), listed({TX(8909), G.AMBER_3160}), listed({TX(8910), G.ROSE_3158}), listed({TX(8911), G.COOL2_3157}), listed({TX(8912), G.VIOLET_3161})});
{ Box* s2_84366 = box(Value(0.0));
for (bool t186107 = false;; t186107 = true) { if (t186107) { s2_84366 = box(s2_84366->v); (s2_84366->v = Value((num(s2_84366->v) + 1.0)));
 } if (!less(s2_84366->v, Value(3.0), 0)) break;
{
double W9_84368 = 4.76; double x_84369 = ((-7.2) + (num(s2_84366->v) * 4.82)); double H6_84370 = ({ double t186108 = (num(h4_84362) - 1.4); (t186108 - (2.6 * num(f13752(1.0, sd_84363, s2_84366)))); }); Value wall6_84371 = ({ Value t186109 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t186109, std::floor((5.0 * num(f13752(2.0, sd_84363, s2_84366))))); }); const Value t186112 = listOf(({ const Value t186110[] = {S37_84365, ({ double t186111 = (num(n3_84364) * 3.0); add(Value(t186111), s2_84366->v); })}; call(G.nameAt_3189, undefined, t186110, uint32_t(2)); })); Value name_84372 = element(t186112, 0.0); Value q2_84373 = element(t186112, 1.0);
(void)({ const Value t186113 = B13_84360; ({ const Value t186114[] = {Value(x_84369), Value(0.0), Value(W9_84368), Value(H6_84370), wall6_84371}; invoke(t186113, NM(113), SITE(124323), t186114, uint32_t(5)); }); });
(void)({ const Value t186115 = B13_84360; ({ const Value t186116[] = {Value((x_84369 + 0.2)), Value(0.3), Value((W9_84368 - 0.4)), Value(2.6), ({ const Value t186117 = B13_84360; ({ const Value t186118[] = {G.WARM20_3156, Value(1.0), Value(0.5)}; invoke(t186117, NM(132), SITE(124324), t186118, uint32_t(3)); }); }), Value(0.6)}; invoke(t186115, NM(113), SITE(124325), t186116, uint32_t(6)); }); });
{ double e_84377 = 0.0;
for (; (e_84377 < 3.0); (e_84377 = (e_84377 + 1.0))) {
{
(void)({ const Value t186120 = B13_84360; ({ const Value t186121[] = {listed({listed({Value(((x_84369 + 0.3) + (e_84377 * 1.45))), Value(0.0)}), listed({Value(((x_84369 + 0.25) + (e_84377 * 1.45))), Value(0.8)}), listed({Value(((x_84369 + 1.6) + (e_84377 * 1.45))), Value(0.8)}), listed({Value(((x_84369 + 1.55) + (e_84377 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t186120, NM(275), SITE(124326), t186121, uint32_t(3)); }); });
{ double k_84378 = 0.0;
for (; (k_84378 < 7.0); (k_84378 = (k_84378 + 1.0))) {
(void)({ const Value t186123 = B13_84360; ({ const Value t186124[] = {Value(({ double t186125 = ((x_84369 + 0.4) + (e_84377 * 1.45)); (t186125 + (k_84378 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_84378) & i32(1.0))))), Value(0.13), ({ const Value t186126[] = {B13_84360, ({ Value t186128 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t186128, Jmod(num(add(({ double t186127 = e_84377; add(Value(t186127), s2_84366->v); }), sd_84363)), 5.0)); }), Value(0.75)}; call(G.dim2_3182, undefined, t186126, uint32_t(3)); })}; invoke(t186123, NM(262), SITE(124327), t186124, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t186129 = B13_84360; ({ const Value t186130[] = {Value((x_84369 + 0.1)), Value(3.2), Value((W9_84368 - 0.2)), Value(0.8), (truthy(get(B13_84360, NM(146), SITE(124329))) ? ({ const Value t186131[] = {({ const Value t186132 = q2_84373; ({ const Value t186133[] = {Value(function(w13753, "", 1, {}, 2))}; invoke(t186132, NM(16), SITE(124328), t186133, uint32_t(1)); }); })}; call(G.css4_3181, undefined, t186131, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t186129, NM(113), SITE(124330), t186130, uint32_t(6)); }); });
(void)({ const Value t186134 = B13_84360; ({ const Value t186135[] = {name_84372, Value((x_84369 + (W9_84368 / 2.0))), Value(3.38), Value(0.52), q2_84373}; invoke(t186134, NM(39), SITE(124331), t186135, uint32_t(5)); }); });
Value A3_84374 = ({ Value t186136 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t186136, std::floor((4.0 * num(f13752(3.0, sd_84363, s2_84366))))); });
{ double e_84380 = 0.0;
for (; (e_84380 < 8.0); (e_84380 = (e_84380 + 1.0))) {
(void)({ const Value t186138 = B13_84360; ({ const Value t186139[] = {listed({listed({Value((x_84369 + ((e_84380 * W9_84368) / 8.0))), Value(3.15)}), listed({Value(((x_84369 - 0.15) + ((e_84380 * (W9_84368 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_84369 - 0.15) + (((e_84380 + 1.0) * (W9_84368 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_84369 + (((e_84380 + 1.0) * W9_84368) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_84380) & i32(1.0))) ? A3_84374 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t186138, NM(275), SITE(124332), t186139, uint32_t(3)); }); });
} }
double f3_84375 = Jmax(1.0, std::floor(((H6_84370 - 4.4) / 2.8)));
{ double i_84381 = 0.0;
for (; (i_84381 < f3_84375); (i_84381 = (i_84381 + 1.0))) {
{
(void)({ const Value t186141[] = {B13_84360, Value((x_84369 + 0.5)), Value((4.6 + (i_84381 * 2.8))), Value(1.4), Value(1.5), G.WARM20_3156, Value(less(f13752((10.0 + i_84381), sd_84363, s2_84366), Value(0.7), 0))}; call(G.win2_3183, undefined, t186141, uint32_t(7)); });
(void)({ const Value t186142[] = {B13_84360, Value((x_84369 + 2.8)), Value((4.6 + (i_84381 * 2.8))), Value(1.4), Value(1.5), G.WARM20_3156, Value(less(f13752((14.0 + i_84381), sd_84363, s2_84366), Value(0.7), 0))}; call(G.win2_3183, undefined, t186142, uint32_t(7)); });
if (less(f13752((18.0 + i_84381), sd_84363, s2_84366), Value(0.6), 0)) {
{
double y_84382 = (6.5 + (i_84381 * 2.8));
(void)({ const Value t186143 = B13_84360; ({ const Value t186144[] = {listed({listed({Value((x_84369 + 0.2)), Value(y_84382)}), listed({Value(((x_84369 + W9_84368) - 0.2)), Value((y_84382 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t186143, NM(49), SITE(124333), t186144, uint32_t(3)); }); });
{ double k_84383 = 0.0;
for (; (k_84383 < 6.0); (k_84383 = (k_84383 + 1.0))) {
(void)({ const Value t186146 = B13_84360; ({ const Value t186147[] = {Value(((x_84369 + 0.4) + (k_84383 * 0.7))), Value(((y_84382 - 0.62) - (0.1 * double(i32(k_84383) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t186148[] = {B13_84360, ({ Value t186150 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t186150, double(i32(num(({ double t186149 = k_84383; add(Value(t186149), s2_84366->v); }))) & i32(3.0))); })}; call(G.dim2_3182, undefined, t186148, uint32_t(2)); }), Value(0.0)}; invoke(t186146, NM(113), SITE(124334), t186147, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f13752(4.0, sd_84363, s2_84366), Value(0.6), 0)) {
(void)({ const Value t186151 = B13_84360; ({ const Value t186152[] = {Value(x_84369), Value(H6_84370), Value(W9_84368), Value(0.9), add(sd_84363, s2_84366->v), Value(1.0)}; invoke(t186151, NM(72), SITE(124335), t186152, uint32_t(6)); }); });
} else {
{
(void)({ const Value t186153 = B13_84360; ({ const Value t186154[] = {Value((x_84369 + 1.0)), Value(H6_84370), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t186153, NM(113), SITE(124336), t186154, uint32_t(5)); }); });
(void)({ const Value t186155 = B13_84360; ({ const Value t186156[] = {Value((x_84369 + 1.2)), Value((H6_84370 + 0.3)), Value(1.2), Value(0.5), ({ const Value t186157 = B13_84360; ({ const Value t186158[] = {G.COOL2_3157, Value(0.7), Value(0.3)}; invoke(t186157, NM(132), SITE(124337), t186158, uint32_t(3)); }); })}; invoke(t186155, NM(113), SITE(124338), t186156, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 96875
Value w13774(const Call& c) { (void)c;     Value p_84455 = c[0]; Value i_84456 = c[1]; 
return (equal(i_84456, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_84455);
}
// may 97418
Value w13844(const Call& c) { (void)c;   const Value h4_84710 = c.fn->held_()[0]; const Value w_84709 = c.fn->held_()[1];  Value X_84718 = c[0]; Value z_84719 = c[1]; 
return Value((f3337(h4_84710, X_84718, z_84719, get(w_84709, NM(137), SITE(124840))) - 10.0));
}
// up2 97442
Value w13854(const Call& c) { (void)c;     Value K2_84735 = c[0]; Value z_84736 = c[1]; 
return Value((std::ceil(((({ double t186994 = ({ double t186993 = ({ Value t186992 = get(K2_84735, NM(814), SITE(124857)); (num(t186992) - num(get(get(K2_84735, NM(113), SITE(124858)), NM(8), SITE(124859)))); }); (t186993 * num(add(z_84736, get(K2_84735, NM(314), SITE(124860))))); }); (t186994 / num(get(K2_84735, NM(202), SITE(124861)))); }) + 12.0) / 24.0)) * 24.0));
}
// function 98612
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84826 = c[0]; Value w_84827 = c[1]; Value h4_84828 = c[2]; Value sd_84829 = c[3]; 
Value c2_84830 = get(B13_84826, NM(160), SITE(124988));
(void)({ const Value t187175 = c2_84830; invoke(t187175, NM(35), SITE(124989), nullptr, uint32_t(0)); });
(void)({ const Value t187176 = c2_84830; ({ const Value t187177[] = {Value(1.0), Value((-1.0))}; invoke(t187176, NM(176), SITE(124990), t187177, uint32_t(2)); }); });
(void)({ const Value t187178 = G.TOWER3_3173; ({ const Value t187179[] = {B13_84826, w_84827, h4_84828, sd_84829}; invoke(t187178, NM(1726), SITE(124991), t187179, uint32_t(4)); }); });
(void)({ const Value t187180 = c2_84830; invoke(t187180, NM(40), SITE(124992), nullptr, uint32_t(0)); });
return undefined;
}
// function 99866
Value w13939(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_85009 = c.fn->held_()[0]; const Value K2_85008 = c.fn->held_()[1];   
Value s2_85010 = add(get(q2_85009, NM(127), SITE(125207)), Value(40.0));
{ double i_85011 = 0.0;
for (; (i_85011 < 1500.0); (i_85011 = (i_85011 + 1.0)), (void)(s2_85010 = add(s2_85010, Value(100.0)))) {
if (truthy(({ const Value t187596[] = {get(K2_85008, NM(150), SITE(125208)), s2_85010}; call(G.roofOver_3141, undefined, t187596, uint32_t(2)); }))) {
return add(add(TX(8962), Value(Jmax(1.0, Jround((({ Value t187597 = s2_85010; (num(t187597) - num(get(q2_85009, NM(127), SITE(125209)))); }) / 1000.0))))), TX(8963));
}
} }
return TX(2);
}
// glass 100807
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85375 = c[0]; Value i_85376 = c[1]; Value B13_85377 = c[2]; Value T6_85378 = c[3]; Value P15_85379 = c[4]; Value mat5_85380 = c[5]; 
const Value t188699 = K2_85375; needObject(t188699); Value L5_85381 = get(t188699, NM(192), SITE(125858)); Value c2_85382 = get(t188699, NM(160), SITE(125859)); Value sd_85383 = ({ const Value t188700 = get(i_85376, NM(137), SITE(125860)); truthy(t188700) ? t188700 : Value(1.0); }); Value WOOD7_85384 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t188701(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t188703[] = {sd_85383, Value(1.0)}; call(G.hash_264, undefined, t188703, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t188704[] = {sd_85383, Value(2.0)}; call(G.hash_264, undefined, t188704, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t188701.next();) { const Value t188702 = listOf(t188701.now()); Value x_85385 = element(t188702, 0.0); Value h4_85386 = element(t188702, 1.0); Value r_85387 = element(t188702, 2.0);
{
(void)({ const Value t188705 = P15_85379; ({ const Value t188706[] = {listed({listed({listed({x_85385, Value(4.8)}), listed({add(x_85385, Value(0.1)), Value((num(h4_85386) - num(r_85387)))})}), listed({listed({x_85385, Value(6.0)}), listed({Value((num(x_85385) - (num(r_85387) * 0.5))), Value((num(h4_85386) - (num(r_85387) * 0.7)))})}), listed({listed({x_85385, Value(6.3)}), listed({add(x_85385, Value((num(r_85387) * 0.5))), Value((num(h4_85386) - (num(r_85387) * 0.5)))})})}), ({ const Value t188707[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_85380, undefined, t188707, uint32_t(1)); }), Value((0.16 * num(get(P15_85379, NM(265), SITE(125861)))))}; invoke(t188705, NM(276), SITE(125862), t188706, uint32_t(3)); }); });
{ double e_85388 = 0.0;
for (; (e_85388 < 3.0); (e_85388 = (e_85388 + 1.0))) {
{
(void)({ const Value t188709 = c2_85382; invoke(t188709, NM(180), SITE(125863), nullptr, uint32_t(0)); });
{ double q2_85389 = 0.0;
for (; (q2_85389 < 6.0); (q2_85389 = (q2_85389 + 1.0))) {
{
double a2_85390 = ({ double t188711 = (q2_85389 * 1.05); (t188711 + e_85388); }); double R5_85391 = (num(r_85387) * (0.42 + (0.16 * num(({ const Value t188712[] = {sd_85383, Value(q2_85389), Value(e_85388)}; call(G.hash_264, undefined, t188712, uint32_t(3)); }))))); Value u_85392 = add(x_85385, Value(((std::cos(a2_85390) * num(r_85387)) * 0.72))); double v_85393 = ({ double t188713 = (num(h4_85386) - 0.3); (t188713 + ((std::sin(a2_85390) * num(r_85387)) * 0.5)); });
(void)({ const Value t188714 = c2_85382; ({ const Value t188715[] = {({ Value t188718 = ({ const Value t188716 = P15_85379; ({ const Value t188717[] = {u_85392}; invoke(t188716, NM(114), SITE(125864), t188717, uint32_t(1)); }); }); add(t188718, Value((R5_85391 * num(get(P15_85379, NM(265), SITE(125865)))))); }), ({ const Value t188719 = P15_85379; ({ const Value t188720[] = {Value(v_85393)}; invoke(t188719, NM(271), SITE(125866), t188720, uint32_t(1)); }); })}; invoke(t188714, NM(187), SITE(125867), t188715, uint32_t(2)); }); });
(void)({ const Value t188721 = c2_85382; ({ const Value t188722[] = {({ const Value t188723 = P15_85379; ({ const Value t188724[] = {u_85392}; invoke(t188723, NM(114), SITE(125868), t188724, uint32_t(1)); }); }), ({ const Value t188725 = P15_85379; ({ const Value t188726[] = {Value(v_85393)}; invoke(t188725, NM(271), SITE(125869), t188726, uint32_t(1)); }); }), Value((R5_85391 * num(get(P15_85379, NM(265), SITE(125870))))), Value(0.0), Value(G.TAU52_3325)}; invoke(t188721, NM(196), SITE(125871), t188722, uint32_t(5)); }); });
}
} }
(void)({ const Value t188729 = ({ const Value t188727[] = {({ Value t188728 = G.LEAF4_3333; element(t188728, e_85388); })}; call(mat5_85380, undefined, t188727, uint32_t(1)); }); set(c2_85382, NM(27), t188729, SITE(125872)); t188729; });
(void)({ const Value t188730 = c2_85382; invoke(t188730, NM(182), SITE(125873), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t188731[] = {K2_85375, P15_85379, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_85383, mat5_85380, Value(34.0)}; call(G.leaves2_3340, undefined, t188731, uint32_t(9)); });
(void)({ const Value t188732 = P15_85379; ({ const Value t188733[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t188734[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_85380, undefined, t188734, uint32_t(1)); })}; invoke(t188732, NM(113), SITE(125874), t188733, uint32_t(5)); }); });
(void)({ const Value t188735 = T6_85378; ({ const Value t188736[] = {B13_85377}; invoke(t188735, NM(430), SITE(125875), t188736, uint32_t(1)); }); });
(void)({ const Value t188737 = P15_85379; ({ const Value t188738[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t188739[] = {WOOD7_85384}; call(mat5_85380, undefined, t188739, uint32_t(1)); })}; invoke(t188737, NM(113), SITE(125876), t188738, uint32_t(5)); }); });
(void)({ const Value t188740 = P15_85379; ({ const Value t188741[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t188740, NM(276), SITE(125877), t188741, uint32_t(3)); }); });
for (Walk t188742(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t188742.next();) { Value x_85394 = t188742.now();
(void)({ const Value t188743 = P15_85379; ({ const Value t188744[] = {Value((num(x_85394) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t188745[] = {({ const Value t188746 = WOOD7_85384; ({ const Value t188747[] = {Value(function(w14000, "", 1, {}, 2))}; invoke(t188746, NM(16), SITE(125878), t188747, uint32_t(1)); }); })}; call(mat5_85380, undefined, t188745, uint32_t(1)); })}; invoke(t188743, NM(113), SITE(125879), t188744, uint32_t(5)); }); });
}
{ double e_85396 = 0.0;
for (; (e_85396 < 7.0); (e_85396 = (e_85396 + 1.0))) {
(void)({ const Value t188749[] = {K2_85375, P15_85379, ({ double t188751 = ((-10.2) + (e_85396 * 3.4)); add(Value(t188751), ({ const Value t188750[] = {sd_85383, Value(e_85396), Value(6.0)}; call(G.hash_264, undefined, t188750, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t188752[] = {sd_85383, Value(e_85396), Value(7.0)}; call(G.hash_264, undefined, t188752, uint32_t(3)); }))))), add(sd_85383, Value(e_85396)), mat5_85380}; call(G.vine_3341, undefined, t188749, uint32_t(7)); });
} }
(void)({ const Value t188753 = P15_85379; ({ const Value t188754[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t188755[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_85380, undefined, t188755, uint32_t(1)); })}; invoke(t188753, NM(113), SITE(125880), t188754, uint32_t(5)); }); });
(void)({ const Value t188756[] = {K2_85375, P15_85379, ({ const Value t188757[] = {i_85376, get(G.NAMES8_3337, NM(296), SITE(125881))}; call(G.pickOf2_3336, undefined, t188757, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t188758[] = {i_85376, listed({G.MINT_3330, G.AMBER2_3329, G.CYAN_3328}), Value(2.0)}; call(G.pickOf2_3336, undefined, t188758, uint32_t(3)); })}; call(G.neonText2_2710, undefined, t188756, uint32_t(7)); });
(void)({ const Value t188759 = P15_85379; ({ const Value t188760[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t188761[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_85380, undefined, t188761, uint32_t(1)); })}; invoke(t188759, NM(113), SITE(125882), t188760, uint32_t(5)); }); });
(void)({ const Value t188762[] = {K2_85375, P15_85379, TX(8976), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3326}; call(G.neonText2_2710, undefined, t188762, uint32_t(7)); });
{ double e_85397 = 0.0;
for (; (e_85397 < 8.0); (e_85397 = (e_85397 + 1.0))) {
(void)({ const Value t188764 = P15_85379; ({ const Value t188765[] = {listed({listed({Value((10.4 + (e_85397 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_85397 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_85397 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_85397 * 0.8))), Value(2.7)})}), ({ const Value t188766[] = {(truthy(double(i32(e_85397) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_85378, NM(1040), SITE(125883)))}; call(mat5_85380, undefined, t188766, uint32_t(1)); })}; invoke(t188764, NM(275), SITE(125884), t188765, uint32_t(2)); }); });
} }
for (Walk t188767(listed({Value(10.5), Value(16.3)})); t188767.next();) { Value x_85398 = t188767.now();
(void)({ const Value t188768 = P15_85379; ({ const Value t188769[] = {x_85398, Value(0.0), Value(0.12), Value(3.5), ({ const Value t188770[] = {WOOD7_85384}; call(mat5_85380, undefined, t188770, uint32_t(1)); })}; invoke(t188768, NM(113), SITE(125885), t188769, uint32_t(5)); }); });
}
(void)({ const Value t188771 = P15_85379; ({ const Value t188772[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t188773[] = {WOOD7_85384}; call(mat5_85380, undefined, t188773, uint32_t(1)); })}; invoke(t188771, NM(113), SITE(125886), t188772, uint32_t(5)); }); });
(void)({ const Value t188774 = P15_85379; ({ const Value t188775[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t188776[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_85380, undefined, t188776, uint32_t(1)); })}; invoke(t188774, NM(113), SITE(125887), t188775, uint32_t(5)); }); });
(void)({ const Value t188777 = P15_85379; ({ const Value t188778[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t188779[] = {WOOD7_85384}; call(mat5_85380, undefined, t188779, uint32_t(1)); })}; invoke(t188777, NM(113), SITE(125888), t188778, uint32_t(5)); }); });
(void)({ const Value t188780 = P15_85379; ({ const Value t188781[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t188782[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_85380, undefined, t188782, uint32_t(1)); })}; invoke(t188780, NM(113), SITE(125889), t188781, uint32_t(5)); }); });
(void)({ const Value t188783[] = {K2_85375, P15_85379, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_85383, Value(3.0)), mat5_85380, Value(14.0)}; call(G.leaves2_3340, undefined, t188783, uint32_t(9)); });
{
double x_85399 = (-13.6);
(void)({ const Value t188784 = P15_85379; ({ const Value t188785[] = {Value((x_85399 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t188786[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_85380, undefined, t188786, uint32_t(1)); })}; invoke(t188784, NM(113), SITE(125890), t188785, uint32_t(5)); }); });
(void)({ const Value t188789 = ({ const Value t188787 = K2_85375; ({ const Value t188788[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t188787, NM(263), SITE(125891), t188788, uint32_t(2)); }); }); set(c2_85382, NM(179), t188789, SITE(125892)); t188789; });
(void)({ const double t188790 = Jmax(1.0, (0.05 * num(get(P15_85379, NM(265), SITE(125893))))); set(c2_85382, NM(183), Value(t188790), SITE(125894)); t188790; });
(void)({ const Value t188791 = c2_85382; invoke(t188791, NM(180), SITE(125895), nullptr, uint32_t(0)); });
for (Walk t188792(listed({Value((-1.0)), Value(1.0)})); t188792.next();) { Value s2_85400 = t188792.now();
for (Walk t188793(listed({Value(0.5), Value(1.1)})); t188793.next();) { Value w_85401 = t188793.now();
{
(void)({ const Value t188794 = c2_85382; ({ const Value t188795[] = {({ const Value t188796 = P15_85379; ({ const Value t188797[] = {Value(x_85399)}; invoke(t188796, NM(114), SITE(125896), t188797, uint32_t(1)); }); }), ({ const Value t188798 = P15_85379; ({ const Value t188799[] = {Value(1.9)}; invoke(t188798, NM(271), SITE(125897), t188799, uint32_t(1)); }); })}; invoke(t188794, NM(187), SITE(125898), t188795, uint32_t(2)); }); });
(void)({ const Value t188800 = c2_85382; ({ const Value t188801[] = {({ const Value t188802 = P15_85379; ({ const Value t188803[] = {Value((x_85399 + ((num(s2_85400) * num(w_85401)) * 0.6)))}; invoke(t188802, NM(114), SITE(125899), t188803, uint32_t(1)); }); }), ({ const Value t188804 = P15_85379; ({ const Value t188805[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_85375, NM(154), SITE(125900))) * 5.0)), w_85401))))))}; invoke(t188804, NM(271), SITE(125901), t188805, uint32_t(1)); }); }), ({ const Value t188806 = P15_85379; ({ const Value t188807[] = {Value((x_85399 + (num(s2_85400) * num(w_85401))))}; invoke(t188806, NM(114), SITE(125902), t188807, uint32_t(1)); }); }), ({ const Value t188808 = P15_85379; ({ const Value t188809[] = {Value(0.6)}; invoke(t188808, NM(271), SITE(125903), t188809, uint32_t(1)); }); })}; invoke(t188800, NM(243), SITE(125904), t188801, uint32_t(4)); }); });
}
}
}
(void)({ const Value t188810 = c2_85382; invoke(t188810, NM(184), SITE(125905), nullptr, uint32_t(0)); });
}
(void)({ const Value t188811[] = {K2_85375, P15_85379, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3326, Value(1.0), Value(1.5)}; call(G.lampRow_2763, undefined, t188811, uint32_t(6)); });
return undefined;
}
// bigdome 101740
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85747 = c[0]; Value i_85748 = c[1]; Value T6_85749 = c[2]; 
Value P15_85750 = ({ const Value t189667[] = {K2_85747, i_85748, T6_85749}; call(G.begin2_3370, undefined, t189667, uint32_t(3)); }); Value mat5_85751 = ({ const Value t189668[] = {K2_85747, T6_85749}; call(G.matOf_3387, undefined, t189668, uint32_t(2)); }); const Value t189669 = K2_85747; needObject(t189669); Value c2_85752 = get(t189669, NM(160), SITE(126416)); Value L5_85753 = get(t189669, NM(192), SITE(126417)); double R5_85754 = 52.0; Value r_85755 = get(T6_85749, NM(158), SITE(126418));
(void)f3660(K2_85747, P15_85750, Value(0.0), Value(R5_85754), made(SHAPE(2107), {mat5_85751, get(i_85748, NM(137), SITE(126419)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_85756 = 0.0;
for (; (e_85756 < 7.0); (e_85756 = (e_85756 + 1.0))) {
{
double x_85757 = ({ double t189672 = ((e_85756 - 3.0) * 12.0); (t189672 + (4.0 * (num(({ const Value t189671[] = {Value(e_85756)}; call(r_85755, undefined, t189671, uint32_t(1)); })) - 0.5))); }); double h4_85758 = (12.0 + ({ double t189674 = (20.0 * num(({ const Value t189673[] = {Value((e_85756 + 9.0))}; call(r_85755, undefined, t189673, uint32_t(1)); }))); (t189674 * (1.0 - (std::fabs((e_85756 - 3.0)) / 4.4))); })); double w_85759 = (3.4 + (2.0 * num(({ const Value t189675[] = {Value((e_85756 + 20.0))}; call(r_85755, undefined, t189675, uint32_t(1)); }))));
(void)({ const Value t189676 = P15_85750; ({ const Value t189677[] = {Value((x_85757 - w_85759)), Value(1.0), Value((2.0 * w_85759)), Value(h4_85758), ({ const Value t189678[] = {({ Value t189679 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t189679, Jmod(e_85756, 3.0)); })}; call(mat5_85751, undefined, t189678, uint32_t(1)); })}; invoke(t189676, NM(113), SITE(126420), t189677, uint32_t(5)); }); });
if (less(get(P15_85750, NM(265), SITE(126421)), Value(0.7), 1)) {
{ double y_85760 = 3.0;
for (; (y_85760 < (h4_85758 - 1.0)); (void)(y_85760 = (y_85760 + 3.4))) {
{ double q2_85761 = (-1.0);
for (; (q2_85761 <= 1.0); (q2_85761 = (q2_85761 + 1.0))) {
{
(void)({ const Value t189685 = ({ const Value t189682[] = {K2_85747, ({ const Value t189683[] = {({ Value t189684 = get(i_85748, NM(137), SITE(126422)); add(t189684, Value(e_85756)); }), Value(double(i32(y_85760) | i32(0.0))), Value((q2_85761 + 2.0))}; call(G.hash_264, undefined, t189683, uint32_t(3)); })}; call(G.pane3_2706, undefined, t189682, uint32_t(2)); }); set(c2_85752, NM(27), t189685, SITE(126423)); t189685; });
(void)({ const Value t189686 = c2_85752; ({ const Value t189687[] = {({ const Value t189688 = P15_85750; ({ const Value t189689[] = {Value(((x_85757 + ((q2_85761 * w_85759) * 0.6)) - 0.7))}; invoke(t189688, NM(114), SITE(126424), t189689, uint32_t(1)); }); }), ({ const Value t189690 = P15_85750; ({ const Value t189691[] = {Value((y_85760 + 1.8))}; invoke(t189690, NM(271), SITE(126425), t189691, uint32_t(1)); }); }), Value((1.4 * num(get(P15_85750, NM(265), SITE(126426))))), Value((1.7 * num(get(P15_85750, NM(265), SITE(126427)))))}; invoke(t189686, NM(46), SITE(126428), t189687, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t189692(listed({Value(((-R5_85754) - 15.0)), Value((R5_85754 + 15.0))})); t189692.next();) { Value x_85762 = t189692.now();
(void)f3660(K2_85747, P15_85750, x_85762, Value(13.0), made(SHAPE(2108), {mat5_85751, add(get(i_85748, NM(137), SITE(126429)), x_85762), Value(0.66)}));
}
return undefined;
}
// meadow2 102440
Value w14139(const Call& c) { (void)c;     Value t190312 = c[0]; if (t190312.undef()) t190312 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_86060 = t190312; Value t190313 = c[1]; if (t190313.undef()) t190313 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_86061 = t190313; 
return Value(function(w14140, "", 1, {g_86060, w_86061}, 2));
}
// high2 102836
Value w14195(const Call& c) { Globals& G = *now_; (void)c;     Value r_86431 = c[0]; 
(void)(r_86431 = Value(std::fabs(num(r_86431))));
{ double i_86432 = 1.0;
for (; ({ double t190991 = i_86432; less(Value(t190991), lengthOf(G.FUJI_3478, SITE(127099)), 0); }); (i_86432 = (i_86432 + 1.0))) {
if (({ Value t190993 = r_86431; less(t190993, element(({ Value t190992 = G.FUJI_3478; element(t190992, i_86432); }), 0.0), 0); })) {
{
const Value t190995 = listOf(({ Value t190994 = G.FUJI_3478; element(t190994, (i_86432 - 1.0)); })); Value a2_86433 = element(t190995, 0.0); Value h4_86434 = element(t190995, 1.0); const Value t190997 = listOf(({ Value t190996 = G.FUJI_3478; element(t190996, i_86432); })); Value b_86435 = element(t190997, 0.0); Value g_86436 = element(t190997, 1.0);
return ({ const Value t190998[] = {h4_86434, g_86436, Value(({ double t190999 = (num(r_86431) - num(a2_86433)); (t190999 / (num(b_86435) - num(a2_86433))); }))}; call(G.mix3_261, undefined, t190998, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// r 103344
Value f14218(double e_86553, double k_86554, double n3_86555) { Globals& G = *now_; 
return ({ const Value t191216[] = {Value((777.0 + n3_86555)), Value(e_86553), Value(k_86554)}; call(G.hash_264, undefined, t191216, uint32_t(3)); });
}
// function 105579
Value w14289(const Call& c) { (void)c;   const Value k_86958 = c.fn->held_()[0];  Value q2_86960 = c[0]; Value e_86961 = c[1]; 
return Value(((num(q2_86960) - ((num(k_86958) * (num(e_86961) - 15.0)) * 100.0)) - 2.0));
}
// function 108103
Value w14540(const Call& c) { (void)c;   const Value a2_88558 = c.fn->held_()[0]; const Value b_88559 = c.fn->held_()[1]; const Value f3_88560 = c.fn->held_()[2];  Value e_88561 = c[0]; 
Value d_88562 = ({ const Value t196488 = ({ const Value t196487 = get(e_88561, NM(293), SITE(130072)); !t196487.none() ? t196487 : get(e_88561, NM(359), SITE(130073)); }); !t196488.none() ? t196488 : Value(0.0); });
return ({ const bool t196490 = (less(a2_88558, b_88559, 2) ? (less(d_88562, a2_88558, 3) && less(d_88562, b_88559, 2)) : (less(d_88562, a2_88558, 3) || less(d_88562, b_88559, 2))); !t196490 ? Value(t196490) : ({ const Value t196489[] = {e_88561}; call(f3_88560, undefined, t196489, uint32_t(1)); }); });
}
// function 108131
Value w14549(const Call& c) { (void)c;     Value i_88607 = c[0]; 
return get(i_88607, NM(78), SITE(130084));
}
// lay_ 109050
Value w14600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88801 = c[0]; Value o_88802 = c[1]; 
double d_88803 = std::fabs(num(o_88802)); Value a2_88804 = ({ const Value t196995 = self; ({ const Value t196996[] = {s2_88801, Value(d_88803)}; invoke(t196995, NM(838), SITE(130330), t196996, uint32_t(2)); }); }); Value t_88805 = ({ const Value t196997 = self; ({ const Value t196998[] = {s2_88801, Value(d_88803), a2_88804}; invoke(t196997, NM(1137), SITE(130331), t196998, uint32_t(3)); }); }); double c2_88806 = std::cos(num(a2_88804)); double n3_88807 = std::sin(num(a2_88804));
return listed({Value(({ double t196999 = (c2_88806 * num(o_88802)); (t196999 + (n3_88807 * num(t_88805))); })), Value(({ double t197000 = (n3_88807 * num(o_88802)); (t197000 - (c2_88806 * num(t_88805))); }))});
}
// tube 111143
Value w14768(const Call& c) { (void)c;     Value T6_89681 = c[0]; Value sc_89682 = c[1]; Value L5_89683 = c[2]; Value i_89684 = c[3]; 
const Value t198301 = T6_89681; needObject(t198301); Value box11_89685 = get(t198301, NM(113), SITE(131204)); double s2_89686 = (num(get(i_89684, NM(78), SITE(131205))) - 2.6);
(void)({ const Value t198302[] = {Value((s2_89686 + 0.4)), Value((s2_89686 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_89685, undefined, t198302, uint32_t(7)); });
return undefined;
}
// closer 111581
Value w14795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89797 = c[0]; Value F7_89798 = c[1]; 
if (truthy(({ const bool t198474 = less(get(g_89797, NM(139), SITE(131300)), Value(200.0), 0); t198474 ? Value(t198474) : get(F7_89798, NM(98), SITE(131301)); }))) {
return get(g_89797, NM(139), SITE(131302));
}
Value c2_89799 = get(self, NM(160), SITE(131303)); Value w_89800 = get(c2_89799, NM(4), SITE(131304)); double a2_89801 = ({ Value t198475 = get(g_89797, NM(78), SITE(131305)); (num(t198475) - num(get(F7_89798, NM(371), SITE(131306)))); }); Value b_89802 = ({ Value t198476 = get(g_89797, NM(78), SITE(131307)); add(t198476, get(F7_89798, NM(371), SITE(131308))); });
if (truthy(({ const Value t198479 = ({ const Value t198477 = w_89800; ({ const Value t198478[] = {Value((a2_89801 - 900.0)), b_89802, TX(61)}; invoke(t198477, NM(75), SITE(131309), t198478, uint32_t(3)); }); }); ({ const Value t198480[] = {Value(function(w14796, "", 1, {Value(a2_89801)}, 2))}; invoke(t198479, NM(56), SITE(131310), t198480, uint32_t(1)); }); }))) {
return get(g_89797, NM(139), SITE(131311));
}
Value S37_89803 = ({ const Value t198485 = ({ const Value t198483 = ({ const Value t198481 = w_89800; ({ const Value t198482[] = {Value((a2_89801 - 100.0)), add(b_89802, Value(100.0)), TX(204)}; invoke(t198481, NM(75), SITE(131312), t198482, uint32_t(3)); }); }); ({ const Value t198484[] = {Value(function(w14797, "", 1, {g_89797}, 2))}; invoke(t198483, NM(53), SITE(131313), t198484, uint32_t(1)); }); }); ({ const Value t198486[] = {Value(function(w14798, "", 1, {c2_89799}, 2))}; invoke(t198485, NM(16), SITE(131314), t198486, uint32_t(1)); }); });
for (Walk t198487(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t198487.next();) { Value z_89812 = t198487.now();
if (((less(z_89812, Value((num(get(g_89797, NM(139), SITE(131315))) - 20.0)), 0) && !truthy(({ const Value t198488 = S37_89803; ({ const Value t198489[] = {Value(function(w14800, "", 1, {z_89812}, 2))}; invoke(t198488, NM(56), SITE(131316), t198489, uint32_t(1)); }); }))) && !f14799(z_89812, a2_89801, b_89802, c2_89799))) {
return z_89812;
}
}
return get(g_89797, NM(139), SITE(131317));
}
// function 111585
Value w14798(const Call& c) { (void)c;   const Value c2_89799 = c.fn->held_()[0];  Value i_89807 = c[0]; 
return ({ const Value t198491 = get(c2_89799, NM(3340), SITE(131321)); ({ const Value t198492[] = {i_89807, Value(4.6)}; invoke(t198491, NM(1600), SITE(131322), t198492, uint32_t(2)); }); });
}
// wing 111921
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value e_90115 = c[0]; 
return Value(({ double t198851 = G.WING_3836; (t198851 + (0.1 * Jmax(0.0, (-num(e_90115))))); }));
}
// function 113475
Value w14926(const Call& c) { (void)c;   const Value a2_90475 = c.fn->held_()[0]; const Value b_90476 = c.fn->held_()[1];  Value d_90485 = c[0]; 
return Value((({ Value t199495 = ({ Value t199494 = get(d_90485, NM(654), SITE(132052)); add(t199494, get(d_90485, NM(121), SITE(132053))); }); less(t199495, Value((num(a2_90475) - 60.0)), 1); }) && ({ double t199497 = ({ Value t199496 = get(d_90485, NM(654), SITE(132054)); (num(t199496) - num(get(d_90485, NM(121), SITE(132055)))); }); less(Value(t199497), add(b_90476, Value(60.0)), 0); })));
}
// function 113482
Value w14929(const Call& c) { (void)c;     Value q2_90489 = c[0]; 
return made(SHAPE(525), {get(q2_90489, NM(126), SITE(132060)), get(q2_90489, NM(127), SITE(132061))});
}
// RING 113648
Value w14966(const Call& c) { (void)c;     Value P15_90662 = c[0]; Value top3_90663 = c[1]; Value put7_90664 = c[2]; 
{ double j_90665 = 1.0;
for (; ({ double t199733 = (j_90665 + 2.0); less(Value(t199733), lengthOf(P15_90662, SITE(132264)), 0); }); (j_90665 = (j_90665 + 1.0))) {
(void)({ const Value t199734[] = {element(P15_90662, j_90665), element(P15_90662, (j_90665 + 1.0)), listed({element(element(P15_90662, (j_90665 + 1.0)), 0.0), top3_90663}), listed({element(element(P15_90662, j_90665), 0.0), top3_90663})}; call(put7_90664, undefined, t199734, uint32_t(4)); });
} }
return undefined;
}
// function 113785
Value w15001(const Call& c) { (void)c;     Value p_90852 = c[0]; 
return element(p_90852, 0.0);
}
// e 113976
Value f15047(Value v_91126, Value c2_91127, Value L5_91047, Value p_91117, double h4_91124, Value q2_91118) { 
Value f3_91128 = f15041(v_91126);
(void)({ const Value t200474 = L5_91047; ({ const Value t200475[] = {f15043(p_91117, f3_91128, h4_91124), f15043(p_91117, f3_91128, (-h4_91124)), f15043(q2_91118, f3_91128, (-h4_91124)), f15043(q2_91118, f3_91128, h4_91124), c2_91127, Value(3.0)}; invoke(t200474, NM(1437), SITE(132579), t200475, uint32_t(6)); }); });
return undefined;
}
// o 114020
Value f15055(Value z0_91194, Value clip2_91183, Value side8_91187, Value k_91176) { 
return Value(function(w15056, "", 1, {clip2_91183, side8_91187, z0_91194, k_91176}, 2));
}
Value w15055(const Call& c) { (void)c; const Value clip2_91183 = c.fn->held_()[0]; const Value side8_91187 = c.fn->held_()[1]; const Value k_91176 = c.fn->held_()[2]; return Value(f15055(c[0], clip2_91183, side8_91187, k_91176)); }
// function 114127
Value w15094(const Call& c) { (void)c;   const Value o_91340 = c.fn->held_()[0];  Value f3_91349 = c[0]; 
return Value((num(({ const Value t200740[] = {f3_91349}; call(o_91340, undefined, t200740, uint32_t(1)); })) - 0.7));
}
// look 114348
Value w15151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_91605 = (truthy(get(get(self, NM(763), SITE(133047)), NM(1691), SITE(133048))) ? (less(get(get(self, NM(763), SITE(133037)), NM(115), SITE(133038)), Value(0.0), 1) ? Value((num(get(get(self, NM(763), SITE(133033)), NM(126), SITE(133034))) - 20.0)) : add(get(get(self, NM(763), SITE(133035)), NM(127), SITE(133036)), Value(20.0))) : (({ Value t201053 = get(get(self, NM(763), SITE(133045)), NM(126), SITE(133046)); !equal(t201053, ({ 0.0; undefined; })); }) ? Value((num(({ Value t201052 = get(get(self, NM(763), SITE(133039)), NM(126), SITE(133040)); add(t201052, get(get(self, NM(763), SITE(133041)), NM(127), SITE(133042))); })) / 2.0)) : get(get(self, NM(763), SITE(133043)), NM(654), SITE(133044)))); Value n3_91606 = ({ const Value t201054 = get(self, NM(1379), SITE(133049)); ({ const Value t201055[] = {s2_91605}; invoke(t201054, NM(3367), SITE(133050), t201055, uint32_t(1)); }); });
if ((std::fabs((num(n3_91606) - num(get(self, NM(146), SITE(133051))))) > 0.04)) {
{
(void)({ const Value t201056 = n3_91606; set(self, NM(146), t201056, SITE(133052)); t201056; });
if (truthy(get(self, NM(2056), SITE(133053)))) {
(void)({ const Value t201059 = ({ const Value t201057 = get(self, NM(75), SITE(133054)); ({ const Value t201058[] = {Value(function(w15152, "", 1, {}, 2))}; invoke(t201057, NM(53), SITE(133055), t201058, uint32_t(1)); }); }); set(self, NM(1737), t201059, SITE(133056)); t201059; });
}
}
}
return undefined;
}
// function 116226
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92065 = c.fn->held_()[0]; const Value Q6_92064 = c.fn->held_()[1]; const Value dt_92059 = c.fn->held_()[2];  Value i_92073 = c[0]; 
return ({ const Value t201815[] = {element(get(P15_92065, NM(203), SITE(133728)), i_92073), element(get(Q6_92064, NM(203), SITE(133729)), i_92073), Value(f15276(11.0, dt_92059))}; call(G.mix8_3997, undefined, t201815, uint32_t(3)); });
}
// go 116843
Value w15302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_92205 = c[0]; 
Value A3_92206 = get(self, NM(1867), SITE(133889)); Value h4_92207 = ({ const Value t202168 = get(self, NM(133), SITE(133890)); !t202168.none() ? t202168 : Value(0.0); }); Value l_92208 = ({ const Value t202173 = ({ const Value t202169 = A3_92206; ({ const Value t202170[] = {Value(function(w15303, "", 1, {which_92205}, 2))}; invoke(t202169, NM(381), SITE(133891), t202170, uint32_t(1)); }); }); truthy(t202173) ? t202173 : ((equal(get(self, NM(1098), SITE(133896)), TX(218)) && (less(h4_92207, Value(16.3), 1) && less(h4_92207, Value(17.2), 0))) ? element(A3_92206, 0.0) : element(A3_92206, (equal(get(self, NM(146), SITE(133895)), Value(0.0)) ? 0.0 : double(i32(({ Value t202172 = ({ const Value t202171[] = {get(self, NM(137), SITE(133892)), Value(71.0), get(self, NM(146), SITE(133893))}; call(G.hash_264, undefined, t202171, uint32_t(3)); }); (num(t202172) * num(lengthOf(A3_92206, SITE(133894)))); })) | i32(0.0))))); });
({ const Value t202174 = self; const Value t202176 = get(t202174, NM(146), SITE(133897)); const double t202177 = (num(t202176) + 1.0); set(t202174, NM(146), Value(t202177), SITE(133898)); t202177; });
(void)({ const Value t202181 = ({ Obj* t202178 = object(5); copyInto(t202178, l_92208); t202178->put(NM(153), Value(0.0)); t202178->put(NM(131), ({ const Value t202180 = ({ Value t202179 = get(self, NM(2732), SITE(133899)); element(t202179, get(l_92208, NM(65), SITE(133900))); }); truthy(t202180) ? t202180 : Value(1.0); })); t202178->put(NM(742), Value(false)); t202178->put(NM(1186), Value(0.0)); Value{t202178}; }); set(self, NM(2149), t202181, SITE(133901)); t202181; });
(void)({ const Value t202182 = get(self, NM(1295), SITE(133902)); ({ const Value t202183[] = {TX(5288)}; invoke(t202182, NM(2), SITE(133903), t202183, uint32_t(1)); }); });
return l_92208;
}
// marks 118499
Value w15396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_92586 = c[0]; Value len3_92587 = c[1]; Value fine2_92588 = c[2]; 
Value w_92589 = get(self, NM(4), SITE(134603)); Value M7_92590 = ({ Value t203058; t203058 = ({ const Value t203059 = get(self, NM(351), SITE(134604)); if (t203059.none()) goto L203057; ({ const Value t203060[] = {S03_92586, add(S03_92586, len3_92587)}; invoke(t203059, NM(218), SITE(134605), t203060, uint32_t(2)); }); }); L203057: t203058; }); Value more8_92591 = (truthy(M7_92590) ? ({ const Value t203063 = ({ const Value t203061 = w_92589; ({ const Value t203062[] = {Value((num(S03_92586) - 5.0)), add(add(S03_92586, len3_92587), Value(5.0)), TX(48)}; invoke(t203061, NM(75), SITE(134606), t203062, uint32_t(3)); }); }); ({ const Value t203064[] = {Value(function(w15397, "", 1, {}, 2))}; invoke(t203063, NM(510), SITE(134607), t203064, uint32_t(1)); }); }) : f4219(w_92589, S03_92586, add(S03_92586, len3_92587)));
(void)({ const Value t203065 = more8_92591; ({ Arr* t203066 = array(1); spread(t203066, ({ Value t203067 = get(self, NM(79), SITE(134608)); f4048(w_92589, t203067, S03_92586, add(S03_92586, len3_92587), fine2_92588); })); const Value t203066r = invoke(t203065, NM(2), SITE(134609), t203066->a, uint32_t(t203066->n)); keep(t203066); t203066r; }); });
if (truthy(({ const Value t203069 = ({ const Value t203068 = fine2_92588; !truthy(t203068) ? t203068 : Value(!truthy(M7_92590)); }); !truthy(t203069) ? t203069 : Value(!truthy(get(w_92589, NM(123), SITE(134610)))); }))) {
for (Walk t203070(({ const Value t203071 = get(self, NM(79), SITE(134611)); ({ const Value t203072[] = {Value((num(S03_92586) - 30.0)), add(add(S03_92586, len3_92587), Value(30.0))}; invoke(t203071, NM(1434), SITE(134612), t203072, uint32_t(2)); }); })); t203070.next();) { Value q2_92593 = t203070.now();
for (Walk t203073(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t203073.next();) { Value e_92594 = t203073.now();
(void)({ const Value t203074 = more8_92591; ({ const Value t203075[] = {add(get(q2_92593, NM(126), SITE(134613)), e_92594), Value((num(get(q2_92593, NM(127), SITE(134614))) - num(e_92594)))}; invoke(t203074, NM(2), SITE(134615), t203075, uint32_t(2)); }); });
}
}
}
return more8_92591;
}
// dim15 119337
Value f15537(Value c2_93325, double k_93326) { 
return listed({Value((num(element(c2_93325, 0.0)) * k_93326)), Value((num(element(c2_93325, 1.0)) * k_93326)), Value((num(element(c2_93325, 2.0)) * k_93326))});
}
// function 119406
Value w15547(const Call& c) { (void)c;   Box* X_93411 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_93414 = c[0]; 
return Value((({ Value t204794 = X_93411->v; less(t204794, Value((num(get(i_93414, NM(78), SITE(136107))) - 5.0)), 1); }) && ({ Value t204795 = X_93411->v; less(t204795, add(get(i_93414, NM(76), SITE(136108)), Value(5.0)), 0); })));
}
// function 119886
Value w15632(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value K2_93924 = c[0]; 
return f4351(K2_93924, i_93874, get(i_93874, NM(1886), SITE(137413)));
}
// quad2 120209
Value f15669(Value L5_94210, Value a2_94211, Value b_94212, Value y02_94213, Value y12_94214, double ua_94215, double ub_94216, Value c2_94185) { 
double va_94217 = ({ double t206379 = (num(get(c2_94185, NM(258), SITE(137829))) - num(y02_94213)); (t206379 / ({ Value t206378 = get(c2_94185, NM(258), SITE(137830)); (num(t206378) - num(get(c2_94185, NM(257), SITE(137831)))); })); }); double vb_94218 = ({ double t206381 = (num(get(c2_94185, NM(258), SITE(137832))) - num(y12_94214)); (t206381 / ({ Value t206380 = get(c2_94185, NM(258), SITE(137833)); (num(t206380) - num(get(c2_94185, NM(257), SITE(137834)))); })); });
(void)({ const Value t206382 = L5_94210; ({ const Value t206383[] = {element(a2_94211, 0.0), add(element(a2_94211, 2.0), y02_94213), element(a2_94211, 1.0), Value(ua_94215), Value(va_94217), element(b_94212, 0.0), add(element(b_94212, 2.0), y02_94213), element(b_94212, 1.0), Value(ub_94216), Value(va_94217), element(b_94212, 0.0), add(element(b_94212, 2.0), y12_94214), element(b_94212, 1.0), Value(ub_94216), Value(vb_94218), element(a2_94211, 0.0), add(element(a2_94211, 2.0), y02_94213), element(a2_94211, 1.0), Value(ua_94215), Value(va_94217), element(b_94212, 0.0), add(element(b_94212, 2.0), y12_94214), element(b_94212, 1.0), Value(ub_94216), Value(vb_94218), element(a2_94211, 0.0), add(element(a2_94211, 2.0), y12_94214), element(a2_94211, 1.0), Value(ua_94215), Value(vb_94218)}; invoke(t206382, NM(2), SITE(137835), t206383, uint32_t(30)); }); });
return undefined;
}
// hi 120833
double f15722(Value e_94583) { 
return ({ Value t207419 = get(e_94583, NM(814), SITE(138934)); (num(t207419) / num(get(e_94583, NM(221), SITE(138935)))); });
}
// stand6 122325
Value w15777(const Call& c) { (void)c;     Value h4_94780 = c[0]; Value low9_94781 = c[1]; 
Value y02_94782 = element(get(h4_94780, NM(448), SITE(139177)), 0.0); Value F7_94783 = ({ Value t207767 = get(h4_94780, NM(448), SITE(139178)); element(t207767, ({ double t207766 = (num(lengthOf(get(h4_94780, NM(448), SITE(139179)), SITE(139180))) - 1.0); Jmin(t207766, Jmax(0.0, Jround((num(get(h4_94780, NM(209), SITE(139181))) * 20.0)))); })); });
Value b_94785 = get(h4_94780, NM(694), SITE(139182)); Value a2_94786 = Value(0.3);
{ double i_94791 = 0.0;
for (; (i_94791 < 9.0); (i_94791 = (i_94791 + 1.0))) {
{
(void)(a2_94786 = ({ double t207771 = ({ double t207769 = Jmin(Jmax(0.15, f15778(0.37, b_94785, h4_94780, y02_94782)), 0.34); double t207770 = f15778(0.13, b_94785, h4_94780, y02_94782); Jmax(Jmax(t207769, t207770), ((0.15 * num(low9_94781)) + 0.02)); }); add(Value(t207771), get(h4_94780, NM(614), SITE(139183))); }));
(void)(b_94785 = Value(({ Value t207773 = get(h4_94780, NM(694), SITE(139184)); Jmin(num(t207773), (({ double t207772 = ((num(add(a2_94786, y02_94782)) - num(F7_94783)) / num(low9_94781)); (t207772 - num(get(h4_94780, NM(209), SITE(139185)))); }) - 0.05)); })));
}
} }
return listed({({ Value t207774 = get(h4_94780, NM(139), SITE(139186)); add(t207774, b_94785); }), add(y02_94782, a2_94786)});
}
// cut3 122741
Value f15838(Value o_95032, Value q2_95027) { Globals& G = *now_; 
double l_95033 = ({ const double t208184 = ({ double t208183 = ({ Value t208181 = element(o_95032, 0.0); (num(t208181) - num(element(q2_95027, 0.0))); }); Jhypot(t208183, ({ Value t208182 = element(o_95032, 1.0); (num(t208182) - num(element(q2_95027, 1.0))); })); }); truthy(t208184) ? t208184 : 1.0; }); double k_95034 = (Jmin(num(({ const Value t208185 = element(q2_95027, 2.0); truthy(t208185) ? t208185 : Value(0.0); })), (l_95033 / 2.0)) / l_95033);
return glue({({ const Value t208186[] = {({ Value t208188 = element(q2_95027, 0.0); add(t208188, Value((({ Value t208187 = element(o_95032, 0.0); (num(t208187) - num(element(q2_95027, 0.0))); }) * k_95034))); })}; call(G.N4_4220, undefined, t208186, uint32_t(1)); }), TX(1), ({ const Value t208189[] = {({ Value t208191 = element(q2_95027, 1.0); add(t208191, Value((({ Value t208190 = element(o_95032, 1.0); (num(t208190) - num(element(q2_95027, 1.0))); }) * k_95034))); })}; call(G.N4_4220, undefined, t208189, uint32_t(1)); })});
}
// back 123996
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95319 = c[0]; 
(void)({ const Value t209384 = P15_95319; ({ const Value t209385[] = {TX(9317), Value(0.5), TX(2629), Value(0.6)}; invoke(t209384, NM(579), SITE(139654), t209385, uint32_t(4)); }); });
(void)({ const Value t209386 = P15_95319; ({ const Value t209387[] = {TX(9318), Value(0.9), TX(2629), Value(0.7)}; invoke(t209386, NM(204), SITE(139655), t209387, uint32_t(4)); }); });
(void)({ const Value t209388 = P15_95319; ({ const Value t209389[] = {({ const Value t209390[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_4223, undefined, t209390, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.8)}; invoke(t209388, NM(204), SITE(139656), t209389, uint32_t(4)); }); });
for (Walk t209391(listed({Value(80.0), Value(116.0), Value(160.0)})); t209391.next();) { Value y_95320 = t209391.now();
(void)({ const Value t209392 = P15_95319; ({ const Value t209393[] = {({ const Value t209394[] = {Value((-50.0)), y_95320, Value((-40.0)), add(y_95320, Value(5.0)), Value(1.0)}; call(G.bx3_4223, undefined, t209394, uint32_t(5)); }), TX(2634), Value(0.85)}; invoke(t209392, NM(202), SITE(139657), t209393, uint32_t(3)); }); });
}
(void)({ const Value t209395[] = {P15_95319, ({ const Value t209396[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_4223, undefined, t209396, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_4266, undefined, t209395, uint32_t(5)); });
(void)({ const Value t209397[] = {P15_95319, ({ const Value t209398[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_4223, undefined, t209398, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane5_4265, undefined, t209397, uint32_t(5)); });
(void)({ const Value t209399[] = {P15_95319, Value(0.0), Value(108.0), Value(37.0), TX(2656)}; call(G.spare_4269, undefined, t209399, uint32_t(5)); });
(void)({ const Value t209400 = P15_95319; ({ const Value t209401[] = {({ const Value t209402[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_4223, undefined, t209402, uint32_t(5)); }), TX(2634)}; invoke(t209400, NM(202), SITE(139658), t209401, uint32_t(2)); }); });
(void)({ const Value t209403[] = {P15_95319, Value(77.0), Value(4.8), listed({listed({TX(1999), Value(108.0)}), listed({TX(47), Value(94.0)})})}; call(G.discs_4285, undefined, t209403, uint32_t(4)); });
(void)({ const Value t209404 = P15_95319; ({ const Value t209405[] = {TX(2648), ({ const Value t209406[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_4224, undefined, t209406, uint32_t(3)); })}; invoke(t209404, NM(287), SITE(139659), t209405, uint32_t(2)); }); });
(void)({ const Value t209407 = P15_95319; ({ const Value t209408[] = {({ const Value t209409[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_4223, undefined, t209409, uint32_t(5)); }), TX(2634)}; invoke(t209407, NM(202), SITE(139660), t209408, uint32_t(2)); }); });
(void)({ const Value t209410 = P15_95319; ({ const Value t209411[] = {({ const Value t209412[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_4223, undefined, t209412, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t209410, NM(266), SITE(139661), t209411, uint32_t(4)); }); });
(void)({ const Value t209413 = P15_95319; ({ const Value t209414[] = {({ const Value t209415[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_4223, undefined, t209415, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209413, NM(127), SITE(139662), t209414, uint32_t(2)); }); });
(void)({ const Value t209416 = P15_95319; ({ const Value t209417[] = {({ const Value t209418[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_4223, undefined, t209418, uint32_t(5)); }), TX(2655), Value(0.8)}; invoke(t209416, NM(202), SITE(139663), t209417, uint32_t(3)); }); });
(void)({ const Value t209419[] = {P15_95319, Value(70.0), TX(2650), Value((-56.0))}; call(G.plate5_7767, undefined, t209419, uint32_t(4)); });
(void)({ const Value t209420[] = {P15_95319, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_4238, undefined, t209420, uint32_t(4)); });
return undefined;
}
// tape 124928
Value w16002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95447 = c[0]; Value x_95448 = c[1]; Value y02_95449 = c[2]; Value y12_95450 = c[3]; 
{ Value y_95451 = y02_95449;
for (; ({ Value t210427 = y_95451; less(t210427, Value((num(y12_95450) - 14.0)), 0); }); (void)(y_95451 = add(y_95451, Value(24.0)))) {
(void)({ const Value t210428 = P15_95447; ({ const Value t210429[] = {({ const Value t210430[] = {Value((num(x_95448) - 2.0)), y_95451, add(x_95448, Value(2.0)), add(y_95451, Value(16.0))}; call(G.bx3_4223, undefined, t210430, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t210428, NM(127), SITE(139944), t210429, uint32_t(3)); }); });
} }
{ double q2_95452 = 6.0;
for (; ({ double t210432 = q2_95452; (t210432 < (num(x_95448) - 10.0)); }); (void)(q2_95452 = (q2_95452 + 24.0))) {
(void)({ const Value t210433 = P15_95447; ({ const Value t210434[] = {({ const Value t210435[] = {Value(q2_95452), Value((num(y12_95450) - 4.0)), Value((q2_95452 + 16.0)), y12_95450}; call(G.bx3_4223, undefined, t210435, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t210433, NM(127), SITE(139945), t210434, uint32_t(3)); }); });
} }
return undefined;
}
// pair2 125256
Value w16027(const Call& c) { (void)c;     Value x02_95506 = c[0]; Value x12_95507 = c[1]; Value y02_95508 = c[2]; Value y12_95509 = c[3]; Value t210655 = c[4]; if (t210655.undef()) t210655 = Value(3.0); Value r_95510 = t210655; 
return Value(function(w16028, "", 1, {x02_95506, x12_95507, y02_95508, y12_95509, r_95510}, 2));
}
// function 126343
Value w16111(const Call& c) { (void)c;   const Value draw4_95720 = c.fn->held_()[0];  Value P15_95721 = c[0]; 
Value o_95722 = get(P15_95721, NM(143), SITE(140391));
(void)({ const Value t211853 = ({ Obj* t211852 = object(2); copyInto(t211852, o_95722); t211852->put(NM(757), Value(true)); Value{t211852}; }); set(P15_95721, NM(143), t211853, SITE(140392)); t211853; });
(void)({ const Value t211854[] = {P15_95721}; call(draw4_95720, undefined, t211854, uint32_t(1)); });
(void)({ const Value t211855 = o_95722; set(P15_95721, NM(143), t211855, SITE(140393)); t211855; });
return undefined;
}
// round11 127688
Value w16227(const Call& c) { (void)c;     Value P15_96018 = c[0]; Value d_96019 = c[1]; Value w_96020 = c[2]; Value top3_96021 = c[3]; Value t213417 = c[4]; if (t213417.undef()) t213417 = Value(14.0); Value low9_96022 = t213417; Value t213418 = c[5]; if (t213418.undef()) t213418 = Value(62.0); Value belt2_96023 = t213418; 
(void)({ const Value t213419 = P15_96018; ({ const Value t213420[] = {d_96019, low9_96022, belt2_96023, listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(0.45), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t213419, NM(266), SITE(140946), t213420, uint32_t(4)); }); });
(void)({ const Value t213421 = P15_96018; ({ const Value t213422[] = {d_96019, Value(((-num(w_96020)) / 2.0)), Value((num(w_96020) / 2.0)), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.05), TX(1913), Value(0.42)}), listed({Value(0.16), TX(1913), Value(0.0)}), listed({Value(0.84), TX(1913), Value(0.0)}), listed({Value(0.95), TX(1913), Value(0.42)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t213421, NM(1922), SITE(140947), t213422, uint32_t(4)); }); });
(void)({ const Value t213423 = P15_96018; ({ const Value t213424[] = {d_96019, belt2_96023, top3_96021, listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t213423, NM(266), SITE(140948), t213424, uint32_t(4)); }); });
return undefined;
}
// dash 127832
Value w16232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96054 = c[0]; 
(void)({ const Value t213700 = P15_96054; ({ const Value t213701[] = {({ const Value t213702[] = {TX(9628)}; call(G.s_4354, undefined, t213702, uint32_t(1)); }), TX(2634)}; invoke(t213700, NM(202), SITE(141044), t213701, uint32_t(2)); }); });
(void)({ const Value t213703 = P15_96054; ({ const Value t213704[] = {({ const Value t213705[] = {TX(9629)}; call(G.s_4354, undefined, t213705, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t213703, NM(266), SITE(141045), t213704, uint32_t(4)); }); });
(void)({ const Value t213706 = P15_96054; ({ const Value t213707[] = {({ const Value t213708[] = {TX(9630)}; call(G.s_4354, undefined, t213708, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t213706, NM(202), SITE(141046), t213707, uint32_t(2)); }); });
(void)({ const Value t213709 = P15_96054; ({ const Value t213710[] = {({ const Value t213711[] = {TX(9630)}; call(G.s_4354, undefined, t213711, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t213709, NM(266), SITE(141047), t213710, uint32_t(4)); }); });
(void)({ const Value t213712 = P15_96054; ({ const Value t213713[] = {({ const Value t213714[] = {TX(9631)}; call(G.s_4354, undefined, t213714, uint32_t(1)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t213712, NM(204), SITE(141048), t213713, uint32_t(4)); }); });
(void)({ const Value t213715 = P15_96054; ({ const Value t213716[] = {({ const Value t213717[] = {TX(9632)}; call(G.s_4354, undefined, t213717, uint32_t(1)); }), TX(2672)}; invoke(t213715, NM(202), SITE(141049), t213716, uint32_t(2)); }); });
for (Walk t213718(listed({Value(28.6), Value(51.8)})); t213718.next();) { Value a2_96056 = t213718.now();
{
(void)({ const Value t213719 = P15_96054; ({ const Value t213720[] = {({ const Value t213721[] = {glue({a2_96056, TX(9633), add(a2_96056, Value(21.8)), TX(9633), add(a2_96056, Value(21.2)), TX(9634), add(a2_96056, Value(1.0)), TX(9635)})}; call(G.s_4354, undefined, t213721, uint32_t(1)); }), TX(246)}; invoke(t213719, NM(202), SITE(141050), t213720, uint32_t(2)); }); });
{ double y_96057 = (-34.2);
for (; (y_96057 > (-41.0)); (void)(y_96057 = (y_96057 - 2.0))) {
(void)({ const Value t213723 = P15_96054; ({ const Value t213724[] = {glue({TX(264), add(a2_96056, Value(0.8)), TX(1), Value(y_96057), TX(245), add(a2_96056, Value(21.0)), TX(1), Value(y_96057)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t213723, NM(204), SITE(141051), t213724, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213725 = P15_96054; ({ const Value t213726[] = {({ const Value t213727[] = {TX(9636)}; call(G.s_4354, undefined, t213727, uint32_t(1)); }), TX(246)}; invoke(t213725, NM(202), SITE(141052), t213726, uint32_t(2)); }); });
(void)({ const Value t213728 = P15_96054; ({ const Value t213729[] = {({ const Value t213730[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box6_4358, undefined, t213730, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t213728, NM(202), SITE(141053), t213729, uint32_t(2)); }); });
(void)({ const Value t213731 = P15_96054; ({ const Value t213732[] = {({ const Value t213733[] = {TX(9637)}; call(G.s_4354, undefined, t213733, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t213731, NM(202), SITE(141054), t213732, uint32_t(2)); }); });
(void)({ const Value t213734 = P15_96054; ({ const Value t213735[] = {({ const Value t213736[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4357, undefined, t213736, uint32_t(3)); }), TX(2672)}; invoke(t213734, NM(202), SITE(141055), t213735, uint32_t(2)); }); });
(void)({ const Value t213737 = P15_96054; ({ const Value t213738[] = {({ const Value t213739[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4357, undefined, t213739, uint32_t(3)); }), TX(246)}; invoke(t213737, NM(202), SITE(141056), t213738, uint32_t(2)); }); });
for (Walk t213740(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t213740.next();) { Value y_96058 = t213740.now();
(void)({ const Value t213741 = P15_96054; ({ const Value t213742[] = {glue({TX(264), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_96058, Value(34.0))), 2.0))))), TX(1), y_96058, TX(9638), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_96058, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t213741, NM(204), SITE(141057), t213742, uint32_t(4)); }); });
}
Value F7_96055 = ({ const Value t213743[] = {TX(9639)}; call(G.m_4355, undefined, t213743, uint32_t(1)); });
(void)({ const Value t213744 = P15_96054; ({ const Value t213745[] = {F7_96055, TX(2634)}; invoke(t213744, NM(202), SITE(141058), t213745, uint32_t(2)); }); });
(void)({ const Value t213746 = P15_96054; ({ const Value t213747[] = {F7_96055, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t213746, NM(266), SITE(141059), t213747, uint32_t(4)); }); });
(void)({ const Value t213748 = P15_96054; ({ const Value t213749[] = {F7_96055, Value(0.4), TX(246), Value(0.6)}; invoke(t213748, NM(204), SITE(141060), t213749, uint32_t(4)); }); });
(void)({ const Value t213750 = P15_96054; ({ const Value t213751[] = {({ const Value t213752[] = {TX(9640)}; call(G.s_4354, undefined, t213752, uint32_t(1)); }), TX(246)}; invoke(t213750, NM(127), SITE(141061), t213751, uint32_t(2)); }); });
(void)({ const Value t213753 = P15_96054; ({ const Value t213754[] = {({ const Value t213755[] = {TX(9641)}; call(G.s_4354, undefined, t213755, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t213753, NM(202), SITE(141062), t213754, uint32_t(2)); }); });
(void)({ const Value t213756 = P15_96054; ({ const Value t213757[] = {({ const Value t213758[] = {TX(9642)}; call(G.s_4354, undefined, t213758, uint32_t(1)); }), TX(246)}; invoke(t213756, NM(202), SITE(141063), t213757, uint32_t(2)); }); });
(void)({ const Value t213759 = P15_96054; ({ const Value t213760[] = {({ const Value t213761[] = {TX(9643)}; call(G.s_4354, undefined, t213761, uint32_t(1)); }), TX(246)}; invoke(t213759, NM(202), SITE(141064), t213760, uint32_t(2)); }); });
(void)({ const Value t213762 = P15_96054; ({ const Value t213763[] = {({ const Value t213764[] = {TX(9644)}; call(G.s_4354, undefined, t213764, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t213762, NM(202), SITE(141065), t213763, uint32_t(2)); }); });
return undefined;
}
// function 131174
Value w16369(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_96930 = c.fn->held_()[0];   
(void)({ const Value t220619[] = {P15_96930, ({ const Value t220620[] = {G.U60f_4424}; call(G.half2_4379, undefined, t220620, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4386, undefined, t220619, uint32_t(6)); });
(void)({ const Value t220621[] = {P15_96930, ({ const Value t220622[] = {TX(10960)}; call(G.half2_4379, undefined, t220622, uint32_t(1)); }), ({ const Value t220623[] = {TX(10961)}; call(G.half2_4379, undefined, t220623, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane6_4388, undefined, t220621, uint32_t(5)); });
(void)({ const Value t220624 = P15_96930; ({ const Value t220625[] = {({ const Value t220626[] = {TX(10962)}; call(G.run4_4382, undefined, t220626, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t220624, NM(204), SITE(143398), t220625, uint32_t(4)); }); });
(void)({ const Value t220627 = P15_96930; ({ const Value t220628[] = {({ const Value t220629[] = {TX(10963)}; call(G.run4_4382, undefined, t220629, uint32_t(1)); }), Value(1.0), TX(246), Value(0.9)}; invoke(t220627, NM(204), SITE(143399), t220628, uint32_t(4)); }); });
(void)({ const Value t220630 = P15_96930; ({ const Value t220631[] = {({ const Value t220632[] = {TX(10964)}; call(G.half2_4379, undefined, t220632, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.46)}), listed({Value(0.5), TX(293), Value(0.24)}), listed({Value(1.0), TX(371), Value(0.08)})})}; invoke(t220630, NM(266), SITE(143400), t220631, uint32_t(4)); }); });
(void)({ const Value t220633 = P15_96930; ({ const Value t220634[] = {({ const Value t220635[] = {TX(10965)}; call(G.run4_4382, undefined, t220635, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t220633, NM(579), SITE(143401), t220634, uint32_t(4)); }); });
(void)({ const Value t220636 = P15_96930; ({ const Value t220637[] = {({ const Value t220638[] = {TX(10966)}; call(G.run4_4382, undefined, t220638, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.42)}; invoke(t220636, NM(579), SITE(143402), t220637, uint32_t(4)); }); });
(void)({ const Value t220639 = P15_96930; ({ const Value t220640[] = {({ const Value t220641[] = {TX(10967)}; call(G.shut_4381, undefined, t220641, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t220639, NM(1923), SITE(143403), t220640, uint32_t(4)); }); });
(void)({ const Value t220642 = P15_96930; ({ const Value t220643[] = {({ const Value t220644[] = {TX(10968)}; call(G.shut_4381, undefined, t220644, uint32_t(1)); }), TX(246)}; invoke(t220642, NM(127), SITE(143404), t220643, uint32_t(2)); }); });
(void)({ const Value t220645 = P15_96930; ({ const Value t220646[] = {({ const Value t220647[] = {TX(10969)}; call(G.half2_4379, undefined, t220647, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220645, NM(202), SITE(143405), t220646, uint32_t(2)); }); });
for (Walk t220648(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t220648.next();) { Value y_96931 = t220648.now();
(void)({ const Value t220649 = P15_96930; ({ const Value t220650[] = {glue({TX(10970), y_96931, TX(10971)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t220649, NM(204), SITE(143406), t220650, uint32_t(4)); }); });
}
(void)({ const Value t220651 = P15_96930; ({ const Value t220652[] = {TX(216), ({ const Value t220653[] = {TX(10972)}; call(G.shut_4381, undefined, t220653, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t220651, NM(287), SITE(143407), t220652, uint32_t(3)); }); });
(void)({ const Value t220654 = P15_96930; ({ const Value t220655[] = {TX(1999), ({ const Value t220656[] = {TX(10973)}; call(G.shut_4381, undefined, t220656, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t220654, NM(287), SITE(143408), t220655, uint32_t(3)); }); });
for (Walk t220657(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t220657.next();) { const Value t220658 = listOf(t220657.now()); Value x_96932 = element(t220658, 0.0); Value r_96933 = element(t220658, 1.0);
{
(void)({ const Value t220659 = P15_96930; ({ const Value t220660[] = {({ const Value t220661[] = {x_96932, Value(61.0), r_96933}; call(G.ov4_4383, undefined, t220661, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t220659, NM(127), SITE(143409), t220660, uint32_t(2)); }); });
(void)({ const Value t220662 = P15_96930; ({ const Value t220663[] = {({ const Value t220664[] = {x_96932, Value(61.0), Value((num(r_96933) * 0.6))}; call(G.ov4_4383, undefined, t220664, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t220662, NM(127), SITE(143410), t220663, uint32_t(3)); }); });
(void)({ const Value t220665 = P15_96930; ({ const Value t220666[] = {({ const Value t220667[] = {x_96932, Value(61.0), r_96933}; call(G.ov4_4383, undefined, t220667, uint32_t(3)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t220665, NM(579), SITE(143411), t220666, uint32_t(4)); }); });
}
}
(void)({ const Value t220668 = P15_96930; ({ const Value t220669[] = {({ const Value t220670[] = {TX(10974)}; call(G.shut_4381, undefined, t220670, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t220668, NM(1923), SITE(143412), t220669, uint32_t(4)); }); });
(void)({ const Value t220671 = P15_96930; ({ const Value t220672[] = {({ const Value t220673[] = {TX(10975)}; call(G.half2_4379, undefined, t220673, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t220671, NM(266), SITE(143413), t220672, uint32_t(4)); }); });
(void)({ const Value t220674 = P15_96930; ({ const Value t220675[] = {({ const Value t220676[] = {TX(10976)}; call(G.arch2_4380, undefined, t220676, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t220674, NM(204), SITE(143414), t220675, uint32_t(4)); }); });
(void)({ const Value t220677 = P15_96930; ({ const Value t220678[] = {({ const Value t220679[] = {TX(10977)}; call(G.arch2_4380, undefined, t220679, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t220677, NM(204), SITE(143415), t220678, uint32_t(4)); }); });
return undefined;
}
// rear 133621
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97445 = c[0]; 
Value D10_97446 = ({ const Value t224913[] = {G.B23_4456}; call(G.sym_4430, undefined, t224913, uint32_t(1)); }); Value T6_97447 = (truthy(get(get(P15_97445, NM(143), SITE(144980)), NM(652), SITE(144981))) ? TX(2685) : TX(403));
(void)({ const Value t224914 = P15_97445; ({ const Value t224915[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t224914, NM(754), SITE(144982), t224915, uint32_t(3)); }); });
(void)({ const Value t224916 = P15_97445; ({ const Value t224917[] = {TX(11820), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t224916, NM(202), SITE(144983), t224917, uint32_t(2)); }); });
(void)({ const Value t224918 = P15_97445; ({ const Value t224919[] = {TX(11821), Value(0.5), TX(2656), Value(0.7)}; invoke(t224918, NM(204), SITE(144984), t224919, uint32_t(4)); }); });
(void)({ const Value t224920 = P15_97445; ({ const Value t224921[] = {D10_97446, T6_97447}; invoke(t224920, NM(202), SITE(144985), t224921, uint32_t(2)); }); });
(void)f16468(D10_97446, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_97445);
(void)({ const Value t224922 = P15_97445; ({ const Value t224923[] = {TX(11822), TX(246), Value(0.6)}; invoke(t224922, NM(202), SITE(144986), t224923, uint32_t(3)); }); });
(void)({ const Value t224924 = P15_97445; ({ const Value t224925[] = {TX(11823), TX(403)}; invoke(t224924, NM(127), SITE(144987), t224925, uint32_t(2)); }); });
(void)({ const Value t224926 = P15_97445; ({ const Value t224927[] = {TX(11823), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t224926, NM(1923), SITE(144988), t224927, uint32_t(4)); }); });
(void)({ const Value t224928 = P15_97445; ({ const Value t224929[] = {TX(11824), Value(0.4), TX(246), Value(0.4)}; invoke(t224928, NM(579), SITE(144989), t224929, uint32_t(4)); }); });
Value C7_97449 = TX(11825);
(void)({ const Value t224930 = P15_97445; ({ const Value t224931[] = {C7_97449, TX(403)}; invoke(t224930, NM(127), SITE(144990), t224931, uint32_t(2)); }); });
(void)({ const Value t224932 = P15_97445; ({ const Value t224933[] = {TX(11826), T6_97447}; invoke(t224932, NM(127), SITE(144991), t224933, uint32_t(2)); }); });
(void)({ const Value t224934 = P15_97445; ({ const Value t224935[] = {C7_97449, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t224934, NM(1923), SITE(144992), t224935, uint32_t(4)); }); });
(void)({ const Value t224936 = P15_97445; ({ const Value t224937[] = {TX(11827), TX(246)}; invoke(t224936, NM(127), SITE(144993), t224937, uint32_t(2)); }); });
{ double i_97457 = 0.0;
for (; (i_97457 < 4.0); (i_97457 = (i_97457 + 1.0))) {
(void)({ const Value t224939 = P15_97445; ({ const Value t224940[] = {glue({TX(264), Value((62.6 - i_97457)), TX(1), Value((55.6 - (i_97457 * 7.0))), TX(11828)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t224939, NM(579), SITE(144994), t224940, uint32_t(4)); }); });
} }
(void)({ const Value t224941 = P15_97445; ({ const Value t224942[] = {C7_97449, Value(0.4), TX(2629), Value(0.7)}; invoke(t224941, NM(579), SITE(144995), t224942, uint32_t(4)); }); });
Value O2_97450 = TX(11829);
(void)({ const Value t224943 = P15_97445; ({ const Value t224944[] = {O2_97450, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t224943, NM(202), SITE(144996), t224944, uint32_t(2)); }); });
(void)({ const Value t224945 = P15_97445; ({ const Value t224946[] = {O2_97450, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2656), Value(0.16)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t224945, NM(266), SITE(144997), t224946, uint32_t(4)); }); });
(void)({ const Value t224947 = P15_97445; ({ const Value t224948[] = {TX(11830), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t224947, NM(202), SITE(144998), t224948, uint32_t(2)); }); });
(void)({ const Value t224949 = P15_97445; ({ const Value t224950[] = {({ const Value t224951[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4432, undefined, t224951, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t224949, NM(202), SITE(144999), t224950, uint32_t(2)); }); });
(void)({ const Value t224952 = P15_97445; ({ const Value t224953[] = {({ const Value t224954[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4432, undefined, t224954, uint32_t(3)); }), Value(0.5), TX(246), Value(0.7)}; invoke(t224952, NM(204), SITE(145000), t224953, uint32_t(4)); }); });
(void)({ const Value t224955 = P15_97445; ({ const Value t224956[] = {({ const Value t224957[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4432, undefined, t224957, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t224955, NM(202), SITE(145001), t224956, uint32_t(2)); }); });
(void)({ const Value t224958 = P15_97445; ({ const Value t224959[] = {TX(11831), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t224958, NM(579), SITE(145002), t224959, uint32_t(4)); }); });
(void)({ const Value t224960 = P15_97445; ({ const Value t224961[] = {TX(11832), Value(0.4), TX(2672), Value(0.6)}; invoke(t224960, NM(579), SITE(145003), t224961, uint32_t(4)); }); });
(void)({ const Value t224962 = P15_97445; ({ const Value t224963[] = {TX(11833), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t224962, NM(579), SITE(145004), t224963, uint32_t(4)); }); });
(void)({ const Value t224964 = P15_97445; ({ const Value t224965[] = {TX(11834), TX(2672)}; invoke(t224964, NM(202), SITE(145005), t224965, uint32_t(2)); }); });
(void)({ const Value t224966 = P15_97445; ({ const Value t224967[] = {TX(11835), Value(0.4), TX(2629), Value(0.7)}; invoke(t224966, NM(204), SITE(145006), t224967, uint32_t(4)); }); });
(void)({ const Value t224968 = P15_97445; ({ const Value t224969[] = {({ const Value t224970[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box8_4433, undefined, t224970, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t224968, NM(127), SITE(145007), t224969, uint32_t(2)); }); });
(void)({ const Value t224971 = P15_97445; ({ const Value t224972[] = {TX(1999), ({ const Value t224973[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box8_4433, undefined, t224973, uint32_t(5)); })}; invoke(t224971, NM(287), SITE(145008), t224972, uint32_t(2)); }); });
(void)({ const Value t224974 = P15_97445; ({ const Value t224975[] = {({ const Value t224976[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box8_4433, undefined, t224976, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t224974, NM(127), SITE(145009), t224975, uint32_t(2)); }); });
(void)({ const Value t224977 = P15_97445; ({ const Value t224978[] = {TX(47), ({ const Value t224979[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box8_4433, undefined, t224979, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t224977, NM(287), SITE(145010), t224978, uint32_t(3)); }); });
(void)({ const Value t224980 = P15_97445; ({ const Value t224981[] = {({ const Value t224982[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box8_4433, undefined, t224982, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t224980, NM(202), SITE(145011), t224981, uint32_t(2)); }); });
(void)({ const Value t224983 = P15_97445; ({ const Value t224984[] = {TX(377), ({ const Value t224985[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box8_4433, undefined, t224985, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t224983, NM(287), SITE(145012), t224984, uint32_t(3)); }); });
if (!truthy(get(get(P15_97445, NM(143), SITE(145013)), NM(1147), SITE(145014)))) {
{
(void)({ const Value t224986 = P15_97445; ({ const Value t224987[] = {TX(11836), Value(1.6), TX(246), Value(1.0)}; invoke(t224986, NM(579), SITE(145015), t224987, uint32_t(4)); }); });
(void)({ const Value t224988 = P15_97445; ({ const Value t224989[] = {TX(11837), Value(0.35), TX(2656), Value(0.8)}; invoke(t224988, NM(579), SITE(145016), t224989, uint32_t(4)); }); });
Value W9_97458 = TX(11838);
(void)({ const Value t224990 = P15_97445; ({ const Value t224991[] = {W9_97458, TX(403)}; invoke(t224990, NM(202), SITE(145017), t224991, uint32_t(2)); }); });
(void)({ const Value t224992 = P15_97445; ({ const Value t224993[] = {W9_97458, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(371), Value(0.85)}), listed({Value(0.45), TX(371), Value(0.3)}), listed({Value(0.8), TX(403), Value(0.0)}), listed({Value(0.9), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.9)})})}; invoke(t224992, NM(266), SITE(145018), t224993, uint32_t(4)); }); });
(void)({ const Value t224994 = P15_97445; ({ const Value t224995[] = {W9_97458, Value(0.4), TX(2629), Value(0.7)}; invoke(t224994, NM(204), SITE(145019), t224995, uint32_t(4)); }); });
(void)({ const Value t224996 = P15_97445; ({ const Value t224997[] = {TX(11839), Value(0.4), TX(2629), Value(0.4)}; invoke(t224996, NM(204), SITE(145020), t224997, uint32_t(4)); }); });
for (Walk t224998(listed({Value(1.0), Value((-1.0))})); t224998.next();) { Value s2_97459 = t224998.now();
{
(void)({ const Value t224999 = P15_97445; ({ const Value t225000[] = {glue({TX(264), Value((num(s2_97459) * 90.6)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11841), Value((num(s2_97459) * 90.6)), TX(11842)}), TX(403)}; invoke(t224999, NM(202), SITE(145021), t225000, uint32_t(2)); }); });
(void)({ const Value t225001 = P15_97445; ({ const Value t225002[] = {glue({TX(264), Value((num(s2_97459) * 90.6)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11841), Value((num(s2_97459) * 90.6)), TX(11842)}), TX(371), Value(0.3)}; invoke(t225001, NM(202), SITE(145022), t225002, uint32_t(3)); }); });
(void)({ const Value t225003 = P15_97445; ({ const Value t225004[] = {glue({TX(264), Value((num(s2_97459) * 90.6)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11840), Value((num(s2_97459) * 93.0)), TX(11841), Value((num(s2_97459) * 90.6)), TX(11842)}), Value(0.35), TX(2629), Value(0.7)}; invoke(t225003, NM(204), SITE(145023), t225004, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t225005 = P15_97445; ({ const Value t225006[] = {TX(11843), TX(403)}; invoke(t225005, NM(127), SITE(145024), t225006, uint32_t(2)); }); });
(void)({ const Value t225007 = P15_97445; ({ const Value t225008[] = {TX(11844), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t225007, NM(127), SITE(145025), t225008, uint32_t(2)); }); });
return undefined;
}
// glassRound 133857
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97580 = c[0]; Value x_97581 = c[1]; Value y_97582 = c[2]; Value r_97583 = c[3]; Value kind3_97584 = c[4]; Value t225322 = c[5]; if (t225322.undef()) t225322 = TX(378); Value ring7_97585 = t225322; 
(void)({ const Value t225323 = P15_97580; ({ const Value t225324[] = {({ const Value t225325[] = {x_97581, y_97582, Value((num(r_97583) * 1.2))}; call(G.el_4465, undefined, t225325, uint32_t(3)); }), TX(246)}; invoke(t225323, NM(127), SITE(145153), t225324, uint32_t(2)); }); });
(void)({ const Value t225326 = P15_97580; ({ const Value t225327[] = {({ const Value t225328[] = {x_97581, y_97582, Value((num(r_97583) * 1.12))}; call(G.el_4465, undefined, t225328, uint32_t(3)); }), ring7_97585}; invoke(t225326, NM(127), SITE(145154), t225327, uint32_t(2)); }); });
(void)({ const Value t225329 = P15_97580; ({ const Value t225330[] = {({ const Value t225331[] = {x_97581, y_97582, Value((num(r_97583) * 1.12))}; call(G.el_4465, undefined, t225331, uint32_t(3)); }), Value((num(y_97582) - num(r_97583))), add(y_97582, r_97583), listed({listed({Value(0.0), TX(2655), Value(0.7)}), listed({Value(0.6), ring7_97585, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t225329, NM(1923), SITE(145155), t225330, uint32_t(4)); }); });
if (truthy(kind3_97584)) {
(void)({ const Value t225332 = P15_97580; ({ const Value t225333[] = {kind3_97584, ({ const Value t225334[] = {x_97581, y_97582, r_97583}; call(G.el_4465, undefined, t225334, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t225332, NM(287), SITE(145156), t225333, uint32_t(3)); }); });
} else {
(void)({ const Value t225335 = P15_97580; ({ const Value t225336[] = {({ const Value t225337[] = {x_97581, y_97582, r_97583}; call(G.el_4465, undefined, t225337, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t225335, NM(127), SITE(145157), t225336, uint32_t(2)); }); });
}
if (truthy(({ const Value t225339 = kind3_97584; !truthy(t225339) ? t225339 : ({ const Value t225338[] = {P15_97580, kind3_97584}; call(G.on2_4468, undefined, t225338, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t225340 = P15_97580; ({ const Value t225341[] = {({ const Value t225342[] = {x_97581, y_97582, r_97583}; call(G.el_4465, undefined, t225342, uint32_t(3)); }), Value((num(y_97582) - num(r_97583))), add(y_97582, r_97583), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t225340, NM(1923), SITE(145158), t225341, uint32_t(4)); }); });
(void)({ const Value t225343 = P15_97580; ({ const Value t225344[] = {({ const Value t225345[] = {x_97581, Value((num(y_97582) - (num(r_97583) * 0.06))), Value((num(r_97583) * 0.42))}; call(G.el_4465, undefined, t225345, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t225343, NM(127), SITE(145159), t225344, uint32_t(3)); }); });
(void)({ const Value t225346 = P15_97580; ({ const Value t225347[] = {({ const Value t225348[] = {x_97581, y_97582, Value((num(r_97583) * 0.17))}; call(G.el_4465, undefined, t225348, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t225346, NM(127), SITE(145160), t225347, uint32_t(3)); }); });
{ double i_97586 = (-3.0);
for (; (i_97586 < 4.0); (i_97586 = (i_97586 + 1.0))) {
{
double h4_97587 = ((num(r_97583) * std::sqrt((1.0 - Jpow((i_97586 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t225350 = P15_97580; ({ const Value t225351[] = {glue({TX(264), add(x_97581, Value(((i_97586 * num(r_97583)) / 4.0))), TX(1), Value((num(y_97582) - h4_97587)), TX(245), add(x_97581, Value(((i_97586 * num(r_97583)) / 4.0))), TX(1), add(y_97582, Value(h4_97587))}), Value((num(r_97583) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t225350, NM(579), SITE(145161), t225351, uint32_t(4)); }); });
}
} }
(void)({ const Value t225352 = P15_97580; ({ const Value t225353[] = {glue({TX(264), Value((num(x_97581) - (num(r_97583) * 0.72))), TX(1), add(y_97582, Value((num(r_97583) * 0.2))), TX(265), Value((num(x_97581) - (num(r_97583) * 0.5))), TX(1), add(y_97582, Value((num(r_97583) * 0.74))), TX(235), add(x_97581, Value((num(r_97583) * 0.1))), TX(1), add(y_97582, Value((num(r_97583) * 0.82))), TX(265), Value((num(x_97581) - (num(r_97583) * 0.3))), TX(1), add(y_97582, Value((num(r_97583) * 0.5))), TX(235), Value((num(x_97581) - (num(r_97583) * 0.72))), TX(1), add(y_97582, Value((num(r_97583) * 0.2))), TX(266)}), TX(267), Value(0.5)}; invoke(t225352, NM(127), SITE(145162), t225353, uint32_t(3)); }); });
return undefined;
}
// rear 136338
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98217 = c[0]; 
Value D10_98218 = ({ const Value t229586[] = {G.B39_4504}; call(G.sym_4430, undefined, t229586, uint32_t(1)); });
(void)({ const Value t229587 = P15_98217; ({ const Value t229588[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t229587, NM(754), SITE(146803), t229588, uint32_t(3)); }); });
(void)({ const Value t229589[] = {P15_98217, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4436, undefined, t229589, uint32_t(4)); });
(void)({ const Value t229590 = P15_98217; ({ const Value t229591[] = {D10_98218}; invoke(t229590, NM(202), SITE(146804), t229591, uint32_t(1)); }); });
(void)({ const Value t229592[] = {P15_98217, D10_98218, Value(88.5), Value(25.0), Value(141.5)}; call(G.round12_4434, undefined, t229592, uint32_t(5)); });
(void)({ const Value t229593[] = {P15_98217, D10_98218, Value(52.0), Value(60.0), Value(66.0), TX(293), Value(0.5)}; call(G.band6_4435, undefined, t229593, uint32_t(7)); });
(void)({ const Value t229594[] = {P15_98217, D10_98218, Value(32.0), Value(38.0), Value(43.0), TX(293), Value(0.22)}; call(G.band6_4435, undefined, t229594, uint32_t(7)); });
Value W9_98219 = TX(12734);
(void)({ const Value t229595[] = {P15_98217, W9_98219, TX(12735), Value(106.0), Value(134.0)}; call(G.pane7_4437, undefined, t229595, uint32_t(5)); });
{ double y_98224 = 109.0;
for (; (y_98224 < 133.0); (void)(y_98224 = (y_98224 + 2.0))) {
(void)({ const Value t229597 = P15_98217; ({ const Value t229598[] = {glue({TX(264), Value((-(56.4 - ((y_98224 - 109.0) * 0.37)))), TX(1), Value(y_98224), TX(2653), Value((y_98224 - 1.4)), TX(235), Value((56.4 - ((y_98224 - 109.0) * 0.37))), TX(1), Value(y_98224)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t229597, NM(204), SITE(146805), t229598, uint32_t(4)); }); });
} }
(void)({ const Value t229599 = P15_98217; ({ const Value t229600[] = {TX(12736), Value(0.4), TX(2629), Value(0.35)}; invoke(t229599, NM(579), SITE(146806), t229600, uint32_t(4)); }); });
(void)({ const Value t229601 = P15_98217; ({ const Value t229602[] = {TX(12737), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t229601, NM(266), SITE(146807), t229602, uint32_t(4)); }); });
Value K2_98220 = TX(12738);
(void)({ const Value t229603 = P15_98217; ({ const Value t229604[] = {TX(12739), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.06)})})}; invoke(t229603, NM(266), SITE(146808), t229604, uint32_t(4)); }); });
(void)({ const Value t229605 = P15_98217; ({ const Value t229606[] = {TX(12740), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(371), Value(0.05)}), listed({Value(0.7), TX(371), Value(0.16)}), listed({Value(1.0), TX(1913), Value(0.34)})})}; invoke(t229605, NM(266), SITE(146809), t229606, uint32_t(4)); }); });
(void)({ const Value t229607 = P15_98217; ({ const Value t229608[] = {K2_98220, Value(0.55), TX(2629), Value(0.85)}; invoke(t229607, NM(579), SITE(146810), t229608, uint32_t(4)); }); });
(void)({ const Value t229609 = P15_98217; ({ const Value t229610[] = {TX(12741), Value(0.35), TX(2629), Value(0.4)}; invoke(t229609, NM(204), SITE(146811), t229610, uint32_t(4)); }); });
(void)({ const Value t229611 = P15_98217; ({ const Value t229612[] = {({ const Value t229613[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4432, undefined, t229613, uint32_t(3)); }), TX(371)}; invoke(t229611, NM(202), SITE(146812), t229612, uint32_t(2)); }); });
(void)({ const Value t229614 = P15_98217; ({ const Value t229615[] = {({ const Value t229616[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4432, undefined, t229616, uint32_t(3)); }), TX(2672)}; invoke(t229614, NM(202), SITE(146813), t229615, uint32_t(2)); }); });
(void)({ const Value t229617 = P15_98217; ({ const Value t229618[] = {({ const Value t229619[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box8_4433, undefined, t229619, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t229617, NM(202), SITE(146814), t229618, uint32_t(3)); }); });
Value L5_98221 = TX(12742);
(void)({ const Value t229620 = P15_98217; ({ const Value t229621[] = {L5_98221, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t229620, NM(127), SITE(146815), t229621, uint32_t(2)); }); });
(void)({ const Value t229622 = P15_98217; ({ const Value t229623[] = {TX(47), TX(12743), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t229622, NM(287), SITE(146816), t229623, uint32_t(3)); }); });
(void)({ const Value t229624 = P15_98217; ({ const Value t229625[] = {TX(1999), TX(12744), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t229624, NM(287), SITE(146817), t229625, uint32_t(3)); }); });
(void)({ const Value t229626 = P15_98217; ({ const Value t229627[] = {TX(2648), TX(12745), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t229626, NM(287), SITE(146818), t229627, uint32_t(3)); }); });
{ double y_98225 = 75.0;
for (; (y_98225 < 84.0); (void)(y_98225 = (y_98225 + 1.4))) {
(void)({ const Value t229629 = P15_98217; ({ const Value t229630[] = {glue({TX(264), Value((47.0 + ((y_98225 - 73.0) * 0.4))), TX(1), Value(y_98225), TX(12746), Value((y_98225 + 1.0))}), Value(0.2), TX(246), Value(0.35)}; invoke(t229629, NM(579), SITE(146819), t229630, uint32_t(4)); }); });
} }
(void)({ const Value t229631 = P15_98217; ({ const Value t229632[] = {L5_98221, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t229631, NM(1923), SITE(146820), t229632, uint32_t(4)); }); });
(void)({ const Value t229633 = P15_98217; ({ const Value t229634[] = {L5_98221, Value(0.5), TX(2629), Value(0.85)}; invoke(t229633, NM(579), SITE(146821), t229634, uint32_t(4)); }); });
(void)({ const Value t229635 = P15_98217; ({ const Value t229636[] = {TX(12747), Value(0.5), TX(2629), Value(0.7)}; invoke(t229635, NM(579), SITE(146822), t229636, uint32_t(4)); }); });
(void)({ const Value t229637 = P15_98217; ({ const Value t229638[] = {TX(12748), Value(0.4), TX(2629), Value(0.5)}; invoke(t229637, NM(579), SITE(146823), t229638, uint32_t(4)); }); });
(void)({ const Value t229639 = P15_98217; ({ const Value t229640[] = {TX(12749), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t229639, NM(1923), SITE(146824), t229640, uint32_t(4)); }); });
Value N9_98222 = TX(12750);
(void)({ const Value t229641 = P15_98217; ({ const Value t229642[] = {N9_98222, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(293), Value(0.24)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t229641, NM(266), SITE(146825), t229642, uint32_t(4)); }); });
(void)({ const Value t229643 = P15_98217; ({ const Value t229644[] = {TX(12751), Value(0.4), TX(2629), Value(0.6)}; invoke(t229643, NM(204), SITE(146826), t229644, uint32_t(4)); }); });
(void)({ const Value t229645 = P15_98217; ({ const Value t229646[] = {({ const Value t229647[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box8_4433, undefined, t229647, uint32_t(5)); }), TX(246)}; invoke(t229645, NM(202), SITE(146827), t229646, uint32_t(2)); }); });
for (Walk t229648(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t229648.next();) { Value x_98226 = t229648.now();
(void)({ const Value t229649 = P15_98217; ({ const Value t229650[] = {({ const Value t229651[] = {x_98226, Value(44.6), Value(1.0), Value(1.9)}; call(G.box8_4433, undefined, t229651, uint32_t(4)); }), TX(371)}; invoke(t229649, NM(202), SITE(146828), t229650, uint32_t(2)); }); });
}
(void)({ const Value t229652 = P15_98217; ({ const Value t229653[] = {TX(12752), Value(0.35), TX(2629), Value(0.45)}; invoke(t229652, NM(204), SITE(146829), t229653, uint32_t(4)); }); });
(void)({ const Value t229654 = P15_98217; ({ const Value t229655[] = {TX(12753), Value(0.4), TX(2629), Value(0.45)}; invoke(t229654, NM(579), SITE(146830), t229655, uint32_t(4)); }); });
(void)({ const Value t229656 = P15_98217; ({ const Value t229657[] = {TX(12754), Value(0.5), TX(1913), Value(0.8)}; invoke(t229656, NM(204), SITE(146831), t229657, uint32_t(4)); }); });
(void)({ const Value t229658 = P15_98217; ({ const Value t229659[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t229658, NM(670), SITE(146832), t229659, uint32_t(4)); }); });
(void)({ const Value t229660 = P15_98217; ({ const Value t229661[] = {TX(12755), TX(246)}; invoke(t229660, NM(202), SITE(146833), t229661, uint32_t(2)); }); });
(void)({ const Value t229662 = P15_98217; ({ const Value t229663[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t229662, NM(932), SITE(146834), t229663, uint32_t(5)); }); });
Value G21_98223 = TX(12756);
(void)({ const Value t229664 = P15_98217; ({ const Value t229665[] = {({ const Value t229666[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box8_4433, undefined, t229666, uint32_t(4)); }), TX(371)}; invoke(t229664, NM(202), SITE(146835), t229665, uint32_t(2)); }); });
(void)({ const Value t229667 = P15_98217; ({ const Value t229668[] = {G21_98223}; invoke(t229667, NM(202), SITE(146836), t229668, uint32_t(1)); }); });
(void)({ const Value t229669 = P15_98217; ({ const Value t229670[] = {G21_98223, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.6), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t229669, NM(266), SITE(146837), t229670, uint32_t(4)); }); });
(void)({ const Value t229671 = P15_98217; ({ const Value t229672[] = {G21_98223, Value(0.4), TX(2629), Value(0.65)}; invoke(t229671, NM(204), SITE(146838), t229672, uint32_t(4)); }); });
(void)({ const Value t229673 = P15_98217; ({ const Value t229674[] = {TX(377), TX(12757)}; invoke(t229673, NM(287), SITE(146839), t229674, uint32_t(2)); }); });
if (!truthy(get(get(P15_98217, NM(143), SITE(146840)), NM(1147), SITE(146841)))) {
{
Value U2_98227 = TX(12758); Value T6_98228 = TX(12759);
(void)({ const Value t229675 = P15_98217; ({ const Value t229676[] = {T6_98228}; invoke(t229675, NM(202), SITE(146842), t229676, uint32_t(1)); }); });
(void)({ const Value t229677 = P15_98217; ({ const Value t229678[] = {T6_98228, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t229677, NM(266), SITE(146843), t229678, uint32_t(4)); }); });
(void)({ const Value t229679 = P15_98217; ({ const Value t229680[] = {T6_98228, Value(0.35), TX(2629), Value(0.6)}; invoke(t229679, NM(204), SITE(146844), t229680, uint32_t(4)); }); });
(void)({ const Value t229681 = P15_98217; ({ const Value t229682[] = {U2_98227}; invoke(t229681, NM(127), SITE(146845), t229682, uint32_t(1)); }); });
(void)({ const Value t229683 = P15_98217; ({ const Value t229684[] = {U2_98227, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.35)})})}; invoke(t229683, NM(1923), SITE(146846), t229684, uint32_t(4)); }); });
(void)({ const Value t229685 = P15_98217; ({ const Value t229686[] = {TX(12760), Value(0.3), TX(2629), Value(0.35)}; invoke(t229685, NM(579), SITE(146847), t229686, uint32_t(4)); }); });
(void)({ const Value t229687 = P15_98217; ({ const Value t229688[] = {U2_98227, Value(0.4), TX(2629), Value(0.65)}; invoke(t229687, NM(579), SITE(146848), t229688, uint32_t(4)); }); });
}
}
return undefined;
}
// p 136993
Value f16612(double r_98405, double t_98406, double c2_98401, double s2_98402) { 
return glue({({ const Value t230757 = Value(((r_98405 * c2_98401) - (t_98406 * s2_98402))); ({ const Value t230758[] = {Value(2.0)}; invoke(t230757, NM(195), SITE(147267), t230758, uint32_t(1)); }); }), TX(1), ({ const Value t230759 = Value(((r_98405 * s2_98402) + (t_98406 * c2_98401))); ({ const Value t230760[] = {Value(2.0)}; invoke(t230759, NM(195), SITE(147268), t230760, uint32_t(1)); }); })});
}
// raise 139156
Value w16697(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98934 = c[0]; Value d_98935 = c[1]; Value y02_98936 = c[2]; Value y12_98937 = c[3]; Value t234842 = c[4]; if (t234842.undef()) t234842 = Value(0.1); Value a2_98938 = t234842; 
if (truthy(get(get(P15_98934, NM(143), SITE(148709)), NM(409), SITE(148710)))) {
{
if (equal(({ Value t234844; t234844 = ({ const Value t234845 = G.lane2_4563; if (t234845.none()) goto L234843; get(t234845, NM(248), SITE(148711)); }); L234843: t234844; }), d_98935)) {
(void)({ const Value t234846[] = {P15_98934, get(G.lane2_4563, NM(255), SITE(148712)), get(G.lane2_4563, NM(256), SITE(148713)), get(G.lane2_4563, NM(257), SITE(148714)), get(G.lane2_4563, NM(258), SITE(148715)), Value((0.4 + (num(a2_98938) * 14.0))), Value(17.0), made(SHAPE(2282), {get(G.lane2_4563, NM(1917), SITE(148716))})}; call(G.swell_4550, undefined, t234846, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t234847 = P15_98934; ({ const Value t234848[] = {d_98935, y02_98936, y12_98937, (truthy(({ const Value t234849[] = {P15_98934}; call(G.pale_4554, undefined, t234849, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(267), Value((num(a2_98938) * 2.4))}), listed({Value(1.0), TX(267), a2_98938})}) : listed({listed({Value(0.0), TX(267), a2_98938}), listed({Value(1.0), TX(267), Value((num(a2_98938) * 0.5))})}))}; invoke(t234847, NM(266), SITE(148717), t234848, uint32_t(4)); }); });
return undefined;
}
// draw 139236
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99025 = c[0]; Value L5_99026 = c[1]; Value X_99027 = c[2]; 
const Value t235010 = listOf(({ const Value t235009[] = {P15_99025, L5_99026, X_99027, made(SHAPE(2286), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4553, undefined, t235009, uint32_t(4)); })); Value x_99028 = element(t235010, 0.0); Value y_99029 = element(t235010, 1.0);
(void)({ const Value t235011[] = {P15_99025, ({ const Value t235012[] = {Value((num(x_99028) * 0.8)), Value(0.0), Value((num(x_99028) * 0.62)), y_99029}; call(G.between4_4564, undefined, t235012, uint32_t(4)); }), Value(0.0), y_99029, Value(0.05)}; call(G.raise_4556, undefined, t235011, uint32_t(5)); });
(void)({ const Value t235013[] = {P15_99025, ({ const Value t235014[] = {Value((num(x_99028) * 0.8)), Value(0.0), Value((num(x_99028) * 0.62)), y_99029, Value((-2.0))}; call(G.two8_4562, undefined, t235014, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4555, undefined, t235013, uint32_t(4)); });
(void)({ const Value t235015[] = {P15_99025, ({ const Value t235016[] = {Value((num(x_99028) * 0.86)), Value(0.0), Value((num(x_99028) * 0.68)), y_99029, Value((-2.0))}; call(G.two8_4562, undefined, t235016, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4552, undefined, t235015, uint32_t(4)); });
(void)({ const Value t235017[] = {P15_99025, ({ const Value t235018[] = {Value((num(x_99028) * 1.32)), Value(0.0), Value((num(x_99028) * 1.24)), Value((num(y_99029) - 6.0)), Value(3.0)}; call(G.two8_4562, undefined, t235018, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4555, undefined, t235017, uint32_t(4)); });
(void)({ const Value t235019[] = {P15_99025, Value((num(x_99028) * 1.36)), Value((num(x_99028) * 1.3)), Value(0.0), add(L5_99026, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235019, uint32_t(8)); });
(void)({ const Value t235020[] = {P15_99025, Value((num(x_99028) * 0.34)), Value(3.0)}; call(G.jets_4561, undefined, t235020, uint32_t(3)); });
return undefined;
}
// draw 139415
Value w16734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99141 = c[0]; Value L5_99142 = c[1]; Value X_99143 = c[2]; 
const Value t235293 = listOf(({ const Value t235292[] = {P15_99141, L5_99142, X_99143, made(SHAPE(2286), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4553, undefined, t235292, uint32_t(4)); })); Value x_99144 = element(t235293, 0.0); Value y_99145 = element(t235293, 1.0);
(void)({ const Value t235294[] = {P15_99141, ({ const Value t235295[] = {Value((num(x_99144) * 0.6)), Value(0.0), Value((num(x_99144) * 0.36)), y_99145}; call(G.between4_4564, undefined, t235295, uint32_t(4)); }), Value(0.0), y_99145, Value(0.07)}; call(G.raise_4556, undefined, t235294, uint32_t(5)); });
(void)({ const Value t235296[] = {P15_99141, ({ const Value t235297[] = {Value((num(x_99144) * 0.6)), Value(0.0), Value((num(x_99144) * 0.36)), y_99145}; call(G.two8_4562, undefined, t235297, uint32_t(4)); }), Value(0.36)}; call(G.fold_4555, undefined, t235296, uint32_t(3)); });
(void)({ const Value t235298[] = {P15_99141, Value((num(x_99144) * 0.3)), Value((num(L5_99142) * 0.36))}; call(G.jets_4561, undefined, t235298, uint32_t(3)); });
return undefined;
}
// draw 139440
Value w16738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99161 = c[0]; Value L5_99162 = c[1]; Value X_99163 = c[2]; 
(void)({ const Value t235333[] = {P15_99161, L5_99162, X_99163, made(SHAPE(2300), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4565, undefined, t235333, uint32_t(4)); });
return undefined;
}
// draw 139657
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99325 = c[0]; Value L5_99326 = c[1]; Value X_99327 = c[2]; 
const Value t235707 = listOf(({ const Value t235706[] = {P15_99325, L5_99326, X_99327, made(SHAPE(2286), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4553, undefined, t235706, uint32_t(4)); })); Value x_99328 = element(t235707, 0.0); Value y_99329 = element(t235707, 1.0);
if (truthy(get(get(P15_99325, NM(143), SITE(148843)), NM(409), SITE(148844)))) {
(void)({ const Value t235708[] = {P15_99325, Value(0.0), Value(0.0), Value(0.0), add(L5_99326, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4551, undefined, t235708, uint32_t(7)); });
} else {
(void)({ const Value t235709 = P15_99325; ({ const Value t235710[] = {glue({TX(13705), ({ const Value t235711[] = {add(y_99329, Value(4.0))}; call(G.N5_4549, undefined, t235711, uint32_t(1)); })}), Value(2.4), TX(267), Value(0.22)}; invoke(t235709, NM(204), SITE(148845), t235710, uint32_t(4)); }); });
}
(void)({ const Value t235712[] = {P15_99325, ({ const Value t235713[] = {Value((num(x_99328) * 0.86)), Value(0.0), Value((num(x_99328) * 0.84)), Value((num(y_99329) - 14.0))}; call(G.two8_4562, undefined, t235713, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4555, undefined, t235712, uint32_t(4)); });
return undefined;
}
// COLOUR 139672
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value i_99334 = c[0]; Value v_99335 = c[1]; 
Value p_99336 = ({ const Value t235720 = ({ const Value t235719[] = {i_99334, v_99335}; call(G.paintOf_930, undefined, t235719, uint32_t(2)); }); truthy(t235720) ? t235720 : Value(object()); });
return listed({({ const Value t235721[] = {(truthy(({ const Value t235722 = regex(TX(13717), ""); ({ const Value t235723[] = {({ const Value t235724 = get(p_99336, NM(160), SITE(148850)); truthy(t235724) ? t235724 : TX(2); })}; invoke(t235722, NM(231), SITE(148851), t235723, uint32_t(1)); }); })) ? get(p_99336, NM(160), SITE(148849)) : TX(13716))}; call(G.hex7_4568, undefined, t235721, uint32_t(1)); }), (truthy(get(p_99336, NM(13), SITE(148855))) ? ({ const Value t235725[] = {get(p_99336, NM(13), SITE(148852))}; call(G.hex7_4568, undefined, t235725, uint32_t(1)); }) : (truthy(get(p_99336, NM(538), SITE(148854))) ? ({ const Value t235726[] = {get(p_99336, NM(538), SITE(148853))}; call(G.hex7_4568, undefined, t235726, uint32_t(1)); }) : null))});
}
// function 139761
Value w16803(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_99427 = c.fn->held_()[0]; Box* u_99431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_99436 = c.fn->held_()[2];  Value __99439 = c[0]; Value j_99440 = c[1]; 
double a2_99441 = ({ double t235917 = (num(j_99440) / num(n3_99427)); (t235917 * G.TAU58_4570); });
return ({ const Value t235918[] = {({ const Value t235919 = u_99431->v; ({ const Value t235920[] = {Value(function(w16804, "", 1, {Value(a2_99441)}, 2))}; invoke(t235919, NM(16), SITE(148968), t235920, uint32_t(1)); }); }), w_99436, Value(std::sin(a2_99441))}; call(G.add10_4571, undefined, t235918, uint32_t(3)); });
}
// hump 139781
Value w16809(const Call& c) { (void)c;     Value s2_99462 = c[0]; const Value t235924 = c[1]; needObject(t235924); Value top3_99463 = get(t235924, NM(13), SITE(148972)); Value tail3_99464 = c[2]; 
Value Z6_99465 = ({ const Value t235925 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t235926[] = {Value(function(w16810, "", 1, {tail3_99464}, 2))}; invoke(t235925, NM(16), SITE(148973), t235926, uint32_t(1)); }); }); Value H6_99466 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_99467 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t235927 = s2_99462; ({ const Value t235928[] = {({ const Value t235929 = Z6_99465; ({ const Value t235930[] = {Value(function(w16811, "", 2, {W9_99467, top3_99463, H6_99466}, 2))}; invoke(t235929, NM(16), SITE(148974), t235930, uint32_t(1)); }); }), TX(13719)}; invoke(t235927, NM(3493), SITE(148975), t235928, uint32_t(2)); }); });
for (Walk t235931(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t235931.next();) { Value x_99471 = t235931.now();
(void)({ const Value t235932 = s2_99462; ({ const Value t235933[] = {Value((num(x_99471) - 5.0)), add(x_99471, Value(5.0)), add(({ const Value t235934[] = {element(Z6_99465, 3.0)}; call(top3_99463, undefined, t235934, uint32_t(1)); }), Value(9.0)), add(({ const Value t235935[] = {element(Z6_99465, 3.0)}; call(top3_99463, undefined, t235935, uint32_t(1)); }), Value(11.2)), add(element(Z6_99465, 2.0), Value(2.0)), Value((num(element(Z6_99465, 3.0)) - 1.0)), TX(246)}; invoke(t235932, NM(113), SITE(148976), t235933, uint32_t(7)); }); });
}
return undefined;
}
// car 140168
Value w16860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99666 = c[0]; 
(void)({ const Value t236361 = ({ const Value t236360 = self; Value t236359 = get(t236360, NM(1503), SITE(149386)); if (!truthy(t236359)) { t236359 = Value(array()); set(t236360, NM(1503), t236359, SITE(149387)); } t236359; }); ({ const Value t236362[] = {q2_99666}; invoke(t236361, NM(2), SITE(149388), t236362, uint32_t(1)); }); });
return undefined;
}
// drop 140567
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99780 = c[0]; 
Value q2_99781 = ({ const Value t236779 = get(self, NM(763), SITE(149787)); ({ const Value t236780[] = {k_99780}; invoke(t236779, NM(197), SITE(149788), t236780, uint32_t(1)); }); });
if (truthy(get(q2_99781, NM(153), SITE(149789)))) {
(void)({ const Value t236781 = get(self, NM(508), SITE(149790)); ({ const Value t236782[] = {get(q2_99781, NM(153), SITE(149791))}; invoke(t236781, NM(2), SITE(149792), t236782, uint32_t(1)); }); });
}
(void)({ const Value t236783 = get(self, NM(763), SITE(149793)); ({ const Value t236784[] = {k_99780}; invoke(t236783, NM(537), SITE(149794), t236784, uint32_t(1)); }); });
return undefined;
}
// rooms 141029
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_100143 = get(get(self, NM(1497), SITE(150397)), NM(1269), SITE(150398)); Value w_100144 = get(self, NM(4), SITE(150399)); Value v_100145 = get(self, NM(1152), SITE(150400));
Box* n3_100146 = box(Value(0.0));

for (Walk t237522(get(self, NM(75), SITE(150401))); t237522.next();) { Value q2_100155 = t237522.now();
{
Value S37_100156 = ({ const Value t237523[] = {w_100144, q2_100155}; call(G.lockState_3129, undefined, t237523, uint32_t(2)); }); double jr_100157 = ((30.0 - num(({ const Value t237524[] = {({ const Value t237525 = w_100144; ({ const Value t237526[] = {get(q2_100155, NM(126), SITE(150402))}; invoke(t237525, NM(147), SITE(150403), t237526, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t237524, uint32_t(1)); }))) + 1.14); double jl_100158 = (-8.13);
{ Value i_100159 = get(q2_100155, NM(1692), SITE(150404));
for (; truthy(({ const double t237528 = num(i_100159); i_100159 = Value((t237528 - 1.0)); t237528; })); ) {
{
Value a2_100160 = add(({ Value t237529 = get(q2_100155, NM(1691), SITE(150405)); element(t237529, i_100159); }), Value(0.62)); double b_100161 = (num(({ Value t237530 = get(q2_100155, NM(1691), SITE(150406)); element(t237530, add(i_100159, Value(1.0))); })) - 0.62);
if (((b_100161 < (num(s2_100143) - 8.0)) || less(a2_100160, add(s2_100143, Value(700.0)), 1))) {
continue;
}
Value p_100162 = ({ Value t237531 = get(S37_100156, NM(254), SITE(150407)); element(t237531, i_100159); }); Value T6_100163 = (truthy(get(q2_100155, NM(115), SITE(150408))) ? ({ const Value t237532[] = {p_100162}; call(G.tone_3290, undefined, t237532, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_100164 = ((std::fabs(num(({ Value t237533 = get(S37_100156, NM(248), SITE(150411)); element(t237533, i_100159); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1497), SITE(150409)), NM(1250), SITE(150410))) * 7.0)))) : 0.0); double k_100165 = ((0.05 + (0.2 * (1.0 - num(p_100162)))) + (0.08 * beat3_100164)); Value P15_100166 = Value(function(w16967, "P15", 1, {Value(jl_100158), Value(jr_100157), self}, 2));
{ double x_100169 = Jmax(num(a2_100160), (num(s2_100143) - 10.0)); Value was_100170 = ({ const Value t237535[] = {Value(x_100169)}; call(P15_100166, undefined, t237535, uint32_t(1)); });
for (; (x_100169 < (b_100161 - 0.01)); ) {
{
(void)(x_100169 = Jmin(b_100161, (x_100169 + 12.0)));
Value to2_100171 = ({ const Value t237536[] = {Value(x_100169)}; call(P15_100166, undefined, t237536, uint32_t(1)); });
{ double e_100172 = 0.0;
for (; (e_100172 < 3.0); (e_100172 = (e_100172 + 1.0))) {
(void)({ Value t237540 = ({ Value t237538 = was_100170; element(t237538, e_100172); }); Value t237541 = element(to2_100171, e_100172); Value t237542 = element(to2_100171, (e_100172 + 1.0)); Value t237543 = ({ Value t237539 = was_100170; element(t237539, (e_100172 + 1.0)); }); f16966(t237540, t237541, t237542, t237543, T6_100163, ((e_100172 == 1.0) ? (k_100165 * 1.2) : k_100165), n3_100146, v_100145); });
} }
(void)(was_100170 = to2_100171);
}
} }
Value W9_100167 = ({ const Value t237544[] = {T6_100163, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4623, undefined, t237544, uint32_t(3)); });
{ double x_100173 = (std::floor((b_100161 / 6.0)) * 6.0);
for (; less(Value(x_100173), a2_100160, 1); (void)(x_100173 = (x_100173 - 6.0))) {
if (((({ double t237546 = (x_100173 - 1.9); less(Value(t237546), add(a2_100160, Value(0.4)), 1); }) && ((x_100173 + 1.9) < (b_100161 - 0.4))) && ({ double t237547 = x_100173; (t237547 > (num(s2_100143) - 8.0)); }))) {
(void)({ Value t237556 = ({ const Value t237548 = self; ({ const Value t237549[] = {Value((x_100173 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t237548, NM(54), SITE(150412), t237549, uint32_t(3)); }); }); Value t237557 = ({ const Value t237550 = self; ({ const Value t237551[] = {Value((x_100173 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t237550, NM(54), SITE(150413), t237551, uint32_t(3)); }); }); Value t237558 = ({ const Value t237552 = self; ({ const Value t237553[] = {Value((x_100173 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t237552, NM(54), SITE(150414), t237553, uint32_t(3)); }); }); f16966(t237556, t237557, t237558, ({ const Value t237554 = self; ({ const Value t237555[] = {Value((x_100173 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t237554, NM(54), SITE(150415), t237555, uint32_t(3)); }); }), W9_100167, 0.96, n3_100146, v_100145); });
}
} }
}
} }
}
}
return n3_100146->v;
}
// function 141284
Value w16982(const Call& c) { (void)c;     Value a2_100294 = c[0]; Value b_100295 = c[1]; 
return Value(({ Value t237981 = get(b_100295, NM(363), SITE(150712)); (num(t237981) - num(get(a2_100294, NM(363), SITE(150713)))); }));
}
// ball 142630
Value w17064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100849 = c[0]; Value y_100850 = c[1]; Value z_100851 = c[2]; Value r_100852 = c[3]; Value c2_100853 = c[4]; Value a2_100854 = c[5]; Value t239460 = c[6]; if (t239460.undef()) t239460 = r_100852; Value low9_100855 = t239460; 
Value A3_100856 = get(self, NM(1497), SITE(152127)); Value e_100857 = get(A3_100856, NM(633), SITE(152128)); Value l_100858 = get(self, NM(126), SITE(152129));
if ((less(a2_100854, Value(0.012), 0) || ({ Value t239461 = add(get(self, NM(146), SITE(152130)), Value(54.0)); less(t239461, lengthOf(l_100858, SITE(152131)), 1); }))) {
return undefined;
}
(void)(x_100849 = Value(({ Value t239462 = x_100849; (num(t239462) - num(element(e_100857, 0.0))); })));
(void)(y_100850 = Value(({ Value t239463 = y_100850; (num(t239463) - num(element(e_100857, 1.0))); })));
(void)(z_100851 = Value(({ Value t239464 = z_100851; (num(t239464) - num(element(e_100857, 2.0))); })));
double deep4_100859 = ({ double t239467 = ({ Value t239465 = x_100849; (num(t239465) * num(element(get(A3_100856, NM(1797), SITE(152132)), 0.0))); }); (t239467 + ({ Value t239466 = z_100851; (num(t239466) * num(element(get(A3_100856, NM(1797), SITE(152133)), 2.0))); })); });
if ((deep4_100859 < 0.4)) {
return undefined;
}
(void)(a2_100854 = Value(({ Value t239469 = a2_100854; (num(t239469) * num(({ const Value t239468[] = {Value(((deep4_100859 - 0.6) / 2.4))}; call(G.clamp4_260, undefined, t239468, uint32_t(1)); }))); })));
Value X_100860 = get(A3_100856, NM(1578), SITE(152134));
Value j_100861 = get(self, NM(146), SITE(152135));
for (Walk t239470(G.CORN_4721); t239470.next();) { const Value t239471 = listOf(t239470.now()); Value u_100862 = element(t239471, 0.0); Value v_100863 = element(t239471, 1.0);
{
(void)({ double t239475 = ({ const double t239473 = num(j_100861); j_100861 = Value((t239473 + 1.0)); t239473; }); ({ const Value t239474 = ({ Value t239472 = x_100849; add(t239472, Value(((num(element(X_100860, 0.0)) * num(u_100862)) * num(r_100852)))); }); put(l_100858, Value(t239475), t239474); t239474; }); });
(void)({ double t239479 = ({ const double t239477 = num(j_100861); j_100861 = Value((t239477 + 1.0)); t239477; }); ({ const Value t239478 = ({ Value t239476 = y_100850; add(t239476, Value((num(v_100863) * num((less(v_100863, Value(0.0), 0) ? Value(Jmin(num(r_100852), num(low9_100855))) : r_100852))))); }); put(l_100858, Value(t239479), t239478); t239478; }); });
(void)({ double t239483 = ({ const double t239481 = num(j_100861); j_100861 = Value((t239481 + 1.0)); t239481; }); ({ const Value t239482 = ({ Value t239480 = z_100851; add(t239480, Value(((num(element(X_100860, 2.0)) * num(u_100862)) * num(r_100852)))); }); put(l_100858, Value(t239483), t239482); t239482; }); });
(void)({ const Value t239485 = u_100862; put(l_100858, Value(({ const double t239484 = num(j_100861); j_100861 = Value((t239484 + 1.0)); t239484; })), t239485); t239485; });
(void)({ const Value t239487 = v_100863; put(l_100858, Value(({ const double t239486 = num(j_100861); j_100861 = Value((t239486 + 1.0)); t239486; })), t239487); t239487; });
(void)({ double t239490 = ({ const double t239488 = num(j_100861); j_100861 = Value((t239488 + 1.0)); t239488; }); ({ const double t239489 = (num(element(c2_100853, 0.0)) / 255.0); put(l_100858, Value(t239490), Value(t239489)); t239489; }); });
(void)({ double t239493 = ({ const double t239491 = num(j_100861); j_100861 = Value((t239491 + 1.0)); t239491; }); ({ const double t239492 = (num(element(c2_100853, 1.0)) / 255.0); put(l_100858, Value(t239493), Value(t239492)); t239492; }); });
(void)({ double t239496 = ({ const double t239494 = num(j_100861); j_100861 = Value((t239494 + 1.0)); t239494; }); ({ const double t239495 = (num(element(c2_100853, 2.0)) / 255.0); put(l_100858, Value(t239496), Value(t239495)); t239495; }); });
(void)({ double t239499 = ({ const double t239497 = num(j_100861); j_100861 = Value((t239497 + 1.0)); t239497; }); ({ const Value t239498 = a2_100854; put(l_100858, Value(t239499), t239498); t239498; }); });
}
}
(void)({ const Value t239500 = j_100861; set(self, NM(146), t239500, SITE(152136)); t239500; });
return undefined;
}
// at18 144213
Value f17211(double i_101733, Value shut3_101727, Value a2_101726, Value n3_101728) { 
return (truthy(shut3_101727) ? element(a2_101726, Jmod(num(add(Value(i_101733), n3_101728)), num(n3_101728))) : element(a2_101726, Jmax(0.0, Jmin((num(n3_101728) - 1.0), i_101733))));
}
// door 145154
Value w17302(const Call& c) { (void)c;     Value D10_102112 = c[0]; Value P15_102113 = c[1]; 
const Value t243243 = D10_102112; needObject(t243243); Value O2_102114 = get(t243243, NM(3626), SITE(154863));
Value B13_102115 = ({ const Value t243244 = D10_102112; ({ const Value t243245[] = {TX(13934)}; invoke(t243244, NM(254), SITE(154864), t243245, uint32_t(1)); }); });
(void)({ const Value t243246 = O2_102114; ({ const Value t243247[] = {B13_102115, TX(403)}; invoke(t243246, NM(202), SITE(154865), t243247, uint32_t(2)); }); });
(void)({ const Value t243248 = O2_102114; ({ const Value t243249[] = {B13_102115, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t243248, NM(266), SITE(154866), t243249, uint32_t(4)); }); });
(void)({ const Value t243250 = O2_102114; ({ const Value t243251[] = {B13_102115, Value(0.3), TX(246), Value(0.7)}; invoke(t243250, NM(204), SITE(154867), t243251, uint32_t(4)); }); });
(void)({ const Value t243252 = D10_102112; ({ const Value t243253[] = {made(SHAPE(2380), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1417), TX(403), Value(0.84), TX(403)})}; invoke(t243252, NM(707), SITE(154868), t243253, uint32_t(1)); }); });
(void)({ const Value t243254 = P15_102113; ({ const Value t243255[] = {({ const Value t243256 = D10_102112; ({ const Value t243257[] = {TX(13935), Value(false)}; invoke(t243256, NM(254), SITE(154869), t243257, uint32_t(2)); }); }), Value(0.4), TX(246), Value(0.5)}; invoke(t243254, NM(204), SITE(154870), t243255, uint32_t(4)); }); });
(void)({ const Value t243258 = P15_102113; ({ const Value t243259[] = {({ const Value t243260 = D10_102112; ({ const Value t243261[] = {TX(13936), Value(false)}; invoke(t243260, NM(254), SITE(154871), t243261, uint32_t(2)); }); }), Value(0.35), TX(246), Value(0.45)}; invoke(t243258, NM(204), SITE(154872), t243259, uint32_t(4)); }); });
for (Walk t243262(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t243262.next();) { const Value t243263 = listOf(t243262.now()); Value u_102117 = element(t243263, 0.0); Value v_102118 = element(t243263, 1.0);
(void)({ const Value t243264 = P15_102113; ({ const Value t243265[] = {({ const Value t243266 = D10_102112; ({ const Value t243267[] = {({ const Value t243270 = ({ const Value t243268 = D10_102112; ({ const Value t243269[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t243268, NM(15), SITE(154873), t243269, uint32_t(3)); }); }); ({ const Value t243271[] = {Value(function(w17303, "", 1, {u_102117, v_102118}, 2))}; invoke(t243270, NM(16), SITE(154874), t243271, uint32_t(1)); }); })}; invoke(t243266, NM(254), SITE(154875), t243267, uint32_t(1)); }); }), TX(2672), Value(0.8)}; invoke(t243264, NM(202), SITE(154876), t243265, uint32_t(3)); }); });
}
Value C7_102116 = ({ const Value t243272 = D10_102112; ({ const Value t243273[] = {TX(13937)}; invoke(t243272, NM(254), SITE(154877), t243273, uint32_t(1)); }); });
(void)({ const Value t243274 = P15_102113; ({ const Value t243275[] = {C7_102116, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t243274, NM(202), SITE(154878), t243275, uint32_t(2)); }); });
(void)({ const Value t243276 = P15_102113; ({ const Value t243277[] = {C7_102116, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.5), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t243276, NM(266), SITE(154879), t243277, uint32_t(4)); }); });
(void)({ const Value t243278 = P15_102113; ({ const Value t243279[] = {C7_102116, Value(0.4), TX(246), Value(0.8)}; invoke(t243278, NM(204), SITE(154880), t243279, uint32_t(4)); }); });
(void)({ const Value t243280 = P15_102113; ({ const Value t243281[] = {({ const Value t243282 = D10_102112; ({ const Value t243283[] = {TX(13938), Value(false)}; invoke(t243282, NM(254), SITE(154881), t243283, uint32_t(2)); }); }), Value(0.3), TX(246), Value(0.7)}; invoke(t243280, NM(204), SITE(154882), t243281, uint32_t(4)); }); });
(void)({ const Value t243284 = P15_102113; ({ const Value t243285[] = {({ const Value t243286 = D10_102112; ({ const Value t243287[] = {TX(13939), Value(false)}; invoke(t243286, NM(254), SITE(154883), t243287, uint32_t(2)); }); }), Value(0.4), TX(246), Value(0.7)}; invoke(t243284, NM(204), SITE(154884), t243285, uint32_t(4)); }); });
return undefined;
}
// door 145277
Value w17312(const Call& c) { (void)c;     Value D10_102150 = c[0]; 
(void)({ const Value t243418 = D10_102150; ({ const Value t243419[] = {({ const Value t243420 = D10_102150; ({ const Value t243421[] = {Value(0.0), Value(60.0)}; invoke(t243420, NM(1230), SITE(154945), t243421, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.72)}), listed({Value(0.6), TX(246), Value(0.34)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t243418, NM(266), SITE(154946), t243419, uint32_t(2)); }); });
Value I2_102151 = TX(13952);
(void)({ const Value t243422 = D10_102150; ({ const Value t243423[] = {I2_102151, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t243422, NM(202), SITE(154947), t243423, uint32_t(2)); }); });
(void)({ const Value t243424 = D10_102150; ({ const Value t243425[] = {I2_102151, listed({listed({Value(0.0), TX(267), Value(0.1)}), listed({Value(0.4), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t243424, NM(266), SITE(154948), t243425, uint32_t(2)); }); });
(void)({ const Value t243426 = D10_102150; ({ const Value t243427[] = {I2_102151, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t243426, NM(48), SITE(154949), t243427, uint32_t(4)); }); });
(void)({ const Value t243428 = D10_102150; ({ const Value t243429[] = {TX(13953), Value(0.5), TX(246), Value(0.7)}; invoke(t243428, NM(204), SITE(154950), t243429, uint32_t(4)); }); });
(void)({ const Value t243430 = D10_102150; ({ const Value t243431[] = {TX(13954), Value(0.5), TX(246), Value(0.5)}; invoke(t243430, NM(204), SITE(154951), t243431, uint32_t(4)); }); });
(void)({ const Value t243432 = D10_102150; ({ const Value t243433[] = {TX(13955), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t243432, NM(204), SITE(154952), t243433, uint32_t(4)); }); });
(void)({ const Value t243434 = D10_102150; ({ const Value t243435[] = {({ const Value t243436 = D10_102150; ({ const Value t243437[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t243436, NM(15), SITE(154953), t243437, uint32_t(3)); }); }), TX(2655), Value(1.0), Value(1.0)}; invoke(t243434, NM(202), SITE(154954), t243435, uint32_t(4)); }); });
(void)({ const Value t243438 = D10_102150; ({ const Value t243439[] = {TX(13956), Value(1.1), TX(2655), Value(1.0), Value(2.0)}; invoke(t243438, NM(204), SITE(154955), t243439, uint32_t(5)); }); });
for (Walk t243440(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t243440.next();) { const Value t243441 = listOf(t243440.now()); Value b_102152 = element(t243441, 0.0); Value h4_102153 = element(t243441, 1.0);
(void)({ const Value t243442 = D10_102150; ({ const Value t243443[] = {({ const Value t243444 = D10_102150; ({ const Value t243445[] = {b_102152, h4_102153, Value(0.55)}; invoke(t243444, NM(15), SITE(154956), t243445, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t243442, NM(202), SITE(154957), t243443, uint32_t(2)); }); });
}
return undefined;
}
// wall4 145878
Value w17343(const Call& c) { (void)c;     Value D10_102248 = c[0]; Value q2_102249 = c[1]; Value P15_102250 = c[2]; Value far8_102251 = c[3]; 
Value m3_102252 = (truthy(far8_102251) ? ({ const Value t244136 = get(q2_102249, NM(3630), SITE(155284)); !t244136.none() ? t244136 : get(q2_102249, NM(707), SITE(155285)); }) : get(q2_102249, NM(707), SITE(155286))); Value sail2_102253 = (truthy(far8_102251) ? ({ const Value t244137 = get(q2_102249, NM(3631), SITE(155287)); !t244137.none() ? t244137 : get(q2_102249, NM(3632), SITE(155288)); }) : get(q2_102249, NM(3632), SITE(155289))); Value post2_102254 = (truthy(far8_102251) ? ({ const Value t244138 = get(q2_102249, NM(3633), SITE(155290)); !t244138.none() ? t244138 : get(q2_102249, NM(1059), SITE(155291)); }) : get(q2_102249, NM(1059), SITE(155292)));
if (truthy(get(q2_102249, NM(305), SITE(155293)))) {
return ({ const Value t244139 = q2_102249; ({ const Value t244140[] = {D10_102248, P15_102250, far8_102251}; invoke(t244139, NM(1034), SITE(155294), t244140, uint32_t(3)); }); });
}
(void)({ Value t244142; t244142 = ({ const Value t244143 = q2_102249; const Value t244144 = get(t244143, NM(1255), SITE(155295)); if (t244144.none()) goto L244141; ({ const Value t244145[] = {D10_102248, P15_102250, far8_102251}; call(t244144, t244143, t244145, uint32_t(3)); }); }); L244141: t244142; });
if (truthy(m3_102252)) {
(void)({ const Value t244146 = D10_102248; ({ const Value t244147[] = {m3_102252}; invoke(t244146, NM(707), SITE(155296), t244147, uint32_t(1)); }); });
}
(void)({ const Value t244148 = D10_102248; ({ const Value t244149[] = {get(q2_102249, NM(194), SITE(155297))}; invoke(t244148, NM(392), SITE(155298), t244149, uint32_t(1)); }); });
Value c2_102255 = get(P15_102250, NM(160), SITE(155299));
(void)({ const Value t244150 = c2_102255; invoke(t244150, NM(35), SITE(155300), nullptr, uint32_t(0)); });
(void)({ const Value t244151 = c2_102255; ({ const Value t244152[] = {({ const Value t244153[] = {get(D10_102248, NM(1935), SITE(155301))}; construct(global(NM(397), SITE(155302)), t244153, uint32_t(1)); })}; invoke(t244151, NM(317), SITE(155303), t244152, uint32_t(1)); }); });
if (truthy(get(q2_102249, NM(574), SITE(155304)))) {
(void)({ const Value t244154 = D10_102248; ({ Arr* t244155 = array(1); spread(t244155, get(q2_102249, NM(574), SITE(155305))); const Value t244155r = invoke(t244154, NM(574), SITE(155306), t244155->a, uint32_t(t244155->n)); keep(t244155); t244155r; }); });
}
(void)({ Value t244157; t244157 = ({ const Value t244158 = q2_102249; const Value t244159 = get(t244158, NM(1034), SITE(155307)); if (t244159.none()) goto L244156; ({ const Value t244160[] = {D10_102248, P15_102250, far8_102251}; call(t244159, t244158, t244160, uint32_t(3)); }); }); L244156: t244157; });
(void)({ const Value t244161 = P15_102250; ({ const Value t244162[] = {get(D10_102248, NM(1935), SITE(155308)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(246), Value(1.0)}), listed({Value(0.45), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t244161, NM(266), SITE(155309), t244162, uint32_t(4)); }); });
(void)({ const Value t244163 = c2_102255; invoke(t244163, NM(40), SITE(155310), nullptr, uint32_t(0)); });
(void)({ const Value t244164 = D10_102248; ({ const Value t244165[] = {get(q2_102249, NM(3634), SITE(155311))}; invoke(t244164, NM(3634), SITE(155312), t244165, uint32_t(1)); }); });
(void)({ const Value t244166 = D10_102248; ({ const Value t244167[] = {get(q2_102249, NM(330), SITE(155313))}; invoke(t244166, NM(330), SITE(155314), t244167, uint32_t(1)); }); });
if (truthy(get(D10_102248, NM(305), SITE(155315)))) {
return ({ Value t244169; t244169 = ({ const Value t244170 = q2_102249; const Value t244171 = get(t244170, NM(1404), SITE(155316)); if (t244171.none()) goto L244168; ({ const Value t244172[] = {D10_102248, P15_102250, far8_102251}; call(t244171, t244170, t244172, uint32_t(3)); }); }); L244168: t244169; });
}
if (truthy(post2_102254)) {
(void)({ const Value t244173 = D10_102248; ({ Arr* t244174 = array(1); spread(t244174, post2_102254); const Value t244174r = invoke(t244173, NM(1059), SITE(155317), t244174->a, uint32_t(t244174->n)); keep(t244174); t244174r; }); });
}
if (truthy(sail2_102253)) {
(void)({ const Value t244175 = D10_102248; ({ Arr* t244176 = array(1); spread(t244176, sail2_102253); const Value t244176r = invoke(t244175, NM(3632), SITE(155318), t244176->a, uint32_t(t244176->n)); keep(t244176); t244176r; }); });
}
(void)({ const Value t244177 = D10_102248; invoke(t244177, NM(3628), SITE(155319), nullptr, uint32_t(0)); });
(void)({ Value t244179; t244179 = ({ const Value t244180 = q2_102249; const Value t244181 = get(t244180, NM(1404), SITE(155320)); if (t244181.none()) goto L244178; ({ const Value t244182[] = {D10_102248, P15_102250, far8_102251}; call(t244181, t244180, t244182, uint32_t(3)); }); }); L244178: t244179; });
return undefined;
}
// squat 146003
Value w17359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// function 146323
Value w17393(const Call& c) { (void)c;     Value g_102482 = c[0]; 
return get(g_102482, NM(754), SITE(155976));
}
// next 147230
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245486 = get(self, NM(143), SITE(156308)); ({ const Value t245487[] = {get(self, NM(78), SITE(156309))}; invoke(t245486, NM(200), SITE(156310), t245487, uint32_t(1)); }); });
(void)({ const Value t245488 = get(self, NM(7), SITE(156311)); set(self, NM(255), t245488, SITE(156312)); t245488; });
(void)({ const Value t245489 = get(self, NM(838), SITE(156313)); set(self, NM(3660), t245489, SITE(156314)); t245489; });
({ const Value t245490 = self; const Value t245492 = get(t245490, NM(164), SITE(156315)); const double t245493 = (num(t245492) + 1.0); set(t245490, NM(164), Value(t245493), SITE(156316)); t245493; });
(void)({ const double t245494 = 0.0; set(self, NM(153), Value(t245494), SITE(156317)); t245494; });
Value p_102818 = ({ const Value t245496 = ({ Value t245495 = get(self, NM(763), SITE(156318)); element(t245495, get(self, NM(164), SITE(156319))); }); set(self, NM(254), t245496, SITE(156320)); t245496; });
if (truthy(({ const Value t245497 = p_102818; !truthy(t245497) ? t245497 : Value(equal(get(p_102818, NM(1089), SITE(156321)), TX(71))); }))) {
(void)({ const Value t245498 = self; ({ const Value t245499[] = {p_102818}; invoke(t245498, NM(483), SITE(156322), t245499, uint32_t(1)); }); });
}
return undefined;
}
// tyres 148324
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103201 = c[0]; Value dt_103202 = c[1]; Value v_103203 = c[2]; Value w_103204 = c[3]; 
Value g_103205 = get(self, NM(3379), SITE(157468)); Value x_103206 = get(self, NM(255), SITE(157469)); double spin_103207 = Jmax(0.0, (num(w_103204) - num(v_103203))); bool slick_103208 = less(get(t_103201, NM(3725), SITE(157470)), Value(100.0), 0); Value warm16_103209 = ({ const Value t246882[] = {Value(((num(({ const Value t246883 = get(t_103201, NM(2578), SITE(157471)); !t246883.none() ? t246883 : Value(60.0); })) - (slick_103208 ? 28.0 : 45.0)) / (slick_103208 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4848, undefined, t246882, uint32_t(3)); }); Value ax2_103210 = (equal(get(self, NM(1976), SITE(157474)), Value(1.0)) ? get(g_103205, NM(387), SITE(157472)) : get(g_103205, NM(758), SITE(157473))); Value lock2_103211 = ({ const Value t246884 = get(t_103201, NM(1146), SITE(157475)); truthy(t246884) ? t246884 : Value(0.0); }); bool moving_103212 = (less(v_103203, Value(1.2), 1) && !truthy(get(self, NM(2154), SITE(157476)))); Value u_103213 = get(self, NM(797), SITE(157477));
(void)({ const double t246885 = ((less(lock2_103211, Value(0.3), 1) && moving_103212) ? 2.0 : (((spin_103207 > 1.2) && !equal(get(self, NM(1976), SITE(157478)), Value(1.0))) ? 1.0 : 0.0)); put(u_103213, Value(0.0), Value(t246885)); t246885; });
(void)({ const double t246886 = ((less(lock2_103211, Value(0.3), 1) && moving_103212) ? 2.0 : (((spin_103207 > 1.2) && less(get(self, NM(1976), SITE(157479)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_103213, Value(1.0), Value(t246886)); t246886; });
if (((spin_103207 > 1.2) && !truthy(get(self, NM(2154), SITE(157480))))) {
{
double p_103214 = (num(({ const Value t246887[] = {Value((spin_103207 / 14.0))}; call(G.clamp19_4848, undefined, t246887, uint32_t(1)); })) * num(warm16_103209));
{ Value n3_103215 = ({ const Value t246889 = self; ({ const Value t246890[] = {Value(1.0), Value((8.0 + (44.0 * p_103214))), dt_103202}; invoke(t246889, NM(425), SITE(157481), t246890, uint32_t(3)); }); });
for (; truthy(({ const double t246891 = num(n3_103215); n3_103215 = Value((t246891 - 1.0)); t246891; })); ) {
{
Value f3_103216 = ((equal(get(self, NM(1976), SITE(157483)), Value(2.0)) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_103205, NM(387), SITE(157482)) : ax2_103210);
(void)({ const Value t246892 = self; ({ const Value t246893[] = {Value(0.0), Value(({ double t246894 = (num(add(x_103206, f3_103216)) - 0.15); (t246894 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_103203) - (spin_103207 * num(({ const Value t246895[] = {Value(0.05), Value(0.16)}; call(G.between3_4021, undefined, t246895, uint32_t(2)); }))))), ({ const Value t246896[] = {Value(0.1), Value(0.5)}; call(G.between3_4021, undefined, t246896, uint32_t(2)); }), ({ const Value t246897[] = {Value(1.0), Value((1.5 + (2.6 * p_103214)))}; call(G.between3_4021, undefined, t246897, uint32_t(2)); }), Value((0.55 + (0.75 * p_103214)))}; invoke(t246892, NM(979), SITE(157484), t246893, uint32_t(7)); }); });
}
} }
if (((less(v_103203, Value(1.0), 0) && !truthy(get(self, NM(60), SITE(157485)))) && less(get(t_103201, NM(2578), SITE(157486)), Value((slick_103208 ? 40.0 : 60.0)), 0))) {
{ Value n3_103217 = ({ const Value t246899 = self; ({ const Value t246900[] = {Value(2.0), Value(10.0), dt_103202}; invoke(t246899, NM(425), SITE(157487), t246900, uint32_t(3)); }); });
for (; truthy(({ const double t246901 = num(n3_103217); n3_103217 = Value((t246901 - 1.0)); t246901; })); ) {
(void)({ const Value t246902 = self; ({ const Value t246903[] = {Value(7.0), Value((num(add(x_103206, ax2_103210)) - 0.3)), Value(0.05), Value(((-spin_103207) * 0.2)), ({ const Value t246904[] = {Value(0.5), Value(1.6)}; call(G.between3_4021, undefined, t246904, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t246902, NM(979), SITE(157488), t246903, uint32_t(7)); }); });
} }
}
(void)({ const Value t246908 = ({ const Value t246905 = self; ({ const Value t246906[] = {get(self, NM(3686), SITE(157489)), add(x_103206, ax2_103210), ({ const Value t246907[] = {Value((0.25 + (p_103214 * 0.8)))}; call(G.clamp19_4848, undefined, t246907, uint32_t(1)); }), Value(0.0)}; invoke(t246905, NM(946), SITE(157490), t246906, uint32_t(4)); }); }); set(self, NM(3686), t246908, SITE(157491)); t246908; });
}
} else {
if ((!moving_103212 || less(lock2_103211, Value(0.3), 0))) {
(void)({ const double t246909 = (-1.0); set(self, NM(3686), Value(t246909), SITE(157492)); t246909; });
}
}
if ((less(lock2_103211, Value(0.3), 1) && moving_103212)) {
{
double p_103218 = ({ Value t246912 = ({ const Value t246910[] = {Value((num(v_103203) / 30.0))}; call(G.clamp19_4848, undefined, t246910, uint32_t(1)); }); (num(t246912) * num(({ const Value t246911[] = {lock2_103211}; call(G.clamp19_4848, undefined, t246911, uint32_t(1)); }))); });
{ Value n3_103219 = ({ const Value t246914 = self; ({ const Value t246915[] = {Value(3.0), Value((14.0 + (46.0 * p_103218))), dt_103202}; invoke(t246914, NM(425), SITE(157493), t246915, uint32_t(3)); }); });
for (; truthy(({ const double t246916 = num(n3_103219); n3_103219 = Value((t246916 - 1.0)); t246916; })); ) {
(void)({ const Value t246917 = self; ({ const Value t246918[] = {Value(0.0), Value((num(add(x_103206, (less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_103205, NM(387), SITE(157494)) : get(g_103205, NM(758), SITE(157495))))) - 0.1)), Value(0.05), Value((num(v_103203) * num(({ const Value t246919[] = {Value(0.25), Value(0.6)}; call(G.between3_4021, undefined, t246919, uint32_t(2)); })))), ({ const Value t246920[] = {Value(0.1), Value(0.5)}; call(G.between3_4021, undefined, t246920, uint32_t(2)); }), ({ const Value t246921[] = {Value(0.9), Value(2.3)}; call(G.between3_4021, undefined, t246921, uint32_t(2)); }), Value((0.5 + (0.55 * p_103218)))}; invoke(t246917, NM(979), SITE(157496), t246918, uint32_t(7)); }); });
} }
(void)({ const Value t246925 = ({ const Value t246922 = self; ({ const Value t246923[] = {get(self, NM(3685), SITE(157497)), add(x_103206, get(g_103205, NM(387), SITE(157498))), ({ const Value t246924[] = {Value((0.3 + (0.6 * p_103218)))}; call(G.clamp19_4848, undefined, t246924, uint32_t(1)); }), Value(0.0)}; invoke(t246922, NM(946), SITE(157499), t246923, uint32_t(4)); }); }); set(self, NM(3685), t246925, SITE(157500)); t246925; });
(void)({ const Value t246929 = ({ const Value t246926 = self; ({ const Value t246927[] = {get(self, NM(3686), SITE(157501)), add(x_103206, get(g_103205, NM(758), SITE(157502))), ({ const Value t246928[] = {Value((0.2 + (0.5 * p_103218)))}; call(G.clamp19_4848, undefined, t246928, uint32_t(1)); }), Value(0.0)}; invoke(t246926, NM(946), SITE(157503), t246927, uint32_t(4)); }); }); set(self, NM(3686), t246929, SITE(157504)); t246929; });
}
} else {
(void)({ const double t246930 = (-1.0); set(self, NM(3685), Value(t246930), SITE(157505)); t246930; });
}
if (truthy(({ const Value t246932 = ({ const Value t246931 = get(self, NM(60), SITE(157506)); !truthy(t246931) ? t246931 : Value(less(v_103203, Value(4.0), 1)); }); !truthy(t246932) ? t246932 : Value(!truthy(get(self, NM(2154), SITE(157507)))); }))) {
{
Value q2_103220 = ({ const Value t246933[] = {Value(((num(v_103203) - 12.0) / 34.0))}; call(G.clamp19_4848, undefined, t246933, uint32_t(1)); });
{ Value n3_103221 = ({ const Value t246935 = self; ({ const Value t246936[] = {Value(4.0), Value(({ double t246938 = (10.0 + (26.0 * num(({ const Value t246937[] = {Value((num(v_103203) / 45.0))}; call(G.clamp19_4848, undefined, t246937, uint32_t(1)); })))); (t246938 + (46.0 * num(q2_103220))); })), dt_103202}; invoke(t246935, NM(425), SITE(157508), t246936, uint32_t(3)); }); });
for (; truthy(({ const double t246939 = num(n3_103221); n3_103221 = Value((t246939 - 1.0)); t246939; })); ) {
(void)({ const Value t246940 = self; ({ const Value t246941[] = {Value(5.0), Value(({ double t246942 = (num(add(x_103206, (less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_103205, NM(387), SITE(157509)) : get(g_103205, NM(758), SITE(157510))))) - 0.3); (t246942 - ((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * num(v_103203)) * num(dt_103202))); })), Value((0.05 + ({ double t246943 = (0.25 * num(q2_103220)); (t246943 * num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_103203) * num(({ const Value t246944[] = {Value(0.12), Value(0.4)}; call(G.between3_4021, undefined, t246944, uint32_t(2)); })))), ({ const Value t246945[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_103220))))}; call(G.between3_4021, undefined, t246945, uint32_t(2)); }), ({ const Value t246946[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_103220))))}; call(G.between3_4021, undefined, t246946, uint32_t(2)); }), Value(({ Value t246948 = ({ const Value t246947[] = {Value(0.6), Value(1.3)}; call(G.between3_4021, undefined, t246947, uint32_t(2)); }); (num(t246948) * (1.0 + (0.55 * num(q2_103220)))); }))}; invoke(t246940, NM(979), SITE(157511), t246941, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_103203, Value(22.0), 1) && !truthy(get(self, NM(3726), SITE(157512))))) {
{ Value n3_103222 = ({ const Value t246950 = self; ({ const Value t246951[] = {Value(4.0), Value(({ Value t246953 = ({ const Value t246952[] = {Value(((num(v_103203) - 22.0) / 50.0))}; call(G.clamp19_4848, undefined, t246952, uint32_t(1)); }); (num(t246953) * (equal(get(self, NM(57), SITE(157513)), TX(669)) ? 9.0 : 4.0)); })), dt_103202}; invoke(t246950, NM(425), SITE(157514), t246951, uint32_t(3)); }); });
for (; truthy(({ const double t246954 = num(n3_103222); n3_103222 = Value((t246954 - 1.0)); t246954; })); ) {
(void)({ const Value t246955 = self; ({ const Value t246956[] = {Value(5.0), Value((num(add(x_103206, get(g_103205, NM(758), SITE(157515)))) - 0.3)), Value(0.04), Value((num(v_103203) * 0.45)), Value((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t246957[] = {Value(0.5), Value(0.9)}; call(G.between3_4021, undefined, t246957, uint32_t(2)); }), Value(0.55)}; invoke(t246955, NM(979), SITE(157516), t246956, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// car 149536
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103788 = c[0]; 
if (truthy(({ const Value t248666 = ({ const Value t248664 = get(self, NM(160), SITE(159065)); !truthy(t248664) ? t248664 : Value(({ Value t248663 = get(c2_103788, NM(50), SITE(159066)); !equal(t248663, ({ 0.0; undefined; })); })); }); !truthy(t248666) ? t248666 : Value(({ Value t248665 = get(get(self, NM(160), SITE(159067)), NM(50), SITE(159068)); equal(t248665, get(c2_103788, NM(50), SITE(159069))); })); }))) {
return undefined;
}
(void)({ const Value t248667 = c2_103788; set(self, NM(160), t248667, SITE(159070)); t248667; });
(void)({ const Value t248669 = ({ const Value t248668[] = {get(c2_103788, NM(1185), SITE(159071))}; call(G.hex11_4928, undefined, t248668, uint32_t(1)); }); set(self, NM(297), t248669, SITE(159072)); t248669; });
return undefined;
}
// step 149675
Value w17626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103835 = c[0]; 
if (((!truthy(get(self, NM(125), SITE(159289))) || less(get(self, NM(153), SITE(159290)), Value(0.0), 0)) || !less(dt_103835, Value(0.0), 1))) {
return get(self, NM(254), SITE(159291));
}
Value p_103836 = get(self, NM(254), SITE(159292)); Value C7_103837 = get(self, NM(160), SITE(159293)); Value L5_103838 = get(self, NM(125), SITE(159294)); Value k_103839 = get(self, NM(57), SITE(159295)); Value m3_103840 = get(self, NM(265), SITE(159296)); double n3_103841 = Jmax(1.0, std::ceil((num(dt_103835) / 0.004))); double h4_103842 = (num(dt_103835) / n3_103841);
(void)({ const Value t248850 = self; const Value t248852 = get(t248850, NM(153), SITE(159297)); const Value t248853 = add(t248852, dt_103835); set(t248850, NM(153), t248853, SITE(159298)); t248853; });
Value u_103843 = get(self, NM(153), SITE(159299));
(void)({ const Value t248854 = global(NM(51), SITE(159300)); ({ const Value t248855[] = {p_103836, G.REST3_4929}; invoke(t248854, NM(470), SITE(159301), t248855, uint32_t(2)); }); });
if (equal(k_103839, TX(2760))) {
{
Value c2_103844 = ({ const Value t248856[] = {get(self, NM(679), SITE(159302)), u_103843}; call(G.travel_4035, undefined, t248856, uint32_t(2)); });
(void)({ const Value t248857 = get(c2_103844, NM(267), SITE(159303)); set(L5_103838, NM(267), t248857, SITE(159304)); t248857; });
(void)({ const Value t248859 = ({ Value t248858 = get(c2_103844, NM(267), SITE(159305)); add(t248858, get(C7_103837, NM(758), SITE(159306))); }); set(L5_103838, NM(255), t248859, SITE(159307)); t248859; });
if ((!truthy(get(self, NM(3741), SITE(159308))) && less(u_103843, Value((num(get(c2_103844, NM(571), SITE(159309))) * 0.3)), 1))) {
{
(void)({ const bool t248860 = true; set(self, NM(3741), Value(t248860), SITE(159310)); t248860; });
(void)({ const double t248863 = (truthy(({ const Value t248861 = L5_103838; ({ const Value t248862[] = {c2_103844}; invoke(t248861, NM(1108), SITE(159312), t248862, uint32_t(1)); }); })) ? (less(element(get(self, NM(137), SITE(159311)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(741), Value(t248863), SITE(159313)); t248863; });
}
}
(void)({ const Value t248864 = get(c2_103844, NM(267), SITE(159314)); set(p_103836, NM(394), t248864, SITE(159315)); t248864; });
(void)({ const Value t248865 = get(c2_103844, NM(202), SITE(159316)); set(p_103836, NM(1958), t248865, SITE(159317)); t248865; });
(void)({ const Value t248866 = self; ({ const Value t248867[] = {p_103836, u_103843, get(c2_103844, NM(421), SITE(159318)), Value((-num(({ const Value t248868[] = {c2_103844, u_103843, get(C7_103837, NM(57), SITE(159319)), Value(({ Value t248869 = get(C7_103837, NM(387), SITE(159320)); (num(t248869) - num(get(C7_103837, NM(758), SITE(159321)))); }))}; call(G.tail_4036, undefined, t248868, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t248866, NM(831), SITE(159322), t248867, uint32_t(6)); }); });
if ((less(get(c2_103844, NM(421), SITE(159323)), Value(0.25), 1) && less(u_103843, Value(0.5), 1))) {
{ Value i_103845 = ({ const Value t248871 = L5_103838; ({ const Value t248872[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_103843) - 0.5)) * 0.25)))), dt_103835}; invoke(t248871, NM(425), SITE(159324), t248872, uint32_t(3)); }); });
for (; truthy(({ const double t248873 = num(i_103845); i_103845 = Value((t248873 - 1.0)); t248873; })); ) {
(void)({ const Value t248874 = L5_103838; ({ const Value t248875[] = {Value(1.0), Value(({ Value t248877 = ({ Value t248876 = get(c2_103844, NM(267), SITE(159325)); add(t248876, get(C7_103837, NM(2093), SITE(159326))); }); (num(t248877) - (num(get(c2_103844, NM(202), SITE(159327))) * 0.5)); })), Value((num(get(C7_103837, NM(203), SITE(159328))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t248878[] = {({ double t248879 = (num(u_103843) * 90.0); add(Value(t248879), i_103845); })}; call(G.rand_4927, undefined, t248878, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t248874, NM(979), SITE(159329), t248875, uint32_t(7)); }); });
} }
}
(void)({ const bool t248880 = less(u_103843, Value(2.1), 1); set(self, NM(520), Value(t248880), SITE(159330)); t248880; });
}
} else {
if (equal(k_103839, TX(14115))) {
{
{ double i_103846 = 0.0;
for (; (i_103846 < n3_103841); (i_103846 = (i_103846 + 1.0))) {
(void)({ const Value t248882 = self; ({ const Value t248883[] = {Value(h4_103842), L5_103838}; invoke(t248882, NM(3745), SITE(159331), t248883, uint32_t(2)); }); });
} }
(void)({ const Value t248884 = get(m3_103840, NM(7), SITE(159332)); set(p_103836, NM(394), t248884, SITE(159333)); t248884; });
(void)({ const Value t248885 = get(m3_103840, NM(567), SITE(159334)); set(p_103836, NM(190), t248885, SITE(159335)); t248885; });
(void)({ const Value t248886 = get(self, NM(839), SITE(159336)); set(p_103836, NM(614), t248886, SITE(159337)); t248886; });
if (truthy(get(self, NM(953), SITE(159338)))) {
{
{ Value i_103847 = ({ const Value t248888 = L5_103838; ({ const Value t248889[] = {Value(1.0), Value((num(({ const Value t248890[] = {Value((num(get(m3_103840, NM(2817), SITE(159339))) / 12.0))}; call(G.clamp20_4921, undefined, t248890, uint32_t(1)); })) * 90.0)), dt_103835}; invoke(t248888, NM(425), SITE(159340), t248889, uint32_t(3)); }); });
for (; truthy(({ const double t248891 = num(i_103847); i_103847 = Value((t248891 - 1.0)); t248891; })); ) {
(void)({ const Value t248892 = L5_103838; ({ const Value t248893[] = {({ Value t248897 = get(m3_103840, NM(7), SITE(159341)); add(t248897, Value((({ double t248896 = (num(({ const Value t248894[] = {({ double t248895 = (num(u_103843) * 77.0); add(Value(t248895), i_103847); })}; call(G.rand_4927, undefined, t248894, uint32_t(1)); })) - 0.5); (t248896 * num(get(C7_103837, NM(59), SITE(159342)))); }) * 0.6))); }), Value(0.03), Value(({ Value t248899 = get(m3_103840, NM(2817), SITE(159343)); (num(t248899) * (0.4 + (0.5 * num(({ const Value t248898[] = {add(i_103847, u_103843)}; call(G.rand_4927, undefined, t248898, uint32_t(1)); }))))); })), Value((num(({ const Value t248900[] = {({ double t248901 = (num(u_103843) * 31.0); add(Value(t248901), i_103847); })}; call(G.rand_4927, undefined, t248900, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t248902[] = {i_103847}; call(G.rand_4927, undefined, t248902, uint32_t(1)); })))))}; invoke(t248892, NM(3384), SITE(159344), t248893, uint32_t(5)); }); });
} }
{ Value i_103848 = ({ const Value t248904 = L5_103838; ({ const Value t248905[] = {Value(2.0), Value((num(({ const Value t248906[] = {Value((num(get(m3_103840, NM(2817), SITE(159345))) / 10.0))}; call(G.clamp20_4921, undefined, t248906, uint32_t(1)); })) * 20.0)), dt_103835}; invoke(t248904, NM(425), SITE(159346), t248905, uint32_t(3)); }); });
for (; truthy(({ const double t248907 = num(i_103848); i_103848 = Value((t248907 - 1.0)); t248907; })); ) {
(void)({ const Value t248908 = L5_103838; ({ const Value t248909[] = {Value(5.0), get(m3_103840, NM(7), SITE(159347)), Value(0.1), Value((num(get(m3_103840, NM(2817), SITE(159348))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t248908, NM(979), SITE(159349), t248909, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t248913 = ({ const Value t248912 = ({ const Value t248911 = ({ const Value t248910 = get(self, NM(953), SITE(159350)); !truthy(t248910) ? t248910 : Value(less(get(m3_103840, NM(2817), SITE(159351)), Value(0.2), 0)); }); !truthy(t248911) ? t248911 : Value((std::fabs(num(get(m3_103840, NM(3744), SITE(159352)))) < 0.1)); }); !truthy(t248912) ? t248912 : Value(less(u_103843, Value(1.5), 1)); }); set(self, NM(520), t248913, SITE(159353)); t248913; });
}
} else {
{
if (!truthy(get(self, NM(3742), SITE(159354)))) {
{ double i_103849 = 0.0;
for (; (i_103849 < n3_103841); (i_103849 = (i_103849 + 1.0))) {
(void)({ const Value t248915 = self; ({ const Value t248916[] = {Value(h4_103842), L5_103838, k_103839}; invoke(t248915, NM(1137), SITE(159355), t248916, uint32_t(3)); }); });
} }
}
(void)({ const Value t248917 = global(NM(51), SITE(159356)); ({ const Value t248918[] = {p_103836, made(SHAPE(2422), {(truthy(get(self, NM(3742), SITE(159358))) ? Value(0.0) : get(m3_103840, NM(7), SITE(159357))), get(m3_103840, NM(139), SITE(159359)), get(m3_103840, NM(126), SITE(159360)), get(m3_103840, NM(1958), SITE(159361)), ({ const Value t248919[] = {Value(((-num(get(self, NM(437), SITE(159362)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4921, undefined, t248919, uint32_t(3)); })})}; invoke(t248917, NM(470), SITE(159363), t248918, uint32_t(2)); }); });
(void)({ const Value t248920 = self; ({ const Value t248921[] = {dt_103835, L5_103838, k_103839, u_103843}; invoke(t248920, NM(392), SITE(159364), t248921, uint32_t(4)); }); });
(void)({ const bool t248922 = (less(get(self, NM(1072), SITE(159365)), Value(0.2), 0) && less(u_103843, Value(1.0), 1)); set(self, NM(520), Value(t248922), SITE(159366)); t248922; });
}
}
}
(void)({ const double t248923 = 0.0; set(L5_103838, NM(752), Value(t248923), SITE(159367)); t248923; });
(void)({ const Value t248925 = ({ double t248924 = (num(get(C7_103837, NM(59), SITE(159368))) / 2.0); add(Value(t248924), (equal(k_103839, TX(2760)) ? Value(0.0) : get(m3_103840, NM(7), SITE(159369)))); }); set(L5_103838, NM(752), t248925, SITE(159370)); t248925; });
(void)({ const Value t248927 = ({ Value t248926 = (equal(k_103839, TX(2760)) ? get(L5_103838, NM(267), SITE(159371)) : get(m3_103840, NM(7), SITE(159372))); add(t248926, get(C7_103837, NM(758), SITE(159373))); }); set(L5_103838, NM(255), t248927, SITE(159374)); t248927; });
(void)({ const Value t248928 = L5_103838; ({ const Value t248929[] = {dt_103835}; invoke(t248928, NM(2684), SITE(159375), t248929, uint32_t(1)); }); });
return p_103836;
}
// map 150670
Value w17719(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_104464 = c.fn->held_()[0]; const bool over24_104460 = truthy(c.fn->held_()[1]); const double mapH_104461 = num(c.fn->held_()[2]); const Value h4_104452 = c.fn->held_()[3]; const double crown3_104465 = num(c.fn->held_()[4]); const Value menu_104462 = c.fn->held_()[5]; const Value wide4_104458 = c.fn->held_()[6]; const Value t_104447 = c.fn->held_()[7]; const Value x_104450 = c.fn->held_()[8]; const Value w_104451 = c.fn->held_()[9]; const Value f3_104457 = c.fn->held_()[10]; const Value rival_104448 = c.fn->held_()[11]; const Value end2_104455 = c.fn->held_()[12]; const Value FIN_104454 = c.fn->held_()[13]; const Value side8_104466 = c.fn->held_()[14];   
Value B13_104497 = get(get(global(NM(5), SITE(161076)), NM(6), SITE(161077)), NM(18), SITE(161078)); Value tight2_104498 = ({ const Value t250659 = ({ const Value t250658 = ({ const Value t250657 = ({ const Value t250653 = roof6_104464; truthy(t250653) ? t250653 : Value(((over24_104460 && (mapH_104461 > 0.0)) && equal(({ Value t250650; t250650 = get(({ const Value t250651 = self; const Value t250652 = get(t250651, NM(3778), SITE(161079)); if (t250652.none()) goto L250649; call(t250652, t250651, nullptr, uint32_t(0)); }), NM(1455), SITE(161080)); L250649: t250650; }), Value(1.0)))); }); !truthy(t250657) ? t250657 : Value(!!truthy(({ Value t250655; t250655 = ({ const Value t250656 = get(self, NM(1582), SITE(161081)); if (t250656.none()) goto L250654; get(t250656, NM(2585), SITE(161082)); }); L250654: t250655; }))); }); !truthy(t250658) ? t250658 : Value(((num(get(get(self, NM(1582), SITE(161083)), NM(303), SITE(161084))) * num(h4_104452)) < ((crown3_104465 + mapH_104461) + 40.0))); }); set(self, NM(2015), t250659, SITE(161085)); t250659; });
if (!equal(({ const Value t250660 = B13_104497; ({ const Value t250661[] = {TX(4769)}; invoke(t250660, NM(2520), SITE(161086), t250661, uint32_t(1)); }); }), tight2_104498)) {
(void)({ const Value t250662 = B13_104497; ({ const Value t250663[] = {TX(4769), tight2_104498}; invoke(t250662, NM(19), SITE(161087), t250663, uint32_t(2)); }); });
}
if (truthy(({ const Value t250678 = roof6_104464; !truthy(t250678) ? t250678 : ({ const Value t250677 = ({ const Value t250668 = ({ const Value t250664 = B13_104497; ({ const Value t250665[] = {TX(5292)}; invoke(t250664, NM(2520), SITE(161088), t250665, uint32_t(1)); }); }); truthy(t250668) ? t250668 : ({ const Value t250666 = B13_104497; ({ const Value t250667[] = {TX(14131)}; invoke(t250666, NM(2520), SITE(161089), t250667, uint32_t(1)); }); }); }); truthy(t250677) ? t250677 : ({ const bool t250676 = !truthy(({ const Value t250669 = B13_104497; ({ const Value t250670[] = {TX(5155)}; invoke(t250669, NM(2520), SITE(161090), t250670, uint32_t(1)); }); })); !t250676 ? Value(t250676) : ({ const bool t250675 = !truthy(({ const Value t250671 = B13_104497; ({ const Value t250672[] = {TX(5013)}; invoke(t250671, NM(2520), SITE(161091), t250672, uint32_t(1)); }); })); t250675 ? Value(t250675) : ({ const Value t250673 = B13_104497; ({ const Value t250674[] = {TX(5012)}; invoke(t250673, NM(2520), SITE(161092), t250674, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t250685 = ({ const bool t250680 = !truthy(menu_104462); !t250680 ? Value(t250680) : ({ const Value t250679[] = {TX(3260)}; call(G.shows_79, undefined, t250679, uint32_t(1)); }); }); !truthy(t250685) ? t250685 : Value(!truthy(({ const Value t250684 = ({ const bool t250683 = (!truthy(wide4_104458) && !less(get(t_104447, NM(1865), SITE(161093)), Value(0.0), 1)); !t250683 ? Value(t250683) : ({ const Value t250681 = get(get(global(NM(5), SITE(161094)), NM(6), SITE(161095)), NM(18), SITE(161096)); ({ const Value t250682[] = {TX(5078)}; invoke(t250681, NM(2520), SITE(161097), t250682, uint32_t(1)); }); }); }); !truthy(t250684) ? t250684 : call(G.speaks_4943, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t250686 = x_104450; invoke(t250686, NM(35), SITE(161098), nullptr, uint32_t(0)); });
double l_104500 = (truthy(wide4_104458) ? (num(w_104451) * 0.15) : (truthy(tight2_104498) ? 190.0 : ({ double t250687 = (num(get(f3_104457, NM(204), SITE(161099))) - 6.0); (t250687 + (truthy(roof6_104464) ? 42.0 : 0.0)); }))); double r_104501 = (truthy(wide4_104458) ? ({ double t250691 = (num(w_104451) * 0.215); Jmax(t250691, num(add(({ double t250690 = (num(w_104451) - num(get(f3_104457, NM(330), SITE(161100)))); add(Value(t250690), ({ const Value t250688 = self; ({ const Value t250689[] = {x_104450, rival_104448}; invoke(t250688, NM(2198), SITE(161101), t250689, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t250692 = (num(get(f3_104457, NM(158), SITE(161102))) - 6.0); (t250692 + (truthy(roof6_104464) ? 42.0 : 0.0)); }));
(void)({ const Value t250693 = x_104450; ({ const Value t250694[] = {Value(l_104500), Value((crown3_104465 + (over24_104460 ? 4.0 : 0.0)))}; invoke(t250693, NM(201), SITE(161103), t250694, uint32_t(2)); }); });
if (truthy(tight2_104498)) {
{
(void)({ const Value t250695 = TX(14132); set(x_104450, NM(27), t250695, SITE(161104)); t250695; });
(void)({ const Value t250696 = x_104450; invoke(t250696, NM(180), SITE(161105), nullptr, uint32_t(0)); });
(void)({ const Value t250697 = x_104450; ({ const Value t250698[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_104451) - l_104500) - r_104501) + 4.0)), Value(36.0), Value(7.0)}; invoke(t250697, NM(1613), SITE(161106), t250698, uint32_t(5)); }); });
(void)({ const Value t250699 = x_104450; invoke(t250699, NM(182), SITE(161107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250700 = self; ({ const Value t250701[] = {x_104450, Value(((num(w_104451) - l_104500) - r_104501)), Value((truthy(wide4_104458) ? 42.0 : mapH_104461)), end2_104455, FIN_104454, t_104447, rival_104448, ({ const Value t250702 = wide4_104458; truthy(t250702) ? t250702 : Value(over24_104460); }), tight2_104498}; invoke(t250700, NM(16), SITE(161108), t250701, uint32_t(9)); }); });
(void)({ const Value t250703 = x_104450; invoke(t250703, NM(40), SITE(161109), nullptr, uint32_t(0)); });
}
}
double down5_104499 = (less(w_104451, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t250716 = G.HUD_70; ({ const double t250715 = (truthy(({ const Value t250714 = ({ const Value t250709 = ({ const Value t250708 = ({ const Value t250707 = wide4_104458; !truthy(t250707) ? t250707 : Value(!truthy(get(f3_104457, NM(619), SITE(161115)))); }); !truthy(t250708) ? t250708 : Value(!!truthy(get(self, NM(1428), SITE(161116)))); }); !truthy(t250709) ? t250709 : Value(!truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0)))); }); !truthy(t250714) ? t250714 : Value(equal(({ Value t250711; t250711 = get(({ const Value t250712 = self; const Value t250713 = get(t250712, NM(3778), SITE(161117)); if (t250713.none()) goto L250710; call(t250713, t250712, nullptr, uint32_t(0)); }), NM(1455), SITE(161118)); L250710: t250711; }), Value(0.0))); })) ? Jround(({ double t250706 = (num(w_104451) * (truthy(({ const Value t250704 = get(get(global(NM(5), SITE(161110)), NM(6), SITE(161111)), NM(18), SITE(161112)); ({ const Value t250705[] = {TX(5080)}; invoke(t250704, NM(2520), SITE(161113), t250705, uint32_t(1)); }); })) ? (less(w_104451, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t250706 - num(get(f3_104457, NM(3781), SITE(161114)))); })) : 0.0); set(t250716, NM(208), Value(t250715), SITE(161119)); t250715; }); });
(void)({ Value t250722 = G.HUD_70; ({ const Value t250721 = ({ const bool t250720 = less(get(G.HUD_70, NM(208), SITE(161120)), Value(0.0), 1); t250720 ? Value(t250720) : ({ const Value t250719 = ({ const Value t250718 = ({ const Value t250717 = wide4_104458; !truthy(t250717) ? t250717 : Value(!truthy(get(f3_104457, NM(619), SITE(161121)))); }); !truthy(t250718) ? t250718 : Value(!truthy(get(self, NM(1428), SITE(161122)))); }); !truthy(t250719) ? t250719 : Value(!truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0)))); }); }); set(t250722, NM(2417), t250721, SITE(161123)); t250721; }); });
(void)({ Value t250724 = G.HUD_70; ({ const Value t250723 = get(G.HUD_70, NM(208), SITE(161124)); set(t250724, NM(430), t250723, SITE(161125)); t250723; }); });
if (truthy(({ const Value t250726 = ({ const Value t250725 = get(G.HUD_70, NM(2417), SITE(161126)); !truthy(t250725) ? t250725 : Value(less(get(G.HUD_70, NM(249), SITE(161127)), Value(3.0), 0)); }); !truthy(t250726) ? t250726 : Value(!truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_104502 = listed({listed({TX(5388), get(t_104447, NM(1968), SITE(161128))}), listed({TX(5389), get(t_104447, NM(1975), SITE(161129))})}); double y_104503 = ({ double t250727 = (num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161130)))); (t250727 - (truthy(side8_104466) ? (down5_104499 + 62.0) : 34.0)); }); Value l_104504 = (truthy(side8_104466) ? Value(({ double t250728 = (num(w_104451) - num(get(f3_104457, NM(158), SITE(161131)))); (t250728 - G.BIG_64); })) : get(f3_104457, NM(204), SITE(161132)));
(void)({ const Value t250729 = x_104450; invoke(t250729, NM(35), SITE(161133), nullptr, uint32_t(0)); });
(void)({ const Value t250730 = TX(2013); set(x_104450, NM(37), t250730, SITE(161134)); t250730; });
(void)({ const double t250731 = 4.0; set(x_104450, NM(25), Value(t250731), SITE(161135)); t250731; });
for (Walk t250732(({ const Value t250735 = q2_104502; invoke(t250735, NM(52), SITE(161136), nullptr, uint32_t(0)); })); t250732.next();) { const Value t250733 = listOf(t250732.now()); Value i_104505 = element(t250733, 0.0); const Value t250734 = listOf(element(t250733, 1.0)); Value n3_104506 = element(t250734, 0.0); Value v_104507 = element(t250734, 1.0);
if (less(v_104507, Value(99.5), 0)) {
(void)({ const Value t250736 = self; ({ const Value t250737[] = {x_104450, n3_104506, ({ Value t250738 = add(l_104504, Value(2.0)); add(t250738, Value((num(i_104505) * 36.0))); }), Value(y_104503), Value(28.0), v_104507}; invoke(t250736, NM(156), SITE(161137), t250737, uint32_t(6)); }); });
}
}
(void)({ const Value t250739 = x_104450; invoke(t250739, NM(40), SITE(161138), nullptr, uint32_t(0)); });
}
}
{
Value hid_104508 = ({ const Value t250747 = ({ const Value t250740 = get(get(global(NM(5), SITE(161139)), NM(6), SITE(161140)), NM(18), SITE(161141)); ({ const Value t250741[] = {TX(5078)}; invoke(t250740, NM(2520), SITE(161142), t250741, uint32_t(1)); }); }); !truthy(t250747) ? t250747 : Value(!!truthy(({ Value t250743; t250743 = ({ const Value t250744 = get(self, NM(1582), SITE(161143)); if (t250744.none()) goto L250742; ({ const Value t250745[] = {get(f3_104457, NM(204), SITE(161144)), Value(((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161145)))) - 2.0)), Value((num(({ Value t250746 = get(f3_104457, NM(204), SITE(161146)); add(t250746, Value(G.BIG_64)); })) - 4.0)), Value(((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161147)))) + 30.0))}; invoke(t250744, NM(1048), SITE(161148), t250745, uint32_t(4)); }); }); L250742: t250743; }))); });
if (truthy(({ const Value t250749 = ({ const Value t250748 = wide4_104458; !truthy(t250748) ? t250748 : Value(less(get(G.HUD_70, NM(249), SITE(161149)), Value(3.0), 0)); }); !truthy(t250749) ? t250749 : Value(!truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_104509 = ({ const Value t250752 = hid_104508; !truthy(t250752) ? t250752 : ({ const Value t250750 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t250751[] = {get(self, NM(141), SITE(161150))}; invoke(t250750, NM(306), SITE(161151), t250751, uint32_t(1)); }); }); }); Value l_104510 = (truthy(hid_104508) ? add(({ const Value t250753 = get(self, NM(1582), SITE(161152)); ({ const Value t250754[] = {get(f3_104457, NM(204), SITE(161153)), Value(((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161154)))) - 40.0)), Value((num(w_104451) - num(get(f3_104457, NM(158), SITE(161155))))), Value(((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161156)))) - 2.0))}; invoke(t250753, NM(508), SITE(161157), t250754, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_104466) ? Value(({ double t250755 = (num(w_104451) - num(get(f3_104457, NM(158), SITE(161158)))); (t250755 - G.BIG_64); })) : get(f3_104457, NM(204), SITE(161159)))); double y_104511 = ({ double t250756 = (num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161160)))); (t250756 + (truthy(hid_104508) ? (-8.0) : (truthy(side8_104466) ? (-down5_104499) : 28.0))); });
(void)({ const double t250763 = ({ double t250762 = ((num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161161)))) - y_104511); (t250762 + (truthy(({ const Value t250761 = get(G.HUD_70, NM(2417), SITE(161169)); !truthy(t250761) ? t250761 : Value((less(get(t_104447, NM(1968), SITE(161170)), Value(99.5), 0) || less(get(t_104447, NM(1975), SITE(161171)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t250760 = ({ const bool t250757 = !truthy(get(G.HUD_70, NM(249), SITE(161164))); !t250757 ? Value(t250757) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); }); !truthy(t250760) ? t250760 : Value(!truthy(({ const Value t250758 = get(get(global(NM(5), SITE(161165)), NM(6), SITE(161166)), NM(18), SITE(161167)); ({ const Value t250759[] = {TX(5078)}; invoke(t250758, NM(2520), SITE(161168), t250759, uint32_t(1)); }); }))); })) ? ((less(get(t_104447, NM(1968), SITE(161162)), Value(99.5), 0) || less(get(t_104447, NM(1975), SITE(161163)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_104466) ? 38.0 : 34.0)))); }); set(self, NM(589), Value(t250763), SITE(161172)); t250763; });
if (!truthy(own9_104509)) {
(void)({ double t250767 = Jround(({ double t250765 = std::fabs(num(({ const Value t250764 = get(t_104447, NM(1959), SITE(161173)); truthy(t250764) ? t250764 : Value(0.0); }))); (t250765 * num(get(G.U_21, NM(164), SITE(161174)))); })); Value t250768 = get(G.U_21, NM(146), SITE(161175)); f6(x_104450, t_104447, t250767, t250768, l_104510, y_104511, Value((less(get(t_104447, NM(2575), SITE(161176)), Value(0.0), 1) && ({ Value t250766 = get(t_104447, NM(0), SITE(161177)); less(t250766, Value((num(get(t_104447, NM(2575), SITE(161178))) * 0.985)), 1); })))); });
}
if (truthy(get(self, NM(1099), SITE(161179)))) {
{
Value M7_104512 = ({ const Value t250772 = ({ const Value t250769[] = {get(self, NM(1099), SITE(161180)), t_104447, ({ const Value t250771 = self; Value t250770 = get(t250771, NM(562), SITE(161181)); if (!truthy(t250770)) { t250770 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t250771, NM(562), t250770, SITE(161182)); } t250770; })}; call(G.raced_90, undefined, t250769, uint32_t(3)); }); ({ const Value t250773[] = {Value(function(w17720, "", 3, {}, 2))}; invoke(t250772, NM(53), SITE(161183), t250773, uint32_t(1)); }); }); Value fuel2_104513 = (truthy(({ const Value t250780 = side8_104466; !truthy(t250780) ? t250780 : Value(equal(({ Value t250776; t250776 = ({ const Value t250779 = ({ const Value t250777 = M7_104512; ({ const Value t250778[] = {Value((-1.0))}; invoke(t250777, NM(54), SITE(161185), t250778, uint32_t(1)); }); }); if (t250779.none()) goto L250775; element(t250779, 0.0); }); L250775: t250776; }), TX(5157))); })) ? ({ const Value t250774 = M7_104512; invoke(t250774, NM(223), SITE(161184), nullptr, uint32_t(0)); }) : null); double cw_104514 = 56.0; double e_104515 = (num(w_104451) - num(get(f3_104457, NM(158), SITE(161186)))); Value l0_104516 = (truthy(side8_104466) ? Value((num(w_104451) * 0.614)) : (truthy(own9_104509) ? add(({ const Value t250781 = get(self, NM(1582), SITE(161187)); ({ const Value t250782[] = {get(f3_104457, NM(204), SITE(161188)), Value((y_104511 - 30.0)), Value(e_104515), Value((y_104511 + 2.0))}; invoke(t250781, NM(508), SITE(161189), t250782, uint32_t(4)); }); }), Value(8.0)) : add(add(l_104510, Value(G.BIG_64)), Value(10.0))));
while (truthy(({ const Value t250783 = lengthOf(M7_104512, SITE(161190)); !truthy(t250783) ? t250783 : Value(less(Value(((e_104515 + 10.0) - (num(lengthOf(M7_104512, SITE(161191))) * cw_104514))), l0_104516, 0)); }))) {
(void)({ const Value t250784 = M7_104512; ({ const Value t250785[] = {Value(((less(lengthOf(M7_104512, SITE(161194)), Value(1.0), 1) && equal(element(({ const Value t250786 = M7_104512; ({ const Value t250787[] = {Value((-1.0))}; invoke(t250786, NM(54), SITE(161195), t250787, uint32_t(1)); }); }), 0.0), TX(5157))) ? (num(lengthOf(M7_104512, SITE(161192))) - 2.0) : (num(lengthOf(M7_104512, SITE(161193))) - 1.0))), Value(1.0)}; invoke(t250784, NM(344), SITE(161196), t250785, uint32_t(2)); }); });
}
if (truthy(({ const Value t250788 = lengthOf(M7_104512, SITE(161197)); truthy(t250788) ? t250788 : fuel2_104513; }))) {
{
(void)({ const Value t250789 = x_104450; invoke(t250789, NM(35), SITE(161198), nullptr, uint32_t(0)); });
(void)({ const Value t250790 = TX(2013); set(x_104450, NM(37), t250790, SITE(161199)); t250790; });
(void)({ const double t250791 = 5.0; set(x_104450, NM(25), Value(t250791), SITE(161200)); t250791; });
(void)({ const Value t250792 = M7_104512; ({ const Value t250793[] = {Value(function(w17721, "", 2, {x_104450, Value(e_104515), M7_104512, Value(cw_104514), side8_104466, h4_104452, f3_104457, Value(y_104511), own9_104509, self}, 2))}; invoke(t250792, NM(21), SITE(161201), t250793, uint32_t(1)); }); });
if (truthy(({ const Value t250795 = fuel2_104513; !truthy(t250795) ? t250795 : Value(({ double t250794 = (num(l_104510) - 58.0); (t250794 > (num(l0_104516) - 12.0)); })); }))) {
(void)({ const Value t250796[] = {x_104450, fuel2_104513, Value((num(l_104510) - 58.0)), Value(y_104511), Value(17.5), get(G.C_30, NM(581), SITE(161202))}; call(G.figure_101, undefined, t250796, uint32_t(6)); });
}
(void)({ const Value t250797 = x_104450; invoke(t250797, NM(40), SITE(161203), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// side8 151036
Value f17734(Value n3_104632) { 
return ({ Value t251162; t251162 = ({ const Value t251165 = ({ const Value t251163 = global(NM(5), SITE(161574)); ({ const Value t251164[] = {n3_104632}; invoke(t251163, NM(2542), SITE(161575), t251164, uint32_t(1)); }); }); if (t251165.none()) goto L251161; invoke(t251165, NM(11), SITE(161576), nullptr, uint32_t(0)); }); L251161: t251162; });
}
// who 152133
Value w17872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252151 = get(self, NM(126), SITE(162533)); ({ const Value t252152[] = {({ const Value t252157 = ({ const Value t252156 = ({ Value t252154; t252154 = ({ const Value t252155 = get(self, NM(1356), SITE(162534)); if (t252155.none()) goto L252153; get(t252155, NM(1997), SITE(162535)); }); L252153: t252154; }); truthy(t252156) ? t252156 : get(self, NM(3826), SITE(162536)); }); truthy(t252157) ? t252157 : TX(14315); })}; invoke(t252151, NM(3827), SITE(162537), t252152, uint32_t(1)); }); });
}
// function 152355
Value w17898(const Call& c) { (void)c;   const Value c2_105065 = c.fn->held_()[0]; const Value f3_105067 = c.fn->held_()[1]; const Value speed_105068 = c.fn->held_()[2];  const Value t252462 = listOf(c[0]); Value w_105078 = element(t252462, 0.0); Value k_105079 = element(t252462, 1.0); 
return glue({TX(2827), w_105078, TX(2932), f17897(get(c2_105065, NM(1845), SITE(162963)), k_105079, f3_105067, speed_105068), TX(2937), f17897(get(c2_105065, NM(2063), SITE(162964)), k_105079, f3_105067, speed_105068), TX(2829)});
}
// set 152456
Value w17906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252512 = c[0]; if (t252512.undef()) t252512 = Value(object()); const Value t252513 = t252512; needObject(t252513); Value volume_105090 = get(t252513, NM(2505), SITE(163021)); Value level2_105091 = get(t252513, NM(465), SITE(163022)); Value t252514 = get(t252513, NM(3864), SITE(163023)); if (t252514.undef()) t252514 = ({ Value t252516; t252516 = ({ const Value t252517 = element(G.LEVEL8_5049, level2_105091); if (t252517.none()) goto L252515; get(t252517, NM(3864), SITE(163024)); }); L252515: t252516; }); Value involved_105092 = t252514; Value t252518 = get(t252513, NM(604), SITE(163025)); if (t252518.undef()) t252518 = ({ Value t252520; t252520 = ({ const Value t252521 = element(G.LEVEL8_5049, level2_105091); if (t252521.none()) goto L252519; get(t252521, NM(604), SITE(163026)); }); L252519: t252520; }); Value wild3_105093 = t252518; Value mic_105094 = get(t252513, NM(915), SITE(163027)); 
if (!looseEqual(volume_105090, null)) {
(void)({ const Value t252523 = ({ const Value t252522[] = {Value(num(volume_105090)), Value(0.0), Value(1.5)}; call(G.lim2_5046, undefined, t252522, uint32_t(3)); }); set(self, NM(2505), t252523, SITE(163028)); t252523; });
}
if (!looseEqual(involved_105092, null)) {
(void)({ const Value t252525 = ({ const Value t252524[] = {Value(num(involved_105092))}; call(G.lim2_5046, undefined, t252524, uint32_t(1)); }); set(self, NM(3864), t252525, SITE(163029)); t252525; });
}
if (!looseEqual(wild3_105093, null)) {
(void)({ const Value t252527 = ({ const Value t252526[] = {Value(num(wild3_105093))}; call(G.lim2_5046, undefined, t252526, uint32_t(1)); }); set(self, NM(604), t252527, SITE(163030)); t252527; });
}
if (!looseEqual(mic_105094, null)) {
(void)({ const double t252528 = double(i32(num(mic_105094)) | i32(0.0)); set(self, NM(915), Value(t252528), SITE(163031)); t252528; });
}
if (!truthy(({ const Value t252529 = self; invoke(t252529, NM(3878), SITE(163032), nullptr, uint32_t(0)); }))) {
(void)({ const Value t252530 = self; invoke(t252530, NM(2551), SITE(163033), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153270
Value w17990(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_105348 = c[0]; 
return ({ const Value t253739 = b_105348; !truthy(t253739) ? t253739 : ({ const Value t253738[] = {Value(function(w17991, "", 2, {b_105348, self}, 2))}; construct(global(NM(3168), SITE(164174)), t253738, uint32_t(1)); }); });
}
// function 153492
Value w18055(const Call& c) { Globals& G = *now_; (void)c;     Value e_105465 = c[0]; 
return Value(({ double t254372 = (({ Value t254369 = ({ const Value t254366[] = {e_105465, TX(2050), TX(1159), TX(14448)}; call(G.at15_5054, undefined, t254366, uint32_t(4)); }); (num(t254369) * num(({ Value t254368 = ({ double t254367 = (0.7 * num(get(e_105465, NM(293), SITE(164619)))); add(Value(t254367), get(e_105465, NM(732), SITE(164620))); }); add(t254368, Value((0.25 * num(get(e_105465, NM(352), SITE(164621)))))); }))); }) * 0.7); (t254372 * num(add(({ const Value t254370 = e_105465; ({ const Value t254371[] = {Value(50.0), Value(310.0)}; invoke(t254370, NM(438), SITE(164622), t254371, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 153512
Value w18073(const Call& c) { Globals& G = *now_; (void)c;     Value e_105483 = c[0]; 
return Value((({ Value t254494 = ({ const Value t254491[] = {e_105483, TX(14453), TX(14455), TX(2193), TX(63)}; call(G.at15_5054, undefined, t254491, uint32_t(5)); }); (num(t254494) * num(({ const Value t254492 = e_105483; ({ const Value t254493[] = {Value(0.0), Value(5.0)}; invoke(t254492, NM(405), SITE(164679), t254493, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153536
Value w18096(const Call& c) { Globals& G = *now_; (void)c;     Value e_105506 = c[0]; 
return Value((({ Value t254632 = ({ const Value t254629[] = {e_105506, TX(14456), TX(14457), TX(14459)}; call(G.at15_5054, undefined, t254629, uint32_t(4)); }); (num(t254632) * num(({ Value t254631 = ({ double t254630 = (0.5 * num(get(e_105506, NM(293), SITE(164739)))); add(Value(t254630), get(e_105506, NM(732), SITE(164740))); }); add(t254631, Value((0.6 * num(get(e_105506, NM(352), SITE(164741)))))); }))); }) * 0.7));
}
// function 153572
Value w18128(const Call& c) { (void)c;     Value e_105538 = c[0]; 
return Value((({ double t254841 = ({ double t254838 = ({ Value t254835 = ({ const Value t254833 = e_105538; ({ const Value t254834[] = {TX(1996), TX(218), TX(61)}; invoke(t254833, NM(54), SITE(164847), t254834, uint32_t(3)); }); }); (num(t254835) * (equal(get(e_105538, NM(404), SITE(164848)), TX(14470)) ? 0.2 : 1.0)); }); (t254838 * num(({ const Value t254836 = e_105538; ({ const Value t254837[] = {Value((-2.0)), Value(3.0)}; invoke(t254836, NM(405), SITE(164849), t254837, uint32_t(2)); }); }))); }); (t254841 * (0.5 + (0.5 * num(({ const Value t254839 = e_105538; ({ const Value t254840[] = {Value(60.0), Value(290.0)}; invoke(t254839, NM(438), SITE(164850), t254840, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 153587
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value e_105552 = c[0]; 
return Value((({ Value t254959 = ({ Value t254957 = ({ const Value t254945[] = {e_105552, TX(14464)}; call(G.at15_5054, undefined, t254945, uint32_t(2)); }); add(t254957, ({ const Value t254956 = ({ const Value t254953 = ({ const Value t254950 = ({ const Value t254946 = e_105552; ({ const Value t254947[] = {TX(14475), Value(600.0)}; invoke(t254946, NM(2379), SITE(164890), t254947, uint32_t(2)); }); }); truthy(t254950) ? t254950 : ({ const Value t254948 = e_105552; ({ const Value t254949[] = {TX(14476), Value(600.0)}; invoke(t254948, NM(2379), SITE(164891), t254949, uint32_t(2)); }); }); }); truthy(t254953) ? t254953 : ({ const Value t254951 = e_105552; ({ const Value t254952[] = {TX(8553), Value(600.0)}; invoke(t254951, NM(2379), SITE(164892), t254952, uint32_t(2)); }); }); }); truthy(t254956) ? t254956 : ({ const Value t254954 = e_105552; ({ const Value t254955[] = {TX(8549), Value(500.0)}; invoke(t254954, NM(2379), SITE(164893), t254955, uint32_t(2)); }); }); })); }); (num(t254959) * num(({ const Value t254958[] = {e_105552, Value(1.0), Value(2.6)}; call(G.airy_5059, undefined, t254958, uint32_t(3)); }))); }) * 0.9));
}
// function 153589
Value w18144(const Call& c) { Globals& G = *now_; (void)c;     Value e_105554 = c[0]; 
return Value(({ double t254974 = ({ Value t254970 = get(e_105554, NM(1725), SITE(164899)); (num(t254970) * (1.0 - num(({ const Value t254969[] = {get(e_105554, NM(135), SITE(164900)), Value((-7.0)), Value((-3.0))}; call(G.up3_5052, undefined, t254969, uint32_t(3)); })))); }); (t254974 * num(({ Value t254973 = ({ Value t254972 = ({ double t254971 = (0.4 * num(get(e_105554, NM(293), SITE(164901)))); add(Value(t254971), get(e_105554, NM(732), SITE(164902))); }); add(t254972, get(e_105554, NM(352), SITE(164903))); }); add(t254973, get(e_105554, NM(3949), SITE(164904))); }))); }));
}
// function 153678
Value w18221(const Call& c) { (void)c;     Value e_105634 = c[0]; 
return Value(1.0);
}
// function 153808
Value w18299(const Call& c) { (void)c;     Value e_105717 = c[0]; 
return Value((({ Value t255936 = ({ Value t255932 = ({ Value t255931 = get(e_105717, NM(352), SITE(165369)); add(t255931, Value((0.9 * num(get(e_105717, NM(732), SITE(165370)))))); }); add(t255932, Value((0.5 * num(get(e_105717, NM(3949), SITE(165371)))))); }); (num(t255936) * num(({ const Value t255935 = ({ const Value t255933 = e_105717; ({ const Value t255934[] = {TX(97), TX(1855), TX(8393), TX(237)}; invoke(t255933, NM(54), SITE(165372), t255934, uint32_t(4)); }); }); truthy(t255935) ? t255935 : Value(0.2); }))); }) * 1.2));
}
// function 153816
Value w18307(const Call& c) { (void)c;     Value e_105725 = c[0]; 
return Value(({ Value t255985 = ({ double t255981 = (0.25 * num(({ const Value t255977 = e_105725; ({ const Value t255978[] = {TX(218), TX(666), TX(61)}; invoke(t255977, NM(54), SITE(165398), t255978, uint32_t(3)); }); }))); add(Value(t255981), ({ const Value t255979 = e_105725; ({ const Value t255980[] = {Value(1500.0)}; invoke(t255979, NM(218), SITE(165399), t255980, uint32_t(1)); }); })); }); (num(t255985) * ({ double t255984 = ({ double t255982 = (num(get(e_105725, NM(3949), SITE(165400))) * 1.8); (t255982 + (0.35 * num(get(e_105725, NM(293), SITE(165401))))); }); (t255984 + ({ double t255983 = (equal(get(e_105725, NM(79), SITE(165402)), TX(1891)) ? 0.4 : 0.12); (t255983 * num(get(e_105725, NM(352), SITE(165403)))); })); })); }));
}
// function 153817
Value w18308(const Call& c) { (void)c;     Value e_105726 = c[0]; 
return Value(({ double t255992 = ({ Value t255989 = add(({ const Value t255986 = e_105726; ({ const Value t255987[] = {Value(2000.0)}; invoke(t255986, NM(218), SITE(165404), t255987, uint32_t(1)); }); }), Value(0.06)); (num(t255989) * ({ double t255988 = (0.5 + (0.6 * num(get(e_105726, NM(732), SITE(165405))))); (t255988 + (0.7 * num(get(e_105726, NM(352), SITE(165406))))); })); }); (t255992 * (truthy(({ const Value t255990 = e_105726; ({ const Value t255991[] = {TX(1852)}; invoke(t255990, NM(54), SITE(165407), t255991, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 153848
Value w18336(const Call& c) { (void)c;     Value e_105754 = c[0]; 
return Value((({ double t256178 = ({ Value t256176 = ({ const Value t256174 = e_105754; ({ const Value t256175[] = {TX(61)}; invoke(t256174, NM(54), SITE(165513), t256175, uint32_t(1)); }); }); (num(t256176) * double(!equal(get(e_105754, NM(404), SITE(165514)), TX(14470)))); }); (t256178 * num(({ Value t256177 = get(e_105754, NM(293), SITE(165515)); add(t256177, get(e_105754, NM(732), SITE(165516))); }))); }) * 0.8));
}
// function 153870
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value e_105779 = c[0]; 
return Value(({ double t256374 = ({ double t256371 = ({ Value t256368 = ({ const Value t256365[] = {get(e_105779, NM(135), SITE(165615)), Value(25.0), Value(31.0)}; call(G.up4_5074, undefined, t256365, uint32_t(3)); }); (num(t256368) * num(({ const Value t256366 = e_105779; ({ const Value t256367[] = {Value(15.0), Value(28.0)}; invoke(t256366, NM(405), SITE(165616), t256367, uint32_t(2)); }); }))); }); (t256371 * num(({ const Value t256369 = e_105779; ({ const Value t256370[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t256369, NM(438), SITE(165617), t256370, uint32_t(3)); }); }))); }); (t256374 * num(({ const Value t256372 = e_105779; ({ const Value t256373[] = {TX(97), TX(2044), TX(1996)}; invoke(t256372, NM(54), SITE(165618), t256373, uint32_t(3)); }); }))); }));
}
// takes 154075
Value w18399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_105864 = c[0]; 
return ({ const Value t256815 = get(self, NM(143), SITE(165975)); ({ const Value t256816[] = {({ const Value t256817 = get(element(element(G.VOX_5080, v_105864), 7.0), NM(639), SITE(165976)); truthy(t256817) ? t256817 : v_105864; })}; invoke(t256815, NM(3029), SITE(165977), t256816, uint32_t(1)); }); });
}
// cue 155028
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106312 = c[0]; Value wait_106313 = c[1]; Value dB_106314 = c[2]; Value t258453 = c[3]; if (t258453.undef()) t258453 = Value(object()); const Value t258454 = t258453; needObject(t258454); Value t258455 = get(t258454, NM(930), SITE(167532)); if (t258455.undef()) t258455 = Value(0.0); Value pan3_106315 = t258455; Value t258456 = get(t258454, NM(363), SITE(167533)); if (t258456.undef()) t258456 = Value(0.0); Value far8_106316 = t258456; Value t258457 = get(t258454, NM(1696), SITE(167534)); if (t258457.undef()) t258457 = null; Value rate_106317 = t258457; Value t258458 = get(t258454, NM(2291), SITE(167535)); if (t258458.undef()) t258458 = TX(2); Value group8_106318 = t258458; Value t258459 = get(t258454, NM(3895), SITE(167536)); if (t258459.undef()) t258459 = Value(1.0); Value pri_106319 = t258459; Value t258460 = get(t258454, NM(248), SITE(167537)); if (t258460.undef()) t258460 = Value(0.0); Value d_106320 = t258460; Value t258461 = get(t258454, NM(476), SITE(167538)); if (t258461.undef()) t258461 = Value(0.0); Value bend4_106321 = t258461; Value t258462 = get(t258454, NM(2508), SITE(167539)); if (t258462.undef()) t258462 = Value(false); Value radio3_106322 = t258462; 
if ((!truthy(element(get(self, NM(3863), SITE(167540)), k_106312)) || less(get(self, NM(150), SITE(167541)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t258463 = get(self, NM(483), SITE(167542)); ({ const Value t258464[] = {made(SHAPE(2551), {k_106312, add(get(self, NM(153), SITE(167543)), wait_106313), dB_106314, ({ const Value t258465[] = {pan3_106315, Value((-1.0)), Value(1.0)}; call(G.lim5_5086, undefined, t258465, uint32_t(3)); }), far8_106316, ({ const Value t258467 = rate_106317; !t258467.none() ? t258467 : Value((0.985 + (0.03 * num(({ const Value t258466 = self; invoke(t258466, NM(1347), SITE(167544), nullptr, uint32_t(0)); }))))); }), group8_106318, pri_106319, d_106320, bend4_106321, radio3_106322})}; invoke(t258463, NM(2), SITE(167545), t258464, uint32_t(1)); }); });
if (truthy(({ const Value t258469 = ({ const Value t258468 = self; invoke(t258468, NM(3915), SITE(167546), nullptr, uint32_t(0)); }); !truthy(t258469) ? t258469 : Value(equal(get(get(get(self, NM(203), SITE(167547)), NM(2164), SITE(167548)), NM(559), SITE(167549)), TX(14437))); }))) {
(void)({ const Value t258470 = self; ({ const Value t258471[] = {k_106312}; invoke(t258470, NM(1285), SITE(167550), t258471, uint32_t(1)); }); });
}
return undefined;
}
// filter 155550
Value f18565(Value type_106564, double f3_106565, Value c2_106533) { 
Value q2_106566 = ({ const Value t259277 = c2_106533; invoke(t259277, NM(3930), SITE(168330), nullptr, uint32_t(0)); });
(void)({ const Value t259278 = type_106564; set(q2_106566, NM(120), t259278, SITE(168331)); t259278; });
(void)({ const double t259279 = f3_106565; set(get(q2_106566, NM(3931), SITE(168332)), NM(536), Value(t259279), SITE(168333)); t259279; });
(void)({ const double t259280 = (-6.0); set(get(q2_106566, NM(1216), SITE(168334)), NM(536), Value(t259280), SITE(168335)); t259280; });
return q2_106566;
}
// mix 155594
Value w18570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106579 = c[0]; 
Value f3_106580 = get(self, NM(625), SITE(168343)); Value W9_106581 = Value(object()); bool cabin2_106582 = equal(get(self, NM(915), SITE(168344)), Value(2.0)); bool moon3_106583 = equal(get(self, NM(79), SITE(168345)), TX(536));
double ear_106584 = (8.0 * num(get(get(self, NM(3992), SITE(168346)), NM(635), SITE(168347)))); Value level2_106585 = Value(function(w18571, "level2", 1, {Value(ear_106584), self}, 2));
if ((less(get(self, NM(150), SITE(168348)), Value(0.004), 1) && less(get(self, NM(1024), SITE(168349)), Value(0.02), 1))) {
{
for (Walk t259296(get(get(self, NM(3992), SITE(168350)), NM(3953), SITE(168351))); t259296.next();) { const Value t259297 = listOf(t259296.now()); Value k_106593 = element(t259297, 0.0); Value spl_106594 = element(t259297, 1.0);
(void)({ const Value t259299 = ({ const Value t259298[] = {spl_106594}; call(level2_106585, undefined, t259298, uint32_t(1)); }); put(W9_106581, k_106593, t259299); t259299; });
}
for (Walk t259300(({ const Value t259301 = get(get(self, NM(3992), SITE(168352)), NM(3952), SITE(168353)); invoke(t259301, NM(1374), SITE(168354), nullptr, uint32_t(0)); })); t259300.next();) { Value d_106595 = t259300.now();
(void)({ Value t259307 = get(d_106595, NM(50), SITE(168359)); ({ const Value t259306 = ({ const Value t259302 = global(NM(51), SITE(168355)); ({ const Value t259303[] = {({ const Value t259304[] = {({ const Value t259305[] = {get(d_106595, NM(3974), SITE(168356))}; call(level2_106585, undefined, t259305, uint32_t(1)); })}; construct(global(NM(640), SITE(168357)), t259304, uint32_t(1)); }), made(SHAPE(1538), {d_106595})}; invoke(t259302, NM(470), SITE(168358), t259303, uint32_t(2)); }); }); put(W9_106581, t259307, t259306); t259306; }); });
}
}
}
if (((less(get(self, NM(134), SITE(168360)), Value(0.01), 1) && !moon3_106583) && !truthy(get(self, NM(1846), SITE(168361))))) {
{
double r_106596 = Jpow(num(get(self, NM(134), SITE(168362))), 0.7);
if (cabin2_106582) {
{
(void)({ const double t259309 = (num(({ const Value t259308[] = {Value((-4.0))}; call(G.db2_5087, undefined, t259308, uint32_t(1)); })) * r_106596); set(W9_106581, NM(279), Value(t259309), SITE(168363)); t259309; });
(void)({ const double t259311 = (num(({ const Value t259310[] = {Value((-14.0))}; call(G.db2_5087, undefined, t259310, uint32_t(1)); })) * r_106596); set(W9_106581, NM(134), Value(t259311), SITE(168364)); t259311; });
}
} else {
(void)({ const double t259313 = (num(({ const Value t259312[] = {Value((-8.0))}; call(G.db2_5087, undefined, t259312, uint32_t(1)); })) * r_106596); set(W9_106581, NM(134), Value(t259313), SITE(168365)); t259313; });
}
}
}
if (truthy(({ Value t259315; t259315 = ({ const Value t259316 = f3_106580; if (t259316.none()) goto L259314; get(t259316, NM(132), SITE(168366)); }); L259314: t259315; }))) {
(void)({ const double t259321 = ({ Value t259320 = ({ const Value t259317[] = {Value((truthy(get(f3_106580, NM(562), SITE(168367))) ? (-11.0) : (-17.0)))}; call(G.db2_5087, undefined, t259317, uint32_t(1)); }); (num(t259320) * num(({ const Value t259318[] = {Value(((({ Value t259319 = get(self, NM(153), SITE(168368)); (num(t259319) - num(get(f3_106580, NM(425), SITE(168369)))); }) - 0.4) / 1.2))}; call(G.lim5_5086, undefined, t259318, uint32_t(1)); }))); }); set(W9_106581, NM(761), Value(t259321), SITE(168370)); t259321; });
}
(void)({ const Value t259322 = W9_106581; set(self, NM(1518), t259322, SITE(168371)); t259322; });
if (!truthy(({ const Value t259323 = self; invoke(t259323, NM(975), SITE(168372), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t259324 = self; invoke(t259324, NM(3696), SITE(168373), nullptr, uint32_t(0)); });
if (less(({ const Value t259326 = add(({ const Value t259325 = get(self, NM(406), SITE(168374)); truthy(t259325) ? t259325 : Value(0.0); }), dt_106579); set(self, NM(406), t259326, SITE(168375)); t259326; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t259327 = 0.0; set(self, NM(406), Value(t259327), SITE(168376)); t259327; });
Value a2_106586 = get(get(self, NM(2164), SITE(168377)), NM(3911), SITE(168378));
Value q2_106587 = ({ const Value t259328 = get(get(self, NM(203), SITE(168379)), NM(586), SITE(168380)); truthy(t259328) ? t259328 : Value(object()); }); bool run9_106588 = (less(get(q2_106587, NM(2498), SITE(168381)), Value(0.0), 1) || equal(get(q2_106587, NM(2498), SITE(168382)), Value(true))); double loud_106589 = (run9_106588 ? ({ Value t259335 = ({ const Value t259329[] = {Value(({ Value t259332 = ({ const Value t259330 = get(q2_106587, NM(0), SITE(168383)); truthy(t259330) ? t259330 : Value(0.0); }); (num(t259332) / num(({ const Value t259331 = get(q2_106587, NM(1973), SITE(168384)); truthy(t259331) ? t259331 : Value(7000.0); }))); }))}; call(G.lim5_5086, undefined, t259329, uint32_t(1)); }); (num(t259335) * (0.25 + (0.75 * num(({ const Value t259333[] = {({ const Value t259334 = get(q2_106587, NM(2815), SITE(168385)); truthy(t259334) ? t259334 : Value(0.0); })}; call(G.lim5_5086, undefined, t259333, uint32_t(1)); }))))); }) : 0.0); double in__106590 = (equal(get(self, NM(915), SITE(168386)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t259336 = get(get(self, NM(590), SITE(168387)), NM(828), SITE(168388)); ({ const Value t259337[] = {Value(({ double t259340 = ({ double t259339 = (num(get(self, NM(2505), SITE(168389))) * in__106590); (t259339 * num(({ const Value t259338[] = {Value((-5.0))}; call(G.db2_5087, undefined, t259338, uint32_t(1)); }))); }); (t259340 * ((less(get(self, NM(370), SITE(168391)), Value(0.0), 1) && less(get(self, NM(370), SITE(168392)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(370), SITE(168390))), 0.7))) : 1.0)); })), a2_106586, Value(0.1)}; invoke(t259336, NM(3913), SITE(168393), t259337, uint32_t(3)); }); });
(void)({ const Value t259341 = get(get(self, NM(313), SITE(168394)), NM(3931), SITE(168395)); ({ const Value t259342[] = {Value((equal(get(self, NM(915), SITE(168396)), Value(2.0)) ? 1150.0 : 15500.0)), a2_106586, Value(0.12)}; invoke(t259341, NM(3913), SITE(168397), t259342, uint32_t(3)); }); });
(void)({ const Value t259343 = get(get(self, NM(2343), SITE(168398)), NM(828), SITE(168399)); ({ const Value t259344[] = {Value((({ Value t259346 = get(self, NM(150), SITE(168400)); (num(t259346) * num(({ const Value t259345[] = {Value((-4.0))}; call(G.db2_5087, undefined, t259345, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_106589)))), a2_106586, Value(0.15)}; invoke(t259343, NM(3913), SITE(168401), t259344, uint32_t(3)); }); });
for (Walk t259347(get(self, NM(1470), SITE(168402))); t259347.next();) { Value v_106597 = t259347.now();
if (truthy(({ const Value t259351 = ({ const Value t259350 = ({ const Value t259348 = get(v_106597, NM(4025), SITE(168403)); !truthy(t259348) ? t259348 : get(v_106597, NM(828), SITE(168404)); }); !truthy(t259350) ? t259350 : Value(({ Value t259349 = get(self, NM(153), SITE(168405)); less(t259349, get(v_106597, NM(2056), SITE(168406)), 1); })); }); !truthy(t259351) ? t259351 : Value(!truthy(get(v_106597, NM(2323), SITE(168407)))); }))) {
{
Value q3_106598 = ({ const Value t259352 = self; ({ const Value t259353[] = {v_106597}; invoke(t259352, NM(4022), SITE(168408), t259353, uint32_t(1)); }); }); Value N9_106599 = get(v_106597, NM(4025), SITE(168409));
if (truthy(({ const Value t259354 = get(v_106597, NM(4023), SITE(168410)); !truthy(t259354) ? t259354 : Value(less(a2_106586, Value((num(get(v_106597, NM(4023), SITE(168411))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t259355 = get(get(v_106597, NM(828), SITE(168412)), NM(828), SITE(168413)); ({ const Value t259356[] = {Value(({ Value t259358 = ({ const Value t259357[] = {get(q3_106598, NM(1076), SITE(168414))}; call(G.db2_5087, undefined, t259357, uint32_t(1)); }); (num(t259358) * num(get(self, NM(1024), SITE(168415)))); })), a2_106586, Value(0.09)}; invoke(t259355, NM(3913), SITE(168416), t259356, uint32_t(3)); }); });
(void)({ const Value t259359 = get(get(N9_106599, NM(202), SITE(168417)), NM(3931), SITE(168418)); ({ const Value t259360[] = {get(q3_106598, NM(202), SITE(168419)), a2_106586, Value(0.2)}; invoke(t259359, NM(3913), SITE(168420), t259360, uint32_t(3)); }); });
(void)({ const Value t259361 = get(get(N9_106599, NM(4024), SITE(168421)), NM(3931), SITE(168422)); ({ const Value t259362[] = {get(q3_106598, NM(202), SITE(168423)), a2_106586, Value(0.2)}; invoke(t259361, NM(3913), SITE(168424), t259362, uint32_t(3)); }); });
(void)({ Value t259364; t259364 = ({ const Value t259366 = ({ const Value t259365 = get(N9_106599, NM(146), SITE(168425)); if (t259365.none()) goto L259363; get(t259365, NM(930), SITE(168426)); }); ({ const Value t259367[] = {get(q3_106598, NM(930), SITE(168427)), a2_106586, Value(0.12)}; invoke(t259366, NM(3913), SITE(168428), t259367, uint32_t(3)); }); }); L259363: t259364; });
if (truthy(get(get(v_106597, NM(254), SITE(168429)), NM(2817), SITE(168430)))) {
(void)({ const Value t259368 = get(get(v_106597, NM(1022), SITE(168431)), NM(3935), SITE(168432)); ({ const Value t259369[] = {get(q3_106598, NM(1696), SITE(168433)), a2_106586, Value(0.1)}; invoke(t259368, NM(3913), SITE(168434), t259369, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t259370 = self; ({ const Value t259371[] = {a2_106586}; invoke(t259370, NM(4034), SITE(168435), t259371, uint32_t(1)); }); });
Value n3_106591 = get(self, NM(218), SITE(168436));
(void)({ const Value t259372 = get(get(self, NM(399), SITE(168437)), NM(828), SITE(168438)); ({ const Value t259373[] = {Value((({ double t259378 = ({ Value t259377 = (truthy(get(self, NM(2507), SITE(168441))) ? ({ const Value t259374[] = {Value(({ double t259376 = ({ double t259375 = G.LOUD2_5090; (t259375 + (truthy(get(self, NM(2586), SITE(168439))) ? 6.0 : 0.0)); }); (t259376 + (33.2 * std::log10(num(get(self, NM(2507), SITE(168440)))))); }))}; call(G.db2_5087, undefined, t259374, uint32_t(1)); }) : Value(0.0)); (num(t259377) * Jpow(num(n3_106591), 1.2)); }); (t259378 * (truthy(get(self, NM(4001), SITE(168442))) ? 0.18 : 1.0)); }) / (1.0 + (run9_106588 ? (0.45 + (6.0 * loud_106589)) : 0.0)))), a2_106586, Value((run9_106588 ? 0.2 : 0.7))}; invoke(t259372, NM(3913), SITE(168443), t259373, uint32_t(3)); }); });
(void)({ const Value t259379 = get(get(self, NM(4018), SITE(168444)), NM(3931), SITE(168445)); ({ const Value t259380[] = {Value(({ Value t259382 = get(({ Value t259381 = G.HORN_5094; element(t259381, get(self, NM(79), SITE(168446))); }), NM(431), SITE(168447)); (num(t259382) * (0.3 + (0.85 * num(n3_106591)))); })), a2_106586, Value(0.3)}; invoke(t259379, NM(3913), SITE(168448), t259380, uint32_t(3)); }); });
for (Keys t259383(W9_106581); t259383.next();) { Value k_106600 = t259383.now();
if ((!truthy(element(get(self, NM(316), SITE(168449)), k_106600)) || ({ Value t259384 = get(element(get(self, NM(316), SITE(168450)), k_106600), NM(1664), SITE(168451)); less(t259384, get(self, NM(153), SITE(168452)), 0); }))) {
(void)({ const Value t259385 = self; ({ const Value t259386[] = {k_106600}; invoke(t259385, NM(4035), SITE(168453), t259386, uint32_t(1)); }); });
}
}
for (Keys t259387(get(self, NM(316), SITE(168454))); t259387.next();) { Value k_106601 = t259387.now();
{
Value b_106602 = element(get(self, NM(316), SITE(168455)), k_106601); double w_106603 = num(({ const Value t259388 = element(W9_106581, k_106601); truthy(t259388) ? t259388 : Value(0.0); })); Value dr_106604 = ({ Value t259390; t259390 = ({ const Value t259391 = element(W9_106581, k_106601); if (t259391.none()) goto L259389; get(t259391, NM(248), SITE(168456)); }); L259389: t259390; });
if (truthy(({ const Value t259392 = dr_106604; !truthy(t259392) ? t259392 : get(b_106602, NM(4025), SITE(168457)); }))) {
{
double dx_106605 = ({ Value t259393 = get(dr_106604, NM(7), SITE(168458)); (num(t259393) - num(get(get(self, NM(3992), SITE(168459)), NM(1864), SITE(168460)))); }); double d_106606 = Jmax(8.0, Jhypot(dx_106605, num(get(dr_106604, NM(139), SITE(168461))))); double q3_106607 = ({ double t259398 = ({ Value t259395 = get(get(get(self, NM(3992), SITE(168462)), NM(247), SITE(168463)), NM(135), SITE(168464)); f5267(Value(d_106606), t259395, ({ Value t259394 = G.HUMID_5097; element(t259394, get(self, NM(79), SITE(168465))); })); }); (t259398 * num(({ const Value t259396 = self; ({ const Value t259397[] = {Value(d_106606), Value(Jmod(num(get(dr_106604, NM(139), SITE(168466))), 7.0))}; invoke(t259396, NM(4021), SITE(168467), t259397, uint32_t(2)); }); }))); });
(void)({ const Value t259399 = get(get(get(b_106602, NM(4025), SITE(168468)), NM(202), SITE(168469)), NM(3931), SITE(168470)); ({ const Value t259400[] = {Value(q3_106607), a2_106586, Value(0.3)}; invoke(t259399, NM(3913), SITE(168471), t259400, uint32_t(3)); }); });
(void)({ const Value t259401 = get(get(get(b_106602, NM(4025), SITE(168472)), NM(4024), SITE(168473)), NM(3931), SITE(168474)); ({ const Value t259402[] = {Value(q3_106607), a2_106586, Value(0.3)}; invoke(t259401, NM(3913), SITE(168475), t259402, uint32_t(3)); }); });
(void)({ Value t259404; t259404 = ({ const Value t259406 = ({ const Value t259405 = get(get(b_106602, NM(4025), SITE(168476)), NM(146), SITE(168477)); if (t259405.none()) goto L259403; get(t259405, NM(930), SITE(168478)); }); ({ const Value t259407[] = {({ const Value t259408[] = {Value(({ double t259412 = (num(({ const Value t259409 = self; ({ const Value t259410[] = {Value(dx_106605), get(dr_106604, NM(139), SITE(168479))}; invoke(t259409, NM(4020), SITE(168480), t259410, uint32_t(2)); }); })) * 0.85); (t259412 * (1.0 - ({ Value t259411 = get(dr_106604, NM(326), SITE(168481)); (num(t259411) / num(add(add(Value(d_106606), get(dr_106604, NM(326), SITE(168482))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5086, undefined, t259408, uint32_t(3)); }), a2_106586, Value(0.2)}; invoke(t259406, NM(3913), SITE(168483), t259407, uint32_t(3)); }); }); L259403: t259404; });
if (truthy(get(dr_106604, NM(2817), SITE(168484)))) {
(void)({ const Value t259413 = get(get(get(b_106602, NM(4025), SITE(168485)), NM(78), SITE(168486)), NM(3935), SITE(168487)); ({ const Value t259414[] = {Value(({ double t259417 = ({ Value t259415 = get(dr_106604, NM(1696), SITE(168488)); (num(t259415) * G.SOUND_5089); }); (t259417 / ({ double t259416 = G.SOUND_5089; (t259416 + ((dx_106605 * num(get(dr_106604, NM(2817), SITE(168489)))) / d_106606)); })); })), a2_106586, Value(0.2)}; invoke(t259413, NM(3913), SITE(168490), t259414, uint32_t(3)); }); });
}
}
}
if ((w_106603 > 0.0)) {
(void)({ const double t259418 = 0.0; set(b_106602, NM(1992), Value(t259418), SITE(168491)); t259418; });
} else {
if (less(({ const Value t259420 = add(({ const Value t259419 = get(b_106602, NM(1992), SITE(168492)); truthy(t259419) ? t259419 : Value(0.0); }), Value(0.04)); set(b_106602, NM(1992), t259420, SITE(168493)); t259420; }), Value(2.0), 1)) {
{
(void)({ const Value t259421 = self; ({ const Value t259422[] = {k_106601, Value(0.4)}; invoke(t259421, NM(4006), SITE(168494), t259422, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t259424; t259424 = ({ const Value t259426 = ({ const Value t259425 = get(b_106602, NM(828), SITE(168495)); if (t259425.none()) goto L259423; get(t259425, NM(828), SITE(168496)); }); ({ const Value t259427[] = {Value(w_106603), a2_106586, Value((equal(k_106601, TX(242)) ? 0.12 : 0.8))}; invoke(t259426, NM(3913), SITE(168497), t259427, uint32_t(3)); }); }); L259423: t259424; });
if (truthy(get(b_106602, NM(1524), SITE(168498)))) {
(void)({ const Value t259428 = get(b_106602, NM(1524), SITE(168499)); ({ const Value t259429[] = {Value(function(w18572, "", 2, {k_106601, b_106602, a2_106586, self}, 2))}; invoke(t259428, NM(21), SITE(168500), t259429, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 156171
Value w18669(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_106875 = c.fn->held_()[0];  Value q2_106887 = c[0]; 
return lengthOf(({ const Value t260290 = self; ({ const Value t260291[] = {q2_106887, fig_106875}; invoke(t260290, NM(111), SITE(169188), t260291, uint32_t(2)); }); }), SITE(169189));
}
// play 156194
Value w18677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_106899 = c[0]; Value cut3_106900 = c[1]; Value who3_106901 = c[2]; 
if (truthy(({ Value t260301; t260301 = ({ const Value t260302 = self; const Value t260303 = get(t260302, NM(1558), SITE(169195)); if (t260303.none()) goto L260300; call(t260303, t260302, nullptr, uint32_t(0)); }); L260300: t260301; }))) {
return Value(false);
}
if (truthy(({ const Value t260304 = l_106899; ({ const Value t260305[] = {Value(function(w18678, "", 1, {}, 2))}; invoke(t260304, NM(56), SITE(169196), t260305, uint32_t(1)); }); }))) {
{
Value t_106905 = ({ const Value t260306 = l_106899; ({ const Value t260307[] = {Value(function(w18679, "", 1, {}, 2))}; invoke(t260306, NM(53), SITE(169197), t260307, uint32_t(1)); }); }); Value sec8_106906 = ({ const Value t260308 = t_106905; ({ const Value t260309[] = {Value(function(w18680, "", 2, {}, 2)), Value(0.0)}; invoke(t260308, NM(429), SITE(169198), t260309, uint32_t(2)); }); }); Value now5_106907 = ({ const Value t260310 = global(NM(585), SITE(169199)); invoke(t260310, NM(586), SITE(169200), nullptr, uint32_t(0)); }); Value at18_106908 = (truthy(cut3_106900) ? now5_106907 : Value(Jmax(num(now5_106907), num(({ const Value t260311 = get(self, NM(1104), SITE(169201)); truthy(t260311) ? t260311 : Value(0.0); })))));
if (((num(at18_106908) - num(now5_106907)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t260312 = self; ({ const Value t260313[] = {Value((num(at18_106908) - num(now5_106907))), listed({({ const Value t260316 = ({ const Value t260314 = t_106905; ({ const Value t260315[] = {Value(function(w18681, "", 1, {}, 2))}; invoke(t260314, NM(16), SITE(169202), t260315, uint32_t(1)); }); }); ({ const Value t260317[] = {TX(235)}; invoke(t260316, NM(17), SITE(169203), t260317, uint32_t(1)); }); }), sec8_106906, ({ const Value t260321 = ({ Value t260319; t260319 = ({ const Value t260320 = get(self, NM(832), SITE(169204)); if (t260320.none()) goto L260318; get(t260320, NM(1469), SITE(169205)); }); L260318: t260319; }); truthy(t260321) ? t260321 : TX(2); })}), cut3_106900}; invoke(t260312, NM(1854), SITE(169206), t260313, uint32_t(3)); }); });
(void)({ const Value t260322 = add(add(at18_106908, Value((num(sec8_106906) * 1000.0))), Value(250.0)); set(self, NM(1104), t260322, SITE(169207)); t260322; });
(void)({ const Value t260323 = get(self, NM(1104), SITE(169208)); set(self, NM(2298), t260323, SITE(169209)); t260323; });
(void)({ const Value t260324 = get(self, NM(2091), SITE(169210)); ({ const Value t260325[] = {({ const Value t260328 = ({ const Value t260326 = t_106905; ({ const Value t260327[] = {Value(function(w18682, "", 1, {}, 2))}; invoke(t260326, NM(16), SITE(169211), t260327, uint32_t(1)); }); }); ({ const Value t260329[] = {TX(235)}; invoke(t260328, NM(17), SITE(169212), t260329, uint32_t(1)); }); })}; invoke(t260324, NM(2), SITE(169213), t260325, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_106902 = ({ const Value t260330 = global(NM(585), SITE(169214)); invoke(t260330, NM(586), SITE(169215), nullptr, uint32_t(0)); }); Value sec7_106903 = ({ const Value t260331 = l_106899; ({ const Value t260332[] = {Value(function(w18683, "", 2, {}, 2)), Value(0.0)}; invoke(t260331, NM(429), SITE(169216), t260332, uint32_t(2)); }); });
(void)({ const Value t260333 = get(self, NM(203), SITE(169217)); ({ const Value t260334[] = {TX(14561), made(SHAPE(2573), {({ const Value t260335 = l_106899; ({ const Value t260336[] = {Value(function(w18684, "", 1, {}, 2))}; invoke(t260335, NM(16), SITE(169218), t260336, uint32_t(1)); }); }), ({ const Value t260337 = l_106899; ({ const Value t260338[] = {Value(function(w18685, "", 1, {}, 2))}; invoke(t260337, NM(16), SITE(169219), t260338, uint32_t(1)); }); }), cut3_106900})}; invoke(t260333, NM(2494), SITE(169220), t260334, uint32_t(2)); }); });
(void)({ const Value t260340 = add(({ Value t260339 = (truthy(cut3_106900) ? now4_106902 : Value(Jmax(num(now4_106902), num(get(self, NM(1104), SITE(169221)))))); add(t260339, Value((num(sec7_106903) * 1000.0))); }), Value(250.0)); set(self, NM(1104), t260340, SITE(169222)); t260340; });
(void)({ const Value t260341 = get(self, NM(1104), SITE(169223)); set(self, NM(2298), t260341, SITE(169224)); t260341; });
(void)({ const Value t260342 = who3_106901; set(self, NM(731), t260342, SITE(169225)); t260342; });
(void)({ const Value t260343 = get(self, NM(2091), SITE(169226)); ({ const Value t260344[] = {({ const Value t260347 = ({ const Value t260345 = l_106899; ({ const Value t260346[] = {Value(function(w18686, "", 1, {}, 2))}; invoke(t260345, NM(16), SITE(169227), t260346, uint32_t(1)); }); }); ({ const Value t260348[] = {TX(235)}; invoke(t260347, NM(17), SITE(169228), t260348, uint32_t(1)); }); })}; invoke(t260343, NM(2), SITE(169229), t260344, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2091), SITE(169230)), SITE(169231)), Value(60.0), 1)) {
(void)({ const Value t260349 = get(self, NM(2091), SITE(169232)); invoke(t260349, NM(272), SITE(169233), nullptr, uint32_t(0)); });
}
return Value(true);
}
// sign 159904
Value w19027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108695 = c[0]; Value t265190 = c[1]; if (t265190.undef()) t265190 = Value(0.016); Value dt_108696 = t265190; 
Value q2_108697 = get(self, NM(535), SITE(173521)); Value T6_108698 = get(self, NM(2196), SITE(173522));
if (truthy(T6_108698)) {
{
(void)({ const Value t265191 = T6_108698; const Value t265193 = get(t265191, NM(1198), SITE(173523)); const Value t265194 = add(t265193, dt_108696); set(t265191, NM(1198), t265194, SITE(173524)); t265194; });
if (((!truthy(q2_108697) || (std::fabs(({ Value t265195 = get(q2_108697, NM(78), SITE(173525)); (num(t265195) - num(get(T6_108698, NM(78), SITE(173526)))); })) > 60.0)) || less(get(q2_108697, NM(248), SITE(173527)), Value(1.0), 0))) {
{
if (less(({ const Value t265196 = T6_108698; const Value t265198 = get(t265196, NM(1097), SITE(173528)); const Value t265199 = add(t265198, dt_108696); set(t265196, NM(1097), t265199, SITE(173529)); t265199; }), Value(0.4), 1)) {
(void)({ const Value t265200 = null; set(self, NM(2196), t265200, SITE(173530)); t265200; });
}
}
} else {
{
(void)({ const double t265201 = 0.0; set(T6_108698, NM(1097), Value(t265201), SITE(173531)); t265201; });
(void)({ const Value t265202 = get(q2_108697, NM(248), SITE(173532)); set(T6_108698, NM(248), t265202, SITE(173533)); t265202; });
if (less(v_108695, Value((num(get(q2_108697, NM(188), SITE(173534))) * 1.02)), 0)) {
{
if (less(({ const Value t265203 = T6_108698; const Value t265205 = get(t265203, NM(631), SITE(173535)); const Value t265206 = add(t265205, dt_108696); set(t265203, NM(631), t265206, SITE(173536)); t265206; }), Value(1.0), 1)) {
(void)({ const Value t265207 = null; set(self, NM(2196), t265207, SITE(173537)); t265207; });
}
}
} else {
(void)({ const double t265208 = 0.0; set(T6_108698, NM(631), Value(t265208), SITE(173538)); t265208; });
}
}
}
return get(self, NM(2196), SITE(173539));
}
}
if (truthy(({ const Value t265213 = ({ const Value t265212 = ({ const Value t265210 = q2_108697; !truthy(t265210) ? t265210 : Value(({ Value t265209 = get(q2_108697, NM(188), SITE(173540)); less(t265209, Value((num(v_108695) * 0.97)), 0); })); }); !truthy(t265212) ? t265212 : Value(({ Value t265211 = get(q2_108697, NM(248), SITE(173541)); less(t265211, Value(((num(v_108695) * 6.0) + 40.0)), 0); })); }); !truthy(t265213) ? t265213 : Value(less(get(q2_108697, NM(248), SITE(173542)), Value(5.0), 1)); }))) {
return ({ const Value t265214 = made(SHAPE(2629), {get(q2_108697, NM(78), SITE(173543)), get(q2_108697, NM(188), SITE(173544)), get(q2_108697, NM(248), SITE(173545)), get(q2_108697, NM(115), SITE(173546)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2196), t265214, SITE(173547)); t265214; });
}
return null;
}
// constructor 160290
Value w19061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265788 = Value(object()); set(self, NM(2198), t265788, SITE(174083)); t265788; });
(void)({ const double t265789 = 0.0; set(self, NM(2400), Value(t265789), SITE(174084)); t265789; });
(void)({ const bool t265790 = false; set(self, NM(320), Value(t265790), SITE(174085)); t265790; });
(void)({ const double t265791 = 0.0; set(self, NM(146), Value(t265791), SITE(174086)); t265791; });
(void)({ const double t265793 = ({ const double t265792 = 0.0; set(self, NM(4079), Value(t265792), SITE(174087)); t265792; }); set(self, NM(605), Value(t265793), SITE(174088)); t265793; });
(void)({ const Value t265794 = construct(G.Rough_5250, nullptr, uint32_t(0)); set(self, NM(66), t265794, SITE(174089)); t265794; });
(void)({ const double t265795 = 0.0; set(self, NM(1430), Value(t265795), SITE(174090)); t265795; });
return self;
}
// rare 160552
Value w19082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108933 = ({ const Value t266114 = ({ Value t266111; t266111 = ({ const Value t266112 = get(self, NM(3778), SITE(174429)); const Value t266113 = get(t266112, NM(2394), SITE(174430)); if (t266113.none()) goto L266110; call(t266113, t266112, nullptr, uint32_t(0)); }); L266110: t266111; }); truthy(t266114) ? t266114 : Value(object()); });
return Value((less(({ const Value t266115 = get(c2_108933, NM(438), SITE(174431)); truthy(t266115) ? t266115 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t266116 = get(c2_108933, NM(1970), SITE(174432)); truthy(t266116) ? t266116 : Value(0.0); }), Value(380.0), 1)));
}
// function 162164
Value w19243(const Call& c) { Globals& G = *now_; (void)c;     const Value t268609 = listOf(c[0]); Value w_109681 = element(t268609, 0.0); Value s2_109682 = element(t268609, 1.0); Value i_109683 = c[1]; 
return glue({TX(2834), ({ const Value t268610[] = {i_109683}; call(G.bars5_5294, undefined, t268610, uint32_t(1)); }), TX(14201), w_109681, TX(14817), s2_109682, TX(14819)});
}
// band7 162476
Value f19284(double a2_109810, double b_109811, Value col_109812, Value x_109772, Value ZS_109794, double vx_109779, double eye5_109791, double bend4_109787, double K2_109789, double hy2_109780, double high4_109785) { 
(void)({ const Value t269026 = col_109812; set(x_109772, NM(27), t269026, SITE(177754)); t269026; });
(void)({ const Value t269027 = x_109772; invoke(t269027, NM(180), SITE(177755), nullptr, uint32_t(0)); });
{ double i_109813 = 0.0;
for (; ({ double t269029 = i_109813; less(Value(t269029), lengthOf(ZS_109794, SITE(177756)), 0); }); (i_109813 = (i_109813 + 1.0))) {
if (truthy(i_109813)) { (void)({ const Value t269030 = x_109772; ({ const Value t269031[] = {Value(f19282(a2_109810, element(ZS_109794, i_109813), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(element(ZS_109794, i_109813), hy2_109780, high4_109785, K2_109789))}; invoke(t269030, NM(186), SITE(177757), t269031, uint32_t(2)); }); });
 } else { (void)({ const Value t269032 = x_109772; ({ const Value t269033[] = {Value(f19282(a2_109810, element(ZS_109794, i_109813), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(element(ZS_109794, i_109813), hy2_109780, high4_109785, K2_109789))}; invoke(t269032, NM(187), SITE(177758), t269033, uint32_t(2)); }); });
 }
} }
{ double i_109814 = (num(lengthOf(ZS_109794, SITE(177759))) - 1.0);
for (; (i_109814 >= 0.0); (i_109814 = (i_109814 - 1.0))) {
(void)({ const Value t269035 = x_109772; ({ const Value t269036[] = {Value(f19282(b_109811, element(ZS_109794, i_109814), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(element(ZS_109794, i_109814), hy2_109780, high4_109785, K2_109789))}; invoke(t269035, NM(186), SITE(177760), t269036, uint32_t(2)); }); });
} }
(void)({ const Value t269037 = x_109772; invoke(t269037, NM(182), SITE(177761), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 163240
Value w19351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_110069 = c[0]; Value world_110070 = c[1]; Value t269690 = c[2]; if (t269690.undef()) t269690 = Value(object()); Value o_110071 = t269690; 
(void)({ const Value t269691 = course2_110069; set(self, NM(1805), t269691, SITE(178280)); t269691; });
(void)({ const Value t269692 = world_110070; set(self, NM(150), t269692, SITE(178281)); t269692; });
(void)({ const Value t269693 = get(course2_110069, NM(78), SITE(178282)); set(self, NM(129), t269693, SITE(178283)); t269693; });
(void)({ const Value t269694 = get(course2_110069, NM(59), SITE(178284)); set(self, NM(59), t269694, SITE(178285)); t269694; });
(void)({ const double t269695 = G.STEP16_5322; set(self, NM(441), Value(t269695), SITE(178286)); t269695; });
(void)({ const Value t269697 = ({ const Value t269696 = get(o_110071, NM(1987), SITE(178287)); !t269696.none() ? t269696 : Value(1.0); }); set(self, NM(1987), t269697, SITE(178288)); t269697; });
double n3_110072 = ({ const double t269700 = std::ceil(({ Value t269699 = ({ Value t269698 = get(course2_110069, NM(59), SITE(178289)); add(t269698, Value(G.TAIL2_5323)); }); (num(t269699) / G.STEP16_5322); })); set(self, NM(146), Value(t269700), SITE(178290)); t269700; });
for (Walk t269701(listed({TX(14427), TX(14902), TX(904), TX(2586), TX(14903), TX(9), TX(13), TX(14904), TX(14905)})); t269701.next();) { Value k_110073 = t269701.now();
(void)({ const Value t269703 = ({ const Value t269702[] = {Value((n3_110072 + 1.0))}; construct(global(NM(549), SITE(178291)), t269702, uint32_t(1)); }); put(self, k_110073, t269703); t269703; });
}
(void)({ const Value t269705 = ({ const Value t269704[] = {Value((n3_110072 + 1.0))}; construct(global(NM(1199), SITE(178292)), t269704, uint32_t(1)); }); set(self, NM(445), t269705, SITE(178293)); t269705; });
(void)({ const Value t269707 = ({ const Value t269706[] = {Value((n3_110072 + 1.0))}; construct(global(NM(1199), SITE(178294)), t269706, uint32_t(1)); }); set(self, NM(125), t269707, SITE(178295)); t269707; });
{ double k_110074 = 0.0;
for (; (k_110074 <= n3_110072); (k_110074 = (k_110074 + 1.0))) {
{
Value s2_110075 = ({ Value t269710 = get(self, NM(129), SITE(178296)); add(t269710, Value(({ double t269709 = k_110074; (t269709 * G.STEP16_5322); }))); }); Value p_110076 = ({ const Value t269711 = world_110070; ({ const Value t269712[] = {s2_110075, Value(12.0)}; invoke(t269711, NM(54), SITE(178297), t269712, uint32_t(2)); }); }); Value q2_110077 = ({ const Value t269713 = world_110070; ({ const Value t269714[] = {s2_110075}; invoke(t269713, NM(147), SITE(178298), t269714, uint32_t(1)); }); }); Value c2_110078 = (truthy(get(course2_110069, NM(54), SITE(178300))) ? ({ const Value t269715 = course2_110069; ({ const Value t269716[] = {s2_110075}; invoke(t269715, NM(54), SITE(178299), t269716, uint32_t(1)); }); }) : null); double K2_110079 = std::fabs(num(get(p_110076, NM(522), SITE(178301))));
(void)({ Value t269722 = get(self, NM(522), SITE(178304)); double t269723 = k_110074; ({ const Value t269721 = ({ const Value t269720 = ({ Value t269718; t269718 = ({ const Value t269719 = c2_110078; if (t269719.none()) goto L269717; get(t269719, NM(522), SITE(178302)); }); L269717: t269718; }); !t269720.none() ? t269720 : get(p_110076, NM(522), SITE(178303)); }); put(t269722, Value(t269723), t269721); t269721; }); });
(void)({ Value t269725 = get(self, NM(434), SITE(178306)); double t269726 = k_110074; ({ const Value t269724 = get(p_110076, NM(434), SITE(178305)); put(t269725, Value(t269726), t269724); t269724; }); });
(void)({ Value t269732 = get(self, NM(2001), SITE(178308)); double t269733 = k_110074; ({ const double t269731 = Jmin(999.0, num(({ const Value t269730 = ({ Value t269728; t269728 = ({ const Value t269729 = c2_110078; if (t269729.none()) goto L269727; get(t269729, NM(2001), SITE(178307)); }); L269727: t269728; }); truthy(t269730) ? t269730 : Value(((K2_110079 > 0.000001) ? std::sqrt((9.81 / K2_110079)) : 999.0)); }))); put(t269732, Value(t269733), Value(t269731)); t269731; }); });
(void)({ Value t269739 = get(self, NM(531), SITE(178312)); double t269740 = k_110074; ({ const Value t269738 = (truthy(({ Value t269736; t269736 = ({ const Value t269737 = get(world_110070, NM(79), SITE(178310)); if (t269737.none()) goto L269735; get(t269737, NM(1025), SITE(178311)); }); L269735: t269736; })) ? Value(1.0) : ({ const Value t269734[] = {Value((num(get(p_110076, NM(528), SITE(178309))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_260, undefined, t269734, uint32_t(3)); })); put(t269739, Value(t269740), t269738); t269738; }); });
double own9_110080 = Jmax(1.0, num(({ const Value t269741[] = {q2_110077, Value(1.0)}; call(G.lanesOf_280, undefined, t269741, uint32_t(2)); }))); double other2_110081 = Jmax(0.0, num(({ const Value t269742[] = {q2_110077, Value((-1.0))}; call(G.lanesOf_280, undefined, t269742, uint32_t(2)); }))); bool fenced_110082 = less(get(q2_110077, NM(544), SITE(178313)), Value(0.02), 1); double all6_110083 = (truthy(({ const Value t269743 = get(course2_110069, NM(410), SITE(178314)); !truthy(t269743) ? t269743 : Value(!fenced_110082); })) ? (own9_110080 + other2_110081) : own9_110080);
(void)({ Value t269745 = get(self, NM(125), SITE(178315)); ({ const double t269744 = own9_110080; put(t269745, Value(k_110074), Value(t269744)); t269744; }); });
(void)({ Value t269747 = get(self, NM(1385), SITE(178317)); double t269748 = k_110074; ({ const Value t269746 = get(q2_110077, NM(1385), SITE(178316)); put(t269747, Value(t269748), t269746); t269746; }); });
(void)({ Value t269750 = get(self, NM(445), SITE(178318)); ({ const double t269749 = all6_110083; put(t269750, Value(k_110074), Value(t269749)); t269749; }); });
Value v_110084 = (truthy(get(p_110076, NM(491), SITE(178325))) ? get(G.VERGE_5324, NM(491), SITE(178319)) : (truthy(({ const Value t269751 = get(p_110076, NM(526), SITE(178323)); truthy(t269751) ? t269751 : get(p_110076, NM(279), SITE(178324)); })) ? get(G.VERGE_5324, NM(526), SITE(178320)) : (truthy(get(p_110076, NM(130), SITE(178322))) ? get(G.VERGE_5324, NM(130), SITE(178321)) : Value(G.WIDE14_5325)))); double r_110085 = (-num(({ const Value t269757 = ({ Value t269753; t269753 = ({ const Value t269755 = ({ const Value t269754 = c2_110078; if (t269754.none()) goto L269752; get(t269754, NM(430), SITE(178326)); }); if (t269755.none()) goto L269752; element(t269755, 0.0); }); L269752: t269753; }); !t269757.none() ? t269757 : ({ double t269756 = G.HALF_270; add(Value(t269756), get(q2_110077, NM(421), SITE(178327))); }); }))); Value l_110086 = ({ const Value t269769 = ({ Value t269759; t269759 = ({ const Value t269761 = ({ const Value t269760 = c2_110078; if (t269760.none()) goto L269758; get(t269760, NM(430), SITE(178328)); }); if (t269761.none()) goto L269758; element(t269761, 1.0); }); L269758: t269759; }); !t269769.none() ? t269769 : ((all6_110083 > own9_110080) ? ({ Value t269766 = ({ Value t269765 = ({ double t269764 = ({ double t269763 = G.LANE_268; (t269763 * num(({ double t269762 = (num(get(q2_110077, NM(146), SITE(178329))) - 1.0); add(Value(t269762), get(q2_110077, NM(265), SITE(178330))); }))); }); add(Value(t269764), get(q2_110077, NM(1385), SITE(178331))); }); add(t269765, Value(G.HALF_270)); }); add(t269766, get(q2_110077, NM(363), SITE(178332))); }) : Value(({ double t269768 = ({ double t269767 = G.LANE_268; (t269767 * (num(get(q2_110077, NM(146), SITE(178333))) - 1.0)); }); (t269768 + G.HALF_270); }))); });
(void)({ Value t269771 = get(self, NM(327), SITE(178334)); ({ const double t269770 = r_110085; put(t269771, Value(k_110074), Value(t269770)); t269770; }); });
(void)({ Value t269773 = get(self, NM(12), SITE(178335)); ({ const Value t269772 = l_110086; put(t269773, Value(k_110074), t269772); t269772; }); });
(void)({ Value t269775 = get(self, NM(2037), SITE(178336)); double t269776 = k_110074; ({ const double t269774 = (r_110085 - num(v_110084)); put(t269775, Value(t269776), Value(t269774)); t269774; }); });
(void)({ Value t269781 = get(self, NM(2038), SITE(178339)); double t269782 = k_110074; ({ const Value t269780 = (fenced_110082 ? Value(({ double t269779 = ({ double t269778 = ({ double t269777 = G.LANE_268; (t269777 * (num(get(q2_110077, NM(146), SITE(178337))) - 1.0)); }); (t269778 + G.HALF_270); }); (t269779 + Jmax(0.3, ((num(get(q2_110077, NM(1385), SITE(178338))) / 2.0) - 0.5))); })) : add(l_110086, v_110084)); put(t269781, Value(t269782), t269780); t269780; }); });
}
} }
return self;
}
// sec4 165151
Value w19433(const Call& c) { (void)c;     Value v_110605 = c[0]; 
return ({ const Value t271151 = v_110605; ({ const Value t271152[] = {Value(2.0)}; invoke(t271151, NM(195), SITE(179836), t271152, uint32_t(1)); }); });
}
// none 165945
Value w19668(const Call& c) { (void)c;      
return TX(15845);
}
// given 166640
Value w19747(const Call& c) { (void)c;      
return TX(2);
}
// function 166800
Value w19783(const Call& c) { Globals& G = *now_; (void)c;     const Value t271505 = listOf(c[0]); Value k_110990 = element(t271505, 0.0); Value v_110991 = element(t271505, 1.0); 
return glue({({ const Value t271506[] = {k_110990}; call(G.cap3_5526, undefined, t271506, uint32_t(1)); }), TX(235), ({ const Value t271507[] = {v_110991}; call(G.plus_5531, undefined, t271507, uint32_t(1)); })});
}
// forNew 166863
Value w19797(const Call& c) { Globals& G = *now_; (void)c;     Value i_111025 = c[0]; 
return ({ const Value t271554 = ({ const Value t271553 = element(G.CARS6_5463, i_111025); !truthy(t271553) ? t271553 : Value(!truthy(({ const Value t271551 = listed({TX(3318), TX(1517)}); ({ const Value t271552[] = {get(element(G.CARS6_5463, i_111025), NM(57), SITE(180342))}; invoke(t271551, NM(306), SITE(180343), t271552, uint32_t(1)); }); }))); }); !truthy(t271554) ? t271554 : Value(less(get(element(G.CARS6_5463, i_111025), NM(2122), SITE(180344)), Value(3.0), 2)); });
}
// function 166903
Value w19810(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_111048 = c.fn->held_()[0]; const Value ground7_111049 = c.fn->held_()[1]; const Value car3_111047 = c.fn->held_()[2];  Value l_111050 = c[0]; 
return Value((((equal(get(l_111050, NM(248), SITE(180382)), dist_111048) && !truthy(get(l_111050, NM(146), SITE(180383)))) && equal(({ const Value t271603 = get(l_111050, NM(266), SITE(180384)); truthy(t271603) ? t271603 : TX(2); }), ground7_111049)) && ({ Value t271605 = get(l_111050, NM(78), SITE(180385)); equal(t271605, ({ const Value t271604[] = {car3_111047}; call(G.setting_5549, undefined, t271604, uint32_t(1)); })); })));
}
// mid5 166905
Value f19813(Value l2_111059) { 
return ({ Value t271632 = ({ const Value t271630 = ({ Arr* t271629 = array(1); spread(t271629, l2_111059); Value{t271629}; }); ({ const Value t271631[] = {Value(function(w19814, "", 2, {}, 2))}; invoke(t271630, NM(68), SITE(180402), t271631, uint32_t(1)); }); }); element(t271632, std::floor(((num(lengthOf(l2_111059, SITE(180403))) - 1.0) / 2.0))); });
}
// person5 166974
Value w19830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111092 = c[0]; Value id_111093 = c[1]; 
return ({ const Value t271687 = ({ const Value t271681 = element(G.RIVALS_5516, id_111093); truthy(t271681) ? t271681 : ({ Value t271678; t271678 = ({ const Value t271680 = ({ const Value t271679 = get(s2_111092, NM(2200), SITE(180439)); if (t271679.none()) goto L271677; get(t271679, NM(1512), SITE(180440)); }); if (t271680.none()) goto L271677; element(t271680, id_111093); }); L271677: t271678; }); }); truthy(t271687) ? t271687 : ({ const Value t271685 = ({ const Value t271684 = ({ const Value t271682 = global(NM(51), SITE(180441)); ({ const Value t271683[] = {get(s2_111092, NM(2119), SITE(180442))}; invoke(t271682, NM(1374), SITE(180443), t271683, uint32_t(1)); }); }); invoke(t271684, NM(582), SITE(180444), nullptr, uint32_t(0)); }); ({ const Value t271686[] = {Value(function(w19831, "", 1, {id_111093}, 2))}; invoke(t271685, NM(381), SITE(180445), t271686, uint32_t(1)); }); }); });
}
// hornOf 167027
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111121 = c[0]; 
return (truthy(({ const Value t271723 = car3_111121; !truthy(t271723) ? t271723 : ({ const Value t271722[] = {get(car3_111121, NM(972), SITE(180463))}; call(G.hornAt_5579, undefined, t271722, uint32_t(1)); }); })) ? get(car3_111121, NM(972), SITE(180462)) : Value(0.0));
}
// function 167298
Value w19877(const Call& c) { (void)c;     Value q2_111170 = c[0]; 
return Value(equal(get(q2_111170, NM(164), SITE(180549)), TX(675)));
}
// text 167470
Value w19914(const Call& c) { Globals& G = *now_; (void)c;     Value r_111227 = c[0]; 
return glue({({ const Value t271941[] = {({ const Value t271942[] = {r_111227}; call(G.he_5524, undefined, t271942, uint32_t(1)); })}; call(G.cap3_5526, undefined, t271941, uint32_t(1)); }), TX(15949), ({ const Value t271943[] = {({ const Value t271944[] = {r_111227}; call(G.he_5524, undefined, t271944, uint32_t(1)); })}; call(G.cap3_5526, undefined, t271943, uint32_t(1)); }), TX(15950)});
}
// title 167471
Value w19916(const Call& c) { (void)c;      
return TX(15951);
}
// broke 168024
Value w20048(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111459 = c[0]; 
(void)({ const Value t272725[] = {s2_111459}; call(G.free2_5640, undefined, t272725, uint32_t(1)); });
(void)({ const Value t272726[] = {({ const Value t272727[] = {s2_111459}; call(G.hopeless_5650, undefined, t272727, uint32_t(1)); }), TX(16097)}; call(G.need2_5639, undefined, t272726, uint32_t(2)); });
Value keep4_111460 = element(({ const Value t272730 = ({ const Value t272728 = get(s2_111459, NM(1503), SITE(181181)); ({ const Value t272729[] = {Value(function(w20049, "", 1, {}, 2))}; invoke(t272728, NM(53), SITE(181182), t272729, uint32_t(1)); }); }); ({ const Value t272731[] = {Value(function(w20050, "", 2, {}, 2))}; invoke(t272730, NM(68), SITE(181183), t272731, uint32_t(1)); }); }), 0.0);
(void)({ const Value t272734 = ({ const Value t272732 = get(s2_111459, NM(1503), SITE(181184)); ({ const Value t272733[] = {Value(function(w20051, "", 1, {keep4_111460}, 2))}; invoke(t272732, NM(53), SITE(181185), t272733, uint32_t(1)); }); }); set(s2_111459, NM(1503), t272734, SITE(181186)); t272734; });
(void)({ const Value t272735 = null; set(s2_111459, NM(2134), t272735, SITE(181187)); t272735; });
if (truthy(get(s2_111459, NM(683), SITE(181188)))) {
(void)({ Value t272737 = get(s2_111459, NM(683), SITE(181189)); ({ const Value t272736 = Value(array()); set(t272737, NM(2143), t272736, SITE(181190)); t272736; }); });
}
if (less(get(s2_111459, NM(2064), SITE(181191)), Value(0.0), 0)) {
(void)f5589(s2_111459, Value((-num(get(s2_111459, NM(2064), SITE(181192))))), TX(3316));
}
(void)({ const Value t272738[] = {s2_111459, Value((-20.0))}; call(G.known3_5533, undefined, t272738, uint32_t(2)); });
(void)({ Value t272741 = get(s2_111459, NM(2102), SITE(181193)); ({ const Value t272740 = add(({ const Value t272739[] = {s2_111459}; call(G.stamp2_5566, undefined, t272739, uint32_t(1)); }), Value(40.0)); set(t272741, NM(4219), t272740, SITE(181194)); t272740; }); });
(void)({ Value t272744 = get(s2_111459, NM(2102), SITE(181197)); ({ const Value t272743 = add(({ const Value t272742 = get(get(s2_111459, NM(2102), SITE(181195)), NM(2106), SITE(181196)); truthy(t272742) ? t272742 : Value(0.0); }), Value(1.0)); set(t272744, NM(2106), t272743, SITE(181198)); t272743; }); });
(void)({ const Value t272745[] = {s2_111459, TX(16098), TX(2993)}; call(G.note_5529, undefined, t272745, uint32_t(3)); });
return undefined;
}
// fits 168412
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value i_111565 = c[0]; 
return Value((less(get(element(G.CARS6_5463, i_111565), NM(2095), SITE(181612)), Value(0.0), 1) || equal(i_111565, Value(1.0))));
}
// place6 169468
Value w20149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111685 = c[0]; 
for (Walk t273461(listed({TX(3858), TX(3618), TX(15947)})); t273461.next();) { Value c2_111686 = t273461.now();
{
Value l_111687 = f5605(s2_111685, c2_111686); Value k_111688 = ({ const Value t273462 = l_111687; ({ const Value t273463[] = {Value(function(w20150, "", 1, {}, 2))}; invoke(t273462, NM(480), SITE(181804), t273463, uint32_t(1)); }); });
if (less(k_111688, Value(0.0), 3)) {
return glue({({ const Value t273464[] = {add(k_111688, Value(1.0))}; call(G.nth_5684, undefined, t273464, uint32_t(1)); }), TX(3752), get(element(G.CLASSES_5499, c2_111686), NM(65), SITE(181805))});
}
}
}
return TX(2);
}
// briefing 169537
Value w20163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111712 = c[0]; Value r_111713 = c[1]; 
return (equal(get(r_111713, NM(1183), SITE(181893)), TX(3620)) ? TX(16264) : (equal(get(r_111713, NM(57), SITE(181892)), TX(3515)) ? glue({TX(16258), ({ const Value t273514[] = {get(get(s2_111712, NM(2200), SITE(181879)), NM(946), SITE(181880)), Value(3.0)}; call(G.sec5_5454, undefined, t273514, uint32_t(2)); }), TX(2852)}) : (equal(get(r_111713, NM(57), SITE(181891)), TX(670)) ? TX(16265) : (truthy(get(r_111713, NM(581), SITE(181890))) ? TX(16266) : (truthy(get(r_111713, NM(2253), SITE(181889))) ? glue({TX(16267), ({ const Value t273515[] = {get(r_111713, NM(2254), SITE(181881))}; call(G.sec5_5454, undefined, t273515, uint32_t(1)); }), TX(2852)}) : (equal(get(r_111713, NM(57), SITE(181888)), TX(3518)) ? (truthy(get(get(get(s2_111712, NM(2200), SITE(181885)), NM(266), SITE(181886)), NM(988), SITE(181887))) ? TX(16268) : glue({({ const Value t273516[] = {get(get(get(s2_111712, NM(2200), SITE(181882)), NM(266), SITE(181883)), NM(2267), SITE(181884))}; call(G.money_5452, undefined, t273516, uint32_t(1)); }), TX(16269)})) : TX(16266)))))));
}
// asLeft 169564
Value w20173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111731 = c[0]; Value c2_111732 = c[1]; 
return (truthy(({ const bool t273553 = ({ Value t273552 = get(c2_111732, NM(590), SITE(181931)); less(t273552, ({ const Value t273551[] = {s2_111731}; call(G.stamp2_5566, undefined, t273551, uint32_t(1)); }), 1); }); !t273553 ? Value(t273553) : get(c2_111732, NM(2282), SITE(181932)); })) ? ({ Obj* t273550 = object(2); copyInto(t273550, c2_111732); copyInto(t273550, get(c2_111732, NM(2282), SITE(181930))); Value{t273550}; }) : c2_111732);
}
// function 169655
Value w20215(const Call& c) { (void)c;   const Value k_111834 = c.fn->held_()[0];  Value d_111835 = c[0]; 
return Value(equal(element(d_111835, 0.0), k_111834));
}
// function 169658
Value w20217(const Call& c) { (void)c;   const Value c2_111816 = c.fn->held_()[0];  Value x_111837 = c[0]; 
return Value(!equal(x_111837, c2_111816));
}
// function 169693
Value w20254(const Call& c) { (void)c;   const Value now5_111902 = c.fn->held_()[0];  Value h4_111904 = c[0]; 
return Value(!equal(h4_111904, now5_111902));
}
// function 169716
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value x_111929 = c[0]; Value y_111930 = c[1]; 
return Value(({ Value t274630 = ({ const Value t274628[] = {get(y_111930, NM(763), SITE(183020))}; call(G.RANK_5698, undefined, t274628, uint32_t(1)); }); (num(t274630) - num(({ const Value t274629[] = {get(x_111929, NM(763), SITE(183021))}; call(G.RANK_5698, undefined, t274629, uint32_t(1)); }))); }));
}
// engine 169728
Value w20275(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111934 = c[0]; Value arg_111935 = c[1]; 
return ({ const Value t274642 = ({ const Value t274638 = G.W8_5718; ({ const Value t274639[] = {s2_111934, arg_111935}; invoke(t274638, NM(2083), SITE(183032), t274639, uint32_t(2)); }); }); truthy(t274642) ? t274642 : ({ const Value t274640 = G.V4_5717; ({ const Value t274641[] = {s2_111934}; invoke(t274640, NM(2292), SITE(183033), t274641, uint32_t(1)); }); }); });
}
// people 169749
Value w20295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111973 = c[0]; 
return made(SHAPE(2809), {TX(3923), TX(3925), ({ Value t274799 = listed({TX(16653), TX(16654), TX(16655), TX(16656)}); element(t274799, ({ const Value t274798[] = {s2_111973}; call(G.tier_5622, undefined, t274798, uint32_t(1)); })); }), G.SCREENS_5712, ({ const Value t274802 = ({ const Value t274800 = global(NM(51), SITE(183220)); ({ const Value t274801[] = {G.RIVALS_5516}; invoke(t274800, NM(52), SITE(183221), t274801, uint32_t(1)); }); }); ({ const Value t274803[] = {Value(function(w20296, "", 1, {s2_111973}, 2))}; invoke(t274802, NM(16), SITE(183222), t274803, uint32_t(1)); }); })});
}
// n 169816
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112033 = c[0]; 
return ({ const Value t274937 = G.TALE_5721; ({ const Value t274938[] = {s2_112033}; invoke(t274937, NM(146), SITE(183346), t274938, uint32_t(1)); }); });
}
// factors 170108
Value w20378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_112160 = get(get(get(self, NM(3778), SITE(183930)), NM(804), SITE(183931)), NM(440), SITE(183932)); Value d_112161 = (truthy(({ const Value t275393 = ({ const Value t275392 = r_112160; !truthy(t275392) ? t275392 : Value(!truthy(get(r_112160, NM(456), SITE(183935)))); }); !truthy(t275393) ? t275393 : get(get(r_112160, NM(362), SITE(183936)), NM(2155), SITE(183937)); })) ? ({ const Value t275390 = self; ({ const Value t275391[] = {get(r_112160, NM(362), SITE(183933))}; invoke(t275390, NM(1030), SITE(183934), t275391, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_112160) ? listed({listed({Value(52.0), get(get(r_112160, NM(1099), SITE(183938)), NM(1506), SITE(183939))}), listed({Value(53.0), get(get(r_112160, NM(1099), SITE(183940)), NM(496), SITE(183941))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_112161))))}), listed({Value(76.0), ({ const Value t275394 = get(get(r_112160, NM(1099), SITE(183942)), NM(972), SITE(183943)); truthy(t275394) ? t275394 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// RARE 172675
Value w20741(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_5931;
}
// STORIES 172676
Value w20742(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5930;
}
// function 174036
Value w20899(const Call& c) { (void)c;     const Value t278444 = listOf(c[0]); Value t_113326 = element(t278444, 0.0); Value q2_113327 = element(t278444, 2.0); 
return listed({t_113326, TX(4609), q2_113327});
}
// function 174121
Value w20923(const Call& c) { (void)c;     Value p2_113390 = c[0]; 
(void)({ const Value t278627 = p2_113390; ({ const Value t278628[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t278627, NM(341), SITE(186636), t278628, uint32_t(3)); }); });
(void)({ const Value t278629 = p2_113390; ({ const Value t278630[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17087), Value(1.0), Value(0.01)}; invoke(t278629, NM(158), SITE(186637), t278630, uint32_t(7)); }); });
{ double n3_113391 = 0.0;
for (; (n3_113391 < 3.0); (n3_113391 = (n3_113391 + 1.0))) {
(void)({ const Value t278632 = p2_113390; ({ const Value t278633[] = {Value(0.04), Value((0.06 + (n3_113391 * 0.13))), Value(0.32), Value(0.08), TX(17088), Value(0.0)}; invoke(t278632, NM(158), SITE(186638), t278633, uint32_t(6)); }); });
} }
return undefined;
}
// function 174182
Value w20941(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_113439 = c.fn->held_()[0];  Value c2_113441 = c[0]; 
return (truthy(get(get(c2_113441, NM(832), SITE(186752)), NM(590), SITE(186753))) ? ({ const Value t278806 = get(G.STORIES2_5930, NM(1858), SITE(186751)); const Value t278807 = element(t278806, Value(1.0)); ({ const Value t278808[] = {c2_113441}; call(t278807, t278806, t278808, uint32_t(1)); }); }) : ({ const Value t278809[] = {c2_113441}; call(f3_113439, undefined, t278809, uint32_t(1)); }));
}
// function 174182
Value w20942(const Call& c) { (void)c;   const Value when2_113440 = c.fn->held_()[0];  Value q2_113442 = c[0]; 
return ({ const bool t278815 = !equal(({ Value t278811; t278811 = ({ const Value t278812 = get(q2_113442, NM(468), SITE(186754)); if (t278812.none()) goto L278810; get(t278812, NM(57), SITE(186755)); }); L278810: t278811; }), TX(669)); !t278815 ? Value(t278815) : ({ const bool t278814 = !truthy(when2_113440); t278814 ? Value(t278814) : ({ const Value t278813[] = {q2_113442}; call(when2_113440, undefined, t278813, uint32_t(1)); }); }); });
}
// loader 174681
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     Value p_113641 = c[0]; Value t_113642 = c[1]; Value u_113643 = c[2]; Value load_113644 = c[3]; Value t279400 = c[4]; if (t279400.undef()) t279400 = Value(function(w21015, "what", 1, {}, 2)); Value what_113645 = t279400; 
double hy2_113647 = (0.5 + (num(u_113643) * 1.5)); Value lamp8_113648 = TX(7505);
(void)({ const Value t279401 = p_113641; ({ const Value t279402[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t279401, NM(341), SITE(187102), t279402, uint32_t(3)); }); });
(void)({ const Value t279403 = p_113641; ({ const Value t279404[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_113647 + 0.22))})}), TX(17189), Value(0.13)}; invoke(t279403, NM(285), SITE(187103), t279404, uint32_t(3)); }); });
(void)({ const Value t279405 = p_113641; ({ const Value t279406[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t279407[] = {Value(1.15), Value((hy2_113647 + 0.22)), Value(0.5)}; call(G.mix25_5933, undefined, t279407, uint32_t(3)); })) - 0.06))})}), TX(4435), Value(0.07)}; invoke(t279405, NM(285), SITE(187104), t279406, uint32_t(3)); }); });
(void)({ const Value t279408 = p_113641; ({ const Value t279409[] = {Value((-1.5)), Value((hy2_113647 + 0.1)), Value(0.32), Value(0.3), TX(17190)}; invoke(t279408, NM(158), SITE(187105), t279409, uint32_t(5)); }); });
for (Walk t279410(listed({Value(0.0)})); t279410.next();) { Value a2_113649 = t279410.now();
(void)({ const Value t279411 = p_113641; ({ const Value t279412[] = {listed({listed({Value((-1.45)), Value((hy2_113647 + 0.1))}), listed({Value((-2.35)), Value((hy2_113647 + 0.02))}), listed({Value((-2.35)), Value((hy2_113647 - 0.03))}), listed({Value((-1.45)), Value((hy2_113647 - 0.03))})}), TX(1747)}; invoke(t279411, NM(254), SITE(187106), t279412, uint32_t(2)); }); });
}
if (truthy(load_113644)) {
(void)({ const Value t279413 = p_113641; ({ const Value t279414[] = {Value((-1.95)), Value((hy2_113647 - 0.02)), Value(function(w21016, "", 1, {what_113645, t_113642}, 2))}; invoke(t279413, NM(419), SITE(187107), t279414, uint32_t(3)); }); });
}
(void)({ const Value t279415 = p_113641; ({ const Value t279416[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17191), G.INK14_5937, Value(0.06)}; invoke(t279415, NM(158), SITE(187108), t279416, uint32_t(7)); }); });
(void)({ const Value t279417 = p_113641; ({ const Value t279418[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(552), Value(0.07)}; invoke(t279417, NM(158), SITE(187109), t279418, uint32_t(7)); }); });
(void)({ const Value t279419 = p_113641; ({ const Value t279420[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17192), G.INK14_5937, Value(0.02)}; invoke(t279419, NM(254), SITE(187110), t279420, uint32_t(4)); }); });
(void)({ const Value t279421 = p_113641; ({ const Value t279422[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17191), G.INK14_5937, Value(0.03)}; invoke(t279421, NM(158), SITE(187111), t279422, uint32_t(7)); }); });
(void)({ const Value t279423 = p_113641; ({ const Value t279424[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(552), Value(0.06)}; invoke(t279423, NM(285), SITE(187112), t279424, uint32_t(3)); }); });
(void)({ const Value t279425 = p_113641; ({ const Value t279426[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_113648}; invoke(t279425, NM(143), SITE(187113), t279426, uint32_t(4)); }); });
(void)({ const Value t279427 = p_113641; ({ const Value t279428[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t279427, NM(240), SITE(187114), t279428, uint32_t(5)); }); });
for (Walk t279429(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t279429.next();) { const Value t279430 = listOf(t279429.now()); Value x_113652 = element(t279430, 0.0); Value r_113653 = element(t279430, 1.0);
(void)({ const Value t279431 = p_113641; ({ const Value t279432[] = {x_113652, r_113653, Value(function(w21018, "", 1, {r_113653, t_113642}, 2))}; invoke(t279431, NM(419), SITE(187115), t279432, uint32_t(3)); }); });
}
return undefined;
}
// function 174838
Value w21058(const Call& c) { (void)c;   const Value G21_113729 = c.fn->held_()[0]; const Value j_113732 = c.fn->held_()[1];  Value p2_113736 = c[0]; 
return ({ const Value t279601 = p2_113736; ({ const Value t279602[] = {Value((num(get(G21_113729, NM(752), SITE(187213))) - 0.74)), add(Value((0.5 - num(get(get(G21_113729, NM(694), SITE(187214)), NM(158), SITE(187215))))), j_113732), Value(function(w21059, "", 1, {}, 2))}; invoke(t279601, NM(419), SITE(187216), t279602, uint32_t(3)); }); });
}
// rgb11 175329
Value w21084(const Call& c) { (void)c;     Value c2_113812 = c[0]; 
return ({ const Value t279734 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t279735[] = {Value(function(w21085, "", 1, {c2_113812}, 2))}; invoke(t279734, NM(16), SITE(187277), t279735, uint32_t(1)); }); });
}
// function 176199
Value w21116(const Call& c) { (void)c;     Value l_113909 = c[0]; 
return listed({element(l_113909, 0.0), l_113909});
}
// at 176490
Value w21203(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114143 = c.fn->held_()[0];  Value t_114144 = c[0]; 
return made(SHAPE(2860), {({ const Value t280437 = w_114143; ({ const Value t280438[] = {t_114144}; invoke(t280437, NM(54), SITE(187834), t280438, uint32_t(1)); }); }), made(SHAPE(2911), {Value((0.06 * (1.0 - num(({ const Value t280439[] = {t_114144, Value(2.0), Value(3.0)}; call(G.S23_6023, undefined, t280439, uint32_t(3)); })))))})});
}
// function 177929
Value w21425(const Call& c) { Globals& G = *now_; (void)c;     Value p3_114786 = c[0]; 
return ({ const Value t282620[] = {p3_114786, TX(17303)}; call(G.brick_1948, undefined, t282620, uint32_t(2)); });
}
// engine 178065
Value w21464(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_114837 = c.fn->held_()[0]; const Value c2_114843 = c.fn->held_()[1];  Value on13_114853 = c[0]; 
return ({ Value t282852; t282852 = ({ const Value t282853 = get(self, NM(3778), SITE(190171)); const Value t282854 = get(t282853, NM(2142), SITE(190172)); if (t282854.none()) goto L282851; ({ const Value t282855[] = {(truthy(on13_114853) ? f5722(next3_114837, c2_114843) : null)}; call(t282854, t282853, t282855, uint32_t(1)); }); }); L282851: t282852; });
}
// S24 178147
Value w21478(const Call& c) { Globals& G = *now_; (void)c;     Value t_114893 = c[0]; Value a2_114894 = c[1]; Value b_114895 = c[2]; 
return ({ const Value t282999[] = {Value(({ double t283000 = (num(t_114893) - num(a2_114894)); (t283000 / (num(b_114895) - num(a2_114894))); }))}; call(G.ease24_6080, undefined, t282999, uint32_t(1)); });
}
// hold 178785
Value w21576(const Call& c) { (void)c;   const Value snd_115140 = c.fn->held_()[0];  Value q2_115143 = restArgs(c, 0); 
return ({ Value t283473; t283473 = ({ const Value t283474 = snd_115140; if (t283474.none()) goto L283472; ({ Arr* t283475 = array(1); spread(t283475, q2_115143); const Value t283475r = invoke(t283474, NM(539), SITE(190695), t283475->a, uint32_t(t283475->n)); keep(t283475); t283475r; }); }); L283472: t283473; });
}
// function 178790
Value w21579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_115146 = c[0]; 
(void)({ const Value t283491 = e_115146; invoke(t283491, NM(3821), SITE(190701), nullptr, uint32_t(0)); });
if (truthy(({ const Value t283496 = ({ const Value t283492 = get(e_115146, NM(3799), SITE(190702)); ({ const Value t283493[] = {TX(14183)}; invoke(t283492, NM(3800), SITE(190703), t283493, uint32_t(1)); }); }); truthy(t283496) ? t283496 : ({ const Value t283494 = get(e_115146, NM(3799), SITE(190704)); ({ const Value t283495[] = {TX(14296)}; invoke(t283494, NM(3800), SITE(190705), t283495, uint32_t(1)); }); }); }))) {
(void)({ const Value t283497 = self; invoke(t283497, NM(1010), SITE(190706), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 178819
Value w21584(const Call& c) { (void)c;   const Value q2_115151 = c.fn->held_()[0];  Value c2_115153 = c[0]; 
return Value(({ Value t283556 = get(c2_115153, NM(141), SITE(190753)); equal(t283556, get(q2_115151, NM(141), SITE(190754))); }));
}
// end 179300
Value w21650(const Call& c) { (void)c;     Value l_115459 = c[0]; 
return ({ Value t284200 = get(({ const Value t284196 = l_115459; ({ const Value t284197[] = {Value((-1.0))}; invoke(t284196, NM(54), SITE(191086), t284197, uint32_t(1)); }); }), NM(265), SITE(191087)); add(t284200, Value((num(lengthOf(get(({ const Value t284198 = l_115459; ({ const Value t284199[] = {Value((-1.0))}; invoke(t284198, NM(54), SITE(191088), t284199, uint32_t(1)); }); }), NM(1497), SITE(191089)), SITE(191090))) / 2.0))); });
}
// function 180305
Value w21761(const Call& c) { (void)c;     Value p2_115969 = c[0]; 
return ({ const Value t285733 = p2_115969; ({ const Value t285734[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17637), Value(0.0)}; invoke(t285733, NM(158), SITE(192427), t285734, uint32_t(6)); }); });
}
// moth 181036
Value w21879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116381 = c[0]; 
double u_116382 = ({ Value t286777 = get(self, NM(153), SITE(193153)); (num(t286777) - num(get(get(self, NM(832), SITE(193154)), NM(2465), SITE(193155)))); });
if (((u_116382 < 0.0) || (u_116382 > 2.7))) {
return undefined;
}
double a2_116383 = ((((G.TIN6_6225 + 0.2) + (0.06 * std::sin((u_116382 * 3.1)))) - (0.13 * u_116382)) + (0.012 * std::sin((u_116382 * 11.0)))); double b_116384 = ((0.07 + (0.15 * u_116382)) + (0.022 * std::sin((u_116382 * 7.3)))); double f3_116385 = std::fabs(std::sin((u_116382 * 19.0)));
(void)({ const Value t286778 = p_116381; ({ const Value t286779[] = {Value(a2_116383), Value(b_116384), Value(function(w21880, "", 1, {Value(f3_116385)}, 2)), Value((0.3 * std::sin((u_116382 * 5.0))))}; invoke(t286778, NM(419), SITE(193156), t286779, uint32_t(4)); }); });
return undefined;
}
// ptip 181971
Value w22010(const Call& c) { (void)c;     Value q2_116922 = c[0]; 
return made(SHAPE(3004), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4775), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4673), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4673), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1309), Value((-12.0)), Value(0.4)})}), Value(function(w22011, "back", 3, {}, 2)), Value(function(w22012, "live", 2, {}, 2))});
}
// doomshed 182558
Value w22107(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117170 = c[0]; 
bool T6_117171 = equal(get(q2_117170, NM(2105), SITE(194044)), TX(669)); const Value t288788 = listOf(({ const Value t288787 = ({ Value t288786 = made(SHAPE(3028), {listed({G.star_7202, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7204, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t288786, get(q2_117170, NM(2105), SITE(194045))); }); truthy(t288787) ? t288787 : listed({G.v10_8003, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_117172 = element(t288788, 0.0); Value y02_117173 = element(t288788, 1.0); Value big4_117174 = element(t288788, 2.0); Value bw_117175 = element(t288788, 3.0); Value bh_117176 = element(t288788, 4.0); double foot8_117177 = (equal(get(q2_117170, NM(2105), SITE(194046)), TX(2708)) ? 0.02 : 0.13);
return made(SHAPE(3029), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_117171 ? listed({listed({Value(0.6), TX(7281), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4211), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4674), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4674), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(826), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(826), Value((-5.0)), Value(0.6)})})), Value(function(w22108, "back", 3, {Value(T6_117171)}, 2)), Value(function(w22109, "live", 2, {q2_117170, Value(T6_117171), y02_117173, draw4_117172, big4_117174, Value(foot8_117177), bw_117175, bh_117176}, 2)), Value(function(w22115, "over", 1, {}, 2))});
}
// function 183547
Value w22242(const Call& c) { (void)c;     Value p_117629 = c[0]; Value w_117630 = c[1]; Value h4_117631 = c[2]; Value q2_117632 = c[3]; 
(void)({ const Value t289841 = p_117629; ({ const Value t289842[] = {Value((-0.1)), Value((-0.2)), add(w_117630, Value(0.2)), add(h4_117631, Value(0.3)), ({ const Value t289843 = p_117629; ({ const Value t289844[] = {Value(0.0), Value(0.0), w_117630, h4_117631, listed({Value(0.0), TX(18199)}), listed({Value(0.5), TX(18136)}), listed({Value(1.0), TX(18200)})}; invoke(t289843, NM(266), SITE(194628), t289844, uint32_t(7)); }); }), Value(0.0)}; invoke(t289841, NM(158), SITE(194629), t289842, uint32_t(6)); }); });
(void)({ const Value t289845 = p_117629; ({ const Value t289846[] = {Value((-0.1)), Value((num(h4_117631) * 0.86)), add(w_117630, Value(0.2)), Value(0.006), TX(4043), Value(0.0)}; invoke(t289845, NM(158), SITE(194630), t289846, uint32_t(6)); }); });
Value post2_117633 = ({ const Value t289847 = q2_117632; ({ const Value t289848[] = {TX(253), TX(1684)}; invoke(t289847, NM(4335), SITE(194631), t289848, uint32_t(2)); }); }); Value f3_117634 = ({ const Value t289852 = ({ Value t289850; t289850 = ({ const Value t289851 = get(q2_117632, NM(329), SITE(194632)); if (t289851.none()) goto L289849; get(t289851, NM(202), SITE(194633)); }); L289849: t289850; }); truthy(t289852) ? t289852 : Value(object()); }); Value d_117635 = ({ const Value t289856 = ({ Value t289854; t289854 = ({ const Value t289855 = get(q2_117632, NM(329), SITE(194634)); if (t289855.none()) goto L289853; get(t289855, NM(248), SITE(194635)); }); L289853: t289854; }); truthy(t289856) ? t289856 : Value(object()); });
(void)({ const Value t289857 = p_117629; ({ const Value t289858[] = {Value(0.1), Value(0.03), Value(function(w22243, "", 1, {post2_117633, q2_117632, d_117635}, 2)), Value((-0.03))}; invoke(t289857, NM(419), SITE(194636), t289858, uint32_t(4)); }); });
if (truthy(post2_117633)) {
{
(void)({ const Value t289859 = p_117629; ({ const Value t289860[] = {Value(0.42), Value(0.2), Value(function(w22244, "", 1, {}, 2)), Value(0.03)}; invoke(t289859, NM(419), SITE(194637), t289860, uint32_t(4)); }); });
(void)({ const Value t289861 = p_117629; ({ const Value t289862[] = {Value(0.4), Value(0.03), Value(function(w22245, "", 1, {}, 2)), Value((-0.02))}; invoke(t289861, NM(419), SITE(194638), t289862, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t289863 = p_117629; ({ const Value t289864[] = {Value(0.44), Value(0.06), Value(function(w22246, "", 1, {q2_117632}, 2)), Value(0.04)}; invoke(t289863, NM(419), SITE(194639), t289864, uint32_t(4)); }); });
(void)({ const Value t289865 = p_117629; ({ const Value t289866[] = {Value(0.5), Value(0.33), Value(function(w22248, "", 1, {}, 2)), Value((-0.05))}; invoke(t289865, NM(419), SITE(194640), t289866, uint32_t(4)); }); });
}
}
return undefined;
}
// hall 183781
Value w22285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t290190[] = {Value(0.0)}; call(G.HALL4_6353, undefined, t290190, uint32_t(1)); });
}
// back 184015
Value w22325(const Call& c) { Globals& G = *now_; (void)c;     Value p_117816 = c[0]; Value w_117817 = c[1]; Value h4_117818 = c[2]; Value q2_117819 = c[3]; 
(void)({ const Value t290510[] = {p_117816, Value((-0.1)), add(w_117817, Value(0.2)), add(h4_117818, Value(0.2)), TX(17549)}; call(G.block6_6285, undefined, t290510, uint32_t(5)); });
(void)({ const Value t290511 = p_117816; ({ const Value t290512[] = {Value((-0.1)), Value((-2.0)), add(w_117817, Value(0.2)), Value(2.0), ({ const Value t290513 = p_117816; ({ const Value t290514[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18334)}), listed({Value(1.0), TX(18335)})}; invoke(t290513, NM(266), SITE(194894), t290514, uint32_t(6)); }); }), Value(0.0)}; invoke(t290511, NM(158), SITE(194895), t290512, uint32_t(6)); }); });
(void)({ const Value t290515 = p_117816; ({ const Value t290516[] = {Value(2.35), Value(1.35), Value(function(w22326, "", 1, {}, 2))}; invoke(t290515, NM(419), SITE(194896), t290516, uint32_t(3)); }); });
(void)({ const Value t290517 = p_117816; ({ const Value t290518[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t290519 = p_117816; ({ const Value t290520[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18306)}), listed({Value(1.0), TX(18305)})}; invoke(t290519, NM(266), SITE(194897), t290520, uint32_t(6)); }); }), TX(18123), Value(0.0), Value(0.06)}; invoke(t290517, NM(158), SITE(194898), t290518, uint32_t(8)); }); });
(void)({ const Value t290521 = p_117816; ({ const Value t290522[] = {Value(0.22), Value(0.0), Value(function(w22327, "", 1, {}, 2))}; invoke(t290521, NM(419), SITE(194899), t290522, uint32_t(3)); }); });
if (truthy(get(q2_117819, NM(1023), SITE(194900)))) {
(void)({ const Value t290523[] = {p_117816, get(q2_117819, NM(1023), SITE(194901)), Value(4.4), Value(1.0)}; call(G.auto_6277, undefined, t290523, uint32_t(4)); });
}
return undefined;
}
// function 186052
Value w22699(const Call& c) { Globals& G = *now_; (void)c;   Box* i_119016 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_119013 = c.fn->held_()[1]; const Value clap_119015 = c.fn->held_()[2];  Value p2_119018 = c[0]; 
(void)({ const Value t293630[] = {p2_119018, Value(0.0), Value(1.0), TX(18808)}; call(G.chair3_6416, undefined, t293630, uint32_t(4)); });
(void)({ const Value t293631[] = {p2_119018, Value(0.0), i_119016->v, ({ Obj* t293632 = object(6); t293632->put(NM(153), t_119013); t293632->put(NM(144), (truthy(clap_119015) ? TX(1332) : TX(1224))); copyInto(t293632, (truthy(clap_119015) ? made(SHAPE(1009), {made(SHAPE(1060), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t293633[] = {({ double t293634 = (num(t_119013) * 9.0); add(Value(t293634), i_119016->v); })}; call(G.sin12_6404, undefined, t293633, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t293635[] = {({ double t293636 = (num(t_119013) * 9.0); add(Value(t293636), i_119016->v); })}; call(G.sin12_6404, undefined, t293635, uint32_t(1)); })))))})})}) : Value(0.0))); t293632->put(NM(87), Value(0.7)); t293632->put(NM(162), TX(18821)); t293632->put(NM(164), Value(0.9)); Value{t293632}; }), Value(0.001)}; call(G.folk3_6427, undefined, t293631, uint32_t(5)); });
return undefined;
}
// function 187066
Value w22910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119485 = c[0]; 
return ({ const Value t295246 = self; ({ const Value t295247[] = {c2_119485}; invoke(t295246, NM(1436), SITE(198322), t295247, uint32_t(1)); }); });
}
// function 187339
Value w23023(const Call& c) { (void)c;     Value r_119724 = c[0]; 
return ({ const Value t296008 = r_119724; invoke(t296008, NM(1293), SITE(199052), nullptr, uint32_t(0)); });
}
// tankful 187617
Value w23053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119763 = c[0]; 
Value l_119764 = (((({ Value t296148 = G.filled2_6526; equal(t296148, get(G.S36_6506, NM(141), SITE(199213))); }) && ({ Value t296149 = get(G.S36_6506, NM(2497), SITE(199214)); equal(t296149, get(G.S36_6506, NM(141), SITE(199215))); })) && less(get(get(G.host4_6487, NM(586), SITE(199216)), NM(2552), SITE(199217)), Value(0.0), 1)) ? get(get(G.host4_6487, NM(586), SITE(199207)), NM(2552), SITE(199208)) : (less(({ Value t296147 = G.tanks_6527; element(t296147, get(G.S36_6506, NM(141), SITE(199212))); }), Value(0.0), 1) ? ({ Value t296145 = G.tanks_6527; element(t296145, get(G.S36_6506, NM(141), SITE(199209))); }) : Value(({ double t296146 = ((70.0 + (10.0 * chance())) / 100.0); (t296146 * (less(get(c2_119763, NM(2482), SITE(199211)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_119763, NM(560), SITE(199210))))))); }))));
(void)(G.filled2_6526 = get(G.S36_6506, NM(141), SITE(199218)));
return Value(Jmin(num(get(get(c2_119763, NM(557), SITE(199219)), NM(251), SITE(199220))), num(l_119764)));
}
// function 188575
Value w23139(const Call& c) { (void)c;      
return undefined;
}
// R5 189265
Value f23303(Value k_120080) { Globals& G = *now_; 
return ({ const Value t297607 = G.RULES_4606; ({ const Value t297608[] = {Value(function(w23304, "", 1, {k_120080}, 2))}; invoke(t297607, NM(381), SITE(200555), t297608, uint32_t(1)); }); });
}
// doing 189290
Value w23317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120095 = c[0]; 
return ({ const Value t297698 = ({ const Value t297696 = G.ACTIONS_5298; ({ const Value t297697[] = {Value(function(w23318, "", 1, {c2_120095}, 2))}; invoke(t297696, NM(53), SITE(200640), t297697, uint32_t(1)); }); }); ({ const Value t297699[] = {Value(function(w23319, "", 1, {}, 2))}; invoke(t297698, NM(16), SITE(200641), t297699, uint32_t(1)); }); });
}
// rules 189391
Value w23355(const Call& c) { Globals& G = *now_; (void)c;      
return f6680(get(G.S36_6506, NM(465), SITE(200804)), Value(true));
}
// drive 190046
Value w23450(const Call& c) { Globals& G = *now_; (void)c;     Value car3_120239 = c[0]; Value o_120240 = c[1]; 
return ({ const Value t298478 = G.runs4_6808; ({ const Value t298479[] = {car3_120239, o_120240}; invoke(t298478, NM(1976), SITE(201288), t298479, uint32_t(2)); }); });
}
// function 190374
Value w23542(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6848, undefined, nullptr, uint32_t(0));
}
// function 191325
Value w23592(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_6506, NM(2513), SITE(201812)))) {
return undefined;
}
Value h4_120386 = get(global(NM(5), SITE(201813)), NM(1120), SITE(201814));
if (truthy(h4_120386)) {
{
(void)call(G.keepTank_6528, undefined, nullptr, uint32_t(0));
(void)({ const Value t299059[] = {Value(0.0)}; call(G.setGas_6568, undefined, t299059, uint32_t(1)); });
(void)({ const Value t299060[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t299060, uint32_t(1)); });
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6670, undefined, nullptr, uint32_t(0));
(void)({ const Value t299061[] = {G.keyT_6639}; call(global(NM(1291), SITE(201815)), undefined, t299061, uint32_t(1)); });
(void)(G.keyT_6639 = Value(0.0));
if (truthy(({ const Value t299062 = G.cranking_6652; !truthy(t299062) ? t299062 : Value(!truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t299063[] = {Value(false)}; call(G.crank7_6653, undefined, t299063, uint32_t(1)); });
}
(void)({ const Value t299064[] = {Value(false)}; call(G.horn2_6626, undefined, t299064, uint32_t(1)); });
(void)call(G.lampUp_6633, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_120386)) {
(void)({ const Value t299065 = G.rum_6846; invoke(t299065, NM(562), SITE(201816), nullptr, uint32_t(0)); });
}
(void)({ const Value t299066 = G.host4_6487; ({ const Value t299067[] = {({ const Value t299068 = h4_120386; truthy(t299068) ? t299068 : Value(!!truthy(G.hello_6708)); })}; invoke(t299066, NM(1555), SITE(201817), t299067, uint32_t(1)); }); });
if (truthy(({ const bool t299069 = !truthy(h4_120386); !t299069 ? Value(t299069) : call(G.stands4_6610, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6618, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w49, "townfolk.js:50 function"},
{(const void*)f87, "shadows.js:44 carLies"},
{(const void*)w169, "germanykit.js:37 text"},
{(const void*)w198, "waterface.js:38 function"},
{(const void*)f218, "germanyview.js:113 at18"},
{(const void*)w394, "road.js:163 function"},
{(const void*)f479, "road.js:218 each4"},
{(const void*)f546, "bodylight.js:21 next"}, {(const void*)w546, "bodylight.js:21 next"},
{(const void*)f629, "carart.js:1220 bend4"},
{(const void*)f651, "carart.js:1286 limb"},
{(const void*)w680, "carart.js:1354 function"},
{(const void*)w682, "carart.js:1357 function"},
{(const void*)f955, "fauna.js:159 at18"},
{(const void*)f1025, "wildkin.js:119 legs"},
{(const void*)f1027, "wildkin.js:132 q2"},
{(const void*)w1137, "roadstop.js:53 function"},
{(const void*)g1350, "stationlocal.js:134 function"}, {(const void*)w1350, "stationlocal.js:134 function"},
{(const void*)w1389, "stationlocal.js:161 function"},
{(const void*)g1398, "stationlocal.js:168 function"}, {(const void*)w1398, "stationlocal.js:168 function"},
{(const void*)g1456, "stationwild.js:33 function"}, {(const void*)w1456, "stationwild.js:33 function"},
{(const void*)g1491, "stationwild.js:51 function"}, {(const void*)w1491, "stationwild.js:51 function"},
{(const void*)g1499, "stationwild.js:54 function"}, {(const void*)w1499, "stationwild.js:54 function"},
{(const void*)g1541, "stationwild.js:64 function"}, {(const void*)w1541, "stationwild.js:64 function"},
{(const void*)g1562, "stationrest.js:45 function"}, {(const void*)w1562, "stationrest.js:45 function"},
{(const void*)w1657, "stationmoonrest.js:32 function"},
{(const void*)f1701, "stationmoon.js:10 moon"},
{(const void*)g1732, "stationmoon.js:25 function"}, {(const void*)w1732, "stationmoon.js:25 function"},
{(const void*)f1794, "stationway.js:58 deepOurs"},
{(const void*)w1998, "roadpaint.js:18 function"},
{(const void*)f2036, "roadpaint.js:66 some2"},
{(const void*)f2173, "sites.js:317 stroke"},
{(const void*)f2202, "sites.js:360 find"},
{(const void*)f2277, "roadview.js:373 h22"},
{(const void*)f2312, "roadview.js:420 T7"},
{(const void*)w2470, "roadview.js:714 function"},
{(const void*)f2580, "roadview.js:296 blocked"}, {(const void*)w2580, "roadview.js:296 blocked"},
{(const void*)f2716, "nevadaview.js:77 haze2"},
{(const void*)f2757, "nevadaview.js:315 r"},
{(const void*)w2896, "nevadacity.js:155 function"},
{(const void*)w2905, "nevadacity.js:161 function"},
{(const void*)f3061, "asiaview.js:159 mist2"},
{(const void*)w3069, "asiaview.js:169 function"},
{(const void*)f3185, "africaplaces.js:106 street3"},
{(const void*)f3200, "asiabazaar.js:44 q2"},
{(const void*)f3205, "floridaview.js:71 thicket2"},
{(const void*)f3392, "mooncity.js:78 house4"},
{(const void*)w3396, "mooncity.js:84 function"},
{(const void*)f3455, "mooncity.js:133 sparks"},
{(const void*)w3502, "mooncity.js:193 function"},
{(const void*)f3535, "mooncity.js:232 nearGlass"},
{(const void*)w3540, "mooncity.js:247 PX"},
{(const void*)f3600, "moonlockview.js:95 kerb"},
{(const void*)w3729, "japantokyo.js:15 function"},
{(const void*)f3782, "japantokyo.js:138 r"},
{(const void*)w3892, "japansights.js:45 function"},
{(const void*)f3905, "japansights.js:66 cardealer"}, {(const void*)w3905, "japansights.js:66 cardealer"},
{(const void*)w3908, "japansights.js:72 function"},
{(const void*)f3923, "japanplaces.js:6 hut7"}, {(const void*)w3923, "japanplaces.js:6 hut7"},
{(const void*)f4048, "bridges.js:10 marks2"},
{(const void*)f4064, "bridges.js:41 stream4"},
{(const void*)f4156, "earth.js:98 G21"}, {(const void*)w4156, "earth.js:98 G21"},
{(const void*)w4160, "earth.js:99 function"},
{(const void*)w4279, "mend.js:12 look"},
{(const void*)f4442, "form3.js:119 z"}, {(const void*)w4442, "form3.js:119 z"},
{(const void*)f4492, "form3.js:194 loose"},
{(const void*)f4631, "meet.js:17 col"},
{(const void*)f4719, "cliffs.js:5 cliffs"},
{(const void*)f4726, "cliffs.js:15 X"},
{(const void*)w4915, "solid.js:81 function"},
{(const void*)w4971, "solid.js:135 function"},
{(const void*)w4981, "solid.js:141 function"},
{(const void*)f4986, "solid.js:145 V32"}, {(const void*)w4986, "solid.js:145 V32"},
{(const void*)f5092, "out.js:76 o"},
{(const void*)f5101, "rows.js:6 rowsOf"},
{(const void*)f5152, "rear.js:53 arch4"},
{(const void*)w5243, "ground.js:28 function"},
{(const void*)w5250, "ground.js:39 longer"},
{(const void*)w5276, "radio.js:24 function"},
{(const void*)w5325, "board.js:127 function"},
{(const void*)w5334, "board.js:137 function"},
{(const void*)f5341, "hello.js:108 sprite"},
{(const void*)f5352, "pace.js:12 sheetOf2"},
{(const void*)f5420, "builder.js:14 heard"},
{(const void*)w5467, "builder.js:59 function"},
{(const void*)f5729, "career.js:760 won"},
{(const void*)w5812, "career.js:935 function"},
{(const void*)w5888, "shoprudy.js:40 function"},
{(const void*)w5950, "shopunder.js:33 function"},
{(const void*)f6005, "shopollie.js:89 dim15"},
{(const void*)w6085, "shopdrive.js:49 function"},
{(const void*)w6122, "shophome.js:63 function"},
{(const void*)w6166, "shopshed.js:17 function"},
{(const void*)w6283, "shopshed.js:254 function"},
{(const void*)w6291, "shopshed.js:259 at"},
{(const void*)w6333, "shopshed.js:296 function"},
{(const void*)f6372, "shopacts.js:20 on52"},
{(const void*)f6589, "tin.js:23 add11"},
{(const void*)w6605, "storynear.js:90 function"},
{(const void*)w6615, "storyart.js:155 live"},
{(const void*)f6623, "careerfield.js:15 same"},
{(const void*)f6668, "main.js:216 set8"}, {(const void*)w6668, "main.js:216 set8"},
{(const void*)f6699, "main.js:534 callCareer"}, {(const void*)w6699, "main.js:534 callCareer"},
{(const void*)w6727, "main.js:737 function"},
{(const void*)w6764, "units.js:20 name"},
{(const void*)w6872, "draw.js:240 wear"},
{(const void*)w6873, "draw.js:244 pastel"},
{(const void*)w6955, "draw.js:375 draw"},
{(const void*)w6992, "dials2.js:63 function"},
{(const void*)w7073, "dials2.js:288 function"},
{(const void*)w7145, "swaps.js:8 bodyOf"},
{(const void*)w7155, "dials.js:24 pump"},
{(const void*)w7207, "dials.js:117 function"},
{(const void*)w7360, "dials.js:408 live"},
{(const void*)f7516, "clocks.js:155 a2"},
{(const void*)w7542, "clocks.js:223 chief"},
{(const void*)w7602, "report.js:7 function"},
{(const void*)w7625, "report.js:27 start"},
{(const void*)w7726, "motion.js:137 tail"},
{(const void*)w7747, "peoples.js:21 id"},
{(const void*)w7767, "tunnelwall.js:28 strokes"},
{(const void*)w7871, "water.js:57 function"},
{(const void*)w7873, "water.js:59 sight"},
{(const void*)w7878, "water.js:64 function"},
{(const void*)w7927, "germanyview.js:89 function"},
{(const void*)w8058, "pumproofs.js:36 capColour"},
{(const void*)w8288, "germanysights.js:69 function"},
{(const void*)w8432, "germanyland.js:177 function"},
{(const void*)w8440, "germanyregions.js:7 day"},
{(const void*)w8451, "germanyregions.js:38 species"},
{(const void*)w8648, "paint.js:79 draw"},
{(const void*)w8669, "paint.js:109 ruby"},
{(const void*)w8817, "roadfine.js:7 line2"},
{(const void*)w8854, "roadcars.js:15 function"},
{(const void*)w8894, "roadhorn.js:28 step"},
{(const void*)w8988, "roadclose.js:48 stage"},
{(const void*)w9029, "roadsolid.js:60 lean"},
{(const void*)w9112, "roadhand.js:111 late"},
{(const void*)w9127, "roadhand.js:152 backs"},
{(const void*)w9154, "roadpast.js:22 run"},
{(const void*)w9284, "figure.js:26 work"},
{(const void*)w9311, "figure.js:54 fan"},
{(const void*)f9574, "stationroom.js:46 most2"},
{(const void*)f9612, "stationkinds.js:104 at18"},
{(const void*)w9753, "stationrest.js:30 function"},
{(const void*)w9976, "stationlife.js:173 vac"},
{(const void*)f10144, "roadherd.js:17 h4"},
{(const void*)w10149, "roadherd.js:21 begin"},
{(const void*)f10301, "roadage.js:99 shore6"},
{(const void*)w10327, "roadage.js:146 bite"},
{(const void*)w10336, "roadage.js:158 function"},
{(const void*)w10370, "cloudpaint.js:63 skin"},
{(const void*)w10425, "leaf.js:5 wipe"},
{(const void*)f10635, "weatherview.js:83 track3"},
{(const void*)w10693, "shopthings.js:30 e"},
{(const void*)w10775, "shopthings.js:136 pan"},
{(const void*)w10866, "roaddust.js:55 step"},
{(const void*)w10903, "light.js:25 near4"},
{(const void*)w10986, "sites.js:63 mobile"},
{(const void*)w11007, "sites.js:92 tank"},
{(const void*)w11186, "roadview.js:164 function"},
{(const void*)w11193, "roadview.js:182 frac_"},
{(const void*)w11196, "index.js:1 LANDS"},
{(const void*)w11214, "alpssights.js:33 romanchurch"},
{(const void*)w11280, "alpsvillage.js:16 function"},
{(const void*)w11435, "alpslittles.js:58 function"},
{(const void*)w11466, "alps.js:45 function"},
{(const void*)w11494, "nevadaview.js:14 lines"},
{(const void*)w11545, "nevadaview.js:167 function"},
{(const void*)w11654, "nevadaland.js:6 function"},
{(const void*)w11672, "nevadaland.js:26 stem"},
{(const void*)w11730, "nevadaregions.js:7 regions5"},
{(const void*)w11769, "lap.js:4 lap"},
{(const void*)w11950, "nevadalittles.js:32 sailcart"},
{(const void*)w11960, "nevadalittles.js:50 ropeteam"},
{(const void*)w11985, "nevadalittles.js:84 mapreaders"},
{(const void*)w12009, "nevadalittles.js:112 muledeer"},
{(const void*)w12023, "nevadalittles.js:128 snowboarders"},
{(const void*)f12174, "africaplants.js:17 h4"},
{(const void*)w12216, "africaplants.js:35 tuft"},
{(const void*)w12323, "africalittles.js:81 handcart"},
{(const void*)w12373, "africaview.js:33 function"},
{(const void*)w12611, "asiaview.js:120 towering"},
{(const void*)w12635, "asiaview.js:242 graves"},
{(const void*)w12661, "asiaview.js:300 bigmarket"},
{(const void*)f12781, "asiaplaces.js:184 gable"},
{(const void*)w12786, "asiaplaces.js:187 function"},
{(const void*)w12795, "asiaplaces.js:199 function"},
{(const void*)w12926, "africaplaces.js:182 function"},
{(const void*)w12969, "africa.js:7 green2"},
{(const void*)w13041, "asiabazaar.js:9 function"},
{(const void*)w13085, "asiabazaar.js:54 stalls"},
{(const void*)w13118, "asia.js:11 wood"},
{(const void*)w13147, "asia.js:78 ground"},
{(const void*)w13173, "floridaview.js:17 tint"},
{(const void*)f13224, "floridaview.js:158 rocket2"},
{(const void*)w13322, "floridaview.js:273 panthersign"},
{(const void*)w13331, "floridaview.js:283 pickers"},
{(const void*)w13411, "floridaplaces.js:165 function"},
{(const void*)f13422, "floridaplaces.js:179 r"},
{(const void*)f13439, "floridaplaces.js:197 edge7"},
{(const void*)w13467, "floridaplaces.js:222 canetrain"},
{(const void*)w13548, "floridacity.js:23 back2"},
{(const void*)w13601, "florida.js:59 function"},
{(const void*)w13607, "florida.js:70 species"},
{(const void*)w13685, "moonstamp.js:13 ink"},
{(const void*)w13686, "moonstamp.js:14 path"},
{(const void*)f13728, "moonstamp.js:78 r"},
{(const void*)w13751, "moontown.js:40 market"},
{(const void*)w13774, "moontown.js:61 function"},
{(const void*)w13844, "mooncity.js:15 may"},
{(const void*)w13854, "mooncity.js:27 up2"},
{(const void*)w13885, "mooncity.js:183 function"},
{(const void*)w13939, "moonlockview.js:62 function"},
{(const void*)w13999, "moonstation.js:48 glass"},
{(const void*)w14066, "dreamview.js:124 bigdome"},
{(const void*)w14139, "japankit.js:21 meadow2"},
{(const void*)w14195, "japankit.js:119 high2"},
{(const void*)f14218, "japantokyo.js:26 r"},
{(const void*)w14289, "japanplaces.js:22 function"},
{(const void*)w14540, "japan.js:5 function"},
{(const void*)w14549, "japan.js:18 function"},
{(const void*)w14600, "track.js:46 lay_"},
{(const void*)w14768, "roofs.js:113 tube"},
{(const void*)w14795, "rails.js:18 closer"},
{(const void*)w14798, "rails.js:19 function"},
{(const void*)w14840, "portal.js:8 wing"},
{(const void*)w14926, "moon.js:23 function"},
{(const void*)w14929, "moon.js:25 function"},
{(const void*)w14966, "moon.js:67 RING"},
{(const void*)w15001, "moon.js:96 function"},
{(const void*)f15047, "moon.js:131 e"},
{(const void*)f15055, "moon.js:139 o"}, {(const void*)w15055, "moon.js:139 o"},
{(const void*)w15094, "moon.js:157 function"},
{(const void*)w15151, "moon.js:190 look"},
{(const void*)w15278, "lineup.js:35 function"},
{(const void*)w15302, "cast.js:17 go"},
{(const void*)w15396, "scene.js:102 marks"},
{(const void*)f15537, "scene.js:262 dim15"},
{(const void*)w15547, "scene.js:273 function"},
{(const void*)w15632, "scene.js:367 function"},
{(const void*)f15669, "scene.js:420 quad2"},
{(const void*)f15722, "sky.js:69 hi"},
{(const void*)w15777, "solid.js:166 stand6"},
{(const void*)f15838, "traffic.js:9 cut3"},
{(const void*)w15935, "traffic.js:227 back"},
{(const void*)w16002, "traffic.js:342 tape"},
{(const void*)w16027, "traffic.js:391 pair2"},
{(const void*)w16111, "traffic.js:529 function"},
{(const void*)w16227, "eight.js:19 round11"},
{(const void*)w16232, "eight.js:80 dash"},
{(const void*)w16369, "young.js:480 function"},
{(const void*)w16467, "street.js:484 rear"},
{(const void*)w16492, "icons.js:19 glassRound"},
{(const void*)w16593, "cars3.js:223 rear"},
{(const void*)f16612, "cars3.js:398 p"},
{(const void*)w16697, "hoods.js:13 raise"},
{(const void*)w16712, "hoods.js:36 draw"},
{(const void*)w16734, "hoods.js:71 draw"},
{(const void*)w16738, "hoods.js:75 draw"},
{(const void*)w16769, "hoods.js:110 draw"},
{(const void*)w16772, "ends.js:5 COLOUR"},
{(const void*)w16803, "out.js:29 function"},
{(const void*)w16809, "out.js:40 hump"},
{(const void*)w16860, "maker.js:38 car"},
{(const void*)w16910, "herd.js:10 drop"},
{(const void*)w16965, "moonview.js:88 rooms"},
{(const void*)w16982, "folk.js:30 function"},
{(const void*)w17064, "fall.js:35 ball"},
{(const void*)f17211, "room.js:12 at18"},
{(const void*)w17302, "eight.js:83 door"},
{(const void*)w17312, "icons.js:22 door"},
{(const void*)w17343, "sides.js:7 wall4"},
{(const void*)w17359, "cab.js:26 squat"},
{(const void*)w17393, "cab.js:74 function"},
{(const void*)w17477, "scene.js:160 next"},
{(const void*)w17549, "scene.js:443 tyres"},
{(const void*)w17615, "crash.js:13 car"},
{(const void*)w17626, "crash.js:44 step"},
{(const void*)w17719, "strip.js:41 map"},
{(const void*)f17734, "strip.js:94 side8"},
{(const void*)w17872, "evening.js:23 who"},
{(const void*)w17898, "evening.js:101 function"},
{(const void*)w17906, "crowd.js:44 set"},
{(const void*)w17990, "crowd.js:278 function"},
{(const void*)w18055, "surroundlife.js:55 function"},
{(const void*)w18073, "surroundlife.js:74 function"},
{(const void*)w18096, "surroundlife.js:98 function"},
{(const void*)w18128, "surroundlife.js:132 function"},
{(const void*)w18142, "surroundlife.js:147 function"},
{(const void*)w18144, "surroundlife.js:149 function"},
{(const void*)w18221, "surroundlife.js:210 function"},
{(const void*)w18299, "surround.js:101 function"},
{(const void*)w18307, "surround.js:109 function"},
{(const void*)w18308, "surround.js:110 function"},
{(const void*)w18336, "surround.js:140 function"},
{(const void*)w18361, "surround.js:163 function"},
{(const void*)w18399, "surround.js:212 takes"},
{(const void*)w18514, "station.js:138 cue"},
{(const void*)f18565, "station.js:226 filter"},
{(const void*)w18570, "station.js:232 mix"},
{(const void*)w18669, "announcer.js:94 function"},
{(const void*)w18677, "announcer.js:102 play"},
{(const void*)w19027, "bend.js:23 sign"},
{(const void*)w19061, "roadfeel.js:7 constructor"},
{(const void*)w19082, "tour.js:37 rare"},
{(const void*)w19243, "hello.js:28 function"},
{(const void*)f19284, "hello.js:77 band7"},
{(const void*)w19351, "track.js:11 constructor"},
{(const void*)w19433, "story.js:22 sec4"},
{(const void*)w19668, "story.js:432 none"},
{(const void*)w19747, "career.js:79 given"},
{(const void*)w19783, "career.js:190 function"},
{(const void*)w19797, "career.js:213 forNew"},
{(const void*)w19810, "career.js:238 function"},
{(const void*)f19813, "career.js:240 mid5"},
{(const void*)w19830, "career.js:274 person5"},
{(const void*)w19843, "career.js:299 hornOf"},
{(const void*)w19877, "career.js:406 function"},
{(const void*)w19914, "career.js:485 text"},
{(const void*)w19916, "career.js:486 title"},
{(const void*)w20048, "career.js:591 broke"},
{(const void*)w20092, "career.js:641 fits"},
{(const void*)w20149, "career.js:911 place6"},
{(const void*)w20163, "career.js:948 briefing"},
{(const void*)w20173, "career.js:963 asLeft"},
{(const void*)w20215, "career.js:1007 function"},
{(const void*)w20217, "career.js:1009 function"},
{(const void*)w20254, "career.js:1024 function"},
{(const void*)w20273, "career.js:1035 function"},
{(const void*)w20275, "career.js:1039 engine"},
{(const void*)w20295, "career.js:1052 people"},
{(const void*)w20331, "career.js:1073 n"},
{(const void*)w20378, "careerrun.js:97 factors"},
{(const void*)w20741, "shophome.js:1 RARE"},
{(const void*)w20742, "shophome.js:1 STORIES"},
{(const void*)w20899, "shophome.js:122 function"},
{(const void*)w20923, "shophome.js:135 function"},
{(const void*)w20941, "shophome.js:144 function"},
{(const void*)w20942, "shophome.js:144 function"},
{(const void*)w21014, "shopshed.js:94 loader"},
{(const void*)w21058, "shopshed.js:156 function"},
{(const void*)w21084, "shoppaint.js:8 rgb11"},
{(const void*)w21116, "shoplines.js:36 function"},
{(const void*)w21203, "shoplife.js:41 at"},
{(const void*)w21425, "shop.js:112 function"},
{(const void*)w21464, "shopview.js:38 engine"},
{(const void*)w21478, "shopdeal.js:6 S24"},
{(const void*)w21576, "shopfilm.js:37 hold"},
{(const void*)w21579, "shopfilm.js:37 function"},
{(const void*)w21584, "shopfilm.js:43 function"},
{(const void*)w21650, "firstplaces.js:103 end"},
{(const void*)w21761, "firstevening.js:148 function"},
{(const void*)w21879, "tin.js:118 moth"},
{(const void*)w22010, "weekcard.js:115 ptip"},
{(const void*)w22107, "weekcard.js:180 doomshed"},
{(const void*)w22242, "storyart.js:92 function"},
{(const void*)w22285, "storyart.js:112 hall"},
{(const void*)w22325, "storyart.js:132 back"},
{(const void*)w22699, "roadcards.js:57 function"},
{(const void*)w22910, "careerview.js:194 function"},
{(const void*)w23023, "main.js:20 function"},
{(const void*)w23053, "main.js:89 tankful"},
{(const void*)w23139, "main.js:275 function"},
{(const void*)f23303, "main.js:409 R5"},
{(const void*)w23317, "main.js:419 doing"},
{(const void*)w23355, "main.js:452 rules"},
{(const void*)w23450, "main.js:536 drive"},
{(const void*)w23542, "main.js:588 function"},
{(const void*)w23592, "main.js:761 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
