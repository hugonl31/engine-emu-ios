#include "game.hpp"
// function 9248
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8708 = num(c.fn->held_()[0]); Box* y02_8649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8652 = num(c.fn->held_()[2]); const Value wood5_8646 = c.fn->held_()[3]; const Value out10_8641 = c.fn->held_()[4]; const double s2_8639 = num(c.fn->held_()[5]); const Value leafy_8645 = c.fn->held_()[6];  Value l_8743 = c[0]; Value n3_8744 = c[1]; 
double left_8745 = 0.0;
{ double e_8746 = 0.0; double j_8747 = (num(lengthOf(l_8743, SITE(211))) - 1.0);
for (; ({ double t394 = e_8746; less(Value(t394), lengthOf(l_8743, SITE(212)), 0); }); (void)(j_8747 = ({ const double t392 = e_8746; e_8746 = (t392 + 1.0); t392; }))) {
{
Value p_8748 = element(l_8743, j_8747); Value q2_8749 = element(l_8743, e_8746); double d_8750 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8749, 0.0); (num(t395) - num(element(p_8748, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8749, 1.0); (num(t396) - num(element(p_8748, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8751 = left_8745;
{ for (; (u_8751 < d_8750); ) {
{
Value x_8752 = ({ const Value t400[] = {element(p_8748, 0.0), element(q2_8749, 0.0), Value((u_8751 / d_8750))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8753 = ({ const Value t401[] = {element(p_8748, 1.0), element(q2_8749, 1.0), Value((u_8751 / d_8750))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8754 = ({ double t403 = ({ double t402 = (num(n3_8744) * 97.0); (t402 + (e_8746 * 13.0)); }); (t403 + double(i32(((u_8751 / r4_8708) * 5.0)) | i32(0.0))); }); double z_8755 = (r4_8708 * (0.1 + (0.15 * num(f20(Value(k_8754), 31.0, s2_8639))))); double w_8756 = (r4_8708 * (0.26 + (0.22 * num(f20(Value(k_8754), 32.0, s2_8639)))));
(void)(u_8751 = ({ double t404 = u_8751; (t404 + (w_8756 * (1.3 + (1.6 * num(f20(Value(k_8754), 33.0, s2_8639)))))); }));
if (less(y_8753, add(y02_8649->v, Value((0.06 * H7_8652))), 0)) {
continue;
}
double ax2_8757 = (({ Value t405 = element(q2_8749, 0.0); (num(t405) - num(element(p_8748, 0.0))); }) / d_8750); double ay2_8758 = (({ Value t406 = element(q2_8749, 1.0); (num(t406) - num(element(p_8748, 1.0))); }) / d_8750);
Box* nx_8759 = box(Value(ay2_8758)); Box* ny_8760 = box(Value((-ax2_8757)));
if (truthy(({ Value t407 = add(x_8752, Value((num(nx_8759->v) * 0.02))); f18(t407, add(y_8753, Value((num(ny_8760->v) * 0.02))), y02_8649, leafy_8645); }))) {
{
(void)(nx_8759->v = Value((-num(nx_8759->v))));
(void)(ny_8760->v = Value((-num(ny_8760->v))));
if (truthy(({ Value t408 = add(x_8752, Value((num(nx_8759->v) * 0.02))); f18(t408, add(y_8753, Value((num(ny_8760->v) * 0.02))), y02_8649, leafy_8645); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8646; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8752, Value(reinterpret_cast<uint64_t>(nx_8759), 0), y_8753, Value(reinterpret_cast<uint64_t>(ny_8760), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8761 = ((num(f20(Value(k_8754), 30.0, s2_8639)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8641, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8752, ax2_8757, w_8756, nx_8759, z_8755, y_8753, ay2_8758, ny_8760), f28(((-0.6) + (t_8761 * 0.3)), 0.8, x_8752, ax2_8757, w_8756, nx_8759, z_8755, y_8753, ay2_8758, ny_8760), f28((0.0 + (t_8761 * 0.4)), 0.72, x_8752, ax2_8757, w_8756, nx_8759, z_8755, y_8753, ay2_8758, ny_8760), f28((0.5 + (t_8761 * 0.4)), 0.95, x_8752, ax2_8757, w_8756, nx_8759, z_8755, y_8753, ay2_8758, ny_8760), f28(1.0, (-0.6), x_8752, ax2_8757, w_8756, nx_8759, z_8755, y_8753, ay2_8758, ny_8760)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8745 = (u_8751 - d_8750));
}
} }
return undefined;
}
// on14 9448
bool f40(Value i_8925, Value j_8926, double a2_8915, double b_8916, Value M7_8912, double W9_8913) { 
return ((less(i_8925, Value(a2_8915), 3) && less(i_8925, Value(b_8916), 0)) && equal(element(M7_8912, add(Value((num(j_8926) * W9_8913)), i_8925)), Value(1.0)));
}
// box11 10796
Value f69(double a0_9119, double b0_9120, double z0_9121, double a1_9122, double b1_9123, double z1_9124, Value pic4_9125, double a2_9126, Value put7_9094, Value uv_9101) { if (missing(a2_9126)) a2_9126 = 0.0; 
double X_9127 = ((a0_9119 + a1_9122) / 2.0); double Z7_9128 = ((z0_9121 + z1_9124) / 2.0); double s2_9129 = std::sin(a2_9126); double c2_9130 = std::cos(a2_9126);
(void)({ Value t828 = element(pic4_9125, 0.0); Value t829 = listed({f70(a0_9119, b0_9120, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b0_9120, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129)}); f68(t828, t829, f71(0.0, (-1.0), c2_9130, s2_9129), MISSING, MISSING, put7_9094, uv_9101); });
(void)({ Value t830 = element(pic4_9125, 0.0); Value t831 = listed({f70(a1_9122, b0_9120, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b0_9120, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129)}); f68(t830, t831, f71(0.0, 1.0, c2_9130, s2_9129), MISSING, MISSING, put7_9094, uv_9101); });
(void)({ Value t832 = element(pic4_9125, 1.0); Value t833 = listed({f70(a1_9122, b0_9120, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b0_9120, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129)}); f68(t832, t833, f71(1.0, 0.0, c2_9130, s2_9129), MISSING, MISSING, put7_9094, uv_9101); });
(void)({ Value t834 = element(pic4_9125, 1.0); Value t835 = listed({f70(a0_9119, b0_9120, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b0_9120, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129)}); f68(t834, t835, f71((-1.0), 0.0, c2_9130, s2_9129), MISSING, MISSING, put7_9094, uv_9101); });
(void)({ Value t836 = element(pic4_9125, 2.0); Value t837 = listed({f70(a0_9119, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z0_9121, X_9127, c2_9130, Z7_9128, s2_9129), f70(a1_9122, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129), f70(a0_9119, b1_9123, z1_9124, X_9127, c2_9130, Z7_9128, s2_9129)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9094, uv_9101); });
return undefined;
}
// function 11467
Value w101(const Call& c) { (void)c;     Value p_9331 = c[0]; 
return element(p_9331, 0.0);
}
// pic4 19589
Value f182(Value q2_9907, double W9_9786, double H7_9787) { 
Value c2_9908 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9786; set(c2_9908, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9787; set(c2_9908, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9908; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9907, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9908;
}
// pose 19702
Value f185(Value s2_9958) { Globals& G = *now_; 
Value B14_9959 = G.BODY_624; double L5_9960 = ({ Value t2676 = get(s2_9958, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9961 = listed({element(get(s2_9958, NM(246), SITE(1200)), 0.0), element(get(s2_9958, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9962 = listed({Value(std::sin(L5_9960)), Value(std::cos(L5_9960)), Value(0.0)}); Value C7_9963 = ({ const Value t2677[] = {H7_9961, up6_9962, get(B14_9959, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_9964 = ({ Value t2679 = ({ const Value t2678 = get(s2_9958, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9958, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_9965 = ({ const Value t2680[] = {C7_9963, listed({Value(std::sin(nk2_9964)), Value(std::cos(nk2_9964)), Value(0.0)}), get(B14_9959, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_9966 = ({ const Value t2681 = get(s2_9958, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_9967 = ({ const Value t2682 = get(s2_9958, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_9968 = ({ Value t2684 = ({ const Value t2683 = get(s2_9958, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_9969 = listed({Value(std::cos(f3_9968)), Value(std::sin(f3_9968)), Value(0.0)}); Value fu_9970 = listed({Value((-std::sin(f3_9968))), Value(std::cos(f3_9968)), Value(0.0)});
Value arms_9971 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9963, s2_9958, B14_9959, out10_9966}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_9972 = ((!truthy(get(s2_9958, NM(252), SITE(1211))) && !truthy(get(s2_9958, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9958, al_9969, B14_9959, fu_9970, H7_9961, kn_9967}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9961, up6_9962, C7_9963, head6_9965, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9958, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9958, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_9971, legs_9972, s2_9958});
}
// leg3 19733
Value f189(double n3_9989, Value l_9984, Value hips2_9985, Value J4_9981, Value o_9982) { Globals& G = *now_; 
if (!truthy(n3_9989)) {
(void)({ const Value t2710 = l_9984; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_9989), Value(1.0), hips2_9985})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_9984; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_9989), ({ const Value t2714[] = {element(get(J4_9981, NM(258), SITE(1246)), n3_9989)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_9982, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_9984; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_9989), ({ const Value t2717[] = {element(get(J4_9981, NM(258), SITE(1249)), n3_9989)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_9984; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_9989), Value(1.0), ({ const Value t2720[] = {element(get(J4_9981, NM(258), SITE(1251)), n3_9989)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// ring7 19877
Value f201(Value S44_10042, Value m3_10043) { Globals& G = *now_; 
Value q2_10044 = (less(m3_10043, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10042, m3_10043}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10042); double e_10045 = (num(lengthOf(q2_10044, SITE(1349))) - 1.0); Value l_10046 = ({ const Value t2810 = q2_10044; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10044, Value(e_10045)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10046;
}
// function 39554
Value w473(const Call& c) { (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11858 = c[0]; Value y_11859 = c[1]; Value r4_11860 = c[2]; Value s2_11861 = c[3]; Value t_11862 = c[4]; Value a2_11863 = c[5]; Value b_11864 = c[6]; Value q2_11865 = c[7]; 
double d_11866 = (num(b_11864) - num(a2_11863));
if (truthy(({ const Value t6698 = q2_11865; !truthy(t6698) ? t6698 : Value((d_11866 > 0.0)); }))) {
(void)(d_11866 = (d_11866 - (2.0 * M_PI)));
}
if ((!truthy(q2_11865) && (d_11866 < 0.0))) {
(void)(d_11866 = (d_11866 + (2.0 * M_PI)));
}
if ((std::fabs(d_11866) > (2.0 * M_PI))) {
(void)(d_11866 = (2.0 * M_PI));
}
double N8_11867 = Jmax(3.0, std::ceil((std::fabs(d_11866) / 0.5))); double ct_11868 = std::cos(num(t_11862)); double st6_11869 = std::sin(num(t_11862));
if (!truthy(cur_11749->v)) {
(void)({ const Value t6699 = subs_11748->v; ({ const Value t6700[] = {(cur_11749->v = Value(array()))}; invoke(t6699, NM(2), SITE(4190), t6700, uint32_t(1)); }); });
}
{ double i_11870 = 0.0;
for (; (i_11870 <= N8_11867); (i_11870 = (i_11870 + 1.0))) {
{
Value e_11871 = add(a2_11863, Value((({ double t6702 = d_11866; (t6702 * i_11870); }) / N8_11867))); double u_11872 = (num(r4_11860) * std::cos(num(e_11871))); double v_11873 = (num(s2_11861) * std::sin(num(e_11871)));
(void)({ double t6703 = (num(add(x_11858, Value((u_11872 * ct_11868)))) - (v_11873 * st6_11869)); f454(self, Value(t6703), add(add(y_11859, Value((u_11872 * st6_11869))), Value((v_11873 * ct_11868))), Value(1.0), cur_11749, subs_11748, M7_11747); });
}
} }
if ((less(r4_11860, Value(0.0), 1) && (std::fabs(d_11866) > 6.2))) {
(void)({ const double t6704 = 1.0; set(cur_11749->v, NM(349), Value(t6704), SITE(4191)); t6704; });
}
return undefined;
}
// form2 43529
Value f601(Value l_12953, Value q2_12954, Value c2_12895, Value at19_12947) { 
(void)({ const Value t8956 = c2_12895; invoke(t8956, NM(119), SITE(5590), nullptr, uint32_t(0)); });
for (Walk t8957(l_12953); t8957.next();) { Value p_12955 = t8957.now();
(void)({ const Value t8958 = c2_12895; ({ Arr* t8959 = array(1); spread(t8959, ({ Arr* t8960 = array(1); spread(t8960, p_12955); const Value t8960r = call(at19_12947, undefined, t8960->a, uint32_t(t8960->n)); keep(t8960); t8960r; })); const Value t8959r = invoke(t8958, NM(276), SITE(5591), t8959->a, uint32_t(t8959->n)); keep(t8959); t8959r; }); });
}
(void)({ const Value t8961 = c2_12895; invoke(t8961, NM(277), SITE(5592), nullptr, uint32_t(0)); });
(void)({ const Value t8962 = q2_12954; set(c2_12895, NM(27), t8962, SITE(5593)); t8962; });
(void)({ const Value t8963 = c2_12895; invoke(t8963, NM(204), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// function 46662
Value w650(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13365 = num(c.fn->held_()[0]); const double w_13360 = num(c.fn->held_()[1]);  Value q2_13369 = c[0]; 
return ({ const Value t9832 = ({ const bool t9829 = equal(get(q2_13369, NM(83), SITE(6110)), TX(616)); !t9829 ? Value(t9829) : ({ Value t9828 = G.ROOM4_1266; element(t9828, get(q2_13369, NM(478), SITE(6111))); }); }); !truthy(t9832) ? t9832 : Value(({ double t9831 = std::fabs(((here3_13365 + (w_13360 / 2.0)) - num(get(q2_13369, NM(103), SITE(6112))))); less(Value(t9831), add(({ Value t9830 = G.ROOM4_1266; element(t9830, get(q2_13369, NM(478), SITE(6113))); }), Value((w_13360 / 2.0))), 0); })); });
}
// function 48563
Value w749(const Call& c) { (void)c;     Value a2_13880 = c[0]; Value b_13881 = c[1]; 
return add(a2_13880, b_13881);
}
// ok2 48608
Value f776(Value q2_13942, Value p_13940) { 
return ({ const Value t10843 = p_13940; ({ const Value t10844[] = {Value(function(w777, "", 1, {q2_13942}, 2))}; invoke(t10843, NM(597), SITE(6771), t10844, uint32_t(1)); }); });
}
Value w776(const Call& c) { (void)c; const Value p_13940 = c.fn->held_()[0]; return Value(f776(c[0], p_13940)); }
// wide4 55677
double f914(Value p_14954, Value side8_14951, Value row9_14873, double SP_14877) { 
return (({ Value t13012 = (less(side8_14951, Value(0.0), 0) ? get(p_14954, NM(117), SITE(8512)) : get(p_14954, NM(61), SITE(8513))); (num(t13012) / num(get(row9_14873, NM(557), SITE(8514)))); }) * SP_14877);
}
// at19 55824
double f919(double u_15058, Value e_15033, Value f3_15034, Value Z7_15032) { 
return ({ double t13100 = (num(e_15033) * num(f3_15034)); (t13100 * ({ double t13099 = (1.0 / num(add(Z7_15032, Value(u_15058)))); (t13099 - (1.0 / num(Z7_15032))); })); });
}
// spraygun 57592
Value w1038(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3]; const Value it_15339 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ Value t14197 = listed({listed({Value((num(x_15337) - 0.02)), Value((num(y_15338) - 0.09))}), listed({add(x_15337, Value(0.015)), add(y_15338, Value(0.015))})}); f964(t14197, 0.034, ({ const Value t14196[] = {TX(854)}; call(tint4_15329, undefined, t14196, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ double t14199 = (num(x_15337) - 0.035); Value t14200 = add(y_15338, Value(0.005)); f963(Value(t14199), t14200, 0.125, 0.034, ({ const Value t14198[] = {TX(852)}; call(tint4_15329, undefined, t14198, uint32_t(1)); }), undefined, area6_15332); });
(void)({ Value t14202 = listed({listed({add(x_15337, Value(0.09)), add(y_15338, Value(0.022))}), listed({add(x_15337, Value(0.115)), add(y_15338, Value(0.022))})}); f964(t14202, 0.046, ({ const Value t14201[] = {TX(875)}; call(tint4_15329, undefined, t14201, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14204 = listed({listed({add(x_15337, Value(0.045)), add(y_15338, Value(0.035))}), listed({add(x_15337, Value(0.045)), add(y_15338, Value(0.06))})}); f964(t14204, 0.022, ({ const Value t14203[] = {TX(854)}; call(tint4_15329, undefined, t14203, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14205[] = {listed({listed({add(x_15337, Value(0.02)), add(y_15338, Value(0.058))}), listed({add(x_15337, Value(0.07)), add(y_15338, Value(0.058))}), listed({add(x_15337, Value(0.095)), add(y_15338, Value(0.1))}), listed({add(x_15337, Value(0.095)), add(y_15338, Value(0.17))}), listed({Value((num(x_15337) - 0.005)), add(y_15338, Value(0.17))}), listed({Value((num(x_15337) - 0.005)), add(y_15338, Value(0.1))})}), it_15339}; call(area6_15332, undefined, t14205, uint32_t(2)); });
(void)({ double t14207 = (num(x_15337) - 0.01); Value t14208 = add(y_15338, Value(0.165)); f963(Value(t14207), t14208, 0.11, 0.016, ({ const Value t14206[] = {TX(514)}; call(tint4_15329, undefined, t14206, uint32_t(1)); }), Value(false), area6_15332); });
return undefined;
}
// st7 58105
Value f1070(Value l_15581, double w_15582, double w2_15583, bool near15_15434, double m3_15427, Box* c2_15418, bool close3_15435, Value q2_15424, Value rings4_15577) { Globals& G = *now_; if (missing(w2_15583)) w2_15583 = (w_15582 * 0.35); 
double n3_15584 = (near15_15434 ? 7.0 : 4.0); Value pts3_15586 = Value(array()); Value ws_15587 = Value(array());
{ double i_15590 = 0.0;
for (; (i_15590 <= n3_15584); (i_15590 = (i_15590 + 1.0))) {
{
(void)({ const Value t14892 = pts3_15586; ({ const Value t14893[] = {f1071((i_15590 / n3_15584), l_15581)}; invoke(t14892, NM(2), SITE(9469), t14893, uint32_t(1)); }); });
(void)({ const Value t14894 = ws_15587; ({ const Value t14895[] = {Value((num(({ const Value t14896[] = {({ const Value t14897[] = {Value(w_15582), Value(w2_15583), Value((i_15590 / n3_15584))}; call(G.mix3_265, undefined, t14897, uint32_t(3)); }), Value((0.9 / m3_15427))}; call(G.max4_1867, undefined, t14896, uint32_t(2)); })) / 2.0))}; invoke(t14894, NM(2), SITE(9470), t14895, uint32_t(1)); }); });
}
} }
(void)f1060(c2_15418->v, pts3_15586, ws_15587);
if ((((close3_15435 && !truthy(get(q2_15424, NM(987), SITE(9471)))) && !equal(get(q2_15424, NM(1012), SITE(9472)), TX(937))) && !equal(get(q2_15424, NM(1012), SITE(9473)), TX(906)))) {
{ double i_15591 = 1.0;
for (; (i_15591 < 8.0); (i_15591 = (i_15591 + 1.0))) {
{
double t_15592 = (i_15591 / 9.0); Value p_15593 = f1071(t_15592, l_15581); double r4_15594 = (num(({ const Value t14899[] = {Value(w_15582), Value(w2_15583), Value(t_15592)}; call(G.mix3_265, undefined, t14899, uint32_t(3)); })) * 0.42);
(void)({ const Value t14900 = rings4_15577; ({ const Value t14901[] = {listed({Value((num(element(p_15593, 0.0)) - r4_15594)), Value((num(element(p_15593, 1.0)) - (r4_15594 * 0.4))), add(element(p_15593, 0.0), Value(r4_15594)), add(element(p_15593, 1.0), Value((r4_15594 * 0.4)))})}; invoke(t14900, NM(2), SITE(9474), t14901, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// r4 61638
Value w1177(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16506 = c.fn->held_()[0];  Value l_16531 = restArgs(c, 0); 
return ({ Arr* t18658 = array(2); t18658->push(seed2_16506); spread(t18658, l_16531); const Value t18658r = call(G.hash2_2057, undefined, t18658->a, uint32_t(t18658->n)); keep(t18658); t18658r; });
}
// function 62643
Value w1259(const Call& c) { (void)c;   const Value x_16994 = c.fn->held_()[0];  const Value t19440 = listOf(c[0]); Value u_16995 = element(t19440, 0.0); Value v_16996 = element(t19440, 1.0); 
return listed({add(x_16994, u_16995), v_16996});
}
// function 63871
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17340 = c.fn->held_()[0]; const Value g_17342 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20454 = S44_17340; ({ const Value t20455[] = {({ const Value t20456 = S44_17340; ({ const Value t20457[] = {Value(4.0), Value(8.0)}; invoke(t20456, NM(126), SITE(12900), t20457, uint32_t(2)); }); })}; invoke(t20454, NM(1069), SITE(12901), t20455, uint32_t(1)); }); })});
(void)({ const double t20458 = 0.0; set(g_17342, NM(990), Value(t20458), SITE(12902)); t20458; });
(void)({ const double t20459 = 1.0; set(g_17342, NM(256), Value(t20459), SITE(12903)); t20459; });
(void)(co_await Each{({ const Value t20460 = S44_17340; ({ const Value t20461[] = {Value(3.0)}; invoke(t20460, NM(1069), SITE(12904), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_17342, NM(256), t20462, SITE(12905)); t20462; });
(void)({ const double t20463 = 1.0; set(g_17342, NM(990), Value(t20463), SITE(12906)); t20463; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64199
Value w1391(const Call& c) { (void)c;   const Value S44_17472 = c.fn->held_()[0];  Value a2_17474 = c[0]; Value i_17475 = c[1]; 
return ({ const Value t21157 = a2_17474; ({ const Value t21158[] = {add(Value((num(get(S44_17472, NM(7), SITE(13372))) - 1.0)), i_17475), get(S44_17472, NM(493), SITE(13373))}; invoke(t21157, NM(1127), SITE(13374), t21158, uint32_t(2)); }); });
}
// function 66198
Value w1667(const Call& c) { (void)c;     Value a2_18069 = c[0]; 
return ({ const Value t25487 = TX(286); set(a2_18069, NM(361), t25487, SITE(16348)); t25487; });
}
// function 66549
Value w1707(const Call& c) { (void)c;     Value a2_18181 = c[0]; 
return ({ const Value t26132 = a2_18181; ({ const Value t26133[] = {TX(1179), Value(2.0)}; invoke(t26132, NM(1131), SITE(16725), t26133, uint32_t(2)); }); });
}
// function 66849
Value w1737(const Call& c) { (void)c;     Value a2_18276 = c[0]; Value i_18277 = c[1]; 
(void)({ const double t26793 = 1.0; set(a2_18276, NM(370), Value(t26793), SITE(17175)); t26793; });
(void)({ const Value t26795 = ({ const Value t26794 = (equal(i_18277, Value(2.0)) ? TX(1195) : TX(1184)); set(a2_18276, NM(361), t26794, SITE(17176)); t26794; }); set(a2_18276, NM(723), t26795, SITE(17177)); t26795; });
return undefined;
}
// function 68868
static Sleeper g1838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18628 = c.fn->held_()[0]; Box* t_18629 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18627 = c.fn->held_()[2];  
while (!truthy(get(r4_18628, NM(735), SITE(18520)))) {
{
(void)(t_18629->v = ({ Value t28894 = t_18629->v; add(t28894, (co_await Rest{undefined})); }));
(void)({ const Value t28896 = ({ Value t28895 = get(S44_18627, NM(7), SITE(18521)); add(t28895, Value((0.05 * std::sin((num(t_18629->v) * 7.0))))); }); set(r4_18628, NM(7), t28896, SITE(18522)); t28896; });
}
}
co_return undefined;
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68952
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18647 = c[0]; 
Value l_18648 = ({ const Value t29055[] = {S44_18647, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(4.0)}; call(G.group5_2164, undefined, t29055, uint32_t(3)); });
(void)({ const Value t29056 = l_18648; ({ const Value t29057[] = {Value(function(w1850, "", 1, {}, 2))}; invoke(t29056, NM(21), SITE(18631), t29057, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29058 = S44_18647; ({ Arr* t29059 = array(1); spread(t29059, ({ const Value t29060 = l_18648; ({ const Value t29061[] = {Value(function(w1851, "", 2, {S44_18647}, 2))}; invoke(t29060, NM(16), SITE(18632), t29061, uint32_t(1)); }); })); const Value t29059r = invoke(t29058, NM(292), SITE(18633), t29059->a, uint32_t(t29059->n)); keep(t29059); t29059r; }); })});
(void)({ const Value t29062 = l_18648; ({ const Value t29063[] = {Value(function(w1852, "", 1, {}, 2))}; invoke(t29062, NM(21), SITE(18634), t29063, uint32_t(1)); }); });
for (Walk t29064(listed({TX(691), TX(1489), TX(286), TX(1260), TX(1178), TX(1489), TX(1364)})); t29064.next();) { Value p_18653 = t29064.now();
(void)(co_await Each{({ const Value t29065 = S44_18647; ({ Arr* t29066 = array(1); spread(t29066, ({ const Value t29067 = l_18648; ({ const Value t29068[] = {Value(function(w1853, "", 2, {S44_18647, p_18653}, 2))}; invoke(t29067, NM(16), SITE(18635), t29068, uint32_t(1)); }); })); const Value t29066r = invoke(t29065, NM(292), SITE(18636), t29066->a, uint32_t(t29066->n)); keep(t29066); t29066r; }); })});
}
(void)(co_await Each{({ const Value t29069 = S44_18647; ({ Arr* t29070 = array(1); spread(t29070, ({ const Value t29071 = l_18648; ({ const Value t29072[] = {Value(function(w1855, "", 2, {}, 2))}; invoke(t29071, NM(16), SITE(18637), t29072, uint32_t(1)); }); })); const Value t29070r = invoke(t29069, NM(292), SITE(18638), t29070->a, uint32_t(t29070->n)); keep(t29070); t29070r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawRoad 81925
Value f2261(Value c2_22021_p, Value box11_22022, Value world_22023, Value st6_22024) { Globals& G = *now_; Box* c2_22021 = box(c2_22021_p); Box* rests_22025 = box();
Box* w_22026 = box();
Box* mo_22028 = box();
Box* own9_22029 = box();
Box* vel_22030 = box();
Box* v_22031 = box();
Box* dz_22034 = box();
Box* RG_22035 = box();
Box* time_22036 = box();
Box* gone__22037 = box();
Box* turn8_22038 = box();
Box* land2_22039 = box();
Box* len3_22040 = box();
Box* k_22041 = box();
Box* f3_22042 = box();
Box* s2_22044 = box();
Box* bored_22046 = box();
Box* here3_22049 = box();
Box* eye5_22050 = box();
Box* H0_22051 = box();
Box* carX_22052 = box();
Box* yh_22054 = box();
Box* bot_22055 = box();
Box* right2_22056 = box();
Box* PX_22057 = box();
Box* PY_22058 = box();
Box* view10_22059 = box();
Box* sky3_22060 = box();
Box* sunEl_22061 = box();
Box* sunD_22062 = box();
Box* sunX_22063 = box();
Box* behind6_22064 = box();
Box* facing_22066 = box();
Box* doy_22068 = box();
Box* autumn2_22069 = box();
Box* bare6_22070 = box();
Box* snow2_22071 = box();
Box* white2_22073 = box();
Box* ra_22074 = box();
Box* rb_22075 = box();
Box* rt_22076 = box();
Box* here__22077 = box();
Box* L5_22079 = box();
Box* WX_22080 = box();
Box* SUN2_22081 = box();
Box* SOFT11_22082 = box();
Box* CASTS_22083 = box();
Box* ROW8_22084 = box();
Box* onGround_22085 = box();
Box* bore2_22086 = box();
Box* need3_22087 = box();
Box* lampK_22089 = box();
Box* highK_22090 = box();
Box* stopK_22091 = box();
Box* lamps4_22092 = box();
Box* glare2_22096 = box();
Box* hour_22097 = box();
Box* thick_22098 = box();
Box* win3_22101 = box();
Box* now4_22104 = box();
Box* LEAFS2_22107 = box();
Box* GOLDS_22108 = box();
Box* snowy7_22111 = box();
Box* frost_22112 = box();
Box* dry6_22113 = box();
Box* ground8_22115 = box();
Box* rock3_22116 = box();
Box* pale2_22117 = box();
Box* line10_22118 = box();
Box* airy2_22120 = box();
Box* tone3_22122 = box();
Box* smear_22123 = box();
Box* SP_22124 = box();
Box* dew_22125 = box();
Box* big4_22126 = box();
Box* note2_22127 = box();
Box* kit__22129 = box();
Box* keep4_22133 = box();
Box* water5_22138 = box();
Box* inTunnel_22139 = box();
Box* seaNow_22147 = box();
Box* FARS2_22152 = box();
Box* motor_22153 = box();
Box* X0_22157 = box();
Box* X1_22158 = box();
Box* LIT6_22164 = box();
Box* near15_22173 = box();
Box* tunnels_22175 = box();
Box* stations_22176 = box();
Box* stop2_22177 = box();
Box* blocked_22179 = box();
Box* clearOf_22180 = box();
Box* Y_22189 = box();
Box* B14_22190 = box();
Box* hot3_22273 = box();
Box* T6_22283 = box();
Box* out10_22284 = box();
Box* zMe_22285 = box();
Box* me_22286 = box();
Box* carY_22297 = box();
Box* myX_22298 = box();
Box* pitch_22299 = box();
Box* mine7_22303 = box();
Box* across4_22205 = box();
Box* lives_22242 = box();
Box* looks_22245 = box();
Box* folk4_22246 = box();
Box* stroll2_22247 = box();
Box* animal_22248 = box();
Box* herd_22250 = box();
Box* dust2_22251 = box();
Box* blinkOn_22252 = box();
Box* along4_22253 = box();
Box* board10_22277 = box();
Box* ride6_22290 = box();
Box* veh_22292 = box();
Box* headlamp_22294 = box();
across4_22205->v = Value(function(w2314, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 0));
Value forest_22212 = Value(function(w2327, "forest", 6, {world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(Y_22189), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(B14_22190), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(SP_22124), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 0));
Value fronts14_22225 = Value(function(w2368, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), world_22023, Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
Value trees4_22231 = Value(function(w2382, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), world_22023, Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(blocked_22179), 0), st6_22024, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22108), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(SUN2_22081), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(onGround_22085), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(CASTS_22083), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22107), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(sunD_22062), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(ROW8_22084), 0), Value(reinterpret_cast<uint64_t>(tunnels_22175), 0), Value(reinterpret_cast<uint64_t>(stations_22176), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(behind6_22064), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 0));
Value rested_22240 = Value(function(w2431, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0)}, 0));
lives_22242->v = Value(function(w2436, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22107), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), st6_22024, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(gone__22037), 0), Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 0));
looks_22245->v = Value(function(w2445, "looks", 1, {world_22023, Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 0));
folk4_22246->v = Value(function(w2447, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
stroll2_22247->v = Value(function(w2449, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
animal_22248->v = Value(function(w2450, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
herd_22250->v = Value(function(w2454, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
dust2_22251->v = Value(function(w2456, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024}, 0));
blinkOn_22252->v = Value(function(w2457, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22036), 0)}, 0));
along4_22253->v = Value(function(w2458, "along4", 3, {}, 0));
Value rail4_22269 = Value(function(w2488, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 0));
Value posts3_22275 = Value(function(w2507, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), world_22023, Value(reinterpret_cast<uint64_t>(blocked_22179), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(stop2_22177), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(hot3_22273), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(tunnels_22175), 0), Value(reinterpret_cast<uint64_t>(stations_22176), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(highK_22090), 0)}, 0));
board10_22277->v = Value(function(w2511, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 0));
Value laneTxt_22278 = Value(function(w2512, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 0));
Value sign4_22279 = Value(function(w2513, "sign4", 2, {world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(board10_22277), 0), st6_22024, Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
ride6_22290->v = Value(function(w2526, "ride6", 2, {world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(bore2_22086), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(onGround_22085), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(eye5_22050), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 0));
veh_22292->v = Value(function(w2528, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), world_22023, Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 0));
headlamp_22294->v = Value(function(w2541, "headlamp", 8, {world_22023, Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 0));
Value self2_22304 = Value(function(w2543, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(highK_22090), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(zMe_22285), 0), world_22023, Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(me_22286), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(myX_22298), 0), Value(reinterpret_cast<uint64_t>(carY_22297), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(stopK_22091), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(bored_22046), 0), st6_22024, Value(reinterpret_cast<uint64_t>(T6_22283), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(pitch_22299), 0), Value(reinterpret_cast<uint64_t>(mine7_22303), 0), Value(reinterpret_cast<uint64_t>(out10_22284), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(bore2_22086), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(onGround_22085), 0), Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(eye5_22050), 0)}, 0));
const Value t35769 = box11_22022; needObject(t35769); w_22026->v = get(t35769, NM(4), SITE(22819)); Value h4_22027 = get(t35769, NM(140), SITE(22820)); mo_22028->v = (truthy(({ Value t35771; t35771 = ({ const Value t35772 = get(st6_22024, NM(1452), SITE(22822)); if (t35772.none()) goto L35770; get(t35772, NM(220), SITE(22823)); }); L35770: t35771; })) ? get(st6_22024, NM(1452), SITE(22821)) : null); own9_22029->v = get(st6_22024, NM(103), SITE(22824)); vel_22030->v = ({ const Value t35773 = get(st6_22024, NM(296), SITE(22825)); truthy(t35773) ? t35773 : Value(0.0); }); v_22031->v = Value(std::fabs(num(vel_22030->v))); Value off3_22032 = ({ const Value t35774 = get(st6_22024, NM(442), SITE(22826)); truthy(t35774) ? t35774 : Value(0.0); }); Value nearer_22033 = ({ const Value t35775 = get(st6_22024, NM(450), SITE(22827)); truthy(t35775) ? t35775 : Value(0.0); }); dz_22034->v = Value((num(add(off3_22032, (truthy(mo_22028->v) ? get(mo_22028->v, NM(158), SITE(22828)) : Value(0.0)))) - num(nearer_22033))); RG_22035->v = get(get(world_22023, NM(104), SITE(22829)), NM(675), SITE(22830)); time_22036->v = ({ const Value t35776 = get(st6_22024, NM(502), SITE(22831)); truthy(t35776) ? t35776 : Value(0.0); }); gone__22037->v = ({ const Value t35779 = ({ const Value t35778 = world_22023; Value t35777 = get(t35778, NM(1135), SITE(22832)); if (!truthy(t35777)) { t35777 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t35778, NM(1135), t35777, SITE(22833)); } t35777; }); ({ const Value t35780[] = {({ const Value t35781 = get(st6_22024, NM(502), SITE(22834)); truthy(t35781) ? t35781 : Value(0.0); })}; invoke(t35779, NM(428), SITE(22835), t35780, uint32_t(1)); }); }); turn8_22038->v = Value(function(w2570, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22037), 0)}, 2)); land2_22039->v = ({ const Value t35782 = global(NM(50), SITE(22836)); ({ const Value t35783[] = {({ const Value t35784[] = {world_22023}; call(G.landOf_2667, undefined, t35784, uint32_t(1)); }), made(SHAPE(424), {({ const Value t35785 = get(st6_22024, NM(502), SITE(22837)); truthy(t35785) ? t35785 : Value(0.0); })})}; invoke(t35782, NM(55), SITE(22838), t35783, uint32_t(2)); }); }); len3_22040->v = ({ const Value t35786 = get(st6_22024, NM(85), SITE(22839)); truthy(t35786) ? t35786 : Value(4.5); }); k_22041->v = Value(({ Value t35792 = ({ const Value t35790 = get(st6_22024, NM(188), SITE(22840)); truthy(t35790) ? t35790 : Value(({ Value t35788 = ({ const Value t35787[] = {Value((num(w_22026->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35787, uint32_t(3)); }); double t35789 = (num(h4_22027) / 11.5); Jmin(Jmin(num(t35788), t35789), ((num(w_22026->v) * 0.5) / num(len3_22040->v))); })); }); (num(t35792) * num(({ const Value t35791 = get(st6_22024, NM(1453), SITE(22841)); truthy(t35791) ? t35791 : Value(1.0); }))); })); f3_22042->v = Value((num(k_22041->v) * num(G.D5_2623))); double aim3_22043 = (num(({ Value t35793 = G.D5_2623; add(t35793, (truthy(mo_22028->v) ? get(mo_22028->v, NM(158), SITE(22842)) : Value(0.0))); })) - num(nearer_22033)); s2_22044->v = ({ double t35800 = ({ double t35798 = (num(own9_22029->v) - num((truthy(mo_22028->v) ? ({ Value t35796 = ({ const Value t35794 = mo_22028->v; ({ const Value t35795[] = {w_22026->v, Value((num(f3_22042->v) / aim3_22043))}; invoke(t35794, NM(1454), SITE(22843), t35795, uint32_t(2)); }); }); add(t35796, Value((num(get(mo_22028->v, NM(557), SITE(22844))) / num(k_22041->v)))); }) : Value(0.0)))); (t35798 + ((((0.5 - num(({ const Value t35797 = get(st6_22024, NM(81), SITE(22845)); truthy(t35797) ? t35797 : Value(0.34); }))) * num(w_22026->v)) * aim3_22043) / num(f3_22042->v))); }); add(Value(t35800), ({ const Value t35799 = get(st6_22024, NM(256), SITE(22846)); truthy(t35799) ? t35799 : Value(0.0); })); });
Value place9_22045 = ({ const Value t35801 = world_22023; ({ const Value t35802[] = {own9_22029->v, get(st6_22024, NM(174), SITE(22847))}; invoke(t35801, NM(81), SITE(22848), t35802, uint32_t(2)); }); }); bored_22046->v = get(place9_22045, NM(720), SITE(22849)); Value beside8_22047 = ({ const Value t35804 = bored_22046->v; !truthy(t35804) ? t35804 : (({ double t35803 = (num(own9_22029->v) - num(get(bored_22046->v, NM(103), SITE(22852)))); (t35803 < (num(get(bored_22046->v, NM(101), SITE(22853))) - num(own9_22029->v))); }) ? Value((num(get(bored_22046->v, NM(103), SITE(22850))) - 1.0)) : add(get(bored_22046->v, NM(101), SITE(22851)), Value(1.0))); }); Value deep4_22048 = ({ const Value t35808 = ({ const Value t35806 = bored_22046->v; !truthy(t35806) ? t35806 : Value((({ Value t35805 = get(st6_22024, NM(103), SITE(22854)); (num(t35805) - num(get(bored_22046->v, NM(103), SITE(22855)))); }) > 40.0)); }); !truthy(t35808) ? t35808 : Value((({ Value t35807 = get(bored_22046->v, NM(101), SITE(22856)); (num(t35807) - num(get(st6_22024, NM(103), SITE(22857)))); }) > 50.0)); }); here3_22049->v = (truthy(({ const Value t35814 = ({ const Value t35813 = ({ const Value t35812 = bored_22046->v; !truthy(t35812) ? t35812 : Value(!truthy(deep4_22048)); }); !truthy(t35813) ? t35813 : Value(!truthy(get(st6_22024, NM(1455), SITE(22860)))); }); !truthy(t35814) ? t35814 : Value(!truthy(get(bored_22046->v, NM(102), SITE(22861)))); })) ? ({ const Value t35809[] = {place9_22045, ({ const Value t35810 = world_22023; ({ const Value t35811[] = {beside8_22047, get(st6_22024, NM(174), SITE(22858))}; invoke(t35810, NM(81), SITE(22859), t35811, uint32_t(2)); }); })}; call(G.airOf_2689, undefined, t35809, uint32_t(2)); }) : place9_22045); eye5_22050->v = ({ const Value t35818 = ({ Value t35816; t35816 = ({ const Value t35817 = get(get(world_22023, NM(104), SITE(22862)), NM(1456), SITE(22863)); if (t35817.none()) goto L35815; get(t35817, NM(287), SITE(22864)); }); L35815: t35816; }); truthy(t35818) ? t35818 : get(G.CAM_2619, NM(287), SITE(22865)); }); H0_22051->v = ({ Value t35819 = add(get(here3_22049->v, NM(42), SITE(22866)), eye5_22050->v); add(t35819, Value((truthy(mo_22028->v) ? (num(get(mo_22028->v, NM(558), SITE(22867))) / num(k_22041->v)) : 0.0))); }); carX_22052->v = ({ Value t35822 = ({ Value t35820 = get(box11_22022, NM(7), SITE(22868)); add(t35820, Value((num(w_22026->v) / 2.0))); }); add(t35822, ({ const Value t35821 = get(st6_22024, NM(971), SITE(22869)); truthy(t35821) ? t35821 : Value(0.0); })); }); Value roadY_22053 = ({ Value t35828 = get(box11_22022, NM(8), SITE(22870)); add(t35828, Value((num(h4_22027) * num(({ const Value t35827 = ({ const Value t35826 = get(st6_22024, NM(433), SITE(22871)); truthy(t35826) ? t35826 : ({ Value t35824; t35824 = ({ const Value t35825 = get(get(world_22023, NM(104), SITE(22872)), NM(1456), SITE(22873)); if (t35825.none()) goto L35823; get(t35825, NM(433), SITE(22874)); }); L35823: t35824; }); }); truthy(t35827) ? t35827 : Value(0.8); }))))); }); yh_22054->v = Value((num(roadY_22053) - (num(k_22041->v) * num(eye5_22050->v)))); bot_22055->v = ({ Value t35830 = add(get(box11_22022, NM(8), SITE(22875)), h4_22027); add(t35830, ({ const Value t35829 = get(box11_22022, NM(394), SITE(22876)); truthy(t35829) ? t35829 : Value(0.0); })); }); right2_22056->v = add(get(box11_22022, NM(7), SITE(22877)), w_22026->v);
PX_22057->v = Value(function(w2571, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0)}, 2)); PY_22058->v = Value(function(w2572, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0)}, 2)); view10_22059->v = ({ const Value t35833 = get(st6_22024, NM(603), SITE(22878)); !t35833.none() ? t35833 : Value((num(({ const Value t35831 = world_22023; ({ const Value t35832[] = {s2_22044->v}; invoke(t35831, NM(694), SITE(22879), t35832, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22060->v = ({ const Value t35835 = (({ Value t35834 = get(st6_22024, NM(603), SITE(22880)); equal(t35834, ({ 0.0; undefined; })); }) ? G.swing_2605 : G.real_2606); ({ const Value t35836[] = {({ const Value t35837 = world_22023; ({ const Value t35838[] = {get(st6_22024, NM(174), SITE(22881))}; invoke(t35837, NM(602), SITE(22882), t35838, uint32_t(1)); }); }), view10_22059->v}; call(t35835, undefined, t35836, uint32_t(2)); }); }); sunEl_22061->v = Value(({ Value t35839 = get(get(sky3_22060->v, NM(575), SITE(22883)), NM(605), SITE(22884)); (num(t35839) / G.RAD8_2618); }));
sunD_22062->v = ({ const Value t35840 = Value(function(w2573, "", 1, {}, 2)); ({ const Value t35841[] = {Value((num(get(get(sky3_22060->v, NM(575), SITE(22885)), NM(608), SITE(22886))) - num(view10_22059->v)))}; call(t35840, undefined, t35841, uint32_t(1)); }); }); sunX_22063->v = ({ Value t35844 = ({ Value t35842 = get(box11_22022, NM(7), SITE(22887)); add(t35842, Value((num(w_22026->v) / 2.0))); }); add(t35844, Value((num(f3_22042->v) * num((truthy(get(st6_22024, NM(15), SITE(22888))) ? sunD_22062->v : Value(std::tan(num(({ const Value t35843[] = {sunD_22062->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35843, uint32_t(3)); }))))))))); }); behind6_22064->v = ((std::fabs(num(sunD_22062->v)) > 1.57) ? ({ const Value t35845[] = {Value(std::fabs(std::sin(num(sunD_22062->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t35845, uint32_t(3)); }) : Value(1.0)); facing_22066->v = Value((1.0 - num(({ const Value t35846[] = {Value(std::fabs(num(sunD_22062->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t35846, uint32_t(3)); }))));
doy_22068->v = Value(Jmod(num(({ Value t35847 = get(world_22023, NM(629), SITE(22889)); add(t35847, Value((num(get(st6_22024, NM(174), SITE(22890))) / 24.0))); })), 365.0)); autumn2_22069->v = Value((truthy(get(get(world_22023, NM(104), SITE(22891)), NM(1457), SITE(22892))) ? 0.0 : ({ Value t35850 = ({ const Value t35848[] = {doy_22068->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t35848, uint32_t(3)); }); (num(t35850) * (1.0 - num(({ const Value t35849[] = {doy_22068->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t35849, uint32_t(3)); })))); }))); bare6_22070->v = Value((truthy(get(get(world_22023, NM(104), SITE(22893)), NM(1457), SITE(22894))) ? 0.0 : ({ Value t35853 = ({ const Value t35851[] = {doy_22068->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t35851, uint32_t(3)); }); Jmax(num(t35853), (1.0 - num(({ const Value t35852[] = {doy_22068->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t35852, uint32_t(3)); })))); })));
snow2_22071->v = ({ const Value t35854[] = {get(world_22023, NM(104), SITE(22895)), doy_22068->v}; call(G.snowAt_1477, undefined, t35854, uint32_t(2)); }); double cap5_22072 = Jmin(num(snow2_22071->v), num(({ const Value t35855 = get(get(world_22023, NM(104), SITE(22896)), NM(858), SITE(22897)); truthy(t35855) ? t35855 : Value(9000000000.0); }))); white2_22073->v = Value(({ double t35863 = ({ Value t35858 = ({ const Value t35856[] = {get(here3_22049->v, NM(42), SITE(22898)), Value((num(snow2_22071->v) - 160.0)), add(snow2_22071->v, Value(120.0))}; call(G.ease_267, undefined, t35856, uint32_t(3)); }); (num(t35858) * (1.0 - num(({ const Value t35857[] = {get(here3_22049->v, NM(490), SITE(22899)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t35857, uint32_t(3)); })))); }); Jmax(t35863, num(({ const Value t35862 = get(here3_22049->v, NM(1063), SITE(22900)); !t35862.none() ? t35862 : Value(({ Value t35861 = ({ const Value t35859[] = {get(here3_22049->v, NM(489), SITE(22901)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t35859, uint32_t(3)); }); (num(t35861) * num(({ const Value t35860[] = {Value((1.6 - num(get(here3_22049->v, NM(490), SITE(22902))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t35860, uint32_t(3)); }))); })); }))); }));
const Value t35866 = listOf(({ const Value t35864 = world_22023; ({ const Value t35865[] = {s2_22044->v}; invoke(t35864, NM(684), SITE(22903), t35865, uint32_t(1)); }); })); ra_22074->v = element(t35866, 0.0); rb_22075->v = element(t35866, 1.0); rt_22076->v = element(t35866, 2.0); here__22077->v = (truthy(bored_22046->v) ? ({ const Value t35867 = world_22023; ({ const Value t35868[] = {beside8_22047, get(st6_22024, NM(174), SITE(22904))}; invoke(t35867, NM(81), SITE(22905), t35868, uint32_t(2)); }); }) : here3_22049->v);
L5_22079->v = ({ const Value t35869 = get(land2_22039->v, NM(133), SITE(22906)); ({ const Value t35870[] = {made(SHAPE(425), {get(st6_22024, NM(15), SITE(22907)), sunEl_22061->v, ({ const Value t35871 = Value(function(w2577, "", 1, {}, 2)); ({ const Value t35872[] = {Value((num(get(get(sky3_22060->v, NM(575), SITE(22908)), NM(608), SITE(22909))) - num(view10_22059->v)))}; call(t35871, undefined, t35872, uint32_t(1)); }); }), ({ const Value t35873[] = {sky3_22060->v}; call(G.halfOf2_2607, undefined, t35873, uint32_t(1)); }), Value((less(get(get(sky3_22060->v, NM(606), SITE(22914)), NM(605), SITE(22915)), Value(0.0), 1) ? ({ Value t35875 = get(get(sky3_22060->v, NM(606), SITE(22910)), NM(66), SITE(22911)); (num(t35875) * num(({ const Value t35874[] = {get(get(sky3_22060->v, NM(606), SITE(22912)), NM(605), SITE(22913)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t35874, uint32_t(3)); }))); }) : 0.0)), get(st6_22024, NM(174), SITE(22916)), get(world_22023, NM(492), SITE(22917)), Value(({ Value t35881 = get(here__22077->v, NM(533), SITE(22918)); (num(t35881) * (1.0 - (0.5 * num(({ const Value t35876[] = {({ Value t35878; t35878 = ({ const Value t35880 = get(({ const Value t35879[] = {world_22023}; call(G.heavenOf_2335, undefined, t35879, uint32_t(1)); }), NM(329), SITE(22919)); if (t35880.none()) goto L35877; get(t35880, NM(60), SITE(22920)); }); L35877: t35878; })}; call(G.openOf_2299, undefined, t35876, uint32_t(1)); }))))); })), get(here__22077->v, NM(641), SITE(22921)), get(here__22077->v, NM(489), SITE(22922)), get(here__22077->v, NM(534), SITE(22923)), get(here__22077->v, NM(754), SITE(22924)), get(here__22077->v, NM(531), SITE(22925)), get(here__22077->v, NM(532), SITE(22926)), get(here__22077->v, NM(359), SITE(22927)), ({ const Value t35882[] = {here__22077->v}; call(G.heavyOf_2395, undefined, t35882, uint32_t(1)); }), (({ Value t35885 = get(here__22077->v, NM(1368), SITE(22930)); equal(t35885, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35883[] = {Value(({ double t35884 = (num(get(here__22077->v, NM(1368), SITE(22928))) * 0.8); (t35884 + (num(get(here__22077->v, NM(1458), SITE(22929))) * 0.6)); }))}; call(G.clamp4_264, undefined, t35883, uint32_t(1)); })), get(here__22077->v, NM(1102), SITE(22931)), ({ const Value t35886[] = {world_22023, s2_22044->v, get(st6_22024, NM(174), SITE(22932)), Value((num(get(get(sky3_22060->v, NM(575), SITE(22933)), NM(608), SITE(22934))) - num(view10_22059->v))), sunEl_22061->v, here__22077->v}; call(G.spotOf_2665, undefined, t35886, uint32_t(6)); }), white2_22073->v, f2576(TX(492), RG_22035, ra_22074, rt_22076, rb_22075), f2576(TX(1799), RG_22035, ra_22074, rt_22076, rb_22075), Value(((num(w_22026->v) / 2.0) / num(f3_22042->v))), Value(((num(yh_22054->v) - num(get(box11_22022, NM(8), SITE(22935)))) / num(f3_22042->v))), (truthy(get(get(world_22023, NM(104), SITE(22941)), NM(708), SITE(22942))) ? ({ const Value t35887 = get(world_22023, NM(104), SITE(22936)); ({ const Value t35888[] = {ra_22074->v, rb_22075->v, rt_22076->v, s2_22044->v, world_22023, get(st6_22024, NM(174), SITE(22937))}; invoke(t35887, NM(708), SITE(22938), t35888, uint32_t(6)); }); }) : get(get(world_22023, NM(104), SITE(22939)), NM(189), SITE(22940)))})}; invoke(t35869, NM(75), SITE(22943), t35870, uint32_t(1)); }); }); WX_22080->v = f2034(world_22023, here3_22049->v, L5_22079->v, time_22036->v, s2_22044->v);
SUN2_22081->v = ({ Value t35890 = get(L5_22079->v, NM(234), SITE(22944)); f433(t35890, ({ const Value t35889[] = {Value(4.5), Value(7.5), get(L5_22079->v, NM(1439), SITE(22945))}; call(G.mix3_265, undefined, t35889, uint32_t(3)); })); }); SOFT11_22082->v = f428(here__22077->v, Value((truthy(get(get(world_22023, NM(104), SITE(22946)), NM(1064), SITE(22947))) ? 1.0 : 0.0))); CASTS_22083->v = Value(array()); ROW8_22084->v = Value(object()); onGround_22085->v = Value(function(w2578, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), world_22023}, 2));
bore2_22086->v = ({ const Value t35893 = ({ const Value t35891 = world_22023; ({ const Value t35892[] = {Value((num(own9_22029->v) - 40.0)), add(own9_22029->v, Value(4.0)), TX(61)}; invoke(t35891, NM(100), SITE(22948), t35892, uint32_t(3)); }); }); ({ const Value t35894[] = {Value(function(w2579, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22029), 0)}, 2)), Value(0.0)}; invoke(t35893, NM(132), SITE(22949), t35894, uint32_t(2)); }); }); need3_22087->v = Value(({ Value t35899 = ({ const Value t35895[] = {get(here3_22049->v, NM(489), SITE(22950)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t35895, uint32_t(3)); }); Value t35900 = ({ const Value t35896[] = {get(L5_22079->v, NM(1246), SITE(22951)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t35896, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t35899), num(t35900)), num(({ const Value t35897[] = {({ const Value t35898 = get(here3_22049->v, NM(534), SITE(22952)); truthy(t35898) ? t35898 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t35897, uint32_t(3)); }))), num(bore2_22086->v)); })); double auto3_22088 = Jmax(num(({ const Value t35901[] = {get(L5_22079->v, NM(630), SITE(22953)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2590, undefined, t35901, uint32_t(5)); })), num(need3_22087->v)); lampK_22089->v = (truthy(({ const Value t35905 = get(st6_22024, NM(197), SITE(22958)); !truthy(t35905) ? t35905 : Value(({ Value t35904 = get(get(st6_22024, NM(197), SITE(22959)), NM(433), SITE(22960)); !equal(t35904, ({ 0.0; undefined; })); })); })) ? ({ const Value t35902[] = {get(get(st6_22024, NM(197), SITE(22954)), NM(433), SITE(22955))}; call(G.clamp4_264, undefined, t35902, uint32_t(1)); }) : Value((({ Value t35903 = get(st6_22024, NM(98), SITE(22957)); equal(t35903, ({ 0.0; undefined; })); }) ? auto3_22088 : num(get(st6_22024, NM(98), SITE(22956)))))); highK_22090->v = ({ const Value t35906[] = {({ const Value t35910 = ({ Value t35908; t35908 = ({ const Value t35909 = get(st6_22024, NM(197), SITE(22961)); if (t35909.none()) goto L35907; get(t35909, NM(227), SITE(22962)); }); L35907: t35908; }); truthy(t35910) ? t35910 : Value(0.0); })}; call(G.clamp4_264, undefined, t35906, uint32_t(1)); }); stopK_22091->v = ({ const Value t35911[] = {({ const Value t35915 = ({ Value t35913; t35913 = ({ const Value t35914 = get(st6_22024, NM(197), SITE(22963)); if (t35914.none()) goto L35912; get(t35914, NM(392), SITE(22964)); }); L35912: t35913; }); truthy(t35915) ? t35915 : Value(0.0); })}; call(G.clamp4_264, undefined, t35911, uint32_t(1)); }); lamps4_22092->v = Value((less(lampK_22089->v, Value(0.02), 1) || less(highK_22090->v, Value(0.02), 1))); Value dim__22093 = ({ const Value t35918 = ({ const Value t35916 = world_22023; ({ const Value t35917[] = {Value((num(own9_22029->v) - 40.0)), add(own9_22029->v, Value(4.0)), TX(61)}; invoke(t35916, NM(100), SITE(22965), t35917, uint32_t(3)); }); }); ({ const Value t35919[] = {Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22029), 0)}, 2)), Value(0.0)}; invoke(t35918, NM(132), SITE(22966), t35919, uint32_t(2)); }); }); Value ground__22094 = ({ const Value t35920 = L5_22079->v; ({ const Value t35921[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t35920, NM(193), SITE(22967), t35921, uint32_t(1)); }); }); double beam__22095 = ({ Value t35925 = get(L5_22079->v, NM(563), SITE(22968)); Jmax(num(t35925), (0.72 * (1.0 - num(({ const Value t35922[] = {Value((num(({ Value t35924 = ({ Value t35923 = element(ground__22094, 0.0); add(t35923, element(ground__22094, 1.0)); }); add(t35924, element(ground__22094, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t35922, uint32_t(3)); }))))); }); glare2_22096->v = ({ const Value t35926[] = {Value(beam__22095), Value(Jmax(beam__22095, 0.4)), Value((num(bore2_22086->v) * num(dim__22093)))}; call(G.mix3_265, undefined, t35926, uint32_t(3)); }); hour_22097->v = Value(Jmod((Jmod(num(get(st6_22024, NM(174), SITE(22969))), 24.0) + 24.0), 24.0)); thick_22098->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22049->v, NM(531), SITE(22970))))) * 55.0)))); win3_22101->v = get(L5_22079->v, NM(154), SITE(22971));
(void)({ const Value t35927 = hour_22097->v; set(L5_22079->v, NM(488), t35927, SITE(22972)); t35927; });
(void)({ const Value t35932 = ({ const Value t35928[] = {get(get(world_22023, NM(104), SITE(22973)), NM(80), SITE(22974)), doy_22068->v, sunEl_22061->v, here3_22049->v, ({ const Value t35929[] = {({ const Value t35930 = get(element(RG_22035->v, ra_22074->v), NM(702), SITE(22975)); truthy(t35930) ? t35930 : Value(0.0); }), ({ const Value t35931 = get(element(RG_22035->v, rb_22075->v), NM(702), SITE(22976)); truthy(t35931) ? t35931 : Value(0.0); }), rt_22076->v}; call(G.mix3_265, undefined, t35929, uint32_t(3)); })}; call(G.lushOf_1508, undefined, t35928, uint32_t(5)); }); set(L5_22079->v, NM(1459), t35932, SITE(22977)); t35932; });

Value rill_22103 = ({ const Value t35937 = ({ Value t35934; t35934 = ({ const Value t35936 = ({ const Value t35935 = get(element(RG_22035->v, ra_22074->v), NM(701), SITE(22978)); truthy(t35935) ? t35935 : get(element(RG_22035->v, rb_22075->v), NM(701), SITE(22979)); }); if (t35936.none()) goto L35933; get(t35936, NM(702), SITE(22980)); }); L35933: t35934; }); truthy(t35937) ? t35937 : Value(0.0); }); now4_22104->v = Value(function(w2584, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22068), 0)}, 2)); LEAFS2_22107->v = (truthy(get(get(world_22023, NM(104), SITE(22985)), NM(1460), SITE(22986))) ? ({ const Value t35938 = get(world_22023, NM(104), SITE(22981)); ({ const Value t35939[] = {get(land2_22039->v, NM(1067), SITE(22982)), doy_22068->v}; invoke(t35938, NM(1460), SITE(22983), t35939, uint32_t(2)); }); }) : get(land2_22039->v, NM(1067), SITE(22984))); GOLDS_22108->v = get(land2_22039->v, NM(1107), SITE(22987)); Value MATS_22109 = get(land2_22039->v, NM(559), SITE(22988)); Value SNOW2_22110 = ({ const Value t35940 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t35941[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2))}; invoke(t35940, NM(16), SITE(22989), t35941, uint32_t(1)); }); }); snowy7_22111->v = (less(white2_22073->v, Value(0.01), 1) ? ({ const Value t35942[] = {({ const Value t35943[] = {get(L5_22079->v, NM(104), SITE(22990)), SNOW2_22110, Value(({ double t35944 = (0.22 + (0.16 * num(get(L5_22079->v, NM(606), SITE(22991))))); (t35944 + (0.62 * num(get(L5_22079->v, NM(576), SITE(22992))))); }))}; call(G.mixc3_2555, undefined, t35943, uint32_t(3)); }), ({ const Value t35945[] = {get(L5_22079->v, NM(13), SITE(22993)), get(L5_22079->v, NM(579), SITE(22994)), Value(0.6)}; call(G.mixc3_2555, undefined, t35945, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22079->v, NM(576), SITE(22995))))))}; call(G.mixc3_2555, undefined, t35942, uint32_t(3)); }) : null); frost_22112->v = Value(function(w2588, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0)}, 2)); dry6_22113->v = Value(function(w2589, "dry6", 1, {world_22023, Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2));
Value hill2_22114 = (truthy(({ const Value t35951 = get(element(RG_22035->v, ra_22074->v), NM(1461), SITE(23001)); truthy(t35951) ? t35951 : get(element(RG_22035->v, rb_22075->v), NM(1461), SITE(23002)); })) ? f2588(f2583(({ const Value t35946 = L5_22079->v; ({ const Value t35947[] = {({ const Value t35948[] = {f2584(({ const Value t35949 = get(element(RG_22035->v, ra_22074->v), NM(1461), SITE(22996)); truthy(t35949) ? t35949 : get(element(RG_22035->v, ra_22074->v), NM(640), SITE(22997)); }), doy_22068), f2584(({ const Value t35950 = get(element(RG_22035->v, rb_22075->v), NM(1461), SITE(22998)); truthy(t35950) ? t35950 : get(element(RG_22035->v, rb_22075->v), NM(640), SITE(22999)); }), doy_22068), rt_22076->v}; call(G.mixc3_2555, undefined, t35948, uint32_t(3)); })}; invoke(t35946, NM(193), SITE(23000), t35947, uint32_t(1)); }); }), L5_22079), Value(0.7), snowy7_22111, white2_22073) : null); ground8_22115->v = f2588(f2583(({ const Value t35952 = L5_22079->v; ({ const Value t35953[] = {f2589(f2585(TX(1079), now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068), world_22023, bare6_22070, doy_22068, here3_22049)}; invoke(t35952, NM(193), SITE(23003), t35953, uint32_t(1)); }); }), L5_22079), Value(1.08), snowy7_22111, white2_22073); rock3_22116->v = f2588(({ const Value t35954 = L5_22079->v; ({ const Value t35955[] = {f2585(TX(1966), now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068)}; invoke(t35954, NM(193), SITE(23004), t35955, uint32_t(1)); }); }), Value(0.35), snowy7_22111, white2_22073); pale2_22117->v = ({ const Value t35956[] = {get(L5_22079->v, NM(49), SITE(23005)), G.WHITE10_2631, Value((0.12 * num(get(L5_22079->v, NM(576), SITE(23006)))))}; call(G.mixc3_2555, undefined, t35956, uint32_t(3)); }); line10_22118->v = ({ const Value t35957[] = {({ const Value t35958[] = {ground8_22115->v, ({ const Value t35959 = L5_22079->v; ({ const Value t35960[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t35959, NM(193), SITE(23007), t35960, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t35958, uint32_t(3)); }), G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t35957, uint32_t(3)); }); Value line__22119 = (truthy(get(get(world_22023, NM(104), SITE(23008)), NM(1064), SITE(23009))) ? ({ const Value t35961[] = {line10_22118->v, pale2_22117->v, Value(0.42)}; call(G.mixc3_2555, undefined, t35961, uint32_t(3)); }) : line10_22118->v);
airy2_22120->v = Value(function(w2590, "airy2", 1, {st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); tone3_22122->v = Value(function(w2592, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); smear_22123->v = Value((num(v_22031->v) * 0.03));
SP_22124->v = Value(G.STEP7_2625);
dew_22125->v = Value((truthy(get(here3_22049->v, NM(720), SITE(23011))) ? 0.0 : ({ double t35965 = (1.0 - num(f2576(TX(1967), RG_22035, ra_22074, rt_22076, rb_22075))); (t35965 * num(({ const Value t35962[] = {({ Value t35964 = f2247(made(SHAPE(426), {L5_22079->v, here3_22049->v, world_22023, st6_22024, RG_22035->v})); add(t35964, Value((0.8 * num(({ const Value t35963 = get(here3_22049->v, NM(1277), SITE(23010)); truthy(t35963) ? t35963 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t35962, uint32_t(1)); }))); })));
(void)({ const Value t35966 = land2_22039->v; ({ const Value t35967[] = {s2_22044->v}; invoke(t35966, NM(1462), SITE(23012), t35967, uint32_t(1)); }); });
if (!truthy(get(st6_22024, NM(1455), SITE(23013)))) {
(void)({ const Value t35968 = land2_22039->v; ({ const Value t35969[] = {f3_22042->v}; invoke(t35968, NM(188), SITE(23014), t35969, uint32_t(1)); }); });
}
(void)({ const Value t35970 = c2_22021->v; invoke(t35970, NM(35), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35971 = c2_22021->v; invoke(t35971, NM(119), SITE(23016), nullptr, uint32_t(0)); });
(void)({ const Value t35972 = c2_22021->v; ({ const Value t35973[] = {get(box11_22022, NM(7), SITE(23017)), get(box11_22022, NM(8), SITE(23018)), w_22026->v, Value((num(bot_22055->v) - num(get(box11_22022, NM(8), SITE(23019)))))}; invoke(t35972, NM(120), SITE(23020), t35973, uint32_t(4)); }); });
(void)({ const Value t35974 = c2_22021->v; invoke(t35974, NM(121), SITE(23021), nullptr, uint32_t(0)); });
(void)({ const Value t35975 = TX(225); set(c2_22021->v, NM(303), t35975, SITE(23022)); t35975; });
(void)({ const Value t35976 = TX(241); set(c2_22021->v, NM(325), t35976, SITE(23023)); t35976; });
big4_22126->v = Value(function(w2593, "big4", 3, {st6_22024, Value(reinterpret_cast<uint64_t>(f3_22042), 0)}, 2));
note2_22127->v = null; Value CLOD2_22128 = null; kit__22129->v = null;

Value STILL2_22131 = (((!truthy(get(st6_22024, NM(1455), SITE(23026))) && (!truthy(get(st6_22024, NM(382), SITE(23027))) || equal(get(st6_22024, NM(382), SITE(23028)), TX(1968)))) && !truthy(get(st6_22024, NM(1390), SITE(23029)))) ? ({ const Value t35978 = land2_22039->v; Value t35977 = get(t35978, NM(1463), SITE(23024)); if (!truthy(t35977)) { t35977 = construct(G.Stills_2613, nullptr, uint32_t(0)); set(t35978, NM(1463), t35977, SITE(23025)); } t35977; }) : null);
if (truthy(STILL2_22131)) {
{
Value q2_24683 = ({ const Value t35979 = c2_22021->v; invoke(t35979, NM(548), SITE(23030), nullptr, uint32_t(0)); }); Value p_24684 = ({ const Value t35980 = L5_22079->v; ({ const Value t35981[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t35980, NM(193), SITE(23031), t35981, uint32_t(1)); }); });
(void)({ const Value t35982 = STILL2_22131; ({ const Value t35983[] = {(less(({ Value t35990; t35990 = ({ const Value t35991 = q2_24683; if (t35991.none()) goto L35989; get(t35991, NM(60), SITE(23035)); }); L35989: t35990; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t35984 = get(global(NM(421), SITE(23032)), NM(422), SITE(23033)); truthy(t35984) ? t35984 : Value(1.0); })))) : ({ const Value t35988 = ({ Value t35986; t35986 = ({ const Value t35987 = q2_24683; if (t35987.none()) goto L35985; get(t35987, NM(60), SITE(23034)); }); L35985: t35986; }); truthy(t35988) ? t35988 : Value(1.0); })), ({ Arr* t35992 = array(12); spread(t35992, p_24684); spread(t35992, get(L5_22079->v, NM(104), SITE(23036))); spread(t35992, get(L5_22079->v, NM(579), SITE(23037))); spread(t35992, get(L5_22079->v, NM(57), SITE(23038))); t35992->push(Value((num(get(L5_22079->v, NM(65), SITE(23039))) * 200.0))); t35992->push(Value((num(get(L5_22079->v, NM(1439), SITE(23040))) * 120.0))); t35992->push(Value((num(({ const Value t35993 = get(L5_22079->v, NM(271), SITE(23041)); truthy(t35993) ? t35993 : Value(0.0); })) * 50.0))); t35992->push(Value((num(white2_22073->v) * 200.0))); t35992->push(Value((num(hour_22097->v) * 100.0))); t35992->push(Value((num(get(L5_22079->v, NM(563), SITE(23042))) * 60.0))); t35992->push(Value((num(({ const Value t35994 = get(L5_22079->v, NM(1464), SITE(23043)); truthy(t35994) ? t35994 : Value(0.0); })) * 100.0))); t35992->push(Value((({ double t35995 = (num(sunX_22063->v) - num(carX_22052->v)); (t35995 * num(get(L5_22079->v, NM(1439), SITE(23044)))); }) * 0.1))); Value{t35992}; })}; invoke(t35982, NM(1285), SITE(23045), t35983, uint32_t(2)); }); });
}
}
Value still_2_22132 = Value(function(w2595, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2));
keep4_22133->v = Value(function(w2605, "keep4", 7, {STILL2_22131, Value(reinterpret_cast<uint64_t>(c2_22021), 0), still_2_22132, box11_22022, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2));
Value seaAt_22135 = Value(function(w2610, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), world_22023, Value(reinterpret_cast<uint64_t>(RG_22035), 0)}, 2));
Box* coasts_22136 = box(get(land2_22039->v, NM(1465), SITE(23046)));
if ((!truthy(coasts_22136->v) || (std::fabs((num(get(coasts_22136->v, NM(103), SITE(23047))) - num(s2_22044->v))) > 6000.0))) {
{
double S03_24731 = (std::floor((num(s2_22044->v) / 150.0)) * 150.0); Value l_24732 = Value(array()); Value gaps_24733 = Value(array()); bool first4_24734 = f2609(Value((S03_24731 - 42000.0)), world_22023, RG_22035);
bool was_24735 = first4_24734;
{ double q2_24736 = (S03_24731 - 41850.0);
for (; (q2_24736 <= (S03_24731 + 42000.0)); (void)(q2_24736 = (q2_24736 + 150.0))) {
{
bool on14_24737 = f2609(Value(q2_24736), world_22023, RG_22035);
if (!(on14_24737 == was_24735)) {
{
double a2_24738 = (q2_24736 - 150.0); double b_24739 = q2_24736;
{ double i_24740 = 0.0;
for (; (i_24740 < 8.0); (i_24740 = (i_24740 + 1.0))) {
{
double m3_24741 = (({ double t35998 = a2_24738; (t35998 + b_24739); }) / 2.0);
if (({ bool t35999 = f2609(Value(m3_24741), world_22023, RG_22035); (t35999 == was_24735); })) { (void)(a2_24738 = m3_24741);
 } else { (void)(b_24739 = m3_24741);
 }
}
} }
if (truthy(({ const Value t36002 = ({ const bool t36000 = on14_24737; !t36000 ? Value(t36000) : lengthOf(l_24732, SITE(23048)); }); !truthy(t36002) ? t36002 : Value((({ double t36001 = b_24739; (t36001 - num(element(l_24732, (num(lengthOf(l_24732, SITE(23049))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36003 = gaps_24733; ({ const Value t36004[] = {listed({Value((num(({ const Value t36005 = l_24732; invoke(t36005, NM(79), SITE(23050), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24739 + 2.0))})}; invoke(t36003, NM(2), SITE(23051), t36004, uint32_t(1)); }); });
} else {
(void)({ const Value t36006 = l_24732; ({ const Value t36007[] = {Value(b_24739)}; invoke(t36006, NM(2), SITE(23052), t36007, uint32_t(1)); }); });
}
(void)(was_24735 = on14_24737);
}
}
}
} }
(void)(coasts_22136->v = ({ const Value t36008 = made(SHAPE(427), {s2_22044->v, l_24732, gaps_24733}); set(land2_22039->v, NM(1465), t36008, SITE(23053)); t36008; }));
}
}

water5_22138->v = Value(false);
inTunnel_22139->v = ({ const bool t36009 = !equal(get(st6_22024, NM(382), SITE(23054)), TX(1718)); !t36009 ? Value(t36009) : deep4_22048; });
bool rowsOnly_22140 = equal(get(st6_22024, NM(382), SITE(23055)), TX(1969));
if (((!truthy(inTunnel_22139->v) && !truthy(get(st6_22024, NM(1455), SITE(23056)))) && !rowsOnly_22140)) {
{
Value g_24745 = undefined;
(void)({ Value t36012 = c2_22021->v; ({ const Value t36011 = ({ const Value t36010[] = {get(L5_22079->v, NM(579), SITE(23057))}; call(G.css2_2554, undefined, t36010, uint32_t(1)); }); set(t36012, NM(27), t36011, SITE(23058)); t36011; }); });
(void)({ const Value t36013 = c2_22021->v; ({ const Value t36014[] = {get(box11_22022, NM(7), SITE(23059)), Value((num(yh_22054->v) - 1.0)), w_22026->v, Value(((num(bot_22055->v) - num(yh_22054->v)) + 1.0))}; invoke(t36013, NM(46), SITE(23060), t36014, uint32_t(4)); }); });
(void)({ Value t36015 = c2_22021->v; Value t36016 = get(box11_22022, NM(7), SITE(23061)); Value t36017 = get(box11_22022, NM(8), SITE(23062)); double t36018 = (num(yh_22054->v) - num(get(box11_22022, NM(8), SITE(23063)))); f2246(t36015, L5_22079->v, t36016, t36017, w_22026->v, t36018, Value(equal(get(st6_22024, NM(382), SITE(23064)), TX(1718)))); });
Value cx_24746 = ({ Value t36019 = get(box11_22022, NM(7), SITE(23065)); add(t36019, Value((num(w_22026->v) * 0.5))); }); Value turn9_24747 = Value(function(w2612, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22059), 0), st6_22024, Value(reinterpret_cast<uint64_t>(w_22026), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), cx_24746, Value(reinterpret_cast<uint64_t>(yh_22054), 0)}, 2));
Value space2_24748 = ({ const Value t36020 = get(L5_22079->v, NM(1464), SITE(23066)); truthy(t36020) ? t36020 : Value(0.0); }); Value faint_24749 = ({ const Value t36021[] = {({ const Value t36022[] = {L5_22079->v}; call(G.limitMag_2597, undefined, t36022, uint32_t(1)); }), Value(7.0), space2_24748}; call(G.mix3_265, undefined, t36021, uint32_t(3)); }); double clear2_24750 = ({ double t36030 = (num(space2_24748) * num(({ const Value t36023[] = {Value(1.5), Value(0.42), get(L5_22079->v, NM(576), SITE(23067))}; call(G.mix3_265, undefined, t36023, uint32_t(3)); }))); Jmax(t36030, ({ double t36029 = ({ double t36027 = ({ double t36026 = ({ Value t36025 = get(L5_22079->v, NM(607), SITE(23068)); (num(t36025) * (1.0 - num(({ const Value t36024[] = {get(here3_22049->v, NM(533), SITE(23069)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36024, uint32_t(3)); })))); }); (t36026 * (1.0 - (0.6 * num(get(here3_22049->v, NM(641), SITE(23070)))))); }); (t36027 * (1.0 - (0.45 * num(get(L5_22079->v, NM(606), SITE(23071)))))); }); (t36029 * (1.0 - num(({ const Value t36028[] = {get(L5_22079->v, NM(1246), SITE(23072)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36028, uint32_t(3)); })))); })); });
if ((clear2_24750 > 0.01)) {
{
Value q2_24756 = ({ const Value t36032 = G.drawRoad_7602; Value t36031 = get(t36032, NM(602), SITE(23073)); if (!truthy(t36031)) { t36031 = made(SHAPE(428), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36032, NM(602), t36031, SITE(23074)); } t36031; }); Value at19_24757 = listed({get(sky3_22060->v, NM(771), SITE(23075)), view10_22059->v, w_22026->v, ({ Value t36033 = get(box11_22022, NM(7), SITE(23076)); add(t36033, Value((num(yh_22054->v) * 10000.0))); })});
if (truthy(({ const Value t36034 = at19_24757; ({ const Value t36035[] = {Value(function(w2613, "", 2, {q2_24756}, 2))}; invoke(t36034, NM(73), SITE(23077), t36035, uint32_t(1)); }); }))) {
{
(void)({ const Value t36036 = at19_24757; set(q2_24756, NM(81), t36036, SITE(23078)); t36036; });
(void)({ const double t36037 = 0.0; set(get(q2_24756, NM(117), SITE(23079)), NM(82), Value(t36037), SITE(23080)); t36037; });
for (Walk t36038(G.STARS_2640); t36038.next();) { const Value t36039 = listOf(t36038.now()); Value ra2_24760 = element(t36039, 0.0); Value de_24761 = element(t36039, 1.0); Value mag_24762 = element(t36039, 2.0);
{
Value a2_24763 = ({ const Value t36040[] = {Value(({ Value t36042 = get(sky3_22060->v, NM(771), SITE(23081)); (num(t36042) - ({ double t36041 = (num(ra2_24760) * 15.0); (t36041 * G.RAD8_2618); })); })), Value((num(de_24761) * G.RAD8_2618)), get(world_22023, NM(677), SITE(23082))}; call(G.altaz_1478, undefined, t36040, uint32_t(3)); });
if (less(get(a2_24763, NM(605), SITE(23083)), Value(0.02), 0)) {
continue;
}
Value p_24764 = ({ Value t36043 = get(a2_24763, NM(608), SITE(23084)); f2612(t36043, get(a2_24763, NM(605), SITE(23085)), view10_22059, st6_22024, w_22026, f3_22042, cx_24746, yh_22054); });
if (truthy(({ const Value t36048 = ({ const Value t36046 = ({ const Value t36045 = p_24764; !truthy(t36045) ? t36045 : Value(({ Value t36044 = element(p_24764, 0.0); less(t36044, get(box11_22022, NM(7), SITE(23086)), 1); })); }); !truthy(t36046) ? t36046 : Value(less(element(p_24764, 0.0), right2_22056->v, 0)); }); !truthy(t36048) ? t36048 : Value(({ Value t36047 = element(p_24764, 1.0); less(t36047, get(box11_22022, NM(8), SITE(23087)), 1); })); }))) {
(void)({ const Value t36049 = get(q2_24756, NM(117), SITE(23088)); ({ const Value t36050[] = {listed({element(p_24764, 0.0), element(p_24764, 1.0), Value(({ Value t36053 = ({ const Value t36051[] = {Value((1.06 - (num(mag_24762) * 0.155)))}; call(G.clamp4_264, undefined, t36051, uint32_t(1)); }); (num(t36053) * num(({ const Value t36052[] = {get(a2_24763, NM(605), SITE(23089)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36052, uint32_t(3)); }))); })), Value((less(mag_24762, Value(1.0), 0) ? 1.9 : (less(mag_24762, Value(2.3), 0) ? 1.5 : (less(mag_24762, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24762})}; invoke(t36049, NM(2), SITE(23090), t36050, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36054 = TX(1970); set(c2_22021->v, NM(27), t36054, SITE(23091)); t36054; });
for (Walk t36055(get(q2_24756, NM(117), SITE(23092))); t36055.next();) { const Value t36056 = listOf(t36055.now()); Value X_24765 = element(t36056, 0.0); Value Y2_24766 = element(t36056, 1.0); Value b_24767 = element(t36056, 2.0); Value r4_24768 = element(t36056, 3.0); Value mag_24769 = element(t36056, 4.0);
{
double a2_24770 = ({ double t36058 = (num(b_24767) * clear2_24750); (t36058 * num(({ const Value t36057[] = {Value(((num(faint_24749) - num(mag_24769)) / 1.6))}; call(G.clamp4_264, undefined, t36057, uint32_t(1)); }))); });
if ((a2_24770 < 0.02)) {
continue;
}
(void)({ const double t36059 = a2_24770; set(c2_22021->v, NM(30), Value(t36059), SITE(23093)); t36059; });
Value e_24771 = (truthy(space2_24748) ? Value((num(r4_24768) * 1.25)) : r4_24768);
(void)({ const Value t36060 = c2_22021->v; ({ const Value t36061[] = {Value((num(X_24765) - (num(e_24771) / 2.0))), Value((num(Y2_24766) - (num(e_24771) / 2.0))), e_24771, e_24771}; invoke(t36060, NM(46), SITE(23094), t36061, uint32_t(4)); }); });
}
}
(void)({ const double t36062 = 1.0; set(c2_22021->v, NM(30), Value(t36062), SITE(23095)); t36062; });
}
}

if (truthy(({ const bool t36063 = !truthy(get(get(world_22023, NM(104), SITE(23096)), NM(1064), SITE(23097))); !t36063 ? Value(t36063) : get(sky3_22060->v, NM(770), SITE(23098)); }))) {
for (Walk t36064(get(sky3_22060->v, NM(770), SITE(23099))); t36064.next();) { Value o_24791 = t36064.now();
{
if (less(get(o_24791, NM(605), SITE(23100)), Value(0.015), 0)) {
continue;
}
double a2_24792 = ({ double t36076 = ({ double t36074 = ({ double t36073 = ({ double t36071 = ({ double t36069 = (1.0 - (0.75 * num(({ const Value t36065[] = {sunEl_22061->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36065, uint32_t(3)); })))); (t36069 * num(({ const Value t36066[] = {Value((({ Value t36068 = ({ const Value t36067[] = {L5_22079->v}; call(G.limitMag_2597, undefined, t36067, uint32_t(1)); }); (num(t36068) - num(get(o_24791, NM(773), SITE(23101)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36066, uint32_t(1)); }))); }); (t36071 * (1.0 - num(({ const Value t36070[] = {get(here3_22049->v, NM(533), SITE(23102)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36070, uint32_t(3)); })))); }); (t36073 * (1.0 - num(({ const Value t36072[] = {get(L5_22079->v, NM(1246), SITE(23103)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36072, uint32_t(3)); })))); }); (t36074 * (1.0 - (0.5 * num(get(here3_22049->v, NM(641), SITE(23104)))))); }); (t36076 * num(({ const Value t36075[] = {get(o_24791, NM(605), SITE(23105)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36075, uint32_t(3)); }))); });
if ((a2_24792 < 0.03)) {
continue;
}
Value p_24793 = ({ Value t36077 = get(o_24791, NM(608), SITE(23106)); f2612(t36077, get(o_24791, NM(605), SITE(23107)), view10_22059, st6_22024, w_22026, f3_22042, cx_24746, yh_22054); });
if ((((!truthy(p_24793) || ({ Value t36078 = element(p_24793, 0.0); less(t36078, get(box11_22022, NM(7), SITE(23108)), 0); })) || less(element(p_24793, 0.0), right2_22056->v, 1)) || ({ Value t36079 = element(p_24793, 1.0); less(t36079, get(box11_22022, NM(8), SITE(23109)), 0); }))) {
continue;
}
Value r4_24794 = ({ const Value t36080[] = {Value((1.5 - (0.22 * num(get(o_24791, NM(773), SITE(23110)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36080, uint32_t(3)); });
if (less(get(o_24791, NM(773), SITE(23111)), Value((-1.5)), 0)) {
{
Value g2_24795 = ({ const Value t36081 = c2_22021->v; ({ const Value t36082[] = {element(p_24793, 0.0), element(p_24793, 1.0), Value(0.0), element(p_24793, 0.0), element(p_24793, 1.0), Value((num(r4_24794) * 5.0))}; invoke(t36081, NM(44), SITE(23112), t36082, uint32_t(6)); }); });
(void)({ const Value t36083 = g2_24795; ({ const Value t36084[] = {Value(0.0), ({ const Value t36085[] = {get(o_24791, NM(178), SITE(23113)), Value((0.34 * a2_24792))}; call(G.css2_2554, undefined, t36085, uint32_t(2)); })}; invoke(t36083, NM(45), SITE(23114), t36084, uint32_t(2)); }); });
(void)({ const Value t36086 = g2_24795; ({ const Value t36087[] = {Value(0.35), ({ const Value t36088[] = {get(o_24791, NM(178), SITE(23115)), Value((0.08 * a2_24792))}; call(G.css2_2554, undefined, t36088, uint32_t(2)); })}; invoke(t36086, NM(45), SITE(23116), t36087, uint32_t(2)); }); });
(void)({ const Value t36089 = g2_24795; ({ const Value t36090[] = {Value(1.0), ({ const Value t36091[] = {get(o_24791, NM(178), SITE(23117)), Value(0.0)}; call(G.css2_2554, undefined, t36091, uint32_t(2)); })}; invoke(t36089, NM(45), SITE(23118), t36090, uint32_t(2)); }); });
(void)({ const Value t36092 = g2_24795; set(c2_22021->v, NM(27), t36092, SITE(23119)); t36092; });
(void)({ const Value t36093 = c2_22021->v; ({ const Value t36094[] = {Value(({ Value t36095 = element(p_24793, 0.0); (num(t36095) - (num(r4_24794) * 5.0)); })), Value(({ Value t36096 = element(p_24793, 1.0); (num(t36096) - (num(r4_24794) * 5.0)); })), Value((num(r4_24794) * 10.0)), Value((num(r4_24794) * 10.0))}; invoke(t36093, NM(46), SITE(23120), t36094, uint32_t(4)); }); });
}
}
(void)({ Value t36099 = c2_22021->v; ({ const Value t36098 = ({ const Value t36097[] = {get(o_24791, NM(178), SITE(23121)), Value(a2_24792)}; call(G.css2_2554, undefined, t36097, uint32_t(2)); }); set(t36099, NM(27), t36098, SITE(23122)); t36098; }); });
(void)({ const Value t36100 = c2_22021->v; invoke(t36100, NM(119), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_22021->v; ({ const Value t36102[] = {element(p_24793, 0.0), element(p_24793, 1.0), Value((num(r4_24794) * 0.62)), Value(0.0), Value(G.TAU35_2617)}; invoke(t36101, NM(275), SITE(23124), t36102, uint32_t(5)); }); });
(void)({ const Value t36103 = c2_22021->v; invoke(t36103, NM(204), SITE(23125), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22061->v, Value((-3.4)), 1)) {
(void)({ Value t36107 = get(sky3_22060->v, NM(575), SITE(23126)); f2614(t36107, ({ Value t36106 = ({ const Value t36104[] = {Value(5.5), Value(8.5), get(L5_22079->v, NM(863), SITE(23127))}; call(G.mix3_265, undefined, t36104, uint32_t(3)); }); (num(t36106) * num(({ const Value t36105[] = {Value(1.0), Value((num(k_22041->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36105, uint32_t(3)); }))); }), undefined, turn9_24747, box11_22022, k_22041, here3_22049, L5_22079, world_22023, sunEl_22061, c2_22021, view10_22059, st6_22024, w_22026, f3_22042, cx_24746, yh_22054, RG_22035, ra_22074, rt_22076, rb_22075); });
}
if (!truthy(get(get(world_22023, NM(104), SITE(23128)), NM(1064), SITE(23129)))) {
(void)f2614(get(sky3_22060->v, NM(606), SITE(23130)), 5.2, Value(true), turn9_24747, box11_22022, k_22041, here3_22049, L5_22079, world_22023, sunEl_22061, c2_22021, view10_22059, st6_22024, w_22026, f3_22042, cx_24746, yh_22054, RG_22035, ra_22074, rt_22076, rb_22075);
}
(void)f2262(world_22023, view10_22059, c2_22021, L5_22079, box11_22022, right2_22056, w_22026, yh_22054, f3_22042, dz_22034, s2_22044, st6_22024, time_22036, here__22077, sky3_22060, sunX_22063, sunEl_22061, carX_22052, here3_22049, k_22041, PX_22057, PY_22058, H0_22051);
(void)({ Value t36109 = made(SHAPE(429), {c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, box11_22022, right2_22056->v, yh_22054->v, f3_22042->v, here3_22049->v, world_22023, st6_22024, time_22036->v, s2_22044->v, sky3_22060->v, view10_22059->v}); f1974(t36109, ({ const Value t36108[] = {world_22023}; call(G.heavenOf_2335, undefined, t36108, uint32_t(1)); })); });
(void)({ Value t36111; t36111 = ({ const Value t36112 = WX_22080->v; if (t36112.none()) goto L36110; ({ const Value t36113[] = {made(SHAPE(430), {c2_22021->v, box11_22022, right2_22056->v, f3_22042->v, s2_22044->v, st6_22024, G.css2_2554, G.mixc3_2555, L5_22079->v, yh_22054->v, here3_22049->v, PX_22057->v, line10_22118->v, G.WHITE10_2631})}; invoke(t36112, NM(602), SITE(23131), t36113, uint32_t(1)); }); }); L36110: t36111; });
(void)f2270(turn9_24747, clear2_24750, time_22036, world_22023, view10_22059, here3_22049, box11_22022, w_22026, f3_22042, st6_22024, yh_22054, L5_22079, c2_22021, h4_22027);
(void)({ Value t36115; t36115 = ({ const Value t36116 = get(world_22023, NM(104), SITE(23132)); const Value t36117 = get(t36116, NM(1466), SITE(23133)); if (t36117.none()) goto L36114; ({ const Value t36118[] = {made(SHAPE(431), {c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, box11_22022, right2_22056->v, yh_22054->v, turn9_24747, sky3_22060->v, Value(clear2_24750), time_22036->v, here3_22049->v, world_22023, s2_22044->v, f3_22042->v, PX_22057->v, PY_22058->v, st6_22024})}; call(t36117, t36116, t36118, uint32_t(1)); }); }); L36114: t36115; });
(void)(water5_22138->v = Value(f2274(w_22026, f3_22042, seaAt_22135, s2_22044, world_22023, L5_22079, here3_22049, c2_22021, yh_22054, bot_22055, box11_22022, sunEl_22061, right2_22056, k_22041, pale2_22117, view10_22059, st6_22024, sky3_22060, PX_22057, PY_22058, dz_22034, time_22036, WX_22080, H0_22051, carX_22052)));
(void)f2272(turn9_24747, sky3_22060, here3_22049, L5_22079, sunEl_22061, world_22023, s2_22044, st6_22024, f3_22042, c2_22021);
Value bolt2_24752 = f2259(world_22023, land2_22039->v, time_22036->v, here3_22049->v);
if (truthy(bolt2_24752)) {
{
double lum2_24796 = ({ Value t36119 = get(bolt2_24752, NM(152), SITE(23134)); (num(t36119) * (1.0 - (num(get(bolt2_24752, NM(1450), SITE(23135))) / 11000.0))); });
(void)({ Value t36122 = c2_22021->v; ({ const Value t36121 = ({ const Value t36120[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24796))}; call(G.css2_2554, undefined, t36120, uint32_t(2)); }); set(t36122, NM(27), t36121, SITE(23136)); t36121; }); });
(void)({ const Value t36123 = c2_22021->v; ({ const Value t36124[] = {get(box11_22022, NM(7), SITE(23137)), get(box11_22022, NM(8), SITE(23138)), w_22026->v, h4_22027}; invoke(t36123, NM(46), SITE(23139), t36124, uint32_t(4)); }); });
if (less(get(bolt2_24752, NM(1450), SITE(23140)), Value(5200.0), 0)) {
{
Value X_24797 = ({ Value t36125 = get(box11_22022, NM(7), SITE(23141)); add(t36125, Value(((0.08 + (0.84 * num(get(bolt2_24752, NM(81), SITE(23142))))) * num(w_22026->v)))); }); Value Y2_24798 = get(box11_22022, NM(8), SITE(23143));
double foot8_24799 = (num(yh_22054->v) - 3.0);
(void)({ const Value t36126 = c2_22021->v; invoke(t36126, NM(119), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36127 = c2_22021->v; ({ const Value t36128[] = {X_24797, Y2_24798}; invoke(t36127, NM(326), SITE(23145), t36128, uint32_t(2)); }); });
{ double i_24800 = 1.0;
for (; less(Y2_24798, Value(foot8_24799), 0); (i_24800 = (i_24800 + 1.0))) {
{
(void)(X_24797 = ({ Value t36131 = X_24797; add(t36131, Value(((num(({ const Value t36130[] = {get(world_22023, NM(492), SITE(23146)), Value(1310.0), get(bolt2_24752, NM(126), SITE(23147)), Value(i_24800)}; call(G.hash_268, undefined, t36130, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24798 = ({ Value t36133 = Y2_24798; add(t36133, Value((5.0 + (7.0 * num(({ const Value t36132[] = {get(world_22023, NM(492), SITE(23148)), Value(1311.0), get(bolt2_24752, NM(126), SITE(23149)), Value(i_24800)}; call(G.hash_268, undefined, t36132, uint32_t(4)); })))))); }));
(void)({ const Value t36134 = c2_22021->v; ({ const Value t36135[] = {X_24797, Value(Jmin(num(Y2_24798), foot8_24799))}; invoke(t36134, NM(276), SITE(23150), t36135, uint32_t(2)); }); });
if (less(({ const Value t36136[] = {get(world_22023, NM(492), SITE(23151)), Value(1312.0), get(bolt2_24752, NM(126), SITE(23152)), Value(i_24800)}; call(G.hash_268, undefined, t36136, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24801 = (less(({ const Value t36137[] = {get(world_22023, NM(492), SITE(23153)), Value(1313.0), get(bolt2_24752, NM(126), SITE(23154)), Value(i_24800)}; call(G.hash_268, undefined, t36137, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36138 = c2_22021->v; ({ const Value t36139[] = {add(X_24797, Value((d_24801 * 9.0))), add(Y2_24798, Value(7.0))}; invoke(t36138, NM(276), SITE(23155), t36139, uint32_t(2)); }); });
(void)({ const Value t36140 = c2_22021->v; ({ const Value t36141[] = {add(X_24797, Value((d_24801 * 13.0))), add(Y2_24798, Value(15.0))}; invoke(t36140, NM(276), SITE(23156), t36141, uint32_t(2)); }); });
(void)({ const Value t36142 = c2_22021->v; ({ const Value t36143[] = {X_24797, Y2_24798}; invoke(t36142, NM(326), SITE(23157), t36143, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36144 = TX(225); set(c2_22021->v, NM(303), t36144, SITE(23158)); t36144; });
(void)({ Value t36147 = c2_22021->v; ({ const Value t36146 = ({ const Value t36145[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24752, NM(152), SITE(23159)))))}; call(G.css2_2554, undefined, t36145, uint32_t(2)); }); set(t36147, NM(289), t36146, SITE(23160)); t36146; }); });
(void)({ const double t36148 = 4.0; set(c2_22021->v, NM(290), Value(t36148), SITE(23161)); t36148; });
(void)({ const Value t36149 = c2_22021->v; invoke(t36149, NM(291), SITE(23162), nullptr, uint32_t(0)); });
(void)({ Value t36152 = c2_22021->v; ({ const Value t36151 = ({ const Value t36150[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24752, NM(152), SITE(23163)))))}; call(G.css2_2554, undefined, t36150, uint32_t(2)); }); set(t36152, NM(289), t36151, SITE(23164)); t36151; }); });
(void)({ const double t36153 = 1.2; set(c2_22021->v, NM(290), Value(t36153), SITE(23165)); t36153; });
(void)({ const Value t36154 = c2_22021->v; invoke(t36154, NM(291), SITE(23166), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22024, NM(1455), SITE(23167))) && !rowsOnly_22140)) {
{
(void)({ Value t36157 = c2_22021->v; ({ const Value t36156 = ({ const Value t36155[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2554, undefined, t36155, uint32_t(1)); }); set(t36157, NM(27), t36156, SITE(23168)); t36156; }); });
(void)({ const Value t36158 = c2_22021->v; ({ const Value t36159[] = {get(box11_22022, NM(7), SITE(23169)), get(box11_22022, NM(8), SITE(23170)), w_22026->v, h4_22027}; invoke(t36158, NM(46), SITE(23171), t36159, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22024, NM(382), SITE(23172)), TX(1718))) {
{
(void)({ Value t36161; t36161 = ({ const Value t36162 = get(world_22023, NM(104), SITE(23173)); const Value t36163 = get(t36162, NM(1467), SITE(23174)); if (t36163.none()) goto L36160; ({ const Value t36164[] = {made(SHAPE(432), {c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, here3_22049->v, yh_22054->v, box11_22022, world_22023, s2_22044->v})}; call(t36163, t36162, t36164, uint32_t(1)); }); }); L36160: t36161; });
(void)({ const Value t36165 = c2_22021->v; invoke(t36165, NM(40), SITE(23175), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22079->v, here3_22049->v, view10_22059->v, f3_22042->v, yh_22054->v});
}
}
seaNow_22147->v = Value((f2586(ra_22074->v, RG_22035) || (f2586(rb_22075->v, RG_22035) && less(rt_22076->v, Value(0.0), 1)))); Value lane3_22148 = ({ const Value t36166 = world_22023; ({ const Value t36167[] = {s2_22044->v}; invoke(t36166, NM(685), SITE(23176), t36167, uint32_t(1)); }); }); FARS2_22152->v = f2615(s2_22044->v, world_22023); motor_22153->v = Value(less(FARS2_22152->v, Value(41.0), 1));
Value DIRTY_22154 = ({ const Value t36169 = G.drawRoad_7602; Value t36168 = get(t36169, NM(1468), SITE(23177)); if (!truthy(t36168)) { t36168 = ({ const Value t36170[] = {Value(400.0)}; construct(global(NM(77), SITE(23179)), t36170, uint32_t(1)); }); set(t36169, NM(1468), t36168, SITE(23178)); } t36168; }); Value BLIND_22155 = ({ const Value t36172 = G.drawRoad_7602; Value t36171 = get(t36172, NM(1469), SITE(23180)); if (!truthy(t36171)) { t36171 = ({ const Value t36173[] = {Value(400.0)}; construct(global(NM(77), SITE(23182)), t36173, uint32_t(1)); }); set(t36172, NM(1469), t36171, SITE(23181)); } t36171; }); double dX_22156 = 1.6; X0_22157->v = Value((std::floor(((num(s2_22044->v) - (({ double t36174 = ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(23183)))) + 6.0); (t36174 * num(add(Value(G.MOST10_2629), dz_22034->v))); }) / num(f3_22042->v))) / dX_22156)) * dX_22156)); X1_22158->v = add(s2_22044->v, Value((({ double t36175 = ((num(right2_22056->v) - num(carX_22052->v)) + 6.0); (t36175 * num(add(Value(G.MOST10_2629), dz_22034->v))); }) / num(f3_22042->v)))); double M7_22159 = Jmin(398.0, std::ceil(((num(X1_22158->v) - num(X0_22157->v)) / dX_22156))); Value P15_22160 = ({ const Value t36177 = G.drawRoad_7602; Value t36176 = get(t36177, NM(124), SITE(23184)); if (!truthy(t36176)) { t36176 = ({ const Value t36178[] = {Value(400.0)}; construct(global(NM(205), SITE(23186)), t36178, uint32_t(1)); }); set(t36177, NM(124), t36176, SITE(23185)); } t36176; }); Value V5_22161 = ({ const Value t36180 = G.drawRoad_7602; Value t36179 = get(t36180, NM(296), SITE(23187)); if (!truthy(t36179)) { t36179 = ({ const Value t36181[] = {Value(400.0)}; construct(global(NM(205), SITE(23189)), t36181, uint32_t(1)); }); set(t36180, NM(296), t36179, SITE(23188)); } t36179; }); Value A3_22162 = ({ const Value t36183 = G.drawRoad_7602; Value t36182 = get(t36183, NM(1410), SITE(23190)); if (!truthy(t36182)) { t36182 = ({ const Value t36184[] = {Value(400.0)}; construct(global(NM(205), SITE(23192)), t36184, uint32_t(1)); }); set(t36183, NM(1410), t36182, SITE(23191)); } t36182; }); Value N__22163 = ({ const Value t36186 = G.drawRoad_7602; Value t36185 = get(t36186, NM(1470), SITE(23193)); if (!truthy(t36185)) { t36185 = ({ const Value t36187[] = {Value(400.0)}; construct(global(NM(205), SITE(23195)), t36187, uint32_t(1)); }); set(t36186, NM(1470), t36185, SITE(23194)); } t36185; });
LIT6_22164->v = Value((((!truthy(get(st6_22024, NM(1455), SITE(23198))) && less(get(L5_22079->v, NM(65), SITE(23199)), Value(0.05), 1)) && less(glare2_22096->v, Value(0.01), 1)) ? ({ double t36189 = (1.0 - (0.5 * num(get(L5_22079->v, NM(1246), SITE(23196))))); (t36189 * num(({ const Value t36188[] = {get(L5_22079->v, NM(65), SITE(23197)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36188, uint32_t(3)); }))); }) : 0.0));

Value Q__22170 = ({ const Value t36191 = G.drawRoad_7602; Value t36190 = get(t36191, NM(1471), SITE(23200)); if (!truthy(t36190)) { t36190 = Value(array()); set(t36191, NM(1471), t36190, SITE(23201)); } t36190; });
{ double i_24821 = 0.0;
for (; (i_24821 <= M7_22159); (i_24821 = (i_24821 + 1.0))) {
{
double X_24822 = num(add(X0_22157->v, Value((i_24821 * dX_22156)))); Value q2_24823 = ({ double t36196 = i_24821; ({ const Value t36195 = ({ const Value t36193 = world_22023; ({ const Value t36194[] = {Value(X_24822)}; invoke(t36193, NM(497), SITE(23202), t36194, uint32_t(1)); }); }); put(Q__22170, Value(t36196), t36195); t36195; }); });
(void)({ double t36200 = i_24821; ({ const Value t36199 = ({ const Value t36197 = world_22023; ({ const Value t36198[] = {Value(X_24822)}; invoke(t36197, NM(42), SITE(23203), t36198, uint32_t(1)); }); }); put(P15_22160, Value(t36200), t36199); t36199; }); });
(void)({ double t36204 = i_24821; ({ const Value t36203 = ({ const Value t36201 = land2_22039->v; ({ const Value t36202[] = {Value(X_24822), Value(30.0)}; invoke(t36201, NM(599), SITE(23204), t36202, uint32_t(2)); }); }); put(V5_22161, Value(t36204), t36203); t36203; }); });
(void)({ double t36207 = i_24821; ({ const Value t36206 = ({ const Value t36205[] = {q2_24823}; call(G.farOf_299, undefined, t36205, uint32_t(1)); }); put(A3_22162, Value(t36207), t36206); t36206; }); });
(void)({ double t36210 = i_24821; ({ const Value t36209 = ({ const Value t36208[] = {q2_24823}; call(G.nearOf_298, undefined, t36208, uint32_t(1)); }); put(N__22163, Value(t36210), t36209); t36209; }); });
}
} }
(void)({ const double t36211 = (M7_22159 + 1.0); set(Q__22170, NM(82), Value(t36211), SITE(23205)); t36211; });
Value FRONT4_22171 = add(element(A3_22162, double(i32(M7_22159) >> (u32(1.0) & 31))), Value(5.0));

(void)f2622(inTunnel_22139->v, L5_22079, c2_22021, st6_22024, w_22026);
near15_22173->v = ({ const Value t36212 = world_22023; ({ const Value t36213[] = {Value((num(X0_22157->v) - 2300.0)), add(X1_22158->v, Value(2300.0))}; invoke(t36212, NM(100), SITE(23206), t36213, uint32_t(2)); }); }); Value bridges_22174 = ({ const Value t36214 = near15_22173->v; ({ const Value t36215[] = {Value(function(w2623, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0)}, 2))}; invoke(t36214, NM(70), SITE(23207), t36215, uint32_t(1)); }); }); tunnels_22175->v = ({ const Value t36216 = near15_22173->v; ({ const Value t36217[] = {Value(function(w2624, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0)}, 2))}; invoke(t36216, NM(70), SITE(23208), t36217, uint32_t(1)); }); }); stations_22176->v = ({ const Value t36218 = near15_22173->v; ({ const Value t36219[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t36218, NM(70), SITE(23209), t36219, uint32_t(1)); }); }); stop2_22177->v = ({ const Value t36222 = ({ const Value t36220 = stations_22176->v; ({ const Value t36221[] = {Value(function(w2626, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0)}, 2))}; invoke(t36220, NM(208), SITE(23210), t36221, uint32_t(1)); }); }); truthy(t36222) ? t36222 : null; });
blocked_22179->v = Value(function(w2628, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22175), 0), Value(reinterpret_cast<uint64_t>(stations_22176), 0)}, 2)); clearOf_22180->v = Value(function(w2629, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near15_22173), 0)}, 2));
Value cuts2_22181 = (truthy(inTunnel_22139->v) ? Value(array()) : ({ const Value t36223 = land2_22039->v; ({ const Value t36224[] = {Value((num(X0_22157->v) - 20.0)), add(X1_22158->v, Value(20.0))}; invoke(t36223, NM(1472), SITE(23211), t36224, uint32_t(2)); }); }));
{
Value list5_24840 = get(land2_22039->v, NM(1473), SITE(23212));
for (Walk t36225(({ const Value t36226 = get(land2_22039->v, NM(461), SITE(23213)); truthy(t36226) ? t36226 : Value(array()); })); t36225.next();) { Value q2_24841 = t36225.now();
{
Value what_24842 = ({ const Value t36231 = ({ Value t36227 = G.VOICE2_2675; element(t36227, get(q2_24841, NM(91), SITE(23214))); }); truthy(t36231) ? t36231 : ({ Value t36229; t36229 = ({ const Value t36230 = get(get(world_22023, NM(104), SITE(23215)), NM(1474), SITE(23216)); if (t36230.none()) goto L36228; element(t36230, get(q2_24841, NM(91), SITE(23217))); }); L36228: t36229; }); });
if (((!truthy(what_24842) || (std::fabs((num(get(q2_24841, NM(103), SITE(23218))) - num(s2_22044->v))) > 85.0)) || less(get(L5_22079->v, NM(65), SITE(23219)), Value(0.6), 1))) {
continue;
}
Value t_24843 = ({ const Value t36232 = list5_24840; ({ const Value t36233[] = {get(q2_24841, NM(495), SITE(23220))}; invoke(t36232, NM(75), SITE(23221), t36233, uint32_t(1)); }); });
if (equal(t_24843, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24840, NM(111), SITE(23222)), Value(60.0), 1)) {
(void)({ const Value t36234 = list5_24840; invoke(t36234, NM(530), SITE(23223), nullptr, uint32_t(0)); });
}
(void)({ const Value t36235 = list5_24840; ({ const Value t36236[] = {get(q2_24841, NM(495), SITE(23224)), add(time_22036->v, Value((6.0 * num(({ const Value t36237[] = {get(q2_24841, NM(495), SITE(23225)), Value((num(time_22036->v) * 10.0))}; call(G.hash_268, undefined, t36237, uint32_t(2)); })))))}; invoke(t36235, NM(76), SITE(23226), t36236, uint32_t(2)); }); });
}
} else {
if (less(time_22036->v, t_24843, 1)) {
{
(void)({ const Value t36238 = list5_24840; ({ const Value t36239[] = {get(q2_24841, NM(495), SITE(23227)), ({ Value t36241 = add(time_22036->v, Value(3.0)); add(t36241, Value((14.0 * num(({ const Value t36240[] = {get(q2_24841, NM(495), SITE(23228)), Value((num(time_22036->v) * 10.0))}; call(G.hash_268, undefined, t36240, uint32_t(2)); }))))); })}; invoke(t36238, NM(76), SITE(23229), t36239, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22039->v, NM(1449), SITE(23230)), SITE(23231)), Value(12.0), 0)) {
(void)({ const Value t36242 = get(land2_22039->v, NM(1449), SITE(23232)); ({ const Value t36243[] = {made(SHAPE(422), {what_24842, get(q2_24841, NM(493), SITE(23233)), ({ const Value t36244[] = {Value(((num(get(q2_24841, NM(103), SITE(23234))) - num(s2_22044->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36244, uint32_t(3)); })})}; invoke(t36242, NM(2), SITE(23235), t36243, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22183 = (truthy(({ const Value t36255 = inTunnel_22139->v; truthy(t36255) ? t36255 : get(get(world_22023, NM(104), SITE(23243)), NM(1064), SITE(23244)); })) ? Value(array()) : ({ const Value t36253 = ({ const Value t36247 = ({ const Value t36245 = get(land2_22039->v, NM(615), SITE(23236)); ({ const Value t36246[] = {Value((num(X0_22157->v) - 200.0)), add(X1_22158->v, Value(200.0))}; invoke(t36245, NM(100), SITE(23237), t36246, uint32_t(2)); }); }); ({ const Value t36248[] = {({ const Value t36251 = ({ const Value t36249 = get(land2_22039->v, NM(615), SITE(23238)); ({ const Value t36250[] = {Value((num(s2_22044->v) - 14000.0)), add(s2_22044->v, Value(14000.0))}; invoke(t36249, NM(100), SITE(23239), t36250, uint32_t(2)); }); }); ({ const Value t36252[] = {Value(function(w2631, "", 1, {}, 2))}; invoke(t36251, NM(70), SITE(23240), t36252, uint32_t(1)); }); })}; invoke(t36247, NM(358), SITE(23241), t36248, uint32_t(1)); }); }); ({ const Value t36254[] = {Value(function(w2632, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), box11_22022, Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(right2_22056), 0)}, 2))}; invoke(t36253, NM(70), SITE(23242), t36254, uint32_t(1)); }); }));
(void)({ const double t36256 = 0.0; set(get(land2_22039->v, NM(610), SITE(23245)), NM(82), Value(t36256), SITE(23246)); t36256; });
Value held6_22184 = ({ const Value t36260 = ({ const bool t36257 = !truthy(inTunnel_22139->v); !t36257 ? Value(t36257) : water5_22138->v; }); !truthy(t36260) ? t36260 : ({ const Value t36258 = listed({ra_22074->v, rb_22075->v}); ({ const Value t36259[] = {Value(function(w2633, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22035), 0)}, 2))}; invoke(t36258, NM(208), SITE(23247), t36259, uint32_t(1)); }); }); });
Value small11_22185 = ({ const Value t36261 = (truthy(inTunnel_22139->v) ? Value(array()) : f2432(s2_22044, world_22023, RG_22035, land2_22039, motor_22153, PX_22057, box11_22022, f3_22042, dz_22034, right2_22056, clearOf_22180, L5_22079, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068, rested_22240, carX_22052, near15_22173, cuts2_22181, rill_22103, seaNow_22147)); set(land2_22039->v, NM(461), t36261, SITE(23248)); t36261; }); Value air_22186 = ({ const Value t36262 = get(land2_22039->v, NM(756), SITE(23249)); ({ const Value t36263[] = {made(SHAPE(434), {s2_22044->v, vel_22030->v, time_22036->v, get(L5_22079->v, NM(65), SITE(23250)), get(here3_22049->v, NM(489), SITE(23251)), get(here3_22049->v, NM(578), SITE(23252)), H0_22051->v, Value(((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(23253)))) / num(f3_22042->v))), Value(((num(right2_22056->v) - num(carX_22052->v)) / num(f3_22042->v))), Value((1.0 - num(bare6_22070->v))), autumn2_22069->v})}; invoke(t36262, NM(681), SITE(23254), t36263, uint32_t(1)); }); }); Value things21_22187 = (truthy(({ const Value t36282 = inTunnel_22139->v; truthy(t36282) ? t36282 : Value(rowsOnly_22140); })) ? Value(array()) : ({ const Value t36280 = ({ const Value t36270 = ({ const Value t36268 = ({ const Value t36266 = ({ const Value t36264 = world_22023; ({ const Value t36265[] = {Value((num(s2_22044->v) - 9000.0)), add(s2_22044->v, Value(16000.0)), TX(616)}; invoke(t36264, NM(100), SITE(23255), t36265, uint32_t(3)); }); }); ({ const Value t36267[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(eye5_22050), 0)}, 2))}; invoke(t36266, NM(16), SITE(23256), t36267, uint32_t(1)); }); }); ({ const Value t36269[] = {Value(function(w2635, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0)}, 2))}; invoke(t36268, NM(70), SITE(23257), t36269, uint32_t(1)); }); }); ({ const Value t36271[] = {({ const Value t36272 = small11_22185; ({ const Value t36273[] = {Value(function(w2636, "", 1, {}, 2))}; invoke(t36272, NM(70), SITE(23258), t36273, uint32_t(1)); }); }), ({ const Value t36274 = air_22186; ({ const Value t36275[] = {made(SHAPE(435), {c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, PX_22057->v, PY_22058->v, f3_22042->v, dz_22034->v, time_22036->v, here3_22049->v, line10_22118->v})}; invoke(t36274, NM(1476), SITE(23259), t36275, uint32_t(1)); }); }), (truthy(WX_22080->v) ? ({ const Value t36276 = WX_22080->v; ({ const Value t36277[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t36276, NM(1477), SITE(23260), t36277, uint32_t(1)); }); }) : Value(array())), ({ const Value t36278 = lakes2_22183; ({ const Value t36279[] = {Value(function(w2637, "", 1, {st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))}; invoke(t36278, NM(16), SITE(23261), t36279, uint32_t(1)); }); }), (truthy(held6_22184) ? listed({made(SHAPE(436), {Value(1490.0), Value(function(w2639, "draw", 0, {rill_22103, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))})}) : Value(array()))}; invoke(t36270, NM(358), SITE(23262), t36271, uint32_t(5)); }); }); ({ const Value t36281[] = {Value(function(w2640, "", 2, {}, 2))}; invoke(t36280, NM(78), SITE(23263), t36281, uint32_t(1)); }); }));
double nx_22188 = 0.0;
Y_22189->v = ({ const Value t36284 = G.drawRoad_7602; Value t36283 = get(t36284, NM(8), SITE(23264)); if (!truthy(t36283)) { t36283 = ({ const Value t36285[] = {Value(600.0)}; construct(global(NM(205), SITE(23266)), t36285, uint32_t(1)); }); set(t36284, NM(8), t36283, SITE(23265)); } t36283; }); B14_22190->v = ({ const Value t36287 = G.drawRoad_7602; Value t36286 = get(t36287, NM(129), SITE(23267)); if (!truthy(t36286)) { t36286 = ({ const Value t36288[] = {Value(600.0)}; construct(global(NM(205), SITE(23269)), t36288, uint32_t(1)); }); set(t36287, NM(129), t36286, SITE(23268)); } t36286; });
Value J4_22191 = ({ const Value t36290 = G.drawRoad_7602; Value t36289 = get(t36290, NM(632), SITE(23270)); if (!truthy(t36289)) { t36289 = ({ const Value t36291[] = {Value(600.0)}; construct(global(NM(77), SITE(23272)), t36291, uint32_t(1)); }); set(t36290, NM(632), t36289, SITE(23271)); } t36289; }); Value FAR17_22192 = ({ const Value t36293 = G.drawRoad_7602; Value t36292 = get(t36293, NM(57), SITE(23273)); if (!truthy(t36292)) { t36292 = ({ const Value t36294[] = {Value(600.0)}; construct(global(NM(205), SITE(23275)), t36294, uint32_t(1)); }); set(t36293, NM(57), t36292, SITE(23274)); } t36292; }); Value RIM3_22193 = ({ const Value t36296 = G.drawRoad_7602; Value t36295 = get(t36296, NM(68), SITE(23276)); if (!truthy(t36295)) { t36295 = ({ const Value t36297[] = {Value(600.0)}; construct(global(NM(205), SITE(23278)), t36297, uint32_t(1)); }); set(t36296, NM(68), t36295, SITE(23277)); } t36295; });


Value gone2_22196 = (truthy(get(get(world_22023, NM(104), SITE(23279)), NM(64), SITE(23280))) ? ({ const Value t36298[] = {f2576(TX(1971), RG_22035, ra_22074, rt_22076, rb_22075), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36298, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22024, NM(1455), SITE(23281)))) {
{
Value r4_24879 = ({ const Value t36299 = st6_22024; ({ const Value t36300[] = {({ Obj* t36301 = object(32); copyInto(t36301, f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); t36301->put(NM(104), land2_22039->v); t36301->put(NM(1477), things21_22187); t36301->put(NM(461), small11_22185); t36301->put(NM(1478), rested_22240); t36301->put(NM(1479), tunnels_22175->v); t36301->put(NM(719), bridges_22174); t36301->put(NM(1480), stations_22176->v); t36301->put(NM(1143), Value(function(w2643, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), MATS_22109, line__22119, Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), st6_22024, Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(gone__22037), 0), Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))); t36301->put(NM(1481), Value(function(w2644, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22107), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), st6_22024, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(gone__22037), 0), Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 2))); t36301->put(NM(653), sign4_22279); t36301->put(NM(1482), Value(function(w2645, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22277), 0), laneTxt_22278, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))); t36301->put(NM(552), trees4_22231); t36301->put(NM(1483), fronts14_22225); t36301->put(NM(1088), posts3_22275); t36301->put(NM(1484), G.SLOT_2664); t36301->put(NM(867), G.Z3_2624); t36301->put(NM(1485), land2_22039->v); t36301->put(NM(1486), CASTS_22083->v); t36301->put(NM(207), L5_22079->v); t36301->put(NM(372), tone3_22122->v); t36301->put(NM(1320), need3_22087->v); t36301->put(NM(1487), Value(auto3_22088)); t36301->put(NM(1488), highK_22090->v); t36301->put(NM(1489), LEAFS2_22107->v); t36301->put(NM(1490), GOLDS_22108->v); t36301->put(NM(1461), hill2_22114); t36301->put(NM(619), rock3_22116->v); t36301->put(NM(1400), seaNow_22147->v); t36301->put(NM(1401), rill_22103); t36301->put(NM(1102), snowy7_22111->v); t36301->put(NM(1491), Value(function(w2646, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(snowy7_22111), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0)}, 2))); Value{t36301}; })}; invoke(t36299, NM(1455), SITE(23282), t36300, uint32_t(1)); }); });
(void)f415();
(void)({ const Value t36302 = c2_22021->v; invoke(t36302, NM(40), SITE(23283), nullptr, uint32_t(0)); });
return r4_24879;
}
}

if ((!truthy(inTunnel_22139->v) || rowsOnly_22140)) {
{ Box* n3_24890 = box(Value(0.0));
for (bool t36303 = false;; t36303 = true) { if (t36303) { n3_24890 = box(n3_24890->v); (n3_24890->v = Value((num(n3_24890->v) + 1.0)));
 } if (!({ Value t36304 = n3_24890->v; less(t36304, lengthOf(G.Z3_2624, SITE(23284)), 0); })) break;
{
Value z_24891 = ({ Value t36305 = G.Z3_2624; element(t36305, n3_24890->v); }); double dx_24892 = ((G.STEP7_2625 * num(z_24891)) / num(f3_22042->v));
if ((rowsOnly_22140 && less(z_24891, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36306 = WX_22080->v; !truthy(t36306) ? t36306 : n3_24890->v; }))) {
(void)({ const Value t36307 = WX_22080->v; ({ const Value t36308[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), ({ Value t36309 = G.Z3_2624; element(t36309, (num(n3_24890->v) - 1.0)); }), z_24891}; invoke(t36307, NM(1492), SITE(23285), t36308, uint32_t(3)); }); });
}
(void)(SP_22124->v = Value(({ double t36310 = (G.STEP7_2625 * num(z_24891)); (t36310 / num(add(z_24891, dz_22034->v))); })));
double i0_24893 = (std::floor(((num(s2_22044->v) - ({ double t36311 = ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(23286)))) / num(f3_22042->v)); (t36311 * num(add(z_24891, dz_22034->v))); })) / dx_24892)) - 1.0); double N8_24894 = (std::ceil((num(w_22026->v) / num(SP_22124->v))) + 4.0); Value col_24895 = (truthy(({ const Value t36317 = hill2_22114; !truthy(t36317) ? t36317 : ({ const Value t36316 = ({ const bool t36313 = less(z_24891, Value(3000.0), 1); t36313 ? Value(t36313) : ({ const Value t36312 = get(element(RG_22035->v, ra_22074->v), NM(1493), SITE(23287)); !truthy(t36312) ? t36312 : Value(less(z_24891, Value(800.0), 1)); }); }); truthy(t36316) ? t36316 : ({ const Value t36315 = ({ const Value t36314 = get(element(RG_22035->v, ra_22074->v), NM(1408), SITE(23288)); truthy(t36314) ? t36314 : get(element(RG_22035->v, rb_22075->v), NM(1408), SITE(23289)); }); !truthy(t36315) ? t36315 : Value(less(z_24891, Value(200.0), 1)); }); }); })) ? f2592(z_24891, hill2_22114, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049) : f2592(z_24891, undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)); Value R6_24896 = ({ Value t36318 = get(land2_22039->v, NM(855), SITE(23290)); element(t36318, n3_24890->v); });
double wet7_24897 = 0.0; bool seen4_24898 = false; bool capped_24899 = false;
if (truthy(({ const Value t36319[] = {get(world_22023, NM(104), SITE(23291)), z_24891}; call(G.isMassif_1776, undefined, t36319, uint32_t(2)); }))) {
{
Value x03_24905 = f2571(Value((i0_24893 * dx_24892)), z_24891, carX_22052, s2_22044, f3_22042, dz_22034); Value r4_24906 = ({ Value t36320 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f905(t36320, num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, Y_22189->v); });
while ((({ double t36321 = nx_22188; less(Value(t36321), lengthOf(things21_22187, SITE(23292)), 0); }) && less(get(element(things21_22187, nx_22188), NM(493), SITE(23293)), z_24891, 3))) {
(void)f2284(element(things21_22187, ({ const double t36322 = nx_22188; nx_22188 = (t36322 + 1.0); t36322; })), f3_22042, dz_22034, PX_22057, PY_22058, world_22023, airy2_22120, tone3_22122, L5_22079, MATS_22109, line__22119, win3_22101, c2_22021, time_22036, bot_22055, big4_22126, here3_22049, land2_22039, turn8_22038, box11_22022, right2_22056, hour_22097, k_22041, rests_22025, carX_22052, s2_22044, st6_22024, yh_22054, H0_22051, ground8_22115, gone__22037, keep4_22133, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129, SOFT11_22082, LEAFS2_22107, WX_22080, note2_22127, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
(void)({ Value t36323 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t36324 = n3_24890->v; Value t36325 = SP_22124->v; f906(t36323, num(t36324), z_24891, r4_24906, i0_24893, N8_24894, x03_24905, num(t36325), Y_22189->v, add(bot_22055->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22183, SITE(23294)))) {
{
Value o_24907 = ({ const Value t36327 = ({ const Value t36330 = land2_22039->v; Value t36329 = get(t36330, NM(1308), SITE(23295)); if (!truthy(t36329)) { t36329 = Value(array()); set(t36330, NM(1308), t36329, SITE(23296)); } t36329; }); const Value t36328 = n3_24890->v; Value t36326 = element(t36327, t36328); if (!truthy(t36326)) { t36326 = made(SHAPE(437), {({ const Value t36331[] = {Value(600.0)}; construct(global(NM(205), SITE(23297)), t36331, uint32_t(1)); })}); put(t36327, t36328, t36326); } t36326; });
(void)({ const Value t36332 = z_24891; set(o_24907, NM(493), t36332, SITE(23298)); t36332; });
(void)({ const Value t36333 = x03_24905; set(o_24907, NM(321), t36333, SITE(23299)); t36333; });
(void)({ const Value t36334 = SP_22124->v; set(o_24907, NM(611), t36334, SITE(23300)); t36334; });
(void)({ const double t36335 = N8_24894; set(o_24907, NM(529), Value(t36335), SITE(23301)); t36335; });
(void)({ const double t36336 = i0_24893; set(o_24907, NM(612), Value(t36336), SITE(23302)); t36336; });
(void)({ const Value t36339 = f2592(z_24891, ({ const Value t36337 = L5_22079->v; ({ const Value t36338[] = {(less(z_24891, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36337, NM(193), SITE(23303), t36338, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); set(o_24907, NM(178), t36339, SITE(23304)); t36339; });
(void)({ const double t36340 = 0.0; set(o_24907, NM(574), Value(t36340), SITE(23305)); t36340; });
(void)({ const Value t36341 = get(o_24907, NM(560), SITE(23306)); ({ const Value t36342[] = {({ const Value t36343 = Y_22189->v; ({ const Value t36344[] = {Value(0.0), Value(N8_24894)}; invoke(t36343, NM(237), SITE(23307), t36344, uint32_t(2)); }); })}; invoke(t36341, NM(76), SITE(23308), t36342, uint32_t(1)); }); });
(void)({ const Value t36345 = get(land2_22039->v, NM(610), SITE(23309)); ({ const Value t36346[] = {o_24907}; invoke(t36345, NM(2), SITE(23310), t36346, uint32_t(1)); }); });
}
}
if (equal(n3_24890->v, Value(3.0))) {
{
(void)({ const Value t36347 = B14_22190->v; ({ const Value t36348[] = {add(bot_22055->v, Value(2.0)), Value(0.0), Value(N8_24894)}; invoke(t36347, NM(204), SITE(23311), t36348, uint32_t(3)); }); });
(void)f2359(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x03_24905, f3_22042, dz_22034, world_22023, land2_22039, B14_22190, Y_22189, PY_22058, water5_22138, seaAt_22135, rill_22103, win3_22101, airy2_22120, PX_22057, keep4_22133, c2_22021, tone3_22122, L5_22079, white2_22073, line10_22118, yh_22054, H0_22051, st6_22024, here3_22049, carX_22052, s2_22044, STILL2_22131, still_2_22132, box11_22022, ground8_22115, RG_22035, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
}
continue;
}
}
double under13_24900 = (truthy(rill_22103) ? (1.0 - num(({ const Value t36349[] = {Value((num(({ const Value t36350 = world_22023; ({ const Value t36351[] = {s2_22044->v}; invoke(t36350, NM(42), SITE(23312), t36351, uint32_t(1)); }); })) - num(rill_22103))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36349, uint32_t(3)); }))) : 0.0);
{ double i_24908 = 0.0;
for (; (i_24908 < N8_24894); (i_24908 = (i_24908 + 1.0))) {
{
Value q2_24909 = ({ const Value t36353 = land2_22039->v; ({ const Value t36354[] = {n3_24890->v, f3_22042->v, Value((i0_24893 + i_24908))}; invoke(t36353, NM(1494), SITE(23313), t36354, uint32_t(3)); }); }); Value H7_24910 = element(get(R6_24896, NM(140), SITE(23314)), q2_24909);
(void)({ double t36356 = i_24908; ({ const double t36355 = f2572(H7_24910, z_24891, yh_22054, H0_22051, f3_22042, dz_22034); put(Y_22189->v, Value(t36356), Value(t36355)); t36355; }); });
(void)({ double t36358 = i_24908; ({ const Value t36357 = add(bot_22055->v, Value(2.0)); put(B14_22190->v, Value(t36358), t36357); t36357; }); });
if (truthy(({ const Value t36361 = ({ const Value t36360 = ({ const Value t36359 = water5_22138->v; !truthy(t36359) ? t36359 : Value(less(z_24891, Value(200.0), 1)); }); !truthy(t36360) ? t36360 : lengthOf(get(coasts_22136->v, NM(117), SITE(23315)), SITE(23316)); }); !truthy(t36361) ? t36361 : Value(!f2610(Value(((i0_24893 + i_24908) * dx_24892)), land2_22039, world_22023, RG_22035)); }))) {
{
double o_24911 = ((i0_24893 + i_24908) * dx_24892); Value e_24912 = f2611(o_24911, s2_22044, coasts_22136);
if (!equal(e_24912, null)) {
(void)({ double t36368 = i_24908; ({ const double t36367 = ({ Value t36366 = element(Y_22189->v, i_24908); Jmax(num(t36366), ({ Value t36365 = add(bot_22055->v, Value(2.0)); Jmin(num(t36365), ({ Value t36364 = ({ const Value t36362 = rill_22103; truthy(t36362) ? t36362 : Value(0.0); }); f2572(t36364, Value(({ double t36363 = (num(z_24891) * (num(e_24912) - num(s2_22044->v))); (t36363 / (o_24911 - num(s2_22044->v))); })), yh_22054, H0_22051, f3_22042, dz_22034); })); })); }); put(B14_22190->v, Value(t36368), Value(t36367)); t36367; }); });
}
}
}
if (truthy(({ const Value t36371 = ({ const Value t36369 = water5_22138->v; !truthy(t36369) ? t36369 : Value(less(z_24891, Value(100.0), 1)); }); !truthy(t36371) ? t36371 : ({ const bool t36370 = (less(z_24891, Value(200.0), 1) && f2610(Value(((i0_24893 + i_24908) * dx_24892)), land2_22039, world_22023, RG_22035)); t36370 ? Value(t36370) : element(get(R6_24896, NM(724), SITE(23317)), q2_24909); }); }))) {
{
(void)({ double t36375 = i_24908; ({ const double t36374 = ({ Value t36373 = add(bot_22055->v, Value(2.0)); Jmin(num(t36373), ({ double t36372 = f2572((truthy(rill_22103) ? add(rill_22103, (truthy(WX_22080->v) ? get(WX_22080->v, NM(654), SITE(23318)) : Value(0.0))) : Value(0.0)), z_24891, yh_22054, H0_22051, f3_22042, dz_22034); Jmax(t36372, num(element(Y_22189->v, i_24908))); })); }); put(B14_22190->v, Value(t36375), Value(t36374)); t36374; }); });
(wet7_24897 = (wet7_24897 + 1.0));
}
}
if (truthy(element(get(R6_24896, NM(724), SITE(23319)), q2_24909))) {
{
(void)({ double t36378 = i_24908; ({ const double t36377 = ({ Value t36376 = add(bot_22055->v, Value(2.0)); Jmin(num(t36376), f2572((less(element(get(R6_24896, NM(724), SITE(23321)), q2_24909), Value(1.0), 1) ? add(rill_22103, (truthy(WX_22080->v) ? get(WX_22080->v, NM(654), SITE(23320)) : Value(0.0))) : Value(0.0)), z_24891, yh_22054, H0_22051, f3_22042, dz_22034)); }); put(B14_22190->v, Value(t36378), Value(t36377)); t36377; }); });
Value own10_24913 = element(Y_22189->v, i_24908);
if (({ Value t36379 = element(Y_22189->v, i_24908); less(t36379, element(B14_22190->v, i_24908), 1); })) {
(void)({ double t36381 = i_24908; ({ const Value t36380 = element(B14_22190->v, i_24908); put(Y_22189->v, Value(t36381), t36380); t36380; }); });
}
if (((under13_24900 > 0.0) && less(element(get(R6_24896, NM(724), SITE(23322)), q2_24909), Value(1.0), 1))) {
{
(void)({ double t36384 = i_24908; ({ const Value t36383 = ({ const Value t36382[] = {element(Y_22189->v, i_24908), own10_24913, Value(under13_24900)}; call(G.mix3_265, undefined, t36382, uint32_t(3)); }); put(Y_22189->v, Value(t36384), t36383); t36383; }); });
(void)({ double t36387 = i_24908; ({ const Value t36386 = ({ const Value t36385[] = {element(B14_22190->v, i_24908), add(bot_22055->v, Value(2.0)), Value(under13_24900)}; call(G.mix3_265, undefined, t36385, uint32_t(3)); }); put(B14_22190->v, Value(t36387), t36386); t36386; }); });
}
}
(wet7_24897 = (wet7_24897 + 1.0));
}
}
if (less(element(Y_22189->v, i_24908), bot_22055->v, 0)) {
(void)(seen4_24898 = true);
}
if (less(H7_24910, Value(cap5_22072), 1)) {
(void)(capped_24899 = true);
}
}
} }
(void)({ const Value t36388 = J4_22191; ({ const Value t36389[] = {Value(0.0), Value(0.0), Value(N8_24894)}; invoke(t36388, NM(204), SITE(23323), t36389, uint32_t(3)); }); });
(void)({ const Value t36390 = RIM3_22193; ({ const Value t36391[] = {Value(1000.0), Value(0.0), Value(N8_24894)}; invoke(t36390, NM(204), SITE(23324), t36391, uint32_t(3)); }); });
double close3_24901 = wet7_24897;
if ((!truthy(close3_24901) && less(z_24891, Value(8000.0), 0))) {
{
{ double q2_24914 = 3.0;
for (; ((q2_24914 <= 66.0) && !truthy(close3_24901)); (void)(q2_24914 = (q2_24914 + 7.0))) {
if (truthy(({ const Value t36399 = ({ Value t36395 = get(R6_24896, NM(724), SITE(23325)); element(t36395, ({ const Value t36393 = land2_22039->v; ({ const Value t36394[] = {n3_24890->v, f3_22042->v, Value((i0_24893 - q2_24914))}; invoke(t36393, NM(1494), SITE(23326), t36394, uint32_t(3)); }); })); }); truthy(t36399) ? t36399 : ({ Value t36398 = get(R6_24896, NM(724), SITE(23327)); element(t36398, ({ const Value t36396 = land2_22039->v; ({ const Value t36397[] = {n3_24890->v, f3_22042->v, Value(((i0_24893 + N8_24894) + q2_24914))}; invoke(t36396, NM(1494), SITE(23328), t36397, uint32_t(3)); }); })); }); }))) {
(void)(close3_24901 = 1.0);
}
} }
}
}
if (truthy(close3_24901)) {
{
Value lv_24915 = ({ const Value t36400 = rill_22103; truthy(t36400) ? t36400 : Value(0.0); }); double wl_24916 = f2572(lv_24915, z_24891, yh_22054, H0_22051, f3_22042, dz_22034); Value open11_24917 = Value(function(w2649, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(i0_24893), R6_24896, lv_24915}, 2));
(void)f2642(open11_24917, N8_24894, undefined, undefined, FAR17_22192);
{ double i_24920 = 0.0;
for (; (i_24920 < N8_24894); (i_24920 = (i_24920 + 1.0))) {
{
double hi_24921 = (wl_24916 - num(element(Y_22189->v, i_24920)));
if (((hi_24921 < 2.5) || less(element(FAR17_22192, i_24920), Value(1.0), 0))) {
continue;
}
double u_24922 = ({ double t36405 = ({ Value t36402 = element(FAR17_22192, i_24920); (num(t36402) * num(SP_22124->v)); }); (t36405 / ({ double t36404 = (58.0 * num(SP_22124->v)); Jmin(t36404, ((hi_24921 * (1.3 + (0.5 * num(({ const Value t36403[] = {get(world_22023, NM(492), SITE(23329)), add(Value(1713.0), n3_24890->v), Value(((i0_24893 + i_24920) / 9.0))}; call(G.noise_269, undefined, t36403, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_24922 < 1.0)) {
(void)({ const double t36406 = (wl_24916 - (hi_24921 * std::sqrt((1.0 - ((1.0 - u_24922) * (1.0 - u_24922)))))); put(Y_22189->v, Value(i_24920), Value(t36406)); t36406; });
}
}
} }
}
}
if (truthy(({ const double t36408 = close3_24901; !truthy(t36408) ? Value(t36408) : Value(less(z_24891, Value((truthy(({ const Value t36407 = water5_22138->v; !truthy(t36407) ? t36407 : Value(!truthy(rill_22103)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_24923 = f2572(({ const Value t36409 = rill_22103; truthy(t36409) ? t36409 : Value(0.0); }), z_24891, yh_22054, H0_22051, f3_22042, dz_22034);
(void)f2642(Value(function(w2650, "", 1, {R6_24896, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(i0_24893)}, 2)), N8_24894, undefined, undefined, FAR17_22192);
{ double i_24925 = 0.0;
for (; (i_24925 < N8_24894); (i_24925 = (i_24925 + 1.0))) {
if ((less(element(FAR17_22192, i_24925), Value(0.0), 1) && less(element(FAR17_22192, i_24925), Value(100000000.0), 0))) {
(void)({ double t36421 = i_24925; ({ const double t36420 = ({ Value t36419 = element(Y_22189->v, i_24925); Jmax(num(t36419), ({ Value t36418 = element(B14_22190->v, i_24925); Jmin(num(t36418), ({ double t36417 = (sea0_24923 + ({ double t36414 = ({ double t36412 = ({ Value t36411 = element(FAR17_22192, i_24925); (num(t36411) * num(SP_22124->v)); }); (t36412 * (less(z_24891, Value(80.0), 0) ? 1.2 : (less(z_24891, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36414 * (1.0 + (0.4 * num(({ const Value t36413[] = {get(world_22023, NM(492), SITE(23330)), add(Value(1711.0), n3_24890->v), Value(((i0_24893 + i_24925) / 5.0))}; call(G.noise_269, undefined, t36413, uint32_t(3)); }))))); })); (t36417 + ({ double t36416 = (num(bot_22055->v) - sea0_24923); (t36416 * Jmax(under13_24900, num(({ const Value t36415[] = {element(FAR17_22192, i_24925), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36415, uint32_t(3)); })))); })); })); })); }); put(B14_22190->v, Value(t36421), Value(t36420)); t36420; }); });
}
} }
}
}
if (truthy(({ const Value t36424 = ({ const Value t36423 = ({ const Value t36422 = water5_22138->v; !truthy(t36422) ? t36422 : Value(!truthy(rill_22103)); }); !truthy(t36423) ? t36423 : Value(less(z_24891, Value(200.0), 1)); }); !truthy(t36424) ? t36424 : Value(close3_24901); }))) {
{
Value z2_24926 = ({ Value t36425 = G.Z3_2624; element(t36425, add(n3_24890->v, Value(1.0))); }); Value R22_24927 = ({ Value t36426 = get(land2_22039->v, NM(855), SITE(23331)); element(t36426, add(n3_24890->v, Value(1.0))); }); double X2_24928 = ((G.STEP7_2625 * num(z2_24926)) / num(f3_22042->v)); double foot8_24929 = f2572(Value(0.0), z2_24926, yh_22054, H0_22051, f3_22042, dz_22034);
double e2_24930 = ((1000.0 / ({ Value t36427 = f2571(Value(1000.0), z2_24926, carX_22052, s2_22044, f3_22042, dz_22034); (num(t36427) - num(f2571(Value(0.0), z2_24926, carX_22052, s2_22044, f3_22042, dz_22034))); })) / X2_24928); double u2_24931 = (({ Value t36428 = f2571(Value((i0_24893 * dx_24892)), z_24891, carX_22052, s2_22044, f3_22042, dz_22034); (num(t36428) - num(f2571(Value(0.0), z2_24926, carX_22052, s2_22044, f3_22042, dz_22034))); }) * e2_24930); double q2_24932 = (num(SP_22124->v) * e2_24930); Value wetter_24935 = Value(function(w2653, "wetter", 1, {R6_24896, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(i0_24893), R22_24927, Value(u2_24931), Value(q2_24932)}, 2));

(void)f2642(wetter_24935, N8_24894, FAR17_22192, Value(function(w2655, "", 2, {R22_24927, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(u2_24931), Value(q2_24932)}, 2)), FAR17_22192);
(void)f2641(wetter_24935, N8_24894, Value(function(w2656, "", 2, {R6_24896, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(i0_24893), Value(u2_24931), Value(q2_24932)}, 2)), RIM3_22193);
{ double i_24948 = 0.0;
for (; (i_24948 < N8_24894); (i_24948 = (i_24948 + 1.0))) {
if ((!truthy(({ Value t36432 = get(R6_24896, NM(724), SITE(23332)); element(t36432, ({ const Value t36430 = land2_22039->v; ({ const Value t36431[] = {n3_24890->v, f3_22042->v, Value((i0_24893 + i_24948))}; invoke(t36430, NM(1494), SITE(23333), t36431, uint32_t(3)); }); })); })) && less(element(FAR17_22192, i_24948), Value(0.0), 1))) {
{
Value own11_24949 = element(B14_22190->v, i_24948); double to2_24950 = Jmin(foot8_24929, num(({ Value t36438 = add(own11_24949, Value(({ double t36435 = ({ Value t36433 = element(FAR17_22192, i_24948); (num(t36433) * num(SP_22124->v)); }); (t36435 * (0.2 + (0.08 * num(({ const Value t36434[] = {get(world_22023, NM(492), SITE(23334)), add(Value(1712.0), n3_24890->v), Value(((i0_24893 + i_24948) / 5.0))}; call(G.noise_269, undefined, t36434, uint32_t(3)); }))))); }))); add(t36438, Value(({ double t36437 = Jmax(0.0, (foot8_24929 - num(own11_24949))); (t36437 * num(({ const Value t36436[] = {element(FAR17_22192, i_24948), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36436, uint32_t(3)); }))); }))); })));
if (less(Value(to2_24950), add(own11_24949, Value((less(element(FAR17_22192, i_24948), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36439 = to2_24950; put(B14_22190->v, Value(i_24948), Value(t36439)); t36439; });
(void)({ const double t36440 = 1.0; put(J4_22191, Value(i_24948), Value(t36440)); t36440; });
}
}
}
}
} }
}
}
Value x02_24902 = f2571(Value((i0_24893 * dx_24892)), z_24891, carX_22052, s2_22044, f3_22042, dz_22034);
while ((({ double t36441 = nx_22188; less(Value(t36441), lengthOf(things21_22187, SITE(23335)), 0); }) && ({ Value t36444 = get(element(things21_22187, nx_22188), NM(493), SITE(23336)); less(t36444, (truthy(({ const bool t36443 = equal(z_24891, Value(53.0)); !t36443 ? Value(t36443) : ({ const Value t36442 = get(element(RG_22035->v, ra_22074->v), NM(487), SITE(23337)); truthy(t36442) ? t36442 : get(element(RG_22035->v, rb_22075->v), NM(487), SITE(23338)); }); })) ? Value(60.5) : z_24891), 3); }))) {
(void)f2284(element(things21_22187, ({ const double t36445 = nx_22188; nx_22188 = (t36445 + 1.0); t36445; })), f3_22042, dz_22034, PX_22057, PY_22058, world_22023, airy2_22120, tone3_22122, L5_22079, MATS_22109, line__22119, win3_22101, c2_22021, time_22036, bot_22055, big4_22126, here3_22049, land2_22039, turn8_22038, box11_22022, right2_22056, hour_22097, k_22041, rests_22025, carX_22052, s2_22044, st6_22024, yh_22054, H0_22051, ground8_22115, gone__22037, keep4_22133, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129, SOFT11_22082, LEAFS2_22107, WX_22080, note2_22127, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
if (truthy(({ const Value t36447 = ({ const Value t36446 = lengthOf(lakes2_22183, SITE(23339)); truthy(t36446) ? t36446 : held6_22184; }); !truthy(t36447) ? t36447 : Value(less(z_24891, Value(160.0), 1)); }))) {
{
Value o_24951 = ({ const Value t36449 = ({ const Value t36452 = land2_22039->v; Value t36451 = get(t36452, NM(1308), SITE(23340)); if (!truthy(t36451)) { t36451 = Value(array()); set(t36452, NM(1308), t36451, SITE(23341)); } t36451; }); const Value t36450 = n3_24890->v; Value t36448 = element(t36449, t36450); if (!truthy(t36448)) { t36448 = made(SHAPE(437), {({ const Value t36453[] = {Value(600.0)}; construct(global(NM(205), SITE(23342)), t36453, uint32_t(1)); })}); put(t36449, t36450, t36448); } t36448; });
(void)({ const Value t36454 = z_24891; set(o_24951, NM(493), t36454, SITE(23343)); t36454; });
(void)({ const Value t36455 = x02_24902; set(o_24951, NM(321), t36455, SITE(23344)); t36455; });
(void)({ const Value t36456 = SP_22124->v; set(o_24951, NM(611), t36456, SITE(23345)); t36456; });
(void)({ const double t36457 = N8_24894; set(o_24951, NM(529), Value(t36457), SITE(23346)); t36457; });
(void)({ const double t36458 = i0_24893; set(o_24951, NM(612), Value(t36458), SITE(23347)); t36458; });
(void)({ const Value t36459 = f2592(z_24891, ground8_22115->v, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); set(o_24951, NM(178), t36459, SITE(23348)); t36459; });
(void)({ const double t36464 = (less(z_24891, Value(1900.0), 0) ? (9.0 * num(({ const Value t36460[] = {Value(((num(({ const Value t36461[] = {({ const Value t36462 = get(element(RG_22035->v, ra_22074->v), NM(552), SITE(23349)); truthy(t36462) ? t36462 : Value(0.0); }), ({ const Value t36463 = get(element(RG_22035->v, rb_22075->v), NM(552), SITE(23350)); truthy(t36463) ? t36463 : Value(0.0); }), rt_22076->v}; call(G.mix3_265, undefined, t36461, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36460, uint32_t(1)); }))) : 0.0); set(o_24951, NM(574), Value(t36464), SITE(23351)); t36464; });
(void)({ const Value t36465 = get(o_24951, NM(560), SITE(23352)); ({ const Value t36466[] = {({ const Value t36467 = Y_22189->v; ({ const Value t36468[] = {Value(0.0), Value(N8_24894)}; invoke(t36467, NM(237), SITE(23353), t36468, uint32_t(2)); }); })}; invoke(t36465, NM(76), SITE(23354), t36466, uint32_t(1)); }); });
(void)({ const Value t36469 = get(land2_22039->v, NM(610), SITE(23355)); ({ const Value t36470[] = {o_24951}; invoke(t36469, NM(2), SITE(23356), t36470, uint32_t(1)); }); });
}
}
if (!seen4_24898) {
{
double low9_24952 = 1000000000.0;
{ double i_24953 = 0.0;
for (; (i_24953 < N8_24894); (i_24953 = (i_24953 + 1.0))) {
(void)(low9_24952 = ({ double t36472 = low9_24952; Jmin(t36472, num(element(Y_22189->v, i_24953))); }));
} }
if ((less(z_24891, Value(900.0), 2) && !rowsOnly_22140)) {
{
bool tall2_24954 = less(Value(({ double t36474 = low9_24952; (t36474 - ({ double t36473 = (34.0 * num(f3_22042->v)); (t36473 / num(add(z_24891, dz_22034->v))); })); })), bot_22055->v, 0);
if ((tall2_24954 && less(n3_24890->v, Value(8.0), 0))) {
(void)f2359(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x02_24902, f3_22042, dz_22034, world_22023, land2_22039, B14_22190, Y_22189, PY_22058, water5_22138, seaAt_22135, rill_22103, win3_22101, airy2_22120, PX_22057, keep4_22133, c2_22021, tone3_22122, L5_22079, white2_22073, line10_22118, yh_22054, H0_22051, st6_22024, here3_22049, carX_22052, s2_22044, STILL2_22131, still_2_22132, box11_22022, ground8_22115, RG_22035, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
(void)f2647(num(n3_24890->v), z_24891, x02_24902, N8_24894, !tall2_24954, undefined, c2_22021, Y_22189, SP_22124, bot_22055, ROW8_22084, st6_22024, trees4_22231, world_22023, RG_22035, ra_22074, rb_22075, fronts14_22225, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, WX_22080, land2_22039, blocked_22179, PX_22057, PY_22058, bare6_22070, GOLDS_22108, L5_22079, SUN2_22081, SOFT11_22082, onGround_22085, seaNow_22147, CASTS_22083, LEAFS2_22107, doy_22068, autumn2_22069, tone3_22122, frost_22112, ground8_22115, mo_22028, airy2_22120, sunD_22062, white2_22073, line10_22118, yh_22054, H0_22051, tunnels_22175, stations_22176, here3_22049, snowy7_22111, behind6_22064, sunX_22063, w_22026, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, X0_22157, X1_22158, pale2_22117, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, sunEl_22061, snow2_22071, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, FARS2_22152, motor_22153, across4_22205, dry6_22113, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
}
continue;
}
}
if ((less(z_24891, Value(1500.0), 1) && less(gone2_22196, Value(0.0), 1))) {
{
if (less(gone2_22196, Value(0.99), 1)) {
continue;
}
(void)({ Value t36476 = c2_22021->v; ({ const double t36475 = (1.0 - num(gone2_22196)); set(t36476, NM(30), Value(t36475), SITE(23357)); t36475; }); });
}
}
(void)({ const Value t36477 = c2_22021->v; invoke(t36477, NM(119), SITE(23358), nullptr, uint32_t(0)); });
(void)({ const Value t36478 = c2_22021->v; ({ const Value t36479[] = {x02_24902, element(Y_22189->v, 0.0)}; invoke(t36478, NM(326), SITE(23359), t36479, uint32_t(2)); }); });
{ double i_24955 = 1.0;
for (; (i_24955 < N8_24894); (i_24955 = (i_24955 + 1.0))) {
(void)({ const Value t36481 = c2_22021->v; ({ const Value t36482[] = {add(x02_24902, Value(({ double t36483 = i_24955; (t36483 * num(SP_22124->v)); }))), element(Y_22189->v, i_24955)}; invoke(t36481, NM(276), SITE(23360), t36482, uint32_t(2)); }); });
} }
if (truthy(close3_24901)) {
{ double i_24956 = (N8_24894 - 1.0);
for (; (i_24956 >= 0.0); (i_24956 = (i_24956 - 1.0))) {
(void)({ const Value t36485 = c2_22021->v; ({ const Value t36486[] = {add(x02_24902, Value(({ double t36487 = i_24956; (t36487 * num(SP_22124->v)); }))), element(B14_22190->v, i_24956)}; invoke(t36485, NM(276), SITE(23361), t36486, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36488 = c2_22021->v; ({ const Value t36489[] = {add(x02_24902, Value((N8_24894 * num(SP_22124->v)))), add(bot_22055->v, Value(2.0))}; invoke(t36488, NM(276), SITE(23362), t36489, uint32_t(2)); }); });
(void)({ const Value t36490 = c2_22021->v; ({ const Value t36491[] = {x02_24902, add(bot_22055->v, Value(2.0))}; invoke(t36490, NM(276), SITE(23363), t36491, uint32_t(2)); }); });
}
}
(void)({ const Value t36492 = c2_22021->v; invoke(t36492, NM(277), SITE(23364), nullptr, uint32_t(0)); });
Value melt_24903 = ((less(z_24891, Value(20000.0), 1) && !rowsOnly_22140) ? f2576(TX(1972), RG_22035, ra_22074, rt_22076, rb_22075) : Value(0.0));
if (less(melt_24903, Value(0.01), 1)) {
{
Value q2_24957 = f2592(z_24891, undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); double ya_24958 = f2572(Value(2545.0), z_24891, yh_22054, H0_22051, f3_22042, dz_22034); Value g_24959 = ({ const Value t36493 = c2_22021->v; ({ const Value t36494[] = {Value(0.0), Value((ya_24958 - (0.012 * num(f3_22042->v)))), Value(0.0), Value((ya_24958 + (0.02 * num(f3_22042->v))))}; invoke(t36493, NM(301), SITE(23365), t36494, uint32_t(4)); }); });
(void)({ const Value t36495 = g_24959; ({ const Value t36496[] = {Value(0.0), ({ const Value t36497[] = {q2_24957}; call(G.css2_2554, undefined, t36497, uint32_t(1)); })}; invoke(t36495, NM(45), SITE(23366), t36496, uint32_t(2)); }); });
(void)({ const Value t36498 = g_24959; ({ const Value t36499[] = {Value(0.375), ({ const Value t36500[] = {q2_24957, Value((1.0 - num(melt_24903)))}; call(G.css2_2554, undefined, t36500, uint32_t(2)); })}; invoke(t36498, NM(45), SITE(23367), t36499, uint32_t(2)); }); });
(void)({ const Value t36501 = g_24959; ({ const Value t36502[] = {Value(1.0), ({ const Value t36503[] = {q2_24957}; call(G.css2_2554, undefined, t36503, uint32_t(1)); })}; invoke(t36501, NM(45), SITE(23368), t36502, uint32_t(2)); }); });
(void)({ const Value t36504 = g_24959; set(c2_22021->v, NM(27), t36504, SITE(23369)); t36504; });
}
} else {
(void)({ Value t36510 = c2_22021->v; ({ const Value t36509 = ((less(z_24891, Value(400.0), 1) && (f2591(z_24891, airy2_22120, L5_22079, st6_22024, here3_22049) > 0.04)) ? f2314(z_24891, undefined, undefined, undefined, ground8_22115, c2_22021, box11_22022, right2_22056, L5_22079, w_22026, sunX_22063, airy2_22120, st6_22024, here3_22049) : (less(get(L5_22079->v, NM(863), SITE(23371)), Value(0.002), 1) ? f2314(z_24891, (truthy(({ const Value t36507 = hill2_22114; !truthy(t36507) ? t36507 : ({ const bool t36506 = less(z_24891, Value(3000.0), 1); t36506 ? Value(t36506) : ({ const Value t36505 = get(element(RG_22035->v, ra_22074->v), NM(1493), SITE(23370)); !truthy(t36505) ? t36505 : Value(less(z_24891, Value(800.0), 1)); }); }); })) ? hill2_22114 : ground8_22115->v), Value(true), undefined, ground8_22115, c2_22021, box11_22022, right2_22056, L5_22079, w_22026, sunX_22063, airy2_22120, st6_22024, here3_22049) : ({ const Value t36508[] = {col_24895}; call(G.css2_2554, undefined, t36508, uint32_t(1)); }))); set(t36510, NM(27), t36509, SITE(23372)); t36509; }); });
}
(void)({ const Value t36511 = c2_22021->v; invoke(t36511, NM(204), SITE(23373), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36515 = (less(z_24891, Value(1500.0), 0) && !truthy(get(get(world_22023, NM(104), SITE(23374)), NM(1064), SITE(23375)))); !t36515 ? Value(t36515) : ({ Value t36513; t36513 = ({ const Value t36514 = get(land2_22039->v, NM(1495), SITE(23376)); if (t36514.none()) goto L36512; lengthOf(t36514, SITE(23377)); }); L36512: t36513; }); }))) {
(void)f2297(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x02_24902, Y_22189->v, world_22023, land2_22039, FRONT4_22171, f3_22042, tone3_22122, frost_22112, L5_22079, c2_22021, SP_22124, dz_22034, PX_22057, PY_22058, box11_22022, right2_22056, sunD_22062, bot_22055, ground8_22115, rock3_22116, snowy7_22111, white2_22073, carX_22052, s2_22044, yh_22054, H0_22051, airy2_22120, st6_22024, here3_22049);
}
if ((capped_24899 && less(z_24891, Value(700.0), 1))) {
{
(void)({ const Value t36516 = c2_22021->v; invoke(t36516, NM(119), SITE(23378), nullptr, uint32_t(0)); });
(void)({ const Value t36517 = c2_22021->v; ({ const Value t36518[] = {x02_24902, element(Y_22189->v, 0.0)}; invoke(t36517, NM(326), SITE(23379), t36518, uint32_t(2)); }); });
{ double i_24960 = 1.0;
for (; (i_24960 < N8_24894); (i_24960 = (i_24960 + 1.0))) {
(void)({ const Value t36520 = c2_22021->v; ({ const Value t36521[] = {add(x02_24902, Value(({ double t36522 = i_24960; (t36522 * num(SP_22124->v)); }))), element(Y_22189->v, i_24960)}; invoke(t36520, NM(276), SITE(23380), t36521, uint32_t(2)); }); });
} }
{ double i_24961 = (N8_24894 - 1.0);
for (; (i_24961 >= 0.0); (i_24961 = (i_24961 - 1.0))) {
{
double j_24962 = (i0_24893 + i_24961); double ln_24963 = ({ double t36527 = f2572(Value((cap5_22072 + ({ double t36525 = (60.0 + ((12.0 * num(add(z_24891, dz_22034->v))) / num(f3_22042->v))); (t36525 * num(({ const Value t36524[] = {get(world_22023, NM(492), SITE(23381)), add(Value(730.0), n3_24890->v), Value((j_24962 / 9.0))}; call(G.noise_269, undefined, t36524, uint32_t(3)); }))); }))), z_24891, yh_22054, H0_22051, f3_22042, dz_22034); (t36527 + ((13.0 * (num(({ const Value t36526[] = {get(world_22023, NM(492), SITE(23382)), Value(731.0), Value(j_24962), n3_24890->v}; call(G.hash_268, undefined, t36526, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_24962) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36528 = c2_22021->v; ({ const Value t36529[] = {add(x02_24902, Value(({ double t36530 = i_24961; (t36530 * num(SP_22124->v)); }))), Value(({ Value t36531 = element(Y_22189->v, i_24961); Jmax(num(t36531), Jmin(ln_24963, num(element(B14_22190->v, i_24961)))); }))}; invoke(t36528, NM(276), SITE(23383), t36529, uint32_t(2)); }); });
}
} }
(void)({ Value t36537 = c2_22021->v; ({ const Value t36536 = ({ const Value t36532[] = {({ const Value t36533[] = {col_24895, ({ const Value t36534[] = {get(L5_22079->v, NM(49), SITE(23384)), G.WHITE10_2631, Value((0.25 + (0.5 * num(get(L5_22079->v, NM(576), SITE(23385))))))}; call(G.mixc3_2555, undefined, t36534, uint32_t(3)); }), Value(({ double t36535 = (0.26 + (0.34 * num(get(L5_22079->v, NM(576), SITE(23386))))); (t36535 * (1.0 - (f2590(z_24891, st6_22024, here3_22049) * 0.7))); }))}; call(G.mixc3_2555, undefined, t36533, uint32_t(3)); })}; call(G.css2_2554, undefined, t36532, uint32_t(1)); }); set(t36537, NM(27), t36536, SITE(23387)); t36536; }); });
(void)({ const Value t36538 = c2_22021->v; invoke(t36538, NM(204), SITE(23388), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36541 = ({ const bool t36540 = (less(z_24891, Value(200.0), 0) && less(z_24891, Value(60.0), 1)); !t36540 ? Value(t36540) : ({ Value t36539 = G.HEM_1492; element(t36539, get(get(world_22023, NM(104), SITE(23389)), NM(80), SITE(23390))); }); }); !truthy(t36541) ? t36541 : Value(!truthy(get(world_22023, NM(482), SITE(23391)))); }))) {
(void)f2329(z_24891, world_22023, land2_22039, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, c2_22021, PX_22057, PY_22058, tone3_22122, frost_22112, L5_22079, yh_22054, H0_22051, snowy7_22111, white2_22073, ground8_22115, airy2_22120, st6_22024, here3_22049);
}
{
Value F_2_24964 = ({ const Value t36542 = get(element(RG_22035->v, ra_22074->v), NM(138), SITE(23392)); truthy(t36542) ? t36542 : get(element(RG_22035->v, rb_22075->v), NM(138), SITE(23393)); });
if (truthy(({ const Value t36543 = F_2_24964; !truthy(t36543) ? t36543 : Value(less(z_24891, Value(((less(get(element(RG_22035->v, ra_22074->v), NM(1106), SITE(23394)), Value(0.9), 1) && less(get(element(RG_22035->v, rb_22075->v), NM(1106), SITE(23395)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36544[] = {n3_24890->v, z_24891, Value(i0_24893), Value(N8_24894), x02_24902, (equal(Value(kindOf(element(F_2_24964, 2.0))), TX(543)) ? listed({element(F_2_24964, 0.0), element(F_2_24964, 1.0), f2584(element(F_2_24964, 2.0), doy_22068)}) : F_2_24964)}; call(forest_22212, undefined, t36544, uint32_t(6)); });
}
}
if (truthy(({ const Value t36546 = ({ const Value t36545 = get(element(RG_22035->v, ra_22074->v), NM(1496), SITE(23396)); truthy(t36545) ? t36545 : get(element(RG_22035->v, rb_22075->v), NM(1496), SITE(23397)); }); !truthy(t36546) ? t36546 : Value(less(z_24891, Value(700.0), 1)); }))) {
{
Value lim9_24965 = ({ const Value t36547 = get(element(RG_22035->v, ra_22074->v), NM(1496), SITE(23398)); truthy(t36547) ? t36547 : get(element(RG_22035->v, rb_22075->v), NM(1496), SITE(23399)); });
bool any2_24966 = false;
(void)({ const Value t36548 = c2_22021->v; invoke(t36548, NM(119), SITE(23400), nullptr, uint32_t(0)); });
(void)({ const Value t36549 = c2_22021->v; ({ const Value t36550[] = {x02_24902, element(Y_22189->v, 0.0)}; invoke(t36549, NM(326), SITE(23401), t36550, uint32_t(2)); }); });
{ double i_24967 = 1.0;
for (; (i_24967 < N8_24894); (i_24967 = (i_24967 + 1.0))) {
(void)({ const Value t36552 = c2_22021->v; ({ const Value t36553[] = {add(x02_24902, Value(({ double t36554 = i_24967; (t36554 * num(SP_22124->v)); }))), element(Y_22189->v, i_24967)}; invoke(t36552, NM(276), SITE(23402), t36553, uint32_t(2)); }); });
} }
{ double i_24968 = (N8_24894 - 1.0);
for (; (i_24968 >= 0.0); (i_24968 = (i_24968 - 1.0))) {
{
double j_24969 = (i0_24893 + i_24968); double y_24970 = f2572(({ Value t36558 = add(lim9_24965, Value((260.0 * num(({ const Value t36556[] = {get(world_22023, NM(492), SITE(23403)), add(Value(735.0), n3_24890->v), Value((j_24969 / 7.0))}; call(G.noise_269, undefined, t36556, uint32_t(3)); }))))); add(t36558, Value((60.0 * num(({ const Value t36557[] = {get(world_22023, NM(492), SITE(23404)), Value(736.0), Value(j_24969), n3_24890->v}; call(G.hash_268, undefined, t36557, uint32_t(4)); }))))); }), z_24891, yh_22054, H0_22051, f3_22042, dz_22034); double e_24971 = ({ Value t36559 = element(Y_22189->v, i_24968); Jmax(num(t36559), Jmin(y_24970, num(element(B14_22190->v, i_24968)))); });
if (less(Value(e_24971), add(element(Y_22189->v, i_24968), Value(1.0)), 1)) {
(void)(any2_24966 = true);
}
(void)({ const Value t36560 = c2_22021->v; ({ const Value t36561[] = {add(x02_24902, Value(({ double t36562 = i_24968; (t36562 * num(SP_22124->v)); }))), Value(e_24971)}; invoke(t36560, NM(276), SITE(23405), t36561, uint32_t(2)); }); });
}
} }
if (any2_24966) {
{
(void)({ Value t36567 = c2_22021->v; ({ const Value t36566 = ({ const Value t36563[] = {f2592(z_24891, ({ const Value t36564 = L5_22079->v; ({ const Value t36565[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36564, NM(193), SITE(23406), t36565, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), Value(0.8)}; call(G.css2_2554, undefined, t36563, uint32_t(2)); }); set(t36567, NM(27), t36566, SITE(23407)); t36566; }); });
(void)({ const Value t36568 = c2_22021->v; invoke(t36568, NM(204), SITE(23408), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_24891, Value(700.0), 1) && less(z_24891, Value(20000.0), 0))) {
{
Value k2_24972 = ({ const Value t36569[] = {f2576(TX(1095), RG_22035, ra_22074, rt_22076, rb_22075), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36569, uint32_t(3)); });
if (less(k2_24972, Value(0.01), 1)) {
(void)f2335(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x02_24902, col_24895, k2_24972, c2_22021, Y_22189, SP_22124, B14_22190, world_22023, airy2_22120, L5_22079, st6_22024, here3_22049);
}
}
}
if (truthy(({ const Value t36573 = ({ const Value t36571 = ({ const double t36570 = wet7_24897; !truthy(t36570) ? Value(t36570) : Value(!truthy(rill_22103)); }); !truthy(t36571) ? t36571 : Value(less(z_24891, Value(7600.0), 0)); }); !truthy(t36573) ? t36573 : Value(!truthy(({ const Value t36572 = get(element(RG_22035->v, ra_22074->v), NM(90), SITE(23409)); truthy(t36572) ? t36572 : get(element(RG_22035->v, rb_22075->v), NM(90), SITE(23410)); }))); }))) {
(void)f2337(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x02_24902, B14_22190, Y_22189, RIM3_22193, RG_22035, ra_22074, rb_22075, world_22023, c2_22021, SP_22124, airy2_22120, time_22036, L5_22079, f3_22042, dz_22034, tone3_22122, rock3_22116, J4_22191, ground8_22115, st6_22024, here3_22049);
}
if ((less(z_24891, Value(1000.0), 0) && less(get(L5_22079->v, NM(576), SITE(23411)), Value(0.001), 1))) {
(void)f2323(num(n3_24890->v), z_24891, i0_24893, N8_24894, x02_24902, dx_24892, FARS2_22152, world_22023, f3_22042, Y_22189, land2_22039, RG_22035, PX_22057, box11_22022, right2_22056, seaNow_22147, rill_22103, PY_22058, c2_22021, frost_22112, L5_22079, dry6_22113, now4_22104, doy_22068, across4_22205, tone3_22122, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bare6_22070, here3_22049, snowy7_22111, white2_22073, ground8_22115, w_22026, sunX_22063, airy2_22120, st6_22024);
}
if (((less(z_24891, Value(300.0), 0) && !truthy(get(get(world_22023, NM(104), SITE(23412)), NM(1064), SITE(23413)))) && !truthy(inTunnel_22139->v))) {
(void)({ Value t36577 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t36578 = n3_24890->v; Value t36579 = ({ const Value t36575 = ({ Value t36574 = G.Z3_2624; element(t36574, add(n3_24890->v, Value(1.0))); }); !t36575.none() ? t36575 : add(FARS2_22152->v, Value(1.2)); }); f2095(t36577, num(t36578), z_24891, t36579, ({ Value t36576 = CLOD2_22128; if (!truthy(t36576)) { t36576 = f2315(RG_22035, rt_22076, ra_22074, rb_22075, world_22023, frost_22112, L5_22079, dry6_22113, now4_22104, bare6_22070, carX_22052, rill_22103, ground8_22115, rock3_22116, here3_22049, autumn2_22069, doy_22068, snowy7_22111, white2_22073); CLOD2_22128 = t36576; } t36576; })); });
}
if ((((less(white2_22073->v, Value(0.6), 1) && less(z_24891, Value(500.0), 0)) && less(z_24891, Value(60.0), 1)) && less(get(L5_22079->v, NM(576), SITE(23414)), Value(0.1), 1))) {
(void)f2316(num(n3_24890->v), z_24891, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, c2_22021, world_22023, PY_22058, land2_22039, PX_22057, L5_22079, white2_22073, yh_22054, H0_22051);
}
if (truthy(get(get(world_22023, NM(104), SITE(23415)), NM(159), SITE(23416)))) {
{
if ((under13_24900 > 0.0)) {
{
double hi_24973 = (-1000000000.0);
double j0_24974 = Jround((num(s2_22044->v) / dx_24892));
{ double q2_24976 = (-140.0);
for (; (q2_24976 <= 140.0); (q2_24976 = (q2_24976 + 1.0))) {
(void)(hi_24973 = ({ double t36584 = hi_24973; Jmax(t36584, num(({ Value t36583 = get(R6_24896, NM(140), SITE(23417)); element(t36583, ({ const Value t36581 = land2_22039->v; ({ const Value t36582[] = {n3_24890->v, f3_22042->v, Value((j0_24974 + q2_24976))}; invoke(t36581, NM(1494), SITE(23418), t36582, uint32_t(3)); }); })); }))); }));
} }
double top3_24975 = ({ double t36585 = f2572(Value(hi_24973), z_24891, yh_22054, H0_22051, f3_22042, dz_22034); Jmin(t36585, f2572(rill_22103, z_24891, yh_22054, H0_22051, f3_22042, dz_22034)); });
(void)({ const Value t36586 = c2_22021->v; invoke(t36586, NM(35), SITE(23419), nullptr, uint32_t(0)); });
(void)({ const Value t36587 = c2_22021->v; invoke(t36587, NM(119), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36588 = c2_22021->v; ({ const Value t36589[] = {get(box11_22022, NM(7), SITE(23421)), Value(top3_24975), w_22026->v, Value((num(add(bot_22055->v, Value(2.0))) - top3_24975))}; invoke(t36588, NM(120), SITE(23422), t36589, uint32_t(4)); }); });
(void)({ const Value t36590 = c2_22021->v; invoke(t36590, NM(121), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36591 = c2_22021->v; const Value t36593 = get(t36591, NM(30), SITE(23424)); const double t36594 = (num(t36593) * (1.0 - under13_24900)); set(t36591, NM(30), Value(t36594), SITE(23425)); t36594; });
}
}
(void)({ const Value t36595 = get(world_22023, NM(104), SITE(23426)); ({ const Value t36596[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), n3_24890->v, z_24891, Value(i0_24893), Value(N8_24894), x02_24902, Value(dx_24892), SP_22124->v, Y_22189->v}; invoke(t36595, NM(159), SITE(23427), t36596, uint32_t(9)); }); });
if ((under13_24900 > 0.0)) {
(void)({ const Value t36597 = c2_22021->v; invoke(t36597, NM(40), SITE(23428), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36598 = c2_22021->v; invoke(t36598, NM(119), SITE(23429), nullptr, uint32_t(0)); });
bool pen7_24904 = false;
{ double i_24977 = 0.0;
for (; (i_24977 < N8_24894); (i_24977 = (i_24977 + 1.0))) {
{
if ((({ Value t36600 = element(Y_22189->v, i_24977); less(t36600, Value((num(element(B14_22190->v, i_24977)) - 0.3)), 0); }) && (less(z_24891, Value(500.0), 1) || less(({ const Value t36601[] = {get(world_22023, NM(492), SITE(23430)), add(Value(740.0), n3_24890->v), Value(((i0_24893 + i_24977) / 16.0))}; call(G.noise_269, undefined, t36601, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_24904) {
(void)({ const Value t36602 = c2_22021->v; ({ const Value t36603[] = {add(x02_24902, Value(({ double t36604 = i_24977; (t36604 * num(SP_22124->v)); }))), element(Y_22189->v, i_24977)}; invoke(t36602, NM(276), SITE(23431), t36603, uint32_t(2)); }); });
} else {
(void)({ const Value t36605 = c2_22021->v; ({ const Value t36606[] = {add(x02_24902, Value(({ double t36607 = i_24977; (t36607 * num(SP_22124->v)); }))), element(Y_22189->v, i_24977)}; invoke(t36605, NM(326), SITE(23432), t36606, uint32_t(2)); }); });
}
(void)(pen7_24904 = true);
}
} else {
(void)(pen7_24904 = false);
}
}
} }
(void)({ Value t36615 = c2_22021->v; ({ const Value t36614 = ({ Value t36612 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t36613 = ({ const Value t36608[] = {line10_22118->v, get(L5_22079->v, NM(579), SITE(23433)), Value((f2590(z_24891, st6_22024, here3_22049) * 0.8))}; call(G.mixc3_2555, undefined, t36608, uint32_t(3)); }); f2256(t36612, t36613, ({ const Value t36609[] = {Value(({ double t36611 = (less(z_24891, Value(100.0), 0) ? 0.14 : 0.2); (t36611 * (1.0 - num(({ const Value t36610[] = {z_24891, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36610, uint32_t(3)); })))); })), Value(0.5), get(L5_22079->v, NM(68), SITE(23434))}; call(G.mix3_265, undefined, t36609, uint32_t(3)); })); }); set(t36615, NM(289), t36614, SITE(23435)); t36614; }); });
(void)({ Value t36617 = c2_22021->v; ({ const double t36616 = (less(z_24891, Value(300.0), 0) ? 0.8 : 0.9); set(t36617, NM(290), Value(t36616), SITE(23436)); t36616; }); });
(void)({ const Value t36618 = c2_22021->v; invoke(t36618, NM(291), SITE(23437), nullptr, uint32_t(0)); });
if (less(gone2_22196, Value(0.0), 1)) {
(void)({ const double t36619 = 1.0; set(c2_22021->v, NM(30), Value(t36619), SITE(23438)); t36619; });
}
if (((rowsOnly_22140 && less(z_24891, Value(9000.0), 1)) && !truthy(get(get(world_22023, NM(104), SITE(23439)), NM(1064), SITE(23440))))) {
{
(void)({ const Value t36620 = c2_22021->v; invoke(t36620, NM(35), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_22021->v; invoke(t36621, NM(119), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_22021->v; ({ const Value t36623[] = {x02_24902, element(Y_22189->v, 0.0)}; invoke(t36622, NM(326), SITE(23443), t36623, uint32_t(2)); }); });
{ double i_24979 = 1.0;
for (; (i_24979 < N8_24894); (i_24979 = (i_24979 + 1.0))) {
(void)({ const Value t36625 = c2_22021->v; ({ const Value t36626[] = {add(x02_24902, Value(({ double t36627 = i_24979; (t36627 * num(SP_22124->v)); }))), element(Y_22189->v, i_24979)}; invoke(t36625, NM(276), SITE(23444), t36626, uint32_t(2)); }); });
} }
(void)({ const Value t36628 = c2_22021->v; ({ const Value t36629[] = {add(x02_24902, Value((N8_24894 * num(SP_22124->v)))), add(bot_22055->v, Value(2.0))}; invoke(t36628, NM(276), SITE(23445), t36629, uint32_t(2)); }); });
(void)({ const Value t36630 = c2_22021->v; ({ const Value t36631[] = {x02_24902, add(bot_22055->v, Value(2.0))}; invoke(t36630, NM(276), SITE(23446), t36631, uint32_t(2)); }); });
(void)({ const Value t36632 = c2_22021->v; invoke(t36632, NM(277), SITE(23447), nullptr, uint32_t(0)); });
(void)({ const Value t36633 = c2_22021->v; invoke(t36633, NM(121), SITE(23448), nullptr, uint32_t(0)); });
Value g_24978 = ({ const Value t36634 = c2_22021->v; ({ const Value t36635[] = {Value(0.0), Value((num(yh_22054->v) - (0.05 * num(f3_22042->v)))), Value(0.0), yh_22054->v}; invoke(t36634, NM(301), SITE(23449), t36635, uint32_t(4)); }); });
for (Walk t36636(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36636.next();) { const Value t36637 = listOf(t36636.now()); Value u_24980 = element(t36637, 0.0); Value a2_24981 = element(t36637, 1.0);
(void)({ const Value t36638 = g_24978; ({ const Value t36639[] = {u_24980, ({ const Value t36640[] = {get(L5_22079->v, NM(57), SITE(23450)), a2_24981}; call(G.css2_2554, undefined, t36640, uint32_t(2)); })}; invoke(t36638, NM(45), SITE(23451), t36639, uint32_t(2)); }); });
}
(void)({ const Value t36641 = g_24978; set(c2_22021->v, NM(27), t36641, SITE(23452)); t36641; });
(void)({ const Value t36642 = c2_22021->v; ({ const Value t36643[] = {get(box11_22022, NM(7), SITE(23453)), Value((num(yh_22054->v) - (0.05 * num(f3_22042->v)))), w_22026->v, Value(({ double t36644 = (num(add(bot_22055->v, Value(2.0))) - num(yh_22054->v)); (t36644 + (0.05 * num(f3_22042->v))); }))}; invoke(t36642, NM(46), SITE(23454), t36643, uint32_t(4)); }); });
(void)({ const Value t36645 = c2_22021->v; invoke(t36645, NM(40), SITE(23455), nullptr, uint32_t(0)); });
}
}
if (((less(z_24891, Value(150.0), 2) && less(z_24891, Value(60.0), 1)) && !truthy(inTunnel_22139->v))) {
(void)({ Value t36647 = ({ Value t36646 = G.Z3_2624; element(t36646, add(n3_24890->v, Value(1.0))); }); Value t36648 = Value(function(w2657, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22039), 0), z_24891}, 2)); f2321(z_24891, t36647, t36648, Value(function(w2658, "", 1, {z_24891, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(n3_24890), 0), world_22023}, 2)), near15_22173, box11_22022, right2_22056, c2_22021, tone3_22122, line10_22118, L5_22079, airy2_22120, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, frost_22112, snowy7_22111, white2_22073, ground8_22115, st6_22024, here3_22049); });
}
if (truthy(({ const Value t36650 = ({ const Value t36649 = get(element(RG_22035->v, ra_22074->v), NM(744), SITE(23456)); !truthy(t36649) ? t36649 : Value(less(z_24891, Value(1000.0), 1)); }); !truthy(t36650) ? t36650 : Value(less(z_24891, Value(4000.0), 0)); }))) {
(void)f2342(num(n3_24890->v), z_24891, N8_24894, x02_24902, here3_22049, sunEl_22061, L5_22079, c2_22021, s2_22044, world_22023, PX_22057, SP_22124, Y_22189, time_22036, yh_22054, carX_22052, f3_22042, dz_22034);
}
if ((less(n3_24890->v, Value(3.0), 3) && less(n3_24890->v, Value(8.0), 0))) {
(void)f2359(num(n3_24890->v), z_24891, dx_24892, i0_24893, N8_24894, x02_24902, f3_22042, dz_22034, world_22023, land2_22039, B14_22190, Y_22189, PY_22058, water5_22138, seaAt_22135, rill_22103, win3_22101, airy2_22120, PX_22057, keep4_22133, c2_22021, tone3_22122, L5_22079, white2_22073, line10_22118, yh_22054, H0_22051, st6_22024, here3_22049, carX_22052, s2_22044, STILL2_22131, still_2_22132, box11_22022, ground8_22115, RG_22035, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
if ((less(n3_24890->v, Value(4.0), 3) && less(n3_24890->v, Value(11.0), 2))) {
(void)f2344(n3_24890->v, Y_22189->v, x02_24902, N8_24894, MISSING, SP_22124, world_22023, land2_22039, PX_22057, PY_22058, box11_22022, right2_22056, water5_22138, seaAt_22135, f3_22042, dz_22034, WX_22080, s2_22044, carX_22052, FRONT4_22171, c2_22021, tone3_22122, frost_22112, L5_22079, yh_22054, H0_22051, snowy7_22111, white2_22073, ground8_22115, RG_22035, airy2_22120, st6_22024, here3_22049);
}
(void)({ Value t36651 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t36652 = n3_24890->v; f2248(t36651, num(t36652), z_24891, (num(dew_22125->v) * (1.0 - (wet7_24897 / N8_24894))), Y_22189->v, N8_24894); });
if (equal(z_24891, Value(260.0))) {
(void)f2312(1.0, inTunnel_22139, L5_22079, w_22026, yh_22054, here3_22049, sunX_22063, box11_22022, c2_22021, bot_22055);
}
if (equal(z_24891, Value(68.0))) {
(void)({ Value t36660 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2250(t36660, ({ double t36659 = ({ double t36658 = ({ double t36655 = (1.0 - (0.6 * num(f2576(TX(492), RG_22035, ra_22074, rt_22076, rb_22075)))); (t36655 * num(({ const Value t36653[] = {Value(((1.5 * num(({ const Value t36654[] = {get(element(RG_22035->v, ra_22074->v), NM(552), SITE(23457)), get(element(RG_22035->v, rb_22075->v), NM(552), SITE(23458)), rt_22076->v}; call(G.mix3_265, undefined, t36654, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36653, uint32_t(1)); }))); }); (t36658 * (1.0 - num(({ const Value t36656[] = {({ const Value t36657 = get(here3_22049->v, NM(534), SITE(23459)); truthy(t36657) ? t36657 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36656, uint32_t(3)); })))); }); (t36659 * (1.0 - num(f2576(TX(1799), RG_22035, ra_22074, rt_22076, rb_22075)))); })); });
}
(void)({ Value t36661 = n3_24890->v; f2647(num(t36661), z_24891, x02_24902, N8_24894, false, Value(function(w2659, "", 0, {world_22023, Value(reinterpret_cast<uint64_t>(n3_24890), 0), z_24891, Value(i0_24893), Value(N8_24894), x02_24902, Value(dx_24892), Value(reinterpret_cast<uint64_t>(SP_22124), 0), Value(reinterpret_cast<uint64_t>(Y_22189), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2)), c2_22021, Y_22189, SP_22124, bot_22055, ROW8_22084, st6_22024, trees4_22231, world_22023, RG_22035, ra_22074, rb_22075, fronts14_22225, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, WX_22080, land2_22039, blocked_22179, PX_22057, PY_22058, bare6_22070, GOLDS_22108, L5_22079, SUN2_22081, SOFT11_22082, onGround_22085, seaNow_22147, CASTS_22083, LEAFS2_22107, doy_22068, autumn2_22069, tone3_22122, frost_22112, ground8_22115, mo_22028, airy2_22120, sunD_22062, white2_22073, line10_22118, yh_22054, H0_22051, tunnels_22175, stations_22176, here3_22049, snowy7_22111, behind6_22064, sunX_22063, w_22026, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, X0_22157, X1_22158, pale2_22117, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, sunEl_22061, snow2_22071, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, FARS2_22152, motor_22153, across4_22205, dry6_22113, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
} }
}
if (((rowsOnly_22140 && !truthy(get(get(world_22023, NM(104), SITE(23460)), NM(854), SITE(23461)))) && !truthy(get(get(world_22023, NM(104), SITE(23462)), NM(1064), SITE(23463))))) {
{
Value g_24984 = ({ const Value t36662 = c2_22021->v; ({ const Value t36663[] = {Value(0.0), add(yh_22054->v, Value((0.004 * num(f3_22042->v)))), Value(0.0), add(yh_22054->v, Value((0.02 * num(f3_22042->v))))}; invoke(t36662, NM(301), SITE(23464), t36663, uint32_t(4)); }); }); Value q2_24985 = ({ const Value t36664[] = {f2592(Value(7500.0), undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(57), SITE(23465)), Value(0.35)}; call(G.mixc3_2555, undefined, t36664, uint32_t(3)); });
(void)({ const Value t36665 = g_24984; ({ const Value t36666[] = {Value(0.0), ({ const Value t36667[] = {q2_24985, Value(0.0)}; call(G.css2_2554, undefined, t36667, uint32_t(2)); })}; invoke(t36665, NM(45), SITE(23466), t36666, uint32_t(2)); }); });
(void)({ const Value t36668 = g_24984; ({ const Value t36669[] = {Value(1.0), ({ const Value t36670[] = {q2_24985}; call(G.css2_2554, undefined, t36670, uint32_t(1)); })}; invoke(t36668, NM(45), SITE(23467), t36669, uint32_t(2)); }); });
(void)({ const Value t36671 = g_24984; set(c2_22021->v, NM(27), t36671, SITE(23468)); t36671; });
(void)({ const Value t36672 = c2_22021->v; ({ const Value t36673[] = {get(box11_22022, NM(7), SITE(23469)), add(yh_22054->v, Value((0.004 * num(f3_22042->v)))), w_22026->v, Value((num(add(bot_22055->v, Value(2.0))) - num(yh_22054->v)))}; invoke(t36672, NM(46), SITE(23470), t36673, uint32_t(4)); }); });
}
}
if (rowsOnly_22140) {
{
(void)f415();
(void)({ const Value t36674 = c2_22021->v; invoke(t36674, NM(40), SITE(23471), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22079->v, here3_22049->v, view10_22059->v, f3_22042->v, yh_22054->v});
}
}
(void)f2312(0.3, inTunnel_22139, L5_22079, w_22026, yh_22054, here3_22049, sunX_22063, box11_22022, c2_22021, bot_22055);
if (truthy(({ const Value t36675 = get(element(RG_22035->v, ra_22074->v), NM(487), SITE(23472)); truthy(t36675) ? t36675 : get(element(RG_22035->v, rb_22075->v), NM(487), SITE(23473)); }))) {
(void)f2364(near15_22173, X1_22158, X0_22157, FARS2_22152, world_22023, dX_22156, M7_22159, P15_22160, along4_22253, frost_22112, L5_22079, c2_22021, PX_22057, PY_22058, smear_22123, line10_22118, box11_22022, right2_22056, tone3_22122, airy2_22120, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073, ground8_22115, st6_22024, here3_22049);
}
while (({ double t36676 = nx_22188; less(Value(t36676), lengthOf(things21_22187, SITE(23474)), 0); })) {
(void)f2284(element(things21_22187, ({ const double t36677 = nx_22188; nx_22188 = (t36677 + 1.0); t36677; })), f3_22042, dz_22034, PX_22057, PY_22058, world_22023, airy2_22120, tone3_22122, L5_22079, MATS_22109, line__22119, win3_22101, c2_22021, time_22036, bot_22055, big4_22126, here3_22049, land2_22039, turn8_22038, box11_22022, right2_22056, hour_22097, k_22041, rests_22025, carX_22052, s2_22044, st6_22024, yh_22054, H0_22051, ground8_22115, gone__22037, keep4_22133, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129, SOFT11_22082, LEAFS2_22107, WX_22080, note2_22127, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}

if (equal(get(st6_22024, NM(382), SITE(23475)), TX(1968))) {
{
(void)f415();
(void)({ const Value t36678 = c2_22021->v; invoke(t36678, NM(40), SITE(23476), nullptr, uint32_t(0)); });
return made(SHAPE(438), {L5_22079->v, here3_22049->v, view10_22059->v, f3_22042->v, yh_22054->v, f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)});
}
}
Value asphalt_22255 = f2318(frost_22112, L5_22079, snowy7_22111, white2_22073); Value edge7_22257 = Value(function(w2661, "edge7", 1, {Value(M7_22159), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2)); Value back6_22258 = Value(function(w2662, "back6", 1, {Value(M7_22159), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2));
Value solid__22259 = Value(array());
{
Value l_24998 = null;

{ double i_25001 = 0.0;
for (; (i_25001 <= M7_22159); (i_25001 = (i_25001 + 1.0))) {
if (f2663(i_25001, P15_22160, V5_22161)) {
{
if (!truthy(l_24998)) {
(void)({ const Value t36680 = solid__22259; ({ const Value t36681[] = {(l_24998 = Value(array()))}; invoke(t36680, NM(2), SITE(23477), t36681, uint32_t(1)); }); });
}
(void)({ const Value t36682 = l_24998; ({ const Value t36683[] = {Value(i_25001)}; invoke(t36682, NM(2), SITE(23478), t36683, uint32_t(1)); }); });
}
} else {
(void)(l_24998 = null);
}
} }
}
if (!truthy(inTunnel_22139->v)) {
for (Walk t36684(solid__22259); t36684.next();) { Value l_25002 = t36684.now();
{

(void)({ const Value t36685 = c2_22021->v; invoke(t36685, NM(119), SITE(23479), nullptr, uint32_t(0)); });
(void)({ const Value t36686 = l_25002; ({ const Value t36687[] = {Value(function(w2666, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), A3_22162, Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), world_22023, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, V5_22161, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t36686, NM(21), SITE(23480), t36687, uint32_t(1)); }); });
{ double k2_25012 = (num(lengthOf(l_25002, SITE(23481))) - 1.0);
for (; (k2_25012 >= 0.0); (k2_25012 = (k2_25012 - 1.0))) {
(void)({ const Value t36689 = c2_22021->v; ({ Arr* t36690 = array(1); spread(t36690, f2665(element(l_25002, k2_25012), V5_22161, N__22163, A3_22162, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t36690r = invoke(t36689, NM(276), SITE(23482), t36690->a, uint32_t(t36690->n)); keep(t36690); t36690r; }); });
} }
(void)({ const Value t36691 = c2_22021->v; invoke(t36691, NM(277), SITE(23483), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_22021->v; ({ const Value t36693 = (less(get(L5_22079->v, NM(863), SITE(23484)), Value(0.002), 1) ? f2314(Value(53.0), ground8_22115->v, Value(true), undefined, ground8_22115, c2_22021, box11_22022, right2_22056, L5_22079, w_22026, sunX_22063, airy2_22120, st6_22024, here3_22049) : ({ const Value t36692[] = {ground8_22115->v}; call(G.css2_2554, undefined, t36692, uint32_t(1)); })); set(t36694, NM(27), t36693, SITE(23485)); t36693; }); });
(void)({ const Value t36695 = c2_22021->v; invoke(t36695, NM(204), SITE(23486), nullptr, uint32_t(0)); });
if (truthy(seaNow_22147->v)) {
{
(void)({ const Value t36696 = c2_22021->v; invoke(t36696, NM(119), SITE(23487), nullptr, uint32_t(0)); });
(void)({ const Value t36697 = l_25002; ({ const Value t36698[] = {Value(function(w2667, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), A3_22162, Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), world_22023, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, V5_22161, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t36697, NM(21), SITE(23488), t36698, uint32_t(1)); }); });
(void)({ Value t36702 = c2_22021->v; ({ const Value t36701 = ({ const Value t36699[] = {({ const Value t36700[] = {ground8_22115->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t36700, uint32_t(3)); }), Value(0.45)}; call(G.css2_2554, undefined, t36699, uint32_t(2)); }); set(t36702, NM(289), t36701, SITE(23489)); t36701; }); });
(void)({ const double t36703 = 0.9; set(c2_22021->v, NM(290), Value(t36703), SITE(23490)); t36703; });
(void)({ const Value t36704 = c2_22021->v; invoke(t36704, NM(291), SITE(23491), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36705(cuts2_22181); t36705.next();) { Value q2_25015 = t36705.now();
(void)f2459(q2_25015, f3_22042, dz_22034, X0_22157, X1_22158, along4_22253, smear_22123, L5_22079, world_22023, RG_22035, frost_22112, PX_22057, PY_22058, c2_22021, LEAFS2_22107, ground8_22115, box11_22022, h4_22027, line10_22118, white2_22073, snowy7_22111, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, inTunnel_22139, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, pale2_22117, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, dry6_22113, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
}
if (!truthy(inTunnel_22139->v)) {
(void)({ Value t36707; t36707 = ({ const Value t36708 = mo_22028->v; if (t36708.none()) goto L36706; ({ const Value t36709[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t36708, NM(1066), SITE(23492), t36709, uint32_t(1)); }); }); L36706: t36707; });
}
for (Walk t36710(tunnels_22175->v); t36710.next();) { Value t_25016 = t36710.now();
if (truthy(get(t_25016, NM(102), SITE(23493)))) {
{
if (!truthy(({ const Value t36711 = get(world_22023, NM(104), SITE(23494)); ({ const Value t36712[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), t_25016}; invoke(t36711, NM(137), SITE(23495), t36712, uint32_t(2)); }); }))) {
(void)f2496(t_25016, world_22023, X0_22157, X1_22158, L5_22079, c2_22021, PX_22057, bot_22055, ground8_22115, PY_22058, s2_22044, pale2_22117, v_22031, smear_22123, k_22041, carX_22052, f3_22042, dz_22034, yh_22054, H0_22051, now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068);
}
(void)({ const Value t36713 = get(world_22023, NM(104), SITE(23496)); ({ const Value t36714[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), t_25016}; invoke(t36713, NM(1497), SITE(23497), t36714, uint32_t(2)); }); });
}
} else {
{
(void)f2622(Value(true), L5_22079, c2_22021, st6_22024, w_22026);
(void)f2496(t_25016, world_22023, X0_22157, X1_22158, L5_22079, c2_22021, PX_22057, bot_22055, ground8_22115, PY_22058, s2_22044, pale2_22117, v_22031, smear_22123, k_22041, carX_22052, f3_22042, dz_22034, yh_22054, H0_22051, now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068);
(void)f2622(inTunnel_22139->v, L5_22079, c2_22021, st6_22024, w_22026);
}
}
}
for (Walk t36715(near15_22173->v); t36715.next();) { Value g_25017 = t36715.now();
if (((equal(get(g_25017, NM(83), SITE(23498)), TX(62)) && less(Value((num(get(g_25017, NM(103), SITE(23499))) - 260.0)), X1_22158->v, 0)) && less(add(get(g_25017, NM(101), SITE(23500)), Value(260.0)), X0_22157->v, 1))) {
(void)({ Value t36717; t36717 = ({ const Value t36718 = get(world_22023, NM(104), SITE(23501)); const Value t36719 = get(t36718, NM(1498), SITE(23502)); if (t36719.none()) goto L36716; ({ const Value t36720[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), g_25017, Value(false)}; call(t36719, t36718, t36720, uint32_t(3)); }); }); L36716: t36717; });
}
}
(void)({ Value t36722; t36722 = ({ const Value t36723 = get(world_22023, NM(104), SITE(23503)); const Value t36724 = get(t36723, NM(1499), SITE(23504)); if (t36724.none()) goto L36721; ({ const Value t36725[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; call(t36724, t36723, t36725, uint32_t(1)); }); }); L36721: t36722; });
for (Walk t36726(small11_22185); t36726.next();) { Value q2_25018 = t36726.now();
if (truthy(({ const bool t36729 = !truthy(get(q2_25018, NM(1500), SITE(23505))); !t36729 ? Value(t36729) : ({ const bool t36728 = less(get(q2_25018, NM(493), SITE(23506)), Value(45.0), 2); t36728 ? Value(t36728) : ({ const Value t36727 = motor_22153->v; !truthy(t36727) ? t36727 : Value(less(get(q2_25018, NM(493), SITE(23507)), Value(56.0), 0)); }); }); }))) {
(void)f2437(q2_25018, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
}
for (Walk t36730(stations_22176->v); t36730.next();) { Value i_25019 = t36730.now();
if ((less(({ Value t36731 = get(i_25019, NM(103), SITE(23508)); add(t36731, get(G.STOP_1480, NM(123), SITE(23509))); }), X0_22157->v, 1) && less(Value(({ Value t36732 = get(i_25019, NM(103), SITE(23510)); (num(t36732) - num(get(G.STOP_1480, NM(123), SITE(23511)))); })), X1_22158->v, 0))) {
(void)({ const bool t36733 = true; set(i_25019, NM(501), Value(t36733), SITE(23512)); t36733; });
} else {
(void)({ const bool t36734 = false; set(i_25019, NM(501), Value(t36734), SITE(23513)); t36734; });
}
}
(void)({ const Value t36735 = c2_22021->v; invoke(t36735, NM(119), SITE(23514), nullptr, uint32_t(0)); });
{
double zb_25020 = (Jmax(3.0, ({ double t36736 = (num(eye5_22050->v) * num(f3_22042->v)); (t36736 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); })) - num(dz_22034->v));
for (Walk t36737(solid__22259); t36737.next();) { Value l_25021 = t36737.now();
{
(void)({ const Value t36738 = l_25021; ({ const Value t36739[] = {Value(function(w2668, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), N__22163, Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, V5_22161, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t36738, NM(21), SITE(23515), t36739, uint32_t(1)); }); });
Value a2_25022 = element(l_25021, 0.0); Value b_25023 = element(l_25021, (num(lengthOf(l_25021, SITE(23516))) - 1.0));
(void)({ const Value t36740 = c2_22021->v; ({ const Value t36741[] = {(equal(b_25023, Value(M7_22159)) ? add(right2_22056->v, Value(20.0)) : f2571(add(X0_22157->v, Value((num(b_25023) * dX_22156))), Value(zb_25020), carX_22052, s2_22044, f3_22042, dz_22034)), add(bot_22055->v, Value(2.0))}; invoke(t36740, NM(276), SITE(23517), t36741, uint32_t(2)); }); });
(void)({ const Value t36742 = c2_22021->v; ({ const Value t36743[] = {(truthy(a2_25022) ? f2571(add(X0_22157->v, Value((num(a2_25022) * dX_22156))), Value(zb_25020), carX_22052, s2_22044, f3_22042, dz_22034) : Value((num(get(box11_22022, NM(7), SITE(23518))) - 20.0))), add(bot_22055->v, Value(2.0))}; invoke(t36742, NM(276), SITE(23519), t36743, uint32_t(2)); }); });
(void)({ const Value t36744 = c2_22021->v; invoke(t36744, NM(277), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36750 = c2_22021->v; ({ const Value t36749 = ({ const Value t36745[] = {(truthy(inTunnel_22139->v) ? ({ const Value t36746[] = {({ const Value t36747 = L5_22079->v; ({ const Value t36748[] = {f2585(TX(1966), now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068)}; invoke(t36747, NM(193), SITE(23521), t36748, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36746, uint32_t(3)); }) : ground8_22115->v)}; call(G.css2_2554, undefined, t36745, uint32_t(1)); }); set(t36750, NM(27), t36749, SITE(23522)); t36749; }); });
(void)({ const Value t36751 = c2_22021->v; invoke(t36751, NM(204), SITE(23523), nullptr, uint32_t(0)); });
if ((less(get(L5_22079->v, NM(863), SITE(23524)), Value(0.02), 1) && !truthy(inTunnel_22139->v))) {
{
(void)({ Value t36754 = c2_22021->v; ({ const Value t36753 = ({ double t36752 = (0.15 - (0.01 * num(white2_22073->v))); f2313(t36752, (0.13 - (0.05 * num(white2_22073->v))), c2_22021, box11_22022, right2_22056, w_22026, sunX_22063, L5_22079); }); set(t36754, NM(27), t36753, SITE(23525)); t36753; }); });
(void)({ const Value t36755 = c2_22021->v; invoke(t36755, NM(204), SITE(23526), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36760 = ({ const Value t36759 = ({ Value t36757; t36757 = ({ const Value t36758 = get(land2_22039->v, NM(1495), SITE(23527)); if (t36758.none()) goto L36756; lengthOf(t36758, SITE(23528)); }); L36756: t36757; }); !truthy(t36759) ? t36759 : Value(!truthy(get(get(world_22023, NM(104), SITE(23529)), NM(1064), SITE(23530)))); }); !truthy(t36760) ? t36760 : Value(!truthy(inTunnel_22139->v)); }))) {
{
(void)f2286(world_22023, P15_22160, V5_22161, M7_22159, dX_22156, sunD_22062, FRONT4_22171, eye5_22050, f3_22042, bot_22055, yh_22054, dz_22034, X0_22157, PX_22057, PY_22058, ground8_22115, c2_22021, rock3_22116, carX_22052, s2_22044, H0_22051);
if (!truthy(seaNow_22147->v)) {
{
Value Y__25028 = ({ const Value t36762 = G.drawRoad_7602; Value t36761 = get(t36762, NM(1501), SITE(23531)); if (!truthy(t36761)) { t36761 = ({ const Value t36763[] = {Value(400.0)}; construct(global(NM(205), SITE(23533)), t36763, uint32_t(1)); }); set(t36762, NM(1501), t36761, SITE(23532)); } t36761; });
{ double i_25029 = 0.0;
for (; (i_25029 <= M7_22159); (i_25029 = (i_25029 + 1.0))) {
(void)({ double t36767 = i_25029; ({ const double t36766 = f2572(Value(({ Value t36765 = element(P15_22160, i_25029); (num(t36765) - num(element(V5_22161, i_25029))); })), FRONT4_22171, yh_22054, H0_22051, f3_22042, dz_22034); put(Y__25028, Value(t36767), Value(t36766)); t36766; }); });
} }
(void)({ Value t36769 = lengthOf(G.Z3_2624, SITE(23534)); Value t36770 = f2571(X0_22157->v, FRONT4_22171, carX_22052, s2_22044, f3_22042, dz_22034); f2344(t36769, Y__25028, t36770, (M7_22159 + 1.0), ({ double t36768 = (dX_22156 * num(f3_22042->v)); (t36768 / num(add(FRONT4_22171, dz_22034->v))); }), SP_22124, world_22023, land2_22039, PX_22057, PY_22058, box11_22022, right2_22056, water5_22138, seaAt_22135, f3_22042, dz_22034, WX_22080, s2_22044, carX_22052, FRONT4_22171, c2_22021, tone3_22122, frost_22112, L5_22079, yh_22054, H0_22051, snowy7_22111, white2_22073, ground8_22115, RG_22035, airy2_22120, st6_22024, here3_22049); });
}
}
}
}
for (Walk t36771(tunnels_22175->v); t36771.next();) { Value t_25030 = t36771.now();
{
double a2_25031 = Jmax(0.0, std::ceil((((num(get(t_25030, NM(103), SITE(23535))) - 4.0) - num(X0_22157->v)) / dX_22156))); double b_25032 = Jmin(M7_22159, std::floor(((num(add(get(t_25030, NM(101), SITE(23536)), Value(4.0))) - num(X0_22157->v)) / dX_22156)));
if ((b_25032 <= a2_25031)) {
continue;
}
double zb_25033 = (Jmax(4.0, ({ double t36772 = (num(eye5_22050->v) * num(f3_22042->v)); (t36772 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); })) - num(dz_22034->v)); double Xa_25034 = num(add(X0_22157->v, Value((a2_25031 * dX_22156)))); double Xb_25035 = num(add(X0_22157->v, Value((b_25032 * dX_22156)))); Value dark5_25036 = ({ const Value t36773[] = {({ const Value t36774 = L5_22079->v; ({ const Value t36775[] = {f2585(TX(1966), now4_22104, RG_22035, ra_22074, rb_22075, rt_22076, doy_22068)}; invoke(t36774, NM(193), SITE(23537), t36775, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36773, uint32_t(3)); });
(void)({ const Value t36776 = c2_22021->v; invoke(t36776, NM(35), SITE(23538), nullptr, uint32_t(0)); });
(void)({ const Value t36777 = c2_22021->v; invoke(t36777, NM(119), SITE(23539), nullptr, uint32_t(0)); });
{ double i_25037 = a2_25031;
for (; (i_25037 <= b_25032); (i_25037 = (i_25037 + 1.0))) {
{
Value x_25038 = ({ Value t36779 = add(X0_22157->v, Value((i_25037 * dX_22156))); f2571(t36779, element(N__22163, i_25037), carX_22052, s2_22044, f3_22042, dz_22034); }); double y_25039 = ({ Value t36780 = add(element(P15_22160, i_25037), Value(0.02)); f2572(t36780, element(N__22163, i_25037), yh_22054, H0_22051, f3_22042, dz_22034); });
if ((i_25037 > a2_25031)) { (void)({ const Value t36781 = c2_22021->v; ({ const Value t36782[] = {x_25038, Value(y_25039)}; invoke(t36781, NM(276), SITE(23540), t36782, uint32_t(2)); }); });
 } else { (void)({ const Value t36783 = c2_22021->v; ({ const Value t36784[] = {x_25038, Value(y_25039)}; invoke(t36783, NM(326), SITE(23541), t36784, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36785 = c2_22021->v; ({ const Value t36786[] = {f2571(Value(Xb_25035), Value(zb_25033), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t36785, NM(276), SITE(23542), t36786, uint32_t(2)); }); });
(void)({ const Value t36787 = c2_22021->v; ({ const Value t36788[] = {f2571(Value(Xa_25034), Value(zb_25033), carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t36787, NM(276), SITE(23543), t36788, uint32_t(2)); }); });
(void)({ const Value t36789 = c2_22021->v; invoke(t36789, NM(277), SITE(23544), nullptr, uint32_t(0)); });
(void)({ Value t36792 = c2_22021->v; ({ const Value t36791 = ({ const Value t36790[] = {dark5_25036}; call(G.css2_2554, undefined, t36790, uint32_t(1)); }); set(t36792, NM(27), t36791, SITE(23545)); t36791; }); });
(void)({ const Value t36793 = c2_22021->v; invoke(t36793, NM(204), SITE(23546), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22139->v)) {
{
(void)({ Value t36796 = c2_22021->v; ({ const Value t36795 = ({ const Value t36794[] = {line10_22118->v, Value(0.5)}; call(G.css2_2554, undefined, t36794, uint32_t(2)); }); set(t36796, NM(289), t36795, SITE(23547)); t36795; }); });
(void)({ const double t36797 = 1.0; set(c2_22021->v, NM(290), Value(t36797), SITE(23548)); t36797; });
(void)({ const Value t36798 = c2_22021->v; invoke(t36798, NM(291), SITE(23549), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36799 = c2_22021->v; invoke(t36799, NM(121), SITE(23550), nullptr, uint32_t(0)); });
(void)({ const Value t36800 = c2_22021->v; invoke(t36800, NM(119), SITE(23551), nullptr, uint32_t(0)); });
{ double j_25040 = 0.0;
for (; (j_25040 < 4.0); (j_25040 = (j_25040 + 1.0))) {
for (Walk t36802(listed({Value(0.0), Value(1.0)})); t36802.next();) { Value back__25041 = t36802.now();
{ double i_25042 = 0.0;
for (; (i_25042 <= 24.0); (i_25042 = (i_25042 + 1.0))) {
{
double u_25043 = (truthy(back__25041) ? (24.0 - i_25042) : i_25042); Value X_25044 = add(s2_22044->v, Value(({ double t36805 = (num(({ Value t36804 = get(box11_22022, NM(7), SITE(23552)); add(t36804, Value(((num(w_22026->v) * u_25043) / 24.0))); })) - num(carX_22052->v)); (t36805 / (num(f3_22042->v) / 26.0)); }))); double y_25045 = ({ double t36812 = ({ double t36810 = ({ double t36808 = (f2572(({ const Value t36806 = world_22023; ({ const Value t36807[] = {s2_22044->v}; invoke(t36806, NM(42), SITE(23553), t36807, uint32_t(1)); }); }), Value(26.0), yh_22054, H0_22051, f3_22042, dz_22034) + 26.0); (t36808 + (j_25040 * 52.0)); }); (t36810 + (22.0 * num(({ const Value t36809[] = {get(world_22023, NM(492), SITE(23554)), Value((655.0 + j_25040)), Value((num(X_25044) / 60.0))}; call(G.noise_269, undefined, t36809, uint32_t(3)); })))); }); (t36812 + (truthy(back__25041) ? (9.0 + (7.0 * num(({ const Value t36811[] = {get(world_22023, NM(492), SITE(23555)), Value((659.0 + j_25040)), Value((num(X_25044) / 34.0))}; call(G.noise_269, undefined, t36811, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36813 = c2_22021->v; const Value t36814 = element(t36813, (truthy(({ const double t36815 = i_25042; truthy(t36815) ? Value(t36815) : back__25041; })) ? TX(257) : TX(258))); ({ const Value t36816[] = {({ Value t36817 = get(box11_22022, NM(7), SITE(23556)); add(t36817, Value(((num(w_22026->v) * u_25043) / 24.0))); }), Value(y_25045)}; call(t36814, t36813, t36816, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36821 = c2_22021->v; ({ const Value t36820 = ({ const Value t36818[] = {({ const Value t36819[] = {dark5_25036, pale2_22117->v, Value(0.1)}; call(G.mixc3_2555, undefined, t36819, uint32_t(3)); })}; call(G.css2_2554, undefined, t36818, uint32_t(1)); }); set(t36821, NM(27), t36820, SITE(23557)); t36820; }); });
(void)({ const Value t36822 = c2_22021->v; invoke(t36822, NM(204), SITE(23558), nullptr, uint32_t(0)); });
(void)({ const Value t36823 = c2_22021->v; invoke(t36823, NM(40), SITE(23559), nullptr, uint32_t(0)); });
if (truthy(get(t_25030, NM(102), SITE(23560)))) {
(void)({ const Value t36824 = get(world_22023, NM(104), SITE(23561)); ({ const Value t36825[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), t_25030}; invoke(t36824, NM(891), SITE(23562), t36825, uint32_t(2)); }); });
}
}
}
for (Walk t36826(bridges_22174); t36826.next();) { Value b_25046 = t36826.now();
{
double n3_25047 = Jmax(1.0, Jround((num(get(b_25046, NM(85), SITE(23563))) / 42.0))); Value a2_25048 = ({ const Value t36827[] = {({ const Value t36828[] = {line10_22118->v, get(L5_22079->v, NM(104), SITE(23564)), Value(0.35)}; call(G.mixc3_2555, undefined, t36828, uint32_t(3)); })}; call(G.css2_2554, undefined, t36827, uint32_t(1)); });
(void)({ const Value t36829 = a2_25048; set(c2_22021->v, NM(289), t36829, SITE(23565)); t36829; });
(void)({ Value t36836 = c2_22021->v; ({ const Value t36835 = ({ const Value t36830[] = {({ const Value t36831[] = {({ const Value t36832 = L5_22079->v; ({ const Value t36833[] = {({ const Value t36834[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22079->v, NM(863), SITE(23566))}; call(G.mixc3_2555, undefined, t36834, uint32_t(3)); })}; invoke(t36832, NM(193), SITE(23567), t36833, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(23568)), Value(0.3)}; call(G.mixc3_2555, undefined, t36831, uint32_t(3)); })}; call(G.css2_2554, undefined, t36830, uint32_t(1)); }); set(t36836, NM(27), t36835, SITE(23569)); t36835; }); });
{ double i_25049 = 1.0;
for (; (i_25049 < n3_25047); (i_25049 = (i_25049 + 1.0))) {
{
Value X_25050 = ({ Value t36839 = get(b_25046, NM(103), SITE(23570)); add(t36839, Value((({ Value t36838 = get(b_25046, NM(85), SITE(23571)); (num(t36838) * i_25049); }) / n3_25047))); }); Value x_25051 = f2571(X_25050, Value(31.0), carX_22052, s2_22044, f3_22042, dz_22034); double W9_25052 = ({ double t36840 = (1.3 * num(f3_22042->v)); (t36840 / num(add(Value(31.0), dz_22034->v))); });
if ((less(x_25051, Value((num(get(box11_22022, NM(7), SITE(23572))) - 20.0)), 0) || less(x_25051, add(right2_22056->v, Value(20.0)), 1))) {
continue;
}
double y_25053 = f2572(Value((num(({ const Value t36841 = world_22023; ({ const Value t36842[] = {X_25050}; invoke(t36841, NM(42), SITE(23573), t36842, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ const Value t36843 = c2_22021->v; invoke(t36843, NM(119), SITE(23574), nullptr, uint32_t(0)); });
(void)({ const Value t36844 = c2_22021->v; ({ const Value t36845[] = {Value((num(x_25051) - (W9_25052 / 2.0))), Value(y_25053), Value(W9_25052), Value(((num(bot_22055->v) - y_25053) + 4.0))}; invoke(t36844, NM(120), SITE(23575), t36845, uint32_t(4)); }); });
(void)({ const Value t36846 = c2_22021->v; invoke(t36846, NM(204), SITE(23576), nullptr, uint32_t(0)); });
(void)({ const double t36847 = 0.8; set(c2_22021->v, NM(290), Value(t36847), SITE(23577)); t36847; });
(void)({ const Value t36848 = c2_22021->v; invoke(t36848, NM(291), SITE(23578), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36849(stations_22176->v); t36849.next();) { Value i_25054 = t36849.now();
if (truthy(get(i_25054, NM(501), SITE(23579)))) {
(void)({ const Value t36850 = (equal(get(i_25054, NM(83), SITE(23580)), TX(55)) ? G.restBack_7476 : G.shopBack_7468); ({ const Value t36851[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), i_25054}; call(t36850, undefined, t36851, uint32_t(2)); }); });
}
}
Value tar__22260 = ({ const Value t36852[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), X0_22157->v, X1_22158->v}; call(G.baseOf_2542, undefined, t36852, uint32_t(3)); });
(void)({ const Value t36853 = c2_22021->v; invoke(t36853, NM(119), SITE(23581), nullptr, uint32_t(0)); });
(void)f2661(A3_22162, undefined, M7_22159, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)f2662(N__22163, undefined, M7_22159, c2_22021, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)({ const Value t36854 = c2_22021->v; invoke(t36854, NM(277), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36857 = c2_22021->v; ({ const Value t36856 = ({ const Value t36855[] = {tar__22260}; call(G.css2_2554, undefined, t36855, uint32_t(1)); }); set(t36857, NM(27), t36856, SITE(23583)); t36856; }); });
(void)({ const Value t36858 = c2_22021->v; invoke(t36858, NM(204), SITE(23584), nullptr, uint32_t(0)); });
Value RR__22261 = made(SHAPE(439), {A3_22162, N__22163, P15_22160, Q__22170, Value(M7_22159), Value(dX_22156), X0_22157->v, X1_22158->v, asphalt_22255, rail4_22269, inTunnel_22139->v, DIRTY_22154, BLIND_22155});
{
Value tops2_25055 = ({ const Value t36859 = world_22023; ({ const Value t36860[] = {X0_22157->v, X1_22158->v}; invoke(t36859, NM(688), SITE(23585), t36860, uint32_t(2)); }); });
{ double i_25056 = 0.0;
for (; (i_25056 <= M7_22159); (i_25056 = (i_25056 + 1.0))) {
{
double X_25057 = num(add(X0_22157->v, Value((i_25056 * dX_22156))));
(void)({ double t36865 = i_25056; ({ const double t36864 = (truthy(({ const Value t36862 = tops2_25055; ({ const Value t36863[] = {Value(function(w2669, "", 1, {Value(X_25057)}, 2))}; invoke(t36862, NM(73), SITE(23586), t36863, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22154, Value(t36865), Value(t36864)); t36864; }); });
(void)({ double t36869 = i_25056; ({ const double t36868 = (truthy(({ const Value t36866 = world_22023; ({ const Value t36867[] = {Value(X_25057)}; invoke(t36866, NM(687), SITE(23587), t36867, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22155, Value(t36869), Value(t36868)); t36868; }); });
}
} }
}
(void)({ const Value t36870[] = {Value(function(w2670, "", 0, {RR__22261, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))}; call(G.plain2_1087, undefined, t36870, uint32_t(1)); });
(void)({ const Value t36871 = c2_22021->v; invoke(t36871, NM(119), SITE(23588), nullptr, uint32_t(0)); });
(void)f2661(A3_22162, undefined, M7_22159, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)f2662(N__22163, undefined, M7_22159, c2_22021, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
(void)({ const Value t36872 = c2_22021->v; invoke(t36872, NM(277), SITE(23589), nullptr, uint32_t(0)); });
if ((less(get(L5_22079->v, NM(863), SITE(23590)), Value(0.02), 1) && !truthy(inTunnel_22139->v))) {
{
(void)({ Value t36874 = c2_22021->v; ({ const Value t36873 = f2313(0.17, 0.11, c2_22021, box11_22022, right2_22056, w_22026, sunX_22063, L5_22079); set(t36874, NM(27), t36873, SITE(23591)); t36873; }); });
(void)({ const Value t36875 = c2_22021->v; invoke(t36875, NM(204), SITE(23592), nullptr, uint32_t(0)); });
}
}
double soiled_22262 = (1.0 - ((0.85 * num(({ const Value t36876 = DIRTY_22154; ({ const Value t36877[] = {Value(function(w2671, "", 2, {}, 2)), Value(0.0)}; invoke(t36876, NM(132), SITE(23593), t36877, uint32_t(2)); }); }))) / (M7_22159 + 1.0)));
if (less(get(here3_22049->v, NM(754), SITE(23594)), Value(0.05), 1)) {
{
{
Value g_25061 = ({ const Value t36878 = c2_22021->v; ({ const Value t36879[] = {get(box11_22022, NM(7), SITE(23595)), Value(0.0), right2_22056->v, Value(0.0)}; invoke(t36878, NM(301), SITE(23596), t36879, uint32_t(4)); }); });
{ double i_25062 = 0.0;
for (; (i_25062 <= 4.0); (i_25062 = (i_25062 + 1.0))) {
(void)({ const Value t36881 = g_25061; ({ const Value t36882[] = {Value((i_25062 / 4.0)), ({ const Value t36883[] = {({ const Value t36884[] = {({ const Value t36885 = L5_22079->v; ({ const Value t36886[] = {Value((i_25062 / 4.0))}; invoke(t36885, NM(626), SITE(23597), t36886, uint32_t(1)); }); }), G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t36884, uint32_t(3)); }), Value(((0.28 * num(get(here3_22049->v, NM(754), SITE(23598)))) * soiled_22262))}; call(G.css2_2554, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(45), SITE(23599), t36882, uint32_t(2)); }); });
} }
(void)({ const Value t36887 = g_25061; set(c2_22021->v, NM(27), t36887, SITE(23600)); t36887; });
}
(void)({ const Value t36888 = c2_22021->v; invoke(t36888, NM(204), SITE(23601), nullptr, uint32_t(0)); });
}
}
Value mark3_22263 = ({ const Value t36889[] = {get(L5_22079->v, NM(49), SITE(23602)), G.WHITE10_2631, Value((0.45 + (0.3 * num(get(L5_22079->v, NM(576), SITE(23603))))))}; call(G.mixc3_2555, undefined, t36889, uint32_t(3)); });
(void)({ const Value t36890[] = {Value(function(w2672, "", 0, {RR__22261, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))}; call(G.plain2_1087, undefined, t36890, uint32_t(1)); });
(void)({ Value t36892; t36892 = ({ const Value t36893 = get(world_22023, NM(104), SITE(23604)); const Value t36894 = get(t36893, NM(695), SITE(23605)); if (t36894.none()) goto L36891; ({ const Value t36895[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), made(SHAPE(440), {A3_22162, N__22163, Value(M7_22159), X0_22157->v, Value(dX_22156), P15_22160})}; call(t36894, t36893, t36895, uint32_t(2)); }); }); L36891: t36892; });
for (Walk t36896(bridges_22174); t36896.next();) { Value b_25063 = t36896.now();
{
Value a2_25064 = ({ const Value t36897[] = {Value(std::floor(((num(get(b_25063, NM(103), SITE(23606))) - num(X0_22157->v)) / dX_22156))), Value(0.0), Value(M7_22159)}; call(G.clamp4_264, undefined, t36897, uint32_t(3)); }); Value e_25065 = ({ const Value t36898[] = {Value(std::ceil(((num(get(b_25063, NM(101), SITE(23607))) - num(X0_22157->v)) / dX_22156))), Value(0.0), Value(M7_22159)}; call(G.clamp4_264, undefined, t36898, uint32_t(3)); });
(void)({ const Value t36899 = c2_22021->v; invoke(t36899, NM(119), SITE(23608), nullptr, uint32_t(0)); });
{ Value i_25066 = a2_25064;
for (; less(i_25066, e_25065, 2); (i_25066 = Value((num(i_25066) + 1.0)))) {
(void)({ const Value t36901 = c2_22021->v; ({ const Value t36902[] = {({ Value t36903 = add(X0_22157->v, Value((num(i_25066) * dX_22156))); f2571(t36903, element(N__22163, i_25066), carX_22052, s2_22044, f3_22042, dz_22034); }), Value(({ Value t36904 = element(P15_22160, i_25066); f2572(t36904, element(N__22163, i_25066), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t36901, NM(276), SITE(23609), t36902, uint32_t(2)); }); });
} }
{ Value i_25067 = e_25065;
for (; less(i_25067, a2_25064, 3); (i_25067 = Value((num(i_25067) - 1.0)))) {
(void)({ const Value t36906 = c2_22021->v; ({ const Value t36907[] = {({ Value t36908 = add(X0_22157->v, Value((num(i_25067) * dX_22156))); f2571(t36908, element(N__22163, i_25067), carX_22052, s2_22044, f3_22042, dz_22034); }), Value(({ double t36909 = (num(element(P15_22160, i_25067)) - 1.5); f2572(Value(t36909), element(N__22163, i_25067), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t36906, NM(276), SITE(23610), t36907, uint32_t(2)); }); });
} }
(void)({ const Value t36910 = c2_22021->v; invoke(t36910, NM(277), SITE(23611), nullptr, uint32_t(0)); });
(void)({ Value t36917 = c2_22021->v; ({ const Value t36916 = ({ const Value t36911[] = {({ const Value t36912[] = {({ const Value t36913 = L5_22079->v; ({ const Value t36914[] = {({ const Value t36915[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22079->v, NM(863), SITE(23612))}; call(G.mixc3_2555, undefined, t36915, uint32_t(3)); })}; invoke(t36913, NM(193), SITE(23613), t36914, uint32_t(1)); }); }), get(L5_22079->v, NM(104), SITE(23614)), Value(0.25)}; call(G.mixc3_2555, undefined, t36912, uint32_t(3)); })}; call(G.css2_2554, undefined, t36911, uint32_t(1)); }); set(t36917, NM(27), t36916, SITE(23615)); t36916; }); });
(void)({ const Value t36918 = c2_22021->v; invoke(t36918, NM(204), SITE(23616), nullptr, uint32_t(0)); });
(void)({ Value t36921 = c2_22021->v; ({ const Value t36920 = ({ const Value t36919[] = {line10_22118->v, Value(0.8)}; call(G.css2_2554, undefined, t36919, uint32_t(2)); }); set(t36921, NM(289), t36920, SITE(23617)); t36920; }); });
(void)({ const double t36922 = 0.9; set(c2_22021->v, NM(290), Value(t36922), SITE(23618)); t36922; });
(void)({ const Value t36923 = c2_22021->v; invoke(t36923, NM(291), SITE(23619), nullptr, uint32_t(0)); });
(void)({ Value t36924 = get(b_25063, NM(103), SITE(23620)); f2488(t36924, get(b_25063, NM(101), SITE(23621)), FARS2_22152->v, Value(1.1), Value(1.0), undefined, X0_22157, X1_22158, f3_22042, dz_22034, c2_22021, along4_22253, PX_22057, PY_22058, world_22023, L5_22079, pale2_22117, smear_22123, carX_22052, s2_22044, yh_22054, H0_22051); });
}
}
(void)({ Value t36926; t36926 = ({ const Value t36927 = mo_22028->v; if (t36927.none()) goto L36925; ({ const Value t36928[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t36927, NM(695), SITE(23622), t36928, uint32_t(1)); }); }); L36925: t36926; });
if (!truthy(inTunnel_22139->v)) {
(void)({ Value t36930; t36930 = ({ const Value t36931 = get(world_22023, NM(104), SITE(23623)); const Value t36932 = get(t36931, NM(1504), SITE(23624)); if (t36932.none()) goto L36929; ({ const Value t36933[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; call(t36932, t36931, t36933, uint32_t(1)); }); }); L36929: t36930; });
}
if (truthy(({ const bool t36934 = (less(white2_22073->v, Value(0.35), 1) && !truthy(inTunnel_22139->v)); !t36934 ? Value(t36934) : get(get(world_22023, NM(104), SITE(23625)), NM(1505), SITE(23626)); }))) {
(void)f2465(FARS2_22152, f3_22042, dz_22034, world_22023, white2_22073, near15_22173, blocked_22179, bridges_22174, stop2_22177, L5_22079, c2_22021, PX_22057, PY_22058, X0_22157, X1_22158, tunnels_22175, stations_22176, carX_22052, s2_22044, yh_22054, H0_22051);
}
if (truthy(({ const bool t36935 = !truthy(inTunnel_22139->v); !t36935 ? Value(t36935) : lengthOf(CASTS_22083->v, SITE(23627)); }))) {
{
(void)({ const Value t36936 = Value(function(w2673, "", 0, {Value(M7_22159), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(dX_22156), A3_22162, Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), P15_22160, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), box11_22022, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2)); set(ROW8_22084->v, NM(13), t36936, SITE(23628)); t36936; });
(void)f2370(lengthOf(G.Z3_2624, SITE(23629)), Value(40.0), CASTS_22083, c2_22021, ROW8_22084, smear_22123, f3_22042, dz_22034, L5_22079, SUN2_22081, SOFT11_22082, carX_22052, s2_22044, yh_22054, H0_22051);
}
}
(void)f2484(inTunnel_22139, land2_22039, X0_22157, X1_22158, along4_22253, c2_22021, PX_22057, PY_22058, world_22023, frost_22112, asphalt_22255, L5_22079, ground8_22115, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073);
for (Walk t36937(small11_22185); t36937.next();) { Value q2_25073 = t36937.now();
if (truthy(get(q2_25073, NM(1500), SITE(23630)))) {
(void)f2437(q2_25073, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
} else {
if (truthy(({ const bool t36940 = less(get(q2_25073, NM(493), SITE(23631)), Value(45.0), 1); !t36940 ? Value(t36940) : ({ const Value t36938 = get(land2_22039->v, NM(271), SITE(23632)); ({ const Value t36939[] = {get(q2_25073, NM(91), SITE(23633))}; invoke(t36938, NM(1506), SITE(23634), t36939, uint32_t(1)); }); }); }))) {
(void)f2481(q2_25073, world_22023, land2_22039, PX_22057, PY_22058, L5_22079, ground8_22115, c2_22021, frost_22112, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073);
}
}
}
(void)f2474(world_22023, land2_22039, X0_22157, X1_22158, rail4_22269, f3_22042, dz_22034, smear_22123, PX_22057, PY_22058, c2_22021, along4_22253, L5_22079, pale2_22117, carX_22052, s2_22044, yh_22054, H0_22051);
if (truthy(WX_22080->v)) {
(void)f2491(Value(function(w2674, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22080), 0), Q__22170, Value(M7_22159), edge7_22257, back6_22258, A3_22162, N__22163, P15_22160, Value(dX_22156), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), lane3_22148, asphalt_22255, Value(reinterpret_cast<uint64_t>(stop2_22177), 0), Value(reinterpret_cast<uint64_t>(blocked_22179), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), DIRTY_22154, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2)), inTunnel_22139, tunnels_22175, c2_22021, box11_22022, right2_22056, bot_22055, X0_22157, X1_22158, PX_22057, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
}
hot3_22273->v = Value(function(w2676, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(highK_22090), 0)}, 2));
for (Walk t36941(near15_22173->v); t36941.next();) { Value i_25082 = t36941.now();
if ((equal(get(i_25082, NM(83), SITE(23635)), TX(492)) && !truthy(get(i_25082, NM(484), SITE(23636))))) {
(void)f2282(i_25082, false, LIT6_22164, c2_22021, dz_22034, f3_22042, PX_22057, PY_22058, yh_22054, carX_22052, near15_22173, X0_22157, X1_22158, L5_22079, s2_22044, H0_22051, doy_22068, world_22023, now4_22104, RG_22035);
}
}
(void)f2507(Value(true), X0_22157, X1_22158, world_22023, blocked_22179, land2_22039, stop2_22177, near15_22173, f3_22042, dz_22034, PX_22057, PY_22058, hot3_22273, smear_22123, mo_22028, tunnels_22175, stations_22176, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, s2_22044, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129, carX_22052, highK_22090);
for (Walk t36942(near15_22173->v); t36942.next();) { Value i_25083 = t36942.now();
if ((equal(get(i_25083, NM(83), SITE(23637)), TX(492)) && !truthy(get(i_25083, NM(484), SITE(23638))))) {
(void)f2509(i_25083, near15_22173, X0_22157, X1_22158, f3_22042, dz_22034, smear_22123, PX_22057, PY_22058, world_22023, L5_22079, glare2_22096, thick_22098, line10_22118, c2_22021, mo_22028, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
}
for (Walk t36943(near15_22173->v); t36943.next();) { Value i_25084 = t36943.now();
(void)f2513(i_25084, hot3_22273->v, world_22023, f3_22042, dz_22034, PX_22057, box11_22022, right2_22056, L5_22079, c2_22021, near15_22173, board10_22277, st6_22024, PY_22058, line10_22118, pale2_22117, smear_22123, RG_22035, land2_22039, carX_22052, s2_22044, yh_22054, H0_22051, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
for (Walk t36944(({ double t36945 = (num(X0_22157->v) - 6.0); f892(world_22023, Value(t36945), add(X1_22158->v, Value(6.0))); })); t36944.next();) { Value i_25085 = t36944.now();
(void)f2513(i_25085, hot3_22273->v, world_22023, f3_22042, dz_22034, PX_22057, box11_22022, right2_22056, L5_22079, c2_22021, near15_22173, board10_22277, st6_22024, PY_22058, line10_22118, pale2_22117, smear_22123, RG_22035, land2_22039, carX_22052, s2_22044, yh_22054, H0_22051, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
for (Walk t36946(({ const Value t36947 = world_22023; ({ const Value t36948[] = {Value((num(X0_22157->v) - 30.0)), add(X1_22158->v, Value(440.0))}; invoke(t36947, NM(689), SITE(23639), t36948, uint32_t(2)); }); })); t36946.next();) { Value e_25086 = t36946.now();
if (less(get(e_25086, NM(370), SITE(23640)), Value(0.0), 1)) {
(void)({ Value t36949 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2219(t36949, e_25086, board10_22277->v, laneTxt_22278, f2617(get(e_25086, NM(103), SITE(23641)), world_22023, land2_22039)); });
}
}
(void)({ const Value t36950 = get(world_22023, NM(1507), SITE(23642)); ({ const Value t36951[] = {made(SHAPE(441), {Value((less(get(get(land2_22039->v, NM(827), SITE(23643)), NM(143), SITE(23644)), Value(0.5), 1) && less(get(get(land2_22039->v, NM(827), SITE(23645)), NM(1509), SITE(23646)), Value(2.0), 0))), own9_22029->v, vel_22030->v, time_22036->v, len3_22040->v, get(L5_22079->v, NM(65), SITE(23647)), here3_22049->v, doy_22068->v, get(get(land2_22039->v, NM(827), SITE(23648)), NM(117), SITE(23649)), get(land2_22039->v, NM(1447), SITE(23650))})}; invoke(t36950, NM(681), SITE(23651), t36951, uint32_t(1)); }); });
Value fuel2_22282 = get(st6_22024, NM(710), SITE(23652)); T6_22283->v = ({ const Value t36952 = get(land2_22039->v, NM(827), SITE(23653)); ({ const Value t36953[] = {made(SHAPE(442), {get(st6_22024, NM(83), SITE(23654)), own9_22029->v, vel_22030->v, time_22036->v, get(L5_22079->v, NM(65), SITE(23655)), ({ const Value t36954 = get(st6_22024, NM(827), SITE(23656)); !t36954.none() ? t36954 : Value(1.0); }), get(st6_22024, NM(702), SITE(23657)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_22032, Value(0.4), 1)), get(st6_22024, NM(1405), SITE(23658)), off3_22032, ({ const Value t36955 = get(st6_22024, NM(197), SITE(23659)); !truthy(t36955) ? t36955 : made(SHAPE(444), {lampK_22089->v, highK_22090->v}); }), get(st6_22024, NM(449), SITE(23660)), len3_22040->v, get(st6_22024, NM(174), SITE(23661)), get(st6_22024, NM(1511), SITE(23662)), made(SHAPE(445), {white2_22073->v, Value((less(doy_22068->v, Value(332.0), 1) && less(doy_22068->v, Value(359.0), 0)))}), get(st6_22024, NM(1512), SITE(23663)), get(st6_22024, NM(1513), SITE(23664)), get(st6_22024, NM(57), SITE(23665))})}; invoke(t36952, NM(681), SITE(23666), t36953, uint32_t(1)); }); }); out10_22284->v = get(T6_22283->v, NM(143), SITE(23667)); zMe_22285->v = Value((num(({ Value t36961 = G.D5_2623; add(t36961, Value(({ Value t36960 = ({ const Value t36956[] = {({ const Value t36957 = world_22023; ({ const Value t36958[] = {own9_22029->v}; invoke(t36957, NM(497), SITE(23668), t36958, uint32_t(1)); }); }), out10_22284->v}; call(G.oursAt_297, undefined, t36956, uint32_t(2)); }); (num(t36960) * (1.0 - num(({ const Value t36959[] = {off3_22032, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t36959, uint32_t(3)); })))); }))); })) - num(off3_22032))); me_22286->v = Value((num(f3_22042->v) / num(add(zMe_22285->v, dz_22034->v)))); Value laneZ2_22287 = Value(function(w2679, "laneZ2", 1, {world_22023}, 2));
Value stage2_22296 = ({ const Value t36962 = get(T6_22283->v, NM(117), SITE(23669)); ({ const Value t36963[] = {Value(function(w2680, "", 1, {laneZ2_22287, Value(reinterpret_cast<uint64_t>(ride6_22290), 0), world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(bore2_22086), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(onGround_22085), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(eye5_22050), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 2))}; invoke(t36962, NM(16), SITE(23670), t36963, uint32_t(1)); }); });
(void)({ const Value t36964 = stage2_22296; ({ const Value t36965[] = {listed({Value((num(zMe_22285->v) - 0.01)), self2_22304})}; invoke(t36964, NM(2), SITE(23671), t36965, uint32_t(1)); }); });
{
Value i_25089 = ({ Value t36967; t36967 = ({ const Value t36968 = fuel2_22282; if (t36968.none()) goto L36966; get(t36968, NM(779), SITE(23672)); }); L36966: t36967; }); Value at19_25090 = (truthy(({ const Value t36969 = i_25089; !truthy(t36969) ? t36969 : Value((std::fabs((num(get(i_25089, NM(103), SITE(23673))) - num(own9_22029->v))) < 300.0)); })) ? i_25089 : null); Value here_2_25091 = ({ const bool t36971 = (!!truthy(at19_25090) && less(v_22031->v, Value(0.3), 0)); !t36971 ? Value(t36971) : ({ const Value t36970[] = {Value((num(own9_22029->v) - num(get(at19_25090, NM(103), SITE(23674))))), off3_22032}; call(G.inYard_2004, undefined, t36970, uint32_t(2)); }); }); Value id_25093 = get(get(world_22023, NM(104), SITE(23675)), NM(80), SITE(23676));
(void)({ const Value t36972 = get(land2_22039->v, NM(1516), SITE(23677)); ({ const Value t36973[] = {made(SHAPE(446), {own9_22029->v, vel_22030->v, get(st6_22024, NM(847), SITE(23678)), time_22036->v, fuel2_22282, len3_22040->v, off3_22032, here_2_25091, made(SHAPE(445), {white2_22073->v, Value((less(doy_22068->v, Value(332.0), 1) && less(doy_22068->v, Value(359.0), 0)))})})}; invoke(t36972, NM(681), SITE(23679), t36973, uint32_t(1)); }); });
(void)({ const Value t36974 = get(land2_22039->v, NM(1083), SITE(23680)); ({ const Value t36975[] = {made(SHAPE(447), {Value((num(s2_22044->v) - num(({ const Value t36979 = ({ Value t36977; t36977 = ({ const Value t36978 = at19_25090; if (t36978.none()) goto L36976; get(t36978, NM(103), SITE(23681)); }); L36976: t36977; }); truthy(t36979) ? t36979 : Value(0.0); })))), dz_22034->v, time_22036->v, v_22031->v, here_2_25091, listed({Value(f2682(get(box11_22022, NM(7), SITE(23682)), s2_22044, carX_22052, dz_22034, f3_22042, at19_25090)), Value(f2682(right2_22056->v, s2_22044, carX_22052, dz_22034, f3_22042, at19_25090))}), ({ const Value t36989 = at19_25090; !truthy(t36989) ? t36989 : (({ Value t36988 = ({ Value t36986; t36986 = ({ const Value t36987 = get(land2_22039->v, NM(1044), SITE(23691)); if (t36987.none()) goto L36985; get(t36987, NM(103), SITE(23692)); }); L36985: t36986; }); equal(t36988, get(at19_25090, NM(103), SITE(23693))); }) ? get(land2_22039->v, NM(1044), SITE(23683)) : ({ const Value t36984 = made(SHAPE(448), {get(at19_25090, NM(103), SITE(23684)), (equal(get(at19_25090, NM(83), SITE(23685)), TX(55)) ? TX(55) : TX(54)), get(at19_25090, NM(492), SITE(23686)), (equal(get(at19_25090, NM(83), SITE(23688)), TX(55)) ? get(G.WC_2107, NM(1073), SITE(23687)) : ({ const Value t36980[] = {world_22023, at19_25090}; call(G.doorOf_2094, undefined, t36980, uint32_t(2)); })), (equal(get(at19_25090, NM(83), SITE(23689)), TX(55)) ? null : ({ const Value t36981[] = {world_22023, at19_25090}; call(G.roomOf_2088, undefined, t36981, uint32_t(2)); })), ({ const Value t36982[] = {id_25093, at19_25090}; call(G.roofTop_2093, undefined, t36982, uint32_t(2)); }), ({ const Value t36983[] = {id_25093, at19_25090}; call(G.reachOf_1318, undefined, t36983, uint32_t(2)); })}); set(land2_22039->v, NM(1044), t36984, SITE(23690)); t36984; })); }), (truthy(({ const Value t36992 = at19_25090; !truthy(t36992) ? t36992 : ({ const bool t36991 = less(off3_22032, Value(8.0), 1); t36991 ? Value(t36991) : ({ const Value t36990[] = {Value((num(own9_22029->v) - num(get(at19_25090, NM(103), SITE(23695))))), off3_22032}; call(G.inYard_2004, undefined, t36990, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(own9_22029->v) - num(get(at19_25090, NM(103), SITE(23694))))), zMe_22285->v, len3_22040->v}) : null), made(SHAPE(450), {id_25093, Value((!!truthy(at19_25090) && !!truthy(({ Value t36994; t36994 = ({ const Value t36995 = get(world_22023, NM(104), SITE(23696)); const Value t36996 = get(t36995, NM(634), SITE(23697)); if (t36996.none()) goto L36993; ({ const Value t36997[] = {world_22023, get(at19_25090, NM(103), SITE(23698))}; call(t36996, t36995, t36997, uint32_t(2)); }); }); L36993: t36994; })))), (truthy(({ const Value t37001 = ({ const Value t36998 = get(get(world_22023, NM(104), SITE(23700)), NM(634), SITE(23701)); !truthy(t36998) ? t36998 : at19_25090; }); !truthy(t37001) ? t37001 : ({ const Value t36999 = get(world_22023, NM(104), SITE(23702)); ({ const Value t37000[] = {world_22023, get(at19_25090, NM(103), SITE(23703))}; invoke(t36999, NM(634), SITE(23704), t37000, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22049->v, NM(490), SITE(23699))), (less(get(here3_22049->v, NM(561), SITE(23706)), Value(0.1), 1) ? Value(0.0) : get(here3_22049->v, NM(489), SITE(23705))), Value((less(get(here3_22049->v, NM(561), SITE(23707)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22073->v, get(L5_22079->v, NM(65), SITE(23708)), Value(Jmod(num(get(st6_22024, NM(174), SITE(23709))), 24.0)), ({ const Value t37006 = ({ const Value t37005 = ({ Value t37003; t37003 = ({ const Value t37004 = get(here3_22049->v, NM(578), SITE(23710)); if (t37004.none()) goto L37002; get(t37004, NM(1110), SITE(23711)); }); L37002: t37003; }); !t37005.none() ? t37005 : get(here3_22049->v, NM(578), SITE(23712)); }); !t37006.none() ? t37006 : Value(3.0); }), ({ const Value t37007 = get(here3_22049->v, NM(1262), SITE(23713)); truthy(t37007) ? t37007 : Value(0.0); }), doy_22068->v, ({ const Value t37008 = get(st6_22024, NM(1153), SITE(23714)); truthy(t37008) ? t37008 : Value(0.0); }), Value(!!truthy(get(st6_22024, NM(1012), SITE(23715)))), get(L5_22079->v, NM(575), SITE(23716))})})}; invoke(t36974, NM(681), SITE(23717), t36975, uint32_t(1)); }); });
}
for (Walk t37009(stations_22176->v); t37009.next();) { Value i_25095 = t37009.now();
if (truthy(get(i_25095, NM(501), SITE(23718)))) {
{
Value q2_25096 = (truthy(({ const Value t37012 = ({ const Value t37010 = fuel2_22282; !truthy(t37010) ? t37010 : get(fuel2_22282, NM(779), SITE(23719)); }); !truthy(t37012) ? t37012 : Value((std::fabs(({ Value t37011 = get(get(fuel2_22282, NM(779), SITE(23720)), NM(103), SITE(23721)); (num(t37011) - num(get(i_25095, NM(103), SITE(23722)))); })) < 1.0)); })) ? fuel2_22282 : null);
(void)({ const Value t37013 = stage2_22296; ({ Arr* t37014 = array(3); spread(t37014, (equal(get(i_25095, NM(83), SITE(23728)), TX(55)) ? f1276(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), i_25095) : ({ Value t37019 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f1249(t37019, i_25095, q2_25096, (({ Value t37018 = ({ Value t37016; t37016 = ({ const Value t37017 = get(get(land2_22039->v, NM(1083), SITE(23724)), NM(1136), SITE(23725)); if (t37017.none()) goto L37015; get(t37017, NM(103), SITE(23726)); }); L37015: t37016; }); equal(t37018, get(i_25095, NM(103), SITE(23727))); }) ? get(land2_22039->v, NM(1083), SITE(23723)) : null)); }))); spread(t37014, ({ const Value t37020 = get(land2_22039->v, NM(1516), SITE(23729)); ({ const Value t37021[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), i_25095}; invoke(t37020, NM(1476), SITE(23730), t37021, uint32_t(2)); }); })); spread(t37014, (({ Value t37027 = ({ Value t37025; t37025 = ({ const Value t37026 = get(get(land2_22039->v, NM(1083), SITE(23733)), NM(1136), SITE(23734)); if (t37026.none()) goto L37024; get(t37026, NM(103), SITE(23735)); }); L37024: t37025; }); equal(t37027, get(i_25095, NM(103), SITE(23736))); }) ? ({ const Value t37022 = get(land2_22039->v, NM(1083), SITE(23731)); ({ const Value t37023[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37022, NM(1476), SITE(23732), t37023, uint32_t(1)); }); }) : Value(array()))); const Value t37014r = invoke(t37013, NM(2), SITE(23737), t37014->a, uint32_t(t37014->n)); keep(t37014); t37014r; }); });
if (truthy(q2_25096)) {
{
Value p_25097 = f1262(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), i_25095, q2_25096, own9_22029->v, len3_22040->v, undefined);
if (truthy(p_25097)) {
(void)({ const Value t37028 = stage2_22296; ({ const Value t37029[] = {p_25097}; invoke(t37028, NM(2), SITE(23738), t37029, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37030(near15_22173->v); t37030.next();) { Value g_25098 = t37030.now();
if (((equal(get(g_25098, NM(83), SITE(23739)), TX(62)) && less(get(g_25098, NM(103), SITE(23740)), X1_22158->v, 0)) && less(get(g_25098, NM(101), SITE(23741)), X0_22157->v, 1))) {
(void)({ const Value t37031 = stage2_22296; ({ const Value t37032[] = {listed({Value(27.4), Value(function(w2683, "", 0, {world_22023, g_25098, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))})}; invoke(t37031, NM(2), SITE(23742), t37032, uint32_t(1)); }); });
}
}
(void)({ const Value t37033 = stage2_22296; ({ Arr* t37034 = array(2); spread(t37034, ({ const Value t37035 = get(world_22023, NM(1507), SITE(23743)); ({ const Value t37036[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37035, NM(1476), SITE(23744), t37036, uint32_t(1)); }); })); spread(t37034, f392(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129))); const Value t37034r = invoke(t37033, NM(2), SITE(23745), t37034->a, uint32_t(t37034->n)); keep(t37034); t37034r; }); });
if (truthy(get(get(world_22023, NM(104), SITE(23746)), NM(1476), SITE(23747)))) {
(void)({ const Value t37037 = stage2_22296; ({ Arr* t37038 = array(1); spread(t37038, ({ const Value t37039 = get(world_22023, NM(104), SITE(23748)); ({ const Value t37040[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37039, NM(1476), SITE(23749), t37040, uint32_t(1)); }); })); const Value t37038r = invoke(t37037, NM(2), SITE(23750), t37038->a, uint32_t(t37038->n)); keep(t37038); t37038r; }); });
}
if (truthy(WX_22080->v)) {
(void)({ const Value t37041 = stage2_22296; ({ Arr* t37042 = array(1); spread(t37042, ({ const Value t37043 = WX_22080->v; ({ const Value t37044[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), made(SHAPE(451), {get(T6_22283->v, NM(117), SITE(23751)), laneZ2_22287, f2571(own9_22029->v, zMe_22285->v, carX_22052, s2_22044, f3_22042, dz_22034), me_22286->v, zMe_22285->v, len3_22040->v, lamps4_22092->v})}; invoke(t37043, NM(1476), SITE(23752), t37044, uint32_t(2)); }); })); const Value t37042r = invoke(t37041, NM(2), SITE(23753), t37042->a, uint32_t(t37042->n)); keep(t37042); t37042r; }); });
}
(void)({ const Value t37045 = stage2_22296; ({ Arr* t37046 = array(1); spread(t37046, f2214(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), time_22036->v)); const Value t37046r = invoke(t37045, NM(2), SITE(23754), t37046->a, uint32_t(t37046->n)); keep(t37046); t37046r; }); });
{
Value d_25099 = ({ const Value t37047[] = {world_22023}; call(G.dustOf_2526, undefined, t37047, uint32_t(1)); });
(void)({ const Value t37048 = d_25099; ({ const Value t37049[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), T6_22283->v, made(SHAPE(452), {own9_22029->v, vel_22030->v, zMe_22285->v, len3_22040->v, Value(less(off3_22032, Value(0.4), 1)), white2_22073->v, ({ const Value t37050 = get(st6_22024, NM(497), SITE(23755)); truthy(t37050) ? t37050 : Value(0.0); }), stopK_22091->v})}; invoke(t37048, NM(681), SITE(23756), t37049, uint32_t(3)); }); });
(void)({ const Value t37051 = stage2_22296; ({ Arr* t37052 = array(1); spread(t37052, ({ const Value t37053 = d_25099; ({ const Value t37054[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37053, NM(1476), SITE(23757), t37054, uint32_t(1)); }); })); const Value t37052r = invoke(t37051, NM(2), SITE(23758), t37052->a, uint32_t(t37052->n)); keep(t37052); t37052r; }); });
}
(void)({ const Value t37055 = stage2_22296; ({ const Value t37056[] = {Value(function(w2684, "", 2, {}, 2))}; invoke(t37055, NM(78), SITE(23759), t37056, uint32_t(1)); }); });
carY_22297->v = Value(f2572(get(here3_22049->v, NM(42), SITE(23760)), zMe_22285->v, yh_22054, H0_22051, f3_22042, dz_22034)); myX_22298->v = f2571(own9_22029->v, zMe_22285->v, carX_22052, s2_22044, f3_22042, dz_22034); pitch_22299->v = Value(std::atan((({ Value t37061 = ({ const Value t37057 = world_22023; ({ const Value t37058[] = {add(own9_22029->v, Value(1.3))}; invoke(t37057, NM(42), SITE(23761), t37058, uint32_t(1)); }); }); (num(t37061) - num(({ const Value t37059 = world_22023; ({ const Value t37060[] = {Value((num(own9_22029->v) - 1.3))}; invoke(t37059, NM(42), SITE(23762), t37060, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22023, own9_22029->v);
Value tones_22300 = Value(object()); double kin5_22301 = f60(world_22023, own9_22029->v); double myLamp_22302 = (truthy(kin5_22301) ? 0.0 : f2620(own9_22029->v, zMe_22285->v, LIT6_22164, near15_22173, L5_22079, doy_22068, world_22023, now4_22104, RG_22035)); mine7_22303->v = made(SHAPE(453), {Value(function(w2685, "tone", 1, {Value(kin5_22301), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(myLamp_22302), tones_22300, Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)), f2527(own9_22029->v, myX_22298->v, off3_22032, world_22023, L5_22079, facing_22066, sunX_22063, w_22026, near15_22173), ({ const Value t37062[] = {({ const Value t37063[] = {({ const Value t37064[] = {({ const Value t37065[] = {get(G.C_30, NM(39), SITE(23763))}; call(G.hex5_2553, undefined, t37065, uint32_t(1)); }), get(L5_22079->v, NM(349), SITE(23764)), Value((0.38 * num(get(L5_22079->v, NM(68), SITE(23765)))))}; call(G.mixc3_2555, undefined, t37064, uint32_t(3)); }), ({ const Value t37066[] = {get(L5_22079->v, NM(104), SITE(23766)), G.BLACK8_2634, Value(0.2)}; call(G.mixc3_2555, undefined, t37066, uint32_t(3)); }), Value((0.6 * num(get(L5_22079->v, NM(65), SITE(23767)))))}; call(G.mixc3_2555, undefined, t37063, uint32_t(3)); })}; call(G.hexOf2_2616, undefined, t37062, uint32_t(1)); })});
if (truthy(get(st6_22024, NM(1520), SITE(23768)))) {
(void)({ const Value t37067 = st6_22024; ({ const Value t37068[] = {c2_22021->v, Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), world_22023, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2)), Value(function(w2687, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22303), 0)}, 2)), right2_22056->v}; invoke(t37067, NM(1520), SITE(23769), t37068, uint32_t(4)); }); });
}
for (Walk t37069(stage2_22296); t37069.next();) { Value p_25106 = t37069.now();
(void)({ const Value t37070 = p_25106; const Value t37071 = element(t37070, Value(1.0)); call(t37071, t37070, nullptr, uint32_t(0)); });
}
for (Walk t37072(get(T6_22283->v, NM(117), SITE(23770))); t37072.next();) { Value o_25107 = t37072.now();
if (truthy(({ const Value t37076 = ({ const Value t37075 = ({ const Value t37074 = ({ const bool t37073 = less(get(o_25107, NM(370), SITE(23771)), Value(0.0), 0); !t37073 ? Value(t37073) : get(o_25107, NM(399), SITE(23772)); }); !truthy(t37074) ? t37074 : get(o_25107, NM(1521), SITE(23773)); }); !truthy(t37075) ? t37075 : Value(less(get(o_25107, NM(103), SITE(23774)), own9_22029->v, 1)); }); !truthy(t37076) ? t37076 : Value((Jmod((num(time_22036->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25108 = f2679(o_25107, world_22023); Value x_25109 = f2571(get(o_25107, NM(103), SITE(23775)), z_25108, carX_22052, s2_22044, f3_22042, dz_22034); double d_25110 = (num(get(o_25107, NM(103), SITE(23776))) - num(own9_22029->v));
if ((less(x_25109, Value((num(right2_22056->v) - 6.0)), 0) || (d_25110 > 240.0))) {
continue;
}
(void)({ Value t37082 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); double t37083 = (num(right2_22056->v) - 3.0); double t37084 = (f2572(({ const Value t37077 = world_22023; ({ const Value t37078[] = {get(o_25107, NM(103), SITE(23777))}; invoke(t37077, NM(42), SITE(23778), t37078, uint32_t(1)); }); }), z_25108, yh_22054, H0_22051, f3_22042, dz_22034) - 6.0); double t37085 = (34.0 - (10.0 * num(({ const Value t37079[] = {Value((d_25110 / 240.0))}; call(G.clamp4_264, undefined, t37079, uint32_t(1)); })))); Value t37086 = G.LAMP4_2633; f2251(t37082, Value(t37083), t37084, t37085, t37086, ({ double t37081 = (0.75 - (0.4 * num(({ const Value t37080[] = {Value((d_25110 / 240.0))}; call(G.clamp4_264, undefined, t37080, uint32_t(1)); })))); (t37081 * (0.55 + (0.45 * num(get(L5_22079->v, NM(65), SITE(23779)))))); })); });
}
}
}
if (!truthy(inTunnel_22139->v)) {
{
Value l_25111 = Value(array());
{ Value X_25112 = X0_22157->v;
for (; less(lengthOf(l_25111, SITE(23780)), Value(4.0), 0); ) {
{
Value q2_25113 = ({ const Value t37088 = world_22023; ({ const Value t37089[] = {X_25112}; invoke(t37088, NM(480), SITE(23781), t37089, uint32_t(1)); }); });
(void)({ const Value t37090 = l_25111; ({ const Value t37091[] = {q2_25113}; invoke(t37090, NM(2), SITE(23782), t37091, uint32_t(1)); }); });
if ((less(get(q2_25113, NM(101), SITE(23783)), X1_22158->v, 3) || ({ Value t37092 = get(q2_25113, NM(101), SITE(23784)); less(t37092, X_25112, 2); }))) {
break;
}
(void)(X_25112 = add(get(q2_25113, NM(101), SITE(23785)), Value(0.01)));
}
} }
if (less(lengthOf(l_25111, SITE(23786)), Value(2.0), 0)) {
(void)f2550(get(({ const Value t37093 = world_22023; ({ const Value t37094[] = {s2_22044->v, Value(12.0)}; invoke(t37093, NM(81), SITE(23787), t37094, uint32_t(2)); }); }), NM(650), SITE(23788)), world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, near15_22173, smear_22123, RG_22035, stop2_22177, f3_22042, bot_22055, yh_22054, dz_22034, bare6_22070, white2_22073, rested_22240, N__22163, P15_22160, X1_22158, s2_22044, off3_22032, frost_22112, L5_22079, dry6_22113, now4_22104, ground8_22115, carX_22052, box11_22022, right2_22056, eye5_22050, c2_22021, PX_22057, PY_22058, WX_22080, pale2_22117, autumn2_22069, rock3_22116, line10_22118, LEAFS2_22107, stations_22176, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, vel_22030, k_22041, H0_22051, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, snow2_22071, ra_22074, rb_22075, rt_22076, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129, snowy7_22111, LIT6_22164, rests_22025, SOFT11_22082, note2_22127, gone__22037, mo_22028, need3_22087, facing_22066, w_22026);
} else {
for (Walk t37095(l_25111); t37095.next();) { Value q2_25114 = t37095.now();
{
double zb_25115 = (Jmax(3.0, ({ double t37096 = (4.6 * num(f3_22042->v)); (t37096 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); })) - num(dz_22034->v)); Value zt_25116 = add(f2616(s2_22044->v, world_22023), Value(1.0)); Value a2_25118 = (equal(q2_25114, element(l_25111, 0.0)) ? Value((num(X0_22157->v) - 99.0)) : get(q2_25114, NM(486), SITE(23789))); Value b_25119 = (equal(q2_25114, element(l_25111, (num(lengthOf(l_25111, SITE(23791))) - 1.0))) ? add(X1_22158->v, Value(99.0)) : get(q2_25114, NM(101), SITE(23790)));
if (((({ Value t37097 = f2688(b_25119, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034); less(t37097, get(box11_22022, NM(7), SITE(23792)), 2); }) && ({ Value t37098 = f2688(b_25119, Value(zb_25115), PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034); less(t37098, get(box11_22022, NM(7), SITE(23793)), 2); })) || (less(f2688(a2_25118, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), right2_22056->v, 3) && less(f2688(a2_25118, Value(zb_25115), PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), right2_22056->v, 3)))) {
continue;
}
(void)({ const Value t37099 = c2_22021->v; invoke(t37099, NM(35), SITE(23794), nullptr, uint32_t(0)); });
(void)({ const Value t37100 = c2_22021->v; invoke(t37100, NM(119), SITE(23795), nullptr, uint32_t(0)); });
(void)({ const Value t37101 = c2_22021->v; ({ const Value t37102[] = {f2688(a2_25118, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), get(box11_22022, NM(8), SITE(23796))}; invoke(t37101, NM(326), SITE(23797), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = c2_22021->v; ({ const Value t37104[] = {f2688(b_25119, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), get(box11_22022, NM(8), SITE(23798))}; invoke(t37103, NM(276), SITE(23799), t37104, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_22021->v; ({ const Value t37106[] = {f2688(b_25119, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(({ const Value t37107 = world_22023; ({ const Value t37108[] = {s2_22044->v}; invoke(t37107, NM(42), SITE(23800), t37108, uint32_t(1)); }); }), zt_25116, yh_22054, H0_22051, f3_22042, dz_22034) - 14.0))}; invoke(t37105, NM(276), SITE(23801), t37106, uint32_t(2)); }); });
(void)({ const Value t37109 = c2_22021->v; ({ const Value t37110[] = {f2688(b_25119, Value(zb_25115), PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t37109, NM(276), SITE(23802), t37110, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_22021->v; ({ const Value t37112[] = {f2688(a2_25118, Value(zb_25115), PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), add(bot_22055->v, Value(2.0))}; invoke(t37111, NM(276), SITE(23803), t37112, uint32_t(2)); }); });
(void)({ const Value t37113 = c2_22021->v; ({ const Value t37114[] = {f2688(a2_25118, zt_25116, PX_22057, box11_22022, right2_22056, carX_22052, s2_22044, f3_22042, dz_22034), Value((f2572(({ const Value t37115 = world_22023; ({ const Value t37116[] = {s2_22044->v}; invoke(t37115, NM(42), SITE(23804), t37116, uint32_t(1)); }); }), zt_25116, yh_22054, H0_22051, f3_22042, dz_22034) - 14.0))}; invoke(t37113, NM(276), SITE(23805), t37114, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_22021->v; invoke(t37117, NM(277), SITE(23806), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_22021->v; invoke(t37118, NM(121), SITE(23807), nullptr, uint32_t(0)); });
(void)f2550(get(q2_25114, NM(199), SITE(23808)), world_22023, V5_22161, X0_22157, dX_22156, M7_22159, bridges_22174, tunnels_22175, near15_22173, smear_22123, RG_22035, stop2_22177, f3_22042, bot_22055, yh_22054, dz_22034, bare6_22070, white2_22073, rested_22240, N__22163, P15_22160, X1_22158, s2_22044, off3_22032, frost_22112, L5_22079, dry6_22113, now4_22104, ground8_22115, carX_22052, box11_22022, right2_22056, eye5_22050, c2_22021, PX_22057, PY_22058, WX_22080, pale2_22117, autumn2_22069, rock3_22116, line10_22118, LEAFS2_22107, stations_22176, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, vel_22030, k_22041, H0_22051, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, snow2_22071, ra_22074, rb_22075, rt_22076, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129, snowy7_22111, LIT6_22164, rests_22025, SOFT11_22082, note2_22127, gone__22037, mo_22028, need3_22087, facing_22066, w_22026);
(void)({ const Value t37119 = c2_22021->v; invoke(t37119, NM(40), SITE(23809), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2507(Value(false), X0_22157, X1_22158, world_22023, blocked_22179, land2_22039, stop2_22177, near15_22173, f3_22042, dz_22034, PX_22057, PY_22058, hot3_22273, smear_22123, mo_22028, tunnels_22175, stations_22176, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, s2_22044, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129, carX_22052, highK_22090);
if (truthy(mo_22028->v)) {
{
(void)({ const Value t37120 = mo_22028->v; ({ const Value t37121[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37120, NM(450), SITE(23810), t37121, uint32_t(1)); }); });
(void)({ const Value t37122 = mo_22028->v; ({ const Value t37123[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37122, NM(868), SITE(23811), t37123, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22139->v)) {
{
for (Walk t37124(stations_22176->v); t37124.next();) { Value i_25122 = t37124.now();
if ((std::fabs((num(get(i_25122, NM(103), SITE(23812))) - num(s2_22044->v))) < 400.0)) {
for (Walk t37125(({ const Value t37127[] = {i_25122}; call(G.yardLamps_2012, undefined, t37127, uint32_t(1)); })); t37125.next();) { const Value t37126 = t37125.now(); needObject(t37126); Value d_25123 = get(t37126, NM(806), SITE(23813)); Value z_25124 = get(t37126, NM(493), SITE(23814));
(void)({ Value t37129 = add(get(i_25122, NM(103), SITE(23815)), d_25123); Value t37130 = ({ const Value t37128[] = {get(L5_22079->v, NM(65), SITE(23816)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37128, uint32_t(3)); }); f2547(t37129, z_25124, 7.4, t37130, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22034, X0_22157, X1_22158, f3_22042, smear_22123, PX_22057, PY_22058, world_22023, line10_22118, c2_22021, box11_22022, glare2_22096, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, L5_22079, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
}
}
}
}
}
Value pools5_22308 = Value(array());
if (less(glare2_22096->v, Value(0.015), 1)) {
{
double far_2_25170 = ({ double t37133 = ({ double t37131 = (1.0 - (0.75 * num(get(L5_22079->v, NM(1246), SITE(23817))))); (t37131 * (1.0 - (0.5 * num(white2_22073->v)))); }); (t37133 * (1.0 - ({ double t37132 = (0.3 * num(LIT6_22164->v)); (t37132 * num(f2576(TX(492), RG_22035, ra_22074, rt_22076, rb_22075))); }))); });
if (truthy(lamps4_22092->v)) {
(void)({ Value t37137 = add(own9_22029->v, Value((num(len3_22040->v) * 0.47))); double t37138 = (((({ double t37135 = (less(off3_22032, Value(2.0), 1) ? 0.4 : 1.0); (t37135 * num(({ const Value t37134[] = {Value(4.4), Value(2.6), f2576(TX(492), RG_22035, ra_22074, rt_22076, rb_22075)}; call(G.mix3_265, undefined, t37134, uint32_t(3)); }))); }) * num(glare2_22096->v)) * Jmax(num(lampK_22089->v), num(highK_22090->v))) * far_2_25170); Value t37139 = ({ const Value t37136[] = {Value(80.0), Value(150.0), highK_22090->v}; call(G.mix3_265, undefined, t37136, uint32_t(3)); }); f2689(t37137, zMe_22285->v, Value(1.0), t37138, t37139, highK_22090->v, (less(len3_22040->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22034, f3_22042, PX_22057, PY_22058, world_22023, right2_22056, box11_22022, pools5_22308, c2_22021, yh_22054, white2_22073, L5_22079, carX_22052, RG_22035, here3_22049, edge7_22257, A3_22162, back6_22258, N__22163, bot_22055, s2_22044, H0_22051, ra_22074, rt_22076, rb_22075, M7_22159, X0_22157, dX_22156, P15_22160); });
}
double n3_25171 = 0.0;
for (Walk t37140(get(T6_22283->v, NM(117), SITE(23818))); t37140.next();) { Value o_25172 = t37140.now();
if ((((n3_25171 < 5.0) && (std::fabs((num(get(o_25172, NM(103), SITE(23819))) - num(s2_22044->v))) < 200.0)) && !(f2581(o_25172) || (less(get(o_25172, NM(174), SITE(23820)), Value(2.0), 1) && !truthy(get(o_25172, NM(1135), SITE(23821))))))) {
{
(n3_25171 = (n3_25171 + 1.0));
double b_25173 = ({ Value t37146 = f2582(o_25172, L5_22079, world_22023, need3_22087); (num(t37146) * num((equal(({ Value t37144; t37144 = ({ const Value t37145 = stop2_22177->v; if (t37145.none()) goto L37143; get(t37145, NM(83), SITE(23824)); }); L37143: t37144; }), TX(54)) ? ({ const Value t37141[] = {Value(std::fabs(({ double t37142 = (num(get(o_25172, NM(103), SITE(23822))) - 10.0); (t37142 - num(get(stop2_22177->v, NM(103), SITE(23823)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37141, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25173 > 0.02)) {
(void)({ Value t37149 = ({ Value t37148 = get(o_25172, NM(103), SITE(23825)); add(t37148, Value((({ Value t37147 = get(o_25172, NM(370), SITE(23826)); (num(t37147) * num(get(o_25172, NM(85), SITE(23827)))); }) * 0.47))); }); Value t37150 = f2679(o_25172, world_22023); Value t37151 = get(o_25172, NM(370), SITE(23828)); double t37152 = (((3.6 * num(glare2_22096->v)) * b_25173) * far_2_25170); f2689(t37149, t37150, t37151, t37152, Value(80.0), Value(0.0), (less(get(o_25172, NM(85), SITE(23829)), Value(2.6), 0) ? 0.0 : 0.55), dz_22034, f3_22042, PX_22057, PY_22058, world_22023, right2_22056, box11_22022, pools5_22308, c2_22021, yh_22054, white2_22073, L5_22079, carX_22052, RG_22035, here3_22049, edge7_22257, A3_22162, back6_22258, N__22163, bot_22055, s2_22044, H0_22051, ra_22074, rt_22076, rb_22075, M7_22159, X0_22157, dX_22156, P15_22160); });
}
}
}
}
}
}
if (truthy(WX_22080->v)) {
(void)f2491(Value(function(w2696, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(myX_22298), 0), Value(reinterpret_cast<uint64_t>(carY_22297), 0), Value(reinterpret_cast<uint64_t>(me_22286), 0), Value(reinterpret_cast<uint64_t>(zMe_22285), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), laneZ2_22287, Value(reinterpret_cast<uint64_t>(T6_22283), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(highK_22090), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2)), inTunnel_22139, tunnels_22175, c2_22021, box11_22022, right2_22056, bot_22055, X0_22157, X1_22158, PX_22057, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
} else {
if (less(get(here3_22049->v, NM(489), SITE(23830)), Value(0.02), 1)) {
{
double n3_25174 = Jround((((70.0 * num(get(here3_22049->v, NM(489), SITE(23831)))) * num(w_22026->v)) / 440.0)); double fall3_25175 = (truthy(get(here3_22049->v, NM(561), SITE(23832))) ? 1.4 : 6.5); Value rel_25176 = add(vel_22030->v, get(here3_22049->v, NM(578), SITE(23833))); double a2_25177 = (truthy(get(here3_22049->v, NM(561), SITE(23834))) ? 0.5 : 0.3);
(void)({ Value t37158 = c2_22021->v; ({ const Value t37157 = ({ Value t37156 = c2_22021->v; ({ const Value t37155 = ({ const Value t37153[] = {({ const Value t37154[] = {get(L5_22079->v, NM(49), SITE(23835)), G.WHITE10_2631, Value((truthy(get(here3_22049->v, NM(561), SITE(23836))) ? 0.7 : 0.35))}; call(G.mixc3_2555, undefined, t37154, uint32_t(3)); }), Value(a2_25177)}; call(G.css2_2554, undefined, t37153, uint32_t(2)); }); set(t37156, NM(289), t37155, SITE(23837)); t37155; }); }); set(t37158, NM(27), t37157, SITE(23838)); t37157; }); });
(void)({ Value t37160 = c2_22021->v; ({ const double t37159 = (truthy(get(here3_22049->v, NM(561), SITE(23839))) ? 1.3 : 0.8); set(t37160, NM(290), Value(t37159), SITE(23840)); t37159; }); });
(void)({ const Value t37161 = c2_22021->v; invoke(t37161, NM(119), SITE(23841), nullptr, uint32_t(0)); });
double expo_25178 = (truthy(get(here3_22049->v, NM(561), SITE(23842))) ? 0.012 : 0.028);
{ double i_25179 = 0.0;
for (; (i_25179 < n3_25174); (i_25179 = (i_25179 + 1.0))) {
{
double z_25180 = (14.0 + (70.0 * num(({ const Value t37163[] = {Value(12.0), Value(i_25179)}; call(G.hash_268, undefined, t37163, uint32_t(2)); })))); double m3_25181 = (num(f3_22042->v) / num(add(Value(z_25180), dz_22034->v))); double W9_25182 = ((num(w_22026->v) / m3_25181) + 6.0); double HH2_25183 = ((num(h4_22027) / m3_25181) + 4.0); double px3_25184 = Jmod((Jmod(({ double t37165 = (num(({ const Value t37164[] = {Value(13.0), Value(i_25179)}; call(G.hash_268, undefined, t37164, uint32_t(2)); })) * W9_25182); (t37165 - num(add(s2_22044->v, f2570(TX(1459), get(here3_22049->v, NM(578), SITE(23843)), gone__22037)))); }), W9_25182) + W9_25182), W9_25182); double py2_25185 = Jmod((Jmod(({ double t37169 = ({ double t37167 = (num(({ const Value t37166[] = {Value(14.0), Value(i_25179)}; call(G.hash_268, undefined, t37166, uint32_t(2)); })) * HH2_25183); (t37167 + (num(time_22036->v) * fall3_25175)); }); (t37169 + (truthy(get(here3_22049->v, NM(561), SITE(23844))) ? (std::sin(({ double t37168 = (num(time_22036->v) * 0.9); (t37168 + i_25179); })) * 0.4) : 0.0)); }), HH2_25183) + HH2_25183), HH2_25183); double x_25186 = (num(add(get(box11_22022, NM(7), SITE(23845)), Value((px3_25184 * m3_25181)))) - (3.0 * m3_25181)); double y_25187 = (num(add(get(box11_22022, NM(8), SITE(23846)), Value((py2_25185 * m3_25181)))) - (2.0 * m3_25181)); Value lx2_25188 = ({ const Value t37170[] = {Value(((num(rel_25176) * expo_25178) * m3_25181)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37170, uint32_t(3)); }); double ly2_25189 = Jmax(1.0, ((fall3_25175 * expo_25178) * m3_25181));
(void)({ const Value t37171 = c2_22021->v; ({ const Value t37172[] = {Value(x_25186), Value(y_25187)}; invoke(t37171, NM(326), SITE(23847), t37172, uint32_t(2)); }); });
(void)({ const Value t37173 = c2_22021->v; ({ const Value t37174[] = {add(Value(x_25186), lx2_25188), Value((y_25187 - ly2_25189))}; invoke(t37173, NM(276), SITE(23848), t37174, uint32_t(2)); }); });
}
} }
(void)({ const Value t37175 = c2_22021->v; invoke(t37175, NM(291), SITE(23849), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22023, NM(104), SITE(23850)), NM(1052), SITE(23851)))) {
(void)({ const Value t37176 = get(world_22023, NM(104), SITE(23852)); ({ const Value t37177[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t37176, NM(1052), SITE(23853), t37177, uint32_t(1)); }); });
}
(void)({ Value t37182 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2255(t37182, (({ double t37181 = ({ Value t37180 = ({ const Value t37178 = get(land2_22039->v, NM(287), SITE(23854)); ({ const Value t37179[] = {Value(f60(world_22023, own9_22029->v)), own9_22029->v, time_22036->v}; invoke(t37178, NM(681), SITE(23855), t37179, uint32_t(3)); }); }); (num(t37180) * num(get(L5_22079->v, NM(576), SITE(23856)))); }); (t37181 * (1.0 - (0.3 * num(get(here3_22049->v, NM(533), SITE(23857)))))); }) * 0.6)); });
(void)f415();
(void)({ const Value t37183 = c2_22021->v; invoke(t37183, NM(40), SITE(23858), nullptr, uint32_t(0)); });
return made(SHAPE(454), {place9_22045, white2_22073->v, myX_22298->v, carY_22297->v, me_22286->v, out10_22284->v, get(mine7_22303->v, NM(66), SITE(23859)), L5_22079->v, Value(Jmax(num(lampK_22089->v), num(highK_22090->v))), Value(auto3_22088), get(mine7_22303->v, NM(372), SITE(23860)), get(mine7_22303->v, NM(190), SITE(23861))});
}
Value w2261(const Call& c) { (void)c;  return Value(f2261(c[0], c[1], c[2], c[3])); }
// toned2 82438
Value f2279(Value q2_22490) { 
return ({ const Value t37640 = q2_22490; ({ const Value t37641[] = {Value(function(w2280, "", 2, {q2_22490}, 2))}; invoke(t37640, NM(16), SITE(24123), t37641, uint32_t(1)); }); });
}
// ragged 83033
Value f2305(Value j_22680, double u_22681, double k2_22682, Value R6_22603, Box* land2_22039, double n3_22593, Box* f3_22042, double i0_22596, Value way4_22647, double dx_22595, double M_2_22657, Value world_22023, Box* bot_22055, Value z_22594, Value from4_22602, Value x02_22598, Box* SP_22124, Box* PX_22057, Value z2_22610, Value Y2_22599, Box* PY_22058, Value R22_22612, double dx2_22611, double G22_22654, Box* carX_22052, Box* s2_22044, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
const Value t38021 = listOf(f2304(j_22680, u_22681, i0_22596, dx_22595, way4_22647, from4_22602, world_22023, n3_22593, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R6_22603, land2_22039, f3_22042, z_22594, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051)); Value x_22683 = element(t38021, 0.0); Value y_22684 = element(t38021, 1.0);
if (!truthy(k2_22682)) {
return listed({x_22683, y_22684});
}
double H7_22685 = ({ double t38025 = (num(({ Value t38024 = get(R6_22603, NM(140), SITE(24306)); element(t38024, ({ const Value t38022 = land2_22039->v; ({ const Value t38023[] = {Value(n3_22593), f3_22042->v, add(Value(i0_22596), j_22680)}; invoke(t38022, NM(1494), SITE(24307), t38023, uint32_t(3)); }); })); })) * num(way4_22647)); (t38025 + ((num(add(Value(i0_22596), j_22680)) * dx_22595) * 0.4)); });
return listed({add(x_22683, Value(({ double t38029 = ((num(way4_22647) * M_2_22657) * k2_22682); (t38029 * Jmax(0.0, ({ double t38028 = (1.3 + (1.8 * num(({ const Value t38026[] = {get(world_22023, NM(492), SITE(24308)), Value((1750.0 + n3_22593)), Value((H7_22685 / 2.3))}; call(G.noise_269, undefined, t38026, uint32_t(3)); })))); (t38028 + (1.5 * (num(({ const Value t38027[] = {get(world_22023, NM(492), SITE(24309)), Value((1751.0 + n3_22593)), Value(Jround((H7_22685 / 0.9)))}; call(G.hash_268, undefined, t38027, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22684, Value((((u_22681 < 1.0) || less(y_22684, bot_22055->v, 1)) ? 0.0 : ({ double t38036 = (M_2_22657 * num(({ const Value t38030[] = {({ const Value t38031 = land2_22039->v; ({ const Value t38032[] = {Value((num(add(Value(i0_22596), j_22680)) * dx_22595)), z_22594}; invoke(t38031, NM(599), SITE(24310), t38032, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38030, uint32_t(3)); }))); (t38036 * (({ double t38035 = (1.1 * num(({ const Value t38033[] = {get(world_22023, NM(492), SITE(24311)), Value((1757.0 + n3_22593)), Value(((num(add(Value(i0_22596), j_22680)) * dx_22595) / 7.0))}; call(G.noise_269, undefined, t38033, uint32_t(3)); }))); (t38035 + (2.4 * num(({ const Value t38034[] = {get(world_22023, NM(492), SITE(24312)), Value((1758.0 + n3_22593)), Value(((num(add(Value(i0_22596), j_22680)) * dx_22595) / 2.6))}; call(G.noise_269, undefined, t38034, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 83119
Value w2311(const Call& c) { (void)c;   const double lit8_22652 = num(c.fn->held_()[0]);  Value v2_22737 = c[0]; 
return Value(((num(v2_22737) * lit8_22652) * 0.72));
}
// base_ 83393
Value f2334(double X_22929, Value world_22023) { 
return ({ const Value t38508 = world_22023; ({ const Value t38509[] = {Value(X_22929)}; invoke(t38508, NM(42), SITE(24549), t38509, uint32_t(1)); }); });
}
// function 84120
Value w2404(const Call& c) { (void)c;     Value w2_23424 = c[0]; 
return get(w2_23424, NM(65), SITE(25208));
}
// pt 84824
Value f2444(double u_23759, double w__23760, Value x_23712, double K2_23755, double S44_23754, double m3_23707, Value y_23713) { 
return listed({add(x_23712, Value((((u_23759 * K2_23755) - (w__23760 * S44_23754)) * m3_23707))), Value((num(y_23713) - (((4.0 + (u_23759 * S44_23754)) + (w__23760 * K2_23755)) * m3_23707)))});
}
// banks2 85327
Value f2465(Box* FARS2_22152, Box* f3_22042, Box* dz_22034, Value world_22023, Box* white2_22073, Box* near15_22173, Box* blocked_22179, Value bridges_22174, Box* stop2_22177, Box* L5_22079, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* X0_22157, Box* X1_22158, Box* tunnels_22175, Box* stations_22176, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
Value z_23938 = add(FARS2_22152->v, Value(0.75)); double m3_23940 = (num(f3_22042->v) / num(add(z_23938, dz_22034->v)));
double step5_23943 = 1.5; Value up6_23944 = ({ const Value t41271[] = {get(L5_22079->v, NM(104), SITE(26143)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41272 = (0.2 + (0.16 * num(get(L5_22079->v, NM(606), SITE(26144))))); (t41272 + (0.64 * num(get(L5_22079->v, NM(576), SITE(26145))))); }))}; call(G.mixc3_2555, undefined, t41271, uint32_t(3)); }); Value low9_23945 = ({ const Value t41273[] = {up6_23944, ({ const Value t41274[] = {get(L5_22079->v, NM(104), SITE(26146)), get(L5_22079->v, NM(13), SITE(26147)), Value(0.5)}; call(G.mixc3_2555, undefined, t41274, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2555, undefined, t41273, uint32_t(3)); });
Box* l_23946 = box(Value(array()));

{ double X_23968 = (std::floor((num(X0_22157->v) / step5_23943)) * step5_23943);
for (; ({ double t41276 = X_23968; less(Value(t41276), add(X1_22158->v, Value(step5_23943)), 2); }); (void)(X_23968 = (X_23968 + step5_23943))) {
{
if (f2468(X_23968, near15_22173, blocked_22179, bridges_22174, stop2_22177, tunnels_22175, stations_22176)) {
(void)({ const Value t41277 = l_23946->v; ({ const Value t41278[] = {listed({Value(X_23968), Value(Jmax(0.06, f2467(X_23968, world_22023, white2_22073)))})}; invoke(t41277, NM(2), SITE(26148), t41278, uint32_t(1)); }); });
} else {
(void)f2472(l_23946, c2_22021, PX_22057, PY_22058, world_22023, low9_23945, up6_23944, m3_23940, z_23938, L5_22079, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
}
}
} }
(void)f2472(l_23946, c2_22021, PX_22057, PY_22058, world_22023, low9_23945, up6_23944, m3_23940, z_23938, L5_22079, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
return undefined;
}
// function 86421
Value w2569(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22023 = c.fn->held_()[1]; const Value q2_24444 = c.fn->held_()[2]; const Value A4_24586 = c.fn->held_()[3]; const Value B15_24587 = c.fn->held_()[4]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24465 = num(c.fn->held_()[6]); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24466 = num(c.fn->held_()[8]); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24620 = c[0]; Value i_24621 = c[1]; 
return ({ const Value t43062 = c2_22021->v; const Value t43063 = element(t43062, (truthy(({ const Value t43064 = i_24621; !truthy(t43064) ? t43064 : Value((f2565(X_24620, world_22023, q2_24444, A4_24586, B15_24587) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43065 = array(1); spread(t43065, f2566(X_24620, Value(f2565(X_24620, world_22023, q2_24444, A4_24586, B15_24587)), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); const Value t43065r = call(t43063, t43062, t43065->a, uint32_t(t43065->n)); keep(t43065); t43065r; }); });
}
// function 89880
Value w2766(const Call& c) { (void)c;   const Value x_25522 = c.fn->held_()[0]; const double w_25524 = num(c.fn->held_()[1]); const Value y_25523 = c.fn->held_()[2]; const double h4_25525 = num(c.fn->held_()[3]); const Value o_25526 = c.fn->held_()[4];  const Value t44565 = listOf(c[0]); Value a2_25552 = element(t44565, 0.0); Value b_25553 = element(t44565, 1.0); Value i_25554 = c[1]; 
return listed({add(x_25522, Value(((num(f2765(a2_25552, i_25554, o_25526)) * w_25524) * 0.5))), Value((num(y_25523) - ({ double t44566 = (num(f2765(b_25553, add(i_25554, Value(40.0)), o_25526)) * h4_25525); (t44566 * (truthy(b_25553) ? 1.0 : 0.0)); })))});
}
// function 91574
Value w2824(const Call& c) { (void)c;   const Value W9_25964 = c.fn->held_()[0]; const Value i0_25951 = c.fn->held_()[1]; const Value dx_25954 = c.fn->held_()[2]; const Value want_25957 = c.fn->held_()[3];  Value i_25966 = c[0]; 
return Value(less(({ const Value t45404 = W9_25964; ({ const Value t45405[] = {Value((num(add(i0_25951, i_25966)) * num(dx_25954))), want_25957}; invoke(t45404, NM(267), SITE(28769), t45405, uint32_t(2)); }); }), Value(0.5), 1));
}
// mk 96958
Value f2948(Value K3_26876, Value x_26872, Value y_26873, double m3_26855, Value z_26850, Value L5_26848, Value zr_26844, Value r4_26867) { Globals& G = *now_; 
return f477(K3_26876, made(SHAPE(88), {x_26872, y_26873, Value(m3_26855), ({ const Value t47340[] = {K3_26876, z_26850}; call(G.near23_2756, undefined, t47340, uint32_t(2)); }), ({ const Value t47341 = K3_26876; ({ const Value t47342[] = {({ const Value t47343 = K3_26876; ({ const Value t47344[] = {get(K3_26876, NM(49), SITE(29920)), get(L5_26848, NM(579), SITE(29921)), ({ const Value t47345 = K3_26876; ({ const Value t47346[] = {z_26850}; invoke(t47345, NM(589), SITE(29922), t47346, uint32_t(1)); }); })}; invoke(t47343, NM(556), SITE(29923), t47344, uint32_t(3)); }); }), Value((less(zr_26844, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47341, NM(555), SITE(29924), t47342, uint32_t(2)); }); }), r4_26867}), undefined);
}
Value w2948(const Call& c) { (void)c; const Value x_26872 = c.fn->held_()[0]; const Value y_26873 = c.fn->held_()[1]; const double m3_26855 = num(c.fn->held_()[2]); const Value z_26850 = c.fn->held_()[3]; const Value L5_26848 = c.fn->held_()[4]; const Value zr_26844 = c.fn->held_()[5]; const Value r4_26867 = c.fn->held_()[6]; return Value(f2948(c[0], x_26872, y_26873, m3_26855, z_26850, L5_26848, zr_26844, r4_26867)); }
// woman 97949
Value f2984(Value K2_27104, Value X_27105, Value z_27106, Value i_27107, Value o_27108) { Globals& G = *now_; if (missing(o_27108)) o_27108 = Value(object()); 
Value lk_27109 = ({ const Value t47817 = K2_27104; ({ const Value t47818[] = {i_27107}; invoke(t47817, NM(631), SITE(30200), t47818, uint32_t(1)); }); }); Value cl_27110 = ({ const Value t47819[] = {K2_27104, i_27107}; call(G.shirtOf_3101, undefined, t47819, uint32_t(2)); }); Value P15_27111 = ({ const Value t47820[] = {K2_27104, X_27105, z_27106, get(K2_27104, NM(190), SITE(30201)), ({ const Value t47821 = get(o_27108, NM(370), SITE(30202)); truthy(t47821) ? t47821 : Value(1.0); })}; call(G.spot_3091, undefined, t47820, uint32_t(5)); }); Value walk6_27112 = get(o_27108, NM(496), SITE(30203)); double s2_27113 = (equal(walk6_27112, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27112)) * 0.07));
(void)({ const Value t47822 = K2_27104; ({ const Value t47823[] = {X_27105, z_27106, ({ Obj* t47824 = object(6); copyInto(t47824, lk_27109); t47824->put(NM(460), cl_27110); t47824->put(NM(258), cl_27110); t47824->put(NM(297), Value(1.0)); t47824->put(NM(469), ({ Value t47826 = G.CLOTH4_3099; element(t47826, double(i32((num(({ const Value t47825[] = {i_27107, Value(502.0)}; call(G.hash_268, undefined, t47825, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t47824, o_27108); Value{t47824}; })}; invoke(t47822, NM(505), SITE(30204), t47823, uint32_t(3)); }); });
Value mat5_27114 = get(K2_27104, NM(450), SITE(30205));
(void)({ mat5_27114; undefined; });
Value rgb12_27115 = ({ const Value t47827 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t47828[] = {Value(function(w2985, "", 1, {cl_27110}, 2))}; invoke(t47827, NM(16), SITE(30206), t47828, uint32_t(1)); }); }); Value col_27116 = ({ const Value t47829 = K2_27104; ({ const Value t47830[] = {({ const Value t47831 = K2_27104; ({ const Value t47832[] = {({ const Value t47833 = K2_27104; ({ const Value t47834[] = {z_27106, ({ const Value t47835 = get(K2_27104, NM(207), SITE(30207)); ({ const Value t47836[] = {rgb12_27115}; invoke(t47835, NM(193), SITE(30208), t47836, uint32_t(1)); }); })}; invoke(t47833, NM(372), SITE(30209), t47834, uint32_t(2)); }); }), get(get(K2_27104, NM(207), SITE(30210)), NM(104), SITE(30211)), Value((0.35 * num(get(get(K2_27104, NM(207), SITE(30212)), NM(65), SITE(30213)))))}; invoke(t47831, NM(556), SITE(30214), t47832, uint32_t(3)); }); })}; invoke(t47829, NM(555), SITE(30215), t47830, uint32_t(1)); }); });
(void)({ const Value t47837 = P15_27111; ({ const Value t47838[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27113)), Value(0.16)}), listed({Value((0.24 + s2_27113)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27116}; invoke(t47837, NM(562), SITE(30216), t47838, uint32_t(2)); }); });
(void)({ const Value t47839 = P15_27111; ({ const Value t47840[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t47841 = K2_27104; ({ const Value t47842[] = {G.WHITE12_3085, Value(0.35)}; invoke(t47841, NM(555), SITE(30217), t47842, uint32_t(2)); }); }), Value(0.8)}; invoke(t47839, NM(210), SITE(30218), t47840, uint32_t(3)); }); });
return P15_27111;
}
// mat5 99401
Value f3012(Value q2_27244, Value K2_27233, Value z_27240) { 
return ({ const Value t48168 = K2_27233; ({ const Value t48169[] = {({ const Value t48170 = K2_27233; ({ const Value t48171[] = {({ const Value t48172 = K2_27233; ({ const Value t48173[] = {z_27240, ({ const Value t48174 = get(K2_27233, NM(207), SITE(30406)); ({ const Value t48175[] = {q2_27244}; invoke(t48174, NM(193), SITE(30407), t48175, uint32_t(1)); }); })}; invoke(t48172, NM(372), SITE(30408), t48173, uint32_t(2)); }); }), get(get(K2_27233, NM(207), SITE(30409)), NM(104), SITE(30410)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27233, NM(207), SITE(30411)), NM(576), SITE(30412)))))))}; invoke(t48170, NM(556), SITE(30413), t48171, uint32_t(3)); }); })}; invoke(t48168, NM(555), SITE(30414), t48169, uint32_t(1)); }); });
}
Value w3012(const Call& c) { (void)c; const Value K2_27233 = c.fn->held_()[0]; const Value z_27240 = c.fn->held_()[1]; return Value(f3012(c[0], K2_27233, z_27240)); }
// r4 101364
Value f3116(double n3_28096, Value sd_28048, Value q2_28090, Box* e_28091) { Globals& G = *now_; 
return ({ const Value t49917[] = {sd_28048, Value((1944.0 + n3_28096)), element(q2_28090, 3.0), e_28091->v}; call(G.hash_268, undefined, t49917, uint32_t(4)); });
}
// ok2 103108
Value f3152(double X_28428, Value K2_28412) { Globals& G = *now_; 
return ({ const Value t50709 = ({ const Value t50706[] = {K2_28412, Value(X_28428)}; call(G.homeAt_1029, undefined, t50706, uint32_t(2)); }); !truthy(t50709) ? t50709 : ({ const Value t50707 = K2_28412; ({ const Value t50708[] = {Value(X_28428), Value(14.0)}; invoke(t50707, NM(598), SITE(31916), t50708, uint32_t(2)); }); }); });
}
// r4 103914
Value f3204(Value n3_28947, Value world_28921, Box* i_28941) { Globals& G = *now_; 
return ({ const Value t51782[] = {get(world_28921, NM(492), SITE(32488)), add(Value(2450.0), n3_28947), i_28941->v}; call(G.hash_268, undefined, t51782, uint32_t(3)); });
}
Value w3204(const Call& c) { (void)c; const Value world_28921 = c.fn->held_()[0]; Box* i_28941 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3204(c[0], world_28921, i_28941)); }
// function 105224
Value w3221(const Call& c) { (void)c;     Value q2_29077 = c[0]; 
return ({ const Value t52020 = get(q2_29077, NM(1702), SITE(32647)); truthy(t52020) ? t52020 : Value(0.0); });
}
// street3 105489
Value f3243(Value K2_29285, double G22_29286, Value draw5_29287, double free4_29288, Value rooms2_29289) { Globals& G = *now_; 
const Value t52505 = K2_29285; needObject(t52505); Value world_29290 = get(t52505, NM(500), SITE(32855)); Value right2_29291 = get(t52505, NM(595), SITE(32856)); Value box11_29292 = get(t52505, NM(476), SITE(32857)); Value PX_29293 = get(t52505, NM(592), SITE(32858)); Value PY_29294 = get(t52505, NM(593), SITE(32859)); Value f3_29295 = get(t52505, NM(116), SITE(32860)); Value dz_29296 = get(t52505, NM(587), SITE(32861)); Value s2_29297 = get(t52505, NM(103), SITE(32862)); Value around2_29298 = get(t52505, NM(450), SITE(32863)); Value clearOf_29299 = get(t52505, NM(598), SITE(32864)); Value c2_29300 = get(t52505, NM(186), SITE(32865)); double z_29301 = 60.0; double m3_29302 = (num(f3_29295) / num(add(Value(z_29301), dz_29296))); double a2_29303 = (std::floor(((num(s2_29297) - ((({ Value t52507 = ({ const Value t52506[] = {s2_29297, Value(z_29301)}; call(PX_29293, undefined, t52506, uint32_t(2)); }); (num(t52507) - num(get(box11_29292, NM(7), SITE(32866)))); }) + 60.0) / m3_29302)) / G22_29286)) - 1.0); double b_29304 = std::ceil((num(add(s2_29297, Value((((num(right2_29291) - num(({ const Value t52508[] = {s2_29297, Value(z_29301)}; call(PX_29293, undefined, t52508, uint32_t(2)); }))) + 40.0) / m3_29302)))) / G22_29286)); Value mat5_29305 = ({ const Value t52509[] = {K2_29285}; call(G.near6_3171, undefined, t52509, uint32_t(1)); }); Value ink2_29306 = ({ const Value t52510 = K2_29285; ({ const Value t52511[] = {get(K2_29285, NM(49), SITE(32867)), Value(0.7)}; invoke(t52510, NM(555), SITE(32868), t52511, uint32_t(2)); }); });
(void)({ const double t52512 = 0.9; set(c2_29300, NM(290), Value(t52512), SITE(32869)); t52512; });
(void)({ const Value t52513 = ink2_29306; set(c2_29300, NM(289), t52513, SITE(32870)); t52513; });
{ Box* i_29307 = box(Value(a2_29303));
for (bool t52514 = false;; t52514 = true) { if (t52514) { i_29307 = box(i_29307->v); (i_29307->v = Value((num(i_29307->v) + 1.0)));
 } if (!less(i_29307->v, Value(b_29304), 2)) break;
{
double X_29308 = (num(i_29307->v) * G22_29286); Value r4_29309 = Value(function(w3244, "r4", 1, {world_29290, Value(reinterpret_cast<uint64_t>(i_29307), 0)}, 2)); Value t_29310 = ({ const Value t52515[] = {K2_29285, Value(X_29308), Value((X_29308 + G22_29286))}; call(G.homeAt_1029, undefined, t52515, uint32_t(3)); });
if (truthy(({ const bool t52519 = ((!truthy(t_29310) || less(f3244(Value(0.0), world_29290, i_29307), Value(free4_29288), 1)) || !truthy(({ const Value t52516[] = {Value((X_29308 + (G22_29286 / 2.0))), Value(((G22_29286 / 2.0) + 18.0))}; call(clearOf_29299, undefined, t52516, uint32_t(2)); }))); t52519 ? Value(t52519) : ({ const Value t52517 = around2_29298; ({ const Value t52518[] = {Value(function(w3245, "", 1, {Value(X_29308), Value(G22_29286), rooms2_29289}, 2))}; invoke(t52517, NM(73), SITE(32871), t52518, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29311 = ({ const Value t52520[] = {Value(X_29308), Value(z_29301)}; call(PX_29293, undefined, t52520, uint32_t(2)); }); Value y_29312 = add(({ const Value t52521[] = {({ const Value t52522 = world_29290; ({ const Value t52523[] = {Value((X_29308 + (G22_29286 / 2.0)))}; invoke(t52522, NM(42), SITE(32872), t52523, uint32_t(1)); }); }), Value(z_29301)}; call(PY_29294, undefined, t52521, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52524[] = {K2_29285, ({ Value t52525 = get(draw5_29287, NM(91), SITE(32873)); add(t52525, i_29307->v); }), x_29311, y_29312, Value(m3_29302), listed({Value((-6.0)), Value(130.0), Value((G22_29286 + 8.0)), Value(2.0)}), Value(function(w3246, "", 2, {ink2_29306, draw5_29287, r4_29309, Value(reinterpret_cast<uint64_t>(i_29307), 0), Value(G22_29286), Value(X_29308)}, 2)), Value(function(w3247, "", 1, {x_29311, y_29312, Value(m3_29302), ink2_29306}, 2))}; call(G.kept8_2610, undefined, t52524, uint32_t(8)); });
}
} }
return undefined;
}
// done2 109522
Value f3274(Box* l_29567, Value c2_29548, Value PX_29552, double z1_29560, Value PY_29553, double z0_29561, Value css12_29549, Value mixc18_29550, Value water5_29568, Value L5_29551, Value K2_29547, Value world_29554) { 
if (less(lengthOf(l_29567->v, SITE(33210)), Value(2.0), 0)) {
{
(void)(l_29567->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53064 = c2_29548; invoke(t53064, NM(119), SITE(33211), nullptr, uint32_t(0)); });
(void)({ const Value t53065 = l_29567->v; ({ const Value t53066[] = {Value(function(w3275, "", 2, {c2_29548, PX_29552, Value(z1_29560), PY_29553, K2_29547, world_29554}, 2))}; invoke(t53065, NM(21), SITE(33212), t53066, uint32_t(1)); }); });
for (Walk t53067(({ const Value t53069 = ({ const Value t53068 = l_29567->v; invoke(t53068, NM(74), SITE(33213), nullptr, uint32_t(0)); }); invoke(t53069, NM(59), SITE(33214), nullptr, uint32_t(0)); })); t53067.next();) { Value X_29576 = t53067.now();
(void)({ const Value t53070 = c2_29548; ({ const Value t53071[] = {({ const Value t53072[] = {X_29576, Value(z0_29561)}; call(PX_29552, undefined, t53072, uint32_t(2)); }), add(({ const Value t53073[] = {f3272(X_29576, K2_29547, world_29554), Value(z0_29561)}; call(PY_29553, undefined, t53073, uint32_t(2)); }), Value(1.0))}; invoke(t53070, NM(276), SITE(33215), t53071, uint32_t(2)); }); });
}
(void)({ const Value t53074 = c2_29548; invoke(t53074, NM(277), SITE(33216), nullptr, uint32_t(0)); });
Value y02_29572 = ({ const Value t53075[] = {f3272(element(l_29567->v, 0.0), K2_29547, world_29554), Value(z1_29560)}; call(PY_29553, undefined, t53075, uint32_t(2)); }); Value g_29573 = ({ const Value t53076 = c2_29548; ({ const Value t53077[] = {Value(0.0), y02_29572, Value(0.0), ({ const Value t53078[] = {f3272(element(l_29567->v, 0.0), K2_29547, world_29554), Value(z0_29561)}; call(PY_29553, undefined, t53078, uint32_t(2)); })}; invoke(t53076, NM(301), SITE(33217), t53077, uint32_t(4)); }); });
(void)({ const Value t53079 = g_29573; ({ const Value t53080[] = {Value(0.0), ({ const Value t53081[] = {({ const Value t53082[] = {water5_29568, get(L5_29551, NM(104), SITE(33218)), Value(0.62)}; call(mixc18_29550, undefined, t53082, uint32_t(3)); })}; call(css12_29549, undefined, t53081, uint32_t(1)); })}; invoke(t53079, NM(45), SITE(33219), t53080, uint32_t(2)); }); });
(void)({ const Value t53083 = g_29573; ({ const Value t53084[] = {Value(0.35), ({ const Value t53085[] = {({ const Value t53086[] = {water5_29568, get(L5_29551, NM(104), SITE(33220)), Value(0.3)}; call(mixc18_29550, undefined, t53086, uint32_t(3)); })}; call(css12_29549, undefined, t53085, uint32_t(1)); })}; invoke(t53083, NM(45), SITE(33221), t53084, uint32_t(2)); }); });
(void)({ const Value t53087 = g_29573; ({ const Value t53088[] = {Value(1.0), ({ const Value t53089[] = {({ const Value t53090[] = {water5_29568, get(L5_29551, NM(104), SITE(33222)), Value(0.42)}; call(mixc18_29550, undefined, t53090, uint32_t(3)); })}; call(css12_29549, undefined, t53089, uint32_t(1)); })}; invoke(t53087, NM(45), SITE(33223), t53088, uint32_t(2)); }); });
(void)({ const Value t53091 = g_29573; set(c2_29548, NM(27), t53091, SITE(33224)); t53091; });
(void)({ const Value t53092 = c2_29548; invoke(t53092, NM(204), SITE(33225), nullptr, uint32_t(0)); });
(void)({ const Value t53094 = ({ const Value t53093[] = {get(K2_29547, NM(49), SITE(33226)), Value(0.45)}; call(css12_29549, undefined, t53093, uint32_t(2)); }); set(c2_29548, NM(289), t53094, SITE(33227)); t53094; });
(void)({ const double t53095 = 0.8; set(c2_29548, NM(290), Value(t53095), SITE(33228)); t53095; });
(void)({ const Value t53096 = c2_29548; invoke(t53096, NM(291), SITE(33229), nullptr, uint32_t(0)); });
(void)(l_29567->v = Value(array()));
return undefined;
}
// function 111843
Value w3332(const Call& c) { (void)c;   const Value c2_30075 = c.fn->held_()[0];   
return ({ const Value t54132 = c2_30075; invoke(t54132, NM(204), SITE(33838), nullptr, uint32_t(0)); });
}
// function 115118
Value w3380(const Call& c) { (void)c;   const Value me_30523 = c.fn->held_()[0];  Value o2_30588 = c[0]; 
return Value(((less(get(o2_30588, NM(370), SITE(34630)), Value(0.0), 1) && ({ Value t55575 = get(o2_30588, NM(103), SITE(34631)); less(t55575, get(me_30523, NM(103), SITE(34632)), 0); })) && less(get(o2_30588, NM(296), SITE(34633)), Value(1.5), 0)));
}
// function 118078
Value w3561(const Call& c) { (void)c;   const Value c2_31725 = c.fn->held_()[0];  Value q2_31750 = c[0]; Value i_31751 = c[1]; 
return ({ const Value t58218 = c2_31725; const Value t58219 = element(t58218, (truthy(i_31751) ? TX(257) : TX(258))); ({ const Value t58220[] = {element(q2_31750, 0.0), element(q2_31750, 1.0)}; call(t58219, t58218, t58220, uint32_t(2)); }); });
}
// locks 119344
Value f3650(Value K2_32459) { Globals& G = *now_; 
Value out10_32460 = Value(array()); const Value t59659 = K2_32459; needObject(t59659); Value X0_32461 = get(t59659, NM(498), SITE(37186)); Value X1_32462 = get(t59659, NM(499), SITE(37187));
for (Walk t59660(({ const Value t59661[] = {K2_32459}; call(G.seen2_3761, undefined, t59661, uint32_t(1)); })); t59660.next();) { Value q2_32463 = t59660.now();
{
Value S44_32464 = ({ const Value t59662[] = {get(K2_32459, NM(500), SITE(37188)), q2_32463}; call(G.lockState_3597, undefined, t59662, uint32_t(2)); });
{ Box* k_32465 = box(Value(0.0));
for (bool t59663 = false;; t59663 = true) { if (t59663) { k_32465 = box(k_32465->v); (k_32465->v = Value((num(k_32465->v) + 1.0)));
 } if (!({ Value t59664 = k_32465->v; less(t59664, lengthOf(get(q2_32463, NM(1710), SITE(37189)), SITE(37190)), 0); })) break;
{
Value X_32466 = ({ Value t59665 = get(q2_32463, NM(1710), SITE(37191)); element(t59665, k_32465->v); });
if ((less(X_32466, Value((num(X0_32461) - 4.0)), 0) || less(X_32466, add(X1_32462, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59666 = out10_32460; ({ const Value t59667[] = {listed({Value(99.0), Value(function(w3651, "", 0, {K2_32459, q2_32463, X_32466}, 2))})}; invoke(t59666, NM(2), SITE(37192), t59667, uint32_t(1)); }); });
if (less(({ Value t59668 = get(S44_32464, NM(171), SITE(37193)); element(t59668, k_32465->v); }), Value(0.999), 0)) {
(void)({ const Value t59669 = out10_32460; ({ const Value t59670[] = {listed({Value((({ Value t59675 = ({ const Value t59671 = K2_32459; ({ const Value t59672[] = {X_32466, Value(33.0)}; invoke(t59671, NM(592), SITE(37194), t59672, uint32_t(2)); }); }); less(t59675, ({ const Value t59673 = K2_32459; ({ const Value t59674[] = {get(K2_32459, NM(1062), SITE(37195)), Value(33.0)}; invoke(t59673, NM(592), SITE(37196), t59674, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3652, "", 0, {K2_32459, q2_32463, S44_32464, Value(reinterpret_cast<uint64_t>(k_32465), 0)}, 2))})}; invoke(t59669, NM(2), SITE(37197), t59670, uint32_t(1)); }); });
}
if (less(({ Value t59676 = get(S44_32464, NM(171), SITE(37198)); element(t59676, k_32465->v); }), Value(0.999), 0)) {
(void)({ const Value t59677 = out10_32460; ({ const Value t59678[] = {listed({add(G.Z0_3747, Value(0.1)), Value(function(w3653, "", 0, {K2_32459, q2_32463, S44_32464, Value(reinterpret_cast<uint64_t>(k_32465), 0)}, 2))})}; invoke(t59677, NM(2), SITE(37199), t59678, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59679 = out10_32460; ({ const Value t59680[] = {listed({Value(99.0), Value(function(w3654, "", 0, {K2_32459, q2_32463}, 2))})}; invoke(t59679, NM(2), SITE(37200), t59680, uint32_t(1)); }); });
{ double i_32467 = 0.0;
for (; ({ double t59682 = i_32467; less(Value(t59682), get(q2_32463, NM(1711), SITE(37201)), 0); }); (i_32467 = (i_32467 + 1.0))) {
for (Walk t59683(f3664(q2_32463, i_32467)); t59683.next();) { Value w_32468 = t59683.now();
if ((({ Value t59684 = get(w_32468, NM(477), SITE(37202)); less(t59684, Value((num(X0_32461) - 2.0)), 1); }) && ({ Value t59685 = get(w_32468, NM(477), SITE(37203)); less(t59685, add(X1_32462, Value(2.0)), 0); }))) {
(void)({ const Value t59686 = out10_32460; ({ const Value t59687[] = {listed({get(w_32468, NM(493), SITE(37204)), Value(function(w3655, "", 0, {K2_32459, w_32468}, 2))})}; invoke(t59686, NM(2), SITE(37205), t59687, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32460;
}
// el2 120635
Value f3706(Value l2_32867, double k_32868, Value c2_32762) { Globals& G = *now_; 
(void)({ const Value t60581 = c2_32762; invoke(t60581, NM(119), SITE(37721), nullptr, uint32_t(0)); });
{ double i_32869 = 0.0;
for (; ({ double t60583 = i_32869; less(Value(t60583), lengthOf(l2_32867, SITE(37722)), 0); }); (void)(i_32869 = (i_32869 + 3.0))) {
{
(void)({ const Value t60584 = c2_32762; ({ const Value t60585[] = {({ Value t60586 = element(l2_32867, i_32869); add(t60586, element(l2_32867, (i_32869 + 2.0))); }), element(l2_32867, (i_32869 + 1.0))}; invoke(t60584, NM(326), SITE(37723), t60585, uint32_t(2)); }); });
(void)({ const Value t60587 = c2_32762; ({ const Value t60588[] = {element(l2_32867, i_32869), element(l2_32867, (i_32869 + 1.0)), element(l2_32867, (i_32869 + 2.0)), Value(Jmax(0.5, (num(element(l2_32867, (i_32869 + 2.0))) * k_32868))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60587, NM(324), SITE(37724), t60588, uint32_t(7)); }); });
}
} }
(void)({ const Value t60589 = c2_32762; invoke(t60589, NM(204), SITE(37725), nullptr, uint32_t(0)); });
return undefined;
}
// h4 122480
Value f3774(double e_33383, Value R6_33351, Value land2_33345, Value n3_33332, Value K2_33331, Value i0_33334) { 
return ({ Value t61718 = get(R6_33351, NM(140), SITE(38416)); element(t61718, ({ const Value t61716 = land2_33345; ({ const Value t61717[] = {n3_33332, get(K2_33331, NM(116), SITE(38417)), add(i0_33334, Value(e_33383))}; invoke(t61716, NM(1494), SITE(38418), t61717, uint32_t(3)); }); })); });
}
// function 129127
Value w4042(const Call& c) { (void)c;   const Value kind3_35430 = c.fn->held_()[0];  Value q2_35446 = c[0]; 
return ({ const Value t66820 = element(q2_35446, kind3_35430); truthy(t66820) ? t66820 : Value(0.0); });
}
// wide4 129683
Value f4114(Value A3_36052, Value N8_35964) { 
return ({ const Value t67826 = A3_36052; ({ const Value t67827[] = {Value(function(w4115, "", 2, {A3_36052, N8_35964}, 2))}; invoke(t67826, NM(16), SITE(41631), t67827, uint32_t(1)); }); });
}
// to2 129926
double f4193(Value p_36351, double bx4_36292, double bz_36293) { 
return ({ double t68294 = (num(element(p_36351, 0.0)) * bx4_36292); (t68294 + (num(element(p_36351, 2.0)) * bz_36293)); });
}
// function 130169
Value w4218(const Call& c) { (void)c;   const double X_36630 = num(c.fn->held_()[0]);  Value q2_36648 = c[0]; 
return Value((std::fabs((X_36630 - num(get(q2_36648, NM(103), SITE(42429))))) < 150.0));
}
// function 130225
Value w4239(const Call& c) { (void)c;   const double X_36780 = num(c.fn->held_()[0]);  Value q2_36797 = c[0]; 
return Value((less(Value(X_36780), get(q2_36797, NM(103), SITE(42584)), 1) && less(Value(X_36780), get(q2_36797, NM(101), SITE(42585)), 0)));
}
// function 130354
Value w4263(const Call& c) { (void)c;   const Value sd_36929 = c.fn->held_()[0]; const Value P15_36934 = c.fn->held_()[1]; Box* i_36941 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_36948 = c[0]; 
return Value((num(v_36948) * (0.94 + (0.12 * num(f4262(1.0, sd_36929, P15_36934, i_36941))))));
}
// function 130972
Value w4324(const Call& c) { (void)c;   const Value S44_37374 = c.fn->held_()[0];  Value x_37404 = c[0]; Value o_37405 = c[1]; 
return ({ const Value t70005 = S44_37374; ({ const Value t70006[] = {o_37405}; invoke(t70005, NM(140), SITE(43291), t70006, uint32_t(1)); }); });
}
// P15 132396
Value f4434(double u_38343, double k_38344, double x02_38335, double r4_38337, double y02_38336) { 
return listed({Value((x02_38335 - (r4_38337 * std::cos((u_38343 * M_PI))))), Value((y02_38336 + ((0.27 * std::sin((u_38343 * M_PI))) * k_38344)))});
}
// function 134597
Value w4457(const Call& c) { (void)c;   const Value out10_38460 = c.fn->held_()[0];  Value i_38511 = c[0]; Value X_38512 = c[1]; Value h4_38513 = c[2]; 
(void)({ const Value t71830 = out10_38460; ({ const Value t71831[] = {made(SHAPE(683), {listed({listed({X_38512, Value((-2.7))}), listed({add(X_38512, Value(0.6)), Value((-2.7))}), listed({add(X_38512, Value(0.6)), Value((-2.35))}), listed({X_38512, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71830, NM(2), SITE(44156), t71831, uint32_t(1)); }); });
return undefined;
}
// function 135489
Value w4562(const Call& c) { (void)c;   const Value top3_39401 = c.fn->held_()[0];   
return Value((num(top3_39401) - 0.01));
}
// function 137715
Value w4644(const Call& c) { (void)c;     Value a2_39814 = c[0]; Value b_39815 = c[1]; 
return Value((num(a2_39814) - num(b_39815)));
}
// function 137789
Value w4658(const Call& c) { (void)c;   Box* i_39893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39895 = c[0]; Value y2_39896 = c[1]; Value b_39897 = c[2]; 
return listed({(truthy(double(i32(num(i_39893->v)) & i32(1.0))) ? b_39897 : x_39895), Value((num(y2_39896) * 1.3))});
}
// function 140069
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41313 = c.fn->held_()[0];   
Value t_41326 = ({ const Value t76762 = gl_41313; ({ const Value t76763[] = {Value(256.0), Value(256.0)}; invoke(t76762, NM(1434), SITE(47735), t76763, uint32_t(2)); }); });
(void)({ const Value t76764 = gl_41313; ({ const Value t76765[] = {t_41326, call(G.canopy3_4628, undefined, nullptr, uint32_t(0))}; invoke(t76764, NM(204), SITE(47736), t76765, uint32_t(2)); }); });
return t_41326;
}
// h4 140133
Value f4896(double a2_41374, Value w_41352, Value e_41360, Value side8_41362, Box* n3_41363, Box* r4_41371, Box* i_41372) { Globals& G = *now_; 
return ({ const Value t76837[] = {get(w_41352, NM(492), SITE(47773)), add(Value((num(e_41360) * 7.0)), side8_41362), ({ double t76839 = ({ double t76838 = (num(n3_41363->v) * 9.0); (t76838 + (num(r4_41371->v) * 4.0)); }); add(Value(t76839), i_41372->v); }), Value(a2_41374)}; call(G.hash_268, undefined, t76837, uint32_t(4)); });
}
// slab4 140154
Value f4903(Value X0_41417, Value X1_41418, Value o0_41419, Value o1_41420, double y_41421, Value c2_41422, double k_41423, Value L5_41376, Value out10_41377, Value cache2_41382, Value sc_41375) { if (missing(k_41423)) k_41423 = 3.0; 
return ({ const Value t76975 = L5_41376; ({ const Value t76976[] = {f4899(X0_41417, o0_41419, Value(y_41421), out10_41377, cache2_41382, sc_41375), f4899(X0_41417, o1_41420, Value(y_41421), out10_41377, cache2_41382, sc_41375), f4899(X1_41418, o1_41420, Value(y_41421), out10_41377, cache2_41382, sc_41375), f4899(X1_41418, o0_41419, Value(y_41421), out10_41377, cache2_41382, sc_41375), c2_41422, Value(k_41423)}; invoke(t76975, NM(1749), SITE(47847), t76976, uint32_t(6)); }); });
}
// r4 140528
Value f4954(double n4_41778, Value w_41763, Box* i_41772) { Globals& G = *now_; 
return ({ const Value t77358[] = {get(w_41763, NM(492), SITE(48107)), Value((4700.0 + n4_41778)), i_41772->v}; call(G.hash_268, undefined, t77358, uint32_t(3)); });
}
// tone 144084
Value w5063(const Call& c) { (void)c;     Value q2_42391 = c[0]; 
return q2_42391;
}
// function 144223
Value w5090(const Call& c) { (void)c;   const Value c2_42481 = c.fn->held_()[0]; const double x_42533 = num(c.fn->held_()[1]); const double tw_42478 = num(c.fn->held_()[2]); const double kE_42480 = num(c.fn->held_()[3]); const double y_42534 = num(c.fn->held_()[4]); const double th2_42479 = num(c.fn->held_()[5]);  const Value t79191 = listOf(c[0]); Value a2_42546 = element(t79191, 0.0); Value b_42547 = element(t79191, 1.0); Value i_42548 = c[1]; 
return ({ const Value t79192 = c2_42481; const Value t79193 = element(t79192, (truthy(i_42548) ? TX(257) : TX(258))); ({ const Value t79194[] = {Value(f5087(a2_42546, x_42533, tw_42478, kE_42480)), Value(f5088(b_42547, y_42534, th2_42479, kE_42480))}; call(t79193, t79192, t79194, uint32_t(2)); }); });
}
// top3 144996
double f5253(Value m4_43479, Value len3_42474, Value Ol_42482) { 
return (num(f5096(Value((num(len3_42474) - num(m4_43479))), Ol_42482, len3_42474)) / 100.0);
}
// function 145034
Value w5261(const Call& c) { (void)c;     Value a2_43517 = c[0]; Value b_43518 = c[1]; 
return (({ double t79875 = ({ double t79873 = std::fabs(num(get(b_43518, NM(7), SITE(49482)))); (t79873 * num(get(b_43518, NM(61), SITE(49483)))); }); (t79875 > ({ double t79874 = std::fabs(num(get(a2_43517, NM(7), SITE(49484)))); (t79874 * num(get(a2_43517, NM(61), SITE(49485)))); })); }) ? b_43518 : a2_43517);
}
// function 164987
Value w5513(const Call& c) { (void)c;     Value q2_45314 = c[0]; 
return element(q2_45314, 1.0);
}
// gradeOf 172288
Value f5710(Value c2_46080, Value speedOf_46061, Value D11_46038) { Globals& G = *now_; 
return ({ const Value t84990 = G.GRADES_5690; ({ const Value t84991[] = {Value(function(w5711, "", 1, {speedOf_46061, c2_46080, D11_46038}, 2))}; invoke(t84990, NM(711), SITE(53679), t84991, uint32_t(1)); }); });
}
// function 172594
Value w5757(const Call& c) { (void)c;     Value c2_46226 = c[0]; 
return listed({get(c2_46226, NM(495), SITE(54145)), made(SHAPE(904), {get(get(c2_46226, NM(1266), SITE(54146)), NM(91), SITE(54147)), ({ const Value t85474 = get(c2_46226, NM(1450), SITE(54148)); ({ const Value t85475[] = {Value(function(w5758, "", 1, {}, 2))}; invoke(t85474, NM(16), SITE(54149), t85475, uint32_t(1)); }); }), ({ const Value t85476 = get(c2_46226, NM(1450), SITE(54150)); ({ const Value t85477[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t85476, NM(16), SITE(54151), t85477, uint32_t(1)); }); }), get(get(c2_46226, NM(1266), SITE(54152)), NM(2058), SITE(54153)), ({ const Value t85478 = get(c2_46226, NM(1450), SITE(54154)); ({ const Value t85479[] = {Value(function(w5760, "", 1, {}, 2))}; invoke(t85478, NM(16), SITE(54155), t85479, uint32_t(1)); }); }), get(c2_46226, NM(1189), SITE(54156)), get(get(c2_46226, NM(1266), SITE(54157)), NM(778), SITE(54158)), Value(!!truthy(get(get(c2_46226, NM(1266), SITE(54159)), NM(2266), SITE(54160))))})});
}
// clear2 173513
Value f5856(Value p_46599, Value car3_46587) { 
return ({ const Value t86651 = ({ const Value t86649 = get(car3_46587, NM(2132), SITE(55139)); ({ const Value t86650[] = {Value(function(w5857, "", 1, {p_46599}, 2))}; invoke(t86649, NM(70), SITE(55140), t86650, uint32_t(1)); }); }); set(car3_46587, NM(2132), t86651, SITE(55141)); t86651; });
}
// function 173513
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46599 = c.fn->held_()[0];  Value x_46600 = c[0]; 
return Value(!equal(get(({ Value t86652 = G.FAULTS_5742; element(t86652, get(x_46600, NM(116), SITE(55142))); }), NM(1945), SITE(55143)), p_46599));
}
// function 174499
Value w5871(const Call& c) { (void)c;     Value g_46640 = c[0]; 
return add(TX(3611), g_46640);
}
// function 174615
Value w5886(const Call& c) { (void)c;     Value x_46689 = c[0]; 
return get(x_46689, NM(126), SITE(55535));
}
// n3 174732
Value f5906(Value l_46757) { 
return ({ const Value t87264 = ({ Value t87262; t87262 = lengthOf(({ const Value t87263 = l_46757; if (t87263.none()) goto L87261; get(t87263, NM(2279), SITE(55768)); }), SITE(55769)); L87261: t87262; }); truthy(t87264) ? t87264 : Value(0.0); });
}
// drop4 174888
double f5913(Value f3_46799, Value v_46800, Value start3_46788) { 
return (looseEqual(v_46800, null) ? 0.0 : Jmax(0.0, (num(element(start3_46788, f3_46799)) - num(v_46800))));
}
// function 175159
Value w5927(const Call& c) { (void)c;     Value x_46878 = c[0]; 
return ({ const Value t87985 = regex(TX(3814), ""); ({ const Value t87986[] = {x_46878}; invoke(t87985, NM(72), SITE(56568), t87986, uint32_t(1)); }); });
}
// function 175468
Value w5970(const Call& c) { (void)c;     Value x_47008 = c[0]; 
return ({ const Value t88591 = ({ Value t88587; t88587 = ({ const Value t88588 = get(x_47008, NM(2108), SITE(57123)); if (t88588.none()) goto L88586; lengthOf(t88588, SITE(57124)); }); L88586: t88587; }); !truthy(t88591) ? t88591 : ({ const Value t88589 = regex(TX(3968), ""); ({ const Value t88590[] = {get(x_47008, NM(442), SITE(57125))}; invoke(t88589, NM(72), SITE(57126), t88590, uint32_t(1)); }); }); });
}
// function 177900
Value w6157(const Call& c) { (void)c;   const Value r4_47680 = c.fn->held_()[0];  Value p3_47683 = c[0]; 
return ({ const Value t90046 = p3_47683; ({ const Value t90047[] = {Value((-0.006)), Value((num(r4_47680) - 0.004)), Value(0.012), Value(0.014), TX(4293), Value(0.0)}; invoke(t90046, NM(61), SITE(58083), t90047, uint32_t(6)); }); });
}
// function 178818
Value w6238(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1];  Value p2_47969 = c[0]; 
(void)({ const Value t90784 = p2_47969; ({ const Value t90785[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t90786[] = {get(D11_47915, NM(328), SITE(58491))}; call(dim15_47917, undefined, t90786, uint32_t(1)); })}; invoke(t90784, NM(61), SITE(58492), t90785, uint32_t(5)); }); });
(void)({ const Value t90787 = p2_47969; ({ const Value t90788[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t90789[] = {get(D11_47915, NM(328), SITE(58493))}; call(dim15_47917, undefined, t90789, uint32_t(1)); })}; invoke(t90787, NM(61), SITE(58494), t90788, uint32_t(5)); }); });
return undefined;
}
// function 178975
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48025 = c[0]; 
(void)({ const Value t91079 = p2_48025; ({ const Value t91080[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91079, NM(239), SITE(58599), t91080, uint32_t(3)); }); });
(void)({ const Value t91081 = p2_48025; ({ const Value t91082[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91083[] = {TX(4472)}; call(dim15_47917, undefined, t91083, uint32_t(1)); }), G.INK12_6124, Value(0.03)}; invoke(t91081, NM(61), SITE(58600), t91082, uint32_t(7)); }); });
(void)({ const Value t91084 = p2_48025; ({ const Value t91085[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91086[] = {TX(4473)}; call(dim15_47917, undefined, t91086, uint32_t(1)); }), G.INK12_6124, Value(0.02)}; invoke(t91084, NM(61), SITE(58601), t91085, uint32_t(7)); }); });
(void)({ const Value t91087 = p2_48025; ({ const Value t91088[] = {TX(4474), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91089[] = {TX(4473)}; call(dim15_47917, undefined, t91089, uint32_t(1)); })}; invoke(t91087, NM(174), SITE(58602), t91088, uint32_t(5)); }); });
return undefined;
}
// function 179633
Value w6296(const Call& c) { (void)c;   const Value H7_48076 = c.fn->held_()[0];  Value p2_48140 = c[0]; 
(void)({ const Value t91494 = p2_48140; ({ const Value t91495[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4567)}; invoke(t91494, NM(61), SITE(58832), t91495, uint32_t(5)); }); });
(void)({ const Value t91496 = p2_48140; ({ const Value t91497[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4568), Value(0.0)}; invoke(t91496, NM(61), SITE(58833), t91497, uint32_t(6)); }); });
(void)({ const Value t91498 = p2_48140; ({ const Value t91499[] = {TX(4569), Value(0.15), Value(0.33), Value(0.055), TX(4377)}; invoke(t91498, NM(174), SITE(58834), t91499, uint32_t(5)); }); });
{ double n3_48141 = 0.0;
for (; (n3_48141 < 6.0); (n3_48141 = (n3_48141 + 1.0))) {
(void)({ const Value t91501 = p2_48140; ({ const Value t91502[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48141 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48141 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48141 * 0.035)))})}), TX(4570), Value(0.005)}; invoke(t91501, NM(117), SITE(58835), t91502, uint32_t(3)); }); });
} }
(void)({ const Value t91503 = p2_48140; ({ const Value t91504[] = {(less(get(H7_48076, NM(1215), SITE(58837)), Value(1.0), 1) ? add(get(H7_48076, NM(1215), SITE(58836)), TX(4571)) : TX(4572)), Value(0.15), Value(0.03), Value(0.05), TX(4550)}; invoke(t91503, NM(174), SITE(58838), t91504, uint32_t(5)); }); });
return undefined;
}
// function 180235
Value w6347(const Call& c) { (void)c;     Value p2_48259 = c[0]; 
return f2035(p2_48259, Value(15.0), made(SHAPE(403), {Value(0.0), TX(4664)}));
}
// function 180799
Value w6382(const Call& c) { (void)c;   const Value t_48344 = c.fn->held_()[0]; const Value X_48340 = c.fn->held_()[1]; const Value u_48345 = c.fn->held_()[2];  Value p_48349 = c[0]; 
if (less(t_48344, Value(12.2), 1)) {
(void)({ const Value t92172 = p_48349; ({ const Value t92173[] = {add(X_48340, Value(1.5)), Value(0.0), Value(function(w6383, "", 1, {}, 2))}; invoke(t92172, NM(664), SITE(59160), t92173, uint32_t(3)); }); });
} else {
(void)({ const Value t92174 = p_48349; ({ const Value t92175[] = {X_48340, Value(0.19), Value(function(w6384, "", 1, {u_48345, t_48344}, 2))}; invoke(t92174, NM(664), SITE(59161), t92175, uint32_t(3)); }); });
}
return undefined;
}
// function 181139
Value w6475(const Call& c) { (void)c;     Value p3_48647 = c[0]; 
return ({ const Value t92639 = p3_48647; ({ const Value t92640[] = {Value(0.0), Value(0.28), Value(function(w6476, "", 1, {}, 2))}; invoke(t92639, NM(664), SITE(59524), t92640, uint32_t(3)); }); });
}
// roll5 181184
Value f6492(Value n3_48691, Value a2_48692, Value t_48693, Value X_48688, Value P15_48686) { Globals& G = *now_; 
Value u_48694 = ({ const Value t92717[] = {Value(((num(t_48693) - num(a2_48692)) / 5.6))}; call(G.clamp49_6191, undefined, t92717, uint32_t(1)); });
return listed({({ const Value t92718[] = {add(X_48688, Value(4.6)), Value((num(get(P15_48686, NM(12), SITE(59581))) - 0.8)), u_48694}; call(G.mix24_6190, undefined, t92718, uint32_t(3)); }), u_48694});
}
// function 181603
Value w6573(const Call& c) { (void)c;   const double hx7_49026 = num(c.fn->held_()[0]); const Value hy2_49027 = c.fn->held_()[1]; const Value c2_49008 = c.fn->held_()[2]; const double tilt2_49025 = num(c.fn->held_()[3]); const Value d_49010 = c.fn->held_()[4]; const Value G22_49009 = c.fn->held_()[5];  Value p_49034 = c[0]; 
(void)({ const Value t93374 = p_49034; ({ const Value t93375[] = {Value(hx7_49026), hy2_49027, Value(function(w6574, "", 1, {c2_49008}, 2)), Value(((tilt2_49025 * num(d_49010)) * 1.75)), Value(1.0)}; invoke(t93374, NM(664), SITE(59984), t93375, uint32_t(5)); }); });
if ((tilt2_49025 > 0.8)) {
{
double a2_49036 = (hx7_49026 - (num(d_49010) * 0.13)); double y_49037 = (num(hy2_49027) - 0.03);
(void)({ const Value t93376 = p_49034; ({ const Value t93377[] = {listed({listed({Value(a2_49036), Value(y_49037)}), listed({Value((a2_49036 - (num(d_49010) * 0.03))), Value((num(get(G22_49009, NM(2406), SITE(59985))) - 0.12))})}), TX(4813), Value(0.014)}; invoke(t93376, NM(117), SITE(59986), t93377, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181705
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49119 = c.fn->held_()[0];  Value p2_49128 = c[0]; 
return ({ const Value t93530[] = {p2_49128, made(SHAPE(1129), {Value(less(t_49119, Value(2.18), 1)), Value((less(t_49119, Value(2.1), 0) ? (num(t_49119) * 9.0) : (num(t_49119) * 3.0)))})}; call(G.turbo_2428, undefined, t93530, uint32_t(2)); });
}
// function 184422
Value w6698(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49558 = c.fn->held_()[0]; const Value d_49556 = c.fn->held_()[1];  Value p_49583 = c[0]; 
return ({ const Value t94349[] = {p_49583, G22_49558, get(d_49556, NM(302), SITE(60648))}; call(G.floor8_6343, undefined, t94349, uint32_t(3)); });
}
// function 184588
Value w6748(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49729 = c.fn->held_()[0]; const double B14_49725 = num(c.fn->held_()[1]); const Value d_49718 = c.fn->held_()[2];  Value p2_49748 = c[0]; 
(void)({ const Value t94565 = p2_49748; ({ const Value t94566[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94565, NM(239), SITE(60800), t94566, uint32_t(3)); }); });
(void)({ const Value t94567 = p2_49748; ({ const Value t94568[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4916), G.INK16_6364, Value(0.012)}; invoke(t94567, NM(61), SITE(60801), t94568, uint32_t(7)); }); });
for (Walk t94569(listed({Value(0.12), Value(0.26), Value(0.4)})); t94569.next();) { Value y_49749 = t94569.now();
(void)({ const Value t94570 = p2_49748; ({ const Value t94571[] = {listed({listed({Value((-0.24)), y_49749}), listed({Value(0.24), y_49749})}), TX(4917), Value(0.012)}; invoke(t94570, NM(117), SITE(60802), t94571, uint32_t(3)); }); });
}
(void)({ const Value t94572 = p2_49748; ({ const Value t94573[] = {TX(4918), Value(0.0), Value(0.3), Value(0.07), TX(4919)}; invoke(t94572, NM(174), SITE(60803), t94573, uint32_t(5)); }); });
(void)({ const Value t94574 = p2_49748; ({ const Value t94575[] = {Value(0.0), Value(0.5), Value(function(w6749, "", 1, {t_49729, Value(B14_49725), d_49718}, 2))}; invoke(t94574, NM(664), SITE(60804), t94575, uint32_t(3)); }); });
if (less(t_49729, Value(B14_49725), 1)) {
(void)({ const Value t94576 = p2_49748; ({ const Value t94577[] = {Value(0.02), Value(0.0), Value(function(w6750, "", 1, {t_49729}, 2))}; invoke(t94576, NM(664), SITE(60805), t94577, uint32_t(3)); }); });
}
return undefined;
}
// function 194087
Value w6842(const Call& c) { (void)c;     const Value t95698 = listOf(c[0]); Value q2_50120 = element(t95698, 0.0); Value n3_50121 = element(t95698, 1.0); Value k_50122 = c[1]; 
return glue({TX(5096), q2_50120, TX(5097), add(k_50122, Value(1.0)), TX(3103), add(k_50122, Value(2.0)), TX(2834), element(listed({TX(5098), TX(3556), TX(3061), TX(5099)}), q2_50120), TX(67), Value(double(i32(num(n3_50121)) | i32(0.0))), TX(66)});
}
// fit 347
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50486 = ({ const Value t97932 = get(self, NM(605), SITE(64293)); invoke(t97932, NM(11), SITE(64294), nullptr, uint32_t(0)); }); double d_50487 = ({ Value t97934 = (truthy(get(self, NM(746), SITE(64297))) ? get(get(self, NM(746), SITE(64295)), NM(3), SITE(64296)) : Value(3.0)); Jmin(num(t97934), num(({ const Value t97933 = global(NM(422), SITE(64298)); truthy(t97933) ? t97933 : Value(1.0); }))); }); double w_50488 = Jround(num(get(r4_50486, NM(29), SITE(64299)))); Value tail4_50489 = (truthy(get(self, NM(64), SITE(64301))) ? get(G.HUD_71, NM(394), SITE(64300)) : Value(0.0)); double h4_50490 = (Jround(num(get(r4_50486, NM(42), SITE(64302)))) - num(tail4_50489));
if ((!truthy(w_50488) || !(h4_50490 > 0.0))) {
{
(void)({ const double t97936 = ({ const double t97935 = 0.0; set(self, NM(140), Value(t97935), SITE(64303)); t97935; }); set(self, NM(4), Value(t97936), SITE(64304)); t97936; });
return undefined;
}
}
if ((((equal(Value(w_50488), get(self, NM(4), SITE(64305))) && equal(Value(h4_50490), get(self, NM(140), SITE(64306)))) && equal(Value(d_50487), get(self, NM(550), SITE(64307)))) && equal(tail4_50489, get(self, NM(394), SITE(64308))))) {
return undefined;
}
(void)({ const double t97937 = w_50488; set(self, NM(4), Value(t97937), SITE(64309)); t97937; });
(void)({ const double t97938 = h4_50490; set(self, NM(140), Value(t97938), SITE(64310)); t97938; });
(void)({ const Value t97939 = tail4_50489; set(self, NM(394), t97939, SITE(64311)); t97939; });
(void)({ const double t97940 = d_50487; set(self, NM(550), Value(t97940), SITE(64312)); t97940; });
(void)({ const bool t97941 = true; set(self, NM(2569), Value(t97941), SITE(64313)); t97941; });
(void)({ Value t97943; t97943 = ({ const Value t97944 = self; const Value t97945 = get(t97944, NM(2683), SITE(64314)); if (t97945.none()) goto L97942; call(t97945, t97944, nullptr, uint32_t(0)); }); L97942: t97943; });
return undefined;
}
// evened 468
Value w6986(const Call& c) { (void)c;     Box* l_50521 = box(c[0]); 
{ double n3_50522 = 0.0;
for (; (n3_50522 < 2.0); (n3_50522 = (n3_50522 + 1.0))) {
{
Value a2_50523 = l_50521->v;
(void)(l_50521->v = Value(array()));
(void)({ const Value t98050 = a2_50523; ({ const Value t98051[] = {Value(function(w6987, "", 2, {a2_50523, Value(reinterpret_cast<uint64_t>(l_50521), 0)}, 2))}; invoke(t98050, NM(21), SITE(64449), t98051, uint32_t(1)); }); });
}
} }
return l_50521->v;
}
// function 586
Value w7007(const Call& c) { (void)c;   const Value twice_50593 = c.fn->held_()[0];  Value i_50595 = c[0]; 
return Value(!truthy(({ const Value t98197 = twice_50593; ({ const Value t98198[] = {i_50595}; invoke(t98197, NM(443), SITE(64569), t98198, uint32_t(1)); }); })));
}
// function 1147
Value w7104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_50937 = num(c.fn->held_()[0]); const double foot8_50941 = num(c.fn->held_()[1]); const Value t_50929 = c.fn->held_()[2]; const Value cw_50936 = c.fn->held_()[3]; const Value x_50930 = c.fn->held_()[4]; const Value row9_50935 = c.fn->held_()[5]; const Value h4_50933 = c.fn->held_()[6]; const double L5_50934 = num(c.fn->held_()[7]); const Value w_50932 = c.fn->held_()[8]; const double y02_50938 = num(c.fn->held_()[9]);  const Value t99001 = listOf(c[0]); Value k_50968 = element(t99001, 0.0); Value unit5_50969 = element(t99001, 2.0); Value dec_50970 = element(t99001, 3.0); Value top3_50971 = element(t99001, 4.0); Value warn_50972 = element(t99001, 5.0); Value alarm_50973 = element(t99001, 6.0); Value t99002 = element(t99001, 7.0); if (t99002.undef()) t99002 = Value(0.0); Value low9_50974 = t99002; Value t99003 = element(t99001, 8.0); if (t99003.undef()) t99003 = Value(1.0); Value mul3_50975 = t99003; Value t99004 = element(t99001, 9.0); if (t99004.undef()) t99004 = Value(0.0); Value plus2_50976 = t99004; Value i_50977 = c[1]; 
const Value t99005 = listOf(f7097(i_50977, row9_50935, cw_50936, h4_50933, ch2_50937, L5_50934, w_50932, y02_50938)); Value px3_50978 = element(t99005, 0.0); Value py2_50979 = element(t99005, 1.0); double y_50980 = (num(add(py2_50979, Value(ch2_50937))) - foot8_50941); Value v_50981 = add(Value((num(({ const Value t99006 = element(t_50929, k_50968); !t99006.none() ? t99006 : Value(0.0); })) * num(mul3_50975))), plus2_50976); double p_50983 = f7105(v_50981, low9_50974, top3_50971, cw_50936); double z_50984 = f7105((less(low9_50974, Value(0.0), 0) ? Value(0.0) : low9_50974), low9_50974, top3_50971, cw_50936); Value c2_50985 = ({ const Value t99007[] = {k_50968, v_50981, warn_50972, alarm_50973}; call(G.worry_119, undefined, t99007, uint32_t(4)); });
(void)({ const Value t99011 = (truthy(({ const Value t99009 = G.RUN_91; ({ const Value t99010[] = {k_50968}; invoke(t99009, NM(443), SITE(65316), t99010, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99008[] = {c2_50985}; call(G.still_115, undefined, t99008, uint32_t(1)); })); set(x_50930, NM(30), t99011, SITE(65317)); t99011; });
(void)({ const Value t99012 = c2_50985; set(x_50930, NM(27), t99012, SITE(65318)); t99012; });
(void)({ const Value t99013 = x_50930; ({ const Value t99014[] = {add(px3_50978, Value(Jmin(p_50983, z_50984))), Value(y_50980), Value(std::fabs((p_50983 - z_50984))), Value(2.0)}; invoke(t99013, NM(46), SITE(65319), t99014, uint32_t(4)); }); });
(void)({ const Value t99015 = get(G.C_30, NM(39), SITE(65320)); set(x_50930, NM(27), t99015, SITE(65321)); t99015; });
(void)({ const Value t99016 = x_50930; ({ const Value t99017[] = {Value((num(add(px3_50978, Value(p_50983))) - 1.0)), Value((y_50980 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99016, NM(46), SITE(65322), t99017, uint32_t(4)); }); });
(void)({ Value t99022 = ({ const Value t99018[] = {({ const Value t99019 = get(self, NM(989), SITE(65323)); ({ const Value t99020[] = {k_50968, v_50981, Value((num(top3_50971) - num(low9_50974))), dec_50970}; invoke(t99019, NM(81), SITE(65324), t99020, uint32_t(4)); }); }), dec_50970}; call(G.fix_32, undefined, t99018, uint32_t(2)); }); Value t99023 = add(px3_50978, Value(1.2)); Value t99024 = ({ const Value t99021[] = {element(get(self, NM(2701), SITE(65325)), i_50977), Value(600.0)}; call(G.F_31, undefined, t99021, uint32_t(2)); }); f4(x_50930, t99022, t99023, Value((y_50980 - 5.0)), t99024, (equal(c2_50985, get(G.C_30, NM(211), SITE(65327))) ? get(G.C_30, NM(39), SITE(65326)) : c2_50985), TX(13)); });
return undefined;
}
// topOf2 1514
Value f7156(Value km_51264, Value U2_51227) { 
return (f7155(U2_51227) ? Value((std::ceil((((num(km_51264) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51264);
}
// max 2885
Value w7266(const Call& c) { (void)c;     Value r4_52040 = c[0]; 
return Value((std::ceil(((num(r4_52040) * 1.1) / 1000.0)) * 1000.0));
}
// toward 4918
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53021 = c[0]; Value n3_53022 = c[1]; Value f3_53023 = c[2]; 
Value a2_53024 = ({ const Value t103663[] = {c2_53021}; call(G.hue_149, undefined, t103663, uint32_t(1)); }); Value b_53025 = ({ const Value t103664[] = {n3_53022}; call(G.hue_149, undefined, t103664, uint32_t(1)); });
return ({ Value t103672 = ({ Value t103669 = add(TX(1788), ({ const Value t103665[] = {({ const Value t103666[] = {get(a2_53024, NM(61), SITE(68263)), get(b_53025, NM(61), SITE(68264)), f3_53023}; call(G.mix_138, undefined, t103666, uint32_t(3)); })}; call(G.two6_151, undefined, t103665, uint32_t(1)); })); add(t103669, ({ const Value t103667[] = {({ const Value t103668[] = {get(a2_53024, NM(127), SITE(68265)), get(b_53025, NM(127), SITE(68266)), f3_53023}; call(G.mix_138, undefined, t103668, uint32_t(3)); })}; call(G.two6_151, undefined, t103667, uint32_t(1)); })); }); add(t103672, ({ const Value t103670[] = {({ const Value t103671[] = {get(a2_53024, NM(129), SITE(68267)), get(b_53025, NM(129), SITE(68268)), f3_53023}; call(G.mix_138, undefined, t103671, uint32_t(3)); })}; call(G.two6_151, undefined, t103670, uint32_t(1)); })); });
}
// pos 6018
Value w7514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53510 = c[0]; Value r4_53511 = c[1]; 
Value f3_53512 = ({ const Value t105314[] = {Value((num(r4_53511) / num(get(S44_53510, NM(130), SITE(69308)))))}; call(G.clamp2_136, undefined, t105314, uint32_t(1)); }); const Value t105317 = listOf(({ const Value t105315 = self; ({ const Value t105316[] = {f3_53512, Value(1.0)}; invoke(t105315, NM(81), SITE(69309), t105316, uint32_t(2)); }); })); Value a2_53513 = element(t105317, 0.0); Value b_53514 = element(t105317, 1.0);
return (less(f3_53512, Value(0.34), 0) ? listed({add(a2_53513, Value(6.0)), add(b_53514, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53513, Value(3.0)), ({ Value t105318 = add(b_53514, Value(8.0)); add(t105318, Value((num(f3_53512) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6195
Value w7528(const Call& c) { (void)c;   const Value v_53604 = c.fn->held_()[0];  Value f3_53605 = c[0]; 
return (truthy(({ const Value t105610 = v_53604; ({ const Value t105611[] = {f3_53605}; invoke(t105610, NM(66), SITE(69496), t105611, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// pos 6831
Value w7608(const Call& c) { (void)c; Value self = c.self;    Value S44_53911 = c[0]; Value r4_53912 = c[1]; Value now4_53913 = c[2]; 
const Value t106517 = listOf(({ const Value t106515 = self; ({ const Value t106516[] = {S44_53911, r4_53912, now4_53913}; invoke(t106515, NM(876), SITE(70109), t106516, uint32_t(3)); }); })); Value a2_53914 = element(t106517, 0.0); Value x_53915 = element(t106517, 1.0);
return ((std::fabs(num(a2_53914)) > 0.95) ? null : listed({x_53915, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// quiet 6981
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_53958 = get(self, NM(550), SITE(70223));
return ({ const bool t106689 = !truthy(get(self, NM(34), SITE(70224))); !t106689 ? Value(t106689) : ({ const Value t106688 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t106688) ? t106688 : Value(((((less(get(G.EYE_113, NM(34), SITE(70225)), Value(0.0), 1) && less(global(NM(10), SITE(70226)), Value(520.0), 2)) && !truthy(get(D11_53958, NM(2170), SITE(70227)))) && !truthy(get(D11_53958, NM(2757), SITE(70228)))) && !truthy(({ const Value t106684 = G.DIGITAL_182; ({ const Value t106685[] = {({ const Value t106686 = G.DIALS_174; ({ const Value t106687[] = {D11_53958}; invoke(t106686, NM(229), SITE(70229), t106687, uint32_t(1)); }); })}; invoke(t106684, NM(84), SITE(70230), t106685, uint32_t(1)); }); })))); }); });
}
// lamp8 7410
Value f7657(Value px3_54246, double r4_54247, Value c2_54248, Value lit9_54249, Value x_54225, Value y_54239) { Globals& G = *now_; 
if (truthy(lit9_54249)) {
{
(void)({ const double t107357 = 0.22; set(x_54225, NM(30), Value(t107357), SITE(71023)); t107357; });
(void)({ const Value t107358 = c2_54248; set(x_54225, NM(27), t107358, SITE(71024)); t107358; });
(void)({ const Value t107359 = x_54225; invoke(t107359, NM(119), SITE(71025), nullptr, uint32_t(0)); });
(void)({ const Value t107360 = x_54225; ({ const Value t107361[] = {px3_54246, y_54239, Value((r4_54247 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107360, NM(275), SITE(71026), t107361, uint32_t(5)); }); });
(void)({ const Value t107362 = x_54225; invoke(t107362, NM(204), SITE(71027), nullptr, uint32_t(0)); });
(void)({ const double t107363 = 1.0; set(x_54225, NM(30), Value(t107363), SITE(71028)); t107363; });
}
}
(void)({ const Value t107364 = (truthy(lit9_54249) ? c2_54248 : TX(674)); set(x_54225, NM(27), t107364, SITE(71029)); t107364; });
(void)({ const Value t107365 = x_54225; invoke(t107365, NM(119), SITE(71030), nullptr, uint32_t(0)); });
(void)({ const Value t107366 = x_54225; ({ const Value t107367[] = {px3_54246, y_54239, Value(r4_54247), Value(0.0), Value(G.TAU2_135)}; invoke(t107366, NM(275), SITE(71031), t107367, uint32_t(5)); }); });
(void)({ const Value t107368 = x_54225; invoke(t107368, NM(204), SITE(71032), nullptr, uint32_t(0)); });
(void)({ const Value t107369 = (truthy(lit9_54249) ? c2_54248 : TX(5637)); set(x_54225, NM(289), t107369, SITE(71033)); t107369; });
(void)({ const double t107370 = 1.0; set(x_54225, NM(290), Value(t107370), SITE(71034)); t107370; });
(void)({ const Value t107371 = x_54225; invoke(t107371, NM(291), SITE(71035), nullptr, uint32_t(0)); });
return undefined;
}
// rad 7471
Value w7661(const Call& c) { (void)c;     Value d_54267 = c[0]; 
return Value((((num(d_54267) - 90.0) * M_PI) / 180.0));
}
// function 8665
Value w7815(const Call& c) { (void)c;     Value r4_54913 = c[0]; 
return ({ const Value t108851 = r4_54913; invoke(t108851, NM(1329), SITE(72419), nullptr, uint32_t(0)); });
}
// function 8803
Value w7833(const Call& c) { (void)c;   const Value b_54967 = c.fn->held_()[0]; const Value a2_54969 = c.fn->held_()[1]; const Value i_54968 = c.fn->held_()[2];  Value v_54970 = c[0]; 
return Value((less(v_54970, b_54967, 2) && less(v_54970, ({ const Value t109070 = element(a2_54969, (num(i_54968) - 1.0)); truthy(t109070) ? t109070 : Value(0.0); }), 1)));
}
// both 9855
Value w7914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55277 = c[0]; Value k_55278 = c[1]; Value w_55279 = c[2]; Value at19_55280 = c[3]; Value len3_55281 = c[4]; Value dt_55282 = c[5]; 
double need3_55283 = ((equal(gap3_55277, null) || !truthy(get(self, NM(220), SITE(73141)))) ? 1.0 : (less(gap3_55277, Value(0.0), 1) ? ({ double t109793 = ((num(w_55279) * (1.0 - num(at19_55280))) - 14.0); (t109793 / Jmax(1.0, (num(gap3_55277) * num(k_55278)))); }) : ({ double t109794 = ((num(w_55279) * num(at19_55280)) - 14.0); (t109794 / Jmax(1.0, ((num(len3_55281) - num(gap3_55277)) * num(k_55278)))); }))); Value R6_55284 = ({ const Value t109796 = self; Value t109795 = get(t109796, NM(329), SITE(73142)); if (!truthy(t109795)) { t109795 = made(SHAPE(1411), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t109796, NM(329), t109795, SITE(73143)); } t109795; });
if ((need3_55283 < 0.5)) {
(void)({ const bool t109797 = false; set(R6_55284, NM(1567), Value(t109797), SITE(73144)); t109797; });
} else {
if ((need3_55283 > 0.66)) {
(void)({ const bool t109798 = true; set(R6_55284, NM(1567), Value(t109798), SITE(73145)); t109798; });
}
}
double goal_55285 = (((need3_55283 >= 1.0) || !truthy(get(R6_55284, NM(1567), SITE(73146)))) ? 1.0 : Jmax(0.62, need3_55283));
if (((less(Value(goal_55285), get(R6_55284, NM(428), SITE(73147)), 0) || less(Value(goal_55285), add(get(R6_55284, NM(428), SITE(73148)), Value(0.1)), 1)) || ((goal_55285 == 1.0) && ((need3_55283 > 1.12) || !truthy(get(R6_55284, NM(1567), SITE(73149))))))) {
(void)({ const double t109799 = goal_55285; set(R6_55284, NM(428), Value(t109799), SITE(73150)); t109799; });
}
Value to2_55286 = get(R6_55284, NM(428), SITE(73151));
if (!truthy(get(self, NM(220), SITE(73152)))) {
{
(void)({ const double t109800 = 1.0; set(get(self, NM(329), SITE(73153)), NM(7), Value(t109800), SITE(73154)); t109800; });
(void)({ const double t109801 = 0.0; set(get(self, NM(329), SITE(73155)), NM(296), Value(t109801), SITE(73156)); t109801; });
}
} else {
(void)({ const Value t109802[] = {get(self, NM(329), SITE(73157)), to2_55286, Value(1.8), ({ const Value t109803[] = {dt_55282, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109803, uint32_t(3)); })}; call(G.spring_334, undefined, t109802, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73158)), NM(7), SITE(73159));
}
// matters 10276
Value w7949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73590)), Value(25.0), 0));
}
// function 10510
Value w7965(const Call& c) { (void)c;   const Value g_55718 = c.fn->held_()[0];  const Value t110533 = listOf(c[0]); Value c2_55719 = element(t110533, 0.0); Value p_55720 = element(t110533, 1.0); 
return ({ const Value t110534 = g_55718; ({ const Value t110535[] = {p_55720, c2_55719}; invoke(t110534, NM(45), SITE(73721), t110535, uint32_t(2)); }); });
}
// draw 10520
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     Value x_55727 = c[0]; Value w_55728 = c[1]; Value h4_55729 = c[2]; Value r4_55730 = c[3]; 
(void)({ const Value t110546 = TX(6884); set(x_55727, NM(27), t110546, SITE(73727)); t110546; });
(void)({ const Value t110547 = x_55727; ({ const Value t110548[] = {Value(0.0), Value(0.0), w_55728, h4_55729}; invoke(t110547, NM(46), SITE(73728), t110548, uint32_t(4)); }); });
(void)({ const Value t110549[] = {x_55727, w_55728, h4_55729, r4_55730, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110549, uint32_t(7)); });
{ double i_55731 = 0.0;
for (; (i_55731 < 300.0); (i_55731 = (i_55731 + 1.0))) {
{
(void)({ const Value t110552 = ({ Value t110551 = listed({TX(6888), TX(6889), TX(6890)}); element(t110551, Jmod(i_55731, 3.0)); }); set(x_55727, NM(27), t110552, SITE(73729)); t110552; });
(void)({ const double t110553 = 0.55; set(x_55727, NM(30), Value(t110553), SITE(73730)); t110553; });
(void)({ const Value t110554 = x_55727; invoke(t110554, NM(119), SITE(73731), nullptr, uint32_t(0)); });
(void)({ const Value t110555 = x_55727; ({ const Value t110556[] = {Value((num(call(r4_55730, undefined, nullptr, uint32_t(0))) * num(w_55728))), Value((num(h4_55729) * (1.0 - Jpow(num(call(r4_55730, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55730, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110555, NM(275), SITE(73732), t110556, uint32_t(5)); }); });
(void)({ const Value t110557 = x_55727; invoke(t110557, NM(204), SITE(73733), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110558 = 1.0; set(x_55727, NM(30), Value(t110558), SITE(73734)); t110558; });
return undefined;
}
// other 10610
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value i_55772 = c[0]; Value t110649 = c[1]; if (t110649.undef()) t110649 = Value(0.0); Value id_55773 = t110649; Value t110650 = c[2]; if (t110650.undef()) t110650 = ({ const Value t110651[] = {i_55772}; call(G.worn_383, undefined, t110651, uint32_t(1)); }); Value not_55774 = t110650; 
Value l_55775 = element(G.PAINTS_371, i_55772); Value own9_55776 = ({ Value t110653; t110653 = ({ const Value t110654 = element(G.KNOWN_386, id_55773); if (t110654.none()) goto L110652; element(t110654, i_55772); }); L110652: t110653; });
if (!looseEqual(own9_55776, null)) {
return element(l_55775, own9_55776);
}
double n3_55777 = ({ double t110656 = std::fabs((({ double t110655 = (num(id_55773) * 7.0); (t110655 + (num(i_55772) * 3.0)); }) + 1.0)); Jmod(t110656, num(lengthOf(l_55775, SITE(73776)))); });
if (equal(element(l_55775, n3_55777), not_55774)) {
(void)(n3_55777 = ({ double t110657 = (n3_55777 + 1.0); Jmod(t110657, num(lengthOf(l_55775, SITE(73777)))); }));
}
return element(l_55775, n3_55777);
}
// function 10672
Value w7994(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55809 = c.fn->held_()[0]; const Value brand_55810 = c.fn->held_()[1];  Value P15_55811 = c[0]; Value w_55812 = c[1]; Value h4_55813 = c[2]; 
(void)({ const Value t110682 = P15_55811; ({ const Value t110683[] = {({ const Value t110684[] = {Value((-4.0)), Value((-4.0)), add(w_55812, Value(4.0)), add(h4_55813, Value(4.0))}; call(G.bx_400, undefined, t110684, uint32_t(4)); }), q2_55809}; invoke(t110682, NM(116), SITE(73785), t110683, uint32_t(2)); }); });
(void)({ const Value t110685 = P15_55811; ({ const Value t110686[] = {({ const Value t110687[] = {Value((-4.0)), Value((-4.0)), add(w_55812, Value(4.0)), add(h4_55813, Value(4.0))}; call(G.bx_400, undefined, t110687, uint32_t(4)); }), Value(0.0), h4_55813, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110685, NM(127), SITE(73786), t110686, uint32_t(4)); }); });
(void)({ const Value t110688 = P15_55811; ({ const Value t110689[] = {({ const Value t110690[] = {Value(0.0), Value((num(h4_55813) * 0.47)), w_55812, Value((num(h4_55813) * 0.56))}; call(G.bx_400, undefined, t110690, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t110688, NM(116), SITE(73787), t110689, uint32_t(3)); }); });
(void)({ const Value t110691 = P15_55811; ({ const Value t110692[] = {({ const Value t110693[] = {Value(0.6), Value(0.6), Value((num(w_55812) - 0.6)), Value((num(h4_55813) - 0.6))}; call(G.bx_400, undefined, t110693, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t110691, NM(117), SITE(73788), t110692, uint32_t(4)); }); });
if (truthy(brand_55810)) {
{
(void)({ const Value t110694 = P15_55811; ({ const Value t110695[] = {({ const Value t110696[] = {Value((num(w_55812) * 0.1)), Value((num(h4_55813) * 0.64)), Value((num(w_55812) * 0.44)), Value((num(h4_55813) * 0.84))}; call(G.bx_400, undefined, t110696, uint32_t(4)); }), brand_55810}; invoke(t110694, NM(116), SITE(73789), t110695, uint32_t(2)); }); });
(void)({ const Value t110697 = P15_55811; ({ const Value t110698[] = {({ const Value t110699[] = {Value((num(w_55812) * 0.56)), Value((num(h4_55813) * 0.14)), Value((num(w_55812) * 0.9)), Value((num(h4_55813) * 0.2))}; call(G.bx_400, undefined, t110699, uint32_t(4)); }), brand_55810, Value(0.8)}; invoke(t110697, NM(116), SITE(73790), t110698, uint32_t(3)); }); });
(void)({ const Value t110700 = P15_55811; ({ const Value t110701[] = {({ const Value t110702[] = {Value((num(w_55812) * 0.56)), Value((num(h4_55813) * 0.26)), Value((num(w_55812) * 0.8)), Value((num(h4_55813) * 0.32))}; call(G.bx_400, undefined, t110702, uint32_t(4)); }), brand_55810, Value(0.8)}; invoke(t110700, NM(116), SITE(73791), t110701, uint32_t(3)); }); });
}
}
for (Walk t110703(listed({Value(0.27), Value(0.73)})); t110703.next();) { Value x_55814 = t110703.now();
(void)({ const Value t110704 = P15_55811; ({ const Value t110705[] = {glue({TX(89), Value((num(w_55812) * num(x_55814))), TX(6903), Value((num(w_55812) * num(x_55814))), TX(1), add(h4_55813, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t110704, NM(117), SITE(73792), t110705, uint32_t(4)); }); });
}
return undefined;
}
// roadster 10925
Value w8017(const Call& c) { (void)c;     Value q2_55894 = c[0]; 
return Value(function(w8018, "", 3, {q2_55894}, 2));
}
// p 11036
Value f8028(Value x_55967, double y_55968, Value z_55969, Value y12_55961, Value y02_55958, Value x12_55960, Value lift6_55964) { 
return listed({x_55967, add((truthy(y_55968) ? y12_55961 : y02_55958), (equal(x_55967, x12_55960) ? lift6_55964 : Value(0.0))), z_55969});
}
// at19 11065
Value f8034(double q2_56019, Value w_56009, Value y_56008, Value up6_56010) { 
return listed({Value((num(w_56009) * q2_56019)), add(y_56008, Value((num(up6_56010) * (1.0 - (q2_56019 * q2_56019)))))});
}
// function 11114
Value w8044(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56045 = c.fn->held_()[0];  Value s2_56048 = c[0]; 
(void)({ const Value t111022[] = {K2_56045, Value((-100.0)), Value(25.0), Value((num(s2_56048) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111022, uint32_t(5)); });
(void)({ const Value t111023[] = {K2_56045, listed({Value(112.0), Value(24.0), Value((num(s2_56048) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56048) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111023, uint32_t(5)); });
return undefined;
}
// nose 12363
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56357 = c[0]; 
Value roof6_56358 = ({ const Value t112176[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112176, uint32_t(7)); });
(void)({ const Value t112177 = P15_56357; ({ const Value t112178[] = {roof6_56358, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112177, NM(127), SITE(74231), t112178, uint32_t(4)); }); });
(void)({ const Value t112179[] = {P15_56357, ({ const Value t112180[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112180, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112179, uint32_t(5)); });
Value c2_56359 = ({ const Value t112181[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112181, uint32_t(8)); });
(void)({ const Value t112182 = P15_56357; ({ const Value t112183[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112182, NM(128), SITE(74232), t112183, uint32_t(4)); }); });
(void)({ const Value t112184 = P15_56357; ({ const Value t112185[] = {c2_56359, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112184, NM(127), SITE(74233), t112185, uint32_t(4)); }); });
(void)f115(P15_56357, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112186 = P15_56357; ({ const Value t112187[] = {({ const Value t112188[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112188, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112186, NM(127), SITE(74234), t112187, uint32_t(4)); }); });
(void)({ const Value t112189[] = {P15_56357, TX(7004), TX(7005)}; call(G.line_468, undefined, t112189, uint32_t(3)); });
(void)({ const Value t112190[] = {P15_56357, Value(90.0)}; call(G.vanface_498, undefined, t112190, uint32_t(2)); });
(void)({ const Value t112191[] = {P15_56357, ({ const Value t112192[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112192, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112191, uint32_t(4)); });
(void)({ const Value t112193[] = {P15_56357, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112193, uint32_t(9)); });
(void)({ const Value t112194[] = {P15_56357, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7234, undefined, t112194, uint32_t(7)); });
(void)({ const Value t112195[] = {P15_56357, Value(56.0), TX(121)}; call(G.plate_7235, undefined, t112195, uint32_t(3)); });
return undefined;
}
// back 13393
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56520 = c[0]; 
(void)({ const Value t113407[] = {P15_56520, TX(7070)}; call(G.line_468, undefined, t113407, uint32_t(2)); });
(void)({ const Value t113408 = P15_56520; ({ const Value t113409[] = {({ const Value t113410[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113410, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113408, NM(116), SITE(74573), t113409, uint32_t(3)); }); });
(void)({ const Value t113411 = P15_56520; ({ const Value t113412[] = {({ const Value t113413[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113413, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113411, NM(116), SITE(74574), t113412, uint32_t(3)); }); });
(void)({ const Value t113414[] = {P15_56520, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7231, undefined, t113414, uint32_t(6)); });
(void)({ const Value t113415 = P15_56520; ({ const Value t113416[] = {TX(287), ({ const Value t113417[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113417, uint32_t(5)); })}; invoke(t113415, NM(133), SITE(74575), t113416, uint32_t(2)); }); });
(void)({ const Value t113418 = P15_56520; ({ const Value t113419[] = {({ const Value t113420[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113420, uint32_t(5)); }), TX(6947)}; invoke(t113418, NM(129), SITE(74576), t113419, uint32_t(2)); }); });
return undefined;
}
// back 13632
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56570 = c[0]; 
(void)({ const Value t113612 = P15_56570; ({ const Value t113613[] = {({ const Value t113614[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113614, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113612, NM(117), SITE(74628), t113613, uint32_t(4)); }); });
{ double y_56571 = 158.0;
for (; (y_56571 < 372.0); (void)(y_56571 = (y_56571 + 34.0))) {
(void)({ const Value t113616 = P15_56570; ({ const Value t113617[] = {({ const Value t113618[] = {Value(9.0), Value(y_56571), Value(107.0), Value((y_56571 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113618, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113616, NM(129), SITE(74629), t113617, uint32_t(3)); }); });
(void)({ const Value t113619 = P15_56570; ({ const Value t113620[] = {glue({TX(7080), Value((y_56571 + 18.0)), TX(146), Value((y_56571 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113619, NM(128), SITE(74630), t113620, uint32_t(4)); }); });
} }
(void)f117(P15_56570, 113.0, 143.0, 385.0, made(SHAPE(1419), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113621(listed({Value(135.0), Value(383.0)})); t113621.next();) { Value y_56572 = t113621.now();
{
(void)({ const Value t113622 = P15_56570; ({ const Value t113623[] = {({ const Value t113624[] = {Value(110.0), y_56572, Value(122.0), add(y_56572, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113624, uint32_t(5)); }), TX(281)}; invoke(t113622, NM(129), SITE(74631), t113623, uint32_t(2)); }); });
(void)({ const Value t113625 = P15_56570; ({ const Value t113626[] = {({ const Value t113627[] = {Value(116.0), add(y_56572, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113627, uint32_t(4)); }), TX(70)}; invoke(t113625, NM(129), SITE(74632), t113626, uint32_t(2)); }); });
}
}
(void)({ const Value t113628 = P15_56570; ({ const Value t113629[] = {({ const Value t113630[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113630, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113628, NM(116), SITE(74633), t113629, uint32_t(3)); }); });
(void)({ const Value t113631 = P15_56570; ({ const Value t113632[] = {({ const Value t113633[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113633, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113631, NM(116), SITE(74634), t113632, uint32_t(3)); }); });
(void)f118(P15_56570, 132.0, undefined);
(void)({ const Value t113634[] = {P15_56570, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113634, uint32_t(4)); });
return undefined;
}
// back 14444
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56718 = c[0]; 
(void)({ const Value t114340[] = {P15_56718, ({ const Value t114341[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114341, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114340, uint32_t(5)); });
(void)({ const Value t114342 = P15_56718; ({ const Value t114343[] = {({ const Value t114344[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114344, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114342, NM(117), SITE(74861), t114343, uint32_t(4)); }); });
(void)({ const Value t114345[] = {P15_56718}; call(G.bare_537, undefined, t114345, uint32_t(1)); });
return undefined;
}
// back 14501
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56733 = c[0]; 
(void)({ const Value t114395 = P15_56733; ({ const Value t114396[] = {({ const Value t114397[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114397, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114395, NM(131), SITE(74876), t114396, uint32_t(4)); }); });
(void)f117(P15_56733, 121.0, 132.0, 395.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56734 = 150.0;
for (; (y_56734 < 390.0); (void)(y_56734 = (y_56734 + 22.0))) {
(void)({ const Value t114399 = P15_56733; ({ const Value t114400[] = {glue({TX(7074), Value(y_56734), TX(7075), Value((y_56734 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114399, NM(128), SITE(74877), t114400, uint32_t(4)); }); });
} }
(void)f118(P15_56733, 128.0, undefined);
(void)({ const Value t114401[] = {P15_56733, Value(138.0)}; call(G.sheets_522, undefined, t114401, uint32_t(2)); });
(void)({ const Value t114402[] = {P15_56733, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114402, uint32_t(3)); });
return undefined;
}
// nose 14611
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56761 = c[0]; 
(void)({ Value t114549 = ({ const Value t114548[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114548, uint32_t(4)); }); f97(P15_56761, t114549, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114550 = P15_56761; ({ const Value t114551[] = {TX(143), ({ const Value t114552[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114552, uint32_t(4)); })}; invoke(t114550, NM(133), SITE(74922), t114551, uint32_t(2)); }); });
Value d_56762 = ({ const Value t114553[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114553, uint32_t(7)); });
(void)({ const Value t114554[] = {P15_56761, d_56762, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114554, uint32_t(4)); });
(void)({ const Value t114555[] = {P15_56761, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114555, uint32_t(6)); });
(void)({ const Value t114556[] = {P15_56761, ({ const Value t114557[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114557, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114556, uint32_t(4)); });
(void)({ const Value t114558 = P15_56761; ({ const Value t114559[] = {({ const Value t114560[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114560, uint32_t(5)); }), TX(119)}; invoke(t114558, NM(129), SITE(74923), t114559, uint32_t(2)); }); });
(void)({ const Value t114561 = P15_56761; ({ const Value t114562[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114561, NM(128), SITE(74924), t114562, uint32_t(4)); }); });
(void)({ const Value t114563 = P15_56761; ({ const Value t114564[] = {({ const Value t114565[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114565, uint32_t(5)); }), TX(119)}; invoke(t114563, NM(116), SITE(74925), t114564, uint32_t(2)); }); });
(void)({ const Value t114566 = P15_56761; ({ const Value t114567[] = {({ const Value t114568[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114568, uint32_t(5)); }), TX(119)}; invoke(t114566, NM(116), SITE(74926), t114567, uint32_t(2)); }); });
return undefined;
}
// function 16262
Value w8456(const Call& c) { (void)c;     Value v_57087 = c[0]; 
return Value((std::fabs(num(get(v_57087, NM(7), SITE(75589)))) > 0.01));
}
// tinted 23834
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58009 = c[0]; Value c2_58010 = c[1]; 
(void)({ Value t121594 = G.dye_694; if (t121594.none()) { t121594 = ({ const Value t121595 = global(NM(5), SITE(77509)); ({ const Value t121596[] = {TX(19)}; invoke(t121595, NM(41), SITE(77510), t121596, uint32_t(1)); }); }); G.dye_694 = t121594; } t121594; });
(void)({ Value t121598 = G.dye_694; ({ const Value t121597 = get(pic4_58009, NM(29), SITE(77511)); set(t121598, NM(29), t121597, SITE(77512)); t121597; }); });
(void)({ Value t121600 = G.dye_694; ({ const Value t121599 = get(pic4_58009, NM(42), SITE(77513)); set(t121600, NM(42), t121599, SITE(77514)); t121599; }); });
Value x_58011 = ({ const Value t121601 = G.dye_694; ({ const Value t121602[] = {TX(20)}; invoke(t121601, NM(43), SITE(77515), t121602, uint32_t(1)); }); });
(void)({ const Value t121603 = x_58011; ({ const Value t121604[] = {pic4_58009, Value(0.0), Value(0.0)}; invoke(t121603, NM(47), SITE(77516), t121604, uint32_t(3)); }); });
(void)({ const Value t121605 = TX(8167); set(x_58011, NM(517), t121605, SITE(77517)); t121605; });
(void)({ const Value t121606 = c2_58010; set(x_58011, NM(27), t121606, SITE(77518)); t121606; });
(void)({ const Value t121607 = x_58011; ({ const Value t121608[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77519)), get(G.dye_694, NM(42), SITE(77520))}; invoke(t121607, NM(46), SITE(77521), t121608, uint32_t(4)); }); });
return G.dye_694;
}
// function 23959
Value w8649(const Call& c) { (void)c;     Value v_58026 = c[0]; 
return Value((num(v_58026) / 100.0));
}
// ov4 25436
Value w8708(const Call& c) { (void)c;     Value x_58163 = c[0]; Value y_58164 = c[1]; Value a2_58165 = c[2]; Value t121951 = c[3]; if (t121951.undef()) t121951 = a2_58165; Value b_58166 = t121951; 
return glue({TX(89), Value((num(x_58163) - num(a2_58165))), TX(1), y_58164, TX(6931), a2_58165, TX(1), b_58166, TX(2757), Value((2.0 * num(a2_58165))), TX(6932), a2_58165, TX(1), b_58166, TX(2757), Value(((-2.0) * num(a2_58165))), TX(6905)});
}
// function 33600
Value w9071(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60193 = c.fn->held_()[0];   
return ({ const Value t135861 = P15_60193; ({ const Value t135862[] = {({ const Value t135863[] = {TX(10848)}; call(G.shut_739, undefined, t135863, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135861, NM(135), SITE(82904), t135862, uint32_t(4)); }); });
}
// between 35137
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60663 = c[0]; Value y02_60664 = c[1]; Value x12_60665 = c[2]; Value y12_60666 = c[3]; Value t138758 = c[4]; if (t138758.undef()) t138758 = Value(0.0); Value b_60667 = t138758; 
return get((G.lane_936 = made(SHAPE(1475), {x02_60663, x12_60665, y02_60664, y12_60666, b_60667, glue({({ const Value t138759[] = {x02_60663, y02_60664, x12_60665, y12_60666, b_60667}; call(G.two3_935, undefined, t138759, uint32_t(5)); }), TX(69), ({ const Value t138760[] = {Value((-num(x12_60665)))}; call(G.N3_922, undefined, t138760, uint32_t(1)); }), TX(1), ({ const Value t138761[] = {y12_60666}; call(G.N3_922, undefined, t138761, uint32_t(1)); }), TX(90), ({ const Value t138762[] = {Value((((-num(add(x02_60663, x12_60665))) / 2.0) - num(b_60667)))}; call(G.N3_922, undefined, t138762, uint32_t(1)); }), TX(1), ({ const Value t138763[] = {Value((num(add(y02_60664, y12_60666)) / 2.0))}; call(G.N3_922, undefined, t138763, uint32_t(1)); }), TX(67), ({ const Value t138764[] = {Value((-num(x02_60663)))}; call(G.N3_922, undefined, t138764, uint32_t(1)); }), TX(1), ({ const Value t138765[] = {y02_60664}; call(G.N3_922, undefined, t138765, uint32_t(1)); }), TX(91)})})), NM(550), SITE(83915));
}
// ring 35681
Value w9228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61077 = c[0]; Value t139661 = c[1]; if (t139661.undef()) t139661 = Value(0.4); Value w_61078 = t139661; Value t139662 = c[2]; if (t139662.undef()) t139662 = TX(70); Value col_61079 = t139662; Value t139663 = c[3]; if (t139663.undef()) t139663 = Value(0.8); Value a2_61080 = t139663; Value t139664 = c[4]; if (t139664.undef()) t139664 = Value(0.0); Value o_61081 = t139664; 
(void)({ const Value t139665 = get(self, NM(876), SITE(84073)); ({ const Value t139666[] = {({ const Value t139667 = self; ({ const Value t139668[] = {t_61077, Value(true), o_61081}; invoke(t139667, NM(550), SITE(84074), t139668, uint32_t(3)); }); }), w_61078, col_61079, a2_61080}; invoke(t139665, NM(117), SITE(84075), t139666, uint32_t(4)); }); });
return undefined;
}
// door 35961
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61291 = c[0]; 
(void)({ const Value t140147 = D11_61291; ({ const Value t140148[] = {({ const Value t140149 = D11_61291; ({ const Value t140150[] = {Value(0.0), Value(60.0)}; invoke(t140149, NM(1266), SITE(84347), t140150, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140147, NM(127), SITE(84348), t140148, uint32_t(2)); }); });
(void)({ const Value t140151 = D11_61291; ({ const Value t140152[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140151, NM(116), SITE(84349), t140152, uint32_t(2)); }); });
(void)({ const Value t140153 = D11_61291; ({ const Value t140154[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140153, NM(117), SITE(84350), t140154, uint32_t(4)); }); });
(void)({ const Value t140155 = D11_61291; ({ const Value t140156[] = {({ const Value t140157 = D11_61291; ({ const Value t140158[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140157, NM(476), SITE(84351), t140158, uint32_t(5)); }); }), TX(70)}; invoke(t140155, NM(116), SITE(84352), t140156, uint32_t(2)); }); });
(void)({ const Value t140159 = D11_61291; ({ const Value t140160[] = {({ const Value t140161 = D11_61291; ({ const Value t140162[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140161, NM(476), SITE(84353), t140162, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140159, NM(116), SITE(84354), t140160, uint32_t(4)); }); });
Value I2_61292 = TX(11355);
(void)({ const Value t140163 = D11_61291; ({ const Value t140164[] = {I2_61292, Value(0.4), TX(70), Value(0.6)}; invoke(t140163, NM(48), SITE(84355), t140164, uint32_t(4)); }); });
(void)({ const Value t140165 = D11_61291; ({ const Value t140166[] = {I2_61292, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140165, NM(127), SITE(84356), t140166, uint32_t(2)); }); });
(void)({ const Value t140167 = D11_61291; ({ const Value t140168[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140167, NM(116), SITE(84357), t140168, uint32_t(4)); }); });
(void)({ const Value t140169 = D11_61291; ({ const Value t140170[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140169, NM(117), SITE(84358), t140170, uint32_t(5)); }); });
(void)({ const Value t140171 = D11_61291; ({ const Value t140172[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140171, NM(117), SITE(84359), t140172, uint32_t(4)); }); });
(void)({ const Value t140173[] = {D11_61291, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140173, uint32_t(5)); });
return undefined;
}
// function 36363
Value w9290(const Call& c) { (void)c;   const Value r4_61354 = c.fn->held_()[0];  Value q2_61357 = c[0]; Value i_61358 = c[1]; 
return listed({({ Value t140628 = element(r4_61354, 0.0); add(t140628, Value((3.2 * std::cos((num(i_61358) * 0.628))))); }), ({ Value t140629 = element(r4_61354, 1.0); add(t140629, Value((3.2 * std::sin((num(i_61358) * 0.628))))); })});
}
// door 37097
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61504 = c[0]; 
Value I2_61505 = TX(11561);
(void)({ const Value t141559 = D11_61504; ({ const Value t141560[] = {I2_61505, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141559, NM(116), SITE(85014), t141560, uint32_t(2)); }); });
(void)({ const Value t141561 = D11_61504; ({ const Value t141562[] = {I2_61505, Value(0.4), TX(70), Value(0.7)}; invoke(t141561, NM(48), SITE(85015), t141562, uint32_t(4)); }); });
(void)({ const Value t141563 = D11_61504; ({ const Value t141564[] = {({ const Value t141565 = D11_61504; ({ const Value t141566[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141565, NM(476), SITE(85016), t141566, uint32_t(5)); }); }), TX(70)}; invoke(t141563, NM(116), SITE(85017), t141564, uint32_t(2)); }); });
(void)({ const Value t141567 = D11_61504; ({ const Value t141568[] = {({ const Value t141569 = D11_61504; ({ const Value t141570[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141569, NM(476), SITE(85018), t141570, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141567, NM(116), SITE(85019), t141568, uint32_t(4)); }); });
(void)({ const Value t141571 = D11_61504; ({ const Value t141572[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141571, NM(116), SITE(85020), t141572, uint32_t(4)); }); });
(void)({ const Value t141573 = D11_61504; ({ const Value t141574[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141573, NM(117), SITE(85021), t141574, uint32_t(5)); }); });
(void)({ const Value t141575 = D11_61504; ({ const Value t141576[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141575, NM(116), SITE(85022), t141576, uint32_t(4)); }); });
(void)({ const Value t141577 = D11_61504; ({ const Value t141578[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141577, NM(48), SITE(85023), t141578, uint32_t(4)); }); });
(void)({ const Value t141579[] = {D11_61504, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141579, uint32_t(4)); });
return undefined;
}
// lotOf 37811
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61716 = c[0]; 
return ({ const Value t142100 = element(G.CELL2_1026, look7_61716); truthy(t142100) ? t142100 : Value(15.0); });
}
// transform 38342
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61808 = c[0]; Value b_61809 = c[1]; Value d_61810 = c[2]; Value e_61811 = c[3]; Value x_61812 = c[4]; Value y_61813 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * Jhypot(num(a2_61808), num(b_61809)))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * Jhypot(num(d_61810), num(e_61811)))));
(void)({ const Value t142236 = get(G.P_1053, NM(1528), SITE(85435)); ({ const Value t142237[] = {self, a2_61808, b_61809, d_61810, e_61811, x_61812, y_61813}; invoke(t142236, NM(516), SITE(85436), t142237, uint32_t(7)); }); });
return undefined;
}
// function 40810
Value w9620(const Call& c) { (void)c;   const double X_62795 = num(c.fn->held_()[0]);  Value q2_62797 = c[0]; 
return Value(((equal(get(q2_62797, NM(83), SITE(86917)), TX(492)) && (X_62795 > (num(get(q2_62797, NM(103), SITE(86918))) - 40.0))) && less(Value(X_62795), add(get(q2_62797, NM(101), SITE(86919)), Value(40.0)), 0)));
}
// sure 41642
Value w9691(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63140 = c.fn->held_()[0]; const Value z_63142 = c.fn->held_()[1];  Value g_63153 = c[0]; 
return ({ const Value t145014[] = {K2_63140, Value((equal(z_63142, Value(480.0)) ? 330.0 : 176.0)), g_63153, Value(104.0)}; call(G.kindAt_1233, undefined, t145014, uint32_t(4)); });
}
// function 42386
Value w9800(const Call& c) { (void)c;     Value y_63632 = c[0]; 
return listed({listed({Value((-9.0)), y_63632}), listed({Value((-3.2)), y_63632})});
}
// function 43243
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64088 = c.fn->held_()[0]; const Value K2_64087 = c.fn->held_()[1]; const double w_64098 = num(c.fn->held_()[2]); const double h4_64097 = num(c.fn->held_()[3]);  Value a2_64119 = c[0]; 
return Value(({ double t147625 = f9889(a2_64119, K2_64087, i_64088, w_64098); Jmax(t147625, ({ double t147624 = f9888(a2_64119, h4_64097, i_64088); (t147624 + ({ double t147623 = (11.0 + (7.0 * std::fabs(num(({ const Value t147622[] = {get(i_64088, NM(492), SITE(89069)), Value(9.0), Value((num(a2_64119) * 9.0))}; call(G.noise_269, undefined, t147622, uint32_t(3)); }))))); (t147623 * (1.0 - (num(a2_64119) * num(a2_64119)))); })); })); }));
}
// chimney 44645
Value w9958(const Call& c) { (void)c;     Value P15_64618 = c[0]; Value a2_64619 = c[1]; Value h4_64620 = c[2]; Value w_64621 = c[3]; Value t149282 = c[4]; if (t149282.undef()) t149282 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64622 = t149282; 
(void)({ const Value t149283 = P15_64618; ({ const Value t149284[] = {Value((num(a2_64619) - (num(w_64621) / 2.0))), Value(0.0), w_64621, h4_64620, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64621) * 0.62))}; invoke(t149283, NM(570), SITE(90342), t149284, uint32_t(6)); }); });
{ double e_64623 = 0.0;
for (; (e_64623 < 3.0); (e_64623 = (e_64623 + 1.0))) {
{
double u_64624 = (0.8 + (e_64623 * 0.072)); double q2_64625 = ((num(w_64621) * (1.0 - (0.38 * u_64624))) / 2.0);
(void)({ const Value t149286 = P15_64618; ({ const Value t149287[] = {Value((num(a2_64619) - q2_64625)), Value((num(h4_64620) * u_64624)), Value((q2_64625 * 2.0)), Value((num(h4_64620) * 0.036)), bands_64622, Value(false)}; invoke(t149286, NM(476), SITE(90343), t149287, uint32_t(6)); }); });
}
} }
(void)({ const Value t149288 = P15_64618; ({ const Value t149289[] = {a2_64619, add(h4_64620, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t149288, NM(133), SITE(90344), t149289, uint32_t(6)); }); });
return undefined;
}
// function 46251
Value w10082(const Call& c) { (void)c;   const Value l_65636 = c.fn->held_()[0]; const Value T6_65637 = c.fn->held_()[1];  Value p_65641 = c[0]; 
return listed({listed({Value(({ double t152186 = ({ Value t152185 = get(p_65641, NM(7), SITE(92070)); (num(t152185) - num(get(element(l_65636, 0.0), NM(7), SITE(92071)))); }); (t152186 / num(get(T6_65637, NM(302), SITE(92072)))); })), Value((-0.2))}), listed({Value(({ double t152188 = ({ Value t152187 = get(p_65641, NM(7), SITE(92073)); (num(t152187) - num(get(element(l_65636, 0.0), NM(7), SITE(92074)))); }); (t152188 / num(get(T6_65637, NM(302), SITE(92075)))); })), Value(1.0)})});
}
// dug 46746
Value w10119(const Call& c) { (void)c;     Value K2_65791 = c[0]; 
return ({ const Value t152472 = get(({ Value t152470 = get(K2_65791, NM(646), SITE(92256)); element(t152470, get(K2_65791, NM(647), SITE(92257))); }), NM(648), SITE(92258)); truthy(t152472) ? t152472 : get(({ Value t152471 = get(K2_65791, NM(646), SITE(92259)); element(t152471, get(K2_65791, NM(649), SITE(92260))); }), NM(648), SITE(92261)); });
}
// meet 52473
Value w10512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67438 = c[0]; Value q2_67439 = c[1]; Value W9_67440 = c[2]; Value t156426 = c[3]; if (t156426.undef()) t156426 = Value(1.2); Value pad3_67441 = t156426; 
double d_67442 = ({ Value t156427 = get(q2_67439, NM(103), SITE(95528)); (num(t156427) - num(get(o_67438, NM(103), SITE(95529)))); }); double u_67443 = ({ double t156430 = ({ Value t156428 = get(q2_67439, NM(296), SITE(95530)); (num(t156428) * num(get(q2_67439, NM(370), SITE(95531)))); }); (t156430 - ({ Value t156429 = get(o_67438, NM(296), SITE(95532)); (num(t156429) * num(get(o_67438, NM(370), SITE(95533)))); })); }); Value L5_67444 = add(Value((num(({ Value t156431 = get(q2_67439, NM(85), SITE(95534)); add(t156431, get(o_67438, NM(85), SITE(95535))); })) / 2.0)), pad3_67441);
if ((std::fabs(u_67443) < 0.05)) {
return (less(Value(std::fabs(d_67442)), L5_67444, 0) ? listed({Value(0.0), W9_67440}) : null);
}
Value a2_67445 = Value((((-num(L5_67444)) - d_67442) / u_67443)); Value b_67446 = Value(((num(L5_67444) - d_67442) / u_67443));
if (({ Value t156432 = a2_67445; less(t156432, b_67446, 1); })) {
(void)({ const Value t156433 = listed({b_67446, a2_67445}); const Value t156434 = listOf(t156433); a2_67445 = element(t156434, 0.0); b_67446 = element(t156434, 1.0); t156433; });
}
return ((less(b_67446, Value(0.0), 0) || less(a2_67445, W9_67440, 1)) ? null : listed({Value(Jmax(0.0, num(a2_67445))), Value(Jmin(num(W9_67440), num(b_67446)))}));
}
// m3 52649
Value w10533(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_67583 = c.fn->held_()[0]; const Value o_67573 = c.fn->held_()[1]; const Value h4_67585 = c.fn->held_()[2];  Value k_67592 = c[0]; 
return made(SHAPE(1647), {Value(({ double t156700 = (num(get(r4_67583, NM(493), SITE(95760))) - num(k_67592)); Jmin(t156700, (num(({ const Value t156698 = self; ({ const Value t156699[] = {o_67573}; invoke(t156698, NM(493), SITE(95761), t156699, uint32_t(1)); }); })) - num(h4_67585))); })), Value(({ Value t156703 = add(get(r4_67583, NM(493), SITE(95762)), k_67592); Jmax(num(t156703), num(add(({ const Value t156701 = self; ({ const Value t156702[] = {o_67573}; invoke(t156701, NM(493), SITE(95763), t156702, uint32_t(1)); }); }), h4_67585))); }))});
}
// tell 53228
Value w10575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67876 = c[0]; Value how_67877 = c[1]; Value why_67878 = c[2]; Value t157455 = c[3]; if (t157455.undef()) t157455 = Value(0.1); Value wait_67879 = t157455; Value t157456 = c[4]; if (t157456.undef()) t157456 = Value(false); Value beside8_67880 = t157456; 
Value H7_67881 = get(get(self, NM(790), SITE(96504)), NM(1446), SITE(96505));
(void)({ const double t157458 = Jmax(num(({ const Value t157457 = get(o_67876, NM(66), SITE(96506)); truthy(t157457) ? t157457 : Value(0.0); })), 0.9); set(o_67876, NM(66), Value(t157458), SITE(96507)); t157458; });
(void)({ const Value t157459 = get(H7_67881, NM(2162), SITE(96508)); ({ const Value t157460[] = {made(SHAPE(1612), {o_67876, add(wait_67879, Value((0.25 * num(({ const Value t157461 = get(self, NM(790), SITE(96509)); invoke(t157461, NM(1383), SITE(96510), nullptr, uint32_t(0)); }))))), Value(function(w10576, "do", 1, {beside8_67880, H7_67881, how_67877, why_67878, self}, 2))})}; invoke(t157459, NM(2), SITE(96511), t157460, uint32_t(1)); }); });
return undefined;
}
// last 53659
Value w10605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68067 = c[0]; Value dir_68068 = c[1]; 
Value e_68069 = c2_68067;
{ bool more8_68070 = true;
for (; more8_68070; ) {
{
(void)(more8_68070 = false);
for (Walk t158131(get(get(self, NM(790), SITE(97245)), NM(117), SITE(97246))); t158131.next();) { Value q2_68071 = t158131.now();
if (truthy(({ const Value t158135 = ({ const Value t158134 = ({ const bool t158133 = !equal(q2_68071, e_68069); !t158133 ? Value(t158133) : ({ const Value t158132[] = {q2_68071}; call(G.slow_1721, undefined, t158132, uint32_t(1)); }); }); !truthy(t158134) ? t158134 : Value(equal(get(q2_68071, NM(370), SITE(97247)), dir_68068)); }); !truthy(t158135) ? t158135 : Value(!truthy(get(q2_68071, NM(780), SITE(97248)))); }))) {
{
double d_68072 = (({ Value t158136 = get(q2_68071, NM(103), SITE(97249)); (num(t158136) - num(get(e_68069, NM(103), SITE(97250)))); }) * num(dir_68068));
if (((d_68072 > 0.0) && (d_68072 < 14.0))) {
{
(void)(e_68069 = q2_68071);
(void)(more8_68070 = true);
break;
}
}
}
}
}
}
} }
return e_68069;
}
// merge 53998
Value w10629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68224 = c[0]; 
Value T6_68225 = get(self, NM(790), SITE(97805));
if (truthy(({ const Value t158668 = ({ const Value t158667 = ({ const bool t158666 = ((!(less(get(T6_68225, NM(224), SITE(97806)), Value(0.05), 1) && less(get(self, NM(125), SITE(97807)), Value((-0.15)), 0)) || less(get(o_68224, NM(370), SITE(97808)), Value(0.0), 0)) || ({ Value t158665 = get(o_68224, NM(2987), SITE(97809)); !equal(t158665, ({ 0.0; undefined; })); })); t158666 ? Value(t158666) : get(o_68224, NM(2986), SITE(97810)); }); truthy(t158667) ? t158667 : get(o_68224, NM(776), SITE(97811)); }); truthy(t158668) ? t158668 : get(o_68224, NM(822), SITE(97812)); }))) {
return undefined;
}
double g_68226 = ({ double t158671 = std::fabs(({ Value t158669 = get(T6_68225, NM(103), SITE(97813)); (num(t158669) - num(get(o_68224, NM(103), SITE(97814)))); })); (t158671 - (num(({ Value t158670 = get(T6_68225, NM(85), SITE(97815)); add(t158670, get(o_68224, NM(85), SITE(97816))); })) / 2.0)); });
if (truthy(({ const bool t158674 = (g_68226 > 4.0); t158674 ? Value(t158674) : ({ const Value t158672 = self; ({ const Value t158673[] = {o_68224}; invoke(t158672, NM(159), SITE(97817), t158673, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68227 = Jmin(0.62, num(add(({ const Value t158675 = self; ({ const Value t158676[] = {o_68224}; invoke(t158675, NM(1320), SITE(97818), t158676, uint32_t(1)); }); }), Value(0.05))));
for (Walk t158677(get(T6_68225, NM(117), SITE(97819))); t158677.next();) { Value x_68228 = t158677.now();
if (((((less(get(x_68228, NM(370), SITE(97820)), Value(0.0), 0) && !truthy(get(x_68228, NM(780), SITE(97821)))) && ({ Value t158678 = get(x_68228, NM(103), SITE(97822)); less(t158678, Value((num(get(o_68224, NM(103), SITE(97823))) - 8.0)), 1); })) && ({ double t158681 = ({ Value t158679 = get(x_68228, NM(103), SITE(97824)); (num(t158679) - num(get(o_68224, NM(103), SITE(97825)))); }); (t158681 < (30.0 + (num(({ Value t158680 = get(x_68228, NM(296), SITE(97826)); add(t158680, get(o_68224, NM(296), SITE(97827))); })) * 3.5))); })) && !truthy(({ const Value t158682 = self; ({ const Value t158683[] = {o_68224, Value(place9_68227), x_68228}; invoke(t158682, NM(1849), SITE(97828), t158683, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68224, NM(806), SITE(97829)), NM(126), SITE(97830)), Value(1.5), 1) && !truthy(({ const Value t158684 = T6_68225; ({ const Value t158685[] = {o_68224}; invoke(t158684, NM(735), SITE(97831), t158685, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t158686 = place9_68227; set(o_68224, NM(2207), Value(t158686), SITE(97832)); t158686; });
(void)({ const double t158687 = 0.3; set(o_68224, NM(2984), Value(t158687), SITE(97833)); t158687; });
(void)({ const bool t158688 = true; set(o_68224, NM(1224), Value(t158688), SITE(97834)); t158688; });
return undefined;
}
// function 56076
Value w10755(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68919 = c.fn->held_()[0];   
Value l_68920 = ({ const Value t160999 = get(self, NM(4), SITE(100631)); ({ const Value t161000[] = {Value(((num(k_68919) * 1000.0) - 260.0)), Value(((num(k_68919) * 1000.0) + 1260.0))}; invoke(t160999, NM(100), SITE(100632), t161000, uint32_t(2)); }); });
return made(SHAPE(1674), {f10756(Value(function(w10757, "", 1, {}, 2)), l_68920), f10756(Value(function(w10758, "", 1, {}, 2)), l_68920), f10756(Value(function(w10759, "", 1, {}, 2)), l_68920), f10756(Value(function(w10760, "", 1, {}, 2)), l_68920), f10756(Value(function(w10761, "", 1, {}, 2)), l_68920)});
}
// function 56314
Value w10817(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value j_69021 = c.fn->held_()[3]; const Value line10_69032 = c.fn->held_()[4]; const double wide4_69146 = num(c.fn->held_()[5]); const Value w_69023 = c.fn->held_()[6]; const Value free4_69033 = c.fn->held_()[7]; const Value N8_69026 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69205 = c[0]; 
double X0_69206 = (S03_69025 + ({ Value t161570 = ({ const Value t161569[] = {Value(0.0)}; call(h4_69205, undefined, t161569, uint32_t(1)); }); (num(t161570) * G.CELL6_1813); })); double l_69207 = (9.0 + (30.0 * Jpow(num(({ const Value t161571[] = {Value(1.0)}; call(h4_69205, undefined, t161571, uint32_t(1)); })), 1.3))); double c2_69208 = f10798(Value(X0_69206), ({ const Value t161572[] = {Value(2.0)}; call(h4_69205, undefined, t161572, uint32_t(1)); }), w_69023); double o0_69209 = (c2_69208 + (less(({ const Value t161576[] = {Value(3.0)}; call(h4_69205, undefined, t161576, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t161575 = (less(({ const Value t161573[] = {Value(4.0)}; call(h4_69205, undefined, t161573, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161575 * (1.0 + (0.25 * num(({ const Value t161574[] = {Value(5.0)}; call(h4_69205, undefined, t161574, uint32_t(1)); }))))); })));
if (!truthy(f10805(Value(X0_69206), Value((X0_69206 + l_69207)), free4_69033, N8_69026))) {
return undefined;
}
Value p_69210 = Value(array());
double o_69211 = o0_69209;
{ double s2_69212 = 0.0;
for (; (s2_69212 <= l_69207); (void)(s2_69212 = ({ double t161582 = s2_69212; (t161582 + (1.6 + (1.4 * num(({ const Value t161577 = self; ({ const Value t161578[] = {Value(202.0), ({ double t161579 = (num(j_69021) * 8.0); add(Value(t161579), lengthOf(p_69210, SITE(100886))); }), ({ const Value t161580[] = {Value((num(({ const Value t161581[] = {Value(6.0)}; call(h4_69205, undefined, t161581, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161580, uint32_t(1)); })}; invoke(t161577, NM(140), SITE(100887), t161578, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t161584 = p_69210; ({ const Value t161585[] = {listed({Value((X0_69206 + s2_69212)), Value(o_69211)})}; invoke(t161584, NM(2), SITE(100888), t161585, uint32_t(1)); }); });
(void)(o_69211 = (o0_69209 + ({ double t161592 = (num(({ const Value t161586 = self; ({ const Value t161587[] = {Value(203.0), ({ double t161588 = (num(j_69021) * 8.0); add(Value(t161588), lengthOf(p_69210, SITE(100889))); }), ({ const Value t161589[] = {Value((num(({ const Value t161590[] = {Value(6.0)}; call(h4_69205, undefined, t161590, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161589, uint32_t(1)); })}; invoke(t161586, NM(140), SITE(100890), t161587, uint32_t(3)); }); })) - 0.5); (t161592 * (less(({ const Value t161591[] = {Value(3.0)}; call(h4_69205, undefined, t161591, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10789(p_69210, Value(wide4_69146), Value(0.5), undefined, out10_69022);
return undefined;
}
// kick 56598
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value t_69494 = c[0]; 
Value u_69495 = ({ const Value t162045[] = {t_69494, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1853, undefined, t162045, uint32_t(4)); });
return made(SHAPE(1701), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_69495)))), Value((0.04 + (0.14 * num(u_69495))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_69495)))});
}
// kneel 56605
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value t_69499 = c[0]; 
return made(SHAPE(1704), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t162051[] = {Value((num(t_69499) * 6.0))}; call(G.sin3_1842, undefined, t162051, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t162052[] = {Value((num(t_69499) * 6.0))}; call(G.cos2_1843, undefined, t162052, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// veil 60443
Value w11046(const Call& c) { (void)c;     Value c2_69875 = c[0]; Value q2_69876 = c[1]; 
if (!truthy(get(q2_69876, NM(1052), SITE(101237)))) {
{
Value H7_69877 = get(q2_69876, NM(227), SITE(101238)); Value g_69878 = ({ const Value t162679 = ({ const Value t162677 = c2_69875; ({ const Value t162678[] = {Value(0.0), Value(0.0), Value(0.0), H7_69877}; invoke(t162677, NM(301), SITE(101239), t162678, uint32_t(4)); }); }); set(q2_69876, NM(1052), t162679, SITE(101240)); t162679; });
(void)({ const Value t162680 = g_69878; ({ const Value t162681[] = {Value(0.0), TX(11867)}; invoke(t162680, NM(45), SITE(101241), t162681, uint32_t(2)); }); });
(void)({ const Value t162682 = g_69878; ({ const Value t162683[] = {Value(0.42), TX(11868)}; invoke(t162682, NM(45), SITE(101242), t162683, uint32_t(2)); }); });
(void)({ const Value t162684 = g_69878; ({ const Value t162685[] = {Value(0.62), TX(11869)}; invoke(t162684, NM(45), SITE(101243), t162685, uint32_t(2)); }); });
(void)({ const Value t162686 = g_69878; ({ const Value t162687[] = {Value(1.0), TX(11870)}; invoke(t162686, NM(45), SITE(101244), t162687, uint32_t(2)); }); });
}
}
return get(q2_69876, NM(1052), SITE(101245));
}
// rows3 61922
Value w11183(const Call& c) { (void)c;     Value x02_70358 = c[0]; Value x12_70359 = c[1]; Value l_70360 = c[2]; 
return ({ const Value t163918 = l_70360; ({ const Value t163919[] = {Value(function(w11184, "", 1, {x02_70358, x12_70359}, 2))}; invoke(t163918, NM(16), SITE(102212), t163919, uint32_t(1)); }); });
}
// function 64951
Value w11341(const Call& c) { (void)c;   const Value S44_71063 = c.fn->held_()[0]; const Value who3_71064 = c.fn->held_()[1]; const Value from4_71066 = c.fn->held_()[2]; const Value gap3_71067 = c.fn->held_()[3];  Value __71068 = c[0]; Value i_71069 = c[1]; 
Value a2_71070 = ({ const Value t166417 = S44_71063; ({ const Value t166418[] = {(truthy(({ const Value t166422 = global(NM(122), SITE(104035)); ({ const Value t166423[] = {who3_71064}; invoke(t166422, NM(785), SITE(104036), t166423, uint32_t(1)); }); })) ? ({ const Value t166419 = S44_71063; ({ const Value t166420[] = {who3_71064}; invoke(t166419, NM(1128), SITE(104034), t166420, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71064)), TX(543)) ? ({ const Value t166421[] = {S44_71063, i_71069}; call(who3_71064, undefined, t166421, uint32_t(2)); }) : who3_71064)), from4_71066}; invoke(t166417, NM(1129), SITE(104037), t166418, uint32_t(2)); }); });
(void)({ const Value t166424 = a2_71070; const Value t166426 = get(t166424, NM(7), SITE(104038)); const double t166427 = (num(t166426) - ((num(get(a2_71070, NM(370), SITE(104039))) * num(i_71069)) * num(gap3_71067))); set(t166424, NM(7), Value(t166427), SITE(104040)); t166427; });
return a2_71070;
}
// function 68256
static Sleeper g11407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71255 = c[0]; 
Value a2_71256 = ({ const Value t167637 = S44_71255; ({ const Value t167638[] = {TX(1131), ({ const Value t167639 = S44_71255; ({ const Value t167640[] = {TX(13), TX(9)}; invoke(t167639, NM(1128), SITE(104922), t167640, uint32_t(2)); }); })}; invoke(t167637, NM(1129), SITE(104923), t167638, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167641 = a2_71256; ({ const Value t167642[] = {get(S44_71255, NM(7), SITE(104924)), get(S44_71255, NM(493), SITE(104925))}; invoke(t167641, NM(1127), SITE(104926), t167642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167643 = a2_71256; ({ const Value t167644[] = {TX(1568), ({ const Value t167645 = S44_71255; ({ const Value t167646[] = {Value(3.0), Value(5.0)}; invoke(t167645, NM(126), SITE(104927), t167646, uint32_t(2)); }); })}; invoke(t167643, NM(1131), SITE(104928), t167644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167647 = a2_71256; ({ const Value t167648[] = {TX(1133), Value(1.4)}; invoke(t167647, NM(1131), SITE(104929), t167648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167649 = a2_71256; ({ const Value t167650[] = {Value((equal(get(a2_71256, NM(123), SITE(104930)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167649, NM(143), SITE(104931), t167650, uint32_t(1)); }); })});
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68435
Value w11425(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0]; const Value n3_71307 = c.fn->held_()[1]; const bool walks2_71306 = truthy(c.fn->held_()[2]);  Value b_71315 = c[0]; Value i_71316 = c[1]; 
return ({ const Value t168047 = Value(function(w11426, "", 0, {S44_71303, i_71316, n3_71307, Value(walks2_71306), b_71315}, 0)); call(t168047, undefined, nullptr, uint32_t(0)); });
}
// function 69442
Value w11475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71454 = c[0]; 
return Value((((((!equal(b_71454, self) && !truthy(get(b_71454, NM(1143), SITE(105778)))) && !truthy(get(b_71454, NM(1135), SITE(105779)))) && !equal(get(b_71454, NM(1163), SITE(105780)), self)) && less(({ const Value t168828[] = {Value(({ Value t168829 = get(b_71454, NM(7), SITE(105781)); (num(t168829) - num(get(self, NM(7), SITE(105782)))); }))}; call(G.abs8_2190, undefined, t168828, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t168830[] = {Value(({ Value t168831 = get(b_71454, NM(493), SITE(105783)); (num(t168831) - num(get(self, NM(493), SITE(105784)))); }))}; call(G.abs8_2190, undefined, t168830, uint32_t(1)); }), Value(0.3), 0)));
}
// r 69706
Value w11491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105988)), NM(1383), SITE(105989));
}
// pick 69727
Value w11498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71550 = restArgs(c, 0); 
if (truthy(({ const bool t169065 = equal(lengthOf(l_71550, SITE(106000)), Value(1.0)); !t169065 ? Value(t169065) : ({ const Value t169063 = global(NM(122), SITE(106001)); ({ const Value t169064[] = {element(l_71550, 0.0)}; invoke(t169063, NM(785), SITE(106002), t169064, uint32_t(1)); }); }); }))) {
(void)(l_71550 = element(l_71550, 0.0));
}
return ({ Value t169068 = l_71550; element(t169068, double(i32(({ Value t169067 = ({ const Value t169066 = self; invoke(t169066, NM(61), SITE(106003), nullptr, uint32_t(0)); }); (num(t169067) * num(lengthOf(l_71550, SITE(106004)))); })) | i32(0.0))); });
}
// cop 69783
Value w11502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71569 = get(get(self, NM(219), SITE(106086)), NM(104), SITE(106087));
return ((equal(L5_71569, TX(48)) || equal(L5_71569, TX(47))) ? ({ const Value t169194 = self; ({ const Value t169195[] = {TX(1119), made(SHAPE(1785), {TX(11949), (equal(L5_71569, TX(48)) ? TX(11950) : TX(11946)), Value((equal(L5_71569, TX(48)) ? 5.0 : 2.0)), TX(11951), TX(11952), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169194, NM(425), SITE(106088), t169195, uint32_t(2)); }); }) : ({ const Value t169196 = self; ({ const Value t169197[] = {TX(1119), made(SHAPE(1786), {(equal(L5_71569, TX(509)) ? TX(11953) : (equal(L5_71569, TX(560)) ? TX(11954) : TX(11955))), (equal(L5_71569, TX(509)) ? TX(11956) : TX(11957)), Value(1.0), TX(11958), TX(11959), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169196, NM(425), SITE(106089), t169197, uint32_t(2)); }); }));
}
// loop 69926
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71635 = c[0]; Value a2_71636 = c[1]; Value t169382 = c[2]; if (t169382.undef()) t169382 = Value((-16.0)); Value dB_71637 = t169382; 
Value q2_71638 = made(SHAPE(1789), {k_71635, dB_71637, a2_71636, self});
(void)({ const Value t169383 = get(get(self, NM(1083), SITE(106242)), NM(3144), SITE(106243)); ({ const Value t169384[] = {q2_71638}; invoke(t169383, NM(307), SITE(106244), t169384, uint32_t(1)); }); });
return Value(function(w11533, "", 0, {q2_71638, self}, 2));
}
// puddle 70658
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72099 = c[0]; Value a2_72100 = c[1]; Value x_72101 = c[2]; Value y_72102 = c[3]; Value m3_72103 = c[4]; Value t_72104 = c[5]; 
double u_72105 = ({ Value t170591 = ({ const Value t170587[] = {Value((num(get(a2_72100, NM(174), SITE(107332))) / 4.0))}; call(G.clamp7_2194, undefined, t170587, uint32_t(1)); }); (num(t170591) * num(({ const Value t170588[] = {Value(((({ Value t170590 = ({ const Value t170589 = get(a2_72100, NM(1142), SITE(107333)); !t170589.none() ? t170589 : Value(1000000000.0); }); (num(t170590) - num(get(K2_72099, NM(502), SITE(107334)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_2194, undefined, t170588, uint32_t(1)); }))); }); Value P15_72106 = ({ const Value t170592[] = {K2_72099, a2_72100, x_72101, y_72102, m3_72103}; call(G.pen2_2212, undefined, t170592, uint32_t(5)); });
(void)({ const Value t170593 = P15_72106; ({ const Value t170594[] = {Value(0.0), Value(0.0), Value((num(({ const Value t170595 = get(a2_72100, NM(111), SITE(107335)); truthy(t170595) ? t170595 : Value(0.35); })) * u_72105)), Value(0.035), ({ const Value t170596 = K2_72099; ({ const Value t170597[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t170596, NM(555), SITE(107336), t170597, uint32_t(2)); }); })}; invoke(t170593, NM(564), SITE(107337), t170594, uint32_t(5)); }); });
return undefined;
}
// sign 70766
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72317 = c[0]; Value a2_72318 = c[1]; Value x_72319 = c[2]; Value y_72320 = c[3]; Value m3_72321 = c[4]; Value t_72322 = c[5]; Value line10_72323 = c[6]; 
Value P15_72324 = ({ const Value t170797[] = {K2_72317, a2_72318, x_72319, y_72320, m3_72321, line10_72323}; call(G.pen2_2212, undefined, t170797, uint32_t(6)); });
(void)({ const Value t170798 = P15_72324; ({ const Value t170799[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170800[] = {TX(11999)}; call(t_72322, undefined, t170800, uint32_t(1)); })}; invoke(t170798, NM(581), SITE(107414), t170799, uint32_t(2)); }); });
(void)({ const Value t170801 = P15_72324; ({ const Value t170802[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t170803[] = {TX(12000)}; call(t_72322, undefined, t170803, uint32_t(1)); }), Value(false)}; invoke(t170801, NM(476), SITE(107415), t170802, uint32_t(6)); }); });
return undefined;
}
// dog 72589
Value w11800(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2455;
}
// plate 72615
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2450;
}
// function 72892
Value w11857(const Call& c) { (void)c;   const Value x_72946 = c.fn->held_()[0]; const Value out10_72949 = c.fn->held_()[1]; const Value foot8_72947 = c.fn->held_()[2]; const Value up6_72948 = c.fn->held_()[3]; const double R6_72950 = num(c.fn->held_()[4]);  Value q2_72951 = c[0]; 
return listed({add(x_72946, Value(((num(element(q2_72951, 0.0)) - num(x_72946)) * num(out10_72949)))), add(foot8_72947, Value(((num(element(q2_72951, 1.0)) - num(foot8_72947)) * num(up6_72948)))), Value((num(element(q2_72951, 2.0)) * num(out10_72949))), Value((num(element(q2_72951, 3.0)) * R6_72950))});
}
// pick 74929
Value w11964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_73758 = c[0]; 
double r4_73759 = ({ Value t173883 = ({ const Value t173880 = self; invoke(t173880, NM(1383), SITE(109466), nullptr, uint32_t(0)); }); (num(t173883) * num(({ const Value t173881 = l_73758; ({ const Value t173882[] = {Value(function(w11965, "", 2, {}, 2)), Value(0.0)}; invoke(t173881, NM(132), SITE(109467), t173882, uint32_t(2)); }); }))); });
for (Walk t173884(l_73758); t173884.next();) { Value e_73762 = t173884.now();
if (((r4_73759 = ({ double t173885 = r4_73759; (t173885 - num(element(e_73762, 1.0))); })) <= 0.0)) {
return element(e_73762, 0.0);
}
}
return ({ Value t173887; t173887 = ({ const Value t173888 = element(l_73758, 0.0); if (t173888.none()) goto L173886; element(t173888, 0.0); }); L173886: t173887; });
}
// function 76375
Value w12078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74315 = c.fn->held_()[0]; const double left_74334 = num(c.fn->held_()[1]); const Value X_74333 = c.fn->held_()[2]; const Value e_74331 = c.fn->held_()[3]; const Value time_74318 = c.fn->held_()[4]; const Value here3_74317 = c.fn->held_()[5];   
Value was_74335 = get(get(K2_74315, NM(186), SITE(111215)), NM(30), SITE(111216));
(void)({ Value t176022 = get(K2_74315, NM(186), SITE(111217)); ({ const double t176021 = (num(was_74335) * num(({ const Value t176020[] = {Value(left_74334), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176020, uint32_t(3)); }))); set(t176022, NM(30), Value(t176021), SITE(111218)); t176021; }); });
(void)({ const Value t176023 = K2_74315; ({ const Value t176024[] = {X_74333, get(e_74331, NM(493), SITE(111219)), ({ Obj* t176025 = object(5); copyInto(t176025, ({ const Value t176026 = K2_74315; ({ const Value t176027[] = {get(e_74331, NM(80), SITE(111220))}; invoke(t176026, NM(631), SITE(111221), t176027, uint32_t(1)); }); })); t176025->put(NM(496), Value(((num(time_74318) - num(get(e_74331, NM(1237), SITE(111222)))) * 11.0))); t176025->put(NM(617), Value(true)); t176025->put(NM(370), Value((-num(get(e_74331, NM(271), SITE(111223)))))); t176025->put(NM(1063), Value(true)); Value{t176025}; })}; invoke(t176023, NM(505), SITE(111224), t176024, uint32_t(3)); }); });
double m3_74336 = ({ Value t176029 = get(K2_74315, NM(116), SITE(111225)); (num(t176029) / num(({ Value t176028 = get(e_74331, NM(493), SITE(111226)); add(t176028, get(K2_74315, NM(587), SITE(111227))); }))); }); Value x_74337 = ({ const Value t176030 = K2_74315; ({ const Value t176031[] = {X_74333, get(e_74331, NM(493), SITE(111228))}; invoke(t176030, NM(592), SITE(111229), t176031, uint32_t(2)); }); }); Value y_74338 = ({ const Value t176032 = K2_74315; ({ const Value t176033[] = {({ const Value t176034 = get(self, NM(4), SITE(111230)); ({ const Value t176035[] = {X_74333}; invoke(t176034, NM(42), SITE(111231), t176035, uint32_t(1)); }); }), get(e_74331, NM(493), SITE(111232))}; invoke(t176032, NM(593), SITE(111233), t176033, uint32_t(2)); }); });
if (less(get(here3_74317, NM(754), SITE(111234)), Value(0.4), 1)) {
{
double s2_74339 = std::fabs(std::sin(((num(time_74318) - num(get(e_74331, NM(1237), SITE(111235)))) * 11.0)));
(void)({ Value t176041 = get(K2_74315, NM(186), SITE(111241)); ({ const Value t176040 = ({ const Value t176036 = K2_74315; ({ const Value t176037[] = {({ const Value t176038 = K2_74315; ({ const Value t176039[] = {get(get(K2_74315, NM(207), SITE(111236)), NM(579), SITE(111237)), get(K2_74315, NM(1225), SITE(111238)), Value(0.5)}; invoke(t176038, NM(556), SITE(111239), t176039, uint32_t(3)); }); }), Value((0.7 * s2_74339))}; invoke(t176036, NM(555), SITE(111240), t176037, uint32_t(2)); }); }); set(t176041, NM(289), t176040, SITE(111242)); t176040; }); });
(void)({ const double t176042 = 0.9; set(get(K2_74315, NM(186), SITE(111243)), NM(290), Value(t176042), SITE(111244)); t176042; });
(void)({ const Value t176043 = get(K2_74315, NM(186), SITE(111245)); invoke(t176043, NM(119), SITE(111246), nullptr, uint32_t(0)); });
for (Walk t176044(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176044.next();) { Value a2_74340 = t176044.now();
{
(void)({ const Value t176045 = get(K2_74315, NM(186), SITE(111247)); ({ const Value t176046[] = {add(x_74337, Value(((num(a2_74340) * 0.25) * m3_74336))), Value((num(y_74338) - (0.05 * m3_74336)))}; invoke(t176045, NM(326), SITE(111248), t176046, uint32_t(2)); }); });
(void)({ const Value t176047 = get(K2_74315, NM(186), SITE(111249)); ({ const Value t176048[] = {add(x_74337, Value(((num(a2_74340) * 0.5) * m3_74336))), Value((num(y_74338) - ((0.1 + (0.22 * s2_74339)) * m3_74336)))}; invoke(t176047, NM(276), SITE(111250), t176048, uint32_t(2)); }); });
}
}
(void)({ const Value t176049 = get(K2_74315, NM(186), SITE(111251)); invoke(t176049, NM(291), SITE(111252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176050 = was_74335; set(get(K2_74315, NM(186), SITE(111253)), NM(30), t176050, SITE(111254)); t176050; });
return undefined;
}
// band7 76838
Value f12120(Value a2_74658, Value b_74659, Value c2_74634, Value R6_74633) { 
(void)({ const Value t176778 = c2_74634; invoke(t176778, NM(119), SITE(111890), nullptr, uint32_t(0)); });
(void)({ const Value t176779 = R6_74633; ({ const Value t176780[] = {a2_74658}; invoke(t176779, NM(452), SITE(111891), t176780, uint32_t(1)); }); });
(void)({ const Value t176781 = R6_74633; ({ const Value t176782[] = {b_74659}; invoke(t176781, NM(158), SITE(111892), t176782, uint32_t(1)); }); });
(void)({ const Value t176783 = c2_74634; invoke(t176783, NM(277), SITE(111893), nullptr, uint32_t(0)); });
return undefined;
}
// piece 79663
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76299 = c[0]; Value R6_76300 = c[1]; Value a2_76301 = c[2]; Value b_76302 = c[3]; Value o0_76303 = c[4]; Value o1_76304 = c[5]; 
const Value t179964 = K2_76299; needObject(t179964); Value c2_76305 = get(t179964, NM(186), SITE(114084)); Value PX_76306 = get(t179964, NM(592), SITE(114085)); Value PY_76307 = get(t179964, NM(593), SITE(114086)); Value world_76308 = get(t179964, NM(500), SITE(114087)); Value XS_76309 = ({ const Value t179965 = K2_76299; ({ const Value t179966[] = {a2_76301, b_76302, get(R6_76300, NM(1414), SITE(114088))}; invoke(t179965, NM(642), SITE(114089), t179966, uint32_t(3)); }); }); double n3_76310 = (num(lengthOf(XS_76309, SITE(114090))) - 1.0);
{ double k_76311 = 0.0;
for (; (k_76311 <= n3_76310); (k_76311 = (k_76311 + 1.0))) {
{
Value X_76312 = element(XS_76309, k_76311); Value z_76313 = ({ double t179969 = G.OURS_289; add(Value(t179969), ({ const Value t179968[] = {X_76312}; call(o0_76303, undefined, t179968, uint32_t(1)); })); });
(void)({ const Value t179970 = c2_76305; const Value t179971 = element(t179970, (truthy(k_76311) ? TX(257) : TX(258))); ({ const Value t179972[] = {({ const Value t179973[] = {X_76312, z_76313}; call(PX_76306, undefined, t179973, uint32_t(2)); }), ({ const Value t179974[] = {({ const Value t179975 = world_76308; ({ const Value t179976[] = {X_76312}; invoke(t179975, NM(42), SITE(114091), t179976, uint32_t(1)); }); }), z_76313}; call(PY_76307, undefined, t179974, uint32_t(2)); })}; call(t179971, t179970, t179972, uint32_t(2)); }); });
}
} }
{ double k_76314 = n3_76310;
for (; (k_76314 >= 0.0); (k_76314 = (k_76314 - 1.0))) {
{
Value X_76315 = element(XS_76309, k_76314); Value z_76316 = ({ double t179979 = G.OURS_289; add(Value(t179979), ({ const Value t179978[] = {X_76315}; call(o1_76304, undefined, t179978, uint32_t(1)); })); });
(void)({ const Value t179980 = c2_76305; ({ const Value t179981[] = {({ const Value t179982[] = {X_76315, z_76316}; call(PX_76306, undefined, t179982, uint32_t(2)); }), ({ const Value t179983[] = {({ const Value t179984 = world_76308; ({ const Value t179985[] = {X_76315}; invoke(t179984, NM(42), SITE(114092), t179985, uint32_t(1)); }); }), z_76316}; call(PY_76307, undefined, t179983, uint32_t(2)); })}; invoke(t179980, NM(276), SITE(114093), t179981, uint32_t(2)); }); });
}
} }
(void)({ const Value t179986 = c2_76305; invoke(t179986, NM(277), SITE(114094), nullptr, uint32_t(0)); });
return undefined;
}
// clear 80927
Value w12442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180326(get(self, NM(302), SITE(114240))); t180326.next();) { const Value t180327 = listOf(t180326.now()); Value k_76493 = element(t180327, 0.0); Value e_76494 = element(t180327, 1.0);
(void)({ const Value t180328 = self; ({ const Value t180329[] = {k_76493, e_76494}; invoke(t180328, NM(1122), SITE(114241), t180329, uint32_t(2)); }); });
}
return undefined;
}
// tan 81501
Value w12474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76738 = c.fn->held_()[0]; const Value H7_76744 = c.fn->held_()[1];  Value q2_76747 = c[0]; 
return Value(((num(({ const Value t180953 = self; ({ const Value t180954[] = {get(i_76738, NM(103), SITE(114686)), q2_76747}; invoke(t180953, NM(81), SITE(114687), t180954, uint32_t(2)); }); })) - num(H7_76744)) / num(q2_76747)));
}
// function 81776
Value w12509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76955 = c[0]; 
return ({ const Value t181238[] = {s2_76955, Value((0.29 + (0.09 * num(({ const Value t181239[] = {s2_76955, Value(9.0)}; call(G.hash_268, undefined, t181239, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2642, undefined, t181238, uint32_t(3)); });
}
// function 87100
Value w12552(const Call& c) { (void)c;   const double l_77243 = num(c.fn->held_()[0]);  Value __77248 = c[0]; Value e_77249 = c[1]; 
return listed({listed({Value(((-l_77243) + (num(e_77249) * 4.0))), Value(3.6)}), listed({Value(((-l_77243) + (num(e_77249) * 4.0))), Value(5.4)})});
}
// function 87308
Value w12569(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77396 = c.fn->held_()[0]; const Value i_77391 = c.fn->held_()[1]; const Value ups_77395 = c.fn->held_()[2];  const Value t182445 = listOf(c[0]); Value a2_77398 = element(t182445, 0.0); Value b_77399 = element(t182445, 1.0); Value e_77400 = c[1]; 
(void)({ const Value t182446 = hill2_77396; ({ const Value t182447[] = {listed({a2_77398, add(b_77399, Value((6.0 * (num(({ const Value t182448[] = {get(i_77391, NM(492), SITE(115520)), add(Value(30.0), e_77400)}; call(G.hash_268, undefined, t182448, uint32_t(2)); })) - 0.5))))})}; invoke(t182446, NM(2), SITE(115521), t182447, uint32_t(1)); }); });
Value n3_77401 = element(ups_77395, add(e_77400, Value(1.0)));
if (truthy(n3_77401)) {
for (Walk t182449(listed({Value(0.33), Value(0.67)})); t182449.next();) { Value u_77402 = t182449.now();
(void)({ const Value t182450 = hill2_77396; ({ const Value t182451[] = {listed({({ const Value t182452[] = {a2_77398, element(n3_77401, 0.0), u_77402}; call(G.mix3_265, undefined, t182452, uint32_t(3)); }), ({ Value t182456 = ({ const Value t182453[] = {b_77399, element(n3_77401, 1.0), u_77402}; call(G.mix3_265, undefined, t182453, uint32_t(3)); }); add(t182456, Value(({ double t182455 = (less(e_77400, Value(3.0), 1) ? 16.0 : 5.0); (t182455 * (num(({ const Value t182454[] = {get(i_77391, NM(492), SITE(115522)), add(Value(50.0), e_77400), Value(double(i32((num(u_77402) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t182454, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t182450, NM(2), SITE(115523), t182451, uint32_t(1)); }); });
}
}
return undefined;
}
// out3 87645
Value w12598(const Call& c) { (void)c;     Value K2_77606 = c[0]; 
return Value((less(get(get(K2_77606, NM(501), SITE(115903)), NM(489), SITE(115904)), Value(0.3), 0) && less(get(get(K2_77606, NM(207), SITE(115905)), NM(630), SITE(115906)), Value((-14.0)), 1)));
}
// X 87676
Value f12610(Value z_77652, Value i_77648, double dir_77649) { 
return ({ Value t183074 = get(i_77648, NM(103), SITE(115950)); add(t183074, Value(((dir_77649 * (num(z_77652) - 50.0)) * 0.22))); });
}
Value w12610(const Call& c) { (void)c; const Value i_77648 = c.fn->held_()[0]; const double dir_77649 = num(c.fn->held_()[1]); return Value(f12610(c[0], i_77648, dir_77649)); }
// jags 88032
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77826 = c[0]; Value k_77827 = c[1]; Value X_77828 = c[2]; Value z_77829 = c[3]; 
return Value(({ double t183634 = (Jmax(0.0, num(({ const Value t183632[] = {sd_77826, add(Value(1664.0), k_77827), Value((num(X_77828) / (num(z_77829) * 0.055)))}; call(G.noise_269, undefined, t183632, uint32_t(3)); }))) * 1.5); (t183634 + (0.5 * num(({ const Value t183633[] = {sd_77826, add(Value(1666.0), k_77827), Value((num(X_77828) / (num(z_77829) * 0.02)))}; call(G.noise_269, undefined, t183633, uint32_t(3)); })))); }));
}
// r4 88139
Value f12673(double q2_77955, Value sd_77933, Box* g_77948, Value n3_77925) { Globals& G = *now_; 
return ({ const Value t183912[] = {sd_77933, Value((1710.0 + q2_77955)), g_77948->v, n3_77925}; call(G.hash_268, undefined, t183912, uint32_t(4)); });
}
// milkbench 88954
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78291 = c[0]; Value q2_78292 = c[1]; Value T6_78293 = c[2]; 
Value P15_78294 = f477(K2_78291, T6_78293, undefined);
(void)({ const Value t184464 = P15_78294; ({ const Value t184465[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t184464, NM(476), SITE(116809), t184465, uint32_t(5)); }); });
(void)({ const Value t184466 = P15_78294; ({ const Value t184467[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78294, NM(190), SITE(116810)), Value(1.2)}; invoke(t184466, NM(210), SITE(116811), t184467, uint32_t(3)); }); });
{ double e_78295 = 0.0;
for (; (e_78295 < 3.0); (e_78295 = (e_78295 + 1.0))) {
{
(void)({ const Value t184469 = P15_78294; ({ const Value t184470[] = {Value(((-1.4) + (e_78295 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t184469, NM(570), SITE(116812), t184470, uint32_t(5)); }); });
(void)({ const Value t184471 = P15_78294; ({ const Value t184472[] = {Value(((-1.27) + (e_78295 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t184471, NM(476), SITE(116813), t184472, uint32_t(5)); }); });
}
} }
(void)({ const Value t184473 = P15_78294; ({ const Value t184474[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t184473, NM(476), SITE(116814), t184474, uint32_t(5)); }); });
(void)({ const Value t184475[] = {P15_78294, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2798, undefined, t184475, uint32_t(7)); });
return undefined;
}
// kerbstones 89049
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78340 = c[0]; Value q2_78341 = c[1]; Value T6_78342 = c[2]; 
Value P15_78343 = f477(K2_78340, T6_78342, undefined);
{ double e_78344 = 0.0;
for (; (e_78344 < 12.0); (e_78344 = (e_78344 + 1.0))) {
{
const Value t184573 = listOf(({ const Value t184570 = T6_78342; ({ const Value t184571[] = {({ Value t184572 = get(q2_78341, NM(103), SITE(116865)); add(t184572, Value(((e_78344 - 5.5) * 3.2))); })}; invoke(t184570, NM(81), SITE(116866), t184571, uint32_t(1)); }); })); Value x_78345 = element(t184573, 0.0); Value y_78346 = element(t184573, 1.0); Value Q6_78347 = f477(K2_78340, ({ Obj* t184574 = object(3); copyInto(t184574, T6_78342); t184574->put(NM(7), x_78345); t184574->put(NM(8), y_78346); Value{t184574}; }), undefined); double h4_78348 = (0.75 + (0.2 * num(({ const Value t184575[] = {get(q2_78341, NM(495), SITE(116867)), Value(e_78344)}; call(G.hash_268, undefined, t184575, uint32_t(2)); }))));
(void)({ const Value t184576 = Q6_78347; ({ const Value t184577[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78348 * 0.8))}), listed({Value((-0.1)), Value(h4_78348)}), listed({Value(0.12), Value((h4_78348 * 0.98))}), listed({Value(0.22), Value((h4_78348 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t184576, NM(562), SITE(116868), t184577, uint32_t(2)); }); });
if (less(get(K2_78340, NM(613), SITE(116869)), Value(0.3), 1)) {
(void)({ const Value t184578 = Q6_78347; ({ const Value t184579[] = {Value((-0.2)), Value((h4_78348 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t184578, NM(476), SITE(116870), t184579, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78343; undefined; });
return undefined;
}
// bikers 89064
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78354 = c[0]; Value q2_78355 = c[1]; Value T6_78356 = c[2]; 
if (truthy(({ const bool t184589 = !truthy(({ const Value t184587[] = {K2_78354}; call(G.out4_2789, undefined, t184587, uint32_t(1)); })); t184589 ? Value(t184589) : ({ const Value t184588[] = {K2_78354}; call(G.snowy3_2791, undefined, t184588, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78357 = f477(K2_78354, T6_78356, undefined);
{ double e_78358 = 0.0;
for (; (e_78358 < 3.0); (e_78358 = (e_78358 + 1.0))) {
{
double a2_78359 = ((-4.0) + (e_78358 * 2.1));
for (Walk t184591(listed({Value((-0.55)), Value(0.55)})); t184591.next();) { Value b_78360 = t184591.now();
(void)({ const Value t184592 = P15_78357; ({ const Value t184593[] = {add(Value(a2_78359), b_78360), Value(0.37), Value(0.36), null}; invoke(t184592, NM(349), SITE(116879), t184593, uint32_t(4)); }); });
}
(void)({ const Value t184594 = P15_78357; ({ const Value t184595[] = {listed({listed({listed({Value((a2_78359 - 0.55)), Value(0.37)}), listed({Value((a2_78359 - 0.15)), Value(0.85)}), listed({Value((a2_78359 + 0.38)), Value(0.85)}), listed({Value(a2_78359), Value(0.4)}), listed({Value((a2_78359 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78359 + 0.55)), Value(0.37)}), listed({Value((a2_78359 + 0.36)), Value(1.02)}), listed({Value((a2_78359 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78359), Value(0.4)}), listed({Value((a2_78359 - 0.22)), Value(1.0)})})}), ({ Value t184596 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t184596, e_78358); }), Value(1.3)}; invoke(t184594, NM(210), SITE(116880), t184595, uint32_t(3)); }); });
(void)({ const Value t184597[] = {K2_78354, q2_78355, Value((a2_78359 + 0.1)), made(SHAPE(1904), {Value(1.0), Value(1.0), ({ Value t184598 = listed({TX(11700), TX(12481), TX(12462)}); element(t184598, e_78358); }), TX(511)}), Value(e_78358)}; call(G.one6_2792, undefined, t184597, uint32_t(5)); });
}
} }
(void)({ const Value t184599[] = {K2_78354, q2_78355, Value(3.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2792, undefined, t184599, uint32_t(5)); });
return undefined;
}
// snowbar 89128
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78393 = c[0]; Value q2_78394 = c[1]; Value T6_78395 = c[2]; 
Value P15_78396 = f477(K2_78393, T6_78395, undefined);
(void)({ const Value t184697 = P15_78396; ({ const Value t184698[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t184697, NM(562), SITE(116955), t184698, uint32_t(2)); }); });
(void)({ const Value t184699 = P15_78396; ({ const Value t184700[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78396, NM(190), SITE(116956)), Value(1.2)}; invoke(t184699, NM(210), SITE(116957), t184700, uint32_t(3)); }); });
(void)({ const Value t184701 = P15_78396; ({ const Value t184702[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t184701, NM(476), SITE(116958), t184702, uint32_t(5)); }); });
if ((less(get(get(K2_78393, NM(501), SITE(116959)), NM(489), SITE(116960)), Value(0.4), 0) && less(get(get(K2_78393, NM(207), SITE(116961)), NM(630), SITE(116962)), Value((-16.0)), 1))) {
{ double e_78397 = 0.0;
for (; (e_78397 < 7.0); (e_78397 = (e_78397 + 1.0))) {
(void)({ const Value t184704[] = {K2_78393, q2_78394, Value(((-5.0) + (e_78397 * 1.6))), made(SHAPE(1916), {Value((truthy(double(i32(e_78397) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t184705 = (num(get(K2_78393, NM(502), SITE(116963))) * 3.0); (t184705 + (e_78397 * 2.0)); })) > 0.7) ? TX(1413) : TX(500)), (truthy(double(i32(e_78397) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; })), Value((truthy(({ const Value t184706[] = {K2_78393}; call(G.snowy3_2791, undefined, t184706, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t184707 = listed({TX(11742), TX(12462), TX(11782)}); element(t184707, Jmod(e_78397, 3.0)); })}), Value(e_78397)}; call(G.one6_2792, undefined, t184704, uint32_t(5)); });
} }
}
{ double e_78398 = 0.0;
for (; (e_78398 <= 8.0); (e_78398 = (e_78398 + 1.0))) {
(void)({ const Value t184709 = P15_78396; ({ const Value t184710[] = {Value(((-4.0) + e_78398)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t184709, NM(133), SITE(116964), t184710, uint32_t(6)); }); });
} }
(void)({ const Value t184711 = P15_78396; ({ const Value t184712[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_1157, Value(0.25), Value(0.5)}; invoke(t184711, NM(572), SITE(116965), t184712, uint32_t(6)); }); });
return undefined;
}
// function 90700
Value w12898(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78997 = c.fn->held_()[0]; const Value i_78998 = c.fn->held_()[1];   
return ({ const Value t186365[] = {K2_78997, i_78998, Value(3.0), Value((num(get(i_78998, NM(493), SITE(117873))) - 3.0)), Value(Jmod(num(get(i_78998, NM(492), SITE(117874))), 71.0)), made(SHAPE(1585), {TX(500), TX(1075), Value((-1.0))})}; call(G.people2_2861, undefined, t186365, uint32_t(6)); });
}
// function 90789
Value w12911(const Call& c) { (void)c;   const Value K2_79060 = c.fn->held_()[0]; const Value i_79061 = c.fn->held_()[1];  Value X_79069 = c[0]; 
return ({ const Value t186611 = get(K2_79060, NM(104), SITE(118050)); ({ const Value t186612[] = {X_79069, Value((num(get(i_79061, NM(493), SITE(118051))) - 2.0))}; invoke(t186611, NM(81), SITE(118052), t186612, uint32_t(2)); }); });
}
// bikers 91003
Value w12948(const Call& c) { (void)c;     Value K2_79256 = c[0]; Value q2_79257 = c[1]; Value T6_79258 = c[2]; 
double n3_79259 = (2.0 + double(i32((num(({ const Value t187102 = T6_79258; ({ const Value t187103[] = {Value(1.0)}; invoke(t187102, NM(61), SITE(118426), t187103, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79260 = 0.0;
for (; (j_79260 < n3_79259); (j_79260 = (j_79260 + 1.0))) {
(void)({ const Value t187105 = K2_79256; ({ const Value t187106[] = {made(SHAPE(520), {TX(259), ({ Value t187107 = get(q2_79257, NM(103), SITE(118427)); add(t187107, Value((j_79260 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187110 = listed({TX(12582), TX(12583), TX(11752), TX(12584)}); element(t187110, double(i32((num(({ const Value t187108 = T6_79258; ({ const Value t187109[] = {Value((10.0 + j_79260))}; invoke(t187108, NM(61), SITE(118428), t187109, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79257, NM(493), SITE(118429)), get(get(K2_79256, NM(500), SITE(118430)), NM(42), SITE(118431))}; invoke(t187105, NM(1596), SITE(118432), t187106, uint32_t(3)); }); });
} }
{ double j_79261 = 0.0;
for (; (j_79261 < Jmin(3.0, n3_79259)); (j_79261 = (j_79261 + 1.0))) {
(void)({ const Value t187112 = K2_79256; ({ const Value t187113[] = {Value(({ double t187114 = (num(get(q2_79257, NM(103), SITE(118433))) - 1.4); (t187114 + (j_79261 * 2.9)); })), Value((num(get(q2_79257, NM(493), SITE(118434))) - 0.6)), ({ Obj* t187115 = object(7); copyInto(t187115, ({ const Value t187116 = K2_79256; ({ const Value t187117[] = {({ Value t187118 = get(q2_79257, NM(495), SITE(118435)); add(t187118, Value(j_79261)); })}; invoke(t187116, NM(631), SITE(118436), t187117, uint32_t(1)); }); })); t187115->put(NM(460), TX(11773)); t187115->put(NM(258), TX(12585)); t187115->put(NM(283), (truthy(double(i32(j_79261) & i32(1.0))) ? TX(12586) : TX(12472))); t187115->put(NM(361), ({ Value t187119 = listed({TX(500), TX(498), TX(500)}); element(t187119, j_79261); })); t187115->put(NM(84), ((j_79261 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t187115->put(NM(370), Value((truthy(double(i32(j_79261) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187115}; })}; invoke(t187112, NM(505), SITE(118437), t187113, uint32_t(3)); }); });
} }
return undefined;
}
// function 91125
Value w12962(const Call& c) { (void)c;     const Value t187422 = listOf(c[0]); Value a2_79360 = element(t187422, 0.0); Value b_79361 = element(t187422, 1.0); 
return listed({add(a2_79360, Value((num(b_79361) * 0.2))), b_79361});
}
// stem 91507
Value w13006(const Call& c) { (void)c;     Value x02_79571 = c[0]; Value y02_79572 = c[1]; Value x12_79573 = c[2]; Value y12_79574 = c[3]; Value w0_79575 = c[4]; Value w1_79576 = c[5]; 
return listed({listed({Value((num(x02_79571) - num(w0_79575))), y02_79572}), listed({Value((num(x12_79573) - num(w1_79576))), y12_79574}), listed({add(x12_79573, w1_79576), y12_79574}), listed({add(x02_79571, w0_79575), y02_79572})});
}
// fireview 94218
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80449 = c[0]; Value i_80450 = c[1]; Value T6_80451 = c[2]; 
Value P15_80452 = ({ const Value t189786[] = {K2_80449, T6_80451, made(SHAPE(963), {({ const Value t189787 = K2_80449; ({ const Value t189788[] = {Value(0.75), get(T6_80451, NM(302), SITE(120022))}; invoke(t189787, NM(34), SITE(120023), t189788, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t189786, uint32_t(3)); });
(void)({ const Value t189789 = P15_80452; ({ const Value t189790[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t189791 = K2_80449; ({ const Value t189792[] = {({ const Value t189793 = K2_80449; ({ const Value t189794[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80449, NM(583), SITE(120024)))))}; invoke(t189793, NM(556), SITE(120025), t189794, uint32_t(3)); }); }), Value(0.8)}; invoke(t189791, NM(584), SITE(120026), t189792, uint32_t(2)); }); }), Value(false)}; invoke(t189789, NM(562), SITE(120027), t189790, uint32_t(3)); }); });
{ double e_80453 = 0.0;
for (; (e_80453 < 12.0); (e_80453 = (e_80453 + 1.0))) {
{
double a2_80454 = ((-52.0) + (e_80453 * 9.4)); double b_80455 = (6.0 - (std::fabs(a2_80454) * 0.26));
if ((std::fabs(a2_80454) > 11.0)) {
(void)({ const Value t189796 = P15_80452; ({ const Value t189797[] = {Value(a2_80454), Value((b_80455 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t189798[] = {get(i_80450, NM(492), SITE(120028)), Value(e_80453)}; call(G.hash_268, undefined, t189798, uint32_t(2)); }))))), TX(537), Value(e_80453)}; invoke(t189796, NM(574), SITE(120029), t189797, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t189799 = P15_80452; ({ const Value t189800[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t189799, NM(571), SITE(120030), t189800, uint32_t(5)); }); });
(void)({ const Value t189801 = P15_80452; ({ const Value t189802[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t189801, NM(476), SITE(120031), t189802, uint32_t(5)); }); });
(void)({ const Value t189803 = P15_80452; ({ const Value t189804[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t189803, NM(476), SITE(120032), t189804, uint32_t(5)); }); });
(void)({ const Value t189805 = P15_80452; ({ const Value t189806[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80450, NM(492), SITE(120033)), made(SHAPE(513), {Value(1.0)})}; invoke(t189805, NM(569), SITE(120034), t189806, uint32_t(10)); }); });
(void)({ const Value t189807 = P15_80452; ({ const Value t189808[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t189809 = P15_80452; ({ const Value t189810[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t189809, NM(565), SITE(120035), t189810, uint32_t(1)); }); })}; invoke(t189807, NM(562), SITE(120036), t189808, uint32_t(2)); }); });
(void)({ const Value t189811 = P15_80452; ({ const Value t189812[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80452, NM(190), SITE(120037)), Value(0.9)}; invoke(t189811, NM(210), SITE(120038), t189812, uint32_t(3)); }); });
return undefined;
}
// footballkids 98322
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82850 = c[0]; Value q2_82851 = c[1]; Value T6_82852 = c[2]; 
double n3_82853 = 5.0; double u_82854 = ({ double t195388 = (num(get(K2_82850, NM(502), SITE(123325))) * 0.32); (t195388 + (num(({ const Value t195386 = T6_82852; ({ const Value t195387[] = {Value(1.0)}; invoke(t195386, NM(61), SITE(123326), t195387, uint32_t(1)); }); })) * 9.0)); }); double bx4_82855 = (6.0 * num(({ const Value t195389[] = {get(q2_82851, NM(495), SITE(123327)), Value(4.0), Value(u_82854)}; call(G.noise_269, undefined, t195389, uint32_t(3)); }))); bool dirt2_82856 = less(get(get(K2_82850, NM(501), SITE(123328)), NM(754), SITE(123329)), Value(0.2), 0);
{ double j_82859 = 0.0;
for (; (j_82859 < n3_82853); (j_82859 = (j_82859 + 1.0))) {
{
Value X_82860 = ({ Value t195395 = ({ Value t195392 = ({ Value t195391 = get(q2_82851, NM(103), SITE(123330)); add(t195391, Value((bx4_82855 * (0.5 + (0.1 * j_82859))))); }); add(t195392, Value(((j_82859 - 2.0) * 2.1))); }); add(t195395, Value((num(({ const Value t195393[] = {({ Value t195394 = get(q2_82851, NM(495), SITE(123331)); add(t195394, Value(j_82859)); }), Value(6.0), Value((u_82854 * 1.6))}; call(G.noise_269, undefined, t195393, uint32_t(3)); })) * 1.6))); }); double dir_82861 = (less(X_82860, add(get(q2_82851, NM(103), SITE(123332)), Value(bx4_82855)), 0) ? 1.0 : (-1.0));
(void)({ const Value t195396 = K2_82850; ({ const Value t195397[] = {X_82860, ({ Value t195398 = get(q2_82851, NM(493), SITE(123333)); add(t195398, Value(((Jmod(j_82859, 3.0) - 1.0) * 0.9))); }), ({ Obj* t195399 = object(4); copyInto(t195399, ({ const Value t195400 = K2_82850; ({ const Value t195401[] = {({ Value t195402 = get(q2_82851, NM(495), SITE(123334)); add(t195402, Value(j_82859)); })}; invoke(t195400, NM(631), SITE(123335), t195401, uint32_t(1)); }); })); t195399->put(NM(152), Value((0.7 + (0.1 * Jmod(j_82859, 2.0))))); t195399->put(NM(370), Value(dir_82861)); t195399->put(NM(496), Value(({ double t195403 = (num(get(K2_82850, NM(502), SITE(123336))) * 8.0); (t195403 + (j_82859 * 2.0)); }))); Value{t195399}; })}; invoke(t195396, NM(505), SITE(123337), t195397, uint32_t(3)); }); });
}
} }
double h4_82857 = (std::fabs(num(({ const Value t195404[] = {get(q2_82851, NM(495), SITE(123338)), Value(8.0), Value((u_82854 * 4.0))}; call(G.noise_269, undefined, t195404, uint32_t(3)); }))) * 1.4); Value P15_82858 = ({ const Value t195405[] = {K2_82850, add(get(q2_82851, NM(103), SITE(123339)), Value(bx4_82855)), get(q2_82851, NM(493), SITE(123340)), get(T6_82852, NM(190), SITE(123341))}; call(G.spot_3091, undefined, t195405, uint32_t(4)); });
(void)({ const Value t195406 = P15_82858; ({ const Value t195407[] = {Value(0.0), Value((0.12 + h4_82857)), Value(0.13), ({ const Value t195408 = T6_82852; ({ const Value t195409[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t195408, NM(204), SITE(123342), t195409, uint32_t(1)); }); }), Value(true)}; invoke(t195406, NM(349), SITE(123343), t195407, uint32_t(5)); }); });
if (dirt2_82856) {
(void)({ const Value t195410 = K2_82850; ({ const Value t195411[] = {add(get(q2_82851, NM(103), SITE(123344)), Value(bx4_82855)), Value(function(w13653, "", 1, {K2_82850, q2_82851}, 2)), get(q2_82851, NM(493), SITE(123345)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t195410, NM(899), SITE(123346), t195411, uint32_t(9)); }); });
}
(void)({ const Value t195412 = P15_82858; ({ const Value t195413[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t195414 = T6_82852; ({ const Value t195415[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t195414, NM(204), SITE(123347), t195415, uint32_t(1)); }); }), Value(1.4)}; invoke(t195412, NM(210), SITE(123348), t195413, uint32_t(3)); }); });
return undefined;
}
// function 98647
Value w13689(const Call& c) { (void)c;   const double k_83071 = num(c.fn->held_()[0]);  Value q2_83077 = c[0]; 
return (({ double t196014 = std::fabs((num(element(q2_83077, 0.0)) - k_83071)); (t196014 < (num(element(q2_83077, 2.0)) * 0.5)); }) ? ({ Value t196013 = element(q2_83077, 1.0); add(t196013, Value(({ double t196012 = ((num(element(q2_83077, 2.0)) * 0.8) * 0.9); (t196012 * std::sqrt((1.0 - Jpow(({ double t196011 = (num(element(q2_83077, 0.0)) - k_83071); (t196011 / num(element(q2_83077, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 98825
Value w13716(const Call& c) { (void)c;   const Value K2_83188 = c.fn->held_()[0]; const Value k_83192 = c.fn->held_()[1]; const Value i_83189 = c.fn->held_()[2];   
{ double j_83193 = 0.0;
for (; (j_83193 < 5.0); (j_83193 = (j_83193 + 1.0))) {
(void)({ const Value t196406 = K2_83188; ({ const Value t196407[] = {k_83192, Value(({ double t196409 = (num(get(i_83189, NM(103), SITE(124019))) - 9.5); (t196409 + ({ double t196408 = j_83193; (t196408 * (equal(k_83192, TX(1685)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83189, NM(493), SITE(124020))) - 1.0)), made(SHAPE(2056), {Value((truthy(double(i32(j_83193) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t196410 = (num(get(K2_83188, NM(502), SITE(124021))) * 0.3); (t196410 + (j_83193 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t196411 = get(K2_83188, NM(502), SITE(124022)); add(t196411, Value(j_83193)); }), Value(double(i32(j_83193) & i32(3.0)))})}; invoke(t196406, NM(1152), SITE(124023), t196407, uint32_t(4)); }); });
} }
return undefined;
}
// camping 98989
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83293 = c[0]; Value i_83294 = c[1]; Value T6_83295 = c[2]; 
if (truthy(({ const Value t196789[] = {K2_83293, i_83294, Value((-14.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196789, uint32_t(4)); }))) {
(void)({ Value t196790 = get(i_83294, NM(103), SITE(124306)); Value t196791 = get(i_83294, NM(493), SITE(124307)); Value t196792 = get(i_83294, NM(492), SITE(124308)); f2992(K2_83293, t196790, t196791, t196792, made(SHAPE(2062), {get(T6_83295, NM(559), SITE(124309)), get(T6_83295, NM(49), SITE(124310))})); });
}
return undefined;
}
// function 100164
Value w13837(const Call& c) { (void)c;   const Value K2_83769 = c.fn->held_()[0]; const Value S44_83766 = c.fn->held_()[1];   
(void)({ const Value t198242 = K2_83769; ({ const Value t198243[] = {add(get(S44_83766, NM(477), SITE(125229)), Value(0.1)), add(get(S44_83766, NM(493), SITE(125230)), Value(0.5)), ({ Obj* t198244 = object(3); copyInto(t198244, ({ const Value t198245 = K2_83769; ({ const Value t198246[] = {Value(double(i32(num(get(S44_83766, NM(495), SITE(125231)))) & i32(1023.0)))}; invoke(t198245, NM(631), SITE(125232), t198246, uint32_t(1)); }); })); t198244->put(NM(8), Value(0.0)); t198244->put(NM(370), Value(1.0)); Value{t198244}; })}; invoke(t198242, NM(505), SITE(125233), t198243, uint32_t(3)); }); });
(void)({ const Value t198247 = K2_83769; ({ const Value t198248[] = {add(get(S44_83766, NM(477), SITE(125234)), Value(1.9)), Value((num(get(S44_83766, NM(493), SITE(125235))) - 0.6)), ({ Obj* t198249 = object(3); copyInto(t198249, ({ const Value t198250 = K2_83769; ({ const Value t198251[] = {Value(double(i32(num(add(get(S44_83766, NM(495), SITE(125236)), Value(5.0)))) & i32(1023.0)))}; invoke(t198250, NM(631), SITE(125237), t198251, uint32_t(1)); }); })); t198249->put(NM(361), TX(498)); t198249->put(NM(370), Value((-1.0))); Value{t198249}; })}; invoke(t198247, NM(505), SITE(125238), t198248, uint32_t(3)); }); });
return undefined;
}
// craft 100226
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83803 = c[0]; 
const Value t198352 = S44_83803; needObject(t198352); Value P15_83804 = get(t198352, NM(876), SITE(125293)); Value mat5_83805 = get(t198352, NM(559), SITE(125294)); Value r4_83806 = get(t198352, NM(61), SITE(125295));
(void)({ const Value t198353[] = {S44_83803, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7675, undefined, t198353, uint32_t(5)); });
(void)({ const Value t198354 = S44_83803; ({ const Value t198355[] = {Value(function(w13848, "", 0, {S44_83803, P15_83804, mat5_83805}, 2))}; invoke(t198354, NM(233), SITE(125296), t198355, uint32_t(1)); }); });
(void)({ const Value t198356[] = {S44_83803, Value(0.5)}; call(G.seller_3152, undefined, t198356, uint32_t(2)); });
(void)({ const Value t198357[] = {S44_83803, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3153, undefined, t198357, uint32_t(2)); });
(void)({ r4_83806; undefined; });
return undefined;
}
// set7 100636
Value w13898(const Call& c) { (void)c;     Value n3_83995 = c[0]; Value f3_83996 = c[1]; 
return ({ const Value t198870 = global(NM(122), SITE(125603)); ({ const Value t198871[] = {made(SHAPE(6), {n3_83995}), Value(function(w13899, "", 2, {f3_83996}, 2))}; invoke(t198870, NM(123), SITE(125604), t198871, uint32_t(2)); }); });
}
// washing 101617
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84308 = c[0]; Value P15_84309 = c[1]; Value a2_84310 = c[2]; Value b_84311 = c[3]; Value h4_84312 = c[4]; Value seed2_84313 = c[5]; Value fill_84314 = c[6]; 
double n3_84315 = Jmax(3.0, double(i32(((num(b_84311) - num(a2_84310)) / 0.8)) | i32(0.0)));
(void)({ const Value t199372 = P15_84309; ({ const Value t199373[] = {listed({listed({listed({a2_84310, Value(0.0)}), listed({a2_84310, h4_84312})}), listed({listed({b_84311, Value(0.0)}), listed({b_84311, h4_84312})}), listed({listed({a2_84310, h4_84312}), listed({Value((num(add(a2_84310, b_84311)) / 2.0)), Value((num(h4_84312) - 0.2))}), listed({b_84311, h4_84312})})})}; invoke(t199372, NM(210), SITE(125803), t199373, uint32_t(1)); }); });
if (less(get(get(K2_84308, NM(501), SITE(125804)), NM(489), SITE(125805)), Value(0.3), 1)) {
return undefined;
}
{ double e_84316 = 0.0;
for (; (e_84316 < n3_84315); (e_84316 = (e_84316 + 1.0))) {
{
Value x_84317 = ({ Value t199376 = add(a2_84310, Value(0.4)); add(t199376, Value((({ double t199375 = ((num(b_84311) - num(a2_84310)) - 0.8); (t199375 * e_84316); }) / n3_84315))); }); double s2_84318 = (0.06 * std::sin(({ double t199377 = (num(get(K2_84308, NM(502), SITE(125806))) * 1.7); (t199377 + e_84316); })));
(void)({ const Value t199378 = P15_84309; ({ const Value t199379[] = {listed({listed({x_84317, Value((num(h4_84312) - 0.12))}), listed({add(x_84317, Value(0.5)), Value((num(h4_84312) - 0.12))}), listed({add(add(x_84317, Value(0.5)), Value(s2_84318)), Value(({ double t199381 = (num(h4_84312) - 0.8); (t199381 - (0.3 * num(({ const Value t199380[] = {seed2_84313, Value(e_84316)}; call(G.hash_268, undefined, t199380, uint32_t(2)); })))); }))}), listed({add(x_84317, Value(s2_84318)), Value(({ double t199383 = (num(h4_84312) - 0.8); (t199383 - (0.3 * num(({ const Value t199382[] = {seed2_84313, Value(e_84316)}; call(G.hash_268, undefined, t199382, uint32_t(2)); })))); }))})}), ({ const Value t199384[] = {({ Value t199386 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t199386, double(i32((num(({ const Value t199385[] = {seed2_84313, Value(e_84316), Value(3.0)}; call(G.hash_268, undefined, t199385, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84314, undefined, t199384, uint32_t(1)); })}; invoke(t199378, NM(562), SITE(125807), t199379, uint32_t(2)); }); });
}
} }
return undefined;
}
// X 105537
Value f14219(double a2_86373, Value K2_86363, Value i_86364, Value d_86367) { 
return ({ const Value t205239 = K2_86363; ({ const Value t205240[] = {({ Value t205241 = get(i_86364, NM(103), SITE(129514)); add(t205241, Value((num(d_86367) * a2_86373))); }), get(i_86364, NM(493), SITE(129515))}; invoke(t205239, NM(592), SITE(129516), t205240, uint32_t(2)); }); });
}
// function 105874
Value w14252(const Call& c) { (void)c;   const Value K2_86608 = c.fn->held_()[0]; const Value i_86609 = c.fn->held_()[1];   
{ double e_86619 = 0.0;
for (; (e_86619 < 10.0); (e_86619 = (e_86619 + 1.0))) {
(void)({ double t206025 = ({ double t206021 = ({ double t206019 = (num(get(i_86609, NM(103), SITE(129948))) - 28.0); (t206019 + (e_86619 * 6.0)); }); (t206021 + (1.6 * std::sin(({ double t206020 = (num(get(K2_86608, NM(502), SITE(129949))) * 0.13); (t206020 + (e_86619 * 2.0)); })))); }); double t206026 = (num(get(i_86609, NM(493), SITE(129950))) - 1.6); Value t206027 = ({ Value t206022 = get(i_86609, NM(492), SITE(129951)); add(t206022, Value(e_86619)); }); double t206028 = ((std::cos(({ double t206023 = (num(get(K2_86608, NM(502), SITE(129952))) * 0.13); (t206023 + (e_86619 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3255(K2_86608, Value(t206025), Value(t206026), t206027, Value(t206028), (truthy(Jmod(e_86619, 3.0)) ? Value(({ double t206024 = (num(get(K2_86608, NM(502), SITE(129953))) * 2.2); (t206024 + e_86619); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206029 = K2_86608; ({ const Value t206030[] = {TX(13054), add(get(i_86609, NM(103), SITE(129954)), Value(33.0)), Value((num(get(i_86609, NM(493), SITE(129955))) - 1.0)), made(SHAPE(2098), {Value((-1.0)), get(K2_86608, NM(502), SITE(129956)), TX(13191)})}; invoke(t206029, NM(1152), SITE(129957), t206030, uint32_t(4)); }); });
(void)({ const Value t206031 = K2_86608; ({ const Value t206032[] = {TX(13054), add(get(i_86609, NM(103), SITE(129958)), Value(35.6)), Value((num(get(i_86609, NM(493), SITE(129959))) - 0.6)), made(SHAPE(2099), {Value(1.0), add(get(K2_86608, NM(502), SITE(129960)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206031, NM(1152), SITE(129961), t206032, uint32_t(4)); }); });
return undefined;
}
// function 106336
Value w14302(const Call& c) { (void)c;   const Value c2_86948 = c.fn->held_()[0]; const Value T6_86943 = c.fn->held_()[1]; const Value K2_86941 = c.fn->held_()[2]; const Value q2_86942 = c.fn->held_()[3];  const Value t207092 = listOf(c[0]); Value a2_86954 = element(t207092, 0.0); Value b_86955 = element(t207092, 1.0); Value k_86956 = element(t207092, 2.0); Value j_86957 = c[1]; 
(void)({ const Value t207093 = c2_86948; invoke(t207093, NM(35), SITE(130616), nullptr, uint32_t(0)); });
(void)({ const Value t207094 = c2_86948; ({ const Value t207095[] = {Value(0.0), Value(({ double t207096 = (-num(b_86955)); (t207096 * num(get(T6_86943, NM(302), SITE(130617)))); }))}; invoke(t207094, NM(187), SITE(130618), t207095, uint32_t(2)); }); });
(void)f14301(a2_86954, b_86955, k_86956, j_86957, K2_86941, q2_86942);
(void)({ const Value t207097 = c2_86948; invoke(t207097, NM(40), SITE(130619), nullptr, uint32_t(0)); });
return undefined;
}
// species 106875
Value w14355(const Call& c) { (void)c;     Value r4_87203 = c[0]; 
return (less(r4_87203, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87203, Value(0.4), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87203, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87203, Value(0.7), 0) ? listed({TX(1980), Value(5.0), Value(9.0)}) : (less(r4_87203, Value(0.8), 0) ? listed({TX(512), Value(4.0), Value(7.0)}) : (less(r4_87203, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2569), Value(1.8), Value(3.6)})))))));
}
// season 107753
Value w14383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87233 = c[0]; Value d_87234 = c[1]; 
double k_87235 = Jround(num(d_87234));
if (equal(({ Value t207559; t207559 = ({ const Value t207560 = get(self, NM(3322), SITE(130871)); if (t207560.none()) goto L207558; get(t207560, NM(152), SITE(130872)); }); L207558: t207559; }), Value(k_87235))) {
return get(get(self, NM(3322), SITE(130873)), NM(117), SITE(130874));
}
Value g_87236 = ({ const Value t207561[] = {d_87234}; call(G.green3_3324, undefined, t207561, uint32_t(1)); }); Value l_87237 = ({ Obj* t207562 = object(1); copyInto(t207562, leaf4_87233); Value{t207562}; });
(void)f14384(TX(2569), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87237, g_87236);
(void)f14384(TX(512), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87237, g_87236);
(void)f14384(TX(2228), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87237, g_87236);
(void)f14384(TX(2167), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(1981), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87237, g_87236);
(void)f14384(TX(2568), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(2014), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87237, g_87236);
if (truthy(get(l_87237, NM(1014), SITE(130875)))) {
(void)({ const Value t207564 = ({ const Value t207563[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87236}; call(G.rgb8_3325, undefined, t207563, uint32_t(3)); }); set(l_87237, NM(1014), t207564, SITE(130876)); t207564; });
}
if (truthy(({ const Value t207566 = ({ const Value t207565 = get(l_87237, NM(3323), SITE(130877)); !truthy(t207565) ? t207565 : Value(less(d_87234, Value(268.0), 1)); }); !truthy(t207566) ? t207566 : Value(less(d_87234, Value(322.0), 0)); }))) {
(void)({ const Value t207568 = ({ const Value t207567[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87237, NM(3323), SITE(130878)), Value(((std::fabs((num(d_87234) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3325, undefined, t207567, uint32_t(3)); }); set(l_87237, NM(3323), t207568, SITE(130879)); t207568; });
}
(void)({ const Value t207569 = made(SHAPE(887), {Value(k_87235), l_87237}); set(self, NM(3322), t207569, SITE(130880)); t207569; });
return l_87237;
}
// grill 107911
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87291 = c[0]; 
const Value t207740 = S44_87291; needObject(t207740); Value P15_87292 = get(t207740, NM(876), SITE(130976)); Value mat5_87293 = get(t207740, NM(559), SITE(130977)); Value K2_87294 = get(t207740, NM(1195), SITE(130978));
(void)({ const Value t207741[] = {S44_87291, Value(0.2), ({ const Value t207742 = S44_87291; ({ const Value t207743[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t207742, NM(1128), SITE(130979), t207743, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7676, undefined, t207741, uint32_t(4)); });
(void)({ const Value t207744[] = {S44_87291, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3361, undefined, t207744, uint32_t(4)); });
(void)({ const Value t207745 = P15_87292; ({ const Value t207746[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t207747[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87293, undefined, t207747, uint32_t(1)); })}; invoke(t207745, NM(476), SITE(130980), t207746, uint32_t(5)); }); });
(void)({ const Value t207748 = S44_87291; ({ const Value t207749[] = {Value(function(w14402, "", 0, {P15_87292, K2_87294, S44_87291, mat5_87293}, 2))}; invoke(t207748, NM(233), SITE(130981), t207749, uint32_t(1)); }); });
(void)f3050(S44_87291, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87291, NM(66), SITE(130982)), Value(0.03), 1)) {
(void)({ const Value t207750[] = {K2_87294, ({ const Value t207751 = P15_87292; ({ const Value t207752[] = {Value(0.0)}; invoke(t207751, NM(477), SITE(130983), t207752, uint32_t(1)); }); }), ({ const Value t207753 = P15_87292; ({ const Value t207754[] = {Value(1.3)}; invoke(t207753, NM(560), SITE(130984), t207754, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87291, NM(302), SITE(130985))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t207755 = (0.3 * num(get(S44_87291, NM(66), SITE(130986)))); (t207755 * num(get(S44_87291, NM(143), SITE(130987)))); }))}; call(G.glow3_3175, undefined, t207750, uint32_t(6)); });
}
(void)({ const Value t207756[] = {S44_87291, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3359, undefined, t207756, uint32_t(2)); });
(void)({ const Value t207757 = S44_87291; ({ const Value t207758[] = {Value(0.2), Value(2.0)}; invoke(t207757, NM(1664), SITE(130988), t207758, uint32_t(2)); }); });
return undefined;
}
// function 108130
Value w14435(const Call& c) { (void)c;     const Value t208040 = listOf(c[0]); Value k_87390 = element(t208040, 0.0); Value f3_87391 = element(t208040, 1.0); 
return listed({k_87390, Value(function(w14436, "", 1, {f3_87391}, 2))});
}
// steep 108315
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value X_87533 = c[0]; Value z_87534 = c[1]; Value base11_87535 = c[2]; Value k_87536 = c[3]; Value sd_87537 = c[4]; 
Value n3_87538 = ({ const Value t208382[] = {sd_87537, k_87536, X_87533, Value(((num(z_87534) * 0.42) + 230.0)), Value(((num(z_87534) * 0.15) + 70.0)), Value(((num(z_87534) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208382, uint32_t(6)); }); double off3_87539 = Jmax(0.0, (num(z_87534) - 38.0)); double s2_87540 = std::tanh(((num(({ const Value t208383[] = {sd_87537, Value(610.0), Value((num(X_87533) / 3000.0))}; call(G.noise_269, undefined, t208383, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87541 = ({ const Value t208384[] = {sd_87537, add(k_87536, Value(100.0)), X_87533, Value(((num(z_87534) * 0.3) + 700.0))}; call(G.ridge5_3390, undefined, t208384, uint32_t(4)); });
if (less(z_87534, Value(60.0), 0)) {
return add(base11_87535, Value(((off3_87539 * 0.1) * s2_87540)));
}
Value near15_87542 = ({ Value t208386 = add(base11_87535, Value(((s2_87540 > 0.0) ? (((Jmin(off3_87539, 1300.0) * 0.28) * s2_87540) * (0.75 + (0.6 * num(n3_87538)))) : ((Jmax(((-off3_87539) * 0.34), (-170.0)) * (-s2_87540)) + ((Jmax(0.0, (off3_87539 - 700.0)) * 0.2) * num(({ const Value t208385[] = {Value((-s2_87540)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t208385, uint32_t(3)); }))))))); add(t208386, Value(((off3_87539 * 0.03) * num(n3_87538)))); });
return ({ const Value t208387[] = {near15_87542, ({ Value t208390 = ({ Value t208389 = ({ Value t208388 = add(base11_87535, Value(260.0)); add(t208388, Value((less(z_87534, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t208389, Value(((700.0 * num(r4_87541)) * num(r4_87541)))); }); add(t208390, Value((260.0 * num(n3_87538)))); }), ({ const Value t208391[] = {Value(std::log(num(z_87534))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t208391, uint32_t(3)); })}; call(G.mix3_265, undefined, t208387, uint32_t(3)); });
}
// deep2 108321
Value w14468(const Call& c) { (void)c;     Value d_87543 = c[0]; Value z_87544 = c[1]; 
return Value(((-num(d_87543)) - (Jmin(num(z_87544), 6000.0) * 0.07)));
}
// clouds 108327
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value X_87548 = c[0]; Value z_87549 = c[1]; Value base11_87550 = c[2]; Value k_87551 = c[3]; Value sd_87552 = c[4]; 
Value n3_87553 = ({ const Value t208404[] = {sd_87552, k_87551, X_87548, Value(((num(z_87549) * 0.42) + 230.0)), Value(((num(z_87549) * 0.15) + 70.0)), Value(((num(z_87549) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208404, uint32_t(6)); }); double off3_87554 = Jmax(0.0, (num(z_87549) - 38.0)); Value open11_87555 = ({ const Value t208405[] = {z_87549, Value(function(w14471, "", 1, {sd_87552, X_87548}, 2))}; call(G.softly_3395, undefined, t208405, uint32_t(2)); }); Value r4_87556 = ({ const Value t208406[] = {sd_87552, add(k_87551, Value(100.0)), X_87548, Value(((num(z_87549) * 0.28) + 700.0))}; call(G.ridge5_3390, undefined, t208406, uint32_t(4)); });
if (less(z_87549, Value(60.0), 0)) {
return Value((num(base11_87550) - ((off3_87554 * 0.5) * num(open11_87555))));
}
Value hill2_87557 = ({ Value t208407 = add(base11_87550, Value(((Jmin(off3_87554, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87553)))))); add(t208407, Value((Jmax(0.0, (num(z_87549) - 2200.0)) * 0.02))); }); double cape2_87558 = (num(({ const Value t208408[] = {sd_87552, add(k_87551, Value(200.0)), Value((num(X_87548) / ((num(z_87549) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t208408, uint32_t(3)); })) - 0.06); Value out10_87559 = (less(z_87549, Value(2000.0), 0) ? Value(({ Value t208410 = ({ const Value t208409[] = {Value(20.0), z_87549}; call(G.deep2_3394, undefined, t208409, uint32_t(2)); }); Jmax(num(t208410), (num(base11_87550) - (off3_87554 * (0.62 + (0.35 * num(n3_87553)))))); })) : ((cape2_87558 > 0.0) ? Value(({ double t208411 = ((1.0 - std::exp(((-cape2_87558) * 4.2))) * (less(z_87549, Value(20000.0), 1) ? 900.0 : 620.0)); (t208411 * (0.55 + (0.6 * num(r4_87556)))); })) : ({ const Value t208412[] = {Value(25.0), z_87549}; call(G.deep2_3394, undefined, t208412, uint32_t(2)); })));
return ({ const Value t208413[] = {hill2_87557, out10_87559, open11_87555}; call(G.mix3_265, undefined, t208413, uint32_t(3)); });
}
// walk2 109197
Value w14519(const Call& c) { (void)c;     Value K2_87655 = c[0]; Value x_87656 = c[1]; Value z_87657 = c[2]; Value seed2_87658 = c[3]; Value dir_87659 = c[4]; Value u_87660 = c[5]; Value t208531 = c[6]; if (t208531.undef()) t208531 = Value(object()); Value o_87661 = t208531; 
return ({ const Value t208532 = K2_87655; ({ const Value t208533[] = {add(x_87656, Value((num(dir_87659) * num(u_87660)))), z_87657, ({ Obj* t208534 = object(4); copyInto(t208534, ({ const Value t208535 = K2_87655; ({ const Value t208536[] = {seed2_87658}; invoke(t208535, NM(631), SITE(131435), t208536, uint32_t(1)); }); })); t208534->put(NM(370), dir_87659); t208534->put(NM(496), Value((num(add(Value((num(get(K2_87655, NM(502), SITE(131436))) * 1.15)), seed2_87658)) * 4.6))); copyInto(t208534, o_87661); Value{t208534}; })}; invoke(t208532, NM(505), SITE(131437), t208533, uint32_t(3)); }); });
}
// function 110765
Value w14638(const Call& c) { (void)c;   const Value K2_88536 = c.fn->held_()[0]; const Value q2_88537 = c.fn->held_()[1];  Value X_88540 = c[0]; 
return ({ const Value t211211 = get(K2_88536, NM(104), SITE(132984)); ({ const Value t211212[] = {X_88540, get(q2_88537, NM(493), SITE(132985))}; invoke(t211211, NM(81), SITE(132986), t211212, uint32_t(2)); }); });
}
// function 112705
Value w14778(const Call& c) { (void)c;     Value x_89416 = c[0]; 
return listed({x_89416, Value(3.2)});
}
// ring7 112780
Value f14788(double k_89493, Value c2_89466, Value at19_89476, Value sd_89474, Value i_89464, double zn_89473, double zf_89472) { 
(void)({ const Value t214036 = c2_89466; invoke(t214036, NM(119), SITE(134678), nullptr, uint32_t(0)); });
{ double e_89494 = 0.0;
for (; (e_89494 <= 48.0); (e_89494 = (e_89494 + 1.0))) {
(void)({ const Value t214038 = c2_89466; const Value t214039 = element(t214038, (truthy(e_89494) ? TX(257) : TX(258))); ({ Arr* t214040 = array(1); spread(t214040, ({ Arr* t214041 = array(1); spread(t214041, f14787(k_89493, e_89494, sd_89474, i_89464, zn_89473, zf_89472)); const Value t214041r = call(at19_89476, undefined, t214041->a, uint32_t(t214041->n)); keep(t214041); t214041r; })); const Value t214040r = call(t214039, t214038, t214040->a, uint32_t(t214040->n)); keep(t214040); t214040r; }); });
} }
(void)({ const Value t214042 = c2_89466; invoke(t214042, NM(277), SITE(134679), nullptr, uint32_t(0)); });
return undefined;
}
// tubers 113397
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89930 = c[0]; Value q2_89931 = c[1]; Value T6_89932 = c[2]; 
Value f3_89933 = get(T6_89932, NM(204), SITE(135411)); const Value t215433 = listOf(({ const Value t215432[] = {K2_89930, T6_89932, Value(0.5), Value(30.0)}; call(G.pace3_3527, undefined, t215432, uint32_t(4)); })); Value u_89934 = element(t215433, 0.0); Value a2_89935 = element(t215433, 1.0);
(void)({ const Value t215434[] = {K2_89930, a2_89935, Value(function(w14854, "", 0, {q2_89931, u_89934, K2_89930, T6_89932, f3_89933}, 2))}; call(G.faded2_3528, undefined, t215434, uint32_t(3)); });
return undefined;
}
// key 114060
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90288 = c[0]; Value k_90289 = c[1]; Value X_90290 = c[2]; Value z_90291 = c[3]; Value share9_90292 = c[4]; 
return Value((num(({ Value t216408 = ({ const Value t216406[] = {sd_90288, add(k_90289, Value(200.0)), Value((num(X_90290) / ((num(z_90291) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t216406, uint32_t(3)); }); add(t216408, Value((0.35 * num(({ const Value t216407[] = {sd_90288, add(k_90289, Value(240.0)), Value((num(X_90290) / ((num(z_90291) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t216407, uint32_t(3)); }))))); })) - num(share9_90292)));
}
// species 114590
Value w14961(const Call& c) { (void)c;     Value r4_90353 = c[0]; 
return (less(r4_90353, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90353, Value(0.62), 0) ? listed({TX(2241), Value(3.4), Value(6.0)}) : (less(r4_90353, Value(0.84), 0) ? listed({TX(2247), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 115043
Value w14999(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90431 = c.fn->held_()[0];  Value __90432 = c[0]; Value i_90433 = c[1]; 
return ({ const Value t216555[] = {q2_90431, i_90433}; call(G.rest_3591, undefined, t216555, uint32_t(2)); });
}
// mixc4 115397
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90553 = c[0]; Value b_90554 = c[1]; Value t_90555 = c[2]; 
return listed({({ const Value t216740[] = {element(a2_90553, 0.0), element(b_90554, 0.0), t_90555}; call(G.mix3_265, undefined, t216740, uint32_t(3)); }), ({ const Value t216741[] = {element(a2_90553, 1.0), element(b_90554, 1.0), t_90555}; call(G.mix3_265, undefined, t216741, uint32_t(3)); }), ({ const Value t216742[] = {element(a2_90553, 2.0), element(b_90554, 2.0), t_90555}; call(G.mix3_265, undefined, t216742, uint32_t(3)); })});
}
// r4 115610
Value f15048(double i_90657, Value sd_90655) { Globals& G = *now_; 
return ({ const Value t216932[] = {sd_90655, Value(61.0), Value(i_90657)}; call(G.hash_268, undefined, t216932, uint32_t(3)); });
}
// frontOf 116121
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91036 = c[0]; Value r4_91037 = c[1]; 
return ({ const Value t217685 = element(G.FRONT2_3661, ch2_91036); !truthy(t217685) ? t217685 : made(SHAPE(2143), {Value(Jround(num(({ const Value t217682 = G.TALL8_3662; const Value t217683 = element(t217682, ch2_91036); ({ const Value t217684[] = {r4_91037}; call(t217683, t217682, t217684, uint32_t(1)); }); })))), Value(5.0)}); });
}
// crates 116244
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91088 = c[0]; Value w_91089 = c[1]; Value h4_91090 = c[2]; Value sd_91091 = c[3]; 
{ double i_91092 = 0.0;
for (; (i_91092 < 5.0); (i_91092 = (i_91092 + 1.0))) {
{
double x_91093 = ({ double t217864 = ((-1.4) + (Jmod(i_91092, 3.0) * 0.95)); (t217864 + ((i_91092 > 2.0) ? 0.45 : 0.0)); }); double y_91094 = ((i_91092 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t217865 = B14_91088; ({ const Value t217866[] = {Value(x_91093), Value(y_91094), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t217865, NM(476), SITE(136740), t217866, uint32_t(5)); }); });
{ double k_91095 = 0.0;
for (; (k_91095 < 4.0); (k_91095 = (k_91095 + 1.0))) {
(void)({ const Value t217868 = B14_91088; ({ const Value t217869[] = {Value(((x_91093 + 0.14) + (k_91095 * 0.2))), Value((y_91094 + 0.52)), Value(0.12), ({ const Value t217870[] = {B14_91088, ({ Value t217871 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t217871, double(i32(num(add(Value(i_91092), sd_91091))) & i32(3.0))); }), Value(0.8)}; call(G.dim3_3650, undefined, t217870, uint32_t(3)); })}; invoke(t217868, NM(349), SITE(136741), t217869, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// cloth2 116290
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91124 = c[0]; Value w_91125 = c[1]; 
const Value t217927 = E2_91124; needObject(t217927); Value K2_91126 = get(t217927, NM(1195), SITE(136773)); Value P15_91127 = get(t217927, NM(876), SITE(136774)); Value t_91128 = get(t217927, NM(174), SITE(136775)); Value C7_91129 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91130 = 0.0;
for (; ({ double t217929 = i_91130; (t217929 < ((num(w_91125) / 0.75) - 1.0)); }); (i_91130 = (i_91130 + 1.0))) {
{
double x_91131 = ({ double t217930 = (((-num(w_91125)) / 2.0) + 0.5); (t217930 + (i_91130 * 0.75)); }); double s2_91132 = (0.06 * std::sin(({ double t217931 = (num(t_91128) * 1.1); (t217931 + (i_91130 * 0.8)); }))); double h4_91133 = (0.7 + (0.5 * num(({ const Value t217932[] = {Value(i_91130), Value(5.0)}; call(G.hash_268, undefined, t217932, uint32_t(2)); })))); double y_91134 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91131) / num(w_91125)), 2.0))));
(void)({ const Value t217933 = P15_91127; ({ const Value t217934[] = {listed({listed({Value(x_91131), Value(y_91134)}), listed({Value((x_91131 + 0.56)), Value(y_91134)}), listed({Value(((x_91131 + 0.54) + s2_91132)), Value((y_91134 - h4_91133))}), listed({Value(((x_91131 + 0.02) + s2_91132)), Value((y_91134 - h4_91133))})}), ({ const Value t217935 = E2_91124; ({ const Value t217936[] = {element(C7_91129, ((Jmod(num(({ double t217938 = (i_91130 * 3.0); add(Value(t217938), get(E2_91124, NM(495), SITE(136777))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t217937 = (i_91130 * 3.0); add(Value(t217937), get(E2_91124, NM(495), SITE(136776))); }))), 5.0)))}; invoke(t217935, NM(178), SITE(136778), t217936, uint32_t(1)); }); }), Value(true)}; invoke(t217933, NM(562), SITE(136779), t217934, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 118386
Value w15248(const Call& c) { (void)c;      
return undefined;
}
// pumps 118973
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91573 = c[0]; Value w_91574 = c[1]; Value h4_91575 = c[2]; Value sd_91576 = c[3]; 
(void)({ const Value t218854[] = {B14_91573, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218854, uint32_t(3)); });
(void)({ const Value t218855 = B14_91573; ({ const Value t218856[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t218857 = B14_91573; ({ const Value t218858[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t218857, NM(220), SITE(137423), t218858, uint32_t(3)); }); }), Value(0.7)}; invoke(t218855, NM(476), SITE(137424), t218856, uint32_t(6)); }); });
for (Walk t218859(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t218859.next();) { Value x_91577 = t218859.now();
{
(void)({ const Value t218860 = B14_91573; ({ const Value t218861[] = {listed({listed({Value((num(x_91577) - 1.2)), Value(1.5)}), listed({Value((num(x_91577) - 1.2)), Value(2.6)}), listed({Value((num(x_91577) - 1.2)), Value(3.4), x_91577, Value(3.4)}), listed({add(x_91577, Value(1.2)), Value(3.4), add(x_91577, Value(1.2)), Value(2.6)}), listed({add(x_91577, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t218860, NM(562), SITE(137425), t218861, uint32_t(3)); }); });
(void)({ const Value t218862 = B14_91573; ({ const Value t218863[] = {x_91577, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t218862, NM(349), SITE(137426), t218863, uint32_t(5)); }); });
(void)({ const Value t218864 = B14_91573; ({ const Value t218865[] = {x_91577, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t218864, NM(349), SITE(137427), t218865, uint32_t(4)); }); });
(void)({ const Value t218866 = B14_91573; ({ const Value t218867[] = {listed({listed({x_91577, Value(3.4)}), listed({x_91577, Value(4.3)}), listed({add(x_91577, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t218866, NM(49), SITE(137428), t218867, uint32_t(3)); }); });
}
}
for (Walk t218868(listed({Value((-1.7)), Value(1.7)})); t218868.next();) { Value x_91578 = t218868.now();
(void)({ const Value t218869 = B14_91573; ({ const Value t218870[] = {listed({listed({x_91578, Value(1.5)}), listed({x_91578, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t218869, NM(49), SITE(137429), t218870, uint32_t(3)); }); });
}
(void)({ const Value t218871 = B14_91573; ({ const Value t218872[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218871, NM(39), SITE(137430), t218872, uint32_t(5)); }); });
(void)({ const Value t218873[] = {B14_91573, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218873, uint32_t(4)); });
(void)({ const Value t218874[] = {B14_91573, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218874, uint32_t(2)); });
(void)({ sd_91576; undefined; });
return undefined;
}
// function 123766
Value w15604(const Call& c) { (void)c;   const Value X_93329 = c.fn->held_()[0]; const Value q2_93330 = c.fn->held_()[1]; const Value k_93331 = c.fn->held_()[2];  Value K3_93332 = c[0]; 
return ({ const Value t222831 = ({ const Value t222830 = K3_93332; Value t222829 = get(t222830, NM(1765), SITE(139593)); if (!truthy(t222829)) { t222829 = Value(array()); set(t222830, NM(1765), t222829, SITE(139594)); } t222829; }); ({ const Value t222832[] = {listed({X_93329, q2_93330, k_93331})}; invoke(t222831, NM(2), SITE(139595), t222832, uint32_t(1)); }); });
}
// function 125535
Value w15695(const Call& c) { (void)c;   const double w_94025 = num(c.fn->held_()[0]);  Value __94028 = c[0]; Value e_94029 = c[1]; 
return listed({listed({Value((((-w_94025) / 2.0) + ((num(e_94029) * w_94025) / 5.0))), Value(0.4)}), listed({Value((((-w_94025) / 2.0) + ((num(e_94029) * w_94025) / 5.0))), Value(3.8)})});
}
// function 127237
Value w15868(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95122 = c.fn->held_()[0]; const Value b_95123 = c.fn->held_()[1];  Value __95124 = c[0]; Value e_95125 = c[1]; 
return listed({listed({({ const Value t227831[] = {a2_95122, b_95123, Value((num(add(e_95125, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227831, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t227832[] = {a2_95122, b_95123, Value((num(add(e_95125, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227832, uint32_t(3)); }), Value(2.0)})});
}
// e 130819
Value f16103(Value v_96148, double r5_96149) { 
return listed({Value((num(element(v_96148, 0.0)) * (1.0 + (0.003 * r5_96149)))), element(v_96148, 1.0)});
}
// front5 131836
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value w_96801 = c[0]; Value X_96802 = c[1]; 
for (Walk t230372(({ const Value t230373[] = {w_96801, X_96802}; call(G.near10_4342, undefined, t230373, uint32_t(2)); })); t230372.next();) { Value t_96803 = t230372.now();
{
double e_96804 = ({ double t230374 = (num(X_96802) - num(get(t_96803, NM(103), SITE(143908)))); Jmin(t230374, (num(get(t_96803, NM(101), SITE(143909))) - num(X_96802))); });
if (((e_96804 < 0.0) && (e_96804 >= ((-G.RUN3_4334) - 0.01)))) {
return Value(e_96804);
}
}
}
return null;
}
// mast 132903
Value w16256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97049 = c[0]; Value d_97050 = c[1]; Value t230813 = c[2]; if (t230813.undef()) t230813 = Value(10.4); Value h4_97051 = t230813; Value o_97052 = c[3]; 
(void)({ const Value t230814 = self; ({ const Value t230815[] = {X_97049, d_97050}; invoke(t230814, NM(81), SITE(144163), t230815, uint32_t(2)); }); });
(void)({ const Value t230816 = self; ({ const Value t230817[] = {Value((num(X_97049) - 0.11)), add(X_97049, Value(0.11)), Value((num(d_97050) - 0.11)), add(d_97050, Value(0.11)), Value(0.0), h4_97051, get(G.C2_4379, NM(1847), SITE(144164))}; invoke(t230816, NM(476), SITE(144165), t230817, uint32_t(7)); }); });
(void)({ const Value t230818 = self; ({ const Value t230819[] = {Value((num(X_97049) - 0.9)), add(X_97049, Value(0.9)), Value((num(d_97050) - 0.55)), Value((num(d_97050) - 0.2)), Value((num(h4_97051) - 0.2)), add(h4_97051, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230818, NM(476), SITE(144166), t230819, uint32_t(7)); }); });
(void)({ const Value t230820 = self; ({ const Value t230821[] = {X_97049, Value((num(d_97050) - 0.6)), h4_97051, o_97052}; invoke(t230820, NM(133), SITE(144167), t230821, uint32_t(4)); }); });
return undefined;
}
// line10 133458
Value f16313(Value X_97494, Value Y_97495, double d_97496, double y02_97497, double y12_97498, double sag_97499, double w_97500, Value c2_97501, Value K2_97463) { 
double m3_97502 = (num(add(X_97494, Y_97495)) / 2.0); double y_97503 = (((y02_97497 + y12_97498) / 2.0) - sag_97499);
(void)({ const Value t231687 = K2_97463; ({ const Value t231688[] = {X_97494, Value(y02_97497), Value(d_97496), Value(m3_97502), Value(y_97503), Value(d_97496), Value(w_97500), c2_97501}; invoke(t231687, NM(146), SITE(144549), t231688, uint32_t(8)); }); });
(void)({ const Value t231689 = K2_97463; ({ const Value t231690[] = {Value(m3_97502), Value(y_97503), Value(d_97496), Y_97495, Value(y12_97498), Value(d_97496), Value(w_97500), c2_97501}; invoke(t231689, NM(146), SITE(144550), t231690, uint32_t(8)); }); });
return undefined;
}
// rope 133515
Value w16324(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value lime_97467 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5]; const Value bam_97468 = c.fn->held_()[6];  Value A3_97554 = c[0]; Value B14_97555 = c[1]; 
return f16309(A3_97554, B14_97555, 4.2, Value(function(w16325, "", 3, {K2_97463, lime_97467, bam_97468}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// sheet3 135564
Value w16428(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98044 = ({ const Value t233328 = global(NM(5), SITE(145419)); ({ const Value t233329[] = {TX(19)}; invoke(t233328, NM(41), SITE(145420), t233329, uint32_t(1)); }); });
(void)({ const double t233331 = ({ const double t233330 = G.CELL16_4466; set(k_98044, NM(42), Value(t233330), SITE(145421)); t233330; }); set(k_98044, NM(29), Value(t233331), SITE(145422)); t233331; });
return ({ const Value t233332 = k_98044; ({ const Value t233333[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233332, NM(43), SITE(145423), t233333, uint32_t(2)); }); });
}
// at19 135753
Value f16455(Value d_98190, double f3_98191, Value bay4_98182, Value cut3_98181, Value side8_98164, Value sc_98139, Value s2_98166, Value out10_98140, Box* p_98180) { Globals& G = *now_; 
if ((less(bay4_98182, Value(0.0), 1) && less(d_98190, add(bay4_98182, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98181, null) && less(d_98190, Value(0.9), 1)) && less(d_98190, add(({ const Value t233744[] = {cut3_98181}; call(G.wing3_4343, undefined, t233744, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98164, Value(0.0), 0) && less(d_98190, Value(1.4), 1)) && less(d_98190, Value(4.5), 0)) && less(({ const Value t233745 = sc_98139; ({ const Value t233746[] = {s2_98166}; invoke(t233745, NM(621), SITE(145701), t233746, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t233747 = p_98180->v; if (!truthy(t233747)) { t233747 = ({ const Value t233748 = sc_98139; ({ const Value t233749[] = {s2_98166, out10_98140}; invoke(t233748, NM(178), SITE(145702), t233749, uint32_t(2)); }); }); p_98180->v = t233747; } t233747; });
if ((less(side8_98164, Value(0.0), 1) && less(get(p_98180->v, NM(1785), SITE(145703)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98192 = add(s2_98166, Value(f3_98191)); Value h4_98193 = f16453(p_98180->v, side8_98164, d_98190, sc_98139);
if ((less(side8_98164, Value(0.0), 0) && !equal(({ const Value t233750 = sc_98139; ({ const Value t233751[] = {X_98192, add(add(Value(30.0), get(p_98180->v, NM(1784), SITE(145704))), d_98190), h4_98193}; invoke(t233750, NM(1592), SITE(145705), t233751, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98194 = ({ const Value t233752[] = {p_98180->v, Value((num(side8_98164) * num(add((less(side8_98164, Value(0.0), 0) ? get(p_98180->v, NM(1784), SITE(145706)) : get(p_98180->v, NM(1785), SITE(145707))), d_98190))))}; call(G.lay3_4147, undefined, t233752, uint32_t(2)); });
return listed({({ Value t233754 = ({ Value t233753 = get(p_98180->v, NM(7), SITE(145708)); add(t233753, element(o_98194, 0.0)); }); add(t233754, Value((num(get(p_98180->v, NM(126), SITE(145709))) * f3_98191))); }), Value(((num(h4_98193) - num(get(out10_98140, NM(8), SITE(145710)))) - 0.03)), Value(({ Value t233756 = ({ Value t233755 = get(p_98180->v, NM(493), SITE(145711)); add(t233755, element(o_98194, 1.0)); }); (num(t233756) - (num(get(p_98180->v, NM(186), SITE(145712))) * f3_98191)); })), d_98190});
}
// function 136104
Value w16523(const Call& c) { (void)c;     Value f3_98512 = c[0]; 
return add(get(f3_98512, NM(1788), SITE(146053)), Value(0.8));
}
// function 136550
Value w16637(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99147 = c[0]; 
return add(({ const Value t235090[] = {f3_99147}; call(o_99139, undefined, t235090, uint32_t(1)); }), Value(0.7));
}
// function 136650
Value w16679(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0];  Value f3_99332 = c[0]; 
return Value((num(({ const Value t235289[] = {f3_99332}; call(o_99320, undefined, t235289, uint32_t(1)); })) - 3.4));
}
// japan 140547
Value w16872(const Call& c) { (void)c;     Value R6_100097 = c[0]; 
return (truthy(get(R6_100097, NM(1758), SITE(147849))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// constructor 140781
Value w16896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236836 = c[0]; if (t236836.undef()) t236836 = Value(3000.0); Value n3_100142 = t236836; 
(void)({ const Value t236838 = ({ const Value t236837[] = {Value((num(n3_100142) * 28.0))}; construct(global(NM(1905), SITE(147903)), t236837, uint32_t(1)); }); set(self, NM(129), t236838, SITE(147904)); t236838; });
(void)({ const Value t236840 = ({ const Value t236839[] = {get(self, NM(129), SITE(147905))}; construct(global(NM(205), SITE(147906)), t236839, uint32_t(1)); }); set(self, NM(116), t236840, SITE(147907)); t236840; });
(void)({ const Value t236842 = ({ const Value t236841[] = {get(self, NM(129), SITE(147908))}; construct(global(NM(77), SITE(147909)), t236841, uint32_t(1)); }); set(self, NM(125), t236842, SITE(147910)); t236842; });
(void)({ const double t236843 = 0.0; set(self, NM(126), Value(t236843), SITE(147911)); t236843; });
return self;
}
// function 141535
Value w17001(const Call& c) { (void)c;     Value i_100774 = c[0]; 
return Value(equal(get(i_100774, NM(83), SITE(149273)), TX(616)));
}
// function 142135
Value w17108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101265 = c.fn->held_()[0];  Value i_101270 = c[0]; 
return Value(((equal(get(i_101270, NM(83), SITE(149939)), TX(54)) || (equal(get(i_101270, NM(83), SITE(149940)), TX(55)) && ({ Value t239257 = get(i_101270, NM(492), SITE(149941)); !equal(t239257, ({ 0.0; undefined; })); }))) && ({ double t239258 = std::fabs((num(s2_101265) - num(get(i_101270, NM(103), SITE(149942))))); less(Value(t239258), add(get(G.STOP_1480, NM(123), SITE(149943)), Value(40.0)), 0); })));
}
// S44 142185
Value f17127(double h0_101339, double h1_101340, Value col_101341, double off3_101342, double off1_101343, Value L5_101271, Value A3_101336, Value B14_101337, Value C7_101280, Value at19_101272, Value o_101313, Value side8_101292, Box* gb_101308, Value g_101306, Box* ga_101307, Value to2_101309) { if (missing(off3_101342)) off3_101342 = 0.0; if (missing(off1_101343)) off1_101343 = off3_101342; 
return ({ const Value t239421 = L5_101271; ({ const Value t239422[] = {f17124(A3_101336, off3_101342, Value(h0_101339), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, off3_101342, Value(h0_101339), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, off1_101343, Value(h1_101340), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(A3_101336, off1_101343, Value(h1_101340), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), col_101341, Value(3.0)}; invoke(t239421, NM(1749), SITE(150077), t239422, uint32_t(6)); }); });
}
// tall 142358
Value w17153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101563 = c[0]; Value z_101564 = c[1]; Value h4_101565 = c[2]; Value r4_101566 = c[3]; Value r22_101567 = c[4]; 
Value w_101568 = get(self, NM(4), SITE(150347)); const Value t239716 = listOf(({ const Value t239714 = w_101568; ({ const Value t239715[] = {X_101563}; invoke(t239714, NM(684), SITE(150348), t239715, uint32_t(1)); }); })); Value a2_101569 = element(t239716, 0.0); Value b_101570 = element(t239716, 1.0); Value t_101571 = element(t239716, 2.0); Value R6_101572 = ({ Value t239717 = get(get(self, NM(104), SITE(150349)), NM(646), SITE(150350)); element(t239717, (less(r22_101567, t_101571, 0) ? b_101570 : a2_101569)); });
Value u_101573 = ({ const Value t239718[] = {Value(({ double t239720 = (0.5 + (0.62 * num(({ const Value t239719[] = {get(w_101568, NM(492), SITE(150351)), Value(1760.0), Value((num(X_101563) / 52.0)), Value((num(z_101564) / 40.0))}; call(G.noise2_270, undefined, t239719, uint32_t(4)); })))); (t239720 + (0.55 * (num(r4_101566) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t239718, uint32_t(3)); });
{ double e_101574 = 0.0;
for (; (e_101574 < 5.0); (e_101574 = (e_101574 + 1.0))) {
{
Value q2_101575 = ({ const Value t239722 = R6_101572; ({ const Value t239723[] = {u_101573, Value(0.0), h4_101565}; invoke(t239722, NM(1105), SITE(150352), t239723, uint32_t(3)); }); });
if (truthy(({ const Value t239726 = q2_101575; !truthy(t239726) ? t239726 : Value(!truthy(({ const Value t239724 = G.LOWS_4244; ({ const Value t239725[] = {element(q2_101575, 0.0)}; invoke(t239724, NM(84), SITE(150353), t239725, uint32_t(1)); }); }))); }))) {
return q2_101575;
}
(void)(u_101573 = Value(({ Value t239728 = ({ const Value t239727[] = {get(w_101568, NM(492), SITE(150354)), Value((1761.0 + e_101574)), Value(Jround((num(X_101563) * 8.0))), Value(double(i32(num(z_101564)) | i32(0.0)))}; call(G.hash_268, undefined, t239727, uint32_t(4)); }); (num(t239728) * ((e_101574 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// crowned 142369
Value w17154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101576 = c[0]; Value z_101577 = c[1]; Value side8_101578 = c[2]; Value half6_101579 = c[3]; Value out10_101580 = c[4]; 
if (truthy(({ const Value t239729 = get(self, NM(606), SITE(150355)); truthy(t239729) ? t239729 : get(get(self, NM(4), SITE(150356)), NM(482), SITE(150357)); }))) {
return Value(0.0);
}
Value w_101581 = get(self, NM(4), SITE(150358)); Value M7_101582 = construct(global(NM(679), SITE(150359)), nullptr, uint32_t(0)); Value tops2_101583 = Value(function(w17155, "tops2", 3, {M7_101582, out10_101580, side8_101578, w_101581, self}, 2));
double most2_101584 = 0.0;
for (Walk t239730(listed({Value((num(X_101576) - num(half6_101579))), X_101576, add(X_101576, half6_101579)})); t239730.next();) { Value x_101594 = t239730.now();
{
Value D11_101595 = ({ const Value t239731 = self; ({ const Value t239732[] = {Value(std::floor((num(x_101594) / G.PIECE_4679)))}; invoke(t239731, NM(3477), SITE(150360), t239732, uint32_t(1)); }); }); Value p_101596 = ({ const Value t239733 = self; ({ const Value t239734[] = {x_101594, out10_101580}; invoke(t239733, NM(178), SITE(150361), t239734, uint32_t(2)); }); }); double a2_101597 = (std::floor((num(x_101594) / 10.0)) * 10.0); double u_101598 = ((num(x_101594) - a2_101597) / 10.0); double d0_101599 = ({ double t239735 = (num(z_101577) - num((less(side8_101578, Value(0.0), 0) ? add(Value(30.0), get(p_101596, NM(1784), SITE(150362))) : Value(35.6)))); Jmax(t239735, num(add(half6_101579, Value(3.0)))); });
for (Walk t239736(listed({Value(d0_101599), Value((d0_101599 + 10.0))})); t239736.next();) { Value d_101600 = t239736.now();
{
double j_101601 = 0.0;
while ((({ double t239737 = j_101601; (t239737 < (num(lengthOf(D11_101595, SITE(150363))) - 2.0)); }) && less(element(D11_101595, (j_101601 + 1.0)), d_101600, 0))) {
(j_101601 = (j_101601 + 1.0));
}
Value v_101602 = ({ const Value t239738[] = {Value(({ double t239740 = (num(d_101600) - num(element(D11_101595, j_101601))); (t239740 / ({ Value t239739 = element(D11_101595, (j_101601 + 1.0)); (num(t239739) - num(element(D11_101595, j_101601))); })); }))}; call(G.clamp4_264, undefined, t239738, uint32_t(1)); }); Value A3_101603 = ({ const Value t239741[] = {Value(a2_101597), Value(j_101601), D11_101595}; call(tops2_101583, undefined, t239741, uint32_t(3)); }); Value B14_101604 = ({ const Value t239742[] = {Value(a2_101597), Value((j_101601 + 1.0)), D11_101595}; call(tops2_101583, undefined, t239742, uint32_t(3)); }); Value C7_101605 = ({ const Value t239743[] = {Value((a2_101597 + 10.0)), Value(j_101601), D11_101595}; call(tops2_101583, undefined, t239743, uint32_t(3)); }); Value E2_101606 = ({ const Value t239744[] = {Value((a2_101597 + 10.0)), Value((j_101601 + 1.0)), D11_101595}; call(tops2_101583, undefined, t239744, uint32_t(3)); });
(void)(most2_101584 = ({ double t239748 = most2_101584; Jmax(t239748, num(({ const Value t239745[] = {({ const Value t239746[] = {A3_101603, B14_101604, v_101602}; call(G.mix3_265, undefined, t239746, uint32_t(3)); }), ({ const Value t239747[] = {C7_101605, E2_101606, v_101602}; call(G.mix3_265, undefined, t239747, uint32_t(3)); }), Value(u_101598)}; call(G.mix3_265, undefined, t239745, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101584);
}
// show 143386
Value w17267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102351 = c[0]; 
(void)({ const Value t241516 = get(self, NM(167), SITE(152385)); set(q2_102351, NM(792), t241516, SITE(152386)); t241516; });
(void)({ const Value t241517 = self; ({ const Value t241518[] = {q2_102351}; invoke(t241517, NM(1570), SITE(152387), t241518, uint32_t(1)); }); });
(void)({ const Value t241521 = ({ const Value t241519 = get(self, NM(1434), SITE(152388)); ({ const Value t241520[] = {get(q2_102351, NM(2516), SITE(152389))}; invoke(t241519, NM(75), SITE(152390), t241520, uint32_t(1)); }); }); set(q2_102351, NM(140), t241521, SITE(152391)); t241521; });
(void)({ const double t241522 = 0.0; set(self, NM(2967), Value(t241522), SITE(152392)); t241522; });
if (truthy(get(self, NM(3536), SITE(152393)))) {
{
(void)({ const bool t241523 = false; set(self, NM(3536), Value(t241523), SITE(152394)); t241523; });
(void)({ const bool t241524 = true; set(self, NM(3526), Value(t241524), SITE(152395)); t241524; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152396)), 0.0))) {
{
(void)({ const Value t241525 = q2_102351; put(get(self, NM(152), SITE(152397)), Value(0.0), t241525); t241525; });
(void)({ const double t241526 = 1.0; set(self, NM(174), Value(t241526), SITE(152398)); t241526; });
}
} else {
{
(void)({ const Value t241527 = q2_102351; put(get(self, NM(152), SITE(152399)), Value(1.0), t241527); t241527; });
(void)({ const double t241528 = 0.0; set(self, NM(174), Value(t241528), SITE(152400)); t241528; });
}
}
(void)({ const double t241529 = 0.0; set(self, NM(1236), Value(t241529), SITE(152401)); t241529; });
return undefined;
}
// function 148137
Value w17641(const Call& c) { (void)c;   const double X_104240 = num(c.fn->held_()[0]);  Value i_104241 = c[0]; 
return Value(((X_104240 > (num(get(i_104241, NM(103), SITE(156431))) - 4.0)) && less(Value(X_104240), add(get(i_104241, NM(101), SITE(156432)), Value(4.0)), 0)));
}
// look 148752
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104430 = c[0]; Value cock_104431 = c[1]; Value hood_104432 = c[2]; Value back6_104433 = c[3]; Value off3_104434 = c[4]; Value up6_104435 = c[5]; 
Value W9_104436 = get(st6_104430, NM(1563), SITE(156703));
if (!truthy(W9_104436)) {
return null;
}
Value e_104437 = (truthy(({ const Value t246599 = cock_104431; truthy(t246599) ? t246599 : hood_104432; })) ? listed({off3_104434, up6_104435, Value((-num(back6_104433)))}) : listed({Value(0.0), up6_104435, Value((-num(back6_104433)))})); Value q2_104438 = Value(object());
Value J4_104439 = ({ const Value t246600 = W9_104436; ({ const Value t246601[] = {(truthy(cock_104431) ? TX(13995) : (truthy(hood_104432) ? TX(2591) : TX(756))), e_104437, q2_104438}; invoke(t246600, NM(256), SITE(156704), t246601, uint32_t(3)); }); });
if (!truthy(J4_104439)) {
return null;
}
if (truthy(({ const Value t246602 = cock_104431; !truthy(t246602) ? t246602 : Value(equal(get(get(W9_104436, NM(186), SITE(156705)), NM(83), SITE(156706)), TX(772))); }))) {
(void)(J4_104439 = ({ const Value t246603 = W9_104436; ({ const Value t246604[] = {J4_104439, e_104437, Value(({ Value t246605 = get(get(W9_104436, NM(767), SITE(156707)), NM(321), SITE(156708)); (num(t246605) - num(get(get(W9_104436, NM(186), SITE(156709)), NM(148), SITE(156710)))); }))}; invoke(t246603, NM(3628), SITE(156711), t246604, uint32_t(3)); }); }));
}
Value a2_104440 = get(({ const Value t246606 = get(self, NM(1556), SITE(156712)); ({ const Value t246607[] = {get(st6_104430, NM(103), SITE(156713)), Value(object())}; invoke(t246606, NM(81), SITE(156714), t246607, uint32_t(2)); }); }), NM(60), SITE(156715)); double c2_104441 = std::cos(num(a2_104440)); double s2_104442 = std::sin(num(a2_104440)); Value E2_104443 = get(self, NM(287), SITE(156716));
(void)({ const Value t246608 = E2_104443; const Value t246609 = Value(0.0); const Value t246610 = element(t246608, t246609); const Value t246611 = add(t246610, Value(({ double t246612 = (c2_104441 * num(get(J4_104439, NM(61), SITE(156717)))); (t246612 + (s2_104442 * num(get(J4_104439, NM(116), SITE(156718))))); }))); put(t246608, t246609, t246611); t246611; });
(void)({ const Value t246613 = E2_104443; const Value t246614 = Value(1.0); const Value t246615 = element(t246613, t246614); const Value t246616 = add(t246615, get(J4_104439, NM(125), SITE(156719))); put(t246613, t246614, t246616); t246616; });
(void)({ const Value t246617 = E2_104443; const Value t246618 = Value(2.0); const Value t246619 = element(t246617, t246618); const Value t246620 = add(t246619, Value(({ double t246621 = (s2_104442 * num(get(J4_104439, NM(61), SITE(156720)))); (t246621 - (c2_104441 * num(get(J4_104439, NM(116), SITE(156721))))); }))); put(t246617, t246618, t246620); t246620; });
return J4_104439;
}
// function 149024
Value w17705(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4876(self, st6_104478);
}
// lit8 150697
Value f17864(double v_105690, Value L5_105662) { 
return ({ const Value t250016 = ({ const Value t250014 = L5_105662; ({ const Value t250015[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t250014, NM(193), SITE(159821), t250015, uint32_t(1)); }); }); ({ const Value t250017[] = {Value(function(w17865, "", 1, {Value(v_105690), L5_105662}, 2))}; invoke(t250016, NM(16), SITE(159822), t250017, uint32_t(1)); }); });
}
// hot 151383
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value o_105924 = c[0]; Value u_105925 = c[1]; 
(void)({ const Value t250366[] = {o_105924, Value(G.STAND2_5034), Value((-7.0)), Value((-4.0)), TX(961), TX(961)}; call(G.pose3_5050, undefined, t250366, uint32_t(6)); });
(void)({ const Value t250367 = o_105924; const Value t250368 = Value(9.0); const Value t250369 = element(t250367, t250368); const Value t250370 = add(t250369, Value(0.14)); put(t250367, t250368, t250370); t250370; });
(void)({ const Value t250371 = o_105924; const Value t250372 = Value(10.0); const Value t250373 = element(t250371, t250372); const Value t250374 = add(t250373, Value((0.1 * std::sin(((num(u_105925) * G.TAU63_5010) * 3.2))))); put(t250371, t250372, t250374); t250374; });
return undefined;
}
// turn5 151956
Value w17948(const Call& c) { (void)c;     Value to2_106035 = c[0]; Value t250699 = c[1]; if (t250699.undef()) t250699 = Value(0.45); Value d_106036 = t250699; 
return made(SHAPE(2452), {TX(143), to2_106035, d_106036});
}
// place 152105
Value w17967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106083 = c[0]; Value y_106084 = c[1]; 
Value g_106085 = get(self, NM(3449), SITE(160427)); double a2_106086 = ({ Value t250876 = get(g_106085, NM(244), SITE(160428)); (num(t250876) * (1.0 - num(get(self, NM(381), SITE(160429))))); });
if (!truthy(a2_106086)) {
{
(void)({ const Value t250877 = x_106083; set(self, NM(185), t250877, SITE(160430)); t250877; });
(void)({ const Value t250878 = y_106084; set(self, NM(865), t250878, SITE(160431)); t250878; });
return undefined;
}
}
double C1_106087 = std::cos(a2_106086); double S110_106088 = std::sin(a2_106086);
(void)({ const double t250880 = ({ double t250879 = (num(x_106083) * C1_106087); (t250879 - ((num(y_106084) - num(get(g_106085, NM(61), SITE(160432)))) * S110_106088)); }); set(self, NM(185), Value(t250880), SITE(160433)); t250880; });
(void)({ const Value t250883 = ({ Value t250882 = ({ Value t250881 = get(g_106085, NM(61), SITE(160434)); add(t250881, Value(((num(y_106084) - num(get(g_106085, NM(61), SITE(160435)))) * C1_106087))); }); add(t250882, Value((num(x_106083) * S110_106088))); }); set(self, NM(865), t250883, SITE(160436)); t250883; });
return undefined;
}
// scaleOf 154523
Value w18117(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107386 = c[0]; 
return Value((({ double t254704 = (num(get(box11_107386, NM(4), SITE(163711))) * 1.08); Jmin(t254704, ({ Value t254703 = get(box11_107386, NM(140), SITE(163712)); (num(t254703) * (1.35 - ({ double t254702 = (1.35 - (0.86 * (truthy(({ const Value t254699[] = {box11_107386}; call(G.upright3_4966, undefined, t254699, uint32_t(1)); })) ? 1.0 : G.ZOOM_5106))); (t254702 * num(({ const Value t254700[] = {Value(((({ Value t254701 = get(box11_107386, NM(4), SITE(163713)); (num(t254701) / num(get(box11_107386, NM(140), SITE(163714)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_5103, undefined, t254700, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// mine3 155678
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value id_107918 = c[0]; Value k_107919 = c[1]; 
return ({ const Value t256562 = ({ const Value t256558 = ({ const Value t256557 = ({ const Value t256554 = k_107919; ({ const Value t256555[] = {({ const Value t256556[] = {id_107918}; call(G.pre_5141, undefined, t256556, uint32_t(1)); })}; invoke(t256554, NM(201), SITE(165630), t256555, uint32_t(1)); }); }); !truthy(t256557) ? t256557 : Value(!equal(k_107919, G.G18_5136)); }); !truthy(t256558) ? t256558 : Value(!equal(k_107919, G.HI_5137)); }); !truthy(t256562) ? t256562 : ({ const Value t256561 = id_107918; truthy(t256561) ? t256561 : Value(!truthy(({ const Value t256559 = regex(TX(14128), ""); ({ const Value t256560[] = {k_107919}; invoke(t256559, NM(72), SITE(165631), t256560, uint32_t(1)); }); }))); }); });
}
// wetShare 156201
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value v_108109 = c[0]; Value h4_108110 = c[1]; 
double mm_108111 = Jmin(60.0, num(h4_108110)); double vf_108112 = (22.2 * Jpow((Jmax(mm_108111, 0.3) / 7.0), (-0.259))); double swim2_108113 = ({ Value t257236 = ({ const Value t257234[] = {Value(mm_108111), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t257234, uint32_t(3)); }); (num(t257236) * num(({ const Value t257235[] = {v_108109, Value((0.66 * vf_108112)), Value((1.21 * vf_108112))}; call(G.ease_267, undefined, t257235, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108111)) * Jmin(num(v_108109), 36.0)) / 36.0)) * (1.0 - ({ double t257238 = (0.09 * num(({ const Value t257237[] = {Value(mm_108111), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t257237, uint32_t(3)); }))); (t257238 * Jmin(1.0, (num(v_108109) / 14.0))); }))) * (1.0 - (0.9 * swim2_108113))));
}
// num5 156680
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108184 = c[0]; Value i_108185 = c[1]; Value lo_108186 = c[2]; Value hi_108187 = c[3]; Value t257353 = c[4]; if (t257353.undef()) t257353 = Value(1.0); Value k_108188 = t257353; 
return ({ const Value t257354[] = {Value((num(({ const Value t257355 = element(a2_108184, i_108185); truthy(t257355) ? t257355 : Value(0.0); })) / num(k_108188))), lo_108186, hi_108187}; call(G.clamp4_264, undefined, t257354, uint32_t(3)); });
}
// say 156713
Value w18343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108196 = c[0]; Value t257385 = c[1]; if (t257385.undef()) t257385 = Value(array()); Value l_108197 = t257385; 
if (truthy(get(self, NM(450), SITE(166447)))) {
(void)({ const Value t257386 = get(self, NM(153), SITE(166448)); ({ const Value t257387[] = {({ Arr* t257388 = array(3); t257388->push(kind3_108196); t257388->push(get(self, NM(80), SITE(166449))); spread(t257388, l_108197); Value{t257388}; })}; invoke(t257386, NM(2343), SITE(166450), t257387, uint32_t(1)); }); });
}
return undefined;
}
// push 157080
Value w18373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257875 = c[0]; if (t257875.undef()) t257875 = Value(0.0); Value dv3_108324 = t257875; Value t257876 = c[1]; if (t257876.undef()) t257876 = Value(0.0); Value dy_108325 = t257876; 
(void)({ const Value t257877 = self; const Value t257879 = get(t257877, NM(2995), SITE(166921)); const Value t257880 = add(t257879, dv3_108324); set(t257877, NM(2995), t257880, SITE(166922)); t257880; });
(void)({ const Value t257882 = ({ const Value t257881[] = {add(get(self, NM(850), SITE(166923)), dy_108325), Value((-9.0)), Value(9.0)}; call(G.clamp24_5225, undefined, t257881, uint32_t(3)); }); set(self, NM(850), t257882, SITE(166924)); t257882; });
(void)({ const double t257885 = ({ Value t257884 = get(self, NM(2207), SITE(166925)); Jmax(num(t257884), num(({ const Value t257883[] = {Value((std::fabs(num(dy_108325)) / 4.0))}; call(G.clamp24_5225, undefined, t257883, uint32_t(1)); }))); }); set(self, NM(2207), Value(t257885), SITE(166926)); t257885; });
return undefined;
}
// seek 158300
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_108836 = c[0]; 
const Value t259303 = get(self, NM(60), SITE(168337)); needObject(t259303); Value line10_108837 = get(t259303, NM(49), SITE(168338)); Value esc4_108838 = get(t259303, NM(3945), SITE(168339)); Value n3_108839 = get(self, NM(1392), SITE(168340)); Value place9_108842 = (truthy(n3_108839) ? get(n3_108839, NM(1136), SITE(168341)) : Value(G.FAILED_5293));
if (truthy(({ const Value t259304 = get(self, NM(2818), SITE(168342)); truthy(t259304) ? t259304 : Value(equal(place9_108842, Value(G.FAILED_5293))); }))) {
return ({ Value t259312 = f18481((truthy(({ Value t259309; t259309 = ({ const Value t259310 = n3_108839; if (t259310.none()) goto L259308; get(t259310, NM(3955), SITE(168345)); }); L259308: t259309; })) ? G.BARRED_5295 : ({ const Value t259307 = ({ const Value t259306 = get(self, NM(2818), SITE(168343)); truthy(t259306) ? t259306 : ({ Value t259305 = G.OVER5_5294; element(t259305, get(n3_108839, NM(3954), SITE(168344))); }); }); truthy(t259307) ? t259307 : TX(14311); }))); add(t259312, ({ const Value t259311[] = {TX(14312), TX(14313), f18480(TX(272), TX(14314), undefined)}; call(line10_108837, undefined, t259311, uint32_t(3)); })); });
}
if (equal(place9_108842, Value(G.VISITED_5290))) {
return ({ Value t259314 = f18481(glue({get(self, NM(425), SITE(168346)), TX(14315)})); add(t259314, ({ const Value t259313[] = {TX(14312), get(self, NM(425), SITE(168347)), glue({TX(14316), f18480(TX(3058), TX(14317), undefined), f18480(TX(14302), TX(5139), Value(1.0)), TX(2848)})}; call(line10_108837, undefined, t259313, uint32_t(3)); })); });
}
if (equal(place9_108842, Value(G.KNOCKING_5291))) {
return ({ Value t259316 = f18481((truthy(get(self, NM(3944), SITE(168349))) ? glue({TX(5144), get(self, NM(425), SITE(168348)), TX(14318)}) : TX(14319))); add(t259316, ({ const Value t259315[] = {TX(14312), get(self, NM(425), SITE(168350)), f18480(TX(272), TX(14320), undefined)}; call(line10_108837, undefined, t259315, uint32_t(3)); })); });
}
if (equal(get(self, NM(2526), SITE(168351)), TX(14299))) {
return ({ Value t259320 = (truthy(get(n3_108839, NM(1371), SITE(168353))) ? ({ Value t259318 = ({ const Value t259317[] = {TX(14312), TX(14321), glue({TX(14322), get(n3_108839, NM(1371), SITE(168352)), TX(6835)})}; call(line10_108837, undefined, t259317, uint32_t(3)); }); add(t259318, f18481(TX(14323))); }) : f18481(TX(14324))); add(t259320, ({ const Value t259319[] = {TX(14325), TX(14326), glue({TX(14327)})}; call(line10_108837, undefined, t259319, uint32_t(3)); })); });
}
if (truthy(get(n3_108839, NM(3955), SITE(168354)))) {
return f18481(G.BARRED_5295);
}
double more8_108843 = (num(lengthOf(get(self, NM(659), SITE(168355)), SITE(168356))) - num(most2_108836));
return (truthy(lengthOf(get(self, NM(659), SITE(168361)), SITE(168362))) ? ({ Value t259327 = ({ const Value t259325 = ({ const Value t259323 = ({ const Value t259321 = get(self, NM(659), SITE(168357)); ({ const Value t259322[] = {Value(0.0), most2_108836}; invoke(t259321, NM(74), SITE(168358), t259322, uint32_t(2)); }); }); ({ const Value t259324[] = {Value(function(w18482, "", 2, {line10_108837, esc4_108838}, 2))}; invoke(t259323, NM(16), SITE(168359), t259324, uint32_t(1)); }); }); ({ const Value t259326[] = {TX(2)}; invoke(t259325, NM(17), SITE(168360), t259326, uint32_t(1)); }); }); add(t259327, (((more8_108843 > 0.0) && less(most2_108836, Value(5.0), 0)) ? f18481(glue({TX(14328), Value(more8_108843), TX(14329)})) : TX(2))); }) : f18481(TX(14330)));
}
// field 158311
Value w18483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259331 = get(self, NM(60), SITE(168363)); needObject(t259331); Value line10_108850 = get(t259331, NM(49), SITE(168364)); Value esc4_108851 = get(t259331, NM(3945), SITE(168365));
return (truthy(({ const Value t259343 = ({ const Value t259335 = regex(TX(14339), ""); ({ const Value t259336[] = {({ const Value t259337 = get(self, NM(60), SITE(168368)); invoke(t259337, NM(3947), SITE(168369), nullptr, uint32_t(0)); })}; invoke(t259335, NM(72), SITE(168370), t259336, uint32_t(1)); }); }); !truthy(t259343) ? t259343 : Value(!truthy(({ const Value t259338 = listed({Value(G.VISITED_5290), Value(G.KNOCKING_5291), Value(G.TOGETHER_5292)}); ({ const Value t259339[] = {({ Value t259341; t259341 = ({ const Value t259342 = get(self, NM(1392), SITE(168371)); if (t259342.none()) goto L259340; get(t259342, NM(1136), SITE(168372)); }); L259340: t259341; })}; invoke(t259338, NM(443), SITE(168373), t259339, uint32_t(1)); }); }))); })) ? ({ const Value t259332[] = {TX(14336), TX(14337), glue({TX(14338), ({ const Value t259333[] = {({ const Value t259334 = get(self, NM(60), SITE(168366)); invoke(t259334, NM(3947), SITE(168367), nullptr, uint32_t(0)); })}; call(esc4_108851, undefined, t259333, uint32_t(1)); }), TX(5097)})}; call(line10_108850, undefined, t259332, uint32_t(3)); }) : TX(2));
}
// hand 158370
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108889 = c[0]; 
const Value t259446 = get(self, NM(60), SITE(168521)); needObject(t259446); Value S44_108890 = get(t259446, NM(846), SITE(168522)); Value venue2_108891 = get(t259446, NM(3844), SITE(168523)); double his2_108892 = (num(({ const Value t259447 = n3_108889; ({ const Value t259448[] = {TX(14369)}; invoke(t259447, NM(2028), SITE(168524), t259448, uint32_t(1)); }); })) / 1000.0); Value late3_108893 = (truthy(({ const Value t259451 = get(self, NM(255), SITE(168527)); !truthy(t259451) ? t259451 : Value(!looseEqual(get(n3_108889, NM(2027), SITE(168528)), null)); })) ? ({ const Value t259449[] = {({ const Value t259450 = get(self, NM(60), SITE(168525)); invoke(t259450, NM(2021), SITE(168526), nullptr, uint32_t(0)); }), Value(his2_108892)}; call(G.headStart_5300, undefined, t259449, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_108894 = get(({ Value t259453 = G.DIST2_24; element(t259453, ({ const Value t259452 = get(venue2_108891, NM(382), SITE(168529)); !t259452.none() ? t259452 : get(S44_108890, NM(57), SITE(168530)); })); }), NM(302), SITE(168531)); Value w_108895 = ({ const Value t259454 = self; ({ const Value t259455[] = {n3_108889}; invoke(t259454, NM(554), SITE(168532), t259455, uint32_t(1)); }); }); Value q2_108896 = ({ const Value t259456 = self; invoke(t259456, NM(488), SITE(168533), nullptr, uint32_t(0)); }); Value race2_108897 = (equal(get(w_108895, NM(83), SITE(168537)), TX(3355)) ? glue({TX(14370), get(w_108895, NM(1830), SITE(168534)), TX(14371), get(w_108895, NM(2166), SITE(168535)), TX(14372), get(w_108895, NM(702), SITE(168536))}) : TX(2)); Value text2_108898 = glue({TX(14373), get(w_108895, NM(83), SITE(168538)), TX(14374), get(venue2_108891, NM(80), SITE(168539)), TX(14375), get(q2_108896, NM(140), SITE(168540)), TX(14376), get(q2_108896, NM(4), SITE(168541)), race2_108897}); Value all6_108899 = ({ const Value t259457 = listed({get(S44_108890, NM(1894), SITE(168542)), finish2_108894, late3_108893, text2_108898}); ({ const Value t259458[] = {TX(254)}; invoke(t259457, NM(17), SITE(168543), t259458, uint32_t(1)); }); });
if (truthy(({ const bool t259461 = !equal(all6_108899, get(self, NM(2319), SITE(168544))); !t259461 ? Value(t259461) : ({ const Value t259459 = n3_108889; ({ const Value t259460[] = {Value(!!truthy(get(S44_108890, NM(1894), SITE(168545)))), finish2_108894, element(late3_108893, 0.0), element(late3_108893, 1.0), text2_108898}; invoke(t259459, NM(76), SITE(168546), t259460, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t259462 = all6_108899; set(self, NM(2319), t259462, SITE(168547)); t259462; });
if (!equal(race2_108897, get(self, NM(2494), SITE(168548)))) {
{
(void)({ const Value t259463 = race2_108897; set(self, NM(2494), t259463, SITE(168549)); t259463; });
(void)({ const Value t259464 = get(self, NM(695), SITE(168550)); invoke(t259464, NM(3873), SITE(168551), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// constructor 158520
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_108946 = c[0]; Value t259584 = c[1]; if (t259584.undef()) t259584 = Value(object()); const Value t259585 = t259584; needObject(t259585); Value t259586 = get(t259585, NM(1384), SITE(168751)); if (t259586.undef()) t259586 = get(global(NM(14), SITE(168752)), NM(1384), SITE(168753)); Value random_108947 = t259586; Value t259587 = get(t259585, NM(2089), SITE(168754)); if (t259587.undef()) t259587 = null; Value log_108948 = t259587; 
(void)({ const Value t259588 = host5_108946; set(self, NM(140), t259588, SITE(168755)); t259588; });
(void)({ const Value t259589 = random_108947; set(self, NM(1383), t259589, SITE(168756)); t259589; });
(void)({ const Value t259590 = log_108948; set(self, NM(2089), t259590, SITE(168757)); t259590; });
(void)({ const Value t259591 = Value(array()); set(self, NM(3979), t259591, SITE(168758)); t259591; });
(void)({ const Value t259592 = Value(object()); set(self, NM(1625), t259592, SITE(168759)); t259592; });
(void)({ const Value t259593 = construct(global(NM(679), SITE(168760)), nullptr, uint32_t(0)); set(self, NM(3247), t259593, SITE(168761)); t259593; });
(void)({ const Value t259594 = Value(object()); set(self, NM(1512), t259594, SITE(168762)); t259594; });
(void)({ const double t259595 = 0.7; set(self, NM(2539), Value(t259595), SITE(168763)); t259595; });
(void)({ const double t259596 = 0.6; set(self, NM(3980), Value(t259596), SITE(168764)); t259596; });
(void)({ const double t259597 = 0.5; set(self, NM(110), Value(t259597), SITE(168765)); t259597; });
(void)({ const Value t259598 = TX(3560); set(self, NM(1221), t259598, SITE(168766)); t259598; });
(void)({ const double t259599 = 0.0; set(self, NM(3981), Value(t259599), SITE(168767)); t259599; });
(void)({ const double t259600 = 0.0; set(self, NM(1137), Value(t259600), SITE(168768)); t259600; });
(void)({ const double t259601 = 402.0; set(self, NM(1852), Value(t259601), SITE(168769)); t259601; });
(void)({ const double t259602 = 0.0; set(self, NM(956), Value(t259602), SITE(168770)); t259602; });
(void)({ const double t259603 = 0.0; set(self, NM(174), Value(t259603), SITE(168771)); t259603; });
(void)({ const double t259604 = 0.0; set(self, NM(617), Value(t259604), SITE(168772)); t259604; });
(void)({ const Value t259605 = Value(object()); set(self, NM(3167), t259605, SITE(168773)); t259605; });
(void)({ const Value t259606 = Value(object()); set(self, NM(723), t259606, SITE(168774)); t259606; });
(void)({ const Value t259607 = Value(object()); set(self, NM(3982), t259607, SITE(168775)); t259607; });
(void)({ const Value t259608 = Value(array()); set(self, NM(3983), t259608, SITE(168776)); t259608; });
(void)({ const Value t259609 = Value(object()); set(self, NM(801), t259609, SITE(168777)); t259609; });
(void)({ const Value t259610 = Value(object()); set(self, NM(2238), t259610, SITE(168778)); t259610; });
(void)({ const Value t259611 = Value(object()); set(self, NM(756), t259611, SITE(168779)); t259611; });
(void)({ const Value t259612 = Value(array()); set(self, NM(1474), t259612, SITE(168780)); t259612; });
(void)({ const Value t259613 = Value(array()); set(self, NM(142), t259613, SITE(168781)); t259613; });
(void)({ const double t259614 = 0.2; set(self, NM(3984), Value(t259614), SITE(168782)); t259614; });
(void)({ const double t259615 = 0.0; set(self, NM(3985), Value(t259615), SITE(168783)); t259615; });
(void)({ const double t259616 = 0.0; set(self, NM(2366), Value(t259616), SITE(168784)); t259616; });
(void)({ const double t259617 = 0.0; set(self, NM(3986), Value(t259617), SITE(168785)); t259617; });
(void)({ const Value t259618 = made(SHAPE(2559), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3015), t259618, SITE(168786)); t259618; });
(void)({ const Value t259619 = self; invoke(t259619, NM(1390), SITE(168787), nullptr, uint32_t(0)); });
(void)({ const double t259620 = 6.0; set(self, NM(3991), Value(t259620), SITE(168788)); t259620; });
return self;
}
// function 159139
Value w18548(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109073 = c.fn->held_()[0];  Value e_109085 = c[0]; 
return Value((((({ Value t260435 = get(e_109085, NM(110), SITE(169506)); less(t260435, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(169507)))))), 2); }) && less(get(e_109085, NM(111), SITE(169508)), Value(0.0), 1)) && ({ Value t260436 = get(e_109085, NM(111), SITE(169509)); less(t260436, add(S44_109073, Value(1.0)), 2); })) && ({ double t260440 = ({ Value t260439 = get(self, NM(617), SITE(169510)); (num(t260439) - num(({ const Value t260438 = ({ Value t260437 = get(self, NM(3167), SITE(169511)); element(t260437, get(e_109085, NM(80), SITE(169512))); }); !t260438.none() ? t260438 : Value((-99.0)); }))); }); (t260440 > (G.AGAIN2_5317 / 2.0)); })));
}
// function 159168
Value w18553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t260462 = listOf(c[0]); Value s2_109093 = element(t260462, 0.0); Value n3_109094 = element(t260462, 1.0); 
return Value(less(lengthOf(({ const Value t260463 = get(self, NM(3983), SITE(169530)); ({ const Value t260464[] = {Value(function(w18554, "", 1, {s2_109093, self}, 2))}; invoke(t260463, NM(70), SITE(169531), t260464, uint32_t(1)); }); }), SITE(169532)), n3_109094, 3));
}
// function 159597
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value e_109323 = c[0]; 
return Value(({ double t261476 = ({ double t261474 = ({ Value t261471 = ({ Value t261468 = ({ const Value t261464[] = {e_109323, TX(2106)}; call(G.at16_5326, undefined, t261464, uint32_t(2)); }); add(t261468, Value(({ Value t261467 = ({ const Value t261465[] = {e_109323, TX(2104)}; call(G.at16_5326, undefined, t261465, uint32_t(2)); }); (num(t261467) * (truthy(({ const Value t261466 = get(e_109323, NM(1743), SITE(170383)); truthy(t261466) ? t261466 : get(e_109323, NM(1441), SITE(170384)); })) ? 1.0 : 0.3)); }))); }); (num(t261471) * num(({ Value t261470 = ({ Value t261469 = get(e_109323, NM(607), SITE(170385)); add(t261469, Value((0.7 * num(get(e_109323, NM(426), SITE(170386)))))); }); add(t261470, Value((truthy(get(e_109323, NM(1441), SITE(170388))) ? (0.3 * num(get(e_109323, NM(576), SITE(170387)))) : 0.0))); }))); }); (t261474 * num(({ const Value t261472 = e_109323; ({ const Value t261473[] = {Value(25.0), Value(190.0)}; invoke(t261472, NM(678), SITE(170389), t261473, uint32_t(2)); }); }))); }); (t261476 * num(({ const Value t261475[] = {get(e_109323, NM(490), SITE(170390)), Value(2.0), Value(8.0)}; call(G.up3_5324, undefined, t261475, uint32_t(3)); }))); }));
}
// function 159683
Value w18734(const Call& c) { (void)c;     Value e_109402 = c[0]; 
return Value(({ double t261994 = ({ Value t261991 = ({ const Value t261989 = e_109402; ({ const Value t261990[] = {TX(646)}; invoke(t261989, NM(81), SITE(170637), t261990, uint32_t(1)); }); }); (num(t261991) * (equal(get(e_109402, NM(650), SITE(170638)), TX(2273)) ? 0.4 : 1.0)); }); (t261994 * num(({ const Value t261992 = e_109402; ({ const Value t261993[] = {Value((-4.0)), Value(1.0)}; invoke(t261992, NM(651), SITE(170639), t261993, uint32_t(2)); }); }))); }));
}
// function 159781
Value w18819(const Call& c) { (void)c;     Value e_109490 = c[0]; 
return Value(1.0);
}
// function 159937
Value w18922(const Call& c) { (void)c;     Value e_109598 = c[0]; 
return Value((({ Value t263172 = ({ Value t263170 = ({ const Value t263166 = e_109598; ({ const Value t263167[] = {TX(496)}; invoke(t263166, NM(81), SITE(171222), t263167, uint32_t(1)); }); }); add(t263170, Value((0.4 * num(({ const Value t263168 = e_109598; ({ const Value t263169[] = {TX(646)}; invoke(t263168, NM(81), SITE(171223), t263169, uint32_t(1)); }); }))))); }); (num(t263172) * num(({ Value t263171 = get(e_109598, NM(576), SITE(171224)); add(t263171, Value((0.5 * num(get(e_109598, NM(426), SITE(171225)))))); }))); }) * 0.8));
}
// function 159945
Value w18928(const Call& c) { (void)c;     Value e_109604 = c[0]; 
return Value((({ Value t263215 = ({ Value t263212 = ({ const Value t263208 = e_109604; ({ const Value t263209[] = {TX(646), TX(496)}; invoke(t263208, NM(81), SITE(171244), t263209, uint32_t(2)); }); }); add(t263212, Value((0.45 * num(({ const Value t263210 = e_109604; ({ const Value t263211[] = {TX(1966), TX(3653)}; invoke(t263210, NM(81), SITE(171245), t263211, uint32_t(2)); }); }))))); }); (num(t263215) * num(({ const Value t263213 = e_109604; ({ const Value t263214[] = {Value(6.0), Value(14.0)}; invoke(t263213, NM(651), SITE(171246), t263214, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159976
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value e_109639 = c[0]; 
return Value(({ double t263491 = ({ Value t263488 = ({ Value t263486 = get(e_109639, NM(607), SITE(171391)); add(t263486, Value((0.6 * num(get(e_109639, NM(426), SITE(171392)))))); }); (num(t263488) * num(({ const Value t263487[] = {get(e_109639, NM(490), SITE(171393)), Value(11.0), Value(17.0)}; call(G.up4_5346, undefined, t263487, uint32_t(3)); }))); }); (t263491 * num(({ const Value t263489 = e_109639; ({ const Value t263490[] = {TX(24), TX(2100), TX(179), TX(628), TX(492), TX(13078)}; invoke(t263489, NM(81), SITE(171394), t263490, uint32_t(6)); }); }))); }));
}
// function 159978
Value w18973(const Call& c) { Globals& G = *now_; (void)c;     Value e_109649 = c[0]; 
return Value(({ double t263559 = ({ double t263557 = ({ Value t263554 = ({ Value t263551 = get(e_109649, NM(607), SITE(171430)); add(t263551, Value((0.6 * num(get(e_109649, NM(426), SITE(171431)))))); }); (num(t263554) * num(({ const Value t263552 = e_109649; ({ const Value t263553[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t263552, NM(678), SITE(171432), t263553, uint32_t(3)); }); }))); }); (t263557 * num(({ const Value t263555 = e_109649; ({ const Value t263556[] = {TX(3653), TX(628), TX(496)}; invoke(t263555, NM(81), SITE(171433), t263556, uint32_t(3)); }); }))); }); (t263559 * num(({ const Value t263558[] = {get(e_109649, NM(490), SITE(171434)), Value(10.0), Value(16.0)}; call(G.up4_5346, undefined, t263558, uint32_t(3)); }))); }));
}
// takes_ 160410
Value w19039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109873 = c[0]; 
return ({ const Value t264411 = get(self, NM(171), SITE(172210)); ({ const Value t264412[] = {k_109873}; invoke(t264411, NM(3103), SITE(172211), t264412, uint32_t(1)); }); });
}
// stopMusic 161085
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265510 = c[0]; if (t265510.undef()) t265510 = Value(0.3); Value s2_110160 = t265510; 
Value m3_110161 = get(self, NM(219), SITE(173238));
if (!truthy(m3_110161)) {
return undefined;
}
(void)({ const Value t265511 = null; set(self, NM(219), t265511, SITE(173239)); t265511; });
(void)({ const bool t265512 = true; set(m3_110161, NM(2360), Value(t265512), SITE(173240)); t265512; });
(void)({ Value t265514; t265514 = ({ const Value t265515 = self; const Value t265516 = get(t265515, NM(2089), SITE(173241)); if (t265516.none()) goto L265513; ({ const Value t265517[] = {made(SHAPE(2631), {get(self, NM(174), SITE(173242)), get(m3_110161, NM(152), SITE(173243))})}; call(t265516, t265515, t265517, uint32_t(1)); }); }); L265513: t265514; });
if (truthy(get(m3_110161, NM(870), SITE(173244)))) {
{ try {
Value a2_110162 = get(get(self, NM(2205), SITE(173245)), NM(4026), SITE(173246));
(void)({ const Value t265519 = get(get(m3_110161, NM(870), SITE(173247)), NM(870), SITE(173248)); ({ const Value t265520[] = {Value(0.0), a2_110162, Value((num(s2_110160) / 3.0))}; invoke(t265519, NM(4028), SITE(173249), t265520, uint32_t(3)); }); });
(void)({ const Value t265521 = get(m3_110161, NM(1061), SITE(173250)); ({ const Value t265522[] = {add(a2_110162, Value((num(s2_110160) * 1.6)))}; invoke(t265521, NM(1150), SITE(173251), t265522, uint32_t(1)); }); });
}
 catch (Thrown& t265518) { (void)t265518; 
} }
}
return undefined;
}
// function 162068
Value w19214(const Call& c) { (void)c;     Value r4_110580 = c[0]; 
return (truthy(get(r4_110580, NM(1328), SITE(174633))) ? ({ const Value t266919 = r4_110580; invoke(t266919, NM(1329), SITE(174632), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162294
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value w_110757 = c[0]; 
return element(G.DUO_5393, w_110757);
}
// function 162316
Value w19287(const Call& c) { (void)c;     Value c2_110777 = c[0]; 
return (equal(Value(kindOf(c2_110777)), TX(1960)) ? c2_110777 : get(c2_110777, NM(80), SITE(175014)));
}
// function 162508
Value w19320(const Call& c) { (void)c;   const Value d_110859 = c.fn->held_()[0]; const Value ax2_110858 = c.fn->held_()[1];  Value __110860 = c[0]; Value n3_110861 = c[1]; 
return Value((equal(d_110859, Value(2.0)) || (equal(d_110859, Value(1.0)) ? equal(n3_110861, Value((num(lengthOf(ax2_110858, SITE(175193))) - 1.0))) : less(n3_110861, Value(Jmax(1.0, (num(lengthOf(ax2_110858, SITE(175194))) - 1.0))), 0))));
}
// nm 163038
double f19352(Value kw_111098, Value r4_111099) { 
return (((num(kw_111098) * 30000.0) / M_PI) / num(r4_111099));
}
// draw 163513
Value w19379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111287 = c[0]; Value light5_111288 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176286)), NM(7), SITE(176287)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2050), SITE(176288)))) {
(void)({ Value t269011; t269011 = ({ const Value t269013 = ({ const Value t269012 = get(G.CHIP_48, NM(586), SITE(176289)); if (t269012.none()) goto L269010; get(t269012, NM(2415), SITE(176290)); }); if (t269013.none()) goto L269010; ({ const Value t269014[] = {Value(false)}; invoke(t269013, NM(2638), SITE(176291), t269014, uint32_t(1)); }); }); L269010: t269011; });
}
(void)({ Value t269016; t269016 = ({ const Value t269017 = get(self, NM(103), SITE(176292)); const Value t269018 = get(t269017, NM(2638), SITE(176293)); if (t269018.none()) goto L269015; ({ const Value t269019[] = {get(G.CHIP_48, NM(2050), SITE(176294))}; call(t269018, t269017, t269019, uint32_t(1)); }); }); L269015: t269016; });
{ Finally fin_269020([&] {
(void)({ Value t269022; t269022 = ({ const Value t269023 = get(self, NM(103), SITE(176295)); const Value t269024 = get(t269023, NM(101), SITE(176296)); if (t269024.none()) goto L269021; call(t269024, t269023, nullptr, uint32_t(0)); }); L269021: t269022; });
});
{
(void)({ const Value t269025 = self; ({ const Value t269026[] = {t_111287, light5_111288}; invoke(t269025, NM(193), SITE(176297), t269026, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163742
Value w19401(const Call& c) { (void)c;     Value v_111370 = c[0]; 
return ({ const Value t269399 = ({ const Value t269397 = Value(num(v_111370)); ({ const Value t269398[] = {Value(16.0)}; invoke(t269397, NM(1193), SITE(176644), t269398, uint32_t(1)); }); }); ({ const Value t269400[] = {Value(2.0), TX(10)}; invoke(t269399, NM(1194), SITE(176645), t269400, uint32_t(2)); }); });
}
// tell 163780
Value w19414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111391 = c[0]; Value t269447 = c[1]; if (t269447.undef()) t269447 = Value(true); Value strip6_111392 = t269447; 
if ((Jmod(num(get(self, NM(126), SITE(176681))), 60.0) == 1.0)) {
{
(void)f2010();
(void)({ const Value t269448 = Value(object()); set(self, NM(2238), t269448, SITE(176682)); t269448; });
}
}
Value h4_111393 = get(self, NM(501), SITE(176683)); Value own9_111394 = ({ const Value t269450 = ({ const Value t269449 = strip6_111392; !truthy(t269449) ? t269449 : Value(!truthy(get(self, NM(1259), SITE(176684)))); }); !truthy(t269450) ? t269450 : Value(!truthy(get(self, NM(2356), SITE(176685)))); });
if (truthy(strip6_111392)) {
(void)({ const Value t269451 = self; ({ const Value t269452[] = {send2_111391}; invoke(t269451, NM(1301), SITE(176686), t269452, uint32_t(1)); }); });
}
(void)({ const Value t269453 = get(get(self, NM(3845), SITE(176687)), NM(2462), SITE(176688)); ({ const Value t269454[] = {send2_111391, made(SHAPE(992), {({ Obj* t269455 = object(5); copyInto(t269455, h4_111393); t269455->put(NM(271), Value(0.0)); t269455->put(NM(2017), (truthy(strip6_111392) ? get(h4_111393, NM(2017), SITE(176689)) : Value(0.0))); t269455->put(NM(255), (truthy(own9_111394) ? get(h4_111393, NM(578), SITE(176690)) : Value(0.0))); t269455->put(NM(756), (truthy(own9_111394) ? get(h4_111393, NM(490), SITE(176691)) : Value(20.0))); Value{t269455}; })})}; invoke(t269453, NM(2343), SITE(176692), t269454, uint32_t(2)); }); });
return undefined;
}
// lengthOf 164511
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112010 = c[0]; 
return glue({({ const Value t270712 = ({ const Value t270711[] = {m3_112010}; call(G.far6_5435, undefined, t270711, uint32_t(1)); }); ({ const Value t270713[] = {Value(1.0)}; invoke(t270712, NM(437), SITE(177745), t270713, uint32_t(1)); }); }), TX(67), call(G.LEN_5436, undefined, nullptr, uint32_t(0))});
}
// function 167574
Value w19763(const Call& c) { (void)c;      
Value p_113126 = ({ const Value t274692 = global(NM(5), SITE(182057)); ({ const Value t274693[] = {TX(5057)}; invoke(t274692, NM(2575), SITE(182058), t274693, uint32_t(1)); }); });
return Value((equal(get(p_113126, NM(2555), SITE(182059)), TX(4932)) && !!truthy(get(p_113126, NM(109), SITE(182060)))));
}
// function 167668
Value w19769(const Call& c) { (void)c;   const Value at19_113217 = c.fn->held_()[0]; const double h5_113220 = num(c.fn->held_()[1]);  Value s2_113221 = c[0]; Value z_113222 = c[1]; 
return ({ const Value t275366[] = {add(s2_113221, Value(h5_113220)), z_113222}; call(at19_113217, undefined, t275366, uint32_t(2)); });
}
// need3 167971
Value f19813(Value L5_113372, double air_113376, Value x_113137) { 
return ({ const Value t275584 = L5_113372; ({ const Value t275585[] = {Value(function(w19814, "", 2, {Value(air_113376), x_113137}, 2)), Value((-air_113376))}; invoke(t275584, NM(132), SITE(183087), t275585, uint32_t(2)); }); });
}
// none 171221
Value w20077(const Call& c) { (void)c;      
return TX(15035);
}
// tease 171428
Value w20139(const Call& c) { (void)c;      
return TX(15294);
}
// none 171619
Value w20206(const Call& c) { (void)c;     Value x_114518 = c[0]; 
(void)({ const double t278591 = 1.0; set(get(x_114518, NM(116), SITE(186141)), NM(2218), Value(t278591), SITE(186142)); t278591; });
return TX(15524);
}
// log 171731
Value w20230(const Call& c) { (void)c;      
return TX(15638);
}
// only 171741
Value w20232(const Call& c) { (void)c;     Value x_114547 = c[0]; 
return Value(equal(get(get(x_114547, NM(116), SITE(186191)), NM(142), SITE(186192)), TX(2593)));
}
// function 171994
Value w20307(const Call& c) { (void)c;     Value x_114620 = c[0]; 
return Value(equal(get(get(get(x_114620, NM(103), SITE(186336)), NM(2197), SITE(186337)), NM(101), SITE(186338)), TX(3238)));
}
// round52 172503
Value w20348(const Call& c) { (void)c;     Value v_114669 = c[0]; 
return Value((less(v_114669, Value(200.0), 0) ? (Jround((num(v_114669) / 5.0)) * 5.0) : (less(v_114669, Value(5000.0), 0) ? (Jround((num(v_114669) / 25.0)) * 25.0) : (Jround((num(v_114669) / 250.0)) * 250.0))));
}
// function 172665
Value w20377(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114730 = c.fn->held_()[0];  Value f3_114731 = c[0]; 
return Value((((!equal(f3_114731, TX(3543)) && !truthy(({ const Value t278805 = ({ const Value t278804 = get(element(G.FAULTS_5742, f3_114731), NM(1156), SITE(186437)); truthy(t278804) ? t278804 : Value(array()); }); ({ const Value t278806[] = {({ const Value t278807[] = {i_114730, f3_114731}; call(G.whose_5743, undefined, t278807, uint32_t(2)); })}; invoke(t278805, NM(443), SITE(186438), t278806, uint32_t(1)); }); }))) && !truthy(({ const Value t278811 = get(element(G.FAULTS_5742, f3_114731), NM(382), SITE(186439)); !truthy(t278811) ? t278811 : Value(!truthy(({ const Value t278808 = get(element(G.FAULTS_5742, f3_114731), NM(382), SITE(186440)); ({ const Value t278809[] = {({ const Value t278810[] = {i_114730, f3_114731}; call(G.whose_5743, undefined, t278810, uint32_t(2)); })}; invoke(t278808, NM(443), SITE(186441), t278809, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5742, f3_114731), NM(1945), SITE(186442)), TX(3028)) && !truthy(get(element(G.CARS6_5720, i_114730), NM(2136), SITE(186443))))));
}
// function 172889
Value w20428(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114833 = c.fn->held_()[0];  Value d_114837 = c[0]; 
return Value(less(lengthOf(({ const Value t278994[] = {car3_114833, d_114837}; call(G.lastRuns_5816, undefined, t278994, uint32_t(2)); }), SITE(186573)), Value(1.0), 1));
}
// fuelBill 173059
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114926 = c[0]; Value car3_114927 = c[1]; Value km_114928 = c[2]; Value land2_114929 = c[3]; 
return Value(Jround(({ double t279189 = ((num(km_114928) * num(({ const Value t279187[] = {get(car3_114927, NM(495), SITE(186695))}; call(G.thirst2_5858, undefined, t279187, uint32_t(1)); }))) / 100.0); (t279189 * num(({ const Value t279188[] = {s2_114926, land2_114929}; call(G.fuelPrice_5857, undefined, t279188, uint32_t(2)); }))); })));
}
// function 173269
Value w20495(const Call& c) { (void)c;     Value q2_114945 = c[0]; 
return Value(equal(get(q2_114945, NM(152), SITE(186723)), TX(772)));
}
// set 173934
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115209 = c[0]; Value id_115210 = c[1]; Value k_115211 = c[2]; Value v_115212 = c[3]; 
Value e_115213 = get(s2_115209, NM(2240), SITE(187305)); Value c2_115214 = (truthy(e_115213) ? ({ const Value t279994[] = {s2_115209}; call(G.carOf2_5920, undefined, t279994, uint32_t(1)); }) : ({ const Value t279995[] = {s2_115209, id_115210}; call(G.own8_5824, undefined, t279995, uint32_t(2)); }));
(void)({ const Value t279996[] = {({ const Value t280002 = ({ const Value t279998 = ({ const Value t279997 = c2_115214; !truthy(t279997) ? t279997 : Value((!truthy(e_115213) || equal(get(e_115213, NM(1912), SITE(187306)), TX(3637)))); }); !truthy(t279998) ? t279998 : Value(!truthy(get(c2_115214, NM(2167), SITE(187307)))); }); !truthy(t280002) ? t280002 : Value(!truthy(({ Value t280000; t280000 = ({ const Value t280001 = e_115213; if (t280001.none()) goto L279999; get(t280001, NM(233), SITE(187308)); }); L279999: t280000; }))); }), TX(16089)}; call(G.need2_5896, undefined, t279996, uint32_t(2)); });
Value l_115215 = element(({ const Value t280003[] = {c2_115214}; call(G.tuneLimits_5935, undefined, t280003, uint32_t(1)); }), k_115211);
(void)({ const Value t280004[] = {({ const Value t280007 = l_115215; !truthy(t280007) ? t280007 : ({ const Value t280005 = listed({TX(4820), TX(5227)}); ({ const Value t280006[] = {k_115211}; invoke(t280005, NM(443), SITE(187309), t280006, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5896, undefined, t280004, uint32_t(2)); });
(void)({ const Value t280011 = ({ Obj* t280008 = object(2); copyInto(t280008, get(c2_115214, NM(76), SITE(187310))); { const Name k_ = nameOf(k_115211); t280008->put(k_, ({ const Value t280009[] = {({ const Value t280010[] = {Value(num(v_115212)), element(l_115215, 0.0), element(l_115215, 1.0)}; call(G.clamp40_5705, undefined, t280010, uint32_t(3)); })}; call(G.r2_5706, undefined, t280009, uint32_t(1)); })); } Value{t280008}; }); set(c2_115214, NM(76), t280011, SITE(187311)); t280011; });
if (truthy(({ Value t280013; t280013 = ({ const Value t280014 = e_115213; if (t280014.none()) goto L280012; get(t280014, NM(2290), SITE(187312)); }); L280012: t280013; }))) {
(void)({ const Value t280018 = ({ const Value t280015[] = {e_115213, ({ const Value t280016[] = {c2_115214, get(e_115213, NM(1450), SITE(187313)), ({ const Value t280017[] = {e_115213}; call(G.groundOf_5810, undefined, t280017, uint32_t(1)); })}; call(G.expected_5817, undefined, t280016, uint32_t(3)); })}; call(G.clampDial_5936, undefined, t280015, uint32_t(2)); }); set(e_115213, NM(2291), t280018, SITE(187314)); t280018; });
}
return undefined;
}
// function 174116
Value w20676(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115265 = c[0]; 
return ({ const Value t280396 = ({ const Value t280395 = ({ const Value t280394[] = {s2_115246, c3_115265}; call(G.fit2_5888, undefined, t280394, uint32_t(2)); }); !truthy(t280395) ? t280395 : Value(less(get(get(c3_115265, NM(1844), SITE(187602)), NM(12), SITE(187603)), Value(35.0), 1)); }); !truthy(t280396) ? t280396 : Value(less(get(c3_115265, NM(2137), SITE(187604)), Value(30.0), 1)); });
}
// fits 174382
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value i_115336 = c[0]; 
return Value(equal(get(element(G.CARS6_5720, i_115336), NM(83), SITE(187780)), TX(2743)));
}
// function 175646
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115632 = c[0]; 
return ({ const Value t281599[] = {c3_115632}; call(G.winterCar_5948, undefined, t281599, uint32_t(1)); });
}
// function 175677
Value w20873(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0]; const Value f3_115681 = c.fn->held_()[1]; const Value gone2_115644 = c.fn->held_()[2];  Value h4_115682 = c[0]; 
return ({ const Value t281935[] = {({ Value t281937 = ({ const Value t281936[] = {get(c2_115640, NM(495), SITE(189135)), f3_115681}; call(G.finalName_5905, undefined, t281936, uint32_t(2)); }); add(t281937, (equal(h4_115682, TX(3154)) ? TX(2) : TX(16586))); }), listed({TX(4836), get(c2_115640, NM(80), SITE(189136)), f3_115681, h4_115682}), made(SHAPE(856), {({ const Value t281938[] = {get(c2_115640, NM(495), SITE(189137)), h4_115682}; call(G.finalPrice_5903, undefined, t281938, uint32_t(2)); }), Value((equal(h4_115682, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281939[] = {c2_115640, f3_115681, h4_115682}; call(G.finalNote_5906, undefined, t281939, uint32_t(3)); }), gone2_115644})}; call(G.ch_5966, undefined, t281935, uint32_t(3)); });
}
// function 175694
Value w20884(const Call& c) { (void)c;   const Value s2_115693 = c.fn->held_()[0];  Value key7_115697 = c[0]; 
return made(SHAPE(2887), {f5864(s2_115693, key7_115697), f5872(s2_115693, key7_115697, TX(3614))});
}
// h2 175801
Value w20950(const Call& c) { (void)c;     Value s2_115809 = c[0]; 
return ({ const Value t282312 = Value(toStr(({ const Value t282311 = s2_115809; !t282311.none() ? t282311 : TX(2); }))); ({ const Value t282313[] = {regex(TX(14135), "g"), Value(function(w20951, "", 1, {}, 2))}; invoke(t282312, NM(1654), SITE(189528), t282313, uint32_t(2)); }); });
}
// set8 176092
Value f20994(double k_115937, Value v_115938, Value host5_115934) { 
return ({ const Value t282773 = host5_115934; ({ const Value t282774[] = {TX(3009), made(SHAPE(1209), {Value(k_115937), v_115938})}; invoke(t282773, NM(2528), SITE(190141), t282774, uint32_t(2)); }); });
}
// function 177016
Value w21090(const Call& c) { (void)c;   const Value n3_116140 = c.fn->held_()[0]; const Value p_116147 = c.fn->held_()[1]; const Value paper2_116141 = c.fn->held_()[2];  Value w_116177 = c[0]; Value i_116178 = c[1]; 
if (less(n3_116140, Value((0.5 + (0.2 * num(i_116178)))), 0)) {
return undefined;
}
Value r4_116179 = add(get(w_116177, NM(61), SITE(190839)), Value(0.025));
(void)({ const Value t283393 = p_116147; ({ const Value t283394[] = {get(w_116177, NM(7), SITE(190840)), get(w_116177, NM(61), SITE(190841)), Value(function(w21091, "", 1, {r4_116179, i_116178, w_116177, paper2_116141}, 2))}; invoke(t283393, NM(664), SITE(190842), t283394, uint32_t(3)); }); });
return undefined;
}
// line10 177061
Value f21096(Value P15_116204, Value u2_116205, Value dk_116197, Value x_116186) { Globals& G = *now_; 
if (less(u2_116205, Value(0.0), 2)) {
return undefined;
}
for (Walk t283482(listed({listed({({ const Value t283484 = dk_116197; truthy(t283484) ? t283484 : TX(451); }), Value(6.4)}), listed({({ const Value t283485 = dk_116197; truthy(t283485) ? t283485 : TX(16796); }), Value(4.0)})})); t283482.next();) { const Value t283483 = listOf(t283482.now()); Value c2_116206 = element(t283483, 0.0); Value w_116207 = element(t283483, 1.0);
{
(void)({ const Value t283486 = c2_116206; set(x_116186, NM(289), t283486, SITE(190910)); t283486; });
(void)({ const Value t283487 = w_116207; set(x_116186, NM(290), t283487, SITE(190911)); t283487; });
(void)({ const Value t283488 = x_116186; invoke(t283488, NM(119), SITE(190912), nullptr, uint32_t(0)); });
(void)({ const Value t283489 = x_116186; ({ Arr* t283490 = array(1); spread(t283490, element(P15_116204, 0.0)); const Value t283490r = invoke(t283489, NM(326), SITE(190913), t283490->a, uint32_t(t283490->n)); keep(t283490); t283490r; }); });
(void)({ const Value t283491 = x_116186; ({ const Value t283492[] = {({ const Value t283493[] = {element(element(P15_116204, 0.0), 0.0), element(element(P15_116204, 1.0), 0.0), u2_116205}; call(G.mix17_6010, undefined, t283493, uint32_t(3)); }), ({ const Value t283494[] = {element(element(P15_116204, 0.0), 1.0), element(element(P15_116204, 1.0), 1.0), u2_116205}; call(G.mix17_6010, undefined, t283494, uint32_t(3)); })}; invoke(t283491, NM(276), SITE(190914), t283492, uint32_t(2)); }); });
(void)({ const Value t283495 = x_116186; invoke(t283495, NM(291), SITE(190915), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// idle 177442
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8340;
}
// function 178198
Value w21239(const Call& c) { (void)c;     Value c2_116514 = c[0]; 
return ({ const Value t284230 = c2_116514; ({ const Value t284231[] = {TX(4252), Value(function(w21240, "", 1, {c2_116514}, 2))}; invoke(t284230, NM(2432), SITE(191457), t284231, uint32_t(2)); }); });
}
// function 178508
Value w21298(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116680 = c.fn->held_()[0];  Value p2_116682 = c[0]; 
return ({ const Value t284569[] = {p2_116682, t_116680}; call(G.kettle_6079, undefined, t284569, uint32_t(2)); });
}
// function 179221
Value w21435(const Call& c) { (void)c;     Value t_116900 = c[0]; 
return get(t_116900, NM(91), SITE(192256));
}
// function 179837
Value w21482(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117028 = c[0]; 
const Value t285635 = c2_117028; needObject(t285635); Value P15_117029 = get(t285635, NM(876), SITE(192508)); Value V5_117030 = get(t285635, NM(789), SITE(192509)); Value X_117031 = get(t285635, NM(477), SITE(192510)); Value s2_117032 = get(t285635, NM(103), SITE(192511)); Value t_117033 = get(t285635, NM(174), SITE(192512));
if (truthy(({ const Value t285638 = get(s2_117032, NM(4380), SITE(192513)); truthy(t285638) ? t285638 : Value(less(({ const Value t285636[] = {({ const Value t285637 = get(s2_117032, NM(488), SITE(192514)); !t285637.none() ? t285637 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285636, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117034 = (num(t_117033) * 3.1); Value tube8_117035 = ({ const Value t285639[] = {get(P15_117029, NM(542), SITE(192515)), TX(4502)}; call(G.has9_6159, undefined, t285639, uint32_t(2)); }); Value m3_117036 = (truthy(tube8_117035) ? Value((num(get(P15_117029, NM(186), SITE(192516))) - 1.15)) : get(P15_117029, NM(133), SITE(192517)));
(void)({ const Value t285640 = get(c2_117028, NM(124), SITE(192518)); ({ const Value t285641[] = {({ const Value t285642[] = {add(m3_117036, Value(((0.22 * std::sin(a2_117034)) * std::cos((num(t_117033) * 0.7)))))}; call(X_117031, undefined, t285642, uint32_t(1)); }), Value(({ Value t285645 = get(V5_117030, NM(481), SITE(192519)); (num(t285645) - ({ double t285644 = (({ double t285643 = G.HIGH10_6151; (t285643 - (truthy(tube8_117035) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117034 * 1.7)))); (t285644 * num(get(V5_117030, NM(152), SITE(192520)))); })); })), Value(function(w21483, "", 1, {t_117033}, 2))}; invoke(t285640, NM(81), SITE(192521), t285641, uint32_t(3)); }); });
return undefined;
}
// function 180014
Value w21513(const Call& c) { (void)c;     const Value t285811 = listOf(c[0]); Value t_117097 = element(t285811, 0.0); Value q2_117098 = element(t285811, 2.0); 
return listed({t_117097, TX(4644), q2_117098});
}
// onlooker 181874
Value w21714(const Call& c) { (void)c;     Value t_117655 = c[0]; Value c2_117656 = c[1]; Value d_117657 = c[2]; Value t287189 = c[3]; if (t287189.undef()) t287189 = Value(({ Value t287190 = get(get(c2_117656, NM(703), SITE(193529)), NM(186), SITE(193530)); (num(t287190) - (num(d_117657) * 0.9)); })); Value x_117658 = t287189; 
return ({ Value t287191 = (equal(get(c2_117656, NM(425), SITE(193531)), TX(3160)) ? TX(1399) : TX(3636)); Value t287192 = (less(t_117655, Value(7.1), 0) ? listed({listed({Value(0.0), x_117658, TX(1396)})}) : listed({listed({Value(7.1), x_117658, TX(1396)}), listed({Value(8.9), x_117658, TX(500), Value(object())}), listed({Value(9.6), Value((num(x_117658) - (num(d_117657) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_117658) - (num(d_117657) * 0.6))), TX(1428)})})); f6108(t_117655, t287191, t287192, made(SHAPE(1027), {d_117657, Value(1.0)})); });
}
// function 182420
Value w21799(const Call& c) { (void)c;   const Value m3_117868 = c.fn->held_()[0]; const Value r4_117858 = c.fn->held_()[1]; const Value G22_117857 = c.fn->held_()[2]; const Value c2_117855 = c.fn->held_()[3];  Value p_117870 = c[0]; 
Value x_117871 = ({ Value t287671 = get(m3_117868, NM(7), SITE(193912)); add(t287671, Value(({ Value t287670 = ({ const Value t287669 = get(m3_117868, NM(370), SITE(193913)); truthy(t287669) ? t287669 : Value(1.0); }); (num(t287670) * num(add(r4_117858, Value(0.24)))); }))); });
(void)({ const Value t287672 = p_117870; ({ const Value t287673[] = {x_117871, Value(0.0), Value(function(w21800, "", 1, {}, 2))}; invoke(t287672, NM(664), SITE(193914), t287673, uint32_t(3)); }); });
(void)({ const Value t287674 = p_117870; ({ const Value t287675[] = {x_117871, r4_117858, Value(function(w21801, "", 1, {G22_117857, x_117871, r4_117858, c2_117855}, 2))}; invoke(t287674, NM(664), SITE(193915), t287675, uint32_t(3)); }); });
return undefined;
}
// function 182805
Value w21885(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118069 = c.fn->held_()[0]; const Value q2_118074 = c.fn->held_()[1]; const Value v_118071 = c.fn->held_()[2];   
if (equal(({ const Value t288234 = get(self, NM(220), SITE(194379)); ({ const Value t288235[] = {who3_118069}; invoke(t288234, NM(75), SITE(194380), t288235, uint32_t(1)); }); }), q2_118074)) {
(void)({ const Value t288236 = get(self, NM(220), SITE(194381)); ({ const Value t288237[] = {who3_118069}; invoke(t288236, NM(115), SITE(194382), t288237, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t288239 = v_118071; invoke(t288239, NM(3883), SITE(194383), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288238) { (void)t288238; 
} }
return undefined;
}
// function 183404
Value w21951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t288933 = listOf(c[0]); Value t_118268 = element(t288933, 0.0); Value w_118269 = element(t288933, 1.0); Value when2_118270 = element(t288933, 2.0); 
return listed({t_118268, w_118269, (truthy(element(G.BY_6274, when2_118270)) ? when2_118270 : ({ Value t288936 = ({ const Value t288935 = get(self, NM(2841), SITE(195068)); Value t288934 = get(t288935, NM(2238), SITE(195066)); if (!truthy(t288934)) { t288934 = Value(object()); set(t288935, NM(2238), t288934, SITE(195067)); } t288934; }); f6648(t288936, w_118269, when2_118270, get(get(self, NM(296), SITE(195069)), NM(126), SITE(195070)), undefined); }))});
}
// low9 183709
Value f22006(Value f3_118429, Value p_118411, Value X_118412, Value V5_118391, bool marta_118404, Value k_118393) { 
return ({ const Value t289770 = p_118411; ({ const Value t289771[] = {({ const Value t289772[] = {Value(0.0)}; call(X_118412, undefined, t289772, uint32_t(1)); }), Value(({ Value t289773 = get(V5_118391, NM(8), SITE(195885)); (num(t289773) - ((marta_118404 ? 0.13 : 0.2) * num(k_118393))); })), f3_118429}; invoke(t289770, NM(81), SITE(195886), t289771, uint32_t(3)); }); });
}
// dateOf 184840
Value w22204(const Call& c) { (void)c;     Value q2_118930 = c[0]; 
Value d_118931 = ({ const Value t291005[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t291006 = get(q2_118930, NM(488), SITE(197011)); !t291006.none() ? t291006 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t291007 = get(q2_118930, NM(488), SITE(197012)); !t291007.none() ? t291007 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(768), SITE(197013)), t291005, uint32_t(6)); });
return d_118931;
}
// lamps 185219
Value w22253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119173 = c[0]; 
Value L5_119174 = ({ const Value t291482 = G.barn_6428; ({ const Value t291483[] = {c2_119173}; invoke(t291482, NM(189), SITE(197224), t291483, uint32_t(1)); }); }); double o_119175 = (truthy(get(c2_119173, NM(220), SITE(197225))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6400, Value((1.25 * num(L5_119174)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6400, Value((0.5 * num(L5_119174)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6400, Value((0.62 * num(L5_119174)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6401, Value((0.75 * o_119175))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6401, Value((0.5 * o_119175))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119175))})});
}
// function 185643
Value w22320(const Call& c) { (void)c;   const Value a2_119430 = c.fn->held_()[0]; const Value n3_119436 = c.fn->held_()[1]; const Value z_119432 = c.fn->held_()[2]; const Value b_119431 = c.fn->held_()[3];  Value q2_119437 = c[0]; 
return ({ const Value t292142 = q2_119437; !truthy(t292142) ? t292142 : listed({({ Value t292140 = add(a2_119430, Value((({ double t292139 = ({ Value t292138 = ({ double t292137 = (num(n3_119436) * 0.74); add(Value(t292137), element(q2_119437, 0.0)); }); (num(t292138) - (less(n3_119436, Value(1.0), 1) ? 0.22 : 0.0)); }); (t292139 - (less(n3_119436, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119432)))); add(t292140, Value(((num(element(q2_119437, 1.0)) * num(z_119432)) * 0.18))); }), add(b_119431, Value((num(({ Value t292141 = element(q2_119437, 1.0); add(t292141, Value((0.05 * std::sin((num(n3_119436) * 3.0))))); })) * num(z_119432))))}); });
}
// function 187257
Value w22521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120273 = c.fn->held_()[0];  Value p2_120301 = c[0]; 
for (Walk t294515(fire4_120273); t294515.next();) { const Value t294516 = listOf(t294515.now()); Value u_120302 = element(t294516, 0.0); Value q2_120303 = element(t294516, 1.0);
(void)({ const Value t294517 = self; ({ const Value t294518[] = {p2_120301, u_120302, q2_120303}; invoke(t294517, NM(2245), SITE(199547), t294518, uint32_t(3)); }); });
}
return undefined;
}
// function 187849
Value w22603(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120640 = c[0]; 
return ({ const Value t295287[] = {p3_120640, Value((0.16 + (0.022 * num(i_120639->v))))}; call(G.spanner_2439, undefined, t295287, uint32_t(2)); });
}
// function 188282
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120834 = c[0]; 
return ({ const Value t295797[] = {p3_120834, Value(3.0)}; call(G.lying_2414, undefined, t295797, uint32_t(2)); });
}
// function 188359
Value w22693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120862 = c[0]; 
(void)({ const Value t295905 = p2_120862; ({ const Value t295906[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t295905, NM(239), SITE(200141), t295906, uint32_t(3)); }); });
for (Walk t295907(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t295907.next();) { const Value t295908 = listOf(t295907.now()); Value a2_120863 = element(t295908, 0.0); Value b_120864 = element(t295908, 1.0);
(void)({ const Value t295909 = p2_120862; ({ const Value t295910[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_120863, b_120864})}), TX(1840), Value(0.03)}; invoke(t295909, NM(570), SITE(200142), t295910, uint32_t(3)); }); });
}
(void)({ const Value t295911 = p2_120862; ({ const Value t295912[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t295911, NM(61), SITE(200143), t295912, uint32_t(7)); }); });
(void)({ const Value t295913 = p2_120862; ({ const Value t295914[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1839)}; invoke(t295913, NM(171), SITE(200144), t295914, uint32_t(4)); }); });
(void)({ const Value t295915 = p2_120862; ({ const Value t295916[] = {Value(0.12), Value(1.58), Value(0.11), TX(1839)}; invoke(t295915, NM(171), SITE(200145), t295916, uint32_t(4)); }); });
(void)({ const Value t295917 = p2_120862; ({ const Value t295918[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1900), Value(0.0)}; invoke(t295917, NM(171), SITE(200146), t295918, uint32_t(5)); }); });
(void)({ const Value t295919 = p2_120862; ({ const Value t295920[] = {Value(0.12), Value(1.58), Value(0.03), TX(1900), Value(0.0)}; invoke(t295919, NM(171), SITE(200147), t295920, uint32_t(5)); }); });
(void)({ const Value t295921 = p2_120862; ({ const Value t295922[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t295921, NM(61), SITE(200148), t295922, uint32_t(5)); }); });
(void)({ const Value t295923 = p2_120862; ({ const Value t295924[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t295923, NM(61), SITE(200149), t295924, uint32_t(5)); }); });
return undefined;
}
// function 188404
Value w22698(const Call& c) { (void)c;   Box* i_120879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_120877 = c.fn->held_()[1];  Value p2_120880 = c[0]; 
(void)({ const Value t295968 = p2_120880; ({ const Value t295969[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t295971 = listed({TX(17103), TX(4382), TX(18003), TX(18004)}); element(t295971, Jmod(double(i32(num(({ Value t295970 = i_120879->v; add(t295970, Value((num(a2_120877) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t295968, NM(124), SITE(200166), t295969, uint32_t(3)); }); });
return undefined;
}
// function 188586
Value w22727(const Call& c) { (void)c;   const Value bw_120946 = c.fn->held_()[0]; const Value bh_120947 = c.fn->held_()[1]; const Value u_120965 = c.fn->held_()[2]; const Value big4_120945 = c.fn->held_()[3]; const Value t_120959 = c.fn->held_()[4];  Value p3_120967 = c[0]; 
return ({ double t296231 = (1.05 / num(big4_120945)); f6350(p3_120967, bw_120946, bh_120947, u_120965, t296231, (0.97 / num(big4_120945)), t_120959); });
}
// back 189430
Value w22836(const Call& c) { Globals& G = *now_; (void)c;     Value p_121356 = c[0]; Value w_121357 = c[1]; Value h4_121358 = c[2]; 
(void)({ const Value t297075[] = {p_121356, w_121357, h4_121358, listed({TX(18182), TX(18183)}), made(SHAPE(3126), {TX(18135)})}; call(G.room7_6604, undefined, t297075, uint32_t(5)); });
(void)({ const Value t297076[] = {p_121356, Value((-0.1)), add(w_121357, Value(0.2)), Value(1.0), TX(18183), Value(0.2)}; call(G.planks3_6551, undefined, t297076, uint32_t(6)); });
(void)({ const Value t297077 = p_121356; ({ const Value t297078[] = {Value((-0.1)), Value(0.98), add(w_121357, Value(0.2)), Value(0.05), TX(18135)}; invoke(t297077, NM(61), SITE(200744), t297078, uint32_t(5)); }); });
(void)({ const Value t297079 = p_121356; ({ const Value t297080[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t297081 = p_121356; ({ const Value t297082[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18185)})}; invoke(t297081, NM(127), SITE(200745), t297082, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.07)}; invoke(t297079, NM(61), SITE(200746), t297080, uint32_t(8)); }); });
for (Walk t297083(listed({Value(1.48), Value(2.62)})); t297083.next();) { Value a2_121359 = t297083.now();
(void)({ const Value t297084 = p_121356; ({ const Value t297085[] = {a2_121359, Value(1.2), Value(0.06), Value(1.1), TX(18135), Value(0.0)}; invoke(t297084, NM(61), SITE(200747), t297085, uint32_t(6)); }); });
}
{ double i_121360 = 0.0;
for (; (i_121360 < 9.0); (i_121360 = (i_121360 + 1.0))) {
(void)({ const Value t297087 = p_121356; ({ const Value t297088[] = {Value((0.6 + (i_121360 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t297089[] = {Value(i_121360)}; call(G.sin12_6578, undefined, t297089, uint32_t(1)); }))))), Value(0.022), TX(4426), Value(0.0)}; invoke(t297087, NM(171), SITE(200748), t297088, uint32_t(5)); }); });
} }
(void)({ const Value t297090 = p_121356; ({ const Value t297091[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18186), Value(0.0)}; invoke(t297090, NM(61), SITE(200749), t297091, uint32_t(6)); }); });
(void)({ const Value t297092[] = {p_121356, Value(0.9), Value(2.3)}; call(G.table9_6601, undefined, t297092, uint32_t(3)); });
(void)({ const Value t297093 = p_121356; ({ const Value t297094[] = {Value(1.2), Value(0.74), Value(function(w22837, "", 1, {}, 2))}; invoke(t297093, NM(664), SITE(200750), t297094, uint32_t(3)); }); });
(void)({ const Value t297095 = p_121356; ({ const Value t297096[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1873)}; invoke(t297095, NM(61), SITE(200751), t297096, uint32_t(5)); }); });
(void)({ const Value t297097 = p_121356; ({ const Value t297098[] = {Value(4.06), Value(1.0), Value(0.03), TX(17375)}; invoke(t297097, NM(171), SITE(200752), t297098, uint32_t(4)); }); });
(void)({ const Value t297099 = p_121356; ({ const Value t297100[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18122)}; invoke(t297099, NM(61), SITE(200753), t297100, uint32_t(5)); }); });
(void)({ const Value t297101 = p_121356; ({ const Value t297102[] = {TX(18187), Value(4.37), Value(1.62), Value(0.1), TX(17732)}; invoke(t297101, NM(174), SITE(200754), t297102, uint32_t(5)); }); });
(void)({ const Value t297103 = p_121356; ({ const Value t297104[] = {TX(18188), Value(4.37), Value(1.5), Value(0.075), TX(4132)}; invoke(t297103, NM(174), SITE(200755), t297104, uint32_t(5)); }); });
return undefined;
}
// back 189877
Value w22916(const Call& c) { Globals& G = *now_; (void)c;     Value p_121535 = c[0]; Value w_121536 = c[1]; Value h4_121537 = c[2]; 
(void)({ const Value t297735[] = {p_121535, w_121536, h4_121537, TX(18313), TX(18314)}; call(G.night10_6539, undefined, t297735, uint32_t(5)); });
(void)({ const Value t297736[] = {p_121535, w_121536, h4_121537, Value(2.4), Value(16.0)}; call(G.stars_6587, undefined, t297736, uint32_t(5)); });
(void)({ const Value t297737[] = {p_121535, Value(3.6), Value(3.2), Value(3.2), TX(18306)}; call(G.block7_6542, undefined, t297737, uint32_t(5)); });
(void)({ const Value t297738 = p_121535; ({ const Value t297739[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t297738, NM(124), SITE(201022), t297739, uint32_t(2)); }); });
(void)({ const Value t297740 = p_121535; ({ const Value t297741[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4541)}; invoke(t297740, NM(61), SITE(201023), t297741, uint32_t(5)); }); });
(void)({ const Value t297742 = p_121535; ({ const Value t297743[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4785)}; invoke(t297742, NM(174), SITE(201024), t297743, uint32_t(5)); }); });
(void)({ const Value t297744 = p_121535; ({ const Value t297745[] = {TX(18248), Value(5.5), Value(2.0), Value(0.22), TX(17896)}; invoke(t297744, NM(174), SITE(201025), t297745, uint32_t(5)); }); });
(void)({ const Value t297746[] = {p_121535, w_121536, TX(18315), Value(0.2)}; call(G.tarmac2_6541, undefined, t297746, uint32_t(4)); });
return undefined;
}
// live 190849
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value p_122078 = c[0]; Value t_122079 = c[1]; Value q3_122080 = c[2]; 
double y_122081 = (num(get(q3_122080, NM(542), SITE(201662))) / 2.0);
{ double i_122082 = 0.0;
for (; (i_122082 < 16.0); (i_122082 = (i_122082 + 1.0))) {
{
double a2_122083 = ((-0.04) + (i_122082 * 0.062)); double b_122084 = (((y_122081 + 0.22) + (0.012 * num(({ const Value t299139[] = {Value((i_122082 * 1.7))}; call(G.sin12_6578, undefined, t299139, uint32_t(1)); })))) - (((a2_122083 > 0.4) && (a2_122083 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t299140 = p_122078; ({ const Value t299141[] = {Value(a2_122083), Value(b_122084), Value(0.036), Value((truthy(Jmod(i_122082, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6575, Value(0.013)}; invoke(t299140, NM(549), SITE(201663), t299141, uint32_t(7)); }); });
(void)({ const Value t299142 = p_122078; ({ const Value t299143[] = {Value(a2_122083), Value(b_122084), Value(0.036), Value((truthy(Jmod(i_122082, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4353), Value(0.008)}; invoke(t299142, NM(549), SITE(201664), t299143, uint32_t(7)); }); });
}
} }
(void)({ double t299146 = (0.72 - (0.02 * num(({ const Value t299144[] = {q3_122080, t_122079, Value(0.4), Value(1.2)}; call(G.since_6624, undefined, t299144, uint32_t(4)); })))); f6779(p_122078, TX(925), Value(t299146), Value((y_122081 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t299145 = object(2); copyInto(t299145, get(G.CUFF_6628, NM(4307), SITE(201665))); t299145->put(NM(370), Value((-1.0))); Value{t299145}; })); });
(void)({ const Value t299147 = p_122078; ({ const Value t299148[] = {Value((0.18 + (0.02 * num(({ const Value t299149[] = {Value((num(t_122079) * 0.4))}; call(G.sin12_6578, undefined, t299149, uint32_t(1)); }))))), Value((y_122081 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t299147, NM(549), SITE(201666), t299148, uint32_t(6)); }); });
return undefined;
}
// function 192097
Value w23335(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122846 = c.fn->held_()[0]; const Value k_122847 = c.fn->held_()[1]; const Value t_122840 = c.fn->held_()[2];  Value p2_122848 = c[0]; 
(void)({ const Value t301109[] = {p2_122848, c2_122846, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((0.0001 + f23333(k_122847, t_122840)))}; call(G.auto_6534, undefined, t301109, uint32_t(6)); });
(void)({ const Value t301110[] = {p2_122848, add(t_122840, k_122847), Value((((-num(({ const Value t301111[] = {c2_122846}; call(G.long3_6532, undefined, t301111, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6538, undefined, t301110, uint32_t(5)); });
return undefined;
}
// live 192171
Value w23347(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122879 = c.fn->held_()[0]; const Value W9_122880 = c.fn->held_()[1]; const Value e_122882 = c.fn->held_()[2]; const double c2_122881 = num(c.fn->held_()[3]);  Value p_122883 = c[0]; Value t_122884 = c[1]; 
Value r4_122885 = element(get(q2_122879, NM(2196), SITE(203112)), 0.0); Value s2_122886 = element(get(q2_122879, NM(2196), SITE(203113)), 1.0);
(void)({ const Value t301175 = listed({r4_122885, s2_122886}); ({ const Value t301176[] = {Value(function(w23348, "", 2, {W9_122880, t_122884, p_122883}, 2))}; invoke(t301175, NM(21), SITE(203114), t301176, uint32_t(1)); }); });
(void)({ const Value t301177 = p_122883; ({ const Value t301178[] = {add(e_122882, Value(2.0)), Value(0.0), Value(function(w23350, "", 1, {}, 2))}; invoke(t301177, NM(664), SITE(203115), t301178, uint32_t(3)); }); });
(void)({ const Value t301179[] = {p_122883, add(e_122882, Value(0.78)), Value((-1.0)), TX(17859)}; call(G.chair3_6673, undefined, t301179, uint32_t(4)); });
(void)({ const Value t301180[] = {p_122883, q2_122879, Value(c2_122881), t_122884}; call(G.mine5_6708, undefined, t301180, uint32_t(4)); });
(void)({ const Value t301181[] = {p_122883, add(e_122882, Value(0.72)), TX(3154), made(SHAPE(3235), {t_122884, TX(1463), Value(1.0), TX(1074)}), Value(0.001)}; call(G.man2_6530, undefined, t301181, uint32_t(5)); });
(void)({ const Value t301182[] = {p_122883, add(e_122882, Value(1.75)), q2_122879, made(SHAPE(3081), {t_122884, Value((-1.0)), (less(t_122884, Value(3.0), 0) ? TX(1375) : TX(497)), (less(t_122884, Value(3.0), 0) ? TX(1074) : Value(0.0))})}; call(G.host3_6707, undefined, t301182, uint32_t(4)); });
if (truthy(get(q2_122879, NM(425), SITE(203116)))) {
(void)({ const Value t301183[] = {p_122883, Value((num(W9_122880) - 0.35)), get(q2_122879, NM(425), SITE(203117)), made(SHAPE(3091), {t_122884, Value((-1.0)), TX(4997)})}; call(G.man2_6530, undefined, t301183, uint32_t(4)); });
}
return undefined;
}
// function 192725
Value w23448(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t301984; t301984 = ({ const Value t301985 = get(self, NM(3851), SITE(203777)); const Value t301986 = get(t301985, NM(4463), SITE(203778)); if (t301986.none()) goto L301983; ({ const Value t301987[] = {Value(false)}; call(t301986, t301985, t301987, uint32_t(1)); }); }); L301983: t301984; });
}
// nosOn 194230
Value w23710(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6763, NM(1137), SITE(205786)), NM(2346), SITE(205787)), NM(2289), SITE(205788)), Value(0.0), 1) && !truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6763, NM(1221), SITE(205789)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// owe 194290
Value w23720(const Call& c) { Globals& G = *now_; (void)c;     Value b_123623 = c[0]; 
(void)(G.owed_6840 = b_123623);
(void)({ const Value t304015[] = {Value(function(w23721, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(205830)), undefined, t304015, uint32_t(2)); });
return undefined;
}
// rolling 195563
Value w24000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305551 = ({ const Value t305550 = get(G.S43_6763, NM(2547), SITE(207235)); !truthy(t305550) ? t305550 : Value((equal(get(G.S43_6763, NM(603), SITE(207236)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(207237)), TX(52)))); }); !truthy(t305551) ? t305551 : Value((std::fabs(num(get(get(G.host4_6744, NM(219), SITE(207238)), NM(1991), SITE(207239)))) > 3.0)); });
}
// toTab 195951
Value w24033(const Call& c) { Globals& G = *now_; (void)c;     Value v_124005 = c[0]; 
(void)({ const Value t305948 = v_124005; set(G.S43_6763, NM(2578), t305948, SITE(207550)); t305948; });
(void)({ const Value t305949 = G.store4_5146; ({ const Value t305950[] = {TX(19728), v_124005}; invoke(t305949, NM(76), SITE(207551), t305950, uint32_t(2)); }); });
(void)f6866();
return undefined;
}
// chosenIn 196207
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124046 = c[0]; 
Value l_124047 = ({ const Value t306076[] = {n3_124046}; call(G.coursesIn_7093, undefined, t306076, uint32_t(1)); });
return ({ const Value t306079 = ({ const Value t306077 = l_124047; ({ const Value t306078[] = {Value(function(w24093, "", 1, {n3_124046}, 2))}; invoke(t306077, NM(208), SITE(207682), t306078, uint32_t(1)); }); }); truthy(t306079) ? t306079 : element(l_124047, 0.0); });
}
// function 197770
Value w24242(const Call& c) { (void)c;     Value b_124240 = c[0]; 
return ({ const Value t306909 = Value(function(w24243, "", 0, {b_124240}, 2)); set(b_124240, NM(3868), t306909, SITE(208388)); t306909; });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)f69, "loads.js:42 box11"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)w473, "mould.js:43 function"},
{(const void*)f601, "alpsview.js:121 form2"},
{(const void*)w650, "germanyland.js:154 function"},
{(const void*)w749, "road.js:27 function"},
{(const void*)f776, "road.js:50 ok2"}, {(const void*)w776, "road.js:50 ok2"},
{(const void*)f914, "massif.js:34 wide4"},
{(const void*)f919, "lampmap.js:16 at19"},
{(const void*)w1038, "figure.js:214 spraygun"},
{(const void*)f1070, "fauna.js:159 st7"},
{(const void*)w1177, "stationroom.js:71 r4"},
{(const void*)w1259, "roadstop.js:65 function"},
{(const void*)g1331, "stationlocal.js:54 function"}, {(const void*)w1331, "stationlocal.js:54 function"},
{(const void*)w1391, "stationlocal.js:92 function"},
{(const void*)w1667, "stationwild.js:65 function"},
{(const void*)w1707, "stationrest.js:58 function"},
{(const void*)w1737, "stationrest.js:71 function"},
{(const void*)g1838, "stationmoon.js:19 function"}, {(const void*)w1838, "stationmoon.js:19 function"},
{(const void*)g1849, "stationmoon.js:25 function"}, {(const void*)w1849, "stationmoon.js:25 function"},
{(const void*)f2261, "roadview.js:191 drawRoad"}, {(const void*)w2261, "roadview.js:191 drawRoad"},
{(const void*)f2279, "roadview.js:300 toned2"},
{(const void*)f2305, "roadview.js:399 ragged"},
{(const void*)w2311, "roadview.js:407 function"},
{(const void*)f2334, "roadview.js:460 base_"},
{(const void*)w2404, "roadview.js:571 function"},
{(const void*)f2444, "roadview.js:642 pt"},
{(const void*)f2465, "roadview.js:724 banks2"},
{(const void*)w2569, "roadview.js:895 function"},
{(const void*)w2766, "nevadaview.js:81 function"},
{(const void*)w2824, "nevadaland.js:40 function"},
{(const void*)f2948, "nevadacity.js:154 mk"}, {(const void*)w2948, "nevadacity.js:154 mk"},
{(const void*)f2984, "africalittles.js:16 woman"},
{(const void*)f3012, "africaview.js:100 mat5"}, {(const void*)w3012, "africaview.js:100 mat5"},
{(const void*)f3116, "asiaview.js:175 r4"},
{(const void*)f3152, "asiaview.js:453 ok2"},
{(const void*)f3204, "asiaplaces.js:137 r4"}, {(const void*)w3204, "asiaplaces.js:137 r4"},
{(const void*)w3221, "africaplaces.js:52 function"},
{(const void*)f3243, "africaplaces.js:106 street3"},
{(const void*)f3274, "floridaview.js:91 done2"},
{(const void*)w3332, "floridaplaces.js:74 function"},
{(const void*)w3380, "moonlock.js:48 function"},
{(const void*)w3561, "mooncity.js:193 function"},
{(const void*)f3650, "moonlockview.js:88 locks"},
{(const void*)f3706, "dreamview.js:43 el2"},
{(const void*)f3774, "japankit.js:170 h4"},
{(const void*)w4042, "coarse.js:49 function"},
{(const void*)f4114, "earth.js:47 wide4"},
{(const void*)f4193, "earth.js:126 to2"},
{(const void*)w4218, "gorge.js:56 function"},
{(const void*)w4239, "gorge.js:82 function"},
{(const void*)w4263, "sown.js:11 function"},
{(const void*)w4324, "roofs.js:89 function"},
{(const void*)f4434, "fans.js:35 P15"},
{(const void*)w4457, "sites.js:315 function"},
{(const void*)w4562, "stop.js:76 function"},
{(const void*)w4644, "form3.js:158 function"},
{(const void*)w4658, "form3.js:125 function"},
{(const void*)w4887, "meet.js:127 function"},
{(const void*)f4896, "gate.js:19 h4"},
{(const void*)f4903, "gate.js:27 slab4"},
{(const void*)f4954, "tokyo.js:42 r4"},
{(const void*)w5063, "solid.js:13 tone"},
{(const void*)w5090, "solid.js:39 function"},
{(const void*)f5253, "solid.js:155 top3"},
{(const void*)w5261, "solid.js:162 function"},
{(const void*)w5513, "board.js:131 function"},
{(const void*)f5710, "careerroad.js:19 gradeOf"},
{(const void*)w5757, "career.js:75 function"},
{(const void*)f5856, "career.js:535 clear2"},
{(const void*)w5857, "career.js:535 function"},
{(const void*)w5871, "career.js:695 function"},
{(const void*)w5886, "career.js:723 function"},
{(const void*)f5906, "career.js:762 n3"},
{(const void*)f5913, "career.js:788 drop4"},
{(const void*)w5927, "career.js:845 function"},
{(const void*)w5970, "career.js:929 function"},
{(const void*)w6157, "shopollie.js:62 function"},
{(const void*)w6238, "shopdrive.js:37 function"},
{(const void*)w6260, "shopdrive.js:48 function"},
{(const void*)w6296, "shophome.js:59 function"},
{(const void*)w6347, "shopshed.js:23 function"},
{(const void*)w6382, "shopshed.js:145 function"},
{(const void*)w6475, "shopshed.js:263 function"},
{(const void*)f6492, "shopshed.js:276 roll5"},
{(const void*)w6573, "shopacts.js:48 function"},
{(const void*)w6600, "shopacts.js:84 function"},
{(const void*)w6698, "shopdeal.js:100 function"},
{(const void*)w6748, "shopbig.js:54 function"},
{(const void*)w6842, "main.js:199 function"},
{(const void*)w6976, "draw.js:52 fit"},
{(const void*)w6986, "draw.js:92 evened"},
{(const void*)w7007, "draw.js:132 function"},
{(const void*)w7104, "draw.js:294 function"},
{(const void*)f7156, "dials2.js:12 topOf2"},
{(const void*)w7266, "dials2.js:293 max"},
{(const void*)w7414, "dials.js:129 toward"},
{(const void*)w7514, "dials.js:338 pos"},
{(const void*)w7528, "dials.js:370 function"},
{(const void*)w7608, "dials.js:458 pos"},
{(const void*)w7621, "dials.js:499 quiet"},
{(const void*)f7657, "dials.js:604 lamp8"},
{(const void*)w7661, "clocks.js:6 rad"},
{(const void*)w7815, "report.js:20 function"},
{(const void*)w7833, "report.js:42 function"},
{(const void*)w7914, "motion.js:73 both"},
{(const void*)w7949, "wipers.js:14 matters"},
{(const void*)w7965, "paint.js:84 function"},
{(const void*)w7968, "paint.js:86 draw"},
{(const void*)w7980, "paint.js:107 other"},
{(const void*)w7994, "loads.js:22 function"},
{(const void*)w8017, "stands.js:14 roadster"},
{(const void*)f8028, "threewheel.js:13 p"},
{(const void*)f8034, "threewheel.js:21 at19"},
{(const void*)w8044, "threewheel.js:32 function"},
{(const void*)w8156, "traffic.js:192 nose"},
{(const void*)w8232, "traffic.js:320 back"},
{(const void*)w8252, "traffic.js:363 back"},
{(const void*)w8308, "traffic.js:469 back"},
{(const void*)w8316, "traffic.js:475 back"},
{(const void*)w8327, "traffic.js:497 nose"},
{(const void*)w8456, "eight.js:13 function"},
{(const void*)w8641, "carart.js:1444 tinted"},
{(const void*)w8649, "carart.js:1469 function"},
{(const void*)w8708, "young.js:14 ov4"},
{(const void*)w9071, "cars2.js:176 function"},
{(const void*)w9144, "hoods.js:29 between"},
{(const void*)w9228, "room.js:28 ring"},
{(const void*)w9268, "young.js:27 door"},
{(const void*)w9290, "eight.js:8 function"},
{(const void*)w9336, "cars2.js:15 door"},
{(const void*)w9398, "built.js:10 lotOf"},
{(const void*)w9433, "form.js:44 transform"},
{(const void*)w9620, "germanyview.js:89 function"},
{(const void*)w9691, "germanydom.js:45 sure"},
{(const void*)w9800, "germanystation.js:48 function"},
{(const void*)w9892, "alpsview.js:86 function"},
{(const void*)w9958, "germanysights.js:7 chimney"},
{(const void*)w10082, "germanyland.js:59 function"},
{(const void*)w10119, "germanyland.js:170 dug"},
{(const void*)w10512, "roadroom.js:27 meet"},
{(const void*)w10533, "roadroom.js:68 m3"},
{(const void*)w10575, "roadhand.js:108 tell"},
{(const void*)w10605, "roadround.js:12 last"},
{(const void*)w10629, "roadpast.js:64 merge"},
{(const void*)w10755, "roadage.js:53 function"},
{(const void*)w10817, "roadage.js:124 function"},
{(const void*)w10886, "figure.js:33 kick"},
{(const void*)w10890, "figure.js:37 kneel"},
{(const void*)w11046, "roadbeasts.js:40 veil"},
{(const void*)w11183, "stationkinds.js:21 rows3"},
{(const void*)w11341, "stationwild.js:5 function"},
{(const void*)g11407, "stationplays.js:101 function"}, {(const void*)w11407, "stationplays.js:101 function"},
{(const void*)w11425, "stationplays.js:112 function"},
{(const void*)w11475, "stationlife.js:31 function"},
{(const void*)w11491, "stationlife.js:72 r"},
{(const void*)w11498, "stationlife.js:73 pick"},
{(const void*)w11502, "stationlife.js:84 cop"},
{(const void*)w11532, "stationlife.js:110 loop"},
{(const void*)w11655, "stationlife.js:259 puddle"},
{(const void*)w11682, "stationlife.js:263 sign"},
{(const void*)w11800, "shopthings.js:1 dog"},
{(const void*)w11826, "shopthings.js:1 plate"},
{(const void*)w11857, "cloudpaint.js:82 function"},
{(const void*)w11964, "weather.js:84 pick"},
{(const void*)w12078, "wild.js:136 function"},
{(const void*)f12120, "weatherview.js:83 band7"},
{(const void*)w12392, "roadpaint.js:13 piece"},
{(const void*)w12442, "stills.js:20 clear"},
{(const void*)w12474, "roadview.js:117 tan"},
{(const void*)w12509, "roadview.js:159 function"},
{(const void*)w12552, "alpssights.js:44 function"},
{(const void*)w12569, "alpssights.js:71 function"},
{(const void*)w12598, "alpsvillage.js:7 out3"},
{(const void*)f12610, "alpsvillage.js:18 X"}, {(const void*)w12610, "alpsvillage.js:18 X"},
{(const void*)w12649, "alpsland.js:8 jags"},
{(const void*)f12673, "alpsland.js:32 r4"},
{(const void*)w12758, "alpslittles.js:51 milkbench"},
{(const void*)w12767, "alpslittles.js:66 kerbstones"},
{(const void*)w12770, "alpslittles.js:70 bikers"},
{(const void*)w12776, "alpslittles.js:81 snowbar"},
{(const void*)w12898, "nevadaview.js:230 function"},
{(const void*)w12911, "nevadaview.js:241 function"},
{(const void*)w12948, "nevadaview.js:285 bikers"},
{(const void*)w12962, "nevadaview.js:301 function"},
{(const void*)w13006, "nevadaland.js:26 stem"},
{(const void*)w13197, "nevadasights.js:100 fireview"},
{(const void*)w13652, "africalittles.js:76 footballkids"},
{(const void*)w13689, "africaview.js:18 function"},
{(const void*)w13716, "africaview.js:39 function"},
{(const void*)w13733, "africaview.js:56 camping"},
{(const void*)w13837, "africamarket.js:27 function"},
{(const void*)w13847, "africamarket.js:35 craft"},
{(const void*)w13898, "asiaview.js:33 set7"},
{(const void*)w13966, "asiaview.js:229 washing"},
{(const void*)f14219, "africaplaces.js:120 X"},
{(const void*)w14252, "africaplaces.js:156 function"},
{(const void*)w14302, "africaplaces.js:215 function"},
{(const void*)w14355, "africa.js:75 species"},
{(const void*)w14383, "africa.js:193 season"},
{(const void*)w14401, "asiabazaar.js:21 grill"},
{(const void*)w14435, "asiabazaar.js:55 function"},
{(const void*)w14467, "asia.js:13 steep"},
{(const void*)w14468, "asia.js:15 deep2"},
{(const void*)w14470, "asia.js:18 clouds"},
{(const void*)w14519, "floridaview.js:15 walk2"},
{(const void*)w14638, "floridaview.js:240 function"},
{(const void*)w14778, "floridaplaces.js:188 function"},
{(const void*)f14788, "floridaplaces.js:197 ring7"},
{(const void*)w14853, "floridaplaces.js:258 tubers"},
{(const void*)w14926, "florida.js:9 key"},
{(const void*)w14961, "florida.js:80 species"},
{(const void*)w14999, "moonlock.js:28 function"},
{(const void*)w15029, "moonstamp.js:5 mixc4"},
{(const void*)f15048, "moonstamp.js:50 r4"},
{(const void*)w15110, "moontown.js:47 frontOf"},
{(const void*)w15126, "moontown.js:65 crates"},
{(const void*)w15134, "moontown.js:74 cloth2"},
{(const void*)w15248, "mooncity.js:244 function"},
{(const void*)w15274, "moonlockview.js:24 pumps"},
{(const void*)w15604, "japantokyo.js:224 function"},
{(const void*)w15695, "japanplaces.js:74 function"},
{(const void*)w15868, "japancars.js:38 function"},
{(const void*)f16103, "roofs.js:45 e"},
{(const void*)w16210, "portal.js:9 front5"},
{(const void*)w16256, "sites.js:61 mast"},
{(const void*)f16313, "sites.js:138 line10"},
{(const void*)w16324, "sites.js:145 rope"},
{(const void*)w16428, "close.js:4 sheet3"},
{(const void*)f16455, "close.js:27 at19"},
{(const void*)w16523, "moon.js:74 function"},
{(const void*)w16637, "moon.js:157 function"},
{(const void*)w16679, "moon.js:167 function"},
{(const void*)w16872, "skyline.js:5 japan"},
{(const void*)w16896, "scene.js:35 constructor"},
{(const void*)w17001, "scene.js:196 function"},
{(const void*)w17108, "scene.js:289 function"},
{(const void*)f17127, "scene.js:298 S44"},
{(const void*)w17153, "scene.js:340 tall"},
{(const void*)w17154, "scene.js:342 crowned"},
{(const void*)w17267, "sky.js:45 show"},
{(const void*)w17641, "rear.js:13 function"},
{(const void*)w17684, "view.js:29 look"},
{(const void*)w17705, "view.js:68 function"},
{(const void*)f17864, "glass.js:94 lit8"},
{(const void*)w17920, "scene.js:140 hot"},
{(const void*)w17948, "scene.js:250 turn5"},
{(const void*)w17967, "scene.js:290 place"},
{(const void*)w18117, "ride.js:6 scaleOf"},
{(const void*)w18229, "profile.js:4 mine3"},
{(const void*)w18310, "ground.js:22 wetShare"},
{(const void*)w18338, "link.js:12 num5"},
{(const void*)w18343, "link.js:18 say"},
{(const void*)w18373, "wheel.js:29 push"},
{(const void*)w18479, "evening.js:56 seek"},
{(const void*)w18483, "evening.js:65 field"},
{(const void*)w18490, "evening.js:95 hand"},
{(const void*)w18505, "crowd.js:32 constructor"},
{(const void*)w18548, "crowd.js:217 function"},
{(const void*)w18553, "crowd.js:227 function"},
{(const void*)w18655, "surroundlife.js:54 function"},
{(const void*)w18734, "surroundlife.js:137 function"},
{(const void*)w18819, "surroundlife.js:210 function"},
{(const void*)w18922, "surround.js:124 function"},
{(const void*)w18928, "surround.js:131 function"},
{(const void*)w18963, "surround.js:163 function"},
{(const void*)w18973, "surround.js:165 function"},
{(const void*)w19039, "surround.js:257 takes_"},
{(const void*)w19111, "station.js:130 stopMusic"},
{(const void*)w19214, "announcer.js:39 function"},
{(const void*)w19277, "announcer.js:99 function"},
{(const void*)w19287, "announcer.js:104 function"},
{(const void*)w19320, "stage.js:27 function"},
{(const void*)f19352, "stage.js:117 nm"},
{(const void*)w19379, "stage.js:165 draw"},
{(const void*)w19401, "venue.js:43 function"},
{(const void*)w19414, "venue.js:57 tell"},
{(const void*)w19516, "board.js:13 lengthOf"},
{(const void*)w19763, "tour.js:218 function"},
{(const void*)w19769, "tour.js:237 function"},
{(const void*)f19813, "tour.js:304 need3"},
{(const void*)w20077, "story.js:82 none"},
{(const void*)w20139, "story.js:199 tease"},
{(const void*)w20206, "story.js:308 none"},
{(const void*)w20230, "story.js:349 log"},
{(const void*)w20232, "story.js:353 only"},
{(const void*)w20307, "story.js:488 function"},
{(const void*)w20348, "career.js:16 round52"},
{(const void*)w20377, "career.js:115 function"},
{(const void*)w20428, "career.js:245 function"},
{(const void*)w20480, "career.js:347 fuelBill"},
{(const void*)w20495, "career.js:409 function"},
{(const void*)w20654, "career.js:585 set"},
{(const void*)w20676, "career.js:607 function"},
{(const void*)w20706, "career.js:643 fits"},
{(const void*)w20845, "career.js:1015 function"},
{(const void*)w20873, "career.js:1028 function"},
{(const void*)w20884, "career.js:1037 function"},
{(const void*)w20950, "careerrun.js:7 h2"},
{(const void*)f20994, "careerrun.js:99 set8"},
{(const void*)w21090, "shopcar.js:35 function"},
{(const void*)f21096, "shopcar.js:41 line10"},
{(const void*)w21165, "shopollie.js:1 idle"},
{(const void*)w21239, "shopollie.js:102 function"},
{(const void*)w21298, "shopollie.js:177 function"},
{(const void*)w21435, "shophome.js:8 function"},
{(const void*)w21482, "shophome.js:90 function"},
{(const void*)w21513, "shophome.js:122 function"},
{(const void*)w21714, "shopacts.js:167 onlooker"},
{(const void*)w21799, "shoplife.js:36 function"},
{(const void*)w21885, "shopvoice.js:60 function"},
{(const void*)w21951, "shop.js:30 function"},
{(const void*)f22006, "shop.js:84 low9"},
{(const void*)w22204, "shopfilm.js:48 dateOf"},
{(const void*)w22253, "firstplaces.js:86 lamps"},
{(const void*)w22320, "firstevening.js:32 function"},
{(const void*)w22521, "lastweek.js:71 function"},
{(const void*)w22603, "weekcard.js:101 function"},
{(const void*)w22676, "weekcard.js:147 function"},
{(const void*)w22693, "weekcard.js:158 function"},
{(const void*)w22698, "weekcard.js:164 function"},
{(const void*)w22727, "weekcard.js:182 function"},
{(const void*)w22836, "storyart.js:78 back"},
{(const void*)w22916, "storyart.js:121 back"},
{(const void*)w23101, "storyart.js:207 live"},
{(const void*)w23335, "roadcards.js:71 function"},
{(const void*)w23347, "roadcards.js:81 live"},
{(const void*)w23448, "careerview.js:108 function"},
{(const void*)w23710, "main.js:229 nosOn"},
{(const void*)w23720, "main.js:239 owe"},
{(const void*)w24000, "main.js:476 rolling"},
{(const void*)w24033, "main.js:521 toTab"},
{(const void*)w24092, "main.js:556 chosenIn"},
{(const void*)w24242, "main.js:823 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
