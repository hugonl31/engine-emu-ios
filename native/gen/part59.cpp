#include "game.hpp"
// cell3 446
Value f5(Value c2_8593, Value w_8587, Value x_8580) { 
return ((less(c2_8593, TX(10), 3) && less(c2_8593, TX(14), 2)) ? w_8587 : get(({ const Value t63 = x_8580; ({ const Value t64[] = {c2_8593}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// pose 19698
Value f185(Value s2_10014) { Globals& G = *now_; 
Value B14_10015 = G.BODY_624; double L5_10016 = ({ Value t2676 = get(s2_10014, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_10017 = listed({element(get(s2_10014, NM(246), SITE(1200)), 0.0), element(get(s2_10014, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_10018 = listed({Value(std::sin(L5_10016)), Value(std::cos(L5_10016)), Value(0.0)}); Value C7_10019 = ({ const Value t2677[] = {H7_10017, up6_10018, get(B14_10015, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_10020 = ({ Value t2679 = ({ const Value t2678 = get(s2_10014, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_10014, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_10021 = ({ const Value t2680[] = {C7_10019, listed({Value(std::sin(nk2_10020)), Value(std::cos(nk2_10020)), Value(0.0)}), get(B14_10015, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_10022 = ({ const Value t2681 = get(s2_10014, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_10023 = ({ const Value t2682 = get(s2_10014, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_10024 = ({ Value t2684 = ({ const Value t2683 = get(s2_10014, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_10025 = listed({Value(std::cos(f3_10024)), Value(std::sin(f3_10024)), Value(0.0)}); Value fu_10026 = listed({Value((-std::sin(f3_10024))), Value(std::cos(f3_10024)), Value(0.0)});
Value arms_10027 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_10019, s2_10014, B14_10015, out10_10022}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_10028 = ((!truthy(get(s2_10014, NM(252), SITE(1211))) && !truthy(get(s2_10014, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_10014, al_10025, B14_10015, fu_10026, H7_10017, kn_10023}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_10017, up6_10018, C7_10019, head6_10021, Value(({ Value t2690 = ({ const Value t2689 = get(s2_10014, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_10014, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_10027, legs_10028, s2_10014});
}
// skin4 19882
Value f203(Value S44_10109, Value k_10110, Value n3_10111, Value m3_10112, Value face7_10092, Value end2_10095) { Globals& G = *now_; 
Value l_10113 = f201(S44_10109, m3_10112); double e_10114 = (num(lengthOf(l_10113, SITE(1351))) - 1.0);
{ double j_10127 = 0.0;
for (; (j_10127 < e_10114); (j_10127 = (j_10127 + 1.0))) {
{ double i_10128 = 0.0;
for (; less(Value(i_10128), n3_10111, 0); (i_10128 = (i_10128 + 1.0))) {
{
Value a2_10129 = ({ Value t2824 = element(l_10113, j_10127); f204(t2824, i_10128, MISSING, MISSING, n3_10111); }); Value b_10130 = ({ Value t2825 = element(l_10113, j_10127); f204(t2825, (i_10128 + 1.0), MISSING, MISSING, n3_10111); }); Value c2_10131 = ({ Value t2826 = element(l_10113, (j_10127 + 1.0)); f204(t2826, (i_10128 + 1.0), MISSING, MISSING, n3_10111); }); Value d_10132 = ({ Value t2827 = element(l_10113, (j_10127 + 1.0)); f204(t2827, i_10128, MISSING, MISSING, n3_10111); });
(void)({ const Value t2828[] = {element(a2_10129, 0.0), element(b_10130, 0.0), element(c2_10131, 0.0), element(a2_10129, 1.0), element(b_10130, 1.0), element(c2_10131, 1.0), k_10110}; call(face7_10092, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10129, 0.0), element(c2_10131, 0.0), element(d_10132, 0.0), element(a2_10129, 1.0), element(c2_10131, 1.0), element(d_10132, 1.0), k_10110}; call(face7_10092, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10114), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10133 = element(t2831, 0.0); Value z_10134 = element(t2831, 1.0);
{
Value r4_10135 = element(l_10113, j_10133); double g_10136 = (num(element(get(r4_10135, NM(296), SITE(1352)), 3.0)) * num(end2_10095)); Value T6_10137 = ({ const Value t2832 = get(r4_10135, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10134}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10138 = ({ const Value t2834[] = {listed({element(get(r4_10135, NM(296), SITE(1355)), 0.0), element(get(r4_10135, NM(296), SITE(1356)), 1.0), element(get(r4_10135, NM(296), SITE(1357)), 2.0)}), T6_10137, Value(g_10136)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10140 = 0.0;
for (; less(Value(i_10140), n3_10111, 0); (i_10140 = (i_10140 + 1.0))) {
{
Value a2_10141 = f204(r4_10135, i_10140, MISSING, MISSING, n3_10111); Value b_10142 = f204(r4_10135, (i_10140 + 1.0), MISSING, MISSING, n3_10111); Value a1_10143 = ({ double t2836 = i_10140; f204(r4_10135, t2836, 0.72, ((num(z_10134) * g_10136) * 0.62), n3_10111); }); Value b1_10144 = ({ double t2837 = (i_10140 + 1.0); f204(r4_10135, t2837, 0.72, ((num(z_10134) * g_10136) * 0.62), n3_10111); }); Value na_10145 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10141, 1.0), T6_10137, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10146 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10142, 1.0), T6_10137, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10147 = (less(z_10134, Value(0.0), 1) ? listed({listed({a2_10141, b_10142, b1_10144, element(a2_10141, 1.0), element(b_10142, 1.0), nb_10146}), listed({a2_10141, b1_10144, a1_10143, element(a2_10141, 1.0), nb_10146, na_10145}), listed({a1_10143, b1_10144, listed({C7_10138}), na_10145, nb_10146, T6_10137})}) : listed({listed({b_10142, a2_10141, b1_10144, element(b_10142, 1.0), element(a2_10141, 1.0), nb_10146}), listed({a2_10141, a1_10143, b1_10144, element(a2_10141, 1.0), na_10145, nb_10146}), listed({b1_10144, a1_10143, listed({C7_10138}), nb_10146, na_10145, T6_10137})}));
for (Walk t2842(F6_10147); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10148 = element(t2843, 0.0); Value q2_10149 = element(t2843, 1.0); Value s2_10150 = element(t2843, 2.0); Value x_10151 = element(t2843, 3.0); Value y_10152 = element(t2843, 4.0); Value w_10153 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10148, 0.0), element(q2_10149, 0.0), element(s2_10150, 0.0), x_10151, y_10152, w_10153, k_10110}; call(face7_10092, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// function 19933
Value w216(const Call& c) { (void)c;     Value h4_10216 = c[0]; Value v_10217 = c[1]; 
return Value((less(v_10217, Value(12.0), 1) || (std::fabs(num(h4_10216)) > 95.0)));
}
// bend4 23554
Value f255(Value s2_10518, double g_10519) { 
return (truthy(get(s2_10518, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10518, NM(336), SITE(1820)); f253(s2_10518, t3525, ({ Value t3524 = get(s2_10518, NM(58), SITE(1821)); add(t3524, Value((g_10519 * num(get(s2_10518, NM(337), SITE(1822)))))); })); }) : null);
}
// function 24083
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10856 = c.fn->held_()[0]; const Value lum2_10798 = c.fn->held_()[1]; const Value fill_10797 = c.fn->held_()[2]; const Value pale2_10800 = c.fn->held_()[3]; const Value own9_10857 = c.fn->held_()[4];  Value t_10858 = c[0]; Value n3_10859 = c[1]; 
return ({ const Value t4336 = g_10856; ({ const Value t4337[] = {t_10858, (less(lum2_10798, Value(0.2), 0) ? (truthy(n3_10859) ? ({ const Value t4338[] = {fill_10797, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10859)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10797, pale2_10800, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10857, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10859)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// function 24096
Value w311(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value tone3_10795 = c.fn->held_()[1];  Value r4_10873 = c[0]; 
Value g_10874 = ({ const Value t4363 = ctx_10777; ({ const Value t4364[] = {Value(0.0), r4_10873, Value(0.0), Value((-num(r4_10873)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10874; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10795, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10874; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10795, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10874; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10795, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10874;
}
// function 24175
Value w318(const Call& c) { (void)c;     Value h4_10916 = c[0]; 
return ({ const Value t4549[] = {h4_10916, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// ring7 24775
Value f340(Value a3_11071, Value b_11072, Value ctx_10777) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10777; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10777; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11071, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10777; ({ const Value t5276[] = {b_11072, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10777; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11072, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// poly2 37308
Value f369(Value kind3_11275, Value near14_11272, double s2_11271, Value far8_11273) { 
Value a2_11276 = ({ const Value t5769 = ({ const Value t5767 = near14_11272; ({ const Value t5768[] = {kind3_11275}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11271)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11277 = (truthy(far8_11273) ? ({ const Value t5773 = ({ const Value t5771 = far8_11273; ({ const Value t5772[] = {kind3_11275}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11271)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11271) * 200.0)), Value(94.0)}), listed({Value(((-s2_11271) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11276); spread(t5776, ({ const Value t5777 = b_11277; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// function 37772
Value w387(const Call& c) { (void)c; Value self = c.self;  const Value own9_11357 = c.fn->held_()[0]; const Value O2_11347 = c.fn->held_()[1]; const Value k_11355 = c.fn->held_()[2]; const Value light5_11356 = c.fn->held_()[3];  Value a2_11358 = restArgs(c, 0); 
Value go4_11359 = ({ const Value t5866 = own9_11357; truthy(t5866) ? t5866 : element(O2_11347, k_11355); });
if ((!equal(get(self, NM(468), SITE(3551)), TX(493)) || !truthy(({ const Value t5867[] = {self, a2_11358}; call(light5_11356, undefined, t5867, uint32_t(2)); })))) {
{
(void)({ const Value t5868 = go4_11359; ({ const Value t5869[] = {self, a2_11358}; invoke(t5868, NM(469), SITE(3552), t5869, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t5870 = TX(494); set(self, NM(468), t5870, SITE(3553)); t5870; });
{ Finally fin_5871([&] {
(void)({ const Value t5872 = TX(493); set(self, NM(468), t5872, SITE(3554)); t5872; });
});
{
(void)({ const Value t5873 = go4_11359; ({ const Value t5874[] = {self, a2_11358}; invoke(t5873, NM(469), SITE(3555), t5874, uint32_t(2)); }); });
}
}
return undefined;
}
// area 38101
Value w425(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11544 = c.fn->held_()[1]; const Value c2_11528 = c.fn->held_()[2]; const bool edge8_11542 = truthy(c.fn->held_()[3]); const Value ink2_11537 = c.fn->held_()[4]; const double w0_11541 = num(c.fn->held_()[5]); const Value mat5_11538 = c.fn->held_()[6];  Value l_11554 = c[0]; Value q2_11555 = c[1]; Value t6115 = c[2]; if (t6115.undef()) t6115 = Value(true); Value s2_11556 = t6115; 
(void)({ const Value t6116 = P15_11546->v; ({ const Value t6117[] = {l_11554}; invoke(t6116, NM(314), SITE(3695), t6117, uint32_t(1)); }); });
if (truthy(q2_11555)) {
{
(void)({ const Value t6118 = f422(q2_11555, mat5_11538); set(c2_11528, NM(27), t6118, SITE(3696)); t6118; });
(void)({ const Value t6119 = c2_11528; invoke(t6119, NM(204), SITE(3697), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6120 = s2_11556; !truthy(t6120) ? t6120 : Value((edge8_11542 || !truthy(q2_11555))); }))) {
{
(void)({ const Value t6121 = ink2_11537; set(c2_11528, NM(289), t6121, SITE(3698)); t6121; });
(void)({ const double t6122 = w0_11541; set(c2_11528, NM(290), Value(t6122), SITE(3699)); t6122; });
(void)({ const Value t6123 = c2_11528; invoke(t6123, NM(291), SITE(3700), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// body3 39208
Value f481(double u_12091, Value mixc18_12019, Value L5_12020, Value own9_12050, Value see3_12053, Value far8_12045, double w_12047, Value f3_12025, double el2_12051, Value here3_12029) { 
return ({ const Value t7186[] = {({ const Value t7187[] = {f480(u_12091, w_12047, f3_12025, L5_12020, el2_12051, mixc18_12019, here3_12029), ({ const Value t7188[] = {get(L5_12020, NM(104), SITE(4404)), own9_12050, get(L5_12020, NM(502), SITE(4405))}; call(mixc18_12019, undefined, t7188, uint32_t(3)); }), see3_12053}; call(mixc18_12019, undefined, t7187, uint32_t(3)); }), ({ const Value t7189 = L5_12020; ({ const Value t7190[] = {Value(u_12091)}; invoke(t7189, NM(573), SITE(4406), t7190, uint32_t(1)); }); }), Value((num(far8_12045) * 0.75))}; call(mixc18_12019, undefined, t7186, uint32_t(3)); });
}
// flag 41702
Value f535(Value K2_12499, Value x_12500, Value y_12501, Value m3_12502, double h4_12503, Value seed2_12504) { Globals& G = *now_; 
const Value t8012 = K2_12499; needObject(t8012); Value c2_12505 = get(t8012, NM(186), SITE(4910)); Value css12_12506 = get(t8012, NM(479), SITE(4911)); Value L5_12507 = get(t8012, NM(207), SITE(4912)); Value mixc18_12508 = get(t8012, NM(480), SITE(4913)); Value red_12509 = ({ const Value t8014 = ({ const Value t8013[] = {K2_12499}; call(G.near2_1288, undefined, t8013, uint32_t(1)); }); ({ const Value t8015[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8014, undefined, t8015, uint32_t(1)); }); }); Value wh_12510 = ({ const Value t8017 = ({ const Value t8016[] = {K2_12499}; call(G.near2_1288, undefined, t8016, uint32_t(1)); }); ({ const Value t8018[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8017, undefined, t8018, uint32_t(1)); }); }); double w_12511 = (1.5 * num(m3_12502)); Value t_12512 = add(Value((num(get(K2_12499, NM(507), SITE(4914))) * 3.0)), seed2_12504);
(void)({ const Value t8019 = get(K2_12499, NM(190), SITE(4915)); set(c2_12505, NM(289), t8019, SITE(4916)); t8019; });
(void)({ const double t8020 = Jmax(0.8, (0.07 * num(m3_12502))); set(c2_12505, NM(290), Value(t8020), SITE(4917)); t8020; });
(void)({ const Value t8021 = c2_12505; invoke(t8021, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_12505; ({ const Value t8023[] = {x_12500, y_12501}; invoke(t8022, NM(326), SITE(4919), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_12505; ({ const Value t8025[] = {x_12500, Value((num(y_12501) - (h4_12503 * num(m3_12502))))}; invoke(t8024, NM(276), SITE(4920), t8025, uint32_t(2)); }); });
(void)({ const Value t8026 = c2_12505; invoke(t8026, NM(291), SITE(4921), nullptr, uint32_t(0)); });
double d_12513 = (-Jsign(num(({ const Value t8027 = get(get(K2_12499, NM(504), SITE(4922)), NM(505), SITE(4923)); truthy(t8027) ? t8027 : Value(1.0); }))));
for (Walk t8028((equal(get(get(get(K2_12499, NM(515), SITE(4924)), NM(104), SITE(4925)), NM(80), SITE(4926)), TX(49)) ? (truthy(Jmod(num(seed2_12504), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12510}), listed({Value(0.5), Value(1.0), ({ const Value t8031 = ({ const Value t8030[] = {K2_12499}; call(G.near2_1288, undefined, t8030, uint32_t(1)); }); ({ const Value t8032[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8031, undefined, t8032, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8034 = ({ const Value t8033[] = {K2_12499}; call(G.near2_1288, undefined, t8033, uint32_t(1)); }); ({ const Value t8035[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8034, undefined, t8035, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12509}), listed({Value(0.67), Value(1.0), ({ const Value t8037 = ({ const Value t8036[] = {K2_12499}; call(G.near2_1288, undefined, t8036, uint32_t(1)); }); ({ const Value t8038[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8037, undefined, t8038, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12504), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12509}), listed({Value(0.5), Value(1.0), wh_12510})}) : listed({listed({Value(0.0), Value(0.33), red_12509}), listed({Value(0.33), Value(0.67), wh_12510}), listed({Value(0.67), Value(1.0), red_12509})})))); t8028.next();) { const Value t8029 = listOf(t8028.now()); Value a2_12514 = element(t8029, 0.0); Value b_12515 = element(t8029, 1.0); Value col_12516 = element(t8029, 2.0);
{
(void)({ const Value t8039 = col_12516; set(c2_12505, NM(27), t8039, SITE(4927)); t8039; });
(void)({ const Value t8040 = c2_12505; invoke(t8040, NM(119), SITE(4928), nullptr, uint32_t(0)); });
double H7_12517 = (1.1 * num(m3_12502));
{ double e_12518 = 0.0;
for (; (e_12518 <= 6.0); (e_12518 = (e_12518 + 1.0))) {
(void)({ const Value t8042 = c2_12505; ({ const Value t8043[] = {add(x_12500, Value((((d_12513 * e_12518) / 6.0) * w_12511))), Value(({ double t8047 = ({ double t8046 = ({ double t8044 = (num(y_12501) - (h4_12503 * num(m3_12502))); (t8044 + (num(a2_12514) * H7_12517)); }); (t8046 + (({ double t8045 = ((std::sin((num(t_12512) - e_12518)) * 0.07) * num(m3_12502)); (t8045 * e_12518); }) / 3.0)); }); (t8047 + ((e_12518 * 0.04) * num(m3_12502))); }))}; invoke(t8042, NM(276), SITE(4929), t8043, uint32_t(2)); }); });
} }
{ double e_12519 = 6.0;
for (; (e_12519 >= 0.0); (e_12519 = (e_12519 - 1.0))) {
(void)({ const Value t8049 = c2_12505; ({ const Value t8050[] = {add(x_12500, Value((((d_12513 * e_12519) / 6.0) * w_12511))), Value(({ double t8054 = ({ double t8053 = ({ double t8051 = (num(y_12501) - (h4_12503 * num(m3_12502))); (t8051 + (num(b_12515) * H7_12517)); }); (t8053 + (({ double t8052 = ((std::sin((num(t_12512) - e_12519)) * 0.07) * num(m3_12502)); (t8052 * e_12519); }) / 3.0)); }); (t8054 + ((e_12519 * 0.04) * num(m3_12502))); }))}; invoke(t8049, NM(276), SITE(4930), t8050, uint32_t(2)); }); });
} }
(void)({ const Value t8055 = c2_12505; invoke(t8055, NM(204), SITE(4931), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12508; undefined; });
(void)({ css12_12506; undefined; });
(void)({ L5_12507; undefined; });
return undefined;
}
// ink2 43550
Value f563(Value q2_12792, double up6_12793, Value K2_12768, Value L5_12777, double on14_12779) { if (missing(up6_12793)) up6_12793 = 0.7; 
return ({ const Value t8799 = K2_12768; ({ const Value t8800[] = {({ const Value t8801 = K2_12768; ({ const Value t8802[] = {({ const Value t8803 = L5_12777; ({ const Value t8804[] = {({ const Value t8805 = q2_12792; ({ const Value t8806[] = {Value(function(w564, "", 2, {}, 2))}; invoke(t8805, NM(16), SITE(5381), t8806, uint32_t(1)); }); })}; invoke(t8803, NM(193), SITE(5382), t8804, uint32_t(1)); }); }), ({ const Value t8807 = q2_12792; ({ const Value t8808[] = {Value(function(w565, "", 2, {Value(up6_12793)}, 2))}; invoke(t8807, NM(16), SITE(5383), t8808, uint32_t(1)); }); }), Value(on14_12779)}; invoke(t8801, NM(480), SITE(5384), t8802, uint32_t(3)); }); })}; invoke(t8799, NM(479), SITE(5385), t8800, uint32_t(1)); }); });
}
// heavens 48252
Value f779(Value year_13822, Value day0_13823, Value t_13824, double lat2_13825, double lon_13826, double zone_13827) { Globals& G = *now_; if (missing(lon_13826)) lon_13826 = 10.0; if (missing(zone_13827)) zone_13827 = 1.0; 
Value day17_13828 = add(day0_13823, Value(std::floor((num(t_13824) / 24.0)))); double hr_13829 = (num(t_13824) - (std::floor((num(t_13824) / 24.0)) * 24.0)); double y_13830 = ({ double t10603 = ((2.0 * G.PI2_1408) / 365.0); (t10603 * ((num(day17_13828) - 1.0) + ((hr_13829 - 12.0) / 24.0))); });
double eq_13831 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_13830))) - (0.032077 * std::sin(y_13830))) - (0.014615 * std::cos((2.0 * y_13830)))) - (0.040849 * std::sin((2.0 * y_13830)))));
double dec_13832 = ((((((0.006918 - (0.399912 * std::cos(y_13830))) + (0.070257 * std::sin(y_13830))) - (0.006758 * std::cos((2.0 * y_13830)))) + (0.000907 * std::sin((2.0 * y_13830)))) - (0.002697 * std::cos((3.0 * y_13830)))) + (0.00148 * std::sin((3.0 * y_13830))));
double ha_13833 = (((((((hr_13829 * 60.0) + eq_13831) + (4.0 * lon_13826)) - (60.0 * zone_13827)) / 4.0) - 180.0) * G.RAD4_1409); Value sun_13834 = ({ const Value t10604[] = {Value(ha_13833), Value(dec_13832), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10604, uint32_t(3)); });
double d_13835 = ((num(add(Value(((num(({ const Value t10605 = global(NM(745), SITE(6582)); ({ const Value t10606[] = {year_13822, Value(0.0), Value(1.0)}; invoke(t10605, NM(746), SITE(6583), t10606, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_13828)) - 1.0) + ((hr_13829 - zone_13827) / 24.0)); double L5_13837 = f780(Value((218.316 + (13.176396 * d_13835)))); double M7_13838 = f780(Value((134.963 + (13.064993 * d_13835)))); double F6_13839 = f780(Value((93.272 + (13.22935 * d_13835)))); double lam2_13840 = (L5_13837 + ((6.289 * G.RAD4_1409) * std::sin(M7_13838))); double bet_13841 = ((5.128 * G.RAD4_1409) * std::sin(F6_13839)); double e_13842 = (23.439 * G.RAD4_1409);
double ra_13843 = std::atan2(((std::sin(lam2_13840) * std::cos(e_13842)) - (std::tan(bet_13841) * std::sin(e_13842))), std::cos(lam2_13840)); double md_13844 = std::asin(((std::sin(bet_13841) * std::cos(e_13842)) + ((std::cos(bet_13841) * std::sin(e_13842)) * std::sin(lam2_13840)))); double lst_13845 = f780(Value(((280.46062 + (360.98564737 * d_13835)) + lon_13826)));
double g_13846 = f780(Value((357.528 + (0.9856003 * d_13835)))); double slon_13847 = ({ double t10608 = ({ double t10607 = f780(Value((280.46 + (0.9856474 * d_13835)))); (t10607 + ((1.915 * G.RAD4_1409) * std::sin(g_13846))); }); (t10608 + ((0.02 * G.RAD4_1409) * std::sin((2.0 * g_13846)))); }); double el2_13848 = std::acos(num(({ const Value t10609[] = {Value((std::cos(bet_13841) * std::cos((lam2_13840 - slon_13847)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t10609, uint32_t(3)); }))); bool wax_13849 = (std::sin((lam2_13840 - slon_13847)) > 0.0);
Value orbit_13850 = Value(function(w781, "orbit", 1, {Value(d_13835)}, 2)); Value E2_13851 = ({ const Value t10610[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_13850, undefined, t10610, uint32_t(1)); });
Value planets_13852 = ({ const Value t10611 = G.PLANETS_1419; ({ const Value t10612[] = {Value(function(w782, "", 1, {orbit_13850, E2_13851, Value(e_13842), Value(lst_13845), Value(lat2_13825)}, 2))}; invoke(t10611, NM(16), SITE(6584), t10612, uint32_t(1)); }); });
return made(SHAPE(114), {sun_13834, ({ Obj* t10613 = object(3); copyInto(t10613, ({ const Value t10614[] = {Value((lst_13845 - ra_13843)), Value(md_13844), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10614, uint32_t(3)); })); t10613->put(NM(66), Value(((1.0 - std::cos(el2_13848)) / 2.0))); t10613->put(NM(749), Value(wax_13849)); Value{t10613}; }), planets_13852, Value(lst_13845), Value(lat2_13825)});
}
// boardAt 48477
Value f793(Value w_13950, Value s2_13951, Value town2_13952) { Globals& G = *now_; 
Value id_13953 = ({ const Value t10721[] = {w_13950, s2_13951}; call(G.kitAt_1434, undefined, t10721, uint32_t(2)); }); Value B14_13954 = element(G.BOARD_1460, id_13953);
if (!truthy(B14_13954)) {
return null;
}
const Value t10726 = listOf((truthy(({ const Value t10725 = ({ const bool t10722 = !truthy(town2_13952); !t10722 ? Value(t10722) : get(B14_13954, NM(765), SITE(6669)); }); !truthy(t10725) ? t10725 : Value(less(get(({ const Value t10723 = w_13950; ({ const Value t10724[] = {s2_13951}; invoke(t10723, NM(661), SITE(6670), t10724, uint32_t(1)); }); }), NM(740), SITE(6671)), Value(0.5), 1)); })) ? get(B14_13954, NM(765), SITE(6666)) : (truthy(town2_13952) ? get(B14_13954, NM(462), SITE(6667)) : get(B14_13954, NM(670), SITE(6668))))); Value fill_13955 = element(t10726, 0.0); Value ink2_13956 = element(t10726, 1.0); Value rim4_13957 = element(t10726, 2.0);
return made(SHAPE(119), {fill_13955, ink2_13956, rim4_13957, Value(!!truthy(get(B14_13954, NM(470), SITE(6672))))});
}
// function 50102
Value w855(const Call& c) { (void)c;   const Value sh4_14382 = c.fn->held_()[0];  Value u_14384 = c[0]; 
double w_14385 = 0.016;
double y_14386 = Jmax(0.012, num(u_14384));
{ double i_14387 = 0.0;
for (; ({ double t11371 = i_14387; less(Value(t11371), lengthOf(sh4_14382, SITE(7166)), 0); }); (i_14387 = (i_14387 + 1.0))) {
{
const Value t11372 = listOf(element(sh4_14382, i_14387)); Value a2_14388 = element(t11372, 0.0); Value b_14389 = element(t11372, 1.0); const Value t11374 = listOf(element(sh4_14382, ({ double t11373 = (i_14387 + 1.0); Jmod(t11373, num(lengthOf(sh4_14382, SITE(7167)))); }))); Value p_14390 = element(t11374, 0.0); Value q2_14391 = element(t11374, 1.0);
if (({ bool t11375 = less(b_14389, Value(y_14386), 2); (t11375 == less(q2_14391, Value(y_14386), 2)); })) {
continue;
}
(void)(w_14385 = ({ double t11378 = w_14385; Jmax(t11378, std::fabs(num(add(a2_14388, Value(({ double t11377 = ({ double t11376 = (num(p_14390) - num(a2_14388)); (t11376 * (y_14386 - num(b_14389))); }); (t11377 / (num(q2_14391) - num(b_14389))); })))))); }));
}
} }
return Value(w_14385);
}
// disc2 50452
Value f875(Value R6_14589, Value col_14590, Value c2_14572, Value x_14575, Value r4_14576) { Globals& G = *now_; 
(void)({ const Value t11774 = col_14590; set(c2_14572, NM(27), t11774, SITE(7469)); t11774; });
(void)({ const Value t11775 = c2_14572; invoke(t11775, NM(119), SITE(7470), nullptr, uint32_t(0)); });
(void)({ const Value t11776 = c2_14572; ({ const Value t11777[] = {x_14575, r4_14576, R6_14589, Value(0.0), Value(G.TAU13_1624)}; invoke(t11776, NM(275), SITE(7471), t11777, uint32_t(5)); }); });
(void)({ const Value t11778 = c2_14572; invoke(t11778, NM(204), SITE(7472), nullptr, uint32_t(0)); });
return undefined;
}
// function 50664
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const double id_14647 = num(c.fn->held_()[0]); const Value c2_14641 = c.fn->held_()[1]; const Value T6_14644 = c.fn->held_()[2]; const Value look7_14646 = c.fn->held_()[3]; const double m3_14645 = num(c.fn->held_()[4]);  Value p_14653 = c[0]; Value i_14654 = c[1]; 
if (less(({ const Value t11922[] = {Value(id_14647), Value(56.0), i_14654}; call(G.hash_268, undefined, t11922, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11924 = element(p_14653, 0.0); Value t11925 = element(p_14653, 1.0); Value t11926 = add(Value((id_14647 * 7.0)), i_14654); f878(c2_14641, T6_14644, t11924, t11925, t11926, look7_14646, made(SHAPE(145), {({ const Value t11923 = element(p_14653, 2.0); !t11923.none() ? t11923 : Value(2.0); }), Value(m3_14645)})); });
}
return undefined;
}
// limb4 51381
Value f909(Value l_14928, double t_14929, Value col_14930, Value c2_14913, Value line10_14917, double w_14916, Value tone3_14918) { 
(void)({ const Value t12613 = TX(225); set(c2_14913, NM(325), t12613, SITE(8172)); t12613; });
(void)({ const Value t12614 = c2_14913; invoke(t12614, NM(119), SITE(8173), nullptr, uint32_t(0)); });
(void)({ const Value t12615 = l_14928; ({ const Value t12616[] = {Value(function(w910, "", 2, {c2_14913}, 2))}; invoke(t12615, NM(21), SITE(8174), t12616, uint32_t(1)); }); });
(void)({ const Value t12617 = line10_14917; set(c2_14913, NM(289), t12617, SITE(8175)); t12617; });
(void)({ const double t12618 = (t_14929 + (1.6 * w_14916)); set(c2_14913, NM(290), Value(t12618), SITE(8176)); t12618; });
(void)({ const Value t12619 = c2_14913; invoke(t12619, NM(291), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12621 = ({ const Value t12620[] = {col_14930}; call(tone3_14918, undefined, t12620, uint32_t(1)); }); set(c2_14913, NM(289), t12621, SITE(8178)); t12621; });
(void)({ const double t12622 = t_14929; set(c2_14913, NM(290), Value(t12622), SITE(8179)); t12622; });
(void)({ const Value t12623 = c2_14913; invoke(t12623, NM(291), SITE(8180), nullptr, uint32_t(0)); });
return undefined;
}
// bodies2 53045
Value f925(Value T6_15058, Value o_15059, Value out10_15060) { Globals& G = *now_; if (missing(out10_15060)) out10_15060 = Value(array()); 
(void)({ const double t12932 = 0.0; set(out10_15060, NM(82), Value(t12932), SITE(8411)); t12932; });
Value g_15061 = get(o_15059, NM(639), SITE(8412)); Value p_15062 = ({ const Value t12933[] = {o_15059}; call(G.partsOf_1790, undefined, t12933, uint32_t(1)); }); double y_15063 = (-(num(({ const Value t12934 = get(T6_15058, NM(4), SITE(8413)); ({ const Value t12935[] = {get(o_15059, NM(103), SITE(8414)), get(o_15059, NM(81), SITE(8415)), get(o_15059, NM(370), SITE(8416))}; invoke(t12934, NM(522), SITE(8417), t12935, uint32_t(3)); }); })) - 30.0)); Value w_15064 = ({ const Value t12936[] = {o_15059}; call(G.halfOf_1802, undefined, t12936, uint32_t(1)); });
if (!truthy(p_15062)) {
{
(void)({ const Value t12937 = out10_15060; ({ const Value t12938[] = {made(SHAPE(159), {get(o_15059, NM(103), SITE(8418)), Value(y_15063), (truthy(g_15061) ? get(g_15061, NM(857), SITE(8419)) : Value(0.0)), Value((num(get(o_15059, NM(85), SITE(8420))) / 2.0)), w_15064})}; invoke(t12937, NM(2), SITE(8421), t12938, uint32_t(1)); }); });
return out10_15060;
}
}
Value mid6_15065 = (less(lengthOf(p_15062, SITE(8427)), Value(1.0), 1) ? Value((({ Value t12941 = ({ Value t12940 = ({ Value t12939 = get(element(p_15062, 0.0), NM(81), SITE(8422)); add(t12939, Value((num(get(element(p_15062, 0.0), NM(85), SITE(8423))) / 2.0))); }); add(t12940, get(element(p_15062, 1.0), NM(81), SITE(8424))); }); (num(t12941) - (num(get(element(p_15062, 1.0), NM(85), SITE(8425))) / 2.0)); }) / 2.0)) : get(element(p_15062, 0.0), NM(81), SITE(8426)));
(void)({ const Value t12942 = p_15062; ({ const Value t12943[] = {Value(function(w926, "", 2, {out10_15060, o_15059, mid6_15065, Value(y_15063), g_15061, w_15064}, 2))}; invoke(t12942, NM(21), SITE(8428), t12943, uint32_t(1)); }); });
return out10_15060;
}
// lightAt2 56794
double f950(double d_15355, Value z_15356, double y_15357, Value a2_15358, Value b_15359) { Globals& G = *now_; 
(void)(d_15355 = std::fabs(({ double t13518 = d_15355; (t13518 - ({ double t13517 = G.APART3_1884; (t13517 * Jround(({ double t13516 = d_15355; (t13516 / G.APART3_1884); }))); })); })));
return ({ double t13523 = ({ double t13520 = d_15355; f949(t13520, ({ double t13519 = ((num(z_15356) - num(a2_15358)) - 0.4); Jhypot(t13519, (G.HIGH3_1885 - y_15357)); })); }); (t13523 + ({ double t13522 = d_15355; f949(t13522, ({ double t13521 = ((num(z_15356) - num(b_15359)) + 0.4); Jhypot(t13521, (G.HIGH3_1885 - y_15357)); })); })); });
}
// plug 58494
Value w1071(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14613 = listed({listed({x_15593, Value((num(y_15594) - 0.02))}), listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.07))})}); f992(t14613, 0.03, ({ const Value t14612[] = {TX(883)}; call(tint4_15585, undefined, t14612, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14615 = listed({listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.07))}), listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.1))})}); f992(t14615, 0.02, ({ const Value t14614[] = {TX(655)}; call(tint4_15585, undefined, t14614, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 60190
Value w1139(const Call& c) { (void)c;   const Value q2_16040 = c.fn->held_()[0];   
return get(q2_16040, NM(126), SITE(10811));
}
// function 61741
Value w1193(const Call& c) { (void)c;     Value u2_16659 = c[0]; 
return Value(equal(get(u2_16659, NM(152), SITE(11675)), TX(567)));
}
// function 62168
Value w1219(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value css12_16669 = c.fn->held_()[2]; const Value I2_16684 = c.fn->held_()[3]; const Value T6_16662 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5];   
Value V5_16810 = ({ const Value t18928[] = {add(get(G.IN_2080, NM(149), SITE(11968)), Value(0.28))}; call(box11_16667, undefined, t18928, uint32_t(1)); });
(void)({ const Value t18929 = V5_16810; ({ const Value t18930[] = {Value((num(get(p_16672, NM(807), SITE(11969))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1198(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18929, NM(120), SITE(11970), t18930, uint32_t(5)); }); });
(void)({ const Value t18931 = V5_16810; ({ const Value t18932[] = {Value((num(get(p_16672, NM(807), SITE(11971))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18931, NM(120), SITE(11972), t18932, uint32_t(6)); }); });
(void)({ const Value t18933 = V5_16810; ({ const Value t18934[] = {Value((num(get(p_16672, NM(807), SITE(11973))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1198(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18933, NM(120), SITE(11974), t18934, uint32_t(6)); }); });
return undefined;
}
// function 64451
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17597 = c[0]; 
Value L5_17598 = listed({listed({TX(1204), TX(1204)}), listed({TX(1077), TX(1077)}), listed({TX(1426), TX(1426)})}); Value l_17599 = ({ const Value t21120[] = {S44_17597, Value(function(w1393, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2157, undefined, t21120, uint32_t(3)); });
(void)({ const Value t21121 = l_17599; ({ const Value t21122[] = {Value(function(w1394, "", 2, {L5_17598}, 2))}; invoke(t21121, NM(21), SITE(13341), t21122, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21123 = S44_17597; ({ Arr* t21124 = array(1); spread(t21124, ({ const Value t21125 = l_17599; ({ const Value t21126[] = {Value(function(w1395, "", 2, {S44_17597}, 2))}; invoke(t21125, NM(16), SITE(13342), t21126, uint32_t(1)); }); })); const Value t21124r = invoke(t21123, NM(292), SITE(13343), t21124->a, uint32_t(t21124->n)); keep(t21124); t21124r; }); })});
(void)({ const Value t21127 = l_17599; ({ const Value t21128[] = {Value(function(w1396, "", 2, {L5_17598}, 2))}; invoke(t21127, NM(21), SITE(13344), t21128, uint32_t(1)); }); });
Value o_17600 = ({ const Value t21129 = S44_17597; ({ const Value t21130[] = {TX(1427), element(l_17599, 1.0), Value((-12.0))}; invoke(t21129, NM(1153), SITE(13345), t21130, uint32_t(3)); }); }); Value c2_17601 = Value(array());
{ Box* i_17609 = box(Value(0.0));
for (bool t21131 = false;; t21131 = true) { if (t21131) { i_17609 = box(i_17609->v); (i_17609->v = Value((num(i_17609->v) + 1.0)));
 } if (!less(i_17609->v, Value(4.0), 0)) break;
(void)({ const Value t21132 = c2_17601; ({ const Value t21133[] = {({ const Value t21134 = S44_17597; ({ const Value t21135[] = {({ const Value t21136 = Value(function(w1397, "", 0, {S44_17597, Value(reinterpret_cast<uint64_t>(i_17609), 0)}, 0)); call(t21136, undefined, nullptr, uint32_t(0)); })}; invoke(t21134, NM(453), SITE(13346), t21135, uint32_t(1)); }); })}; invoke(t21132, NM(2), SITE(13347), t21133, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t21137 = S44_17597; ({ const Value t21138[] = {({ const Value t21139 = S44_17597; ({ const Value t21140[] = {Value(40.0), Value(55.0)}; invoke(t21139, NM(126), SITE(13348), t21140, uint32_t(2)); }); })}; invoke(t21137, NM(859), SITE(13349), t21138, uint32_t(1)); }); })});
(void)call(o_17600, undefined, nullptr, uint32_t(0));
(void)({ const Value t21141 = S44_17597; ({ const Value t21142[] = {TX(1240), Value((-14.0)), element(l_17599, 0.0)}; invoke(t21141, NM(1122), SITE(13350), t21142, uint32_t(3)); }); });
(void)({ const Value t21143 = l_17599; ({ const Value t21144[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21143, NM(21), SITE(13351), t21144, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21145 = S44_17597; ({ Arr* t21146 = array(1); spread(t21146, ({ const Value t21147 = l_17599; ({ const Value t21148[] = {Value(function(w1399, "", 1, {}, 2))}; invoke(t21147, NM(16), SITE(13352), t21148, uint32_t(1)); }); })); const Value t21146r = invoke(t21145, NM(292), SITE(13353), t21146->a, uint32_t(t21146->n)); keep(t21146); t21146r; }); })});
(void)(co_await Each{({ const Value t21149 = S44_17597; ({ const Value t21150[] = {Value(function(w1400, "", 0, {c2_17601}, 2)), Value(40.0)}; invoke(t21149, NM(1151), SITE(13354), t21150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21151 = S44_17597; ({ Arr* t21152 = array(1); spread(t21152, ({ const Value t21153 = l_17599; ({ const Value t21154[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t21153, NM(16), SITE(13355), t21154, uint32_t(1)); }); })); const Value t21152r = invoke(t21151, NM(292), SITE(13356), t21152->a, uint32_t(t21152->n)); keep(t21152); t21152r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64660
static Sleeper g1427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17666 = c[0]; 
(void)(co_await Each{({ const Value t21583 = ({ const Value t21582[] = {TX(1455), made(SHAPE(194), {(equal(get(get(S44_17666, NM(219), SITE(13649)), NM(104), SITE(13650)), TX(49)) ? listed({TX(1457)}) : listed({TX(1458)}))})}; call(G.roofBird_2151, undefined, t21582, uint32_t(2)); }); ({ const Value t21584[] = {S44_17666}; call(t21583, undefined, t21584, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65095
static Sleeper g1503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17823 = c[0]; 
Value l_17824 = ({ const Value t22488[] = {S44_17823, Value(function(w1504, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2157, undefined, t22488, uint32_t(3)); });
(void)({ const Value t22489 = l_17824; ({ const Value t22490[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t22489, NM(21), SITE(14310), t22490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22491 = S44_17823; ({ Arr* t22492 = array(1); spread(t22492, ({ const Value t22493 = l_17824; ({ const Value t22494[] = {Value(function(w1506, "", 2, {S44_17823}, 2))}; invoke(t22493, NM(16), SITE(14311), t22494, uint32_t(1)); }); })); const Value t22492r = invoke(t22491, NM(292), SITE(14312), t22492->a, uint32_t(t22492->n)); keep(t22492); t22492r; }); })});
(void)(co_await Each{({ const Value t22495 = S44_17823; ({ const Value t22496[] = {({ const Value t22497 = element(l_17824, 0.0); ({ const Value t22498[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t22497, NM(1140), SITE(14313), t22498, uint32_t(3)); }); }), ({ const Value t22499 = element(l_17824, 1.0); ({ const Value t22500[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t22499, NM(1140), SITE(14314), t22500, uint32_t(3)); }); }), ({ const Value t22501 = element(l_17824, 2.0); ({ const Value t22502[] = {TX(1246), Value(5.0), made(SHAPE(182), {TX(88)})}; invoke(t22501, NM(1140), SITE(14315), t22502, uint32_t(3)); }); })}; invoke(t22495, NM(292), SITE(14316), t22496, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22503 = element(l_17824, 0.0); ({ const Value t22504[] = {TX(929), Value(2.0)}; invoke(t22503, NM(1140), SITE(14317), t22504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22505 = S44_17823; ({ const Value t22506[] = {({ const Value t22507 = element(l_17824, 0.0); ({ const Value t22508[] = {TX(929), Value(3.0)}; invoke(t22507, NM(1140), SITE(14318), t22508, uint32_t(2)); }); }), ({ const Value t22509 = element(l_17824, 1.0); ({ const Value t22510[] = {TX(1075), Value(3.0), made(SHAPE(299), {TX(1079), get(element(l_17824, 0.0), NM(370), SITE(14319))})}; invoke(t22509, NM(1140), SITE(14320), t22510, uint32_t(3)); }); }), ({ const Value t22511 = element(l_17824, 2.0); ({ const Value t22512[] = {TX(1241), Value(3.0)}; invoke(t22511, NM(1140), SITE(14321), t22512, uint32_t(2)); }); })}; invoke(t22505, NM(292), SITE(14322), t22506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22513 = S44_17823; ({ Arr* t22514 = array(1); spread(t22514, ({ const Value t22515 = l_17824; ({ const Value t22516[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t22515, NM(16), SITE(14323), t22516, uint32_t(1)); }); })); const Value t22514r = invoke(t22513, NM(292), SITE(14324), t22514->a, uint32_t(t22514->n)); keep(t22514); t22514r; }); })});
(void)(co_await Each{({ const Value t22517 = S44_17823; ({ Arr* t22518 = array(1); spread(t22518, ({ const Value t22519 = l_17824; ({ const Value t22520[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t22519, NM(16), SITE(14325), t22520, uint32_t(1)); }); })); const Value t22518r = invoke(t22517, NM(292), SITE(14326), t22518->a, uint32_t(t22518->n)); keep(t22518); t22518r; }); })});
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66991
Value w1736(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value a2_18374 = c[0]; Value i_18375 = c[1]; 
return ({ const Value t26540 = S44_18368; ({ const Value t26541[] = {TX(776), get(a2_18374, NM(7), SITE(16981)), Value((num(get(S44_18368, NM(522), SITE(16982))) - 0.04)), made(SHAPE(345), {(truthy(i_18375) ? TX(1281) : TX(1399)), ({ const Value t26542 = S44_18368; ({ const Value t26543[] = {Value(0.6)}; invoke(t26542, NM(124), SITE(16983), t26543, uint32_t(1)); }); })})}; invoke(t26540, NM(411), SITE(16984), t26541, uint32_t(4)); }); });
}
// function 69395
Value w1882(const Call& c) { (void)c;     Value a2_18846 = c[0]; 
return ({ const Value t29479 = a2_18846; ({ const Value t29480[] = {TX(637), Value(4.0)}; invoke(t29479, NM(1140), SITE(18914), t29480, uint32_t(2)); }); });
}
// limb4 72246
Value f1956(Value i_19226, Value l_19227, bool far8_19228, Value q2_19144, Value C7_19147, Value c2_19138, bool big4_19149) { 
Value f3_19229 = (truthy(get(q2_19144, NM(294), SITE(19746))) ? (far8_19228 ? get(C7_19147, NM(1220), SITE(19742)) : get(C7_19147, NM(294), SITE(19743))) : (far8_19228 ? get(C7_19147, NM(239), SITE(19744)) : get(C7_19147, NM(116), SITE(19745))));
(void)f1945(l_19227, c2_19138);
(void)({ const Value t30483 = f3_19229; set(c2_19138, NM(27), t30483, SITE(19747)); t30483; });
(void)({ const Value t30484 = c2_19138; invoke(t30484, NM(204), SITE(19748), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30486 = ({ const Value t30485 = get(q2_19144, NM(1221), SITE(19749)); truthy(t30485) ? t30485 : get(q2_19144, NM(1222), SITE(19750)); }); truthy(t30486) ? t30486 : get(q2_19144, NM(1069), SITE(19751)); }))) {
{
(void)({ const Value t30487 = c2_19138; invoke(t30487, NM(35), SITE(19752), nullptr, uint32_t(0)); });
(void)({ const Value t30488 = c2_19138; invoke(t30488, NM(121), SITE(19753), nullptr, uint32_t(0)); });
Value H7_19230 = element(element(get(q2_19144, NM(258), SITE(19754)), i_19226), 1.0);
if (truthy(get(q2_19144, NM(1221), SITE(19755)))) {
{
(void)({ const Value t30489 = (far8_19228 ? get(C7_19147, NM(1223), SITE(19756)) : element(C7_19147, element(get(q2_19144, NM(1221), SITE(19757)), 0.0))); set(c2_19138, NM(27), t30489, SITE(19758)); t30489; });
(void)({ const Value t30490 = c2_19138; ({ const Value t30491[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19230) * num(element(get(q2_19144, NM(1221), SITE(19759)), 1.0))) + 0.1))}; invoke(t30490, NM(46), SITE(19760), t30491, uint32_t(4)); }); });
}
}
if (truthy(get(q2_19144, NM(1222), SITE(19761)))) {
{
(void)({ const Value t30492 = get(C7_19147, NM(473), SITE(19762)); set(c2_19138, NM(27), t30492, SITE(19763)); t30492; });
(void)({ const Value t30493 = c2_19138; ({ const Value t30494[] = {Value((-3.0)), Value((num(H7_19230) * 0.42)), Value(6.0), Value((num(H7_19230) * 0.16))}; invoke(t30493, NM(46), SITE(19764), t30494, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30495 = get(q2_19144, NM(1069), SITE(19765)); !truthy(t30495) ? t30495 : Value(big4_19149); }))) {
{
(void)({ const Value t30496 = get(C7_19147, NM(473), SITE(19766)); set(c2_19138, NM(289), t30496, SITE(19767)); t30496; });
(void)({ const double t30497 = (num(get(q2_19144, NM(1069), SITE(19768))) * 0.5); set(c2_19138, NM(290), Value(t30497), SITE(19769)); t30497; });
(void)({ const Value t30498 = c2_19138; invoke(t30498, NM(119), SITE(19770), nullptr, uint32_t(0)); });
{ Value h4_19231 = Value(0.08);
for (; ({ Value t30501 = h4_19231; less(t30501, Value((num(H7_19230) * 0.95)), 0); }); (void)(h4_19231 = ({ Value t30499 = h4_19231; add(t30499, get(q2_19144, NM(1069), SITE(19771))); }))) {
{
(void)({ const Value t30502 = c2_19138; ({ const Value t30503[] = {Value((-3.0)), h4_19231}; invoke(t30502, NM(326), SITE(19772), t30503, uint32_t(2)); }); });
(void)({ const Value t30504 = c2_19138; ({ const Value t30505[] = {Value(3.0), h4_19231}; invoke(t30504, NM(276), SITE(19773), t30505, uint32_t(2)); }); });
}
} }
(void)({ const Value t30506 = c2_19138; invoke(t30506, NM(291), SITE(19774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30507 = c2_19138; invoke(t30507, NM(40), SITE(19775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heaps 73064
Value w1976(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19395 = c[0]; Value o_19396 = c[1]; Value seed2_19397 = c[2]; Value ph_19398 = c[3]; const Value t30987 = c[4]; needObject(t30987); Value t30988 = get(t30987, NM(191), SITE(20211)); if (t30988.undef()) t30988 = Value(0.06); Value foot8_19399 = t30988; Value t30989 = get(t30987, NM(212), SITE(20212)); if (t30989.undef()) t30989 = Value(1.0); Value flat12_19400 = t30989; Value t30990 = get(t30987, NM(92), SITE(20213)); if (t30990.undef()) t30990 = Value(0.5); Value rough_19401 = t30990; Value t30991 = get(t30987, NM(211), SITE(20214)); if (t30991.undef()) t30991 = Value(0.3); Value soft9_19402 = t30991; Value t30992 = get(t30987, NM(285), SITE(20215)); if (t30992.undef()) t30992 = Value(2.2); Value fine2_19403 = t30992; Value t30993 = get(t30987, NM(1238), SITE(20216)); if (t30993.undef()) t30993 = Value(0.1); Value wisp_19404 = t30993; Value t30994 = get(t30987, NM(65), SITE(20217)); if (t30994.undef()) t30994 = Value(0.55); Value dark5_19405 = t30994; Value t30995 = get(t30987, NM(227), SITE(20218)); if (t30995.undef()) t30995 = Value(1.0); Value high4_19406 = t30995; Value t30996 = get(t30987, NM(1239), SITE(20219)); if (t30996.undef()) t30996 = Value(0.3); Value melt_19407 = t30996; Value t30997 = get(t30987, NM(1240), SITE(20220)); if (t30997.undef()) t30997 = Value(0.1); Value fray_19408 = t30997; Value t30998 = get(t30987, NM(196), SITE(20221)); if (t30998.undef()) t30998 = Value(1.0); Value bump3_19409 = t30998; Value t30999 = get(t30987, NM(1241), SITE(20222)); if (t30999.undef()) t30999 = Value(0.05); Value knit_19410 = t30999; 
Value ox_19411 = ({ const Value t31000[] = {seed2_19397, Value(1.0)}; call(G.hash_268, undefined, t31000, uint32_t(2)); }); Value oy_19412 = ({ Value t31002 = ({ const Value t31001[] = {seed2_19397, Value(2.0)}; call(G.hash_268, undefined, t31001, uint32_t(2)); }); add(t31002, Value((num(ph_19398) * 0.012))); }); Value near14_19413 = Value(array());
Box* row9_19414 = box(Value((-1.0)));
return Value(function(w1977, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19414), 0), near14_19413, o_19396, flat12_19400, ox_19411, oy_19412, knit_19410, melt_19407, foot8_19399, fine2_19403, rough_19401, wisp_19404, fray_19408, soft9_19402, bump3_19409, dark5_19405, high4_19406}, 2));
}
// clean 73774
Value f1990(Value w_19718, Value h4_19719, Value was_19720, Value wasg_19721) { Globals& G = *now_; 
Value t_19722 = call(G.now2_2311, undefined, nullptr, uint32_t(0));
if (truthy(was_19720)) {
(void)f1989(was_19720, wasg_19721);
}
double at19_19723 = (-1.0);
{ double i_19726 = 0.0;
for (; ({ double t31436 = i_19726; less(Value(t31436), lengthOf(G.old_2309, SITE(20279)), 0); }); (i_19726 = (i_19726 + 1.0))) {
{
Value q2_19727 = ({ Value t31437 = G.old_2309; element(t31437, i_19726); });
if (({ double t31438 = (num(t_19722) - num(get(q2_19727, NM(81), SITE(20280)))); (t31438 < G.REST3_2306); })) {
break;
}
if ((((at19_19723 < 0.0) && equal(get(get(q2_19727, NM(923), SITE(20281)), NM(29), SITE(20282)), w_19718)) && equal(get(get(q2_19727, NM(923), SITE(20283)), NM(42), SITE(20284)), h4_19719))) {
(void)(at19_19723 = i_19726);
}
}
} }
Value hit3_19724 = ((at19_19723 >= 0.0) ? element(({ const Value t31439 = G.old_2309; ({ const Value t31440[] = {Value(at19_19723), Value(1.0)}; invoke(t31439, NM(540), SITE(20285), t31440, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31444 = lengthOf(G.old_2309, SITE(20286)); !truthy(t31444) ? t31444 : Value((({ double t31441 = (num(t_19722) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20287)))); (t31441 > G.LONG4_2307); }) || (({ Value t31442 = G.held2_2310; less(t31442, Value(G.MOST6_2308), 1); }) && ({ double t31443 = (num(t_19722) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20288)))); (t31443 > G.REST3_2306); })))); }))) {
(void)({ const Value t31445[] = {({ const Value t31446 = G.old_2309; invoke(t31446, NM(224), SITE(20289), nullptr, uint32_t(0)); })}; call(G.wipe2_2313, undefined, t31445, uint32_t(1)); });
}
if (truthy(hit3_19724)) {
{
(void)(G.held2_2310 = Value(({ Value t31448 = G.held2_2310; (num(t31448) - num(({ const Value t31447[] = {hit3_19724}; call(G.size_2312, undefined, t31447, uint32_t(1)); }))); })));
return hit3_19724;
}
}
Value can5_19725 = ({ const Value t31449 = global(NM(5), SITE(20290)); ({ const Value t31450[] = {TX(19)}; invoke(t31449, NM(41), SITE(20291), t31450, uint32_t(1)); }); });
(void)({ const Value t31451 = w_19718; set(can5_19725, NM(29), t31451, SITE(20292)); t31451; });
(void)({ const Value t31452 = h4_19719; set(can5_19725, NM(42), t31452, SITE(20293)); t31452; });
return made(SHAPE(378), {can5_19725, ({ const Value t31453 = can5_19725; ({ const Value t31454[] = {TX(20)}; invoke(t31453, NM(43), SITE(20294), t31454, uint32_t(1)); }); })});
}
// above 73816
Value f1991(Value K2_19728, double on14_19729, Value rain2_19730) { Globals& G = *now_; 
if ((on14_19729 < 0.02)) {
return undefined;
}
const Value t31455 = K2_19728; needObject(t31455); Value c2_19731 = get(t31455, NM(186), SITE(20295)); Value css12_19732 = get(t31455, NM(479), SITE(20296)); Value mixc18_19733 = get(t31455, NM(480), SITE(20297)); Value L5_19734 = get(t31455, NM(207), SITE(20298)); Value box11_19735 = get(t31455, NM(488), SITE(20299)); Value right3_19736 = get(t31455, NM(526), SITE(20300)); Value yh_19737 = get(t31455, NM(872), SITE(20301)); Value el2_19738 = get(L5_19734, NM(547), SITE(20302)); Value P15_19739 = ({ const Value t31456[] = {K2_19728}; call(G.place2_2324, undefined, t31456, uint32_t(1)); }); Value up6_19740 = ({ const Value t31457[] = {el2_19738, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31457, uint32_t(3)); }); double low9_19741 = ({ Value t31460 = ({ const Value t31458[] = {el2_19738, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31458, uint32_t(3)); }); (num(t31460) * (1.0 - num(({ const Value t31459[] = {el2_19738, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31459, uint32_t(3)); })))); }); double w_19742 = (num(right3_19736) - num(get(box11_19735, NM(7), SITE(20303)))); double dim15_19743 = (1.0 - (0.55 * num(rain2_19730)));
Value base11_19744 = ({ const Value t31461[] = {({ const Value t31462 = L5_19734; ({ const Value t31463[] = {Value(0.0), Value(22.0)}; invoke(t31462, NM(544), SITE(20304), t31463, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19740)) * dim15_19743) * (1.0 - (0.5 * low9_19741))))}; call(mixc18_19733, undefined, t31461, uint32_t(3)); }); Value hor_19745 = ({ const Value t31464[] = {({ const Value t31465[] = {({ const Value t31466 = L5_19734; ({ const Value t31467[] = {Value(0.0), Value(3.0)}; invoke(t31466, NM(544), SITE(20305), t31467, uint32_t(2)); }); }), base11_19744, Value(0.4)}; call(mixc18_19733, undefined, t31465, uint32_t(3)); }), get(L5_19734, NM(349), SITE(20306)), Value(((0.16 * low9_19741) * dim15_19743))}; call(mixc18_19733, undefined, t31464, uint32_t(3)); }); Value g_19746 = ({ const Value t31468 = c2_19731; ({ const Value t31469[] = {Value(0.0), get(box11_19735, NM(8), SITE(20307)), Value(0.0), yh_19737}; invoke(t31468, NM(301), SITE(20308), t31469, uint32_t(4)); }); });
(void)({ const Value t31470 = g_19746; ({ const Value t31471[] = {Value(0.0), ({ const Value t31472[] = {base11_19744, Value((0.92 * on14_19729))}; call(css12_19732, undefined, t31472, uint32_t(2)); })}; invoke(t31470, NM(45), SITE(20309), t31471, uint32_t(2)); }); });
(void)({ const Value t31473 = g_19746; ({ const Value t31474[] = {Value(0.62), ({ const Value t31475[] = {base11_19744, Value((0.88 * on14_19729))}; call(css12_19732, undefined, t31475, uint32_t(2)); })}; invoke(t31473, NM(45), SITE(20310), t31474, uint32_t(2)); }); });
(void)({ const Value t31476 = g_19746; ({ const Value t31477[] = {Value(1.0), ({ const Value t31478[] = {hor_19745, Value((0.3 * on14_19729))}; call(css12_19732, undefined, t31478, uint32_t(2)); })}; invoke(t31476, NM(45), SITE(20311), t31477, uint32_t(2)); }); });
(void)({ const Value t31479 = g_19746; set(c2_19731, NM(27), t31479, SITE(20312)); t31479; });
(void)({ const Value t31480 = c2_19731; ({ const Value t31481[] = {get(box11_19735, NM(7), SITE(20313)), get(box11_19735, NM(8), SITE(20314)), Value(w_19742), Value((num(yh_19737) - num(get(box11_19735, NM(8), SITE(20315)))))}; invoke(t31480, NM(46), SITE(20316), t31481, uint32_t(4)); }); });
double k_19747 = ({ double t31483 = ((on14_19729 * dim15_19743) * num(get(P15_19739, NM(450), SITE(20317)))); (t31483 * num(({ const Value t31482[] = {el2_19738, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31482, uint32_t(3)); }))); });
if ((k_19747 > 0.02)) {
{
double R6_19748 = (Jmax(w_19742, (num(yh_19737) - num(get(box11_19735, NM(8), SITE(20318))))) * 0.8); Value r4_19749 = ({ const Value t31484 = c2_19731; ({ const Value t31485[] = {get(P15_19739, NM(481), SITE(20319)), get(P15_19739, NM(485), SITE(20320)), Value(0.0), get(P15_19739, NM(481), SITE(20321)), get(P15_19739, NM(485), SITE(20322)), Value(R6_19748)}; invoke(t31484, NM(44), SITE(20323), t31485, uint32_t(6)); }); }); Value q2_19750 = ({ const Value t31486[] = {get(L5_19734, NM(349), SITE(20324)), G.WHITE9_2314, Value((0.35 + (0.35 * num(({ const Value t31487[] = {el2_19738, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31487, uint32_t(3)); })))))}; call(mixc18_19733, undefined, t31486, uint32_t(3)); });
for (Walk t31488(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31488.next();) { const Value t31489 = listOf(t31488.now()); Value u_19751 = element(t31489, 0.0); Value a2_19752 = element(t31489, 1.0);
(void)({ const Value t31490 = r4_19749; ({ const Value t31491[] = {u_19751, ({ const Value t31492[] = {q2_19750, Value((num(a2_19752) * k_19747))}; call(css12_19732, undefined, t31492, uint32_t(2)); })}; invoke(t31490, NM(45), SITE(20325), t31491, uint32_t(2)); }); });
}
(void)({ const Value t31493 = r4_19749; set(c2_19731, NM(27), t31493, SITE(20326)); t31493; });
(void)({ const Value t31494 = c2_19731; ({ const Value t31495[] = {get(box11_19735, NM(7), SITE(20327)), get(box11_19735, NM(8), SITE(20328)), Value(w_19742), Value((num(yh_19737) - num(get(box11_19735, NM(8), SITE(20329)))))}; invoke(t31494, NM(46), SITE(20330), t31495, uint32_t(4)); }); });
}
}
return undefined;
}
// inside13 74779
bool f2005(double l_20076, Value r4_20077, Value stay_20034, Value carX_20027, double half0_20048, Value box11_20016, Value right3_20017) { 
return (truthy(stay_20034) ? (less(r4_20077, Value((num(carX_20027) - half0_20048)), 1) && less(Value(l_20076), add(carX_20027, Value(half0_20048)), 0)) : (less(r4_20077, get(box11_20016, NM(7), SITE(20767)), 1) && less(Value(l_20076), right3_20017, 0)));
}
// drift 75886
Value f2043(Value K2_20455, Value W9_20456, Value s2_20457) { Globals& G = *now_; 
Value h4_20458 = get(K2_20455, NM(504), SITE(21210)); Value l_20459 = Value(array());
if (truthy(({ const Value t32749 = ({ const bool t32748 = !truthy(W9_20456); t32748 ? Value(t32748) : get(W9_20456, NM(294), SITE(21211)); }); truthy(t32749) ? t32749 : get(h4_20458, NM(695), SITE(21212)); }))) {
return l_20459;
}
Value R6_20460 = ({ const Value t32753 = ({ Value t32751; t32751 = ({ const Value t32752 = get(K2_20455, NM(619), SITE(21213)); if (t32752.none()) goto L32750; element(t32752, get(h4_20458, NM(623), SITE(21214))); }); L32750: t32751; }); truthy(t32753) ? t32753 : Value(object()); }); Value id_20461 = get(get(get(K2_20455, NM(515), SITE(21215)), NM(104), SITE(21216)), NM(80), SITE(21217)); Value trees4_20462 = ({ const Value t32754 = get(R6_20460, NM(475), SITE(21218)); truthy(t32754) ? t32754 : Value(0.0); }); bool arid_20463 = !!truthy(get(R6_20460, NM(719), SITE(21219))); Value bare6_20464 = ({ const Value t32755 = get(K2_20455, NM(294), SITE(21220)); truthy(t32755) ? t32755 : Value(0.0); }); Value autumn2_20465 = ({ const Value t32756 = get(K2_20455, NM(511), SITE(21221)); truthy(t32756) ? t32756 : Value(0.0); }); Value wet7_20466 = ({ const Value t32757[] = {Value(({ double t32760 = (num(({ const Value t32758 = get(h4_20458, NM(729), SITE(21222)); truthy(t32758) ? t32758 : Value(0.0); })) * 1.5); (t32760 + (3.0 * num(({ const Value t32759 = get(h4_20458, NM(542), SITE(21223)); truthy(t32759) ? t32759 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32757, uint32_t(1)); }); Value white2_20467 = ({ const Value t32761[] = {Value((1.6 * ({ Value t32764 = ({ const Value t32762 = get(h4_20458, NM(1393), SITE(21224)); truthy(t32762) ? t32762 : Value(0.0); }); Jmax(num(t32764), num(({ const Value t32763 = get(K2_20455, NM(559), SITE(21225)); truthy(t32763) ? t32763 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32761, uint32_t(1)); }); Value U2_20468 = get(W9_20456, NM(1394), SITE(21226)); Value blow3_20469 = ({ const Value t32765[] = {U2_20468, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32765, uint32_t(3)); }); Value storm_20470 = ({ const Value t32766[] = {U2_20468, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32766, uint32_t(3)); }); Value day17_20471 = get(get(K2_20455, NM(207), SITE(21227)), NM(502), SITE(21228)); Value doy_20472 = ({ const Value t32767 = get(K2_20455, NM(560), SITE(21229)); !t32767.none() ? t32767 : Value(0.0); }); Value S44_20473 = get(W9_20456, NM(516), SITE(21230)); double wood5_20474 = std::sqrt(num(({ const Value t32768[] = {trees4_20462}; call(G.clamp4_264, undefined, t32768, uint32_t(1)); })));

double c2_20477 = (equal(id_20461, TX(531)) ? ({ Value t32771 = ({ const Value t32769[] = {doy_20472, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32769, uint32_t(3)); }); (num(t32771) * (1.0 - num(({ const Value t32770[] = {doy_20472, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32770, uint32_t(3)); })))); }) : 0.0); double many4_20478 = ((c2_20477 > 0.02) ? (c2_20477 * num(({ const Value t32772[] = {Value((num(({ const Value t32773[] = {R6_20460, TX(1823)}; call(G.share2_2402, undefined, t32773, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32772, uint32_t(1)); }))) : 0.0);
Value lo_20479 = ({ const Value t32774[] = {Value(0.28), Value((-0.9)), storm_20470}; call(G.mix3_265, undefined, t32774, uint32_t(3)); }); Value hi_20480 = ({ const Value t32775[] = {Value(0.62), Value(0.1), storm_20470}; call(G.mix3_265, undefined, t32775, uint32_t(3)); }); Value high4_20481 = ({ const Value t32776[] = {Value(1.8), Value(8.0), storm_20470}; call(G.mix3_265, undefined, t32776, uint32_t(3)); }); double dry6_20482 = (1.0 - ({ double t32777 = (0.75 * num(wet7_20466)); (t32777 * (1.0 - num(storm_20470))); }));
if ((((less(blow3_20469, Value(0.02), 1) && !arid_20463) && !truthy(get(R6_20460, NM(1395), SITE(21231)))) && !truthy(get(R6_20460, NM(64), SITE(21232))))) {
{
if (less(autumn2_20465, Value(0.02), 1)) {
(void)({ double t32780 = ({ double t32779 = (((({ double t32778 = (300.0 * num(blow3_20469)); (t32778 - (60.0 * num(storm_20470))); }) * num(autumn2_20465)) * wood5_20474) * dry6_20482); (t32779 * (1.0 - num(white2_20467))); }); Value t32781 = G.GOLD3_2396; f2044(TX(28), t32780, t32781, made(SHAPE(400), {lo_20479, hi_20480, high4_20481}), l_20459); });
}
double g_20489 = ({ double t32783 = ({ double t32782 = (1.0 - num(bare6_20464)); (t32782 * (1.0 - num(autumn2_20465))); }); (t32783 * (1.0 - num(white2_20467))); });
(void)({ double t32785 = (({ double t32784 = (((190.0 * num(blow3_20469)) * (0.35 + (0.65 * wood5_20474))) * dry6_20482); (t32784 + (60.0 * num(storm_20470))); }) * g_20489); Value t32786 = (((equal(id_20461, TX(527)) || equal(id_20461, TX(487))) || equal(id_20461, TX(47))) ? listed({element(G.GREEN3_2395, 0.0), element(G.GREEN3_2395, 2.0), element(G.STRAW2_2397, 1.0)}) : G.GREEN3_2395); f2044(TX(28), t32785, t32786, made(SHAPE(400), {lo_20479, hi_20480, high4_20481}), l_20459); });
if (((many4_20478 > 0.02) && less(U2_20468, Value(13.0), 3))) {
(void)({ double t32787 = (((110.0 * many4_20478) * num(f2045(1202.0, 220.0, S44_20473, s2_20457))) * dry6_20482); Value t32788 = G.PETAL_2398; f2044(TX(28), t32787, t32788, made(SHAPE(401), {Value(0.028), Value(Jmax(3.0, num(high4_20481))), lo_20479, hi_20480}), l_20459); });
}
if (less(bare6_20464, Value(0.3), 1)) {
(void)({ double t32790 = ({ double t32789 = ((((9.0 * num(blow3_20469)) * num(bare6_20464)) * wood5_20474) * dry6_20482); (t32789 * (1.0 - num(white2_20467))); }); Value t32791 = listed({element(G.GOLD3_2396, 2.0), element(G.STRAW2_2397, 2.0)}); f2044(TX(28), t32790, t32791, made(SHAPE(400), {lo_20479, hi_20480, Value(1.2)}), l_20459); });
}
}
}
if ((((arid_20463 && less(blow3_20469, Value(0.02), 1)) && less(wet7_20466, Value(0.3), 0)) && less(({ const Value t32792 = get(h4_20458, NM(564), SITE(21233)); truthy(t32792) ? t32792 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32793 = (90.0 * num(blow3_20469)); Value t32794 = G.DUST_2400; f2044(TX(1824), t32793, t32794, made(SHAPE(401), {Value(0.01), Value(0.7), lo_20479, hi_20480}), l_20459); });
(void)({ double t32795 = (5.0 * num(blow3_20469)); Value t32796 = G.STRAW2_2397; f2044(TX(28), t32795, t32796, made(SHAPE(400), {lo_20479, hi_20480, Value(1.1)}), l_20459); });
}
}
if ((less(U2_20468, Value(13.0), 0) && less(wet7_20466, Value(0.3), 0))) {
{
if ((less(autumn2_20465, Value(0.05), 1) && less(trees4_20462, Value(0.08), 1))) {
(void)({ double t32798 = ({ double t32797 = ((26.0 * num(autumn2_20465)) * wood5_20474); (t32797 * num(f2045(1201.0, 260.0, S44_20473, s2_20457))); }); Value t32799 = G.GOLD3_2396; f2044(TX(28), t32798, t32799, made(SHAPE(402), {Value(true), Value(0.16), Value(7.0)}), l_20459); });
}
if ((many4_20478 > 0.02)) {
{
(void)({ double t32800 = ((40.0 * many4_20478) * num(f2045(1202.0, 220.0, S44_20473, s2_20457))); Value t32801 = G.PETAL_2398; f2044(TX(28), t32800, t32801, made(SHAPE(403), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20459); });
(void)({ double t32804 = ({ double t32803 = ((90.0 * many4_20478) * num(({ const Value t32802[] = {U2_20468, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32802, uint32_t(3)); }))); (t32803 * num(f2045(1202.0, 220.0, S44_20473, s2_20457))); }); Value t32805 = G.PETAL_2398; f2044(TX(28), t32804, t32805, made(SHAPE(401), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20459); });
}
}
Value f3_20490 = element(G.FLY_2403, id_20461); double q2_20491 = (truthy(f3_20490) ? ({ Value t32808 = ({ const Value t32806[] = {doy_20472, element(f3_20490, 0.0), element(f3_20490, 1.0)}; call(G.ease_267, undefined, t32806, uint32_t(3)); }); (num(t32808) * (1.0 - num(({ const Value t32807[] = {doy_20472, element(f3_20490, 2.0), element(f3_20490, 3.0)}; call(G.ease_267, undefined, t32807, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20491 > 0.05) && !arid_20463) && !truthy(get(R6_20460, NM(462), SITE(21234)))) && !truthy(get(R6_20460, NM(1395), SITE(21235)))) && less(day17_20471, Value(0.5), 1)) && less(get(h4_20458, NM(608), SITE(21236)), Value(11.0), 1))) {
(void)({ double t32811 = ({ double t32810 = ((16.0 * q2_20491) * num(f2045(1203.0, 420.0, S44_20473, s2_20457))); (t32810 * (1.0 - num(({ const Value t32809[] = {U2_20468, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32809, uint32_t(3)); })))); }); Value t32812 = G.FLUFF_2399; f2044(TX(1825), t32811, t32812, made(SHAPE(403), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20459); });
}
}
}
return l_20459;
}
// function 80398
Value w2211(const Call& c) { (void)c;   const Value Q6_21318 = c.fn->held_()[0];  Value i_21474 = c[0]; 
return Value(f2209(element(Q6_21318, i_21474)));
}
// function 80531
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21571 = c.fn->held_()[0]; const Value z_21586 = c.fn->held_()[1]; const Value dz_21572 = c.fn->held_()[2]; const Value PX_21564 = c.fn->held_()[3]; const Value X_21587 = c.fn->held_()[4]; const Value PY_21565 = c.fn->held_()[5]; const Value world_21566 = c.fn->held_()[6]; const Value mixc18_21568 = c.fn->held_()[7]; const Value L5_21569 = c.fn->held_()[8]; const Value kind3_21577 = c.fn->held_()[9]; const Value smear_21576 = c.fn->held_()[10]; const Value css12_21567 = c.fn->held_()[11]; const Value c2_21563 = c.fn->held_()[12]; const double high4_21588 = num(c.fn->held_()[13]); const double arm3_21589 = num(c.fn->held_()[14]); const Value BLACK23_21573 = c.fn->held_()[15]; const Value now5_21582 = c.fn->held_()[16];   
double m3_21590 = (num(f3_21571) / num(add(z_21586, dz_21572))); Value x_21591 = ({ const Value t34818[] = {X_21587, z_21586}; call(PX_21564, undefined, t34818, uint32_t(2)); }); Value y_21592 = ({ const Value t34819[] = {({ const Value t34820 = world_21566; ({ const Value t34821[] = {X_21587}; invoke(t34820, NM(42), SITE(22448), t34821, uint32_t(1)); }); }), z_21586}; call(PY_21565, undefined, t34819, uint32_t(2)); }); Value steel_21593 = ({ const Value t34822[] = {({ const Value t34823 = L5_21569; ({ const Value t34824[] = {(equal(kind3_21577, TX(1783)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34823, NM(193), SITE(22449), t34824, uint32_t(1)); }); }), get(L5_21569, NM(104), SITE(22450)), Value(0.25)}; call(mixc18_21568, undefined, t34822, uint32_t(3)); }); double soft9_21594 = ((num(smear_21576) * m3_21590) * 0.25); double S44_21595 = 1.35; double w_21596 = ((0.3 * m3_21590) * S44_21595); double h4_21597 = ((0.86 * m3_21590) * S44_21595);
(void)({ const Value t34826 = ({ const Value t34825[] = {steel_21593, Value(0.95)}; call(css12_21567, undefined, t34825, uint32_t(2)); }); set(c2_21563, NM(289), t34826, SITE(22451)); t34826; });
(void)({ const double t34827 = Jmax(1.4, (0.13 * m3_21590)); set(c2_21563, NM(290), Value(t34827), SITE(22452)); t34827; });
(void)({ const Value t34828 = c2_21563; invoke(t34828, NM(119), SITE(22453), nullptr, uint32_t(0)); });
(void)({ const Value t34829 = c2_21563; ({ const Value t34830[] = {x_21591, y_21592}; invoke(t34829, NM(326), SITE(22454), t34830, uint32_t(2)); }); });
(void)({ const Value t34831 = c2_21563; ({ const Value t34832[] = {x_21591, Value((num(y_21592) - (high4_21588 * m3_21590)))}; invoke(t34831, NM(276), SITE(22455), t34832, uint32_t(2)); }); });
if (truthy(arm3_21589)) {
{
(void)({ const Value t34833 = c2_21563; ({ const Value t34834[] = {add(x_21591, Value((arm3_21589 * m3_21590))), Value((num(y_21592) - ((high4_21588 + 0.15) * m3_21590)))}; invoke(t34833, NM(276), SITE(22456), t34834, uint32_t(2)); }); });
}
}
(void)({ const Value t34835 = c2_21563; invoke(t34835, NM(291), SITE(22457), nullptr, uint32_t(0)); });
bool flat12_21598 = equal(kind3_21577, TX(577)); Value hx7_21599 = add(x_21591, Value((({ const double t34836 = arm3_21589; truthy(t34836) ? t34836 : 0.0; }) * m3_21590))); double hy2_21600 = (num(y_21592) - (high4_21588 * m3_21590)); double W9_21601 = (flat12_21598 ? h4_21597 : w_21596); double Hh_21602 = (flat12_21598 ? w_21596 : h4_21597);
(void)({ const double t34838 = (1.0 - (0.5 * num(({ const Value t34837[] = {Value((soft9_21594 / 20.0))}; call(G.clamp12_2559, undefined, t34837, uint32_t(1)); })))); set(c2_21563, NM(30), Value(t34838), SITE(22458)); t34838; });
(void)({ const Value t34843 = ({ const Value t34839[] = {({ const Value t34840[] = {({ const Value t34841 = L5_21569; ({ const Value t34842[] = {((equal(get(get(world_21566, NM(104), SITE(22459)), NM(80), SITE(22460)), TX(48)) || equal(get(get(world_21566, NM(104), SITE(22461)), NM(80), SITE(22462)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34841, NM(193), SITE(22463), t34842, uint32_t(1)); }); }), BLACK23_21573, Value((0.1 + (0.3 * num(get(L5_21569, NM(65), SITE(22464))))))}; call(mixc18_21568, undefined, t34840, uint32_t(3)); })}; call(css12_21567, undefined, t34839, uint32_t(1)); }); set(c2_21563, NM(27), t34843, SITE(22465)); t34843; });
double X0_21603 = ((num(hx7_21599) - (W9_21601 / 2.0)) - (soft9_21594 / 2.0)); double Y0_21604 = (hy2_21600 - ((truthy(arm3_21589) ? 0.1 : 1.0) * Hh_21602));
(void)({ const Value t34844 = c2_21563; ({ const Value t34845[] = {Value(X0_21603), Value(Y0_21604), Value((W9_21601 + soft9_21594)), Value(Hh_21602)}; invoke(t34844, NM(46), SITE(22466), t34845, uint32_t(4)); }); });
double r4_21605 = Jmax(1.3, (w_21596 * 0.34));
(void)({ const Value t34846 = (flat12_21598 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34847[] = {Value(function(w2236, "", 2, {Value(flat12_21598), Value(X0_21603), Value(soft9_21594), Value(W9_21601), hx7_21599, Value(Y0_21604), Value(Hh_21602), css12_21567, mixc18_21568, BLACK23_21573, c2_21563, Value(r4_21605), L5_21569, now5_21582}, 2))}; invoke(t34846, NM(21), SITE(22467), t34847, uint32_t(1)); }); });
(void)({ const double t34848 = 1.0; set(c2_21563, NM(30), Value(t34848), SITE(22468)); t34848; });
return undefined;
}
// at19 83269
Value f2311(Value S44_22734, Value T7_22735, Value v2_22736) { Globals& G = *now_; 
return listed({({ const Value t37960[] = {element(S44_22734, 0.0), element(T7_22735, 0.0), v2_22736}; call(G.mix3_265, undefined, t37960, uint32_t(3)); }), ({ const Value t37961[] = {element(S44_22734, 1.0), element(T7_22735, 1.0), v2_22736}; call(G.mix3_265, undefined, t37961, uint32_t(3)); })});
}
// homes 83939
Value f2377(double n3_23246, Value z_23247, double dx_23248, double i0_23249, double N8_23250, Value x02_23251, Box* f3_22200, Box* dz_22192, Value world_22181, Box* land3_22197, Box* B14_22348, Box* Y_22347, Box* PY_22216, Box* water5_22296, Value seaAt_22293, Value rill_22261, Box* win3_22259, Box* airy2_22278, Box* PX_22215, Box* keep4_22291, Box* c2_22179, Box* tone3_22280, Box* L5_22237, Box* white2_22231, Box* line10_22276, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* here3_22207, Box* carX_22210, Box* s2_22202, Value STILL2_22289, Value still_2_22290, Value box11_22180, Box* ground9_22273, Box* RG_22193, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
double every2_23252 = 6.0; double m3_23253 = (num(f3_22200->v) / num(add(z_23247, dz_22192->v))); bool solid3_23254 = less(z_23247, Value(1000.0), 0); double G23_23255 = (((every2_23252 * G.STEP8_2649) * num(z_23247)) / 600.0); double wide4_23256 = (solid3_23254 ? std::ceil((42.0 / G23_23255)) : 0.0);
{ Box* i_23257 = box(Value((std::floor(((i0_23249 * dx_23248) / G23_23255)) - wide4_23256)));
for (bool t38994 = false;; t38994 = true) { if (t38994) { i_23257 = box(i_23257->v); (i_23257->v = Value((num(i_23257->v) + 1.0)));
 } if (!((num(i_23257->v) * G23_23255) < ((i0_23249 + N8_23250) * dx_23248))) break;
{
double X_23258 = (num(i_23257->v) * G23_23255); Value r4_23259 = ({ const Value t38995[] = {get(world_22181, NM(516), SITE(24789)), Value((760.0 + n3_23246)), i_23257->v}; call(G.hash_268, undefined, t38995, uint32_t(3)); });
if (less(r4_23259, Value(0.85), 1)) {
continue;
}
double p_23260 = ({ Value t38998 = ({ const Value t38996 = world_22181; ({ const Value t38997[] = {Value(X_23258), Value(function(w2378, "", 1, {}, 2))}; invoke(t38996, NM(267), SITE(24790), t38997, uint32_t(2)); }); }); (num(t38998) * (less(z_23247, Value(3000.0), 1) ? 1.7 : (solid3_23254 ? 0.8 : 1.0))); });
if ((less(r4_23259, Value(p_23260), 1) || (solid3_23254 && !truthy(({ const Value t38999 = land3_22197->v; ({ const Value t39000[] = {Value(X_23258), z_23247}; invoke(t38999, NM(1544), SITE(24791), t39000, uint32_t(2)); }); }))))) {
continue;
}
double j_23261 = (std::floor((X_23258 / dx_23248)) - i0_23249);
if ((((j_23261 >= N8_23250) || ((j_23261 < 0.0) && !solid3_23254)) || (!solid3_23254 && (({ Value t39001 = element(B14_22348->v, j_23261); (num(t39001) - num(element(Y_22347->v, j_23261))); }) < 1.0)))) {
continue;
}
Value R6_23262 = element(get(land3_22197->v, NM(871), SITE(24792)), n3_23246); Value q0_23263 = ({ const Value t39002 = land3_22197->v; ({ const Value t39003[] = {Value(n3_23246), f3_22200->v, Value((i0_23249 + j_23261))}; invoke(t39002, NM(1502), SITE(24793), t39003, uint32_t(3)); }); }); Value y02_23264 = ((j_23261 < 0.0) ? Value(f2591(element(get(R6_23262, NM(140), SITE(24794)), q0_23263), z_23247, yh_22212, H0_22209, f3_22200, dz_22192)) : element(Y_22347->v, j_23261));
if (truthy(({ const Value t39010 = ({ const bool t39007 = solid3_23254; !t39007 ? Value(t39007) : ({ const Value t39006 = element(get(R6_23262, NM(699), SITE(24795)), q0_23263); truthy(t39006) ? t39006 : ({ const Value t39005 = ({ const Value t39004 = water5_22296->v; !truthy(t39004) ? t39004 : Value(less(z_23247, Value(200.0), 1)); }); !truthy(t39005) ? t39005 : Value(f2629(Value(X_23258), land3_22197, world_22181, RG_22193)); }); }); }); !truthy(t39010) ? t39010 : Value(((({ Value t39009 = element(get(R6_23262, NM(140), SITE(24796)), q0_23263); (num(t39009) - num(({ const Value t39008 = rill_22261; truthy(t39008) ? t39008 : Value(0.0); }))); }) * m3_23253) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t39011 = get(land3_22197->v, NM(561), SITE(24797)); ({ const Value t39012[] = {Value(X_23258), z_23247}; invoke(t39011, NM(729), SITE(24798), t39012, uint32_t(2)); }); }))) {
continue;
}
double on14_23265 = ({ double t39017 = ({ Value t39016 = ({ const Value t39013[] = {({ const Value t39014[] = {get(world_22181, NM(516), SITE(24799)), Value(761.0), i_23257->v, Value(n3_23246)}; call(G.hash_268, undefined, t39014, uint32_t(4)); }), ({ const Value t39015[] = {get(world_22181, NM(516), SITE(24800)), Value(759.0), i_23257->v, Value(n3_23246)}; call(G.hash_268, undefined, t39015, uint32_t(4)); })}; call(win3_22259->v, undefined, t39013, uint32_t(2)); }); (num(t39016) * (0.9 - (0.6 * f2609(z_23247, st6_22182, here3_22207)))); }); (t39017 * (0.55 + ((0.45 * num(r4_23259)) / p_23260))); }); bool awake_23266 = (on14_23265 > 0.01); Value sz_23267 = ({ const Value t39018[] = {Value((1.6 * m3_23253)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t39018, uint32_t(3)); }); Value x12_23268 = f2590(Value(X_23258), z_23247, carX_22210, s2_22202, f3_22200, dz_22192);
if (solid3_23254) {
{
if (less(({ const Value t39019 = land3_22197->v; ({ const Value t39020[] = {Value(X_23258), z_23247}; invoke(t39019, NM(531), SITE(24801), t39020, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23271 = Jmax(num(y02_23264), f2591(({ double t39021 = (truthy(get(get(world_22181, NM(104), SITE(24802)), NM(1545), SITE(24803))) ? (-14.0) : 0.0); f2381(n3_23246, dx_23248, X_23258, t39021, (truthy(get(get(world_22181, NM(104), SITE(24804)), NM(1545), SITE(24805))) ? 27.0 : 33.0), land3_22197, f3_22200, rill_22261); }), z_23247, yh_22212, H0_22209, f3_22200, dz_22192));
if (truthy(get(get(world_22181, NM(104), SITE(24806)), NM(1545), SITE(24807)))) {
{
(void)({ Value t39022 = add(Value((n3_23246 * 1000000.0)), i_23257->v); Value t39023 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2624(t39022, x12_23268, Value((yj_23271 + 1.5)), Value(m3_23253), t39023, Value(function(w2379, "", 1, {world_22181, x12_23268, Value(yj_23271), Value(m3_23253), Value(reinterpret_cast<uint64_t>(i_23257), 0), Value(n3_23246), z_23247, Value(X_23258), Value(awake_23266), Value(on14_23265), r4_23259, Value(p_23260)}, 2)), undefined, STILL2_22289, c2_22179, still_2_22290, box11_22180, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
continue;
}
}
double W9_23272 = ((9.0 + (5.0 * num(({ const Value t39024[] = {get(world_22181, NM(516), SITE(24808)), Value(763.0), i_23257->v}; call(G.hash_268, undefined, t39024, uint32_t(3)); })))) * m3_23253); double H7_23273 = (5.0 * m3_23253); double y_23274 = (yj_23271 + 1.5);
(void)({ const Value t39025 = c2_22179->v; invoke(t39025, NM(119), SITE(24809), nullptr, uint32_t(0)); });
(void)({ const Value t39026 = c2_22179->v; ({ const Value t39027[] = {x12_23268, Value(y_23274)}; invoke(t39026, NM(326), SITE(24810), t39027, uint32_t(2)); }); });
(void)({ const Value t39028 = c2_22179->v; ({ const Value t39029[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39028, NM(276), SITE(24811), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22179->v; ({ const Value t39031[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39030, NM(276), SITE(24812), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22179->v; ({ const Value t39033[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39032, NM(276), SITE(24813), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22179->v; ({ const Value t39035[] = {add(x12_23268, Value(W9_23272)), Value(y_23274)}; invoke(t39034, NM(276), SITE(24814), t39035, uint32_t(2)); }); });
if (less(r4_23259, Value((p_23260 * 0.5)), 0)) {
{
(void)({ const Value t39036 = c2_22179->v; ({ const Value t39037[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value(y_23274)}; invoke(t39036, NM(276), SITE(24815), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22179->v; ({ const Value t39039[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value((y_23274 - (H7_23273 * 0.8)))}; invoke(t39038, NM(276), SITE(24816), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22179->v; ({ const Value t39041[] = {add(x12_23268, Value((W9_23272 * 2.4))), Value((y_23274 - (H7_23273 * 0.8)))}; invoke(t39040, NM(276), SITE(24817), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22179->v; ({ const Value t39043[] = {add(x12_23268, Value((W9_23272 * 2.4))), Value(y_23274)}; invoke(t39042, NM(276), SITE(24818), t39043, uint32_t(2)); }); });
}
}
(void)({ const Value t39044 = c2_22179->v; invoke(t39044, NM(277), SITE(24819), nullptr, uint32_t(0)); });
Value q2_23275 = ({ const Value t39045[] = {get(world_22181, NM(516), SITE(24820)), Value(764.0), i_23257->v}; call(G.hash_268, undefined, t39045, uint32_t(3)); }); Value wall6_23276 = (less(q2_23275, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23275, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t39047 = c2_22179->v; ({ const Value t39046 = f2380(wall6_23276, tone3_22280, z_23247, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t39047, NM(27), t39046, SITE(24821)); t39046; }); });
(void)({ const Value t39048 = c2_22179->v; invoke(t39048, NM(204), SITE(24822), nullptr, uint32_t(0)); });
if (less(get(L5_22237->v, NM(502), SITE(24823)), Value(0.1), 1)) {
{
(void)({ const Value t39049 = c2_22179->v; invoke(t39049, NM(119), SITE(24824), nullptr, uint32_t(0)); });
(void)({ const Value t39050 = c2_22179->v; ({ const Value t39051[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39050, NM(326), SITE(24825), t39051, uint32_t(2)); }); });
(void)({ const Value t39052 = c2_22179->v; ({ const Value t39053[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39052, NM(276), SITE(24826), t39053, uint32_t(2)); }); });
(void)({ const Value t39054 = c2_22179->v; ({ const Value t39055[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39054, NM(276), SITE(24827), t39055, uint32_t(2)); }); });
(void)({ const Value t39056 = c2_22179->v; invoke(t39056, NM(277), SITE(24828), nullptr, uint32_t(0)); });
if (less(r4_23259, Value((p_23260 * 0.5)), 0)) {
{
(void)({ const Value t39057 = c2_22179->v; ({ const Value t39058[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value((y_23274 - (H7_23273 * 0.8))), Value((W9_23272 * 1.28)), Value((H7_23273 * 0.3))}; invoke(t39057, NM(120), SITE(24829), t39058, uint32_t(4)); }); });
}
}
(void)({ Value t39067 = c2_22179->v; ({ const Value t39066 = (less(white2_22231->v, Value(0.3), 1) ? ({ const Value t39059[] = {({ const Value t39060[] = {f2611(z_23247, ({ const Value t39061[] = {get(L5_22237->v, NM(104), SITE(24830)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22237->v, NM(502), SITE(24831))))))}; call(G.mixc3_2579, undefined, t39061, uint32_t(3)); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24832)), Value((0.3 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24833))))))}; call(G.mixc3_2579, undefined, t39060, uint32_t(3)); })}; call(G.css2_2578, undefined, t39059, uint32_t(1)); }) : ({ const Value t39062[] = {({ const Value t39063[] = {f2611(z_23247, ({ const Value t39064 = L5_22237->v; ({ const Value t39065[] = {(less(q2_23275, Value(0.7), 0) ? G.ROOF2_2661 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t39064, NM(624), SITE(24834), t39065, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24835)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24836)))))))}; call(G.mixc3_2579, undefined, t39063, uint32_t(3)); })}; call(G.css2_2578, undefined, t39062, uint32_t(1)); })); set(t39067, NM(27), t39066, SITE(24837)); t39066; }); });
(void)({ const Value t39068 = c2_22179->v; invoke(t39068, NM(204), SITE(24838), nullptr, uint32_t(0)); });
(void)({ const Value t39069 = c2_22179->v; invoke(t39069, NM(119), SITE(24839), nullptr, uint32_t(0)); });
(void)({ const Value t39070 = c2_22179->v; ({ const Value t39071[] = {x12_23268, Value(y_23274)}; invoke(t39070, NM(326), SITE(24840), t39071, uint32_t(2)); }); });
(void)({ const Value t39072 = c2_22179->v; ({ const Value t39073[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39072, NM(276), SITE(24841), t39073, uint32_t(2)); }); });
(void)({ const Value t39074 = c2_22179->v; ({ const Value t39075[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39074, NM(276), SITE(24842), t39075, uint32_t(2)); }); });
(void)({ const Value t39076 = c2_22179->v; ({ const Value t39077[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39076, NM(276), SITE(24843), t39077, uint32_t(2)); }); });
(void)({ const Value t39078 = c2_22179->v; ({ const Value t39079[] = {add(x12_23268, Value(W9_23272)), Value(y_23274)}; invoke(t39078, NM(276), SITE(24844), t39079, uint32_t(2)); }); });
}
}
(void)({ Value t39083 = c2_22179->v; ({ const Value t39082 = ({ const Value t39080[] = {({ const Value t39081[] = {line10_22276->v, get(L5_22237->v, NM(506), SITE(24845)), Value(f2609(z_23247, st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t39081, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t39080, uint32_t(2)); }); set(t39083, NM(289), t39082, SITE(24846)); t39082; }); });
(void)({ const double t39084 = 0.8; set(c2_22179->v, NM(290), Value(t39084), SITE(24847)); t39084; });
(void)({ const Value t39085 = c2_22179->v; invoke(t39085, NM(291), SITE(24848), nullptr, uint32_t(0)); });
if (awake_23266) {
{
(void)({ Value t39088 = c2_22179->v; ({ const Value t39087 = ({ const Value t39086[] = {G.WARM11_2654, Value(on14_23265)}; call(G.css2_2578, undefined, t39086, uint32_t(2)); }); set(t39088, NM(27), t39087, SITE(24849)); t39087; }); });
(void)({ const Value t39089 = c2_22179->v; ({ const Value t39090[] = {add(x12_23268, Value((W9_23272 * 0.22))), Value((y_23274 - (H7_23273 * 0.62))), sz_23267, Value((num(sz_23267) * 1.1))}; invoke(t39089, NM(46), SITE(24850), t39090, uint32_t(4)); }); });
if (less(r4_23259, Value((p_23260 * 0.6)), 0)) {
(void)({ const Value t39091 = c2_22179->v; ({ const Value t39092[] = {add(x12_23268, Value((W9_23272 * 0.6))), Value((y_23274 - (H7_23273 * 0.62))), sz_23267, Value((num(sz_23267) * 1.1))}; invoke(t39091, NM(46), SITE(24851), t39092, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23266) {
continue;
}
(void)({ Value t39095 = c2_22179->v; ({ const Value t39094 = ({ const Value t39093[] = {G.WARM11_2654, Value(on14_23265)}; call(G.css2_2578, undefined, t39093, uint32_t(2)); }); set(t39095, NM(27), t39094, SITE(24852)); t39094; }); });
Value y12_23269 = ({ Value t39099 = add(element(Y_22347->v, j_23261), Value(1.0)); add(t39099, Value(({ double t39098 = Jmin(14.0, (({ Value t39096 = element(B14_22348->v, j_23261); (num(t39096) - num(element(Y_22347->v, j_23261))); }) * 0.3)); (t39098 * num(({ const Value t39097[] = {get(world_22181, NM(516), SITE(24853)), Value(762.0), i_23257->v}; call(G.hash_268, undefined, t39097, uint32_t(3)); }))); }))); });
(void)({ const Value t39100 = c2_22179->v; ({ const Value t39101[] = {x12_23268, y12_23269, sz_23267, sz_23267}; invoke(t39100, NM(46), SITE(24854), t39101, uint32_t(4)); }); });
if (less(r4_23259, Value((p_23260 * 0.35)), 0)) {
(void)({ const Value t39102 = c2_22179->v; ({ const Value t39103[] = {add(x12_23268, Value((num(sz_23267) * 2.4))), add(y12_23269, Value(0.4)), sz_23267, sz_23267}; invoke(t39102, NM(46), SITE(24855), t39103, uint32_t(4)); }); });
}
if (less(r4_23259, Value((p_23260 * 0.15)), 0)) {
(void)({ const Value t39104 = c2_22179->v; ({ const Value t39105[] = {add(x12_23268, Value((num(sz_23267) * 6.0))), add(y12_23269, sz_23267), sz_23267, sz_23267}; invoke(t39104, NM(46), SITE(24856), t39105, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// mountain 85879
Value f2514(Value t_24233, Value world_22181, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* bot_22213, Box* ground9_22273, Box* PY_22216, Box* s2_22202, Box* pale2_22275, Box* v_22189, Box* smear_22281, Box* k_22199, Box* carX_22210, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* now5_22262, Box* RG_22193, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* doy_22226) { Globals& G = *now_; 
double TZ2_24234 = 29.0;
Value a2_24235 = get(t_24233, NM(103), SITE(26438)); Value b_24236 = get(t_24233, NM(101), SITE(26439)); double xa_24238 = Jmax(num(X0_22315->v), (num(a2_24235) - 8.0)); double xb_24239 = Jmin(num(X1_22316->v), num(add(b_24236, Value(8.0))));
if ((xb_24239 <= xa_24238)) {
return undefined;
}
double n3_24240 = Jmax(2.0, std::ceil(((xb_24239 - xa_24238) / 2.5)));
Value top3_24241 = f2513(t_24233, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); Value stone3_24242 = ({ const Value t41774[] = {({ const Value t41775 = L5_22237->v; ({ const Value t41776[] = {f2604(TX(1969), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226)}; invoke(t41775, NM(193), SITE(26440), t41776, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.62)}; call(G.mixc3_2579, undefined, t41774, uint32_t(3)); }); Value rock4_24243 = ({ const Value t41777[] = {stone3_24242}; call(G.css2_2578, undefined, t41777, uint32_t(1)); });
(void)({ const Value t41778 = c2_22179->v; invoke(t41778, NM(119), SITE(26441), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = top3_24241; ({ const Value t41780[] = {Value(function(w2516, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41779, NM(21), SITE(26442), t41780, uint32_t(1)); }); });
(void)({ const Value t41781 = c2_22179->v; ({ const Value t41782[] = {f2590(Value(xb_24239), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41781, NM(276), SITE(26443), t41782, uint32_t(2)); }); });
(void)({ const Value t41783 = c2_22179->v; ({ const Value t41784[] = {f2590(Value(xa_24238), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41783, NM(276), SITE(26444), t41784, uint32_t(2)); }); });
(void)({ const Value t41785 = c2_22179->v; invoke(t41785, NM(277), SITE(26445), nullptr, uint32_t(0)); });
(void)({ const Value t41786 = rock4_24243; set(c2_22179->v, NM(27), t41786, SITE(26446)); t41786; });
(void)({ const Value t41787[] = {Value(function(w2517, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.row_1074, undefined, t41787, uint32_t(1)); });
(void)({ Value t41791 = c2_22179->v; ({ const Value t41790 = ({ const Value t41788[] = {({ const Value t41789[] = {stone3_24242, ground9_22273->v, Value(0.35)}; call(G.mixc3_2579, undefined, t41789, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41788, uint32_t(2)); }); set(t41791, NM(289), t41790, SITE(26447)); t41790; }); });
(void)({ const double t41792 = 1.2; set(c2_22179->v, NM(290), Value(t41792), SITE(26448)); t41792; });
(void)({ const Value t41793 = c2_22179->v; invoke(t41793, NM(119), SITE(26449), nullptr, uint32_t(0)); });
(void)({ const Value t41794 = top3_24241; ({ const Value t41795[] = {Value(function(w2518, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41794, NM(21), SITE(26450), t41795, uint32_t(1)); }); });
(void)({ const Value t41796 = c2_22179->v; invoke(t41796, NM(291), SITE(26451), nullptr, uint32_t(0)); });
(void)({ const Value t41797 = c2_22179->v; invoke(t41797, NM(35), SITE(26452), nullptr, uint32_t(0)); });
(void)({ const Value t41798 = c2_22179->v; invoke(t41798, NM(119), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41799 = top3_24241; ({ const Value t41800[] = {Value(function(w2519, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41799, NM(21), SITE(26454), t41800, uint32_t(1)); }); });
(void)({ const Value t41801 = c2_22179->v; ({ const Value t41802[] = {f2590(Value(xb_24239), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41801, NM(276), SITE(26455), t41802, uint32_t(2)); }); });
(void)({ const Value t41803 = c2_22179->v; ({ const Value t41804[] = {f2590(Value(xa_24238), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41803, NM(276), SITE(26456), t41804, uint32_t(2)); }); });
(void)({ const Value t41805 = c2_22179->v; invoke(t41805, NM(277), SITE(26457), nullptr, uint32_t(0)); });
(void)({ const Value t41806 = c2_22179->v; invoke(t41806, NM(121), SITE(26458), nullptr, uint32_t(0)); });

double y02_24246 = (std::floor(((({ double t41807 = (num(f2515(s2_22202->v, world_22181)) - 4.0); (t41807 - f2521(s2_22202->v, world_22181, a2_24235)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41808 = c2_22179->v; invoke(t41808, NM(119), SITE(26459), nullptr, uint32_t(0)); });
{ double y_24264 = (y02_24246 - 1.0);
for (; (y_24264 < (y02_24246 + 22.0)); (y_24264 = (y_24264 + 1.0))) {
{
if (less(({ const Value t41810[] = {get(world_22181, NM(516), SITE(26460)), Value(688.0), Value(y_24264)}; call(G.hash_268, undefined, t41810, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24265 = 0.0;
for (; (i_24265 <= n3_24240); (i_24265 = (i_24265 + 1.0))) {
{
double X_24266 = (xa_24238 + (((xb_24239 - xa_24238) * i_24265) / n3_24240));
(void)({ const Value t41812 = c2_22179->v; const Value t41813 = element(t41812, (truthy(i_24265) ? TX(257) : TX(258))); ({ const Value t41814[] = {f2590(Value(X_24266), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2520(y_24264, X_24266, PY_22216, world_22181, TZ2_24234, a2_24235, yh_22212, H0_22209, f3_22200, dz_22192))}; call(t41813, t41812, t41814, uint32_t(2)); }); });
}
} }
{ double i_24267 = n3_24240;
for (; (i_24267 >= 0.0); (i_24267 = (i_24267 - 1.0))) {
{
double X_24268 = (xa_24238 + (((xb_24239 - xa_24238) * i_24267) / n3_24240));
(void)({ const Value t41816 = c2_22179->v; ({ const Value t41817[] = {f2590(Value(X_24268), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2520(({ double t41819 = (y_24264 + 0.35); (t41819 + (0.6 * num(({ const Value t41818[] = {get(world_22181, NM(516), SITE(26461)), Value(689.0), Value(y_24264)}; call(G.hash_268, undefined, t41818, uint32_t(3)); })))); }), X_24268, PY_22216, world_22181, TZ2_24234, a2_24235, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41816, NM(276), SITE(26462), t41817, uint32_t(2)); }); });
}
} }
(void)({ const Value t41820 = c2_22179->v; invoke(t41820, NM(277), SITE(26463), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41824 = c2_22179->v; ({ const Value t41823 = ({ const Value t41821[] = {({ const Value t41822[] = {stone3_24242, pale2_22275->v, Value(0.17)}; call(G.mixc3_2579, undefined, t41822, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t41821, uint32_t(2)); }); set(t41824, NM(27), t41823, SITE(26464)); t41823; }); });
(void)({ const Value t41825 = c2_22179->v; invoke(t41825, NM(204), SITE(26465), nullptr, uint32_t(0)); });
(void)({ Value t41830 = c2_22179->v; ({ const Value t41829 = ({ const Value t41826[] = {({ const Value t41827[] = {get(L5_22237->v, NM(49), SITE(26466)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t41827, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41828[] = {Value((num(v_22189->v) / 90.0))}; call(G.clamp4_264, undefined, t41828, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t41826, uint32_t(2)); }); set(t41830, NM(289), t41829, SITE(26467)); t41829; }); });
(void)({ const double t41831 = 0.7; set(c2_22179->v, NM(290), Value(t41831), SITE(26468)); t41831; });
(void)({ const Value t41832 = c2_22179->v; invoke(t41832, NM(119), SITE(26469), nullptr, uint32_t(0)); });
{ double y_24269 = (-3.0);
for (; (y_24269 < 8.0); (y_24269 = (y_24269 + 1.0))) {
{
bool pen7_24270 = false;
{ double i_24271 = 0.0;
for (; (i_24271 <= n3_24240); (i_24271 = (i_24271 + 1.0))) {
{
double X_24272 = (xa_24238 + (((xb_24239 - xa_24238) * i_24271) / n3_24240)); Value H7_24273 = ({ Value t41838 = ({ Value t41837 = ({ Value t41835 = add(f2515(s2_22202->v, world_22181), Value(9.0)); add(t41835, Value((y_24269 * 4.6))); }); add(t41837, Value((3.4 * num(({ const Value t41836[] = {get(world_22181, NM(516), SITE(26470)), Value((680.0 + y_24269)), Value((X_24272 / 46.0))}; call(G.noise_269, undefined, t41836, uint32_t(3)); }))))); }); add(t41838, Value((0.06 * (X_24272 - num(s2_22202->v))))); });
if (less(({ const Value t41839[] = {get(world_22181, NM(516), SITE(26471)), Value((690.0 + y_24269)), Value((X_24272 / 26.0))}; call(G.noise_269, undefined, t41839, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24270 = false);
continue;
}
}
Value p_24274 = listed({f2590(Value(X_24272), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(H7_24273, Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))});
if (pen7_24270) { (void)({ const Value t41840 = c2_22179->v; ({ Arr* t41841 = array(1); spread(t41841, p_24274); const Value t41841r = invoke(t41840, NM(276), SITE(26472), t41841->a, uint32_t(t41841->n)); keep(t41841); t41841r; }); });
 } else { (void)({ const Value t41842 = c2_22179->v; ({ Arr* t41843 = array(1); spread(t41843, p_24274); const Value t41843r = invoke(t41842, NM(326), SITE(26473), t41843->a, uint32_t(t41843->n)); keep(t41843); t41843r; }); });
 }
(void)(pen7_24270 = true);
}
} }
}
} }
(void)({ const Value t41844 = c2_22179->v; invoke(t41844, NM(291), SITE(26474), nullptr, uint32_t(0)); });
(void)({ const Value t41845 = c2_22179->v; invoke(t41845, NM(40), SITE(26475), nullptr, uint32_t(0)); });
double ia_24247 = Jmax(num(a2_24235), num(X0_22315->v)); double ib_24248 = Jmin(num(b_24236), num(X1_22316->v));
if ((ib_24248 <= ia_24247)) {
return undefined;
}
double q2_24249 = Jmax(2.0, std::ceil(((ib_24248 - ia_24247) / 4.0))); double roof6_24250 = 6.2;
(void)({ const Value t41846 = c2_22179->v; invoke(t41846, NM(119), SITE(26476), nullptr, uint32_t(0)); });
{ double i_24275 = 0.0;
for (; (i_24275 <= q2_24249); (i_24275 = (i_24275 + 1.0))) {
{
double X_24276 = (ia_24247 + (((ib_24248 - ia_24247) * i_24275) / q2_24249));
(void)({ const Value t41848 = c2_22179->v; ({ const Value t41849[] = {f2590(Value(X_24276), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(({ const Value t41850 = world_22181; ({ const Value t41851[] = {Value(X_24276)}; invoke(t41850, NM(42), SITE(26477), t41851, uint32_t(1)); }); }), Value(roof6_24250)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41848, NM(276), SITE(26478), t41849, uint32_t(2)); }); });
}
} }
{ double i_24277 = q2_24249;
for (; (i_24277 >= 0.0); (i_24277 = (i_24277 - 1.0))) {
{
double X_24278 = (ia_24247 + (((ib_24248 - ia_24247) * i_24277) / q2_24249));
(void)({ const Value t41853 = c2_22179->v; ({ const Value t41854[] = {f2590(Value(X_24278), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(Value((num(({ const Value t41855 = world_22181; ({ const Value t41856[] = {Value(X_24278)}; invoke(t41855, NM(42), SITE(26479), t41856, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41853, NM(276), SITE(26480), t41854, uint32_t(2)); }); });
}
} }
(void)({ const Value t41857 = c2_22179->v; invoke(t41857, NM(277), SITE(26481), nullptr, uint32_t(0)); });
Value warm16_24251 = ((Jmod(num(get(t_24233, NM(85), SITE(26482))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41861 = c2_22179->v; ({ const Value t41860 = ({ const Value t41858[] = {({ const Value t41859[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24251, Value(0.13)}; call(G.mixc3_2579, undefined, t41859, uint32_t(3)); })}; call(G.css2_2578, undefined, t41858, uint32_t(1)); }); set(t41861, NM(27), t41860, SITE(26483)); t41860; }); });
(void)({ const Value t41862 = c2_22179->v; invoke(t41862, NM(204), SITE(26484), nullptr, uint32_t(0)); });
(void)({ Value t41866 = c2_22179->v; ({ const Value t41865 = ({ const Value t41863[] = {({ const Value t41864[] = {get(L5_22237->v, NM(49), SITE(26485)), warm16_24251, Value(0.3)}; call(G.mixc3_2579, undefined, t41864, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t41863, uint32_t(2)); }); set(t41866, NM(289), t41865, SITE(26486)); t41865; }); });
(void)({ const double t41867 = 1.0; set(c2_22179->v, NM(290), Value(t41867), SITE(26487)); t41867; });
(void)({ const Value t41868 = c2_22179->v; invoke(t41868, NM(291), SITE(26488), nullptr, uint32_t(0)); });
{
Value K2_24279 = ({ const Value t41869[] = {world_22181, t_24233}; call(G.kitOf4_1539, undefined, t41869, uint32_t(2)); }); double still13_24280 = (1.0 / (1.0 + Jpow((num(v_22189->v) / 22.0), 2.0)));
if (truthy(get(K2_24279, NM(1232), SITE(26489)))) {
(void)f2523(0.95, 2.6, ({ const Value t41870[] = {get(K2_24279, NM(1232), SITE(26490)), warm16_24251, Value(0.35)}; call(G.mixc3_2579, undefined, t41870, uint32_t(3)); }), 0.17, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
(void)f2523(0.0, 0.95, G.BLACK8_2658, 0.22, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
if (truthy(get(K2_24279, NM(49), SITE(26491)))) {
(void)f2523(0.95, 1.12, get(K2_24279, NM(49), SITE(26492)), 0.3, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
(void)f2523(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
{ double n4_24302 = Jmax(1.0, std::ceil(({ double t41872 = (ia_24247 - num(a2_24235)); (t41872 / num(get(K2_24279, NM(520), SITE(26493)))); })));
for (; less(add(a2_24235, Value(({ double t41873 = n4_24302; (t41873 * num(get(K2_24279, NM(520), SITE(26494)))); }))), Value(ib_24248), 0); (n4_24302 = (n4_24302 + 1.0))) {
{
Value X_24303 = add(a2_24235, Value(({ double t41874 = n4_24302; (t41874 * num(get(K2_24279, NM(520), SITE(26495)))); })));
(void)({ Value t41875 = add(X_24303, Value(0.16)); f2524(X_24303, t41875, 0.0, Value(roof6_24250), G.BLACK8_2658, (0.55 * (0.35 + (0.65 * still13_24280))), PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (truthy(double(i32(n4_24302) & i32(1.0)))) {
(void)({ double t41876 = Jmin(ib_24248, num(add(X_24303, get(K2_24279, NM(520), SITE(26496))))); f2524(X_24303, Value(t41876), 0.95, Value(2.6), G.BLACK8_2658, 0.07, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
}
} }
for (Walk t41877(f820(world_22181, t_24233, (ia_24247 - 3.0), (ib_24248 + 3.0), K2_24279)); t41877.next();) { Value g_24304 = t41877.now();
{
if (less(get(g_24304, NM(271), SITE(26497)), Value(0.0), 1)) {
continue;
}
Value N8_24305 = ({ const Value t41878[] = {g_24304}; call(G.niche_1541, undefined, t41878, uint32_t(1)); });
if (truthy(N8_24305)) {
{
bool green5_24306 = equal(get(g_24304, NM(603), SITE(26498)), TX(632));
(void)({ double t41881 = ({ Value t41879 = get(g_24304, NM(481), SITE(26499)); (num(t41879) - num(get(N8_24305, NM(295), SITE(26500)))); }); Value t41882 = ({ Value t41880 = get(g_24304, NM(481), SITE(26501)); add(t41880, get(N8_24305, NM(295), SITE(26502))); }); Value t41883 = get(N8_24305, NM(227), SITE(26503)); f2524(Value(t41881), t41882, 0.15, t41883, (green5_24306 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ double t41884 = (num(get(g_24304, NM(481), SITE(26504))) - (green5_24306 ? 0.6 : 0.9)); Value t41885 = add(get(g_24304, NM(481), SITE(26505)), Value((green5_24306 ? 0.6 : 0.0))); f2524(Value(t41884), t41885, (green5_24306 ? 0.15 : 0.9), Value((green5_24306 ? 2.15 : 1.95)), (green5_24306 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24279, NM(1582), SITE(26506))), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ double t41886 = (num(get(g_24304, NM(481), SITE(26507))) - 0.8); Value t41887 = add(get(g_24304, NM(481), SITE(26508)), Value(0.8)); f2524(Value(t41886), t41887, 2.7, Value(3.3), (green5_24306 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (((still13_24280 > 0.3) && less(k_22199->v, Value(6.0), 1))) {
{
Value G23_24307 = ({ const Value t41888[] = {(green5_24306 ? get(K2_24279, NM(626), SITE(26509)) : get(K2_24279, NM(1583), SITE(26510)))}; call(G.strokes_1544, undefined, t41888, uint32_t(1)); }); double z_24308 = (0.38 * num(k_22199->v)); double x02_24309 = ({ Value t41889 = f2590(get(g_24304, NM(481), SITE(26511)), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41889) - ((num(get(G23_24307, NM(4), SITE(26512))) * z_24308) / 2.0)); }); double y03_24310 = ({ double t41890 = f2591(f2522(get(g_24304, NM(481), SITE(26513)), world_22181), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192); (t41890 - (2.81 * num(k_22199->v))); });
(void)({ Value t41893 = c2_22179->v; ({ const Value t41892 = ({ const Value t41891[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24280 - 0.3) / 0.7))}; call(G.css2_2578, undefined, t41891, uint32_t(2)); }); set(t41893, NM(289), t41892, SITE(26514)); t41892; }); });
(void)({ const Value t41894 = TX(241); set(c2_22179->v, NM(325), t41894, SITE(26515)); t41894; });
for (Walk t41895(get(G23_24307, NM(117), SITE(26516))); t41895.next();) { const Value t41896 = listOf(t41895.now()); Value ax2_24311 = element(t41896, 0.0); Value ay2_24312 = element(t41896, 1.0); Value bx4_24313 = element(t41896, 2.0); Value by3_24314 = element(t41896, 3.0); Value th2_24315 = element(t41896, 4.0);
{
(void)({ Value t41898 = c2_22179->v; ({ const double t41897 = Jmax(0.6, (num(th2_24315) * z_24308)); set(t41898, NM(290), Value(t41897), SITE(26517)); t41897; }); });
(void)({ const Value t41899 = c2_22179->v; invoke(t41899, NM(119), SITE(26518), nullptr, uint32_t(0)); });
(void)({ const Value t41900 = c2_22179->v; ({ const Value t41901[] = {Value((x02_24309 + (num(ax2_24311) * z_24308))), Value((y03_24310 - (num(ay2_24312) * z_24308)))}; invoke(t41900, NM(326), SITE(26519), t41901, uint32_t(2)); }); });
(void)({ const Value t41902 = c2_22179->v; ({ const Value t41903[] = {Value((x02_24309 + (num(bx4_24313) * z_24308))), Value((y03_24310 - (num(by3_24314) * z_24308)))}; invoke(t41902, NM(276), SITE(26520), t41903, uint32_t(2)); }); });
(void)({ const Value t41904 = c2_22179->v; invoke(t41904, NM(291), SITE(26521), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41905 = (num(get(g_24304, NM(481), SITE(26522))) - 0.5); Value t41906 = add(get(g_24304, NM(481), SITE(26523)), Value(0.5)); f2524(Value(t41905), t41906, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (truthy(get(K2_24279, NM(133), SITE(26524)))) {
(void)({ double t41907 = (num(get(g_24304, NM(481), SITE(26525))) - 0.12); Value t41908 = add(get(g_24304, NM(481), SITE(26526)), Value(0.12)); f2524(Value(t41907), t41908, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
}
}
}
}
if (truthy(get(K2_24279, NM(1584), SITE(26527)))) {
{ double n4_24316 = Jmax(1.0, std::ceil(({ double t41910 = (ia_24247 - num(a2_24235)); (t41910 / num(get(K2_24279, NM(1584), SITE(26528)))); })));
for (; less(add(a2_24235, Value(({ double t41911 = n4_24316; (t41911 * num(get(K2_24279, NM(1584), SITE(26529)))); }))), Value(ib_24248), 0); (n4_24316 = (n4_24316 + 1.0))) {
(void)({ Value t41914 = add(a2_24235, Value(({ double t41912 = n4_24316; (t41912 * num(get(K2_24279, NM(1584), SITE(26530)))); }))); Value t41915 = add(add(a2_24235, Value(({ double t41913 = n4_24316; (t41913 * num(get(K2_24279, NM(1584), SITE(26531)))); }))), Value(0.22)); f2524(t41914, t41915, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
} }
}
if (truthy(get(K2_24279, NM(54), SITE(26532)))) {
{ double n4_24317 = Jmax(0.0, std::ceil((({ double t41917 = (ia_24247 - num(a2_24235)); (t41917 / num(get(K2_24279, NM(54), SITE(26533)))); }) - 0.5)));
for (; less(add(add(a2_24235, Value(({ double t41918 = (n4_24317 + 0.5); (t41918 * num(get(K2_24279, NM(54), SITE(26534)))); }))), Value(4.0)), Value(ib_24248), 0); (n4_24317 = (n4_24317 + 1.0))) {
{
Value X_24318 = add(a2_24235, Value(({ double t41919 = (n4_24317 + 0.5); (t41919 * num(get(K2_24279, NM(54), SITE(26535)))); })));
if (less(add(X_24318, Value(40.0)), b_24236, 1)) {
continue;
}
(void)({ Value t41920 = add(X_24318, Value(3.8)); f2524(X_24318, t41920, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ Value t41921 = add(X_24318, Value(0.3)); Value t41922 = add(X_24318, Value(3.5)); f2524(t41921, t41922, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
} }
}
}
double calm2_24252 = (1.0 / (1.0 + Jpow((num(v_22189->v) / 14.0), 2.0))); double gap3_24253 = 12.0;
(void)({ Value t41925 = c2_22179->v; ({ const Value t41924 = ({ const Value t41923[] = {warm16_24251, Value((0.9 - (0.35 * (1.0 - calm2_24252))))}; call(G.css2_2578, undefined, t41923, uint32_t(2)); }); set(t41925, NM(27), t41924, SITE(26536)); t41924; }); });
(void)({ Value t41928 = c2_22179->v; ({ const Value t41927 = ({ const Value t41926[] = {warm16_24251, Value(((0.16 * calm2_24252) + 0.02))}; call(G.css2_2578, undefined, t41926, uint32_t(2)); }); set(t41928, NM(289), t41927, SITE(26537)); t41927; }); });
{ double X_24319 = (std::ceil((ia_24247 / gap3_24253)) * gap3_24253);
for (; (X_24319 < ib_24248); (void)(X_24319 = (X_24319 + gap3_24253))) {
{
Value x_24320 = f2590(Value(X_24319), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); double y_24321 = f2591(Value((num(add(({ const Value t41930 = world_22181; ({ const Value t41931[] = {Value(X_24319)}; invoke(t41930, NM(42), SITE(26538), t41931, uint32_t(1)); }); }), Value(roof6_24250))) - 0.7)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192); double W9_24322 = ({ double t41933 = (gap3_24253 * num(k_22199->v)); Jmin(t41933, ({ double t41932 = ((2.2 * num(k_22199->v)) * 0.5); (t41932 + ((num(smear_22281->v) * num(k_22199->v)) * 2.2)); })); });
(void)({ Value t41935 = c2_22179->v; ({ const double t41934 = (1.0 / (1.0 + ((W9_24322 / ((9.0 * num(k_22199->v)) / 6.0)) * 0.35))); set(t41935, NM(30), Value(t41934), SITE(26539)); t41934; }); });
(void)({ const Value t41936 = c2_22179->v; ({ const Value t41937[] = {Value((num(x_24320) - (W9_24322 / 2.0))), Value(y_24321), Value(W9_24322), Value(1.4)}; invoke(t41936, NM(46), SITE(26540), t41937, uint32_t(4)); }); });
(void)({ const double t41938 = calm2_24252; set(c2_22179->v, NM(30), Value(t41938), SITE(26541)); t41938; });
Value g_24323 = ({ const Value t41939 = c2_22179->v; ({ const Value t41940[] = {x_24320, Value(y_24321), Value(0.0), x_24320, Value(y_24321), Value((5.6 * num(k_22199->v)))}; invoke(t41939, NM(44), SITE(26542), t41940, uint32_t(6)); }); });
(void)({ const Value t41941 = g_24323; ({ const Value t41942[] = {Value(0.0), ({ const Value t41943[] = {warm16_24251, Value(0.2)}; call(G.css2_2578, undefined, t41943, uint32_t(2)); })}; invoke(t41941, NM(45), SITE(26543), t41942, uint32_t(2)); }); });
(void)({ const Value t41944 = g_24323; ({ const Value t41945[] = {Value(1.0), ({ const Value t41946[] = {warm16_24251, Value(0.0)}; call(G.css2_2578, undefined, t41946, uint32_t(2)); })}; invoke(t41944, NM(45), SITE(26544), t41945, uint32_t(2)); }); });
Value old3_24324 = get(c2_22179->v, NM(27), SITE(26545));
(void)({ const Value t41947 = g_24323; set(c2_22179->v, NM(27), t41947, SITE(26546)); t41947; });
(void)({ const Value t41948 = c2_22179->v; ({ const Value t41949[] = {Value((num(x_24320) - (5.6 * num(k_22199->v)))), Value(y_24321), Value((11.2 * num(k_22199->v))), Value(((roof6_24250 - 0.7) * num(k_22199->v)))}; invoke(t41948, NM(46), SITE(26547), t41949, uint32_t(4)); }); });
(void)({ const Value t41950 = old3_24324; set(c2_22179->v, NM(27), t41950, SITE(26548)); t41950; });
}
} }
(void)({ const double t41951 = 1.0; set(c2_22179->v, NM(30), Value(t41951), SITE(26549)); t41951; });
for (Walk t41952(listed({listed({a2_24235, Value(1.0)}), listed({b_24236, Value((-1.0))})})); t41952.next();) { const Value t41953 = listOf(t41952.now()); Value X_24325 = element(t41953, 0.0); Value d_24326 = element(t41953, 1.0);
if ((less(X_24325, X0_22315->v, 1) && less(X_24325, X1_22316->v, 0))) {
{
Value x_24327 = f2590(X_24325, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); double y_24328 = f2591(({ const Value t41954 = world_22181; ({ const Value t41955[] = {X_24325}; invoke(t41954, NM(42), SITE(26550), t41955, uint32_t(1)); }); }), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ Value t41959 = c2_22179->v; ({ const Value t41958 = ({ const Value t41956[] = {({ const Value t41957[] = {get(L5_22237->v, NM(104), SITE(26551)), get(L5_22237->v, NM(49), SITE(26552)), Value(0.45)}; call(G.mixc3_2579, undefined, t41957, uint32_t(3)); })}; call(G.css2_2578, undefined, t41956, uint32_t(1)); }); set(t41959, NM(27), t41958, SITE(26553)); t41958; }); });
(void)({ const Value t41960 = c2_22179->v; ({ const Value t41961[] = {(less(d_24326, Value(0.0), 1) ? Value((num(x_24327) - (0.9 * num(k_22199->v)))) : x_24327), Value((y_24328 - ((roof6_24250 + 1.6) * num(k_22199->v)))), Value((0.9 * num(k_22199->v))), Value(((roof6_24250 + 1.6) * num(k_22199->v)))}; invoke(t41960, NM(46), SITE(26554), t41961, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 85891
Value w2517(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41967 = c2_22179->v; invoke(t41967, NM(204), SITE(26556), nullptr, uint32_t(0)); });
}
// function 87111
Value w2743(const Call& c) { (void)c;   const Value m4_25490 = c.fn->held_()[0]; const double half6_25487 = num(c.fn->held_()[1]);  Value q2_25491 = c[0]; 
return Value((std::fabs((num(q2_25491) - num(m4_25490))) < (half6_25487 + 9.0)));
}
// function 88144
Value w2747(const Call& c) { (void)c;     Value p_25512 = c[0]; 
return element(p_25512, 0.0);
}
// function 92594
Value w2912(const Call& c) { (void)c;     Value __26606 = c[0]; Value e_26607 = c[1]; 
return listed({listed({Value((num(e_26607) * 1.05)), Value(3.1)}), listed({Value((num(e_26607) * 1.05)), Value(4.0)})});
}
// function 98904
Value w3012(const Call& c) { (void)c;   const double x_27310 = num(c.fn->held_()[0]); const double w_27312 = num(c.fn->held_()[1]); const double y_27311 = num(c.fn->held_()[2]); const double h4_27313 = num(c.fn->held_()[3]);  Value a2_27319 = c[0]; 
return listed({listed({Value((x_27310 + (num(a2_27319) * w_27312))), Value((y_27311 + (h4_27313 * 0.1)))}), listed({Value((x_27310 + ((num(a2_27319) * w_27312) * 1.15))), Value((y_27311 + (h4_27313 * (0.7 - ((num(a2_27319) * num(a2_27319)) * 0.5)))))})});
}
// tower3 101376
Value f3105(Value K2_27961, Value x_27962, Value y_27963, double w_27964, Value h4_27965, Value o_27966) { Globals& G = *now_; 
const Value t49438 = K2_27961; needObject(t49438); Value c2_27967 = get(t49438, NM(186), SITE(31214)); Value L5_27968 = get(t49438, NM(207), SITE(31215)); Value css12_27969 = get(t49438, NM(479), SITE(31216)); Value mixc18_27970 = get(t49438, NM(480), SITE(31217)); double air_27972 = ({ double t49442 = (num(({ const Value t49439 = K2_27961; ({ const Value t49440[] = {get(o_27966, NM(522), SITE(31218))}; invoke(t49439, NM(519), SITE(31219), t49440, uint32_t(1)); }); })) * 0.82); (t49442 + (0.1 * num(({ const Value t49441[] = {get(o_27966, NM(522), SITE(31220)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49441, uint32_t(3)); })))); }); double n3_27974 = (less(h4_27965, Value(26.0), 1) ? 26.0 : 16.0); Value l_27975 = Value(array()); Value sh4_27976 = ({ const Value t49443[] = {Value(2.2), Value(5.0), f3106(1.0, MISSING, o_27966)}; call(G.mix3_265, undefined, t49443, uint32_t(3)); }); double lean6_27977 = ((num(f3106(2.0, MISSING, o_27966)) - 0.5) * 0.3); double step5_27978 = (less(f3106(3.0, MISSING, o_27966), Value(0.5), 0) ? (0.3 + (0.3 * num(f3106(4.0, MISSING, o_27966)))) : 0.0);
{ double i_27986 = 0.0;
for (; (i_27986 <= n3_27974); (i_27986 = (i_27986 + 1.0))) {
{
double a2_27987 = ((-1.0) + ((2.0 * i_27986) / n3_27974));
double v_27988 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27987), num(sh4_27976)))), 0.62);
if (truthy(({ const double t49445 = step5_27978; !truthy(t49445) ? Value(t49445) : Value(((a2_27987 * (less(f3106(5.0, MISSING, o_27966), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27988 = (v_27988 * (1.0 - step5_27978)));
}
(void)({ const Value t49446 = l_27975; ({ const Value t49447[] = {listed({add(x_27962, Value((((a2_27987 + ((lean6_27977 * v_27988) * 0.5)) * w_27964) / 2.0))), Value(({ double t49449 = (num(y_27963) - ({ double t49448 = (num(h4_27965) * v_27988); (t49448 * (1.0 + (0.07 * (num(f3106(10.0, i_27986, o_27966)) - 0.5)))); })); (t49449 - (truthy(double(i32(i_27986) & i32(1.0))) ? Jmin(1.8, (num(h4_27965) * 0.03)) : 0.0)); }))})}; invoke(t49446, NM(2), SITE(31221), t49447, uint32_t(1)); }); });
}
} }

(void)f3108(c2_27967, l_27975);
Value leaf4_27980 = f3107(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27970, L5_27968, air_27972);
(void)({ const Value t49451 = ({ const Value t49450[] = {leaf4_27980}; call(css12_27969, undefined, t49450, uint32_t(1)); }); set(c2_27967, NM(27), t49451, SITE(31222)); t49451; });
(void)({ const Value t49452 = c2_27967; invoke(t49452, NM(204), SITE(31223), nullptr, uint32_t(0)); });
if (less(h4_27965, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49453 = c2_27967; invoke(t49453, NM(35), SITE(31224), nullptr, uint32_t(0)); });
(void)f3108(c2_27967, l_27975);
(void)({ const Value t49454 = c2_27967; invoke(t49454, NM(121), SITE(31225), nullptr, uint32_t(0)); });
(void)({ const Value t49455 = c2_27967; invoke(t49455, NM(119), SITE(31226), nullptr, uint32_t(0)); });
Value m3_27981 = ({ const Value t49456[] = {Value(Jround((w_27964 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49456, uint32_t(3)); });
{ double i_27991 = 0.0;
for (; less(Value(i_27991), m3_27981, 0); (i_27991 = (i_27991 + 1.0))) {
{
double a2_27992 = ((-0.86) + ((1.72 * ({ double t49458 = (i_27991 + 0.5); (t49458 + (0.5 * (num(f3106(20.0, i_27991, o_27966)) - 0.5))); })) / num(m3_27981))); double top3_27993 = ((0.8 - ((0.34 * a2_27992) * a2_27992)) - (0.22 * num(f3106(21.0, i_27991, o_27966)))); double bot_27994 = (0.1 + (0.3 * num(f3106(22.0, i_27991, o_27966)))); double b_27995 = (w_27964 * (0.045 + (0.05 * num(f3106(23.0, i_27991, o_27966))))); Value X_27996 = add(x_27962, Value((((a2_27992 + (lean6_27977 * 0.3)) * w_27964) / 2.0)));
if (less(f3106(24.0, i_27991, o_27966), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49459 = c2_27967; ({ const Value t49460[] = {Value((num(X_27996) - (b_27995 * 0.7))), Value((num(y_27963) - (num(h4_27965) * top3_27993)))}; invoke(t49459, NM(326), SITE(31227), t49460, uint32_t(2)); }); });
(void)({ const Value t49461 = c2_27967; ({ const Value t49462[] = {add(X_27996, Value((b_27995 * 0.4))), Value((num(y_27963) - (num(h4_27965) * (top3_27993 + 0.06))))}; invoke(t49461, NM(276), SITE(31228), t49462, uint32_t(2)); }); });
(void)({ const Value t49463 = c2_27967; ({ const Value t49464[] = {add(X_27996, Value(b_27995)), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49465[] = {Value(top3_27993), Value(bot_27994), Value(0.35)}; call(G.mix3_265, undefined, t49465, uint32_t(3)); })))))}; invoke(t49463, NM(276), SITE(31229), t49464, uint32_t(2)); }); });
(void)({ const Value t49466 = c2_27967; ({ const Value t49467[] = {add(X_27996, Value((b_27995 * 0.7))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49468[] = {Value(top3_27993), Value(bot_27994), Value(0.6)}; call(G.mix3_265, undefined, t49468, uint32_t(3)); })))))}; invoke(t49466, NM(276), SITE(31230), t49467, uint32_t(2)); }); });
(void)({ const Value t49469 = c2_27967; ({ const Value t49470[] = {add(X_27996, Value((b_27995 * 0.9))), Value((num(y_27963) - (num(h4_27965) * bot_27994)))}; invoke(t49469, NM(276), SITE(31231), t49470, uint32_t(2)); }); });
(void)({ const Value t49471 = c2_27967; ({ const Value t49472[] = {Value((num(X_27996) - (b_27995 * 0.5))), Value((num(y_27963) - (num(h4_27965) * (bot_27994 - 0.03))))}; invoke(t49471, NM(276), SITE(31232), t49472, uint32_t(2)); }); });
(void)({ const Value t49473 = c2_27967; ({ const Value t49474[] = {Value((num(X_27996) - (b_27995 * 1.1))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49475[] = {Value(top3_27993), Value(bot_27994), Value(0.7)}; call(G.mix3_265, undefined, t49475, uint32_t(3)); })))))}; invoke(t49473, NM(276), SITE(31233), t49474, uint32_t(2)); }); });
(void)({ const Value t49476 = c2_27967; ({ const Value t49477[] = {Value((num(X_27996) - (b_27995 * 0.5))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49478[] = {Value(top3_27993), Value(bot_27994), Value(0.3)}; call(G.mix3_265, undefined, t49478, uint32_t(3)); })))))}; invoke(t49476, NM(276), SITE(31234), t49477, uint32_t(2)); }); });
(void)({ const Value t49479 = c2_27967; invoke(t49479, NM(277), SITE(31235), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49481 = ({ const Value t49480[] = {f3107(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27970, L5_27968, air_27972), Value(0.92)}; call(css12_27969, undefined, t49480, uint32_t(2)); }); set(c2_27967, NM(27), t49481, SITE(31236)); t49481; });
(void)({ const Value t49482 = c2_27967; invoke(t49482, NM(204), SITE(31237), nullptr, uint32_t(0)); });
if (less(h4_27965, Value(16.0), 1)) {
{
(void)({ const Value t49484 = ({ const Value t49483[] = {f3107(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27970, L5_27968, air_27972), Value(0.5)}; call(css12_27969, undefined, t49483, uint32_t(2)); }); set(c2_27967, NM(289), t49484, SITE(31238)); t49484; });
(void)({ const double t49485 = 0.7; set(c2_27967, NM(290), Value(t49485), SITE(31239)); t49485; });
(void)({ const Value t49486 = c2_27967; invoke(t49486, NM(291), SITE(31240), nullptr, uint32_t(0)); });
}
}
if (less(h4_27965, Value(16.0), 1)) {
{
(void)({ const Value t49487 = c2_27967; invoke(t49487, NM(119), SITE(31241), nullptr, uint32_t(0)); });
{ double i_27997 = 0.0;
for (; ({ double t49489 = i_27997; (t49489 < (num(m3_27981) * 3.0)); }); (i_27997 = (i_27997 + 1.0))) {
{
Value X_27998 = add(x_27962, Value(((((-0.9) + (1.8 * num(f3106(30.0, i_27997, o_27966)))) * w_27964) / 2.0))); double y02_27999 = (num(y_27963) - (num(h4_27965) * (0.2 + (0.55 * num(f3106(31.0, i_27997, o_27966))))));
(void)({ const Value t49490 = c2_27967; ({ const Value t49491[] = {X_27998, Value(y02_27999)}; invoke(t49490, NM(326), SITE(31242), t49491, uint32_t(2)); }); });
(void)({ const Value t49492 = c2_27967; ({ const Value t49493[] = {add(X_27998, Value(((num(f3106(32.0, i_27997, o_27966)) - 0.5) * 2.0))), Value((y02_27999 + (num(h4_27965) * (0.08 + (0.16 * num(f3106(33.0, i_27997, o_27966)))))))}; invoke(t49492, NM(276), SITE(31243), t49493, uint32_t(2)); }); });
}
} }
(void)({ const Value t49495 = ({ const Value t49494[] = {f3107(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27970, L5_27968, air_27972), Value(0.45)}; call(css12_27969, undefined, t49494, uint32_t(2)); }); set(c2_27967, NM(289), t49495, SITE(31244)); t49495; });
(void)({ const double t49496 = 0.8; set(c2_27967, NM(290), Value(t49496), SITE(31245)); t49496; });
(void)({ const Value t49497 = c2_27967; invoke(t49497, NM(291), SITE(31246), nullptr, uint32_t(0)); });
}
}
double hard_27982 = ({ double t49498 = (0.2 + (0.5 * num(get(L5_27968, NM(501), SITE(31247))))); (t49498 * (0.35 + (0.65 * num(get(L5_27968, NM(502), SITE(31248)))))); });
(void)({ const Value t49499[] = {get(o_27966, NM(501), SITE(31249)), Value(function(w3110, "", 2, {c2_27967, x_27962, Value(w_27964), y_27963, h4_27965, css12_27969, mixc18_27970, L5_27968, Value(hard_27982), Value(air_27972)}, 2))}; call(G.halves_1028, undefined, t49499, uint32_t(2)); });
(void)({ const Value t49500 = c2_27967; invoke(t49500, NM(119), SITE(31250), nullptr, uint32_t(0)); });
{ double i_28002 = 0.0;
for (; (i_28002 <= 12.0); (i_28002 = (i_28002 + 1.0))) {
(void)({ const Value t49502 = c2_27967; ({ const Value t49503[] = {Value(({ double t49504 = (num(x_27962) - (w_27964 * 0.6)); (t49504 + (((w_27964 * 1.2) * i_28002) / 12.0)); })), Value((num(y_27963) - (num(h4_27965) * (0.09 + (0.07 * num(f3106(40.0, i_28002, o_27966)))))))}; invoke(t49502, NM(276), SITE(31251), t49503, uint32_t(2)); }); });
} }
(void)({ const Value t49505 = c2_27967; ({ const Value t49506[] = {add(x_27962, Value(w_27964)), add(y_27963, Value(3.0))}; invoke(t49505, NM(276), SITE(31252), t49506, uint32_t(2)); }); });
(void)({ const Value t49507 = c2_27967; ({ const Value t49508[] = {Value((num(x_27962) - w_27964)), add(y_27963, Value(3.0))}; invoke(t49507, NM(276), SITE(31253), t49508, uint32_t(2)); }); });
(void)({ const Value t49509 = c2_27967; invoke(t49509, NM(277), SITE(31254), nullptr, uint32_t(0)); });
(void)({ const Value t49511 = ({ const Value t49510[] = {f3107((truthy(get(o_27966, NM(699), SITE(31255))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27970, L5_27968, air_27972)}; call(css12_27969, undefined, t49510, uint32_t(1)); }); set(c2_27967, NM(27), t49511, SITE(31256)); t49511; });
(void)({ const Value t49512 = c2_27967; invoke(t49512, NM(204), SITE(31257), nullptr, uint32_t(0)); });
(void)({ const Value t49513 = c2_27967; invoke(t49513, NM(40), SITE(31258), nullptr, uint32_t(0)); });
(void)({ const Value t49514 = c2_27967; invoke(t49514, NM(119), SITE(31259), nullptr, uint32_t(0)); });
(void)({ const Value t49515 = l_27975; ({ const Value t49516[] = {Value(function(w3111, "", 2, {c2_27967}, 2))}; invoke(t49515, NM(21), SITE(31260), t49516, uint32_t(1)); }); });
(void)({ const Value t49519 = ({ const Value t49517[] = {({ const Value t49518[] = {get(K2_27961, NM(49), SITE(31261)), get(L5_27968, NM(506), SITE(31262)), Value(air_27972)}; call(mixc18_27970, undefined, t49518, uint32_t(3)); }), Value(0.6)}; call(css12_27969, undefined, t49517, uint32_t(2)); }); set(c2_27967, NM(289), t49519, SITE(31263)); t49519; });
(void)({ const double t49520 = 0.9; set(c2_27967, NM(290), Value(t49520), SITE(31264)); t49520; });
(void)({ const Value t49521 = c2_27967; invoke(t49521, NM(291), SITE(31265), nullptr, uint32_t(0)); });
return undefined;
}
// r4 103392
Value f3168(Value n3_28539, Value world_28516, Box* i_28535) { Globals& G = *now_; 
return ({ const Value t50680[] = {get(world_28516, NM(516), SITE(31943)), add(Value(2100.0), n3_28539), i_28535->v}; call(G.hash_268, undefined, t50680, uint32_t(3)); });
}
Value w3168(const Call& c) { (void)c; const Value world_28516 = c.fn->held_()[0]; Box* i_28535 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3168(c[0], world_28516, i_28535)); }
// grid2 105792
Value f3260(double a2_29412, double y_29413, double ww_29414, double h4_29415, double n3_29416, double fl_29417, Value dark5_29418, double k0_29419, Value i_29399, Value c2_29403, Value P15_29396, Value K2_29395, Value L5_29402) { Globals& G = *now_; 
Value g_29420 = Value(object());
{ double e_29421 = 0.0;
for (; (e_29421 < fl_29417); (e_29421 = (e_29421 + 1.0))) {
{ double k_29422 = 0.0;
for (; (k_29422 < n3_29416); (k_29422 = (k_29422 + 1.0))) {
(void)({ const Value t52659 = ({ const Value t52656 = g_29420; const Value t52657 = Value(std::floor((num(({ const Value t52658[] = {i_29399, Value(((e_29421 * 19.0) + k0_29419)), Value(k_29422)}; call(G.hash_268, undefined, t52658, uint32_t(3)); })) * 6.0))); Value t52655 = element(t52656, t52657); if (!truthy(t52655)) { t52655 = Value(array()); put(t52656, t52657, t52655); } t52655; }); ({ const Value t52660[] = {listed({Value((a2_29412 + (((k_29422 + 0.16) * ww_29414) / n3_29416))), Value((y_29413 + (((e_29421 + 0.22) * h4_29415) / fl_29417)))})}; invoke(t52659, NM(2), SITE(32962), t52660, uint32_t(1)); }); });
} }
} }
for (Keys t52661(g_29420); t52661.next();) { Value key7_29423 = t52661.now();
{
(void)({ const Value t52662 = c2_29403; invoke(t52662, NM(119), SITE(32963), nullptr, uint32_t(0)); });
for (Walk t52663(element(g_29420, key7_29423)); t52663.next();) { const Value t52664 = listOf(t52663.now()); Value x_29424 = element(t52664, 0.0); Value b_29425 = element(t52664, 1.0);
(void)({ const Value t52665 = c2_29403; ({ const Value t52666[] = {({ const Value t52667 = P15_29396; ({ const Value t52668[] = {x_29424}; invoke(t52667, NM(481), SITE(32964), t52668, uint32_t(1)); }); }), ({ const Value t52669 = P15_29396; ({ const Value t52670[] = {add(b_29425, Value(((h4_29415 / fl_29417) * 0.58)))}; invoke(t52669, NM(485), SITE(32965), t52670, uint32_t(1)); }); }), Value((((ww_29414 / n3_29416) * 0.68) * num(get(P15_29396, NM(302), SITE(32966))))), Value((((h4_29415 / fl_29417) * 0.58) * num(get(P15_29396, NM(302), SITE(32967)))))}; invoke(t52665, NM(120), SITE(32968), t52666, uint32_t(4)); }); });
}
(void)({ const Value t52681 = ({ const Value t52671 = K2_29395; ({ const Value t52672[] = {({ const Value t52673 = K2_29395; ({ const Value t52674[] = {({ const Value t52675 = K2_29395; ({ const Value t52676[] = {({ const Value t52677 = L5_29402; ({ const Value t52678[] = {dark5_29418}; invoke(t52677, NM(193), SITE(32969), t52678, uint32_t(1)); }); }), get(L5_29402, NM(506), SITE(32970)), Value((0.16 + (0.05 * num(key7_29423))))}; invoke(t52675, NM(480), SITE(32971), t52676, uint32_t(3)); }); }), ((Jmod(num(key7_29423), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3310), Value((0.9 * num(({ const Value t52679 = L5_29402; ({ const Value t52680[] = {Value(((num(key7_29423) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29423))))}; invoke(t52679, NM(154), SITE(32972), t52680, uint32_t(2)); }); }))))}; invoke(t52673, NM(480), SITE(32973), t52674, uint32_t(3)); }); })}; invoke(t52671, NM(479), SITE(32974), t52672, uint32_t(1)); }); }); set(c2_29403, NM(27), t52681, SITE(32975)); t52681; });
(void)({ const Value t52682 = c2_29403; invoke(t52682, NM(204), SITE(32976), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 109840
Value w3288(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29630 = c.fn->held_()[0]; const Value css12_29631 = c.fn->held_()[1]; const Value mixc18_29632 = c.fn->held_()[2];  Value l_29676 = c[0]; Value k_29677 = c[1]; 
if (!truthy(lengthOf(l_29676, SITE(33243)))) {
return undefined;
}
(void)({ const Value t53152 = c2_29630; invoke(t53152, NM(119), SITE(33244), nullptr, uint32_t(0)); });
{ double e_29678 = 0.0;
for (; ({ double t53154 = e_29678; less(Value(t53154), lengthOf(l_29676, SITE(33245)), 0); }); (void)(e_29678 = (e_29678 + 2.0))) {
(void)({ const Value t53155 = c2_29630; ({ const Value t53156[] = {element(l_29676, e_29678), element(l_29676, (e_29678 + 1.0)), Value(1.1), Value(1.1)}; invoke(t53155, NM(120), SITE(33246), t53156, uint32_t(4)); }); });
} }
(void)({ const Value t53159 = ({ const Value t53157[] = {({ const Value t53158[] = {G.WARM18_3435, G.WHITE17_3434, Value(0.2)}; call(mixc18_29632, undefined, t53158, uint32_t(3)); }), Value(((0.85 * num(add(k_29677, Value(1.0)))) / 3.0))}; call(css12_29631, undefined, t53157, uint32_t(2)); }); set(c2_29630, NM(27), t53159, SITE(33247)); t53159; });
(void)({ const Value t53160 = c2_29630; invoke(t53160, NM(204), SITE(33248), nullptr, uint32_t(0)); });
return undefined;
}
// function 117515
Value w3475(const Call& c) { (void)c;     Value v_31306 = c[0]; 
return Value((num(v_31306) * 0.35));
}
// function 117701
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const double sd_31399 = num(c.fn->held_()[3]); const Value seen4_31318 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6];   
return f3481(TX(2317), Value(X_31396), Value(z_31398), Value(4.0), Value(1.0), Value(double(i32(sd_31399) & i32(7.0))), G.PLANTER_3730, seen4_31318, K2_31308, Q6_31309);
}
// function 117813
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31475 = c.fn->held_()[0]; const double z_31477 = num(c.fn->held_()[1]); const Value Q6_31476 = c.fn->held_()[2]; const Value U2_31478 = c.fn->held_()[3];   
const Value t57211 = K2_31475; needObject(t57211); Value c2_31479 = get(t57211, NM(186), SITE(35713)); const Value t57213 = listOf(({ const Value t57212[] = {K2_31475, Value(z_31477), Value(3.0)}; call(G.span3_3705, undefined, t57212, uint32_t(3)); })); Value x02_31480 = element(t57213, 0.0); Value x12_31481 = element(t57213, 1.0); double a2_31482 = Jmax(num(x02_31480), num(({ const Value t57214 = Q6_31476; ({ const Value t57215[] = {Value(z_31477)}; invoke(t57214, NM(60), SITE(35714), t57215, uint32_t(1)); }); }))); double b_31483 = Jmin(num(x12_31481), num(({ const Value t57216 = Q6_31476; ({ const Value t57217[] = {Value(z_31477)}; invoke(t57216, NM(129), SITE(35715), t57217, uint32_t(1)); }); })));
if ((b_31483 <= a2_31482)) {
return undefined;
}
(void)({ const Value t57218 = c2_31479; invoke(t57218, NM(119), SITE(35716), nullptr, uint32_t(0)); });
{ double X_31484 = (std::ceil((a2_31482 / 2.4)) * 2.4);
for (; (X_31484 < b_31483); (void)(X_31484 = (X_31484 + 2.4))) {
{
(void)({ const Value t57220 = c2_31479; ({ const Value t57221[] = {({ const Value t57222 = K2_31475; ({ const Value t57223[] = {Value(X_31484), Value(z_31477)}; invoke(t57222, NM(523), SITE(35717), t57223, uint32_t(2)); }); }), ({ const Value t57224 = K2_31475; ({ const Value t57225[] = {add(({ const Value t57226 = Q6_31476; ({ const Value t57227[] = {Value(X_31484)}; invoke(t57226, NM(611), SITE(35718), t57227, uint32_t(1)); }); }), Value(0.3)), Value(z_31477)}; invoke(t57224, NM(524), SITE(35719), t57225, uint32_t(2)); }); })}; invoke(t57220, NM(326), SITE(35720), t57221, uint32_t(2)); }); });
(void)({ const Value t57228 = c2_31479; ({ const Value t57229[] = {({ const Value t57230 = K2_31475; ({ const Value t57231[] = {Value(X_31484), Value(z_31477)}; invoke(t57230, NM(523), SITE(35721), t57231, uint32_t(2)); }); }), ({ const Value t57232 = K2_31475; ({ const Value t57233[] = {add(({ const Value t57234 = Q6_31476; ({ const Value t57235[] = {Value(X_31484)}; invoke(t57234, NM(611), SITE(35722), t57235, uint32_t(1)); }); }), Value(1.4)), Value(z_31477)}; invoke(t57232, NM(524), SITE(35723), t57233, uint32_t(2)); }); })}; invoke(t57228, NM(276), SITE(35724), t57229, uint32_t(2)); }); });
}
} }
for (Walk t57236(listed({Value(0.85), Value(1.4)})); t57236.next();) { Value h4_31485 = t57236.now();
{
(void)({ const Value t57237 = c2_31479; ({ const Value t57238[] = {({ const Value t57239 = K2_31475; ({ const Value t57240[] = {Value(a2_31482), Value(z_31477)}; invoke(t57239, NM(523), SITE(35725), t57240, uint32_t(2)); }); }), ({ const Value t57241 = K2_31475; ({ const Value t57242[] = {add(({ const Value t57243 = Q6_31476; ({ const Value t57244[] = {Value(a2_31482)}; invoke(t57243, NM(611), SITE(35726), t57244, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57241, NM(524), SITE(35727), t57242, uint32_t(2)); }); })}; invoke(t57237, NM(326), SITE(35728), t57238, uint32_t(2)); }); });
{ double X_31486 = (std::ceil((a2_31482 / 12.0)) * 12.0);
for (; (X_31486 < b_31483); (void)(X_31486 = (X_31486 + 12.0))) {
(void)({ const Value t57246 = c2_31479; ({ const Value t57247[] = {({ const Value t57248 = K2_31475; ({ const Value t57249[] = {Value(X_31486), Value(z_31477)}; invoke(t57248, NM(523), SITE(35729), t57249, uint32_t(2)); }); }), ({ const Value t57250 = K2_31475; ({ const Value t57251[] = {add(({ const Value t57252 = Q6_31476; ({ const Value t57253[] = {Value(X_31486)}; invoke(t57252, NM(611), SITE(35730), t57253, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57250, NM(524), SITE(35731), t57251, uint32_t(2)); }); })}; invoke(t57246, NM(276), SITE(35732), t57247, uint32_t(2)); }); });
} }
(void)({ const Value t57254 = c2_31479; ({ const Value t57255[] = {({ const Value t57256 = K2_31475; ({ const Value t57257[] = {Value(b_31483), Value(z_31477)}; invoke(t57256, NM(523), SITE(35733), t57257, uint32_t(2)); }); }), ({ const Value t57258 = K2_31475; ({ const Value t57259[] = {add(({ const Value t57260 = Q6_31476; ({ const Value t57261[] = {Value(b_31483)}; invoke(t57260, NM(611), SITE(35734), t57261, uint32_t(1)); }); }), h4_31485), Value(z_31477)}; invoke(t57258, NM(524), SITE(35735), t57259, uint32_t(2)); }); })}; invoke(t57254, NM(276), SITE(35736), t57255, uint32_t(2)); }); });
}
}
(void)({ const Value t57266 = ({ const Value t57262 = K2_31475; ({ const Value t57263[] = {({ const Value t57264 = U2_31478; ({ const Value t57265[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57264, NM(892), SITE(35737), t57265, uint32_t(1)); }); }), Value(0.85)}; invoke(t57262, NM(479), SITE(35738), t57263, uint32_t(2)); }); }); set(c2_31479, NM(289), t57266, SITE(35739)); t57266; });
(void)({ const double t57267 = 1.0; set(c2_31479, NM(290), Value(t57267), SITE(35740)); t57267; });
(void)({ const Value t57268 = c2_31479; invoke(t57268, NM(291), SITE(35741), nullptr, uint32_t(0)); });
return undefined;
}
// function 117849
Value w3526(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1]; const Value U2_31489 = c.fn->held_()[2]; const double X_31494 = num(c.fn->held_()[3]); const Value i_31492 = c.fn->held_()[4];   
return f3532(K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492);
}
// heap4 117919
Value f3536(Value K2_31547, Value Q6_31548, Value U2_31549, Value X_31550, Value i_31551) { Globals& G = *now_; 
if (truthy(get(K2_31547, NM(1728), SITE(35805)))) {
return ({ const Value t57404[] = {K2_31547, Q6_31548, TX(1810), G.heap4_7863, X_31550, Value(55.0), i_31551, Value(22.0), Value(7.0)}; call(G.still6_3738, undefined, t57404, uint32_t(9)); });
}
double z_31552 = 55.0; const Value t57406 = listOf(({ const Value t57405[] = {K2_31547, Q6_31548, U2_31549, X_31550, Value(z_31552)}; call(G.spot3_3739, undefined, t57405, uint32_t(5)); })); Value P15_31553 = element(t57406, 0.0); Value m3_31554 = element(t57406, 1.0); Value t_31555 = element(t57406, 2.0); const Value t57407 = K2_31547; needObject(t57407); Value time_31556 = get(t57407, NM(507), SITE(35806)); double u_31557 = Jmod(num(({ double t57409 = (num(time_31556) * 0.09); add(Value(t57409), ({ const Value t57408[] = {i_31551, Value(4.0)}; call(G.hash_268, undefined, t57408, uint32_t(2)); })); })), 1.0); Value reach9_31558 = ((u_31557 < 0.5) ? ({ const Value t57410[] = {Value(u_31557), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57410, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57411[] = {Value(u_31557), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57411, uint32_t(3)); }))))); bool full_31559 = ((u_31557 > 0.3) && (u_31557 < 0.88));
(void)({ const Value t57412 = P15_31553; ({ const Value t57413[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57414[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31555, undefined, t57414, uint32_t(1)); })}; invoke(t57412, NM(487), SITE(35807), t57413, uint32_t(2)); }); });
{ double e2_31563 = 0.0;
for (; (e2_31563 < 14.0); (e2_31563 = (e2_31563 + 1.0))) {
(void)({ const Value t57416 = P15_31553; ({ const Value t57417[] = {Value((1.8 + (6.4 * num(({ const Value t57418[] = {i_31551, Value(e2_31563)}; call(G.hash_268, undefined, t57418, uint32_t(2)); }))))), Value((0.2 + ({ double t57421 = (1.6 * num(({ const Value t57419[] = {i_31551, Value(e2_31563), Value(2.0)}; call(G.hash_268, undefined, t57419, uint32_t(3)); }))); (t57421 * (1.0 - (std::fabs((num(({ const Value t57420[] = {i_31551, Value(e2_31563)}; call(G.hash_268, undefined, t57420, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57422[] = {i_31551, Value(e2_31563), Value(3.0)}; call(G.hash_268, undefined, t57422, uint32_t(3)); }))))), ({ const Value t57423[] = {(truthy(Jmod(e2_31563, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31555, undefined, t57423, uint32_t(1)); }), Value(true)}; invoke(t57416, NM(349), SITE(35808), t57417, uint32_t(5)); }); });
} }
(void)({ const Value t57424 = P15_31553; ({ const Value t57425[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57426[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31555, undefined, t57426, uint32_t(1)); }), Value(true)}; invoke(t57424, NM(488), SITE(35809), t57425, uint32_t(6)); }); });
(void)({ const Value t57427 = P15_31553; ({ const Value t57428[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57429[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31555, undefined, t57429, uint32_t(1)); }), Value(true)}; invoke(t57427, NM(488), SITE(35810), t57428, uint32_t(6)); }); });
(void)({ const Value t57430 = P15_31553; ({ const Value t57431[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57432[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31555, undefined, t57432, uint32_t(1)); }), Value(true)}; invoke(t57430, NM(488), SITE(35811), t57431, uint32_t(6)); }); });
(void)({ const Value t57433 = P15_31553; ({ const Value t57434[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57435 = K2_31547; ({ const Value t57436[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57435, NM(479), SITE(35812), t57436, uint32_t(2)); }); }), Value(true)}; invoke(t57433, NM(488), SITE(35813), t57434, uint32_t(6)); }); });
Value a2_31560 = ({ const Value t57437[] = {Value(1.15), Value(0.5), reach9_31558}; call(G.mix3_265, undefined, t57437, uint32_t(3)); }); Value e_31561 = listed({Value(((-1.8) + (std::cos(num(a2_31560)) * 3.0))), Value((1.5 + (std::sin(num(a2_31560)) * 3.0)))}); Value q2_31562 = listed({({ Value t57439 = element(e_31561, 0.0); add(t57439, ({ const Value t57438[] = {Value(0.5), Value(2.0), reach9_31558}; call(G.mix3_265, undefined, t57438, uint32_t(3)); })); }), Value(({ Value t57441 = element(e_31561, 1.0); (num(t57441) - num(({ const Value t57440[] = {Value(1.2), Value(2.2), reach9_31558}; call(G.mix3_265, undefined, t57440, uint32_t(3)); }))); }))});
(void)({ const Value t57442 = P15_31553; ({ const Value t57443[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31561, q2_31562})}), ({ const Value t57444[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31555, undefined, t57444, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31554))))}; invoke(t57442, NM(210), SITE(35814), t57443, uint32_t(3)); }); });
(void)({ const Value t57445 = P15_31553; ({ const Value t57446[] = {listed({listed({Value((num(element(q2_31562, 0.0)) - 0.5)), add(element(q2_31562, 1.0), Value(0.1))}), listed({Value((num(element(q2_31562, 0.0)) - 0.35)), Value((num(element(q2_31562, 1.0)) - 0.75))}), listed({add(element(q2_31562, 0.0), Value(0.5)), Value((num(element(q2_31562, 1.0)) - 0.8))}), listed({add(element(q2_31562, 0.0), Value(0.6)), element(q2_31562, 1.0)})}), ({ const Value t57447[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31555, undefined, t57447, uint32_t(1)); })}; invoke(t57445, NM(487), SITE(35815), t57446, uint32_t(2)); }); });
if (full_31559) {
(void)({ const Value t57448 = P15_31553; ({ const Value t57449[] = {add(element(q2_31562, 0.0), Value(0.05)), add(element(q2_31562, 1.0), Value(0.05)), Value(0.4), ({ const Value t57450[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31555, undefined, t57450, uint32_t(1)); }), Value(true)}; invoke(t57448, NM(349), SITE(35816), t57449, uint32_t(5)); }); });
}
(void)({ const Value t57451[] = {K2_31547, P15_31553, Value(2.6), Value(0.8), Value(1.6), m3_31554, add(i_31551, Value(7.0)), Value(4.0)}; call(G.dusty_3740, undefined, t57451, uint32_t(8)); });
if (less(({ const Value t57452[] = {i_31551, Value(6.0)}; call(G.hash_268, undefined, t57452, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57456 = (num(X_31550) - 6.2); f3463(K2_31547, Value(t57456), Value((z_31552 - 0.1)), ({ Obj* t57453 = object(4); copyInto(t57453, ({ const Value t57454 = get(G.LOOKS3_3736, NM(1750), SITE(35817)); ({ const Value t57455[] = {Value(((num(i_31551) * 17.0) + 3.0))}; invoke(t57454, NM(256), SITE(35818), t57455, uint32_t(1)); }); })); t57453->put(NM(361), element(listed({TX(929), TX(1213), TX(2331)}), Jmod(std::fabs(num(i_31551)), 3.0))); t57453->put(NM(370), Value(1.0)); t57453->put(NM(80), Value(double(i32(num(i_31551)) & i32(31.0)))); Value{t57453}; }), MISSING); });
}
return undefined;
}
Value w3536(const Call& c) { (void)c;  return Value(f3536(c[0], c[1], c[2], c[3], c[4])); }
// function 118738
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32126 = c.fn->held_()[0]; Box* X_32134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_32133 = c.fn->held_()[2];   
return ({ const Value t58912[] = {K2_32126, X_32134->v, Value(37.3), made(SHAPE(579), {({ const Value t58914 = ({ Value t58913 = made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58913, get(Q6_32133, NM(83), SITE(36747))); }); truthy(t58914) ? t58914 : G.WARM21_3648; })})}; call(G.lampPost_3734, undefined, t58912, uint32_t(4)); });
}
// at19 119754
Value f3681(double z0_32664, double h0_32665, Value z1_32666, double h1_32667, Value col_32668, Value c2_32652, Value PX_32653, double a2_32658, Value PY_32654, double b_32659, Value K2_32650) { 
(void)({ const Value t59988 = c2_32652; invoke(t59988, NM(119), SITE(37377), nullptr, uint32_t(0)); });
(void)({ const Value t59989 = c2_32652; ({ const Value t59990[] = {({ const Value t59991[] = {Value(a2_32658), Value(z0_32664)}; call(PX_32653, undefined, t59991, uint32_t(2)); }), ({ const Value t59992[] = {add(f3680(a2_32658, K2_32650), Value(h0_32665)), Value(z0_32664)}; call(PY_32654, undefined, t59992, uint32_t(2)); })}; invoke(t59989, NM(326), SITE(37378), t59990, uint32_t(2)); }); });
(void)({ const Value t59993 = c2_32652; ({ const Value t59994[] = {({ const Value t59995[] = {Value(b_32659), Value(z0_32664)}; call(PX_32653, undefined, t59995, uint32_t(2)); }), ({ const Value t59996[] = {add(f3680(b_32659, K2_32650), Value(h0_32665)), Value(z0_32664)}; call(PY_32654, undefined, t59996, uint32_t(2)); })}; invoke(t59993, NM(276), SITE(37379), t59994, uint32_t(2)); }); });
(void)({ const Value t59997 = c2_32652; ({ const Value t59998[] = {({ const Value t59999[] = {Value(b_32659), z1_32666}; call(PX_32653, undefined, t59999, uint32_t(2)); }), ({ const Value t60000[] = {add(f3680(b_32659, K2_32650), Value(h1_32667)), z1_32666}; call(PY_32654, undefined, t60000, uint32_t(2)); })}; invoke(t59997, NM(276), SITE(37380), t59998, uint32_t(2)); }); });
(void)({ const Value t60001 = c2_32652; ({ const Value t60002[] = {({ const Value t60003[] = {Value(a2_32658), z1_32666}; call(PX_32653, undefined, t60003, uint32_t(2)); }), ({ const Value t60004[] = {add(f3680(a2_32658, K2_32650), Value(h1_32667)), z1_32666}; call(PY_32654, undefined, t60004, uint32_t(2)); })}; invoke(t60001, NM(276), SITE(37381), t60002, uint32_t(2)); }); });
(void)({ const Value t60005 = c2_32652; invoke(t60005, NM(277), SITE(37382), nullptr, uint32_t(0)); });
(void)({ const Value t60006 = col_32668; set(c2_32652, NM(27), t60006, SITE(37383)); t60006; });
(void)({ const Value t60007 = c2_32652; invoke(t60007, NM(204), SITE(37384), nullptr, uint32_t(0)); });
return undefined;
}
// lockhouse 120708
Value f3703(Value K2_32811, Value B14_32812, Value look7_32813, Value P15_32814, Value warm16_32815, Value i_32816, Value WC2_32817) { Globals& G = *now_; 
const Value t60273 = K2_32811; needObject(t60273); Value c2_32818 = get(t60273, NM(186), SITE(37554)); Value L5_32819 = get(t60273, NM(207), SITE(37555)); const Value t60274 = WC2_32817; needObject(t60274); Value a2_32820 = get(t60274, NM(60), SITE(37556)); Value b_32821 = get(t60274, NM(129), SITE(37557)); Value m3_32822 = get(B14_32812, NM(302), SITE(37558)); Value n3_32823 = get(L5_32819, NM(65), SITE(37559)); Value state4_32824 = ({ const Value t60275[] = {K2_32811, i_32816}; call(G.doors2_3844, undefined, t60275, uint32_t(2)); }); double H7_32825 = 2.75;
for (Walk t60276(listed({add(a2_32820, Value(0.5)), Value((num(b_32821) - 0.5))})); t60276.next();) { Value x_32827 = t60276.now();
(void)({ const Value t60277 = B14_32812; ({ const Value t60278[] = {Value((num(x_32827) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60279[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32814, undefined, t60279, uint32_t(1)); })}; invoke(t60277, NM(120), SITE(37560), t60278, uint32_t(5)); }); });
}
(void)({ const Value t60280 = B14_32812; ({ const Value t60281[] = {listed({listed({add(a2_32820, Value(0.2)), Value(0.24)}), listed({a2_32820, Value(0.6)}), listed({a2_32820, Value(2.2)}), listed({add(a2_32820, Value(0.3)), Value((H7_32825 - 0.1))}), listed({Value((num(b_32821) - 0.3)), Value((H7_32825 - 0.1))}), listed({b_32821, Value(2.2)}), listed({b_32821, Value(0.6)}), listed({Value((num(b_32821) - 0.2)), Value(0.24)})}), ({ const Value t60282[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32814, undefined, t60282, uint32_t(1)); })}; invoke(t60280, NM(509), SITE(37561), t60281, uint32_t(2)); }); });
(void)({ const Value t60283 = B14_32812; ({ const Value t60284[] = {a2_32820, Value(0.24), Value((num(b_32821) - num(a2_32820))), Value(0.4), ({ const Value t60285[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32814, undefined, t60285, uint32_t(1)); }), Value(false)}; invoke(t60283, NM(120), SITE(37562), t60284, uint32_t(6)); }); });
(void)({ const Value t60286 = B14_32812; ({ const Value t60287[] = {add(a2_32820, Value(0.02)), Value(1.98), Value(((num(b_32821) - num(a2_32820)) - 0.04)), Value(0.13), ({ const Value t60288[] = {get(look7_32813, NM(417), SITE(37563))}; call(P15_32814, undefined, t60288, uint32_t(1)); }), Value(false)}; invoke(t60286, NM(120), SITE(37564), t60287, uint32_t(6)); }); });
(void)({ const Value t60289 = B14_32812; ({ const Value t60290[] = {({ const Value t60291 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60292[] = {Value(function(w3704, "", 1, {a2_32820, b_32821, Value(H7_32825)}, 2))}; invoke(t60291, NM(16), SITE(37565), t60292, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60289, NM(210), SITE(37566), t60290, uint32_t(3)); }); });
double N8_32826 = 11.0;
(void)({ const Value t60293[] = {B14_32812, P15_32814, ({ const Value t60294 = global(NM(122), SITE(37567)); ({ const Value t60295[] = {made(SHAPE(6), {Value(N8_32826)}), Value(function(w3705, "", 2, {Value(N8_32826), a2_32820, b_32821, Value(H7_32825)}, 2))}; invoke(t60294, NM(123), SITE(37568), t60295, uint32_t(2)); }); }), Value(0.62), ({ const Value t60296 = get(i_32816, NM(516), SITE(37569)); truthy(t60296) ? t60296 : Value(1.0); })}; call(G.sacks_3843, undefined, t60293, uint32_t(5)); });
for (Walk t60297(listed({listed({Value((num(get(WC2_32817, NM(1083), SITE(37570))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32817, NM(1083), SITE(37571)), Value(1.6)), Value(1.0)})})); t60297.next();) { const Value t60298 = listOf(t60297.now()); Value x_32832 = element(t60298, 0.0); Value who3_32833 = element(t60298, 1.0);
{
const Value t60300 = listOf(({ const Value t60299[] = {add(x_32832, Value(0.5))}; call(state4_32824, undefined, t60299, uint32_t(1)); })); Value open11_32834 = element(t60300, 0.0); Value busy3_32835 = element(t60300, 1.0); double r4_32836 = 0.16;
(void)({ const Value t60301 = B14_32812; ({ const Value t60302[] = {f3706(0.1, 0.02, 2.24, x_32832, r4_32836), ({ const Value t60303[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32814, undefined, t60303, uint32_t(1)); })}; invoke(t60301, NM(509), SITE(37572), t60302, uint32_t(2)); }); });
(void)({ const Value t60304 = B14_32812; ({ const Value t60305[] = {f3706(0.0, 0.06, 2.14, x_32832, r4_32836), (less(open11_32834, Value(0.02), 1) ? ({ const Value t60306 = K2_32811; ({ const Value t60307[] = {({ const Value t60308[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32814, undefined, t60308, uint32_t(1)); }), G.WARM23_3838, Value(0.5)}; invoke(t60306, NM(480), SITE(37573), t60307, uint32_t(3)); }); }) : ({ const Value t60309[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32814, undefined, t60309, uint32_t(1)); }))}; invoke(t60304, NM(509), SITE(37574), t60305, uint32_t(2)); }); });
if (less(open11_32834, Value(0.02), 1)) {
{
(void)({ const Value t60310 = B14_32812; ({ const Value t60311[] = {listed({listed({listed({add(x_32832, Value(0.16)), Value(0.5)}), listed({add(x_32832, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32832, Value(0.84)), Value(0.5)}), listed({add(x_32832, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60310, NM(210), SITE(37575), t60311, uint32_t(3)); }); });
(void)({ const Value t60312 = B14_32812; ({ const Value t60313[] = {add(x_32832, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60314[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32814, undefined, t60314, uint32_t(1)); }), Value(false)}; invoke(t60312, NM(120), SITE(37576), t60313, uint32_t(6)); }); });
}
}
double w_32838 = (1.0 - num(open11_32834));
if ((w_32838 > 0.03)) {
{
(void)({ const Value t60315 = B14_32812; ({ const Value t60316[] = {listed({listed({add(x_32832, open11_32834), Value(0.06)}), listed({add(x_32832, open11_32834), Value((2.14 - (less(open11_32834, Value(0.1), 0) ? r4_32836 : 0.0)))}), listed({add(add(x_32832, open11_32834), Value(Jmin(r4_32836, (w_32838 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32832, Value(1.0))) - Jmin(r4_32836, (w_32838 * 0.4)))), Value(2.14)}), listed({add(x_32832, Value(1.0)), Value((2.14 - r4_32836))}), listed({add(x_32832, Value(1.0)), Value(0.06)})}), ({ const Value t60317[] = {(truthy(who3_32833) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32814, undefined, t60317, uint32_t(1)); })}; invoke(t60315, NM(509), SITE(37577), t60316, uint32_t(2)); }); });
if ((w_32838 > 0.6)) {
{
Value X2_32845 = add(add(x_32832, open11_32834), Value((w_32838 / 2.0)));
(void)({ const Value t60318 = B14_32812; ({ const Value t60319[] = {X2_32845, Value(1.56), Value(0.15), ({ const Value t60320 = K2_32811; ({ const Value t60321[] = {({ const Value t60322 = K2_32811; ({ const Value t60323[] = {({ const Value t60324[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32814, undefined, t60324, uint32_t(1)); }), G.WARM23_3838, Value((0.35 + (0.6 * num(n3_32823))))}; invoke(t60322, NM(480), SITE(37578), t60323, uint32_t(3)); }); })}; invoke(t60320, NM(479), SITE(37579), t60321, uint32_t(1)); }); })}; invoke(t60318, NM(349), SITE(37580), t60319, uint32_t(4)); }); });
(void)({ const Value t60325 = B14_32812; ({ const Value t60326[] = {X2_32845, Value(0.98), Value(0.075), ({ const Value t60327 = K2_32811; ({ const Value t60328[] = {G.WHITE23_3840, Value(0.9)}; invoke(t60327, NM(479), SITE(37581), t60328, uint32_t(2)); }); })}; invoke(t60325, NM(349), SITE(37582), t60326, uint32_t(4)); }); });
(void)({ const Value t60329 = B14_32812; ({ const Value t60330[] = {(truthy(who3_32833) ? listed({listed({X2_32845, Value(0.9)}), listed({Value((num(X2_32845) - 0.15)), Value(0.52)}), listed({add(X2_32845, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32845) - 0.12)), Value(0.88)}), listed({add(X2_32845, Value(0.12)), Value(0.88)}), listed({add(X2_32845, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32845) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60329, NM(509), SITE(37583), t60330, uint32_t(3)); }); });
}
}
}
}
Value X_32839 = ({ const Value t60331 = B14_32812; ({ const Value t60332[] = {add(x_32832, Value(0.5))}; invoke(t60331, NM(481), SITE(37584), t60332, uint32_t(1)); }); }); Value Y_32840 = ({ const Value t60333 = B14_32812; ({ const Value t60334[] = {Value(2.34), x_32832}; invoke(t60333, NM(485), SITE(37585), t60334, uint32_t(2)); }); }); Value q2_32841 = (truthy(busy3_32835) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60337 = ({ const Value t60335 = K2_32811; ({ const Value t60336[] = {q2_32841}; invoke(t60335, NM(479), SITE(37586), t60336, uint32_t(1)); }); }); set(c2_32818, NM(27), t60337, SITE(37587)); t60337; });
(void)({ const Value t60338 = c2_32818; ({ const Value t60339[] = {Value((num(X_32839) - (0.16 * num(m3_32822)))), Value((num(Y_32840) - (0.04 * num(m3_32822)))), Value((0.32 * num(m3_32822))), Value(Jmax(1.6, (0.07 * num(m3_32822))))}; invoke(t60338, NM(46), SITE(37588), t60339, uint32_t(4)); }); });
if (less(n3_32823, Value(0.02), 1)) {
(void)({ const Value t60340[] = {K2_32811, X_32839, Y_32840, Value((0.8 * num(m3_32822))), q2_32841, Value((0.32 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60340, uint32_t(6)); });
}
}
}
for (Walk t60341(listed({add(a2_32820, Value(0.34)), Value((num(b_32821) - 0.98))})); t60341.next();) { Value x_32846 = t60341.now();
{
(void)({ const Value t60342 = B14_32812; ({ const Value t60343[] = {x_32846, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60344 = K2_32811; ({ const Value t60345[] = {({ const Value t60346 = K2_32811; ({ const Value t60347[] = {({ const Value t60348[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32814, undefined, t60348, uint32_t(1)); }), G.WARM23_3838, Value((0.16 + (0.7 * num(n3_32823))))}; invoke(t60346, NM(480), SITE(37589), t60347, uint32_t(3)); }); })}; invoke(t60344, NM(479), SITE(37590), t60345, uint32_t(1)); }); })}; invoke(t60342, NM(120), SITE(37591), t60343, uint32_t(5)); }); });
(void)({ const Value t60349 = B14_32812; ({ const Value t60350[] = {listed({listed({listed({add(x_32846, Value(0.31)), Value(1.14)}), listed({add(x_32846, Value(0.31)), Value(1.76)})})})}; invoke(t60349, NM(210), SITE(37592), t60350, uint32_t(1)); }); });
if (less(n3_32823, Value(0.02), 1)) {
(void)({ const Value t60351[] = {K2_32811, ({ const Value t60352 = B14_32812; ({ const Value t60353[] = {add(x_32846, Value(0.31))}; invoke(t60352, NM(481), SITE(37593), t60353, uint32_t(1)); }); }), ({ const Value t60354 = B14_32812; ({ const Value t60355[] = {Value(1.45), x_32846}; invoke(t60354, NM(485), SITE(37594), t60355, uint32_t(2)); }); }), Value((1.5 * num(m3_32822))), G.WARM23_3838, Value((0.2 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60351, uint32_t(6)); });
}
}
}
(void)({ const Value t60356 = B14_32812; ({ const Value t60357[] = {Value((num(add(a2_32820, Value(((num(b_32821) - num(a2_32820)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60358 = K2_32811; ({ const Value t60359[] = {({ const Value t60360[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32814, undefined, t60360, uint32_t(1)); })}; invoke(t60358, NM(479), SITE(37595), t60359, uint32_t(1)); }); })}; invoke(t60356, NM(120), SITE(37596), t60357, uint32_t(5)); }); });
(void)({ const Value t60361 = B14_32812; ({ const Value t60362[] = {TX(2384), add(a2_32820, Value(((num(b_32821) - num(a2_32820)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60363 = K2_32811; ({ const Value t60364[] = {({ const Value t60365 = K2_32811; ({ const Value t60366[] = {({ const Value t60367[] = {G.WHITE23_3840}; call(P15_32814, undefined, t60367, uint32_t(1)); }), G.COOL4_3839, Value(0.6)}; invoke(t60365, NM(480), SITE(37597), t60366, uint32_t(3)); }); }), Value(0.95)}; invoke(t60363, NM(479), SITE(37598), t60364, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60361, NM(39), SITE(37599), t60362, uint32_t(7)); }); });
for (Walk t60368(listed({listed({add(b_32821, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32821, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60368.next();) { const Value t60369 = listOf(t60368.now()); Value x_32847 = element(t60369, 0.0); Value q2_32848 = element(t60369, 1.0);
(void)({ const Value t60370 = B14_32812; ({ const Value t60371[] = {listed({listed({Value((num(x_32847) - 0.11)), Value(0.0)}), listed({Value((num(x_32847) - 0.11)), Value(1.05)}), listed({Value((num(x_32847) - 0.05)), Value(1.18)}), listed({add(x_32847, Value(0.05)), Value(1.18)}), listed({add(x_32847, Value(0.11)), Value(1.05)}), listed({add(x_32847, Value(0.11)), Value(0.0)})}), ({ const Value t60372[] = {q2_32848}; call(P15_32814, undefined, t60372, uint32_t(1)); })}; invoke(t60370, NM(509), SITE(37600), t60371, uint32_t(2)); }); });
}
(void)({ const Value t60373 = B14_32812; ({ const Value t60374[] = {add(b_32821, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60375[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32814, undefined, t60375, uint32_t(1)); })}; invoke(t60373, NM(120), SITE(37601), t60374, uint32_t(5)); }); });
(void)({ const Value t60376 = B14_32812; ({ const Value t60377[] = {listed({listed({listed({add(b_32821, Value(0.87)), Value(1.0)}), listed({add(b_32821, Value(1.16)), Value(0.8)}), listed({add(b_32821, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32822)))), Value(1.0), ({ const Value t60378[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32814, undefined, t60378, uint32_t(1)); })}; invoke(t60376, NM(210), SITE(37602), t60377, uint32_t(4)); }); });
(void)({ const Value t60379 = B14_32812; ({ const Value t60380[] = {TX(2385), add(b_32821, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60381 = K2_32811; ({ const Value t60382[] = {({ const Value t60383[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32814, undefined, t60383, uint32_t(1)); })}; invoke(t60381, NM(479), SITE(37603), t60382, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60379, NM(39), SITE(37604), t60380, uint32_t(7)); }); });
if (less(n3_32823, Value(0.01), 1)) {
(void)({ const Value t60384[] = {K2_32811, ({ const Value t60385 = B14_32812; ({ const Value t60386[] = {add(get(WC2_32817, NM(1083), SITE(37605)), Value(0.8))}; invoke(t60385, NM(481), SITE(37606), t60386, uint32_t(1)); }); }), ({ const Value t60387 = B14_32812; ({ const Value t60388[] = {Value(2.3), get(WC2_32817, NM(1083), SITE(37607))}; invoke(t60387, NM(485), SITE(37608), t60388, uint32_t(2)); }); }), Value((3.4 * num(m3_32822))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60384, uint32_t(6)); });
}
return undefined;
}
Value w3703(const Call& c) { (void)c;  return Value(f3703(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 121074
Value w3736(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33073 = c.fn->held_()[0];  Value n3_33096 = c[0]; Value q2_33097 = c[1]; 
return ({ const Value t60885[] = {({ const Value t60886 = get(o_33073, NM(80), SITE(37951)); truthy(t60886) ? t60886 : Value(5.0); }), q2_33097, n3_33096}; call(G.hash_268, undefined, t60885, uint32_t(3)); });
}
// function 122849
Value w3793(const Call& c) { (void)c;     Value q2_33547 = c[0]; 
return ({ const Value t61917 = get(q2_33547, NM(1118), SITE(38547)); truthy(t61917) ? t61917 : Value(0.0); });
}
// function 123407
Value w3839(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double w_33916 = num(c.fn->held_()[1]);  Value __33930 = c[0]; Value e_33931 = c[1]; 
return listed({listed({a2_33915, Value((0.3 + (num(e_33931) * 0.34)))}), listed({add(a2_33915, Value(w_33916)), Value((0.3 + (num(e_33931) * 0.34)))})});
}
// function 123746
Value w3877(const Call& c) { (void)c;     Value v_34150 = c[0]; 
return Value((num(v_34150) * 0.94));
}
// strip6 123815
Value f3892(Value za_34235, Value ha_34236, Value zb_34237, Value hb_34238, Value col_34239, Value c2_34189, Value l_34217, Value PX_34194, Value PY_34195, Value world_34193) { 
(void)({ const Value t63536 = c2_34189; invoke(t63536, NM(119), SITE(39339), nullptr, uint32_t(0)); });
(void)({ const Value t63537 = l_34217; ({ const Value t63538[] = {Value(function(w3893, "", 2, {c2_34189, PX_34194, za_34235, ha_34236, PY_34195, world_34193}, 2))}; invoke(t63537, NM(21), SITE(39340), t63538, uint32_t(1)); }); });
{ double i_34242 = (num(lengthOf(l_34217, SITE(39341))) - 1.0);
for (; (i_34242 >= 0.0); (i_34242 = (i_34242 - 1.0))) {
(void)({ const Value t63540 = c2_34189; ({ const Value t63541[] = {({ const Value t63542[] = {element(l_34217, i_34242), ({ const Value t63543[] = {element(l_34217, i_34242)}; call(zb_34237, undefined, t63543, uint32_t(1)); })}; call(PX_34194, undefined, t63542, uint32_t(2)); }), ({ Value t63546 = element(l_34217, i_34242); Value t63547 = ({ const Value t63544[] = {element(l_34217, i_34242)}; call(zb_34237, undefined, t63544, uint32_t(1)); }); f3889(t63546, t63547, ({ const Value t63545[] = {element(l_34217, i_34242)}; call(hb_34238, undefined, t63545, uint32_t(1)); }), PY_34195, world_34193); })}; invoke(t63540, NM(276), SITE(39342), t63541, uint32_t(2)); }); });
} }
(void)({ const Value t63548 = c2_34189; invoke(t63548, NM(277), SITE(39343), nullptr, uint32_t(0)); });
(void)({ const Value t63549 = col_34239; set(c2_34189, NM(27), t63549, SITE(39344)); t63549; });
(void)({ const Value t63550 = c2_34189; invoke(t63550, NM(204), SITE(39345), nullptr, uint32_t(0)); });
return undefined;
}
// gasholder 125164
Value f4000(Value K2_35105, Value i_35106, Value T6_35107) { Globals& G = *now_; 
Value P15_35108 = ({ const Value t65991[] = {K2_35105, T6_35107}; call(G.at10_4036, undefined, t65991, uint32_t(2)); }); Value q2_35109 = get(T6_35107, NM(484), SITE(40529)); Value side8_35110 = (({ Value t65993 = get(K2_35105, NM(880), SITE(40530)); equal(t65993, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65992[] = {K2_35105}; call(G.sunSide_1027, undefined, t65992, uint32_t(1)); }));
for (Walk t65994(listed({Value((-24.0)), Value(24.0)})); t65994.next();) { Value a2_35111 = t65994.now();
{
(void)({ const Value t65995 = P15_35108; ({ const Value t65996[] = {Value((num(a2_35111) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65997[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_35109, undefined, t65997, uint32_t(1)); })}; invoke(t65995, NM(488), SITE(40531), t65996, uint32_t(5)); }); });
(void)({ const Value t65998 = P15_35108; ({ const Value t65999[] = {a2_35111, Value(19.0), Value(16.0), ({ const Value t66000[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_35109, undefined, t66000, uint32_t(1)); })}; invoke(t65998, NM(349), SITE(40532), t65999, uint32_t(4)); }); });
(void)({ const Value t66001 = P15_35108; ({ const Value t66002[] = {({ const Value t66003 = global(NM(122), SITE(40533)); ({ const Value t66004[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w4001, "", 2, {a2_35111}, 2))}; invoke(t66003, NM(123), SITE(40534), t66004, uint32_t(2)); }); }), ({ const Value t66005[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_35109, undefined, t66005, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_35108, NM(302), SITE(40535))))))}; invoke(t66001, NM(210), SITE(40536), t66002, uint32_t(3)); }); });
(void)({ const Value t66006 = P15_35108; ({ const Value t66007[] = {({ const Value t66010 = ({ const Value t66008 = listed({Value(1.0), Value(2.0)}); ({ const Value t66009[] = {Value(function(w4002, "", 1, {a2_35111}, 2))}; invoke(t66008, NM(16), SITE(40537), t66009, uint32_t(1)); }); }); ({ const Value t66011[] = {({ const Value t66012 = listed({Value(1.0), Value(2.0)}); ({ const Value t66013[] = {Value(function(w4003, "", 1, {a2_35111}, 2))}; invoke(t66012, NM(16), SITE(40538), t66013, uint32_t(1)); }); })}; invoke(t66010, NM(358), SITE(40539), t66011, uint32_t(1)); }); }), ({ const Value t66014[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_35109, undefined, t66014, uint32_t(1)); }), Value(1.0)}; invoke(t66006, NM(210), SITE(40540), t66007, uint32_t(3)); }); });
(void)({ const Value t66015 = P15_35108; ({ const Value t66016[] = {listed({listed({listed({Value((num(a2_35111) - 15.6)), Value(21.0)}), listed({Value((num(a2_35111) - 19.0)), Value(12.0)}), listed({Value((num(a2_35111) - 17.0)), Value(6.0)}), listed({Value((num(a2_35111) - 19.0)), Value(0.7)})})}), ({ const Value t66017[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_35109, undefined, t66017, uint32_t(1)); }), Value(1.4)}; invoke(t66015, NM(210), SITE(40541), t66016, uint32_t(3)); }); });
for (Walk t66018(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t66018.next();) { const Value t66019 = listOf(t66018.now()); Value y_35116 = element(t66019, 0.0); Value r4_35117 = element(t66019, 1.0);
(void)({ const Value t66020 = P15_35108; ({ const Value t66021[] = {listed({listed({Value((num(a2_35111) - num(r4_35117))), y_35116}), listed({a2_35111, Value((num(y_35116) - 1.6)), add(a2_35111, r4_35117), y_35116})}), null, ({ const Value t66022[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_35109, undefined, t66022, uint32_t(1)); })}; invoke(t66020, NM(722), SITE(40542), t66021, uint32_t(3)); }); });
}
(void)({ const Value t66023 = P15_35108; ({ const Value t66024[] = {listed({listed({add(a2_35111, Value((num(side8_35110) * 13.4))), Value(27.0)}), listed({add(a2_35111, Value((num(side8_35110) * 15.2))), Value(20.0), add(a2_35111, Value((num(side8_35110) * 12.0))), Value(9.0)}), listed({add(a2_35111, Value((num(side8_35110) * 11.4))), Value(19.0), add(a2_35111, Value((num(side8_35110) * 13.4))), Value(27.0)})}), ({ const Value t66025 = K2_35105; ({ const Value t66026[] = {({ const Value t66027 = K2_35105; ({ const Value t66028[] = {get(get(K2_35105, NM(207), SITE(40543)), NM(506), SITE(40544)), G.WHITE25_3908, Value(0.3)}; invoke(t66027, NM(480), SITE(40545), t66028, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_35105, NM(207), SITE(40546)), NM(502), SITE(40547)))))}; invoke(t66025, NM(479), SITE(40548), t66026, uint32_t(2)); }); }), Value(false)}; invoke(t66023, NM(722), SITE(40549), t66024, uint32_t(3)); }); });
}
}
if (less(({ const Value t66029[] = {K2_35105}; call(G.eve3_3928, undefined, t66029, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t66030 = T6_35107; ({ const Value t66031[] = {({ const Value t66032 = P15_35108; ({ const Value t66033[] = {Value((-24.0))}; invoke(t66032, NM(481), SITE(40550), t66033, uint32_t(1)); }); }), ({ const Value t66034 = P15_35108; ({ const Value t66035[] = {Value(35.0)}; invoke(t66034, NM(485), SITE(40551), t66035, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66030, NM(66), SITE(40552), t66031, uint32_t(4)); }); });
(void)({ const Value t66036 = T6_35107; ({ const Value t66037[] = {({ const Value t66038 = P15_35108; ({ const Value t66039[] = {Value(24.0)}; invoke(t66038, NM(481), SITE(40553), t66039, uint32_t(1)); }); }), ({ const Value t66040 = P15_35108; ({ const Value t66041[] = {Value(35.0)}; invoke(t66040, NM(485), SITE(40554), t66041, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66036, NM(66), SITE(40555), t66037, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4000(const Call& c) { (void)c;  return Value(f4000(c[0], c[1], c[2])); }
// function 127687
Value w4041(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35432 = c.fn->held_()[0]; const Value K2_35430 = c.fn->held_()[1]; const Value n3_35431 = c.fn->held_()[2]; const Value i0_35433 = c.fn->held_()[3]; const Value N8_35434 = c.fn->held_()[4]; const Value x02_35435 = c.fn->held_()[5]; const Value dx_35436 = c.fn->held_()[6]; const Value SP_35437 = c.fn->held_()[7]; const Value Y_35438 = c.fn->held_()[8]; const Value A3_35439 = c.fn->held_()[9]; const Value B14_35440 = c.fn->held_()[10];   
if (truthy(({ const bool t66784 = equal(z_35432, Value(15000.0)); !t66784 ? Value(t66784) : ({ const Value t66783 = f4040(TX(2560), A3_35439, B14_35440); truthy(t66783) ? t66783 : f4040(TX(2561), A3_35439, B14_35440); }); }))) {
(void)f3767(K2_35430);
}
if (truthy(({ const bool t66785 = (less(z_35432, Value(1800.0), 2) && less(z_35432, Value(480.0), 1)); !t66785 ? Value(t66785) : f4040(TX(2562), A3_35439, B14_35440); }))) {
(void)f3791(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
if (truthy(({ const Value t66788 = ({ const Value t66787 = element(G.FIELD4_4106, z_35432); truthy(t66787) ? t66787 : Value((equal(z_35432, Value(53.0)) && less(({ const Value t66786[] = {get(K2_35430, NM(515), SITE(41006)), get(K2_35430, NM(103), SITE(41007)), Value((-1.0))}; call(G.tarAt_1495, undefined, t66786, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66788) ? t66788 : f4040(TX(2184), A3_35439, B14_35440); }))) {
(void)f3775(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
if (truthy(({ const Value t66789 = element(G.FIELD4_4106, z_35432); !truthy(t66789) ? t66789 : f4040(TX(1293), A3_35439, B14_35440); }))) {
(void)f3782(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
return undefined;
}
// function 129629
Value w4084(const Call& c) { (void)c;     Value R7_35806 = c[0]; 
return get(R7_35806, NM(454), SITE(41269));
}
// function 129857
Value w4115(const Call& c) { (void)c;     Value t_36047 = c[0]; 
return get(t_36047, NM(140), SITE(41448));
}
// function 130522
Value w4235(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36770 = c[0]; 
return f4232(add(e_36770, Value((60.0 * num(m3_36765->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// want 130899
bool f4320(Value X_37356, Value w_37349) { 
return less(({ const Value t69969 = w_37349; ({ const Value t69970[] = {X_37356, Value(function(w4321, "", 1, {}, 2))}; invoke(t69969, NM(267), SITE(43262), t69970, uint32_t(2)); }); }), Value(0.75), 1);
}
// quad2 130907
Value f4325(Value a2_37372, Value b_37373, Value c2_37374, Value d_37375, Value col_37376, Value wa_37377, Value wb_37378, Value wc2_37379, Value wd_37380, Value c22_37381, Value side8_37369, Value L5_37344) { 
return (less(side8_37369, Value(0.0), 0) ? ({ const Value t69986 = L5_37344; ({ const Value t69987[] = {a2_37372, b_37373, c2_37374, d_37375, col_37376, Value(0.0), wa_37377, wb_37378, wc2_37379, wd_37380, c22_37381}; invoke(t69986, NM(767), SITE(43276), t69987, uint32_t(11)); }); }) : ({ const Value t69988 = L5_37344; ({ const Value t69989[] = {b_37373, a2_37372, d_37375, c2_37374, ({ const Value t69990 = c22_37381; truthy(t69990) ? t69990 : col_37376; }), Value(0.0), wb_37378, wa_37377, wd_37380, wc2_37379, (truthy(c22_37381) ? col_37376 : ({ 0.0; undefined; }))}; invoke(t69988, NM(767), SITE(43277), t69989, uint32_t(11)); }); }));
}
// glider 134761
Value f4447(Value K2_38508, Value X_38509, double d_38510) { Globals& G = *now_; 
(void)({ const Value t71676 = K2_38508; ({ const Value t71677[] = {add(X_38509, Value(3.0)), Value(d_38510)}; invoke(t71676, NM(81), SITE(44155), t71677, uint32_t(2)); }); });
Value c2_38511 = get(G.C2_4392, NM(559), SITE(44156));
(void)({ const Value t71678 = K2_38508; ({ const Value t71679[] = {listed({listed({X_38509, Value(0.7), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(0.5), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(1.35), Value(d_38510)}), listed({add(X_38509, Value(0.5)), Value(1.15), Value(d_38510)})}), c2_38511}; invoke(t71678, NM(169), SITE(44157), t71679, uint32_t(2)); }); });
(void)({ const Value t71680 = K2_38508; ({ const Value t71681[] = {listed({listed({add(X_38509, Value(2.6)), Value(0.5), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(0.95), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(1.2), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(1.35), Value(d_38510)})}), ({ const Value t71682[] = {c2_38511, Value(0.94)}; call(G.dim10_4391, undefined, t71682, uint32_t(2)); })}; invoke(t71680, NM(169), SITE(44158), t71681, uint32_t(2)); }); });
(void)({ const Value t71683 = K2_38508; ({ const Value t71684[] = {listed({listed({add(X_38509, Value(6.4)), Value(1.1), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(1.1), Value(d_38510)}), listed({add(X_38509, Value(7.1)), Value(2.3), Value(d_38510)}), listed({add(X_38509, Value(6.6)), Value(2.3), Value(d_38510)})}), ({ const Value t71685[] = {c2_38511, Value(0.9)}; call(G.dim10_4391, undefined, t71685, uint32_t(2)); })}; invoke(t71683, NM(169), SITE(44159), t71684, uint32_t(2)); }); });
(void)({ const Value t71686 = K2_38508; ({ const Value t71687[] = {add(X_38509, Value(6.3)), add(X_38509, Value(7.2)), Value(2.25), Value(2.33), Value((d_38510 - 0.8)), c2_38511}; invoke(t71686, NM(568), SITE(44160), t71687, uint32_t(6)); }); });
(void)({ const Value t71688 = K2_38508; ({ const Value t71689[] = {add(X_38509, Value(1.0)), add(X_38509, Value(2.4)), Value(0.98), Value(1.3), Value((d_38510 - 0.02)), get(G.C2_4392, NM(228), SITE(44161))}; invoke(t71688, NM(568), SITE(44162), t71689, uint32_t(6)); }); });
(void)({ const Value t71690 = K2_38508; ({ const Value t71691[] = {add(X_38509, Value(2.2)), add(X_38509, Value(3.0)), Value((d_38510 - 5.5)), Value((d_38510 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71692[] = {c2_38511, Value(1.04)}; call(G.dim10_4391, undefined, t71692, uint32_t(2)); })}; invoke(t71690, NM(675), SITE(44163), t71691, uint32_t(7)); }); });
(void)({ const Value t71693 = K2_38508; ({ const Value t71694[] = {add(X_38509, Value(1.9)), Value(0.25), Value(0.25), Value((d_38510 - 0.02)), get(G.C2_4392, NM(995), SITE(44164))}; invoke(t71693, NM(349), SITE(44165), t71694, uint32_t(5)); }); });
return undefined;
}
// function 135165
Value w4511(const Call& c) { (void)c;   const Value f3_38870 = c.fn->held_()[0];  Value v_38888 = c[0]; Value i_38889 = c[1]; 
return Value(std::sqrt((num(v_38888) * num(element(f3_38870, i_38889)))));
}
// dim15 135615
Value f4555(Value c2_39360, double k_39361) { 
return listed({Value((num(element(c2_39360, 0.0)) * k_39361)), Value((num(element(c2_39360, 1.0)) * k_39361)), Value((num(element(c2_39360, 2.0)) * k_39361))});
}
// function 137945
Value w4623(const Call& c) { (void)c;     Value q2_39759 = c[0]; 
return element(q2_39759, 0.0);
}
// hash3 139162
double f4792(double q2_40766) { 
double s2_40767 = (std::sin(((q2_40766 * 91.7) + 3.1)) * 43758.5453);
return (s2_40767 - std::floor(s2_40767));
}
// P15 140375
Value f4896(Value o_41424, Value g_41425, Value w_41422) { 
return listed({({ Value t76870 = element(o_41424, 0.0); add(t76870, Value((num(element(w_41422, 0.0)) * num(g_41425)))); }), element(o_41424, 1.0), ({ Value t76871 = element(o_41424, 2.0); add(t76871, Value((num(element(w_41422, 2.0)) * num(g_41425)))); })});
}
// lie2 140530
double f4917(Value X_41580, Value o_41581, Value sc_41463, Value cache2_41470, Value out10_41465) { 
return ({ Value t77123 = ({ const Value t77121 = sc_41463; ({ const Value t77122[] = {f4903(X_41580, cache2_41470, sc_41463, out10_41465), Value((less(o_41581, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41581))), X_41580}; invoke(t77121, NM(775), SITE(47952), t77122, uint32_t(4)); }); }); (num(t77123) - num(get(f4903(X_41580, cache2_41470, sc_41463, out10_41465), NM(552), SITE(47953)))); });
}
// clump 141001
Value f4980(double X_42002, double z_42003, Value side8_42004, double wide4_42005, double H7_42006, Value seed2_42007, Value sc_41985, Value L5_41986, Value out10_41989) { 
double M7_42008 = 12.0; double deep4_42009 = Jmin((wide4_42005 * 0.6), (z_42003 * 0.12)); Value R6_42010 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_42011 = f4988(X_42002, Value(z_42003), side8_42004, sc_41985, out10_41989); Value l_42012 = ({ const Value t77653 = R6_42010; ({ const Value t77654[] = {Value(function(w4981, "", 2, {Value(M7_42008), seed2_42007, Value(X_42002), Value(wide4_42005), Value(z_42003), Value(deep4_42009), side8_42004, c0_42011, Value(H7_42006), sc_41985, out10_41989}, 2))}; invoke(t77653, NM(16), SITE(48305), t77654, uint32_t(1)); }); }); Value top3_42013 = ({ const Value t77655 = c0_42011; ({ const Value t77656[] = {add(get(c0_42011, NM(140), SITE(48306)), Value(H7_42006))}; invoke(t77655, NM(472), SITE(48307), t77656, uint32_t(1)); }); });
{ Box* e_42022 = box(Value(0.0));
for (bool t77657 = false;; t77657 = true) { if (t77657) { e_42022 = box(e_42022->v); (e_42022->v = Value((num(e_42022->v) + 1.0)));
 } if (!({ Value t77658 = e_42022->v; less(t77658, lengthOf(R6_42010, SITE(48308)), 0); })) break;
{ Box* i_42023 = box(Value(0.0));
for (bool t77659 = false;; t77659 = true) { if (t77659) { i_42023 = box(i_42023->v); (i_42023->v = Value((num(i_42023->v) + 1.0)));
 } if (!less(i_42023->v, Value(M7_42008), 0)) break;
{
double k_42024 = Jmod(num(add(i_42023->v, Value(1.0))), M7_42008); double sun_42025 = ({ double t77660 = (0.8 + ((0.16 * num(e_42022->v)) / 3.0)); (t77660 + (0.1 * std::cos((((num(add(i_42023->v, Value(0.5))) / M7_42008) * 6.2832) + 1.9)))); }); Value c2_42026 = ({ const Value t77661 = sc_41985; ({ const Value t77662[] = {({ const Value t77663 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77664[] = {Value(function(w4983, "", 1, {Value(sun_42025), seed2_42007, Value(reinterpret_cast<uint64_t>(e_42022), 0), Value(reinterpret_cast<uint64_t>(i_42023), 0)}, 2))}; invoke(t77663, NM(16), SITE(48309), t77664, uint32_t(1)); }); }), Value(0.5)}; invoke(t77661, NM(512), SITE(48310), t77662, uint32_t(2)); }); });
(void)({ const Value t77665 = L5_41986; ({ const Value t77666[] = {({ Value t77667 = element(l_42012, e_42022->v); element(t77667, i_42023->v); }), element(element(l_42012, e_42022->v), k_42024), ({ const Value t77671 = ({ Value t77669; t77669 = ({ const Value t77670 = element(l_42012, add(e_42022->v, Value(1.0))); if (t77670.none()) goto L77668; element(t77670, k_42024); }); L77668: t77669; }); truthy(t77671) ? t77671 : top3_42013; }), ({ const Value t77675 = ({ Value t77673; t77673 = ({ const Value t77674 = element(l_42012, add(e_42022->v, Value(1.0))); if (t77674.none()) goto L77672; element(t77674, num(i_42023->v)); }); L77672: t77673; }); truthy(t77675) ? t77675 : top3_42013; }), c2_42026, Value(4.0), ({ Value t77676 = i_42023->v; f4984(num(t77676), element(element(R6_42010, e_42022->v), 0.0), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77677 = add(i_42023->v, Value(1.0)); f4984(num(t77677), element(element(R6_42010, e_42022->v), 0.0), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77682 = add(i_42023->v, Value(1.0)); f4984(num(t77682), ({ const Value t77681 = ({ Value t77679; t77679 = ({ const Value t77680 = element(R6_42010, add(e_42022->v, Value(1.0))); if (t77680.none()) goto L77678; element(t77680, 0.0); }); L77678: t77679; }); truthy(t77681) ? t77681 : Value(1.0); }), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77687 = i_42023->v; f4984(num(t77687), ({ const Value t77686 = ({ Value t77684; t77684 = ({ const Value t77685 = element(R6_42010, add(e_42022->v, Value(1.0))); if (t77685.none()) goto L77683; element(t77685, 0.0); }); L77683: t77684; }); truthy(t77686) ? t77686 : Value(1.0); }), M7_42008, wide4_42005, seed2_42007, H7_42006); })}; invoke(t77665, NM(767), SITE(48311), t77666, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// front 144154
Value w5014(const Call& c) { (void)c;   const Value front7_42164 = c.fn->held_()[0]; const Value base11_42153 = c.fn->held_()[1]; const double N8_42157 = num(c.fn->held_()[2]);  Value y_42186 = c[0]; 
return f5007(front7_42164, y_42186, base11_42153, N8_42157);
}
// X 144537
double f5092(Value v_42629, double x_42621, double tw_42566, double kE_42568) { 
return ((x_42621 + (tw_42566 / 2.0)) + (num(v_42629) * kE_42568));
}
// function 144822
Value w5134(const Call& c) { (void)c;   const double g_42896 = num(c.fn->held_()[0]);  Value t_42897 = c[0]; 
return Value(((-num(t_42897)) / g_42896));
}
// function 144907
Value w5160(const Call& c) { (void)c;     Value v_42985 = c[0]; Value q2_42986 = c[1]; 
return add(v_42985, element(get(q2_42986, NM(124), SITE(49408)), 1.0));
}
// wide 144967
Value w5180(const Call& c) { (void)c;   const Value X__42830 = c.fn->held_()[0]; const Value skin4_42831 = c.fn->held_()[1]; const Value W9_42804 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3]; const Value len3_42562 = c.fn->held_()[4];  Value y_43041 = c[0]; 
return f5152(y_43041, ({ const Value t79701 = skin4_42831; ({ const Value t79702[] = {y_43041}; invoke(t79701, NM(148), SITE(49463), t79702, uint32_t(1)); }); }), W9_42804, E2_42547, len3_42562);
}
// V32 145273
Value f5237(Value p_43492, Value from4_43479) { 
return listed({element(p_43492, 2.0), element(p_43492, 1.0), Value((num(element(p_43492, 0.0)) - num(from4_43479)))});
}
Value w5237(const Call& c) { (void)c; const Value from4_43479 = c.fn->held_()[0]; return Value(f5237(c[0], from4_43479)); }
// rubber 147845
Value f5309(Value A3_43801, Value st6_43802, double from4_43803, Value wet7_43804) { Globals& G = *now_; 
Value R6_43805 = get(st6_43802, NM(1972), SITE(49735)); Value m3_43806 = ({ Value t80246; t80246 = ({ const Value t80247 = R6_43805; if (t80247.none()) goto L80245; get(t80247, NM(302), SITE(49736)); }); L80245: t80246; });
if (((!truthy(m3_43806) || !truthy(get(m3_43806, NM(1973), SITE(49737)))) || less(({ Value t80248 = get(m3_43806, NM(1294), SITE(49738)); add(t80248, get(R6_43805, NM(103), SITE(49739))); }), Value(from4_43803), 0))) {
return undefined;
}
Value P15_43807 = get(m3_43806, NM(892), SITE(49740)); Value T6_43808 = get(A3_43801, NM(1565), SITE(49741)); Value E2_43809 = get(A3_43801, NM(287), SITE(49742)); Value gl_43810 = get(A3_43801, NM(537), SITE(49743));
Value S44_43811 = get(A3_43801, NM(184), SITE(49744));
if (((!truthy(S44_43811) || !equal(get(S44_43811, NM(302), SITE(49745)), m3_43806)) || ({ Value t80249 = get(S44_43811, NM(1974), SITE(49746)); !equal(t80249, get(get(A3_43801, NM(173), SITE(49747)), NM(1974), SITE(49748))); }))) {
(void)(S44_43811 = ({ const Value t80258 = made(SHAPE(785), {m3_43806, get(get(A3_43801, NM(173), SITE(49749)), NM(1974), SITE(49750)), ({ const Value t80250[] = {Value(({ double t80251 = G.NR2_4873; (t80251 * G.C4_4882); }))}; construct(global(NM(213), SITE(49751)), t80250, uint32_t(1)); }), ({ const Value t80252[] = {Value(G.NR2_4873)}; construct(global(NM(1411), SITE(49752)), t80252, uint32_t(1)); }), ({ const Value t80257 = ({ Value t80254; t80254 = ({ const Value t80255 = S44_43811; if (t80255.none()) goto L80253; get(t80255, NM(365), SITE(49753)); }); L80253: t80254; }); truthy(t80257) ? t80257 : ({ const Value t80256[] = {Value((G.MOST16_4884 * 84.0))}; construct(global(NM(205), SITE(49754)), t80256, uint32_t(1)); }); })}); set(A3_43801, NM(184), t80258, SITE(49755)); t80258; }));
}
Value W9_43812 = get(S44_43811, NM(1013), SITE(49756)); Value B14_43813 = get(S44_43811, NM(365), SITE(49757)); Value F6_43814 = ({ const Value t80259[] = {A3_43801, R6_43805}; call(G.feet2_4889, undefined, t80259, uint32_t(2)); }); double pair3_43815 = (truthy(get(R6_43805, NM(764), SITE(49758))) ? 1.0 : 2.0);
double n3_43816 = 0.0;
{ double i_43817 = 0.0;
for (; (({ double t80261 = i_43817; (t80261 < G.NR2_4873); }) && ({ double t80262 = n3_43816; (t80262 < (num(lengthOf(B14_43813, SITE(49759))) - 84.0)); })); (i_43817 = (i_43817 + 1.0))) {
{
Value v_43818 = ({ Value t80263 = get(m3_43806, NM(806), SITE(49760)); element(t80263, i_43817); });
if (!truthy(v_43818)) {
continue;
}
double j_43819 = ({ double t80264 = i_43817; (t80264 * G.RP_4874); }); Value s0_43820 = ({ Value t80265 = element(P15_43807, j_43819); add(t80265, get(R6_43805, NM(103), SITE(49761))); }); Value s1_43821 = ({ Value t80266 = element(P15_43807, (j_43819 + 3.0)); add(t80266, get(R6_43805, NM(103), SITE(49762))); });
if ((((less(s0_43820, Value(from4_43803), 0) && less(s1_43821, Value(from4_43803), 0)) || (less(s0_43820, Value((from4_43803 + G.SEEN3_4885)), 1) && less(s1_43821, Value((from4_43803 + G.SEEN3_4885)), 1))) || (equal(s0_43820, s1_43821) && less(element(P15_43807, (j_43819 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43822 = ({ const Value t80267 = m3_43806; ({ const Value t80268[] = {Value(i_43817)}; invoke(t80267, NM(12), SITE(49763), t80268, uint32_t(1)); }); });
if (less(f3_43822, Value(0.0), 2)) {
{
(void)({ Value t80270 = get(m3_43806, NM(806), SITE(49764)); ({ const double t80269 = 0.0; put(t80270, Value(i_43817), Value(t80269)); t80269; }); });
continue;
}
}
double c2_43823 = ({ double t80271 = i_43817; (t80271 * G.C4_4882); }); Value half6_43824 = element(F6_43814, (num(element(P15_43807, (j_43819 + 6.0))) * 2.0)); Value h4_43825 = element(F6_43814, ((num(element(P15_43807, (j_43819 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80272 = get(S44_43811, NM(806), SITE(49765)); element(t80272, i_43817); }), v_43818)) {
{
(void)({ Value t80274 = get(S44_43811, NM(806), SITE(49766)); ({ const Value t80273 = v_43818; put(t80274, Value(i_43817), t80273); t80273; }); });
{ double e_43828 = 0.0;
for (; (e_43828 < 2.0); (e_43828 = (e_43828 + 1.0))) {
{
Value p_43829 = ({ const Value t80276 = T6_43808; ({ const Value t80277[] = {(truthy(e_43828) ? s1_43821 : s0_43820), G.Q2_4881}; invoke(t80276, NM(81), SITE(49767), t80277, uint32_t(2)); }); }); Value o_43830 = ({ Value t80278 = element(P15_43807, (j_43819 + (truthy(e_43828) ? 4.0 : 1.0))); add(t80278, get(R6_43805, NM(171), SITE(49768))); }); double ca_43831 = std::cos(num(get(p_43829, NM(60), SITE(49769)))); double sa_43832 = std::sin(num(get(p_43829, NM(60), SITE(49770)))); double k_43833 = (c2_43823 + (e_43828 * 6.0)); Value X_43834 = (truthy(e_43828) ? s1_43821 : s0_43820); Value up6_43835 = ({ Value t80280 = get(p_43829, NM(8), SITE(49771)); add(t80280, ({ const Value t80279[] = {A3_43801, X_43834, o_43830, half6_43824}; call(G.beside5_4891, undefined, t80279, uint32_t(4)); })); });
(void)({ const Value t80282 = ({ Value t80281 = get(p_43829, NM(7), SITE(49772)); add(t80281, Value((ca_43831 * num(o_43830)))); }); put(W9_43812, Value(k_43833), t80282); t80282; });
(void)({ const Value t80284 = add(up6_43835, ({ const Value t80283[] = {A3_43801, X_43834, Value((num(o_43830) - num(half6_43824)))}; call(G.ground5_4892, undefined, t80283, uint32_t(3)); })); put(W9_43812, Value((k_43833 + 1.0)), t80284); t80284; });
(void)({ const Value t80286 = add(up6_43835, ({ const Value t80285[] = {A3_43801, X_43834, add(o_43830, half6_43824)}; call(G.ground5_4892, undefined, t80285, uint32_t(3)); })); put(W9_43812, Value((k_43833 + 5.0)), t80286); t80286; });
(void)({ const Value t80288 = ({ Value t80287 = get(p_43829, NM(522), SITE(49773)); add(t80287, Value((sa_43832 * num(o_43830)))); }); put(W9_43812, Value((k_43833 + 2.0)), t80288); t80288; });
(void)({ const double t80289 = ca_43831; put(W9_43812, Value((k_43833 + 3.0)), Value(t80289)); t80289; });
(void)({ const double t80290 = sa_43832; put(W9_43812, Value((k_43833 + 4.0)), Value(t80290)); t80290; });
}
} }
}
}
Value k0_43826 = ({ const Value t80291[] = {Value((num(element(P15_43807, (j_43819 + 2.0))) * num(f3_43822))), wet7_43804}; call(G.share8_4887, undefined, t80291, uint32_t(2)); }); Value k1_43827 = ({ const Value t80292[] = {Value((num(element(P15_43807, (j_43819 + 5.0))) * num(f3_43822))), wet7_43804}; call(G.share8_4887, undefined, t80292, uint32_t(2)); });
{ double t_43836 = 0.0;
for (; (t_43836 < pair3_43815); (t_43836 = (t_43836 + 1.0))) {
{
Value g_43837 = ((pair3_43815 == 1.0) ? Value(0.0) : (truthy(t_43836) ? half6_43824 : Value((-num(half6_43824)))));
{ double q2_43838 = 0.0;
for (; (q2_43838 < 6.0); (q2_43838 = (q2_43838 + 1.0))) {
{
double end2_43839 = ((((q2_43838 == 1.0) || (q2_43838 == 2.0)) || (q2_43838 == 4.0)) ? 6.0 : 0.0); double e_43840 = ((((q2_43838 == 0.0) || (q2_43838 == 1.0)) || (q2_43838 == 3.0)) ? (-1.0) : 1.0); double k_43841 = (c2_43823 + end2_43839); Value x_43842 = element(W9_43812, (k_43841 + 3.0)); Value z_43843 = element(W9_43812, (k_43841 + 4.0));
(void)({ double t80299 = ({ const double t80297 = n3_43816; n3_43816 = (t80297 + 1.0); t80297; }); ({ const double t80298 = ({ Value t80296 = ({ Value t80295 = element(W9_43812, k_43841); add(t80295, Value((num(x_43842) * num(g_43837)))); }); (num(t80296) - num(element(E2_43809, 0.0))); }); put(B14_43813, Value(t80299), Value(t80298)); t80298; }); });
(void)({ double t80304 = ({ const double t80302 = n3_43816; n3_43816 = (t80302 + 1.0); t80302; }); ({ const double t80303 = ({ Value t80301 = ((pair3_43815 == 1.0) ? Value((num(({ Value t80300 = element(W9_43812, (k_43841 + 1.0)); add(t80300, element(W9_43812, (k_43841 + 5.0))); })) / 2.0)) : element(W9_43812, (truthy(t_43836) ? (k_43841 + 5.0) : (k_43841 + 1.0)))); (num(t80301) - num(element(E2_43809, 1.0))); }); put(B14_43813, Value(t80304), Value(t80303)); t80303; }); });
(void)({ double t80309 = ({ const double t80307 = n3_43816; n3_43816 = (t80307 + 1.0); t80307; }); ({ const double t80308 = ({ Value t80306 = ({ Value t80305 = element(W9_43812, (k_43841 + 2.0)); add(t80305, Value((num(z_43843) * num(g_43837)))); }); (num(t80306) - num(element(E2_43809, 2.0))); }); put(B14_43813, Value(t80309), Value(t80308)); t80308; }); });
(void)({ double t80312 = ({ const double t80310 = n3_43816; n3_43816 = (t80310 + 1.0); t80310; }); ({ const double t80311 = (num(x_43842) * e_43840); put(B14_43813, Value(t80312), Value(t80311)); t80311; }); });
(void)({ double t80315 = ({ const double t80313 = n3_43816; n3_43816 = (t80313 + 1.0); t80313; }); ({ const double t80314 = (num(z_43843) * e_43840); put(B14_43813, Value(t80315), Value(t80314)); t80314; }); });
(void)({ double t80318 = ({ const double t80316 = n3_43816; n3_43816 = (t80316 + 1.0); t80316; }); ({ const double t80317 = (num(h4_43825) * e_43840); put(B14_43813, Value(t80318), Value(t80317)); t80317; }); });
(void)({ const Value t80320 = (truthy(end2_43839) ? k1_43827 : k0_43826); put(B14_43813, Value(({ const double t80319 = n3_43816; n3_43816 = (t80319 + 1.0); t80319; })), t80320); t80320; });
}
} }
}
} }
}
} }
if (truthy(n3_43816)) {
{
(void)({ const Value t80321 = gl_43810; ({ const Value t80322[] = {TX(2764)}; invoke(t80321, NM(855), SITE(49774), t80322, uint32_t(1)); }); });
(void)({ const Value t80323 = gl_43810; ({ const Value t80324[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80323, NM(76), SITE(49775), t80324, uint32_t(2)); }); });
(void)({ const Value t80325 = gl_43810; ({ const Value t80326[] = {TX(2764), B14_43813, Value(n3_43816)}; invoke(t80325, NM(780), SITE(49776), t80326, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148640
Value w5325(const Call& c) { (void)c;     Value a2_44054 = c[0]; Value b2_44055 = c[1]; 
return Value(({ Value t80823 = get(b2_44055, NM(473), SITE(50175)); (num(t80823) - num(get(a2_44054, NM(473), SITE(50176)))); }));
}
// tone3 154838
Value f5373(double v_44513, Value light5_44499, Value c2_44507) { 
return ({ const Value t81840 = light5_44499; ({ const Value t81841[] = {({ const Value t81842 = c2_44507; ({ const Value t81843[] = {Value(function(w5374, "", 1, {Value(v_44513)}, 2))}; invoke(t81842, NM(16), SITE(50875), t81843, uint32_t(1)); }); })}; invoke(t81840, NM(193), SITE(50876), t81841, uint32_t(1)); }); });
}
// at19 156099
Value f5395(Value v_44639) { Globals& G = *now_; 
return (truthy(v_44639) ? glue({TX(2861), ({ const Value t82116[] = {v_44639}; call(G.th_5146, undefined, t82116, uint32_t(1)); }), TX(2829)}) : TX(2));
}
// function 162465
Value w5466(const Call& c) { (void)c;   Box* n3_45187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45190 = c[0]; 
return Value((((((num(n3_45187->v) - num(g2_45190)) == 0.0) || ((num(n3_45187->v) - num(g2_45190)) == 3.0)) || ((num(n3_45187->v) - num(g2_45190)) == 4.0)) || ((num(n3_45187->v) - num(g2_45190)) > 5.0)));
}
// function 162471
Value w5470(const Call& c) { (void)c;   const Value said2_45174 = c.fn->held_()[0];  Value a2_45198 = c[0]; Value b_45199 = c[1]; 
return Value(({ Value t83157 = f5467(a2_45198, said2_45174); (num(t83157) - num(f5467(b_45199, said2_45174))); }));
}
// level 173310
Value w5711(const Call& c) { (void)c;   Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1];  Value s2_46217 = c[0]; 
return Value((!!truthy(({ Value t85326; t85326 = get(({ const Value t85327 = get(s2_46217, NM(2212), SITE(53914)); if (t85327.none()) goto L85325; get(t85327, NM(116), SITE(53915)); }), NM(677), SITE(53916)); L85325: t85326; })) || (f5694(s2_46217, D11_46078) > 8.0)));
}
// function 176081
Value w5924(const Call& c) { (void)c;   const Value car3_46995 = c.fn->held_()[0];  Value x_47012 = c[0]; 
return Value(!equal(x_47012, car3_46995));
}
// car3 177312
Value f6017(Value more8_47281, Value p2_47268, Value i_47255, double at19_47270, double g_47271, double S44_47259, Value coat3_47256, Value A3_47258) { if (missing(more8_47281)) more8_47281 = Value(object()); 
return ({ const Value t89251 = p2_47268; ({ const Value t89252[] = {i_47255, Value(at19_47270), Value(g_47271), Value(S44_47259), ({ Obj* t89253 = object(3); t89253->put(NM(1232), coat3_47256); t89253->put(NM(371), Value((((({ Value t89254 = get(p2_47268, NM(152), SITE(57650)); (num(t89254) * num(lengthOf(A3_47258, SITE(57651)))); }) * S44_47259) > 90.0) ? 2.0 : 1.0))); copyInto(t89253, more8_47281); Value{t89253}; })}; invoke(t89251, NM(1146), SITE(57652), t89252, uint32_t(5)); }); });
}
// function 177661
Value w6043(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47452 = c[0]; 
return f6078(p2_47452);
}
// function 178186
Value w6095(const Call& c) { (void)c;     Value p2_47586 = c[0]; 
(void)({ const Value t89843 = p2_47586; ({ const Value t89844[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89843, NM(61), SITE(58020), t89844, uint32_t(7)); }); });
(void)({ const Value t89845 = p2_47586; ({ const Value t89846[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89845, NM(61), SITE(58021), t89846, uint32_t(7)); }); });
return undefined;
}
// at 178615
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47720 = num(c.fn->held_()[0]); const Value a2_47717 = c.fn->held_()[1]; const Value c2_47715 = c.fn->held_()[2]; const Value x_47723 = c.fn->held_()[3]; const double d_47722 = num(c.fn->held_()[4]); const Value ex_47721 = c.fn->held_()[5]; const Value y02_47724 = c.fn->held_()[6]; const Value up6_47719 = c.fn->held_()[7];  Value t_47728 = c[0]; 
if (less(t_47728, Value(cut3_47720), 3)) {
{
Value q2_47731 = ({ const Value t90105 = a2_47717; ({ const Value t90106[] = {t_47728}; invoke(t90105, NM(81), SITE(58199), t90106, uint32_t(1)); }); });
for (Walk t90107(get(q2_47731, NM(2426), SITE(58200))); t90107.next();) { Value m4_47732 = t90107.now();
(void)({ const Value t90108 = get(c2_47715, NM(425), SITE(58201)); set(m4_47732, NM(425), t90108, SITE(58202)); t90108; });
}
return q2_47731;
}
}
double run9_47729 = ({ Value t90111 = ({ const Value t90109[] = {t_47728, Value(0.6), Value(0.75)}; call(G.S24_6089, undefined, t90109, uint32_t(3)); }); (num(t90111) * (1.0 - (0.55 * num(({ const Value t90110[] = {t_47728, Value(1.5), Value(cut3_47720)}; call(G.S24_6089, undefined, t90110, uint32_t(3)); }))))); }); Value m3_47730 = ({ const Value t90112[] = {t_47728, get(c2_47715, NM(425), SITE(58203)), x_47723, Value(d_47722), made(SHAPE(182), {(less(t_47728, Value(0.7), 0) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90112, uint32_t(5)); });
if (less(t_47728, Value(0.7), 0)) {
(void)({ const Value t90113[] = {m3_47730, add(ex_47721, Value((d_47722 * 0.12))), add(y02_47724, Value((0.03 * num(({ const Value t90114[] = {Value(Jmin(num(t_47728), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t90114, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90113, uint32_t(3)); });
} else {
(void)({ const Value t90115[] = {m3_47730, add(ex_47721, Value((d_47722 * 0.5))), Value((G.LIE_6091 + 0.34))}; call(G.reach7_6092, undefined, t90115, uint32_t(3)); });
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47719}), listed({m3_47730}), listed({({ const Value t90116[] = {x_47723, Value(d_47722)}; call(G.board8_6093, undefined, t90116, uint32_t(2)); })}), listed({Value(function(w6134, "", 1, {ex_47721, t_47728, Value(run9_47729), y02_47724}, 2))})});
}
// function 179020
Value w6173(const Call& c) { (void)c;   const Value p2_47882 = c.fn->held_()[0];  const Value t90443 = listOf(c[0]); Value a2_47883 = element(t90443, 0.0); Value w2_47884 = element(t90443, 1.0); Value h5_47885 = element(t90443, 2.0); Value q3_47886 = element(t90443, 3.0); Value n3_47887 = c[1]; 
(void)({ const Value t90444 = p2_47882; ({ const Value t90445[] = {a2_47883, Value(0.0), w2_47884, h5_47885, TX(4319), TX(4320), Value(0.02)}; invoke(t90444, NM(61), SITE(58374), t90445, uint32_t(7)); }); });
(void)({ const Value t90446 = p2_47882; ({ const Value t90447[] = {add(a2_47883, Value(0.008)), Value(0.006), Value((num(w2_47884) - 0.016)), Value((num(h5_47885) * (0.35 + (0.1 * Jmod((num(n3_47887) * 3.0), 5.0))))), element(listed({TX(4321), TX(4148), TX(4058), TX(4322), TX(4323), TX(4321), TX(4324)}), n3_47887), Value(0.0)}; invoke(t90446, NM(61), SITE(58375), t90447, uint32_t(6)); }); });
(void)({ const Value t90448 = p2_47882; ({ const Value t90449[] = {Value((num(a2_47883) - 0.004)), Value((num(h5_47885) - 0.015)), add(w2_47884, Value(0.008)), Value(0.022), ({ Value t90450 = listed({TX(1835), TX(1843), TX(1837)}); element(t90450, Jmod(num(n3_47887), 3.0)); })}; invoke(t90448, NM(61), SITE(58376), t90449, uint32_t(5)); }); });
(void)({ const Value t90451 = p2_47882; ({ const Value t90452[] = {add(a2_47883, Value(0.012)), Value((num(h5_47885) * 0.3)), Value((num(w2_47884) - 0.024)), Value(0.042), TX(4308), Value(0.0)}; invoke(t90451, NM(61), SITE(58377), t90452, uint32_t(6)); }); });
(void)({ const Value t90453 = p2_47882; ({ const Value t90454[] = {q3_47886, add(a2_47883, Value((num(w2_47884) / 2.0))), Value(((num(h5_47885) * 0.3) + 0.01)), Value(0.026), TX(4310)}; invoke(t90453, NM(174), SITE(58378), t90454, uint32_t(5)); }); });
return undefined;
}
// function 179061
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47897 = c[0]; 
(void)({ const Value t90514 = p2_47897; ({ const Value t90515[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4340)}; invoke(t90514, NM(61), SITE(58407), t90515, uint32_t(5)); }); });
(void)({ const Value t90516 = p2_47897; ({ const Value t90517[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4341), Value(0.008)}; invoke(t90516, NM(117), SITE(58408), t90517, uint32_t(3)); }); });
Box* a2_47898 = box(Value(0.07));
(void)({ const Value t90520 = ({ const Value t90518 = G.SIZES2_6135; ({ const Value t90519[] = {listed({Value(0.112)})}; invoke(t90518, NM(358), SITE(58409), t90519, uint32_t(1)); }); }); ({ const Value t90521[] = {Value(function(w6178, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47898), 0), p2_47897}, 2))}; invoke(t90520, NM(21), SITE(58410), t90521, uint32_t(1)); }); });
return undefined;
}
// function 180071
Value w6269(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48209 = c[0]; 
(void)({ const Value t91456 = p2_48209; ({ const Value t91457[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91456, NM(239), SITE(58876), t91457, uint32_t(3)); }); });
(void)({ const Value t91458 = p2_48209; ({ const Value t91459[] = {TX(4480), ({ const Value t91460[] = {TX(4481)}; call(dim15_48099, undefined, t91460, uint32_t(1)); })}; invoke(t91458, NM(473), SITE(58877), t91459, uint32_t(2)); }); });
(void)({ const Value t91461 = p2_48209; ({ const Value t91462[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91463[] = {TX(4482)}; call(dim15_48099, undefined, t91463, uint32_t(1)); })}; invoke(t91461, NM(171), SITE(58878), t91462, uint32_t(4)); }); });
(void)({ const Value t91464 = p2_48209; ({ const Value t91465[] = {TX(4483), ({ const Value t91466[] = {TX(3998)}; call(dim15_48099, undefined, t91466, uint32_t(1)); })}; invoke(t91464, NM(473), SITE(58879), t91465, uint32_t(2)); }); });
(void)({ const Value t91467 = p2_48209; ({ const Value t91468[] = {TX(4484), ({ const Value t91469[] = {TX(4485)}; call(dim15_48099, undefined, t91469, uint32_t(1)); })}; invoke(t91467, NM(473), SITE(58880), t91468, uint32_t(2)); }); });
(void)({ const Value t91470 = p2_48209; ({ const Value t91471[] = {Value(0.22), Value(0.08), Value(function(w6270, "", 1, {dim15_48099}, 2)), Value(0.3)}; invoke(t91470, NM(638), SITE(58881), t91471, uint32_t(4)); }); });
return undefined;
}
// function 180757
Value w6314(const Call& c) { (void)c;     Value p3_48338 = c[0]; 
(void)({ const Value t91928 = p3_48338; ({ const Value t91929[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4355), Value(1.0), Value(0.008)}; invoke(t91928, NM(61), SITE(59138), t91929, uint32_t(7)); }); });
(void)({ const Value t91930 = p3_48338; ({ const Value t91931[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t91930, NM(61), SITE(59139), t91931, uint32_t(7)); }); });
return undefined;
}
// mostly 182296
Value f6509(Value c2_48901, Value d_48902) { 
const Value t93109 = c2_48901; needObject(t93109); Value P15_48903 = get(t93109, NM(892), SITE(59872)); Value G23_48904 = get(t93109, NM(678), SITE(59873)); bool v_48905 = !equal(get(d_48902, NM(152), SITE(59874)), TX(770)); Value X_48906 = add(get(P15_48903, NM(61), SITE(59875)), Value(0.15)); double len3_48907 = 11.2;
return made(SHAPE(1043), {Value(len3_48907), (v_48905 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6510, "view", 1, {Value(v_48905), X_48906}, 2)), ({ Arr* t93110 = array(3); t93110->push(listed({Value(0.4), TX(3052), TX(4745)})); spread(t93110, (v_48905 ? listed({listed({Value(4.5), TX(3052), TX(4746)})}) : Value(array()))); t93110->push(listed({Value((v_48905 ? 8.0 : 5.0)), TX(3071), TX(4747)})); Value{t93110}; }), listed({listed({Value(3.6), TX(1409), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1409), Value(2.0), Value(0.6)})}), Value(function(w6511, "at", 1, {X_48906, Value(v_48905), d_48902, G23_48904}, 0))});
}
// function 182654
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49186 = c[0]; 
return ({ const Value t93684[] = {p2_49186, made(SHAPE(1123), {Value(R6_49173), null})}; call(G.hub_2441, undefined, t93684, uint32_t(2)); });
}
// fx 182898
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49388 = c.fn->held_()[0]; const Value wux_49390 = c.fn->held_()[1]; const Value wy_49385 = c.fn->held_()[2]; const Value t_49387 = c.fn->held_()[3]; const Value gr_49392 = c.fn->held_()[4]; const Value gx_49393 = c.fn->held_()[5];  Value x_49396 = c[0]; Value V5_49397 = c[1]; Value X_49398 = c[2]; 
if (truthy(arc2_49388)) {
(void)({ const Value t94024[] = {x_49396, ({ const Value t94025[] = {wux_49390}; call(X_49398, undefined, t94025, uint32_t(1)); }), Value(({ Value t94026 = get(V5_49397, NM(8), SITE(60411)); (num(t94026) - (num(wy_49385) * num(get(V5_49397, NM(152), SITE(60412))))); })), get(V5_49397, NM(152), SITE(60413)), t_49387, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t94024, uint32_t(7)); });
}
if (truthy(gr_49392)) {
(void)({ const Value t94027[] = {x_49396, ({ const Value t94028[] = {gx_49393}; call(X_49398, undefined, t94028, uint32_t(1)); }), Value(({ Value t94030 = get(V5_49397, NM(8), SITE(60414)); (num(t94030) - ({ Value t94029 = add(wy_49385, Value(0.045)); (num(t94029) * num(get(V5_49397, NM(152), SITE(60415)))); })); })), get(V5_49397, NM(152), SITE(60416)), t_49387, wy_49385}; call(G.stream5_6312, undefined, t94027, uint32_t(6)); });
}
return undefined;
}
// function 191391
Value w6796(const Call& c) { (void)c;     Value p2_50130 = c[0]; 
(void)({ const Value t95428 = p2_50130; ({ const Value t95429[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95428, NM(239), SITE(61480), t95429, uint32_t(4)); }); });
(void)({ const Value t95430 = p2_50130; ({ const Value t95431[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1198), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95430, NM(1146), SITE(61481), t95431, uint32_t(5)); }); });
return undefined;
}
// chief 24
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// function 324
Value w6978(const Call& c) { (void)c;   const Value F6_50657 = c.fn->held_()[0]; const Value k_50658 = c.fn->held_()[1];  Value e_50659 = c[0]; 
Value o_50660 = ({ Value t98251; t98251 = ({ const Value t98252 = get(F6_50657, NM(2428), SITE(64517)); if (t98252.none()) goto L98250; get(t98252, NM(459), SITE(64518)); }); L98250: t98251; });
if (!truthy(o_50660)) {
return undefined;
}
(void)({ const Value t98253 = Value(function(w6979, "", 1, {F6_50657}, 2)); set(o_50660, NM(2576), t98253, SITE(64519)); t98253; });
(void)({ const Value t98254 = get(e_50659, NM(2689), SITE(64520)); set(o_50660, NM(2690), t98254, SITE(64521)); t98254; });
(void)({ const Value t98255 = o_50660; ({ const Value t98256[] = {({ const Value t98257[] = {k_50658, made(SHAPE(1260), {Value(false), Value(true), get(e_50659, NM(2575), SITE(64522)), get(e_50659, NM(2692), SITE(64523)), get(e_50659, NM(2693), SITE(64524)), get(e_50659, NM(2570), SITE(64525)), get(e_50659, NM(2571), SITE(64526)), get(e_50659, NM(2694), SITE(64527)), get(e_50659, NM(2695), SITE(64528))})}; construct((truthy(({ const Value t98258 = k_50658; ({ const Value t98259[] = {TX(5382)}; invoke(t98258, NM(201), SITE(64531), t98259, uint32_t(1)); }); })) ? global(NM(2696), SITE(64529)) : global(NM(2697), SITE(64530))), t98257, uint32_t(2)); })}; invoke(t98255, NM(2620), SITE(64532), t98256, uint32_t(1)); }); });
(void)({ const double t98260 = 0.0; set(o_50660, NM(2690), Value(t98260), SITE(64533)); t98260; });
return undefined;
}
// function 792
Value w7047(const Call& c) { (void)c;   const Value but_50881 = c.fn->held_()[0];  Value c2_50883 = c[0]; 
return Value(!truthy(({ Value t98791; t98791 = ({ const Value t98792 = but_50881; if (t98792.none()) goto L98790; ({ const Value t98793[] = {element(c2_50883, 0.0)}; invoke(t98792, NM(443), SITE(65058), t98793, uint32_t(1)); }); }); L98790: t98791; })));
}
// lines 1158
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51174 = c[0]; Value t_51175 = c[1]; 
Value B14_51176 = get(self, NM(417), SITE(65579)); double up6_51177 = (truthy(({ const Value t99369 = ({ const bool t99368 = !truthy(B14_51176); !t99368 ? Value(t99368) : get(G.EYE_113, NM(654), SITE(65580)); }); !truthy(t99369) ? t99369 : get(G.low_68, NM(2579), SITE(65581)); })) ? 37.0 : 0.0); Value w_51178 = get(get(self, NM(103), SITE(65582)), NM(4), SITE(65583)); double h4_51179 = (num(get(get(self, NM(103), SITE(65584)), NM(140), SITE(65585))) - up6_51177); Value one11_51180 = ({ const Value t99371 = ({ const bool t99370 = !!truthy(B14_51176); !t99370 ? Value(t99370) : get(G.low_68, NM(2579), SITE(65586)); }); !truthy(t99371) ? t99371 : Value(less(w_51178, Value(300.0), 1)); }); Value bars7_51181 = ({ const Value t99379 = ({ const Value t99376 = ({ const bool t99375 = !!truthy(({ Value t99373; t99373 = ({ const Value t99374 = B14_51176; if (t99374.none()) goto L99372; get(t99374, NM(1146), SITE(65587)); }); L99372: t99373; })); !t99375 ? Value(t99375) : get(G.low_68, NM(2579), SITE(65588)); }); !truthy(t99376) ? t99376 : Value(less(global(NM(9), SITE(65589)), Value(700.0), 0)); }); !truthy(t99379) ? t99379 : ({ const Value t99377 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99378[] = {get(get(self, NM(1146), SITE(65590)), NM(532), SITE(65591))}; invoke(t99377, NM(443), SITE(65592), t99378, uint32_t(1)); }); }); }); double cols3_51182 = (truthy(bars7_51181) ? (truthy(one11_51180) ? 4.0 : 2.0) : (truthy(one11_51180) ? 6.0 : (truthy(B14_51176) ? 3.0 : 4.0))); Value wB_51183 = (truthy(bars7_51181) ? Value(Jmin(num(w_51178), ({ double t99381 = (truthy(one11_51180) ? 236.0 : 234.0); (t99381 - Jround(num(get(({ const Value t99380 = get(get(self, NM(103), SITE(65593)), NM(547), SITE(65594)); invoke(t99380, NM(11), SITE(65595), nullptr, uint32_t(0)); }), NM(12), SITE(65596))))); }))) : w_51178); Value desk_51184 = ({ const Value t99382 = B14_51176; truthy(t99382) ? t99382 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51185 = (truthy(B14_51176) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51186 = ({ const bool t99383 = (!truthy(desk_51184) && !truthy(get(G.EYE_113, NM(654), SITE(65597)))); !t99383 ? Value(t99383) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99386 = listOf((truthy(desk_51184) ? listed({Value(((num(wB_51183) - ((truthy(({ const Value t99384 = one11_51180; truthy(t99384) ? t99384 : bars7_51181; })) ? 11.0 : 14.0) * (cols3_51182 - 1.0))) / cols3_51182)), Value(1.0)}) : (truthy(two11_51185) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99385[] = {w_51178}; call(G.flanks_110, undefined, t99385, uint32_t(1)); })))); Value fw_51187 = element(t99386, 0.0); Value second4_51188 = element(t99386, 1.0); Value cw_51189 = fw_51187;
if (truthy(({ const double t99387 = up6_51177; !truthy(t99387) ? Value(t99387) : Value(!truthy(get(G.HUD_71, NM(2467), SITE(65598)))); }))) {
{
double l_51205 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_51178) - ({ Value t99389 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99389), ({ double t99388 = (num(global(NM(9), SITE(65599))) * 0.335); (t99388 - ((num(global(NM(9), SITE(65600))) - num(w_51178)) / 2.0)); })); })) : 0.0); double q2_51206 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51207 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_51177 + h4_51179) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99390 = x_51174; invoke(t99390, NM(35), SITE(65601), nullptr, uint32_t(0)); });
(void)({ const Value t99391 = TX(2073); set(x_51174, NM(37), t99391, SITE(65602)); t99391; });
(void)({ const double t99392 = (4.0 * num(get(get(self, NM(103), SITE(65603)), NM(473), SITE(65604)))); set(x_51174, NM(25), Value(t99392), SITE(65605)); t99392; });
if (less(get(t_51175, NM(2001), SITE(65606)), Value(99.5), 0)) {
(void)({ const Value t99393 = self; ({ const Value t99394[] = {x_51174, TX(5453), Value(l_51205), Value(y_51207), Value(q2_51206), get(t_51175, NM(2001), SITE(65607))}; invoke(t99393, NM(785), SITE(65608), t99394, uint32_t(6)); }); });
}
if (less(get(t_51175, NM(2008), SITE(65609)), Value(99.5), 0)) {
(void)({ const Value t99395 = self; ({ const Value t99396[] = {x_51174, TX(5454), Value(((l_51205 + q2_51206) + 8.0)), Value(y_51207), Value(q2_51206), get(t_51175, NM(2008), SITE(65610))}; invoke(t99395, NM(785), SITE(65611), t99396, uint32_t(6)); }); });
}
(void)({ const Value t99397 = x_51174; invoke(t99397, NM(40), SITE(65612), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51189)) {
return undefined;
}
Value front7_51190 = ({ const Value t99398 = get(get(global(NM(5), SITE(65613)), NM(6), SITE(65614)), NM(18), SITE(65615)); ({ const Value t99399[] = {TX(2904)}; invoke(t99398, NM(2097), SITE(65616), t99399, uint32_t(1)); }); }); double B_2_51191 = (truthy(front7_51190) ? 33.0 : 31.0);
if (truthy(({ const Value t99400 = two11_51185; !truthy(t99400) ? t99400 : front7_51190; }))) {
{
double q2_51208 = ((num(cw_51189) - 8.0) / 2.0); double y_51209 = (((h4_51179 - 17.0) - (B_2_51191 * 4.0)) - 6.0);
(void)({ const Value t99401 = x_51174; invoke(t99401, NM(35), SITE(65617), nullptr, uint32_t(0)); });
(void)({ const Value t99402 = TX(2073); set(x_51174, NM(37), t99402, SITE(65618)); t99402; });
(void)({ const double t99403 = (4.0 * num(get(get(self, NM(103), SITE(65619)), NM(473), SITE(65620)))); set(x_51174, NM(25), Value(t99403), SITE(65621)); t99403; });
if (less(get(t_51175, NM(2001), SITE(65622)), Value(99.5), 0)) {
(void)({ const Value t99404 = self; ({ const Value t99405[] = {x_51174, TX(5453), Value(0.0), Value(y_51209), Value(q2_51208), get(t_51175, NM(2001), SITE(65623))}; invoke(t99404, NM(785), SITE(65624), t99405, uint32_t(6)); }); });
}
if (less(get(t_51175, NM(2008), SITE(65625)), Value(99.5), 0)) {
(void)({ const Value t99406 = self; ({ const Value t99407[] = {x_51174, TX(5454), Value((q2_51208 + 8.0)), Value(y_51209), Value(q2_51208), get(t_51175, NM(2008), SITE(65626))}; invoke(t99406, NM(785), SITE(65627), t99407, uint32_t(6)); }); });
}
(void)({ const Value t99408 = x_51174; invoke(t99408, NM(40), SITE(65628), nullptr, uint32_t(0)); });
}
}
double rows6_51192 = (truthy(one11_51180) ? 1.0 : (truthy(desk_51184) ? 2.0 : (truthy(({ const Value t99409 = two11_51185; truthy(t99409) ? t99409 : tall2_51186; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_51179 / 36.0))))))); double n0_51193 = (truthy(desk_51184) ? (cols3_51182 * rows6_51192) : (truthy(({ const Value t99410 = two11_51185; truthy(t99410) ? t99410 : second4_51188; })) ? (rows6_51192 * 2.0) : rows6_51192)); Value all6_51194 = (truthy(bars7_51181) ? ({ const Value t99411 = get(self, NM(2713), SITE(65629)); ({ const Value t99412[] = {Value(function(w7116, "", 1, {}, 2))}; invoke(t99411, NM(70), SITE(65630), t99412, uint32_t(1)); }); }) : ({ const Value t99413 = self; ({ const Value t99414[] = {Value(n0_51193), Value(!!truthy(B14_51176))}; invoke(t99413, NM(446), SITE(65631), t99414, uint32_t(2)); }); })); double n3_51195 = Jmin(n0_51193, num(lengthOf(all6_51194, SITE(65632)))); double L5_51196 = (truthy(second4_51188) ? std::ceil((n3_51195 / 2.0)) : n3_51195); double side8_51197 = (num(({ const Value t99415 = two11_51185; truthy(t99415) ? t99415 : w_51178; })) - num(cw_51189)); Value squat_51198 = ({ const bool t99417 = ((!truthy(B14_51176) && !truthy(desk_51184)) && !truthy(get(G.EYE_113, NM(654), SITE(65633)))); !t99417 ? Value(t99417) : ({ const bool t99416 = (rows6_51192 < 4.0); t99416 ? Value(t99416) : tall2_51186; }); }); double ch2_51199 = (truthy(two11_51185) ? B_2_51191 : (truthy(squat_51198) ? (truthy(tall2_51186) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_51179 / 4.0)) : ((h4_51179 + 16.0) / 4.0)) : ({ double t99420 = (truthy(B14_51176) ? (truthy(({ const Value t99418 = one11_51180; truthy(t99418) ? t99418 : Value(!truthy(get(G.low_68, NM(2579), SITE(65634)))); })) ? 54.0 : 46.0) : (truthy(desk_51184) ? 47.0 : (truthy(({ const double t99419 = up6_51177; !truthy(t99419) ? Value(t99419) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99420, ((h4_51179 - (truthy(one11_51180) ? 52.0 : (truthy(B14_51176) ? (truthy(get(G.low_68, NM(2579), SITE(65635))) ? 42.0 : 26.0) : 2.0))) / rows6_51192)); }))); Value fz_51200 = (truthy(one11_51180) ? Value(15.5) : (truthy(desk_51184) ? ({ const Value t99421[] = {Value((num(cw_51189) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99421, uint32_t(3)); }) : Value(15.5))); double far8_51201 = (truthy(({ const Value t99425 = ({ const bool t99424 = !truthy(desk_51184); !t99424 ? Value(t99424) : get(G.EYE_113, NM(654), SITE(65638)); }); !truthy(t99425) ? t99425 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_51178) - ({ Value t99423 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99423), ({ double t99422 = (num(global(NM(9), SITE(65636))) * 0.335); (t99422 - ((num(global(NM(9), SITE(65637))) - num(w_51178)) / 2.0)); })); })) : 0.0); double y02_51202 = (truthy(two11_51185) ? ((h4_51179 - 17.0) - (ch2_51199 * 4.0)) : (truthy(B14_51176) ? (truthy(get(G.HUD_71, NM(474), SITE(65640))) ? (h4_51179 - 2.0) : ((h4_51179 - (ch2_51199 * rows6_51192)) - (truthy(one11_51180) ? 38.0 : (truthy(get(G.low_68, NM(2579), SITE(65639))) ? 22.0 : 0.0)))) : (up6_51177 + (truthy(squat_51198) ? (h4_51179 - (ch2_51199 * (truthy(tall2_51186) ? Jmax(3.0, L5_51196) : 3.0))) : (truthy(({ const double t99426 = up6_51177; !truthy(t99426) ? Value(t99426) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_51179 - (ch2_51199 * L5_51196)) : ((h4_51179 - (ch2_51199 * (truthy(desk_51184) ? 2.0 : L5_51196))) / 2.0)))))); Value at19_51203 = (truthy(desk_51184) ? Value(function(w7117, "", 1, {Value(cols3_51182), cw_51189, one11_51180, bars7_51181, Value(y02_51202), Value(ch2_51199)}, 2)) : Value(function(w7118, "", 1, {Value(far8_51201), Value(L5_51196), w_51178, cw_51189, Value(n3_51195), Value(up6_51177), Value(h4_51179), Value(side8_51197), Value(y02_51202), Value(ch2_51199)}, 2)));
Value grey2_51204 = (truthy(({ const Value t99427 = B14_51176; truthy(t99427) ? t99427 : desk_51184; })) ? TX(2923) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99428 = TX(2073); set(x_51174, NM(37), t99428, SITE(65641)); t99428; });
(void)({ const double t99431 = (truthy(({ const Value t99430 = B14_51176; !truthy(t99430) ? t99430 : Value(!truthy(({ const Value t99429 = get(G.EYE_113, NM(654), SITE(65644)); !truthy(t99429) ? t99429 : get(G.low_68, NM(2579), SITE(65645)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65642)), NM(473), SITE(65643))))); set(x_51174, NM(25), Value(t99431), SITE(65646)); t99431; });
if (truthy(({ Value t99433; t99433 = ({ const Value t99434 = B14_51176; if (t99434.none()) goto L99432; get(t99434, NM(1146), SITE(65647)); }); L99432: t99433; }))) {
{
double top3_51213 = (truthy(({ const Value t99435 = get(G.low_68, NM(2579), SITE(65648)); !truthy(t99435) ? t99435 : Value(!truthy(get(G.HUD_71, NM(474), SITE(65649)))); })) ? (h4_51179 - 22.0) : (y02_51202 - 21.0));
(void)({ const bool t99436 = false; set(B14_51176, NM(1547), Value(t99436), SITE(65650)); t99436; });
bool full_51214 = ((less(get(G.EYE_113, NM(220), SITE(65651)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2579), SITE(65652)))) && !truthy(get(G.HUD_71, NM(474), SITE(65653)))); Value apart4_51215 = ({ const Value t99437 = get(G.HUD_71, NM(1078), SITE(65654)); !truthy(t99437) ? t99437 : Value(!truthy(get(G.low_68, NM(2579), SITE(65655)))); });
bool worn4_51216 = ((full_51214 || less(get(t_51175, NM(2001), SITE(65656)), Value(99.5), 0)) || less(get(t_51175, NM(2008), SITE(65657)), Value(99.5), 0)); const Value t99439 = listOf((truthy(get(G.low_68, NM(2579), SITE(65659))) ? ({ const Value t99438[] = {get(x_51174, NM(1626), SITE(65658)), Value((top3_51213 + (worn4_51216 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99438, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51217 = element(t99439, 0.0); Value nr_51218 = element(t99439, 1.0);
if ((!truthy(apart4_51215) && (full_51214 || less(get(t_51175, NM(2001), SITE(65660)), Value(99.5), 0)))) {
(void)({ const Value t99440 = B14_51176; ({ const Value t99441[] = {x_51174, nl_51217, Value(top3_51213), TX(5453), ({ const Value t99442 = get(t_51175, NM(2001), SITE(65661)); !t99442.none() ? t99442 : Value(100.0); }), Value(0.0)}; invoke(t99440, NM(2034), SITE(65662), t99441, uint32_t(6)); }); });
}
if ((!truthy(apart4_51215) && (full_51214 || less(get(t_51175, NM(2008), SITE(65663)), Value(99.5), 0)))) {
(void)({ const Value t99443 = B14_51176; ({ const Value t99444[] = {x_51174, Value((num(wB_51183) - num(nr_51218))), Value(top3_51213), TX(5454), ({ const Value t99445 = get(t_51175, NM(2008), SITE(65664)); !t99445.none() ? t99445 : Value(100.0); }), Value(1.0)}; invoke(t99443, NM(2034), SITE(65665), t99444, uint32_t(6)); }); });
}
Value L6_51219 = made(SHAPE(1270), {Value(((num(add(wB_51183, nl_51217)) - num(nr_51218)) / 2.0)), Value((worn4_51216 ? ((((num(wB_51183) - num(nl_51217)) - num(nr_51218)) / 2.0) - 54.0) : (((num(wB_51183) - num(nl_51217)) - num(nr_51218)) / 2.0))), Value((top3_51213 + (worn4_51216 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51215)) {
(void)({ const Value t99446 = B14_51176; ({ const Value t99447[] = {x_51174, t_51175, L6_51219, Value(less(get(B14_51176, NM(639), SITE(65666)), Value(0.0), 1))}; invoke(t99446, NM(197), SITE(65667), t99447, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2579), SITE(65668)))) {
{
if (truthy(get(G.HUD_71, NM(474), SITE(65669)))) {
{
(void)({ const double t99448 = 0.0; set(B14_51176, NM(1427), Value(t99448), SITE(65670)); t99448; });
(void)({ const Value t99449 = w_51178; set(B14_51176, NM(2717), t99449, SITE(65671)); t99449; });
}
}
(void)({ const Value t99450 = B14_51176; ({ const Value t99451[] = {x_51174, t_51175, ({ Obj* t99452 = object(2); copyInto(t99452, L6_51219); t99452->put(NM(2096), Value((top3_51213 + (truthy(get(G.HUD_71, NM(474), SITE(65672))) ? (worn4_51216 ? (-2.0) : 8.0) : 22.0)))); Value{t99452}; })}; invoke(t99450, NM(754), SITE(65673), t99451, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(474), SITE(65674)))) {
{
if (!truthy(apart4_51215)) {
(void)({ const Value t99453 = B14_51176; ({ const Value t99454[] = {x_51174, t_51175, L6_51219}; invoke(t99453, NM(754), SITE(65675), t99454, uint32_t(3)); }); });
}
}
} else {
{
double v_51220 = std::fabs(Jround(num(({ const Value t99455 = get(self, NM(1005), SITE(65676)); ({ const Value t99456[] = {TX(1814), Value(({ Value t99458 = ({ const Value t99457 = get(t_51175, NM(1992), SITE(65677)); truthy(t99457) ? t99457 : Value(0.0); }); (num(t99458) * num(get(G.U_21, NM(152), SITE(65678)))); })), Value(300.0), Value(0.0)}; invoke(t99455, NM(81), SITE(65679), t99456, uint32_t(4)); }); })))); double y_51221 = (top3_51213 + 15.0);
if ((less(get(t_51175, NM(449), SITE(65680)), Value(0.0), 1) && !truthy(({ const Value t99461 = get(G.HUD_71, NM(1078), SITE(65681)); !truthy(t99461) ? t99461 : ({ const Value t99459 = get(get(global(NM(5), SITE(65682)), NM(6), SITE(65683)), NM(18), SITE(65684)); ({ const Value t99460[] = {TX(3016)}; invoke(t99459, NM(2097), SITE(65685), t99460, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99463 = ({ const Value t99462[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99462, uint32_t(2)); }); set(x_51174, NM(26), t99463, SITE(65686)); t99463; });
Value u_51222 = get(({ const Value t99464 = x_51174; ({ const Value t99465[] = {get(G.U_21, NM(126), SITE(65687))}; invoke(t99464, NM(28), SITE(65688), t99465, uint32_t(1)); }); }), NM(29), SITE(65689));
double z__51223 = (less(w_51178, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99467 = ({ const Value t99466[] = {Value(z__51223), Value(600.0)}; call(G.F_31, undefined, t99466, uint32_t(2)); }); set(x_51174, NM(26), t99467, SITE(65690)); t99467; });
Value n4_51224 = get(({ const Value t99468 = x_51174; ({ const Value t99469[] = {TX(5442)}; invoke(t99468, NM(28), SITE(65691), t99469, uint32_t(1)); }); }), NM(29), SITE(65692)); double l_51225 = ({ double t99471 = ({ double t99470 = (num(w_51178) / 2.0); (t99470 - (num(add(add(n4_51224, u_51222), Value(36.0))) / 2.0)); }); (t99471 - (less(w_51178, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99473 = (equal(get(t_51175, NM(38), SITE(65695)), Value((-1.0))) ? TX(17) : (!truthy(get(t_51175, NM(38), SITE(65694))) ? TX(18) : get(t_51175, NM(38), SITE(65693)))); Value t99474 = ({ const Value t99472[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99472, uint32_t(2)); }); f4(x_51174, t99473, Value((l_51225 + 8.0)), Value(y_51221), t99474, get(G.C_30, NM(211), SITE(65696)), TX(11)); });
(void)({ Value t99476 = add(Value((l_51225 + 32.0)), n4_51224); Value t99477 = ({ const Value t99475[] = {Value(z__51223), Value(600.0)}; call(G.F_31, undefined, t99475, uint32_t(2)); }); f4(x_51174, Value(v_51220), t99476, Value(y_51221), t99477, get(G.C_30, NM(39), SITE(65697)), undefined); });
(void)({ const Value t99478[] = {x_51174, get(G.U_21, NM(126), SITE(65698)), add(Value((l_51225 + 36.0)), n4_51224), Value(y_51221), Value(12.5), get(G.C_30, NM(211), SITE(65699))}; call(G.label_60, undefined, t99478, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1078), SITE(65700)))) {
{
(void)({ const Value t99479 = TX(496); set(x_51174, NM(37), t99479, SITE(65701)); t99479; });
(void)({ const double t99480 = 0.0; set(x_51174, NM(25), Value(t99480), SITE(65702)); t99480; });
return undefined;
}
}
(void)({ const double t99481 = ((num(w_51178) / 2.0) - 90.0); set(B14_51176, NM(1427), Value(t99481), SITE(65703)); t99481; });
(void)({ const double t99482 = ((num(w_51178) / 2.0) + 90.0); set(B14_51176, NM(2717), Value(t99482), SITE(65704)); t99482; });
(void)({ const Value t99483 = B14_51176; ({ const Value t99484[] = {x_51174, t_51175, ({ Obj* t99485 = object(2); copyInto(t99485, L6_51219); t99485->put(NM(2096), Value((top3_51213 - 8.0))); Value{t99485}; })}; invoke(t99483, NM(754), SITE(65705), t99484, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(474), SITE(65706))) && !truthy(({ const double t99486 = up6_51177; !truthy(t99486) ? Value(t99486) : Value(less(get(G.HUD_71, NM(452), SITE(65707)), Value(0.0), 1)); })))) {
(void)({ Value t99492 = G.HUD_71; ({ const Value t99491 = ({ const Value t99489 = ({ const Value t99487 = all6_51194; ({ const Value t99488[] = {Value(0.0), Value(n3_51195)}; invoke(t99487, NM(74), SITE(65708), t99488, uint32_t(2)); }); }); ({ const Value t99490[] = {Value(function(w7119, "", 1, {}, 2))}; invoke(t99489, NM(16), SITE(65709), t99490, uint32_t(1)); }); }); set(t99492, NM(2251), t99491, SITE(65710)); t99491; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2251), SITE(65711)), SITE(65712)))) {
(void)({ const Value t99495 = ({ const Value t99493 = all6_51194; ({ const Value t99494[] = {Value(0.0), Value(n3_51195)}; invoke(t99493, NM(74), SITE(65713), t99494, uint32_t(2)); }); }); ({ const Value t99496[] = {Value(function(w7120, "", 2, {at19_51203, Value(ch2_51199), t_51175, cw_51189, x_51174, B14_51176, fz_51200, desk_51184, grey2_51204, self}, 2))}; invoke(t99495, NM(21), SITE(65714), t99496, uint32_t(1)); }); });
}
(void)({ const double t99497 = 1.0; set(x_51174, NM(30), Value(t99497), SITE(65715)); t99497; });
(void)({ const Value t99498 = TX(496); set(x_51174, NM(37), t99498, SITE(65716)); t99498; });
(void)({ const double t99499 = 0.0; set(x_51174, NM(25), Value(t99499), SITE(65717)); t99499; });
return undefined;
}
// topOf2 1510
Value f7164(Value km_51450, Value U2_51413) { 
return (f7163(U2_51413) ? Value((std::ceil((((num(km_51450) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51450);
}
// live 5223
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53376 = c[0]; Value S44_53377 = c[1]; Value D11_53378 = c[2]; Value v_53379 = c[3]; 
Value t_53380 = get(v_53379, NM(174), SITE(68806));
(void)({ const Value t104456 = p_53376; ({ const Value t104457[] = {get(v_53379, NM(38), SITE(68807)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104458 = v_53379; ({ const Value t104459[] = {TX(6237), TX(6240)}; invoke(t104458, NM(190), SITE(68808), t104459, uint32_t(2)); }); }), ({ Obj* t104460 = object(2); copyInto(t104460, G.SQUARE_169); t104460->put(NM(1961), Value(29.0)); Value{t104460}; })}; invoke(t104456, NM(2747), SITE(68809), t104457, uint32_t(6)); }); });
(void)({ const Value t104461 = p_53376; ({ const Value t104462[] = {Value(0.0), Value(0.0), ({ const Value t104463 = p_53376; ({ const Value t104464[] = {S44_53377, get(v_53379, NM(0), SITE(68810))}; invoke(t104463, NM(1510), SITE(68811), t104464, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104461, NM(1520), SITE(68812), t104462, uint32_t(8)); }); });
(void)({ const Value t104465 = p_53376; ({ const Value t104466[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104465, NM(349), SITE(68813), t104466, uint32_t(4)); }); });
(void)({ const Value t104467 = p_53376; ({ const Value t104468[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104467, NM(48), SITE(68814), t104468, uint32_t(5)); }); });
(void)({ const Value t104469[] = {p_53376, get(v_53379, NM(1119), SITE(68815)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104469, uint32_t(7)); });
(void)({ const Value t104470 = p_53376; ({ const Value t104471[] = {get(v_53379, NM(2755), SITE(68816)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104470, NM(39), SITE(68817), t104471, uint32_t(5)); }); });
for (Walk t104472(listed({listed({Value((-18.0)), ({ const Value t104474[] = {t_53380}; call(G.oilT_155, undefined, t104474, uint32_t(1)); }), Value(less(get(t_53380, NM(2544), SITE(68818)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104475[] = {t_53380}; call(G.water_156, undefined, t104475, uint32_t(1)); }), Value(less(get(t_53380, NM(2710), SITE(68819)), Value(108.0), 1))})})); t104472.next();) { const Value t104473 = listOf(t104472.now()); Value y_53381 = element(t104473, 0.0); Value f3_53382 = element(t104473, 1.0); Value hot3_53383 = element(t104473, 2.0);
{ double i_53384 = 0.0;
for (; (i_53384 < 7.0); (i_53384 = (i_53384 + 1.0))) {
(void)({ const Value t104477 = p_53376; ({ const Value t104478[] = {Value(((-133.0) + (i_53384 * 4.6))), Value((num(y_53381) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53384 / 7.0)), f3_53382, 0) ? (truthy(hot3_53383) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104477, NM(120), SITE(68820), t104478, uint32_t(5)); }); });
} }
}
return undefined;
}
// major 5804
Value w7507(const Call& c) { (void)c;     Value r4_53608 = c[0]; 
return Value((less(r4_53608, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 8007
Value w7740(const Call& c) { (void)c;     Value c2_54695 = c[0]; 
return Value(equal(element(c2_54695, 0.0), TX(5464)));
}
// size2 8326
double f7784(Value s2_54912, Value far8_54891, Value c2_54866, Box* h4_54888) { 
return ({ double t108684 = (({ double t108683 = (num(lengthOf(s2_54912, SITE(72155))) * num(far8_54891)); (t108683 - num(({ const Value t108682 = get(get(c2_54866, NM(268), SITE(72156)), NM(359), SITE(72157)); !t108682.none() ? t108682 : Value(0.24); }))); }) + 0.1); (t108684 * num(h4_54888->v)); });
}
// step 8938
Value w7862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55205 = c[0]; Value dt_55206 = c[1]; 
if (truthy(({ Value t109537; t109537 = ({ const Value t109538 = q2_55205; if (t109538.none()) goto L109536; get(t109538, NM(2868), SITE(73015)); }); L109536: t109537; }))) {
(void)({ const Value t109539 = self; ({ const Value t109540[] = {get(q2_55205, NM(2868), SITE(73016))}; invoke(t109539, NM(1182), SITE(73017), t109540, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(73018)), Value(0.0), 1)) {
{
(void)({ const Value t109541 = self; const Value t109543 = get(t109541, NM(12), SITE(73019)); const double t109544 = (num(t109543) - num(dt_55206)); set(t109541, NM(12), Value(t109544), SITE(73020)); t109544; });
if (truthy(({ Value t109546; t109546 = ({ const Value t109547 = q2_55205; if (t109547.none()) goto L109545; get(t109547, NM(815), SITE(73021)); }); L109545: t109546; }))) {
(void)({ const double t109548 = 0.0; set(self, NM(12), Value(t109548), SITE(73022)); t109548; });
} else {
return made(SHAPE(1408), {Value(true), Value(0.0), get(self, NM(2868), SITE(73023)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109550 = ({ const bool t109549 = !truthy(q2_55205); t109549 ? Value(t109549) : get(q2_55205, NM(220), SITE(73024)); }); truthy(t109550) ? t109550 : Value(!truthy(get(q2_55205, NM(815), SITE(73025)))); }))) {
{
if (truthy(({ const Value t109551 = get(self, NM(174), SITE(73026)); truthy(t109551) ? t109551 : get(self, NM(152), SITE(73027)); }))) {
(void)({ const Value t109552 = self; invoke(t109552, NM(442), SITE(73028), nullptr, uint32_t(0)); });
}
return made(SHAPE(1408), {Value(false), Value((truthy(({ Value t109554; t109554 = ({ const Value t109555 = q2_55205; if (t109555.none()) goto L109553; get(t109555, NM(220), SITE(73029)); }); L109553: t109554; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109556 = self; const Value t109558 = get(t109556, NM(174), SITE(73030)); const Value t109559 = add(t109558, dt_55206); set(t109556, NM(174), t109559, SITE(73031)); t109559; });
Value l_55207 = get(q2_55205, NM(815), SITE(73032)); double k_55208 = ({ Value t109564 = ({ const Value t109560 = l_55207; ({ const Value t109561[] = {Value(function(w7863, "", 2, {}, 2)), Value(0.0)}; invoke(t109560, NM(132), SITE(73033), t109561, uint32_t(2)); }); }); (num(t109564) / num(({ const Value t109562 = l_55207; ({ const Value t109563[] = {Value(function(w7864, "", 2, {}, 2)), Value(0.0)}; invoke(t109562, NM(132), SITE(73034), t109563, uint32_t(2)); }); }))); });
if (less(Value(k_55208), add(get(self, NM(152), SITE(73035)), Value(0.0001)), 1)) {
{
(void)({ const double t109565 = Jmin(1.0, k_55208); set(self, NM(152), Value(t109565), SITE(73036)); t109565; });
(void)({ const double t109566 = 0.0; set(self, NM(757), Value(t109566), SITE(73037)); t109566; });
}
} else {
(void)({ const Value t109567 = self; const Value t109569 = get(t109567, NM(757), SITE(73038)); const Value t109570 = add(t109569, dt_55206); set(t109567, NM(757), t109570, SITE(73039)); t109570; });
}
Value i_55209 = ({ const Value t109571 = l_55207; ({ const Value t109572[] = {Value(function(w7865, "", 1, {}, 2))}; invoke(t109571, NM(686), SITE(73040), t109572, uint32_t(1)); }); });
if (less(i_55209, Value(0.0), 0)) {
(void)(i_55209 = Value((num(lengthOf(l_55207, SITE(73041))) - 1.0)));
}
(void)({ const double t109575 = ({ Value t109574 = get(self, NM(1642), SITE(73042)); Jmax(num(t109574), ({ Value t109573 = i_55209; Jmin(num(t109573), (num(lengthOf(l_55207, SITE(73043))) - 1.0)); })); }); set(self, NM(1642), Value(t109575), SITE(73044)); t109575; });
(void)({ const Value t109580 = ({ const Value t109579 = ({ Value t109577; t109577 = ({ const Value t109578 = element(l_55207, get(self, NM(1642), SITE(73045))); if (t109578.none()) goto L109576; element(t109578, 0.0); }); L109576: t109577; }); truthy(t109579) ? t109579 : TX(2); }); set(self, NM(39), t109580, SITE(73046)); t109580; });
if ((({ Value t109581 = get(self, NM(174), SITE(73047)); less(t109581, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(73048)), Value(0.999), 0))) {
(void)({ const bool t109582 = true; set(self, NM(233), Value(t109582), SITE(73049)); t109582; });
}
return made(SHAPE(1409), {get(self, NM(233), SITE(73050)), get(self, NM(152), SITE(73051)), get(self, NM(39), SITE(73052)), Value(false), Value(true), Value(({ Value t109583 = get(self, NM(757), SITE(73053)); less(t109583, Value(G.GIVE_UP_254), 1); }))});
}
// function 10457
Value w7967(const Call& c) { (void)c;   const Value g_55865 = c.fn->held_()[0];  const Value t110811 = listOf(c[0]); Value c2_55866 = element(t110811, 0.0); Value p_55867 = element(t110811, 1.0); 
return ({ const Value t110812 = g_55865; ({ const Value t110813[] = {p_55867, c2_55866}; invoke(t110812, NM(45), SITE(73942), t110813, uint32_t(2)); }); });
}
// g 10929
Value f8028(Value v_56108, Value s2_56102) { 
return listed({add(element(v_56108, 0.0), Value(1.6)), Value((num(element(v_56108, 1.0)) - 2.0)), Value((num(s2_56102) * (std::fabs(num(element(v_56108, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// function 11197
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56263 = c[0]; 
return ({ const Value t111476[] = {K2_56247, listed({Value(100.0), Value(21.0), Value((num(s2_56263) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56263) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111476, uint32_t(5)); });
}
// I 11312
Value w8078(const Call& c) { (void)c;     Value a2_56291 = c[0]; Value b_56292 = c[1]; Value t_56293 = c[2]; 
return add(a2_56291, Value(((num(b_56292) - num(a2_56291)) * num(t_56293))));
}
// function 13164
Value w8222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56677 = c.fn->held_()[0];   
for (Walk t113527(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113527.next();) { Value x_56679 = t113527.now();
(void)({ const Value t113528 = P15_56677; ({ const Value t113529[] = {({ const Value t113530[] = {Value((num(x_56679) - 15.0)), Value(120.0), add(x_56679, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113530, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113528, NM(116), SITE(74766), t113529, uint32_t(3)); }); });
}
(void)({ const Value t113531 = P15_56677; ({ const Value t113532[] = {({ const Value t113533[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113533, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113531, NM(116), SITE(74767), t113532, uint32_t(3)); }); });
return undefined;
}
// trunk 14947
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57013 = c[0]; Value y02_57014 = c[1]; Value y12_57015 = c[2]; Value x02_57016 = c[3]; Value x12_57017 = c[4]; Value col_57018 = c[5]; 
if (truthy(({ const Value t115289 = P15_57013; invoke(t115289, NM(200), SITE(75304), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_57019 = glue({TX(89), Value((-num(x02_57016))), TX(1), y02_57014, TX(124), Value(((-num(x02_57016)) * 0.9)), TX(1), ({ const Value t115290[] = {y02_57014, y12_57015, Value(0.35)}; call(G.I_443, undefined, t115290, uint32_t(3)); }), TX(67), Value(((-num(x12_57017)) * 0.86)), TX(1), ({ const Value t115291[] = {y02_57014, y12_57015, Value(0.5)}; call(G.I_443, undefined, t115291, uint32_t(3)); }), TX(67), Value((-num(x12_57017))), TX(1), Value((num(y12_57015) - 9.0)), TX(124), Value(((-num(x12_57017)) * 0.96)), TX(1), Value((num(y12_57015) - 1.0)), TX(67), Value(((-num(x12_57017)) * 0.5)), TX(1), add(y12_57015, Value(2.0)), TX(160), add(y12_57015, Value(4.0)), TX(124), Value((num(x12_57017) * 0.5)), TX(1), add(y12_57015, Value(2.0)), TX(67), Value((num(x12_57017) * 0.96)), TX(1), Value((num(y12_57015) - 1.0)), TX(67), x12_57017, TX(1), Value((num(y12_57015) - 9.0)), TX(124), Value((num(x12_57017) * 0.86)), TX(1), ({ const Value t115292[] = {y02_57014, y12_57015, Value(0.5)}; call(G.I_443, undefined, t115292, uint32_t(3)); }), TX(67), Value((num(x02_57016) * 0.9)), TX(1), ({ const Value t115293[] = {y02_57014, y12_57015, Value(0.35)}; call(G.I_443, undefined, t115293, uint32_t(3)); }), TX(67), x02_57016, TX(1), y02_57014, TX(91)});
(void)({ const Value t115294 = P15_57013; ({ const Value t115295[] = {d_57019, col_57018}; invoke(t115294, NM(116), SITE(75305), t115295, uint32_t(2)); }); });
(void)({ const Value t115296 = P15_57013; ({ const Value t115297[] = {d_57019, y02_57014, add(y12_57015, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t115296, NM(127), SITE(75306), t115297, uint32_t(4)); }); });
(void)({ const Value t115298 = P15_57013; ({ const Value t115299[] = {d_57019, Value((-num(x12_57017))), x12_57017, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t115298, NM(131), SITE(75307), t115299, uint32_t(4)); }); });
return d_57019;
}
// lid 15854
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57197 = c[0]; 
(void)f146(P15_57197);
(void)({ const Value t116405 = P15_57197; ({ const Value t116406[] = {({ const Value t116407[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116407, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116405, NM(116), SITE(75726), t116406, uint32_t(3)); }); });
return undefined;
}
// memo 16228
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value k_57259 = c[0]; Value f3_57260 = c[1]; 
Value v_57261 = ({ const Value t116769 = G.kept_572; ({ const Value t116770[] = {k_57259}; invoke(t116769, NM(75), SITE(75825), t116770, uint32_t(1)); }); });
if (!truthy(v_57261)) {
(void)({ const Value t116771 = G.kept_572; ({ const Value t116772[] = {k_57259, (v_57261 = call(f3_57260, undefined, nullptr, uint32_t(0)))}; invoke(t116771, NM(76), SITE(75826), t116772, uint32_t(2)); }); });
}
return v_57261;
}
// rear 16638
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57367 = c[0]; 
Value B14_57368 = ({ const Value t117582[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117582, uint32_t(2)); });
(void)({ const Value t117583 = P15_57367; ({ const Value t117584[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117583, NM(150), SITE(76106), t117584, uint32_t(3)); }); });
(void)({ const Value t117585 = P15_57367; ({ const Value t117586[] = {({ const Value t117587[] = {TX(7442)}; call(G.m_577, undefined, t117587, uint32_t(1)); }), TX(70)}; invoke(t117585, NM(116), SITE(76107), t117586, uint32_t(2)); }); });
(void)({ const Value t117588 = P15_57367; ({ const Value t117589[] = {B14_57368}; invoke(t117588, NM(116), SITE(76108), t117589, uint32_t(1)); }); });
(void)({ const Value t117590[] = {P15_57367, B14_57368, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117590, uint32_t(6)); });
if (!truthy(get(get(P15_57367, NM(171), SITE(76109)), NM(1194), SITE(76110)))) {
(void)({ const Value t117591 = P15_57367; ({ const Value t117592[] = {({ const Value t117593[] = {TX(7443)}; call(G.s_576, undefined, t117593, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117591, NM(135), SITE(76111), t117592, uint32_t(4)); }); });
}
Value G23_57369 = ({ const Value t117594[] = {TX(7444)}; call(G.m_577, undefined, t117594, uint32_t(1)); });
(void)({ const Value t117595 = P15_57367; ({ const Value t117596[] = {G23_57369, TX(70)}; invoke(t117595, NM(116), SITE(76112), t117596, uint32_t(2)); }); });
(void)({ const Value t117597 = P15_57367; ({ const Value t117598[] = {({ const Value t117599[] = {TX(7445)}; call(G.m_577, undefined, t117599, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117597, NM(127), SITE(76113), t117598, uint32_t(4)); }); });
(void)({ const Value t117600 = P15_57367; ({ const Value t117601[] = {G23_57369, Value(0.4), TX(123), Value(0.6)}; invoke(t117600, NM(117), SITE(76114), t117601, uint32_t(4)); }); });
(void)({ const Value t117602 = P15_57367; ({ const Value t117603[] = {({ const Value t117604[] = {TX(7446)}; call(G.s_576, undefined, t117604, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117602, NM(117), SITE(76115), t117603, uint32_t(4)); }); });
(void)({ const Value t117605 = P15_57367; ({ const Value t117606[] = {({ const Value t117607[] = {TX(7447)}; call(G.s_576, undefined, t117607, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117605, NM(135), SITE(76116), t117606, uint32_t(4)); }); });
(void)({ const Value t117608 = P15_57367; ({ const Value t117609[] = {({ const Value t117610[] = {TX(7448)}; call(G.s_576, undefined, t117610, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117608, NM(128), SITE(76117), t117609, uint32_t(4)); }); });
(void)({ const Value t117611 = P15_57367; ({ const Value t117612[] = {({ const Value t117613[] = {TX(7449)}; call(G.m_577, undefined, t117613, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117611, NM(127), SITE(76118), t117612, uint32_t(4)); }); });
(void)({ const Value t117614 = P15_57367; ({ const Value t117615[] = {({ const Value t117616[] = {TX(7450)}; call(G.m_577, undefined, t117616, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117614, NM(116), SITE(76119), t117615, uint32_t(3)); }); });
(void)({ const Value t117617 = P15_57367; ({ const Value t117618[] = {({ const Value t117619[] = {TX(7450)}; call(G.m_577, undefined, t117619, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117617, NM(117), SITE(76120), t117618, uint32_t(4)); }); });
(void)({ const Value t117620 = P15_57367; ({ const Value t117621[] = {({ const Value t117622[] = {TX(7451)}; call(G.m_577, undefined, t117622, uint32_t(1)); }), TX(70)}; invoke(t117620, NM(116), SITE(76121), t117621, uint32_t(2)); }); });
{ double i_57371 = 0.0;
for (; (i_57371 < 8.0); (i_57371 = (i_57371 + 1.0))) {
(void)({ const Value t117624 = P15_57367; ({ const Value t117625[] = {({ const Value t117626[] = {glue({TX(7452), Value((77.6 + (i_57371 * 1.34))), TX(160), Value((78.8 + (i_57371 * 1.4))), TX(7453), Value((77.6 + (i_57371 * 1.34)))})}; call(G.s_576, undefined, t117626, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117624, NM(117), SITE(76122), t117625, uint32_t(4)); }); });
} }
(void)({ const Value t117627 = P15_57367; ({ const Value t117628[] = {TX(287), ({ const Value t117629[] = {TX(7454)}; call(G.m_577, undefined, t117629, uint32_t(1)); }), TX(6947)}; invoke(t117627, NM(133), SITE(76123), t117628, uint32_t(3)); }); });
Value L5_57370 = ({ const Value t117630[] = {TX(7455)}; call(G.m_577, undefined, t117630, uint32_t(1)); });
(void)({ const Value t117631 = P15_57367; ({ const Value t117632[] = {L5_57370, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117631, NM(116), SITE(76124), t117632, uint32_t(2)); }); });
(void)({ const Value t117633 = P15_57367; ({ const Value t117634[] = {TX(143), ({ const Value t117635[] = {TX(7456)}; call(G.s_576, undefined, t117635, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117633, NM(133), SITE(76125), t117634, uint32_t(3)); }); });
(void)({ const Value t117636 = P15_57367; ({ const Value t117637[] = {TX(60), ({ const Value t117638[] = {TX(7457)}; call(G.s_576, undefined, t117638, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117636, NM(133), SITE(76126), t117637, uint32_t(3)); }); });
(void)({ const Value t117639 = P15_57367; ({ const Value t117640[] = {TX(279), ({ const Value t117641[] = {TX(7458)}; call(G.s_576, undefined, t117641, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117639, NM(133), SITE(76127), t117640, uint32_t(3)); }); });
(void)({ const Value t117642 = P15_57367; ({ const Value t117643[] = {TX(279), ({ const Value t117644[] = {TX(7459)}; call(G.s_576, undefined, t117644, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117642, NM(133), SITE(76128), t117643, uint32_t(3)); }); });
(void)({ const Value t117645 = P15_57367; ({ const Value t117646[] = {({ const Value t117647[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117647, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117645, NM(129), SITE(76129), t117646, uint32_t(2)); }); });
(void)({ const Value t117648 = P15_57367; ({ const Value t117649[] = {TX(144), ({ const Value t117650[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117650, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117648, NM(133), SITE(76130), t117649, uint32_t(3)); }); });
(void)({ const Value t117651 = P15_57367; ({ const Value t117652[] = {L5_57370, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117651, NM(127), SITE(76131), t117652, uint32_t(4)); }); });
{ double y_57372 = 55.4;
for (; (y_57372 < 63.0); (void)(y_57372 = (y_57372 + 1.9))) {
(void)({ const Value t117654 = P15_57367; ({ const Value t117655[] = {glue({TX(7460), Value(y_57372), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117654, NM(117), SITE(76132), t117655, uint32_t(4)); }); });
} }
(void)({ const Value t117656 = P15_57367; ({ const Value t117657[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117656, NM(128), SITE(76133), t117657, uint32_t(4)); }); });
(void)({ const Value t117658 = P15_57367; ({ const Value t117659[] = {L5_57370, Value(0.4), TX(123), Value(0.7)}; invoke(t117658, NM(117), SITE(76134), t117659, uint32_t(4)); }); });
(void)({ const Value t117660 = P15_57367; ({ const Value t117661[] = {({ const Value t117662[] = {TX(7463)}; call(G.s_576, undefined, t117662, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117660, NM(128), SITE(76135), t117661, uint32_t(4)); }); });
(void)({ const Value t117663[] = {P15_57367, B14_57368, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117663, uint32_t(6)); });
(void)({ const Value t117664 = P15_57367; ({ const Value t117665[] = {({ const Value t117666[] = {TX(7464)}; call(G.m_577, undefined, t117666, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117664, NM(127), SITE(76136), t117665, uint32_t(4)); }); });
(void)({ const Value t117667 = P15_57367; ({ const Value t117668[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117667, NM(136), SITE(76137), t117668, uint32_t(4)); }); });
(void)({ const Value t117669 = P15_57367; ({ const Value t117670[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117669, NM(117), SITE(76138), t117670, uint32_t(4)); }); });
(void)({ const Value t117671 = P15_57367; ({ const Value t117672[] = {({ const Value t117673[] = {TX(7466)}; call(G.s_576, undefined, t117673, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117671, NM(128), SITE(76139), t117672, uint32_t(4)); }); });
(void)({ const Value t117674 = P15_57367; ({ const Value t117675[] = {({ const Value t117676[] = {TX(7467)}; call(G.m_577, undefined, t117676, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t117674, NM(127), SITE(76140), t117675, uint32_t(4)); }); });
(void)({ const Value t117677 = P15_57367; ({ const Value t117678[] = {({ const Value t117679[] = {TX(7468)}; call(G.s_576, undefined, t117679, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117677, NM(129), SITE(76141), t117678, uint32_t(2)); }); });
(void)({ const Value t117680 = P15_57367; ({ const Value t117681[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117680, NM(153), SITE(76142), t117681, uint32_t(4)); }); });
(void)({ const Value t117682 = P15_57367; ({ const Value t117683[] = {({ const Value t117684[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117684, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117682, NM(128), SITE(76143), t117683, uint32_t(4)); }); });
return undefined;
}
// ARM 19713
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57943 = c[0]; 
return listed({({ const Value t121418[] = {get(a2_57943, NM(259), SITE(77464)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121418, uint32_t(3)); }), ({ const Value t121419[] = {({ const Value t121420[] = {get(a2_57943, NM(259), SITE(77465)), get(a2_57943, NM(547), SITE(77466)), Value(0.3)}; call(G.at2_635, undefined, t121420, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121419, uint32_t(3)); }), ({ const Value t121421[] = {({ const Value t121422[] = {get(a2_57943, NM(259), SITE(77467)), get(a2_57943, NM(547), SITE(77468)), Value(0.75)}; call(G.at2_635, undefined, t121422, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121421, uint32_t(3)); }), ({ const Value t121423[] = {({ const Value t121424[] = {get(a2_57943, NM(259), SITE(77469)), get(a2_57943, NM(547), SITE(77470)), Value(0.96)}; call(G.at2_635, undefined, t121424, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121423, uint32_t(3)); }), ({ const Value t121425[] = {({ const Value t121426[] = {get(a2_57943, NM(547), SITE(77471)), get(a2_57943, NM(2893), SITE(77472)), Value(0.12)}; call(G.at2_635, undefined, t121426, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121425, uint32_t(3)); }), ({ const Value t121427[] = {({ const Value t121428[] = {get(a2_57943, NM(547), SITE(77473)), get(a2_57943, NM(2893), SITE(77474)), Value(0.4)}; call(G.at2_635, undefined, t121428, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121427, uint32_t(3)); }), ({ const Value t121429[] = {({ const Value t121430[] = {get(a2_57943, NM(547), SITE(77475)), get(a2_57943, NM(2893), SITE(77476)), Value(0.97)}; call(G.at2_635, undefined, t121430, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121429, uint32_t(3)); })});
}
// function 20213
Value w8630(const Call& c) { (void)c;     Value q2_58107 = c[0]; 
return ({ const Value t121781 = q2_58107; ({ const Value t121782[] = {TX(243)}; invoke(t121781, NM(20), SITE(77698), t121782, uint32_t(1)); }); });
}
// function 20214
Value w8633(const Call& c) { (void)c;     Value q2_58110 = c[0]; 
return ({ const Value t121791 = ({ const Value t121789 = q2_58110; ({ const Value t121790[] = {TX(1)}; invoke(t121789, NM(20), SITE(77702), t121790, uint32_t(1)); }); }); ({ const Value t121792[] = {global(NM(305), SITE(77703))}; invoke(t121791, NM(16), SITE(77704), t121792, uint32_t(1)); }); });
}
// arc 23788
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58185 = c[0]; Value y_58186 = c[1]; Value r4_58187 = c[2]; Value a3_58188 = c[3]; Value b2_58189 = c[4]; Value cc_58190 = c[5]; 
double d_58191 = (num(b2_58189) - num(a3_58188));
if (truthy(({ const Value t121920 = cc_58190; !truthy(t121920) ? t121920 : Value((d_58191 > 0.0)); }))) {
(void)(d_58191 = ({ double t121921 = d_58191; (t121921 - G.TAU6_678); }));
}
if ((!truthy(cc_58190) && (d_58191 < 0.0))) {
(void)(d_58191 = ({ double t121922 = d_58191; (t121922 + G.TAU6_678); }));
}
{ double i_58192 = 0.0;
for (; (i_58192 <= 8.0); (i_58192 = (i_58192 + 1.0))) {
(void)({ Value t121928 = ({ Value t121925 = add(x_58185, ox_58158->v); add(t121925, Value((num(r4_58187) * std::cos(num(add(a3_58188, Value((({ double t121924 = d_58191; (t121924 * i_58192); }) / 8.0)))))))); }); f8642(t121928, ({ Value t121927 = add(y_58186, oy_58159->v); add(t121927, Value((num(r4_58187) * std::sin(num(add(a3_58188, Value((({ double t121926 = d_58191; (t121926 * i_58192); }) / 8.0)))))))); }), B14_58156, P15_58157); });
} }
(void)({ const Value t121929 = p_58154; ({ const Value t121930[] = {add(x_58185, ox_58158->v), add(y_58186, oy_58159->v), r4_58187, a3_58188, b2_58189, cc_58190}; invoke(t121929, NM(275), SITE(77759), t121930, uint32_t(6)); }); });
return undefined;
}
// LIT2 25488
Value w8731(const Call& c) { (void)c;     Value P15_58434 = c[0]; 
return Value((equal(get(get(P15_58434, NM(171), SITE(77992)), NM(66), SITE(77993)), TX(8183)) || less(({ Value t122400; t122400 = ({ const Value t122401 = get(get(P15_58434, NM(171), SITE(77994)), NM(66), SITE(77995)); if (t122401.none()) goto L122399; get(t122401, NM(433), SITE(77996)); }); L122399: t122400; }), Value(0.25), 1)));
}
// rear 27568
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58897 = c[0]; 
(void)({ const Value t126426[] = {P15_58897, glue({TX(8896)})}; call(G.draw_786, undefined, t126426, uint32_t(2)); });
(void)({ const Value t126427 = P15_58897; ({ const Value t126428[] = {G.wing_794, TX(128)}; invoke(t126427, NM(129), SITE(79393), t126428, uint32_t(2)); }); });
(void)({ const Value t126429 = P15_58897; ({ const Value t126430[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126429, NM(135), SITE(79394), t126430, uint32_t(4)); }); });
(void)({ const Value t126431[] = {P15_58897, glue({TX(8897)})}; call(G.draw_786, undefined, t126431, uint32_t(2)); });
(void)({ const Value t126432[] = {P15_58897, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126432, uint32_t(4)); });
(void)({ const Value t126433[] = {P15_58897, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126433, uint32_t(3)); });
(void)({ const Value t126434[] = {P15_58897, glue({TX(8898)})}; call(G.draw_786, undefined, t126434, uint32_t(2)); });
(void)({ const Value t126435 = P15_58897; ({ const Value t126436[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126435, NM(136), SITE(79395), t126436, uint32_t(4)); }); });
return undefined;
}
// g 31683
Value f9017(double d_59902) { Globals& G = *now_; 
return ({ const Value t132778[] = {glue({TX(122), Value((61.0 - d_59902)), TX(10140), Value((61.4 - d_59902)), TX(124), Value((88.0 + d_59902)), TX(1), Value((61.5 - d_59902)), TX(67), Value((90.0 + d_59902)), TX(1), Value((62.6 - d_59902)), TX(67), Value((90.6 + d_59902)), TX(10172), Value((90.4 + d_59902)), TX(10173), Value((90.0 + d_59902)), TX(1), Value((78.6 + d_59902)), TX(67), Value((88.0 + d_59902)), TX(1), Value((79.6 + d_59902)), TX(10143), Value((79.8 + d_59902)), TX(10174), Value((80.6 + d_59902)), TX(7112), Value((80.8 + d_59902)), TX(160), Value((80.8 + d_59902))})}; call(G.sym_803, undefined, t132778, uint32_t(1)); });
}
// bonnet 32630
Value w9045(const Call& c) { (void)c;     Value P15_60146 = c[0]; 
Value N8_60147 = TX(10509);
(void)({ const Value t134380 = P15_60146; ({ const Value t134381[] = {N8_60147, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134380, NM(127), SITE(82486), t134381, uint32_t(4)); }); });
(void)({ const Value t134382 = P15_60146; ({ const Value t134383[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134382, NM(117), SITE(82487), t134383, uint32_t(4)); }); });
(void)({ const Value t134384 = P15_60146; ({ const Value t134385[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134384, NM(127), SITE(82488), t134385, uint32_t(4)); }); });
(void)({ const Value t134386 = P15_60146; ({ const Value t134387[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134386, NM(117), SITE(82489), t134387, uint32_t(4)); }); });
(void)({ const Value t134388 = P15_60146; ({ const Value t134389[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134388, NM(116), SITE(82490), t134389, uint32_t(3)); }); });
return undefined;
}
// function 33561
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60374 = c.fn->held_()[0];   
Value b_60378 = ({ const Value t136083[] = {TX(10824)}; call(G.half_737, undefined, t136083, uint32_t(1)); });
(void)({ const Value t136084 = P15_60374; ({ const Value t136085[] = {b_60378}; invoke(t136084, NM(116), SITE(83108), t136085, uint32_t(1)); }); });
(void)({ const Value t136086 = P15_60374; ({ const Value t136087[] = {b_60378, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.12), TX(1974), Value(0.08)}), listed({Value(0.88), TX(1974), Value(0.08)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t136086, NM(131), SITE(83109), t136087, uint32_t(4)); }); });
(void)({ const Value t136088 = P15_60374; ({ const Value t136089[] = {b_60378, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t136088, NM(127), SITE(83110), t136089, uint32_t(4)); }); });
return undefined;
}
// front 33756
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60407 = c[0]; 
(void)({ const Value t136456 = P15_60407; ({ const Value t136457[] = {({ const Value t136458[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136458, uint32_t(4)); }), TX(70)}; invoke(t136456, NM(116), SITE(83241), t136457, uint32_t(2)); }); });
(void)({ const Value t136459 = P15_60407; ({ const Value t136460[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136459, NM(150), SITE(83242), t136460, uint32_t(3)); }); });
(void)({ const Value t136461[] = {P15_60407, ({ const Value t136462[] = {G.E48f_903}; call(G.half_737, undefined, t136462, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136461, uint32_t(6)); });
(void)({ const Value t136463[] = {P15_60407, ({ const Value t136464[] = {TX(10896)}; call(G.half_737, undefined, t136464, uint32_t(1)); }), ({ const Value t136465[] = {TX(10897)}; call(G.half_737, undefined, t136465, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136463, uint32_t(5)); });
(void)({ const Value t136466 = P15_60407; ({ const Value t136467[] = {({ const Value t136468[] = {TX(10898)}; call(G.run2_740, undefined, t136468, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136466, NM(117), SITE(83243), t136467, uint32_t(4)); }); });
(void)({ const Value t136469 = P15_60407; ({ const Value t136470[] = {({ const Value t136471[] = {TX(10899)}; call(G.run2_740, undefined, t136471, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136469, NM(117), SITE(83244), t136470, uint32_t(4)); }); });
(void)({ const Value t136472 = P15_60407; ({ const Value t136473[] = {({ const Value t136474[] = {TX(10900)}; call(G.half_737, undefined, t136474, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136472, NM(127), SITE(83245), t136473, uint32_t(4)); }); });
(void)({ const Value t136475 = P15_60407; ({ const Value t136476[] = {({ const Value t136477[] = {TX(10901)}; call(G.shut_739, undefined, t136477, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136475, NM(135), SITE(83246), t136476, uint32_t(4)); }); });
(void)({ const Value t136478 = P15_60407; ({ const Value t136479[] = {({ const Value t136480[] = {TX(10902)}; call(G.run2_740, undefined, t136480, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136478, NM(128), SITE(83247), t136479, uint32_t(4)); }); });
(void)({ const Value t136481 = P15_60407; ({ const Value t136482[] = {({ const Value t136483[] = {TX(10903)}; call(G.arch_738, undefined, t136483, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136481, NM(117), SITE(83248), t136482, uint32_t(4)); }); });
(void)({ const Value t136484 = P15_60407; ({ const Value t136485[] = {({ const Value t136486[] = {TX(10904)}; call(G.arch_738, undefined, t136486, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136484, NM(117), SITE(83249), t136485, uint32_t(4)); }); });
if (truthy(({ const Value t136487[] = {P15_60407}; call(G.LIT2_752, undefined, t136487, uint32_t(1)); }))) {
{
(void)({ const Value t136488 = P15_60407; ({ const Value t136489[] = {({ const Value t136490[] = {TX(10905)}; call(G.shut_739, undefined, t136490, uint32_t(1)); }), TX(70)}; invoke(t136488, NM(129), SITE(83250), t136489, uint32_t(2)); }); });
(void)({ const Value t136491 = P15_60407; ({ const Value t136492[] = {({ const Value t136493[] = {TX(10906)}; call(G.shut_739, undefined, t136493, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136491, NM(135), SITE(83251), t136492, uint32_t(4)); }); });
(void)({ const Value t136494 = P15_60407; ({ const Value t136495[] = {TX(117), ({ const Value t136496[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136496, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136494, NM(133), SITE(83252), t136495, uint32_t(3)); }); });
(void)({ const Value t136497 = P15_60407; ({ const Value t136498[] = {({ const Value t136499[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136499, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136497, NM(128), SITE(83253), t136498, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136500 = P15_60407; ({ const Value t136501[] = {({ const Value t136502[] = {TX(10907)}; call(G.run2_740, undefined, t136502, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136500, NM(128), SITE(83254), t136501, uint32_t(4)); }); });
(void)({ Value t136504; t136504 = ({ const Value t136505 = get(get(P15_60407, NM(171), SITE(83255)), NM(717), SITE(83256)); if (t136505.none()) goto L136503; ({ const Value t136506[] = {made(SHAPE(1463), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136505, NM(2), SITE(83257), t136506, uint32_t(1)); }); }); L136503: t136504; });
}
}
(void)({ const Value t136507 = P15_60407; ({ const Value t136508[] = {({ const Value t136509[] = {TX(10908)}; call(G.half_737, undefined, t136509, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136507, NM(127), SITE(83258), t136508, uint32_t(4)); }); });
(void)({ const Value t136510 = P15_60407; ({ const Value t136511[] = {({ const Value t136512[] = {TX(10909)}; call(G.arch_738, undefined, t136512, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136510, NM(117), SITE(83259), t136511, uint32_t(4)); }); });
(void)({ const Value t136513 = P15_60407; ({ const Value t136514[] = {({ const Value t136515[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136515, uint32_t(4)); }), TX(70)}; invoke(t136513, NM(129), SITE(83260), t136514, uint32_t(2)); }); });
(void)({ const Value t136516 = P15_60407; ({ const Value t136517[] = {({ const Value t136518[] = {TX(10910)}; call(G.half_737, undefined, t136518, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136516, NM(127), SITE(83261), t136517, uint32_t(4)); }); });
Value u_60408 = ({ const Value t136519[] = {TX(10911)}; call(G.shut_739, undefined, t136519, uint32_t(1)); });
(void)({ const Value t136520 = P15_60407; ({ const Value t136521[] = {u_60408, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136520, NM(129), SITE(83262), t136521, uint32_t(2)); }); });
(void)({ const Value t136522 = P15_60407; ({ const Value t136523[] = {TX(7020), ({ const Value t136524[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136524, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136522, NM(133), SITE(83263), t136523, uint32_t(3)); }); });
(void)({ const Value t136525 = P15_60407; ({ const Value t136526[] = {TX(143), ({ const Value t136527[] = {TX(10912)}; call(G.shut_739, undefined, t136527, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136525, NM(133), SITE(83264), t136526, uint32_t(3)); }); });
{ double x_60411 = 34.0;
for (; (x_60411 < 65.0); (void)(x_60411 = (x_60411 + 2.2))) {
(void)({ const Value t136529 = P15_60407; ({ const Value t136530[] = {glue({TX(89), Value(x_60411), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136529, NM(128), SITE(83265), t136530, uint32_t(4)); }); });
} }
Value f3_60409 = ({ const Value t136531[] = {TX(10914)}; call(G.shut_739, undefined, t136531, uint32_t(1)); });
(void)({ const Value t136532 = P15_60407; ({ const Value t136533[] = {f3_60409, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136532, NM(129), SITE(83266), t136533, uint32_t(2)); }); });
(void)({ const Value t136534 = P15_60407; ({ const Value t136535[] = {({ const Value t136536[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136536, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136534, NM(129), SITE(83267), t136535, uint32_t(2)); }); });
(void)({ const Value t136537 = P15_60407; ({ const Value t136538[] = {({ const Value t136539[] = {TX(10915)}; call(G.shut_739, undefined, t136539, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136537, NM(129), SITE(83268), t136538, uint32_t(2)); }); });
{ double x_60412 = 50.0;
for (; (x_60412 < 64.0); (void)(x_60412 = (x_60412 + 2.0))) {
(void)({ const Value t136541 = P15_60407; ({ const Value t136542[] = {glue({TX(89), Value(x_60412), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136541, NM(128), SITE(83269), t136542, uint32_t(4)); }); });
} }
(void)({ const Value t136543 = P15_60407; ({ const Value t136544[] = {f3_60409, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136543, NM(135), SITE(83270), t136544, uint32_t(4)); }); });
(void)({ const Value t136545 = P15_60407; ({ const Value t136546[] = {({ const Value t136547[] = {TX(10917)}; call(G.half_737, undefined, t136547, uint32_t(1)); }), TX(70)}; invoke(t136545, NM(116), SITE(83271), t136546, uint32_t(2)); }); });
for (Walk t136548(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136548.next();) { const Value t136549 = listOf(t136548.now()); Value a2_60413 = element(t136549, 0.0); Value b_60414 = element(t136549, 1.0);
{
(void)({ const Value t136550 = P15_60407; ({ const Value t136551[] = {({ const Value t136552[] = {glue({TX(8485), a2_60413, TX(10918), a2_60413, TX(10919), add(a2_60413, Value(0.8)), TX(10920), Value((num(b_60414) - 0.6)), TX(10921), b_60414, TX(8487), b_60414, TX(253)})}; call(G.half_737, undefined, t136552, uint32_t(1)); }), TX(70)}; invoke(t136550, NM(116), SITE(83272), t136551, uint32_t(2)); }); });
for (Walk t136553(listed({Value(10.0), Value(30.0)})); t136553.next();) { Value x_60415 = t136553.now();
(void)({ const Value t136554 = P15_60407; ({ const Value t136555[] = {({ const Value t136556[] = {x_60415, a2_60413, Value(1.4), Value((num(b_60414) - num(a2_60413)))}; call(G.box4_742, undefined, t136556, uint32_t(4)); }), TX(281)}; invoke(t136554, NM(129), SITE(83273), t136555, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136557 = P15_60407; ({ const Value t136558[] = {({ const Value t136559[] = {TX(10922)}; call(G.half_737, undefined, t136559, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136557, NM(127), SITE(83274), t136558, uint32_t(4)); }); });
(void)({ const Value t136560 = P15_60407; ({ const Value t136561[] = {({ const Value t136562[] = {TX(10923)}; call(G.half_737, undefined, t136562, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136560, NM(116), SITE(83275), t136561, uint32_t(3)); }); });
(void)({ const Value t136563 = P15_60407; ({ const Value t136564[] = {({ const Value t136565[] = {TX(10924)}; call(G.half_737, undefined, t136565, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136563, NM(116), SITE(83276), t136564, uint32_t(3)); }); });
for (Walk t136566(listed({Value(10.0), Value(30.0)})); t136566.next();) { Value x_60416 = t136566.now();
for (Walk t136567(listed({Value(17.4), Value(23.4)})); t136567.next();) { Value y_60417 = t136567.now();
(void)({ const Value t136568 = P15_60407; ({ const Value t136569[] = {({ const Value t136570[] = {x_60416, y_60417, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136570, uint32_t(4)); }), TX(281)}; invoke(t136568, NM(129), SITE(83277), t136569, uint32_t(2)); }); });
}
}
Value lip_60410 = ({ const Value t136571[] = {TX(10925)}; call(G.half_737, undefined, t136571, uint32_t(1)); });
(void)({ const Value t136572 = P15_60407; ({ const Value t136573[] = {lip_60410, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136572, NM(116), SITE(83278), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = P15_60407; ({ const Value t136575[] = {lip_60410, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136574, NM(127), SITE(83279), t136575, uint32_t(4)); }); });
(void)({ const Value t136576 = P15_60407; ({ const Value t136577[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136576, NM(136), SITE(83280), t136577, uint32_t(4)); }); });
(void)({ const Value t136578 = P15_60407; ({ const Value t136579[] = {({ const Value t136580[] = {TX(10926)}; call(G.run2_740, undefined, t136580, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136578, NM(128), SITE(83281), t136579, uint32_t(4)); }); });
return undefined;
}
// function 35441
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61060 = c.fn->held_()[0]; const Value L5_61059 = c.fn->held_()[1];  const Value t139633 = listOf(c[0]); Value x_61065 = element(t139633, 0.0); Value d_61066 = element(t139633, 1.0); 
return glue({({ const Value t139634[] = {Value(Jmin(num(x_61065), (num(({ const Value t139635[] = {Value((num(L5_61059) - num(d_61066)))}; call(X_61060, undefined, t139635, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139634, uint32_t(1)); }), TX(1), ({ const Value t139636[] = {Value((num(L5_61059) - num(d_61066)))}; call(G.N3_922, undefined, t139636, uint32_t(1)); })});
}
// tube8 36597
Value f9317(Value t_61601, double w_61602, Value P15_61598, Value D11_61597) { 
(void)({ const Value t141305 = P15_61598; ({ const Value t141306[] = {({ const Value t141307 = D11_61597; ({ const Value t141308[] = {t_61601, Value(false)}; invoke(t141307, NM(124), SITE(84985), t141308, uint32_t(2)); }); }), Value((w_61602 + 0.6)), TX(70), Value(0.35)}; invoke(t141305, NM(117), SITE(84986), t141306, uint32_t(4)); }); });
(void)({ const Value t141309 = P15_61598; ({ const Value t141310[] = {({ const Value t141311 = D11_61597; ({ const Value t141312[] = {t_61601, Value(false)}; invoke(t141311, NM(124), SITE(84987), t141312, uint32_t(2)); }); }), Value(w_61602), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t141309, NM(117), SITE(84988), t141310, uint32_t(4)); }); });
(void)({ const Value t141313 = P15_61598; ({ const Value t141314[] = {({ const Value t141315 = D11_61597; ({ const Value t141316[] = {t_61601, Value(false)}; invoke(t141315, NM(124), SITE(84989), t141316, uint32_t(2)); }); }), Value((w_61602 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t141313, NM(117), SITE(84990), t141314, uint32_t(4)); }); });
(void)({ const Value t141317 = P15_61598; ({ const Value t141318[] = {({ const Value t141319 = D11_61597; ({ const Value t141320[] = {t_61601, Value(false)}; invoke(t141319, NM(124), SITE(84991), t141320, uint32_t(2)); }); }), Value((w_61602 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t141317, NM(117), SITE(84992), t141318, uint32_t(4)); }); });
return undefined;
}
// two4 37399
Value w9355(const Call& c) { (void)c;     Value d_61728 = c[0]; Value t142171 = c[1]; if (t142171.undef()) t142171 = d_61728; Value p_61729 = t142171; Value t142172 = c[2]; if (t142172.undef()) t142172 = Value(object()); Value more8_61730 = t142172; 
return ({ Obj* t142173 = object(4); t142173->put(NM(126), Value(2.0)); t142173->put(NM(473), d_61728); t142173->put(NM(124), p_61729); copyInto(t142173, more8_61730); Value{t142173}; });
}
// one3 37400
Value w9356(const Call& c) { (void)c;     Value d_61731 = c[0]; Value t142174 = c[1]; if (t142174.undef()) t142174 = Value(object()); Value more8_61732 = t142174; 
return ({ Obj* t142175 = object(3); t142175->put(NM(126), Value(1.0)); t142175->put(NM(473), d_61731); copyInto(t142175, more8_61732); Value{t142175}; });
}
// moveTo 38619
Value w9418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62003 = c[0]; Value y_62004 = c[1]; 
(void)({ const Value t142621[] = {x_62003, y_62004}; call(G.see_1056, undefined, t142621, uint32_t(2)); });
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62003);
(void)(G.ay_1061 = y_62004);
(void)({ const Value t142622 = get(G.P2_1043, NM(326), SITE(85737)); ({ const Value t142623[] = {self, x_62003, y_62004}; invoke(t142622, NM(467), SITE(85738), t142623, uint32_t(3)); }); });
return undefined;
}
// wideOf 41007
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value t_63148 = c[0]; 
Value k_63149 = ({ const Value t145329 = ({ Value t145328 = G.EM_1202; element(t145328, ({ const Value t145327[] = {t_63148}; call(G.script_1200, undefined, t145327, uint32_t(1)); })); }); truthy(t145329) ? t145329 : Value(0.54); });
Value n3_63150 = Value(0.0);
{ double i_63151 = 0.0;
for (; ({ double t145331 = i_63151; less(Value(t145331), lengthOf(t_63148, SITE(87549)), 0); }); (i_63151 = (i_63151 + 1.0))) {
if (!truthy(({ const Value t145332[] = {({ const Value t145333 = t_63148; ({ const Value t145334[] = {Value(i_63151)}; invoke(t145333, NM(738), SITE(87550), t145334, uint32_t(1)); }); })}; call(G.mark_1199, undefined, t145332, uint32_t(1)); }))) {
(void)(n3_63150 = ({ Value t145337 = n3_63150; add(t145337, (less(({ const Value t145335 = t_63148; ({ const Value t145336[] = {Value(i_63151)}; invoke(t145335, NM(738), SITE(87551), t145336, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_63149)); }));
}
} }
return n3_63150;
}
// set2 41127
Value w9651(const Call& c) { (void)c;     Value l_63176 = c[0]; 
return ({ const Value t145373[] = {({ const Value t145374 = l_63176; ({ const Value t145375[] = {TX(67)}; invoke(t145374, NM(20), SITE(87582), t145375, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87583)), t145373, uint32_t(1)); });
}
// reachOf 41180
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63216 = c[0]; Value i_63217 = c[1]; 
Value k_63218 = ({ const Value t145481[] = {land3_63216, i_63217}; call(G.kindOf2_1242, undefined, t145481, uint32_t(2)); }); Value S44_63219 = element(G.SLABS_1177, k_63218);
return (truthy(S44_63219) ? listed({add(get(S44_63219, NM(60), SITE(87647)), Value(1.0)), Value((num(get(S44_63219, NM(129), SITE(87648))) - 1.0))}) : (equal(k_63218, TX(534)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63218, TX(524)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63218, TX(533)) ? listed({add(get(G.FAMILY_1229, NM(60), SITE(87649)), Value(0.4)), Value((num(get(G.FAMILY_1229, NM(129), SITE(87650))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// shop 41507
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63474 = c[0]; Value i_63475 = c[1]; Value B14_63476 = c[2]; Value T6_63477 = c[3]; 
Value P15_63478 = get(T6_63477, NM(892), SITE(88074));
(void)({ const Value t146210 = B14_63476; ({ const Value t146211[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146212[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63478, undefined, t146212, uint32_t(1)); })}; invoke(t146210, NM(120), SITE(88075), t146211, uint32_t(5)); }); });
(void)({ const Value t146213 = B14_63476; ({ const Value t146214[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146215[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63478, undefined, t146215, uint32_t(1)); })}; invoke(t146213, NM(120), SITE(88076), t146214, uint32_t(5)); }); });
{ double e_63479 = 0.0;
for (; (e_63479 < 5.0); (e_63479 = (e_63479 + 1.0))) {
(void)({ const Value t146217 = B14_63476; ({ const Value t146218[] = {Value((1.7 + (e_63479 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146219 = K2_63474; ({ const Value t146220[] = {({ const Value t146221 = K2_63474; ({ const Value t146222[] = {({ const Value t146223[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63478, undefined, t146223, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63474, NM(207), SITE(88077)), NM(65), SITE(88078)))))}; invoke(t146221, NM(480), SITE(88079), t146222, uint32_t(3)); }); })}; invoke(t146219, NM(479), SITE(88080), t146220, uint32_t(1)); }); }), Value(false)}; invoke(t146217, NM(120), SITE(88081), t146218, uint32_t(6)); }); });
} }
(void)({ const Value t146224 = B14_63476; ({ const Value t146225[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146226[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63478, undefined, t146226, uint32_t(1)); })}; invoke(t146224, NM(120), SITE(88082), t146225, uint32_t(5)); }); });
(void)({ const Value t146227 = B14_63476; ({ const Value t146228[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146229[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63478, undefined, t146229, uint32_t(1)); })}; invoke(t146227, NM(120), SITE(88083), t146228, uint32_t(5)); }); });
if (less(get(B14_63476, NM(302), SITE(88084)), Value(6.0), 1)) {
(void)({ const Value t146230 = B14_63476; ({ const Value t146231[] = {({ const Value t146232 = global(NM(122), SITE(88085)); ({ const Value t146233[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9735, "", 2, {}, 2))}; invoke(t146232, NM(123), SITE(88086), t146233, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146230, NM(210), SITE(88087), t146231, uint32_t(3)); }); });
}
(void)({ const Value t146234 = T6_63477; ({ const Value t146235[] = {B14_63476}; invoke(t146234, NM(647), SITE(88088), t146235, uint32_t(1)); }); });
(void)({ const Value t146236[] = {K2_63474, B14_63476, T6_63477, TX(521), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1268, undefined, t146236, uint32_t(9)); });
for (Walk t146237(listed({Value((-8.8)), Value(8.05)})); t146237.next();) { Value x_63482 = t146237.now();
{
(void)({ const Value t146238 = B14_63476; ({ const Value t146239[] = {Value((num(x_63482) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146240[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63478, undefined, t146240, uint32_t(1)); })}; invoke(t146238, NM(120), SITE(88089), t146239, uint32_t(5)); }); });
(void)({ const Value t146241 = B14_63476; ({ const Value t146242[] = {x_63482, Value(0.9), Value(0.42), ({ const Value t146243[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63478, undefined, t146243, uint32_t(1)); })}; invoke(t146241, NM(349), SITE(88090), t146242, uint32_t(4)); }); });
}
}
return undefined;
}
// foot8 42088
double f9785(double X_63720, Value K2_63689, Value z_63697) { 
return (num(({ const Value t146858 = get(K2_63689, NM(104), SITE(88532)); ({ const Value t146859[] = {Value(X_63720), z_63697}; invoke(t146858, NM(81), SITE(88533), t146859, uint32_t(2)); }); })) - 1.0);
}
// woodpile 42688
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64015 = c[0]; Value q2_64016 = c[1]; Value T6_64017 = c[2]; 
const Value t147577 = K2_64015; needObject(t147577); Value c2_64018 = get(t147577, NM(186), SITE(89023)); const Value t147578 = T6_64017; needObject(t147578); Value x_64019 = get(t147578, NM(7), SITE(89024)); Value y_64020 = get(t147578, NM(8), SITE(89025)); Value m3_64021 = get(t147578, NM(302), SITE(89026)); Value fill_64022 = get(t147578, NM(204), SITE(89027)); Value ink2_64023 = get(t147578, NM(190), SITE(89028)); double w_64024 = (3.0 + (2.4 * num(({ const Value t147579 = T6_64017; ({ const Value t147580[] = {Value(1.0)}; invoke(t147579, NM(61), SITE(89029), t147580, uint32_t(1)); }); }))));
(void)({ const Value t147581 = T6_64017; ({ const Value t147582[] = {x_64019, y_64020, Value((w_64024 * 0.55))}; invoke(t147581, NM(239), SITE(89030), t147582, uint32_t(3)); }); });
(void)({ const Value t147584 = ({ const Value t147583[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64022, undefined, t147583, uint32_t(1)); }); set(c2_64018, NM(27), t147584, SITE(89031)); t147584; });
(void)({ const Value t147585 = c2_64018; invoke(t147585, NM(119), SITE(89032), nullptr, uint32_t(0)); });
(void)({ const Value t147586 = c2_64018; ({ const Value t147587[] = {Value((num(x_64019) - ((w_64024 / 2.0) * num(m3_64021)))), y_64020}; invoke(t147586, NM(326), SITE(89033), t147587, uint32_t(2)); }); });
(void)({ const Value t147588 = c2_64018; ({ const Value t147589[] = {Value((num(x_64019) - ((w_64024 / 2.0) * num(m3_64021)))), Value((num(y_64020) - (1.52 * num(m3_64021))))}; invoke(t147588, NM(276), SITE(89034), t147589, uint32_t(2)); }); });
(void)({ const Value t147590 = c2_64018; ({ const Value t147591[] = {add(x_64019, Value(((w_64024 / 2.0) * num(m3_64021)))), Value((num(y_64020) - (1.7 * num(m3_64021))))}; invoke(t147590, NM(276), SITE(89035), t147591, uint32_t(2)); }); });
(void)({ const Value t147592 = c2_64018; ({ const Value t147593[] = {add(x_64019, Value(((w_64024 / 2.0) * num(m3_64021)))), y_64020}; invoke(t147592, NM(276), SITE(89036), t147593, uint32_t(2)); }); });
(void)({ const Value t147594 = c2_64018; invoke(t147594, NM(204), SITE(89037), nullptr, uint32_t(0)); });
(void)({ const Value t147596 = ({ const Value t147595[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64022, undefined, t147595, uint32_t(1)); }); set(c2_64018, NM(27), t147596, SITE(89038)); t147596; });
(void)({ const Value t147597 = ink2_64023; set(c2_64018, NM(289), t147597, SITE(89039)); t147597; });
(void)({ const double t147598 = 0.5; set(c2_64018, NM(290), Value(t147598), SITE(89040)); t147598; });
{ double b_64025 = 0.0;
for (; (b_64025 < 5.0); (b_64025 = (b_64025 + 1.0))) {
{ double e_64026 = 0.0;
for (; (e_64026 < ((w_64024 / 0.3) - 1.35)); (e_64026 = (e_64026 + 1.0))) {
{
(void)({ const Value t147601 = c2_64018; invoke(t147601, NM(119), SITE(89041), nullptr, uint32_t(0)); });
(void)({ const Value t147602 = c2_64018; ({ const Value t147603[] = {add(x_64019, Value((({ double t147604 = ((((-w_64024) / 2.0) + 0.17) + (e_64026 * 0.3)); (t147604 + (double(i32(b_64025) & i32(1.0)) * 0.12)); }) * num(m3_64021)))), Value((num(y_64020) - ((0.16 + (b_64025 * 0.28)) * num(m3_64021)))), Value((0.13 * num(m3_64021))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147602, NM(275), SITE(89042), t147603, uint32_t(5)); }); });
(void)({ const Value t147605 = c2_64018; invoke(t147605, NM(204), SITE(89043), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147607 = ({ const Value t147606[] = {(less(get(K2_64015, NM(559), SITE(89044)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64022, undefined, t147606, uint32_t(1)); }); set(c2_64018, NM(27), t147607, SITE(89045)); t147607; });
(void)({ const Value t147608 = c2_64018; invoke(t147608, NM(119), SITE(89046), nullptr, uint32_t(0)); });
(void)({ const Value t147609 = c2_64018; ({ const Value t147610[] = {Value((num(x_64019) - (((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.5 * num(m3_64021))))}; invoke(t147609, NM(326), SITE(89047), t147610, uint32_t(2)); }); });
(void)({ const Value t147611 = c2_64018; ({ const Value t147612[] = {add(x_64019, Value((((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.7 * num(m3_64021))))}; invoke(t147611, NM(276), SITE(89048), t147612, uint32_t(2)); }); });
(void)({ const Value t147613 = c2_64018; ({ const Value t147614[] = {add(x_64019, Value((((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.86 * num(m3_64021))))}; invoke(t147613, NM(276), SITE(89049), t147614, uint32_t(2)); }); });
(void)({ const Value t147615 = c2_64018; ({ const Value t147616[] = {Value((num(x_64019) - (((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.68 * num(m3_64021))))}; invoke(t147615, NM(276), SITE(89050), t147616, uint32_t(2)); }); });
(void)({ const Value t147617 = c2_64018; invoke(t147617, NM(277), SITE(89051), nullptr, uint32_t(0)); });
(void)({ const Value t147618 = c2_64018; invoke(t147618, NM(204), SITE(89052), nullptr, uint32_t(0)); });
(void)({ const double t147619 = 0.8; set(c2_64018, NM(290), Value(t147619), SITE(89053)); t147619; });
(void)({ const Value t147620 = c2_64018; invoke(t147620, NM(291), SITE(89054), nullptr, uint32_t(0)); });
return undefined;
}
// krampus 43219
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64254 = c[0]; Value q2_64255 = c[1]; Value T6_64256 = c[2]; 
{ double j_64260 = 0.0;
for (; (j_64260 < 5.0); (j_64260 = (j_64260 + 1.0))) {
{
Value X_64261 = ({ Value t148535 = ({ Value t148533 = get(q2_64255, NM(103), SITE(89750)); add(t148533, Value(((j_64260 - 2.0) * 1.7))); }); add(t148535, Value((0.5 * std::sin(({ double t148534 = (num(get(K2_64254, NM(507), SITE(89751))) * 1.4); (t148534 + (j_64260 * 2.0)); }))))); }); const Value t148538 = listOf(({ const Value t148536 = T6_64256; ({ const Value t148537[] = {X_64261}; invoke(t148536, NM(81), SITE(89752), t148537, uint32_t(1)); }); })); Value x2_64262 = element(t148538, 0.0); Value y2_64263 = element(t148538, 1.0); const Value t148539 = K2_64254; needObject(t148539); Value c3_64264 = get(t148539, NM(186), SITE(89753)); const Value t148540 = T6_64256; needObject(t148540); Value m3_64265 = get(t148540, NM(302), SITE(89754));
(void)({ const Value t148541 = K2_64254; ({ const Value t148542[] = {X_64261, get(q2_64255, NM(522), SITE(89755)), made(SHAPE(1550), {TX(378), TX(11714), TX(1615), Value(({ double t148543 = (num(get(K2_64254, NM(507), SITE(89756))) * 5.0); (t148543 + j_64260); })), Value(((std::sin(({ double t148544 = (num(get(K2_64254, NM(507), SITE(89757))) * 0.7); (t148544 + j_64260); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148541, NM(579), SITE(89758), t148542, uint32_t(3)); }); });
(void)({ const Value t148547 = ({ const Value t148545 = T6_64256; ({ const Value t148546[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148545, NM(204), SITE(89759), t148546, uint32_t(1)); }); }); set(c3_64264, NM(289), t148547, SITE(89760)); t148547; });
(void)({ const double t148548 = Jmax(1.0, (0.07 * num(m3_64265))); set(c3_64264, NM(290), Value(t148548), SITE(89761)); t148548; });
(void)({ const Value t148549 = c3_64264; invoke(t148549, NM(119), SITE(89762), nullptr, uint32_t(0)); });
(void)({ const Value t148550 = c3_64264; ({ const Value t148551[] = {Value((num(x2_64262) - (0.07 * num(m3_64265)))), Value((num(y2_64263) - (1.64 * num(m3_64265))))}; invoke(t148550, NM(326), SITE(89763), t148551, uint32_t(2)); }); });
(void)({ const Value t148552 = c3_64264; ({ const Value t148553[] = {Value((num(x2_64262) - (0.26 * num(m3_64265)))), Value((num(y2_64263) - (1.86 * num(m3_64265)))), Value((num(x2_64262) - (0.14 * num(m3_64265)))), Value((num(y2_64263) - (2.14 * num(m3_64265))))}; invoke(t148552, NM(327), SITE(89764), t148553, uint32_t(4)); }); });
(void)({ const Value t148554 = c3_64264; ({ const Value t148555[] = {add(x2_64262, Value((0.09 * num(m3_64265)))), Value((num(y2_64263) - (1.64 * num(m3_64265))))}; invoke(t148554, NM(326), SITE(89765), t148555, uint32_t(2)); }); });
(void)({ const Value t148556 = c3_64264; ({ const Value t148557[] = {add(x2_64262, Value((0.28 * num(m3_64265)))), Value((num(y2_64263) - (1.86 * num(m3_64265)))), add(x2_64262, Value((0.16 * num(m3_64265)))), Value((num(y2_64263) - (2.14 * num(m3_64265))))}; invoke(t148556, NM(327), SITE(89766), t148557, uint32_t(4)); }); });
(void)({ const Value t148558 = c3_64264; invoke(t148558, NM(291), SITE(89767), nullptr, uint32_t(0)); });
}
} }
const Value t148561 = listOf(({ const Value t148559 = T6_64256; ({ const Value t148560[] = {add(get(q2_64255, NM(103), SITE(89768)), Value(5.0))}; invoke(t148559, NM(81), SITE(89769), t148560, uint32_t(1)); }); })); Value x_64257 = element(t148561, 0.0); Value y_64258 = element(t148561, 1.0); const Value t148562 = K2_64254; needObject(t148562); Value c2_64259 = get(t148562, NM(186), SITE(89770));
if (less(get(get(K2_64254, NM(207), SITE(89771)), NM(65), SITE(89772)), Value(0.01), 1)) {
{
(void)({ const Value t148567 = ({ const Value t148563 = K2_64254; ({ const Value t148564[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148565 = get(K2_64254, NM(207), SITE(89773)); ({ const Value t148566[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148565, NM(220), SITE(89774), t148566, uint32_t(4)); }); }))))}; invoke(t148563, NM(479), SITE(89775), t148564, uint32_t(2)); }); }); set(c2_64259, NM(27), t148567, SITE(89776)); t148567; });
(void)({ const Value t148568 = c2_64259; invoke(t148568, NM(119), SITE(89777), nullptr, uint32_t(0)); });
(void)({ const Value t148569 = c2_64259; ({ const Value t148570[] = {x_64257, Value((num(y_64258) - (0.5 * num(get(T6_64256, NM(302), SITE(89778)))))), Value(({ double t148571 = (0.4 + (0.1 * std::sin((num(get(K2_64254, NM(507), SITE(89779))) * 12.0)))); (t148571 * num(get(T6_64256, NM(302), SITE(89780)))); })), Value(0.0), Value(G.TAU11_1281)}; invoke(t148569, NM(275), SITE(89781), t148570, uint32_t(5)); }); });
(void)({ const Value t148572 = c2_64259; invoke(t148572, NM(204), SITE(89782), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saw 45166
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65305 = c[0]; Value r4_65306 = c[1]; Value s2_65307 = c[2]; 
double n3_65308 = (4.0 + double(i32((num(({ const Value t151639[] = {Value(2.0)}; call(r4_65306, undefined, t151639, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65309 = 9.0; double a2_65310 = (((-n3_65308) * w_65309) / 2.0); Value q2_65311 = ({ Value t151641 = G.BRICKS_1338; element(t151641, double(i32((num(({ const Value t151640[] = {Value(3.0)}; call(r4_65306, undefined, t151640, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65312 = 0.0;
for (; (e_65312 < n3_65308); (e_65312 = (e_65312 + 1.0))) {
{
(void)({ const Value t151643 = P15_65305; ({ const Value t151644[] = {listed({listed({Value((a2_65310 + (e_65312 * w_65309))), Value((-1.0))}), listed({Value((a2_65310 + (e_65312 * w_65309))), Value(11.0)}), listed({Value((a2_65310 + ((e_65312 + 1.0) * w_65309))), Value(7.0)}), listed({Value((a2_65310 + ((e_65312 + 1.0) * w_65309))), Value((-1.0))})}), q2_65311}; invoke(t151643, NM(487), SITE(91690), t151644, uint32_t(2)); }); });
(void)({ const Value t151645 = P15_65305; ({ const Value t151646[] = {Value(((a2_65310 + (e_65312 * w_65309)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65307, Value(e_65312)), made(SHAPE(514), {Value(1.0)})}; invoke(t151645, NM(495), SITE(91691), t151646, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151647[] = {Value(4.0)}; call(r4_65306, undefined, t151647, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151648 = P15_65305; ({ const Value t151649[] = {Value((a2_65310 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151650[] = {Value(5.0)}; call(r4_65306, undefined, t151650, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151648, NM(496), SITE(91692), t151649, uint32_t(6)); }); });
if (less(({ const Value t151651[] = {Value(6.0)}; call(r4_65306, undefined, t151651, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151652 = P15_65305; ({ const Value t151653[] = {Value((a2_65310 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151654[] = {Value(5.0)}; call(r4_65306, undefined, t151654, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151652, NM(499), SITE(91693), t151653, uint32_t(7)); }); });
}
}
}
return undefined;
}
// behind 45270
Value w10001(const Call& c) { (void)c;     Value name_65383 = c[0]; 
return Value(function(w10002, "", 3, {name_65383}, 2));
}
// function 47563
Value w10173(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66169 = c[0]; Value y_66170 = c[1]; 
return add(x_66169, Value(({ double t153639 = (num(y_66170) - num(x_66169)); (t153639 * num(f10172(a2_66164, b_66165, c2_66166, n3_66167))); })));
}
// whiteAt 48512
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value w_66225 = c[0]; Value X_66226 = c[1]; 
return Value(less(({ const Value t153724[] = {get(w_66225, NM(516), SITE(93000)), Value(4831.0), Value(std::floor((num(X_66226) / 1400.0)))}; call(G.hash_268, undefined, t153724, uint32_t(3)); }), Value(0.5), 0));
}
// grow3 48850
Value f10228(Value v2_66347, double r4_66348, bool on14_66349) { 
return ({ const Value t153920 = v2_66347; ({ const Value t153921[] = {Value(function(w10229, "", 2, {Value(r4_66348), v2_66347, Value(on14_66349)}, 2))}; invoke(t153920, NM(16), SITE(93149), t153921, uint32_t(1)); }); });
}
// function 48950
Value w10246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_66439 = c.fn->held_()[0]; const Value side8_66438 = c.fn->held_()[1]; const Value n3_66437 = c.fn->held_()[2];   
Value w_66440 = get(self, NM(4), SITE(93286)); double G23_66441 = (truthy(town2_66439) ? G.TOWN2_1501 : G.SPOT_1507);
{ double i_66445 = 0.0;
for (; ({ double t154124 = i_66445; (t154124 < (truthy(town2_66439) ? 2.0 : 4.0)); }); (i_66445 = (i_66445 + 1.0))) {
{
double X_66446 = Jround((num(({ Value t154125 = add(n3_66437, Value(0.1)); add(t154125, Value((0.8 * num(f10247(1.0, i_66445, w_66440, side8_66438, town2_66439, n3_66437))))); })) * G23_66441));
if (truthy(town2_66439)) {
(void)(X_66446 = ((std::floor((X_66446 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_66439) ? ({ const Value t154126 = self; ({ const Value t154127[] = {Value(X_66446), side8_66438}; invoke(t154126, NM(1593), SITE(93287), t154127, uint32_t(2)); }); }) : ({ const Value t154128 = self; ({ const Value t154129[] = {Value(X_66446), side8_66438}; invoke(t154128, NM(2941), SITE(93288), t154129, uint32_t(2)); }); })))) {
continue;
}
Value R6_66447 = get(({ const Value t154130 = w_66440; ({ const Value t154131[] = {Value(X_66446)}; invoke(t154130, NM(455), SITE(93289), t154131, uint32_t(1)); }); }), NM(329), SITE(93290)); Value r4_66448 = (truthy(town2_66439) ? Value(8.0) : ({ Value t154132 = get(G.BAY2_1500, NM(295), SITE(93291)); add(t154132, get(G.BAY2_1500, NM(563), SITE(93292))); })); Value o_66449 = made(SHAPE(1603), {Value(X_66446), Value((X_66446 - num(r4_66448))), add(Value(X_66446), r4_66448), side8_66438, Value(!!truthy(town2_66439)), Value((equal(({ const Value t154133 = w_66440; ({ const Value t154134[] = {Value(X_66446)}; invoke(t154133, NM(93), SITE(93293), t154134, uint32_t(1)); }); }), TX(43)) && ({ Value t154135 = f10247(2.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437); less(t154135, Value((truthy(get(R6_66447, NM(719), SITE(93294))) ? 0.15 : 0.5)), 0); }))), null}); Value l_66450 = ({ const Value t154141 = ({ Arr* t154136 = array(2); spread(t154136, ({ const Value t154137 = get(R6_66447, NM(589), SITE(93295)); truthy(t154137) ? t154137 : Value(array()); })); spread(t154136, ({ const Value t154139 = ({ const Value t154138 = get(R6_66447, NM(1563), SITE(93296)); truthy(t154138) ? t154138 : Value(array()); }); ({ const Value t154140[] = {Value(function(w10248, "", 1, {}, 2))}; invoke(t154139, NM(16), SITE(93297), t154140, uint32_t(1)); }); })); Value{t154136}; }); ({ const Value t154142[] = {Value(function(w10249, "", 1, {self}, 2))}; invoke(t154141, NM(70), SITE(93298), t154142, uint32_t(1)); }); }); Value sum5_66451 = ({ const Value t154143 = l_66450; ({ const Value t154144[] = {Value(function(w10250, "", 2, {}, 2)), Value(0.0)}; invoke(t154143, NM(132), SITE(93299), t154144, uint32_t(2)); }); });
if ((less(sum5_66451, Value(0.0), 1) && ({ Value t154145 = f10247(3.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437); less(t154145, Value((truthy(town2_66439) ? 0.5 : 0.3)), 0); }))) {
{
double u_66456 = (num(f10247(4.0, MISSING, w_66440, side8_66438, town2_66439, n3_66437)) * num(sum5_66451)); Value p_66457 = element(l_66450, 0.0);
for (Walk t154146(l_66450); t154146.next();) { Value q3_66460 = t154146.now();
if (((u_66456 = ({ double t154148 = u_66456; (t154148 - num(({ const Value t154147[] = {q3_66460}; call(G.much_1521, undefined, t154147, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_66457 = q3_66460);
break;
}
}
}
double id_66458 = ({ double t154150 = ({ double t154149 = (700000.0 + (double(i32(num(n3_66437)) & i32(262143.0)) * 4.0)); (t154149 + (less(side8_66438, Value(0.0), 1) ? 1.0 : 0.0)); }); (t154150 + (truthy(town2_66439) ? 2.0 : 0.0)); }); Value q2_66459 = ({ const Value t154151 = w_66440; ({ const Value t154152[] = {Value(X_66446)}; invoke(t154151, NM(661), SITE(93300), t154152, uint32_t(1)); }); });
(void)({ const Value t154157 = made(SHAPE(1604), {Value(X_66446), (less(side8_66438, Value(0.0), 0) ? ({ Value t154156 = ({ Value t154155 = add(({ const Value t154153 = w_66440; ({ const Value t154154[] = {Value(X_66446), Value((-num(get(q2_66459, NM(302), SITE(93301))))), Value((-1.0))}; invoke(t154153, NM(522), SITE(93302), t154154, uint32_t(3)); }); }), Value(1.9)); add(t154155, get(q2_66459, NM(57), SITE(93303))); }); add(t154156, (truthy(town2_66439) ? get(G.BAY2_1500, NM(1593), SITE(93304)) : get(G.BAY2_1500, NM(442), SITE(93305)))); }) : Value(37.4)), element(p_66457, 0.0), Value(id_66458), Value(function(w10251, "r", 1, {w_66440, Value(id_66458)}, 2)), element(p_66457, 5.0), side8_66438, (truthy(town2_66439) ? get(G.BAY2_1500, NM(1593), SITE(93306)) : get(G.BAY2_1500, NM(442), SITE(93307)))}); set(o_66449, NM(779), t154157, SITE(93308)); t154157; });
}
}
if (truthy(({ const bool t154158 = !truthy(town2_66439); t154158 ? Value(t154158) : get(o_66449, NM(779), SITE(93309)); }))) {
return o_66449;
}
}
} }
return null;
}
// function 49087
Value w10269(const Call& c) { (void)c;   const Value s2_66522 = c.fn->held_()[0];  Value X_66537 = c[0]; 
return Value((std::fabs((num(X_66537) - num(s2_66522))) < 7.0));
}
// hairOf 50425
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value look7_67160 = c[0]; Value id_67161 = c[1]; 
return ({ const Value t155349[] = {((equal(look7_67160, TX(487)) || equal(look7_67160, TX(527))) ? G.DARK7_1639 : G.HAIR2_1633), id_67161, Value(3.0)}; call(G.of_1631, undefined, t155349, uint32_t(3)); });
}
// bikes 50870
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67273 = c[0]; Value a2_67274 = c[1]; Value b_67275 = c[2]; Value y_67276 = c[3]; 
double m3_67277 = (num(add(a2_67274, b_67275)) / 2.0); double r4_67278 = 0.3;
for (Walk t155563(listed({Value((m3_67277 - 0.48)), Value((m3_67277 + 0.48))})); t155563.next();) { Value x_67279 = t155563.now();
{
(void)({ const Value t155564 = c2_67273; ({ const Value t155565[] = {add(x_67279, Value(r4_67278)), add(y_67276, Value(0.38))}; invoke(t155564, NM(326), SITE(94204), t155565, uint32_t(2)); }); });
(void)({ const Value t155566 = c2_67273; ({ const Value t155567[] = {x_67279, add(y_67276, Value(0.38)), Value(r4_67278), Value(0.0), Value(G.TAU14_1669)}; invoke(t155566, NM(275), SITE(94205), t155567, uint32_t(5)); }); });
}
}
(void)({ const Value t155568 = c2_67273; ({ const Value t155569[] = {Value((m3_67277 - 0.48)), add(y_67276, Value(0.38))}; invoke(t155568, NM(326), SITE(94206), t155569, uint32_t(2)); }); });
(void)({ const Value t155570 = c2_67273; ({ const Value t155571[] = {Value((m3_67277 - 0.15)), add(y_67276, Value(0.82))}; invoke(t155570, NM(276), SITE(94207), t155571, uint32_t(2)); }); });
(void)({ const Value t155572 = c2_67273; ({ const Value t155573[] = {Value((m3_67277 + 0.36)), add(y_67276, Value(0.86))}; invoke(t155572, NM(276), SITE(94208), t155573, uint32_t(2)); }); });
(void)({ const Value t155574 = c2_67273; ({ const Value t155575[] = {Value(m3_67277), add(y_67276, Value(0.36))}; invoke(t155574, NM(276), SITE(94209), t155575, uint32_t(2)); }); });
(void)({ const Value t155576 = c2_67273; invoke(t155576, NM(277), SITE(94210), nullptr, uint32_t(0)); });
(void)({ const Value t155577 = c2_67273; ({ const Value t155578[] = {Value((m3_67277 - 0.18)), add(y_67276, Value(0.92))}; invoke(t155577, NM(326), SITE(94211), t155578, uint32_t(2)); }); });
(void)({ const Value t155579 = c2_67273; ({ const Value t155580[] = {Value(m3_67277), add(y_67276, Value(0.36))}; invoke(t155579, NM(276), SITE(94212), t155580, uint32_t(2)); }); });
(void)({ const Value t155581 = c2_67273; ({ const Value t155582[] = {Value((m3_67277 + 0.3)), add(y_67276, Value(0.98))}; invoke(t155581, NM(326), SITE(94213), t155582, uint32_t(2)); }); });
(void)({ const Value t155583 = c2_67273; ({ const Value t155584[] = {Value((m3_67277 + 0.48)), add(y_67276, Value(0.38))}; invoke(t155583, NM(276), SITE(94214), t155584, uint32_t(2)); }); });
(void)({ const Value t155585 = c2_67273; ({ const Value t155586[] = {Value((m3_67277 - 0.28)), add(y_67276, Value(0.92))}; invoke(t155585, NM(326), SITE(94215), t155586, uint32_t(2)); }); });
(void)({ const Value t155587 = c2_67273; ({ const Value t155588[] = {Value((m3_67277 - 0.06)), add(y_67276, Value(0.92))}; invoke(t155587, NM(276), SITE(94216), t155588, uint32_t(2)); }); });
(void)({ const Value t155589 = c2_67273; ({ const Value t155590[] = {a2_67274, add(y_67276, Value(0.06))}; invoke(t155589, NM(326), SITE(94217), t155590, uint32_t(2)); }); });
(void)({ const Value t155591 = c2_67273; ({ const Value t155592[] = {add(b_67275, Value(0.1)), add(y_67276, Value(0.06))}; invoke(t155591, NM(276), SITE(94218), t155592, uint32_t(2)); }); });
return undefined;
}
// side 51488
Value w10456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67330 = c[0]; 
Value T6_67331 = get(self, NM(807), SITE(94279));
if (({ Value t155687 = get(o_67330, NM(522), SITE(94280)); !equal(t155687, ({ 0.0; undefined; })); })) {
return ({ double t155688 = (num(get(o_67330, NM(522), SITE(94281))) - 30.0); add(Value(t155688), get(T6_67331, NM(224), SITE(94282))); });
}
return Value(({ Value t155694 = ({ double t155691 = (num(({ const Value t155689 = get(T6_67331, NM(4), SITE(94283)); ({ const Value t155690[] = {get(o_67330, NM(103), SITE(94284)), get(o_67330, NM(81), SITE(94285)), get(o_67330, NM(370), SITE(94286))}; invoke(t155689, NM(522), SITE(94287), t155690, uint32_t(3)); }); })) - 30.0); add(Value(t155691), get(T6_67331, NM(224), SITE(94288))); }); (num(t155694) - (less(get(T6_67331, NM(143), SITE(94292)), Value(0.0), 1) ? (3.7 * num(({ const Value t155692 = T6_67331; ({ const Value t155693[] = {get(T6_67331, NM(143), SITE(94289))}; invoke(t155692, NM(159), SITE(94290), t155693, uint32_t(1)); }); }))) : (2.4 * num(get(T6_67331, NM(143), SITE(94291)))))); }));
}
// see 51596
Value w10463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67376 = c[0]; Value lane3_67377 = c[1]; 
Value T6_67378 = get(self, NM(807), SITE(94468)); Value q2_67379 = ({ Obj* t155875 = object(2); copyInto(t155875, G.DARK8_1712); copyInto(t155875, get(get(self, NM(1262), SITE(94469)), NM(65), SITE(94470))); Value{t155875}; }); bool day17_67380 = !truthy(get(T6_67378, NM(393), SITE(94471))); Value used_67381 = (truthy(lane3_67377) ? Value(1.0) : ({ const Value t155876[] = {Value(std::exp(((30.0 - num(get(T6_67378, NM(2025), SITE(94472)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t155876, uint32_t(3)); })); double p_67382 = (num((less(get(o_67376, NM(370), SITE(94474)), Value(0.0), 1) ? Value(0.95) : get(q2_67379, NM(2977), SITE(94473)))) * num(used_67381));
(void)({ const double t155877 = 0.0; set(o_67376, NM(2976), Value(t155877), SITE(94475)); t155877; });
if (less(({ const Value t155878 = self; invoke(t155878, NM(1391), SITE(94476), nullptr, uint32_t(0)); }), Value(p_67382), 1)) {
return undefined;
}
Value r4_67383 = ({ const Value t155879 = self; invoke(t155879, NM(1391), SITE(94477), nullptr, uint32_t(0)); });
bool f3_67384 = less(r4_67383, (day17_67380 ? Value(0.4) : get(q2_67379, NM(399), SITE(94478))), 0);
if (truthy(({ const bool t155885 = (less(r4_67383, Value((1.0 - num((day17_67380 ? Value(0.8) : get(q2_67379, NM(2966), SITE(94479)))))), 1) && ({ Value t155880 = get(T6_67378, NM(507), SITE(94480)); less(t155880, get(self, NM(737), SITE(94481)), 1); })); !t155885 ? Value(t155885) : ({ const Value t155881 = self; ({ const Value t155882[] = {o_67376, ({ const Value t155883[] = {get(q2_67379, NM(2090), SITE(94482)), ({ const Value t155884 = self; invoke(t155884, NM(1391), SITE(94483), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155883, uint32_t(2)); }), (day17_67380 ? TX(11827) : TX(281))}; invoke(t155881, NM(2966), SITE(94484), t155882, uint32_t(3)); }); }); }))) {
{
(void)({ const double t155886 = 1.0; set(o_67376, NM(2976), Value(t155886), SITE(94485)); t155886; });
(void)({ const Value t155889 = ({ Value t155888 = add(get(T6_67378, NM(507), SITE(94486)), Value(0.6)); add(t155888, Value((1.6 * num(({ const Value t155887 = self; invoke(t155887, NM(1391), SITE(94487), nullptr, uint32_t(0)); }))))); }); set(self, NM(737), t155889, SITE(94488)); t155889; });
}
} else {
(void)(f3_67384 = true);
}
if (f3_67384) {
(void)({ const double t155891 = (0.9 + (0.6 * num(({ const Value t155890 = self; invoke(t155890, NM(1391), SITE(94489), nullptr, uint32_t(0)); })))); set(o_67376, NM(66), Value(t155891), SITE(94490)); t155891; });
}
return undefined;
}
// slope 52294
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value d_67676 = c[0]; Value u_67677 = c[1]; 
return Value(std::atan(({ Value t156691 = ({ const Value t156689[] = {add(d_67676, Value(0.5)), u_67677}; call(G.lat_1751, undefined, t156689, uint32_t(2)); }); (num(t156691) - num(({ const Value t156690[] = {Value((num(d_67676) - 0.5)), u_67677}; call(G.lat_1751, undefined, t156690, uint32_t(2)); }))); })));
}
// function 52421
Value w10554(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_67707 = c.fn->held_()[0];  Value q2_67709 = c[0]; Value n3_67710 = c[1]; 
return (truthy(n3_67710) ? q2_67709 : made(SHAPE(157), {({ const Value t156740[] = {mid6_67707, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_1759, undefined, t156740, uint32_t(4)); }), Value(true)}));
}
// constructor 52923
Value w10604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67969 = c[0]; 
(void)({ const Value t157398 = T6_67969; set(self, NM(807), t157398, SITE(96078)); t157398; });
(void)({ const Value t157399 = Value(array()); set(self, NM(117), t157399, SITE(96079)); t157399; });
(void)({ const Value t157400 = listed({Value(0.0), Value(0.0)}); set(self, NM(3025), t157400, SITE(96080)); t157400; });
(void)({ const double t157401 = 0.0; set(self, NM(158), Value(t157401), SITE(96081)); t157401; });
return self;
}
// ours 53145
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68027 = c[0]; 
Value T6_68028 = get(self, NM(807), SITE(96262)); Value H7_68029 = get(T6_68028, NM(1520), SITE(96263));
if (truthy(get(H7_68029, NM(220), SITE(96264)))) {
{
Value a2_68030 = get(H7_68029, NM(1565), SITE(96265));
return Value(({ double t157575 = (-G.LANE3_1794); (t157575 * num(element(a2_68030, ({ double t157574 = (num(lengthOf(a2_68030, SITE(96266))) - 1.0); Jmin(t157574, Jmax(0.0, Jround((num(t_68027) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t157576[] = {get(T6_68028, NM(707), SITE(96267)), ({ Value t157578 = get(T6_68028, NM(143), SITE(96268)); add(t157578, ({ const Value t157577[] = {Value((num(get(T6_68028, NM(1592), SITE(96269))) * num(t_68027))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t157577, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t157576, uint32_t(2)); }))));
}
// step 53224
Value w10626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68084 = c[0]; Value off3_68085 = c[1]; 
Value T6_68086 = get(self, NM(807), SITE(96397));
if (truthy(({ const Value t157691 = ({ const bool t157690 = less(get(T6_68086, NM(224), SITE(96398)), Value(6.0), 1); t157690 ? Value(t157690) : ({ const Value t157689 = off3_68085; !truthy(t157689) ? t157689 : Value(!less(get(T6_68086, NM(224), SITE(96399)), Value(0.0), 1)); }); }); truthy(t157691) ? t157691 : Value(less(dt_68084, Value(0.0), 2)); }))) {
return undefined;
}
Value me_68087 = ({ const Value t157692[] = {T6_68086}; call(G.mine2_1791, undefined, t157692, uint32_t(1)); });
for (Walk t157693(get(T6_68086, NM(117), SITE(96400))); t157693.next();) { Value o_68088 = t157693.now();
{
if (truthy(({ const Value t157697 = get(o_68088, NM(757), SITE(96401)); truthy(t157697) ? t157697 : Value(({ double t157696 = std::fabs(({ Value t157694 = get(o_68088, NM(103), SITE(96402)); (num(t157694) - num(get(T6_68086, NM(103), SITE(96403)))); })); (t157696 > (({ double t157695 = (num(get(o_68088, NM(85), SITE(96404))) / 2.0); (t157695 + (num(get(T6_68086, NM(85), SITE(96405))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_68089 = f925(T6_68086, o_68088, G.B_1797);
{ double n3_68090 = 0.0;
for (; ({ double t157699 = n3_68090; less(Value(t157699), lengthOf(l_68089, SITE(96406)), 0); }); (n3_68090 = (n3_68090 + 1.0))) {
{
Value x_68091 = ({ Value t157700 = me_68087; f927(t157700, element(l_68089, n3_68090)); });
if ((!truthy(x_68091) || less(get(x_68091, NM(64), SITE(96407)), Value(0.0), 2))) {
continue;
}
double u_68092 = ({ Value t157702 = get(T6_68086, NM(296), SITE(96408)); (num(t157702) - ({ Value t157701 = get(o_68088, NM(296), SITE(96409)); (num(t157701) * num(get(o_68088, NM(370), SITE(96410)))); })); }); double weight2_68093 = (truthy(({ const Value t157705 = G.HEAVY2_1799; ({ const Value t157706[] = {get(T6_68086, NM(83), SITE(96416))}; invoke(t157705, NM(84), SITE(96417), t157706, uint32_t(1)); }); })) ? (truthy(get(o_68088, NM(850), SITE(96411))) ? 0.5 : 0.12) : (truthy(({ const Value t157703 = G.LIGHT_1800; ({ const Value t157704[] = {get(T6_68086, NM(83), SITE(96414))}; invoke(t157703, NM(84), SITE(96415), t157704, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_68088, NM(850), SITE(96413))) ? 0.85 : (less(get(o_68088, NM(85), SITE(96412)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_68094 = (-num(get(x_68091, NM(271), SITE(96418))));
if (truthy(({ const Value t157711 = ({ const Value t157709 = ({ const bool t157708 = ((less(get(o_68088, NM(370), SITE(96419)), Value(0.0), 1) && ({ double t157707 = n3_68090; (t157707 == (num(lengthOf(l_68089, SITE(96420))) - 1.0)); })) && less(get(x_68091, NM(64), SITE(96421)), Value(0.45), 1)); !t157708 ? Value(t157708) : get(x_68091, NM(149), SITE(96422)); }); !truthy(t157709) ? t157709 : Value((u_68092 > 0.0)); }); !truthy(t157711) ? t157711 : Value(({ Value t157710 = get(x_68091, NM(282), SITE(96423)); less(t157710, Value((1.2 + ((u_68092 * num(dt_68084)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t157713 = o_68088; Value t157712 = get(t157713, NM(3032), SITE(96424)); if (t157712.none()) { t157712 = get(o_68088, NM(296), SITE(96426)); set(t157713, NM(3032), t157712, SITE(96425)); } t157712; });
(void)({ const double t157716 = ({ Value t157715 = add(get(T6_68086, NM(296), SITE(96427)), Value(0.6)); Jmin(num(t157715), num(add(({ Value t157714 = get(o_68088, NM(296), SITE(96428)); add(t157714, Value((60.0 * num(dt_68084)))); }), Value((u_68092 * 0.5))))); }); set(o_68088, NM(296), Value(t157716), SITE(96429)); t157716; });
(void)({ const Value t157717 = o_68088; const Value t157719 = get(t157717, NM(103), SITE(96430)); const Value t157720 = add(t157719, Value(({ Value t157721 = get(x_68091, NM(282), SITE(96431)); Jmin(num(t157721), (16.0 * num(dt_68084))); }))); set(t157717, NM(103), t157720, SITE(96432)); t157720; });
}
}
bool held6_68095 = false;
if (truthy(({ const bool t157724 = (((n3_68090 == 0.0) && less(get(x_68091, NM(64), SITE(96433)), Value(0.45), 1)) && ({ Value t157722 = get(x_68091, NM(282), SITE(96434)); less(t157722, Value((1.2 + ((std::fabs(u_68092) * num(dt_68084)) * 2.0))), 0); })); !t157724 ? Value(t157724) : (less(get(o_68088, NM(370), SITE(96438)), Value(0.0), 1) ? Value((!truthy(get(x_68091, NM(149), SITE(96435))) && (u_68092 < 0.0))) : ({ const Value t157723 = get(x_68091, NM(149), SITE(96436)); !truthy(t157723) ? t157723 : Value((std::fabs(num(get(T6_68086, NM(296), SITE(96437)))) < 4.0)); })); }))) {
{
bool came2_68104 = ((less(get(o_68088, NM(370), SITE(96439)), Value(0.0), 0) || less(get(T6_68086, NM(296), SITE(96440)), Value((-0.3)), 1)) || less(get(o_68088, NM(296), SITE(96441)), Value(0.3), 1));
(void)(held6_68095 = true);
(void)({ const double t157725 = 0.0; set(o_68088, NM(296), Value(t157725), SITE(96442)); t157725; });
if (came2_68104) {
(void)({ const Value t157726 = o_68088; const Value t157728 = get(t157726, NM(103), SITE(96443)); const double t157729 = (num(t157728) - ({ Value t157731 = get(o_68088, NM(370), SITE(96444)); (num(t157731) * ({ Value t157730 = get(x_68091, NM(282), SITE(96445)); Jmin(num(t157730), (16.0 * num(dt_68084))); })); })); set(t157726, NM(103), Value(t157729), SITE(96446)); t157729; });
}
}
}
double part3_68096 = (held6_68095 ? 0.0 : ({ Value t157732 = get(x_68091, NM(64), SITE(96447)); Jmin(num(t157732), (7.0 * num(dt_68084))); })); double ours3_68097 = (truthy(off3_68085) ? 0.0 : Jmin((part3_68096 * weight2_68093), (5.5 * num(dt_68084)))); Value y_68098 = add(get(me_68087, NM(8), SITE(96448)), Value((side8_68094 * ours3_68097))); double a2_68099 = ({ double t157734 = (-(num(y_68098) - num(({ const Value t157733 = get(T6_68086, NM(224), SITE(96449)); truthy(t157733) ? t157733 : Value(0.0); })))); (t157734 / G.LANE3_1794); });
const Value t157737 = listOf(({ const Value t157735 = self; ({ const Value t157736[] = {Value(0.0)}; invoke(t157735, NM(647), SITE(96450), t157736, uint32_t(1)); }); })); Value lo_68100 = element(t157737, 0.0); Value hi_68101 = element(t157737, 1.0); bool free4_68102 = (!truthy(off3_68085) && ((side8_68094 > 0.0) ? less(y_68098, add(hi_68101, Value(0.05)), 2) : less(y_68098, Value((num(lo_68100) - 0.05)), 3)));
if (free4_68102) {
{
(void)({ const Value t157740 = ((a2_68099 < 0.0) ? Value(((-num(y_68098)) / 2.4)) : ({ const Value t157738 = get(T6_68086, NM(1520), SITE(96451)); ({ const Value t157739[] = {Value(a2_68099)}; invoke(t157738, NM(143), SITE(96452), t157739, uint32_t(1)); }); })); set(T6_68086, NM(143), t157740, SITE(96453)); t157740; });
if (((num(get(T6_68086, NM(1592), SITE(96454))) * (-side8_68094)) < 0.0)) {
(void)({ const Value t157741 = T6_68086; const Value t157743 = get(t157741, NM(1592), SITE(96455)); const double t157744 = (num(t157743) * 0.3); set(t157741, NM(1592), Value(t157744), SITE(96456)); t157744; });
}
(void)(me_68087 = ({ const Value t157745[] = {T6_68086}; call(G.mine2_1791, undefined, t157745, uint32_t(1)); }));
}
}
double his2_68103 = (part3_68096 - (free4_68102 ? ours3_68097 : 0.0));
{
double s2_68105 = ((-side8_68094) * his2_68103);
if (truthy(n3_68090)) {
{
Value g_68106 = get(o_68088, NM(639), SITE(96457)); double L5_68107 = (num(get(element(l_68089, n3_68090), NM(140), SITE(96458))) * 2.0);
if (truthy(g_68106)) {
{
(void)({ const Value t157746 = g_68106; const Value t157748 = get(t157746, NM(394), SITE(96459)); const Value t157749 = add(t157748, Value((s2_68105 * num(get(o_68088, NM(370), SITE(96460)))))); set(t157746, NM(394), t157749, SITE(96461)); t157749; });
(void)({ const Value t157750 = g_68106; const Value t157752 = get(t157750, NM(864), SITE(96462)); const double t157753 = (num(t157752) - ((s2_68105 * num(get(o_68088, NM(370), SITE(96463)))) / (L5_68107 * 0.75))); set(t157750, NM(864), Value(t157753), SITE(96464)); t157753; });
(void)({ const Value t157755 = ({ const Value t157754 = get(g_68106, NM(868), SITE(96465)); !t157754.none() ? t157754 : Value(0.0); }); set(g_68106, NM(868), t157755, SITE(96466)); t157755; });
}
}
}
} else {
{
double k_68108 = (({ Value t157760 = ({ const Value t157756 = get(T6_68086, NM(4), SITE(96467)); ({ const Value t157757[] = {get(o_68088, NM(103), SITE(96468)), add(get(o_68088, NM(81), SITE(96469)), Value(0.01)), get(o_68088, NM(370), SITE(96470))}; invoke(t157756, NM(522), SITE(96471), t157757, uint32_t(3)); }); }); (num(t157760) - num(({ const Value t157758 = get(T6_68086, NM(4), SITE(96472)); ({ const Value t157759[] = {get(o_68088, NM(103), SITE(96473)), get(o_68088, NM(81), SITE(96474)), get(o_68088, NM(370), SITE(96475))}; invoke(t157758, NM(522), SITE(96476), t157759, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t157761 = o_68088; const Value t157763 = get(t157761, NM(81), SITE(96477)); const Value t157764 = add(t157763, Value(((-s2_68105) / ({ const double t157765 = k_68108; truthy(t157765) ? t157765 : 3.7; })))); set(t157761, NM(81), t157764, SITE(96478)); t157764; });
}
}
}
if ((({ Value t157767 = get(T6_68086, NM(507), SITE(96479)); (num(t157767) - num(({ const Value t157766 = get(o_68088, NM(860), SITE(96480)); !t157766.none() ? t157766 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_68109 = ({ const Value t157768[] = {Value(({ double t157770 = (0.12 + (std::fabs(u_68092) * (truthy(({ const Value t157769 = get(x_68091, NM(149), SITE(96481)); !truthy(t157769) ? t157769 : Value(less(get(x_68091, NM(64), SITE(96482)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t157770 + (num(get(x_68091, NM(64), SITE(96483))) * 0.5)); }))}; call(G.clamp4_264, undefined, t157768, uint32_t(1)); });
({ const Value t157771 = self; const Value t157773 = get(t157771, NM(1973), SITE(96484)); const double t157774 = (num(t157773) + 1.0); set(t157771, NM(1973), Value(t157774), SITE(96485)); t157774; });
(void)({ const Value t157775 = made(SHAPE(1653), {hard_68109, Value(side8_68094), Value(std::fabs(u_68092)), o_68088}); set(self, NM(1852), t157775, SITE(96486)); t157775; });
(void)({ const double t157776 = ((-side8_68094) * num(hard_68109)); set(o_68088, NM(3033), Value(t157776), SITE(96487)); t157776; });
}
}
(void)({ const Value t157777 = get(T6_68086, NM(507), SITE(96488)); set(o_68088, NM(860), t157777, SITE(96489)); t157777; });
}
} }
}
}
return undefined;
}
// slide 53289
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value o_68113 = c[0]; 
return Value(({ double t157786 = (truthy(get(o_68113, NM(850), SITE(96497))) ? 0.8 : 1.25); Jmin(t157786, ({ Value t157785 = get(o_68113, NM(296), SITE(96498)); (num(t157785) * (less(get(o_68113, NM(85), SITE(96502)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_68113, NM(85), SITE(96499))))) : (truthy(({ const Value t157783 = G.TRACTOR_1805; ({ const Value t157784[] = {get(o_68113, NM(152), SITE(96500))}; invoke(t157783, NM(84), SITE(96501), t157784, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// function 53492
Value w10657(const Call& c) { (void)c;   const Value z0_68273 = c.fn->held_()[0]; const Value to2_68276 = c.fn->held_()[1]; const Value h4_68272 = c.fn->held_()[2];  Value e_68279 = c[0]; 
return Value((({ Value t158085 = get(e_68279, NM(129), SITE(96739)); less(t158085, Value((Jmin(num(z0_68273), num(to2_68276)) - num(h4_68272))), 1); }) && ({ Value t158086 = get(e_68279, NM(60), SITE(96740)); less(t158086, add(Value(Jmax(num(z0_68273), num(to2_68276))), h4_68272), 0); })));
}
// lane 53553
Value w10667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(96813)), null) ? get(self, NM(117), SITE(96806)) : ({ Value t158171 = ({ Value t158170 = ({ const Value t158169 = ({ Value t158167; t158167 = ({ const Value t158168 = get(self, NM(779), SITE(96807)); if (t158168.none()) goto L158166; get(t158168, NM(126), SITE(96808)); }); L158166: t158167; }); !t158169.none() ? t158169 : get(self, NM(126), SITE(96809)); }); add(t158170, get(self, NM(152), SITE(96810))); }); add(t158171, (truthy(get(self, NM(3030), SITE(96812))) ? get(self, NM(62), SITE(96811)) : Value(0.0))); }));
}
// want 53984
Value w10701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68517 = c[0]; Value s2_68518 = c[1]; Value v_68519 = c[2]; Value N8_68520 = c[3]; 
Value T6_68521 = get(self, NM(807), SITE(97333));
(void)({ const Value t158687 = self; ({ const Value t158688[] = {s2_68518, v_68519, N8_68520}; invoke(t158687, NM(670), SITE(97334), t158688, uint32_t(3)); }); });
(void)({ const Value t158689 = self; invoke(t158689, NM(142), SITE(97335), nullptr, uint32_t(0)); });
(void)({ const Value t158690 = self; ({ const Value t158691[] = {dt_68517, s2_68518, v_68519, N8_68520}; invoke(t158690, NM(3055), SITE(97336), t158691, uint32_t(4)); }); });
Value q2_68522 = get(T6_68521, NM(707), SITE(97337)); Value me_68523 = ({ const Value t158692 = self; ({ const Value t158693[] = {get(T6_68521, NM(143), SITE(97338))}; invoke(t158692, NM(8), SITE(97339), t158693, uint32_t(1)); }); }); Value goal_68524 = ({ const Value t158694 = self; ({ const Value t158695[] = {get(self, NM(753), SITE(97340))}; invoke(t158694, NM(8), SITE(97341), t158695, uint32_t(1)); }); });
if (truthy(get(self, NM(2077), SITE(97342)))) {
{
(void)({ const bool t158696 = true; set(T6_68521, NM(1164), Value(t158696), SITE(97343)); t158696; });
Value o_68531 = ({ const Value t158697 = self; ({ const Value t158698[] = {s2_68518, v_68519, get(self, NM(753), SITE(97344)), Value(0.0), Value(0.12)}; invoke(t158697, NM(3048), SITE(97345), t158698, uint32_t(5)); }); });
return ({ const Value t158715 = (truthy(({ const Value t158714 = o_68531; !truthy(t158714) ? t158714 : Value(({ double t158713 = std::fabs((num(({ const Value t158708 = self; ({ const Value t158709[] = {o_68531}; invoke(t158708, NM(1145), SITE(97352), t158709, uint32_t(1)); }); })) - num(me_68523))); less(Value(t158713), ({ double t158712 = std::fabs((num(goal_68524) - num(me_68523))); add(Value(t158712), ({ const Value t158710 = self; ({ const Value t158711[] = {o_68531}; invoke(t158710, NM(450), SITE(97353), t158711, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t158707 = get(self, NM(753), SITE(97346)); Jmax(num(t158707), ({ Value t158706 = get(T6_68521, NM(143), SITE(97347)); Jmin(num(t158706), num(({ const Value t158699 = self; ({ const Value t158700[] = {Value(Jmax(num(goal_68524), num(add(({ Value t158705 = ({ const Value t158701 = self; ({ const Value t158702[] = {o_68531}; invoke(t158701, NM(1145), SITE(97348), t158702, uint32_t(1)); }); }); add(t158705, ({ const Value t158703 = self; ({ const Value t158704[] = {o_68531}; invoke(t158703, NM(450), SITE(97349), t158704, uint32_t(1)); }); })); }), Value(0.03))))), q2_68522}; invoke(t158699, NM(143), SITE(97350), t158700, uint32_t(2)); }); }))); })); })) : get(self, NM(753), SITE(97351))); set(self, NM(3016), t158715, SITE(97354)); t158715; });
}
}
Value to2_68525 = goal_68524;
Value G23_68526 = get(self, NM(359), SITE(97355));
if (truthy(({ const Value t158722 = G23_68526; !truthy(t158722) ? t158722 : Value((((({ Value t158716 = get(T6_68521, NM(507), SITE(97356)); less(t158716, get(G23_68526, NM(1091), SITE(97357)), 1); }) || !truthy(({ const Value t158717 = get(T6_68521, NM(117), SITE(97358)); ({ const Value t158718[] = {get(G23_68526, NM(171), SITE(97359))}; invoke(t158717, NM(443), SITE(97360), t158718, uint32_t(1)); }); }))) || ({ Value t158720 = get(get(G23_68526, NM(171), SITE(97361)), NM(103), SITE(97362)); less(t158720, Value(((num(s2_68518) - (num(({ Value t158719 = get(get(G23_68526, NM(171), SITE(97363)), NM(85), SITE(97364)); add(t158719, get(T6_68521, NM(85), SITE(97365))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t158721 = get(self, NM(753), SITE(97366)); !equal(t158721, get(G23_68526, NM(753), SITE(97367))); }))); }))) {
(void)({ const Value t158723 = null; set(self, NM(359), t158723, SITE(97368)); t158723; });
}
if (truthy(get(self, NM(359), SITE(97369)))) {
{
(void)(to2_68525 = Value(({ Value t158724 = to2_68525; Jmax(num(t158724), num(get(G23_68526, NM(81), SITE(97370)))); })));
(void)({ const bool t158725 = true; set(T6_68521, NM(1164), Value(t158725), SITE(97371)); t158725; });
(void)({ const double t158726 = 0.0; set(self, NM(3052), Value(t158726), SITE(97372)); t158726; });
}
}
if (less(get(self, NM(3052), SITE(97373)), Value(0.0), 1)) {
{
(void)({ const Value t158727 = self; const Value t158729 = get(t158727, NM(3052), SITE(97374)); const double t158730 = (num(t158729) - num(dt_68517)); set(t158727, NM(3052), Value(t158730), SITE(97375)); t158730; });
if (!truthy(get(self, NM(152), SITE(97376)))) {
(void)(to2_68525 = Value(({ Value t158731 = to2_68525; Jmin(num(t158731), (num(get(q2_68522, NM(126), SITE(97377))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(97378)), null) && equal(get(self, NM(152), SITE(97379)), null)) && ({ Value t158732 = get(T6_68521, NM(143), SITE(97380)); less(t158732, Value((num(get(q2_68522, NM(126), SITE(97381))) - 0.5)), 1); }))) {
(void)({ const bool t158733 = true; set(T6_68521, NM(1164), Value(t158733), SITE(97382)); t158733; });
}
for (Walk t158734(get(T6_68521, NM(117), SITE(97383))); t158734.next();) { Value o_68532 = t158734.now();
if (((less(get(o_68532, NM(370), SITE(97384)), Value(0.0), 1) && !truthy(get(o_68532, NM(757), SITE(97385)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
Value NEAR8_68533 = ({ const Value t158735 = self; ({ const Value t158736[] = {o_68532}; invoke(t158735, NM(450), SITE(97386), t158736, uint32_t(1)); }); }); double d_68534 = (num(get(o_68532, NM(103), SITE(97387))) - num(s2_68518)); double half6_68535 = (num(({ Value t158737 = get(o_68532, NM(85), SITE(97388)); add(t158737, get(T6_68521, NM(85), SITE(97389))); })) / 2.0); double g_68536 = (d_68534 - half6_68535); double rel_68537 = (num(v_68519) - num(get(o_68532, NM(296), SITE(97390)))); double lat2_68538 = std::fabs((num(get(o_68532, NM(81), SITE(97391))) - num(me_68523)));
if (((((d_68534 < 0.0) || (rel_68537 < 4.0)) || (less(Value(std::fabs(({ Value t158739 = ({ const Value t158738 = get(o_68532, NM(3010), SITE(97392)); !t158738.none() ? t158738 : get(o_68532, NM(81), SITE(97393)); }); (num(t158739) - num(to2_68525)); }))), NEAR8_68533, 1) && ((({ Value t158740 = get(o_68532, NM(3010), SITE(97394)); equal(t158740, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t158741 = get(o_68532, NM(81), SITE(97395)); (num(t158741) - num(to2_68525)); }))), NEAR8_68533, 3)) || less(({ const Value t158742 = get(self, NM(863), SITE(97396)); ({ const Value t158743[] = {o_68532, Value(({ double t158745 = (num(NEAR8_68533) - std::fabs(({ Value t158744 = get(o_68532, NM(81), SITE(97397)); (num(t158744) - num(to2_68525)); }))); (t158745 * G.LANE_288); }))}; invoke(t158742, NM(2758), SITE(97398), t158743, uint32_t(2)); }); }), Value((Jmax(0.0, g_68536) / rel_68537)), 0)))) || ((lat2_68538 < (num(NEAR8_68533) - 0.1)) && ({ Value t158746 = get(o_68532, NM(3010), SITE(97399)); equal(t158746, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_68539 = (((Jmax(0.0, g_68536) + (2.0 * half6_68535)) + 1.0) / rel_68537);
if ((((pass2_68539 > 3.0) || ((g_68536 / rel_68537) > 1.2)) || (({ Value t158747 = get(o_68532, NM(3010), SITE(97400)); equal(t158747, ({ 0.0; undefined; })); }) && (((lat2_68538 - num(NEAR8_68533)) / 1.2) > pass2_68539)))) {
continue;
}
(void)(to2_68525 = Value((less(to2_68525, me_68523, 1) ? ({ Value t158748 = to2_68525; Jmin(num(t158748), Jmax(num(me_68523), ((num(get(o_68532, NM(81), SITE(97401))) - num(NEAR8_68533)) - 0.04))); }) : ({ Value t158749 = to2_68525; Jmax(num(t158749), Jmin(num(me_68523), num(add(add(get(o_68532, NM(81), SITE(97402)), NEAR8_68533), Value(0.04))))); }))));
if (less(Value(lat2_68538), NEAR8_68533, 0)) {
(void)(to2_68525 = me_68523);
}
}
}
}
if (truthy(({ const Value t158750 = get(self, NM(3030), SITE(97403)); !truthy(t158750) ? t158750 : Value(!equal(get(self, NM(152), SITE(97404)), null)); }))) {
(void)(to2_68525 = ({ const Value t158751 = self; ({ const Value t158752[] = {s2_68518, v_68519, to2_68525, me_68523}; invoke(t158751, NM(3036), SITE(97405), t158752, uint32_t(4)); }); }));
}
bool holds_68527 = ({ const bool t158753 = false; set(self, NM(2655), Value(t158753), SITE(97406)); t158753; });
double edge8_68528 = ({ double t158759 = ({ Value t158758 = ({ double t158757 = ({ double t158756 = G.OURS_289; (t158756 + ({ double t158755 = G.LANE_288; (t158755 * (num(({ Value t158754 = get(q2_68522, NM(126), SITE(97407)); add(t158754, get(q2_68522, NM(302), SITE(97408))); })) - 1.0)); })); }); add(Value(t158757), get(q2_68522, NM(1430), SITE(97409))); }); (num(t158758) - G.OURS_289); }); (t158759 / G.LANE_288); });
if (truthy(({ const Value t158762 = ({ const Value t158760 = get(self, NM(3039), SITE(97410)); !truthy(t158760) ? t158760 : Value(less(me_68523, Value((edge8_68528 + 0.3)), 1)); }); !truthy(t158762) ? t158762 : Value(({ Value t158761 = to2_68525; less(t158761, Value((num(me_68523) - 0.05)), 0); })); }))) {
{
Value near14_68540 = ({ const Value t158763 = self; ({ const Value t158764[] = {s2_68518, Value((num(v_68519) * 0.32))}; invoke(t158763, NM(611), SITE(97411), t158764, uint32_t(2)); }); }); Value soon2_68541 = ({ const Value t158765 = self; ({ const Value t158766[] = {s2_68518, Value((num(v_68519) * 0.62))}; invoke(t158765, NM(611), SITE(97412), t158766, uint32_t(2)); }); });
if (less(near14_68540, Value(G.SLIM_1814), 0)) {
{
if (!truthy(get(self, NM(459), SITE(97413)))) {
(void)({ const Value t158767 = get(T6_68521, NM(507), SITE(97414)); set(self, NM(2396), t158767, SITE(97415)); t158767; });
}
}
} else {
{
Value o_68542 = ({ const Value t158768 = self; ({ const Value t158769[] = {s2_68518, v_68519, Value((less(soon2_68541, Value(G.SLIM_1814), 0) ? 1.7 : 2.9))}; invoke(t158768, NM(3054), SITE(97416), t158769, uint32_t(3)); }); });
if (truthy(({ const Value t158783 = o_68542; !truthy(t158783) ? t158783 : Value(({ Value t158782 = ({ double t158781 = ({ Value t158778 = ({ const Value t158770 = self; ({ const Value t158771[] = {o_68542}; invoke(t158770, NM(1145), SITE(97417), t158771, uint32_t(1)); }); }); Jmax(num(t158778), (({ Value t158777 = get(o_68542, NM(3010), SITE(97424)); equal(t158777, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t158776 = ({ Value t158775 = ({ const Value t158772 = get(T6_68521, NM(4), SITE(97418)); ({ const Value t158773[] = {get(o_68542, NM(103), SITE(97419)), Value(({ Value t158774 = get(o_68542, NM(3010), SITE(97420)); (num(t158774) - num(get(get(o_68542, NM(779), SITE(97421)), NM(302), SITE(97422)))); })), Value((-1.0))}; invoke(t158772, NM(522), SITE(97423), t158773, uint32_t(3)); }); }); (num(t158775) - G.OURS_289); }); (t158776 / G.LANE_288); }))); }); add(Value(t158781), ({ const Value t158779 = self; ({ const Value t158780[] = {o_68542}; invoke(t158779, NM(450), SITE(97425), t158780, uint32_t(1)); }); })); }); less(t158782, add(me_68523, Value(0.12)), 0); })); }))) {
{
(void)(to2_68525 = ((!truthy(get(self, NM(3030), SITE(97427))) && less(me_68523, Value((edge8_68528 + 0.6)), 0)) ? me_68523 : ({ const Value t158784 = self; ({ const Value t158785[] = {s2_68518, v_68519, add(Value(edge8_68528), (less(soon2_68541, Value(G.SLIM_1814), 0) ? near14_68540 : soon2_68541)), me_68523}; invoke(t158784, NM(3036), SITE(97426), t158785, uint32_t(4)); }); })));
(void)(holds_68527 = ({ const bool t158786 = true; set(self, NM(2655), Value(t158786), SITE(97428)); t158786; }));
}
}
}
}
}
}
if (truthy(({ const Value t158790 = ({ const Value t158788 = ({ const bool t158787 = !truthy(get(self, NM(459), SITE(97429))); !t158787 ? Value(t158787) : get(self, NM(3039), SITE(97430)); }); !truthy(t158788) ? t158788 : Value(less(me_68523, Value((edge8_68528 + 0.3)), 1)); }); !truthy(t158790) ? t158790 : Value(({ Value t158789 = to2_68525; less(t158789, Value((num(me_68523) - 0.05)), 0); })); }))) {
{
Value E2_68543 = ({ const Value t158791 = self; ({ const Value t158792[] = {s2_68518, Value((12.0 + (num(v_68519) * 6.0)))}; invoke(t158791, NM(101), SITE(97431), t158792, uint32_t(2)); }); }); Value o_68544 = ({ const bool t158797 = (!truthy(E2_68543) || ({ Value t158793 = get(E2_68543, NM(473), SITE(97432)); less(t158793, Value((3.0 + ((num(v_68519) * num(v_68519)) / 13.0))), 1); })); !t158797 ? Value(t158797) : ({ const Value t158794 = self; ({ const Value t158795[] = {s2_68518, v_68519, Value((num(({ Value t158796 = get(q2_68522, NM(126), SITE(97433)); add(t158796, get(q2_68522, NM(302), SITE(97434))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t158794, NM(3048), SITE(97435), t158795, uint32_t(5)); }); }); });
if (truthy(o_68544)) {
{
(void)(to2_68525 = me_68523);
(void)(holds_68527 = ({ const bool t158798 = true; set(self, NM(2655), Value(t158798), SITE(97436)); t158798; }));
}
}
}
}
bool gives_68529 = false;
if ((!holds_68527 && less(v_68519, Value((-0.3)), 1))) {
{
for (Walk t158799(get(T6_68521, NM(117), SITE(97437))); t158799.next();) { Value o_68545 = t158799.now();
if ((less(get(o_68545, NM(370), SITE(97438)), Value(0.0), 0) && ({ Value t158800 = get(o_68545, NM(3056), SITE(97439)); !equal(t158800, ({ 0.0; undefined; })); }))) {
{
if (({ Value t158802 = get(o_68545, NM(103), SITE(97440)); less(t158802, Value((num(s2_68518) - (num(({ Value t158801 = get(o_68545, NM(85), SITE(97441)); add(t158801, get(T6_68521, NM(85), SITE(97442))); })) / 2.0))), 0); })) {
(void)({ const Value t158803 = ({ 0.0; undefined; }); set(o_68545, NM(3056), t158803, SITE(97443)); t158803; });
} else {
if (({ double t158806 = (num(get(o_68545, NM(103), SITE(97444))) - num(s2_68518)); (t158806 < ({ double t158805 = (num(({ Value t158804 = get(o_68545, NM(85), SITE(97445)); add(t158804, get(T6_68521, NM(85), SITE(97446))); })) / 2.0); (t158805 + (num(add(v_68519, get(o_68545, NM(296), SITE(97447)))) * 2.2)); })); })) {
(void)(gives_68529 = true);
}
}
}
}
}
}
}
{ double pass2_68546 = 0.0; bool found2_68547 = false;
for (; ((gives_68529 && !found2_68547) && (pass2_68546 < 3.0)); (pass2_68546 = (pass2_68546 + 1.0))) {
{
Value no_68548 = Value(array());
for (Walk t158808(get(T6_68521, NM(117), SITE(97448))); t158808.next();) { Value o_68552 = t158808.now();
{
if (truthy(({ const Value t158811 = ({ const Value t158810 = get(o_68552, NM(757), SITE(97449)); truthy(t158810) ? t158810 : Value((((pass2_68546 > 0.0) && less(get(o_68552, NM(370), SITE(97450)), Value(0.0), 0)) && ({ Value t158809 = get(o_68552, NM(3056), SITE(97451)); equal(t158809, ({ 0.0; undefined; })); }))); }); truthy(t158811) ? t158811 : Value(((pass2_68546 > 1.0) && less(get(o_68552, NM(370), SITE(97452)), Value(0.0), 1))); }))) {
continue;
}
double d_68553 = (num(get(o_68552, NM(103), SITE(97453))) - num(s2_68518)); double half6_68554 = (num(({ Value t158812 = get(o_68552, NM(85), SITE(97454)); add(t158812, get(T6_68521, NM(85), SITE(97455))); })) / 2.0); double u_68555 = (num(v_68519) - ({ Value t158813 = get(o_68552, NM(296), SITE(97456)); (num(t158813) * num(get(o_68552, NM(370), SITE(97457)))); }));
if (((d_68553 < ((-half6_68554) - 0.5)) || (d_68553 > (half6_68554 + (less(get(o_68552, NM(370), SITE(97458)), Value(0.0), 0) ? (u_68555 * 2.2) : Jmax(1.0, (u_68555 * 1.4))))))) {
continue;
}
double n3_68556 = (num(({ const Value t158814 = self; ({ const Value t158815[] = {o_68552}; invoke(t158814, NM(450), SITE(97459), t158815, uint32_t(1)); }); })) - 0.03); Value y_68557 = ({ const Value t158816 = self; ({ const Value t158817[] = {o_68552}; invoke(t158816, NM(1145), SITE(97460), t158817, uint32_t(1)); }); }); Value w_68558 = (less(get(o_68552, NM(370), SITE(97474)), Value(0.0), 1) ? ({ const Value t158818 = get(o_68552, NM(3010), SITE(97461)); !t158818.none() ? t158818 : y_68557; }) : Value(({ double t158827 = ({ Value t158826 = ({ const Value t158825 = get(o_68552, NM(3056), SITE(97462)); !t158825.none() ? t158825 : (({ Value t158824 = get(o_68552, NM(3010), SITE(97473)); equal(t158824, ({ 0.0; undefined; })); }) ? ({ const Value t158819 = get(T6_68521, NM(4), SITE(97463)); ({ const Value t158820[] = {get(o_68552, NM(103), SITE(97464)), get(o_68552, NM(81), SITE(97465)), Value((-1.0))}; invoke(t158819, NM(522), SITE(97466), t158820, uint32_t(3)); }); }) : ({ const Value t158821 = get(T6_68521, NM(4), SITE(97467)); ({ const Value t158822[] = {get(o_68552, NM(103), SITE(97468)), Value(({ Value t158823 = get(o_68552, NM(3010), SITE(97469)); (num(t158823) - num(get(get(o_68552, NM(779), SITE(97470)), NM(302), SITE(97471)))); })), Value((-1.0))}; invoke(t158821, NM(522), SITE(97472), t158822, uint32_t(3)); }); })); }); (num(t158826) - G.OURS_289); }); (t158827 / G.LANE_288); })));
(void)({ const Value t158828 = no_68548; ({ const Value t158829[] = {Value((Jmin(num(y_68557), num(w_68558)) - n3_68556)), Value((Jmax(num(y_68557), num(w_68558)) + n3_68556)), Value((Jmax(0.0, (d_68553 - half6_68554)) / Jmax(1.0, u_68555)))}; invoke(t158828, NM(2), SITE(97475), t158829, uint32_t(3)); }); });
}
}
Value top3_68549 = (equal(get(self, NM(146), SITE(97479)), null) ? (truthy(({ const Value t158835 = get(self, NM(3030), SITE(97476)); !truthy(t158835) ? t158835 : Value(!equal(get(self, NM(152), SITE(97477)), null)); })) ? goal_68524 : Value(({ double t158834 = ({ double t158833 = (({ Value t158832 = ({ const Value t158830[] = {q2_68522}; call(G.farOf_299, undefined, t158830, uint32_t(1)); }); (num(t158832) - num(({ const Value t158831[] = {T6_68521}; call(G.halfOf_1802, undefined, t158831, uint32_t(1)); }))); }) - 0.1); (t158833 - G.OURS_289); }); (t158834 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_68522, NM(126), SITE(97478))) - 1.0))));
Value c2_68551 = null;
for (Walk t158836(({ Arr* t158837 = array(4); t158837->push(to2_68525); t158837->push(me_68523); t158837->push(Value(0.0)); spread(t158837, ({ const Value t158838 = no_68548; ({ const Value t158839[] = {Value(function(w10703, "", 2, {}, 2))}; invoke(t158838, NM(70), SITE(97480), t158839, uint32_t(1)); }); })); Value{t158837}; })); t158836.next();) { Value x2_68563 = t158836.now();
if ((f10702(x2_68563, top3_68549, no_68548, me_68523) && (equal(c2_68551, null) || ({ double t158842 = std::fabs((num(x2_68563) - num(me_68523))); (t158842 < ({ double t158841 = std::fabs((num(c2_68551) - num(me_68523))); (t158841 - (({ Value t158840 = c2_68551; equal(t158840, to2_68525); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_68551 = x2_68563);
}
}
if (!equal(c2_68551, null)) {
{
(void)(to2_68525 = c2_68551);
(void)({ const bool t158843 = (found2_68547 = true); set(T6_68521, NM(1164), Value(t158843), SITE(97481)); t158843; });
}
} else {
if ((pass2_68546 == 2.0)) {
(void)(gives_68529 = false);
}
}
}
} }
if (!gives_68529) {
{
for (Walk t158844(get(T6_68521, NM(117), SITE(97482))); t158844.next();) { Value o_68564 = t158844.now();
if (((less(get(o_68564, NM(370), SITE(97483)), Value(0.0), 0) && !truthy(get(o_68564, NM(757), SITE(97484)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
double d_68565 = (num(get(o_68564, NM(103), SITE(97485))) - num(s2_68518)); double half6_68566 = (num(({ Value t158845 = get(o_68564, NM(85), SITE(97486)); add(t158845, get(T6_68521, NM(85), SITE(97487))); })) / 2.0);
if (((d_68565 < ((-half6_68566) - 0.5)) || (d_68565 > (half6_68566 + (num(add(v_68519, get(o_68564, NM(296), SITE(97488)))) * 2.6))))) {
continue;
}
double t_68567 = (Jmax(0.0, (d_68565 - half6_68566)) / Jmax(2.0, num(add(v_68519, get(o_68564, NM(296), SITE(97489)))))); Value NEAR8_68568 = add(({ const Value t158846 = self; ({ const Value t158847[] = {o_68564}; invoke(t158846, NM(450), SITE(97490), t158847, uint32_t(1)); }); }), Value(0.03)); Value y_68569 = ({ const Value t158848 = self; ({ const Value t158849[] = {o_68564}; invoke(t158848, NM(1145), SITE(97491), t158849, uint32_t(1)); }); }); Value f3_68570 = (({ Value t158854 = get(o_68564, NM(3010), SITE(97496)); equal(t158854, ({ 0.0; undefined; })); }) ? y_68569 : Value(({ double t158853 = ({ Value t158852 = ({ const Value t158850 = get(T6_68521, NM(4), SITE(97492)); ({ const Value t158851[] = {get(o_68564, NM(103), SITE(97493)), get(o_68564, NM(428), SITE(97494)), Value((-1.0))}; invoke(t158850, NM(522), SITE(97495), t158851, uint32_t(3)); }); }); (num(t158852) - G.OURS_289); }); (t158853 / G.LANE_288); }))); double lo_68571 = (Jmin(num(y_68569), num(f3_68570)) - num(NEAR8_68568)); Value hi_68572 = add(Value(Jmax(num(y_68569), num(f3_68570))), NEAR8_68568);
if ((less(me_68523, Value(lo_68571), 1) && less(me_68523, hi_68572, 0))) {
{
if ((((({ Value t158855 = get(o_68564, NM(3010), SITE(97497)); !equal(t158855, ({ 0.0; undefined; })); }) && (({ double t158856 = (num(f3_68570) - num(me_68523)); (t158856 * (num(to2_68525) - num(me_68523))); }) > 0.0)) && ({ double t158857 = std::fabs((num(f3_68570) - num(me_68523))); less(Value(t158857), add(Value(std::fabs((num(to2_68525) - num(me_68523)))), NEAR8_68568), 0); })) && (t_68567 < 1.5))) {
(void)(to2_68525 = me_68523);
}
continue;
}
}
if ((less(to2_68525, me_68523, 1) ? (less(to2_68525, Value(lo_68571), 2) || less(me_68523, hi_68572, 3)) : (less(to2_68525, hi_68572, 3) || less(me_68523, Value(lo_68571), 2)))) {
continue;
}
if ((({ Value t158858 = get(o_68564, NM(3010), SITE(97498)); equal(t158858, ({ 0.0; undefined; })); }) || (t_68567 > 1.4))) {
{
Value h4_68573 = ({ const Value t158859[] = {T6_68521}; call(G.halfOf_1802, undefined, t158859, uint32_t(1)); }); Value B14_68574 = made(SHAPE(1659), {Value((({ double t158861 = G.OURS_289; (t158861 + ({ double t158860 = G.LANE_288; (t158860 * Jmin(num(to2_68525), num(me_68523))); })); }) - num(h4_68573))), add(Value(({ double t158863 = G.OURS_289; (t158863 + ({ double t158862 = G.LANE_288; (t158862 * Jmax(num(to2_68525), num(me_68523))); })); })), h4_68573)}); Value r4_68575 = ({ const Value t158864 = self; ({ const Value t158865[] = {o_68564, Value(t_68567), B14_68574, Value((t_68567 + 1.8)), Value(true)}; invoke(t158864, NM(762), SITE(97499), t158865, uint32_t(5)); }); });
if (truthy(({ const Value t158866 = r4_68575; !truthy(t158866) ? t158866 : Value(less(get(r4_68575, NM(3038), SITE(97500)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_68525 = Value((less(to2_68525, me_68523, 1) ? Jmax(num(me_68523), lo_68571) : Jmin(num(me_68523), num(hi_68572)))));
}
}
}
}
}
for (Walk t158867(get(T6_68521, NM(117), SITE(97501))); t158867.next();) { Value o_68576 = t158867.now();
if (((less(get(o_68576, NM(370), SITE(97502)), Value(0.0), 0) && !truthy(get(o_68576, NM(757), SITE(97503)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
double d_68577 = (num(get(o_68576, NM(103), SITE(97504))) - num(s2_68518)); double half6_68578 = (num(({ Value t158868 = get(o_68576, NM(85), SITE(97505)); add(t158868, get(T6_68521, NM(85), SITE(97506))); })) / 2.0); double t_68579 = (Jmax(0.0, (d_68577 - half6_68578)) / Jmax(2.0, num(add(v_68519, get(o_68576, NM(296), SITE(97507))))));
if (((d_68577 < ((-half6_68578) - 0.5)) || (t_68579 > 1.5))) {
continue;
}
Value NEAR8_68580 = add(({ const Value t158869 = self; ({ const Value t158870[] = {o_68576}; invoke(t158869, NM(450), SITE(97508), t158870, uint32_t(1)); }); }), Value(0.03)); Value y_68581 = ({ const Value t158871 = self; ({ const Value t158872[] = {o_68576}; invoke(t158871, NM(1145), SITE(97509), t158872, uint32_t(1)); }); }); Value f3_68582 = (({ Value t158877 = get(o_68576, NM(3010), SITE(97514)); equal(t158877, ({ 0.0; undefined; })); }) ? y_68581 : Value(({ double t158876 = ({ Value t158875 = ({ const Value t158873 = get(T6_68521, NM(4), SITE(97510)); ({ const Value t158874[] = {get(o_68576, NM(103), SITE(97511)), get(o_68576, NM(428), SITE(97512)), Value((-1.0))}; invoke(t158873, NM(522), SITE(97513), t158874, uint32_t(3)); }); }); (num(t158875) - G.OURS_289); }); (t158876 / G.LANE_288); }))); Value y12_68583 = ({ const Value t158878[] = {y_68581, Value((-num(({ const Value t158879 = get(o_68576, NM(803), SITE(97515)); truthy(t158879) ? t158879 : Value(0.0); })))), f3_68582, ({ const Value t158880 = get(self, NM(863), SITE(97516)); ({ const Value t158881[] = {o_68576}; invoke(t158880, NM(1723), SITE(97517), t158881, uint32_t(1)); }); }), Value(t_68579)}; call(G.soonAt_1817, undefined, t158878, uint32_t(5)); }); double go4_68584 = std::fabs((num(y12_68583) - num(({ const Value t158882[] = {me_68523, get(T6_68521, NM(1592), SITE(97518)), to2_68525, Value(1.5), Value(t_68579)}; call(G.soonAt_1817, undefined, t158882, uint32_t(5)); })))); double stay_68585 = std::fabs((num(y12_68583) - num(({ const Value t158883[] = {me_68523, get(T6_68521, NM(1592), SITE(97519)), me_68523, Value(1.5), Value(t_68579)}; call(G.soonAt_1817, undefined, t158883, uint32_t(5)); }))));
if ((less(Value(go4_68584), NEAR8_68580, 0) && (stay_68585 > (go4_68584 + 0.05)))) {
(void)(to2_68525 = me_68523);
}
}
}
}
if ((less(v_68519, Value((-0.3)), 1) || (std::fabs((num(goal_68524) - num(me_68523))) > 0.3))) {
{
for (Walk t158884(get(T6_68521, NM(117), SITE(97520))); t158884.next();) { Value o_68586 = t158884.now();
if (((less(get(o_68586, NM(370), SITE(97521)), Value(0.0), 1) && !truthy(get(o_68586, NM(757), SITE(97522)))) && ({ double t158887 = std::fabs((num(get(o_68586, NM(103), SITE(97523))) - num(s2_68518))); (t158887 < ({ double t158886 = (num(({ Value t158885 = get(o_68586, NM(85), SITE(97524)); add(t158885, get(T6_68521, NM(85), SITE(97525))); })) / 2.0); (t158886 + (less(get(o_68586, NM(103), SITE(97527)), s2_68518, 0) ? (1.4 + (Jmax(0.0, (num(get(o_68586, NM(296), SITE(97526))) - num(v_68519))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_68587 = ({ const Value t158888 = self; ({ const Value t158889[] = {o_68586}; invoke(t158888, NM(450), SITE(97528), t158889, uint32_t(1)); }); }); double d_68588 = (num(get(o_68586, NM(81), SITE(97529))) - num(me_68523));
if ((std::fabs(d_68588) < 0.02)) {
continue;
}
if (((d_68588 > 0.0) && ({ Value t158890 = to2_68525; less(t158890, Value((num(get(o_68586, NM(81), SITE(97530))) - num(NEAR8_68587))), 1); }))) {
(void)(to2_68525 = Value(({ Value t158892 = to2_68525; Jmin(num(t158892), ({ double t158891 = (num(me_68523) - 0.1); Jmax(t158891, (num(get(o_68586, NM(81), SITE(97531))) - num(NEAR8_68587))); })); })));
} else {
if (((d_68588 < 0.0) && ({ Value t158893 = to2_68525; less(t158893, add(get(o_68586, NM(81), SITE(97532)), NEAR8_68587), 0); }))) {
(void)(to2_68525 = Value(({ Value t158895 = to2_68525; Jmax(num(t158895), ({ Value t158894 = add(me_68523, Value(0.1)); Jmin(num(t158894), num(add(get(o_68586, NM(81), SITE(97533)), NEAR8_68587))); })); })));
}
}
}
}
}
}
}
Value x_68530 = Value(({ Value t158898 = ({ const Value t158896 = self; ({ const Value t158897[] = {to2_68525, q2_68522}; invoke(t158896, NM(143), SITE(97534), t158897, uint32_t(2)); }); }); Jmax(num(t158898), Jmin(num(get(self, NM(753), SITE(97535))), (-0.15))); }));
{
Value e_68589 = ({ const Value t158899 = self; ({ const Value t158900[] = {Value(({ double t158905 = ({ double t158904 = (({ Value t158903 = ({ const Value t158901[] = {q2_68522}; call(G.farOf_299, undefined, t158901, uint32_t(1)); }); (num(t158903) - num(({ const Value t158902[] = {T6_68521}; call(G.halfOf_1802, undefined, t158902, uint32_t(1)); }))); }) - 0.1); (t158904 - G.OURS_289); }); (t158905 / G.LANE_288); })), q2_68522}; invoke(t158899, NM(143), SITE(97536), t158900, uint32_t(2)); }); });
if (truthy(({ const Value t158906 = get(self, NM(3030), SITE(97537)); truthy(t158906) ? t158906 : Value(holds_68527); }))) {
(void)(x_68530 = Value(({ Value t158913 = x_68530; (num(t158913) - ({ double t158912 = Jmax(0.0, ({ Value t158911 = ({ const Value t158907[] = {q2_68522}; call(G.farOf_299, undefined, t158907, uint32_t(1)); }); (num(t158911) - num(({ const Value t158908[] = {({ const Value t158909 = get(T6_68521, NM(4), SITE(97538)); ({ const Value t158910[] = {add(s2_68518, Value((num(v_68519) * 0.35)))}; invoke(t158909, NM(661), SITE(97539), t158910, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158908, uint32_t(1)); }))); })); (t158912 / G.LANE_288); })); })));
} else {
if ((less(x_68530, e_68589, 1) && less(x_68530, Value(0.3), 1))) {
(void)(x_68530 = e_68589);
}
}
}
if (!equal(({ const Value t158914 = self; ({ const Value t158915[] = {s2_68518, Value(Jmax(4.0, (num(v_68519) * 0.35)))}; invoke(t158914, NM(740), SITE(97540), t158915, uint32_t(2)); }); }), null)) {
(void)(x_68530 = Value((({ Value t158918 = get(T6_68521, NM(143), SITE(97543)); less(t158918, Value((num(get(q2_68522, NM(126), SITE(97544))) - 0.5)), 1); }) ? ({ Value t158916 = x_68530; Jmax(num(t158916), num(get(q2_68522, NM(126), SITE(97541)))); }) : ({ Value t158917 = x_68530; Jmin(num(t158917), Jmax(0.0, (num(get(q2_68522, NM(126), SITE(97542))) - 1.0))); }))));
}
{
Value r4_68590 = ({ const Value t158919 = get(T6_68521, NM(15), SITE(97545)); ({ const Value t158920[] = {s2_68518, v_68519, ((((less(get(q2_68522, NM(126), SITE(97547)), Value(1.5), 0) && equal(get(self, NM(152), SITE(97548)), null)) && equal(get(self, NM(117), SITE(97549)), Value(0.0))) && !truthy(get(T6_68521, NM(1149), SITE(97550)))) ? get(T6_68521, NM(3057), SITE(97546)) : Value(0.0))}; invoke(t158919, NM(783), SITE(97551), t158920, uint32_t(3)); }); });
if (!equal(r4_68590, null)) {
(void)(x_68530 = Value(({ Value t158923 = x_68530; Jmax(num(t158923), num(({ const Value t158921 = self; ({ const Value t158922[] = {r4_68590, q2_68522}; invoke(t158921, NM(143), SITE(97552), t158922, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t158924 = x_68530; set(self, NM(3016), t158924, SITE(97553)); t158924; });
}
// run 54724
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68868 = c[0]; Value miss_68869 = c[1]; 
return Value(({ double t159866 = ({ double t159863 = (num(miss_68869) / G.LOCK_1828); (t159863 * (truthy(({ const Value t159862[] = {o_68868}; call(G.heavy_1831, undefined, t159862, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t159866 + (less(miss_68869, Value(0.03), 1) ? ({ Value t159865 = ({ const Value t159864[] = {o_68868}; call(G.tailWay_1793, undefined, t159864, uint32_t(1)); }); (num(t159865) * Jmin(1.0, (num(miss_68869) * 3.0))); }) : 0.0)); }));
}
// room 55185
Value w10792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69039 = c[0]; 
Value E2_69040 = get(self, NM(518), SITE(99160));
if (!truthy(E2_69040)) {
return Value((-9.0));
}
bool me_69041 = equal(o_69039, self); Value X_69042 = (me_69041 ? get(self, NM(103), SITE(99161)) : get(o_69039, NM(103), SITE(99162))); Value dir_69043 = (me_69041 ? Value(1.0) : get(o_69039, NM(370), SITE(99163))); double v_69044 = ((num(({ const Value t160431 = get(o_69039, NM(296), SITE(99164)); truthy(t160431) ? t160431 : Value(0.0); })) * num(dir_69043)) * 0.6);
double free4_69045 = 9.0;
{ double k_69047 = 0.0;
for (; (k_69047 < (me_69041 ? 4.0 : 6.0)); (k_69047 = (k_69047 + 1.0))) {
(void)(free4_69045 = ({ double t160435 = free4_69045; Jmin(t160435, num(({ const Value t160433 = E2_69040; ({ const Value t160434[] = {add(X_69042, Value(((k_69047 * v_69044) * (me_69041 ? 1.0 : 0.8)))), dir_69043}; invoke(t160433, NM(1415), SITE(99165), t160434, uint32_t(2)); }); }))); }));
} }
{
double l_69048 = (num(({ const Value t160436 = get(o_69039, NM(85), SITE(99166)); truthy(t160436) ? t160436 : Value(4.6); })) / 2.0);
(void)(free4_69045 = ({ double t160441 = free4_69045; Value t160442 = ({ const Value t160437 = E2_69040; ({ const Value t160438[] = {Value((num(X_69042) - l_69048)), dir_69043}; invoke(t160437, NM(1415), SITE(99167), t160438, uint32_t(2)); }); }); Jmin(Jmin(t160441, num(t160442)), num(({ const Value t160439 = E2_69040; ({ const Value t160440[] = {add(X_69042, Value(l_69048)), dir_69043}; invoke(t160439, NM(1415), SITE(99168), t160440, uint32_t(2)); }); }))); }));
}
Value q2_69046 = ({ const Value t160443 = get(self, NM(4), SITE(99169)); ({ const Value t160444[] = {X_69042}; invoke(t160443, NM(661), SITE(99170), t160444, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t160446 = ({ Value t160445 = add(Value(1.9), (less(dir_69043, Value(0.0), 1) ? get(q2_69046, NM(203), SITE(99171)) : get(q2_69046, NM(57), SITE(99172)))); add(t160445, Value(free4_69045)); }); (num(t160446) - (equal(get(o_69039, NM(152), SITE(99174)), TX(2166)) ? 0.3 : (truthy(get(o_69039, NM(850), SITE(99173))) ? 1.27 : 0.95))); }))) / (me_69041 ? 2.4 : 3.7)));
}
// function 55640
Value w10832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69266 = c[0]; 
return Value((((((less(get(o_69266, NM(370), SITE(100036)), Value(0.0), 1) && !truthy(get(o_69266, NM(757), SITE(100037)))) && less(get(o_69266, NM(81), SITE(100038)), Value(0.6), 0)) && ({ Value t161175 = get(o_69266, NM(103), SITE(100039)); less(t161175, get(self, NM(103), SITE(100040)), 1); })) && ({ Value t161176 = get(self, NM(296), SITE(100041)); less(t161176, add(get(o_69266, NM(296), SITE(100042)), Value(0.5)), 1); })) && (({ double t161179 = ({ Value t161177 = get(o_69266, NM(103), SITE(100043)); (num(t161177) - num(get(self, NM(103), SITE(100044)))); }); (t161179 / ({ Value t161178 = get(self, NM(296), SITE(100045)); (num(t161178) - num(get(o_69266, NM(296), SITE(100046)))); })); }) < 9.0)));
}
// free 56268
Value w10849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69494 = c[0]; 
Value r4_69495 = ({ const Value t162075 = self; ({ const Value t162076[] = {o_69494, Value(1.0), G.F25_1868}; invoke(t162075, NM(256), SITE(101236), t162076, uint32_t(3)); }); });
return Value((less(get(r4_69495, NM(149), SITE(101237)), Value(4.0), 1) && ({ Value t162078 = get(r4_69495, NM(158), SITE(101238)); less(t162078, Value((6.0 + (Jmax(0.0, ({ Value t162077 = get(r4_69495, NM(3096), SITE(101239)); (num(t162077) - num(get(o_69494, NM(296), SITE(101240)))); })) * 3.0))), 1); })));
}
// things3 56420
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value more8_69559 = c[0]; 
for (Keys t162336(more8_69559); t162336.next();) { Value k_69560 = t162336.now();
if (!truthy(element(G.LIFE_1873, k_69560))) {
(void)({ Value t162340 = G.LIFE_1873; ({ const Value t162339 = (G.DOM2_1871 ? made(SHAPE(1685), {(truthy(get(element(more8_69559, k_69560), NM(129), SITE(101572))) ? ({ const Value t162337[] = {get(element(more8_69559, k_69560), NM(129), SITE(101571))}; call(G.P4_1870, undefined, t162337, uint32_t(1)); }) : null), (truthy(get(element(more8_69559, k_69560), NM(117), SITE(101574))) ? ({ const Value t162338[] = {get(element(more8_69559, k_69560), NM(117), SITE(101573))}; call(G.P4_1870, undefined, t162338, uint32_t(1)); }) : null)}) : element(more8_69559, k_69560)); put(t162340, k_69560, t162339); t162339; }); });
}
}
return undefined;
}
// at 56473
Value w10860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69567 = c[0]; 
double q2_69568 = double(i32(num(i_69567)) & i32(1023.0));
if (equal(element(get(self, NM(532), SITE(101598)), q2_69568), i_69567)) {
return element(get(self, NM(140), SITE(101599)), q2_69568);
}
const Value t162360 = self; needObject(t162360); Value R6_69569 = get(t162360, NM(329), SITE(101600)); Value dx_69570 = get(t162360, NM(482), SITE(101601)); Value sd_69571 = get(t162360, NM(1731), SITE(101602)); Value n3_69572 = get(t162360, NM(126), SITE(101603)); double X_69573 = (num(i_69567) * num(dx_69570)); double c2_69574 = std::floor((X_69573 / num(get(R6_69569, NM(359), SITE(101604)))));
double h4_69575 = (-1000000000.0);
{ double e_69580 = (c2_69574 - 2.0);
for (; (e_69580 <= (c2_69574 + 2.0)); (e_69580 = (e_69580 + 1.0))) {
{
Value p_69581 = ({ const Value t162362 = self; ({ const Value t162363[] = {Value(e_69580)}; invoke(t162362, NM(298), SITE(101605), t162363, uint32_t(1)); }); }); double d_69582 = (X_69573 - num(get(p_69581, NM(481), SITE(101606)))); Value w_69583 = ((d_69582 < 0.0) ? get(p_69581, NM(117), SITE(101607)) : get(p_69581, NM(61), SITE(101608)));
double u_69584 = (std::fabs(d_69582) / num(w_69583)); double y_69585 = ({ Value t162366 = get(p_69581, NM(140), SITE(101609)); (num(t162366) - ({ double t162365 = ({ Value t162364 = get(p_69581, NM(140), SITE(101610)); (num(t162364) - num(get(R6_69569, NM(191), SITE(101611)))); }); (t162365 * Jpow(Jmin(1.6, u_69584), num(get(p_69581, NM(124), SITE(101612))))); })); });
if ((equal(get(p_69581, NM(83), SITE(101613)), TX(777)) && (std::fabs(d_69582) < (num(get(R6_69569, NM(359), SITE(101614))) * 0.3)))) {
{
double t_69586 = std::floor((((d_69582 / num(get(R6_69569, NM(359), SITE(101615)))) + 0.3) / 0.12)); double f3_69587 = Jmod((((d_69582 / num(get(R6_69569, NM(359), SITE(101616)))) + 0.3) / 0.12), 1.0);
(void)(y_69585 = ({ double t162369 = y_69585; Jmax(t162369, (({ double t162368 = (num(get(p_69581, NM(140), SITE(101617))) - 90.0); (t162368 - (260.0 * num(({ const Value t162367[] = {sd_69571, add(Value(1290.0), get(p_69581, NM(532), SITE(101618))), Value(t_69586)}; call(G.hash_268, undefined, t162367, uint32_t(3)); })))); }) - ((f3_69587 > 0.74) ? 420.0 : ((f3_69587 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_69587 - 0.4))))))); }));
}
}
(void)(h4_69575 = ({ double t162370 = h4_69575; Jmax(t162370, y_69585); }));
}
} }
double s2_69576 = (num(get(R6_69569, NM(359), SITE(101619))) / 9.0); double r12_69577 = (1.0 - std::fabs(num(({ const Value t162371[] = {sd_69571, add(Value(1240.0), n3_69572), Value((X_69573 / s2_69576))}; call(G.noise_269, undefined, t162371, uint32_t(3)); })))); double r22_69578 = (1.0 - std::fabs(num(({ const Value t162372[] = {sd_69571, add(Value(1260.0), n3_69572), Value((X_69573 / (s2_69576 * 0.36)))}; call(G.noise_269, undefined, t162372, uint32_t(3)); })))); double k_69579 = ({ double t162374 = ({ Value t162373 = get(R6_69569, NM(227), SITE(101620)); (num(t162373) - num(get(R6_69569, NM(191), SITE(101621)))); }); (t162374 * (truthy(get(R6_69569, NM(15), SITE(101622))) ? 0.05 : 0.1)); });
(void)(h4_69575 = (h4_69575 + ((k_69579 * ((r12_69577 * r12_69577) - 0.5)) + ((k_69579 * 0.55) * (r22_69578 - 0.6)))));
(void)({ const Value t162375 = i_69567; put(get(self, NM(532), SITE(101623)), Value(q2_69568), t162375); t162375; });
(void)({ Value t162377 = get(self, NM(140), SITE(101624)); ({ const double t162376 = h4_69575; put(t162377, Value(q2_69568), Value(t162376)); t162376; }); });
return Value(h4_69575);
}
// cross 57431
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value t_70181 = c[0]; 
return made(SHAPE(1706), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t163457[] = {Value((num(t_70181) * 0.6))}; call(G.sin4_1932, undefined, t163457, uint32_t(1)); }))))});
}
// build3 58800
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70447 = c[0]; 
if (truthy(get(q2_70447, NM(1336), SITE(102163)))) {
return q2_70447;
}
(void)({ const Value t163906 = ({ const Value t163904[] = {({ const Value t163905[] = {get(q2_70447, NM(6), SITE(102164)), Value(0.55)}; call(G.smooth_1969, undefined, t163905, uint32_t(2)); })}; call(G.P5_1970, undefined, t163904, uint32_t(1)); }); set(q2_70447, NM(365), t163906, SITE(102165)); t163906; });
if (truthy(get(q2_70447, NM(1019), SITE(102166)))) {
{
Value l_70448 = Value(array()); Value n3_70449 = lengthOf(get(q2_70447, NM(6), SITE(102167)), SITE(102168));
{ double i_70451 = 0.0;
for (; less(Value(i_70451), n3_70449, 0); (i_70451 = (i_70451 + 1.0))) {
{
Value a2_70452 = ({ Value t163908 = get(q2_70447, NM(6), SITE(102169)); element(t163908, i_70451); }); Value b_70453 = ({ Value t163909 = get(q2_70447, NM(6), SITE(102170)); element(t163909, Jmod((i_70451 + 1.0), num(n3_70449))); }); Value d_70454 = ({ const Value t163910[] = {Value(({ Value t163911 = element(b_70453, 0.0); (num(t163911) - num(element(a2_70452, 0.0))); })), Value(({ Value t163912 = element(b_70453, 1.0); (num(t163912) - num(element(a2_70452, 1.0))); }))}; call(G.hypot3_1961, undefined, t163910, uint32_t(2)); }); Value k_70455 = ({ const Value t163913[] = {Value(1.0), Value(Jround((num(d_70454) / (0.115 / (less(get(q2_70447, NM(1019), SITE(102171)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max5_1957, undefined, t163913, uint32_t(2)); });
{ double e_70456 = 0.0;
for (; less(Value(e_70456), k_70455, 0); (e_70456 = (e_70456 + 1.0))) {
(void)({ const Value t163915 = l_70448; ({ const Value t163916[] = {listed({({ const Value t163917[] = {element(a2_70452, 0.0), element(b_70453, 0.0), Value((e_70456 / num(k_70455)))}; call(G.mix3_265, undefined, t163917, uint32_t(3)); }), ({ const Value t163918[] = {element(a2_70452, 1.0), element(b_70453, 1.0), Value((e_70456 / num(k_70455)))}; call(G.mix3_265, undefined, t163918, uint32_t(3)); })})}; invoke(t163915, NM(2), SITE(102172), t163916, uint32_t(1)); }); });
} }
}
} }
Value s2_70450 = glue({TX(89), ({ const Value t163919 = element(element(l_70448, 0.0), 0.0); ({ const Value t163920[] = {Value(3.0)}; invoke(t163919, NM(437), SITE(102173), t163920, uint32_t(1)); }); }), TX(67), ({ const Value t163921 = element(element(l_70448, 0.0), 1.0); ({ const Value t163922[] = {Value(3.0)}; invoke(t163921, NM(437), SITE(102174), t163922, uint32_t(1)); }); })});
{ double i_70457 = 0.0;
for (; ({ double t163924 = i_70457; less(Value(t163924), lengthOf(l_70448, SITE(102175)), 0); }); (i_70457 = (i_70457 + 1.0))) {
{
Value a2_70458 = element(l_70448, i_70457); Value b_70459 = element(l_70448, ({ double t163925 = (i_70457 + 1.0); Jmod(t163925, num(lengthOf(l_70448, SITE(102176)))); })); double r4_70460 = (num(({ const Value t163926[] = {Value(({ Value t163927 = element(b_70459, 0.0); (num(t163927) - num(element(a2_70458, 0.0))); })), Value(({ Value t163928 = element(b_70459, 1.0); (num(t163928) - num(element(a2_70458, 1.0))); }))}; call(G.hypot3_1961, undefined, t163926, uint32_t(2)); })) * 0.62);
(void)(s2_70450 = ({ Value t163937 = s2_70450; add(t163937, glue({TX(11838), ({ const Value t163929 = Value(r4_70460); ({ const Value t163930[] = {Value(3.0)}; invoke(t163929, NM(437), SITE(102177), t163930, uint32_t(1)); }); }), TX(67), ({ const Value t163931 = Value(r4_70460); ({ const Value t163932[] = {Value(3.0)}; invoke(t163931, NM(437), SITE(102178), t163932, uint32_t(1)); }); }), TX(8180), ({ const Value t163933 = element(b_70459, 0.0); ({ const Value t163934[] = {Value(3.0)}; invoke(t163933, NM(437), SITE(102179), t163934, uint32_t(1)); }); }), TX(67), ({ const Value t163935 = element(b_70459, 1.0); ({ const Value t163936[] = {Value(3.0)}; invoke(t163935, NM(437), SITE(102180), t163936, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t163939 = ({ const Value t163938[] = {add(s2_70450, TX(4008))}; call(G.P5_1970, undefined, t163938, uint32_t(1)); }); set(q2_70447, NM(365), t163939, SITE(102181)); t163939; });
}
}
(void)({ const Value t163942 = ({ const Value t163940[] = {({ const Value t163941[] = {get(q2_70447, NM(117), SITE(102182)), Value(0.55)}; call(G.smooth_1969, undefined, t163941, uint32_t(2)); })}; call(G.P5_1970, undefined, t163940, uint32_t(1)); }); set(q2_70447, NM(552), t163942, SITE(102183)); t163942; });
return ({ ({ const bool t163943 = true; set(q2_70447, NM(1336), Value(t163943), SITE(102184)); t163943; }); (q2_70447); });
}
// tint 62940
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71021 = c[0]; Value i_71022 = c[1]; Value look7_71023 = c[2]; Value ink2_71024 = c[3]; 
const Value t165524 = K2_71021; needObject(t165524); Value css12_71025 = get(t165524, NM(479), SITE(103116)); Value mixc18_71026 = get(t165524, NM(480), SITE(103117)); Value L5_71027 = get(t165524, NM(207), SITE(103118)); Value P15_71028 = Value(function(w11269, "P15", 1, {mixc18_71026, L5_71027}, 2));
return made(SHAPE(176), {P15_71028, ink2_71024, Value(function(w11270, "glow", 0, {css12_71025, L5_71027}, 2)), get(L5_71027, NM(65), SITE(103119)), Value(function(w11271, "r", 1, {i_71022}, 2)), ({ const Value t165525[] = {get(K2_71021, NM(515), SITE(103120)), i_71022, ({ const Value t165526 = get(look7_71023, NM(1101), SITE(103121)); truthy(t165526) ? t165526 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t165525, uint32_t(3)); })});
}
// ride3 65304
Value w11383(const Call& c) { (void)c;     Value S44_71458 = c[0]; Value kind3_71459 = c[1]; Value car3_71460 = c[2]; Value t167207 = c[3]; if (t167207.undef()) t167207 = Value(object()); Value o_71461 = t167207; 
Value p_71462 = ({ const Value t167208 = S44_71458; ({ const Value t167209[] = {kind3_71459, get(car3_71460, NM(7), SITE(104576)), Value((num(get(car3_71460, NM(522), SITE(104577))) - 0.1)), o_71461}; invoke(t167208, NM(411), SITE(104578), t167209, uint32_t(4)); }); });
(void)({ const Value t167210 = S44_71458; ({ const Value t167211[] = {({ const Value t167212 = Value(function(w11384, "", 0, {car3_71460, S44_71458, p_71462, o_71461}, 0)); call(t167212, undefined, nullptr, uint32_t(0)); })}; invoke(t167210, NM(453), SITE(104579), t167211, uint32_t(1)); }); });
return p_71462;
}
// function 68334
static Sleeper g11428(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71585 = c[0]; 
Value o_71586 = ({ const Value t167890 = S44_71585; ({ const Value t167891[] = {TX(1135)}; invoke(t167890, NM(1138), SITE(105089), t167891, uint32_t(1)); }); }); Value d_71587 = ({ const Value t167892 = S44_71585; ({ const Value t167893[] = {({ const Value t167894 = S44_71585; ({ const Value t167895[] = {TX(1414), TX(970), TX(1591), TX(1722)}; invoke(t167894, NM(1137), SITE(105090), t167895, uint32_t(4)); }); }), o_71586, made(SHAPE(274), {Value(false)})}; invoke(t167892, NM(1139), SITE(105091), t167893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167896 = o_71586; ({ const Value t167897[] = {Value((num(get(S44_71585, NM(7), SITE(105092))) - 2.5)), get(S44_71585, NM(522), SITE(105093))}; invoke(t167896, NM(1136), SITE(105094), t167897, uint32_t(2)); }); })});
(void)({ const double t167898 = 1.0; set(o_71586, NM(370), Value(t167898), SITE(105095)); t167898; });
Value b_71588 = ({ const Value t167899 = S44_71585; ({ const Value t167900[] = {TX(1404), get(o_71586, NM(7), SITE(105096)), get(S44_71585, NM(522), SITE(105097))}; invoke(t167899, NM(411), SITE(105098), t167900, uint32_t(3)); }); });
{ double i_71589 = 0.0;
for (; ({ double t167904 = i_71589; less(Value(t167904), ({ const Value t167902 = S44_71585; ({ const Value t167903[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167902, NM(1137), SITE(105099), t167903, uint32_t(3)); }); }), 0); }); (i_71589 = (i_71589 + 1.0))) {
{
(void)({ const bool t167905 = true; set(b_71588, NM(1167), Value(t167905), SITE(105100)); t167905; });
(void)({ const bool t167906 = true; set(d_71587, NM(1141), Value(t167906), SITE(105101)); t167906; });
(void)(co_await Each{({ const Value t167907 = o_71586; ({ const Value t167908[] = {TX(1394), Value(1.2), made(SHAPE(185), {TX(1404), TX(11924)})}; invoke(t167907, NM(1140), SITE(105102), t167908, uint32_t(3)); }); })});
(void)({ const bool t167909 = false; set(b_71588, NM(1167), Value(t167909), SITE(105103)); t167909; });
Value X_71590 = ({ Value t167912 = get(S44_71585, NM(7), SITE(105104)); add(t167912, ({ const Value t167910 = S44_71585; ({ const Value t167911[] = {Value(1.0), Value(3.0)}; invoke(t167910, NM(126), SITE(105105), t167911, uint32_t(2)); }); })); }); Value x02_71591 = get(o_71586, NM(7), SITE(105106));
(void)({ const Value t167913 = S44_71585; ({ const Value t167914[] = {({ const Value t167915 = Value(function(w11429, "", 0, {x02_71591, X_71590, b_71588}, 0)); call(t167915, undefined, nullptr, uint32_t(0)); })}; invoke(t167913, NM(453), SITE(105107), t167914, uint32_t(1)); }); });
(void)({ const Value t167916 = TX(1213); set(o_71586, NM(361), t167916, SITE(105108)); t167916; });
(void)(co_await Each{({ const Value t167917 = d_71587; ({ const Value t167918[] = {X_71590, Value((num(get(S44_71585, NM(522), SITE(105109))) - 0.05)), made(SHAPE(271), {Value(4.2)})}; invoke(t167917, NM(1136), SITE(105110), t167918, uint32_t(3)); }); })});
if (truthy(({ const Value t167919 = S44_71585; ({ const Value t167920[] = {Value(0.2)}; invoke(t167919, NM(124), SITE(105111), t167920, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167921[] = {S44_71585, d_71587, Value(2.0)}; call(G.sniff_7556, undefined, t167921, uint32_t(3)); })});
}
}
(void)({ const bool t167922 = true; set(b_71588, NM(1167), Value(t167922), SITE(105112)); t167922; });
(void)(co_await Each{({ const Value t167923 = d_71587; ({ const Value t167924[] = {add(get(o_71586, NM(7), SITE(105113)), Value(0.8)), Value((num(get(S44_71585, NM(522), SITE(105114))) - 0.05)), made(SHAPE(271), {Value(3.0)})}; invoke(t167923, NM(1136), SITE(105115), t167924, uint32_t(3)); }); })});
if (truthy(({ const Value t167925 = S44_71585; ({ const Value t167926[] = {Value(0.4)}; invoke(t167925, NM(124), SITE(105116), t167926, uint32_t(1)); }); }))) {
(void)({ const Value t167927[] = {S44_71585, d_71587, Value((-20.0))}; call(G.bark_2179, undefined, t167927, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167928 = S44_71585; ({ const Value t167929[] = {Value(0.8)}; invoke(t167928, NM(859), SITE(105117), t167929, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167930 = true; set(b_71588, NM(1144), Value(t167930), SITE(105118)); t167930; });
(void)({ const bool t167931 = false; set(d_71587, NM(1141), Value(t167931), SITE(105119)); t167931; });
(void)(co_await Each{({ const Value t167932 = o_71586; invoke(t167932, NM(143), SITE(105120), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 70483
Value w11591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72107 = c[0]; 
if (truthy(({ const Value t170523 = ({ const Value t170519 = get(self, NM(1892), SITE(107149)); truthy(t170519) ? t170519 : Value(!truthy(get(self, NM(1077), SITE(107150)))); }); truthy(t170523) ? t170523 : Value(!equal(({ Value t170521; t170521 = ({ const Value t170522 = get(self, NM(1145), SITE(107151)); if (t170522.none()) goto L170520; get(t170522, NM(83), SITE(107152)); }); L170520: t170521; }), TX(55))); }))) {
return Value(false);
}
Value S44_72108 = ({ const Value t170525 = ({ const Value t170524[] = {self, made(SHAPE(1798), {TX(1087), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(get(self, NM(1077), SITE(107153)), NM(7), SITE(107154)), get(get(self, NM(1077), SITE(107155)), NM(522), SITE(107156))})}; construct(G.Scene_2228, t170524, uint32_t(3)); }); set(self, NM(1892), t170525, SITE(107157)); t170525; });
(void)({ const Value t170526 = kind3_72107; set(S44_72108, NM(83), t170526, SITE(107158)); t170526; });
(void)({ const Value t170527 = self; ({ const Value t170528[] = {S44_72108, ({ const Value t170529[] = {S44_72108, kind3_72107}; call(G.trip2_7548, undefined, t170529, uint32_t(2)); })}; invoke(t170527, NM(563), SITE(107159), t170528, uint32_t(2)); }); });
return Value(true);
}
// function 70621
Value w11620(const Call& c) { (void)c;   const Value p_72181 = c.fn->held_()[0];  Value S44_72182 = c[0]; 
return ({ const bool t170780 = ({ Value t170777 = get(get(S44_72182, NM(1112), SITE(107399)), NM(80), SITE(107400)); equal(t170777, get(p_72181, NM(80), SITE(107401))); }); t170780 ? Value(t170780) : ({ const Value t170779 = get(p_72181, NM(1125), SITE(107402)); !truthy(t170779) ? t170779 : Value(({ Value t170778 = get(get(S44_72182, NM(1112), SITE(107403)), NM(1125), SITE(107404)); equal(t170778, get(p_72181, NM(1125), SITE(107405))); })); }); });
}
// box 70887
Value w11680(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value line10_72374 = c.fn->held_()[4]; const Value x_72371 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value u_72381 = c[0]; Value v_72382 = c[1]; Value w_72383 = c[2]; Value h4_72384 = c[3]; Value col_72385 = c[4]; Value t171200 = c[5]; if (t171200.undef()) t171200 = Value(true); Value ink2_72386 = t171200; 
(void)({ const Value t171201 = c2_72375; invoke(t171201, NM(119), SITE(107788), nullptr, uint32_t(0)); });
(void)({ const Value t171202 = c2_72375; ({ const Value t171203[] = {({ const Value t171204[] = {f11678(u_72381, x_72371, m3_72373, d_72376), f11678(add(u_72381, w_72383), x_72371, m3_72373, d_72376)}; call(G.min9_2212, undefined, t171204, uint32_t(2)); }), Value(f11679(add(v_72382, h4_72384), y_72372, m3_72373)), Value((num(({ const Value t171205[] = {w_72383}; call(G.abs8_2214, undefined, t171205, uint32_t(1)); })) * num(m3_72373))), Value((num(h4_72384) * num(m3_72373)))}; invoke(t171202, NM(120), SITE(107789), t171203, uint32_t(4)); }); });
(void)({ const Value t171206 = col_72385; set(c2_72375, NM(27), t171206, SITE(107790)); t171206; });
(void)({ const Value t171207 = c2_72375; invoke(t171207, NM(204), SITE(107791), nullptr, uint32_t(0)); });
if (truthy(ink2_72386)) {
{
(void)({ const Value t171208 = line10_72374; set(c2_72375, NM(289), t171208, SITE(107792)); t171208; });
(void)({ const double t171209 = 0.8; set(c2_72375, NM(290), Value(t171209), SITE(107793)); t171209; });
(void)({ const Value t171210 = c2_72375; invoke(t171210, NM(291), SITE(107794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 71404
Value w11755(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72941 = c.fn->held_()[0];  const Value t172118 = listOf(c[0]); Value k2_72957 = element(t172118, 0.0); 
Value K3_72958 = element(G.KIND8_2240, k2_72957);
return Value((((!truthy(({ const Value t172119 = get(self, NM(1294), SITE(108330)); ({ const Value t172120[] = {k2_72957}; invoke(t172119, NM(443), SITE(108331), t172120, uint32_t(1)); }); })) && (truthy(get(K3_72958, NM(1205), SITE(108336))) ? (({ Value t172121 = get(st6_72941, NM(65), SITE(108332)); less(t172121, Value((equal(k2_72957, TX(12011)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72941, NM(542), SITE(108333)), Value(0.1), 0)) : (less(get(st6_72941, NM(65), SITE(108334)), Value(0.5), 0) && less(get(st6_72941, NM(542), SITE(108335)), Value(0.3), 0)))) && ((!equal(k2_72957, TX(2032)) || less(get(st6_72941, NM(511), SITE(108337)), Value(0.25), 1)) || (less(get(st6_72941, NM(1483), SITE(108338)), Value(0.3), 0) && less(get(st6_72941, NM(1483), SITE(108339)), Value(0.05), 1)))) && ((!equal(k2_72957, TX(11633)) && !equal(k2_72957, TX(12012))) || less(get(st6_72941, NM(1483), SITE(108340)), Value(0.55), 1))));
}
// function 72696
Value w11803(const Call& c) { (void)c;   const Value K2_73216 = c.fn->held_()[0]; const double X_73219 = num(c.fn->held_()[1]); const Value g_73218 = c.fn->held_()[2];   
return f1964(K2_73216, X_73219, g_73218);
}
// blown 72898
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7625;
}
// boxstand 72928
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2440;
}
// side4 74222
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value v_73924 = c[0]; Value most2_73925 = c[1]; 
(void)(v_73924 = Value(Jmin(num(v_73924), num(most2_73925))));
for (Walk t173859(G.SIDES2_2346); t173859.next();) { Value q2_73926 = t173859.now();
if (less(q2_73926, v_73924, 3)) {
return q2_73926;
}
}
return Value(640.0);
}
// work 74542
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2356, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_74038 = get(_Heaven_73927->v, NM(1164), SITE(109575));
double left_74039 = (truthy(rush2_74038) ? 300000.0 : (({ Value t174281 = get(self, NM(126), SITE(109577)); less(t174281, ({ const Value t174280 = get(self, NM(1322), SITE(109578)); truthy(t174280) ? t174280 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2349) : (({ Value t174279 = get(self, NM(126), SITE(109576)); less(t174279, Value(G.WARM10_2350), 0); }) ? G.START2_2349 : G.STEADY_2348))); double guard2_74040 = 0.0;
while ((less(get(self, NM(3179), SITE(109579)), Value(0.0), 1) && (left_74039 > 0.0))) {
{
(void)call(G.tileRow_2286, undefined, nullptr, uint32_t(0));
({ const Value t174282 = self; const Value t174284 = get(t174282, NM(3179), SITE(109580)); const double t174285 = (num(t174284) - 1.0); set(t174282, NM(3179), Value(t174285), SITE(109581)); t174285; });
(void)(left_74039 = (left_74039 - 420.0));
}
}
if (truthy(get(self, NM(3179), SITE(109582)))) {
{
(void)({ const bool t174286 = true; set(self, NM(1141), Value(t174286), SITE(109583)); t174286; });
return undefined;
}
}
if ((!truthy(get(self, NM(2148), SITE(109584))) && !truthy(get(self, NM(3178), SITE(109585))))) {
{
for (Walk t174287(({ const Value t174288 = get(self, NM(637), SITE(109586)); invoke(t174288, NM(1419), SITE(109587), nullptr, uint32_t(0)); })); t174287.next();) { Value q2_74041 = t174287.now();
if (truthy(({ const Value t174298 = ({ const Value t174296 = ({ const Value t174294 = ({ const Value t174290 = ({ const Value t174289 = get(q2_74041, NM(60), SITE(109588)); !truthy(t174289) ? t174289 : Value(!truthy(get(q2_74041, NM(129), SITE(109589)))); }); !truthy(t174290) ? t174290 : get(q2_74041, NM(923), SITE(109590)); }); !truthy(t174294) ? t174294 : Value(({ Value t174293 = ({ const Value t174291 = self; ({ const Value t174292[] = {q2_74041}; invoke(t174291, NM(3187), SITE(109591), t174292, uint32_t(1)); }); }); !equal(t174293, get(q2_74041, NM(628), SITE(109592))); })); }); !truthy(t174296) ? t174296 : Value(({ Value t174295 = get(q2_74041, NM(3184), SITE(109593)); less(t174295, Value((num(get(self, NM(126), SITE(109594))) - 1.0)), 3); })); }); !truthy(t174298) ? t174298 : Value(({ Value t174297 = get(self, NM(1576), SITE(109595)); less(t174297, Value((G.MOST7_2351 * 1.1)), 0); })); }))) {
{
(void)({ const Value t174299 = self; ({ const Value t174300[] = {q2_74041}; invoke(t174299, NM(113), SITE(109596), t174300, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2148), SITE(109597))) && !truthy(get(self, NM(3178), SITE(109598))))) {
{
for (Walk t174301(({ const Value t174302 = get(self, NM(637), SITE(109599)); invoke(t174302, NM(1419), SITE(109600), nullptr, uint32_t(0)); })); t174301.next();) { Value q2_74042 = t174301.now();
if (truthy(({ const Value t174310 = ({ const Value t174308 = ({ const Value t174306 = ({ const Value t174304 = ({ const Value t174303 = get(q2_74042, NM(60), SITE(109601)); !truthy(t174303) ? t174303 : Value(!truthy(get(q2_74042, NM(129), SITE(109602)))); }); !truthy(t174304) ? t174304 : get(q2_74042, NM(923), SITE(109603)); }); !truthy(t174306) ? t174306 : Value(({ Value t174305 = get(q2_74042, NM(3184), SITE(109604)); less(t174305, Value((num(get(self, NM(126), SITE(109605))) - 1.0)), 3); })); }); !truthy(t174308) ? t174308 : Value((({ Value t174307 = get(self, NM(507), SITE(109606)); (num(t174307) - num(get(q2_74042, NM(1324), SITE(109607)))); }) > 1.5)); }); !truthy(t174310) ? t174310 : Value(({ Value t174309 = get(self, NM(1576), SITE(109608)); less(t174309, Value((G.MOST7_2351 * 0.8)), 0); })); }))) {
{
(void)({ const Value t174311 = self; ({ const Value t174312[] = {q2_74042}; invoke(t174311, NM(113), SITE(109609), t174312, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t174313 = !truthy(get(self, NM(2148), SITE(109610))); !t174313 ? Value(t174313) : get(self, NM(3178), SITE(109611)); }))) {
{
Value q2_74043 = get(self, NM(3178), SITE(109612));
(void)({ const Value t174317 = made(SHAPE(1847), {q2_74043, ({ const Value t174314[] = {get(q2_74043, NM(83), SITE(109613)), get(q2_74043, NM(879), SITE(109614)), get(q2_74043, NM(1261), SITE(109615)), get(q2_74043, NM(516), SITE(109616)), get(q2_74043, NM(2875), SITE(109617)), ({ const Value t174315 = self; ({ const Value t174316[] = {q2_74043, get(q2_74043, NM(628), SITE(109618))}; invoke(t174315, NM(3188), SITE(109619), t174316, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174314, uint32_t(6)); })}); set(self, NM(2148), t174317, SITE(109620)); t174317; });
}
}
if (truthy(({ const bool t174318 = !truthy(get(self, NM(3177), SITE(109621))); !t174318 ? Value(t174318) : get(self, NM(584), SITE(109622)); }))) {
(void)({ const Value t174319 = made(SHAPE(1845), {get(self, NM(584), SITE(109623)), Value(0.0)}); set(self, NM(3177), t174319, SITE(109624)); t174319; });
}
if (truthy(get(self, NM(3177), SITE(109625)))) {
{
Value d_74044 = get(self, NM(3177), SITE(109626)); Value q2_74045 = get(d_74044, NM(779), SITE(109627)); double all6_74046 = ({ Value t174320 = get(q2_74045, NM(879), SITE(109628)); (num(t174320) * num(get(q2_74045, NM(1261), SITE(109629)))); });
if (!truthy(get(d_74044, NM(1257), SITE(109630)))) {
{
(void)({ const Value t174321 = self; ({ const Value t174322[] = {q2_74045}; invoke(t174321, NM(190), SITE(109631), t174322, uint32_t(1)); }); });
(void)({ const Value t174323 = get(self, NM(3180), SITE(109632)); set(d_74044, NM(3180), t174323, SITE(109633)); t174323; });
(void)({ const Value t174326 = ({ const Value t174324 = self; ({ const Value t174325[] = {q2_74045}; invoke(t174324, NM(947), SITE(109634), t174325, uint32_t(1)); }); }); set(d_74044, NM(1257), t174326, SITE(109635)); t174326; });
(void)({ const Value t174330 = ({ const Value t174327 = self; ({ const Value t174328[] = {q2_74045, ({ const Value t174329 = rush2_74038; truthy(t174329) ? t174329 : get(self, NM(460), SITE(109636)); })}; invoke(t174327, NM(627), SITE(109637), t174328, uint32_t(2)); }); }); set(d_74044, NM(125), t174330, SITE(109638)); t174330; });
}
}
double to2_74047 = Jmin(all6_74046, num(({ Value t174336 = get(d_74044, NM(532), SITE(109639)); add(t174336, Value(({ double t174335 = (truthy(({ const Value t174333 = rush2_74038; truthy(t174333) ? t174333 : Value(({ Value t174332 = get(self, NM(126), SITE(109640)); less(t174332, ({ const Value t174331 = get(self, NM(1322), SITE(109641)); truthy(t174331) ? t174331 : Value(0.0); }), 0); })); })) ? all6_74046 : 0.0); Jmax(t174335, (({ Value t174334 = get(self, NM(126), SITE(109642)); less(t174334, Value(G.WARM10_2350), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_74044, NM(1257), SITE(109643)))) {
(void)({ const Value t174337[] = {get(q2_74045, NM(60), SITE(109644)), get(q2_74045, NM(129), SITE(109645)), get(d_74044, NM(125), SITE(109646)), get(get(d_74044, NM(1257), SITE(109647)), NM(235), SITE(109648)), get(self, NM(3180), SITE(109649)), get(self, NM(1870), SITE(109650)), get(d_74044, NM(532), SITE(109651)), Value(to2_74047)}; call(G.tint3_7596, undefined, t174337, uint32_t(8)); });
}
(void)(left_74039 = ({ double t174338 = left_74039; (t174338 - ((to2_74047 - num(get(d_74044, NM(532), SITE(109652)))) * 0.012)); }));
(void)({ const double t174339 = to2_74047; set(d_74044, NM(532), Value(t174339), SITE(109653)); t174339; });
if ((to2_74047 >= all6_74046)) {
{
(void)({ const Value t174340 = self; ({ const Value t174341[] = {q2_74045, d_74044}; invoke(t174340, NM(233), SITE(109654), t174341, uint32_t(2)); }); });
(void)({ const Value t174342 = null; set(self, NM(3177), t174342, SITE(109655)); t174342; });
}
}
}
}
while (truthy(({ const Value t174345 = ({ const Value t174343 = get(self, NM(2148), SITE(109656)); !truthy(t174343) ? t174343 : Value((left_74039 > 0.0)); }); !truthy(t174345) ? t174345 : Value((({ const double t174344 = guard2_74040; guard2_74040 = (t174344 + 1.0); t174344; }) < 4000.0)); }))) {
{
Value j_74048 = get(self, NM(2148), SITE(109657)); Value r4_74049 = ({ const Value t174346 = get(j_74048, NM(127), SITE(109658)); invoke(t174346, NM(113), SITE(109659), nullptr, uint32_t(0)); });
if (!truthy(get(r4_74049, NM(862), SITE(109660)))) {
{
(void)(left_74039 = ({ double t174348 = left_74039; (t174348 - ({ Value t174347 = get(r4_74049, NM(114), SITE(109661)); (num(t174347) * num(get(get(get(j_74048, NM(779), SITE(109662)), NM(1072), SITE(109663)), NM(758), SITE(109664)))); })); }));
continue;
}
}
Value q2_74050 = get(j_74048, NM(779), SITE(109665));
(void)({ const Value t174349 = self; const Value t174351 = get(t174349, NM(1576), SITE(109666)); const Value t174352 = add(t174351, Value(({ Value t174353 = get(q2_74050, NM(879), SITE(109667)); (num(t174353) * num(get(q2_74050, NM(1261), SITE(109668)))); }))); set(t174349, NM(1576), t174352, SITE(109669)); t174352; });
if (truthy(get(j_74048, NM(113), SITE(109670)))) {
{
(void)({ const Value t174354 = get(r4_74049, NM(114), SITE(109671)); set(q2_74050, NM(129), t174354, SITE(109672)); t174354; });
(void)({ const Value t174355 = get(j_74048, NM(628), SITE(109673)); set(q2_74050, NM(3183), t174355, SITE(109674)); t174355; });
(void)({ const double t174356 = 0.0; set(q2_74050, NM(125), Value(t174356), SITE(109675)); t174356; });
(void)({ const Value t174357 = get(self, NM(507), SITE(109676)); set(q2_74050, NM(123), t174357, SITE(109677)); t174357; });
}
} else {
{
(void)({ const Value t174358 = get(r4_74049, NM(114), SITE(109678)); set(q2_74050, NM(60), t174358, SITE(109679)); t174358; });
(void)({ const Value t174359 = get(self, NM(126), SITE(109680)); set(q2_74050, NM(81), t174359, SITE(109681)); t174359; });
}
}
(void)({ const Value t174360 = null; set(self, NM(2148), t174360, SITE(109682)); t174360; });
}
}
(void)({ const bool t174365 = !!truthy(({ const Value t174364 = ({ const Value t174362 = ({ const Value t174361 = get(self, NM(3178), SITE(109683)); truthy(t174361) ? t174361 : get(self, NM(3177), SITE(109684)); }); truthy(t174362) ? t174362 : get(self, NM(584), SITE(109685)); }); truthy(t174364) ? t174364 : ({ const Value t174363 = get(self, NM(2148), SITE(109686)); !truthy(t174363) ? t174363 : Value(!truthy(get(get(self, NM(2148), SITE(109687)), NM(113), SITE(109688)))); }); })); set(self, NM(1141), Value(t174365), SITE(109689)); t174365; });
if (truthy(({ const Value t174369 = ({ const Value t174367 = get(self, NM(1141), SITE(109690)); !truthy(t174367) ? t174367 : Value(({ Value t174366 = get(self, NM(126), SITE(109691)); less(t174366, get(self, NM(1091), SITE(109692)), 0); })); }); !truthy(t174369) ? t174369 : Value(({ Value t174368 = get(self, NM(1322), SITE(109693)); less(t174368, get(self, NM(126), SITE(109694)), 1); })); }))) {
(void)({ const Value t174370 = add(get(self, NM(126), SITE(109695)), Value(3.0)); set(self, NM(1322), t174370, SITE(109696)); t174370; });
}
(void)({ const Value t174371 = null; set(self, NM(3178), t174371, SITE(109697)); t174371; });
(void)({ const double t174372 = 0.0; set(self, NM(2537), Value(t174372), SITE(109698)); t174372; });
(void)({ const Value t174373 = null; set(self, NM(584), t174373, SITE(109699)); t174373; });
(void)({ const double t174374 = 0.0; set(self, NM(1245), Value(t174374), SITE(109700)); t174374; });
if (((Jmod(num(get(self, NM(126), SITE(109701))), 40.0) == 0.0) || ({ Value t174375 = get(self, NM(1576), SITE(109702)); less(t174375, Value(G.MOST7_2351), 1); }))) {
{
for (Walk t174376(get(self, NM(637), SITE(109703))); t174376.next();) { const Value t174377 = listOf(t174376.now()); Value k_74051 = element(t174377, 0.0); Value q2_74052 = element(t174377, 1.0);
if (({ Value t174380 = get(q2_74052, NM(3184), SITE(109704)); less(t174380, Value(({ Value t174379 = get(self, NM(126), SITE(109705)); (num(t174379) - (({ Value t174378 = get(self, NM(1576), SITE(109706)); less(t174378, Value(G.MOST7_2351), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t174381 = self; ({ const Value t174382[] = {k_74051, q2_74052}; invoke(t174381, NM(1131), SITE(109707), t174382, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 75205
Value w11997(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74124 = c[0]; Value s2_74125 = c[1]; Value t_74126 = c[2]; 
return ({ const Value t174605 = self; ({ const Value t174606[] = {o_74124, s2_74125, t_74126}; invoke(t174605, NM(732), SITE(109942), t174606, uint32_t(3)); }); });
}
// blows 75536
Value w12024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74237 = c[0]; Value way4_74238 = c[1]; 
Value q2_74239 = get(self, NM(507), SITE(110401)); Value S44_74240 = get(self, NM(516), SITE(110402)); Value W9_74241 = get(self, NM(96), SITE(110403)); Value d_74242 = add(dt_74237, Value(({ double t175097 = (num(((std::fabs(num(way4_74238)) < 30.0) ? way4_74238 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(110404))))); (t175097 / num(get(self, NM(563), SITE(110405)))); })));
{ double i_74243 = 0.0;
for (; (i_74243 < 2.0); (i_74243 = (i_74243 + 1.0))) {
(void)({ double t175102 = i_74243; ({ const double t175101 = Jmod(num(({ Value t175100 = element(W9_74241, i_74243); add(t175100, Value((num(({ Value t175099 = G.GUSTS_2374; element(t175099, i_74243); })) * num(d_74242)))); })), (2.0 * M_PI)); put(W9_74241, Value(t175102), Value(t175101)); t175101; }); });
} }
(void)({ Value t175105 = get(self, NM(1543), SITE(110406)); ({ const double t175104 = (0.45 + (0.2 * num(({ const Value t175103[] = {S44_74240, Value(97.0), Value((num(q2_74239) / 41.0))}; call(G.noise_269, undefined, t175103, uint32_t(3)); })))); put(t175105, Value(0.0), Value(t175104)); t175104; }); });
(void)({ Value t175108 = get(self, NM(1543), SITE(110407)); ({ const double t175107 = (0.35 + (0.15 * num(({ const Value t175106[] = {S44_74240, Value(98.0), Value((num(q2_74239) / 27.0))}; call(G.noise_269, undefined, t175106, uint32_t(3)); })))); put(t175108, Value(1.0), Value(t175107)); t175107; }); });
(void)({ const double t175113 = ({ double t175112 = (0.62 * num(({ const Value t175109 = self; ({ const Value t175110[] = {Value(0.0)}; invoke(t175109, NM(3215), SITE(110408), t175110, uint32_t(1)); }); }))); (t175112 + (0.18 * num(({ const Value t175111[] = {S44_74240, Value(99.0), Value((num(q2_74239) / 0.85))}; call(G.noise_269, undefined, t175111, uint32_t(3)); })))); }); set(self, NM(127), Value(t175113), SITE(110409)); t175113; });
return undefined;
}
// gritted 75760
Value w12041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_74366 = get(self, NM(515), SITE(110757)); Value s2_74367 = get(self, NM(103), SITE(110758));
return (truthy(({ const Value t175529 = ({ const Value t175526 = get(self, NM(294), SITE(110761)); truthy(t175526) ? t175526 : Value(!truthy(({ Value t175524; t175524 = ({ const Value t175525 = w_74366; if (t175525.none()) goto L175523; get(t175525, NM(42), SITE(110762)); }); L175523: t175524; }))); }); truthy(t175529) ? t175529 : Value(!truthy(({ const Value t175527 = global(NM(305), SITE(110763)); ({ const Value t175528[] = {s2_74367}; invoke(t175527, NM(1343), SITE(110764), t175528, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t175517[] = {Value((std::fabs(({ Value t175522 = ({ const Value t175518 = w_74366; ({ const Value t175519[] = {add(s2_74367, Value(20.0))}; invoke(t175518, NM(42), SITE(110759), t175519, uint32_t(1)); }); }); (num(t175522) - num(({ const Value t175520 = w_74366; ({ const Value t175521[] = {Value((num(s2_74367) - 20.0))}; invoke(t175520, NM(42), SITE(110760), t175521, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t175517, uint32_t(3)); }));
}
// veilOver 77061
Value w12146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74921 = c[0]; Value z_74922 = c[1]; 
const Value t177266 = K2_74921; needObject(t177266); Value c2_74923 = get(t177266, NM(186), SITE(112146)); Value box11_74924 = get(t177266, NM(488), SITE(112147)); Value right3_74925 = get(t177266, NM(526), SITE(112148)); Value css12_74926 = get(t177266, NM(479), SITE(112149)); Value L5_74927 = get(t177266, NM(207), SITE(112150)); Value yh_74928 = get(t177266, NM(872), SITE(112151)); Value bot_74929 = get(t177266, NM(521), SITE(112152)); Value here3_74930 = get(t177266, NM(504), SITE(112153)); double a2_74931 = (1.0 - std::exp(({ double t177267 = ((-2.1) * num(z_74922)); (t177267 / num(get(here3_74930, NM(730), SITE(112154)))); })));
if ((a2_74931 < 0.03)) {
return undefined;
}
Value g_74932 = ({ const Value t177268 = c2_74923; ({ const Value t177269[] = {Value(0.0), get(box11_74924, NM(8), SITE(112155)), Value(0.0), add(yh_74928, Value(2.0))}; invoke(t177268, NM(301), SITE(112156), t177269, uint32_t(4)); }); });
(void)({ const Value t177270 = g_74932; ({ const Value t177271[] = {Value(0.0), ({ const Value t177272[] = {get(L5_74927, NM(13), SITE(112157)), Value(a2_74931)}; call(css12_74926, undefined, t177272, uint32_t(2)); })}; invoke(t177270, NM(45), SITE(112158), t177271, uint32_t(2)); }); });
(void)({ const Value t177273 = g_74932; ({ const Value t177274[] = {Value(1.0), ({ const Value t177275[] = {get(L5_74927, NM(506), SITE(112159)), Value(a2_74931)}; call(css12_74926, undefined, t177275, uint32_t(2)); })}; invoke(t177273, NM(45), SITE(112160), t177274, uint32_t(2)); }); });
(void)({ const Value t177276 = g_74932; set(c2_74923, NM(27), t177276, SITE(112161)); t177276; });
(void)({ const Value t177277 = c2_74923; ({ const Value t177278[] = {get(box11_74924, NM(7), SITE(112162)), get(box11_74924, NM(8), SITE(112163)), Value((num(right3_74925) - num(get(box11_74924, NM(7), SITE(112164))))), Value((num(bot_74929) - num(get(box11_74924, NM(8), SITE(112165)))))}; invoke(t177277, NM(46), SITE(112166), t177278, uint32_t(4)); }); });
return undefined;
}
// function 77431
Value w12179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_75227 = c.fn->held_()[0]; const double X_75264 = num(c.fn->held_()[1]);   
const Value t177901 = K2_75227; needObject(t177901); Value c3_75265 = get(t177901, NM(186), SITE(112714)); Value was_75266 = get(c3_75265, NM(30), SITE(112715));
(void)({ const double t177903 = (num(was_75266) * num(({ const Value t177902[] = {get(get(get(self, NM(1013), SITE(112716)), NM(611), SITE(112717)), NM(493), SITE(112718)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177902, uint32_t(3)); }))); set(c3_75265, NM(30), Value(t177903), SITE(112719)); t177903; });
(void)({ const Value t177904 = self; ({ const Value t177905[] = {K2_75227, Value(X_75264)}; invoke(t177904, NM(626), SITE(112720), t177905, uint32_t(2)); }); });
(void)({ const Value t177906 = was_75266; set(c3_75265, NM(30), t177906, SITE(112721)); t177906; });
return undefined;
}
// in 77905
Value w12206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75739 = c[0]; Value b_75740 = c[1]; Value f3_75741 = c[2]; Value t178638 = c[3]; if (t178638.undef()) t178638 = Value(0.0); Value rot_75742 = t178638; Value t178639 = c[4]; if (t178639.undef()) t178639 = Value(1.0); Value sx_75743 = t178639; Value t178640 = c[5]; if (t178640.undef()) t178640 = sx_75743; Value sy_75744 = t178640; 
Value x_75745 = get(self, NM(7), SITE(113324));
(void)({ const Value t178641 = x_75745; invoke(t178641, NM(35), SITE(113325), nullptr, uint32_t(0)); });
(void)({ const Value t178642 = x_75745; ({ const Value t178643[] = {a2_75739, b_75740}; invoke(t178642, NM(187), SITE(113326), t178643, uint32_t(2)); }); });
if (truthy(rot_75742)) {
(void)({ const Value t178644 = x_75745; ({ const Value t178645[] = {rot_75742}; invoke(t178644, NM(279), SITE(113327), t178645, uint32_t(1)); }); });
}
if ((!equal(sx_75743, Value(1.0)) || !equal(sy_75744, Value(1.0)))) {
(void)({ const Value t178646 = x_75745; ({ const Value t178647[] = {sx_75743, sy_75744}; invoke(t178646, NM(188), SITE(113328), t178647, uint32_t(2)); }); });
}
Value was_75746 = get(self, NM(152), SITE(113329));
(void)({ const Value t178648 = self; const Value t178650 = get(t178648, NM(152), SITE(113330)); const double t178651 = (num(t178650) * std::fabs(num(sx_75743))); set(t178648, NM(152), Value(t178651), SITE(113331)); t178651; });
(void)({ const Value t178652[] = {self}; call(f3_75741, undefined, t178652, uint32_t(1)); });
(void)({ const Value t178653 = was_75746; set(self, NM(152), t178653, SITE(113332)); t178653; });
(void)({ const Value t178654 = x_75745; invoke(t178654, NM(40), SITE(113333), nullptr, uint32_t(0)); });
return undefined;
}
// function 78898
Value w12331(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76165 = c.fn->held_()[0];  Value p3_76168 = c[0]; 
(void)({ const Value t179771 = p3_76168; ({ const Value t179772[] = {TX(12273), ({ const Value t179773 = get(o_76165, NM(1232), SITE(113962)); truthy(t179773) ? t179773 : TX(12274); }), G.INK5_2494, Value(0.012)}; invoke(t179771, NM(473), SITE(113963), t179772, uint32_t(4)); }); });
for (Walk t179774(listed({Value((-0.3)), Value(0.3)})); t179774.next();) { Value a2_76169 = t179774.now();
(void)({ const Value t179775 = p3_76168; ({ const Value t179776[] = {listed({listed({a2_76169, Value((-0.02))}), listed({a2_76169, Value(0.085)})}), TX(1880), Value(0.012)}; invoke(t179775, NM(117), SITE(113964), t179776, uint32_t(3)); }); });
}
return undefined;
}
// paint 79941
Value w12422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76604 = c[0]; Value kind3_76605 = c[1]; Value s2_76606 = c[2]; 
const Value t180651 = K2_76604; needObject(t180651); Value L5_76607 = get(t180651, NM(207), SITE(114508)); Value mixc18_76608 = get(t180651, NM(480), SITE(114509)); Value ground9_76609 = get(t180651, NM(611), SITE(114510)); Value WHITE36_76610 = get(t180651, NM(1234), SITE(114511)); Value BLACK23_76611 = get(t180651, NM(1235), SITE(114512)); Value world_76612 = get(t180651, NM(515), SITE(114513));
if ((equal(kind3_76605, TX(1956)) || (equal(kind3_76605, TX(1120)) && equal(get(get(world_76612, NM(104), SITE(114514)), NM(80), SITE(114515)), TX(487))))) {
return ({ const Value t180652 = self; ({ const Value t180653[] = {K2_76604, s2_76606}; invoke(t180652, NM(1413), SITE(114516), t180653, uint32_t(2)); }); });
}
return (equal(kind3_76605, TX(1953)) ? ({ const Value t180654[] = {get(L5_76607, NM(104), SITE(114517)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76607, NM(502), SITE(114518))))))}; call(mixc18_76608, undefined, t180654, uint32_t(3)); }) : (equal(kind3_76605, TX(452)) ? ({ const Value t180655[] = {ground9_76609, WHITE36_76610, Value(0.12)}; call(mixc18_76608, undefined, t180655, uint32_t(3)); }) : (equal(kind3_76605, TX(1954)) ? ({ const Value t180656[] = {ground9_76609, BLACK23_76611, Value(0.45)}; call(mixc18_76608, undefined, t180656, uint32_t(3)); }) : (equal(kind3_76605, TX(1120)) ? ({ const Value t180657[] = {({ const Value t180658 = L5_76607; ({ const Value t180659[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t180658, NM(193), SITE(114519), t180659, uint32_t(1)); }); }), ({ const Value t180660[] = {get(L5_76607, NM(506), SITE(114520)), ground9_76609, Value(0.5)}; call(mixc18_76608, undefined, t180660, uint32_t(3)); }), Value(0.25)}; call(mixc18_76608, undefined, t180657, uint32_t(3)); }) : ({ const Value t180661[] = {ground9_76609, ({ const Value t180662[] = {get(L5_76607, NM(506), SITE(114521)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76607, NM(502), SITE(114522)))))}; call(mixc18_76608, undefined, t180662, uint32_t(3)); }), Value((equal(kind3_76605, TX(1955)) ? 0.5 : 0.46))}; call(mixc18_76608, undefined, t180661, uint32_t(3)); })))));
}
// near42 80672
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value X_76758 = c[0]; Value x_76759 = c[1]; Value w_76760 = c[2]; 
Value n3_76761 = lengthOf(X_76758, SITE(114658));
(void)(x_76759 = ({ const Value t180831[] = {x_76759, element(X_76758, 0.0), element(X_76758, (num(n3_76761) - 1.0))}; call(G.clamp4_264, undefined, t180831, uint32_t(3)); }));
double i_76762 = 0.0;
while ((({ double t180832 = i_76762; (t180832 < (num(n3_76761) - 2.0)); }) && ({ Value t180833 = x_76759; less(t180833, element(X_76758, (i_76762 + 1.0)), 1); }))) {
(i_76762 = (i_76762 + 1.0));
}
double h4_76763 = ({ Value t180834 = element(X_76758, (i_76762 + 1.0)); (num(t180834) - num(element(X_76758, i_76762))); }); double t_76764 = (({ Value t180835 = x_76759; (num(t180835) - num(element(X_76758, i_76762))); }) / h4_76763); double t2_76765 = (t_76764 * t_76764); double t3_76766 = (t2_76765 * t_76764); double a2_76767 = (((2.0 * t3_76766) - (3.0 * t2_76765)) + 1.0); double b_76768 = ((t3_76766 - (2.0 * t2_76765)) + t_76764); double c2_76769 = (((-2.0) * t3_76766) + (3.0 * t2_76765)); double d_76770 = (t3_76766 - t2_76765);
(void)({ const double t180837 = ({ const double t180836 = 0.0; put(w_76760, Value(3.0), Value(t180836)); t180836; }); put(w_76760, Value(0.0), Value(t180837)); t180837; });
(void)({ const double t180838 = a2_76767; put(w_76760, Value(1.0), Value(t180838)); t180838; });
(void)({ const double t180839 = c2_76769; put(w_76760, Value(2.0), Value(t180839)); t180839; });
double p_76771 = ((i_76762 > 0.0) ? (h4_76763 / ({ Value t180840 = element(X_76758, (i_76762 + 1.0)); (num(t180840) - num(element(X_76758, (i_76762 - 1.0)))); })) : 0.0); double q2_76772 = (({ double t180842 = i_76762; (t180842 < (num(n3_76761) - 2.0)); }) ? (h4_76763 / ({ Value t180841 = element(X_76758, (i_76762 + 2.0)); (num(t180841) - num(element(X_76758, i_76762))); })) : 0.0);
if (truthy(p_76771)) {
{
(void)({ const Value t180843 = w_76760; const Value t180844 = Value(0.0); const Value t180845 = element(t180843, t180844); const double t180846 = (num(t180845) - (b_76768 * p_76771)); put(t180843, t180844, Value(t180846)); t180846; });
(void)({ const Value t180847 = w_76760; const Value t180848 = Value(2.0); const Value t180849 = element(t180847, t180848); const Value t180850 = add(t180849, Value((b_76768 * p_76771))); put(t180847, t180848, t180850); t180850; });
}
} else {
{
(void)({ const Value t180851 = w_76760; const Value t180852 = Value(1.0); const Value t180853 = element(t180851, t180852); const double t180854 = (num(t180853) - b_76768); put(t180851, t180852, Value(t180854)); t180854; });
(void)({ const Value t180855 = w_76760; const Value t180856 = Value(2.0); const Value t180857 = element(t180855, t180856); const Value t180858 = add(t180857, Value(b_76768)); put(t180855, t180856, t180858); t180858; });
}
}
if (truthy(q2_76772)) {
{
(void)({ const Value t180859 = w_76760; const Value t180860 = Value(1.0); const Value t180861 = element(t180859, t180860); const double t180862 = (num(t180861) - (d_76770 * q2_76772)); put(t180859, t180860, Value(t180862)); t180862; });
(void)({ const Value t180863 = w_76760; const Value t180864 = Value(3.0); const Value t180865 = element(t180863, t180864); const Value t180866 = add(t180865, Value((d_76770 * q2_76772))); put(t180863, t180864, t180866); t180866; });
}
} else {
{
(void)({ const Value t180867 = w_76760; const Value t180868 = Value(1.0); const Value t180869 = element(t180867, t180868); const double t180870 = (num(t180869) - d_76770); put(t180867, t180868, Value(t180870)); t180870; });
(void)({ const Value t180871 = w_76760; const Value t180872 = Value(2.0); const Value t180873 = element(t180871, t180872); const Value t180874 = add(t180873, Value(d_76770)); put(t180871, t180872, t180874); t180874; });
}
}
return Value(i_76762);
}
// terrace2 88023
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78006 = c[0]; Value l_78007 = c[1]; Value T6_78008 = c[2]; 
for (Walk t183827(l_78007); t183827.next();) { Value p_78009 = t183827.now();
{
Value h4_78010 = Value(function(w12642, "h4", 1, {T6_78008, p_78009}, 2)); Value P15_78011 = f419(K2_78006, made(SHAPE(76), {get(p_78009, NM(7), SITE(116447)), add(get(p_78009, NM(8), SITE(116448)), Value(1.0)), get(T6_78008, NM(302), SITE(116449)), ({ const Value t183828[] = {K2_78006, get(T6_78008, NM(522), SITE(116450))}; call(G.matAt2_2740, undefined, t183828, uint32_t(2)); }), get(T6_78008, NM(190), SITE(116451)), h4_78010}), undefined);
if (less(f12642(Value(1.0), T6_78008, p_78009), Value(0.17), 0)) {
{
{ double e_78014 = 0.0;
for (; (e_78014 < 3.0); (e_78014 = (e_78014 + 1.0))) {
(void)({ const Value t183830 = P15_78011; ({ const Value t183831[] = {Value(((-4.0) + (e_78014 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12642(Value((20.0 + e_78014)), T6_78008, p_78009))))), (less(f12642(Value(2.0), T6_78008, p_78009), Value(0.7), 0) ? TX(499) : TX(225)), Value(double(i32(num(({ double t183832 = e_78014; add(Value(t183832), get(p_78009, NM(532), SITE(116452))); }))) & i32(7.0)))}; invoke(t183830, NM(500), SITE(116453), t183831, uint32_t(5)); }); });
} }
continue;
}
}
double w_78012 = (9.5 + (4.5 * num(f12642(Value(3.0), T6_78008, p_78009))));
(void)({ double t183837 = ({ Value t183833 = get(p_78009, NM(7), SITE(116454)); (num(t183833) - ((w_78012 / 2.0) * num(get(T6_78008, NM(302), SITE(116455))))); }); Value t183838 = add(get(p_78009, NM(8), SITE(116456)), Value(1.0)); Value t183839 = get(T6_78008, NM(302), SITE(116457)); f536(K2_78006, Value(t183837), t183838, t183839, made(SHAPE(1536), {Value(w_78012), Value((1.0 + double(i32((num(f12642(Value(4.0), T6_78008, p_78009)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183835 = ({ double t183834 = (num(get(T6_78008, NM(127), SITE(116458))) * 13.0); (t183834 + (num(get(p_78009, NM(532), SITE(116459))) * 5.0)); }); add(Value(t183835), get(T6_78008, NM(522), SITE(116460))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12642(Value(5.0), T6_78008, p_78009), Value(0.74), 0)), ({ const Value t183836[] = {K2_78006, get(T6_78008, NM(522), SITE(116461))}; call(G.matAt2_2740, undefined, t183836, uint32_t(2)); }), get(T6_78008, NM(190), SITE(116462))})); });
if (less(f12642(Value(6.0), T6_78008, p_78009), Value(0.4), 0)) {
(void)({ const Value t183840 = P15_78011; ({ const Value t183841[] = {Value(((w_78012 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12642(Value(7.0), T6_78008, p_78009))))), TX(499), Value(double(i32(num(get(p_78009, NM(532), SITE(116463)))) & i32(7.0)))}; invoke(t183840, NM(500), SITE(116464), t183841, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lift 88056
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78051 = c[0]; Value i_78052 = c[1]; Value from4_78053 = c[2]; Value to2_78054 = c[3]; 
const Value t183879 = K2_78051; needObject(t183879); Value c2_78055 = get(t183879, NM(186), SITE(116494)); Value css12_78056 = get(t183879, NM(479), SITE(116495)); Value L5_78057 = get(t183879, NM(207), SITE(116496)); Value R6_78058 = ({ const Value t183880[] = {K2_78051, i_78052}; call(G.ropeOf_2752, undefined, t183880, uint32_t(2)); }); Value cols3_78059 = ({ const Value t183881 = K2_78051; ({ const Value t183882[] = {({ const Value t183883 = K2_78051; ({ const Value t183884[] = {({ const Value t183885 = get(K2_78051, NM(207), SITE(116497)); ({ const Value t183886[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183885, NM(193), SITE(116498), t183886, uint32_t(1)); }); }), get(get(K2_78051, NM(207), SITE(116499)), NM(104), SITE(116500)), Value((0.4 * num(get(get(K2_78051, NM(207), SITE(116501)), NM(65), SITE(116502)))))}; invoke(t183883, NM(480), SITE(116503), t183884, uint32_t(3)); }); })}; invoke(t183881, NM(479), SITE(116504), t183882, uint32_t(1)); }); });
if ((({ double t183896 = ({ Value t183895 = ({ const Value t183887 = K2_78051; ({ const Value t183888[] = {({ const Value t183889 = R6_78058; ({ const Value t183890[] = {to2_78054}; invoke(t183889, NM(481), SITE(116505), t183890, uint32_t(1)); }); }), to2_78054}; invoke(t183887, NM(523), SITE(116506), t183888, uint32_t(2)); }); }); Jmin(num(t183895), num(({ const Value t183891 = K2_78051; ({ const Value t183892[] = {({ const Value t183893 = R6_78058; ({ const Value t183894[] = {from4_78053}; invoke(t183893, NM(481), SITE(116507), t183894, uint32_t(1)); }); }), from4_78053}; invoke(t183891, NM(523), SITE(116508), t183892, uint32_t(2)); }); }))); }); less(Value(t183896), add(get(K2_78051, NM(526), SITE(116509)), Value(90.0)), 1); }) || ({ double t183906 = ({ Value t183905 = ({ const Value t183897 = K2_78051; ({ const Value t183898[] = {({ const Value t183899 = R6_78058; ({ const Value t183900[] = {to2_78054}; invoke(t183899, NM(481), SITE(116510), t183900, uint32_t(1)); }); }), to2_78054}; invoke(t183897, NM(523), SITE(116511), t183898, uint32_t(2)); }); }); Jmax(num(t183905), num(({ const Value t183901 = K2_78051; ({ const Value t183902[] = {({ const Value t183903 = R6_78058; ({ const Value t183904[] = {from4_78053}; invoke(t183903, NM(481), SITE(116512), t183904, uint32_t(1)); }); }), from4_78053}; invoke(t183901, NM(523), SITE(116513), t183902, uint32_t(2)); }); }))); }); (t183906 < (num(get(get(K2_78051, NM(488), SITE(116514)), NM(7), SITE(116515))) - 90.0)); }))) {
return undefined;
}
for (Walk t183907(listed({Value(3.4), Value((-3.4))})); t183907.next();) { Value d_78061 = t183907.now();
{
(void)({ const Value t183908 = c2_78055; invoke(t183908, NM(119), SITE(116516), nullptr, uint32_t(0)); });
double n3_78062 = 22.0;
{ double e_78063 = 0.0;
for (; (e_78063 <= n3_78062); (e_78063 = (e_78063 + 1.0))) {
{
Value z_78064 = add(from4_78053, Value(({ double t183910 = (num(to2_78054) - num(from4_78053)); (t183910 * Jpow((e_78063 / n3_78062), 1.6)); })));
(void)({ const Value t183911 = c2_78055; const Value t183912 = element(t183911, (truthy(e_78063) ? TX(257) : TX(258))); ({ const Value t183913[] = {({ const Value t183914 = K2_78051; ({ const Value t183915[] = {add(({ const Value t183916 = R6_78058; ({ const Value t183917[] = {z_78064}; invoke(t183916, NM(481), SITE(116517), t183917, uint32_t(1)); }); }), d_78061), z_78064}; invoke(t183914, NM(523), SITE(116518), t183915, uint32_t(2)); }); }), ({ const Value t183918 = K2_78051; ({ const Value t183919[] = {({ const Value t183920 = R6_78058; ({ const Value t183921[] = {z_78064}; invoke(t183920, NM(8), SITE(116519), t183921, uint32_t(1)); }); }), z_78064}; invoke(t183918, NM(524), SITE(116520), t183919, uint32_t(2)); }); })}; call(t183912, t183911, t183913, uint32_t(2)); }); });
}
} }
(void)({ const Value t183922 = cols3_78059; set(c2_78055, NM(289), t183922, SITE(116521)); t183922; });
(void)({ const double t183923 = (less(from4_78053, Value(100.0), 0) ? 1.1 : 0.8); set(c2_78055, NM(290), Value(t183923), SITE(116522)); t183923; });
(void)({ const Value t183924 = c2_78055; invoke(t183924, NM(291), SITE(116523), nullptr, uint32_t(0)); });
}
}
Value draw5_78060 = Value(array());
for (Walk t183925(G.TOWERS_2751); t183925.next();) { const Value t183926 = listOf(t183925.now()); Value z_78065 = element(t183926, 0.0); Value h4_78066 = element(t183926, 1.0);
if ((less(z_78065, from4_78053, 3) && less(z_78065, to2_78054, 0))) {
(void)({ const Value t183927 = draw5_78060; ({ const Value t183928[] = {listed({z_78065, Value(0.0), h4_78066})}; invoke(t183927, NM(2), SITE(116524), t183928, uint32_t(1)); }); });
}
}
if (((less(get(K2_78051, NM(633), SITE(116525)), Value(7.6), 1) && less(get(K2_78051, NM(633), SITE(116526)), Value(22.5), 0)) && less(get(get(K2_78051, NM(504), SITE(116527)), NM(505), SITE(116528)), Value(19.0), 0))) {
{
double len3_78067 = 936.0; double gap3_78068 = 62.0; double go4_78069 = (num(get(K2_78051, NM(507), SITE(116529))) * 5.0);
for (Walk t183929(listed({Value(1.0), Value((-1.0))})); t183929.next();) { Value d_78070 = t183929.now();
{ double e_78071 = 0.0;
for (; (e_78071 < std::ceil((len3_78067 / gap3_78068))); (e_78071 = (e_78071 + 1.0))) {
{
double u_78072 = Jmod((Jmod(({ double t183932 = ({ double t183931 = (e_78071 * gap3_78068); (t183931 + (go4_78069 * num(d_78070))); }); (t183932 + (less(d_78070, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_78067) + len3_78067), len3_78067); double z_78073 = (4.0 + u_78072);
if (((less(Value(z_78073), from4_78053, 3) && less(Value(z_78073), to2_78054, 0)) && (z_78073 > 11.0))) {
(void)({ const Value t183933 = draw5_78060; ({ const Value t183934[] = {listed({Value(z_78073), d_78070, Value(e_78071)})}; invoke(t183933, NM(2), SITE(116530), t183934, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183935(({ const Value t183937 = draw5_78060; ({ const Value t183938[] = {Value(function(w12655, "", 2, {}, 2))}; invoke(t183937, NM(78), SITE(116531), t183938, uint32_t(1)); }); })); t183935.next();) { const Value t183936 = listOf(t183935.now()); Value z_78076 = element(t183936, 0.0); Value d_78077 = element(t183936, 1.0); Value e_78078 = element(t183936, 2.0);
{
double m3_78079 = ({ Value t183939 = get(K2_78051, NM(116), SITE(116532)); (num(t183939) / num(add(z_78076, get(K2_78051, NM(517), SITE(116533))))); }); Value mat5_78080 = ({ const Value t183940[] = {K2_78051, Value(Jmax(num(z_78076), 60.0))}; call(G.matAt2_2740, undefined, t183940, uint32_t(2)); }); Value X_78081 = ({ Value t183943 = ({ const Value t183941 = R6_78058; ({ const Value t183942[] = {z_78076}; invoke(t183941, NM(481), SITE(116534), t183942, uint32_t(1)); }); }); add(t183943, Value((num(d_78077) * 3.4))); }); Value P15_78082 = f419(K2_78051, made(SHAPE(76), {({ const Value t183944 = K2_78051; ({ const Value t183945[] = {X_78081, z_78076}; invoke(t183944, NM(523), SITE(116535), t183945, uint32_t(2)); }); }), ({ const Value t183946 = K2_78051; ({ const Value t183947[] = {(truthy(d_78077) ? ({ const Value t183948 = R6_78058; ({ const Value t183949[] = {z_78076}; invoke(t183948, NM(8), SITE(116536), t183949, uint32_t(1)); }); }) : ({ const Value t183950 = get(K2_78051, NM(104), SITE(116537)); ({ const Value t183951[] = {X_78081, z_78076}; invoke(t183950, NM(81), SITE(116538), t183951, uint32_t(2)); }); })), z_78076}; invoke(t183946, NM(524), SITE(116539), t183947, uint32_t(2)); }); }), Value(m3_78079), mat5_78080, ({ const Value t183952[] = {({ const Value t183953 = K2_78051; ({ const Value t183954[] = {get(K2_78051, NM(49), SITE(116540)), get(L5_78057, NM(506), SITE(116541)), ({ const Value t183955 = K2_78051; ({ const Value t183956[] = {Value(Jmax(num(z_78076), 60.0))}; invoke(t183955, NM(519), SITE(116542), t183956, uint32_t(1)); }); })}; invoke(t183953, NM(480), SITE(116543), t183954, uint32_t(3)); }); }), Value(0.7)}; call(css12_78056, undefined, t183952, uint32_t(2)); }), Value(function(w12656, "r", 1, {i_78052, e_78078}, 2))}), undefined);
if (!truthy(d_78077)) {
{
(void)({ const Value t183957 = P15_78082; ({ const Value t183958[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_78078, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183957, NM(496), SITE(116544), t183958, uint32_t(6)); }); });
(void)({ const Value t183959 = P15_78082; ({ const Value t183960[] = {Value((-4.4)), Value((num(e_78078) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183959, NM(488), SITE(116545), t183960, uint32_t(5)); }); });
for (Walk t183961(listed({Value((-3.4)), Value(3.4)})); t183961.next();) { Value q3_78085 = t183961.now();
(void)({ const Value t183962 = P15_78082; ({ const Value t183963[] = {Value((num(q3_78085) - 1.1)), Value((num(e_78078) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183962, NM(488), SITE(116546), t183963, uint32_t(5)); }); });
}
(void)({ const Value t183964 = P15_78082; ({ const Value t183965[] = {Value(0.0), add(e_78078, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183964, NM(133), SITE(116547), t183965, uint32_t(5)); }); });
continue;
}
}
Value q2_78083 = ({ Value t183967 = G.TINT_2737; element(t183967, Jmod(num(({ Value t183966 = get(i_78052, NM(516), SITE(116548)); add(t183966, Value((truthy(Jmod(num(e_78078), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183968 = P15_78082; ({ const Value t183969[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_78079)))}; invoke(t183968, NM(210), SITE(116549), t183969, uint32_t(3)); }); });
(void)({ const Value t183970 = P15_78082; ({ const Value t183971[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_78083}; invoke(t183970, NM(487), SITE(116550), t183971, uint32_t(2)); }); });
(void)({ const Value t183972 = P15_78082; ({ const Value t183973[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183974[] = {({ const Value t183975 = K2_78051; ({ const Value t183976[] = {({ const Value t183977 = K2_78051; ({ const Value t183978[] = {({ const Value t183979 = L5_78057; ({ const Value t183980[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183979, NM(193), SITE(116551), t183980, uint32_t(1)); }); }), get(L5_78057, NM(506), SITE(116552)), Value(0.3)}; invoke(t183977, NM(480), SITE(116553), t183978, uint32_t(3)); }); }), G.WARM3_1031, Value((0.55 * num(({ const Value t183981 = L5_78057; ({ const Value t183982[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183981, NM(220), SITE(116554), t183982, uint32_t(4)); }); }))))}; invoke(t183975, NM(480), SITE(116555), t183976, uint32_t(3)); }); })}; call(css12_78056, undefined, t183974, uint32_t(1)); })}; invoke(t183972, NM(487), SITE(116556), t183973, uint32_t(2)); }); });
if ((m3_78079 > 5.0)) {
{
{ double u_78086 = 0.0;
for (; (u_78086 < 3.0); (u_78086 = (u_78086 + 1.0))) {
if (less(({ const Value t183984[] = {get(i_78052, NM(516), SITE(116557)), e_78078, Value(u_78086)}; call(G.hash_268, undefined, t183984, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183985 = P15_78082; ({ const Value t183986[] = {Value(((-0.62) + (u_78086 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183985, NM(349), SITE(116558), t183986, uint32_t(5)); }); });
(void)({ const Value t183987 = P15_78082; ({ const Value t183988[] = {Value(((-0.84) + (u_78086 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183990 = G.SUITS__2754; element(t183990, Jmod(({ double t183989 = (num(e_78078) * 3.0); (t183989 + u_78086); }), 6.0)); }), Value(false)}; invoke(t183987, NM(488), SITE(116559), t183988, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183991 = P15_78082; ({ const Value t183992[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_78082, NM(190), SITE(116560)), Value(1.0)}; invoke(t183991, NM(210), SITE(116561), t183992, uint32_t(3)); }); });
if (truthy(({ const Value t183993[] = {K2_78051}; call(G.snowy_2742, undefined, t183993, uint32_t(1)); }))) {
(void)({ const Value t183994 = P15_78082; ({ const Value t183995[] = {({ const Value t183996 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183997[] = {Value(function(w12657, "", 1, {}, 2))}; invoke(t183996, NM(16), SITE(116562), t183997, uint32_t(1)); }); }), ({ Value t183998 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183998, Jmod(num(e_78078), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_78079)))}; invoke(t183994, NM(210), SITE(116563), t183995, uint32_t(3)); }); });
} else {
if (less(({ const Value t183999[] = {get(i_78052, NM(516), SITE(116564)), e_78078, Value(9.0)}; call(G.hash_268, undefined, t183999, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t184000(listed({Value((-0.45)), Value(0.45)})); t184000.next();) { Value a2_78088 = t184000.now();
(void)({ const Value t184001 = P15_78082; ({ const Value t184002[] = {a2_78088, Value((-3.3)), Value(0.33), null}; invoke(t184001, NM(349), SITE(116565), t184002, uint32_t(4)); }); });
}
(void)({ const Value t184003 = P15_78082; ({ const Value t184004[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t184003, NM(210), SITE(116566), t184004, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// has 88550
Value w12718(const Call& c) { (void)c;     Value R6_78369 = c[0]; 
return get(R6_78369, NM(1986), SITE(116970));
}
// flick2 90056
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78975 = c[0]; Value id_78976 = c[1]; 
if (less(({ const Value t185928[] = {id_78976, Value(3.0)}; call(G.hash_268, undefined, t185928, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78977 = ({ double t185929 = (num(get(K2_78975, NM(507), SITE(117762))) * 1.1); (t185929 + (num(id_78976) * 7.0)); }); double n3_78978 = std::floor((t_78977 * 9.0));
return Value(((less(({ const Value t185930[] = {id_78976, Value(5.0), Value((t_78977 * 0.4))}; call(G.noise_269, undefined, t185930, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185931[] = {id_78976, Value(6.0), Value(n3_78978)}; call(G.hash_268, undefined, t185931, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 91812
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79858 = c[0]; Value i_79859 = c[1]; 
return ({ const Value t188523[] = {q2_79858, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79859), Value(0.6)}; call(G.mix3_265, undefined, t188523, uint32_t(3)); });
}
// snowy5 92698
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value e_80148 = c[0]; 
return ({ const bool t188913 = less(get(e_80148, NM(559), SITE(119575)), Value(0.4), 1); !t188913 ? Value(t188913) : ({ const Value t188912[] = {e_80148}; call(G.day4_2960, undefined, t188912, uint32_t(1)); }); });
}
// day7 95265
Value w13306(const Call& c) { (void)c;     Value K2_81248 = c[0]; 
return Value(less(get(get(K2_81248, NM(207), SITE(121263)), NM(577), SITE(121264)), Value((-2.0)), 1));
}
// r 95351
Value w13325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_81355 = c.fn->held_()[0]; Box* e_81359 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_81360 = c[0]; 
return ({ const Value t191953[] = {get(q2_81355, NM(532), SITE(121404)), e_81359->v, add(k_81360, Value(40.0))}; call(G.hash_268, undefined, t191953, uint32_t(3)); });
}
// dep 96821
double f13485(double e_82279) { 
return (1.0 - (1.0 / (1.0 + (e_82279 * 0.62))));
}
// h4 97066
Value f13505(double q2_82442, Value i_82423, Box* e_82434, Value z_82429) { Globals& G = *now_; 
return ({ const Value t194801[] = {get(i_82423, NM(516), SITE(123151)), e_82434->v, add(Value(q2_82442), z_82429)}; call(G.hash_268, undefined, t194801, uint32_t(3)); });
}
// at19 97930
Value f13561(double u_82710, double x_82702, double bend4_82704, double t_82703) { 
return listed({Value((x_82702 + ((bend4_82704 * u_82710) * u_82710))), Value((t_82703 * u_82710))});
}
// fig 98028
Value w13581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195243[] = {Value(5.0), Value(function(w13582, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195243, uint32_t(2)); });
}
// function 98028
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82806 = c[0]; 
return ({ const Value t195246[] = {add(s2_82806, Value(60.0)), made(SHAPE(2017), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3086, undefined, t195246, uint32_t(2)); });
}
// bikeman 98556
Value w13673(const Call& c) { (void)c;     Value K2_83141 = c[0]; Value q2_83142 = c[1]; Value T6_83143 = c[2]; 
double far8_83144 = 90.0; double v_83145 = 4.2; double u_83146 = Jmod(num(({ double t195803 = ((num(get(K2_83141, NM(507), SITE(123638))) * v_83145) / far8_83144); add(Value(t195803), ({ const Value t195801 = T6_83143; ({ const Value t195802[] = {Value(1.0)}; invoke(t195801, NM(61), SITE(123639), t195802, uint32_t(1)); }); })); })), 2.0); double dir_83147 = ((u_83146 < 1.0) ? 1.0 : (-1.0)); double a2_83148 = (((u_83146 < 1.0) ? u_83146 : (2.0 - u_83146)) * far8_83144); Value k_83149 = ({ const Value t195804 = T6_83143; ({ const Value t195805[] = {Value(2.0)}; invoke(t195804, NM(61), SITE(123640), t195805, uint32_t(1)); }); });
(void)({ double t195806 = (num(add(get(q2_83142, NM(103), SITE(123641)), Value(a2_83148))) - (far8_83144 / 2.0)); Value t195807 = get(q2_83142, NM(522), SITE(123642)); Value t195808 = Value(function(w13674, "", 1, {k_83149, T6_83143}, 2)); f3007(K2_83141, t195806, t195807, dir_83147, a2_83148, t195808, get(q2_83142, NM(532), SITE(123643))); });
return undefined;
}
// tyreman 98643
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83210 = c[0]; Value q2_83211 = c[1]; Value T6_83212 = c[2]; 
Value P15_83213 = ({ const Value t196038[] = {K2_83210, q2_83211, T6_83212}; call(G.straight3_3121, undefined, t196038, uint32_t(3)); }); Value tyre4_83214 = ({ const Value t196039 = T6_83212; ({ const Value t196040[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t196039, NM(204), SITE(123788), t196040, uint32_t(1)); }); });
(void)({ const Value t196041[] = {K2_83210, P15_83213, Value(0.0), Value(3.0), Value(2.2), ({ const Value t196042 = T6_83212; ({ const Value t196043[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t196042, NM(204), SITE(123789), t196043, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196041, uint32_t(6)); });
{ double e_83215 = 0.0;
for (; (e_83215 < 4.0); (e_83215 = (e_83215 + 1.0))) {
{
(void)({ const Value t196045 = P15_83213; ({ const Value t196046[] = {Value(((-2.6) + (e_83215 * 0.1))), Value(({ double t196047 = (0.34 + (e_83215 * 0.0)); (t196047 + (truthy(e_83215) ? (0.3 * e_83215) : 0.0)); })), Value(0.34), tyre4_83214, Value(true)}; invoke(t196045, NM(349), SITE(123790), t196046, uint32_t(5)); }); });
}
} }
(void)({ const Value t196048 = P15_83213; ({ const Value t196049[] = {Value(2.4), Value(0.62), Value(0.62), tyre4_83214, Value(true)}; invoke(t196048, NM(349), SITE(123791), t196049, uint32_t(5)); }); });
(void)({ const Value t196050 = P15_83213; ({ const Value t196051[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t196052 = T6_83212; ({ const Value t196053[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t196052, NM(204), SITE(123792), t196053, uint32_t(1)); }); })}; invoke(t196050, NM(349), SITE(123793), t196051, uint32_t(4)); }); });
(void)({ const Value t196054 = P15_83213; ({ const Value t196055[] = {Value(2.4), Value(0.62), Value(0.2), tyre4_83214}; invoke(t196054, NM(349), SITE(123794), t196055, uint32_t(4)); }); });
{ double e_83216 = 0.0;
for (; (e_83216 < 3.0); (e_83216 = (e_83216 + 1.0))) {
(void)({ const Value t196057 = P15_83213; ({ const Value t196058[] = {Value((-1.1)), Value((e_83216 * 0.24)), Value(0.8), Value(0.22), tyre4_83214}; invoke(t196057, NM(488), SITE(123795), t196058, uint32_t(5)); }); });
} }
(void)({ const Value t196059 = P15_83213; ({ const Value t196060[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t196061 = T6_83212; ({ const Value t196062[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t196061, NM(204), SITE(123796), t196062, uint32_t(1)); }); })}; invoke(t196059, NM(488), SITE(123797), t196060, uint32_t(5)); }); });
(void)({ const Value t196063 = P15_83213; ({ const Value t196064[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t196065 = K2_83210; ({ const Value t196066[] = {G.BLACK10_3111, Value(0.9)}; invoke(t196065, NM(479), SITE(123798), t196066, uint32_t(2)); }); })}; invoke(t196063, NM(39), SITE(123799), t196064, uint32_t(5)); }); });
(void)({ const Value t196067 = K2_83210; ({ const Value t196068[] = {add(get(q2_83211, NM(103), SITE(123800)), Value(1.45)), Value((num(get(q2_83211, NM(522), SITE(123801))) - 0.3)), ({ Obj* t196069 = object(3); copyInto(t196069, ({ const Value t196070 = K2_83210; ({ const Value t196071[] = {get(q2_83211, NM(532), SITE(123802))}; invoke(t196070, NM(578), SITE(123803), t196071, uint32_t(1)); }); })); t196069->put(NM(361), TX(1080)); t196069->put(NM(588), TX(11747)); Value{t196069}; })}; invoke(t196067, NM(579), SITE(123804), t196068, uint32_t(3)); }); });
if (less(({ const Value t196072 = T6_83212; ({ const Value t196073[] = {Value(4.0)}; invoke(t196072, NM(61), SITE(123805), t196073, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196074[] = {K2_83210, q2_83211, made(SHAPE(2045), {({ Value t196077 = listed({TX(1740), TX(139), TX(1508)}); element(t196077, double(i32((num(({ const Value t196075 = T6_83212; ({ const Value t196076[] = {Value(5.0)}; invoke(t196075, NM(61), SITE(123806), t196076, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83211, NM(103), SITE(123807)), Value(6.6)), Value(5.0), TX(11722)})}; call(G.van_3135, undefined, t196074, uint32_t(3)); });
}
return undefined;
}
// X 99056
double f13737(double e_83503, double n3_83495, Value T6_83494) { 
return (((e_83503 - ((n3_83495 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196913 = T6_83494; ({ const Value t196914[] = {Value((20.0 + e_83503))}; invoke(t196913, NM(61), SITE(124345), t196914, uint32_t(1)); }); }))));
}
// function 99123
Value w13747(const Call& c) { (void)c;   const Value K2_83526 = c.fn->held_()[0]; const Value i_83527 = c.fn->held_()[1];   
{ double j_83537 = 0.0;
for (; (j_83537 < 7.0); (j_83537 = (j_83537 + 1.0))) {
{
double u_83538 = ({ double t197019 = (num(get(K2_83526, NM(507), SITE(124423))) * 0.22); (t197019 + (j_83537 * 1.9)); });
(void)({ const Value t197020 = K2_83526; ({ const Value t197021[] = {add(add(get(i_83527, NM(103), SITE(124424)), Value(6.0)), Value((13.0 * std::sin(u_83538)))), Value(({ double t197022 = (num(get(i_83527, NM(522), SITE(124425))) - 6.0); (t197022 + (j_83537 * 0.4)); })), ({ Obj* t197023 = object(6); copyInto(t197023, ({ const Value t197024 = K2_83526; ({ const Value t197025[] = {Value(Jmod(num(({ Value t197026 = get(i_83527, NM(516), SITE(124426)); add(t197026, Value(j_83537)); })), 89.0))}; invoke(t197024, NM(578), SITE(124427), t197025, uint32_t(1)); }); })); t197023->put(NM(152), Value(0.7)); t197023->put(NM(588), TX(13046)); t197023->put(NM(258), TX(13047)); t197023->put(NM(370), Value(((std::cos(u_83538) > 0.0) ? 1.0 : (-1.0)))); t197023->put(NM(784), Value(({ double t197027 = (num(get(K2_83526, NM(507), SITE(124428))) * 7.0); (t197027 + j_83537); }))); Value{t197023}; })}; invoke(t197020, NM(579), SITE(124429), t197021, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 100241
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value land3_84058 = c[0]; Value t198694 = c[1]; if (t198694.undef()) t198694 = TX(2); Value own9_84059 = t198694; 
(void)(own9_84059 = ({ const Value t198695 = own9_84059; ({ const Value t198696[] = {TX(67)}; invoke(t198695, NM(20), SITE(125574), t198696, uint32_t(1)); }); }));
for (Walk t198697(({ const Value t198699 = global(NM(50), SITE(125575)); ({ const Value t198700[] = {get(land3_84058, NM(1485), SITE(125576))}; invoke(t198699, NM(71), SITE(125577), t198700, uint32_t(1)); }); })); t198697.next();) { const Value t198698 = listOf(t198697.now()); Value k_84060 = element(t198698, 0.0); Value f3_84061 = element(t198698, 1.0);
{
Value b_84062 = ({ Value t198702; t198702 = ({ const Value t198703 = get(land3_84058, NM(1192), SITE(125578)); if (t198703.none()) goto L198701; element(t198703, k_84060); }); L198701: t198702; }); Value w_84063 = ({ const Value t198708 = ({ Value t198705; t198705 = ({ const Value t198707 = ({ const Value t198706 = b_84062; if (t198706.none()) goto L198704; get(t198706, NM(111), SITE(125579)); }); if (t198707.none()) goto L198704; element(t198707, 0.0); }); L198704: t198705; }); truthy(t198708) ? t198708 : Value(0.0); }); Value heap5_84064 = ({ const Value t198714 = ({ const Value t198711 = ({ const Value t198710 = ({ const Value t198709 = b_84062; !truthy(t198709) ? t198709 : Value(less(w_84063, Value(7.0), 1)); }); !truthy(t198710) ? t198710 : Value(less(w_84063, Value(130.0), 0)); }); !truthy(t198711) ? t198711 : Value(!equal(get(b_84062, NM(81), SITE(125580)), Value((-1.0)))); }); !truthy(t198714) ? t198714 : Value(!truthy(({ const Value t198712 = own9_84059; ({ const Value t198713[] = {k_84060}; invoke(t198712, NM(443), SITE(125581), t198713, uint32_t(1)); }); }))); });
(void)({ Value t198725 = get(land3_84058, NM(1485), SITE(125584)); ({ const Value t198724 = ({ const Value t198715[] = {f3_84061, ({ const Value t198720 = ({ Value t198717; t198717 = ({ const Value t198718 = b_84062; if (t198718.none()) goto L198716; get(t198718, NM(191), SITE(125582)); }); L198716: t198717; }); truthy(t198720) ? t198720 : Value(((num(({ const Value t198719 = w_84063; truthy(t198719) ? t198719 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t198722; t198722 = ({ const Value t198723 = b_84062; if (t198723.none()) goto L198721; get(t198723, NM(677), SITE(125583)); }); L198721: t198722; }))), Value(function(w13845, "", 0, {heap5_84064, land3_84058, k_84060}, 2))}; call(G.onStreet_3164, undefined, t198715, uint32_t(4)); }); put(t198725, k_84060, t198724); t198724; }); });
}
}
return undefined;
}
// firewood 100472
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84126 = c[0]; 
const Value t198905 = S44_84126; needObject(t198905); Value P15_84127 = get(t198905, NM(892), SITE(125679)); Value mat5_84128 = get(t198905, NM(484), SITE(125680)); Value r4_84129 = get(t198905, NM(61), SITE(125681)); Value K2_84130 = get(t198905, NM(1204), SITE(125682));
{ double e_84131 = 0.0;
for (; (e_84131 < 4.0); (e_84131 = (e_84131 + 1.0))) {
{
double x_84132 = ((-2.0) + (e_84131 * 0.92)); double y_84133 = ((e_84131 == 3.0) ? 0.5 : 0.0); double w_84134 = 0.8;
(void)({ const Value t198907 = P15_84127; ({ const Value t198908[] = {listed({listed({Value((x_84132 - (w_84134 / 2.0))), Value(y_84133)}), listed({Value(((x_84132 - (w_84134 / 2.0)) - 0.04)), Value((y_84133 + 0.5))}), listed({Value(((x_84132 + (w_84134 / 2.0)) + 0.04)), Value((y_84133 + 0.52))}), listed({Value((x_84132 + (w_84134 / 2.0))), Value(y_84133)})}), ({ const Value t198909[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198910[] = {Value(e_84131)}; call(r4_84129, undefined, t198910, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_84128, undefined, t198909, uint32_t(1)); })}; invoke(t198907, NM(487), SITE(125683), t198908, uint32_t(2)); }); });
if (truthy(get(S44_84126, NM(34), SITE(125684)))) {
{
Value l_84135 = Value(array());
{ double k_84136 = 0.0;
for (; (k_84136 < 5.0); (k_84136 = (k_84136 + 1.0))) {
(void)({ const Value t198912 = l_84135; ({ const Value t198913[] = {listed({listed({Value((x_84132 - (w_84134 / 2.0))), Value(((y_84133 + 0.08) + (k_84136 * 0.09)))}), listed({Value((x_84132 + (w_84134 / 2.0))), Value(((y_84133 + 0.1) + (k_84136 * 0.085)))})})}; invoke(t198912, NM(2), SITE(125685), t198913, uint32_t(1)); }); });
} }
(void)({ const Value t198914 = P15_84127; ({ const Value t198915[] = {l_84135, ({ const Value t198916[] = {S44_84126, Value(0.28)}; call(G.K__3168, undefined, t198916, uint32_t(2)); }), Value(0.7)}; invoke(t198914, NM(210), SITE(125686), t198915, uint32_t(3)); }); });
(void)({ const Value t198917 = P15_84127; ({ const Value t198918[] = {listed({listed({listed({Value((x_84132 - 0.2)), Value(y_84133)}), listed({Value((x_84132 - 0.2)), Value((y_84133 + 0.5))})}), listed({listed({Value((x_84132 + 0.22)), Value(y_84133)}), listed({Value((x_84132 + 0.22)), Value((y_84133 + 0.5))})})}), ({ const Value t198919[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_84128, undefined, t198919, uint32_t(1)); }), Value(1.1)}; invoke(t198917, NM(210), SITE(125687), t198918, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198920 = S44_84126; ({ const Value t198921[] = {Value(function(w13869, "", 0, {P15_84127, mat5_84128}, 2))}; invoke(t198920, NM(233), SITE(125688), t198921, uint32_t(1)); }); });
(void)({ const Value t198922 = S44_84126; ({ const Value t198923[] = {Value(function(w13870, "", 0, {K2_84130, S44_84126}, 2))}; invoke(t198922, NM(233), SITE(125689), t198923, uint32_t(1)); }); });
return undefined;
}
// behind4 100756
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84251 = c[0]; 
return f3072(K2_84251, made(SHAPE(2075), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13907, "kinds", 1, {}, 2)), G.draw3_3179}));
}
// function 100975
Value w13934(const Call& c) { (void)c;   const Value P15_84353 = c.fn->held_()[0];  const Value t199605 = listOf(c[0]); Value x_84361 = element(t199605, 0.0); Value y_84362 = element(t199605, 1.0); 
return listed({({ const Value t199606 = P15_84353; ({ const Value t199607[] = {x_84361}; invoke(t199606, NM(481), SITE(126111), t199607, uint32_t(1)); }); }), ({ const Value t199608 = P15_84353; ({ const Value t199609[] = {y_84362}; invoke(t199608, NM(485), SITE(126112), t199609, uint32_t(1)); }); })});
}
// foot4 101944
Value w14001(const Call& c) { (void)c;     Value K2_84667 = c[0]; Value X_84668 = c[1]; Value z_84669 = c[2]; 
return listed({({ const Value t200113 = K2_84667; ({ const Value t200114[] = {X_84668, z_84669}; invoke(t200113, NM(523), SITE(126302), t200114, uint32_t(2)); }); }), ({ Value t200121 = ({ const Value t200115 = K2_84667; ({ const Value t200116[] = {(less(z_84669, Value(52.0), 0) ? ({ const Value t200117 = get(K2_84667, NM(515), SITE(126303)); ({ const Value t200118[] = {X_84668}; invoke(t200117, NM(42), SITE(126304), t200118, uint32_t(1)); }); }) : ({ const Value t200119 = get(K2_84667, NM(104), SITE(126305)); ({ const Value t200120[] = {X_84668, z_84669}; invoke(t200119, NM(81), SITE(126306), t200120, uint32_t(2)); }); })), z_84669}; invoke(t200115, NM(524), SITE(126307), t200116, uint32_t(2)); }); }); add(t200121, Value((less(z_84669, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t200122 = get(K2_84667, NM(116), SITE(126308)); (num(t200122) / num(add(z_84669, get(K2_84667, NM(517), SITE(126309))))); }))});
}
// bigmarket 102591
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85152 = c[0]; Value i_85153 = c[1]; Value T6_85154 = c[2]; 
const Value t201585 = T6_85154; needObject(t201585); Value r4_85155 = get(t201585, NM(61), SITE(127259)); Value P15_85156 = ({ const Value t201586[] = {K2_85152, i_85153, T6_85154, Value(22.0)}; call(G.street2_3256, undefined, t201586, uint32_t(4)); }); Value mat5_85157 = ({ const Value t201587[] = {K2_85152}; call(G.near6_3195, undefined, t201587, uint32_t(1)); }); const Value t201588 = K2_85152; needObject(t201588); Value c2_85158 = get(t201588, NM(186), SITE(127260)); Value L5_85159 = get(t201588, NM(207), SITE(127261));
(void)({ const double t201589 = 0.9; set(c2_85158, NM(290), Value(t201589), SITE(127262)); t201589; });
(void)({ const Value t201590 = P15_85156; ({ const Value t201591[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t201592[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_85157, undefined, t201592, uint32_t(1)); })}; invoke(t201590, NM(722), SITE(127263), t201591, uint32_t(2)); }); });
(void)({ const Value t201593 = P15_85156; ({ const Value t201594[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t201595 = K2_85152; ({ const Value t201596[] = {({ const Value t201597 = K2_85152; ({ const Value t201598[] = {({ const Value t201599 = L5_85159; ({ const Value t201600[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t201599, NM(193), SITE(127264), t201600, uint32_t(1)); }); }), G.WARM15_3189, Value((0.5 * num(get(L5_85159, NM(65), SITE(127265)))))}; invoke(t201597, NM(480), SITE(127266), t201598, uint32_t(3)); }); })}; invoke(t201595, NM(479), SITE(127267), t201596, uint32_t(1)); }); })}; invoke(t201593, NM(488), SITE(127268), t201594, uint32_t(5)); }); });
{ double e_85160 = 0.0;
for (; (e_85160 < 9.0); (e_85160 = (e_85160 + 1.0))) {
(void)({ const Value t201602 = P15_85156; ({ const Value t201603[] = {Value(((-18.0) + (e_85160 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t201604[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_85157, undefined, t201604, uint32_t(1)); })}; invoke(t201602, NM(488), SITE(127269), t201603, uint32_t(5)); }); });
} }
(void)({ const Value t201605 = P15_85156; ({ const Value t201606[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t201607[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_85157, undefined, t201607, uint32_t(1)); })}; invoke(t201605, NM(488), SITE(127270), t201606, uint32_t(5)); }); });
(void)({ const Value t201608 = P15_85156; ({ const Value t201609[] = {({ const Value t201611 = ({ const Value t201610[] = {get(K2_85152, NM(515), SITE(127271)), get(i_85153, NM(103), SITE(127272)), TX(3946)}; call(G.wordAt_1196, undefined, t201610, uint32_t(3)); }); truthy(t201611) ? t201611 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t201612 = K2_85152; ({ const Value t201613[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t201612, NM(479), SITE(127273), t201613, uint32_t(2)); }); })}; invoke(t201608, NM(39), SITE(127274), t201609, uint32_t(5)); }); });
{ double e_85161 = 0.0;
for (; (e_85161 < 8.0); (e_85161 = (e_85161 + 1.0))) {
{
double a2_85162 = ((-17.0) + (e_85161 * 4.4)); Value q2_85163 = ({ const Value t201615[] = {({ Value t201616 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t201616, Jmod(e_85161, 4.0)); })}; call(mat5_85157, undefined, t201615, uint32_t(1)); });
(void)({ const Value t201617 = P15_85156; ({ const Value t201618[] = {listed({listed({Value(a2_85162), Value(2.6)}), listed({Value((a2_85162 + 0.5)), Value(3.3)}), listed({Value((a2_85162 + 3.3)), Value(3.3)}), listed({Value((a2_85162 + 3.8)), Value(2.6)})}), q2_85163}; invoke(t201617, NM(487), SITE(127275), t201618, uint32_t(2)); }); });
(void)({ const Value t201619 = P15_85156; ({ const Value t201620[] = {Value((a2_85162 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t201621[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_85157, undefined, t201621, uint32_t(1)); })}; invoke(t201619, NM(488), SITE(127276), t201620, uint32_t(5)); }); });
{ double k_85164 = 0.0;
for (; (k_85164 < 5.0); (k_85164 = (k_85164 + 1.0))) {
(void)({ const Value t201623 = P15_85156; ({ const Value t201624[] = {Value(((a2_85162 + 0.7) + (k_85164 * 0.55))), Value(0.95), Value(0.26), ({ const Value t201625[] = {({ Value t201627 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t201627, Jmod(({ double t201626 = e_85161; (t201626 + k_85164); }), 4.0)); })}; call(mat5_85157, undefined, t201625, uint32_t(1)); }), Value(false)}; invoke(t201623, NM(349), SITE(127277), t201624, uint32_t(5)); }); });
} }
if (less(get(L5_85159, NM(65), SITE(127278)), Value(0.01), 1)) {
(void)({ const Value t201628[] = {K2_85152, P15_85156, listed({listed({Value((a2_85162 + 1.8)), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t201628, uint32_t(6)); });
}
}
} }
{ double e_85165 = 0.0;
for (; (e_85165 < 5.0); (e_85165 = (e_85165 + 1.0))) {
(void)({ const Value t201630[] = {K2_85152, Value(({ double t201633 = ({ double t201631 = (num(get(i_85153, NM(103), SITE(127279))) - 15.0); (t201631 + (e_85165 * 7.0)); }); (t201633 + (2.0 * num(({ const Value t201632[] = {Value(e_85165)}; call(r4_85155, undefined, t201632, uint32_t(1)); })))); })), Value((num(get(i_85153, NM(522), SITE(127280))) - 1.6)), Value(({ double t201634 = Jmod(num(get(i_85153, NM(516), SITE(127281))), 50.0); (t201634 + e_85165); })), made(SHAPE(277), {Value((truthy(double(i32(e_85165) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_85165, 2.0)) ? ({ 0.0; undefined; }) : TX(1078))})}; call(G.farmer_3251, undefined, t201630, uint32_t(5)); });
} }
return undefined;
}
// dogs 102858
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85344 = c[0]; Value q2_85345 = c[1]; Value T6_85346 = c[2]; 
const Value t202189 = T6_85346; needObject(t202189); Value r4_85347 = get(t202189, NM(61), SITE(127646)); Value m3_85348 = get(t202189, NM(302), SITE(127647)); double n3_85349 = (1.0 + double(i32((num(({ const Value t202190[] = {Value(1.0)}; call(r4_85347, undefined, t202190, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_85350 = ({ const Value t202191[] = {K2_85344, get(T6_85346, NM(7), SITE(127648)), get(T6_85346, NM(8), SITE(127649)), m3_85348, get(T6_85346, NM(190), SITE(127650))}; call(G.pen5_3198, undefined, t202191, uint32_t(5)); }); Value f3_85351 = get(T6_85346, NM(204), SITE(127651));
{ double j_85352 = 0.0;
for (; (j_85352 < n3_85349); (j_85352 = (j_85352 + 1.0))) {
{
double u_85353 = Jmod(double(i32(({ double t202194 = (num(({ const Value t202193[] = {Value(8.0)}; call(r4_85347, undefined, t202193, uint32_t(1)); })) * 3.0); (t202194 + j_85352); })) | i32(0.0)), 3.0); Value c0_85354 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_85353);
if (less(({ const Value t202195[] = {Value((3.0 + j_85352))}; call(r4_85347, undefined, t202195, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_85355 = (j_85352 * 1.6);
(void)({ const Value t202196 = P15_85350; ({ const Value t202197[] = {listed({listed({Value((a2_85355 - 0.5)), Value(0.02)}), listed({Value((a2_85355 - 0.5)), Value(0.34), Value((a2_85355 - 0.1)), Value(0.34)}), listed({Value((a2_85355 + 0.3)), Value(0.32), Value((a2_85355 + 0.38)), Value(0.02)})}), ({ const Value t202198[] = {c0_85354}; call(f3_85351, undefined, t202198, uint32_t(1)); })}; invoke(t202196, NM(722), SITE(127652), t202197, uint32_t(2)); }); });
(void)({ const Value t202199 = P15_85350; ({ const Value t202200[] = {listed({listed({Value((a2_85355 + 0.3)), Value(0.04)}), listed({Value((a2_85355 + 0.4)), Value(0.26), Value((a2_85355 + 0.6)), Value(0.16)}), listed({Value((a2_85355 + 0.74)), Value(0.06)}), listed({Value((a2_85355 + 0.6)), Value(0.0)})}), ({ const Value t202201[] = {c0_85354}; call(f3_85351, undefined, t202201, uint32_t(1)); })}; invoke(t202199, NM(722), SITE(127653), t202200, uint32_t(2)); }); });
(void)({ const Value t202202 = P15_85350; ({ const Value t202203[] = {listed({listed({listed({Value((a2_85355 - 0.48)), Value(0.06)}), listed({Value((a2_85355 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t202204 = (num(get(K2_85344, NM(507), SITE(127654))) * 2.0); (t202204 + j_85352); })))))})})}), ({ const Value t202205[] = {c0_85354}; call(f3_85351, undefined, t202205, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85348))))}; invoke(t202202, NM(210), SITE(127655), t202203, uint32_t(3)); }); });
}
} else {
{
double w_85356 = ({ double t202207 = (num(get(K2_85344, NM(507), SITE(127656))) * 0.2); (t202207 + (num(({ const Value t202206[] = {Value(5.0)}; call(r4_85347, undefined, t202206, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t202208 = K2_85344; ({ const Value t202209[] = {TX(970), ({ Value t202210 = add(get(q2_85345, NM(103), SITE(127657)), Value((std::sin(w_85356) * 3.0))); add(t202210, Value((j_85352 * 1.4))); }), get(q2_85345, NM(522), SITE(127658)), made(SHAPE(482), {Value(((std::cos(w_85356) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_85344, NM(507), SITE(127659))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_85353), Value((num(get(K2_85344, NM(507), SITE(127660))) * 5.0))})}; invoke(t202208, NM(1161), SITE(127661), t202209, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// pupils 102894
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85377 = c[0]; Value q2_85378 = c[1]; Value T6_85379 = c[2]; 
double dir_85380 = (less(({ const Value t202262 = T6_85379; ({ const Value t202263[] = {Value(3.0)}; invoke(t202262, NM(61), SITE(127706), t202263, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85381 = (Jmod(({ double t202266 = (num(get(K2_85377, NM(507), SITE(127707))) * 2.6); (t202266 + (num(({ const Value t202264 = T6_85379; ({ const Value t202265[] = {Value(1.0)}; invoke(t202264, NM(61), SITE(127708), t202265, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_85382 = (3.0 + double(i32((num(({ const Value t202267 = T6_85379; ({ const Value t202268[] = {Value(2.0)}; invoke(t202267, NM(61), SITE(127709), t202268, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_85383 = double(i32((num(({ const Value t202269 = T6_85379; ({ const Value t202270[] = {Value(5.0)}; invoke(t202269, NM(61), SITE(127710), t202270, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_85384 = 0.0;
for (; (j_85384 < n3_85382); (j_85384 = (j_85384 + 1.0))) {
{
Value X_85385 = ({ Value t202274 = ({ Value t202272 = add(get(q2_85378, NM(103), SITE(127711)), Value((dir_85380 * u_85381))); add(t202272, Value((j_85384 * 2.3))); }); add(t202274, Value((0.4 * std::sin(({ double t202273 = (num(get(K2_85377, NM(507), SITE(127712))) * 0.4); (t202273 + j_85384); }))))); }); Value z_85386 = ({ Value t202275 = get(q2_85378, NM(522), SITE(127713)); add(t202275, Value((double(i32(j_85384) & i32(1.0)) * 0.5))); });
(void)({ const Value t202276 = K2_85377; ({ const Value t202277[] = {made(SHAPE(2081), {TX(2166), X_85385, Value(dir_85380), Value(2.6), Value(1.8), ({ Value t202278 = G.BIKES_3261; element(t202278, Jmod((k_85383 + j_85384), 7.0)); }), TX(12860), Value(u_85381), Value(1.0), Value(1.0)}), z_85386, get(get(K2_85377, NM(515), SITE(127714)), NM(42), SITE(127715))}; invoke(t202276, NM(1604), SITE(127716), t202277, uint32_t(3)); }); });
const Value t202280 = listOf(({ const Value t202279[] = {K2_85377, X_85385, z_85386}; call(G.foot4_3249, undefined, t202279, uint32_t(3)); })); Value x_85387 = element(t202280, 0.0); Value y_85388 = element(t202280, 1.0); Value m3_85389 = element(t202280, 2.0); Value P15_85390 = ({ const Value t202281[] = {K2_85377, x_85387, y_85388, m3_85389, get(T6_85379, NM(190), SITE(127717)), Value(dir_85380)}; call(G.pen5_3198, undefined, t202281, uint32_t(6)); }); double fl_85391 = (0.1 * std::sin(({ double t202282 = (num(get(K2_85377, NM(507), SITE(127718))) * 7.0); (t202282 + j_85384); })));
if (less(m3_85389, Value(4.0), 1)) {
{
(void)({ const Value t202283 = P15_85390; ({ const Value t202284[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85391))}), listed({Value((-0.86)), Value((0.5 + fl_85391))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t202285 = T6_85379; ({ const Value t202286[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t202285, NM(204), SITE(127719), t202286, uint32_t(1)); }); })}; invoke(t202283, NM(487), SITE(127720), t202284, uint32_t(2)); }); });
if ((Jmod(j_85384, 2.0) == 0.0)) {
(void)({ const Value t202287[] = {K2_85377, add(x_85387, Value(((0.1 * num(m3_85389)) * dir_85380))), y_85388, m3_85389, Value(1.72), Value(0.24)}; call(G.cone4_3247, undefined, t202287, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// waterlights 103077
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85530 = c[0]; Value q2_85531 = c[1]; Value T6_85532 = c[2]; 
const Value t202666 = K2_85530; needObject(t202666); Value c2_85533 = get(t202666, NM(186), SITE(127995)); Value css12_85534 = get(t202666, NM(479), SITE(127996)); Value L5_85535 = get(t202666, NM(207), SITE(127997)); Value lev_85536 = ({ const Value t202667[] = {K2_85530}; call(G.level_3257, undefined, t202667, uint32_t(1)); }); double full_85537 = (less(get(get(get(K2_85530, NM(544), SITE(127998)), NM(548), SITE(127999)), NM(66), SITE(128000)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85538 = 0.0;
for (; (j_85538 < 44.0); (j_85538 = (j_85538 + 1.0))) {
{
double z_85539 = (82.0 + (90.0 * num(({ const Value t202669[] = {get(q2_85531, NM(532), SITE(128001)), Value(j_85538)}; call(G.hash_268, undefined, t202669, uint32_t(2)); })))); double X_85540 = (num(({ Value t202672 = get(q2_85531, NM(103), SITE(128002)); add(t202672, Value(Jmod(({ double t202671 = (num(({ const Value t202670[] = {get(q2_85531, NM(532), SITE(128003)), Value(j_85538), Value(1.0)}; call(G.hash_268, undefined, t202670, uint32_t(3)); })) * 150.0); (t202671 + (num(get(K2_85530, NM(507), SITE(128004))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85541 = ({ const Value t202673 = K2_85530; ({ const Value t202674[] = {Value(X_85540), Value(z_85539)}; invoke(t202673, NM(523), SITE(128005), t202674, uint32_t(2)); }); }); Value y_85542 = ({ const Value t202675 = K2_85530; ({ const Value t202676[] = {lev_85536, Value(z_85539)}; invoke(t202675, NM(524), SITE(128006), t202676, uint32_t(2)); }); }); double w_85543 = (1.4 + (100.0 / z_85539));
if (((less(x_85541, get(get(K2_85530, NM(488), SITE(128007)), NM(7), SITE(128008)), 0) || less(x_85541, get(K2_85530, NM(526), SITE(128009)), 1)) || less(({ const Value t202677[] = {get(q2_85531, NM(532), SITE(128010)), Value(j_85538), Value(2.0)}; call(G.hash_268, undefined, t202677, uint32_t(3)); }), Value(full_85537), 1))) {
continue;
}
double p_85544 = (0.75 + (0.25 * std::sin(({ double t202678 = (num(get(K2_85530, NM(507), SITE(128011))) * 5.0); (t202678 + (j_85538 * 3.0)); })))); Value col_85545 = ({ Value t202679 = listed({G.WARM15_3189, get(G.NEON3_3193, NM(1042), SITE(128012)), get(G.NEON3_3193, NM(1116), SITE(128013)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t202679, double(i32(j_85538) & i32(3.0))); });
(void)({ const Value t202681 = ({ const Value t202680[] = {col_85545, Value(((0.16 * num(get(L5_85535, NM(65), SITE(128014)))) * p_85544))}; call(css12_85534, undefined, t202680, uint32_t(2)); }); set(c2_85533, NM(27), t202681, SITE(128015)); t202681; });
(void)({ const Value t202682 = c2_85533; ({ const Value t202683[] = {Value((num(x_85541) - (w_85543 * 1.7))), Value((num(y_85542) - (w_85543 * 1.6))), Value((w_85543 * 3.4)), Value((w_85543 * 2.6))}; invoke(t202682, NM(46), SITE(128016), t202683, uint32_t(4)); }); });
(void)({ const Value t202687 = ({ const Value t202684[] = {({ const Value t202685 = K2_85530; ({ const Value t202686[] = {col_85545, G.WHITE14_3188, Value(0.3)}; invoke(t202685, NM(480), SITE(128017), t202686, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85535, NM(65), SITE(128018)))) * p_85544))}; call(css12_85534, undefined, t202684, uint32_t(2)); }); set(c2_85533, NM(27), t202687, SITE(128019)); t202687; });
(void)({ const Value t202688 = c2_85533; ({ const Value t202689[] = {Value((num(x_85541) - (w_85543 / 2.0))), Value((num(y_85542) - w_85543)), Value(w_85543), Value(w_85543)}; invoke(t202688, NM(46), SITE(128020), t202689, uint32_t(4)); }); });
(void)({ const Value t202691 = ({ const Value t202690[] = {col_85545, Value((0.3 * num(get(L5_85535, NM(65), SITE(128021)))))}; call(css12_85534, undefined, t202690, uint32_t(2)); }); set(c2_85533, NM(27), t202691, SITE(128022)); t202691; });
(void)({ const Value t202692 = c2_85533; ({ const Value t202693[] = {Value((num(x_85541) - (w_85543 * 0.3))), add(y_85542, Value(0.8)), Value((w_85543 * 0.6)), Value((w_85543 * 2.4))}; invoke(t202692, NM(46), SITE(128023), t202693, uint32_t(4)); }); });
}
} }
(void)({ T6_85532; undefined; });
return undefined;
}
// posthall 104517
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85987 = c[0]; Value i_85988 = c[1]; Value T6_85989 = c[2]; 
Value P15_85990 = ({ const Value t203960[] = {K2_85987, i_85988, T6_85989}; call(G.PT_3280, undefined, t203960, uint32_t(3)); }); const Value t203961 = T6_85989; needObject(t203961); Value r4_85991 = get(t203961, NM(61), SITE(128831)); Value wall6_85992 = ({ const Value t203962 = T6_85989; ({ const Value t203963[] = {({ Value t203965 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203965, double(i32((num(({ const Value t203964[] = {Value(1.0)}; call(r4_85991, undefined, t203964, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203962, NM(484), SITE(128832), t203963, uint32_t(1)); }); }); Value pale2_85993 = ({ const Value t203966 = T6_85989; ({ const Value t203967[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203966, NM(484), SITE(128833), t203967, uint32_t(1)); }); }); Value roof6_85994 = ({ const Value t203968 = T6_85989; ({ const Value t203969[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203968, NM(484), SITE(128834), t203969, uint32_t(1)); }); }); Value sh4_85995 = ({ const Value t203970 = T6_85989; ({ const Value t203971[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203970, NM(484), SITE(128835), t203971, uint32_t(1)); }); });
(void)({ const Value t203972 = P15_85990; ({ const Value t203973[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203974 = T6_85989; ({ const Value t203975[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203974, NM(484), SITE(128836), t203975, uint32_t(1)); }); })}; invoke(t203972, NM(488), SITE(128837), t203973, uint32_t(5)); }); });
(void)({ const Value t203976 = P15_85990; ({ const Value t203977[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85992}; invoke(t203976, NM(488), SITE(128838), t203977, uint32_t(5)); }); });
(void)({ const Value t203978 = P15_85990; ({ const Value t203979[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85992}; invoke(t203978, NM(488), SITE(128839), t203979, uint32_t(5)); }); });
(void)({ const Value t203980 = P15_85990; ({ const Value t203981[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85994}; invoke(t203980, NM(487), SITE(128840), t203981, uint32_t(2)); }); });
(void)({ const Value t203982 = P15_85990; ({ const Value t203983[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85994}; invoke(t203982, NM(487), SITE(128841), t203983, uint32_t(2)); }); });
(void)({ const Value t203984 = P15_85990; ({ const Value t203985[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85992}; invoke(t203984, NM(722), SITE(128842), t203985, uint32_t(2)); }); });
(void)({ const Value t203986 = P15_85990; ({ const Value t203987[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85993}; invoke(t203986, NM(488), SITE(128843), t203987, uint32_t(5)); }); });
(void)({ const Value t203988 = P15_85990; ({ const Value t203989[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85993, Value(false)}; invoke(t203988, NM(488), SITE(128844), t203989, uint32_t(6)); }); });

for (Walk t203990(listed({Value((-1.0)), Value(1.0)})); t203990.next();) { Value d_86003 = t203990.now();
{ double e_86004 = 0.0;
for (; (e_86004 < 5.0); (e_86004 = (e_86004 + 1.0))) {
{
(void)({ double t203994 = (num(d_86003) * (8.0 + (e_86004 * 3.0))); f14159(t203994, 1.6, 0.85, 2.6, ({ const Value t203992[] = {Value(({ double t203993 = (10.0 + e_86004); (t203993 + (less(d_86003, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85991, undefined, t203992, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993); });
(void)({ double t203997 = (num(d_86003) * (8.0 + (e_86004 * 3.0))); f14159(t203997, 5.5, 0.85, 2.7, ({ const Value t203995[] = {Value(({ double t203996 = (20.0 + e_86004); (t203996 + (less(d_86003, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85991, undefined, t203995, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993); });
}
} }
}
(void)({ const Value t203998 = P15_85990; ({ const Value t203999[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t204000 = K2_85987; ({ const Value t204001[] = {({ const Value t204002 = K2_85987; ({ const Value t204003[] = {({ const Value t204004 = get(K2_85987, NM(207), SITE(128845)); ({ const Value t204005[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t204004, NM(193), SITE(128846), t204005, uint32_t(1)); }); }), G.WARM16_3275, Value((0.7 * num(get(get(K2_85987, NM(207), SITE(128847)), NM(65), SITE(128848)))))}; invoke(t204002, NM(480), SITE(128849), t204003, uint32_t(3)); }); })}; invoke(t204000, NM(479), SITE(128850), t204001, uint32_t(1)); }); })}; invoke(t203998, NM(722), SITE(128851), t203999, uint32_t(2)); }); });
(void)f14159((-3.8), 6.0, 0.8, 2.8, ({ const Value t204006[] = {Value(31.0)}; call(r4_85991, undefined, t204006, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993);
(void)f14159(3.8, 6.0, 0.8, 2.8, ({ const Value t204007[] = {Value(32.0)}; call(r4_85991, undefined, t204007, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993);
(void)({ const Value t204008 = P15_85990; ({ const Value t204009[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85993}; invoke(t204008, NM(349), SITE(128852), t204009, uint32_t(4)); }); });
double h4_85997 = Jmod(num(get(get(K2_85987, NM(268), SITE(128853)), NM(174), SITE(128854))), 12.0);
(void)({ const Value t204010 = P15_85990; ({ const Value t204011[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85997 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85997 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85997, 1.0) * G.TAU42_3273)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85997, 1.0) * G.TAU42_3273)) * 0.95)))})})}), get(T6_85989, NM(49), SITE(128855)), Value(1.1)}; invoke(t204010, NM(210), SITE(128856), t204011, uint32_t(3)); }); });
(void)({ const Value t204012[] = {K2_85987, P15_85990, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t204013 = T6_85989; ({ const Value t204014[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204013, NM(484), SITE(128857), t204014, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204012, uint32_t(6)); });
(void)({ const Value t204015[] = {K2_85987, P15_85990, Value(26.0), Value(11.0), Value(5.0), ({ const Value t204016 = T6_85989; ({ const Value t204017[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204016, NM(484), SITE(128858), t204017, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204015, uint32_t(6)); });
if (less(get(get(K2_85987, NM(207), SITE(128859)), NM(65), SITE(128860)), Value(0.01), 1)) {
(void)({ const Value t204018[] = {K2_85987, P15_85990, ({ const Value t204019 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t204020[] = {Value(function(w14160, "", 1, {}, 2))}; invoke(t204019, NM(16), SITE(128861), t204020, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204018, uint32_t(6)); });
}
return undefined;
}
// function 105002
Value w14205(const Call& c) { (void)c;   const Value q2_86363 = c.fn->held_()[0]; const Value K2_86362 = c.fn->held_()[1];  Value X_86364 = c[0]; 
return (less(get(q2_86363, NM(522), SITE(129486)), Value(52.0), 0) ? ({ const Value t205096 = get(K2_86362, NM(515), SITE(129481)); ({ const Value t205097[] = {X_86364}; invoke(t205096, NM(42), SITE(129482), t205097, uint32_t(1)); }); }) : ({ const Value t205098 = get(K2_86362, NM(104), SITE(129483)); ({ const Value t205099[] = {X_86364, get(q2_86363, NM(522), SITE(129484))}; invoke(t205098, NM(81), SITE(129485), t205099, uint32_t(2)); }); }));
}
// function 106124
Value w14280(const Call& c) { (void)c;     Value __86912 = c[0]; Value e_86913 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86913) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86913) * 8.0))), Value(2.6)})});
}
// squarefire 106287
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87036 = c[0]; Value i_87037 = c[1]; Value T6_87038 = c[2]; 
Value P15_87039 = ({ const Value t206909[] = {K2_87036, i_87037, T6_87038}; call(G.PT2_3315, undefined, t206909, uint32_t(3)); }); const Value t206910 = K2_87036; needObject(t206910); Value L5_87040 = get(t206910, NM(207), SITE(130547)); Value c2_87041 = get(t206910, NM(186), SITE(130548)); Value time_87042 = get(t206910, NM(507), SITE(130549)); double t_87043 = Jmod((Jmod(num(get(get(K2_87036, NM(268), SITE(130550)), NM(174), SITE(130551))), 24.0) + 24.0), 24.0); Value eve6_87044 = ({ Value t206913 = ({ const Value t206911[] = {Value(t_87043), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206911, uint32_t(3)); }); add(t206913, Value(((t_87043 < 6.0) ? (1.0 - num(({ const Value t206912[] = {Value(t_87043), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206912, uint32_t(3)); }))) : 0.0))); });
{ double y_87045 = 1.0;
for (; (y_87045 >= 0.0); (y_87045 = (y_87045 - 1.0))) {
{ double e_87046 = 0.0;
for (; (e_87046 < 7.0); (e_87046 = (e_87046 + 1.0))) {
{
double a2_87047 = ({ double t206916 = ((-23.0) + (e_87046 * 6.6)); (t206916 + (y_87045 * 3.0)); }); double b_87048 = (y_87045 * 1.5);
(void)({ const Value t206917 = P15_87039; ({ const Value t206918[] = {listed({listed({listed({Value(a2_87047), Value(b_87048)}), listed({Value(a2_87047), Value((b_87048 + 2.4))})}), listed({listed({Value((a2_87047 + 5.0)), Value(b_87048)}), listed({Value((a2_87047 + 5.0)), Value((b_87048 + 2.4))})})}), ({ const Value t206919 = T6_87038; ({ const Value t206920[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206919, NM(484), SITE(130552), t206920, uint32_t(1)); }); }), Value(1.0)}; invoke(t206917, NM(210), SITE(130553), t206918, uint32_t(3)); }); });
(void)({ const Value t206921 = P15_87039; ({ const Value t206922[] = {listed({listed({Value((a2_87047 - 0.3)), Value((b_87048 + 2.3))}), listed({Value(a2_87047), Value((b_87048 + 3.0))}), listed({Value((a2_87047 + 5.0)), Value((b_87048 + 3.0))}), listed({Value((a2_87047 + 5.3)), Value((b_87048 + 2.3))})}), ({ const Value t206923 = T6_87038; ({ const Value t206924[] = {({ Value t206926 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206926, Jmod(({ double t206925 = e_87046; (t206925 + y_87045); }), 3.0)); })}; invoke(t206923, NM(484), SITE(130554), t206924, uint32_t(1)); }); })}; invoke(t206921, NM(487), SITE(130555), t206922, uint32_t(2)); }); });
(void)({ const Value t206927 = P15_87039; ({ const Value t206928[] = {Value((a2_87047 + 0.3)), Value(b_87048), Value(4.4), Value(0.9), ({ const Value t206929 = T6_87038; ({ const Value t206930[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206929, NM(484), SITE(130556), t206930, uint32_t(1)); }); })}; invoke(t206927, NM(488), SITE(130557), t206928, uint32_t(5)); }); });
{ double k_87049 = 0.0;
for (; (k_87049 < 7.0); (k_87049 = (k_87049 + 1.0))) {
(void)({ const Value t206932 = P15_87039; ({ const Value t206933[] = {Value(((a2_87047 + 0.6) + (k_87049 * 0.62))), Value((b_87048 + 1.08)), Value(0.2), ({ const Value t206934 = T6_87038; ({ const Value t206935[] = {({ Value t206937 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206937, Jmod(({ double t206936 = e_87046; (t206936 + double(i32(k_87049) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206934, NM(484), SITE(130558), t206935, uint32_t(1)); }); }), Value(false)}; invoke(t206932, NM(349), SITE(130559), t206933, uint32_t(5)); }); });
} }
if (less(get(L5_87040, NM(65), SITE(130560)), Value(0.01), 1)) {
{
(void)({ const Value t206941 = ({ const Value t206938 = K2_87036; ({ const Value t206939[] = {G.WARM17_3310, Value(({ double t206940 = (0.3 * num(eve6_87044)); (t206940 * num(get(L5_87040, NM(65), SITE(130561)))); }))}; invoke(t206938, NM(479), SITE(130562), t206939, uint32_t(2)); }); }); set(c2_87041, NM(27), t206941, SITE(130563)); t206941; });
(void)({ const Value t206942 = c2_87041; ({ const Value t206943[] = {({ const Value t206944 = P15_87039; ({ const Value t206945[] = {Value(a2_87047)}; invoke(t206944, NM(481), SITE(130564), t206945, uint32_t(1)); }); }), ({ const Value t206946 = P15_87039; ({ const Value t206947[] = {Value((b_87048 + 2.3))}; invoke(t206946, NM(485), SITE(130565), t206947, uint32_t(1)); }); }), Value((5.0 * num(get(T6_87038, NM(302), SITE(130566))))), Value((2.3 * num(get(T6_87038, NM(302), SITE(130567)))))}; invoke(t206942, NM(46), SITE(130568), t206943, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_87044, Value(0.05), 1)) {
{ double j_87050 = 0.0;
for (; (j_87050 < 4.0); (j_87050 = (j_87050 + 1.0))) {
{ double e_87051 = 0.0;
for (; (e_87051 < 6.0); (e_87051 = (e_87051 + 1.0))) {
{
Value u_87052 = ({ double t206950 = e_87051; f379(time_87042, 0.13, t206950, Value(6.0), Value((j_87050 * 0.1))); });
(void)({ Value t206960 = ({ const Value t206951 = P15_87039; ({ const Value t206952[] = {Value(({ double t206953 = ((-18.0) + (j_87050 * 12.0)); (t206953 + (3.0 * num(u_87052))); }))}; invoke(t206951, NM(481), SITE(130569), t206952, uint32_t(1)); }); }); Value t206961 = ({ const Value t206954 = P15_87039; ({ const Value t206955[] = {Value((2.6 + (9.0 * num(u_87052))))}; invoke(t206954, NM(485), SITE(130570), t206955, uint32_t(1)); }); }); double t206962 = ({ double t206956 = (0.6 + (2.8 * num(u_87052))); (t206956 * num(get(T6_87038, NM(302), SITE(130571)))); }); Value t206963 = ({ const Value t206957 = K2_87036; ({ const Value t206958[] = {get(L5_87040, NM(506), SITE(130572)), G.WARM17_3310, Value((0.4 * num(get(L5_87040, NM(65), SITE(130573)))))}; invoke(t206957, NM(480), SITE(130574), t206958, uint32_t(3)); }); }); double t206964 = ({ double t206959 = (0.4 * num(eve6_87044)); (t206959 * (1.0 - num(u_87052))); }); f417(c2_87041, t206960, t206961, t206962, t206963, Value(t206964), Value(e_87051)); });
}
} }
} }
}
{ double e_87053 = 0.0;
for (; (e_87053 < 11.0); (e_87053 = (e_87053 + 1.0))) {
(void)({ double t206972 = ({ double t206968 = ({ double t206966 = (num(get(i_87037, NM(103), SITE(130575))) - 24.0); (t206966 + (e_87053 * 4.8)); }); (t206968 + (1.8 * std::sin(({ double t206967 = (num(time_87042) * 0.14); (t206967 + (e_87053 * 2.0)); })))); }); double t206973 = (num(get(i_87037, NM(522), SITE(130576))) - 2.0); Value t206974 = ({ Value t206969 = get(i_87037, NM(516), SITE(130577)); add(t206969, Value(e_87053)); }); double t206975 = ((std::cos(({ double t206970 = (num(time_87042) * 0.14); (t206970 + (e_87053 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_87036, Value(t206972), Value(t206973), t206974, Value(t206975), (truthy(Jmod(e_87053, 3.0)) ? Value(({ double t206971 = (num(time_87042) * 2.4); (t206971 + e_87053); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_87040, NM(65), SITE(130578)), Value(0.01), 1)) {
{
(void)({ const Value t206976[] = {K2_87036, P15_87039, ({ const Value t206977 = global(NM(122), SITE(130579)); ({ const Value t206978[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14298, "", 2, {}, 2))}; invoke(t206977, NM(123), SITE(130580), t206978, uint32_t(2)); }); }), G.WARM17_3310, eve6_87044, Value(2.4)}; call(G.lampRow_3258, undefined, t206976, uint32_t(6)); });
(void)({ const Value t206979[] = {K2_87036, ({ const Value t206980 = P15_87039; ({ const Value t206981[] = {Value(0.0)}; invoke(t206980, NM(481), SITE(130581), t206981, uint32_t(1)); }); }), ({ const Value t206982 = P15_87039; ({ const Value t206983[] = {Value(4.0)}; invoke(t206982, NM(485), SITE(130582), t206983, uint32_t(1)); }); }), Value((27.0 * num(get(T6_87038, NM(302), SITE(130583))))), G.WARM17_3310, Value(({ double t206984 = (0.3 * num(eve6_87044)); (t206984 * num(get(L5_87040, NM(65), SITE(130584)))); }))}; call(G.glow3_3199, undefined, t206979, uint32_t(6)); });
}
}
return undefined;
}
// berghouse 106548
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87223 = c[0]; Value i_87224 = c[1]; Value T6_87225 = c[2]; 
Value P15_87226 = ({ const Value t207569[] = {K2_87223, T6_87225, ({ const Value t207570[] = {T6_87225}; call(G.flip2_3317, undefined, t207570, uint32_t(1)); })}; call(G.P02_3314, undefined, t207569, uint32_t(3)); }); const Value t207571 = T6_87225; needObject(t207571); Value r4_87227 = get(t207571, NM(61), SITE(130942)); Value st6_87228 = ({ const Value t207572 = T6_87225; ({ const Value t207573[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t207572, NM(484), SITE(130943), t207573, uint32_t(1)); }); }); Value roof6_87229 = ({ const Value t207574 = T6_87225; ({ const Value t207575[] = {({ Value t207577 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t207577, double(i32((num(({ const Value t207576[] = {Value(2.0)}; call(r4_87227, undefined, t207576, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207574, NM(484), SITE(130944), t207575, uint32_t(1)); }); });
(void)({ const Value t207578 = P15_87226; ({ const Value t207579[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_87228}; invoke(t207578, NM(488), SITE(130945), t207579, uint32_t(5)); }); });
(void)({ const Value t207580 = P15_87226; ({ const Value t207581[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_87229}; invoke(t207580, NM(487), SITE(130946), t207581, uint32_t(2)); }); });
for (Walk t207582(listed({Value((-7.5)), Value(7.5)})); t207582.next();) { Value a2_87230 = t207582.now();
{
(void)({ const Value t207583 = P15_87226; ({ const Value t207584[] = {listed({listed({Value((num(a2_87230) - 3.0)), Value(0.0)}), listed({Value((num(a2_87230) - 3.0)), Value(3.6)}), listed({a2_87230, Value(6.6)}), listed({add(a2_87230, Value(3.0)), Value(3.6)}), listed({add(a2_87230, Value(3.0)), Value(0.0)})}), st6_87228}; invoke(t207583, NM(487), SITE(130947), t207584, uint32_t(2)); }); });
(void)({ const Value t207585 = P15_87226; ({ const Value t207586[] = {listed({listed({listed({Value((num(a2_87230) - 3.5)), Value(3.2)}), listed({a2_87230, Value(6.9)}), listed({add(a2_87230, Value(3.5)), Value(3.2)})})}), roof6_87229, Value(Jmax(1.4, (0.4 * num(get(T6_87225, NM(302), SITE(130948))))))}; invoke(t207585, NM(210), SITE(130949), t207586, uint32_t(3)); }); });
(void)({ const Value t207587 = P15_87226; ({ const Value t207588[] = {Value((num(a2_87230) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t207589[] = {K2_87223, ({ const Value t207590[] = {add(a2_87230, Value(20.0))}; call(r4_87227, undefined, t207590, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207589, uint32_t(2)); })}; invoke(t207587, NM(488), SITE(130950), t207588, uint32_t(5)); }); });
}
}
(void)({ const Value t207591 = P15_87226; ({ const Value t207592[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_87229}; invoke(t207591, NM(487), SITE(130951), t207592, uint32_t(2)); }); });
(void)({ const Value t207593 = P15_87226; ({ const Value t207594[] = {({ const Value t207595 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t207596[] = {Value(function(w14323, "", 1, {}, 2))}; invoke(t207595, NM(16), SITE(130952), t207596, uint32_t(1)); }); }), ({ const Value t207597 = T6_87225; ({ const Value t207598[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t207597, NM(484), SITE(130953), t207598, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87225, NM(302), SITE(130954))))))}; invoke(t207593, NM(210), SITE(130955), t207594, uint32_t(3)); }); });
(void)({ const Value t207599 = P15_87226; ({ const Value t207600[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t207601 = T6_87225; ({ const Value t207602[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t207601, NM(484), SITE(130956), t207602, uint32_t(1)); }); })}; invoke(t207599, NM(488), SITE(130957), t207600, uint32_t(5)); }); });
(void)({ const Value t207603 = P15_87226; ({ const Value t207604[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t207605[] = {K2_87223, ({ const Value t207606[] = {Value(5.0)}; call(r4_87227, undefined, t207606, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207605, uint32_t(2)); })}; invoke(t207603, NM(488), SITE(130958), t207604, uint32_t(5)); }); });
(void)({ const Value t207607 = P15_87226; ({ const Value t207608[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_87228}; invoke(t207607, NM(488), SITE(130959), t207608, uint32_t(5)); }); });
(void)({ const Value t207609[] = {K2_87223, P15_87226, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3117, undefined, t207609, uint32_t(6)); });
for (Walk t207610(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t207610.next();) { Value a2_87232 = t207610.now();
(void)({ Value t207613 = ({ Value t207611 = get(i_87224, NM(103), SITE(130960)); add(t207611, Value((num(get(P15_87226, NM(370), SITE(130961))) * num(a2_87232)))); }); Value t207614 = add(get(i_87224, NM(522), SITE(130962)), Value(1.0)); double t207615 = (12.0 + (3.0 * num(({ const Value t207612[] = {add(a2_87232, Value(60.0))}; call(r4_87227, undefined, t207612, uint32_t(1)); })))); double t207616 = double(i32(num(a2_87232)) & i32(7.0)); f3001(K2_87223, TX(13083), t207613, t207614, Value(t207615), Value(t207616), get(T6_87225, NM(484), SITE(130963)), undefined, undefined); });
}
if (less(get(get(K2_87223, NM(207), SITE(130964)), NM(65), SITE(130965)), Value(0.01), 1)) {
(void)({ const Value t207617[] = {K2_87223, P15_87226, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207617, uint32_t(6)); });
}
return undefined;
}
// clovemats 106782
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87390 = c[0]; Value q2_87391 = c[1]; Value T6_87392 = c[2]; 
Value P15_87393 = ({ const Value t208030[] = {K2_87390, get(T6_87392, NM(7), SITE(131266)), get(T6_87392, NM(8), SITE(131267)), get(T6_87392, NM(302), SITE(131268)), get(T6_87392, NM(190), SITE(131269))}; call(G.pen5_3198, undefined, t208030, uint32_t(5)); }); Value f3_87394 = get(T6_87392, NM(204), SITE(131270));
{ double e_87395 = 0.0;
for (; (e_87395 < 4.0); (e_87395 = (e_87395 + 1.0))) {
{
double a2_87396 = ((-5.0) + (e_87395 * 2.7));
(void)({ const Value t208032 = P15_87393; ({ const Value t208033[] = {listed({listed({Value(a2_87396), Value(0.0)}), listed({Value((a2_87396 + 0.5)), Value(0.34)}), listed({Value((a2_87396 + 2.7)), Value(0.34)}), listed({Value((a2_87396 + 2.3)), Value(0.0)})}), ({ const Value t208034[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87394, undefined, t208034, uint32_t(1)); })}; invoke(t208032, NM(487), SITE(131271), t208033, uint32_t(2)); }); });
(void)({ const Value t208035 = P15_87393; ({ const Value t208036[] = {listed({listed({Value((a2_87396 + 0.3)), Value(0.06)}), listed({Value((a2_87396 + 0.62)), Value(0.28)}), listed({Value((a2_87396 + 2.4)), Value(0.28)}), listed({Value((a2_87396 + 2.1)), Value(0.06)})}), ({ const Value t208037[] = {({ Value t208039 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t208039, Jmod(double(i32(num(({ double t208038 = e_87395; add(Value(t208038), get(q2_87391, NM(532), SITE(131272))); }))) & i32(255.0)), 4.0)); })}; call(f3_87394, undefined, t208037, uint32_t(1)); }), Value(false)}; invoke(t208035, NM(487), SITE(131273), t208036, uint32_t(3)); }); });
}
} }
(void)({ const Value t208040 = K2_87390; ({ const Value t208041[] = {Value((num(get(q2_87391, NM(103), SITE(131274))) - 2.4)), Value((num(get(q2_87391, NM(522), SITE(131275))) - 0.3)), ({ Obj* t208042 = object(3); copyInto(t208042, ({ const Value t208043 = K2_87390; ({ const Value t208044[] = {get(q2_87391, NM(532), SITE(131276))}; invoke(t208043, NM(578), SITE(131277), t208044, uint32_t(1)); }); })); t208042->put(NM(361), TX(1080)); t208042->put(NM(370), Value(1.0)); Value{t208042}; })}; invoke(t208040, NM(579), SITE(131278), t208041, uint32_t(3)); }); });
{ double e_87397 = 0.0;
for (; (e_87397 < 7.0); (e_87397 = (e_87397 + 1.0))) {
(void)({ const Value t208046 = P15_87393; ({ const Value t208047[] = {Value((6.6 + (Jmod(e_87397, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87397) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t208048[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87394, undefined, t208048, uint32_t(1)); })}; invoke(t208046, NM(349), SITE(131279), t208047, uint32_t(4)); }); });
} }
(void)({ const Value t208049 = K2_87390; ({ const Value t208050[] = {add(get(q2_87391, NM(103), SITE(131280)), Value(8.6)), get(q2_87391, NM(522), SITE(131281)), ({ Obj* t208051 = object(4); copyInto(t208051, ({ const Value t208052 = K2_87390; ({ const Value t208053[] = {add(get(q2_87391, NM(532), SITE(131282)), Value(1.0))}; invoke(t208052, NM(578), SITE(131283), t208053, uint32_t(1)); }); })); t208051->put(NM(361), TX(1324)); t208051->put(NM(818), TX(1388)); t208051->put(NM(370), Value((-1.0))); Value{t208051}; })}; invoke(t208049, NM(579), SITE(131284), t208050, uint32_t(3)); }); });
return undefined;
}
// function 106870
Value w14360(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87463 = c.fn->held_()[0]; const Value t_87464 = c.fn->held_()[1];  Value q2_87465 = c[0]; Value i_87466 = c[1]; 
return ({ const Value t208212[] = {q2_87465, element(b_87463, i_87466), t_87464}; call(G.mix3_265, undefined, t208212, uint32_t(3)); });
}
// function 106931
Value w14382(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87572 = c.fn->held_()[0]; const Value b_87573 = c.fn->held_()[1]; const Value most2_87574 = c.fn->held_()[2];  Value d_87575 = c[0]; 
return ({ const Value t208328[] = {a2_87572, b_87573, Value((num(({ const Value t208329[] = {d_87575}; call(G.capeGreen_3368, undefined, t208329, uint32_t(1)); })) * num(most2_87574)))}; call(G.rgb8_3349, undefined, t208328, uint32_t(3)); });
}
// species 107580
Value w14406(const Call& c) { (void)c;     Value r4_87602 = c[0]; 
return (less(r4_87602, Value(0.36), 0) ? listed({TX(1983), Value(7.0), Value(13.0)}) : (less(r4_87602, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87602, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87602, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// cart 108207
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87648 = c[0]; Value x_87649 = c[1]; Value w_87650 = c[2]; Value q2_87651 = c[3]; 
const Value t208418 = S44_87648; needObject(t208418); Value P15_87652 = get(t208418, NM(892), SITE(131455)); Value mat5_87653 = get(t208418, NM(484), SITE(131456));
(void)({ const Value t208419 = P15_87652; ({ const Value t208420[] = {Value((num(x_87649) - (num(w_87650) / 2.0))), Value(0.5), w_87650, Value(0.62), ({ const Value t208421[] = {q2_87651}; call(mat5_87653, undefined, t208421, uint32_t(1)); })}; invoke(t208419, NM(488), SITE(131457), t208420, uint32_t(5)); }); });
if (truthy(get(S44_87648, NM(34), SITE(131458)))) {
(void)({ const Value t208422 = P15_87652; ({ const Value t208423[] = {listed({listed({listed({Value((num(x_87649) - (num(w_87650) / 2.0))), Value(0.8)}), listed({add(x_87649, Value((num(w_87650) / 2.0))), Value(0.8)})})}), ({ const Value t208424[] = {S44_87648, Value(0.2)}; call(G.K__3168, undefined, t208424, uint32_t(2)); }), Value(0.8)}; invoke(t208422, NM(210), SITE(131459), t208423, uint32_t(3)); }); });
}
for (Walk t208425(listed({Value((-0.32)), Value(0.32)})); t208425.next();) { Value a2_87654 = t208425.now();
{
(void)({ const Value t208426 = P15_87652; ({ const Value t208427[] = {add(x_87649, Value((num(a2_87654) * num(w_87650)))), Value(0.3), Value(0.3), get(S44_87648, NM(190), SITE(131460)), Value(false)}; invoke(t208426, NM(349), SITE(131461), t208427, uint32_t(5)); }); });
(void)({ const Value t208428 = P15_87652; ({ const Value t208429[] = {add(x_87649, Value((num(a2_87654) * num(w_87650)))), Value(0.3), Value(0.2), ({ const Value t208430[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87653, undefined, t208430, uint32_t(1)); }), Value(false)}; invoke(t208428, NM(349), SITE(131462), t208429, uint32_t(5)); }); });
}
}
(void)({ const Value t208431 = P15_87652; ({ const Value t208432[] = {listed({listed({listed({add(x_87649, Value((num(w_87650) / 2.0))), Value(1.0)}), listed({add(add(x_87649, Value((num(w_87650) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87648, NM(190), SITE(131463)), Value(1.4)}; invoke(t208431, NM(210), SITE(131464), t208432, uint32_t(3)); }); });
return undefined;
}
// function 108634
Value w14493(const Call& c) { (void)c;   const double x_87870 = num(c.fn->held_()[0]); const double y_87872 = num(c.fn->held_()[1]);  Value __87875 = c[0]; Value k_87876 = c[1]; 
return listed({listed({Value((x_87870 + (num(k_87876) * 0.52))), Value(y_87872)}), listed({Value((x_87870 + (num(k_87876) * 0.52))), Value((y_87872 + 2.2))})});
}
// wood2 108683
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value X_87914 = c[0]; Value z_87915 = c[1]; Value base11_87916 = c[2]; Value k_87917 = c[3]; Value sd_87918 = c[4]; 
Value n3_87919 = ({ const Value t209168[] = {sd_87918, k_87917, X_87914, Value(((num(z_87915) * 0.42) + 200.0)), Value(((num(z_87915) * 0.15) + 60.0)), Value(((num(z_87915) * 0.05) + 20.0))}; call(G.N32_3413, undefined, t209168, uint32_t(6)); }); double off3_87920 = Jmax(0.0, (num(z_87915) - 40.0)); Value r4_87921 = ({ const Value t209169[] = {sd_87918, add(k_87917, Value(100.0)), X_87914, Value(((num(z_87915) * 0.3) + 260.0))}; call(G.ridge5_3414, undefined, t209169, uint32_t(4)); });
return add(base11_87916, Value((less(z_87915, Value(60.0), 0) ? 0.0 : ({ double t209173 = ((Jmin(off3_87920, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87919)))); (t209173 + ({ double t209172 = ((Jmin(num(z_87915), 9000.0) * 0.034) * num(({ const Value t209170[] = {z_87915, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t209170, uint32_t(3)); }))); (t209172 * ({ double t209171 = (0.2 + ((0.9 * num(r4_87921)) * num(r4_87921))); (t209171 + (0.7 * num(n3_87919))); })); })); }))));
}
// boat2 109534
Value w14552(const Call& c) { (void)c;     Value K2_88013 = c[0]; Value P15_88014 = c[1]; Value a2_88015 = c[2]; Value w_88016 = c[3]; Value col_88017 = c[4]; Value t209280 = c[5]; if (t209280.undef()) t209280 = Value(object()); Value o_88018 = t209280; 
double h4_88019 = ((num(({ const Value t209281 = get(o_88018, NM(227), SITE(131929)); truthy(t209281) ? t209281 : Value(0.8); })) * num(w_88016)) * 0.13);
(void)({ const Value t209282 = P15_88014; ({ const Value t209283[] = {listed({listed({Value((num(a2_88015) - (num(w_88016) / 2.0))), Value(0.1)}), listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 0.95))}), listed({add(a2_88015, Value((num(w_88016) * 0.1))), Value(h4_88019), add(a2_88015, Value((num(w_88016) * 0.52))), Value((h4_88019 * 1.45))}), listed({add(a2_88015, Value((num(w_88016) * 0.44))), Value((h4_88019 * 0.4)), add(a2_88015, Value((num(w_88016) * 0.34))), Value(0.02)}), listed({a2_88015, Value((-0.06)), Value((num(a2_88015) - (num(w_88016) / 2.0))), Value(0.1)})}), col_88017}; invoke(t209282, NM(722), SITE(131930), t209283, uint32_t(2)); }); });
(void)({ const Value t209284 = P15_88014; ({ const Value t209285[] = {listed({listed({listed({Value((num(a2_88015) - (num(w_88016) * 0.51))), Value((h4_88019 * 0.62))}), listed({add(a2_88015, Value((num(w_88016) * 0.1))), Value((h4_88019 * 0.66))}), listed({add(a2_88015, Value((num(w_88016) * 0.47))), Value((h4_88019 * 1.02))})})}), ({ const Value t209286 = K2_88013; ({ const Value t209287[] = {({ const Value t209288 = K2_88013; ({ const Value t209289[] = {({ const Value t209290 = get(K2_88013, NM(207), SITE(131931)); ({ const Value t209291[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t209290, NM(193), SITE(131932), t209291, uint32_t(1)); }); }), get(get(K2_88013, NM(207), SITE(131933)), NM(104), SITE(131934)), Value(0.15)}; invoke(t209288, NM(480), SITE(131935), t209289, uint32_t(3)); }); }), Value(0.8)}; invoke(t209286, NM(479), SITE(131936), t209287, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_88014, NM(302), SITE(131937))))))}; invoke(t209284, NM(210), SITE(131938), t209285, uint32_t(3)); }); });
if (less(get(P15_88014, NM(302), SITE(131939)), Value(3.0), 1)) {
(void)({ const Value t209292 = P15_88014; ({ const Value t209293[] = {listed({listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 0.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.57))), Value((h4_88019 * 0.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.57))), Value((h4_88019 * 1.4))}), listed({Value((num(a2_88015) - (num(w_88016) * 0.52))), Value((h4_88019 * 1.35))})}), ({ const Value t209294 = K2_88013; ({ const Value t209295[] = {({ const Value t209296 = K2_88013; ({ const Value t209297[] = {({ const Value t209298 = get(K2_88013, NM(207), SITE(131940)); ({ const Value t209299[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t209298, NM(193), SITE(131941), t209299, uint32_t(1)); }); }), get(get(K2_88013, NM(207), SITE(131942)), NM(104), SITE(131943)), Value(0.15)}; invoke(t209296, NM(480), SITE(131944), t209297, uint32_t(3)); }); })}; invoke(t209294, NM(479), SITE(131945), t209295, uint32_t(1)); }); }), Value(false)}; invoke(t209292, NM(487), SITE(131946), t209293, uint32_t(3)); }); });
}
return undefined;
}
// seaoats 109690
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88130 = c[0]; 
Value m3_88131 = Value(array());
{ double i_88132 = 0.0;
for (; (i_88132 < 9.0); (i_88132 = (i_88132 + 1.0))) {
{
double a2_88133 = ({ double t209469 = ((-0.6) + ((1.2 * i_88132) / 8.0)); (t209469 + (0.1 * (num(({ const Value t209468[] = {s2_88130, Value(i_88132)}; call(G.hash_268, undefined, t209468, uint32_t(2)); })) - 0.5))); }); double L5_88134 = (0.5 + (0.2 * num(({ const Value t209470[] = {s2_88130, Value(i_88132), Value(2.0)}; call(G.hash_268, undefined, t209470, uint32_t(3)); })))); double x_88135 = (std::sin(a2_88133) * L5_88134); double y_88136 = (std::cos(a2_88133) * L5_88134);
(void)({ const Value t209471 = m3_88131; ({ const Value t209472[] = {listed({listed({Value(((a2_88133 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_88135 * 0.55) - 0.006)), Value((y_88136 * 0.7))}), listed({Value((x_88135 * 1.3)), Value((y_88136 * 0.86))}), listed({Value(((x_88135 * 0.55) + 0.01)), Value((y_88136 * 0.68))}), listed({Value(((a2_88133 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t209471, NM(2), SITE(132036), t209472, uint32_t(1)); }); });
if (truthy(Jmod(i_88132, 2.0))) {
{
double h4_88137 = (0.78 + (0.2 * num(({ const Value t209473[] = {s2_88130, Value(i_88132), Value(4.0)}; call(G.hash_268, undefined, t209473, uint32_t(3)); })))); double q2_88138 = (a2_88133 * 0.5);
(void)({ const Value t209474 = m3_88131; ({ const Value t209475[] = {({ const Value t209476[] = {Value((a2_88133 * 0.05)), Value(0.0), Value((q2_88138 * 0.9)), Value(h4_88137), Value(0.004)}; call(G.stick3_3208, undefined, t209476, uint32_t(5)); }), ({ const Value t209477[] = {Value(({ double t209478 = (num(s2_88130) * 3.0); (t209478 + i_88132); })), Value(((q2_88138 * 0.9) + 0.05)), Value((h4_88137 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t209477, uint32_t(7)); })}; invoke(t209474, NM(2), SITE(132037), t209475, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t209479[] = {m3_88131}; call(G.many3_3207, undefined, t209479, uint32_t(1)); });
}
// function 109722
Value w14586(const Call& c) { (void)c;     Value c2_88147 = c[0]; Value a2_88148 = c[1]; Value b_88149 = c[2]; Value y_88150 = c[3]; 
(void)({ const Value t209510 = c2_88147; ({ const Value t209511[] = {Value((num(a2_88148) - 0.3)), add(y_88150, Value(0.14))}; invoke(t209510, NM(326), SITE(132040), t209511, uint32_t(2)); }); });
(void)({ const Value t209512 = c2_88147; ({ const Value t209513[] = {Value((num(add(a2_88148, b_88149)) / 2.0)), add(y_88150, Value(0.3)), add(b_88149, Value(0.5)), add(y_88150, Value(0.22))}; invoke(t209512, NM(327), SITE(132041), t209513, uint32_t(4)); }); });
(void)({ const Value t209514 = c2_88147; ({ const Value t209515[] = {Value((num(add(a2_88148, b_88149)) / 2.0)), add(y_88150, Value(0.1)), Value((num(a2_88148) - 0.3)), add(y_88150, Value(0.14))}; invoke(t209514, NM(327), SITE(132042), t209515, uint32_t(4)); }); });
return Value(true);
}
// condos 110363
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88389 = c[0]; Value i_88390 = c[1]; Value T6_88391 = c[2]; 
const Value t210155 = T6_88391; needObject(t210155); Value r4_88392 = get(t210155, NM(61), SITE(132438)); const Value t210156 = K2_88389; needObject(t210156); Value c2_88393 = get(t210156, NM(186), SITE(132439)); Value css12_88394 = get(t210156, NM(479), SITE(132440)); Value L5_88395 = get(t210156, NM(207), SITE(132441)); Value m3_88396 = get(T6_88391, NM(302), SITE(132442)); Value P15_88397 = ({ const Value t210157[] = {K2_88389, i_88390, T6_88391}; call(G.begin_3445, undefined, t210157, uint32_t(3)); }); Value l_88398 = Value(array());
{ double e_88399 = 0.0;
for (; (e_88399 < 11.0); (e_88399 = (e_88399 + 1.0))) {
{
double h4_88400 = ({ double t210160 = (26.0 + (92.0 * Jpow(num(({ const Value t210159[] = {get(i_88390, NM(516), SITE(132443)), Value(e_88399), Value(1.0)}; call(G.hash_268, undefined, t210159, uint32_t(3)); })), 1.4))); (t210160 * (1.0 - (0.05 * std::fabs((e_88399 - 5.0))))); }); double w_88401 = (14.0 + (12.0 * num(({ const Value t210161[] = {get(i_88390, NM(516), SITE(132444)), Value(e_88399), Value(2.0)}; call(G.hash_268, undefined, t210161, uint32_t(3)); })))); double x_88402 = ({ double t210163 = ((e_88399 - 5.5) * 21.0); (t210163 + (9.0 * num(({ const Value t210162[] = {get(i_88390, NM(516), SITE(132445)), Value(e_88399), Value(3.0)}; call(G.hash_268, undefined, t210162, uint32_t(3)); })))); });
(void)({ const Value t210164 = l_88398; ({ const Value t210165[] = {listed({({ const Value t210166[] = {get(i_88390, NM(516), SITE(132446)), Value(e_88399), Value(4.0)}; call(G.hash_268, undefined, t210166, uint32_t(3)); }), Value(x_88402), Value(w_88401), Value(h4_88400), Value(e_88399)})}; invoke(t210164, NM(2), SITE(132447), t210165, uint32_t(1)); }); });
}
} }
(void)({ const Value t210167 = l_88398; ({ const Value t210168[] = {Value(function(w14615, "", 2, {}, 2))}; invoke(t210167, NM(78), SITE(132448), t210168, uint32_t(1)); }); });
for (Walk t210169(l_88398); t210169.next();) { const Value t210170 = listOf(t210169.now()); Value k_88405 = element(t210170, 0.0); Value x_88406 = element(t210170, 1.0); Value w_88407 = element(t210170, 2.0); Value h4_88408 = element(t210170, 3.0); Value e_88409 = element(t210170, 4.0);
{
bool glass3_88410 = less(k_88405, Value(0.4), 0); Value q2_88411 = ({ const Value t210171 = T6_88391; ({ const Value t210172[] = {(glass3_88410 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t210173 = G.PASTEL_3438; element(t210173, Jmod(num(e_88409), 8.0)); }))}; invoke(t210171, NM(484), SITE(132449), t210172, uint32_t(1)); }); });
(void)({ const Value t210174 = P15_88397; ({ const Value t210175[] = {x_88406, Value((-2.0)), w_88407, add(h4_88408, Value(2.0)), q2_88411}; invoke(t210174, NM(488), SITE(132450), t210175, uint32_t(5)); }); });
if (less(k_88405, Value(0.7), 1)) {
(void)({ const Value t210176 = P15_88397; ({ const Value t210177[] = {add(x_88406, Value((num(w_88407) * 0.25))), h4_88408, Value((num(w_88407) * 0.5)), Value(5.0), q2_88411}; invoke(t210176, NM(488), SITE(132451), t210177, uint32_t(5)); }); });
} else {
if (less(k_88405, Value(0.5), 1)) {
(void)({ const Value t210178 = P15_88397; ({ const Value t210179[] = {listed({listed({x_88406, h4_88408}), listed({add(x_88406, Value((num(w_88407) * 0.5))), add(h4_88408, Value(9.0))}), listed({add(x_88406, w_88407), h4_88408})}), q2_88411}; invoke(t210178, NM(487), SITE(132452), t210179, uint32_t(2)); }); });
}
}
if (less(m3_88396, Value(0.5), 1)) {
(void)({ const Value t210180 = P15_88397; ({ const Value t210181[] = {({ const Value t210182 = global(NM(122), SITE(132453)); ({ const Value t210183[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88408) / 6.0)) | i32(0.0))))}), Value(function(w14616, "", 2, {x_88406, w_88407}, 2))}; invoke(t210182, NM(123), SITE(132454), t210183, uint32_t(2)); }); }), ({ const Value t210184[] = {get(K2_88389, NM(49), SITE(132455)), Value(0.28)}; call(css12_88394, undefined, t210184, uint32_t(2)); }), Value(0.7)}; invoke(t210180, NM(210), SITE(132456), t210181, uint32_t(3)); }); });
}
if (less(get(L5_88395, NM(65), SITE(132457)), Value(0.01), 1)) {
{
double n3_88414 = Jmin(46.0, double(i32(((num(h4_88408) * num(w_88407)) / 26.0)) | i32(0.0)));
{ double v_88415 = 0.0;
for (; (v_88415 < n3_88414); (v_88415 = (v_88415 + 1.0))) {
{
Value on14_88416 = ({ const Value t210186 = L5_88395; ({ const Value t210187[] = {({ const Value t210188[] = {e_88409, Value(v_88415), Value(1.0)}; call(G.hash_268, undefined, t210188, uint32_t(3)); }), ({ const Value t210189[] = {e_88409, Value(v_88415), Value(2.0)}; call(G.hash_268, undefined, t210189, uint32_t(3)); })}; invoke(t210186, NM(154), SITE(132458), t210187, uint32_t(2)); }); });
if (less(on14_88416, Value(0.03), 0)) {
continue;
}
(void)({ const Value t210192 = ({ const Value t210190[] = {(less(({ const Value t210191[] = {e_88409, Value(v_88415), Value(5.0)}; call(G.hash_268, undefined, t210191, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3435), Value((0.85 * num(on14_88416)))}; call(css12_88394, undefined, t210190, uint32_t(2)); }); set(c2_88393, NM(27), t210192, SITE(132459)); t210192; });
(void)({ const Value t210193 = c2_88393; ({ const Value t210194[] = {({ const Value t210195 = P15_88397; ({ const Value t210196[] = {({ Value t210199 = add(x_88406, Value(1.5)); add(t210199, Value(({ double t210198 = (num(w_88407) - 3.0); (t210198 * num(({ const Value t210197[] = {e_88409, Value(v_88415), Value(3.0)}; call(G.hash_268, undefined, t210197, uint32_t(3)); }))); }))); })}; invoke(t210195, NM(481), SITE(132460), t210196, uint32_t(1)); }); }), ({ const Value t210200 = P15_88397; ({ const Value t210201[] = {Value((4.0 + ({ double t210203 = (num(h4_88408) - 6.0); (t210203 * num(({ const Value t210202[] = {e_88409, Value(v_88415), Value(4.0)}; call(G.hash_268, undefined, t210202, uint32_t(3)); }))); })))}; invoke(t210200, NM(485), SITE(132461), t210201, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t210193, NM(46), SITE(132462), t210194, uint32_t(4)); }); });
}
} }
if (less(k_88405, Value(0.5), 1)) {
(void)({ const Value t210204[] = {K2_88389, P15_88397, listed({listed({listed({x_88406, h4_88408}), listed({add(x_88406, w_88407), h4_88408})})}), ({ Value t210206 = G.NEON3_3193; element(t210206, ({ Value t210205 = G.TUBES_3440; element(t210205, Jmod(num(e_88409), 7.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t210204, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88392; undefined; });
return undefined;
}
// chapter 115693
Value w15053(const Call& c) { (void)c;     Value w_90877 = c[0]; Value s2_90878 = c[1]; 
Value c2_90879 = ({ const Value t217443 = w_90877; ({ const Value t217444[] = {s2_90878}; invoke(t217443, NM(455), SITE(136735), t217444, uint32_t(1)); }); });
return c2_90879;
}
// low 116119
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91150 = c[0]; Value w_91151 = c[1]; Value h4_91152 = c[2]; Value sd_91153 = c[3]; 
double x_91154 = ((-num(w_91151)) / 2.0); Box* i_91155 = box(Value(0.0));
while (({ double t217917 = x_91154; (t217917 < ((num(w_91151) / 2.0) - 5.0)); })) {
{
double W9_91157 = ({ double t217919 = (7.0 + (7.0 * num(f15110(1.0, sd_91153, i_91155)))); Jmin(t217919, ({ double t217918 = (num(w_91151) / 2.0); (t217918 - x_91154); })); }); double hh_91158 = (num(h4_91152) * (0.4 + (0.6 * num(f15110(2.0, sd_91153, i_91155))))); Value st6_91159 = ({ Value t217920 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217920, double(i32((num(f15110(3.0, sd_91153, i_91155)) * 4.0)) | i32(0.0))); });
if (less(f15110(4.0, sd_91153, i_91155), Value(0.22), 0)) {
{
(void)({ const Value t217921 = B14_91150; ({ const Value t217922[] = {listed({listed({Value(x_91154), Value(0.0)}), listed({Value(x_91154), Value((hh_91158 * 0.3))}), listed({Value(x_91154), Value((hh_91158 * 0.8)), Value((x_91154 + (W9_91157 / 2.0))), Value((hh_91158 * 0.8))}), listed({Value((x_91154 + W9_91157)), Value((hh_91158 * 0.8)), Value((x_91154 + W9_91157)), Value((hh_91158 * 0.3))}), listed({Value((x_91154 + W9_91157)), Value(0.0)})}), st6_91159}; invoke(t217921, NM(487), SITE(136993), t217922, uint32_t(2)); }); });
(void)({ const Value t217923 = B14_91150; ({ const Value t217924[] = {Value((x_91154 + 1.0)), Value(((x_91154 + W9_91157) - 1.0)), Value(1.0), Value((hh_91158 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_91153, i_91155->v), Value(0.7)}; invoke(t217923, NM(1738), SITE(136994), t217924, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217925 = B14_91150; ({ const Value t217926[] = {Value(x_91154), Value(0.0), Value(W9_91157), Value(hh_91158), st6_91159}; invoke(t217925, NM(488), SITE(136995), t217926, uint32_t(5)); }); });
(void)({ const Value t217927 = B14_91150; ({ const Value t217928[] = {Value((x_91154 + 0.6)), Value(((x_91154 + W9_91157) - 0.6)), Value(0.6), Value((hh_91158 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_91153, i_91155->v), Value(0.68)}; invoke(t217927, NM(1738), SITE(136996), t217928, uint32_t(10)); }); });
(void)({ const Value t217929 = B14_91150; ({ const Value t217930[] = {Value(x_91154), Value(hh_91158), Value(W9_91157), Value(1.6), add(sd_91153, i_91155->v)}; invoke(t217929, NM(97), SITE(136997), t217930, uint32_t(5)); }); });
}
}
(void)(x_91154 = (x_91154 + (W9_91157 + 0.4)));
(i_91155->v = Value((num(i_91155->v) + 1.0)));
}
}
return undefined;
}
// P15 117835
Value f15262(Value q2_91816, Value B14_91812) { 
return (truthy(get(B14_91812, NM(126), SITE(137807))) ? listed({Value(((num(element(q2_91816, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91816, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91816, 2.0)) * 0.34) + 14.0))}) : q2_91816);
}
Value w15262(const Call& c) { (void)c; const Value B14_91812 = c.fn->held_()[0]; return Value(f15262(c[0], B14_91812)); }
// height 117838
Value w15267(const Call& c) { (void)c;      
return Value(0.0);
}
// spot3 117885
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91821 = c[0]; Value Q6_91822 = c[1]; Value U2_91823 = c[2]; Value X_91824 = c[3]; Value z_91825 = c[4]; 
double m3_91826 = ({ Value t219384 = get(K2_91821, NM(116), SITE(137808)); (num(t219384) / num(add(z_91825, get(K2_91821, NM(517), SITE(137809))))); });
return listed({({ const Value t219385[] = {K2_91821, ({ const Value t219386 = K2_91821; ({ const Value t219387[] = {X_91824, z_91825}; invoke(t219386, NM(523), SITE(137810), t219387, uint32_t(2)); }); }), ({ const Value t219388 = K2_91821; ({ const Value t219389[] = {add(({ const Value t219390 = Q6_91822; ({ const Value t219391[] = {X_91824}; invoke(t219390, NM(611), SITE(137811), t219391, uint32_t(1)); }); }), Value(0.3)), z_91825}; invoke(t219388, NM(524), SITE(137812), t219389, uint32_t(2)); }); }), Value(m3_91826), ({ const Value t219392 = K2_91821; ({ const Value t219393[] = {get(K2_91821, NM(49), SITE(137813)), Value(0.7)}; invoke(t219392, NM(479), SITE(137814), t219393, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t219385, uint32_t(5)); }), Value(m3_91826), Value(function(w15272, "", 1, {K2_91821, U2_91823}, 2))});
}
// apply 118759
Value w15293(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3748;
}
// hexa 119573
Value w15325(const Call& c) { (void)c;     Value v_92018 = c[0]; 
return (equal(Value(kindOf(v_92018)), TX(495)) ? ({ const Value t219831 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219832[] = {Value(function(w15326, "", 1, {v_92018}, 2))}; invoke(t219831, NM(16), SITE(138041), t219832, uint32_t(1)); }); }) : v_92018);
}
// arc2 119960
Value f15354(double k_92110, double a2_92111, Value c2_92099, Value X_92102, double R6_92104, Value y_92106, double H7_92105) { if (missing(a2_92111)) a2_92111 = 0.0; 
(void)({ const Value t220022 = c2_92099; invoke(t220022, NM(119), SITE(138152), nullptr, uint32_t(0)); });
{ double e_92112 = 0.0;
for (; (e_92112 <= 28.0); (e_92112 = (e_92112 + 1.0))) {
{
double u_92113 = (M_PI * (1.0 - (e_92112 / 28.0)));
(void)({ const Value t220024 = c2_92099; ({ const Value t220025[] = {add(X_92102, Value(((std::cos(u_92113) * R6_92104) * k_92110))), Value(((num(y_92106) - ((Jpow(std::sin(u_92113), 0.86) * H7_92105) * k_92110)) + a2_92111))}; invoke(t220024, NM(276), SITE(138153), t220025, uint32_t(2)); }); });
}
} }
(void)({ const Value t220026 = c2_92099; invoke(t220026, NM(277), SITE(138154), nullptr, uint32_t(0)); });
return undefined;
}
// suitrack 121692
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92934 = c[0]; Value q2_92935 = c[1]; Value T6_92936 = c[2]; 
Value P15_92937 = ({ const Value t222367[] = {K2_92934, T6_92936}; call(G.small8_3863, undefined, t222367, uint32_t(2)); }); Value f3_92938 = get(T6_92936, NM(204), SITE(139578));
(void)({ const Value t222368 = P15_92937; ({ const Value t222369[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t222370[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92938, undefined, t222370, uint32_t(1)); })}; invoke(t222368, NM(488), SITE(139579), t222369, uint32_t(5)); }); });
(void)({ const Value t222371 = P15_92937; ({ const Value t222372[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t222373[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92938, undefined, t222373, uint32_t(1)); })}; invoke(t222371, NM(488), SITE(139580), t222372, uint32_t(5)); }); });
(void)({ const Value t222374 = P15_92937; ({ const Value t222375[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t222376 = K2_92934; ({ const Value t222377[] = {G.WHITE24_3852, Value(0.9)}; invoke(t222376, NM(479), SITE(139581), t222377, uint32_t(2)); }); })}; invoke(t222374, NM(39), SITE(139582), t222375, uint32_t(5)); }); });
for (Walk t222378(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t222378.next();) { Value x_92939 = t222378.now();
(void)({ Value t222384 = ({ const Value t222379 = P15_92937; ({ const Value t222380[] = {x_92939}; invoke(t222379, NM(481), SITE(139583), t222380, uint32_t(1)); }); }); Value t222385 = ({ const Value t222381 = P15_92937; ({ const Value t222382[] = {Value(0.25)}; invoke(t222381, NM(485), SITE(139584), t222382, uint32_t(1)); }); }); double t222386 = (num(get(T6_92936, NM(302), SITE(139585))) * 0.95); f3713(K2_92934, t222384, t222385, t222386, made(SHAPE(2205), {Value(1.0), Value(({ double t222383 = (num(get(q2_92935, NM(532), SITE(139586))) * 5.0); (t222383 + (num(x_92939) * 10.0)); })), TX(637), Value(true)})); });
}
return undefined;
}
// meadow2 122150
Value w15529(const Call& c) { (void)c;     Value t222558 = c[0]; if (t222558.undef()) t222558 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_93074 = t222558; Value t222559 = c[1]; if (t222559.undef()) t222559 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_93075 = t222559; 
return Value(function(w15530, "", 1, {g_93074, w_93075}, 2));
}
// soft6 122191
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93100 = c[0]; Value r4_93101 = c[1]; Value q2_93102 = c[2]; Value a2_93103 = c[3]; 
Value key7_93104 = ({ const Value t222622 = ({ const Value t222620 = q2_93102; ({ const Value t222621[] = {Value(function(w15536, "", 1, {}, 2))}; invoke(t222620, NM(16), SITE(139686), t222621, uint32_t(1)); }); }); invoke(t222622, NM(17), SITE(139687), nullptr, uint32_t(0)); });
Value t_93105 = ({ const Value t222623 = G.SOFT4_3931; ({ const Value t222624[] = {key7_93104}; invoke(t222623, NM(75), SITE(139688), t222624, uint32_t(1)); }); });
if (({ Value t222625 = t_93105; equal(t222625, ({ 0.0; undefined; })); })) {
{
(void)(t_93105 = null);
Value o_93109 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t222626 = global(NM(5), SITE(139689)); ({ const Value t222627[] = {TX(19)}; invoke(t222626, NM(41), SITE(139690), t222627, uint32_t(1)); }); }));
if (truthy(o_93109)) {
{
(void)({ const double t222629 = ({ const double t222628 = 48.0; set(o_93109, NM(42), Value(t222628), SITE(139691)); t222628; }); set(o_93109, NM(29), Value(t222629), SITE(139692)); t222629; });
Value g2_93110 = ({ Value t222631; t222631 = ({ const Value t222632 = o_93109; const Value t222633 = get(t222632, NM(43), SITE(139693)); if (t222633.none()) goto L222630; ({ const Value t222634[] = {TX(20)}; call(t222633, t222632, t222634, uint32_t(1)); }); }); L222630: t222631; }); Value l_93111 = ({ Value t222636; t222636 = ({ const Value t222637 = g2_93110; if (t222637.none()) goto L222635; const Value t222638 = get(t222637, NM(44), SITE(139694)); if (t222638.none()) goto L222635; ({ const Value t222639[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t222638, t222637, t222639, uint32_t(6)); }); }); L222635: t222636; });
if (truthy(({ const Value t222643 = ({ Value t222641; t222641 = ({ const Value t222642 = l_93111; if (t222642.none()) goto L222640; get(t222642, NM(45), SITE(139695)); }); L222640: t222641; }); !truthy(t222643) ? t222643 : get(get(K2_93100, NM(186), SITE(139696)), NM(3263), SITE(139697)); }))) {
{
for (Walk t222644(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t222644.next();) { const Value t222645 = listOf(t222644.now()); Value u_93112 = element(t222645, 0.0); Value v_93113 = element(t222645, 1.0);
(void)({ const Value t222646 = l_93111; ({ const Value t222647[] = {u_93112, ({ const Value t222648 = K2_93100; ({ const Value t222649[] = {q2_93102, v_93113}; invoke(t222648, NM(479), SITE(139698), t222649, uint32_t(2)); }); })}; invoke(t222646, NM(45), SITE(139699), t222647, uint32_t(2)); }); });
}
(void)({ const Value t222650 = l_93111; set(g2_93110, NM(27), t222650, SITE(139700)); t222650; });
(void)({ const Value t222651 = g2_93110; ({ const Value t222652[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t222651, NM(46), SITE(139701), t222652, uint32_t(4)); }); });
(void)(t_93105 = o_93109);
(void)({ const double t222653 = 1.0; set(t_93105, NM(189), Value(t222653), SITE(139702)); t222653; });
}
}
}
}
if (less(get(G.SOFT4_3931, NM(111), SITE(139703)), Value(60.0), 1)) {
(void)({ const Value t222654 = G.SOFT4_3931; invoke(t222654, NM(478), SITE(139704), nullptr, uint32_t(0)); });
}
(void)({ const Value t222655 = G.SOFT4_3931; ({ const Value t222656[] = {key7_93104, t_93105}; invoke(t222655, NM(76), SITE(139705), t222656, uint32_t(2)); }); });
}
}
if (!truthy(t_93105)) {
return ({ const Value t222657[] = {K2_93100, Value(0.0), Value(0.0), r4_93101, q2_93102, a2_93103}; call(G.glow3_3199, undefined, t222657, uint32_t(6)); });
}
const Value t222658 = K2_93100; needObject(t222658); Value c2_93106 = get(t222658, NM(186), SITE(139706)); Value g_93107 = get(c2_93106, NM(30), SITE(139707));
(void)({ const double t222659 = (num(g_93107) * Jmin(1.0, num(a2_93103))); set(c2_93106, NM(30), Value(t222659), SITE(139708)); t222659; });
(void)({ const Value t222660 = c2_93106; ({ const Value t222661[] = {t_93105, Value((-num(r4_93101))), Value((-num(r4_93101))), Value((2.0 * num(r4_93101))), Value((2.0 * num(r4_93101)))}; invoke(t222660, NM(47), SITE(139709), t222661, uint32_t(5)); }); });
(void)({ const Value t222662 = g_93107; set(c2_93106, NM(30), t222662, SITE(139710)); t222662; });
return undefined;
}
// neon 123674
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93659 = c[0]; Value P15_93660 = c[1]; Value r4_93661 = c[2]; Value i_93662 = c[3]; Value G23_93663 = c[4]; Value X_93664 = c[5]; 
Value u_93665 = ({ const Value t223564[] = {Value(1.0)}; call(r4_93661, undefined, t223564, uint32_t(1)); }); double n3_93666 = (std::fabs(num(i_93662)) * 4.0);
if (less(u_93665, Value(0.1), 0)) {
{
(void)({ const Value t223565[] = {K2_93659, P15_93660, r4_93661, i_93662, G23_93663, X_93664}; call(G.cornershrineOr_4012, undefined, t223565, uint32_t(6)); });
return undefined;
}
}
if (less(u_93665, Value(0.24), 0)) {
{
(void)({ const Value t223566[] = {K2_93659, P15_93660, Value(0.2), Value((num(G23_93663) - 0.4)), i_93662, X_93664, Value((5.0 + double(i32((num(({ const Value t223567[] = {Value(2.0)}; call(r4_93661, undefined, t223567, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_4008, undefined, t223566, uint32_t(7)); });
(void)f3872(K2_93659, P15_93660, 2.0, 9.0, (num(G23_93663) - 4.0), 8.5, i_93662);
return undefined;
}
}

if (less(u_93665, Value(0.8), 0)) {
{
double w_93669 = (less(u_93665, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t223568[] = {K2_93659, X_93664, G23_93663, Value(function(w15625, "", 0, {K2_93659, P15_93660, G23_93663, Value(w_93669), Value(n3_93666), X_93664}, 2)), Value(function(w15626, "", 0, {K2_93659, P15_93660, G23_93663, Value(w_93669), Value(n3_93666), X_93664}, 2))}; call(G.pair2_4010, undefined, t223568, uint32_t(5)); });
}
} else {
(void)({ const Value t223569[] = {K2_93659, P15_93660, Value(0.0), G23_93663, Value((n3_93666 + 1.0)), X_93664, made(SHAPE(2208), {Value((7.0 + double(i32((num(({ const Value t223570[] = {Value(3.0)}; call(r4_93661, undefined, t223570, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_4006, undefined, t223569, uint32_t(7)); });
}
return undefined;
}
// crowd3 124541
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93824 = c[0]; Value X_93825 = c[1]; Value z_93826 = c[2]; Value n3_93827 = c[3]; Value seed2_93828 = c[4]; Value w_93829 = c[5]; Value t223816 = c[6]; if (t223816.undef()) t223816 = Value(object()); Value o_93830 = t223816; 
{ double j_93831 = 0.0;
for (; less(Value(j_93831), n3_93827, 0); (j_93831 = (j_93831 + 1.0))) {
(void)({ const Value t223818 = K2_93824; ({ const Value t223819[] = {add(X_93825, Value(((num(({ const Value t223820[] = {seed2_93828, Value(j_93831)}; call(G.hash_268, undefined, t223820, uint32_t(2)); })) - 0.5) * num(w_93829)))), add(z_93826, Value((0.6 * (num(({ const Value t223821[] = {seed2_93828, Value(j_93831), Value(2.0)}; call(G.hash_268, undefined, t223821, uint32_t(3)); })) - 0.5)))), ({ Obj* t223822 = object(4); copyInto(t223822, ({ const Value t223823 = K2_93824; ({ const Value t223824[] = {Value(({ double t223825 = (num(seed2_93828) * 7.0); (t223825 + j_93831); }))}; invoke(t223823, NM(578), SITE(140226), t223824, uint32_t(1)); }); })); t223822->put(NM(370), Value((less(({ const Value t223826[] = {seed2_93828, Value(j_93831), Value(3.0)}; call(G.hash_268, undefined, t223826, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223822->put(NM(361), ({ Value t223829 = listed({TX(509), TX(636), TX(509), TX(1324)}); element(t223829, double(i32(({ Value t223828 = ({ const Value t223827[] = {seed2_93828, Value(j_93831), Value(4.0)}; call(G.hash_268, undefined, t223827, uint32_t(3)); }); (num(t223828) * (truthy(get(o_93830, NM(244), SITE(140227))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223822, o_93830); Value{t223822}; })}; invoke(t223818, NM(579), SITE(140228), t223819, uint32_t(3)); }); });
} }
return undefined;
}
// koiriver 125406
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94043 = c[0]; Value i_94044 = c[1]; Value T6_94045 = c[2]; 
Value P15_94046 = ({ const Value t224383[] = {K2_94043, T6_94045}; call(G.at10_4036, undefined, t224383, uint32_t(2)); }); Value f3_94047 = ({ const Value t224384[] = {K2_94043}; call(G.near6_3195, undefined, t224384, uint32_t(1)); }); Value s2_94048 = get(i_94044, NM(516), SITE(140530));
(void)({ const Value t224385 = P15_94046; ({ const Value t224386[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t224387[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_94047, undefined, t224387, uint32_t(1)); })}; invoke(t224385, NM(487), SITE(140531), t224386, uint32_t(2)); }); });
(void)({ const Value t224388 = P15_94046; ({ const Value t224389[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t224390[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_94047, undefined, t224390, uint32_t(1)); }), Value(false)}; invoke(t224388, NM(488), SITE(140532), t224389, uint32_t(6)); }); });
{ double e_94050 = 0.0;
for (; (e_94050 < 13.0); (e_94050 = (e_94050 + 1.0))) {
(void)({ const Value t224392[] = {K2_94043, P15_94046, Value(({ double t224395 = ((-64.0) + (e_94050 * 10.6)); (t224395 + (2.0 * num(({ const Value t224393 = T6_94045; ({ const Value t224394[] = {Value(e_94050)}; invoke(t224393, NM(61), SITE(140533), t224394, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t224396 = T6_94045; ({ const Value t224397[] = {Value((20.0 + e_94050))}; invoke(t224396, NM(61), SITE(140534), t224397, uint32_t(1)); }); }))))), TX(1823), ({ const Value t224398[] = {add(s2_94048, Value(e_94050)), Value(6.0)}; call(G.mod2_3982, undefined, t224398, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3969, undefined, t224392, uint32_t(8)); });
} }
Value d_94049 = ({ const Value t224399[] = {K2_94043}; call(G.dayOf2_3916, undefined, t224399, uint32_t(1)); });
if (truthy(({ const Value t224400 = G.WHEN_3921; ({ const Value t224401[] = {d_94049}; invoke(t224400, NM(1783), SITE(140535), t224401, uint32_t(1)); }); }))) {
{
Value w_94051 = ({ const Value t224402[] = {Value((num(({ const Value t224403 = get(get(K2_94043, NM(504), SITE(140536)), NM(505), SITE(140537)); truthy(t224403) ? t224403 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t224402, uint32_t(3)); });
(void)({ const Value t224404 = P15_94046; ({ const Value t224405[] = {({ const Value t224406 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t224407[] = {Value(function(w15690, "", 1, {}, 2))}; invoke(t224406, NM(16), SITE(140538), t224407, uint32_t(1)); }); }), ({ const Value t224408[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_94047, undefined, t224408, uint32_t(1)); }), Value(1.6)}; invoke(t224404, NM(210), SITE(140539), t224405, uint32_t(3)); }); });
Value l_94052 = Value(array());
{ Box* q2_94054 = box(Value(0.0));
for (bool t224409 = false;; t224409 = true) { if (t224409) { q2_94054 = box(q2_94054->v); (q2_94054->v = Value((num(q2_94054->v) + 1.0)));
 } if (!less(q2_94054->v, Value(2.0), 0)) break;
{

(void)({ const Value t224410 = l_94052; ({ const Value t224411[] = {({ const Value t224412 = global(NM(122), SITE(140540)); ({ const Value t224413[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15692, "", 2, {Value(reinterpret_cast<uint64_t>(q2_94054), 0)}, 2))}; invoke(t224412, NM(123), SITE(140541), t224413, uint32_t(2)); }); })}; invoke(t224410, NM(2), SITE(140542), t224411, uint32_t(1)); }); });
{ double e_94059 = 0.0;
for (; (e_94059 < 17.0); (e_94059 = (e_94059 + 1.0))) {
{
double u_94060 = ((e_94059 + 0.5) / 17.0); double x_94061 = ((-66.0) + (132.0 * u_94060)); double y_94062 = f15691(u_94060, q2_94054); double Ln_94063 = 3.2; double a2_94064 = ({ double t224417 = ((-(1.0 - num(w_94051))) * 1.1); (t224417 + (0.16 * std::sin(num(({ double t224416 = ({ double t224415 = (num(get(K2_94043, NM(507), SITE(140543))) * 2.0); (t224415 + (e_94059 * 1.7)); }); add(Value(t224416), q2_94054->v); }))))); });
double ex_94065 = (x_94061 + (std::cos(a2_94064) * Ln_94063)); double ey_94066 = ((y_94062 - 0.3) + (std::sin(a2_94064) * Ln_94063));
(void)({ const Value t224418 = P15_94046; ({ const Value t224419[] = {listed({listed({Value(x_94061), Value(y_94062)}), listed({({ const Value t224420[] = {Value(x_94061), Value(ex_94065), Value(0.6)}; call(G.mix3_265, undefined, t224420, uint32_t(3)); }), add(({ const Value t224421[] = {Value(y_94062), Value(ey_94066), Value(0.6)}; call(G.mix3_265, undefined, t224421, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_94065), Value((ey_94066 + 0.4))}), listed({({ const Value t224422[] = {Value(x_94061), Value(ex_94065), Value(0.94)}; call(G.mix3_265, undefined, t224422, uint32_t(3)); }), Value(ey_94066)}), listed({Value(ex_94065), Value((ey_94066 - 0.4))}), listed({({ const Value t224423[] = {Value(x_94061), Value(ex_94065), Value(0.6)}; call(G.mix3_265, undefined, t224423, uint32_t(3)); }), Value((num(({ const Value t224424[] = {Value(y_94062), Value(ey_94066), Value(0.6)}; call(G.mix3_265, undefined, t224424, uint32_t(3)); })) - 0.45))}), listed({Value(x_94061), Value((y_94062 - 0.7))})}), ({ const Value t224425[] = {({ Value t224427 = G.BAND_3915; element(t224427, Jmod(({ double t224426 = (e_94059 * 3.0); (t224426 + (num(q2_94054->v) * 2.0)); }), 8.0)); })}; call(f3_94047, undefined, t224425, uint32_t(1)); }), Value(less(get(P15_94046, NM(302), SITE(140544)), Value(4.0), 1))}; invoke(t224418, NM(487), SITE(140545), t224419, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t224428 = P15_94046; ({ const Value t224429[] = {l_94052, get(T6_94045, NM(49), SITE(140546)), Value(0.8)}; invoke(t224428, NM(210), SITE(140547), t224429, uint32_t(3)); }); });
}
}
if ((less(({ const Value t224430 = G.WHEN_3921; ({ const Value t224431[] = {d_94049}; invoke(t224430, NM(3366), SITE(140548), t224431, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_94043, NM(207), SITE(140549)), NM(502), SITE(140550)), Value(0.4), 1))) {
(void)({ const Value t224432[] = {K2_94043, get(i_94044, NM(103), SITE(140551)), get(i_94044, NM(522), SITE(140552)), Value(6.0), s2_94048, Value(70.0), made(SHAPE(2216), {Value(1.0)})}; call(G.crowd3_4038, undefined, t224432, uint32_t(7)); });
}
return undefined;
}
// function 127075
Value w15853(const Call& c) { (void)c;   const Value K2_95163 = c.fn->held_()[0]; const Value q2_95164 = c.fn->held_()[1];  Value X_95166 = c[0]; Value d_95167 = c[1]; Value u_95168 = c[2]; 
return ({ const Value t227659 = K2_95163; ({ const Value t227660[] = {X_95166, get(q2_95164, NM(522), SITE(142304)), ({ Obj* t227661 = object(6); copyInto(t227661, ({ const Value t227662 = K2_95163; ({ const Value t227663[] = {get(q2_95164, NM(532), SITE(142305))}; invoke(t227662, NM(578), SITE(142306), t227663, uint32_t(1)); }); })); t227661->put(NM(563), Value(1.0)); t227661->put(NM(258), TX(12471)); t227661->put(NM(588), ({ Value t227664 = listed({TX(13787), TX(13788), TX(13789)}); element(t227664, double(i32(Jmod(num(get(q2_95164, NM(532), SITE(142307))), 3.0)) | i32(0.0))); })); t227661->put(NM(370), d_95167); t227661->put(NM(784), Value(((num(u_95168) / 1.1) * M_PI))); Value{t227661}; })}; invoke(t227659, NM(579), SITE(142308), t227660, uint32_t(3)); }); });
}
// SHORE2 127941
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95668 = c[0]; Value X_95669 = c[1]; 
return Value(({ double t228827 = (92.0 + (14.0 * num(({ const Value t228825[] = {sd_95668, Value(620.0), Value((num(X_95669) / 420.0))}; call(G.noise_269, undefined, t228825, uint32_t(3)); })))); (t228827 + (5.0 * num(({ const Value t228826[] = {sd_95668, Value(621.0), Value((num(X_95669) / 120.0))}; call(G.noise_269, undefined, t228826, uint32_t(3)); })))); }));
}
// near 128900
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95890 = c[0]; 
if ((less(s2_95890, add(({ Value t229338 = get(self, NM(461), SITE(143224)); add(t229338, Value(({ Value t229337 = get(self, NM(126), SITE(143225)); (num(t229337) * G.STEP10_4154); }))); }), Value(3000.0)), 1) || less(s2_95890, Value((num(({ Value t229340 = get(self, NM(461), SITE(143226)); add(t229340, Value(({ Value t229339 = get(self, NM(302), SITE(143227)); (num(t229339) * G.STEP10_4154); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t229341 = self; ({ const Value t229342[] = {Value((num(s2_95890) - 1200.0))}; invoke(t229341, NM(2665), SITE(143228), t229342, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 129807
Value w16083(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_96201 = num(c.fn->held_()[0]);  Value z_96202 = c[0]; 
return Value((less(z_96202, Value(60.0), 1) ? (((turn8_96201 * 9.0) * std::sin((std::log(num(z_96202)) * 3.4))) * num(({ const Value t229827[] = {z_96202, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229827, uint32_t(3)); }))) : 0.0));
}
// head6 131280
Value f16161(double d_96656, double k_96657, Value a2_96601, double s2_96614, double o_96615, Value g_96616, Value red_96607, Value L5_96599) { Globals& G = *now_; 
Value c2_96659 = ({ const Value t230469[] = {red_96607, Value(k_96657)}; call(G.dim7_4295, undefined, t230469, uint32_t(2)); }); Value l_96660 = listed({f16162(1.5, 10.6, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162(1.5, 12.2, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 12.2, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 10.6, a2_96601, s2_96614, d_96656, o_96615, g_96616)});
(void)({ const Value t230470 = L5_96599; ({ Arr* t230471 = array(3); spread(t230471, ((k_96657 == 1.0) ? ({ const Value t230472 = l_96660; invoke(t230472, NM(59), SITE(144027), nullptr, uint32_t(0)); }) : l_96660)); t230471->push(c2_96659); t230471->push(Value(3.0)); const Value t230471r = invoke(t230470, NM(767), SITE(144028), t230471->a, uint32_t(t230471->n)); keep(t230471); t230471r; }); });
Value t_96661 = listed({f16162((-1.6), 9.9, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 12.9, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-3.6), 11.4, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-3.6), 11.4, a2_96601, s2_96614, d_96656, o_96615, g_96616)});
(void)({ const Value t230473 = L5_96599; ({ Arr* t230474 = array(3); spread(t230474, ((k_96657 == 1.0) ? t_96661 : listed({element(t_96661, 1.0), element(t_96661, 0.0), element(t_96661, 2.0), element(t_96661, 3.0)}))); t230474->push(c2_96659); t230474->push(Value(3.0)); const Value t230474r = invoke(t230473, NM(767), SITE(144029), t230474->a, uint32_t(t230474->n)); keep(t230474); t230474r; }); });
return undefined;
}
// at 131801
Value w16207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96883 = c[0]; Value X_96884 = c[1]; Value t230808 = c[2]; if (t230808.undef()) t230808 = TX(2092); Value what_96885 = t230808; 
Value u_96886 = ({ const Value t230809[] = {({ double t230811 = ({ double t230810 = (num(X_96884) - num(get(l_96883, NM(103), SITE(144214)))); (t230810 / G.GAP3_4337); }); add(Value(t230811), get(l_96883, NM(126), SITE(144215))); }), Value(0.0), Value((num(lengthOf(get(l_96883, NM(552), SITE(144216)), SITE(144217))) - 1.001))}; call(G.clamp4_264, undefined, t230809, uint32_t(3)); }); double i_96887 = std::floor(num(u_96886));
return ({ const Value t230812[] = {element(element(l_96883, what_96885), i_96887), element(element(l_96883, what_96885), (i_96887 + 1.0)), Value((num(u_96886) - i_96887))}; call(G.mix3_265, undefined, t230812, uint32_t(3)); });
}
// styleOf 132166
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value w_97186 = c[0]; Value t_97187 = c[1]; 
Value id_97188 = get(get(w_97186, NM(104), SITE(144438)), NM(80), SITE(144439)); bool big4_97189 = less(get(({ const Value t231151 = w_97186; ({ const Value t231152[] = {get(t_97187, NM(103), SITE(144440))}; invoke(t231151, NM(661), SITE(144441), t231152, uint32_t(1)); }); }), NM(740), SITE(144442)), Value(0.5), 1);
return (equal(id_97188, TX(531)) ? get(G.BUILD3_4360, NM(1433), SITE(144443)) : (equal(id_97188, TX(48)) ? get(G.BUILD3_4360, NM(3407), SITE(144444)) : (equal(id_97188, TX(487)) ? get(G.BUILD3_4360, NM(2940), SITE(144445)) : (equal(id_97188, TX(527)) ? get(G.BUILD3_4360, NM(3408), SITE(144446)) : (big4_97189 ? get(G.BUILD3_4360, NM(3408), SITE(144447)) : (equal(id_97188, TX(56)) ? (less(({ const Value t231153[] = {get(w_97186, NM(516), SITE(144450)), Value(1210.0), Value(double(i32(num(get(t_97187, NM(103), SITE(144451)))) | i32(0.0)))}; call(G.hash_268, undefined, t231153, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4360, NM(3312), SITE(144448)) : get(G.BUILD3_4360, NM(3408), SITE(144449))) : (less(({ const Value t231154[] = {get(w_97186, NM(516), SITE(144454)), Value(1210.0), Value(double(i32(num(get(t_97187, NM(103), SITE(144455)))) | i32(0.0)))}; call(G.hash_268, undefined, t231154, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4360, NM(2925), SITE(144452)) : get(G.BUILD3_4360, NM(3408), SITE(144453)))))))));
}
// function 134389
Value w16398(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1];  Value q2_98179 = c[0]; 
return ({ const Value t233562 = K2_98132; ({ const Value t233563[] = {q2_98179, Value(3.1), element(SHEET4_98140, 3.0)}; invoke(t233562, NM(1679), SITE(145608), t233563, uint32_t(3)); }); });
}
// function 135131
Value w16430(const Call& c) { (void)c;     Value q2_98315 = c[0]; 
return get(q2_98315, NM(725), SITE(145843));
}
// dim11 135440
Value w16440(const Call& c) { (void)c;     Value c2_98371 = c[0]; Value k_98372 = c[1]; 
return listed({Value((num(element(c2_98371, 0.0)) * num(k_98372))), Value((num(element(c2_98371, 1.0)) * num(k_98372))), Value((num(element(c2_98371, 2.0)) * num(k_98372)))});
}
// stone 135941
Value w16473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98471 = c[0]; 
return ({ const Value t234214 = self; ({ const Value t234215[] = {TX(25), pick7_98471, Value(function(w16474, "", 2, {}, 2)), Value(2.7)}; invoke(t234214, NM(1734), SITE(146023), t234215, uint32_t(4)); }); });
}
// function 136400
Value w16551(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98893 = c[0]; 
return f16548(f3_98893, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98863);
}
// molten 136857
Value w16676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99545 = c[0]; Value h4_99546 = c[1]; Value Q6_99547 = c[2]; Value l_99548 = c[3]; const Value t235884 = c[4]; needObject(t235884); Value z_99549 = get(t235884, NM(522), SITE(147052)); 
const Value t235885 = k_99545; needObject(t235885); Value F6_99550 = get(t235885, NM(514), SITE(147053)); Value pt_99551 = get(t235885, NM(3444), SITE(147054)); Value band7_99552 = get(t235885, NM(417), SITE(147055)); Value o_99553 = Value(function(w16677, "o", 1, {Q6_99547, z_99549, self}, 2)); Value m3_99554 = ({ const Value t235886 = l_99548; ({ const Value t235887[] = {Value(function(w16678, "", 1, {h4_99546}, 2))}; invoke(t235886, NM(70), SITE(147056), t235887, uint32_t(1)); }); });
if (less(lengthOf(m3_99554, SITE(147057)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235888[] = {m3_99554, Value(function(w16679, "", 1, {o_99553}, 2)), Value(0.1), Value(function(w16680, "", 1, {o_99553}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99552, undefined, t235888, uint32_t(7)); });
(void)({ const Value t235889[] = {m3_99554, Value(function(w16681, "", 1, {o_99553}, 2)), Value(0.16), Value(function(w16682, "", 1, {o_99553}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99552, undefined, t235889, uint32_t(7)); });
for (Walk t235890(listed({Value((-3.6)), Value(3.6)})); t235890.next();) { Value e_99561 = t235890.now();
{
(void)({ const Value t235891[] = {m3_99554, Value(function(w16683, "", 1, {o_99553, e_99561}, 2)), Value((-0.3)), Value(function(w16684, "", 1, {o_99553, e_99561}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3449), SITE(147058))}; call(band7_99552, undefined, t235891, uint32_t(7)); });
(void)({ const Value t235892[] = {m3_99554, Value(function(w16685, "", 1, {o_99553, e_99561}, 2)), Value(0.9), Value(function(w16686, "", 1, {o_99553, e_99561}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3449), SITE(147059))}; call(band7_99552, undefined, t235892, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(147060)))) {
{ double i_99566 = 0.0;
for (; ({ double t235894 = (i_99566 + 1.0); less(Value(t235894), lengthOf(m3_99554, SITE(147061)), 0); }); (i_99566 = (i_99566 + 1.0))) {
{
Value f3_99567 = ({ const Value t235895[] = {element(m3_99554, i_99566)}; call(F6_99550, undefined, t235895, uint32_t(1)); }); Value g_99568 = ({ const Value t235896[] = {element(m3_99554, (i_99566 + 1.0))}; call(F6_99550, undefined, t235896, uint32_t(1)); });
(void)({ const Value t235897 = self; ({ const Value t235898[] = {({ const Value t235899[] = {f3_99567, ({ const Value t235900[] = {f3_99567}; call(o_99553, undefined, t235900, uint32_t(1)); }), Value(0.0)}; call(pt_99551, undefined, t235899, uint32_t(3)); }), ({ const Value t235901[] = {g_99568, ({ const Value t235902[] = {g_99568}; call(o_99553, undefined, t235902, uint32_t(1)); }), Value(0.0)}; call(pt_99551, undefined, t235901, uint32_t(3)); }), ({ const Value t235903[] = {g_99568, ({ const Value t235904[] = {g_99568}; call(o_99553, undefined, t235904, uint32_t(1)); }), Value(26.0)}; call(pt_99551, undefined, t235903, uint32_t(3)); }), ({ const Value t235905[] = {f3_99567, ({ const Value t235906[] = {f3_99567}; call(o_99553, undefined, t235906, uint32_t(1)); }), Value(26.0)}; call(pt_99551, undefined, t235905, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235897, NM(1067), SITE(147062), t235898, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// stride 139687
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value k_100433 = c[0]; 
return ({ const Value t237481 = element(made(SHAPE(2308), {Value(1.2), Value(1.3), Value(1.45)}), k_100433); truthy(t237481) ? t237481 : ({ const Value t237480 = ({ const Value t237479[] = {(equal(k_100433, TX(1496)) ? TX(1486) : k_100433), Value(false)}; call(G.STRIDE_1991, undefined, t237479, uint32_t(2)); }); truthy(t237480) ? t237480 : Value(1.4); }); });
}
// function 141047
Value w16926(const Call& c) { Globals& G = *now_; (void)c;     Value d_100518 = c[0]; Value j_100519 = c[1]; 
return (truthy(({ const Value t237600 = G.NEARD_4707; ({ const Value t237601[] = {d_100518}; invoke(t237600, NM(443), SITE(148431), t237601, uint32_t(1)); }); })) ? null : ({ const Value t237599 = Value(function(w16927, "", 0, {j_100519, d_100518}, 2)); call(t237599, undefined, nullptr, uint32_t(0)); }));
}
// constructor 141144
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100561 = c[0]; Value world_100562 = c[1]; Value track3_100563 = c[2]; Value stamps_100564 = c[3]; Value s2_100565 = c[4]; 
(void)({ const Value t237722 = made(SHAPE(2311), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1734), t237722, SITE(148510)); t237722; });
(void)({ const Value t237723 = gl_100561; set(self, NM(537), t237723, SITE(148511)); t237723; });
(void)({ const Value t237724 = world_100562; set(self, NM(4), t237724, SITE(148512)); t237724; });
(void)({ const Value t237725 = track3_100563; set(self, NM(174), t237725, SITE(148513)); t237725; });
(void)({ const Value t237726 = stamps_100564; set(self, NM(268), t237726, SITE(148514)); t237726; });
(void)({ const Value t237727 = stamps_100564; ({ const Value t237728[] = {s2_100565, Value(function(w16941, "", 1, {stamps_100564}, 2))}; invoke(t237727, NM(1937), SITE(148515), t237728, uint32_t(2)); }); });
(void)({ const Value t237730 = ({ const Value t237729 = get(stamps_100564, NM(104), SITE(148516)); set(self, NM(3404), t237729, SITE(148517)); t237729; }); set(self, NM(104), t237730, SITE(148518)); t237730; });
(void)({ const Value t237731 = get(get(self, NM(104), SITE(148519)), NM(271), SITE(148520)); set(self, NM(271), t237731, SITE(148521)); t237731; });
(void)({ const Value t237733 = world_100562; Value t237732 = get(t237733, NM(518), SITE(148522)); if (!truthy(t237732)) { t237732 = get(self, NM(271), SITE(148524)); set(t237733, NM(518), t237732, SITE(148523)); } t237732; });
(void)({ const Value t237734 = get(world_100562, NM(576), SITE(148525)); set(self, NM(560), t237734, SITE(148526)); t237734; });
(void)({ const double t237735 = 9000000000.0; set(self, NM(440), Value(t237735), SITE(148527)); t237735; });
(void)({ const Value t237736 = construct(global(NM(653), SITE(148528)), nullptr, uint32_t(0)); set(self, NM(450), t237736, SITE(148529)); t237736; });
(void)({ const Value t237737 = construct(global(NM(653), SITE(148530)), nullptr, uint32_t(0)); set(self, NM(62), t237737, SITE(148531)); t237737; });
(void)({ const Value t237738 = construct(global(NM(653), SITE(148532)), nullptr, uint32_t(0)); set(self, NM(53), t237738, SITE(148533)); t237738; });
(void)({ const Value t237739 = Value(array()); set(self, NM(1912), t237739, SITE(148534)); t237739; });
(void)({ const double t237740 = 0.0; set(self, NM(559), Value(t237740), SITE(148535)); t237740; });
(void)({ const double t237741 = 0.0; set(self, NM(93), Value(t237741), SITE(148536)); t237741; });
(void)({ const Value t237742 = construct(global(NM(653), SITE(148537)), nullptr, uint32_t(0)); set(self, NM(696), t237742, SITE(148538)); t237742; });
(void)({ const Value t237745 = (truthy(({ const Value t237744 = get(world_100562, NM(457), SITE(148539)); truthy(t237744) ? t237744 : Value(equal(get(get(world_100562, NM(104), SITE(148540)), NM(80), SITE(148541)), TX(191))); })) ? null : ({ const Value t237743[] = {self}; construct(G.Rails_4340, t237743, uint32_t(1)); })); set(self, NM(342), t237745, SITE(148542)); t237745; });
(void)({ const Value t237749 = ({ const Value t237747 = stamps_100564; Value t237746 = get(t237747, NM(1064), SITE(148543)); if (!truthy(t237746)) { t237746 = ({ const Value t237748[] = {gl_100561, stamps_100564}; construct(G.Close2_4485, t237748, uint32_t(2)); }); set(t237747, NM(1064), t237746, SITE(148544)); } t237746; }); set(self, NM(1064), t237749, SITE(148545)); t237749; });
(void)({ const Value t237753 = ((equal(get(get(world_100562, NM(104), SITE(148548)), NM(80), SITE(148549)), TX(191)) && !truthy(get(world_100562, NM(457), SITE(148550)))) ? ({ const Value t237751 = stamps_100564; Value t237750 = get(t237751, NM(548), SITE(148546)); if (!truthy(t237750)) { t237750 = ({ const Value t237752[] = {gl_100561, world_100562, stamps_100564}; construct(G.Moon_4506, t237752, uint32_t(3)); }); set(t237751, NM(548), t237750, SITE(148547)); } t237750; }) : null); set(self, NM(548), t237753, SITE(148551)); t237753; });
if (truthy(({ const Value t237754 = get(world_100562, NM(457), SITE(148552)); truthy(t237754) ? t237754 : get(world_100562, NM(1933), SITE(148553)); }))) {
{
Value who3_100567 = ({ const Value t237759 = (truthy(get(world_100562, NM(457), SITE(148556))) ? ({ Value t237756; t237756 = ({ const Value t237757 = get(world_100562, NM(1903), SITE(148554)); if (t237757.none()) goto L237755; get(t237757, NM(579), SITE(148555)); }); L237755: t237756; }) : ({ const Value t237758[] = {world_100562}; call(G.folkOf_4661, undefined, t237758, uint32_t(1)); })); truthy(t237759) ? t237759 : null; });
if (truthy(({ const Value t237760 = get(stamps_100564, NM(3475), SITE(148557)); !truthy(t237760) ? t237760 : Value(!equal(get(stamps_100564, NM(3476), SITE(148558)), who3_100567)); }))) {
{
(void)({ const Value t237761 = gl_100561; ({ const Value t237762[] = {get(stamps_100564, NM(3475), SITE(148559))}; invoke(t237761, NM(1144), SITE(148560), t237762, uint32_t(1)); }); });
(void)({ const Value t237763 = null; set(stamps_100564, NM(3475), t237763, SITE(148561)); t237763; });
}
}
(void)({ const Value t237764 = who3_100567; set(stamps_100564, NM(3476), t237764, SITE(148562)); t237764; });
(void)({ const Value t237768 = ({ const Value t237766 = stamps_100564; Value t237765 = get(t237766, NM(3475), SITE(148563)); if (!truthy(t237765)) { t237765 = ({ const Value t237767 = Value(function(w16942, "", 0, {who3_100567, gl_100561}, 2)); call(t237767, undefined, nullptr, uint32_t(0)); }); set(t237766, NM(3475), t237765, SITE(148564)); } t237765; }); set(self, NM(3475), t237768, SITE(148565)); t237768; });
}
}
return self;
}
// function 141818
Value w17026(const Call& c) { (void)c;     Value i_101144 = c[0]; 
return Value((equal(get(i_101144, NM(83), SITE(149789)), TX(486)) && !truthy(get(i_101144, NM(459), SITE(149790)))));
}
// function 142459
Value w17151(const Call& c) { (void)c;     Value g_101692 = c[0]; 
return Value(!equal(get(g_101692, NM(83), SITE(150599)), Value(2.0)));
}
// r4 142631
Value f17185(double e2_101917, Value sd_101884, Box* i_101890, Box* k_101891, Value t_101889) { Globals& G = *now_; 
return ({ const Value t240472[] = {sd_101884, Value((1220.0 + e2_101917)), ({ double t240473 = (num(i_101890->v) * 64.0); add(Value(t240473), k_101891->v); }), Value(double(i32(num(get(t_101889, NM(103), SITE(150870)))) | i32(0.0)))}; call(G.hash_268, undefined, t240472, uint32_t(4)); });
}
// legs 143165
Value w17244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_102302 = c[0]; Value ax2_102303 = c[1]; Value az_102304 = c[2]; Value ua_102305 = c[3]; Value bx4_102306 = c[4]; Value bz_102307 = c[5]; Value ub_102308 = c[6]; Value y_102309 = c[7]; Value y02_102310 = c[8]; Value down5_102311 = c[9]; Value c2_102312 = c[10]; 
double h4_102313 = ({ Value t241465 = get(c2_102312, NM(369), SITE(152067)); (num(t241465) - num(get(c2_102312, NM(368), SITE(152068)))); }); double v_102314 = Jmin(0.995, (({ Value t241466 = get(c2_102312, NM(369), SITE(152069)); (num(t241466) - num((less(get(c2_102312, NM(368), SITE(152072)), Value(0.04), 1) ? add(get(c2_102312, NM(368), SITE(152070)), Value(0.16)) : Value((Jmax(num(get(c2_102312, NM(368), SITE(152071))), 0.0) + 0.06))))); }) / h4_102313)); double k_102315 = Jmax(num(y02_102310), num(y_102309)); Value g_102316 = add(y_102309, down5_102311);
(void)({ const Value t241467 = V5_102302; ({ const Value t241468[] = {ax2_102303, g_102316, az_102304, ua_102305, Value(v_102314), bx4_102306, g_102316, bz_102307, ub_102308, Value(v_102314), bx4_102306, Value(k_102315), bz_102307, ub_102308, Value((v_102314 - 0.002)), ax2_102303, g_102316, az_102304, ua_102305, Value(v_102314), bx4_102306, Value(k_102315), bz_102307, ub_102308, Value((v_102314 - 0.002)), ax2_102303, Value(k_102315), az_102304, ua_102305, Value((v_102314 - 0.002))}; invoke(t241467, NM(2), SITE(152073), t241468, uint32_t(30)); }); });
return undefined;
}
// run9 143196
double f17249(double d_102386) { 
return (1.0 + (d_102386 * 1.5));
}
// path3 143921
Value w17321(const Call& c) { Globals& G = *now_; (void)c;     Value d_102847 = c[0]; 
Value p_102848 = ({ const Value t242727 = G.kept14_4747; ({ const Value t242728[] = {d_102847}; invoke(t242727, NM(75), SITE(153369), t242728, uint32_t(1)); }); });
if (!truthy(p_102848)) {
{
if (less(get(G.kept14_4747, NM(111), SITE(153370)), Value(4000.0), 1)) {
(void)({ const Value t242729 = G.kept14_4747; invoke(t242729, NM(478), SITE(153371), nullptr, uint32_t(0)); });
}
Value a2_102849 = ({ const Value t242730[] = {d_102847}; construct(global(NM(274), SITE(153372)), t242730, uint32_t(1)); }); Value b_102850 = construct(global(NM(274), SITE(153373)), nullptr, uint32_t(0));
(void)({ const Value t242731 = b_102850; ({ const Value t242732[] = {a2_102849, G.M6_4746}; invoke(t242731, NM(379), SITE(153374), t242732, uint32_t(2)); }); });
Value both2_102851 = ({ const Value t242733[] = {a2_102849}; construct(global(NM(274), SITE(153375)), t242733, uint32_t(1)); });
(void)({ const Value t242734 = both2_102851; ({ const Value t242735[] = {b_102850}; invoke(t242734, NM(379), SITE(153376), t242735, uint32_t(1)); }); });
(void)({ const Value t242736 = G.kept14_4747; ({ const Value t242737[] = {d_102847, (p_102848 = listed({a2_102849, both2_102851, b_102850}))}; invoke(t242736, NM(76), SITE(153377), t242737, uint32_t(2)); }); });
}
}
return p_102848;
}
// function 145381
Value w17375(const Call& c) { (void)c;   const Value b_103048 = c.fn->held_()[0]; const Value k_103049 = c.fn->held_()[1];  Value v_103050 = c[0]; Value i_103051 = c[1]; 
return add(v_103050, Value((num(element(b_103048, i_103051)) * num(k_103049))));
}
// function 146245
Value w17492(const Call& c) { (void)c;     Value q2_103462 = c[0]; 
return element(q2_103462, 0.0);
}
// one 146312
Value w17515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103508 = c[0]; Value o_103509 = c[1]; 
Value l_103510 = ({ const Value t244187 = self; Value t244186 = get(t244187, NM(3588), SITE(154606)); if (!truthy(t244186)) { t244186 = listed({({ const Value t244189 = ({ const Value t244188[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154608)), t244188, uint32_t(1)); }); ({ const Value t244190[] = {Value(0.0)}; invoke(t244189, NM(204), SITE(154609), t244190, uint32_t(1)); }); }), ({ const Value t244192 = ({ const Value t244191[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154610)), t244191, uint32_t(1)); }); ({ const Value t244193[] = {Value(0.0)}; invoke(t244192, NM(204), SITE(154611), t244193, uint32_t(1)); }); }), Value(object())}); set(t244187, NM(3588), t244186, SITE(154607)); } t244186; });
(void)({ const Value t244194 = self; ({ const Value t244195[] = {A3_103508, o_103509, element(l_103510, 0.0), element(l_103510, 1.0), Value(0.0), get(A3_103508, NM(287), SITE(154612)), call(G.now3_4819, undefined, nullptr, uint32_t(0)), element(l_103510, 2.0)}; invoke(t244194, NM(691), SITE(154613), t244195, uint32_t(8)); }); });
(void)({ const double t244196 = 400.0; put(element(l_103510, 0.0), Value(3.0), Value(t244196)); t244196; });
return l_103510;
}
// function 146356
Value w17520(const Call& c) { (void)c;   const Value size2_103537 = c.fn->held_()[0];  Value t_103539 = c[0]; 
return Value(equal(get(t_103539, NM(4), SITE(154675)), size2_103537));
}
// drop 146364
Value w17522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103541 = c[0]; 
Value q2_103542 = ({ const Value t244265 = get(self, NM(779), SITE(154684)); ({ const Value t244266[] = {k_103541}; invoke(t244265, NM(75), SITE(154685), t244266, uint32_t(1)); }); });
if (truthy(get(q2_103542, NM(174), SITE(154686)))) {
(void)({ const Value t244267 = self; ({ const Value t244268[] = {get(q2_103542, NM(174), SITE(154687))}; invoke(t244267, NM(2257), SITE(154688), t244268, uint32_t(1)); }); });
}
(void)({ const Value t244269 = get(self, NM(779), SITE(154689)); ({ const Value t244270[] = {k_103541}; invoke(t244269, NM(115), SITE(154690), t244270, uint32_t(1)); }); });
return undefined;
}
// quad2 146757
Value f17572(Value a2_103839, Value b_103840, Value c2_103841, Value d_103842, double u0_103843, double v0_103844, double u1_103845, double v1_103846, double k_103847, Box* n3_103834, Value v_103833) { 
if (({ Value t244965 = add(n3_103834->v, Value(42.0)); less(t244965, lengthOf(v_103833, SITE(155275)), 1); })) {
return undefined;
}
for (Walk t244966(listed({listed({a2_103839, Value(u0_103843), Value(v0_103844)}), listed({b_103840, Value(u1_103845), Value(v0_103844)}), listed({c2_103841, Value(u1_103845), Value(v1_103846)}), listed({a2_103839, Value(u0_103843), Value(v0_103844)}), listed({c2_103841, Value(u1_103845), Value(v1_103846)}), listed({d_103842, Value(u0_103843), Value(v1_103846)})})); t244966.next();) { const Value t244967 = listOf(t244966.now()); Value p_103848 = element(t244967, 0.0); Value x_103849 = element(t244967, 1.0); Value y_103850 = element(t244967, 2.0);
{
(void)({ double t244970 = ({ const double t244968 = num(n3_103834->v); n3_103834->v = Value((t244968 + 1.0)); t244968; }); ({ const Value t244969 = element(p_103848, 0.0); put(v_103833, Value(t244970), t244969); t244969; }); });
(void)({ double t244973 = ({ const double t244971 = num(n3_103834->v); n3_103834->v = Value((t244971 + 1.0)); t244971; }); ({ const Value t244972 = element(p_103848, 1.0); put(v_103833, Value(t244973), t244972); t244972; }); });
(void)({ double t244976 = ({ const double t244974 = num(n3_103834->v); n3_103834->v = Value((t244974 + 1.0)); t244974; }); ({ const Value t244975 = element(p_103848, 2.0); put(v_103833, Value(t244976), t244975); t244975; }); });
(void)({ const Value t244978 = x_103849; put(v_103833, Value(({ const double t244977 = num(n3_103834->v); n3_103834->v = Value((t244977 + 1.0)); t244977; })), t244978); t244978; });
(void)({ const Value t244980 = y_103850; put(v_103833, Value(({ const double t244979 = num(n3_103834->v); n3_103834->v = Value((t244979 + 1.0)); t244979; })), t244980); t244980; });
(void)({ const double t244982 = 0.0; put(v_103833, Value(({ const double t244981 = num(n3_103834->v); n3_103834->v = Value((t244981 + 1.0)); t244981; })), Value(t244982)); t244982; });
(void)({ const double t244984 = k_103847; put(v_103833, Value(({ const double t244983 = num(n3_103834->v); n3_103834->v = Value((t244983 + 1.0)); t244983; })), Value(t244984)); t244984; });
}
}
return undefined;
}
// feet2 147819
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104322 = c[0]; Value R6_104323 = c[1]; 
Value F6_104324 = ({ Value t246125; t246125 = ({ const Value t246127 = ({ const Value t246126 = get(get(A3_104322, NM(1195), SITE(156203)), NM(1077), SITE(156204)); if (t246126.none()) goto L246124; get(t246126, NM(124), SITE(156205)); }); if (t246127.none()) goto L246124; get(t246127, NM(1854), SITE(156206)); }); L246124: t246125; }); double k_104325 = (0.46 * std::sqrt(num(({ const Value t246128 = get(R6_104323, NM(62), SITE(156207)); truthy(t246128) ? t246128 : Value(1.0); }))));
(void)({ Value t246132 = G.FEET2_4888; ({ const double t246131 = ({ Value t246130 = G.FEET2_4888; ({ const double t246129 = (truthy(get(R6_104323, NM(764), SITE(156208))) ? 0.0 : 0.75); put(t246130, Value(2.0), Value(t246129)); t246129; }); }); put(t246132, Value(0.0), Value(t246131)); t246131; }); });
(void)({ Value t246136 = G.FEET2_4888; ({ const double t246135 = ({ Value t246134 = G.FEET2_4888; ({ const double t246133 = (truthy(get(R6_104323, NM(764), SITE(156209))) ? 0.06 : 0.1); put(t246134, Value(3.0), Value(t246133)); t246133; }); }); put(t246136, Value(1.0), Value(t246135)); t246135; }); });
if (truthy(({ const Value t246138 = ({ const Value t246137 = get(R6_104323, NM(764), SITE(156210)); truthy(t246137) ? t246137 : Value(!truthy(F6_104324)); }); truthy(t246138) ? t246138 : Value(!truthy(lengthOf(F6_104324, SITE(156211)))); }))) {
return G.FEET2_4888;
}
Value a2_104326 = element(F6_104324, 0.0); Value b_104327 = element(F6_104324, 0.0);
for (Walk t246139(F6_104324); t246139.next();) { Value q2_104328 = t246139.now();
{
if (({ Value t246140 = element(q2_104328, 0.0); less(t246140, element(a2_104326, 0.0), 0); })) {
(void)(a2_104326 = q2_104328);
}
if (({ Value t246141 = element(q2_104328, 0.0); less(t246141, element(b_104327, 0.0), 1); })) {
(void)(b_104327 = q2_104328);
}
}
}
(void)({ Value t246143 = G.FEET2_4888; ({ const Value t246142 = element(a2_104326, 1.0); put(t246143, Value(0.0), t246142); t246142; }); });
(void)({ Value t246145 = G.FEET2_4888; ({ const double t246144 = (num(element(a2_104326, 2.0)) * k_104325); put(t246145, Value(1.0), Value(t246144)); t246144; }); });
(void)({ Value t246147 = G.FEET2_4888; ({ const Value t246146 = element(b_104327, 1.0); put(t246147, Value(2.0), t246146); t246146; }); });
(void)({ Value t246149 = G.FEET2_4888; ({ const double t246148 = (num(element(b_104327, 2.0)) * k_104325); put(t246149, Value(3.0), Value(t246148)); t246148; }); });
return G.FEET2_4888;
}
// stands2 148082
Value w17637(const Call& c) { (void)c;     Value o_104346 = c[0]; Value H7_104347 = c[1]; 
return (truthy(get(o_104346, NM(1518), SITE(156232))) ? listed({made(SHAPE(2402), {get(o_104346, NM(103), SITE(156224)), ({ const Value t246164[] = {get(o_104346, NM(103), SITE(156225))}; call(H7_104347, undefined, t246164, uint32_t(1)); }), Value(std::atan((({ Value t246167 = ({ const Value t246165[] = {add(get(o_104346, NM(103), SITE(156226)), Value(1.0))}; call(H7_104347, undefined, t246165, uint32_t(1)); }); (num(t246167) - num(({ const Value t246166[] = {Value((num(get(o_104346, NM(103), SITE(156227))) - 1.0))}; call(H7_104347, undefined, t246166, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t246169 = get(o_104346, NM(152), SITE(156228)); Value t246170 = get(o_104346, NM(148), SITE(156229)); Value t246171 = get(o_104346, NM(103), SITE(156230)); f886(t246169, t246170, t246171, ({ const Value t246168 = get(o_104346, NM(370), SITE(156231)); truthy(t246168) ? t246168 : Value(1.0); }), H7_104347); }));
}
// unit4 149038
Value w17711(const Call& c) { (void)c;     Value c2_104789 = c[0]; 
return listed({Value((num(element(c2_104789, 0.0)) / 255.0)), Value((num(element(c2_104789, 1.0)) / 255.0)), Value((num(element(c2_104789, 2.0)) / 255.0))});
}
// function 149109
Value w17727(const Call& c) { (void)c;   const double k__104830 = num(c.fn->held_()[0]); const Value S44_104831 = c.fn->held_()[1]; const Value o_104837 = c.fn->held_()[2];  Value v_104838 = c[0]; Value i_104839 = c[1]; 
return Value(({ double t247473 = (num(v_104838) * (1.0 - (0.6 * k__104830))); (t247473 + ({ double t247472 = (k__104830 * num(element(S44_104831, i_104839))); (t247472 * (0.45 + ((0.55 * num(element(o_104837, i_104839))) / 230.0))); })); }));
}
// function 149557
Value w17771(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value yard4_105102 = c.fn->held_()[2]; const Value alive2_105103 = c.fn->held_()[3];   
return ({ const Value t248576 = get(self, NM(1579), SITE(158415)); ({ const Value t248577[] = {self, K2_104983, s2_104946, ({ Arr* t248578 = array(2); spread(t248578, yard4_105102); spread(t248578, alive2_105103); Value{t248578}; })}; invoke(t248576, NM(451), SITE(158416), t248577, uint32_t(4)); }); });
}
// see3 152821
Value f18039(double d_106729) { Globals& G = *now_; 
return ({ const Value t252593[] = {Value(d_106729), Value(0.4)}; call(G.turn5_5090, undefined, t252593, uint32_t(2)); });
}
// function 156123
Value w18278(const Call& c) { (void)c;     Value c2_108406 = c[0]; 
return get(c2_108406, NM(532), SITE(166463));
}
// stretch2 156691
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108616 = c[0]; 
return Value((1.0 + ({ double t258368 = (0.35 * num(({ const Value t258362[] = {({ const Value t258363 = get(h4_108616, NM(2018), SITE(167207)); truthy(t258363) ? t258363 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t258362, uint32_t(3)); }))); double t258369 = (1.5 * num(({ const Value t258364[] = {({ const Value t258365 = get(h4_108616, NM(1393), SITE(167208)); truthy(t258365) ? t258365 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t258364, uint32_t(3)); }))); Jmax(Jmax(t258368, t258369), (1.3 * num(({ const Value t258366[] = {({ const Value t258367 = get(h4_108616, NM(3189), SITE(167209)); truthy(t258367) ? t258367 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t258366, uint32_t(3)); })))); })));
}
// function 157300
Value w18411(const Call& c) { (void)c;   const Value a2_108731 = c.fn->held_()[0];  Value q2_108743 = c[0]; 
return Value(({ Value t258680 = get(q2_108743, NM(1291), SITE(167460)); equal(t258680, element(a2_108731, 3.0)); }));
}
// fresh 157719
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259019 = c[0]; if (t259019.undef()) t259019 = Value(0.0); Value y_108855 = t259019; 
(void)({ const Value t259020 = y_108855; set(self, NM(8), t259020, SITE(167797)); t259020; });
(void)({ const double t259046 = ({ const double t259045 = ({ const double t259044 = ({ const double t259043 = ({ const double t259042 = ({ const double t259041 = ({ const double t259040 = ({ const double t259039 = ({ const double t259038 = ({ const double t259037 = ({ const double t259036 = ({ const double t259035 = ({ const double t259034 = ({ const double t259033 = ({ const double t259032 = ({ const double t259031 = ({ const double t259030 = ({ const double t259029 = ({ const double t259028 = ({ const double t259027 = ({ const double t259026 = ({ const double t259025 = ({ const double t259024 = ({ const double t259023 = ({ const double t259022 = ({ const double t259021 = 0.0; set(self, NM(452), Value(t259021), SITE(167798)); t259021; }); set(self, NM(1447), Value(t259022), SITE(167799)); t259022; }); set(self, NM(4), Value(t259023), SITE(167800)); t259023; }); set(self, NM(61), Value(t259024), SITE(167801)); t259024; }); set(self, NM(645), Value(t259025), SITE(167802)); t259025; }); set(self, NM(2056), Value(t259026), SITE(167803)); t259026; }); set(self, NM(2064), Value(t259027), SITE(167804)); t259027; }); set(self, NM(2063), Value(t259028), SITE(167805)); t259028; }); set(self, NM(2059), Value(t259029), SITE(167806)); t259029; }); set(self, NM(2058), Value(t259030), SITE(167807)); t259030; }); set(self, NM(2065), Value(t259031), SITE(167808)); t259031; }); set(self, NM(2077), Value(t259032), SITE(167809)); t259032; }); set(self, NM(2060), Value(t259033), SITE(167810)); t259033; }); set(self, NM(2057), Value(t259034), SITE(167811)); t259034; }); set(self, NM(412), Value(t259035), SITE(167812)); t259035; }); set(self, NM(2002), Value(t259036), SITE(167813)); t259036; }); set(self, NM(442), Value(t259037), SITE(167814)); t259037; }); set(self, NM(1546), Value(t259038), SITE(167815)); t259038; }); set(self, NM(2222), Value(t259039), SITE(167816)); t259039; }); set(self, NM(855), Value(t259040), SITE(167817)); t259040; }); set(self, NM(867), Value(t259041), SITE(167818)); t259041; }); set(self, NM(394), Value(t259042), SITE(167819)); t259042; }); set(self, NM(857), Value(t259043), SITE(167820)); t259043; }); set(self, NM(268), Value(t259044), SITE(167821)); t259044; }); set(self, NM(125), Value(t259045), SITE(167822)); t259045; }); set(self, NM(866), Value(t259046), SITE(167823)); t259046; });
(void)({ const double t259047 = 1.0; set(self, NM(762), Value(t259047), SITE(167824)); t259047; });
(void)({ const bool t259048 = false; set(self, NM(245), Value(t259048), SITE(167825)); t259048; });
(void)({ const double t259049 = 9.0; set(self, NM(2055), Value(t259049), SITE(167826)); t259049; });
(void)({ const Value t259051 = ({ const Value t259050 = null; set(self, NM(610), t259050, SITE(167827)); t259050; }); set(self, NM(860), t259051, SITE(167828)); t259051; });
return undefined;
}
// not 158616
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109283 = c[0]; 
Value i_109284 = get(n3_109283, NM(2028), SITE(168786));
if ((looseEqual(i_109284, null) || !truthy(element(get(get(self, NM(60), SITE(168787)), NM(1516), SITE(168788)), i_109284)))) {
return glue({get(get(self, NM(472), SITE(168789)), NM(424), SITE(168790)), TX(14295)});
}
Value mine7_109285 = ({ const Value t260105[] = {({ const Value t260106[] = {get(get(get(self, NM(60), SITE(168791)), NM(863), SITE(168792)), NM(532), SITE(168793))}; call(G.bodyOf_127, undefined, t260106, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260105, uint32_t(1)); });
if (truthy(mine7_109285)) {
return mine7_109285;
}
return (truthy(({ const Value t260109[] = {({ const Value t260110[] = {i_109284}; call(G.bodyOf_127, undefined, t260110, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260109, uint32_t(1)); })) ? glue({({ const Value t260107 = get(self, NM(60), SITE(168794)); ({ const Value t260108[] = {i_109284}; invoke(t260107, NM(3959), SITE(168795), t260108, uint32_t(1)); }); }), TX(14296), get(get(self, NM(472), SITE(168796)), NM(424), SITE(168797)), TX(14297)}) : TX(2));
}
// told 159116
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109462 = c[0]; 
return made(SHAPE(2562), {get(self, NM(425), SITE(169599)), get(n3_109462, NM(1892), SITE(169600)), get(n3_109462, NM(1893), SITE(169601)), get(n3_109462, NM(2235), SITE(169602)), get(n3_109462, NM(2307), SITE(169603)), get(n3_109462, NM(2308), SITE(169604)), listed({get(n3_109462, NM(3980), SITE(169605)), get(n3_109462, NM(3981), SITE(169606))})});
}
// worry 159547
Value w18591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109535 = get(self, NM(219), SITE(170017));
if (truthy(({ const Value t261185 = ({ const Value t261184 = ({ const bool t261182 = (looseEqual(get(n3_109535, NM(4035), SITE(170018)), null) || !truthy(get(n3_109535, NM(1326), SITE(170019)))); t261182 ? Value(t261182) : get(n3_109535, NM(2074), SITE(170020)); }); truthy(t261184) ? t261184 : Value(({ Value t261183 = get(self, NM(174), SITE(170021)); less(t261183, get(n3_109535, NM(4035), SITE(170022)), 0); })); }); truthy(t261185) ? t261185 : Value(less(get(n3_109535, NM(4036), SITE(170023)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t261186 = n3_109535; const Value t261188 = get(t261186, NM(4036), SITE(170024)); const double t261189 = (num(t261188) + 1.0); set(t261186, NM(4036), Value(t261189), SITE(170025)); t261189; });
(void)({ const Value t261192 = ({ Value t261191 = add(get(self, NM(174), SITE(170026)), Value(5.0)); add(t261191, Value((5.0 * num(({ const Value t261190 = self; invoke(t261190, NM(1391), SITE(170027), nullptr, uint32_t(0)); }))))); }); set(n3_109535, NM(4035), t261192, SITE(170028)); t261192; });
if (({ Value t261194 = ({ const Value t261193 = self; invoke(t261193, NM(1391), SITE(170029), nullptr, uint32_t(0)); }); less(t261194, Value((0.35 + (0.5 * num(get(self, NM(4002), SITE(170030)))))), 0); })) {
(void)({ const Value t261195 = self; ({ const Value t261196[] = {Value(3.0), listed({TX(14423), TX(14424), TX(14420)}), made(SHAPE(2566), {Value(0.25)})}; invoke(t261195, NM(1112), SITE(170031), t261196, uint32_t(3)); }); });
}
return undefined;
}
// function 160242
Value w18704(const Call& c) { (void)c;     Value e_109845 = c[0]; 
return Value(({ double t262539 = ({ double t262538 = ({ Value t262535 = ({ const Value t262531 = e_109845; ({ const Value t262532[] = {TX(2057)}; invoke(t262531, NM(81), SITE(171238), t262532, uint32_t(1)); }); }); (num(t262535) * num(({ const Value t262533 = e_109845; ({ const Value t262534[] = {Value(0.0), Value(5.0)}; invoke(t262533, NM(624), SITE(171239), t262534, uint32_t(2)); }); }))); }); (t262538 * (0.35 + (0.4 * num(({ const Value t262536 = e_109845; ({ const Value t262537[] = {Value(255.0), Value(310.0)}; invoke(t262536, NM(652), SITE(171240), t262537, uint32_t(2)); }); }))))); }); (t262539 * double(less(get(e_109845, NM(140), SITE(171241)), Value(1700.0), 0))); }));
}
// function 160278
Value w18737(const Call& c) { (void)c;     Value e_109878 = c[0]; 
return Value((({ Value t262790 = ({ const Value t262786 = e_109878; ({ const Value t262787[] = {TX(2240), TX(14457), TX(486)}; invoke(t262786, NM(81), SITE(171364), t262787, uint32_t(3)); }); }); (num(t262790) * num(({ const Value t262788 = e_109878; ({ const Value t262789[] = {Value((-1.0)), Value(4.0)}; invoke(t262788, NM(624), SITE(171365), t262789, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160315
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109912 = c[0]; 
return Value((({ Value t262991 = ({ const Value t262988[] = {e_109912, TX(14468), TX(2103), TX(14469), TX(14470), TX(13264)}; call(G.at16_5367, undefined, t262988, uint32_t(6)); }); (num(t262991) * num(({ Value t262990 = ({ double t262989 = (0.7 * num(get(e_109912, NM(502), SITE(171460)))); add(Value(t262989), get(e_109912, NM(426), SITE(171461))); }); add(t262990, Value((0.5 * num(get(e_109912, NM(549), SITE(171462)))))); }))); }) * 0.9));
}
// function 160326
Value w18782(const Call& c) { (void)c;     Value e_109923 = c[0]; 
return Value((({ Value t263058 = ({ const Value t263054 = e_109923; ({ const Value t263055[] = {TX(3654), TX(634)}; invoke(t263054, NM(81), SITE(171493), t263055, uint32_t(2)); }); }); (num(t263058) * num(({ const Value t263056 = e_109923; ({ const Value t263057[] = {Value(0.0), Value(5.0)}; invoke(t263056, NM(624), SITE(171494), t263057, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160367
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value e_109960 = c[0]; 
return Value(({ Value t263376 = ({ const Value t263373 = e_109960; ({ const Value t263374[] = {TX(14488), Value(1600.0)}; invoke(t263373, NM(2429), SITE(171628), t263374, uint32_t(2)); }); }); (num(t263376) * num(({ const Value t263375[] = {e_109960}; call(G.work_5370, undefined, t263375, uint32_t(1)); }))); }));
}
// function 160521
Value w18913(const Call& c) { (void)c;     Value e_110062 = c[0]; 
return Value(({ double t263873 = ({ double t263872 = ({ double t263869 = (num(({ const Value t263865 = e_110062; ({ const Value t263866[] = {TX(265), TX(179), TX(14449), TX(486), TX(2057)}; invoke(t263865, NM(81), SITE(171859), t263866, uint32_t(5)); }); })) * 0.35); (t263869 + (0.9 * num(({ const Value t263867 = e_110062; ({ const Value t263868[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t263867, NM(652), SITE(171860), t263868, uint32_t(3)); }); })))); }); (t263872 * num(({ const Value t263870 = e_110062; ({ const Value t263871[] = {Value((-4.0)), Value(1.0)}; invoke(t263870, NM(624), SITE(171861), t263871, uint32_t(2)); }); }))); }); (t263873 * double(less(get(e_110062, NM(140), SITE(171862)), Value(1700.0), 0))); }));
}
// function 160599
Value w18987(const Call& c) { (void)c;     Value e_110136 = c[0]; 
return Value((({ Value t264366 = ({ const Value t264362 = e_110136; ({ const Value t264363[] = {TX(600), TX(486), TX(3654), TX(618)}; invoke(t264362, NM(81), SITE(172139), t264363, uint32_t(4)); }); }); (num(t264366) * ({ double t264365 = ({ double t264364 = (0.9 * num(get(e_110136, NM(502), SITE(172140)))); (t264364 + (0.7 * num(get(e_110136, NM(426), SITE(172141))))); }); (t264365 + (0.25 * num(get(e_110136, NM(549), SITE(172142))))); })); }) * 0.8));
}
// function 160629
Value w19014(const Call& c) { (void)c;     Value e_110163 = c[0]; 
return Value((({ Value t264561 = ({ Value t264558 = get(e_110163, NM(549), SITE(172242)); add(t264558, Value((0.3 * num(get(e_110163, NM(426), SITE(172243)))))); }); (num(t264561) * num(({ const Value t264559 = e_110163; ({ const Value t264560[] = {TX(14457), TX(2240)}; invoke(t264559, NM(81), SITE(172244), t264560, uint32_t(2)); }); }))); }) * 1.1));
}
// old3 160996
Value w19090(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110340 = c.fn->held_()[0];  Value k2_110360 = c[0]; 
return Value((num(t_110340) - num(({ const Value t265486 = ({ const Value t265484 = get(self, NM(3184), SITE(173017)); ({ const Value t265485[] = {k2_110360}; invoke(t265484, NM(75), SITE(173018), t265485, uint32_t(1)); }); }); !t265486.none() ? t265486 : Value((-1000000000.0)); }))));
}
// stop 161375
Value w19134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_110530 = c[0]; Value s2_110531 = c[1]; 
return ({ const Value t266057 = self; ({ const Value t266058[] = {v_110530, s2_110531}; invoke(t266057, NM(1131), SITE(173579), t266058, uint32_t(2)); }); });
}
// function 161742
Value w19174(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0]; const double few2_110681 = num(c.fn->held_()[1]);  Value k2_110696 = c[0]; 
return Value(equal(element(element(H7_110677, k2_110696), 0.0), Value(few2_110681)));
}
// function 162190
Value w19218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110884 = c[0]; 
return Value(({ Value t267398 = get(element(get(self, NM(4125), SITE(174883)), q2_110884), NM(104), SITE(174884)); equal(t267398, get(self, NM(104), SITE(174885))); }));
}
// function 163383
Value w19406(const Call& c) { (void)c;   const Value own9_111483 = c.fn->held_()[0];  Value b_111492 = c[0]; Value n3_111493 = c[1]; 
return Value((std::fabs((({ Value t269174 = element(b_111492, 1.0); (num(t269174) / num(element(element(own9_111483, n3_111493), 1.0))); }) - 1.0)) < 0.03));
}
// storeys 164868
Value w19537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_112315 = c[0]; Value PY_112316 = c[1]; Value m3_112317 = c[2]; Value foot8_112318 = c[3]; 
const Value t271430 = get(self, NM(1204), SITE(178274)); needObject(t271430); Value c2_112319 = get(t271430, NM(186), SITE(178275)); Value box11_112320 = get(t271430, NM(488), SITE(178276)); Value right3_112321 = get(t271430, NM(526), SITE(178277)); Value L5_112322 = get(t271430, NM(207), SITE(178278)); Value s2_112323 = get(t271430, NM(103), SITE(178279)); Value H7_112324 = get(get(G.SITES_4406, NM(2343), SITE(178280)), NM(491), SITE(178281)); Value top3_112325 = ({ const Value t271431[] = {H7_112324, Value(0.0)}; call(PY_112316, undefined, t271431, uint32_t(2)); }); double up6_112326 = (3.3 * num(m3_112317)); double slab4_112327 = (0.42 * num(m3_112317)); double D11_112328 = (26.0 * num(m3_112317)); Value x02_112329 = ({ const Value t271432[] = {Value(((std::floor((num(s2_112323) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_112315, undefined, t271432, uint32_t(2)); }); double P82_112330 = ({ Value t271435 = ({ const Value t271433[] = {Value(8.0), Value(6.0)}; call(PX_112315, undefined, t271433, uint32_t(2)); }); (num(t271435) - num(({ const Value t271434[] = {Value(0.0), Value(6.0)}; call(PX_112315, undefined, t271434, uint32_t(2)); }))); });
{ double i_112331 = 0.0; Value y_112332 = top3_112325;
for (; (({ Value t271437 = y_112332; less(t271437, Value((num(get(box11_112320, NM(8), SITE(178282))) - up6_112326)), 1); }) && (i_112331 < 9.0)); (i_112331 = (i_112331 + 1.0)), (void)(y_112332 = Value((num(y_112332) - up6_112326)))) {
{
double k_112333 = Jpow(0.62, (i_112331 + 1.0));
(void)({ const Value t271442 = ({ const Value t271438[] = {({ const Value t271439[] = {get(L5_112322, NM(13), SITE(178283)), ({ const Value t271440 = L5_112322; ({ const Value t271441[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t271440, NM(193), SITE(178284), t271441, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271439, uint32_t(3)); })}; call(G.css2_2578, undefined, t271438, uint32_t(1)); }); set(c2_112319, NM(27), t271442, SITE(178285)); t271442; });
(void)({ const Value t271443 = c2_112319; ({ const Value t271444[] = {get(box11_112320, NM(7), SITE(178286)), Value((num(y_112332) - up6_112326)), get(box11_112320, NM(4), SITE(178287)), Value(((up6_112326 - slab4_112327) + 1.0))}; invoke(t271443, NM(46), SITE(178288), t271444, uint32_t(4)); }); });
Value lamp8_112334 = ({ const Value t271445[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_112333) + 0.12))}; call(G.css2_2578, undefined, t271445, uint32_t(2)); }); Value far8_112335 = ({ const Value t271446[] = {({ const Value t271447[] = {get(L5_112322, NM(13), SITE(178289)), ({ const Value t271448 = L5_112322; ({ const Value t271449[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t271448, NM(193), SITE(178290), t271449, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271447, uint32_t(3)); })}; call(G.css2_2578, undefined, t271446, uint32_t(1)); }); Value car3_112336 = ({ const Value t271450[] = {({ const Value t271451[] = {get(L5_112322, NM(13), SITE(178291)), ({ const Value t271452 = L5_112322; ({ const Value t271453[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t271452, NM(193), SITE(178292), t271453, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271451, uint32_t(3)); })}; call(G.css2_2578, undefined, t271450, uint32_t(1)); });
(void)({ D11_112328; undefined; });
{ double n3_112337 = 0.0;
for (; (n3_112337 < 24.0); (n3_112337 = (n3_112337 + 1.0))) {
{
Value x_112338 = add(x02_112329, Value((n3_112337 * P82_112330))); double id_112339 = ({ double t271455 = (std::floor((num(s2_112323) / 8.0)) - 10.0); (t271455 + n3_112337); });
if ((less(x_112338, add(right3_112321, Value(P82_112330)), 1) || less(x_112338, Value((num(get(box11_112320, NM(7), SITE(178293))) - P82_112330)), 0))) {
continue;
}
(void)({ const Value t271456 = far8_112335; set(c2_112319, NM(27), t271456, SITE(178294)); t271456; });
(void)({ const Value t271457 = c2_112319; ({ const Value t271458[] = {x_112338, Value((num(y_112332) - up6_112326)), Value((0.5 * num(m3_112317))), Value((up6_112326 - slab4_112327))}; invoke(t271457, NM(46), SITE(178295), t271458, uint32_t(4)); }); });
if (less(({ const Value t271459[] = {Value(83.0), Value(i_112331), Value(id_112339)}; call(G.hash_268, undefined, t271459, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t271460 = lamp8_112334; set(c2_112319, NM(27), t271460, SITE(178296)); t271460; });
(void)({ const Value t271461 = c2_112319; ({ const Value t271462[] = {Value(({ Value t271463 = add(x_112338, Value((P82_112330 * 0.5))); (num(t271463) - (1.1 * num(m3_112317))); })), Value(({ double t271464 = (num(y_112332) - up6_112326); (t271464 + (0.16 * num(m3_112317))); })), Value((2.2 * num(m3_112317))), Value(Jmax(1.0, (0.09 * num(m3_112317))))}; invoke(t271461, NM(46), SITE(178297), t271462, uint32_t(4)); }); });
}
}
(void)({ const Value t271465 = car3_112336; set(c2_112319, NM(27), t271465, SITE(178298)); t271465; });
{ double e_112340 = 0.0;
for (; (e_112340 < 3.0); (e_112340 = (e_112340 + 1.0))) {
if (less(({ const Value t271467[] = {Value(84.0), Value(i_112331), Value(id_112339), Value(e_112340)}; call(G.hash_268, undefined, t271467, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_112341 = add(x_112338, Value((({ double t271468 = (((0.9 + (e_112340 * 2.05)) * num(m3_112317)) * P82_112330); (t271468 / (8.0 * num(m3_112317))); }) * 1.02))); double w_112342 = (((1.5 * P82_112330) / 8.0) / 1.0); double g_112343 = (num(y_112332) - slab4_112327);
(void)({ const Value t271469 = c2_112319; invoke(t271469, NM(119), SITE(178299), nullptr, uint32_t(0)); });
(void)({ const Value t271470 = c2_112319; ({ const Value t271471[] = {q2_112341, Value((g_112343 - (0.1 * num(m3_112317))))}; invoke(t271470, NM(326), SITE(178300), t271471, uint32_t(2)); }); });
(void)({ const Value t271472 = c2_112319; ({ const Value t271473[] = {q2_112341, Value((g_112343 - (0.72 * num(m3_112317))))}; invoke(t271472, NM(276), SITE(178301), t271473, uint32_t(2)); }); });
(void)({ const Value t271474 = c2_112319; ({ const Value t271475[] = {add(q2_112341, Value((w_112342 * 0.14))), Value((g_112343 - (0.8 * num(m3_112317))))}; invoke(t271474, NM(276), SITE(178302), t271475, uint32_t(2)); }); });
(void)({ const Value t271476 = c2_112319; ({ const Value t271477[] = {add(q2_112341, Value((w_112342 * 0.24))), Value((g_112343 - (1.36 * num(m3_112317))))}; invoke(t271476, NM(276), SITE(178303), t271477, uint32_t(2)); }); });
(void)({ const Value t271478 = c2_112319; ({ const Value t271479[] = {add(q2_112341, Value((w_112342 * 0.76))), Value((g_112343 - (1.36 * num(m3_112317))))}; invoke(t271478, NM(276), SITE(178304), t271479, uint32_t(2)); }); });
(void)({ const Value t271480 = c2_112319; ({ const Value t271481[] = {add(q2_112341, Value((w_112342 * 0.86))), Value((g_112343 - (0.8 * num(m3_112317))))}; invoke(t271480, NM(276), SITE(178305), t271481, uint32_t(2)); }); });
(void)({ const Value t271482 = c2_112319; ({ const Value t271483[] = {add(q2_112341, Value(w_112342)), Value((g_112343 - (0.72 * num(m3_112317))))}; invoke(t271482, NM(276), SITE(178306), t271483, uint32_t(2)); }); });
(void)({ const Value t271484 = c2_112319; ({ const Value t271485[] = {add(q2_112341, Value(w_112342)), Value((g_112343 - (0.1 * num(m3_112317))))}; invoke(t271484, NM(276), SITE(178307), t271485, uint32_t(2)); }); });
(void)({ const Value t271486 = c2_112319; invoke(t271486, NM(204), SITE(178308), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t271492 = ({ const Value t271487[] = {({ const Value t271488 = L5_112322; ({ const Value t271489[] = {({ const Value t271490 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t271491[] = {Value(function(w19538, "", 1, {Value(k_112333)}, 2))}; invoke(t271490, NM(16), SITE(178309), t271491, uint32_t(1)); }); })}; invoke(t271488, NM(193), SITE(178310), t271489, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271487, uint32_t(1)); }); set(c2_112319, NM(27), t271492, SITE(178311)); t271492; });
(void)({ const Value t271493 = c2_112319; ({ const Value t271494[] = {get(box11_112320, NM(7), SITE(178312)), Value((num(y_112332) - slab4_112327)), get(box11_112320, NM(4), SITE(178313)), Value(slab4_112327)}; invoke(t271493, NM(46), SITE(178314), t271494, uint32_t(4)); }); });
(void)({ const Value t271500 = ({ const Value t271495[] = {({ const Value t271496 = L5_112322; ({ const Value t271497[] = {({ const Value t271498 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t271499[] = {Value(function(w19539, "", 1, {Value(k_112333)}, 2))}; invoke(t271498, NM(16), SITE(178315), t271499, uint32_t(1)); }); })}; invoke(t271496, NM(193), SITE(178316), t271497, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271495, uint32_t(1)); }); set(c2_112319, NM(27), t271500, SITE(178317)); t271500; });
(void)({ const Value t271501 = c2_112319; ({ const Value t271502[] = {get(box11_112320, NM(7), SITE(178318)), Value((num(y_112332) - (slab4_112327 * 0.16))), get(box11_112320, NM(4), SITE(178319)), Value((slab4_112327 * 0.16))}; invoke(t271501, NM(46), SITE(178320), t271502, uint32_t(4)); }); });
}
} }
return undefined;
}
// leaping 167776
Value w19772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113533 = c[0]; 
Value L5_113534 = get(self, NM(1231), SITE(181703));
if (!truthy(L5_113534)) {
return undefined;
}
(void)({ const Value t275028 = L5_113534; const Value t275030 = get(t275028, NM(1245), SITE(181704)); const Value t275031 = add(t275030, dt_113533); set(t275028, NM(1245), t275031, SITE(181705)); t275031; });
Value u_113535 = (truthy(({ const Value t275038 = ({ const Value t275037 = get(self, NM(1850), SITE(181711)); !truthy(t275037) ? t275037 : ({ Value t275035; t275035 = ({ const Value t275036 = get(self, NM(1603), SITE(181712)); if (t275036.none()) goto L275034; get(t275036, NM(1510), SITE(181713)); }); L275034: t275035; }); }); !truthy(t275038) ? t275038 : Value(less(get(L5_113534, NM(1245), SITE(181714)), Value(8.0), 0)); })) ? ({ const Value t275032 = get(get(get(self, NM(1603), SITE(181706)), NM(1510), SITE(181707)), NM(544), SITE(181708)); ({ const Value t275033[] = {get(L5_113534, NM(428), SITE(181709))}; invoke(t275032, NM(3091), SITE(181710), t275033, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t275041 = ({ Value t275040 = get(L5_113534, NM(123), SITE(181715)); add(t275040, Value((({ Value t275039 = get(L5_113534, NM(428), SITE(181716)); (num(t275039) - num(get(L5_113534, NM(123), SITE(181717)))); }) * num(u_113535)))); }); set(self, NM(633), t275041, SITE(181718)); t275041; });
if (less(u_113535, Value(1.0), 3)) {
(void)({ const Value t275042 = null; set(self, NM(1231), t275042, SITE(181719)); t275042; });
}
return undefined;
}
// function 168018
Value w19798(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_113576 = c[0]; 
(void)({ const Value t275333 = null; set(self, NM(2977), t275333, SITE(182116)); t275333; });
if (!truthy(({ const Value t275334 = m3_113576; invoke(t275334, NM(3871), SITE(182117), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275335 = G.CANNOT_255; set(self, NM(2604), t275335, SITE(182118)); t275335; });
} else {
if (truthy(get(self, NM(1850), SITE(182119)))) {
(void)({ const Value t275337 = ({ const Value t275336[] = {self}; construct(get(m3_113576, NM(3873), SITE(182120)), t275336, uint32_t(1)); }); set(self, NM(1603), t275337, SITE(182121)); t275337; });
}
}
return undefined;
}
// function 168434
Value w19832(const Call& c) { (void)c;   const Value x_113721 = c.fn->held_()[0]; const double X_113728 = num(c.fn->held_()[1]); const double d_113730 = num(c.fn->held_()[2]); const double Y_113729 = num(c.fn->held_()[3]);  const Value t276072 = listOf(c[0]); Value e_113731 = element(t276072, 0.0); Value f4_113732 = element(t276072, 1.0); Value k_113733 = c[1]; 
return (truthy(k_113733) ? ({ const Value t276073 = x_113721; ({ const Value t276074[] = {Value(((X_113728 + 4.0) + (d_113730 * num(e_113731)))), add(Value(Y_113729), f4_113732)}; invoke(t276073, NM(276), SITE(182970), t276074, uint32_t(2)); }); }) : ({ const Value t276075 = x_113721; ({ const Value t276076[] = {Value(((X_113728 + 4.0) + (d_113730 * num(e_113731)))), add(Value(Y_113729), f4_113732)}; invoke(t276075, NM(326), SITE(182971), t276076, uint32_t(2)); }); }));
}
// above 168565
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113796 = c[0]; Value e_113797 = c[1]; Value y_113798 = c[2]; 
Value cab3_113799 = ({ const Value t276293 = ({ const Value t276288 = get(get(global(NM(5), SITE(183302)), NM(6), SITE(183303)), NM(18), SITE(183304)); ({ const Value t276289[] = {TX(5117)}; invoke(t276288, NM(2097), SITE(183305), t276289, uint32_t(1)); }); }); !truthy(t276293) ? t276293 : ({ Value t276291; t276291 = ({ const Value t276292 = get(self, NM(1603), SITE(183306)); if (t276292.none()) goto L276290; get(t276292, NM(2642), SITE(183307)); }); L276290: t276291; }); });
if (!truthy(cab3_113799)) {
return made(SHAPE(2515), {l_113796, Value((num(e_113797) - num(l_113796))), y_113798, Value((num(e_113797) - num(l_113796)))});
}
Value near14_113800 = ({ const Value t276294 = get(self, NM(1603), SITE(183308)); ({ const Value t276295[] = {l_113796, Value((num(y_113798) - 38.0)), e_113797, y_113798, Value(1.0)}; invoke(t276294, NM(710), SITE(183309), t276295, uint32_t(5)); }); }); Value x_113801 = (less(near14_113800, l_113796, 1) ? add(near14_113800, Value(6.0)) : l_113796);
if ((((num(e_113797) - num(x_113801)) >= 200.0) && !truthy(get(self, NM(2540), SITE(183310))))) {
return made(SHAPE(2515), {x_113801, Value((num(e_113797) - num(x_113801))), y_113798, Value((num(e_113797) - num(x_113801)))});
}
return made(SHAPE(2515), {l_113796, Value((num(e_113797) - num(l_113796))), Value(Jmin(num(y_113798), (num(({ const Value t276296[] = {get(self, NM(1603), SITE(183311)), l_113796, e_113797}; call(G.crest_47, undefined, t276296, uint32_t(3)); })) - 8.0))), Value((num(e_113797) - num(l_113796)))});
}
// frame 168578
Value w19846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113808 = get(self, NM(103), SITE(183321));
if ((({ Value t276305 = get(self, NM(1823), SITE(183322)); equal(t276305, get(q2_113808, NM(4), SITE(183323))); }) && ({ Value t276306 = get(self, NM(2800), SITE(183324)); equal(t276306, get(q2_113808, NM(140), SITE(183325))); }))) {
return get(self, NM(3881), SITE(183326));
}
(void)({ const Value t276307 = get(q2_113808, NM(4), SITE(183327)); set(self, NM(1823), t276307, SITE(183328)); t276307; });
(void)({ const Value t276308 = get(q2_113808, NM(140), SITE(183329)); set(self, NM(2800), t276308, SITE(183330)); t276308; });
Value r0_113809 = ({ const Value t276309 = get(q2_113808, NM(547), SITE(183331)); invoke(t276309, NM(11), SITE(183332), nullptr, uint32_t(0)); }); Value r4_113810 = (truthy(get(q2_113808, NM(394), SITE(183339))) ? made(SHAPE(2520), {get(r0_113809, NM(12), SITE(183333)), get(r0_113809, NM(526), SITE(183334)), get(r0_113809, NM(13), SITE(183335)), get(r0_113809, NM(29), SITE(183336)), Value(({ Value t276310 = get(r0_113809, NM(2096), SITE(183337)); (num(t276310) - num(get(q2_113808, NM(394), SITE(183338)))); }))}) : r0_113809); bool full_113811 = ({ Value t276311 = get(r4_113810, NM(29), SITE(183340)); less(t276311, Value((num(global(NM(9), SITE(183341))) - 2.0)), 3); }); bool wide4_113812 = (full_113811 && less(global(NM(10), SITE(183342)), Value(520.0), 2)); Value car3_113814 = f19847(TX(14106));
Value hands2_113815 = ({ const Value t276317 = ({ const Value t276312 = get(get(global(NM(5), SITE(183343)), NM(6), SITE(183344)), NM(18), SITE(183345)); ({ const Value t276313[] = {TX(5059)}; invoke(t276312, NM(2097), SITE(183346), t276313, uint32_t(1)); }); }); truthy(t276317) ? t276317 : ({ const bool t276316 = !wide4_113812; !t276316 ? Value(t276316) : ({ const Value t276314 = get(get(global(NM(5), SITE(183347)), NM(6), SITE(183348)), NM(18), SITE(183349)); ({ const Value t276315[] = {TX(1952)}; invoke(t276314, NM(2097), SITE(183350), t276315, uint32_t(1)); }); }); }); }); Value open11_113816 = ({ const bool t276318 = wide4_113812; !t276318 ? Value(t276318) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t276345 = made(SHAPE(2766), {Value(wide4_113812), hands2_113815, open11_113816, Value((truthy(({ const bool t276322 = !wide4_113812; !t276322 ? Value(t276322) : ({ const Value t276320 = get(get(global(NM(5), SITE(183353)), NM(6), SITE(183354)), NM(18), SITE(183355)); ({ const Value t276321[] = {TX(1952)}; invoke(t276320, NM(2097), SITE(183356), t276321, uint32_t(1)); }); }); })) ? ({ Value t276319 = get(f19847(TX(5105)), NM(13), SITE(183351)); (num(t276319) - num(get(r4_113810, NM(13), SITE(183352)))); }) : 0.0)), (truthy(open11_113816) ? add(({ Value t276323 = get(f19847(TX(14109)), NM(12), SITE(183357)); add(t276323, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113812 ? ({ double t276327 = ({ double t276326 = ({ Value t276324 = global(NM(10), SITE(183358)); (num(t276324) - num(get(f19847(TX(14107)), NM(2096), SITE(183359)))); }); (t276326 + (truthy(({ const Value t276325 = open11_113816; !truthy(t276325) ? t276325 : hands2_113815; })) ? 58.0 : 96.0)); }); (t276327 - (less(get(G.HUD_71, NM(474), SITE(183360)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113812 ? ({ Value t276330 = global(NM(10), SITE(183361)); (num(t276330) - num((truthy(({ const Value t276329 = open11_113816; !truthy(t276329) ? t276329 : hands2_113815; })) ? add(get(f19847(TX(14107)), NM(2096), SITE(183362)), Value(5.0)) : Value(({ Value t276328 = get(f19847(TX(14110)), NM(13), SITE(183363)); (num(t276328) - (less(get(G.HUD_71, NM(474), SITE(183364)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113812 ? (less(get(G.HUD_71, NM(474), SITE(183368)), Value(2.0), 1) ? 0.62 : ({ double t276334 = ({ Value t276333 = ({ const Value t276331 = get(f19847(TX(14111)), NM(13), SITE(183365)); truthy(t276331) ? t276331 : get(f19847(TX(14109)), NM(13), SITE(183366)); }); (num(t276333) - (truthy(({ const Value t276332 = hands2_113815; truthy(t276332) ? t276332 : open11_113816; })) ? 14.0 : 24.0)); }); (t276334 / num(global(NM(10), SITE(183367)))); })) : 0.0)), (wide4_113812 ? add(get(f19847(TX(14107)), NM(12), SITE(183369)), Value(2.0)) : Value((full_113811 ? 14.0 : 8.0))), Value((wide4_113812 ? (({ Value t276335 = global(NM(9), SITE(183370)); (num(t276335) - num(get(f19847(TX(14107)), NM(526), SITE(183371)))); }) + 2.0) : (full_113811 ? 14.0 : 8.0))), (wide4_113812 ? f19847(TX(14109)) : null), Value((truthy(({ const bool t276337 = full_113811; !t276337 ? Value(t276337) : car3_113814; })) ? ({ Value t276336 = get(car3_113814, NM(2096), SITE(183372)); (num(t276336) - num(get(r4_113810, NM(13), SITE(183373)))); }) : 0.0)), (((wide4_113812 || !truthy(get(G.HUD_71, NM(800), SITE(183385)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t276338 = get(r4_113810, NM(2096), SITE(183374)); (num(t276338) - num(get(f19847(TX(14111)), NM(13), SITE(183375)))); }) - 8.0))) : (truthy(hands2_113815) ? ({ Value t276344 = ({ const Value t276339[] = {({ const Value t276343 = get(({ const Value t276340[] = {({ const Value t276341 = global(NM(5), SITE(183378)); ({ const Value t276342[] = {TX(5193)}; invoke(t276341, NM(2586), SITE(183379), t276342, uint32_t(1)); }); })}; call(global(NM(2659), SITE(183377)), undefined, t276340, uint32_t(1)); }), NM(2709), SITE(183380)); truthy(t276343) ? t276343 : Value(0.0); })}; call(global(NM(352), SITE(183376)), undefined, t276339, uint32_t(1)); }); add(t276344, Value((truthy(get(G.HUD_71, NM(147), SITE(183383))) ? (less(global(NM(10), SITE(183381)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(183382)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(183384)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3881), t276345, SITE(183386)); t276345; });
}
// function 168825
Value w19873(const Call& c) { (void)c;     Value q2_114013 = c[0]; Value i2_114014 = c[1]; 
return Value((less(i2_114014, Value(0.0), 1) && !truthy(element(q2_114013, 0.0))));
}
// peak3 168861
Value f19880(Value X_114030, Value y2_114031, Value x_113866, Value soft9_113891) { 
(void)f19878(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_114030, y2_114031, x_113866, soft9_113891);
(void)f19878(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_114030, y2_114031, x_113866, soft9_113891);
return undefined;
}
Value w19880(const Call& c) { (void)c; const Value x_113866 = c.fn->held_()[0]; const Value soft9_113891 = c.fn->held_()[1]; return Value(f19880(c[0], c[1], x_113866, soft9_113891)); }
// function 169177
Value w19914(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277407 = self; invoke(t277407, NM(2665), SITE(184593), nullptr, uint32_t(0)); });
}
// rest 169682
Value w19977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277973 = TX(771); set(self, NM(1230), t277973, SITE(185116)); t277973; });
(void)({ const double t277974 = 0.0; set(self, NM(174), Value(t277974), SITE(185117)); t277974; });
(void)({ const Value t277975 = self; ({ const Value t277976[] = {TX(771)}; invoke(t277975, NM(2356), SITE(185118), t277976, uint32_t(1)); }); });
(void)({ const bool t277979 = true; set(({ const Value t277977 = get(self, NM(547), SITE(185119)); ({ const Value t277978[] = {TX(14851)}; invoke(t277977, NM(2586), SITE(185120), t277978, uint32_t(1)); }); }), NM(1167), Value(t277979), SITE(185121)); t277979; });
(void)({ const bool t277982 = false; set(({ const Value t277980 = get(self, NM(547), SITE(185122)); ({ const Value t277981[] = {TX(14822)}; invoke(t277980, NM(2586), SITE(185123), t277981, uint32_t(1)); }); }), NM(1167), Value(t277982), SITE(185124)); t277982; });
(void)({ const Value t277985 = get(({ const Value t277983 = get(self, NM(547), SITE(185125)); ({ const Value t277984[] = {TX(14852)}; invoke(t277983, NM(2586), SITE(185126), t277984, uint32_t(1)); }); }), NM(18), SITE(185127)); ({ const Value t277986[] = {TX(5130)}; invoke(t277985, NM(2593), SITE(185128), t277986, uint32_t(1)); }); });
return undefined;
}
// raw 170140
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114583 = c[0]; Value code_114584 = c[1]; 
if (!truthy(code_114584)) {
return Value(0.0);
}
if (truthy(({ const Value t278503 = code_114584; ({ const Value t278504[] = {TX(1)}; invoke(t278503, NM(443), SITE(185578), t278504, uint32_t(1)); }); }))) {
return ({ const Value t278505 = global(NM(14), SITE(185579)); ({ Arr* t278506 = array(1); spread(t278506, ({ const Value t278508 = ({ const Value t278507[] = {code_114584}; call(G.codes_5630, undefined, t278507, uint32_t(1)); }); ({ const Value t278509[] = {Value(function(w20019, "", 1, {p_114583, self}, 2))}; invoke(t278508, NM(16), SITE(185580), t278509, uint32_t(1)); }); })); const Value t278506r = invoke(t278505, NM(130), SITE(185581), t278506->a, uint32_t(t278506->n)); keep(t278506); t278506r; }); });
}
if (equal(element(code_114584, 0.0), TX(74))) {
{
Value n3_114589 = ({ const Value t278510[] = {({ const Value t278511 = code_114584; ({ const Value t278512[] = {Value(1.0)}; invoke(t278511, NM(74), SITE(185583), t278512, uint32_t(1)); }); })}; call(global(NM(414), SITE(185582)), undefined, t278510, uint32_t(1)); }); Value b_114590 = element(get(p_114583, NM(2695), SITE(185584)), n3_114589);
if (truthy(({ const Value t278513 = code_114584; ({ const Value t278514[] = {TX(979)}; invoke(t278513, NM(202), SITE(185585), t278514, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(185586)), n3_114589)) ? 1.0 : 0.0));
}
return (truthy(b_114590) ? ({ const Value t278515 = get(b_114590, NM(114), SITE(185587)); truthy(t278515) ? t278515 : Value((truthy(get(b_114590, NM(3047), SITE(185588))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_114585 = num(({ const Value t278516 = code_114584; ({ const Value t278517[] = {Value(1.0), Value((-1.0))}; invoke(t278516, NM(74), SITE(185589), t278517, uint32_t(2)); }); })); Value v_114586 = ({ const Value t278518 = element(get(p_114583, NM(4310), SITE(185590)), i_114585); !t278518.none() ? t278518 : Value(0.0); }); Value r4_114587 = ({ const Value t278519 = element(get(self, NM(698), SITE(185591)), i_114585); !t278519.none() ? t278519 : Value(0.0); });
return (truthy(({ const Value t278524 = code_114584; ({ const Value t278525[] = {TX(2974)}; invoke(t278524, NM(202), SITE(185592), t278525, uint32_t(1)); }); })) ? ({ const Value t278520[] = {Value(({ double t278521 = (num(v_114586) - num(r4_114587)); (t278521 / (1.0 - num(r4_114587))); }))}; call(G.clamp40_5642, undefined, t278520, uint32_t(1)); }) : ({ const Value t278522[] = {Value(({ double t278523 = (num(r4_114587) - num(v_114586)); (t278523 / num(add(Value(1.0), r4_114587))); }))}; call(G.clamp40_5642, undefined, t278522, uint32_t(1)); }));
}
// constructor 170635
Value w20062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_114718 = c[0]; Value world_114719 = c[1]; Value t278984 = c[2]; if (t278984.undef()) t278984 = Value(object()); Value o_114720 = t278984; 
(void)({ const Value t278985 = course2_114718; set(self, NM(1831), t278985, SITE(186012)); t278985; });
(void)({ const Value t278986 = world_114719; set(self, NM(515), t278986, SITE(186013)); t278986; });
(void)({ const Value t278987 = get(course2_114718, NM(103), SITE(186014)); set(self, NM(461), t278987, SITE(186015)); t278987; });
(void)({ const Value t278988 = get(course2_114718, NM(85), SITE(186016)); set(self, NM(85), t278988, SITE(186017)); t278988; });
(void)({ const double t278989 = G.STEP17_5652; set(self, NM(655), Value(t278989), SITE(186018)); t278989; });
(void)({ const Value t278991 = ({ const Value t278990 = get(o_114720, NM(2020), SITE(186019)); !t278990.none() ? t278990 : Value(1.0); }); set(self, NM(2020), t278991, SITE(186020)); t278991; });
double n3_114721 = ({ const double t278994 = std::ceil(({ Value t278993 = ({ Value t278992 = get(course2_114718, NM(85), SITE(186021)); add(t278992, Value(G.TAIL2_5653)); }); (num(t278993) / G.STEP17_5652); })); set(self, NM(126), Value(t278994), SITE(186022)); t278994; });
for (Walk t278995(listed({TX(14433), TX(14926), TX(1005), TX(2681), TX(14927), TX(9), TX(13), TX(14928), TX(14929)})); t278995.next();) { Value k_114722 = t278995.now();
(void)({ const Value t278997 = ({ const Value t278996[] = {Value((n3_114721 + 1.0))}; construct(global(NM(205), SITE(186023)), t278996, uint32_t(1)); }); put(self, k_114722, t278997); t278997; });
}
(void)({ const Value t278999 = ({ const Value t278998[] = {Value((n3_114721 + 1.0))}; construct(global(NM(77), SITE(186024)), t278998, uint32_t(1)); }); set(self, NM(659), t278999, SITE(186025)); t278999; });
(void)({ const Value t279001 = ({ const Value t279000[] = {Value((n3_114721 + 1.0))}; construct(global(NM(77), SITE(186026)), t279000, uint32_t(1)); }); set(self, NM(459), t279001, SITE(186027)); t279001; });
{ double k_114723 = 0.0;
for (; (k_114723 <= n3_114721); (k_114723 = (k_114723 + 1.0))) {
{
Value s2_114724 = ({ Value t279004 = get(self, NM(461), SITE(186028)); add(t279004, Value(({ double t279003 = k_114723; (t279003 * G.STEP17_5652); }))); }); Value p_114725 = ({ const Value t279005 = world_114719; ({ const Value t279006[] = {s2_114724, Value(12.0)}; invoke(t279005, NM(81), SITE(186029), t279006, uint32_t(2)); }); }); Value q2_114726 = ({ const Value t279007 = world_114719; ({ const Value t279008[] = {s2_114724}; invoke(t279007, NM(661), SITE(186030), t279008, uint32_t(1)); }); }); Value c2_114727 = (truthy(get(course2_114718, NM(81), SITE(186032))) ? ({ const Value t279009 = course2_114718; ({ const Value t279010[] = {s2_114724}; invoke(t279009, NM(81), SITE(186031), t279010, uint32_t(1)); }); }) : null); double K2_114728 = std::fabs(num(get(p_114725, NM(722), SITE(186033))));
(void)({ Value t279016 = get(self, NM(722), SITE(186036)); double t279017 = k_114723; ({ const Value t279015 = ({ const Value t279014 = ({ Value t279012; t279012 = ({ const Value t279013 = c2_114727; if (t279013.none()) goto L279011; get(t279013, NM(722), SITE(186034)); }); L279011: t279012; }); !t279014.none() ? t279014 : get(p_114725, NM(722), SITE(186035)); }); put(t279016, Value(t279017), t279015); t279015; }); });
(void)({ Value t279019 = get(self, NM(648), SITE(186038)); double t279020 = k_114723; ({ const Value t279018 = get(p_114725, NM(648), SITE(186037)); put(t279019, Value(t279020), t279018); t279018; }); });
(void)({ Value t279026 = get(self, NM(2074), SITE(186040)); double t279027 = k_114723; ({ const double t279025 = Jmin(999.0, num(({ const Value t279024 = ({ Value t279022; t279022 = ({ const Value t279023 = c2_114727; if (t279023.none()) goto L279021; get(t279023, NM(2074), SITE(186039)); }); L279021: t279022; }); truthy(t279024) ? t279024 : Value(((K2_114728 > 0.000001) ? std::sqrt((9.81 / K2_114728)) : 999.0)); }))); put(t279026, Value(t279027), Value(t279025)); t279025; }); });
(void)({ Value t279033 = get(self, NM(732), SITE(186044)); double t279034 = k_114723; ({ const Value t279032 = (truthy(({ Value t279030; t279030 = ({ const Value t279031 = get(world_114719, NM(104), SITE(186042)); if (t279031.none()) goto L279029; get(t279031, NM(1079), SITE(186043)); }); L279029: t279030; })) ? Value(1.0) : ({ const Value t279028[] = {Value((num(get(p_114725, NM(728), SITE(186041))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t279028, uint32_t(3)); })); put(t279033, Value(t279034), t279032); t279032; }); });
double own9_114729 = Jmax(1.0, num(({ const Value t279035[] = {q2_114726, Value(1.0)}; call(G.lanesOf_300, undefined, t279035, uint32_t(2)); }))); double other2_114730 = Jmax(0.0, num(({ const Value t279036[] = {q2_114726, Value((-1.0))}; call(G.lanesOf_300, undefined, t279036, uint32_t(2)); }))); bool fenced_114731 = less(get(q2_114726, NM(740), SITE(186045)), Value(0.02), 1); double all6_114732 = (truthy(({ const Value t279037 = get(course2_114718, NM(629), SITE(186046)); !truthy(t279037) ? t279037 : Value(!fenced_114731); })) ? (own9_114729 + other2_114730) : own9_114729);
(void)({ Value t279039 = get(self, NM(459), SITE(186047)); ({ const double t279038 = own9_114729; put(t279039, Value(k_114723), Value(t279038)); t279038; }); });
(void)({ Value t279041 = get(self, NM(1430), SITE(186049)); double t279042 = k_114723; ({ const Value t279040 = get(q2_114726, NM(1430), SITE(186048)); put(t279041, Value(t279042), t279040); t279040; }); });
(void)({ Value t279044 = get(self, NM(659), SITE(186050)); ({ const double t279043 = all6_114732; put(t279044, Value(k_114723), Value(t279043)); t279043; }); });
Value v_114733 = (truthy(get(p_114725, NM(695), SITE(186058))) ? get(G.VERGE_5654, NM(695), SITE(186051)) : (truthy(({ const Value t279046 = get(p_114725, NM(726), SITE(186056)); truthy(t279046) ? t279046 : get(p_114725, NM(491), SITE(186057)); })) ? get(G.VERGE_5654, NM(726), SITE(186052)) : (truthy(get(p_114725, NM(462), SITE(186055))) ? get(G.VERGE_5654, NM(462), SITE(186053)) : (truthy(({ const Value t279045[] = {world_114719, s2_114724}; call(G.deckOn_1470, undefined, t279045, uint32_t(2)); })) ? get(G.VERGE_5654, NM(1253), SITE(186054)) : Value(G.WIDE15_5655))))); double r4_114734 = (-num(({ const Value t279052 = ({ Value t279048; t279048 = ({ const Value t279050 = ({ const Value t279049 = c2_114727; if (t279049.none()) goto L279047; get(t279049, NM(647), SITE(186059)); }); if (t279050.none()) goto L279047; element(t279050, 0.0); }); L279047: t279048; }); !t279052.none() ? t279052 : ({ double t279051 = G.HALF_290; add(Value(t279051), get(q2_114726, NM(203), SITE(186060))); }); }))); Value l_114735 = ({ const Value t279064 = ({ Value t279054; t279054 = ({ const Value t279056 = ({ const Value t279055 = c2_114727; if (t279055.none()) goto L279053; get(t279055, NM(647), SITE(186061)); }); if (t279056.none()) goto L279053; element(t279056, 1.0); }); L279053: t279054; }); !t279064.none() ? t279064 : ((all6_114732 > own9_114729) ? ({ Value t279061 = ({ Value t279060 = ({ double t279059 = ({ double t279058 = G.LANE_288; (t279058 * num(({ double t279057 = (num(get(q2_114726, NM(126), SITE(186062))) - 1.0); add(Value(t279057), get(q2_114726, NM(302), SITE(186063))); }))); }); add(Value(t279059), get(q2_114726, NM(1430), SITE(186064))); }); add(t279060, Value(G.HALF_290)); }); add(t279061, get(q2_114726, NM(57), SITE(186065))); }) : Value(({ double t279063 = ({ double t279062 = G.LANE_288; (t279062 * (num(get(q2_114726, NM(126), SITE(186066))) - 1.0)); }); (t279063 + G.HALF_290); }))); });
(void)({ Value t279066 = get(self, NM(526), SITE(186067)); ({ const double t279065 = r4_114734; put(t279066, Value(k_114723), Value(t279065)); t279065; }); });
(void)({ Value t279068 = get(self, NM(12), SITE(186068)); ({ const Value t279067 = l_114735; put(t279068, Value(k_114723), t279067); t279067; }); });
(void)({ Value t279070 = get(self, NM(2049), SITE(186069)); double t279071 = k_114723; ({ const double t279069 = (r4_114734 - num(v_114733)); put(t279070, Value(t279071), Value(t279069)); t279069; }); });
(void)({ Value t279076 = get(self, NM(2050), SITE(186072)); double t279077 = k_114723; ({ const Value t279075 = (fenced_114731 ? Value(({ double t279074 = ({ double t279073 = ({ double t279072 = G.LANE_288; (t279072 * (num(get(q2_114726, NM(126), SITE(186070))) - 1.0)); }); (t279073 + G.HALF_290); }); (t279074 + Jmax(0.3, ((num(get(q2_114726, NM(1430), SITE(186071))) / 2.0) - 0.5))); })) : add(l_114735, v_114733)); put(t279076, Value(t279077), t279075); t279075; }); });
}
} }
return self;
}
// round 170851
Value w20076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114821 = c[0]; Value H7_114822 = c[1]; Value x_114823 = c[2]; Value k_114824 = c[3]; 
Value X_114825 = get(self, NM(1565), SITE(186330)); Value home2_114826 = ({ const Value t279352 = X_114825; ({ const Value t279353[] = {get(o_114821, NM(753), SITE(186331)), x_114823}; invoke(t279352, NM(8), SITE(186332), t279353, uint32_t(2)); }); });
Value b_114827 = null; double gap3_114828 = ({ double t279355 = (25.0 + (2.5 * num(get(o_114821, NM(296), SITE(186333))))); (t279355 + (({ Value t279354 = get(o_114821, NM(296), SITE(186334)); (num(t279354) * num(get(o_114821, NM(296), SITE(186335)))); }) / 4.0)); });
{ double j_114833 = 0.0;
for (; ({ double t279357 = j_114833; less(Value(t279357), get(H7_114822, NM(126), SITE(186336)), 0); }); (j_114833 = (j_114833 + 1.0))) {
{
Value q2_114834 = ({ Value t279358 = get(H7_114822, NM(292), SITE(186337)); element(t279358, j_114833); });
if (((!truthy(get(q2_114834, NM(3936), SITE(186338))) || less(get(q2_114834, NM(296), SITE(186339)), Value(4.0), 1)) || (!truthy(get(q2_114834, NM(143), SITE(186340))) && !less(get(q2_114834, NM(2025), SITE(186341)), Value(1.0), 1)))) {
continue;
}
double g_114835 = ({ double t279361 = ({ Value t279359 = get(q2_114834, NM(103), SITE(186342)); (num(t279359) - num(get(o_114821, NM(103), SITE(186343)))); }); (t279361 - (num(({ Value t279360 = get(q2_114834, NM(85), SITE(186344)); add(t279360, get(o_114821, NM(85), SITE(186345))); })) / 2.0)); });
if ((((g_114835 > gap3_114828) || (g_114835 < (({ double t279362 = (-num(get(q2_114834, NM(85), SITE(186346)))); (t279362 - num(get(o_114821, NM(85), SITE(186347)))); }) - 3.0))) || ({ double t279364 = std::fabs((num(get(q2_114834, NM(8), SITE(186348))) - num(home2_114826))); (t279364 > ((num(({ Value t279363 = get(q2_114834, NM(4), SITE(186349)); add(t279363, get(o_114821, NM(4), SITE(186350))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114827 = q2_114834);
(void)(gap3_114828 = g_114835);
}
} }
if (truthy(({ const bool t279365 = !truthy(b_114827); t279365 ? Value(t279365) : get(o_114821, NM(3811), SITE(186351)); }))) {
{
(void)({ const Value t279367 = ({ const Value t279366 = null; set(o_114821, NM(762), t279366, SITE(186352)); t279366; }); set(o_114821, NM(1298), t279367, SITE(186353)); t279367; });
return undefined;
}
}
(void)({ const Value t279368 = b_114827; set(o_114821, NM(1298), t279368, SITE(186354)); t279368; });
double h4_114829 = (num(({ Value t279369 = get(b_114827, NM(4), SITE(186355)); add(t279369, get(o_114821, NM(4), SITE(186356))); })) / 2.0);
if (((!equal(get(o_114821, NM(762), SITE(186357)), null) && (std::fabs(({ Value t279370 = get(o_114821, NM(762), SITE(186358)); (num(t279370) - num(get(b_114827, NM(8), SITE(186359)))); })) > (h4_114829 + 0.3))) && ({ double t279372 = gap3_114828; (t279372 < (7.0 + (({ Value t279371 = get(o_114821, NM(296), SITE(186360)); (num(t279371) * num(get(o_114821, NM(296), SITE(186361)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t279373 = null; set(o_114821, NM(762), t279373, SITE(186362)); t279373; });
Value lo_114830 = add(({ Value t279374 = element(get(X_114825, NM(526), SITE(186363)), k_114824); add(t279374, Value((num(get(o_114821, NM(4), SITE(186364))) / 2.0))); }), Value(0.1)); double hi_114831 = (({ double t279379 = ({ Value t279378 = element(get(X_114825, NM(12), SITE(186365)), k_114824); Jmin(num(t279378), num(({ Value t279377 = get(X_114825, NM(12), SITE(186366)); element(t279377, ({ const Value t279375 = X_114825; ({ const Value t279376[] = {add(add(x_114823, Value(gap3_114828)), Value(12.0))}; invoke(t279375, NM(152), SITE(186367), t279376, uint32_t(1)); }); })); }))); }); (t279379 - (num(get(o_114821, NM(4), SITE(186368))) / 2.0)); }) - 0.1); double one11_114832 = (({ double t279380 = (hi_114831 - num(get(b_114827, NM(8), SITE(186369)))); (t279380 > (num(get(b_114827, NM(8), SITE(186370))) - num(lo_114830))); }) ? 1.0 : (-1.0));
for (Walk t279381(listed({Value(one11_114832), Value((-one11_114832))})); t279381.next();) { Value d_114836 = t279381.now();
{
Value z_114837 = ({ const Value t279382[] = {({ Value t279383 = get(b_114827, NM(8), SITE(186371)); add(t279383, Value((num(d_114836) * (h4_114829 + 0.85)))); }), lo_114830, Value(hi_114831)}; call(G.clamp4_264, undefined, t279382, uint32_t(3)); });
if ((std::fabs((num(z_114837) - num(get(b_114827, NM(8), SITE(186372))))) < (h4_114829 + 0.35))) {
continue;
}
bool free4_114838 = ({ double t279384 = gap3_114828; (t279384 < (16.0 + (1.6 * num(get(o_114821, NM(296), SITE(186373)))))); });
{ double j_114839 = 0.0;
for (; (({ double t279386 = j_114839; less(Value(t279386), get(H7_114822, NM(126), SITE(186374)), 0); }) && free4_114838); (j_114839 = (j_114839 + 1.0))) {
{
Value q2_114840 = ({ Value t279387 = get(H7_114822, NM(292), SITE(186375)); element(t279387, j_114839); });
if (((equal(q2_114840, o_114821) || equal(q2_114840, b_114827)) || (((!truthy(get(q2_114840, NM(3936), SITE(186376))) && ({ Value t279388 = get(q2_114840, NM(103), SITE(186377)); less(t279388, get(o_114821, NM(103), SITE(186378)), 0); })) && ({ Value t279389 = get(q2_114840, NM(753), SITE(186379)); equal(t279389, get(o_114821, NM(753), SITE(186380))); })) && equal(get(q2_114840, NM(762), SITE(186381)), null)))) {
continue;
}
double w_114841 = ((num(({ Value t279390 = get(q2_114840, NM(4), SITE(186382)); add(t279390, get(o_114821, NM(4), SITE(186383))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114840, NM(8), SITE(186384))) - num(z_114837))) > w_114841) && (std::fabs((num((truthy(get(q2_114840, NM(3936), SITE(186387))) ? get(q2_114840, NM(809), SITE(186385)) : get(q2_114840, NM(428), SITE(186386)))) - num(z_114837))) > w_114841))) {
continue;
}
double e_114842 = ({ Value t279391 = get(q2_114840, NM(103), SITE(186388)); (num(t279391) - num(get(o_114821, NM(103), SITE(186389)))); }); double L5_114843 = (num(({ Value t279392 = get(q2_114840, NM(85), SITE(186390)); add(t279392, get(o_114821, NM(85), SITE(186391))); })) / 2.0);
if (((e_114842 > 0.0) ? ((less(Value((e_114842 - L5_114843)), add(({ double t279393 = gap3_114828; add(Value(t279393), get(b_114827, NM(85), SITE(186392))); }), Value(8.0)), 0) && less(get(q2_114840, NM(296), SITE(186393)), Value(6.0), 0)) || (e_114842 < L5_114843)) : (((-e_114842) - L5_114843) < Jmax(5.0, (({ Value t279394 = add(get(q2_114840, NM(296), SITE(186394)), Value(2.0)); (num(t279394) - Jmin(num(get(o_114821, NM(296), SITE(186395))), 4.0)); }) * 4.0))))) {
(void)(free4_114838 = false);
}
}
} }
if (free4_114838) {
{
(void)({ const Value t279395 = z_114837; set(o_114821, NM(762), t279395, SITE(186396)); t279395; });
(void)({ const double t279396 = (less(d_114836, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114821, NM(626), Value(t279396), SITE(186397)); t279396; });
(void)({ const double t279397 = 0.0; set(o_114821, NM(4249), Value(t279397), SITE(186398)); t279397; });
return undefined;
}
}
}
}
return undefined;
}
// weather 171370
Value w20117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114999 = c[0]; Value t279966 = c[1]; if (t279966.undef()) t279966 = Value(0.0); Value mm_115000 = t279966; 
(void)({ const Value t279969 = ({ const Value t279967[] = {Value((num(mu_114999) / num(({ const Value t279968 = get(get(self, NM(1565), SITE(187106)), NM(2020), SITE(187107)); truthy(t279968) ? t279968 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t279967, uint32_t(3)); }); set(self, NM(2361), t279969, SITE(187108)); t279969; });
(void)({ const Value t279970 = mm_115000; set(self, NM(777), t279970, SITE(187109)); t279970; });
return undefined;
}
// report 171554
Value w20123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_115059 = c[0]; 
Value W9_115060 = get(self, NM(219), SITE(187373)); Value m3_115061 = get(self, NM(1077), SITE(187374)); Value X_115062 = get(self, NM(1565), SITE(187375));
(void)({ const Value t280210 = self; invoke(t280210, NM(1702), SITE(187376), nullptr, uint32_t(0)); });
Value O2_115063 = get(self, NM(3754), SITE(187377)); Value p_115064 = ({ const Value t280211 = O2_115063; ({ const Value t280212[] = {m3_115061}; invoke(t280211, NM(229), SITE(187378), t280212, uint32_t(1)); }); });
(void)({ const Value t280213 = add(p_115064, Value(1.0)); set(W9_115060, NM(1145), t280213, SITE(187379)); t280213; });
(void)({ const double t280216 = Jmax(0.0, ({ Value t280215 = ({ Value t280214 = get(X_115062, NM(461), SITE(187380)); add(t280214, get(X_115062, NM(85), SITE(187381))); }); (num(t280215) - num(get(m3_115061, NM(103), SITE(187382)))); })); set(W9_115060, NM(12), Value(t280216), SITE(187383)); t280216; });
(void)({ const Value t280217 = get(m3_115061, NM(2034), SITE(187384)); set(W9_115060, NM(2034), t280217, SITE(187385)); t280217; });
(void)({ const Value t280218 = get(m3_115061, NM(2270), SITE(187386)); set(W9_115060, NM(2270), t280218, SITE(187387)); t280218; });
(void)({ const Value t280219 = get(m3_115061, NM(143), SITE(187388)); set(W9_115060, NM(143), t280219, SITE(187389)); t280219; });
{
Value f3_115066 = get(W9_115060, NM(785), SITE(187390)); Value h4_115067 = get(m3_115061, NM(2034), SITE(187391));
(void)({ const double t280220 = (less(h4_115067, Value(0.0), 2) ? 0.0 : 1.0); set(f3_115066, NM(449), Value(t280220), SITE(187392)); t280220; });
(void)({ const double t280221 = (less(h4_115067, Value(30.0), 0) ? (1.0 - (num(h4_115067) / 30.0)) : 0.0); set(f3_115066, NM(499), Value(t280221), SITE(187393)); t280221; });
(void)({ const bool t280222 = equal(get(m3_115061, NM(143), SITE(187394)), TX(2936)); set(f3_115066, NM(1326), Value(t280222), SITE(187395)); t280222; });
}

(void)({ const Value t280224 = (less(p_115064, Value(0.0), 1) ? ({ Value t280223 = element(O2_115063, (num(p_115064) - 1.0)); f20124(t280223, get(self, NM(60), SITE(187396)), true, m3_115061); }) : null); set(W9_115060, NM(656), t280224, SITE(187397)); t280224; });
(void)({ const Value t280226 = (less(p_115064, Value((num(lengthOf(O2_115063, SITE(187399))) - 1.0)), 0) ? ({ Value t280225 = element(O2_115063, add(p_115064, Value(1.0))); f20124(t280225, get(self, NM(129), SITE(187398)), false, m3_115061); }) : null); set(W9_115060, NM(1507), t280226, SITE(187400)); t280226; });
{ double i_115071 = 0.0;
for (; ({ double t280228 = i_115071; less(Value(t280228), lengthOf(get(self, NM(3927), SITE(187401)), SITE(187402)), 0); }); (i_115071 = (i_115071 + 1.0))) {
{
Value b_115072 = ({ Value t280229 = get(self, NM(3927), SITE(187403)); element(t280229, i_115071); }); Value f3_115073 = ({ Value t280230 = get(W9_115060, NM(1567), SITE(187404)); element(t280230, i_115071); });
(void)({ const Value t280231 = get(b_115072, NM(103), SITE(187405)); set(f3_115073, NM(103), t280231, SITE(187406)); t280231; });
(void)({ const Value t280232 = get(b_115072, NM(8), SITE(187407)); set(f3_115073, NM(8), t280232, SITE(187408)); t280232; });
(void)({ const Value t280233 = get(b_115072, NM(296), SITE(187409)); set(f3_115073, NM(296), t280233, SITE(187410)); t280233; });
(void)({ const Value t280234 = get(b_115072, NM(866), SITE(187411)); set(f3_115073, NM(866), t280234, SITE(187412)); t280234; });
(void)({ const Value t280235 = get(b_115072, NM(857), SITE(187413)); set(f3_115073, NM(857), t280235, SITE(187414)); t280235; });
(void)({ const Value t280236 = get(b_115072, NM(85), SITE(187415)); set(f3_115073, NM(85), t280236, SITE(187416)); t280236; });
(void)({ const Value t280237 = get(b_115072, NM(4), SITE(187417)); set(f3_115073, NM(4), t280237, SITE(187418)); t280237; });
(void)({ const Value t280238 = get(b_115072, NM(2034), SITE(187419)); set(f3_115073, NM(2034), t280238, SITE(187420)); t280238; });
(void)({ const Value t280239 = get(b_115072, NM(143), SITE(187421)); set(f3_115073, NM(143), t280239, SITE(187422)); t280239; });
(void)({ const Value t280242 = add(({ const Value t280240 = O2_115063; ({ const Value t280241[] = {b_115072}; invoke(t280240, NM(229), SITE(187423), t280241, uint32_t(1)); }); }), Value(1.0)); set(f3_115073, NM(1145), t280242, SITE(187424)); t280242; });
(void)({ const bool t280243 = !equal(get(b_115072, NM(507), SITE(187425)), null); set(f3_115073, NM(862), Value(t280243), SITE(187426)); t280243; });
if (!truthy(get(b_115072, NM(1077), SITE(187427)))) {
{
(void)({ const Value t280244 = get(b_115072, NM(0), SITE(187428)); set(f3_115073, NM(0), t280244, SITE(187429)); t280244; });
(void)({ const Value t280245 = get(get(b_115072, NM(302), SITE(187430)), NM(38), SITE(187431)); set(f3_115073, NM(38), t280245, SITE(187432)); t280245; });
(void)({ const Value t280246 = get(b_115072, NM(2027), SITE(187433)); set(f3_115073, NM(2027), t280246, SITE(187434)); t280246; });
(void)({ const Value t280247 = get(b_115072, NM(392), SITE(187435)); set(f3_115073, NM(392), t280247, SITE(187436)); t280247; });
}
}
}
} }
if (truthy(({ const bool t280251 = equal(get(W9_115060, NM(1913), SITE(187437)), TX(2897)); !t280251 ? Value(t280251) : ({ const bool t280250 = !equal(get(m3_115061, NM(507), SITE(187438)), null); t280250 ? Value(t280250) : ({ const Value t280249 = get(m3_115061, NM(143), SITE(187439)); !truthy(t280249) ? t280249 : Value((less(get(m3_115061, NM(296), SITE(187440)), Value(1.0), 0) || (({ Value t280248 = get(W9_115060, NM(174), SITE(187441)); (num(t280248) - num(get(m3_115061, NM(3775), SITE(187442)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t280252 = TX(2896); set(W9_115060, NM(1913), t280252, SITE(187443)); t280252; });
(void)({ const Value t280254 = ({ const Value t280253 = self; invoke(t280253, NM(2087), SITE(187444), nullptr, uint32_t(0)); }); set(W9_115060, NM(2087), t280254, SITE(187445)); t280254; });
}
} else {
if (truthy(({ const Value t280255 = get(W9_115060, NM(2087), SITE(187446)); !truthy(t280255) ? t280255 : Value(!truthy(get(get(W9_115060, NM(2087), SITE(187447)), NM(2378), SITE(187448)))); }))) {
{
Value r4_115074 = ({ const Value t280256 = self; invoke(t280256, NM(2087), SITE(187449), nullptr, uint32_t(0)); });
if (truthy(({ const Value t280259 = get(r4_115074, NM(2378), SITE(187450)); truthy(t280259) ? t280259 : Value((Jmod(num(({ const Value t280258 = add(({ const Value t280257 = get(self, NM(4336), SITE(187451)); truthy(t280257) ? t280257 : Value(0.0); }), Value(1.0)); set(self, NM(4336), t280258, SITE(187452)); t280258; })), 30.0) == 0.0)); }))) {
(void)({ const Value t280260 = r4_115074; set(W9_115060, NM(2087), t280260, SITE(187453)); t280260; });
}
}
}
}
return undefined;
}
// then 172280
Value w20166(const Call& c) { (void)c;     Value x_115137 = c[0]; Value k_115138 = c[1]; 
return (equal(k_115138, TX(13892)) ? listed({listed({TX(2652), TX(15017), TX(14048)}), listed({TX(2652), TX(15018), TX(14048)}), listed({TX(2), TX(15019)})}) : listed({listed({TX(2), TX(15020)}), listed({TX(2652), TX(15021), TX(15022)}), listed({TX(2652), TX(15023), TX(15024)})}));
}
// ask 172423
Value w20210(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15185), TX(15187), TX(15188)}), listed({TX(1093), TX(15189), TX(15190)})})});
}
// then 172695
Value w20300(const Call& c) { (void)c;     Value x_115253 = c[0]; Value k_115254 = c[1]; 
return (equal(k_115254, TX(3232)) ? listed({listed({TX(248), TX(15528)}), listed({TX(3248), TX(15529), TX(15530)}), listed({TX(3248), TX(15531), TX(15532)}), listed({TX(2), TX(15533)}), listed({TX(3248), TX(15534), TX(15535)})}) : ({ Arr* t280410 = array(4); t280410->push(listed({TX(248), TX(15528)})); spread(t280410, (equal(k_115254, TX(15523)) ? listed({listed({TX(3248), TX(15536), TX(5064)}), listed({TX(2), TX(15537)})}) : Value(array()))); t280410->push(listed({TX(3248), TX(15538), TX(15539)})); t280410->push(listed({TX(2), TX(15540)})); Value{t280410}; }));
}
// act 172807
Value w20326(const Call& c) { (void)c;     Value x_115282 = c[0]; Value k_115283 = c[1]; Value D11_115284 = c[2]; 
(void)({ const Value t280432 = TX(3238); set(get(get(x_115282, NM(103), SITE(187724)), NM(2212), SITE(187725)), NM(101), t280432, SITE(187726)); t280432; });
(void)({ const double t280433 = 1.0; set(get(x_115282, NM(116), SITE(187727)), NM(2230), Value(t280433), SITE(187728)); t280433; });
(void)({ const Value t280434 = D11_115284; ({ const Value t280435[] = {get(x_115282, NM(103), SITE(187729))}; invoke(t280434, NM(2744), SITE(187730), t280435, uint32_t(1)); }); });
return undefined;
}
// function 173049
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value x_115349 = c[0]; 
return Value(!truthy(({ const Value t280490[] = {x_115349, TX(3235)}; call(G.out7_5726, undefined, t280490, uint32_t(2)); })));
}
// faultOf 173751
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115474 = c[0]; Value i_115475 = c[1]; 
return ({ const Value t280641[] = {element(G.FAULTS_5789, f3_115474), i_115475}; call(G.worded_5798, undefined, t280641, uint32_t(2)); });
}
// function 174350
Value w20592(const Call& c) { (void)c;     Value q2_115685 = c[0]; 
return Value(equal(get(q2_115685, NM(152), SITE(188270)), TX(776)));
}
// text 174523
Value w20629(const Call& c) { (void)c;      
return TX(15982);
}
// title 174526
Value w20639(const Call& c) { (void)c;      
return TX(15990);
}
// text 174526
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115745 = c[0]; 
Value c2_115746 = ({ const Value t281127 = get(s2_115745, NM(1516), SITE(188353)); ({ const Value t281128[] = {Value(function(w20641, "", 1, {s2_115745}, 2))}; invoke(t281127, NM(208), SITE(188354), t281128, uint32_t(1)); }); });
return glue({TX(15991), ({ const Value t281129[] = {get(c2_115746, NM(532), SITE(188355))}; call(G.ours2_5776, undefined, t281129, uint32_t(1)); }), TX(15992), ({ const Value t281130[] = {({ const Value t281131[] = {Value(f5778(c2_115746))}; call(G.round52_5757, undefined, t281131, uint32_t(1)); })}; call(G.money_5756, undefined, t281130, uint32_t(1)); }), TX(15993)});
}
// function 174693
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value x_115808 = c[0]; 
return Value(equal(get(({ Value t281263 = G.FAULTS_5789; element(t281263, get(x_115808, NM(116), SITE(188464))); }), NM(1870), SITE(188465)), TX(2387)));
}
// part 174975
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115929 = c[0]; Value id_115930 = c[1]; Value k_115931 = c[2]; 
(void)({ const Value t281739[] = {s2_115929}; call(G.free2_5944, undefined, t281739, uint32_t(1)); });
(void)({ const Value t281740[] = {Value(!truthy(({ Value t281742; t281742 = ({ const Value t281744 = ({ const Value t281743[] = {s2_115929, id_115930}; call(G.own8_5871, undefined, t281743, uint32_t(2)); }); if (t281744.none()) goto L281741; get(t281744, NM(2161), SITE(188817)); }); L281741: t281742; }))), TX(16104)}; call(G.need2_5943, undefined, t281740, uint32_t(2)); });
Value c2_115932 = ({ const Value t281745[] = {s2_115929, id_115930}; call(G.own8_5871, undefined, t281745, uint32_t(2)); }); Value p_115933 = ({ const Value t281746 = element(G.PARTS2_5948, k_115931); ({ const Value t281747[] = {({ Value t281749; t281749 = ({ const Value t281750 = c2_115932; if (t281750.none()) goto L281748; get(t281750, NM(532), SITE(188818)); }); L281748: t281749; })}; invoke(t281746, NM(718), SITE(188819), t281747, uint32_t(1)); }); });
(void)({ const Value t281751[] = {({ const Value t281755 = ({ const Value t281752 = c2_115932; !truthy(t281752) ? t281752 : Value(!truthy(element(get(c2_115932, NM(815), SITE(188820)), k_115931))); }); !truthy(t281755) ? t281755 : ({ const Value t281753 = element(G.PARTS2_5948, k_115931); ({ const Value t281754[] = {get(c2_115932, NM(532), SITE(188821))}; invoke(t281753, NM(2941), SITE(188822), t281754, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5943, undefined, t281751, uint32_t(2)); });
(void)({ const Value t281756[] = {s2_115929, p_115933}; call(G.cash_5946, undefined, t281756, uint32_t(2)); });
(void)f5774(s2_115929, Value((-num(p_115933))), TX(3194));
(void)({ const double t281757 = 1.0; put(get(c2_115932, NM(815), SITE(188823)), k_115931, Value(t281757)); t281757; });
if (equal(k_115931, TX(4821))) {
(void)({ const double t281758 = 5.0; set(c2_115932, NM(924), Value(t281758), SITE(188824)); t281758; });
}
return undefined;
}
// function 175197
Value w20773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116005 = c[0]; 
return ({ const Value t282217 = ({ const Value t282216 = ({ const Value t282215[] = {s2_115986, c3_116005}; call(G.fit2_5935, undefined, t282215, uint32_t(2)); }); !truthy(t282216) ? t282216 : Value(less(get(get(c3_116005, NM(1845), SITE(189149)), NM(12), SITE(189150)), Value(35.0), 1)); }); !truthy(t282217) ? t282217 : Value(less(get(c3_116005, NM(2152), SITE(189151)), Value(30.0), 1)); });
}
// tyrePrice 175464
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value i_116077 = c[0]; Value k_116078 = c[1]; Value wide4_116079 = c[2]; 
return ({ const Value t282405[] = {Value(({ double t282409 = ({ double t282408 = ({ Value t282406 = get(element(G.CARS6_5767, i_116077), NM(995), SITE(189328)); (num(t282406) * num(get(element(G.TYRES2_5786, k_116078), NM(718), SITE(189329)))); }); (t282408 / num(get(({ Value t282407 = G.TYRES2_5786; element(t282407, get(element(G.CARS6_5767, i_116077), NM(459), SITE(189330))); }), NM(718), SITE(189331)))); }); (t282409 * (truthy(wide4_116079) ? 1.2 : 1.0)); }))}; call(G.round52_5757, undefined, t282405, uint32_t(1)); });
}
// function 176746
Value w20956(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value j_116399 = c.fn->held_()[2];  Value h4_116401 = c[0]; 
return made(SHAPE(2892), {h4_116401, f5859(s2_116377, c2_116380, j_116399, h4_116401)});
}
// function 176758
Value w20967(const Call& c) { (void)c;     Value p_116419 = c[0]; 
return element(made(SHAPE(2895), {TX(14413), TX(5228), TX(16605)}), p_116419);
}
// function 177812
Value w21131(const Call& c) { (void)c;     Value p2_116760 = c[0]; 
(void)({ const Value t284791 = p2_116760; ({ const Value t284792[] = {Value((-0.37)), Value((-0.28)), Value(function(w21132, "", 1, {}, 2))}; invoke(t284791, NM(638), SITE(191958), t284792, uint32_t(3)); }); });
(void)({ const Value t284793 = p2_116760; ({ const Value t284794[] = {Value(0.0), Value(0.0), Value(0.012), TX(1891)}; invoke(t284793, NM(171), SITE(191959), t284794, uint32_t(4)); }); });
return undefined;
}
// function 177849
Value w21141(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116784 = c.fn->held_()[0];  Value p2_116786 = c[0]; 
Value d_116787 = ({ const Value t284856 = get(get(c2_116784, NM(103), SITE(192021)), NM(2458), SITE(192022)); truthy(t284856) ? t284856 : construct(global(NM(745), SITE(192023)), nullptr, uint32_t(0)); }); double q2_116788 = Jmod(num(get(c2_116784, NM(174), SITE(192024))), 2.0);
(void)({ const Value t284857[] = {p2_116786, d_116787, made(SHAPE(2927), {add(({ const Value t284858 = d_116787; invoke(t284858, NM(4185), SITE(192025), nullptr, uint32_t(0)); }), Value(((q2_116788 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2477, undefined, t284857, uint32_t(3)); });
return undefined;
}
// function 178126
Value w21190(const Call& c) { (void)c;     Value p_116938 = c[0]; 
return ({ const Value t285301 = ({ const Value t285299 = p_116938; ({ const Value t285300[] = {Value(function(w21191, "", 1, {}, 2))}; invoke(t285299, NM(16), SITE(192455), t285300, uint32_t(1)); }); }); ({ const Value t285302[] = {TX(67)}; invoke(t285301, NM(17), SITE(192456), t285302, uint32_t(1)); }); });
}
// put 178215
Value w21196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116963 = c[0]; Value car3_116964 = c[1]; Value w_116965 = c[2]; Value h4_116966 = c[3]; 
if ((!equal(get(self, NM(532), SITE(192472)), i_116963) || !equal(get(self, NM(1146), SITE(192473)), car3_116964))) {
(void)({ const Value t285334 = self; ({ const Value t285335[] = {i_116963, car3_116964}; invoke(t285334, NM(2538), SITE(192474), t285335, uint32_t(2)); }); });
}
(void)({ const Value t285336 = self; ({ const Value t285337[] = {w_116965, h4_116966}; invoke(t285336, NM(142), SITE(192475), t285337, uint32_t(2)); }); });
return self;
}
// function 178321
Value w21202(const Call& c) { (void)c;     Value c2_116978 = c[0]; 
return ({ const Value t285360 = c2_116978; ({ const Value t285361[] = {TX(1093), Value(function(w21203, "", 1, {c2_116978}, 2))}; invoke(t285360, NM(2445), SITE(192517), t285361, uint32_t(2)); }); });
}
// RARE 179734
Value w21452(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6235;
}
// S36 180292
Value w21525(const Call& c) { Globals& G = *now_; (void)c;     Value t_117630 = c[0]; Value a2_117631 = c[1]; Value b_117632 = c[2]; 
return ({ const Value t286978[] = {Value(({ double t286979 = (num(t_117630) - num(a2_117631)); (t286979 / (num(b_117632) - num(a2_117631))); }))}; call(G.ease21_6191, undefined, t286978, uint32_t(1)); });
}
// function 181216
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117930 = c[0]; 
const Value t287915 = c2_117930; needObject(t287915); Value P15_117931 = get(t287915, NM(892), SITE(194431)); double x_117932 = (num(get(P15_117931, NM(690), SITE(194432))) - 0.92); Value g_117933 = ({ const Value t287916[] = {TX(4645), ({ const Value t287917[] = {P15_117931}; call(G.door3_6233, undefined, t287917, uint32_t(1)); })}; construct(G.Way2_6083, t287916, uint32_t(2)); }); Value h4_117934 = ({ const Value t287918[] = {TX(3155), get(P15_117931, NM(690), SITE(194433))}; construct(G.Way2_6083, t287918, uint32_t(2)); });
(void)({ const Value t287921 = ({ const Value t287919 = g_117933; ({ const Value t287920[] = {Value(x_117932), Value(0.85), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287919, NM(1136), SITE(194434), t287920, uint32_t(3)); }); }); ({ const Value t287922[] = {Value(1.0)}; invoke(t287921, NM(169), SITE(194435), t287922, uint32_t(1)); }); });
Value t0_117935 = get(g_117933, NM(174), SITE(194436));
(void)({ const Value t287930 = ({ const Value t287927 = ({ const Value t287925 = ({ const Value t287923 = g_117933; ({ const Value t287924[] = {TX(1379), Value(2.6), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287923, NM(1140), SITE(194437), t287924, uint32_t(3)); }); }); ({ const Value t287926[] = {TX(1511), Value(2.4)}; invoke(t287925, NM(1140), SITE(194438), t287926, uint32_t(2)); }); }); ({ const Value t287928[] = {({ const Value t287929[] = {P15_117931}; call(G.door3_6233, undefined, t287929, uint32_t(1)); }), Value(1.0)}; invoke(t287927, NM(1136), SITE(194439), t287928, uint32_t(2)); }); }); ({ const Value t287931[] = {Value(1.0)}; invoke(t287930, NM(101), SITE(194440), t287931, uint32_t(1)); }); });
(void)({ const Value t287940 = ({ const Value t287938 = ({ const Value t287936 = ({ const Value t287934 = ({ const Value t287932 = h4_117934; ({ const Value t287933[] = {Value((num(t0_117935) - 0.2))}; invoke(t287932, NM(1151), SITE(194441), t287933, uint32_t(1)); }); }); ({ const Value t287935[] = {Value((-1.0))}; invoke(t287934, NM(169), SITE(194442), t287935, uint32_t(1)); }); }); ({ const Value t287937[] = {TX(4244), Value(2.9), made(SHAPE(1041), {made(SHAPE(1743), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t287936, NM(1140), SITE(194443), t287937, uint32_t(3)); }); }); ({ const Value t287939[] = {TX(1389), Value(3.4), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287938, NM(1140), SITE(194444), t287939, uint32_t(3)); }); }); invoke(t287940, NM(101), SITE(194445), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {({ const Value t287941[] = {g_117933, h4_117934}; call(G.longest_6084, undefined, t287941, uint32_t(2)); }), listed({listed({add(t0_117935, Value(0.2)), TX(4645), TX(17120)})}), listed({listed({add(t0_117935, Value(2.7)), TX(1442), Value((-2.0)), Value(0.3)})}), TX(4919), Value(function(w21647, "at", 1, {h4_117934, g_117933}, 2))});
}
// function 181897
Value w21769(const Call& c) { (void)c;   const Value G23_118240 = c.fn->held_()[0]; const Value j_118243 = c.fn->held_()[1];  Value p2_118247 = c[0]; 
return ({ const Value t288789 = p2_118247; ({ const Value t288790[] = {Value((num(get(G23_118240, NM(166), SITE(194939))) - 0.74)), add(Value((0.5 - num(get(get(G23_118240, NM(158), SITE(194940)), NM(61), SITE(194941))))), j_118243), Value(function(w21770, "", 1, {}, 2))}; invoke(t288789, NM(638), SITE(194942), t288790, uint32_t(3)); }); });
}
// bow3 182326
Value w21791(const Call& c) { Globals& G = *now_; (void)c;     Value p_118313 = c[0]; Value t288910 = c[1]; if (t288910.undef()) t288910 = Value(1.0); Value s2_118314 = t288910; 
for (Walk t288911(listed({Value((-1.0)), Value(1.0)})); t288911.next();) { Value d_118315 = t288911.now();
{
(void)({ const Value t288912 = p_118313; ({ const Value t288913[] = {glue({TX(1921), Value(((num(d_118315) * 0.07) * num(s2_118314))), TX(67), Value((0.09 * num(s2_118314))), TX(67), Value(((num(d_118315) * 0.13) * num(s2_118314))), TX(67), Value((0.05 * num(s2_118314))), TX(393), Value(((num(d_118315) * 0.14) * num(s2_118314))), TX(67), Value(((-0.03) * num(s2_118314))), TX(17250)}), TX(17157), G.INK14_6241, Value(0.005)}; invoke(t288912, NM(473), SITE(194997), t288913, uint32_t(4)); }); });
(void)({ const Value t288914 = p_118313; ({ const Value t288915[] = {glue({TX(1921), Value(((num(d_118315) * 0.03) * num(s2_118314))), TX(67), Value(((-0.08) * num(s2_118314))), TX(67), Value(((num(d_118315) * 0.08) * num(s2_118314))), TX(67), Value(((-0.13) * num(s2_118314))), TX(473), Value(((num(d_118315) * 0.045) * num(s2_118314))), TX(67), Value(((-0.14) * num(s2_118314))), TX(393), Value(((num(d_118315) * 0.01) * num(s2_118314))), TX(67), Value(((-0.07) * num(s2_118314))), TX(17250)}), TX(17251), G.INK14_6241, Value(0.004)}; invoke(t288914, NM(473), SITE(194998), t288915, uint32_t(4)); }); });
}
}
(void)({ const Value t288916 = p_118313; ({ const Value t288917[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_118314))), TX(17252), G.INK14_6241, Value(0.004)}; invoke(t288916, NM(171), SITE(194999), t288917, uint32_t(6)); }); });
return undefined;
}
// mix 182960
Value w21824(const Call& c) { (void)c;     Value c2_118416 = c[0]; 
return f6633(({ Obj* t289041 = object(2); copyInto(t289041, c2_118416); t289041->put(NM(1398), TX(2559)); Value{t289041}; }));
}
// get 184128
static Sleeper g22004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118872 = c[0]; Value how_118873 = c[1]; 
Value r4_118874 = (co_await Wait{({ const Value t290240[] = {({ const Value t290241[] = {u_118872, TX(13947)}; construct(global(NM(3575), SITE(196107)), t290241, uint32_t(2)); })}; call(global(NM(1329), SITE(196106)), undefined, t290240, uint32_t(1)); })});
if (!truthy(get(r4_118874, NM(1336), SITE(196108)))) {
throw Thrown{({ const Value t290242[] = {u_118872}; construct(global(NM(1619), SITE(196109)), t290242, uint32_t(1)); })};
}
co_return ({ const Value t290243 = r4_118874; const Value t290244 = element(t290243, how_118873); call(t290244, t290243, nullptr, uint32_t(0)); });
}
Value w22004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184132
Value w22006(const Call& c) { (void)c;   const Value c2_118858 = c.fn->held_()[0]; const Value b_118875 = c.fn->held_()[1];  Value ok2_118876 = c[0]; Value no_118877 = c[1]; 
Value p_118878 = ({ const Value t290246 = c2_118858; ({ const Value t290247[] = {b_118875, ok2_118876, no_118877}; invoke(t290246, NM(4069), SITE(196111), t290247, uint32_t(3)); }); });
(void)({ Value t290249; t290249 = ({ const Value t290250 = p_118878; if (t290250.none()) goto L290248; const Value t290251 = get(t290250, NM(1340), SITE(196112)); if (t290251.none()) goto L290248; ({ const Value t290252[] = {ok2_118876, no_118877}; call(t290251, t290250, t290252, uint32_t(2)); }); }); L290248: t290249; });
return undefined;
}
// function 185014
Value w22143(const Call& c) { (void)c;     Value p2_119310 = c[0]; 
(void)({ const Value t291830 = p2_119310; ({ const Value t291831[] = {TX(17339), Value(0.0), TX(17340), Value(0.01)}; invoke(t291830, NM(473), SITE(197694), t291831, uint32_t(4)); }); });
(void)({ const Value t291832 = p2_119310; ({ const Value t291833[] = {TX(17341), Value(0.0), Value((-0.015)), Value(0.06), TX(17342)}; invoke(t291832, NM(174), SITE(197695), t291833, uint32_t(5)); }); });
return undefined;
}
// sign 186612
Value w22392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120107 = c[0]; Value n3_120108 = c[1]; 
return ({ const Value t293830[] = {get(c2_120107, NM(174), SITE(199079)), Value(({ double t293831 = G.GLOW3_6480; (t293831 + (num(n3_120108) * 0.16)); })), Value((({ double t293832 = G.GLOW3_6480; (t293832 + (num(n3_120108) * 0.16)); }) + 0.22))}; call(G.st3_6442, undefined, t293830, uint32_t(3)); });
}
// wake 186811
Value w22426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120189 = c[0]; 
(void)({ const Value t294069 = self; invoke(t294069, NM(2349), SITE(199267), nullptr, uint32_t(0)); });
(void)({ const Value t294071 = ({ const Value t294070 = id_120189; set(self, NM(1294), t294070, SITE(199268)); t294070; }); set(self, NM(220), t294071, SITE(199269)); t294071; });
(void)({ const Value t294077 = (truthy(get(self, NM(757), SITE(199272))) ? element(G.END_6504, id_120189) : (equal(({ const Value t294076 = ({ Value t294073; t294073 = ({ const Value t294074 = get(self, NM(3876), SITE(199270)); const Value t294075 = get(t294074, NM(2584), SITE(199271)); if (t294075.none()) goto L294072; call(t294075, t294074, nullptr, uint32_t(0)); }); L294072: t294073; }); !t294076.none() ? t294076 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6505, id_120189) : Value(0.0))); set(self, NM(174), t294077, SITE(199273)); t294077; });
(void)({ const Value t294080 = ({ const Value t294078 = element(G.CUES_6509, id_120189); ({ const Value t294079[] = {Value(function(w22427, "", 1, {self}, 2))}; invoke(t294078, NM(686), SITE(199274), t294079, uint32_t(1)); }); }); set(self, NM(4045), t294080, SITE(199275)); t294080; });
if (less(get(self, NM(4045), SITE(199276)), Value(0.0), 0)) {
(void)({ const double t294081 = 99.0; set(self, NM(4045), Value(t294081), SITE(199277)); t294081; });
}
(void)({ const Value t294083 = ({ const Value t294082 = get(self, NM(757), SITE(199278)); !truthy(t294082) ? t294082 : Value(equal(id_120189, TX(3346))); }); set(self, NM(563), t294083, SITE(199279)); t294083; });
(void)({ const Value t294084 = (truthy(get(self, NM(563), SITE(199280))) ? Value((G.START5_6466 + 0.4)) : null); set(self, NM(4463), t294084, SITE(199281)); t294084; });
(void)({ const double t294085 = (truthy(get(self, NM(563), SITE(199282))) ? 9.0 : 0.0); set(self, NM(2377), Value(t294085), SITE(199283)); t294085; });
(void)({ const double t294086 = 0.0; set(self, NM(1576), Value(t294086), SITE(199284)); t294086; });
(void)({ const bool t294087 = true; set(self, NM(1398), Value(t294087), SITE(199285)); t294087; });
if (equal(id_120189, TX(3346))) {
{
(void)({ const Value t294092 = (truthy(({ Value t294089; t294089 = ({ const Value t294090 = get(get(self, NM(3876), SITE(199286)), NM(1148), SITE(199287)); if (t294090.none()) goto L294088; ({ const Value t294091[] = {get(get(get(self, NM(473), SITE(199288)), NM(2282), SITE(199289)), NM(2511), SITE(199290))}; invoke(t294090, NM(137), SITE(199291), t294091, uint32_t(1)); }); }); L294088: t294089; })) ? made(SHAPE(613), {Value(false)}) : null); set(self, NM(2149), t294092, SITE(199292)); t294092; });
}
}
(void)({ const Value t294093 = self; ({ const Value t294094[] = {id_120189}; invoke(t294093, NM(233), SITE(199293), t294094, uint32_t(1)); }); });
(void)({ const Value t294095 = self; invoke(t294095, NM(2184), SITE(199294), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 187403
Value w22476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294991 = self; needObject(t294991); Value x_120503 = get(t294991, NM(7), SITE(200183)); Value L5_120504 = get(t294991, NM(207), SITE(200184)); Value T6_120505 = get(t294991, NM(807), SITE(200185)); Value q2_120506 = get(L5_120504, NM(133), SITE(200186)); double y_120507 = ({ Value t294994 = get(q2_120506, NM(8), SITE(200187)); (num(t294994) - ({ Value t294993 = get(get(self, NM(1464), SITE(200188)), NM(125), SITE(200189)); (num(t294993) * num(({ Value t294992 = get(q2_120506, NM(8), SITE(200190)); add(t294992, Value((num(get(q2_120506, NM(61), SITE(200191))) * 2.2))); }))); })); }); double a2_120508 = ({ double t294995 = (0.0042 * std::sin((num(T6_120505) * 0.71))); (t294995 + (0.0028 * std::sin(((num(T6_120505) * 0.43) + 1.3)))); }); Value p_120509 = ({ const Value t294996[] = {x_120503, get(q2_120506, NM(61), SITE(200192))}; construct(G.Pen5_6492, t294996, uint32_t(2)); });
if ((y_120507 < ((-num(get(q2_120506, NM(61), SITE(200193)))) * 1.9))) {
return undefined;
}
(void)({ const Value t294997 = x_120503; invoke(t294997, NM(35), SITE(200194), nullptr, uint32_t(0)); });
(void)({ const Value t294998 = x_120503; ({ const Value t294999[] = {get(q2_120506, NM(7), SITE(200195)), Value((-40.0))}; invoke(t294998, NM(187), SITE(200196), t294999, uint32_t(2)); }); });
(void)({ const Value t295000 = x_120503; ({ const Value t295001[] = {Value(a2_120508)}; invoke(t295000, NM(279), SITE(200197), t295001, uint32_t(1)); }); });
(void)({ const Value t295002 = p_120509; ({ const Value t295003[] = {Value(0.0), Value((y_120507 + 40.0)), Value(function(w22477, "", 1, {Value(y_120507), q2_120506}, 2))}; invoke(t295002, NM(81), SITE(200198), t295003, uint32_t(3)); }); });
(void)({ const Value t295004 = x_120503; invoke(t295004, NM(40), SITE(200199), nullptr, uint32_t(0)); });
return undefined;
}
// function 188038
Value w22585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120872 = num(c.fn->held_()[0]); const double W9_120871 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p5_120879 = c[0]; 
(void)({ const Value t295889 = p5_120879; ({ const Value t295890[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), TX(17801), G.INK19_6520, Value(0.002)}; invoke(t295889, NM(472), SITE(200806), t295890, uint32_t(7)); }); });
double n3_120880 = Jmin(20.0, std::ceil((num(get(q2_120863, NM(1538), SITE(200807))) / 250.0)));
if (less(tip2_120870, Value(0.5), 0)) {
{
(void)({ const Value t295891 = get(p5_120879, NM(7), SITE(200808)); invoke(t295891, NM(35), SITE(200809), nullptr, uint32_t(0)); });
(void)({ const Value t295892 = get(p5_120879, NM(7), SITE(200810)); invoke(t295892, NM(119), SITE(200811), nullptr, uint32_t(0)); });
(void)({ const Value t295893 = get(p5_120879, NM(7), SITE(200812)); ({ const Value t295894[] = {Value((-0.2)), Value((H7_120872 - 0.004)), Value(0.4), Value(0.4)}; invoke(t295893, NM(120), SITE(200813), t295894, uint32_t(4)); }); });
(void)({ const Value t295895 = get(p5_120879, NM(7), SITE(200814)); ({ const Value t295896[] = {Value(0.0), Value(H7_120872), Value((W9_120871 - 0.003)), Value((r4_120873 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6519}; invoke(t295895, NM(324), SITE(200815), t295896, uint32_t(7)); }); });
(void)({ const Value t295897 = get(p5_120879, NM(7), SITE(200816)); invoke(t295897, NM(121), SITE(200817), nullptr, uint32_t(0)); });
{ Box* i_120882 = box(Value(0.0));
for (bool t295898 = false;; t295898 = true) { if (t295898) { i_120882 = box(i_120882->v); (i_120882->v = Value((num(i_120882->v) + 1.0)));
 } if (!less(i_120882->v, Value(n3_120880), 0)) break;
(void)({ const Value t295899 = p5_120879; ({ const Value t295900[] = {Value(((num(({ const Value t295901[] = {Value(11.0), i_120882->v}; call(G.hash_268, undefined, t295901, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t295903 = ((H7_120872 + 0.016) + (0.03 * num(({ const Value t295902[] = {Value(12.0), i_120882->v}; call(G.hash_268, undefined, t295902, uint32_t(2)); })))); (t295903 + (0.0016 * num(i_120882->v))); })), Value(function(w22586, "", 1, {Value(reinterpret_cast<uint64_t>(i_120882), 0), self}, 2)), Value(((num(({ const Value t295904[] = {Value(13.0), i_120882->v}; call(G.hash_268, undefined, t295904, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t295899, NM(638), SITE(200818), t295900, uint32_t(4)); }); });
} }
if (truthy(arm3_120864)) {
(void)({ const Value t295905 = self; ({ const Value t295906[] = {p5_120879, arm3_120864, Value((-G.TIN6_6529))}; invoke(t295905, NM(1576), SITE(200819), t295906, uint32_t(3)); }); });
}
(void)({ const Value t295907 = get(p5_120879, NM(7), SITE(200820)); invoke(t295907, NM(40), SITE(200821), nullptr, uint32_t(0)); });
}
}
Value g_120881 = ({ const Value t295908 = p5_120879; ({ const Value t295909[] = {Value((-W9_120871)), Value(0.0), Value(W9_120871), Value(0.0), listed({Value(0.0), TX(17802)}), listed({Value(0.28), TX(17803)}), listed({Value(0.5), TX(17804)}), listed({Value(1.0), TX(17805)})}; invoke(t295908, NM(127), SITE(200822), t295909, uint32_t(8)); }); });
(void)({ const Value t295910 = get(p5_120879, NM(7), SITE(200823)); invoke(t295910, NM(119), SITE(200824), nullptr, uint32_t(0)); });
(void)({ const Value t295911 = get(p5_120879, NM(7), SITE(200825)); ({ const Value t295912[] = {Value((-W9_120871)), Value(H7_120872)}; invoke(t295911, NM(326), SITE(200826), t295912, uint32_t(2)); }); });
(void)({ const Value t295913 = get(p5_120879, NM(7), SITE(200827)); ({ const Value t295914[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t295913, NM(324), SITE(200828), t295914, uint32_t(8)); }); });
(void)({ const Value t295915 = get(p5_120879, NM(7), SITE(200829)); ({ const Value t295916[] = {Value(W9_120871), Value(0.008)}; invoke(t295915, NM(276), SITE(200830), t295916, uint32_t(2)); }); });
(void)({ const Value t295917 = get(p5_120879, NM(7), SITE(200831)); ({ const Value t295918[] = {Value(0.0), Value(0.008), Value(W9_120871), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t295917, NM(324), SITE(200832), t295918, uint32_t(8)); }); });
(void)({ const Value t295919 = get(p5_120879, NM(7), SITE(200833)); invoke(t295919, NM(277), SITE(200834), nullptr, uint32_t(0)); });
(void)({ const Value t295920 = g_120881; set(get(p5_120879, NM(7), SITE(200835)), NM(27), t295920, SITE(200836)); t295920; });
(void)({ const Value t295921 = get(p5_120879, NM(7), SITE(200837)); invoke(t295921, NM(204), SITE(200838), nullptr, uint32_t(0)); });
(void)({ const Value t295922 = p5_120879; ({ const Value t295923[] = {Value(1.0), Value(0.002)}; invoke(t295922, NM(190), SITE(200839), t295923, uint32_t(2)); }); });
for (Walk t295924(listed({Value(0.016), Value((H7_120872 - 0.02))})); t295924.next();) { Value y_120884 = t295924.now();
(void)({ const Value t295925 = p5_120879; ({ const Value t295926[] = {listed({listed({Value(((-W9_120871) + 0.002)), y_120884}), listed({Value(((-W9_120871) * 0.5)), Value((num(y_120884) - 0.008))}), listed({Value(0.0), Value((num(y_120884) - 0.011))}), listed({Value((W9_120871 * 0.5)), Value((num(y_120884) - 0.008))}), listed({Value((W9_120871 - 0.002)), y_120884})}), TX(4162), Value(0.0032)}; invoke(t295925, NM(117), SITE(200840), t295926, uint32_t(3)); }); });
}
(void)({ const Value t295927 = p5_120879; ({ const Value t295928[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4308), G.INK19_6520, Value(0.0013)}; invoke(t295927, NM(124), SITE(200841), t295928, uint32_t(4)); }); });
(void)({ const Value t295929[] = {p5_120879, TX(4396), Value((-0.05)), Value(0.048), Value(0.0162), TX(17718), Value(0.0024)}; call(G.hand3_6515, undefined, t295929, uint32_t(7)); });
(void)({ const Value t295930 = get(p5_120879, NM(7), SITE(200842)); invoke(t295930, NM(119), SITE(200843), nullptr, uint32_t(0)); });
(void)({ const Value t295931 = get(p5_120879, NM(7), SITE(200844)); ({ const Value t295932[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), Value(0.0), Value(M_PI), G.TAU85_6519, Value(false)}; invoke(t295931, NM(324), SITE(200845), t295932, uint32_t(8)); }); });
(void)({ const Value t295933 = TX(17806); set(get(p5_120879, NM(7), SITE(200846)), NM(289), t295933, SITE(200847)); t295933; });
(void)({ const double t295934 = 0.003; set(get(p5_120879, NM(7), SITE(200848)), NM(290), Value(t295934), SITE(200849)); t295934; });
(void)({ const Value t295935 = get(p5_120879, NM(7), SITE(200850)); invoke(t295935, NM(291), SITE(200851), nullptr, uint32_t(0)); });
if (less(tip2_120870, Value(0.5), 3)) {
{
(void)({ const Value t295936 = p5_120879; ({ const Value t295937[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), TX(17807), G.INK19_6520, Value(0.002)}; invoke(t295936, NM(472), SITE(200852), t295937, uint32_t(7)); }); });
(void)({ const Value t295938 = p5_120879; ({ const Value t295939[] = {Value(0.0), Value(H7_120872), Value((W9_120871 * 0.99)), Value(0.0), Value(0.0), G.INK19_6520, Value(0.001)}; invoke(t295938, NM(275), SITE(200853), t295939, uint32_t(7)); }); });
}
}
return undefined;
}
// function 188435
Value w22629(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121097 = c.fn->held_()[0];  const Value t296439 = listOf(c[0]); Value a2_121098 = element(t296439, 0.0); 
return Value((less(u_121097, a2_121098, 1) ? ({ Value t296442 = ({ const Value t296440[] = {Value((num(u_121097) - num(a2_121098))), Value(0.0), Value(0.14)}; call(G.st5_6524, undefined, t296440, uint32_t(3)); }); (num(t296442) * (1.0 - num(({ const Value t296441[] = {Value((num(u_121097) - num(a2_121098))), Value(0.3), Value(1.8)}; call(G.st5_6524, undefined, t296441, uint32_t(3)); })))); }) : 0.0));
}
// function 189344
Value w22768(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121565 = c[0]; 
return ({ const Value t297573[] = {p3_121565, Value((0.2 + (0.035 * num(i_121564->v))))}; call(G.spanner_2463, undefined, t297573, uint32_t(2)); });
}
// function 190642
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122155 = c[0]; 
(void)({ const Value t299105 = p2_122155; ({ const Value t299106[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4383), G.INK22_6622, Value(0.004), Value(0.001)}; invoke(t299105, NM(61), SITE(202387), t299106, uint32_t(8)); }); });
(void)({ const Value t299107 = p2_122155; ({ const Value t299108[] = {TX(18239), Value(0.1), Value(0.025), Value(0.03), TX(18166)}; invoke(t299107, NM(174), SITE(202388), t299108, uint32_t(5)); }); });
return undefined;
}
// pit2 191440
Value w23084(const Call& c) { (void)c;     Value q2_122453 = c[0]; Value s2_122454 = c[1]; 
return Value(({ Value t300106 = get(q2_122453, NM(552), SITE(202800)); (num(t300106) - (0.385 * num(s2_122454))); }));
}
// clockhand 191515
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122520 = c[0]; 
return ({ const Value t300235[] = {Value(0.86), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_122520, NM(1137), SITE(202869)), TX(9)) ? listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23104, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300235, uint32_t(4)); });
}
// function 191538
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122546 = c[0]; 
(void)({ const Value t300274 = p2_122546; ({ const Value t300275[] = {Value((-0.1)), Value(0.02), Value(G.w9_6673), Value(0.16), ({ const Value t300276 = p2_122546; ({ const Value t300277[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300276, NM(127), SITE(202887), t300277, uint32_t(7)); }); })}; invoke(t300274, NM(61), SITE(202888), t300275, uint32_t(5)); }); });
{ double i_122547 = 0.0;
for (; (i_122547 < 30.0); (i_122547 = (i_122547 + 1.0))) {
(void)({ const Value t300279 = p2_122546; ({ const Value t300280[] = {Value((num(({ const Value t300281[] = {Value(i_122547), Value(3.0)}; call(G.hash_268, undefined, t300281, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t300282[] = {Value(i_122547), Value(4.0)}; call(G.hash_268, undefined, t300282, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t300283[] = {Value(i_122547), Value(5.0)}; call(G.hash_268, undefined, t300283, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t300284[] = {Value(i_122547), Value(6.0)}; call(G.hash_268, undefined, t300284, uint32_t(2)); }))))), (truthy(Jmod(i_122547, 3.0)) ? TX(18131) : TX(18132)), Value(0.0)}; invoke(t300279, NM(472), SITE(202889), t300280, uint32_t(6)); }); });
} }
return undefined;
}
// live 191739
Value w23151(const Call& c) { (void)c;     Value p_122679 = c[0]; Value t_122680 = c[1]; Value q3_122681 = c[2]; 
double a2_122682 = (0.1 + (0.32 * Jmod((num(t_122680) * 0.03), 1.6)));
(void)({ const Value t300649 = p_122679; ({ const Value t300650[] = {listed({listed({Value(a2_122682), Value(0.0)}), listed({Value((a2_122682 + 0.05)), Value(0.0)}), listed({Value((a2_122682 + 0.16)), get(q3_122681, NM(552), SITE(203057))}), listed({Value((a2_122682 + 0.11)), get(q3_122681, NM(552), SITE(203058))})}), TX(686), Value(0.0)}; invoke(t300649, NM(124), SITE(203059), t300650, uint32_t(3)); }); });
return undefined;
}
// function 191860
Value w23181(const Call& c) { Globals& G = *now_; (void)c;     Value p_122772 = c[0]; Value w_122773 = c[1]; Value h4_122774 = c[2]; 
(void)({ const Value t300837[] = {p_122772, w_122773, h4_122774, TX(5595)}; call(G.speck2_6677, undefined, t300837, uint32_t(4)); });
(void)({ const Value t300838 = p_122772; ({ const Value t300839[] = {Value((-0.1)), Value((num(h4_122774) * 0.7)), add(w_122773, Value(0.2)), Value((num(h4_122774) * 0.1)), TX(18540), Value(0.0)}; invoke(t300838, NM(61), SITE(203146), t300839, uint32_t(6)); }); });
return undefined;
}
// over 191918
Value w23195(const Call& c) { (void)c;     Value p_122809 = c[0]; Value t_122810 = c[1]; Value q3_122811 = c[2]; 
return ({ const Value t300935 = p_122809; ({ const Value t300936[] = {Value(0.94), add(get(q3_122811, NM(552), SITE(203198)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t300935, NM(470), SITE(203199), t300936, uint32_t(5)); }); });
}
// NAME3 192497
Value w23299(const Call& c) { Globals& G = *now_; (void)c;     Value id_123138 = c[0]; 
return ({ const Value t301765 = element(G.PEOPLE_5709, id_123138); truthy(t301765) ? t301765 : id_123138; });
}
// point 192657
Value w23322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123187 = ({ const Value t302030 = get(self, NM(191), SITE(204028)); ({ const Value t302031[] = {TX(18664)}; invoke(t302030, NM(2586), SITE(204029), t302031, uint32_t(1)); }); });
(void)({ Value t302033; t302033 = ({ const Value t302034 = b_123187; if (t302034.none()) goto L302032; ({ const Value t302035[] = {made(SHAPE(3059), {Value(true)})}; invoke(t302034, NM(3758), SITE(204030), t302035, uint32_t(1)); }); }); L302032: t302033; });
return undefined;
}
// frame 192676
Value w23325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123188 = c[0]; 
if (truthy(get(self, NM(220), SITE(204053)))) {
(void)({ const Value t302054 = get(self, NM(1518), SITE(204054)); ({ const Value t302055[] = {dt_123188}; invoke(t302054, NM(386), SITE(204055), t302055, uint32_t(1)); }); });
} else {
(void)({ const Value t302056 = get(self, NM(4270), SITE(204056)); ({ const Value t302057[] = {dt_123188}; invoke(t302056, NM(386), SITE(204057), t302057, uint32_t(1)); }); });
}
return undefined;
}
// function 192803
Value w23363(const Call& c) { (void)c;   const Value f3_123298 = c.fn->held_()[0];  Value p_123300 = c[0]; Value k_123301 = c[1]; 
return made(SHAPE(3235), {get(p_123300, NM(532), SITE(204324)), element(get(f3_123298, NM(1000), SITE(204325)), k_123301), ({ const Value t302337 = get(p_123300, NM(80), SITE(204326)); truthy(t302337) ? t302337 : TX(2); })});
}
// gantry 193083
Value w23405(const Call& c) { Globals& G = *now_; (void)c;     Value p_123501 = c[0]; Value a2_123502 = c[1]; Value b_123503 = c[2]; Value y_123504 = c[3]; Value text2_123505 = c[4]; 
for (Walk t302768(listed({a2_123502, b_123503})); t302768.next();) { Value x_123506 = t302768.now();
(void)({ const Value t302769 = p_123501; ({ const Value t302770[] = {Value((num(x_123506) - 0.05)), Value(G.FAR16_6711), Value(0.1), Value((num(y_123504) - G.FAR16_6711)), TX(4471), G.INK23_6705, Value(0.012)}; invoke(t302769, NM(61), SITE(204568), t302770, uint32_t(7)); }); });
}
(void)({ const Value t302771 = p_123501; ({ const Value t302772[] = {Value((num(a2_123502) - 0.1)), y_123504, Value(((num(b_123503) - num(a2_123502)) + 0.2)), Value(0.42), TX(18845), G.INK23_6705, Value(0.014)}; invoke(t302771, NM(61), SITE(204569), t302772, uint32_t(7)); }); });
{ double i_123507 = 0.0;
for (; (i_123507 < 2.0); (i_123507 = (i_123507 + 1.0))) {
{ double j_123508 = 0.0;
for (; ({ double t302775 = j_123508; (t302775 < std::ceil((((num(b_123503) - num(a2_123502)) + 0.2) / 0.14))); }); (j_123508 = (j_123508 + 1.0))) {
if (truthy(Jmod(({ double t302776 = i_123507; (t302776 + j_123508); }), 2.0))) {
(void)({ const Value t302777 = p_123501; ({ const Value t302778[] = {Value(({ double t302779 = (num(a2_123502) - 0.1); (t302779 + (j_123508 * 0.14)); })), ({ Value t302780 = add(y_123504, Value(0.28)); add(t302780, Value((i_123507 * 0.07))); }), Value(Jmin(0.14, ({ Value t302782 = add(b_123503, Value(0.1)); (num(t302782) - ({ double t302781 = (num(a2_123502) - 0.1); (t302781 + (j_123508 * 0.14)); })); }))), Value(0.07), TX(18841), Value(0.0)}; invoke(t302777, NM(61), SITE(204570), t302778, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t302783 = p_123501; ({ const Value t302784[] = {text2_123505, Value((num(add(a2_123502, b_123503)) / 2.0)), add(y_123504, Value(0.06)), Value(0.2), TX(18846)}; invoke(t302783, NM(174), SITE(204571), t302784, uint32_t(5)); }); });
return undefined;
}
// function 193233
Value w23441(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123614 = c.fn->held_()[0]; const Value a2_123615 = c.fn->held_()[1];  Value p2_123616 = c[0]; 
return ({ const Value t302987[] = {p2_123616, r4_123614, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123615) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t302987, uint32_t(6)); });
}
// tow 193293
Value w23455(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123645 = c[0]; 
Value l_123646 = ({ const Value t303037[] = {get(q2_123645, NM(1077), SITE(204674))}; call(G.long3_6579, undefined, t303037, uint32_t(1)); }); double bed3_123647 = Jmax(4.6, num(add(l_123646, Value(0.5)))); double W9_123648 = (bed3_123647 + 5.3); Value D11_123649 = ({ Obj* t303038 = object(2); copyInto(t303038, q2_123645); t303038->put(NM(633), Value((equal(get(q2_123645, NM(633), SITE(204675)), Value(6.0)) ? 6.0 : 5.0))); Value{t303038}; }); Value pull2_123650 = ({ const Value t303041 = ({ const Value t303040 = get(q2_123645, NM(2052), SITE(204676)); truthy(t303040) ? t303040 : ({ Value t303039 = made(SHAPE(3246), {TX(180), TX(772)}); element(t303039, get(q2_123645, NM(104), SITE(204677))); }); }); truthy(t303041) ? t303041 : TX(770); }); double b0_123651 = 0.75; double X_123652 = (b0_123651 + bed3_123647);
return ({ Obj* t303042 = object(6); copyInto(t303042, ({ const Value t303043[] = {D11_123649, Value(W9_123648), made(SHAPE(2777), {Value(function(w23456, "live", 0, {}, 2))})}; call(G.base10_6756, undefined, t303043, uint32_t(3)); })); t303042->put(NM(101), Value(9.0)); t303042->put(NM(197), listed({listed({Value((W9_123648 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_123652 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t303042->put(NM(2358), listed({listed({Value(0.0), TX(5031), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5031), Value((-13.0)), Value(0.6), Value(0.5)})})); t303042->put(NM(780), Value(function(w23457, "live", 2, {Value(W9_123648), Value(b0_123651), Value(bed3_123647), Value(X_123652), q2_123645, l_123646, pull2_123650}, 2))); t303042->put(NM(159), Value(function(w23463, "over", 2, {pull2_123650, Value(X_123652)}, 2))); Value{t303042}; });
}
// coatIn 193529
Value w23496(const Call& c) { (void)c;     Value v_123757 = c[0]; 
return (truthy(({ const Value t303342 = regex(TX(6775), ""); ({ const Value t303343[] = {v_123757}; invoke(t303342, NM(72), SITE(204846), t303343, uint32_t(1)); }); })) ? Value(num(v_123757)) : v_123757);
}
// function 194042
Value w23577(const Call& c) { (void)c;   const Value e_123877 = c.fn->held_()[0];  Value t_123893 = c[0]; 
return ({ const Value t304078 = get(e_123877, NM(107), SITE(205692)); ({ const Value t304079[] = {t_123893}; invoke(t304078, NM(443), SITE(205693), t304079, uint32_t(1)); }); });
}
// thumbs 194217
Value w23663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_124085 = c[0]; Value c2_124086 = c[1]; Value shift_124087 = c[2]; 
double L5_124088 = (truthy(get(c2_124086, NM(12), SITE(206286))) ? 47.0 : 3.0); double R6_124089 = (truthy(get(c2_124086, NM(12), SITE(206287))) ? 3.0 : 47.0); Value on14_124090 = element(made(SHAPE(3274), {({ Arr* t304702 = array(2); t304702->push(TX(1961)); spread(t304702, (equal(get(c2_124086, NM(488), SITE(206288)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304702}; }), listed({TX(72)}), ({ Arr* t304703 = array(3); t304703->push(TX(199)); t304703->push(TX(74)); spread(t304703, (equal(get(c2_124086, NM(488), SITE(206289)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304703}; }), ({ Arr* t304704 = array(3); t304704->push(TX(74)); t304704->push(TX(199)); spread(t304704, (equal(get(c2_124086, NM(488), SITE(206290)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304704}; }), (equal(get(c2_124086, NM(488), SITE(206291)), Value(2.0)) ? listed({TX(199), TX(2687), TX(6148)}) : listed({TX(199), TX(2687)})), (truthy(shift_124087) ? listed({TX(74), TX(2585)}) : listed({TX(74)}))}), n3_124085); Value up6_124091 = (truthy(({ const Value t304705 = shift_124087; !truthy(t304705) ? t304705 : Value(!truthy(get(c2_124086, NM(450), SITE(206292)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_124092 = (truthy(shift_124087) ? (truthy(get(c2_124086, NM(450), SITE(206293))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_124093 = Value(function(w23664, "box11", 4, {on14_124090}, 2));
return glue({TX(19082), ({ const Value t304706[] = {Value(L5_124088), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_124085, TX(14434)) ? TX(5266) : TX(2))}; call(box11_124093, undefined, t304706, uint32_t(4)); }), (truthy(shift_124087) ? ({ const Value t304707[] = {Value(L5_124088), up6_124091, TX(2585), TX(2974)}; call(box11_124093, undefined, t304707, uint32_t(4)); }) : TX(2)), ({ const Value t304708[] = {Value(L5_124088), br_124092, TX(74), TX(5469)}; call(box11_124093, undefined, t304708, uint32_t(4)); }), ({ const Value t304709[] = {Value(R6_124089), listed({Value(3.0), Value(10.0)}), TX(1961), (equal(n3_124085, TX(4879)) ? TX(2927) : TX(2))}; call(box11_124093, undefined, t304709, uint32_t(4)); }), ({ const Value t304710[] = {Value(R6_124089), listed({Value(16.0), Value(34.0)}), TX(199), TX(5468)}; call(box11_124093, undefined, t304710, uint32_t(4)); }), TX(5180)});
}
// keepTank 194681
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t305337 = get(G.tanks_6832, NM(81), SITE(206941)); !equal(t305337, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6832, NM(81));
(void)({ const Value t305338 = G.store4_5170; ({ const Value t305339[] = {TX(19182), G.tanks_6832}; invoke(t305338, NM(76), SITE(206942), t305339, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195418
Value w23822(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124371 = c.fn->held_()[0];  Value e_124372 = c[0]; 
if (G.passing_6881) {
return undefined;
}
if (truthy(({ const Value t305873 = G.eaten_6884; ({ const Value t305874[] = {get(e_124372, NM(2575), SITE(207419))}; invoke(t305873, NM(84), SITE(207420), t305874, uint32_t(1)); }); }))) {
(void)(G.upAt_6890 = ({ const Value t305875 = global(NM(218), SITE(207421)); invoke(t305875, NM(219), SITE(207422), nullptr, uint32_t(0)); }));
}
Value l_124373 = G.late2_6886;
(void)(G.late2_6886 = null);
if (truthy(({ const Value t305883 = ({ const Value t305879 = ({ const Value t305877 = ({ const Value t305876 = l_124373; !truthy(t305876) ? t305876 : Value(!truthy(G.maybe_6885)); }); !truthy(t305877) ? t305877 : Value(equal(n3_124371, TX(5111))); }); !truthy(t305879) ? t305879 : Value(({ Value t305878 = get(e_124372, NM(2575), SITE(207423)); equal(t305878, get(get(l_124373, NM(472), SITE(207424)), NM(2575), SITE(207425))); })); }); !truthy(t305883) ? t305883 : Value(({ double t305882 = ({ Value t305881 = ({ const Value t305880[] = {e_124372}; call(G.fingerTime_51, undefined, t305880, uint32_t(1)); }); (num(t305881) - num(get(l_124373, NM(81), SITE(207426)))); }); (t305882 <= G.HELD3_6883); })); }))) {
{
(void)({ const Value t305884 = G.eaten_6884; ({ const Value t305885[] = {get(e_124372, NM(2575), SITE(207427))}; invoke(t305884, NM(115), SITE(207428), t305885, uint32_t(1)); }); });
(void)(G.passing_6881 = true);
(void)({ const Value t305886 = get(l_124373, NM(428), SITE(207429)); ({ const Value t305887[] = {({ const Value t305888[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207430))})}; construct(global(NM(2696), SITE(207431)), t305888, uint32_t(2)); })}; invoke(t305886, NM(2620), SITE(207432), t305887, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
(void)(G.upAt_6890 = Value((-9000000000.0)));
if (equal(get(get(l_124373, NM(129), SITE(207433)), NM(80), SITE(207434)), TX(490))) {
{
(void)({ const Value t305889[] = {get(l_124373, NM(129), SITE(207435)), get(l_124373, NM(472), SITE(207436))}; call(G.handTo_6882, undefined, t305889, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305890 = get(l_124373, NM(129), SITE(207437)); ({ const Value t305891[] = {({ const Value t305892[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207438))})}; construct(global(NM(2696), SITE(207439)), t305892, uint32_t(2)); })}; invoke(t305890, NM(2620), SITE(207440), t305891, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305893[] = {get(l_124373, NM(129), SITE(207441))}; call(G.owe_6891, undefined, t305893, uint32_t(1)); });
}
return undefined;
}
}
Value m3_124374 = G.maybe_6885;
if ((!truthy(m3_124374) || ({ Value t305894 = get(e_124372, NM(2575), SITE(207442)); !equal(t305894, get(get(m3_124374, NM(472), SITE(207443)), NM(2575), SITE(207444))); }))) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)({ const Value t305895[] = {get(m3_124374, NM(174), SITE(207446))}; call(global(NM(1335), SITE(207445)), undefined, t305895, uint32_t(1)); });
(void)({ const Value t305896 = get(get(m3_124374, NM(129), SITE(207447)), NM(18), SITE(207448)); ({ const Value t305897[] = {TX(3233)}; invoke(t305896, NM(2593), SITE(207449), t305897, uint32_t(1)); }); });
if (equal(n3_124371, TX(5112))) {
return undefined;
}
if (({ double t305900 = ({ Value t305899 = ({ const Value t305898[] = {e_124372}; call(G.fingerTime_51, undefined, t305898, uint32_t(1)); }); (num(t305899) - num(get(m3_124374, NM(81), SITE(207450)))); }); (t305900 > G.HELD3_6883); })) {
{
(void)({ const Value t305901 = G.eaten_6884; ({ const Value t305902[] = {get(e_124372, NM(2575), SITE(207451))}; invoke(t305901, NM(307), SITE(207452), t305902, uint32_t(1)); }); });
(void)(G.upAt_6890 = ({ const Value t305903 = global(NM(218), SITE(207453)); invoke(t305903, NM(219), SITE(207454), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_124374, NM(129), SITE(207455)), NM(80), SITE(207456)), TX(490))) {
{
(void)({ const Value t305904[] = {get(m3_124374, NM(129), SITE(207457)), get(m3_124374, NM(472), SITE(207458))}; call(G.handTo_6882, undefined, t305904, uint32_t(2)); });
(void)(G.passing_6881 = true);
(void)({ const Value t305905 = get(m3_124374, NM(129), SITE(207459)); ({ const Value t305906[] = {({ const Value t305907[] = {TX(5111), made(SHAPE(3287), {get(e_124372, NM(2575), SITE(207460))})}; construct(global(NM(2696), SITE(207461)), t305907, uint32_t(2)); })}; invoke(t305905, NM(2620), SITE(207462), t305906, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
}
} else {
(void)({ const Value t305908[] = {get(m3_124374, NM(129), SITE(207463))}; call(G.owe_6891, undefined, t305908, uint32_t(1)); });
}
return undefined;
}
// rules 196459
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124590 = ({ const Value t306859[] = {get(G.S43_6810, NM(677), SITE(208352)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306859, uint32_t(2)); }); Value fr_124591 = get(({ Value t306860 = G.LEVELS3_4808; element(t306860, get(G.S43_6810, NM(677), SITE(208353))); }), NM(710), SITE(208354));
return glue({TX(19436), (truthy(get(G.S43_6810, NM(654), SITE(208355))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t306861[] = {get(G.S43_6810, NM(677), SITE(208356)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306861, uint32_t(2)); }), TX(3039), (truthy(lengthOf(m3_124590, SITE(208357))) ? TX(19437) : TX(19438)), TX(2804), ({ const Value t306862 = Value(function(w24011, "", 1, {}, 2)); ({ const Value t306863[] = {({ const Value t306864 = G.GROUPS_4806; ({ const Value t306865[] = {Value(function(w24012, "", 1, {fr_124591, m3_124590}, 2))}; invoke(t306864, NM(16), SITE(208358), t306865, uint32_t(1)); }); })}; call(t306862, undefined, t306863, uint32_t(1)); }); })});
}
// function 196494
Value w24029(const Call& c) { Globals& G = *now_; (void)c;     Value k_124620 = c[0]; 
return ({ const Value t307016 = G.U_21; ({ const Value t307017[] = {k_124620}; invoke(t307016, NM(91), SITE(208502), t307017, uint32_t(1)); }); });
}
// function 196597
Value w24070(const Call& c) { (void)c;     Value k_124685 = c[0]; 
return Value((!equal(k_124685, TX(14320)) && !equal(k_124685, TX(14686))));
}
// inSight 197648
Value w24235(const Call& c) { Globals& G = *now_; (void)c;     Value e_124846 = c[0]; 
Value r4_124847 = ({ const Value t308164 = e_124846; invoke(t308164, NM(11), SITE(209468), nullptr, uint32_t(0)); }); Value q2_124848 = ({ const Value t308169 = ({ Value t308166; t308166 = ({ const Value t308168 = ({ const Value t308167[] = {e_124846}; call(G.rollOf_7176, undefined, t308167, uint32_t(1)); }); if (t308168.none()) goto L308165; invoke(t308168, NM(11), SITE(209469), nullptr, uint32_t(0)); }); L308165: t308166; }); truthy(t308169) ? t308169 : made(SHAPE(3304), {Value(0.0), global(NM(10), SITE(209470))}); });
return Value((({ Value t308170 = get(r4_124847, NM(13), SITE(209471)); less(t308170, Value((num(get(q2_124848, NM(13), SITE(209472))) - 2.0)), 3); }) && (({ Value t308171 = get(r4_124847, NM(2096), SITE(209473)); less(t308171, add(get(q2_124848, NM(2096), SITE(209474)), Value(2.0)), 2); }) || ({ Value t308174 = get(r4_124847, NM(13), SITE(209475)); less(t308174, ({ Value t308173 = get(q2_124848, NM(13), SITE(209476)); add(t308173, Value((({ Value t308172 = get(q2_124848, NM(2096), SITE(209477)); (num(t308172) - num(get(q2_124848, NM(13), SITE(209478)))); }) * 0.3))); }), 0); }))));
}
// function 197727
Value w24249(const Call& c) { (void)c;     Value e_124874 = c[0]; 
return ({ const Value t308283 = e_124874; ({ const Value t308284[] = {TX(19813)}; invoke(t308283, NM(2579), SITE(209544), t308284, uint32_t(1)); }); });
}
// function 197827
Value w24299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308397 = G.tour_7129; ({ const Value t308398[] = {TX(1400), Value(0.0)}; invoke(t308397, NM(737), SITE(209619), t308398, uint32_t(2)); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)w387, "mould.js:22 function"},
{(const void*)w425, "germanykit.js:10 area"},
{(const void*)f481, "waterface.js:40 body3"},
{(const void*)f535, "alpsview.js:10 flag"},
{(const void*)f563, "window.js:9 ink2"},
{(const void*)f779, "road.js:231 heavens"},
{(const void*)f793, "roadkit.js:83 boardAt"},
{(const void*)w855, "shadows.js:18 function"},
{(const void*)f875, "roadfine.js:20 disc2"},
{(const void*)w881, "roadfine.js:62 function"},
{(const void*)f909, "roadcars.js:173 limb4"},
{(const void*)f925, "roadsolid.js:20 bodies2"},
{(const void*)f950, "townlight.js:13 lightAt2"},
{(const void*)w1071, "figure.js:214 plug"},
{(const void*)w1139, "fauna.js:294 function"},
{(const void*)w1193, "stationroom.js:15 function"},
{(const void*)w1219, "stationroom.js:99 function"},
{(const void*)g1392, "stationlocal.js:81 function"}, {(const void*)w1392, "stationlocal.js:81 function"},
{(const void*)g1427, "stationlocal.js:103 function"}, {(const void*)w1427, "stationlocal.js:103 function"},
{(const void*)g1503, "stationlocal.js:149 function"}, {(const void*)w1503, "stationlocal.js:149 function"},
{(const void*)w1736, "stationrest.js:63 function"},
{(const void*)w1882, "stationmoon.js:30 function"},
{(const void*)f1956, "africabeasts.js:103 limb4"},
{(const void*)w1976, "cloudpaint.js:28 heaps"},
{(const void*)f1990, "leaf.js:8 clean"},
{(const void*)f1991, "skylight.js:9 above"},
{(const void*)f2005, "clouds.js:226 inside13"},
{(const void*)f2043, "drift.js:9 drift"},
{(const void*)w2211, "roadpaint.js:86 function"},
{(const void*)w2235, "roadpaint.js:111 function"},
{(const void*)f2311, "roadview.js:384 at19"},
{(const void*)f2377, "roadview.js:493 homes"},
{(const void*)f2514, "roadview.js:755 mountain"},
{(const void*)w2517, "roadview.js:757 function"},
{(const void*)w2743, "roadview.js:968 function"},
{(const void*)w2747, "alpsvillage.js:34 function"},
{(const void*)w2912, "nevadaland.js:162 function"},
{(const void*)w3012, "africalittles.js:104 function"},
{(const void*)f3105, "asiaview.js:113 tower3"},
{(const void*)f3168, "asiaview.js:437 r4"}, {(const void*)w3168, "asiaview.js:437 r4"},
{(const void*)f3260, "africaplaces.js:97 grid2"},
{(const void*)w3288, "floridaview.js:80 function"},
{(const void*)w3475, "mooncity.js:84 function"},
{(const void*)w3494, "mooncity.js:108 function"},
{(const void*)w3521, "mooncity.js:125 function"},
{(const void*)w3526, "mooncity.js:128 function"},
{(const void*)f3536, "mooncity.js:138 heap4"}, {(const void*)w3536, "mooncity.js:138 heap4"},
{(const void*)w3617, "mooncity.js:234 function"},
{(const void*)f3681, "moonlockview.js:95 at19"},
{(const void*)f3703, "moonrest.js:12 lockhouse"}, {(const void*)w3703, "moonrest.js:12 lockhouse"},
{(const void*)w3736, "dreamview.js:58 r"},
{(const void*)w3793, "japankit.js:170 function"},
{(const void*)w3839, "japantokyo.js:95 function"},
{(const void*)w3877, "japantokyo.js:161 function"},
{(const void*)f3892, "japantokyo.js:176 strip6"},
{(const void*)f4000, "japansights.js:90 gasholder"}, {(const void*)w4000, "japansights.js:90 gasholder"},
{(const void*)w4041, "japanview.js:12 function"},
{(const void*)w4084, "coarse.js:91 function"},
{(const void*)w4115, "bridges.js:48 function"},
{(const void*)w4235, "gorge.js:48 function"},
{(const void*)f4320, "terraces.js:6 want"},
{(const void*)f4325, "terraces.js:8 quad2"},
{(const void*)f4447, "sites.js:292 glider"},
{(const void*)w4511, "mend.js:19 function"},
{(const void*)f4555, "stop.js:35 dim15"},
{(const void*)w4623, "form3.js:113 function"},
{(const void*)f4792, "loose.js:32 hash3"},
{(const void*)f4896, "meet.js:128 P15"},
{(const void*)f4917, "gate.js:41 lie2"},
{(const void*)f4980, "wetland.js:24 clump"},
{(const void*)w5014, "skin.js:13 front"},
{(const void*)f5092, "solid.js:39 X"},
{(const void*)w5134, "solid.js:69 function"},
{(const void*)w5160, "solid.js:80 function"},
{(const void*)w5180, "solid.js:84 wide"},
{(const void*)f5237, "solid.js:145 V32"}, {(const void*)w5237, "solid.js:145 V32"},
{(const void*)f5309, "marks.js:14 rubber"},
{(const void*)w5325, "rear.js:31 function"},
{(const void*)f5373, "crash.js:129 tone3"},
{(const void*)f5395, "carbook.js:18 at19"},
{(const void*)w5466, "radio.js:23 function"},
{(const void*)w5470, "radio.js:24 function"},
{(const void*)w5711, "story.js:588 level"},
{(const void*)w5924, "career.js:805 function"},
{(const void*)f6017, "shopcal.js:10 car3"},
{(const void*)w6043, "shoprudy.js:31 function"},
{(const void*)w6095, "shopcar.js:54 function"},
{(const void*)w6133, "shopunder.js:33 at"},
{(const void*)w6173, "shopollie.js:66 function"},
{(const void*)w6177, "shopollie.js:69 function"},
{(const void*)w6269, "shopdrive.js:49 function"},
{(const void*)w6314, "shophome.js:64 function"},
{(const void*)f6509, "shopshed.js:283 mostly"},
{(const void*)w6570, "shopacts.js:39 function"},
{(const void*)w6632, "shopacts.js:133 fx"},
{(const void*)w6796, "storyart.js:153 function"},
{(const void*)w6945, "clocks.js:1 chief"},
{(const void*)w6978, "draw.js:43 function"},
{(const void*)w7047, "draw.js:210 function"},
{(const void*)w7115, "draw.js:303 lines"},
{(const void*)f7164, "dials2.js:12 topOf2"},
{(const void*)w7469, "dials.js:201 live"},
{(const void*)w7507, "dials.js:307 major"},
{(const void*)w7740, "clocks.js:215 function"},
{(const void*)f7784, "clocks.js:290 size2"},
{(const void*)w7862, "ready.js:18 step"},
{(const void*)w7967, "paint.js:80 function"},
{(const void*)f8028, "stands.js:16 g"},
{(const void*)w8063, "threewheel.js:49 function"},
{(const void*)w8078, "traffic.js:7 I"},
{(const void*)w8222, "traffic.js:289 function"},
{(const void*)w8358, "traffic.js:538 trunk"},
{(const void*)w8420, "traffic.js:645 lid"},
{(const void*)w8456, "eight.js:3 memo"},
{(const void*)w8482, "eight.js:168 rear"},
{(const void*)w8567, "bones.js:20 ARM"},
{(const void*)w8630, "carpipes.js:18 function"},
{(const void*)w8633, "carpipes.js:18 function"},
{(const void*)w8647, "carart.js:1430 arc"},
{(const void*)w8731, "young.js:29 LIT2"},
{(const void*)w8830, "bikes.js:103 rear"},
{(const void*)f9017, "cars3.js:69 g"},
{(const void*)w9045, "cars3.js:316 bonnet"},
{(const void*)w9076, "cars2.js:162 function"},
{(const void*)w9087, "cars2.js:227 front"},
{(const void*)w9191, "hoods.js:87 function"},
{(const void*)f9317, "eight.js:94 tube8"},
{(const void*)w9355, "blades.js:9 two4"},
{(const void*)w9356, "blades.js:9 one3"},
{(const void*)w9418, "form.js:38 moveTo"},
{(const void*)w9642, "peoples.js:51 wideOf"},
{(const void*)w9651, "pumproofs.js:22 set2"},
{(const void*)w9686, "pumproofs.js:42 reachOf"},
{(const void*)w9734, "germanystation.js:76 shop"},
{(const void*)f9785, "alpsview.js:54 foot8"},
{(const void*)w9837, "alpsview.js:135 woodpile"},
{(const void*)w9863, "alpsview.js:160 krampus"},
{(const void*)w9989, "germanyland.js:41 saw"},
{(const void*)w10001, "germanyland.js:56 behind"},
{(const void*)w10173, "road.js:7 function"},
{(const void*)w10194, "roadlamps.js:14 whiteAt"},
{(const void*)f10228, "roadside.js:55 grow3"},
{(const void*)w10246, "roadside.js:91 function"},
{(const void*)w10269, "roadside.js:129 function"},
{(const void*)w10382, "roadfine.js:6 hairOf"},
{(const void*)w10435, "roadcars.js:82 bikes"},
{(const void*)w10456, "roadhorn.js:18 side"},
{(const void*)w10463, "roadhorn.js:49 see"},
{(const void*)w10544, "roadyard.js:25 slope"},
{(const void*)w10554, "roadyard.js:67 function"},
{(const void*)w10604, "roadknown.js:6 constructor"},
{(const void*)w10620, "roadsolid.js:49 ours"},
{(const void*)w10626, "roadsolid.js:66 step"},
{(const void*)w10629, "roadroom.js:11 slide"},
{(const void*)w10657, "roadroom.js:63 function"},
{(const void*)w10667, "roadhand.js:14 lane"},
{(const void*)w10701, "roadhand.js:86 want"},
{(const void*)w10750, "roadpast.js:22 run"},
{(const void*)w10792, "traffic.js:37 room"},
{(const void*)w10832, "traffic.js:139 function"},
{(const void*)w10849, "traffic.js:239 free"},
{(const void*)w10857, "roadlife.js:21 things3"},
{(const void*)w10860, "massif.js:11 at"},
{(const void*)w10991, "figure.js:12 cross"},
{(const void*)w11139, "fauna.js:122 build3"},
{(const void*)w11268, "roadstop.js:48 tint"},
{(const void*)w11383, "stationwild.js:7 ride3"},
{(const void*)g11428, "stationplays.js:89 function"}, {(const void*)w11428, "stationplays.js:89 function"},
{(const void*)w11591, "stationlife.js:142 trip"},
{(const void*)w11620, "stationlife.js:177 function"},
{(const void*)w11680, "stationlife.js:247 box"},
{(const void*)w11755, "roadsky.js:41 function"},
{(const void*)w11803, "roadherd.js:63 function"},
{(const void*)w11807, "shopwrecks.js:1 blown"},
{(const void*)w11832, "shopthings.js:1 boxstand"},
{(const void*)w11962, "clouds.js:114 side4"},
{(const void*)w11986, "clouds.js:178 work"},
{(const void*)w11997, "weather.js:64 function"},
{(const void*)w12024, "weather.js:145 blows"},
{(const void*)w12041, "weather.js:220 gritted"},
{(const void*)w12146, "weatherview.js:58 veilOver"},
{(const void*)w12179, "weatherview.js:119 function"},
{(const void*)w12206, "shopthings.js:22 in"},
{(const void*)w12331, "shopwrecks.js:77 function"},
{(const void*)w12422, "roaddust.js:82 paint"},
{(const void*)w12447, "light.js:25 near42"},
{(const void*)w12641, "alpsvillage.js:12 terrace2"},
{(const void*)w12654, "alpsvillage.js:19 lift"},
{(const void*)w12718, "alpsland.js:37 has"},
{(const void*)w12871, "nevadaview.js:22 flick2"},
{(const void*)w13028, "nevadaland.js:6 function"},
{(const void*)w13102, "nevadaregions.js:6 snowy5"},
{(const void*)w13306, "nevadalittles.js:12 day7"},
{(const void*)w13325, "nevadalittles.js:27 r"},
{(const void*)f13485, "nevadacity.js:65 dep"},
{(const void*)f13505, "nevadacity.js:110 h4"},
{(const void*)f13561, "africaplants.js:23 at19"},
{(const void*)w13581, "africaplants.js:35 fig"},
{(const void*)w13584, "africaplants.js:35 function"},
{(const void*)w13673, "africalittles.js:60 bikeman"},
{(const void*)w13689, "africalittles.js:71 tyreman"},
{(const void*)f13737, "africaview.js:25 X"},
{(const void*)w13747, "africaview.js:31 function"},
{(const void*)w13844, "stalls.js:24 streetAll"},
{(const void*)w13868, "africamarket.js:21 firewood"},
{(const void*)w13906, "africamarket.js:56 behind4"},
{(const void*)w13934, "asiaview.js:19 function"},
{(const void*)w14001, "asiaview.js:216 foot4"},
{(const void*)w14050, "asiaview.js:330 bigmarket"},
{(const void*)w14071, "asiaview.js:359 dogs"},
{(const void*)w14075, "asiaview.js:364 pupils"},
{(const void*)w14090, "asiaview.js:389 waterlights"},
{(const void*)w14158, "asiaplaces.js:170 posthall"},
{(const void*)w14205, "asiaplaces.js:216 function"},
{(const void*)w14280, "africaplaces.js:142 function"},
{(const void*)w14297, "africaplaces.js:162 squarefire"},
{(const void*)w14322, "africaplaces.js:188 berghouse"},
{(const void*)w14350, "africaplaces.js:227 clovemats"},
{(const void*)w14360, "africa.js:8 function"},
{(const void*)w14382, "africa.js:32 function"},
{(const void*)w14406, "africa.js:114 species"},
{(const void*)w14433, "asiabazaar.js:11 cart"},
{(const void*)w14493, "asiabazaar.js:76 function"},
{(const void*)w14507, "asia.js:11 wood2"},
{(const void*)w14552, "floridaview.js:8 boat2"},
{(const void*)w14571, "floridaview.js:28 seaoats"},
{(const void*)w14586, "floridaview.js:47 function"},
{(const void*)w14614, "floridaview.js:165 condos"},
{(const void*)w15053, "moonplace.js:25 chapter"},
{(const void*)w15109, "moonstamp.js:70 low"},
{(const void*)f15262, "mooncity.js:127 P15"}, {(const void*)w15262, "mooncity.js:127 P15"},
{(const void*)w15267, "mooncity.js:127 height"},
{(const void*)w15271, "mooncity.js:134 spot3"},
{(const void*)w15293, "mooncity.js:244 apply"},
{(const void*)w15325, "moonlockview.js:60 hexa"},
{(const void*)f15354, "moonsights.js:10 arc2"},
{(const void*)w15477, "dreamview.js:161 suitrack"},
{(const void*)w15529, "japankit.js:21 meadow2"},
{(const void*)w15535, "japankit.js:47 soft6"},
{(const void*)w15623, "japantokyo.js:153 neon"},
{(const void*)w15663, "japansights.js:8 crowd3"},
{(const void*)w15689, "japanplaces.js:33 koiriver"},
{(const void*)w15853, "japanlittles.js:107 function"},
{(const void*)w15948, "japan.js:25 SHORE2"},
{(const void*)w16002, "track.js:60 near"},
{(const void*)w16083, "bridges.js:36 function"},
{(const void*)f16161, "roofs.js:70 head6"},
{(const void*)w16207, "rails.js:23 at"},
{(const void*)w16249, "portal.js:28 styleOf"},
{(const void*)w16398, "sites.js:228 function"},
{(const void*)w16430, "mend.js:9 function"},
{(const void*)w16440, "stakes.js:3 dim11"},
{(const void*)w16473, "close.js:17 stone"},
{(const void*)w16551, "moon.js:74 function"},
{(const void*)w16676, "moon.js:158 molten"},
{(const void*)w16891, "cast.js:44 stride"},
{(const void*)w16926, "scene.js:13 function"},
{(const void*)w16940, "scene.js:45 constructor"},
{(const void*)w17026, "scene.js:190 function"},
{(const void*)w17151, "scene.js:294 function"},
{(const void*)f17185, "scene.js:329 r4"},
{(const void*)w17244, "scene.js:413 legs"},
{(const void*)f17249, "scene.js:426 run9"},
{(const void*)w17321, "pen.js:13 path3"},
{(const void*)w17375, "out.js:6 function"},
{(const void*)w17492, "rules.js:40 function"},
{(const void*)w17515, "fallen.js:18 one"},
{(const void*)w17520, "herd.js:10 function"},
{(const void*)w17522, "herd.js:13 drop"},
{(const void*)f17572, "moonview.js:72 quad2"},
{(const void*)w17632, "marks.js:9 feet2"},
{(const void*)w17637, "others.js:15 stands2"},
{(const void*)w17711, "view.js:6 unit4"},
{(const void*)w17727, "view.js:21 function"},
{(const void*)w17771, "view.js:83 function"},
{(const void*)f18039, "scene.js:384 see3"},
{(const void*)w18278, "order.js:15 function"},
{(const void*)w18368, "ground.js:24 stretch2"},
{(const void*)w18411, "link.js:43 function"},
{(const void*)w18438, "wheel.js:29 fresh"},
{(const void*)w18507, "eveningroad.js:14 not"},
{(const void*)w18562, "evening.js:116 told"},
{(const void*)w18591, "crowd.js:132 worry"},
{(const void*)w18704, "surroundlife.js:36 function"},
{(const void*)w18737, "surroundlife.js:71 function"},
{(const void*)w18771, "surroundlife.js:107 function"},
{(const void*)w18782, "surroundlife.js:118 function"},
{(const void*)w18819, "surroundlife.js:158 function"},
{(const void*)w18913, "surround.js:46 function"},
{(const void*)w18987, "surround.js:123 function"},
{(const void*)w19014, "surround.js:152 function"},
{(const void*)w19090, "surround.js:241 old3"},
{(const void*)w19134, "station.js:37 stop"},
{(const void*)w19174, "station.js:127 function"},
{(const void*)w19218, "station.js:206 function"},
{(const void*)w19406, "stage.js:75 function"},
{(const void*)w19537, "venue.js:143 storeys"},
{(const void*)w19772, "tour.js:34 leaping"},
{(const void*)w19798, "tour.js:77 function"},
{(const void*)w19832, "tour.js:164 function"},
{(const void*)w19844, "tour.js:215 above"},
{(const void*)w19846, "tour.js:218 frame"},
{(const void*)w19873, "tour.js:263 function"},
{(const void*)f19880, "tour.js:265 peak3"}, {(const void*)w19880, "tour.js:265 peak3"},
{(const void*)w19914, "tilt.js:13 function"},
{(const void*)w19977, "hello.js:49 rest"},
{(const void*)w20018, "pad.js:39 raw"},
{(const void*)w20062, "track.js:11 constructor"},
{(const void*)w20076, "others.js:39 round"},
{(const void*)w20117, "heat.js:60 weather"},
{(const void*)w20123, "heat.js:86 report"},
{(const void*)w20166, "story.js:68 then"},
{(const void*)w20210, "story.js:147 ask"},
{(const void*)w20300, "story.js:305 then"},
{(const void*)w20326, "story.js:348 act"},
{(const void*)w20393, "story.js:462 function"},
{(const void*)w20476, "career.js:121 faultOf"},
{(const void*)w20592, "career.js:409 function"},
{(const void*)w20629, "career.js:489 text"},
{(const void*)w20639, "career.js:492 title"},
{(const void*)w20640, "career.js:492 text"},
{(const void*)w20712, "career.js:555 function"},
{(const void*)w20747, "career.js:581 part"},
{(const void*)w20773, "career.js:607 function"},
{(const void*)w20804, "career.js:644 tyrePrice"},
{(const void*)w20956, "career.js:1024 function"},
{(const void*)w20967, "career.js:1028 function"},
{(const void*)w21131, "shoprudy.js:61 function"},
{(const void*)w21141, "shoprudy.js:65 function"},
{(const void*)w21190, "shopcar.js:40 function"},
{(const void*)w21196, "shopmarta.js:6 put"},
{(const void*)w21202, "shopmarta.js:35 function"},
{(const void*)w21452, "shophome.js:1 RARE"},
{(const void*)w21525, "shophome.js:5 S36"},
{(const void*)w21646, "shophome.js:139 function"},
{(const void*)w21769, "shopshed.js:156 function"},
{(const void*)w21791, "shopshed.js:291 bow3"},
{(const void*)w21824, "shopacts.js:170 mix"},
{(const void*)g22004, "shopsound.js:30 get"}, {(const void*)w22004, "shopsound.js:30 get"},
{(const void*)w22006, "shopsound.js:30 function"},
{(const void*)w22143, "shop.js:116 function"},
{(const void*)w22392, "firstplaces.js:155 sign"},
{(const void*)w22426, "firstevening.js:47 wake"},
{(const void*)w22476, "firstevening.js:155 lamp"},
{(const void*)w22585, "tin.js:110 function"},
{(const void*)w22629, "lastweek.js:91 function"},
{(const void*)w22768, "weekcard.js:146 function"},
{(const void*)w22959, "storyart.js:94 function"},
{(const void*)w23084, "storyart.js:158 pit2"},
{(const void*)w23102, "storyart.js:172 clockhand"},
{(const void*)w23110, "storyart.js:174 function"},
{(const void*)w23151, "storyart.js:190 live"},
{(const void*)w23181, "storyart.js:201 function"},
{(const void*)w23195, "storyart.js:205 over"},
{(const void*)w23299, "storyview.js:24 NAME3"},
{(const void*)w23322, "storyview.js:65 point"},
{(const void*)w23325, "storyview.js:68 frame"},
{(const void*)w23363, "roadpages.js:48 function"},
{(const void*)w23405, "roadcards.js:53 gantry"},
{(const void*)w23441, "roadcards.js:79 function"},
{(const void*)w23455, "roadcards.js:85 tow"},
{(const void*)w23496, "careerview.js:8 coatIn"},
{(const void*)w23577, "careerview.js:147 function"},
{(const void*)w23663, "careerview.js:240 thumbs"},
{(const void*)w23765, "main.js:91 keepTank"},
{(const void*)w23822, "main.js:245 function"},
{(const void*)w24010, "main.js:423 rules"},
{(const void*)w24029, "main.js:431 function"},
{(const void*)w24070, "main.js:465 function"},
{(const void*)w24235, "main.js:608 inSight"},
{(const void*)w24249, "main.js:621 function"},
{(const void*)w24299, "main.js:636 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
