#include "game.hpp"
// function 9260
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8809 = c.fn->held_()[0]; Box* nx_8816 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8810 = c.fn->held_()[2]; Box* ny_8817 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8820 = c[0]; 
return ({ const Value t413[] = {t2_8820, Value((num(x_8809) - (num(nx_8816->v) * 0.02))), Value((num(y_8810) - (num(ny_8817->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// function 9584
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_9042 = truthy(c.fn->held_()[0]); const Value b_9041 = c.fn->held_()[1]; const Value a2_9040 = c.fn->held_()[2];  Value i_9043 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_9043, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_9042 ? Value((({ Value t621 = get(i_9043, NM(7), SITE(291)); less(t621, add(b_9041, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_9043, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_9043, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_9040) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_9040, b_9041}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_9043}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// make6 19389
Value f172(Value at19_9832, Value d_9823, Value p_9824, Value foot8_9825, double s2_9826, Value gloss_9828, Value key7_9829) { Globals& G = *now_; 
Value q2_9833 = null;
{ try {
(void)(q2_9833 = f175(d_9823, p_9824, foot8_9825, s2_9826, gloss_9828));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9833 = null);
} }
if (truthy(q2_9833)) {
{
(void)({ Value t2305 = q2_9833; ({ const Value t2304 = (truthy(at19_9832) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9833; ({ const double t2306 = (truthy(at19_9832) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9829, q2_9833}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9833;
}
Value w172(const Call& c) { (void)c; const Value d_9823 = c.fn->held_()[0]; const Value p_9824 = c.fn->held_()[1]; const Value foot8_9825 = c.fn->held_()[2]; const double s2_9826 = num(c.fn->held_()[3]); const Value gloss_9828 = c.fn->held_()[4]; const Value key7_9829 = c.fn->held_()[5]; return Value(f172(c[0], d_9823, p_9824, foot8_9825, s2_9826, gloss_9828, key7_9829)); }
// pose 19698
Value f185(Value s2_10015) { Globals& G = *now_; 
Value B14_10016 = G.BODY_624; double L5_10017 = ({ Value t2676 = get(s2_10015, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_10018 = listed({element(get(s2_10015, NM(246), SITE(1200)), 0.0), element(get(s2_10015, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_10019 = listed({Value(std::sin(L5_10017)), Value(std::cos(L5_10017)), Value(0.0)}); Value C7_10020 = ({ const Value t2677[] = {H7_10018, up6_10019, get(B14_10016, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_10021 = ({ Value t2679 = ({ const Value t2678 = get(s2_10015, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_10015, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_10022 = ({ const Value t2680[] = {C7_10020, listed({Value(std::sin(nk2_10021)), Value(std::cos(nk2_10021)), Value(0.0)}), get(B14_10016, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_10023 = ({ const Value t2681 = get(s2_10015, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_10024 = ({ const Value t2682 = get(s2_10015, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_10025 = ({ Value t2684 = ({ const Value t2683 = get(s2_10015, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_10026 = listed({Value(std::cos(f3_10025)), Value(std::sin(f3_10025)), Value(0.0)}); Value fu_10027 = listed({Value((-std::sin(f3_10025))), Value(std::cos(f3_10025)), Value(0.0)});
Value arms_10028 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_10020, s2_10015, B14_10016, out10_10023}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_10029 = ((!truthy(get(s2_10015, NM(252), SITE(1211))) && !truthy(get(s2_10015, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_10015, al_10026, B14_10016, fu_10027, H7_10018, kn_10024}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_10018, up6_10019, C7_10020, head6_10022, Value(({ Value t2690 = ({ const Value t2689 = get(s2_10015, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_10015, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_10028, legs_10029, s2_10015});
}
// at19 19903
Value f207(double a2_10164, double e_10165, double b_10166, Value up6_10161, Value c2_10155, Value r4_10156, Value ax2_10162) { Globals& G = *now_; 
Value o_10167 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10161, Value(std::cos(a2_10164))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10164))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10155, o_10167, add(r4_10156, Value((1.5 * std::cos(b_10166))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10162, Value((1.5 * std::sin(b_10166)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10167, Value(std::cos(b_10166))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10162, Value(std::sin(b_10166))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// function 24053
Value w302(const Call& c) { (void)c;     Value h4_10849 = c[0]; 
return h4_10849;
}
// grade 24494
Value f333(double r0_10999, double r12_11000, Value L5_11001, Value ctx_10778, Value tone3_10796) { 
Value g_11002 = ({ const Value t4918 = ctx_10778; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10999), Value(0.0), Value(0.0), Value(r12_11000)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_11001); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_11003 = element(t4921, 0.0); Value h4_11004 = element(t4921, 1.0);
(void)({ const Value t4922 = g_11002; ({ const Value t4923[] = {t_11003, ({ const Value t4924[] = {h4_11004}; call(tone3_10796, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_11002;
}
// over25 37770
Value f386(Value k_11356, Value light5_11357, Value c2_11346, Value O2_11348, Value was_11349) { 
Value own9_11358 = (truthy(({ const Value t5864 = get(get(global(NM(50), SITE(3547)), NM(465), SITE(3548)), NM(466), SITE(3549)); ({ const Value t5865[] = {c2_11346, k_11356}; invoke(t5864, NM(467), SITE(3550), t5865, uint32_t(2)); }); })) ? element(c2_11346, k_11356) : null);
(void)f385(k_11356, Value(function(w387, "", 0, {own9_11358, O2_11348, k_11356, light5_11357}, 0)), c2_11346, was_11349);
return undefined;
}
// plate3 41207
Value f527(Value K2_12462, Value B14_12463, Value q2_12464) { Globals& G = *now_; 
Value n3_12465 = get(get(K2_12462, NM(207), SITE(4821)), NM(65), SITE(4822)); Value size2_12467 = ({ const Value t7899[] = {get(q2_12464, NM(174), SITE(4823)), Value((num(get(q2_12464, NM(4), SITE(4824))) - 0.5)), Value((num(get(q2_12464, NM(140), SITE(4825))) * 0.78))}; call(G.fitOf_1205, undefined, t7899, uint32_t(3)); });
if (truthy(get(q2_12464, NM(602), SITE(4826)))) {
(void)({ const Value t7900 = B14_12463; ({ const Value t7901[] = {Value(((-num(get(q2_12464, NM(4), SITE(4827)))) / 2.0)), Value(0.0), get(q2_12464, NM(4), SITE(4828)), get(q2_12464, NM(140), SITE(4829)), (less(n3_12465, Value(0.01), 1) ? ({ const Value t7902 = K2_12462; ({ const Value t7903[] = {f528(get(q2_12464, NM(602), SITE(4830)), K2_12462), ({ const Value t7904 = get(q2_12464, NM(488), SITE(4831)); truthy(t7904) ? t7904 : get(q2_12464, NM(602), SITE(4832)); }), Value(((truthy(get(q2_12464, NM(488), SITE(4833))) ? 0.9 : 0.5) * num(n3_12465)))}; invoke(t7902, NM(480), SITE(4834), t7903, uint32_t(3)); }); }) : f528(get(q2_12464, NM(602), SITE(4835)), K2_12462)), Value(false)}; invoke(t7900, NM(120), SITE(4836), t7901, uint32_t(6)); }); });
}
if (truthy(({ const Value t7905 = get(q2_12464, NM(452), SITE(4837)); !truthy(t7905) ? t7905 : Value(less(n3_12465, Value(0.3), 0)); }))) {
(void)({ const Value t7906[] = {B14_12463, get(q2_12464, NM(174), SITE(4838)), Value(0.0), Value((({ Value t7907 = get(q2_12464, NM(140), SITE(4839)); (num(t7907) - (num(size2_12467) * 0.72)); }) / 2.0)), size2_12467, ({ const Value t7908 = K2_12462; ({ const Value t7909[] = {f528(get(q2_12464, NM(452), SITE(4840)), K2_12462)}; invoke(t7908, NM(479), SITE(4841), t7909, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t7906, uint32_t(6)); });
}
(void)({ const Value t7910 = B14_12463; ({ const Value t7911[] = {get(q2_12464, NM(174), SITE(4842)), Value(0.0), Value((({ Value t7912 = get(q2_12464, NM(140), SITE(4843)); (num(t7912) - (num(size2_12467) * 0.72)); }) / 2.0)), size2_12467, ({ const Value t7913 = K2_12462; ({ const Value t7914[] = {(less(n3_12465, Value(0.01), 1) ? ({ const Value t7915 = K2_12462; ({ const Value t7916[] = {f528(get(q2_12464, NM(190), SITE(4844)), K2_12462), ({ const Value t7917 = get(q2_12464, NM(66), SITE(4845)); truthy(t7917) ? t7917 : get(q2_12464, NM(190), SITE(4846)); }), Value((0.85 * num(n3_12465)))}; invoke(t7915, NM(480), SITE(4847), t7916, uint32_t(3)); }); }) : f528(get(q2_12464, NM(190), SITE(4848)), K2_12462)), Value(1.0)}; invoke(t7913, NM(479), SITE(4849), t7914, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t7910, NM(39), SITE(4850), t7911, uint32_t(7)); }); });
return undefined;
}
// goods 43547
Value w561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12769 = c[0]; Value P15_12770 = c[1]; Value a2_12771 = c[2]; Value b_12772 = c[3]; Value w_12773 = c[4]; Value h4_12774 = c[5]; Value t8679 = c[6]; if (t8679.undef()) t8679 = Value(object()); const Value t8680 = t8679; needObject(t8680); Value t8681 = get(t8680, NM(603), SITE(5351)); if (t8681.undef()) t8681 = TX(2); Value what_12775 = t8681; Value t8682 = get(t8680, NM(516), SITE(5352)); if (t8682.undef()) t8682 = Value(1.0); Value seed2_12776 = t8682; Value t8683 = get(t8680, NM(137), SITE(5353)); if (t8683.undef()) t8683 = Value(1.0); Value open11_12777 = t8683; 
if (((less(get(P15_12770, NM(302), SITE(5354)), Value(4.0), 0) || less(w_12773, Value(1.0), 0)) || less(h4_12774, Value(1.0), 0))) {
return undefined;
}
const Value t8684 = K2_12769; needObject(t8684); Value L5_12778 = get(t8684, NM(207), SITE(5355)); double on14_12780 = (num(open11_12777) * num(get(L5_12778, NM(65), SITE(5356)))); Value kind3_12781 = ({ const Value t8685[] = {what_12775, seed2_12776}; call(G.kindOf3_1312, undefined, t8685, uint32_t(2)); });

const Value t8686 = K2_12769; needObject(t8686); Value c2_12784 = get(t8686, NM(186), SITE(5357)); Value x02_12785 = ({ const Value t8687 = P15_12770; ({ const Value t8688[] = {a2_12771}; invoke(t8687, NM(481), SITE(5358), t8688, uint32_t(1)); }); }); Value x12_12786 = ({ const Value t8689 = P15_12770; ({ const Value t8690[] = {add(a2_12771, w_12773)}; invoke(t8689, NM(481), SITE(5359), t8690, uint32_t(1)); }); }); Value y02_12787 = ({ const Value t8691 = P15_12770; ({ const Value t8692[] = {add(b_12772, h4_12774)}; invoke(t8691, NM(485), SITE(5360), t8692, uint32_t(1)); }); }); Value y12_12788 = ({ const Value t8693 = P15_12770; ({ const Value t8694[] = {b_12772}; invoke(t8693, NM(485), SITE(5361), t8694, uint32_t(1)); }); }); Value G23_12789 = ({ const Value t8695 = c2_12784; ({ const Value t8696[] = {Value(0.0), y02_12787, Value(0.0), y12_12788}; invoke(t8695, NM(301), SITE(5362), t8696, uint32_t(4)); }); });
(void)({ const Value t8697 = G23_12789; ({ const Value t8698[] = {Value(0.0), ({ const Value t8699 = K2_12769; ({ const Value t8700[] = {G.LAMP_1302, Value((0.34 * on14_12780))}; invoke(t8699, NM(479), SITE(5363), t8700, uint32_t(2)); }); })}; invoke(t8697, NM(45), SITE(5364), t8698, uint32_t(2)); }); });
(void)({ const Value t8701 = G23_12789; ({ const Value t8702[] = {Value(0.3), ({ const Value t8703 = K2_12769; ({ const Value t8704[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_12780))}; invoke(t8703, NM(479), SITE(5365), t8704, uint32_t(2)); }); })}; invoke(t8701, NM(45), SITE(5366), t8702, uint32_t(2)); }); });
(void)({ const Value t8705 = G23_12789; ({ const Value t8706[] = {Value(1.0), ({ const Value t8707 = K2_12769; ({ const Value t8708[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_12780) + 0.08))}; invoke(t8707, NM(479), SITE(5367), t8708, uint32_t(2)); }); })}; invoke(t8705, NM(45), SITE(5368), t8706, uint32_t(2)); }); });
(void)({ const Value t8709 = G23_12789; set(c2_12784, NM(27), t8709, SITE(5369)); t8709; });
(void)({ const Value t8710 = c2_12784; invoke(t8710, NM(119), SITE(5370), nullptr, uint32_t(0)); });
(void)({ const Value t8711 = c2_12784; ({ const Value t8712[] = {x02_12785, y02_12787}; invoke(t8711, NM(326), SITE(5371), t8712, uint32_t(2)); }); });
(void)({ const Value t8713 = c2_12784; ({ const Value t8714[] = {x12_12786, y02_12787}; invoke(t8713, NM(276), SITE(5372), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_12784; ({ const Value t8716[] = {x12_12786, y12_12788}; invoke(t8715, NM(276), SITE(5373), t8716, uint32_t(2)); }); });
(void)({ const Value t8717 = c2_12784; ({ const Value t8718[] = {x02_12785, y12_12788}; invoke(t8717, NM(276), SITE(5374), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_12784; invoke(t8719, NM(277), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8720 = c2_12784; invoke(t8720, NM(204), SITE(5376), nullptr, uint32_t(0)); });

if (equal(kind3_12781, TX(567))) {
{
double n3_12810 = Jmax(2.0, Jround((num(h4_12774) / 0.55))); double d_12811 = ((num(h4_12774) * 0.86) / n3_12810);
{ double j_12812 = 0.0;
for (; (j_12812 < n3_12810); (j_12812 = (j_12812 + 1.0))) {
{
double y_12813 = (0.08 + (j_12812 * d_12811));
(void)({ double t8722 = (num(w_12773) - 0.24); f566(0.12, y_12813, Value(t8722), 0.05, G.WOOD2_1307, 0.75, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
{ double x_12814 = 0.2; double e_12815 = 0.0;
for (; ({ double t8724 = x_12814; (t8724 < (num(w_12773) - 0.4)); }); (e_12815 = (e_12815 + 1.0))) {
{
double u_12816 = (0.1 + (0.16 * num(({ double t8725 = e_12815; f562(t8725, j_12812, seed2_12776); })))); double v_12817 = (d_12811 * (0.42 + (0.38 * num(({ double t8726 = e_12815; f562(t8726, (j_12812 + 9.0), seed2_12776); })))));
if (less(({ double t8727 = e_12815; f562(t8727, (j_12812 + 20.0), seed2_12776); }), Value(0.86), 0)) {
(void)({ double t8730 = x_12814; f566(t8730, (y_12813 + 0.05), Value(u_12816), v_12817, ({ Value t8729 = G.BOOKS_1304; element(t8729, double(i32((num(({ double t8728 = e_12815; f562(t8728, (j_12812 + 30.0), seed2_12776); })) * 6.0)) | i32(0.0))); }), 0.82, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
(void)(x_12814 = (x_12814 + (u_12816 + 0.035)));
}
} }
}
} }
if ((less(w_12773, Value(2.4), 1) && less(f562(5.0, MISSING, seed2_12776), Value(0.7), 0))) {
(void)f567((num(w_12773) * (0.25 + (0.5 * num(f562(6.0, MISSING, seed2_12776))))), 7.0, MISSING, P15_12770, a2_12771, b_12772, seed2_12776, K2_12769, L5_12778, on14_12780);
}
}
} else {
if (equal(kind3_12781, TX(568))) {
{
{ double j_12818 = 0.0;
for (; (j_12818 < 3.0); (j_12818 = (j_12818 + 1.0))) {
{
double y_12819 = (0.3 + ((j_12818 * num(h4_12774)) * 0.27));
(void)({ double t8732 = (num(w_12773) - 0.3); f566(0.15, y_12819, Value(t8732), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
{ double x_12820 = 0.3; double e_12821 = 0.0;
for (; ({ double t8734 = x_12820; (t8734 < (num(w_12773) - 0.35)); }); (e_12821 = (e_12821 + 1.0)), (void)(x_12820 = (x_12820 + 0.34))) {
if (less(({ double t8735 = e_12821; f562(t8735, j_12818, seed2_12776); }), Value(0.74), 0)) {
{
(void)({ double t8739 = x_12820; double t8740 = (0.1 + (0.1 * num(({ double t8736 = e_12821; f562(t8736, (j_12818 + 4.0), seed2_12776); })))); f566(t8739, (y_12819 + 0.045), Value(0.2), t8740, ({ Value t8738 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t8738, double(i32((num(({ double t8737 = double(i32(e_12821) >> (u32(2.0) & 31)); f562(t8737, (j_12818 + 8.0), seed2_12776); })) * 3.0)) | i32(0.0))); }), 0.8, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
(void)({ double t8742 = (x_12820 + 0.06); double t8743 = ((y_12819 + 0.13) + (0.1 * num(({ double t8741 = e_12821; f562(t8741, (j_12818 + 4.0), seed2_12776); })))); f566(t8742, t8743, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
}
} }
}
} }
if (less(w_12773, Value(2.2), 1)) {
(void)f567((num(w_12773) * (0.3 + (0.5 * num(f562(6.0, MISSING, seed2_12776))))), 7.0, MISSING, P15_12770, a2_12771, b_12772, seed2_12776, K2_12769, L5_12778, on14_12780);
}
}
} else {
if (equal(kind3_12781, TX(569))) {
{
double n3_12822 = Jmax(1.0, Jround((num(w_12773) / 1.25)));
(void)f566(0.0, 0.0, w_12773, 0.16, G.WOOD2_1307, 0.7, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
{ double e_12823 = 0.0;
for (; (e_12823 < n3_12822); (e_12823 = (e_12823 + 1.0))) {
{
double x_12824 = ((num(w_12773) * (e_12823 + 0.5)) / n3_12822); Value q2_12825 = ({ Value t8745 = G.CLOTH2_1305; element(t8745, double(i32((num(f562(e_12823, 1.0, seed2_12776)) * 6.0)) | i32(0.0))); }); double t_12826 = Jmin((num(h4_12774) - 0.1), 1.62);
if (less(f562(e_12823, 2.0, seed2_12776), Value(0.78), 0)) {
{
(void)({ const Value t8746 = P15_12770; ({ const Value t8747[] = {listed({listed({Value((num(add(a2_12771, Value(x_12824))) - 0.24)), add(b_12772, Value((t_12826 * 0.84)))}), listed({add(add(a2_12771, Value(x_12824)), Value(0.24)), add(b_12772, Value((t_12826 * 0.84)))}), listed({add(add(a2_12771, Value(x_12824)), Value(0.17)), add(b_12772, Value((t_12826 * 0.58)))}), listed({add(add(a2_12771, Value(x_12824)), Value(0.26)), add(b_12772, Value((t_12826 * 0.34)))}), listed({Value((num(add(a2_12771, Value(x_12824))) - 0.26)), add(b_12772, Value((t_12826 * 0.34)))}), listed({Value((num(add(a2_12771, Value(x_12824))) - 0.17)), add(b_12772, Value((t_12826 * 0.58)))})}), f563(q2_12825, 0.85, K2_12769, L5_12778, on14_12780), Value(false)}; invoke(t8746, NM(487), SITE(5377), t8747, uint32_t(3)); }); });
(void)f566((x_12824 - 0.07), (t_12826 * 0.84), Value(0.14), (t_12826 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
(void)f566((x_12824 - 0.03), 0.16, Value(0.06), ((t_12826 * 0.34) - 0.16), G.DARK5_1308, 0.6, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
}
} else {
{
(void)f566((x_12824 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1307, 0.8, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
{ double i_12827 = 0.0;
for (; (i_12827 < 3.0); (i_12827 = (i_12827 + 1.0))) {
(void)({ double t8752 = ((x_12824 - 0.34) + (i_12827 * 0.24)); double t8753 = (0.12 + (0.2 * num(({ double t8749 = e_12823; f562(t8749, (i_12827 + 5.0), seed2_12776); })))); f566(t8752, 0.66, Value(0.18), t8753, ({ Value t8751 = G.CLOTH2_1305; element(t8751, double(i32((num(({ double t8750 = e_12823; f562(t8750, (i_12827 + 11.0), seed2_12776); })) * 6.0)) | i32(0.0))); }), 0.9, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_12781, TX(86))) {
{
{ double x_12828 = 0.25; double e_12829 = 0.0;
for (; ({ double t8755 = x_12828; (t8755 < (num(w_12773) - 0.3)); }); (e_12829 = (e_12829 + 1.0)), (void)(x_12828 = (x_12828 + 0.42))) {
{
double v_12830 = ({ double t8756 = (0.28 + (0.5 * double(i32(e_12829) & i32(1.0)))); (t8756 + (0.2 * num(f562(e_12829, 1.0, seed2_12776)))); }); Value q2_12831 = ({ Value t8757 = G.BLOOM_1306; element(t8757, double(i32((num(f562(e_12829, 2.0, seed2_12776)) * 4.0)) | i32(0.0))); });
(void)({ double t8758 = (x_12828 - 0.13); f566(t8758, 0.0, Value(0.26), v_12830, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
(void)({ const Value t8759 = P15_12770; ({ const Value t8760[] = {listed({listed({Value((num(add(a2_12771, Value(x_12828))) - 0.1)), add(b_12772, Value(v_12830))}), listed({add(add(a2_12771, Value(x_12828)), Value(0.1)), add(b_12772, Value(v_12830))}), listed({add(add(a2_12771, Value(x_12828)), Value(0.27)), add(add(b_12772, Value(v_12830)), Value(0.36))}), listed({Value((num(add(a2_12771, Value(x_12828))) - 0.27)), add(add(b_12772, Value(v_12830)), Value(0.36))})}), f563(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_12769, L5_12778, on14_12780), Value(false)}; invoke(t8759, NM(487), SITE(5378), t8760, uint32_t(3)); }); });
for (Walk t8761(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t8761.next();) { Value d_12832 = t8761.now();
(void)({ double t8763 = (num(add(Value(x_12828), d_12832)) - 0.08); f566(t8763, ((v_12830 + 0.3) + (0.1 * num(({ double t8762 = e_12829; f562(t8762, ((num(d_12832) * 9.0) + 4.0), seed2_12776); })))), Value(0.16), 0.15, q2_12831, 0.95, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
}
} }
if (less(w_12773, Value(2.2), 1)) {
(void)f567((num(w_12773) * 0.7), 5.0, MISSING, P15_12770, a2_12771, b_12772, seed2_12776, K2_12769, L5_12778, on14_12780);
}
}
} else {
if (equal(kind3_12781, TX(570))) {
{
{ double x_12833 = 0.8; double e_12834 = 0.0;
for (; ({ double t8765 = x_12833; (t8765 < (num(w_12773) - 0.4)); }); (e_12834 = (e_12834 + 1.0)), (void)(x_12833 = (x_12833 + 1.75))) {
{
(void)({ double t8766 = (x_12833 - 0.4); f566(t8766, 0.42, Value(0.8), 0.06, G.WOOD2_1307, 0.8, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
(void)({ double t8767 = (x_12833 - 0.03); f566(t8767, 0.0, Value(0.06), 0.42, G.DARK5_1308, 0.7, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
for (Walk t8768(listed({Value((-0.56)), Value(0.56)})); t8768.next();) { Value d_12835 = t8768.now();
if (((less(({ double t8769 = e_12834; f562(t8769, ((num(d_12835) * 9.0) + 9.0), seed2_12776); }), Value(0.66), 0) && less(add(Value(x_12833), d_12835), Value(0.2), 1)) && ({ Value t8770 = add(Value(x_12833), d_12835); less(t8770, Value((num(w_12773) - 0.2)), 0); }))) {
{
(void)({ Value t8772; t8772 = ({ const Value t8773 = P15_12770; const Value t8774 = get(t8773, NM(349), SITE(5379)); if (t8774.none()) goto L8771; ({ const Value t8775[] = {add(add(a2_12771, Value(x_12833)), d_12835), add(b_12772, Value(0.94)), Value(0.12), f563(G.SKIN_1309, 0.7, K2_12769, L5_12778, on14_12780), Value(false)}; call(t8774, t8773, t8775, uint32_t(5)); }); }); L8771: t8772; });
(void)({ double t8778 = (num(add(Value(x_12833), d_12835)) - 0.19); f566(t8778, 0.1, Value(0.38), 0.72, ({ Value t8777 = G.CLOTH2_1305; element(t8777, double(i32((num(({ double t8776 = e_12834; f562(t8776, ((num(d_12835) * 9.0) + 20.0), seed2_12776); })) * 6.0)) | i32(0.0))); }), 0.6, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
}
}
(void)({ const Value t8779 = P15_12770; ({ const Value t8780[] = {listed({listed({listed({add(a2_12771, Value(x_12833)), add(b_12772, h4_12774)}), listed({add(a2_12771, Value(x_12833)), Value((num(add(b_12772, h4_12774)) - 0.36))})})}), f563(G.DARK5_1308, 0.6, K2_12769, L5_12778, on14_12780), Value(0.7)}; invoke(t8779, NM(210), SITE(5380), t8780, uint32_t(3)); }); });
(void)({ double t8781 = (x_12833 - 0.16); double t8782 = (num(h4_12774) - 0.5); f566(t8781, t8782, Value(0.32), 0.16, G.LAMP_1302, 1.05, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
} }
}
} else {
{
(void)f566(0.0, 0.0, w_12773, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
(void)f566(0.0, 0.78, w_12773, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780);
{ double x_12836 = 0.14; double e_12837 = 0.0;
for (; ({ double t8784 = x_12836; (t8784 < (num(w_12773) - 0.3)); }); (e_12837 = (e_12837 + 1.0)), (void)(x_12836 = (x_12836 + 0.36))) {
if (less(f562(e_12837, 1.0, seed2_12776), Value(0.85), 0)) {
(void)({ double t8786 = x_12836; double t8787 = (0.1 + (0.14 * num(f562(e_12837, 2.0, seed2_12776)))); f566(t8786, 0.84, Value(0.28), t8787, ({ Value t8785 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t8785, double(i32((num(f562(e_12837, 3.0, seed2_12776)) * 4.0)) | i32(0.0))); }), 0.9, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
}
} }
(void)({ double t8788 = (num(w_12773) * 0.08); double t8789 = (num(h4_12774) * 0.78); double t8790 = (num(w_12773) * 0.84); f566(t8788, t8789, Value(t8790), 0.05, G.WOOD2_1307, 0.7, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
{ double x_12838 = (num(w_12773) * 0.1); double e_12839 = 0.0;
for (; ({ double t8792 = x_12838; (t8792 < (num(w_12773) * 0.88)); }); (e_12839 = (e_12839 + 1.0)), (void)(x_12838 = (x_12838 + 0.24))) {
(void)({ double t8794 = x_12838; double t8795 = ((num(h4_12774) * 0.78) + 0.05); double t8796 = (0.14 + (0.12 * num(f562(e_12839, 6.0, seed2_12776)))); f566(t8794, t8795, Value(0.16), t8796, ({ Value t8793 = G.BOOKS_1304; element(t8793, double(i32((num(f562(e_12839, 7.0, seed2_12776)) * 6.0)) | i32(0.0))); }), 0.8, P15_12770, a2_12771, b_12772, K2_12769, L5_12778, on14_12780); });
} }
if (less(w_12773, Value(1.8), 1)) {
(void)f567((num(w_12773) * num(({ const Value t8797[] = {Value(0.25), Value(0.7), f562(8.0, MISSING, seed2_12776)}; call(G.mix3_265, undefined, t8797, uint32_t(3)); }))), 9.0, 0.62, P15_12770, a2_12771, b_12772, seed2_12776, K2_12769, L5_12778, on14_12780);
}
}
}
}
}
}
}
return undefined;
}
// function 47571
Value w621(const Call& c) { (void)c;     Value q2_13152 = c[0]; 
return Value((((equal(get(q2_13152, NM(83), SITE(5798)), TX(61)) || equal(get(q2_13152, NM(83), SITE(5799)), TX(592))) || equal(get(q2_13152, NM(83), SITE(5800)), TX(62))) || equal(get(q2_13152, NM(83), SITE(5801)), TX(369))));
}
// list5 48214
Value f766(Value a2_13787, Value b_13788, Value kind4_13789, Box* land3_13155, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
Value out10_13790 = Value(array());
(void)({ double t10571 = Jmax((num(a2_13787) - 3000.0), (-1000000000000.0)); Value t10572 = (truthy(get(land3_13155->v, NM(458), SITE(6559))) ? add(b_13788, element(G.PAVED_992, 0.0)) : b_13788); f765(t10571, t10572, Value(function(w767, "", 1, {b_13788, a2_13787, kind4_13789, out10_13790}, 2)), find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); });
return ({ const Value t10573 = out10_13790; ({ const Value t10574[] = {Value(function(w768, "", 2, {}, 2))}; invoke(t10573, NM(78), SITE(6560), t10574, uint32_t(1)); }); });
}
Value w766(const Call& c) { (void)c; Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f766(c[0], c[1], c[2], land3_13155, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// z 48236
Value w773(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13201 = c.fn->held_()[0]; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13811 = c[0]; Value at20_13812 = c[1]; Value t10594 = c[2]; if (t10594.undef()) t10594 = Value(1.0); Value dir_13813 = t10594; 
return ({ const Value t10595[] = {f742(s2_13811, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156), at20_13812, dir_13813}; call(G.zOf_296, undefined, t10595, uint32_t(3)); });
}
// function 48440
Value w792(const Call& c) { (void)c;   const Value q2_13948 = c.fn->held_()[0];  Value c3_13950 = c[0]; 
return Value((std::fabs(({ Value t10720 = get(c3_13950, NM(481), SITE(6664)); (num(t10720) - num(get(q2_13948, NM(481), SITE(6665)))); })) < 3.0));
}
// function 50997
Value w896(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14739 = c.fn->held_()[0]; const Value o_14740 = c.fn->held_()[1]; const double m3_14743 = num(c.fn->held_()[2]); const double w_14754 = num(c.fn->held_()[3]); const Value night_2_14758 = c.fn->held_()[4];  Value e_14775 = c[0]; Value i_14776 = c[1]; 
return ({ const Value t12269[] = {c2_14739, o_14740, e_14775, i_14776, Value(m3_14743), Value(w_14754), night_2_14758}; call(G.carried2_7465, undefined, t12269, uint32_t(7)); });
}
// harp 58513
Value w1075(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14633 = (num(x_15594) - 0.1); double t14634 = (num(y_15595) - 0.02); f991(Value(t14633), Value(t14634), 0.11, 0.045, ({ const Value t14632[] = {TX(856)}; call(tint4_15586, undefined, t14632, uint32_t(1)); }), undefined, area6_15589); });
}
// mane 59214
Value f1108(bool far8_15917, Value other2_15700, Box* c2_15675, Value farLegs_15757, Value nearLegs_15758, bool young2_15686, double bob_15720, Value eat_15714, double tilt2_15725, double drop4_15722, bool fine2_15690, bool near14_15691, Value R6_15730, Value crest3_15744, Value C7_15737, Value N8_15742, Value ha_15743, double hs_15740) { Globals& G = *now_; 
(void)({ Value t15524 = c2_15675->v; ({ const Value t15523 = ({ const Value t15522[] = {other2_15700, TX(915), Value((far8_15917 ? 0.34 : 0.0))}; call(G.blend3_1968, undefined, t15522, uint32_t(3)); }); set(t15524, NM(27), t15523, SITE(9889)); t15523; }); });
for (Walk t15525((far8_15917 ? farLegs_15757 : nearLegs_15758)); t15525.next();) { Value l_15918 = t15525.now();
if (!truthy(get(l_15918, NM(1027), SITE(9890)))) {
{
const Value t15526 = listOf(listed({element(get(l_15918, NM(124), SITE(9891)), 0.0), element(get(l_15918, NM(124), SITE(9892)), 1.0), element(get(l_15918, NM(124), SITE(9893)), 2.0)})); Value a2_15919 = element(t15526, 0.0); Value b_15920 = element(t15526, 1.0); Value k2_15921 = element(t15526, 2.0); Value x2_15922 = ({ const Value t15527[] = {element(k2_15921, 0.0), element(element(get(l_15918, NM(124), SITE(9894)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15527, uint32_t(3)); }); Value y2_15923 = ({ const Value t15528[] = {element(k2_15921, 1.0), element(element(get(l_15918, NM(124), SITE(9895)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15528, uint32_t(3)); }); double w_15924 = (young2_15686 ? 0.7 : 1.0);
(void)({ const Value t15529 = c2_15675->v; invoke(t15529, NM(119), SITE(9896), nullptr, uint32_t(0)); });
(void)({ const Value t15530 = c2_15675->v; ({ const Value t15531[] = {element(a2_15919, 0.0), add(element(a2_15919, 1.0), Value(0.16))}; invoke(t15530, NM(326), SITE(9897), t15531, uint32_t(2)); }); });
(void)({ const Value t15532 = c2_15675->v; ({ const Value t15533[] = {Value((num(element(a2_15919, 0.0)) - 0.13)), add(element(a2_15919, 1.0), Value(0.12)), Value((num(element(b_15920, 0.0)) - (0.13 * w_15924))), element(b_15920, 1.0), Value((num(x2_15922) - (0.08 * w_15924))), add(y2_15923, Value(0.03))}; invoke(t15532, NM(338), SITE(9898), t15533, uint32_t(6)); }); });
(void)f1106(listed({listed({Value((num(x2_15922) - (0.08 * w_15924))), add(y2_15923, Value(0.03))}), listed({add(x2_15922, Value((0.075 * w_15924))), add(y2_15923, Value(0.03))})}), (0.07 * w_15924), 0.05, c2_15675);
(void)({ const Value t15534 = c2_15675->v; ({ const Value t15535[] = {add(element(b_15920, 0.0), Value((0.13 * w_15924))), element(b_15920, 1.0), add(element(a2_15919, 0.0), Value(0.13)), add(element(a2_15919, 1.0), Value(0.12)), element(a2_15919, 0.0), add(element(a2_15919, 1.0), Value(0.16))}; invoke(t15534, NM(338), SITE(9899), t15535, uint32_t(6)); }); });
(void)({ const Value t15536 = c2_15675->v; invoke(t15536, NM(277), SITE(9900), nullptr, uint32_t(0)); });
(void)({ const Value t15537 = c2_15675->v; invoke(t15537, NM(204), SITE(9901), nullptr, uint32_t(0)); });
}
}
}
if (far8_15917) {
return undefined;
}
(void)({ const Value t15538 = c2_15675->v; invoke(t15538, NM(35), SITE(9902), nullptr, uint32_t(0)); });
(void)({ const Value t15539 = c2_15675->v; ({ const Value t15540[] = {Value(0.0), Value(bob_15720)}; invoke(t15539, NM(187), SITE(9903), t15540, uint32_t(2)); }); });
(void)({ const Value t15541[] = {c2_15675->v, glue({TX(946), other2_15700, TX(254), ({ const Value t15542 = eat_15714; ({ const Value t15543[] = {Value(3.0)}; invoke(t15542, NM(437), SITE(9904), t15543, uint32_t(1)); }); }), TX(254), ({ const Value t15544 = Value(tilt2_15725); ({ const Value t15545[] = {Value(3.0)}; invoke(t15544, NM(437), SITE(9905), t15545, uint32_t(1)); }); }), TX(254), ({ const Value t15546 = Value(drop4_15722); ({ const Value t15547[] = {Value(2.0)}; invoke(t15546, NM(437), SITE(9906), t15547, uint32_t(1)); }); }), TX(254), Value(young2_15686), Value(fine2_15690), Value(near14_15691)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1118(Value(function(w1109, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), Value(bob_15720), other2_15700, R6_15730, Value(young2_15686), crest3_15744, C7_15737, Value(fine2_15690), Value(drop4_15722), Value(near14_15691), N8_15742, ha_15743, Value(hs_15740)}, 2)), c2_15675)}; call(G.still5_1974, undefined, t15541, uint32_t(4)); });
(void)({ const Value t15548 = c2_15675->v; invoke(t15548, NM(40), SITE(9907), nullptr, uint32_t(0)); });
return undefined;
}
// part3 60683
Value f1154(Value key7_16322, Value box11_16323, Value f3_16324, Box* c2_16245, Value q2_16250, Value base11_16255, Value fine2_16258, Value near14_16257, Value close3_16259, Value al_16260, Box* A3_16280, Value K2_16252) { Globals& G = *now_; 
return ({ const Value t17324[] = {c2_16245->v, add(add(add(add(add(key7_16322, (truthy(get(q2_16250, NM(1022), SITE(10978))) ? TX(1035) : TX(1036))), base11_16255), fine2_16258), near14_16257), close3_16259), box11_16323, Value(function(w1155, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16245), 0), al_16260, Value(reinterpret_cast<uint64_t>(A3_16280), 0), K2_16252, f3_16324}, 2))}; call(G.still5_1974, undefined, t17324, uint32_t(4)); });
}
// function 61088
Value w1167(const Call& c) { (void)c;   const double air_16440 = num(c.fn->held_()[0]);  Value p_16453 = c[0]; 
return listed({element(p_16453, 0.0), add(element(p_16453, 1.0), Value(air_16440))});
}
// r4 63673
Value f1295(Value n4_17276, Value i_17257) { Globals& G = *now_; 
return ({ const Value t19847[] = {({ const Value t19848 = get(i_17257, NM(516), SITE(12643)); truthy(t19848) ? t19848 : Value(1.0); }), n4_17276}; call(G.hash_268, undefined, t19847, uint32_t(2)); });
}
Value w1295(const Call& c) { (void)c; const Value i_17257 = c.fn->held_()[0]; return Value(f1295(c[0], i_17257)); }
// function 64399
Value w1379(const Call& c) { (void)c;     Value a2_17577 = c[0]; 
return Value(({ const double t21013 = (-1.0); set(a2_17577, NM(370), Value(t21013), SITE(13268)); t21013; }));
}
// function 64779
static Sleeper g1443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17705 = c[0]; 
Value kind3_17706 = (equal(get(get(S44_17705, NM(219), SITE(13807)), NM(104), SITE(13808)), TX(47)) ? TX(1477) : (equal(get(get(S44_17705, NM(219), SITE(13805)), NM(104), SITE(13806)), TX(48)) ? TX(1478) : TX(1479))); Value t_17707 = ({ const Value t21807 = S44_17705; ({ const Value t21808[] = {kind3_17706, null, made(SHAPE(288), {Value((num(get(S44_17705, NM(7), SITE(13809))) - 1.2)), get(S44_17705, NM(522), SITE(13810))})}; invoke(t21807, NM(1139), SITE(13811), t21808, uint32_t(3)); }); });
(void)({ const double t21809 = 1.0; set(t_17707, NM(370), Value(t21809), SITE(13812)); t21809; });
(void)({ const bool t21810 = true; set(t_17707, NM(710), Value(t21810), SITE(13813)); t21810; });
Value go4_17708 = ({ const Value t21811 = S44_17705; ({ const Value t21812[] = {({ const Value t21813 = t_17707; ({ const Value t21814[] = {add(get(S44_17705, NM(7), SITE(13814)), Value(0.6)), get(S44_17705, NM(522), SITE(13815)), made(SHAPE(271), {Value(0.1)})}; invoke(t21813, NM(1136), SITE(13816), t21814, uint32_t(3)); }); })}; invoke(t21811, NM(453), SITE(13817), t21812, uint32_t(1)); }); });
Value a2_17709 = ({ const Value t21815 = S44_17705; ({ const Value t21816[] = {TX(1135), TX(9)}; invoke(t21815, NM(1138), SITE(13818), t21816, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21817 = a2_17709; ({ const Value t21818[] = {add(get(S44_17705, NM(7), SITE(13819)), Value(1.9)), get(S44_17705, NM(522), SITE(13820))}; invoke(t21817, NM(1136), SITE(13821), t21818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21819 = a2_17709; ({ const Value t21820[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21819, NM(1140), SITE(13822), t21820, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21821 = a2_17709; ({ const Value t21822[] = {add(get(t_17707, NM(7), SITE(13823)), Value(0.6)), get(S44_17705, NM(522), SITE(13824))}; invoke(t21821, NM(1136), SITE(13825), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21823 = a2_17709; ({ const Value t21824[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21823, NM(1140), SITE(13826), t21824, uint32_t(3)); }); })});
(void)({ const bool t21825 = true; set(go4_17708, NM(862), Value(t21825), SITE(13827)); t21825; });
(void)({ const Value t21826 = get(go4_17708, NM(1157), SITE(13828)); invoke(t21826, NM(1158), SITE(13829), nullptr, uint32_t(0)); });
(void)({ const Value t21827 = t_17707; invoke(t21827, NM(757), SITE(13830), nullptr, uint32_t(0)); });
(void)({ const double t21828 = 0.75; set(t_17707, NM(145), Value(t21828), SITE(13831)); t21828; });
(void)({ const double t21829 = (num(get(a2_17709, NM(7), SITE(13832))) - 0.3); set(t_17707, NM(7), Value(t21829), SITE(13833)); t21829; });
(void)({ const Value t21831 = ({ const Value t21830 = TX(1379); set(a2_17709, NM(698), t21830, SITE(13834)); t21830; }); set(a2_17709, NM(361), t21831, SITE(13835)); t21831; });
Value carry2_17710 = ({ const Value t21832 = S44_17705; ({ const Value t21833[] = {({ const Value t21834 = Value(function(w1444, "", 0, {t_17707, a2_17709}, 0)); call(t21834, undefined, nullptr, uint32_t(0)); })}; invoke(t21832, NM(453), SITE(13836), t21833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21835 = a2_17709; ({ const Value t21836[] = {add(get(S44_17705, NM(7), SITE(13837)), Value(3.2)), get(S44_17705, NM(522), SITE(13838)), made(SHAPE(293), {Value(0.8), Value(true)})}; invoke(t21835, NM(1136), SITE(13839), t21836, uint32_t(3)); }); })});
(void)({ const double t21837 = 0.0; set(a2_17709, NM(698), Value(t21837), SITE(13840)); t21837; });
(void)({ const double t21838 = 0.0; set(t_17707, NM(145), Value(t21838), SITE(13841)); t21838; });
(void)({ carry2_17710; undefined; });
(void)(co_await Each{({ const Value t21839 = a2_17709; ({ const Value t21840[] = {TX(1239), Value(1.5)}; invoke(t21839, NM(1140), SITE(13842), t21840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21841 = a2_17709; ({ const Value t21842[] = {TX(1417), Value(2.0)}; invoke(t21841, NM(1140), SITE(13843), t21842, uint32_t(2)); }); })});
(void)({ const Value t21843 = S44_17705; ({ const Value t21844[] = {({ const Value t21845 = a2_17709; ({ const Value t21846[] = {Value((-1.0))}; invoke(t21845, NM(143), SITE(13844), t21846, uint32_t(1)); }); })}; invoke(t21843, NM(453), SITE(13845), t21844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21847 = t_17707; ({ const Value t21848[] = {add(element(get(S44_17705, NM(545), SITE(13846)), 1.0), Value(1.0)), get(S44_17705, NM(522), SITE(13847)), made(SHAPE(294), {Value(0.35), Value(function(w1445, "stop", 0, {S44_17705}, 2))})}; invoke(t21847, NM(1136), SITE(13848), t21848, uint32_t(3)); }); })});
(void)({ const bool t21849 = true; set(t_17707, NM(1144), Value(t21849), SITE(13849)); t21849; });
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64879
Value w1465(const Call& c) { (void)c;     Value a2_17746 = c[0]; 
return ({ const Value t22026 = a2_17746; ({ const Value t22027[] = {Value(1.0)}; invoke(t22026, NM(143), SITE(13972), t22027, uint32_t(1)); }); });
}
// function 65019
Value w1491(const Call& c) { (void)c;   const Value S44_17794 = c.fn->held_()[0];  Value a2_17800 = c[0]; Value i_17801 = c[1]; 
return ({ const Value t22353 = a2_17800; ({ const Value t22354[] = {Value(({ Value t22355 = add(get(S44_17794, NM(7), SITE(14205)), Value(1.2)); (num(t22355) - (num(i_17801) * 0.8)); })), get(S44_17794, NM(522), SITE(14206))}; invoke(t22353, NM(1136), SITE(14207), t22354, uint32_t(2)); }); });
}
// function 65213
Value w1521(const Call& c) { (void)c;   const Value S44_17863 = c.fn->held_()[0];  Value a2_17865 = c[0]; Value i_17866 = c[1]; 
return ({ const Value t22790 = a2_17865; ({ const Value t22791[] = {({ Value t22792 = get(S44_17863, NM(7), SITE(14495)); add(t22792, Value((1.4 * (num(i_17866) - 1.0)))); }), ({ Value t22793 = get(S44_17863, NM(522), SITE(14496)); add(t22793, Value((0.06 * Jmod(num(i_17866), 2.0)))); })}; invoke(t22790, NM(1136), SITE(14497), t22791, uint32_t(2)); }); });
}
// function 66423
Value w1663(const Call& c) { (void)c;   const Value S44_18181 = c.fn->held_()[0];  Value m3_18186 = c[0]; Value i_18187 = c[1]; 
return ({ const Value t25418 = m3_18186; ({ const Value t25419[] = {Value(({ double t25420 = (num(get(S44_18181, NM(7), SITE(16296))) - 0.3); (t25420 + (num(i_18187) * 0.5)); })), get(m3_18186, NM(522), SITE(16297)), made(SHAPE(271), {Value(3.2)})}; invoke(t25418, NM(1136), SITE(16298), t25419, uint32_t(3)); }); });
}
// trip2 66559
static Sleeper g1687(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18230 = c[0]; Value kind3_18231 = c[1]; 
Value me_18232 = get(S44_18230, NM(1077), SITE(16458)); Value z_18233 = ({ Value t25666 = get(me_18232, NM(522), SITE(16459)); add(t25666, Value((truthy(({ const Value t25664 = G.RIGHT_2162; ({ const Value t25665[] = {get(get(S44_18230, NM(219), SITE(16460)), NM(104), SITE(16461))}; invoke(t25664, NM(443), SITE(16462), t25665, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18234 = add(get(me_18232, NM(7), SITE(16463)), Value(0.25));
(void)({ const Value t25667 = S44_18230; ({ const Value t25668[] = {TX(1584), Value((-13.0)), me_18232}; invoke(t25667, NM(1122), SITE(16464), t25668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25669 = S44_18230; ({ const Value t25670[] = {Value(0.75)}; invoke(t25669, NM(859), SITE(16465), t25670, uint32_t(1)); }); })});
Value a2_18235 = ({ const Value t25674 = ({ const Value t25671 = S44_18230; ({ const Value t25672[] = {({ Obj* t25673 = object(2); copyInto(t25673, G.DRIVER_2126); t25673->put(NM(83), TX(1087)); Value{t25673}; }), x_18234, z_18233}; invoke(t25671, NM(691), SITE(16466), t25672, uint32_t(3)); }); }); set(S44_18230, NM(60), t25674, SITE(16467)); t25674; });
(void)({ const double t25675 = 1.0; set(a2_18235, NM(370), Value(t25675), SITE(16468)); t25675; });
(void)({ const Value t25676 = S44_18230; ({ const Value t25677[] = {TX(1523), Value((-13.0)), me_18232, Value(0.7)}; invoke(t25676, NM(1122), SITE(16469), t25677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25678 = S44_18230; ({ const Value t25679[] = {Value(1.0)}; invoke(t25678, NM(859), SITE(16470), t25679, uint32_t(1)); }); })});
if (equal(kind3_18231, TX(1115))) {
{
(void)(co_await Each{({ const Value t25680 = a2_18235; ({ const Value t25681[] = {get(G.WC_2131, NM(1083), SITE(16471)), get(G.Z_2175, NM(568), SITE(16472))}; invoke(t25680, NM(1136), SITE(16473), t25681, uint32_t(2)); }); })});
(void)({ const Value t25682 = S44_18230; ({ const Value t25683[] = {TX(1584), Value((-22.0)), a2_18235}; invoke(t25682, NM(1122), SITE(16474), t25683, uint32_t(3)); }); });
(void)({ const bool t25684 = true; set(a2_18235, NM(1167), Value(t25684), SITE(16475)); t25684; });
(void)({ const Value t25685 = S44_18230; ({ const Value t25686[] = {TX(1621), Value((-24.0)), made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(16476)), Value(25.0)}), Value(9.0)}; invoke(t25685, NM(1122), SITE(16477), t25686, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25687 = S44_18230; ({ const Value t25688[] = {({ const Value t25689 = S44_18230; ({ const Value t25690[] = {Value(15.0), Value(26.0)}; invoke(t25689, NM(126), SITE(16478), t25690, uint32_t(2)); }); })}; invoke(t25687, NM(859), SITE(16479), t25688, uint32_t(1)); }); })});
(void)({ const Value t25691 = S44_18230; ({ const Value t25692[] = {TX(1622), Value((-20.0)), a2_18235}; invoke(t25691, NM(1122), SITE(16480), t25692, uint32_t(3)); }); });
(void)({ const bool t25693 = false; set(a2_18235, NM(1167), Value(t25693), SITE(16481)); t25693; });
(void)(co_await Each{({ const Value t25694 = a2_18235; ({ const Value t25695[] = {TX(1137), Value(1.8), made(SHAPE(273), {Value((-1.0))})}; invoke(t25694, NM(1140), SITE(16482), t25695, uint32_t(3)); }); })});
}
} else {
{
Value T6_18236 = ({ const Value t25696 = get(S44_18230, NM(1093), SITE(16483)); ({ const Value t25697[] = {S44_18230, x_18234}; invoke(t25696, NM(1174), SITE(16484), t25697, uint32_t(2)); }); }); Value left_18237 = (truthy(T6_18236) ? Value(({ Value t25698 = get(a2_18235, NM(7), SITE(16485)); less(t25698, get(T6_18236, NM(7), SITE(16486)), 0); })) : Value(1.0)); Value X_18238 = (truthy(T6_18236) ? ({ Value t25699 = get(T6_18236, NM(7), SITE(16487)); add(t25699, Value((truthy(left_18237) ? (-G.SEAT2_2129) : G.SEAT2_2129))); }) : get(a2_18235, NM(7), SITE(16488))); Value back6_18239 = Value(function(w1688, "back6", 0, {S44_18230}, 2));
(void)(co_await Each{({ const Value t25700 = a2_18235; ({ const Value t25701[] = {X_18238, Value((G.TZ_2130 - 0.04)), made(SHAPE(335), {back6_18239})}; invoke(t25700, NM(1136), SITE(16489), t25701, uint32_t(3)); }); })});
if (!truthy(get(S44_18230, NM(158), SITE(16490)))) {
{
(void)({ const double t25702 = (truthy(left_18237) ? 1.0 : (-1.0)); set(a2_18235, NM(370), Value(t25702), SITE(16491)); t25702; });

(void)({ const Value t25704 = ({ const Value t25703 = (truthy(T6_18236) ? TX(1324) : TX(1083)); set(a2_18235, NM(361), t25703, SITE(16492)); t25703; }); set(a2_18235, NM(698), t25704, SITE(16493)); t25704; });
(void)({ const bool t25705 = true; set(S44_18230, NM(1175), Value(t25705), SITE(16494)); t25705; });
Value cup4_18241 = ({ const Value t25706 = S44_18230; ({ const Value t25707[] = {TX(1078), (truthy(T6_18236) ? ({ Value t25708 = get(T6_18236, NM(7), SITE(16495)); add(t25708, Value((truthy(left_18237) ? (-0.2) : 0.2))); }) : add(get(a2_18235, NM(7), SITE(16496)), Value(0.4))), Value((G.TZ_2130 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18236) ? 0.77 : 0.0))})}; invoke(t25706, NM(411), SITE(16497), t25707, uint32_t(4)); }); });
if (truthy(T6_18236)) {
{
(void)(co_await Each{f1689(TX(1324), Value(3.0), undefined, S44_18230, a2_18235)});
while (!truthy(get(S44_18230, NM(158), SITE(16498)))) {
{
Value t_18246 = get(S44_18230, NM(174), SITE(16499)); Value L5_18247 = listed({TX(1324), TX(1324), TX(1467), TX(1467), TX(1623), TX(1468), TX(1324), (less(t_18246, Value(110.0), 1) ? TX(1469) : TX(1324)), (less(t_18246, Value(200.0), 1) ? TX(1469) : TX(1467))}); Value p_18248 = ({ const Value t25709 = S44_18230; ({ const Value t25710[] = {L5_18247}; invoke(t25709, NM(1137), SITE(16500), t25710, uint32_t(1)); }); });
(void)({ const bool t25711 = equal(p_18248, TX(1467)); set(cup4_18241, NM(1167), Value(t25711), SITE(16501)); t25711; });
(void)(co_await Each{({ Value t25716 = (equal(p_18248, TX(1469)) ? ({ const Value t25712 = S44_18230; ({ const Value t25713[] = {Value(18.0), Value(40.0)}; invoke(t25712, NM(126), SITE(16502), t25713, uint32_t(2)); }); }) : ({ const Value t25714 = S44_18230; ({ const Value t25715[] = {Value(5.0), Value(12.0)}; invoke(t25714, NM(126), SITE(16503), t25715, uint32_t(2)); }); })); f1689(p_18248, t25716, made(SHAPE(185), {(equal(p_18248, TX(1467)) ? TX(1078) : (equal(p_18248, TX(1623)) ? TX(1127) : (equal(p_18248, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), (equal(p_18248, TX(1623)) ? TX(1624) : ({ 0.0; undefined; }))}), S44_18230, a2_18235); })});
(void)({ const bool t25717 = false; set(cup4_18241, NM(1167), Value(t25717), SITE(16504)); t25717; });
}
}
}
} else {
while (!truthy(get(S44_18230, NM(158), SITE(16505)))) {
(void)(co_await Each{f1689(TX(1083), Value(8.0), undefined, S44_18230, a2_18235)});
}
}
(void)({ const bool t25718 = true; set(cup4_18241, NM(1144), Value(t25718), SITE(16506)); t25718; });
(void)({ const double t25719 = 0.0; set(a2_18235, NM(698), Value(t25719), SITE(16507)); t25719; });
(void)({ const Value t25720 = TX(509); set(a2_18235, NM(361), t25720, SITE(16508)); t25720; });
(void)({ const bool t25721 = false; set(S44_18230, NM(1175), Value(t25721), SITE(16509)); t25721; });
(void)(co_await Each{({ const Value t25722 = a2_18235; ({ const Value t25723[] = {TX(1182), Value(1.9)}; invoke(t25722, NM(1140), SITE(16510), t25723, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25724 = true; set(S44_18230, NM(1176), Value(t25724), SITE(16511)); t25724; });
(void)(co_await Each{({ const Value t25725 = a2_18235; ({ const Value t25726[] = {x_18234, z_18233}; invoke(t25725, NM(1136), SITE(16512), t25726, uint32_t(2)); }); })});
(void)({ const double t25727 = 1.0; set(a2_18235, NM(370), Value(t25727), SITE(16513)); t25727; });
(void)({ const Value t25728 = S44_18230; ({ const Value t25729[] = {TX(1584), Value((-13.0)), me_18232}; invoke(t25728, NM(1122), SITE(16514), t25729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25730 = S44_18230; ({ const Value t25731[] = {Value(0.8)}; invoke(t25730, NM(859), SITE(16515), t25731, uint32_t(1)); }); })});
(void)({ const bool t25732 = true; set(a2_18235, NM(1144), Value(t25732), SITE(16516)); t25732; });
(void)({ const Value t25733 = S44_18230; ({ const Value t25734[] = {TX(1523), Value((-12.0)), me_18232, Value(0.15)}; invoke(t25733, NM(1122), SITE(16517), t25734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25735 = S44_18230; ({ const Value t25736[] = {Value(0.5)}; invoke(t25735, NM(859), SITE(16518), t25736, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall6 69728
Value f1930(Value x_19049, Value z_19050, Value R6_19022, Value L5_18998) { Globals& G = *now_; 
return ({ const Value t30000 = ({ const Value t29998 = ({ const Value t29997 = ({ const Value t29996 = R6_19022; !truthy(t29996) ? t29996 : Value(less(z_19050, Value(24.42), 1)); }); !truthy(t29997) ? t29997 : Value(less(x_19049, add(get(R6_19022, NM(60), SITE(19269)), Value(0.05)), 1)); }); !truthy(t29998) ? t29998 : Value(less(x_19049, Value((num(get(R6_19022, NM(129), SITE(19270))) - 0.05)), 0)); }); !truthy(t30000) ? t30000 : Value(less(({ const Value t29999[] = {Value((num(x_19049) - num(get(get(L5_18998, NM(1145), SITE(19271)), NM(1083), SITE(19272)))))}; call(G.abs7_2194, undefined, t29999, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 72342
Value w1961(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_19139 = c.fn->held_()[0]; const Value C7_19148 = c.fn->held_()[1]; const Value q2_19145 = c.fn->held_()[2]; const Value o_19144 = c.fn->held_()[3];   
(void)({ const Value t30542 = c2_19139; invoke(t30542, NM(35), SITE(19816), nullptr, uint32_t(0)); });
(void)({ const Value t30543 = c2_19139; invoke(t30543, NM(119), SITE(19817), nullptr, uint32_t(0)); });
(void)({ const Value t30544 = get(C7_19148, NM(294), SITE(19818)); set(c2_19139, NM(289), t30544, SITE(19819)); t30544; });
double L5_19250 = ({ Value t30545 = get(q2_19145, NM(226), SITE(19820)); (num(t30545) - num(element(get(q2_19145, NM(124), SITE(19821)), 1.0))); }); Value e_19251 = ({ const bool t30546 = less(get(o_19144, NM(1006), SITE(19822)), Value(0.5), 1); !t30546 ? Value(t30546) : get(q2_19145, NM(162), SITE(19823)); }); const Value t30547 = listOf((truthy(e_19251) ? listed({Value(0.32), Value(((-num(element(get(q2_19145, NM(124), SITE(19824)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_19145, NM(162), SITE(19825))) ? 0.14 : 0.16)), Value((truthy(get(q2_19145, NM(162), SITE(19826))) ? (L5_19250 * 0.88) : (L5_19250 * 0.96)))}))); Value hx7_19252 = element(t30547, 0.0); Value hy2_19253 = element(t30547, 1.0);
(void)({ const Value t30548 = get(C7_19148, NM(294), SITE(19827)); set(c2_19139, NM(27), t30548, SITE(19828)); t30548; });
(void)({ const Value t30549 = c2_19139; ({ const Value t30550[] = {add(hx7_19252, Value(0.04)), hy2_19253, Value((truthy(get(q2_19145, NM(162), SITE(19829))) ? 0.07 : 0.1)), Value((truthy(get(q2_19145, NM(162), SITE(19830))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2246)}; invoke(t30549, NM(324), SITE(19831), t30550, uint32_t(7)); }); });
(void)({ const Value t30551 = c2_19139; invoke(t30551, NM(204), SITE(19832), nullptr, uint32_t(0)); });
(void)({ const Value t30552 = c2_19139; invoke(t30552, NM(119), SITE(19833), nullptr, uint32_t(0)); });
if (truthy(get(q2_19145, NM(162), SITE(19834)))) {
{
(void)({ const Value t30553 = c2_19139; ({ const Value t30554[] = {add(hx7_19252, Value(0.08)), add(hy2_19253, Value(0.03))}; invoke(t30553, NM(326), SITE(19835), t30554, uint32_t(2)); }); });
(void)({ const Value t30555 = c2_19139; ({ const Value t30556[] = {add(hx7_19252, Value(0.2)), Value((num(hy2_19253) - 0.06))}; invoke(t30555, NM(276), SITE(19836), t30556, uint32_t(2)); }); });
(void)({ const Value t30557 = c2_19139; ({ const Value t30558[] = {add(hx7_19252, Value(0.08)), Value((num(hy2_19253) - 0.04))}; invoke(t30557, NM(276), SITE(19837), t30558, uint32_t(2)); }); });
(void)({ const Value t30559 = get(C7_19148, NM(473), SITE(19838)); set(c2_19139, NM(27), t30559, SITE(19839)); t30559; });
}
} else {
{
(void)({ const Value t30560 = c2_19139; ({ const Value t30561[] = {add(hx7_19252, Value(0.1)), add(hy2_19253, Value(0.03))}; invoke(t30560, NM(326), SITE(19840), t30561, uint32_t(2)); }); });
(void)({ const Value t30562 = c2_19139; ({ const Value t30563[] = {add(hx7_19252, Value(0.27)), Value((num(hy2_19253) - 0.01))}; invoke(t30562, NM(276), SITE(19841), t30563, uint32_t(2)); }); });
(void)({ const Value t30564 = c2_19139; ({ const Value t30565[] = {add(hx7_19252, Value(0.1)), Value((num(hy2_19253) - 0.05))}; invoke(t30564, NM(276), SITE(19842), t30565, uint32_t(2)); }); });
(void)({ const Value t30566 = get(C7_19148, NM(1220), SITE(19843)); set(c2_19139, NM(27), t30566, SITE(19844)); t30566; });
}
}
(void)({ const Value t30567 = c2_19139; invoke(t30567, NM(204), SITE(19845), nullptr, uint32_t(0)); });
(void)({ const Value t30568 = c2_19139; invoke(t30568, NM(40), SITE(19846), nullptr, uint32_t(0)); });
return undefined;
}
// board2 72726
Value f1964(Value K2_19269, double X_19270, Value g_19271) { Globals& G = *now_; 
const Value t30694 = K2_19269; needObject(t30694); Value c2_19272 = get(t30694, NM(186), SITE(20021)); Value css12_19273 = get(t30694, NM(479), SITE(20022)); Value mixc18_19274 = get(t30694, NM(480), SITE(20023)); Value L5_19275 = get(t30694, NM(207), SITE(20024)); Value f3_19276 = get(t30694, NM(116), SITE(20025)); Value dz_19277 = get(t30694, NM(517), SITE(20026)); Value WHITE36_19278 = get(t30694, NM(1234), SITE(20027)); Value BLACK23_19279 = get(t30694, NM(1235), SITE(20028)); Value land3_19280 = get(t30694, NM(104), SITE(20029)); Value world_19281 = get(t30694, NM(515), SITE(20030)); double z_19282 = 36.9; double m3_19283 = (num(f3_19276) / num(add(Value(z_19282), dz_19277))); Value x_19284 = ({ const Value t30695 = K2_19269; ({ const Value t30696[] = {Value(X_19270), Value(z_19282)}; invoke(t30695, NM(523), SITE(20031), t30696, uint32_t(2)); }); }); Value y_19285 = ({ const Value t30697 = K2_19269; ({ const Value t30698[] = {({ const Value t30699 = world_19281; ({ const Value t30700[] = {Value(X_19270)}; invoke(t30699, NM(42), SITE(20032), t30700, uint32_t(1)); }); }), Value(z_19282)}; invoke(t30697, NM(524), SITE(20033), t30698, uint32_t(2)); }); }); double up6_19286 = (2.5 * m3_19283); double R6_19287 = 12.5; double lit8_19288 = (0.5 + (0.5 * (1.0 - num(get(L5_19275, NM(549), SITE(20034)))))); bool usa_19289 = equal(({ Value t30702; t30702 = ({ const Value t30703 = get(get(world_19281, NM(104), SITE(20035)), NM(843), SITE(20036)); if (t30703.none()) goto L30701; get(t30703, NM(844), SITE(20037)); }); L30701: t30702; }), TX(1799));
if ((less(x_19284, Value((num(get(get(K2_19269, NM(488), SITE(20038)), NM(7), SITE(20039))) - 30.0)), 0) || less(x_19284, add(get(K2_19269, NM(526), SITE(20040)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land3_19280; undefined; });
(void)({ const Value t30705 = ({ const Value t30704[] = {get(L5_19275, NM(49), SITE(20041)), Value(0.9)}; call(css12_19273, undefined, t30704, uint32_t(2)); }); set(c2_19272, NM(289), t30705, SITE(20042)); t30705; });
(void)({ const double t30706 = 1.2; set(c2_19272, NM(290), Value(t30706), SITE(20043)); t30706; });
(void)({ const Value t30707 = c2_19272; invoke(t30707, NM(119), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30708 = c2_19272; ({ const Value t30709[] = {x_19284, y_19285}; invoke(t30708, NM(326), SITE(20045), t30709, uint32_t(2)); }); });
(void)({ const Value t30710 = c2_19272; ({ const Value t30711[] = {x_19284, Value(((num(y_19285) - up6_19286) + (R6_19287 * 0.6)))}; invoke(t30710, NM(276), SITE(20046), t30711, uint32_t(2)); }); });
(void)({ const Value t30712 = c2_19272; invoke(t30712, NM(291), SITE(20047), nullptr, uint32_t(0)); });
(void)({ const Value t30713 = c2_19272; invoke(t30713, NM(119), SITE(20048), nullptr, uint32_t(0)); });
if (usa_19289) {
{
(void)({ const Value t30714 = c2_19272; ({ const Value t30715[] = {x_19284, Value(((num(y_19285) - up6_19286) - R6_19287))}; invoke(t30714, NM(326), SITE(20049), t30715, uint32_t(2)); }); });
(void)({ const Value t30716 = c2_19272; ({ const Value t30717[] = {add(x_19284, Value(R6_19287)), Value((num(y_19285) - up6_19286))}; invoke(t30716, NM(276), SITE(20050), t30717, uint32_t(2)); }); });
(void)({ const Value t30718 = c2_19272; ({ const Value t30719[] = {x_19284, Value(((num(y_19285) - up6_19286) + R6_19287))}; invoke(t30718, NM(276), SITE(20051), t30719, uint32_t(2)); }); });
(void)({ const Value t30720 = c2_19272; ({ const Value t30721[] = {Value((num(x_19284) - R6_19287)), Value((num(y_19285) - up6_19286))}; invoke(t30720, NM(276), SITE(20052), t30721, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30722 = c2_19272; ({ const Value t30723[] = {x_19284, Value(((num(y_19285) - up6_19286) - (R6_19287 * 1.05)))}; invoke(t30722, NM(326), SITE(20053), t30723, uint32_t(2)); }); });
(void)({ const Value t30724 = c2_19272; ({ const Value t30725[] = {add(x_19284, Value((R6_19287 * 1.1))), Value(((num(y_19285) - up6_19286) + (R6_19287 * 0.8)))}; invoke(t30724, NM(276), SITE(20054), t30725, uint32_t(2)); }); });
(void)({ const Value t30726 = c2_19272; ({ const Value t30727[] = {Value((num(x_19284) - (R6_19287 * 1.1))), Value(((num(y_19285) - up6_19286) + (R6_19287 * 0.8)))}; invoke(t30726, NM(276), SITE(20055), t30727, uint32_t(2)); }); });
}
}
(void)({ const Value t30728 = c2_19272; invoke(t30728, NM(277), SITE(20056), nullptr, uint32_t(0)); });
(void)({ const Value t30731 = ({ const Value t30729[] = {({ const Value t30730[] = {get(L5_19275, NM(104), SITE(20057)), (usa_19289 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19278), Value((0.85 * lit8_19288))}; call(mixc18_19274, undefined, t30730, uint32_t(3)); })}; call(css12_19273, undefined, t30729, uint32_t(1)); }); set(c2_19272, NM(27), t30731, SITE(20058)); t30731; });
(void)({ const Value t30732 = c2_19272; invoke(t30732, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30733 = TX(225); set(c2_19272, NM(303), t30733, SITE(20060)); t30733; });
(void)({ const Value t30736 = (usa_19289 ? TX(799) : ({ const Value t30734[] = {({ const Value t30735[] = {get(L5_19275, NM(104), SITE(20061)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19288)}; call(mixc18_19274, undefined, t30735, uint32_t(3)); })}; call(css12_19273, undefined, t30734, uint32_t(1)); })); set(c2_19272, NM(289), t30736, SITE(20062)); t30736; });
(void)({ const double t30737 = (usa_19289 ? 1.2 : 2.4); set(c2_19272, NM(290), Value(t30737), SITE(20063)); t30737; });
(void)({ const Value t30738 = c2_19272; invoke(t30738, NM(291), SITE(20064), nullptr, uint32_t(0)); });
Value B14_19290 = ({ const Value t30743 = ({ Value t30740; t30740 = ({ const Value t30741 = get(get(get(K2_19269, NM(515), SITE(20065)), NM(104), SITE(20066)), NM(1228), SITE(20067)); if (t30741.none()) goto L30739; element(t30741, get(g_19271, NM(152), SITE(20068))); }); L30739: t30740; }); truthy(t30743) ? t30743 : ({ Value t30742 = G.BEASTS_2038; element(t30742, get(g_19271, NM(152), SITE(20069))); }); });
if (!truthy(B14_19290)) {
return undefined;
}
Value dark5_19291 = TX(799); Value tall2_19292 = ({ const Value t30744 = get(B14_19290, NM(226), SITE(20070)); truthy(t30744) ? t30744 : get(B14_19290, NM(227), SITE(20071)); }); double k_19293 = (({ double t30745 = (10.5 / num(tall2_19292)); Jmin(t30745, (14.0 / (truthy(get(B14_19290, NM(62), SITE(20074))) ? (num(get(B14_19290, NM(62), SITE(20072))) * 2.0) : (num(get(B14_19290, NM(227), SITE(20073))) * 1.9)))); }) * (usa_19289 ? 1.05 : 0.82)); double yy_19294 = ({ double t30746 = (num(y_19285) - up6_19286); (t30746 + (usa_19289 ? ((num(tall2_19292) * k_19293) / 2.0) : (R6_19287 * 0.56))); });
(void)({ const Value t30747 = c2_19272; invoke(t30747, NM(35), SITE(20075), nullptr, uint32_t(0)); });
if (truthy(get(B14_19290, NM(451), SITE(20076)))) {
(void)({ const Value t30748 = B14_19290; ({ const Value t30749[] = {c2_19272, x_19284, Value(yy_19294), Value(k_19293), made(SHAPE(375), {Value(1.0), Value(0.0), Value(function(w1965, "tone", 0, {dark5_19291}, 2)), dark5_19291, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30748, NM(451), SITE(20077), t30749, uint32_t(5)); }); });
} else {
(void)({ Value t30751; t30751 = ({ const Value t30752 = K2_19269; const Value t30753 = get(t30752, NM(626), SITE(20078)); if (t30753.none()) goto L30750; ({ const Value t30754[] = {get(g_19271, NM(152), SITE(20079)), x_19284, Value(yy_19294), Value(k_19293), dark5_19291}; call(t30753, t30752, t30754, uint32_t(5)); }); }); L30750: t30751; });
}
(void)({ const Value t30755 = c2_19272; invoke(t30755, NM(40), SITE(20080), nullptr, uint32_t(0)); });
return undefined;
}
// function 80414
Value w2219(const Call& c) { (void)c;   const Value z0_21487 = c.fn->held_()[0]; const Value Q6_21326 = c.fn->held_()[1]; const Value c2_21314 = c.fn->held_()[2]; const Value PX_21315 = c.fn->held_()[3]; const Value X0_21328 = c.fn->held_()[4]; const Value dX_21330 = c.fn->held_()[5]; const Value PY_21316 = c.fn->held_()[6]; const Value P15_21331 = c.fn->held_()[7]; const double a2_21489 = num(c.fn->held_()[8]);  Value i_21493 = c[0]; Value n3_21494 = c[1]; 
Value z_21495 = ({ const Value t34702[] = {element(Q6_21326, i_21493)}; call(z0_21487, undefined, t34702, uint32_t(1)); });
(void)({ const Value t34703 = c2_21314; const Value t34704 = element(t34703, (truthy(n3_21494) ? TX(257) : TX(258))); ({ const Value t34705[] = {({ const Value t34706[] = {add(X0_21328, Value((num(i_21493) * num(dX_21330)))), z_21495}; call(PX_21315, undefined, t34706, uint32_t(2)); }), ({ const Value t34707[] = {add(element(P15_21331, i_21493), Value(a2_21489)), z_21495}; call(PY_21316, undefined, t34707, uint32_t(2)); })}; call(t34704, t34703, t34705, uint32_t(2)); }); });
return undefined;
}
// arrows 80488
Value f2230(Value K2_21527, Value R6_21528, Value col_21529, Value at19_21530) { Globals& G = *now_; 
const Value t34728 = K2_21527; needObject(t34728); Value c2_21531 = get(t34728, NM(186), SITE(22368)); Value PX_21532 = get(t34728, NM(523), SITE(22369)); Value PY_21533 = get(t34728, NM(524), SITE(22370)); Value world_21534 = get(t34728, NM(515), SITE(22371)); Value css12_21535 = get(t34728, NM(479), SITE(22372)); Value smear_21536 = get(t34728, NM(618), SITE(22373)); Value H7_21537 = get(world_21534, NM(42), SITE(22374));
if (less(smear_21536, Value(6.0), 1)) {
return undefined;
}
for (Walk t34729(({ const Value t34730 = world_21534; ({ const Value t34731[] = {Value((num(get(R6_21528, NM(613), SITE(22375))) - 200.0)), add(get(R6_21528, NM(614), SITE(22376)), Value(60.0))}; invoke(t34730, NM(664), SITE(22377), t34731, uint32_t(2)); }); })); t34729.next();) { Value e_21538 = t34729.now();
{
if ((less(get(e_21538, NM(370), SITE(22378)), Value(0.0), 0) || !({ Value t34732 = get(e_21538, NM(428), SITE(22379)); less(t34732, get(e_21538, NM(123), SITE(22380)), 0); }))) {
continue;
}
for (Walk t34733(listed({Value(150.0), Value(100.0), Value(55.0)})); t34733.next();) { Value d_21539 = t34733.now();
{
double X_21540 = (num(get(e_21538, NM(103), SITE(22381))) - num(d_21539));
if (((X_21540 < (num(get(R6_21528, NM(613), SITE(22382))) - 8.0)) || less(Value(X_21540), add(get(R6_21528, NM(614), SITE(22383)), Value(2.0)), 1))) {
continue;
}
double z_21541 = ({ double t34735 = G.OURS_289; (t34735 + ({ double t34734 = G.LANE_288; (t34734 * (num(get(e_21538, NM(123), SITE(22384))) - 1.0)); })); }); Value p_21542 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21530; undefined; });
(void)({ const Value t34736 = c2_21531; invoke(t34736, NM(119), SITE(22385), nullptr, uint32_t(0)); });
(void)({ const Value t34737 = p_21542; ({ const Value t34738[] = {Value(function(w2231, "", 2, {c2_21531, PX_21532, Value(X_21540), Value(z_21541), PY_21533, H7_21537}, 2))}; invoke(t34737, NM(21), SITE(22386), t34738, uint32_t(1)); }); });
(void)({ const Value t34739 = c2_21531; invoke(t34739, NM(277), SITE(22387), nullptr, uint32_t(0)); });
(void)({ const Value t34741 = ({ const Value t34740[] = {col_21529, Value((0.8 / (1.0 + (num(smear_21536) * 0.4))))}; call(css12_21535, undefined, t34740, uint32_t(2)); }); set(c2_21531, NM(27), t34741, SITE(22388)); t34741; });
(void)({ const Value t34742 = c2_21531; invoke(t34742, NM(204), SITE(22389), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 82796
Value w2300(const Call& c) { (void)c;   const Value q2_22658 = c.fn->held_()[0];  Value v2_22659 = c[0]; Value n3_22660 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22659, Value((num(({ Value t37833 = ({ Value t37832 = element(q2_22658, 0.0); add(t37832, element(q2_22658, 1.0)); }); add(t37833, element(q2_22658, 2.0)); })) / 3.0))))) / 6.0))));
}
// guards 85741
Value f2494(Value world_22189, Box* land3_22205, Box* X0_22323, Box* X1_22324, Value rail4_22435, Box* f3_22208, Box* dz_22200, Box* smear_22289, Box* PX_22223, Box* PY_22224, Box* c2_22187, Box* along4_22419, Box* L5_22245, Box* pale2_22283, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { 
Value zf_24138 = Value(function(w2495, "zf", 1, {world_22189}, 2));
for (Walk t41554(({ const Value t41555 = get(land3_22205->v, NM(271), SITE(26330)); ({ const Value t41556[] = {Value((num(X0_22323->v) - 20.0)), add(X1_22324->v, Value(20.0)), Value((-1.0))}; invoke(t41555, NM(293), SITE(26331), t41556, uint32_t(3)); }); })); t41554.next();) { Value g_24141 = t41554.now();
if (truthy(get(g_24141, NM(83), SITE(26332)))) { (void)f2496(g_24141, zf_24138, X0_22323, X1_22324, f3_22208, dz_22200, smear_22289, PX_22223, PY_22224, world_22189, c2_22187, along4_22419, L5_22245, carX_22218, s2_22210, yh_22220, H0_22217);
 } else { (void)({ Value t41557 = get(g_24141, NM(60), SITE(26333)); Value t41558 = get(g_24141, NM(129), SITE(26334)); f2508(t41557, t41558, zf_24138, Value(0.75), Value(1.0), get(g_24141, NM(145), SITE(26335)), X0_22323, X1_22324, f3_22208, dz_22200, c2_22187, along4_22419, PX_22223, PY_22224, world_22189, L5_22245, pale2_22283, smear_22289, carX_22218, s2_22210, yh_22220, H0_22217); });
 }
}
return undefined;
}
// far_2 86383
Value f2553(Value q2_24535, Box* L5_22245, Value z_24513, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
return ({ const Value t42647[] = {({ const Value t42648[] = {q2_24535, get(L5_22245->v, NM(349), SITE(27022)), Value((0.3 * num(get(L5_22245->v, NM(68), SITE(27023)))))}; call(G.mixc3_2579, undefined, t42648, uint32_t(3)); }), get(L5_22245->v, NM(506), SITE(27024)), Value((less(z_24513, Value(52.0), 1) ? f2611(z_24513, st6_22190, here3_22215) : 0.0))}; call(G.mixc3_2579, undefined, t42647, uint32_t(3)); });
}
// sees3 82321
Value f2617(Value q2_24865, Box* moves_24861) { 
return Value(function(w2618, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24861), 0), q2_24865}, 2));
}
// X 86440
double f2704(Value x_25269, Box* s2_22210, Box* carX_22218, Box* dz_22200, Box* f3_22208, Value at19_25265) { 
return ({ Value t43753 = add(s2_22210->v, Value((({ double t43748 = (num(x_25269) - num(carX_22218->v)); (t43748 * num(add(Value(21.5), dz_22200->v))); }) / num(f3_22208->v)))); (num(t43753) - num(({ const Value t43752 = ({ Value t43750; t43750 = ({ const Value t43751 = at19_25265; if (t43751.none()) goto L43749; get(t43751, NM(103), SITE(27634)); }); L43749: t43750; }); truthy(t43752) ? t43752 : Value(0.0); }))); });
}
// function 97196
Value w2961(const Call& c) { (void)c;   const double h4_26960 = num(c.fn->held_()[0]); const Value C7_26958 = c.fn->held_()[1];  Value K4_26966 = c[0]; Value P16_26967 = c[1]; 
return f2964(K4_26966, P16_26967, 13.0, h4_26960, C7_26958);
}
// function 97372
Value w2985(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27081 = num(c.fn->held_()[0]); const double b_27082 = num(c.fn->held_()[1]);  Value u_27098 = c[0]; 
return ({ const Value t47664[] = {Value(a2_27081), Value(b_27082), u_27098}; call(G.mix3_265, undefined, t47664, uint32_t(3)); });
}
// path4 101327
Value f3103(double a0_27953, double a1_27954, double v0_27955, double v1_27956, Value c2_27907, Value l1_27936, Value r12_27937, Value l2_27938, Value r22_27939, Value ya_27940, Value yb_27941, Value yc_27942, Value yd_27943) { 
(void)({ const Value t49435 = c2_27907; invoke(t49435, NM(119), SITE(31217), nullptr, uint32_t(0)); });
(void)({ const Value t49436 = c2_27907; ({ Arr* t49437 = array(1); spread(t49437, f3102(a0_27953, v0_27955, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)); const Value t49437r = invoke(t49436, NM(326), SITE(31218), t49437->a, uint32_t(t49437->n)); keep(t49437); t49437r; }); });
(void)({ const Value t49438 = c2_27907; ({ Arr* t49439 = array(1); spread(t49439, f3102(a1_27954, v0_27955, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)); const Value t49439r = invoke(t49438, NM(276), SITE(31219), t49439->a, uint32_t(t49439->n)); keep(t49439); t49439r; }); });
(void)({ const Value t49440 = c2_27907; ({ Arr* t49441 = array(1); spread(t49441, f3102(a1_27954, v1_27956, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)); const Value t49441r = invoke(t49440, NM(276), SITE(31220), t49441->a, uint32_t(t49441->n)); keep(t49441); t49441r; }); });
(void)({ const Value t49442 = c2_27907; ({ Arr* t49443 = array(1); spread(t49443, f3102(a0_27953, v1_27956, l1_27936, r12_27937, l2_27938, r22_27939, ya_27940, yb_27941, yc_27942, yd_27943)); const Value t49443r = invoke(t49442, NM(276), SITE(31221), t49443->a, uint32_t(t49443->n)); keep(t49443); t49443r; }); });
(void)({ const Value t49444 = c2_27907; invoke(t49444, NM(277), SITE(31222), nullptr, uint32_t(0)); });
return undefined;
}
// function 101790
Value w3143(const Call& c) { (void)c;     Value q2_28317 = c[0]; 
return ({ const Value t50175 = get(q2_28317, NM(1690), SITE(31658)); truthy(t50175) ? t50175 : Value(0.0); });
}
// either3 101856
Value f3152(Value k_28378, Value A3_28375, Value B14_28376) { 
return ({ const Value t50325 = element(A3_28375, k_28378); truthy(t50325) ? t50325 : element(B14_28376, k_28378); });
}
// snowcaps 105535
Value f3236(Value K2_29166, Value n3_29167, Value z_29168, Value i0_29169, Value N8_29170, Value x02_29171, Value dx_29172, Value SP_29173, Value Y_29174) { Globals& G = *now_; 
const Value t52076 = K2_29166; needObject(t52076); Value c2_29175 = get(t52076, NM(186), SITE(32699)); Value css12_29176 = get(t52076, NM(479), SITE(32700)); Value mixc18_29177 = get(t52076, NM(480), SITE(32701)); Value L5_29178 = get(t52076, NM(207), SITE(32702)); Value world_29179 = get(t52076, NM(515), SITE(32703)); Value sd_29180 = get(world_29179, NM(516), SITE(32704)); double low9_29182 = ({ Value t52079 = f3237(({ Value t52077 = get(K2_29166, NM(619), SITE(32705)); element(t52077, get(K2_29166, NM(620), SITE(32706))); }), world_29179, K2_29166); Jmin(num(t52079), num(f3237(({ Value t52078 = get(K2_29166, NM(619), SITE(32707)); element(t52078, get(K2_29166, NM(622), SITE(32708))); }), world_29179, K2_29166))); });
if ((low9_29182 > 6000.0)) {
return undefined;
}
double m3_29183 = ({ Value t52080 = get(K2_29166, NM(116), SITE(32709)); (num(t52080) / num(add(z_29168, get(K2_29166, NM(517), SITE(32710))))); }); Value air_29184 = ({ const Value t52081 = K2_29166; ({ const Value t52082[] = {z_29168}; invoke(t52081, NM(519), SITE(32711), t52082, uint32_t(1)); }); }); Value D11_29185 = Value(array()); Value S44_29186 = Value(array());
bool any2_29187 = false;
{ double i_29191 = 0.0;
for (; less(Value(i_29191), N8_29170, 0); (i_29191 = (i_29191 + 1.0))) {
{
double X_29192 = (num(add(i0_29169, Value(i_29191))) * num(dx_29172)); Value on14_29193 = ({ const Value t52084 = world_29179; ({ const Value t52085[] = {Value(X_29192), Value(function(w3238, "", 1, {world_29179, K2_29166}, 2))}; invoke(t52084, NM(267), SITE(32712), t52085, uint32_t(2)); }); }); double h4_29194 = (less(on14_29193, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t52086 = get(K2_29166, NM(104), SITE(32713)); ({ const Value t52087[] = {Value(X_29192), z_29168}; invoke(t52086, NM(81), SITE(32714), t52087, uint32_t(2)); }); })) - low9_29182)));
(void)({ const Value t52088 = D11_29185; ({ const Value t52089[] = {Value(h4_29194)}; invoke(t52088, NM(2), SITE(32715), t52089, uint32_t(1)); }); });
(void)({ const Value t52090 = S44_29186; ({ const Value t52091[] = {Value(Jmax(0.0, ({ double t52094 = (0.62 + (0.8 * num(({ const Value t52092[] = {sd_29180, add(Value(2520.0), n3_29167), Value((X_29192 / (num(z_29168) * 0.055)))}; call(G.noise_269, undefined, t52092, uint32_t(3)); })))); (t52094 + (0.45 * num(({ const Value t52093[] = {sd_29180, add(Value(2540.0), n3_29167), Value((X_29192 / (num(z_29168) * 0.014)))}; call(G.noise_269, undefined, t52093, uint32_t(3)); })))); })))}; invoke(t52090, NM(2), SITE(32716), t52091, uint32_t(1)); }); });
if ((h4_29194 > 0.0)) {
(void)(any2_29187 = true);
}
}
} }
if (!any2_29187) {
return undefined;
}
Value col_29188 = ({ const Value t52095[] = {({ const Value t52096[] = {({ const Value t52097 = L5_29178; ({ const Value t52098[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t52097, NM(193), SITE(32717), t52098, uint32_t(1)); }); }), get(L5_29178, NM(506), SITE(32718)), Value((0.22 + (num(air_29184) * 0.4)))}; call(mixc18_29177, undefined, t52096, uint32_t(3)); }), ({ const Value t52099[] = {({ const Value t52100 = K2_29166; ({ const Value t52101[] = {z_29168}; invoke(t52100, NM(372), SITE(32719), t52101, uint32_t(1)); }); }), G.WHITE16_3309, Value(0.05)}; call(mixc18_29177, undefined, t52099, uint32_t(3)); }), Value((1.0 - num(get(L5_29178, NM(502), SITE(32720)))))}; call(mixc18_29177, undefined, t52095, uint32_t(3)); });
Value rock3_29189 = ({ const Value t52102[] = {({ const Value t52103[] = {({ const Value t52104 = K2_29166; ({ const Value t52105[] = {z_29168}; invoke(t52104, NM(372), SITE(32721), t52105, uint32_t(1)); }); }), ({ const Value t52106 = L5_29178; ({ const Value t52107[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t52106, NM(193), SITE(32722), t52107, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29177, undefined, t52103, uint32_t(3)); }), get(L5_29178, NM(506), SITE(32723)), Value((0.3 * num(air_29184)))}; call(mixc18_29177, undefined, t52102, uint32_t(3)); });
{ Box* e_29196 = box(Value(0.0));
for (bool t52108 = false;; t52108 = true) { if (t52108) { e_29196 = box(e_29196->v); (e_29196->v = Value((num(e_29196->v) + 1.0)));
 } if (!less(e_29196->v, Value(8.0), 0)) break;
{
double H7_29197 = ((low9_29182 + 700.0) - (125.0 * num(e_29196->v))); double thick_29198 = (26.0 + (34.0 * num(({ const Value t52109[] = {sd_29180, Value(2571.0), e_29196->v}; call(G.hash_268, undefined, t52109, uint32_t(3)); }))));
(void)({ const Value t52110 = c2_29175; invoke(t52110, NM(119), SITE(32724), nullptr, uint32_t(0)); });
Value u_29200 = f3239(0.0, i0_29169, dx_29172, sd_29180, e_29196, z_29168, K2_29166, H7_29197, Y_29174, thick_29198, m3_29183); bool any3_29201 = false;
{ double i_29207 = 1.0;
for (; less(Value(i_29207), N8_29170, 0); (i_29207 = (i_29207 + 1.0))) {
{
Value v_29208 = f3239(i_29207, i0_29169, dx_29172, sd_29180, e_29196, z_29168, K2_29166, H7_29197, Y_29174, thick_29198, m3_29183);
if (((less(element(D11_29185, i_29207), Value(0.0), 1) && less(element(D11_29185, (i_29207 - 1.0)), Value(0.0), 1)) && ((({ Value t52112 = element(u_29200, 1.0); (num(t52112) - num(element(u_29200, 0.0))); }) > 0.3) || (({ Value t52113 = element(v_29208, 1.0); (num(t52113) - num(element(v_29208, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t52114 = c2_29175; ({ const Value t52115[] = {add(x02_29171, Value(((i_29207 - 1.0) * num(SP_29173)))), element(u_29200, 0.0)}; invoke(t52114, NM(326), SITE(32725), t52115, uint32_t(2)); }); });
(void)({ const Value t52116 = c2_29175; ({ const Value t52117[] = {add(add(x02_29171, Value((i_29207 * num(SP_29173)))), Value(0.3)), element(v_29208, 0.0)}; invoke(t52116, NM(276), SITE(32726), t52117, uint32_t(2)); }); });
(void)({ const Value t52118 = c2_29175; ({ const Value t52119[] = {add(add(x02_29171, Value((i_29207 * num(SP_29173)))), Value(0.3)), element(v_29208, 1.0)}; invoke(t52118, NM(276), SITE(32727), t52119, uint32_t(2)); }); });
(void)({ const Value t52120 = c2_29175; ({ const Value t52121[] = {add(x02_29171, Value(((i_29207 - 1.0) * num(SP_29173)))), element(u_29200, 1.0)}; invoke(t52120, NM(276), SITE(32728), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_29175; invoke(t52122, NM(277), SITE(32729), nullptr, uint32_t(0)); });
(void)(any3_29201 = true);
}
}
(void)(u_29200 = v_29208);
}
} }
if (any3_29201) {
{
(void)({ const Value t52124 = ({ const Value t52123[] = {rock3_29189, Value(0.3)}; call(css12_29176, undefined, t52123, uint32_t(2)); }); set(c2_29175, NM(27), t52124, SITE(32730)); t52124; });
(void)({ const Value t52125[] = {Value(function(w3240, "", 0, {c2_29175}, 2))}; call(G.plain2_1077, undefined, t52125, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t52126 = c2_29175; invoke(t52126, NM(119), SITE(32731), nullptr, uint32_t(0)); });
{ double i_29209 = 1.0;
for (; less(Value(i_29209), N8_29170, 0); (i_29209 = (i_29209 + 1.0))) {
{
double a2_29211 = f3241((i_29209 - 1.0), D11_29185, sd_29180, n3_29167, i0_29169, dx_29172, z_29168, S44_29186); double b_29212 = f3241(i_29209, D11_29185, sd_29180, n3_29167, i0_29169, dx_29172, z_29168, S44_29186);
if (((a2_29211 + b_29212) < 3.0)) {
continue;
}
(void)({ const Value t52128 = c2_29175; ({ const Value t52129[] = {add(x02_29171, Value(((i_29209 - 1.0) * num(SP_29173)))), element(Y_29174, (i_29209 - 1.0))}; invoke(t52128, NM(326), SITE(32732), t52129, uint32_t(2)); }); });
(void)({ const Value t52130 = c2_29175; ({ const Value t52131[] = {add(add(x02_29171, Value((i_29209 * num(SP_29173)))), Value(0.3)), element(Y_29174, i_29209)}; invoke(t52130, NM(276), SITE(32733), t52131, uint32_t(2)); }); });
(void)({ const Value t52132 = c2_29175; ({ const Value t52133[] = {add(add(x02_29171, Value((i_29209 * num(SP_29173)))), Value(0.3)), add(element(Y_29174, i_29209), Value((b_29212 * m3_29183)))}; invoke(t52132, NM(276), SITE(32734), t52133, uint32_t(2)); }); });
(void)({ const Value t52134 = c2_29175; ({ const Value t52135[] = {add(x02_29171, Value(((i_29209 - 1.0) * num(SP_29173)))), add(element(Y_29174, (i_29209 - 1.0)), Value((a2_29211 * m3_29183)))}; invoke(t52134, NM(276), SITE(32735), t52135, uint32_t(2)); }); });
(void)({ const Value t52136 = c2_29175; invoke(t52136, NM(277), SITE(32736), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52138 = ({ const Value t52137[] = {col_29188, Value(0.7)}; call(css12_29176, undefined, t52137, uint32_t(2)); }); set(c2_29175, NM(27), t52138, SITE(32737)); t52138; });
(void)({ const Value t52139[] = {Value(function(w3242, "", 0, {c2_29175}, 2))}; call(G.plain2_1077, undefined, t52139, uint32_t(1)); });
(void)({ const Value t52140 = c2_29175; invoke(t52140, NM(119), SITE(32738), nullptr, uint32_t(0)); });
{ double e_29214 = 0.0;
for (; (e_29214 < 6.0); (e_29214 = (e_29214 + 1.0))) {
{
double H7_29215 = ((low9_29182 + 640.0) - (130.0 * e_29214));
bool on14_29216 = false;
{ double i_29217 = 0.0;
for (; less(Value(i_29217), N8_29170, 0); (i_29217 = (i_29217 + 1.0))) {
{
double X_29218 = (num(add(i0_29169, Value(i_29217))) * num(dx_29172)); Value y_29219 = ({ const Value t52143 = K2_29166; ({ const Value t52144[] = {Value((H7_29215 + (34.0 * num(({ const Value t52145[] = {sd_29180, Value((2550.0 + e_29214)), Value((X_29218 / (num(z_29168) * 0.05)))}; call(G.noise_269, undefined, t52145, uint32_t(3)); }))))), z_29168}; invoke(t52143, NM(524), SITE(32739), t52144, uint32_t(2)); }); }); bool yes_29220 = ((less(element(D11_29185, i_29217), Value(0.0), 1) && less(y_29219, add(element(Y_29174, i_29217), Value(2.0)), 1)) && less(({ const Value t52146[] = {sd_29180, Value((2560.0 + e_29214)), Value((X_29218 / (num(z_29168) * 0.017)))}; call(G.noise_269, undefined, t52146, uint32_t(3)); }), Value(0.26), 1));
if (yes_29220) {
(void)({ const Value t52147 = c2_29175; const Value t52148 = element(t52147, (on14_29216 ? TX(257) : TX(258))); ({ const Value t52149[] = {add(x02_29171, Value((i_29217 * num(SP_29173)))), y_29219}; call(t52148, t52147, t52149, uint32_t(2)); }); });
}
(void)(on14_29216 = yes_29220);
}
} }
}
} }
(void)({ const Value t52151 = ({ const Value t52150[] = {col_29188, Value(0.5)}; call(css12_29176, undefined, t52150, uint32_t(2)); }); set(c2_29175, NM(289), t52151, SITE(32740)); t52151; });
(void)({ const double t52152 = Jmax(0.7, (11.0 * m3_29183)); set(c2_29175, NM(290), Value(t52152), SITE(32741)); t52152; });
(void)({ const Value t52153 = c2_29175; invoke(t52153, NM(291), SITE(32742), nullptr, uint32_t(0)); });
return undefined;
}
// grid2 105801
Value f3262(double a2_29420, double y_29421, double ww_29422, double h4_29423, double n3_29424, double fl_29425, Value dark5_29426, double k0_29427, Value i_29407, Value c2_29411, Value P15_29404, Value K2_29403, Value L5_29410) { Globals& G = *now_; 
Value g_29428 = Value(object());
{ double e_29429 = 0.0;
for (; (e_29429 < fl_29425); (e_29429 = (e_29429 + 1.0))) {
{ double k_29430 = 0.0;
for (; (k_29430 < n3_29424); (k_29430 = (k_29430 + 1.0))) {
(void)({ const Value t52669 = ({ const Value t52666 = g_29428; const Value t52667 = Value(std::floor((num(({ const Value t52668[] = {i_29407, Value(((e_29429 * 19.0) + k0_29427)), Value(k_29430)}; call(G.hash_268, undefined, t52668, uint32_t(3)); })) * 6.0))); Value t52665 = element(t52666, t52667); if (!truthy(t52665)) { t52665 = Value(array()); put(t52666, t52667, t52665); } t52665; }); ({ const Value t52670[] = {listed({Value((a2_29420 + (((k_29430 + 0.16) * ww_29422) / n3_29424))), Value((y_29421 + (((e_29429 + 0.22) * h4_29423) / fl_29425)))})}; invoke(t52669, NM(2), SITE(32974), t52670, uint32_t(1)); }); });
} }
} }
for (Keys t52671(g_29428); t52671.next();) { Value key7_29431 = t52671.now();
{
(void)({ const Value t52672 = c2_29411; invoke(t52672, NM(119), SITE(32975), nullptr, uint32_t(0)); });
for (Walk t52673(element(g_29428, key7_29431)); t52673.next();) { const Value t52674 = listOf(t52673.now()); Value x_29432 = element(t52674, 0.0); Value b_29433 = element(t52674, 1.0);
(void)({ const Value t52675 = c2_29411; ({ const Value t52676[] = {({ const Value t52677 = P15_29404; ({ const Value t52678[] = {x_29432}; invoke(t52677, NM(481), SITE(32976), t52678, uint32_t(1)); }); }), ({ const Value t52679 = P15_29404; ({ const Value t52680[] = {add(b_29433, Value(((h4_29423 / fl_29425) * 0.58)))}; invoke(t52679, NM(485), SITE(32977), t52680, uint32_t(1)); }); }), Value((((ww_29422 / n3_29424) * 0.68) * num(get(P15_29404, NM(302), SITE(32978))))), Value((((h4_29423 / fl_29425) * 0.58) * num(get(P15_29404, NM(302), SITE(32979)))))}; invoke(t52675, NM(120), SITE(32980), t52676, uint32_t(4)); }); });
}
(void)({ const Value t52691 = ({ const Value t52681 = K2_29403; ({ const Value t52682[] = {({ const Value t52683 = K2_29403; ({ const Value t52684[] = {({ const Value t52685 = K2_29403; ({ const Value t52686[] = {({ const Value t52687 = L5_29410; ({ const Value t52688[] = {dark5_29426}; invoke(t52687, NM(193), SITE(32981), t52688, uint32_t(1)); }); }), get(L5_29410, NM(506), SITE(32982)), Value((0.16 + (0.05 * num(key7_29431))))}; invoke(t52685, NM(480), SITE(32983), t52686, uint32_t(3)); }); }), ((Jmod(num(key7_29431), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3310), Value((0.9 * num(({ const Value t52689 = L5_29410; ({ const Value t52690[] = {Value(((num(key7_29431) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29431))))}; invoke(t52689, NM(154), SITE(32984), t52690, uint32_t(2)); }); }))))}; invoke(t52683, NM(480), SITE(32985), t52684, uint32_t(3)); }); })}; invoke(t52681, NM(479), SITE(32986), t52682, uint32_t(1)); }); }); set(c2_29411, NM(27), t52691, SITE(32987)); t52691; });
(void)({ const Value t52692 = c2_29411; invoke(t52692, NM(204), SITE(32988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 111632
Value f3322(Value n3_30005, Value world_29977, Box* i_30001) { Globals& G = *now_; 
return ({ const Value t53739[] = {get(world_29977, NM(516), SITE(33678)), add(Value(2300.0), n3_30005), i_30001->v}; call(G.hash_268, undefined, t53739, uint32_t(3)); });
}
Value w3322(const Call& c) { (void)c; const Value world_29977 = c.fn->held_()[0]; Box* i_30001 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3322(c[0], world_29977, i_30001)); }
// function 111635
Value w3323(const Call& c) { (void)c;   const double X_30002 = num(c.fn->held_()[0]); const double G23_29996 = num(c.fn->held_()[1]); const Value wide4_29993 = c.fn->held_()[2];  Value q2_30006 = c[0]; 
return Value(((equal(get(q2_30006, NM(83), SITE(33679)), TX(587)) && less(get(q2_30006, NM(522), SITE(33680)), Value(90.0), 0)) && ({ double t53741 = std::fabs(((X_30002 + (G23_29996 / 2.0)) - num(get(q2_30006, NM(103), SITE(33681))))); less(Value(t53741), add(({ const Value t53740 = element(wide4_29993, get(q2_30006, NM(603), SITE(33682))); truthy(t53740) ? t53740 : Value(12.0); }), Value((G23_29996 * 0.4))), 0); })));
}
// function 112475
Value w3371(const Call& c) { (void)c;   const Value w_30459 = c.fn->held_()[0];  Value __30485 = c[0]; Value e_30486 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30486) * (num(w_30459) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30486) * (num(w_30459) - 0.8)) / 9.0))), Value(2.35)})});
}
// roofAt 115767
double f3418(Value h4_30846, Value X_30847, Value z_30848, Value sd_30849) { Globals& G = *now_; 
double rag_30850 = ({ double t55832 = (6.0 + (num(z_30848) * 0.035)); (t55832 * num(({ const Value t55829[] = {sd_30849, Value(7010.0), Value(({ double t55831 = ({ double t55830 = Jmod(num(get(h4_30846, NM(516), SITE(34817))), 97.0); (t55830 + (num(z_30848) / 60.0)); }); (t55831 + (num(X_30847) / (30.0 + (num(z_30848) * 0.12)))); }))}; call(G.noise_269, undefined, t55829, uint32_t(3)); }))); }); double d_30851 = ({ double t55837 = ((({ double t55833 = (num(X_30847) - num(get(h4_30846, NM(60), SITE(34818)))); Jmin(t55833, (num(get(h4_30846, NM(129), SITE(34819))) - num(X_30847))); }) + rag_30850) - 4.0); (t55837 - (less(z_30848, Value(40.0), 1) ? ({ double t55836 = (num(z_30848) * 0.05); (t55836 * (0.5 + (0.5 * num(({ const Value t55834[] = {sd_30849, Value(7011.0), Value(({ double t55835 = Jmod(num(get(h4_30846, NM(516), SITE(34820))), 89.0); (t55835 + (num(z_30848) / 90.0)); }))}; call(G.noise_269, undefined, t55834, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30851 <= 0.0)) {
return (-9.0);
}
double side8_30852 = (1.0 - std::exp(((-d_30851) / (equal(get(h4_30846, NM(83), SITE(34821)), TX(2297)) ? 46.0 : 62.0)))); double u_30853 = (num(z_30848) / num(get(h4_30846, NM(64), SITE(34822)))); double arch4_30854 = (equal(get(h4_30846, NM(83), SITE(34823)), TX(2297)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30853) * u_30853)))) : (1.0 - ((0.28 * u_30853) * u_30853))); double rough_30855 = ({ double t55842 = (1.0 + ({ double t55839 = (equal(get(h4_30846, NM(83), SITE(34824)), TX(2297)) ? 0.1 : 0.055); (t55839 * num(({ const Value t55838[] = {sd_30849, Value(7012.0), add(Value((num(X_30847) / (24.0 + (num(z_30848) * 0.1)))), z_30848)}; call(G.noise_269, undefined, t55838, uint32_t(3)); }))); })); (t55842 + (0.05 * num(({ const Value t55840[] = {sd_30849, Value(7013.0), Value(({ double t55841 = (num(X_30847) / (7.0 + (num(z_30848) * 0.03))); (t55841 + (num(z_30848) * 3.0)); }))}; call(G.noise_269, undefined, t55840, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30846, NM(227), SITE(34825))) * arch4_30854) * side8_30852) - 4.0) * rough_30855)));
}
// function 119079
Value w3652(const Call& c) { (void)c;   const double r4_32359 = num(c.fn->held_()[0]); const Value li_32361 = c.fn->held_()[1];  Value g_32362 = c[0]; 
return f3645(g_32362, r4_32359, li_32361);
}
// function 121118
Value w3740(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33110 = c.fn->held_()[0]; const Value o_33111 = c.fn->held_()[1];  Value c2_33119 = c[0]; Value dim15_33120 = c[1]; 
Value lw_33121 = get(c2_33119, NM(290), SITE(37974));
for (Walk t60911(listed({Value((-1.14)), Value(1.14)})); t60911.next();) { Value x_33122 = t60911.now();
{
(void)({ const Value t60912 = c2_33119; invoke(t60912, NM(119), SITE(37975), nullptr, uint32_t(0)); });
(void)({ const Value t60913 = c2_33119; ({ const Value t60914[] = {x_33122, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3850)}; invoke(t60913, NM(275), SITE(37976), t60914, uint32_t(5)); }); });
(void)({ const Value t60917 = ({ const Value t60915 = K2_33110; ({ const Value t60916[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60915, NM(479), SITE(37977), t60916, uint32_t(2)); }); }); set(c2_33119, NM(27), t60917, SITE(37978)); t60917; });
(void)({ const Value t60918 = c2_33119; invoke(t60918, NM(204), SITE(37979), nullptr, uint32_t(0)); });
(void)({ const Value t60920 = ({ const Value t60919[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_33120, undefined, t60919, uint32_t(1)); }); set(c2_33119, NM(289), t60920, SITE(37980)); t60920; });
(void)({ const double t60921 = 0.09; set(c2_33119, NM(290), Value(t60921), SITE(37981)); t60921; });
(void)({ const Value t60922 = c2_33119; invoke(t60922, NM(291), SITE(37982), nullptr, uint32_t(0)); });
(void)({ const double t60923 = Jmax(0.025, num(lw_33121)); set(c2_33119, NM(290), Value(t60923), SITE(37983)); t60923; });
(void)({ const Value t60924 = c2_33119; invoke(t60924, NM(119), SITE(37984), nullptr, uint32_t(0)); });
{ double e_33123 = 0.0;
for (; (e_33123 < 8.0); (e_33123 = (e_33123 + 1.0))) {
{
double a2_33124 = ({ double t60928 = ({ double t60926 = (e_33123 / 8.0); (t60926 * G.TAU53_3850); }); (t60928 - (num(({ const Value t60927 = get(o_33111, NM(374), SITE(37985)); truthy(t60927) ? t60927 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60929 = c2_33119; ({ const Value t60930[] = {add(x_33122, Value((0.1 * std::cos(a2_33124)))), Value((0.41 + (0.1 * std::sin(a2_33124))))}; invoke(t60929, NM(326), SITE(37986), t60930, uint32_t(2)); }); });
(void)({ const Value t60931 = c2_33119; ({ const Value t60932[] = {add(x_33122, Value((0.33 * std::cos(a2_33124)))), Value((0.41 + (0.33 * std::sin(a2_33124))))}; invoke(t60931, NM(276), SITE(37987), t60932, uint32_t(2)); }); });
}
} }
(void)({ const Value t60933 = c2_33119; invoke(t60933, NM(291), SITE(37988), nullptr, uint32_t(0)); });
(void)({ const Value t60934 = c2_33119; invoke(t60934, NM(119), SITE(37989), nullptr, uint32_t(0)); });
(void)({ const Value t60935 = c2_33119; ({ const Value t60936[] = {x_33122, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3850)}; invoke(t60935, NM(275), SITE(37990), t60936, uint32_t(5)); }); });
(void)({ const Value t60938 = ({ const Value t60937[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_33120, undefined, t60937, uint32_t(1)); }); set(c2_33119, NM(27), t60938, SITE(37991)); t60938; });
(void)({ const Value t60939 = c2_33119; invoke(t60939, NM(204), SITE(37992), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60940 = (num(lw_33121) * 0.9); set(c2_33119, NM(290), Value(t60940), SITE(37993)); t60940; });
(void)({ const Value t60943 = ({ const Value t60941 = K2_33110; ({ const Value t60942[] = {get(K2_33110, NM(49), SITE(37994)), Value(0.85)}; invoke(t60941, NM(479), SITE(37995), t60942, uint32_t(2)); }); }); set(c2_33119, NM(289), t60943, SITE(37996)); t60943; });
(void)({ const Value t60945 = ({ const Value t60944[] = {G.GOLD5_3860}; call(dim15_33120, undefined, t60944, uint32_t(1)); }); set(c2_33119, NM(27), t60945, SITE(37997)); t60945; });
(void)({ const Value t60946 = c2_33119; invoke(t60946, NM(119), SITE(37998), nullptr, uint32_t(0)); });
(void)({ const Value t60947 = c2_33119; ({ const Value t60948[] = {Value((-1.52)), Value(2.62)}; invoke(t60947, NM(326), SITE(37999), t60948, uint32_t(2)); }); });
(void)({ const Value t60949 = c2_33119; ({ const Value t60950[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60949, NM(327), SITE(38000), t60950, uint32_t(4)); }); });
(void)({ const Value t60951 = c2_33119; invoke(t60951, NM(277), SITE(38001), nullptr, uint32_t(0)); });
(void)({ const Value t60952 = c2_33119; invoke(t60952, NM(204), SITE(38002), nullptr, uint32_t(0)); });
(void)({ const Value t60953 = c2_33119; invoke(t60953, NM(291), SITE(38003), nullptr, uint32_t(0)); });
(void)({ const Value t60954 = c2_33119; invoke(t60954, NM(119), SITE(38004), nullptr, uint32_t(0)); });
(void)({ const Value t60955 = c2_33119; ({ const Value t60956[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60955, NM(120), SITE(38005), t60956, uint32_t(4)); }); });
(void)({ const Value t60958 = ({ const Value t60957[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_33120, undefined, t60957, uint32_t(1)); }); set(c2_33119, NM(27), t60958, SITE(38006)); t60958; });
(void)({ const Value t60959 = c2_33119; invoke(t60959, NM(204), SITE(38007), nullptr, uint32_t(0)); });
(void)({ const Value t60960 = c2_33119; invoke(t60960, NM(291), SITE(38008), nullptr, uint32_t(0)); });
return undefined;
}
// function 123256
Value w3831(const Call& c) { (void)c;   const Value c2_33765 = c.fn->held_()[0];   
return ({ const Value t62349 = c2_33765; invoke(t62349, NM(204), SITE(38867), nullptr, uint32_t(0)); });
}
// free4 124093
Value f3916(double p_34431, Value q2_34432, Value K2_34412) { Globals& G = *now_; 
return ({ const Value t64031 = ({ const Value t64028 = ({ const Value t64021 = listed({TX(2111), TX(777), TX(2394), TX(2395), TX(2396), TX(2106)}); ({ const Value t64022[] = {({ Value t64024; t64024 = ({ const Value t64026 = ({ const Value t64025[] = {K2_34412, Value(p_34431)}; call(G.lookAt2_3985, undefined, t64025, uint32_t(2)); }); if (t64026.none()) goto L64023; get(t64026, NM(256), SITE(39594)); }); L64023: t64024; })}; invoke(t64021, NM(443), SITE(39595), t64022, uint32_t(1)); }); }); !truthy(t64028) ? t64028 : ({ const Value t64027[] = {K2_34412, q2_34432}; call(G.lookAt2_3985, undefined, t64027, uint32_t(2)); }); }); !truthy(t64031) ? t64031 : Value(!truthy(({ const Value t64029 = get(K2_34412, NM(450), SITE(39596)); ({ const Value t64030[] = {Value(function(w3917, "", 1, {Value(p_34431), q2_34432}, 2))}; invoke(t64029, NM(73), SITE(39597), t64030, uint32_t(1)); }); }))); });
}
// function 129760
Value w4102(const Call& c) { (void)c;   const Value side8_35918 = c.fn->held_()[0]; const double k_35922 = num(c.fn->held_()[1]);  Value t_35923 = c[0]; 
return Value((num(side8_35918) * num(add((less(side8_35918, Value(0.0), 0) ? get(t_35923, NM(768), SITE(41358)) : get(t_35923, NM(770), SITE(41359))), Value(k_35922)))));
}
// one11 129995
double f4131(Value x_36191, Value y_36192, Value d_36193) { 
return (std::fabs((num(x_36191) - num(y_36192))) / Jmax(num(d_36193), 3.0));
}
// function 130107
Value w4148(const Call& c) { (void)c;     Value e_36283 = c[0]; 
return get(e_36283, NM(1204), SITE(41818));
}
// function 130133
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0]; const Value tiled2_36307 = c.fn->held_()[1]; const double j_36292 = num(c.fn->held_()[2]); const Value c2_36305 = c.fn->held_()[3];  Value e_36310 = c[0]; 
return ({ const Value t68207[] = {({ const Value t68208 = sc_36286; ({ const Value t68209[] = {f4156(e_36310, tiled2_36307, j_36292, c2_36305), Value(0.6)}; invoke(t68208, NM(512), SITE(41960), t68209, uint32_t(2)); }); }), get(get(e_36310, NM(1204), SITE(41961)), NM(259), SITE(41962))}; call(G.dim6_4215, undefined, t68207, uint32_t(2)); });
}
// face7 130837
Value f4300(Value a2_37265, Value ha_37266, Value b_37267, Value hb_37268, Value u_37269, double k_37270, Value L5_37234, Value low9_37256, Value c2_37240) { Globals& G = *now_; 
(void)({ const Value t69687 = L5_37234; ({ const Value t69688[] = {({ const Value t69689 = a2_37265; ({ const Value t69690[] = {Value(0.0), Value((-0.2))}; invoke(t69689, NM(81), SITE(43024), t69690, uint32_t(2)); }); }), ({ const Value t69691 = b_37267; ({ const Value t69692[] = {Value(0.0), Value((-0.2))}; invoke(t69691, NM(81), SITE(43025), t69692, uint32_t(2)); }); }), ({ const Value t69693 = b_37267; ({ const Value t69694[] = {Value(0.0), Value((num(hb_37268) * 0.55))}; invoke(t69693, NM(81), SITE(43026), t69694, uint32_t(2)); }); }), ({ const Value t69695 = a2_37265; ({ const Value t69696[] = {Value(0.0), Value((num(ha_37266) * 0.55))}; invoke(t69695, NM(81), SITE(43027), t69696, uint32_t(2)); }); }), low9_37256, Value(4.0), f4299(element(u_37269, 0.0), Value(0.0)), f4299(element(u_37269, 1.0), Value(0.0)), f4299(element(u_37269, 1.0), Value(2.0)), f4299(element(u_37269, 0.0), Value(2.0)), ({ const Value t69697[] = {c2_37240, Value((0.8 * k_37270))}; call(G.mul_4274, undefined, t69697, uint32_t(2)); })}; invoke(t69687, NM(767), SITE(43028), t69688, uint32_t(11)); }); });
(void)({ const Value t69698 = L5_37234; ({ const Value t69699[] = {({ const Value t69700 = a2_37265; ({ const Value t69701[] = {Value(0.0), Value((num(ha_37266) * 0.55))}; invoke(t69700, NM(81), SITE(43029), t69701, uint32_t(2)); }); }), ({ const Value t69702 = b_37267; ({ const Value t69703[] = {Value(0.0), Value((num(hb_37268) * 0.55))}; invoke(t69702, NM(81), SITE(43030), t69703, uint32_t(2)); }); }), ({ const Value t69704 = b_37267; ({ const Value t69705[] = {Value(0.0), hb_37268}; invoke(t69704, NM(81), SITE(43031), t69705, uint32_t(2)); }); }), ({ const Value t69706 = a2_37265; ({ const Value t69707[] = {Value(0.0), ha_37266}; invoke(t69706, NM(81), SITE(43032), t69707, uint32_t(2)); }); }), ({ const Value t69708[] = {c2_37240, Value((0.8 * k_37270))}; call(G.mul_4274, undefined, t69708, uint32_t(2)); }), Value(4.0), f4299(element(u_37269, 0.0), Value(2.0)), f4299(element(u_37269, 1.0), Value(2.0)), f4299(element(u_37269, 1.0), Value(4.0)), f4299(element(u_37269, 0.0), Value(4.0)), ({ const Value t69709[] = {c2_37240, Value((1.04 * k_37270))}; call(G.mul_4274, undefined, t69709, uint32_t(2)); })}; invoke(t69698, NM(767), SITE(43033), t69699, uint32_t(11)); }); });
return undefined;
}
// fr 131343
Value f4345(Value c2_37561, Value sc_37547) { 
return ({ const Value t70216 = sc_37547; ({ const Value t70217[] = {c2_37561}; invoke(t70216, NM(512), SITE(43434), t70217, uint32_t(1)); }); });
}
// marks3 132152
Value f4372(Value w_37825, Value a2_37826, Value b_37827) { Globals& G = *now_; 
Value l_37828 = Value(array());
for (Walk t70604((truthy(({ const Value t70607 = get(w_37825, NM(457), SITE(43645)); truthy(t70607) ? t70607 : get(get(w_37825, NM(104), SITE(43646)), NM(1079), SITE(43647)); })) ? G.NONE6_4351 : ({ const Value t70605 = w_37825; ({ const Value t70606[] = {Value((num(a2_37826) - 90.0)), add(b_37827, Value(90.0)), TX(61)}; invoke(t70605, NM(100), SITE(43644), t70606, uint32_t(3)); }); }))); t70604.next();) { Value t_37829 = t70604.now();
for (Walk t70608(listed({listed({get(t_37829, NM(103), SITE(43648)), Value(1.0)}), listed({get(t_37829, NM(101), SITE(43649)), Value((-1.0))})})); t70608.next();) { const Value t70609 = listOf(t70608.now()); Value m3_37830 = element(t70609, 0.0); Value dir_37831 = element(t70609, 1.0);
for (Walk t70610(listed({Value((-26.0)), Value((-G.RUN3_4347)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70610.next();) { Value e_37832 = t70610.now();
(void)({ const Value t70611 = l_37828; ({ const Value t70612[] = {add(m3_37830, Value((num(dir_37831) * num(e_37832))))}; invoke(t70611, NM(2), SITE(43650), t70612, uint32_t(1)); }); });
}
}
}
return l_37828;
}
// mouths 132179
Value f4374(Value sc_37842, Value L5_37843, Value out10_37844) { Globals& G = *now_; 
Value w_37845 = get(sc_37842, NM(4), SITE(43655));
for (Walk t70618(({ const Value t70619[] = {w_37845, ({ Value t70620 = get(out10_37844, NM(103), SITE(43656)); add(t70620, Value((num(get(out10_37844, NM(85), SITE(43657))) / 2.0))); })}; call(G.near9_4355, undefined, t70619, uint32_t(2)); })); t70618.next();) { Value t_37846 = t70618.now();
for (Walk t70621(listed({listed({get(t_37846, NM(103), SITE(43658)), Value(1.0)}), listed({get(t_37846, NM(101), SITE(43659)), Value((-1.0))})})); t70621.next();) { const Value t70622 = listOf(t70621.now()); Value m3_37847 = element(t70622, 0.0); Value dir_37848 = element(t70622, 1.0);
if ((less(m3_37847, get(out10_37844, NM(103), SITE(43660)), 3) && less(m3_37847, ({ Value t70623 = get(out10_37844, NM(103), SITE(43661)); add(t70623, get(out10_37844, NM(85), SITE(43662))); }), 0))) {
(void)f4375(sc_37842, L5_37843, out10_37844, t_37846, m3_37847, dir_37848);
}
}
}
return undefined;
}
// one11 132205
Value f4383(double x02_37909, Value x12_37910, double k0_37911, Value B14_37856, Value i_37905, Value at19_37862, Value y02_37903, Value y12_37904, Value wall6_37861, double sd_37860, Value L5_37850) { Globals& G = *now_; 
double n3_37912 = Jmax(1.0, Jround(({ double t70818 = std::fabs((num(x12_37910) - x02_37909)); (t70818 / num(get(B14_37856, NM(1113), SITE(43742)))); }))); Value cuts2_37913 = listed({Value(0.0)});
{ double k_37914 = (truthy(double(i32(num(i_37905)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37914 < n3_37912); (k_37914 = (k_37914 + 1.0))) {
(void)({ const Value t70820 = cuts2_37913; ({ const Value t70821[] = {Value((k_37914 / n3_37912))}; invoke(t70820, NM(2), SITE(43743), t70821, uint32_t(1)); }); });
} }
(void)({ const Value t70822 = cuts2_37913; ({ const Value t70823[] = {Value(1.0)}; invoke(t70822, NM(2), SITE(43744), t70823, uint32_t(1)); }); });
{ double k_37915 = 0.0;
for (; ({ double t70825 = (k_37915 + 1.0); less(Value(t70825), lengthOf(cuts2_37913, SITE(43745)), 0); }); (k_37915 = (k_37915 + 1.0))) {
(void)({ Value t70835 = ({ const Value t70826[] = {({ const Value t70827[] = {Value(x02_37909), x12_37910, element(cuts2_37913, k_37915)}; call(G.mix3_265, undefined, t70827, uint32_t(3)); }), y02_37903}; call(at19_37862, undefined, t70826, uint32_t(2)); }); Value t70836 = ({ const Value t70828[] = {({ const Value t70829[] = {Value(x02_37909), x12_37910, element(cuts2_37913, (k_37915 + 1.0))}; call(G.mix3_265, undefined, t70829, uint32_t(3)); }), y02_37903}; call(at19_37862, undefined, t70828, uint32_t(2)); }); Value t70837 = ({ const Value t70830[] = {({ const Value t70831[] = {Value(x02_37909), x12_37910, element(cuts2_37913, (k_37915 + 1.0))}; call(G.mix3_265, undefined, t70831, uint32_t(3)); }), y12_37904}; call(at19_37862, undefined, t70830, uint32_t(2)); }); Value t70838 = ({ const Value t70832[] = {({ const Value t70833[] = {Value(x02_37909), x12_37910, element(cuts2_37913, k_37915)}; call(G.mix3_265, undefined, t70833, uint32_t(3)); }), y12_37904}; call(at19_37862, undefined, t70832, uint32_t(2)); }); f4380(t70835, t70836, t70837, t70838, ({ double t70834 = (k_37915 + k0_37911); f4379(wall6_37861, i_37905, t70834, (num(add(y02_37903, y12_37904)) / 2.0), B14_37856, sd_37860); }), L5_37850); });
} }
return undefined;
}
// P15 132692
Value f4441(double u_38439, double k_38440, double x02_38431, double r4_38433, double y02_38432) { 
return listed({Value((x02_38431 - (r4_38433 * std::cos((u_38439 * M_PI))))), Value((y02_38432 + ((0.27 * std::sin((u_38439 * M_PI))) * k_38440)))});
}
// r4 135426
Value f4538(double q2_39128, Value e_39129, Value sd_39107, double n3_39111) { Globals& G = *now_; if (missing(e_39129)) e_39129 = Value(0.0); 
return ({ const Value t72565[] = {sd_39107, Value((2030.0 + q2_39128)), Value(n3_39111), e_39129}; call(G.hash_268, undefined, t72565, uint32_t(4)); });
}
// P15 135626
Value f4559(Value e_39375, double x_39376, double o_39377, double y_39378, Value a2_39323, Value m3_39327) { 
return ({ const Value t72959[] = {add(add(m3_39327, element(e_39375, 0.0)), Value(x_39376)), add(element(e_39375, 1.0), Value(o_39377)), add(element(e_39375, 2.0), Value(y_39378))}; call(a2_39323, undefined, t72959, uint32_t(3)); });
}
// function 137699
Value w4599(const Call& c) { (void)c;   const Value l_39656 = c.fn->held_()[0];  Value a2_39672 = c[0]; Value b_39673 = c[1]; 
return Value(({ double t73714 = ({ Value t73712 = get(element(l_39656, b_39673), NM(4), SITE(45441)); (num(t73712) * num(get(element(l_39656, b_39673), NM(140), SITE(45442)))); }); (t73714 - ({ Value t73713 = get(element(l_39656, a2_39672), NM(4), SITE(45443)); (num(t73713) * num(get(element(l_39656, a2_39672), NM(140), SITE(45444)))); })); }));
}
// function 137954
Value w4626(const Call& c) { (void)c;     Value q2_39768 = c[0]; 
return element(q2_39768, 0.0);
}
// function 138429
Value w4725(const Call& c) { (void)c;   const Value r4_40324 = c.fn->held_()[0];  Value o_40326 = c[0]; 
return Value((({ Value t74771 = element(o_40326, 0.0); equal(t74771, element(r4_40324, 0.0)); }) && ({ Value t74772 = element(o_40326, 1.0); equal(t74772, element(r4_40324, 1.0)); })));
}
// g 139715
Value f4817(Value pts3_40914, Value col_40915, Value tone3_40908, Value c2_40903, Value x_40904, double e_40912, Value y_40905, Value m3_40906) { 
(void)({ const Value t75884 = ({ const Value t75883[] = {col_40915}; call(tone3_40908, undefined, t75883, uint32_t(1)); }); set(c2_40903, NM(27), t75884, SITE(47263)); t75884; });
(void)({ const Value t75885 = c2_40903; invoke(t75885, NM(119), SITE(47264), nullptr, uint32_t(0)); });
(void)({ const Value t75886 = pts3_40914; ({ const Value t75887[] = {Value(function(w4818, "", 2, {c2_40903, x_40904, Value(e_40912), y_40905, m3_40906}, 2))}; invoke(t75886, NM(21), SITE(47265), t75887, uint32_t(1)); }); });
(void)({ const Value t75888 = c2_40903; invoke(t75888, NM(277), SITE(47266), nullptr, uint32_t(0)); });
(void)({ const Value t75889 = c2_40903; invoke(t75889, NM(204), SITE(47267), nullptr, uint32_t(0)); });
return undefined;
}
// list 139850
Value w4834(const Call& c) { (void)c;   const Value w_40951 = c.fn->held_()[0];  Value a2_40966 = c[0]; Value b_40967 = c[1]; Value kind3_40968 = c[2]; 
return (truthy(({ const Value t75953 = kind3_40968; !truthy(t75953) ? t75953 : Value(!equal(kind3_40968, TX(587))); })) ? Value(array()) : ({ const Value t75951 = w_40951; ({ const Value t75952[] = {a2_40966, b_40967, TX(587)}; invoke(t75951, NM(100), SITE(47307), t75952, uint32_t(3)); }); }));
}
// seg2 140730
Value f4944(Value a2_41763, Value b_41764, Value col_41765, Value x_41766, Value y02_41767, double z0_41768, Value y12_41769, double z1_41770, Value L5_41736, Value at19_41737) { 
Value oa_41771 = ({ const Value t77353[] = {a2_41763}; call(x_41766, undefined, t77353, uint32_t(1)); }); Value ob_41772 = ({ const Value t77354[] = {b_41764}; call(x_41766, undefined, t77354, uint32_t(1)); });
(void)({ const Value t77355 = L5_41736; ({ const Value t77356[] = {({ const Value t77357[] = {a2_41763, add(oa_41771, Value(z0_41768)), add(get(a2_41763, NM(552), SITE(48130)), y02_41767)}; call(at19_41737, undefined, t77357, uint32_t(3)); }), ({ const Value t77358[] = {b_41764, add(ob_41772, Value(z0_41768)), add(get(b_41764, NM(552), SITE(48131)), y02_41767)}; call(at19_41737, undefined, t77358, uint32_t(3)); }), ({ const Value t77359[] = {b_41764, add(ob_41772, Value(z1_41770)), add(get(b_41764, NM(552), SITE(48132)), y12_41769)}; call(at19_41737, undefined, t77359, uint32_t(3)); }), ({ const Value t77360[] = {a2_41763, add(oa_41771, Value(z1_41770)), add(get(a2_41763, NM(552), SITE(48133)), y12_41769)}; call(at19_41737, undefined, t77360, uint32_t(3)); }), col_41765, Value(3.0)}; invoke(t77355, NM(767), SITE(48134), t77356, uint32_t(6)); }); });
return undefined;
}
// deck3 140787
Value f4947(Value sc_41800, Value L5_41801, Value at19_41802, Value out10_41803, Value q2_41804) { Globals& G = *now_; 
Value w_41805 = get(sc_41800, NM(4), SITE(48135)); double S44_41806 = 34.0; double H7_41807 = 13.0; Value S03_41808 = get(out10_41803, NM(103), SITE(48136)); Value S110_41809 = add(S03_41808, get(out10_41803, NM(85), SITE(48137))); Value kept17_41810 = ({ const Value t77362 = sc_41800; Value t77361 = get(t77362, NM(1940), SITE(48138)); if (!truthy(t77361)) { t77361 = construct(global(NM(653), SITE(48140)), nullptr, uint32_t(0)); set(t77362, NM(1940), t77361, SITE(48139)); } t77361; });
Value runs5_41811 = ({ const Value t77363 = kept17_41810; ({ const Value t77364[] = {get(q2_41804, NM(60), SITE(48141))}; invoke(t77363, NM(75), SITE(48142), t77364, uint32_t(1)); }); });
if (!truthy(runs5_41811)) {
{
(void)(runs5_41811 = Value(array()));
Value list5_41812 = ({ const Value t77365 = w_41805; ({ const Value t77366[] = {Value((num(get(q2_41804, NM(60), SITE(48143))) - 200.0)), add(get(q2_41804, NM(129), SITE(48144)), Value(200.0))}; invoke(t77365, NM(100), SITE(48145), t77366, uint32_t(2)); }); }); Value K2_41813 = made(SHAPE(734), {w_41805, Value(function(w4948, "clearOf", 2, {list5_41812}, 2))});
Value a2_41814 = null;
{ double X_41817 = (std::floor((num(get(q2_41804, NM(60), SITE(48146))) / S44_41806)) * S44_41806);
for (; ({ double t77368 = X_41817; less(Value(t77368), add(get(q2_41804, NM(129), SITE(48147)), Value(S44_41806)), 2); }); (void)(X_41817 = (X_41817 + S44_41806))) {
{
Value on14_41818 = ({ const Value t77369[] = {K2_41813, Value((X_41817 + (S44_41806 / 2.0)))}; call(G.deckAt_4018, undefined, t77369, uint32_t(2)); });
if (truthy(({ const Value t77370 = on14_41818; !truthy(t77370) ? t77370 : Value(equal(a2_41814, null)); }))) {
(void)(a2_41814 = Value(X_41817));
}
if ((!truthy(on14_41818) && !equal(a2_41814, null))) {
{
if ((({ double t77371 = X_41817; (t77371 - num(a2_41814)); }) > 400.0)) {
(void)({ const Value t77372 = runs5_41811; ({ const Value t77373[] = {listed({a2_41814, Value(X_41817)})}; invoke(t77372, NM(2), SITE(48148), t77373, uint32_t(1)); }); });
}
(void)(a2_41814 = null);
}
}
}
} }
if (less(get(kept17_41810, NM(111), SITE(48149)), Value(20.0), 1)) {
(void)({ const Value t77374 = kept17_41810; invoke(t77374, NM(478), SITE(48150), nullptr, uint32_t(0)); });
}
(void)({ const Value t77375 = kept17_41810; ({ const Value t77376[] = {get(q2_41804, NM(60), SITE(48151)), runs5_41811}; invoke(t77375, NM(76), SITE(48152), t77376, uint32_t(2)); }); });
}
}
for (Walk t77377(runs5_41811); t77377.next();) { const Value t77378 = listOf(t77377.now()); Value a0_41819 = element(t77378, 0.0); Value b0_41820 = element(t77378, 1.0);
{
double x02_41821 = Jmax(num(a0_41819), num(S03_41808)); double x12_41822 = Jmin(num(b0_41820), num(S110_41809));
if (((x12_41822 - x02_41821) < 0.5)) {
continue;
}
Value hh_41823 = Value(function(w4949, "hh", 1, {Value(H7_41807), a0_41819, b0_41820}, 2)); Value near14_41824 = Value(function(w4950, "near14", 1, {hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2)); Value far8_41825 = Value(function(w4951, "far8", 1, {}, 2)); Value low9_41826 = Value(function(w4952, "low9", 1, {hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2)); Value P15_41827 = ({ const Value t77379[] = {sc_41800, out10_41803, Value(x02_41821), Value(x12_41822)}; call(G.cuts_4682, undefined, t77379, uint32_t(4)); });
{ double e_41832 = 0.0;
for (; ({ double t77381 = (e_41832 + 1.0); less(Value(t77381), lengthOf(P15_41827, SITE(48153)), 0); }); (e_41832 = (e_41832 + 1.0))) {
{
Value a2_41833 = element(P15_41827, e_41832); Value b_41834 = element(P15_41827, (e_41832 + 1.0)); Value up6_41836 = Value(function(w4954, "up6", 1, {hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2));
(void)f4953(near14_41824, low9_41826, up6_41836, near14_41824, G.CEMENT2_4677, L5_41801, at19_41802, a2_41833, b_41834);
(void)({ Value t77383 = Value(function(w4955, "", 1, {near14_41824, hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2)); f4953(near14_41824, up6_41836, up6_41836, t77383, ({ const Value t77382[] = {G.CEMENT2_4677, Value(1.08)}; call(G.sh2_4680, undefined, t77382, uint32_t(2)); }), L5_41801, at19_41802, a2_41833, b_41834); });
(void)({ Value t77385 = Value(function(w4956, "", 1, {near14_41824, hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2)); Value t77386 = Value(function(w4957, "", 1, {near14_41824, hh_41823, Value(H7_41807), a0_41819, b0_41820}, 2)); f4953(t77385, hh_41823, up6_41836, t77386, ({ const Value t77384[] = {G.CEMENT2_4677, Value(0.7)}; call(G.sh2_4680, undefined, t77384, uint32_t(2)); }), L5_41801, at19_41802, a2_41833, b_41834); });
(void)f4953(near14_41824, hh_41823, hh_41823, far8_41825, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41801, at19_41802, a2_41833, b_41834);
(void)f4953(far8_41825, low9_41826, up6_41836, far8_41825, ({ const Value t77387[] = {G.CEMENT2_4677, Value(0.8)}; call(G.sh2_4680, undefined, t77387, uint32_t(2)); }), L5_41801, at19_41802, a2_41833, b_41834);
if (((f4952(get(a2_41833, NM(103), SITE(48154)), hh_41823, H7_41807, a0_41819, b0_41820) > 0.0) || (f4952(get(b_41834, NM(103), SITE(48155)), hh_41823, H7_41807, a0_41819, b0_41820) > 0.0))) {
(void)f4953(near14_41824, low9_41826, low9_41826, far8_41825, ({ const Value t77388[] = {G.CEMENT2_4677, Value(0.46)}; call(G.sh2_4680, undefined, t77388, uint32_t(2)); }), L5_41801, at19_41802, a2_41833, b_41834);
}
}
} }
{ double X_41846 = ((std::ceil((x02_41821 / S44_41806)) * S44_41806) + 0.0);
for (; (X_41846 < x12_41822); (void)(X_41846 = (X_41846 + S44_41806))) {
{
double h4_41847 = f4949(Value((X_41846 + (S44_41806 / 2.0))), H7_41807, a0_41819, b0_41820); Value p_41848 = ({ const Value t77390 = sc_41800; ({ const Value t77391[] = {Value(({ double t77392 = (num(S110_41809) - 0.1); Jmin(t77392, (X_41846 + (S44_41806 / 2.0))); })), out10_41803}; invoke(t77390, NM(178), SITE(48156), t77391, uint32_t(2)); }); }); double o_41849 = (f4951(p_41848) + 1.0);
if ((h4_41847 > 5.4)) {
{
(void)({ const Value t77393 = sc_41800; ({ const Value t77394[] = {L5_41801, p_41848, at19_41802, Value(o_41849), Value(1.9), Value((h4_41847 - 1.6)), Value(1.9), G.CEMENT2_4677}; invoke(t77393, NM(766), SITE(48157), t77394, uint32_t(8)); }); });
(void)({ const Value t77395 = sc_41800; ({ const Value t77396[] = {L5_41801, p_41848, at19_41802, Value(((({ double t77397 = f4950(p_41848, hh_41823, H7_41807, a0_41819, b0_41820); (t77397 + f4951(p_41848)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4677, Value((h4_41847 - 2.7))}; invoke(t77395, NM(766), SITE(48158), t77396, uint32_t(9)); }); });
(void)({ const Value t77398 = sc_41800; ({ const Value t77399[] = {L5_41801, p_41848, at19_41802, Value(o_41849), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77398, NM(766), SITE(48159), t77399, uint32_t(8)); }); });
}
}
Value n3_41850 = ({ const Value t77400 = sc_41800; ({ const Value t77401[] = {Value(X_41846), out10_41803}; invoke(t77400, NM(178), SITE(48160), t77401, uint32_t(2)); }); }); double y_41851 = f4949(Value(X_41846), H7_41807, a0_41819, b0_41820); double z_41852 = (f4950(n3_41850, hh_41823, H7_41807, a0_41819, b0_41820) - 0.15);
(void)({ const Value t77402 = sc_41800; ({ const Value t77403[] = {L5_41801, n3_41850, at19_41802, Value(z_41852), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4678, Value((y_41851 + 1.0))}; invoke(t77402, NM(766), SITE(48161), t77403, uint32_t(9)); }); });
(void)({ const Value t77404 = sc_41800; ({ const Value t77405[] = {L5_41801, n3_41850, at19_41802, Value((z_41852 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4678, Value((y_41851 + 8.3))}; invoke(t77404, NM(766), SITE(48162), t77405, uint32_t(9)); }); });
(void)({ const Value t77406 = get(out10_41803, NM(197), SITE(48163)); ({ const Value t77407[] = {made(SHAPE(660), {({ const Value t77408[] = {n3_41850, Value((z_41852 + 1.3)), add(add(get(n3_41850, NM(552), SITE(48164)), Value(y_41851)), Value(8.2))}; call(at19_41802, undefined, t77408, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77406, NM(2), SITE(48165), t77407, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// paint 140884
Value w4965(const Call& c) { (void)c;   const Value i_41902 = c.fn->held_()[0]; Box* x_41901 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41896 = c.fn->held_()[2];  Value K2_41903 = c[0]; 
return f4573(K2_41903, i_41902, ({ Value t77504 = x_41901->v; add(t77504, Value((num(W9_41896) / 2.0))); }));
}
// out10 140917
double f4972(double b_41951, double H7_41940, Value n3_41941, Value sd_41911, Value C7_41914, Value X_41928, double z_41920) { Globals& G = *now_; 
return ({ double t77571 = (Jmin(9.0, (H7_41940 * 0.07)) * ((num(n3_41941) - 1.0) - b_41951)); (t77571 + (Jmin(5.0, (H7_41940 * 0.06)) * num(({ const Value t77570[] = {add(sd_41911, get(C7_41914, NM(221), SITE(48265))), Value((1631.0 + b_41951)), Value(((num(X_41928) / 26.0) + z_41920))}; call(G.noise_269, undefined, t77570, uint32_t(3)); })))); });
}
// quad2 140931
Value f4980(Value P42_41986, Value C42_41987, double k_41988, Value W42_41989, Value side8_41918, Value L5_41906) { 
for (Walk t77602((less(side8_41918, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77602.next();) { Value v_41990 = t77602.now();
(void)({ const Value t77603 = L5_41906; ({ const Value t77604[] = {element(P42_41986, v_41990), element(C42_41987, v_41990), Value(k_41988), element(element(W42_41989, v_41990), 0.0), element(element(W42_41989, v_41990), 1.0)}; invoke(t77603, NM(691), SITE(48281), t77604, uint32_t(5)); }); });
}
return undefined;
}
// function 144336
Value w5051(const Call& c) { (void)c;   const Value q2_42410 = c.fn->held_()[0];  Value x_42413 = c[0]; 
return Value((Jround((num(x_42413) - num(element(get(q2_42410, NM(7), SITE(48517)), 0.0)))) * 4.0));
}
// us_ 144877
Value f5153(Value i_42952, Value ring7_42826) { 
return element(element(element(ring7_42826, i_42952), 0.0), 2.0);
}
// f3 144908
Value w5158(const Call& c) { (void)c;   const double kS_42572 = num(c.fn->held_()[0]); const double S44_42564 = num(c.fn->held_()[1]); const double sideY_42573 = num(c.fn->held_()[2]); const double TT_42566 = num(c.fn->held_()[3]);  Value p_42986 = c[0]; 
return ({ Value t79618 = element(p_42986, 2.0); f5117(t79618, element(p_42986, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); });
}
// function 154951
Value w5389(const Call& c) { (void)c;     Value v_44616 = c[0]; 
return Value((num(v_44616) * 0.92));
}
// fun 156123
bool f5400(Value c2_44655) { Globals& G = *now_; 
return ({ Value t82161 = ({ const Value t82160[] = {c2_44655}; call(G.headOf2_5158, undefined, t82160, uint32_t(1)); }); equal(t82161, G.FUN_5156); });
}
Value w5400(const Call& c) { (void)c;  return Value(f5400(c[0])); }
// untilStop 156822
Value f5433(Value ghost2_44801, Value finish2_44802, Value end2_44803) { 
Value n3_44804 = ({ const Value t82444 = ghost2_44801; ({ const Value t82445[] = {Value(function(w5434, "", 1, {finish2_44802}, 2))}; invoke(t82444, NM(686), SITE(51246), t82445, uint32_t(1)); }); });
if (less(n3_44804, Value(0.0), 0)) {
(void)(n3_44804 = Value((num(lengthOf(ghost2_44801, SITE(51247))) - 1.0)));
}
Value pos_44805 = ({ const Value t82446 = ghost2_44801; ({ const Value t82447[] = {Value(0.0), add(n3_44804, Value(1.0))}; invoke(t82446, NM(74), SITE(51248), t82447, uint32_t(2)); }); });
Value p_44806 = element(pos_44805, n3_44804); double v_44807 = (({ Value t82448 = element(pos_44805, n3_44804); (num(t82448) - num(element(pos_44805, Jmax(0.0, (num(n3_44804) - 1.0))))); }) * 10.0);
double dec_44808 = Jmax(6.9, ({ double t82451 = ({ double t82449 = v_44807; (t82449 * v_44807); }); (t82451 / (2.0 * Jmax(5.0, ({ double t82450 = (num(end2_44803) - 12.0); (t82450 - num(p_44806)); })))); }));
while (((v_44807 > 0.0) && less(lengthOf(pos_44805, SITE(51249)), Value(2400.0), 0))) {
{
(void)(v_44807 = Jmax(0.0, (v_44807 - (dec_44808 * 0.1))));
(void)(p_44806 = ({ Value t82452 = p_44806; add(t82452, Value((v_44807 * 0.1))); }));
(void)({ const Value t82453 = pos_44805; ({ const Value t82454[] = {p_44806}; invoke(t82453, NM(2), SITE(51250), t82454, uint32_t(1)); }); });
}
}
return pos_44805;
}
// function 165213
Value w5484(const Call& c) { (void)c;     Value a2_45269 = c[0]; Value q2_45270 = c[1]; 
return (({ Value t83364 = lengthOf(q2_45270, SITE(51978)); less(t83364, lengthOf(a2_45269, SITE(51979)), 1); }) ? q2_45270 : a2_45269);
}
// function 172142
Value w5581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45837 = c.fn->held_()[0]; const Value s2_45836 = c.fn->held_()[1];  Value k2_45845 = c[0]; 
return Value(((({ Value t84394 = get(element(G.KITS_130, k2_45845), NM(6), SITE(52997)); equal(t84394, get(c2_45837, NM(532), SITE(52998))); }) && !truthy(element(f5607(s2_45836), k2_45845))) && f5608(s2_45836, k2_45845)));
}
// function 172172
Value w5592(const Call& c) { (void)c;   Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45871 = c.fn->held_()[1]; const Value c2_45868 = c.fn->held_()[2]; const Value k_45869 = c.fn->held_()[3]; const Value s2_45867 = c.fn->held_()[4]; const Value off3_45873 = c.fn->held_()[5];  Value f3_45879 = c[0]; 
return ({ const Value t84515[] = {get(element(get(q2_45871, NM(123), SITE(53103)), f3_45879), NM(91), SITE(53104)), listed({TX(1567), get(c2_45868, NM(80), SITE(53105)), k_45869, f3_45879}), made(SHAPE(855), {get(element(get(q2_45871, NM(123), SITE(53106)), f3_45879), NM(718), SITE(53107)), get(element(get(q2_45871, NM(123), SITE(53108)), f3_45879), NM(717), SITE(53109)), (less(lengthOf(f5600(s2_45867), SITE(53110)), Value(1.0), 1) ? TX(3133) : off3_45873)})}; call(ch2_45687->v, undefined, t84515, uint32_t(3)); });
}
// wonder 172193
Value f5599(Value s2_45906, Value c2_45907, Box* stamp3_45680, Box* ours3_45691, Value K2_45667, Box* ch2_45687) { Globals& G = *now_; 
Value D11_45908 = ({ Value t84576 = G.DOOMED_131; element(t84576, get(c2_45907, NM(2161), SITE(53205))); }); bool dead2_45909 = (less(get(c2_45907, NM(2001), SITE(53206)), Value(0.0), 2) || less(get(c2_45907, NM(2008), SITE(53207)), Value(0.0), 2)); Value off3_45910 = (({ Value t84578 = get(c2_45907, NM(143), SITE(53208)); less(t84578, ({ const Value t84577[] = {s2_45906}; call(stamp3_45680->v, undefined, t84577, uint32_t(1)); }), 1); }) ? TX(3165) : (dead2_45909 ? TX(3166) : TX(2)));
return made(SHAPE(861), {TX(609), ({ const Value t84579[] = {get(c2_45907, NM(532), SITE(53209))}; call(ours3_45691->v, undefined, t84579, uint32_t(1)); }), get(c2_45907, NM(532), SITE(53210)), ({ const Value t84580 = K2_45667; ({ const Value t84581[] = {c2_45907}; invoke(t84580, NM(2187), SITE(53211), t84581, uint32_t(1)); }); }), listed({TX(3167)}), (dead2_45909 ? glue({get(D11_45908, NM(2162), SITE(53212)), TX(3168)}) : (truthy(off3_45910) ? TX(3169) : get(D11_45908, NM(219), SITE(53213)))), (truthy(({ const bool t84584 = dead2_45909; t84584 ? Value(t84584) : off3_45910; })) ? null : ({ const Value t84582 = K2_45667; ({ const Value t84583[] = {s2_45906, c2_45907}; invoke(t84582, NM(2197), SITE(53214), t84583, uint32_t(2)); }); })), (truthy(({ const bool t84585 = dead2_45909; t84585 ? Value(t84585) : off3_45910; })) ? null : get(c2_45907, NM(80), SITE(53215))), get(D11_45908, NM(2198), SITE(53216)), listed({listed({TX(2814), ((dead2_45909 && less(get(c2_45907, NM(2001), SITE(53217)), Value(0.0), 2)) ? TX(3170) : TX(3171))}), listed({TX(2832), (less(get(c2_45907, NM(2008), SITE(53218)), Value(0.0), 2) ? TX(3172) : TX(3173))}), listed({TX(3174), TX(305)})}), listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3175), listed({TX(3063), get(c2_45907, NM(80), SITE(53219))}), TX(3176), off3_45910}), ({ const Value t84586[] = {TX(3177), listed({TX(3011), get(c2_45907, NM(80), SITE(53220))}), made(SHAPE(862), {Value(200.0), Value(1.0), off3_45910})}; call(ch2_45687->v, undefined, t84586, uint32_t(3)); }), ({ const Value t84587[] = {TX(3178), listed({TX(3179), get(c2_45907, NM(80), SITE(53221))}), made(SHAPE(860), {TX(3180), off3_45910})}; call(ch2_45687->v, undefined, t84587, uint32_t(3)); })})}), made(SHAPE(850), {TX(3181), TX(3182), Value(array())})})});
}
Value w5599(const Call& c) { (void)c; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45667 = c.fn->held_()[2]; Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5599(c[0], c[1], stamp3_45680, ours3_45691, K2_45667, ch2_45687)); }
// function 173546
Value w5748(const Call& c) { (void)c;     Value q2_46374 = c[0]; 
return made(SHAPE(897), {({ const Value t85660 = get(q2_46374, NM(80), SITE(54244)); truthy(t85660) ? t85660 : TX(2); }), get(q2_46374, NM(91), SITE(54245)), ({ const Value t85661 = get(q2_46374, NM(1146), SITE(54246)); truthy(t85661) ? t85661 : TX(2); }), get(q2_46374, NM(1145), SITE(54247)), ({ const Value t85662 = get(q2_46374, NM(507), SITE(54248)); !t85662.none() ? t85662 : null; }), ({ const Value t85663 = get(q2_46374, NM(143), SITE(54249)); truthy(t85663) ? t85663 : TX(2); }), Value(!!truthy(get(q2_46374, NM(1077), SITE(54250))))});
}
// function 174432
Value w5845(const Call& c) { Globals& G = *now_; (void)c;     Value k_46692 = c[0]; 
return ({ Value t86736; t86736 = ({ const Value t86737 = element(G.LAND2_5901, k_46692); if (t86737.none()) goto L86735; get(t86737, NM(1580), SITE(55173)); }); L86735: t86736; });
}
// function 176441
Value w5959(const Call& c) { (void)c;     Value x_47141 = c[0]; Value y_47142 = c[1]; 
return Value(({ double t88664 = f5780(y_47142); (t88664 - f5780(x_47141)); }));
}
// function 178201
Value w6094(const Call& c) { (void)c;     Value q2_47573 = c[0]; 
return Value((num(element(({ const Value t89814 = q2_47573; ({ const Value t89815[] = {TX(1)}; invoke(t89814, NM(20), SITE(57999), t89815, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 178636
Value w6128(const Call& c) { (void)c;   const Value X_47713 = c.fn->held_()[0]; const Value G23_47712 = c.fn->held_()[1]; const Value mx_47715 = c.fn->held_()[2]; const bool clu_47714 = truthy(c.fn->held_()[3]); const Value t_47716 = c.fn->held_()[4];  Value p_47719 = c[0]; 
(void)({ const Value t90089 = p_47719; ({ const Value t90090[] = {X_47713, Value(0.0), Value(function(w6129, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90089, NM(638), SITE(58194), t90090, uint32_t(6)); }); });
(void)({ const Value t90091 = p_47719; ({ const Value t90092[] = {X_47713, Value(0.195), Value(function(w6130, "", 1, {G23_47712}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t90091, NM(638), SITE(58195), t90092, uint32_t(6)); }); });
(void)({ const Value t90093 = p_47719; ({ const Value t90094[] = {Value((num(mx_47715) - 0.44)), Value(0.76), Value(function(w6131, "", 1, {Value(clu_47714), t_47716}, 2)), Value((clu_47714 ? 0.0 : (0.1 * std::sin((num(t_47716) * 2.0))))), Value(1.4)}; invoke(t90093, NM(638), SITE(58196), t90094, uint32_t(5)); }); });
return undefined;
}
// at 182171
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48732 = num(c.fn->held_()[0]); const double t1_48733 = num(c.fn->held_()[1]); const Value X_48731 = c.fn->held_()[2]; const Value d_48728 = c.fn->held_()[3]; const Value G23_48730 = c.fn->held_()[4]; const double x02_48735 = num(c.fn->held_()[5]);  Value t_48738 = c[0]; 
bool run9_48739 = less(t_48738, Value(0.6), 1); Value u_48740 = ({ const Value t92817[] = {Value(((num(t_48738) - t0_48732) / (t1_48733 - t0_48732)))}; call(G.clamp52_6238, undefined, t92817, uint32_t(1)); }); double f3_48741 = (num(u_48740) * num(u_48740)); double sag_48742 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92818[] = {Value((((num(t_48738) - t0_48732) + 0.5) / 0.4))}; call(G.clamp52_6238, undefined, t92818, uint32_t(1)); }))), 3.0)))); double up6_48743 = ({ Value t92823 = ({ const Value t92819[] = {Value(sag_48742), Value(G.UP_6266), ({ const Value t92820[] = {t_48738, Value(t0_48732), Value((t0_48732 + 0.5))}; call(G.S37_6242, undefined, t92820, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92819, uint32_t(3)); }); (num(t92823) - ({ double t92822 = ({ double t92821 = (0.012 * std::sin(((num(t_48738) - t0_48732) * 9.0))); (t92821 * std::exp(((-Jmax(0.0, (num(t_48738) - t0_48732))) * 1.8))); }); (t92822 * (less(t_48738, Value(t0_48732), 1) ? 1.0 : 0.0)); })); }); double j_48744 = (run9_48739 ? (0.013 * std::sin((num(t_48738) * 31.0))) : 0.0); Value y_48745 = ({ Value t92824 = listed({listed({Value(0.0), X_48731, TX(1213)}), listed({Value((t0_48732 + 0.2)), X_48731, TX(1386)}), listed({Value(9.0), X_48731, TX(509)}), listed({Value(10.4), X_48731, TX(1446)})}); f6117(t_48738, TX(3155), t92824, made(SHAPE(273), {Value((-1.0))})); }); Value z_48746 = ({ Value t92825 = listed({listed({Value(0.0), add(X_48731, Value(0.85)), TX(1400)}), listed({Value((t0_48732 + 0.4)), add(X_48731, Value(0.85)), TX(1133)}), listed({Value(9.0), add(X_48731, Value(0.85)), TX(1213)})}); f6117(t_48738, TX(3052), t92825, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1069), {made(SHAPE(1070), {Value(run9_48739), Value(up6_48743), Value((less(t_48738, Value(t0_48732), 0) ? j_48744 : 0.0))}), listed({z_48746, y_48745}), (less(t_48738, Value(t0_48732), 0) ? listed({({ const Value t92826[] = {d_48728, G23_48730, Value(sag_48742), Value(0.0), Value(j_48744), made(SHAPE(1071), {Value(run9_48739), t_48738, Value(less(t_48738, Value((t0_48732 - 0.5)), 1))})}; call(G.ghost_6267, undefined, t92826, uint32_t(6)); })}) : listed({({ const Value t92827[] = {d_48728, G23_48730, Value(up6_48743), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92827, uint32_t(6)); })})), (less(t_48738, Value(t0_48732), 0) ? Value(array()) : listed({Value(function(w6452, "", 1, {u_48740, G23_48730, Value(x02_48735), Value(f3_48741), Value(run9_48739), t_48738, Value(j_48744)}, 2))})), made(SHAPE(1072), {Value(Jmin(num(t_48738), 5.0)), ({ const Value t92828[] = {t_48738, Value(6.0), Value(8.0)}; call(G.S37_6242, undefined, t92828, uint32_t(3)); })}), Value(function(w6454, "fx", 2, {Value(run9_48739), G23_48730, d_48728, t_48738, Value(t1_48733), Value(x02_48735)}, 2))});
}
// function 182746
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49230 = c.fn->held_()[0];  Value p2_49243 = c[0]; 
(void)({ const Value t93774 = p2_49243; ({ const Value t93775[] = {Value((-0.5)), Value(0.0), G.creeper_2444}; invoke(t93774, NM(638), SITE(60278), t93775, uint32_t(3)); }); });
(void)({ const Value t93776 = p2_49243; ({ const Value t93777[] = {Value(0.0), Value(0.1), Value(function(w6589, "", 1, {G23_49230}, 2)), Value(0.0), Value(0.72)}; invoke(t93776, NM(638), SITE(60279), t93777, uint32_t(5)); }); });
return undefined;
}
// function 182748
Value w6589(const Call& c) { (void)c;   const Value G23_49230 = c.fn->held_()[0];  Value p3_49244 = c[0]; 
return ({ Value t93778 = get(G23_49230, NM(532), SITE(60280)); f2053(p3_49244, t93778, made(SHAPE(992), {Value(0.0)})); });
}
// at 182858
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49350 = c.fn->held_()[0]; const Value mx_49353 = c.fn->held_()[1]; const Value d_49352 = c.fn->held_()[2]; const Value y_49355 = c.fn->held_()[3]; const bool gas_49354 = truthy(c.fn->held_()[4]);  Value t_49356 = c[0]; 
Value put7_49357 = ({ const Value t93955[] = {t_49356, Value(0.9), Value(1.6)}; call(G.S39_6300, undefined, t93955, uint32_t(3)); }); Value m3_49358 = ({ Value t93956 = get(c2_49350, NM(425), SITE(60376)); Value t93957 = listed({listed({Value(0.0), mx_49353, TX(4392)}), listed({Value(1.65), mx_49353, TX(1567), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), mx_49353, (equal(get(c2_49350, NM(425), SITE(60377)), TX(3159)) ? TX(1265) : TX(4392))})}); f6117(t_49356, t93956, t93957, made(SHAPE(273), {Value((-num(d_49352)))})); }); Value hx7_49359 = ({ const Value t93958[] = {Value((num(mx_49353) - (num(d_49352) * 0.4))), Value((num(mx_49353) - (num(d_49352) * 0.54))), put7_49357}; call(G.mix26_6296, undefined, t93958, uint32_t(3)); }); Value hy2_49360 = ({ const Value t93959[] = {Value(1.34), Value((num(y_49355) - 0.12)), put7_49357}; call(G.mix26_6296, undefined, t93959, uint32_t(3)); });
if (less(t_49356, Value(1.65), 0)) {
(void)f6118(m3_49358, hx7_49359, hy2_49360, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49356, Value(3.2), 0)) {
{
(void)({ const Value t93960 = made(SHAPE(1137), {Value(0.6)}); set(m3_49358, NM(892), t93960, SITE(60378)); t93960; });
(void)({ double t93962 = (num(mx_49353) - (num(d_49352) * 0.5)); f6118(m3_49358, Value(t93962), add(y_49355, Value((0.03 * num(({ const Value t93961[] = {t_49356, Value(1.72)}; call(G.swing2_6077, undefined, t93961, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93965 = ({ const Value t93963[] = {t_49356, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93963, uint32_t(3)); }); (num(t93965) * (1.0 - num(({ const Value t93964[] = {t_49356, Value(3.5), Value(3.85)}; call(G.S39_6300, undefined, t93964, uint32_t(3)); })))); }))}), listed({m3_49358}), listed({Value(function(w6623, "", 1, {t_49356, hx7_49359, hy2_49360, Value(gas_49354)}, 2))})});
}
// kw 192719
Value f6804(Value c2_50158) { 
return ({ const Value t95506 = ({ const Value t95505 = get(c2_50158, NM(2003), SITE(61521)); truthy(t95505) ? t95505 : ({ Value t95503; t95503 = ({ const Value t95504 = get(c2_50158, NM(1274), SITE(61522)); if (t95504.none()) goto L95502; get(t95504, NM(2003), SITE(61523)); }); L95502: t95503; }); }); truthy(t95506) ? t95506 : Value(0.0); });
}
// look6 196348
Value f6870() { Globals& G = *now_; 
(void)({ const Value t96310 = get(G.body2_6784, NM(18), SITE(62420)); ({ const Value t96311[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(62421)), NM(91), SITE(62422))))}; invoke(t96310, NM(19), SITE(62423), t96311, uint32_t(2)); }); });
(void)({ const Value t96312[] = {get(G.S43_6810, NM(233), SITE(62424))}; call(G.speedSet_329, undefined, t96312, uint32_t(1)); });
(void)({ const Value t96313 = get(G.strip5_6802, NM(2217), SITE(62425)); ({ const Value t96314[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62426)), NM(2584), SITE(62427))})}; invoke(t96313, NM(2585), SITE(62428), t96314, uint32_t(1)); }); });
(void)({ const Value t96315 = get(G.tour_7129, NM(2217), SITE(62429)); ({ const Value t96316[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62430)), NM(2584), SITE(62431))})}; invoke(t96315, NM(2585), SITE(62432), t96316, uint32_t(1)); }); });
(void)({ const Value t96317 = get(G.stage_6803, NM(2217), SITE(62433)); ({ const Value t96318[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62434)), NM(2584), SITE(62435))})}; invoke(t96317, NM(2585), SITE(62436), t96318, uint32_t(1)); }); });
(void)({ const Value t96319 = G.U_21; ({ const Value t96320[] = {get(get(G.S43_6810, NM(233), SITE(62437)), NM(1087), SITE(62438)), ({ Value t96321 = G.cars5_6788; element(t96321, get(G.S43_6810, NM(532), SITE(62439))); })}; invoke(t96319, NM(76), SITE(62440), t96320, uint32_t(2)); }); });
(void)({ Value t96323 = G.tach_6796; ({ const bool t96322 = !!truthy(get(get(G.S43_6810, NM(233), SITE(62441)), NM(424), SITE(62442))); set(t96323, NM(424), Value(t96322), SITE(62443)); t96322; }); });
(void)({ Value t96330 = G.tach_6796; ({ const Value t96329 = ({ const Value t96328 = ({ Value t96325; t96325 = ({ const Value t96327 = ({ Value t96326 = G.EXTRA_176; element(t96326, (num(get(get(G.S43_6810, NM(233), SITE(62444)), NM(2306), SITE(62445))) - 1.0)); }); if (t96327.none()) goto L96324; get(t96327, NM(80), SITE(62446)); }); L96324: t96325; }); truthy(t96328) ? t96328 : null; }); set(t96330, NM(830), t96329, SITE(62447)); t96329; }); });
(void)({ const Value t96331 = get(G.body2_6784, NM(18), SITE(62448)); ({ const Value t96332[] = {TX(5131), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62449)), NM(12), SITE(62450))))}; invoke(t96331, NM(19), SITE(62451), t96332, uint32_t(2)); }); });
(void)({ const Value t96333 = get(G.body2_6784, NM(18), SITE(62452)); ({ const Value t96334[] = {TX(1129), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62453)), NM(450), SITE(62454))))}; invoke(t96333, NM(19), SITE(62455), t96334, uint32_t(2)); }); });
(void)({ Value t96336 = get(G.body2_6784, NM(105), SITE(62458)); ({ const Value t96335 = get(get(G.S43_6810, NM(2577), SITE(62456)), NM(227), SITE(62457)); set(t96336, NM(227), t96335, SITE(62459)); t96335; }); });
(void)({ Value t96338 = G.mini_6798; ({ const Value t96337 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96338, NM(2537), t96337, SITE(62460)); t96337; }); });
(void)({ const Value t96339 = get(G.body2_6784, NM(22), SITE(62461)); ({ const Value t96340[] = {TX(5132), ({ Value t96341 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t96341, get(get(G.S43_6810, NM(2577), SITE(62462)), NM(111), SITE(62463))); })}; invoke(t96339, NM(23), SITE(62464), t96340, uint32_t(2)); }); });
(void)({ const Value t96342 = get(G.body2_6784, NM(22), SITE(62465)); ({ const Value t96343[] = {TX(5133), ({ Value t96344 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t96344, get(get(G.S43_6810, NM(2577), SITE(62466)), NM(62), SITE(62467))); })}; invoke(t96342, NM(23), SITE(62468), t96343, uint32_t(2)); }); });
(void)({ Value t96346 = get(G.body2_6784, NM(105), SITE(62471)); ({ const Value t96345 = get(get(G.S43_6810, NM(2577), SITE(62469)), NM(62), SITE(62470)); set(t96346, NM(62), t96345, SITE(62472)); t96345; }); });
(void)({ Value t96348 = get(G.body2_6784, NM(105), SITE(62475)); ({ const Value t96347 = get(get(G.S43_6810, NM(2577), SITE(62473)), NM(111), SITE(62474)); set(t96348, NM(111), t96347, SITE(62476)); t96347; }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(62477)))) {
{
for (Walk t96349(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799})); t96349.next();) { Value g_50373 = t96349.now();
(void)({ const Value t96350 = g_50373; ({ const Value t96351[] = {get(G.S43_6810, NM(1146), SITE(62478)), get(get(get(G.S43_6810, NM(1146), SITE(62479)), NM(2359), SITE(62480)), NM(2007), SITE(62481))}; invoke(t96350, NM(2538), SITE(62482), t96351, uint32_t(2)); }); });
}
(void)({ Value t96353 = G.chan_6797; ({ const Value t96352 = (truthy(get(get(G.mini_6798, NM(103), SITE(62484)), NM(4), SITE(62485))) ? get(G.mini_6798, NM(112), SITE(62483)) : null); set(t96353, NM(432), t96352, SITE(62486)); t96352; }); });
}
}
return undefined;
}
Value w6870(const Call& c) { (void)c;  return Value(f6870()); }
// raced 752
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50857 = c[0]; Value t_50858 = c[1]; Value calm2_50859 = c[2]; Value all__50860 = c[3]; 
Value id_50861 = ({ Value t98735 = ({ Value t98732 = ({ Value t98729 = get(G.U_21, NM(1230), SITE(65017)); add(t98729, get(G.U_21, NM(126), SITE(65018))); }); add(t98732, ({ const Value t98730 = G.U_21; ({ const Value t98731[] = {TX(5297)}; invoke(t98730, NM(91), SITE(65019), t98731, uint32_t(1)); }); })); }); add(t98735, ({ const Value t98733 = G.U_21; ({ const Value t98734[] = {TX(2824)}; invoke(t98733, NM(91), SITE(65020), t98734, uint32_t(1)); }); })); });
if ((!equal(({ Value t98737; t98737 = ({ const Value t98738 = G.ran_93; if (t98738.none()) goto L98736; get(t98738, NM(1146), SITE(65021)); }); L98736: t98737; }), car3_50857) || !equal(get(G.ran_93, NM(80), SITE(65022)), id_50861))) {
{
Value all6_50865 = ({ const Value t98739[] = {car3_50857}; call(G.byKey_89, undefined, t98739, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1264), {car3_50857, id_50861, ({ const Value t98742 = ({ const Value t98740 = G.RUN_91; ({ const Value t98741[] = {Value(0.0), Value(4.0)}; invoke(t98740, NM(74), SITE(65023), t98741, uint32_t(2)); }); }); ({ const Value t98743[] = {Value(function(w7044, "", 1, {all6_50865}, 2))}; invoke(t98742, NM(16), SITE(65024), t98743, uint32_t(1)); }); })}));
}
}
Value dry6_50862 = ({ const Value t98744[] = {t_50858, car3_50857}; call(G.thirsty_92, undefined, t98744, uint32_t(2)); }); double n3_50863 = (equal(get(G.HUD_71, NM(474), SITE(65026)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98745 = equal(get(G.HUD_71, NM(474), SITE(65025)), Value(1.0)); t98745 ? Value(t98745) : all__50860; })) ? 2.0 : 0.0)); Value shot3_50864 = ({ const Value t98748 = ({ const Value t98747 = ({ const Value t98746 = get(G.HUD_71, NM(2304), SITE(65027)); !truthy(t98746) ? t98746 : Value(less(get(G.HUD_71, NM(474), SITE(65028)), Value(0.0), 1)); }); !truthy(t98747) ? t98747 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65029)))); }); !truthy(t98748) ? t98748 : Value(!truthy(all__50860)); });
return ({ Arr* t98749 = array(3); spread(t98749, ({ const Value t98752 = ({ const Value t98750 = get(G.ran_93, NM(207), SITE(65030)); ({ const Value t98751[] = {Value(0.0), Value(n3_50863)}; invoke(t98750, NM(74), SITE(65031), t98751, uint32_t(2)); }); }); ({ const Value t98753[] = {Value(function(w7045, "", 2, {shot3_50864, t_50858, calm2_50859}, 2))}; invoke(t98752, NM(16), SITE(65032), t98753, uint32_t(1)); }); })); spread(t98749, (truthy(({ const Value t98755 = shot3_50864; !truthy(t98755) ? t98755 : Value(!truthy(n3_50863)); })) ? listed({({ const Value t98754[] = {t_50858}; call(G.nitrous_84, undefined, t98754, uint32_t(1)); })}) : Value(array()))); spread(t98749, (truthy(({ const Value t98760 = ({ const bool t98759 = (n3_50863 == 4.0); t98759 ? Value(t98759) : dry6_50862; }); truthy(t98760) ? t98760 : get(G.HUD_71, NM(147), SITE(65037)); })) ? listed({listed({TX(5198), ({ const Value t98756[] = {get(t_50858, NM(2596), SITE(65033))}; call(G.litres_90, undefined, t98756, uint32_t(1)); }), ({ const Value t98757 = G.U_21; ({ const Value t98758[] = {TX(5324)}; invoke(t98757, NM(91), SITE(65034), t98758, uint32_t(1)); }); }), (truthy(dry6_50862) ? get(G.C_30, NM(32), SITE(65035)) : get(G.C_30, NM(39), SITE(65036))), TX(2902)})}) : Value(array()))); Value{t98749}; });
}
// function 2263
Value w7226(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51846 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_51851 = c.fn->held_()[3]; const Value hub2_51852 = c.fn->held_()[4];  Value f3_51853 = c[0]; Value i_51854 = c[1]; 
const Value t101021 = listOf(element(get(self, NM(1262), SITE(66707)), i_51854)); Value X_51855 = element(t101021, 0.0); Value y_51856 = element(t101021, 1.0);
(void)({ const Value t101022 = p_51846; ({ const Value t101023[] = {X_51855, add(y_51856, Value(8.0)), ({ const Value t101024[] = {Value(((-56.0) + (112.0 * num(({ const Value t101025[] = {f3_51853, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101025, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101024, uint32_t(1)); }), TX(1393), Value(18.0), Value(2.0), N8_51851, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101022, NM(1520), SITE(66708), t101023, uint32_t(9)); }); });
(void)({ const Value t101026 = p_51846; ({ const Value t101027[] = {X_51855, add(y_51856, Value(8.0)), Value(3.6), hub2_51852}; invoke(t101026, NM(349), SITE(66709), t101027, uint32_t(4)); }); });
return undefined;
}
// live 2371
Value w7233(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value SANS3_51424 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_51905 = c[0]; Value S44_51906 = c[1]; Value D11_51907 = c[2]; Value v_51908 = c[3]; 
Value t_51909 = get(v_51908, NM(174), SITE(66784)); Value N8_51910 = TX(5831); Value hub2_51911 = TX(5832);
(void)({ const Value t101153 = listed({({ const Value t101151[] = {t_51909}; call(water5_51415, undefined, t101151, uint32_t(1)); }), ({ const Value t101152[] = {t_51909, D11_51907}; call(fuel2_51416, undefined, t101152, uint32_t(2)); })}); ({ const Value t101154[] = {Value(function(w7234, "", 2, {p_51905, clk2_51410, clamp67_51412, N8_51910, hub2_51911, self}, 2))}; invoke(t101153, NM(21), SITE(66785), t101154, uint32_t(1)); }); });
(void)({ const Value t101160 = listed({listed({TX(5833), ({ const Value t101155 = get(v_51908, NM(220), SITE(66786)); !truthy(t101155) ? t101155 : Value(!truthy(get(t_51909, NM(2543), SITE(66787)))); })}), listed({TX(5833), ({ const Value t101158 = ({ const Value t101156 = get(v_51908, NM(220), SITE(66788)); !truthy(t101156) ? t101156 : get(t_51909, NM(2543), SITE(66789)); }); !truthy(t101158) ? t101158 : Value(less(({ const Value t101157 = get(t_51909, NM(2711), SITE(66790)); truthy(t101157) ? t101157 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101159 = get(v_51908, NM(220), SITE(66791)); !truthy(t101159) ? t101159 : Value(!!truthy(get(t_51909, NM(2712), SITE(66792)))); })}), listed({TX(5833), Value(!!truthy(get(t_51909, NM(1520), SITE(66793))))})}); ({ const Value t101161[] = {Value(function(w7235, "", 2, {p_51905}, 2))}; invoke(t101160, NM(21), SITE(66794), t101161, uint32_t(1)); }); });
(void)f7162(p_51905, get(v_51908, NM(1119), SITE(66795)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t101162 = p_51905; ({ const Value t101163[] = {get(v_51908, NM(38), SITE(66796)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t101164 = v_51908; ({ const Value t101165[] = {TX(5822), TX(5834)}; invoke(t101164, NM(190), SITE(66797), t101165, uint32_t(2)); }); }), ({ Obj* t101166 = object(2); copyInto(t101166, SANS3_51424); t101166->put(NM(1961), Value(14.0)); Value{t101166}; })}; invoke(t101162, NM(2747), SITE(66798), t101163, uint32_t(6)); }); });
for (Walk t101167(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t101169 = p_51905; ({ const Value t101170[] = {S44_51906, get(v_51908, NM(0), SITE(66799))}; invoke(t101169, NM(1510), SITE(66800), t101170, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t101171[] = {Value(((-126.0) + (252.0 * num(f7167(v_51908, f7163(D11_51907, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101171, uint32_t(1)); })})})); t101167.next();) { const Value t101168 = listOf(t101167.now()); Value X_51919 = element(t101168, 0.0); Value y_51920 = element(t101168, 1.0); Value L5_51921 = element(t101168, 2.0); Value w_51922 = element(t101168, 3.0);
{
(void)({ const Value t101172 = p_51905; ({ const Value t101173[] = {X_51919, y_51920, w_51922, TX(5537), L5_51921, Value(4.0), N8_51910, Value(6.0)}; invoke(t101172, NM(1520), SITE(66801), t101173, uint32_t(8)); }); });
(void)({ const Value t101174 = p_51905; ({ const Value t101175[] = {X_51919, y_51920, Value(11.0), hub2_51911}; invoke(t101174, NM(349), SITE(66802), t101175, uint32_t(4)); }); });
(void)({ const Value t101176 = p_51905; ({ const Value t101177[] = {X_51919, y_51920, Value(11.0), Value(0.9), TX(4834)}; invoke(t101176, NM(48), SITE(66803), t101177, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2491
Value w7244(const Call& c) { (void)c;   const Value p_51973 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value W9_51979 = c.fn->held_()[2];  const Value t101362 = listOf(c[0]); Value X_51983 = element(t101362, 0.0); Value f3_51984 = element(t101362, 1.0); Value q2_51985 = element(t101362, 2.0); Value d_51986 = element(t101362, 3.0); 
return ({ const Value t101363 = p_51973; ({ const Value t101364[] = {Value((num(X_51983) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101365[] = {f3_51984}; call(clamp67_51412, undefined, t101365, uint32_t(1)); })))), Value(5.0), ((less(d_51986, Value(0.0), 0) ? less(f3_51984, q2_51985, 0) : less(f3_51984, q2_51985, 1)) ? TX(5856) : W9_51979)}; invoke(t101363, NM(120), SITE(66916), t101364, uint32_t(5)); }); });
}
// function 2528
Value w7247(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_51988 = c.fn->held_()[1]; const Value W9_51991 = c.fn->held_()[2]; const Value l_51997 = c.fn->held_()[3]; const Value q2_51999 = c.fn->held_()[4]; const Value m3_51998 = c.fn->held_()[5]; const Value G23_51992 = c.fn->held_()[6];  const Value t101403 = listOf(c[0]); Value n3_52003 = element(t101403, 0.0); Value lo_52004 = element(t101403, 1.0); Value hi_52005 = element(t101403, 2.0); Value s2_52006 = element(t101403, 3.0); Value len3_52007 = element(t101403, 4.0); Value i_52008 = c[1]; 
{ double k_52010 = 0.0;
for (; (k_52010 <= 4.0); (k_52010 = (k_52010 + 1.0))) {
{
Value w2_52011 = ({ const Value t101405[] = {add(s2_52006, Value(((num(len3_52007) * k_52010) / 4.0)))}; call(clk2_51410, undefined, t101405, uint32_t(1)); }); double c2_52012 = std::cos(num(w2_52011)); double t_52013 = std::sin(num(w2_52011)); bool hot3_52014 = (equal(i_52008, Value(0.0)) ? (k_52010 == 4.0) : (k_52010 == 0.0));
(void)({ const Value t101406 = p_51988; ({ const Value t101407[] = {(hot3_52014 ? TX(5868) : W9_51991), Value((truthy(Jmod(k_52010, 2.0)) ? 1.1 : 2.2)), add(l_51997, Value((c2_52012 * (num(q2_51999) - 2.0)))), add(m3_51998, Value((t_52013 * (num(q2_51999) - 2.0)))), add(l_51997, Value((c2_52012 * (num(q2_51999) - (truthy(Jmod(k_52010, 2.0)) ? 7.0 : 10.0))))), add(m3_51998, Value((t_52013 * (num(q2_51999) - (truthy(Jmod(k_52010, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101406, NM(49), SITE(66940), t101407, uint32_t(6)); }); });
}
} }
Value w_52009 = ({ const Value t101408[] = {add(s2_52006, Value((num(len3_52007) / 2.0)))}; call(clk2_51410, undefined, t101408, uint32_t(1)); });
(void)({ const Value t101409 = p_51988; ({ const Value t101410[] = {n3_52003, add(l_51997, Value(((std::cos(num(w_52009)) * num(q2_51999)) * 0.56))), add(m3_51998, Value(((std::sin(num(w_52009)) * num(q2_51999)) * 0.56))), Value(5.8), G23_51992, made(SHAPE(1301), {Value(24.0)})}; invoke(t101409, NM(440), SITE(66941), t101410, uint32_t(6)); }); });
return undefined;
}
// max 2881
Value w7276(const Call& c) { (void)c;     Value r4_52234 = c[0]; 
return Value((std::ceil(((num(r4_52234) * 1.1) / 1000.0)) * 1000.0));
}
// oilt 4380
Value w7366(const Call& c) { (void)c;     Value p_52804 = c[0]; Value x_52805 = c[1]; Value y_52806 = c[2]; Value h4_52807 = c[3]; Value c2_52808 = c[4]; Value w_52809 = c[5]; 
double q2_52810 = (num(h4_52807) / 2.0); double X_52811 = (num(x_52805) - (q2_52810 * 0.5));
(void)({ const Value t103303 = p_52804; ({ const Value t103304[] = {c2_52808, w_52809, Value(X_52811), Value((num(y_52806) - q2_52810)), Value(X_52811), add(y_52806, Value((q2_52810 * 0.4)))}; invoke(t103303, NM(49), SITE(68039), t103304, uint32_t(6)); }); });
(void)({ const Value t103305 = p_52804; ({ const Value t103306[] = {c2_52808, w_52809, Value(X_52811), Value((num(y_52806) - (q2_52810 * 0.8))), Value((X_52811 + (q2_52810 * 0.45))), Value((num(y_52806) - (q2_52810 * 0.8)))}; invoke(t103305, NM(49), SITE(68040), t103306, uint32_t(6)); }); });
(void)({ const Value t103307 = p_52804; ({ const Value t103308[] = {c2_52808, w_52809, Value(X_52811), Value((num(y_52806) - (q2_52810 * 0.3))), Value((X_52811 + (q2_52810 * 0.45))), Value((num(y_52806) - (q2_52810 * 0.3)))}; invoke(t103307, NM(49), SITE(68041), t103308, uint32_t(6)); }); });
(void)({ const Value t103309 = p_52804; ({ const Value t103310[] = {Value(X_52811), add(y_52806, Value((q2_52810 * 0.62))), Value((q2_52810 * 0.34)), c2_52808}; invoke(t103309, NM(349), SITE(68042), t103310, uint32_t(4)); }); });
(void)({ const Value t103311 = p_52804; ({ const Value t103312[] = {c2_52808, w_52809, add(x_52805, Value((q2_52810 * 0.62))), Value((num(y_52806) - (q2_52810 * 0.15))), add(x_52805, Value((q2_52810 * 0.24))), add(y_52806, Value((q2_52810 * 0.5))), add(x_52805, Value((q2_52810 * 0.4))), add(y_52806, Value((q2_52810 * 0.9))), add(x_52805, Value((q2_52810 * 0.84))), add(y_52806, Value((q2_52810 * 0.9))), add(x_52805, Value(q2_52810)), add(y_52806, Value((q2_52810 * 0.5))), add(x_52805, Value((q2_52810 * 0.62))), Value((num(y_52806) - (q2_52810 * 0.15)))}; invoke(t103311, NM(49), SITE(68043), t103312, uint32_t(14)); }); });
return undefined;
}
// constructor 4919
Value w7425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53220 = c[0]; Value k_53221 = c[1]; Value n3_53222 = c[2]; Value f3_53223 = c[3]; 
(void)({ const Value t104023[] = {x_53220, k_53221}; superCall(self, c.fn, t104023, uint32_t(2), fresh); });
(void)({ const Value t104024 = n3_53222; set(self, NM(126), t104024, SITE(68532)); t104024; });
(void)({ const Value t104025 = f3_53223; set(self, NM(116), t104025, SITE(68533)); t104025; });
(void)({ const bool t104026 = true; set(self, NM(66), Value(t104026), SITE(68534)); t104026; });
return self;
}
// back 5027
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value p_53309 = c[0]; Value S44_53310 = c[1]; 
(void)({ const Value t104153 = p_53309; ({ const Value t104154[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t104153, NM(349), SITE(68625), t104154, uint32_t(4)); }); });
(void)({ const Value t104155 = p_53309; ({ const Value t104156[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2928)}; invoke(t104155, NM(930), SITE(68626), t104156, uint32_t(5)); }); });
(void)({ const Value t104157 = p_53309; ({ const Value t104158[] = {S44_53310, get(S44_53310, NM(24), SITE(68627)), get(S44_53310, NM(130), SITE(68628)), Value(93.0), Value(5.0), TX(317)}; invoke(t104157, NM(1121), SITE(68629), t104158, uint32_t(6)); }); });
(void)({ const Value t104159 = p_53309; ({ const Value t104160[] = {S44_53310, Value(95.0), made(SHAPE(1035), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t104159, NM(2748), SITE(68630), t104160, uint32_t(3)); }); });
(void)({ const Value t104161 = p_53309; ({ const Value t104162[] = {S44_53310, Value(71.0), Value(13.0), TX(441), made(SHAPE(1298), {G.DIN_167, TX(317)})}; invoke(t104161, NM(2749), SITE(68631), t104162, uint32_t(5)); }); });
(void)({ const Value t104163 = p_53309; ({ const Value t104164[] = {add(TX(5796), get(S44_53310, NM(2750), SITE(68632))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t104163, NM(440), SITE(68633), t104164, uint32_t(5)); }); });
return undefined;
}
// back 5469
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value p_53489 = c[0]; Value S44_53490 = c[1]; 
(void)({ const Value t104846 = p_53489; ({ const Value t104847[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104846, NM(509), SITE(69052), t104847, uint32_t(5)); }); });
for (Walk t104848(listed({Value((-1.0)), Value(1.0)})); t104848.next();) { Value m3_53491 = t104848.now();
{
(void)({ const Value t104849 = p_53489; ({ const Value t104850[] = {Value((num(m3_53491) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104851 = p_53489; ({ const Value t104852[] = {Value((num(m3_53491) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104851, NM(312), SITE(69053), t104852, uint32_t(3)); }); })}; invoke(t104849, NM(349), SITE(69054), t104850, uint32_t(4)); }); });
(void)({ const Value t104853 = p_53489; ({ const Value t104854[] = {Value((num(m3_53491) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104853, NM(349), SITE(69055), t104854, uint32_t(4)); }); });
{ double i_53492 = 0.0;
for (; (i_53492 <= 8.0); (i_53492 = (i_53492 + 1.0))) {
{
Value a2_53493 = ({ const Value t104856[] = {Value((less(m3_53491, Value(0.0), 1) ? (28.0 + (i_53492 * 16.5)) : (332.0 - (i_53492 * 16.5))))}; call(G.clk_137, undefined, t104856, uint32_t(1)); }); double c2_53494 = std::cos(num(a2_53493)); double s2_53495 = std::sin(num(a2_53493));
(void)({ const Value t104857 = p_53489; ({ const Value t104858[] = {TX(5980), Value((truthy(Jmod(i_53492, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53491) * 84.0) + (c2_53494 * 43.0))), Value((40.0 + (s2_53495 * 43.0))), Value(({ double t104859 = (num(m3_53491) * 84.0); (t104859 + (c2_53494 * (truthy(Jmod(i_53492, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53495 * (truthy(Jmod(i_53492, 2.0)) ? 38.0 : 35.0))))}; invoke(t104857, NM(49), SITE(69056), t104858, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104860 = p_53489; ({ const Value t104861[] = {TX(622), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53489, NM(152), SITE(69057)))))), TX(5980)}; invoke(t104860, NM(626), SITE(69058), t104861, uint32_t(5)); }); });
(void)({ const Value t104862 = p_53489; ({ const Value t104863[] = {get(G.U_21, NM(126), SITE(69059)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1303), {Value(1.0), Value(17.0)})}; invoke(t104862, NM(39), SITE(69060), t104863, uint32_t(6)); }); });
(void)({ const Value t104864 = p_53489; ({ const Value t104865[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104866 = p_53489; ({ const Value t104867[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104866, NM(312), SITE(69061), t104867, uint32_t(3)); }); })}; invoke(t104864, NM(349), SITE(69062), t104865, uint32_t(4)); }); });
(void)({ const Value t104868 = p_53489; ({ const Value t104869[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104868, NM(349), SITE(69063), t104869, uint32_t(4)); }); });
(void)({ const Value t104870 = p_53489; ({ const Value t104871[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104870, NM(930), SITE(69064), t104871, uint32_t(5)); }); });
(void)({ const Value t104872 = p_53489; ({ const Value t104873[] = {S44_53490, get(S44_53490, NM(24), SITE(69065)), get(S44_53490, NM(130), SITE(69066)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104872, NM(1121), SITE(69067), t104873, uint32_t(6)); }); });
(void)({ const Value t104874 = p_53489; ({ const Value t104875[] = {S44_53490, Value(83.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104874, NM(2748), SITE(69068), t104875, uint32_t(3)); }); });
(void)({ const Value t104876 = p_53489; ({ const Value t104877[] = {S44_53490, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1298), {({ Obj* t104878 = object(3); copyInto(t104878, G.SANS_166); t104878->put(NM(174), Value(0.16)); t104878->put(NM(2725), Value(0.14)); Value{t104878}; }), TX(5589)})}; invoke(t104876, NM(2749), SITE(69069), t104877, uint32_t(5)); }); });
(void)({ const Value t104879 = p_53489; ({ const Value t104880[] = {add(add(TX(6278), get(S44_53490, NM(2750), SITE(69070))), TX(5427)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1222), {Value(1.0)})}; invoke(t104879, NM(440), SITE(69071), t104880, uint32_t(6)); }); });
(void)({ const Value t104881 = p_53489; ({ const Value t104882[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104881, NM(154), SITE(69072), t104882, uint32_t(7)); }); });
return undefined;
}
// function 6170
Value w7535(const Call& c) { (void)c;      
return TX(6517);
}
// live 6773
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value p_54080 = c[0]; Value S44_54081 = c[1]; Value D11_54082 = c[2]; Value v_54083 = c[3]; 
if (!truthy(get(v_54083, NM(220), SITE(70306)))) {
return undefined;
}
Value G23_54084 = TX(6664); Value g_54085 = TX(6662); Value t_54086 = get(v_54083, NM(174), SITE(70307)); Value f3_54087 = (truthy(get(v_54083, NM(72), SITE(70310))) ? Value(1.0) : ({ const Value t106769[] = {Value(({ Value t106770 = get(v_54083, NM(0), SITE(70308)); (num(t106770) / num(get(S44_54081, NM(130), SITE(70309)))); }))}; call(G.clamp2_136, undefined, t106769, uint32_t(1)); }));
(void)({ const Value t106771 = p_54080; ({ const Value t106772[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_54087)))), Value(22.0), Value((108.0 * num(f3_54087))), G23_54084}; invoke(t106771, NM(120), SITE(70311), t106772, uint32_t(5)); }); });
(void)({ const Value t106773 = p_54080; ({ const Value t106774[] = {get(v_54083, NM(1119), SITE(70312)), Value(31.0), Value((-22.0)), Value(38.0), G23_54084, Value(0.0), made(SHAPE(1376), {Value(60.0), Value(0.1)})}; invoke(t106773, NM(2754), SITE(70313), t106774, uint32_t(7)); }); });
(void)({ const Value t106775 = p_54080; ({ const Value t106776[] = {get(v_54083, NM(2755), SITE(70314)), Value(28.0), Value(9.0), Value(9.4), g_54085, made(SHAPE(1373), {TX(5979)})}; invoke(t106775, NM(39), SITE(70315), t106776, uint32_t(6)); }); });
(void)({ const Value t106777 = p_54080; ({ const Value t106778[] = {get(v_54083, NM(38), SITE(70316)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106779 = v_54083; ({ const Value t106780[] = {G23_54084, TX(6665)}; invoke(t106779, NM(190), SITE(70317), t106780, uint32_t(2)); }); }), Value(0.0), made(SHAPE(929), {Value(0.11)})}; invoke(t106777, NM(2754), SITE(70318), t106778, uint32_t(7)); }); });

(void)f7614((-115.0), listed({listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t106781 = G.U_21; ({ const Value t106782[] = {TX(5297), get(t_54086, NM(2544), SITE(70319))}; invoke(t106781, NM(267), SITE(70320), t106782, uint32_t(2)); }); })))))), ({ const Value t106783[] = {t_54086}; call(G.oilT_155, undefined, t106783, uint32_t(1)); })}), listed({({ const Value t106786 = ({ const Value t106784 = G.U_21; ({ const Value t106785[] = {TX(5388)}; invoke(t106784, NM(91), SITE(70321), t106785, uint32_t(1)); }); }); invoke(t106786, NM(1697), SITE(70322), nullptr, uint32_t(0)); }), ({ const Value t106790 = ({ const Value t106787 = G.U_21; ({ const Value t106788[] = {TX(5388), ({ const Value t106789 = get(t_54086, NM(2711), SITE(70323)); truthy(t106789) ? t106789 : Value(0.0); })}; invoke(t106787, NM(267), SITE(70324), t106788, uint32_t(2)); }); }); ({ const Value t106791[] = {({ const Value t106792 = G.U_21; ({ const Value t106793[] = {TX(5388), Value(1.0)}; invoke(t106792, NM(2680), SITE(70325), t106793, uint32_t(2)); }); })}; invoke(t106790, NM(437), SITE(70326), t106791, uint32_t(1)); }); }), ({ const Value t106794[] = {t_54086}; call(G.oilP_154, undefined, t106794, uint32_t(1)); })}), (truthy(({ const Value t106803 = G.AIR_4; ({ const Value t106804[] = {get(get(D11_54082, NM(1146), SITE(70332)), NM(532), SITE(70333))}; invoke(t106803, NM(84), SITE(70334), t106804, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106795 = G.U_21; ({ const Value t106796[] = {TX(5297), ({ const Value t106797 = get(t_54086, NM(2776), SITE(70327)); truthy(t106797) ? t106797 : Value(20.0); })}; invoke(t106795, NM(267), SITE(70328), t106796, uint32_t(2)); }); })))))), ({ const Value t106798[] = {Value((num(({ const Value t106799 = get(t_54086, NM(2776), SITE(70329)); truthy(t106799) ? t106799 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106798, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106800 = G.U_21; ({ const Value t106801[] = {TX(5297), get(t_54086, NM(2710), SITE(70330))}; invoke(t106800, NM(267), SITE(70331), t106801, uint32_t(2)); }); })))))), ({ const Value t106802[] = {t_54086}; call(G.water_156, undefined, t106802, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106805[] = {t_54086, D11_54082}; call(G.fuel_157, undefined, t106805, uint32_t(2)); }))))))), ({ const Value t106806[] = {t_54086, D11_54082}; call(G.fuel_157, undefined, t106806, uint32_t(2)); })})}), p_54080, g_54085, G23_54084);
(void)f7614(115.0, listed({listed({TX(5532), Value(toStr(get(v_54083, NM(2775), SITE(70335)))), f3_54087}), listed({(equal(get(get(D11_54082, NM(1146), SITE(70336)), NM(2073), SITE(70337)), TX(1330)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106807[] = {({ const Value t106808[] = {t_54086, D11_54082}; call(G.press_158, undefined, t106808, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106807, uint32_t(1)); }))))))), ({ const Value t106809[] = {t_54086, D11_54082}; call(G.press_158, undefined, t106809, uint32_t(2)); })}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t106810 = get(t_54086, NM(820), SITE(70338)); truthy(t106810) ? t106810 : Value(0.0); }))))))), ({ const Value t106811 = get(t_54086, NM(820), SITE(70339)); truthy(t106811) ? t106811 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106812 = G.U_21; ({ const Value t106813[] = {TX(5297), ({ const Value t106814 = get(t_54086, NM(2635), SITE(70340)); truthy(t106814) ? t106814 : Value(20.0); })}; invoke(t106812, NM(267), SITE(70341), t106813, uint32_t(2)); }); })))))), Value(((num(({ const Value t106815 = get(t_54086, NM(2635), SITE(70342)); truthy(t106815) ? t106815 : Value(20.0); })) - 20.0) / 130.0))})}), p_54080, g_54085, G23_54084);
return undefined;
}
// col 6780
Value f7614(double x_54089, Value l_54090, Value p_54080, Value g_54085, Value G23_54084) { 
return ({ const Value t106816 = l_54090; ({ const Value t106817[] = {Value(function(w7615, "", 2, {p_54080, Value(x_54089), g_54085, G23_54084}, 2))}; invoke(t106816, NM(21), SITE(70343), t106817, uint32_t(1)); }); });
}
// back 6800
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value p_54096 = c[0]; Value S44_54097 = c[1]; 
Value x_54098 = get(p_54096, NM(7), SITE(70348));
(void)({ const Value t106828 = x_54098; invoke(t106828, NM(119), SITE(70349), nullptr, uint32_t(0)); });
(void)({ const Value t106829 = x_54098; ({ const Value t106830[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106829, NM(324), SITE(70350), t106830, uint32_t(7)); }); });
(void)({ const Value t106833 = ({ const Value t106831 = p_54096; ({ const Value t106832[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106831, NM(335), SITE(70351), t106832, uint32_t(6)); }); }); set(x_54098, NM(27), t106833, SITE(70352)); t106833; });
(void)({ const Value t106834 = x_54098; invoke(t106834, NM(204), SITE(70353), nullptr, uint32_t(0)); });
(void)({ const Value t106835 = TX(6215); set(x_54098, NM(289), t106835, SITE(70354)); t106835; });
(void)({ const double t106836 = 1.4; set(x_54098, NM(290), Value(t106836), SITE(70355)); t106836; });
(void)({ const Value t106837 = x_54098; invoke(t106837, NM(291), SITE(70356), nullptr, uint32_t(0)); });
(void)({ const Value t106838 = x_54098; invoke(t106838, NM(119), SITE(70357), nullptr, uint32_t(0)); });
(void)({ const Value t106839 = x_54098; ({ const Value t106840[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106839, NM(324), SITE(70358), t106840, uint32_t(7)); }); });
(void)({ const Value t106841 = TX(5799); set(x_54098, NM(27), t106841, SITE(70359)); t106841; });
(void)({ const Value t106842 = x_54098; invoke(t106842, NM(204), SITE(70360), nullptr, uint32_t(0)); });
for (Walk t106843(listed({Value((-1.0)), Value(1.0)})); t106843.next();) { Value m3_54099 = t106843.now();
{
(void)({ const Value t106844 = p_54096; ({ const Value t106845[] = {Value(((num(m3_54099) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106844, NM(488), SITE(70361), t106845, uint32_t(8)); }); });
{ double i_54100 = 0.0;
for (; (i_54100 < 3.0); (i_54100 = (i_54100 + 1.0))) {
(void)({ const Value t106847 = p_54096; ({ const Value t106848[] = {Value(((num(m3_54099) * 146.0) - 8.0)), Value(((-34.0) + (i_54100 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_54100 == 1.0) ? TX(6671) : TX(4019))}; invoke(t106847, NM(488), SITE(70362), t106848, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106849 = p_54096; ({ const Value t106850[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106849, NM(349), SITE(70363), t106850, uint32_t(4)); }); });
(void)({ const Value t106851 = p_54096; ({ const Value t106852[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106853 = p_54096; ({ const Value t106854[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106853, NM(312), SITE(70364), t106854, uint32_t(3)); }); })}; invoke(t106851, NM(48), SITE(70365), t106852, uint32_t(5)); }); });
(void)({ const Value t106855 = p_54096; ({ const Value t106856[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106855, NM(349), SITE(70366), t106856, uint32_t(4)); }); });
(void)({ const Value t106857 = p_54096; ({ const Value t106858[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106859 = p_54096; ({ const Value t106860[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106859, NM(312), SITE(70367), t106860, uint32_t(3)); }); })}; invoke(t106857, NM(48), SITE(70368), t106858, uint32_t(5)); }); });
(void)({ const Value t106861 = p_54096; ({ const Value t106862[] = {add(TX(5628), get(S44_54097, NM(2750), SITE(70369))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106861, NM(440), SITE(70370), t106862, uint32_t(5)); }); });
return undefined;
}
// live 6893
Value w7623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54131 = c[0]; Value S44_54132 = c[1]; Value D11_54133 = c[2]; Value v_54134 = c[3]; 
(void)({ const Value t106954 = self; ({ const Value t106955[] = {p_54131, S44_54132, Value(function(w7624, "", 1, {v_54134, S44_54132}, 2))}; invoke(t106954, NM(275), SITE(70428), t106955, uint32_t(3)); }); });
(void)({ const Value t106956 = p_54131; ({ const Value t106957[] = {get(v_54134, NM(1119), SITE(70429)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1302), {Value(3.0), Value(96.0)})}; invoke(t106956, NM(2754), SITE(70430), t106957, uint32_t(7)); }); });
(void)({ const Value t106958 = p_54131; ({ const Value t106959[] = {get(v_54134, NM(2755), SITE(70431)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1301), {Value(40.0)})}; invoke(t106958, NM(39), SITE(70432), t106959, uint32_t(6)); }); });
(void)({ const Value t106960 = p_54131; ({ const Value t106961[] = {get(v_54134, NM(38), SITE(70433)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106962 = v_54134; ({ const Value t106963[] = {TX(6687), TX(6688)}; invoke(t106962, NM(190), SITE(70434), t106963, uint32_t(2)); }); }), TX(6686)}; invoke(t106960, NM(2754), SITE(70435), t106961, uint32_t(6)); }); });
Value t_54135 = get(v_54134, NM(174), SITE(70436));
for (Walk t106964(listed({listed({Value((-110.0)), ({ const Value t106966[] = {t_54135}; call(G.oilT_155, undefined, t106966, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106967[] = {t_54135, D11_54133}; call(G.fuel_157, undefined, t106967, uint32_t(2)); })})})); t106964.next();) { const Value t106965 = listOf(t106964.now()); Value x_54137 = element(t106965, 0.0); Value f3_54138 = element(t106965, 1.0);
(void)({ const Value t106968[] = {Value(12.0), Value(function(w7625, "", 2, {p_54131, x_54137, v_54134, f3_54138}, 2))}; call(G.rowOf_175, undefined, t106968, uint32_t(2)); });
}
return undefined;
}
// function 7310
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54355 = c.fn->held_()[0]; const Value at19_54361 = c.fn->held_()[1]; const double y_54359 = num(c.fn->held_()[2]); const double w_54357 = num(c.fn->held_()[3]);  const Value t107542 = listOf(c[0]); Value name_54362 = element(t107542, 0.0); Value v_54363 = element(t107542, 1.0); Value i_54364 = c[1]; 
if (less(v_54363, Value(99.5), 0)) {
(void)({ const Value t107543 = self; ({ const Value t107544[] = {x_54355, name_54362, element(at19_54361, i_54364), Value(y_54359), Value(w_54357), v_54363}; invoke(t107543, NM(785), SITE(71093), t107544, uint32_t(6)); }); });
}
return undefined;
}
// function 7472
Value w7673(const Call& c) { (void)c;   const Value c2_54462 = c.fn->held_()[0];  Value i_54464 = c[0]; 
return ({ const Value t107739[] = {({ const Value t107740 = c2_54462; ({ const Value t107741[] = {i_54464, add(i_54464, Value(2.0))}; invoke(t107740, NM(74), SITE(71313), t107741, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71312)), undefined, t107739, uint32_t(2)); });
}
// rgb2 8964
Value w7870(const Call& c) { (void)c;     Value c2_55229 = c[0]; Value a2_55230 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55229, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55229, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55229, 2.0))) | i32(0.0))), TX(1), a2_55230, TX(22)});
}
// function 10585
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     const Value t110970 = listOf(c[0]); Value n3_55950 = element(t110970, 0.0); Value c2_55951 = element(t110970, 1.0); 
return made(SHAPE(1415), {n3_55950, c2_55951, G.SILVER_361, TX(6838)});
}
// other 10606
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value i_55966 = c[0]; Value t110999 = c[1]; if (t110999.undef()) t110999 = Value(0.0); Value id_55967 = t110999; Value t111000 = c[2]; if (t111000.undef()) t111000 = ({ const Value t111001[] = {i_55966}; call(G.worn_383, undefined, t111001, uint32_t(1)); }); Value not_55968 = t111000; 
Value l_55969 = element(G.PAINTS_371, i_55966); Value own9_55970 = ({ Value t111003; t111003 = ({ const Value t111004 = element(G.KNOWN_386, id_55967); if (t111004.none()) goto L111002; element(t111004, i_55966); }); L111002: t111003; });
if (!looseEqual(own9_55970, null)) {
return element(l_55969, own9_55970);
}
double n3_55971 = ({ double t111006 = std::fabs((({ double t111005 = (num(id_55967) * 7.0); (t111005 + (num(i_55966) * 3.0)); }) + 1.0)); Jmod(t111006, num(lengthOf(l_55969, SITE(74039)))); });
if (equal(element(l_55969, n3_55971), not_55968)) {
(void)(n3_55971 = ({ double t111007 = (n3_55971 + 1.0); Jmod(t111007, num(lengthOf(l_55969, SITE(74040)))); }));
}
return element(l_55969, n3_55971);
}
// nose 11751
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56434 = c[0]; 
(void)({ Value t111923 = ({ const Value t111922[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111922, uint32_t(4)); }); f97(P15_56434, t111923, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111924 = P15_56434; ({ const Value t111925[] = {({ const Value t111926[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111926, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111924, NM(128), SITE(74311), t111925, uint32_t(4)); }); });
(void)({ const Value t111927 = P15_56434; ({ const Value t111928[] = {TX(143), ({ const Value t111929[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111929, uint32_t(4)); })}; invoke(t111927, NM(133), SITE(74312), t111928, uint32_t(2)); }); });
Value d_56435 = ({ const Value t111930[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111930, uint32_t(7)); });
(void)({ const Value t111931[] = {P15_56434, d_56435, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111931, uint32_t(4)); });
(void)({ const Value t111932[] = {P15_56434, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111932, uint32_t(8)); });
(void)({ const Value t111933 = P15_56434; ({ const Value t111934[] = {d_56435, Value(1.1), TX(152), Value(0.8)}; invoke(t111933, NM(117), SITE(74313), t111934, uint32_t(4)); }); });
(void)({ const Value t111935[] = {P15_56434, ({ const Value t111936[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111936, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111935, uint32_t(4)); });
(void)({ const Value t111937 = P15_56434; ({ const Value t111938[] = {({ const Value t111939[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111939, uint32_t(4)); }), TX(70)}; invoke(t111937, NM(129), SITE(74314), t111938, uint32_t(2)); }); });
(void)f107(P15_56434, 70.0, 32.0, 3.5);
return undefined;
}
// first 12814
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56620 = c[0]; 
(void)({ const Value t113053 = P15_56620; ({ const Value t113054[] = {({ const Value t113055[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_445, undefined, t113055, uint32_t(5)); }), TX(152)}; invoke(t113053, NM(116), SITE(74634), t113054, uint32_t(2)); }); });
(void)({ const Value t113056 = P15_56620; ({ const Value t113057[] = {({ const Value t113058[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_444, undefined, t113058, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113056, NM(116), SITE(74635), t113057, uint32_t(2)); }); });
for (Walk t113059(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t113059.next();) { Value x_56621 = t113059.now();
(void)({ const Value t113060 = P15_56620; ({ const Value t113061[] = {glue({TX(89), x_56621, TX(7033), ({ const Value t113062[] = {Value((num(x_56621) * 0.3))}; call(G.N2_442, undefined, t113062, uint32_t(1)); }), TX(7034)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t113060, NM(117), SITE(74636), t113061, uint32_t(4)); }); });
}
(void)({ const Value t113063 = P15_56620; ({ const Value t113064[] = {TX(7035), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t113063, NM(116), SITE(74637), t113064, uint32_t(2)); }); });
(void)({ const Value t113065 = P15_56620; ({ const Value t113066[] = {TX(7035), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113065, NM(127), SITE(74638), t113066, uint32_t(4)); }); });
return undefined;
}
// face 12979
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56654 = c[0]; 
(void)({ const Value t113256 = P15_56654; ({ const Value t113257[] = {({ const Value t113258[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t113258, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113256, NM(116), SITE(74696), t113257, uint32_t(2)); }); });
return undefined;
}
// first 13947
Value w8281(const Call& c) { (void)c;     Value P15_56804 = c[0]; Value back6_56805 = c[1]; 
Value d_56806 = TX(7094);
if (truthy(back6_56805)) {
{
(void)({ const Value t114174 = P15_56804; ({ const Value t114175[] = {d_56806, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t114174, NM(116), SITE(74955), t114175, uint32_t(2)); }); });
(void)({ const Value t114176 = P15_56804; ({ const Value t114177[] = {d_56806, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114176, NM(127), SITE(74956), t114177, uint32_t(4)); }); });
}
}
return undefined;
}
// first 14454
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56915 = c[0]; 
(void)({ const Value t114699[] = {P15_56915, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114699, uint32_t(4)); });
Value O2_56916 = TX(7126);
(void)({ const Value t114700 = P15_56915; ({ const Value t114701[] = {O2_56916, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114700, NM(116), SITE(75126), t114701, uint32_t(2)); }); });
(void)({ const Value t114702[] = {P15_56915, O2_56916, Value(function(w8322, "", 0, {P15_56915, O2_56916}, 2))}; call(G.inside3_452, undefined, t114702, uint32_t(3)); });
return undefined;
}
// lid 15948
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57219 = c[0]; 
(void)({ const Value t116511 = P15_57219; ({ const Value t116512[] = {({ const Value t116513[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116513, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116511, NM(116), SITE(75762), t116512, uint32_t(3)); }); });
return undefined;
}
// dash 17405
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57565 = c[0]; 
(void)({ const Value t119228 = P15_57565; ({ const Value t119229[] = {({ const Value t119230[] = {TX(7802)}; call(G.s_576, undefined, t119230, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t119228, NM(116), SITE(76681), t119229, uint32_t(2)); }); });
(void)({ const Value t119231 = P15_57565; ({ const Value t119232[] = {({ const Value t119233[] = {TX(7803)}; call(G.s_576, undefined, t119233, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t119231, NM(127), SITE(76682), t119232, uint32_t(4)); }); });
Value H7_57566 = ({ const Value t119234[] = {TX(7804)}; call(G.s_576, undefined, t119234, uint32_t(1)); });
(void)({ const Value t119235 = P15_57565; ({ const Value t119236[] = {H7_57566, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119235, NM(116), SITE(76683), t119236, uint32_t(2)); }); });
(void)({ const Value t119237 = P15_57565; ({ const Value t119238[] = {H7_57566, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t119237, NM(127), SITE(76684), t119238, uint32_t(4)); }); });
Value I2_57567 = ({ const Value t119239[] = {TX(7805)}; call(G.s_576, undefined, t119239, uint32_t(1)); });
(void)({ const Value t119240 = P15_57565; ({ const Value t119241[] = {I2_57567, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t119240, NM(116), SITE(76685), t119241, uint32_t(2)); }); });
(void)({ const Value t119242 = P15_57565; ({ const Value t119243[] = {I2_57567, Value(0.4), TX(70), Value(0.8)}; invoke(t119242, NM(117), SITE(76686), t119243, uint32_t(4)); }); });
(void)({ const Value t119244 = P15_57565; ({ const Value t119245[] = {({ const Value t119246[] = {TX(7806)}; call(G.s_576, undefined, t119246, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119244, NM(116), SITE(76687), t119245, uint32_t(3)); }); });
(void)({ const Value t119247 = P15_57565; ({ const Value t119248[] = {({ const Value t119249[] = {TX(7807)}; call(G.s_576, undefined, t119249, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119247, NM(116), SITE(76688), t119248, uint32_t(3)); }); });
(void)({ const Value t119250 = P15_57565; ({ const Value t119251[] = {({ const Value t119252[] = {TX(7808)}; call(G.s_576, undefined, t119252, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119250, NM(116), SITE(76689), t119251, uint32_t(2)); }); });
(void)({ const Value t119253 = P15_57565; ({ const Value t119254[] = {({ const Value t119255[] = {TX(7809)}; call(G.s_576, undefined, t119255, uint32_t(1)); }), TX(70)}; invoke(t119253, NM(116), SITE(76690), t119254, uint32_t(2)); }); });
{ double i_57568 = 0.0;
for (; (i_57568 < 5.0); (i_57568 = (i_57568 + 1.0))) {
(void)({ const Value t119257 = P15_57565; ({ const Value t119258[] = {({ const Value t119259[] = {Value(((-46.6) + (i_57568 * 1.5))), Value(((-23.4) + (i_57568 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t119259, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t119257, NM(116), SITE(76691), t119258, uint32_t(3)); }); });
} }
(void)({ const Value t119260 = P15_57565; ({ const Value t119261[] = {({ const Value t119262[] = {TX(7810)}; call(G.s_576, undefined, t119262, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119260, NM(116), SITE(76692), t119261, uint32_t(2)); }); });
(void)({ const Value t119263 = P15_57565; ({ const Value t119264[] = {({ const Value t119265[] = {TX(7811)}; call(G.s_576, undefined, t119265, uint32_t(1)); }), TX(70)}; invoke(t119263, NM(116), SITE(76693), t119264, uint32_t(2)); }); });
(void)({ const Value t119266 = P15_57565; ({ const Value t119267[] = {({ const Value t119268[] = {TX(7812)}; call(G.s_576, undefined, t119268, uint32_t(1)); }), TX(70)}; invoke(t119266, NM(116), SITE(76694), t119267, uint32_t(2)); }); });
for (Walk t119269(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t119269.next();) { const Value t119270 = listOf(t119269.now()); Value x_57569 = element(t119270, 0.0); Value y_57570 = element(t119270, 1.0); Value q2_57571 = element(t119270, 2.0);
{
(void)({ const Value t119271 = P15_57565; ({ const Value t119272[] = {({ const Value t119273[] = {x_57569, y_57570, Value(7.1)}; call(G.ring_579, undefined, t119273, uint32_t(3)); }), TX(70)}; invoke(t119271, NM(116), SITE(76695), t119272, uint32_t(2)); }); });
(void)({ const Value t119274 = P15_57565; ({ const Value t119275[] = {({ const Value t119276[] = {x_57569, y_57570, Value(6.8)}; call(G.ring_579, undefined, t119276, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t119274, NM(117), SITE(76696), t119275, uint32_t(4)); }); });
(void)({ const Value t119277 = P15_57565; ({ const Value t119278[] = {({ const Value t119279[] = {x_57569, y_57570, Value(4.1)}; call(G.ring_579, undefined, t119279, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t119277, NM(117), SITE(76697), t119278, uint32_t(4)); }); });
{ double i_57572 = 0.0;
for (; (i_57572 < 3.0); (i_57572 = (i_57572 + 1.0))) {
{
Value v_57573 = add(q2_57571, Value((i_57572 * 2.094)));
(void)({ const Value t119281 = P15_57565; ({ const Value t119282[] = {glue({TX(89), x_57569, TX(1), y_57570, TX(69), add(x_57569, Value((std::cos(num(v_57573)) * 6.4))), TX(1), add(y_57570, Value((std::sin(num(v_57573)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t119281, NM(117), SITE(76698), t119282, uint32_t(4)); }); });
}
} }
(void)({ const Value t119283 = P15_57565; ({ const Value t119284[] = {({ const Value t119285[] = {x_57569, y_57570, Value(1.7)}; call(G.ring_579, undefined, t119285, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119283, NM(116), SITE(76699), t119284, uint32_t(2)); }); });
}
}
{ double i_57574 = 0.0;
for (; (i_57574 < 4.0); (i_57574 = (i_57574 + 1.0))) {
(void)({ const Value t119287 = P15_57565; ({ const Value t119288[] = {({ const Value t119289[] = {Value(((-61.6) + (i_57574 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t119289, uint32_t(5)); }), TX(70)}; invoke(t119287, NM(116), SITE(76700), t119288, uint32_t(2)); }); });
} }
(void)({ const Value t119290 = P15_57565; ({ const Value t119291[] = {({ const Value t119292[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t119292, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t119290, NM(117), SITE(76701), t119291, uint32_t(4)); }); });
for (Walk t119293(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t119293.next();) { const Value t119294 = listOf(t119293.now()); Value x_57575 = element(t119294, 0.0); Value y_57576 = element(t119294, 1.0);
{
(void)({ const Value t119295 = P15_57565; ({ const Value t119296[] = {({ const Value t119297[] = {x_57575, y_57576, Value(4.0)}; call(G.ring_579, undefined, t119297, uint32_t(3)); }), TX(70)}; invoke(t119295, NM(116), SITE(76702), t119296, uint32_t(2)); }); });
(void)({ const Value t119298 = P15_57565; ({ const Value t119299[] = {({ const Value t119300[] = {x_57575, y_57576, Value(3.7)}; call(G.ring_579, undefined, t119300, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t119298, NM(117), SITE(76703), t119299, uint32_t(4)); }); });
}
}
(void)({ const Value t119301 = P15_57565; ({ const Value t119302[] = {({ const Value t119303[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t119303, uint32_t(5)); }), TX(70)}; invoke(t119301, NM(116), SITE(76704), t119302, uint32_t(2)); }); });
(void)({ const Value t119304 = P15_57565; ({ const Value t119305[] = {({ const Value t119306[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t119306, uint32_t(3)); }), TX(70)}; invoke(t119304, NM(116), SITE(76705), t119305, uint32_t(2)); }); });
(void)({ const Value t119307 = P15_57565; ({ const Value t119308[] = {({ const Value t119309[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t119309, uint32_t(3)); }), TX(70)}; invoke(t119307, NM(116), SITE(76706), t119308, uint32_t(2)); }); });
(void)({ const Value t119310 = P15_57565; ({ const Value t119311[] = {({ const Value t119312[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t119312, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t119310, NM(117), SITE(76707), t119311, uint32_t(4)); }); });
(void)({ const Value t119313 = P15_57565; ({ const Value t119314[] = {({ const Value t119315[] = {TX(7813)}; call(G.s_576, undefined, t119315, uint32_t(1)); }), TX(70)}; invoke(t119313, NM(116), SITE(76708), t119314, uint32_t(2)); }); });
{ double q2_57577 = 0.0;
for (; (q2_57577 < 4.0); (q2_57577 = (q2_57577 + 1.0))) {
(void)({ const Value t119317 = P15_57565; ({ const Value t119318[] = {glue({TX(89), Value(((-78.6) - (q2_57577 * 0.5))), TX(1), Value(((-30.4) - (q2_57577 * 1.9))), TX(69), Value(((-83.8) - (q2_57577 * 0.1))), TX(1), Value(((-30.9) - (q2_57577 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t119317, NM(117), SITE(76709), t119318, uint32_t(4)); }); });
} }
(void)({ const Value t119319 = P15_57565; ({ const Value t119320[] = {({ const Value t119321[] = {TX(7814)}; call(G.s_576, undefined, t119321, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t119319, NM(117), SITE(76710), t119320, uint32_t(4)); }); });
(void)({ const Value t119322 = P15_57565; ({ const Value t119323[] = {({ const Value t119324[] = {TX(7815)}; call(G.s_576, undefined, t119324, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t119322, NM(117), SITE(76711), t119323, uint32_t(4)); }); });
(void)({ const Value t119325 = P15_57565; ({ const Value t119326[] = {({ const Value t119327[] = {TX(7816)}; call(G.s_576, undefined, t119327, uint32_t(1)); }), TX(70)}; invoke(t119325, NM(116), SITE(76712), t119326, uint32_t(2)); }); });
(void)({ const Value t119328 = P15_57565; ({ const Value t119329[] = {({ const Value t119330[] = {TX(7817)}; call(G.s_576, undefined, t119330, uint32_t(1)); }), TX(70)}; invoke(t119328, NM(116), SITE(76713), t119329, uint32_t(2)); }); });
(void)({ const Value t119331 = P15_57565; ({ const Value t119332[] = {({ const Value t119333[] = {TX(7818)}; call(G.s_576, undefined, t119333, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119331, NM(116), SITE(76714), t119332, uint32_t(2)); }); });
return undefined;
}
// blur 19347
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57890 = c[0]; Value n3_57891 = c[1]; Value r4_57892 = c[2]; 
if (less(r4_57892, Value(1.0), 0)) {
return a2_57890;
}
Value b_57893 = ({ const Value t121334[] = {n3_57891}; construct(global(NM(205), SITE(77439)), t121334, uint32_t(1)); }); double w_57894 = ((2.0 * num(r4_57892)) + 1.0);
{ double p_57895 = 0.0;
for (; (p_57895 < 3.0); (p_57895 = (p_57895 + 1.0))) {
{
Value s2_57896 = Value(0.0);
{ double i_57897 = (-num(r4_57892));
for (; less(Value(i_57897), r4_57892, 2); (i_57897 = (i_57897 + 1.0))) {
(void)(s2_57896 = ({ Value t121338 = s2_57896; add(t121338, element(a2_57890, ({ const Value t121337[] = {Value(i_57897), Value(0.0), Value((num(n3_57891) - 1.0))}; call(G.clamp5_610, undefined, t121337, uint32_t(3)); }))); }));
} }
{ double i_57898 = 0.0;
for (; less(Value(i_57898), n3_57891, 0); (i_57898 = (i_57898 + 1.0))) {
{
(void)({ double t121341 = i_57898; ({ const double t121340 = (num(s2_57896) / w_57894); put(b_57893, Value(t121341), Value(t121340)); t121340; }); });
(void)(s2_57896 = ({ Value t121344 = s2_57896; add(t121344, Value(({ Value t121343 = element(a2_57890, ({ double t121342 = (num(n3_57891) - 1.0); Jmin(t121342, num(add(add(Value(i_57898), r4_57892), Value(1.0)))); })); (num(t121343) - num(element(a2_57890, Jmax(0.0, (i_57898 - num(r4_57892)))))); }))); }));
}
} }
(void)({ const Value t121345 = a2_57890; ({ const Value t121346[] = {b_57893}; invoke(t121345, NM(76), SITE(77440), t121346, uint32_t(1)); }); });
}
} }
return a2_57890;
}
// fine 19744
Value w8577(const Call& c) { (void)c;     Value S44_57968 = c[0]; Value m3_57969 = c[1]; 
Value q2_57970 = Value(array()); Value n3_57971 = lengthOf(S44_57968, SITE(77527));
{ double i_57974 = 0.0;
for (; ({ double t121484 = i_57974; (t121484 < (num(n3_57971) - 1.0)); }); (i_57974 = (i_57974 + 1.0))) {
{ double k_57975 = 0.0;
for (; less(Value(k_57975), m3_57969, 0); (k_57975 = (k_57975 + 1.0))) {
{
double t_57976 = (k_57975 / num(m3_57969)); Value a2_57977 = f8578((i_57974 - 1.0), S44_57968, n3_57971); Value b_57978 = f8578(i_57974, S44_57968, n3_57971); Value c2_57979 = f8578((i_57974 + 1.0), S44_57968, n3_57971); Value d_57980 = f8578((i_57974 + 2.0), S44_57968, n3_57971);
(void)({ const Value t121486 = q2_57970; ({ const Value t121487[] = {({ const Value t121488 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121489[] = {Value(function(w8579, "", 1, {b_57978, c2_57979, a2_57977, Value(t_57976), d_57980}, 2))}; invoke(t121488, NM(16), SITE(77528), t121489, uint32_t(1)); }); })}; invoke(t121486, NM(2), SITE(77529), t121487, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121490 = q2_57970; ({ const Value t121491[] = {element(S44_57968, (num(n3_57971) - 1.0))}; invoke(t121490, NM(2), SITE(77530), t121491, uint32_t(1)); }); });
return q2_57970;
}
// function 19788
Value w8589(const Call& c) { (void)c;     Value q2_58007 = c[0]; 
return get(q2_58007, NM(124), SITE(77598));
}
// function 23963
Value w8661(const Call& c) { (void)c;     const Value t122013 = listOf(c[0]); Value x_58223 = element(t122013, 0.0); Value r4_58224 = element(t122013, 1.0); Value rim4_58225 = element(t122013, 2.0); Value style_58226 = element(t122013, 3.0); Value kind3_58227 = element(t122013, 4.0); 
return made(SHAPE(1457), {Value((num(x_58223) / 100.0)), Value((num(r4_58224) / 100.0)), Value((num(r4_58224) / 100.0)), Value((num(rim4_58225) / 100.0)), style_58226, ({ const Value t122014 = kind3_58227; truthy(t122014) ? t122014 : TX(2); })});
}
// function 28240
Value w8856(const Call& c) { (void)c;   const Value p_58978 = c.fn->held_()[0]; const Value j_58985 = c.fn->held_()[1];  Value a2_58986 = c[0]; Value v_58987 = c[1]; Value m3_58988 = c[2]; 
return add(a2_58986, Value((num(v_58987) * num(element(p_58978, add(Value((num(m3_58988) * 2.0)), j_58985))))));
}
// front 29450
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59270 = c[0]; 
Value D11_59271 = ({ const Value t128936[] = {G.F11_828}; call(G.sym_803, undefined, t128936, uint32_t(1)); }); Value up6_59272 = ({ const Value t128941 = ({ const Value t128937 = get(get(P15_59270, NM(171), SITE(80350)), NM(717), SITE(80351)); truthy(t128937) ? t128937 : Value(equal(get(get(P15_59270, NM(171), SITE(80352)), NM(66), SITE(80353)), TX(8183))); }); truthy(t128941) ? t128941 : Value(less(({ Value t128939; t128939 = ({ const Value t128940 = get(get(P15_59270, NM(171), SITE(80354)), NM(66), SITE(80355)); if (t128940.none()) goto L128938; get(t128940, NM(433), SITE(80356)); }); L128938: t128939; }), Value(0.0), 1)); });
(void)({ const Value t128942 = P15_59270; ({ const Value t128943[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128942, NM(150), SITE(80357), t128943, uint32_t(3)); }); });
(void)({ const Value t128944 = P15_59270; ({ const Value t128945[] = {D11_59271}; invoke(t128944, NM(116), SITE(80358), t128945, uint32_t(1)); }); });
(void)({ const Value t128946[] = {P15_59270, D11_59271, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128946, uint32_t(5)); });
Value W9_59273 = TX(9425);
(void)({ const Value t128947[] = {P15_59270, W9_59273, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128947, uint32_t(5)); });
(void)({ const Value t128948 = P15_59270; ({ const Value t128949[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128948, NM(117), SITE(80359), t128949, uint32_t(4)); }); });
(void)({ const Value t128950 = P15_59270; ({ const Value t128951[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128950, NM(117), SITE(80360), t128951, uint32_t(4)); }); });
Value N8_59274 = TX(9429);
(void)({ const Value t128952 = P15_59270; ({ const Value t128953[] = {N8_59274, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128952, NM(127), SITE(80361), t128953, uint32_t(4)); }); });
(void)({ const Value t128954 = P15_59270; ({ const Value t128955[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128954, NM(128), SITE(80362), t128955, uint32_t(4)); }); });
(void)({ const Value t128956 = P15_59270; ({ const Value t128957[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128956, NM(135), SITE(80363), t128957, uint32_t(4)); }); });
(void)({ const Value t128958 = P15_59270; ({ const Value t128959[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128958, NM(127), SITE(80364), t128959, uint32_t(4)); }); });
(void)({ const Value t128960 = P15_59270; ({ const Value t128961[] = {TX(9433), TX(70)}; invoke(t128960, NM(116), SITE(80365), t128961, uint32_t(2)); }); });
(void)({ const Value t128962 = P15_59270; ({ const Value t128963[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128962, NM(117), SITE(80366), t128963, uint32_t(4)); }); });
(void)({ const Value t128964 = P15_59270; ({ const Value t128965[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128964, NM(117), SITE(80367), t128965, uint32_t(4)); }); });
(void)({ const Value t128966 = P15_59270; ({ const Value t128967[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128966, NM(128), SITE(80368), t128967, uint32_t(4)); }); });
if (truthy(up6_59272)) {
{
(void)({ const Value t128968 = P15_59270; ({ const Value t128969[] = {TX(9437), TX(70)}; invoke(t128968, NM(129), SITE(80369), t128969, uint32_t(2)); }); });
(void)({ const Value t128970 = P15_59270; ({ const Value t128971[] = {TX(9438)}; invoke(t128970, NM(129), SITE(80370), t128971, uint32_t(1)); }); });
(void)({ const Value t128972 = P15_59270; ({ const Value t128973[] = {({ const Value t128974[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128974, uint32_t(5)); }), TX(152)}; invoke(t128972, NM(129), SITE(80371), t128973, uint32_t(2)); }); });
(void)({ const Value t128975 = P15_59270; ({ const Value t128976[] = {TX(117), ({ const Value t128977[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128977, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128975, NM(133), SITE(80372), t128976, uint32_t(3)); }); });
{ double x_59278 = 50.6;
for (; (x_59278 < 67.0); (void)(x_59278 = (x_59278 + 1.9))) {
(void)({ const Value t128979 = P15_59270; ({ const Value t128980[] = {glue({TX(89), Value(x_59278), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128979, NM(128), SITE(80373), t128980, uint32_t(4)); }); });
} }
}
}
Value L5_59275 = TX(9440);
(void)({ const Value t128981 = P15_59270; ({ const Value t128982[] = {L5_59275, TX(70)}; invoke(t128981, NM(129), SITE(80374), t128982, uint32_t(2)); }); });
(void)({ const Value t128983 = P15_59270; ({ const Value t128984[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128983, NM(133), SITE(80375), t128984, uint32_t(3)); }); });
for (Walk t128985(listed({Value(52.8), Value(53.9)})); t128985.next();) { Value y_59279 = t128985.now();
(void)({ const Value t128986 = P15_59270; ({ const Value t128987[] = {glue({TX(9442), add(y_59279, Value(0.4)), TX(9443), Value((num(y_59279) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128986, NM(128), SITE(80376), t128987, uint32_t(4)); }); });
}
Value S44_59276 = TX(9444);
(void)({ const Value t128988 = P15_59270; ({ const Value t128989[] = {S44_59276, TX(119)}; invoke(t128988, NM(116), SITE(80377), t128989, uint32_t(2)); }); });
(void)({ const Value t128990 = P15_59270; ({ const Value t128991[] = {S44_59276, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128990, NM(127), SITE(80378), t128991, uint32_t(4)); }); });
(void)({ const Value t128992 = P15_59270; ({ const Value t128993[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128992, NM(117), SITE(80379), t128993, uint32_t(4)); }); });
(void)({ const Value t128994 = P15_59270; ({ const Value t128995[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128994, NM(117), SITE(80380), t128995, uint32_t(4)); }); });
(void)({ const Value t128996 = P15_59270; ({ const Value t128997[] = {S44_59276, Value(0.4), TX(123), Value(0.7)}; invoke(t128996, NM(117), SITE(80381), t128997, uint32_t(4)); }); });
(void)({ const Value t128998 = P15_59270; ({ const Value t128999[] = {TX(143), ({ const Value t129000[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t129000, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128998, NM(133), SITE(80382), t128999, uint32_t(3)); }); });
{ double x_59280 = 48.0;
for (; (x_59280 < 66.0); (void)(x_59280 = (x_59280 + 2.0))) {
(void)({ const Value t129002 = P15_59270; ({ const Value t129003[] = {glue({TX(89), Value(x_59280), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t129002, NM(128), SITE(80383), t129003, uint32_t(4)); }); });
} }
(void)({ const Value t129004 = P15_59270; ({ const Value t129005[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t129004, NM(135), SITE(80384), t129005, uint32_t(4)); }); });
Value M7_59277 = TX(9449);
(void)({ const Value t129006 = P15_59270; ({ const Value t129007[] = {M7_59277, TX(70)}; invoke(t129006, NM(116), SITE(80385), t129007, uint32_t(2)); }); });
for (Walk t129008(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t129008.next();) { Value x_59281 = t129008.now();
(void)({ const Value t129009 = P15_59270; ({ const Value t129010[] = {glue({TX(89), x_59281, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t129009, NM(117), SITE(80386), t129010, uint32_t(4)); }); });
}
(void)({ const Value t129011 = P15_59270; ({ const Value t129012[] = {TX(9451), TX(120)}; invoke(t129011, NM(116), SITE(80387), t129012, uint32_t(2)); }); });
(void)({ const Value t129013 = P15_59270; ({ const Value t129014[] = {TX(9451), TX(281), Value(0.55)}; invoke(t129013, NM(116), SITE(80388), t129014, uint32_t(3)); }); });
(void)({ const Value t129015 = P15_59270; ({ const Value t129016[] = {M7_59277, Value(0.45), TX(123), Value(0.7)}; invoke(t129015, NM(117), SITE(80389), t129016, uint32_t(4)); }); });
(void)({ const Value t129017 = P15_59270; ({ const Value t129018[] = {TX(9452), TX(70)}; invoke(t129017, NM(129), SITE(80390), t129018, uint32_t(2)); }); });
(void)({ const Value t129019 = P15_59270; ({ const Value t129020[] = {({ const Value t129021[] = {TX(9453)}; call(G.sym_803, undefined, t129021, uint32_t(1)); }), TX(70)}; invoke(t129019, NM(116), SITE(80391), t129020, uint32_t(2)); }); });
(void)({ const Value t129022 = P15_59270; ({ const Value t129023[] = {({ const Value t129024[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t129024, uint32_t(5)); }), TX(70)}; invoke(t129022, NM(116), SITE(80392), t129023, uint32_t(2)); }); });
(void)({ const Value t129025 = P15_59270; ({ const Value t129026[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t129025, NM(136), SITE(80393), t129026, uint32_t(4)); }); });
return undefined;
}
// p 30440
Value f8965(double r4_59572, double o_59573, double c2_59568, double s2_59569) { 
return glue({Value(((r4_59572 * c2_59568) - (o_59573 * s2_59569))), TX(1), Value(((r4_59572 * s2_59569) + (o_59573 * c2_59568)))});
}
// rear 30464
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59575 = c[0]; 
(void)({ const Value t130721 = P15_59575; ({ const Value t130722[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130721, NM(150), SITE(81044), t130722, uint32_t(3)); }); });
(void)({ const Value t130723 = P15_59575; ({ const Value t130724[] = {TX(9759), TX(70)}; invoke(t130723, NM(116), SITE(81045), t130724, uint32_t(2)); }); });
(void)({ const Value t130725[] = {P15_59575, ({ const Value t130726[] = {G.S28_857}; call(G.hull2_835, undefined, t130726, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130725, uint32_t(5)); });
(void)({ const Value t130727 = P15_59575; ({ const Value t130728[] = {({ const Value t130729[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130729, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130727, NM(127), SITE(81046), t130728, uint32_t(4)); }); });
(void)({ const Value t130730 = P15_59575; ({ const Value t130731[] = {({ const Value t130732[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130732, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130730, NM(117), SITE(81047), t130731, uint32_t(4)); }); });
(void)({ const Value t130733[] = {P15_59575, ({ const Value t130734[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130734, uint32_t(1)); }), ({ const Value t130735[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130735, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130733, uint32_t(5)); });
(void)({ const Value t130736 = P15_59575; ({ const Value t130737[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130736, NM(128), SITE(81048), t130737, uint32_t(4)); }); });
(void)({ const Value t130738 = P15_59575; ({ const Value t130739[] = {TX(9761), TX(70)}; invoke(t130738, NM(129), SITE(81049), t130739, uint32_t(2)); }); });
(void)({ const Value t130740 = P15_59575; ({ const Value t130741[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130740, NM(128), SITE(81050), t130741, uint32_t(4)); }); });
(void)({ const Value t130742 = P15_59575; ({ const Value t130743[] = {({ const Value t130744[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130744, uint32_t(3)); }), TX(70)}; invoke(t130742, NM(116), SITE(81051), t130743, uint32_t(2)); }); });
(void)({ const Value t130745 = P15_59575; ({ const Value t130746[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130745, NM(117), SITE(81052), t130746, uint32_t(4)); }); });
(void)({ const Value t130747 = P15_59575; ({ const Value t130748[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130747, NM(117), SITE(81053), t130748, uint32_t(4)); }); });
(void)({ const Value t130749 = P15_59575; ({ const Value t130750[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130749, NM(117), SITE(81054), t130750, uint32_t(4)); }); });
(void)({ const Value t130751 = P15_59575; ({ const Value t130752[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130751, NM(117), SITE(81055), t130752, uint32_t(4)); }); });
Value v_59576 = TX(9767);
(void)({ const Value t130753 = P15_59575; ({ const Value t130754[] = {v_59576, TX(70)}; invoke(t130753, NM(129), SITE(81056), t130754, uint32_t(2)); }); });
{ double y_59577 = 63.4;
for (; (y_59577 < 79.0); (void)(y_59577 = (y_59577 + 2.0))) {
(void)({ const Value t130756 = P15_59575; ({ const Value t130757[] = {glue({TX(9768), Value(y_59577), TX(69), Value(((y_59577 > 76.0) ? 78.4 : ((y_59577 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59577)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130756, NM(128), SITE(81057), t130757, uint32_t(4)); }); });
} }
(void)({ const Value t130758 = P15_59575; ({ const Value t130759[] = {v_59576, Value(0.6), TX(123), Value(0.8)}; invoke(t130758, NM(128), SITE(81058), t130759, uint32_t(4)); }); });
(void)({ const Value t130760 = P15_59575; ({ const Value t130761[] = {TX(9769), TX(70)}; invoke(t130760, NM(129), SITE(81059), t130761, uint32_t(2)); }); });
(void)({ const Value t130762 = P15_59575; ({ const Value t130763[] = {TX(143), TX(9770)}; invoke(t130762, NM(133), SITE(81060), t130763, uint32_t(2)); }); });
(void)({ const Value t130764 = P15_59575; ({ const Value t130765[] = {TX(60), TX(9771)}; invoke(t130764, NM(133), SITE(81061), t130765, uint32_t(2)); }); });
{ double y_59578 = 62.4;
for (; (y_59578 < 81.0); (void)(y_59578 = (y_59578 + 1.8))) {
(void)({ const Value t130767 = P15_59575; ({ const Value t130768[] = {glue({TX(9772), Value(y_59578), TX(69), Value(((y_59578 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59578)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130767, NM(128), SITE(81062), t130768, uint32_t(4)); }); });
} }
(void)({ const Value t130769 = P15_59575; ({ const Value t130770[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130769, NM(135), SITE(81063), t130770, uint32_t(4)); }); });
(void)({ const Value t130771 = P15_59575; ({ const Value t130772[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130771, NM(116), SITE(81064), t130772, uint32_t(3)); }); });
(void)({ const Value t130773 = P15_59575; ({ const Value t130774[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130773, NM(127), SITE(81065), t130774, uint32_t(4)); }); });
(void)({ const Value t130775 = P15_59575; ({ const Value t130776[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130775, NM(136), SITE(81066), t130776, uint32_t(4)); }); });
(void)({ const Value t130777 = P15_59575; ({ const Value t130778[] = {({ const Value t130779[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130779, uint32_t(5)); }), TX(1974)}; invoke(t130777, NM(129), SITE(81067), t130778, uint32_t(2)); }); });
(void)({ const Value t130780 = P15_59575; ({ const Value t130781[] = {({ const Value t130782[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130782, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130780, NM(135), SITE(81068), t130781, uint32_t(4)); }); });
(void)({ const Value t130783 = P15_59575; ({ const Value t130784[] = {({ const Value t130785[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130785, uint32_t(5)); }), TX(70)}; invoke(t130783, NM(129), SITE(81069), t130784, uint32_t(2)); }); });
(void)({ const Value t130786 = P15_59575; ({ const Value t130787[] = {TX(144), ({ const Value t130788[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130788, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130786, NM(133), SITE(81070), t130787, uint32_t(3)); }); });
(void)({ const Value t130789 = P15_59575; ({ const Value t130790[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130789, NM(128), SITE(81071), t130790, uint32_t(4)); }); });
(void)({ const Value t130791 = P15_59575; ({ const Value t130792[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130791, NM(117), SITE(81072), t130792, uint32_t(4)); }); });
(void)({ const Value t130793 = P15_59575; ({ const Value t130794[] = {({ const Value t130795[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130795, uint32_t(3)); }), TX(70)}; invoke(t130793, NM(116), SITE(81073), t130794, uint32_t(2)); }); });
(void)({ const Value t130796 = P15_59575; ({ const Value t130797[] = {({ const Value t130798[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130798, uint32_t(3)); }), TX(152)}; invoke(t130796, NM(116), SITE(81074), t130797, uint32_t(2)); }); });
(void)({ const Value t130799 = P15_59575; ({ const Value t130800[] = {TX(9777), TX(1974), Value(0.8)}; invoke(t130799, NM(116), SITE(81075), t130800, uint32_t(3)); }); });
(void)({ const Value t130801 = P15_59575; ({ const Value t130802[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130801, NM(117), SITE(81076), t130802, uint32_t(4)); }); });
(void)({ const Value t130803 = P15_59575; ({ const Value t130804[] = {({ const Value t130805[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130805, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130803, NM(127), SITE(81077), t130804, uint32_t(4)); }); });
(void)({ const Value t130806 = P15_59575; ({ const Value t130807[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130806, NM(117), SITE(81078), t130807, uint32_t(4)); }); });
(void)({ const Value t130808 = P15_59575; ({ const Value t130809[] = {({ const Value t130810[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130810, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130808, NM(127), SITE(81079), t130809, uint32_t(4)); }); });
(void)({ const Value t130811 = P15_59575; ({ const Value t130812[] = {({ const Value t130813[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130813, uint32_t(5)); }), TX(1974)}; invoke(t130811, NM(129), SITE(81080), t130812, uint32_t(2)); }); });
(void)({ const Value t130814 = P15_59575; ({ const Value t130815[] = {({ const Value t130816[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130816, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130814, NM(129), SITE(81081), t130815, uint32_t(2)); }); });
(void)({ const Value t130817 = P15_59575; ({ const Value t130818[] = {TX(9780), TX(70)}; invoke(t130817, NM(116), SITE(81082), t130818, uint32_t(2)); }); });
(void)({ const Value t130819 = P15_59575; ({ const Value t130820[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130819, NM(117), SITE(81083), t130820, uint32_t(4)); }); });
(void)({ const Value t130821 = P15_59575; ({ const Value t130822[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130821, NM(116), SITE(81084), t130822, uint32_t(2)); }); });
{ double x_59579 = (-20.0);
for (; (x_59579 < 46.0); (void)(x_59579 = (x_59579 + 11.0))) {
for (Walk t130824(listed({Value(20.0), Value(22.0), Value(24.0)})); t130824.next();) { Value y_59580 = t130824.now();
(void)({ const Value t130825 = P15_59575; ({ const Value t130826[] = {glue({TX(89), Value(x_59579), TX(1), y_59580, TX(9783)}), TX(70)}; invoke(t130825, NM(116), SITE(81085), t130826, uint32_t(2)); }); });
}
} }
(void)({ const Value t130827 = P15_59575; ({ const Value t130828[] = {({ const Value t130829[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130829, uint32_t(5)); }), TX(70)}; invoke(t130827, NM(116), SITE(81086), t130828, uint32_t(2)); }); });
(void)({ const Value t130830 = P15_59575; ({ const Value t130831[] = {({ const Value t130832[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130832, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130830, NM(116), SITE(81087), t130831, uint32_t(2)); }); });
(void)({ const Value t130833 = P15_59575; ({ const Value t130834[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130833, NM(153), SITE(81088), t130834, uint32_t(5)); }); });
(void)({ const Value t130835 = P15_59575; ({ const Value t130836[] = {({ const Value t130837[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130837, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130835, NM(117), SITE(81089), t130836, uint32_t(4)); }); });
return undefined;
}
// box 35703
Value w9242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61300 = c[0]; Value h0_61301 = c[1]; Value b1_61302 = c[2]; Value h1_61303 = c[3]; Value t140048 = c[4]; if (t140048.undef()) t140048 = Value(1.0); Value r4_61304 = t140048; 
double x_61305 = Jmin(num(r4_61304), ((num(b1_61302) - num(b0_61300)) / 2.01)); double y_61306 = Jmin(num(r4_61304), ((num(h1_61303) - num(h0_61301)) / 2.01));
return ({ const Value t140049 = listed({listed({add(b0_61300, Value(x_61305)), h0_61301}), listed({Value((num(b1_61302) - x_61305)), h0_61301}), listed({Value((num(b1_61302) - (x_61305 * 0.29))), add(h0_61301, Value((y_61306 * 0.29)))}), listed({b1_61302, add(h0_61301, Value(y_61306))}), listed({b1_61302, Value((num(h1_61303) - y_61306))}), listed({Value((num(b1_61302) - (x_61305 * 0.29))), Value((num(h1_61303) - (y_61306 * 0.29)))}), listed({Value((num(b1_61302) - x_61305)), h1_61303}), listed({add(b0_61300, Value(x_61305)), h1_61303}), listed({add(b0_61300, Value((x_61305 * 0.29))), Value((num(h1_61303) - (y_61306 * 0.29)))}), listed({b0_61300, Value((num(h1_61303) - y_61306))}), listed({b0_61300, add(h0_61301, Value(y_61306))}), listed({add(b0_61300, Value((x_61305 * 0.29))), add(h0_61301, Value((y_61306 * 0.29)))})}); ({ const Value t140050[] = {Value(function(w9243, "", 2, {}, 2))}; invoke(t140049, NM(16), SITE(84351), t140050, uint32_t(1)); }); });
}
// sh4 35752
Value w9258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61381 = c[0]; Value b_61382 = c[1]; 
return ({ const Value t140214[] = {({ Arr* t140215 = array(2); spread(t140215, ({ const Value t140216 = a2_61381; ({ const Value t140217[] = {Value(function(w9259, "", 2, {a2_61381, self}, 2))}; invoke(t140216, NM(16), SITE(84437), t140217, uint32_t(1)); }); })); spread(t140215, ({ const Value t140220 = ({ const Value t140219 = ({ Arr* t140218 = array(1); spread(t140218, b_61382); Value{t140218}; }); invoke(t140219, NM(59), SITE(84438), nullptr, uint32_t(0)); }); ({ const Value t140221[] = {Value(function(w9260, "", 2, {b_61382, self}, 2))}; invoke(t140220, NM(16), SITE(84439), t140221, uint32_t(1)); }); })); Value{t140215}; }), Value(true)}; call(G.curve2_949, undefined, t140214, uint32_t(2)); });
}
// door 36058
Value w9283(const Call& c) { (void)c;     Value D11_61496 = c[0]; 
(void)({ const Value t140608 = D11_61496; ({ const Value t140609[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140608, NM(117), SITE(84663), t140609, uint32_t(4)); }); });
(void)({ const Value t140610 = D11_61496; ({ const Value t140611[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140610, NM(116), SITE(84664), t140611, uint32_t(2)); }); });
(void)({ const Value t140612 = D11_61496; ({ const Value t140613[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140612, NM(127), SITE(84665), t140613, uint32_t(2)); }); });
(void)({ const Value t140614 = D11_61496; ({ const Value t140615[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140614, NM(48), SITE(84666), t140615, uint32_t(4)); }); });
(void)({ const Value t140616 = D11_61496; ({ const Value t140617[] = {({ const Value t140618 = D11_61496; ({ const Value t140619[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140618, NM(488), SITE(84667), t140619, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140616, NM(116), SITE(84668), t140617, uint32_t(2)); }); });
(void)({ const Value t140620 = D11_61496; ({ const Value t140621[] = {({ const Value t140622 = D11_61496; ({ const Value t140623[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140622, NM(488), SITE(84669), t140623, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140620, NM(116), SITE(84670), t140621, uint32_t(4)); }); });
(void)({ const Value t140624 = D11_61496; ({ const Value t140625[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140624, NM(116), SITE(84671), t140625, uint32_t(4)); }); });
(void)({ const Value t140626 = D11_61496; ({ const Value t140627[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140626, NM(117), SITE(84672), t140627, uint32_t(5)); }); });
(void)({ const Value t140628 = D11_61496; ({ const Value t140629[] = {({ const Value t140630 = D11_61496; ({ const Value t140631[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140630, NM(15), SITE(84673), t140631, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140628, NM(116), SITE(84674), t140629, uint32_t(2)); }); });
(void)({ const Value t140632 = D11_61496; ({ const Value t140633[] = {({ const Value t140634 = D11_61496; ({ const Value t140635[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140634, NM(15), SITE(84675), t140635, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140632, NM(48), SITE(84676), t140633, uint32_t(4)); }); });
(void)({ const Value t140636 = D11_61496; ({ const Value t140637[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140636, NM(116), SITE(84677), t140637, uint32_t(2)); }); });
(void)({ const Value t140638 = D11_61496; ({ const Value t140639[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140638, NM(48), SITE(84678), t140639, uint32_t(4)); }); });
return undefined;
}
// speaker4 37042
Value w9343(const Call& c) { (void)c;     Value D11_61683 = c[0]; Value b_61684 = c[1]; Value h4_61685 = c[2]; Value r4_61686 = c[3]; Value t141844 = c[4]; if (t141844.undef()) t141844 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61687 = t141844; 
(void)({ const Value t141845 = D11_61683; ({ const Value t141846[] = {({ const Value t141847 = D11_61683; ({ const Value t141848[] = {b_61684, h4_61685, r4_61686}; invoke(t141847, NM(15), SITE(85247), t141848, uint32_t(3)); }); }), col_61687}; invoke(t141845, NM(116), SITE(85248), t141846, uint32_t(2)); }); });
(void)({ const Value t141849 = D11_61683; ({ const Value t141850[] = {({ const Value t141851 = D11_61683; ({ const Value t141852[] = {b_61684, h4_61685, r4_61686}; invoke(t141851, NM(15), SITE(85249), t141852, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141849, NM(48), SITE(85250), t141850, uint32_t(4)); }); });
(void)({ const Value t141853 = D11_61683; ({ const Value t141854[] = {({ const Value t141855 = D11_61683; ({ const Value t141856[] = {b_61684, h4_61685, Value((num(r4_61686) * 0.72))}; invoke(t141855, NM(15), SITE(85251), t141856, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141853, NM(48), SITE(85252), t141854, uint32_t(4)); }); });
return undefined;
}
// halves 38063
Value w9406(const Call& c) { (void)c;     Value s2_61957 = c[0]; Value draw5_61958 = c[1]; 
double w_61959 = (num(add(s2_61957, Value(1.0))) / 2.0);
if ((w_61959 > 0.005)) {
(void)({ const Value t142549[] = {Value(1.0), Value(w_61959)}; call(draw5_61958, undefined, t142549, uint32_t(2)); });
}
if ((w_61959 < 0.995)) {
(void)({ const Value t142550[] = {Value((-1.0)), Value((1.0 - w_61959))}; call(draw5_61958, undefined, t142550, uint32_t(2)); });
}
return undefined;
}
// run3 38345
Value w9408(const Call& c) { (void)c;     Value K2_61961 = c[0]; Value way4_61962 = c[1]; Value v_61963 = c[2]; Value ph_61964 = c[3]; Value dir_61965 = c[4]; 
return Value((num(dir_61965) * ({ double t142556 = Jmod(num(add(Value(Jmod(({ double t142555 = (num(get(K2_61961, NM(507), SITE(85698))) * num(v_61963)); (t142555 + (num(ph_61964) * num(way4_61962))); }), num(way4_61962))), way4_61962)), num(way4_61962)); (t142556 - (num(way4_61962) / 2.0)); })));
}
// shores 38981
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62155 = c[0]; Value X_62156 = c[1]; Value t142856 = c[2]; if (t142856.undef()) t142856 = Value(false); Value on14_62157 = t142856; 
double u_62158 = ({ double t142857 = (num(X_62156) - num(get(b_62155, NM(103), SITE(85958)))); (t142857 / num(get(b_62155, NM(295), SITE(85959)))); }); double a2_62159 = Jmin(1.0, std::fabs(u_62158));
if (((a2_62159 >= 1.0) && !truthy(on14_62157))) {
return null;
}
Value sd_62160 = get(get(self, NM(4), SITE(85960)), NM(516), SITE(85961)); double n3_62161 = double(i32(num(get(b_62155, NM(532), SITE(85962)))) & i32(65535.0));
if (truthy(get(get(b_62155, NM(152), SITE(85963)), NM(563), SITE(85964)))) {
{
double away3_62166 = (1.0 + (4.5 * Jpow(num(({ const Value t142858[] = {Value(a2_62159), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t142858, uint32_t(3)); })), 2.0))); double bend4_62167 = (truthy(get(get(b_62155, NM(152), SITE(85967)), NM(682), SITE(85968))) ? 1.0 : ({ double t142861 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t142859[] = {sd_62160, Value((2640.0 + n3_62161)), Value((num(X_62156) / (num(get(b_62155, NM(450), SITE(85965))) * 1.9)))}; call(G.noise_269, undefined, t142859, uint32_t(3)); }))))); (t142861 + (0.05 * num(({ const Value t142860[] = {sd_62160, Value((2641.0 + n3_62161)), Value((num(X_62156) / (num(get(b_62155, NM(450), SITE(85966))) * 0.5)))}; call(G.noise_269, undefined, t142860, uint32_t(3)); })))); })); double z_62168 = ((num(get(b_62155, NM(450), SITE(85969))) * away3_62166) * bend4_62167);
return listed({Value(z_62168), Value((z_62168 + ({ double t142866 = ({ double t142864 = ({ Value t142862 = get(b_62155, NM(57), SITE(85970)); (num(t142862) - num(get(b_62155, NM(450), SITE(85971)))); }); (t142864 * (truthy(get(get(b_62155, NM(152), SITE(85973)), NM(682), SITE(85974))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t142863[] = {sd_62160, Value((2642.0 + n3_62161)), Value((num(X_62156) / (num(get(b_62155, NM(450), SITE(85972))) * 0.8)))}; call(G.noise_269, undefined, t142863, uint32_t(3)); })))))); }); (t142866 * (1.0 - num(({ const Value t142865[] = {Value(a2_62159), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t142865, uint32_t(3)); })))); })))});
}
}
double v_62162 = (truthy(get(get(b_62155, NM(152), SITE(85975)), NM(682), SITE(85976))) ? (1.0 - num(({ const Value t142867[] = {Value(a2_62159), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t142867, uint32_t(3)); }))) : Jpow((1.0 - (a2_62159 * a2_62159)), 0.42)); double s1_62163 = (90.0 + (num(get(b_62155, NM(450), SITE(85977))) * 0.5)); double p_62164 = (v_62162 * num(({ const Value t142868[] = {Value(({ double t142871 = (0.86 + (0.14 * num(({ const Value t142869[] = {sd_62160, Value((2643.0 + n3_62161)), Value((num(X_62156) / s1_62163))}; call(G.noise_269, undefined, t142869, uint32_t(3)); })))); (t142871 - (0.05 * std::fabs(num(({ const Value t142870[] = {sd_62160, Value((2645.0 + n3_62161)), Value(((num(X_62156) / s1_62163) * 3.3))}; call(G.noise_269, undefined, t142870, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t142868, uint32_t(3)); }))); double q2_62165 = (v_62162 * num(({ const Value t142872[] = {Value(({ double t142875 = (0.8 + (0.24 * num(({ const Value t142873[] = {sd_62160, Value((2644.0 + n3_62161)), Value((num(X_62156) / (s1_62163 * 1.3)))}; call(G.noise_269, undefined, t142873, uint32_t(3)); })))); (t142875 + (0.07 * num(({ const Value t142874[] = {sd_62160, Value((2646.0 + n3_62161)), Value(((num(X_62156) / s1_62163) * 3.1))}; call(G.noise_269, undefined, t142874, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t142872, uint32_t(3)); })));
return listed({Value(({ Value t142877 = get(b_62155, NM(58), SITE(85978)); (num(t142877) * std::exp(({ double t142876 = (-num(get(b_62155, NM(329), SITE(85979)))); (t142876 * (truthy(get(get(b_62155, NM(152), SITE(85980)), NM(682), SITE(85981))) ? v_62162 : p_62164)); }))); })), Value(({ Value t142879 = get(b_62155, NM(58), SITE(85982)); (num(t142879) * std::exp(({ Value t142878 = get(b_62155, NM(329), SITE(85983)); (num(t142878) * (truthy(get(get(b_62155, NM(152), SITE(85984)), NM(682), SITE(85985))) ? v_62162 : q2_62165)); }))); }))});
}
// clock 39937
Value w9531(const Call& c) { (void)c;     Value P15_62623 = c[0]; Value a2_62624 = c[1]; Value b_62625 = c[2]; Value r4_62626 = c[3]; 
(void)({ const Value t143953 = P15_62623; ({ const Value t143954[] = {a2_62624, b_62625, r4_62626, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t143953, NM(349), SITE(86736), t143954, uint32_t(4)); }); });
(void)({ const Value t143955 = P15_62623; ({ const Value t143956[] = {listed({listed({listed({a2_62624, b_62625}), listed({a2_62624, add(b_62625, Value((num(r4_62626) * 0.7)))})}), listed({listed({a2_62624, b_62625}), listed({add(a2_62624, Value((num(r4_62626) * 0.5))), add(b_62625, Value((num(r4_62626) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t143955, NM(210), SITE(86737), t143956, uint32_t(3)); }); });
return undefined;
}
// rib 40566
Value f9601(Value X_62948, Value col_62949, double w_62950, Value cut3_62932, double N8_62934, Value H7_62922, Value c2_62917, double z0_62920, Value B14_62919, Value K2_62913) { Globals& G = *now_; 
{ double a2_62951 = 0.0;
for (; (a2_62951 < 3.0); (a2_62951 = (a2_62951 + 1.0))) {
{
Value u0_62952 = element(cut3_62932, a2_62951); Value u1_62953 = element(cut3_62932, (a2_62951 + 1.0)); double rise_62954 = ((a2_62951 == 1.0) ? 15.0 : 11.0); Value up6_62955 = Value(array()); Value lo_62956 = Value(array()); Value bars7_62957 = Value(array());
{ double e_62958 = 0.0;
for (; (e_62958 <= N8_62934); (e_62958 = (e_62958 + 1.0))) {
{
double v_62959 = (e_62958 / N8_62934); Value z_62960 = f9600(({ const Value t144883[] = {u0_62952, u1_62953, Value(v_62959)}; call(G.mix3_265, undefined, t144883, uint32_t(3)); }), z0_62920, B14_62919); double h4_62961 = (((4.0 * v_62959) * (1.0 - v_62959)) * rise_62954);
(void)({ const Value t144884 = up6_62955; ({ const Value t144885[] = {f9597(X_62948, add(add(H7_62922, Value(h4_62961)), Value(1.6)), z_62960, K2_62913)}; invoke(t144884, NM(2), SITE(87265), t144885, uint32_t(1)); }); });
(void)({ const Value t144886 = lo_62956; ({ const Value t144887[] = {f9597(X_62948, Value((num(add(H7_62922, Value((h4_62961 * 0.9)))) - 0.2)), z_62960, K2_62913)}; invoke(t144886, NM(2), SITE(87266), t144887, uint32_t(1)); }); });
if (truthy(({ const double t144888 = e_62958; !truthy(t144888) ? Value(t144888) : Value((e_62958 < N8_62934)); }))) {
(void)({ const Value t144889 = bars7_62957; ({ const Value t144890[] = {listed({f9597(X_62948, H7_62922, z_62960, K2_62913), f9597(X_62948, add(H7_62922, Value(h4_62961)), z_62960, K2_62913)})}; invoke(t144889, NM(2), SITE(87267), t144890, uint32_t(1)); }); });
}
}
} }
(void)f9598(({ Arr* t144891 = array(2); spread(t144891, up6_62955); spread(t144891, ({ const Value t144892 = lo_62956; invoke(t144892, NM(59), SITE(87268), nullptr, uint32_t(0)); })); Value{t144891}; }), col_62949, undefined, c2_62917, K2_62913);
(void)({ const Value t144893 = c2_62917; invoke(t144893, NM(119), SITE(87269), nullptr, uint32_t(0)); });
for (Walk t144894(bars7_62957); t144894.next();) { const Value t144895 = listOf(t144894.now()); Value s2_62962 = element(t144895, 0.0); Value t_62963 = element(t144895, 1.0);
{
(void)({ const Value t144896 = c2_62917; ({ Arr* t144897 = array(1); spread(t144897, s2_62962); const Value t144897r = invoke(t144896, NM(326), SITE(87270), t144897->a, uint32_t(t144897->n)); keep(t144897); t144897r; }); });
(void)({ const Value t144898 = c2_62917; ({ Arr* t144899 = array(1); spread(t144899, t_62963); const Value t144899r = invoke(t144898, NM(276), SITE(87271), t144899->a, uint32_t(t144899->n)); keep(t144899); t144899r; }); });
}
}
(void)({ const Value t144900 = col_62949; set(c2_62917, NM(289), t144900, SITE(87272)); t144900; });
(void)({ const double t144901 = w_62950; set(c2_62917, NM(290), Value(t144901), SITE(87273)); t144901; });
(void)({ const Value t144902 = c2_62917; invoke(t144902, NM(291), SITE(87274), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// day 40813
Value w9608(const Call& c) { (void)c;     Value e_63097 = c[0]; 
return Value(less(get(e_63097, NM(546), SITE(87504)), Value((-4.0)), 1));
}
// near 41150
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value x_63195 = c[0]; 
return ({ const Value t145430[] = {Value(5.4), Value(7.0), Value((num(add(x_63195, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145430, uint32_t(3)); });
}
// below2 41305
Value w9705(const Call& c) { (void)c;     Value K2_63334 = c[0]; Value P15_63335 = c[1]; Value q2_63336 = c[2]; 
return ({ const Value t145728 = K2_63334; ({ const Value t145729[] = {({ const Value t145730 = K2_63334; ({ const Value t145731[] = {({ const Value t145732[] = {({ const Value t145733 = q2_63336; ({ const Value t145734[] = {Value(function(w9706, "", 1, {}, 2))}; invoke(t145733, NM(16), SITE(87826), t145734, uint32_t(1)); }); })}; call(P15_63335, undefined, t145732, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63334, NM(207), SITE(87827)), NM(65), SITE(87828)))))}; invoke(t145730, NM(480), SITE(87829), t145731, uint32_t(3)); }); })}; invoke(t145728, NM(479), SITE(87830), t145729, uint32_t(1)); }); });
}
// alphut 41991
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63644 = c[0]; Value i_63645 = c[1]; Value T6_63646 = c[2]; 
Value w_63647 = ({ const Value t146578[] = {K2_63644, get(T6_63646, NM(481), SITE(88323)), add(get(T6_63646, NM(8), SITE(88324)), Value(1.0)), get(T6_63646, NM(302), SITE(88325)), get(i_63645, NM(516), SITE(88326)), get(T6_63646, NM(484), SITE(88327)), Value(less(({ const Value t146579 = T6_63646; ({ const Value t146580[] = {Value(1.0)}; invoke(t146579, NM(61), SITE(88328), t146580, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146578, uint32_t(7)); });
if (less(({ const Value t146581 = T6_63646; ({ const Value t146582[] = {Value(2.0)}; invoke(t146581, NM(61), SITE(88329), t146582, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146583[] = {K2_63644, ({ Value t146585 = get(T6_63646, NM(481), SITE(88330)); add(t146585, Value(({ Value t146584 = add(w_63647, Value(5.0)); (num(t146584) * num(get(T6_63646, NM(302), SITE(88331)))); }))); }), add(get(T6_63646, NM(8), SITE(88332)), Value(1.0)), Value((num(get(T6_63646, NM(302), SITE(88333))) * 0.8)), add(get(i_63645, NM(516), SITE(88334)), Value(3.0)), get(T6_63646, NM(484), SITE(88335)), Value(less(({ const Value t146586 = T6_63646; ({ const Value t146587[] = {Value(1.0)}; invoke(t146586, NM(61), SITE(88336), t146587, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146583, uint32_t(7)); });
}
if (less(({ const Value t146588 = T6_63646; ({ const Value t146589[] = {Value(3.0)}; invoke(t146588, NM(61), SITE(88337), t146589, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146590[] = {K2_63644, ({ Value t146592 = get(T6_63646, NM(481), SITE(88338)); add(t146592, Value(({ double t146591 = (num(w_63647) * 0.7); (t146591 * num(get(T6_63646, NM(302), SITE(88339)))); }))); }), Value(({ Value t146593 = get(T6_63646, NM(8), SITE(88340)); (num(t146593) - (4.6 * num(get(T6_63646, NM(302), SITE(88341))))); })), get(T6_63646, NM(302), SITE(88342)), ({ const Value t146594 = T6_63646; ({ const Value t146595[] = {Value(4.0)}; invoke(t146594, NM(61), SITE(88343), t146595, uint32_t(1)); }); })}; call(G.smoke_1292, undefined, t146590, uint32_t(5)); });
}
if ((less(({ const Value t146596 = T6_63646; ({ const Value t146597[] = {Value(5.0)}; invoke(t146596, NM(61), SITE(88344), t146597, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63646, NM(302), SITE(88345)), Value(0.8), 1))) {
(void)({ double t146599 = ({ Value t146598 = get(T6_63646, NM(481), SITE(88346)); (num(t146598) - (2.5 * num(get(T6_63646, NM(302), SITE(88347))))); }); Value t146600 = get(T6_63646, NM(8), SITE(88348)); Value t146601 = get(T6_63646, NM(302), SITE(88349)); f535(K2_63644, Value(t146599), t146600, t146601, 6.0, get(i_63645, NM(516), SITE(88350))); });
}
return undefined;
}
// wood5 42171
Value f9797(Value lo_63783, Value hi_63784, Value k_63785, Value green5_63754, Value i_63742, Value K2_63741, Value P15_63744, double h4_63745, double peak3_63747, double W9_63746) { 
return Value(function(w9798, "", 1, {green5_63754, lo_63783, hi_63784, i_63742, k_63785, K2_63741, P15_63744, Value(h4_63745), Value(peak3_63747), Value(W9_63746)}, 2));
}
// veil4 42351
Value f9823(double a2_63915, double b0_63916, double b1_63917, double w0_63918, double w1_63919, Value c2_63867, Value X_63871, Value r4_63873, Value m3_63870, Value y_63872) { Globals& G = *now_; 
(void)({ const Value t147308 = c2_63867; invoke(t147308, NM(119), SITE(88824), nullptr, uint32_t(0)); });
{ double e_63920 = 0.0;
for (; (e_63920 <= 6.0); (e_63920 = (e_63920 + 1.0))) {
{
double u_63921 = (e_63920 / 6.0);
(void)({ const Value t147310 = c2_63867; ({ const Value t147311[] = {add(X_63871, Value(((((a2_63915 - (w0_63918 / 2.0)) - (((w1_63919 - w0_63918) / 2.0) * u_63921)) - (0.5 * num(({ const Value t147312[] = {Value(50.0), Value(e_63920)}; call(r4_63873, undefined, t147312, uint32_t(2)); })))) * num(m3_63870)))), Value((num(y_63872) - (num(({ const Value t147313[] = {Value(b0_63916), Value(b1_63917), Value(u_63921)}; call(G.mix3_265, undefined, t147313, uint32_t(3)); })) * num(m3_63870))))}; invoke(t147310, NM(276), SITE(88825), t147311, uint32_t(2)); }); });
}
} }
{ double e_63922 = 6.0;
for (; (e_63922 >= 0.0); (e_63922 = (e_63922 - 1.0))) {
{
double u_63923 = (e_63922 / 6.0);
(void)({ const Value t147315 = c2_63867; ({ const Value t147316[] = {add(X_63871, Value(((((a2_63915 + (w0_63918 / 2.0)) + (((w1_63919 - w0_63918) / 2.0) * u_63923)) + (0.5 * num(({ const Value t147317[] = {Value(51.0), Value(e_63922)}; call(r4_63873, undefined, t147317, uint32_t(2)); })))) * num(m3_63870)))), Value((num(y_63872) - (num(({ const Value t147318[] = {Value(b0_63916), Value(b1_63917), Value(u_63923)}; call(G.mix3_265, undefined, t147318, uint32_t(3)); })) * num(m3_63870))))}; invoke(t147315, NM(276), SITE(88826), t147316, uint32_t(2)); }); });
}
} }
(void)({ const Value t147319 = c2_63867; invoke(t147319, NM(277), SITE(88827), nullptr, uint32_t(0)); });
(void)({ const Value t147320 = c2_63867; invoke(t147320, NM(204), SITE(88828), nullptr, uint32_t(0)); });
return undefined;
}
// anglers 43372
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64349 = c[0]; Value q2_64350 = c[1]; Value T6_64351 = c[2]; 
const Value t148824 = K2_64349; needObject(t148824); Value c2_64352 = get(t148824, NM(186), SITE(89998)); Value css12_64353 = get(t148824, NM(479), SITE(89999)); Value L5_64354 = get(t148824, NM(207), SITE(90000)); const Value t148825 = T6_64351; needObject(t148825); Value m3_64355 = get(t148825, NM(302), SITE(90001));
{
const Value t148828 = listOf(({ const Value t148826 = T6_64351; ({ const Value t148827[] = {add(get(q2_64350, NM(103), SITE(90002)), Value(6.0))}; invoke(t148826, NM(81), SITE(90003), t148827, uint32_t(1)); }); })); Value x_64356 = element(t148828, 0.0); Value y_64357 = element(t148828, 1.0);
(void)({ const Value t148829 = c2_64352; invoke(t148829, NM(119), SITE(90004), nullptr, uint32_t(0)); });
(void)({ const Value t148830 = c2_64352; ({ const Value t148831[] = {x_64356, add(y_64357, Value((0.25 * num(m3_64355)))), Value((9.0 * num(m3_64355))), Value((1.15 * num(m3_64355))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148830, NM(324), SITE(90005), t148831, uint32_t(7)); }); });
(void)({ const Value t148837 = ({ const Value t148832[] = {({ const Value t148833 = K2_64349; ({ const Value t148834[] = {get(L5_64354, NM(506), SITE(90006)), ({ const Value t148835 = L5_64354; ({ const Value t148836[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t148835, NM(193), SITE(90007), t148836, uint32_t(1)); }); }), Value(0.5)}; invoke(t148833, NM(480), SITE(90008), t148834, uint32_t(3)); }); })}; call(css12_64353, undefined, t148832, uint32_t(1)); }); set(c2_64352, NM(27), t148837, SITE(90009)); t148837; });
(void)({ const Value t148838 = c2_64352; invoke(t148838, NM(204), SITE(90010), nullptr, uint32_t(0)); });
(void)({ const Value t148842 = ({ const Value t148839[] = {({ const Value t148840 = K2_64349; ({ const Value t148841[] = {get(L5_64354, NM(506), SITE(90011)), G.WHITE6_1282, Value(0.3)}; invoke(t148840, NM(480), SITE(90012), t148841, uint32_t(3)); }); }), Value(0.5)}; call(css12_64353, undefined, t148839, uint32_t(2)); }); set(c2_64352, NM(289), t148842, SITE(90013)); t148842; });
(void)({ const double t148843 = 0.8; set(c2_64352, NM(290), Value(t148843), SITE(90014)); t148843; });
(void)({ const Value t148844 = c2_64352; invoke(t148844, NM(291), SITE(90015), nullptr, uint32_t(0)); });
}
for (Walk t148845(listed({Value(0.0), Value(5.0)})); t148845.next();) { Value e_64358 = t148845.now();
{
const Value t148848 = listOf(({ const Value t148846 = T6_64351; ({ const Value t148847[] = {add(get(q2_64350, NM(103), SITE(90016)), e_64358)}; invoke(t148846, NM(81), SITE(90017), t148847, uint32_t(1)); }); })); Value x_64359 = element(t148848, 0.0); Value y_64360 = element(t148848, 1.0);
(void)({ const Value t148849 = K2_64349; ({ const Value t148850[] = {add(get(q2_64350, NM(103), SITE(90018)), e_64358), get(q2_64350, NM(522), SITE(90019)), ({ Obj* t148851 = object(5); copyInto(t148851, ({ const Value t148852 = K2_64349; ({ const Value t148853[] = {add(get(q2_64350, NM(532), SITE(90020)), e_64358)}; invoke(t148852, NM(578), SITE(90021), t148853, uint32_t(1)); }); })); t148851->put(NM(361), TX(1324)); t148851->put(NM(818), TX(1501)); t148851->put(NM(297), Value(2.0)); t148851->put(NM(597), TX(11724)); Value{t148851}; })}; invoke(t148849, NM(579), SITE(90022), t148850, uint32_t(3)); }); });
(void)({ const Value t148854 = get(T6_64351, NM(190), SITE(90023)); set(c2_64352, NM(289), t148854, SITE(90024)); t148854; });
(void)({ const double t148855 = 0.8; set(c2_64352, NM(290), Value(t148855), SITE(90025)); t148855; });
(void)({ const Value t148856 = c2_64352; invoke(t148856, NM(119), SITE(90026), nullptr, uint32_t(0)); });
(void)({ const Value t148857 = c2_64352; ({ const Value t148858[] = {add(x_64359, Value((0.4 * num(m3_64355)))), Value((num(y_64360) - (0.8 * num(m3_64355))))}; invoke(t148857, NM(326), SITE(90027), t148858, uint32_t(2)); }); });
(void)({ const Value t148859 = c2_64352; ({ const Value t148860[] = {add(x_64359, Value((2.0 * num(m3_64355)))), Value((num(y_64360) - (2.2 * num(m3_64355)))), add(x_64359, Value((3.4 * num(m3_64355)))), Value((num(y_64360) - (2.0 * num(m3_64355))))}; invoke(t148859, NM(327), SITE(90028), t148860, uint32_t(4)); }); });
(void)({ const Value t148861 = c2_64352; ({ const Value t148862[] = {add(x_64359, Value((3.5 * num(m3_64355)))), y_64360}; invoke(t148861, NM(276), SITE(90029), t148862, uint32_t(2)); }); });
(void)({ const Value t148863 = c2_64352; invoke(t148863, NM(291), SITE(90030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44505
Value w9936(const Call& c) { (void)c;   const double n3_64887 = num(c.fn->held_()[0]);  Value e_64895 = c[0]; 
return listed({listed({Value(((((-n3_64887) * 3.8) - 1.0) - (num(e_64895) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_64887) * 3.8) - 1.0) - (num(e_64895) * 3.4))), Value(1.2)})});
}
// wolves 47028
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66076 = c[0]; Value q2_66077 = c[1]; Value T6_66078 = c[2]; 
Value up6_66079 = ({ const Value t153481 = get(K2_66076, NM(207), SITE(92875)); ({ const Value t153482[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153481, NM(220), SITE(92876), t153482, uint32_t(4)); }); });
if (less(up6_66079, Value(0.02), 0)) {
return undefined;
}
Value g_66080 = ({ const Value t153483[] = {K2_66076, Value(90.0), Value(1.7), Value((num(({ const Value t153484 = T6_66078; ({ const Value t153485[] = {Value(1.0)}; invoke(t153484, NM(61), SITE(92877), t153485, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153483, uint32_t(4)); });
(void)({ const Value t153486 = g_66080; const Value t153488 = get(t153486, NM(7), SITE(92878)); const Value t153489 = add(t153488, Value(((1.0 - num(up6_66079)) * 260.0))); set(t153486, NM(7), t153489, SITE(92879)); t153489; });
{ double e_66081 = 0.0;
for (; (e_66081 < 3.0); (e_66081 = (e_66081 + 1.0))) {
(void)({ const Value t153491 = K2_66076; ({ const Value t153492[] = {TX(970), Value(({ Value t153495 = ({ Value t153493 = get(q2_66077, NM(103), SITE(92880)); add(t153493, get(g_66080, NM(7), SITE(92881))); }); (num(t153495) - (({ Value t153494 = get(g_66080, NM(370), SITE(92882)); (num(t153494) * e_66081); }) * 3.4)); })), get(q2_66077, NM(522), SITE(92883)), made(SHAPE(1594), {get(g_66080, NM(370), SITE(92884)), Value(({ double t153496 = (num(get(g_66080, NM(762), SITE(92885))) * 3.0); (t153496 + e_66081); })), ({ Value t153497 = listed({TX(11785), TX(11786), TX(11787)}); element(t153497, e_66081); }), Value(1.35), Value(0.0)})}; invoke(t153491, NM(1161), SITE(92886), t153492, uint32_t(4)); }); });
} }
return undefined;
}
// kitAt 48298
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value w_66198 = c[0]; Value s2_66199 = c[1]; 
return ({ const Value t153665[] = {get(w_66198, NM(104), SITE(92958)), get(({ const Value t153666 = w_66198; ({ const Value t153667[] = {s2_66199}; invoke(t153666, NM(455), SITE(92959), t153667, uint32_t(1)); }); }), NM(199), SITE(92960))}; call(G.kitOf3_1433, undefined, t153665, uint32_t(2)); });
}
// function 49626
Value w10311(const Call& c) { (void)c;   const double b_66765 = num(c.fn->held_()[0]); const double a2_66764 = num(c.fn->held_()[1]);  Value q2_66768 = c[0]; 
return Value((less(Value(b_66765), element(q2_66768, 0.0), 1) && less(Value(a2_66764), element(q2_66768, 1.0), 0)));
}
// function 49899
Value w10357(const Call& c) { (void)c;   const Value zb_66998 = c.fn->held_()[0]; const Value edge8_67014 = c.fn->held_()[1]; const Value o_66996 = c.fn->held_()[2]; const bool hedge_67019 = truthy(c.fn->held_()[3]); const Value seed2_67016 = c.fn->held_()[4]; const double st6_67025 = num(c.fn->held_()[5]); const Value q2_67001 = c.fn->held_()[6]; const Value c2_67003 = c.fn->held_()[7]; const Value PX_67008 = c.fn->held_()[8]; const Value PY_67009 = c.fn->held_()[9]; const Value high4_67015 = c.fn->held_()[10];  Value X_67045 = c[0]; Value n3_67046 = c[1]; 
return ({ double t155224 = f10351(X_67045, zb_66998, edge8_67014, o_66996); f10353(X_67045, t155224, f10352(X_67045, 0.0, o_66996, hedge_67019, seed2_67016, st6_67025, q2_67001), n3_67046, c2_67003, PX_67008, PY_67009, high4_67015); });
}
// of 50417
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value l_67164 = c[0]; Value a2_67165 = c[1]; Value b_67166 = c[2]; 
return element(l_67164, double(i32(({ Value t155357 = ({ const Value t155356[] = {Value(double(i32(num(a2_67165)) | i32(0.0))), Value(53.0), b_67166}; call(G.hash_268, undefined, t155356, uint32_t(3)); }); (num(t155357) * num(lengthOf(l_67164, SITE(94106)))); })) | i32(0.0)));
}
// function 50745
Value w10420(const Call& c) { (void)c;   const Value n3_67244 = c.fn->held_()[0];  Value i_67245 = c[0]; 
return Value(equal(Value(Jmod(num(i_67245), 3.0)), n3_67244));
}
// hold4 52128
Value f10511(Value V5_67574, Value c2_67565) { 
{ double i_67575 = 1.0;
for (; ({ double t156440 = i_67575; less(Value(t156440), lengthOf(get(c2_67565, NM(117), SITE(95093)), SITE(95094)), 0); }); (i_67575 = (i_67575 + 1.0))) {
{
Value p_67576 = ({ Value t156441 = get(c2_67565, NM(117), SITE(95095)); element(t156441, (i_67575 - 1.0)); }); Value o_67577 = ({ Value t156442 = get(c2_67565, NM(117), SITE(95096)); element(t156442, i_67575); }); double g_67578 = ({ double t156446 = ({ double t156444 = ({ Value t156443 = get(p_67576, NM(103), SITE(95097)); (num(t156443) - num(get(o_67577, NM(103), SITE(95098)))); }); (t156444 * num(get(c2_67565, NM(370), SITE(95099)))); }); (t156446 - (num(({ Value t156445 = get(p_67576, NM(85), SITE(95100)); add(t156445, get(o_67577, NM(85), SITE(95101))); })) / 2.0)); });
if (truthy(get(o_67577, NM(838), SITE(95102)))) {
(void)({ const double t156449 = ({ const double t156448 = Jmax(4.0, ({ Value t156447 = add(V5_67574, Value(2.5)); Jmin(num(t156447), num(add(get(p_67576, NM(296), SITE(95103)), Value(((g_67578 - 24.0) * 0.3))))); })); set(o_67577, NM(440), Value(t156448), SITE(95104)); t156448; }); set(o_67577, NM(710), Value(t156449), SITE(95105)); t156449; });
}
}
} }
return undefined;
}
// tight 52317
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67691 = c[0]; 
return ({ const Value t156708[] = {Value(1.9), Value((0.92 * num(len3_67691)))}; call(G.max2_1739, undefined, t156708, uint32_t(2)); });
}
// step 52449
Value w10560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t156776 = c[0]; needObject(t156776); Value s2_67727 = get(t156776, NM(103), SITE(95376)); Value v_67728 = get(t156776, NM(296), SITE(95377)); Value dt_67729 = get(t156776, NM(2649), SITE(95378)); Value len3_67730 = get(t156776, NM(85), SITE(95379)); Value d_67731 = get(t156776, NM(473), SITE(95380)); Value things21_67732 = get(t156776, NM(1485), SITE(95381)); Value t156777 = get(t156776, NM(821), SITE(95382)); if (t156777.undef()) t156777 = Value(0.0); Value pump_67733 = t156777; Value inside13_67734 = get(t156776, NM(1197), SITE(95383)); Value t156778 = get(t156776, NM(83), SITE(95384)); if (t156778.undef()) t156778 = TX(54); Value kind3_67735 = t156778; Value t156779 = get(t156776, NM(1194), SITE(95385)); if (t156779.undef()) t156779 = Value(array()); Value solid3_67736 = t156779; Value t156780 = get(t156776, NM(579), SITE(95386)); if (t156780.undef()) t156780 = Value(array()); Value folk4_67737 = t156780; 
double mid6_67738 = (num(s2_67727) - num(d_67731));
if (less(dt_67729, Value(0.0), 1)) {
{
(void)({ const Value t156781 = self; const Value t156783 = get(t156781, NM(60), SITE(95387)); const Value t156784 = add(t156783, Value(({ double t156786 = ({ double t156785 = ((num(v_67728) - num(get(self, NM(1313), SITE(95388)))) / num(dt_67729)); (t156785 - num(get(self, NM(60), SITE(95389)))); }); (t156786 * (1.0 - std::exp(((-num(dt_67729)) / 0.15)))); }))); set(t156781, NM(60), t156784, SITE(95390)); t156784; });
(void)({ const Value t156787 = v_67728; set(self, NM(1313), t156787, SITE(95391)); t156787; });
}
}
(void)({ const Value t156788 = kind3_67735; set(self, NM(83), t156788, SITE(95392)); t156788; });
if (!truthy(inside13_67734)) {
{
(void)({ const Value t156789 = TX(11838); set(self, NM(690), t156789, SITE(95393)); t156789; });
(void)({ const Value t156790 = null; set(self, NM(2193), t156790, SITE(95394)); t156790; });
}
}
if (((!truthy(inside13_67734) && less(({ const Value t156791[] = {Value(({ Value t156792 = get(self, NM(125), SITE(95395)); (num(t156792) - num(get(G.STOP_1423, NM(442), SITE(95396)))); }))}; call(G.abs_1735, undefined, t156791, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(857), SITE(95397))))) {
{
(void)({ const Value t156793 = get(G.STOP_1423, NM(442), SITE(95398)); set(self, NM(125), t156793, SITE(95399)); t156793; });
(void)({ const Value t156794 = TX(11838); set(self, NM(753), t156794, SITE(95400)); t156794; });
return Value(0.0);
}
}
if ((!truthy(inside13_67734) && ({ Value t156795 = get(self, NM(125), SITE(95401)); less(t156795, get(G.STOP_1423, NM(442), SITE(95402)), 0); }))) {
{
(void)({ const Value t156796 = TX(11838); set(self, NM(753), t156796, SITE(95403)); t156796; });
(void)({ const double t156797 = 0.0; set(self, NM(857), Value(t156797), SITE(95404)); t156797; });
(void)({ const Value t156802 = ({ const Value t156798[] = {get(G.STOP_1423, NM(442), SITE(95405)), ({ Value t156801 = get(self, NM(125), SITE(95406)); add(t156801, Value(((num(({ const Value t156799[] = {({ const Value t156800[] = {v_67728}; call(G.abs_1735, undefined, t156800, uint32_t(1)); }), Value(6.0)}; call(G.min2_1738, undefined, t156799, uint32_t(2)); })) * num(dt_67729)) * 0.5))); })}; call(G.min2_1738, undefined, t156798, uint32_t(2)); }); set(self, NM(125), t156802, SITE(95407)); t156802; });
return Value(({ Value t156803 = get(self, NM(125), SITE(95408)); (num(t156803) - num(get(G.STOP_1423, NM(442), SITE(95409)))); }));
}
}
Value V5_67739 = ({ const Value t156804[] = {v_67728}; call(G.abs_1735, undefined, t156804, uint32_t(1)); }); Value o_67740 = made(SHAPE(1638), {s2_67727, get(self, NM(125), SITE(95410)), get(self, NM(857), SITE(95411)), len3_67730, V5_67739, Value(1.9)});
Value tightest_67741 = undefined;
if (truthy(({ const Value t156805 = get(self, NM(2193), SITE(95412)); !truthy(t156805) ? t156805 : Value(less(dt_67729, Value(0.0), 1)); }))) {
{
bool flip4_67745 = less(v_67728, Value(0.0), 0); Value all6_67746 = ({ Arr* t156806 = array(3); spread(t156806, things21_67732); spread(t156806, solid3_67736); spread(t156806, folk4_67737); Value{t156806}; }); Value T6_67747 = (flip4_67745 ? ({ const Value t156807 = all6_67746; ({ const Value t156808[] = {Value(function(w10561, "", 1, {Value(mid6_67738)}, 2))}; invoke(t156807, NM(16), SITE(95413), t156808, uint32_t(1)); }); }) : all6_67746);
if (truthy(({ const bool t156814 = less(V5_67739, Value(0.3), 1); !t156814 ? Value(t156814) : ({ const Value t156809 = self; ({ const Value t156810[] = {(flip4_67745 ? ({ Obj* t156811 = object(4); copyInto(t156811, o_67740); t156811->put(NM(211), Value(5.0)); t156811->put(NM(103), Value(((2.0 * mid6_67738) - num(s2_67727)))); t156811->put(NM(857), Value((-num(get(o_67740, NM(857), SITE(95414)))))); Value{t156811}; }) : ({ Obj* t156812 = object(2); copyInto(t156812, o_67740); t156812->put(NM(211), Value(5.0)); Value{t156812}; })), ({ Value t156813 = G.YARD_1743; element(t156813, get(self, NM(2193), SITE(95415))); }), Value(mid6_67738), T6_67747, V5_67739}; invoke(t156809, NM(710), SITE(95416), t156810, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t156816 = ({ const Value t156815 = get(self, NM(2193), SITE(95417)); set(self, NM(753), t156815, SITE(95418)); t156815; }); set(self, NM(690), t156816, SITE(95419)); t156816; });
(void)({ const Value t156817 = null; set(self, NM(2193), t156817, SITE(95420)); t156817; });
}
} else {
if ((less(V5_67739, Value(0.3), 1) ? (({ const Value t156818 = self; const Value t156820 = get(t156818, NM(12), SITE(95421)); const double t156821 = (num(t156820) - num(dt_67729)); set(t156818, NM(12), Value(t156821), SITE(95422)); t156821; }) < 0.0) : (({ const Value t156822 = self; const Value t156824 = get(t156822, NM(1771), SITE(95423)); const double t156825 = (num(t156824) - num(dt_67729)); set(t156822, NM(1771), Value(t156825), SITE(95424)); t156825; }) < 0.0))) {
(void)({ const Value t156826 = null; set(self, NM(2193), t156826, SITE(95425)); t156826; });
}
}
}
}
Value home2_67742 = get(self, NM(690), SITE(95426)); Value near14_67743 = (equal(home2_67742, TX(17)) ? listed({TX(17), TX(89), TX(11838)}) : ((equal(home2_67742, TX(1565)) || equal(home2_67742, TX(1391))) ? listed({TX(1565), TX(1391)}) : listed({TX(11838), TX(392), TX(1848)})));
if (!truthy(({ const Value t156827 = near14_67743; ({ const Value t156828[] = {get(self, NM(753), SITE(95427))}; invoke(t156827, NM(443), SITE(95428), t156828, uint32_t(1)); }); }))) {
(void)({ const Value t156829 = home2_67742; set(self, NM(753), t156829, SITE(95429)); t156829; });
}
if (truthy(({ const bool t156830 = less(V5_67739, Value(0.02), 1); !t156830 ? Value(t156830) : lengthOf(things21_67732, SITE(95430)); }))) {
{
bool flip4_67749 = less(v_67728, Value(0.0), 0); Value T6_67750 = (flip4_67749 ? ({ const Value t156831 = things21_67732; ({ const Value t156832[] = {Value(function(w10562, "", 1, {Value(mid6_67738)}, 2))}; invoke(t156831, NM(16), SITE(95431), t156832, uint32_t(1)); }); }) : things21_67732); Value q3_67751 = (flip4_67749 ? ({ Obj* t156833 = object(3); copyInto(t156833, o_67740); t156833->put(NM(103), Value(((2.0 * mid6_67738) - num(s2_67727)))); t156833->put(NM(857), Value((-num(get(o_67740, NM(857), SITE(95432)))))); Value{t156833}; }) : o_67740); double far8_67752 = ({ double t156834 = (9.0 + (num(V5_67739) * 3.0)); (t156834 + ((num(V5_67739) * num(V5_67739)) / 5.0)); }); Value n3_67754 = ({ const Value t156835[] = {len3_67730, Value(1.9)}; call(G.need_1770, undefined, t156835, uint32_t(2)); }); bool slow5_67755 = (({ Value t156837 = get(self, NM(60), SITE(95433)); (num(t156837) * num(({ const Value t156836[] = {v_67728}; call(G.sign_1742, undefined, t156836, uint32_t(1)); }))); }) < (-0.12)); double halt2_67756 = (slow5_67755 ? ({ double t156840 = (num(V5_67739) * num(V5_67739)); (t156840 / ({ double t156839 = (2.0 * (-num(get(self, NM(60), SITE(95434))))); (t156839 * num(({ const Value t156838[] = {v_67728}; call(G.sign_1742, undefined, t156838, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now5_67757 = f10563(get(self, NM(753), SITE(95435)), q3_67751, mid6_67738, T6_67750, far8_67752); Value trig_67758 = ({ const Value t156841[] = {({ Value t156842 = add(n3_67754, Value(0.5)); add(t156842, Value((num(V5_67739) * 1.2))); }), Value((less(V5_67739, Value(4.0), 1) ? ((2.0 * num(({ const Value t156843[] = {Value(((0.6 * num(V5_67739)) * num(V5_67739)))}; call(G.sqrt2_1741, undefined, t156843, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max2_1739, undefined, t156841, uint32_t(2)); });
if (!equal(get(self, NM(753), SITE(95436)), home2_67742)) {
{
Value h5_67762 = f10563(home2_67742, q3_67751, mid6_67738, T6_67750, far8_67752);
if ((!truthy(get(h5_67762, NM(860), SITE(95437))) || (({ Value t156845 = get(h5_67762, NM(710), SITE(95438)); less(t156845, ({ const Value t156844[] = {add(n3_67754, Value(5.0)), add(trig_67758, Value(4.0))}; call(G.max2_1739, undefined, t156844, uint32_t(2)); }), 1); }) && ({ Value t156846 = get(h5_67762, NM(710), SITE(95439)); less(t156846, Value((num(get(now5_67757, NM(710), SITE(95440))) - 1.0)), 1); })))) {
(void)({ const Value t156847 = home2_67742; set(self, NM(753), t156847, SITE(95441)); t156847; });
}
}
}
if (truthy(({ const Value t156850 = ({ const Value t156849 = ({ const Value t156848 = get(now5_67757, NM(860), SITE(95442)); !truthy(t156848) ? t156848 : Value(less(get(now5_67757, NM(710), SITE(95443)), trig_67758, 0)); }); !truthy(t156849) ? t156849 : Value(!(halt2_67756 < (num(get(now5_67757, NM(710), SITE(95444))) - 0.2))); }); !truthy(t156850) ? t156850 : Value(!((((slow5_67755 && !flip4_67749) && less(pump_67733, Value((-0.4)), 1)) && less(pump_67733, get(now5_67757, NM(710), SITE(95445)), 0)) && less(V5_67739, Value(5.0), 0))); }))) {
{
Value l_67763 = element(({ const Value t156855 = ({ const Value t156853 = ({ const Value t156851 = near14_67743; ({ const Value t156852[] = {Value(function(w10564, "", 1, {self}, 2))}; invoke(t156851, NM(70), SITE(95446), t156852, uint32_t(1)); }); }); ({ const Value t156854[] = {Value(function(w10565, "", 1, {q3_67751, Value(mid6_67738), T6_67750, Value(far8_67752)}, 2))}; invoke(t156853, NM(16), SITE(95447), t156854, uint32_t(1)); }); }); ({ const Value t156856[] = {Value(function(w10566, "", 2, {}, 2))}; invoke(t156855, NM(78), SITE(95448), t156856, uint32_t(1)); }); }), 0.0);
if (({ Value t156857 = element(l_67763, 1.0); less(t156857, add(get(now5_67757, NM(710), SITE(95449)), Value(1.5)), 1); })) {
(void)({ const Value t156858 = element(l_67763, 0.0); set(self, NM(753), t156858, SITE(95450)); t156858; });
} else {
if (equal(get(self, NM(753), SITE(95451)), home2_67742)) {
(void)({ const Value t156861 = ({ const Value t156859 = near14_67743; ({ const Value t156860[] = {Value(function(w10567, "", 1, {home2_67742}, 2))}; invoke(t156859, NM(208), SITE(95452), t156860, uint32_t(1)); }); }); set(self, NM(753), t156861, SITE(95453)); t156861; });
}
}
}
}
Value h4_67759 = f920(q3_67751, ({ Value t156862 = G.YARD_1743; element(t156862, get(self, NM(753), SITE(95454))); }), Value(mid6_67738), T6_67750, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t156863 = get(h4_67759, NM(860), SITE(95455)); !truthy(t156863) ? t156863 : Value(less(get(h4_67759, NM(710), SITE(95456)), Value(5.0), 0)); }))) {
(void)(tightest_67741 = ({ const Value t156864[] = {Value(1.1), Value((({ Value t156867 = ({ const Value t156865[] = {len3_67730}; call(G.tight_1761, undefined, t156865, uint32_t(1)); }); (num(t156867) * num(({ const Value t156866[] = {Value((num(add(get(h4_67759, NM(710), SITE(95457)), Value(0.4))) / num(n3_67754)))}; call(G.clamp01_1777, undefined, t156866, uint32_t(1)); }))); }) * 0.8))}; call(G.max2_1739, undefined, t156864, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_67732, SITE(95458)))) {
(void)({ const Value t156868 = home2_67742; set(self, NM(753), t156868, SITE(95459)); t156868; });
}
}
Value q2_67744 = made(SHAPE(1639), {s2_67727, get(self, NM(125), SITE(95460)), get(self, NM(857), SITE(95461))});
if (less(V5_67739, Value(0.0), 1)) {
(void)({ Value t156870 = ({ Value t156869 = G.YARD_1743; element(t156869, get(self, NM(753), SITE(95462))); }); double t156871 = (num(v_67728) * num(dt_67729)); f919(q2_67744, t156870, Value(t156871), V5_67739, len3_67730, Value(5.0), tightest_67741); });
}
(void)({ const Value t156872 = get(q2_67744, NM(125), SITE(95463)); set(self, NM(125), t156872, SITE(95464)); t156872; });
(void)({ const Value t156873 = get(q2_67744, NM(857), SITE(95465)); set(self, NM(857), t156873, SITE(95466)); t156873; });
return Value(({ Value t156874 = get(self, NM(125), SITE(95467)); (num(t156874) - num(get(G.STOP_1423, NM(442), SITE(95468)))); }));
}
// ridden 53330
Value w10640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68148 = c[0]; Value d_68149 = c[1]; Value dz_68150 = c[2]; Value a2_68151 = c[3]; 
double m3_68152 = (num(dz_68150) * num(get(o_68148, NM(370), SITE(96541))));
return ((std::fabs(m3_68152) < 0.02) ? Value(0.0) : add(f871(f870(o_68148, m3_68152, a2_68151, ({ Value t157853 = ({ const Value t157850 = self; ({ const Value t157851[] = {o_68148}; invoke(t157850, NM(1723), SITE(96542), t157851, uint32_t(1)); }); }); Jmin(num(t157853), num(({ const Value t157852[] = {o_68148}; call(G.slide_1809, undefined, t157852, uint32_t(1)); }))); })), d_68149, m3_68152), Value(0.06)));
}
// at 54540
Value w10735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68789 = c[0]; 
return (less(get(o_68789, NM(370), SITE(98305)), Value(0.0), 1) ? get(o_68789, NM(81), SITE(98301)) : ({ Value t159604 = get(o_68789, NM(81), SITE(98302)); add(t159604, get(get(o_68789, NM(779), SITE(98303)), NM(302), SITE(98304))); }));
}
// broad 55362
Value w10808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69143 = c[0]; 
return Value((num(({ Value t160747 = add(({ const Value t160741[] = {o_69143}; call(G.halfOf_1802, undefined, t160741, uint32_t(1)); }), Value(0.05)); add(t160747, Value(({ double t160746 = (num(get(o_69143, NM(85), SITE(99478))) / 2.0); (t160746 * std::fabs(std::sin(num(({ const Value t160745 = ({ Value t160743; t160743 = ({ const Value t160744 = get(o_69143, NM(639), SITE(99479)); if (t160744.none()) goto L160742; get(t160744, NM(857), SITE(99480)); }); L160742: t160743; }); truthy(t160745) ? t160745 : Value(0.0); }))))); }))); })) / 3.7));
}
// go4 55437
double f10818(Value o_69181, Value a2_69183) { 
(void)({ const double t160854 = 1.0; set(o_69181, NM(3089), Value(t160854), SITE(99616)); t160854; });
return (less(get(o_69181, NM(296), SITE(99617)), Value(1.3), 0) ? Jmax(num(a2_69183), 0.8) : Jmin(num(a2_69183), 0.0));
}
// shoulder 57574
Value w11062(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1946, Value(0.06)});
}
// fall 57631
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value t_70324 = c[0]; 
Value u_70325 = ({ const Value t163710[] = {t_70324, Value(0.0), Value(0.45)}; call(G.ease3_1942, undefined, t163710, uint32_t(3)); });
return made(SHAPE(1745), {Value(((-1.35) * num(u_70325))), ({ const Value t163711[] = {Value(0.9), Value(0.16), Value((num(u_70325) * num(u_70325)))}; call(G.mix6_1941, undefined, t163711, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t163712[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_70325}; call(G.mid2_1944, undefined, t163712, uint32_t(3)); }), ({ const Value t163713[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_70325}; call(G.mid2_1944, undefined, t163713, uint32_t(3)); })}), Value(1.0)});
}
// seedOf 58764
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value o_70441 = c[0]; 
return Value((truthy(({ const Value t163905 = ({ const Value t163903 = global(NM(305), SITE(102181)); ({ const Value t163904[] = {Value(num(get(o_70441, NM(80), SITE(102182))))}; invoke(t163903, NM(1343), SITE(102183), t163904, uint32_t(1)); }); }); !truthy(t163905) ? t163905 : Value(!equal(get(o_70441, NM(80), SITE(102184)), null)); })) ? Jmod(num(({ const Value t163894[] = {({ const Value t163895[] = {get(o_70441, NM(80), SITE(102177))}; call(G.abs4_1958, undefined, t163895, uint32_t(1)); })}; call(G.floor2_1962, undefined, t163894, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t163896[] = {({ double t163902 = (num(({ const Value t163897 = get(o_70441, NM(152), SITE(102178)); truthy(t163897) ? t163897 : Value(1.0); })) * 7919.0); add(Value(t163902), ({ const Value t163900 = ({ const Value t163898[] = {({ const Value t163899 = get(o_70441, NM(204), SITE(102179)); truthy(t163899) ? t163899 : TX(711); })}; call(G.rgb6_1966, undefined, t163898, uint32_t(1)); }); ({ const Value t163901[] = {Value(function(w11136, "", 2, {}, 2)), Value(0.0)}; invoke(t163900, NM(132), SITE(102180), t163901, uint32_t(2)); }); })); })}; call(G.floor2_1962, undefined, t163896, uint32_t(1)); })), 9973.0)));
}
// function 61297
Value w11168(const Call& c) { (void)c;     Value p_70583 = c[0]; 
return element(p_70583, 0.0);
}
// P15 62944
Value f11271(Value q2_71039, Value mixc18_71036, Value L5_71037) { Globals& G = *now_; 
Value o_71040 = ({ const Value t165541[] = {({ const Value t165542 = L5_71037; ({ const Value t165543[] = {q2_71039}; invoke(t165542, NM(193), SITE(103145), t165543, uint32_t(1)); }); }), get(L5_71037, NM(104), SITE(103146)), Value(0.12)}; call(mixc18_71036, undefined, t165541, uint32_t(3)); });
return (less(get(L5_71037, NM(65), SITE(103148)), Value(0.01), 1) ? ({ const Value t165544[] = {o_71040, ({ const Value t165545[] = {q2_71039}; call(G.lampOn_2105, undefined, t165545, uint32_t(1)); }), Value((0.42 * num(get(L5_71037, NM(65), SITE(103147)))))}; call(mixc18_71036, undefined, t165544, uint32_t(3)); }) : o_71040);
}
Value w11271(const Call& c) { (void)c; const Value mixc18_71036 = c.fn->held_()[0]; const Value L5_71037 = c.fn->held_()[1]; return Value(f11271(c[0], mixc18_71036, L5_71037)); }
// function 63277
Value w11311(const Call& c) { (void)c;   const Value x_71177 = c.fn->held_()[0];  const Value t166061 = listOf(c[0]); Value s2_71179 = element(t166061, 0.0); 
return Value(less(s2_71179, x_71177, 1));
}
// function 68710
Value w11460(const Call& c) { (void)c;   const Value S44_71677 = c.fn->held_()[0];  Value a2_71682 = c[0]; Value i_71683 = c[1]; 
return ({ const Value t168696 = a2_71682; ({ const Value t168697[] = {Value(({ Value t168698 = get(S44_71677, NM(7), SITE(105660)); (num(t168698) - (num(i_71683) * 0.5)); })), get(S44_71677, NM(522), SITE(105661))}; invoke(t168696, NM(1136), SITE(105662), t168697, uint32_t(2)); }); });
}
// function 68713
Value w11462(const Call& c) { (void)c;   const Value S44_71677 = c.fn->held_()[0];  Value a2_71686 = c[0]; 
return ({ const Value t168700 = a2_71686; ({ const Value t168701[] = {({ const Value t168702 = S44_71677; ({ const Value t168703[] = {TX(286), TX(1417), TX(1265), TX(1183)}; invoke(t168702, NM(1137), SITE(105664), t168703, uint32_t(4)); }); }), Value(2.6)}; invoke(t168700, NM(1140), SITE(105665), t168701, uint32_t(2)); }); });
}
// function 70212
Value w11558(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_72013 = c[0]; 
return ({ const Value t170088 = self; ({ const Value t170089[] = {g_72013}; invoke(t170088, NM(453), SITE(106733), t170089, uint32_t(1)); }); });
}
// parasol 71068
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72593 = c[0]; Value a2_72594 = c[1]; Value x_72595 = c[2]; Value y_72596 = c[3]; Value m3_72597 = c[4]; Value t_72598 = c[5]; Value line10_72599 = c[6]; 
Value P15_72600 = ({ const Value t171486[] = {K2_72593, a2_72594, x_72595, y_72596, m3_72597, line10_72599}; call(G.pen2_2236, undefined, t171486, uint32_t(6)); });
(void)({ const Value t171487 = P15_72600; ({ const Value t171488[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t171489[] = {TX(11993)}; call(t_72598, undefined, t171489, uint32_t(1)); })}; invoke(t171487, NM(49), SITE(107935), t171488, uint32_t(2)); }); });
(void)({ const Value t171490 = P15_72600; ({ const Value t171491[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t171492[] = {({ const Value t171493 = get(a2_72594, NM(792), SITE(107936)); truthy(t171493) ? t171493 : TX(1288); })}; call(t_72598, undefined, t171492, uint32_t(1)); })}; invoke(t171490, NM(509), SITE(107937), t171491, uint32_t(2)); }); });
return undefined;
}
// startle 71427
Value w11759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t172136 = get(self, NM(507), SITE(108364)); equal(t172136, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(108365)), SITE(108366)), Value(4.0), 1))) {
return undefined;
}
Value k_72972 = (less(({ const Value t172137 = self; invoke(t172137, NM(1391), SITE(108367), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11634) : TX(11632)); Value K2_72973 = element(G.KIND8_2240, k_72972); Value z_72974 = ({ const Value t172138[] = {Value(60.0), Value(130.0), ({ const Value t172139 = self; invoke(t172139, NM(1391), SITE(108368), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172138, uint32_t(3)); }); double dir_72975 = (less(({ const Value t172140 = self; invoke(t172140, NM(1391), SITE(108369), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72976 = double(i32((4.0 + (6.0 * num(({ const Value t172141 = self; invoke(t172141, NM(1391), SITE(108370), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t172142 = get(self, NM(117), SITE(108371)); ({ const Value t172143[] = {made(SHAPE(1813), {k_72972, K2_72973, z_72974, ({ Arr* t172144 = array(2); spread(t172144, get(K2_72973, NM(296), SITE(108372))); t172144->push(({ const Value t172145 = self; invoke(t172145, NM(1391), SITE(108373), nullptr, uint32_t(0)); })); const Value t172144r = call(G.mix3_265, undefined, t172144->a, uint32_t(t172144->n)); keep(t172144); t172144r; }), Value(n3_72976), add(get(K2_72973, NM(697), SITE(108374)), Value(8.0)), Value(dir_72975), ({ Value t172148 = get(self, NM(103), SITE(108375)); add(t172148, ({ const Value t172146[] = {Value(6.0), Value(40.0), ({ const Value t172147 = self; invoke(t172147, NM(1391), SITE(108376), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172146, uint32_t(3)); })); }), add(({ const Value t172149 = get(self, NM(4), SITE(108377)); ({ const Value t172150[] = {get(self, NM(103), SITE(108378))}; invoke(t172149, NM(42), SITE(108379), t172150, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t172151 = self; invoke(t172151, NM(1391), SITE(108380), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108381)), Value(2.6)})}; invoke(t172142, NM(2), SITE(108382), t172143, uint32_t(1)); }); });
(void)({ const Value t172152 = get(self, NM(1457), SITE(108383)); ({ const Value t172153[] = {made(SHAPE(423), {TX(12013), z_72974, Value(0.2)})}; invoke(t172152, NM(2), SITE(108384), t172153, uint32_t(1)); }); });
return undefined;
}
// function 74168
Value w11961(const Call& c) { (void)c;     Value r4_73921 = c[0]; Value i_73922 = c[1]; 
(void)({ const Value t173861 = i_73922; set(r4_73921, NM(1291), t173861, SITE(109130)); t173861; });
return undefined;
}
// off3 76343
double f12095(double a2_74609, double b_74610, Value v_74611, Value st6_74592) { Globals& G = *now_; if (missing(v_74611)) v_74611 = st6_74592; 
return (1.0 - num(({ const Value t176262[] = {v_74611, Value(a2_74609), Value(b_74610)}; call(G.ease_267, undefined, t176262, uint32_t(3)); })));
}
// function 77434
Value w12181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_75237 = c.fn->held_()[0]; const double X_75274 = num(c.fn->held_()[1]);   
const Value t177915 = K2_75237; needObject(t177915); Value c3_75275 = get(t177915, NM(186), SITE(112737)); Value was_75276 = get(c3_75275, NM(30), SITE(112738));
(void)({ const double t177917 = (num(was_75276) * num(({ const Value t177916[] = {get(get(get(self, NM(1013), SITE(112739)), NM(611), SITE(112740)), NM(493), SITE(112741)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177916, uint32_t(3)); }))); set(c3_75275, NM(30), Value(t177917), SITE(112742)); t177917; });
(void)({ const Value t177918 = self; ({ const Value t177919[] = {K2_75237, Value(X_75274)}; invoke(t177918, NM(626), SITE(112743), t177919, uint32_t(2)); }); });
(void)({ const Value t177920 = was_75276; set(c3_75275, NM(30), t177920, SITE(112744)); t177920; });
return undefined;
}
// sign 77456
Value w12183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75295 = c[0]; Value X_75296 = c[1]; 
const Value t177941 = K2_75295; needObject(t177941); Value c2_75297 = get(t177941, NM(186), SITE(112762)); Value css12_75298 = get(t177941, NM(479), SITE(112763)); Value PX_75299 = get(t177941, NM(523), SITE(112764)); Value PY_75300 = get(t177941, NM(524), SITE(112765)); Value world_75301 = get(t177941, NM(515), SITE(112766)); Value f3_75302 = get(t177941, NM(116), SITE(112767)); Value dz_75303 = get(t177941, NM(517), SITE(112768)); Value L5_75304 = get(t177941, NM(207), SITE(112769)); Value WHITE36_75305 = get(t177941, NM(1234), SITE(112770)); Value BLACK23_75306 = get(t177941, NM(1235), SITE(112771)); double z_75307 = 26.6; double m3_75308 = (num(f3_75302) / num(add(Value(z_75307), dz_75303))); Value x_75309 = ({ const Value t177942[] = {X_75296, Value(z_75307)}; call(PX_75299, undefined, t177942, uint32_t(2)); }); Value y_75310 = ({ const Value t177943[] = {({ const Value t177944 = world_75301; ({ const Value t177945[] = {X_75296}; invoke(t177944, NM(42), SITE(112772), t177945, uint32_t(1)); }); }), Value(z_75307)}; call(PY_75300, undefined, t177943, uint32_t(2)); });
if ((less(x_75309, Value((num(get(get(K2_75295, NM(488), SITE(112773)), NM(7), SITE(112774))) - 30.0)), 0) || less(x_75309, add(get(K2_75295, NM(526), SITE(112775)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177947 = ({ const Value t177946[] = {get(K2_75295, NM(49), SITE(112776)), Value(0.9)}; call(css12_75298, undefined, t177946, uint32_t(2)); }); set(c2_75297, NM(289), t177947, SITE(112777)); t177947; });
(void)({ const double t177948 = 1.5; set(c2_75297, NM(290), Value(t177948), SITE(112778)); t177948; });
(void)({ const Value t177949 = c2_75297; invoke(t177949, NM(119), SITE(112779), nullptr, uint32_t(0)); });
(void)({ const Value t177950 = c2_75297; ({ const Value t177951[] = {x_75309, y_75310}; invoke(t177950, NM(326), SITE(112780), t177951, uint32_t(2)); }); });
(void)({ const Value t177952 = c2_75297; ({ const Value t177953[] = {x_75309, Value((num(y_75310) - (1.3 * m3_75308)))}; invoke(t177952, NM(276), SITE(112781), t177953, uint32_t(2)); }); });
(void)({ const Value t177954 = c2_75297; invoke(t177954, NM(291), SITE(112782), nullptr, uint32_t(0)); });
double r4_75311 = (0.62 * m3_75308); double Y_75312 = (num(y_75310) - (1.75 * m3_75308)); double lum2_75313 = (0.45 + (0.55 * ({ Value t177955 = get(L5_75304, NM(502), SITE(112783)); Jmax(num(t177955), (truthy(get(K2_75295, NM(197), SITE(112784))) ? 0.7 : 0.0)); })));
(void)({ const Value t177956 = TX(225); set(c2_75297, NM(303), t177956, SITE(112785)); t177956; });
(void)({ const Value t177957 = c2_75297; invoke(t177957, NM(119), SITE(112786), nullptr, uint32_t(0)); });
{ double i_75314 = 0.0;
for (; (i_75314 < 3.0); (i_75314 = (i_75314 + 1.0))) {
{
double a2_75315 = (((-M_PI) / 2.0) + (({ double t177959 = i_75314; (t177959 * G.TAU28_2413); }) / 3.0));
(void)({ const Value t177960 = c2_75297; const Value t177961 = element(t177960, (truthy(i_75314) ? TX(257) : TX(258))); ({ const Value t177962[] = {add(x_75309, Value((std::cos(a2_75315) * r4_75311))), Value((Y_75312 + (std::sin(a2_75315) * r4_75311)))}; call(t177961, t177960, t177962, uint32_t(2)); }); });
}
} }
(void)({ const Value t177963 = c2_75297; invoke(t177963, NM(277), SITE(112787), nullptr, uint32_t(0)); });
(void)({ const Value t177965 = ({ const Value t177964[] = {listed({Value((238.0 * lum2_75313)), Value((238.0 * lum2_75313)), Value((232.0 * lum2_75313))})}; call(css12_75298, undefined, t177964, uint32_t(1)); }); set(c2_75297, NM(27), t177965, SITE(112788)); t177965; });
(void)({ const Value t177966 = c2_75297; invoke(t177966, NM(204), SITE(112789), nullptr, uint32_t(0)); });
(void)({ const Value t177968 = ({ const Value t177967[] = {listed({Value((206.0 * lum2_75313)), Value((44.0 * lum2_75313)), Value((38.0 * lum2_75313))})}; call(css12_75298, undefined, t177967, uint32_t(1)); }); set(c2_75297, NM(289), t177968, SITE(112790)); t177968; });
(void)({ const double t177969 = (0.15 * m3_75308); set(c2_75297, NM(290), Value(t177969), SITE(112791)); t177969; });
(void)({ const Value t177970 = c2_75297; invoke(t177970, NM(291), SITE(112792), nullptr, uint32_t(0)); });
(void)({ const Value t177972 = ({ const Value t177971[] = {BLACK23_75306, Value(0.9)}; call(css12_75298, undefined, t177971, uint32_t(2)); }); set(c2_75297, NM(289), t177972, SITE(112793)); t177972; });
(void)({ const double t177973 = Jmax(1.0, (0.07 * m3_75308)); set(c2_75297, NM(290), Value(t177973), SITE(112794)); t177973; });
(void)({ const Value t177974 = c2_75297; invoke(t177974, NM(119), SITE(112795), nullptr, uint32_t(0)); });
for (Walk t177975(listed({Value(0.02), Value(0.2)})); t177975.next();) { Value e_75316 = t177975.now();
{
(void)({ const Value t177976 = c2_75297; ({ const Value t177977[] = {Value((num(x_75309) - (r4_75311 * 0.42))), Value((Y_75312 + (r4_75311 * num(e_75316))))}; invoke(t177976, NM(326), SITE(112796), t177977, uint32_t(2)); }); });
(void)({ const Value t177978 = c2_75297; ({ const Value t177979[] = {Value((num(x_75309) - (r4_75311 * 0.2))), Value((Y_75312 + (r4_75311 * (num(e_75316) - 0.14)))), x_75309, Value((Y_75312 + (r4_75311 * num(e_75316))))}; invoke(t177978, NM(327), SITE(112797), t177979, uint32_t(4)); }); });
(void)({ const Value t177980 = c2_75297; ({ const Value t177981[] = {add(x_75309, Value((r4_75311 * 0.2))), Value((Y_75312 + (r4_75311 * num(add(e_75316, Value(0.14)))))), add(x_75309, Value((r4_75311 * 0.42))), Value((Y_75312 + (r4_75311 * num(e_75316))))}; invoke(t177980, NM(327), SITE(112798), t177981, uint32_t(4)); }); });
}
}
(void)({ const Value t177982 = c2_75297; invoke(t177982, NM(291), SITE(112799), nullptr, uint32_t(0)); });
return undefined;
}
// torquecase 78651
Value w12296(const Call& c) { (void)c;     Value p_76099 = c[0]; Value t179618 = c[1]; if (t179618.undef()) t179618 = Value(object()); Value s2_76100 = t179618; 
(void)({ const Value t179619 = p_76099; ({ const Value t179620[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4219), Value(1.0), Value(0.012)}; invoke(t179619, NM(61), SITE(113900), t179620, uint32_t(7)); }); });
if (truthy(get(s2_76100, NM(137), SITE(113901)))) {
{
(void)({ const Value t179621 = p_76099; ({ const Value t179622[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(829)}; invoke(t179621, NM(61), SITE(113902), t179622, uint32_t(5)); }); });
(void)({ const Value t179623 = p_76099; ({ const Value t179624[] = {Value(0.0), Value(0.055), Value(function(w12297, "", 1, {}, 2)), Value(1.2)}; invoke(t179623, NM(638), SITE(113903), t179624, uint32_t(4)); }); });
}
}
if (!equal(get(s2_76100, NM(638), SITE(113904)), Value(0.0))) {
(void)({ const Value t179625 = p_76099; ({ const Value t179626[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4069), Value(0.022)}; invoke(t179625, NM(117), SITE(113905), t179626, uint32_t(3)); }); });
}
return undefined;
}
// drainer 78670
Value w12301(const Call& c) { (void)c;     Value p_76106 = c[0]; Value t_76107 = c[1]; 
(void)({ const Value t179642 = p_76106; ({ const Value t179643[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t179642, NM(239), SITE(113914), t179643, uint32_t(3)); }); });
for (Walk t179644(listed({Value((-1.0)), Value(1.0)})); t179644.next();) { Value d_76108 = t179644.now();
(void)({ const Value t179645 = p_76106; ({ const Value t179646[] = {Value((num(d_76108) * 0.24)), Value(0.04), Value(0.04), TX(661)}; invoke(t179645, NM(171), SITE(113915), t179646, uint32_t(4)); }); });
}
(void)({ const Value t179647 = p_76106; ({ const Value t179648[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t179649 = p_76106; ({ const Value t179650[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12233)}), listed({Value(0.4), TX(12111)}), listed({Value(1.0), TX(12234)})}; invoke(t179649, NM(127), SITE(113916), t179650, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t179647, NM(61), SITE(113917), t179648, uint32_t(7)); }); });
(void)({ const Value t179651 = p_76106; ({ const Value t179652[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4613)}; invoke(t179651, NM(61), SITE(113918), t179652, uint32_t(5)); }); });
(void)({ const Value t179653 = p_76106; ({ const Value t179654[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1843)}; invoke(t179653, NM(124), SITE(113919), t179654, uint32_t(2)); }); });
return undefined;
}
// lit 79797
Value w12408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76470 = c[0]; Value T6_76471 = c[1]; const Value t180294 = c[2]; needObject(t180294); Value own9_76472 = get(t180294, NM(459), SITE(114214)); Value zMe_76473 = get(t180294, NM(1526), SITE(114215)); Value len3_76474 = get(t180294, NM(85), SITE(114216)); Value t180295 = get(t180294, NM(392), SITE(114217)); if (t180295.undef()) t180295 = Value(0.0); Value brake_76475 = t180295; 
const Value t180296 = K2_76470; needObject(t180296); Value L5_76476 = get(t180296, NM(207), SITE(114218)); Value mixc18_76477 = get(t180296, NM(480), SITE(114219)); Value dark5_76478 = ({ const Value t180297[] = {get(L5_76476, NM(65), SITE(114220)), Value(0.05), Value(0.55)}; call(G.ease6_2548, undefined, t180297, uint32_t(3)); });
if (less(dark5_76478, Value(0.0), 2)) {
{
for (Walk t180298(get(self, NM(117), SITE(114221))); t180298.next();) { Value p_76480 = t180298.now();
(void)({ const Value t180299 = get(p_76480, NM(178), SITE(114222)); set(p_76480, NM(186), t180299, SITE(114223)); t180299; });
}
return undefined;
}
}
Value S44_76479 = Value(array());
{
Value on14_76481 = ({ const Value t180300 = get(K2_76470, NM(1436), SITE(114224)); !t180300.none() ? t180300 : dark5_76478; });
(void)({ const Value t180301 = S44_76479; ({ const Value t180302[] = {listed({own9_76472, zMe_76473, Value(1.0), Value((num(len3_76474) / 2.0)), on14_76481, Value(({ double t180303 = (num(on14_76481) * 0.3); Jmax(t180303, (less(brake_76475, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t180301, NM(2), SITE(114225), t180302, uint32_t(1)); }); });
}
for (Walk t180304(get(T6_76471, NM(117), SITE(114226))); t180304.next();) { Value o_76482 = t180304.now();
if (((!truthy(get(o_76482, NM(757), SITE(114227))) && (std::fabs((num(get(o_76482, NM(103), SITE(114228))) - num(own9_76472))) < 75.0)) && !equal(get(o_76482, NM(152), SITE(114229)), TX(2166)))) {
(void)({ const Value t180305 = S44_76479; ({ const Value t180306[] = {listed({get(o_76482, NM(103), SITE(114230)), ({ const Value t180307 = get(K2_76470, NM(515), SITE(114231)); ({ const Value t180308[] = {get(o_76482, NM(103), SITE(114232)), get(o_76482, NM(81), SITE(114233)), get(o_76482, NM(370), SITE(114234))}; invoke(t180307, NM(522), SITE(114235), t180308, uint32_t(3)); }); }), get(o_76482, NM(370), SITE(114236)), Value((num(({ const Value t180309 = get(o_76482, NM(85), SITE(114237)); truthy(t180309) ? t180309 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76482, NM(393), SITE(114238))) ? 0.0 : (num(dark5_76478) * 0.75))), Value((less(get(o_76482, NM(392), SITE(114240)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76482, NM(393), SITE(114239))) ? 0.0 : (num(dark5_76478) * 0.3))))})}; invoke(t180305, NM(2), SITE(114241), t180306, uint32_t(1)); }); });
}
}
for (Walk t180310(get(self, NM(117), SITE(114242))); t180310.next();) { Value p_76483 = t180310.now();
{
if (equal(get(p_76483, NM(83), SITE(114243)), TX(12328))) {
{
(void)({ const Value t180311 = get(p_76483, NM(178), SITE(114244)); set(p_76483, NM(186), t180311, SITE(114245)); t180311; });
continue;
}
}
Value raw_76484 = ({ const Value t180312 = get(p_76483, NM(1757), SITE(114246)); truthy(t180312) ? t180312 : get(G.RAW2_2553, NM(1189), SITE(114247)); }); Value n3_76485 = (truthy(({ Value t180322; t180322 = ({ const Value t180323 = get(get(K2_76470, NM(515), SITE(114256)), NM(1903), SITE(114257)); if (t180323.none()) goto L180321; get(t180323, NM(93), SITE(114258)); }); L180321: t180322; })) ? get(p_76483, NM(178), SITE(114248)) : ({ const Value t180314 = p_76483; Value t180313 = get(t180314, NM(549), SITE(114249)); if (!truthy(t180313)) { t180313 = (equal(raw_76484, get(G.RAW2_2553, NM(486), SITE(114255))) ? ({ const Value t180315 = get(K2_76470, NM(611), SITE(114251)); ({ const Value t180316[] = {Value(function(w12409, "", 1, {}, 2))}; invoke(t180315, NM(16), SITE(114252), t180316, uint32_t(1)); }); }) : ({ const Value t180319 = ({ const Value t180317 = L5_76476; ({ const Value t180318[] = {raw_76484}; invoke(t180317, NM(193), SITE(114253), t180318, uint32_t(1)); }); }); ({ const Value t180320[] = {Value(function(w12410, "", 1, {}, 2))}; invoke(t180319, NM(16), SITE(114254), t180320, uint32_t(1)); }); })); set(t180314, NM(549), t180313, SITE(114250)); } t180313; }));
Box* w_76486 = box(Value(0.0)); Box* r4_76487 = box(Value(0.0));
for (Walk t180324(S44_76479); t180324.next();) { const Value t180325 = listOf(t180324.now()); Value X_76490 = element(t180325, 0.0); Value z_76491 = element(t180325, 1.0); Value d_76492 = element(t180325, 2.0); Value h4_76493 = element(t180325, 3.0); Value beam2_76494 = element(t180325, 4.0); Value tail4_76495 = element(t180325, 5.0);
{
double x_76496 = ((num(get(p_76483, NM(481), SITE(114259))) - num(X_76490)) * num(d_76492)); double y_76497 = std::fabs((num(get(p_76483, NM(522), SITE(114260))) - num(z_76491)));
if ((((less(beam2_76494, Value(0.02), 1) && (x_76496 > (num(h4_76493) - 1.5))) && less(Value(x_76496), add(h4_76493, Value(40.0)), 0)) && (y_76497 < 9.0))) {
{
double f3_76498 = Jmax(0.0, (x_76496 - num(h4_76493))); double v_76499 = (y_76497 / (1.1 + (f3_76498 * 0.2)));
(void)(w_76486->v = ({ Value t180331 = w_76486->v; add(t180331, Value(({ double t180330 = ({ double t180328 = ((num(beam2_76494) * num(({ const Value t180326[] = {Value(x_76496), Value((num(h4_76493) - 1.5)), add(h4_76493, Value(0.3))}; call(G.ease6_2548, undefined, t180326, uint32_t(3)); }))) * std::exp(((-v_76499) * v_76499))); (t180328 * (1.0 - num(({ const Value t180327[] = {Value(f3_76498), Value(12.0), Value(40.0)}; call(G.ease6_2548, undefined, t180327, uint32_t(3)); })))); }); (t180330 * (1.0 - num(({ const Value t180329[] = {get(p_76483, NM(140), SITE(114261)), Value((1.2 + (f3_76498 * 0.03))), Value((2.6 + (f3_76498 * 0.05)))}; call(G.ease6_2548, undefined, t180329, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76495, Value(0.02), 1) && less(Value(x_76496), h4_76493, 0)) && (x_76496 > ((-num(h4_76493)) - 4.0)))) {
{
double e_76500 = ({ Value t180332 = add(Value(x_76496), h4_76493); Jhypot({num(t180332), Jmax(0.0, (y_76497 - 0.6)), (num(get(p_76483, NM(140), SITE(114262))) - 0.7)}); }); double q2_76501 = (1.0 - (e_76500 / 3.1));
if ((q2_76501 > 0.0)) {
(void)(r4_76487->v = ({ Value t180333 = r4_76487->v; add(t180333, Value(((num(tail4_76495) * q2_76501) * q2_76501))); }));
}
}
}
}
}
(void)(w_76486->v = Value(((Jmin(1.0, num(w_76486->v)) * 0.78) * num(dark5_76478))));
(void)(r4_76487->v = Value(((Jmin(1.0, num(r4_76487->v)) * 0.5) * num(dark5_76478))));
(void)({ const Value t180337 = ({ const Value t180335 = ({ const Value t180334[] = {get(p_76483, NM(178), SITE(114263)), n3_76485, dark5_76478}; call(mixc18_76477, undefined, t180334, uint32_t(3)); }); ({ const Value t180336[] = {Value(function(w12411, "", 2, {raw_76484, Value(reinterpret_cast<uint64_t>(w_76486), 0), Value(reinterpret_cast<uint64_t>(r4_76487), 0)}, 2))}; invoke(t180335, NM(16), SITE(114264), t180336, uint32_t(1)); }); }); set(p_76483, NM(186), t180337, SITE(114265)); t180337; });
}
}
return undefined;
}
// near42 80681
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value X_76770 = c[0]; Value x_76771 = c[1]; Value w_76772 = c[2]; 
Value n3_76773 = lengthOf(X_76770, SITE(114681));
(void)(x_76771 = ({ const Value t180849[] = {x_76771, element(X_76770, 0.0), element(X_76770, (num(n3_76773) - 1.0))}; call(G.clamp4_264, undefined, t180849, uint32_t(3)); }));
double i_76774 = 0.0;
while ((({ double t180850 = i_76774; (t180850 < (num(n3_76773) - 2.0)); }) && ({ Value t180851 = x_76771; less(t180851, element(X_76770, (i_76774 + 1.0)), 1); }))) {
(i_76774 = (i_76774 + 1.0));
}
double h4_76775 = ({ Value t180852 = element(X_76770, (i_76774 + 1.0)); (num(t180852) - num(element(X_76770, i_76774))); }); double t_76776 = (({ Value t180853 = x_76771; (num(t180853) - num(element(X_76770, i_76774))); }) / h4_76775); double t2_76777 = (t_76776 * t_76776); double t3_76778 = (t2_76777 * t_76776); double a2_76779 = (((2.0 * t3_76778) - (3.0 * t2_76777)) + 1.0); double b_76780 = ((t3_76778 - (2.0 * t2_76777)) + t_76776); double c2_76781 = (((-2.0) * t3_76778) + (3.0 * t2_76777)); double d_76782 = (t3_76778 - t2_76777);
(void)({ const double t180855 = ({ const double t180854 = 0.0; put(w_76772, Value(3.0), Value(t180854)); t180854; }); put(w_76772, Value(0.0), Value(t180855)); t180855; });
(void)({ const double t180856 = a2_76779; put(w_76772, Value(1.0), Value(t180856)); t180856; });
(void)({ const double t180857 = c2_76781; put(w_76772, Value(2.0), Value(t180857)); t180857; });
double p_76783 = ((i_76774 > 0.0) ? (h4_76775 / ({ Value t180858 = element(X_76770, (i_76774 + 1.0)); (num(t180858) - num(element(X_76770, (i_76774 - 1.0)))); })) : 0.0); double q2_76784 = (({ double t180860 = i_76774; (t180860 < (num(n3_76773) - 2.0)); }) ? (h4_76775 / ({ Value t180859 = element(X_76770, (i_76774 + 2.0)); (num(t180859) - num(element(X_76770, i_76774))); })) : 0.0);
if (truthy(p_76783)) {
{
(void)({ const Value t180861 = w_76772; const Value t180862 = Value(0.0); const Value t180863 = element(t180861, t180862); const double t180864 = (num(t180863) - (b_76780 * p_76783)); put(t180861, t180862, Value(t180864)); t180864; });
(void)({ const Value t180865 = w_76772; const Value t180866 = Value(2.0); const Value t180867 = element(t180865, t180866); const Value t180868 = add(t180867, Value((b_76780 * p_76783))); put(t180865, t180866, t180868); t180868; });
}
} else {
{
(void)({ const Value t180869 = w_76772; const Value t180870 = Value(1.0); const Value t180871 = element(t180869, t180870); const double t180872 = (num(t180871) - b_76780); put(t180869, t180870, Value(t180872)); t180872; });
(void)({ const Value t180873 = w_76772; const Value t180874 = Value(2.0); const Value t180875 = element(t180873, t180874); const Value t180876 = add(t180875, Value(b_76780)); put(t180873, t180874, t180876); t180876; });
}
}
if (truthy(q2_76784)) {
{
(void)({ const Value t180877 = w_76772; const Value t180878 = Value(1.0); const Value t180879 = element(t180877, t180878); const double t180880 = (num(t180879) - (d_76782 * q2_76784)); put(t180877, t180878, Value(t180880)); t180880; });
(void)({ const Value t180881 = w_76772; const Value t180882 = Value(3.0); const Value t180883 = element(t180881, t180882); const Value t180884 = add(t180883, Value((d_76782 * q2_76784))); put(t180881, t180882, t180884); t180884; });
}
} else {
{
(void)({ const Value t180885 = w_76772; const Value t180886 = Value(1.0); const Value t180887 = element(t180885, t180886); const double t180888 = (num(t180887) - d_76782); put(t180885, t180886, Value(t180888)); t180888; });
(void)({ const Value t180889 = w_76772; const Value t180890 = Value(2.0); const Value t180891 = element(t180889, t180890); const Value t180892 = add(t180891, Value(d_76782)); put(t180889, t180890, t180892); t180892; });
}
}
return Value(i_76774);
}
// frac3 81100
Value w12468(const Call& c) { (void)c;     Value x_76848 = c[0]; 
return Value((num(x_76848) - std::floor(num(x_76848))));
}
// draw 81299
Value w12488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76902 = c[0]; Value key7_76903 = c[1]; Value x_76904 = c[2]; Value y_76905 = c[3]; Value m3_76906 = c[4]; Value box11_76907 = c[5]; Value turn8_76908 = c[6]; Value paint4_76909 = c[7]; Value again4_76910 = c[8]; Value t181155 = c[9]; if (t181155.undef()) t181155 = Value(1000000000.0); Value high4_76911 = t181155; 
if (truthy(({ const Value t181158 = ({ const Value t181156 = get(self, NM(2254), SITE(114820)); ({ const Value t181157[] = {key7_76903}; invoke(t181156, NM(84), SITE(114821), t181157, uint32_t(1)); }); }); truthy(t181158) ? t181158 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76909, undefined, nullptr, uint32_t(0));
}
Value e_76912 = ({ const Value t181159 = get(self, NM(302), SITE(114822)); ({ const Value t181160[] = {key7_76903}; invoke(t181159, NM(75), SITE(114823), t181160, uint32_t(1)); }); });
if (truthy(({ const Value t181162 = e_76912; !truthy(t181162) ? t181162 : Value(({ Value t181161 = get(get(e_76912, NM(547), SITE(114824)), NM(514), SITE(114825)); !equal(t181161, (equal(get(c2_76902, NM(537), SITE(114827)), Value(true)) ? get(c2_76902, NM(514), SITE(114826)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t181163 = self; ({ const Value t181164[] = {key7_76903, e_76912}; invoke(t181163, NM(1131), SITE(114828), t181164, uint32_t(2)); }); });
(void)(e_76912 = null);
}
}
if (truthy(e_76912)) {
{
(void)({ Value t181166 = e_76912; ({ const Value t181165 = get(self, NM(126), SITE(114829)); set(t181166, NM(3184), t181165, SITE(114830)); t181165; }); });
(void)({ const Value t181167 = m3_76906; set(e_76912, NM(3265), t181167, SITE(114831)); t181167; });
if ((({ Value t181168 = get(e_76912, NM(145), SITE(114832)); less(t181168, element(box11_76907, 1.0), 0); }) && less(get(e_76912, NM(145), SITE(114833)), high4_76911, 0))) {
{
(void)({ const Value t181169 = self; ({ const Value t181170[] = {key7_76903, e_76912}; invoke(t181169, NM(1131), SITE(114834), t181170, uint32_t(2)); }); });
(void)(e_76912 = null);
}
}
}
}
if (!truthy(e_76912)) {
{
Value d_76914 = get(self, NM(473), SITE(114835)); double up6_76915 = ({ Value t181171 = element(box11_76907, 1.0); Jmin(num(t181171), num(add(high4_76911, Value((60.0 / num(m3_76906)))))); }); double ox_76916 = (std::ceil((((-num(element(box11_76907, 0.0))) * num(m3_76906)) * num(d_76914))) + 3.0); double oy_76917 = (std::ceil(((up6_76915 * num(m3_76906)) * num(d_76914))) + 3.0); double W9_76918 = ((ox_76916 + std::ceil(((num(element(box11_76907, 2.0)) * num(m3_76906)) * num(d_76914)))) + 3.0); double H7_76919 = ((oy_76917 + std::ceil(((num(element(box11_76907, 3.0)) * num(m3_76906)) * num(d_76914)))) + 3.0);
if ((((!((W9_76918 > 0.0) && (H7_76919 > 0.0)) || ((W9_76918 * H7_76919) > G.BIG4_2636)) || less(get(self, NM(12), SITE(114836)), Value(0.0), 2)) || ({ Value t181172 = add(get(self, NM(3264), SITE(114837)), Value(((W9_76918 * H7_76919) * 4.0))); less(t181172, Value(G.MOST9_2635), 1); }))) {
return call(paint4_76909, undefined, nullptr, uint32_t(0));
}
Value el2_76920 = (equal(get(c2_76902, NM(537), SITE(114842)), Value(true)) ? ({ const Value t181173 = get(c2_76902, NM(514), SITE(114838)); ({ const Value t181174[] = {Value(W9_76918), Value(H7_76919)}; invoke(t181173, NM(775), SITE(114839), t181174, uint32_t(2)); }); }) : ({ const Value t181175 = global(NM(5), SITE(114840)); ({ const Value t181176[] = {TX(19)}; invoke(t181175, NM(41), SITE(114841), t181176, uint32_t(1)); }); }));
(void)({ const double t181177 = W9_76918; set(el2_76920, NM(29), Value(t181177), SITE(114843)); t181177; });
(void)({ const double t181178 = H7_76919; set(el2_76920, NM(42), Value(t181178), SITE(114844)); t181178; });
Value X_76921 = ({ const Value t181179 = el2_76920; ({ const Value t181180[] = {TX(20)}; invoke(t181179, NM(43), SITE(114845), t181180, uint32_t(1)); }); });
if (!truthy(X_76921)) {
return call(paint4_76909, undefined, nullptr, uint32_t(0));
}
(void)(e_76912 = made(SHAPE(1883), {el2_76920, X_76921, Value(up6_76915), Value(W9_76918), Value(H7_76919), Value(ox_76916), Value(oy_76917), m3_76906, m3_76906, m3_76906, null, null, get(self, NM(126), SITE(114846))}));
if (truthy(({ const Value t181181 = self; ({ const Value t181182[] = {e_76912, x_76904, y_76905, turn8_76908, paint4_76909}; invoke(t181181, NM(204), SITE(114847), t181182, uint32_t(5)); }); }))) {
{
(void)({ const Value t181183 = get(self, NM(2254), SITE(114848)); ({ const Value t181184[] = {key7_76903}; invoke(t181183, NM(307), SITE(114849), t181184, uint32_t(1)); }); });
(void)({ const double t181186 = ({ const double t181185 = 0.0; set(el2_76920, NM(42), Value(t181185), SITE(114850)); t181185; }); set(el2_76920, NM(29), Value(t181186), SITE(114851)); t181186; });
return call(paint4_76909, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t181187 = get(self, NM(302), SITE(114852)); ({ const Value t181188[] = {key7_76903, e_76912}; invoke(t181187, NM(76), SITE(114853), t181188, uint32_t(2)); }); });
(void)({ const Value t181189 = self; const Value t181191 = get(t181189, NM(3264), SITE(114854)); const Value t181192 = add(t181191, Value(((W9_76918 * H7_76919) * 4.0))); set(t181189, NM(3264), t181192, SITE(114855)); t181192; });
}
} else {
if (truthy(({ const bool t181196 = (less(get(self, NM(12), SITE(114856)), Value(0.0), 1) && ({ Value t181193 = get(e_76912, NM(81), SITE(114857)); !equal(t181193, get(self, NM(126), SITE(114858))); })); !t181196 ? Value(t181196) : ({ const Value t181194 = self; ({ const Value t181195[] = {e_76912}; invoke(t181194, NM(584), SITE(114859), t181195, uint32_t(1)); }); }); }))) {
{
double q3_76922 = (num(m3_76906) / num(get(e_76912, NM(3266), SITE(114860))));
if (((q3_76922 > 1.008) || (q3_76922 < 0.97))) {
{
(void)({ const Value t181197 = self; ({ const Value t181198[] = {key7_76903, e_76912}; invoke(t181197, NM(1131), SITE(114861), t181198, uint32_t(2)); }); });
return ({ const Value t181199 = self; ({ const Value t181200[] = {c2_76902, key7_76903, x_76904, y_76905, m3_76906, box11_76907, turn8_76908, paint4_76909, again4_76910, high4_76911}; invoke(t181199, NM(451), SITE(114862), t181200, uint32_t(10)); }); });
}
}
(void)({ const Value t181201 = m3_76906; set(e_76912, NM(302), t181201, SITE(114863)); t181201; });
(void)({ const Value t181202 = get(e_76912, NM(481), SITE(114864)); ({ const Value t181203[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t181202, NM(118), SITE(114865), t181203, uint32_t(6)); }); });
(void)({ const Value t181204 = get(e_76912, NM(481), SITE(114866)); ({ const Value t181205[] = {Value(0.0), Value(0.0), get(e_76912, NM(1013), SITE(114867)), get(e_76912, NM(552), SITE(114868))}; invoke(t181204, NM(1928), SITE(114869), t181205, uint32_t(4)); }); });
(void)({ const Value t181206 = self; ({ const Value t181207[] = {e_76912, x_76904, y_76905, turn8_76908, paint4_76909}; invoke(t181206, NM(204), SITE(114870), t181207, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76912, NM(737), SITE(114871)), NM(176), SITE(114872)), SITE(114873)))) {
(void)({ const Value t181208[] = {get(get(e_76912, NM(737), SITE(114874)), NM(176), SITE(114875))}; call(again4_76910, undefined, t181208, uint32_t(1)); });
}
double q2_76913 = ({ double t181209 = (num(m3_76906) / num(get(e_76912, NM(302), SITE(114876)))); (t181209 / num(get(self, NM(473), SITE(114877)))); });
(void)({ const Value t181210 = c2_76902; ({ const Value t181211[] = {get(e_76912, NM(547), SITE(114878)), Value((num(x_76904) - (num(get(e_76912, NM(1860), SITE(114879))) * q2_76913))), Value((num(y_76905) - (num(get(e_76912, NM(1862), SITE(114880))) * q2_76913))), Value((num(get(e_76912, NM(1013), SITE(114881))) * q2_76913)), Value((num(get(e_76912, NM(552), SITE(114882))) * q2_76913))}; invoke(t181210, NM(47), SITE(114883), t181211, uint32_t(5)); }); });
({ const Value t181212 = self; const Value t181214 = get(t181212, NM(555), SITE(114884)); const double t181215 = (num(t181214) + 1.0); set(t181212, NM(555), Value(t181215), SITE(114885)); t181215; });
if (truthy(lengthOf(get(e_76912, NM(737), SITE(114886)), SITE(114887)))) {
(void)({ const Value t181216[] = {get(e_76912, NM(737), SITE(114888))}; call(again4_76910, undefined, t181216, uint32_t(1)); });
}
return undefined;
}
// function 81610
Value w12493(const Call& c) { (void)c;      
return made(SHAPE(1884), {({ const Value t181260 = ({ const Value t181259[] = {Value(1024.0)}; construct(global(NM(1411), SITE(114923)), t181259, uint32_t(1)); }); ({ const Value t181261[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181260, NM(204), SITE(114924), t181261, uint32_t(1)); }); }), ({ const Value t181262[] = {Value(1024.0)}; construct(global(NM(205), SITE(114925)), t181262, uint32_t(1)); }), ({ const Value t181263[] = {Value(1024.0)}; construct(global(NM(77), SITE(114926)), t181263, uint32_t(1)); })});
}
// wake3 87178
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77437 = c[0]; Value P15_77438 = c[1]; Value a2_77439 = c[2]; Value len3_77440 = c[3]; 
return ({ const Value t182266 = P15_77438; ({ const Value t182267[] = {listed({listed({listed({a2_77439, Value(0.1)}), listed({Value((num(a2_77439) - num(len3_77440))), Value((-0.2))})}), listed({listed({Value((num(a2_77439) - (num(len3_77440) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77439) - (num(len3_77440) * 0.8))), Value((-0.6))})})}), ({ const Value t182268 = K2_77437; ({ const Value t182269[] = {({ const Value t182270 = K2_77437; ({ const Value t182271[] = {get(get(K2_77437, NM(207), SITE(115519)), NM(49), SITE(115520)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_77437, NM(207), SITE(115521)), NM(502), SITE(115522)))))}; invoke(t182270, NM(480), SITE(115523), t182271, uint32_t(3)); }); }), Value(0.4)}; invoke(t182268, NM(479), SITE(115524), t182269, uint32_t(2)); }); }), Value(0.9)}; invoke(t182266, NM(210), SITE(115525), t182267, uint32_t(3)); }); });
}
// at19 87180
double f12573(double u_77451, double w_77446, Value n3_77445) { Globals& G = *now_; 
return (((w_77446 * Jmin(1.0, (0.5 + (u_77451 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77451 - 0.22) / 0.78), 2.0) * double((u_77451 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t182313[] = {n3_77445, Value(double(i32((u_77451 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t182313, uint32_t(3)); })) - 0.5))));
}
// villa 87292
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77555 = c[0]; Value i_77556 = c[1]; Value T6_77557 = c[2]; 
Value A3_77558 = ({ const Value t182464[] = {K2_77555, i_77556, T6_77557, Value(20.0)}; call(G.across_2723, undefined, t182464, uint32_t(4)); });
if (!truthy(A3_77558)) {
return undefined;
}
Value P15_77559 = ({ const Value t182465[] = {K2_77555, ({ Obj* t182466 = object(2); copyInto(t182466, get(A3_77558, NM(807), SITE(115611))); t182466->put(NM(302), Value((num(get(get(A3_77558, NM(807), SITE(115612)), NM(302), SITE(115613))) * 1.15))); Value{t182466}; }), made(SHAPE(273), {Value((less(({ const Value t182467 = T6_77557; ({ const Value t182468[] = {Value(1.0)}; invoke(t182467, NM(61), SITE(115614), t182468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182465, uint32_t(3)); }); Value q2_77560 = ({ Value t182471 = G.SKIN4_2718; element(t182471, double(i32((num(({ const Value t182469 = T6_77557; ({ const Value t182470[] = {Value(2.0)}; invoke(t182469, NM(61), SITE(115615), t182470, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77561 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t182472 = P15_77559; ({ const Value t182473[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2720}; invoke(t182472, NM(488), SITE(115616), t182473, uint32_t(5)); }); });
(void)({ const Value t182474 = P15_77559; ({ const Value t182475[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t182474, NM(488), SITE(115617), t182475, uint32_t(5)); }); });
(void)({ const Value t182476 = P15_77559; ({ const Value t182477[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77561, Value(Jmax(1.0, (0.8 * num(get(P15_77559, NM(302), SITE(115618))))))}; invoke(t182476, NM(210), SITE(115619), t182477, uint32_t(3)); }); });
(void)({ const Value t182478 = P15_77559; ({ const Value t182479[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77560}; invoke(t182478, NM(488), SITE(115620), t182479, uint32_t(5)); }); });
(void)({ const Value t182480 = P15_77559; ({ const Value t182481[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77556, NM(516), SITE(115621))}; invoke(t182480, NM(495), SITE(115622), t182481, uint32_t(9)); }); });
(void)({ const Value t182482 = P15_77559; ({ const Value t182483[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77556, NM(516), SITE(115623)), Value(3.0))}; invoke(t182482, NM(495), SITE(115624), t182483, uint32_t(9)); }); });
(void)({ const Value t182484 = P15_77559; ({ const Value t182485[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77556, NM(516), SITE(115625)), Value(4.0))}; invoke(t182484, NM(495), SITE(115626), t182485, uint32_t(9)); }); });
(void)({ const Value t182486 = P15_77559; ({ const Value t182487[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t182488 = P15_77559; ({ const Value t182489[] = {G.TERRA_2719}; invoke(t182488, NM(491), SITE(115627), t182489, uint32_t(1)); }); })}; invoke(t182486, NM(487), SITE(115628), t182487, uint32_t(2)); }); });
(void)({ const Value t182490 = P15_77559; ({ const Value t182491[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77560}; invoke(t182490, NM(488), SITE(115629), t182491, uint32_t(5)); }); });
(void)({ const Value t182492 = P15_77559; ({ const Value t182493[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t182494 = P15_77559; ({ const Value t182495[] = {G.TERRA_2719}; invoke(t182494, NM(491), SITE(115630), t182495, uint32_t(1)); }); })}; invoke(t182492, NM(487), SITE(115631), t182493, uint32_t(2)); }); });
{ double e_77562 = 0.0;
for (; (e_77562 < 5.0); (e_77562 = (e_77562 + 1.0))) {
(void)({ const Value t182497 = P15_77559; ({ const Value t182498[] = {listed({listed({Value(((-7.0) + (e_77562 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77562 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77562 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77562 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77562 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t182497, NM(487), SITE(115632), t182498, uint32_t(3)); }); });
} }
(void)({ const Value t182499 = P15_77559; ({ const Value t182500[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77561, Value(1.0)}; invoke(t182499, NM(210), SITE(115633), t182500, uint32_t(3)); }); });
for (Walk t182501(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t182501.next();) { const Value t182502 = listOf(t182501.now()); Value a2_77563 = element(t182502, 0.0); Value h4_77564 = element(t182502, 1.0);
(void)({ const Value t182503[] = {P15_77559, a2_77563, Value(7.0), h4_77564, Value(double(i32(num(a2_77563)) & i32(3.0)))}; call(G.cypress_2726, undefined, t182503, uint32_t(5)); });
}
for (Walk t182504(listed({Value((-25.0)), Value(24.0)})); t182504.next();) { Value a2_77565 = t182504.now();
(void)({ const Value t182505[] = {P15_77559, a2_77565, Value(8.0), Value(9.0), Value(double(i32(num(a2_77565)) & i32(7.0)))}; call(G.palm2_2727, undefined, t182505, uint32_t(5)); });
}
(void)({ const Value t182506 = P15_77559; ({ const Value t182507[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t182506, NM(500), SITE(115634), t182507, uint32_t(5)); }); });
(void)({ const Value t182508 = P15_77559; ({ const Value t182509[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t182508, NM(500), SITE(115635), t182509, uint32_t(5)); }); });
(void)({ const Value t182510 = P15_77559; ({ const Value t182511[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t182510, NM(493), SITE(115636), t182511, uint32_t(3)); }); });
{ double e_77566 = 0.0;
for (; (e_77566 < 8.0); (e_77566 = (e_77566 + 1.0))) {
(void)({ const Value t182513 = P15_77559; ({ const Value t182514[] = {Value(((-42.0) + (e_77566 * 12.0))), Value(6.0), Value(1.5), G.WARM3_1031, Value(0.9)}; invoke(t182513, NM(133), SITE(115637), t182514, uint32_t(5)); }); });
} }
(void)({ const Value t182515[] = {K2_77555, P15_77559, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1042, undefined, t182515, uint32_t(6)); });
return undefined;
}
// function 87345
Value w12586(const Call& c) { (void)c;     Value __77585 = c[0]; Value e_77586 = c[1]; 
return listed({add(Value(6.0), e_77586), Value((8.0 - (double(i32(num(e_77586)) & i32(1.0)) * 0.5)))});
}
// way4 87496
Value f12597(Value u2_77668, Value z0_77658, Value i_77655, double d_77659, Value K2_77654) { 
double z_77669 = (num(z0_77658) * (1.0 + (1.9 * num(u2_77668)))); Value X_77670 = ({ Value t182918 = get(i_77655, NM(103), SITE(115883)); add(t182918, Value((d_77659 * ({ double t182917 = ((-70.0) + (260.0 * num(u2_77668))); (t182917 + (26.0 * std::sin((num(u2_77668) * 5.0)))); })))); }); double m3_77671 = ({ Value t182919 = get(K2_77654, NM(116), SITE(115884)); (num(t182919) / num(add(Value(z_77669), get(K2_77654, NM(517), SITE(115885))))); });
return listed({({ const Value t182920 = K2_77654; ({ const Value t182921[] = {X_77670, Value(z_77669)}; invoke(t182920, NM(523), SITE(115886), t182921, uint32_t(2)); }); }), ({ const Value t182922 = K2_77654; ({ const Value t182923[] = {({ const Value t182924 = get(K2_77654, NM(104), SITE(115887)); ({ const Value t182925[] = {X_77670, Value(z_77669)}; invoke(t182924, NM(81), SITE(115888), t182925, uint32_t(2)); }); }), Value(z_77669)}; invoke(t182922, NM(524), SITE(115889), t182923, uint32_t(2)); }); }), Value(m3_77671)});
}
// r 88089
Value w12658(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78064 = c.fn->held_()[0]; const Value e_78090 = c.fn->held_()[1];  Value n3_78096 = c[0]; 
return ({ const Value t184024[] = {get(i_78064, NM(516), SITE(116590)), e_78090, n3_78096}; call(G.hash_268, undefined, t184024, uint32_t(3)); });
}
// p 88277
Value f12676(double u_78159, Value K2_78146, Value i_78147, double d_78149) { 
return listed({({ const Value t184307 = K2_78146; ({ const Value t184308[] = {f12674(u_78159, i_78147, d_78149), Value(f12673(u_78159))}; invoke(t184307, NM(523), SITE(116759), t184308, uint32_t(2)); }); }), ({ const Value t184309 = K2_78146; ({ const Value t184310[] = {f12675(u_78159, K2_78146, i_78147, d_78149), Value(f12673(u_78159))}; invoke(t184309, NM(524), SITE(116760), t184310, uint32_t(2)); }); })});
}
// scooters 89136
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78576 = c[0]; Value q2_78577 = c[1]; Value T6_78578 = c[2]; 
Value P15_78579 = f419(K2_78576, T6_78578, undefined);
{ double e_78580 = 0.0;
for (; (e_78580 < 4.0); (e_78580 = (e_78580 + 1.0))) {
{
double a2_78581 = ((-4.0) + (e_78580 * 1.9)); Value c2_78582 = ({ Value t185002 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t185002, double(i32(num(({ double t185001 = e_78580; add(Value(t185001), get(q2_78577, NM(532), SITE(117212))); }))) & i32(3.0))); });
for (Walk t185003(listed({Value((-0.55)), Value(0.6)})); t185003.next();) { Value b_78583 = t185003.now();
(void)({ const Value t185004 = P15_78579; ({ const Value t185005[] = {add(Value(a2_78581), b_78583), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t185004, NM(349), SITE(117213), t185005, uint32_t(4)); }); });
}
(void)({ const Value t185006 = P15_78579; ({ const Value t185007[] = {listed({listed({Value((a2_78581 - 0.9)), Value(0.4)}), listed({Value((a2_78581 - 0.75)), Value(0.85)}), listed({Value((a2_78581 - 0.1)), Value(0.8)}), listed({Value((a2_78581 + 0.05)), Value(0.38)}), listed({Value((a2_78581 + 0.35)), Value(0.36)}), listed({Value((a2_78581 + 0.5)), Value(1.02)}), listed({Value((a2_78581 + 0.64)), Value(0.98)}), listed({Value((a2_78581 + 0.55)), Value(0.24)}), listed({Value((a2_78581 - 0.3)), Value(0.22)})}), c2_78582}; invoke(t185006, NM(487), SITE(117214), t185007, uint32_t(2)); }); });
(void)({ const Value t185008 = P15_78579; ({ const Value t185009[] = {listed({listed({Value((a2_78581 - 0.75)), Value(0.85)}), listed({Value((a2_78581 - 0.7)), Value(0.98)}), listed({Value((a2_78581 - 0.05)), Value(0.95)}), listed({Value((a2_78581 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t185008, NM(487), SITE(117215), t185009, uint32_t(2)); }); });
(void)({ const Value t185010 = P15_78579; ({ const Value t185011[] = {listed({listed({listed({Value((a2_78581 + 0.5)), Value(1.02)}), listed({Value((a2_78581 + 0.36)), Value(1.12)})})}), get(P15_78579, NM(190), SITE(117216)), Value(1.1)}; invoke(t185010, NM(210), SITE(117217), t185011, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t185012[] = {K2_78576}; call(G.out4_2813, undefined, t185012, uint32_t(1)); }))) {
{
(void)({ const Value t185013[] = {K2_78576, q2_78577, Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one6_2816, undefined, t185013, uint32_t(4)); });
(void)({ const Value t185014[] = {K2_78576, q2_78577, Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one6_2816, undefined, t185014, uint32_t(5)); });
}
}
return undefined;
}
// function 89824
Value w12842(const Call& c) { (void)c;   const Value h4_78851 = c.fn->held_()[0]; const Value s2_78853 = c.fn->held_()[1];  Value e_78858 = c[0]; 
double u_78859 = ({ double t185612 = (0.3 + (0.15 * num(e_78858))); (t185612 + (0.05 * num(({ const Value t185611[] = {s2_78853, add(Value(20.0), e_78858)}; call(h4_78851, undefined, t185611, uint32_t(2)); })))); }); double w_78860 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78859)))))); double d_78861 = (less(({ const Value t185613[] = {s2_78853, add(Value(30.0), e_78858)}; call(h4_78851, undefined, t185613, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78860) * d_78861)), Value((u_78859 - 0.04))}), listed({Value((((-w_78860) * 0.7) * d_78861)), Value((u_78859 + 0.03))}), listed({Value(((w_78860 * 0.5) * d_78861)), Value((u_78859 + 0.045))}), listed({Value(((w_78860 * 0.1) * d_78861)), Value(u_78859)})});
}
// pinyon 90199
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79113 = c[0]; 
double lean6_79114 = ((num(({ const Value t186086[] = {s2_79113, Value(1.0)}; call(G.hash_268, undefined, t186086, uint32_t(2)); })) - 0.5) * 0.12); Value m3_79115 = listed({({ const Value t186087[] = {Value(0.0), Value(0.0), Value(lean6_79114), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2857, undefined, t186087, uint32_t(6)); })}); double n3_79116 = 11.0;
{ double i_79118 = 0.0;
for (; (i_79118 < n3_79116); (i_79118 = (i_79118 + 1.0))) {
{
Value a2_79119 = add(Value((i_79118 * 2.4)), s2_79113); double q2_79120 = std::sqrt(((i_79118 + 0.4) / n3_79116)); double x_79121 = (lean6_79114 + ((std::cos(num(a2_79119)) * 0.34) * q2_79120)); double y_79122 = (0.56 + ((std::sin(num(a2_79119)) * 0.33) * q2_79120));
(void)({ const Value t186089 = m3_79115; ({ const Value t186090[] = {({ const Value t186091[] = {Value(({ double t186092 = (num(s2_79113) * 5.0); (t186092 + i_79118); })), Value(x_79121), Value(y_79122), Value((0.15 + (0.07 * num(({ const Value t186093[] = {s2_79113, Value(i_79118), Value(3.0)}; call(G.hash_268, undefined, t186093, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2864, undefined, t186091, uint32_t(5)); })}; invoke(t186089, NM(2), SITE(117816), t186090, uint32_t(1)); }); });
}
} }
(void)({ const Value t186094 = m3_79115; ({ const Value t186095[] = {({ const Value t186096[] = {s2_79113, Value(lean6_79114), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2864, undefined, t186096, uint32_t(5)); })}; invoke(t186094, NM(2), SITE(117817), t186095, uint32_t(1)); }); });
Value g_79117 = ({ const Value t186097[] = {m3_79115}; call(G.many_2855, undefined, t186097, uint32_t(1)); });
(void)({ const Value t186099 = listed({({ const Value t186098[] = {Value(0.0), Value(0.0), Value((lean6_79114 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2857, undefined, t186098, uint32_t(6)); })}); set(g_79117, NM(53), t186099, SITE(117818)); t186099; });
return g_79117;
}
// function 90210
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79123 = c[0]; 
return ({ const Value t186101[] = {({ const Value t186102[] = {s2_79123}; call(G.sagebush_2868, undefined, t186102, uint32_t(1)); }), ({ const Value t186103[] = {s2_79123}; call(G.cushion_2866, undefined, t186103, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186101, uint32_t(2)); });
}
// shown 90628
Value w12912(const Call& c) { (void)c;     Value K2_79157 = c[0]; Value a2_79158 = c[1]; Value draw5_79159 = c[2]; 
if (less(a2_79158, Value(0.015), 0)) {
return undefined;
}
Value was_79160 = get(get(K2_79157, NM(186), SITE(117835)), NM(30), SITE(117836));
(void)({ Value t186152 = get(K2_79157, NM(186), SITE(117837)); ({ const double t186151 = (num(was_79160) * num(a2_79158)); set(t186152, NM(30), Value(t186151), SITE(117838)); t186151; }); });
(void)call(draw5_79159, undefined, nullptr, uint32_t(0));
(void)({ const Value t186153 = was_79160; set(get(K2_79157, NM(186), SITE(117839)), NM(30), t186153, SITE(117840)); t186153; });
return undefined;
}
// beds 93806
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80347 = c[0]; Value P15_80348 = c[1]; Value l_80349 = c[2]; Value q2_80350 = c[3]; Value t189172 = c[4]; if (t189172.undef()) t189172 = Value(6.0); Value n3_80351 = t189172; Value t189173 = c[5]; if (t189173.undef()) t189173 = Value(0.3); Value al_80352 = t189173; 
(void)({ const Value t189174 = P15_80348; ({ const Value t189175[] = {l_80349, ({ const Value t189176 = K2_80347; ({ const Value t189177[] = {q2_80350, Value(0.3)}; invoke(t189176, NM(512), SITE(119737), t189177, uint32_t(2)); }); })}; invoke(t189174, NM(487), SITE(119738), t189175, uint32_t(2)); }); });
Value xs_80353 = ({ const Value t189178 = l_80349; ({ const Value t189179[] = {Value(function(w13164, "", 1, {}, 2))}; invoke(t189178, NM(16), SITE(119739), t189179, uint32_t(1)); }); }); Value ys_80354 = ({ const Value t189180 = l_80349; ({ const Value t189181[] = {Value(function(w13165, "", 1, {}, 2))}; invoke(t189180, NM(16), SITE(119740), t189181, uint32_t(1)); }); }); double a2_80355 = num(({ const Value t189182 = global(NM(14), SITE(119741)); ({ Arr* t189183 = array(1); spread(t189183, xs_80353); const Value t189183r = invoke(t189182, NM(134), SITE(119742), t189183->a, uint32_t(t189183->n)); keep(t189183); t189183r; }); })); double b_80356 = num(({ const Value t189184 = global(NM(14), SITE(119743)); ({ Arr* t189185 = array(1); spread(t189185, xs_80353); const Value t189185r = invoke(t189184, NM(130), SITE(119744), t189185->a, uint32_t(t189185->n)); keep(t189185); t189185r; }); })); double y02_80357 = num(({ const Value t189186 = global(NM(14), SITE(119745)); ({ Arr* t189187 = array(1); spread(t189187, ys_80354); const Value t189187r = invoke(t189186, NM(134), SITE(119746), t189187->a, uint32_t(t189187->n)); keep(t189187); t189187r; }); })); double y12_80358 = num(({ const Value t189188 = global(NM(14), SITE(119747)); ({ Arr* t189189 = array(1); spread(t189189, ys_80354); const Value t189189r = invoke(t189188, NM(130), SITE(119748), t189189->a, uint32_t(t189189->n)); keep(t189189); t189189r; }); })); Value c2_80359 = get(K2_80347, NM(186), SITE(119749));
(void)({ const Value t189190 = c2_80359; invoke(t189190, NM(35), SITE(119750), nullptr, uint32_t(0)); });
(void)({ const Value t189191 = P15_80348; ({ const Value t189192[] = {l_80349}; invoke(t189191, NM(314), SITE(119751), t189192, uint32_t(1)); }); });
(void)({ const Value t189193 = c2_80359; invoke(t189193, NM(121), SITE(119752), nullptr, uint32_t(0)); });
{ double e_80362 = 0.0;
for (; less(Value(e_80362), n3_80351, 0); (e_80362 = (e_80362 + 1.0))) {
{
double u_80363 = (({ double t189196 = e_80362; (t189196 + (0.5 * num(({ const Value t189195[] = {n3_80351, Value(e_80362)}; call(G.hash_268, undefined, t189195, uint32_t(2)); })))); }) / num(n3_80351)); Value y_80364 = ({ const Value t189197[] = {Value(y02_80357), Value(y12_80358), Value(u_80363)}; call(G.mix3_265, undefined, t189197, uint32_t(3)); }); double h4_80365 = ({ double t189199 = ((y12_80358 - y02_80357) / num(n3_80351)); (t189199 * (0.24 + (0.3 * num(({ const Value t189198[] = {Value(e_80362), n3_80351}; call(G.hash_268, undefined, t189198, uint32_t(2)); }))))); }); Value p_80366 = Value(array());
{ double k_80367 = 0.0;
for (; (k_80367 <= 8.0); (k_80367 = (k_80367 + 1.0))) {
(void)({ const Value t189201 = p_80366; ({ const Value t189202[] = {listed({({ const Value t189203[] = {Value(a2_80355), Value(b_80356), Value((k_80367 / 8.0))}; call(G.mix3_265, undefined, t189203, uint32_t(3)); }), ({ Value t189205 = add(y_80364, Value(h4_80365)); add(t189205, Value((((y12_80358 - y02_80357) * 0.012) * (num(({ const Value t189204[] = {Value(e_80362), Value(k_80367)}; call(G.hash_268, undefined, t189204, uint32_t(2)); })) - 0.5)))); })})}; invoke(t189201, NM(2), SITE(119753), t189202, uint32_t(1)); }); });
} }
{ double k_80368 = 8.0;
for (; (k_80368 >= 0.0); (k_80368 = (k_80368 - 1.0))) {
(void)({ const Value t189207 = p_80366; ({ const Value t189208[] = {listed({({ const Value t189209[] = {Value(a2_80355), Value(b_80356), Value((k_80368 / 8.0))}; call(G.mix3_265, undefined, t189209, uint32_t(3)); }), add(y_80364, Value((((y12_80358 - y02_80357) * 0.012) * (num(({ const Value t189210[] = {Value(e_80362), Value(k_80368), Value(1.0)}; call(G.hash_268, undefined, t189210, uint32_t(3)); })) - 0.5))))})}; invoke(t189207, NM(2), SITE(119754), t189208, uint32_t(1)); }); });
} }
(void)({ const Value t189211 = P15_80348; ({ const Value t189212[] = {p_80366}; invoke(t189211, NM(314), SITE(119755), t189212, uint32_t(1)); }); });
(void)({ const Value t189217 = ({ const Value t189213 = K2_80347; ({ const Value t189214[] = {({ const Value t189215 = get(K2_80347, NM(207), SITE(119756)); ({ const Value t189216[] = {(truthy(double(i32(e_80362) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t189215, NM(193), SITE(119757), t189216, uint32_t(1)); }); }), Value((num(al_80352) * (0.3 + (0.7 * num(get(get(K2_80347, NM(207), SITE(119758)), NM(502), SITE(119759)))))))}; invoke(t189213, NM(479), SITE(119760), t189214, uint32_t(2)); }); }); set(c2_80359, NM(27), t189217, SITE(119761)); t189217; });
(void)({ const Value t189218 = c2_80359; invoke(t189218, NM(204), SITE(119762), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t189219 = c2_80359; invoke(t189219, NM(40), SITE(119763), nullptr, uint32_t(0)); });
return undefined;
}
// minetown 94952
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81059 = c[0]; Value i_81060 = c[1]; Value T6_81061 = c[2]; 
Value g_81062 = ({ const Value t191191 = K2_81059; ({ const Value t191192[] = {Value(1.0), get(T6_81061, NM(302), SITE(120935))}; invoke(t191191, NM(34), SITE(120936), t191192, uint32_t(2)); }); }); Value P15_81063 = ({ const Value t191193[] = {K2_81059, T6_81061, made(SHAPE(1560), {g_81062, Value((less(({ const Value t191194 = T6_81061; ({ const Value t191195[] = {Value(1.0)}; invoke(t191194, NM(61), SITE(120937), t191195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191193, uint32_t(3)); }); Value s2_81064 = get(i_81060, NM(516), SITE(120938));
(void)({ const Value t191196 = P15_81063; ({ const Value t191197[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t191198 = K2_81059; ({ const Value t191199[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t191198, NM(512), SITE(120939), t191199, uint32_t(2)); }); })}; invoke(t191196, NM(487), SITE(120940), t191197, uint32_t(2)); }); });

{ double q2_81067 = 3.0;
for (; (q2_81067 >= 0.0); (q2_81067 = (q2_81067 - 1.0))) {
{ double e_81068 = 0.0;
for (; ({ double t191202 = e_81068; (t191202 < (8.0 - q2_81067)); }); (e_81068 = (e_81068 + 1.0))) {
{
double a2_81069 = ({ double t191205 = ({ double t191203 = ((-56.0) + (e_81068 * 14.0)); (t191203 + (q2_81067 * 7.0)); }); (t191205 + (5.0 * num(({ const Value t191204[] = {s2_81064, Value(e_81068), Value(q2_81067)}; call(G.hash_268, undefined, t191204, uint32_t(3)); })))); }); double b_81070 = ((({ double t191207 = ({ Value t191206 = f13274(a2_81069); Jmin(num(t191206), num(f13274((a2_81069 + 8.0)))); }); (t191207 * (q2_81067 + 0.2)); }) / 3.6) - 1.0); double w_81071 = (7.0 + (2.4 * num(({ const Value t191208[] = {s2_81064, Value(e_81068), Value((q2_81067 + 5.0))}; call(G.hash_268, undefined, t191208, uint32_t(3)); })))); Value c2_81072 = ({ Value t191210 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t191210, double(i32((num(({ const Value t191209[] = {s2_81064, Value(e_81068), Value((q2_81067 + 9.0))}; call(G.hash_268, undefined, t191209, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t191211 = P15_81063; ({ const Value t191212[] = {Value(a2_81069), Value((b_81070 - 2.0)), Value(w_81071), Value(5.6), Value(2.2), c2_81072, ({ Value t191214 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t191214, double(i32((num(({ const Value t191213[] = {s2_81064, Value(e_81068), Value((q2_81067 + 11.0))}; call(G.hash_268, undefined, t191213, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t191211, NM(494), SITE(120941), t191212, uint32_t(8)); }); });
(void)({ const Value t191215 = P15_81063; ({ const Value t191216[] = {Value((a2_81069 + 1.0)), Value((b_81070 + 0.8)), Value(2.0), Value(1.0), Value((w_81071 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t191217 = add(s2_81064, Value(e_81068)); add(t191217, Value((q2_81067 * 9.0))); })}; invoke(t191215, NM(495), SITE(120942), t191216, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t191218 = P15_81063; ({ const Value t191219[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t191218, NM(210), SITE(120943), t191219, uint32_t(3)); }); });
(void)({ const Value t191220 = P15_81063; ({ const Value t191221[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t191220, NM(488), SITE(120944), t191221, uint32_t(5)); }); });
(void)({ const Value t191222 = P15_81063; ({ const Value t191223[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t191222, NM(488), SITE(120945), t191223, uint32_t(5)); }); });
(void)({ const Value t191224 = P15_81063; ({ const Value t191225[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_81064, Value(object())}; invoke(t191224, NM(495), SITE(120946), t191225, uint32_t(10)); }); });
(void)({ const Value t191226 = P15_81063; ({ const Value t191227[] = {TX(11673), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t191226, NM(39), SITE(120947), t191227, uint32_t(5)); }); });
(void)({ const Value t191228 = P15_81063; ({ const Value t191229[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191228, NM(488), SITE(120948), t191229, uint32_t(5)); }); });
(void)({ const Value t191230 = P15_81063; ({ const Value t191231[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191230, NM(488), SITE(120949), t191231, uint32_t(5)); }); });
(void)({ const Value t191232 = P15_81063; ({ const Value t191233[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t191232, NM(487), SITE(120950), t191233, uint32_t(2)); }); });
return undefined;
}
// function 95555
Value w13348(const Call& c) { (void)c;   const Value K2_81475 = c.fn->held_()[0]; const Value q2_81476 = c.fn->held_()[1];  Value X1_81481 = c[0]; 
return ({ const Value t192249 = get(K2_81475, NM(104), SITE(121617)); ({ const Value t192250[] = {X1_81481, get(q2_81476, NM(522), SITE(121618))}; invoke(t192249, NM(81), SITE(121619), t192250, uint32_t(2)); }); });
}
// flyfisher 95977
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81730 = c[0]; Value q2_81731 = c[1]; Value T6_81732 = c[2]; 
Value P15_81733 = f419(K2_81730, T6_81732, undefined); double u_81734 = std::sin((num(get(K2_81730, NM(507), SITE(122012))) * 1.6)); Value l_81735 = Value(array());
(void)({ const Value t192885[] = {K2_81730, P15_81733, Value((-7.0)), Value(7.0), get(q2_81731, NM(532), SITE(122013))}; call(G.creek_3031, undefined, t192885, uint32_t(5)); });
(void)({ const Value t192886[] = {K2_81730, q2_81731, Value(0.0), made(SHAPE(1973), {TX(1080), Value(1.0), Value(2.0), TX(758), TX(12923)})}; call(G.one7_3028, undefined, t192886, uint32_t(4)); });
(void)({ const Value t192887 = P15_81733; ({ const Value t192888[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81734))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192887, NM(210), SITE(122014), t192888, uint32_t(3)); }); });
{ double e_81736 = 0.0;
for (; (e_81736 <= 10.0); (e_81736 = (e_81736 + 1.0))) {
(void)({ const Value t192890 = l_81735; ({ const Value t192891[] = {listed({Value(((1.0 + (0.5 * u_81734)) + ((e_81736 * 0.55) * ((u_81734 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192892 = (3.4 + ((0.7 * std::sin((e_81736 * 0.5))) * u_81734)); (t192892 - (e_81736 * 0.02)); }))})}; invoke(t192890, NM(2), SITE(122015), t192891, uint32_t(1)); }); });
} }
(void)({ const Value t192893 = P15_81733; ({ const Value t192894[] = {listed({l_81735}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192893, NM(210), SITE(122016), t192894, uint32_t(3)); }); });
return undefined;
}
// minerstatue 96165
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81846 = c[0]; Value q2_81847 = c[1]; Value T6_81848 = c[2]; 
Value P15_81849 = f419(K2_81846, T6_81848, undefined); Value c2_81850 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t193140 = P15_81849; ({ const Value t193141[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t193140, NM(488), SITE(122152), t193141, uint32_t(5)); }); });
(void)({ const Value t193142 = P15_81849; ({ const Value t193143[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t193142, NM(488), SITE(122153), t193143, uint32_t(5)); }); });
{
Value b_81851 = TX(12950);
(void)({ const Value t193144[] = {K2_81846, get(q2_81847, NM(522), SITE(122154)), ({ const Value t193145 = P15_81849; ({ const Value t193146[] = {Value((-0.2))}; invoke(t193145, NM(481), SITE(122155), t193146, uint32_t(1)); }); }), ({ const Value t193147 = P15_81849; ({ const Value t193148[] = {Value(1.4)}; invoke(t193147, NM(485), SITE(122156), t193148, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2003), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81851, b_81851, b_81851, b_81851, Value(4.0), b_81851, made(SHAPE(1713), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3029, undefined, t193144, uint32_t(6)); });
}
(void)({ const Value t193149 = P15_81849; ({ const Value t193150[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81850, Value(Jmax(1.6, (0.11 * num(get(T6_81848, NM(302), SITE(122157))))))}; invoke(t193149, NM(210), SITE(122158), t193150, uint32_t(3)); }); });
(void)({ const Value t193151 = P15_81849; ({ const Value t193152[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81850, Value(Jmax(1.8, (0.13 * num(get(T6_81848, NM(302), SITE(122159))))))}; invoke(t193151, NM(210), SITE(122160), t193152, uint32_t(3)); }); });
return undefined;
}
// day8 96499
Value w13454(const Call& c) { (void)c;     Value K2_82060 = c[0]; 
return Value((less(get(get(K2_82060, NM(207), SITE(122515)), NM(577), SITE(122516)), Value((-3.0)), 1) && less(get(get(K2_82060, NM(504), SITE(122517)), NM(542), SITE(122518)), Value(0.3), 0)));
}
// zebras 98382
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82969 = c[0]; Value q2_82970 = c[1]; Value T6_82971 = c[2]; 
(void)f3004(K2_82969, q2_82970, T6_82971, TX(1795), ({ const Value t195481[] = {T6_82971, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195481, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// busstop 98581
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83174 = c[0]; Value q2_83175 = c[1]; Value T6_83176 = c[2]; 
Value P15_83177 = ({ const Value t195864[] = {K2_83174, q2_83175, T6_83176}; call(G.straight3_3121, undefined, t195864, uint32_t(3)); });
(void)({ const Value t195865[] = {K2_83174, P15_83177, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195866 = T6_83176; ({ const Value t195867[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195866, NM(204), SITE(123683), t195867, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t195865, uint32_t(6)); });
(void)({ const Value t195868 = P15_83177; ({ const Value t195869[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195870 = T6_83176; ({ const Value t195871[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195870, NM(204), SITE(123684), t195871, uint32_t(1)); }); })}; invoke(t195868, NM(488), SITE(123685), t195869, uint32_t(5)); }); });
{ double j_83178 = 0.0;
for (; ({ double t195874 = j_83178; less(Value(t195874), ({ const Value t195873[] = {T6_83176, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195873, uint32_t(4)); }), 0); }); (j_83178 = (j_83178 + 1.0))) {
if ((j_83178 < 2.0)) { (void)({ const Value t195875 = K2_83174; ({ const Value t195876[] = {Value(({ double t195877 = (num(get(q2_83175, NM(103), SITE(123686))) - 0.9); (t195877 + (j_83178 * 1.1)); })), get(q2_83175, NM(522), SITE(123687)), ({ Obj* t195878 = object(2); copyInto(t195878, ({ const Value t195879 = K2_83174; ({ const Value t195880[] = {({ Value t195881 = get(q2_83175, NM(532), SITE(123688)); add(t195881, Value(j_83178)); })}; invoke(t195879, NM(578), SITE(123689), t195880, uint32_t(1)); }); })); t195878->put(NM(361), TX(1324)); Value{t195878}; })}; invoke(t195875, NM(579), SITE(123690), t195876, uint32_t(3)); }); });
 } else { if ((j_83178 == 2.0)) { (void)({ Value t195883 = add(get(q2_83175, NM(103), SITE(123691)), Value(2.3)); Value t195884 = get(q2_83175, NM(522), SITE(123692)); Value t195885 = ({ Value t195882 = get(q2_83175, NM(532), SITE(123693)); add(t195882, Value(j_83178)); }); f3007(K2_83174, t195883, t195884, t195885, made(SHAPE(273), {Value(1.0)})); });
 } else { (void)({ const Value t195886 = K2_83174; ({ const Value t195887[] = {Value((num(get(q2_83175, NM(103), SITE(123694))) - 2.4)), get(q2_83175, NM(522), SITE(123695)), ({ Obj* t195888 = object(2); copyInto(t195888, ({ const Value t195889 = K2_83174; ({ const Value t195890[] = {({ Value t195891 = get(q2_83175, NM(532), SITE(123696)); add(t195891, Value(j_83178)); })}; invoke(t195889, NM(578), SITE(123697), t195890, uint32_t(1)); }); })); t195888->put(NM(361), ((std::sin((num(get(K2_83174, NM(507), SITE(123698))) * 0.4)) > 0.4) ? TX(636) : TX(509))); Value{t195888}; })}; invoke(t195886, NM(579), SITE(123699), t195887, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195892 = get(q2_83175, NM(103), SITE(123700)); (num(t195892) - num(get(K2_83174, NM(103), SITE(123701)))); })) < 60.0) && less(({ const Value t195893 = T6_83176; ({ const Value t195894[] = {Value(5.0)}; invoke(t195893, NM(61), SITE(123702), t195894, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195895 = K2_83174; ({ const Value t195896[] = {add(get(q2_83175, NM(103), SITE(123703)), Value(3.2)), Value((num(get(q2_83175, NM(522), SITE(123704))) - 0.4)), ({ Obj* t195897 = object(2); copyInto(t195897, ({ const Value t195898 = K2_83174; ({ const Value t195899[] = {add(get(q2_83175, NM(532), SITE(123705)), Value(8.0))}; invoke(t195898, NM(578), SITE(123706), t195899, uint32_t(1)); }); })); t195897->put(NM(361), TX(1417)); Value{t195897}; })}; invoke(t195895, NM(579), SITE(123707), t195896, uint32_t(3)); }); });
}
(void)({ const Value t195900 = P15_83177; ({ const Value t195901[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195902 = T6_83176; ({ const Value t195903[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195902, NM(204), SITE(123708), t195903, uint32_t(1)); }); })}; invoke(t195900, NM(488), SITE(123709), t195901, uint32_t(5)); }); });
return undefined;
}
// devil 98868
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83373 = c[0]; Value q2_83374 = c[1]; Value T6_83375 = c[2]; 
const Value t196593 = K2_83373; needObject(t196593); Value c2_83376 = get(t196593, NM(186), SITE(124135)); double u_83377 = Jmod(num(({ double t196596 = (num(get(K2_83373, NM(507), SITE(124136))) * 0.012); add(Value(t196596), ({ const Value t196594 = T6_83375; ({ const Value t196595[] = {Value(1.0)}; invoke(t196594, NM(61), SITE(124137), t196595, uint32_t(1)); }); })); })), 1.0); Value X_83378 = add(get(q2_83374, NM(103), SITE(124138)), Value(((u_83377 - 0.5) * 420.0))); double a2_83379 = (std::sin((u_83377 * M_PI)) * 0.5); Value x_83380 = ({ const Value t196597 = K2_83373; ({ const Value t196598[] = {X_83378, get(q2_83374, NM(522), SITE(124139))}; invoke(t196597, NM(523), SITE(124140), t196598, uint32_t(2)); }); }); Value y_83381 = ({ const Value t196599 = K2_83373; ({ const Value t196600[] = {({ const Value t196601 = get(K2_83373, NM(104), SITE(124141)); ({ const Value t196602[] = {X_83378, get(q2_83374, NM(522), SITE(124142))}; invoke(t196601, NM(81), SITE(124143), t196602, uint32_t(2)); }); }), get(q2_83374, NM(522), SITE(124144))}; invoke(t196599, NM(524), SITE(124145), t196600, uint32_t(2)); }); }); double H7_83382 = (60.0 + (50.0 * num(({ const Value t196603 = T6_83375; ({ const Value t196604[] = {Value(2.0)}; invoke(t196603, NM(61), SITE(124146), t196604, uint32_t(1)); }); }))));
{ double j_83383 = 0.0;
for (; (j_83383 < 22.0); (j_83383 = (j_83383 + 1.0))) {
{
double h4_83384 = (j_83383 / 22.0); double w_83385 = ((1.6 + ((h4_83384 * h4_83384) * 9.0)) * num(get(T6_83375, NM(302), SITE(124147)))); double s2_83386 = ((std::sin(({ double t196606 = (num(get(K2_83373, NM(507), SITE(124148))) * 5.0); (t196606 - (j_83383 * 0.9)); })) * w_83385) * 0.5);
(void)({ const Value t196615 = ({ const Value t196607 = K2_83373; ({ const Value t196608[] = {({ const Value t196609 = K2_83373; ({ const Value t196610[] = {({ const Value t196611 = K2_83373; ({ const Value t196612[] = {get(q2_83374, NM(522), SITE(124149))}; invoke(t196611, NM(372), SITE(124150), t196612, uint32_t(1)); }); }), ({ const Value t196613 = K2_83373; ({ const Value t196614[] = {get(get(K2_83373, NM(207), SITE(124151)), NM(506), SITE(124152)), G.WARM13_3110, Value(0.2)}; invoke(t196613, NM(480), SITE(124153), t196614, uint32_t(3)); }); }), Value(0.5)}; invoke(t196609, NM(480), SITE(124154), t196610, uint32_t(3)); }); }), Value(((a2_83379 * 0.28) * (1.0 - (h4_83384 * 0.8))))}; invoke(t196607, NM(479), SITE(124155), t196608, uint32_t(2)); }); }); set(c2_83376, NM(27), t196615, SITE(124156)); t196615; });
(void)({ const Value t196616 = c2_83376; invoke(t196616, NM(119), SITE(124157), nullptr, uint32_t(0)); });
(void)({ const Value t196617 = c2_83376; ({ const Value t196618[] = {({ Value t196619 = add(x_83380, Value(s2_83386)); add(t196619, Value(((((h4_83384 * h4_83384) * 14.0) * num(get(T6_83375, NM(302), SITE(124158)))) * 0.8))); }), Value((num(y_83381) - ((h4_83384 * H7_83382) * num(get(T6_83375, NM(302), SITE(124159)))))), Value(w_83385), Value(((H7_83382 * num(get(T6_83375, NM(302), SITE(124160)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196617, NM(324), SITE(124161), t196618, uint32_t(7)); }); });
(void)({ const Value t196620 = c2_83376; invoke(t196620, NM(204), SITE(124162), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// SKIRT 98947
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83395 = c[0]; 
return ({ const Value t196656 = K2_83395; ({ const Value t196657[] = {G.BLACK10_3111, Value(0.22)}; invoke(t196656, NM(479), SITE(124182), t196657, uint32_t(2)); }); });
}
// kraal 99063
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83504 = c[0]; Value i_83505 = c[1]; Value T6_83506 = c[2]; 
if (!truthy(({ const Value t196887[] = {K2_83504, i_83505, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t196887, uint32_t(4)); }))) {
return undefined;
}
double n3_83507 = (3.0 + double(i32((num(({ const Value t196888 = T6_83506; ({ const Value t196889[] = {Value(1.0)}; invoke(t196888, NM(61), SITE(124339), t196889, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83508 = ({ const Value t196890[] = {K2_83504}; call(G.lampOn2_3139, undefined, t196890, uint32_t(1)); }); Value wall6_83509 = ({ Value t196893 = G.CLAY3_3113; element(t196893, double(i32((num(({ const Value t196891 = T6_83506; ({ const Value t196892[] = {Value(2.0)}; invoke(t196891, NM(61), SITE(124340), t196892, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83510 = (equal(get(get(K2_83504, NM(504), SITE(124341)), NM(623), SITE(124342)), TX(13074)) || equal(get(K2_83504, NM(620), SITE(124343)), TX(13074)));
{
double x_83516 = (f13739((n3_83507 - 1.0), n3_83507, T6_83506) + 15.0); Value P15_83517 = ({ const Value t196894[] = {K2_83504, i_83505, T6_83506, Value(x_83516)}; call(G.at9_3141, undefined, t196894, uint32_t(4)); }); Value R6_83518 = ({ Value t196895 = get(T6_83506, NM(484), SITE(124344)); f2998(K2_83504, P15_83517, t196895, 0.0, 8.5, get(i_83505, NM(516), SITE(124345))); });
(void)({ const Value t196896 = R6_83518; invoke(t196896, NM(158), SITE(124346), nullptr, uint32_t(0)); });
{ double j_83519 = 0.0;
for (; (j_83519 < 4.0); (j_83519 = (j_83519 + 1.0))) {
(void)({ const Value t196898 = K2_83504; ({ const Value t196899[] = {(home2_83510 ? TX(1614) : (less(({ const Value t196900 = T6_83506; ({ const Value t196901[] = {Value(9.0)}; invoke(t196900, NM(61), SITE(124347), t196901, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1614) : TX(1146))), Value(({ double t196902 = (num(add(get(i_83505, NM(103), SITE(124348)), Value(x_83516))) - 5.0); (t196902 + (j_83519 * 3.2)); })), get(i_83505, NM(522), SITE(124349)), made(SHAPE(2053), {Value((truthy(double(i32(j_83519) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196903 = get(K2_83504, NM(507), SITE(124350)); add(t196903, Value(j_83519)); }), Value(((j_83519 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83519) & i32(3.0)))})}; invoke(t196898, NM(1161), SITE(124351), t196899, uint32_t(4)); }); });
} }
(void)({ const Value t196904 = R6_83518; invoke(t196904, NM(149), SITE(124352), nullptr, uint32_t(0)); });
}
{ double e_83520 = 0.0;
for (; (e_83520 < n3_83507); (e_83520 = (e_83520 + 1.0))) {
{
Value P15_83521 = ({ const Value t196906[] = {K2_83504, i_83505, T6_83506, Value(f13739(e_83520, n3_83507, T6_83506))}; call(G.at9_3141, undefined, t196906, uint32_t(4)); });
if (truthy(({ const bool t196909 = less(({ const Value t196907 = T6_83506; ({ const Value t196908[] = {Value((40.0 + e_83520))}; invoke(t196907, NM(61), SITE(124353), t196908, uint32_t(1)); }); }), Value(0.24), 0); !t196909 ? Value(t196909) : Value(e_83520); }))) { (void)({ const Value t196910[] = {K2_83504, P15_83521, get(T6_83506, NM(484), SITE(124354)), ({ Value t196911 = get(i_83505, NM(516), SITE(124355)); add(t196911, Value(e_83520)); }), made(SHAPE(524), {Value((-3.0)), Value(6.2), lit8_83508, Value(false)})}; call(G.tinhouse_7712, undefined, t196910, uint32_t(5)); });
 } else { (void)({ const Value t196912[] = {K2_83504, P15_83521, get(T6_83506, NM(484), SITE(124356)), ({ Value t196913 = get(i_83505, NM(516), SITE(124357)); add(t196913, Value((e_83520 * 3.0))); }), made(SHAPE(2054), {Value((2.1 + (0.7 * num(({ const Value t196914 = T6_83506; ({ const Value t196915[] = {Value((50.0 + e_83520))}; invoke(t196914, NM(61), SITE(124358), t196915, uint32_t(1)); }); }))))), (less(({ const Value t196916 = T6_83506; ({ const Value t196917[] = {Value((60.0 + e_83520))}; invoke(t196916, NM(61), SITE(124359), t196917, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83509 : ({ 0.0; undefined; })), lit8_83508})}; call(G.rondavel_7711, undefined, t196912, uint32_t(5)); });
 }
}
} }
Value Q6_83512 = ({ const Value t196918[] = {K2_83504, i_83505, T6_83506, Value((f13739(0.0, n3_83507, T6_83506) - 6.0))}; call(G.at9_3141, undefined, t196918, uint32_t(4)); });
if (less(({ const Value t196919 = T6_83506; ({ const Value t196920[] = {Value(3.0)}; invoke(t196919, NM(61), SITE(124360), t196920, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2997(K2_83504, Q6_83512, get(T6_83506, NM(484), SITE(124361)), 0.0, MISSING);
} else {
(void)({ double t196922 = (num(({ Value t196921 = get(i_83505, NM(103), SITE(124362)); add(t196921, Value(f13739(0.0, n3_83507, T6_83506))); })) - 7.0); Value t196923 = get(i_83505, NM(522), SITE(124363)); Value t196924 = get(i_83505, NM(516), SITE(124364)); f3003(K2_83504, TX(13076), Value(t196922), t196923, Value(7.0), t196924, get(T6_83506, NM(484), SITE(124365)), undefined, undefined); });
}
Value W9_83513 = ({ const Value t196925[] = {K2_83504, i_83505, T6_83506, Value((f13739(1.0, n3_83507, T6_83506) - 3.6))}; call(G.at9_3141, undefined, t196925, uint32_t(4)); });
(void)({ const Value t196926[] = {K2_83504, ({ const Value t196927[] = {K2_83504, get(i_83505, NM(516), SITE(124366)), Value(0.0)}; call(G.day10_3104, undefined, t196927, uint32_t(3)); }), Value(function(w13740, "", 0, {W9_83513, T6_83506, i_83505}, 2))}; call(G.show_3106, undefined, t196926, uint32_t(3)); });
Value nite_83514 = ({ const Value t196928[] = {K2_83504, get(i_83505, NM(516), SITE(124367))}; call(G.lamp4_3105, undefined, t196928, uint32_t(2)); });
(void)({ const Value t196929[] = {K2_83504, nite_83514, Value(function(w13741, "", 0, {K2_83504, i_83505, T6_83506, Value(n3_83507)}, 2))}; call(G.show_3106, undefined, t196929, uint32_t(3)); });
(void)({ const Value t196930[] = {K2_83504, Value((1.0 - num(nite_83514))), Value(function(w13742, "", 0, {K2_83504, i_83505, Value(n3_83507), T6_83506}, 2))}; call(G.show_3106, undefined, t196930, uint32_t(3)); });
return undefined;
}
// top3 99475
double f13786(double a2_83777, double h4_83769, Value i_83760) { Globals& G = *now_; 
return ((h4_83769 * (1.0 - (0.28 * Jpow(std::fabs(a2_83777), 1.6)))) + (6.0 * num(({ const Value t197908[] = {get(i_83760, NM(516), SITE(125094)), Value(3.0), Value((a2_83777 * 5.0))}; call(G.noise_269, undefined, t197908, uint32_t(3)); }))));
}
// streetAll 100250
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value land3_84070 = c[0]; Value t198712 = c[1]; if (t198712.undef()) t198712 = TX(2); Value own9_84071 = t198712; 
(void)(own9_84071 = ({ const Value t198713 = own9_84071; ({ const Value t198714[] = {TX(67)}; invoke(t198713, NM(20), SITE(125597), t198714, uint32_t(1)); }); }));
for (Walk t198715(({ const Value t198717 = global(NM(50), SITE(125598)); ({ const Value t198718[] = {get(land3_84070, NM(1485), SITE(125599))}; invoke(t198717, NM(71), SITE(125600), t198718, uint32_t(1)); }); })); t198715.next();) { const Value t198716 = listOf(t198715.now()); Value k_84072 = element(t198716, 0.0); Value f3_84073 = element(t198716, 1.0);
{
Value b_84074 = ({ Value t198720; t198720 = ({ const Value t198721 = get(land3_84070, NM(1192), SITE(125601)); if (t198721.none()) goto L198719; element(t198721, k_84072); }); L198719: t198720; }); Value w_84075 = ({ const Value t198726 = ({ Value t198723; t198723 = ({ const Value t198725 = ({ const Value t198724 = b_84074; if (t198724.none()) goto L198722; get(t198724, NM(111), SITE(125602)); }); if (t198725.none()) goto L198722; element(t198725, 0.0); }); L198722: t198723; }); truthy(t198726) ? t198726 : Value(0.0); }); Value heap5_84076 = ({ const Value t198732 = ({ const Value t198729 = ({ const Value t198728 = ({ const Value t198727 = b_84074; !truthy(t198727) ? t198727 : Value(less(w_84075, Value(7.0), 1)); }); !truthy(t198728) ? t198728 : Value(less(w_84075, Value(130.0), 0)); }); !truthy(t198729) ? t198729 : Value(!equal(get(b_84074, NM(81), SITE(125603)), Value((-1.0)))); }); !truthy(t198732) ? t198732 : Value(!truthy(({ const Value t198730 = own9_84071; ({ const Value t198731[] = {k_84072}; invoke(t198730, NM(443), SITE(125604), t198731, uint32_t(1)); }); }))); });
(void)({ Value t198743 = get(land3_84070, NM(1485), SITE(125607)); ({ const Value t198742 = ({ const Value t198733[] = {f3_84073, ({ const Value t198738 = ({ Value t198735; t198735 = ({ const Value t198736 = b_84074; if (t198736.none()) goto L198734; get(t198736, NM(191), SITE(125605)); }); L198734: t198735; }); truthy(t198738) ? t198738 : Value(((num(({ const Value t198737 = w_84075; truthy(t198737) ? t198737 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t198740; t198740 = ({ const Value t198741 = b_84074; if (t198741.none()) goto L198739; get(t198741, NM(677), SITE(125606)); }); L198739: t198740; }))), Value(function(w13847, "", 0, {heap5_84076, land3_84070, k_84072}, 2))}; call(G.onStreet_3164, undefined, t198733, uint32_t(4)); }); put(t198743, k_84072, t198742); t198742; }); });
}
}
return undefined;
}
// buyers 100387
Value w13852(const Call& c) { (void)c;     Value S44_84090 = c[0]; Value l_84091 = c[1]; 
return ({ const Value t198783 = S44_84090; ({ const Value t198784[] = {Value(function(w13853, "", 0, {l_84091, S44_84090}, 2))}; invoke(t198783, NM(233), SITE(125629), t198784, uint32_t(1)); }); });
}
// fleet 102490
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85093 = c[0]; Value i_85094 = c[1]; Value T6_85095 = c[2]; 
const Value t201327 = T6_85095; needObject(t201327); Value r4_85096 = get(t201327, NM(61), SITE(127096)); const Value t201328 = K2_85093; needObject(t201328); Value c2_85097 = get(t201328, NM(186), SITE(127097)); Value css12_85098 = get(t201328, NM(479), SITE(127098)); Value L5_85099 = get(t201328, NM(207), SITE(127099)); double n3_85100 = 5.0;
{ double j_85101 = 0.0;
for (; (j_85101 < n3_85100); (j_85101 = (j_85101 + 1.0))) {
{
Value z_85102 = ({ Value t201330 = get(i_85094, NM(522), SITE(127100)); add(t201330, Value((truthy(double(i32(j_85101) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_85103 = ({ Value t201331 = get(K2_85093, NM(116), SITE(127101)); (num(t201331) / num(add(z_85102, get(K2_85093, NM(517), SITE(127102))))); }); Value P15_85104 = ({ const Value t201332[] = {K2_85093, ({ const Value t201333 = K2_85093; ({ const Value t201334[] = {({ Value t201337 = ({ Value t201335 = get(i_85094, NM(103), SITE(127103)); add(t201335, Value(((j_85101 - (n3_85100 / 2.0)) * 21.0))); }); add(t201337, Value((6.0 * num(({ const Value t201336[] = {Value(j_85101)}; call(r4_85096, undefined, t201336, uint32_t(1)); }))))); }), z_85102}; invoke(t201333, NM(523), SITE(127104), t201334, uint32_t(2)); }); }), ({ Value t201341 = ({ const Value t201338 = K2_85093; ({ const Value t201339[] = {Value(0.0), z_85102}; invoke(t201338, NM(524), SITE(127105), t201339, uint32_t(2)); }); }); add(t201341, Value((std::sin(({ double t201340 = (num(get(K2_85093, NM(507), SITE(127106))) * 0.8); (t201340 + (j_85101 * 2.0)); })) * 0.5))); }), Value(m3_85103), get(T6_85095, NM(49), SITE(127107)), Value((less(({ const Value t201342[] = {Value((10.0 + j_85101))}; call(r4_85096, undefined, t201342, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t201332, uint32_t(6)); });
(void)({ const double t201343 = 0.9; set(c2_85097, NM(290), Value(t201343), SITE(127108)); t201343; });
(void)({ const Value t201344[] = {K2_85093, ({ const Value t201345 = P15_85104; ({ const Value t201346[] = {Value(0.0)}; invoke(t201345, NM(481), SITE(127109), t201346, uint32_t(1)); }); }), ({ const Value t201347 = P15_85104; ({ const Value t201348[] = {Value(0.0)}; invoke(t201347, NM(485), SITE(127110), t201348, uint32_t(1)); }); }), Value((13.0 * m3_85103)), Value((0.8 * m3_85103))}; call(G.mirrorOf_3255, undefined, t201344, uint32_t(5)); });
(void)({ const Value t201349 = P15_85104; ({ const Value t201350[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t201351 = T6_85095; ({ const Value t201352[] = {({ Value t201354 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t201354, double(i32((num(({ const Value t201353[] = {Value((20.0 + j_85101))}; call(r4_85096, undefined, t201353, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t201351, NM(484), SITE(127111), t201352, uint32_t(1)); }); })}; invoke(t201349, NM(722), SITE(127112), t201350, uint32_t(2)); }); });
(void)({ const Value t201355 = P15_85104; ({ const Value t201356[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t201357 = T6_85095; ({ const Value t201358[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t201357, NM(484), SITE(127113), t201358, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_85103)))}; invoke(t201355, NM(210), SITE(127114), t201356, uint32_t(3)); }); });
(void)({ const Value t201359 = P15_85104; ({ const Value t201360[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t201361 = T6_85095; ({ const Value t201362[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t201361, NM(484), SITE(127115), t201362, uint32_t(1)); }); })}; invoke(t201359, NM(488), SITE(127116), t201360, uint32_t(5)); }); });
(void)({ const Value t201363 = P15_85104; ({ const Value t201364[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t201365 = T6_85095; ({ const Value t201366[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t201365, NM(484), SITE(127117), t201366, uint32_t(1)); }); })}; invoke(t201363, NM(488), SITE(127118), t201364, uint32_t(5)); }); });
(void)({ const Value t201367 = P15_85104; ({ const Value t201368[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201369[] = {K2_85093, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201369, uint32_t(3)); })}; invoke(t201367, NM(488), SITE(127119), t201368, uint32_t(5)); }); });
(void)({ const Value t201370 = P15_85104; ({ const Value t201371[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201372[] = {K2_85093, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201372, uint32_t(3)); })}; invoke(t201370, NM(488), SITE(127120), t201371, uint32_t(5)); }); });
(void)({ const Value t201373 = P15_85104; ({ const Value t201374[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t201373, NM(210), SITE(127121), t201374, uint32_t(3)); }); });
(void)({ const Value t201375 = P15_85104; ({ const Value t201376[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t201377 = (num(get(K2_85093, NM(507), SITE(127122))) * 3.0); (t201377 + j_85101); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t201378 = T6_85095; ({ const Value t201379[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t201378, NM(484), SITE(127123), t201379, uint32_t(1)); }); }), Value(false)}; invoke(t201375, NM(487), SITE(127124), t201376, uint32_t(3)); }); });
(void)({ const Value t201380 = P15_85104; ({ const Value t201381[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t201382 = T6_85095; ({ const Value t201383[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t201382, NM(484), SITE(127125), t201383, uint32_t(1)); }); })}; invoke(t201380, NM(349), SITE(127126), t201381, uint32_t(4)); }); });
(void)({ const Value t201384 = P15_85104; ({ const Value t201385[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t201386 = T6_85095; ({ const Value t201387[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t201386, NM(484), SITE(127127), t201387, uint32_t(1)); }); }), Value(false)}; invoke(t201384, NM(349), SITE(127128), t201385, uint32_t(5)); }); });
if (less(get(L5_85099, NM(65), SITE(127129)), Value(0.01), 1)) {
(void)({ const Value t201388[] = {K2_85093, P15_85104, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_85101, 2.0)) ? G.WARM15_3189 : get(G.NEON3_3193, NM(97), SITE(127130))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t201388, uint32_t(6)); });
}
}
} }
{ double j_85105 = 0.0;
for (; (j_85105 < 3.0); (j_85105 = (j_85105 + 1.0))) {
{
double z_85106 = (num(get(i_85094, NM(522), SITE(127131))) - 45.0); Value P15_85107 = ({ const Value t201390[] = {K2_85093, ({ const Value t201391 = K2_85093; ({ const Value t201392[] = {Value(({ double t201395 = ({ double t201393 = (num(get(i_85094, NM(103), SITE(127132))) - 14.0); (t201393 + (j_85105 * 14.0)); }); (t201395 + (6.0 * std::sin(({ double t201394 = (num(get(K2_85093, NM(507), SITE(127133))) * 0.05); (t201394 + j_85105); })))); })), Value(z_85106)}; invoke(t201391, NM(523), SITE(127134), t201392, uint32_t(2)); }); }), ({ const Value t201396 = K2_85093; ({ const Value t201397[] = {Value(0.0), Value(z_85106)}; invoke(t201396, NM(524), SITE(127135), t201397, uint32_t(2)); }); }), Value(({ Value t201398 = get(K2_85093, NM(116), SITE(127136)); (num(t201398) / num(add(Value(z_85106), get(K2_85093, NM(517), SITE(127137))))); })), get(T6_85095, NM(49), SITE(127138))}; call(G.pen5_3198, undefined, t201390, uint32_t(5)); });
(void)({ const Value t201399 = P15_85107; ({ const Value t201400[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t201401 = T6_85095; ({ const Value t201402[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t201401, NM(484), SITE(127139), t201402, uint32_t(1)); }); })}; invoke(t201399, NM(722), SITE(127140), t201400, uint32_t(2)); }); });
}
} }
(void)({ css12_85098; undefined; });
return undefined;
}
// glasshouses 104682
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86118 = c[0]; Value i_86119 = c[1]; Value T6_86120 = c[2]; 
const Value t204381 = T6_86120; needObject(t204381); Value r4_86121 = get(t204381, NM(61), SITE(129059)); const Value t204382 = K2_86118; needObject(t204382); Value L5_86122 = get(t204382, NM(207), SITE(129060)); Value c2_86123 = get(t204382, NM(186), SITE(129061)); Value P15_86124 = ({ const Value t204383[] = {K2_86118, T6_86120}; call(G.P0_3278, undefined, t204383, uint32_t(2)); }); double n3_86125 = 9.0;
{ double y_86126 = 2.0;
for (; (y_86126 >= 0.0); (y_86126 = (y_86126 - 1.0))) {
{
double b_86127 = (y_86126 * 3.4);
{ double e_86128 = 0.0;
for (; (e_86128 < n3_86125); (e_86128 = (e_86128 + 1.0))) {
{
double a2_86129 = ({ double t204386 = ((e_86128 - (n3_86125 / 2.0)) * 8.4); (t204386 + (y_86126 * 2.0)); }); Value k_86130 = ({ const Value t204387[] = {get(i_86119, NM(516), SITE(129062)), Value(y_86126), Value(e_86128)}; call(G.hash_268, undefined, t204387, uint32_t(3)); }); Value q2_86131 = (less(k_86130, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_86130, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t204388 = P15_86124; ({ const Value t204389[] = {listed({listed({Value(a2_86129), Value(b_86127)}), listed({Value(a2_86129), Value((b_86127 + 2.4))}), listed({Value((a2_86129 + 0.4)), Value((b_86127 + 4.4)), Value((a2_86129 + 4.0)), Value((b_86127 + 4.5))}), listed({Value((a2_86129 + 7.6)), Value((b_86127 + 4.4)), Value((a2_86129 + 8.0)), Value((b_86127 + 2.4))}), listed({Value((a2_86129 + 8.0)), Value(b_86127)})}), ({ const Value t204390 = K2_86118; ({ const Value t204391[] = {({ const Value t204392 = K2_86118; ({ const Value t204393[] = {({ const Value t204394 = K2_86118; ({ const Value t204395[] = {({ const Value t204396 = L5_86122; ({ const Value t204397[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t204396, NM(193), SITE(129063), t204397, uint32_t(1)); }); }), get(L5_86122, NM(506), SITE(129064)), Value(0.25)}; invoke(t204394, NM(480), SITE(129065), t204395, uint32_t(3)); }); }), q2_86131, Value(({ double t204400 = (0.75 * num(get(L5_86122, NM(65), SITE(129066)))); (t204400 * num(({ const Value t204398 = L5_86122; ({ const Value t204399[] = {k_86130, Value(0.4)}; invoke(t204398, NM(154), SITE(129067), t204399, uint32_t(2)); }); }))); }))}; invoke(t204392, NM(480), SITE(129068), t204393, uint32_t(3)); }); })}; invoke(t204390, NM(479), SITE(129069), t204391, uint32_t(1)); }); })}; invoke(t204388, NM(722), SITE(129070), t204389, uint32_t(2)); }); });
if (less(get(T6_86120, NM(302), SITE(129071)), Value(1.8), 1)) {
(void)({ const Value t204401 = P15_86124; ({ const Value t204402[] = {listed({listed({listed({Value((a2_86129 + 2.6)), Value(b_86127)}), listed({Value((a2_86129 + 2.6)), Value((b_86127 + 4.3))})}), listed({listed({Value((a2_86129 + 5.4)), Value(b_86127)}), listed({Value((a2_86129 + 5.4)), Value((b_86127 + 4.3))})}), listed({listed({Value(a2_86129), Value((b_86127 + 2.4))}), listed({Value((a2_86129 + 8.0)), Value((b_86127 + 2.4))})})}), ({ const Value t204403 = K2_86118; ({ const Value t204404[] = {get(K2_86118, NM(49), SITE(129072)), Value(0.3)}; invoke(t204403, NM(479), SITE(129073), t204404, uint32_t(2)); }); }), Value(0.7)}; invoke(t204401, NM(210), SITE(129074), t204402, uint32_t(3)); }); });
}
(void)({ const Value t204405 = P15_86124; ({ const Value t204406[] = {Value((a2_86129 + 0.5)), Value((b_86127 + 0.1)), Value(7.0), Value(0.9), ({ const Value t204407 = T6_86120; ({ const Value t204408[] = {({ Value t204411 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t204411, Jmod(num(({ double t204410 = ({ double t204409 = e_86128; (t204409 + y_86126); }); add(Value(t204410), get(i_86119, NM(516), SITE(129075))); })), 4.0)); })}; invoke(t204407, NM(484), SITE(129076), t204408, uint32_t(1)); }); }), Value(false)}; invoke(t204405, NM(488), SITE(129077), t204406, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_86122, NM(65), SITE(129078)), Value(0.01), 1)) {
(void)({ const Value t204412[] = {K2_86118, ({ const Value t204413 = P15_86124; ({ const Value t204414[] = {Value(0.0)}; invoke(t204413, NM(481), SITE(129079), t204414, uint32_t(1)); }); }), ({ const Value t204415 = P15_86124; ({ const Value t204416[] = {Value(6.0)}; invoke(t204415, NM(485), SITE(129080), t204416, uint32_t(1)); }); }), Value((40.0 * num(get(T6_86120, NM(302), SITE(129081))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_86122, NM(65), SITE(129082)))))}; call(G.glow3_3199, undefined, t204412, uint32_t(6)); });
}
(void)({ r4_86121; undefined; });
(void)({ c2_86123; undefined; });
return undefined;
}
// P02 105423
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86640 = c[0]; Value T6_86641 = c[1]; Value t205869 = c[2]; if (t205869.undef()) t205869 = Value(1.0); Value dir_86642 = t205869; Value t205870 = c[3]; if (t205870.undef()) t205870 = Value(1.0); Value up6_86643 = t205870; 
(void)({ const double t205871 = 0.9; set(get(K2_86640, NM(186), SITE(130014)), NM(290), Value(t205871), SITE(130015)); t205871; });
return ({ const Value t205872[] = {K2_86640, get(T6_86641, NM(481), SITE(130016)), add(get(T6_86641, NM(8), SITE(130017)), up6_86643), get(T6_86641, NM(302), SITE(130018)), get(T6_86641, NM(49), SITE(130019)), dir_86642}; call(G.pen5_3198, undefined, t205872, uint32_t(6)); });
}
// shadow2 105433
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86652 = c[0]; Value P15_86653 = c[1]; Value l_86654 = c[2]; Value t205885 = c[3]; if (t205885.undef()) t205885 = Value(0.13); Value a2_86655 = t205885; 
if (less(get(get(K2_86652, NM(207), SITE(130032)), NM(501), SITE(130033)), Value(0.05), 1)) {
(void)({ const Value t205886[] = {({ const Value t205887[] = {K2_86652}; call(G.sunSide_1027, undefined, t205887, uint32_t(1)); }), Value(function(w14240, "", 2, {P15_86653, l_86654, K2_86652, a2_86655}, 2))}; call(G.halves_1028, undefined, t205886, uint32_t(2)); });
}
return undefined;
}
// runners 106669
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87312 = c[0]; Value q2_87313 = c[1]; Value T6_87314 = c[2]; 
double dir_87315 = (less(({ const Value t207796 = T6_87314; ({ const Value t207797[] = {Value(1.0)}; invoke(t207796, NM(61), SITE(131104), t207797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207799 = listOf(({ const Value t207798[] = {K2_87312, T6_87314, Value(4.6), Value(38.0)}; call(G.pace2_3342, undefined, t207798, uint32_t(4)); })); Value u_87316 = element(t207799, 0.0); Value a2_87317 = element(t207799, 1.0); double n3_87318 = (4.0 + double(i32((num(({ const Value t207800 = T6_87314; ({ const Value t207801[] = {Value(2.0)}; invoke(t207800, NM(61), SITE(131105), t207801, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_87319 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t207802[] = {K2_87312, a2_87317, Value(function(w14339, "", 0, {Value(n3_87318), K2_87312, q2_87313, Value(dir_87315), u_87316, S44_87319}, 2))}; call(G.faded_3343, undefined, t207802, uint32_t(3)); });
return undefined;
}
// cococlimb 106803
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87410 = c[0]; Value q2_87411 = c[1]; Value T6_87412 = c[2]; 
Value f3_87413 = get(T6_87412, NM(204), SITE(131308)); double H7_87414 = 11.0; Value P15_87415 = ({ const Value t208072[] = {K2_87410, get(T6_87412, NM(7), SITE(131309)), get(T6_87412, NM(8), SITE(131310)), get(T6_87412, NM(302), SITE(131311)), get(T6_87412, NM(190), SITE(131312))}; call(G.pen5_3198, undefined, t208072, uint32_t(5)); }); const Value t208073 = K2_87410; needObject(t208073); Value c2_87416 = get(t208073, NM(186), SITE(131313)); Value g_87417 = element(get(get(K2_87410, NM(508), SITE(131314)), NM(3336), SITE(131315)), 2.0); double u_87418 = (0.46 + (0.38 * std::sin(({ double t208076 = (num(get(K2_87410, NM(507), SITE(131316))) * 0.08); (t208076 + (6.0 * num(({ const Value t208074 = T6_87412; ({ const Value t208075[] = {Value(1.0)}; invoke(t208074, NM(61), SITE(131317), t208075, uint32_t(1)); }); })))); })))); double y_87419 = ((H7_87414 * 0.8) * u_87418); double s2_87420 = (0.1 * std::sin((num(get(K2_87410, NM(507), SITE(131318))) * 1.5))); Value tr_87421 = ({ const Value t208077 = get(g_87417, NM(52), SITE(131319)); truthy(t208077) ? t208077 : null; }); double X_87422 = (truthy(tr_87421) ? (num(({ const Value t208078[] = {Value((num(({ Value t208081 = element(element(tr_87421, 0.0), 0.0); add(t208081, element(({ const Value t208079 = tr_87421; ({ const Value t208080[] = {Value((-1.0))}; invoke(t208079, NM(81), SITE(131320), t208080, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t208082 = element(element(tr_87421, double(i32((num(lengthOf(tr_87421, SITE(131321))) / 2.0)) | i32(0.0))), 0.0); add(t208082, element(element(tr_87421, (double(i32((num(lengthOf(tr_87421, SITE(131322))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87418)}; call(G.mix3_265, undefined, t208078, uint32_t(3)); })) * H7_87414) : 0.0);
(void)({ const Value t208083 = c2_87416; invoke(t208083, NM(119), SITE(131323), nullptr, uint32_t(0)); });
(void)({ const Value t208084 = K2_87410; ({ const Value t208085[] = {c2_87416, g_87417, get(T6_87412, NM(7), SITE(131324)), get(T6_87412, NM(8), SITE(131325)), Value((H7_87414 * num(get(T6_87412, NM(302), SITE(131326)))))}; invoke(t208084, NM(509), SITE(131327), t208085, uint32_t(5)); }); });
(void)({ const Value t208087 = ({ const Value t208086[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87413, undefined, t208086, uint32_t(1)); }); set(c2_87416, NM(27), t208087, SITE(131328)); t208087; });
(void)({ const Value t208088 = c2_87416; invoke(t208088, NM(204), SITE(131329), nullptr, uint32_t(0)); });
(void)({ const Value t208091 = ({ const Value t208089 = K2_87410; ({ const Value t208090[] = {get(K2_87410, NM(49), SITE(131330)), Value(0.5)}; invoke(t208089, NM(479), SITE(131331), t208090, uint32_t(2)); }); }); set(c2_87416, NM(289), t208091, SITE(131332)); t208091; });
(void)({ const Value t208092 = c2_87416; invoke(t208092, NM(291), SITE(131333), nullptr, uint32_t(0)); });
if (truthy(tr_87421)) {
{
(void)({ const Value t208093 = c2_87416; invoke(t208093, NM(119), SITE(131334), nullptr, uint32_t(0)); });
(void)({ const Value t208094 = K2_87410; ({ const Value t208095[] = {c2_87416, tr_87421, get(T6_87412, NM(7), SITE(131335)), get(T6_87412, NM(8), SITE(131336)), Value((H7_87414 * num(get(T6_87412, NM(302), SITE(131337)))))}; invoke(t208094, NM(509), SITE(131338), t208095, uint32_t(5)); }); });
(void)({ const Value t208097 = ({ const Value t208096[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87413, undefined, t208096, uint32_t(1)); }); set(c2_87416, NM(27), t208097, SITE(131339)); t208097; });
(void)({ const Value t208098 = c2_87416; invoke(t208098, NM(204), SITE(131340), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t208099 = P15_87415; ({ const Value t208100[] = {listed({listed({listed({Value((X_87422 + 0.2)), Value((y_87419 + 0.8))}), listed({Value((X_87422 + 0.44)), Value(((y_87419 + 0.4) + s2_87420))}), listed({Value((X_87422 + 0.16)), Value((y_87419 + s2_87420))})}), listed({listed({Value((X_87422 + 0.3)), Value((y_87419 + 1.3))}), listed({Value((X_87422 + 0.1)), Value(((y_87419 + 1.6) + s2_87420))})})}), ({ const Value t208101[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87413, undefined, t208101, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87412, NM(302), SITE(131341))))))}; invoke(t208099, NM(210), SITE(131342), t208100, uint32_t(3)); }); });
(void)({ const Value t208102 = P15_87415; ({ const Value t208103[] = {listed({listed({Value((X_87422 + 0.16)), Value((y_87419 + 0.8))}), listed({Value((X_87422 + 0.2)), Value((y_87419 + 1.4))}), listed({Value((X_87422 + 0.46)), Value((y_87419 + 1.4))}), listed({Value((X_87422 + 0.42)), Value((y_87419 + 0.8))})}), ({ const Value t208104[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87413, undefined, t208104, uint32_t(1)); })}; invoke(t208102, NM(487), SITE(131343), t208103, uint32_t(2)); }); });
(void)({ const Value t208105 = P15_87415; ({ const Value t208106[] = {Value((X_87422 + 0.3)), Value((y_87419 + 1.56)), Value(0.12), ({ const Value t208107[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87413, undefined, t208107, uint32_t(1)); })}; invoke(t208105, NM(349), SITE(131344), t208106, uint32_t(4)); }); });
{ double e_87423 = 0.0;
for (; (e_87423 < 4.0); (e_87423 = (e_87423 + 1.0))) {
(void)({ const Value t208109 = P15_87415; ({ const Value t208110[] = {Value((1.6 + (e_87423 * 0.36))), Value(0.17), Value(0.17), ({ const Value t208111[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87413, undefined, t208111, uint32_t(1)); })}; invoke(t208109, NM(349), SITE(131345), t208110, uint32_t(4)); }); });
} }
(void)({ const Value t208112 = K2_87410; ({ const Value t208113[] = {add(get(q2_87411, NM(103), SITE(131346)), Value(3.6)), get(q2_87411, NM(522), SITE(131347)), ({ Obj* t208114 = object(2); copyInto(t208114, ({ const Value t208115 = K2_87410; ({ const Value t208116[] = {get(q2_87411, NM(532), SITE(131348))}; invoke(t208115, NM(578), SITE(131349), t208116, uint32_t(1)); }); })); t208114->put(NM(370), Value((-1.0))); Value{t208114}; })}; invoke(t208112, NM(579), SITE(131350), t208113, uint32_t(3)); }); });
return undefined;
}
// plain6 106888
Value w14372(const Call& c) { (void)c;     Value t208243 = c[0]; if (t208243.undef()) t208243 = Value(object()); const Value t208244 = t208243; needObject(t208244); Value t208245 = get(t208244, NM(433), SITE(131423)); if (t208245.undef()) t208245 = Value(260.0); Value low9_87493 = t208245; Value t208246 = get(t208244, NM(3337), SITE(131424)); if (t208246.undef()) t208246 = Value(1.4); Value bumps_87494 = t208246; Value t208247 = get(t208244, NM(898), SITE(131425)); if (t208247.undef()) t208247 = Value(0.002); Value lift6_87495 = t208247; 
return Value(function(w14373, "", 5, {bumps_87494, lift6_87495, low9_87493}, 2));
}
// dry 107289
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value d_87605 = c[0]; 
return Value(((0.3 * num(({ const Value t208358[] = {d_87605}; call(G.green3_3348, undefined, t208358, uint32_t(1)); }))) - 0.05));
}
// species 107352
Value w14401(const Call& c) { (void)c;     Value r4_87607 = c[0]; 
return (less(r4_87607, Value(0.3), 0) ? listed({TX(2178), Value(6.0), Value(10.0)}) : (less(r4_87607, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87607, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87607, Value(0.9), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// species 107789
Value w14415(const Call& c) { (void)c;     Value r4_87622 = c[0]; Value d_87623 = c[1]; 
return (less(d_87623, Value(5.0), 0) ? (less(r4_87622, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87622, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87622, Value(0.3), 0) ? listed({TX(2017), Value(0.6), Value(1.4)}) : (less(r4_87622, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87622, Value(0.8), 0) ? listed({TX(504), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// function 108318
Value w14448(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87698 = c.fn->held_()[0]; const Value S44_87697 = c.fn->held_()[1]; const Value mat5_87699 = c.fn->held_()[2];   
(void)({ const Value t208603 = P15_87698; ({ const Value t208604[] = {({ const Value t208605 = global(NM(122), SITE(131572)); ({ const Value t208606[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14449, "", 2, {S44_87697}, 2))}; invoke(t208605, NM(123), SITE(131573), t208606, uint32_t(2)); }); }), ({ const Value t208607[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87699, undefined, t208607, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87697, NM(302), SITE(131574))))))}; invoke(t208603, NM(210), SITE(131575), t208604, uint32_t(3)); }); });
(void)({ const Value t208608 = P15_87698; ({ const Value t208609[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t208610[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87699, undefined, t208610, uint32_t(1)); })}; invoke(t208608, NM(488), SITE(131576), t208609, uint32_t(5)); }); });
(void)({ const Value t208611 = S44_87697; ({ const Value t208612[] = {Value((-1.3)), made(SHAPE(2072), {Value(0.1), TX(1080), Value(1.0)})}; invoke(t208611, NM(579), SITE(131577), t208612, uint32_t(2)); }); });
(void)({ const Value t208613[] = {S44_87697, Value(2.6), Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.sit_3381, undefined, t208613, uint32_t(4)); });
return undefined;
}
// ground 108940
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value d_87992 = c[0]; 
return ({ const Value t209253[] = {d_87992, Value(26.0), Value(1.0)}; call(G.rice_3204, undefined, t209253, uint32_t(3)); });
}
// function 110497
Value w14630(const Call& c) { (void)c;   const double w_88500 = num(c.fn->held_()[0]);  Value __88503 = c[0]; Value e_88504 = c[1]; 
return listed({listed({Value(((((-w_88500) / 2.0) - 2.0) + ((num(e_88504) * (w_88500 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88500) / 2.0) - 2.0) + ((num(e_88504) * (w_88500 + 4.0)) / 6.0))), Value(3.4)})});
}
// spiraltower 110608
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88566 = c[0]; Value i_88567 = c[1]; Value T6_88568 = c[2]; 
Value P15_88569 = ({ const Value t210823[] = {K2_88566, i_88567, T6_88568}; call(G.begin_3445, undefined, t210823, uint32_t(3)); }); Value q2_88570 = ({ const Value t210824 = T6_88568; ({ const Value t210825[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210824, NM(484), SITE(132815), t210825, uint32_t(1)); }); });
(void)({ const Value t210826 = P15_88569; ({ const Value t210827[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88570, Value(Jmax(1.6, (0.9 * num(get(P15_88569, NM(302), SITE(132816))))))}; invoke(t210826, NM(210), SITE(132817), t210827, uint32_t(3)); }); });
(void)({ const Value t210828 = P15_88569; ({ const Value t210829[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88570, Value(Jmax(1.1, (0.7 * num(get(P15_88569, NM(302), SITE(132818))))))}; invoke(t210828, NM(210), SITE(132819), t210829, uint32_t(3)); }); });
(void)({ const Value t210830 = P15_88569; ({ const Value t210831[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88570}; invoke(t210830, NM(488), SITE(132820), t210831, uint32_t(5)); }); });
(void)({ const Value t210832 = P15_88569; ({ const Value t210833[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88570}; invoke(t210832, NM(488), SITE(132821), t210833, uint32_t(5)); }); });
(void)({ const Value t210834 = P15_88569; ({ const Value t210835[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88570}; invoke(t210834, NM(488), SITE(132822), t210835, uint32_t(5)); }); });
(void)({ const Value t210836 = P15_88569; ({ const Value t210837[] = {({ const Value t210838 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210839[] = {Value(function(w14640, "", 1, {}, 2))}; invoke(t210838, NM(16), SITE(132823), t210839, uint32_t(1)); }); })}; invoke(t210836, NM(210), SITE(132824), t210837, uint32_t(1)); }); });
return undefined;
}
// function 110615
Value w14640(const Call& c) { (void)c;     Value x_88571 = c[0]; 
return listed({listed({x_88571, Value(19.6)}), listed({x_88571, Value(22.0)})});
}
// function 110782
Value w14653(const Call& c) { (void)c;   const Value time_88671 = c.fn->held_()[0]; const double R6_88679 = num(c.fn->held_()[1]);  Value __88689 = c[0]; Value e_88690 = c[1]; 
double a2_88691 = ({ double t211357 = ((num(e_88690) / 8.0) * M_PI); (t211357 + (num(time_88671) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88679 * std::cos(a2_88691)))), Value((27.0 - (R6_88679 * std::sin(a2_88691))))}), listed({Value((50.0 + (R6_88679 * std::cos(a2_88691)))), Value((27.0 + (R6_88679 * std::sin(a2_88691))))})});
}
// whitebirds 111359
Value w14707(const Call& c) { (void)c;     Value K2_89102 = c[0]; Value q2_89103 = c[1]; Value T6_89104 = c[2]; 
double n3_89105 = (5.0 + double(i32((num(({ const Value t212507 = T6_89104; ({ const Value t212508[] = {Value(1.0)}; invoke(t212507, NM(61), SITE(133887), t212508, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_89106 = 0.0;
for (; (j_89106 < n3_89105); (j_89106 = (j_89106 + 1.0))) {
(void)({ const Value t212510 = K2_89102; ({ const Value t212511[] = {(less(({ const Value t212512 = T6_89104; ({ const Value t212513[] = {Value((40.0 + j_89106))}; invoke(t212512, NM(61), SITE(133888), t212513, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1019)), ({ Value t212516 = get(q2_89103, NM(103), SITE(133889)); add(t212516, Value(((num(({ const Value t212514 = T6_89104; ({ const Value t212515[] = {Value((3.0 + j_89106))}; invoke(t212514, NM(61), SITE(133890), t212515, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t212519 = get(q2_89103, NM(522), SITE(133891)); (num(t212519) - (3.0 * num(({ const Value t212517 = T6_89104; ({ const Value t212518[] = {Value((14.0 + j_89106))}; invoke(t212517, NM(61), SITE(133892), t212518, uint32_t(1)); }); })))); })), made(SHAPE(1933), {Value((less(({ const Value t212520 = T6_89104; ({ const Value t212521[] = {Value((24.0 + j_89106))}; invoke(t212520, NM(61), SITE(133893), t212521, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t212510, NM(1161), SITE(133894), t212511, uint32_t(4)); }); });
} }
return undefined;
}
// function 112859
Value w14806(const Call& c) { (void)c;     Value __89683 = c[0]; Value e_89684 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89684) * 0.09))), Value((0.5 + (num(e_89684) * 0.5)))}), listed({Value((19.7 - (num(e_89684) * 0.09))), Value((0.5 + (num(e_89684) * 0.5)))})});
}
// warm11 114438
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_90682 = c[0]; 
return ({ const Value t217210 = ({ const Value t217209[] = {e_90682}; call(G.fair3_3585, undefined, t217209, uint32_t(1)); }); !truthy(t217210) ? t217210 : Value(less(get(get(e_90682, NM(504), SITE(136537)), NM(608), SITE(136538)), Value(19.0), 1)); });
}
// function 114929
Value w15003(const Call& c) { (void)c;     Value e_90753 = c[0]; 
return Value(less(get(e_90753, NM(65), SITE(136572)), Value(0.3), 1));
}
// box 115825
Value w15079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90972 = c[0]; Value y_90973 = c[1]; Value w_90974 = c[2]; Value h4_90975 = c[3]; Value v_90976 = c[4]; Value t217590 = c[5]; if (t217590.undef()) t217590 = Value(0.34); Value s2_90977 = t217590; 
const Value t217591 = self; needObject(t217591); Value c2_90978 = get(t217591, NM(186), SITE(136850));
if (truthy(v_90976)) {
{
(void)({ const Value t217596 = (!truthy(({ const Value t217594 = global(NM(122), SITE(136852)); ({ const Value t217595[] = {v_90976}; invoke(t217594, NM(773), SITE(136853), t217595, uint32_t(1)); }); })) ? v_90976 : ({ const Value t217592 = self; ({ const Value t217593[] = {v_90976}; invoke(t217592, NM(779), SITE(136851), t217593, uint32_t(1)); }); })); set(c2_90978, NM(27), t217596, SITE(136854)); t217596; });
(void)({ const Value t217597 = c2_90978; ({ const Value t217598[] = {x_90972, y_90973, w_90974, h4_90975}; invoke(t217597, NM(46), SITE(136855), t217598, uint32_t(4)); }); });
}
}
if (truthy(s2_90977)) {
{
(void)({ const Value t217599 = self; ({ const Value t217600[] = {(equal(s2_90977, Value(true)) ? Value(0.34) : s2_90977)}; invoke(t217599, NM(190), SITE(136856), t217600, uint32_t(1)); }); });
(void)({ const Value t217601 = c2_90978; ({ const Value t217602[] = {x_90972, y_90973, w_90974, h4_90975}; invoke(t217601, NM(607), SITE(136857), t217602, uint32_t(4)); }); });
}
}
return undefined;
}
// function 116989
Value w15215(const Call& c) { (void)c;   const Value e_91680 = c.fn->held_()[0];  Value q2_91682 = c[0]; 
return Value(equal(element(q2_91682, 0.0), e_91680));
}
// tramsAt 117106
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91705 = c[0]; Value z_91706 = c[1]; Value time_91707 = c[2]; 
Value a2_91708 = ({ const Value t219197 = Q6_91705; ({ const Value t219198[] = {z_91706}; invoke(t219197, NM(60), SITE(137672), t219198, uint32_t(1)); }); }); Value b_91709 = ({ const Value t219199 = Q6_91705; ({ const Value t219200[] = {z_91706}; invoke(t219199, NM(129), SITE(137673), t219200, uint32_t(1)); }); }); double T6_91710 = Jmax(900.0, ((num(b_91709) - num(a2_91708)) + 80.0)); double n3_91711 = Jmax(1.0, Jround((T6_91710 / 700.0))); Value l_91712 = Value(array());
{ double j_91713 = 0.0;
for (; (j_91713 < 2.0); (j_91713 = (j_91713 + 1.0))) {
{ double i_91714 = 0.0;
for (; (i_91714 < n3_91711); (i_91714 = (i_91714 + 1.0))) {
{
double u_91715 = (num(({ const Value t219203[] = {({ Value t219205 = ({ Value t219204 = add(time_91707, Value(((j_91713 * T6_91710) / 21.0))); add(t219204, Value(Jmod(num(get(Q6_91705, NM(516), SITE(137674))), 60.0))); }); add(t219205, Value((((i_91714 * T6_91710) / n3_91711) / 10.5))); }), Value(10.5), Value(T6_91710)}; call(G.flow_3707, undefined, t219203, uint32_t(3)); })) - 40.0);
(void)({ const Value t219206 = l_91712; ({ const Value t219207[] = {made(SHAPE(2173), {(truthy(j_91713) ? Value((num(b_91709) - u_91715)) : add(a2_91708, Value(u_91715))), Value((truthy(j_91713) ? (-1.0) : 1.0)), Value(j_91713)})}; invoke(t219206, NM(2), SITE(137675), t219207, uint32_t(1)); }); });
}
} }
} }
return l_91712;
}
// p 119650
Value f15333(Value z_92052, Value h4_92053, Value d_92054, Value K2_92048, Value X_92049, Value G23_92050) { if (missing(d_92054)) d_92054 = Value(0.0); 
return listed({({ const Value t219893 = K2_92048; ({ const Value t219894[] = {add(X_92049, d_92054), z_92052}; invoke(t219893, NM(523), SITE(138086), t219894, uint32_t(2)); }); }), ({ const Value t219895 = K2_92048; ({ const Value t219896[] = {add(G23_92050, h4_92053), z_92052}; invoke(t219895, NM(524), SITE(138087), t219896, uint32_t(2)); }); })});
}
Value w15333(const Call& c) { (void)c; const Value K2_92048 = c.fn->held_()[0]; const Value X_92049 = c.fn->held_()[1]; const Value G23_92050 = c.fn->held_()[2]; return Value(f15333(c[0], c[1], c[2], K2_92048, X_92049, G23_92050)); }
// function 122094
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value v_93031 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_93031) * G.WHITER_3905))));
}
// function 122388
Value w15563(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93316 = c.fn->held_()[0]; const Value n3_93314 = c.fn->held_()[1]; const Value wide4_93315 = c.fn->held_()[2]; const Value lay5_93320 = c.fn->held_()[3]; const Value high4_93317 = c.fn->held_()[4]; const Value rx_93318 = c.fn->held_()[5]; const Value ry_93319 = c.fn->held_()[6];  Value s2_93321 = c[0]; 
Value fork3_93322 = add(low9_93316, Value(0.06)); Value m3_93323 = listed({({ const Value t223018[] = {Value(0.0), Value(0.0), Value(0.0), fork3_93322, Value(0.03), Value(0.022)}; call(G.stick3_3208, undefined, t223018, uint32_t(6)); })}); Value bark2_93324 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_93322}), listed({Value((-0.008)), add(fork3_93322, Value(0.1))}), listed({Value(0.008), add(fork3_93322, Value(0.1))}), listed({Value(0.022), fork3_93322}), listed({Value(0.034), Value(0.0)})});
{ double i_93327 = 0.0;
for (; less(Value(i_93327), n3_93314, 0); (i_93327 = (i_93327 + 1.0))) {
{
Value a2_93328 = add(Value((i_93327 * 2.4)), s2_93321); double q2_93329 = std::sqrt(((i_93327 + 0.5) / num(n3_93314))); double x_93330 = ({ double t223020 = ((std::cos(num(a2_93328)) * num(wide4_93315)) * q2_93329); (t223020 * (truthy(lay5_93320) ? 1.0 : 0.92)); }); Value y_93331 = ({ const Value t223021[] = {add(low9_93316, Value(0.1)), high4_93317, Value((0.5 + ((0.5 * std::sin(num(a2_93328))) * q2_93329)))}; call(G.mix3_265, undefined, t223021, uint32_t(3)); });
(void)({ const Value t223022 = m3_93323; ({ const Value t223023[] = {({ const Value t223024[] = {Value(({ double t223025 = (num(s2_93321) * 13.0); (t223025 + i_93327); })), Value(x_93330), y_93331, Value((num(rx_93318) * (0.8 + (0.5 * num(({ const Value t223026[] = {s2_93321, Value(i_93327)}; call(G.hash_268, undefined, t223026, uint32_t(2)); })))))), Value((num(ry_93319) * (0.8 + (0.5 * num(({ const Value t223027[] = {s2_93321, Value(i_93327), Value(2.0)}; call(G.hash_268, undefined, t223027, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3211, undefined, t223024, uint32_t(7)); })}; invoke(t223022, NM(2), SITE(139893), t223023, uint32_t(1)); }); });
}
} }
{ double i_93332 = 0.0;
for (; (i_93332 < 5.0); (i_93332 = (i_93332 + 1.0))) {
{
double x_93333 = (((((i_93332 / 4.0) * 2.0) - 1.0) * num(wide4_93315)) * 0.62);
(void)({ const Value t223029 = m3_93323; ({ const Value t223030[] = {({ const Value t223031[] = {Value(0.0), Value((num(low9_93316) * 0.8)), Value(x_93333), ({ const Value t223032[] = {low9_93316, high4_93317, Value(0.5)}; call(G.mix3_265, undefined, t223032, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3208, undefined, t223031, uint32_t(6)); })}; invoke(t223029, NM(2), SITE(139894), t223030, uint32_t(1)); }); });
}
} }
Value g_93325 = ({ const Value t223033[] = {m3_93323}; call(G.many3_3207, undefined, t223033, uint32_t(1)); }); Value f3_93326 = Value(array());
{ double i_93334 = 0.0;
for (; (i_93334 <= 14.0); (i_93334 = (i_93334 + 1.0))) {
{
double a2_93335 = ((-0.25) + (((M_PI + 0.5) * i_93334) / 14.0));
(void)({ const Value t223035 = f3_93326; ({ const Value t223036[] = {listed({Value(({ double t223038 = (std::cos(a2_93335) * num(add(wide4_93315, Value((num(rx_93318) * 0.6))))); (t223038 * (1.0 - (0.1 * num(({ const Value t223037[] = {s2_93321, Value(i_93334), Value(5.0)}; call(G.hash_268, undefined, t223037, uint32_t(3)); }))))); })), Value(({ double t223041 = (num(add(low9_93316, high4_93317)) / 2.0); (t223041 + ({ double t223040 = (std::sin(a2_93335) * num(add(Value(((num(high4_93317) - num(low9_93316)) / 2.0)), ry_93319))); (t223040 * (1.0 - (0.08 * num(({ const Value t223039[] = {s2_93321, Value(i_93334), Value(6.0)}; call(G.hash_268, undefined, t223039, uint32_t(3)); }))))); })); }))})}; invoke(t223035, NM(2), SITE(139895), t223036, uint32_t(1)); }); });
}
} }
(void)({ const Value t223042 = bark2_93324; set(g_93325, NM(52), t223042, SITE(139896)); t223042; });
(void)({ const double t223043 = 22.0; set(g_93325, NM(56), Value(t223043), SITE(139897)); t223043; });
(void)({ const Value t223045 = ({ Arr* t223044 = array(5); t223044->push(listed({Value(0.025), Value(0.0)})); t223044->push(listed({Value(0.02), low9_93316})); spread(t223044, f3_93326); t223044->push(listed({Value((-0.02)), low9_93316})); t223044->push(listed({Value((-0.025)), Value(0.0)})); Value{t223044}; }); set(g_93325, NM(57), t223045, SITE(139898)); t223045; });
return g_93325;
}
// function 122539
Value w15586(const Call& c) { (void)c;   const Value c2_93445 = c.fn->held_()[0]; const Value at19_93448 = c.fn->held_()[1];  Value p_93454 = c[0]; Value i_93455 = c[1]; 
return ({ const Value t223250 = c2_93445; const Value t223251 = element(t223250, (truthy(i_93455) ? TX(257) : TX(258))); ({ Arr* t223252 = array(1); spread(t223252, ({ const Value t223253[] = {p_93454}; call(at19_93448, undefined, t223253, uint32_t(1)); })); const Value t223252r = call(t223251, t223250, t223252->a, uint32_t(t223252->n)); keep(t223252); t223252r; }); });
}
// kiln 125591
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94196 = c[0]; Value i_94197 = c[1]; Value T6_94198 = c[2]; 
Value P15_94199 = ({ const Value t224769[] = {K2_94196, T6_94198}; call(G.at10_4036, undefined, t224769, uint32_t(2)); }); Value f3_94200 = ({ const Value t224770[] = {K2_94196}; call(G.near6_3195, undefined, t224770, uint32_t(1)); }); Value s2_94201 = get(i_94197, NM(516), SITE(140738)); double n3_94202 = 6.0;
(void)({ const Value t224771 = P15_94199; ({ const Value t224772[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t224773[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_94200, undefined, t224773, uint32_t(1)); })}; invoke(t224771, NM(722), SITE(140739), t224772, uint32_t(2)); }); });
(void)({ const Value t224774 = P15_94199; ({ const Value t224775[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t224776[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94200, undefined, t224776, uint32_t(1)); }), Value(1.2)}; invoke(t224774, NM(210), SITE(140740), t224775, uint32_t(3)); }); });
{ double e_94203 = (n3_94202 - 1.0);
for (; (e_94203 >= 0.0); (e_94203 = (e_94203 - 1.0))) {
{
double a2_94204 = ((-9.0) + (e_94203 * 3.6)); double y_94205 = (e_94203 * 1.1);
(void)({ const Value t224778 = P15_94199; ({ const Value t224779[] = {listed({listed({Value((a2_94204 - 2.0)), Value((y_94205 - 1.0))}), listed({Value((a2_94204 - 2.0)), Value((y_94205 + 1.6)), Value((a2_94204 - 1.0)), Value((y_94205 + 2.4))}), listed({Value((a2_94204 + 0.4)), Value((y_94205 + 3.2)), Value((a2_94204 + 1.7)), Value((y_94205 + 2.2))}), listed({Value((a2_94204 + 2.6)), Value((y_94205 + 1.2)), Value((a2_94204 + 2.6)), Value((y_94205 - 1.0))})}), ({ const Value t224780[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_94200, undefined, t224780, uint32_t(1)); })}; invoke(t224778, NM(722), SITE(140741), t224779, uint32_t(2)); }); });
(void)({ const Value t224781 = P15_94199; ({ const Value t224782[] = {listed({listed({Value((a2_94204 - 0.5)), Value((y_94205 - 0.4))}), listed({Value((a2_94204 - 0.5)), Value((y_94205 + 0.8)), Value((a2_94204 + 0.2)), Value((y_94205 + 0.9))}), listed({Value((a2_94204 + 0.9)), Value((y_94205 + 0.8)), Value((a2_94204 + 0.9)), Value((y_94205 - 0.4))})}), ({ const Value t224783 = K2_94196; ({ const Value t224784[] = {({ const Value t224785 = K2_94196; ({ const Value t224786[] = {({ const Value t224787 = get(K2_94196, NM(207), SITE(140742)); ({ const Value t224788[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t224787, NM(193), SITE(140743), t224788, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t224789 = T6_94198; ({ const Value t224790[] = {Value(1.0)}; invoke(t224789, NM(61), SITE(140744), t224790, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t224785, NM(480), SITE(140745), t224786, uint32_t(3)); }); })}; invoke(t224783, NM(479), SITE(140746), t224784, uint32_t(1)); }); })}; invoke(t224781, NM(722), SITE(140747), t224782, uint32_t(2)); }); });
}
} }
(void)({ const Value t224791 = P15_94199; ({ const Value t224792[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t224793[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_94200, undefined, t224793, uint32_t(1)); })}; invoke(t224791, NM(487), SITE(140748), t224792, uint32_t(2)); }); });
(void)({ const Value t224794 = P15_94199; ({ const Value t224795[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t224796[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94200, undefined, t224796, uint32_t(1)); }), Value(1.4)}; invoke(t224794, NM(210), SITE(140749), t224795, uint32_t(3)); }); });
(void)({ const Value t224797 = P15_94199; ({ const Value t224798[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t224799[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_94200, undefined, t224799, uint32_t(1)); })}; invoke(t224797, NM(488), SITE(140750), t224798, uint32_t(5)); }); });
(void)({ const Value t224800[] = {K2_94196, P15_94199, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_94201, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3977, undefined, t224800, uint32_t(9)); });
{ double y_94206 = 0.0;
for (; (y_94206 < 3.0); (y_94206 = (y_94206 + 1.0))) {
{
(void)({ const Value t224802 = P15_94199; ({ const Value t224803[] = {Value((-24.0)), Value((0.5 + (y_94206 * 0.9))), Value(9.0), Value(0.1), ({ const Value t224804[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94200, undefined, t224804, uint32_t(1)); }), Value(false)}; invoke(t224802, NM(488), SITE(140751), t224803, uint32_t(6)); }); });
{ double e_94207 = 0.0;
for (; (e_94207 < 10.0); (e_94207 = (e_94207 + 1.0))) {
(void)({ const Value t224806 = P15_94199; ({ const Value t224807[] = {listed({listed({Value(((-23.7) + (e_94207 * 0.9))), Value((0.6 + (y_94206 * 0.9)))}), listed({Value(((-23.9) + (e_94207 * 0.9))), Value((1.0 + (y_94206 * 0.9))), Value(((-23.5) + (e_94207 * 0.9))), Value((1.15 + (y_94206 * 0.9)))}), listed({Value(((-23.2) + (e_94207 * 0.9))), Value((1.15 + (y_94206 * 0.9)))}), listed({Value(((-22.9) + (e_94207 * 0.9))), Value((1.0 + (y_94206 * 0.9))), Value(((-23.1) + (e_94207 * 0.9))), Value((0.6 + (y_94206 * 0.9)))})}), ({ const Value t224808[] = {({ Value t224811 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224811, ({ const Value t224809[] = {add(Value(({ double t224810 = (e_94207 * 3.0); (t224810 + y_94206); })), s2_94201), Value(4.0)}; call(G.mod2_3982, undefined, t224809, uint32_t(2)); })); })}; call(f3_94200, undefined, t224808, uint32_t(1)); }), Value(false)}; invoke(t224806, NM(722), SITE(140752), t224807, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 126617
Value w15805(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94823 = c.fn->held_()[0]; const Value q2_94824 = c.fn->held_()[1]; const Value T6_94825 = c.fn->held_()[2];  Value X_94826 = c[0]; Value d_94827 = c[1]; Value u_94828 = c[2]; 
(void)({ const Value t226574 = K2_94823; ({ const Value t226575[] = {X_94826, get(q2_94824, NM(522), SITE(141667)), ({ Obj* t226576 = object(3); copyInto(t226576, ({ const Value t226577 = K2_94823; ({ const Value t226578[] = {get(q2_94824, NM(532), SITE(141668))}; invoke(t226577, NM(578), SITE(141669), t226578, uint32_t(1)); }); })); t226576->put(NM(370), d_94827); t226576->put(NM(784), ({ const Value t226579[] = {u_94828}; call(G.step3_4080, undefined, t226579, uint32_t(1)); })); Value{t226576}; })}; invoke(t226574, NM(579), SITE(141670), t226575, uint32_t(3)); }); });
(void)({ const Value t226580 = K2_94823; ({ const Value t226581[] = {TX(13737), add(X_94826, Value((num(d_94827) * 1.3))), get(q2_94824, NM(522), SITE(141671)), made(SHAPE(1916), {d_94827, Value((num(u_94828) * 7.0)), (less(({ const Value t226582 = T6_94825; ({ const Value t226583[] = {Value(4.0)}; invoke(t226582, NM(61), SITE(141672), t226583, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2025))})}; invoke(t226580, NM(1161), SITE(141673), t226581, uint32_t(4)); }); });
const Value t226590 = listOf(listed({({ const Value t226584 = K2_94823; ({ const Value t226585[] = {X_94826, get(q2_94824, NM(522), SITE(141674))}; invoke(t226584, NM(523), SITE(141675), t226585, uint32_t(2)); }); }), ({ const Value t226586 = K2_94823; ({ const Value t226587[] = {({ const Value t226588 = get(K2_94823, NM(515), SITE(141676)); ({ const Value t226589[] = {X_94826}; invoke(t226588, NM(42), SITE(141677), t226589, uint32_t(1)); }); }), get(q2_94824, NM(522), SITE(141678))}; invoke(t226586, NM(524), SITE(141679), t226587, uint32_t(2)); }); }), get(T6_94825, NM(302), SITE(141680))})); Value x_94829 = element(t226590, 0.0); Value y_94830 = element(t226590, 1.0); Value m3_94831 = element(t226590, 2.0);
(void)({ const Value t226591 = get(K2_94823, NM(186), SITE(141681)); invoke(t226591, NM(119), SITE(141682), nullptr, uint32_t(0)); });
(void)({ const Value t226592 = get(K2_94823, NM(186), SITE(141683)); ({ const Value t226593[] = {add(x_94829, Value(((num(d_94827) * 0.3) * num(m3_94831)))), Value((num(y_94830) - (0.85 * num(m3_94831))))}; invoke(t226592, NM(326), SITE(141684), t226593, uint32_t(2)); }); });
(void)({ const Value t226594 = get(K2_94823, NM(186), SITE(141685)); ({ const Value t226595[] = {add(x_94829, Value(((num(d_94827) * 0.8) * num(m3_94831)))), Value((num(y_94830) - (0.4 * num(m3_94831)))), add(x_94829, Value(((num(d_94827) * 1.5) * num(m3_94831)))), Value((num(y_94830) - (0.5 * num(m3_94831))))}; invoke(t226594, NM(327), SITE(141686), t226595, uint32_t(4)); }); });
(void)({ Value t226600 = get(K2_94823, NM(186), SITE(141687)); ({ const Value t226599 = ({ const Value t226597 = ({ const Value t226596[] = {K2_94823}; call(G.near6_3195, undefined, t226596, uint32_t(1)); }); ({ const Value t226598[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t226597, undefined, t226598, uint32_t(1)); }); }); set(t226600, NM(289), t226599, SITE(141688)); t226599; }); });
(void)({ const double t226601 = 0.9; set(get(K2_94823, NM(186), SITE(141689)), NM(290), Value(t226601), SITE(141690)); t226601; });
(void)({ const Value t226602 = get(K2_94823, NM(186), SITE(141691)); invoke(t226602, NM(291), SITE(141692), nullptr, uint32_t(0)); });
return undefined;
}
// anglers 127126
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95203 = c[0]; Value q2_95204 = c[1]; Value T6_95205 = c[2]; 
if ((less(({ const Value t227777 = get(K2_95203, NM(104), SITE(142400)); ({ const Value t227778[] = {add(get(q2_95204, NM(103), SITE(142401)), Value(4.0)), Value(70.0)}; invoke(t227777, NM(81), SITE(142402), t227778, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t227779 = get(K2_95203, NM(104), SITE(142403)); ({ const Value t227780[] = {add(get(q2_95204, NM(103), SITE(142404)), Value(4.0)), Value(96.0)}; invoke(t227779, NM(81), SITE(142405), t227780, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_95206 = (1.0 + double(i32((num(({ const Value t227781 = T6_95205; ({ const Value t227782[] = {Value(1.0)}; invoke(t227781, NM(61), SITE(142406), t227782, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_95207 = ({ const Value t227783[] = {K2_95203, T6_95205}; call(G.at11_4075, undefined, t227783, uint32_t(2)); });
{ double j_95208 = 0.0;
for (; (j_95208 < n3_95206); (j_95208 = (j_95208 + 1.0))) {
{
(void)({ const Value t227785 = K2_95203; ({ const Value t227786[] = {({ Value t227787 = get(q2_95204, NM(103), SITE(142407)); add(t227787, Value((j_95208 * 3.0))); }), get(q2_95204, NM(522), SITE(142408)), ({ Obj* t227788 = object(6); copyInto(t227788, ({ const Value t227789 = K2_95203; ({ const Value t227790[] = {({ Value t227791 = get(q2_95204, NM(532), SITE(142409)); add(t227791, Value(j_95208)); })}; invoke(t227789, NM(578), SITE(142410), t227790, uint32_t(1)); }); })); t227788->put(NM(361), TX(1324)); t227788->put(NM(818), TX(1388)); t227788->put(NM(370), Value(1.0)); t227788->put(NM(297), Value(2.0)); t227788->put(NM(597), TX(13792)); Value{t227788}; })}; invoke(t227785, NM(579), SITE(142411), t227786, uint32_t(3)); }); });
double w_95209 = (0.08 * std::sin(({ double t227792 = (num(get(K2_95203, NM(507), SITE(142412))) * 0.9); (t227792 + j_95208); })));
(void)({ const Value t227793 = P15_95207; ({ const Value t227794[] = {listed({listed({Value(((j_95208 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_95208 * 3.0) + 1.6)), Value(2.6), Value(((j_95208 * 3.0) + 3.4)), Value((2.9 + w_95209))})}), null, get(T6_95205, NM(190), SITE(142413))}; invoke(t227793, NM(722), SITE(142414), t227794, uint32_t(3)); }); });
(void)({ const Value t227795 = P15_95207; ({ const Value t227796[] = {listed({listed({listed({Value(((j_95208 * 3.0) + 3.4)), Value((2.9 + w_95209))}), listed({Value(((j_95208 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_95205, NM(190), SITE(142415)), Value(0.5)}; invoke(t227795, NM(210), SITE(142416), t227796, uint32_t(3)); }); });
(void)({ const Value t227797 = P15_95207; ({ const Value t227798[] = {Value(((j_95208 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t227800 = ({ const Value t227799[] = {K2_95203}; call(G.near6_3195, undefined, t227799, uint32_t(1)); }); ({ const Value t227801[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t227800, undefined, t227801, uint32_t(1)); }); })}; invoke(t227797, NM(488), SITE(142417), t227798, uint32_t(5)); }); });
}
} }
return undefined;
}
// P29 127494
Value w15902(const Call& c) { (void)c;     Value t_95487 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95487 : ({ const Value t228525[] = {t_95487}; construct(global(NM(274), SITE(142793)), t228525, uint32_t(1)); }));
}
// eve4 127895
Value w15932(const Call& c) { (void)c;     Value e_95599 = c[0]; 
return Value(less(get(e_95599, NM(65), SITE(142939)), Value(0.3), 1));
}
// during 127898
Value w15935(const Call& c) { (void)c;     Value a2_95602 = c[0]; Value b_95603 = c[1]; Value t228774 = c[2]; if (t228774.undef()) t228774 = Value(function(w15936, "f3", 0, {}, 2)); Value f3_95604 = t228774; 
return Value(function(w15937, "", 1, {a2_95602, b_95603, f3_95604}, 2));
}
// hills3 127932
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value X_95653 = c[0]; Value z_95654 = c[1]; Value base11_95655 = c[2]; Value k_95656 = c[3]; Value sd_95657 = c[4]; Value w_95658 = c[5]; 
Value n3_95659 = ({ const Value t228819[] = {sd_95657, k_95656, X_95653, Value(((num(z_95654) * 0.4) + 180.0)), Value(((num(z_95654) * 0.15) + 60.0)), Value(((num(z_95654) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228819, uint32_t(6)); }); double off3_95660 = Jmax(0.0, (num(z_95654) - 42.0)); Value r4_95661 = ({ const Value t228820[] = {sd_95657, add(k_95656, Value(100.0)), X_95653, Value(((num(z_95654) * 0.24) + 190.0))}; call(G.ribs2_4127, undefined, t228820, uint32_t(4)); }); Value view10_95662 = ({ const Value t228821[] = {w_95658, X_95653}; call(G.open6_4133, undefined, t228821, uint32_t(2)); }); double side8_95663 = ({ Value t228824 = ({ const Value t228822[] = {({ const Value t228823[] = {sd_95657, Value(610.0), Value((num(X_95653) / 900.0))}; call(G.noise_269, undefined, t228823, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228822, uint32_t(3)); }); (num(t228824) * (1.0 - (0.95 * num(view10_95662)))); });
if (less(z_95654, Value(60.0), 0)) {
return add(base11_95655, Value(((off3_95660 * 0.06) * side8_95663)));
}
return ({ Value t228828 = ({ Value t228827 = add(base11_95655, Value((((side8_95663 * Jmin(off3_95660, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95661)))))); add(t228827, Value(({ double t228826 = (less(z_95654, Value(420.0), 1) ? ({ double t228825 = (60.0 + ((Jmin(num(z_95654), 6000.0) * 0.052) * num(r4_95661))); (t228825 + (less(z_95654, Value(8000.0), 1) ? (500.0 * num(r4_95661)) : 0.0)); }) : 0.0); (t228826 * (1.0 - (0.9 * num(view10_95662)))); }))); }); add(t228828, Value(((Jmin(off3_95660, 300.0) * 0.04) * num(n3_95659)))); });
}
// inside 128785
Value w15990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95810 = c[0]; Value o_95811 = c[1]; 
if (truthy(get(self, NM(1754), SITE(143140)))) {
{
(void)({ const double t229198 = ({ const double t229197 = 0.0; set(o_95811, NM(1503), Value(t229197), SITE(143141)); t229197; }); set(o_95811, NM(1859), Value(t229198), SITE(143142)); t229198; });
(void)({ const Value t229199 = s2_95810; set(o_95811, NM(1857), t229199, SITE(143143)); t229199; });
(void)({ const Value t229200 = self; set(o_95811, NM(1856), t229200, SITE(143144)); t229200; });
return o_95811;
}
}
double u_95812 = ((num(s2_95810) - num(get(self, NM(461), SITE(143145)))) / 50.0); double i_95813 = std::floor(u_95812); double t_95814 = (u_95812 - i_95813); Value get_95815 = Value(function(w15991, "get", 1, {self}, 2)); Value a2_95816 = ({ const Value t229201[] = {Value(i_95813)}; call(get_95815, undefined, t229201, uint32_t(1)); }); Value b_95817 = ({ const Value t229202[] = {Value((i_95813 + 1.0))}; call(get_95815, undefined, t229202, uint32_t(1)); });
(void)({ const Value t229205 = ({ Value t229204 = element(a2_95816, 0.0); add(t229204, Value((({ Value t229203 = element(b_95817, 0.0); (num(t229203) - num(element(a2_95816, 0.0))); }) * t_95814))); }); set(o_95811, NM(1859), t229205, SITE(143146)); t229205; });
(void)({ const Value t229208 = ({ Value t229207 = element(a2_95816, 1.0); add(t229207, Value((({ Value t229206 = element(b_95817, 1.0); (num(t229206) - num(element(a2_95816, 1.0))); }) * t_95814))); }); set(o_95811, NM(1503), t229208, SITE(143147)); t229208; });
return o_95811;
}
// grow 129255
Value w16053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229696 = c[0]; if (t229696.undef()) t229696 = Value(3.0); Value most2_96118 = t229696; 
double n3_96119 = 0.0;
while (truthy(({ const Value t229697 = lengthOf(get(self, NM(3394), SITE(143556)), SITE(143557)); !truthy(t229697) ? t229697 : Value(less(Value(n3_96119), most2_96118, 0)); }))) {
{
Value q2_96120 = ({ const Value t229698 = get(self, NM(3394), SITE(143558)); invoke(t229698, NM(224), SITE(143559), nullptr, uint32_t(0)); });
(void)({ const Value t229699 = self; ({ const Value t229700[] = {q2_96120}; invoke(t229699, NM(764), SITE(143560), t229700, uint32_t(1)); }); });
(n3_96119 = (n3_96119 + 1.0));
}
}
if (truthy(n3_96119)) {
(void)({ const Value t229701 = get(self, NM(537), SITE(143561)); ({ const Value t229702[] = {get(self, NM(2866), SITE(143562))}; invoke(t229701, NM(3401), SITE(143563), t229702, uint32_t(1)); }); });
}
return Value(n3_96119);
}
// P15 133232
Value f16299(Value u_97470, Value v_97471, Value across4_97461, Value X_97456, Value y_97457, Value d_97458, Value S44_97464) { 
return (truthy(across4_97461) ? listed({X_97456, add(y_97457, v_97471), add(d_97458, Value((num(S44_97464) * num(u_97470))))}) : listed({Value((num(X_97456) - (num(S44_97464) * num(u_97470)))), add(y_97457, v_97471), d_97458}));
}
// straw 133690
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97818 = c[0]; Value a2_97819 = c[1]; Value b_97820 = c[2]; 
{ double X_97821 = (std::ceil((num(a2_97819) / 1.1)) * 1.1);
for (; less(Value(X_97821), b_97820, 0); (void)(X_97821 = (X_97821 + 1.1))) {
for (Walk t232374(listed({Value(0.0), Value(0.46)})); t232374.next();) { Value y_97822 = t232374.now();
{
double e_97823 = (truthy(y_97822) ? 0.5 : 0.0); Value c2_97824 = ({ const Value t232375[] = {get(G.C2_4392, NM(3412), SITE(145047)), Value((0.84 + (0.26 * num(({ const Value t232376[] = {Value(79.0), Value(Jround((X_97821 * 10.0))), add(get(K2_97818, NM(103), SITE(145048)), Value(2.0)), y_97822}; call(G.hash_268, undefined, t232376, uint32_t(4)); })))))}; call(G.dim10_4391, undefined, t232375, uint32_t(2)); });
(void)({ const Value t232377 = K2_97818; ({ const Value t232378[] = {Value((X_97821 + e_97823)), Value(((X_97821 + e_97823) + 1.06)), y_97822, add(y_97822, Value(0.44)), Value(0.06), ({ const Value t232379[] = {c2_97824, Value(0.9)}; call(G.dim10_4391, undefined, t232379, uint32_t(2)); })}; invoke(t232377, NM(568), SITE(145049), t232378, uint32_t(6)); }); });
(void)({ const Value t232380 = K2_97818; ({ const Value t232381[] = {Value((X_97821 + e_97823)), Value(((X_97821 + e_97823) + 1.06)), Value(0.06), Value(0.52), add(y_97822, Value(0.44)), add(y_97822, Value(0.44)), ({ const Value t232382[] = {c2_97824, Value(1.1)}; call(G.dim10_4391, undefined, t232382, uint32_t(2)); })}; invoke(t232380, NM(675), SITE(145050), t232381, uint32_t(7)); }); });
for (Walk t232383(listed({Value(0.12), Value(0.3)})); t232383.next();) { Value q2_97825 = t232383.now();
(void)({ const Value t232384 = K2_97818; ({ const Value t232385[] = {Value((X_97821 + e_97823)), Value(((X_97821 + e_97823) + 1.06)), add(y_97822, q2_97825), add(add(y_97822, q2_97825), Value(0.025)), Value(0.05), ({ const Value t232386[] = {c2_97824, Value(0.66)}; call(G.dim10_4391, undefined, t232386, uint32_t(2)); })}; invoke(t232384, NM(568), SITE(145051), t232385, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136320
Value w16535(const Call& c) { (void)c;     Value v_98812 = c[0]; Value i_98813 = c[1]; Value q2_98814 = c[2]; 
return Value((!truthy(i_98813) || ((num(v_98812) - num(element(q2_98814, (num(i_98813) - 1.0)))) > 0.2)));
}
// function 136597
Value w16602(const Call& c) { (void)c;   Box* s2_99166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_99167 = c[0]; 
return Value((std::fabs((num(g_99167) - num(s2_99166->v))) < 1.1));
}
// ro 136610
Value f16606(Value f3_99181) { 
return add(get(f3_99181, NM(770), SITE(146779)), Value(1.55));
}
Value w16606(const Call& c) { (void)c;  return Value(f16606(c[0])); }
// function 136859
Value w16675(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0];  Value f3_99548 = c[0]; 
return add(({ const Value t235899[] = {f3_99548}; call(o_99540, undefined, t235899, uint32_t(1)); }), Value(0.7));
}
// work 136991
Value w16721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99771 = c[0]; Value s2_99772 = c[1]; Value budget_99773 = c[2]; 
Value t0_99774 = ({ const Value t236120 = global(NM(218), SITE(147224)); invoke(t236120, NM(219), SITE(147225), nullptr, uint32_t(0)); });
double n3_99776 = 0.0;
if ((({ Value t236121 = get(self, NM(633), SITE(147226)); equal(t236121, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t236123 = get(self, NM(633), SITE(147227)); (num(t236123) - num(({ const Value t236122 = get(get(self, NM(268), SITE(147228)), NM(633), SITE(147229)); !t236122.none() ? t236122 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t236125 = ({ const Value t236124 = get(get(self, NM(268), SITE(147230)), NM(633), SITE(147231)); !t236124.none() ? t236124 : Value(13.0); }); set(self, NM(633), t236125, SITE(147232)); t236125; });
for (Walk t236126(({ const Value t236127 = get(self, NM(2810), SITE(147233)); invoke(t236127, NM(1419), SITE(147234), nullptr, uint32_t(0)); })); t236126.next();) { Value A3_99778 = t236126.now();
(void)({ const Value t236128 = A3_99778; invoke(t236128, NM(256), SITE(147235), nullptr, uint32_t(0)); });
}
}
}
Value l_99777 = ({ const Value t236131 = ({ Arr* t236129 = array(1); spread(t236129, ({ const Value t236130 = get(self, NM(2810), SITE(147236)); invoke(t236130, NM(1419), SITE(147237), nullptr, uint32_t(0)); })); Value{t236129}; }); ({ const Value t236132[] = {Value(function(w16723, "", 2, {s2_99772}, 2))}; invoke(t236131, NM(78), SITE(147238), t236132, uint32_t(1)); }); });
for (Walk t236133(l_99777); t236133.next();) { Value A3_99781 = t236133.now();
while ((!truthy(get(A3_99781, NM(2113), SITE(147239))) && f16722(t0_99774, budget_99773))) {
{
(void)({ const Value t236134 = A3_99781; invoke(t236134, NM(655), SITE(147240), nullptr, uint32_t(0)); });
(n3_99776 = (n3_99776 + 1.0));
}
}
}
for (Walk t236135(listed({get(sc_99771, NM(450), SITE(147241)), get(sc_99771, NM(62), SITE(147242))})); t236135.next();) { Value map_99782 = t236135.now();
for (Walk t236136(({ const Value t236137 = map_99782; invoke(t236137, NM(1419), SITE(147243), nullptr, uint32_t(0)); })); t236136.next();) { Value q2_99783 = t236136.now();
for (Walk t236138(get(q2_99783, NM(637), SITE(147244))); t236138.next();) { Value i_99784 = t236138.now();
if ((!truthy(get(i_99784, NM(862), SITE(147245))) && f16722(t0_99774, budget_99773))) {
{
if (truthy(({ const bool t236139 = equal(get(i_99784, NM(83), SITE(147246)), TX(2836)); !t236139 ? Value(t236139) : get(get(i_99784, NM(1510), SITE(147247)), NM(2113), SITE(147248)); }))) {
{
(void)({ const bool t236140 = true; set(i_99784, NM(862), Value(t236140), SITE(147249)); t236140; });
Value v_99785 = ({ const Value t236141 = get(i_99784, NM(1510), SITE(147250)); ({ const Value t236142[] = {sc_99771, q2_99783, i_99784}; invoke(t236141, NM(1890), SITE(147251), t236142, uint32_t(3)); }); });
if (truthy(lengthOf(v_99785, SITE(147252)))) {
{
(void)({ const Value t236143 = made(SHAPE(2292), {get(get(i_99784, NM(1510), SITE(147253)), NM(174), SITE(147254)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16724, "free", 0, {}, 0))}); set(i_99784, NM(778), t236143, SITE(147255)); t236143; });
(void)({ const Value t236147 = ({ const Value t236144 = get(self, NM(537), SITE(147256)); ({ const Value t236145[] = {TX(13615), ({ const Value t236146[] = {v_99785}; construct(global(NM(205), SITE(147257)), t236146, uint32_t(1)); })}; invoke(t236144, NM(1890), SITE(147258), t236145, uint32_t(2)); }); }); set(i_99784, NM(302), t236147, SITE(147259)); t236147; });
}
}
(n3_99776 = (n3_99776 + 1.0));
}
} else {
if ((equal(get(i_99784, NM(83), SITE(147260)), TX(627)) && equal(map_99782, get(sc_99771, NM(450), SITE(147261))))) {
{
(void)({ const Value t236148 = self; ({ const Value t236149[] = {sc_99771, q2_99783, i_99784}; invoke(t236148, NM(1628), SITE(147262), t236149, uint32_t(3)); }); });
(n3_99776 = (n3_99776 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t236150(l_99777); t236150.next();) { Value A3_99786 = t236150.now();
while (truthy(({ const Value t236155 = ({ const Value t236154 = get(A3_99786, NM(2113), SITE(147263)); !truthy(t236154) ? t236154 : ({ Value t236152; t236152 = ({ const Value t236153 = get(A3_99786, NM(1763), SITE(147264)); if (t236153.none()) goto L236151; lengthOf(t236153, SITE(147265)); }); L236151: t236152; }); }); !truthy(t236155) ? t236155 : Value(f16722(t0_99774, budget_99773)); }))) {
{
(void)({ const Value t236156 = A3_99786; invoke(t236156, NM(3451), SITE(147266), nullptr, uint32_t(0)); });
(n3_99776 = (n3_99776 + 1.0));
}
}
}
return Value(n3_99776);
}
// function 137949
Value w16811(const Call& c) { (void)c;   const Value k_100193 = c.fn->held_()[0];  Value v_100194 = c[0]; 
return Value((num(v_100194) * num(k_100193)));
}
// hintOf 138502
Value w16826(const Call& c) { Globals& G = *now_; (void)c;     Value what_100235 = c[0]; 
return ({ const Value t236911 = element(G.HINT_4324, what_100235); truthy(t236911) ? t236911 : Value(object()); });
}
// roam 138822
Value w16845(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8170;
}
// linesOf 141499
Value w16987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100811 = c[0]; 
Value L5_100812 = ({ const Value t238273 = self; Value t238272 = get(t238273, NM(3489), SITE(148967)); if (t238272.none()) { t238272 = construct(global(NM(653), SITE(148969)), nullptr, uint32_t(0)); set(t238273, NM(3489), t238272, SITE(148968)); } t238272; });
Value q2_100813 = ({ const Value t238274 = L5_100812; ({ const Value t238275[] = {k_100811}; invoke(t238274, NM(75), SITE(148970), t238275, uint32_t(1)); }); });
if (truthy(q2_100813)) {
return q2_100813;
}
if (less(get(L5_100812, NM(111), SITE(148971)), Value(160.0), 1)) {
(void)({ const Value t238276 = L5_100812; invoke(t238276, NM(478), SITE(148972), nullptr, uint32_t(0)); });
}
double S03_100814 = (num(k_100811) * G.PIECE_4692); Value l_100815 = Value(array());
for (Walk t238277(({ const Value t238278 = self; ({ const Value t238279[] = {k_100811}; invoke(t238278, NM(1480), SITE(148973), t238279, uint32_t(1)); }); })); t238277.next();) { Value u_100819 = t238277.now();
(void)({ const Value t238280 = l_100815; ({ const Value t238281[] = {add(Value(S03_100814), u_100819)}; invoke(t238280, NM(2), SITE(148974), t238281, uint32_t(1)); }); });
}
for (Walk t238282(({ const Value t238283 = self; ({ const Value t238284[] = {Value(S03_100814), Value(G.PIECE_4692), Value(true)}; invoke(t238283, NM(1224), SITE(148975), t238284, uint32_t(3)); }); })); t238282.next();) { Value s2_100820 = t238282.now();
if ((less(s2_100820, Value((S03_100814 + 0.005)), 1) && less(s2_100820, Value(((S03_100814 + G.PIECE_4692) - 0.005)), 0))) {
(void)({ const Value t238285 = l_100815; ({ const Value t238286[] = {s2_100820}; invoke(t238285, NM(2), SITE(148976), t238286, uint32_t(1)); }); });
}
}
(void)({ const Value t238287 = l_100815; ({ const Value t238288[] = {Value(function(w16988, "", 2, {}, 2))}; invoke(t238287, NM(78), SITE(148977), t238288, uint32_t(1)); }); });
{ double i_100823 = (num(lengthOf(l_100815, SITE(148978))) - 2.0);
for (; (i_100823 > 0.0); (i_100823 = (i_100823 - 1.0))) {
if ((({ Value t238290 = element(l_100815, (i_100823 + 1.0)); (num(t238290) - num(element(l_100815, i_100823))); }) < 0.000001)) {
(void)({ const Value t238291 = l_100815; ({ const Value t238292[] = {Value(i_100823), Value(1.0)}; invoke(t238291, NM(540), SITE(148979), t238292, uint32_t(2)); }); });
}
} }
Value out10_100816 = made(SHAPE(2313), {({ const Value t238293 = get(self, NM(4), SITE(148980)); ({ const Value t238294[] = {Value((S03_100814 - 700.0)), Value(((S03_100814 + G.PIECE_4692) + 700.0))}; invoke(t238293, NM(100), SITE(148981), t238294, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100817 = ({ const Value t238295 = self; ({ const Value t238296[] = {k_100811}; invoke(t238295, NM(3490), SITE(148982), t238296, uint32_t(1)); }); }); double n3_100818 = (num(lengthOf(l_100815, SITE(148983))) - 1.0);
(void)({ const Value t238297 = L5_100812; ({ const Value t238298[] = {k_100811, (q2_100813 = ({ const Value t238299 = l_100815; ({ const Value t238300[] = {Value(function(w16989, "", 2, {out10_100816, D11_100817, k_100811, Value(n3_100818), self}, 2))}; invoke(t238299, NM(16), SITE(148984), t238300, uint32_t(1)); }); }))}; invoke(t238297, NM(76), SITE(148985), t238298, uint32_t(2)); }); });
if (truthy(({ const Value t238301 = self; invoke(t238301, NM(3023), SITE(148986), nullptr, uint32_t(0)); }))) {
{
Value far8_100826 = ({ const Value t238302[] = {D11_100817}; call(G.outer_4702, undefined, t238302, uint32_t(1)); });
Value lo_100827 = element(q2_100813, 0.0);
{ double i_100828 = 1.0;
for (; (i_100828 <= n3_100818); (i_100828 = (i_100828 + 1.0))) {
if (truthy(({ const Value t238304[] = {Value((num(get(({ Value t238305 = q2_100813; element(t238305, i_100828); }), NM(103), SITE(148987))) - S03_100814))}; call(G.onGrid_4703, undefined, t238304, uint32_t(1)); }))) {
{
for (Walk t238306(q2_100813); t238306.next();) { Value e_100829 = t238306.now();
if ((({ Value t238307 = get(e_100829, NM(103), SITE(148988)); less(t238307, get(lo_100827, NM(103), SITE(148989)), 1); }) && ({ Value t238309 = get(e_100829, NM(103), SITE(148990)); less(t238309, get(({ Value t238308 = q2_100813; element(t238308, i_100828); }), NM(103), SITE(148991)), 0); }))) {
{
(void)({ const Value t238310 = lo_100827; set(e_100829, NM(319), t238310, SITE(148992)); t238310; });
(void)({ const Value t238312 = ({ Value t238311 = q2_100813; element(t238311, i_100828); }); set(e_100829, NM(320), t238312, SITE(148993)); t238312; });
(void)({ const double t238317 = ({ double t238316 = ({ Value t238313 = get(e_100829, NM(103), SITE(148994)); (num(t238313) - num(get(lo_100827, NM(103), SITE(148995)))); }); (t238316 / ({ Value t238315 = get(({ Value t238314 = q2_100813; element(t238314, i_100828); }), NM(103), SITE(148996)); (num(t238315) - num(get(lo_100827, NM(103), SITE(148997)))); })); }); set(e_100829, NM(125), Value(t238317), SITE(148998)); t238317; });
(void)({ const Value t238318 = far8_100826; set(e_100829, NM(57), t238318, SITE(148999)); t238318; });
}
}
}
(void)(lo_100827 = ({ Value t238319 = q2_100813; element(t238319, i_100828); }));
}
}
} }
}
}
return q2_100813;
}
// function 141782
Value w17021(const Call& c) { (void)c;     Value q2_101095 = c[0]; 
return ({ const Value t238803 = get(q2_101095, NM(1118), SITE(149372)); truthy(t238803) ? t238803 : Value(0.0); });
}
// freeOf 141845
double f17042(Value X2_101179, Value z_101180, Value seen4_101146) { Globals& G = *now_; 
double k2_101181 = 1.0;
for (Walk t239314(seen4_101146); t239314.next();) { Value g_101182 = t239314.now();
(void)(k2_101181 = ({ double t239320 = k2_101181; Jmin(t239320, ({ Value t239318 = ({ const Value t239315[] = {Value((num(get(g_101182, NM(103), SITE(149843))) - num(X2_101179))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t239315, uint32_t(3)); }); Value t239319 = ({ const Value t239316[] = {Value((num(X2_101179) - num(get(g_101182, NM(103), SITE(149844))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t239316, uint32_t(3)); }); Jmax(Jmax(num(t239318), num(t239319)), num(({ const Value t239317[] = {z_101180, add(get(g_101182, NM(522), SITE(149845)), Value(36.0)), add(get(g_101182, NM(522), SITE(149846)), Value(70.0))}; call(G.ease_267, undefined, t239317, uint32_t(3)); }))); })); }));
}
return k2_101181;
}
// function 142627
Value w17184(const Call& c) { (void)c;     Value q2_101884 = c[0]; 
return Value((truthy(get(q2_101884, NM(138), SITE(150835))) ? 1.0 : 0.0));
}
// greats 143433
Value w17289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102675 = c[0]; 
Value w2_102676 = get(get(self, NM(268), SITE(152532)), NM(4), SITE(152533)); Value out10_102677 = Value(array());
for (Walk t241995(({ const Value t241996 = w2_102676; ({ const Value t241997[] = {Value((num(s2_102675) - 2600.0)), add(s2_102675, Value(26000.0)), TX(587)}; invoke(t241996, NM(100), SITE(152534), t241997, uint32_t(3)); }); })); t241995.next();) { Value i_102678 = t241995.now();
{
if ((({ Value t241998 = get(i_102678, NM(103), SITE(152535)); less(t241998, Value((num(s2_102675) - 100.0)), 0); }) && !truthy(({ const Value t241999 = G.BROAD_4720; ({ const Value t242000[] = {get(i_102678, NM(603), SITE(152536))}; invoke(t241999, NM(84), SITE(152537), t242000, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102678, NM(603), SITE(152538)), TX(599)) || equal(get(i_102678, NM(603), SITE(152539)), TX(1986)))) {
continue;
}
Value g_102679 = ({ const Value t242001 = self; ({ const Value t242002[] = {i_102678}; invoke(t242001, NM(1145), SITE(152540), t242002, uint32_t(1)); }); });
if (truthy(({ const Value t242010 = ({ const bool t242008 = ({ Value t242005 = get(g_102679, NM(522), SITE(152541)); less(t242005, Value((truthy(({ const Value t242003 = G.ALONG_4722; ({ const Value t242004[] = {get(g_102679, NM(603), SITE(152542))}; invoke(t242003, NM(84), SITE(152543), t242004, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t242008 ? Value(t242008) : ({ const Value t242007 = get(self, NM(342), SITE(152544)); !truthy(t242007) ? t242007 : ({ const Value t242006[] = {g_102679}; call(G.isTrain_1278, undefined, t242006, uint32_t(1)); }); }); }); truthy(t242010) ? t242010 : Value(({ double t242009 = (num(get(g_102679, NM(103), SITE(152545))) - num(s2_102675)); (t242009 > ((num(get(g_102679, NM(522), SITE(152546))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102680 = ({ const Value t242011 = get(self, NM(696), SITE(152547)); ({ const Value t242012[] = {get(g_102679, NM(103), SITE(152548))}; invoke(t242011, NM(75), SITE(152549), t242012, uint32_t(1)); }); });
if ((less(get(g_102679, NM(103), SITE(152550)), s2_102675, 0) && !truthy((truthy(({ const Value t242026 = ({ Value t242024; t242024 = ({ const Value t242025 = q2_102680; if (t242025.none()) goto L242023; get(t242025, NM(212), SITE(152559)); }); L242023: t242024; }); !truthy(t242026) ? t242026 : get(q2_102680, NM(778), SITE(152560)); })) ? Value(({ Value t242014 = ({ Value t242013 = get(g_102679, NM(103), SITE(152551)); add(t242013, get(get(q2_102680, NM(778), SITE(152552)), NM(322), SITE(152553))); }); less(t242014, Value((num(s2_102675) - 50.0)), 1); })) : ({ const Value t242022 = ({ const bool t242017 = !truthy(q2_102680); !t242017 ? Value(t242017) : ({ const Value t242015 = G.BROAD_4720; ({ const Value t242016[] = {get(g_102679, NM(603), SITE(152554))}; invoke(t242015, NM(84), SITE(152555), t242016, uint32_t(1)); }); }); }); !truthy(t242022) ? t242022 : Value(!truthy(({ Value t242019; t242019 = ({ const Value t242020 = get(self, NM(3036), SITE(152556)); if (t242020.none()) goto L242018; ({ const Value t242021[] = {get(g_102679, NM(103), SITE(152557))}; invoke(t242020, NM(84), SITE(152558), t242021, uint32_t(1)); }); }); L242018: t242019; }))); }))))) {
continue;
}
if (!truthy(q2_102680)) {
(void)({ const Value t242027 = get(self, NM(696), SITE(152561)); ({ const Value t242028[] = {get(g_102679, NM(103), SITE(152562)), (q2_102680 = made(SHAPE(2351), {g_102679, get(g_102679, NM(103), SITE(152563)), get(g_102679, NM(522), SITE(152564))}))}; invoke(t242027, NM(76), SITE(152565), t242028, uint32_t(2)); }); });
}
(void)({ const Value t242029 = out10_102677; ({ const Value t242030[] = {q2_102680}; invoke(t242029, NM(2), SITE(152566), t242030, uint32_t(1)); }); });
}
}
for (Walk t242031(f4962(self, w2_102676, s2_102675)); t242031.next();) { Value g_102681 = t242031.now();
{
Value q2_102682 = ({ const Value t242032 = get(self, NM(696), SITE(152567)); ({ const Value t242033[] = {get(g_102681, NM(221), SITE(152568))}; invoke(t242032, NM(75), SITE(152569), t242033, uint32_t(1)); }); });
if (!truthy(q2_102682)) {
{
if (truthy(({ Value t242035; t242035 = ({ const Value t242036 = get(self, NM(3036), SITE(152570)); if (t242036.none()) goto L242034; ({ const Value t242037[] = {get(g_102681, NM(221), SITE(152571))}; invoke(t242036, NM(84), SITE(152572), t242037, uint32_t(1)); }); }); L242034: t242035; }))) {
continue;
}
(void)({ const Value t242038 = get(self, NM(696), SITE(152573)); ({ const Value t242039[] = {get(g_102681, NM(221), SITE(152574)), (q2_102682 = made(SHAPE(2352), {g_102681, get(g_102681, NM(103), SITE(152575)), get(g_102681, NM(522), SITE(152576)), Value((num(element(get(g_102681, NM(111), SITE(152577)), 0.0)) / 2.0))}))}; invoke(t242038, NM(76), SITE(152578), t242039, uint32_t(2)); }); });
}
}
(void)({ const Value t242040 = out10_102677; ({ const Value t242041[] = {q2_102682}; invoke(t242040, NM(2), SITE(152579), t242041, uint32_t(1)); }); });
}
}
for (Walk t242042(get(self, NM(696), SITE(152580))); t242042.next();) { const Value t242043 = listOf(t242042.now()); Value k_102683 = element(t242043, 0.0); Value q2_102684 = element(t242043, 1.0);
if (({ Value t242047 = ({ Value t242046 = get(q2_102684, NM(481), SITE(152581)); add(t242046, ({ const Value t242045 = get(q2_102684, NM(62), SITE(152582)); truthy(t242045) ? t242045 : (truthy(({ const Value t242044 = get(q2_102684, NM(212), SITE(152585)); !truthy(t242044) ? t242044 : get(q2_102684, NM(778), SITE(152586)); })) ? get(get(q2_102684, NM(778), SITE(152583)), NM(322), SITE(152584)) : Value(0.0)); })); }); less(t242047, Value((num(s2_102675) - 50.0)), 0); })) {
{
(void)({ Value t242049; t242049 = ({ const Value t242050 = get(q2_102684, NM(778), SITE(152587)); if (t242050.none()) goto L242048; invoke(t242050, NM(710), SITE(152588), nullptr, uint32_t(0)); }); L242048: t242049; });
(void)({ const Value t242051 = get(self, NM(537), SITE(152589)); ({ const Value t242052[] = {get(q2_102684, NM(688), SITE(152590))}; invoke(t242051, NM(710), SITE(152591), t242052, uint32_t(1)); }); });
(void)({ const Value t242053 = get(self, NM(537), SITE(152592)); ({ const Value t242054[] = {get(q2_102684, NM(302), SITE(152593))}; invoke(t242053, NM(710), SITE(152594), t242054, uint32_t(1)); }); });
(void)({ const bool t242055 = true; set(q2_102684, NM(1144), Value(t242055), SITE(152595)); t242055; });
(void)({ const Value t242056 = get(self, NM(696), SITE(152596)); ({ const Value t242057[] = {k_102683}; invoke(t242056, NM(115), SITE(152597), t242057, uint32_t(1)); }); });
(void)({ const Value t242060 = ({ const Value t242059 = self; Value t242058 = get(t242059, NM(3036), SITE(152598)); if (!truthy(t242058)) { t242058 = construct(global(NM(306), SITE(152600)), nullptr, uint32_t(0)); set(t242059, NM(3036), t242058, SITE(152599)); } t242058; }); ({ const Value t242061[] = {k_102683}; invoke(t242060, NM(307), SITE(152601), t242061, uint32_t(1)); }); });
}
}
}
for (Walk t242062(out10_102677); t242062.next();) { Value q2_102685 = t242062.now();
if (truthy(({ const bool t242063 = !truthy(get(q2_102685, NM(862), SITE(152602))); t242063 ? Value(t242063) : get(q2_102685, NM(584), SITE(152603)); }))) {
{
(void)({ const bool t242064 = true; set(q2_102685, NM(862), Value(t242064), SITE(152604)); t242064; });
(void)({ const bool t242065 = false; set(q2_102685, NM(584), Value(t242065), SITE(152605)); t242065; });
{ try {
Value g_102686 = get(q2_102685, NM(779), SITE(152606)); Value H7_102687 = ({ const Value t242069 = get(g_102686, NM(552), SITE(152607)); !t242069.none() ? t242069 : ({ const Value t242067 = get(self, NM(3404), SITE(152608)); ({ const Value t242068[] = {get(g_102686, NM(103), SITE(152609)), get(g_102686, NM(522), SITE(152610))}; invoke(t242067, NM(81), SITE(152611), t242068, uint32_t(2)); }); }); }); Value was_102688 = get(q2_102685, NM(778), SITE(152612));
if (truthy(get(g_102686, NM(57), SITE(152613)))) {
{
(void)({ const Value t242070 = H7_102687; set(q2_102685, NM(552), t242070, SITE(152614)); t242070; });
(void)({ const Value t242073 = ({ const Value t242071 = get(self, NM(268), SITE(152615)); ({ const Value t242072[] = {made(SHAPE(2353), {get(g_102686, NM(103), SITE(152616)), get(g_102686, NM(522), SITE(152617)), H7_102687, Value(2.0), Value(1536.0), Value(1024.0), get(g_102686, NM(111), SITE(152618)), get(self, NM(559), SITE(152619))}), get(g_102686, NM(193), SITE(152620))}; invoke(t242071, NM(193), SITE(152621), t242072, uint32_t(2)); }); }); set(q2_102685, NM(778), t242073, SITE(152622)); t242073; });
if (truthy(get(q2_102685, NM(778), SITE(152623)))) {
{
(void)({ Value t242075 = get(q2_102685, NM(778), SITE(152626)); ({ const Value t242074 = get(get(self, NM(268), SITE(152624)), NM(66), SITE(152625)); set(t242075, NM(66), t242074, SITE(152627)); t242074; }); });
(void)({ const bool t242077 = ({ double t242076 = (num(element(get(g_102686, NM(111), SITE(152628)), 0.0)) / 2.0); (t242076 > (num(get(g_102686, NM(522), SITE(152629))) * 0.15)); }); set(q2_102685, NM(212), Value(t242077), SITE(152630)); t242077; });
(void)({ const Value t242078 = get(self, NM(537), SITE(152631)); ({ const Value t242079[] = {get(q2_102685, NM(302), SITE(152632))}; invoke(t242078, NM(710), SITE(152633), t242079, uint32_t(1)); }); });
(void)({ const Value t242080 = null; set(q2_102685, NM(302), t242080, SITE(152634)); t242080; });
}
}
(void)({ Value t242082; t242082 = ({ const Value t242083 = was_102688; if (t242083.none()) goto L242081; invoke(t242083, NM(710), SITE(152635), nullptr, uint32_t(0)); }); L242081: t242082; });
return Value(1.0);
}
}
(void)({ const Value t242088 = (!equal(({ const Value t242086 = self; ({ const Value t242087[] = {get(g_102686, NM(103), SITE(152639)), get(g_102686, NM(522), SITE(152640)), H7_102687}; invoke(t242086, NM(777), SITE(152641), t242087, uint32_t(3)); }); }), null) ? H7_102687 : ({ const Value t242084 = self; ({ const Value t242085[] = {get(g_102686, NM(103), SITE(152636)), Value((30.0 - num(get(g_102686, NM(522), SITE(152637)))))}; invoke(t242084, NM(3532), SITE(152638), t242085, uint32_t(2)); }); })); set(q2_102685, NM(552), t242088, SITE(152642)); t242088; });
(void)({ const Value t242101 = ({ const Value t242089 = get(self, NM(268), SITE(152643)); ({ const Value t242090[] = {made(SHAPE(2354), {get(g_102686, NM(103), SITE(152644)), get(g_102686, NM(522), SITE(152645)), H7_102687, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102686, NM(522), SITE(152646)))) * 1.5))), Value(({ double t242091 = G.SHARP4_4698; (t242091 / num(get(g_102686, NM(522), SITE(152647)))); })), Value(3.0), Value((truthy(({ const Value t242092 = G.BROAD_4720; ({ const Value t242093[] = {get(g_102686, NM(603), SITE(152648))}; invoke(t242092, NM(84), SITE(152649), t242093, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(559), SITE(152650)), Value((((less(get(g_102686, NM(522), SITE(152651)), Value(1800.0), 0) && !truthy(({ const Value t242094 = G.BROAD_4720; ({ const Value t242095[] = {get(g_102686, NM(603), SITE(152652))}; invoke(t242094, NM(84), SITE(152653), t242095, uint32_t(1)); }); }))) && !truthy(({ const Value t242096 = G.ALONG_4722; ({ const Value t242097[] = {get(g_102686, NM(603), SITE(152654))}; invoke(t242096, NM(84), SITE(152655), t242097, uint32_t(1)); }); }))) && !truthy(get(({ const Value t242098[] = {get(g_102686, NM(603), SITE(152656))}; call(G.hintOf_4551, undefined, t242098, uint32_t(1)); }), NM(212), SITE(152657))))), ({ const bool t242100 = !truthy(get(q2_102685, NM(628), SITE(152658))); !t242100 ? Value(t242100) : ({ const Value t242099[] = {get(g_102686, NM(603), SITE(152659))}; call(G.read4_4550, undefined, t242099, uint32_t(1)); }); })}), Value(function(w17290, "", 1, {g_102686}, 2))}; invoke(t242089, NM(193), SITE(152660), t242090, uint32_t(2)); }); }); set(q2_102685, NM(778), t242101, SITE(152661)); t242101; });
(void)({ const Value t242102 = get(self, NM(537), SITE(152662)); ({ const Value t242103[] = {get(q2_102685, NM(688), SITE(152663))}; invoke(t242102, NM(710), SITE(152664), t242103, uint32_t(1)); }); });
(void)({ const Value t242104 = get(self, NM(537), SITE(152665)); ({ const Value t242105[] = {get(q2_102685, NM(302), SITE(152666))}; invoke(t242104, NM(710), SITE(152667), t242105, uint32_t(1)); }); });
(void)({ const Value t242107 = ({ const Value t242106 = null; set(q2_102685, NM(302), t242106, SITE(152668)); t242106; }); set(q2_102685, NM(688), t242107, SITE(152669)); t242107; });
if (truthy(({ const Value t242111 = ({ Value t242109; t242109 = ({ const Value t242110 = get(q2_102685, NM(778), SITE(152670)); if (t242110.none()) goto L242108; get(t242110, NM(1884), SITE(152671)); }); L242108: t242109; }); !truthy(t242111) ? t242111 : f4728(q2_102685, get(g_102686, NM(603), SITE(152672)), undefined); }))) {
{
(void)f4773(self, q2_102685, null, ({ Value t242114 = get(({ const Value t242112 = get(self, NM(174), SITE(152673)); ({ const Value t242113[] = {get(g_102686, NM(103), SITE(152674)), Value(object())}; invoke(t242112, NM(81), SITE(152675), t242113, uint32_t(2)); }); }), NM(60), SITE(152676)); f4744(q2_102685, t242114, get(g_102686, NM(603), SITE(152677))); }));
(void)({ const bool t242115 = true; set(q2_102685, NM(1194), Value(t242115), SITE(152678)); t242115; });
}
}
if (truthy(get(q2_102685, NM(778), SITE(152679)))) {
{
(void)({ Value t242117 = get(q2_102685, NM(778), SITE(152682)); ({ const Value t242116 = get(get(self, NM(268), SITE(152680)), NM(66), SITE(152681)); set(t242117, NM(66), t242116, SITE(152683)); t242116; }); });
(void)({ const bool t242120 = ({ double t242119 = ({ double t242118 = (-num(get(get(q2_102685, NM(778), SITE(152684)), NM(321), SITE(152685)))); Jmax(t242118, num(get(get(q2_102685, NM(778), SITE(152686)), NM(322), SITE(152687)))); }); (t242119 > (num(get(g_102686, NM(522), SITE(152688))) * 0.45)); }); set(q2_102685, NM(212), Value(t242120), SITE(152689)); t242120; });
}
}
(void)({ Value t242122; t242122 = ({ const Value t242123 = was_102688; if (t242123.none()) goto L242121; invoke(t242123, NM(710), SITE(152690), nullptr, uint32_t(0)); }); L242121: t242122; });
}
 catch (Thrown& t242066) { (void)t242066; Value e_102690 = t242066.v;
(void)({ const Value t242124 = global(NM(2510), SITE(152691)); ({ const Value t242125[] = {TX(13924), get(get(q2_102685, NM(779), SITE(152692)), NM(603), SITE(152693)), get(e_102690, NM(2831), SITE(152694))}; invoke(t242124, NM(32), SITE(152695), t242125, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// led 143707
Value w17306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102761 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152988)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152984)), 1.0), NM(809), SITE(152985)), goal_102761) ? get(self, NM(174), SITE(152983)) : Value(0.0)) : Value((equal(({ Value t242356; t242356 = ({ const Value t242357 = element(get(self, NM(152), SITE(152986)), 0.0); if (t242357.none()) goto L242355; get(t242357, NM(809), SITE(152987)); }); L242355: t242356; }), goal_102761) ? 1.0 : 0.0)));
}
// aero 145518
Value w17421(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103225 = c[0]; const Value t243357 = c[1]; needObject(t243357); Value len3_103226 = get(t243357, NM(85), SITE(153768)); Value top3_103227 = get(t243357, NM(13), SITE(153769)); Value tail4_103228 = c[2]; 
double z_103229 = (num(len3_103226) - 6.0); double y_103230 = 79.0;
(void)({ top3_103227; undefined; });
(void)({ const Value t243358 = s2_103225; ({ const Value t243359[] = {listed({listed({Value(0.0), Value(y_103230), Value((z_103229 - 14.0))}), listed({Value(0.0), Value(y_103230), Value((z_103229 + 12.0))})}), Value(24.0), TX(568), made(SHAPE(1117), {Value(18.0)})}; invoke(t243358, NM(961), SITE(153770), t243359, uint32_t(4)); }); });
(void)({ const Value t243360 = s2_103225; ({ const Value t243361[] = {listed({listed({Value(0.0), Value(y_103230), Value((z_103229 + 10.0))}), listed({Value(0.0), Value(y_103230), Value((z_103229 + 22.0))}), listed({Value(0.0), Value(y_103230), Value((z_103229 + 42.0))}), listed({Value(0.0), Value(y_103230), Value((z_103229 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1117), {Value(16.0)})}; invoke(t243360, NM(961), SITE(153771), t243361, uint32_t(4)); }); });
(void)({ const Value t243362 = s2_103225; ({ const Value t243363[] = {listed({listed({Value(0.0), Value(y_103230), Value((z_103229 + 44.0))}), listed({Value(0.0), Value(y_103230), Value((z_103229 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1117), {Value(10.0)})}; invoke(t243362, NM(961), SITE(153772), t243363, uint32_t(4)); }); });
{ double q2_103235 = 0.0;
for (; (q2_103235 < 9.0); (q2_103235 = (q2_103235 + 1.0))) {
{
double a2_103236 = (({ double t243365 = q2_103235; (t243365 * G.TAU60_4769); }) / 9.0); Value D11_103237 = listed({Value(std::sin(a2_103236)), Value(std::cos(a2_103236)), Value(0.0)}); Value X_103238 = listed({Value(std::cos(a2_103236)), Value((-std::sin(a2_103236))), Value(0.0)});
(void)({ const Value t243366 = s2_103225; ({ const Value t243367[] = {listed({f17422(20.0, 0.0, 0.0, D11_103237, X_103238, y_103230, z_103229), f17422(46.0, 0.0, 0.0, D11_103237, X_103238, y_103230, z_103229)}), Value(10.6), TX(13930), made(SHAPE(2368), {Value(10.0), Value(true), Value(false)})}; invoke(t243366, NM(961), SITE(153773), t243367, uint32_t(4)); }); });
(void)({ const Value t243368 = s2_103225; ({ const Value t243369[] = {listed({f17422(45.0, 0.0, 0.0, D11_103237, X_103238, y_103230, z_103229), f17422(52.0, 0.0, 0.0, D11_103237, X_103238, y_103230, z_103229), f17422(61.0, 0.0, 0.0, D11_103237, X_103238, y_103230, z_103229)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1117), {Value(10.0)})}; invoke(t243368, NM(961), SITE(153774), t243369, uint32_t(4)); }); });
for (Walk t243370(listed({Value((-1.0)), Value(1.0)})); t243370.next();) { Value e_103245 = t243370.now();
{
(void)({ const Value t243371 = s2_103225; ({ const Value t243372[] = {listed({f17422(18.0, (num(e_103245) * 3.5), 15.0, D11_103237, X_103238, y_103230, z_103229), f17422(60.0, (num(e_103245) * 8.0), 9.0, D11_103237, X_103238, y_103230, z_103229)}), Value(1.1), TX(13931), made(SHAPE(1117), {Value(5.0)})}; invoke(t243371, NM(961), SITE(153775), t243372, uint32_t(4)); }); });
(void)({ const Value t243373 = s2_103225; ({ const Value t243374[] = {listed({f17422(58.0, (num(e_103245) * 8.0), 3.0, D11_103237, X_103238, y_103230, z_103229), f17422(66.0, (num(e_103245) * 8.0), 3.0, D11_103237, X_103238, y_103230, z_103229)}), Value(3.8), TX(13931), made(SHAPE(1117), {Value(7.0)})}; invoke(t243373, NM(961), SITE(153776), t243374, uint32_t(4)); }); });
}
}
(void)({ const Value t243375 = s2_103225; ({ const Value t243376[] = {listed({f17422(19.0, 11.0, (-8.0), D11_103237, X_103238, y_103230, z_103229), f17422(36.0, 14.0, (-13.0), D11_103237, X_103238, y_103230, z_103229), f17422(52.0, 9.0, (-11.0), D11_103237, X_103238, y_103230, z_103229)}), Value(2.7), TX(1956), made(SHAPE(2369), {Value(6.0), Value(false)})}; invoke(t243375, NM(961), SITE(153777), t243376, uint32_t(4)); }); });
}
} }
Value r0_103231 = ({ const Value t243377[] = {Value(0.14), tail4_103228}; call(G.at13_4777, undefined, t243377, uint32_t(2)); }); Value r12_103232 = ({ const Value t243378[] = {Value(1.18), tail4_103228}; call(G.at13_4777, undefined, t243378, uint32_t(2)); }); double n3_103233 = 6.0; Value L5_103234 = ({ const Value t243379 = global(NM(122), SITE(153778)); ({ const Value t243380[] = {made(SHAPE(6), {Value((n3_103233 + 1.0))}), Value(function(w17424, "", 2, {Value(n3_103233), r0_103231, r12_103232}, 2))}; invoke(t243379, NM(123), SITE(153779), t243380, uint32_t(2)); }); });
(void)({ const Value t243381 = s2_103225; ({ const Value t243382[] = {L5_103234, TX(120)}; invoke(t243381, NM(3567), SITE(153780), t243382, uint32_t(2)); }); });
for (Walk t243383(listed({Value(0.36), Value(0.96)})); t243383.next();) { Value x_103250 = t243383.now();
{
Value Z7_103251 = ({ const Value t243384[] = {x_103250, tail4_103228}; call(G.at13_4777, undefined, t243384, uint32_t(2)); }); double h4_103252 = 153.6;
(void)({ const Value t243385 = s2_103225; ({ const Value t243386[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_103251}), listed({Value((-52.0)), Value(147.0), Z7_103251}), listed({Value((-24.0)), Value(h4_103252), Z7_103251}), listed({Value(24.0), Value(h4_103252), Z7_103251}), listed({Value(52.0), Value(147.0), Z7_103251}), listed({Value(74.0), Value(118.0), Z7_103251})}), Value(0.8), TX(13932), made(SHAPE(1117), {Value(5.0)})}; invoke(t243385, NM(961), SITE(153781), t243386, uint32_t(4)); }); });
}
}
return undefined;
}
// widthOf 146185
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103469 = c[0]; 
Value w_103470 = ({ const Value t244109 = G.wide3_4802; ({ const Value t244110[] = {s2_103469}; invoke(t244109, NM(75), SITE(154541), t244110, uint32_t(1)); }); });
if (({ Value t244111 = w_103470; equal(t244111, ({ 0.0; undefined; })); })) {
{
(void)({ Value t244112 = G.ruler_4801; if (!truthy(t244112)) { t244112 = ({ const Value t244115 = ({ const Value t244113 = global(NM(5), SITE(154542)); ({ const Value t244114[] = {TX(19)}; invoke(t244113, NM(41), SITE(154543), t244114, uint32_t(1)); }); }); ({ const Value t244116[] = {TX(20)}; invoke(t244115, NM(43), SITE(154544), t244116, uint32_t(1)); }); }); G.ruler_4801 = t244112; } t244112; });
(void)({ const Value t244117 = TX(13951); set(G.ruler_4801, NM(26), t244117, SITE(154545)); t244117; });
(void)({ const Value t244118 = G.wide3_4802; ({ const Value t244119[] = {s2_103469, (w_103470 = get(({ const Value t244120 = G.ruler_4801; ({ const Value t244121[] = {s2_103469}; invoke(t244120, NM(28), SITE(154546), t244121, uint32_t(1)); }); }), NM(29), SITE(154547)))}; invoke(t244118, NM(76), SITE(154548), t244119, uint32_t(2)); }); });
}
}
return w_103470;
}
// drop 146969
Value w17589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(155419)))) {
(void)({ const Value t245209 = get(self, NM(537), SITE(155420)); ({ const Value t245210[] = {get(self, NM(174), SITE(155421))}; invoke(t245209, NM(1144), SITE(155422), t245210, uint32_t(1)); }); });
}
(void)({ const Value t245211 = null; set(self, NM(174), t245211, SITE(155423)); t245211; });
(void)({ const Value t245212 = TX(2); set(self, NM(221), t245212, SITE(155424)); t245212; });
(void)({ const Value t245213 = null; set(self, NM(186), t245213, SITE(155425)); t245213; });
return undefined;
}
// one10 147812
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104330 = c[0]; 
double v_104331 = Jround((128.0 * num(f3_104330)));
(void)({ const Value t246130 = G.dv2_4879; ({ const Value t246131[] = {Value(0.0), Value(v_104331)}; invoke(t246130, NM(3431), SITE(156221), t246131, uint32_t(2)); }); });
(void)({ const Value t246132 = G.dv2_4879; ({ const Value t246133[] = {Value(1.0), Value(v_104331)}; invoke(t246132, NM(3431), SITE(156222), t246133, uint32_t(2)); }); });
(void)({ const Value t246134 = G.dv2_4879; ({ const Value t246135[] = {Value(2.0), Value(v_104331)}; invoke(t246134, NM(3431), SITE(156223), t246135, uint32_t(2)); }); });
(void)({ const Value t246136 = G.dv2_4879; ({ const Value t246137[] = {Value(3.0), Value(250.0)}; invoke(t246136, NM(3431), SITE(156224), t246137, uint32_t(2)); }); });
return ({ const Value t246138 = G.dv2_4879; ({ const Value t246139[] = {Value(0.0), Value(true)}; invoke(t246138, NM(3432), SITE(156225), t246139, uint32_t(2)); }); });
}
// rested 148280
Value w17657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104475 = c[0]; Value K2_104476 = c[1]; Value s2_104477 = c[2]; Value H7_104478 = c[3]; 
Value w_104479 = get(A3_104475, NM(4), SITE(156738)); Value t_104480 = get(A3_104475, NM(1565), SITE(156739));
for (Walk t246686(({ const Value t246687 = get(get(A3_104475, NM(173), SITE(156740)), NM(450), SITE(156741)); invoke(t246687, NM(1419), SITE(156742), nullptr, uint32_t(0)); })); t246686.next();) { Value e_104481 = t246686.now();
for (Walk t246688(get(e_104481, NM(637), SITE(156743))); t246688.next();) { Value i_104482 = t246688.now();
{
Value v_104483 = ({ Value t246690; t246690 = ({ const Value t246691 = i_104482; if (t246691.none()) goto L246689; get(t246691, NM(780), SITE(156744)); }); L246689: t246690; });
if (((!truthy(({ Value t246693; t246693 = ({ const Value t246694 = v_104483; if (t246694.none()) goto L246692; get(t246694, NM(1508), SITE(156745)); }); L246692: t246693; })) || ({ Value t246695 = get(i_104482, NM(481), SITE(156746)); less(t246695, Value((num(s2_104477) - 30.0)), 0); })) || ({ Value t246696 = get(i_104482, NM(481), SITE(156747)); less(t246696, add(s2_104477, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t246697 = get(v_104483, NM(2193), SITE(156748)); (num(t246697) - num(get(self, NM(507), SITE(156749)))); })) < 0.4)) {
{
(void)({ const Value t246698 = get(self, NM(507), SITE(156750)); set(v_104483, NM(2193), t246698, SITE(156751)); t246698; });
Value was_104484 = ({ const Value t246699 = get(v_104483, NM(1516), SITE(156752)); truthy(t246699) ? t246699 : Value(array()); });
(void)({ const Value t246706 = ({ const Value t246704 = ({ const Value t246702 = ({ const Value t246700 = K2_104476; ({ const Value t246701[] = {made(SHAPE(2274), {get(v_104483, NM(103), SITE(156753)), get(v_104483, NM(522), SITE(156754)), get(v_104483, NM(532), SITE(156755)), get(v_104483, NM(91), SITE(156756)), get(v_104483, NM(1508), SITE(156757)), Value(function(w17658, "r", 1, {w_104479, v_104483}, 2))})}; invoke(t246700, NM(1605), SITE(156758), t246701, uint32_t(1)); }); }); ({ const Value t246703[] = {Value(function(w17659, "", 1, {}, 2))}; invoke(t246702, NM(70), SITE(156759), t246703, uint32_t(1)); }); }); ({ const Value t246705[] = {Value(function(w17660, "", 2, {was_104484, i_104482, v_104483}, 2))}; invoke(t246704, NM(16), SITE(156760), t246705, uint32_t(1)); }); }); set(v_104483, NM(1516), t246706, SITE(156761)); t246706; });
}
}
for (Walk t246707(get(v_104483, NM(1516), SITE(156762))); t246707.next();) { Value o_104489 = t246707.now();
{
double d_104490 = (num(get(o_104489, NM(103), SITE(156763))) - num(s2_104477));
if ((d_104490 < (-14.0))) {
continue;
}
const Value t246711 = listOf(({ const Value t246709 = o_104489; Value t246708 = get(t246709, NM(3624), SITE(156764)); if (!truthy(t246708)) { t246708 = ({ const Value t246710[] = {o_104489, get(get(w_104479, NM(104), SITE(156766)), NM(80), SITE(156767))}; call(G.specOf_4786, undefined, t246710, uint32_t(2)); }); set(t246709, NM(3624), t246708, SITE(156765)); } t246708; })); Value key7_104491 = element(t246711, 0.0); Value spec2_104492 = element(t246711, 1.0); Value parts5_104493 = ({ const Value t246712 = get(A3_104475, NM(173), SITE(156768)); ({ const Value t246713[] = {key7_104491, spec2_104492}; invoke(t246712, NM(1146), SITE(156769), t246713, uint32_t(2)); }); });
if (!truthy(parts5_104493)) {
continue;
}
Value st6_104494 = ({ const Value t246714[] = {o_104489, Value(function(w17661, "", 0, {o_104489, H7_104478}, 2))}; call(G.sure_4925, undefined, t246714, uint32_t(2)); });
if (truthy(st6_104494)) {
(void)({ const Value t246715 = parts5_104493; ({ const Value t246716[] = {Value(function(w17662, "", 2, {st6_104494, o_104489, t_104480, s2_104477, v_104483, self}, 2))}; invoke(t246715, NM(21), SITE(156770), t246716, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 149823
Value w17800(const Call& c) { (void)c;   const Value l_105257 = c.fn->held_()[0]; const Value S44_105259 = c.fn->held_()[1]; const Value T6_105242 = c.fn->held_()[2]; const Value q2_105252 = c.fn->held_()[3];   
double d_105262 = Jmax(0.0, Jmin(100.0, ({ double t249019 = ({ Value t249017 = element(get(l_105257, NM(769), SITE(158861)), 0.0); (num(t249017) * std::sin(num(get(S44_105259, NM(60), SITE(158862))))); }); (t249019 - ({ Value t249018 = element(get(l_105257, NM(769), SITE(158863)), 2.0); (num(t249018) * std::cos(num(get(S44_105259, NM(60), SITE(158864))))); })); }))); Value e_105263 = ({ const Value t249020 = T6_105242; ({ const Value t249021[] = {add(get(q2_105252, NM(103), SITE(158865)), Value(d_105262)), Value(object())}; invoke(t249020, NM(81), SITE(158866), t249021, uint32_t(2)); }); }); double n3_105264 = (({ Value t249026 = get(({ const Value t249022 = T6_105242; ({ const Value t249023[] = {add(add(get(q2_105252, NM(103), SITE(158867)), Value(d_105262)), Value(6.0)), Value(object())}; invoke(t249022, NM(81), SITE(158868), t249023, uint32_t(2)); }); }), NM(8), SITE(158869)); (num(t249026) - num(get(({ const Value t249024 = T6_105242; ({ const Value t249025[] = {Value((num(add(get(q2_105252, NM(103), SITE(158870)), Value(d_105262))) - 6.0)), Value(object())}; invoke(t249024, NM(81), SITE(158871), t249025, uint32_t(2)); }); }), NM(8), SITE(158872)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_105263, NM(60), SITE(158873)))) * n3_105264)), Value(((-std::cos(num(get(e_105263, NM(60), SITE(158874))))) * n3_105264))});
}
// size 150254
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105630 = c[0]; 
Value s2_105631 = get(self, NM(103), SITE(159356));
(void)(px3_105630 = Value(Jround(num(px3_105630))));
if (({ Value t249695 = get(s2_105631, NM(4), SITE(159357)); !equal(t249695, px3_105630); })) {
{
(void)({ const Value t249697 = ({ const Value t249696 = px3_105630; set(s2_105631, NM(140), t249696, SITE(159358)); t249696; }); set(s2_105631, NM(4), t249697, SITE(159359)); t249697; });
(void)({ const double t249698 = 1.0; set(s2_105631, NM(473), Value(t249698), SITE(159360)); t249698; });
(void)({ const bool t249699 = true; set(s2_105631, NM(2580), Value(t249699), SITE(159361)); t249699; });
}
}
return undefined;
}
// function 150623
Value w17883(const Call& c) { (void)c;     Value c2_105825 = c[0]; 
return get(c2_105825, NM(150), SITE(160043));
}
// function 151669
Value w17950(const Call& c) { (void)c;     Value v_106352 = c[0]; 
return Value((num(v_106352) / 100.0));
}
// pose3 151748
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value o_106366 = c[0]; Value hip_106367 = c[1]; Value lean6_106368 = c[2]; Value nod_106369 = c[3]; Value l_106370 = c[4]; Value r4_106371 = c[5]; 
(void)({ const Value t251312 = hip_106367; put(o_106366, Value(0.0), t251312); t251312; });
(void)({ const double t251313 = (num(lean6_106368) * G.D6_5033); put(o_106366, Value(1.0), Value(t251313)); t251313; });
(void)({ const double t251314 = (num(nod_106369) * G.D6_5033); put(o_106366, Value(2.0), Value(t251314)); t251314; });
(void)({ const double t251315 = 0.0; put(o_106366, Value(3.0), Value(t251315)); t251315; });
(void)({ const double t251316 = G.AN_5052; put(o_106366, Value(4.0), Value(t251316)); t251316; });
(void)({ const double t251317 = 0.0; put(o_106366, Value(5.0), Value(t251317)); t251317; });
(void)({ const double t251318 = 0.0; put(o_106366, Value(6.0), Value(t251318)); t251318; });
(void)({ const double t251319 = G.AN_5052; put(o_106366, Value(7.0), Value(t251319)); t251319; });
(void)({ const double t251320 = 0.0; put(o_106366, Value(8.0), Value(t251320)); t251320; });
(void)({ const Value t251321[] = {o_106366, Value(0.0), l_106370}; call(G.hand_5073, undefined, t251321, uint32_t(3)); });
(void)({ const Value t251322[] = {o_106366, Value(1.0), r4_106371}; call(G.hand_5073, undefined, t251322, uint32_t(3)); });
return undefined;
}
// blaze 154821
Value w18160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107849 = c[0]; Value q2_107850 = c[1]; Value time_107851 = c[2]; Value in__107852 = c[3]; 
Value f3_107853 = get(self, NM(1326), SITE(164487));
if (less(f3_107853, Value(0.02), 0)) {
return undefined;
}
double m3_107854 = 70.0; double W9_107855 = 256.0; double H7_107856 = 256.0;
(void)({ const Value t255719 = self; ({ const Value t255720[] = {A3_107849, TX(2936), Value(W9_107855), Value(H7_107856), Value(m3_107854), Value(function(w18161, "", 1, {Value(W9_107855), Value(H7_107856), Value(m3_107854), f3_107853, time_107851, self}, 2)), ({ const Value t255721 = self; ({ const Value t255722[] = {A3_107849, q2_107850, ({ const Value t255723 = self; invoke(t255723, NM(2001), SITE(164488), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164489)), NM(271), SITE(164490)), Value((({ Value t255728 = get(get(self, NM(186), SITE(164491)), NM(140), SITE(164492)); (num(t255728) * (0.52 - (0.2 * num(({ const Value t255727 = ({ Value t255725; t255725 = ({ const Value t255726 = get(get(self, NM(744), SITE(164493)), NM(2210), SITE(164494)); if (t255726.none()) goto L255724; get(t255726, NM(2954), SITE(164495)); }); L255724: t255725; }); truthy(t255727) ? t255727 : Value(0.0); }))))); }) - (4.0 / m3_107854)))}; invoke(t255721, NM(81), SITE(164496), t255722, uint32_t(5)); }); }), null, ({ const Value t255729 = in__107852; truthy(t255729) ? t255729 : Value(true); })}; invoke(t255719, NM(778), SITE(164497), t255720, uint32_t(9)); }); });
return undefined;
}
// ground 155003
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107881 = c[0]; 
Value t_107882 = get(self, NM(174), SITE(164549)); Value M7_107883 = ({ Value t255781; t255781 = ({ const Value t255782 = get(self, NM(1510), SITE(164550)); if (t255782.none()) goto L255780; get(t255782, NM(173), SITE(164551)); }); L255780: t255781; }); Value now5_107884 = ({ const Value t255783 = global(NM(218), SITE(164552)); invoke(t255783, NM(219), SITE(164553), nullptr, uint32_t(0)); }); double dt_107885 = Jmin(0.1, ((num(now5_107884) - num(({ const Value t255784 = get(self, NM(3851), SITE(164554)); truthy(t255784) ? t255784 : now5_107884; }))) / 1000.0));
(void)({ const Value t255785 = now5_107884; set(self, NM(3851), t255785, SITE(164555)); t255785; });
if (truthy(({ const Value t255787 = ({ const bool t255786 = (!truthy(M7_107883) || !truthy(get(t_107882, NM(515), SITE(164556)))); t255786 ? Value(t255786) : get(st6_107881, NM(457), SITE(164557)); }); truthy(t255787) ? t255787 : get(get(t_107882, NM(515), SITE(164558)), NM(457), SITE(164559)); }))) {
return null;
}
Value side8_107886 = ({ const Value t255791 = ({ Value t255789; t255789 = ({ const Value t255790 = get(get(self, NM(1510), SITE(164560)), NM(1195), SITE(164561)); if (t255790.none()) goto L255788; get(t255790, NM(271), SITE(164562)); }); L255788: t255789; }); truthy(t255791) ? t255791 : Value(0.0); });
return ({ const Value t255794 = ({ const Value t255793 = self; Value t255792 = get(t255793, NM(3852), SITE(164563)); if (!truthy(t255792)) { t255792 = construct(G.Open_1534, nullptr, uint32_t(0)); set(t255793, NM(3852), t255792, SITE(164564)); } t255792; }); ({ const Value t255795[] = {get(t_107882, NM(515), SITE(164565)), M7_107883, get(st6_107881, NM(103), SITE(164566)), side8_107886, Value(dt_107885)}; invoke(t255794, NM(361), SITE(164567), t255795, uint32_t(5)); }); });
}
// flat12 155528
Value w18239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_108128 = c.fn->held_()[0]; const Value dt_108127 = c.fn->held_()[1]; const Value mo_108155 = c.fn->held_()[2]; const double k_108164 = num(c.fn->held_()[3]); const double high4_108147 = num(c.fn->held_()[4]); const Value w_108129 = c.fn->held_()[5]; const Value hh_108131 = c.fn->held_()[6]; const Value lane3_108168 = c.fn->held_()[7]; const Value ve_108170 = c.fn->held_()[8]; const Value t_108125 = c.fn->held_()[9]; const Value top3_108146 = c.fn->held_()[10]; const double eye5_108165 = num(c.fn->held_()[11]); const bool on14_108153 = truthy(c.fn->held_()[12]); const Value cam_108154 = c.fn->held_()[13]; const double k0_108151 = num(c.fn->held_()[14]); const Value FIN_108132 = c.fn->held_()[15]; const Value X_108166 = c.fn->held_()[16]; const Value end2_108133 = c.fn->held_()[17]; const Value sky3_108150 = c.fn->held_()[18]; const Value wide4_108136 = c.fn->held_()[19]; const Value h4_108130 = c.fn->held_()[20]; const Value f3_108135 = c.fn->held_()[21]; const double H7_108148 = num(c.fn->held_()[22]); const Value rival_108126 = c.fn->held_()[23]; const Value pos_108134 = c.fn->held_()[24]; const Value sc_108152 = c.fn->held_()[25]; const bool help_108169 = truthy(c.fn->held_()[26]); const Value a2_108156 = c.fn->held_()[27];   
if (less(get(self, NM(2450), SITE(165912)), Value(0.01), 1)) {
{
(void)({ const Value t257055 = x_108128; invoke(t257055, NM(35), SITE(165913), nullptr, uint32_t(0)); });
(void)({ const Value t257056 = x_108128; ({ const Value t257057[] = {Value((({ double t257059 = std::sin((num(({ const Value t257058 = G.TICK_248; invoke(t257058, NM(219), SITE(165914), nullptr, uint32_t(0)); })) * 0.09)); (t257059 * num(get(self, NM(2450), SITE(165915)))); }) * 7.0)), Value((({ double t257061 = std::cos((num(({ const Value t257060 = G.TICK_248; invoke(t257060, NM(219), SITE(165916), nullptr, uint32_t(0)); })) * 0.13)); (t257061 * num(get(self, NM(2450), SITE(165917)))); }) * 5.0))}; invoke(t257056, NM(187), SITE(165918), t257057, uint32_t(2)); }); });
(void)({ const Value t257062 = self; const Value t257064 = get(t257062, NM(2450), SITE(165919)); const double t257065 = (num(t257064) * (1.0 - (num(dt_108127) * 3.0))); set(t257062, NM(2450), Value(t257065), SITE(165920)); t257065; });
}
} else {
{
(void)({ const Value t257066 = x_108128; invoke(t257066, NM(35), SITE(165921), nullptr, uint32_t(0)); });
if (truthy(get(mo_108155, NM(220), SITE(165922)))) {
(void)({ const Value t257067 = x_108128; ({ const Value t257068[] = {get(mo_108155, NM(482), SITE(165923)), get(mo_108155, NM(483), SITE(165924))}; invoke(t257067, NM(187), SITE(165925), t257068, uint32_t(2)); }); });
}
}
}
Value smear_108210 = ({ const Value t257069 = mo_108155; ({ const Value t257070[] = {Value(k_108164)}; invoke(t257069, NM(618), SITE(165926), t257070, uint32_t(1)); }); }); double thin4_108211 = (1.0 / (1.0 + (num(smear_108210) / 9.0)));
(void)({ const Value t257071 = x_108128; invoke(t257071, NM(119), SITE(165927), nullptr, uint32_t(0)); });
(void)({ const Value t257072 = x_108128; ({ const Value t257073[] = {Value(0.0), Value(high4_108147), w_108129, Value((num(hh_108131) - high4_108147))}; invoke(t257072, NM(120), SITE(165928), t257073, uint32_t(4)); }); });
(void)({ const Value t257074 = x_108128; invoke(t257074, NM(121), SITE(165929), nullptr, uint32_t(0)); });
double foot8_108212 = (num(element(lane3_108168, 0.0)) - (0.85 * k_108164));
if (truthy(ve_108170)) {
{
(void)({ const Value t257076 = ({ const Value t257075 = get(t_108125, NM(1527), SITE(165930)); !t257075.none() ? t257075 : Value((num(get(t_108125, NM(1992), SITE(165931))) / 3.6)); }); set(ve_108170, NM(296), t257076, SITE(165932)); t257076; });
Value b_108217 = made(SHAPE(2235), {Value(0.0), Value(high4_108147), w_108129, Value((num(hh_108131) - high4_108147))}); double ms_108218 = Jmin(1.0, ((0.5 * (foot8_108212 - num(top3_108146))) / (1.92 * k_108164)));
(void)({ const Value t257077 = ve_108170; ({ const Value t257078[] = {x_108128, b_108217, made(SHAPE(2517), {element(lane3_108168, 1.0), Value((foot8_108212 - (0.25 * k_108164))), Value(k_108164), Value(eye5_108165), (on14_108153 ? get(cam_108154, NM(81), SITE(165933)) : Value(0.36)), Value(k0_108151)})}; invoke(t257077, NM(158), SITE(165934), t257078, uint32_t(3)); }); });
(void)({ const Value t257079 = ve_108170; ({ const Value t257080[] = {Value(foot8_108212), FIN_108132, Value((k_108164 * ms_108218))}; invoke(t257079, NM(1851), SITE(165935), t257080, uint32_t(3)); }); });
(void)({ const Value t257081 = ve_108170; ({ const Value t257082[] = {Value(foot8_108212), hh_108131}; invoke(t257081, NM(175), SITE(165936), t257082, uint32_t(2)); }); });
(void)({ const Value t257083 = ve_108170; ({ const Value t257084[] = {FIN_108132, Value(k_108164)}; invoke(t257083, NM(1224), SITE(165937), t257084, uint32_t(2)); }); });
(void)({ const Value t257085 = ve_108170; ({ const Value t257086[] = {listed({listed({element(lane3_108168, 0.0), Value(5.0)}), listed({element(lane3_108168, 1.0), Value(6.0)})}), Value(k_108164)}; invoke(t257085, NM(1978), SITE(165938), t257086, uint32_t(2)); }); });
(void)({ const Value t257087 = ve_108170; ({ const Value t257088[] = {x_108128, Value(0.0), Value(k_108164), Value(foot8_108212)}; invoke(t257087, NM(1622), SITE(165939), t257088, uint32_t(4)); }); });
}
}
double m0_108213 = (std::floor((eye5_108165 / 5.0)) * 5.0);
if (truthy(get(mo_108155, NM(220), SITE(165940)))) {
{
(void)({ const Value t257089 = mo_108155; ({ const Value t257090[] = {x_108128, X_108166, Value(eye5_108165), Value(k_108164), w_108129, add(element(lane3_108168, 0.0), Value(9.0)), Value((num(element(lane3_108168, 1.0)) - 9.0)), (truthy(ve_108170) ? get(ve_108170, NM(1170), SITE(165941)) : TX(14096)), Value(7.0)}; invoke(t257089, NM(611), SITE(165942), t257090, uint32_t(9)); }); });
(void)({ const Value t257091 = mo_108155; ({ const Value t257092[] = {x_108128, X_108166, Value(eye5_108165), Value(k_108164), w_108129, add(element(lane3_108168, 1.0), Value(9.0)), add(hh_108131, Value(4.0)), (truthy(ve_108170) ? get(ve_108170, NM(1170), SITE(165943)) : TX(14096)), Value(3.0)}; invoke(t257091, NM(611), SITE(165944), t257092, uint32_t(9)); }); });
}
}
Value plain12_108214 = ({ const Value t257097 = ({ Value t257094; t257094 = ({ const Value t257096 = get(({ const Value t257095 = ve_108170; if (t257095.none()) goto L257093; get(t257095, NM(1204), SITE(165945)); }), NM(1903), SITE(165946)); if (t257096.none()) goto L257093; get(t257096, NM(1520), SITE(165947)); }); L257093: t257094; }); !truthy(t257097) ? t257097 : get(get(ve_108170, NM(1204), SITE(165948)), NM(1903), SITE(165949)); });
(void)({ const Value t257098 = lane3_108168; ({ const Value t257099[] = {Value(function(w18240, "", 2, {ve_108170, x_108128, plain12_108214, X_108166, w_108129, end2_108133, Value(k_108164), Value(m0_108213), Value(eye5_108165), Value(thin4_108211), smear_108210, FIN_108132}, 2))}; invoke(t257098, NM(21), SITE(165950), t257099, uint32_t(1)); }); });

(void)({ Value t257100 = get(G.C_30, NM(215), SITE(165951)); f18241(Value(0.0), t257100, TX(2927), listed({Value(2.0), Value(3.0)}), X_108166, w_108129, x_108128, sky3_108150, ve_108170, foot8_108212, wide4_108136, h4_108130, lane3_108168, f3_108135, t_108125, eye5_108165, k_108164); });
(void)({ Value t257101 = get(G.C_30, NM(39), SITE(165952)); f18241(FIN_108132, t257101, TX(2910), listed({Value(5.0), Value(4.0)}), X_108166, w_108129, x_108128, sky3_108150, ve_108170, foot8_108212, wide4_108136, h4_108130, lane3_108168, f3_108135, t_108125, eye5_108165, k_108164); });
(void)({ Value t257102 = add(FIN_108132, Value((num(get(get(self, NM(1565), SITE(165953)), NM(2024), SITE(165954))) * 0.6))); Value t257103 = get(G.C_30, NM(32), SITE(165955)); f18241(t257102, t257103, TX(14097), listed({Value(2.0), Value(5.0)}), X_108166, w_108129, x_108128, sky3_108150, ve_108170, foot8_108212, wide4_108136, h4_108130, lane3_108168, f3_108135, t_108125, eye5_108165, k_108164); });
if (({ double t257104 = f18238(end2_108133, eye5_108165, k_108164); less(Value(t257104), add(w_108129, Value(40.0)), 0); })) {
{
double p_108229 = f18238(end2_108133, eye5_108165, k_108164); Value low9_108230 = (on14_108153 ? add(element(lane3_108168, 0.0), Value(1.0)) : h4_108130); Value under13_108231 = ({ const Value t257105 = wide4_108136; !truthy(t257105) ? t257105 : Value(((p_108229 + 14.0) > (num(w_108129) - num(get(f3_108135, NM(1683), SITE(165956)))))); });
if (!truthy(ve_108170)) {
{
(void)({ const Value t257106 = get(G.C_30, NM(602), SITE(165957)); set(x_108128, NM(27), t257106, SITE(165958)); t257106; });
(void)({ const Value t257107 = x_108128; ({ const Value t257108[] = {Value(p_108229), Value((num(top3_108146) - 4.0)), w_108129, Value((H7_108148 + 8.0))}; invoke(t257107, NM(46), SITE(165959), t257108, uint32_t(4)); }); });
}
}
if (on14_108153) {
{
(void)({ const Value t257109 = TX(796); set(x_108128, NM(27), t257109, SITE(165960)); t257109; });
(void)({ const Value t257110 = x_108128; ({ const Value t257111[] = {Value(p_108229), element(lane3_108168, 1.0), w_108129, Value(1.0)}; invoke(t257110, NM(46), SITE(165961), t257111, uint32_t(4)); }); });
}
}
(void)({ const Value t257112 = get(G.C_30, NM(24), SITE(165962)); set(x_108128, NM(289), t257112, SITE(165963)); t257112; });
(void)({ const double t257113 = 2.0; set(x_108128, NM(290), Value(t257113), SITE(165964)); t257113; });
if (truthy(under13_108231)) {
(void)({ const double t257114 = 0.25; set(x_108128, NM(30), Value(t257114), SITE(165965)); t257114; });
}
(void)({ const Value t257115 = x_108128; invoke(t257115, NM(119), SITE(165966), nullptr, uint32_t(0)); });
(void)({ const Value t257116 = x_108128; ({ const Value t257117[] = {Value(p_108229), sky3_108150}; invoke(t257116, NM(326), SITE(165967), t257117, uint32_t(2)); }); });
(void)({ const Value t257118 = x_108128; ({ const Value t257119[] = {Value(p_108229), low9_108230}; invoke(t257118, NM(276), SITE(165968), t257119, uint32_t(2)); }); });
{ Value y_108233 = sky3_108150;
for (; ({ Value t257121 = y_108233; less(t257121, Value((num(low9_108230) - 8.0)), 0); }); (void)(y_108233 = add(y_108233, Value(9.0)))) {
{
(void)({ const Value t257122 = x_108128; ({ const Value t257123[] = {Value(p_108229), add(y_108233, Value(9.0))}; invoke(t257122, NM(326), SITE(165969), t257123, uint32_t(2)); }); });
(void)({ const Value t257124 = x_108128; ({ const Value t257125[] = {Value((p_108229 + 9.0)), y_108233}; invoke(t257124, NM(276), SITE(165970), t257125, uint32_t(2)); }); });
}
} }
(void)({ const Value t257126 = x_108128; invoke(t257126, NM(291), SITE(165971), nullptr, uint32_t(0)); });
(void)({ const double t257127 = 1.0; set(x_108128, NM(30), Value(t257127), SITE(165972)); t257127; });
(void)({ const Value t257129 = ({ const Value t257128[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257128, uint32_t(2)); }); set(x_108128, NM(26), t257129, SITE(165973)); t257129; });
(void)({ const Value t257130 = get(G.C_30, NM(24), SITE(165974)); set(x_108128, NM(27), t257130, SITE(165975)); t257130; });
bool late3_108232 = ((p_108229 + 62.0) > (num(w_108129) - num(get(f3_108135, NM(61), SITE(165976)))));
if (late3_108232) {
(void)({ const Value t257131 = TX(9); set(x_108128, NM(31), t257131, SITE(165977)); t257131; });
}
if (truthy(under13_108231)) { (void)0.0;
 } else { if (truthy(ve_108170)) { (void)({ const Value t257132 = ve_108170; ({ const Value t257133[] = {x_108128, TX(14098), Value((late3_108232 ? (p_108229 - 6.0) : (p_108229 + 14.0))), add(sky3_108150, Value(12.0)), get(G.C_30, NM(24), SITE(165978))}; invoke(t257132, NM(39), SITE(165979), t257133, uint32_t(5)); }); });
 } else { (void)({ const Value t257134 = x_108128; ({ const Value t257135[] = {TX(14098), Value((late3_108232 ? (p_108229 - 6.0) : (p_108229 + 14.0))), add(sky3_108150, Value(12.0))}; invoke(t257134, NM(33), SITE(165980), t257135, uint32_t(3)); }); });
 }
 }
(void)({ const Value t257136 = TX(13); set(x_108128, NM(31), t257136, SITE(165981)); t257136; });
}
}
if ((f18238(Value((-G.BACK6_5137)), eye5_108165, k_108164) > (-40.0))) {
{
double p_108234 = f18238(Value((-G.BACK6_5137)), eye5_108165, k_108164); Value low9_108235 = (on14_108153 ? element(lane3_108168, 1.0) : h4_108130);
if (!truthy(ve_108170)) {
{
(void)({ const Value t257137 = get(G.C_30, NM(602), SITE(165982)); set(x_108128, NM(27), t257137, SITE(165983)); t257137; });
(void)({ const Value t257138 = x_108128; ({ const Value t257139[] = {Value(0.0), Value((num(top3_108146) - 4.0)), Value(Jmax(0.0, p_108234)), Value((H7_108148 + 8.0))}; invoke(t257138, NM(46), SITE(165984), t257139, uint32_t(4)); }); });
}
}
(void)({ const Value t257140 = get(G.C_30, NM(24), SITE(165985)); set(x_108128, NM(289), t257140, SITE(165986)); t257140; });
(void)({ const double t257141 = 2.0; set(x_108128, NM(290), Value(t257141), SITE(165987)); t257141; });
(void)({ const Value t257142 = x_108128; invoke(t257142, NM(119), SITE(165988), nullptr, uint32_t(0)); });
(void)({ const Value t257143 = x_108128; ({ const Value t257144[] = {Value(p_108234), sky3_108150}; invoke(t257143, NM(326), SITE(165989), t257144, uint32_t(2)); }); });
(void)({ const Value t257145 = x_108128; ({ const Value t257146[] = {Value(p_108234), low9_108235}; invoke(t257145, NM(276), SITE(165990), t257146, uint32_t(2)); }); });
{ Value y_108236 = sky3_108150;
for (; ({ Value t257148 = y_108236; less(t257148, Value((num(low9_108235) - 8.0)), 0); }); (void)(y_108236 = add(y_108236, Value(9.0)))) {
{
(void)({ const Value t257149 = x_108128; ({ const Value t257150[] = {Value(p_108234), y_108236}; invoke(t257149, NM(326), SITE(165991), t257150, uint32_t(2)); }); });
(void)({ const Value t257151 = x_108128; ({ const Value t257152[] = {Value((p_108234 - 9.0)), add(y_108236, Value(9.0))}; invoke(t257151, NM(276), SITE(165992), t257152, uint32_t(2)); }); });
}
} }
(void)({ const Value t257153 = x_108128; invoke(t257153, NM(291), SITE(165993), nullptr, uint32_t(0)); });
(void)({ const Value t257155 = ({ const Value t257154[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257154, uint32_t(2)); }); set(x_108128, NM(26), t257155, SITE(165994)); t257155; });
(void)({ const Value t257156 = get(G.C_30, NM(24), SITE(165995)); set(x_108128, NM(27), t257156, SITE(165996)); t257156; });
if (truthy(ve_108170)) { (void)({ const Value t257157 = ve_108170; ({ const Value t257158[] = {x_108128, TX(14099), Value((p_108234 + 6.0)), add(sky3_108150, Value(12.0)), get(G.C_30, NM(24), SITE(165997))}; invoke(t257157, NM(39), SITE(165998), t257158, uint32_t(5)); }); });
 } else { (void)({ const Value t257159 = x_108128; ({ const Value t257160[] = {TX(14099), Value((p_108234 + 6.0)), add(sky3_108150, Value(12.0))}; invoke(t257159, NM(33), SITE(165999), t257160, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_108126)) {
{
(void)({ Value t257177 = get(rival_108126, NM(83), SITE(166000)); double t257178 = f18238(get(rival_108126, NM(1912), SITE(166001)), eye5_108165, k_108164); Value t257179 = element(lane3_108168, 0.0); Value t257180 = get(rival_108126, NM(1912), SITE(166002)); f5392(x_108128, t257177, t257178, t257179, k_108164, t257180, made(SHAPE(2518), {Value(true), ({ const Value t257162 = rival_108126; Value t257161 = get(t257162, NM(3828), SITE(166003)); if (!truthy(t257161)) { t257161 = ({ const Value t257163[] = {get(rival_108126, NM(83), SITE(166005)), get(({ const Value t257165 = rival_108126; Value t257164 = get(t257165, NM(1232), SITE(166006)); if (!truthy(t257164)) { t257164 = ({ const Value t257166[] = {get(rival_108126, NM(83), SITE(166008)), ({ const Value t257167[] = {get(rival_108126, NM(91), SITE(166009))}; call(G.idOf_384, undefined, t257167, uint32_t(1)); })}; call(G.other_387, undefined, t257166, uint32_t(2)); }); set(t257165, NM(1232), t257164, SITE(166007)); } t257164; }), NM(186), SITE(166010))}; call(G.racer_729, undefined, t257163, uint32_t(2)); }); set(t257162, NM(3828), t257161, SITE(166004)); } t257161; }), (truthy(ve_108170) ? ({ 0.0; undefined; }) : TX(14100)), ({ const Value t257169 = rival_108126; Value t257168 = get(t257169, NM(1232), SITE(166011)); if (!truthy(t257168)) { t257168 = ({ const Value t257170[] = {get(rival_108126, NM(83), SITE(166013)), ({ const Value t257171[] = {get(rival_108126, NM(91), SITE(166014))}; call(G.idOf_384, undefined, t257171, uint32_t(1)); })}; call(G.other_387, undefined, t257170, uint32_t(2)); }); set(t257169, NM(1232), t257168, SITE(166012)); } t257168; }), (truthy(get(mo_108155, NM(220), SITE(166021))) ? ({ const Value t257172 = mo_108155; ({ const Value t257173[] = {({ const Value t257174 = mo_108155; ({ const Value t257175[] = {get(rival_108126, NM(1912), SITE(166015)), dt_108127}; invoke(t257174, NM(721), SITE(166016), t257175, uint32_t(2)); }); }), get(element(get(({ Value t257176 = G.ART2_708; element(t257176, get(rival_108126, NM(83), SITE(166017))); }), NM(236), SITE(166018)), 0.0), NM(61), SITE(166019))}; invoke(t257172, NM(1589), SITE(166020), t257173, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t257182 = ({ const Value t257181[] = {Value(12.0)}; call(G.F_31, undefined, t257181, uint32_t(1)); }); set(x_108128, NM(26), t257182, SITE(166022)); t257182; });
(void)({ const Value t257183 = get(G.C_30, NM(215), SITE(166023)); set(x_108128, NM(27), t257183, SITE(166024)); t257183; });
double rx_108237 = f18238(get(rival_108126, NM(1912), SITE(166025)), eye5_108165, k_108164);
if (((!truthy(get(G.HUD_71, NM(474), SITE(166026))) && ((rx_108237 < 0.0) || less(Value(rx_108237), add(w_108129, Value(60.0)), 1))) && less(get(t_108125, NM(1913), SITE(166027)), Value(3.0), 0))) {
{
(void)({ const Value t257184 = ((rx_108237 < 0.0) ? TX(13) : TX(9)); set(x_108128, NM(31), t257184, SITE(166028)); t257184; });
if (truthy(ve_108170)) {
(void)({ const Value t257185 = ve_108170; ({ const Value t257186[] = {x_108128, glue({get(rival_108126, NM(91), SITE(166029)), TX(67), ({ const Value t257187 = Value(std::fabs((num(get(rival_108126, NM(1912), SITE(166030))) - num(pos_108134)))); ({ const Value t257188[] = {Value(0.0)}; invoke(t257187, NM(437), SITE(166031), t257188, uint32_t(1)); }); }), TX(14092), ((rx_108237 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257190 = ((rx_108237 < 0.0) ? get(f3_108135, NM(3879), SITE(166032)) : Value(({ double t257189 = (num(w_108129) - ((less(get(t_108125, NM(1913), SITE(166033)), Value(2.0), 2) && less(pos_108134, Value(40.0), 0)) ? (truthy(wide4_108136) ? 70.0 : 90.0) : 0.0)); (t257189 - num(get(f3_108135, NM(1683), SITE(166034)))); }))); (num(t257190) - num((truthy(get(mo_108155, NM(220), SITE(166036))) ? get(mo_108155, NM(482), SITE(166035)) : Value(0.0)))); })), Value(({ double t257191 = (num(element(lane3_108168, 0.0)) - 8.0); (t257191 - num((truthy(get(mo_108155, NM(220), SITE(166038))) ? get(mo_108155, NM(483), SITE(166037)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(166039))}; invoke(t257185, NM(39), SITE(166040), t257186, uint32_t(5)); }); });
} else {
(void)({ const Value t257192 = x_108128; ({ const Value t257193[] = {glue({get(rival_108126, NM(91), SITE(166041)), TX(67), ({ const Value t257194 = Value(std::fabs((num(get(rival_108126, NM(1912), SITE(166042))) - num(pos_108134)))); ({ const Value t257195[] = {Value(0.0)}; invoke(t257194, NM(437), SITE(166043), t257195, uint32_t(1)); }); }), TX(14092), ((rx_108237 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257197 = ((rx_108237 < 0.0) ? get(f3_108135, NM(3879), SITE(166044)) : Value(({ double t257196 = (num(w_108129) - ((less(get(t_108125, NM(1913), SITE(166045)), Value(2.0), 2) && less(pos_108134, Value(40.0), 0)) ? (truthy(wide4_108136) ? 70.0 : 90.0) : 0.0)); (t257196 - num(get(f3_108135, NM(1683), SITE(166046)))); }))); (num(t257197) - num((truthy(get(mo_108155, NM(220), SITE(166048))) ? get(mo_108155, NM(482), SITE(166047)) : Value(0.0)))); })), Value(({ double t257198 = (num(element(lane3_108168, 0.0)) - 8.0); (t257198 - num((truthy(get(mo_108155, NM(220), SITE(166050))) ? get(mo_108155, NM(483), SITE(166049)) : Value(0.0)))); }))}; invoke(t257192, NM(33), SITE(166051), t257193, uint32_t(3)); }); });
}
(void)({ const Value t257199 = TX(13); set(x_108128, NM(31), t257199, SITE(166052)); t257199; });
}
}
}
}
Value v_108216 = get(self, NM(545), SITE(166053));
(void)({ const double t257200 = eye5_108165; set(self, NM(287), Value(t257200), SITE(166054)); t257200; });
(void)({ const double t257201 = k_108164; set(v_108216, NM(152), Value(t257201), SITE(166055)); t257201; });
(void)({ const Value t257202 = element(lane3_108168, 1.0); set(v_108216, NM(8), t257202, SITE(166056)); t257202; });
(void)({ const Value t257203 = w_108129; set(v_108216, NM(4), t257203, SITE(166057)); t257203; });
(void)({ const Value t257204 = h4_108130; set(v_108216, NM(140), t257204, SITE(166058)); t257204; });
(void)({ const Value t257205 = sc_108152; ({ const Value t257206[] = {x_108128, v_108216}; invoke(t257205, NM(1507), SITE(166059), t257206, uint32_t(2)); }); });
(void)({ const Value t257207 = sc_108152; ({ const Value t257208[] = {x_108128, v_108216, made(SHAPE(2519), {get(mo_108155, NM(448), SITE(166060)), get(mo_108155, NM(698), SITE(166061))})}; invoke(t257207, NM(1146), SITE(166062), t257208, uint32_t(3)); }); });
(void)({ const Value t257209 = sc_108152; ({ const Value t257210[] = {x_108128, v_108216}; invoke(t257209, NM(149), SITE(166063), t257210, uint32_t(2)); }); });
if (help_108169) {
{
(void)({ const Value t257211 = x_108128; invoke(t257211, NM(35), SITE(166064), nullptr, uint32_t(0)); });
(void)({ double t257213 = f18238(get(get(self, NM(1924), SITE(166065)), NM(103), SITE(166066)), eye5_108165, k_108164); Value t257214 = ({ Value t257212 = element(lane3_108168, 1.0); add(t257212, Value((truthy(wide4_108136) ? 15.0 : 9.0))); }); f4792(x_108128, t257213, t257214, (k_108164 * 1.1), get(self, NM(1924), SITE(166067)), undefined); });
(void)({ const Value t257215 = x_108128; invoke(t257215, NM(40), SITE(166068), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_108170)) {
(void)({ const Value t257216 = ve_108170; ({ const Value t257217[] = {Value(({ double t257218 = f18238(pos_108134, eye5_108165, k_108164); (t257218 - ((num(lengthOf(a2_108156, SITE(166069))) / 2.0) * k_108164)); })), element(lane3_108168, 1.0), Value(k_108164), lengthOf(a2_108156, SITE(166070)), Value((less(get(get(ve_108170, NM(1204), SITE(166071)), NM(66), SITE(166072)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t257216, NM(149), SITE(166073), t257217, uint32_t(5)); }); });
}
(void)({ const Value t257219 = x_108128; invoke(t257219, NM(40), SITE(166074), nullptr, uint32_t(0)); });
return Value(true);
}
// frame 155828
Value w18249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108307 = get(self, NM(103), SITE(166203));
if ((({ Value t257366 = get(self, NM(1823), SITE(166204)); equal(t257366, get(q2_108307, NM(4), SITE(166205))); }) && ({ Value t257367 = get(self, NM(2800), SITE(166206)); equal(t257367, get(q2_108307, NM(140), SITE(166207))); }))) {
return get(self, NM(3881), SITE(166208));
}
(void)({ const Value t257368 = get(q2_108307, NM(4), SITE(166209)); set(self, NM(1823), t257368, SITE(166210)); t257368; });
(void)({ const Value t257369 = get(q2_108307, NM(140), SITE(166211)); set(self, NM(2800), t257369, SITE(166212)); t257369; });
Value r0_108308 = ({ const Value t257370 = get(q2_108307, NM(547), SITE(166213)); invoke(t257370, NM(11), SITE(166214), nullptr, uint32_t(0)); }); Value r4_108309 = (truthy(get(q2_108307, NM(394), SITE(166221))) ? made(SHAPE(2520), {get(r0_108308, NM(12), SITE(166215)), get(r0_108308, NM(526), SITE(166216)), get(r0_108308, NM(13), SITE(166217)), get(r0_108308, NM(29), SITE(166218)), Value(({ Value t257371 = get(r0_108308, NM(2096), SITE(166219)); (num(t257371) - num(get(q2_108307, NM(394), SITE(166220)))); }))}) : r0_108308); bool full_108310 = ({ Value t257372 = get(r4_108309, NM(29), SITE(166222)); less(t257372, Value((num(global(NM(9), SITE(166223))) - 2.0)), 3); }); bool wide4_108311 = (full_108310 && less(global(NM(10), SITE(166224)), Value(520.0), 2)); Value hands2_108313 = ({ const Value t257378 = ({ const Value t257373 = get(get(global(NM(5), SITE(166225)), NM(6), SITE(166226)), NM(18), SITE(166227)); ({ const Value t257374[] = {TX(5059)}; invoke(t257373, NM(2097), SITE(166228), t257374, uint32_t(1)); }); }); truthy(t257378) ? t257378 : ({ const bool t257377 = !wide4_108311; !t257377 ? Value(t257377) : ({ const Value t257375 = get(get(global(NM(5), SITE(166229)), NM(6), SITE(166230)), NM(18), SITE(166231)); ({ const Value t257376[] = {TX(1952)}; invoke(t257375, NM(2097), SITE(166232), t257376, uint32_t(1)); }); }); }); });
Value open11_108314 = ({ const bool t257379 = wide4_108311; !t257379 ? Value(t257379) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_108315 = (wide4_108311 ? f18250(TX(5105)) : null); Value R6_108316 = (wide4_108311 ? f18250(TX(5106)) : null); Value both2_108317 = (truthy(({ const Value t257382 = L5_108315; !truthy(t257382) ? t257382 : Value(!truthy(hands2_108313)); })) ? listed({Value(({ Value t257380 = get(L5_108315, NM(526), SITE(166233)); Jmin(num(t257380), num(get(R6_108316, NM(526), SITE(166234)))); })), Value(({ Value t257381 = get(L5_108315, NM(12), SITE(166235)); Jmax(num(t257381), num(get(R6_108316, NM(12), SITE(166236)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(166237))) - 6.0))}));
return ({ const Value t257421 = made(SHAPE(2521), {get(r4_108309, NM(12), SITE(166238)), get(r4_108309, NM(13), SITE(166239)), Value(wide4_108311), hands2_108313, Value(full_108310), Value((truthy(({ const bool t257386 = !wide4_108311; !t257386 ? Value(t257386) : ({ const Value t257384 = get(get(global(NM(5), SITE(166242)), NM(6), SITE(166243)), NM(18), SITE(166244)); ({ const Value t257385[] = {TX(1952)}; invoke(t257384, NM(2097), SITE(166245), t257385, uint32_t(1)); }); }); })) ? ({ Value t257383 = get(f18250(TX(5105)), NM(13), SITE(166240)); (num(t257383) - num(get(r4_108309, NM(13), SITE(166241)))); }) : 0.0)), (truthy(({ const bool t257388 = wide4_108311; !t257388 ? Value(t257388) : hands2_108313; })) ? get(f18250(TX(14106)), NM(12), SITE(166246)) : ({ Value t257387 = element(both2_108317, 0.0); add(t257387, Value(((wide4_108311 && !truthy(hands2_108313)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t257392 = wide4_108311; !t257392 ? Value(t257392) : hands2_108313; })) ? ({ Value t257389 = global(NM(9), SITE(166247)); (num(t257389) - num(get(f18250(TX(14106)), NM(526), SITE(166248)))); }) : ({ double t257391 = ({ Value t257390 = global(NM(9), SITE(166249)); (num(t257390) - num(element(both2_108317, 1.0))); }); (t257391 + ((wide4_108311 && !truthy(hands2_108313)) ? 8.0 : 0.0)); }))), Value((wide4_108311 ? ({ Value t257395 = add(get(f18250(TX(14107)), NM(12), SITE(166250)), Value(2.0)); Jmax(num(t257395), (truthy(({ const Value t257394 = ({ const Value t257393 = open11_108314; !truthy(t257393) ? t257393 : hands2_108313; }); !truthy(t257394) ? t257394 : Value(less(global(NM(9), SITE(166252)), Value(700.0), 0)); })) ? ((num(get(f18250(TX(14107)), NM(526), SITE(166251))) - 2.0) - 240.0) : 0.0)); }) : (full_108310 ? 14.0 : 6.0))), Value((wide4_108311 ? (({ Value t257396 = global(NM(9), SITE(166253)); (num(t257396) - num(get(f18250(TX(14107)), NM(526), SITE(166254)))); }) + 2.0) : (full_108310 ? 14.0 : 6.0))), (wide4_108311 ? get(f18250(TX(14106)), NM(2096), SITE(166255)) : Value(((full_108310 && less(global(NM(9), SITE(166258)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t257397 = get(f18250(TX(14106)), NM(2096), SITE(166256)); (num(t257397) - num(get(r4_108309, NM(13), SITE(166257)))); })) : 0.0))), ({ const Value t257401 = ({ Value t257399; t257399 = ({ const Value t257400 = f18250(TX(14106)); if (t257400.none()) goto L257398; get(t257400, NM(42), SITE(166259)); }); L257398: t257399; }); truthy(t257401) ? t257401 : Value(0.0); }), ({ const Value t257406 = ({ const bool t257405 = wide4_108311; !t257405 ? Value(t257405) : ({ Value t257403; t257403 = ({ const Value t257404 = f18250(TX(14108)); if (t257404.none()) goto L257402; get(t257404, NM(526), SITE(166260)); }); L257402: t257403; }); }); truthy(t257406) ? t257406 : global(NM(9), SITE(166261)); }), Value(0.597), (truthy(open11_108314) ? add(({ Value t257407 = get(f18250(TX(14109)), NM(12), SITE(166262)); add(t257407, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_108311 ? ({ double t257411 = ({ double t257410 = ({ Value t257408 = global(NM(10), SITE(166263)); (num(t257408) - num(get(f18250(TX(14107)), NM(2096), SITE(166264)))); }); (t257410 + (truthy(({ const Value t257409 = open11_108314; !truthy(t257409) ? t257409 : hands2_108313; })) ? 58.0 : 96.0)); }); (t257411 - (less(get(G.HUD_71, NM(474), SITE(166265)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_108311 ? ({ Value t257413 = global(NM(10), SITE(166266)); (num(t257413) - num((truthy(({ const Value t257412 = open11_108314; !truthy(t257412) ? t257412 : hands2_108313; })) ? add(get(f18250(TX(14107)), NM(2096), SITE(166267)), Value(5.0)) : Value((num(get(f18250(TX(14110)), NM(13), SITE(166268))) - 5.0))))); }) : 0.0)), (((wide4_108311 || !truthy(get(G.HUD_71, NM(800), SITE(166280)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t257414 = get(r4_108309, NM(2096), SITE(166269)); (num(t257414) - num(get(f18250(TX(14111)), NM(13), SITE(166270)))); }) - 8.0))) : (truthy(hands2_108313) ? ({ Value t257420 = ({ const Value t257415[] = {({ const Value t257419 = get(({ const Value t257416[] = {({ const Value t257417 = global(NM(5), SITE(166273)); ({ const Value t257418[] = {TX(5193)}; invoke(t257417, NM(2586), SITE(166274), t257418, uint32_t(1)); }); })}; call(global(NM(2659), SITE(166272)), undefined, t257416, uint32_t(1)); }), NM(2709), SITE(166275)); truthy(t257419) ? t257419 : Value(0.0); })}; call(global(NM(352), SITE(166271)), undefined, t257415, uint32_t(1)); }); add(t257420, Value((truthy(get(G.HUD_71, NM(147), SITE(166278))) ? (less(global(NM(10), SITE(166276)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(166277)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(166279)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3881), t257421, SITE(166281)); t257421; });
}
// tree 155944
Value w18258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108379 = c[0]; Value l_108380 = c[1]; Value r4_108381 = c[2]; Value y_108382 = c[3]; Value H7_108383 = c[4]; Value t_108384 = c[5]; Value rival_108385 = c[6]; Value pos_108386 = c[7]; Value w_108387 = c[8]; Value h4_108388 = c[9]; 
Value low9_108389 = ({ const Value t257569 = ({ const bool t257566 = ((less(w_108387, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(474), SITE(166396)))) && !truthy(get(({ const Value t257563 = self; invoke(t257563, NM(386), SITE(166397), nullptr, uint32_t(0)); }), NM(260), SITE(166398)))); !t257566 ? Value(t257566) : ({ const Value t257564 = get(get(global(NM(5), SITE(166399)), NM(6), SITE(166400)), NM(18), SITE(166401)); ({ const Value t257565[] = {TX(5119)}; invoke(t257564, NM(2097), SITE(166402), t257565, uint32_t(1)); }); }); }); !truthy(t257569) ? t257569 : ({ const Value t257567 = get(get(global(NM(5), SITE(166403)), NM(6), SITE(166404)), NM(18), SITE(166405)); ({ const Value t257568[] = {TX(5117)}; invoke(t257567, NM(2097), SITE(166406), t257568, uint32_t(1)); }); }); });
if (truthy(low9_108389)) {
(void)(r4_108381 = add(r4_108381, Value(11.0)));
}
if (truthy(({ const Value t257572 = get(self, NM(1603), SITE(166407)); !truthy(t257572) ? t257572 : ({ const Value t257570 = get(get(global(NM(5), SITE(166408)), NM(6), SITE(166409)), NM(18), SITE(166410)); ({ const Value t257571[] = {TX(5117)}; invoke(t257570, NM(2097), SITE(166411), t257571, uint32_t(1)); }); }); }))) {
(void)(H7_108383 = Value(({ Value t257579 = H7_108383; Value t257580 = (truthy(({ const bool t257574 = less(w_108387, h4_108388, 1); t257574 ? Value(t257574) : get(({ const Value t257573 = self; invoke(t257573, NM(386), SITE(166412), nullptr, uint32_t(0)); }), NM(260), SITE(166413)); })) ? H7_108383 : Value(136.0)); Jmin(Jmin(num(t257579), num(t257580)), ({ double t257578 = (truthy(low9_108389) ? 70.0 : 88.0); Jmax(t257578, ((num(({ const Value t257575 = get(self, NM(1603), SITE(166414)); ({ const Value t257576[] = {Value(({ Value t257577 = r4_108381; (num(t257577) - (num(H7_108383) * 0.37)); })), r4_108381}; invoke(t257575, NM(1960), SITE(166415), t257576, uint32_t(2)); }); })) - num(y_108382)) - 5.0)); })); })));
}
{
Value o_108394 = get(({ const Value t257581 = self; invoke(t257581, NM(386), SITE(166416), nullptr, uint32_t(0)); }), NM(159), SITE(166417));
if (less(o_108394, Value(0.0), 1)) {
(void)(H7_108383 = Value(({ Value t257582 = H7_108383; Jmin(num(t257582), Jmax(88.0, ((num(o_108394) - num(y_108382)) - 8.0))); })));
}
}
(void)({ const Value t257584 = listed({Value(({ Value t257583 = r4_108381; (num(t257583) - (num(H7_108383) * 0.37)); })), y_108382, r4_108381, add(y_108382, H7_108383)}); set(self, NM(2526), t257584, SITE(166418)); t257584; });
double W9_108390 = Jround((num(H7_108383) * 0.37)); bool up6_108391 = (equal(get(t_108384, NM(1913), SITE(166419)), Value(0.0)) && ({ Value t257585 = get(t_108384, NM(2634), SITE(166420)); !equal(t257585, ({ 0.0; undefined; })); })); double L5_108392 = ({ double t257594 = (num(r4_108381) - W9_108390); Value t257595 = H7_108383; f4782(x_108379, t257594, y_108382, t257595, made(SHAPE(2522), {({ const Value t257586[] = {pos_108386, get(t_108384, NM(1913), SITE(166421)), get(t_108384, NM(1911), SITE(166422))}; call(G.beams2_4561, undefined, t257586, uint32_t(3)); }), (truthy(rival_108385) ? ({ const Value t257587[] = {get(rival_108385, NM(1912), SITE(166423)), ({ const Value t257588 = get(rival_108385, NM(1913), SITE(166424)); !t257588.none() ? t257588 : get(t_108384, NM(1913), SITE(166425)); })}; call(G.beams2_4561, undefined, t257587, uint32_t(2)); }) : null), ({ const Value t257589 = get(t_108384, NM(500), SITE(166426)); truthy(t257589) ? t257589 : Value(0.0); }), get(self, NM(1895), SITE(166427)), Value((up6_108391 ? (less(w_108387, h4_108388, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_108391 && less(H7_108383, Value(100.0), 3)) && !truthy(({ const bool t257593 = (equal(get(self, NM(1583), SITE(166428)), Value(2.0)) && !truthy(get(({ const Value t257590 = self; invoke(t257590, NM(386), SITE(166429), nullptr, uint32_t(0)); }), NM(62), SITE(166430)))); !t257593 ? Value(t257593) : ({ const Value t257591 = get(get(global(NM(5), SITE(166431)), NM(6), SITE(166432)), NM(18), SITE(166433)); ({ const Value t257592[] = {TX(5117)}; invoke(t257591, NM(2097), SITE(166434), t257592, uint32_t(1)); }); }); }))))})); });
(void)({ L5_108392; undefined; });
double slim4_108393 = (truthy(({ const bool t257597 = !truthy(get(({ const Value t257596 = self; invoke(t257596, NM(386), SITE(166435), nullptr, uint32_t(0)); }), NM(62), SITE(166436))); !t257597 ? Value(t257597) : get(self, NM(1850), SITE(166437)); })) ? 22.0 : 0.0);
(void)({ const double t257602 = ((132.0 - slim4_108393) - (truthy(({ const Value t257601 = ({ const double t257598 = slim4_108393; !truthy(t257598) ? Value(t257598) : Value(less(w_108387, Value(380.0), 0)); }); !truthy(t257601) ? t257601 : ({ const Value t257599 = get(get(global(NM(5), SITE(166438)), NM(6), SITE(166439)), NM(18), SITE(166440)); ({ const Value t257600[] = {TX(5117)}; invoke(t257599, NM(2097), SITE(166441), t257600, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t257602), SITE(166442)); t257602; });
if ((up6_108391 && equal(get(self, NM(1583), SITE(166443)), Value(2.0)))) {
(void)({ Value t257611 = ({ Value t257603 = add(l_108380, Value(10.0)); add(t257603, get(self, NM(146), SITE(166444))); }); double t257612 = ({ double t257610 = ({ Value t257605 = add(y_108382, Value(24.0)); (num(t257605) - num(({ const Value t257604 = get(self, NM(898), SITE(166445)); truthy(t257604) ? t257604 : Value(0.0); }))); }); (t257610 + (truthy(({ const Value t257609 = get(({ const Value t257606 = self; invoke(t257606, NM(386), SITE(166447), nullptr, uint32_t(0)); }), NM(260), SITE(166448)); !truthy(t257609) ? t257609 : ({ const Value t257608 = get(self, NM(1850), SITE(166449)); truthy(t257608) ? t257608 : Value(!truthy(get(({ const Value t257607 = self; invoke(t257607, NM(386), SITE(166450), nullptr, uint32_t(0)); }), NM(159), SITE(166451)))); }); })) ? ((less(w_108387, h4_108388, 0) && less(global(NM(10), SITE(166446)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_108387, h4_108388, 1) ? 9.0 : 0.0))); }); f4786(x_108379, t257611, t257612, get(self, NM(146), SITE(166452)), pos_108386); });
}
return undefined;
}
// all4 156152
Value w18283(const Call& c) { Globals& G = *now_; (void)c;      
Value d_108423 = ({ const Value t257664[] = {G.G18_5160, null}; call(G.read5_5162, undefined, t257664, uint32_t(2)); });
return (truthy(({ const Value t257668 = d_108423; !truthy(t257668) ? t257668 : ({ Value t257666; t257666 = ({ const Value t257667 = get(d_108423, NM(100), SITE(166495)); if (t257667.none()) goto L257665; lengthOf(t257667, SITE(166496)); }); L257665: t257666; }); })) ? d_108423 : made(SHAPE(2523), {Value(0.0), Value(1.0), listed({made(SHAPE(2524), {Value(0.0), TX(14128), Value(0.0)})})}));
}
// paste 156208
Value w18305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_108451 = c[0]; 
Value o_108452 = undefined;
{ try {
(void)(o_108452 = ({ const Value t257762 = global(NM(2616), SITE(166573)); ({ const Value t257763[] = {text2_108451}; invoke(t257762, NM(3889), SITE(166574), t257763, uint32_t(1)); }); }));
}
 catch (Thrown& t257761) { (void)t257761; 
return Value(false);
} }
if (((!equal(({ Value t257765; t257765 = ({ const Value t257766 = o_108452; if (t257766.none()) goto L257764; get(t257766, NM(3876), SITE(166575)); }); L257764: t257765; }), TX(14135)) || !truthy(get(o_108452, NM(235), SITE(166576)))) || !equal(Value(kindOf(get(o_108452, NM(235), SITE(166577)))), TX(193)))) {
return Value(false);
}
double id_108453 = ({ const Value t257767 = G.D8_5169; const double t257769 = num(get(t257767, NM(113), SITE(166578))); const double t257770 = (t257769 + 1.0); set(t257767, NM(113), Value(t257770), SITE(166579)); t257769; });
for (Walk t257771(({ const Value t257773 = global(NM(50), SITE(166580)); ({ const Value t257774[] = {get(o_108452, NM(235), SITE(166581))}; invoke(t257773, NM(71), SITE(166582), t257774, uint32_t(1)); }); })); t257771.next();) { const Value t257772 = listOf(t257771.now()); Value k_108454 = element(t257772, 0.0); Value v_108455 = element(t257772, 1.0);
if (truthy(({ const bool t257777 = equal(Value(kindOf(v_108455)), TX(495)); !t257777 ? Value(t257777) : ({ const Value t257775 = regex(TX(14136), ""); ({ const Value t257776[] = {k_108454}; invoke(t257775, NM(72), SITE(166583), t257776, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t257779 = global(NM(2616), SITE(166584)); ({ const Value t257780[] = {v_108455}; invoke(t257779, NM(3889), SITE(166585), t257780, uint32_t(1)); }); });
}
 catch (Thrown& t257778) { (void)t257778; 
continue;
} }
(void)({ const Value t257781 = global(NM(3887), SITE(166586)); ({ const Value t257782[] = {add(({ const Value t257783[] = {Value(id_108453)}; call(G.pre_5165, undefined, t257783, uint32_t(1)); }), k_108454), v_108455}; invoke(t257781, NM(3890), SITE(166587), t257782, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257784 = get(G.D8_5169, NM(100), SITE(166588)); ({ const Value t257785[] = {made(SHAPE(2524), {Value(id_108453), ({ const Value t257787 = Value(toStr(({ const Value t257786 = get(o_108452, NM(91), SITE(166589)); truthy(t257786) ? t257786 : TX(14137); }))); ({ const Value t257788[] = {Value(0.0), Value(18.0)}; invoke(t257787, NM(74), SITE(166590), t257788, uint32_t(2)); }); }), ({ const Value t257789 = global(NM(745), SITE(166591)); invoke(t257789, NM(219), SITE(166592), nullptr, uint32_t(0)); })})}; invoke(t257784, NM(2), SITE(166593), t257785, uint32_t(1)); }); });
(void)({ const double t257790 = id_108453; set(G.D8_5169, NM(219), Value(t257790), SITE(166594)); t257790; });
(void)({ const Value t257791 = self; invoke(t257791, NM(35), SITE(166595), nullptr, uint32_t(0)); });
return Value(true);
}
// at 157274
Value w18407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108723 = c[0]; 
Value X_108724 = get(get(self, NM(552), SITE(167410)), NM(1565), SITE(167411));
return ({ Value t258599 = get(X_108724, NM(461), SITE(167412)); add(t258599, ({ const Value t258597[] = {Value((num(({ const Value t258598 = cm_108723; truthy(t258598) ? t258598 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108724, NM(85), SITE(167413)), Value(9000.0))}; call(G.clamp4_264, undefined, t258597, uint32_t(3)); })); });
}
// gear 158176
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(168252)), NM(38), SITE(168253));
}
// make 158649
Value w18512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109302 = c[0]; 
Value w_109303 = ({ const Value t260146 = get(self, NM(472), SITE(168839)); ({ const Value t260147[] = {n3_109302}; invoke(t260146, NM(477), SITE(168840), t260147, uint32_t(1)); }); }); Value c2_109304 = ({ const Value t260148 = G.COURSES_5325; ({ const Value t260149[] = {Value(function(w18513, "", 1, {w_109303}, 2))}; invoke(t260148, NM(208), SITE(168841), t260149, uint32_t(1)); }); });
if (!truthy(c2_109304)) {
return undefined;
}
Value rivals_109305 = get(w_109303, NM(2181), SITE(168842)); double id_109306 = ({ const double t260150 = (Jmod(num(get(self, NM(80), SITE(168843))), 200.0) + 1.0); set(self, NM(80), Value(t260150), SITE(168844)); t260150; }); Value slots_109307 = (truthy(double(i32(id_109306) & i32(1.0))) ? listed({rivals_109305, add(rivals_109305, Value(1.0))}) : listed({add(rivals_109305, Value(1.0)), rivals_109305})); Value link2_109308 = ({ const Value t260151[] = {made(SHAPE(2548), {({ const Value t260152[] = {n3_109302}; construct(G.Pipe_5327, t260152, uint32_t(1)); }), Value(true), Value(id_109306), Value(0.0)})}; construct(G.Link_5248, t260151, uint32_t(1)); });
(void)({ const Value t260153 = n3_109302; ({ const Value t260154[] = {Value(true)}; invoke(t260153, NM(670), SITE(168845), t260154, uint32_t(1)); }); });
(void)({ const Value t260155 = self; ({ const Value t260156[] = {Value(false)}; invoke(t260155, NM(1149), SITE(168846), t260156, uint32_t(1)); }); });
Value h4_109309 = ({ const Value t260157 = get(self, NM(60), SITE(168847)); ({ const Value t260158[] = {made(SHAPE(2549), {get(c2_109304, NM(80), SITE(168848)), rivals_109305, get(w_109303, NM(677), SITE(168849)), made(SHAPE(2550), {link2_109308, element(slots_109307, 0.0), listed({({ const Value t260159 = self; ({ const Value t260160[] = {n3_109302, element(slots_109307, 1.0)}; invoke(t260159, NM(2211), SITE(168850), t260160, uint32_t(2)); }); })})})})}; invoke(t260157, NM(3962), SITE(168851), t260158, uint32_t(1)); }); });
if (!truthy(h4_109309)) {
{
(void)({ const Value t260161 = n3_109302; ({ const Value t260162[] = {Value(false)}; invoke(t260161, NM(670), SITE(168852), t260162, uint32_t(1)); }); });
return ({ const Value t260163 = self; ({ const Value t260164[] = {Value(false)}; invoke(t260163, NM(2537), SITE(168853), t260164, uint32_t(1)); }); });
}
}
Value H7_109310 = ({ const Value t260165 = get(self, NM(60), SITE(168854)); invoke(t260165, NM(2540), SITE(168855), nullptr, uint32_t(0)); });
(void)({ const Value t260166 = self; ({ const Value t260167[] = {link2_109308}; invoke(t260166, NM(1293), SITE(168856), t260167, uint32_t(1)); }); });
(void)({ const Value t260168 = n3_109302; ({ const Value t260169[] = {listed({get(G.SAY4_5229, NM(3963), SITE(168857)), Value(id_109306), ({ const Value t260170 = G.COURSES_5325; ({ const Value t260171[] = {c2_109304}; invoke(t260170, NM(229), SITE(168858), t260171, uint32_t(1)); }); }), get(H7_109310, NM(516), SITE(168859)), Value(Jround((num(get(get(H7_109310, NM(1565), SITE(168860)), NM(2020), SITE(168861))) * 10000.0))), get(w_109303, NM(677), SITE(168862)), rivals_109305, element(slots_109307, 0.0), element(slots_109307, 1.0)})}; invoke(t260168, NM(2356), SITE(168863), t260169, uint32_t(1)); }); });
(void)({ const Value t260172 = get(H7_109310, NM(2601), SITE(168864)); ({ const Value t260173[] = {Value(function(w18514, "", 2, {n3_109302, Value(id_109306), H7_109310}, 2))}; invoke(t260172, NM(21), SITE(168865), t260173, uint32_t(1)); }); });
return undefined;
}
// skyOf 158951
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109380 = c[0]; 
Value t_109381 = get(get(self, NM(60), SITE(169246)), NM(3870), SITE(169247)); double h4_109382 = num(({ const Value t260493 = n3_109380; ({ const Value t260494[] = {TX(14320)}; invoke(t260493, NM(3975), SITE(169248), t260494, uint32_t(1)); }); })); double w_109383 = num(({ const Value t260495 = n3_109380; ({ const Value t260496[] = {TX(14321)}; invoke(t260495, NM(3975), SITE(169249), t260496, uint32_t(1)); }); })); Value k_109384 = add(add(({ const Value t260497 = n3_109380; ({ const Value t260498[] = {TX(14320)}; invoke(t260497, NM(3975), SITE(169250), t260498, uint32_t(1)); }); }), TX(1)), Value(w_109383));
if ((((!truthy(({ const Value t260499 = n3_109380; ({ const Value t260500[] = {TX(14320)}; invoke(t260499, NM(3975), SITE(169251), t260500, uint32_t(1)); }); })) || !((h4_109382 >= 0.0) && (h4_109382 < 24.01))) || !((w_109383 >= 0.0) && (w_109383 < 18.0))) || (equal(({ Value t260502; t260502 = ({ const Value t260503 = get(self, NM(459), SITE(169252)); if (t260503.none()) goto L260501; get(t260503, NM(152), SITE(169253)); }); L260501: t260502; }), k_109384) && ({ Value t260504 = get(get(self, NM(459), SITE(169254)), NM(515), SITE(169255)); equal(t260504, get(t_109381, NM(515), SITE(169256))); })))) {
return undefined;
}
(void)({ const Value t260505 = t_109381; invoke(t260505, NM(137), SITE(169257), nullptr, uint32_t(0)); });
(void)({ const Value t260510 = made(SHAPE(2558), {k_109384, ({ const Value t260509 = ({ Value t260507; t260507 = ({ const Value t260508 = get(self, NM(459), SITE(169258)); if (t260508.none()) goto L260506; get(t260508, NM(140), SITE(169259)); }); L260506: t260507; }); !t260509.none() ? t260509 : get(t_109381, NM(633), SITE(169260)); }), get(t_109381, NM(515), SITE(169261))}); set(self, NM(459), t260510, SITE(169262)); t260510; });
(void)({ const double t260511 = h4_109382; set(t_109381, NM(633), Value(t260511), SITE(169263)); t260511; });
(void)({ const Value t260512 = null; set(t_109381, NM(1231), t260512, SITE(169264)); t260512; });
(void)({ const Value t260513 = get(t_109381, NM(2475), SITE(169265)); ({ const Value t260514[] = {Value(double(i32(w_109383) | i32(0.0))), Value(true)}; invoke(t260513, NM(691), SITE(169266), t260514, uint32_t(2)); }); });
return undefined;
}
// constructor 159192
Value w18573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109497 = c[0]; Value t260803 = c[1]; if (t260803.undef()) t260803 = Value(object()); const Value t260804 = t260803; needObject(t260804); Value t260805 = get(t260804, NM(1392), SITE(169695)); if (t260805.undef()) t260805 = get(global(NM(14), SITE(169696)), NM(1392), SITE(169697)); Value random_109498 = t260805; Value t260806 = get(t260804, NM(2104), SITE(169698)); if (t260806.undef()) t260806 = null; Value log_109499 = t260806; 
(void)({ const Value t260807 = host5_109497; set(self, NM(140), t260807, SITE(169699)); t260807; });
(void)({ const Value t260808 = random_109498; set(self, NM(1391), t260808, SITE(169700)); t260808; });
(void)({ const Value t260809 = log_109499; set(self, NM(2104), t260809, SITE(169701)); t260809; });
(void)({ const Value t260810 = Value(array()); set(self, NM(4001), t260810, SITE(169702)); t260810; });
(void)({ const Value t260811 = Value(object()); set(self, NM(1633), t260811, SITE(169703)); t260811; });
(void)({ const Value t260812 = construct(global(NM(653), SITE(169704)), nullptr, uint32_t(0)); set(self, NM(3264), t260812, SITE(169705)); t260812; });
(void)({ const Value t260813 = Value(object()); set(self, NM(1520), t260813, SITE(169706)); t260813; });
(void)({ const double t260814 = 0.7; set(self, NM(2550), Value(t260814), SITE(169707)); t260814; });
(void)({ const double t260815 = 0.6; set(self, NM(4002), Value(t260815), SITE(169708)); t260815; });
(void)({ const double t260816 = 0.5; set(self, NM(110), Value(t260816), SITE(169709)); t260816; });
(void)({ const Value t260817 = TX(3561); set(self, NM(1230), t260817, SITE(169710)); t260817; });
(void)({ const double t260818 = 0.0; set(self, NM(4003), Value(t260818), SITE(169711)); t260818; });
(void)({ const double t260819 = 0.0; set(self, NM(1146), Value(t260819), SITE(169712)); t260819; });
(void)({ const double t260820 = 402.0; set(self, NM(1853), Value(t260820), SITE(169713)); t260820; });
(void)({ const double t260821 = 0.0; set(self, NM(972), Value(t260821), SITE(169714)); t260821; });
(void)({ const double t260822 = 0.0; set(self, NM(174), Value(t260822), SITE(169715)); t260822; });
(void)({ const double t260823 = 0.0; set(self, NM(563), Value(t260823), SITE(169716)); t260823; });
(void)({ const Value t260824 = Value(object()); set(self, NM(3184), t260824, SITE(169717)); t260824; });
(void)({ const Value t260825 = Value(object()); set(self, NM(698), t260825, SITE(169718)); t260825; });
(void)({ const Value t260826 = Value(object()); set(self, NM(4004), t260826, SITE(169719)); t260826; });
(void)({ const Value t260827 = Value(array()); set(self, NM(4005), t260827, SITE(169720)); t260827; });
(void)({ const Value t260828 = Value(object()); set(self, NM(818), t260828, SITE(169721)); t260828; });
(void)({ const Value t260829 = Value(object()); set(self, NM(2253), t260829, SITE(169722)); t260829; });
(void)({ const Value t260830 = Value(object()); set(self, NM(732), t260830, SITE(169723)); t260830; });
(void)({ const Value t260831 = Value(array()); set(self, NM(1482), t260831, SITE(169724)); t260831; });
(void)({ const Value t260832 = Value(array()); set(self, NM(142), t260832, SITE(169725)); t260832; });
(void)({ const double t260833 = 0.2; set(self, NM(4006), Value(t260833), SITE(169726)); t260833; });
(void)({ const double t260834 = 0.0; set(self, NM(4007), Value(t260834), SITE(169727)); t260834; });
(void)({ const double t260835 = 0.0; set(self, NM(2379), Value(t260835), SITE(169728)); t260835; });
(void)({ const double t260836 = 0.0; set(self, NM(4008), Value(t260836), SITE(169729)); t260836; });
(void)({ const Value t260837 = made(SHAPE(2564), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3036), t260837, SITE(169730)); t260837; });
(void)({ const Value t260838 = self; invoke(t260838, NM(1398), SITE(169731), nullptr, uint32_t(0)); });
(void)({ const double t260839 = 6.0; set(self, NM(4013), Value(t260839), SITE(169732)); t260839; });
return self;
}
// on 159276
Value w18581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_109512 = c[0]; Value t260886 = c[1]; if (t260886.undef()) t260886 = Value(object()); Value d_109513 = t260886; 
Value k_109514 = ({ const Value t260887 = element(G.NAMES10_5357, e_109512); truthy(t260887) ? t260887 : e_109512; });
if (!truthy(({ const Value t260888 = self; invoke(t260888, NM(4016), SITE(169781), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t260889 = self; invoke(t260889, NM(504), SITE(169782), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109515 = get(self, NM(219), SITE(169783)); Value p_109516 = get(self, NM(3036), SITE(169784)); Value W9_109517 = get(self, NM(110), SITE(169785)); bool first4_109518 = !truthy(element(get(n3_109515, NM(2251), SITE(169786)), k_109514));
(void)({ const double t260890 = 1.0; put(get(n3_109515, NM(2251), SITE(169787)), k_109514, Value(t260890)); t260890; });
(void)({ const Value t260891 = get(self, NM(174), SITE(169788)); set(self, NM(4019), t260891, SITE(169789)); t260891; });
{ const Value t260892 = k_109514; int t260893 = -1; if (t260893 < 0 && equal(t260892, TX(5055))) t260893 = 0; if (t260893 < 0 && equal(t260892, TX(3027))) t260893 = 1; if (t260893 < 0 && equal(t260892, TX(5349))) t260893 = 2; if (t260893 < 0 && equal(t260892, TX(14410))) t260893 = 3; if (t260893 < 0 && equal(t260892, TX(149))) t260893 = 4; if (t260893 < 0 && equal(t260892, TX(57))) t260893 = 5; if (t260893 < 0 && equal(t260892, TX(3504))) t260893 = 6; if (t260893 < 0 && equal(t260892, TX(14411))) t260893 = 7; if (t260893 < 0 && equal(t260892, TX(4829))) t260893 = 8; if (t260893 < 0 && equal(t260892, TX(14412))) t260893 = 9; if (t260893 < 0 && equal(t260892, TX(14413))) t260893 = 10; if (t260893 < 0 && equal(t260892, TX(14414))) t260893 = 11; if (t260893 < 0 && equal(t260892, TX(3366))) t260893 = 12; if (t260893 < 0 && equal(t260892, TX(14415))) t260893 = 13; if (t260893 < 0 && equal(t260892, TX(2876))) t260893 = 14; if (t260893 < 0 && equal(t260892, TX(4700))) t260893 = 15; if (t260893 < 0 && equal(t260892, TX(3006))) t260893 = 16; if (t260893 < 0 && equal(t260892, TX(14416))) t260893 = 17; if (t260893 < 0 && equal(t260892, TX(2936))) t260893 = 18; if (t260893 < 0 && equal(t260892, TX(5347))) t260893 = 19; if (t260893 < 0 && equal(t260892, TX(12666))) t260893 = 20; if (t260893 < 0 && equal(t260892, TX(14417))) t260893 = 21; if (t260893 < 0 && equal(t260892, TX(638))) t260893 = 22; if (t260893 < 0 && equal(t260892, TX(5480))) t260893 = 23; if (t260893 < 0 && equal(t260892, TX(5065))) t260893 = 24; if (t260893 < 0 && equal(t260892, TX(13564))) t260893 = 25; if (t260893 < 0 && equal(t260892, TX(3021))) t260893 = 26; if (t260893 < 0 && equal(t260892, TX(14418))) t260893 = 27; switch (t260893) {
case 0: {
{
Value stay_109519 = ({ const Value t260894[] = {({ Arr* t260895 = array(2); spread(t260895, ({ const Value t260896 = get(self, NM(1482), SITE(169790)); ({ const Value t260897[] = {Value(function(w18582, "", 1, {}, 2))}; invoke(t260896, NM(16), SITE(169791), t260897, uint32_t(1)); }); })); spread(t260895, ({ const Value t260898 = get(self, NM(142), SITE(169792)); ({ const Value t260899[] = {Value(function(w18583, "", 1, {}, 2))}; invoke(t260898, NM(16), SITE(169793), t260899, uint32_t(1)); }); })); Value{t260895}; })}; construct(global(NM(306), SITE(169794)), t260894, uint32_t(1)); });
(void)({ const Value t260907 = ({ const Value t260900 = global(NM(50), SITE(169795)); ({ const Value t260901[] = {({ const Value t260905 = ({ const Value t260902 = global(NM(50), SITE(169796)); ({ const Value t260903[] = {({ const Value t260904 = get(self, NM(818), SITE(169797)); truthy(t260904) ? t260904 : Value(object()); })}; invoke(t260902, NM(71), SITE(169798), t260903, uint32_t(1)); }); }); ({ const Value t260906[] = {Value(function(w18584, "", 1, {stay_109519}, 2))}; invoke(t260905, NM(70), SITE(169799), t260906, uint32_t(1)); }); })}; invoke(t260900, NM(1388), SITE(169800), t260901, uint32_t(1)); }); }); set(self, NM(818), t260907, SITE(169801)); t260907; });
}
(void)({ const Value t260908 = self; invoke(t260908, NM(1763), SITE(169802), nullptr, uint32_t(0)); });
(void)({ const Value t260909 = self; invoke(t260909, NM(822), SITE(169803), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_109518 && ({ Value t260910 = get(self, NM(2875), SITE(169804)); equal(t260910, Value(G.READY2_5343)); })) && less(get(self, NM(4018), SITE(169805)), Value(0.75), 1))) {
{
(void)({ const Value t260911 = self; ({ const Value t260912[] = {Value(0.12)}; invoke(t260911, NM(3679), SITE(169806), t260912, uint32_t(1)); }); });
(void)({ const Value t260913 = self; ({ const Value t260914[] = {Value(0.3), Value(0.0), listed({TX(1676), TX(14419), TX(1432)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260913, NM(4020), SITE(169807), t260914, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_109518 && ({ Value t260915 = get(self, NM(2875), SITE(169808)); equal(t260915, Value(G.RUN5_5345)); }))) {
{
(void)({ const Value t260916 = self; ({ const Value t260917[] = {Value(0.25)}; invoke(t260916, NM(3679), SITE(169809), t260917, uint32_t(1)); }); });
(void)({ const Value t260918 = self; ({ const Value t260919[] = {Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t260918, NM(3055), SITE(169810), t260919, uint32_t(3)); }); });
(void)({ const Value t260920 = self; ({ const Value t260921[] = {Value(0.7), Value(1.0), TX(14421), made(SHAPE(2568), {Value(0.9)})}; invoke(t260920, NM(4020), SITE(169811), t260921, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t260922 = 1.0; set(self, NM(4007), Value(t260922), SITE(169812)); t260922; });
(void)({ const Value t260923 = self; ({ const Value t260924[] = {Value(3.0), Value(0.9)}; invoke(t260923, NM(2349), SITE(169813), t260924, uint32_t(2)); }); });
if (first4_109518) {
(void)({ const Value t260925 = self; ({ const Value t260926[] = {Value(0.45), Value(0.0), TX(14422), made(SHAPE(2569), {Value(0.5), Value(true)})}; invoke(t260925, NM(4020), SITE(169814), t260926, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t260927 = 1.0; set(self, NM(4007), Value(t260927), SITE(169815)); t260927; });
(void)({ const Value t260928 = self; ({ const Value t260929[] = {Value(1.0), Value(0.5)}; invoke(t260928, NM(2349), SITE(169816), t260929, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t260930 = self; invoke(t260930, NM(1973), SITE(169817), nullptr, uint32_t(0)); });
(void)({ const double t260931 = 0.0; set(self, NM(4007), Value(t260931), SITE(169818)); t260931; });
(void)({ const Value t260932 = self; ({ const Value t260933[] = {Value(0.3)}; invoke(t260932, NM(3679), SITE(169819), t260933, uint32_t(1)); }); });
(void)({ const Value t260934 = get(self, NM(174), SITE(169820)); set(n3_109515, NM(4022), t260934, SITE(169821)); t260934; });
(void)({ const Value t260935 = self; ({ const Value t260936[] = {Value(0.3), Value(1.0), TX(2897), made(SHAPE(2568), {Value(0.25)})}; invoke(t260935, NM(4020), SITE(169822), t260936, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t260937 = self; invoke(t260937, NM(1973), SITE(169823), nullptr, uint32_t(0)); });
(void)({ const double t260938 = 0.0; set(self, NM(4007), Value(t260938), SITE(169824)); t260938; });
({ const Value t260939 = p_109516; const Value t260941 = get(t260939, NM(4009), SITE(169825)); const double t260942 = (num(t260941) + 1.0); set(t260939, NM(4009), Value(t260942), SITE(169826)); t260942; });
(void)({ const Value t260943 = self; ({ const Value t260944[] = {Value(0.2)}; invoke(t260943, NM(3679), SITE(169827), t260944, uint32_t(1)); }); });
(void)({ const Value t260945 = self; ({ const Value t260946[] = {Value(1.0), (less(get(p_109516, NM(4009), SITE(169828)), Value(2.0), 1) ? listed({TX(1183), TX(14423)}) : listed({TX(14423), TX(14420), TX(14424)})), made(SHAPE(2566), {Value(0.5)})}; invoke(t260945, NM(3055), SITE(169829), t260946, uint32_t(3)); }); });
(void)({ const Value t260947 = self; ({ const Value t260948[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2568), {add(Value(1.1), ({ const Value t260949 = self; invoke(t260949, NM(1391), SITE(169830), nullptr, uint32_t(0)); }))})}; invoke(t260947, NM(4020), SITE(169831), t260948, uint32_t(4)); }); });
if (less(get(p_109516, NM(4009), SITE(169832)), Value(1.0), 1)) {
(void)({ const Value t260950 = self; ({ const Value t260951[] = {Value((0.4 + (num(W9_109517) * 0.5))), Value(1.0), (less(W9_109517, Value(0.6), 1) ? listed({TX(14425), TX(1183)}) : TX(1183)), made(SHAPE(2570), {Value(1.6), Value(0.4)})}; invoke(t260950, NM(4020), SITE(169833), t260951, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_109518) {
{
(void)({ const Value t260952 = self; ({ const Value t260953[] = {Value(0.1)}; invoke(t260952, NM(3679), SITE(169834), t260953, uint32_t(1)); }); });
(void)({ const Value t260954 = self; ({ const Value t260955[] = {Value(0.75), Value(1.0), listed({TX(14420), TX(14423)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t260954, NM(4020), SITE(169835), t260955, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_109518) {
(void)({ const Value t260956 = self; ({ const Value t260957[] = {Value(0.3), Value(1.0), listed({TX(14423), TX(14420), TX(1183)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260956, NM(4020), SITE(169836), t260957, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_109518) {
(void)({ const Value t260958 = self; ({ const Value t260959[] = {Value(0.3), Value(1.0), TX(14420), made(SHAPE(2566), {Value(0.3)})}; invoke(t260958, NM(4020), SITE(169837), t260959, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_109518 && ({ Value t260960 = get(self, NM(2875), SITE(169838)); equal(t260960, Value(G.RUN5_5345)); }))) {
(void)({ const Value t260961 = self; ({ const Value t260962[] = {Value(0.3), Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260961, NM(4020), SITE(169839), t260962, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_109518) {
(void)({ const Value t260963 = self; ({ const Value t260964[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4023), SITE(169840))) ? TX(1183) : listed({TX(14420), TX(1183), TX(1240)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t260963, NM(4020), SITE(169841), t260964, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_109518) {
(void)({ const Value t260965 = self; ({ const Value t260966[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2566), {Value(0.3)})}; invoke(t260965, NM(4020), SITE(169842), t260966, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t260967 = self; ({ const Value t260968[] = {Value(2.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t260967, NM(3055), SITE(169843), t260968, uint32_t(3)); }); });
(void)({ const Value t260969 = self; ({ const Value t260970[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.9)})}; invoke(t260969, NM(4020), SITE(169844), t260970, uint32_t(4)); }); });
(void)({ const Value t260971 = self; ({ const Value t260972[] = {Value(0.3)}; invoke(t260971, NM(3679), SITE(169845), t260972, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t260973 = self; ({ const Value t260974[] = {Value(0.6), Value(1.0), listed({TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260973, NM(4020), SITE(169846), t260974, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t260975 = self; ({ const Value t260976[] = {Value(2.0), Value(0.3)}; invoke(t260975, NM(2349), SITE(169847), t260976, uint32_t(2)); }); });
(void)({ const Value t260977 = self; ({ const Value t260978[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.9), Value(true)})}; invoke(t260977, NM(3055), SITE(169848), t260978, uint32_t(3)); }); });
(void)({ const Value t260979 = self; ({ const Value t260980[] = {Value(0.7), Value(2.0), listed({TX(14423), TX(14424)}), made(SHAPE(2570), {Value(2.2), Value(0.7)})}; invoke(t260979, NM(4020), SITE(169849), t260980, uint32_t(4)); }); });
(void)({ const Value t260981 = self; ({ const Value t260982[] = {Value(0.5), Value(2.0), TX(14427), made(SHAPE(2568), {Value(3.0)})}; invoke(t260981, NM(4020), SITE(169850), t260982, uint32_t(4)); }); });
(void)({ const double t260983 = 0.75; set(self, NM(4006), Value(t260983), SITE(169851)); t260983; });
(void)({ const bool t260984 = true; set(n3_109515, NM(2162), Value(t260984), SITE(169852)); t260984; });
break;
}
case 16: {
(void)({ const Value t260985 = self; ({ const Value t260986[] = {Value(1.0), Value(0.4)}; invoke(t260985, NM(2349), SITE(169853), t260986, uint32_t(2)); }); });
(void)({ const Value t260987 = self; ({ const Value t260988[] = {Value(2.0), listed({TX(14423), TX(14420), TX(14424)}), made(SHAPE(2566), {Value(0.6)})}; invoke(t260987, NM(3055), SITE(169854), t260988, uint32_t(3)); }); });
(void)({ const Value t260989 = self; ({ const Value t260990[] = {Value(0.3), Value(2.0), TX(14427), made(SHAPE(2568), {Value(1.4)})}; invoke(t260989, NM(4020), SITE(169855), t260990, uint32_t(4)); }); });
(void)({ const bool t260991 = true; set(n3_109515, NM(2162), Value(t260991), SITE(169856)); t260991; });
break;
}
case 17: {
(void)({ const Value t260992 = self; ({ const Value t260993[] = {Value(2.0), Value(0.3)}; invoke(t260992, NM(2349), SITE(169857), t260993, uint32_t(2)); }); });
(void)({ const Value t260994 = self; ({ const Value t260995[] = {Value(3.0), TX(1444), made(SHAPE(2567), {Value(1.0), Value(true)})}; invoke(t260994, NM(3055), SITE(169858), t260995, uint32_t(3)); }); });
(void)({ const Value t260996 = self; ({ const Value t260997[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2570), {Value(1.3), Value(0.7)})}; invoke(t260996, NM(4020), SITE(169859), t260997, uint32_t(4)); }); });
(void)({ const Value t260998 = self; ({ const Value t260999[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.8)})}; invoke(t260998, NM(4020), SITE(169860), t260999, uint32_t(4)); }); });
(void)({ const double t261000 = 0.8; set(self, NM(4006), Value(t261000), SITE(169861)); t261000; });
(void)({ const bool t261001 = true; set(n3_109515, NM(1169), Value(t261001), SITE(169862)); t261001; });
break;
}
case 18: {
(void)({ const bool t261002 = true; set(n3_109515, NM(1326), Value(t261002), SITE(169863)); t261002; });
(void)({ const bool t261004 = ({ const bool t261003 = false; set(n3_109515, NM(4024), Value(t261003), SITE(169864)); t261003; }); set(n3_109515, NM(2640), Value(t261004), SITE(169865)); t261004; });
if (truthy(get(get(n3_109515, NM(2251), SITE(169866)), NM(2210), SITE(169867)))) {
{
(void)({ const Value t261005 = self; invoke(t261005, NM(1455), SITE(169868), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t261006 = self; ({ const Value t261007[] = {Value(2.0), Value(0.4)}; invoke(t261006, NM(2349), SITE(169869), t261007, uint32_t(2)); }); });
(void)({ const Value t261008 = self; ({ const Value t261009[] = {Value(3.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t261008, NM(3055), SITE(169870), t261009, uint32_t(3)); }); });
(void)({ const Value t261010 = self; ({ const Value t261011[] = {Value(0.8), Value(3.0), TX(14426), made(SHAPE(2568), {Value((1.3 + (0.8 * num(({ const Value t261012 = self; invoke(t261012, NM(1391), SITE(169871), nullptr, uint32_t(0)); })))))})}; invoke(t261010, NM(4020), SITE(169872), t261011, uint32_t(4)); }); });
(void)({ const Value t261013 = self; ({ const Value t261014[] = {Value(0.7), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.0 + (2.0 * num(({ const Value t261015 = self; invoke(t261015, NM(1391), SITE(169873), nullptr, uint32_t(0)); })))))})}; invoke(t261013, NM(4020), SITE(169874), t261014, uint32_t(4)); }); });
(void)({ const double t261016 = 0.5; set(self, NM(4006), Value(t261016), SITE(169875)); t261016; });
(void)({ const bool t261017 = true; set(n3_109515, NM(1169), Value(t261017), SITE(169876)); t261017; });
(void)({ const Value t261018 = self; invoke(t261018, NM(4025), SITE(169877), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t261019 = self; invoke(t261019, NM(2640), SITE(169878), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t261020 = self; invoke(t261020, NM(4026), SITE(169879), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t261021 = p_109516; const Value t261023 = get(t261021, NM(4011), SITE(169880)); const double t261024 = (num(t261023) + 1.0); set(t261021, NM(4011), Value(t261024), SITE(169881)); t261024; });
(void)({ const Value t261025 = self; ({ const Value t261026[] = {Value(1.0), (less(get(p_109516, NM(4011), SITE(169882)), Value(1.0), 1) ? TX(1183) : listed({TX(14424), TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.4)})}; invoke(t261025, NM(3055), SITE(169883), t261026, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t261027 = self; invoke(t261027, NM(4027), SITE(169884), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t261028 = get(self, NM(174), SITE(169885)); set(n3_109515, NM(159), t261028, SITE(169886)); t261028; });
(void)({ const Value t261029 = get(d_109513, NM(60), SITE(169887)); set(n3_109515, NM(2105), t261029, SITE(169888)); t261029; });
(void)({ const Value t261030 = get(d_109513, NM(129), SITE(169889)); set(n3_109515, NM(2023), t261030, SITE(169890)); t261030; });
break;
}
case 24: {
(void)({ const Value t261031 = self; ({ const Value t261032[] = {d_109513}; invoke(t261031, NM(4028), SITE(169891), t261032, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t261033 = self; ({ const Value t261034[] = {({ const Value t261036 = ({ const Value t261035 = get(d_109513, NM(60), SITE(169892)); !t261035.none() ? t261035 : get(d_109513, NM(1992), SITE(169893)); }); !t261036.none() ? t261036 : Value(100.0); })}; invoke(t261033, NM(4029), SITE(169894), t261034, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t261037 = self; ({ const Value t261038[] = {d_109513}; invoke(t261037, NM(4030), SITE(169895), t261038, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t261039 = self; ({ const Value t261040[] = {({ const Value t261041 = get(d_109513, NM(129), SITE(169896)); !t261041.none() ? t261041 : Value(99.0); })}; invoke(t261039, NM(4031), SITE(169897), t261040, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 160369
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109965 = c[0]; 
return Value((({ double t263313 = ({ Value t263311 = ({ Value t263309 = ({ const Value t263305 = e_109965; ({ const Value t263306[] = {Value(1800.0)}; invoke(t263305, NM(450), SITE(171621), t263306, uint32_t(1)); }); }); add(t263309, Value((0.5 * num(({ const Value t263307 = e_109965; ({ const Value t263308[] = {TX(486)}; invoke(t263307, NM(81), SITE(171622), t263308, uint32_t(1)); }); }))))); }); (num(t263311) * num(({ const Value t263310[] = {e_109965}; call(G.work_5370, undefined, t263310, uint32_t(1)); }))); }); (t263313 * num(({ const Value t263312[] = {get(e_109965, NM(608), SITE(171623)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263312, uint32_t(3)); }))); }) * 0.5));
}
// function 160392
Value w18837(const Call& c) { Globals& G = *now_; (void)c;     Value e_109988 = c[0]; 
return Value((({ Value t263526 = ({ const Value t263523[] = {e_109988, TX(14468), TX(13264), TX(2103), TX(14470), TX(12671)}; call(G.at16_5367, undefined, t263523, uint32_t(6)); }); (num(t263526) * num(({ Value t263525 = ({ Value t263524 = get(e_109988, NM(502), SITE(171707)); add(t263524, get(e_109988, NM(426), SITE(171708))); }); add(t263525, Value((0.5 * num(get(e_109988, NM(4086), SITE(171709)))))); }))); }) * 0.7));
}
// function 160462
Value w18895(const Call& c) { (void)c;     Value e_110049 = c[0]; 
return Value(1.0);
}
// function 160584
Value w18966(const Call& c) { (void)c;     Value e_110125 = c[0]; 
return Value((({ Value t264255 = ({ const Value t264253 = e_110125; ({ const Value t264254[] = {TX(24), TX(486), TX(179), TX(2103)}; invoke(t264253, NM(81), SITE(172079), t264254, uint32_t(4)); }); }); (num(t264255) * num(get(e_110125, NM(549), SITE(172080)))); }) * 1.0));
}
// function 160597
Value w18978(const Call& c) { (void)c;     Value e_110137 = c[0]; 
return Value((({ double t264327 = ({ Value t264326 = ({ Value t264323 = get(e_110137, NM(549), SITE(172124)); add(t264323, Value((0.6 * num(get(e_110137, NM(426), SITE(172125)))))); }); (num(t264326) * num(({ const Value t264324 = e_110137; ({ const Value t264325[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t264324, NM(81), SITE(172126), t264325, uint32_t(4)); }); }))); }); (t264327 * double(less(get(e_110137, NM(608), SITE(172127)), Value(18.0), 1))); }) * 1.4));
}
// function 160649
Value w19037(const Call& c) { (void)c;     Value e_110196 = c[0]; 
return ({ const Value t264740 = e_110196; ({ const Value t264741[] = {TX(618)}; invoke(t264740, NM(81), SITE(172357), t264741, uint32_t(1)); }); });
}
// function 160760
Value w19061(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_110245 = c.fn->held_()[0]; const Value r4_110246 = c.fn->held_()[1];  Value i_110247 = c[0]; 
return Value((equal(get(i_110247, NM(603), SITE(172537)), what_110245) && less(Value(({ double t264993 = ({ Value t264992 = get(i_110247, NM(103), SITE(172538)); (num(t264992) - num(get(self, NM(1912), SITE(172539)))); }); Jhypot(t264993, num(get(i_110247, NM(522), SITE(172540)))); })), r4_110246, 0)));
}
// do 161061
Value w19105(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110413 = c.fn->held_()[0]; const Value C7_110395 = c.fn->held_()[1]; const Value L5_110416 = c.fn->held_()[2]; const Value rate_110415 = c.fn->held_()[3];   
return ({ const Value t265619 = get(self, NM(171), SITE(173142)); ({ const Value t265620[] = {made(SHAPE(2598), {k_110413, TX(14431), get(C7_110395, NM(103), SITE(173143)), get(C7_110395, NM(522), SITE(173144)), Value(25.0), Value(({ Value t265624 = ({ const Value t265621 = self; ({ const Value t265622[] = {L5_110416, get(C7_110395, NM(103), SITE(173145)), get(C7_110395, NM(522), SITE(173146)), Value(25.0)}; invoke(t265621, NM(4110), SITE(173147), t265622, uint32_t(4)); }); }); (num(t265624) - (0.8 * num(({ const Value t265623 = self; invoke(t265623, NM(1391), SITE(173148), nullptr, uint32_t(0)); })))); })), rate_110415})}; invoke(t265619, NM(1112), SITE(173149), t265620, uint32_t(1)); }); });
}
// C8 161669
Value w19166(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110674 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110676 = c[0]; Value w_110677 = c[1]; Value d_110678 = c[2]; 
if (truthy(({ const bool t266633 = !equal(get(self, NM(104), SITE(174098)), TX(452)); t266633 ? Value(t266633) : ({ const Value t266631 = k_110676; ({ const Value t266632[] = {TX(78)}; invoke(t266631, NM(201), SITE(174099), t266632, uint32_t(1)); }); }); }))) {
(void)({ const Value t266634 = self; ({ const Value t266635[] = {k_110676, w_110677, Value((num(d_110678) - 3.0)), made(SHAPE(2579), {get(q2_110674->v, NM(271), SITE(174100)), Value(0.3)})}; invoke(t266634, NM(4045), SITE(174101), t266635, uint32_t(4)); }); });
}
return undefined;
}
// function 162795
Value w19295(const Call& c) { (void)c;   const Value file2_111163 = c.fn->held_()[0];  Value r4_111169 = c[0]; 
if (!truthy(get(r4_111169, NM(1336), SITE(175675)))) {
throw Thrown{({ Value t268281 = add(file2_111163, TX(67)); add(t268281, get(r4_111169, NM(2865), SITE(175676))); })};
}
return ({ const Value t268282 = r4_111169; invoke(t268282, NM(4053), SITE(175677), nullptr, uint32_t(0)); });
}
// go4 163253
Value f19393(Value to2_111445, double v_111446) { if (missing(v_111446)) v_111446 = 1.25; 
return made(SHAPE(2662), {to2_111445, Value(v_111446)});
}
// function 163743
Value w19427(const Call& c) { (void)c;   const Value now5_111641 = c.fn->held_()[0];  Value n3_111669 = c[0]; 
return ({ const Value t269706 = now5_111641; ({ const Value t269707[] = {Value(function(w19428, "", 2, {n3_111669}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269706, NM(132), SITE(176833), t269707, uint32_t(2)); }); });
}
// paint 164211
Value w19449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111853 = c[0]; Value light5_111854 = c[1]; 
Value x_111855 = ({ const Value t270270 = get(self, NM(103), SITE(177268)); invoke(t270270, NM(1293), SITE(177269), nullptr, uint32_t(0)); });
if ((!truthy(x_111855) || ({ Value t270271 = get(self, NM(532), SITE(177270)); equal(t270271, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t270272 = get(self, NM(103), SITE(177271)); needObject(t270272); Value w_111856 = get(t270272, NM(4), SITE(177272)); Value h4_111857 = get(t270272, NM(140), SITE(177273)); Value v_111858 = get(self, NM(296), SITE(177274));
(void)({ const Value t270273 = self; ({ const Value t270274[] = {w_111856, h4_111857}; invoke(t270273, NM(142), SITE(177275), t270274, uint32_t(2)); }); });
Value s2_111859 = get(self, NM(103), SITE(177276)); Value F6_111860 = (equal(get(x_111855, NM(537), SITE(177278)), Value(true)) ? get(x_111855, NM(514), SITE(177277)) : null); double PW2_111861 = Jround(({ Value t270275 = get(s2_111859, NM(4), SITE(177279)); (num(t270275) * num(get(s2_111859, NM(473), SITE(177280)))); })); double PH2_111862 = Jround(({ Value t270276 = get(s2_111859, NM(140), SITE(177281)); (num(t270276) * num(get(s2_111859, NM(473), SITE(177282)))); })); Value fresh5_111863 = ({ const Value t270279 = ({ const Value t270278 = ({ const Value t270277 = get(s2_111859, NM(2580), SITE(177283)); truthy(t270277) ? t270277 : Value(!truthy(get(self, NM(1962), SITE(177284)))); }); truthy(t270278) ? t270278 : Value(!equal(get(get(self, NM(1962), SITE(177285)), NM(29), SITE(177286)), Value(PW2_111861))); }); truthy(t270279) ? t270279 : Value(!equal(get(get(self, NM(1962), SITE(177287)), NM(42), SITE(177288)), Value(PH2_111862))); });
if (truthy(fresh5_111863)) {
{
(void)({ const bool t270280 = false; set(s2_111859, NM(2580), Value(t270280), SITE(177289)); t270280; });
(void)({ const Value t270283 = ({ const Value t270281 = global(NM(5), SITE(177290)); ({ const Value t270282[] = {TX(19)}; invoke(t270281, NM(41), SITE(177291), t270282, uint32_t(1)); }); }); set(self, NM(1962), t270283, SITE(177292)); t270283; });
(void)({ const double t270284 = PW2_111861; set(get(self, NM(1962), SITE(177293)), NM(29), Value(t270284), SITE(177294)); t270284; });
(void)({ const double t270285 = PH2_111862; set(get(self, NM(1962), SITE(177295)), NM(42), Value(t270285), SITE(177296)); t270285; });
Value b_111869 = ({ const Value t270286 = get(self, NM(1962), SITE(177297)); ({ const Value t270287[] = {TX(20)}; invoke(t270286, NM(43), SITE(177298), t270287, uint32_t(1)); }); });
(void)({ const Value t270288 = b_111869; ({ const Value t270289[] = {get(s2_111859, NM(473), SITE(177299)), Value(0.0), Value(0.0), get(s2_111859, NM(473), SITE(177300)), Value(0.0), Value(0.0)}; invoke(t270288, NM(118), SITE(177301), t270289, uint32_t(6)); }); });
(void)({ const Value t270290 = self; ({ const Value t270291[] = {b_111869, w_111856, h4_111857}; invoke(t270290, NM(647), SITE(177302), t270291, uint32_t(3)); }); });
(void)({ const double t270292 = 0.0; set(self, NM(2989), Value(t270292), SITE(177303)); t270292; });
}
}
if (truthy(({ const bool t270299 = (({ Value t270293 = get(self, NM(507), SITE(177304)); less(t270293, get(self, NM(2989), SITE(177305)), 3); }) || ({ Value t270294 = get(self, NM(2989), SITE(177306)); less(t270294, add(get(self, NM(507), SITE(177307)), Value(1.0)), 1); })); t270299 ? Value(t270299) : ({ const Value t270298 = F6_111860; !truthy(t270298) ? t270298 : Value(({ Value t270297 = ({ const Value t270295 = get(F6_111860, NM(1442), SITE(177308)); ({ const Value t270296[] = {get(self, NM(1962), SITE(177309))}; invoke(t270295, NM(75), SITE(177310), t270296, uint32_t(1)); }); }); !equal(t270297, get(self, NM(1528), SITE(177311))); })); }); }))) {
{
(void)({ const Value t270300 = add(get(self, NM(507), SITE(177312)), Value(0.08)); set(self, NM(2989), t270300, SITE(177313)); t270300; });
if (truthy(F6_111860)) {
(void)({ const Value t270301 = self; ({ const Value t270302[] = {F6_111860, t_111853}; invoke(t270301, NM(2962), SITE(177314), t270302, uint32_t(2)); }); });
} else {
(void)({ const Value t270303 = self; ({ Arr* t270304 = array(3); t270304->push(({ const Value t270305 = get(self, NM(1962), SITE(177315)); ({ const Value t270306[] = {TX(20)}; invoke(t270305, NM(43), SITE(177316), t270306, uint32_t(1)); }); })); t270304->push(t_111853); spread(t270304, get(self, NM(568), SITE(177317))); const Value t270304r = invoke(t270303, NM(2185), SITE(177318), t270304->a, uint32_t(t270304->n)); keep(t270304); t270304r; }); });
}
}
}
(void)({ const Value t270307 = x_111855; invoke(t270307, NM(35), SITE(177319), nullptr, uint32_t(0)); });
(void)({ const Value t270308 = x_111855; ({ const Value t270309[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270308, NM(118), SITE(177320), t270309, uint32_t(6)); }); });
(void)({ const Value t270310 = x_111855; ({ const Value t270311[] = {get(self, NM(1962), SITE(177321)), Value(0.0), Value(0.0)}; invoke(t270310, NM(47), SITE(177322), t270311, uint32_t(3)); }); });
(void)({ const Value t270312 = x_111855; invoke(t270312, NM(40), SITE(177323), nullptr, uint32_t(0)); });
(void)({ const Value t270313 = self; ({ const Value t270314[] = {x_111855}; invoke(t270313, NM(2227), SITE(177324), t270314, uint32_t(1)); }); });
(void)({ const Value t270315 = self; ({ const Value t270316[] = {x_111855}; invoke(t270315, NM(3413), SITE(177325), t270316, uint32_t(1)); }); });
Value A3_111864 = ({ Value t270317 = G.ART2_708; element(t270317, get(self, NM(532), SITE(177326))); }); Value X_111865 = get(v_111858, NM(481), SITE(177327)); bool bike3_111866 = equal(get(get(self, NM(2217), SITE(177328)), NM(83), SITE(177329)), TX(776)); Value whirl_111867 = ({ const Value t270318[] = {Value(((num(get(self, NM(1119), SITE(177330))) - 12.0) / 20.0))}; call(G.clamp29_5442, undefined, t270318, uint32_t(1)); });
(void)({ Value t270322 = ({ const Value t270319[] = {Value((num(({ Value t270320 = get(A3_111864, NM(394), SITE(177331)); add(t270320, get(A3_111864, NM(166), SITE(177332))); })) / 2.0))}; call(X_111865, undefined, t270319, uint32_t(1)); }); double t270323 = (num(get(v_111858, NM(8), SITE(177333))) - 1.0); double t270324 = ({ double t270321 = (num(lengthOf(A3_111864, SITE(177334))) * 0.55); (t270321 * num(get(v_111858, NM(152), SITE(177335)))); }); double t270325 = (0.13 * num(get(v_111858, NM(152), SITE(177336)))); f2046(x_111855, t270322, Value(t270323), Value(t270324), Value(t270325), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t270326 = self; ({ const Value t270327[] = {x_111855}; invoke(t270326, NM(175), SITE(177337), t270327, uint32_t(1)); }); });
(void)({ const Value t270328 = self; ({ const Value t270329[] = {x_111855, t_111853}; invoke(t270328, NM(4186), SITE(177338), t270329, uint32_t(2)); }); });
(void)({ const Value t270330 = self; ({ const Value t270331[] = {x_111855, Value(true)}; invoke(t270330, NM(945), SITE(177339), t270331, uint32_t(2)); }); });
(void)({ const Value t270332 = self; ({ const Value t270333[] = {x_111855}; invoke(t270332, NM(4187), SITE(177340), t270333, uint32_t(1)); }); });
Value sc_111868 = get(self, NM(2217), SITE(177341));
(void)({ const Value t270334 = sc_111868; ({ const Value t270335[] = {x_111855, v_111858}; invoke(t270334, NM(1507), SITE(177342), t270335, uint32_t(2)); }); });
if (less(get(sc_111868, NM(677), SITE(177343)), Value(1.0), 1)) {
(void)({ const Value t270336 = sc_111868; ({ const Value t270337[] = {x_111855, ({ const Value t270338[] = {get(sc_111868, NM(321), SITE(177344))}; call(X_111865, undefined, t270338, uint32_t(1)); }), get(v_111858, NM(8), SITE(177345)), get(v_111858, NM(152), SITE(177346)), get(self, NM(1962), SITE(177347))}; invoke(t270336, NM(743), SITE(177348), t270337, uint32_t(5)); }); });
}
(void)({ const Value t270339 = sc_111868; ({ const Value t270340[] = {x_111855, v_111858, made(SHAPE(2678), {light5_111854, whirl_111867, Value(0.0)})}; invoke(t270339, NM(1146), SITE(177349), t270340, uint32_t(3)); }); });
(void)({ const Value t270341 = sc_111868; ({ const Value t270342[] = {x_111855, v_111858}; invoke(t270341, NM(149), SITE(177350), t270342, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1785), SITE(177351)), NM(1964), SITE(177352)))) {
(void)({ const Value t270343 = self; ({ const Value t270344[] = {x_111855}; invoke(t270343, NM(2207), SITE(177353), t270344, uint32_t(1)); }); });
}
(void)({ const Value t270345 = self; ({ const Value t270346[] = {x_111855, Value(false)}; invoke(t270345, NM(945), SITE(177354), t270346, uint32_t(2)); }); });
if ((bike3_111866 || equal(get(sc_111868, NM(83), SITE(177355)), TX(529)))) {
for (Walk t270347(listed({({ const Value t270348 = get(A3_111864, NM(236), SITE(177356)); ({ const Value t270349[] = {Value((-1.0))}; invoke(t270348, NM(81), SITE(177357), t270349, uint32_t(1)); }); })})); t270347.next();) { Value a2_111870 = t270347.now();
for (Walk t270350(listed({Value((-1.0)), Value(1.0)})); t270350.next();) { Value d_111871 = t270350.now();
{
Value q2_111872 = ({ const Value t270351[] = {({ Value t270353 = ({ Value t270352 = get(a2_111870, NM(7), SITE(177358)); add(t270352, (bike3_111866 ? Value(0.0) : get(sc_111868, NM(321), SITE(177359)))); }); add(t270353, Value(((num(d_111871) * num(get(a2_111870, NM(61), SITE(177360)))) * 0.82))); })}; call(X_111865, undefined, t270351, uint32_t(1)); }); double s3_111873 = (0.2 * num(get(v_111858, NM(152), SITE(177361))));
(void)({ const Value t270354 = (bike3_111866 ? TX(4224) : TX(14593)); set(x_111855, NM(27), t270354, SITE(177362)); t270354; });
(void)({ const Value t270355 = G.INK8_5445; set(x_111855, NM(289), t270355, SITE(177363)); t270355; });
(void)({ const double t270356 = 0.9; set(x_111855, NM(290), Value(t270356), SITE(177364)); t270356; });
(void)({ const Value t270357 = x_111855; invoke(t270357, NM(119), SITE(177365), nullptr, uint32_t(0)); });
(void)({ const Value t270358 = x_111855; ({ const Value t270359[] = {Value((num(q2_111872) - ({ double t270360 = (num(d_111871) * 0.02); (t270360 * num(get(v_111858, NM(152), SITE(177366)))); }))), get(v_111858, NM(8), SITE(177367))}; invoke(t270358, NM(326), SITE(177368), t270359, uint32_t(2)); }); });
(void)({ const Value t270361 = x_111855; ({ const Value t270362[] = {add(q2_111872, Value((num(d_111871) * s3_111873))), get(v_111858, NM(8), SITE(177369))}; invoke(t270361, NM(276), SITE(177370), t270362, uint32_t(2)); }); });
(void)({ const Value t270363 = x_111855; ({ const Value t270364[] = {add(q2_111872, Value((num(d_111871) * s3_111873))), Value(({ Value t270365 = get(v_111858, NM(8), SITE(177371)); (num(t270365) - (0.05 * num(get(v_111858, NM(152), SITE(177372))))); }))}; invoke(t270363, NM(276), SITE(177373), t270364, uint32_t(2)); }); });
(void)({ const Value t270366 = x_111855; ({ const Value t270367[] = {add(q2_111872, Value(({ double t270368 = (num(d_111871) * 0.06); (t270368 * num(get(v_111858, NM(152), SITE(177374)))); }))), Value(({ Value t270369 = get(v_111858, NM(8), SITE(177375)); (num(t270369) - (0.17 * num(get(v_111858, NM(152), SITE(177376))))); }))}; invoke(t270366, NM(276), SITE(177377), t270367, uint32_t(2)); }); });
(void)({ const Value t270370 = x_111855; invoke(t270370, NM(277), SITE(177378), nullptr, uint32_t(0)); });
(void)({ const Value t270371 = x_111855; invoke(t270371, NM(204), SITE(177379), nullptr, uint32_t(0)); });
(void)({ const Value t270372 = x_111855; invoke(t270372, NM(291), SITE(177380), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270373 = self; ({ const Value t270374[] = {x_111855}; invoke(t270373, NM(4188), SITE(177381), t270374, uint32_t(1)); }); });
(void)({ const Value t270375 = self; ({ const Value t270376[] = {x_111855, w_111856}; invoke(t270375, NM(2338), SITE(177382), t270376, uint32_t(2)); }); });
return undefined;
}
// clouds 164580
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112044 = c[0]; 
const Value t270932 = K2_112044; needObject(t270932); Value c2_112045 = get(t270932, NM(186), SITE(177889)); Value box11_112046 = get(t270932, NM(488), SITE(177890)); Value right3_112047 = get(t270932, NM(526), SITE(177891)); Value L5_112048 = get(t270932, NM(207), SITE(177892)); Value yh_112049 = get(t270932, NM(872), SITE(177893)); Value here3_112050 = get(t270932, NM(504), SITE(177894)); double H7_112051 = (num(yh_112049) - num(get(box11_112046, NM(8), SITE(177895)))); double n3_112052 = 9.0; Value body3_112053 = ({ const Value t270933[] = {({ const Value t270934[] = {get(L5_112048, NM(506), SITE(177896)), get(L5_112048, NM(13), SITE(177897)), Value(0.35)}; call(G.mixc3_2579, undefined, t270934, uint32_t(3)); }), G.WHITE34_5457, Value((0.3 * num(get(L5_112048, NM(502), SITE(177898)))))}; call(G.mixc3_2579, undefined, t270933, uint32_t(3)); }); double a2_112054 = ({ double t270937 = (0.55 * num(({ const Value t270935[] = {get(here3_112050, NM(551), SITE(177899)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t270935, uint32_t(3)); }))); (t270937 * (1.0 - (0.6 * num(({ const Value t270936[] = {get(here3_112050, NM(551), SITE(177900)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270936, uint32_t(3)); }))))); });
if ((a2_112054 < 0.02)) {
return undefined;
}
{ double i_112055 = 0.0;
for (; (i_112055 < n3_112052); (i_112055 = (i_112055 + 1.0))) {
{
if (({ Value t270940 = ({ const Value t270939[] = {Value(5.0), Value(31.0), Value(i_112055)}; call(G.hash_268, undefined, t270939, uint32_t(3)); }); less(t270940, add(Value(0.25), get(here3_112050, NM(551), SITE(177901))), 1); })) {
continue;
}
double G23_112056 = (num(get(box11_112046, NM(4), SITE(177902))) * 1.9); double sp_112057 = (0.4 + (0.6 * num(({ const Value t270941[] = {Value(5.0), Value(32.0), Value(i_112055)}; call(G.hash_268, undefined, t270941, uint32_t(3)); })))); Value x_112058 = ({ double t270950 = ({ double t270949 = Jmod((Jmod(({ double t270948 = ({ double t270947 = (num(({ const Value t270942[] = {Value(5.0), Value(33.0), Value(i_112055)}; call(G.hash_268, undefined, t270942, uint32_t(3)); })) * G23_112056); (t270947 + (num(({ const Value t270945 = ({ const Value t270944 = self; Value t270943 = get(t270944, NM(1144), SITE(177903)); if (!truthy(t270943)) { t270943 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270944, NM(1144), t270943, SITE(177904)); } t270943; }); ({ const Value t270946[] = {TX(1721), Value((num(get(here3_112050, NM(541), SITE(177905))) * 0.5))}; invoke(t270945, NM(610), SITE(177906), t270946, uint32_t(2)); }); })) * sp_112057)); }); (t270948 - ((num(get(K2_112044, NM(103), SITE(177907))) * 0.02) * sp_112057)); }), G23_112056) + G23_112056), G23_112056); (t270949 - (num(get(box11_112046, NM(4), SITE(177908))) * 0.45)); }); add(Value(t270950), get(box11_112046, NM(7), SITE(177909))); }); Value y_112059 = ({ Value t270952 = get(box11_112046, NM(8), SITE(177910)); add(t270952, Value((H7_112051 * (0.12 + (0.6 * num(({ const Value t270951[] = {Value(5.0), Value(34.0), Value(i_112055)}; call(G.hash_268, undefined, t270951, uint32_t(3)); }))))))); }); double r4_112060 = ({ Value t270954 = get(box11_112046, NM(4), SITE(177911)); (num(t270954) * (0.09 + (0.13 * num(({ const Value t270953[] = {Value(5.0), Value(35.0), Value(i_112055)}; call(G.hash_268, undefined, t270953, uint32_t(3)); }))))); });
{ double e_112061 = 0.0;
for (; (e_112061 < 5.0); (e_112061 = (e_112061 + 1.0))) {
{
Value q2_112062 = ({ const Value t270956[] = {Value(i_112055), Value(36.0), Value(e_112061)}; call(G.hash_268, undefined, t270956, uint32_t(3)); });
(void)({ Value t270957 = add(x_112058, Value((((e_112061 - 2.0) * r4_112060) * 0.5))); double t270958 = (num(y_112059) - ((r4_112060 * 0.1) * num(q2_112062))); double t270959 = (r4_112060 * (0.45 + (0.4 * num(q2_112062)))); double t270960 = (r4_112060 * (0.1 + (0.1 * num(q2_112062)))); f2046(c2_112045, t270957, Value(t270958), Value(t270959), Value(t270960), body3_112053, Value((a2_112054 * (0.5 + (0.4 * num(q2_112062)))))); });
}
} }
}
} }
(void)({ right3_112047; undefined; });
return undefined;
}
// function 164757
Value w19516(const Call& c) { (void)c;     Value a2_112187 = c[0]; Value b_112188 = c[1]; 
return Value(({ const double t271230 = ({ Value t271228 = get(b_112188, NM(473), SITE(178128)); (num(t271228) - num(get(a2_112187, NM(473), SITE(178129)))); }); truthy(t271230) ? t271230 : ({ Value t271229 = get(a2_112187, NM(532), SITE(178130)); (num(t271229) - num(get(b_112188, NM(532), SITE(178131)))); }); }));
}
// q2 164784
Value f19528(Value d_112253, Value L5_112200, Value S44_112205, Value lit8_112203, Value cover3_112213, Value snow2_112206, Value hz_112212, Value here3_112201) { Globals& G = *now_; 
Value p_112254 = ({ const Value t271434[] = {({ const Value t271435 = L5_112200; ({ const Value t271436[] = {get(S44_112205, NM(907), SITE(178286))}; invoke(t271435, NM(193), SITE(178287), t271436, uint32_t(1)); }); }), get(S44_112205, NM(907), SITE(178288)), Value((0.4 * num(lit8_112203)))}; call(G.mixc3_2579, undefined, t271434, uint32_t(3)); });
return ({ const Value t271437[] = {({ const Value t271438[] = {(less(cover3_112213, Value(0.02), 1) ? ({ const Value t271439[] = {p_112254, snow2_112206, Value((0.9 * num(cover3_112213)))}; call(G.mixc3_2579, undefined, t271439, uint32_t(3)); }) : p_112254), get(L5_112200, NM(506), SITE(178289)), f19524(d_112253, here3_112201)}; call(G.mixc3_2579, undefined, t271438, uint32_t(3)); })}; call(G.css2_2578, undefined, t271437, uint32_t(1)); });
}
// yard 165770
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272269 = get(self, NM(638), SITE(179062)); !truthy(t272269) ? t272269 : ({ const Value t272268[] = {get(self, NM(473), SITE(179063)), get(self, NM(442), SITE(179064))}; call(G.inYard_1747, undefined, t272268, uint32_t(2)); }); });
}
// one11 166495
Value f19676(Value k_113005, Value kind3_113006, Value coat3_113007, Value q2_113008, Value P15_113002, Value dt_113000, Value out10_113003) { Globals& G = *now_; 
Value p_113009 = ({ const Value t273232 = P15_113002; ({ const Value t273233[] = {k_113005}; invoke(t273232, NM(75), SITE(180004), t273233, uint32_t(1)); }); });
if (!truthy(p_113009)) {
{
if ((((!less(get(q2_113008, NM(1184), SITE(180005)), Value(0.35), 1) && !less(get(q2_113008, NM(4210), SITE(180006)), Value(0.02), 1)) && !truthy(get(q2_113008, NM(1326), SITE(180007)))) && !truthy(get(q2_113008, NM(3841), SITE(180008))))) {
return undefined;
}
Value A3_113010 = ({ const Value t273234 = element(G.ART2_708, kind3_113006); truthy(t273234) ? t273234 : element(G.ART2_708, 21.0); }); double m3_113011 = (num(({ Value t273235 = get(A3_113010, NM(166), SITE(180009)); add(t273235, get(A3_113010, NM(394), SITE(180010))); })) / 2.0);
(void)({ const Value t273236 = P15_113002; ({ const Value t273237[] = {k_113005, (p_113009 = ({ const Value t273238[] = {made(SHAPE(2710), {lengthOf(A3_113010, SITE(180011)), ({ const Value t273239 = get(A3_113010, NM(42), SITE(180012)); truthy(t273239) ? t273239 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_113010, SITE(180013))) * 0.1)))), Value((num(get(({ const Value t273240 = get(A3_113010, NM(236), SITE(180014)); ({ const Value t273241[] = {Value((-1.0))}; invoke(t273240, NM(81), SITE(180015), t273241, uint32_t(1)); }); }), NM(7), SITE(180016))) - m3_113011)), Value((num(get(element(get(A3_113010, NM(236), SITE(180017)), 0.0), NM(7), SITE(180018))) - m3_113011)), (truthy(({ const Value t273242 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t273243[] = {kind3_113006}; invoke(t273242, NM(443), SITE(180019), t273243, uint32_t(1)); }); })) ? TX(776) : TX(2744)), coat3_113007})}; construct(G.Plume_5537, t273238, uint32_t(1)); }))}; invoke(t273236, NM(76), SITE(180020), t273237, uint32_t(2)); }); });
}
}
(void)({ const Value t273244 = p_113009; ({ const Value t273245[] = {dt_113000, q2_113008}; invoke(t273244, NM(655), SITE(180021), t273245, uint32_t(2)); }); });
if (truthy(get(p_113009, NM(1141), SITE(180022)))) {
(void)({ const Value t273246 = out10_113003; ({ const Value t273247[] = {p_113009}; invoke(t273246, NM(2), SITE(180023), t273247, uint32_t(1)); }); });
}
return undefined;
}
// force 167482
Value w19744(const Call& c) { Globals& G = *now_; (void)c;     Value v_113433 = c[0]; 
return Value(({ double t274665 = (0.35 + (0.65 * num(({ const Value t274663[] = {v_113433, Value(2.0), Value(11.0)}; call(G.ease16_5563, undefined, t274663, uint32_t(3)); })))); (t274665 * (1.0 - (0.6 * num(({ const Value t274664[] = {v_113433, Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274664, uint32_t(3)); }))))); }));
}
// event 168169
Value w19819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113629 = c[0]; Value a2_113630 = c[1]; Value b_113631 = c[2]; 
(void)({ const Value t275528 = get(self, NM(2217), SITE(182339)); ({ const Value t275529[] = {e_113629, a2_113630, b_113631}; invoke(t275528, NM(2255), SITE(182340), t275529, uint32_t(3)); }); });
(void)({ const Value t275530 = get(self, NM(1460), SITE(182341)); ({ const Value t275531[] = {e_113629, a2_113630, b_113631}; invoke(t275530, NM(2255), SITE(182342), t275531, uint32_t(3)); }); });
return undefined;
}
// step 168232
Value w19823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113657 = c[0]; Value dt_113658 = c[1]; 
(void)({ const Value t275650 = self; invoke(t275650, NM(834), SITE(182448), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275654 = ({ const bool t275651 = !truthy(get(self, NM(1850), SITE(182449))); !t275651 ? Value(t275651) : get(self, NM(1603), SITE(182450)); }); !truthy(t275654) ? t275654 : Value(!truthy(({ const Value t275652 = get(self, NM(1603), SITE(182451)); ({ const Value t275653[] = {dt_113658}; invoke(t275652, NM(698), SITE(182452), t275653, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275655 = self; invoke(t275655, NM(2592), SITE(182453), nullptr, uint32_t(0)); });
}
(void)({ const Value t275656 = self; invoke(t275656, NM(137), SITE(182454), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275658 = get(self, NM(632), SITE(182455)); !truthy(t275658) ? t275658 : Value(({ Value t275657 = get(self, NM(2251), SITE(182456)); !equal(t275657, get(self, NM(80), SITE(182457))); })); }))) {
{
(void)({ const Value t275659 = get(self, NM(80), SITE(182458)); set(self, NM(2251), t275659, SITE(182459)); t275659; });
Value n3_113676 = get(self, NM(632), SITE(182460));
(void)({ const Value t275660[] = {({ const Value t275666 = ({ const Value t275665 = element(n3_113676, ({ Value t275662; t275662 = ({ const Value t275664 = get(({ Value t275663 = G.LANDS2_4153; element(t275663, get(get(self, NM(76), SITE(182461)), NM(104), SITE(182462))); }), NM(843), SITE(182463)); if (t275664.none()) goto L275661; get(t275664, NM(844), SITE(182464)); }); L275661: t275662; })); truthy(t275665) ? t275665 : element(n3_113676, get(self, NM(80), SITE(182465))); }); truthy(t275666) ? t275666 : get(n3_113676, NM(816), SITE(182466)); })}; call(G.useHorns_1701, undefined, t275660, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2594), SITE(182467)), null)) {
(void)f2028();
}
Value q2_113659 = ({ const Value t275670 = ({ const Value t275667[] = {Value(({ Value t275669 = get(t_113657, NM(174), SITE(182468)); (num(t275669) - num(({ const Value t275668 = get(self, NM(2594), SITE(182469)); !t275668.none() ? t275668 : get(t_113657, NM(174), SITE(182470)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp38_5600, undefined, t275667, uint32_t(3)); }); truthy(t275670) ? t275670 : Value(0.0); });
(void)({ const Value t275673 = (truthy(({ const Value t275671 = global(NM(305), SITE(182473)); ({ const Value t275672[] = {get(t_113657, NM(174), SITE(182474))}; invoke(t275671, NM(1343), SITE(182475), t275672, uint32_t(1)); }); })) ? get(t_113657, NM(174), SITE(182471)) : get(self, NM(2594), SITE(182472))); set(self, NM(2594), t275673, SITE(182476)); t275673; });
(void)({ const Value t275674 = self; const Value t275676 = get(t275674, NM(507), SITE(182477)); const Value t275677 = add(t275676, ({ const Value t275680 = ({ const Value t275679 = self; Value t275678 = get(t275679, NM(1054), SITE(182478)); if (!truthy(t275678)) { t275678 = construct(G.Beat2_5526, nullptr, uint32_t(0)); set(t275679, NM(1054), t275678, SITE(182479)); } t275678; }); ({ const Value t275681[] = {dt_113658, q2_113659}; invoke(t275680, NM(655), SITE(182480), t275681, uint32_t(2)); }); })); set(t275674, NM(507), t275677, SITE(182481)); t275677; });
Value a2_113660 = get(self, NM(1912), SITE(182482)); Value v_113661 = ({ const Value t275683 = ({ const Value t275682 = get(t_113657, NM(1527), SITE(182483)); !t275682.none() ? t275682 : Value((num(get(t_113657, NM(1992), SITE(182484))) / 3.6)); }); truthy(t275683) ? t275683 : Value(0.0); }); Value i_113662 = ({ const Value t275684 = get(self, NM(3876), SITE(182485)); invoke(t275684, NM(1146), SITE(182486), nullptr, uint32_t(0)); });
(void)({ const Value t275685 = self; ({ const Value t275686[] = {v_113661, dt_113658}; invoke(t275685, NM(2245), SITE(182487), t275686, uint32_t(2)); }); });
(void)({ const Value t275687 = self; const Value t275689 = get(t275687, NM(1912), SITE(182488)); const Value t275690 = add(t275689, ({ const Value t275691 = self; ({ const Value t275692[] = {v_113661, q2_113659}; invoke(t275691, NM(214), SITE(182489), t275692, uint32_t(2)); }); })); set(t275687, NM(1912), t275690, SITE(182490)); t275690; });
(void)({ const Value t275693 = self; const Value t275695 = get(t275693, NM(2603), SITE(182491)); const Value t275696 = add(t275695, Value((std::fabs(num(v_113661)) * num(q2_113659)))); set(t275693, NM(2603), t275696, SITE(182492)); t275696; });
if (!truthy(get(self, NM(2540), SITE(182493)))) {
(void)({ Value t275698; t275698 = ({ const Value t275699 = get(self, NM(2653), SITE(182494)); if (t275699.none()) goto L275697; ({ const Value t275700[] = {get(self, NM(1107), SITE(182495))}; invoke(t275699, NM(3518), SITE(182496), t275700, uint32_t(1)); }); }); L275697: t275698; });
}
{
Value M7_113677 = get(self, NM(2652), SITE(182497));
if (truthy(({ const Value t275701 = get(self, NM(2540), SITE(182498)); truthy(t275701) ? t275701 : M7_113677; }))) {
{
(void)({ const Value t275705 = ({ const Value t275703 = self; Value t275702 = get(t275703, NM(2653), SITE(182499)); if (!truthy(t275702)) { t275702 = ({ const Value t275704[] = {self}; construct(G.Reins_5554, t275704, uint32_t(1)); }); set(t275703, NM(2653), t275702, SITE(182500)); } t275702; }); ({ const Value t275706[] = {t_113657, q2_113659, v_113661}; invoke(t275705, NM(655), SITE(182501), t275706, uint32_t(3)); }); });
if (truthy(M7_113677)) {
if (truthy(get(get(self, NM(1107), SITE(182502)), NM(638), SITE(182503)))) { (void)({ const Value t275707 = get(self, NM(2653), SITE(182504)); ({ const Value t275708[] = {get(self, NM(1107), SITE(182505))}; invoke(t275707, NM(4214), SITE(182506), t275708, uint32_t(1)); }); });
 } else { (void)({ const Value t275709 = get(self, NM(2653), SITE(182507)); ({ const Value t275710[] = {get(self, NM(1107), SITE(182508)), v_113661}; invoke(t275709, NM(4241), SITE(182509), t275710, uint32_t(2)); }); });
 }
}
}
} else {
if (truthy(({ Value t275712; t275712 = ({ const Value t275713 = get(self, NM(2653), SITE(182510)); if (t275713.none()) goto L275711; get(t275713, NM(807), SITE(182511)); }); L275711: t275712; }))) {
(void)({ const Value t275714 = get(self, NM(2653), SITE(182512)); invoke(t275714, NM(1131), SITE(182513), nullptr, uint32_t(0)); });
}
}
}
if (!equal(get(self, NM(555), SITE(182514)), i_113662)) {
{
(void)({ const Value t275715 = i_113662; set(self, NM(555), t275715, SITE(182515)); t275715; });
(void)({ const Value t275716 = ({ 0.0; undefined; }); set(self, NM(1519), t275716, SITE(182516)); t275716; });
(void)({ const Value t275717 = get(self, NM(2217), SITE(182517)); ({ const Value t275718[] = {i_113662, ({ Obj* t275719 = object(2); copyInto(t275719, ({ const Value t275720 = get(self, NM(3876), SITE(182518)); invoke(t275720, NM(2444), SITE(182519), nullptr, uint32_t(0)); })); t275719->put(NM(1565), null); Value{t275719}; })}; invoke(t275717, NM(2538), SITE(182520), t275718, uint32_t(2)); }); });
}
}
{
Value T6_113678 = ({ const Value t275722 = get(self, NM(515), SITE(182521)); !truthy(t275722) ? t275722 : get(({ const Value t275721[] = {get(self, NM(515), SITE(182522))}; call(G.liveOf_2693, undefined, t275721, uint32_t(1)); }), NM(843), SITE(182523)); }); Value d_113679 = ({ const Value t275726 = ({ Value t275724; t275724 = ({ const Value t275725 = get(self, NM(1107), SITE(182524)); if (t275725.none()) goto L275723; get(t275725, NM(442), SITE(182525)); }); L275723: t275724; }); truthy(t275726) ? t275726 : Value(0.0); }); Value e_113680 = ({ const Value t275727[] = {Value(((num(d_113679) - 0.5) / 6.5))}; call(G.clamp38_5600, undefined, t275727, uint32_t(1)); });
(void)({ Value t275735 = get(self, NM(2217), SITE(182530)); ({ const double t275734 = (truthy(T6_113678) ? (({ double t275733 = G.OURS_289; (t275733 + ({ Value t275732 = ({ const Value t275728[] = {({ const Value t275729 = get(self, NM(515), SITE(182526)); ({ const Value t275730[] = {get(self, NM(1912), SITE(182527))}; invoke(t275729, NM(661), SITE(182528), t275730, uint32_t(1)); }); }), get(T6_113678, NM(143), SITE(182529))}; call(G.oursAt_297, undefined, t275728, uint32_t(2)); }); (num(t275732) * (1.0 - ({ double t275731 = (num(e_113680) * num(e_113680)); (t275731 * (3.0 - (2.0 * num(e_113680)))); }))); })); }) - num(d_113679)) : G.OURS_289); set(t275735, NM(522), Value(t275734), SITE(182531)); t275734; }); });
Value S44_113681 = get(self, NM(2217), SITE(182532));
(void)({ const double t275737 = ({ double t275736 = G.OURS_289; (t275736 - num(get(S44_113681, NM(522), SITE(182533)))); }); set(S44_113681, NM(271), Value(t275737), SITE(182534)); t275737; });
(void)({ const double t275738 = (num(lengthOf(element(G.ART2_708, i_113662), SITE(182535))) / 2.0); set(S44_113681, NM(295), Value(t275738), SITE(182536)); t275738; });
(void)({ const Value t275743 = (truthy(({ const Value t275742 = get(self, NM(1850), SITE(182541)); !truthy(t275742) ? t275742 : ({ Value t275740; t275740 = ({ const Value t275741 = get(self, NM(1603), SITE(182542)); if (t275741.none()) goto L275739; get(t275741, NM(1510), SITE(182543)); }); L275739: t275740; }); })) ? get(get(get(get(self, NM(1603), SITE(182537)), NM(1510), SITE(182538)), NM(1195), SITE(182539)), NM(610), SITE(182540)) : Value(0.0)); set(S44_113681, NM(610), t275743, SITE(182544)); t275743; });
(void)({ const Value t275746 = ({ const Value t275744 = self; ({ const Value t275745[] = {get(S44_113681, NM(271), SITE(182545))}; invoke(t275744, NM(4242), SITE(182546), t275745, uint32_t(1)); }); }); set(S44_113681, NM(1512), t275746, SITE(182547)); t275746; });
{
Value R6_113682 = ({ Value t275748; t275748 = ({ const Value t275749 = T6_113678; if (t275749.none()) goto L275747; get(t275749, NM(92), SITE(182548)); }); L275747: t275748; });
(void)({ const double t275752 = (truthy(({ const Value t275751 = ({ const Value t275750 = R6_113682; !truthy(t275750) ? t275750 : Value(!truthy(d_113679)); }); !truthy(t275751) ? t275751 : Value(less(get(R6_113682, NM(143), SITE(182550)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_113682, NM(1538), SITE(182549))))) : 0.0); set(S44_113681, NM(3818), Value(t275752), SITE(182551)); t275752; });
}
}
(void)({ const Value t275753 = get(self, NM(2217), SITE(182552)); ({ const Value t275754[] = {t_113657, dt_113658, get(self, NM(1912), SITE(182553))}; invoke(t275753, NM(655), SITE(182554), t275754, uint32_t(3)); }); });
(void)({ const Value t275755 = self; ({ const Value t275756[] = {t_113657, dt_113658, i_113662}; invoke(t275755, NM(4243), SITE(182555), t275756, uint32_t(3)); }); });
(void)({ const Value t275757 = self; const Value t275759 = get(t275757, NM(150), SITE(182556)); const Value t275760 = add(t275759, Value(((num(({ const Value t275761 = get(t_113657, NM(2788), SITE(182557)); truthy(t275761) ? t275761 : get(t_113657, NM(1992), SITE(182558)); })) / 3.6) * num(q2_113659)))); set(t275757, NM(150), t275760, SITE(182559)); t275760; });
Value rate_113663 = ({ Value t275762 = get(self, NM(515), SITE(182560)); Value t275763 = get(get(self, NM(76), SITE(182561)), NM(721), SITE(182562)); f2041(t275762, t275763, get(self, NM(633), SITE(182563))); });
(void)({ const Value t275765 = ({ const Value t275764[] = {get(self, NM(633), SITE(182564)), rate_113663, dt_113658}; call(G.clock2_1422, undefined, t275764, uint32_t(3)); }); set(self, NM(633), t275765, SITE(182565)); t275765; });
(void)({ const Value t275766 = self; ({ const Value t275767[] = {dt_113658}; invoke(t275766, NM(4244), SITE(182566), t275767, uint32_t(1)); }); });
(void)({ const Value t275768 = get(self, NM(2475), SITE(182567)); ({ const Value t275769[] = {dt_113658, made(SHAPE(1231), {get(self, NM(1912), SITE(182568)), v_113661, get(self, NM(633), SITE(182569)), rate_113663, get(get(self, NM(2217), SITE(182570)), NM(271), SITE(182571))})}; invoke(t275768, NM(655), SITE(182572), t275769, uint32_t(2)); }); });
Value tank4_113664 = ({ const Value t275770 = get(self, NM(3876), SITE(182573)); invoke(t275770, NM(752), SITE(182574), nullptr, uint32_t(0)); }); double left_113665 = (num(tank4_113664) - num(get(t_113657, NM(2596), SITE(182575)))); double space2_113666 = Jmax(0.0, Jmin(left_113665, ({ Value t275773 = ({ const Value t275771 = (less(get(self, NM(2269), SITE(182577)), Value(0.0), 1) ? get(self, NM(1472), SITE(182576)) : Value(left_113665)); set(self, NM(1472), t275771, SITE(182578)); t275771; }); (num(t275773) - num(({ const Value t275772 = get(self, NM(2269), SITE(182579)); truthy(t275772) ? t275772 : Value(0.0); }))); })));
if ((left_113665 > 0.6)) {
(void)({ const bool t275774 = false; set(self, NM(4245), Value(t275774), SITE(182580)); t275774; });
} else {
if (((space2_113666 < 0.05) || !less(get(self, NM(1275), SITE(182581)), Value(0.0), 1))) {
(void)({ const bool t275775 = true; set(self, NM(4245), Value(t275775), SITE(182582)); t275775; });
}
}
Value low9_113667 = ({ const bool t275778 = !truthy(get(self, NM(2540), SITE(182583))); !t275778 ? Value(t275778) : ({ const Value t275776 = self; ({ const Value t275777[] = {t_113657, v_113661, i_113662}; invoke(t275776, NM(575), SITE(182584), t275777, uint32_t(3)); }); }); });
if (truthy(low9_113667)) {
(void)({ const bool t275779 = true; set(self, NM(2597), Value(t275779), SITE(182585)); t275779; });
}
if (truthy(get(self, NM(2540), SITE(182586)))) {
(void)({ const bool t275781 = ({ const bool t275780 = false; set(self, NM(2597), Value(t275780), SITE(182587)); t275780; }); set(self, NM(751), Value(t275781), SITE(182588)); t275781; });
}
(void)({ Value t275786 = get(({ const Value t275784[] = {get(self, NM(515), SITE(182592))}; call(G.liveOf_2693, undefined, t275784, uint32_t(1)); }), NM(843), SITE(182593)); ({ const Value t275785 = ({ const Value t275783 = get(({ const Value t275782[] = {get(self, NM(515), SITE(182589))}; call(G.liveOf_2693, undefined, t275782, uint32_t(1)); }), NM(1524), SITE(182590)); invoke(t275783, NM(1195), SITE(182591), nullptr, uint32_t(0)); }); set(t275786, NM(1533), t275785, SITE(182594)); t275785; }); });
Value D11_113668 = get(self, NM(1107), SITE(182595)); Value booked_113669 = get(D11_113668, NM(610), SITE(182596)); Value inside13_113670 = get(D11_113668, NM(638), SITE(182597)); Value missed_113671 = get(D11_113668, NM(3178), SITE(182598)); Value pressed2_113672 = ({ const Value t275788 = ({ const Value t275787 = get(self, NM(751), SITE(182599)); truthy(t275787) ? t275787 : get(self, NM(2597), SITE(182600)); }); !truthy(t275788) ? t275788 : Value(!truthy(get(D11_113668, NM(1313), SITE(182601)))); }); Value f3_113673 = ({ const Value t275806 = ({ const Value t275789 = D11_113668; ({ const Value t275790[] = {made(SHAPE(2752), {Value((0.95 * ({ double t275795 = (1.0 - (0.32 * num(({ const Value t275791[] = {({ const Value t275792 = get(self, NM(4246), SITE(182602)); truthy(t275792) ? t275792 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275791, uint32_t(1)); })))); (t275795 - (0.5 * num(({ const Value t275793[] = {({ const Value t275794 = get(self, NM(4247), SITE(182603)); truthy(t275794) ? t275794 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275793, uint32_t(1)); })))); }))), get(self, NM(1912), SITE(182604)), v_113661, q2_113659, ({ const Value t275796 = get(self, NM(751), SITE(182605)); truthy(t275796) ? t275796 : get(self, NM(2597), SITE(182606)); }), ({ const Value t275797 = get(t_113657, NM(1520), SITE(182607)); !t275797.none() ? t275797 : Value(1.0); }), Value((truthy(get(self, NM(4245), SITE(182608))) ? 0.0 : space2_113666)), tank4_113664, Value((truthy(({ Value t275799; t275799 = ({ const Value t275801 = get(({ const Value t275800 = get(self, NM(3876), SITE(182609)); invoke(t275800, NM(4223), SITE(182610), nullptr, uint32_t(0)); }), NM(2548), SITE(182611)); if (t275801.none()) goto L275798; get(t275801, NM(1107), SITE(182612)); }); L275798: t275799; })) ? 1.0 : 0.0)), Value(less(get(t_113657, NM(2628), SITE(182613)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_113662), SITE(182614)), ({ const Value t275803 = get(({ const Value t275802[] = {get(self, NM(515), SITE(182615))}; call(G.liveOf_2693, undefined, t275802, uint32_t(1)); }), NM(1524), SITE(182616)); invoke(t275803, NM(1195), SITE(182617), nullptr, uint32_t(0)); }), (truthy(get(get(D11_113668, NM(2467), SITE(182621)), NM(2193), SITE(182622))) ? ({ const Value t275805 = get(({ const Value t275804[] = {get(self, NM(515), SITE(182618))}; call(G.liveOf_2693, undefined, t275804, uint32_t(1)); }), NM(1524), SITE(182619)); invoke(t275805, NM(3142), SITE(182620), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t275789, NM(655), SITE(182623), t275790, uint32_t(1)); }); }); set(self, NM(685), t275806, SITE(182624)); t275806; });
(void)({ a2_113660; undefined; });
(void)({ const Value t275807 = tank4_113664; set(self, NM(752), t275807, SITE(182625)); t275807; });
(void)({ const double t275809 = (less(get(f3_113673, NM(755), SITE(182627)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t275808 = get(self, NM(1275), SITE(182626)); truthy(t275808) ? t275808 : Value(0.0); })) - num(dt_113658)))); set(self, NM(1275), Value(t275809), SITE(182628)); t275809; });
(void)({ const bool t275810 = false; set(self, NM(2597), Value(t275810), SITE(182629)); t275810; });
{
Value lit8_113683 = ({ const Value t275813 = ({ const Value t275812 = ({ const Value t275811 = get(self, NM(4248), SITE(182630)); !truthy(t275811) ? t275811 : Value((std::fabs(num(v_113661)) > 0.3)); }); !truthy(t275812) ? t275812 : Value(!less(get(t_113657, NM(449), SITE(182631)), Value(0.0), 2)); }); !truthy(t275813) ? t275813 : Value((Jmod(num(get(self, NM(507), SITE(182632))), 0.76) < 0.38)); });
if (!equal(lit8_113683, Value(!!truthy(get(self, NM(4249), SITE(182633)))))) {
{
(void)({ const Value t275814 = lit8_113683; set(self, NM(4249), t275814, SITE(182634)); t275814; });
(void)({ const Value t275815 = get(self, NM(3876), SITE(182635)); ({ const Value t275816[] = {TX(3010), made(SHAPE(1211), {Value(122.0), Value((truthy(lit8_113683) ? 1.0 : 0.0))})}; invoke(t275815, NM(2539), SITE(182636), t275816, uint32_t(2)); }); });
}
}
}
{
Value g_113684 = ({ const Value t275817 = get(self, NM(3876), SITE(182637)); invoke(t275817, NM(4223), SITE(182638), nullptr, uint32_t(0)); }); Value lead_113685 = ({ const Value t275818[] = {D11_113668, get(({ const Value t275819[] = {get(self, NM(515), SITE(182639))}; call(G.liveOf_2693, undefined, t275819, uint32_t(1)); }), NM(843), SITE(182640)), v_113661}; call(G.keepRight_5505, undefined, t275818, uint32_t(3)); }); Value a__113686 = ({ const Value t275822 = ({ const Value t275821 = self; Value t275820 = get(t275821, NM(4250), SITE(182641)); if (!truthy(t275820)) { t275820 = construct(G.Aid_5521, nullptr, uint32_t(0)); set(t275821, NM(4250), t275820, SITE(182642)); } t275820; }); ({ const Value t275823[] = {(truthy(({ const bool t275826 = (!truthy(get(self, NM(143), SITE(182659))) && !truthy(get(self, NM(2540), SITE(182660)))); !t275826 ? Value(t275826) : ({ const Value t275825[] = {get(g_113684, NM(2548), SITE(182661))}; call(G.helps_5527, undefined, t275825, uint32_t(1)); }); })) ? made(SHAPE(2753), {v_113661, q2_113659, D11_113668, lead_113685, Value(less(get(g_113684, NM(677), SITE(182643)), Value(1.0), 1)), get(g_113684, NM(2027), SITE(182644)), get(g_113684, NM(392), SITE(182645)), get(get(g_113684, NM(2548), SITE(182646)), NM(488), SITE(182647)), Value(less(get(get(g_113684, NM(2548), SITE(182648)), NM(1840), SITE(182649)), Value(0.0), 1)), get(t_113657, NM(38), SITE(182650)), get(t_113657, NM(0), SITE(182651)), get(({ const Value t275824 = get(self, NM(3876), SITE(182652)); invoke(t275824, NM(2444), SITE(182653), nullptr, uint32_t(0)); }), NM(2025), SITE(182654)), get(t_113657, NM(2006), SITE(182655)), get(t_113657, NM(2608), SITE(182656)), get(t_113657, NM(2622), SITE(182657)), get(t_113657, NM(820), SITE(182658))}) : made(SHAPE(2754), {made(SHAPE(2755), {null})}))}; invoke(t275822, NM(655), SITE(182662), t275823, uint32_t(1)); }); });
Value a3_113687 = a__113686;
Value T6_113688 = get(({ const Value t275827[] = {get(self, NM(515), SITE(182663))}; call(G.liveOf_2693, undefined, t275827, uint32_t(1)); }), NM(843), SITE(182664));
(void)({ const bool t275828 = false; set(T6_113688, NM(3023), Value(t275828), SITE(182665)); t275828; });
if (truthy(get(self, NM(2540), SITE(182666)))) {
{
(void)(a3_113687 = get(get(self, NM(2653), SITE(182667)), NM(1583), SITE(182668)));
(void)({ Value t275830; t275830 = ({ const Value t275831 = get(self, NM(2658), SITE(182669)); if (t275831.none()) goto L275829; invoke(t275831, NM(478), SITE(182670), nullptr, uint32_t(0)); }); L275829: t275830; });
(void)({ const double t275832 = 0.0; set(self, NM(4251), Value(t275832), SITE(182671)); t275832; });
(void)({ const bool t275833 = false; set(T6_113688, NM(2218), Value(t275833), SITE(182672)); t275833; });
(void)({ const double t275834 = 0.0; set(T6_113688, NM(3057), Value(t275834), SITE(182673)); t275834; });
}
} else {
if (truthy(({ const Value t275839 = ({ const Value t275838 = ({ const Value t275837 = ({ const bool t275836 = !truthy(a3_113687); !t275836 ? Value(t275836) : ({ const Value t275835[] = {get(g_113684, NM(2548), SITE(182674))}; call(G.helps_5527, undefined, t275835, uint32_t(1)); }); }); !truthy(t275837) ? t275837 : Value(!truthy(get(self, NM(143), SITE(182675)))); }); !truthy(t275838) ? t275838 : Value(!truthy(get(D11_113668, NM(610), SITE(182676)))); }); !truthy(t275839) ? t275839 : Value(!truthy(get(D11_113668, NM(638), SITE(182677)))); }))) {
{
Value E2_113689 = (truthy(({ const bool t275845 = !truthy(get(self, NM(2652), SITE(182680))); !t275845 ? Value(t275845) : ({ const bool t275844 = less(v_113661, Value(0.5), 1); t275844 ? Value(t275844) : ({ Value t275842; t275842 = ({ const Value t275843 = get(self, NM(4252), SITE(182681)); if (t275843.none()) goto L275841; get(t275843, NM(220), SITE(182682)); }); L275841: t275842; }); }); })) ? ({ const Value t275840 = get(T6_113688, NM(1520), SITE(182678)); invoke(t275840, NM(4240), SITE(182679), nullptr, uint32_t(0)); }) : null); Value e_113690 = ({ const Value t275848 = ({ const Value t275847 = self; Value t275846 = get(t275847, NM(4252), SITE(182683)); if (!truthy(t275846)) { t275846 = construct(G.Ease_5522, nullptr, uint32_t(0)); set(t275847, NM(4252), t275846, SITE(182684)); } t275846; }); ({ const Value t275849[] = {made(SHAPE(2756), {v_113661, q2_113659, (truthy(({ const bool t275853 = less(v_113661, Value(0.5), 1); t275853 ? Value(t275853) : get(get(self, NM(4252), SITE(182687)), NM(220), SITE(182688)); })) ? ({ const Value t275850[] = {E2_113689, ({ const Value t275851 = T6_113688; ({ const Value t275852[] = {get(self, NM(1912), SITE(182685))}; invoke(t275851, NM(4240), SITE(182686), t275852, uint32_t(1)); }); })}; call(G.ahead2_5523, undefined, t275850, uint32_t(2)); }) : null), (truthy(E2_113689) ? Value(0.0) : get(g_113684, NM(2027), SITE(182689))), (truthy(E2_113689) ? Value(0.0) : get(g_113684, NM(392), SITE(182690))), (truthy(E2_113689) ? Value(0.0) : get(t_113657, NM(2622), SITE(182691))), get(get(g_113684, NM(2548), SITE(182692)), NM(488), SITE(182693)), get(t_113657, NM(38), SITE(182694)), get(t_113657, NM(0), SITE(182695)), get(({ const Value t275854 = get(self, NM(3876), SITE(182696)); invoke(t275854, NM(2444), SITE(182697), nullptr, uint32_t(0)); }), NM(2025), SITE(182698)), get(t_113657, NM(2006), SITE(182699)), get(t_113657, NM(2608), SITE(182700))})}; invoke(t275848, NM(655), SITE(182701), t275849, uint32_t(1)); }); });
(void)({ const bool t275855 = !!truthy(e_113690); set(T6_113688, NM(3023), Value(t275855), SITE(182702)); t275855; });
(void)(a3_113687 = e_113690);
Value F6_113691 = ({ const Value t275857 = self; Value t275856 = get(t275857, NM(2658), SITE(182703)); if (!truthy(t275856)) { t275856 = construct(G.Follow_5525, nullptr, uint32_t(0)); set(t275857, NM(2658), t275856, SITE(182704)); } t275856; });
if (truthy(({ const bool t275858 = !truthy(a3_113687); !t275858 ? Value(t275858) : get(D11_113668, NM(638), SITE(182705)); }))) {
{
(void)(a3_113687 = (truthy(({ const Value t275859 = get(F6_113691, NM(220), SITE(182706)); !truthy(t275859) ? t275859 : Value(less(get(F6_113691, NM(1316), SITE(182707)), Value(0.0), 1)); })) ? made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})}) : null));
(void)({ const Value t275860 = F6_113691; invoke(t275860, NM(478), SITE(182708), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_113687)) {
(void)(a3_113687 = ({ const Value t275861 = F6_113691; ({ const Value t275862[] = {made(SHAPE(2757), {v_113661, q2_113659, (truthy(({ const Value t275869 = ({ const bool t275867 = less(v_113661, Value(0.5), 1); t275867 ? Value(t275867) : ({ const Value t275866 = get(F6_113691, NM(220), SITE(182713)); !truthy(t275866) ? t275866 : Value(less(get(F6_113691, NM(1316), SITE(182714)), Value(0.0), 1)); }); }); !truthy(t275869) ? t275869 : Value(!truthy(({ const Value t275868 = get(self, NM(2652), SITE(182715)); !truthy(t275868) ? t275868 : Value(!(less(get(t_113657, NM(2622), SITE(182716)), Value(0.0), 1) || less(get(F6_113691, NM(1316), SITE(182717)), Value(0.0), 1))); }))); })) ? ({ const Value t275863[] = {(less(v_113661, Value(23.0), 0) ? ({ const Value t275864 = T6_113688; invoke(t275864, NM(1143), SITE(182709), nullptr, uint32_t(0)); }) : null), ((less(get(t_113657, NM(2622), SITE(182711)), Value(0.0), 1) || less(get(F6_113691, NM(1316), SITE(182712)), Value(0.0), 1)) ? ({ const Value t275865 = T6_113688; invoke(t275865, NM(1228), SITE(182710), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5523, undefined, t275863, uint32_t(2)); }) : null), get(g_113684, NM(2027), SITE(182718)), get(g_113684, NM(392), SITE(182719)), get(t_113657, NM(2622), SITE(182720)), get(t_113657, NM(820), SITE(182721)), get(t_113657, NM(392), SITE(182722)), ({ Value t275871; t275871 = ({ const Value t275872 = get(self, NM(3876), SITE(182723)); const Value t275873 = get(t275872, NM(1771), SITE(182724)); if (t275873.none()) goto L275870; call(t275873, t275872, nullptr, uint32_t(0)); }); L275870: t275871; })})}; invoke(t275861, NM(655), SITE(182725), t275862, uint32_t(1)); }); }));
} else {
(void)({ const Value t275874 = F6_113691; invoke(t275874, NM(698), SITE(182726), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275875 = get(F6_113691, NM(1521), SITE(182727)); set(self, NM(4251), t275875, SITE(182728)); t275875; });
(void)({ const Value t275876 = get(F6_113691, NM(220), SITE(182729)); set(T6_113688, NM(2218), t275876, SITE(182730)); t275876; });
(void)({ const Value t275879 = ({ const Value t275878 = ({ const Value t275877 = get(t_113657, NM(2622), SITE(182731)); truthy(t275877) ? t275877 : get(F6_113691, NM(1316), SITE(182732)); }); truthy(t275878) ? t275878 : Value(0.0); }); set(T6_113688, NM(3057), t275879, SITE(182733)); t275879; });
}
} else {
{
(void)({ Value t275881; t275881 = ({ const Value t275882 = get(self, NM(2658), SITE(182734)); if (t275882.none()) goto L275880; invoke(t275882, NM(478), SITE(182735), nullptr, uint32_t(0)); }); L275880: t275881; });
(void)({ const double t275883 = 0.0; set(self, NM(4251), Value(t275883), SITE(182736)); t275883; });
(void)({ const bool t275884 = false; set(T6_113688, NM(2218), Value(t275884), SITE(182737)); t275884; });
(void)({ const Value t275886 = ({ const Value t275885 = get(t_113657, NM(2622), SITE(182738)); truthy(t275885) ? t275885 : Value(0.0); }); set(T6_113688, NM(3057), t275886, SITE(182739)); t275886; });
}
}
}
(void)({ const Value t275887 = a3_113687; set(self, NM(4253), t275887, SITE(182740)); t275887; });
(void)({ Value t275889; t275889 = ({ const Value t275890 = get(self, NM(3876), SITE(182741)); const Value t275891 = get(t275890, NM(4253), SITE(182742)); if (t275891.none()) goto L275888; ({ const Value t275892[] = {a3_113687}; call(t275891, t275890, t275892, uint32_t(1)); }); }); L275888: t275889; });
}
(void)({ const Value t275893 = self; ({ const Value t275894[] = {t_113657, v_113661, made(SHAPE(2758), {booked_113669, missed_113671, inside13_113670, pressed2_113672, low9_113667})}; invoke(t275893, NM(762), SITE(182743), t275894, uint32_t(3)); }); });
if (less(get(f3_113673, NM(755), SITE(182744)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2269), SITE(182745)), Value(0.0), 1)) {
(void)({ const Value t275895 = get(t_113657, NM(2596), SITE(182746)); set(self, NM(3027), t275895, SITE(182747)); t275895; });
}
(void)({ const Value t275896 = self; const Value t275898 = get(t275896, NM(2269), SITE(182748)); const Value t275899 = add(t275898, get(f3_113673, NM(755), SITE(182749))); set(t275896, NM(2269), t275899, SITE(182750)); t275899; });
(void)({ const Value t275902 = ({ Value t275901 = ({ const Value t275900 = get(self, NM(4255), SITE(182751)); truthy(t275900) ? t275900 : Value(0.0); }); add(t275901, get(f3_113673, NM(755), SITE(182752))); }); set(self, NM(4255), t275902, SITE(182753)); t275902; });
if (less(get(self, NM(4255), SITE(182754)), Value(0.15), 1)) {
{
(void)({ const Value t275903 = get(self, NM(3876), SITE(182755)); ({ const Value t275904[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182756))})}; invoke(t275903, NM(2539), SITE(182757), t275904, uint32_t(2)); }); });
(void)({ const double t275905 = 0.0; set(self, NM(4255), Value(t275905), SITE(182758)); t275905; });
}
}
}
} else {
{
if (less(get(self, NM(4255), SITE(182759)), Value(0.0), 1)) {
{
(void)({ const Value t275906 = get(self, NM(3876), SITE(182760)); ({ const Value t275907[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182761))})}; invoke(t275906, NM(2539), SITE(182762), t275907, uint32_t(2)); }); });
(void)({ const double t275908 = 0.0; set(self, NM(4255), Value(t275908), SITE(182763)); t275908; });
}
}
if (((std::fabs(num(v_113661)) > 1.0) || !truthy(({ const Value t275909 = regex(TX(14695), ""); ({ const Value t275910[] = {get(f3_113673, NM(754), SITE(182764))}; invoke(t275909, NM(72), SITE(182765), t275910, uint32_t(1)); }); })))) {
(void)({ const double t275911 = 0.0; set(self, NM(2269), Value(t275911), SITE(182766)); t275911; });
}
}
}
double see3_113674 = (less(v_113661, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_113673, NM(754), SITE(182767)), TX(55)) || equal(get(f3_113673, NM(754), SITE(182768)), TX(490))) || equal(get(f3_113673, NM(754), SITE(182769)), TX(1108))) || equal(get(f3_113673, NM(754), SITE(182770)), TX(1107))) ? 0.44 : 0.34));
(void)({ const Value t275912 = self; const Value t275914 = get(t275912, NM(81), SITE(182771)); const Value t275915 = add(t275914, Value(({ double t275916 = (see3_113674 - num(get(self, NM(81), SITE(182772)))); (t275916 * (1.0 - std::exp(((-num(dt_113658)) * 1.1)))); }))); set(t275912, NM(81), t275915, SITE(182773)); t275915; });
{
Value A3_113692 = element(G.ART2_708, i_113662); Value w_113693 = ({ const Value t275917 = get(get(self, NM(103), SITE(182774)), NM(4), SITE(182775)); truthy(t275917) ? t275917 : Value(440.0); });
(void)({ const Value t275918 = dt_113658; set(self, NM(4256), t275918, SITE(182776)); t275918; });
(void)({ const Value t275919 = get(self, NM(1460), SITE(182777)); ({ const Value t275920[] = {t_113657, dt_113658, made(SHAPE(2759), {get(self, NM(81), SITE(182778)), Value(Jmin(0.25, ((num(lengthOf(A3_113692, SITE(182779))) * 7.0) / num(w_113693)))), Value((Jmin(0.3, ((num(lengthOf(A3_113692, SITE(182780))) * 7.0) / num(w_113693))) + 0.04)), get(element(get(A3_113692, NM(236), SITE(182781)), 0.0), NM(61), SITE(182782)), get(self, NM(92), SITE(182783)), get(self, NM(520), SITE(182784)), ({ Value t275922; t275922 = ({ const Value t275923 = get(self, NM(2201), SITE(182785)); if (t275923.none()) goto L275921; get(t275923, NM(2450), SITE(182786)); }); L275921: t275922; })})}; invoke(t275919, NM(655), SITE(182787), t275920, uint32_t(3)); }); });
(void)({ Value t275935 = get(self, NM(2217), SITE(182794)); ({ const Value t275934 = ({ Value t275933 = ({ const Value t275927 = ({ Value t275925; t275925 = ({ const Value t275926 = get(self, NM(2201), SITE(182788)); if (t275926.none()) goto L275924; get(t275926, NM(245), SITE(182789)); }); L275924: t275925; }); truthy(t275927) ? t275927 : Value(0.0); }); add(t275933, ({ const Value t275932 = ({ Value t275929; t275929 = ({ const Value t275931 = get(get(({ const Value t275930[] = {get(self, NM(515), SITE(182790))}; call(G.liveOf_2693, undefined, t275930, uint32_t(1)); }), NM(843), SITE(182791)), NM(92), SITE(182792)); if (t275931.none()) goto L275928; get(t275931, NM(898), SITE(182793)); }); L275928: t275929; }); truthy(t275932) ? t275932 : Value(0.0); })); }); set(t275935, NM(3827), t275934, SITE(182795)); t275934; }); });
(void)({ Value t275940 = get(self, NM(2217), SITE(182798)); ({ const Value t275939 = ({ Value t275937; t275937 = ({ const Value t275938 = get(self, NM(2201), SITE(182796)); if (t275938.none()) goto L275936; get(t275938, NM(3197), SITE(182797)); }); L275936: t275937; }); set(t275940, NM(3197), t275939, SITE(182799)); t275939; }); });
}
Value live3_113675 = ({ const Value t275941[] = {get(self, NM(515), SITE(182800))}; call(G.liveOf_2693, undefined, t275941, uint32_t(1)); });
if (({ Value t275942 = get(get(live3_113675, NM(1093), SITE(182801)), NM(3170), SITE(182802)); !equal(t275942, get(self, NM(4257), SITE(182803))); })) {
{
(void)({ Value t275946 = get(live3_113675, NM(1093), SITE(182807)); ({ const Value t275945 = ({ const Value t275943 = get(get(self, NM(3876), SITE(182804)), NM(1645), SITE(182805)); ({ const Value t275944[] = {TX(14541), Value(object())}; invoke(t275943, NM(75), SITE(182806), t275944, uint32_t(2)); }); }); set(t275946, NM(2131), t275945, SITE(182808)); t275945; }); });
(void)({ Value t275950 = get(live3_113675, NM(1093), SITE(182811)); ({ const Value t275949 = ({ const Value t275948 = self; Value t275947 = get(t275948, NM(4257), SITE(182809)); if (!truthy(t275947)) { t275947 = Value(function(w19824, "", 1, {self}, 2)); set(t275948, NM(4257), t275947, SITE(182810)); } t275947; }); set(t275950, NM(3170), t275949, SITE(182812)); t275949; }); });
}
}
(void)({ const Value t275951 = get(live3_113675, NM(1093), SITE(182813)); set(self, NM(1093), t275951, SITE(182814)); t275951; });
{
Value k_113695 = get(get(get(live3_113675, NM(843), SITE(182815)), NM(1194), SITE(182816)), NM(1852), SITE(182817));
if (({ Value t275952 = k_113695; equal(t275952, get(self, NM(3966), SITE(182818))); })) {
(void)(k_113695 = null);
} else {
(void)({ const Value t275953 = k_113695; set(self, NM(3966), t275953, SITE(182819)); t275953; });
}
if (truthy(get(get(live3_113675, NM(1524), SITE(182820)), NM(1852), SITE(182821)))) {
{
(void)(k_113695 = get(get(live3_113675, NM(1524), SITE(182822)), NM(1852), SITE(182823)));
(void)({ const Value t275954 = null; set(get(live3_113675, NM(1524), SITE(182824)), NM(1852), t275954, SITE(182825)); t275954; });
}
}
if (truthy(k_113695)) {
{
(void)({ const Value t275955 = get(self, NM(3876), SITE(182826)); ({ const Value t275956[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ Value t275957 = get(k_113695, NM(271), SITE(182827)); (num(t275957) * (3.0 + (8.0 * num(get(k_113695, NM(203), SITE(182828)))))); }))})}; invoke(t275955, NM(2539), SITE(182829), t275956, uint32_t(2)); }); });
(void)({ const Value t275958 = get(self, NM(1460), SITE(182830)); ({ const Value t275959[] = {Value((1.0 + (2.2 * num(get(k_113695, NM(203), SITE(182831))))))}; invoke(t275958, NM(860), SITE(182832), t275959, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182833)))) {
(void)({ Value t275961 = get(self, NM(2201), SITE(182835)); ({ const Value t275960 = get(k_113695, NM(203), SITE(182834)); set(t275961, NM(1852), t275960, SITE(182836)); t275960; }); });
}
}
}
}
for (Walk t275962(listed({get(get(live3_113675, NM(843), SITE(182837)), NM(1457), SITE(182838)), get(get(live3_113675, NM(732), SITE(182839)), NM(1457), SITE(182840)), get(live3_113675, NM(1457), SITE(182841))})); t275962.next();) { Value l_113696 = t275962.now();
while (truthy(lengthOf(l_113696, SITE(182842)))) {
(void)({ const Value t275963 = get(self, NM(1457), SITE(182843)); ({ const Value t275964[] = {({ const Value t275965 = l_113696; invoke(t275965, NM(224), SITE(182844), nullptr, uint32_t(0)); })}; invoke(t275963, NM(2), SITE(182845), t275964, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1457), SITE(182846)), SITE(182847)), Value(40.0), 1)) {
(void)({ const Value t275966 = get(self, NM(1457), SITE(182848)); invoke(t275966, NM(224), SITE(182849), nullptr, uint32_t(0)); });
}
(void)({ const Value t275967 = get(get(live3_113675, NM(843), SITE(182850)), NM(450), SITE(182851)); set(self, NM(450), t275967, SITE(182852)); t275967; });
if ((Jmod(({ const Value t275968 = self; const double t275970 = num(get(t275968, NM(126), SITE(182853))); const double t275971 = (t275970 + 1.0); set(t275968, NM(126), Value(t275971), SITE(182854)); t275970; }), 3.0) == 0.0)) {
{
Value c2_113697 = ({ const Value t275974 = ({ const Value t275972 = get(self, NM(515), SITE(182855)); ({ const Value t275973[] = {get(self, NM(1912), SITE(182856)), get(self, NM(633), SITE(182857))}; invoke(t275972, NM(655), SITE(182858), t275973, uint32_t(2)); }); }); set(self, NM(504), t275974, SITE(182859)); t275974; });
(void)({ const Value t275975 = get(self, NM(3876), SITE(182860)); ({ const Value t275976[] = {TX(3063), made(SHAPE(2760), {element(c2_113697, 0.0), element(c2_113697, 1.0), element(c2_113697, 2.0), element(c2_113697, 3.0), element(c2_113697, 4.0)})}; invoke(t275975, NM(2539), SITE(182861), t275976, uint32_t(2)); }); });
{
Value e_113698 = ({ Value t275977 = get(self, NM(515), SITE(182862)); f5532(t275977, get(self, NM(1912), SITE(182863))); }); Value o_113699 = ({ const Value t275979 = self; Value t275978 = get(t275979, NM(802), SITE(182864)); if (!truthy(t275978)) { t275978 = Value(array()); set(t275979, NM(802), t275978, SITE(182865)); } t275978; });
if (truthy(({ const bool t275982 = (Jmod(num(get(self, NM(126), SITE(182866))), 60.0) == 1.0); t275982 ? Value(t275982) : ({ const Value t275980 = e_113698; ({ const Value t275981[] = {Value(function(w19825, "", 2, {o_113699}, 2))}; invoke(t275980, NM(73), SITE(182867), t275981, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t275983 = e_113698; set(self, NM(802), t275983, SITE(182868)); t275983; });
(void)({ const Value t275984 = get(self, NM(3876), SITE(182869)); ({ const Value t275985[] = {TX(5350), made(SHAPE(1247), {element(e_113698, 0.0), element(e_113698, 1.0), element(e_113698, 2.0), element(e_113698, 3.0)})}; invoke(t275984, NM(2539), SITE(182870), t275985, uint32_t(2)); }); });
}
}
if (truthy(element(e_113698, 4.0))) {
(void)({ const Value t275986 = get(self, NM(3876), SITE(182871)); ({ const Value t275987[] = {TX(3010), made(SHAPE(1211), {Value(126.0), Value(({ Value t275991 = element(e_113698, 4.0); (num(t275991) - ({ Value t275990 = ({ double t275989 = ({ Value t275988 = get(self, NM(1912), SITE(182872)); Jmod(num(t275988), num(element(e_113698, 4.0))); }); add(Value(t275989), element(e_113698, 4.0)); }); Jmod(num(t275990), num(element(e_113698, 4.0))); })); }))})}; invoke(t275986, NM(2539), SITE(182873), t275987, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(182874))), 600.0) == 1.0)) {
(void)({ const Value t275992 = self; invoke(t275992, NM(1339), SITE(182875), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(182876))), 6.0) == 1.0)) {
(void)({ const Value t275993 = get(self, NM(2475), SITE(182877)); ({ const Value t275994[] = {Value(function(w19826, "", 2, {self}, 2)), made(SHAPE(2761), {Value((truthy(({ const Value t275995 = regex(TX(14696), ""); ({ const Value t275996[] = {get(f3_113673, NM(754), SITE(182878))}; invoke(t275995, NM(72), SITE(182879), t275996, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t275997 = get(self, NM(3876), SITE(182880)); invoke(t275997, NM(4223), SITE(182881), nullptr, uint32_t(0)); }), NM(677), SITE(182882)), Value(0.0)))})}; invoke(t275993, NM(2356), SITE(182883), t275994, uint32_t(2)); }); });
}
(void)({ const Value t275998 = self; invoke(t275998, NM(35), SITE(182884), nullptr, uint32_t(0)); });
return undefined;
}
// function 169117
Value w19914(const Call& c) { (void)c;     Value c2_114154 = c[0]; 
return element(c2_114154, 0.0);
}
// function 169576
Value w19952(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114328 = c.fn->held_()[0];  const Value t277913 = listOf(c[0]); Value w_114346 = element(t277913, 0.0); Value s2_114347 = element(t277913, 1.0); Value i_114348 = c[1]; 
return glue({TX(14841), (truthy(get(o_114328, NM(1398), SITE(185036))) ? glue({TX(14842), i_114348, TX(14843)}) : TX(2)), TX(5143), ({ const Value t277914[] = {i_114348}; call(G.bars5_5625, undefined, t277914, uint32_t(1)); }), TX(14165), w_114346, TX(14839), s2_114347, TX(14844)});
}
// function 169635
Value w19965(const Call& c) { (void)c;     Value p_114367 = c[0]; 
return get(p_114367, NM(1962), SITE(185107));
}
// code 170240
Value w20032(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114627 = c.fn->held_()[0]; const Value p_114625 = c.fn->held_()[1];  Value c2_114633 = c[0]; 
return ({ const Value t278764 = ({ const Value t278763[] = {c2_114633}; call(G.codes_5630, undefined, t278763, uint32_t(1)); }); ({ const Value t278765[] = {Value(function(w20033, "", 1, {side8_114627, p_114625, self}, 2))}; invoke(t278764, NM(73), SITE(185839), t278765, uint32_t(1)); }); });
}
// tease 172418
Value w20203(const Call& c) { (void)c;      
return TX(15138);
}
// log 172712
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value x_115267 = c[0]; Value k_115268 = c[1]; 
return glue({TX(15511), (equal(k_115268, TX(3992)) ? TX(15512) : (equal(k_115268, TX(15493)) ? glue({TX(15513), G.FOOT4_5710, TX(15514)}) : TX(15515)))});
}
// lines 172745
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value x_115276 = c[0]; 
return ({ Arr* t280484 = array(10); t280484->push(listed({TX(2), TX(15551)})); spread(t280484, (truthy(({ const Value t280485[] = {x_115276}; call(G.know_5716, undefined, t280485, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2650), TX(15552), TX(15553)}), listed({TX(2), TX(15554)}), listed({TX(3160), TX(15555), TX(2581)})}))); t280484->push(listed({TX(248), TX(5256)})); t280484->push(listed({TX(2650), TX(15556), TX(14980)})); t280484->push(listed({TX(3160), TX(15557), TX(2581)})); t280484->push(listed({TX(15140), TX(15558), TX(15559)})); t280484->push(listed({TX(2650), TX(15560), TX(15561)})); t280484->push(listed({TX(2), TX(15562)})); spread(t280484, (truthy(get(get(x_115276, NM(116), SITE(187776)), NM(2230), SITE(187777))) ? listed({listed({TX(15140), TX(15563), TX(15159)}), listed({TX(2), TX(15564)})}) : Value(array()))); t280484->push(listed({TX(2650), TX(15565), TX(15566)})); Value{t280484}; });
}
// clamp42 173394
Value w20439(const Call& c) { (void)c;     Value x_115412 = c[0]; Value t280604 = c[1]; if (t280604.undef()) t280604 = Value(0.0); Value a2_115413 = t280604; Value t280605 = c[2]; if (t280605.undef()) t280605 = Value(1.0); Value b_115414 = t280605; 
return (less(x_115412, a2_115413, 0) ? a2_115413 : (less(x_115412, b_115414, 1) ? b_115414 : x_115412));
}
// The 173731
Value w20463(const Call& c) { Globals& G = *now_; (void)c;     Value i_115467 = c[0]; Value lent2_115468 = c[1]; 
return ({ const Value t280654 = ({ const bool t280652 = !truthy(lent2_115468); !t280652 ? Value(t280652) : ({ const Value t280651[] = {i_115467}; call(G.given_5774, undefined, t280651, uint32_t(1)); }); }); truthy(t280654) ? t280654 : add(TX(3210), ({ const Value t280653[] = {i_115467}; call(G.carName_5773, undefined, t280653, uint32_t(1)); })); });
}
// bodyBill 173960
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value i_115552 = c[0]; Value points_115553 = c[1]; 
return Value(Jmax(120.0, (((num(points_115553) * ({ Value t280800 = get(element(G.CARS6_5767, i_115552), NM(2261), SITE(188144)); (num(t280800) - num(get(element(G.CARS6_5767, i_115552), NM(2262), SITE(188145)))); })) / 55.0) * 1.9)));
}
// toRace 174018
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115612 = c[0]; Value c2_115613 = c[1]; 
Value q2_115614 = ({ const Value t280914[] = {c2_115613}; call(G.expected_5864, undefined, t280914, uint32_t(1)); }); Value l_115615 = f5782(s2_115612, c2_115613, q2_115614, ({ const Value t280915[] = {c2_115613, q2_115614}; call(G.trapOf_5854, undefined, t280915, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_115615, SITE(188234))) ? glue({TX(15956), ({ const Value t280918 = ({ const Value t280916 = l_115615; ({ const Value t280917[] = {Value(function(w20540, "", 1, {}, 2))}; invoke(t280916, NM(16), SITE(188232), t280917, uint32_t(1)); }); }); ({ const Value t280919[] = {TX(2835)}; invoke(t280918, NM(17), SITE(188233), t280919, uint32_t(1)); }); }), TX(2884)}) : TX(15957));
}
// labour 174126
Value w20562(const Call& c) { (void)c;     Value car3_115655 = c[0]; 
return Value((less(({ const Value t281000 = get(car3_115655, NM(2201), SITE(188281)); truthy(t281000) ? t281000 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t280999 = get(car3_115655, NM(2201), SITE(188280)); truthy(t280999) ? t280999 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// need2 174687
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115803 = c[0]; Value why_115804 = c[1]; 
return ({ const Value t281275 = ok2_115803; truthy(t281275) ? t281275 : ({ const Value t281274[] = {why_115804}; call(G.stop_5942, undefined, t281274, uint32_t(1)); }); });
}
// gain 175795
Value w20843(const Call& c) { (void)c;     Value s2_116166 = c[0]; Value e_116167 = c[1]; Value id_116168 = c[2]; Value p_116169 = c[3]; 
Value l_116170 = ({ Value t282621; t282621 = ({ const Value t282623 = ({ Value t282622 = get(s2_116166, NM(2289), SITE(189535)); element(t282622, get(e_116167, NM(2310), SITE(189536))); }); if (t282623.none()) goto L282620; element(t282623, id_116168); }); L282620: t282621; }); double k_116171 = (std::ceil((num(get(s2_116166, NM(2136), SITE(189537))) / 2.0)) - 1.0);
if (truthy(l_116170)) {
(void)({ const Value t282625 = add(({ const Value t282624 = element(l_116170, k_116171); truthy(t282624) ? t282624 : Value(0.0); }), p_116169); put(l_116170, Value(k_116171), t282625); t282625; });
}
return undefined;
}
// function 176793
Value w20977(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116394 = c.fn->held_()[0]; const Value c2_116397 = c.fn->held_()[1]; const Value m3_116442 = c.fn->held_()[2];  Value h4_116443 = c[0]; 
Value q2_116444 = ({ const Value t283840[] = {s2_116394, c2_116397, h4_116443}; call(G.mixJob_5951, undefined, t283840, uint32_t(3)); });
return ({ const Value t283841[] = {glue({({ const Value t283842[] = {m3_116442}; call(G.cap3_5830, undefined, t283842, uint32_t(1)); }), TX(3851), (equal(h4_116443, TX(3155)) ? TX(16611) : element(({ const Value t283843 = get(element(G.HANDS_5801, h4_116443), NM(91), SITE(190780)); ({ const Value t283844[] = {TX(67)}; invoke(t283843, NM(20), SITE(190781), t283844, uint32_t(1)); }); }), 0.0))}), listed({TX(4838), get(c2_116397, NM(80), SITE(190782)), m3_116442, h4_116443}), made(SHAPE(858), {get(q2_116444, NM(758), SITE(190783)), Value((equal(h4_116443, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283846 = glue({(equal(m3_116442, TX(15164)) ? glue({TX(3102), ({ const Value t283845[] = {Value((f5781(c2_116397, undefined, undefined) * 0.006))}; call(G.sec5_5758, undefined, t283845, uint32_t(1)); }), TX(16612)}) : TX(16613)), TX(67), (equal(h4_116443, TX(3155)) ? (truthy(get(c2_116397, NM(2066), SITE(190785))) ? TX(16614) : glue({TX(16615), Value(Jround((num(get(q2_116444, NM(1134), SITE(190784))) * 100.0))), TX(16616)})) : TX(2))}); invoke(t283846, NM(328), SITE(190786), nullptr, uint32_t(0)); }), (truthy(({ const Value t283852[] = {s2_116394, c2_116397}; call(G.ready6_5868, undefined, t283852, uint32_t(2)); })) ? (truthy(({ const Value t283851 = ({ const bool t283850 = equal(({ Value t283848; t283848 = ({ const Value t283849 = get(c2_116397, NM(845), SITE(190787)); if (t283849.none()) goto L283847; get(t283849, NM(152), SITE(190788)); }); L283847: t283848; }), m3_116442); !t283850 ? Value(t283850) : get(get(c2_116397, NM(845), SITE(190789)), NM(1336), SITE(190790)); }); !truthy(t283851) ? t283851 : get(get(c2_116397, NM(845), SITE(190791)), NM(2251), SITE(190792)); })) ? TX(16112) : TX(2)) : TX(3422))})}; call(G.ch_6013, undefined, t283841, uint32_t(3)); });
}
// function 176838
Value w21001(const Call& c) { (void)c;     Value x_116491 = c[0]; Value y_116492 = c[1]; 
return Value(({ Value t284019 = get(x_116491, NM(751), SITE(190976)); (num(t284019) - num(get(y_116492, NM(751), SITE(190977)))); }));
}
// function 177217
Value w21095(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284667 = self; ({ const Value t284668[] = {Value(0.0)}; invoke(t284667, NM(2966), SITE(191775), t284668, uint32_t(1)); }); });
}
// function 177903
Value w21153(const Call& c) { (void)c;     Value c2_116816 = c[0]; 
return ({ const Value t284955 = c2_116816; ({ const Value t284956[] = {TX(4092), Value(function(w21154, "", 1, {c2_116816}, 2))}; invoke(t284955, NM(2445), SITE(192136), t284956, uint32_t(2)); }); });
}
// function 179315
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117280 = c[0]; 
(void)({ const Value t286149 = p2_117280; ({ const Value t286150[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6116, Value(0.008)}; invoke(t286149, NM(117), SITE(193109), t286150, uint32_t(3)); }); });
(void)({ const Value t286151 = p2_117280; ({ const Value t286152[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6116}; invoke(t286151, NM(171), SITE(193110), t286152, uint32_t(4)); }); });
return undefined;
}
// function 179521
Value w21382(const Call& c) { (void)c;     const Value t286399 = listOf(c[0]); Value t_117397 = element(t286399, 0.0); Value w_117398 = element(t286399, 1.0); Value q2_117399 = element(t286399, 2.0); 
return listed({t_117397, (equal(w_117398, TX(3161)) ? TX(3160) : (equal(w_117398, TX(1403)) ? TX(3637) : w_117398)), q2_117399});
}
// function 179645
Value w21406(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117453 = c[0]; 
const Value t286516 = c2_117453; needObject(t286516); Value P15_117454 = get(t286516, NM(892), SITE(193420)); Value w_117455 = ({ const Value t286517[] = {TX(3160), get(P15_117454, NM(690), SITE(193421))}; construct(G.Way2_6083, t286517, uint32_t(2)); });
(void)({ const Value t286520 = ({ const Value t286518 = w_117455; ({ const Value t286519[] = {Value((-1.0))}; invoke(t286518, NM(169), SITE(193422), t286519, uint32_t(1)); }); }); ({ const Value t286521[] = {TX(117), Value(4.6), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286520, NM(1140), SITE(193423), t286521, uint32_t(3)); }); });
Value t0_117456 = get(w_117455, NM(174), SITE(193424));
(void)({ const Value t286528 = ({ const Value t286526 = ({ const Value t286524 = ({ const Value t286522 = w_117455; ({ const Value t286523[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t286522, NM(1140), SITE(193425), t286523, uint32_t(3)); }); }); ({ const Value t286525[] = {TX(117), Value(1.8), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286524, NM(1140), SITE(193426), t286525, uint32_t(3)); }); }); ({ const Value t286527[] = {TX(1265), Value(1.4)}; invoke(t286526, NM(1140), SITE(193427), t286527, uint32_t(2)); }); }); invoke(t286528, NM(101), SITE(193428), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117455, NM(174), SITE(193429)), listed({listed({add(t0_117456, Value(0.7)), TX(3160), TX(16957)})}), listed({listed({Value(0.4), TX(4250), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_117456, Value(2.8)), TX(4250), Value(0.0), Value(0.1), add(t0_117456, Value(4.2))})}), Value(function(w21407, "at", 1, {w_117455, t0_117456, P15_117454}, 2))});
}
// key 179798
Value w21480(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6181;
}
// S36 180326
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value t_117647 = c[0]; Value a2_117648 = c[1]; Value b_117649 = c[2]; 
return ({ const Value t287049[] = {Value(({ double t287050 = (num(t_117647) - num(a2_117648)); (t287050 / (num(b_117649) - num(a2_117648))); }))}; call(G.ease21_6191, undefined, t287049, uint32_t(1)); });
}
// function 180442
Value w21546(const Call& c) { (void)c;   const Value p_117678 = c.fn->held_()[0];  const Value t287198 = listOf(c[0]); Value c2_117686 = element(t287198, 0.0); Value a2_117687 = element(t287198, 1.0); Value b_117688 = element(t287198, 2.0); Value q2_117689 = element(t287198, 3.0); 
return ({ const Value t287199 = p_117678; ({ const Value t287200[] = {q2_117689, a2_117687, b_117688, Value(0.075), c2_117686}; invoke(t287199, NM(174), SITE(193961), t287200, uint32_t(5)); }); });
}
// function 180930
Value w21579(const Call& c) { (void)c;   const double o_117780 = num(c.fn->held_()[0]);  Value p_117782 = c[0]; 
(void)({ const Value t287500 = p_117782; ({ const Value t287501[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t287500, NM(61), SITE(194128), t287501, uint32_t(5)); }); });
(void)({ const Value t287502 = p_117782; ({ const Value t287503[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117780 > 0.5) ? TX(17090) : TX(4536)), Value(0.0)}; invoke(t287502, NM(61), SITE(194129), t287503, uint32_t(6)); }); });
if ((o_117780 > 0.3)) {
{
(void)({ const Value t287504 = p_117782; ({ const Value t287505[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117780)), Value(0.5)}; invoke(t287504, NM(470), SITE(194130), t287505, uint32_t(6)); }); });
(void)({ const Value t287506 = p_117782; ({ const Value t287507[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117780)), Value(1.2)}; invoke(t287506, NM(470), SITE(194131), t287507, uint32_t(6)); }); });
}
}
return undefined;
}
// at 181226
Value w21639(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117924 = c.fn->held_()[0]; const Value w_117922 = c.fn->held_()[1]; const Value P15_117921 = c.fn->held_()[2];  Value t_117925 = c[0]; 
Value u_117926 = ({ const Value t287916[] = {Value(((num(t_117925) - num(t0_117924)) / 1.6))}; call(G.clamp51_6189, undefined, t287916, uint32_t(1)); }); double v_117927 = (num(t_117925) - num(t0_117924));
return made(SHAPE(2952), {({ const Value t287917 = w_117922; ({ const Value t287918[] = {t_117925}; invoke(t287917, NM(81), SITE(194469), t287918, uint32_t(1)); }); }), (truthy(({ const Value t287919[] = {t_117925, t0_117924, add(t0_117924, Value(2.2))}; call(G.on6_6195, undefined, t287919, uint32_t(3)); })) ? listed({Value(function(w21640, "", 1, {P15_117921, u_117926, Value(v_117927)}, 2))}) : Value(array()))});
}
// function 181229
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value __117930 = c[0]; Value n3_117931 = c[1]; 
return listed({Value((std::cos(((num(n3_117931) * num(G.TAU75_6188)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117931) * num(G.TAU75_6188)) / 6.0)) * 0.026))});
}
// function 181282
Value w21661(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 181300
Value w21673(const Call& c) { (void)c;      
return undefined;
}
// function 181431
Value w21681(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_118008 = c.fn->held_()[0]; const double L5_118007 = num(c.fn->held_()[1]); const Value R6_118005 = c.fn->held_()[2]; const bool truck3_118010 = truthy(c.fn->held_()[3]); const Value day17_118009 = c.fn->held_()[4]; const Value shop2_117998 = c.fn->held_()[5];  Value p2_118013 = c[0]; 
double W9_118014 = (num(E2_118008) - L5_118007);
{ double a2_118015 = 0.0; double n3_118016 = 0.0;
for (; (a2_118015 < W9_118014); (n3_118016 = (n3_118016 + 1.0))) {
{
double b_118017 = (0.15 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_118010 && (a2_118015 > 0.3)) && (a2_118015 < 1.95))) {
(void)({ const Value t288162 = p2_118013; ({ const Value t288163[] = {Value(a2_118015), Value(0.0), Value(Jmin((b_118017 - 0.008), (W9_118014 - a2_118015))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288162, NM(61), SITE(194618), t288163, uint32_t(6)); }); });
} else {
if ((a2_118015 < 1.95)) {
(void)({ const Value t288164 = p2_118013; ({ const Value t288165[] = {Value(a2_118015), Value(2.32), Value(Jmin(b_118017, (1.95 - a2_118015))), Value(0.4), TX(12118), Value(0.0)}; invoke(t288164, NM(61), SITE(194619), t288165, uint32_t(6)); }); });
}
}
{ double e_118018 = 0.0;
for (; (e_118018 < 3.0); (e_118018 = (e_118018 + 1.0))) {
if (!((truck3_118010 && (a2_118015 > 0.3)) && (a2_118015 < 1.95))) {
(void)({ const Value t288167 = p2_118013; ({ const Value t288168[] = {listed({listed({Value(({ double t288169 = a2_118015; (t288169 + (b_118017 * num(call(R6_118005, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t288170 = a2_118015; (t288170 + (b_118017 * num(call(R6_118005, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17140), Value(0.006)}; invoke(t288167, NM(117), SITE(194620), t288168, uint32_t(3)); }); });
}
} }
(void)(a2_118015 = (a2_118015 + b_118017));
}
} }
for (Walk t288171(listed({Value(0.55), Value(1.95)})); t288171.next();) { Value y_118019 = t288171.now();
(void)({ const Value t288172 = p2_118013; ({ const Value t288173[] = {Value((truck3_118010 ? 1.95 : 0.0)), y_118019, Value((truck3_118010 ? (W9_118014 - 1.95) : W9_118014)), Value(0.07), TX(17141), Value(0.0)}; invoke(t288172, NM(61), SITE(194621), t288173, uint32_t(6)); }); });
}
(void)({ const Value t288174 = p2_118013; ({ const Value t288175[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_118014 + 0.35)), Value(2.6)}), listed({Value((W9_118014 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17142), Value(0.0)}; invoke(t288174, NM(124), SITE(194622), t288175, uint32_t(3)); }); });
{ double a2_118020 = (-0.3);
for (; (a2_118020 < (W9_118014 + 0.3)); (void)(a2_118020 = (a2_118020 + 0.09))) {
(void)({ const Value t288177 = p2_118013; ({ const Value t288178[] = {listed({listed({Value(a2_118020), Value(2.6)}), listed({({ const Value t288179[] = {Value(a2_118020), Value((W9_118014 / 2.0)), Value(0.06)}; call(G.mix24_6237, undefined, t288179, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_118020, 0.18) < 0.09) ? TX(17143) : TX(4079)), Value(0.02)}; invoke(t288177, NM(117), SITE(194623), t288178, uint32_t(3)); }); });
} }
(void)({ const Value t288180 = p2_118013; ({ const Value t288181[] = {Value((-0.35)), Value(2.55), Value((W9_118014 + 0.7)), Value(0.1), TX(12118)}; invoke(t288180, NM(61), SITE(194624), t288181, uint32_t(5)); }); });
(void)({ const Value t288182 = p2_118013; ({ const Value t288183[] = {Value(0.0), Value(3.5), Value(W9_118014), Value(3.0), TX(17133), Value(0.0)}; invoke(t288182, NM(61), SITE(194625), t288183, uint32_t(6)); }); });
if (truck3_118010) {
{
(void)({ const Value t288184 = p2_118013; ({ const Value t288185[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288184, NM(61), SITE(194626), t288185, uint32_t(5)); }); });
(void)({ const Value t288186 = p2_118013; ({ const Value t288187[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288186, NM(61), SITE(194627), t288187, uint32_t(5)); }); });
(void)({ const Value t288188 = p2_118013; ({ const Value t288189[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_118009, Value(0.5), 1) ? TX(17144) : TX(17145)), Value(0.0)}; invoke(t288188, NM(61), SITE(194628), t288189, uint32_t(6)); }); });
{ double n3_118021 = 0.0;
for (; (n3_118021 < 40.0); (n3_118021 = (n3_118021 + 1.0))) {
{
double a2_118022 = (0.3 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t288191 = p2_118013; ({ const Value t288192[] = {listed({listed({Value(a2_118022), Value(0.4)}), listed({Value((a2_118022 + (0.05 * (num(call(R6_118005, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_118009, Value(0.5), 1) ? TX(17146) : TX(17147)), Value(0.012)}; invoke(t288191, NM(117), SITE(194629), t288192, uint32_t(3)); }); });
}
} }
(void)({ const Value t288193 = p2_118013; ({ const Value t288194[] = {Value(1.2), Value(0.5), Value(function(w21682, "", 1, {day17_118009}, 2))}; invoke(t288193, NM(638), SITE(194630), t288194, uint32_t(3)); }); });
for (Walk t288195(listed({Value(0.62), Value(1.5)})); t288195.next();) { Value y_118024 = t288195.now();
for (Walk t288196(listed({Value(0.24)})); t288196.next();) { Value a2_118025 = t288196.now();
(void)({ const Value t288197 = p2_118013; ({ const Value t288198[] = {Value((num(a2_118025) - 0.02)), y_118024, Value(0.05), Value(0.12), TX(1832), Value(0.0)}; invoke(t288197, NM(61), SITE(194631), t288198, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t288199 = p2_118013; ({ const Value t288200[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4295), G.INK14_6241, Value(0.02)}; invoke(t288199, NM(61), SITE(194632), t288200, uint32_t(7)); }); });
{ double a2_118026 = 0.24;
for (; (a2_118026 < 1.7); (void)(a2_118026 = (a2_118026 + 0.24))) {
(void)({ const Value t288202 = p2_118013; ({ const Value t288203[] = {Value(a2_118026), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_118005, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288202, NM(61), SITE(194633), t288203, uint32_t(6)); }); });
} }
(void)({ const Value t288204 = p2_118013; ({ const Value t288205[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4130), Value(0.1)}; invoke(t288204, NM(117), SITE(194634), t288205, uint32_t(3)); }); });
for (Walk t288206(listed({Value(0.35), Value(1.85)})); t288206.next();) { Value y_118027 = t288206.now();
(void)({ const Value t288207 = p2_118013; ({ const Value t288208[] = {Value(0.24), y_118027, Value(1.46), Value(0.1), TX(4130), Value(0.0)}; invoke(t288207, NM(61), SITE(194635), t288208, uint32_t(6)); }); });
}
(void)({ const Value t288209 = p2_118013; ({ const Value t288210[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1832)}; invoke(t288209, NM(61), SITE(194636), t288210, uint32_t(5)); }); });
}
}
(void)({ const Value t288211 = p2_118013; ({ const Value t288212[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12119)}; invoke(t288211, NM(61), SITE(194637), t288212, uint32_t(5)); }); });
{ Box* n3_118028 = box(Value(0.0));
for (bool t288213 = false;; t288213 = true) { if (t288213) { n3_118028 = box(n3_118028->v); (n3_118028->v = Value((num(n3_118028->v) + 1.0)));
 } if (!less(n3_118028->v, Value(7.0), 0)) break;
(void)({ const Value t288214 = p2_118013; ({ const Value t288215[] = {Value((2.36 + (num(n3_118028->v) * 0.235))), Value(1.66), Value(function(w21683, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118028), 0)}, 2))}; invoke(t288214, NM(638), SITE(194638), t288215, uint32_t(3)); }); });
} }
{ Box* n3_118030 = box(Value(0.0));
for (bool t288216 = false;; t288216 = true) { if (t288216) { n3_118030 = box(n3_118030->v); (n3_118030->v = Value((num(n3_118030->v) + 1.0)));
 } if (!less(n3_118030->v, Value(5.0), 0)) break;
(void)({ const Value t288217 = p2_118013; ({ const Value t288218[] = {Value((2.34 + (num(n3_118030->v) * 0.24))), Value(1.28), Value(function(w21684, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118030), 0)}, 2))}; invoke(t288217, NM(638), SITE(194639), t288218, uint32_t(3)); }); });
} }
(void)({ const Value t288219 = p2_118013; ({ const Value t288220[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12119)}; invoke(t288219, NM(61), SITE(194640), t288220, uint32_t(5)); }); });
if ((({ Value t288221 = get(p2_118013, NM(152), SITE(194641)); (num(t288221) * num(get(G.Pen2_2429, NM(522), SITE(194642)))); }) > 90.0)) {
(void)({ const Value t288222 = p2_118013; ({ const Value t288223[] = {TX(17148), Value(2.95), Value(1.19), Value(0.05), TX(4667)}; invoke(t288222, NM(174), SITE(194643), t288223, uint32_t(5)); }); });
}
(void)({ const Value t288224 = p2_118013; ({ const Value t288225[] = {Value(4.35), Value(2.08), Value(function(w21685, "", 1, {shop2_117998, Value(truck3_118010)}, 2))}; invoke(t288224, NM(638), SITE(194644), t288225, uint32_t(3)); }); });
(void)({ const Value t288226 = p2_118013; ({ const Value t288227[] = {Value(4.2), Value(0.3), Value(function(w21686, "", 1, {}, 2))}; invoke(t288226, NM(638), SITE(194645), t288227, uint32_t(3)); }); });
return undefined;
}
// plan 181691
Value w21717(const Call& c) { (void)c;     Value i_118121 = c[0]; Value wide4_118122 = c[1]; Value G23_118123 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_118123, NM(186), SITE(194834)), Value((num(get(G23_118123, NM(186), SITE(194835))) - 2.2)), add(get(G23_118123, NM(186), SITE(194836)), Value(2.2)), Value((num(get(G23_118123, NM(186), SITE(194837))) - 2.6)), Value((num(get(G23_118123, NM(186), SITE(194838))) - 1.35))});
}
// play 181840
Value w21761(const Call& c) { (void)c;   const Value d_118245 = c.fn->held_()[0];  Value c2_118248 = c[0]; 
return f6428(c2_118248, d_118245);
}
// function 181931
Value w21773(const Call& c) { (void)c;     Value p3_118265 = c[0]; 
return f6355(p3_118265, made(SHAPE(2977), {Value(0.0)}));
}
// onlooker 182989
Value w21814(const Call& c) { (void)c;     Value t_118412 = c[0]; Value c2_118413 = c[1]; Value d_118414 = c[2]; Value t289081 = c[3]; if (t289081.undef()) t289081 = Value(({ Value t289082 = get(get(c2_118413, NM(678), SITE(195162)), NM(186), SITE(195163)); (num(t289082) - (num(d_118414) * 0.9)); })); Value x_118415 = t289081; 
return ({ Value t289083 = (equal(get(c2_118413, NM(425), SITE(195164)), TX(3161)) ? TX(1403) : TX(3637)); Value t289084 = (less(t_118412, Value(7.1), 0) ? listed({listed({Value(0.0), x_118415, TX(1400)})}) : listed({listed({Value(7.1), x_118415, TX(1400)}), listed({Value(8.9), x_118415, TX(509), Value(object())}), listed({Value(9.6), Value((num(x_118415) - (num(d_118414) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_118415) - (num(d_118414) * 0.6))), TX(1432)})})); f6117(t_118412, t289083, t289084, made(SHAPE(1029), {d_118414, Value(1.0)})); });
}
// function 183445
Value w21873(const Call& c) { (void)c;   const double x_118544 = num(c.fn->held_()[0]); const Value r4_118533 = c.fn->held_()[1]; const Value G23_118532 = c.fn->held_()[2]; const Value a2_118534 = c.fn->held_()[3]; const Value c2_118530 = c.fn->held_()[4];  Value p_118546 = c[0]; 
(void)({ const Value t289343 = p_118546; ({ const Value t289344[] = {Value(x_118544), Value(0.0), Value(function(w21874, "", 1, {}, 2))}; invoke(t289343, NM(638), SITE(195366), t289344, uint32_t(3)); }); });
(void)({ const Value t289345 = p_118546; ({ const Value t289346[] = {Value(x_118544), r4_118533, Value(function(w21875, "", 1, {G23_118532, Value(x_118544), a2_118534, r4_118533, c2_118530}, 2))}; invoke(t289345, NM(638), SITE(195367), t289346, uint32_t(3)); }); });
return undefined;
}
// function 183478
Value w21889(const Call& c) { (void)c;   const Value t_118582 = c.fn->held_()[0]; const Value t0_118580 = c.fn->held_()[1]; const double x_118578 = num(c.fn->held_()[2]);  Value p_118583 = c[0]; 
double u_118584 = std::fabs(std::sin(((num(t_118582) - num(t0_118580)) * 3.4)));
(void)({ const Value t289433 = p_118583; ({ const Value t289434[] = {listed({listed({Value((x_118578 + 0.14)), Value(1.9)}), listed({Value((x_118578 + 0.22)), Value((2.55 + (0.12 * u_118584)))})}), TX(2783), Value(0.028)}; invoke(t289433, NM(496), SITE(195445), t289434, uint32_t(3)); }); });
(void)({ const Value t289435 = p_118583; ({ const Value t289436[] = {listed({listed({Value((x_118578 + 0.14)), Value((2.55 + (0.12 * u_118584)))}), listed({Value((x_118578 + 0.32)), Value((2.55 + (0.12 * u_118584)))}), listed({Value((x_118578 + 0.3)), Value((2.72 + (0.12 * u_118584)))}), listed({Value((x_118578 + 0.16)), Value((2.72 + (0.12 * u_118584)))})}), TX(17273)}; invoke(t289435, NM(124), SITE(195446), t289436, uint32_t(2)); }); });
return undefined;
}
// enter 184460
Value w22045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119008 = c[0]; 
Value key7_119009 = ({ const Value t290699 = listed({get(q2_119008, NM(647), SITE(196546)), get(q2_119008, NM(80), SITE(196547)), get(q2_119008, NM(532), SITE(196548)), get(q2_119008, NM(1232), SITE(196549)), get(q2_119008, NM(1463), SITE(196550))}); invoke(t290699, NM(17), SITE(196551), nullptr, uint32_t(0)); });
if (equal(key7_119009, get(self, NM(221), SITE(196552)))) {
{
(void)({ const Value t290701 = ({ Obj* t290700 = object(2); copyInto(t290700, get(self, NM(779), SITE(196553))); copyInto(t290700, q2_119008); Value{t290700}; }); set(self, NM(779), t290701, SITE(196554)); t290701; });
return undefined;
}
}
Value same_119010 = ({ const Value t290703 = get(self, NM(221), SITE(196555)); !truthy(t290703) ? t290703 : Value(({ Value t290702 = get(self, NM(647), SITE(196556)); equal(t290702, get(q2_119008, NM(647), SITE(196557))); })); });
(void)({ const Value t290704 = key7_119009; set(self, NM(221), t290704, SITE(196558)); t290704; });
(void)({ const Value t290705 = q2_119008; set(self, NM(779), t290705, SITE(196559)); t290705; });
(void)({ const Value t290706 = get(q2_119008, NM(647), SITE(196560)); set(self, NM(647), t290706, SITE(196561)); t290706; });
Value d_119011 = ({ const Value t290711 = ({ Value t290708; t290708 = ({ const Value t290709 = get(self, NM(2428), SITE(196562)); const Value t290710 = get(t290709, NM(219), SITE(196563)); if (t290710.none()) goto L290707; call(t290710, t290709, nullptr, uint32_t(0)); }); L290707: t290708; }); truthy(t290711) ? t290711 : construct(global(NM(745), SITE(196564)), nullptr, uint32_t(0)); });
(void)({ const Value t290712 = get(self, NM(1146), SITE(196565)); ({ const Value t290713[] = {get(q2_119008, NM(532), SITE(196566)), ({ const Value t290714 = get(q2_119008, NM(1232), SITE(196567)); truthy(t290714) ? t290714 : Value(0.0); }), get(q2_119008, NM(3763), SITE(196568))}; invoke(t290712, NM(76), SITE(196569), t290713, uint32_t(3)); }); });
(void)({ Value t290716 = get(self, NM(1717), SITE(196570)); ({ const Value t290715 = ({ 0.0; undefined; }); set(t290716, NM(532), t290715, SITE(196571)); t290715; }); });
(void)({ const Value t290717 = get(get(self, NM(1146), SITE(196572)), NM(127), SITE(196573)); set(self, NM(678), t290717, SITE(196574)); t290717; });
(void)({ const Value t290718 = (truthy(same_119010) ? get(self, NM(174), SITE(196575)) : Value(0.0)); set(self, NM(174), t290718, SITE(196576)); t290718; });
(void)({ const Value t290719 = Value(object()); set(self, NM(1447), t290719, SITE(196577)); t290719; });
(void)({ const Value t290720 = null; set(self, NM(256), t290720, SITE(196578)); t290720; });
(void)({ const Value t290721 = null; set(self, NM(428), t290721, SITE(196579)); t290721; });
(void)({ const double t290722 = 1.0; set(get(self, NM(1464), SITE(196580)), NM(522), Value(t290722), SITE(196581)); t290722; });
(void)({ const Value t290723 = Value(object()); set(self, NM(4293), t290723, SITE(196582)); t290723; });
(void)({ const Value t290726 = ({ const Value t290725 = ({ const Value t290724 = null; set(self, NM(2253), t290724, SITE(196583)); t290724; }); set(self, NM(2356), t290725, SITE(196584)); t290725; }); set(self, NM(563), t290726, SITE(196585)); t290726; });
if (!truthy(same_119010)) {
{
(void)({ const double t290729 = ({ const double t290728 = ({ const double t290727 = 0.0; set(self, NM(1102), Value(t290727), SITE(196586)); t290727; }); set(self, NM(4441), Value(t290728), SITE(196587)); t290728; }); set(self, NM(4013), Value(t290729), SITE(196588)); t290729; });
(void)({ const Value t290730 = ({ 0.0; undefined; }); set(self, NM(2268), t290730, SITE(196589)); t290730; });
}
}
(void)({ const Value t290731 = f6660(get(self, NM(647), SITE(196590)), q2_119008); set(self, NM(337), t290731, SITE(196591)); t290731; });
(void)({ const Value t290738 = ({ Value t290736 = get(self, NM(2855), SITE(196592)); Value t290737 = get(self, NM(647), SITE(196593)); f6661(t290736, t290737, ({ Obj* t290732 = object(4); copyInto(t290732, q2_119008); t290732->put(NM(678), get(self, NM(678), SITE(196594))); t290732->put(NM(2458), d_119011); t290732->put(NM(633), ({ Value t290735 = ({ const Value t290733 = d_119011; invoke(t290733, NM(1389), SITE(196595), nullptr, uint32_t(0)); }); add(t290735, Value((num(({ const Value t290734 = d_119011; invoke(t290734, NM(1390), SITE(196596), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t290732}; })); }); set(self, NM(296), t290738, SITE(196597)); t290738; });
if (equal(get(self, NM(647), SITE(196598)), TX(3161))) {
(void)({ const Value t290739 = get(self, NM(337), SITE(196599)); const Value t290741 = get(t290739, NM(1983), SITE(196600)); const Value t290742 = add(t290741, ({ const Value t290743 = get(get(self, NM(2855), SITE(196601)), NM(4442), SITE(196602)); truthy(t290743) ? t290743 : Value(0.0); })); set(t290739, NM(1983), t290742, SITE(196603)); t290742; });
}
(void)({ const Value t290744 = self; invoke(t290744, NM(35), SITE(196604), nullptr, uint32_t(0)); });
(void)({ const Value t290745 = null; set(self, NM(142), t290745, SITE(196605)); t290745; });
(void)({ const Value t290748 = ((equal(get(self, NM(2584), SITE(196609)), Value(2.0)) || equal(get(self, NM(2584), SITE(196610)), Value(1.0))) ? ({ const Value t290746 = get(get(self, NM(296), SITE(196606)), NM(2496), SITE(196607)); ({ const Value t290747[] = {Value(function(w22046, "", 2, {}, 2))}; invoke(t290746, NM(16), SITE(196608), t290747, uint32_t(1)); }); }) : Value(array())); set(self, NM(3394), t290748, SITE(196611)); t290748; });
if (truthy(({ const Value t290749 = get(get(self, NM(296), SITE(196612)), NM(2275), SITE(196613)); !truthy(t290749) ? t290749 : get(self, NM(2584), SITE(196614)); }))) {
(void)({ const Value t290750 = self; ({ const Value t290751[] = {({ const Value t290752[] = {get(self, NM(647), SITE(196615))}; call(G.VOICE3_6374, undefined, t290752, uint32_t(1)); }), get(get(self, NM(296), SITE(196616)), NM(2275), SITE(196617)), Value(1.2)}; invoke(t290750, NM(4409), SITE(196618), t290751, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(196619)), NM(1563), SITE(196620)))) {
(void)({ Value t290756 = ({ const Value t290754 = get(self, NM(2855), SITE(196623)); Value t290753 = get(t290754, NM(4365), SITE(196621)); if (!truthy(t290753)) { t290753 = Value(object()); set(t290754, NM(4365), t290753, SITE(196622)); } t290753; }); ({ const double t290755 = 1.0; put(t290756, get(get(self, NM(296), SITE(196624)), NM(1563), SITE(196625)), Value(t290755)); t290755; }); });
}
return undefined;
}
// function 184878
Value w22119(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119218 = c[0]; 
return f6096(p2_119218, G23_119158, Value(up6_119166), Value(true));
}
// function 185883
Value w22293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119674 = c[0]; 
(void)({ const Value t292750 = e_119674; invoke(t292750, NM(3917), SITE(198513), nullptr, uint32_t(0)); });
if (truthy(({ const Value t292755 = ({ const Value t292751 = get(e_119674, NM(3895), SITE(198514)); ({ const Value t292752[] = {TX(14147)}; invoke(t292751, NM(2615), SITE(198515), t292752, uint32_t(1)); }); }); truthy(t292755) ? t292755 : ({ const Value t292753 = get(e_119674, NM(3895), SITE(198516)); ({ const Value t292754[] = {TX(14267)}; invoke(t292753, NM(2615), SITE(198517), t292754, uint32_t(1)); }); }); }))) {
(void)({ const Value t292756 = self; invoke(t292756, NM(1064), SITE(198518), nullptr, uint32_t(0)); });
}
return undefined;
}
// sign 186646
Value w22395(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120124 = c[0]; Value n3_120125 = c[1]; 
return ({ const Value t293901[] = {get(c2_120124, NM(174), SITE(199165)), Value(({ double t293902 = G.GLOW3_6480; (t293902 + (num(n3_120125) * 0.16)); })), Value((({ double t293903 = G.GLOW3_6480; (t293903 + (num(n3_120125) * 0.16)); }) + 0.22))}; call(G.st3_6442, undefined, t293901, uint32_t(3)); });
}
// function 186756
Value w22417(const Call& c) { (void)c;     Value u_120184 = c[0]; 
return listed({Value((0.032 - (num(u_120184) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_120184) * 5.0)))))});
}
// function 188257
Value w22603(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120942 = c.fn->held_()[0];  Value p2_120943 = c[0]; 
(void)({ const Value t296150 = p2_120943; ({ const Value t296151[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17825), G.INK20_6545, Value(0.006)}; invoke(t296150, NM(61), SITE(201041), t296151, uint32_t(7)); }); });
(void)({ const Value t296152 = p2_120943; ({ const Value t296153[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17677), G.INK20_6545, Value(0.006)}; invoke(t296152, NM(61), SITE(201042), t296153, uint32_t(7)); }); });
(void)({ const Value t296154 = self; ({ const Value t296155[] = {p2_120943, TX(17678), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17679), Value(700.0)}; invoke(t296154, NM(39), SITE(201043), t296155, uint32_t(8)); }); });
(void)({ const Value t296156 = p2_120943; ({ const Value t296157[] = {Value(0.5), Value(1.4), Value(0.016), TX(12100), G.INK20_6545, Value(0.006)}; invoke(t296156, NM(171), SITE(201044), t296157, uint32_t(6)); }); });
double W9_120944 = (0.92 / 4.0); double H7_120945 = (1.06 / 5.0);
{ double n3_120946 = 0.0;
for (; ({ double t296159 = n3_120946; (t296159 < G.WEEKS2_6557); }); (n3_120946 = (n3_120946 + 1.0))) {
{
double u_120947 = (0.04 + (Jmod(n3_120946, 4.0) * W9_120944)); double v_120948 = (1.1 - ((double(i32((n3_120946 / 4.0)) | i32(0.0)) + 1.0) * H7_120945));
if (truthy(({ const Value t296160 = raced3_120942; ({ const Value t296161[] = {Value((n3_120946 + 1.0))}; invoke(t296160, NM(84), SITE(201045), t296161, uint32_t(1)); }); }))) {
(void)({ const Value t296162 = p2_120943; ({ const Value t296163[] = {Value(u_120947), Value(v_120948), Value(W9_120944), Value(H7_120945), TX(17826), Value(0.0)}; invoke(t296162, NM(61), SITE(201046), t296163, uint32_t(6)); }); });
}
(void)({ const Value t296164 = p2_120943; ({ const Value t296165[] = {Value(u_120947), Value(v_120948), Value(W9_120944), Value(H7_120945), Value(0.0), TX(17680), Value(0.0), Value(0.007)}; invoke(t296164, NM(61), SITE(201047), t296165, uint32_t(8)); }); });
(void)({ const Value t296166 = p2_120943; ({ const Value t296167[] = {Value(toStr(Value((n3_120946 + 1.0)))), Value((u_120947 + (W9_120944 / 2.0))), Value(((v_120948 + (H7_120945 * 0.5)) - 0.042)), Value(0.118), TX(17681)}; invoke(t296166, NM(174), SITE(201048), t296167, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 188469
Value w22632(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121114 = c.fn->held_()[0];  const Value t296510 = listOf(c[0]); Value a2_121115 = element(t296510, 0.0); 
return Value((less(u_121114, a2_121115, 1) ? ({ Value t296513 = ({ const Value t296511[] = {Value((num(u_121114) - num(a2_121115))), Value(0.0), Value(0.14)}; call(G.st5_6524, undefined, t296511, uint32_t(3)); }); (num(t296513) * (1.0 - num(({ const Value t296512[] = {Value((num(u_121114) - num(a2_121115))), Value(0.3), Value(1.8)}; call(G.st5_6524, undefined, t296512, uint32_t(3)); })))); }) : 0.0));
}
// counter 188626
Value w22655(const Call& c) { Globals& G = *now_; (void)c;     Value p_121243 = c[0]; Value w_121244 = c[1]; Value y02_121245 = c[2]; Value y12_121246 = c[3]; 
(void)({ const Value t296730 = p_121243; ({ const Value t296731[] = {Value((-0.1)), y02_121245, add(w_121244, Value(0.2)), Value(((num(y12_121246) - num(y02_121245)) + 0.1)), TX(17872), Value(0.0)}; invoke(t296730, NM(61), SITE(201348), t296731, uint32_t(6)); }); });
for (Walk t296732(listed({Value(1.2), Value(1.56)})); t296732.next();) { Value y_121247 = t296732.now();
{
(void)({ const Value t296733 = p_121243; ({ const Value t296734[] = {Value(0.2), y_121247, Value(2.3), Value(0.03), TX(17873)}; invoke(t296733, NM(61), SITE(201349), t296734, uint32_t(5)); }); });
{ double i_121248 = 0.0;
for (; (i_121248 < 15.0); (i_121248 = (i_121248 + 1.0))) {
(void)({ const Value t296736 = p_121243; ({ const Value t296737[] = {Value((0.25 + (i_121248 * 0.15))), add(y_121247, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t296738[] = {Value(double(i32((num(y_121247) * 9.0)) | i32(0.0))), Value(i_121248), Value(2.0)}; call(G.hash_268, undefined, t296738, uint32_t(3)); }))))), ({ Value t296740 = listed({TX(17860), TX(17861), TX(17127), TX(17862), TX(4166), TX(17863)}); element(t296740, double(i32((num(({ const Value t296739[] = {Value(i_121248), Value(double(i32((num(y_121247) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296739, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6567, Value(0.01)}; invoke(t296736, NM(61), SITE(201350), t296737, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t296741 = p_121243; ({ const Value t296742[] = {Value(3.5), Value(0.99), Value(function(w22656, "", 1, {}, 2))}; invoke(t296741, NM(638), SITE(201351), t296742, uint32_t(3)); }); });
return undefined;
}
// function 188926
Value w22696(const Call& c) { (void)c;     Value p3_121384 = c[0]; 
return f2053(p3_121384, Value(0.0), Value(object()));
}
// ptip 189064
Value w22724(const Call& c) { (void)c;     Value q2_121450 = c[0]; 
return made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4811), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4709), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1409), Value((-12.0)), Value(0.4)})}), Value(function(w22725, "back", 3, {}, 2)), Value(function(w22726, "live", 2, {}, 2))});
}
// function 189098
Value w22729(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121464 = c[0]; 
(void)({ const Value t297295 = p2_121464; ({ const Value t297296[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17936), G.INK21_6567, Value(0.003)}; invoke(t297295, NM(472), SITE(201578), t297296, uint32_t(7)); }); });
(void)({ const Value t297297 = p2_121464; ({ const Value t297298[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17953), Value(0.0)}; invoke(t297297, NM(472), SITE(201579), t297298, uint32_t(6)); }); });
for (Walk t297299(listed({listed({Value((-0.03)), Value(0.01), TX(4588)}), listed({Value(0.02), Value((-0.012)), TX(17954)}), listed({Value(0.035), Value(0.02), TX(17955)})})); t297299.next();) { const Value t297300 = listOf(t297299.now()); Value a2_121465 = element(t297300, 0.0); Value b_121466 = element(t297300, 1.0); Value c2_121467 = element(t297300, 2.0);
(void)({ const Value t297301 = p2_121464; ({ const Value t297302[] = {a2_121465, b_121466, Value(0.017), c2_121467, G.INK21_6567, Value(0.002)}; invoke(t297301, NM(171), SITE(201580), t297302, uint32_t(6)); }); });
}
return undefined;
}
// rail2 190233
Value w22881(const Call& c) { Globals& G = *now_; (void)c;     Value p_121908 = c[0]; Value a2_121909 = c[1]; Value b_121910 = c[2]; Value t298487 = c[3]; if (t298487.undef()) t298487 = Value(0.2); Value y_121911 = t298487; Value t298488 = c[4]; if (t298488.undef()) t298488 = Value(object()); Value o_121912 = t298488; 
Value C7_121913 = (truthy(get(o_121912, NM(584), SITE(202131))) ? listed({listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}) : listed({listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}));
{ Value x_121914 = add(a2_121909, Value(0.3));
for (; less(x_121914, b_121910, 0); (void)(x_121914 = add(x_121914, Value(1.5)))) {
(void)({ const Value t298490 = p_121908; ({ const Value t298491[] = {x_121914, y_121911, Value(0.09), Value(0.62), (truthy(get(o_121912, NM(584), SITE(202132))) ? TX(18133) : TX(1832))}; invoke(t298490, NM(61), SITE(202133), t298491, uint32_t(5)); }); });
} }
(void)({ const Value t298492 = p_121908; ({ const Value t298493[] = {a2_121909, add(y_121911, Value(0.34)), Value((num(b_121910) - num(a2_121909))), Value(0.3), ({ const Value t298494 = p_121908; ({ Arr* t298495 = array(5); t298495->push(Value(0.0)); t298495->push(add(y_121911, Value(0.34))); t298495->push(Value(0.0)); t298495->push(add(y_121911, Value(0.64))); spread(t298495, C7_121913); const Value t298495r = invoke(t298494, NM(127), SITE(202134), t298495->a, uint32_t(t298495->n)); keep(t298495); t298495r; }); })}; invoke(t298492, NM(61), SITE(202135), t298493, uint32_t(5)); }); });
(void)({ const Value t298496 = p_121908; ({ const Value t298497[] = {a2_121909, add(y_121911, Value(0.475)), Value((num(b_121910) - num(a2_121909))), Value(0.025), TX(18134), Value(0.0)}; invoke(t298496, NM(61), SITE(202136), t298497, uint32_t(6)); }); });
if (truthy(get(o_121912, NM(584), SITE(202137)))) {
{ double i_121915 = 0.0;
for (; ({ double t298499 = i_121915; (t298499 < ((num(b_121910) - num(a2_121909)) * 9.0)); }); (i_121915 = (i_121915 + 1.0))) {
(void)({ const Value t298500 = p_121908; ({ const Value t298501[] = {({ Value t298504 = add(a2_121909, Value(0.05)); add(t298504, Value(({ Value t298503 = ({ const Value t298502[] = {Value(i_121915), Value(3.0)}; call(G.hash_268, undefined, t298502, uint32_t(2)); }); (num(t298503) * ((num(b_121910) - num(a2_121909)) - 0.1)); }))); }), ({ Value t298506 = add(y_121911, Value(0.37)); add(t298506, Value((0.24 * num(({ const Value t298505[] = {Value(i_121915), Value(4.0)}; call(G.hash_268, undefined, t298505, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t298507[] = {Value(i_121915), Value(5.0)}; call(G.hash_268, undefined, t298507, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t298508[] = {Value(i_121915), Value(6.0)}; call(G.hash_268, undefined, t298508, uint32_t(2)); }))))), (truthy(Jmod(i_121915, 3.0)) ? TX(18135) : TX(18136)), Value(0.0)}; invoke(t298500, NM(472), SITE(202138), t298501, uint32_t(6)); }); });
} }
}
return undefined;
}
// window_2 190333
Value w22903(const Call& c) { (void)c;     Value p_122011 = c[0]; Value a2_122012 = c[1]; Value b_122013 = c[2]; Value w_122014 = c[3]; Value h4_122015 = c[4]; Value top3_122016 = c[5]; Value bottom2_122017 = c[6]; 
(void)({ const Value t298669 = p_122011; ({ const Value t298670[] = {Value((num(a2_122012) - 0.07)), Value((num(b_122013) - 0.07)), add(w_122014, Value(0.14)), add(h4_122015, Value(0.14)), TX(1944)}; invoke(t298669, NM(61), SITE(202208), t298670, uint32_t(5)); }); });
(void)({ const Value t298671 = p_122011; ({ const Value t298672[] = {a2_122012, b_122013, w_122014, h4_122015, ({ const Value t298673 = p_122011; ({ const Value t298674[] = {Value(0.0), b_122013, Value(0.0), add(b_122013, h4_122015), listed({Value(0.0), bottom2_122017}), listed({Value(1.0), top3_122016})}; invoke(t298673, NM(127), SITE(202209), t298674, uint32_t(6)); }); })}; invoke(t298671, NM(61), SITE(202210), t298672, uint32_t(5)); }); });
(void)({ const Value t298675 = p_122011; ({ const Value t298676[] = {Value((num(add(a2_122012, Value((num(w_122014) / 2.0)))) - 0.025)), b_122013, Value(0.05), h4_122015, TX(1944), Value(0.0)}; invoke(t298675, NM(61), SITE(202211), t298676, uint32_t(6)); }); });
(void)({ const Value t298677 = p_122011; ({ const Value t298678[] = {a2_122012, add(b_122013, Value((num(h4_122015) * 0.55))), w_122014, Value(0.045), TX(1944), Value(0.0)}; invoke(t298677, NM(61), SITE(202212), t298678, uint32_t(6)); }); });
(void)({ const Value t298679 = p_122011; ({ const Value t298680[] = {Value((num(a2_122012) - 0.12)), Value((num(b_122013) - 0.12)), add(w_122014, Value(0.24)), Value(0.06), TX(18155)}; invoke(t298679, NM(61), SITE(202213), t298680, uint32_t(5)); }); });
return undefined;
}
// strip3 190499
Value w22932(const Call& c) { Globals& G = *now_; (void)c;     Value p_122102 = c[0]; Value w_122103 = c[1]; Value h4_122104 = c[2]; Value t298928 = c[3]; if (t298928.undef()) t298928 = Value(object()); Value o_122105 = t298928; 
(void)({ Arr* t298929 = array(4); t298929->push(p_122102); t298929->push(w_122103); t298929->push(h4_122104); spread(t298929, ({ const Value t298930 = get(o_122105, NM(544), SITE(202352)); truthy(t298930) ? t298930 : listed({TX(18200), TX(18201)}); })); const Value t298929r = call(G.night10_6586, undefined, t298929->a, uint32_t(t298929->n)); keep(t298929); t298929r; });
if (truthy(get(o_122105, NM(2525), SITE(202353)))) {
(void)({ const Value t298931[] = {p_122102, w_122103, h4_122104, Value(1.6)}; call(G.stars_6634, undefined, t298931, uint32_t(4)); });
}
if (truthy(get(o_122105, NM(551), SITE(202354)))) {
{
(void)({ const Value t298932[] = {p_122102, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6633, undefined, t298932, uint32_t(4)); });
(void)({ const Value t298933[] = {p_122102, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6633, undefined, t298933, uint32_t(5)); });
}
}
(void)({ Arr* t298934 = array(4); t298934->push(p_122102); t298934->push(w_122103); t298934->push(Value(0.72)); spread(t298934, ({ const Value t298935 = get(o_122105, NM(2528), SITE(202355)); truthy(t298935) ? t298935 : Value(array()); })); const Value t298934r = call(G.hills4_6631, undefined, t298934->a, uint32_t(t298934->n)); keep(t298934); t298934r; });
(void)({ const Value t298936[] = {p_122102, w_122103, Value(0.62), get(o_122105, NM(475), SITE(202356))}; call(G.trees2_6632, undefined, t298936, uint32_t(4)); });
(void)({ const Value t298937 = p_122102; ({ const Value t298938[] = {Value((-0.1)), Value(0.3), add(w_122103, Value(0.2)), Value(0.36), ({ const Value t298939 = get(o_122105, NM(57), SITE(202357)); truthy(t298939) ? t298939 : TX(17862); }), Value(0.0)}; invoke(t298937, NM(61), SITE(202358), t298938, uint32_t(6)); }); });
if (({ Value t298940 = get(o_122105, NM(2526), SITE(202359)); !equal(t298940, ({ 0.0; undefined; })); })) {
(void)({ const Value t298941[] = {p_122102, get(o_122105, NM(2526), SITE(202360)), Value(0.55), ({ const Value t298942 = get(o_122105, NM(2527), SITE(202361)); truthy(t298942) ? t298942 : Value(0.3); }), made(SHAPE(3134), {get(o_122105, NM(66), SITE(202362)), get(o_122105, NM(507), SITE(202363))})}; call(G.tower5_6642, undefined, t298941, uint32_t(5)); });
}
(void)({ const Value t298943[] = {p_122102, w_122103, ({ const Value t298944 = get(o_122105, NM(670), SITE(202364)); truthy(t298944) ? t298944 : TX(18202); }), Value(0.42)}; call(G.tarmac2_6588, undefined, t298943, uint32_t(4)); });
(void)({ const Value t298945 = p_122102; ({ const Value t298946[] = {Value((-0.1)), Value(0.4), add(w_122103, Value(0.2)), Value(0.03), TX(18203), Value(0.0)}; invoke(t298945, NM(61), SITE(202365), t298946, uint32_t(6)); }); });
return undefined;
}
// back 190545
Value w22936(const Call& c) { Globals& G = *now_; (void)c;     Value p_122113 = c[0]; Value w_122114 = c[1]; Value h4_122115 = c[2]; 
(void)({ const Value t298967[] = {p_122113, w_122114, h4_122115, listed({TX(18206), TX(18207)}), made(SHAPE(3136), {TX(18159)})}; call(G.room7_6651, undefined, t298967, uint32_t(5)); });
(void)({ const Value t298968[] = {p_122113, Value((-0.1)), add(w_122114, Value(0.2)), Value(1.0), TX(18207), Value(0.2)}; call(G.planks3_6598, undefined, t298968, uint32_t(6)); });
(void)({ const Value t298969 = p_122113; ({ const Value t298970[] = {Value((-0.1)), Value(0.98), add(w_122114, Value(0.2)), Value(0.05), TX(18159)}; invoke(t298969, NM(61), SITE(202377), t298970, uint32_t(5)); }); });
(void)({ const Value t298971 = p_122113; ({ const Value t298972[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t298973 = p_122113; ({ const Value t298974[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18208)}), listed({Value(1.0), TX(18209)})}; invoke(t298973, NM(127), SITE(202378), t298974, uint32_t(6)); }); }), TX(18159), Value(0.0), Value(0.07)}; invoke(t298971, NM(61), SITE(202379), t298972, uint32_t(8)); }); });
for (Walk t298975(listed({Value(1.48), Value(2.62)})); t298975.next();) { Value a2_122116 = t298975.now();
(void)({ const Value t298976 = p_122113; ({ const Value t298977[] = {a2_122116, Value(1.2), Value(0.06), Value(1.1), TX(18159), Value(0.0)}; invoke(t298976, NM(61), SITE(202380), t298977, uint32_t(6)); }); });
}
{ double i_122117 = 0.0;
for (; (i_122117 < 9.0); (i_122117 = (i_122117 + 1.0))) {
(void)({ const Value t298979 = p_122113; ({ const Value t298980[] = {Value((0.6 + (i_122117 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t298981[] = {Value(i_122117)}; call(G.sin12_6625, undefined, t298981, uint32_t(1)); }))))), Value(0.022), TX(4427), Value(0.0)}; invoke(t298979, NM(171), SITE(202381), t298980, uint32_t(5)); }); });
} }
(void)({ const Value t298982 = p_122113; ({ const Value t298983[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18210), Value(0.0)}; invoke(t298982, NM(61), SITE(202382), t298983, uint32_t(6)); }); });
(void)({ const Value t298984[] = {p_122113, Value(0.9), Value(2.3)}; call(G.table9_6648, undefined, t298984, uint32_t(3)); });
(void)({ const Value t298985 = p_122113; ({ const Value t298986[] = {Value(1.2), Value(0.74), Value(function(w22937, "", 1, {}, 2))}; invoke(t298985, NM(638), SITE(202383), t298986, uint32_t(3)); }); });
(void)({ const Value t298987 = p_122113; ({ const Value t298988[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1876)}; invoke(t298987, NM(61), SITE(202384), t298988, uint32_t(5)); }); });
(void)({ const Value t298989 = p_122113; ({ const Value t298990[] = {Value(4.06), Value(1.0), Value(0.03), TX(17399)}; invoke(t298989, NM(171), SITE(202385), t298990, uint32_t(4)); }); });
(void)({ const Value t298991 = p_122113; ({ const Value t298992[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18146)}; invoke(t298991, NM(61), SITE(202386), t298992, uint32_t(5)); }); });
(void)({ const Value t298993 = p_122113; ({ const Value t298994[] = {TX(18211), Value(4.37), Value(1.62), Value(0.1), TX(17756)}; invoke(t298993, NM(174), SITE(202387), t298994, uint32_t(5)); }); });
(void)({ const Value t298995 = p_122113; ({ const Value t298996[] = {TX(18212), Value(4.37), Value(1.5), Value(0.075), TX(4133)}; invoke(t298995, NM(174), SITE(202388), t298996, uint32_t(5)); }); });
return undefined;
}
// back 190710
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p_122189 = c[0]; Value w_122190 = c[1]; Value h4_122191 = c[2]; 
(void)({ const Value t299239[] = {p_122189, w_122190, h4_122191, made(SHAPE(3143), {listed({TX(5034), TX(18252)}), listed({TX(18253), TX(18254)}), TX(18255), TX(18256), Value(0.7), Value(0.2)})}; call(G.strip3_6659, undefined, t299239, uint32_t(4)); });
(void)({ const Value t299240[] = {p_122189, Value(4.5), Value(0.42)}; call(G.eye4_6636, undefined, t299240, uint32_t(3)); });
(void)({ const Value t299241[] = {p_122189, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6637, undefined, t299241, uint32_t(4)); });
(void)({ const Value t299242[] = {p_122189, w_122190, Value((-0.42)), TX(18204), TX(18205), Value(30.0)}; call(G.grass2_6630, undefined, t299242, uint32_t(6)); });
return undefined;
}
// function 190766
Value w22977(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122210 = c[0]; 
(void)({ const Value t299329 = p3_122210; ({ const Value t299330[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299329, NM(61), SITE(202535), t299330, uint32_t(7)); }); });
(void)({ const Value t299331 = p3_122210; ({ const Value t299332[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18264), Value(0.0)}; invoke(t299331, NM(61), SITE(202536), t299332, uint32_t(6)); }); });
return undefined;
}
// towerin 190824
Value w22989(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6661;
}
// slipOf 191536
Value w23101(const Call& c) { (void)c;     Value p_122525 = c[0]; Value a2_122526 = c[1]; Value b_122527 = c[2]; Value rot_122528 = c[3]; Value f3_122529 = c[4]; 
return ({ const Value t300288 = p_122525; ({ const Value t300289[] = {a2_122526, b_122527, Value(function(w23102, "", 1, {f3_122529}, 2)), rot_122528}; invoke(t300288, NM(638), SITE(202947), t300289, uint32_t(4)); }); });
}
// function 191648
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122620 = c[0]; 
(void)({ const Value t300475 = p2_122620; ({ const Value t300476[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18476), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t300475, NM(61), SITE(203035), t300476, uint32_t(8)); }); });
(void)({ const Value t300477 = p2_122620; ({ const Value t300478[] = {TX(18477), Value(0.0), Value(0.092), Value(0.02), TX(4133)}; invoke(t300477, NM(174), SITE(203036), t300478, uint32_t(5)); }); });
(void)({ const Value t300479 = p2_122620; ({ const Value t300480[] = {TX(4462), Value(0.0), Value(0.068), Value(0.014), TX(17756)}; invoke(t300479, NM(174), SITE(203037), t300480, uint32_t(5)); }); });
(void)({ const Value t300481 = p2_122620; ({ const Value t300482[] = {TX(18282), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t300481, NM(174), SITE(203038), t300482, uint32_t(5)); }); });
(void)({ const Value t300483 = p2_122620; ({ const Value t300484[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300483, NM(117), SITE(203039), t300484, uint32_t(3)); }); });
(void)({ const Value t300485 = p2_122620; ({ const Value t300486[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300485, NM(117), SITE(203040), t300486, uint32_t(3)); }); });
(void)({ const Value t300487 = p2_122620; ({ const Value t300488[] = {TX(18478), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300487, NM(174), SITE(203041), t300488, uint32_t(7)); }); });
(void)({ const Value t300489 = p2_122620; ({ const Value t300490[] = {TX(18478), Value(0.07), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300489, NM(174), SITE(203042), t300490, uint32_t(7)); }); });
(void)({ const Value t300491[] = {p2_122620, TX(18479), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18218), Value(0.05)}; call(G.hand5_6666, undefined, t300491, uint32_t(7)); });
(void)({ const Value t300492[] = {p2_122620, TX(18237), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17756)}; call(G.hand5_6666, undefined, t300492, uint32_t(6)); });
return undefined;
}
// function 191678
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value p_122634 = c[0]; Value w_122635 = c[1]; Value h4_122636 = c[2]; 
(void)({ const Value t300523[] = {p_122634, w_122635, h4_122636, TX(18296), TX(18481)}; call(G.night10_6586, undefined, t300523, uint32_t(5)); });
(void)({ const Value t300524 = p_122634; ({ const Value t300525[] = {Value((-0.1)), Value((-0.1)), add(w_122635, Value(0.2)), Value((num(h4_122636) * 0.3)), TX(17390), Value(0.0)}; invoke(t300524, NM(61), SITE(203059), t300525, uint32_t(6)); }); });
{ double i_122637 = 0.0;
for (; (i_122637 < 40.0); (i_122637 = (i_122637 + 1.0))) {
(void)({ const Value t300527 = p_122634; ({ const Value t300528[] = {listed({listed({Value((num(({ const Value t300529[] = {Value(1.0), Value(i_122637)}; call(G.hash_268, undefined, t300529, uint32_t(2)); })) * num(w_122635))), Value((-0.02))}), listed({Value(((num(({ const Value t300530[] = {Value(1.0), Value(i_122637)}; call(G.hash_268, undefined, t300530, uint32_t(2)); })) * num(w_122635)) + 0.02)), Value((num(h4_122636) * (0.15 + (0.2 * num(({ const Value t300531[] = {Value(2.0), Value(i_122637)}; call(G.hash_268, undefined, t300531, uint32_t(2)); }))))))})}), (truthy(Jmod(i_122637, 2.0)) ? TX(18482) : TX(18483)), Value(0.005)}; invoke(t300527, NM(117), SITE(203060), t300528, uint32_t(3)); }); });
} }
(void)({ const Value t300532 = p_122634; ({ const Value t300533[] = {Value((-0.1)), Value((num(h4_122636) * 0.24)), add(w_122635, Value(0.2)), Value((num(h4_122636) * 0.56)), ({ const Value t300534 = p_122634; ({ const Value t300535[] = {Value(0.0), Value((num(h4_122636) * 0.24)), Value(0.0), Value((num(h4_122636) * 0.8)), listed({Value(0.0), TX(5030)}), listed({Value(0.3), TX(5029)}), listed({Value(0.5), TX(18484)}), listed({Value(0.7), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300534, NM(127), SITE(203061), t300535, uint32_t(9)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300532, NM(61), SITE(203062), t300533, uint32_t(8)); }); });
{ double i_122638 = 0.0;
for (; (i_122638 < 60.0); (i_122638 = (i_122638 + 1.0))) {
(void)({ const Value t300537 = p_122634; ({ const Value t300538[] = {Value((num(({ const Value t300539[] = {Value(i_122638), Value(3.0)}; call(G.hash_268, undefined, t300539, uint32_t(2)); })) * num(w_122635))), Value((num(h4_122636) * (0.27 + (0.5 * num(({ const Value t300540[] = {Value(i_122638), Value(4.0)}; call(G.hash_268, undefined, t300540, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t300541[] = {Value(i_122638), Value(5.0)}; call(G.hash_268, undefined, t300541, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t300542[] = {Value(i_122638), Value(6.0)}; call(G.hash_268, undefined, t300542, uint32_t(2)); }))))), (truthy(Jmod(i_122638, 3.0)) ? TX(18485) : TX(18136)), Value(0.0)}; invoke(t300537, NM(472), SITE(203063), t300538, uint32_t(6)); }); });
} }
(void)({ const Value t300543 = p_122634; ({ const Value t300544[] = {Value(0.47), Value((num(h4_122636) * 0.52)), Value(0.06), Value(0.045), TX(18486), Value(0.0)}; invoke(t300543, NM(472), SITE(203064), t300544, uint32_t(6)); }); });
(void)({ const Value t300545 = p_122634; ({ const Value t300546[] = {listed({listed({Value(0.44), Value(((num(h4_122636) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_122636) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_122636) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_122636) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_122636) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_122636) * 0.52) - 0.016))})}), TX(18487), TX(18488), Value(0.004)}; invoke(t300545, NM(124), SITE(203065), t300546, uint32_t(4)); }); });
return undefined;
}
// function 192143
Value w23234(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122945 = c.fn->held_()[0]; const Value v_122946 = c.fn->held_()[1];  Value p2_122947 = c[0]; 
if (less(u_122945, Value(0.0), 1)) {
(void)({ const Value t301300 = p2_122947; ({ const Value t301301[] = {(less(u_122945, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t301302[] = {Value(0.225), Value(0.24), Value((num(u_122945) / 0.4))}; call(G.mix38_6624, undefined, t301302, uint32_t(3)); }), ({ const Value t301303[] = {Value(0.165), Value(0.145), Value((num(u_122945) / 0.4))}; call(G.mix38_6624, undefined, t301303, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t301304[] = {Value(0.24), Value(0.278), Value(((num(u_122945) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301304, uint32_t(3)); }), ({ const Value t301305[] = {Value(0.145), Value(0.2), Value(((num(u_122945) - 0.4) / 0.6))}; call(G.mix38_6624, undefined, t301305, uint32_t(3)); })})})), TX(18340), Value(0.0055)}; invoke(t301300, NM(117), SITE(203422), t301301, uint32_t(3)); }); });
}
(void)({ const Value t301306 = p2_122947; ({ const Value t301307[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122946))), Value(0.09), Value(function(w23235, "", 1, {}, 2))}; invoke(t301306, NM(121), SITE(203423), t301307, uint32_t(5)); }); });
return undefined;
}
// function 192796
Value w23346(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123241 = c.fn->held_()[0]; Box* n3_123247 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t302229[] = {get(e_123241, NM(516), SITE(204228)), Value(771.0), (n3_123247->v = Value((num(n3_123247->v) + 1.0)))}; call(G.hash_268, undefined, t302229, uint32_t(3)); });
}
// function 192828
Value w23363(const Call& c) { (void)c;   const Value V5_123297 = c.fn->held_()[0];  Value c3_123308 = c[0]; 
return ({ const Value t302375 = V5_123297; ({ const Value t302376[] = {c3_123308}; invoke(t302375, NM(1502), SITE(204372), t302376, uint32_t(1)); }); });
}
// timeboard 193168
Value w23425(const Call& c) { Globals& G = *now_; (void)c;     Value p_123576 = c[0]; Value a2_123577 = c[1]; Value y_123578 = c[2]; Value on14_123579 = c[3]; 
(void)({ const Value t302946 = p_123576; ({ const Value t302947[] = {Value((num(a2_123577) - 0.06)), Value(G.FAR16_6711), Value(0.12), Value((num(y_123578) - G.FAR16_6711)), TX(1843), G.INK23_6705, Value(0.012)}; invoke(t302946, NM(61), SITE(204694), t302947, uint32_t(7)); }); });
(void)({ const Value t302948 = p_123576; ({ const Value t302949[] = {Value((num(a2_123577) - 0.85)), y_123578, Value(1.7), Value(0.95), TX(5853), G.INK23_6705, Value(0.02)}; invoke(t302948, NM(61), SITE(204695), t302949, uint32_t(7)); }); });
(void)({ const Value t302950 = p_123576; ({ const Value t302951[] = {TX(473), Value((num(a2_123577) - 0.42)), add(y_123578, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302950, NM(174), SITE(204696), t302951, uint32_t(5)); }); });
(void)({ const Value t302952 = p_123576; ({ const Value t302953[] = {TX(17), add(a2_123577, Value(0.42)), add(y_123578, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302952, NM(174), SITE(204697), t302953, uint32_t(5)); }); });
(void)({ const Value t302954 = p_123576; ({ const Value t302955[] = {Value((num(a2_123577) - 0.01)), add(y_123578, Value(0.08)), Value(0.02), Value(0.78), TX(1879), Value(0.0)}; invoke(t302954, NM(61), SITE(204698), t302955, uint32_t(6)); }); });
for (Walk t302956(listed({Value((-1.0)), Value(1.0)})); t302956.next();) { Value s2_123580 = t302956.now();
(void)({ const Value t302957 = p_123576; ({ const Value t302958[] = {add(a2_123577, Value((num(s2_123580) * 0.42))), add(y_123578, Value(0.3)), Value(0.17), (truthy(({ const bool t302959 = less(s2_123580, Value(0.0), 0); !t302959 ? Value(t302959) : on14_123579; })) ? TX(18854) : TX(18855)), G.INK23_6705, Value(0.016)}; invoke(t302957, NM(171), SITE(204699), t302958, uint32_t(6)); }); });
}
return undefined;
}
// function 193634
Value w23517(const Call& c) { (void)c;      
return Value(0.0);
}
// save 193731
Value w23533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303614 = get(get(self, NM(3876), SITE(205120)), NM(1645), SITE(205121)); ({ const Value t303615[] = {TX(5101), get(self, NM(103), SITE(205122))}; invoke(t303614, NM(76), SITE(205123), t303615, uint32_t(2)); }); });
return undefined;
}
// reveal 194118
Value w23604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123960 = c[0]; 
Value b_123961 = ({ const Value t304299 = ({ Arr* t304296 = array(1); spread(t304296, ({ const Value t304297 = get(self, NM(547), SITE(205919)); ({ const Value t304298[] = {TX(18976)}; invoke(t304297, NM(2590), SITE(205920), t304298, uint32_t(1)); }); })); Value{t304296}; }); ({ const Value t304300[] = {Value(function(w23605, "", 1, {id_123960}, 2))}; invoke(t304299, NM(208), SITE(205921), t304300, uint32_t(1)); }); }); Value p_123962 = ({ const Value t304301 = get(self, NM(547), SITE(205922)); ({ const Value t304302[] = {TX(18921)}; invoke(t304301, NM(2586), SITE(205923), t304302, uint32_t(1)); }); });
if ((!truthy(b_123961) || !truthy(p_123962))) {
return undefined;
}
Value a2_123963 = ({ const Value t304303 = b_123961; invoke(t304303, NM(11), SITE(205924), nullptr, uint32_t(0)); }); Value e_123964 = ({ const Value t304305 = ({ const Value t304304 = get(b_123961, NM(4508), SITE(205925)); truthy(t304304) ? t304304 : b_123961; }); invoke(t304305, NM(11), SITE(205926), nullptr, uint32_t(0)); }); Value q2_123965 = ({ const Value t304306 = p_123962; invoke(t304306, NM(11), SITE(205927), nullptr, uint32_t(0)); }); double by3_123966 = ({ double t304309 = (({ Value t304307 = get(e_123964, NM(2096), SITE(205928)); (num(t304307) - num(get(q2_123965, NM(2096), SITE(205929)))); }) + 12.0); Jmin(t304309, (({ Value t304308 = get(a2_123963, NM(13), SITE(205930)); (num(t304308) - num(get(q2_123965, NM(13), SITE(205931)))); }) - 8.0)); });
if ((by3_123966 > 0.0)) {
(void)({ const Value t304310 = p_123962; ({ const Value t304311[] = {made(SHAPE(3268), {Value(by3_123966), (truthy(({ Value t304313; t304313 = ({ const Value t304314 = get(self, NM(3876), SITE(205932)); const Value t304315 = get(t304314, NM(2584), SITE(205933)); if (t304315.none()) goto L304312; call(t304315, t304314, nullptr, uint32_t(0)); }); L304312: t304313; })) ? TX(14254) : TX(307))})}; invoke(t304310, NM(4509), SITE(205934), t304311, uint32_t(1)); }); });
}
return undefined;
}
// known 194235
Value w23661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(206349)), NM(2104), SITE(206350)), NM(293), SITE(206351)), Value(0.0), 1));
}
// lockWords 194909
Value w23788(const Call& c) { Globals& G = *now_; (void)c;     Value t_124317 = c[0]; 
Value now5_124318 = ({ const Value t305486 = global(NM(218), SITE(207104)); invoke(t305486, NM(219), SITE(207105), nullptr, uint32_t(0)); });
if (less(get(t_124317, NM(1845), SITE(207106)), Value(80.0), 1)) {
(void)({ const bool t305487 = false; set(G.locked_6851, NM(212), Value(t305487), SITE(207107)); t305487; });
}
if (!(((((less(get(t_124317, NM(1193), SITE(207108)), Value(0.4), 1) && !truthy(get(t_124317, NM(1803), SITE(207109)))) && less(get(G.S43_6810, NM(392), SITE(207110)), Value(0.3), 1)) && (std::fabs(num(get(t_124317, NM(1992), SITE(207111)))) > 25.0)) && less(get(t_124317, NM(1845), SITE(207112)), Value(99.5), 0)) && !less(get(t_124317, NM(2260), SITE(207113)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t305488 = now5_124318; set(G.locked_6851, NM(220), t305488, SITE(207114)); t305488; });
if ((less(get(t_124317, NM(1845), SITE(207115)), Value(50.0), 0) && !truthy(get(G.locked_6851, NM(212), SITE(207116))))) {
{
(void)({ const bool t305489 = true; set(G.locked_6851, NM(212), Value(t305489), SITE(207117)); t305489; });
(void)({ const Value t305490 = now5_124318; set(G.locked_6851, NM(2253), t305490, SITE(207118)); t305490; });
(void)({ const Value t305491[] = {TX(19192), TX(3031), Value(3000.0)}; call(G.say4_8515, undefined, t305491, uint32_t(3)); });
}
} else {
if (((num(now5_124318) - num(get(G.locked_6851, NM(2253), SITE(207119)))) > 15000.0)) {
{
(void)({ const Value t305492 = now5_124318; set(G.locked_6851, NM(2253), t305492, SITE(207120)); t305492; });
(void)({ const Value t305493[] = {TX(19193), TX(5299), Value(1600.0)}; call(G.say4_8515, undefined, t305493, uint32_t(3)); });
}
}
}
return undefined;
}
// stands4 195593
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207638)), TX(3063)) && !G.shut2_6825) && (std::fabs(num(({ const Value t306051 = get(get(G.host4_6791, NM(219), SITE(207639)), NM(1992), SITE(207640)); truthy(t306051) ? t306051 : Value(0.0); }))) < 1.0)));
}
// function 195703
Value w23857(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306121[] = {Value(false)}; call(G.horn2_6936, undefined, t306121, uint32_t(1)); });
}
// peek 195980
Value w23916(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306401 = get(G.body2_6784, NM(18), SITE(207952)); ({ const Value t306402[] = {TX(5354)}; invoke(t306401, NM(307), SITE(207953), t306402, uint32_t(1)); }); });
(void)({ const Value t306403[] = {G.peekT_6992}; call(global(NM(1335), SITE(207954)), undefined, t306403, uint32_t(1)); });
(void)(G.peekT_6992 = ({ const Value t306404[] = {Value(function(w23917, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(207955)), undefined, t306404, uint32_t(2)); }));
return undefined;
}
// cycBox 196219
Value w23941(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(208147)), TX(52)) ? f6866(TX(178), Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6810, NM(2548), SITE(208143)), NM(488), SITE(208144)), Value(0.0)) && less(get(get(G.S43_6810, NM(2548), SITE(208145)), NM(1495), SITE(208146)), Value(2.0), 0)) ? f6866(TX(307), add(get(get(G.S43_6810, NM(2548), SITE(208139)), NM(1495), SITE(208140)), Value(1.0))) : ({ ({ const bool t306584 = equal(get(get(G.S43_6810, NM(2548), SITE(208141)), NM(488), SITE(208142)), Value(2.0)); !t306584 ? Value(t306584) : f6866(TX(307), Value(0.0)); }); (({ const Value t306585[] = {TX(178), Value(3.0)}; call(G.flip3_7014, undefined, t306585, uint32_t(2)); })); })));
}
// function 196419
Value w23974(const Call& c) { (void)c;     Value n3_124535 = c[0]; Value v_124536 = c[1]; 
return (truthy(({ const Value t306718 = global(NM(122), SITE(208245)); ({ const Value t306719[] = {n3_124535}; invoke(t306718, NM(773), SITE(208246), t306719, uint32_t(1)); }); })) ? n3_124535 : listed({v_124536, n3_124535}));
}
// function 196500
Value w24018(const Call& c) { (void)c;   const Value k_124614 = c.fn->held_()[0];  Value r4_124618 = c[0]; 
return Value(equal(element(r4_124618, 0.0), k_124614));
}
// padPart 196536
Value w24041(const Call& c) { (void)c;     const Value t307115 = listOf(c[0]); Value n3_124645 = element(t307115, 0.0); Value x_124646 = element(t307115, 1.0); Value y_124647 = element(t307115, 2.0); Value i_124648 = c[1]; Value side8_124649 = c[2]; 
Value c2_124650 = add(TX(74), n3_124645); bool r4_124651 = equal(side8_124649, TX(9)); double ly2_124652 = ((-229.0) + ((19.0 + (42.0 * num(i_124648))) * 1.875)); double ex_124653 = (r4_124651 ? 330.0 : 0.0); double bend4_124654 = (r4_124651 ? (312.0 - (num((less(i_124648, Value(3.0), 1) ? Value((7.0 - num(i_124648))) : i_124648)) * 5.0)) : (18.0 + (num((less(i_124648, Value(3.0), 1) ? Value((7.0 - num(i_124648))) : i_124648)) * 5.0)));
return glue({TX(19590), Value(ex_124653), TX(1), Value(ly2_124652), TX(67), Value(bend4_124654), TX(1), Value(ly2_124652), TX(67), x_124646, TX(1), y_124647, TX(19591), x_124646, TX(2986), y_124647, TX(19592)});
}
// function 196560
Value w24058(const Call& c) { Globals& G = *now_; (void)c;     const Value t307244 = listOf(c[0]); Value k_124677 = element(t307244, 0.0); Value n3_124678 = element(t307244, 1.0); 
return glue({TX(19720), k_124677, TX(5155), (truthy(({ const Value t307246 = ({ const Value t307245[] = {element(get(G.pad2_7200, NM(16), SITE(208710)), k_124677)}; call(G.codes_5630, undefined, t307245, uint32_t(1)); }); ({ const Value t307247[] = {G.chosen_7076}; invoke(t307246, NM(443), SITE(208711), t307247, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), n3_124678, TX(5149)});
}
// function 197380
Value w24206(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124821 = c.fn->held_()[0];  Value c2_124830 = c[0]; 
return ({ Value t308070 = ({ Obj* t308064 = object(2); copyInto(t308064, ({ const Value t308065[] = {c2_124830}; call(G.aboutOf_7146, undefined, t308065, uint32_t(1)); })); t308064->put(NM(2086), ({ Value t308067; t308067 = ({ const Value t308069 = ({ const Value t308068[] = {get(c2_124830, NM(80), SITE(209416))}; call(G.heatBest_7159, undefined, t308068, uint32_t(1)); }); if (t308069.none()) goto L308066; get(t308069, NM(174), SITE(209417)); }); L308066: t308067; })); Value{t308064}; }); f5525(c2_124830, t308070, equal(c2_124830, on14_124821)); });
}
// still_ 197764
Value w24254(const Call& c) { (void)c;     Value e_124893 = c[0]; 
return Value((equal(({ Value t308364; t308364 = ({ const Value t308365 = get(e_124893, NM(2573), SITE(209631)); if (t308365.none()) goto L308363; get(t308365, NM(4550), SITE(209632)); }); L308363: t308364; }), TX(19822)) && !truthy(({ const Value t308366 = get(e_124893, NM(109), SITE(209633)); invoke(t308366, NM(328), SITE(209634), nullptr, uint32_t(0)); }))));
}
// onway 197812
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308434 = ((!!truthy(G.sheet9_7036) && !equal(G.sheet9_7036, TX(19410))) && !truthy(G.hello_7031)); !t308434 ? Value(t308434) : call(G.rolling_7115, undefined, nullptr, uint32_t(0)); });
}
// go3 199040
Value w24377(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7248 = false);
if ((!truthy(G.m2_7246) || ({ Value t308893 = G.open10_7247; less(t308893, Value(G.MOST26_7251), 1); }))) {
return undefined;
}
Value more8_125020 = Value(false);
{ try {
(void)(more8_125020 = ({ const Value t308895 = G.m2_7246; ({ const Value t308896[] = {Value(12.0), Value(4.0)}; invoke(t308895, NM(655), SITE(210122), t308896, uint32_t(2)); }); }));
}
 catch (Thrown& t308894) { (void)t308894; Value e_125021 = t308894.v;
(void)({ const Value t308897[] = {listed({listed({TX(13939), ({ Value t308901 = add(get(e_125021, NM(2831), SITE(210124)), TX(67)); add(t308901, ({ const Value t308899 = ({ const Value t308898 = get(e_125021, NM(1620), SITE(210125)); truthy(t308898) ? t308898 : TX(2); }); ({ const Value t308900[] = {Value(0.0), Value(500.0)}; invoke(t308899, NM(74), SITE(210126), t308900, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210123)), undefined, t308897, uint32_t(1)); });
} }
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
if (truthy(more8_125020)) {
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)w47, "roadshape.js:46 function"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f386, "mould.js:22 over25"},
{(const void*)f527, "pumproofs.js:57 plate3"},
{(const void*)w561, "window.js:7 goods"},
{(const void*)w621, "road.js:10 function"},
{(const void*)f766, "road.js:219 list5"}, {(const void*)w766, "road.js:219 list5"},
{(const void*)w773, "road.js:222 z"},
{(const void*)w792, "roadkit.js:58 function"},
{(const void*)w896, "roadcars.js:101 function"},
{(const void*)w1075, "figure.js:215 harp"},
{(const void*)f1108, "fauna.js:188 mane"},
{(const void*)f1154, "wildkin.js:55 part3"},
{(const void*)w1167, "wildkin.js:117 function"},
{(const void*)f1295, "restplace.js:37 r4"}, {(const void*)w1295, "restplace.js:37 r4"},
{(const void*)w1379, "stationlocal.js:70 function"},
{(const void*)g1443, "stationlocal.js:114 function"}, {(const void*)w1443, "stationlocal.js:114 function"},
{(const void*)w1465, "stationlocal.js:125 function"},
{(const void*)w1491, "stationlocal.js:139 function"},
{(const void*)w1521, "stationlocal.js:161 function"},
{(const void*)w1663, "stationwild.js:61 function"},
{(const void*)g1687, "stationrest.js:10 trip2"}, {(const void*)w1687, "stationrest.js:10 trip2"},
{(const void*)f1930, "stationway.js:58 wall6"},
{(const void*)w1961, "africabeasts.js:108 function"},
{(const void*)f1964, "roadherd.js:73 board2"},
{(const void*)w2219, "roadpaint.js:87 function"},
{(const void*)f2230, "roadpaint.js:97 arrows"},
{(const void*)w2300, "roadview.js:300 function"},
{(const void*)f2494, "roadview.js:731 guards"},
{(const void*)f2553, "roadview.js:829 far_2"},
{(const void*)f2617, "roadview.js:218 sees3"},
{(const void*)f2704, "roadview.js:838 X"},
{(const void*)w2961, "nevadacity.js:132 function"},
{(const void*)w2985, "nevadacity.js:161 function"},
{(const void*)f3103, "asiaview.js:103 path4"},
{(const void*)w3143, "asiaview.js:182 function"},
{(const void*)f3152, "asiaview.js:193 either3"},
{(const void*)f3236, "africaplaces.js:40 snowcaps"},
{(const void*)f3262, "africaplaces.js:97 grid2"},
{(const void*)f3322, "floridaview.js:316 r4"}, {(const void*)w3322, "floridaview.js:316 r4"},
{(const void*)w3323, "floridaview.js:316 function"},
{(const void*)w3371, "floridaplaces.js:116 function"},
{(const void*)f3418, "moonplace.js:50 roofAt"},
{(const void*)w3652, "moonsky.js:67 function"},
{(const void*)w3740, "dreamview.js:78 function"},
{(const void*)w3831, "japantokyo.js:62 function"},
{(const void*)f3916, "japantokyo.js:216 free4"},
{(const void*)w4102, "bridges.js:16 function"},
{(const void*)f4131, "earth.js:41 one11"},
{(const void*)w4148, "earth.js:65 function"},
{(const void*)w4157, "earth.js:73 function"},
{(const void*)f4300, "sown.js:39 face7"},
{(const void*)f4345, "roofs.js:86 fr"},
{(const void*)f4372, "portal.js:20 marks3"},
{(const void*)f4374, "portal.js:29 mouths"},
{(const void*)f4383, "portal.js:37 one11"},
{(const void*)f4441, "fans.js:35 P15"},
{(const void*)f4538, "canyon.js:39 r4"},
{(const void*)f4559, "stop.js:37 P15"},
{(const void*)w4599, "form3.js:69 function"},
{(const void*)w4626, "form3.js:113 function"},
{(const void*)w4725, "form3.js:203 function"},
{(const void*)f4817, "cast.js:50 g"},
{(const void*)w4834, "meet.js:10 list"},
{(const void*)f4944, "tokyo.js:16 seg2"},
{(const void*)f4947, "tokyo.js:31 deck3"},
{(const void*)w4965, "skyline.js:14 paint"},
{(const void*)f4972, "cliffs.js:13 out10"},
{(const void*)f4980, "cliffs.js:18 quad2"},
{(const void*)w5051, "skin.js:37 function"},
{(const void*)f5153, "solid.js:76 us_"},
{(const void*)w5158, "solid.js:80 f3"},
{(const void*)w5389, "crash.js:143 function"},
{(const void*)f5400, "order.js:10 fun"}, {(const void*)w5400, "order.js:10 fun"},
{(const void*)f5433, "rival.js:22 untilStop"},
{(const void*)w5484, "board.js:27 function"},
{(const void*)w5581, "builder.js:104 function"},
{(const void*)w5592, "builder.js:119 function"},
{(const void*)f5599, "builder.js:134 wonder"}, {(const void*)w5599, "builder.js:134 wonder"},
{(const void*)w5748, "careerroad.js:57 function"},
{(const void*)w5845, "career.js:428 function"},
{(const void*)w5959, "career.js:892 function"},
{(const void*)w6094, "shopcar.js:48 function"},
{(const void*)w6128, "shopunder.js:28 function"},
{(const void*)w6451, "shopshed.js:231 at"},
{(const void*)w6588, "shopacts.js:56 function"},
{(const void*)w6589, "shopacts.js:56 function"},
{(const void*)w6622, "shopacts.js:103 at"},
{(const void*)f6804, "careerfield.js:9 kw"},
{(const void*)f6870, "main.js:365 look6"}, {(const void*)w6870, "main.js:365 look6"},
{(const void*)w7043, "draw.js:200 raced"},
{(const void*)w7226, "dials2.js:159 function"},
{(const void*)w7233, "dials2.js:182 live"},
{(const void*)w7244, "dials2.js:208 function"},
{(const void*)w7247, "dials2.js:218 function"},
{(const void*)w7276, "dials2.js:293 max"},
{(const void*)w7366, "dials.js:29 oilt"},
{(const void*)w7425, "dials.js:133 constructor"},
{(const void*)w7453, "dials.js:161 back"},
{(const void*)w7486, "dials.js:248 back"},
{(const void*)w7535, "dials.js:366 function"},
{(const void*)w7613, "dials.js:452 live"},
{(const void*)f7614, "dials.js:453 col"},
{(const void*)w7616, "dials.js:455 back"},
{(const void*)w7623, "dials.js:464 live"},
{(const void*)w7656, "dials.js:579 function"},
{(const void*)w7673, "clocks.js:7 function"},
{(const void*)w7870, "ready.js:26 rgb2"},
{(const void*)w7982, "paint.js:93 function"},
{(const void*)w7990, "paint.js:107 other"},
{(const void*)w8119, "traffic.js:97 nose"},
{(const void*)w8195, "traffic.js:257 first"},
{(const void*)w8209, "traffic.js:273 face"},
{(const void*)w8281, "traffic.js:409 first"},
{(const void*)w8321, "traffic.js:470 first"},
{(const void*)w8432, "traffic.js:654 lid"},
{(const void*)w8508, "eight.js:425 dash"},
{(const void*)w8555, "bodylight.js:11 blur"},
{(const void*)w8577, "bones.js:29 fine"},
{(const void*)w8589, "bones.js:47 function"},
{(const void*)w8661, "carart.js:1472 function"},
{(const void*)w8856, "street.js:5 function"},
{(const void*)w8908, "street.js:445 front"},
{(const void*)f8965, "icons.js:308 p"},
{(const void*)w8966, "icons.js:317 rear"},
{(const void*)w9242, "room.js:34 box"},
{(const void*)w9258, "room.js:52 sh4"},
{(const void*)w9283, "young.js:53 door"},
{(const void*)w9343, "cars2.js:2 speaker4"},
{(const void*)w9406, "sunside.js:6 halves"},
{(const void*)w9408, "germanykit.js:41 run3"},
{(const void*)w9461, "water.js:66 shores"},
{(const void*)w9531, "germanchurches.js:7 clock"},
{(const void*)f9601, "germanydom.js:67 rib"},
{(const void*)w9608, "germanydom.js:101 day"},
{(const void*)w9662, "pumproofs.js:28 near"},
{(const void*)w9705, "germanystation.js:20 below2"},
{(const void*)w9776, "alpsview.js:40 alphut"},
{(const void*)f9797, "alpsview.js:63 wood5"},
{(const void*)f9823, "alpsview.js:92 veil4"},
{(const void*)w9876, "alpsview.js:171 anglers"},
{(const void*)w9936, "germanysights.js:112 function"},
{(const void*)w10144, "germanylittles.js:113 wolves"},
{(const void*)w10187, "roadkit.js:9 kitAt"},
{(const void*)w10311, "townside.js:30 function"},
{(const void*)w10357, "townside.js:88 function"},
{(const void*)w10383, "roadfine.js:4 of"},
{(const void*)w10420, "roadcars.js:10 function"},
{(const void*)f10511, "roadfast.js:57 hold4"},
{(const void*)w10549, "roadyard.js:41 tight"},
{(const void*)w10560, "roadyard.js:77 step"},
{(const void*)w10640, "roadroom.js:23 ridden"},
{(const void*)w10735, "roadround.js:9 at"},
{(const void*)w10808, "traffic.js:77 broad"},
{(const void*)f10818, "traffic.js:101 go4"},
{(const void*)w11062, "figure.js:83 shoulder"},
{(const void*)w11101, "figure.js:122 fall"},
{(const void*)w11135, "fauna.js:114 seedOf"},
{(const void*)w11168, "roadbeasts.js:31 function"},
{(const void*)f11271, "roadstop.js:48 P15"}, {(const void*)w11271, "roadstop.js:48 P15"},
{(const void*)w11311, "roadstop.js:134 function"},
{(const void*)w11460, "stationplays.js:107 function"},
{(const void*)w11462, "stationplays.js:107 function"},
{(const void*)w11558, "stationlife.js:102 function"},
{(const void*)w11709, "stationlife.js:262 parasol"},
{(const void*)w11759, "roadsky.js:47 startle"},
{(const void*)w11961, "clouds.js:95 function"},
{(const void*)f12095, "wild.js:83 off3"},
{(const void*)w12181, "weatherview.js:119 function"},
{(const void*)w12183, "weatherview.js:123 sign"},
{(const void*)w12296, "shopthings.js:134 torquecase"},
{(const void*)w12301, "shopthings.js:137 drainer"},
{(const void*)w12408, "roaddust.js:47 lit"},
{(const void*)w12449, "light.js:25 near42"},
{(const void*)w12468, "light.js:155 frac3"},
{(const void*)w12488, "stills.js:24 draw"},
{(const void*)w12493, "roadview.js:41 function"},
{(const void*)w12571, "alpssights.js:8 wake3"},
{(const void*)f12573, "alpssights.js:10 at19"},
{(const void*)w12583, "alpssights.js:29 villa"},
{(const void*)w12586, "alpssights.js:33 function"},
{(const void*)f12597, "alpssights.js:46 way4"},
{(const void*)w12658, "alpsvillage.js:24 r"},
{(const void*)f12676, "alpsvillage.js:67 p"},
{(const void*)w12782, "alpslittles.js:21 scooters"},
{(const void*)w12842, "alps.js:65 function"},
{(const void*)w12892, "nevadaview.js:45 pinyon"},
{(const void*)w12894, "nevadaview.js:46 function"},
{(const void*)w12912, "nevadaview.js:156 shown"},
{(const void*)w13163, "nevadasights.js:17 beds"},
{(const void*)w13273, "nevadasights.js:137 minetown"},
{(const void*)w13348, "nevadalittles.js:63 function"},
{(const void*)w13393, "nevadalittles.js:120 flyfisher"},
{(const void*)w13417, "nevadalittles.js:144 minerstatue"},
{(const void*)w13454, "nevadacity.js:5 day8"},
{(const void*)w13629, "africalittles.js:31 zebras"},
{(const void*)w13679, "africalittles.js:63 busstop"},
{(const void*)w13716, "africalittles.js:97 devil"},
{(const void*)w13720, "africaview.js:6 SKIRT"},
{(const void*)w13738, "africaview.js:24 kraal"},
{(const void*)f13786, "africaview.js:64 top3"},
{(const void*)w13846, "stalls.js:24 streetAll"},
{(const void*)w13852, "africamarket.js:6 buyers"},
{(const void*)w14045, "asiaview.js:317 fleet"},
{(const void*)w14177, "asiaplaces.js:187 glasshouses"},
{(const void*)w14235, "africaplaces.js:7 P02"},
{(const void*)w14239, "africaplaces.js:8 shadow2"},
{(const void*)w14338, "africaplaces.js:209 runners"},
{(const void*)w14353, "africaplaces.js:229 cococlimb"},
{(const void*)w14372, "africa.js:14 plain6"},
{(const void*)w14399, "africa.js:77 dry"},
{(const void*)w14401, "africa.js:86 species"},
{(const void*)w14415, "africa.js:137 species"},
{(const void*)w14448, "asiabazaar.js:23 function"},
{(const void*)w14533, "asia.js:58 ground"},
{(const void*)w14630, "floridaview.js:177 function"},
{(const void*)w14639, "floridaview.js:188 spiraltower"},
{(const void*)w14640, "floridaview.js:188 function"},
{(const void*)w14653, "floridaview.js:204 function"},
{(const void*)w14707, "floridaview.js:266 whitebirds"},
{(const void*)w14806, "floridaplaces.js:167 function"},
{(const void*)w14967, "florida.js:5 warm11"},
{(const void*)w15003, "florida.js:76 function"},
{(const void*)w15079, "moonstamp.js:16 box"},
{(const void*)w15215, "moontown.js:134 function"},
{(const void*)w15225, "mooncity.js:10 tramsAt"},
{(const void*)f15333, "moonlockview.js:73 p"}, {(const void*)w15333, "moonlockview.js:73 p"},
{(const void*)w15502, "dream.js:66 function"},
{(const void*)w15563, "japankit.js:93 function"},
{(const void*)w15586, "japankit.js:116 function"},
{(const void*)w15712, "japanplaces.js:45 kiln"},
{(const void*)w15805, "japanlittles.js:60 function"},
{(const void*)w15859, "japanlittles.js:112 anglers"},
{(const void*)w15902, "japancars.js:6 P29"},
{(const void*)w15932, "japan.js:4 eve4"},
{(const void*)w15935, "japan.js:5 during"},
{(const void*)w15947, "japan.js:19 hills3"},
{(const void*)w15990, "track.js:38 inside"},
{(const void*)w16053, "stamps.js:53 grow"},
{(const void*)f16299, "sites.js:67 P15"},
{(const void*)w16340, "sites.js:128 straw"},
{(const void*)w16535, "moon.js:51 function"},
{(const void*)w16602, "moon.js:113 function"},
{(const void*)f16606, "moon.js:115 ro"}, {(const void*)w16606, "moon.js:115 ro"},
{(const void*)w16675, "moon.js:157 function"},
{(const void*)w16721, "moon.js:172 work"},
{(const void*)w16811, "form3.js:106 function"},
{(const void*)w16826, "houses.js:9 hintOf"},
{(const void*)w16845, "meet.js:1 roam"},
{(const void*)w16987, "scene.js:115 linesOf"},
{(const void*)w17021, "scene.js:180 function"},
{(const void*)f17042, "scene.js:196 freeOf"},
{(const void*)w17184, "scene.js:321 function"},
{(const void*)w17289, "scene.js:478 greats"},
{(const void*)w17306, "sky.js:44 led"},
{(const void*)w17421, "out.js:52 aero"},
{(const void*)w17492, "rows.js:4 widthOf"},
{(const void*)w17589, "folk.js:7 drop"},
{(const void*)w17632, "marks.js:5 one10"},
{(const void*)w17657, "others.js:53 rested"},
{(const void*)w17800, "view.js:128 function"},
{(const void*)w17845, "cab.js:24 size"},
{(const void*)w17883, "cab.js:79 function"},
{(const void*)w17950, "scene.js:87 function"},
{(const void*)w17956, "scene.js:121 pose3"},
{(const void*)w18160, "crash.js:120 blaze"},
{(const void*)w18173, "ride.js:14 ground"},
{(const void*)w18239, "strip.js:47 flat12"},
{(const void*)w18249, "strip.js:94 frame"},
{(const void*)w18258, "strip.js:119 tree"},
{(const void*)w18283, "profile.js:3 all4"},
{(const void*)w18305, "profile.js:21 paste"},
{(const void*)w18407, "link.js:32 at"},
{(const void*)w18477, "rivals.js:76 gear"},
{(const void*)w18512, "eveningroad.js:18 make"},
{(const void*)w18545, "evening.js:52 skyOf"},
{(const void*)w18573, "crowd.js:32 constructor"},
{(const void*)w18581, "crowd.js:63 on"},
{(const void*)w18814, "surroundlife.js:151 function"},
{(const void*)w18837, "surroundlife.js:174 function"},
{(const void*)w18895, "surroundlife.js:211 function"},
{(const void*)w18966, "surround.js:99 function"},
{(const void*)w18978, "surround.js:112 function"},
{(const void*)w19037, "surround.js:164 function"},
{(const void*)w19061, "surround.js:189 function"},
{(const void*)w19105, "surround.js:253 do"},
{(const void*)w19166, "station.js:107 C8"},
{(const void*)w19295, "announcer.js:57 function"},
{(const void*)f19393, "stage.js:45 go4"},
{(const void*)w19427, "stage.js:122 function"},
{(const void*)w19449, "stage.js:168 paint"},
{(const void*)w19499, "venue.js:93 clouds"},
{(const void*)w19516, "venue.js:119 function"},
{(const void*)f19528, "venue.js:126 q2"},
{(const void*)w19626, "roaddock.js:28 yard"},
{(const void*)f19676, "cast.js:10 one11"},
{(const void*)w19744, "jolt.js:10 force"},
{(const void*)w19819, "tour.js:108 event"},
{(const void*)w19823, "tour.js:123 step"},
{(const void*)w19914, "tour.js:327 function"},
{(const void*)w19952, "hello.js:29 function"},
{(const void*)w19965, "hello.js:37 function"},
{(const void*)w20032, "pad.js:56 code"},
{(const void*)w20203, "story.js:127 tease"},
{(const void*)w20298, "story.js:295 log"},
{(const void*)w20309, "story.js:313 lines"},
{(const void*)w20439, "careerroad.js:15 clamp42"},
{(const void*)w20463, "career.js:81 The"},
{(const void*)w20510, "career.js:223 bodyBill"},
{(const void*)w20539, "career.js:256 toRace"},
{(const void*)w20562, "career.js:315 labour"},
{(const void*)w20703, "career.js:546 need2"},
{(const void*)w20843, "career.js:740 gain"},
{(const void*)w20977, "career.js:1029 function"},
{(const void*)w21001, "career.js:1051 function"},
{(const void*)w21095, "careerrun.js:99 function"},
{(const void*)w21153, "shoprudy.js:69 function"},
{(const void*)w21342, "shopollie.js:102 function"},
{(const void*)w21382, "shopollie.js:137 function"},
{(const void*)w21406, "shopollie.js:180 function"},
{(const void*)w21480, "shopdrive.js:1 key"},
{(const void*)w21528, "shophome.js:5 S36"},
{(const void*)w21546, "shophome.js:28 function"},
{(const void*)w21579, "shophome.js:89 function"},
{(const void*)w21639, "shophome.js:136 at"},
{(const void*)w21642, "shophome.js:136 function"},
{(const void*)w21661, "shophome.js:146 function"},
{(const void*)w21673, "shopshed.js:5 lift"},
{(const void*)w21681, "shopshed.js:43 function"},
{(const void*)w21717, "shopshed.js:80 plan"},
{(const void*)w21761, "shopshed.js:114 play"},
{(const void*)w21773, "shopshed.js:156 function"},
{(const void*)w21814, "shopacts.js:167 onlooker"},
{(const void*)w21873, "shoplife.js:28 function"},
{(const void*)w21889, "shoplife.js:32 function"},
{(const void*)w22045, "shop.js:19 enter"},
{(const void*)w22119, "shop.js:92 function"},
{(const void*)w22293, "shopfilm.js:37 function"},
{(const void*)w22395, "firstplaces.js:155 sign"},
{(const void*)w22417, "firstevening.js:29 function"},
{(const void*)w22603, "lastweek.js:41 function"},
{(const void*)w22632, "lastweek.js:91 function"},
{(const void*)w22655, "weekcard.js:47 counter"},
{(const void*)w22696, "weekcard.js:95 function"},
{(const void*)w22724, "weekcard.js:115 ptip"},
{(const void*)w22729, "weekcard.js:119 function"},
{(const void*)w22881, "storyart.js:26 rail2"},
{(const void*)w22903, "storyart.js:43 window_2"},
{(const void*)w22932, "storyart.js:71 strip3"},
{(const void*)w22936, "storyart.js:78 back"},
{(const void*)w22969, "storyart.js:96 back"},
{(const void*)w22977, "storyart.js:100 function"},
{(const void*)w22989, "storyart.js:106 towerin"},
{(const void*)w23101, "storyart.js:168 slipOf"},
{(const void*)w23134, "storyart.js:184 function"},
{(const void*)w23137, "storyart.js:186 function"},
{(const void*)w23234, "storyart.js:217 function"},
{(const void*)w23346, "roadpages.js:27 function"},
{(const void*)w23363, "roadpages.js:42 function"},
{(const void*)w23425, "roadcards.js:62 timeboard"},
{(const void*)w23517, "careerview.js:70 function"},
{(const void*)w23533, "careerview.js:81 save"},
{(const void*)w23604, "careerview.js:173 reveal"},
{(const void*)w23661, "careerview.js:227 known"},
{(const void*)w23788, "main.js:131 lockWords"},
{(const void*)w23842, "main.js:273 stands4"},
{(const void*)w23857, "main.js:280 function"},
{(const void*)w23916, "main.js:315 peek"},
{(const void*)w23941, "main.js:348 cycBox"},
{(const void*)w23974, "main.js:389 function"},
{(const void*)w24018, "main.js:423 function"},
{(const void*)w24041, "main.js:436 padPart"},
{(const void*)w24058, "main.js:449 function"},
{(const void*)w24206, "main.js:559 function"},
{(const void*)w24254, "main.js:624 still_"},
{(const void*)w24270, "main.js:633 onway"},
{(const void*)w24377, "makerwork.js:4 go3"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
